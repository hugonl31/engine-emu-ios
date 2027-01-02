#include "game.hpp"
// lam 11381
Value w87(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9316 = c[0]; const Value t943 = listOf(c[1]); Value a2_9317 = element(t943, 0.0); Value b_9318 = element(t943, 1.0); Value c2_9319 = element(t943, 2.0); Value d_9320 = element(t943, 3.0); Value parts5_9321 = c[2]; Value t944 = c[3]; if (t944.undef()) t944 = Value(false); Value up6_9322 = t944; Value t945 = c[4]; if (t945.undef()) t945 = Value(1.2); Value r4_9323 = t945; Value t946 = c[5]; if (t946.undef()) t946 = TX(70); Value house7_9324 = t946; 
(void)({ const Value t947 = P15_9316; ({ const Value t948[] = {({ Arr* t949 = array(1); spread(t949, ({ const Value t950 = listed({a2_9317, b_9318, c2_9319, d_9320}); ({ const Value t951[] = {Value(function(w88, "", 1, {r4_9323}, 2))}; invoke(t950, NM(16), SITE(447), t951, uint32_t(1)); }); })); const Value t949r = call(G.pp_444, undefined, t949->a, uint32_t(t949->n)); keep(t949); t949r; }), house7_9324}; invoke(t947, NM(129), SITE(448), t948, uint32_t(2)); }); });
(void)({ const Value t952 = P15_9316; ({ const Value t953[] = {({ Arr* t954 = array(1); spread(t954, ({ const Value t955 = listed({a2_9317, b_9318, c2_9319, d_9320}); ({ const Value t956[] = {Value(function(w89, "", 1, {r4_9323}, 2))}; invoke(t955, NM(16), SITE(449), t956, uint32_t(1)); }); })); const Value t954r = call(G.pp_444, undefined, t954->a, uint32_t(t954->n)); keep(t954); t954r; }), Value(1.7), house7_9324, Value(1.0)}; invoke(t952, NM(128), SITE(450), t953, uint32_t(4)); }); });
Value l_9325 = ({ const Value t959 = ({ const Value t957 = parts5_9321; ({ const Value t958[] = {TX(67)}; invoke(t957, NM(20), SITE(451), t958, uint32_t(1)); }); }); ({ const Value t960[] = {Value(function(w90, "", 1, {}, 2))}; invoke(t959, NM(16), SITE(452), t960, uint32_t(1)); }); }); Value all6_9326 = ({ const Value t961 = l_9325; ({ const Value t962[] = {Value(function(w91, "", 2, {}, 2)), Value(0.0)}; invoke(t961, NM(132), SITE(453), t962, uint32_t(2)); }); });
double t_9328 = 0.0;
for (Walk t963(l_9325); t963.next();) { const Value t964 = listOf(t963.now()); Value k_9336 = element(t964, 0.0); Value n3_9337 = element(t964, 1.0);
{
double t0_9338 = ({ double t965 = t_9328; (t965 + (truthy(t_9328) ? 0.012 : 0.0)); }); double t1_9339 = (t_9328 = ({ double t966 = t_9328; (t966 + (num(n3_9337) / num(all6_9326))); })); Value q2_9340 = (truthy(up6_9322) ? listed({f92(0.0, t0_9338, a2_9317, b_9318, d_9320, c2_9319), f92(1.0, t0_9338, a2_9317, b_9318, d_9320, c2_9319), f92(1.0, t1_9339, a2_9317, b_9318, d_9320, c2_9319), f92(0.0, t1_9339, a2_9317, b_9318, d_9320, c2_9319)}) : listed({f92(t0_9338, 0.0, a2_9317, b_9318, d_9320, c2_9319), f92(t1_9339, 0.0, a2_9317, b_9318, d_9320, c2_9319), f92(t1_9339, 1.0, a2_9317, b_9318, d_9320, c2_9319), f92(t0_9338, 1.0, a2_9317, b_9318, d_9320, c2_9319)})); Value e_9341 = ({ Arr* t967 = array(1); spread(t967, ({ const Value t968 = q2_9340; ({ const Value t969[] = {Value(function(w93, "", 1, {r4_9323}, 2))}; invoke(t968, NM(16), SITE(454), t969, uint32_t(1)); }); })); const Value t967r = call(G.pp_444, undefined, t967->a, uint32_t(t967->n)); keep(t967); t967r; });
if (equal(k_9336, TX(114))) {
continue;
}
(void)({ const Value t970 = P15_9316; ({ const Value t971[] = {k_9336, e_9341}; invoke(t970, NM(133), SITE(455), t971, uint32_t(2)); }); });
if (truthy(({ const Value t972[] = {P15_9316}; call(G.dim_454, undefined, t972, uint32_t(1)); }))) {
{
double y02_9343 = num(({ const Value t973 = global(NM(14), SITE(456)); ({ Arr* t974 = array(1); spread(t974, ({ const Value t975 = q2_9340; ({ const Value t976[] = {Value(function(w94, "", 1, {}, 2))}; invoke(t975, NM(16), SITE(457), t976, uint32_t(1)); }); })); const Value t974r = invoke(t973, NM(134), SITE(458), t974->a, uint32_t(t974->n)); keep(t974); t974r; }); })); double y12_9344 = num(({ const Value t977 = global(NM(14), SITE(459)); ({ Arr* t978 = array(1); spread(t978, ({ const Value t979 = q2_9340; ({ const Value t980[] = {Value(function(w95, "", 1, {}, 2))}; invoke(t979, NM(16), SITE(460), t980, uint32_t(1)); }); })); const Value t978r = invoke(t977, NM(130), SITE(461), t978->a, uint32_t(t978->n)); keep(t978); t978r; }); }));
(void)({ const Value t981 = P15_9316; ({ const Value t982[] = {e_9341, Value(y02_9343), Value(y12_9344), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t981, NM(135), SITE(462), t982, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// bikehat 15276
Value f141(Value P15_9590, double y_9591, double front7_9592) { Globals& G = *now_; 
if (truthy(({ const Value t1857 = P15_9590; invoke(t1857, NM(200), SITE(838), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_9593 = glue({TX(157), Value((y_9591 - 1.0)), TX(158), Value((y_9591 + 11.0)), TX(159), Value((y_9591 + 13.0)), TX(160), Value((y_9591 + 13.0)), TX(161), Value((y_9591 + 13.0)), TX(162), Value((y_9591 + 11.0)), TX(163), Value((y_9591 - 1.0)), TX(125), Value((y_9591 - (truthy(front7_9592) ? (-2.0) : 4.0))), TX(164), Value((y_9591 - 1.0)), TX(91)});
if (!truthy(front7_9592)) {
(void)({ const Value t1858 = P15_9590; ({ const Value t1859[] = {({ const Value t1860[] = {Value(0.0), Value((y_9591 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov3_446, undefined, t1860, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t1858, NM(116), SITE(839), t1859, uint32_t(2)); }); });
}
(void)({ const Value t1861 = P15_9590; ({ const Value t1862[] = {d_9593, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t1861, NM(116), SITE(840), t1862, uint32_t(2)); }); });
(void)({ const Value t1863 = P15_9590; ({ const Value t1864[] = {d_9593, Value((y_9591 - 3.0)), Value((y_9591 + 13.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1863, NM(127), SITE(841), t1864, uint32_t(4)); }); });
for (Walk t1865(listed({Value(3.6)})); t1865.next();) { Value x_9594 = t1865.now();
(void)({ const Value t1866 = P15_9590; ({ const Value t1867[] = {glue({TX(89), x_9594, TX(1), Value((y_9591 + 1.0)), TX(69), Value((num(x_9594) * 0.7)), TX(1), Value((y_9591 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t1866, NM(128), SITE(842), t1867, uint32_t(4)); }); });
}
(void)({ const Value t1868 = P15_9590; ({ const Value t1869[] = {({ const Value t1870[] = {Value((-0.9)), Value((y_9591 + 1.0)), Value(0.9), Value((y_9591 + 11.0)), Value(0.8)}; call(G.bx3_445, undefined, t1870, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1868, NM(116), SITE(843), t1869, uint32_t(2)); }); });
(void)({ const Value t1871 = P15_9590; ({ const Value t1872[] = {d_9593, Value(0.4), TX(70), Value(0.6)}; invoke(t1871, NM(117), SITE(844), t1872, uint32_t(4)); }); });
return undefined;
}
// function 19498
Value w179(const Call& c) { (void)c;     Value f3_9914 = c[0]; 
return Value(equal(get(f3_9914, NM(83), SITE(1154)), TX(197)));
}
// put7 24068
Value f304(Value q2_10853, Value f3_10854, Value w_10855, Value al_10856, Value base11_10806, Value ctx_10778, Value P15_10795, Value grey2_10817, Value edge8_10811, Value ink2_10797, double u_10804) { Globals& G = *now_; 
if (!truthy(q2_10853)) {
return undefined;
}
if (truthy(f3_10854)) {
{
(void)({ const Value t4324 = base11_10806; set(ctx_10778, NM(30), t4324, SITE(2410)); t4324; });
(void)({ const Value t4325 = f3_10854; set(ctx_10778, NM(27), t4325, SITE(2411)); t4325; });
(void)({ const Value t4326 = ctx_10778; ({ const Value t4327[] = {q2_10853}; invoke(t4326, NM(204), SITE(2412), t4327, uint32_t(1)); }); });
}
}
if (truthy(w_10855)) {
{
(void)f303(w_10855, al_10856, u_10804, ctx_10778, base11_10806);
(void)({ const Value t4328 = (truthy(P15_10795) ? (((equal(q2_10853, G.hat_696) || equal(q2_10853, G.visor_697)) || equal(q2_10853, G.peak_698)) ? grey2_10817 : edge8_10811) : ink2_10797); set(ctx_10778, NM(289), t4328, SITE(2413)); t4328; });
(void)({ const Value t4329 = ctx_10778; ({ const Value t4330[] = {q2_10853}; invoke(t4329, NM(291), SITE(2414), t4330, uint32_t(1)); }); });
}
}
return undefined;
}
// function 24175
Value w318(const Call& c) { (void)c;     Value h4_10917 = c[0]; 
return ({ const Value t4549[] = {h4_10917, Value(16.0)}; call(global(NM(414), SITE(2582)), undefined, t4549, uint32_t(2)); });
}
// gable 38179
Value w435(const Call& c) { (void)c;   Box* P15_11547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11534 = num(c.fn->held_()[1]);  Value a2_11605 = c[0]; Value b_11606 = c[1]; Value w_11607 = c[2]; Value h4_11608 = c[3]; Value rise_11609 = c[4]; Value wall6_11610 = c[5]; Value roof6_11611 = c[6]; Value t6197 = c[7]; if (t6197.undef()) t6197 = Value(0.4); Value ov5_11612 = t6197; 
(void)({ const Value t6198 = P15_11547->v; ({ const Value t6199[] = {listed({listed({a2_11605, b_11606}), listed({a2_11605, add(b_11606, h4_11608)}), listed({add(a2_11605, Value((num(w_11607) / 2.0))), add(add(b_11606, h4_11608), rise_11609)}), listed({add(a2_11605, w_11607), add(b_11606, h4_11608)}), listed({add(a2_11605, w_11607), b_11606})}), wall6_11610}; invoke(t6198, NM(487), SITE(3736), t6199, uint32_t(2)); }); });
double k_11613 = (num(rise_11609) / (num(w_11607) / 2.0)); double t_11614 = Jmax(0.32, (0.9 / m3_11534));
(void)({ const Value t6200 = P15_11547->v; ({ const Value t6201[] = {listed({listed({Value((num(a2_11605) - num(ov5_11612))), Value(({ Value t6202 = add(b_11606, h4_11608); (num(t6202) - (num(ov5_11612) * k_11613)); }))}), listed({add(a2_11605, Value((num(w_11607) / 2.0))), add(add(b_11606, h4_11608), rise_11609)}), listed({add(add(a2_11605, w_11607), ov5_11612), Value(({ Value t6203 = add(b_11606, h4_11608); (num(t6203) - (num(ov5_11612) * k_11613)); }))}), listed({add(add(a2_11605, w_11607), ov5_11612), Value((({ Value t6204 = add(b_11606, h4_11608); (num(t6204) - (num(ov5_11612) * k_11613)); }) + t_11614))}), listed({add(a2_11605, Value((num(w_11607) / 2.0))), add(add(add(b_11606, h4_11608), rise_11609), Value((t_11614 * 1.3)))}), listed({Value((num(a2_11605) - num(ov5_11612))), Value((({ Value t6205 = add(b_11606, h4_11608); (num(t6205) - (num(ov5_11612) * k_11613)); }) + t_11614))})}), ({ const Value t6206 = P15_11547->v; ({ const Value t6207[] = {roof6_11611}; invoke(t6206, NM(491), SITE(3737), t6207, uint32_t(1)); }); })}; invoke(t6200, NM(487), SITE(3738), t6201, uint32_t(2)); }); });
return undefined;
}
// panes 38189
Value w437(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11534 = num(c.fn->held_()[0]); const Value X_11540 = c.fn->held_()[1]; const Value dir_11535 = c.fn->held_()[2]; const Value Y_11541 = c.fn->held_()[3]; const Value c2_11529 = c.fn->held_()[4]; const Value css12_11530 = c.fn->held_()[5]; const Value mixc18_11531 = c.fn->held_()[6]; const Value L5_11532 = c.fn->held_()[7]; const Value col_11545 = c.fn->held_()[8]; const Value x_11536 = c.fn->held_()[9]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_11537 = num(c.fn->held_()[11]); const Value mat5_11539 = c.fn->held_()[12];  Value a2_11624 = c[0]; Value b_11625 = c[1]; Value nx_11626 = c[2]; Value ny_11627 = c[3]; Value dx_11628 = c[4]; Value dy_11629 = c[5]; Value w_11630 = c[6]; Value h4_11631 = c[7]; Value t6217 = c[8]; if (t6217.undef()) t6217 = Value(1.0); Value seed2_11632 = t6217; Value t6218 = c[9]; if (t6218.undef()) t6218 = Value(object()); Value q2_11633 = t6218; 
if (((m3_11534 * num(w_11630)) < 0.34)) {
return undefined;
}
bool big4_11634 = ((num(nx_11626) * num(ny_11627)) > 14.0); double G23_11635 = (big4_11634 ? 7.0 : (num(nx_11626) * num(ny_11627))); double W9_11636 = Jmax(0.9, (num(w_11630) * m3_11534)); double H7_11637 = Jmax(0.9, (num(h4_11631) * m3_11534)); Value at19_11638 = Value(array());
{ double e_11639 = 0.0;
for (; ({ double t6220 = e_11639; (t6220 < (num(nx_11626) * num(ny_11627))); }); (e_11639 = (e_11639 + 1.0))) {
if ((!truthy(get(q2_11633, NM(87), SITE(3742))) || ({ Value t6222 = ({ const Value t6221[] = {seed2_11632, Value(500.0), Value(e_11639)}; call(G.hash_268, undefined, t6221, uint32_t(3)); }); less(t6222, get(q2_11633, NM(87), SITE(3743)), 0); }))) {
(void)({ const Value t6223 = at19_11638; ({ const Value t6224[] = {listed({f420(({ Value t6225 = add(a2_11624, Value((Jmod(e_11639, num(nx_11626)) * num(dx_11628)))); add(t6225, (less(dir_11535, Value(0.0), 0) ? w_11630 : Value(0.0))); }), x_11536, ox_11546, m3_11534, dir_11535), Value(f421(add(add(b_11625, Value((double(i32((e_11639 / num(nx_11626))) | i32(0.0)) * num(dy_11629)))), h4_11631), y_11537, m3_11534)), Value((big4_11634 ? double(i32((num(({ const Value t6226[] = {seed2_11632, Value(501.0), Value(e_11639)}; call(G.hash_268, undefined, t6226, uint32_t(3)); })) * G23_11635)) | i32(0.0)) : e_11639))})}; invoke(t6223, NM(2), SITE(3744), t6224, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at19_11638, SITE(3745)))) {
return undefined;
}
(void)({ const Value t6227 = c2_11529; invoke(t6227, NM(119), SITE(3746), nullptr, uint32_t(0)); });
for (Walk t6228(at19_11638); t6228.next();) { const Value t6229 = listOf(t6228.now()); Value u_11640 = element(t6229, 0.0); Value v_11641 = element(t6229, 1.0);
(void)({ const Value t6230 = c2_11529; ({ const Value t6231[] = {u_11640, v_11641, Value(W9_11636), Value(H7_11637)}; invoke(t6230, NM(120), SITE(3747), t6231, uint32_t(4)); }); });
}
(void)({ const Value t6237 = ({ const Value t6232[] = {({ const Value t6233[] = {({ const Value t6234 = L5_11532; ({ const Value t6235[] = {({ const Value t6236 = get(q2_11633, NM(228), SITE(3748)); truthy(t6236) ? t6236 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t6234, NM(193), SITE(3749), t6235, uint32_t(1)); }); }), get(L5_11532, NM(104), SITE(3750)), Value(0.3)}; call(mixc18_11531, undefined, t6233, uint32_t(3)); })}; call(css12_11530, undefined, t6232, uint32_t(1)); }); set(c2_11529, NM(27), t6237, SITE(3751)); t6237; });
(void)({ const Value t6238 = c2_11529; invoke(t6238, NM(204), SITE(3752), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6239 = get(q2_11633, NM(386), SITE(3753)); !truthy(t6239) ? t6239 : Value(((m3_11534 * num(w_11630)) > 5.0)); }))) {
{
(void)({ const Value t6240 = f422(get(q2_11633, NM(386), SITE(3754)), mat5_11539); set(c2_11529, NM(289), t6240, SITE(3755)); t6240; });
(void)({ const double t6241 = Jmax(0.7, (0.09 * m3_11534)); set(c2_11529, NM(290), Value(t6241), SITE(3756)); t6241; });
(void)({ const Value t6242 = c2_11529; invoke(t6242, NM(291), SITE(3757), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_11532, NM(65), SITE(3758)), Value(0.01), 0)) {
return undefined;
}
{ double g_11642 = 0.0;
for (; (g_11642 < G23_11635); (g_11642 = (g_11642 + 1.0))) {
{
Value on14_11643 = (truthy(get(q2_11633, NM(292), SITE(3761))) ? ({ const Value t6244 = L5_11532; ({ const Value t6245[] = {({ const Value t6246[] = {seed2_11632, Value(502.0)}; call(G.hash_268, undefined, t6246, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t6244, NM(220), SITE(3759), t6245, uint32_t(4)); }); }) : ({ const Value t6247 = L5_11532; ({ const Value t6248[] = {({ const Value t6249[] = {seed2_11632, Value(503.0), Value(g_11642)}; call(G.hash_268, undefined, t6249, uint32_t(3)); }), ({ const Value t6250[] = {seed2_11632, Value(504.0), Value(g_11642)}; call(G.hash_268, undefined, t6250, uint32_t(3)); })}; invoke(t6247, NM(154), SITE(3760), t6248, uint32_t(2)); }); }));
if (less(on14_11643, Value(0.02), 0)) {
continue;
}
(void)({ const Value t6251 = c2_11529; invoke(t6251, NM(119), SITE(3762), nullptr, uint32_t(0)); });
for (Walk t6252(at19_11638); t6252.next();) { const Value t6253 = listOf(t6252.now()); Value u_11644 = element(t6253, 0.0); Value v_11645 = element(t6253, 1.0); Value e_11646 = element(t6253, 2.0);
if (equal(e_11646, Value(g_11642))) {
(void)({ const Value t6254 = c2_11529; ({ const Value t6255[] = {u_11644, v_11645, Value(W9_11636), Value(H7_11637)}; invoke(t6254, NM(120), SITE(3763), t6255, uint32_t(4)); }); });
}
}
(void)({ const Value t6259 = ({ const Value t6256[] = {({ const Value t6257 = get(q2_11633, NM(189), SITE(3764)); truthy(t6257) ? t6257 : G.WARM3_1031; }), Value((num(({ const Value t6258 = get(q2_11633, NM(265), SITE(3765)); truthy(t6258) ? t6258 : Value(0.9); })) * num(on14_11643)))}; call(css12_11530, undefined, t6256, uint32_t(2)); }); set(c2_11529, NM(27), t6259, SITE(3766)); t6259; });
(void)({ const Value t6260 = c2_11529; invoke(t6260, NM(204), SITE(3767), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 40170
Value w506(const Call& c) { Globals& G = *now_; (void)c;   const Value type_12311 = c.fn->held_()[0];  Value k_12330 = c[0]; 
return Value(!truthy(({ Value t7589; t7589 = ({ const Value t7590 = element(G.KEPT_1139, type_12311); if (t7590.none()) goto L7588; ({ const Value t7591[] = {k_12330}; invoke(t7590, NM(443), SITE(4624), t7591, uint32_t(1)); }); }); L7588: t7589; })));
}
// tower 40262
Value f512(Value K2_12339, Value P15_12340, double x_12341, double w_12342, double H7_12343, Value s2_12344) { Globals& G = *now_; 
Value glass3_12345 = ({ const Value t7602[] = {K2_12339}; call(G.windowsLit_1155, undefined, t7602, uint32_t(1)); }); Value S210_12346 = ({ const Value t7603[] = {Value((({ Value t7604 = element(s2_12344, 0.0); (num(t7604) / num(element(G.STONE_1148, 0.0))); }) * 0.86))}; call(G.stone_1157, undefined, t7603, uint32_t(1)); }); Value lv_12347 = listed({listed({Value(0.0), Value(26.0), Value(w_12342)}), listed({Value(26.0), Value(48.0), Value((w_12342 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_12342 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_12342 * 0.7))})}); double mid6_12348 = (x_12341 + (w_12342 / 2.0));
for (Walk t7605(lv_12347); t7605.next();) { const Value t7606 = listOf(t7605.now()); Value b2_12352 = element(t7606, 0.0); Value t_12353 = element(t7606, 1.0); Value ww_12354 = element(t7606, 2.0);
{
(void)({ const Value t7607 = P15_12340; ({ const Value t7608[] = {listed({listed({Value((mid6_12348 - (num(ww_12354) / 2.0))), b2_12352}), listed({Value((mid6_12348 - (num(ww_12354) / 2.0))), t_12353}), listed({Value((mid6_12348 + (num(ww_12354) / 2.0))), t_12353}), listed({Value((mid6_12348 + (num(ww_12354) / 2.0))), b2_12352})}), s2_12344}; invoke(t7607, NM(487), SITE(4634), t7608, uint32_t(2)); }); });
Value l_12355 = Value(array()); double n3_12356 = (less(b2_12352, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_12358 = 0.0;
for (; (e_12358 < n3_12356); (e_12358 = (e_12358 + 1.0))) {
{
double u_12359 = ({ double t7610 = (mid6_12348 - (num(ww_12354) / 2.0)); (t7610 + (num(ww_12354) * (0.13 + (e_12358 * 0.42)))); }); double v_12360 = (num(ww_12354) * ((n3_12356 > 1.0) ? 0.32 : 0.5)); double a0_12361 = ((n3_12356 > 1.0) ? u_12359 : (mid6_12348 - (v_12360 / 2.0)));
if (less(get(P15_12340, NM(302), SITE(4635)), Value(0.9), 1)) {
{
(void)({ const Value t7611 = l_12355; ({ const Value t7612[] = {listed({Value(a0_12361), add(b2_12352, Value(3.0)), Value((v_12360 * 0.44)), Value(((num(t_12353) - num(b2_12352)) - 6.0))}), listed({Value((a0_12361 + (v_12360 * 0.54))), add(b2_12352, Value(3.0)), Value((v_12360 * 0.44)), Value(((num(t_12353) - num(b2_12352)) - 6.0))})}; invoke(t7611, NM(2), SITE(4636), t7612, uint32_t(2)); }); });
}
} else {
(void)({ const Value t7613 = l_12355; ({ const Value t7614[] = {listed({Value(a0_12361), add(b2_12352, Value(3.0)), Value(v_12360), Value(((num(t_12353) - num(b2_12352)) - 6.0))})}; invoke(t7613, NM(2), SITE(4637), t7614, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t7615[] = {P15_12340, l_12355, glass3_12345}; call(G.arches_1153, undefined, t7615, uint32_t(3)); });
(void)({ const Value t7616 = P15_12340; ({ const Value t7617[] = {listed({listed({Value((mid6_12348 + (num(ww_12354) * 0.3))), b2_12352}), listed({Value((mid6_12348 + (num(ww_12354) * 0.3))), t_12353}), listed({Value((mid6_12348 + (num(ww_12354) / 2.0))), t_12353}), listed({Value((mid6_12348 + (num(ww_12354) / 2.0))), b2_12352})}), Value(0.18)}; invoke(t7616, NM(215), SITE(4638), t7617, uint32_t(2)); }); });
if (less(get(P15_12340, NM(302), SITE(4639)), Value(0.8), 1)) {
(void)({ const Value t7618 = P15_12340; ({ const Value t7619[] = {listed({listed({listed({Value((mid6_12348 - (num(ww_12354) / 2.0))), t_12353}), listed({Value((mid6_12348 + (num(ww_12354) / 2.0))), t_12353})}), listed({listed({Value((mid6_12348 - (num(ww_12354) * 0.02))), b2_12352}), listed({Value((mid6_12348 - (num(ww_12354) * 0.02))), t_12353})})}), S210_12346, Value(Jmax(1.0, (0.7 * num(get(P15_12340, NM(302), SITE(4640))))))}; invoke(t7618, NM(210), SITE(4641), t7619, uint32_t(3)); }); });
}
Value pin_12357 = Value(array());
for (Walk t7620(listed({Value((-1.0)), Value(1.0)})); t7620.next();) { Value d_12362 = t7620.now();
{
(void)({ const Value t7621 = pin_12357; ({ const Value t7622[] = {listed({Value((mid6_12348 + ((num(d_12362) * num(ww_12354)) * 0.5))), Value((num(t_12353) - 9.0)), Value((num(ww_12354) * 0.11)), Value(17.0)}), listed({Value((mid6_12348 + ((num(d_12362) * num(ww_12354)) * 0.36))), Value((num(t_12353) - 4.0)), Value((num(ww_12354) * 0.07)), Value(11.0)})}; invoke(t7621, NM(2), SITE(4642), t7622, uint32_t(2)); }); });
(void)({ const Value t7623 = P15_12340; ({ const Value t7624[] = {Value(({ double t7625 = (mid6_12348 + ((num(d_12362) * num(ww_12354)) * 0.5)); (t7625 - (num(ww_12354) * 0.05)); })), b2_12352, Value((num(ww_12354) * 0.1)), Value(((num(t_12353) - num(b2_12352)) - 6.0)), s2_12344, Value(less(get(P15_12340, NM(302), SITE(4643)), Value(1.2), 1))}; invoke(t7623, NM(488), SITE(4644), t7624, uint32_t(6)); }); });
}
}
(void)({ const Value t7626[] = {P15_12340, pin_12357, S210_12346}; call(G.spikes_1154, undefined, t7626, uint32_t(3)); });
}
}
double o_12349 = (w_12342 * 0.46); double b_12350 = 98.0;
(void)({ const Value t7627 = P15_12340; ({ const Value t7628[] = {listed({listed({Value((mid6_12348 - (o_12349 / 2.0))), Value((b_12350 - 4.0))}), listed({Value((mid6_12348 - (o_12349 / 2.0))), Value((b_12350 + 5.0))}), listed({Value((mid6_12348 + (o_12349 / 2.0))), Value((b_12350 + 5.0))}), listed({Value((mid6_12348 + (o_12349 / 2.0))), Value((b_12350 - 4.0))})}), s2_12344}; invoke(t7627, NM(487), SITE(4645), t7628, uint32_t(2)); }); });
(void)({ const Value t7629[] = {P15_12340, ({ const Value t7630 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t7631[] = {Value(function(w513, "", 1, {Value(mid6_12348), Value(o_12349), Value(b_12350)}, 2))}; invoke(t7630, NM(16), SITE(4646), t7631, uint32_t(1)); }); }), S210_12346}; call(G.spikes_1154, undefined, t7629, uint32_t(3)); });
Value top3_12351 = Value(array());
{ double e_12364 = 0.0;
for (; (e_12364 <= 16.0); (e_12364 = (e_12364 + 1.0))) {
{
double u_12365 = (e_12364 / 16.0);
(void)({ const Value t7633 = top3_12351; ({ const Value t7634[] = {listed({Value((mid6_12348 - ((o_12349 * 0.5) * (1.0 - u_12365)))), Value(((b_12350 + 5.0) + (((H7_12343 - b_12350) - 5.0) * u_12365)))})}; invoke(t7633, NM(2), SITE(4647), t7634, uint32_t(1)); }); });
}
} }
(void)({ const Value t7635 = P15_12340; ({ const Value t7636[] = {listed({listed({Value((mid6_12348 - (o_12349 / 2.0))), Value((b_12350 + 5.0))}), listed({Value(mid6_12348), Value(H7_12343)}), listed({Value((mid6_12348 + (o_12349 / 2.0))), Value((b_12350 + 5.0))})}), s2_12344}; invoke(t7635, NM(487), SITE(4648), t7636, uint32_t(2)); }); });
if (less(get(P15_12340, NM(302), SITE(4649)), Value(0.8), 1)) {
{
Value holes2_12366 = Value(array());
{ double e_12367 = 0.0;
for (; (e_12367 < 7.0); (e_12367 = (e_12367 + 1.0))) {
{
double u_12368 = (0.05 + (e_12367 * 0.115)); double y_12369 = ((b_12350 + 5.0) + (((H7_12343 - b_12350) - 5.0) * u_12368)); double r4_12370 = ((o_12349 * 0.5) * (1.0 - u_12368));
(void)({ const Value t7638 = holes2_12366; ({ const Value t7639[] = {listed({Value((mid6_12348 - (r4_12370 * 0.62))), Value(y_12369), Value((r4_12370 * 0.5)), Value((4.6 * (1.0 - (u_12368 * 0.6))))}), listed({Value((mid6_12348 + (r4_12370 * 0.12))), Value(y_12369), Value((r4_12370 * 0.5)), Value((4.6 * (1.0 - (u_12368 * 0.6))))})}; invoke(t7638, NM(2), SITE(4650), t7639, uint32_t(2)); }); });
}
} }
(void)({ const Value t7640[] = {P15_12340, holes2_12366, ({ const Value t7641 = K2_12339; ({ const Value t7642[] = {({ const Value t7643 = K2_12339; ({ const Value t7644[] = {get(get(K2_12339, NM(207), SITE(4651)), NM(506), SITE(4652)), get(get(K2_12339, NM(207), SITE(4653)), NM(104), SITE(4654)), Value((0.35 + (0.3 * num(get(get(K2_12339, NM(207), SITE(4655)), NM(502), SITE(4656))))))}; invoke(t7643, NM(480), SITE(4657), t7644, uint32_t(3)); }); }), Value(0.8)}; invoke(t7641, NM(479), SITE(4658), t7642, uint32_t(2)); }); })}; call(G.arches_1153, undefined, t7640, uint32_t(3)); });
if (less(get(P15_12340, NM(302), SITE(4659)), Value(1.4), 1)) {
{
Value cr_12371 = Value(array());
{ double e_12372 = 1.0;
for (; (e_12372 < 15.0); (e_12372 = (e_12372 + 1.0))) {
{
const Value t7646 = listOf(element(top3_12351, e_12372)); Value a2_12373 = element(t7646, 0.0); Value y_12374 = element(t7646, 1.0);
(void)({ const Value t7647 = cr_12371; ({ const Value t7648[] = {listed({listed({a2_12373, y_12374}), listed({Value((num(a2_12373) - 0.9)), add(y_12374, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_12348) - num(a2_12373))), y_12374}), listed({Value((((2.0 * mid6_12348) - num(a2_12373)) + 0.9)), add(y_12374, Value(0.7))})})}; invoke(t7647, NM(2), SITE(4660), t7648, uint32_t(2)); }); });
}
} }
(void)({ const Value t7649 = P15_12340; ({ const Value t7650[] = {cr_12371, S210_12346, Value(1.2)}; invoke(t7649, NM(210), SITE(4661), t7650, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t7651 = P15_12340; ({ const Value t7652[] = {listed({listed({Value((mid6_12348 + (o_12349 * 0.12))), Value((b_12350 + 5.0))}), listed({Value(mid6_12348), Value(H7_12343)}), listed({Value((mid6_12348 + (o_12349 / 2.0))), Value((b_12350 + 5.0))})}), Value(0.08)}; invoke(t7651, NM(215), SITE(4662), t7652, uint32_t(2)); }); });
(void)({ const Value t7653 = P15_12340; ({ const Value t7654[] = {listed({listed({listed({Value(mid6_12348), Value((H7_12343 - 1.0))}), listed({Value(mid6_12348), Value((H7_12343 + 6.0))})}), listed({listed({Value((mid6_12348 - 1.4)), Value((H7_12343 + 3.4))}), listed({Value((mid6_12348 + 1.4)), Value((H7_12343 + 3.4))})})}), s2_12344, Value(Jmax(1.0, (0.5 * num(get(P15_12340, NM(302), SITE(4663))))))}; invoke(t7653, NM(210), SITE(4664), t7654, uint32_t(3)); }); });
(void)({ const Value t7655 = P15_12340; ({ const Value t7656[] = {Value(mid6_12348), Value((H7_12343 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t7655, NM(133), SITE(4665), t7656, uint32_t(5)); }); });
return undefined;
}
// gallery 43459
Value f557(Value K2_12708, Value g_12709, Value after_12710) { Globals& G = *now_; 
const Value t8567 = K2_12708; needObject(t8567); Value c2_12711 = get(t8567, NM(186), SITE(5270)); Value css12_12712 = get(t8567, NM(479), SITE(5271)); Value mixc18_12713 = get(t8567, NM(480), SITE(5272)); Value L5_12714 = get(t8567, NM(207), SITE(5273)); Value world_12715 = get(t8567, NM(515), SITE(5274)); Value PX_12716 = get(t8567, NM(523), SITE(5275)); Value PY_12717 = get(t8567, NM(524), SITE(5276)); Value f3_12718 = get(t8567, NM(116), SITE(5277)); Value dz_12719 = get(t8567, NM(517), SITE(5278)); double a2_12720 = ({ Value t8568 = get(g_12709, NM(103), SITE(5279)); Jmax(num(t8568), num(get(K2_12708, NM(613), SITE(5280)))); }); double b_12721 = ({ Value t8569 = get(g_12709, NM(101), SITE(5281)); Jmin(num(t8569), num(get(K2_12708, NM(614), SITE(5282)))); }); Value XS_12722 = ((b_12721 > a2_12720) ? ({ const Value t8570 = K2_12708; ({ const Value t8571[] = {Value(a2_12720), Value(b_12721), Value(4.0)}; invoke(t8570, NM(615), SITE(5283), t8571, uint32_t(3)); }); }) : Value(array())); double n3_12723 = (num(lengthOf(XS_12722, SITE(5284))) - 1.0); Value con_12725 = ({ const Value t8572 = L5_12714; ({ const Value t8573[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t8572, NM(193), SITE(5285), t8573, uint32_t(1)); }); });
if (truthy(({ const bool t8574 = (b_12721 <= a2_12720); !t8574 ? Value(t8574) : after_12710; }))) {
return undefined;
}

if (!truthy(after_12710)) {
{
double z_12740 = 80.0; double m4_12741 = (num(f3_12718) / num(add(Value(z_12740), dz_12719))); double A3_12742 = (num(get(g_12709, NM(103), SITE(5286))) - 110.0); Value B14_12743 = add(get(g_12709, NM(101), SITE(5287)), Value(110.0)); Value sd_12744 = get(world_12715, NM(516), SITE(5288)); double xa_12746 = Jmax(A3_12742, (({ Value t8576 = get(K2_12708, NM(103), SITE(5289)); (num(t8576) - (({ Value t8575 = get(K2_12708, NM(103), SITE(5290)); (num(t8575) - num(get(K2_12708, NM(613), SITE(5291)))); }) * 1.7)); }) - 30.0)); double xb_12747 = Jmin(num(B14_12743), num(add(({ Value t8578 = get(K2_12708, NM(103), SITE(5292)); add(t8578, Value((({ Value t8577 = get(K2_12708, NM(614), SITE(5293)); (num(t8577) - num(get(K2_12708, NM(103), SITE(5294)))); }) * 1.7))); }), Value(30.0)))); double nn_12748 = Jmax(4.0, std::ceil(((xb_12747 - xa_12746) / 5.0)));
if ((xb_12747 <= xa_12746)) {
return undefined;
}
(void)({ const Value t8579 = c2_12711; invoke(t8579, NM(119), SITE(5295), nullptr, uint32_t(0)); });
{ double i_12752 = 0.0;
for (; (i_12752 <= nn_12748); (i_12752 = (i_12752 + 1.0))) {
{
double X_12753 = (xa_12746 + (((xb_12747 - xa_12746) * i_12752) / nn_12748));
(void)({ const Value t8581 = c2_12711; ({ const Value t8582[] = {({ const Value t8583[] = {Value(X_12753), Value(z_12740)}; call(PX_12716, undefined, t8583, uint32_t(2)); }), ({ const Value t8584[] = {({ Value t8585 = f558(Value(X_12753), world_12715); add(t8585, Value(f560(X_12753, A3_12742, g_12709, B14_12743, sd_12744))); }), Value(z_12740)}; call(PY_12717, undefined, t8584, uint32_t(2)); })}; invoke(t8581, NM(276), SITE(5296), t8582, uint32_t(2)); }); });
}
} }
for (Walk t8586(listed({Value(xb_12747), Value(xa_12746)})); t8586.next();) { Value X_12754 = t8586.now();
(void)({ const Value t8587 = c2_12711; ({ const Value t8588[] = {({ const Value t8589[] = {X_12754, Value(z_12740)}; call(PX_12716, undefined, t8589, uint32_t(2)); }), ({ const Value t8590[] = {Value((num(f558(X_12754, world_12715)) - 4.4)), Value(z_12740)}; call(PY_12717, undefined, t8590, uint32_t(2)); })}; invoke(t8587, NM(276), SITE(5297), t8588, uint32_t(2)); }); });
}
(void)({ const Value t8591 = c2_12711; invoke(t8591, NM(277), SITE(5298), nullptr, uint32_t(0)); });
(void)({ const Value t8593 = ({ const Value t8592[] = {get(K2_12708, NM(611), SITE(5299))}; call(css12_12712, undefined, t8592, uint32_t(1)); }); set(c2_12711, NM(27), t8593, SITE(5300)); t8593; });
(void)({ const Value t8594 = c2_12711; invoke(t8594, NM(204), SITE(5301), nullptr, uint32_t(0)); });
(void)({ const Value t8597 = ({ const Value t8595[] = {({ const Value t8596[] = {get(K2_12708, NM(49), SITE(5302)), get(K2_12708, NM(611), SITE(5303)), Value(0.35)}; call(mixc18_12713, undefined, t8596, uint32_t(3)); }), Value(0.8)}; call(css12_12712, undefined, t8595, uint32_t(2)); }); set(c2_12711, NM(289), t8597, SITE(5304)); t8597; });
(void)({ const double t8598 = 0.9; set(c2_12711, NM(290), Value(t8598), SITE(5305)); t8598; });
(void)({ const Value t8599 = c2_12711; invoke(t8599, NM(291), SITE(5306), nullptr, uint32_t(0)); });
Value S44_12749 = made(SHAPE(75), {listed({construct(global(NM(274), SITE(5307)), nullptr, uint32_t(0)), (less(get(K2_12708, NM(559), SITE(5308)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(274), SITE(5309)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G23_12750 = 6.5;
{ double i_12755 = std::floor((xa_12746 / G23_12750));
for (; ((i_12755 * G23_12750) < xb_12747); (i_12755 = (i_12755 + 1.0))) {
{
double X_12756 = (({ double t8602 = i_12755; (t8602 + (0.7 * num(({ const Value t8601[] = {sd_12744, Value(852.0), Value(i_12755)}; call(G.hash_268, undefined, t8601, uint32_t(3)); })))); }) * G23_12750); double up6_12757 = f560(X_12756, A3_12742, g_12709, B14_12743, sd_12744); Value q2_12758 = ({ const Value t8603[] = {sd_12744, Value(853.0), Value(i_12755)}; call(G.hash_268, undefined, t8603, uint32_t(3)); });
if (((up6_12757 < 5.0) || less(q2_12758, Value(0.62), 1))) {
continue;
}
Value k_12759 = (less(q2_12758, Value(0.42), 0) ? TX(499) : TX(504)); Value l_12760 = ({ Value t8605 = ({ Value t8604 = get(K2_12708, NM(508), SITE(5310)); element(t8604, (equal(k_12759, TX(499)) ? TX(566) : k_12759)); }); element(t8605, double(i32(i_12755) & i32(3.0))); }); double T6_12761 = ((equal(k_12759, TX(499)) ? (5.0 + (5.0 * num(({ const Value t8606[] = {sd_12744, Value(854.0), Value(i_12755)}; call(G.hash_268, undefined, t8606, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t8607[] = {sd_12744, Value(854.0), Value(i_12755)}; call(G.hash_268, undefined, t8607, uint32_t(3)); }))))) * m4_12741); double u_12762 = (0.45 + (0.55 * num(({ const Value t8608[] = {sd_12744, Value(855.0), Value(i_12755)}; call(G.hash_268, undefined, t8608, uint32_t(3)); }))));
(void)({ const Value t8609 = K2_12708; ({ const Value t8610[] = {element(element(S44_12749, k_12759), 0.0), l_12760, ({ const Value t8611[] = {Value(X_12756), Value(z_12740)}; call(PX_12716, undefined, t8611, uint32_t(2)); }), add(({ const Value t8612[] = {add(f558(Value(X_12756), world_12715), Value((up6_12757 * u_12762))), Value(z_12740)}; call(PY_12717, undefined, t8612, uint32_t(2)); }), Value(2.0)), Value(T6_12761)}; invoke(t8609, NM(509), SITE(5311), t8610, uint32_t(5)); }); });
}
} }
for (Keys t8613(S44_12749); t8613.next();) { Value k_12763 = t8613.now();
{
(void)({ const Value t8618 = ({ const Value t8614[] = {({ const Value t8615[] = {({ const Value t8616 = L5_12714; ({ const Value t8617[] = {element(element(S44_12749, k_12763), 1.0)}; invoke(t8616, NM(193), SITE(5312), t8617, uint32_t(1)); }); }), get(L5_12714, NM(104), SITE(5313)), Value((0.5 * (1.0 - num(get(L5_12714, NM(502), SITE(5314))))))}; call(mixc18_12713, undefined, t8615, uint32_t(3)); })}; call(css12_12712, undefined, t8614, uint32_t(1)); }); set(c2_12711, NM(27), t8618, SITE(5315)); t8618; });
(void)({ const Value t8619 = c2_12711; ({ const Value t8620[] = {element(element(S44_12749, k_12763), 0.0)}; invoke(t8619, NM(204), SITE(5316), t8620, uint32_t(1)); }); });
(void)({ const double t8621 = 0.7; set(c2_12711, NM(290), Value(t8621), SITE(5317)); t8621; });
(void)({ const Value t8623 = ({ const Value t8622[] = {get(K2_12708, NM(49), SITE(5318)), Value(0.3)}; call(css12_12712, undefined, t8622, uint32_t(2)); }); set(c2_12711, NM(289), t8623, SITE(5319)); t8623; });
(void)({ const Value t8624 = c2_12711; ({ const Value t8625[] = {element(element(S44_12749, k_12763), 0.0)}; invoke(t8624, NM(291), SITE(5320), t8625, uint32_t(1)); }); });
}
}
if ((b_12721 <= a2_12720)) {
return undefined;
}
(void)f559(37.0, 0.0, 37.0, 5.4, ({ const Value t8626[] = {con_12725, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc18_12713, undefined, t8626, uint32_t(3)); }), undefined, c2_12711, n3_12723, XS_12722, PX_12716, PY_12717, css12_12712, K2_12708, world_12715);
(void)f559(37.0, 5.4, 27.6, 5.3, ({ const Value t8627[] = {con_12725, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc18_12713, undefined, t8627, uint32_t(3)); }), Value(false), c2_12711, n3_12723, XS_12722, PX_12716, PY_12717, css12_12712, K2_12708, world_12715);
if (less(get(L5_12714, NM(65), SITE(5321)), Value(0.01), 1)) {
{
(void)({ const Value t8629 = ({ const Value t8628[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L5_12714, NM(65), SITE(5322)))))}; call(css12_12712, undefined, t8628, uint32_t(2)); }); set(c2_12711, NM(27), t8629, SITE(5323)); t8629; });
{ double X_12764 = (std::ceil((a2_12720 / 12.0)) * 12.0);
for (; (X_12764 < b_12721); (void)(X_12764 = (X_12764 + 12.0))) {
(void)({ const Value t8631 = c2_12711; ({ const Value t8632[] = {({ const Value t8633[] = {Value(X_12764), Value(34.0)}; call(PX_12716, undefined, t8633, uint32_t(2)); }), ({ const Value t8634[] = {add(f558(Value(X_12764), world_12715), Value(5.1)), Value(34.0)}; call(PY_12717, undefined, t8634, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t8631, NM(46), SITE(5324), t8632, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f559(27.4, 5.3, 27.4, 6.3, con_12725, undefined, c2_12711, n3_12723, XS_12722, PX_12716, PY_12717, css12_12712, K2_12708, world_12715);
(void)f559(27.4, 6.3, 40.0, 8.2, (less(get(K2_12708, NM(559), SITE(5328)), Value(0.2), 1) ? ({ const Value t8635[] = {get(L5_12714, NM(104), SITE(5325)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_12714, NM(502), SITE(5326))))))}; call(mixc18_12713, undefined, t8635, uint32_t(3)); }) : ({ const Value t8636 = L5_12714; ({ const Value t8637[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t8636, NM(193), SITE(5327), t8637, uint32_t(1)); }); })), undefined, c2_12711, n3_12723, XS_12722, PX_12716, PY_12717, css12_12712, K2_12708, world_12715);
double m3_12727 = (num(f3_12718) / num(add(Value(27.4), dz_12719))); double blur3_12728 = ((num(get(K2_12708, NM(618), SITE(5329))) * m3_12727) * 0.5);
(void)({ const Value t8641 = ({ const Value t8638[] = {({ const Value t8639[] = {con_12725, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc18_12713, undefined, t8639, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t8640[] = {Value((blur3_12728 / 20.0))}; call(G.clamp4_264, undefined, t8640, uint32_t(1)); })))))}; call(css12_12712, undefined, t8638, uint32_t(2)); }); set(c2_12711, NM(27), t8641, SITE(5330)); t8641; });
(void)({ const Value t8642 = get(K2_12708, NM(190), SITE(5331)); set(c2_12711, NM(289), t8642, SITE(5332)); t8642; });
(void)({ const double t8643 = 0.8; set(c2_12711, NM(290), Value(t8643), SITE(5333)); t8643; });
{ double X_12765 = (std::ceil((a2_12720 / 7.0)) * 7.0);
for (; (X_12765 <= b_12721); (void)(X_12765 = (X_12765 + 7.0))) {
{
Value x_12766 = ({ const Value t8645[] = {Value(X_12765), Value(27.4)}; call(PX_12716, undefined, t8645, uint32_t(2)); }); Value y_12767 = ({ const Value t8646[] = {f558(Value(X_12765), world_12715), Value(27.4)}; call(PY_12717, undefined, t8646, uint32_t(2)); }); double w_12768 = ((0.42 * m3_12727) + blur3_12728);
(void)({ const Value t8647 = c2_12711; invoke(t8647, NM(119), SITE(5334), nullptr, uint32_t(0)); });
(void)({ const Value t8648 = c2_12711; ({ const Value t8649[] = {Value((num(x_12766) - (w_12768 / 2.0))), Value((num(y_12767) - (5.3 * m3_12727))), Value(w_12768), Value((5.3 * m3_12727))}; invoke(t8648, NM(120), SITE(5335), t8649, uint32_t(4)); }); });
(void)({ const Value t8650 = c2_12711; invoke(t8650, NM(204), SITE(5336), nullptr, uint32_t(0)); });
if ((blur3_12728 < 5.0)) {
(void)({ const Value t8651 = c2_12711; invoke(t8651, NM(291), SITE(5337), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w557(const Call& c) { (void)c;  return Value(f557(c[0], c[1], c[2])); }
// function 43638
Value w570(const Call& c) { Globals& G = *now_; (void)c;     Value v_12856 = c[0]; Value i_12857 = c[1]; 
return ({ const Value t8891[] = {v_12856, element(G.GLASS4_1303, i_12857), Value(0.56)}; call(G.mix3_265, undefined, t8891, uint32_t(3)); });
}
// man4 43650
Value f573(double x_12865, double y_12866, Value q2_12867, Value P15_12841, Value a2_12842, double b_12843, Value K2_12840, Value L5_12848, Value on14_12847) { Globals& G = *now_; 
(void)({ const Value t8894 = P15_12841; ({ const Value t8895[] = {add(a2_12842, Value(x_12865)), Value(((b_12843 + y_12866) + 1.54)), Value(0.12), f569(G.SKIN_1309, MISSING, K2_12840, L5_12848, on14_12847), Value(false)}; invoke(t8894, NM(349), SITE(5427), t8895, uint32_t(5)); }); });
(void)f572((x_12865 - 0.22), (y_12866 + 0.75), 0.44, 0.66, q2_12867, 0.6, P15_12841, a2_12842, b_12843, K2_12840, L5_12848, on14_12847);
if (!truthy(y_12866)) {
(void)f572((x_12865 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_12841, a2_12842, b_12843, K2_12840, L5_12848, on14_12847);
}
return undefined;
}
// function 45475
Value w588(const Call& c) { (void)c;     Value v_12963 = c[0]; 
return Value((num(v_12963) * 0.78));
}
// left 47501
double f611(Value F6_13098, Box* side8_13104, double e_13130, double late3_13131) { 
return ({ Value t9453 = get(F6_13098, NM(647), SITE(5770)); (num(t9453) - ({ double t9452 = (num(side8_13104->v) * e_13130); Jmax(t9452, (num(side8_13104->v) * late3_13131)); })); });
}
// lies 50153
Value f860(Value D11_14430, Value S44_14431, Value o_14432, Value ground9_14433, Value z_14434, Value T6_14435, double m3_14436, Value prof_14437, double near14_14438, double reach9_14439, double k_14440) { Globals& G = *now_; 
Value q2_14441 = ({ const Value t11415 = o_14432; Value t11414 = get(t11415, NM(800), SITE(7198)); if (!truthy(t11414)) { t11414 = Value(object()); set(t11415, NM(800), t11414, SITE(7199)); } t11414; }); double high4_14442 = (num(T6_14435) / m3_14436); double ray_14443 = Jhypot(1.0, num(get(D11_14430, NM(117), SITE(7200)))); Value es_14444 = ({ const Value t11416[] = {Value((num(({ Value t11417 = get(S44_14431, NM(191), SITE(7201)); add(t11417, Value(((num(get(S44_14431, NM(452), SITE(7202))) * high4_14442) * ray_14443))); })) * m3_14436))}; call(G.rings_1587, undefined, t11416, uint32_t(1)); });
if (truthy(({ const Value t11431 = ({ const Value t11423 = ({ const Value t11422 = ({ const Value t11421 = ({ const Value t11420 = ({ const Value t11419 = ({ const Value t11418 = get(q2_14441, NM(329), SITE(7203)); !truthy(t11418) ? t11418 : get(G.KEPT2_1590, NM(220), SITE(7204)); }); !truthy(t11419) ? t11419 : Value(equal(get(q2_14441, NM(801), SITE(7205)), es_14444)); }); !truthy(t11420) ? t11420 : Value(equal(get(q2_14441, NM(796), SITE(7206)), prof_14437)); }); !truthy(t11421) ? t11421 : Value(equal(get(q2_14441, NM(450), SITE(7207)), Value(near14_14438))); }); !truthy(t11422) ? t11422 : Value(equal(get(q2_14441, NM(214), SITE(7208)), Value(reach9_14439))); }); !truthy(t11423) ? t11423 : Value(equal(get(q2_14441, NM(152), SITE(7209)), Value(k_14440))); }); !truthy(t11431) ? t11431 : Value((({ double t11430 = (({ double t11428 = ({ double t11426 = std::fabs(({ Value t11424 = get(q2_14441, NM(7), SITE(7210)); (num(t11424) - num(get(D11_14430, NM(7), SITE(7211)))); })); (t11426 + std::fabs(({ Value t11425 = get(q2_14441, NM(522), SITE(7212)); (num(t11425) - num(get(D11_14430, NM(522), SITE(7213)))); }))); }); (t11428 + (std::fabs(({ Value t11427 = get(q2_14441, NM(452), SITE(7214)); (num(t11427) - num(get(S44_14431, NM(452), SITE(7215)))); })) * ray_14443)); }) * num(T6_14435)); (t11430 + (std::fabs(({ Value t11429 = get(q2_14441, NM(191), SITE(7216)); (num(t11429) - num(get(S44_14431, NM(191), SITE(7217)))); })) * m3_14436)); }) < 0.15)); }))) {
return get(q2_14441, NM(329), SITE(7218));
}
Value R6_14445 = ({ const Value t11432 = es_14444; ({ const Value t11433[] = {Value(function(w861, "", 1, {D11_14430, ground9_14433, o_14432, z_14434, Value(high4_14442), prof_14437, Value(near14_14438), Value(reach9_14439), q2_14441, Value(k_14440), S44_14431}, 2))}; invoke(t11432, NM(16), SITE(7219), t11433, uint32_t(1)); }); });
double end2_14446 = 1000000000.0;
for (Walk t11434(R6_14445); t11434.next();) { Value l_14448 = t11434.now();
(void)(end2_14446 = ({ double t11435 = end2_14446; Jmin(t11435, num(get(l_14448, NM(101), SITE(7220)))); }));
}
(void)({ const Value t11436 = es_14444; set(q2_14441, NM(801), t11436, SITE(7221)); t11436; });
(void)({ const Value t11437 = prof_14437; set(q2_14441, NM(796), t11437, SITE(7222)); t11437; });
(void)({ const double t11438 = near14_14438; set(q2_14441, NM(450), Value(t11438), SITE(7223)); t11438; });
(void)({ const double t11439 = reach9_14439; set(q2_14441, NM(214), Value(t11439), SITE(7224)); t11439; });
(void)({ const double t11440 = k_14440; set(q2_14441, NM(152), Value(t11440), SITE(7225)); t11440; });
(void)({ const Value t11441 = get(D11_14430, NM(7), SITE(7226)); set(q2_14441, NM(7), t11441, SITE(7227)); t11441; });
(void)({ const Value t11442 = get(D11_14430, NM(522), SITE(7228)); set(q2_14441, NM(522), t11442, SITE(7229)); t11442; });
(void)({ const Value t11443 = get(S44_14431, NM(452), SITE(7230)); set(q2_14441, NM(452), t11443, SITE(7231)); t11443; });
(void)({ const Value t11444 = get(S44_14431, NM(191), SITE(7232)); set(q2_14441, NM(191), t11444, SITE(7233)); t11444; });
return ({ const Value t11445 = made(SHAPE(134), {R6_14445, Value(end2_14446)}); set(q2_14441, NM(329), t11445, SITE(7234)); t11445; });
}
// on14 50836
Value f888(Value w2_14721, Value o_14722) { if (missing(o_14722)) o_14722 = Value(0.0); 
Value x_14723 = (less(lengthOf(w2_14721, SITE(7630)), Value(1.0), 1) ? ({ const Value t12015 = w2_14721; ({ const Value t12016[] = {Value(function(w889, "", 1, {o_14722}, 2))}; invoke(t12015, NM(16), SITE(7629), t12016, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t12020 = ({ Value t12018; t12018 = ({ const Value t12019 = element(w2_14721, 0.0); if (t12019.none()) goto L12017; element(t12019, 0.0); }); L12017: t12018; }); !t12020.none() ? t12020 : Value(0.0); }), o_14722)) - 0.6)), add(add(({ const Value t12024 = ({ Value t12022; t12022 = ({ const Value t12023 = element(w2_14721, 0.0); if (t12023.none()) goto L12021; element(t12023, 0.0); }); L12021: t12022; }); !t12024.none() ? t12024 : Value(0.0); }), o_14722), Value(0.6))}));
return listed({({ const Value t12025 = global(NM(14), SITE(7631)); ({ Arr* t12026 = array(1); spread(t12026, x_14723); const Value t12026r = invoke(t12025, NM(134), SITE(7632), t12026->a, uint32_t(t12026->n)); keep(t12026); t12026r; }); }), ({ const Value t12027 = global(NM(14), SITE(7633)); ({ Arr* t12028 = array(1); spread(t12028, x_14723); const Value t12028r = invoke(t12027, NM(130), SITE(7634), t12028->a, uint32_t(t12028->n)); keep(t12028); t12028r; }); })});
}
// drawVehicle 50939
Value f893(Value c2_14739, Value o_14740, Value X_14741, Value Y_14742, double m3_14743, Value H7_14744) { Globals& G = *now_; 
Value tone3_14745 = get(o_14740, NM(65), SITE(7639)); Value list5_14746 = ({ Value t12039 = get(o_14740, NM(152), SITE(7640)); Value t12040 = get(o_14740, NM(148), SITE(7641)); Value t12041 = get(o_14740, NM(103), SITE(7642)); f886(t12039, t12040, t12041, get(o_14740, NM(370), SITE(7643)), H7_14744); }); Value roll6_14747 = ({ const Value t12042 = get(o_14740, NM(374), SITE(7644)); truthy(t12042) ? t12042 : Value(0.0); }); bool big4_14748 = (m3_14743 > 7.0);
(void)({ const Value t12043 = c2_14739; invoke(t12043, NM(35), SITE(7645), nullptr, uint32_t(0)); });
(void)({ const Value t12045 = ({ const Value t12044 = TX(225); set(c2_14739, NM(325), t12044, SITE(7646)); t12044; }); set(c2_14739, NM(303), t12045, SITE(7647)); t12045; });
{ double n3_14749 = (num(lengthOf(list5_14746, SITE(7648))) - 1.0);
for (; (n3_14749 >= 0.0); (n3_14749 = (n3_14749 - 1.0))) {
{
if ((({ Value t12047 = get(o_14740, NM(382), SITE(7649)); !equal(t12047, ({ 0.0; undefined; })); }) && ({ Value t12048 = get(o_14740, NM(382), SITE(7650)); !equal(t12048, Value(n3_14749)); }))) {
continue;
}
const Value t12049 = element(list5_14746, n3_14749); needObject(t12049); Value q2_14750 = get(t12049, NM(779), SITE(7651)); Value x02_14751 = get(t12049, NM(481), SITE(7652)); Value h4_14752 = get(t12049, NM(140), SITE(7653)); Value a2_14753 = get(t12049, NM(60), SITE(7654)); double w_14754 = (num(({ const Value t12050 = get(o_14740, NM(4), SITE(7655)); truthy(t12050) ? t12050 : Value(1.1); })) / m3_14743); Value pin_14755 = (truthy(n3_14749) ? get(get(element(list5_14746, 0.0), NM(779), SITE(7656)), NM(418), SITE(7657)) : null);
(void)({ const Value t12051 = c2_14739; invoke(t12051, NM(35), SITE(7658), nullptr, uint32_t(0)); });
(void)({ const Value t12052 = c2_14739; ({ const Value t12053[] = {({ const Value t12054[] = {x02_14751}; call(X_14741, undefined, t12054, uint32_t(1)); }), ({ const Value t12055[] = {h4_14752}; call(Y_14742, undefined, t12055, uint32_t(1)); })}; invoke(t12052, NM(187), SITE(7659), t12053, uint32_t(2)); }); });
(void)({ const Value t12056 = c2_14739; ({ const Value t12057[] = {Value((-num(a2_14753)))}; invoke(t12056, NM(279), SITE(7660), t12057, uint32_t(1)); }); });
(void)({ const Value t12058 = c2_14739; ({ const Value t12059[] = {Value((num(get(o_14740, NM(370), SITE(7661))) * m3_14743)), Value((-m3_14743))}; invoke(t12058, NM(188), SITE(7662), t12059, uint32_t(2)); }); });
(void)({ const Value t12060 = get(o_14740, NM(49), SITE(7663)); set(c2_14739, NM(289), t12060, SITE(7664)); t12060; });
(void)({ const double t12061 = w_14754; set(c2_14739, NM(290), Value(t12061), SITE(7665)); t12061; });
Value al_14756 = get(c2_14739, NM(30), SITE(7666));
Value night_2_14758 = ({ const Value t12062 = get(o_14740, NM(372), SITE(7667)); truthy(t12062) ? t12062 : Value(function(w895, "", 1, {}, 2)); }); Value low9_14759 = ({ const Value t12064 = get(o_14740, NM(191), SITE(7668)); truthy(t12064) ? t12064 : ({ const Value t12063[] = {TX(697)}; call(night_2_14758, undefined, t12063, uint32_t(1)); }); }); Value rub3_14760 = ({ const Value t12065[] = {TX(698)}; call(night_2_14758, undefined, t12065, uint32_t(1)); }); Value side8_14761 = ({ const Value t12066 = c2_14739; ({ const Value t12067[] = {Value(0.0), ({ const Value t12068 = get(q2_14750, NM(227), SITE(7669)); truthy(t12068) ? t12068 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t12066, NM(301), SITE(7670), t12067, uint32_t(4)); }); });
(void)({ const Value t12069 = side8_14761; ({ const Value t12070[] = {Value(0.0), get(o_14740, NM(49), SITE(7671))}; invoke(t12069, NM(45), SITE(7672), t12070, uint32_t(2)); }); });
(void)({ const Value t12071 = side8_14761; ({ const Value t12072[] = {Value(0.45), get(o_14740, NM(49), SITE(7673))}; invoke(t12071, NM(45), SITE(7674), t12072, uint32_t(2)); }); });
(void)({ const Value t12073 = side8_14761; ({ const Value t12074[] = {Value(0.85), low9_14759}; invoke(t12073, NM(45), SITE(7675), t12074, uint32_t(2)); }); });
(void)({ const Value t12075 = side8_14761; ({ const Value t12076[] = {Value(1.0), low9_14759}; invoke(t12075, NM(45), SITE(7676), t12076, uint32_t(2)); }); });
(void)({ pin_14755; undefined; });
(void)({ const Value t12077 = low9_14759; set(c2_14739, NM(289), t12077, SITE(7677)); t12077; });
(void)f894(get(q2_14750, NM(823), SITE(7678)), tone3_14745, 0.7, 0.7, c2_14739, al_14756, w_14754);
Value metal_14762 = ({ const Value t12078 = get(o_14740, NM(824), SITE(7679)); truthy(t12078) ? t12078 : get(o_14740, NM(49), SITE(7680)); });
if ((m3_14743 > 4.0)) {
{
(void)f873(c2_14739, q2_14750, night_2_14758, get(o_14740, NM(152), SITE(7681)));
(void)({ const Value t12079 = low9_14759; set(c2_14739, NM(289), t12079, SITE(7682)); t12079; });
}
}
if (truthy(get(q2_14750, NM(815), SITE(7683)))) {
{
for (Walk t12080(get(q2_14750, NM(815), SITE(7684))); t12080.next();) { const Value t12081 = listOf(t12080.now()); Value p_14770 = element(t12081, 0.0); Value col_14771 = element(t12081, 1.0); Value back6_14772 = element(t12081, 2.0);
if (truthy(back6_14772)) {
{
(void)({ const Value t12083 = ({ const Value t12082[] = {col_14771}; call(night_2_14758, undefined, t12082, uint32_t(1)); }); set(c2_14739, NM(27), t12083, SITE(7685)); t12083; });
(void)({ const Value t12084 = c2_14739; ({ const Value t12085[] = {p_14770}; invoke(t12084, NM(204), SITE(7686), t12085, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t12086(get(q2_14750, NM(4), SITE(7687))); t12086.next();) { const Value t12087 = listOf(t12086.now()); Value x_14773 = element(t12087, 0.0); Value r4_14774 = element(t12087, 1.0);
{
(void)f874(c2_14739, o_14740, q2_14750, x_14773, r4_14774, Value(m3_14743), Value(w_14754), night_2_14758, metal_14762, roll6_14747);
(void)({ const Value t12088 = rub3_14760; set(c2_14739, NM(289), t12088, SITE(7688)); t12088; });
(void)({ const double t12089 = (num(al_14756) * 0.7); set(c2_14739, NM(30), Value(t12089), SITE(7689)); t12089; });
(void)({ const double t12090 = (w_14754 * 0.7); set(c2_14739, NM(290), Value(t12090), SITE(7690)); t12090; });
if ((!truthy(get(q2_14750, NM(162), SITE(7691))) && big4_14748)) {
{
(void)({ const Value t12091 = c2_14739; invoke(t12091, NM(119), SITE(7692), nullptr, uint32_t(0)); });
(void)({ const Value t12092 = c2_14739; ({ const Value t12093[] = {x_14773, r4_14774, r4_14774, Value(0.0), Value(G.TAU14_1669)}; invoke(t12092, NM(275), SITE(7693), t12093, uint32_t(5)); }); });
(void)({ const Value t12094 = c2_14739; invoke(t12094, NM(291), SITE(7694), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12095 = al_14756; set(c2_14739, NM(30), t12095, SITE(7695)); t12095; });
}
}
if (((m3_14743 > 5.0) && !truthy(n3_14749))) {
(void)f879(c2_14739, o_14740, q2_14750, night_2_14758, m3_14743);
}
if (truthy(({ const Value t12096 = get(q2_14750, NM(825), SITE(7696)); !truthy(t12096) ? t12096 : Value((m3_14743 > 4.0)); }))) {
(void)({ const Value t12097 = get(q2_14750, NM(825), SITE(7697)); ({ const Value t12098[] = {Value(function(w896, "", 2, {c2_14739, o_14740, Value(m3_14743), Value(w_14754), night_2_14758}, 2))}; invoke(t12097, NM(21), SITE(7698), t12098, uint32_t(1)); }); });
}
if (truthy(({ const Value t12101 = get(q2_14750, NM(268), SITE(7699)); truthy(t12101) ? t12101 : ({ const bool t12100 = !truthy(n3_14749); !t12100 ? Value(t12100) : ({ Value t12099 = G.POSTS_1668; element(t12099, get(o_14740, NM(152), SITE(7700))); }); }); }))) {
(void)({ Value t12104 = ({ const Value t12103 = get(q2_14750, NM(268), SITE(7701)); truthy(t12103) ? t12103 : ({ Value t12102 = G.POSTS_1668; element(t12102, get(o_14740, NM(152), SITE(7702))); }); }); f883(c2_14739, t12104, night_2_14758, get(o_14740, NM(204), SITE(7703)), Value(w_14754)); });
}
(void)({ const Value t12105 = side8_14761; set(c2_14739, NM(289), t12105, SITE(7704)); t12105; });
if (truthy(({ const Value t12106 = get(q2_14750, NM(284), SITE(7705)); !truthy(t12106) ? t12106 : get(o_14740, NM(458), SITE(7706)); }))) {
{
(void)({ Value t12107 = get(q2_14750, NM(284), SITE(7707)); f894(t12107, get(o_14740, NM(204), SITE(7708)), MISSING, MISSING, c2_14739, al_14756, w_14754); });
(void)f894(get(q2_14750, NM(340), SITE(7709)), null, 0.7, 0.5, c2_14739, al_14756, w_14754);
}
}
(void)({ Value t12109 = get(q2_14750, NM(129), SITE(7710)); f894(t12109, (truthy(n3_14749) ? ({ const Value t12108 = get(o_14740, NM(826), SITE(7711)); truthy(t12108) ? t12108 : get(o_14740, NM(204), SITE(7712)); }) : get(o_14740, NM(204), SITE(7713))), MISSING, MISSING, c2_14739, al_14756, w_14754); });
if (truthy(get(q2_14750, NM(815), SITE(7714)))) {
{
for (Walk t12110(get(q2_14750, NM(815), SITE(7715))); t12110.next();) { const Value t12111 = listOf(t12110.now()); Value p_14777 = element(t12111, 0.0); Value col_14778 = element(t12111, 1.0); Value back6_14779 = element(t12111, 2.0);
if (!truthy(back6_14779)) {
{
(void)({ const Value t12113 = ({ const Value t12112[] = {col_14778}; call(night_2_14758, undefined, t12112, uint32_t(1)); }); set(c2_14739, NM(27), t12113, SITE(7716)); t12113; });
(void)({ const Value t12114 = c2_14739; ({ const Value t12115[] = {p_14777}; invoke(t12114, NM(204), SITE(7717), t12115, uint32_t(1)); }); });
if ((m3_14743 > 6.0)) {
{
(void)({ const Value t12116 = low9_14759; set(c2_14739, NM(289), t12116, SITE(7718)); t12116; });
(void)({ const double t12117 = (num(al_14756) * 0.6); set(c2_14739, NM(30), Value(t12117), SITE(7719)); t12117; });
(void)({ const double t12118 = (w_14754 * 0.7); set(c2_14739, NM(290), Value(t12118), SITE(7720)); t12118; });
(void)({ const Value t12119 = c2_14739; ({ const Value t12120[] = {p_14777}; invoke(t12119, NM(291), SITE(7721), t12120, uint32_t(1)); }); });
(void)({ const Value t12121 = al_14756; set(c2_14739, NM(30), t12121, SITE(7722)); t12121; });
}
}
}
}
}
}
}
if (truthy(({ const Value t12123 = ({ const Value t12122 = get(o_14740, NM(544), SITE(7723)); !truthy(t12122) ? t12122 : get(q2_14750, NM(129), SITE(7724)); }); !truthy(t12123) ? t12123 : Value((m3_14743 > 4.0)); }))) {
{
Value T6_14780 = ({ const Value t12124 = get(q2_14750, NM(227), SITE(7725)); truthy(t12124) ? t12124 : Value(1.5); }); bool box11_14781 = less(T6_14780, Value(2.6), 1); Value g_14782 = ({ const Value t12125 = c2_14739; ({ const Value t12126[] = {Value(0.0), T6_14780, Value(0.0), Value(0.25)}; invoke(t12125, NM(301), SITE(7726), t12126, uint32_t(4)); }); });
for (Walk t12127((box11_14781 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t12127.next();) { const Value t12128 = listOf(t12127.now()); Value t_14783 = element(t12128, 0.0); Value a3_14784 = element(t12128, 1.0);
(void)({ const Value t12129 = g_14782; ({ const Value t12130[] = {t_14783, glue({TX(218), get(o_14740, NM(544), SITE(7727)), TX(1), a3_14784, TX(22)})}; invoke(t12129, NM(45), SITE(7728), t12130, uint32_t(2)); }); });
}
for (Walk t12131((box11_14781 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t12131.next();) { const Value t12132 = listOf(t12131.now()); Value t_14785 = element(t12132, 0.0); Value a3_14786 = element(t12132, 1.0);
(void)({ const Value t12133 = g_14782; ({ const Value t12134[] = {t_14785, glue({TX(363), a3_14786, TX(22)})}; invoke(t12133, NM(45), SITE(7729), t12134, uint32_t(2)); }); });
}
(void)({ const Value t12135 = g_14782; set(c2_14739, NM(27), t12135, SITE(7730)); t12135; });
(void)({ const Value t12136 = c2_14739; ({ const Value t12137[] = {get(q2_14750, NM(129), SITE(7731))}; invoke(t12136, NM(204), SITE(7732), t12137, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t12139 = ({ const Value t12138 = get(o_14740, NM(827), SITE(7733)); !truthy(t12138) ? t12138 : get(q2_14750, NM(129), SITE(7734)); }); !truthy(t12139) ? t12139 : Value((m3_14743 > 4.0)); }))) {
for (Walk t12140((truthy(n3_14749) ? ({ const Value t12141 = get(o_14740, NM(828), SITE(7735)); truthy(t12141) ? t12141 : get(o_14740, NM(827), SITE(7736)); }) : get(o_14740, NM(827), SITE(7737)))); t12140.next();) { Value l_14787 = t12140.now();
(void)({ Value t12143 = get(q2_14750, NM(129), SITE(7738)); double t12144 = ({ Value t12142 = get(l_14787, NM(7), SITE(7739)); (num(t12142) * num((truthy(get(l_14787, NM(544), SITE(7741))) ? Value(1.0) : get(o_14740, NM(370), SITE(7740))))); }); Value t12145 = get(l_14787, NM(8), SITE(7742)); Value t12146 = get(l_14787, NM(186), SITE(7743)); f153(c2_14739, t12143, (w_14754 * 1.5), Value(t12144), t12145, t12146, (num(al_14756) * num(get(l_14787, NM(152), SITE(7744))))); });
}
}
(void)({ const Value t12147 = side8_14761; set(c2_14739, NM(289), t12147, SITE(7745)); t12147; });
if (truthy(({ const Value t12148 = get(o_14740, NM(827), SITE(7746)); !truthy(t12148) ? t12148 : Value((m3_14743 > 4.0)); }))) {
(void)f894(get(q2_14750, NM(129), SITE(7747)), null, 0.8, MISSING, c2_14739, al_14756, w_14754);
}
if (truthy(({ const Value t12149 = get(o_14740, NM(829), SITE(7748)); !truthy(t12149) ? t12149 : Value(!truthy(n3_14749)); }))) {
(void)f899(c2_14739, o_14740, q2_14750, al_14756, w_14754);
}
if (truthy(({ const Value t12150 = get(q2_14750, NM(830), SITE(7749)); !truthy(t12150) ? t12150 : Value(!truthy(get(q2_14750, NM(294), SITE(7750)))); }))) {
(void)f894(get(q2_14750, NM(830), SITE(7751)), tone3_14745, 0.8, MISSING, c2_14739, al_14756, w_14754);
}
if (truthy(get(q2_14750, NM(831), SITE(7752)))) {
{
(void)({ const Value t12151 = c2_14739; invoke(t12151, NM(35), SITE(7753), nullptr, uint32_t(0)); });
(void)({ const Value t12152 = c2_14739; ({ const Value t12153[] = {get(q2_14750, NM(129), SITE(7754))}; invoke(t12152, NM(121), SITE(7755), t12153, uint32_t(1)); }); });
(void)({ const Value t12155 = ({ const Value t12154 = get(o_14740, NM(826), SITE(7756)); truthy(t12154) ? t12154 : metal_14762; }); set(c2_14739, NM(27), t12155, SITE(7757)); t12155; });
(void)({ const double t12156 = (num(al_14756) * 0.8); set(c2_14739, NM(30), Value(t12156), SITE(7758)); t12156; });
(void)({ const Value t12157 = c2_14739; ({ const Value t12158[] = {get(q2_14750, NM(831), SITE(7759))}; invoke(t12157, NM(204), SITE(7760), t12158, uint32_t(1)); }); });
if (truthy(get(q2_14750, NM(832), SITE(7761)))) {
{
(void)({ const Value t12159 = metal_14762; set(c2_14739, NM(27), t12159, SITE(7762)); t12159; });
(void)({ const double t12160 = (num(al_14756) * 0.4); set(c2_14739, NM(30), Value(t12160), SITE(7763)); t12160; });
(void)({ const Value t12161 = c2_14739; ({ const Value t12162[] = {get(q2_14750, NM(832), SITE(7764))}; invoke(t12161, NM(204), SITE(7765), t12162, uint32_t(1)); }); });
}
}
(void)({ const Value t12163 = c2_14739; invoke(t12163, NM(40), SITE(7766), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14750, NM(417), SITE(7767)))) {
{
(void)({ const Value t12164 = c2_14739; invoke(t12164, NM(35), SITE(7768), nullptr, uint32_t(0)); });
if (truthy(get(q2_14750, NM(129), SITE(7769)))) {
(void)({ const Value t12165 = c2_14739; ({ const Value t12166[] = {get(q2_14750, NM(129), SITE(7770))}; invoke(t12165, NM(121), SITE(7771), t12166, uint32_t(1)); }); });
}
(void)({ const Value t12168 = ({ const Value t12167 = get(o_14740, NM(417), SITE(7772)); truthy(t12167) ? t12167 : metal_14762; }); set(c2_14739, NM(27), t12168, SITE(7773)); t12168; });
(void)({ const double t12169 = (num(al_14756) * (truthy(get(o_14740, NM(417), SITE(7774))) ? 1.0 : 0.35)); set(c2_14739, NM(30), Value(t12169), SITE(7775)); t12169; });
(void)({ const Value t12170 = c2_14739; ({ const Value t12171[] = {get(q2_14750, NM(417), SITE(7776))}; invoke(t12170, NM(204), SITE(7777), t12171, uint32_t(1)); }); });
(void)({ const Value t12172 = c2_14739; invoke(t12172, NM(40), SITE(7778), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12177 = ({ const Value t12174 = get(q2_14750, NM(311), SITE(7779)); !truthy(t12174) ? t12174 : Value(!({ Value t12173 = get(o_14740, NM(152), SITE(7780)); isIn(t12173, G.RIDER_1660); })); }); !truthy(t12177) ? t12177 : Value(!truthy(({ const Value t12175 = G.FOLK_1691; ({ const Value t12176[] = {get(o_14740, NM(152), SITE(7781))}; invoke(t12175, NM(84), SITE(7782), t12176, uint32_t(1)); }); }))); }))) {
(void)({ Value t12179 = get(q2_14750, NM(311), SITE(7783)); f894(t12179, ({ const Value t12178 = get(o_14740, NM(826), SITE(7784)); truthy(t12178) ? t12178 : tone3_14745; }), 0.9, MISSING, c2_14739, al_14756, w_14754); });
}
if (truthy(({ const Value t12180 = get(q2_14750, NM(830), SITE(7785)); !truthy(t12180) ? t12180 : get(q2_14750, NM(294), SITE(7786)); }))) {
(void)f894(get(q2_14750, NM(830), SITE(7787)), tone3_14745, 0.6, MISSING, c2_14739, al_14756, w_14754);
}
if (truthy(({ const Value t12181 = get(q2_14750, NM(127), SITE(7788)); !truthy(t12181) ? t12181 : Value((m3_14743 > 4.0)); }))) {
{
Value S44_14788 = ({ const bool t12185 = (!truthy(n3_14749) && !truthy(({ const Value t12182[] = {get(o_14740, NM(152), SITE(7789))}; call(G.manned_1659, undefined, t12182, uint32_t(1)); }))); !t12185 ? Value(t12185) : ({ const Value t12183[] = {({ const Value t12184[] = {q2_14750, get(o_14740, NM(152), SITE(7790))}; call(G.nameOf_1689, undefined, t12184, uint32_t(2)); }), q2_14750}; call(G.closed_654, undefined, t12183, uint32_t(2)); }); }); Value T6_14789 = (truthy(S44_14788) ? Value(({ Value t12186 = get(q2_14750, NM(227), SITE(7791)); Jmin(num(t12186), (num(add((truthy(element(S44_14788, 7.0)) ? element(element(S44_14788, 7.0), 0.0) : element(S44_14788, 1.0)), Value(95.0))) / 100.0)); })) : ({ const Value t12187 = get(q2_14750, NM(227), SITE(7792)); truthy(t12187) ? t12187 : Value(1.5); })); Value g_14790 = ({ const Value t12188 = c2_14739; ({ const Value t12189[] = {Value(0.0), T6_14789, Value(0.0), Value((truthy(S44_14788) ? (num(T6_14789) - 0.73) : (num(T6_14789) * 0.5)))}; invoke(t12188, NM(301), SITE(7793), t12189, uint32_t(4)); }); });
for (Walk t12190(G.PANE_711); t12190.next();) { const Value t12191 = listOf(t12190.now()); Value t_14791 = element(t12191, 0.0); Value h5_14792 = element(t12191, 1.0);
(void)({ const Value t12192 = g_14790; ({ const Value t12193[] = {t_14791, ({ const Value t12194[] = {h5_14792}; call(night_2_14758, undefined, t12194, uint32_t(1)); })}; invoke(t12192, NM(45), SITE(7794), t12193, uint32_t(2)); }); });
}
(void)({ const Value t12195 = g_14790; set(c2_14739, NM(27), t12195, SITE(7795)); t12195; });
(void)({ const Value t12196 = c2_14739; ({ const Value t12197[] = {get(q2_14750, NM(127), SITE(7796))}; invoke(t12196, NM(204), SITE(7797), t12197, uint32_t(1)); }); });
if (truthy(({ const Value t12199 = ({ const Value t12198 = S44_14788; !truthy(t12198) ? t12198 : Value((m3_14743 > 14.0)); }); !truthy(t12199) ? t12199 : Value(!truthy(get(o_14740, NM(172), SITE(7798)))); }))) {
(void)({ Value t12201 = get(q2_14750, NM(127), SITE(7799)); f220(c2_14739, t12201, ({ const Value t12200[] = {get(q2_14750, NM(833), SITE(7800)), S44_14788, Value(false)}; call(G.fromSide_666, undefined, t12200, uint32_t(3)); }), 1.0, 0.01, undefined); });
}
}
}
if ((m3_14743 > 8.0)) {
{
(void)f876(c2_14739, q2_14750, night_2_14758, o_14740);
if (!truthy(n3_14749)) {
(void)({ Value t12202 = get(o_14740, NM(152), SITE(7801)); Value t12203 = get(o_14740, NM(204), SITE(7802)); f877(c2_14739, t12202, night_2_14758, t12203, w_14754, equal(q2_14750, G.CAB_1673)); });
}
}
}
if ((!truthy(n3_14749) && ({ Value t12204 = get(o_14740, NM(152), SITE(7803)); isIn(t12204, G.RIDER_1660); }))) {
(void)f882(c2_14739, o_14740, night_2_14758, low9_14759, w_14754, m3_14743);
}
if (truthy(({ const Value t12205 = get(q2_14750, NM(117), SITE(7804)); !truthy(t12205) ? t12205 : Value((m3_14743 > 5.0)); }))) {
(void)f894(get(q2_14750, NM(117), SITE(7805)), null, 0.7, 0.5, c2_14739, al_14756, w_14754);
}
if (truthy(({ const Value t12210 = ({ const Value t12208 = ({ const bool t12206 = !truthy(n3_14749); !t12206 ? Value(t12206) : get(o_14740, NM(834), SITE(7806)); }); !truthy(t12208) ? t12208 : ({ const Value t12207 = get(q2_14750, NM(835), SITE(7807)); truthy(t12207) ? t12207 : get(q2_14750, NM(491), SITE(7808)); }); }); !truthy(t12210) ? t12210 : ({ Value t12209 = G.LOADS_1688; element(t12209, get(o_14740, NM(834), SITE(7809))); }); }))) {
{
(void)({ const Value t12211 = c2_14739; invoke(t12211, NM(119), SITE(7810), nullptr, uint32_t(0)); });
Value R6_14793 = ({ const Value t12212 = get(q2_14750, NM(835), SITE(7811)); truthy(t12212) ? t12212 : get(q2_14750, NM(491), SITE(7812)); }); Value solid3_14794 = ({ const Value t12213 = G.LOADS_1688; const Value t12214 = element(t12213, get(o_14740, NM(834), SITE(7813))); ({ const Value t12215[] = {c2_14739, element(R6_14793, 0.0), element(R6_14793, 1.0), ({ const Value t12216 = element(R6_14793, 2.0); !t12216.none() ? t12216 : get(q2_14750, NM(227), SITE(7814)); })}; call(t12214, t12213, t12215, uint32_t(4)); }); });
if (truthy(solid3_14794)) {
{
(void)({ const Value t12217 = (equal(get(o_14740, NM(834), SITE(7815)), TX(700)) ? TX(699) : tone3_14745); set(c2_14739, NM(27), t12217, SITE(7816)); t12217; });
(void)({ const Value t12218 = c2_14739; invoke(t12218, NM(204), SITE(7817), nullptr, uint32_t(0)); });
}
}
(void)({ const double t12219 = (w_14754 * 0.85); set(c2_14739, NM(290), Value(t12219), SITE(7818)); t12219; });
(void)({ const Value t12220 = get(o_14740, NM(49), SITE(7819)); set(c2_14739, NM(289), t12220, SITE(7820)); t12220; });
(void)({ const double t12221 = (num(al_14756) * 0.9); set(c2_14739, NM(30), Value(t12221), SITE(7821)); t12221; });
(void)({ const Value t12222 = c2_14739; invoke(t12222, NM(291), SITE(7822), nullptr, uint32_t(0)); });
(void)({ const Value t12223 = al_14756; set(c2_14739, NM(30), t12223, SITE(7823)); t12223; });
}
}
double px3_14763 = (1.0 / m3_14743);
if (truthy(({ const Value t12227 = ({ const Value t12226 = ({ const Value t12224 = get(o_14740, NM(489), SITE(7824)); !truthy(t12224) ? t12224 : Value((m3_14743 > 5.0)); }); !truthy(t12226) ? t12226 : Value((({ Value t12225 = get(q2_14750, NM(166), SITE(7825)); (num(t12225) - num(get(q2_14750, NM(158), SITE(7826)))); }) > 6.4)); }); !truthy(t12227) ? t12227 : Value(!truthy(get(q2_14750, NM(162), SITE(7827)))); }))) {
{ Value e_14800 = add(get(q2_14750, NM(158), SITE(7828)), Value(1.1)); double k_14801 = Jround(((({ Value t12229 = get(q2_14750, NM(166), SITE(7829)); (num(t12229) - num(get(q2_14750, NM(158), SITE(7830)))); }) - 2.2) / 2.9)); double j_14802 = 0.0;
for (; (j_14802 <= k_14801); (j_14802 = (j_14802 + 1.0))) {
(void)f897(add(e_14800, Value((({ double t12231 = j_14802; (t12231 * (({ Value t12230 = get(q2_14750, NM(166), SITE(7831)); (num(t12230) - num(get(q2_14750, NM(158), SITE(7832)))); }) - 2.2)); }) / k_14801))), Value(1.02), TX(701), 1.8, 1.4, c2_14739, px3_14763);
} }
}
if (truthy(({ const Value t12233 = get(q2_14750, NM(394), SITE(7833)); !truthy(t12233) ? t12233 : Value(({ double t12232 = n3_14749; (t12232 == (num(lengthOf(list5_14746, SITE(7834))) - 1.0)); })); }))) {
{
if (truthy(get(o_14740, NM(392), SITE(7835)))) {
(void)({ Value t12234 = element(get(q2_14750, NM(394), SITE(7836)), 0.0); f892(c2_14739, t12234, element(get(q2_14750, NM(394), SITE(7837)), 1.0), Jmax(0.3, (8.5 / m3_14743)), TX(702)); });
}
if (truthy(({ const Value t12238 = ({ const Value t12235 = get(o_14740, NM(392), SITE(7838)); truthy(t12235) ? t12235 : get(o_14740, NM(489), SITE(7839)); }); truthy(t12238) ? t12238 : Value(!truthy(({ const bool t12237 = (m3_14743 > 8.0); !t12237 ? Value(t12237) : ({ const Value t12236[] = {q2_14750}; call(G.glazed_1644, undefined, t12236, uint32_t(1)); }); }))); }))) {
(void)({ Value t12239 = add(element(get(q2_14750, NM(394), SITE(7840)), 0.0), Value(px3_14763)); Value t12240 = element(get(q2_14750, NM(394), SITE(7841)), 1.0); Value t12241 = (truthy(get(o_14740, NM(392), SITE(7843))) ? TX(349) : (truthy(get(o_14740, NM(489), SITE(7842))) ? TX(703) : TX(704))); double t12242 = (truthy(get(o_14740, NM(392), SITE(7844))) ? 2.8 : 2.0); f897(t12239, t12240, t12241, t12242, Jmax((truthy(get(o_14740, NM(392), SITE(7845))) ? 3.4 : 2.0), (0.16 * m3_14743)), c2_14739, px3_14763); });
}
if (truthy(get(o_14740, NM(836), SITE(7846)))) {
{
Value y_14803 = ({ Value t12245 = element(get(q2_14750, NM(394), SITE(7847)), 1.0); add(t12245, Value((truthy(({ const Value t12244 = get(q2_14750, NM(129), SITE(7848)); !truthy(t12244) ? t12244 : ({ const Value t12243[] = {q2_14750}; call(G.glazed_1644, undefined, t12243, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f892(c2_14739, element(get(q2_14750, NM(394), SITE(7849)), 0.0), y_14803, Jmax(0.22, (6.0 / m3_14743)), TX(705));
(void)f897(add(element(get(q2_14750, NM(394), SITE(7850)), 0.0), Value(px3_14763)), y_14803, TX(706), 3.0, 2.8, c2_14739, px3_14763);
}
}
if (truthy(get(o_14740, NM(136), SITE(7851)))) {
(void)({ Value t12246 = add(element(get(q2_14750, NM(394), SITE(7852)), 0.0), Value((px3_14763 * 0.6))); double t12247 = Jmax(0.45, (num(element(get(q2_14750, NM(394), SITE(7853)), 1.0)) - 0.28)); f897(t12246, Value(t12247), get(o_14740, NM(136), SITE(7854)), 1.6, 2.4, c2_14739, px3_14763); });
}
}
}
if (truthy(({ const bool t12248 = !truthy(n3_14749); !t12248 ? Value(t12248) : get(q2_14750, NM(133), SITE(7855)); }))) {
{
if (truthy(get(o_14740, NM(399), SITE(7856)))) {
(void)({ Value t12249 = element(get(q2_14750, NM(133), SITE(7857)), 0.0); f892(c2_14739, t12249, element(get(q2_14750, NM(133), SITE(7858)), 1.0), Jmax(0.55, (13.0 / m3_14743)), TX(707)); });
}
if (truthy(({ const Value t12250 = get(o_14740, NM(489), SITE(7859)); truthy(t12250) ? t12250 : get(o_14740, NM(399), SITE(7860)); }))) {
(void)({ Value t12251 = element(get(q2_14750, NM(133), SITE(7861)), 0.0); Value t12252 = element(get(q2_14750, NM(133), SITE(7862)), 1.0); Value t12253 = (truthy(get(o_14740, NM(399), SITE(7863))) ? TX(309) : TX(708)); double t12254 = (truthy(get(o_14740, NM(399), SITE(7864))) ? 4.0 : 2.6); f897(t12251, t12252, t12253, t12254, (truthy(get(o_14740, NM(399), SITE(7865))) ? 4.0 : 2.8), c2_14739, px3_14763); });
}
if (truthy(get(o_14740, NM(836), SITE(7866)))) {
{
(void)({ double t12255 = (num(element(get(q2_14750, NM(133), SITE(7867)), 0.0)) - 0.12); f892(c2_14739, Value(t12255), Value((num(element(get(q2_14750, NM(133), SITE(7868)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_14743)), TX(705)); });
(void)({ double t12256 = (num(element(get(q2_14750, NM(133), SITE(7869)), 0.0)) - 0.12); f897(Value(t12256), Value((num(element(get(q2_14750, NM(133), SITE(7870)), 1.0)) - 0.14)), TX(706), 3.0, 2.8, c2_14739, px3_14763); });
}
}
if (truthy(get(q2_14750, NM(396), SITE(7871)))) {
(void)({ Value t12257 = element(get(q2_14750, NM(396), SITE(7872)), 0.0); Value t12258 = element(get(q2_14750, NM(396), SITE(7873)), 1.0); f897(t12257, t12258, ((Jmod((num(get(o_14740, NM(507), SITE(7874))) * 2.0), 1.0) < 0.4) ? TX(709) : TX(710)), 3.2, 2.6, c2_14739, px3_14763); });
}
}
}
(void)({ const Value t12259 = c2_14739; invoke(t12259, NM(40), SITE(7875), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t12260 = c2_14739; invoke(t12260, NM(40), SITE(7876), nullptr, uint32_t(0)); });
return undefined;
}
// driver 51839
Value f914(Value o_14948, Value k_14949, Value T6_14950, Value rnd5_14951) { Globals& G = *now_; 
Value c2_14952 = ({ const Value t12649 = ({ const Value t12648 = element(G.CAN_1716, k_14949); truthy(t12648) ? t12648 : ({ Value t12647 = G.CAN_1716; element(t12647, get(o_14948, NM(152), SITE(8199))); }); }); truthy(t12649) ? t12649 : get(G.CAN_1716, NM(849), SITE(8200)); }); Value heavy2_14953 = ({ const Value t12650 = G.HEAVY_1717; ({ const Value t12651[] = {k_14949}; invoke(t12650, NM(84), SITE(8201), t12651, uint32_t(1)); }); }); Value O2_14954 = (truthy(heavy2_14953) ? get(T6_14950, NM(850), SITE(8202)) : get(T6_14950, NM(159), SITE(8203))); double q2_14955 = Jmax((-2.2), num(({ const Value t12652[] = {rnd5_14951}; call(G.bell_1725, undefined, t12652, uint32_t(1)); })));
(void)({ const Value t12653 = element(c2_14952, 0.0); set(o_14948, NM(851), t12653, SITE(8204)); t12653; });
(void)({ const double t12654 = (num(element(c2_14952, 1.0)) / 3.6); set(o_14948, NM(13), Value(t12654), SITE(8205)); t12654; });
(void)({ const double t12660 = (num(({ const Value t12659 = ({ const Value t12658 = ({ Value t12656; t12656 = ({ const Value t12657 = get(T6_14950, NM(852), SITE(8206)); if (t12657.none()) goto L12655; element(t12657, k_14949); }); L12655: t12656; }); truthy(t12658) ? t12658 : element(G.CAP_1718, k_14949); }); truthy(t12659) ? t12659 : Value((num(element(c2_14952, 1.0)) * 0.97)); })) / 3.6); set(o_14948, NM(440), Value(t12660), SITE(8207)); t12660; });
(void)({ const Value t12661 = heavy2_14953; set(o_14948, NM(850), t12661, SITE(8208)); t12661; });
(void)({ const double t12664 = ({ Value t12663 = get(o_14948, NM(440), SITE(8209)); Jmin(num(t12663), (num(({ Value t12662 = element(c2_14952, 2.0); add(t12662, Value(((num(element(c2_14952, 3.0)) * ((q2_14955 > 0.0) ? 1.12 : 0.9)) * q2_14955))); })) / 3.6)); }); set(o_14948, NM(710), Value(t12664), SITE(8210)); t12664; });
if (truthy(({ const Value t12665 = get(T6_14950, NM(853), SITE(8211)); !truthy(t12665) ? t12665 : Value(!truthy(heavy2_14953)); }))) {
(void)({ const double t12668 = ({ Value t12667 = get(o_14948, NM(710), SITE(8212)); Jmax(num(t12667), ({ Value t12666 = get(o_14948, NM(440), SITE(8213)); Jmin(num(t12666), (num(get(T6_14950, NM(853), SITE(8214))) / 3.6)); })); }); set(o_14948, NM(710), Value(t12668), SITE(8215)); t12668; });
}
(void)({ const Value t12673 = ({ const Value t12669[] = {({ Value t12672 = element(O2_14954, 0.0); add(t12672, Value(({ Value t12671 = element(O2_14954, 1.0); (num(t12671) * num(({ const Value t12670[] = {rnd5_14951}; call(G.bell_1725, undefined, t12670, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_14954, 2.0)}; call(G.clamp4_264, undefined, t12669, uint32_t(3)); }); set(o_14948, NM(159), t12673, SITE(8216)); t12673; });
(void)({ const double t12675 = (truthy(heavy2_14953) ? 1.0 : ({ double t12674 = (1.1 + Jmin(1.2, (num(get(o_14948, NM(851), SITE(8217))) / 220.0))); (t12674 + (0.3 * num(call(rnd5_14951, undefined, nullptr, uint32_t(0))))); })); set(o_14948, NM(854), Value(t12675), SITE(8218)); t12675; });
(void)({ const double t12676 = (truthy(heavy2_14953) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_14951, undefined, nullptr, uint32_t(0)))))); set(o_14948, NM(855), Value(t12676), SITE(8219)); t12676; });
(void)({ const double t12677 = (truthy(heavy2_14953) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_14951, undefined, nullptr, uint32_t(0)))))); set(o_14948, NM(856), Value(t12677), SITE(8220)); t12677; });
(void)({ const double t12678 = (truthy(heavy2_14953) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_14951, undefined, nullptr, uint32_t(0)))))); set(o_14948, NM(359), Value(t12678), SITE(8221)); t12678; });
(void)({ const double t12679 = 4.6; set(o_14948, NM(271), Value(t12679), SITE(8222)); t12679; });
return o_14948;
}
// function 59761
Value w1127(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_15701 = c.fn->held_()[0]; Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15681 = c.fn->held_()[2]; const bool fine2_15690 = truthy(c.fn->held_()[3]); const Value white2_15991 = c.fn->held_()[4]; const Value o_15680 = c.fn->held_()[5]; const Value pat_15699 = c.fn->held_()[6]; const Value other2_15700 = c.fn->held_()[7]; const Value pale2_15703 = c.fn->held_()[8]; const Value base11_15698 = c.fn->held_()[9]; const bool near14_15691 = truthy(c.fn->held_()[10]); const Value suit2_15695 = c.fn->held_()[11];   
(void)({ const Value t16111 = hcol_15701; set(c2_15675->v, NM(27), t16111, SITE(10323)); t16111; });
(void)({ const Value t16112 = c2_15675->v; ({ const Value t16113[] = {get(q2_15681, NM(552), SITE(10324))}; invoke(t16112, NM(204), SITE(10325), t16113, uint32_t(1)); }); });
if (fine2_15690) {
{
(void)({ const Value t16114 = c2_15675->v; invoke(t16114, NM(35), SITE(10326), nullptr, uint32_t(0)); });
(void)({ const Value t16115 = c2_15675->v; ({ const Value t16116[] = {get(q2_15681, NM(552), SITE(10327))}; invoke(t16115, NM(121), SITE(10328), t16116, uint32_t(1)); }); });
Value dk_16015 = ({ const Value t16117[] = {hcol_15701, TX(904), Value(0.72)}; call(G.blend3_1968, undefined, t16117, uint32_t(3)); });
if (truthy(white2_15991)) {
{
(void)({ Value t16121 = c2_15675->v; ({ const Value t16120 = (truthy(get(o_15680, NM(168), SITE(10330))) ? ({ const Value t16118 = o_15680; ({ const Value t16119[] = {white2_15991}; invoke(t16118, NM(168), SITE(10329), t16119, uint32_t(1)); }); }) : white2_15991); set(t16121, NM(27), t16120, SITE(10331)); t16120; }); });
(void)({ const Value t16122 = c2_15675->v; invoke(t16122, NM(119), SITE(10332), nullptr, uint32_t(0)); });
(void)({ const Value t16123 = c2_15675->v; ({ const Value t16124[] = {Value(0.06), Value(0.14)}; invoke(t16123, NM(326), SITE(10333), t16124, uint32_t(2)); }); });
(void)({ const Value t16125 = c2_15675->v; ({ const Value t16126[] = {Value(0.36), Value(0.06)}; invoke(t16125, NM(276), SITE(10334), t16126, uint32_t(2)); }); });
(void)({ const Value t16127 = c2_15675->v; ({ const Value t16128[] = {Value(0.34), Value((-0.02))}; invoke(t16127, NM(276), SITE(10335), t16128, uint32_t(2)); }); });
(void)({ const Value t16129 = c2_15675->v; ({ const Value t16130[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t16129, NM(327), SITE(10336), t16130, uint32_t(4)); }); });
(void)({ const Value t16131 = c2_15675->v; invoke(t16131, NM(277), SITE(10337), nullptr, uint32_t(0)); });
(void)({ const Value t16132 = c2_15675->v; invoke(t16132, NM(204), SITE(10338), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15699, TX(910)) && less(element(({ const Value t16133[] = {hcol_15701}; call(G.rgb6_1966, undefined, t16133, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t16134 = other2_15700; set(c2_15675->v, NM(27), t16134, SITE(10339)); t16134; });
(void)({ const Value t16135 = c2_15675->v; invoke(t16135, NM(119), SITE(10340), nullptr, uint32_t(0)); });
(void)({ const Value t16136 = c2_15675->v; ({ const Value t16137[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16136, NM(324), SITE(10341), t16137, uint32_t(7)); }); });
(void)({ const Value t16138 = c2_15675->v; invoke(t16138, NM(204), SITE(10342), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16139 = get(q2_15681, NM(1029), SITE(10343)); truthy(t16139) ? t16139 : get(q2_15681, NM(36), SITE(10344)); }))) {
{
(void)({ Value t16142 = c2_15675->v; ({ const Value t16141 = (truthy(get(q2_15681, NM(36), SITE(10345))) ? pale2_15703 : ((equal(pat_15699, TX(910)) || equal(pat_15699, TX(917))) ? ({ const Value t16140[] = {pale2_15703, TX(931), Value(0.45)}; call(G.blend3_1968, undefined, t16140, uint32_t(3)); }) : dk_16015)); set(t16142, NM(27), t16141, SITE(10346)); t16141; }); });
(void)({ const Value t16143 = c2_15675->v; invoke(t16143, NM(119), SITE(10347), nullptr, uint32_t(0)); });
(void)({ const Value t16144 = c2_15675->v; ({ const Value t16145[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16144, NM(324), SITE(10348), t16145, uint32_t(7)); }); });
(void)({ const Value t16146 = c2_15675->v; invoke(t16146, NM(204), SITE(10349), nullptr, uint32_t(0)); });
if (truthy(get(q2_15681, NM(36), SITE(10350)))) {
{
(void)({ const Value t16147 = c2_15675->v; invoke(t16147, NM(119), SITE(10351), nullptr, uint32_t(0)); });
(void)({ const Value t16148 = c2_15675->v; ({ const Value t16149[] = {element(get(q2_15681, NM(287), SITE(10352)), 0.0), element(get(q2_15681, NM(287), SITE(10353)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1953)}; invoke(t16148, NM(275), SITE(10354), t16149, uint32_t(5)); }); });
(void)({ const Value t16150 = c2_15675->v; invoke(t16150, NM(204), SITE(10355), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t16151 = equal(pat_15699, TX(969)); t16151 ? Value(t16151) : get(q2_15681, NM(912), SITE(10356)); }))) {
{
(void)({ const Value t16152 = dk_16015; set(c2_15675->v, NM(27), t16152, SITE(10357)); t16152; });
(void)({ const Value t16153 = c2_15675->v; invoke(t16153, NM(119), SITE(10358), nullptr, uint32_t(0)); });
(void)({ const Value t16154 = c2_15675->v; ({ const Value t16155[] = {Value((-0.04)), Value(0.02)}; invoke(t16154, NM(326), SITE(10359), t16155, uint32_t(2)); }); });
(void)({ const Value t16156 = c2_15675->v; ({ const Value t16157[] = {Value(0.09), Value(0.075)}; invoke(t16156, NM(276), SITE(10360), t16157, uint32_t(2)); }); });
(void)({ const Value t16158 = c2_15675->v; ({ const Value t16159[] = {Value(0.3), Value((-0.03))}; invoke(t16158, NM(276), SITE(10361), t16159, uint32_t(2)); }); });
(void)({ const Value t16160 = c2_15675->v; ({ const Value t16161[] = {Value(0.24), Value((-0.06))}; invoke(t16160, NM(276), SITE(10362), t16161, uint32_t(2)); }); });
(void)({ const Value t16162 = c2_15675->v; ({ const Value t16163[] = {Value(0.08), Value(0.0)}; invoke(t16162, NM(276), SITE(10363), t16163, uint32_t(2)); }); });
(void)({ const Value t16164 = c2_15675->v; invoke(t16164, NM(277), SITE(10364), nullptr, uint32_t(0)); });
(void)({ const Value t16165 = c2_15675->v; invoke(t16165, NM(204), SITE(10365), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15681, NM(912), SITE(10366)))) {
{
(void)({ const Value t16166 = pale2_15703; set(c2_15675->v, NM(27), t16166, SITE(10367)); t16166; });
(void)({ const Value t16167 = c2_15675->v; invoke(t16167, NM(119), SITE(10368), nullptr, uint32_t(0)); });
(void)({ const Value t16168 = c2_15675->v; ({ const Value t16169[] = {Value(0.0), Value((-0.14))}; invoke(t16168, NM(326), SITE(10369), t16169, uint32_t(2)); }); });
(void)({ const Value t16170 = c2_15675->v; ({ const Value t16171[] = {Value(0.3), Value((-0.12))}; invoke(t16170, NM(276), SITE(10370), t16171, uint32_t(2)); }); });
(void)({ const Value t16172 = c2_15675->v; ({ const Value t16173[] = {Value(0.28), Value((-0.05))}; invoke(t16172, NM(276), SITE(10371), t16173, uint32_t(2)); }); });
(void)({ const Value t16174 = c2_15675->v; ({ const Value t16175[] = {Value(0.06), Value((-0.05))}; invoke(t16174, NM(276), SITE(10372), t16175, uint32_t(2)); }); });
(void)({ const Value t16176 = c2_15675->v; invoke(t16176, NM(277), SITE(10373), nullptr, uint32_t(0)); });
(void)({ const Value t16177 = c2_15675->v; invoke(t16177, NM(204), SITE(10374), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15699, TX(985))) {
{
(void)({ const Value t16178 = dk_16015; set(c2_15675->v, NM(27), t16178, SITE(10375)); t16178; });
(void)({ const Value t16179 = c2_15675->v; invoke(t16179, NM(119), SITE(10376), nullptr, uint32_t(0)); });
(void)({ const Value t16180 = c2_15675->v; ({ const Value t16181[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16180, NM(324), SITE(10377), t16181, uint32_t(7)); }); });
(void)({ const Value t16182 = c2_15675->v; invoke(t16182, NM(204), SITE(10378), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16186 = ({ const Value t16185 = ({ const bool t16184 = (((equal(pat_15699, TX(918)) || equal(pat_15699, TX(919))) || equal(pat_15699, TX(970))) || equal(pat_15699, TX(971))); t16184 ? Value(t16184) : ({ const bool t16183 = equal(pat_15699, TX(952)); !t16183 ? Value(t16183) : get(q2_15681, NM(1011), SITE(10379)); }); }); truthy(t16185) ? t16185 : Value(equal(pat_15699, TX(920))); }); truthy(t16186) ? t16186 : Value(equal(pat_15699, TX(912))); }))) {
{
(void)({ const Value t16187 = other2_15700; set(c2_15675->v, NM(27), t16187, SITE(10380)); t16187; });
(void)({ const Value t16188 = c2_15675->v; invoke(t16188, NM(119), SITE(10381), nullptr, uint32_t(0)); });
(void)({ const Value t16189 = c2_15675->v; ({ const Value t16190[] = {Value((-0.1)), Value((-0.16))}; invoke(t16189, NM(326), SITE(10382), t16190, uint32_t(2)); }); });
(void)({ const Value t16191 = c2_15675->v; ({ const Value t16192[] = {Value(0.45), Value((-0.1))}; invoke(t16191, NM(276), SITE(10383), t16192, uint32_t(2)); }); });
(void)({ const Value t16193 = c2_15675->v; ({ const Value t16194[] = {Value(0.42), Value(0.02)}; invoke(t16193, NM(276), SITE(10384), t16194, uint32_t(2)); }); });
(void)({ const Value t16195 = c2_15675->v; ({ const Value t16196[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t16195, NM(327), SITE(10385), t16196, uint32_t(4)); }); });
(void)({ const Value t16197 = c2_15675->v; invoke(t16197, NM(277), SITE(10386), nullptr, uint32_t(0)); });
(void)({ const Value t16198 = c2_15675->v; invoke(t16198, NM(204), SITE(10387), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15699, TX(920)) || equal(pat_15699, TX(972)))) {
{
(void)({ Value t16201 = c2_15675->v; ({ const Value t16200 = ({ const Value t16199[] = {base11_15698, TX(904), Value(0.8)}; call(G.blend3_1968, undefined, t16199, uint32_t(3)); }); set(t16201, NM(27), t16200, SITE(10388)); t16200; }); });
(void)({ const Value t16202 = c2_15675->v; invoke(t16202, NM(119), SITE(10389), nullptr, uint32_t(0)); });
(void)({ const Value t16203 = c2_15675->v; ({ const Value t16204[] = {Value(0.12), Value((equal(pat_15699, TX(972)) ? 0.02 : 0.06)), Value((equal(pat_15699, TX(972)) ? 0.12 : 0.1)), Value((equal(pat_15699, TX(972)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16203, NM(324), SITE(10390), t16204, uint32_t(7)); }); });
(void)({ const Value t16205 = c2_15675->v; invoke(t16205, NM(204), SITE(10391), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t16206 = equal(pat_15699, TX(983)); t16206 ? Value(t16206) : get(q2_15681, NM(1041), SITE(10392)); }))) {
{
(void)({ Value t16209 = c2_15675->v; ({ const Value t16208 = ({ const Value t16207[] = {base11_15698, TX(904), Value(0.7)}; call(G.blend3_1968, undefined, t16207, uint32_t(3)); }); set(t16209, NM(27), t16208, SITE(10393)); t16208; }); });
(void)({ const Value t16210 = c2_15675->v; invoke(t16210, NM(119), SITE(10394), nullptr, uint32_t(0)); });
(void)({ const Value t16211 = c2_15675->v; ({ const Value t16212[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16211, NM(324), SITE(10395), t16212, uint32_t(7)); }); });
(void)({ const Value t16213 = c2_15675->v; invoke(t16213, NM(204), SITE(10396), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15699, TX(986))) {
{
(void)({ const Value t16214 = other2_15700; set(c2_15675->v, NM(289), t16214, SITE(10397)); t16214; });
(void)({ const double t16215 = 0.018; set(c2_15675->v, NM(290), Value(t16215), SITE(10398)); t16215; });
(void)({ const Value t16216 = c2_15675->v; invoke(t16216, NM(119), SITE(10399), nullptr, uint32_t(0)); });
for (Walk t16217(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t16217.next();) { Value e_16017 = t16217.now();
{
(void)({ const Value t16218 = c2_15675->v; ({ const Value t16219[] = {e_16017, Value(0.26)}; invoke(t16218, NM(326), SITE(10400), t16219, uint32_t(2)); }); });
(void)({ const Value t16220 = c2_15675->v; ({ const Value t16221[] = {add(e_16017, Value(0.02)), Value(0.16)}; invoke(t16220, NM(276), SITE(10401), t16221, uint32_t(2)); }); });
}
}
(void)({ const Value t16222 = c2_15675->v; ({ const Value t16223[] = {Value(0.02), Value(0.03)}; invoke(t16222, NM(326), SITE(10402), t16223, uint32_t(2)); }); });
(void)({ const Value t16224 = c2_15675->v; ({ const Value t16225[] = {Value((-0.12)), Value(0.0)}; invoke(t16224, NM(276), SITE(10403), t16225, uint32_t(2)); }); });
(void)({ const Value t16226 = c2_15675->v; invoke(t16226, NM(291), SITE(10404), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15699, TX(967))) {
{
(void)({ const Value t16227 = other2_15700; set(c2_15675->v, NM(27), t16227, SITE(10405)); t16227; });
(void)({ const Value t16228 = c2_15675->v; invoke(t16228, NM(119), SITE(10406), nullptr, uint32_t(0)); });
(void)({ const Value t16229 = c2_15675->v; ({ const Value t16230[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16229, NM(324), SITE(10407), t16230, uint32_t(7)); }); });
(void)({ const Value t16231 = c2_15675->v; invoke(t16231, NM(204), SITE(10408), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16232 = get(q2_15681, NM(1019), SITE(10409)); !truthy(t16232) ? t16232 : Value(!equal(pat_15699, TX(903))); }))) {
{
(void)({ Value t16235 = c2_15675->v; ({ const Value t16234 = ({ const Value t16233[] = {hcol_15701, TX(987), Value(0.25)}; call(G.blend3_1968, undefined, t16233, uint32_t(3)); }); set(t16235, NM(27), t16234, SITE(10410)); t16234; }); });
(void)({ const Value t16236 = c2_15675->v; ({ const Value t16237[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t16236, NM(46), SITE(10411), t16237, uint32_t(4)); }); });
}
}
Value G23_16016 = ({ const Value t16238 = c2_15675->v; ({ const Value t16239[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t16238, NM(301), SITE(10412), t16239, uint32_t(4)); }); });
(void)({ const Value t16240 = G23_16016; ({ const Value t16241[] = {Value(0.0), TX(988)}; invoke(t16240, NM(45), SITE(10413), t16241, uint32_t(2)); }); });
(void)({ const Value t16242 = G23_16016; ({ const Value t16243[] = {Value(0.5), TX(921)}; invoke(t16242, NM(45), SITE(10414), t16243, uint32_t(2)); }); });
(void)({ const Value t16244 = G23_16016; ({ const Value t16245[] = {Value(1.0), TX(989)}; invoke(t16244, NM(45), SITE(10415), t16245, uint32_t(2)); }); });
(void)({ const Value t16246 = G23_16016; set(c2_15675->v, NM(27), t16246, SITE(10416)); t16246; });
(void)({ const Value t16247 = c2_15675->v; ({ const Value t16248[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t16247, NM(46), SITE(10417), t16248, uint32_t(4)); }); });
(void)({ const Value t16249 = c2_15675->v; invoke(t16249, NM(40), SITE(10418), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16250 = get(q2_15681, NM(1003), SITE(10419)); !truthy(t16250) ? t16250 : Value(fine2_15690); }))) {
{
(void)({ const Value t16251 = c2_15675->v; invoke(t16251, NM(119), SITE(10420), nullptr, uint32_t(0)); });
(void)f1107(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_15675);
(void)({ Value t16254 = c2_15675->v; ({ const Value t16253 = ({ const Value t16252[] = {hcol_15701, TX(954), Value(0.13)}; call(G.blend3_1968, undefined, t16252, uint32_t(3)); }); set(t16254, NM(27), t16253, SITE(10421)); t16253; }); });
(void)({ const Value t16255 = c2_15675->v; invoke(t16255, NM(204), SITE(10422), nullptr, uint32_t(0)); });
if (near14_15691) {
{
(void)({ const Value t16256 = c2_15675->v; invoke(t16256, NM(119), SITE(10423), nullptr, uint32_t(0)); });
{ double i_16018 = 0.0;
for (; (i_16018 < 12.0); (i_16018 = (i_16018 + 1.0))) {
{
double X_16019 = ((-0.14) + (0.24 * num(({ const Value t16258[] = {Value(i_16018), Value(93.0)}; call(G.hash_268, undefined, t16258, uint32_t(2)); })))); double Y_16020 = (0.06 + (0.13 * num(({ const Value t16259[] = {Value(i_16018), Value(94.0)}; call(G.hash_268, undefined, t16259, uint32_t(2)); }))));
(void)({ const Value t16260 = c2_15675->v; ({ const Value t16261[] = {Value(X_16019), Value(Y_16020)}; invoke(t16260, NM(326), SITE(10424), t16261, uint32_t(2)); }); });
(void)({ const Value t16262 = c2_15675->v; ({ const Value t16263[] = {Value((X_16019 + 0.03)), Value((Y_16020 + 0.01)), Value((X_16019 + 0.045)), Value((Y_16020 - 0.015))}; invoke(t16262, NM(327), SITE(10425), t16263, uint32_t(4)); }); });
}
} }
(void)({ const Value t16264 = TX(990); set(c2_15675->v, NM(289), t16264, SITE(10426)); t16264; });
(void)({ const double t16265 = 0.012; set(c2_15675->v, NM(290), Value(t16265), SITE(10427)); t16265; });
(void)({ const Value t16266 = c2_15675->v; invoke(t16266, NM(291), SITE(10428), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t16267 = get(q2_15681, NM(1019), SITE(10429)); !truthy(t16267) ? t16267 : Value(fine2_15690); }))) {
{
(void)({ const Value t16268 = base11_15698; set(c2_15675->v, NM(27), t16268, SITE(10430)); t16268; });
(void)({ const Value t16269 = c2_15675->v; invoke(t16269, NM(119), SITE(10431), nullptr, uint32_t(0)); });
for (Walk t16270(({ Arr* t16272 = array(4); t16272->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t16272->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t16272->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t16272, (truthy(get(q2_15681, NM(1045), SITE(10432))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t16272}; })); t16270.next();) { const Value t16271 = listOf(t16270.now()); Value X_16021 = element(t16271, 0.0); Value Y_16022 = element(t16271, 1.0); Value r4_16023 = element(t16271, 2.0);
{
(void)({ const Value t16273 = c2_15675->v; ({ const Value t16274[] = {add(X_16021, r4_16023), Y_16022}; invoke(t16273, NM(326), SITE(10433), t16274, uint32_t(2)); }); });
(void)({ const Value t16275 = c2_15675->v; ({ const Value t16276[] = {X_16021, Y_16022, r4_16023, Value(0.0), Value(G.TAU17_1953)}; invoke(t16275, NM(275), SITE(10434), t16276, uint32_t(5)); }); });
}
}
(void)({ const Value t16277 = c2_15675->v; invoke(t16277, NM(204), SITE(10435), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16278 = get(q2_15681, NM(1024), SITE(10436)); !truthy(t16278) ? t16278 : Value(!truthy(suit2_15695)); }))) {
{
(void)({ const Value t16279 = base11_15698; set(c2_15675->v, NM(27), t16279, SITE(10437)); t16279; });
(void)({ const Value t16280 = c2_15675->v; invoke(t16280, NM(119), SITE(10438), nullptr, uint32_t(0)); });
for (Walk t16281(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t16281.next();) { const Value t16282 = listOf(t16281.now()); Value X_16024 = element(t16282, 0.0); Value Y_16025 = element(t16282, 1.0); Value r4_16026 = element(t16282, 2.0);
{
(void)({ const Value t16283 = c2_15675->v; ({ const Value t16284[] = {add(X_16024, r4_16026), Y_16025}; invoke(t16283, NM(326), SITE(10439), t16284, uint32_t(2)); }); });
(void)({ const Value t16285 = c2_15675->v; ({ const Value t16286[] = {X_16024, Y_16025, r4_16026, Value(0.0), Value(G.TAU17_1953)}; invoke(t16285, NM(275), SITE(10440), t16286, uint32_t(5)); }); });
}
}
(void)({ const Value t16287 = c2_15675->v; invoke(t16287, NM(204), SITE(10441), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wing4 60095
Value f1136(bool far8_16143, double L5_16100, double rise_16103, Value S110_16106, Value a2_16069, Value flare_16073, Value ph1_16104, Value ph2_16105, Value w_16053, Value b_16070, Value F6_16108, Value q2_16041, Value S210_16107, Value c2_16035, bool near14_16049, Value back6_16062, bool fine2_16048, Value tipc_16063, double lw_16051, Value al_16091, Value line10_16052, Value o_16040) { Globals& G = *now_; 
double e_16144 = (far8_16143 ? (-0.46) : 0.36); double l1_16145 = (L5_16100 * 0.45); double l2_16146 = ((L5_16100 * 0.55) * rise_16103); Value W9_16147 = listed({Value(({ Value t16782 = ({ Value t16781 = element(S110_16106, 0.0); add(t16781, Value((num(({ const Value t16780[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_265, undefined, t16780, uint32_t(3)); })) * num(a2_16069)))); }); (num(t16782) - ((num(flare_16073) * 0.1) * L5_16100)); })), ({ Value t16786 = element(S110_16106, 1.0); add(t16786, Value((l1_16145 * num(({ Value t16785 = ({ const Value t16783[] = {ph1_16104}; call(G.sin5_1954, undefined, t16783, uint32_t(1)); }); add(t16785, Value((num(({ const Value t16784[] = {ph1_16104}; call(G.cos4_1955, undefined, t16784, uint32_t(1)); })) * e_16144))); }))))); })}); Value P1_16148 = listed({Value(({ Value t16787 = element(W9_16147, 0.0); (num(t16787) - (l2_16146 * ((0.42 + (0.3 * (1.0 - rise_16103))) - (num(flare_16073) * 0.1)))); })), ({ Value t16791 = element(W9_16147, 1.0); add(t16791, Value((l2_16146 * num(({ Value t16790 = ({ const Value t16788[] = {ph2_16105}; call(G.sin5_1954, undefined, t16788, uint32_t(1)); }); add(t16790, Value((num(({ const Value t16789[] = {ph2_16105}; call(G.cos4_1955, undefined, t16789, uint32_t(1)); })) * e_16144))); }))))); })});
Value G23_16149 = listed({({ const Value t16792[] = {element(S110_16106, 0.0), element(W9_16147, 0.0), w_16053}; call(G.mix3_265, undefined, t16792, uint32_t(3)); }), ({ const Value t16793[] = {Value(({ Value t16794 = element(S110_16106, 1.0); (num(t16794) - (num(b_16070) * 0.2)); })), element(W9_16147, 1.0), w_16053}; call(G.mix3_265, undefined, t16793, uint32_t(3)); })}); Value E2_16150 = listed({({ const Value t16795[] = {element(F6_16108, 0.0), element(P1_16148, 0.0), w_16053}; call(G.mix3_265, undefined, t16795, uint32_t(3)); }), ({ const Value t16796[] = {element(F6_16108, 1.0), element(P1_16148, 1.0), w_16053}; call(G.mix3_265, undefined, t16796, uint32_t(3)); })}); Value ch2_16151 = get(q2_16041, NM(1060), SITE(10738)); Value t1_16152 = listed({({ const Value t16797[] = {element(S210_16107, 0.0), Value(({ Value t16798 = element(W9_16147, 0.0); (num(t16798) - (num(ch2_16151) * 0.95)); })), w_16053}; call(G.mix3_265, undefined, t16797, uint32_t(3)); }), ({ const Value t16799[] = {element(S210_16107, 1.0), Value(({ Value t16800 = element(W9_16147, 1.0); (num(t16800) - ((l1_16145 * 0.02) * num(w_16053))); })), w_16053}; call(G.mix3_265, undefined, t16799, uint32_t(3)); })}); Value t2_16153 = listed({({ const Value t16801[] = {element(F6_16108, 0.0), ({ const Value t16802[] = {Value(({ Value t16803 = element(W9_16147, 0.0); (num(t16803) - (num(ch2_16151) * 0.75)); })), Value(({ Value t16804 = element(P1_16148, 0.0); (num(t16804) - (num(ch2_16151) * 0.25)); })), Value(0.55)}; call(G.mix3_265, undefined, t16802, uint32_t(3)); }), w_16053}; call(G.mix3_265, undefined, t16801, uint32_t(3)); }), ({ const Value t16805[] = {add(element(F6_16108, 1.0), Value(0.01)), ({ const Value t16806[] = {element(W9_16147, 1.0), element(P1_16148, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16806, uint32_t(3)); }), w_16053}; call(G.mix3_265, undefined, t16805, uint32_t(3)); })}); Value root_16154 = listed({Value(({ Value t16807 = element(S210_16107, 0.0); (num(t16807) - ((num(ch2_16151) * 0.15) * num(w_16053))); })), element(S210_16107, 1.0)});
(void)({ const Value t16808 = c2_16035; invoke(t16808, NM(119), SITE(10739), nullptr, uint32_t(0)); });
(void)({ const Value t16809 = c2_16035; ({ Arr* t16810 = array(1); spread(t16810, S110_16106); const Value t16810r = invoke(t16809, NM(326), SITE(10740), t16810->a, uint32_t(t16810->n)); keep(t16810); t16810r; }); });
(void)({ const Value t16811[] = {c2_16035, ({ Value t16813 = ({ const Value t16812[] = {element(S110_16106, 0.0), element(G23_16149, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16812, uint32_t(3)); }); add(t16813, Value((0.06 * num(a2_16069)))); }), ({ const Value t16814[] = {element(S110_16106, 1.0), element(G23_16149, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16814, uint32_t(3)); }), G23_16149}; call(G.curveTo_2004, undefined, t16811, uint32_t(4)); });
(void)({ const Value t16815[] = {c2_16035, ({ Value t16817 = ({ const Value t16816[] = {element(G23_16149, 0.0), element(E2_16150, 0.0), Value(0.4)}; call(G.mix3_265, undefined, t16816, uint32_t(3)); }); add(t16817, Value(((num(ch2_16151) * 0.14) * num(w_16053)))); }), ({ const Value t16818[] = {element(G23_16149, 1.0), element(E2_16150, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16818, uint32_t(3)); }), E2_16150}; call(G.curveTo_2004, undefined, t16815, uint32_t(4)); });
if (truthy(({ const Value t16819 = get(q2_16041, NM(1061), SITE(10741)); !truthy(t16819) ? t16819 : Value(near14_16049); }))) {
{
Value d_16156 = listed({Value(({ Value t16820 = element(E2_16150, 0.0); (num(t16820) - num(element(G23_16149, 0.0))); })), Value(({ Value t16821 = element(E2_16150, 1.0); (num(t16821) - num(element(G23_16149, 1.0))); }))});
{ double i_16157 = 1.0;
for (; (i_16157 <= 4.0); (i_16157 = (i_16157 + 1.0))) {
{
double s2_16158 = (1.0 - (i_16157 * 0.16));
(void)({ const Value t16823 = c2_16035; ({ const Value t16824[] = {Value(({ double t16828 = ({ Value t16826 = element(E2_16150, 0.0); (num(t16826) - (({ double t16825 = (num(element(d_16156, 0.0)) * 0.2); (t16825 * i_16157); }) * 0.55)); }); (t16828 - ({ double t16827 = (num(ch2_16151) * 0.1); (t16827 * i_16157); })); })), Value(({ Value t16830 = element(E2_16150, 1.0); (num(t16830) - (({ double t16829 = (num(element(d_16156, 1.0)) * 0.2); (t16829 * i_16157); }) * 0.6)); }))}; invoke(t16823, NM(276), SITE(10742), t16824, uint32_t(2)); }); });
(void)({ const Value t16831 = c2_16035; ({ const Value t16832[] = {Value(({ Value t16835 = ({ Value t16833 = element(G23_16149, 0.0); add(t16833, Value((num(element(d_16156, 0.0)) * (s2_16158 + 0.1)))); }); (num(t16835) - ({ double t16834 = (num(ch2_16151) * 0.2); (t16834 * (i_16157 + 0.3)); })); })), ({ Value t16836 = element(G23_16149, 1.0); add(t16836, Value((num(element(d_16156, 1.0)) * (s2_16158 + 0.06)))); })}; invoke(t16831, NM(276), SITE(10743), t16832, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t16837[] = {c2_16035, Value(({ Value t16839 = ({ const Value t16838[] = {element(E2_16150, 0.0), element(t2_16153, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16838, uint32_t(3)); }); (num(t16839) - (num(ch2_16151) * 0.1)); })), ({ const Value t16840[] = {element(E2_16150, 1.0), element(t2_16153, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16840, uint32_t(3)); }), t2_16153}; call(G.curveTo_2004, undefined, t16837, uint32_t(4)); });
(void)({ const Value t16841[] = {c2_16035, Value(({ Value t16843 = ({ const Value t16842[] = {element(t2_16153, 0.0), element(t1_16152, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16842, uint32_t(3)); }); (num(t16843) - (num(ch2_16151) * 0.12)); })), ({ const Value t16844[] = {element(t2_16153, 1.0), element(t1_16152, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16844, uint32_t(3)); }), t1_16152}; call(G.curveTo_2004, undefined, t16841, uint32_t(4)); });
(void)({ const Value t16845[] = {c2_16035, Value(({ Value t16847 = ({ const Value t16846[] = {element(t1_16152, 0.0), element(root_16154, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16846, uint32_t(3)); }); (num(t16847) - (num(ch2_16151) * 0.06)); })), ({ const Value t16848[] = {element(t1_16152, 1.0), element(root_16154, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16848, uint32_t(3)); }), root_16154}; call(G.curveTo_2004, undefined, t16845, uint32_t(4)); });
(void)({ const Value t16849 = c2_16035; invoke(t16849, NM(277), SITE(10744), nullptr, uint32_t(0)); });
Value col_16155 = (far8_16143 ? ({ const Value t16850[] = {back6_16062, TX(1016), Value(0.28)}; call(G.blend3_1968, undefined, t16850, uint32_t(3)); }) : back6_16062);
(void)f1134(2.0, fine2_16048, al_16091, c2_16035, line10_16052, lw_16051);
(void)({ const Value t16851 = col_16155; set(c2_16035, NM(27), t16851, SITE(10745)); t16851; });
(void)({ const Value t16852 = c2_16035; invoke(t16852, NM(204), SITE(10746), nullptr, uint32_t(0)); });
if (fine2_16048) {
{
(void)({ const Value t16853 = c2_16035; invoke(t16853, NM(35), SITE(10747), nullptr, uint32_t(0)); });
(void)({ const Value t16854 = c2_16035; invoke(t16854, NM(121), SITE(10748), nullptr, uint32_t(0)); });
Value g_16159 = ({ const Value t16855 = c2_16035; ({ const Value t16856[] = {element(G23_16149, 0.0), element(G23_16149, 1.0), element(E2_16150, 0.0), element(E2_16150, 1.0)}; invoke(t16855, NM(301), SITE(10749), t16856, uint32_t(4)); }); });
(void)({ const Value t16857 = g_16159; ({ const Value t16858[] = {Value(0.0), ({ const Value t16859[] = {tipc_16063, col_16155, Value(1.0)}; call(G.blend3_1968, undefined, t16859, uint32_t(3)); })}; invoke(t16857, NM(45), SITE(10750), t16858, uint32_t(2)); }); });
(void)({ const Value t16860 = g_16159; ({ const Value t16861[] = {Value(0.35), col_16155}; invoke(t16860, NM(45), SITE(10751), t16861, uint32_t(2)); }); });
(void)({ const Value t16862 = g_16159; ({ const Value t16863[] = {Value(0.62), (far8_16143 ? ({ const Value t16864[] = {tipc_16063, TX(1016), Value(0.2)}; call(G.blend3_1968, undefined, t16864, uint32_t(3)); }) : tipc_16063)}; invoke(t16862, NM(45), SITE(10752), t16863, uint32_t(2)); }); });
(void)({ const Value t16865 = g_16159; ({ const Value t16866[] = {Value(1.0), (far8_16143 ? ({ const Value t16867[] = {tipc_16063, TX(1016), Value(0.2)}; call(G.blend3_1968, undefined, t16867, uint32_t(3)); }) : tipc_16063)}; invoke(t16865, NM(45), SITE(10753), t16866, uint32_t(2)); }); });
if (less(w_16053, Value(0.3), 1)) {
{
(void)({ const Value t16868 = c2_16035; invoke(t16868, NM(119), SITE(10754), nullptr, uint32_t(0)); });
(void)({ const Value t16869 = c2_16035; ({ Arr* t16870 = array(1); spread(t16870, G23_16149); const Value t16870r = invoke(t16869, NM(326), SITE(10755), t16870->a, uint32_t(t16870->n)); keep(t16870); t16870r; }); });
(void)({ const Value t16871 = c2_16035; ({ const Value t16872[] = {add(({ Value t16874 = element(E2_16150, 0.0); add(t16874, Value((({ Value t16873 = element(E2_16150, 0.0); (num(t16873) - num(element(G23_16149, 0.0))); }) * 0.3))); }), ch2_16151), ({ Value t16876 = element(E2_16150, 1.0); add(t16876, Value((({ Value t16875 = element(E2_16150, 1.0); (num(t16875) - num(element(G23_16149, 1.0))); }) * 0.3))); })}; invoke(t16871, NM(276), SITE(10756), t16872, uint32_t(2)); }); });
(void)({ const Value t16877 = c2_16035; ({ const Value t16878[] = {Value(({ Value t16879 = element(E2_16150, 0.0); (num(t16879) - (num(ch2_16151) * 1.5)); })), element(E2_16150, 1.0)}; invoke(t16877, NM(276), SITE(10757), t16878, uint32_t(2)); }); });
(void)({ const Value t16880 = c2_16035; ({ const Value t16881[] = {Value(({ Value t16882 = element(G23_16149, 0.0); (num(t16882) - (num(ch2_16151) * 1.6)); })), element(G23_16149, 1.0)}; invoke(t16880, NM(276), SITE(10758), t16881, uint32_t(2)); }); });
(void)({ const Value t16883 = c2_16035; invoke(t16883, NM(277), SITE(10759), nullptr, uint32_t(0)); });
(void)({ const Value t16884 = g_16159; set(c2_16035, NM(27), t16884, SITE(10760)); t16884; });
(void)({ const Value t16885 = c2_16035; invoke(t16885, NM(204), SITE(10761), nullptr, uint32_t(0)); });
}
}
if ((near14_16049 && less(w_16053, Value(0.5), 1))) {
{
(void)({ const Value t16886 = TX(1017); set(c2_16035, NM(289), t16886, SITE(10762)); t16886; });
(void)({ const double t16887 = (lw_16051 * 0.9); set(c2_16035, NM(290), Value(t16887), SITE(10763)); t16887; });
(void)({ const Value t16888 = c2_16035; invoke(t16888, NM(119), SITE(10764), nullptr, uint32_t(0)); });
{ double i_16160 = 1.0;
for (; (i_16160 < 6.0); (i_16160 = (i_16160 + 1.0))) {
{
double s2_16161 = (i_16160 / 6.0);
(void)({ const Value t16890 = c2_16035; ({ const Value t16891[] = {Value(({ Value t16893 = ({ const Value t16892[] = {element(G23_16149, 0.0), element(E2_16150, 0.0), Value(s2_16161)}; call(G.mix3_265, undefined, t16892, uint32_t(3)); }); (num(t16893) - (num(ch2_16151) * 0.2)); })), ({ const Value t16894[] = {element(G23_16149, 1.0), element(E2_16150, 1.0), Value(s2_16161)}; call(G.mix3_265, undefined, t16894, uint32_t(3)); })}; invoke(t16890, NM(326), SITE(10765), t16891, uint32_t(2)); }); });
(void)({ const Value t16895 = c2_16035; ({ const Value t16896[] = {Value(({ Value t16898 = ({ const Value t16897[] = {element(t1_16152, 0.0), element(E2_16150, 0.0), Value(s2_16161)}; call(G.mix3_265, undefined, t16897, uint32_t(3)); }); (num(t16898) - (num(ch2_16151) * 0.2)); })), ({ const Value t16899[] = {element(t1_16152, 1.0), element(E2_16150, 1.0), Value(s2_16161)}; call(G.mix3_265, undefined, t16899, uint32_t(3)); })}; invoke(t16895, NM(276), SITE(10766), t16896, uint32_t(2)); }); });
Value X_16162 = ({ const Value t16900[] = {element(S110_16106, 0.0), element(G23_16149, 0.0), Value(s2_16161)}; call(G.mix3_265, undefined, t16900, uint32_t(3)); }); Value Y_16163 = ({ const Value t16901[] = {element(S110_16106, 1.0), element(G23_16149, 1.0), Value(s2_16161)}; call(G.mix3_265, undefined, t16901, uint32_t(3)); });
(void)({ const Value t16902 = c2_16035; ({ const Value t16903[] = {Value((num(X_16162) - (num(ch2_16151) * 0.4))), Y_16163}; invoke(t16902, NM(326), SITE(10767), t16903, uint32_t(2)); }); });
(void)({ const Value t16904 = c2_16035; ({ const Value t16905[] = {Value((num(X_16162) - (num(ch2_16151) * 1.1))), Y_16163}; invoke(t16904, NM(276), SITE(10768), t16905, uint32_t(2)); }); });
}
} }
(void)({ const Value t16906 = c2_16035; invoke(t16906, NM(291), SITE(10769), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16908 = ({ const Value t16907 = get(q2_16041, NM(1059), SITE(10770)); !truthy(t16907) ? t16907 : Value(near14_16049); }); !truthy(t16908) ? t16908 : Value(less(w_16053, Value(0.5), 1)); }))) {
{
(void)({ const Value t16909 = c2_16035; invoke(t16909, NM(119), SITE(10771), nullptr, uint32_t(0)); });
(void)({ const Value t16910 = c2_16035; ({ const Value t16911[] = {({ const Value t16912[] = {element(G23_16149, 0.0), element(E2_16150, 0.0), Value(0.9)}; call(G.mix3_265, undefined, t16912, uint32_t(3)); }), ({ const Value t16913[] = {element(G23_16149, 1.0), element(E2_16150, 1.0), Value(0.9)}; call(G.mix3_265, undefined, t16913, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU17_1953)}; invoke(t16910, NM(275), SITE(10772), t16911, uint32_t(5)); }); });
(void)({ const Value t16914 = f1131(TX(1018), o_16040); set(c2_16035, NM(27), t16914, SITE(10773)); t16914; });
(void)({ const Value t16915 = c2_16035; invoke(t16915, NM(204), SITE(10774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16916 = c2_16035; invoke(t16916, NM(40), SITE(10775), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nk2 60191
Value f1138(Value q2_16041, Value eat_16080, Value fly3_16054, Value N1_16111, Value ends4_16113, Value H7_16044, Value c2_16035, Value a2_16069, Value b_16070, Value bx4_16067, Value ct_16076, Value st6_16077, double by3_16074) { Globals& G = *now_; 
double e_16174 = (truthy(({ const Value t16974 = get(q2_16041, NM(640), SITE(10805)); !truthy(t16974) ? t16974 : Value(less(eat_16080, Value(0.5), 0)); })) ? (1.0 - num(fly3_16054)) : 0.0); Value mxx_16175 = ({ const Value t16975[] = {element(N1_16111, 0.0), element(ends4_16113, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16975, uint32_t(3)); }); Value myy_16176 = ({ const Value t16976[] = {element(N1_16111, 1.0), element(ends4_16113, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16976, uint32_t(3)); }); Value p_16177 = (truthy(({ const Value t16983 = get(q2_16041, NM(640), SITE(10806)); !truthy(t16983) ? t16983 : Value(less(eat_16080, Value(0.5), 0)); })) ? listed({N1_16111, listed({({ Value t16977 = element(N1_16111, 0.0); add(t16977, Value(((((0.13 * e_16174) + (0.06 * num(fly3_16054))) * num(H7_16044)) * 0.9))); }), ({ const Value t16978[] = {element(N1_16111, 1.0), element(ends4_16113, 1.0), ({ const Value t16979[] = {Value((-0.12)), Value(0.22), Value(e_16174)}; call(G.mix3_265, undefined, t16979, uint32_t(3)); })}; call(G.mix3_265, undefined, t16978, uint32_t(3)); })}), listed({Value(({ double t16980 = (num(mxx_16175) - ((0.05 * num(H7_16044)) * e_16174)); (t16980 - ((0.02 * num(fly3_16054)) * num(H7_16044))); })), ({ const Value t16981[] = {element(N1_16111, 1.0), element(ends4_16113, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16981, uint32_t(3)); })}), ends4_16113}) : listed({N1_16111, listed({add(mxx_16175, Value(({ double t16982 = (0.035 * num(H7_16044)); (t16982 * (1.0 - num(fly3_16054))); }))), myy_16176}), ends4_16113}));
(void)({ Value t16991 = ({ Arr* t16984 = array(2); t16984->push(f1132(Value((num(a2_16069) * 0.2)), Value(0.0), bx4_16067, ct_16076, st6_16077, by3_16074)); spread(t16984, p_16177); Value{t16984}; }); f1088(c2_16035, t16991, ({ Arr* t16985 = array(4); t16985->push(Value((num(b_16070) * 0.8))); t16985->push(({ const Value t16986[] = {Value((num(get(q2_16041, NM(126), SITE(10807))) * 1.7)), Value((num(b_16070) * 0.5))}; call(G.max5_1957, undefined, t16986, uint32_t(2)); })); spread(t16985, ({ const Value t16989 = ({ const Value t16987 = p_16177; ({ const Value t16988[] = {Value(2.0)}; invoke(t16987, NM(74), SITE(10808), t16988, uint32_t(1)); }); }); ({ const Value t16990[] = {Value(function(w1139, "", 0, {q2_16041}, 2))}; invoke(t16989, NM(16), SITE(10809), t16990, uint32_t(1)); }); })); t16985->push(Value((num(get(q2_16041, NM(126), SITE(10810))) * 0.95))); Value{t16985}; })); });
return undefined;
}
// natural 61613
Value f1178(Value o_16579, Value dry6_16580) { Globals& G = *now_; 
Value r4_16581 = ({ const Value t18267[] = {element(o_16579, 0.0)}; call(G.lin_2053, undefined, t18267, uint32_t(1)); }); Value g_16582 = ({ const Value t18268[] = {element(o_16579, 1.0)}; call(G.lin_2053, undefined, t18268, uint32_t(1)); }); Value b_16583 = ({ const Value t18269[] = {element(o_16579, 2.0)}; call(G.lin_2053, undefined, t18269, uint32_t(1)); }); double l_16584 = Jcbrt(({ double t18271 = ({ double t18270 = (0.4122214708 * num(r4_16581)); (t18270 + (0.5363325363 * num(g_16582))); }); (t18271 + (0.0514459929 * num(b_16583))); })); double m3_16585 = Jcbrt(({ double t18273 = ({ double t18272 = (0.2119034982 * num(r4_16581)); (t18272 + (0.6806995451 * num(g_16582))); }); (t18273 + (0.1073969566 * num(b_16583))); })); double s2_16586 = Jcbrt(({ double t18275 = ({ double t18274 = (0.0883024619 * num(r4_16581)); (t18274 + (0.2817188376 * num(g_16582))); }); (t18275 + (0.6299787005 * num(b_16583))); }));
double L5_16587 = (((0.2104542553 * l_16584) + (0.793617785 * m3_16585)) - (0.0040720468 * s2_16586)); double A3_16588 = (((1.9779984951 * l_16584) - (2.428592205 * m3_16585)) + (0.4505937099 * s2_16586)); double B14_16589 = (((0.0259040371 * l_16584) + (0.7827717662 * m3_16585)) - (0.808675766 * s2_16586)); double C7_16590 = Jhypot(A3_16588, B14_16589);
if (((L5_16587 < 0.05) || (C7_16590 < 0.004))) {
return o_16579;
}
double h4_16591 = (std::atan2(B14_16589, A3_16588) / G.DEG_2057);
if ((h4_16591 < 0.0)) {
(void)(h4_16591 = (h4_16591 + 360.0));
}
double green5_16592 = ({ Value t18278 = ({ const Value t18276[] = {Value(h4_16591), Value(102.0), Value(112.0)}; call(G.step_2055, undefined, t18276, uint32_t(3)); }); (num(t18278) * (1.0 - num(({ const Value t18277[] = {Value(h4_16591), Value(152.0), Value(170.0)}; call(G.step_2055, undefined, t18277, uint32_t(3)); })))); }); double wan_16593 = (truthy(dry6_16580) ? ({ Value t18281 = ({ const Value t18279[] = {Value(h4_16591), Value(66.0), Value(78.0)}; call(G.step_2055, undefined, t18279, uint32_t(3)); }); (num(t18281) * (1.0 - num(({ const Value t18280[] = {Value(h4_16591), Value(102.0), Value(112.0)}; call(G.step_2055, undefined, t18280, uint32_t(3)); })))); }) : 0.0);
if (((green5_16592 + wan_16593) < 0.002)) {
return o_16579;
}
double q2_16594 = (C7_16590 / L5_16587); double q22_16595 = ({ double t18284 = (q2_16594 + ((num(({ const Value t18282[] = {Value(q2_16594), Value(0.095), Value(0.42)}; call(G.knee_2056, undefined, t18282, uint32_t(3)); })) - q2_16594) * green5_16592)); (t18284 + ((num(({ const Value t18283[] = {Value(q2_16594), Value(0.075), Value(0.45)}; call(G.knee_2056, undefined, t18283, uint32_t(3)); })) - q2_16594) * wan_16593)); }); double h22_16596 = ((h4_16591 > 124.0) ? ({ double t18286 = h4_16591; (t18286 + (({ double t18285 = (124.0 + ((h4_16591 - 124.0) * 0.35)); (t18285 - h4_16591); }) * green5_16592)); }) : h4_16591); double a2_16597 = ((q22_16595 * L5_16587) * std::cos((h22_16596 * G.DEG_2057))); double e_16598 = ((q22_16595 * L5_16587) * std::sin((h22_16596 * G.DEG_2057)));
double l1_16599 = Jpow(((L5_16587 + (0.3963377774 * a2_16597)) + (0.2158037573 * e_16598)), 3.0); double m1_16600 = Jpow(((L5_16587 - (0.1055613458 * a2_16597)) - (0.0638541728 * e_16598)), 3.0); double s1_16601 = Jpow(((L5_16587 - (0.0894841775 * a2_16597)) - (1.291485548 * e_16598)), 3.0);
return listed({({ const Value t18287[] = {Value((((4.0767416621 * l1_16599) - (3.3077115913 * m1_16600)) + (0.2309699292 * s1_16601)))}; call(G.out2_2054, undefined, t18287, uint32_t(1)); }), ({ const Value t18288[] = {Value(((((-1.2684380046) * l1_16599) + (2.6097574011 * m1_16600)) - (0.3413193965 * s1_16601)))}; call(G.out2_2054, undefined, t18288, uint32_t(1)); }), ({ const Value t18289[] = {Value(((((-0.0041960863) * l1_16599) - (0.7034186147 * m1_16600)) + (1.707614701 * s1_16601)))}; call(G.out2_2054, undefined, t18289, uint32_t(1)); })});
}
// function 64209
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17499 = c.fn->held_()[0]; const Value a2_17507 = c.fn->held_()[1]; const Value home2_17508 = c.fn->held_()[2];  
{ double i_17509 = 0.0;
for (; ({ double t20600 = i_17509; less(Value(t20600), ({ const Value t20598 = S44_17499; ({ const Value t20599[] = {Value(4.0), Value(6.0)}; invoke(t20598, NM(1137), SITE(12994), t20599, uint32_t(2)); }); }), 0); }); (i_17509 = (i_17509 + 1.0))) {
{
(void)(co_await Each{({ const Value t20601 = S44_17499; ({ const Value t20602[] = {({ const Value t20603 = S44_17499; ({ const Value t20604[] = {Value(0.4), Value(2.6)}; invoke(t20603, NM(126), SITE(12995), t20604, uint32_t(2)); }); })}; invoke(t20601, NM(859), SITE(12996), t20602, uint32_t(1)); }); })});
Value n3_17510 = ({ const Value t20605 = S44_17499; ({ const Value t20606[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20605, NM(1137), SITE(12997), t20606, uint32_t(3)); }); });
{ double e_17511 = 0.0;
for (; less(Value(e_17511), n3_17510, 0); (e_17511 = (e_17511 + 1.0))) {
(void)(co_await Each{({ const Value t20608[] = {S44_17499, a2_17507, Value(({ double t20613 = (num(home2_17508) - 0.3); Jmax(t20613, ({ Value t20612 = add(home2_17508, Value(0.45)); Jmin(num(t20612), num(({ Value t20611 = get(a2_17507, NM(7), SITE(12998)); add(t20611, ({ const Value t20609 = S44_17499; ({ const Value t20610[] = {Value((-0.5)), Value(0.5)}; invoke(t20609, NM(126), SITE(12999), t20610, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t20614 = S44_17499; ({ const Value t20615[] = {Value(0.16), Value(0.42)}; invoke(t20614, NM(126), SITE(13000), t20615, uint32_t(2)); }); })}; call(G.hop_7541, undefined, t20608, uint32_t(5)); })});
} }
if (truthy(({ const Value t20616 = S44_17499; ({ const Value t20617[] = {Value(0.4)}; invoke(t20616, NM(124), SITE(13001), t20617, uint32_t(1)); }); }))) {
{
(void)({ const double t20618 = 1.0; set(a2_17507, NM(1006), Value(t20618), SITE(13002)); t20618; });
(void)(co_await Each{({ const Value t20619 = S44_17499; ({ const Value t20620[] = {({ const Value t20621 = S44_17499; ({ const Value t20622[] = {Value(1.0), Value(2.0)}; invoke(t20621, NM(126), SITE(13003), t20622, uint32_t(2)); }); })}; invoke(t20619, NM(859), SITE(13004), t20620, uint32_t(1)); }); })});
(void)({ const double t20623 = 0.0; set(a2_17507, NM(1006), Value(t20623), SITE(13005)); t20623; });
}
}
if (truthy(({ const Value t20624 = S44_17499; ({ const Value t20625[] = {Value(0.35)}; invoke(t20624, NM(124), SITE(13006), t20625, uint32_t(1)); }); }))) {
(void)({ const Value t20626 = S44_17499; ({ const Value t20627[] = {TX(1146), Value((-24.0)), a2_17507, Value(0.0)}; invoke(t20626, NM(1122), SITE(13007), t20627, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64284
Value w1358(const Call& c) { (void)c;     Value a2_17528 = c[0]; 
return ({ const Value t20744 = a2_17528; ({ const Value t20745[] = {Value(1.0), made(SHAPE(271), {Value(1.7)})}; invoke(t20744, NM(143), SITE(13086), t20745, uint32_t(2)); }); });
}
// function 64401
Value w1380(const Call& c) { (void)c;   const Value S44_17571 = c.fn->held_()[0];  Value a2_17578 = c[0]; 
return ({ const Value t21014 = a2_17578; ({ const Value t21015[] = {TX(1239), ({ const Value t21016 = S44_17571; ({ const Value t21017[] = {Value(6.0), Value(11.0)}; invoke(t21016, NM(126), SITE(13269), t21017, uint32_t(2)); }); })}; invoke(t21014, NM(1140), SITE(13270), t21015, uint32_t(2)); }); });
}
// function 64477
Value w1400(const Call& c) { (void)c;   const Value c2_17602 = c.fn->held_()[0];   
return ({ const Value t21185 = c2_17602; ({ const Value t21186[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t21185, NM(529), SITE(13378), t21186, uint32_t(1)); }); });
}
// n 64667
Value w1428(const Call& c) { (void)c;     Value S44_17668 = c[0]; 
return ({ const Value t21585 = S44_17668; ({ const Value t21586[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t21585, NM(1137), SITE(13651), t21586, uint32_t(3)); }); });
}
// function 66044
static Sleeper g1625(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18101 = c.fn->held_()[0]; const Value b_18104 = c.fn->held_()[1]; const Value x_18106 = c.fn->held_()[2]; Box* i_18105 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t24574 = S44_18101; ({ const Value t24575[] = {Value(0.3)}; invoke(t24574, NM(859), SITE(15687), t24575, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24576 = b_18104; ({ const Value t24577[] = {add(x_18106, Value((truthy(double(i32(num(i_18105->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_2175, NM(784), SITE(15688)), made(SHAPE(282), {Value(true)})}; invoke(t24576, NM(1136), SITE(15689), t24577, uint32_t(3)); }); })});
co_return undefined;
}
Value w1625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66211
Value w1636(const Call& c) { (void)c;   const Value S44_18134 = c.fn->held_()[0];  Value b_18140 = c[0]; Value i_18141 = c[1]; 
return ({ const Value t25011 = b_18140; ({ const Value t25012[] = {Value(({ double t25013 = (num(get(S44_18134, NM(7), SITE(15992))) - 2.0); (t25013 + (num(i_18141) * 0.9)); })), get(b_18140, NM(522), SITE(15993)), made(SHAPE(271), {Value(2.2)})}; invoke(t25011, NM(1136), SITE(15994), t25012, uint32_t(3)); }); });
}
// function 67421
static Sleeper g1779(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18522 = c[0]; 
Value T6_18523 = ({ const Value t27392 = get(S44_18522, NM(1093), SITE(17556)); ({ const Value t27393[] = {S44_18522, get(S44_18522, NM(7), SITE(17557))}; invoke(t27392, NM(1174), SITE(17558), t27393, uint32_t(2)); }); });
if (!truthy(T6_18523)) {
co_return undefined;
}
Value m3_18524 = ({ const Value t27394 = S44_18522; ({ const Value t27395[] = {({ const Value t27396 = S44_18522; ({ const Value t27397[] = {TX(1346), TX(1123)}; invoke(t27396, NM(1137), SITE(17559), t27397, uint32_t(2)); }); }), TX(13)}; invoke(t27394, NM(1138), SITE(17560), t27395, uint32_t(2)); }); }); Value k_18525 = ({ const Value t27398 = S44_18522; ({ const Value t27399[] = {TX(1578), TX(13)}; invoke(t27398, NM(1138), SITE(17561), t27399, uint32_t(2)); }); }); const Value t27401 = listOf(({ const Value t27400[] = {T6_18523}; call(G.seats2_2163, undefined, t27400, uint32_t(1)); })); Value p_18526 = element(t27401, 0.0); Value q2_18527 = element(t27401, 1.0);
(void)({ const Value t27402 = ({ 0.0; undefined; }); set(m3_18524, NM(84), t27402, SITE(17562)); t27402; });
(void)({ const Value t27403 = k_18525; const Value t27405 = get(t27403, NM(7), SITE(17563)); const double t27406 = (num(t27405) - 0.7); set(t27403, NM(7), Value(t27406), SITE(17564)); t27406; });
(void)(co_await Each{({ const Value t27407 = S44_18522; ({ const Value t27408[] = {({ const Value t27409 = m3_18524; ({ const Value t27410[] = {element(p_18526, 0.0), element(p_18526, 1.0), G.slow2_2169}; invoke(t27409, NM(1136), SITE(17565), t27410, uint32_t(3)); }); }), ({ const Value t27411 = k_18525; ({ const Value t27412[] = {add(get(T6_18523, NM(7), SITE(17566)), Value(1.7)), Value((G.TZ_2130 - 0.3)), G.slow2_2169}; invoke(t27411, NM(1136), SITE(17567), t27412, uint32_t(3)); }); })}; invoke(t27407, NM(292), SITE(17568), t27408, uint32_t(2)); }); })});
(void)({ const Value t27413 = element(p_18526, 2.0); set(m3_18524, NM(370), t27413, SITE(17569)); t27413; });
(void)({ const Value t27415 = ({ const Value t27414 = TX(1324); set(m3_18524, NM(361), t27414, SITE(17570)); t27414; }); set(m3_18524, NM(698), t27415, SITE(17571)); t27415; });
(void)({ const double t27416 = (-1.0); set(k_18525, NM(370), Value(t27416), SITE(17572)); t27416; });
{ double i_18528 = 0.0;
for (; (i_18528 < 4.0); (i_18528 = (i_18528 + 1.0))) {
{
(void)(co_await Each{({ const Value t27418 = S44_18522; ({ const Value t27419[] = {({ const Value t27420 = m3_18524; ({ const Value t27421[] = {({ const Value t27422 = S44_18522; ({ const Value t27423[] = {TX(1727), TX(1468), TX(1324)}; invoke(t27422, NM(1137), SITE(17573), t27423, uint32_t(3)); }); }), Value(4.0), made(SHAPE(185), {TX(1144), TX(1728)})}; invoke(t27420, NM(1140), SITE(17574), t27421, uint32_t(3)); }); }), ({ const Value t27424 = k_18525; ({ const Value t27425[] = {({ const Value t27426 = S44_18522; ({ const Value t27427[] = {TX(1408), TX(1076), TX(1240), TX(117)}; invoke(t27426, NM(1137), SITE(17575), t27427, uint32_t(4)); }); }), Value(4.0), made(SHAPE(185), {(truthy(({ const Value t27428 = S44_18522; ({ const Value t27429[] = {Value(0.5)}; invoke(t27428, NM(124), SITE(17576), t27429, uint32_t(1)); }); })) ? TX(1144) : ({ 0.0; undefined; })), TX(1729)})}; invoke(t27424, NM(1140), SITE(17577), t27425, uint32_t(3)); }); })}; invoke(t27418, NM(292), SITE(17578), t27419, uint32_t(2)); }); })});
if (truthy(({ const Value t27430 = S44_18522; ({ const Value t27431[] = {Value(0.6)}; invoke(t27430, NM(124), SITE(17579), t27431, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27432[] = {S44_18522, k_18525, ({ Value t27435 = get(T6_18523, NM(7), SITE(17580)); add(t27435, ({ const Value t27433 = S44_18522; ({ const Value t27434[] = {Value(1.7), Value(3.2)}; invoke(t27433, NM(126), SITE(17581), t27434, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_7552, undefined, t27432, uint32_t(4)); })});
}
}
} }
(void)({ q2_18527; undefined; });
(void)({ const double t27436 = 0.0; set(m3_18524, NM(698), Value(t27436), SITE(17582)); t27436; });
(void)({ const Value t27437 = TX(509); set(m3_18524, NM(361), t27437, SITE(17583)); t27437; });
(void)(co_await Each{({ const Value t27438 = m3_18524; ({ const Value t27439[] = {add(get(T6_18523, NM(7), SITE(17584)), Value(1.2)), Value(24.2), G.slow2_2169}; invoke(t27438, NM(1136), SITE(17585), t27439, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27440 = S44_18522; ({ const Value t27441[] = {({ const Value t27442 = m3_18524; ({ const Value t27443[] = {Value(1.0), G.slow2_2169}; invoke(t27442, NM(143), SITE(17586), t27443, uint32_t(2)); }); }), ({ const Value t27444 = k_18525; ({ const Value t27445[] = {Value(1.0), G.slow2_2169}; invoke(t27444, NM(143), SITE(17587), t27445, uint32_t(2)); }); })}; invoke(t27440, NM(292), SITE(17588), t27441, uint32_t(2)); }); })});
co_return undefined;
}
Value w1779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67621
Value w1806(const Call& c) { (void)c;   const Value S44_18585 = c.fn->held_()[0];  Value q2_18592 = c[0]; 
(void)({ const bool t27927 = true; set(q2_18592, NM(1144), Value(t27927), SITE(17873)); t27927; });
(void)({ const Value t27928 = S44_18585; ({ const Value t27929[] = {TX(25), get(q2_18592, NM(7), SITE(17874)), get(q2_18592, NM(522), SITE(17875)), Value(90.0), made(SHAPE(357), {get(q2_18592, NM(111), SITE(17876)), get(q2_18592, NM(792), SITE(17877))})}; invoke(t27928, NM(1149), SITE(17878), t27929, uint32_t(5)); }); });
return undefined;
}
// function 67889
Value w1827(const Call& c) { (void)c;   const Value S44_18663 = c.fn->held_()[0]; const Value t0_18675 = c.fn->held_()[1]; const Value T6_18674 = c.fn->held_()[2];   
return Value(less(Value((num(get(S44_18663, NM(174), SITE(18196))) - num(t0_18675))), T6_18674, 1));
}
// function 69398
Value w1882(const Call& c) { (void)c;     Value a2_18847 = c[0]; 
return ({ const Value t29479 = a2_18847; ({ const Value t29480[] = {TX(637), Value(4.0)}; invoke(t29479, NM(1140), SITE(18914), t29480, uint32_t(2)); }); });
}
// h4 80260
Value f2167(double e_21311, Value hash3_21262, Value sd_21267, Box* i_21305) { 
return ({ const Value t34448[] = {sd_21267, Value((1762.0 + e_21311)), i_21305->v}; call(hash3_21262, undefined, t34448, uint32_t(3)); });
}
// function 80353
Value w2186(const Call& c) { (void)c;   const Value loose3_21350 = c.fn->held_()[0]; const Value S44_21333 = c.fn->held_()[1];  Value q2_21427 = c[0]; 
return Value((less(get(q2_21427, NM(452), SITE(22311)), Value(0.3), 1) && !truthy(f2180(q2_21427, S44_21333))));
}
// beams 81401
Value f2270(Value K2_22053, double wood5_22054) { Globals& G = *now_; 
const Value t35768 = K2_22053; needObject(t35768); Value c2_22055 = get(t35768, NM(186), SITE(22780)); Value css12_22056 = get(t35768, NM(479), SITE(22781)); Value L5_22057 = get(t35768, NM(207), SITE(22782)); Value here3_22058 = get(t35768, NM(504), SITE(22783)); Value PX_22059 = get(t35768, NM(523), SITE(22784)); Value PY_22060 = get(t35768, NM(524), SITE(22785)); Value s2_22061 = get(t35768, NM(103), SITE(22786)); Value f3_22062 = get(t35768, NM(116), SITE(22787)); Value dz_22063 = get(t35768, NM(517), SITE(22788)); Value box11_22064 = get(t35768, NM(488), SITE(22789)); Value right3_22065 = get(t35768, NM(526), SITE(22790)); Value world_22066 = get(t35768, NM(515), SITE(22791)); double thick_22067 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_22058, NM(730), SITE(22792))))) * 260.0))); double a2_22068 = ({ double t35779 = ({ double t35777 = ({ double t35775 = ({ double t35772 = ({ double t35770 = (wood5_22054 * num(get(L5_22057, NM(513), SITE(22793)))); (t35770 * num(({ const Value t35769[] = {get(L5_22057, NM(547), SITE(22794)), Value((-0.2)), Value(3.5)}; call(G.ease_267, undefined, t35769, uint32_t(3)); }))); }); (t35772 * (1.0 - num(({ const Value t35771[] = {get(L5_22057, NM(547), SITE(22795)), Value(26.0), Value(42.0)}; call(G.ease_267, undefined, t35771, uint32_t(3)); })))); }); (t35775 * num(({ const Value t35773[] = {Value((((thick_22067 - 0.03) * 2.2) + (0.5 * num(({ const Value t35774 = get(K2_22053, NM(1450), SITE(22796)); truthy(t35774) ? t35774 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t35773, uint32_t(1)); }))); }); (t35777 * (1.0 - num(({ const Value t35776[] = {get(L5_22057, NM(1255), SITE(22797)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t35776, uint32_t(3)); })))); }); (t35779 * (1.0 - num(({ const Value t35778[] = {get(K2_22053, NM(296), SITE(22798)), Value(45.0), Value(80.0)}; call(G.ease_267, undefined, t35778, uint32_t(3)); })))); });
if ((a2_22068 < 0.02)) {
return undefined;
}
if (truthy(get(K2_22053, NM(1408), SITE(22799)))) {
return undefined;
}
Value V5_22069 = f2269(K2_22053); double z_22070 = 64.0; Value Z7_22071 = add(Value(z_22070), dz_22063); double m3_22072 = (num(f3_22062) / num(Z7_22071)); double G23_22073 = 13.0; double i0_22074 = (std::floor(((num(s2_22061) - (({ Value t35781 = ({ const Value t35780[] = {s2_22061, Value(z_22070)}; call(PX_22059, undefined, t35780, uint32_t(2)); }); (num(t35781) - num(get(box11_22064, NM(7), SITE(22800)))); }) / m3_22072)) / G23_22073)) - 9.0); double i1_22075 = (std::ceil((num(add(s2_22061, Value(((num(right3_22065) - num(({ const Value t35782[] = {s2_22061, Value(z_22070)}; call(PX_22059, undefined, t35782, uint32_t(2)); }))) / m3_22072)))) / G23_22073)) + 9.0); double si_22076 = std::sin(Jmax(num(get(V5_22069, NM(547), SITE(22801))), 0.02)); bool toward3_22077 = less(get(V5_22069, NM(1136), SITE(22802)), Value(0.0), 1); double wide4_22078 = ((num(right3_22065) - num(get(box11_22064, NM(7), SITE(22803)))) * 0.75);
{ double i_22079 = i0_22074;
for (; (i_22079 <= i1_22075); (i_22079 = (i_22079 + 1.0))) {
{
Value r4_22080 = ({ const Value t35784[] = {get(world_22066, NM(516), SITE(22804)), Value(891.0), Value(i_22079)}; call(G.hash_268, undefined, t35784, uint32_t(3)); });
if (less(r4_22080, Value(0.62), 1)) {
continue;
}
double X_22081 = (num(({ double t35786 = i_22079; add(Value(t35786), ({ const Value t35785[] = {get(world_22066, NM(516), SITE(22805)), Value(892.0), Value(i_22079)}; call(G.hash_268, undefined, t35785, uint32_t(3)); })); })) * G23_22073); double high4_22082 = (4.0 + (6.0 * num(({ const Value t35787[] = {get(world_22066, NM(516), SITE(22806)), Value(893.0), Value(i_22079)}; call(G.hash_268, undefined, t35787, uint32_t(3)); }))));
if (less(({ Value t35789; t35789 = ({ const Value t35790 = get(K2_22053, NM(104), SITE(22807)); if (t35790.none()) goto L35788; const Value t35791 = get(t35790, NM(531), SITE(22808)); if (t35791.none()) goto L35788; ({ const Value t35792[] = {Value(X_22081), Value(z_22070)}; call(t35791, t35790, t35792, uint32_t(2)); }); }); L35788: t35789; }), Value(3.0), 1)) {
continue;
}
Value x02_22083 = ({ const Value t35793[] = {Value(X_22081), Value(z_22070)}; call(PX_22059, undefined, t35793, uint32_t(2)); }); Value y02_22084 = ({ const Value t35794[] = {add(({ const Value t35795 = world_22066; ({ const Value t35796[] = {Value(X_22081)}; invoke(t35795, NM(42), SITE(22809), t35796, uint32_t(1)); }); }), Value(high4_22082)), Value(z_22070)}; call(PY_22060, undefined, t35794, uint32_t(2)); }); double t_22085 = Jmin(Jmin((high4_22082 / si_22076), 75.0), (toward3_22077 ? ({ double t35797 = (num(Z7_22071) - 24.0); (t35797 / num(get(V5_22069, NM(1136), SITE(22810)))); }) : 75.0)); double k_22086 = (num(Z7_22071) / (num(Z7_22071) - (t_22085 * num(get(V5_22069, NM(1136), SITE(22811)))))); Value x12_22087 = ({ Value t35798 = get(V5_22069, NM(7), SITE(22812)); add(t35798, Value(((num(x02_22083) - num(get(V5_22069, NM(7), SITE(22813)))) * k_22086))); }); Value y12_22088 = ({ Value t35799 = get(V5_22069, NM(8), SITE(22814)); add(t35799, Value(((num(y02_22084) - num(get(V5_22069, NM(8), SITE(22815)))) * k_22086))); }); double w_22089 = ((0.5 + (1.9 * num(r4_22080))) * m3_22072);
if (((Jmax(num(x02_22083), num(x12_22087)) < (num(get(box11_22064, NM(7), SITE(22816))) - 40.0)) || less(Value(Jmin(num(x02_22083), num(x12_22087))), add(right3_22065, Value(40.0)), 1))) {
continue;
}
double dx_22090 = (num(x12_22087) - num(x02_22083)); double dy_22091 = (num(y12_22088) - num(y02_22084)); double len3_22092 = Jhypot(dx_22090, dy_22091);
if ((len3_22092 < 6.0)) {
continue;
}
double nx_22093 = ((-dy_22091) / len3_22092); double ny_22094 = (dx_22090 / len3_22092); double far8_22095 = (({ double t35800 = (num(x02_22083) - num(get(V5_22069, NM(7), SITE(22817)))); Jhypot(t35800, (num(y02_22084) - num(get(V5_22069, NM(8), SITE(22818))))); }) / wide4_22078); double al_22096 = (a2_22068 * (toward3_22077 ? (0.35 + (0.65 * std::exp(((-far8_22095) * far8_22095)))) : 0.3)); Value g_22097 = ({ const Value t35801 = c2_22055; ({ const Value t35802[] = {x02_22083, y02_22084, x12_22087, y12_22088}; invoke(t35801, NM(301), SITE(22819), t35802, uint32_t(4)); }); });
for (Walk t35803(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t35803.next();) { const Value t35804 = listOf(t35803.now()); Value u_22098 = element(t35804, 0.0); Value q2_22099 = element(t35804, 1.0);
(void)({ const Value t35805 = g_22097; ({ const Value t35806[] = {u_22098, ({ const Value t35807[] = {get(L5_22057, NM(349), SITE(22820)), Value((num(q2_22099) * al_22096))}; call(css12_22056, undefined, t35807, uint32_t(2)); })}; invoke(t35805, NM(45), SITE(22821), t35806, uint32_t(2)); }); });
}
(void)({ const Value t35808 = g_22097; set(c2_22055, NM(27), t35808, SITE(22822)); t35808; });
for (Walk t35809(listed({Value(1.0), Value(0.55)})); t35809.next();) { Value e_22100 = t35809.now();
{
double p_22101 = (w_22089 * num(e_22100)); double q2_22102 = (p_22101 * k_22086);
(void)({ const Value t35810 = c2_22055; invoke(t35810, NM(119), SITE(22823), nullptr, uint32_t(0)); });
(void)({ const Value t35811 = c2_22055; ({ const Value t35812[] = {Value((num(x02_22083) - (nx_22093 * p_22101))), Value((num(y02_22084) - (ny_22094 * p_22101)))}; invoke(t35811, NM(326), SITE(22824), t35812, uint32_t(2)); }); });
(void)({ const Value t35813 = c2_22055; ({ const Value t35814[] = {add(x02_22083, Value((nx_22093 * p_22101))), add(y02_22084, Value((ny_22094 * p_22101)))}; invoke(t35813, NM(276), SITE(22825), t35814, uint32_t(2)); }); });
(void)({ const Value t35815 = c2_22055; ({ const Value t35816[] = {add(x12_22087, Value((nx_22093 * q2_22102))), add(y12_22088, Value((ny_22094 * q2_22102)))}; invoke(t35815, NM(276), SITE(22826), t35816, uint32_t(2)); }); });
(void)({ const Value t35817 = c2_22055; ({ const Value t35818[] = {Value((num(x12_22087) - (nx_22093 * q2_22102))), Value((num(y12_22088) - (ny_22094 * q2_22102)))}; invoke(t35817, NM(276), SITE(22827), t35818, uint32_t(2)); }); });
(void)({ const Value t35819 = c2_22055; invoke(t35819, NM(277), SITE(22828), nullptr, uint32_t(0)); });
(void)({ const Value t35820 = c2_22055; invoke(t35820, NM(204), SITE(22829), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 83944
Value w2378(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39003 = c2_22187->v; invoke(t39003, NM(204), SITE(24800), nullptr, uint32_t(0)); });
}
// dim15 83982
Value f2382(Value o_23287, Box* tone3_22288, Value z_23255, Box* L5_22245, Box* ground9_22281, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
return ({ const Value t39118[] = {({ const Value t39119[] = {f2613(z_23255, ({ const Value t39120 = L5_22245->v; ({ const Value t39121[] = {o_23287}; invoke(t39120, NM(193), SITE(24872), t39121, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(24873)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(24874)))))))}; call(G.mixc3_2579, undefined, t39119, uint32_t(3)); })}; call(G.css2_2578, undefined, t39118, uint32_t(1)); });
}
// box_ 84575
Value f2440(Value x_23690, Value yy_23691, Value ww_23692, Value hh_23693, Box* c2_22187, Box* X_23668, double m3_23667, Box* y_23669) { 
return ({ const Value t40623 = c2_22187->v; ({ const Value t40624[] = {({ Value t40625 = X_23668->v; add(t40625, Value((num(x_23690) * m3_23667))); }), Value(({ Value t40626 = y_23669->v; (num(t40626) - (num(add(yy_23691, hh_23693)) * m3_23667)); })), Value((num(ww_23692) * m3_23667)), Value((num(hh_23693) * m3_23667))}; invoke(t40623, NM(120), SITE(25784), t40624, uint32_t(4)); }); });
}
Value w2440(const Call& c) { (void)c; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_23667 = num(c.fn->held_()[2]); Box* y_23669 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2440(c[0], c[1], c[2], c[3], c2_22187, X_23668, m3_23667, y_23669)); }
// function 85012
Value w2448(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_23818 = num(c.fn->held_()[2]); const double m3_23667 = num(c.fn->held_()[3]); Box* y_23669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T7_23819 = num(c.fn->held_()[5]);  const Value t40658 = listOf(c[0]); Value a2_23821 = element(t40658, 0.0); Value b_23822 = element(t40658, 1.0); Value j_23823 = c[1]; 
return ({ const Value t40659 = c2_22187->v; const Value t40660 = element(t40659, (truthy(j_23823) ? TX(257) : TX(258))); ({ const Value t40661[] = {({ Value t40662 = X_23668->v; add(t40662, Value((((num(a2_23821) * W9_23818) * 0.5) * m3_23667))); }), Value(({ Value t40663 = y_23669->v; (num(t40663) - ((num(b_23822) * T7_23819) * m3_23667)); }))}; call(t40660, t40659, t40661, uint32_t(2)); }); });
}
// tone 86412
Value w2559(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24517 = num(c.fn->held_()[0]); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24513 = c.fn->held_()[2]; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24512 = c.fn->held_()[4]; const double lit__24518 = num(c.fn->held_()[5]); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22190 = c.fn->held_()[8]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24550 = c[0]; 
return ({ const Value t42667[] = {f2552(h5_24550, kin6_24517, tone3_22288, z_24513, L5_22245, o_24512, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215)}; call(G.css2_2578, undefined, t42667, uint32_t(1)); });
}
// seaRaw 82358
bool f2630(Value X_24896, Value world_22189, Box* RG_22201) { 
const Value t43371 = listOf(({ const Value t43369 = world_22189; ({ const Value t43370[] = {X_24896}; invoke(t43369, NM(658), SITE(27391), t43370, uint32_t(1)); }); })); Value a2_24897 = element(t43371, 0.0); Value b_24898 = element(t43371, 1.0); Value t_24899 = element(t43371, 2.0);
return !!truthy(({ const Value t43374 = ({ const Value t43372 = get(element(RG_22201->v, a2_24897), NM(699), SITE(27392)); !truthy(t43372) ? t43372 : Value(less(t_24899, Value(0.985), 0)); }); truthy(t43374) ? t43374 : ({ const Value t43373 = get(element(RG_22201->v, b_24898), NM(699), SITE(27393)); !truthy(t43373) ? t43373 : Value(less(t_24899, Value(0.015), 1)); }); }));
}
// function 88166
Value w2753(const Call& c) { (void)c;   const Value R6_25507 = c.fn->held_()[0]; Box* u_25527 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_25504 = c.fn->held_()[2]; const Value K2_25501 = c.fn->held_()[3];  Value z_25528 = c[0]; Value n3_25529 = c[1]; 
Value X_25530 = ({ Value t44395 = ({ const Value t44390 = R6_25507; ({ const Value t44391[] = {z_25528}; invoke(t44390, NM(481), SITE(28152), t44391, uint32_t(1)); }); }); add(t44395, Value((({ Value t44394 = u_25527->v; (num(t44394) * num(({ const Value t44392 = R6_25507; ({ const Value t44393[] = {z_25528}; invoke(t44392, NM(4), SITE(28153), t44393, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t44396 = c2_25504; const Value t44397 = element(t44396, (truthy(n3_25529) ? TX(257) : TX(258))); ({ const Value t44398[] = {({ const Value t44399 = K2_25501; ({ const Value t44400[] = {X_25530, z_25528}; invoke(t44399, NM(523), SITE(28154), t44400, uint32_t(2)); }); }), ({ const Value t44401 = K2_25501; ({ const Value t44402[] = {({ const Value t44403 = get(K2_25501, NM(104), SITE(28155)); ({ const Value t44404[] = {X_25530, z_25528}; invoke(t44403, NM(81), SITE(28156), t44404, uint32_t(2)); }); }), z_25528}; invoke(t44401, NM(524), SITE(28157), t44402, uint32_t(2)); }); })}; call(t44397, t44396, t44398, uint32_t(2)); }); });
return undefined;
}
// full 88731
Value f2771(double X_25646, Value items_25618) { 
return ({ const Value t44591 = items_25618; ({ const Value t44592[] = {Value(function(w2772, "", 1, {Value(X_25646)}, 2))}; invoke(t44591, NM(73), SITE(28298), t44592, uint32_t(1)); }); });
}
// path4 90489
Value f2810(double up6_25891, Box* pen__25887, Value N8_25853, Value i0_25852, Value dx_25855, Value c2_25860, Value x02_25854, Value SP_25856, Value Y_25857, double m3_25885, Value K2_25849) { 
(void)(pen__25887->v = Value(false));
{ double i_25892 = 0.0;
for (; less(Value(i_25892), N8_25853, 0); (i_25892 = (i_25892 + 1.0))) {
{
if (!f2808((num(add(i0_25852, Value(i_25892))) * num(dx_25855)), K2_25849)) {
{
(void)(pen__25887->v = Value(false));
continue;
}
}
(void)({ const Value t45076 = c2_25860; const Value t45077 = element(t45076, (truthy(pen__25887->v) ? TX(257) : TX(258))); ({ const Value t45078[] = {add(x02_25854, Value((i_25892 * num(SP_25856)))), Value((num(element(Y_25857, i_25892)) - (up6_25891 * m3_25885)))}; call(t45077, t45076, t45078, uint32_t(2)); }); });
(void)(pen__25887->v = Value(true));
}
} }
return undefined;
}
// whitering 91984
Value f2849(Value K2_26157) { Globals& G = *now_; 
const Value t45662 = K2_26157; needObject(t45662); Value c2_26158 = get(t45662, NM(186), SITE(28939)); Value css12_26159 = get(t45662, NM(479), SITE(28940)); Value PX_26160 = get(t45662, NM(523), SITE(28941)); Value PY_26161 = get(t45662, NM(524), SITE(28942)); Value W9_26162 = get(K2_26157, NM(515), SITE(28943)); Value top3_26163 = get(G.LEVEL5_2906, NM(1650), SITE(28944)); double st6_26164 = 6.0; Value up6_26165 = Value(array()); Value low9_26166 = Value(array()); Value mid6_26167 = Value(array());

{ Box* x_26177 = box(Value((num(get(get(K2_26157, NM(488), SITE(28945)), NM(7), SITE(28946))) - 20.0)));
for (bool t45663 = false;; t45663 = true) { if (t45663) { x_26177 = box(x_26177->v); (void)(x_26177->v = add(x_26177->v, Value(st6_26164)));
 } if (!({ Value t45664 = x_26177->v; less(t45664, add(get(K2_26157, NM(526), SITE(28947)), Value(20.0)), 2); })) break;
{
Value z_26178 = Value(300.0);

{ double e_26184 = 0.0;
for (; (e_26184 < 3.0); (e_26184 = (e_26184 + 1.0))) {
(void)(z_26178 = ({ const Value t45666[] = {W9_26162, f2853(z_26178, K2_26157, x_26177, PX_26160)}; call(G.far3_1114, undefined, t45666, uint32_t(2)); }));
} }
Value X_26180 = f2853(z_26178, K2_26157, x_26177, PX_26160); Value on14_26181 = ({ const Value t45667 = W9_26162; ({ const Value t45668[] = {X_26180, Value(function(w2854, "", 1, {}, 2))}; invoke(t45667, NM(267), SITE(28948), t45668, uint32_t(2)); }); }); double h4_26182 = ({ double t45681 = ({ double t45677 = ({ double t45675 = ({ double t45673 = (num(({ const Value t45669 = get(K2_26157, NM(104), SITE(28949)); ({ const Value t45670[] = {X_26180, add(z_26178, Value(90.0))}; invoke(t45669, NM(81), SITE(28950), t45670, uint32_t(2)); }); })) - num(top3_26163)); Jmin(Jmin(10.0, t45673), ((num(({ const Value t45671 = get(K2_26157, NM(104), SITE(28951)); ({ const Value t45672[] = {X_26180, add(z_26178, Value(200.0))}; invoke(t45671, NM(81), SITE(28952), t45672, uint32_t(2)); }); })) - num(top3_26163)) + 3.0)); }); (t45675 * num(({ const Value t45674[] = {on14_26181, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t45674, uint32_t(3)); }))); }); (t45677 * num(({ const Value t45676[] = {z_26178, Value(90.0), Value(160.0)}; call(G.ease_267, undefined, t45676, uint32_t(3)); }))); }); (t45681 * ({ double t45680 = (0.8 + (0.25 * num(({ const Value t45678[] = {get(W9_26162, NM(516), SITE(28953)), Value(1782.0), Value((num(X_26180) / 60.0))}; call(G.noise_269, undefined, t45678, uint32_t(3)); })))); (t45680 + (0.14 * num(({ const Value t45679[] = {get(W9_26162, NM(516), SITE(28954)), Value(1783.0), Value((num(X_26180) / 17.0))}; call(G.noise_269, undefined, t45679, uint32_t(3)); })))); })); });
if ((h4_26182 < 0.4)) {
{
(void)f2850(up6_26165, c2_26158, low9_26166, css12_26159, K2_26157, mid6_26167);
continue;
}
}
(void)({ const Value t45682 = up6_26165; ({ const Value t45683[] = {listed({x_26177->v, ({ const Value t45684[] = {add(top3_26163, Value(h4_26182)), z_26178}; call(PY_26161, undefined, t45684, uint32_t(2)); })})}; invoke(t45682, NM(2), SITE(28955), t45683, uint32_t(1)); }); });
(void)({ const Value t45685 = mid6_26167; ({ const Value t45686[] = {listed({x_26177->v, ({ const Value t45687[] = {add(top3_26163, Value((h4_26182 * 0.5))), z_26178}; call(PY_26161, undefined, t45687, uint32_t(2)); })})}; invoke(t45685, NM(2), SITE(28956), t45686, uint32_t(1)); }); });
(void)({ const Value t45688 = low9_26166; ({ const Value t45689[] = {listed({x_26177->v, ({ const Value t45690[] = {Value((num(top3_26163) - 2.0)), z_26178}; call(PY_26161, undefined, t45690, uint32_t(2)); })})}; invoke(t45688, NM(2), SITE(28957), t45689, uint32_t(1)); }); });
}
} }
(void)f2850(up6_26165, c2_26158, low9_26166, css12_26159, K2_26157, mid6_26167);
return undefined;
}
// function 92145
Value w2870(const Call& c) { (void)c;   const Value d_26353 = c.fn->held_()[0];  Value i_26356 = c[0]; 
return Value(less(element(d_26353, i_26356), Value(0.03), 1));
}
// rider5 98041
Value f2988(Value P15_27113, double roll6_27114, Value o_27115, Value tint4_27116, Value load_27117) { 

(void)f2989(M_PI, ({ const Value t47667[] = {get(o_27115, NM(258), SITE(30155))}; call(tint4_27116, undefined, t47667, uint32_t(1)); }), roll6_27114, P15_27113, tint4_27116);
(void)({ Value t47669; t47669 = ({ const Value t47670 = load_27117; if (t47670.none()) goto L47668; ({ const Value t47671[] = {P15_27113}; call(t47670, undefined, t47671, uint32_t(1)); }); }); L47668: t47669; });
(void)({ const Value t47672 = P15_27113; ({ const Value t47673[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t47674[] = {get(o_27115, NM(588), SITE(30156))}; call(tint4_27116, undefined, t47674, uint32_t(1)); })}; invoke(t47672, NM(487), SITE(30157), t47673, uint32_t(2)); }); });
(void)f2989(0.0, ({ const Value t47675[] = {get(o_27115, NM(258), SITE(30158))}; call(tint4_27116, undefined, t47675, uint32_t(1)); }), roll6_27114, P15_27113, tint4_27116);
(void)({ const Value t47676 = P15_27113; ({ const Value t47677[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t47678[] = {get(o_27115, NM(588), SITE(30159))}; call(tint4_27116, undefined, t47678, uint32_t(1)); }), Value((0.09 * num(get(P15_27113, NM(302), SITE(30160)))))}; invoke(t47676, NM(210), SITE(30161), t47677, uint32_t(3)); }); });
(void)({ const Value t47679 = P15_27113; ({ const Value t47680[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t47681[] = {get(o_27115, NM(284), SITE(30162))}; call(tint4_27116, undefined, t47681, uint32_t(1)); })}; invoke(t47679, NM(349), SITE(30163), t47680, uint32_t(4)); }); });
(void)({ const Value t47682 = P15_27113; ({ const Value t47683[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t47684[] = {({ const Value t47685 = get(o_27115, NM(283), SITE(30164)); truthy(t47685) ? t47685 : TX(2164); })}; call(tint4_27116, undefined, t47684, uint32_t(1)); }), Value(false)}; invoke(t47682, NM(487), SITE(30165), t47683, uint32_t(3)); }); });
return undefined;
}
// q2 98102
Value f2994(double n3_27163, Value s2_27152) { Globals& G = *now_; 
return ({ const Value t47813[] = {s2_27152, Value(n3_27163)}; call(G.hash_268, undefined, t47813, uint32_t(2)); });
}
// jag 99901
double f3045(double q2_27528, Value K2_27471, Value n3_27472, Value i0_27474) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t48669[] = {get(get(K2_27471, NM(515), SITE(30714)), NM(516), SITE(30715)), add(Value(1810.0), n3_27472), add(i0_27474, Value(q2_27528))}; call(G.hash_268, undefined, t48669, uint32_t(3)); }))));
}
// function 100815
Value w3088(const Call& c) { (void)c;   const Value w_27822 = c.fn->held_()[0]; const double H7_27859 = num(c.fn->held_()[1]);  Value __27860 = c[0]; Value e_27861 = c[1]; 
return listed({listed({Value((num(w_27822) * (0.04 + (0.185 * num(e_27861))))), Value((H7_27859 + 0.3))}), listed({Value((num(w_27822) * (0.04 + (0.185 * num(e_27861))))), Value((H7_27859 + (truthy(Jmod(num(e_27861), 2.0)) ? 1.9 : 1.6)))})});
}
// function 101718
Value w3134(const Call& c) { (void)c;   const Value tall2_28228 = c.fn->held_()[0];  Value q2_28250 = c[0]; 
return Value(({ Value t50125 = element(q2_28250, 2.0); less(t50125, Value((num(element(tall2_28228, 0.0)) * 0.5)), 1); }));
}
// function 101719
Value w3135(const Call& c) { (void)c;   const double m3_28225 = num(c.fn->held_()[0]);  Value q2_28251 = c[0]; 
return Value(({ Value t50126 = element(q2_28251, 1.0); (num(t50126) - (num(element(q2_28251, 2.0)) * m3_28225)); }));
}
// kind3 103807
double f3190(double X_28739, Value sd_28731) { Globals& G = *now_; 
return (less(({ const Value t51227[] = {sd_28731, Value(2320.0), Value((X_28739 / 1900.0))}; call(G.noise_269, undefined, t51227, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// over15 110070
Value f3306(Value K2_29908, Value n3_29909, Value z_29910, Value i0_29911, Value N8_29912, Value x02_29913, Value dx_29914, Value SP_29915, Value Y_29916) { Globals& G = *now_; 
if (truthy(({ const Value t53537[] = {K2_29908, TX(618)}; call(G.either_3468, undefined, t53537, uint32_t(2)); }))) {
{
if (equal(z_29910, Value(3600.0))) {
(void)f3284(K2_29908);
}
if (truthy(({ const Value t53541 = ({ const Value t53540 = ({ const Value t53538[] = {K2_29908, TX(2236)}; call(G.either_3468, undefined, t53538, uint32_t(2)); }); truthy(t53540) ? t53540 : ({ const Value t53539[] = {K2_29908, TX(2237)}; call(G.either_3468, undefined, t53539, uint32_t(2)); }); }); !truthy(t53541) ? t53541 : element(G.WALL3_3470, z_29910); }))) {
(void)f3286(K2_29908, n3_29909, z_29910, i0_29911, N8_29912, x02_29913, dx_29914, SP_29915, Y_29916);
}
if (truthy(({ const bool t53545 = (equal(z_29910, Value(95.0)) || equal(z_29910, Value(68.0))); !t53545 ? Value(t53545) : ({ const Value t53544 = get(({ Value t53542 = get(K2_29908, NM(619), SITE(33534)); element(t53542, get(K2_29908, NM(620), SITE(33535))); }), NM(1416), SITE(33536)); truthy(t53544) ? t53544 : get(({ Value t53543 = get(K2_29908, NM(619), SITE(33537)); element(t53543, get(K2_29908, NM(622), SITE(33538))); }), NM(1416), SITE(33539)); }); }))) {
(void)f3144(K2_29908, z_29910, i0_29911, N8_29912, x02_29913, dx_29914, SP_29915, Y_29916, G.SAND2_3442);
}
if (truthy(({ const bool t53547 = equal(z_29910, Value(95.0)); !t53547 ? Value(t53547) : ({ const Value t53546[] = {K2_29908, TX(2236)}; call(G.either_3468, undefined, t53546, uint32_t(2)); }); }))) {
(void)f3291(K2_29908);
}
}
}
if (truthy(({ const bool t53551 = (equal(z_29910, Value(3600.0)) || equal(z_29910, Value(7500.0))); !t53551 ? Value(t53551) : ({ const Value t53550 = ({ const Value t53548[] = {K2_29908, TX(2187)}; call(G.either_3468, undefined, t53548, uint32_t(2)); }); truthy(t53550) ? t53550 : ({ const Value t53549[] = {K2_29908, TX(486)}; call(G.either_3468, undefined, t53549, uint32_t(2)); }); }); }))) {
(void)f3288(K2_29908, n3_29909, z_29910, i0_29911, N8_29912, x02_29913, dx_29914, SP_29915, Y_29916);
}
if (truthy(({ const Value t53552[] = {K2_29908, TX(2239)}; call(G.either_3468, undefined, t53552, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_3471, z_29910))) {
(void)f3299(K2_29908, n3_29909, z_29910, i0_29911, N8_29912, x02_29913, dx_29914, SP_29915, Y_29916);
}
if (truthy(element(G.POOLS_3473, z_29910))) {
(void)f3301(K2_29908, n3_29909, z_29910, i0_29911, N8_29912, dx_29914);
}
if (truthy(element(G.BLADES_3472, z_29910))) {
(void)f3303(K2_29908, n3_29909, z_29910, i0_29911, N8_29912, x02_29913, dx_29914, SP_29915, Y_29916);
}
if (equal(z_29910, Value(68.0))) {
(void)f3294(K2_29908);
}
}
}
if (truthy(({ const Value t53554 = ({ const Value t53553[] = {K2_29908, TX(2240)}; call(G.either_3468, undefined, t53553, uint32_t(2)); }); !truthy(t53554) ? t53554 : element(G.ROWS_2_3474, z_29910); }))) {
(void)f3304(K2_29908, n3_29909, z_29910, i0_29911, N8_29912, x02_29913, dx_29914, SP_29915, Y_29916);
}
return undefined;
}
Value w3306(const Call& c) { (void)c;  return Value(f3306(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// rooster 112493
Value f3373(Value P15_30490, Value mat5_30491, Value a2_30492, double h4_30493, Value i_30494) { Globals& G = *now_; 
double k_30495 = (h4_30493 / 1.9); Value q2_30496 = ({ Value t54889 = G.LOUD_3542; element(t54889, Jmod(double(i32(num(i_30494)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54890 = P15_30490; ({ const Value t54891[] = {Value((num(a2_30492) - (0.4 * k_30495))), Value(0.0), Value((0.8 * k_30495)), Value((0.25 * k_30495)), ({ const Value t54892[] = {G.CREAM5_3507}; call(mat5_30491, undefined, t54892, uint32_t(1)); })}; invoke(t54890, NM(488), SITE(34181), t54891, uint32_t(5)); }); });
(void)({ const Value t54893 = P15_30490; ({ const Value t54894[] = {listed({listed({f3374((-0.1), 0.25, a2_30492, k_30495), f3374((-0.05), 0.7, a2_30492, k_30495)}), listed({f3374(0.12, 0.25, a2_30492, k_30495), f3374(0.05, 0.7, a2_30492, k_30495)})}), ({ const Value t54895[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_30491, undefined, t54895, uint32_t(1)); }), Value(1.6)}; invoke(t54893, NM(210), SITE(34182), t54894, uint32_t(3)); }); });
(void)({ const Value t54896 = P15_30490; ({ const Value t54897[] = {listed({f3374(0.3, 1.25, a2_30492, k_30495), f3374(0.1, 0.6, a2_30492, k_30495), ({ Arr* t54898 = array(2); spread(t54898, f3374((-0.4), 0.55, a2_30492, k_30495)); spread(t54898, f3374((-0.45), 1.0, a2_30492, k_30495)); Value{t54898}; }), ({ Arr* t54899 = array(2); spread(t54899, f3374((-0.9), 1.1, a2_30492, k_30495)); spread(t54899, f3374((-0.8), 1.7, a2_30492, k_30495)); Value{t54899}; }), ({ Arr* t54900 = array(2); spread(t54900, f3374((-0.4), 1.5, a2_30492, k_30495)); spread(t54900, f3374((-0.3), 1.15, a2_30492, k_30495)); Value{t54900}; }), ({ Arr* t54901 = array(2); spread(t54901, f3374(0.0, 1.1, a2_30492, k_30495)); spread(t54901, f3374(0.1, 1.65, a2_30492, k_30495)); Value{t54901}; }), f3374(0.4, 1.7, a2_30492, k_30495)}), ({ const Value t54902[] = {q2_30496}; call(mat5_30491, undefined, t54902, uint32_t(1)); })}; invoke(t54896, NM(722), SITE(34183), t54897, uint32_t(2)); }); });
(void)({ const Value t54903 = P15_30490; ({ const Value t54904[] = {add(a2_30492, Value((0.24 * k_30495))), Value((1.68 * k_30495)), Value((0.17 * k_30495)), ({ const Value t54905[] = {q2_30496}; call(mat5_30491, undefined, t54905, uint32_t(1)); })}; invoke(t54903, NM(349), SITE(34184), t54904, uint32_t(4)); }); });
(void)({ const Value t54906 = P15_30490; ({ const Value t54907[] = {listed({f3374(0.12, 1.82, a2_30492, k_30495), f3374(0.16, 2.0, a2_30492, k_30495), f3374(0.24, 1.86, a2_30492, k_30495), f3374(0.32, 2.0, a2_30492, k_30495), f3374(0.38, 1.8, a2_30492, k_30495)}), ({ const Value t54908[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_30491, undefined, t54908, uint32_t(1)); })}; invoke(t54906, NM(487), SITE(34185), t54907, uint32_t(2)); }); });
(void)({ const Value t54909 = P15_30490; ({ const Value t54910[] = {listed({f3374(0.38, 1.72, a2_30492, k_30495), f3374(0.56, 1.64, a2_30492, k_30495), f3374(0.38, 1.6, a2_30492, k_30495)}), ({ const Value t54911[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_30491, undefined, t54911, uint32_t(1)); })}; invoke(t54909, NM(487), SITE(34186), t54910, uint32_t(2)); }); });
return undefined;
}
// function 117753
Value w3508(const Call& c) { (void)c;   const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; Box* e_31427 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_31323 = c.fn->held_()[3];   
return ({ double t57110 = (40.0 + (num(e_31427->v) * 0.7)); double t57111 = (3.0 + (num(e_31427->v) * 0.35)); double t57112 = (0.7 * num(busy3_31323)); Value t57113 = add(Value(10.0), e_31427->v); f3471(K2_31316, Q6_31317, t57110, t57111, 34.0, t57112, num(t57113), made(SHAPE(562), {Value(true), Value(0.4), Value(0.0), Value(function(w3509, "look", 1, {}, 2))})); });
}
// function 117807
Value w3521(const Call& c) { (void)c;   const Value K2_31470 = c.fn->held_()[0];  Value q2_31482 = c[0]; 
return ({ const Value t57217 = get(K2_31470, NM(515), SITE(35721)); ({ const Value t57218[] = {q2_31482}; invoke(t57217, NM(42), SITE(35722), t57218, uint32_t(1)); }); });
}
// function 119736
Value w3677(const Call& c) { (void)c;   const Value K2_32635 = c.fn->held_()[0]; const Value q2_32639 = c.fn->held_()[1];   
return f3681(K2_32635, q2_32639);
}
// path4 122703
Value f3783(Value c2_33366, Value l1_33396, Value r12_33397, Value l2_33398, Value r22_33399, Value ya_33400, Value yb_33401, Value yc_33402, Value yd_33403) { 
(void)({ const Value t61575 = c2_33366; invoke(t61575, NM(119), SITE(38377), nullptr, uint32_t(0)); });
(void)({ const Value t61576 = c2_33366; ({ Arr* t61577 = array(1); spread(t61577, f3782(0.0, 0.0, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403)); const Value t61577r = invoke(t61576, NM(326), SITE(38378), t61577->a, uint32_t(t61577->n)); keep(t61577); t61577r; }); });
(void)({ const Value t61578 = c2_33366; ({ Arr* t61579 = array(1); spread(t61579, f3782(1.0, 0.0, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403)); const Value t61579r = invoke(t61578, NM(276), SITE(38379), t61579->a, uint32_t(t61579->n)); keep(t61579); t61579r; }); });
(void)({ const Value t61580 = c2_33366; ({ Arr* t61581 = array(1); spread(t61581, f3782(1.0, 1.0, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403)); const Value t61581r = invoke(t61580, NM(276), SITE(38380), t61581->a, uint32_t(t61581->n)); keep(t61581); t61581r; }); });
(void)({ const Value t61582 = c2_33366; ({ Arr* t61583 = array(1); spread(t61583, f3782(0.0, 1.0, l1_33396, r12_33397, l2_33398, r22_33399, ya_33400, yb_33401, yc_33402, yd_33403)); const Value t61583r = invoke(t61582, NM(276), SITE(38381), t61583->a, uint32_t(t61583->n)); keep(t61583); t61583r; }); });
(void)({ const Value t61584 = c2_33366; invoke(t61584, NM(277), SITE(38382), nullptr, uint32_t(0)); });
return undefined;
}
// hides2 122877
Value f3803(double X_33576, Value PY_33522, Value R22_33546, Value land3_33521, Value n22_33545, Value K2_33507, double dx2_33544, Value z2_33543, Value z_33509, Value p0_33547) { 
return add(({ const Value t61945[] = {({ Value t61948 = get(R22_33546, NM(140), SITE(38580)); element(t61948, ({ const Value t61946 = land3_33521; ({ const Value t61947[] = {n22_33545, get(K2_33507, NM(116), SITE(38581)), Value(Jround((num(f3802(X_33576, K2_33507, z_33509, p0_33547, z2_33543)) / dx2_33544)))}; invoke(t61946, NM(1502), SITE(38582), t61947, uint32_t(3)); }); })); }), z2_33543}; call(PY_33522, undefined, t61945, uint32_t(2)); }), Value(2.0));
}
// function 123215
Value w3827(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33767 = c.fn->held_()[0]; const Value mixc18_33768 = c.fn->held_()[1]; const Value tone3_33769 = c.fn->held_()[2]; const Value z_33757 = c.fn->held_()[3]; const Value L5_33766 = c.fn->held_()[4]; const double dim15_33775 = num(c.fn->held_()[5]); const Value shone_33778 = c.fn->held_()[6]; const double sun_33777 = num(c.fn->held_()[7]);  Value d_33789 = c[0]; 
return ({ const Value t62332 = G.BODY3_3998; ({ const Value t62333[] = {Value(function(w3828, "", 2, {css12_33767, mixc18_33768, tone3_33769, z_33757, L5_33766, Value(dim15_33775), shone_33778, d_33789, Value(sun_33777)}, 2))}; invoke(t62332, NM(16), SITE(38859), t62333, uint32_t(1)); }); });
}
// function 123457
Value w3847(const Call& c) { (void)c;     Value v_33961 = c[0]; 
return Value((num(v_33961) * 0.7));
}
// function 123860
Value w3900(const Call& c) { (void)c;   const Value c2_34197 = c.fn->held_()[0]; const Value PX_34202 = c.fn->held_()[1]; const Value zn_34222 = c.fn->held_()[2]; const double Zn_34194 = num(c.fn->held_()[3]); const double H7_34196 = num(c.fn->held_()[4]); const Value a0_34219 = c.fn->held_()[5]; const Value b0_34220 = c.fn->held_()[6]; const Value PY_34203 = c.fn->held_()[7]; const Value world_34201 = c.fn->held_()[8];  Value X_34264 = c[0]; Value i_34265 = c[1]; 
return ({ const Value t63569 = c2_34197; const Value t63570 = element(t63569, (truthy(i_34265) ? TX(257) : TX(258))); ({ const Value t63571[] = {({ const Value t63572[] = {X_34264, Value(f3890(X_34264, Zn_34194, H7_34196, a0_34219, b0_34220))}; call(PX_34202, undefined, t63572, uint32_t(2)); }), ({ double t63573 = f3890(X_34264, Zn_34194, H7_34196, a0_34219, b0_34220); f3891(X_34264, Value(t63573), Value((f3889(X_34264, H7_34196, a0_34219, b0_34220) - 0.1)), PY_34203, world_34201); })}; call(t63570, t63569, t63571, uint32_t(2)); }); });
}
// behindCity 124183
Value f3927(Value K2_34509, Value flat12_34510) { Globals& G = *now_; if (missing(flat12_34510)) flat12_34510 = Value(false); 
Value l_34511 = ({ const Value t64139 = listed({Value((num(get(K2_34509, NM(613), SITE(39683))) - 40.0)), get(K2_34509, NM(103), SITE(39684)), add(get(K2_34509, NM(614), SITE(39685)), Value(40.0))}); ({ const Value t64140[] = {Value(function(w3928, "", 1, {K2_34509}, 2))}; invoke(t64139, NM(16), SITE(39686), t64140, uint32_t(1)); }); }); Value has10_34512 = Value(function(w3929, "has10", 0, {l_34511}, 2));
if (truthy(({ const Value t64141[] = {TX(2111)}; call(has10_34512, undefined, t64141, uint32_t(1)); }))) {
(void)({ double t64142 = G.FZ_3981; Value t64143 = listed({TX(2111)}); f3810(K2_34509, t64142, 15.0, t64143, get(G.cellOf_4011, NM(837), SITE(39687)), undefined); });
}
if (truthy(({ const Value t64144[] = {TX(777)}; call(has10_34512, undefined, t64144, uint32_t(1)); }))) {
{
(void)({ double t64145 = G.FZ_3981; Value t64146 = listed({TX(777)}); f3810(K2_34509, t64145, 38.0, t64146, G.plazaCell_7972, made(SHAPE(626), {Value(function(w3931, "skip", 2, {}, 2))})); });
if (truthy(flat12_34510)) {
return undefined;
}
(void)f3935(K2_34509);
(void)f3888(K2_34509, Value(function(w3932, "", 1, {K2_34509}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t64147[] = {TX(2395)}; call(has10_34512, undefined, t64147, uint32_t(1)); }))) {
(void)({ double t64148 = G.FZ_3981; Value t64149 = listed({TX(2395)}); f3810(K2_34509, t64148, 14.0, t64149, get(G.cellOf_4011, NM(1773), SITE(39688)), undefined); });
}
if (truthy(({ const Value t64150[] = {TX(2396)}; call(has10_34512, undefined, t64150, uint32_t(1)); }))) {
(void)({ double t64151 = G.FZ_3981; Value t64152 = listed({TX(2396)}); f3810(K2_34509, t64151, 12.0, t64152, get(G.cellOf_4011, NM(1774), SITE(39689)), undefined); });
}
if (truthy(({ const Value t64153[] = {TX(2106)}; call(has10_34512, undefined, t64153, uint32_t(1)); }))) {
(void)({ double t64154 = G.FZ_3981; Value t64155 = listed({TX(2106)}); f3810(K2_34509, t64154, 15.0, t64155, get(G.cellOf_4011, NM(1775), SITE(39690)), undefined); });
}
if (truthy(flat12_34510)) {
return undefined;
}
if (truthy(({ const Value t64156[] = {TX(2394)}; call(has10_34512, undefined, t64156, uint32_t(1)); }))) {
(void)f3902(K2_34509, undefined);
}
if (truthy(({ const Value t64157[] = {TX(2396), TX(2106), TX(2395)}; call(has10_34512, undefined, t64157, uint32_t(3)); }))) {
(void)f3912(K2_34509);
}
return undefined;
}
// yakatabune 125064
Value f3994(Value K2_35031, Value i_35032, Value T6_35033) { Globals& G = *now_; 
{ double e_35034 = 0.0;
for (; ({ double t65699 = e_35034; (t65699 < (truthy(get(K2_35031, NM(757), SITE(40384))) ? 1.0 : 3.0)); }); (e_35034 = (e_35034 + 1.0))) {
{
const Value t65707 = listOf((truthy(get(K2_35031, NM(757), SITE(40388))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t65700 = T6_35033; ({ const Value t65701[] = {Value(1.0)}; invoke(t65700, NM(61), SITE(40385), t65701, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t65702[] = {({ Value t65706 = ({ Value t65703 = get(K2_35031, NM(507), SITE(40386)); add(t65703, Value((150.0 * e_35034))); }); add(t65706, Value((90.0 * num(({ const Value t65704 = T6_35033; ({ const Value t65705[] = {Value(e_35034)}; invoke(t65704, NM(61), SITE(40387), t65705, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_35034))), Value(190.0), Value(12.0)}; call(G.lap_2996, undefined, t65702, uint32_t(4)); }))); Value u_35035 = element(t65707, 0.0); Value off3_35036 = element(t65707, 1.0); Value h4_35037 = element(t65707, 2.0); Value z_35038 = add(({ Value t65708 = get(i_35032, NM(522), SITE(40389)); add(t65708, Value((e_35034 * 44.0))); }), off3_35036); Value P15_35039 = ({ const Value t65709[] = {K2_35031, ({ const Value t65710 = K2_35031; ({ const Value t65711[] = {add(get(i_35032, NM(103), SITE(40390)), u_35035), z_35038}; invoke(t65710, NM(523), SITE(40391), t65711, uint32_t(2)); }); }), ({ const Value t65712 = K2_35031; ({ const Value t65713[] = {Value(0.0), z_35038}; invoke(t65712, NM(524), SITE(40392), t65713, uint32_t(2)); }); }), Value(({ Value t65714 = get(K2_35031, NM(116), SITE(40393)); (num(t65714) / num(add(z_35038, get(K2_35031, NM(517), SITE(40394))))); })), get(T6_35033, NM(49), SITE(40395)), ({ const Value t65715[] = {h4_35037, Value(0.26)}; call(G.broad_2998, undefined, t65715, uint32_t(2)); })}; call(G.pen6_3919, undefined, t65709, uint32_t(6)); }); Value g_35040 = get(get(K2_35031, NM(186), SITE(40396)), NM(30), SITE(40397));
if ((({ Value t65718 = ({ const Value t65716 = P15_35039; ({ const Value t65717[] = {Value(0.0)}; invoke(t65716, NM(481), SITE(40398), t65717, uint32_t(1)); }); }); less(t65718, Value((num(get(get(K2_35031, NM(488), SITE(40399)), NM(7), SITE(40400))) - 60.0)), 0); }) || ({ Value t65721 = ({ const Value t65719 = P15_35039; ({ const Value t65720[] = {Value(0.0)}; invoke(t65719, NM(481), SITE(40401), t65720, uint32_t(1)); }); }); less(t65721, add(get(K2_35031, NM(526), SITE(40402)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t65722 = 0.8; set(get(K2_35031, NM(186), SITE(40403)), NM(290), Value(t65722), SITE(40404)); t65722; });
Value q2_35041 = get(T6_35033, NM(484), SITE(40405));
(void)({ const Value t65723 = P15_35039; ({ const Value t65724[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t65725[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_35041, undefined, t65725, uint32_t(1)); })}; invoke(t65723, NM(722), SITE(40406), t65724, uint32_t(2)); }); });
(void)({ const Value t65726 = P15_35039; ({ const Value t65727[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t65728 = K2_35031; ({ const Value t65729[] = {({ const Value t65730 = K2_35031; ({ const Value t65731[] = {({ const Value t65732 = get(K2_35031, NM(207), SITE(40407)); ({ const Value t65733[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t65732, NM(193), SITE(40408), t65733, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t65734[] = {K2_35031}; call(G.eve3_3928, undefined, t65734, uint32_t(1)); }))))}; invoke(t65730, NM(480), SITE(40409), t65731, uint32_t(3)); }); })}; invoke(t65728, NM(479), SITE(40410), t65729, uint32_t(1)); }); })}; invoke(t65726, NM(488), SITE(40411), t65727, uint32_t(5)); }); });
(void)({ const Value t65735 = P15_35039; ({ const Value t65736[] = {({ const Value t65737 = global(NM(122), SITE(40412)); ({ const Value t65738[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3995, "", 2, {}, 2))}; invoke(t65737, NM(123), SITE(40413), t65738, uint32_t(2)); }); }), ({ const Value t65739[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_35041, undefined, t65739, uint32_t(1)); }), Value(1.0)}; invoke(t65735, NM(210), SITE(40414), t65736, uint32_t(3)); }); });
(void)({ const Value t65740 = P15_35039; ({ const Value t65741[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t65742[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_35041, undefined, t65742, uint32_t(1)); })}; invoke(t65740, NM(487), SITE(40415), t65741, uint32_t(2)); }); });
Value l_35042 = Value(array());
{ double k_35045 = 0.0;
for (; (k_35045 < 14.0); (k_35045 = (k_35045 + 1.0))) {
(void)({ const Value t65744 = l_35042; ({ const Value t65745[] = {listed({Value(((-9.6) + (k_35045 * 1.42))), Value(2.55)})}; invoke(t65744, NM(2), SITE(40416), t65745, uint32_t(1)); }); });
} }
if (less(get(P15_35039, NM(302), SITE(40417)), Value(2.4), 1)) {
for (Walk t65746(l_35042); t65746.next();) { const Value t65747 = listOf(t65746.now()); Value x_35046 = element(t65747, 0.0); Value y_35047 = element(t65747, 1.0);
(void)({ const Value t65748 = P15_35039; ({ const Value t65749[] = {x_35046, y_35047, Value(0.3), ({ const Value t65750 = K2_35031; ({ const Value t65751[] = {({ const Value t65752 = K2_35031; ({ const Value t65753[] = {({ const Value t65754 = get(K2_35031, NM(207), SITE(40418)); ({ const Value t65755[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t65754, NM(193), SITE(40419), t65755, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t65756[] = {K2_35031}; call(G.eve3_3928, undefined, t65756, uint32_t(1)); })}; invoke(t65752, NM(480), SITE(40420), t65753, uint32_t(3)); }); })}; invoke(t65750, NM(479), SITE(40421), t65751, uint32_t(1)); }); }), Value(false)}; invoke(t65748, NM(349), SITE(40422), t65749, uint32_t(5)); }); });
}
}
(void)({ const Value t65757[] = {K2_35031, P15_35039, l_35042, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t65758[] = {K2_35031}; call(G.eve3_3928, undefined, t65758, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_3258, undefined, t65757, uint32_t(6)); });
if (less(({ const Value t65759[] = {K2_35031}; call(G.eve3_3928, undefined, t65759, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t65760 = get(K2_35031, NM(186), SITE(40423)); invoke(t65760, NM(35), SITE(40424), nullptr, uint32_t(0)); });
(void)({ const Value t65761 = get(K2_35031, NM(186), SITE(40425)); ({ const Value t65762[] = {({ const Value t65763 = P15_35039; ({ const Value t65764[] = {Value(0.0)}; invoke(t65763, NM(481), SITE(40426), t65764, uint32_t(1)); }); }), ({ const Value t65765 = P15_35039; ({ const Value t65766[] = {Value((-0.6))}; invoke(t65765, NM(485), SITE(40427), t65766, uint32_t(1)); }); })}; invoke(t65761, NM(187), SITE(40428), t65762, uint32_t(2)); }); });
(void)({ const Value t65767 = get(K2_35031, NM(186), SITE(40429)); ({ const Value t65768[] = {Value(1.0), Value(0.16)}; invoke(t65767, NM(188), SITE(40430), t65768, uint32_t(2)); }); });
(void)({ const Value t65769[] = {K2_35031, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_35039, NM(302), SITE(40431))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t65770[] = {K2_35031}; call(G.eve3_3928, undefined, t65770, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t65769, uint32_t(6)); });
(void)({ const Value t65771 = get(K2_35031, NM(186), SITE(40432)); invoke(t65771, NM(40), SITE(40433), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65772 = g_35040; set(get(K2_35031, NM(186), SITE(40434)), NM(30), t65772, SITE(40435)); t65772; });
}
} }
return undefined;
}
Value w3994(const Call& c) { (void)c;  return Value(f3994(c[0], c[1], c[2])); }
// function 125131
Value w3999(const Call& c) { (void)c;   const double a2_35086 = num(c.fn->held_()[0]); const double h4_35087 = num(c.fn->held_()[1]);  Value __35088 = c[0]; Value k_35089 = c[1]; 
return listed({listed({Value((a2_35086 - 1.0)), Value(((h4_35087 * num(add(k_35089, Value(1.0)))) / 7.0))}), listed({Value((a2_35086 + 6.0)), Value(((h4_35087 * num(add(k_35089, Value(1.0)))) / 7.0))})});
}
// function 129508
Value w4065(const Call& c) { (void)c;   const Value kind3_35606 = c.fn->held_()[0];  Value q2_35622 = c[0]; 
return ({ const Value t67033 = element(q2_35622, kind3_35606); truthy(t67033) ? t67033 : Value(0.0); });
}
// crops 129543
Value f4076(Value sc_35684, Value X_35685, Value z_35686, Value n3_35687, Value side8_35688) { Globals& G = *now_; 
Value P15_35689 = f2075(get(sc_35684, NM(4), SITE(41127)), X_35685, side8_35688);
if (truthy(({ const Value t67088 = P15_35689; !truthy(t67088) ? t67088 : Value(less(z_35686, ({ Value t67087 = ({ const Value t67086[] = {get(sc_35684, NM(4), SITE(41128)), X_35685, side8_35688}; call(G.tarAt_1495, undefined, t67086, uint32_t(3)); }); add(t67087, get(get(P15_35689, NM(1204), SITE(41129)), NM(428), SITE(41130))); }), 0)); }))) {
{
Value d_35694 = get(sc_35684, NM(560), SITE(41131)); Value cut3_35695 = ({ const Value t67089[] = {P15_35689, d_35694}; call(G.cutNow_2531, undefined, t67089, uint32_t(2)); });
return made(SHAPE(655), {(truthy(cut3_35695) ? ({ const Value t67090[] = {({ const Value t67091[] = {get(P15_35689, NM(83), SITE(41132)), d_35694}; call(G.floorOf_2530, undefined, t67091, uint32_t(2)); }), listed({Value(150.0), Value(140.0), Value(104.0)}), Value((0.25 * num(({ const Value t67092 = P15_35689; ({ const Value t67093[] = {Value(5.0)}; invoke(t67092, NM(140), SITE(41133), t67093, uint32_t(1)); }); }))))}; call(G.mixc6_4186, undefined, t67090, uint32_t(3)); }) : ({ const Value t67094[] = {get(P15_35689, NM(83), SITE(41134)), d_35694}; call(G.floorOf_2530, undefined, t67094, uint32_t(2)); })), Value(1.0), get(P15_35689, NM(117), SITE(41135)), get(P15_35689, NM(61), SITE(41136)), Value(((num(add(get(P15_35689, NM(532), SITE(41137)), Value(50000.0))) * 64.0) + 52.0))});
}
}
Value Q6_35690 = ({ Value t67095 = get(sc_35684, NM(4), SITE(41138)); f2080(t67095, X_35685, n3_35687, element(G.Z4_4184, n3_35687), side8_35688); });
if (truthy(({ const bool t67099 = !truthy(Q6_35690); t67099 ? Value(t67099) : ({ const Value t67098 = P15_35689; !truthy(t67098) ? t67098 : Value(less(z_35686, add(({ Value t67097 = ({ const Value t67096[] = {get(sc_35684, NM(4), SITE(41139)), X_35685, side8_35688}; call(G.tarAt_1495, undefined, t67096, uint32_t(3)); }); add(t67097, get(get(P15_35689, NM(1204), SITE(41140)), NM(428), SITE(41141))); }), Value(20.0)), 0)); }); }))) {
return null;
}
Value F6_35691 = ({ Value t67100 = get(Q6_35690, NM(83), SITE(41142)); f2079(t67100, get(sc_35684, NM(560), SITE(41143))); }); double on14_35692 = (equal(get(Q6_35690, NM(83), SITE(41147)), TX(2563)) ? (less(get(Q6_35690, NM(140), SITE(41144)), Value(0.2), 0) ? 0.0 : 1.0) : (0.35 + ({ double t67101 = (0.4 * num(get(F6_35691, NM(280), SITE(41145)))); (t67101 * num(get(F6_35691, NM(145), SITE(41146)))); }))); Value c2_35693 = ({ const Value t67102[] = {({ const Value t67103[] = {get(Q6_35690, NM(83), SITE(41148)), get(sc_35684, NM(560), SITE(41149))}; call(G.floorOf_2530, undefined, t67103, uint32_t(2)); }), get(F6_35691, NM(186), SITE(41150)), Value(on14_35692)}; call(G.mixc6_4186, undefined, t67102, uint32_t(3)); });
return (equal(get(Q6_35690, NM(83), SITE(41157)), TX(2563)) ? made(SHAPE(655), {c2_35693, Value(1.0), get(Q6_35690, NM(117), SITE(41151)), get(Q6_35690, NM(61), SITE(41152)), add(Value(((num(add(get(Q6_35690, NM(152), SITE(41153)), Value(50000.0))) * 64.0) + 53.0)), n3_35687)}) : made(SHAPE(656), {c2_35693, Value(1.0), Value(Jmax(4.4, (num(element(G.Z4_4184, n3_35687)) / 60.0))), Value(1.0), get(Q6_35690, NM(117), SITE(41154)), get(Q6_35690, NM(61), SITE(41155)), add(Value(((num(add(get(Q6_35690, NM(152), SITE(41156)), Value(50000.0))) * 64.0) + 53.0)), n3_35687)}));
}
// band7 129758
Value f4100(Value o0_35913, double y02_35914, Value o1_35915, double y12_35916, Value col_35917, Value R6_35890, Value p_35910, Value q2_35911, Value at__35882, Value L5_35880) { 
return ({ Value t67453 = f4098(p_35910, ({ const Value t67449[] = {p_35910}; call(o0_35913, undefined, t67449, uint32_t(1)); }), Value(y02_35914), at__35882); Value t67454 = f4098(q2_35911, ({ const Value t67450[] = {q2_35911}; call(o0_35913, undefined, t67450, uint32_t(1)); }), Value(y02_35914), at__35882); Value t67455 = f4098(q2_35911, ({ const Value t67451[] = {q2_35911}; call(o1_35915, undefined, t67451, uint32_t(1)); }), Value(y12_35916), at__35882); f4099(t67453, t67454, t67455, f4098(p_35910, ({ const Value t67452[] = {p_35910}; call(o1_35915, undefined, t67452, uint32_t(1)); }), Value(y12_35916), at__35882), col_35917, L5_35880); });
}
// function 129866
Value w4119(const Call& c) { (void)c;     Value t_36057 = c[0]; 
return get(t_36057, NM(140), SITE(41462));
}
// q2 129892
Value f4126(Value a2_36090, Value b_36091, Value c2_36092, Value d_36093, Value k_36094, Value L5_36074, Value col_36081) { Globals& G = *now_; 
return ({ const Value t67665 = L5_36074; ({ const Value t67666[] = {a2_36090, b_36091, c2_36092, d_36093, ({ const Value t67667[] = {col_36081, k_36094}; call(G.dim5_4208, undefined, t67667, uint32_t(2)); }), Value(3.0), G.DECK2_4207, G.DECK2_4207, G.DECK2_4207, G.DECK2_4207}; invoke(t67665, NM(767), SITE(41501), t67666, uint32_t(10)); }); });
}
// step5 129995
double f4132(double q2_36194, Value N8_36140, Value LG_36132, Value X_36148, Value col_36133, Box* j_36155, Value h4_36159) { 
return ((((q2_36194 >= 0.0) && less(Value(q2_36194), N8_36140, 0)) && (std::fabs((num(get(element(LG_36132, q2_36194), NM(103), SITE(41768))) - num(X_36148))) < 1.0)) ? f4131(get(({ Value t68029 = element(col_36133, q2_36194); element(t68029, j_36155->v); }), NM(140), SITE(41767)), h4_36159, Value(0.0)) : 0.0);
}
// function 130252
Value w4207(const Call& c) { (void)c;   const Value o_36399 = c.fn->held_()[0];   
return get(o_36399, NM(699), SITE(42171));
}
// r4 130799
Value f4291(Value e_37217, Value sd_37197, Value P15_37187, Box* i_37201) { Globals& G = *now_; 
return ({ const Value t69624[] = {sd_37197, add(Value(1850.0), e_37217), ({ double t69625 = (num(get(P15_37187, NM(532), SITE(42986))) * 64.0); add(Value(t69625), i_37201->v); })}; call(G.hash_268, undefined, t69624, uint32_t(3)); });
}
Value w4291(const Call& c) { (void)c; const Value sd_37197 = c.fn->held_()[0]; const Value P15_37187 = c.fn->held_()[1]; Box* i_37201 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4291(c[0], sd_37197, P15_37187, i_37201)); }
// golden2 130856
Value f4302(Value sc_37275, Value out10_37276, Value p_37277, Value side8_37278, Value o_37279, Value X_37280, Value h4_37281, Value high4_37282, Value r4_37283, Value much2_37284, double apples_37285) { Globals& G = *now_; if (missing(apples_37285)) apples_37285 = 0.0; 
Value H7_37286 = get(out10_37276, NM(1807), SITE(43039));
if (!truthy(H7_37286)) {
return undefined;
}
{ double e_37287 = 0.0;
for (; ({ double t69721 = e_37287; (t69721 < (13.0 * num(much2_37284))); }); (e_37287 = (e_37287 + 1.0))) {
{
Value v_37288 = ({ const Value t69722[] = {p_37277, Value((num(side8_37278) * ({ double t69724 = (num(o_37279) - (truthy(apples_37285) ? 0.25 : 0.7)); (t69724 - (0.4 * num(({ const Value t69723[] = {Value((3.0 * e_37287))}; call(r4_37283, undefined, t69723, uint32_t(1)); })))); })))}; call(G.lay3_4171, undefined, t69722, uint32_t(2)); }); Value t_37289 = ({ const Value t69725[] = {Value(((3.0 * e_37287) + 2.0))}; call(r4_37283, undefined, t69725, uint32_t(1)); }); double a2_37290 = ({ double t69727 = (2.0 - (1.1 * num(t_37289))); (t69727 * (num(({ const Value t69726[] = {Value(((3.0 * e_37287) + 1.0))}; call(r4_37283, undefined, t69726, uint32_t(1)); })) - 0.5)); }); double y_37291 = ({ double t69728 = (num(h4_37281) - num(get(out10_37276, NM(8), SITE(43040)))); (t69728 + (truthy(apples_37285) ? (1.15 + (1.5 * num(t_37289))) : (0.6 + (((num(high4_37282) * 0.56) - 0.6) * num(t_37289))))); });

double k_37294 = (truthy(apples_37285) ? 0.62 : 1.0);
(void)f4304((truthy(apples_37285) ? listed({Value(122.0), Value(48.0), Value(36.0)}) : listed({Value(196.0), Value(104.0), Value(34.0)})), 0.0, (0.06 * k_37294), (0.035 * k_37294), (0.08 * k_37294), H7_37286, a2_37290, p_37277, v_37288, y_37291);
(void)f4304((truthy(apples_37285) ? listed({Value(166.0), Value(72.0), Value(46.0)}) : listed({Value(232.0), Value(146.0), Value(52.0)})), (0.06 * k_37294), (0.14 * k_37294), (0.08 * k_37294), (0.04 * k_37294), H7_37286, a2_37290, p_37277, v_37288, y_37291);
}
} }
return undefined;
}
// face7 131405
Value f4353(Value l_37642, double d_37643, Value c3_37644, Value e_37638, Value a2_37624, Value dock_37621, Value L5_37619) { Globals& G = *now_; 
double o_37645 = ({ double t70301 = G.P13_4294; (t70301 + (num(e_37638) * d_37643)); }); Value g_37646 = ({ const Value t70302 = l_37642; ({ const Value t70303[] = {Value(function(w4354, "", 1, {a2_37624, dock_37621, Value(o_37645)}, 2))}; invoke(t70302, NM(16), SITE(43452), t70303, uint32_t(1)); }); });
(void)({ const Value t70304 = L5_37619; ({ Arr* t70305 = array(3); spread(t70305, (less(e_37638, Value(0.0), 0) ? listed({element(g_37646, 1.0), element(g_37646, 0.0), element(g_37646, 3.0), element(g_37646, 2.0)}) : g_37646)); t70305->push(c3_37644); t70305->push(Value(3.0)); const Value t70305r = invoke(t70304, NM(767), SITE(43453), t70305->a, uint32_t(t70305->n)); keep(t70305); t70305r; }); });
return undefined;
}
// tone3 132194
Value f4379(Value c2_37892, Value i_37893, double j_37894, double y_37895, Value B14_37856, double sd_37860) { Globals& G = *now_; 
return ({ const Value t70795[] = {c2_37892, Value(({ double t70799 = ({ double t70798 = (1.0 - (num(get(B14_37856, NM(1832), SITE(43736))) / 2.0)); (t70798 + ({ Value t70797 = get(B14_37856, NM(1832), SITE(43737)); (num(t70797) * num(({ const Value t70796[] = {Value(sd_37860), add(Value(1211.0), i_37893), Value(j_37894)}; call(G.hash_268, undefined, t70796, uint32_t(3)); }))); })); }); (t70799 * f4378(y_37895, B14_37856)); }))}; call(G.dim8_4353, undefined, t70795, uint32_t(2)); });
}
// find 135102
Value f4496(Value w_38823, Value from4_38824, Value site_38825) { 

Value s2_38827 = from4_38824;
for (Walk t72148(({ const Value t72149 = get(site_38825, NM(623), SITE(44273)); truthy(t72149) ? t72149 : Value(array()); })); t72148.next();) { Value r4_38831 = t72148.now();
{
if (!truthy(({ Value t72151; t72151 = ({ const Value t72152 = get(get(w_38823, NM(104), SITE(44274)), NM(649), SITE(44275)); if (t72152.none()) goto L72150; element(t72152, r4_38831); }); L72150: t72151; }))) {
continue;
}
bool now5_38832 = (equal(get(({ const Value t72153 = w_38823; ({ const Value t72154[] = {from4_38824, Value(12.0)}; invoke(t72153, NM(81), SITE(44276), t72154, uint32_t(2)); }); }), NM(623), SITE(44277)), r4_38831) && equal(get(({ const Value t72155 = w_38823; ({ const Value t72156[] = {add(from4_38824, Value(1500.0)), Value(12.0)}; invoke(t72155, NM(81), SITE(44278), t72156, uint32_t(2)); }); }), NM(623), SITE(44279)), r4_38831)); Value q2_38833 = (now5_38832 ? from4_38824 : ({ Value t72158; t72158 = ({ const Value t72159 = w_38823; const Value t72160 = get(t72159, NM(660), SITE(44280)); if (t72160.none()) goto L72157; ({ const Value t72161[] = {r4_38831, from4_38824}; call(t72160, t72159, t72161, uint32_t(2)); }); }); L72157: t72158; }));
if (((equal(q2_38833, null) || equal(q2_38833, ({ 0.0; undefined; }))) || ((num(q2_38833) - num(from4_38824)) > 2500000.0))) {
continue;
}
(void)(s2_38827 = (now5_38832 ? from4_38824 : add(q2_38833, Value(2700.0))));
break;
}
}
{ double i_38834 = 0.0;
for (; ((i_38834 < 60.0) && !f4497(s2_38827, w_38823)); (i_38834 = (i_38834 + 1.0))) {
(void)(s2_38827 = add(s2_38827, Value(250.0)));
} }
return s2_38827;
}
// put7 135155
Value f4503(Value p_38859, double nx_38860, double nz_38861, double h4_38862, Value c2_38863, Value V5_38842) { 
return ({ const Value t72248 = V5_38842; ({ const Value t72249[] = {element(p_38859, 0.0), element(p_38859, 1.0), element(p_38859, 2.0), Value(nx_38860), Value(nz_38861), Value(h4_38862), c2_38863}; invoke(t72248, NM(2), SITE(44356), t72249, uint32_t(7)); }); });
}
// function 138024
Value w4652(const Call& c) { (void)c;   const Value q2_39892 = c.fn->held_()[0];  Value y2_39912 = c[0]; Value i_39913 = c[1]; Value l_39914 = c[2]; 
return Value((!truthy(i_39913) || ({ double t74257 = (num(y2_39912) - num(element(l_39914, (num(i_39913) - 1.0)))); (t74257 > ((num(get(q2_39892, NM(140), SITE(45936))) * 0.012) + 0.02)); })));
}
// sheet 138610
Value w4747(const Call& c) { (void)c;   const Value at19_40458 = c.fn->held_()[0]; const Value ex_40456 = c.fn->held_()[1]; const Value eb_40457 = c.fn->held_()[2];  Value x_40463 = c[0]; Value b_40464 = c[1]; 
return f4745(x_40463, Value(0.0), b_40464, ex_40456, eb_40457);
}
// function 138718
Value w4769(const Call& c) { (void)c;   const double n3_40576 = num(c.fn->held_()[0]); const double more8_40588 = num(c.fn->held_()[1]); const double cx_40577 = num(c.fn->held_()[2]); const Value at19_40573 = c.fn->held_()[3]; const Value f3_40572 = c.fn->held_()[4]; const double y_40589 = num(c.fn->held_()[5]); const double cb_40578 = num(c.fn->held_()[6]);  Value __40590 = c[0]; Value e_40591 = c[1]; 
double a2_40592 = (((num(e_40591) / n3_40576) * M_PI) * 2.0); double c2_40593 = std::cos(a2_40592); double s2_40594 = std::sin(a2_40592); double w_40595 = ((more8_40588 + (2.6 * std::sin(((a2_40592 * 3.0) + cx_40577)))) + (1.5 * std::sin(((a2_40592 * 7.0) + 1.0))));
return ({ const Value t75084[] = {Value((cx_40577 + ((Jsign(c2_40593) * Jpow(std::fabs(c2_40593), 0.6)) * ((({ Value t75085 = get(f3_40572, NM(322), SITE(46629)); (num(t75085) - num(get(f3_40572, NM(321), SITE(46630)))); }) / 2.0) + w_40595)))), Value(y_40589), Value((cb_40578 + ((Jsign(s2_40594) * Jpow(std::fabs(s2_40594), 0.6)) * ((({ Value t75086 = get(f3_40572, NM(1873), SITE(46631)); (num(t75086) - num(get(f3_40572, NM(1872), SITE(46632)))); }) / 2.0) + w_40595))))}; call(at19_40573, undefined, t75084, uint32_t(3)); });
}
// e 138786
Value f4780(Value x_40669, Value g_40654, Value P15_40628, Value mid6_40651) { 
return listed({({ Value t75208 = element(g_40654, 0.0); add(t75208, Value(({ Value t75207 = element(get(P15_40628, NM(271), SITE(46779)), 0.0); (num(t75207) * (num(x_40669) - num(mid6_40651))); }))); }), ({ Value t75210 = element(g_40654, 2.0); add(t75210, Value(({ Value t75209 = element(get(P15_40628, NM(271), SITE(46780)), 1.0); (num(t75209) * (num(x_40669) - num(mid6_40651))); }))); })});
}
// tone3 138998
Value w4789(const Call& c) { (void)c;     Value q2_40724 = c[0]; 
return q2_40724;
}
// quad2 140153
Value f4870(double X0_41233, double X1_41234, Value o0_41235, Value o1_41236, double y02_41237, double y12_41238, Value q2_41239, Value d0_41240, Value d1_41241, Value H7_41209, Value mid6_41218, double ca_41216, double sa_41217) { if (missing(d1_41241)) d1_41241 = d0_41240; 
return ({ const Value t76472 = H7_41209; ({ const Value t76473[] = {f4867(X0_41233, o0_41235, y02_41237, d0_41240, mid6_41218, ca_41216, sa_41217), f4867(X0_41233, o1_41236, y02_41237, d0_41240, mid6_41218, ca_41216, sa_41217), f4867(X1_41234, o1_41236, y12_41238, d1_41241, mid6_41218, ca_41216, sa_41217), f4867(X1_41234, o0_41235, y12_41238, d1_41241, mid6_41218, ca_41216, sa_41217), q2_41239, Value(3.0)}; invoke(t76472, NM(767), SITE(47501), t76473, uint32_t(6)); }); });
}
// w 140634
double f4931(double y_41671) { 
return (3.4 - ((2.7 * y_41671) / 30.0));
}
// mast4 140766
bool f4945(double X_41788, double i0_41747, double G23_41742, double i1_41748) { 
return ((X_41788 > (i0_41747 * G23_41742)) && (X_41788 < (i1_41748 * G23_41742)));
}
// low9 140808
double f4952(Value X_41831, Value hh_41823, double H7_41807, Value a0_41819, Value b0_41820) { 
return ((f4949(X_41831, H7_41807, a0_41819, b0_41820) < 5.2) ? (-5.0) : (f4949(X_41831, H7_41807, a0_41819, b0_41820) - 1.6));
}
Value w4952(const Call& c) { (void)c; const Value hh_41823 = c.fn->held_()[0]; const double H7_41807 = num(c.fn->held_()[1]); const Value a0_41819 = c.fn->held_()[2]; const Value b0_41820 = c.fn->held_()[3]; return Value(f4952(c[0], hh_41823, H7_41807, a0_41819, b0_41820)); }
// function 140902
Value w4968(const Call& c) { (void)c;   const Value name_41913 = c.fn->held_()[0];  Value R6_41917 = c[0]; 
return Value((truthy(element(R6_41917, name_41913)) ? 1.0 : 0.0));
}
// W9 140964
Value f4993(Value p_42058, Value z_42059, Value S03_42002) { 
return listed({Value((num(({ double t77722 = Jmod(num(S03_42002), 4000.0); add(Value(t77722), get(p_42058, NM(103), SITE(48337))); })) - num(S03_42002))), z_42059});
}
// see3 145320
double f5261(double a3_43576, double m3_43571, double y02_43572, Box* hood_42590, Value len3_42570, Value Ol_42578) { 
double q2_43577 = 9.0;
{ double d_43578 = 0.15;
for (; (d_43578 < (m3_43571 - 0.02)); (void)(d_43578 = (d_43578 + 0.05))) {
(void)(q2_43577 = ({ double t79949 = q2_43577; Jmin(t79949, ({ double t79948 = ((y02_43572 + a3_43576) - f5260(Value(({ Value t79947 = get(hood_42590->v, NM(302), SITE(49556)); (num(t79947) - (d_43578 * 100.0)); })), len3_42570, Ol_42578)); (t79948 / d_43578); })); }));
} }
return q2_43577;
}
// function 154950
Value w5388(const Call& c) { (void)c;     Value v_44615 = c[0]; 
return Value(((num(v_44615) * 0.98) + 6.0));
}
// function 156123
Value w5401(const Call& c) { (void)c;   const Value fun_44651 = c.fn->held_()[0];  Value c2_44656 = c[0]; 
return Value(!f5400(c2_44656));
}
// along3 157002
bool f5443(Value a2_44876, Value b_44877, double ds_44878, double dy_44879, double ox_44880, double oy_44881, double hs_44882, Value hw_44883) { 
double ds0_44884 = std::fabs(({ Value t82544 = get(b_44877, NM(2040), SITE(51316)); (num(t82544) - num(get(a2_44876, NM(2040), SITE(51317)))); })); double dy0_44885 = std::fabs(({ Value t82545 = get(b_44877, NM(881), SITE(51318)); (num(t82545) - num(get(a2_44876, NM(881), SITE(51319)))); })); bool apartS_44886 = (ds0_44884 >= (hs_44882 - 0.02)); bool apartY_44887 = (dy0_44885 >= (num(hw_44883) - 0.02));
return ((apartS_44886 == apartY_44887) ? (ox_44880 < (oy_44881 * 2.0)) : apartS_44886);
}
// absorb 160482
double f5461(double f3_45159, Value T6_45160, Value hum2_45161) { if (missing(T6_45160)) T6_45160 = Value(15.0); if (missing(hum2_45161)) hum2_45161 = Value(65.0); 
Value K2_45162 = add(T6_45160, Value(273.15)); double r4_45163 = (num(K2_45162) / 293.15); double sat_45164 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K2_45162)), 1.261)) + 4.6151)); double h4_45165 = (num(hum2_45161) * sat_45164); double fO_45166 = (24.0 + (((40400.0 * h4_45165) * (0.02 + h4_45165)) / (0.391 + h4_45165))); double fN_45167 = (Jpow(r4_45163, (-0.5)) * (9.0 + ((280.0 * h4_45165) * std::exp(((-4.17) * (Jpow(r4_45163, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_45159) * f3_45159) * ((1.84e-11 * std::sqrt(r4_45163)) + (Jpow(r4_45163, (-2.5)) * ({ double t83097 = ((0.01275 * std::exp(((-2239.1) / num(K2_45162)))) / (fO_45166 + ((f3_45159 * f3_45159) / fO_45166))); (t83097 + ((0.1068 * std::exp(((-3352.0) / num(K2_45162)))) / (fN_45167 + ((f3_45159 * f3_45159) / fN_45167)))); }))));
}
// function 165689
Value w5528(const Call& c) { (void)c;   const double n3_45521 = num(c.fn->held_()[0]); const double lo_45518 = num(c.fn->held_()[1]); const double span7_45520 = num(c.fn->held_()[2]);  Value v_45533 = c[0]; Value i_45534 = c[1]; 
return listed({Value((2.0 + ((num(i_45534) / n3_45521) * 96.0))), Value((25.0 - (((num(v_45533) - lo_45518) / span7_45520) * 20.0)))});
}
// tree4 169305
Value f5536(Value counts_45572, Value vals_45573) { Globals& G = *now_; 
Value quick2_45574 = ({ const Value t83866 = ({ const Value t83865[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_5609) & 31))))}; construct(global(NM(1411), SITE(52420)), t83865, uint32_t(1)); }); ({ const Value t83867[] = {Value((-1.0))}; invoke(t83866, NM(204), SITE(52421), t83867, uint32_t(1)); }); }); Value first4_45575 = ({ const Value t83868[] = {Value(18.0)}; construct(global(NM(1411), SITE(52422)), t83868, uint32_t(1)); }); Value from4_45576 = ({ const Value t83869[] = {Value(18.0)}; construct(global(NM(1411), SITE(52423)), t83869, uint32_t(1)); }); Value most2_45577 = ({ const Value t83871 = ({ const Value t83870[] = {Value(18.0)}; construct(global(NM(1411), SITE(52424)), t83870, uint32_t(1)); }); ({ const Value t83872[] = {Value((-1.0))}; invoke(t83871, NM(204), SITE(52425), t83872, uint32_t(1)); }); });
double code_45578 = 0.0; double k_45579 = 0.0;
{ double n3_45580 = 1.0;
for (; (n3_45580 <= 16.0); (n3_45580 = (n3_45580 + 1.0))) {
{
(void)({ double t83875 = n3_45580; ({ const double t83874 = code_45578; put(first4_45575, Value(t83875), Value(t83874)); t83874; }); });
(void)({ double t83877 = n3_45580; ({ const double t83876 = k_45579; put(from4_45576, Value(t83877), Value(t83876)); t83876; }); });
{ double i_45581 = 0.0;
for (; ({ double t83879 = i_45581; less(Value(t83879), element(counts_45572, (n3_45580 - 1.0)), 0); }); (i_45581 = (i_45581 + 1.0)), (code_45578 = (code_45578 + 1.0)), (k_45579 = (k_45579 + 1.0))) {
if (({ double t83880 = n3_45580; (t83880 <= G.QUICK2_5609); })) {
{
double a2_45582 = ({ double t83882 = code_45578; double(int32_t(u32(t83882) << (u32(({ double t83881 = G.QUICK2_5609; (t83881 - n3_45580); })) & 31))); }); double b_45583 = double(int32_t(u32(1.0) << (u32(({ double t83883 = G.QUICK2_5609; (t83883 - n3_45580); })) & 31)));
{ double q2_45584 = 0.0;
for (; (q2_45584 < b_45583); (q2_45584 = (q2_45584 + 1.0))) {
(void)({ double t83887 = (a2_45582 + q2_45584); ({ const Value t83886 = ({ double t83885 = (n3_45580 * 256.0); add(Value(t83885), element(vals_45573, k_45579)); }); put(quick2_45574, Value(t83887), t83886); t83886; }); });
} }
}
}
} }
(void)({ double t83889 = n3_45580; ({ const double t83888 = (truthy(element(counts_45572, (n3_45580 - 1.0))) ? (code_45578 - 1.0) : (-1.0)); put(most2_45577, Value(t83889), Value(t83888)); t83888; }); });
(void)(code_45578 = double(int32_t(u32(code_45578) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(827), {quick2_45574, first4_45575, from4_45576, most2_45577, vals_45573});
}
// function 173303
Value w5691(const Call& c) { (void)c;   const Value q2_46160 = c.fn->held_()[0];  Value k2_46168 = c[0]; 
return Value(!truthy(({ const Value t85230 = q2_46160; ({ const Value t85231[] = {k2_46168}; invoke(t85230, NM(443), SITE(53800), t85231, uint32_t(1)); }); })));
}
// drop 173451
Value w5740(const Call& c) { (void)c;   const Value free4_46243 = c.fn->held_()[0]; const Value need3_46232 = c.fn->held_()[1]; const Value stamp3_46231 = c.fn->held_()[2];  Value s2_46321 = c[0]; 
(void)({ const Value t85457[] = {s2_46321}; call(free4_46243, undefined, t85457, uint32_t(1)); });
(void)({ const Value t85458[] = {({ Value t85460; t85460 = ({ const Value t85461 = get(s2_46321, NM(2090), SITE(54053)); if (t85461.none()) goto L85459; get(t85461, NM(219), SITE(54054)); }); L85459: t85460; }), TX(3296)}; call(need3_46232, undefined, t85458, uint32_t(2)); });
(void)f5733(s2_46321, stamp3_46231);
(void)({ const Value t85462 = null; set(get(s2_46321, NM(2090), SITE(54055)), NM(219), t85462, SITE(54056)); t85462; });
return undefined;
}
// car3 176550
Value f5970(Value c2_47167) { Globals& G = *now_; 
if ((!truthy(c2_47167) || !truthy(({ Value t88754 = G.CARS6_5767; element(t88754, get(c2_47167, NM(532), SITE(57236))); })))) {
return undefined;
}
Value w_47168 = ({ const Value t88755[] = {Value((1.0 - (num(({ Value t88757 = ({ Value t88756 = get(c2_47167, NM(2001), SITE(57237)); add(t88756, get(c2_47167, NM(2008), SITE(57238))); }); add(t88757, get(c2_47167, NM(6), SITE(57239))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp43_5752, undefined, t88755, uint32_t(3)); });
(void)({ const Value t88759 = c2_47167; Value t88758 = get(t88759, NM(2164), SITE(57240)); if (t88758.none()) { t88758 = Value((Jround((({ double t88764 = ({ Value t88762 = ({ const Value t88761 = ({ Value t88760 = G.ODO_5841; element(t88760, get(c2_47167, NM(532), SITE(57242))); }); truthy(t88761) ? t88761 : Value(0.0); }); (num(t88762) * (0.65 + (0.7 * num(w_47168)))); }); (t88764 * (0.9 + (0.02 * ({ const double t88763 = Jmod((num(get(c2_47167, NM(80), SITE(57243))) * 7.0), 10.0); truthy(t88763) ? t88763 : 0.0; })))); }) / 100.0)) * 100.0)); set(t88759, NM(2164), t88758, SITE(57241)); } t88758; });
(void)({ const Value t88766 = c2_47167; Value t88765 = get(t88766, NM(1313), SITE(57244)); if (t88765.none()) { t88765 = get(c2_47167, NM(2164), SITE(57246)); set(t88766, NM(1313), t88765, SITE(57245)); } t88765; });
(void)({ const Value t88768 = c2_47167; Value t88767 = get(t88768, NM(2201), SITE(57247)); if (t88767.none()) { t88767 = Value(Jround(Jmin(45.0, (num(({ const Value t88769 = get(c2_47167, NM(293), SITE(57249)); truthy(t88769) ? t88769 : Value(0.0); })) * 0.5)))); set(t88768, NM(2201), t88767, SITE(57248)); } t88767; });
return undefined;
}
Value w5970(const Call& c) { (void)c;  return Value(f5970(c[0])); }
// function 177732
Value w6063(const Call& c) { (void)c;     Value p2_47484 = c[0]; 
(void)({ const Value t89606 = p2_47484; ({ const Value t89607[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(4128)}; invoke(t89606, NM(61), SITE(57860), t89607, uint32_t(5)); }); });
(void)({ const Value t89608 = p2_47484; ({ const Value t89609[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(4157)}; invoke(t89608, NM(61), SITE(57861), t89609, uint32_t(5)); }); });
(void)({ const Value t89610 = p2_47484; ({ const Value t89611[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(4158)}; invoke(t89610, NM(61), SITE(57862), t89611, uint32_t(5)); }); });
(void)({ const Value t89612 = p2_47484; ({ const Value t89613[] = {TX(4159), Value(0.46), Value(1.45), Value(0.12), TX(4160)}; invoke(t89612, NM(174), SITE(57863), t89613, uint32_t(5)); }); });
(void)({ const Value t89614 = p2_47484; ({ const Value t89615[] = {TX(4161), Value(0.46), Value(1.32), Value(0.055), TX(4160), TX(11), Value(500.0)}; invoke(t89614, NM(174), SITE(57864), t89615, uint32_t(7)); }); });
(void)({ const Value t89616 = p2_47484; ({ const Value t89617[] = {Value(0.83), Value(1.0), Value(0.028), TX(4162)}; invoke(t89616, NM(171), SITE(57865), t89617, uint32_t(4)); }); });
return undefined;
}
// function 177756
Value w6074(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47495 = c[0]; 
return ({ const Value t89636[] = {p3_47495}; call(G.can_2466, undefined, t89636, uint32_t(1)); });
}
// function 179136
Value w6186(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47820 = c.fn->held_()[0];  Value p2_47920 = c[0]; 
return ({ const Value t90581[] = {p2_47920, made(SHAPE(1018), {get(s2_47820, NM(294), SITE(58444))})}; call(G.covered_6129, undefined, t90581, uint32_t(2)); });
}
// function 179498
Value w6208(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47988 = c[0]; 
return ({ const Value t90740[] = {p3_47988, Value(0.14), TX(4387)}; call(G.spanner_2463, undefined, t90740, uint32_t(3)); });
}
// function 180013
Value w6259(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p2_48191 = c[0]; 
(void)({ const Value t91289 = p2_48191; ({ const Value t91290[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t91289, NM(239), SITE(58824), t91290, uint32_t(3)); }); });
(void)({ const Value t91291 = p2_48191; ({ const Value t91292[] = {Value(0.08), Value(0.0), Value(function(w6260, "", 1, {dim15_48107}, 2)), Value((-0.14))}; invoke(t91291, NM(638), SITE(58825), t91292, uint32_t(4)); }); });
return undefined;
}
// function 181914
Value w6389(const Call& c) { (void)c;   const Value X_48530 = c.fn->held_()[0];  Value p_48537 = c[0]; 
return ({ const Value t92530 = p_48537; ({ const Value t92531[] = {X_48530, Value(0.19), Value(function(w6390, "", 1, {}, 2))}; invoke(t92530, NM(638), SITE(59436), t92531, uint32_t(3)); }); });
}
// function 181915
Value w6392(const Call& c) { (void)c;     Value p2_48540 = c[0]; 
(void)({ const Value t92536 = p2_48540; ({ const Value t92537[] = {TX(4675), TX(4666)}; invoke(t92536, NM(473), SITE(59439), t92537, uint32_t(2)); }); });
return undefined;
}
// fx 182054
Value w6411(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48601 = c.fn->held_()[0]; const double dead2_48596 = num(c.fn->held_()[1]); const Value G23_48594 = c.fn->held_()[2]; const Value d_48592 = c.fn->held_()[3]; const Value bad_48604 = c.fn->held_()[4];  Value x_48608 = c[0]; Value V5_48609 = c[1]; 
if ((less(t_48601, Value(0.7), 1) && less(t_48601, Value((dead2_48596 + 2.0)), 0))) {
(void)({ const Value t92664[] = {x_48608, V5_48609, G23_48594, get(d_48592, NM(532), SITE(59539)), t_48601, Value(6.0), (truthy(bad_48604) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t92666 = (truthy(bad_48604) ? 0.7 : 0.34); (t92666 * (1.0 - num(({ const Value t92665[] = {t_48601, Value(dead2_48596), Value((dead2_48596 + 2.0))}; call(G.S37_6242, undefined, t92665, uint32_t(3)); })))); }))}; call(G.hazy_6258, undefined, t92664, uint32_t(8)); });
}
return undefined;
}
// function 182708
Value w6580(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_49203 = truthy(c.fn->held_()[0]); const Value t_49212 = c.fn->held_()[1];  Value p2_49221 = c[0]; 
return (lift6_49203 ? ({ const Value t93730[] = {p2_49221, t_49212}; call(G.drainer_2487, undefined, t93730, uint32_t(2)); }) : ({ const Value t93731 = p2_49221; ({ const Value t93732[] = {Value((-0.23)), Value(0.0), Value(function(w6581, "", 1, {t_49212}, 2))}; invoke(t93731, NM(638), SITE(60260), t93732, uint32_t(3)); }); }));
}
// function 182761
Value w6594(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_49256 = num(c.fn->held_()[0]); const double L5_49257 = num(c.fn->held_()[1]); const double pump_49251 = num(c.fn->held_()[2]); const Value i_49260 = c.fn->held_()[3]; const Value y_49249 = c.fn->held_()[4]; const Value s2_49261 = c.fn->held_()[5]; const Value G23_49248 = c.fn->held_()[6];  Value p2_49262 = c[0]; 
Value e_49263 = ({ const Value t93793[] = {p2_49262, made(SHAPE(1133), {Value(arm3_49256), Value(L5_49257), Value(pump_49251)})}; call(G.hoist_2455, undefined, t93793, uint32_t(2)); });
if (!equal(i_49260, ({ 0.0; undefined; }))) {
{
(void)({ const Value t93794[] = {p2_49262, e_49263, listed({element(e_49263, 0.0), add(add(y_49249, ({ const Value t93795 = get(s2_49261, NM(552), SITE(60289)); !t93795.none() ? t93795 : get(G23_49248, NM(552), SITE(60290)); })), Value(0.12))})}; call(G.chain2_2456, undefined, t93794, uint32_t(3)); });
const Value t93797 = listOf(({ const Value t93796[] = {i_49260}; call(G.engineSize_2449, undefined, t93796, uint32_t(1)); })); Value W9_49264 = element(t93797, 0.0);
(void)({ const Value t93798[] = {p2_49262, listed({element(e_49263, 0.0), add(add(y_49249, ({ const Value t93799 = get(s2_49261, NM(552), SITE(60291)); !t93799.none() ? t93799 : get(G23_49248, NM(552), SITE(60292)); })), Value(0.12))}), listed({Value(({ Value t93800 = element(e_49263, 0.0); (num(t93800) - (num(W9_49264) * 0.28)); })), Value((num(add(y_49249, ({ const Value t93801 = get(s2_49261, NM(552), SITE(60293)); !t93801.none() ? t93801 : get(G23_49248, NM(552), SITE(60294)); }))) - 0.02))})}; call(G.chain2_2456, undefined, t93798, uint32_t(3)); });
(void)({ const Value t93802[] = {p2_49262, listed({element(e_49263, 0.0), add(add(y_49249, ({ const Value t93803 = get(s2_49261, NM(552), SITE(60295)); !t93803.none() ? t93803 : get(G23_49248, NM(552), SITE(60296)); })), Value(0.12))}), listed({({ Value t93804 = element(e_49263, 0.0); add(t93804, Value((num(W9_49264) * 0.28))); }), Value((num(add(y_49249, ({ const Value t93805 = get(s2_49261, NM(552), SITE(60297)); !t93805.none() ? t93805 : get(G23_49248, NM(552), SITE(60298)); }))) - 0.02))})}; call(G.chain2_2456, undefined, t93802, uint32_t(3)); });
}
}
return undefined;
}
// at 182826
Value w6611(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49319 = c.fn->held_()[0]; const double mx_49326 = num(c.fn->held_()[1]); const double F6_49323 = num(c.fn->held_()[2]); const double y02_49325 = num(c.fn->held_()[3]); const double X_49324 = num(c.fn->held_()[4]); const Value HITS_49327 = c.fn->held_()[5]; const double up6_49322 = num(c.fn->held_()[6]); const bool lift6_49321 = truthy(c.fn->held_()[7]);  Value t_49328 = c[0]; 
Value down5_49329 = ({ const Value t93897[] = {t_49328, Value(0.75), Value(1.3)}; call(G.S39_6300, undefined, t93897, uint32_t(3)); }); Value u_49330 = ({ const Value t93898[] = {t_49328, Value(1.8), Value(2.7)}; call(G.S39_6300, undefined, t93898, uint32_t(3)); }); Value m3_49331 = ({ Value t93899 = get(c2_49319, NM(425), SITE(60351)); Value t93900 = listed({listed({Value(0.0), Value(mx_49326), TX(283), made(SHAPE(182), {TX(4248)})}), listed({Value(0.75), Value(mx_49326), TX(4392)}), listed({Value(1.7), Value(mx_49326), TX(283)}), listed({Value(2.8), Value(mx_49326), TX(283), made(SHAPE(182), {TX(4242)})})}); f6117(t_49328, t93899, t93900, made(SHAPE(1125), {Value((-1.0)), Value(F6_49323)})); }); Value y_49332 = (less(t_49328, Value(1.7), 0) ? ({ const Value t93901[] = {Value(y02_49325), Value((F6_49323 + 0.02)), Value(Jpow(num(({ const Value t93902[] = {Value(((num(t_49328) - 0.75) / 0.53))}; call(G.clamp54_6297, undefined, t93902, uint32_t(1)); })), 2.0))}; call(G.mix26_6296, undefined, t93901, uint32_t(3)); }) : ({ const Value t93903[] = {Value((F6_49323 + 1.0)), Value(y02_49325), u_49330}; call(G.mix26_6296, undefined, t93903, uint32_t(3)); }));
if (truthy(({ const Value t93904[] = {t_49328, Value(1.7), Value(2.8)}; call(G.on9_6301, undefined, t93904, uint32_t(3)); }))) {
(void)({ Value t93905 = add(y_49332, Value(0.06)); f6118(m3_49331, Value((X_49324 + 0.35)), t93905, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (less(t_49328, Value(0.75), 0)) {
(void)f6118(m3_49331, Value((X_49324 + 0.4)), Value((Jmin((y02_49325 - 0.02), (F6_49323 + 1.86)) - num(({ const Value t93906[] = {t_49328, HITS_49327, Value(0.16)}; call(G.blow2_6081, undefined, t93906, uint32_t(3)); })))), undefined);
} else {
if (less(t_49328, Value(2.8), 1)) {
(void)f6118(m3_49331, Value((X_49324 + 0.4)), Value((Jmin((y02_49325 + 0.05), (F6_49323 + 1.9)) + (0.035 * num(({ const Value t93907[] = {t_49328, Value(2.82)}; call(G.swing2_6077, undefined, t93907, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49322)}), Value(up6_49322), Value(!lift6_49321), listed({m3_49331}), listed({Value(function(w6612, "", 1, {t_49328, Value(X_49324), y_49332, down5_49329, HITS_49327, Value(F6_49323)}, 2))})});
}
// function 185534
Value w6706(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49772 = c[0]; 
(void)({ const Value t94705 = p2_49772; ({ const Value t94706[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4887), G.INK15_6385, Value(0.02)}; invoke(t94705, NM(61), SITE(60923), t94706, uint32_t(7)); }); });
(void)({ const Value t94707 = p2_49772; ({ const Value t94708[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4888), G.INK15_6385, Value(0.01)}; invoke(t94707, NM(61), SITE(60924), t94708, uint32_t(7)); }); });
return undefined;
}
// function 185548
Value w6712(const Call& c) { (void)c;   const Value n3_49779 = c.fn->held_()[0];  Value l2_49784 = c[0]; 
return Value(!truthy(({ const Value t94760 = get(n3_49779, NM(1318), SITE(60958)); ({ const Value t94761[] = {Value(function(w6713, "", 1, {l2_49784}, 2))}; invoke(t94760, NM(73), SITE(60959), t94761, uint32_t(1)); }); })));
}
// function 185630
Value w6740(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49846 = num(c.fn->held_()[0]);  Value p2_49875 = c[0]; 
return ({ const Value t94862[] = {p2_49875, Value(h4_49846)}; call(G.lid5_6415, undefined, t94862, uint32_t(2)); });
}
// back 191439
Value w6801(const Call& c) { Globals& G = *now_; (void)c;     Value p_50141 = c[0]; Value w_50142 = c[1]; Value h4_50143 = c[2]; 
(void)({ const Value t95444[] = {p_50141, w_50142, h4_50143, made(SHAPE(1200), {listed({TX(5034), TX(5035)}), listed({TX(5036), TX(5037)}), TX(5038), TX(5039), Value(1.0), Value(0.34), TX(5040)})}; call(G.strip3_6659, undefined, t95444, uint32_t(4)); });
(void)({ const Value t95445 = p_50141; ({ const Value t95446[] = {Value((-0.1)), Value(0.36), add(w_50142, Value(0.2)), Value(0.16), TX(5041), Value(0.0)}; invoke(t95445, NM(61), SITE(61495), t95446, uint32_t(6)); }); });
return undefined;
}
// function 196754
Value w6873(const Call& c) { (void)c;   const Value k_50374 = c.fn->held_()[0];  Value q2_50381 = c[0]; 
return Value(equal(element(q2_50381, 0.0), k_50374));
}
// send 198589
Value w6916(const Call& c) { Globals& G = *now_; (void)c;     Value k_50557 = c[0]; Value v_50558 = c[1]; 
return ({ const Value t97646 = G.host4_6791; ({ const Value t97647[] = {TX(3010), made(SHAPE(1211), {k_50557, v_50558})}; invoke(t97646, NM(2539), SITE(63912), t97647, uint32_t(2)); }); });
}
// drums 1489
Value f7162(Value p_51442, Value s2_51443, Value x_51444, Value y_51445, double h4_51446, double n3_51447, Value ink2_51448, Value bed3_51449, Value SOFT11_51428) { if (missing(ink2_51448)) ink2_51448 = TX(5515); if (missing(bed3_51449)) bed3_51449 = TX(5516); 
if (truthy(get(p_51442, NM(2349), SITE(66056)))) {
return undefined;
}
if (truthy(get(p_51442, NM(751), SITE(66057)))) {
(void)({ const Value t99896 = p_51442; ({ const Value t99897[] = {s2_51443, x_51444, y_51445}; invoke(t99896, NM(2198), SITE(66058), t99897, uint32_t(3)); }); });
}
(void)(s2_51443 = ({ const Value t99898 = Value(toStr(s2_51443)); ({ const Value t99899[] = {Value(n3_51447), TX(67)}; invoke(t99898, NM(1203), SITE(66059), t99899, uint32_t(2)); }); }));
double w_51450 = (h4_51446 * 0.82); double W9_51451 = (n3_51447 * w_51450);
(void)({ const Value t99900 = p_51442; ({ const Value t99901[] = {Value(((num(x_51444) - (W9_51451 / 2.0)) - 2.0)), Value((num(y_51445) - (h4_51446 * 0.68))), Value((W9_51451 + 4.0)), Value((h4_51446 * 1.36)), Value(2.0), TX(5517), TX(5518)}; invoke(t99900, NM(488), SITE(66060), t99901, uint32_t(7)); }); });
{ double i_51452 = 0.0;
for (; (i_51452 < n3_51447); (i_51452 = (i_51452 + 1.0))) {
{
double l_51453 = ({ double t99903 = (num(x_51444) - (W9_51451 / 2.0)); (t99903 + (i_51452 * w_51450)); });
(void)({ const Value t99904 = p_51442; ({ const Value t99905[] = {Value((l_51453 + 0.6)), Value((num(y_51445) - (h4_51446 * 0.62))), Value((w_51450 - 1.2)), Value((h4_51446 * 1.24)), bed3_51449}; invoke(t99904, NM(120), SITE(66061), t99905, uint32_t(5)); }); });
(void)({ const Value t99906 = p_51442; ({ const Value t99907[] = {Value((l_51453 + 0.6)), Value((num(y_51445) - (h4_51446 * 0.62))), Value((w_51450 - 1.2)), Value((h4_51446 * 0.22)), TX(352)}; invoke(t99906, NM(120), SITE(66062), t99907, uint32_t(5)); }); });
(void)({ const Value t99908 = p_51442; ({ const Value t99909[] = {Value((l_51453 + 0.6)), add(y_51445, Value((h4_51446 * 0.4))), Value((w_51450 - 1.2)), Value((h4_51446 * 0.22)), TX(352)}; invoke(t99908, NM(120), SITE(66063), t99909, uint32_t(5)); }); });
if (equal(({ Value t99910 = s2_51443; element(t99910, i_51452); }), TX(67))) {
(void)({ const Value t99911 = p_51442; ({ const Value t99912[] = {Value((l_51453 + 0.6)), Value((num(y_51445) - (h4_51446 * 0.62))), Value((w_51450 - 1.2)), Value((h4_51446 * 1.24)), TX(5519)}; invoke(t99911, NM(120), SITE(66064), t99912, uint32_t(5)); }); });
} else {
(void)({ const Value t99913 = p_51442; ({ const Value t99914[] = {({ Value t99915 = s2_51443; element(t99915, i_51452); }), Value((l_51453 + (w_51450 / 2.0))), y_51445, Value((h4_51446 * 0.8)), ink2_51448, SOFT11_51428}; invoke(t99913, NM(2747), SITE(66065), t99914, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 3133
Value w7299(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51410 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1];  Value p_52387 = c[0]; Value S44_52388 = c[1]; Value D11_52389 = c[2]; 
Value Y_52390 = TX(6028); Value st6_52391 = made(SHAPE(1271), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t102336 = p_52387; ({ const Value t102337[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5539), TX(6029), Value(1.4)}; invoke(t102336, NM(488), SITE(67483), t102337, uint32_t(8)); }); });
(void)({ const Value t102338 = p_52387; ({ const Value t102339[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t102340 = p_52387; ({ const Value t102341[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t102340, NM(335), SITE(67484), t102341, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t102338, NM(488), SITE(67485), t102339, uint32_t(8)); }); });
(void)({ const Value t102342 = p_52387; ({ const Value t102343[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t102344 = p_52387; ({ const Value t102345[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t102344, NM(335), SITE(67486), t102345, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t102342, NM(488), SITE(67487), t102343, uint32_t(8)); }); });
for (Walk t102346(listed({Value((-1.0)), Value(1.0)})); t102346.next();) { Value k_52395 = t102346.now();
{
(void)({ const Value t102347 = p_52387; ({ const Value t102348[] = {Value((num(k_52395) * 74.0)), Value(8.0), Value(53.0), TX(5995)}; invoke(t102347, NM(349), SITE(67488), t102348, uint32_t(4)); }); });
(void)({ const Value t102349 = p_52387; ({ const Value t102350[] = {Value((num(k_52395) * 74.0)), Value(8.0), Value(51.4), TX(6033), TX(6034)}; invoke(t102349, NM(930), SITE(67489), t102350, uint32_t(5)); }); });
(void)({ const Value t102351 = p_52387; ({ const Value t102352[] = {Value((num(k_52395) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(6035)}; invoke(t102351, NM(48), SITE(67490), t102352, uint32_t(5)); }); });
(void)({ const Value t102353 = p_52387; ({ const Value t102354[] = {Value((num(k_52395) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_52390}; invoke(t102353, NM(48), SITE(67491), t102354, uint32_t(5)); }); });
(void)({ const Value t102355 = p_52387; ({ const Value t102356[] = {Value((num(k_52395) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_52390}; invoke(t102355, NM(48), SITE(67492), t102356, uint32_t(5)); }); });
}
}
for (Walk t102357(listed({Value((-1.0)), Value(1.0)})); t102357.next();) { Value k_52396 = t102357.now();
{
(void)({ const Value t102358 = p_52387; ({ const Value t102359[] = {Y_52390, Value(0.8), Value(((num(k_52396) * 74.0) - 27.0)), Value(8.0), Value(((num(k_52396) * 74.0) + 27.0)), Value(8.0)}; invoke(t102358, NM(49), SITE(67493), t102359, uint32_t(6)); }); });
(void)({ const Value t102360 = p_52387; ({ const Value t102361[] = {Y_52390, Value(0.8), Value((num(k_52396) * 74.0)), Value((-19.0)), Value((num(k_52396) * 74.0)), Value(35.0)}; invoke(t102360, NM(49), SITE(67494), t102361, uint32_t(6)); }); });
}
}

{ double i_52405 = 0.0;
for (; (i_52405 <= 36.0); (i_52405 = (i_52405 + 1.0))) {
(void)({ double t102364 = (90.0 + ((270.0 * i_52405) / 36.0)); bool t102365 = ({ double t102363 = (i_52405 * 250.0); less(Value(t102363), get(S44_52388, NM(24), SITE(67495)), 3); }); f7300(74.0, t102364, Value(t102365), (Jmod(i_52405, 12.0) == 0.0), clk2_51410, p_52387, Y_52390); });
} }
{ double i_52406 = 0.0;
for (; (i_52406 <= 9.0); (i_52406 = (i_52406 + 1.0))) {
{
Value g_52407 = ({ const Value t102367[] = {Value((90.0 + (i_52406 * 30.0)))}; call(clk2_51410, undefined, t102367, uint32_t(1)); });
(void)({ const Value t102368 = p_52387; ({ const Value t102369[] = {Value((i_52406 * 10.0)), Value((74.0 + (std::cos(num(g_52407)) * 35.4))), Value((8.0 + (std::sin(num(g_52407)) * 35.4))), Value((truthy(Jmod(i_52406, 3.0)) ? 7.0 : 8.6)), (({ double t102370 = (i_52406 * 1000.0); less(Value(t102370), get(S44_52388, NM(24), SITE(67496)), 3); }) ? TX(5795) : Y_52390), ({ Obj* t102371 = object(2); copyInto(t102371, st6_52391); t102371->put(NM(1961), Value(15.0)); Value{t102371}; })}; invoke(t102368, NM(2747), SITE(67497), t102369, uint32_t(6)); }); });
}
} }
(void)({ const Value t102372 = p_52387; ({ const Value t102373[] = {TX(6036), Value(74.0), Value((-5.0)), Value(5.0), Y_52390, made(SHAPE(1301), {Value(34.0)})}; invoke(t102372, NM(440), SITE(67498), t102373, uint32_t(6)); }); });
Value top3_52393 = f7166(Value(240.0), U2_51421); double n3_52394 = (num(top3_52393) / 5.0);
{ double i_52408 = 0.0;
for (; (i_52408 <= n3_52394); (i_52408 = (i_52408 + 1.0))) {
(void)({ double t102375 = ((-90.0) + ((270.0 * i_52408) / n3_52394)); f7300((-74.0), t102375, Value(0.0), ((Jmod(i_52408, (n3_52394 / 3.0)) < 0.01) || (Jmod((i_52408 * 5.0), 40.0) == 0.0)), clk2_51410, p_52387, Y_52390); });
} }
{ double i_52409 = 0.0;
for (; ({ double t102377 = i_52409; (t102377 <= (num(top3_52393) / 40.0)); }); (i_52409 = (i_52409 + 1.0))) {
{
Value g_52410 = ({ const Value t102378[] = {Value(((-90.0) + (((270.0 * i_52409) * 40.0) / num(top3_52393))))}; call(clk2_51410, undefined, t102378, uint32_t(1)); });
(void)({ const Value t102379 = p_52387; ({ const Value t102380[] = {Value((i_52409 * 40.0)), Value(((-74.0) + (std::cos(num(g_52410)) * 34.6))), Value((8.0 + (std::sin(num(g_52410)) * 34.6))), Value(8.0), Y_52390, ({ Obj* t102381 = object(2); copyInto(t102381, st6_52391); t102381->put(NM(1961), Value(18.0)); Value{t102381}; })}; invoke(t102379, NM(2747), SITE(67499), t102380, uint32_t(6)); }); });
}
} }
(void)({ const Value t102382 = p_52387; ({ const Value t102383[] = {get(U2_51421, NM(126), SITE(67500)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_52390, made(SHAPE(1301), {Value(26.0)})}; invoke(t102382, NM(440), SITE(67501), t102383, uint32_t(6)); }); });
(void)({ const Value t102384 = get(self, NM(1262), SITE(67502)); ({ const Value t102385[] = {Value(function(w7301, "", 2, {p_52387, clk2_51410, Y_52390}, 2))}; invoke(t102384, NM(21), SITE(67503), t102385, uint32_t(1)); }); });
return undefined;
}
// clamp2 4318
Value w7359(const Call& c) { (void)c;     Value x_52767 = c[0]; Value t103260 = c[1]; if (t103260.undef()) t103260 = Value(0.0); Value a2_52768 = t103260; Value t103261 = c[2]; if (t103261.undef()) t103261 = Value(1.0); Value b_52769 = t103261; 
return (less(x_52767, a2_52768, 0) ? a2_52768 : (less(x_52767, b_52769, 1) ? b_52769 : x_52767));
}
// mix 4320
Value w7361(const Call& c) { (void)c;     Value a2_52771 = c[0]; Value b_52772 = c[1]; Value f3_52773 = c[2]; 
return add(a2_52771, Value(((num(b_52772) - num(a2_52771)) * num(f3_52773))));
}
// weave 5001
Value w7445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// oilP 5004
Value w7446(const Call& c) { (void)c;     Value t_53300 = c[0]; 
return Value((num(({ const Value t104140 = get(t_53300, NM(2711), SITE(68608)); truthy(t104140) ? t104140 : Value(0.0); })) / 8.0));
}
// live 6034
Value w7526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53723 = c[0]; Value S44_53724 = c[1]; Value D11_53725 = c[2]; Value v_53726 = c[3]; 
Value f3_53727 = ({ const Value t105688[] = {Value(({ Value t105689 = get(v_53726, NM(0), SITE(69582)); (num(t105689) / num(get(S44_53724, NM(130), SITE(69583)))); }))}; call(G.clamp2_136, undefined, t105688, uint32_t(1)); }); double R6_53728 = ({ Value t105690 = get(S44_53724, NM(24), SITE(69584)); (num(t105690) / num(get(S44_53724, NM(130), SITE(69585)))); });
for (Walk t105691(listed({Value((-1.0)), Value(1.0)})); t105691.next();) { Value m3_53730 = t105691.now();
{
(void)({ const Value t105692 = self; ({ const Value t105693[] = {p_53723, m3_53730, Value(0.0), Value(Jmin(num(f3_53727), R6_53728)), (({ Value t105694 = get(v_53726, NM(0), SITE(69586)); less(t105694, Value((num(get(S44_53724, NM(24), SITE(69587))) * 0.92)), 1); }) ? TX(6466) : TX(6467))}; invoke(t105692, NM(390), SITE(69588), t105693, uint32_t(5)); }); });
if (less(f3_53727, Value(R6_53728), 1)) {
(void)({ const Value t105695 = self; ({ const Value t105696[] = {p_53723, m3_53730, Value(R6_53728), f3_53727, TX(6367)}; invoke(t105695, NM(390), SITE(69589), t105696, uint32_t(5)); }); });
}
const Value t105699 = listOf(({ const Value t105697 = self; ({ const Value t105698[] = {f3_53727, m3_53730}; invoke(t105697, NM(81), SITE(69590), t105698, uint32_t(2)); }); })); Value a2_53731 = element(t105699, 0.0); Value b_53732 = element(t105699, 1.0);
(void)({ const Value t105700 = p_53723; ({ const Value t105701[] = {TX(309), Value(2.0), a2_53731, b_53732, add(a2_53731, Value((num(m3_53730) * 5.0))), ({ Value t105702 = add(b_53732, Value(7.0)); add(t105702, Value((num(f3_53727) * 20.0))); })}; invoke(t105700, NM(49), SITE(69591), t105701, uint32_t(6)); }); });
}
}
(void)({ const Value t105703 = p_53723; ({ const Value t105704[] = {get(v_53726, NM(38), SITE(69592)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t105705 = v_53726; ({ const Value t105706[] = {TX(6468), TX(6469)}; invoke(t105705, NM(190), SITE(69593), t105706, uint32_t(2)); }); }), made(SHAPE(1346), {Value(600.0), Value(50.0)})}; invoke(t105703, NM(39), SITE(69594), t105704, uint32_t(6)); }); });
(void)({ const Value t105707[] = {p_53723, get(v_53726, NM(1119), SITE(69595)), Value(0.0), Value((-30.0)), Value(46.0), TX(309), Value(72.0)}; call(G.num2_173, undefined, t105707, uint32_t(7)); });
(void)({ const Value t105708 = p_53723; ({ const Value t105709[] = {get(v_53726, NM(2755), SITE(69596)), Value(0.0), Value(1.0), Value(9.6), TX(6470)}; invoke(t105708, NM(39), SITE(69597), t105709, uint32_t(5)); }); });
Value t_53729 = get(v_53726, NM(174), SITE(69598));
for (Walk t105710(listed({listed({Value((-1.0)), ({ const Value t105712[] = {t_53729, D11_53725}; call(G.fuel_157, undefined, t105712, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t105713[] = {t_53729}; call(G.water_156, undefined, t105713, uint32_t(1)); }), Value(less(get(t_53729, NM(2710), SITE(69599)), Value(108.0), 1))})})); t105710.next();) { const Value t105711 = listOf(t105710.now()); Value q2_53733 = element(t105711, 0.0); Value a2_53734 = element(t105711, 1.0); Value hot3_53735 = element(t105711, 2.0);
{ double i_53736 = 0.0;
for (; (i_53736 < 6.0); (i_53736 = (i_53736 + 1.0))) {
(void)({ const Value t105715 = p_53723; ({ const Value t105716[] = {Value(({ double t105719 = ({ double t105718 = ((num(q2_53733) * 92.0) - 9.0); (t105718 + ({ double t105717 = (5.0 - i_53736); (t105717 * (less(q2_53733, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t105719 + (less(q2_53733, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_53736 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_53736 / 6.0)), a2_53734, 0) ? (truthy(hot3_53735) ? TX(317) : TX(6467)) : TX(6471))}; invoke(t105715, NM(120), SITE(69600), t105716, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 6631
Value w7598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54016 = c[0]; Value S44_54017 = c[1]; Value D11_54018 = c[2]; Value v_54019 = c[3]; 
Value e_54020 = ({ const Value t106573 = self; ({ const Value t106574[] = {({ const Value t106575[] = {Value(({ Value t106576 = get(v_54019, NM(0), SITE(70170)); (num(t106576) / num(get(S44_54017, NM(130), SITE(70171)))); }))}; call(G.clamp2_136, undefined, t106575, uint32_t(1)); })}; invoke(t106573, NM(481), SITE(70172), t106574, uint32_t(1)); }); });
(void)({ const Value t106577 = p_54016; ({ const Value t106578[] = {Value((-139.0)), Value((-7.0)), add(e_54020, Value(139.0)), Value(20.0), ({ const Value t106579 = p_54016; ({ const Value t106580[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6630), TX(6204), TX(6631)}; invoke(t106579, NM(335), SITE(70173), t106580, uint32_t(7)); }); })}; invoke(t106577, NM(120), SITE(70174), t106578, uint32_t(5)); }); });
(void)({ const Value t106581 = p_54016; ({ const Value t106582[] = {TX(6632), Value(1.4), e_54020, Value((-7.0)), e_54020, Value(13.0)}; invoke(t106581, NM(49), SITE(70175), t106582, uint32_t(6)); }); });
(void)({ const Value t106583 = p_54016; ({ const Value t106584[] = {get(v_54019, NM(38), SITE(70176)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t106585 = v_54019; ({ const Value t106586[] = {TX(6626), TX(6633)}; invoke(t106585, NM(190), SITE(70177), t106586, uint32_t(2)); }); }), ({ Obj* t106587 = object(2); copyInto(t106587, G.SANS_166); t106587->put(NM(1961), Value(20.0)); Value{t106587}; })}; invoke(t106583, NM(2747), SITE(70178), t106584, uint32_t(6)); }); });
(void)({ const Value t106588 = p_54016; ({ const Value t106589[] = {get(v_54019, NM(1119), SITE(70179)), Value(15.5), Value(41.0), Value(17.0), TX(6626), ({ Obj* t106590 = object(2); copyInto(t106590, G.SANS_166); t106590->put(NM(1961), Value(52.0)); Value{t106590}; })}; invoke(t106588, NM(2747), SITE(70180), t106589, uint32_t(6)); }); });
(void)({ const Value t106591 = p_54016; ({ const Value t106592[] = {get(v_54019, NM(2755), SITE(70181)), Value(64.0), Value(47.0), Value(9.0), TX(6628), made(SHAPE(1301), {Value(34.0)})}; invoke(t106591, NM(39), SITE(70182), t106592, uint32_t(6)); }); });
return undefined;
}
// small 6993
Value w7634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t107050 = get(self, NM(103), SITE(70502)); needObject(t107050); Value w_54159 = get(t107050, NM(4), SITE(70503)); Value h4_54160 = get(t107050, NM(140), SITE(70504)); Value D11_54161 = get(self, NM(473), SITE(70505)); Value S44_54162 = get(self, NM(863), SITE(70506)); Value i_54163 = ({ const Value t107051[] = {get(get(self, NM(1146), SITE(70507)), NM(532), SITE(70508))}; call(G.bodyOf_127, undefined, t107051, uint32_t(1)); }); Value G23_54164 = ({ const Value t107052[] = {w_54159, h4_54160, get(G.HUD_71, NM(136), SITE(70509))}; call(G.group_96, undefined, t107052, uint32_t(3)); }); Value side8_54165 = made(SHAPE(1380), {Value(({ double t107053 = (num(get(G23_54164, NM(473), SITE(70510))) / 2.0); (t107053 + (truthy(get(G23_54164, NM(145), SITE(70511))) ? 6.0 : 2.0)); })), add(get(G23_54164, NM(473), SITE(70512)), Value(6.0)), Value((truthy(get(G23_54164, NM(145), SITE(70515))) ? 0.0 : (({ Value t107054 = get(G23_54164, NM(186), SITE(70513)); (num(t107054) - (num(get(G23_54164, NM(552), SITE(70514))) / 2.0)); }) - 17.0))), h4_54160, G23_54164});
if (truthy(get(G.HUD_71, NM(136), SITE(70516)))) {
{
double H7_54170 = std::floor(({ Value t107056 = get(G23_54164, NM(552), SITE(70517)); Jmin(num(t107056), ({ Value t107055 = get(G23_54164, NM(473), SITE(70518)); (num(t107055) / num(get(D11_54161, NM(2743), SITE(70519)))); })); })); double k2_54171 = (H7_54170 / 200.0); Value cy_54172 = get(G23_54164, NM(186), SITE(70520));
return ({ Obj* t107057 = object(7); t107057->put(NM(331), get(G23_54164, NM(302), SITE(70521))); t107057->put(NM(330), cy_54172); t107057->put(NM(152), Value(k2_54171)); t107057->put(NM(2781), listed({made(SHAPE(1381), {get(G23_54164, NM(302), SITE(70522)), cy_54172, Value(k2_54171)})})); t107057->put(NM(552), Value(H7_54170)); copyInto(t107057, side8_54165); t107057->put(NM(13), Value(((num(cy_54172) - (H7_54170 / 2.0)) - 17.0))); Value{t107057}; });
}
}
Value P15_54166 = element(G.PAIR_181, i_54163); Value q2_54167 = ({ const Value t107060 = P15_54166; truthy(t107060) ? t107060 : listed({get(S44_54162, NM(7), SITE(70523)), get(S44_54162, NM(8), SITE(70524)), Value(({ double t107059 = (num(get(S44_54162, NM(61), SITE(70525))) * 1.17); (t107059 * num(({ const Value t107058 = element(G.CLEAN_180, i_54163); truthy(t107058) ? t107058 : Value(1.0); }))); }))}); }); double d_54168 = ({ Value t107061 = get(G23_54164, NM(473), SITE(70526)); Jmin(num(t107061), num(get(G23_54164, NM(552), SITE(70527)))); }); double k_54169 = ((d_54168 / 2.0) / num(element(q2_54167, 2.0)));
return ({ Obj* t107062 = object(7); t107062->put(NM(331), get(G23_54164, NM(302), SITE(70528))); t107062->put(NM(330), get(G23_54164, NM(186), SITE(70529))); t107062->put(NM(152), Value(k_54169)); t107062->put(NM(2781), listed({made(SHAPE(1382), {Value(({ Value t107063 = get(G23_54164, NM(302), SITE(70530)); (num(t107063) - (num(element(q2_54167, 0.0)) * k_54169)); })), Value(({ Value t107064 = get(G23_54164, NM(186), SITE(70531)); (num(t107064) - (num(element(q2_54167, 1.0)) * k_54169)); })), Value(k_54169), get(G23_54164, NM(302), SITE(70532)), get(G23_54164, NM(186), SITE(70533)), Value((d_54168 / 2.0))})})); t107062->put(NM(552), Value(d_54168)); copyInto(t107062, side8_54165); t107062->put(NM(13), Value(((num(get(G23_54164, NM(186), SITE(70534))) - (d_54168 / 2.0)) - 16.0))); Value{t107062}; });
}
// wide4 7354
Value f7660(Value i_54389, Value x_54376) { 
return get(({ const Value t107613 = x_54376; ({ const Value t107614[] = {element(i_54389, 0.0)}; invoke(t107613, NM(28), SITE(71171), t107614, uint32_t(1)); }); }), NM(29), SITE(71172));
}
// saying 7574
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value i_54549 = c[0]; 
Value L5_54550 = ({ const Value t107844 = ({ Value t107842; t107842 = ({ const Value t107843 = element(G.PANELS_224, i_54549); if (t107843.none()) goto L107841; get(t107843, NM(100), SITE(71383)); }); L107841: t107842; }); truthy(t107844) ? t107844 : Value(array()); });
return made(SHAPE(1387), {({ const Value t107849 = ({ const Value t107845 = G.SAYS_SPEED_220; ({ const Value t107846[] = {i_54549}; invoke(t107845, NM(443), SITE(71384), t107846, uint32_t(1)); }); }); truthy(t107849) ? t107849 : ({ const Value t107847 = L5_54550; ({ const Value t107848[] = {Value(function(w7699, "", 1, {}, 2))}; invoke(t107847, NM(73), SITE(71385), t107848, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t107850 = G.NO_GEAR_221; ({ const Value t107851[] = {i_54549}; invoke(t107850, NM(443), SITE(71386), t107851, uint32_t(1)); }); }))), ({ const Value t107854 = ({ const Value t107852 = L5_54550; ({ const Value t107853[] = {Value(function(w7700, "", 1, {}, 2))}; invoke(t107852, NM(16), SITE(71387), t107853, uint32_t(1)); }); }); ({ const Value t107855[] = {global(NM(332), SITE(71388))}; invoke(t107854, NM(70), SITE(71389), t107855, uint32_t(1)); }); })});
}
// function 7576
Value w7699(const Call& c) { (void)c;     Value c2_54551 = c[0]; 
return Value(equal(get(c2_54551, NM(152), SITE(71390)), TX(5464)));
}
// on 7814
Value w7719(const Call& c) { Globals& G = *now_; (void)c;     Value p_54638 = c[0]; Value v_54639 = c[1]; 
(void)({ const Value t108018[] = {p_54638, v_54639, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4381), TX(6736), Value(2.9)}; call(G.TEMPS_216, undefined, t108018, uint32_t(8)); });
return undefined;
}
// area 9069
Value w7885(const Call& c) { (void)c;     Value l_55302 = c[0]; 
double a2_55303 = 0.0;
{ double i_55304 = 0.0; double j_55305 = (num(lengthOf(l_55302, SITE(73141))) - 1.0);
for (; ({ double t109751 = i_55304; less(Value(t109751), lengthOf(l_55302, SITE(73142)), 0); }); (void)(j_55305 = ({ const double t109749 = i_55304; i_55304 = (t109749 + 1.0); t109749; }))) {
(void)(a2_55303 = ({ double t109755 = a2_55303; (t109755 + ({ double t109754 = ({ Value t109752 = element(element(l_55302, j_55305), 0.0); (num(t109752) * num(element(element(l_55302, i_55304), 1.0))); }); (t109754 - ({ Value t109753 = element(element(l_55302, i_55304), 0.0); (num(t109753) * num(element(element(l_55302, j_55305), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_55303) / 2.0));
}
// soft 9985
Value w7936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_55589 = c[0]; 
double v_55590 = std::fabs(num(get(self, NM(296), SITE(73572))));
return Value((truthy(get(self, NM(1588), SITE(73573))) ? ({ double t110323 = ((v_55590 * 0.017) * num(m3_55589)); (t110323 * num(({ const Value t110322[] = {Value(v_55590), Value(24.0), Value(60.0)}; call(G.ease_267, undefined, t110322, uint32_t(3)); }))); }) : 0.0));
}
// tail 10134
Value w7944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55751 = c[0]; Value x_55752 = c[1]; Value y_55753 = c[2]; Value k_55754 = c[3]; Value len3_55755 = c[4]; Value dark5_55756 = c[5]; 
if (!truthy(get(self, NM(1204), SITE(73783)))) {
return undefined;
}
const Value t110587 = get(self, NM(1204), SITE(73784)); needObject(t110587); Value css12_55757 = get(t110587, NM(479), SITE(73785)); Value RED22_55758 = get(t110587, NM(1453), SITE(73786));
double n3_55759 = ({ double t110588 = (num(get(self, NM(2), SITE(73787))) * 0.6); (t110588 + (num(get(get(self, NM(556), SITE(73788)), NM(7), SITE(73789))) * 0.7)); }); double l_55760 = ({ double t110592 = ({ double t110591 = (({ Value t110589 = get(self, NM(1588), SITE(73790)); (num(t110589) * std::fabs(num(get(self, NM(296), SITE(73791))))); }) * num(k_55754)); (t110591 * ((0.1 * num(({ const Value t110590[] = {Value(std::fabs(num(get(self, NM(296), SITE(73792))))), Value(40.0), Value(80.0)}; call(G.ease_267, undefined, t110590, uint32_t(3)); }))) + (0.55 * n3_55759))); }); (t110592 * (truthy(dark5_55756) ? 1.0 : 0.55)); });
if (((l_55760 < 4.0) || less(get(self, NM(296), SITE(73793)), Value(1.0), 0))) {
return undefined;
}
Value g_55761 = ({ const Value t110593 = c2_55751; ({ const Value t110594[] = {Value((num(x_55752) - ((num(len3_55755) * 0.49) * num(k_55754)))), Value(0.0), Value(((num(x_55752) - ((num(len3_55755) * 0.49) * num(k_55754))) - l_55760)), Value(0.0)}; invoke(t110593, NM(301), SITE(73794), t110594, uint32_t(4)); }); });
(void)({ const Value t110595 = g_55761; ({ const Value t110596[] = {Value(0.0), ({ const Value t110597[] = {RED22_55758, Value((truthy(dark5_55756) ? 0.7 : 0.38))}; call(css12_55757, undefined, t110597, uint32_t(2)); })}; invoke(t110595, NM(45), SITE(73795), t110596, uint32_t(2)); }); });
(void)({ const Value t110598 = g_55761; ({ const Value t110599[] = {Value(1.0), ({ const Value t110600[] = {RED22_55758, Value(0.0)}; call(css12_55757, undefined, t110600, uint32_t(2)); })}; invoke(t110598, NM(45), SITE(73796), t110599, uint32_t(2)); }); });
(void)({ const Value t110601 = g_55761; set(c2_55751, NM(27), t110601, SITE(73797)); t110601; });
(void)({ const Value t110602 = c2_55751; ({ const Value t110603[] = {Value(((num(x_55752) - ((num(len3_55755) * 0.49) * num(k_55754))) - l_55760)), Value((num(y_55753) - (0.8 * num(k_55754)))), Value(l_55760), Value(1.8)}; invoke(t110602, NM(46), SITE(73798), t110603, uint32_t(4)); }); });
return undefined;
}
// rear 11160
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56249 = c[0]; 
Value g_56250 = ({ const Value t111383[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111383, uint32_t(4)); });
(void)({ const Value t111384 = P15_56249; ({ const Value t111385[] = {g_56250, G.GREEN__427}; invoke(t111384, NM(116), SITE(74157), t111385, uint32_t(2)); }); });
(void)({ const Value t111386[] = {P15_56249, g_56250, Value(34.0), Value(92.0)}; call(G.shade_440, undefined, t111386, uint32_t(4)); });
(void)({ const Value t111387 = P15_56249; ({ const Value t111388[] = {({ const Value t111389[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111389, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t111387, NM(116), SITE(74158), t111388, uint32_t(3)); }); });
{ double y_56252 = 43.0;
for (; (y_56252 < 74.0); (void)(y_56252 = (y_56252 + 5.0))) {
(void)({ const Value t111391 = P15_56249; ({ const Value t111392[] = {glue({TX(6924), Value(y_56252), TX(6925), Value(y_56252)}), Value(1.6), TX(129), Value(0.9)}; invoke(t111391, NM(117), SITE(74159), t111392, uint32_t(4)); }); });
} }
(void)({ const Value t111393 = P15_56249; ({ const Value t111394[] = {({ const Value t111395[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111395, uint32_t(4)); }), Value(1.0), TX(70), Value(0.8)}; invoke(t111393, NM(117), SITE(74160), t111394, uint32_t(4)); }); });
(void)({ const Value t111396 = P15_56249; ({ const Value t111397[] = {({ const Value t111398[] = {Value((-64.0)), Value(86.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111398, uint32_t(4)); }), TX(119)}; invoke(t111396, NM(116), SITE(74161), t111397, uint32_t(2)); }); });
(void)({ const Value t111399[] = {P15_56249, Value(48.0), Value(56.0), Value(11.0), Value(24.0)}; call(G.lamps_438, undefined, t111399, uint32_t(5)); });
(void)({ const Value t111400 = P15_56249; ({ const Value t111401[] = {Value(0.0), Value(80.0), Value(32.0), Value(10.0)}; invoke(t111400, NM(136), SITE(74162), t111401, uint32_t(4)); }); });
(void)({ const Value t111402 = P15_56249; ({ const Value t111403[] = {({ const Value t111404[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111404, uint32_t(4)); }), G.YELLOW__428}; invoke(t111402, NM(116), SITE(74163), t111403, uint32_t(2)); }); });
(void)({ const Value t111405 = P15_56249; ({ const Value t111406[] = {({ const Value t111407[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111407, uint32_t(4)); }), Value(92.0), Value(172.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111405, NM(127), SITE(74164), t111406, uint32_t(4)); }); });
Value w_56251 = ({ const Value t111408[] = {Value((-26.0)), Value(120.0), Value(26.0), Value(142.0)}; call(G.bx2_415, undefined, t111408, uint32_t(4)); });
(void)({ const Value t111409 = P15_56249; ({ const Value t111410[] = {w_56251, TX(70)}; invoke(t111409, NM(116), SITE(74165), t111410, uint32_t(2)); }); });
(void)({ const Value t111411 = P15_56249; ({ const Value t111412[] = {w_56251, Value(2.0), TX(119), Value(1.0)}; invoke(t111411, NM(117), SITE(74166), t111412, uint32_t(4)); }); });
(void)({ const Value t111413 = P15_56249; ({ const Value t111414[] = {TX(6926), Value(0.9), TX(70), Value(0.5)}; invoke(t111413, NM(117), SITE(74167), t111414, uint32_t(4)); }); });
return undefined;
}
// nose 11906
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56464 = c[0]; 
(void)({ Value t112076 = ({ const Value t112075[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_444, undefined, t112075, uint32_t(4)); }); f97(P15_56464, t112076, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112077 = P15_56464; ({ const Value t112078[] = {({ const Value t112079[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov3_446, undefined, t112079, uint32_t(3)); }), Value(0.6), TX(152), Value(0.7)}; invoke(t112077, NM(128), SITE(74355), t112078, uint32_t(4)); }); });
(void)({ const Value t112080 = P15_56464; ({ const Value t112081[] = {TX(143), ({ const Value t112082[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_444, undefined, t112082, uint32_t(4)); })}; invoke(t112080, NM(133), SITE(74356), t112081, uint32_t(2)); }); });
Value d_56465 = ({ const Value t112083[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112083, uint32_t(7)); });
(void)({ const Value t112084[] = {P15_56464, d_56465, Value(52.0), Value(73.0)}; call(G.hole_470, undefined, t112084, uint32_t(4)); });
{ double x_56466 = 4.0;
for (; (x_56466 < 36.0); (void)(x_56466 = (x_56466 + 5.0))) {
(void)({ const Value t112086 = P15_56464; ({ const Value t112087[] = {glue({TX(89), Value(x_56466), TX(6976), Value((x_56466 + 1.6)), TX(6977)}), Value(0.7), TX(152), Value(0.55)}; invoke(t112086, NM(128), SITE(74357), t112087, uint32_t(4)); }); });
} }
(void)({ const Value t112088 = P15_56464; ({ const Value t112089[] = {d_56465, Value(1.3), TX(152), Value(0.9)}; invoke(t112088, NM(117), SITE(74358), t112089, uint32_t(4)); }); });
(void)({ const Value t112090 = P15_56464; ({ const Value t112091[] = {({ const Value t112092[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx3_445, undefined, t112092, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t112090, NM(116), SITE(74359), t112091, uint32_t(3)); }); });
(void)({ const Value t112093[] = {P15_56464, ({ const Value t112094[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_447, undefined, t112094, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole_470, undefined, t112093, uint32_t(4)); });
(void)({ const Value t112095 = P15_56464; ({ const Value t112096[] = {({ const Value t112097[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_444, undefined, t112097, uint32_t(4)); }), TX(70)}; invoke(t112095, NM(129), SITE(74360), t112096, uint32_t(2)); }); });
(void)f107(P15_56464, 72.0, 34.0, 3.8);
return undefined;
}
// first 12558
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56591 = c[0]; Value back6_56592 = c[1]; 
if (truthy(back6_56592)) {
(void)({ const Value t112765[] = {P15_56591, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112765, uint32_t(7)); });
}
double y_56593 = 211.0;
(void)({ const Value t112766 = P15_56591; ({ const Value t112767[] = {({ const Value t112768[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx3_445, undefined, t112768, uint32_t(5)); }), TX(119)}; invoke(t112766, NM(116), SITE(74556), t112767, uint32_t(2)); }); });
(void)({ const Value t112769 = P15_56591; ({ const Value t112770[] = {({ const Value t112771[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx3_445, undefined, t112771, uint32_t(4)); }), TX(119)}; invoke(t112769, NM(129), SITE(74557), t112770, uint32_t(2)); }); });
Value t_56594 = ({ const Value t112772[] = {Value(y_56593), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112772, uint32_t(7)); });
(void)({ const Value t112773 = P15_56591; ({ const Value t112774[] = {t_56594, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t112773, NM(116), SITE(74558), t112774, uint32_t(2)); }); });
(void)({ const Value t112775 = P15_56591; ({ const Value t112776[] = {t_56594, Value(y_56593), Value(248.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112775, NM(127), SITE(74559), t112776, uint32_t(4)); }); });
(void)({ const Value t112777 = P15_56591; ({ const Value t112778[] = {glue({TX(7015)}), Value(1.0), TX(70), Value(0.5)}; invoke(t112777, NM(117), SITE(74560), t112778, uint32_t(4)); }); });
for (Walk t112779(listed({Value(36.0)})); t112779.next();) { Value x_56596 = t112779.now();
(void)({ const Value t112780 = P15_56591; ({ const Value t112781[] = {glue({TX(89), x_56596, TX(1), Value(y_56593), TX(69), x_56596, TX(7016)}), Value(1.8), TX(119), Value(1.0)}; invoke(t112780, NM(128), SITE(74561), t112781, uint32_t(4)); }); });
}
double sd_56595 = (truthy(back6_56592) ? 1.0 : (-1.0));
(void)({ const Value t112782 = P15_56591; ({ const Value t112783[] = {({ const Value t112784[] = {Value((82.0 * sd_56595)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112784, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t112782, NM(116), SITE(74562), t112783, uint32_t(2)); }); });
(void)({ const Value t112785 = P15_56591; ({ const Value t112786[] = {({ const Value t112787[] = {Value((82.0 * sd_56595)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112787, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t112785, NM(117), SITE(74563), t112786, uint32_t(4)); }); });
return undefined;
}
// lid 12974
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56652 = c[0]; 
for (Walk t113252(listed({Value(98.0), Value(128.0), Value(158.0)})); t113252.next();) { Value y_56653 = t113252.now();
{
(void)({ const Value t113253 = P15_56652; ({ const Value t113254[] = {({ const Value t113255[] = {Value((-122.0)), y_56653, Value(122.0), add(y_56653, Value(5.0))}; call(G.bx3_445, undefined, t113255, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113253, NM(116), SITE(74695), t113254, uint32_t(2)); }); });
}
}
return undefined;
}
// deck 13548
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56748 = c[0]; Value y_56749 = c[1]; Value t113873 = c[2]; if (t113873.undef()) t113873 = Value(120.0); Value w_56750 = t113873; Value t113874 = c[3]; if (t113874.undef()) t113874 = TX(119); Value col_56751 = t113874; 
Value d_56752 = ({ const Value t113875[] = {Value((-num(w_56750))), y_56749, w_56750, add(y_56749, Value(13.0)), Value(1.5)}; call(G.bx3_445, undefined, t113875, uint32_t(5)); });
(void)({ const Value t113876 = P15_56748; ({ const Value t113877[] = {d_56752, col_56751}; invoke(t113876, NM(116), SITE(74864), t113877, uint32_t(2)); }); });
(void)({ const Value t113878 = P15_56748; ({ const Value t113879[] = {d_56752, y_56749, add(y_56749, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113878, NM(127), SITE(74865), t113879, uint32_t(4)); }); });
return undefined;
}
// trunk 14947
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57021 = c[0]; Value y02_57022 = c[1]; Value y12_57023 = c[2]; Value x02_57024 = c[3]; Value x12_57025 = c[4]; Value col_57026 = c[5]; 
if (truthy(({ const Value t115299 = P15_57021; invoke(t115299, NM(200), SITE(75316), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_57027 = glue({TX(89), Value((-num(x02_57024))), TX(1), y02_57022, TX(124), Value(((-num(x02_57024)) * 0.9)), TX(1), ({ const Value t115300[] = {y02_57022, y12_57023, Value(0.35)}; call(G.I_443, undefined, t115300, uint32_t(3)); }), TX(67), Value(((-num(x12_57025)) * 0.86)), TX(1), ({ const Value t115301[] = {y02_57022, y12_57023, Value(0.5)}; call(G.I_443, undefined, t115301, uint32_t(3)); }), TX(67), Value((-num(x12_57025))), TX(1), Value((num(y12_57023) - 9.0)), TX(124), Value(((-num(x12_57025)) * 0.96)), TX(1), Value((num(y12_57023) - 1.0)), TX(67), Value(((-num(x12_57025)) * 0.5)), TX(1), add(y12_57023, Value(2.0)), TX(160), add(y12_57023, Value(4.0)), TX(124), Value((num(x12_57025) * 0.5)), TX(1), add(y12_57023, Value(2.0)), TX(67), Value((num(x12_57025) * 0.96)), TX(1), Value((num(y12_57023) - 1.0)), TX(67), x12_57025, TX(1), Value((num(y12_57023) - 9.0)), TX(124), Value((num(x12_57025) * 0.86)), TX(1), ({ const Value t115302[] = {y02_57022, y12_57023, Value(0.5)}; call(G.I_443, undefined, t115302, uint32_t(3)); }), TX(67), Value((num(x02_57024) * 0.9)), TX(1), ({ const Value t115303[] = {y02_57022, y12_57023, Value(0.35)}; call(G.I_443, undefined, t115303, uint32_t(3)); }), TX(67), x02_57024, TX(1), y02_57022, TX(91)});
(void)({ const Value t115304 = P15_57021; ({ const Value t115305[] = {d_57027, col_57026}; invoke(t115304, NM(116), SITE(75317), t115305, uint32_t(2)); }); });
(void)({ const Value t115306 = P15_57021; ({ const Value t115307[] = {d_57027, y02_57022, add(y12_57023, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t115306, NM(127), SITE(75318), t115307, uint32_t(4)); }); });
(void)({ const Value t115308 = P15_57021; ({ const Value t115309[] = {d_57027, Value((-num(x12_57025))), x12_57025, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.25), TX(70), Value(0.0)}), listed({Value(0.75), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t115308, NM(131), SITE(75319), t115309, uint32_t(4)); }); });
return d_57027;
}
// function 16261
Value w8469(const Call& c) { (void)c;     const Value t116818 = listOf(c[0]); Value x_57285 = element(t116818, 0.0); Value y_57286 = element(t116818, 1.0); 
return glue({x_57285, TX(1), y_57286});
}
// function 18494
Value w8538(const Call& c) { (void)c;   const Value i_57828 = c.fn->held_()[0];  Value t_57829 = c[0]; 
Value m3_57830 = ({ const Value t121250 = t_57829; ({ const Value t121251[] = {regex(TX(8148), "")}; invoke(t121250, NM(309), SITE(77399), t121251, uint32_t(1)); }); });
if (!truthy(m3_57830)) {
throw Thrown{({ const Value t121252[] = {add(add(add(TX(8149), i_57828), TX(2954)), t_57829)}; call(global(NM(1619), SITE(77400)), undefined, t121252, uint32_t(1)); })};
}
return listed({element(m3_57830, 2.0), made(SHAPE(1439), {(truthy(element(m3_57830, 1.0)) ? TX(305) : (equal(element(m3_57830, 3.0), TX(245)) ? TX(8150) : (equal(element(m3_57830, 3.0), TX(979)) ? TX(8151) : TX(306)))), Value(({ double t121253 = (truthy(element(m3_57830, 4.0)) ? num(element(m3_57830, 4.0)) : 1.0); (t121253 * (equal(element(m3_57830, 3.0), TX(114)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_57830, 3.0), TX(252)))})});
}
// ease2 19240
Value w8550(const Call& c) { (void)c;     Value v_57875 = c[0]; 
(void)(v_57875 = (less(v_57875, Value(0.0), 0) ? Value(0.0) : (less(v_57875, Value(1.0), 1) ? Value(1.0) : v_57875)));
return Value(({ double t121321 = ({ Value t121320 = v_57875; (num(t121320) * num(v_57875)); }); (t121321 * (3.0 - (2.0 * num(v_57875)))); }));
}
// function 20014
Value w8613(const Call& c) { (void)c;   const Value at19_58058 = c.fn->held_()[0];  Value q2_58066 = c[0]; 
return ({ const Value t121666 = (truthy(get(q2_58066, NM(270), SITE(77660))) ? ({ const Value t121664 = get(q2_58066, NM(268), SITE(77657)); ({ const Value t121665[] = {Value(0.0), Value(4.0)}; invoke(t121664, NM(74), SITE(77658), t121665, uint32_t(2)); }); }) : get(q2_58066, NM(268), SITE(77659))); ({ const Value t121667[] = {Value(function(w8614, "", 1, {at19_58058}, 2))}; invoke(t121666, NM(16), SITE(77661), t121667, uint32_t(1)); }); });
}
// once 25393
Value w8703(const Call& c) { (void)c;     Value n3_58311 = c[0]; Value f3_58312 = c[1]; 
return Value(function(w8704, "", 1, {n3_58311, f3_58312}, 2));
}
// front 26659
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58646 = c[0]; 
(void)({ const Value t124879 = P15_58646; ({ const Value t124880[] = {({ const Value t124881[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124881, uint32_t(4)); }), TX(70)}; invoke(t124879, NM(116), SITE(78822), t124880, uint32_t(2)); }); });
(void)({ const Value t124882 = P15_58646; ({ const Value t124883[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t124882, NM(150), SITE(78823), t124883, uint32_t(3)); }); });
(void)({ const Value t124884 = P15_58646; ({ const Value t124885[] = {({ const Value t124886[] = {G.E60f_772}; call(G.half_737, undefined, t124886, uint32_t(1)); })}; invoke(t124884, NM(116), SITE(78824), t124885, uint32_t(1)); }); });
(void)({ const Value t124887 = P15_58646; ({ const Value t124888[] = {({ const Value t124889[] = {G.E60f_772}; call(G.half_737, undefined, t124889, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(1.0), TX(1974), Value(0.08)})})}; invoke(t124887, NM(127), SITE(78825), t124888, uint32_t(4)); }); });
(void)({ const Value t124890[] = {P15_58646, get(get(P15_58646, NM(171), SITE(78826)), NM(328), SITE(78827)), Value(function(w8773, "", 0, {P15_58646}, 2))}; call(G.dress2_747, undefined, t124890, uint32_t(3)); });
(void)({ const Value t124891 = P15_58646; ({ const Value t124892[] = {({ const Value t124893[] = {TX(8676)}; call(G.half_737, undefined, t124893, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124891, NM(127), SITE(78828), t124892, uint32_t(4)); }); });
(void)({ const Value t124894 = P15_58646; ({ const Value t124895[] = {({ const Value t124896[] = {TX(8677)}; call(G.shut_739, undefined, t124896, uint32_t(1)); }), TX(70)}; invoke(t124894, NM(129), SITE(78829), t124895, uint32_t(2)); }); });
(void)({ const Value t124897 = P15_58646; ({ const Value t124898[] = {TX(143), ({ const Value t124899[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124899, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124897, NM(133), SITE(78830), t124898, uint32_t(3)); }); });
(void)({ const Value t124900 = P15_58646; ({ const Value t124901[] = {({ const Value t124902[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124902, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124900, NM(135), SITE(78831), t124901, uint32_t(4)); }); });
for (Walk t124903(listed({Value(45.0), Value(46.8), Value(48.6)})); t124903.next();) { Value y_58650 = t124903.now();
(void)({ const Value t124904 = P15_58646; ({ const Value t124905[] = {glue({TX(8678), y_58650, TX(8679)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t124904, NM(128), SITE(78832), t124905, uint32_t(4)); }); });
}
(void)({ const Value t124906 = P15_58646; ({ const Value t124907[] = {({ const Value t124908[] = {TX(8680)}; call(G.half_737, undefined, t124908, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t124906, NM(116), SITE(78833), t124907, uint32_t(3)); }); });
for (Walk t124909(listed({Value(33.2), Value(36.0), Value(38.8)})); t124909.next();) { Value y_58651 = t124909.now();
(void)({ const Value t124910 = P15_58646; ({ const Value t124911[] = {glue({TX(89), Value(((-34.0) - ((num(y_58651) - 31.0) * 0.4))), TX(1), y_58651, TX(7341), Value((34.0 + ((num(y_58651) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t124910, NM(117), SITE(78834), t124911, uint32_t(4)); }); });
}
(void)({ const Value t124912 = P15_58646; ({ const Value t124913[] = {({ const Value t124914[] = {TX(8681)}; call(G.arch_738, undefined, t124914, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124912, NM(117), SITE(78835), t124913, uint32_t(4)); }); });
(void)({ const Value t124915 = P15_58646; ({ const Value t124916[] = {({ const Value t124917[] = {TX(8682)}; call(G.half_737, undefined, t124917, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t124915, NM(127), SITE(78836), t124916, uint32_t(4)); }); });
(void)({ const Value t124918 = P15_58646; ({ const Value t124919[] = {({ const Value t124920[] = {TX(8683)}; call(G.arch_738, undefined, t124920, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124918, NM(117), SITE(78837), t124919, uint32_t(4)); }); });
(void)({ const Value t124921 = P15_58646; ({ const Value t124922[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t124921, NM(136), SITE(78838), t124922, uint32_t(4)); }); });
(void)({ const Value t124923 = P15_58646; ({ const Value t124924[] = {({ const Value t124925[] = {TX(8684)}; call(G.run2_740, undefined, t124925, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124923, NM(128), SITE(78839), t124924, uint32_t(4)); }); });
return undefined;
}
// draw 27234
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58750 = c[0]; 
(void)({ const Value t126017[] = {P15_58750, TX(8860), Value(2.6), TX(128)}; call(G.tube4_756, undefined, t126017, uint32_t(4)); });
(void)({ const Value t126018[] = {P15_58750, ({ const Value t126019[] = {TX(8861)}; call(G.run2_740, undefined, t126019, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126018, uint32_t(5)); });
(void)({ const Value t126020 = P15_58750; ({ const Value t126021[] = {({ const Value t126022[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t126022, uint32_t(5)); }), TX(70)}; invoke(t126020, NM(129), SITE(79207), t126021, uint32_t(2)); }); });
(void)({ const Value t126023 = P15_58750; ({ const Value t126024[] = {({ const Value t126025[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov4_741, undefined, t126025, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t126023, NM(129), SITE(79208), t126024, uint32_t(3)); }); });
(void)({ const Value t126026[] = {P15_58750, TX(8862), Value(5.6), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126026, uint32_t(5)); });
(void)({ const Value t126027 = P15_58750; ({ const Value t126028[] = {({ const Value t126029[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t126029, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t126027, NM(129), SITE(79209), t126028, uint32_t(2)); }); });
return undefined;
}
// function 27348
Value w8805(const Call& c) { (void)c;   const Value s2_58772 = c.fn->held_()[0];  Value i_58773 = c[0]; 
return ({ const Value t126185[] = {({ const Value t126186 = s2_58772; ({ const Value t126187[] = {i_58773, add(i_58773, Value(2.0))}; invoke(t126186, NM(74), SITE(79267), t126187, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(79266)), undefined, t126185, uint32_t(2)); });
}
// front 27701
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58913 = c[0]; 
(void)({ const Value t126499[] = {P15_58913, glue({TX(8910)})}; call(G.draw_786, undefined, t126499, uint32_t(2)); });
{ double y_58914 = 44.0;
for (; (y_58914 < 63.0); (void)(y_58914 = (y_58914 + 2.0))) {
(void)({ const Value t126501 = P15_58913; ({ const Value t126502[] = {glue({TX(8182), Value(y_58914), TX(8911)}), Value(0.5), TX(70), Value(0.55)}; invoke(t126501, NM(128), SITE(79422), t126502, uint32_t(4)); }); });
} }
(void)({ const Value t126503 = P15_58913; ({ const Value t126504[] = {({ const Value t126505[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126505, uint32_t(3)); }), TX(116)}; invoke(t126503, NM(116), SITE(79423), t126504, uint32_t(2)); }); });
(void)({ const Value t126506 = P15_58913; ({ const Value t126507[] = {({ const Value t126508[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126508, uint32_t(3)); }), Value(0.4), TX(70), Value(0.55)}; invoke(t126506, NM(117), SITE(79424), t126507, uint32_t(4)); }); });
(void)({ const Value t126509[] = {P15_58913, Value(32.0), Value(13.0), Value(2.0)}; call(G.tyre2_788, undefined, t126509, uint32_t(4)); });
(void)({ const Value t126510 = P15_58913; ({ const Value t126511[] = {TX(8912), Value(0.6), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126510, NM(128), SITE(79425), t126511, uint32_t(4)); }); });
(void)({ const Value t126512[] = {P15_58913, glue({TX(8913)})}; call(G.draw_786, undefined, t126512, uint32_t(2)); });
(void)({ const Value t126513 = P15_58913; ({ const Value t126514[] = {({ const Value t126515[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126515, uint32_t(3)); }), TX(116)}; invoke(t126513, NM(116), SITE(79426), t126514, uint32_t(2)); }); });
(void)({ const Value t126516 = P15_58913; ({ const Value t126517[] = {({ const Value t126518[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126518, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126516, NM(127), SITE(79427), t126517, uint32_t(4)); }); });
(void)({ const Value t126519 = P15_58913; ({ const Value t126520[] = {({ const Value t126521[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126521, uint32_t(3)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t126519, NM(117), SITE(79428), t126520, uint32_t(4)); }); });
(void)({ const Value t126522 = P15_58913; ({ const Value t126523[] = {TX(117), TX(8914), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126522, NM(133), SITE(79429), t126523, uint32_t(3)); }); });
(void)({ const Value t126524 = P15_58913; ({ const Value t126525[] = {({ const Value t126526[] = {Value(0.0), Value(93.6), Value(8.6)}; call(G.ov4_741, undefined, t126526, uint32_t(3)); }), Value(85.0), Value(102.2), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126524, NM(127), SITE(79430), t126525, uint32_t(4)); }); });
for (Walk t126527(listed({Value((-5.6)), Value((-2.8)), Value(0.0), Value(2.8), Value(5.6)})); t126527.next();) { Value x_58915 = t126527.now();
(void)({ const Value t126528 = P15_58913; ({ const Value t126529[] = {glue({TX(89), x_58915, TX(1), ({ const Value t126530[] = {Value((93.6 - std::sqrt((70.0 - (num(x_58915) * num(x_58915))))))}; call(G.R2_778, undefined, t126530, uint32_t(1)); }), TX(7684), ({ const Value t126531[] = {Value((93.6 + std::sqrt((70.0 - (num(x_58915) * num(x_58915))))))}; call(G.R2_778, undefined, t126531, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126528, NM(117), SITE(79431), t126529, uint32_t(4)); }); });
}
(void)({ const Value t126532 = P15_58913; ({ const Value t126533[] = {({ const Value t126534[] = {Value(0.0), Value(62.0), Value(5.4), Value(7.0)}; call(G.ov4_741, undefined, t126534, uint32_t(4)); }), Value(55.0), Value(69.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126532, NM(127), SITE(79432), t126533, uint32_t(4)); }); });
return undefined;
}
// front 29617
Value w8915(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59310 = c[0]; 
Value D11_59311 = ({ const Value t129228[] = {G.F23_830}; call(G.sym_803, undefined, t129228, uint32_t(1)); }); Value T6_59312 = (truthy(get(get(P15_59310, NM(171), SITE(80479)), NM(328), SITE(80480))) ? TX(165) : TX(120));
(void)({ const Value t129229 = P15_59310; ({ const Value t129230[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t129229, NM(150), SITE(80481), t129230, uint32_t(3)); }); });
Value W9_59314 = TX(9494);
(void)({ const Value t129231 = P15_59310; ({ const Value t129232[] = {W9_59314, TX(120)}; invoke(t129231, NM(116), SITE(80482), t129232, uint32_t(2)); }); });
(void)({ const Value t129233 = P15_59310; ({ const Value t129234[] = {W9_59314, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129233, NM(127), SITE(80483), t129234, uint32_t(4)); }); });
(void)({ const Value t129235 = P15_59310; ({ const Value t129236[] = {W9_59314, Value(0.4), TX(123), Value(0.7)}; invoke(t129235, NM(117), SITE(80484), t129236, uint32_t(4)); }); });
(void)({ const Value t129237 = P15_59310; ({ const Value t129238[] = {D11_59311, T6_59312}; invoke(t129237, NM(116), SITE(80485), t129238, uint32_t(2)); }); });
(void)f8916(D11_59311, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_59310);
(void)({ const Value t129239 = P15_59310; ({ const Value t129240[] = {TX(9495), TX(120)}; invoke(t129239, NM(129), SITE(80486), t129240, uint32_t(2)); }); });
(void)({ const Value t129241 = P15_59310; ({ const Value t129242[] = {TX(9495), TX(281), Value(0.35)}; invoke(t129241, NM(129), SITE(80487), t129242, uint32_t(3)); }); });
Value S44_59315 = TX(9496);
(void)({ const Value t129243 = P15_59310; ({ const Value t129244[] = {TX(9497), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t129243, NM(129), SITE(80488), t129244, uint32_t(2)); }); });
(void)({ const Value t129245[] = {P15_59310, S44_59315, TX(9498), Value(60.0), Value(92.0)}; call(G.pane3_810, undefined, t129245, uint32_t(5)); });
Value V5_59316 = TX(9499);
(void)({ const Value t129246 = P15_59310; ({ const Value t129247[] = {V5_59316, TX(120)}; invoke(t129246, NM(116), SITE(80489), t129247, uint32_t(2)); }); });
(void)({ const Value t129248 = P15_59310; ({ const Value t129249[] = {V5_59316, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129248, NM(127), SITE(80490), t129249, uint32_t(4)); }); });
(void)({ const Value t129250 = P15_59310; ({ const Value t129251[] = {TX(9500), Value(0.8), TX(70), Value(1.0)}; invoke(t129250, NM(117), SITE(80491), t129251, uint32_t(4)); }); });
(void)({ const Value t129252 = P15_59310; ({ const Value t129253[] = {TX(9501), Value(0.8), TX(70), Value(0.9)}; invoke(t129252, NM(128), SITE(80492), t129253, uint32_t(4)); }); });
for (Walk t129254(listed({Value(16.0), Value(34.0)})); t129254.next();) { Value x_59328 = t129254.now();
(void)({ const Value t129255 = P15_59310; ({ const Value t129256[] = {({ const Value t129257[] = {x_59328, Value((less(x_59328, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t129257, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t129255, NM(129), SITE(80493), t129256, uint32_t(3)); }); });
}
Value N8_59317 = TX(9502);
(void)({ const Value t129258 = P15_59310; ({ const Value t129259[] = {N8_59317, TX(120)}; invoke(t129258, NM(116), SITE(80494), t129259, uint32_t(2)); }); });
(void)({ const Value t129260 = P15_59310; ({ const Value t129261[] = {N8_59317, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129260, NM(127), SITE(80495), t129261, uint32_t(4)); }); });
(void)({ const Value t129262 = P15_59310; ({ const Value t129263[] = {TX(9503), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129262, NM(116), SITE(80496), t129263, uint32_t(2)); }); });
for (Walk t129264(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t129264.next();) { const Value t129265 = listOf(t129264.now()); Value x_59329 = element(t129265, 0.0); Value y_59330 = element(t129265, 1.0); Value u_59331 = element(t129265, 2.0); Value v_59332 = element(t129265, 3.0); Value n3_59333 = element(t129265, 4.0);
{ double i_59334 = 0.0;
for (; less(Value(i_59334), n3_59333, 0); (i_59334 = (i_59334 + 1.0))) {
{
double q2_59335 = (i_59334 / num(n3_59333)); double z_59336 = ((i_59334 + 0.62) / num(n3_59333));
(void)({ const Value t129267 = P15_59310; ({ const Value t129268[] = {glue({TX(89), add(x_59329, Value(((num(u_59331) - num(x_59329)) * q2_59335))), TX(1), add(y_59330, Value(((num(v_59332) - num(y_59330)) * q2_59335))), TX(69), add(x_59329, Value(((num(u_59331) - num(x_59329)) * z_59336))), TX(1), add(y_59330, Value(((num(v_59332) - num(y_59330)) * z_59336)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t129267, NM(128), SITE(80497), t129268, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t129269 = P15_59310; ({ const Value t129270[] = {TX(9504), Value(0.5), TX(70), Value(0.35)}; invoke(t129269, NM(128), SITE(80498), t129270, uint32_t(4)); }); });
(void)f8916(TX(9505), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_59310);
(void)({ const Value t129271 = P15_59310; ({ const Value t129272[] = {TX(9506), TX(70), Value(0.85)}; invoke(t129271, NM(129), SITE(80499), t129272, uint32_t(3)); }); });
Value L5_59318 = TX(9507);
(void)({ const Value t129273 = P15_59310; ({ const Value t129274[] = {L5_59318, TX(70)}; invoke(t129273, NM(129), SITE(80500), t129274, uint32_t(2)); }); });
(void)({ const Value t129275 = P15_59310; ({ const Value t129276[] = {TX(9508), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t129275, NM(129), SITE(80501), t129276, uint32_t(2)); }); });
(void)({ const Value t129277 = P15_59310; ({ const Value t129278[] = {TX(9508), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.14)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t129277, NM(135), SITE(80502), t129278, uint32_t(4)); }); });
for (Walk t129279(listed({Value(73.0), Value(88.4)})); t129279.next();) { Value x_59337 = t129279.now();
{
(void)({ const Value t129280 = P15_59310; ({ const Value t129281[] = {({ const Value t129282[] = {x_59337, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_805, undefined, t129282, uint32_t(4)); }), TX(129)}; invoke(t129280, NM(129), SITE(80503), t129281, uint32_t(2)); }); });
(void)({ const Value t129283 = P15_59310; ({ const Value t129284[] = {TX(117), ({ const Value t129285[] = {x_59337, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_805, undefined, t129285, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t129283, NM(133), SITE(80504), t129284, uint32_t(3)); }); });
(void)({ const Value t129286 = P15_59310; ({ const Value t129287[] = {glue({TX(89), Value((num(x_59337) - 3.0)), TX(1), Value(31.2), TX(9509), x_59337, TX(9510), add(x_59337, Value(3.0)), TX(9511)}), Value(0.25), TX(129), Value(0.6)}; invoke(t129286, NM(128), SITE(80505), t129287, uint32_t(4)); }); });
}
}
(void)({ const Value t129288 = P15_59310; ({ const Value t129289[] = {TX(143), ({ const Value t129290[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_805, undefined, t129290, uint32_t(4)); })}; invoke(t129288, NM(133), SITE(80506), t129289, uint32_t(2)); }); });
(void)({ const Value t129291 = P15_59310; ({ const Value t129292[] = {L5_59318, Value(0.4), TX(70), Value(0.8)}; invoke(t129291, NM(128), SITE(80507), t129292, uint32_t(4)); }); });
for (Walk t129293(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t129293.next();) { const Value t129294 = listOf(t129293.now()); Value x_59338 = element(t129294, 0.0); Value y_59339 = element(t129294, 1.0);
(void)({ const Value t129295 = P15_59310; ({ const Value t129296[] = {({ const Value t129297[] = {x_59338, y_59339, Value(0.7)}; call(G.ell_805, undefined, t129297, uint32_t(3)); }), TX(152)}; invoke(t129295, NM(129), SITE(80508), t129296, uint32_t(2)); }); });
}
Value M7_59319 = TX(9512);
(void)({ const Value t129298 = P15_59310; ({ const Value t129299[] = {M7_59319, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t129298, NM(116), SITE(80509), t129299, uint32_t(2)); }); });
(void)({ const Value t129300 = P15_59310; ({ const Value t129301[] = {M7_59319, Value(0.4), TX(70), Value(0.8)}; invoke(t129300, NM(117), SITE(80510), t129301, uint32_t(4)); }); });
(void)({ const Value t129302 = P15_59310; ({ const Value t129303[] = {TX(9513), TX(70)}; invoke(t129302, NM(129), SITE(80511), t129303, uint32_t(2)); }); });
for (Walk t129304(listed({Value(11.6), Value(14.0)})); t129304.next();) { Value y_59340 = t129304.now();
(void)({ const Value t129305 = P15_59310; ({ const Value t129306[] = {glue({TX(9514), y_59340, TX(9515), add(y_59340, Value(0.3))}), Value(0.3), TX(129), Value(0.5)}; invoke(t129305, NM(128), SITE(80512), t129306, uint32_t(4)); }); });
}
(void)({ const Value t129307 = P15_59310; ({ const Value t129308[] = {TX(9516), TX(70)}; invoke(t129307, NM(116), SITE(80513), t129308, uint32_t(2)); }); });
(void)({ const Value t129309 = P15_59310; ({ const Value t129310[] = {TX(9517), Value(0.4), TX(129), Value(0.6)}; invoke(t129309, NM(117), SITE(80514), t129310, uint32_t(4)); }); });
(void)({ const Value t129311 = P15_59310; ({ const Value t129312[] = {TX(9518), TX(120)}; invoke(t129311, NM(129), SITE(80515), t129312, uint32_t(2)); }); });
(void)({ const Value t129313 = P15_59310; ({ const Value t129314[] = {TX(9519), TX(281), Value(0.5)}; invoke(t129313, NM(129), SITE(80516), t129314, uint32_t(3)); }); });
Value G23_59320 = TX(9520);
(void)({ const Value t129315 = P15_59310; ({ const Value t129316[] = {G23_59320, TX(120)}; invoke(t129315, NM(129), SITE(80517), t129316, uint32_t(2)); }); });
(void)({ const Value t129317 = P15_59310; ({ const Value t129318[] = {G23_59320, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t129317, NM(135), SITE(80518), t129318, uint32_t(4)); }); });
(void)({ const Value t129319 = P15_59310; ({ const Value t129320[] = {G23_59320, Value(0.35), TX(123), Value(0.6)}; invoke(t129319, NM(128), SITE(80519), t129320, uint32_t(4)); }); });
return undefined;
}
// dash 30256
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59532 = c[0]; 
(void)({ const Value t130358[] = {P15_59532, TX(9713), Value((-28.0)), Value((-15.8))}; call(G.lid2_849, undefined, t130358, uint32_t(4)); });
(void)({ const Value t130359 = P15_59532; ({ const Value t130360[] = {TX(9714), Value(0.5), TX(70), Value(0.8)}; invoke(t130359, NM(117), SITE(80916), t130360, uint32_t(4)); }); });
(void)({ const Value t130361 = P15_59532; ({ const Value t130362[] = {TX(9715), Value(0.5), TX(70), Value(0.7)}; invoke(t130361, NM(117), SITE(80917), t130362, uint32_t(4)); }); });
Value c2_59533 = TX(9716);
(void)({ const Value t130363 = P15_59532; ({ const Value t130364[] = {c2_59533, TX(70)}; invoke(t130363, NM(116), SITE(80918), t130364, uint32_t(2)); }); });
(void)({ const Value t130365 = P15_59532; ({ const Value t130366[] = {c2_59533, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130365, NM(127), SITE(80919), t130366, uint32_t(4)); }); });
(void)({ const Value t130367 = P15_59532; ({ const Value t130368[] = {c2_59533, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t130367, NM(117), SITE(80920), t130368, uint32_t(4)); }); });
(void)({ const Value t130369 = P15_59532; ({ const Value t130370[] = {TX(9717), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130369, NM(116), SITE(80921), t130370, uint32_t(2)); }); });
(void)({ const Value t130371 = P15_59532; ({ const Value t130372[] = {TX(9718), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t130371, NM(116), SITE(80922), t130372, uint32_t(2)); }); });
(void)({ const Value t130373 = P15_59532; ({ const Value t130374[] = {TX(9719), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t130373, NM(117), SITE(80923), t130374, uint32_t(4)); }); });
(void)({ const Value t130375 = P15_59532; ({ const Value t130376[] = {({ const Value t130377[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_837, undefined, t130377, uint32_t(5)); }), TX(70)}; invoke(t130375, NM(116), SITE(80924), t130376, uint32_t(2)); }); });
(void)({ const Value t130378 = P15_59532; ({ const Value t130379[] = {({ const Value t130380[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_837, undefined, t130380, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t130378, NM(127), SITE(80925), t130379, uint32_t(4)); }); });
(void)({ const Value t130381 = P15_59532; ({ const Value t130382[] = {({ const Value t130383[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_838, undefined, t130383, uint32_t(3)); }), TX(152)}; invoke(t130381, NM(116), SITE(80926), t130382, uint32_t(2)); }); });
(void)({ const Value t130384 = P15_59532; ({ const Value t130385[] = {({ const Value t130386[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_838, undefined, t130386, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130384, NM(116), SITE(80927), t130385, uint32_t(2)); }); });
for (Walk t130387(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t130387.next();) { Value x_59534 = t130387.now();
(void)({ const Value t130388 = P15_59532; ({ const Value t130389[] = {({ const Value t130390[] = {Value((num(x_59534) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130390, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t130388, NM(116), SITE(80928), t130389, uint32_t(2)); }); });
}
(void)({ const Value t130391[] = {P15_59532, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130391, uint32_t(6)); });
(void)({ const Value t130392[] = {P15_59532, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_846, undefined, t130392, uint32_t(6)); });
(void)({ const Value t130393[] = {P15_59532, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130393, uint32_t(6)); });
(void)({ const Value t130394 = P15_59532; ({ const Value t130395[] = {({ const Value t130396[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130396, uint32_t(5)); }), TX(70)}; invoke(t130394, NM(116), SITE(80929), t130395, uint32_t(2)); }); });
{ double i_59535 = 0.0;
for (; (i_59535 < 6.0); (i_59535 = (i_59535 + 1.0))) {
(void)({ const Value t130398 = P15_59532; ({ const Value t130399[] = {({ const Value t130400[] = {Value(((-56.0) + (i_59535 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_837, undefined, t130400, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t130398, NM(116), SITE(80930), t130399, uint32_t(2)); }); });
} }
(void)({ const Value t130401 = P15_59532; ({ const Value t130402[] = {({ const Value t130403[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130403, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t130401, NM(116), SITE(80931), t130402, uint32_t(2)); }); });
(void)({ const Value t130404 = P15_59532; ({ const Value t130405[] = {({ const Value t130406[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130406, uint32_t(3)); }), TX(152)}; invoke(t130404, NM(116), SITE(80932), t130405, uint32_t(2)); }); });
(void)({ const Value t130407 = P15_59532; ({ const Value t130408[] = {({ const Value t130409[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_837, undefined, t130409, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t130407, NM(116), SITE(80933), t130408, uint32_t(2)); }); });
(void)({ const Value t130410[] = {P15_59532, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_846, undefined, t130410, uint32_t(6)); });
(void)({ const Value t130411 = P15_59532; ({ const Value t130412[] = {TX(9720), Value(0.5), TX(70), Value(0.7)}; invoke(t130411, NM(117), SITE(80934), t130412, uint32_t(4)); }); });
(void)({ const Value t130413[] = {P15_59532, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t130413, uint32_t(5)); });
return undefined;
}
// bonnet 32158
Value w9034(const Call& c) { (void)c;     Value P15_60029 = c[0]; 
Value N8_60030 = TX(10341); Value T6_60031 = ({ const Value t133548 = N8_60030; ({ const Value t133549[] = {Value(0.0), Value((-2.0))}; invoke(t133548, NM(74), SITE(82158), t133549, uint32_t(2)); }); });
(void)({ const Value t133550 = P15_60029; ({ const Value t133551[] = {N8_60030, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133550, NM(127), SITE(82159), t133551, uint32_t(4)); }); });
(void)({ const Value t133552 = P15_60029; ({ const Value t133553[] = {T6_60031, Value(0.4), TX(123), Value(0.6)}; invoke(t133552, NM(117), SITE(82160), t133553, uint32_t(4)); }); });
(void)({ const Value t133554 = P15_60029; ({ const Value t133555[] = {TX(10342), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133554, NM(127), SITE(82161), t133555, uint32_t(4)); }); });
(void)({ const Value t133556 = P15_60029; ({ const Value t133557[] = {TX(10343), Value(0.8), TX(281), Value(0.4)}; invoke(t133556, NM(117), SITE(82162), t133557, uint32_t(4)); }); });
for (Walk t133558(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t133558.next();) { const Value t133559 = listOf(t133558.now()); Value a2_60032 = element(t133559, 0.0); Value b_60033 = element(t133559, 1.0);
{ double i_60034 = 0.0;
for (; (i_60034 < 5.0); (i_60034 = (i_60034 + 1.0))) {
(void)({ const Value t133561 = P15_60029; ({ const Value t133562[] = {glue({TX(89), Value((num(a2_60032) - (6.0 * num(b_60033)))), TX(1), Value(((-12.4) - (i_60034 * 0.7))), TX(69), add(a2_60032, Value((9.0 * num(b_60033)))), TX(1), Value(((-12.6) - (i_60034 * 0.7)))}), Value(0.35), TX(281), Value(0.85)}; invoke(t133561, NM(117), SITE(82163), t133562, uint32_t(4)); }); });
} }
}
return undefined;
}
// draw 32227
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60049 = c[0]; 
(void)({ const Value t133689 = P15_60049; ({ const Value t133690[] = {({ const Value t133691[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t133691, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t133689, NM(117), SITE(82213), t133690, uint32_t(4)); }); });
(void)({ const Value t133692 = P15_60049; ({ const Value t133693[] = {({ const Value t133694[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_805, undefined, t133694, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t133692, NM(117), SITE(82214), t133693, uint32_t(4)); }); });
(void)({ const Value t133695 = P15_60049; ({ const Value t133696[] = {({ const Value t133697[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_805, undefined, t133697, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t133695, NM(117), SITE(82215), t133696, uint32_t(4)); }); });
(void)({ const Value t133698 = P15_60049; ({ const Value t133699[] = {({ const Value t133700[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t133700, uint32_t(3)); }), Value(0.2), TX(123), Value(0.6)}; invoke(t133698, NM(117), SITE(82216), t133699, uint32_t(4)); }); });
{ double i_60050 = 0.0;
for (; (i_60050 < 48.0); (i_60050 = (i_60050 + 1.0))) {
{
double a2_60051 = (i_60050 * 0.131); double r4_60052 = (18.9 + (Jmod(i_60050, 3.0) * 0.4));
(void)({ const Value t133702 = P15_60049; ({ const Value t133703[] = {glue({TX(89), ({ const Value t133704 = Value((r4_60052 * std::cos(a2_60051))); ({ const Value t133705[] = {Value(2.0)}; invoke(t133704, NM(437), SITE(82217), t133705, uint32_t(1)); }); }), TX(1), ({ const Value t133706 = Value((r4_60052 * std::sin(a2_60051))); ({ const Value t133707[] = {Value(2.0)}; invoke(t133706, NM(437), SITE(82218), t133707, uint32_t(1)); }); }), TX(69), ({ const Value t133708 = Value((r4_60052 * std::cos((a2_60051 + 0.1)))); ({ const Value t133709[] = {Value(2.0)}; invoke(t133708, NM(437), SITE(82219), t133709, uint32_t(1)); }); }), TX(1), ({ const Value t133710 = Value((r4_60052 * std::sin((a2_60051 + 0.1)))); ({ const Value t133711[] = {Value(2.0)}; invoke(t133710, NM(437), SITE(82220), t133711, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t133702, NM(117), SITE(82221), t133703, uint32_t(4)); }); });
}
} }
for (Walk t133712(listed({Value(3.0), Value(177.0), Value(270.0)})); t133712.next();) { Value a2_60053 = t133712.now();
{
double c2_60054 = std::cos(((num(a2_60053) * M_PI) / 180.0)); double s2_60055 = std::sin(((num(a2_60053) * M_PI) / 180.0)); Value S44_60057 = glue({TX(89), f9037(Value(4.0), 3.4, c2_60054, s2_60055), TX(69), f9037(Value(12.0), 2.0, c2_60054, s2_60055), TX(69), f9037(Value(16.4), 1.7, c2_60054, s2_60055), TX(69), f9037(Value(18.3), 3.0, c2_60054, s2_60055), TX(69), f9037(Value(18.3), (-3.0), c2_60054, s2_60055), TX(69), f9037(Value(16.4), (-1.7), c2_60054, s2_60055), TX(69), f9037(Value(12.0), (-2.0), c2_60054, s2_60055), TX(69), f9037(Value(4.0), (-3.4), c2_60054, s2_60055), TX(91)});
(void)({ const Value t133713 = P15_60049; ({ const Value t133714[] = {S44_60057, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t133713, NM(116), SITE(82222), t133714, uint32_t(2)); }); });
(void)({ const Value t133715 = P15_60049; ({ const Value t133716[] = {S44_60057, Value(0.3), TX(123), Value(0.6)}; invoke(t133715, NM(117), SITE(82223), t133716, uint32_t(4)); }); });
(void)({ const Value t133717 = P15_60049; ({ const Value t133718[] = {glue({TX(89), f9037(Value(6.0), 2.7, c2_60054, s2_60055), TX(69), f9037(Value(12.0), 1.65, c2_60054, s2_60055), TX(69), f9037(Value(16.4), 1.35, c2_60054, s2_60055)}), Value(0.3), TX(92), Value(0.8)}; invoke(t133717, NM(117), SITE(82224), t133718, uint32_t(4)); }); });
for (Walk t133719(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t133719.next();) { const Value t133720 = listOf(t133719.now()); Value r4_60060 = element(t133720, 0.0); Value q2_60061 = element(t133720, 1.0);
{
const Value t133725 = listOf(({ const Value t133723 = ({ const Value t133721 = f9037(r4_60060, 0.0, c2_60054, s2_60055); ({ const Value t133722[] = {TX(1)}; invoke(t133721, NM(20), SITE(82225), t133722, uint32_t(1)); }); }); ({ const Value t133724[] = {global(NM(305), SITE(82226))}; invoke(t133723, NM(16), SITE(82227), t133724, uint32_t(1)); }); })); Value x_60062 = element(t133725, 0.0); Value y_60063 = element(t133725, 1.0);
(void)({ const Value t133726 = P15_60049; ({ const Value t133727[] = {({ const Value t133728[] = {x_60062, y_60063, q2_60061}; call(G.ell_805, undefined, t133728, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t133726, NM(116), SITE(82228), t133727, uint32_t(2)); }); });
(void)({ const Value t133729 = P15_60049; ({ const Value t133730[] = {({ const Value t133731[] = {x_60062, y_60063, q2_60061}; call(G.ell_805, undefined, t133731, uint32_t(3)); }), Value(0.2), TX(123), Value(0.8)}; invoke(t133729, NM(117), SITE(82229), t133730, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t133732 = P15_60049; ({ const Value t133733[] = {({ const Value t133734[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133734, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t133732, NM(116), SITE(82230), t133733, uint32_t(2)); }); });
(void)({ const Value t133735 = P15_60049; ({ const Value t133736[] = {({ const Value t133737[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133737, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t133735, NM(127), SITE(82231), t133736, uint32_t(4)); }); });
(void)({ const Value t133738 = P15_60049; ({ const Value t133739[] = {({ const Value t133740[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133740, uint32_t(3)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t133738, NM(117), SITE(82232), t133739, uint32_t(4)); }); });
(void)({ const Value t133741 = P15_60049; ({ const Value t133742[] = {({ const Value t133743[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_805, undefined, t133743, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t133741, NM(116), SITE(82233), t133742, uint32_t(2)); }); });
(void)({ const Value t133744 = P15_60049; ({ const Value t133745[] = {({ const Value t133746[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_805, undefined, t133746, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t133744, NM(116), SITE(82234), t133745, uint32_t(2)); }); });
{ double i_60064 = (-2.0);
for (; (i_60064 < 2.0); (i_60064 = (i_60064 + 1.0))) {
{ double k_60065 = (-2.0);
for (; (k_60065 < 2.0); (k_60065 = (k_60065 + 1.0))) {
if (truthy(Jmod(({ double t133749 = i_60064; (t133749 + k_60065); }), 2.0))) {
(void)({ const Value t133750 = P15_60049; ({ const Value t133751[] = {glue({TX(89), Value(i_60064), TX(1), Value(k_60065), TX(10367)}), TX(92), Value(0.9)}; invoke(t133750, NM(116), SITE(82235), t133751, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t133752 = P15_60049; ({ const Value t133753[] = {({ const Value t133754[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_805, undefined, t133754, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t133752, NM(117), SITE(82236), t133753, uint32_t(4)); }); });
return undefined;
}
// draw 35539
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61146 = c[0]; Value L5_61147 = c[1]; Value X_61148 = c[2]; 
const Value t139806 = listOf(({ const Value t139805[] = {P15_61146, L5_61147, X_61148, made(SHAPE(1479), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap_926, undefined, t139805, uint32_t(4)); })); Value x_61149 = element(t139806, 0.0); Value y_61150 = element(t139806, 1.0);
(void)({ const Value t139807[] = {P15_61146, ({ const Value t139808[] = {Value((num(x_61149) * 0.66)), Value(0.0), Value((num(x_61149) * 0.34)), Value((num(y_61150) - 6.0)), Value(6.0)}; call(G.between_937, undefined, t139808, uint32_t(5)); }), Value(0.0), y_61150, Value(0.1)}; call(G.raise_929, undefined, t139807, uint32_t(5)); });
(void)({ const Value t139809[] = {P15_61146, ({ const Value t139810[] = {Value((num(x_61149) * 0.66)), Value(0.0), Value((num(x_61149) * 0.34)), Value((num(y_61150) - 6.0)), Value(6.0)}; call(G.two3_935, undefined, t139810, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_928, undefined, t139809, uint32_t(4)); });
Value q2_61151 = ({ const Value t139811[] = {Value((num(L5_61147) - 26.0))}; call(X_61148, undefined, t139811, uint32_t(1)); });
(void)({ const Value t139812[] = {P15_61146, Value((num(({ const Value t139813[] = {Value(4.0)}; call(X_61148, undefined, t139813, uint32_t(1)); })) * 0.86)), Value((num(q2_61151) * 0.76)), Value(0.0), add(L5_61147, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139812, uint32_t(8)); });
(void)({ const Value t139814[] = {P15_61146, Value((num(q2_61151) * 0.54)), Value((num(q2_61151) * 0.88)), Value((num(L5_61147) - 36.0)), Value((num(L5_61147) - 15.0))}; call(G.lid3_933, undefined, t139814, uint32_t(5)); });
return undefined;
}
// COLOUR 35600
Value w9218(const Call& c) { Globals& G = *now_; (void)c;     Value i_61193 = c[0]; Value v_61194 = c[1]; 
Value p_61195 = ({ const Value t139876 = ({ const Value t139875[] = {i_61193, v_61194}; call(G.paintOf_378, undefined, t139875, uint32_t(2)); }); truthy(t139876) ? t139876 : Value(object()); }); Value t_61196 = ({ const Value t139877[] = {p_61195, Value(!!truthy(({ Value t139879; t139879 = ({ const Value t139880 = element(G.ENDS_940, i_61193); if (t139880.none()) goto L139878; get(t139880, NM(212), SITE(84280)); }); L139878: t139879; })))}; call(G.second2_942, undefined, t139877, uint32_t(2)); });
return listed({({ const Value t139881[] = {(truthy(({ const Value t139882 = regex(TX(11337), ""); ({ const Value t139883[] = {({ const Value t139884 = get(p_61195, NM(186), SITE(84282)); truthy(t139884) ? t139884 : TX(2); })}; invoke(t139882, NM(72), SITE(84283), t139883, uint32_t(1)); }); })) ? get(p_61195, NM(186), SITE(84281)) : TX(11336))}; call(G.hex2_941, undefined, t139881, uint32_t(1)); }), (truthy(t_61196) ? ({ const Value t139885[] = {t_61196}; call(G.hex2_941, undefined, t139885, uint32_t(1)); }) : null)});
}
// crank2 36097
Value w9285(const Call& c) { (void)c;     Value D11_61498 = c[0]; Value b_61499 = c[1]; Value h4_61500 = c[2]; Value t140664 = c[3]; if (t140664.undef()) t140664 = Value(4.0); Value x_61501 = t140664; Value t140665 = c[4]; if (t140665.undef()) t140665 = Value(8.6); Value y_61502 = t140665; 
double l_61503 = Jhypot(num(x_61501), num(y_61502)); Value e_61504 = listed({add(b_61499, Value((num(x_61501) * (1.0 + (0.6 / l_61503))))), add(h4_61500, Value((num(y_61502) * (1.0 + (0.6 / l_61503)))))});
(void)({ const Value t140666 = D11_61498; ({ const Value t140667[] = {({ const Value t140668 = D11_61498; ({ const Value t140669[] = {b_61499, h4_61500, Value(2.4)}; invoke(t140668, NM(15), SITE(84691), t140669, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140666, NM(116), SITE(84692), t140667, uint32_t(4)); }); });
(void)({ const Value t140670 = D11_61498; ({ const Value t140671[] = {({ const Value t140672 = D11_61498; ({ const Value t140673[] = {b_61499, h4_61500, Value(2.4)}; invoke(t140672, NM(15), SITE(84693), t140673, uint32_t(3)); }); }), Value(0.35), TX(152), Value(0.8), Value(1.0)}; invoke(t140670, NM(48), SITE(84694), t140671, uint32_t(5)); }); });
(void)({ const Value t140674 = D11_61498; ({ const Value t140675[] = {listed({listed({b_61499, h4_61500}), listed({add(b_61499, x_61501), add(h4_61500, y_61502)})}), Value(1.7), TX(152), Value(0.95), Value(3.0)}; invoke(t140674, NM(117), SITE(84695), t140675, uint32_t(5)); }); });
(void)({ const Value t140676 = D11_61498; ({ const Value t140677[] = {listed({listed({Value((num(b_61499) - 0.3)), h4_61500}), listed({Value((num(add(b_61499, x_61501)) - 0.3)), add(h4_61500, y_61502)})}), Value(0.35), TX(92), Value(0.4), Value(3.0)}; invoke(t140676, NM(117), SITE(84696), t140677, uint32_t(5)); }); });
(void)({ const Value t140678 = D11_61498; ({ const Value t140679[] = {({ const Value t140680 = D11_61498; ({ Arr* t140681 = array(2); spread(t140681, e_61504); t140681->push(Value(2.0)); const Value t140681r = invoke(t140680, NM(15), SITE(84697), t140681->a, uint32_t(t140681->n)); keep(t140681); t140681r; }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140678, NM(116), SITE(84698), t140679, uint32_t(4)); }); });
(void)({ const Value t140682 = D11_61498; ({ const Value t140683[] = {({ const Value t140684 = D11_61498; ({ Arr* t140685 = array(2); spread(t140685, e_61504); t140685->push(Value(2.0)); const Value t140685r = invoke(t140684, NM(15), SITE(84699), t140685->a, uint32_t(t140685->n)); keep(t140685); t140685r; }); }), Value(0.3), TX(129), Value(0.8), Value(6.0)}; invoke(t140682, NM(48), SITE(84700), t140683, uint32_t(5)); }); });
return undefined;
}
// function 40891
Value w9613(const Call& c) { (void)c;   const Value y_63101 = c.fn->held_()[0];   
return y_63101;
}
// function 41494
Value w9735(const Call& c) { (void)c;   const Value B14_63461 = c.fn->held_()[0]; const Value dark5_63470 = c.fn->held_()[1]; const Value wall6_63468 = c.fn->held_()[2]; const Value K2_63459 = c.fn->held_()[3]; const Value P15_63463 = c.fn->held_()[4]; const Value L5_63464 = c.fn->held_()[5];  Value x_63480 = c[0]; Value n3_63481 = c[1]; 
(void)({ const Value t146214 = B14_63461; ({ const Value t146215[] = {listed({listed({Value((num(x_63480) - 1.1)), Value(5.0)}), listed({Value((num(x_63480) - 1.1)), Value(6.4)}), listed({x_63480, Value(7.4)}), listed({add(x_63480, Value(1.1)), Value(6.4)}), listed({add(x_63480, Value(1.1)), Value(5.0)})}), dark5_63470}; invoke(t146214, NM(509), SITE(88083), t146215, uint32_t(2)); }); });
(void)({ const Value t146216 = B14_63461; ({ const Value t146217[] = {listed({listed({Value((num(x_63480) - 0.9)), Value(5.0)}), listed({Value((num(x_63480) - 0.9)), Value(6.35)}), listed({x_63480, Value(7.15)}), listed({add(x_63480, Value(0.9)), Value(6.35)}), listed({add(x_63480, Value(0.9)), Value(5.0)})}), wall6_63468, Value(false)}; invoke(t146216, NM(509), SITE(88084), t146217, uint32_t(3)); }); });
(void)({ const Value t146218 = B14_63461; ({ const Value t146219[] = {Value((num(x_63480) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f9730(n3_63481, K2_63459, P15_63463, L5_63464), Value(false)}; invoke(t146218, NM(120), SITE(88085), t146219, uint32_t(6)); }); });
return undefined;
}
// alpchurch 41969
Value w9774(const Call& c) { (void)c;     Value K2_63633 = c[0]; Value i_63634 = c[1]; Value T6_63635 = c[2]; 
(void)({ Value t146544 = get(T6_63635, NM(481), SITE(88285)); Value t146545 = add(get(T6_63635, NM(8), SITE(88286)), Value(1.0)); Value t146546 = get(T6_63635, NM(302), SITE(88287)); f542(K2_63633, t146544, t146545, t146546, made(SHAPE(1534), {get(i_63634, NM(516), SITE(88288)), get(T6_63635, NM(484), SITE(88289)), get(T6_63635, NM(49), SITE(88290))})); });
if (truthy(get(i_63634, NM(294), SITE(88291)))) {
return undefined;
}
Value P15_63636 = f419(K2_63633, T6_63635, undefined); Value kind3_63637 = (less(({ const Value t146547 = T6_63635; ({ const Value t146548[] = {Value(3.0)}; invoke(t146547, NM(61), SITE(88292), t146548, uint32_t(1)); }); }), Value(0.5), 0) ? TX(225) : TX(499));
(void)({ const Value t146549 = P15_63636; ({ const Value t146550[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_63637, Value(Jmod(num(get(i_63634, NM(516), SITE(88293))), 5.0))}; invoke(t146549, NM(500), SITE(88294), t146550, uint32_t(5)); }); });
if (less(({ const Value t146551 = T6_63635; ({ const Value t146552[] = {Value(4.0)}; invoke(t146551, NM(61), SITE(88295), t146552, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146553 = P15_63636; ({ const Value t146554[] = {Value(23.0), Value(0.0), Value(11.0), kind3_63637, Value((Jmod(num(get(i_63634, NM(516), SITE(88296))), 5.0) + 1.0))}; invoke(t146553, NM(500), SITE(88297), t146554, uint32_t(5)); }); });
}
return undefined;
}
// farm 41976
Value w9775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63638 = c[0]; Value i_63639 = c[1]; Value T6_63640 = c[2]; 
const Value t146555 = T6_63640; needObject(t146555); Value m3_63641 = get(t146555, NM(302), SITE(88298)); Value r4_63642 = get(t146555, NM(61), SITE(88299));
(void)({ Value t146557 = get(T6_63640, NM(481), SITE(88300)); Value t146558 = add(get(T6_63640, NM(8), SITE(88301)), Value(1.0)); f536(K2_63638, t146557, t146558, m3_63641, made(SHAPE(1536), {Value((14.0 + (4.0 * num(({ const Value t146556[] = {Value(1.0)}; call(r4_63642, undefined, t146556, uint32_t(1)); }))))), Value(2.0), get(i_63639, NM(516), SITE(88302)), Value(true), get(T6_63640, NM(484), SITE(88303)), get(T6_63640, NM(49), SITE(88304))})); });
(void)({ const Value t146559[] = {K2_63638, ({ Value t146560 = get(T6_63640, NM(481), SITE(88305)); add(t146560, Value((24.0 * num(m3_63641)))); }), add(get(T6_63640, NM(8), SITE(88306)), Value(1.0)), Value((num(m3_63641) * 1.5)), add(get(i_63639, NM(516), SITE(88307)), Value(1.0)), get(T6_63640, NM(484), SITE(88308))}; call(G.hut_1293, undefined, t146559, uint32_t(6)); });
if (less(({ const Value t146561[] = {Value(2.0)}; call(r4_63642, undefined, t146561, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t146562 = K2_63638; needObject(t146562); Value c2_63643 = get(t146562, NM(186), SITE(88309));
(void)({ const Value t146565 = ({ const Value t146563 = T6_63640; ({ const Value t146564[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t146563, NM(484), SITE(88310), t146564, uint32_t(1)); }); }); set(c2_63643, NM(27), t146565, SITE(88311)); t146565; });
(void)({ const Value t146566 = get(T6_63640, NM(49), SITE(88312)); set(c2_63643, NM(289), t146566, SITE(88313)); t146566; });
(void)({ const Value t146567 = c2_63643; invoke(t146567, NM(119), SITE(88314), nullptr, uint32_t(0)); });
(void)({ const Value t146568 = c2_63643; ({ const Value t146569[] = {Value(({ Value t146570 = get(T6_63640, NM(481), SITE(88315)); (num(t146570) - (6.0 * num(m3_63641))); })), Value(({ Value t146571 = get(T6_63640, NM(8), SITE(88316)); (num(t146571) - (9.0 * num(m3_63641))); })), Value((3.6 * num(m3_63641))), Value((9.4 * num(m3_63641)))}; invoke(t146568, NM(120), SITE(88317), t146569, uint32_t(4)); }); });
(void)({ const Value t146572 = c2_63643; ({ const Value t146573[] = {Value(({ Value t146574 = get(T6_63640, NM(481), SITE(88318)); (num(t146574) - (4.2 * num(m3_63641))); })), Value(({ Value t146575 = get(T6_63640, NM(8), SITE(88319)); (num(t146575) - (9.0 * num(m3_63641))); })), Value((1.8 * num(m3_63641))), Value(M_PI), Value(0.0)}; invoke(t146572, NM(275), SITE(88320), t146573, uint32_t(5)); }); });
(void)({ const Value t146576 = c2_63643; invoke(t146576, NM(204), SITE(88321), nullptr, uint32_t(0)); });
(void)({ const Value t146577 = c2_63643; invoke(t146577, NM(291), SITE(88322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 42172
Value w9799(const Call& c) { (void)c;   const Value P15_63744 = c.fn->held_()[0]; const Value green5_63754 = c.fn->held_()[1]; const Value foot8_63751 = c.fn->held_()[2]; const Value T6_63743 = c.fn->held_()[3]; const Value K2_63741 = c.fn->held_()[4]; const double peak3_63747 = num(c.fn->held_()[5]); const double W9_63746 = num(c.fn->held_()[6]); const Value i_63742 = c.fn->held_()[7]; const double h4_63745 = num(c.fn->held_()[8]);   
(void)({ const Value t147000 = P15_63744; ({ const Value t147001[] = {({ Arr* t147002 = array(2); spread(t147002, f9796(green5_63754, 72.0, peak3_63747, W9_63746)); spread(t147002, foot8_63751); Value{t147002}; }), get(T6_63743, NM(1413), SITE(88617)), Value(false)}; invoke(t147000, NM(487), SITE(88618), t147001, uint32_t(3)); }); });
for (Walk t147003(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t147003.next();) { const Value t147004 = listOf(t147003.now()); Value lo_63787 = element(t147004, 0.0); Value hi_63788 = element(t147004, 1.0); Value k_63789 = element(t147004, 2.0); Value q2_63790 = element(t147004, 3.0);
{
Value top4_63791 = f9797(lo_63787, hi_63788, k_63789, green5_63754, i_63742, K2_63741, P15_63744, h4_63745, peak3_63747, W9_63746); Value low9_63792 = ({ double t147005 = (num(lo_63787) - 0.3); double t147006 = (num(hi_63788) - 0.42); f9797(Value(t147005), Value(t147006), add(k_63789, Value(4.0)), green5_63754, i_63742, K2_63741, P15_63744, h4_63745, peak3_63747, W9_63746); }); Value tips_63793 = f9796(Value(function(w9800, "", 2, {top4_63791, T6_63743, k_63789, Value(peak3_63747), Value(W9_63746), Value(h4_63745), i_63742, K2_63741, P15_63744}, 2)), 110.0, peak3_63747, W9_63746);
(void)({ const Value t147007 = P15_63744; ({ const Value t147008[] = {({ Arr* t147009 = array(2); spread(t147009, tips_63793); spread(t147009, ({ const Value t147010 = f9796(low9_63792, 40.0, peak3_63747, W9_63746); invoke(t147010, NM(59), SITE(88619), nullptr, uint32_t(0)); })); Value{t147009}; })}; invoke(t147007, NM(314), SITE(88620), t147008, uint32_t(1)); }); });
(void)({ Value t147014 = get(P15_63744, NM(186), SITE(88622)); ({ const Value t147013 = ({ const Value t147011 = K2_63741; ({ const Value t147012[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_63790, Value(0.1))}; invoke(t147011, NM(479), SITE(88621), t147012, uint32_t(2)); }); }); set(t147014, NM(27), t147013, SITE(88623)); t147013; }); });
(void)({ const Value t147015 = get(P15_63744, NM(186), SITE(88624)); invoke(t147015, NM(204), SITE(88625), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147016 = P15_63744; ({ const Value t147017[] = {({ Arr* t147018 = array(3); spread(t147018, ({ const Value t147019 = f9796(green5_63754, 72.0, peak3_63747, W9_63746); ({ const Value t147020[] = {Value(function(w9801, "", 1, {Value(peak3_63747)}, 2))}; invoke(t147019, NM(70), SITE(88626), t147020, uint32_t(1)); }); })); t147018->push(listed({Value((peak3_63747 + W9_63746)), Value((f9789(Value((peak3_63747 + W9_63746)), K2_63741, i_63742, P15_63744) - 1.0))})); t147018->push(listed({Value((peak3_63747 + 60.0)), Value((f9789(Value((peak3_63747 + 60.0)), K2_63741, i_63742, P15_63744) - 1.0))})); Value{t147018}; }), Value(0.14)}; invoke(t147016, NM(215), SITE(88627), t147017, uint32_t(2)); }); });
return undefined;
}
// top3 42276
double f9815(Value a2_63889, double h4_63874, Value i_63865) { Globals& G = *now_; 
return ((h4_63874 + (7.0 * num(({ const Value t147288[] = {get(i_63865, NM(516), SITE(88812)), Value(3.0), Value((num(a2_63889) * 5.0))}; call(G.noise_269, undefined, t147288, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_63889)), 1.9)));
}
// land_ 42474
Value w9828(const Call& c) { (void)c;     Value K2_63973 = c[0]; Value z_63974 = c[1]; Value q2_63975 = c[2]; Value t147448 = c[3]; if (t147448.undef()) t147448 = Value(1.0); Value a2_63976 = t147448; 
return ({ const Value t147449 = K2_63973; ({ const Value t147450[] = {({ const Value t147451 = K2_63973; ({ const Value t147452[] = {z_63974, ({ const Value t147453 = K2_63973; ({ const Value t147454[] = {({ const Value t147455 = get(K2_63973, NM(207), SITE(88929)); ({ const Value t147456[] = {q2_63975}; invoke(t147455, NM(193), SITE(88930), t147456, uint32_t(1)); }); }), a2_63976}; invoke(t147453, NM(512), SITE(88931), t147454, uint32_t(2)); }); })}; invoke(t147451, NM(372), SITE(88932), t147452, uint32_t(2)); }); })}; invoke(t147449, NM(479), SITE(88933), t147450, uint32_t(1)); }); });
}
// stags 42620
Value w9836(const Call& c) { (void)c;     Value K2_63998 = c[0]; Value q2_63999 = c[1]; 
(void)({ const Value t147492 = K2_63998; ({ const Value t147493[] = {q2_63999, TX(2028), made(SHAPE(1539), {Value(5.0), Value(13.0)})}; invoke(t147492, NM(1579), SITE(88955), t147493, uint32_t(3)); }); });
return undefined;
}
// camp 43396
Value w9877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64361 = c[0]; Value q2_64362 = c[1]; Value T6_64363 = c[2]; 
const Value t148864 = K2_64361; needObject(t148864); Value c2_64364 = get(t148864, NM(186), SITE(90031)); Value css12_64365 = get(t148864, NM(479), SITE(90032)); Value L5_64366 = get(t148864, NM(207), SITE(90033)); const Value t148865 = T6_64363; needObject(t148865); Value x_64367 = get(t148865, NM(7), SITE(90034)); Value y_64368 = get(t148865, NM(8), SITE(90035)); Value m3_64369 = get(t148865, NM(302), SITE(90036));
for (Walk t148866(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t148866.next();) { const Value t148867 = listOf(t148866.now()); Value e_64370 = element(t148867, 0.0); Value a2_64371 = element(t148867, 1.0);
{
Value X_64372 = add(x_64367, Value((num(e_64370) * num(m3_64369))));
(void)({ const Value t148868 = c2_64364; invoke(t148868, NM(119), SITE(90037), nullptr, uint32_t(0)); });
(void)({ const Value t148869 = c2_64364; ({ const Value t148870[] = {Value((num(X_64372) - (1.8 * num(m3_64369)))), y_64368}; invoke(t148869, NM(326), SITE(90038), t148870, uint32_t(2)); }); });
(void)({ const Value t148871 = c2_64364; ({ const Value t148872[] = {X_64372, Value((num(y_64368) - (2.6 * num(m3_64369)))), add(X_64372, Value((1.8 * num(m3_64369)))), y_64368}; invoke(t148871, NM(327), SITE(90039), t148872, uint32_t(4)); }); });
(void)({ const Value t148873 = c2_64364; invoke(t148873, NM(277), SITE(90040), nullptr, uint32_t(0)); });
(void)({ const Value t148887 = (truthy(e_64370) ? ({ const Value t148874 = T6_64363; ({ const Value t148875[] = {a2_64371}; invoke(t148874, NM(204), SITE(90041), t148875, uint32_t(1)); }); }) : ({ const Value t148876[] = {({ const Value t148877 = K2_64361; ({ const Value t148878[] = {({ const Value t148879 = L5_64366; ({ const Value t148880[] = {a2_64371}; invoke(t148879, NM(193), SITE(90042), t148880, uint32_t(1)); }); }), G.WARM6_1283, Value((0.5 * num(({ const Value t148881 = L5_64366; ({ const Value t148882[] = {({ const Value t148883 = T6_64363; ({ const Value t148884[] = {Value(20.0)}; invoke(t148883, NM(61), SITE(90043), t148884, uint32_t(1)); }); }), ({ const Value t148885 = T6_64363; ({ const Value t148886[] = {Value(21.0)}; invoke(t148885, NM(61), SITE(90044), t148886, uint32_t(1)); }); })}; invoke(t148881, NM(154), SITE(90045), t148882, uint32_t(2)); }); }))))}; invoke(t148877, NM(480), SITE(90046), t148878, uint32_t(3)); }); })}; call(css12_64365, undefined, t148876, uint32_t(1)); })); set(c2_64364, NM(27), t148887, SITE(90047)); t148887; });
(void)({ const Value t148888 = c2_64364; invoke(t148888, NM(204), SITE(90048), nullptr, uint32_t(0)); });
(void)({ const Value t148889 = get(T6_64363, NM(190), SITE(90049)); set(c2_64364, NM(289), t148889, SITE(90050)); t148889; });
(void)({ const double t148890 = 0.9; set(c2_64364, NM(290), Value(t148890), SITE(90051)); t148890; });
(void)({ const Value t148891 = c2_64364; invoke(t148891, NM(291), SITE(90052), nullptr, uint32_t(0)); });
(void)({ const Value t148892 = c2_64364; invoke(t148892, NM(119), SITE(90053), nullptr, uint32_t(0)); });
(void)({ const Value t148893 = c2_64364; ({ const Value t148894[] = {add(X_64372, Value((0.2 * num(m3_64369)))), Value((num(y_64368) - (1.3 * num(m3_64369))))}; invoke(t148893, NM(326), SITE(90054), t148894, uint32_t(2)); }); });
(void)({ const Value t148895 = c2_64364; ({ const Value t148896[] = {Value((num(X_64372) - (0.3 * num(m3_64369)))), y_64368}; invoke(t148895, NM(276), SITE(90055), t148896, uint32_t(2)); }); });
(void)({ const Value t148897 = c2_64364; ({ const Value t148898[] = {add(X_64372, Value((0.2 * num(m3_64369)))), Value((num(y_64368) - (1.3 * num(m3_64369))))}; invoke(t148897, NM(326), SITE(90056), t148898, uint32_t(2)); }); });
(void)({ const Value t148899 = c2_64364; ({ const Value t148900[] = {add(X_64372, Value((0.7 * num(m3_64369)))), y_64368}; invoke(t148899, NM(276), SITE(90057), t148900, uint32_t(2)); }); });
(void)({ const Value t148901 = c2_64364; invoke(t148901, NM(291), SITE(90058), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148902 = K2_64361; ({ const Value t148903[] = {add(get(q2_64362, NM(103), SITE(90059)), Value(2.6)), get(q2_64362, NM(522), SITE(90060)), ({ Obj* t148904 = object(3); copyInto(t148904, ({ const Value t148905 = K2_64361; ({ const Value t148906[] = {get(q2_64362, NM(532), SITE(90061))}; invoke(t148905, NM(578), SITE(90062), t148906, uint32_t(1)); }); })); t148904->put(NM(361), TX(1324)); t148904->put(NM(818), TX(2173)); Value{t148904}; })}; invoke(t148902, NM(579), SITE(90063), t148903, uint32_t(3)); }); });
(void)({ const Value t148907 = K2_64361; ({ const Value t148908[] = {add(get(q2_64362, NM(103), SITE(90064)), Value(4.2)), get(q2_64362, NM(522), SITE(90065)), ({ Obj* t148909 = object(4); copyInto(t148909, ({ const Value t148910 = K2_64361; ({ const Value t148911[] = {add(get(q2_64362, NM(532), SITE(90066)), Value(1.0))}; invoke(t148910, NM(578), SITE(90067), t148911, uint32_t(1)); }); })); t148909->put(NM(361), TX(1324)); t148909->put(NM(818), TX(2173)); t148909->put(NM(370), Value((-1.0))); Value{t148909}; })}; invoke(t148907, NM(579), SITE(90068), t148908, uint32_t(3)); }); });
if (less(get(L5_64366, NM(65), SITE(90069)), Value(0.01), 1)) {
{
Value X_64373 = add(x_64367, Value((3.5 * num(m3_64369))));
(void)({ const Value t148915 = ({ const Value t148912[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t148913 = L5_64366; ({ const Value t148914[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148913, NM(220), SITE(90070), t148914, uint32_t(4)); }); }))))}; call(css12_64365, undefined, t148912, uint32_t(2)); }); set(c2_64364, NM(27), t148915, SITE(90071)); t148915; });
(void)({ const Value t148916 = c2_64364; invoke(t148916, NM(119), SITE(90072), nullptr, uint32_t(0)); });
(void)({ const Value t148917 = c2_64364; ({ const Value t148918[] = {Value((num(X_64373) - (0.25 * num(m3_64369)))), y_64368}; invoke(t148917, NM(326), SITE(90073), t148918, uint32_t(2)); }); });
(void)({ const Value t148919 = c2_64364; ({ const Value t148920[] = {add(X_64373, Value(({ double t148921 = (0.05 * num(m3_64369)); (t148921 * std::sin((num(get(K2_64361, NM(507), SITE(90074))) * 9.0))); }))), Value((num(y_64368) - ((0.6 + (0.14 * std::sin((num(get(K2_64361, NM(507), SITE(90075))) * 13.0)))) * num(m3_64369))))}; invoke(t148919, NM(276), SITE(90076), t148920, uint32_t(2)); }); });
(void)({ const Value t148922 = c2_64364; ({ const Value t148923[] = {add(X_64373, Value((0.25 * num(m3_64369)))), y_64368}; invoke(t148922, NM(276), SITE(90077), t148923, uint32_t(2)); }); });
(void)({ const Value t148924 = c2_64364; invoke(t148924, NM(204), SITE(90078), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// boxship 43901
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64544 = c[0]; Value i_64545 = c[1]; Value T6_64546 = c[2]; 
Value A3_64547 = ({ const Value t149337[] = {K2_64544, i_64545, T6_64546, Value(4.2), Value(2400.0)}; call(G.afloat_1318, undefined, t149337, uint32_t(5)); });
if ((!truthy(A3_64547) || ({ double t149339 = std::fabs((({ Value t149338 = get(A3_64547, NM(481), SITE(90317)); (num(t149338) - num(get(get(K2_64544, NM(488), SITE(90318)), NM(7), SITE(90319)))); }) - 200.0)); (t149339 > (1100.0 + (240.0 * num(get(A3_64547, NM(302), SITE(90320)))))); }))) {
return undefined;
}
Value P15_64548 = ({ Value t149340 = get(A3_64547, NM(807), SITE(90321)); f419(K2_64544, t149340, made(SHAPE(273), {get(A3_64547, NM(370), SITE(90322))})); }); double len3_64549 = 366.0; Value col_64550 = ({ Value t149343 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t149343, double(i32((num(({ const Value t149341 = T6_64546; ({ const Value t149342[] = {Value(4.0)}; invoke(t149341, NM(61), SITE(90323), t149342, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_64551 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149344[] = {P15_64548, Value(len3_64549), Value(17.0), col_64550, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull3_1316, undefined, t149344, uint32_t(5)); });
(void)({ const Value t149345[] = {K2_64544, P15_64548, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_1317, undefined, t149345, uint32_t(5)); });
{ double e_64552 = 0.0;
for (; (e_64552 < 21.0); (e_64552 = (e_64552 + 1.0))) {
{
double a2_64553 = ((-168.0) + (e_64552 * 15.4));
if (((e_64552 == 4.0) || (e_64552 == 14.0))) {
{
(void)({ const Value t149347 = P15_64548; ({ const Value t149348[] = {Value(a2_64553), Value(17.0), Value(13.0), Value(((e_64552 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149347, NM(488), SITE(90324), t149348, uint32_t(5)); }); });
if ((e_64552 == 14.0)) {
{
(void)({ const Value t149349 = P15_64548; ({ const Value t149350[] = {Value((a2_64553 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149349, NM(488), SITE(90325), t149350, uint32_t(5)); }); });
(void)({ const Value t149351 = P15_64548; ({ const Value t149352[] = {Value((a2_64553 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_64545, NM(516), SITE(90326))}; invoke(t149351, NM(495), SITE(90327), t149352, uint32_t(9)); }); });
(void)({ const Value t149353 = P15_64548; ({ const Value t149354[] = {Value((a2_64553 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_64545, NM(516), SITE(90328)), Value(1.0))}; invoke(t149353, NM(495), SITE(90329), t149354, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_64554 = (5.0 + double(i32((num(({ const Value t149355 = T6_64546; ({ const Value t149356[] = {Value(5.0), Value(e_64552)}; invoke(t149355, NM(61), SITE(90330), t149356, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_64555 = 0.0;
for (; (q2_64555 < hh_64554); (q2_64555 = (q2_64555 + 1.0))) {
(void)({ const Value t149358 = P15_64548; ({ const Value t149359[] = {Value(a2_64553), Value((17.4 + (q2_64555 * 2.6))), Value(14.0), Value(2.6), element(BOX6_64551, double(i32((num(({ const Value t149360 = T6_64546; ({ const Value t149361[] = {Value(6.0), Value(({ double t149362 = (e_64552 * 11.0); (t149362 + q2_64555); }))}; invoke(t149360, NM(61), SITE(90331), t149361, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_64547, NM(302), SITE(90332)), Value(1.6), 1))}; invoke(t149358, NM(488), SITE(90333), t149359, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t149363 = P15_64548; ({ const Value t149364[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE3_1030, Value(0.9)}; invoke(t149363, NM(133), SITE(90334), t149364, uint32_t(5)); }); });
(void)({ const Value t149365 = P15_64548; ({ const Value t149366[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE3_1030, Value(0.9)}; invoke(t149365, NM(133), SITE(90335), t149366, uint32_t(5)); }); });
(void)({ const Value t149367[] = {K2_64544, P15_64548, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror3_1042, undefined, t149367, uint32_t(5)); });
for (Walk t149368(listed({Value(212.0), Value((-205.0))})); t149368.next();) { Value d_64556 = t149368.now();
{
(void)({ const Value t149369 = P15_64548; ({ const Value t149370[] = {listed({listed({Value((num(d_64556) - 14.0)), Value(0.0)}), listed({Value((num(d_64556) - 14.0)), Value(3.0)}), listed({add(d_64556, Value(9.0)), Value(3.0)}), listed({add(d_64556, Value(14.0)), Value(4.4)}), listed({add(d_64556, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t149369, NM(487), SITE(90336), t149370, uint32_t(2)); }); });
(void)({ const Value t149371 = P15_64548; ({ const Value t149372[] = {Value((num(d_64556) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t149371, NM(488), SITE(90337), t149372, uint32_t(5)); }); });
(void)({ const Value t149373 = P15_64548; ({ const Value t149374[] = {add(d_64556, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t149373, NM(488), SITE(90338), t149374, uint32_t(5)); }); });
(void)({ const Value t149375 = P15_64548; ({ const Value t149376[] = {listed({listed({listed({Value((num(d_64556) - 2.0)), Value(3.0)}), listed({Value((num(d_64556) - 2.0)), Value(12.0)})})}), get(P15_64548, NM(190), SITE(90339)), Value(0.8)}; invoke(t149375, NM(210), SITE(90340), t149376, uint32_t(3)); }); });
}
}
(void)({ const Value t149377 = P15_64548; ({ const Value t149378[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_64548, NM(190), SITE(90341)), Value(0.7)}; invoke(t149377, NM(210), SITE(90342), t149378, uint32_t(3)); }); });
return undefined;
}
// share 45330
Value w10022(const Call& c) { (void)c;   const Value C7_65468 = c.fn->held_()[0]; const Value sd_65433 = c.fn->held_()[1]; const Value K2_65424 = c.fn->held_()[2]; const Value k_65467 = c.fn->held_()[3];  Value X_65469 = c[0]; Value zz_65470 = c[1]; 
return Value(({ Value t151949 = ({ const Value t151945 = C7_65468; ({ const Value t151946[] = {sd_65433, X_65469, zz_65470}; invoke(t151945, NM(87), SITE(91872), t151946, uint32_t(3)); }); }); (num(t151949) * num(({ const Value t151947 = get(K2_65424, NM(515), SITE(91873)); ({ const Value t151948[] = {X_65469, Value(function(w10023, "", 1, {k_65467}, 2))}; invoke(t151947, NM(267), SITE(91874), t151948, uint32_t(2)); }); }))); }));
}
// kiosk 46331
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65689 = c[0]; Value q2_65690 = c[1]; Value T6_65691 = c[2]; 
Value P15_65692 = f419(K2_65689, T6_65691, undefined); Value c1_65693 = ({ Value t152299 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t152299, double(i32((num(({ const Value t152297 = T6_65691; ({ const Value t152298[] = {Value(1.0)}; invoke(t152297, NM(61), SITE(92119), t152298, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152300 = T6_65691; ({ const Value t152301[] = {get(T6_65691, NM(7), SITE(92120)), get(T6_65691, NM(8), SITE(92121)), Value(2.4)}; invoke(t152300, NM(239), SITE(92122), t152301, uint32_t(3)); }); });
(void)({ const Value t152302 = P15_65692; ({ const Value t152303[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t152302, NM(488), SITE(92123), t152303, uint32_t(5)); }); });
(void)({ const Value t152304 = P15_65692; ({ const Value t152305[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t152306 = K2_65689; ({ const Value t152307[] = {({ const Value t152308 = K2_65689; ({ const Value t152309[] = {({ const Value t152310 = get(K2_65689, NM(207), SITE(92124)); ({ const Value t152311[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t152310, NM(193), SITE(92125), t152311, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t152312 = get(K2_65689, NM(207), SITE(92126)); ({ const Value t152313[] = {({ const Value t152314 = T6_65691; ({ const Value t152315[] = {Value(2.0)}; invoke(t152314, NM(61), SITE(92127), t152315, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152312, NM(220), SITE(92128), t152313, uint32_t(4)); }); }))))}; invoke(t152308, NM(480), SITE(92129), t152309, uint32_t(3)); }); })}; invoke(t152306, NM(479), SITE(92130), t152307, uint32_t(1)); }); })}; invoke(t152304, NM(488), SITE(92131), t152305, uint32_t(5)); }); });
(void)({ const Value t152316[] = {P15_65692, K2_65689, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_65690, NM(532), SITE(92132))}; call(G.inside4_1394, undefined, t152316, uint32_t(7)); });
(void)({ const Value t152317 = P15_65692; ({ const Value t152318[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t152317, NM(488), SITE(92133), t152318, uint32_t(5)); }); });
(void)({ const Value t152319 = P15_65692; ({ const Value t152320[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t152319, NM(488), SITE(92134), t152320, uint32_t(5)); }); });
(void)({ const Value t152321[] = {P15_65692, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_65693, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes3_1390, undefined, t152321, uint32_t(9)); });
(void)({ const Value t152322 = P15_65692; ({ const Value t152323[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t152322, NM(488), SITE(92135), t152323, uint32_t(5)); }); });
(void)({ const Value t152324 = P15_65692; ({ const Value t152325[] = {TX(11741), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t152324, NM(39), SITE(92136), t152325, uint32_t(5)); }); });
{ double e_65694 = 0.0;
for (; (e_65694 < 4.0); (e_65694 = (e_65694 + 1.0))) {
(void)({ const Value t152327 = P15_65692; ({ const Value t152328[] = {Value(((-1.8) + (e_65694 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t152329 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t152329, Jmod(e_65694, 3.0)); }), Value(false)}; invoke(t152327, NM(488), SITE(92137), t152328, uint32_t(6)); }); });
} }
if ((less(get(get(K2_65689, NM(207), SITE(92138)), NM(577), SITE(92139)), Value((-9.0)), 1) && less(get(get(K2_65689, NM(504), SITE(92140)), NM(542), SITE(92141)), Value(0.4), 0))) {
{
(void)({ const Value t152330[] = {K2_65689, q2_65690, Value(2.9), made(SHAPE(299), {TX(1078), Value((-1.0))})}; call(G.one4_1388, undefined, t152330, uint32_t(4)); });
(void)({ const Value t152331[] = {K2_65689, q2_65690, Value(3.8), made(SHAPE(1573), {TX(1078), Value((-1.0)), Value(1.0), TX(11742)}), Value(1.0)}; call(G.one4_1388, undefined, t152331, uint32_t(5)); });
if (less(({ const Value t152332 = T6_65691; ({ const Value t152333[] = {Value(3.0)}; invoke(t152332, NM(61), SITE(92142), t152333, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152334[] = {K2_65689, q2_65690, Value((-2.8)), made(SHAPE(1574), {Value(1.0), TX(509)}), Value(2.0)}; call(G.one4_1388, undefined, t152334, uint32_t(5)); });
}
}
}
return undefined;
}
// busker 46778
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65928 = c[0]; Value q2_65929 = c[1]; Value T6_65930 = c[2]; 
if (!truthy(({ const Value t152983[] = {K2_65928}; call(G.out_1386, undefined, t152983, uint32_t(1)); }))) {
return undefined;
}
Value P15_65931 = f419(K2_65928, T6_65930, undefined); double t_65932 = (num(get(K2_65928, NM(507), SITE(92546))) * 5.0);
(void)({ const Value t152984[] = {K2_65928, q2_65929, Value(0.0), made(SHAPE(1577), {TX(490), Value(1.0), Value(2.0), TX(11769)})}; call(G.one4_1388, undefined, t152984, uint32_t(4)); });
(void)({ const Value t152985 = P15_65931; ({ const Value t152986[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t152985, NM(490), SITE(92547), t152986, uint32_t(5)); }); });
(void)({ const Value t152987 = P15_65931; ({ const Value t152988[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_65932))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t152987, NM(210), SITE(92548), t152988, uint32_t(3)); }); });
(void)({ const Value t152989 = P15_65931; ({ const Value t152990[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t152989, NM(490), SITE(92549), t152990, uint32_t(5)); }); });
{ double e_65933 = 0.0;
for (; (e_65933 < 5.0); (e_65933 = (e_65933 + 1.0))) {
(void)({ const Value t152992[] = {K2_65928, q2_65929, Value((2.6 + (e_65933 * 0.85))), made(SHAPE(1574), {Value((-1.0)), ((e_65933 == 2.0) ? TX(1417) : TX(509))}), Value((e_65933 + 1.0))}; call(G.one4_1388, undefined, t152992, uint32_t(5)); });
} }
(void)({ const Value t152993 = K2_65928; ({ const Value t152994[] = {add(get(q2_65929, NM(103), SITE(92550)), Value(2.0)), get(q2_65929, NM(522), SITE(92551)), ({ const Value t152995[] = {K2_65928, add(get(q2_65929, NM(532), SITE(92552)), Value(9.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t152995, uint32_t(3)); })}; invoke(t152993, NM(579), SITE(92553), t152994, uint32_t(3)); }); });
return undefined;
}
// function 47117
Value w10155(const Call& c) { (void)c;   const Value h4_66126 = c.fn->held_()[0];  Value s2_66127 = c[0]; 
Value l_66128 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_66129 = (0.13 + (0.07 * num(({ const Value t153594[] = {s2_66127, Value(1.0)}; call(h4_66126, undefined, t153594, uint32_t(2)); }))));
{ double i_66130 = 1.0;
for (; (i_66130 < 7.0); (i_66130 = (i_66130 + 1.0))) {
(void)({ const Value t153596 = l_66128; ({ const Value t153597[] = {listed({Value(({ double t153599 = ((-w_66129) * std::sin((M_PI * (0.16 + ((0.84 * i_66130) / 7.0))))); (t153599 * (0.8 + (0.4 * num(({ const Value t153598[] = {s2_66127, Value(i_66130)}; call(h4_66126, undefined, t153598, uint32_t(2)); }))))); })), Value((i_66130 / 7.0))})}; invoke(t153596, NM(2), SITE(92924), t153597, uint32_t(1)); }); });
} }
(void)({ const Value t153600 = l_66128; ({ const Value t153601[] = {listed({Value(0.02), Value(1.0)})}; invoke(t153600, NM(2), SITE(92925), t153601, uint32_t(1)); }); });
{ double i_66131 = 6.0;
for (; (i_66131 > 0.0); (i_66131 = (i_66131 - 1.0))) {
(void)({ const Value t153603 = l_66128; ({ const Value t153604[] = {listed({Value(({ double t153606 = (w_66129 * std::sin((M_PI * (0.16 + ((0.84 * i_66131) / 7.0))))); (t153606 * (0.8 + (0.4 * num(({ const Value t153605[] = {s2_66127, Value(i_66131), Value(2.0)}; call(h4_66126, undefined, t153605, uint32_t(3)); }))))); })), Value((i_66131 / 7.0))})}; invoke(t153603, NM(2), SITE(92926), t153604, uint32_t(1)); }); });
} }
(void)({ const Value t153607 = l_66128; ({ const Value t153608[] = {listed({Value(0.06), Value(0.0)})}; invoke(t153607, NM(2), SITE(92927), t153608, uint32_t(1)); }); });
return l_66128;
}
// reach 49020
Value w10262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66505 = c[0]; Value side8_66506 = c[1]; Value t154257 = c[2]; if (t154257.undef()) t154257 = Value(false); Value free4_66507 = t154257; 
return ({ const Value t154258[] = {(truthy(free4_66507) ? ({ const Value t154260 = self; Value t154259 = get(t154260, NM(678), SITE(93383)); if (!truthy(t154259)) { t154259 = construct(global(NM(653), SITE(93385)), nullptr, uint32_t(0)); set(t154260, NM(678), t154259, SITE(93384)); } t154259; }) : ({ const Value t154262 = self; Value t154261 = get(t154262, NM(514), SITE(93386)); if (!truthy(t154261)) { t154261 = construct(global(NM(653), SITE(93388)), nullptr, uint32_t(0)); set(t154262, NM(514), t154261, SITE(93387)); } t154261; })), Value(({ double t154263 = (std::floor((num(s2_66505) / 10.0)) * 2.0); (t154263 + (less(side8_66506, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w10263, "", 0, {s2_66505, side8_66506, free4_66507, self}, 2))}; call(G.keep_1522, undefined, t154258, uint32_t(3)); });
}
// share 50271
Value w10377(const Call& c) { (void)c;     Value o_67137 = c[0]; 
return Value((equal(get(o_67137, NM(152), SITE(94093)), TX(2166)) ? 0.55 : 1.0));
}
// placed2 50592
Value w10390(const Call& c) { (void)c;     Value J4_67177 = c[0]; Value x_67178 = c[1]; Value y_67179 = c[2]; 

return ({ Obj* t155374 = object(6); copyInto(t155374, J4_67177); t155374->put(NM(246), f10391(get(J4_67177, NM(246), SITE(94113)), x_67178, y_67179)); t155374->put(NM(254), f10391(get(J4_67177, NM(254), SITE(94114)), x_67178, y_67179)); t155374->put(NM(255), f10391(get(J4_67177, NM(255), SITE(94115)), x_67178, y_67179)); t155374->put(NM(257), ({ const Value t155375 = get(J4_67177, NM(257), SITE(94116)); ({ const Value t155376[] = {Value(function(w10392, "", 1, {x_67178, y_67179}, 2))}; invoke(t155375, NM(16), SITE(94117), t155376, uint32_t(1)); }); })); t155374->put(NM(258), ({ const Value t155377 = get(J4_67177, NM(258), SITE(94118)); ({ const Value t155378[] = {Value(function(w10393, "", 1, {x_67178, y_67179}, 2))}; invoke(t155377, NM(16), SITE(94119), t155378, uint32_t(1)); }); })); Value{t155374}; });
}
// function 52289
Value w10545(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67680 = c.fn->held_()[0];  Value q2_67681 = c[0]; 
bool fuel2_67682 = equal(get(i_67680, NM(83), SITE(95317)), TX(54));
return made(SHAPE(1636), {q2_67681, Value(({ double t156697 = ({ Value t156695 = ({ const Value t156692[] = {q2_67681}; call(G.verge_1754, undefined, t156692, uint32_t(1)); }); (num(t156695) - (fuel2_67682 ? (5.4 * num(({ const Value t156693[] = {Value((66.0 - num(({ const Value t156694[] = {q2_67681}; call(G.abs_1735, undefined, t156694, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t156693, uint32_t(3)); }))) : 0.0)); }); (t156697 - ((fuel2_67682 && less(({ const Value t156696[] = {q2_67681}; call(G.abs_1735, undefined, t156696, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8)); }))});
}
// home 55197
Value w10795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69056 = c[0]; Value lane3_69057 = c[1]; Value q2_69058 = c[2]; 
double edge8_69059 = (equal(get(o_69056, NM(152), SITE(99187)), TX(2166)) ? 0.4 : 0.0);
return (less(get(o_69056, NM(370), SITE(99191)), Value(0.0), 1) ? ({ const Value t160456 = lane3_69057; truthy(t160456) ? t160456 : Value((-edge8_69059)); }) : Value(((truthy(get(o_69056, NM(3017), SITE(99190))) ? (num(lane3_69057) - num(get(q2_69058, NM(302), SITE(99188)))) : Jmin((-1.0), (num(lane3_69057) - num(get(q2_69058, NM(302), SITE(99189)))))) - edge8_69059)));
}
// things3 56423
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value more8_69569 = c[0]; 
for (Keys t162350(more8_69569); t162350.next();) { Value k_69570 = t162350.now();
if (!truthy(element(G.LIFE_1873, k_69570))) {
(void)({ Value t162354 = G.LIFE_1873; ({ const Value t162353 = (G.DOM2_1871 ? made(SHAPE(1685), {(truthy(get(element(more8_69569, k_69570), NM(129), SITE(101595))) ? ({ const Value t162351[] = {get(element(more8_69569, k_69570), NM(129), SITE(101594))}; call(G.P4_1870, undefined, t162351, uint32_t(1)); }) : null), (truthy(get(element(more8_69569, k_69570), NM(117), SITE(101597))) ? ({ const Value t162352[] = {get(element(more8_69569, k_69570), NM(117), SITE(101596))}; call(G.P4_1870, undefined, t162352, uint32_t(1)); }) : null)}) : element(more8_69569, k_69570)); put(t162354, k_69570, t162353); t162353; }); });
}
}
return undefined;
}
// at 56476
Value w10862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69577 = c[0]; 
double q2_69578 = double(i32(num(i_69577)) & i32(1023.0));
if (equal(element(get(self, NM(532), SITE(101621)), q2_69578), i_69577)) {
return element(get(self, NM(140), SITE(101622)), q2_69578);
}
const Value t162374 = self; needObject(t162374); Value R6_69579 = get(t162374, NM(329), SITE(101623)); Value dx_69580 = get(t162374, NM(482), SITE(101624)); Value sd_69581 = get(t162374, NM(1731), SITE(101625)); Value n3_69582 = get(t162374, NM(126), SITE(101626)); double X_69583 = (num(i_69577) * num(dx_69580)); double c2_69584 = std::floor((X_69583 / num(get(R6_69579, NM(359), SITE(101627)))));
double h4_69585 = (-1000000000.0);
{ double e_69590 = (c2_69584 - 2.0);
for (; (e_69590 <= (c2_69584 + 2.0)); (e_69590 = (e_69590 + 1.0))) {
{
Value p_69591 = ({ const Value t162376 = self; ({ const Value t162377[] = {Value(e_69590)}; invoke(t162376, NM(298), SITE(101628), t162377, uint32_t(1)); }); }); double d_69592 = (X_69583 - num(get(p_69591, NM(481), SITE(101629)))); Value w_69593 = ((d_69592 < 0.0) ? get(p_69591, NM(117), SITE(101630)) : get(p_69591, NM(61), SITE(101631)));
double u_69594 = (std::fabs(d_69592) / num(w_69593)); double y_69595 = ({ Value t162380 = get(p_69591, NM(140), SITE(101632)); (num(t162380) - ({ double t162379 = ({ Value t162378 = get(p_69591, NM(140), SITE(101633)); (num(t162378) - num(get(R6_69579, NM(191), SITE(101634)))); }); (t162379 * Jpow(Jmin(1.6, u_69594), num(get(p_69591, NM(124), SITE(101635))))); })); });
if ((equal(get(p_69591, NM(83), SITE(101636)), TX(777)) && (std::fabs(d_69592) < (num(get(R6_69579, NM(359), SITE(101637))) * 0.3)))) {
{
double t_69596 = std::floor((((d_69592 / num(get(R6_69579, NM(359), SITE(101638)))) + 0.3) / 0.12)); double f3_69597 = Jmod((((d_69592 / num(get(R6_69579, NM(359), SITE(101639)))) + 0.3) / 0.12), 1.0);
(void)(y_69595 = ({ double t162383 = y_69595; Jmax(t162383, (({ double t162382 = (num(get(p_69591, NM(140), SITE(101640))) - 90.0); (t162382 - (260.0 * num(({ const Value t162381[] = {sd_69581, add(Value(1290.0), get(p_69591, NM(532), SITE(101641))), Value(t_69596)}; call(G.hash_268, undefined, t162381, uint32_t(3)); })))); }) - ((f3_69597 > 0.74) ? 420.0 : ((f3_69597 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_69597 - 0.4))))))); }));
}
}
(void)(h4_69585 = ({ double t162384 = h4_69585; Jmax(t162384, y_69595); }));
}
} }
double s2_69586 = (num(get(R6_69579, NM(359), SITE(101642))) / 9.0); double r12_69587 = (1.0 - std::fabs(num(({ const Value t162385[] = {sd_69581, add(Value(1240.0), n3_69582), Value((X_69583 / s2_69586))}; call(G.noise_269, undefined, t162385, uint32_t(3)); })))); double r22_69588 = (1.0 - std::fabs(num(({ const Value t162386[] = {sd_69581, add(Value(1260.0), n3_69582), Value((X_69583 / (s2_69586 * 0.36)))}; call(G.noise_269, undefined, t162386, uint32_t(3)); })))); double k_69589 = ({ double t162388 = ({ Value t162387 = get(R6_69579, NM(227), SITE(101643)); (num(t162387) - num(get(R6_69579, NM(191), SITE(101644)))); }); (t162388 * (truthy(get(R6_69579, NM(15), SITE(101645))) ? 0.05 : 0.1)); });
(void)(h4_69585 = (h4_69585 + ((k_69589 * ((r12_69587 * r12_69587) - 0.5)) + ((k_69589 * 0.55) * (r22_69588 - 0.6)))));
(void)({ const Value t162389 = i_69577; put(get(self, NM(532), SITE(101646)), Value(q2_69578), t162389); t162389; });
(void)({ Value t162391 = get(self, NM(140), SITE(101647)); ({ const double t162390 = h4_69585; put(t162391, Value(q2_69578), Value(t162390)); t162390; }); });
return Value(h4_69585);
}
// near14 57077
double f10918(Value X_69796, Value w_69750) { Globals& G = *now_; 
return ({ Value t162836 = ({ const Value t162833[] = {({ const Value t162834 = w_69750; ({ const Value t162835[] = {X_69796}; invoke(t162834, NM(661), SITE(101920), t162835, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162833, uint32_t(1)); }); (num(t162836) - G.OURS_289); });
}
Value w10918(const Call& c) { (void)c; const Value w_69750 = c.fn->held_()[0]; return Value(f10918(c[0], w_69750)); }
// low 57577
Value w11065(const Call& c) { Globals& G = *now_; (void)c;     Value t_70283 = c[0]; 
return made(SHAPE(1732), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t163640[] = {Value((num(t_70283) * 4.0))}; call(G.sin4_1932, undefined, t163640, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// kiss 57588
Value w11076(const Call& c) { (void)c;      
return made(SHAPE(1720), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// back 57655
Value w11115(const Call& c) { (void)c;     Value t_70341 = c[0]; 
return made(SHAPE(1749), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// function 63277
Value w11310(const Call& c) { (void)c;   const Value x_71177 = c.fn->held_()[0]; const Value len3_71155 = c.fn->held_()[1]; const Value l_71162 = c.fn->held_()[2];  Value g_71178 = c[0]; 
return ({ const bool t166060 = (equal(get(g_71178, NM(753), SITE(103536)), TX(1391)) && !truthy(get(g_71178, NM(1144), SITE(103537)))); !t166060 ? Value(t166060) : ({ const bool t166059 = ({ double t166056 = std::fabs((num(get(g_71178, NM(1132), SITE(103538))) - num(x_71177))); (t166056 < ((num(add(get(g_71178, NM(85), SITE(103539)), len3_71155)) / 2.0) + 0.6)); }); t166059 ? Value(t166059) : ({ const Value t166057 = l_71162; ({ const Value t166058[] = {Value(function(w11311, "", 1, {x_71177}, 2))}; invoke(t166057, NM(73), SITE(103540), t166058, uint32_t(1)); }); }); }); });
}
// wc 66670
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71498 = c[0]; 
return made(SHAPE(288), {get(G.WC_2131, NM(1083), SITE(104703)), get(G.Z_2175, NM(568), SITE(104704))});
}
// function 68633
static Sleeper g11452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71656 = c[0]; 
Value a2_71657 = ({ const Value t168479 = S44_71656; ({ const Value t168480[] = {TX(1123), TX(13)}; invoke(t168479, NM(1138), SITE(105510), t168480, uint32_t(2)); }); }); Value b_71658 = ({ const Value t168481 = S44_71656; ({ const Value t168482[] = {TX(1346), TX(13)}; invoke(t168481, NM(1138), SITE(105511), t168482, uint32_t(2)); }); });
(void)({ const Value t168483 = b_71658; const Value t168485 = get(t168483, NM(7), SITE(105512)); const double t168486 = (num(t168485) - 1.0); set(t168483, NM(7), Value(t168486), SITE(105513)); t168486; });
(void)(co_await Each{({ const Value t168487 = S44_71656; ({ const Value t168488[] = {({ const Value t168489 = a2_71657; ({ const Value t168490[] = {Value((num(get(S44_71656, NM(7), SITE(105514))) - 0.6)), get(S44_71656, NM(522), SITE(105515))}; invoke(t168489, NM(1136), SITE(105516), t168490, uint32_t(2)); }); }), ({ const Value t168491 = b_71658; ({ const Value t168492[] = {add(get(S44_71656, NM(7), SITE(105517)), Value(0.6)), get(S44_71656, NM(522), SITE(105518))}; invoke(t168491, NM(1136), SITE(105519), t168492, uint32_t(2)); }); })}; invoke(t168487, NM(292), SITE(105520), t168488, uint32_t(2)); }); })});
(void)({ const double t168493 = 1.0; set(a2_71657, NM(370), Value(t168493), SITE(105521)); t168493; });
(void)({ const double t168494 = (-1.0); set(b_71658, NM(370), Value(t168494), SITE(105522)); t168494; });
(void)({ const Value t168495 = S44_71656; ({ const Value t168496[] = {TX(1383), Value((-20.0)), a2_71657}; invoke(t168495, NM(1122), SITE(105523), t168496, uint32_t(3)); }); });
{ double i_71659 = 0.0;
for (; (i_71659 < 4.0); (i_71659 = (i_71659 + 1.0))) {
(void)(co_await Each{({ const Value t168498 = S44_71656; ({ const Value t168499[] = {({ const Value t168500 = a2_71657; ({ const Value t168501[] = {(truthy(double(i32(i_71659) & i32(1.0))) ? TX(1383) : TX(1400)), ({ const Value t168502 = S44_71656; ({ const Value t168503[] = {Value(2.0), Value(4.0)}; invoke(t168502, NM(126), SITE(105524), t168503, uint32_t(2)); }); })}; invoke(t168500, NM(1140), SITE(105525), t168501, uint32_t(2)); }); }), ({ const Value t168504 = b_71658; ({ const Value t168505[] = {(truthy(double(i32(i_71659) & i32(1.0))) ? TX(1213) : TX(1383)), ({ const Value t168506 = S44_71656; ({ const Value t168507[] = {Value(2.0), Value(4.0)}; invoke(t168506, NM(126), SITE(105526), t168507, uint32_t(2)); }); })}; invoke(t168504, NM(1140), SITE(105527), t168505, uint32_t(2)); }); })}; invoke(t168498, NM(292), SITE(105528), t168499, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t168508 = S44_71656; ({ const Value t168509[] = {Value(0.6)}; invoke(t168508, NM(124), SITE(105529), t168509, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168510 = S44_71656; ({ const Value t168511[] = {({ const Value t168512 = a2_71657; ({ const Value t168513[] = {TX(1241), Value(2.4)}; invoke(t168512, NM(1140), SITE(105530), t168513, uint32_t(2)); }); }), ({ const Value t168514 = b_71658; ({ const Value t168515[] = {TX(1400), Value(2.4), made(SHAPE(273), {Value(1.0)})}; invoke(t168514, NM(1140), SITE(105531), t168515, uint32_t(3)); }); })}; invoke(t168510, NM(292), SITE(105532), t168511, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168516 = a2_71657; ({ const Value t168517[] = {Value((num(get(b_71658, NM(7), SITE(105533))) - 0.45)), get(S44_71656, NM(522), SITE(105534))}; invoke(t168516, NM(1136), SITE(105535), t168517, uint32_t(2)); }); })});
(void)({ const double t168518 = (-1.0); set(b_71658, NM(370), Value(t168518), SITE(105536)); t168518; });
(void)(co_await Each{({ const Value t168519 = S44_71656; ({ const Value t168520[] = {({ const Value t168521 = a2_71657; ({ const Value t168522[] = {TX(1573), Value(3.5)}; invoke(t168521, NM(1140), SITE(105537), t168522, uint32_t(2)); }); }), ({ const Value t168523 = b_71658; ({ const Value t168524[] = {TX(1573), Value(3.5)}; invoke(t168523, NM(1140), SITE(105538), t168524, uint32_t(2)); }); })}; invoke(t168519, NM(292), SITE(105539), t168520, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168525 = S44_71656; ({ const Value t168526[] = {({ const Value t168527 = a2_71657; ({ const Value t168528[] = {Value(1.0)}; invoke(t168527, NM(143), SITE(105540), t168528, uint32_t(1)); }); }), ({ const Value t168529 = b_71658; ({ const Value t168530[] = {Value(1.0)}; invoke(t168529, NM(143), SITE(105541), t168530, uint32_t(1)); }); })}; invoke(t168525, NM(292), SITE(105542), t168526, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t168531 = S44_71656; ({ const Value t168532[] = {({ const Value t168533 = b_71658; ({ const Value t168534[] = {Value(1.0), made(SHAPE(271), {Value(1.9)})}; invoke(t168533, NM(143), SITE(105543), t168534, uint32_t(2)); }); })}; invoke(t168531, NM(453), SITE(105544), t168532, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168535 = a2_71657; ({ const Value t168536[] = {TX(1386), Value(2.0)}; invoke(t168535, NM(1140), SITE(105545), t168536, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168537 = a2_71657; ({ const Value t168538[] = {TX(1213), Value(3.0)}; invoke(t168537, NM(1140), SITE(105546), t168538, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168539 = a2_71657; ({ const Value t168540[] = {Value(1.0), made(SHAPE(271), {Value(1.8)})}; invoke(t168539, NM(143), SITE(105547), t168540, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w11452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69008
static Sleeper g11494(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71773 = c[0]; 
Value l_71774 = Value(array());
{ double i_71776 = 0.0;
for (; (i_71776 < 4.0); (i_71776 = (i_71776 + 1.0))) {
{
Value a2_71777 = ({ const Value t169272 = S44_71773; ({ const Value t169273[] = {({ const Value t169274 = S44_71773; ({ const Value t169275[] = {TX(1123), TX(1346), TX(1403), TX(1122), TX(53), TX(1169)}; invoke(t169274, NM(1137), SITE(106071), t169275, uint32_t(6)); }); }), TX(13)}; invoke(t169272, NM(1138), SITE(106072), t169273, uint32_t(2)); }); });
(void)({ const Value t169276 = a2_71777; const Value t169278 = get(t169276, NM(7), SITE(106073)); const double t169279 = (num(t169278) - (i_71776 * 0.8)); set(t169276, NM(7), Value(t169279), SITE(106074)); t169279; });
(void)({ const Value t169280 = l_71774; ({ const Value t169281[] = {a2_71777}; invoke(t169280, NM(2), SITE(106075), t169281, uint32_t(1)); }); });
}
} }
Value f3_71775 = ({ const Value t169282 = S44_71773; ({ const Value t169283[] = {({ const Value t169284 = S44_71773; ({ const Value t169285[] = {TX(1123), TX(1169)}; invoke(t169284, NM(1137), SITE(106076), t169285, uint32_t(2)); }); }), TX(13)}; invoke(t169282, NM(1138), SITE(106077), t169283, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169286 = S44_71773; ({ Arr* t169287 = array(2); t169287->push(({ const Value t169288 = f3_71775; ({ const Value t169289[] = {add(get(S44_71773, NM(7), SITE(106078)), Value(2.4)), get(S44_71773, NM(522), SITE(106079))}; invoke(t169288, NM(1136), SITE(106080), t169289, uint32_t(2)); }); })); spread(t169287, ({ const Value t169290 = l_71774; ({ const Value t169291[] = {Value(function(w11495, "", 2, {S44_71773}, 2))}; invoke(t169290, NM(16), SITE(106081), t169291, uint32_t(1)); }); })); const Value t169287r = invoke(t169286, NM(292), SITE(106082), t169287->a, uint32_t(t169287->n)); keep(t169287); t169287r; }); })});
(void)({ const double t169292 = (-1.0); set(f3_71775, NM(370), Value(t169292), SITE(106083)); t169292; });
(void)({ const Value t169293 = l_71774; ({ const Value t169294[] = {Value(function(w11496, "", 1, {}, 2))}; invoke(t169293, NM(21), SITE(106084), t169294, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169295 = S44_71773; ({ Arr* t169296 = array(2); t169296->push(({ const Value t169297 = f3_71775; ({ const Value t169298[] = {TX(1075), Value(5.0), made(SHAPE(182), {TX(1079)})}; invoke(t169297, NM(1140), SITE(106085), t169298, uint32_t(3)); }); })); spread(t169296, ({ const Value t169299 = l_71774; ({ const Value t169300[] = {Value(function(w11497, "", 1, {S44_71773}, 2))}; invoke(t169299, NM(16), SITE(106086), t169300, uint32_t(1)); }); })); const Value t169296r = invoke(t169295, NM(292), SITE(106087), t169296->a, uint32_t(t169296->n)); keep(t169296); t169296r; }); })});
(void)({ const Value t169301 = S44_71773; ({ const Value t169302[] = {TX(1668), Value((-24.0)), f3_71775}; invoke(t169301, NM(1122), SITE(106088), t169302, uint32_t(3)); }); });
if (truthy(({ const Value t169303 = S44_71773; ({ const Value t169304[] = {Value(0.4)}; invoke(t169303, NM(124), SITE(106089), t169304, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t169305 = element(l_71774, 0.0); ({ const Value t169306[] = {TX(1474), Value(2.0)}; invoke(t169305, NM(1140), SITE(106090), t169306, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169307 = f3_71775; ({ const Value t169308[] = {TX(1241), Value(2.0)}; invoke(t169307, NM(1140), SITE(106091), t169308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169309 = f3_71775; ({ const Value t169310[] = {TX(1075), Value(3.0), made(SHAPE(182), {TX(1079)})}; invoke(t169309, NM(1140), SITE(106092), t169310, uint32_t(3)); }); })});
(void)({ const Value t169311 = S44_71773; ({ const Value t169312[] = {TX(1668), Value((-24.0)), f3_71775}; invoke(t169311, NM(1122), SITE(106093), t169312, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t169313 = f3_71775; ({ const Value t169314[] = {TX(1265), Value(1.6)}; invoke(t169313, NM(1140), SITE(106094), t169314, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169315 = S44_71773; ({ Arr* t169316 = array(2); t169316->push(({ const Value t169317 = f3_71775; ({ const Value t169318[] = {Value(1.0)}; invoke(t169317, NM(143), SITE(106095), t169318, uint32_t(1)); }); })); spread(t169316, ({ const Value t169319 = l_71774; ({ const Value t169320[] = {Value(function(w11498, "", 1, {}, 2))}; invoke(t169319, NM(16), SITE(106096), t169320, uint32_t(1)); }); })); const Value t169316r = invoke(t169315, NM(292), SITE(106097), t169316->a, uint32_t(t169316->n)); keep(t169316); t169316r; }); })});
co_return undefined;
}
Value w11494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69028
Value w11498(const Call& c) { (void)c;     Value a2_71782 = c[0]; 
return ({ const Value t169330 = a2_71782; ({ const Value t169331[] = {Value(1.0)}; invoke(t169330, NM(143), SITE(106104), t169331, uint32_t(1)); }); });
}
// z 70234
Value w11565(const Call& c) { (void)c;   const Value g_72017 = c.fn->held_()[0];   
return Value(f11563(g_72017));
}
// quiet 70530
Value w11605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t170592 = ({ const Value t170591 = self; invoke(t170591, NM(2496), SITE(107247), nullptr, uint32_t(0)); }); less(t170592, get(self, NM(440), SITE(107248)), 0); }) && less(({ const Value t170593 = self; invoke(t170593, NM(1402), SITE(107249), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// chair 71042
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72551 = c[0]; Value a2_72552 = c[1]; Value x_72553 = c[2]; Value y_72554 = c[3]; Value m3_72555 = c[4]; Value t_72556 = c[5]; Value line10_72557 = c[6]; 
Value P15_72558 = ({ const Value t171447[] = {K2_72551, a2_72552, x_72553, y_72554, m3_72555, line10_72557}; call(G.pen2_2236, undefined, t171447, uint32_t(6)); }); Value q2_72559 = ({ const Value t171448[] = {({ const Value t171449 = get(a2_72552, NM(792), SITE(107919)); truthy(t171449) ? t171449 : TX(11994); })}; call(t_72556, undefined, t171448, uint32_t(1)); });
(void)({ const Value t171450 = P15_72558; ({ const Value t171451[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_72559, Value(0.06)}; invoke(t171450, NM(49), SITE(107920), t171451, uint32_t(3)); }); });
(void)({ const Value t171452 = P15_72558; ({ const Value t171453[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171454[] = {TX(855)}; call(t_72556, undefined, t171454, uint32_t(1)); }), Value(0.025)}; invoke(t171452, NM(49), SITE(107921), t171453, uint32_t(3)); }); });
(void)({ const Value t171455 = P15_72558; ({ const Value t171456[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t171457[] = {TX(855)}; call(t_72556, undefined, t171457, uint32_t(1)); }), Value(0.025)}; invoke(t171455, NM(49), SITE(107922), t171456, uint32_t(3)); }); });
return undefined;
}
// tint2 72470
Value w11779(const Call& c) { (void)c;     Value q2_73086 = c[0]; Value f3_73087 = c[1]; Value t172635 = c[2]; if (t172635.undef()) t172635 = Value(object()); Value o_73088 = t172635; 
Value n3_73089 = ({ const Value t172636 = get(o_73088, NM(239), SITE(108694)); !t172636.none() ? t172636 : Value(1.0); }); Value C7_73091 = ({ const Value t172637 = get(o_73088, NM(178), SITE(108695)); truthy(t172637) ? t172637 : get(q2_73086, NM(178), SITE(108696)); });
return made(SHAPE(1815), {f11780(get(C7_73091, NM(116), SITE(108697)), MISSING, f3_73087, n3_73089), f11780(get(C7_73091, NM(116), SITE(108698)), 0.74, f3_73087, n3_73089), f11780(get(C7_73091, NM(473), SITE(108699)), MISSING, f3_73087, n3_73089), f11780(get(C7_73091, NM(117), SITE(108700)), MISSING, f3_73087, n3_73089), f11780(get(C7_73091, NM(117), SITE(108701)), 0.74, f3_73087, n3_73089), f11780(get(C7_73091, NM(140), SITE(108702)), MISSING, f3_73087, n3_73089), f11780(({ const Value t172638 = get(q2_73086, NM(294), SITE(108703)); truthy(t172638) ? t172638 : get(C7_73091, NM(117), SITE(108704)); }), MISSING, f3_73087, n3_73089), f11780(({ const Value t172639 = get(q2_73086, NM(294), SITE(108705)); truthy(t172639) ? t172639 : get(C7_73091, NM(117), SITE(108706)); }), 0.74, f3_73087, n3_73089), get(o_73088, NM(49), SITE(108707))});
}
// blank 75147
Value w11997(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1850), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD6_2360)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// follow 75286
Value w12009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_74160 = ({ const Value t174682 = global(NM(50), SITE(110026)); ({ const Value t174683[] = {get(({ const Value t174685 = ({ Value t174684 = G.COURSE_2376; element(t174684, get(self, NM(219), SITE(110027))); }); truthy(t174685) ? t174685 : get(G.COURSE_2376, NM(3208), SITE(110028)); }), NM(1340), SITE(110029))}; invoke(t174682, NM(71), SITE(110030), t174683, uint32_t(1)); }); }); Value n3_74162 = get(self, NM(219), SITE(110031));
if ((equal(n3_74162, TX(3547)) || equal(n3_74162, TX(12032)))) {
{
(void)f12010(TX(12034), 6.0, l_74160);
(void)f12010(TX(12035), 5.0, l_74160);
(void)f12010(TX(3551), 5.0, l_74160);
}
}
if (equal(n3_74162, TX(3551))) {
(void)f12010(TX(12036), 6.0, l_74160);
}
if (((equal(n3_74162, TX(12032)) || equal(n3_74162, TX(3548))) || equal(n3_74162, TX(12044)))) {
(void)f12010(TX(12036), 1.2, l_74160);
}
if (equal(n3_74162, TX(12036))) {
{
(void)f12010(TX(12037), 2.0, l_74160);
(void)f12010(TX(12038), 0.8, l_74160);
}
}
if (equal(n3_74162, TX(12043))) {
{
(void)f12010(TX(12039), 0.8, l_74160);
(void)f12010(TX(12040), 2.0, l_74160);
}
}
if (equal(n3_74162, TX(3550))) {
(void)f12010(TX(12041), 4.0, l_74160);
}
Value f3_74163 = ({ const Value t174688 = ({ const Value t174686 = l_74160; ({ const Value t174687[] = {Value(function(w12011, "", 1, {self}, 2))}; invoke(t174686, NM(16), SITE(110032), t174687, uint32_t(1)); }); }); ({ const Value t174689[] = {Value(function(w12012, "", 1, {}, 2))}; invoke(t174688, NM(70), SITE(110033), t174689, uint32_t(1)); }); });
return ({ const Value t174690 = self; ({ const Value t174691[] = {(truthy(lengthOf(f3_74163, SITE(110034))) ? f3_74163 : listed({listed({TX(12032), Value(1.0)})}))}; invoke(t174690, NM(1137), SITE(110035), t174691, uint32_t(1)); }); });
}
// function 75308
Value w12015(const Call& c) { (void)c;     Value e_74174 = c[0]; 
return Value(less(element(e_74174, 1.0), Value(0.0), 1));
}
// step 75552
Value w12028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74257 = c[0]; Value t175135 = c[1]; if (t175135.undef()) t175135 = Value(object()); const Value t175136 = t175135; needObject(t175136); Value t175137 = get(t175136, NM(103), SITE(110437)); if (t175137.undef()) t175137 = Value(0.0); Value s2_74258 = t175137; Value t175138 = get(t175136, NM(296), SITE(110438)); if (t175138.undef()) t175138 = Value(0.0); Value v_74259 = t175138; Value t175139 = get(t175136, NM(174), SITE(110439)); if (t175139.undef()) t175139 = Value(12.0); Value t_74260 = t175139; Value t175140 = get(t175136, NM(1723), SITE(110440)); if (t175140.undef()) t175140 = Value(1.0); Value rate_74261 = t175140; Value t175141 = get(t175136, NM(271), SITE(110441)); if (t175141.undef()) t175141 = Value(0.0); Value side8_74262 = t175141; 
if (truthy(get(self, NM(294), SITE(110442)))) {
{
(void)({ const Value t175144 = ({ const Value t175142 = get(self, NM(515), SITE(110443)); ({ const Value t175143[] = {s2_74258, t_74260}; invoke(t175142, NM(81), SITE(110444), t175143, uint32_t(2)); }); }); set(self, NM(1294), t175144, SITE(110445)); t175144; });
return get(self, NM(1294), SITE(110446));
}
}
(void)(dt_74257 = ({ const Value t175145[] = {dt_74257, Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t175145, uint32_t(3)); }));
{
double e_74268 = (truthy(get(self, NM(1398), SITE(110447))) ? 1.0 : (1.0 - std::exp(((-num(dt_74257)) / 0.9)))); Value k_74269 = get(self, NM(83), SITE(110448));
for (Keys t175146(get(self, NM(3182), SITE(110449))); t175146.next();) { Value q2_74271 = t175146.now();
(void)({ const Value t175147 = get(self, NM(3182), SITE(110450)); const Value t175148 = q2_74271; const Value t175149 = element(t175147, t175148); const Value t175150 = add(t175149, Value((({ Value t175151 = element(get(self, NM(459), SITE(110451)), q2_74271); (num(t175151) - num(element(get(self, NM(3182), SITE(110452)), q2_74271))); }) * e_74268))); put(t175147, t175148, t175150); t175150; });
}
double e2_74270 = (truthy(get(self, NM(1398), SITE(110453))) ? 1.0 : (1.0 - std::exp(((-num(dt_74257)) / 4.0))));
if (truthy(k_74269)) {
(void)({ const Value t175152 = get(self, NM(3194), SITE(110454)); const Value t175153 = Value(0.0); const Value t175154 = element(t175152, t175153); const Value t175155 = add(t175154, Value(({ double t175157 = ({ Value t175156 = element(get(element(G.SKIES_2329, k_74269), NM(186), SITE(110455)), 0.0); (num(t175156) - num(element(get(self, NM(3194), SITE(110456)), 0.0))); }); (t175157 * (less(element(get(self, NM(3194), SITE(110457)), 1.0), Value(0.001), 0) ? 1.0 : e2_74270)); }))); put(t175152, t175153, t175155); t175155; });
}
(void)({ const Value t175158 = get(self, NM(3194), SITE(110458)); const Value t175159 = Value(1.0); const Value t175160 = element(t175158, t175159); const Value t175161 = add(t175160, Value((({ double t175162 = (truthy(k_74269) ? 1.0 : 0.0); (t175162 - num(element(get(self, NM(3194), SITE(110459)), 1.0))); }) * e2_74270))); put(t175158, t175159, t175161); t175161; });
}
(void)({ const Value t175163 = self; const Value t175165 = get(t175163, NM(507), SITE(110460)); const Value t175166 = add(t175165, dt_74257); set(t175163, NM(507), t175166, SITE(110461)); t175166; });
(void)({ const Value t175167 = self; const Value t175169 = get(t175167, NM(1245), SITE(110462)); const Value t175170 = add(t175169, dt_74257); set(t175167, NM(1245), t175170, SITE(110463)); t175170; });
(void)({ const double t175172 = Jmax(0.0, ({ Value t175171 = get(self, NM(1300), SITE(110464)); (num(t175171) - num(dt_74257)); })); set(self, NM(1300), Value(t175172), SITE(110465)); t175172; });
double way4_74263 = (num(s2_74258) - num(get(self, NM(103), SITE(110466))));
(void)({ const Value t175173 = s2_74258; set(self, NM(103), t175173, SITE(110467)); t175173; });
(void)({ const Value t175174 = t_74260; set(self, NM(174), t175174, SITE(110468)); t175174; });
(void)({ const Value t175175 = v_74259; set(self, NM(296), t175175, SITE(110469)); t175175; });
if (less(get(self, NM(125), SITE(110470)), Value(1.0), 0)) {
(void)({ const double t175178 = Jmin(1.0, num(({ Value t175177 = get(self, NM(125), SITE(110471)); add(t175177, Value(({ Value t175176 = dt_74257; (num(t175176) / num(get(self, NM(604), SITE(110472)))); }))); }))); set(self, NM(125), Value(t175178), SITE(110473)); t175178; });
}
{
double k_74272 = (truthy(get(self, NM(1576), SITE(110474))) ? 1.0 : 0.0); double e_74273 = (num(dt_74257) / 9.0);
(void)({ const Value t175181 = (truthy(get(self, NM(1398), SITE(110477))) ? Value(k_74272) : ({ Value t175180 = get(self, NM(1316), SITE(110475)); add(t175180, ({ const Value t175179[] = {Value((k_74272 - num(get(self, NM(1316), SITE(110476))))), Value((-e_74273)), Value(e_74273)}; call(G.clamp4_264, undefined, t175179, uint32_t(3)); })); })); set(self, NM(1316), t175181, SITE(110478)); t175181; });
}
(void)({ const double t175183 = Jmax(0.0, ({ Value t175182 = get(self, NM(1164), SITE(110479)); (num(t175182) - num(dt_74257)); })); set(self, NM(1164), Value(t175183), SITE(110480)); t175183; });
(void)({ const Value t175184 = self; ({ const Value t175185[] = {dt_74257, Value(way4_74263)}; invoke(t175184, NM(3216), SITE(110481), t175185, uint32_t(2)); }); });
Value o_74264 = ({ const Value t175186 = get(self, NM(515), SITE(110482)); ({ const Value t175187[] = {s2_74258, t_74260}; invoke(t175186, NM(81), SITE(110483), t175187, uint32_t(2)); }); });
Value R6_74265 = ({ const Value t175191 = ({ Value t175189; t175189 = ({ const Value t175190 = get(get(self, NM(104), SITE(110484)), NM(649), SITE(110485)); if (t175190.none()) goto L175188; element(t175190, get(o_74264, NM(623), SITE(110486))); }); L175188: t175189; }); truthy(t175191) ? t175191 : Value(object()); });
(void)({ const double t175192 = (truthy(get(R6_74265, NM(719), SITE(110487))) ? 1.0 : 0.0); set(self, NM(719), Value(t175192), SITE(110488)); t175192; });
(void)({ const Value t175194 = (equal(get(self, NM(219), SITE(110492)), TX(3549)) ? get(o_74264, NM(608), SITE(110489)) : ({ const Value t175193 = get(self, NM(2684), SITE(110490)); !t175193.none() ? t175193 : get(o_74264, NM(608), SITE(110491)); })); set(self, NM(2684), t175194, SITE(110493)); t175194; });
(void)({ const Value t175196 = ({ const Value t175195 = get(o_74264, NM(1757), SITE(110494)); !t175195.none() ? t175195 : get(o_74264, NM(608), SITE(110495)); }); set(self, NM(743), t175196, SITE(110496)); t175196; });
if (({ Value t175197 = get(self, NM(3192), SITE(110497)); equal(t175197, Value(G.RANDOM_2363)); })) {
{
if (truthy(get(self, NM(3200), SITE(110498)))) {
{
(void)({ const Value t175198 = self; ({ const Value t175199[] = {(equal(get(self, NM(3200), SITE(110500)), Value(1.0)) ? Value(0.0) : get(self, NM(3200), SITE(110499)))}; invoke(t175198, NM(1293), SITE(110501), t175199, uint32_t(1)); }); });
(void)(o_74264 = ({ const Value t175200 = get(self, NM(515), SITE(110502)); ({ const Value t175201[] = {s2_74258, t_74260}; invoke(t175200, NM(81), SITE(110503), t175201, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t175202 = self; ({ const Value t175203[] = {dt_74257, rate_74261}; invoke(t175202, NM(1831), SITE(110504), t175203, uint32_t(2)); }); });
}
}
}
(void)({ const Value t175204 = self; ({ const Value t175205[] = {dt_74257, o_74264}; invoke(t175204, NM(3217), SITE(110505), t175205, uint32_t(2)); }); });
if (truthy(get(self, NM(1398), SITE(110506)))) {
{
(void)({ const bool t175206 = false; set(self, NM(1398), Value(t175206), SITE(110507)); t175206; });
for (Keys t175207(get(self, NM(611), SITE(110508))); t175207.next();) { Value k_74274 = t175207.now();
(void)({ const double t175208 = 0.0; put(get(self, NM(611), SITE(110509)), k_74274, Value(t175208)); t175208; });
}
{ double i_74275 = 0.0;
for (; (i_74275 < 160.0); (i_74275 = (i_74275 + 1.0))) {
(void)({ const Value t175210 = self; ({ const Value t175211[] = {Value(3.0), o_74264, Value(12.0)}; invoke(t175210, NM(3218), SITE(110510), t175211, uint32_t(3)); }); });
} }
(void)(o_74264 = ({ const Value t175212 = get(self, NM(515), SITE(110511)); ({ const Value t175213[] = {s2_74258, t_74260}; invoke(t175212, NM(81), SITE(110512), t175213, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t175214 = self; ({ const Value t175215[] = {Value(({ Value t175216 = dt_74257; (num(t175216) * (less(get(self, NM(1164), SITE(110513)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_74264, rate_74261}; invoke(t175214, NM(3218), SITE(110514), t175215, uint32_t(3)); }); });
}
{
Value F6_74276 = get(self, NM(1510), SITE(110515));
(void)({ const double t175217 = Jmax(0.2, num(get(F6_74276, NM(505), SITE(110516)))); set(self, NM(1394), Value(t175217), SITE(110517)); t175217; });
(void)({ const double t175218 = (0.62 * (0.22 + (0.4 * num(get(F6_74276, NM(1377), SITE(110518)))))); set(self, NM(1920), Value(t175218), SITE(110519)); t175218; });
(void)({ const double t175219 = Jmax(4.0, num(get(F6_74276, NM(505), SITE(110520)))); set(self, NM(563), Value(t175219), SITE(110521)); t175219; });
(void)({ const double t175221 = ({ Value t175220 = get(o_74264, NM(370), SITE(110522)); (num(t175220) - num(get(o_74264, NM(669), SITE(110523)))); }); set(self, NM(123), Value(t175221), SITE(110524)); t175221; });
}
(void)({ const Value t175222 = o_74264; set(self, NM(1294), t175222, SITE(110525)); t175222; });
double a2_74266 = ({ Value t175223 = get(o_74264, NM(542), SITE(110526)); (num(t175223) * (1.0 - num(get(o_74264, NM(1111), SITE(110527))))); }); double b_74267 = ({ Value t175224 = get(o_74264, NM(542), SITE(110528)); (num(t175224) * num(get(o_74264, NM(1111), SITE(110529)))); });
(void)({ const Value t175225 = get(o_74264, NM(730), SITE(110530)); set(self, NM(1100), t175225, SITE(110531)); t175225; });
(void)({ const Value t175233 = ({ const Value t175226[] = {Value((1.0 - ({ double t175232 = ({ double t175231 = ({ double t175229 = ({ double t175227 = (((1.0 - (0.17 * Jpow(a2_74266, 1.2))) * (1.0 - (0.3 * b_74267))) * (1.0 - (0.26 * num(get(o_74264, NM(1393), SITE(110532)))))); (t175227 * (1.0 - (0.2 * num(get(o_74264, NM(3189), SITE(110533)))))); }); (t175229 * (1.0 - (0.3 * num(({ const Value t175228[] = {get(o_74264, NM(1286), SITE(110534)), Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t175228, uint32_t(3)); }))))); }); (t175231 * (1.0 - (0.45 * (1.0 - num(({ const Value t175230[] = {get(o_74264, NM(730), SITE(110535)), Value(60.0), Value(420.0)}; call(G.ease_267, undefined, t175230, uint32_t(3)); })))))); }); (t175232 * (1.0 - (0.1 * num(get(o_74264, NM(1376), SITE(110536)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t175226, uint32_t(3)); }); set(self, NM(721), t175233, SITE(110537)); t175233; });
(void)({ const Value t175234 = self; const Value t175236 = get(t175234, NM(3033), SITE(110538)); const Value t175237 = add(t175236, Value(({ double t175240 = ({ Value t175239 = ({ const Value t175238[] = {Value((num(get(o_74264, NM(271), SITE(110539))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t175238, uint32_t(3)); }); (num(t175239) - num(get(self, NM(3033), SITE(110540)))); }); (t175240 * (1.0 - std::exp(((-num(dt_74257)) * 2.2)))); }))); set(t175234, NM(3033), t175237, SITE(110541)); t175237; });
(void)({ const Value t175243 = ({ const Value t175241 = self; ({ const Value t175242[] = {s2_74258, side8_74262}; invoke(t175241, NM(176), SITE(110542), t175242, uint32_t(2)); }); }); set(self, NM(3219), t175243, SITE(110543)); t175243; });
return o_74264;
}
// ease5 77837
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value u_75737 = c[0]; 
(void)(u_75737 = ({ const Value t178618[] = {u_75737}; call(G.clamp9_2422, undefined, t178618, uint32_t(1)); }));
return Value(({ double t178620 = ({ Value t178619 = u_75737; (num(t178619) * num(u_75737)); }); (t178620 * (3.0 - (2.0 * num(u_75737)))); }));
}
// C7 78929
Value f12342(Value a2_76209, Value b_76210, bool late3_76206) { 
return (late3_76206 ? b_76210 : a2_76209);
}
// cutNow 79180
Value w12371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76290 = c[0]; Value doy_76291 = c[1]; 
return Value((equal(get(P15_76290, NM(83), SITE(114123)), TX(2563)) && ({ Value t180041 = ({ const Value t180036 = P15_76290; ({ const Value t180037[] = {Value(3.0)}; invoke(t180036, NM(140), SITE(114124), t180037, uint32_t(1)); }); }); less(t180041, Value((0.03 + (0.33 * ({ double t180040 = (1.0 - num(({ const Value t180038[] = {doy_76291, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t180038, uint32_t(3)); }))); Jmax(t180040, num(({ const Value t180039[] = {doy_76291, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t180039, uint32_t(3)); }))); })))), 0); })));
}
// soilOf2 79279
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value land3_76376 = c[0]; Value region2_76377 = c[1]; 
return ({ Value t180134; t180134 = ({ const Value t180135 = element(G.SOIL_2541, land3_76376); if (t180135.none()) goto L180133; element(t180135, region2_76377); }); L180133: t180134; });
}
// seen4 81879
bool f12519(Value q2_77159, Value tall3_77160, Value tan_77155) { 
double top3_77161 = (-9.0);
{ double p_77162 = 50.0;
for (; ({ double t181768 = p_77162; (t181768 < (num(q2_77159) - 1.0)); }); (void)(p_77162 = (p_77162 * 1.05))) {
(void)(top3_77161 = ({ double t181770 = top3_77161; Jmax(t181770, num(({ const Value t181769[] = {Value(p_77162)}; call(tan_77155, undefined, t181769, uint32_t(1)); }))); }));
} }
return ({ Value t181773 = ({ const Value t181771[] = {q2_77159}; call(tan_77155, undefined, t181771, uint32_t(1)); }); less(t181773, Value(({ double t181772 = top3_77161; (t181772 - ((0.06 * num(tall3_77160)) / num(q2_77159))); })), 3); });
}
// scrub 82068
Value w12539(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77300 = c[0]; 
Value l_77301 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_77302 = 0.0;
for (; (i_77302 <= 34.0); (i_77302 = (i_77302 + 1.0))) {
{
double a2_77303 = ({ double t181965 = ((-1.3) + ((2.6 * i_77302) / 34.0)); (t181965 + (0.05 * (num(({ const Value t181964[] = {s2_77300, Value(i_77302), Value(2.0)}; call(G.hash_268, undefined, t181964, uint32_t(3)); })) - 0.5))); }); double r4_77304 = (truthy(double(i32(i_77302) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t181966[] = {s2_77300, Value(i_77302)}; call(G.hash_268, undefined, t181966, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t181967[] = {s2_77300, Value(i_77302)}; call(G.hash_268, undefined, t181967, uint32_t(2)); })))));
(void)({ const Value t181968 = l_77301; ({ const Value t181969[] = {listed({Value(((std::sin(a2_77303) * r4_77304) * 1.05)), Value(Jmax(0.02, (std::cos(a2_77303) * r4_77304)))})}; invoke(t181968, NM(2), SITE(115356), t181969, uint32_t(1)); }); });
}
} }
(void)({ const Value t181970 = l_77301; ({ const Value t181971[] = {listed({Value(0.1), Value(0.0)})}; invoke(t181970, NM(2), SITE(115357), t181971, uint32_t(1)); }); });
return l_77301;
}
// function 88150
Value w12665(const Call& c) { (void)c;   const Value s2_78114 = c.fn->held_()[0];  Value i_78115 = c[0]; 
return ({ const Value t184081[] = {({ const Value t184082 = s2_78114; ({ const Value t184083[] = {i_78115, add(i_78115, Value(2.0))}; invoke(t184082, NM(74), SITE(116628), t184083, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(116627)), undefined, t184081, uint32_t(2)); });
}
// share 88514
Value w12714(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78334 = c.fn->held_()[0]; const Value K2_78325 = c.fn->held_()[1];  Value X_78342 = c[0]; 
return Value(({ Value t184721 = ({ const Value t184717[] = {({ const Value t184718[] = {sd_78334, Value(1671.0), Value((num(X_78342) / 640.0))}; call(G.noise_269, undefined, t184718, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t184717, uint32_t(3)); }); (num(t184721) * num(({ const Value t184719 = get(K2_78325, NM(515), SITE(116987)); ({ const Value t184720[] = {X_78342, Value(function(w12715, "", 1, {}, 2))}; invoke(t184719, NM(267), SITE(116988), t184720, uint32_t(2)); }); }))); }));
}
// pane6 89980
Value w12860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78915 = c[0]; Value h4_78916 = c[1]; 
return ({ const Value t185805 = K2_78915; ({ const Value t185806[] = {({ const Value t185807 = K2_78915; ({ const Value t185808[] = {({ const Value t185809 = K2_78915; ({ const Value t185810[] = {({ const Value t185811 = get(K2_78915, NM(207), SITE(117692)); ({ const Value t185812[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t185811, NM(193), SITE(117693), t185812, uint32_t(1)); }); }), get(get(K2_78915, NM(207), SITE(117694)), NM(104), SITE(117695)), Value(0.3)}; invoke(t185809, NM(480), SITE(117696), t185810, uint32_t(3)); }); }), G.WARM12_2843, Value((0.92 * num(({ const Value t185813 = get(K2_78915, NM(207), SITE(117697)); ({ const Value t185814[] = {h4_78916, Value(Jmod((num(h4_78916) * 7.31), 1.0))}; invoke(t185813, NM(154), SITE(117698), t185814, uint32_t(2)); }); }))))}; invoke(t185807, NM(480), SITE(117699), t185808, uint32_t(3)); }); })}; invoke(t185805, NM(479), SITE(117700), t185806, uint32_t(1)); }); });
}
// species 93093
Value w13123(const Call& c) { (void)c;     Value r4_80190 = c[0]; 
return (less(r4_80190, Value(0.5), 0) ? listed({TX(2569), Value(2.0), Value(4.6)}) : (less(r4_80190, Value(0.74), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : (less(r4_80190, Value(0.88), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(504), Value(0.7), Value(2.4)}))));
}
// dusk4 93543
Value w13138(const Call& c) { (void)c;     Value e_80241 = c[0]; 
return Value(less(get(e_80241, NM(65), SITE(119643)), Value(0.45), 1));
}
// natbridge 94061
Value w13191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80535 = c[0]; Value i_80536 = c[1]; Value T6_80537 = c[2]; 
Value m3_80538 = get(T6_80537, NM(302), SITE(119977)); Value P15_80539 = ({ const Value t189640[] = {K2_80535, T6_80537, made(SHAPE(1560), {({ const Value t189641 = K2_80535; ({ const Value t189642[] = {Value(0.8), m3_80538}; invoke(t189641, NM(34), SITE(119978), t189642, uint32_t(2)); }); }), Value((less(({ const Value t189643 = T6_80537; ({ const Value t189644[] = {Value(1.0)}; invoke(t189643, NM(61), SITE(119979), t189644, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189640, uint32_t(3)); }); Value c2_80540 = get(K2_80535, NM(186), SITE(119980)); Value out10_80541 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_80542 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_80543 = ({ const Value t189645[] = {K2_80535}; call(G.dusk2_2878, undefined, t189645, uint32_t(1)); });
(void)({ const Value t189646 = c2_80540; invoke(t189646, NM(119), SITE(119981), nullptr, uint32_t(0)); });
(void)({ const Value t189647 = out10_80541; ({ const Value t189648[] = {Value(function(w13192, "", 2, {c2_80540, P15_80539}, 2))}; invoke(t189647, NM(21), SITE(119982), t189648, uint32_t(1)); }); });
(void)({ const Value t189649 = hole5_80542; ({ const Value t189650[] = {Value(function(w13193, "", 1, {c2_80540, P15_80539}, 2))}; invoke(t189649, NM(21), SITE(119983), t189650, uint32_t(1)); }); });
(void)({ const Value t189651 = c2_80540; invoke(t189651, NM(277), SITE(119984), nullptr, uint32_t(0)); });
(void)({ const Value t189656 = ({ const Value t189652 = P15_80539; ({ const Value t189653[] = {({ const Value t189654 = K2_80535; ({ const Value t189655[] = {G.RED11_3004, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_80543)))}; invoke(t189654, NM(480), SITE(119985), t189655, uint32_t(3)); }); })}; invoke(t189652, NM(178), SITE(119986), t189653, uint32_t(1)); }); }); set(c2_80540, NM(27), t189656, SITE(119987)); t189656; });
(void)({ const Value t189657 = c2_80540; invoke(t189657, NM(204), SITE(119988), nullptr, uint32_t(0)); });
(void)({ const double t189658 = 0.9; set(c2_80540, NM(290), Value(t189658), SITE(119989)); t189658; });
(void)({ const Value t189659 = c2_80540; invoke(t189659, NM(291), SITE(119990), nullptr, uint32_t(0)); });
(void)({ const Value t189660 = c2_80540; invoke(t189660, NM(35), SITE(119991), nullptr, uint32_t(0)); });
(void)({ const Value t189661 = c2_80540; invoke(t189661, NM(121), SITE(119992), nullptr, uint32_t(0)); });
{ double e_80547 = 0.0;
for (; (e_80547 < 7.0); (e_80547 = (e_80547 + 1.0))) {
{
double b_80548 = ((-4.0) + (e_80547 * 7.4));
(void)({ const Value t189663 = P15_80539; ({ const Value t189664[] = {listed({listed({Value((-106.0)), Value(b_80548)}), listed({Value((-40.0)), Value((b_80548 + 1.5))}), listed({Value(30.0), Value((b_80548 + 0.6))}), listed({Value(108.0), Value((b_80548 + 2.0))}), listed({Value(108.0), Value((b_80548 + 4.2))}), listed({Value(20.0), Value((b_80548 + 3.0))}), listed({Value((-50.0)), Value((b_80548 + 3.6))}), listed({Value((-106.0)), Value((b_80548 + 2.0))})}), ({ const Value t189665 = K2_80535; ({ const Value t189666[] = {({ const Value t189667 = get(K2_80535, NM(207), SITE(119993)); ({ const Value t189668[] = {(truthy(double(i32(e_80547) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t189667, NM(193), SITE(119994), t189668, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K2_80535, NM(207), SITE(119995)), NM(502), SITE(119996)))))))}; invoke(t189665, NM(479), SITE(119997), t189666, uint32_t(2)); }); }), Value(false)}; invoke(t189663, NM(487), SITE(119998), t189664, uint32_t(3)); }); });
}
} }
(void)({ const Value t189669 = P15_80539; ({ const Value t189670[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t189669, NM(215), SITE(119999), t189670, uint32_t(2)); }); });
(void)({ const Value t189671 = c2_80540; invoke(t189671, NM(40), SITE(120000), nullptr, uint32_t(0)); });
(void)({ const Value t189672 = P15_80539; ({ const Value t189673[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t189674 = K2_80535; ({ const Value t189675[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t189674, NM(512), SITE(120001), t189675, uint32_t(2)); }); }), Value(false)}; invoke(t189672, NM(487), SITE(120002), t189673, uint32_t(3)); }); });
(void)({ const Value t189676 = P15_80539; ({ const Value t189677[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t189678 = K2_80535; ({ const Value t189679[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t189678, NM(512), SITE(120003), t189679, uint32_t(2)); }); }), Value(false)}; invoke(t189676, NM(487), SITE(120004), t189677, uint32_t(3)); }); });
{ double e_80549 = 0.0;
for (; (e_80549 < 5.0); (e_80549 = (e_80549 + 1.0))) {
(void)({ const Value t189681 = P15_80539; ({ const Value t189682[] = {Value(({ double t189684 = ((-34.0) + (e_80549 * 17.0)); (t189684 + (5.0 * num(({ const Value t189683[] = {get(i_80536, NM(516), SITE(120005)), Value(e_80549)}; call(G.hash_268, undefined, t189683, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t189685[] = {get(i_80536, NM(516), SITE(120006)), Value(e_80549), Value(1.0)}; call(G.hash_268, undefined, t189685, uint32_t(3)); }))))), TX(225), Value(e_80549)}; invoke(t189681, NM(500), SITE(120007), t189682, uint32_t(5)); }); });
} }
return undefined;
}
// r 95360
Value w13327(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_81367 = c.fn->held_()[0]; Box* e_81371 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_81372 = c[0]; 
return ({ const Value t191971[] = {get(q2_81367, NM(532), SITE(121427)), e_81371->v, add(k_81372, Value(40.0))}; call(G.hash_268, undefined, t191971, uint32_t(3)); });
}
// saltcamp 95394
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81389 = c[0]; Value q2_81390 = c[1]; Value T6_81391 = c[2]; 
Value P15_81392 = f419(K2_81389, T6_81391, undefined);
(void)({ const Value t192025[] = {P15_81392, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_3037, undefined, t192025, uint32_t(5)); });
(void)({ const Value t192026[] = {P15_81392, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_3037, undefined, t192026, uint32_t(5)); });
(void)({ const Value t192027[] = {K2_81389, q2_81390, Value(8.0), TX(766), Value(7.0), TX(12878), Value((-1.0))}; call(G.lying2_3033, undefined, t192027, uint32_t(7)); });
if (truthy(({ const Value t192028[] = {K2_81389}; call(G.out5_3025, undefined, t192028, uint32_t(1)); }))) {
{
(void)({ const Value t192029[] = {K2_81389, q2_81390, Value((-1.2)), made(SHAPE(124), {TX(1324), Value(1.0)})}; call(G.one7_3028, undefined, t192029, uint32_t(4)); });
(void)({ const Value t192030[] = {K2_81389, q2_81390, Value(3.8), made(SHAPE(299), {TX(1078), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192030, uint32_t(5)); });
}
}
if (less(get(get(K2_81389, NM(207), SITE(121462)), NM(65), SITE(121463)), Value(0.3), 1)) {
(void)({ const Value t192031 = P15_81392; ({ const Value t192032[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_1031, Value(0.5)}; invoke(t192031, NM(498), SITE(121464), t192032, uint32_t(5)); }); });
}
return undefined;
}
// function 96509
Value w13459(const Call& c) { (void)c;   const Value z_82073 = c.fn->held_()[0]; const Value K2_82071 = c.fn->held_()[1];  Value X_82080 = c[0]; 
return (less(z_82073, Value(52.0), 0) ? ({ const Value t193734 = get(K2_82071, NM(515), SITE(122545)); ({ const Value t193735[] = {X_82080}; invoke(t193734, NM(42), SITE(122546), t193735, uint32_t(1)); }); }) : ({ const Value t193736 = get(K2_82071, NM(104), SITE(122547)); ({ const Value t193737[] = {X_82080, z_82073}; invoke(t193736, NM(81), SITE(122548), t193737, uint32_t(2)); }); }));
}
// leg3 96751
Value f13478(double s2_82238, Value P15_82228, Value K2_82225, Value i_82226, Value q2_82230) { Globals& G = *now_; 
Value o_82239 = ({ const Value t194182[] = {Value(8.0), Value(function(w13479, "", 1, {Value(s2_82238)}, 2))}; call(G.ring2_3053, undefined, t194182, uint32_t(2)); }); Value n3_82240 = ({ const Value t194183[] = {Value(8.0), Value(function(w13480, "", 1, {Value(s2_82238)}, 2))}; call(G.ring2_3053, undefined, t194183, uint32_t(2)); });
(void)({ const Value t194184 = P15_82228; ({ const Value t194185[] = {({ Arr* t194186 = array(2); spread(t194186, o_82239); spread(t194186, ({ const Value t194188 = ({ const Value t194187 = n3_82240; invoke(t194187, NM(74), SITE(122802), nullptr, uint32_t(0)); }); invoke(t194188, NM(59), SITE(122803), nullptr, uint32_t(0)); })); Value{t194186}; }), ({ const Value t194189 = K2_82225; ({ const Value t194190[] = {({ const Value t194191 = K2_82225; ({ const Value t194192[] = {({ const Value t194193 = K2_82225; ({ const Value t194194[] = {get(i_82226, NM(522), SITE(122804)), ({ const Value t194195 = get(K2_82225, NM(207), SITE(122805)); ({ const Value t194196[] = {q2_82230}; invoke(t194195, NM(193), SITE(122806), t194196, uint32_t(1)); }); })}; invoke(t194193, NM(372), SITE(122807), t194194, uint32_t(2)); }); }), get(get(K2_82225, NM(207), SITE(122808)), NM(104), SITE(122809)), Value(0.3)}; invoke(t194191, NM(480), SITE(122810), t194192, uint32_t(3)); }); }), Value(0.34)}; invoke(t194189, NM(479), SITE(122811), t194190, uint32_t(2)); }); }), Value(false)}; invoke(t194184, NM(487), SITE(122812), t194185, uint32_t(3)); }); });
(void)({ const Value t194197 = P15_82228; ({ const Value t194198[] = {o_82239, n3_82240, Value(9.0), q2_82230, Value(1.0)}; invoke(t194197, NM(497), SITE(122813), t194198, uint32_t(5)); }); });
return undefined;
}
// h4 97075
Value f13507(double q2_82454, Value i_82435, Box* e_82446, Value z_82441) { Globals& G = *now_; 
return ({ const Value t194819[] = {get(i_82435, NM(516), SITE(123174)), e_82446->v, add(Value(q2_82454), z_82441)}; call(G.hash_268, undefined, t194819, uint32_t(3)); });
}
// species 97654
Value w13532(const Call& c) { (void)c;     Value r4_82541 = c[0]; 
return (less(r4_82541, Value(0.4), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82541, Value(0.6), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : (less(r4_82541, Value(0.74), 0) ? listed({TX(12993), Value(2.2), Value(4.0)}) : (less(r4_82541, Value(0.86), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(504), Value(0.7), Value(2.6)})))));
}
// maize 98037
Value w13593(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195271[] = {Value(5.0), G.maize_3093}; call(G.set6_3077, undefined, t195271, uint32_t(2)); });
}
// function 98416
Value w13644(const Call& c) { (void)c;   const Value q2_83006 = c.fn->held_()[0]; const Value K2_83005 = c.fn->held_()[1];  Value X1_83010 = c[0]; 
return (less(get(q2_83006, NM(522), SITE(123485)), Value(52.0), 0) ? ({ const Value t195531 = get(K2_83005, NM(515), SITE(123480)); ({ const Value t195532[] = {X1_83010}; invoke(t195531, NM(42), SITE(123481), t195532, uint32_t(1)); }); }) : ({ const Value t195533 = get(K2_83005, NM(104), SITE(123482)); ({ const Value t195534[] = {X1_83010, get(q2_83006, NM(522), SITE(123483))}; invoke(t195533, NM(81), SITE(123484), t195534, uint32_t(2)); }); }));
}
// waterfall 99473
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83759 = c[0]; Value i_83760 = c[1]; Value T6_83761 = c[2]; 
if (!truthy(({ const Value t197801[] = {K2_83759, i_83760, Value((-130.0)), Value(130.0)}; call(G.wide2_3142, undefined, t197801, uint32_t(4)); }))) {
return undefined;
}
const Value t197802 = K2_83759; needObject(t197802); Value c2_83762 = get(t197802, NM(186), SITE(125020)); Value L5_83763 = get(t197802, NM(207), SITE(125021)); Value css12_83764 = get(t197802, NM(479), SITE(125022)); const Value t197803 = T6_83761; needObject(t197803); Value m3_83765 = get(t197803, NM(302), SITE(125023)); Value X_83766 = get(t197803, NM(481), SITE(125024)); Value r4_83767 = get(t197803, NM(61), SITE(125025)); double y_83768 = ({ Value t197807 = get(T6_83761, NM(8), SITE(125026)); Jmin(num(t197807), num(({ const Value t197804 = K2_83759; ({ const Value t197805[] = {Value(({ Value t197806 = get(K2_83759, NM(873), SITE(125027)); (num(t197806) - (0.11 * num(get(i_83760, NM(522), SITE(125028))))); })), get(i_83760, NM(522), SITE(125029))}; invoke(t197804, NM(524), SITE(125030), t197805, uint32_t(2)); }); }))); }); double h4_83769 = (70.0 + (70.0 * num(({ const Value t197808[] = {Value(1.0)}; call(r4_83767, undefined, t197808, uint32_t(1)); })))); double w_83770 = (90.0 + (50.0 * num(({ const Value t197809[] = {Value(2.0)}; call(r4_83767, undefined, t197809, uint32_t(1)); })))); double full_83771 = (0.4 + (0.6 * num(({ const Value t197810[] = {K2_83759}; call(G.green2_3151, undefined, t197810, uint32_t(1)); })))); double n3_83773 = 18.0;
(void)({ const Value t197811 = c2_83762; invoke(t197811, NM(119), SITE(125031), nullptr, uint32_t(0)); });
{ double e_83778 = 0.0;
for (; (e_83778 <= n3_83773); (e_83778 = (e_83778 + 1.0))) {
{
double a2_83779 = (((e_83778 / n3_83773) * 2.0) - 1.0);
(void)({ const Value t197813 = c2_83762; ({ const Value t197814[] = {add(X_83766, Value((((a2_83779 * w_83770) * ((std::fabs(a2_83779) > 0.98) ? 1.22 : 1.0)) * num(m3_83765)))), Value((y_83768 - (((std::fabs(a2_83779) > 0.98) ? 0.0 : f13786(a2_83779, h4_83769, i_83760)) * num(m3_83765))))}; invoke(t197813, NM(276), SITE(125032), t197814, uint32_t(2)); }); });
}
} }
(void)({ const Value t197815 = c2_83762; ({ const Value t197816[] = {add(X_83766, Value(((w_83770 * 1.5) * num(m3_83765)))), Value((y_83768 + (40.0 * num(m3_83765))))}; invoke(t197815, NM(276), SITE(125033), t197816, uint32_t(2)); }); });
(void)({ const Value t197817 = c2_83762; ({ const Value t197818[] = {Value((num(X_83766) - ((w_83770 * 1.5) * num(m3_83765)))), Value((y_83768 + (40.0 * num(m3_83765))))}; invoke(t197817, NM(276), SITE(125034), t197818, uint32_t(2)); }); });
(void)({ const Value t197819 = c2_83762; invoke(t197819, NM(277), SITE(125035), nullptr, uint32_t(0)); });
(void)({ const Value t197825 = ({ const Value t197820 = T6_83761; ({ const Value t197821[] = {({ const Value t197822 = K2_83759; ({ const Value t197823[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t197824[] = {K2_83759}; call(G.green2_3151, undefined, t197824, uint32_t(1)); }))))}; invoke(t197822, NM(480), SITE(125036), t197823, uint32_t(3)); }); })}; invoke(t197820, NM(484), SITE(125037), t197821, uint32_t(1)); }); }); set(c2_83762, NM(27), t197825, SITE(125038)); t197825; });
(void)({ const Value t197826 = c2_83762; invoke(t197826, NM(204), SITE(125039), nullptr, uint32_t(0)); });
(void)({ const Value t197827 = c2_83762; invoke(t197827, NM(35), SITE(125040), nullptr, uint32_t(0)); });
(void)({ const Value t197828 = c2_83762; invoke(t197828, NM(121), SITE(125041), nullptr, uint32_t(0)); });
{ double q2_83780 = 0.0;
for (; (q2_83780 < 5.0); (q2_83780 = (q2_83780 + 1.0))) {
{
(void)({ const Value t197830 = c2_83762; invoke(t197830, NM(119), SITE(125042), nullptr, uint32_t(0)); });
double b_83781 = (0.16 + (q2_83780 * 0.2));
{ double e_83782 = 0.0;
for (; (e_83782 <= n3_83773); (e_83782 = (e_83782 + 1.0))) {
{
double a2_83783 = (((e_83782 / n3_83773) * 2.0) - 1.0);
(void)({ const Value t197832 = c2_83762; const Value t197833 = element(t197832, (truthy(e_83782) ? TX(257) : TX(258))); ({ const Value t197834[] = {add(X_83766, Value((((a2_83783 * w_83770) * 1.3) * num(m3_83765)))), Value((y_83768 - (({ double t197837 = (f13786(a2_83783, h4_83769, i_83760) * b_83781); (t197837 + (2.0 * num(({ const Value t197835[] = {({ Value t197836 = get(i_83760, NM(516), SITE(125043)); add(t197836, Value(q2_83780)); }), Value(9.0), Value((a2_83783 * 8.0))}; call(G.noise_269, undefined, t197835, uint32_t(3)); })))); }) * num(m3_83765))))}; call(t197833, t197832, t197834, uint32_t(2)); }); });
}
} }
(void)({ const Value t197839 = ({ const Value t197838[] = {G.BLACK10_3111, Value(0.16)}; call(css12_83764, undefined, t197838, uint32_t(2)); }); set(c2_83762, NM(289), t197839, SITE(125044)); t197839; });
(void)({ const double t197840 = (((truthy(double(i32(q2_83780) & i32(1.0))) ? 3.0 : 7.0) * num(m3_83765)) + 0.5); set(c2_83762, NM(290), Value(t197840), SITE(125045)); t197840; });
(void)({ const Value t197841 = c2_83762; invoke(t197841, NM(291), SITE(125046), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t197842 = c2_83762; invoke(t197842, NM(40), SITE(125047), nullptr, uint32_t(0)); });
(void)({ const Value t197843 = c2_83762; invoke(t197843, NM(119), SITE(125048), nullptr, uint32_t(0)); });
{ double e_83784 = 0.0;
for (; (e_83784 <= 26.0); (e_83784 = (e_83784 + 1.0))) {
{
double a2_83785 = (((e_83784 / 26.0) * 2.0) - 1.0);
(void)({ const Value t197845 = c2_83762; ({ const Value t197846[] = {add(X_83766, Value((((a2_83785 * w_83770) * 1.5) * num(m3_83765)))), Value((y_83768 - (((18.0 + (9.0 * num(({ const Value t197847[] = {get(i_83760, NM(516), SITE(125049)), Value(e_83784)}; call(G.hash_268, undefined, t197847, uint32_t(2)); })))) * (1.0 - (a2_83785 * a2_83785))) * num(m3_83765))))}; invoke(t197845, NM(276), SITE(125050), t197846, uint32_t(2)); }); });
}
} }
(void)({ const Value t197848 = c2_83762; ({ const Value t197849[] = {add(X_83766, Value(((w_83770 * 3.4) * num(m3_83765)))), Value((y_83768 + (40.0 * num(m3_83765))))}; invoke(t197848, NM(276), SITE(125051), t197849, uint32_t(2)); }); });
(void)({ const Value t197850 = c2_83762; ({ const Value t197851[] = {add(X_83766, Value(((w_83770 * 5.0) * num(m3_83765)))), Value((y_83768 + (90.0 * num(m3_83765))))}; invoke(t197850, NM(276), SITE(125052), t197851, uint32_t(2)); }); });
(void)({ const Value t197852 = c2_83762; ({ const Value t197853[] = {Value((num(X_83766) - ((w_83770 * 5.0) * num(m3_83765)))), Value((y_83768 + (90.0 * num(m3_83765))))}; invoke(t197852, NM(276), SITE(125053), t197853, uint32_t(2)); }); });
(void)({ const Value t197854 = c2_83762; ({ const Value t197855[] = {Value((num(X_83766) - ((w_83770 * 3.4) * num(m3_83765)))), Value((y_83768 + (40.0 * num(m3_83765))))}; invoke(t197854, NM(276), SITE(125054), t197855, uint32_t(2)); }); });
(void)({ const Value t197856 = c2_83762; invoke(t197856, NM(277), SITE(125055), nullptr, uint32_t(0)); });
(void)({ const Value t197862 = ({ const Value t197857 = T6_83761; ({ const Value t197858[] = {({ const Value t197859 = K2_83759; ({ const Value t197860[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t197861[] = {K2_83759}; call(G.green2_3151, undefined, t197861, uint32_t(1)); })))))}; invoke(t197859, NM(480), SITE(125056), t197860, uint32_t(3)); }); })}; invoke(t197857, NM(484), SITE(125057), t197858, uint32_t(1)); }); }); set(c2_83762, NM(27), t197862, SITE(125058)); t197862; });
(void)({ const Value t197863 = c2_83762; invoke(t197863, NM(204), SITE(125059), nullptr, uint32_t(0)); });
double H7_83774 = f13786(0.0, h4_83769, i_83760); Value white2_83775 = ({ const Value t197864[] = {({ const Value t197865 = K2_83759; ({ const Value t197866[] = {({ const Value t197867 = K2_83759; ({ const Value t197868[] = {get(L5_83763, NM(506), SITE(125060)), get(L5_83763, NM(104), SITE(125061)), Value(0.4)}; invoke(t197867, NM(480), SITE(125062), t197868, uint32_t(3)); }); }), G.WHITE12_3109, Value((0.06 + (0.81 * num(get(L5_83763, NM(502), SITE(125063))))))}; invoke(t197865, NM(480), SITE(125064), t197866, uint32_t(3)); }); }), Value(0.92)}; call(css12_83764, undefined, t197864, uint32_t(2)); }); double W9_83776 = Jmax(1.3, ((4.0 * num(m3_83765)) * full_83771));
(void)({ const Value t197869 = TX(225); set(c2_83762, NM(325), t197869, SITE(125065)); t197869; });
(void)({ const Value t197870 = white2_83775; set(c2_83762, NM(289), t197870, SITE(125066)); t197870; });
(void)({ const double t197871 = W9_83776; set(c2_83762, NM(290), Value(t197871), SITE(125067)); t197871; });
(void)({ const Value t197872 = c2_83762; invoke(t197872, NM(119), SITE(125068), nullptr, uint32_t(0)); });
(void)({ const Value t197873 = c2_83762; ({ const Value t197874[] = {X_83766, Value((y_83768 - (H7_83774 * num(m3_83765))))}; invoke(t197873, NM(326), SITE(125069), t197874, uint32_t(2)); }); });
{
double q2_83786 = (((less(({ const Value t197875[] = {Value(7.0)}; call(r4_83767, undefined, t197875, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0) * 2.6) * num(m3_83765)); double yb_83787 = (y_83768 - ((H7_83774 * 0.55) * num(m3_83765)));
(void)({ const Value t197876 = c2_83762; ({ const Value t197877[] = {X_83766, Value((yb_83787 - ((H7_83774 * 0.2) * num(m3_83765)))), add(X_83766, Value((q2_83786 * 0.5))), Value(yb_83787)}; invoke(t197876, NM(327), SITE(125070), t197877, uint32_t(4)); }); });
(void)({ const Value t197878 = c2_83762; ({ const Value t197879[] = {add(X_83766, Value(q2_83786)), Value((yb_83787 + ((H7_83774 * 0.2) * num(m3_83765)))), add(X_83766, Value((0.8 * num(m3_83765)))), Value((y_83768 - (14.0 * num(m3_83765))))}; invoke(t197878, NM(327), SITE(125071), t197879, uint32_t(4)); }); });
}
(void)({ const Value t197880 = c2_83762; invoke(t197880, NM(291), SITE(125072), nullptr, uint32_t(0)); });
(void)({ const double t197881 = (W9_83776 * 0.45); set(c2_83762, NM(290), Value(t197881), SITE(125073)); t197881; });
(void)({ const Value t197885 = ({ const Value t197882[] = {({ const Value t197883 = K2_83759; ({ const Value t197884[] = {get(L5_83763, NM(506), SITE(125074)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t197883, NM(480), SITE(125075), t197884, uint32_t(3)); }); }), Value(0.7)}; call(css12_83764, undefined, t197882, uint32_t(2)); }); set(c2_83762, NM(289), t197885, SITE(125076)); t197885; });
(void)({ const Value t197886 = c2_83762; ({ const Value t197887[] = {listed({Value(4.0), Value(6.0)})}; invoke(t197886, NM(445), SITE(125077), t197887, uint32_t(1)); }); });
(void)({ const double t197888 = ((-num(get(K2_83759, NM(507), SITE(125078)))) * 22.0); set(c2_83762, NM(3329), Value(t197888), SITE(125079)); t197888; });
(void)({ const Value t197889 = c2_83762; invoke(t197889, NM(119), SITE(125080), nullptr, uint32_t(0)); });
(void)({ const Value t197890 = c2_83762; ({ const Value t197891[] = {X_83766, Value((y_83768 - (H7_83774 * num(m3_83765))))}; invoke(t197890, NM(326), SITE(125081), t197891, uint32_t(2)); }); });
(void)({ const Value t197892 = c2_83762; ({ const Value t197893[] = {add(X_83766, Value((0.8 * num(m3_83765)))), Value((y_83768 - (14.0 * num(m3_83765))))}; invoke(t197892, NM(276), SITE(125082), t197893, uint32_t(2)); }); });
(void)({ const Value t197894 = c2_83762; invoke(t197894, NM(291), SITE(125083), nullptr, uint32_t(0)); });
(void)({ const Value t197895 = c2_83762; ({ const Value t197896[] = {Value(array())}; invoke(t197895, NM(445), SITE(125084), t197896, uint32_t(1)); }); });
(void)({ const Value t197897 = TX(241); set(c2_83762, NM(325), t197897, SITE(125085)); t197897; });
{ double e_83788 = 0.0;
for (; (e_83788 < 7.0); (e_83788 = (e_83788 + 1.0))) {
{
Value u_83789 = ({ Value t197899 = get(K2_83759, NM(507), SITE(125086)); f379(t197899, 0.12, e_83788, Value(7.0), undefined); });
(void)({ const Value t197903 = ({ const Value t197900[] = {({ const Value t197901 = K2_83759; ({ const Value t197902[] = {get(L5_83763, NM(506), SITE(125087)), G.WHITE12_3109, Value((0.06 + (0.54 * num(get(L5_83763, NM(502), SITE(125088))))))}; invoke(t197901, NM(480), SITE(125089), t197902, uint32_t(3)); }); }), Value(((0.22 * full_83771) * (1.0 - num(u_83789))))}; call(css12_83764, undefined, t197900, uint32_t(2)); }); set(c2_83762, NM(27), t197903, SITE(125090)); t197903; });
(void)({ const Value t197904 = c2_83762; invoke(t197904, NM(119), SITE(125091), nullptr, uint32_t(0)); });
(void)({ const Value t197905 = c2_83762; ({ const Value t197906[] = {add(X_83766, Value((((e_83788 - 3.0) * 4.0) * num(m3_83765)))), Value((y_83768 - ((12.0 + (num(u_83789) * 24.0)) * num(m3_83765)))), Value(((5.0 + (8.0 * num(u_83789))) * num(m3_83765))), Value(0.0), Value(G.TAU39_3108)}; invoke(t197905, NM(275), SITE(125092), t197906, uint32_t(5)); }); });
(void)({ const Value t197907 = c2_83762; invoke(t197907, NM(204), SITE(125093), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 100113
Value w13814(const Call& c) { (void)c;     Value a2_83953 = c[0]; 
return listed({listed({a2_83953, Value(0.0)}), listed({a2_83953, Value(2.8)})});
}
// near6 100898
Value w13921(const Call& c) { (void)c;     Value K2_84306 = c[0]; 
return Value(function(w13922, "", 1, {K2_84306}, 2));
}
// Y 100902
double f13927(Value b_84322, Value y_84314, Value m3_84315) { 
return (num(y_84314) - (num(b_84322) * num(m3_84315)));
}
Value w13927(const Call& c) { (void)c; const Value y_84314 = c.fn->held_()[0]; const Value m3_84315 = c.fn->held_()[1]; return Value(f13927(c[0], y_84314, m3_84315)); }
// darkbush 101273
Value w13990(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200039[] = {Value(4.0), Value(function(w13991, "", 1, {}, 2))}; call(G.set7_3205, undefined, t200039, uint32_t(2)); });
}
// waterfall 102042
Value w14015(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84754 = c[0]; Value i_84755 = c[1]; Value T6_84756 = c[2]; 
const Value t200268 = T6_84756; needObject(t200268); Value r4_84757 = get(t200268, NM(61), SITE(126426)); Value P15_84758 = ({ const Value t200269[] = {K2_84754, get(T6_84756, NM(481), SITE(126427)), add(get(T6_84756, NM(8), SITE(126428)), Value(1.0)), get(T6_84756, NM(302), SITE(126429)), get(T6_84756, NM(49), SITE(126430))}; call(G.pen5_3198, undefined, t200269, uint32_t(5)); }); const Value t200270 = K2_84754; needObject(t200270); Value c2_84759 = get(t200270, NM(186), SITE(126431)); Value css12_84760 = get(t200270, NM(479), SITE(126432)); Value L5_84761 = get(t200270, NM(207), SITE(126433)); Value time_84762 = get(t200270, NM(507), SITE(126434)); double H7_84763 = (26.0 + (14.0 * num(({ const Value t200271[] = {Value(1.0)}; call(r4_84757, undefined, t200271, uint32_t(1)); })))); double W9_84764 = (118.0 + (46.0 * num(({ const Value t200272[] = {Value(4.0)}; call(r4_84757, undefined, t200272, uint32_t(1)); })))); double full_84765 = (0.6 + (0.4 * num(get(get(K2_84754, NM(504), SITE(126435)), NM(729), SITE(126436))))); double n3_84767 = (truthy(G.FINE2_3209) ? 44.0 : 24.0); Value wood5_84768 = ({ const Value t200273 = T6_84756; ({ const Value t200274[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t200273, NM(484), SITE(126437), t200274, uint32_t(1)); }); }); Value wood22_84769 = ({ const Value t200275 = T6_84756; ({ const Value t200276[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t200275, NM(484), SITE(126438), t200276, uint32_t(1)); }); }); Value deep4_84770 = ({ const Value t200277 = T6_84756; ({ const Value t200278[] = {listed({Value(58.0), Value(72.0), Value(46.0)})}; invoke(t200277, NM(484), SITE(126439), t200278, uint32_t(1)); }); }); Value face7_84771 = ({ const Value t200279 = T6_84756; ({ const Value t200280[] = {listed({Value(118.0), Value(110.0), Value(96.0)})}; invoke(t200279, NM(484), SITE(126440), t200280, uint32_t(1)); }); }); Value white2_84772 = ({ const Value t200281[] = {({ const Value t200282 = K2_84754; ({ const Value t200283[] = {get(L5_84761, NM(506), SITE(126441)), G.WHITE14_3188, Value((0.3 + (0.5 * num(get(L5_84761, NM(502), SITE(126442))))))}; invoke(t200282, NM(480), SITE(126443), t200283, uint32_t(3)); }); }), Value(0.94)}; call(css12_84760, undefined, t200281, uint32_t(2)); });
double side8_84773 = (less(({ const Value t200284[] = {Value(5.0)}; call(r4_84757, undefined, t200284, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value hill2_84775 = Value(array());
{ double e_84787 = 0.0;
for (; (e_84787 <= n3_84767); (e_84787 = (e_84787 + 1.0))) {
{
double u_84788 = (((e_84787 / n3_84767) * 2.0) - 1.0); Value k_84789 = ({ const Value t200286[] = {Value((1.0 - std::fabs(u_84788))), Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t200286, uint32_t(3)); });
(void)({ const Value t200287 = hill2_84775; ({ const Value t200288[] = {listed({Value(((u_84788 * W9_84764) + ((num(({ const Value t200289[] = {Value((100.0 + e_84787))}; call(r4_84757, undefined, t200289, uint32_t(1)); })) - 0.5) * 1.6))), Value(({ double t200293 = ({ double t200290 = f14016((u_84788 * W9_84764), K2_84754, i_84755); (t200290 + f14017(u_84788, H7_84763, side8_84773, i_84755)); }); (t200293 + (num(k_84789) * (2.4 + ({ double t200292 = (truthy(double(i32(e_84787) & i32(1.0))) ? 2.6 : 0.4); (t200292 * num(({ const Value t200291[] = {Value((140.0 + e_84787))}; call(r4_84757, undefined, t200291, uint32_t(1)); }))); })))); }))})}; invoke(t200287, NM(2), SITE(126444), t200288, uint32_t(1)); }); });
}
} }
{ double e_84790 = n3_84767;
for (; (e_84790 >= 0.0); (void)(e_84790 = (e_84790 - 3.0))) {
{
double a2_84791 = ((((e_84790 / n3_84767) * 2.0) - 1.0) * W9_84764);
(void)({ const Value t200295 = hill2_84775; ({ const Value t200296[] = {listed({Value(a2_84791), Value((f14016(a2_84791, K2_84754, i_84755) - 1.0))})}; invoke(t200295, NM(2), SITE(126445), t200296, uint32_t(1)); }); });
}
} }
(void)({ const double t200297 = 0.8; set(get(K2_84754, NM(186), SITE(126446)), NM(290), Value(t200297), SITE(126447)); t200297; });
(void)({ const Value t200298 = P15_84758; ({ const Value t200299[] = {hill2_84775, wood5_84768}; invoke(t200298, NM(487), SITE(126448), t200299, uint32_t(2)); }); });
{ double e_84792 = 0.0;
for (; (e_84792 < 18.0); (e_84792 = (e_84792 + 1.0))) {
{
double u_84793 = (((num(({ double t200302 = e_84792; add(Value(t200302), ({ const Value t200301[] = {Value((200.0 + e_84792))}; call(r4_84757, undefined, t200301, uint32_t(1)); })); })) / 18.0) * 1.3) - 0.65); double a2_84794 = (u_84793 * W9_84764);
if ((std::fabs(a2_84794) < 15.0)) {
continue;
}
(void)({ const Value t200303 = P15_84758; ({ const Value t200304[] = {({ const Value t200305[] = {({ Value t200306 = get(i_84755, NM(516), SITE(126449)); add(t200306, Value(e_84792)); }), Value(a2_84794), Value((({ double t200309 = f14016(a2_84794, K2_84754, i_84755); (t200309 + ({ double t200308 = f14017(u_84793, H7_84763, side8_84773, i_84755); (t200308 * (0.12 + (0.74 * num(({ const Value t200307[] = {Value((220.0 + e_84792))}; call(r4_84757, undefined, t200307, uint32_t(1)); }))))); })); }) + 1.0)), Value((4.0 + (4.0 * num(({ const Value t200310[] = {Value((240.0 + e_84792))}; call(r4_84757, undefined, t200310, uint32_t(1)); }))))), Value((2.0 + (1.6 * num(({ const Value t200311[] = {Value((260.0 + e_84792))}; call(r4_84757, undefined, t200311, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t200305, uint32_t(7)); }), (truthy(Jmod(e_84792, 3.0)) ? wood22_84769 : deep4_84770), Value(false)}; invoke(t200303, NM(487), SITE(126450), t200304, uint32_t(3)); }); });
}
} }
double top3_84776 = f14017(0.0, H7_84763, side8_84773, i_84755); Value rock3_84778 = Value(array()); double R6_84779 = (8.0 + (5.0 * num(({ const Value t200312[] = {Value(6.0)}; call(r4_84757, undefined, t200312, uint32_t(1)); }))));
{ double e_84796 = 0.0;
for (; (e_84796 <= 7.0); (e_84796 = (e_84796 + 1.0))) {
{
double v_84797 = (e_84796 / 7.0);
(void)({ const Value t200314 = rock3_84778; ({ const Value t200315[] = {listed({Value((-((R6_84779 * (0.62 + (0.8 * v_84797))) + (2.4 * (num(({ const Value t200316[] = {Value((20.0 + e_84796))}; call(r4_84757, undefined, t200316, uint32_t(1)); })) - 0.5))))), Value(((top3_84776 * (1.0 - v_84797)) - 0.4))})}; invoke(t200314, NM(2), SITE(126451), t200315, uint32_t(1)); }); });
}
} }
{ double e_84798 = 7.0;
for (; (e_84798 >= 0.0); (e_84798 = (e_84798 - 1.0))) {
{
double v_84799 = (e_84798 / 7.0);
(void)({ const Value t200318 = rock3_84778; ({ const Value t200319[] = {listed({Value(((R6_84779 * (0.56 + (0.9 * v_84799))) + (2.4 * (num(({ const Value t200320[] = {Value((30.0 + e_84798))}; call(r4_84757, undefined, t200320, uint32_t(1)); })) - 0.5)))), Value(((top3_84776 * (1.0 - v_84799)) - 0.4))})}; invoke(t200318, NM(2), SITE(126452), t200319, uint32_t(1)); }); });
}
} }
(void)({ const Value t200321 = P15_84758; ({ const Value t200322[] = {rock3_84778, face7_84771}; invoke(t200321, NM(487), SITE(126453), t200322, uint32_t(2)); }); });
Value l_84780 = Value(array());
{ double e_84800 = 0.0;
for (; (e_84800 < 10.0); (e_84800 = (e_84800 + 1.0))) {
{
double v_84801 = (0.1 + (0.085 * e_84800)); double d_84802 = (truthy(double(i32(e_84800) & i32(1.0))) ? 1.0 : (-1.0)); double a2_84803 = (d_84802 * (3.0 + ((R6_84779 - 3.0) * num(({ const Value t200324[] = {Value((40.0 + e_84800))}; call(r4_84757, undefined, t200324, uint32_t(1)); }))))); double b_84804 = (top3_84776 * (1.0 - v_84801));
(void)({ const Value t200325 = l_84780; ({ const Value t200326[] = {(truthy(Jmod(e_84800, 3.0)) ? listed({listed({Value(a2_84803), Value(b_84804)}), listed({Value((a2_84803 + (d_84802 * (3.0 + (3.0 * num(({ const Value t200327[] = {Value((50.0 + e_84800))}; call(r4_84757, undefined, t200327, uint32_t(1)); }))))))), Value((b_84804 - (0.7 * num(({ const Value t200328[] = {Value((60.0 + e_84800))}; call(r4_84757, undefined, t200328, uint32_t(1)); })))))})}) : listed({listed({Value(a2_84803), Value(b_84804)}), listed({Value((a2_84803 + (1.4 * (num(({ const Value t200329[] = {Value((50.0 + e_84800))}; call(r4_84757, undefined, t200329, uint32_t(1)); })) - 0.5)))), Value((b_84804 - (top3_84776 * 0.2)))})}))}; invoke(t200325, NM(2), SITE(126454), t200326, uint32_t(1)); }); });
}
} }
(void)({ const Value t200330 = P15_84758; ({ const Value t200331[] = {l_84780, ({ const Value t200332[] = {G.BLACK12_3190, Value(0.3)}; call(css12_84760, undefined, t200332, uint32_t(2)); }), Value(1.0)}; invoke(t200330, NM(210), SITE(126455), t200331, uint32_t(3)); }); });
Value L__84782 = Value(array()); Value R_2_84783 = Value(array());
for (Walk t200333(row({0.0, 0.12, 0.35, 0.38, 0.55, 0.69, 0.72, 0.88, 1.0})); t200333.next();) { Value v_84806 = t200333.now();
{
(void)({ const Value t200334 = L__84782; ({ const Value t200335[] = {listed({Value(({ double t200336 = f14018(v_84806, i_84755); (t200336 - f14019(v_84806, full_84765)); })), Value(((top3_84776 * (1.0 - num(v_84806))) + 0.2))})}; invoke(t200334, NM(2), SITE(126456), t200335, uint32_t(1)); }); });
(void)({ const Value t200337 = R_2_84783; ({ const Value t200338[] = {listed({Value(({ double t200339 = f14018(v_84806, i_84755); (t200339 + (f14019(v_84806, full_84765) * 1.08)); })), Value(((top3_84776 * (1.0 - num(v_84806))) + 0.2))})}; invoke(t200337, NM(1190), SITE(126457), t200338, uint32_t(1)); }); });
}
}
(void)({ const Value t200340 = P15_84758; ({ const Value t200341[] = {({ const Value t200342 = L__84782; ({ const Value t200343[] = {R_2_84783}; invoke(t200342, NM(358), SITE(126458), t200343, uint32_t(1)); }); }), white2_84772, Value(false)}; invoke(t200340, NM(487), SITE(126459), t200341, uint32_t(3)); }); });
Value s2_84784 = Value(array());
{ double g_84807 = 0.0;
for (; (g_84807 < 9.0); (g_84807 = (g_84807 + 1.0))) {
{
double u_84808 = ((((g_84807 + 0.5) / 9.0) * 2.0) - 1.0); double v_84809 = Jmod(num(({ double t200346 = (num(time_84762) * 0.3); add(Value(t200346), ({ const Value t200345[] = {Value(g_84807), Value(3.0)}; call(G.hash_268, undefined, t200345, uint32_t(2)); })); })), 1.0); double z_84810 = Jmin(1.0, (v_84809 + 0.1));
(void)({ const Value t200347 = s2_84784; ({ const Value t200348[] = {listed({listed({Value(({ double t200349 = f14018(Value(v_84809), i_84755); (t200349 + ((u_84808 * f14019(Value(v_84809), full_84765)) * 0.85)); })), Value((top3_84776 * (1.0 - v_84809)))}), listed({Value(({ double t200350 = f14018(Value(z_84810), i_84755); (t200350 + ((u_84808 * f14019(Value(z_84810), full_84765)) * 0.85)); })), Value((top3_84776 * (1.0 - z_84810)))})})}; invoke(t200347, NM(2), SITE(126460), t200348, uint32_t(1)); }); });
}
} }
(void)({ const Value t200351 = P15_84758; ({ const Value t200352[] = {s2_84784, ({ const Value t200353[] = {({ const Value t200354 = K2_84754; ({ const Value t200355[] = {get(L5_84761, NM(506), SITE(126461)), get(L5_84761, NM(104), SITE(126462)), Value(0.3)}; invoke(t200354, NM(480), SITE(126463), t200355, uint32_t(3)); }); }), Value(0.4)}; call(css12_84760, undefined, t200353, uint32_t(2)); }), Value(0.8)}; invoke(t200351, NM(210), SITE(126464), t200352, uint32_t(3)); }); });
(void)({ const Value t200356 = P15_84758; ({ const Value t200357[] = {({ const Value t200358[] = {get(i_84755, NM(516), SITE(126465)), Value(0.6), Value(0.2), Value((7.0 * full_84765)), Value(0.9), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t200358, uint32_t(7)); }), white2_84772, Value(false)}; invoke(t200356, NM(487), SITE(126466), t200357, uint32_t(3)); }); });
{ double e_84811 = 0.0;
for (; (e_84811 < 4.0); (e_84811 = (e_84811 + 1.0))) {
{
Value u_84812 = f379(time_84762, 0.07, e_84811, Value(4.0), undefined);
(void)({ const Value t200363 = ({ const Value t200360[] = {({ const Value t200361 = K2_84754; ({ const Value t200362[] = {get(L5_84761, NM(506), SITE(126467)), G.WHITE14_3188, Value((0.5 * num(get(L5_84761, NM(502), SITE(126468)))))}; invoke(t200361, NM(480), SITE(126469), t200362, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_84812) * M_PI))))}; call(css12_84760, undefined, t200360, uint32_t(2)); }); set(c2_84759, NM(27), t200363, SITE(126470)); t200363; });
(void)({ const Value t200364 = c2_84759; invoke(t200364, NM(119), SITE(126471), nullptr, uint32_t(0)); });
(void)({ const Value t200365 = c2_84759; ({ const Value t200366[] = {({ const Value t200367 = P15_84758; ({ const Value t200368[] = {Value(({ double t200369 = ((e_84811 - 1.5) * 3.4); (t200369 + (num(u_84812) * 3.0)); }))}; invoke(t200367, NM(481), SITE(126472), t200368, uint32_t(1)); }); }), ({ const Value t200370 = P15_84758; ({ const Value t200371[] = {Value((1.2 + (num(u_84812) * 5.0)))}; invoke(t200370, NM(485), SITE(126473), t200371, uint32_t(1)); }); }), Value(({ double t200372 = (3.0 + (num(u_84812) * 5.0)); (t200372 * num(get(T6_84756, NM(302), SITE(126474)))); })), Value(({ double t200373 = (1.4 + (num(u_84812) * 2.4)); (t200373 * num(get(T6_84756, NM(302), SITE(126475)))); })), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t200365, NM(324), SITE(126476), t200366, uint32_t(7)); }); });
(void)({ const Value t200374 = c2_84759; invoke(t200374, NM(204), SITE(126477), nullptr, uint32_t(0)); });
}
} }
{ double e_84813 = 0.0;
for (; (e_84813 < 8.0); (e_84813 = (e_84813 + 1.0))) {
{
double d_84814 = (truthy(double(i32(e_84813) & i32(1.0))) ? 1.0 : (-1.0)); double v_84815 = (double(i32(e_84813) >> (u32(1.0) & 31)) / 3.0);
(void)({ const Value t200376 = P15_84758; ({ const Value t200377[] = {({ const Value t200378[] = {({ Value t200379 = add(get(i_84755, NM(516), SITE(126478)), Value(40.0)); add(t200379, Value(e_84813)); }), Value((d_84814 * ((R6_84779 * (0.7 + (0.85 * v_84815))) + 2.0))), Value((((top3_84776 * (1.0 - v_84815)) * 0.96) + 1.0)), Value((3.4 + (1.8 * num(({ const Value t200380[] = {Value((80.0 + e_84813))}; call(r4_84757, undefined, t200380, uint32_t(1)); }))))), add(Value(2.0), ({ const Value t200381[] = {Value((90.0 + e_84813))}; call(r4_84757, undefined, t200381, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t200378, uint32_t(7)); }), (truthy(Jmod(e_84813, 3.0)) ? wood22_84769 : wood5_84768), Value(false)}; invoke(t200376, NM(487), SITE(126479), t200377, uint32_t(3)); }); });
}
} }
return undefined;
}
// walkers 103216
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85641 = c[0]; Value q2_85642 = c[1]; Value T6_85643 = c[2]; 
const Value t202919 = T6_85643; needObject(t202919); Value r4_85644 = get(t202919, NM(61), SITE(128216)); double dir_85645 = (less(({ const Value t202920[] = {Value(1.0)}; call(r4_85644, undefined, t202920, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85646 = (Jmod(({ double t202922 = (num(get(K2_85641, NM(507), SITE(128217))) * 1.1); (t202922 + (num(({ const Value t202921[] = {Value(2.0)}; call(r4_85644, undefined, t202921, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_85647 = add(get(q2_85642, NM(103), SITE(128218)), Value((dir_85645 * u_85646))); const Value t202924 = listOf(({ const Value t202923[] = {K2_85641, X_85647, get(q2_85642, NM(522), SITE(128219))}; call(G.foot4_3249, undefined, t202923, uint32_t(3)); })); Value x_85648 = element(t202924, 0.0); Value y_85649 = element(t202924, 1.0); Value m3_85650 = element(t202924, 2.0); Value P15_85651 = ({ const Value t202925[] = {K2_85641, x_85648, y_85649, m3_85650, get(T6_85643, NM(190), SITE(128220)), Value(dir_85645)}; call(G.pen5_3198, undefined, t202925, uint32_t(6)); }); Value f3_85652 = get(T6_85643, NM(204), SITE(128221)); double k_85653 = double(i32((num(({ const Value t202926[] = {Value(6.0)}; call(r4_85644, undefined, t202926, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t202927[] = {Value(3.0)}; call(r4_85644, undefined, t202927, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t202928[] = {K2_85641, X_85647, get(q2_85642, NM(522), SITE(128222)), get(q2_85642, NM(532), SITE(128223)), made(SHAPE(1543), {Value((u_85646 * 4.2)), Value(dir_85645)})}; call(G.farmer_3251, undefined, t202928, uint32_t(5)); });
if (less(m3_85650, Value(3.0), 1)) {
{
double b_85654 = (0.05 * std::sin((u_85646 * 8.4)));
(void)({ const Value t202929 = P15_85651; ({ const Value t202930[] = {listed({listed({Value((-1.1)), Value((1.34 + b_85654))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_85654))})}), null, ({ const Value t202931[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_85652, undefined, t202931, uint32_t(1)); })}; invoke(t202929, NM(722), SITE(128224), t202930, uint32_t(3)); }); });
for (Walk t202932(listed({Value((-1.1)), Value(1.1)})); t202932.next();) { Value a2_85655 = t202932.now();
{
(void)({ const Value t202933 = P15_85651; ({ const Value t202934[] = {listed({listed({listed({a2_85655, Value((1.34 + b_85654))}), listed({Value((num(a2_85655) - 0.26)), Value((0.5 + b_85654))})}), listed({listed({a2_85655, Value((1.34 + b_85654))}), listed({add(a2_85655, Value(0.26)), Value((0.5 + b_85654))})})}), get(T6_85643, NM(190), SITE(128225)), Value(0.7)}; invoke(t202933, NM(210), SITE(128226), t202934, uint32_t(3)); }); });
(void)({ const Value t202935 = P15_85651; ({ const Value t202936[] = {listed({listed({Value((num(a2_85655) - 0.34)), Value((0.5 + b_85654))}), listed({a2_85655, Value((0.2 + b_85654)), add(a2_85655, Value(0.34)), Value((0.5 + b_85654))})}), ({ const Value t202937[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_85652, undefined, t202937, uint32_t(1)); })}; invoke(t202935, NM(722), SITE(128227), t202936, uint32_t(2)); }); });
(void)({ const Value t202938 = P15_85651; ({ const Value t202939[] = {({ const Value t202940[] = {Value(k_85653), a2_85655, Value((0.56 + b_85654)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t202940, uint32_t(7)); }), ({ const Value t202941[] = {({ Value t202942 = G.FRUIT3_3260; element(t202942, Jmod((k_85653 + (less(a2_85655, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_85652, undefined, t202941, uint32_t(1)); })}; invoke(t202938, NM(487), SITE(128228), t202939, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t202943 = K2_85641; ({ const Value t202944[] = {X_85647, get(q2_85642, NM(522), SITE(128229)), ({ Obj* t202945 = object(4); copyInto(t202945, ({ const Value t202946 = K2_85641; ({ const Value t202947[] = {get(q2_85642, NM(532), SITE(128230))}; invoke(t202946, NM(578), SITE(128231), t202947, uint32_t(1)); }); })); t202945->put(NM(784), Value((u_85646 * 4.2))); t202945->put(NM(370), Value(dir_85645)); t202945->put(NM(84), (less(({ const Value t202948[] = {Value(4.0)}; call(r4_85644, undefined, t202948, uint32_t(1)); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); Value{t202945}; })}; invoke(t202943, NM(579), SITE(128232), t202944, uint32_t(3)); }); });
if (less(({ const Value t202949[] = {Value(5.0)}; call(r4_85644, undefined, t202949, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202950 = K2_85641; ({ const Value t202951[] = {Value((num(X_85647) - (dir_85645 * 0.7))), get(q2_85642, NM(522), SITE(128233)), ({ Obj* t202952 = object(4); copyInto(t202952, ({ const Value t202953 = K2_85641; ({ const Value t202954[] = {add(get(q2_85642, NM(532), SITE(128234)), Value(3.0))}; invoke(t202953, NM(578), SITE(128235), t202954, uint32_t(1)); }); })); t202952->put(NM(784), Value((u_85646 * 6.0))); t202952->put(NM(370), Value(dir_85645)); t202952->put(NM(152), Value(0.62)); Value{t202952}; })}; invoke(t202950, NM(579), SITE(128236), t202951, uint32_t(3)); }); });
}
if (less(get(get(K2_85641, NM(504), SITE(128237)), NM(542), SITE(128238)), Value(0.15), 1)) {
{
(void)({ const Value t202955 = P15_85651; ({ const Value t202956[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t202957[] = {element(G.FRUIT3_3260, k_85653)}; call(f3_85652, undefined, t202957, uint32_t(1)); })}; invoke(t202955, NM(722), SITE(128239), t202956, uint32_t(2)); }); });
(void)({ const Value t202958 = P15_85651; ({ const Value t202959[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t202958, NM(210), SITE(128240), t202959, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// room 103532
Value w14112(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(1096)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// fumaroles 104596
Value w14167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86048 = c[0]; Value i_86049 = c[1]; Value T6_86050 = c[2]; 
Value P15_86051 = ({ const Value t204146[] = {K2_86048, T6_86050, Value(1.0), Value(2.0)}; call(G.P0_3278, undefined, t204146, uint32_t(4)); }); const Value t204147 = T6_86050; needObject(t204147); Value r4_86052 = get(t204147, NM(61), SITE(128948)); const Value t204148 = K2_86048; needObject(t204148); Value c2_86053 = get(t204148, NM(186), SITE(128949)); Value L5_86054 = get(t204148, NM(207), SITE(128950)); Value time_86055 = get(t204148, NM(507), SITE(128951));
(void)({ const Value t204149 = P15_86051; ({ const Value t204150[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t204151 = T6_86050; ({ const Value t204152[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t204151, NM(484), SITE(128952), t204152, uint32_t(1)); }); })}; invoke(t204149, NM(487), SITE(128953), t204150, uint32_t(2)); }); });
{ double e_86056 = 0.0;
for (; (e_86056 < 7.0); (e_86056 = (e_86056 + 1.0))) {
(void)({ const Value t204154 = P15_86051; ({ const Value t204155[] = {({ const Value t204156[] = {({ Value t204157 = get(i_86049, NM(516), SITE(128954)); add(t204157, Value(e_86056)); }), Value(({ double t204159 = ((-21.0) + (e_86056 * 7.0)); (t204159 + (2.0 * num(({ const Value t204158[] = {Value(e_86056)}; call(r4_86052, undefined, t204158, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t204160[] = {Value((10.0 + e_86056))}; call(r4_86052, undefined, t204160, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_3211, undefined, t204156, uint32_t(7)); }), ({ const Value t204161 = T6_86050; ({ const Value t204162[] = {(truthy(double(i32(e_86056) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t204161, NM(484), SITE(128955), t204162, uint32_t(1)); }); }), Value(false)}; invoke(t204154, NM(487), SITE(128956), t204155, uint32_t(3)); }); });
} }
{ double e_86057 = 0.0;
for (; (e_86057 < 14.0); (e_86057 = (e_86057 + 1.0))) {
{
double a2_86058 = ({ double t204165 = ((-30.0) + (e_86057 * 4.6)); (t204165 + (2.0 * num(({ const Value t204164[] = {Value((20.0 + e_86057))}; call(r4_86052, undefined, t204164, uint32_t(1)); })))); }); double s2_86059 = (0.7 + (1.5 * num(({ const Value t204166[] = {Value((40.0 + e_86057))}; call(r4_86052, undefined, t204166, uint32_t(1)); }))));
(void)({ const Value t204167 = P15_86051; ({ const Value t204168[] = {listed({listed({Value((a2_86058 - (s2_86059 * 1.3))), Value((-0.2))}), listed({Value((a2_86058 - (s2_86059 * 0.9))), Value((s2_86059 * 0.5))}), listed({Value((a2_86058 - (s2_86059 * 0.3))), Value((s2_86059 * (0.7 + (0.5 * num(({ const Value t204169[] = {Value((60.0 + e_86057))}; call(r4_86052, undefined, t204169, uint32_t(1)); }))))))}), listed({Value((a2_86058 + (s2_86059 * 0.4))), Value((s2_86059 * 0.8))}), listed({Value((a2_86058 + (s2_86059 * 0.9))), Value((s2_86059 * 0.3))}), listed({Value((a2_86058 + (s2_86059 * 1.4))), Value((-0.2))})}), ({ const Value t204170 = T6_86050; ({ const Value t204171[] = {(truthy(double(i32(e_86057) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t204170, NM(484), SITE(128957), t204171, uint32_t(1)); }); }), Value(false)}; invoke(t204167, NM(487), SITE(128958), t204168, uint32_t(3)); }); });
}
} }
{ double j_86060 = 0.0;
for (; (j_86060 < 4.0); (j_86060 = (j_86060 + 1.0))) {
{ double e_86061 = 0.0;
for (; (e_86061 < 7.0); (e_86061 = (e_86061 + 1.0))) {
{
Value u_86062 = ({ double t204174 = e_86061; f379(time_86055, 0.1, t204174, Value(7.0), Value((j_86060 * 0.13))); });
(void)({ Value t204187 = ({ const Value t204175 = P15_86051; ({ const Value t204176[] = {Value(({ double t204179 = ({ double t204177 = ((-20.0) + (j_86060 * 13.0)); (t204177 + ((9.0 * num(u_86062)) * num(u_86062))); }); (t204179 + (std::sin(({ double t204178 = (num(u_86062) * 6.0); (t204178 + j_86060); })) * 0.8)); }))}; invoke(t204175, NM(481), SITE(128959), t204176, uint32_t(1)); }); }); Value t204188 = ({ const Value t204180 = P15_86051; ({ const Value t204181[] = {Value((3.0 + (14.0 * num(u_86062))))}; invoke(t204180, NM(485), SITE(128960), t204181, uint32_t(1)); }); }); double t204189 = ({ double t204182 = (1.0 + (4.4 * num(u_86062))); (t204182 * num(get(T6_86050, NM(302), SITE(128961)))); }); Value t204190 = ({ const Value t204183 = K2_86048; ({ const Value t204184[] = {get(L5_86054, NM(506), SITE(128962)), G.WHITE15_3274, Value((0.3 + (0.4 * num(get(L5_86054, NM(502), SITE(128963))))))}; invoke(t204183, NM(480), SITE(128964), t204184, uint32_t(3)); }); }); double t204191 = ({ double t204186 = (0.55 * (1.0 - num(u_86062))); (t204186 * num(({ const Value t204185[] = {u_86062, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t204185, uint32_t(3)); }))); }); f417(c2_86053, t204187, t204188, t204189, t204190, Value(t204191), Value(e_86061)); });
}
} }
} }
return undefined;
}
// hillvilla 104630
Value w14170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86080 = c[0]; Value i_86081 = c[1]; Value T6_86082 = c[2]; 
const Value t204238 = T6_86082; needObject(t204238); Value r4_86083 = get(t204238, NM(61), SITE(128986)); double k_86084 = double(i32((num(({ const Value t204239[] = {Value(1.0)}; call(r4_86083, undefined, t204239, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86085 = ({ const Value t204240[] = {K2_86080, T6_86082, Value((less(({ const Value t204241[] = {Value(2.0)}; call(r4_86083, undefined, t204241, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3278, undefined, t204240, uint32_t(4)); }); const Value t204242 = K2_86080; needObject(t204242); Value c2_86086 = get(t204242, NM(186), SITE(128987)); Value wall6_86087 = ({ const Value t204243 = T6_86082; ({ const Value t204244[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_86084)}; invoke(t204243, NM(484), SITE(128988), t204244, uint32_t(1)); }); }); Value beam2_86088 = ({ const Value t204245 = T6_86082; ({ const Value t204246[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t204245, NM(484), SITE(128989), t204246, uint32_t(1)); }); }); Value roof6_86089 = ({ const Value t204247 = T6_86082; ({ const Value t204248[] = {({ Value t204250 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t204250, double(i32((num(({ const Value t204249[] = {Value(3.0)}; call(r4_86083, undefined, t204249, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204247, NM(484), SITE(128990), t204248, uint32_t(1)); }); }); Value stone3_86090 = ({ const Value t204251 = T6_86082; ({ const Value t204252[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204251, NM(484), SITE(128991), t204252, uint32_t(1)); }); });
(void)({ const Value t204253 = P15_86085; ({ const Value t204254[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_86090}; invoke(t204253, NM(488), SITE(128992), t204254, uint32_t(5)); }); });

(void)({ const Value t204255 = P15_86085; ({ const Value t204256[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_86084 == 2.0) ? stone3_86090 : wall6_86087)}; invoke(t204255, NM(488), SITE(128993), t204256, uint32_t(5)); }); });
(void)({ const Value t204257 = P15_86085; ({ const Value t204258[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof6_86089}; invoke(t204257, NM(487), SITE(128994), t204258, uint32_t(2)); }); });
{ double e_86096 = 0.0;
for (; (e_86096 < 7.0); (e_86096 = (e_86096 + 1.0))) {
if (!(e_86096 == 3.0)) {
(void)({ const Value t204260 = P15_86085; ({ const Value t204261[] = {Value(((-10.0) + (e_86096 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t204262[] = {K2_86080, ({ const Value t204263[] = {Value((10.0 + e_86096))}; call(r4_86083, undefined, t204263, uint32_t(1)); })}; call(G.pane7_3197, undefined, t204262, uint32_t(2)); })}; invoke(t204260, NM(488), SITE(128995), t204261, uint32_t(5)); }); });
}
} }
(void)({ const Value t204264 = P15_86085; ({ const Value t204265[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_86088}; invoke(t204264, NM(488), SITE(128996), t204265, uint32_t(5)); }); });
for (Walk t204266(listed({Value((-7.0)), Value(8.0)})); t204266.next();) { Value a2_86097 = t204266.now();
{
(void)({ const Value t204267 = P15_86085; ({ const Value t204268[] = {a2_86097, Value(7.6), Value(1.2), Value(3.0), stone3_86090}; invoke(t204267, NM(488), SITE(128997), t204268, uint32_t(5)); }); });
{ double e_86098 = 0.0;
for (; (e_86098 < 4.0); (e_86098 = (e_86098 + 1.0))) {
{
Value u_86099 = ({ Value t204270 = get(K2_86080, NM(507), SITE(128998)); f379(t204270, 0.09, e_86098, Value(4.0), undefined); });
if (({ bool t204272 = less(a2_86097, Value(0.0), 1); (t204272 == less(({ const Value t204271[] = {Value(5.0)}; call(r4_86083, undefined, t204271, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t204281 = ({ const Value t204273 = P15_86085; ({ const Value t204274[] = {({ Value t204275 = add(a2_86097, Value(0.6)); add(t204275, Value(((4.0 * num(u_86099)) * num(u_86099)))); })}; invoke(t204273, NM(481), SITE(128999), t204274, uint32_t(1)); }); }); Value t204282 = ({ const Value t204276 = P15_86085; ({ const Value t204277[] = {Value((10.9 + (5.0 * num(u_86099))))}; invoke(t204276, NM(485), SITE(129000), t204277, uint32_t(1)); }); }); double t204283 = ({ double t204278 = (0.35 + (1.4 * num(u_86099))); (t204278 * num(get(T6_86082, NM(302), SITE(129001)))); }); Value t204284 = ({ const Value t204279 = K2_86080; ({ const Value t204280[] = {get(get(K2_86080, NM(207), SITE(129002)), NM(506), SITE(129003)), G.WHITE15_3274, Value(0.3)}; invoke(t204279, NM(480), SITE(129004), t204280, uint32_t(3)); }); }); double t204285 = (0.34 * (1.0 - num(u_86099))); f417(c2_86086, t204281, t204282, t204283, t204284, Value(t204285), Value(e_86098)); });
}
}
} }
}
}
(void)f14171(((-6.4) + (1.5 * num(({ const Value t204286[] = {Value(6.0)}; call(r4_86083, undefined, t204286, uint32_t(1)); })))), 3.0, ((k_86084 == 1.0) ? 0.7 : 3.4), 3.4, P15_86085, wall6_86087, k_86084, beam2_86088, T6_86082, roof6_86089, K2_86080, r4_86083);
if (!(k_86084 == 1.0)) {
(void)f14171((6.0 - (2.0 * num(({ const Value t204287[] = {Value(7.0)}; call(r4_86083, undefined, t204287, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_86085, wall6_86087, k_86084, beam2_86088, T6_86082, roof6_86089, K2_86080, r4_86083);
} else {
{
(void)({ const Value t204288 = P15_86085; ({ const Value t204289[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_86088}; invoke(t204288, NM(488), SITE(129005), t204289, uint32_t(5)); }); });
(void)({ const Value t204290 = P15_86085; ({ const Value t204291[] = {({ const Value t204292 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t204293[] = {Value(function(w14172, "", 1, {}, 2))}; invoke(t204292, NM(16), SITE(129006), t204293, uint32_t(1)); }); }), beam2_86088, Value(Jmax(1.0, (0.2 * num(get(T6_86082, NM(302), SITE(129007))))))}; invoke(t204290, NM(210), SITE(129008), t204291, uint32_t(3)); }); });
}
}
{ double e_86101 = 0.0;
for (; (e_86101 < 8.0); (e_86101 = (e_86101 + 1.0))) {
(void)({ const Value t204295 = P15_86085; ({ const Value t204296[] = {({ const Value t204297[] = {({ Value t204298 = get(i_86081, NM(516), SITE(129009)); add(t204298, Value(e_86101)); }), Value(((-15.5) + (e_86101 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_3211, undefined, t204297, uint32_t(7)); }), ({ const Value t204299 = T6_86082; ({ const Value t204300[] = {({ Value t204301 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t204301, Jmod(e_86101, 4.0)); })}; invoke(t204299, NM(484), SITE(129010), t204300, uint32_t(1)); }); }), Value(false)}; invoke(t204295, NM(487), SITE(129011), t204296, uint32_t(3)); }); });
} }
if (less(get(get(K2_86080, NM(207), SITE(129012)), NM(65), SITE(129013)), Value(0.01), 1)) {
(void)({ const Value t204302[] = {K2_86080, P15_86085, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t204302, uint32_t(6)); });
}
return undefined;
}
// villagemosque 104921
Value w14198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86308 = c[0]; Value i_86309 = c[1]; Value T6_86310 = c[2]; 
const Value t204909 = T6_86310; needObject(t204909); Value r4_86311 = get(t204909, NM(61), SITE(129383)); Value P15_86312 = ({ const Value t204910[] = {K2_86308, T6_86310, Value((less(({ const Value t204911[] = {Value(1.0)}; call(r4_86311, undefined, t204911, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3278, undefined, t204910, uint32_t(4)); }); Value wall6_86313 = ({ const Value t204912 = T6_86310; ({ const Value t204913[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t204912, NM(484), SITE(129384), t204913, uint32_t(1)); }); }); Value green5_86314 = ({ const Value t204914 = T6_86310; ({ const Value t204915[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t204914, NM(484), SITE(129385), t204915, uint32_t(1)); }); }); Value gold2_86315 = ({ const Value t204916 = T6_86310; ({ const Value t204917[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t204916, NM(484), SITE(129386), t204917, uint32_t(1)); }); }); bool old3_86316 = less(({ const Value t204918[] = {Value(2.0)}; call(r4_86311, undefined, t204918, uint32_t(1)); }), Value(0.5), 0); const Value t204919 = K2_86308; needObject(t204919); Value L5_86317 = get(t204919, NM(207), SITE(129387));
(void)({ const Value t204920 = P15_86312; ({ const Value t204921[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t204922 = T6_86310; ({ const Value t204923[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t204922, NM(484), SITE(129388), t204923, uint32_t(1)); }); })}; invoke(t204920, NM(488), SITE(129389), t204921, uint32_t(5)); }); });
(void)({ const Value t204924 = P15_86312; ({ const Value t204925[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall6_86313}; invoke(t204924, NM(488), SITE(129390), t204925, uint32_t(5)); }); });
{ double e_86319 = 0.0;
for (; (e_86319 < 5.0); (e_86319 = (e_86319 + 1.0))) {
{
double a3_86320 = ((-7.0) + (e_86319 * 3.5));
(void)({ const Value t204927 = P15_86312; ({ const Value t204928[] = {listed({listed({Value((a3_86320 - 1.0)), Value(0.6)}), listed({Value((a3_86320 - 1.0)), Value(2.6)}), listed({Value((a3_86320 - 0.9)), Value(3.6), Value(a3_86320), Value(4.0)}), listed({Value((a3_86320 + 0.9)), Value(3.6), Value((a3_86320 + 1.0)), Value(2.6)}), listed({Value((a3_86320 + 1.0)), Value(0.6)})}), ((e_86319 == 2.0) ? ({ const Value t204929 = T6_86310; ({ const Value t204930[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t204929, NM(484), SITE(129391), t204930, uint32_t(1)); }); }) : ({ const Value t204931[] = {K2_86308, Value((0.1 + (0.1 * e_86319)))}; call(G.pane7_3197, undefined, t204931, uint32_t(2)); }))}; invoke(t204927, NM(722), SITE(129392), t204928, uint32_t(2)); }); });
}
} }
(void)({ const Value t204932 = P15_86312; ({ const Value t204933[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green5_86314}; invoke(t204932, NM(488), SITE(129393), t204933, uint32_t(5)); }); });
if (old3_86316) {
for (Walk t204934(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t204934.next();) { const Value t204935 = listOf(t204934.now()); Value w_86321 = element(t204935, 0.0); Value y_86322 = element(t204935, 1.0); Value h4_86323 = element(t204935, 2.0);
{
(void)({ const Value t204936 = P15_86312; ({ const Value t204937[] = {listed({listed({Value((-num(w_86321))), y_86322}), listed({Value(((-num(w_86321)) * 0.4)), add(y_86322, h4_86323)}), listed({Value((num(w_86321) * 0.4)), add(y_86322, h4_86323)}), listed({w_86321, y_86322})}), green5_86314}; invoke(t204936, NM(487), SITE(129394), t204937, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t204938 = P15_86312; ({ const Value t204939[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall6_86313}; invoke(t204938, NM(488), SITE(129395), t204939, uint32_t(5)); }); });
(void)({ const Value t204940 = P15_86312; ({ const Value t204941[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_86315}; invoke(t204940, NM(722), SITE(129396), t204941, uint32_t(2)); }); });
}
}
(void)({ const Value t204942 = P15_86312; ({ const Value t204943[] = {listed({listed({listed({Value(0.0), Value((old3_86316 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_86316 ? 14.0 : 13.4))})})}), gold2_86315, Value(1.3)}; invoke(t204942, NM(210), SITE(129397), t204943, uint32_t(3)); }); });
double a2_86318 = 13.0;
(void)({ const Value t204944 = P15_86312; ({ const Value t204945[] = {Value((a2_86318 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall6_86313}; invoke(t204944, NM(488), SITE(129398), t204945, uint32_t(5)); }); });
(void)({ const Value t204946 = P15_86312; ({ const Value t204947[] = {Value((a2_86318 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green5_86314}; invoke(t204946, NM(488), SITE(129399), t204947, uint32_t(5)); }); });
(void)({ const Value t204948 = P15_86312; ({ const Value t204949[] = {Value((a2_86318 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall6_86313}; invoke(t204948, NM(488), SITE(129400), t204949, uint32_t(5)); }); });
(void)({ const Value t204950 = P15_86312; ({ const Value t204951[] = {listed({listed({Value((a2_86318 - 1.1)), Value(15.6)}), listed({Value((a2_86318 - 1.2)), Value(17.2), Value(a2_86318), Value(18.4)}), listed({Value((a2_86318 + 1.2)), Value(17.2), Value((a2_86318 + 1.1)), Value(15.6)})}), (old3_86316 ? green5_86314 : gold2_86315)}; invoke(t204950, NM(722), SITE(129401), t204951, uint32_t(2)); }); });
(void)({ const Value t204952[] = {K2_86308, P15_86312, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t204953 = T6_86310; ({ const Value t204954[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204953, NM(484), SITE(129402), t204954, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204952, uint32_t(6)); });
if (less(get(L5_86317, NM(65), SITE(129403)), Value(0.01), 1)) {
{
(void)({ const Value t204955[] = {K2_86308, ({ const Value t204956 = P15_86312; ({ const Value t204957[] = {Value(0.0)}; invoke(t204956, NM(481), SITE(129404), t204957, uint32_t(1)); }); }), ({ const Value t204958 = P15_86312; ({ const Value t204959[] = {Value(5.0)}; invoke(t204958, NM(485), SITE(129405), t204959, uint32_t(1)); }); }), Value((14.0 * num(get(T6_86310, NM(302), SITE(129406))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L5_86317, NM(65), SITE(129407)))))}; call(G.glow3_3199, undefined, t204955, uint32_t(6)); });
(void)({ const Value t204960[] = {K2_86308, P15_86312, listed({listed({listed({Value((a2_86318 - 1.7)), Value(12.9)}), listed({Value((a2_86318 + 1.7)), Value(12.9)})})}), get(G.NEON3_3193, NM(97), SITE(129408)), Value(1.2)}; call(G.tube6_3200, undefined, t204960, uint32_t(5)); });
(void)({ const Value t204961[] = {K2_86308, P15_86312, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM16_3275, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t204961, uint32_t(6)); });
}
}
return undefined;
}
// tukrank 105307
Value w14229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86579 = c[0]; Value q2_86580 = c[1]; Value T6_86581 = c[2]; 
double n3_86582 = (3.0 + double(i32((num(({ const Value t205725 = T6_86581; ({ const Value t205726[] = {Value(1.0)}; invoke(t205725, NM(61), SITE(129910), t205726, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_86583 = 0.0;
for (; (e_86583 < n3_86582); (e_86583 = (e_86583 + 1.0))) {
(void)({ const Value t205728 = K2_86579; ({ const Value t205729[] = {made(SHAPE(2097), {TX(175), ({ const Value t205730[] = {get(K2_86579, NM(515), SITE(129911)), get(q2_86580, NM(103), SITE(129912))}; call(G.tukAt_1191, undefined, t205730, uint32_t(2)); }), ({ Value t205731 = get(q2_86580, NM(532), SITE(129913)); add(t205731, Value(e_86583)); }), ({ Value t205732 = get(q2_86580, NM(103), SITE(129914)); add(t205732, Value(((e_86583 - (n3_86582 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(4.2), ({ Value t205734 = listed({TX(13121), TX(13133), TX(13134), TX(13132), TX(13187)}); element(t205734, Jmod(double(i32(num(({ Value t205733 = get(q2_86580, NM(532), SITE(129915)); add(t205733, Value(e_86583)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86580, NM(522), SITE(129916)), ({ const Value t205735[] = {K2_86579, q2_86580}; call(G.verge3_3302, undefined, t205735, uint32_t(2)); })}; invoke(t205728, NM(1604), SITE(129917), t205729, uint32_t(3)); }); });
} }
(void)({ const Value t205736 = K2_86579; ({ const Value t205737[] = {Value(((num(get(q2_86580, NM(103), SITE(129918))) - (n3_86582 * 2.4)) - 1.0)), get(q2_86580, NM(522), SITE(129919)), ({ Obj* t205738 = object(4); copyInto(t205738, ({ const Value t205739 = K2_86579; ({ const Value t205740[] = {get(q2_86580, NM(532), SITE(129920))}; invoke(t205739, NM(578), SITE(129921), t205740, uint32_t(1)); }); })); t205738->put(NM(361), TX(1324)); t205738->put(NM(818), TX(1501)); t205738->put(NM(370), Value(1.0)); Value{t205738}; })}; invoke(t205736, NM(579), SITE(129922), t205737, uint32_t(3)); }); });
(void)({ const Value t205741 = K2_86579; ({ const Value t205742[] = {Value(((num(get(q2_86580, NM(103), SITE(129923))) - (n3_86582 * 2.4)) - 2.6)), get(q2_86580, NM(522), SITE(129924)), ({ Obj* t205743 = object(3); copyInto(t205743, ({ const Value t205744 = K2_86579; ({ const Value t205745[] = {add(get(q2_86580, NM(532), SITE(129925)), Value(1.0))}; invoke(t205744, NM(578), SITE(129926), t205745, uint32_t(1)); }); })); t205743->put(NM(361), TX(636)); t205743->put(NM(370), Value(1.0)); Value{t205743}; })}; invoke(t205741, NM(579), SITE(129927), t205742, uint32_t(3)); }); });
return undefined;
}
// surfers 106033
Value w14270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86841 = c[0]; Value i_86842 = c[1]; Value T6_86843 = c[2]; 
Value m3_86844 = get(T6_86843, NM(302), SITE(130214)); Value y_86845 = ({ const Value t206273 = K2_86841; ({ const Value t206274[] = {Value(0.0), get(i_86842, NM(522), SITE(130215))}; invoke(t206273, NM(524), SITE(130216), t206274, uint32_t(2)); }); });
{ double j_86846 = 0.0;
for (; (j_86846 < 5.0); (j_86846 = (j_86846 + 1.0))) {
{
double u_86847 = Jmod(({ double t206276 = (num(get(K2_86841, NM(507), SITE(130217))) / 14.0); (t206276 + (j_86846 * 0.31)); }), 1.0); bool ride6_86848 = ((j_86846 < 2.0) && (u_86847 < 0.5)); Value X_86849 = ({ Value t206278 = ({ Value t206277 = get(i_86842, NM(103), SITE(130218)); add(t206277, Value(((j_86846 - 2.0) * 16.0))); }); add(t206278, Value((ride6_86848 ? ((((u_86847 * 2.0) - 0.5) * 34.0) * (truthy(j_86846) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_86850 = ({ const Value t206279[] = {K2_86841, ({ const Value t206280 = K2_86841; ({ const Value t206281[] = {X_86849, get(i_86842, NM(522), SITE(130219))}; invoke(t206280, NM(523), SITE(130220), t206281, uint32_t(2)); }); }), add(y_86845, Value((ride6_86848 ? 0.0 : (0.6 * std::sin(num(({ Value t206282 = get(K2_86841, NM(507), SITE(130221)); add(t206282, Value(j_86846)); }))))))), m3_86844, get(T6_86843, NM(49), SITE(130222)), Value((truthy(j_86846) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t206279, uint32_t(6)); }); Value a2_86851 = get(get(K2_86841, NM(186), SITE(130223)), NM(30), SITE(130224));
if (ride6_86848) {
(void)({ Value t206287 = get(K2_86841, NM(186), SITE(130225)); ({ const double t206286 = ({ double t206285 = (num(a2_86851) * num(({ const Value t206283[] = {Value(u_86847), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t206283, uint32_t(3)); }))); (t206285 * num(({ const Value t206284[] = {Value(u_86847), Value(0.5), Value(0.45)}; call(G.ease_267, undefined, t206284, uint32_t(3)); }))); }); set(t206287, NM(30), Value(t206286), SITE(130226)); t206286; }); });
}
(void)({ const Value t206288 = P15_86850; ({ const Value t206289[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t206290 = T6_86843; ({ const Value t206291[] = {({ Value t206292 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t206292, Jmod(j_86846, 3.0)); })}; invoke(t206290, NM(484), SITE(130227), t206291, uint32_t(1)); }); })}; invoke(t206288, NM(722), SITE(130228), t206289, uint32_t(2)); }); });
Value q2_86852 = ({ const Value t206293 = T6_86843; ({ const Value t206294[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t206293, NM(484), SITE(130229), t206294, uint32_t(1)); }); });
if (ride6_86848) {
{
(void)({ const Value t206295 = P15_86850; ({ const Value t206296[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_86852, Value(Jmax(1.2, (0.2 * num(m3_86844))))}; invoke(t206295, NM(210), SITE(130230), t206296, uint32_t(3)); }); });
(void)({ const Value t206297 = P15_86850; ({ const Value t206298[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t206299 = T6_86843; ({ const Value t206300[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t206299, NM(484), SITE(130231), t206300, uint32_t(1)); }); }), Value(false)}; invoke(t206297, NM(349), SITE(130232), t206298, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t206301 = P15_86850; ({ const Value t206302[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_86852, Value(Jmax(1.4, (0.3 * num(m3_86844))))}; invoke(t206301, NM(210), SITE(130233), t206302, uint32_t(3)); }); });
(void)({ const Value t206303 = P15_86850; ({ const Value t206304[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t206305 = T6_86843; ({ const Value t206306[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t206305, NM(484), SITE(130234), t206306, uint32_t(1)); }); }), Value(false)}; invoke(t206303, NM(349), SITE(130235), t206304, uint32_t(5)); }); });
}
}
(void)({ const Value t206307 = a2_86851; set(get(K2_86841, NM(186), SITE(130236)), NM(30), t206307, SITE(130237)); t206307; });
}
} }
return undefined;
}
// function 106340
Value w14302(const Call& c) { (void)c;   const Value K2_87068 = c.fn->held_()[0]; const Value i_87069 = c.fn->held_()[1];   
{ double e_87086 = 0.0;
for (; (e_87086 < 4.0); (e_87086 = (e_87086 + 1.0))) {
(void)({ double t207049 = ({ double t207047 = (num(get(i_87069, NM(103), SITE(130628))) - 20.0); (t207047 + (e_87086 * 13.0)); }); double t207050 = (num(get(i_87069, NM(522), SITE(130629))) - 2.0); Value t207051 = ({ Value t207048 = get(i_87069, NM(516), SITE(130630)); add(t207048, Value(e_87086)); }); f3278(K2_87068, Value(t207049), Value(t207050), t207051, Value((truthy(double(i32(e_87086) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// kind2 108420
Value w14466(const Call& c) { (void)c;     Value K2_87752 = c[0]; Value X_87753 = c[1]; 
return get(({ Value t208780 = get(K2_87752, NM(619), SITE(131681)); element(t208780, get(({ const Value t208778 = get(K2_87752, NM(515), SITE(131682)); ({ const Value t208779[] = {X_87753}; invoke(t208778, NM(455), SITE(131683), t208779, uint32_t(1)); }); }), NM(199), SITE(131684))); }), NM(256), SITE(131685));
}
// species 109184
Value w14540(const Call& c) { (void)c;     Value r4_87999 = c[0]; 
return (less(r4_87999, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87999, Value(0.62), 0) ? listed({TX(34), Value(6.0), Value(12.0)}) : (less(r4_87999, Value(0.8), 0) ? listed({TX(1494), Value(2.4), Value(4.4)}) : listed({TX(13314), Value(1.0), Value(2.4)}))));
}
// boat2 109543
Value w14554(const Call& c) { (void)c;     Value K2_88025 = c[0]; Value P15_88026 = c[1]; Value a2_88027 = c[2]; Value w_88028 = c[3]; Value col_88029 = c[4]; Value t209298 = c[5]; if (t209298.undef()) t209298 = Value(object()); Value o_88030 = t209298; 
double h4_88031 = ((num(({ const Value t209299 = get(o_88030, NM(227), SITE(131952)); truthy(t209299) ? t209299 : Value(0.8); })) * num(w_88028)) * 0.13);
(void)({ const Value t209300 = P15_88026; ({ const Value t209301[] = {listed({listed({Value((num(a2_88027) - (num(w_88028) / 2.0))), Value(0.1)}), listed({Value((num(a2_88027) - (num(w_88028) * 0.52))), Value((h4_88031 * 0.95))}), listed({add(a2_88027, Value((num(w_88028) * 0.1))), Value(h4_88031), add(a2_88027, Value((num(w_88028) * 0.52))), Value((h4_88031 * 1.45))}), listed({add(a2_88027, Value((num(w_88028) * 0.44))), Value((h4_88031 * 0.4)), add(a2_88027, Value((num(w_88028) * 0.34))), Value(0.02)}), listed({a2_88027, Value((-0.06)), Value((num(a2_88027) - (num(w_88028) / 2.0))), Value(0.1)})}), col_88029}; invoke(t209300, NM(722), SITE(131953), t209301, uint32_t(2)); }); });
(void)({ const Value t209302 = P15_88026; ({ const Value t209303[] = {listed({listed({listed({Value((num(a2_88027) - (num(w_88028) * 0.51))), Value((h4_88031 * 0.62))}), listed({add(a2_88027, Value((num(w_88028) * 0.1))), Value((h4_88031 * 0.66))}), listed({add(a2_88027, Value((num(w_88028) * 0.47))), Value((h4_88031 * 1.02))})})}), ({ const Value t209304 = K2_88025; ({ const Value t209305[] = {({ const Value t209306 = K2_88025; ({ const Value t209307[] = {({ const Value t209308 = get(K2_88025, NM(207), SITE(131954)); ({ const Value t209309[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t209308, NM(193), SITE(131955), t209309, uint32_t(1)); }); }), get(get(K2_88025, NM(207), SITE(131956)), NM(104), SITE(131957)), Value(0.15)}; invoke(t209306, NM(480), SITE(131958), t209307, uint32_t(3)); }); }), Value(0.8)}; invoke(t209304, NM(479), SITE(131959), t209305, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_88026, NM(302), SITE(131960))))))}; invoke(t209302, NM(210), SITE(131961), t209303, uint32_t(3)); }); });
if (less(get(P15_88026, NM(302), SITE(131962)), Value(3.0), 1)) {
(void)({ const Value t209310 = P15_88026; ({ const Value t209311[] = {listed({listed({Value((num(a2_88027) - (num(w_88028) * 0.52))), Value((h4_88031 * 0.4))}), listed({Value((num(a2_88027) - (num(w_88028) * 0.57))), Value((h4_88031 * 0.4))}), listed({Value((num(a2_88027) - (num(w_88028) * 0.57))), Value((h4_88031 * 1.4))}), listed({Value((num(a2_88027) - (num(w_88028) * 0.52))), Value((h4_88031 * 1.35))})}), ({ const Value t209312 = K2_88025; ({ const Value t209313[] = {({ const Value t209314 = K2_88025; ({ const Value t209315[] = {({ const Value t209316 = get(K2_88025, NM(207), SITE(131963)); ({ const Value t209317[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t209316, NM(193), SITE(131964), t209317, uint32_t(1)); }); }), get(get(K2_88025, NM(207), SITE(131965)), NM(104), SITE(131966)), Value(0.15)}; invoke(t209314, NM(480), SITE(131967), t209315, uint32_t(3)); }); })}; invoke(t209312, NM(479), SITE(131968), t209313, uint32_t(1)); }); }), Value(false)}; invoke(t209310, NM(487), SITE(131969), t209311, uint32_t(3)); }); });
}
return undefined;
}
// biglobster 110471
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88484 = c[0]; Value i_88485 = c[1]; Value T6_88486 = c[2]; 
Value P15_88487 = ({ const Value t210434[] = {K2_88484, i_88485, T6_88486}; call(G.begin_3445, undefined, t210434, uint32_t(3)); }); Value mat5_88488 = ({ const Value t210435[] = {K2_88484}; call(G.near6_3195, undefined, t210435, uint32_t(1)); }); Value red_88489 = ({ const Value t210436[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_88488, undefined, t210436, uint32_t(1)); }); Value dk_88490 = ({ const Value t210437[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_88488, undefined, t210437, uint32_t(1)); }); const Value t210438 = K2_88484; needObject(t210438); Value L5_88491 = get(t210438, NM(207), SITE(132598));
(void)({ const Value t210439 = P15_88487; ({ const Value t210440[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t210441[] = {element(G.PASTEL_3438, 2.0)}; call(mat5_88488, undefined, t210441, uint32_t(1)); })}; invoke(t210439, NM(488), SITE(132599), t210440, uint32_t(5)); }); });
(void)({ const Value t210442 = P15_88487; ({ const Value t210443[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t210444[] = {element(G.TIN4_3443, 0.0)}; call(mat5_88488, undefined, t210444, uint32_t(1)); })}; invoke(t210442, NM(487), SITE(132600), t210443, uint32_t(2)); }); });
(void)({ const Value t210445 = P15_88487; ({ const Value t210446[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t210447[] = {K2_88484, Value(0.2)}; call(G.pane7_3197, undefined, t210447, uint32_t(2)); })}; invoke(t210445, NM(488), SITE(132601), t210446, uint32_t(5)); }); });
(void)({ const Value t210448 = P15_88487; ({ const Value t210449[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t210450[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_88488, undefined, t210450, uint32_t(1)); })}; invoke(t210448, NM(488), SITE(132602), t210449, uint32_t(5)); }); });
(void)({ const Value t210451 = P15_88487; ({ const Value t210452[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t210453[] = {K2_88484, Value(0.6)}; call(G.pane7_3197, undefined, t210453, uint32_t(2)); })}; invoke(t210451, NM(488), SITE(132603), t210452, uint32_t(5)); }); });
(void)({ const Value t210454 = P15_88487; ({ const Value t210455[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t210456[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_88488, undefined, t210456, uint32_t(1)); })}; invoke(t210454, NM(488), SITE(132604), t210455, uint32_t(5)); }); });
(void)({ const Value t210457 = P15_88487; ({ const Value t210458[] = {TX(13355), Value(12.5), Value(3.08), Value(0.5), ({ const Value t210459 = K2_88484; ({ const Value t210460[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t210459, NM(479), SITE(132605), t210460, uint32_t(1)); }); })}; invoke(t210457, NM(39), SITE(132606), t210458, uint32_t(5)); }); });
(void)({ const Value t210461 = P15_88487; ({ const Value t210462[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t210463[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_88488, undefined, t210463, uint32_t(1)); })}; invoke(t210461, NM(488), SITE(132607), t210462, uint32_t(5)); }); });
(void)({ const Value t210464 = P15_88487; ({ const Value t210465[] = {({ const Value t210466 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t210467[] = {Value(function(w14627, "", 1, {}, 2))}; invoke(t210466, NM(206), SITE(132608), t210467, uint32_t(1)); }); }), dk_88490, Value(Jmax(1.4, (0.2 * num(get(P15_88487, NM(302), SITE(132609))))))}; invoke(t210464, NM(210), SITE(132610), t210465, uint32_t(3)); }); });
(void)({ const Value t210468 = P15_88487; ({ const Value t210469[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_88489}; invoke(t210468, NM(722), SITE(132611), t210469, uint32_t(2)); }); });
(void)({ const Value t210470 = P15_88487; ({ const Value t210471[] = {({ const Value t210472 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t210473[] = {Value(function(w14628, "", 1, {}, 2))}; invoke(t210472, NM(16), SITE(132612), t210473, uint32_t(1)); }); }), ({ const Value t210474 = K2_88484; ({ const Value t210475[] = {G.BLACK15_3436, Value(0.35)}; invoke(t210474, NM(479), SITE(132613), t210475, uint32_t(2)); }); }), Value(1.0)}; invoke(t210470, NM(210), SITE(132614), t210471, uint32_t(3)); }); });
(void)({ const Value t210476 = P15_88487; ({ const Value t210477[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_88489}; invoke(t210476, NM(487), SITE(132615), t210477, uint32_t(2)); }); });
(void)({ const Value t210478 = P15_88487; ({ const Value t210479[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_88489}; invoke(t210478, NM(487), SITE(132616), t210479, uint32_t(2)); }); });
(void)({ const Value t210480 = P15_88487; ({ const Value t210481[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_88490, Value(1.2)}; invoke(t210480, NM(210), SITE(132617), t210481, uint32_t(3)); }); });
(void)({ const Value t210482 = P15_88487; ({ const Value t210483[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_88489}; invoke(t210482, NM(487), SITE(132618), t210483, uint32_t(2)); }); });
(void)({ const Value t210484 = P15_88487; ({ const Value t210485[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t210486 = K2_88484; ({ const Value t210487[] = {G.BLACK15_3436, Value(0.3)}; invoke(t210486, NM(479), SITE(132619), t210487, uint32_t(2)); }); }), Value(0.8)}; invoke(t210484, NM(210), SITE(132620), t210485, uint32_t(3)); }); });
(void)({ const Value t210488 = P15_88487; ({ const Value t210489[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t210490 = K2_88484; ({ const Value t210491[] = {G.BLACK15_3436}; invoke(t210490, NM(479), SITE(132621), t210491, uint32_t(1)); }); }), Value(false)}; invoke(t210488, NM(349), SITE(132622), t210489, uint32_t(5)); }); });
for (Walk t210492(listed({Value((-13.0)), Value(22.0)})); t210492.next();) { Value x_88494 = t210492.now();
(void)({ double t210494 = double(i32(num(add(get(i_88485, NM(516), SITE(132623)), x_88494))) | i32(0.0)); f3307(K2_88484, P15_88487, x_88494, Value(8.4), Value(t210494), ({ const Value t210493[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88488, undefined, t210493, uint32_t(1)); }), undefined); });
}
(void)({ const Value t210495[] = {K2_88484, P15_88487, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM18_3435, Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t210495, uint32_t(6)); });
if (less(get(L5_88491, NM(65), SITE(132624)), Value(0.6), 0)) {
(void)({ const Value t210496 = K2_88484; ({ const Value t210497[] = {Value((num(get(i_88485, NM(103), SITE(132625))) - 3.0)), Value((num(get(i_88485, NM(522), SITE(132626))) - 2.4)), ({ Obj* t210498 = object(3); copyInto(t210498, ({ const Value t210499 = K2_88484; ({ const Value t210500[] = {get(i_88485, NM(516), SITE(132627))}; invoke(t210499, NM(578), SITE(132628), t210500, uint32_t(1)); }); })); t210498->put(NM(84), TX(1079)); t210498->put(NM(370), Value(1.0)); Value{t210498}; })}; invoke(t210496, NM(579), SITE(132629), t210497, uint32_t(3)); }); });
}
return undefined;
}
// R6 110854
Value f14656(double x_88739, double d_88740, double h4_88741, Value f3_88742, Value P15_88734, Value b_88736) { 
(void)({ const Value t211475 = P15_88734; ({ const Value t211476[] = {listed({listed({Value((x_88739 - d_88740)), Value(0.0)}), listed({Value((x_88739 - d_88740)), Value((h4_88741 * 0.84))}), listed({Value((x_88739 - (d_88740 * 0.4))), Value((h4_88741 * 0.93))}), listed({Value(x_88739), Value(h4_88741)}), listed({Value((x_88739 + (d_88740 * 0.4))), Value((h4_88741 * 0.93))}), listed({Value((x_88739 + d_88740)), Value((h4_88741 * 0.84))}), listed({Value((x_88739 + d_88740)), Value(0.0)})}), f3_88742}; invoke(t211475, NM(487), SITE(133208), t211476, uint32_t(2)); }); });
(void)({ const Value t211477 = P15_88734; ({ const Value t211478[] = {listed({listed({Value((x_88739 - d_88740)), Value(0.0)}), listed({Value((x_88739 - (d_88740 * 2.1))), Value(0.0)}), listed({Value((x_88739 - d_88740)), Value((h4_88741 * 0.14))})}), b_88736}; invoke(t211477, NM(487), SITE(133209), t211478, uint32_t(2)); }); });
(void)({ const Value t211479 = P15_88734; ({ const Value t211480[] = {listed({listed({Value((x_88739 + d_88740)), Value(0.0)}), listed({Value((x_88739 + (d_88740 * 2.1))), Value(0.0)}), listed({Value((x_88739 + d_88740)), Value((h4_88741 * 0.14))})}), b_88736}; invoke(t211479, NM(487), SITE(133210), t211480, uint32_t(2)); }); });
(void)({ const Value t211481 = P15_88734; ({ const Value t211482[] = {Value((x_88739 - d_88740)), Value((h4_88741 * 0.4)), Value((d_88740 * 2.0)), Value((h4_88741 * 0.06)), b_88736, Value(false)}; invoke(t211481, NM(488), SITE(133211), t211482, uint32_t(6)); }); });
(void)({ const Value t211483 = P15_88734; ({ const Value t211484[] = {Value((x_88739 - d_88740)), Value((h4_88741 * 0.7)), Value(d_88740), Value((h4_88741 * 0.06)), b_88736, Value(false)}; invoke(t211483, NM(488), SITE(133212), t211484, uint32_t(6)); }); });
return undefined;
}
// shade 111799
Value w14743(const Call& c) { (void)c;      
return undefined;
}
// S15 111827
Value w14747(const Call& c) { (void)c;     Value w_89323 = c[0]; Value d_89324 = c[1]; Value h4_89325 = c[2]; Value at19_89326 = c[3]; Value m3_89327 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_89323, d_89324, h4_89325}), at19_89326, m3_89327});
}
// function 112762
Value w14795(const Call& c) { (void)c;     Value __89618 = c[0]; Value e_89619 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_89619), 4.0) * 5.5))), Value(((num(e_89619) * 3.4) + 2.0))});
}
// function 112830
Value w14802(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_89652 = c.fn->held_()[0]; const Value P15_89655 = c.fn->held_()[1];  Value l_89663 = c[0]; Value e_89664 = c[1]; 
return ({ const Value t214038[] = {K2_89652, P15_89655, l_89663, Value(0.0), Value((17.6 - (num(e_89664) * 1.9))), Value(1.6), get(G.NEON3_3193, NM(1042), SITE(134825))}; call(G.neonText2_3201, undefined, t214038, uint32_t(7)); });
}
// D11 113268
double f14842(Value x_89976) { Globals& G = *now_; 
double a2_89977 = std::fabs(num(x_89976));
return ((a2_89977 < 183.0) ? 57.0 : ({ double t215096 = (57.0 * (1.0 - num(({ const Value t215094[] = {Value(a2_89977), Value(183.0), Value(2100.0)}; call(G.ease_267, undefined, t215094, uint32_t(3)); })))); (t215096 + (6.0 * num(({ const Value t215095[] = {Value(a2_89977), Value(1500.0), Value(2100.0)}; call(G.ease_267, undefined, t215095, uint32_t(3)); })))); }));
}
// species 114971
Value w15004(const Call& c) { (void)c;     Value r4_90754 = c[0]; 
return (less(r4_90754, Value(0.4), 0) ? listed({TX(13515), Value(6.0), Value(13.0)}) : (less(r4_90754, Value(0.62), 0) ? listed({TX(2243), Value(3.4), Value(6.0)}) : (less(r4_90754, Value(0.84), 0) ? listed({TX(2249), Value(5.0), Value(9.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// species 115050
Value w15009(const Call& c) { (void)c;     Value r4_90759 = c[0]; 
return (less(r4_90759, Value(0.7), 0) ? listed({TX(2243), Value(11.0), Value(18.0)}) : (less(r4_90759, Value(0.86), 0) ? listed({TX(13515), Value(14.0), Value(22.0)}) : listed({TX(2249), Value(6.0), Value(10.0)})));
}
// easel 116618
Value w15168(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91488 = c[0]; 
(void)({ const Value t218663 = B14_91488; ({ const Value t218664[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3688, Value(0.05)}; invoke(t218663, NM(49), SITE(137298), t218664, uint32_t(3)); }); });
(void)({ const Value t218665 = B14_91488; ({ const Value t218666[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE19_3668, Value(0.4)}; invoke(t218665, NM(488), SITE(137299), t218666, uint32_t(6)); }); });
(void)({ const Value t218667 = B14_91488; ({ const Value t218668[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t218667, NM(488), SITE(137300), t218668, uint32_t(6)); }); });
(void)({ const Value t218669 = B14_91488; ({ const Value t218670[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t218669, NM(488), SITE(137301), t218670, uint32_t(6)); }); });
(void)({ const Value t218671 = B14_91488; ({ const Value t218672[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t218671, NM(349), SITE(137302), t218672, uint32_t(4)); }); });
return undefined;
}
// crates 116625
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91489 = c[0]; Value w_91490 = c[1]; Value h4_91491 = c[2]; Value sd_91492 = c[3]; 
{ double i_91493 = 0.0;
for (; (i_91493 < 5.0); (i_91493 = (i_91493 + 1.0))) {
{
double x_91494 = ({ double t218674 = ((-1.4) + (Jmod(i_91493, 3.0) * 0.95)); (t218674 + ((i_91493 > 2.0) ? 0.45 : 0.0)); }); double y_91495 = ((i_91493 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t218675 = B14_91489; ({ const Value t218676[] = {Value(x_91494), Value(y_91495), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t218675, NM(488), SITE(137303), t218676, uint32_t(5)); }); });
{ double k_91496 = 0.0;
for (; (k_91496 < 4.0); (k_91496 = (k_91496 + 1.0))) {
(void)({ const Value t218678 = B14_91489; ({ const Value t218679[] = {Value(((x_91494 + 0.14) + (k_91496 * 0.2))), Value((y_91495 + 0.52)), Value(0.12), ({ const Value t218680[] = {B14_91489, ({ Value t218681 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t218681, double(i32(num(add(Value(i_91493), sd_91492))) & i32(3.0))); }), Value(0.8)}; call(G.dim4_3674, undefined, t218680, uint32_t(3)); })}; invoke(t218678, NM(349), SITE(137304), t218679, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// flight2 116664
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value t_91517 = c[0]; Value T6_91518 = c[1]; 
double u_91519 = Jmod((Jmod((num(t_91517) / num(T6_91518)), 1.0) + 1.0), 1.0);
return made(SHAPE(2146), {Value(u_91519), Value(std::floor((num(t_91517) / num(T6_91518)))), Value((((((G.G10_3667 / 2.0) * num(T6_91518)) * num(T6_91518)) * u_91519) * (1.0 - u_91519)))});
}
// tea 116711
Value w15184(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91554 = c[0]; 
(void)({ const Value t218805 = get(E2_91554, NM(892), SITE(137381)); ({ const Value t218806[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t218807 = E2_91554; ({ const Value t218808[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t218807, NM(178), SITE(137382), t218808, uint32_t(1)); }); }), Value(true)}; invoke(t218805, NM(488), SITE(137383), t218806, uint32_t(6)); }); });
for (Walk t218809(listed({Value((-0.8)), Value(0.75)})); t218809.next();) { Value x_91555 = t218809.now();
(void)({ const Value t218810 = get(E2_91554, NM(892), SITE(137384)); ({ const Value t218811[] = {listed({listed({listed({x_91555, Value(0.0)}), listed({x_91555, Value(0.7)})})}), ({ const Value t218812 = E2_91554; ({ const Value t218813[] = {G.POST2_3688}; invoke(t218812, NM(178), SITE(137385), t218813, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_91554, NM(302), SITE(137386))))))}; invoke(t218810, NM(210), SITE(137387), t218811, uint32_t(3)); }); });
}
if (less(get(E2_91554, NM(1141), SITE(137388)), Value(0.25), 1)) {
for (Walk t218814(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1467)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1468)})})); t218814.next();) { const Value t218815 = listOf(t218814.now()); Value k_91556 = element(t218815, 0.0); Value x_91557 = element(t218815, 1.0); Value d_91558 = element(t218815, 2.0); Value p_91559 = element(t218815, 3.0);
{
(void)({ const Value t218816 = get(E2_91554, NM(892), SITE(137389)); ({ const Value t218817[] = {Value((num(x_91557) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218818 = E2_91554; ({ const Value t218819[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218818, NM(178), SITE(137390), t218819, uint32_t(1)); }); }), Value(true)}; invoke(t218816, NM(488), SITE(137391), t218817, uint32_t(6)); }); });
(void)({ const Value t218820 = E2_91554; ({ const Value t218821[] = {k_91556, x_91557, ({ Obj* t218822 = object(4); t218822->put(NM(361), p_91559); t218822->put(NM(370), d_91558); t218822->put(NM(788), Value(0.0)); copyInto(t218822, (equal(k_91556, Value(1.0)) ? made(SHAPE(2151), {TX(12919)}) : Value(0.0))); Value{t218822}; })}; invoke(t218820, NM(425), SITE(137392), t218821, uint32_t(3)); }); });
}
}
}
return undefined;
}
// watchers 120258
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92282 = c[0]; Value i_92283 = c[1]; 
(void)({ const Value t220535 = K2_92282; ({ const Value t220536[] = {made(SHAPE(563), {TX(2386), Value(Jmod(num(get(i_92283, NM(516), SITE(138478))), 90.0)), Value((num(get(i_92283, NM(103), SITE(138479))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(i_92283, NM(522), SITE(138480)), Value(function(w15372, "", 1, {K2_92282, i_92283}, 2))}; invoke(t220535, NM(1604), SITE(138481), t220536, uint32_t(3)); }); });
(void)({ const Value t220537[] = {K2_92282, get(i_92283, NM(103), SITE(138482)), get(i_92283, NM(522), SITE(138483)), made(SHAPE(2186), {Value(1.0), element(G.HUE2_3871, 0.0)})}; call(G.standing2_3811, undefined, t220537, uint32_t(4)); });
(void)({ const Value t220538[] = {K2_92282, add(get(i_92283, NM(103), SITE(138484)), Value(1.6)), get(i_92283, NM(522), SITE(138485)), made(SHAPE(2187), {Value(1.0), element(G.HUE2_3871, 1.0), (truthy(Jmod(num(get(i_92283, NM(516), SITE(138486))), 3.0)) ? ({ 0.0; undefined; }) : TX(1417))})}; call(G.standing2_3811, undefined, t220538, uint32_t(4)); });
return undefined;
}
// function 120546
Value w15392(const Call& c) { (void)c;     Value v_92421 = c[0]; 
return Value((num(v_92421) * 0.86));
}
// rockpair 125755
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94316 = c[0]; Value i_94317 = c[1]; Value T6_94318 = c[2]; 
Value P15_94319 = ({ const Value t225161[] = {K2_94316, get(T6_94318, NM(481), SITE(140924)), ({ const Value t225162 = K2_94316; ({ const Value t225163[] = {Value(0.0), get(i_94317, NM(522), SITE(140925))}; invoke(t225162, NM(524), SITE(140926), t225163, uint32_t(2)); }); }), get(T6_94318, NM(302), SITE(140927)), get(T6_94318, NM(49), SITE(140928))}; call(G.pen6_3919, undefined, t225161, uint32_t(5)); }); Value q2_94320 = ({ const Value t225164 = T6_94318; ({ const Value t225165[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t225164, NM(484), SITE(140929), t225165, uint32_t(1)); }); }); Value g_94321 = ({ const Value t225166 = T6_94318; ({ const Value t225167[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t225166, NM(484), SITE(140930), t225167, uint32_t(1)); }); });
(void)({ const Value t225168 = P15_94319; ({ const Value t225169[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_94320}; invoke(t225168, NM(487), SITE(140931), t225169, uint32_t(2)); }); });
(void)({ const Value t225170 = P15_94319; ({ const Value t225171[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_94321, Value(false)}; invoke(t225170, NM(487), SITE(140932), t225171, uint32_t(3)); }); });
(void)({ const Value t225172 = P15_94319; ({ const Value t225173[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_94320}; invoke(t225172, NM(487), SITE(140933), t225173, uint32_t(2)); }); });
(void)({ const Value t225174 = P15_94319; ({ const Value t225175[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t225176 = T6_94318; ({ const Value t225177[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t225176, NM(484), SITE(140934), t225177, uint32_t(1)); }); }), Value(1.0)}; invoke(t225174, NM(210), SITE(140935), t225175, uint32_t(3)); }); });
(void)({ const Value t225178[] = {K2_94316, P15_94319, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3940, undefined, t225178, uint32_t(7)); });
(void)({ const Value t225179[] = {K2_94316, P15_94319, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3939, undefined, t225179, uint32_t(6)); });
(void)({ const Value t225180 = get(K2_94316, NM(186), SITE(140936)); invoke(t225180, NM(35), SITE(140937), nullptr, uint32_t(0)); });
(void)({ const Value t225181 = get(K2_94316, NM(186), SITE(140938)); ({ const Value t225182[] = {Value(0.0), Value(((-9.0) * num(get(P15_94319, NM(302), SITE(140939)))))}; invoke(t225181, NM(187), SITE(140940), t225182, uint32_t(2)); }); });
(void)({ const Value t225183 = get(K2_94316, NM(186), SITE(140941)); invoke(t225183, NM(40), SITE(140942), nullptr, uint32_t(0)); });
(void)({ const Value t225184[] = {K2_94316, P15_94319, Value((-10.0)), Value(11.0)}; call(G.surf_4060, undefined, t225184, uint32_t(4)); });
return undefined;
}
// function 126413
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value v_94683 = c[0]; 
return ({ const Value t226194 = ({ const Value t226192 = Value(Jround(num(({ const Value t226191[] = {v_94683, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t226191, uint32_t(3)); })))); ({ const Value t226193[] = {Value(16.0)}; invoke(t226192, NM(1202), SITE(141478), t226193, uint32_t(1)); }); }); ({ const Value t226195[] = {Value(2.0), TX(10)}; invoke(t226194, NM(1203), SITE(141479), t226195, uint32_t(2)); }); });
}
// streetsign 126980
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95101 = c[0]; Value q2_95102 = c[1]; Value T6_95103 = c[2]; 
Value P15_95104 = ({ const Value t227448[] = {K2_95101, T6_95103}; call(G.at11_4075, undefined, t227448, uint32_t(2)); }); Value f3_95105 = ({ const Value t227449[] = {K2_95101}; call(G.near6_3195, undefined, t227449, uint32_t(1)); });
(void)({ const Value t227450[] = {K2_95101, P15_95104, Value(0.0), Value(3.1)}; call(G.mast3_4084, undefined, t227450, uint32_t(4)); });
(void)({ const Value t227451[] = {K2_95101, P15_95104, Value(0.0), Value(2.8), ({ const Value t227452[] = {K2_95101, get(q2_95102, NM(103), SITE(142185))}; call(G.limitOf_4087, undefined, t227452, uint32_t(2)); })}; call(G.ring3_4083, undefined, t227451, uint32_t(5)); });
Value u_95106 = ({ const Value t227453 = T6_95103; ({ const Value t227454[] = {Value(1.0)}; invoke(t227453, NM(61), SITE(142186), t227454, uint32_t(1)); }); });
if (less(u_95106, Value(0.5), 0)) {
{
(void)({ const Value t227455 = P15_95104; ({ const Value t227456[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t227457[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_95105, undefined, t227457, uint32_t(1)); })}; invoke(t227455, NM(349), SITE(142187), t227456, uint32_t(4)); }); });
(void)({ const Value t227458 = P15_95104; ({ const Value t227459[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t227460[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_95105, undefined, t227460, uint32_t(1)); }), Value(false)}; invoke(t227458, NM(349), SITE(142188), t227459, uint32_t(5)); }); });
(void)({ const Value t227461 = P15_95104; ({ const Value t227462[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t227463[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_95105, undefined, t227463, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_95104, NM(302), SITE(142189))))))}; invoke(t227461, NM(210), SITE(142190), t227462, uint32_t(3)); }); });
}
} else {
if (less(u_95106, Value(0.75), 0)) {
{
(void)({ const Value t227464 = P15_95104; ({ const Value t227465[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t227466[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_95105, undefined, t227466, uint32_t(1)); })}; invoke(t227464, NM(488), SITE(142191), t227465, uint32_t(5)); }); });
(void)({ const Value t227467 = P15_95104; ({ const Value t227468[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t227469[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_95105, undefined, t227469, uint32_t(1)); }), Value(false)}; invoke(t227467, NM(487), SITE(142192), t227468, uint32_t(3)); }); });
}
}
}
return undefined;
}
// yatai 127021
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95133 = c[0]; Value q2_95134 = c[1]; Value T6_95135 = c[2]; 
Value P15_95136 = ({ const Value t227530[] = {K2_95133, T6_95135}; call(G.at11_4075, undefined, t227530, uint32_t(2)); }); Value f3_95137 = ({ const Value t227531[] = {K2_95133}; call(G.near6_3195, undefined, t227531, uint32_t(1)); }); Value red_95138 = ({ Value t227533 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t227533, ({ const Value t227532[] = {get(q2_95134, NM(532), SITE(142226)), Value(3.0)}; call(G.mod2_3982, undefined, t227532, uint32_t(2)); })); }); const Value t227536 = listOf(({ Value t227535 = listed({listed({TX(2404), Value(1.0)}), listed({TX(13780), Value(0.0)}), listed({TX(2406), Value(1.0)}), listed({TX(13781), Value(0.0)})}); element(t227535, ({ const Value t227534[] = {get(q2_95134, NM(532), SITE(142227)), Value(4.0)}; call(G.mod2_3982, undefined, t227534, uint32_t(2)); })); })); Value name_95139 = element(t227536, 0.0); Value big4_95140 = element(t227536, 1.0);
(void)({ const Value t227537 = T6_95135; ({ const Value t227538[] = {get(T6_95135, NM(7), SITE(142228)), get(T6_95135, NM(8), SITE(142229)), Value(2.4)}; invoke(t227537, NM(239), SITE(142230), t227538, uint32_t(3)); }); });
(void)({ const Value t227539 = P15_95136; ({ const Value t227540[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t227541[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_95137, undefined, t227541, uint32_t(1)); }), Value(1.6)}; invoke(t227539, NM(210), SITE(142231), t227540, uint32_t(3)); }); });
(void)({ const Value t227542 = P15_95136; ({ const Value t227543[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t227544[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_95137, undefined, t227544, uint32_t(1)); })}; invoke(t227542, NM(488), SITE(142232), t227543, uint32_t(5)); }); });
(void)({ const Value t227545 = P15_95136; ({ const Value t227546[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t227547[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_95137, undefined, t227547, uint32_t(1)); })}; invoke(t227545, NM(487), SITE(142233), t227546, uint32_t(2)); }); });
(void)({ const Value t227548[] = {K2_95133, P15_95136, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_95138, name_95139}; call(G.noren_3942, undefined, t227548, uint32_t(8)); });
for (Walk t227549(listed({Value((-2.5)), Value(2.5)})); t227549.next();) { Value a2_95141 = t227549.now();
(void)({ const Value t227550[] = {K2_95133, P15_95136, a2_95141, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3941, undefined, t227550, uint32_t(7)); });
}
if (less(({ const Value t227551[] = {K2_95133}; call(G.eve3_3928, undefined, t227551, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t227552[] = {K2_95133, ({ const Value t227553 = P15_95136; ({ const Value t227554[] = {Value(0.0)}; invoke(t227553, NM(481), SITE(142234), t227554, uint32_t(1)); }); }), ({ const Value t227555 = P15_95136; ({ const Value t227556[] = {Value(1.5)}; invoke(t227555, NM(485), SITE(142235), t227556, uint32_t(1)); }); }), Value((3.6 * num(get(P15_95136, NM(302), SITE(142236))))), G.WARM25_3909, Value((0.75 * num(({ const Value t227557[] = {K2_95133}; call(G.eve3_3928, undefined, t227557, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t227552, uint32_t(6)); });
}
(void)({ const Value t227558[] = {K2_95133, P15_95136, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_95134, NM(532), SITE(142237))}; call(G.steam_3977, undefined, t227558, uint32_t(8)); });
(void)({ const Value t227559 = K2_95133; ({ const Value t227560[] = {add(get(q2_95134, NM(103), SITE(142238)), Value(0.4)), add(get(q2_95134, NM(522), SITE(142239)), Value(0.5)), ({ Obj* t227561 = object(6); copyInto(t227561, ({ const Value t227562 = K2_95133; ({ const Value t227563[] = {get(q2_95134, NM(532), SITE(142240))}; invoke(t227562, NM(578), SITE(142241), t227563, uint32_t(1)); }); })); t227561->put(NM(588), TX(12471)); t227561->put(NM(297), Value(1.0)); t227561->put(NM(597), TX(2287)); t227561->put(NM(361), TX(1080)); t227561->put(NM(507), get(K2_95133, NM(507), SITE(142242))); Value{t227561}; })}; invoke(t227559, NM(579), SITE(142243), t227560, uint32_t(3)); }); });
{ double e_95142 = 0.0;
for (; (e_95142 < 3.0); (e_95142 = (e_95142 + 1.0))) {
(void)({ const Value t227565 = K2_95133; ({ const Value t227566[] = {Value(({ double t227567 = (num(get(q2_95134, NM(103), SITE(142244))) - 1.4); (t227567 + (e_95142 * 1.2)); })), Value((num(get(q2_95134, NM(522), SITE(142245))) - 0.35)), ({ Obj* t227568 = object(4); copyInto(t227568, ({ const Value t227569 = K2_95133; ({ const Value t227570[] = {({ Value t227571 = add(get(q2_95134, NM(532), SITE(142246)), Value(3.0)); add(t227571, Value(e_95142)); })}; invoke(t227569, NM(578), SITE(142247), t227570, uint32_t(1)); }); })); t227568->put(NM(361), (truthy(big4_95140) ? TX(1324) : TX(509))); t227568->put(NM(818), (truthy(big4_95140) ? TX(1501) : ({ 0.0; undefined; }))); t227568->put(NM(370), Value((truthy(double(i32(e_95142) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t227568}; })}; invoke(t227565, NM(579), SITE(142248), t227566, uint32_t(3)); }); });
} }
return undefined;
}
// sospost 127282
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95320 = c[0]; Value q2_95321 = c[1]; Value T6_95322 = c[2]; 
Value P15_95323 = ({ const Value t228097[] = {K2_95320, T6_95322}; call(G.at11_4075, undefined, t228097, uint32_t(2)); }); Value f3_95324 = ({ const Value t228098[] = {K2_95320}; call(G.near6_3195, undefined, t228098, uint32_t(1)); });
(void)({ const Value t228099 = P15_95323; ({ const Value t228100[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t228101[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_95324, undefined, t228101, uint32_t(1)); })}; invoke(t228099, NM(488), SITE(142568), t228100, uint32_t(5)); }); });
(void)({ const Value t228102 = P15_95323; ({ const Value t228103[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t228104[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95324, undefined, t228104, uint32_t(1)); })}; invoke(t228102, NM(488), SITE(142569), t228103, uint32_t(5)); }); });
(void)({ const Value t228105 = P15_95323; ({ const Value t228106[] = {TX(13800), Value(0.0), Value(1.68), Value(0.36), ({ const Value t228107[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95324, undefined, t228107, uint32_t(1)); })}; invoke(t228105, NM(39), SITE(142570), t228106, uint32_t(5)); }); });
(void)({ const Value t228108 = P15_95323; ({ const Value t228109[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t228110[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_95324, undefined, t228110, uint32_t(1)); })}; invoke(t228108, NM(488), SITE(142571), t228109, uint32_t(5)); }); });
(void)({ const Value t228111 = P15_95323; ({ const Value t228112[] = {TX(13800), Value(0.0), Value(1.72), Value(0.34), ({ const Value t228113[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_95324, undefined, t228113, uint32_t(1)); })}; invoke(t228111, NM(39), SITE(142572), t228112, uint32_t(5)); }); });
(void)({ const Value t228114 = P15_95323; ({ const Value t228115[] = {TX(13801), Value(0.0), Value(0.98), Value(0.15), ({ const Value t228116[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_95324, undefined, t228116, uint32_t(1)); })}; invoke(t228114, NM(39), SITE(142573), t228115, uint32_t(5)); }); });
return undefined;
}
// pumpAt 127602
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95495 = c[0]; Value i_95496 = c[1]; Value B14_95497 = c[2]; Value T6_95498 = c[3]; Value x_95499 = c[4]; Value on14_95500 = c[5]; Value at19_95501 = c[6]; 
Value P15_95502 = ({ const Value t228537[] = {K2_95495, ({ const Value t228538 = B14_95497; ({ const Value t228539[] = {x_95499}; invoke(t228538, NM(481), SITE(142795), t228539, uint32_t(1)); }); }), ({ const Value t228540 = B14_95497; ({ const Value t228541[] = {Value(0.0), x_95499}; invoke(t228540, NM(485), SITE(142796), t228541, uint32_t(2)); }); }), get(B14_95497, NM(302), SITE(142797)), get(T6_95498, NM(190), SITE(142798))}; call(G.pen6_3919, undefined, t228537, uint32_t(5)); }); double y_95503 = 4.86; double sw_95504 = (0.03 * std::sin(num(add(Value((num(get(K2_95495, NM(507), SITE(142799))) * 1.1)), x_95499)))); double low9_95505 = (truthy(at19_95501) ? 1.25 : 2.2);
(void)({ const Value t228542 = P15_95502; ({ const Value t228543[] = {Value((-1.1)), Value((y_95503 - 0.42)), Value(2.2), Value(0.46), ({ const Value t228544 = K2_95495; ({ const Value t228545[] = {({ const Value t228546 = K2_95495; ({ const Value t228547[] = {({ const Value t228548 = T6_95498; ({ const Value t228549[] = {get(T6_95498, NM(1089), SITE(142800))}; invoke(t228548, NM(892), SITE(142801), t228549, uint32_t(1)); }); }), get(T6_95498, NM(1089), SITE(142802)), Value((0.8 * num(({ const Value t228550[] = {K2_95495}; call(G.eve3_3928, undefined, t228550, uint32_t(1)); }))))}; invoke(t228546, NM(480), SITE(142803), t228547, uint32_t(3)); }); })}; invoke(t228544, NM(479), SITE(142804), t228545, uint32_t(1)); }); })}; invoke(t228542, NM(488), SITE(142805), t228543, uint32_t(5)); }); });
(void)({ const Value t228551 = G.HOSE_4103; ({ const Value t228552[] = {Value(function(w15907, "", 2, {at19_95501, Value(low9_95505), P15_95502, Value(y_95503), Value(sw_95504), K2_95495, T6_95498}, 2))}; invoke(t228551, NM(21), SITE(142806), t228552, uint32_t(1)); }); });
return undefined;
}
// knolls2 127937
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value X_95664 = c[0]; Value z_95665 = c[1]; Value base11_95666 = c[2]; Value k_95667 = c[3]; Value sd_95668 = c[4]; 
Value n3_95669 = ({ const Value t228829[] = {sd_95668, k_95667, X_95664, Value(((num(z_95665) * 0.42) + 190.0)), Value(((num(z_95665) * 0.15) + 60.0)), Value(((num(z_95665) * 0.05) + 20.0))}; call(G.N35_4125, undefined, t228829, uint32_t(6)); }); double off3_95670 = Jmax(0.0, (num(z_95665) - 40.0)); Value r4_95671 = ({ const Value t228830[] = {sd_95668, add(k_95667, Value(100.0)), X_95664, Value(((num(z_95665) * 0.3) + 210.0))}; call(G.ridge6_4126, undefined, t228830, uint32_t(4)); });
return ({ Value t228833 = ({ Value t228832 = add(base11_95666, Value(((Jmin(off3_95670, 340.0) * 0.15) * ({ double t228831 = (0.35 + (0.95 * num(r4_95671))); (t228831 + (0.3 * num(n3_95669))); })))); add(t228832, Value((less(z_95665, Value(500.0), 1) ? ((Jmin(num(z_95665), 5000.0) * 0.02) * num(r4_95671)) : 0.0))); }); add(t228833, Value((less(z_95665, Value(5000.0), 1) ? (160.0 * num(r4_95671)) : 0.0))); });
}
// walk 128717
Value w15986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95777 = c[0]; Value a2_95778 = c[1]; Value b_95779 = c[2]; 
const Value t229056 = listOf(q2_95777); Value h4_95780 = element(t229056, 0.0); Value k_95781 = element(t229056, 1.0); Value x_95782 = element(t229056, 2.0); Value z_95783 = element(t229056, 3.0); Value was_95784 = ({ const Value t229057 = self; ({ const Value t229058[] = {a2_95778}; invoke(t229057, NM(3390), SITE(143059), t229058, uint32_t(1)); }); });
{ Value s2_95785 = add(a2_95778, Value(G.STEP10_4154));
for (; ({ Value t229061 = s2_95785; less(t229061, add(b_95779, Value(0.01)), 2); }); (void)(s2_95785 = ({ Value t229059 = s2_95785; add(t229059, Value(G.STEP10_4154)); }))) {
{
Value want_95786 = ({ const Value t229062 = self; ({ const Value t229063[] = {s2_95785}; invoke(t229062, NM(3390), SITE(143060), t229063, uint32_t(1)); }); }); Value h0_95787 = h4_95780;
(void)(k_95781 = (truthy(get(self, NM(1754), SITE(143061))) ? ({ const Value t229064[] = {h0_95787, want_95786, was_95784}; call(G.steer2_4166, undefined, t229064, uint32_t(3)); }) : ({ const Value t229065[] = {k_95781, h0_95787, want_95786, was_95784}; call(G.turn3_4160, undefined, t229065, uint32_t(4)); })));
(void)(h4_95780 = add(h0_95787, Value(({ Value t229066 = k_95781; (num(t229066) * G.STEP10_4154); }))));
(void)(x_95782 = ({ Value t229068 = x_95782; add(t229068, Value(({ double t229067 = std::sin((num(add(h4_95780, h0_95787)) / 2.0)); (t229067 * G.STEP10_4154); }))); }));
(void)(z_95783 = Value(({ Value t229070 = z_95783; (num(t229070) - ({ double t229069 = std::cos((num(add(h4_95780, h0_95787)) / 2.0)); (t229069 * G.STEP10_4154); })); })));
(void)(was_95784 = want_95786);
}
} }
return listed({h4_95780, k_95781, x_95782, z_95783});
}
// slide 128833
Value w15995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95833 = c[0]; Value d_95834 = c[1]; Value a2_95835 = c[2]; 
Value b_95836 = ({ const Value t229255[] = {d_95834}; call(G.glide_4165, undefined, t229255, uint32_t(1)); });
if (less(b_95836, Value(1.0), 0)) {
return Value(0.0);
}

Value q2_95838 = ({ const Value t229256 = self; ({ const Value t229257[] = {add(s2_95833, b_95836)}; invoke(t229256, NM(3391), SITE(143182), t229257, uint32_t(1)); }); }); Value x_95839 = ({ Value t229258 = get(self, NM(861), SITE(143183)); Value t229259 = get(self, NM(481), SITE(143184)); f15996(t229258, t229259, q2_95838); }); Value z_95840 = ({ Value t229260 = get(self, NM(806), SITE(143185)); Value t229261 = get(self, NM(883), SITE(143186)); f15996(t229260, t229261, q2_95838); });
(void)(q2_95838 = ({ const Value t229262 = self; ({ const Value t229263[] = {Value((num(s2_95833) - num(b_95836)))}; invoke(t229262, NM(3391), SITE(143187), t229263, uint32_t(1)); }); }));
(void)(x_95839 = Value(({ Value t229266 = x_95839; (num(t229266) - num(({ Value t229264 = get(self, NM(861), SITE(143188)); Value t229265 = get(self, NM(481), SITE(143189)); f15996(t229264, t229265, q2_95838); }))); })));
(void)(z_95840 = Value(({ Value t229269 = z_95840; (num(t229269) - num(({ Value t229267 = get(self, NM(806), SITE(143190)); Value t229268 = get(self, NM(883), SITE(143191)); f15996(t229267, t229268, q2_95838); }))); })));
Value p_95841 = ({ const Value t229270 = self; ({ const Value t229271[] = {s2_95833, G.P210_4169}; invoke(t229270, NM(81), SITE(143192), t229271, uint32_t(2)); }); });
return Value(({ double t229276 = (({ double t229273 = ({ Value t229272 = x_95839; (num(t229272) / (2.0 * num(b_95836))); }); (t229273 - num(get(p_95841, NM(7), SITE(143193)))); }) * std::sin(num(a2_95835))); (t229276 - (({ double t229275 = ({ Value t229274 = z_95840; (num(t229274) / (2.0 * num(b_95836))); }); (t229275 - num(get(p_95841, NM(522), SITE(143194)))); }) * std::cos(num(a2_95835)))); }));
}
// function 129050
Value w16030(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at19_95965 = c.fn->held_()[0]; const Value c3_96027 = c.fn->held_()[1]; const Value k2_96033 = c.fn->held_()[2]; const Value k22_96034 = c.fn->held_()[3]; const Value ox2_96031 = c.fn->held_()[4]; const Value oy2_96032 = c.fn->held_()[5]; const Value see3_96035 = c.fn->held_()[6]; Box* leaf4_95976 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_95975 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_95974 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw5_95966 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_96030 = c.fn->held_()[11]; Box* notes_95973 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K2_96038 = c[0]; 
(void)({ const Value t229521 = self; ({ const Value t229522[] = {Value(false)}; invoke(t229521, NM(121), SITE(143392), t229522, uint32_t(1)); }); });
(void)({ const bool t229523 = (less(get(get(K2_96038, NM(207), SITE(143393)), NM(65), SITE(143394)), Value(0.1), 1) || equal(get(get(get(K2_96038, NM(515), SITE(143395)), NM(104), SITE(143396)), NM(80), SITE(143397)), TX(191))); set(self, NM(549), Value(t229523), SITE(143398)); t229523; });
Value x_96039 = ({ const Value t229524 = K2_96038; ({ const Value t229525[] = {get(at19_95965, NM(103), SITE(143399)), get(at19_95965, NM(522), SITE(143400))}; invoke(t229524, NM(523), SITE(143401), t229525, uint32_t(2)); }); }); Value y_96040 = ({ const Value t229526 = K2_96038; ({ const Value t229527[] = {get(at19_95965, NM(552), SITE(143402)), get(at19_95965, NM(522), SITE(143403))}; invoke(t229526, NM(524), SITE(143404), t229527, uint32_t(2)); }); });
(void)({ const Value t229528 = c3_96027; ({ const Value t229529[] = {k2_96033, Value(0.0), Value(0.0), k22_96034, Value(((num(ox2_96031) - num(x_96039)) * num(k2_96033))), Value(((num(oy2_96032) - num(y_96040)) * num(k22_96034)))}; invoke(t229528, NM(118), SITE(143405), t229529, uint32_t(6)); }); });
(void)({ const Value t229530 = c3_96027; invoke(t229530, NM(119), SITE(143406), nullptr, uint32_t(0)); });
if (truthy(see3_96035)) {
{
(void)(leaf4_95976->v = ({ const Value t229531 = get(K2_96038, NM(207), SITE(143407)); ({ const Value t229532[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t229531, NM(193), SITE(143408), t229532, uint32_t(1)); }); }));
(void)(hue3_95975->v = Value(function(w16031, "hue3", 1, {K2_96038, at19_95965}, 2)));
(void)(tone3_95974->v = made(SHAPE(2240), {Value(less(get(get(K2_96038, NM(207), SITE(143409)), NM(65), SITE(143410)), Value(0.3), 1)), ({ const Value t229533[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_95975->v, undefined, t229533, uint32_t(1)); }), ({ const Value t229534[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_95975->v, undefined, t229534, uint32_t(1)); }), ({ const Value t229535[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_95975->v, undefined, t229535, uint32_t(1)); }), ({ const Value t229536[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_95975->v, undefined, t229536, uint32_t(1)); }), listed({({ const Value t229537[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_95975->v, undefined, t229537, uint32_t(1)); }), ({ const Value t229538[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_95975->v, undefined, t229538, uint32_t(1)); })}), ({ const Value t229540 = get(K2_96038, NM(611), SITE(143411)); truthy(t229540) ? t229540 : ({ const Value t229539[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_95975->v, undefined, t229539, uint32_t(1)); }); }), (less(get(K2_96038, NM(559), SITE(143417)), Value(0.4), 1) ? ({ const Value t229541 = K2_96038; ({ const Value t229542[] = {get(get(K2_96038, NM(207), SITE(143412)), NM(104), SITE(143413)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_96038, NM(207), SITE(143414)), NM(502), SITE(143415))))))}; invoke(t229541, NM(480), SITE(143416), t229542, uint32_t(3)); }); }) : null)}));
if (truthy(get(at19_95965, NM(833), SITE(143418)))) {
(void)({ const Value t229543[] = {K2_96038}; call(draw5_95966->v, undefined, t229543, uint32_t(1)); });
} else {
(void)(notes_95973->v = ({ Value t229544 = Value(function(w16032, "", 0, {Value(reinterpret_cast<uint64_t>(draw5_95966), 0), K2_96038}, 2)); Value t229545 = Value(function(w16033, "", 1, {k2_96033, ox2_96031, m4_96030}, 2)); f392(t229544, t229545, Value(function(w16034, "", 1, {oy2_96032, k22_96034, m4_96030}, 2)), c3_96027); }));
}
}
} else {
(void)({ const Value t229546[] = {K2_96038}; call(draw5_95966->v, undefined, t229546, uint32_t(1)); });
}
return Value(1.0);
}
// lerp32 130281
Value w16106(const Call& c) { (void)c;     Value a2_96289 = c[0]; Value b_96290 = c[1]; Value t_96291 = c[2]; 
return listed({({ Value t229970 = element(a2_96289, 0.0); add(t229970, Value((({ Value t229969 = element(b_96290, 0.0); (num(t229969) - num(element(a2_96289, 0.0))); }) * num(t_96291)))); }), ({ Value t229972 = element(a2_96289, 1.0); add(t229972, Value((({ Value t229971 = element(b_96290, 1.0); (num(t229971) - num(element(a2_96289, 1.0))); }) * num(t_96291)))); }), ({ Value t229974 = element(a2_96289, 2.0); add(t229974, Value((({ Value t229973 = element(b_96290, 2.0); (num(t229973) - num(element(a2_96289, 2.0))); }) * num(t_96291)))); })});
}
// function 131213
Value w16148(const Call& c) { (void)c;   const Value U2_96555 = c.fn->held_()[0];  Value e_96561 = c[0]; 
return element(U2_96555, e_96561);
}
// function 131248
Value w16155(const Call& c) { (void)c;   const Value W9_96598 = c.fn->held_()[0];  Value x_96606 = c[0]; Value o_96607 = c[1]; 
return ({ const Value t230373 = W9_96598; ({ const Value t230374[] = {o_96607}; invoke(t230373, NM(140), SITE(143982), t230374, uint32_t(1)); }); });
}
// f3 131282
Value f16162(double x02_96661, double y02_96662, double x12_96663, double y12_96664, Value c2_96665, double d_96666, Value L5_96611, Value a2_96613, double s2_96626, double o_96627, Value g_96628) { Globals& G = *now_; if (missing(d_96666)) d_96666 = 0.0; 
(void)({ const Value t230474 = L5_96611; ({ const Value t230475[] = {({ const Value t230476[] = {Value((s2_96626 - d_96666)), Value((o_96627 + x02_96661)), add(g_96628, Value(y02_96662))}; call(a2_96613, undefined, t230476, uint32_t(3)); }), ({ const Value t230477[] = {Value((s2_96626 - d_96666)), Value((o_96627 + x12_96663)), add(g_96628, Value(y02_96662))}; call(a2_96613, undefined, t230477, uint32_t(3)); }), ({ const Value t230478[] = {Value((s2_96626 - d_96666)), Value((o_96627 + x12_96663)), add(g_96628, Value(y12_96664))}; call(a2_96613, undefined, t230478, uint32_t(3)); }), ({ const Value t230479[] = {Value((s2_96626 - d_96666)), Value((o_96627 + x02_96661)), add(g_96628, Value(y12_96664))}; call(a2_96613, undefined, t230479, uint32_t(3)); }), c2_96665, Value(3.0)}; invoke(t230474, NM(767), SITE(144048), t230475, uint32_t(6)); }); });
(void)({ const Value t230480 = L5_96611; ({ const Value t230481[] = {({ const Value t230482[] = {Value(((s2_96626 + 0.2) + d_96666)), Value((o_96627 + x12_96663)), add(g_96628, Value(y02_96662))}; call(a2_96613, undefined, t230482, uint32_t(3)); }), ({ const Value t230483[] = {Value(((s2_96626 + 0.2) + d_96666)), Value((o_96627 + x02_96661)), add(g_96628, Value(y02_96662))}; call(a2_96613, undefined, t230483, uint32_t(3)); }), ({ const Value t230484[] = {Value(((s2_96626 + 0.2) + d_96666)), Value((o_96627 + x02_96661)), add(g_96628, Value(y12_96664))}; call(a2_96613, undefined, t230484, uint32_t(3)); }), ({ const Value t230485[] = {Value(((s2_96626 + 0.2) + d_96666)), Value((o_96627 + x12_96663)), add(g_96628, Value(y12_96664))}; call(a2_96613, undefined, t230485, uint32_t(3)); }), ({ const Value t230486[] = {c2_96665, Value(0.7)}; call(G.dim7_4295, undefined, t230486, uint32_t(2)); }), Value(3.0)}; invoke(t230480, NM(767), SITE(144049), t230481, uint32_t(6)); }); });
return undefined;
}
// function 132937
Value w16258(const Call& c) { (void)c;     Value l_97217 = c[0]; 
return ({ const Value t231193 = ({ const Value t231191 = l_97217; ({ const Value t231192[] = {regex(TX(13830), "g")}; invoke(t231191, NM(309), SITE(144486), t231192, uint32_t(1)); }); }); ({ const Value t231194[] = {Value(function(w16259, "", 1, {}, 2))}; invoke(t231193, NM(16), SITE(144487), t231194, uint32_t(1)); }); });
}
// nose 133097
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97364 = c[0]; Value d_97365 = c[1]; Value c2_97366 = c[2]; Value t231413 = c[3]; if (t231413.undef()) t231413 = Value(0.0); Value h4_97367 = t231413; 
(void)({ const Value t231414 = self; ({ const Value t231415[] = {add(X_97364, Value(1.2)), d_97365}; invoke(t231414, NM(81), SITE(144608), t231415, uint32_t(2)); }); });
double w_97368 = 1.76; Value x_97369 = add(X_97364, Value(0.35)); Value D11_97370 = add(d_97365, Value(4.2)); double T6_97371 = (less(h4_97367, Value(0.4), 0) ? 1.62 : 1.4); bool on14_97372 = less(h4_97367, Value(0.5), 0);
(void)({ const Value t231416 = self; ({ const Value t231417[] = {x_97369, add(x_97369, Value(w_97368)), d_97365, D11_97370, Value(0.28), Value(0.82), c2_97366}; invoke(t231416, NM(488), SITE(144609), t231417, uint32_t(7)); }); });
(void)({ const Value t231418 = self; ({ const Value t231419[] = {listed({listed({add(x_97369, Value(0.1)), Value(0.82), add(d_97365, Value((on14_97372 ? 0.5 : 1.1)))}), listed({Value((num(add(x_97369, Value(w_97368))) - 0.1)), Value(0.82), add(d_97365, Value((on14_97372 ? 0.5 : 1.1)))}), listed({Value((num(add(x_97369, Value(w_97368))) - 0.24)), Value(T6_97371), add(d_97365, Value((on14_97372 ? 0.95 : 1.9)))}), listed({add(x_97369, Value(0.24)), Value(T6_97371), add(d_97365, Value((on14_97372 ? 0.95 : 1.9)))})}), get(G.C2_4392, NM(228), SITE(144610))}; invoke(t231418, NM(169), SITE(144611), t231419, uint32_t(2)); }); });
(void)({ const Value t231420 = self; ({ const Value t231421[] = {add(x_97369, Value(0.24)), Value((num(add(x_97369, Value(w_97368))) - 0.24)), add(d_97365, Value((on14_97372 ? 0.95 : 1.9))), Value((num(D11_97370) - 1.0)), Value(T6_97371), Value(T6_97371), ({ const Value t231422[] = {c2_97366, Value(1.05)}; call(G.dim10_4391, undefined, t231422, uint32_t(2)); })}; invoke(t231420, NM(675), SITE(144612), t231421, uint32_t(7)); }); });
for (Walk t231423(listed({listed({add(x_97369, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_97369, Value(w_97368))) - 0.1)), Value(0.78)})})); t231423.next();) { const Value t231424 = listOf(t231423.now()); Value q2_97373 = element(t231424, 0.0); Value f3_97374 = element(t231424, 1.0);
(void)({ const Value t231425 = self; ({ const Value t231426[] = {listed({listed({q2_97373, Value(0.82), add(d_97365, Value(0.6))}), listed({q2_97373, Value(0.82), Value((num(D11_97370) - 0.4))}), listed({add(q2_97373, Value((less(f3_97374, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_97371), Value((num(D11_97370) - 1.0))}), listed({add(q2_97373, Value((less(f3_97374, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_97371), add(d_97365, Value(1.4))})}), ({ const Value t231427[] = {get(G.C2_4392, NM(228), SITE(144613)), f3_97374}; call(G.dim10_4391, undefined, t231427, uint32_t(2)); })}; invoke(t231425, NM(169), SITE(144614), t231426, uint32_t(2)); }); });
}
for (Walk t231428(listed({Value(0.08), Value((w_97368 - 0.42))})); t231428.next();) { Value q2_97375 = t231428.now();
(void)({ const Value t231429 = self; ({ const Value t231430[] = {add(x_97369, q2_97375), add(add(x_97369, q2_97375), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_97365) - 0.015)), (on14_97372 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t231429, NM(568), SITE(144615), t231430, uint32_t(6)); }); });
}
(void)({ const Value t231431 = self; ({ const Value t231432[] = {Value((num(add(x_97369, Value((w_97368 / 2.0)))) - 0.26)), add(add(x_97369, Value((w_97368 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_97365) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t231431, NM(568), SITE(144616), t231432, uint32_t(6)); }); });
for (Walk t231433(listed({Value(0.06), Value((w_97368 - 0.28))})); t231433.next();) { Value q2_97376 = t231433.now();
(void)({ const Value t231434 = self; ({ const Value t231435[] = {add(x_97369, q2_97376), add(add(x_97369, q2_97376), Value(0.22)), Value(0.0), Value(0.3), add(d_97365, Value(0.1)), get(G.C2_4392, NM(995), SITE(144617))}; invoke(t231434, NM(568), SITE(144618), t231435, uint32_t(6)); }); });
}
(void)({ const Value t231436 = self; ({ const Value t231437[] = {Value((num(x_97369) - 0.01)), add(d_97365, Value(0.5)), add(d_97365, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144619))}; invoke(t231436, NM(271), SITE(144620), t231437, uint32_t(6)); }); });
(void)({ const Value t231438 = self; ({ const Value t231439[] = {Value((num(x_97369) - 0.01)), Value((num(D11_97370) - 1.2)), Value((num(D11_97370) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144621))}; invoke(t231438, NM(271), SITE(144622), t231439, uint32_t(6)); }); });
(void)({ const Value t231440 = self; ({ const Value t231441[] = {add(add(x_97369, Value(w_97368)), Value(0.01)), add(d_97365, Value(0.5)), add(d_97365, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144623))}; invoke(t231440, NM(271), SITE(144624), t231441, uint32_t(6)); }); });
(void)({ const Value t231442 = self; ({ const Value t231443[] = {add(add(x_97369, Value(w_97368)), Value(0.01)), Value((num(D11_97370) - 1.2)), Value((num(D11_97370) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4392, NM(995), SITE(144625))}; invoke(t231442, NM(271), SITE(144626), t231443, uint32_t(6)); }); });
return undefined;
}
// cones 133730
Value w16345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97849 = c[0]; Value a2_97850 = c[1]; Value b_97851 = c[2]; 
{ double X_97852 = (std::ceil((num(a2_97850) / 8.0)) * 8.0);
for (; less(Value(X_97852), b_97851, 0); (void)(X_97852 = (X_97852 + 8.0))) {
{
(void)({ const Value t232439 = K2_97849; ({ const Value t232440[] = {Value((X_97852 - 0.2)), Value((X_97852 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t232439, NM(568), SITE(145082), t232440, uint32_t(6)); }); });
(void)({ const Value t232441 = K2_97849; ({ const Value t232442[] = {listed({listed({Value((X_97852 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97852 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97852 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_97852 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232441, NM(169), SITE(145083), t232442, uint32_t(2)); }); });
(void)({ const Value t232443 = K2_97849; ({ const Value t232444[] = {Value((X_97852 - 0.09)), Value((X_97852 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_4392, NM(559), SITE(145084))}; invoke(t232443, NM(568), SITE(145085), t232444, uint32_t(6)); }); });
(void)({ const Value t232445 = K2_97849; ({ const Value t232446[] = {listed({listed({Value((X_97852 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97852 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97852 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_97852 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232445, NM(169), SITE(145086), t232446, uint32_t(2)); }); });
}
} }
return undefined;
}
// zone 134552
Value f16415(Value q2_98243, Value ZONES_98239) { 
return element(ZONES_98239, std::floor(Jmod((Jmod((num(q2_98243) / 64.0), 4.0) + 4.0), 4.0)));
}
// japan 135858
Value w16464(const Call& c) { (void)c;     Value R6_98442 = c[0]; 
return (truthy(get(R6_98442, NM(1703), SITE(145981))) ? ({ Arr* t234130 = array(4); spread(t234130, (truthy(get(R6_98442, NM(462), SITE(145980))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t234130->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t234130->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t234130->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t234130}; }) : null);
}
// veil 136360
Value w16541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98839 = c[0]; Value b_98840 = c[1]; Value c2_98841 = c[2]; Value d_98842 = c[3]; Value col_98843 = c[4]; Value ka_98844 = c[5]; Value t234869 = c[6]; if (t234869.undef()) t234869 = ka_98844; Value kb_98845 = t234869; Value t234870 = c[7]; if (t234870.undef()) t234870 = kb_98845; Value kc_98846 = t234870; Value t234871 = c[8]; if (t234871.undef()) t234871 = ka_98844; Value kd_98847 = t234871; 
Value q2_98848 = Value(function(w16542, "q2", 2, {col_98843, self}, 2));
(void)({ const Value t234872[] = {a2_98839, ka_98844}; call(q2_98848, undefined, t234872, uint32_t(2)); });
(void)({ const Value t234873[] = {b_98840, kb_98845}; call(q2_98848, undefined, t234873, uint32_t(2)); });
(void)({ const Value t234874[] = {c2_98841, kc_98846}; call(q2_98848, undefined, t234874, uint32_t(2)); });
(void)({ const Value t234875[] = {a2_98839, ka_98844}; call(q2_98848, undefined, t234875, uint32_t(2)); });
(void)({ const Value t234876[] = {c2_98841, kc_98846}; call(q2_98848, undefined, t234876, uint32_t(2)); });
(void)({ const Value t234877[] = {d_98842, kd_98847}; call(q2_98848, undefined, t234877, uint32_t(2)); });
return undefined;
}
// hall 136485
Value w16572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98671 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98972 = c[0]; Value t_98973 = c[1]; Value h4_98974 = c[2]; Value a2_98975 = c[3]; Value b_98976 = c[4]; 
const Value t235060 = k_98972; needObject(t235060); Value sc_98977 = get(t235060, NM(1254), SITE(146635)); Value L5_98978 = get(t235060, NM(207), SITE(146636)); Value F6_98979 = get(t235060, NM(514), SITE(146637)); Value pt_98980 = get(t235060, NM(3444), SITE(146638)); Value band7_98981 = get(t235060, NM(417), SITE(146639)); Value across4_98982 = get(t235060, NM(661), SITE(146640)); Value line10_98983 = get(t235060, NM(49), SITE(146641)); Value fine2_98984 = get(t235060, NM(285), SITE(146642)); Value out10_98985 = get(t235060, NM(143), SITE(146643)); Value W9_98986 = get(t235060, NM(1013), SITE(146644)); Value w_98987 = get(self, NM(4), SITE(146645)); Value base11_98988 = ({ Value t235061 = G.STONE8_4493; element(t235061, get(h4_98974, NM(83), SITE(146646))); }); Value ends4_98989 = Value(array());
for (Walk t235062((truthy(fine2_98984) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t235062.next();) { Value e_98995 = t235062.now();
(void)({ const Value t235063 = ends4_98989; ({ const Value t235064[] = {add(get(h4_98974, NM(60), SITE(146647)), e_98995), Value((num(get(h4_98974, NM(129), SITE(146648))) - num(e_98995)))}; invoke(t235063, NM(2), SITE(146649), t235064, uint32_t(2)); }); });
}
Value l_98990 = ({ const Value t235065[] = {a2_98975, b_98976, Value((truthy(fine2_98984) ? 10.0 : 40.0)), ends4_98989}; call(line10_98983, undefined, t235065, uint32_t(4)); }); double last4_98991 = (num(get(h4_98974, NM(64), SITE(146650))) - 30.0); Value lats_98992 = ({ const Value t235068 = ({ const Value t235066 = G.LATS_4499; ({ const Value t235067[] = {Value(function(w16573, "", 1, {Value(last4_98991)}, 2))}; invoke(t235066, NM(70), SITE(146651), t235067, uint32_t(1)); }); }); ({ const Value t235069[] = {Value(last4_98991)}; invoke(t235068, NM(358), SITE(146652), t235069, uint32_t(1)); }); }); Value stops2_98993 = ({ const Value t235070 = get(out10_98985, NM(100), SITE(146653)); ({ const Value t235071[] = {Value(function(w16574, "", 1, {}, 2))}; invoke(t235070, NM(70), SITE(146654), t235071, uint32_t(1)); }); }); Value stopNear_98994 = Value(function(w16575, "stopNear", 1, {stops2_98993}, 2));
for (Walk t235072(listed({Value((-1.0)), Value(1.0)})); t235072.next();) { Value side8_99000 = t235072.now();
{
Value R6_99001 = ({ const Value t235073 = l_98990; ({ const Value t235074[] = {Value(function(w16577, "", 1, {lats_98992, h4_98974, F6_98979, side8_99000, self}, 2))}; invoke(t235073, NM(16), SITE(146655), t235074, uint32_t(1)); }); }); Value C7_99002 = ({ const Value t235075 = l_98990; ({ const Value t235076[] = {Value(function(w16579, "", 2, {lats_98992, R6_99001, l_98990, h4_98974, side8_99000, base11_98988}, 2))}; invoke(t235075, NM(16), SITE(146656), t235076, uint32_t(1)); }); });
{ double i_99015 = 0.0;
for (; ({ double t235078 = (i_99015 + 1.0); less(Value(t235078), lengthOf(l_98990, SITE(146657)), 0); }); (i_99015 = (i_99015 + 1.0))) {
{
Value f3_99016 = ({ const Value t235079[] = {element(l_98990, i_99015)}; call(F6_98979, undefined, t235079, uint32_t(1)); }); Value g_99017 = ({ const Value t235080[] = {element(l_98990, (i_99015 + 1.0))}; call(F6_98979, undefined, t235080, uint32_t(1)); });
{ double j_99021 = 0.0;
for (; ({ double t235082 = (j_99021 + 1.0); less(Value(t235082), lengthOf(lats_98992, SITE(146658)), 0); }); (j_99021 = (j_99021 + 1.0))) {
{
double o2_99022 = (num(side8_99000) * num(element(lats_98992, j_99021))); double q2_99023 = (num(side8_99000) * num(element(lats_98992, (j_99021 + 1.0))));
if ((((less(({ Value t235083 = element(R6_99001, i_99015); element(t235083, j_99021); }), Value((-1.0)), 0) && less(({ Value t235084 = element(R6_99001, (i_99015 + 1.0)); element(t235084, j_99021); }), Value((-1.0)), 0)) && less(({ Value t235085 = element(R6_99001, i_99015); element(t235085, (j_99021 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t235086 = element(R6_99001, (i_99015 + 1.0)); element(t235086, (j_99021 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_99024 = ({ const Value t235087[] = {f3_99016, Value(o2_99022), ({ Value t235088 = element(R6_99001, i_99015); element(t235088, j_99021); })}; call(pt_98980, undefined, t235087, uint32_t(3)); }); Value B14_99025 = ({ const Value t235089[] = {g_99017, Value(o2_99022), ({ Value t235090 = element(R6_99001, (i_99015 + 1.0)); element(t235090, j_99021); })}; call(pt_98980, undefined, t235089, uint32_t(3)); }); Value D11_99026 = ({ const Value t235091[] = {g_99017, Value(q2_99023), ({ Value t235092 = element(R6_99001, (i_99015 + 1.0)); element(t235092, (j_99021 + 1.0)); })}; call(pt_98980, undefined, t235091, uint32_t(3)); }); Value E2_99027 = ({ const Value t235093[] = {f3_99016, Value(q2_99023), ({ Value t235094 = element(R6_99001, i_99015); element(t235094, (j_99021 + 1.0)); })}; call(pt_98980, undefined, t235093, uint32_t(3)); }); Value wa_99029 = f16581(f3_99016, o2_99022, ({ Value t235095 = element(R6_99001, i_99015); element(t235095, j_99021); }), W9_98986); Value wb_99030 = f16581(g_99017, o2_99022, ({ Value t235096 = element(R6_99001, (i_99015 + 1.0)); element(t235096, j_99021); }), W9_98986); Value wc2_99031 = f16581(g_99017, q2_99023, ({ Value t235097 = element(R6_99001, (i_99015 + 1.0)); element(t235097, (j_99021 + 1.0)); }), W9_98986); Value wd_99032 = f16581(f3_99016, q2_99023, ({ Value t235098 = element(R6_99001, i_99015); element(t235098, (j_99021 + 1.0)); }), W9_98986);
(void)({ const Value t235099 = L5_98978; ({ Arr* t235100 = array(4); t235100->push(A3_99024); t235100->push(({ Value t235101 = element(C7_99002, i_99015); element(t235101, j_99021); })); t235100->push(Value(16.0)); spread(t235100, wa_99029); const Value t235100r = invoke(t235099, NM(691), SITE(146659), t235100->a, uint32_t(t235100->n)); keep(t235100); t235100r; }); });
(void)({ const Value t235102 = L5_98978; ({ Arr* t235103 = array(4); t235103->push(B14_99025); t235103->push(({ Value t235104 = element(C7_99002, (i_99015 + 1.0)); element(t235104, j_99021); })); t235103->push(Value(16.0)); spread(t235103, wb_99030); const Value t235103r = invoke(t235102, NM(691), SITE(146660), t235103->a, uint32_t(t235103->n)); keep(t235103); t235103r; }); });
(void)({ const Value t235105 = L5_98978; ({ Arr* t235106 = array(4); t235106->push(D11_99026); t235106->push(({ Value t235107 = element(C7_99002, (i_99015 + 1.0)); element(t235107, (j_99021 + 1.0)); })); t235106->push(Value(16.0)); spread(t235106, wc2_99031); const Value t235106r = invoke(t235105, NM(691), SITE(146661), t235106->a, uint32_t(t235106->n)); keep(t235106); t235106r; }); });
(void)({ const Value t235108 = L5_98978; ({ Arr* t235109 = array(4); t235109->push(A3_99024); t235109->push(({ Value t235110 = element(C7_99002, i_99015); element(t235110, j_99021); })); t235109->push(Value(16.0)); spread(t235109, wa_99029); const Value t235109r = invoke(t235108, NM(691), SITE(146662), t235109->a, uint32_t(t235109->n)); keep(t235109); t235109r; }); });
(void)({ const Value t235111 = L5_98978; ({ Arr* t235112 = array(4); t235112->push(D11_99026); t235112->push(({ Value t235113 = element(C7_99002, (i_99015 + 1.0)); element(t235113, (j_99021 + 1.0)); })); t235112->push(Value(16.0)); spread(t235112, wc2_99031); const Value t235112r = invoke(t235111, NM(691), SITE(146663), t235112->a, uint32_t(t235112->n)); keep(t235112); t235112r; }); });
(void)({ const Value t235114 = L5_98978; ({ Arr* t235115 = array(4); t235115->push(E2_99027); t235115->push(({ Value t235116 = element(C7_99002, i_99015); element(t235116, (j_99021 + 1.0)); })); t235115->push(Value(16.0)); spread(t235115, wd_99032); const Value t235115r = invoke(t235114, NM(691), SITE(146664), t235115->a, uint32_t(t235115->n)); keep(t235115); t235115r; }); });
}
} }
double o_99018 = (num(side8_99000) * last4_98991); Value r0_99019 = ({ const Value t235117 = element(R6_99001, i_99015); ({ const Value t235118[] = {Value((-1.0))}; invoke(t235117, NM(81), SITE(146665), t235118, uint32_t(1)); }); }); Value r12_99020 = ({ const Value t235119 = element(R6_99001, (i_99015 + 1.0)); ({ const Value t235120[] = {Value((-1.0))}; invoke(t235119, NM(81), SITE(146666), t235120, uint32_t(1)); }); });
if ((less(r0_99019, Value(0.0), 1) || less(r12_99020, Value(0.0), 1))) {
{ double e_99037 = 0.0;
for (; (e_99037 < 3.0); (e_99037 = (e_99037 + 1.0))) {
{
double u0_99038 = (e_99037 / 3.0); double u1_99039 = ((e_99037 + 1.0) / 3.0); Value q2_99041 = ({ const Value t235122[] = {base11_98988, Value((0.62 + (0.12 * e_99037)))}; call(G.dim12_4489, undefined, t235122, uint32_t(2)); });
(void)({ const Value t235123 = L5_98978; ({ const Value t235124[] = {({ const Value t235125[] = {f3_99016, Value(o_99018), f16582(r0_99019, u0_99038)}; call(pt_98980, undefined, t235125, uint32_t(3)); }), ({ const Value t235126[] = {g_99017, Value(o_99018), f16582(r12_99020, u0_99038)}; call(pt_98980, undefined, t235126, uint32_t(3)); }), ({ const Value t235127[] = {g_99017, Value(o_99018), f16582(r12_99020, u1_99039)}; call(pt_98980, undefined, t235127, uint32_t(3)); }), ({ const Value t235128[] = {f3_99016, Value(o_99018), f16582(r0_99019, u1_99039)}; call(pt_98980, undefined, t235128, uint32_t(3)); }), q2_99041, Value(16.0), ({ const Value t235129[] = {f3_99016, f16582(r0_99019, u0_99038)}; call(W9_98986, undefined, t235129, uint32_t(2)); }), ({ const Value t235130[] = {g_99017, f16582(r12_99020, u0_99038)}; call(W9_98986, undefined, t235130, uint32_t(2)); }), ({ const Value t235131[] = {g_99017, f16582(r12_99020, u1_99039)}; call(W9_98986, undefined, t235131, uint32_t(2)); }), ({ const Value t235132[] = {f3_99016, f16582(r0_99019, u1_99039)}; call(W9_98986, undefined, t235132, uint32_t(2)); })}; invoke(t235123, NM(767), SITE(146667), t235124, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t235133(listed({get(h4_98974, NM(60), SITE(146668)), get(h4_98974, NM(129), SITE(146669))})); t235133.next();) { Value s2_99044 = t235133.now();
if ((less(s2_99044, get(k_98972, NM(3445), SITE(146670)), 3) && less(s2_99044, get(k_98972, NM(3446), SITE(146671)), 0))) {
{
Value f3_99045 = ({ const Value t235134[] = {s2_99044}; call(F6_98979, undefined, t235134, uint32_t(1)); }); Value P15_99046 = ({ const Value t235135 = _Moon_98671->v; ({ const Value t235136[] = {f3_99045}; invoke(t235135, NM(3448), SITE(146672), t235136, uint32_t(1)); }); }); Value O2_99047 = ({ const Value t235142 = ({ Arr* t235137 = array(18); t235137->push(Value((-80.0))); t235137->push(Value((-60.0))); t235137->push(Value((-45.0))); t235137->push(Value((-34.0))); t235137->push(Value((-26.0))); t235137->push(Value((-19.0))); t235137->push(Value((-14.0))); t235137->push(Value((-10.5))); spread(t235137, ({ const Value t235140 = ({ const Value t235138 = P15_99046; ({ const Value t235139[] = {Value(1.0)}; invoke(t235138, NM(74), SITE(146673), t235139, uint32_t(1)); }); }); ({ const Value t235141[] = {Value(function(w16583, "", 1, {}, 2))}; invoke(t235140, NM(16), SITE(146674), t235141, uint32_t(1)); }); })); t235137->push(Value(6.5)); t235137->push(Value(10.5)); t235137->push(Value(14.0)); t235137->push(Value(19.0)); t235137->push(Value(26.0)); t235137->push(Value(34.0)); t235137->push(Value(45.0)); t235137->push(Value(60.0)); t235137->push(Value(80.0)); Value{t235137}; }); ({ const Value t235143[] = {Value(function(w16584, "", 2, {}, 2))}; invoke(t235142, NM(78), SITE(146675), t235143, uint32_t(1)); }); });
{ double i_99057 = 0.0;
for (; ({ double t235145 = (i_99057 + 1.0); less(Value(t235145), lengthOf(O2_99047, SITE(146676)), 0); }); (i_99057 = (i_99057 + 1.0))) {
{
Value p_99058 = element(O2_99047, i_99057); Value q2_99059 = element(O2_99047, (i_99057 + 1.0));
if (((num(q2_99059) - num(p_99058)) < 0.005)) {
continue;
}
double m3_99060 = (num(add(p_99058, q2_99059)) / 2.0); bool inn_99061 = (less(Value(m3_99060), element(element(P15_99046, 0.0), 0.0), 1) && less(Value(m3_99060), element(({ const Value t235146 = P15_99046; ({ const Value t235147[] = {Value((-1.0))}; invoke(t235146, NM(81), SITE(146677), t235147, uint32_t(1)); }); }), 0.0), 0)); Value y02_99062 = (inn_99061 ? f16585(add(p_99058, Value(0.001)), P15_99046) : Value((-0.4))); Value y12_99063 = (inn_99061 ? f16585(Value((num(q2_99059) - 0.001)), P15_99046) : Value((-0.4)));
double T03_99064 = Jmax(num(y02_99062), num(add(({ const Value t235148 = self; ({ const Value t235149[] = {h4_98974, f3_99045, p_99058}; invoke(t235148, NM(491), SITE(146678), t235149, uint32_t(3)); }); }), Value(0.5)))); double T1_99065 = Jmax(num(y12_99063), num(add(({ const Value t235150 = self; ({ const Value t235151[] = {h4_98974, f3_99045, q2_99059}; invoke(t235150, NM(491), SITE(146679), t235151, uint32_t(3)); }); }), Value(0.5)))); double into2_99066 = (equal(s2_99044, get(h4_98974, NM(60), SITE(146680))) ? 1.0 : (-1.0)); double N8_99068 = ((({ double t235152 = (T03_99064 - num(y02_99062)); Jmax(t235152, (T1_99065 - num(y12_99063))); }) > 6.0) ? (truthy(fine2_98984) ? 6.0 : 2.0) : 1.0);
{ double e_99076 = 0.0;
for (; (e_99076 < N8_99068); (e_99076 = (e_99076 + 1.0))) {
{
Value A3_99077 = f16586(p_99058, y02_99062, T03_99064, (e_99076 / N8_99068), h4_98974, into2_99066, F6_98979, s2_99044, pt_98980); Value B14_99078 = f16586(q2_99059, y12_99063, T1_99065, (e_99076 / N8_99068), h4_98974, into2_99066, F6_98979, s2_99044, pt_98980); Value C7_99079 = f16586(q2_99059, y12_99063, T1_99065, ((e_99076 + 1.0) / N8_99068), h4_98974, into2_99066, F6_98979, s2_99044, pt_98980); Value D11_99080 = f16586(p_99058, y02_99062, T03_99064, ((e_99076 + 1.0) / N8_99068), h4_98974, into2_99066, F6_98979, s2_99044, pt_98980); Value sh4_99081 = ({ const Value t235154[] = {Value(({ double t235162 = (0.74 + ((0.05 * ({ double t235158 = ({ double t235157 = ({ Value t235156 = ({ Value t235155 = element(B14_99078, 2.0); add(t235155, element(C7_99079, 2.0)); }); (num(t235156) - num(element(A3_99077, 2.0))); }); (t235157 - num(element(D11_99080, 2.0))); }); (t235158 / Jmax(1.5, (num(q2_99059) - num(p_99058)))); })) * 2.0)); (t235162 + ((0.1 * ({ double t235161 = ({ Value t235160 = ({ Value t235159 = element(A3_99077, 2.0); add(t235159, element(B14_99078, 2.0)); }); (num(t235160) - num(element(C7_99079, 2.0))); }); (t235161 - num(element(D11_99080, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_264, undefined, t235154, uint32_t(3)); });
(void)({ const Value t235163 = L5_98978; ({ const Value t235164[] = {element(A3_99077, 0.0), element(B14_99078, 0.0), element(C7_99079, 0.0), element(D11_99080, 0.0), ({ const Value t235165[] = {base11_98988, sh4_99081}; call(G.dim12_4489, undefined, t235165, uint32_t(2)); }), Value(16.0), element(A3_99077, 1.0), element(B14_99078, 1.0), element(C7_99079, 1.0), element(D11_99080, 1.0)}; invoke(t235163, NM(767), SITE(146681), t235164, uint32_t(10)); }); });
}
} }
}
} }
double d_99049 = (equal(s2_99044, get(h4_98974, NM(60), SITE(146682))) ? 0.6 : (-0.6)); Value g_99050 = ({ const Value t235166[] = {add(s2_99044, Value(d_99049))}; call(F6_98979, undefined, t235166, uint32_t(1)); });
{ double i_99085 = 0.0;
for (; ({ double t235168 = (i_99085 + 1.0); less(Value(t235168), lengthOf(P15_99046, SITE(146683)), 0); }); (i_99085 = (i_99085 + 1.0))) {
{
(void)({ const Value t235169 = L5_98978; ({ const Value t235170[] = {({ Arr* t235171 = array(2); t235171->push(g_99050); spread(t235171, element(P15_99046, i_99085)); const Value t235171r = call(pt_98980, undefined, t235171->a, uint32_t(t235171->n)); keep(t235171); t235171r; }), ({ Arr* t235172 = array(2); t235172->push(g_99050); spread(t235172, element(P15_99046, (i_99085 + 1.0))); const Value t235172r = call(pt_98980, undefined, t235172->a, uint32_t(t235172->n)); keep(t235172); t235172r; }), ({ Arr* t235173 = array(2); t235173->push(g_99050); spread(t235173, ({ Value t235174 = element(P15_99046, (i_99085 + 1.0)); f16587(t235174, (i_99085 + 1.0), P15_99046); })); const Value t235173r = call(pt_98980, undefined, t235173->a, uint32_t(t235173->n)); keep(t235173); t235173r; }), ({ Arr* t235175 = array(2); t235175->push(g_99050); spread(t235175, ({ Value t235176 = element(P15_99046, i_99085); f16587(t235176, i_99085, P15_99046); })); const Value t235175r = call(pt_98980, undefined, t235175->a, uint32_t(t235175->n)); keep(t235175); t235175r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t235169, NM(767), SITE(146684), t235170, uint32_t(6)); }); });
(void)({ const Value t235177 = L5_98978; ({ const Value t235178[] = {({ Arr* t235179 = array(2); t235179->push(g_99050); spread(t235179, element(P15_99046, i_99085)); const Value t235179r = call(pt_98980, undefined, t235179->a, uint32_t(t235179->n)); keep(t235179); t235179r; }), ({ Arr* t235180 = array(2); t235180->push(g_99050); spread(t235180, element(P15_99046, (i_99085 + 1.0))); const Value t235180r = call(pt_98980, undefined, t235180->a, uint32_t(t235180->n)); keep(t235180); t235180r; }), ({ Arr* t235181 = array(2); t235181->push(f3_99045); spread(t235181, element(P15_99046, (i_99085 + 1.0))); const Value t235181r = call(pt_98980, undefined, t235181->a, uint32_t(t235181->n)); keep(t235181); t235181r; }), ({ Arr* t235182 = array(2); t235182->push(f3_99045); spread(t235182, element(P15_99046, i_99085)); const Value t235182r = call(pt_98980, undefined, t235182->a, uint32_t(t235182->n)); keep(t235182); t235182r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t235177, NM(767), SITE(146685), t235178, uint32_t(6)); }); });
(void)({ const Value t235183 = L5_98978; ({ const Value t235184[] = {({ Arr* t235185 = array(2); t235185->push(g_99050); spread(t235185, ({ Value t235186 = element(P15_99046, i_99085); f16587(t235186, i_99085, P15_99046); })); const Value t235185r = call(pt_98980, undefined, t235185->a, uint32_t(t235185->n)); keep(t235185); t235185r; }), ({ Arr* t235187 = array(2); t235187->push(g_99050); spread(t235187, ({ Value t235188 = element(P15_99046, (i_99085 + 1.0)); f16587(t235188, (i_99085 + 1.0), P15_99046); })); const Value t235187r = call(pt_98980, undefined, t235187->a, uint32_t(t235187->n)); keep(t235187); t235187r; }), ({ Arr* t235189 = array(2); t235189->push(f3_99045); spread(t235189, ({ Value t235190 = element(P15_99046, (i_99085 + 1.0)); f16587(t235190, (i_99085 + 1.0), P15_99046); })); const Value t235189r = call(pt_98980, undefined, t235189->a, uint32_t(t235189->n)); keep(t235189); t235189r; }), ({ Arr* t235191 = array(2); t235191->push(f3_99045); spread(t235191, ({ Value t235192 = element(P15_99046, i_99085); f16587(t235192, i_99085, P15_99046); })); const Value t235191r = call(pt_98980, undefined, t235191->a, uint32_t(t235191->n)); keep(t235191); t235191r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t235183, NM(767), SITE(146686), t235184, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t235193 = self; ({ const Value t235194[] = {k_98972, l_98990, ({ const Value t235195[] = {made(SHAPE(1942), {w_98987}), ({ const Value t235196[] = {w_98987, h4_98974, Value((-1.0))}; call(G.place32_3747, undefined, t235196, uint32_t(3)); })}; call(G.lookAt_3749, undefined, t235195, uint32_t(2)); }), ({ Value t235197 = G.FLOOR3_4497; element(t235197, get(h4_98974, NM(83), SITE(146687))); }), get(h4_98974, NM(64), SITE(146688)), Value(8.0), stopNear_98994}; invoke(t235193, NM(611), SITE(146689), t235194, uint32_t(7)); }); });
(void)({ const Value t235198 = self; ({ const Value t235199[] = {k_98972, h4_98974, a2_98975, b_98976, Value(8.0), stopNear_98994}; invoke(t235198, NM(1819), SITE(146690), t235199, uint32_t(6)); }); });
for (Walk t235200(listed({Value((-1.0)), Value(1.0)})); t235200.next();) { Value side8_99086 = t235200.now();
for (Walk t235201(({ Value t235203 = G.LAMPS4_4498; element(t235203, get(h4_98974, NM(83), SITE(146691))); })); t235201.next();) { const Value t235202 = listOf(t235201.now()); Value z_99087 = element(t235202, 0.0); Value cell3_99088 = element(t235202, 1.0); Value part3_99089 = element(t235202, 2.0);
{
Value Q6_99090 = ({ const Value t235204[] = {w_98987, h4_98974, side8_99086}; call(G.place32_3747, undefined, t235204, uint32_t(3)); });
{ double i_99091 = (std::floor((num(a2_98975) / num(cell3_99088))) - 1.0);
for (; less(Value((i_99091 * num(cell3_99088))), b_98976, 0); (i_99091 = (i_99091 + 1.0))) {
{
double s0_99092 = ({ double t235206 = (i_99091 * num(cell3_99088)); (t235206 + Jmod((num(z_99087) * 7.0), num(cell3_99088))); }); double s1_99093 = (s0_99092 + (num(cell3_99088) * num(part3_99089)));
if (((less(Value(s0_99092), a2_98975, 0) || less(Value(s0_99092), b_98976, 3)) || less(Value(s1_99093), get(h4_98974, NM(129), SITE(146692)), 1))) {
continue;
}
Value f3_99094 = ({ const Value t235207[] = {Value(s0_99092)}; call(F6_98979, undefined, t235207, uint32_t(1)); }); Value g_99095 = ({ const Value t235208[] = {Value(s1_99093)}; call(F6_98979, undefined, t235208, uint32_t(1)); }); Value m3_99096 = ({ const Value t235209[] = {Value(((s0_99092 + s1_99093) / 2.0))}; call(F6_98979, undefined, t235209, uint32_t(1)); }); Value o_99097 = Value(function(w16588, "o", 1, {side8_99086, z_99087, self}, 2)); double R6_99098 = (({ Value t235219 = ({ const Value t235210 = self; ({ const Value t235211[] = {h4_98974, f3_99094, ({ const Value t235212[] = {f3_99094}; call(o_99097, undefined, t235212, uint32_t(1)); })}; invoke(t235210, NM(491), SITE(146693), t235211, uint32_t(3)); }); }); Value t235220 = ({ const Value t235213 = self; ({ const Value t235214[] = {h4_98974, g_99095, ({ const Value t235215[] = {g_99095}; call(o_99097, undefined, t235215, uint32_t(1)); })}; invoke(t235213, NM(491), SITE(146694), t235214, uint32_t(3)); }); }); Jmin(Jmin(num(t235219), num(t235220)), num(({ const Value t235216 = self; ({ const Value t235217[] = {h4_98974, m3_99096, ({ const Value t235218[] = {m3_99096}; call(o_99097, undefined, t235218, uint32_t(1)); })}; invoke(t235216, NM(491), SITE(146695), t235217, uint32_t(3)); }); }))); }) - 5.0);
if ((R6_99098 < 24.0)) {
continue;
}
(void)({ Q6_99090; undefined; });
double wd_99099 = (1.5 + (num(z_99087) * 0.004)); double dn_99100 = 0.5; Value A3_99102 = f16589(f3_99094, pt_98980, o_99097, R6_99098); Value B14_99103 = f16589(g_99095, pt_98980, o_99097, R6_99098);
(void)({ const Value t235221 = L5_98978; ({ const Value t235222[] = {({ const Value t235223[] = {Value((-wd_99099)), Value(0.0)}; call(A3_99102, undefined, t235223, uint32_t(2)); }), ({ const Value t235224[] = {Value(wd_99099), Value(0.0)}; call(A3_99102, undefined, t235224, uint32_t(2)); }), ({ const Value t235225[] = {Value(wd_99099), Value(0.0)}; call(B14_99103, undefined, t235225, uint32_t(2)); }), ({ const Value t235226[] = {Value((-wd_99099)), Value(0.0)}; call(B14_99103, undefined, t235226, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t235221, NM(767), SITE(146696), t235222, uint32_t(6)); }); });
(void)({ const Value t235227 = L5_98978; ({ const Value t235228[] = {({ const Value t235229[] = {Value((-wd_99099)), Value(0.0)}; call(A3_99102, undefined, t235229, uint32_t(2)); }), ({ const Value t235230[] = {Value(wd_99099), Value(0.0)}; call(A3_99102, undefined, t235230, uint32_t(2)); }), ({ const Value t235231[] = {Value(wd_99099), Value(dn_99100)}; call(A3_99102, undefined, t235231, uint32_t(2)); }), ({ const Value t235232[] = {Value((-wd_99099)), Value(dn_99100)}; call(A3_99102, undefined, t235232, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t235227, NM(767), SITE(146697), t235228, uint32_t(6)); }); });
for (Walk t235233(listed({Value((-1.0)), Value(1.0)})); t235233.next();) { Value e_99111 = t235233.now();
(void)({ const Value t235234 = L5_98978; ({ const Value t235235[] = {({ const Value t235236[] = {Value((num(e_99111) * wd_99099)), Value(0.0)}; call(A3_99102, undefined, t235236, uint32_t(2)); }), ({ const Value t235237[] = {Value((num(e_99111) * wd_99099)), Value(0.0)}; call(B14_99103, undefined, t235237, uint32_t(2)); }), ({ const Value t235238[] = {Value((num(e_99111) * wd_99099)), Value(dn_99100)}; call(B14_99103, undefined, t235238, uint32_t(2)); }), ({ const Value t235239[] = {Value((num(e_99111) * wd_99099)), Value(dn_99100)}; call(A3_99102, undefined, t235239, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t235234, NM(767), SITE(146698), t235235, uint32_t(6)); }); });
}
(void)({ const Value t235240 = L5_98978; ({ const Value t235241[] = {({ const Value t235242[] = {Value(((-wd_99099) - 0.5)), Value(dn_99100)}; call(A3_99102, undefined, t235242, uint32_t(2)); }), ({ const Value t235243[] = {Value((wd_99099 + 0.5)), Value(dn_99100)}; call(A3_99102, undefined, t235243, uint32_t(2)); }), ({ const Value t235244[] = {Value((wd_99099 + 0.5)), Value(dn_99100)}; call(B14_99103, undefined, t235244, uint32_t(2)); }), ({ const Value t235245[] = {Value(((-wd_99099) - 0.5)), Value(dn_99100)}; call(B14_99103, undefined, t235245, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t235240, NM(767), SITE(146699), t235241, uint32_t(6)); }); });
for (Walk t235246(listed({listed({f3_99094, Value(0.0)}), listed({g_99095, Value(0.0)})})); t235246.next();) { const Value t235247 = listOf(t235246.now()); Value q2_99112 = element(t235247, 0.0); Value e_99113 = element(t235247, 1.0);
(void)({ const Value t235248 = L5_98978; ({ const Value t235249[] = {({ const Value t235250[] = {q2_99112, Value((num(({ const Value t235251[] = {q2_99112}; call(o_99097, undefined, t235251, uint32_t(1)); })) - 0.15)), Value(R6_99098)}; call(pt_98980, undefined, t235250, uint32_t(3)); }), ({ const Value t235252[] = {q2_99112, add(({ const Value t235253[] = {q2_99112}; call(o_99097, undefined, t235253, uint32_t(1)); }), Value(0.15)), Value(R6_99098)}; call(pt_98980, undefined, t235252, uint32_t(3)); }), ({ const Value t235254[] = {q2_99112, add(({ const Value t235255[] = {q2_99112}; call(o_99097, undefined, t235255, uint32_t(1)); }), Value(0.15)), Value((R6_99098 + 12.0))}; call(pt_98980, undefined, t235254, uint32_t(3)); }), ({ const Value t235256[] = {q2_99112, Value((num(({ const Value t235257[] = {q2_99112}; call(o_99097, undefined, t235257, uint32_t(1)); })) - 0.15)), Value((R6_99098 + 12.0))}; call(pt_98980, undefined, t235256, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t235248, NM(767), SITE(146700), t235249, uint32_t(6)); }); });
}
double D11_99104 = (26.0 + (num(z_99087) * 0.06)); Value col_99105 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_99106 = (D11_99104 * 0.24);
(void)({ const Value t235258 = self; ({ const Value t235259[] = {({ const Value t235260[] = {Value(0.0), Value(0.0)}; call(A3_99102, undefined, t235260, uint32_t(2)); }), ({ const Value t235261[] = {Value(0.0), Value(0.0)}; call(B14_99103, undefined, t235261, uint32_t(2)); }), ({ const Value t235262 = f16589(g_99095, pt_98980, o_99097, R6_99098); ({ const Value t235263[] = {Value(0.0), Value((-D11_99104))}; call(t235262, undefined, t235263, uint32_t(2)); }); }), ({ const Value t235264 = f16589(f3_99094, pt_98980, o_99097, R6_99098); ({ const Value t235265[] = {Value(0.0), Value((-D11_99104))}; call(t235264, undefined, t235265, uint32_t(2)); }); }), col_99105, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t235258, NM(1067), SITE(146701), t235259, uint32_t(9)); }); });
for (Walk t235266(listed({A3_99102, B14_99103})); t235266.next();) { Value q2_99114 = t235266.now();
(void)({ const Value t235267 = self; ({ const Value t235268[] = {({ const Value t235269[] = {Value((-wd_99099)), Value(0.0)}; call(q2_99114, undefined, t235269, uint32_t(2)); }), ({ const Value t235270[] = {Value(wd_99099), Value(0.0)}; call(q2_99114, undefined, t235270, uint32_t(2)); }), ({ const Value t235271[] = {Value((wd_99099 + X_99106)), Value((-D11_99104))}; call(q2_99114, undefined, t235271, uint32_t(2)); }), ({ const Value t235272[] = {Value(((-wd_99099) - X_99106)), Value((-D11_99104))}; call(q2_99114, undefined, t235272, uint32_t(2)); }), col_99105, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t235267, NM(1067), SITE(146702), t235268, uint32_t(9)); }); });
}
if (truthy(fine2_98984)) {
(void)({ const Value t235273 = get(out10_98985, NM(197), SITE(146703)); ({ const Value t235274[] = {made(SHAPE(678), {({ const Value t235275 = f16589(m3_99096, pt_98980, o_99097, R6_99098); ({ const Value t235276[] = {Value(0.0), Value((-1.0))}; call(t235275, undefined, t235276, uint32_t(2)); }); }), Value((13.0 + (num(z_99087) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t235273, NM(2), SITE(146704), t235274, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t235277 = self; ({ const Value t235278[] = {k_98972, h4_98974, l_98990, a2_98975, b_98976, Value(11.0)}; invoke(t235277, NM(459), SITE(146705), t235278, uint32_t(6)); }); });
return undefined;
}
// function 136488
Value w16574(const Call& c) { (void)c;     Value i_98997 = c[0]; 
return Value((equal(get(i_98997, NM(83), SITE(146706)), TX(54)) || (equal(get(i_98997, NM(83), SITE(146707)), TX(55)) && ({ Value t235279 = get(i_98997, NM(516), SITE(146708)); !equal(t235279, ({ 0.0; undefined; })); }))));
}
// function 136490
Value w16578(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_98974 = c.fn->held_()[0]; const Value F6_98979 = c.fn->held_()[1]; const Value s2_99003 = c.fn->held_()[2]; const Value side8_99000 = c.fn->held_()[3];  Value v_99004 = c[0]; 
return ({ const Value t235285 = self; ({ const Value t235286[] = {h4_98974, ({ const Value t235287[] = {s2_99003}; call(F6_98979, undefined, t235287, uint32_t(1)); }), Value((num(side8_99000) * num(({ const Value t235288 = v_99004; truthy(t235288) ? t235288 : Value(0.01); }))))}; invoke(t235285, NM(491), SITE(146713), t235286, uint32_t(3)); }); });
}
// keep4 141948
Value f17054(Value p_101261, Value l_101262, Value K2_101256, Value fine2_101115, Value D11_101114, Value side8_101183) { 
return ({ const Value t239460 = K2_101256; ({ const Value t239461[] = {f17053(get(p_101261, NM(103), SITE(149997)), fine2_101115, D11_101114, side8_101183), ({ const Value t239462 = l_101262; ({ const Value t239463[] = {Value(function(w17055, "", 1, {}, 2))}; invoke(t239462, NM(16), SITE(149998), t239463, uint32_t(1)); }); })}; invoke(t239460, NM(76), SITE(149999), t239461, uint32_t(2)); }); });
}
// W9 142367
Value f17132(double a2_101599, double b2_101600, double y02_101601, double y12_101602, Value c3_101603, Value col_101592, Value L5_101554, Value R03_101566, Value p_101589) { if (missing(c3_101603)) c3_101603 = col_101592; 
return ({ const Value t240022 = L5_101554; ({ const Value t240023[] = {({ const Value t240024[] = {p_101589, Value(a2_101599), Value(y02_101601)}; call(R03_101566, undefined, t240024, uint32_t(3)); }), ({ const Value t240025[] = {p_101589, Value(b2_101600), Value(y02_101601)}; call(R03_101566, undefined, t240025, uint32_t(3)); }), ({ const Value t240026[] = {p_101589, Value(b2_101600), Value(y12_101602)}; call(R03_101566, undefined, t240026, uint32_t(3)); }), ({ const Value t240027[] = {p_101589, Value(a2_101599), Value(y12_101602)}; call(R03_101566, undefined, t240027, uint32_t(3)); }), c3_101603, Value(3.0)}; invoke(t240022, NM(767), SITE(150472), t240023, uint32_t(6)); }); });
}
// fence 142456
Value w17147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101678 = c[0]; Value at19_101679 = c[1]; Value out10_101680 = c[2]; 
Value a2_101681 = get(out10_101680, NM(103), SITE(150531)); Value b_101682 = add(a2_101681, get(out10_101680, NM(85), SITE(150532))); Value E2_101683 = get(self, NM(271), SITE(150533)); Value WALL8_101684 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_101686 = construct(global(NM(653), SITE(150534)), nullptr, uint32_t(0)); Value C7_101687 = Value(function(w17150, "C7", 1, {cols3_101686, out10_101680, self}, 2));
for (Walk t240086(listed({Value((-1.0)), Value(1.0)})); t240086.next();) { Value side8_101699 = t240086.now();
{
Value runs5_101700 = ({ Arr* t240087 = array(1); spread(t240087, ({ const Value t240088 = E2_101683; ({ const Value t240089[] = {Value((num(a2_101681) - 32.0)), add(b_101682, Value(32.0)), side8_101699}; invoke(t240088, NM(293), SITE(150535), t240089, uint32_t(3)); }); })); Value{t240087}; }); Value bri_101701 = ({ const Value t240090 = get(out10_101680, NM(100), SITE(150536)); ({ const Value t240091[] = {Value(function(w17152, "", 1, {}, 2))}; invoke(t240090, NM(70), SITE(150537), t240091, uint32_t(1)); }); }); Value steel_101702 = ({ const Value t240092 = runs5_101700; ({ const Value t240093[] = {Value(function(w17153, "", 1, {}, 2))}; invoke(t240092, NM(70), SITE(150538), t240093, uint32_t(1)); }); });
for (Walk t240094(bri_101701); t240094.next();) { Value i_101705 = t240094.now();
for (Walk t240095(listed({listed({get(i_101705, NM(103), SITE(150539)), Value((-1.0))}), listed({get(i_101705, NM(101), SITE(150540)), Value(1.0)})})); t240095.next();) { const Value t240096 = listOf(t240095.now()); Value s2_101706 = element(t240096, 0.0); Value d_101707 = element(t240096, 1.0);
{
Value f3_101708 = add(s2_101706, Value((num(d_101707) * 16.0)));
if (((!truthy(({ const Value t240097 = steel_101702; ({ const Value t240098[] = {Value(function(w17154, "", 1, {d_101707, s2_101706}, 2))}; invoke(t240097, NM(73), SITE(150541), t240098, uint32_t(1)); }); })) && !truthy(({ const Value t240099 = bri_101701; ({ const Value t240100[] = {Value(function(w17155, "", 1, {i_101705, s2_101706, f3_101708}, 2))}; invoke(t240099, NM(73), SITE(150542), t240100, uint32_t(1)); }); }))) && !truthy(({ const Value t240101 = get(out10_101680, NM(100), SITE(150543)); ({ const Value t240102[] = {Value(function(w17156, "", 1, {s2_101706, f3_101708}, 2))}; invoke(t240101, NM(73), SITE(150544), t240102, uint32_t(1)); }); })))) {
(void)({ const Value t240103 = runs5_101700; ({ const Value t240104[] = {made(SHAPE(2330), {Value(Jmin(num(s2_101706), num(f3_101708))), Value(Jmax(num(s2_101706), num(f3_101708))), Value(0.0), Value(1.0), Value(function(w17157, "up", 1, {s2_101706}, 2))})}; invoke(t240103, NM(2), SITE(150545), t240104, uint32_t(1)); }); });
}
}
}
}
for (Walk t240105(runs5_101700); t240105.next();) { Value g_101713 = t240105.now();
{
Box* ga_101714 = box(get(g_101713, NM(60), SITE(150546))); Box* gb_101715 = box(get(g_101713, NM(129), SITE(150547)));
Value to2_101716 = (equal(get(g_101713, NM(83), SITE(150550)), Value(2.0)) ? Value(array()) : ({ const Value t240106 = get(out10_101680, NM(100), SITE(150548)); ({ const Value t240107[] = {Value(function(w17158, "", 1, {}, 2))}; invoke(t240106, NM(70), SITE(150549), t240107, uint32_t(1)); }); }));
for (Walk t240108(to2_101716); t240108.next();) { Value i_101725 = t240108.now();
{
if ((({ Value t240109 = get(i_101725, NM(103), SITE(150551)); less(t240109, Value((num(gb_101715->v) - 1.0)), 3); }) && ({ Value t240110 = get(i_101725, NM(103), SITE(150552)); less(t240110, add(gb_101715->v, Value(32.0)), 0); }))) {
(void)(gb_101715->v = get(i_101725, NM(103), SITE(150553)));
}
if ((({ Value t240111 = get(i_101725, NM(101), SITE(150554)); less(t240111, add(ga_101714->v, Value(1.0)), 2); }) && ({ Value t240112 = get(i_101725, NM(101), SITE(150555)); less(t240112, Value((num(ga_101714->v) - 32.0)), 1); }))) {
(void)(ga_101714->v = get(i_101725, NM(101), SITE(150556)));
}
}
}
double x02_101717 = Jmax(num(ga_101714->v), num(a2_101681)); double x12_101718 = Jmin(num(gb_101715->v), num(b_101682));
if (((x12_101718 - x02_101717) < 0.5)) {
continue;
}
Value o_101720 = Value(function(w17160, "o", 1, {to2_101716, side8_101699, self}, 2)); Value l_101723 = f17151(x02_101717, x12_101718, (10.0 / num(({ const Value t240113 = self; ({ const Value t240114[] = {Value(std::floor((({ Value t240115 = get(out10_101680, NM(103), SITE(150557)); (num(t240115) / G.PIECE_4692); }) + 0.5)))}; invoke(t240113, NM(2688), SITE(150558), t240114, uint32_t(1)); }); }))));
if (equal(get(g_101713, NM(83), SITE(150559)), Value(2.0))) {
{
{ Box* X_101738 = box(Value((std::ceil(((x02_101717 + 0.9) / 5.0)) * 5.0)));
for (bool t240116 = false;; t240116 = true) { if (t240116) { X_101738 = box(X_101738->v); (void)(X_101738->v = add(X_101738->v, Value(5.0)));
 } if (!less(X_101738->v, Value(x12_101718), 0)) break;
if (((({ Value t240117 = add(X_101738->v, Value(1.7)); less(t240117, get(g_101713, NM(129), SITE(150560)), 0); }) && !truthy(({ const Value t240118 = bri_101701; ({ const Value t240119[] = {Value(function(w17163, "", 1, {Value(reinterpret_cast<uint64_t>(X_101738), 0)}, 2))}; invoke(t240118, NM(73), SITE(150561), t240119, uint32_t(1)); }); }))) && !truthy(({ const Value t240120 = runs5_101700; ({ const Value t240121[] = {Value(function(w17164, "", 1, {Value(reinterpret_cast<uint64_t>(X_101738), 0)}, 2))}; invoke(t240120, NM(73), SITE(150562), t240121, uint32_t(1)); }); })))) {
{
Value p_101741 = ({ const Value t240122[] = {X_101738->v}; call(C7_101687, undefined, t240122, uint32_t(1)); });
(void)({ const Value t240123 = self; ({ const Value t240124[] = {L5_101678, p_101741, at19_101679, ({ const Value t240125[] = {p_101741}; call(o_101720, undefined, t240125, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t240126 = self; ({ const Value t240127[] = {WALL8_101684, Value(0.6)}; invoke(t240126, NM(512), SITE(150563), t240127, uint32_t(2)); }); })}; invoke(t240123, NM(766), SITE(150564), t240124, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_101742 = 0.0;
for (; ({ double t240129 = (i_101742 + 1.0); less(Value(t240129), lengthOf(l_101723, SITE(150565)), 0); }); (i_101742 = (i_101742 + 1.0))) {
{
Value A3_101743 = element(l_101723, i_101742); Value B14_101744 = element(l_101723, (i_101742 + 1.0));
if (equal(get(g_101713, NM(83), SITE(150566)), Value(1.0))) {
{
Value f3_101751 = Value(function(w17166, "f3", 1, {C7_101687, o_101720, self}, 2)); Value fa_101752 = ({ const Value t240130[] = {A3_101743}; call(f3_101751, undefined, t240130, uint32_t(1)); }); Value fb2_101753 = ({ const Value t240131[] = {B14_101744}; call(f3_101751, undefined, t240131, uint32_t(1)); });
if ((Jmin(num(fa_101752), num(fb2_101753)) < (-0.2))) {
(void)({ const Value t240132 = L5_101678; ({ const Value t240133[] = {f17162(A3_101743, 0.0, fa_101752, C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716), f17162(B14_101744, 0.0, fb2_101753, C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716), f17162(B14_101744, 0.0, Value((-0.1)), C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716), f17162(A3_101743, 0.0, Value((-0.1)), C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716), f17148(WALL8_101684, 0.86), Value(3.0)}; invoke(t240132, NM(767), SITE(150567), t240133, uint32_t(6)); }); });
}
(void)f17165((-0.1), 0.78, f17148(WALL8_101684, 0.92), MISSING, MISSING, L5_101678, A3_101743, B14_101744, C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716);
(void)f17165(0.78, 0.78, ({ const Value t240134 = self; ({ const Value t240135[] = {f17148(WALL8_101684, 1.06), Value(0.9)}; invoke(t240134, NM(512), SITE(150568), t240135, uint32_t(2)); }); }), 0.0, 0.42, L5_101678, A3_101743, B14_101744, C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716);
(void)f17165(0.78, (-0.6), f17148(WALL8_101684, 0.7), 0.42, MISSING, L5_101678, A3_101743, B14_101744, C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716);
}
} else {
{
(void)f17165(0.44, 0.74, G.STEEL11_4712, MISSING, MISSING, L5_101678, A3_101743, B14_101744, C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716);
(void)f17165(0.74, 0.77, G.WHITE32_4714, MISSING, MISSING, L5_101678, A3_101743, B14_101744, C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716);
}
}
}
} }
if (!truthy(get(g_101713, NM(83), SITE(150569)))) {
{ double X_101756 = (std::ceil((x02_101717 / 5.0)) * 5.0);
for (; (X_101756 < x12_101718); (void)(X_101756 = (X_101756 + 5.0))) {
{
Value p_101757 = ({ const Value t240137[] = {Value(X_101756)}; call(C7_101687, undefined, t240137, uint32_t(1)); }); Value u_101758 = f17159(Value(X_101756), gb_101715, g_101713, ga_101714);
if (less(u_101758, Value(0.15), 1)) {
{
double b2_101759 = Jmin((-0.5), (num(({ const Value t240138 = self; ({ const Value t240139[] = {p_101757, ({ Value t240141 = ({ const Value t240140[] = {p_101757}; call(o_101720, undefined, t240140, uint32_t(1)); }); add(t240141, Value((num(side8_101699) * 0.06))); })}; invoke(t240138, NM(1934), SITE(150570), t240139, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t240142 = self; ({ const Value t240143[] = {L5_101678, p_101757, at19_101679, ({ Value t240145 = ({ const Value t240144[] = {p_101757}; call(o_101720, undefined, t240144, uint32_t(1)); }); add(t240145, Value((num(side8_101699) * 0.06))); }), Value(0.1), Value((((0.5 + f17161(Value(X_101756), g_101713, to2_101716)) * num(u_101758)) - b2_101759)), Value(0.1), G.POLE4_4713, Value(b2_101759)}; invoke(t240142, NM(766), SITE(150571), t240143, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t240146 = E2_101683; ({ const Value t240147[] = {add(a2_101681, Value(1.0))}; invoke(t240146, NM(1623), SITE(150572), t240147, uint32_t(1)); }); }))) {
{
Value ch2_101760 = ({ const Value t240148 = get(self, NM(4), SITE(150573)); ({ const Value t240149[] = {add(a2_101681, Value(1.0))}; invoke(t240148, NM(455), SITE(150574), t240149, uint32_t(1)); }); }); Value m3_101761 = (less(side8_101699, Value(0.0), 1) ? ({ Value t240150 = get(ch2_101760, NM(461), SITE(150575)); add(t240150, get(ch2_101760, NM(101), SITE(150576))); }) : Value(0.0)); Value l_101762 = (less(side8_101699, Value(0.0), 0) ? ({ const Value t240151 = get(self, NM(268), SITE(150577)); ({ const Value t240152[] = {a2_101681, b_101682}; invoke(t240151, NM(1815), SITE(150578), t240152, uint32_t(2)); }); }) : ({ const Value t240153 = get(self, NM(268), SITE(150579)); ({ const Value t240154[] = {Value((num(m3_101761) - num(b_101682))), Value((num(m3_101761) - num(a2_101681)))}; invoke(t240153, NM(1815), SITE(150580), t240154, uint32_t(2)); }); }));
for (Walk t240155(l_101762); t240155.next();) { Value q2_101763 = t240155.now();
{
Value X_101764 = (less(side8_101699, Value(0.0), 0) ? get(q2_101763, NM(103), SITE(150581)) : Value((num(m3_101761) - num(get(q2_101763, NM(103), SITE(150582))))));
if (truthy(({ const Value t240164 = ({ const Value t240161 = ({ const Value t240160 = ({ const Value t240159 = ({ const Value t240156 = get(q2_101763, NM(1508), SITE(150583)); truthy(t240156) ? t240156 : Value(less(get(q2_101763, NM(522), SITE(150584)), Value(46.0), 0)); }); truthy(t240159) ? t240159 : Value(!truthy(({ const Value t240157 = E2_101683; ({ const Value t240158[] = {get(q2_101763, NM(91), SITE(150585))}; invoke(t240157, NM(1514), SITE(150586), t240158, uint32_t(1)); }); }))); }); truthy(t240160) ? t240160 : Value(less(X_101764, a2_101681, 0)); }); truthy(t240161) ? t240161 : Value(less(X_101764, b_101682, 3)); }); truthy(t240164) ? t240164 : Value(!truthy(({ const Value t240162 = E2_101683; ({ const Value t240163[] = {X_101764, get(q2_101763, NM(522), SITE(150587)), side8_101699}; invoke(t240162, NM(1565), SITE(150588), t240163, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_101765 = ({ const Value t240165 = self; ({ const Value t240166[] = {X_101764, out10_101680}; invoke(t240165, NM(178), SITE(150589), t240166, uint32_t(2)); }); }); Value e_101766 = (less(side8_101699, Value(0.0), 0) ? get(p_101765, NM(768), SITE(150590)) : get(p_101765, NM(770), SITE(150591))); double o1_101767 = (less(side8_101699, Value(0.0), 0) ? ((num(get(q2_101763, NM(522), SITE(150592))) - 30.0) + 2.0) : ((num(({ Value t240167 = get(p_101765, NM(774), SITE(150593)); add(t240167, get(q2_101763, NM(522), SITE(150594))); })) - 35.6) + 2.0)); Value col_101768 = ({ const Value t240168 = self; ({ const Value t240169[] = {({ const Value t240170[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t240171 = self; ({ const Value t240172[] = {X_101764, Value(56.0), Value(0.0), side8_101699}; invoke(t240171, NM(1792), SITE(150595), t240172, uint32_t(4)); }); }), NM(186), SITE(150596)), Value(0.4)}; call(G.mixc12_4711, undefined, t240170, uint32_t(3)); }), Value(0.6)}; invoke(t240168, NM(512), SITE(150597), t240169, uint32_t(2)); }); }); Value P15_101769 = Value(function(w17167, "P15", 2, {e_101766, X_101764, out10_101680, at19_101679, side8_101699, self}, 2));
{ double o_101774 = (num(e_101766) - 0.05);
for (; (o_101774 < o1_101767); (void)(o_101774 = (o_101774 + 2.5))) {
{
double u_101775 = Jmin(o1_101767, (o_101774 + 2.5));
for (Walk t240174(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t240174.next();) { const Value t240175 = listOf(t240174.now()); Value d0_101776 = element(t240175, 0.0); Value d1_101777 = element(t240175, 1.0);
{
Value s0_101778 = (less(side8_101699, Value(0.0), 0) ? d1_101777 : d0_101776); Value s1_101779 = (less(side8_101699, Value(0.0), 0) ? d0_101776 : d1_101777);
(void)({ const Value t240176 = L5_101678; ({ const Value t240177[] = {({ const Value t240178[] = {Value(o_101774), s0_101778}; call(P15_101769, undefined, t240178, uint32_t(2)); }), ({ const Value t240179[] = {Value(o_101774), s1_101779}; call(P15_101769, undefined, t240179, uint32_t(2)); }), ({ const Value t240180[] = {Value(u_101775), s1_101779}; call(P15_101769, undefined, t240180, uint32_t(2)); }), ({ const Value t240181[] = {Value(u_101775), s0_101778}; call(P15_101769, undefined, t240181, uint32_t(2)); }), col_101768, Value(0.0), listed({add(X_101764, d0_101776), Value(o_101774)}), listed({add(X_101764, d1_101777), Value(o_101774)}), listed({add(X_101764, d1_101777), Value(u_101775)}), listed({add(X_101764, d0_101776), Value(u_101775)})}; invoke(t240176, NM(767), SITE(150598), t240177, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t240182(({ const Value t240183 = E2_101683; ({ const Value t240184[] = {a2_101681, b_101682, side8_101699}; invoke(t240183, NM(1562), SITE(150599), t240184, uint32_t(3)); }); })); t240182.next();) { Value q2_101780 = t240182.now();
if (!truthy(get(q2_101780, NM(462), SITE(150600)))) {
{
Value l_101781 = ({ double t240185 = Jmax(num(a2_101681), num(get(q2_101780, NM(60), SITE(150601)))); f17151(t240185, Jmin(num(b_101682), num(get(q2_101780, NM(129), SITE(150602)))), 2.5); }); Value tar5_101784 = ({ const Value t240189 = get(({ const Value t240187 = ({ const Value t240186[] = {get(self, NM(4), SITE(150603))}; call(G.ageOf_1930, undefined, t240186, uint32_t(1)); }); ({ const Value t240188[] = {get(q2_101780, NM(103), SITE(150604))}; invoke(t240187, NM(256), SITE(150605), t240188, uint32_t(1)); }); }), NM(168), SITE(150606)); ({ const Value t240190[] = {Value(function(w17170, "", 1, {}, 2))}; invoke(t240189, NM(16), SITE(150607), t240190, uint32_t(1)); }); }); Value col_101785 = ({ const Value t240191 = self; ({ const Value t240192[] = {(truthy(get(q2_101780, NM(1512), SITE(150611))) ? tar5_101784 : ({ const Value t240193[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t240194 = self; ({ const Value t240195[] = {get(q2_101780, NM(103), SITE(150608)), Value(46.0), Value(0.0), side8_101699}; invoke(t240194, NM(1792), SITE(150609), t240195, uint32_t(4)); }); }), NM(186), SITE(150610)), Value(0.1)}; call(G.mixc12_4711, undefined, t240193, uint32_t(3)); })), Value(0.95)}; invoke(t240191, NM(512), SITE(150612), t240192, uint32_t(2)); }); });
{ double i_101789 = 0.0;
for (; ({ double t240197 = (i_101789 + 1.0); less(Value(t240197), lengthOf(l_101781, SITE(150613)), 0); }); (i_101789 = (i_101789 + 1.0))) {
{
Value A3_101790 = element(l_101781, i_101789); Value B14_101791 = element(l_101781, (i_101789 + 1.0)); bool j_101794 = less(side8_101699, Value(0.0), 0); double k0_101795 = double(j_101794); double k1_101796 = (1.0 - k0_101795);
(void)({ const Value t240198 = L5_101678; ({ const Value t240199[] = {(j_101794 ? f17171(A3_101790, 1.0, C7_101687, at19_101679, side8_101699, q2_101780) : f17171(A3_101790, 0.0, C7_101687, at19_101679, side8_101699, q2_101780)), (j_101794 ? f17171(A3_101790, 0.0, C7_101687, at19_101679, side8_101699, q2_101780) : f17171(A3_101790, 1.0, C7_101687, at19_101679, side8_101699, q2_101780)), (j_101794 ? f17171(B14_101791, 0.0, C7_101687, at19_101679, side8_101699, q2_101780) : f17171(B14_101791, 1.0, C7_101687, at19_101679, side8_101699, q2_101780)), (j_101794 ? f17171(B14_101791, 1.0, C7_101687, at19_101679, side8_101699, q2_101780) : f17171(B14_101791, 0.0, C7_101687, at19_101679, side8_101699, q2_101780)), col_101785, Value(0.0), f17172(A3_101790, k0_101795, side8_101699), f17172(A3_101790, k1_101796, side8_101699), f17172(B14_101791, k1_101796, side8_101699), f17172(B14_101791, k0_101795, side8_101699)}; invoke(t240198, NM(767), SITE(150614), t240199, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 142716
Value w17197(const Call& c) { (void)c;   const Value X_102033 = c.fn->held_()[0]; const Value r4_102034 = c.fn->held_()[1];  Value q2_102035 = c[0]; 
return Value((less(X_102033, Value((num(get(q2_102035, NM(103), SITE(151146))) - num(r4_102034))), 1) && less(X_102033, add(get(q2_102035, NM(101), SITE(151147)), r4_102034), 0)));
}
// draw 143870
Value w17314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102809 = c[0]; const Value t242647 = c[1]; needObject(t242647); Value yaw_102810 = get(t242647, NM(857), SITE(153292)); Value f3_102811 = get(t242647, NM(116), SITE(153293)); Value w_102812 = get(t242647, NM(4), SITE(153294)); Value h4_102813 = get(t242647, NM(140), SITE(153295)); Value yh_102814 = get(t242647, NM(872), SITE(153296)); Value t242648 = get(t242647, NM(374), SITE(153297)); if (t242648.undef()) t242648 = Value(0.0); Value roll6_102815 = t242648; Value t242649 = get(t242647, NM(58), SITE(153298)); if (t242649.undef()) t242649 = Value(0.0); Value mid6_102816 = t242649; Value hor_102817 = get(t242647, NM(506), SITE(153299)); Value t242650 = get(t242647, NM(1450), SITE(153300)); if (t242650.undef()) t242650 = Value(0.0); Value mist5_102818 = t242650; Value t242651 = get(t242647, NM(507), SITE(153301)); if (t242651.undef()) t242651 = Value(0.0); Value time_102819 = t242651; Value t242652 = get(t242647, NM(65), SITE(153302)); if (t242652.undef()) t242652 = Value(0.0); Value dark5_102820 = t242652; Value t242653 = get(t242647, NM(478), SITE(153303)); if (t242653.undef()) t242653 = Value(1.0); Value clear2_102821 = t242653; 
(void)({ const double t242654 = std::atan(((num(w_102812) / 2.0) / num(f3_102811))); set(self, NM(295), Value(t242654), SITE(153304)); t242654; });
const Value t242655 = listOf(get(self, NM(152), SITE(153305))); Value p_102822 = element(t242655, 0.0); Value q2_102823 = element(t242655, 1.0);
Value A3_102826 = ({ Value t242657; t242657 = ({ const Value t242658 = p_102822; if (t242658.none()) goto L242656; get(t242658, NM(174), SITE(153306)); }); L242656: t242657; }); Value B14_102827 = ({ Value t242660; t242660 = ({ const Value t242661 = q2_102823; if (t242661.none()) goto L242659; get(t242661, NM(174), SITE(153307)); }); L242659: t242660; });
if (!truthy(A3_102826)) {
return Value(false);
}
Value g_102828 = get(gl_102809, NM(127), SITE(153308)); Value lean6_102829 = listed({Value(std::sin(num(roll6_102815))), Value(std::cos(num(roll6_102815))), Value((num(w_102812) / num(h4_102813))), mid6_102816});
(void)({ const Value t242662 = g_102828; ({ const Value t242663[] = {get(g_102828, NM(3546), SITE(153309))}; invoke(t242662, NM(1984), SITE(153310), t242663, uint32_t(1)); }); });
(void)({ const Value t242664 = g_102828; ({ const Value t242665[] = {get(g_102828, NM(1826), SITE(153311))}; invoke(t242664, NM(1984), SITE(153312), t242665, uint32_t(1)); }); });
(void)({ const Value t242666 = gl_102809; ({ const Value t242667[] = {A3_102826, Value(0.0)}; invoke(t242666, NM(1137), SITE(153313), t242667, uint32_t(2)); }); });
(void)({ const Value t242668 = gl_102809; ({ const Value t242669[] = {({ const Value t242670 = B14_102827; truthy(t242670) ? t242670 : A3_102826; }), Value(1.0)}; invoke(t242668, NM(1137), SITE(153314), t242669, uint32_t(2)); }); });
(void)({ const Value t242671 = gl_102809; ({ const Value t242672[] = {TX(1721), made(SHAPE(2362), {Value(0.0), Value(1.0), (truthy(B14_102827) ? get(self, NM(174), SITE(153315)) : Value(0.0)), f17315(p_102822, yaw_102810), f17315((truthy(B14_102827) ? q2_102823 : p_102822), yaw_102810), listed({Value(f17316(p_102822)), Value(f17316((truthy(B14_102827) ? q2_102823 : p_102822)))}), listed({Value(((num(w_102812) / 2.0) / num(f3_102811))), Value(((num(h4_102813) / 2.0) / num(f3_102811))), Value((1.0 - ((2.0 * num(yh_102814)) / num(h4_102813))))}), hor_102817, listed({Value((1.0 - ((2.0 * num(yh_102814)) / num(h4_102813)))), mist5_102818}), lean6_102829})}; invoke(t242671, NM(855), SITE(153316), t242672, uint32_t(2)); }); });
(void)({ const Value t242673 = g_102828; ({ const Value t242674[] = {get(get(gl_102809, NM(767), SITE(153317)), NM(296), SITE(153318))}; invoke(t242673, NM(3547), SITE(153319), t242674, uint32_t(1)); }); });
(void)({ const Value t242675 = g_102828; ({ const Value t242676[] = {get(g_102828, NM(3548), SITE(153320)), Value(0.0), Value(4.0)}; invoke(t242675, NM(3549), SITE(153321), t242676, uint32_t(3)); }); });
(void)({ const Value t242677 = g_102828; ({ const Value t242678[] = {get(g_102828, NM(1826), SITE(153322))}; invoke(t242677, NM(1827), SITE(153323), t242678, uint32_t(1)); }); });
(void)({ const Value t242679 = g_102828; ({ const Value t242680[] = {get(g_102828, NM(3558), SITE(153324)), get(g_102828, NM(3559), SITE(153325)), get(g_102828, NM(3560), SITE(153326)), get(g_102828, NM(3558), SITE(153327))}; invoke(t242679, NM(3561), SITE(153328), t242680, uint32_t(4)); }); });
Value see3_102830 = made(SHAPE(2363), {listed({Value(((num(w_102812) / 2.0) / num(f3_102811))), Value(((num(h4_102813) / 2.0) / num(f3_102811))), Value((1.0 - ((2.0 * num(yh_102814)) / num(h4_102813))))}), hor_102817, listed({Value((1.0 - ((2.0 * num(yh_102814)) / num(h4_102813)))), mist5_102818}), lean6_102829});
if (truthy(({ Value t242682; t242682 = ({ const Value t242683 = get(self, NM(3539), SITE(153329)); if (t242683.none()) goto L242681; get(t242683, NM(111), SITE(153330)); }); L242681: t242682; }))) {
{
Value net5_102833 = ({ const Value t242685 = self; Value t242684 = get(t242685, NM(1400), SITE(153331)); if (!truthy(t242684)) { t242684 = ({ const Value t242686 = Value(function(w17317, "", 0, {gl_102809}, 2)); call(t242686, undefined, nullptr, uint32_t(0)); }); set(t242685, NM(1400), t242684, SITE(153332)); } t242684; });
(void)({ const Value t242687 = gl_102809; ({ const Value t242688[] = {TX(12057), ({ Obj* t242689 = object(3); copyInto(t242689, see3_102830); t242689->put(NM(60), Value(0.0)); t242689->put(NM(129), Value(1.0)); Value{t242689}; })}; invoke(t242687, NM(855), SITE(153333), t242688, uint32_t(2)); }); });
for (Walk t242690(({ const Value t242693 = ({ Arr* t242691 = array(1); spread(t242691, ({ const Value t242692 = get(self, NM(3539), SITE(153334)); invoke(t242692, NM(1419), SITE(153335), nullptr, uint32_t(0)); })); Value{t242691}; }); ({ const Value t242694[] = {Value(function(w17318, "", 2, {}, 2))}; invoke(t242693, NM(78), SITE(153336), t242694, uint32_t(1)); }); })); t242690.next();) { Value e_102839 = t242690.now();
{
Value d_102840 = ({ const Value t242695[] = {Value((num(get(e_102839, NM(1510), SITE(153337))) - num(yaw_102810)))}; call(G.wrap_4736, undefined, t242695, uint32_t(1)); }); double g1_102841 = (0.8 + (0.2 * num(get(e_102839, NM(1093), SITE(153338))))); double wide4_102842 = (({ Value t242696 = get(e_102839, NM(4), SITE(153339)); (num(t242696) / num(get(e_102839, NM(522), SITE(153340)))); }) * g1_102841); double o_102843 = (({ Value t242697 = get(e_102839, NM(171), SITE(153341)); (num(t242697) * num(get(e_102839, NM(1093), SITE(153342)))); }) * num(clear2_102821));
if (((o_102843 < 0.004) || less(Value((std::fabs(num(d_102840)) - (wide4_102842 / 2.0))), add(get(self, NM(295), SITE(153343)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t242698 = gl_102809; ({ const Value t242699[] = {get(e_102839, NM(174), SITE(153344)), Value(0.0)}; invoke(t242698, NM(1137), SITE(153345), t242699, uint32_t(2)); }); });
(void)({ const Value t242700 = gl_102809; ({ const Value t242701[] = {({ const Value t242702 = get(e_102839, NM(2078), SITE(153346)); truthy(t242702) ? t242702 : get(e_102839, NM(174), SITE(153347)); }), Value(1.0)}; invoke(t242700, NM(1137), SITE(153348), t242701, uint32_t(2)); }); });
(void)({ const Value t242703 = gl_102809; ({ const Value t242704[] = {TX(12057), made(SHAPE(2364), {listed({d_102840, Value(({ Value t242705 = get(e_102839, NM(1305), SITE(153349)); (num(t242705) / num(get(e_102839, NM(522), SITE(153350)))); })), Value(wide4_102842), Value((({ Value t242706 = get(e_102839, NM(140), SITE(153351)); (num(t242706) / num(get(e_102839, NM(522), SITE(153352)))); }) * g1_102841))}), get(e_102839, NM(302), SITE(153353)), Value(o_102843), (truthy(get(e_102839, NM(1280), SITE(153355))) ? ({ const Value t242707 = self; ({ const Value t242708[] = {e_102839, time_102819, dark5_102820}; invoke(t242707, NM(3466), SITE(153354), t242708, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t242703, NM(855), SITE(153356), t242704, uint32_t(2)); }); });
(void)({ const Value t242709 = gl_102809; ({ const Value t242710[] = {net5_102833}; invoke(t242709, NM(451), SITE(153357), t242710, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t242711 = get(p_102822, NM(140), SITE(153358)); !truthy(t242711) ? t242711 : Value(less(clear2_102821, Value(0.01), 1)); }))) {
{
Value q22_102846 = (truthy(({ Value t242713; t242713 = ({ const Value t242714 = q2_102823; if (t242714.none()) goto L242712; get(t242714, NM(140), SITE(153359)); }); L242712: t242713; })) ? q2_102823 : p_102822);
(void)({ const Value t242715 = gl_102809; ({ const Value t242716[] = {get(p_102822, NM(140), SITE(153360)), Value(0.0)}; invoke(t242715, NM(1137), SITE(153361), t242716, uint32_t(2)); }); });
(void)({ const Value t242717 = gl_102809; ({ const Value t242718[] = {get(q22_102846, NM(140), SITE(153362)), Value(1.0)}; invoke(t242717, NM(1137), SITE(153363), t242718, uint32_t(2)); }); });
(void)({ const Value t242719 = gl_102809; ({ const Value t242720[] = {TX(13074), ({ Obj* t242721 = object(8); copyInto(t242721, see3_102830); t242721->put(NM(60), Value(0.0)); t242721->put(NM(129), Value(1.0)); t242721->put(NM(174), (truthy(q2_102823) ? get(self, NM(174), SITE(153364)) : Value(0.0))); t242721->put(NM(2554), f17319(p_102822, yaw_102810)); t242721->put(NM(3556), f17319(q22_102846, yaw_102810)); t242721->put(NM(3557), listed({Value(f17320(p_102822)), Value(f17320(q22_102846))})); t242721->put(NM(478), clear2_102821); Value{t242721}; })}; invoke(t242719, NM(855), SITE(153365), t242720, uint32_t(2)); }); });
(void)({ const Value t242722 = g_102828; ({ const Value t242723[] = {get(get(gl_102809, NM(767), SITE(153366)), NM(296), SITE(153367))}; invoke(t242722, NM(3547), SITE(153368), t242723, uint32_t(1)); }); });
(void)({ const Value t242724 = g_102828; ({ const Value t242725[] = {get(g_102828, NM(3548), SITE(153369)), Value(0.0), Value(4.0)}; invoke(t242724, NM(3549), SITE(153370), t242725, uint32_t(3)); }); });
}
}
return Value(true);
}
// weld 145430
Value w17387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_103093 = construct(global(NM(653), SITE(153671)), nullptr, uint32_t(0));
for (Walk t243160(get(self, NM(100), SITE(153672))); t243160.next();) { const Value t243161 = listOf(t243160.now()); Value p_103097 = element(t243161, 0.0); Value n3_103098 = element(t243161, 1.0);
{
Value k_103099 = f17388(p_103097); Value l_103100 = ({ const Value t243162 = m3_103093; ({ const Value t243163[] = {k_103099}; invoke(t243162, NM(75), SITE(153673), t243163, uint32_t(1)); }); });
if (!truthy(l_103100)) {
(void)({ const Value t243164 = m3_103093; ({ const Value t243165[] = {k_103099, listed({n3_103098})}; invoke(t243164, NM(76), SITE(153674), t243165, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t243166 = l_103100; ({ const Value t243167[] = {Value(function(w17390, "", 1, {n3_103098}, 2))}; invoke(t243166, NM(529), SITE(153675), t243167, uint32_t(1)); }); }))) {
(void)({ const Value t243168 = l_103100; ({ const Value t243169[] = {n3_103098}; invoke(t243168, NM(2), SITE(153676), t243169, uint32_t(1)); }); });
}
}
}
}
for (Walk t243170(get(self, NM(100), SITE(153677))); t243170.next();) { const Value t243171 = listOf(t243170.now()); Value p_103102 = element(t243171, 0.0); Value uv_103103 = element(t243171, 2.0); Value k_103104 = element(t243171, 3.0);
(void)({ const Value t243172 = get(self, NM(174), SITE(153678)); ({ const Value t243173[] = {p_103102, uv_103103, k_103104, Value(0.0), ({ const Value t243174[] = {({ const Value t243177 = ({ const Value t243175 = m3_103093; ({ const Value t243176[] = {f17388(p_103102)}; invoke(t243175, NM(75), SITE(153679), t243176, uint32_t(1)); }); }); ({ const Value t243178[] = {Value(function(w17391, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243177, NM(132), SITE(153680), t243178, uint32_t(2)); }); })}; call(G.unit3_4774, undefined, t243174, uint32_t(1)); })}; invoke(t243172, NM(691), SITE(153681), t243173, uint32_t(5)); }); });
}
(void)({ const double t243179 = 0.0; set(get(self, NM(100), SITE(153682)), NM(82), Value(t243179), SITE(153683)); t243179; });
return undefined;
}
// clear 146023
Value w17483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t243888 = true; set(self, NM(1398), Value(t243888), SITE(154345)); t243888; });
for (Walk t243889(listed({get(self, NM(450), SITE(154346)), get(self, NM(62), SITE(154347)), get(self, NM(53), SITE(154348)), get(self, NM(57), SITE(154349))})); t243889.next();) { Value m3_103422 = t243889.now();
(void)({ const Value t243890 = m3_103422; invoke(t243890, NM(478), SITE(154350), nullptr, uint32_t(0)); });
}
return undefined;
}
// step 146049
Value w17487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243908 = c[0]; if (t243908.undef()) t243908 = Value(1200000.0); Value most2_103426 = t243908; Value t243909 = c[1]; if (t243909.undef()) t243909 = Value(6.0); Value made5_103427 = t243909; Value t243910 = c[2]; if (t243910.undef()) t243910 = Value(5.0); Value long4_103428 = t243910; 
Value gl_103429 = get(self, NM(537), SITE(154363));
if (truthy(get(self, NM(302), SITE(154364)))) {
(void)({ const Value t243913 = ({ const Value t243911 = get(self, NM(302), SITE(154365)); ({ const Value t243912[] = {made5_103427, Value(2.0)}; invoke(t243911, NM(655), SITE(154366), t243912, uint32_t(2)); }); }); set(self, NM(147), t243913, SITE(154367)); t243913; });
}
Value n3_103430 = Value(0.0); double i_103431 = 0.0; Value up6_103432 = Value(0.0);
Value t0_103433 = ({ const Value t243914 = global(NM(218), SITE(154368)); invoke(t243914, NM(219), SITE(154369), nullptr, uint32_t(0)); });
if (((less(most2_103426, Value(2000000.0), 0) && ((num(t0_103433) - num(({ const Value t243915 = get(self, NM(1340), SITE(154370)); truthy(t243915) ? t243915 : t0_103433; }))) > 22.0)) && less(lengthOf(get(self, NM(779), SITE(154371)), SITE(154372)), Value(240.0), 0))) {
(void)(most2_103426 = Value(Jmin(num(most2_103426), 400000.0)));
}
(void)({ const Value t243916 = t0_103433; set(self, NM(1340), t243916, SITE(154373)); t243916; });
{ for (; (({ double t243918 = i_103431; less(Value(t243918), lengthOf(get(self, NM(779), SITE(154374)), SITE(154375)), 0); }) && (({ Value t243919 = n3_103430; less(t243919, most2_103426, 0); }) && less(Value((num(({ const Value t243920 = global(NM(218), SITE(154376)); invoke(t243920, NM(219), SITE(154377), nullptr, uint32_t(0)); })) - num(t0_103433))), long4_103428, 0))); (i_103431 = (i_103431 + 1.0))) {
{
Value b_103434 = ({ const Value t243924 = ({ const Value t243921 = self; ({ const Value t243922[] = {({ Value t243923 = get(self, NM(779), SITE(154378)); element(t243923, i_103431); })}; invoke(t243921, NM(764), SITE(154379), t243922, uint32_t(1)); }); }); truthy(t243924) ? t243924 : Value(0.0); });
(void)(n3_103430 = add(n3_103430, b_103434));
if (truthy(get(({ Value t243925 = get(self, NM(779), SITE(154380)); element(t243925, i_103431); }), NM(145), SITE(154381)))) {
(void)(up6_103432 = add(up6_103432, b_103434));
}
}
} }
if (truthy(i_103431)) {
(void)({ const Value t243926 = get(self, NM(779), SITE(154382)); ({ const Value t243927[] = {Value(0.0), Value(i_103431)}; invoke(t243926, NM(540), SITE(154383), t243927, uint32_t(2)); }); });
}
while (truthy(({ const Value t243928 = lengthOf(get(self, NM(1771), SITE(154384)), SITE(154385)); !truthy(t243928) ? t243928 : Value((((num(t0_103433) - num(element(element(get(self, NM(1771), SITE(154386)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1771), SITE(154387)), SITE(154388)), Value(400.0), 1))); }))) {
{
const Value t243930 = listOf(({ const Value t243929 = get(self, NM(1771), SITE(154389)); invoke(t243929, NM(224), SITE(154390), nullptr, uint32_t(0)); })); Value w_103435 = element(t243930, 1.0); Value q2_103436 = element(t243930, 2.0);
if (equal(w_103435, TX(5045))) { (void)({ const Value t243931 = gl_103429; ({ const Value t243932[] = {q2_103436}; invoke(t243931, NM(710), SITE(154391), t243932, uint32_t(1)); }); });
 } else { (void)({ const Value t243933 = gl_103429; ({ const Value t243934[] = {q2_103436}; invoke(t243933, NM(1144), SITE(154392), t243934, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t243936 = ({ Value t243935 = n3_103430; less(t243935, up6_103432, 1); }); !t243936 ? Value(t243936) : get(self, NM(152), SITE(154393)); }))) {
(void)({ const Value t243937 = get(self, NM(152), SITE(154394)); ({ const Value t243938[] = {made(SHAPE(2387), {Value(({ Value t243939 = n3_103430; (num(t243939) - num(up6_103432)); }))})}; invoke(t243937, NM(2819), SITE(154395), t243938, uint32_t(1)); }); });
}
if (truthy(({ const Value t243940 = up6_103432; !truthy(t243940) ? t243940 : get(self, NM(145), SITE(154396)); }))) {
(void)({ const Value t243941 = get(self, NM(145), SITE(154397)); ({ const Value t243942[] = {made(SHAPE(2387), {up6_103432})}; invoke(t243941, NM(2819), SITE(154398), t243942, uint32_t(1)); }); });
}
return n3_103430;
}
// light 146696
Value w17564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_103798 = c[0]; Value K2_103799 = c[1]; Value st6_103800 = c[2]; Value s2_103801 = c[3]; 
Value t_103802 = ({ const Value t244762 = ({ const Value t244760 = self; ({ const Value t244761[] = {s2_103801}; invoke(t244760, NM(695), SITE(155112), t244761, uint32_t(1)); }); }); set(self, NM(174), t244762, SITE(155113)); t244762; }); Value day17_103803 = ({ const Value t244763[] = {Value(Jmod((Jmod(num(get(st6_103800, NM(174), SITE(155114))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3706, undefined, t244763, uint32_t(1)); });
if (!truthy(t_103802)) {
return undefined;
}
(void)({ const Value t244766 = ({ const Value t244764 = self; ({ const Value t244765[] = {t_103802, st6_103800}; invoke(t244764, NM(176), SITE(155115), t244765, uint32_t(2)); }); }); set(sh4_103798, NM(3591), t244766, SITE(155116)); t244766; });
(void)({ const Value t244767 = day17_103803; set(sh4_103798, NM(3592), t244767, SITE(155117)); t244767; });
Value inn_103804 = ({ const Value t244768[] = {get(self, NM(4), SITE(155118)), s2_103801}; call(G.underAt_3630, undefined, t244768, uint32_t(2)); });
if (!truthy(inn_103804)) {
return undefined;
}
Value H7_103805 = get(t_103802, NM(102), SITE(155119));
Value a2_103806 = element(H7_103805, 0.0); Value b_103807 = element(H7_103805, 0.0); Value k_103808 = Value(0.0);
{ double i_103811 = 0.0;
for (; ({ double t244770 = i_103811; less(Value(t244770), lengthOf(H7_103805, SITE(155120)), 0); }); (i_103811 = (i_103811 + 1.0))) {
{
if (less(s2_103801, get(element(H7_103805, i_103811), NM(60), SITE(155121)), 3)) {
{
(void)(a2_103806 = (b_103807 = element(H7_103805, i_103811)));
(void)(k_103808 = Value(0.0));
if (truthy(({ const bool t244771 = less(s2_103801, get(element(H7_103805, i_103811), NM(129), SITE(155122)), 1); !t244771 ? Value(t244771) : element(H7_103805, (i_103811 + 1.0)); }))) {
{
(void)(b_103807 = element(H7_103805, (i_103811 + 1.0)));
(void)(k_103808 = ({ const Value t244772[] = {s2_103801, get(element(H7_103805, i_103811), NM(129), SITE(155123)), Value((num(get(element(H7_103805, (i_103811 + 1.0)), NM(60), SITE(155124))) - 60.0))}; call(G.ease_267, undefined, t244772, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_103809 = ({ const Value t244776 = ({ const Value t244773[] = {({ const Value t244774[] = {get(a2_103806, NM(83), SITE(155125)), day17_103803}; call(G.fogAt_4496, undefined, t244774, uint32_t(2)); }), ({ const Value t244775[] = {get(b_103807, NM(83), SITE(155126)), day17_103803}; call(G.fogAt_4496, undefined, t244775, uint32_t(2)); }), k_103808}; call(G.mixc14_4829, undefined, t244773, uint32_t(3)); }); ({ const Value t244777[] = {Value(function(w17565, "", 1, {}, 2))}; invoke(t244776, NM(16), SITE(155127), t244777, uint32_t(1)); }); }); double thick_103810 = ({ Value t244780 = ({ const Value t244778[] = {s2_103801, get(t_103802, NM(103), SITE(155128)), add(get(t_103802, NM(103), SITE(155129)), Value(30.0))}; call(G.ease_267, undefined, t244778, uint32_t(3)); }); (num(t244780) * num(({ const Value t244779[] = {Value((num(get(t_103802, NM(101), SITE(155130))) - num(s2_103801))), Value(0.0), Value(120.0)}; call(G.ease_267, undefined, t244779, uint32_t(3)); }))); });
(void)({ const Value t244782 = ({ Arr* t244781 = array(2); spread(t244781, f3_103809); t244781->push(Value((5600.0 / Jmax(0.02, thick_103810)))); Value{t244781}; }); set(sh4_103798, NM(612), t244782, SITE(155131)); t244782; });
(void)({ const Value t244784 = ({ Arr* t244783 = array(2); spread(t244783, f3_103809); t244783->push(Value(0.0)); Value{t244783}; }); set(sh4_103798, NM(3593), t244784, SITE(155132)); t244784; });
(void)({ const Value t244785 = f3_103809; set(sh4_103798, NM(544), t244785, SITE(155133)); t244785; });
(void)({ const Value t244786 = listed({element(get(sh4_103798, NM(470), SITE(155134)), 0.0), element(get(sh4_103798, NM(470), SITE(155135)), 1.0), Value(0.0), Value(0.0)}); set(sh4_103798, NM(470), t244786, SITE(155136)); t244786; });
return undefined;
}
// function 149022
Value w17706(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK15_4963;
}
// script 151964
Value w17988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_106460 = c[0]; 
(void)({ const Value t251576 = q2_106460; set(self, NM(779), t251576, SITE(160862)); t251576; });
(void)({ const double t251577 = (-1.0); set(self, NM(152), Value(t251577), SITE(160863)); t251577; });
(void)({ const Value t251578 = self; invoke(t251578, NM(113), SITE(160864), nullptr, uint32_t(0)); });
return undefined;
}
// blend 152078
Value w17993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_106479 = c[0]; 
(void)(f3_106479 = ({ const Value t251706[] = {f3_106479}; call(G.ease10_5039, undefined, t251706, uint32_t(1)); }));
Value s2_106480 = get(self, NM(103), SITE(160992)); Value o_106481 = get(self, NM(171), SITE(160993)); Value n3_106482 = get(self, NM(126), SITE(160994));
if (less(f3_106479, Value(1.0), 3)) {
(void)({ const Value t251707 = s2_106480; ({ const Value t251708[] = {n3_106482}; invoke(t251707, NM(76), SITE(160995), t251708, uint32_t(1)); }); });
} else {
{
{ double i_106483 = 0.0;
for (; ({ double t251710 = i_106483; (t251710 < G.N6_5069); }); (i_106483 = (i_106483 + 1.0))) {
(void)({ double t251715 = i_106483; ({ const Value t251714 = ({ Value t251713 = element(o_106481, i_106483); add(t251713, Value(({ double t251712 = ({ Value t251711 = element(n3_106482, i_106483); (num(t251711) - num(element(o_106481, i_106483))); }); (t251712 * num(f3_106479)); }))); }); put(s2_106480, Value(t251715), t251714); t251714; }); });
} }
(void)({ double t251717 = G.N6_5069; ({ const Value t251716 = (less(f3_106479, Value(0.5), 1) ? element(n3_106482, G.N6_5069) : Value(0.0)); put(s2_106480, Value(t251717), t251716); t251716; }); });
}
}
return undefined;
}
// lean 152741
Value w18031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106663 = c[0]; Value y_106664 = c[1]; 
(void)({ const Value t252257 = self; ({ const Value t252258[] = {x_106663, y_106664}; invoke(t252257, NM(1145), SITE(161534), t252258, uint32_t(2)); }); });
return listed({get(self, NM(185), SITE(161535)), get(self, NM(881), SITE(161536))});
}
// function 152871
Value w18047(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t252623 = get(self, NM(2040), SITE(161689)); const Value t252625 = get(t252623, NM(3784), SITE(161690)); const double t252626 = (num(t252625) - 0.35); set(t252623, NM(3784), Value(t252626), SITE(161691)); t252626; });
(void)({ const Value t252627 = get(self, NM(2040), SITE(161692)); const Value t252629 = get(t252627, NM(3785), SITE(161693)); const double t252630 = (num(t252629) - 0.3); set(t252627, NM(3785), Value(t252630), SITE(161694)); t252630; });
return undefined;
}
// function 153368
Value w18074(const Call& c) { (void)c;     Value h4_107003 = c[0]; 
return h4_107003;
}
// opening 153756
Value w18086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107201 = c[0]; Value ox_107202 = c[1]; Value y_107203 = c[2]; Value k_107204 = c[3]; 
Value q2_107205 = get(self, NM(1082), SITE(163041)); const Value t254036 = listOf(get(self, NM(818), SITE(163042))); Value sx_107206 = element(t254036, 0.0); Value sy_107207 = element(t254036, 1.0);
(void)({ const Value t254037 = x_107201; invoke(t254037, NM(35), SITE(163043), nullptr, uint32_t(0)); });
(void)({ const Value t254038 = x_107201; invoke(t254038, NM(119), SITE(163044), nullptr, uint32_t(0)); });
(void)({ const Value t254039 = self; ({ const Value t254040[] = {x_107201, ox_107202, y_107203, k_107204}; invoke(t254039, NM(360), SITE(163045), t254040, uint32_t(4)); }); });
(void)({ const Value t254041 = TX(2694); set(x_107201, NM(27), t254041, SITE(163046)); t254041; });
(void)({ const Value t254042 = x_107201; invoke(t254042, NM(204), SITE(163047), nullptr, uint32_t(0)); });
(void)({ const Value t254043 = x_107201; invoke(t254043, NM(35), SITE(163048), nullptr, uint32_t(0)); });
(void)({ const Value t254044 = x_107201; invoke(t254044, NM(121), SITE(163049), nullptr, uint32_t(0)); });
(void)({ const Value t254045 = TX(14060); set(x_107201, NM(27), t254045, SITE(163050)); t254045; });
(void)({ const Value t254046 = x_107201; ({ const Value t254047[] = {f18087(get(q2_107205, NM(321), SITE(163051)), ox_107202, k_107204), Value(f18088(Value((num(get(q2_107205, NM(13), SITE(163052))) - 0.05)), y_107203, k_107204)), Value((({ Value t254048 = get(q2_107205, NM(322), SITE(163053)); (num(t254048) - num(get(q2_107205, NM(321), SITE(163054)))); }) * num(k_107204))), Value(((({ Value t254049 = get(q2_107205, NM(13), SITE(163055)); (num(t254049) - num(get(q2_107205, NM(138), SITE(163056)))); }) - 0.02) * num(k_107204)))}; invoke(t254046, NM(46), SITE(163057), t254047, uint32_t(4)); }); });
(void)({ const Value t254050 = TX(225); set(x_107201, NM(325), t254050, SITE(163058)); t254050; });
(void)({ const Value t254051 = TX(225); set(x_107201, NM(303), t254051, SITE(163059)); t254051; });
for (Walk t254052(listed({listed({TX(389), Value(0.19)}), listed({TX(4201), Value(0.15)})})); t254052.next();) { const Value t254053 = listOf(t254052.now()); Value c2_107212 = element(t254053, 0.0); Value w_107213 = element(t254053, 1.0);
{
(void)({ const Value t254054 = c2_107212; set(x_107201, NM(289), t254054, SITE(163060)); t254054; });
(void)({ const double t254055 = (num(w_107213) * num(k_107204)); set(x_107201, NM(290), Value(t254055), SITE(163061)); t254055; });
(void)({ const Value t254056 = x_107201; invoke(t254056, NM(119), SITE(163062), nullptr, uint32_t(0)); });
(void)({ const Value t254057 = x_107201; ({ const Value t254058[] = {f18087(add(sx_107206, Value(0.3)), ox_107202, k_107204), Value(f18088(Value((num(sy_107207) - 0.12)), y_107203, k_107204))}; invoke(t254057, NM(326), SITE(163063), t254058, uint32_t(2)); }); });
(void)({ const Value t254059 = x_107201; ({ const Value t254060[] = {f18087(Value((num(sx_107206) - 0.1)), ox_107202, k_107204), Value(f18088(Value((num(sy_107207) - 0.17)), y_107203, k_107204))}; invoke(t254059, NM(276), SITE(163064), t254060, uint32_t(2)); }); });
(void)({ const Value t254061 = x_107201; ({ const Value t254062[] = {f18087(Value((num(sx_107206) - 0.27)), ox_107202, k_107204), Value(f18088(add(sy_107207, Value(0.38)), y_107203, k_107204))}; invoke(t254061, NM(276), SITE(163065), t254062, uint32_t(2)); }); });
(void)({ const Value t254063 = x_107201; invoke(t254063, NM(291), SITE(163066), nullptr, uint32_t(0)); });
(void)({ const double t254064 = ((num(w_107213) * 0.72) * num(k_107204)); set(x_107201, NM(290), Value(t254064), SITE(163067)); t254064; });
(void)({ const Value t254065 = x_107201; invoke(t254065, NM(119), SITE(163068), nullptr, uint32_t(0)); });
(void)({ const Value t254066 = x_107201; ({ const Value t254067[] = {f18087(Value((num(sx_107206) - 0.3)), ox_107202, k_107204), Value(f18088(add(sy_107207, Value(0.58)), y_107203, k_107204))}; invoke(t254066, NM(326), SITE(163069), t254067, uint32_t(2)); }); });
(void)({ const Value t254068 = x_107201; ({ const Value t254069[] = {f18087(Value((num(sx_107206) - 0.31)), ox_107202, k_107204), Value(f18088(add(sy_107207, Value(0.64)), y_107203, k_107204))}; invoke(t254068, NM(276), SITE(163070), t254069, uint32_t(2)); }); });
(void)({ const Value t254070 = x_107201; invoke(t254070, NM(291), SITE(163071), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254071 = TX(4224); set(x_107201, NM(289), t254071, SITE(163072)); t254071; });
(void)({ const double t254072 = Jmax(1.0, (0.03 * num(k_107204))); set(x_107201, NM(290), Value(t254072), SITE(163073)); t254072; });
(void)({ const Value t254073 = x_107201; invoke(t254073, NM(119), SITE(163074), nullptr, uint32_t(0)); });
(void)({ const Value t254074 = x_107201; ({ const Value t254075[] = {f18087(add(sx_107206, Value(0.5)), ox_107202, k_107204), Value(f18088(add(sy_107207, Value(0.12)), y_107203, k_107204))}; invoke(t254074, NM(326), SITE(163075), t254075, uint32_t(2)); }); });
(void)({ const Value t254076 = x_107201; ({ const Value t254077[] = {f18087(add(sx_107206, Value(0.37)), ox_107202, k_107204), Value(f18088(add(sy_107207, Value(0.45)), y_107203, k_107204))}; invoke(t254076, NM(276), SITE(163076), t254077, uint32_t(2)); }); });
(void)({ const Value t254078 = x_107201; invoke(t254078, NM(291), SITE(163077), nullptr, uint32_t(0)); });
(void)({ const Value t254079 = TX(2784); set(x_107201, NM(27), t254079, SITE(163078)); t254079; });
(void)({ const Value t254080 = x_107201; invoke(t254080, NM(119), SITE(163079), nullptr, uint32_t(0)); });
(void)({ const Value t254081 = x_107201; ({ const Value t254082[] = {f18087(add(get(q2_107205, NM(322), SITE(163080)), Value(0.1)), ox_107202, k_107204), Value(f18088(add(get(q2_107205, NM(138), SITE(163081)), Value(0.02)), y_107203, k_107204))}; invoke(t254081, NM(326), SITE(163082), t254082, uint32_t(2)); }); });
(void)({ const Value t254083 = x_107201; ({ const Value t254084[] = {f18087(add(sx_107206, Value(0.6)), ox_107202, k_107204), Value(f18088(get(q2_107205, NM(138), SITE(163083)), y_107203, k_107204))}; invoke(t254083, NM(276), SITE(163084), t254084, uint32_t(2)); }); });
(void)({ const Value t254085 = x_107201; ({ const Value t254086[] = {f18087(add(sx_107206, Value(0.66)), ox_107202, k_107204), Value(f18088(Value((num(sy_107207) - 0.05)), y_107203, k_107204))}; invoke(t254085, NM(276), SITE(163085), t254086, uint32_t(2)); }); });
(void)({ const Value t254087 = x_107201; ({ const Value t254088[] = {f18087(add(get(q2_107205, NM(322), SITE(163086)), Value(0.1)), ox_107202, k_107204), Value(f18088(Value((num(sy_107207) - 0.2)), y_107203, k_107204))}; invoke(t254087, NM(276), SITE(163087), t254088, uint32_t(2)); }); });
(void)({ const Value t254089 = x_107201; invoke(t254089, NM(204), SITE(163088), nullptr, uint32_t(0)); });
(void)({ const Value t254091 = ({ const Value t254090 = get(self, NM(1232), SITE(163089)); truthy(t254090) ? t254090 : G.FILL2_5035; }); set(x_107201, NM(27), t254091, SITE(163090)); t254091; });
(void)({ const Value t254092 = x_107201; ({ const Value t254093[] = {f18087(Value((num(get(q2_107205, NM(321), SITE(163091))) - 0.1)), ox_107202, k_107204), Value(f18088(add(get(q2_107205, NM(813), SITE(163092)), Value(0.045)), y_107203, k_107204)), Value(((({ Value t254094 = get(q2_107205, NM(322), SITE(163093)); (num(t254094) - num(get(q2_107205, NM(321), SITE(163094)))); }) + 0.2) * num(k_107204))), Value((0.06 * num(k_107204)))}; invoke(t254092, NM(46), SITE(163095), t254093, uint32_t(4)); }); });
(void)({ const Value t254095 = TX(4421); set(x_107201, NM(27), t254095, SITE(163096)); t254095; });
(void)({ const Value t254096 = x_107201; ({ const Value t254097[] = {f18087(Value((num(get(q2_107205, NM(321), SITE(163097))) - 0.1)), ox_107202, k_107204), Value(f18088(add(get(q2_107205, NM(813), SITE(163098)), Value(0.045)), y_107203, k_107204)), Value(((({ Value t254098 = get(q2_107205, NM(322), SITE(163099)); (num(t254098) - num(get(q2_107205, NM(321), SITE(163100)))); }) + 0.2) * num(k_107204))), Value((0.06 * num(k_107204)))}; invoke(t254096, NM(46), SITE(163101), t254097, uint32_t(4)); }); });
(void)({ const Value t254099 = x_107201; invoke(t254099, NM(40), SITE(163102), nullptr, uint32_t(0)); });
(void)({ const Value t254100 = x_107201; invoke(t254100, NM(119), SITE(163103), nullptr, uint32_t(0)); });
(void)({ const Value t254101 = self; ({ const Value t254102[] = {x_107201, ox_107202, y_107203, k_107204}; invoke(t254101, NM(360), SITE(163104), t254102, uint32_t(4)); }); });
(void)({ const Value t254104 = ({ const Value t254103 = self; invoke(t254103, NM(725), SITE(163105), nullptr, uint32_t(0)); }); set(x_107201, NM(289), t254104, SITE(163106)); t254104; });
(void)({ const double t254105 = 1.0; set(x_107201, NM(290), Value(t254105), SITE(163107)); t254105; });
(void)({ const Value t254106 = TX(225); set(x_107201, NM(303), t254106, SITE(163108)); t254106; });
(void)({ const Value t254107 = x_107201; invoke(t254107, NM(291), SITE(163109), nullptr, uint32_t(0)); });
(void)({ const Value t254108 = x_107201; invoke(t254108, NM(40), SITE(163110), nullptr, uint32_t(0)); });
return undefined;
}
// rings 154211
Value w18116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107395 = c[0]; Value v_107396 = c[1]; 
Value S44_107397 = get(self, NM(863), SITE(163563)); Value k_107398 = get(v_107396, NM(152), SITE(163564)); Value y_107399 = get(v_107396, NM(8), SITE(163565)); Value now5_107400 = ({ const Value t254675 = G.SM_4579; ({ const Value t254676[] = {Value(function(w18117, "", 2, {self}, 2))}; invoke(t254675, NM(16), SITE(163566), t254676, uint32_t(1)); }); });
{ double j_107406 = 0.0;
for (; ({ double t254678 = j_107406; (t254678 < G.NS2_4580); }); (j_107406 = (j_107406 + 1.0))) {
{
double i_107407 = (({ Value t254680 = ({ Value t254679 = get(self, NM(2790), SITE(163567)); add(t254679, Value(j_107406)); }); Jmod(num(t254680), G.NS2_4580); }) * 9.0);
if (!less(element(S44_107397, (i_107407 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_107408 = element(S44_107397, (i_107407 + 6.0)); Value m3_107409 = element(G.SM_4579, ty_107408); double f3_107410 = ({ Value t254681 = element(S44_107397, (i_107407 + 5.0)); (num(t254681) / num(element(S44_107397, (i_107407 + 4.0)))); }); double r4_107411 = Jmax(0.9, (num(({ Value t254684 = element(m3_107409, 2.0); add(t254684, Value(({ double t254683 = (({ Value t254682 = element(m3_107409, 3.0); (num(t254682) - num(element(m3_107409, 2.0))); }) * std::sqrt(f3_107410)); (t254683 * num(element(S44_107397, (i_107407 + 7.0)))); }))); })) * num(k_107398))); Value X_107412 = ({ const Value t254685 = v_107396; ({ const Value t254686[] = {element(S44_107397, i_107407)}; invoke(t254685, NM(481), SITE(163568), t254686, uint32_t(1)); }); }); double Y_107413 = ({ double t254687 = (num(y_107399) - (r4_107411 * 0.55)); Jmin(t254687, (num(y_107399) - (num(element(S44_107397, (i_107407 + 1.0))) * num(k_107398)))); });
if (((less(X_107412, Value(((-r4_107411) * 1.4)), 0) || less(X_107412, add(get(v_107396, NM(4), SITE(163569)), Value((r4_107411 * 1.4))), 1)) || (Y_107413 < ((-r4_107411) * 1.4)))) {
continue;
}
double al_107414 = ({ double t254688 = ((Jpow((1.0 - f3_107410), 1.35) * Jmin(1.0, ((f3_107410 * 9.0) + 0.25))) * num(element(m3_107409, 6.0))); (t254688 * (truthy(element(m3_107409, 1.0)) ? 0.95 : 0.72)); }); Value pic4_107415 = ((r4_107411 > 1.6) ? ({ const Value t254689[] = {ty_107408, Value(double(i32(num(({ double t254690 = j_107406; add(Value(t254690), get(self, NM(2790), SITE(163570))); }))) & i32(3.0))), element(now5_107400, ty_107408)}; call(G.billow2_5098, undefined, t254689, uint32_t(3)); }) : null);
if ((al_107414 < 0.01)) {
continue;
}
(void)({ const double t254691 = al_107414; set(x_107395, NM(30), Value(t254691), SITE(163571)); t254691; });
if (!truthy(pic4_107415)) {
{
(void)({ const Value t254692 = element(now5_107400, ty_107408); set(x_107395, NM(27), t254692, SITE(163572)); t254692; });
(void)({ const double t254693 = (al_107414 * 0.7); set(x_107395, NM(30), Value(t254693), SITE(163573)); t254693; });
(void)({ const Value t254694 = x_107395; invoke(t254694, NM(119), SITE(163574), nullptr, uint32_t(0)); });
(void)({ const Value t254695 = x_107395; ({ const Value t254696[] = {X_107412, Value(Y_107413), Value(r4_107411), Value(0.0), Value(G.TAU63_5032)}; invoke(t254695, NM(275), SITE(163575), t254696, uint32_t(5)); }); });
(void)({ const Value t254697 = x_107395; invoke(t254697, NM(204), SITE(163576), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_107416 = add(element(S44_107397, (i_107407 + 8.0)), Value((f3_107410 * 1.3))); double R6_107417 = (r4_107411 * 1.45);
(void)({ const Value t254698 = x_107395; ({ const Value t254699[] = {X_107412, Value(Y_107413)}; invoke(t254698, NM(187), SITE(163577), t254699, uint32_t(2)); }); });
(void)({ const Value t254700 = x_107395; ({ const Value t254701[] = {a2_107416}; invoke(t254700, NM(279), SITE(163578), t254701, uint32_t(1)); }); });
(void)({ const Value t254702 = x_107395; ({ const Value t254703[] = {pic4_107415, Value((-R6_107417)), Value((-R6_107417)), Value((2.0 * R6_107417)), Value((2.0 * R6_107417))}; invoke(t254702, NM(47), SITE(163579), t254703, uint32_t(5)); }); });
(void)({ const Value t254704 = x_107395; ({ const Value t254705[] = {Value((-num(a2_107416)))}; invoke(t254704, NM(279), SITE(163580), t254705, uint32_t(1)); }); });
(void)({ const Value t254706 = x_107395; ({ const Value t254707[] = {Value((-num(X_107412))), Value((-Y_107413))}; invoke(t254706, NM(187), SITE(163581), t254707, uint32_t(2)); }); });
}
} }
(void)({ const double t254708 = 1.0; set(x_107395, NM(30), Value(t254708), SITE(163582)); t254708; });
return undefined;
}
// over_ 154524
Value w18141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107567 = c[0]; Value L5_107568 = c[1]; 
Value m3_107569 = get(self, NM(302), SITE(164043)); Value C7_107570 = get(self, NM(186), SITE(164044)); double x12_107571 = (num(get(C7_107570, NM(85), SITE(164045))) / 2.0); double hc_107572 = (num(get(C7_107570, NM(140), SITE(164046))) * 0.42); double R22_107573 = (({ double t255188 = Jpow(num(get(C7_107570, NM(85), SITE(164047))), 2.0); (t255188 + Jpow(num(get(C7_107570, NM(140), SITE(164048))), 2.0)); }) / 12.0); Value box11_107574 = listed({listed({Value((-x12_107571)), Value(0.25)}), listed({get(C7_107570, NM(148), SITE(164049)), Value(0.0)}), listed({get(C7_107570, NM(149), SITE(164050)), Value(0.0)}), listed({Value(x12_107571), Value(0.3)}), listed({Value(((-x12_107571) * 0.72)), Value((num(get(C7_107570, NM(140), SITE(164051))) * 0.72))}), listed({Value(((-x12_107571) * 0.25)), get(C7_107570, NM(140), SITE(164052))}), listed({Value((x12_107571 * 0.2)), get(C7_107570, NM(140), SITE(164053))}), listed({Value((x12_107571 * 0.8)), Value((num(get(C7_107570, NM(140), SITE(164054))) * 0.62))})}); double S44_107575 = std::sin(num(get(m3_107569, NM(804), SITE(164055)))); double K2_107576 = std::cos(num(get(m3_107569, NM(804), SITE(164056))));
double low9_107577 = 1000000000.0; double at19_107578 = 0.0;
for (Walk t255189(box11_107574); t255189.next();) { const Value t255190 = listOf(t255189.now()); Value a2_107582 = element(t255190, 0.0); Value b_107583 = element(t255190, 1.0);
{
double y_107584 = ({ double t255191 = (num(a2_107582) * S44_107575); (t255191 + (num(b_107583) * K2_107576)); });
if ((y_107584 < low9_107577)) {
{
(void)(low9_107577 = y_107584);
(void)(at19_107578 = ({ double t255192 = (num(a2_107582) * K2_107576); (t255192 - (num(b_107583) * S44_107575)); }));
}
}
}
}
double cx_107579 = ((-hc_107572) * S44_107575); double d_107580 = (cx_107579 - at19_107578); Value was_107581 = get(self, NM(191), SITE(164057));
(void)({ const double t255193 = (-low9_107577); set(self, NM(898), Value(t255193), SITE(164058)); t255193; });
(void)({ const Value t255194 = m3_107569; const Value t255196 = get(t255194, NM(3839), SITE(164059)); const Value t255197 = add(t255196, Value(((((-G.G17_5115) * d_107580) / ((R22_107573 + (d_107580 * d_107580)) + ((hc_107572 * hc_107572) * 0.5))) * num(h4_107567)))); set(t255194, NM(3839), t255197, SITE(164060)); t255197; });
if ((!truthy(get(self, NM(1009), SITE(164061))) && less(get(m3_107569, NM(804), SITE(164062)), Value(1.35), 0))) {
(void)({ const Value t255198 = m3_107569; const Value t255200 = get(t255198, NM(3839), SITE(164063)); const Value t255201 = add(t255200, Value((6.5 * num(h4_107567)))); set(t255198, NM(3839), t255201, SITE(164064)); t255201; });
}
if ((!equal(was_107581, ({ 0.0; undefined; })) && (std::fabs((at19_107578 - num(was_107581))) > 0.5))) {
{
(void)({ const Value t255202 = m3_107569; const Value t255204 = get(t255202, NM(3839), SITE(164065)); const double t255205 = (num(t255204) * 0.52); set(t255202, NM(3839), Value(t255205), SITE(164066)); t255205; });
if (less(get(m3_107569, NM(804), SITE(164067)), Value(1.2), 1)) {
{
(void)({ const double t255206 = 1.0; set(self, NM(1009), Value(t255206), SITE(164068)); t255206; });
{ double i_107585 = 0.0;
for (; (i_107585 < 6.0); (i_107585 = (i_107585 + 1.0))) {
(void)({ const Value t255208 = L5_107568; ({ const Value t255209[] = {Value(5.0), ({ Value t255210 = get(m3_107569, NM(7), SITE(164069)); add(t255210, Value(at19_107578)); }), Value(0.05), Value((num(get(m3_107569, NM(2877), SITE(164070))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t255208, NM(1033), SITE(164071), t255209, uint32_t(7)); }); });
} }
{ double i_107586 = 0.0;
for (; (i_107586 < 5.0); (i_107586 = (i_107586 + 1.0))) {
(void)({ const Value t255212 = L5_107568; ({ const Value t255213[] = {((i_107586 < 3.0) ? get(G.BIT_4584, NM(3462), SITE(164072)) : get(G.BIT_4584, NM(228), SITE(164073))), ({ Value t255214 = get(m3_107569, NM(7), SITE(164074)); add(t255214, Value(at19_107578)); }), Value(0.3), Value(({ Value t255216 = get(m3_107569, NM(2877), SITE(164075)); (num(t255216) * (0.4 + (0.5 * num(({ const Value t255215[] = {Value(i_107586)}; call(G.rand_5116, undefined, t255215, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t255217[] = {Value((i_107586 + 3.0))}; call(G.rand_5116, undefined, t255217, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t255218[] = {Value(i_107586)}; call(G.rand_5116, undefined, t255218, uint32_t(1)); }))))), Value(0.04)}; invoke(t255212, NM(3465), SITE(164076), t255213, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t255219 = at19_107578; set(self, NM(191), Value(t255219), SITE(164077)); t255219; });
(void)({ const Value t255220 = m3_107569; const Value t255222 = get(t255220, NM(804), SITE(164078)); const Value t255223 = add(t255222, Value((num(get(m3_107569, NM(3839), SITE(164079))) * num(h4_107567)))); set(t255220, NM(804), t255223, SITE(164080)); t255223; });
(void)({ const Value t255224 = m3_107569; const Value t255226 = get(t255224, NM(3839), SITE(164081)); const double t255227 = (num(t255226) * (1.0 - (0.6 * num(h4_107567)))); set(t255224, NM(3839), Value(t255227), SITE(164082)); t255227; });
(void)({ const double t255230 = Jmax(0.0, ({ Value t255229 = get(m3_107569, NM(2877), SITE(164083)); (num(t255229) - (({ double t255228 = (truthy(get(self, NM(1009), SITE(164084))) ? 0.42 : 0.05); (t255228 * G.G17_5115); }) * num(h4_107567))); })); set(m3_107569, NM(2877), Value(t255230), SITE(164085)); t255230; });
(void)({ const Value t255231 = m3_107569; const Value t255233 = get(t255231, NM(7), SITE(164086)); const Value t255234 = add(t255233, Value((num(get(m3_107569, NM(2877), SITE(164087))) * num(h4_107567)))); set(t255231, NM(7), t255234, SITE(164088)); t255234; });
return undefined;
}
// keys3 156158
Value w18286(const Call& c) { (void)c;     Value id_108427 = c[0]; 
return ({ const Value t257680 = ({ const Value t257678 = global(NM(50), SITE(166499)); ({ const Value t257679[] = {global(NM(3887), SITE(166500))}; invoke(t257678, NM(112), SITE(166501), t257679, uint32_t(1)); }); }); ({ const Value t257681[] = {Value(function(w18287, "", 1, {id_108427}, 2))}; invoke(t257680, NM(70), SITE(166502), t257681, uint32_t(1)); }); });
}
// clamp28 157900
Value w18448(const Call& c) { (void)c;     Value x_108936 = c[0]; Value t259330 = c[1]; if (t259330.undef()) t259330 = Value(0.0); Value a2_108937 = t259330; Value t259331 = c[2]; if (t259331.undef()) t259331 = Value(1.0); Value b_108938 = t259331; 
return (less(x_108936, a2_108937, 0) ? a2_108937 : (less(x_108936, b_108938, 1) ? b_108938 : x_108936));
}
// choices 158840
Value w18534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109354 = call(G.net3_5201, undefined, nullptr, uint32_t(0));
return (truthy(n3_109354) ? ({ Arr* t260385 = array(2); t260385->push(listed({TX(14308), TX(14309)})); spread(t260385, (truthy(get(n3_109354, NM(3968), SITE(169104))) ? listed({listed({TX(14310), TX(14311)})}) : Value(array()))); Value{t260385}; }) : Value(array()));
}
// function 160243
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value e_109849 = c[0]; 
return Value(({ double t262482 = ({ double t262480 = ({ Value t262477 = ({ Value t262474 = ({ const Value t262471[] = {e_109849, TX(2215)}; call(G.at16_5367, undefined, t262471, uint32_t(2)); }); add(t262474, Value(({ double t262473 = (0.6 * num(({ const Value t262472[] = {e_109849, TX(14448), TX(581)}; call(G.at16_5367, undefined, t262472, uint32_t(3)); }))); (t262473 * num(get(e_109849, NM(1751), SITE(171224)))); }))); }); (num(t262477) * num(({ Value t262476 = ({ double t262475 = (num(get(e_109849, NM(426), SITE(171225))) * 1.2); add(Value(t262475), get(e_109849, NM(549), SITE(171226))); }); add(t262476, Value((0.25 * num(get(e_109849, NM(502), SITE(171227)))))); }))); }); (t262480 * num(({ const Value t262478 = e_109849; ({ const Value t262479[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t262478, NM(652), SITE(171228), t262479, uint32_t(3)); }); }))); }); (t262482 * num(({ const Value t262481[] = {get(e_109849, NM(608), SITE(171229)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t262481, uint32_t(3)); }))); }));
}
// function 160261
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value e_109866 = c[0]; 
return Value(({ double t262630 = ({ Value t262627 = ({ const Value t262625[] = {e_109866, TX(11895)}; call(G.at16_5367, undefined, t262625, uint32_t(2)); }); (num(t262627) * num(({ Value t262626 = get(e_109866, NM(549), SITE(171299)); add(t262626, Value((0.5 * num(get(e_109866, NM(426), SITE(171300)))))); }))); }); (t262630 * num(({ const Value t262628 = e_109866; ({ const Value t262629[] = {Value(95.0), Value(215.0)}; invoke(t262628, NM(652), SITE(171301), t262629, uint32_t(2)); }); }))); }));
}
// function 160290
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value e_109893 = c[0]; 
return Value((({ Value t262824 = ({ const Value t262821[] = {e_109893, TX(14459), TX(14461), TX(2248), TX(488)}; call(G.at16_5367, undefined, t262821, uint32_t(5)); }); (num(t262824) * num(({ const Value t262822 = e_109893; ({ const Value t262823[] = {Value(0.0), Value(5.0)}; invoke(t262822, NM(624), SITE(171395), t262823, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160388
Value w18833(const Call& c) { Globals& G = *now_; (void)c;     Value e_109984 = c[0]; 
return Value((({ double t263499 = ({ Value t263497 = ({ const Value t263495[] = {e_109984, TX(486), TX(2106), TX(488), TX(2217), TX(14461)}; call(G.at16_5367, undefined, t263495, uint32_t(6)); }); (num(t263497) * num(({ const Value t263496[] = {e_109984, Value(13.5), Value(19.0)}; call(G.hours_5368, undefined, t263496, uint32_t(3)); }))); }); (t263499 * num(({ const Value t263498[] = {get(e_109984, NM(608), SITE(171696)), Value(20.0), Value(26.0)}; call(G.up3_5365, undefined, t263498, uint32_t(3)); }))); }) * 0.4));
}
// function 160543
Value w18928(const Call& c) { (void)c;     Value e_110087 = c[0]; 
return Value((({ Value t263983 = ({ Value t263980 = ({ Value t263977 = ({ const Value t263973 = e_110087; ({ const Value t263974[] = {TX(14450), TX(1969)}; invoke(t263973, NM(81), SITE(171928), t263974, uint32_t(2)); }); }); add(t263977, Value((0.5 * num(({ const Value t263975 = e_110087; ({ const Value t263976[] = {TX(608), TX(26), TX(14451)}; invoke(t263975, NM(81), SITE(171929), t263976, uint32_t(3)); }); }))))); }); add(t263980, Value((equal(get(e_110087, NM(104), SITE(171931)), TX(49)) ? (0.12 * num(({ const Value t263978 = e_110087; ({ const Value t263979[] = {TX(2057)}; invoke(t263978, NM(81), SITE(171930), t263979, uint32_t(1)); }); }))) : 0.0))); }); (num(t263983) * num(({ const Value t263981 = e_110087; ({ const Value t263982[] = {Value((-1.0)), Value(4.0)}; invoke(t263981, NM(624), SITE(171932), t263982, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160560
Value w18944(const Call& c) { (void)c;     Value e_110103 = c[0]; 
return Value((({ bool t264109 = equal(get(e_110103, NM(623), SITE(172005)), TX(11895)); (double(t264109) * num(({ const Value t264107 = e_110103; ({ const Value t264108[] = {Value(0.0), Value(5.0)}; invoke(t264107, NM(624), SITE(172006), t264108, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160580
Value w18962(const Call& c) { (void)c;     Value e_110121 = c[0]; 
return Value((({ Value t264234 = ({ const Value t264230 = e_110121; ({ const Value t264231[] = {TX(618)}; invoke(t264230, NM(81), SITE(172070), t264231, uint32_t(1)); }); }); (num(t264234) * num(({ const Value t264232 = e_110121; ({ const Value t264233[] = {Value((-5.0)), Value(0.0)}; invoke(t264232, NM(624), SITE(172071), t264233, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160944
Value w19084(const Call& c) { (void)c;   const Value r4_110325 = c.fn->held_()[0]; const Value m3_110328 = c.fn->held_()[1];  Value q2_110341 = c[0]; 
return Value((({ Value t265437 = get(q2_110341, NM(296), SITE(172983)); equal(t265437, get(r4_110325, NM(296), SITE(172984))); }) && !truthy(get(m3_110328, NM(4107), SITE(172985)))));
}
// set 161387
Value w19140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266083 = c[0]; if (t266083.undef()) t266083 = Value(object()); const Value t266084 = t266083; needObject(t266084); Value music_110549 = get(t266084, NM(2552), SITE(173605)); Value world_110550 = get(t266084, NM(515), SITE(173606)); Value mic_110551 = get(t266084, NM(972), SITE(173607)); Value volume_110552 = get(t266084, NM(2550), SITE(173608)); 
if (!looseEqual(music_110549, null)) {
(void)({ const Value t266086 = ({ const Value t266085[] = {Value(num(music_110549)), Value(0.0), Value(2.0)}; call(G.lim5_5399, undefined, t266085, uint32_t(3)); }); set(self, NM(2552), t266086, SITE(173609)); t266086; });
}
if (!looseEqual(world_110550, null)) {
(void)({ const Value t266088 = ({ const Value t266087[] = {Value(num(world_110550)), Value(0.0), Value(1.6)}; call(G.lim5_5399, undefined, t266087, uint32_t(3)); }); set(self, NM(515), t266088, SITE(173610)); t266088; });
}
if (!looseEqual(volume_110552, null)) {
(void)({ const Value t266090 = ({ const Value t266089[] = {Value(num(volume_110552)), Value(0.0), Value(1.6)}; call(G.lim5_5399, undefined, t266089, uint32_t(3)); }); set(self, NM(2550), t266090, SITE(173611)); t266090; });
}
if (!looseEqual(mic_110551, null)) {
(void)({ const double t266091 = double(i32(num(mic_110551)) | i32(0.0)); set(self, NM(972), Value(t266091), SITE(173612)); t266091; });
}
if (!truthy(get(self, NM(2552), SITE(173613)))) {
(void)({ const Value t266092 = self; ({ const Value t266093[] = {Value(0.2)}; invoke(t266092, NM(4129), SITE(173614), t266093, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(515), SITE(173615)))) {
{
for (Walk t266094(({ Arr* t266095 = array(1); spread(t266095, get(self, NM(1482), SITE(173616))); Value{t266095}; })); t266094.next();) { Value v_110553 = t266094.now();
(void)({ const Value t266096 = self; ({ const Value t266097[] = {v_110553, Value(0.15)}; invoke(t266096, NM(1131), SITE(173617), t266097, uint32_t(2)); }); });
}
(void)({ const Value t266098 = Value(array()); set(self, NM(142), t266098, SITE(173618)); t266098; });
}
}
return undefined;
}
// tend 162725
Value w19280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_111124 = c[0]; Value came2_111125 = c[1]; 
if (truthy(({ const Value t268085 = want_111124; !truthy(t268085) ? t268085 : get(get(self, NM(76), SITE(175531)), NM(2515), SITE(175532)); }))) {
{
(void)({ const double t268086 = 0.0; set(self, NM(1144), Value(t268086), SITE(175533)); t268086; });
if (truthy(({ const Value t268087 = get(self, NM(1314), SITE(175534)); !truthy(t268087) ? t268087 : Value(!truthy(get(self, NM(2558), SITE(175535)))); }))) {
(void)({ const Value t268089 = ({ const Value t268088 = self; invoke(t268088, NM(834), SITE(175536), nullptr, uint32_t(0)); }); ({ const Value t268090[] = {came2_111125}; invoke(t268089, NM(1340), SITE(175537), t268090, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2558), SITE(175538)))) {
return undefined;
}
Value t_111126 = ({ const Value t268091 = global(NM(218), SITE(175539)); invoke(t268091, NM(219), SITE(175540), nullptr, uint32_t(0)); });
(void)({ const Value t268093 = self; Value t268092 = get(t268093, NM(1144), SITE(175541)); if (!truthy(t268092)) { t268092 = t_111126; set(t268093, NM(1144), t268092, SITE(175542)); } t268092; });
if (((num(t_111126) - num(get(self, NM(1144), SITE(175543)))) > 60000.0)) {
(void)({ const Value t268094 = self; invoke(t268094, NM(1131), SITE(175544), nullptr, uint32_t(0)); });
}
return undefined;
}
// reply 163004
Value w19359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111333 = c[0]; Value t268711 = c[1]; if (t268711.undef()) t268711 = Value(0.5); Value chance_111334 = t268711; 
Value l_111335 = ({ const Value t268712 = global(NM(50), SITE(175971)); ({ const Value t268713[] = {get(self, NM(219), SITE(175972))}; invoke(t268712, NM(112), SITE(175973), t268713, uint32_t(1)); }); });
if (((less(lengthOf(l_111335, SITE(175974)), Value(2.0), 0) || !truthy(get(get(self, NM(76), SITE(175975)), NM(2515), SITE(175976)))) || ({ Value t268716 = ({ const Value t268714 = self; invoke(t268714, NM(1391), SITE(175977), nullptr, uint32_t(0)); }); less(t268716, Value((num(chance_111334) * num(element(({ Value t268715 = G.CHANCE_5429; element(t268715, get(get(self, NM(76), SITE(175978)), NM(2515), SITE(175979))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_111336 = get(self, NM(2402), SITE(175980)); Value who3_111337 = (equal(get(self, NM(425), SITE(175981)), o_111336) ? TX(1974) : o_111336); Value c2_111338 = ({ const Value t268717 = self; ({ const Value t268718[] = {who3_111337, g_111333}; invoke(t268717, NM(1137), SITE(175982), t268718, uint32_t(2)); }); });
return (truthy(c2_111338) ? ({ const Value t268719 = self; ({ const Value t268720[] = {listed({Value(0.18), c2_111338}), Value(false), who3_111337}; invoke(t268719, NM(1112), SITE(175983), t268720, uint32_t(3)); }); }) : Value(false));
}
// height 164439
Value f19475(Value X_111932, Value s2_111928, Value H7_111929, Value w_111927) { Globals& G = *now_; 
Value u_111933 = ({ const Value t270652[] = {Value((less(X_111932, s2_111928, 0) ? ((num(s2_111928) - 500.0) - num(X_111932)) : ((num(X_111932) - num(s2_111928)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t270652, uint32_t(3)); });
return (less(u_111933, Value(0.0), 2) ? H7_111929 : ({ const Value t270653[] = {H7_111929, ({ const Value t270654 = w_111927; ({ const Value t270655[] = {X_111932}; invoke(t270654, NM(42), SITE(177620), t270655, uint32_t(1)); }); }), u_111933}; call(G.mix3_265, undefined, t270653, uint32_t(3)); }));
}
Value w19475(const Call& c) { (void)c; const Value s2_111928 = c.fn->held_()[0]; const Value H7_111929 = c.fn->held_()[1]; const Value w_111927 = c.fn->held_()[2]; return Value(f19475(c[0], s2_111928, H7_111929, w_111927)); }
// function 164800
Value w19532(const Call& c) { (void)c;      
return Value(0.0);
}
// function 164967
Value w19551(const Call& c) { (void)c;     Value p_112410 = c[0]; Value q2_112411 = c[1]; 
return Value(({ Value t271701 = get(p_112410, NM(522), SITE(178522)); (num(t271701) - num(get(q2_112411, NM(522), SITE(178523)))); }));
}
// pools 165120
Value w19570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_112522 = c[0]; Value k_112523 = c[1]; 
(void)({ const Value t271860 = element(element(ys_112522, 0.0), 0.0); set(self, NM(57), t271860, SITE(178639)); t271860; });
(void)({ const Value t271861 = element(element(ys_112522, 1.0), 0.0); set(self, NM(450), t271861, SITE(178640)); t271861; });
const Value t271862 = get(self, NM(1204), SITE(178641)); needObject(t271862); Value c2_112524 = get(t271862, NM(186), SITE(178642)); Value lit8_112525 = get(t271862, NM(66), SITE(178643));
if (less(lit8_112525, Value(0.04), 0)) {
return undefined;
}
Value shut3_112526 = ({ Value t271864; t271864 = ({ const Value t271865 = get(get(self, NM(1204), SITE(178644)), NM(1903), SITE(178645)); if (t271865.none()) goto L271863; get(t271865, NM(491), SITE(178646)); }); L271863: t271864; });
if (truthy(shut3_112526)) {
{
for (Walk t271866(({ const Value t271868 = get(self, NM(1932), SITE(178647)); truthy(t271868) ? t271868 : Value(array()); })); t271866.next();) { const Value t271867 = listOf(t271866.now()); Value x_112527 = element(t271867, 0.0); Value e_112528 = element(t271867, 2.0);
if (truthy(({ Value t271870; t271870 = ({ const Value t271871 = get(e_112528, NM(147), SITE(178648)); if (t271871.none()) goto L271869; get(t271871, NM(228), SITE(178649)); }); L271869: t271870; }))) {
for (Walk t271872(ys_112522); t271872.next();) { const Value t271873 = listOf(t271872.now()); Value y_112529 = element(t271873, 0.0); Value r4_112530 = element(t271873, 1.0);
{
(void)({ double t271874 = ((num(r4_112530) * 0.9) * num(k_112523)); double t271875 = (0.9 * num(k_112523)); f2046(c2_112524, x_112527, y_112529, Value(t271874), Value(t271875), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t271876 = add(y_112529, Value((0.32 * num(k_112523)))); double t271877 = (1.5 * num(k_112523)); double t271878 = (0.13 * num(k_112523)); f2046(c2_112524, x_112527, t271876, Value(t271877), Value(t271878), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t271879(({ const Value t271881 = get(self, NM(1932), SITE(178650)); truthy(t271881) ? t271881 : Value(array()); })); t271879.next();) { const Value t271880 = listOf(t271879.now()); Value x_112531 = element(t271880, 0.0);
for (Walk t271882(ys_112522); t271882.next();) { const Value t271883 = listOf(t271882.now()); Value y_112532 = element(t271883, 0.0); Value r4_112533 = element(t271883, 1.0);
(void)({ double t271884 = (num(r4_112533) * num(k_112523)); double t271885 = (0.85 * num(k_112523)); Value t271886 = G.LAMP9_5458; f2046(c2_112524, x_112531, y_112532, Value(t271884), Value(t271885), t271886, Value((0.27 * num(lit8_112525)))); });
}
}
return undefined;
}
// sweep 165282
Value w19596(const Call& c) { Globals& G = *now_; (void)c;     Value x_112611 = c[0]; Value q2_112612 = c[1]; Value X_112613 = c[2]; Value y_112614 = c[3]; Value z_112615 = c[4]; Value grey2_112616 = c[5]; Value t271991 = c[6]; if (t271991.undef()) t271991 = Value(1.0); Value draw5_112617 = t271991; 
double u_112618 = (num(z_112615) * 0.62); double a2_112620 = (num(z_112615) * 1.12); double gap3_112621 = Jmax(6.0, (num(z_112615) * 0.28)); Value n3_112622 = f19597(get(q2_112612, NM(4), SITE(178730)), z_112615, 600.0, x_112611); Value nu_112623 = f19597((truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(2922) : TX(627)), Value(u_112618), 500.0, x_112611); Value n22_112624 = (truthy(get(q2_112612, NM(736), SITE(178731))) ? f19597(TX(2915), z_112615, 600.0, x_112611) : Value(0.0)); Value W9_112625 = ({ Value t271993 = add(add(add(Value((a2_112620 + gap3_112621)), n3_112622), Value(3.0)), nu_112623); add(t271993, (truthy(get(q2_112612, NM(736), SITE(178733))) ? ({ Value t271992 = add(add(Value((num(z_112615) * 0.5)), n22_112624), Value(3.0)); add(t271992, f19597(get(q2_112612, NM(2079), SITE(178732)), Value(u_112618), 500.0, x_112611)); }) : Value(0.0))); });
if (!truthy(draw5_112617)) {
return W9_112625;
}
Value c2_112626 = ({ const Value t271994 = get(q2_112612, NM(186), SITE(178734)); truthy(t271994) ? t271994 : get(G.C_30, NM(39), SITE(178735)); }); Value g_112627 = ({ const Value t271995 = get(q2_112612, NM(186), SITE(178736)); truthy(t271995) ? t271995 : grey2_112616; });
if (!truthy(get(q2_112612, NM(271), SITE(178737)))) {
{
(void)({ Value t271997 = get(q2_112612, NM(174), SITE(178738)); Value t271998 = ({ const Value t271996[] = {Value((num(z_112615) * 0.8)), Value(600.0)}; call(G.F_31, undefined, t271996, uint32_t(2)); }); f4(x_112611, t271997, X_112613, y_112614, t271998, get(G.C_30, NM(39), SITE(178739)), TX(13)); });
(void)({ const Value t271999[] = {x_112611, get(q2_112612, NM(125), SITE(178740)), add(add(X_112613, ({ Value t272000 = get(q2_112612, NM(174), SITE(178741)); f19597(t272000, Value((num(z_112615) * 0.8)), 600.0, x_112611); })), Value(3.0)), y_112614, Value(u_112618), grey2_112616}; call(G.label_60, undefined, t271999, uint32_t(6)); });
return W9_112625;
}
}
(void)({ const Value t272001[] = {x_112611, X_112613, add(y_112614, Value(1.0)), Value(a2_112620), get(q2_112612, NM(271), SITE(178742)), get(q2_112612, NM(2076), SITE(178743)), c2_112626}; call(G.turn6_5488, undefined, t272001, uint32_t(7)); });
Value p_112628 = add(add(X_112613, Value(a2_112620)), Value(gap3_112621));
if (truthy(get(q2_112612, NM(125), SITE(178744)))) {
{
(void)({ Value t272003 = get(q2_112612, NM(174), SITE(178745)); Value t272004 = add(p_112628, n3_112622); f4(x_112611, t272003, t272004, y_112614, ({ const Value t272002[] = {z_112615, Value(600.0)}; call(G.F_31, undefined, t272002, uint32_t(2)); }), c2_112626, undefined); });
(void)({ const Value t272005[] = {x_112611, get(q2_112612, NM(125), SITE(178746)), add(add(p_112628, n3_112622), Value(3.0)), y_112614, Value(u_112618), g_112627}; call(G.label_60, undefined, t272005, uint32_t(6)); });
}
} else {
(void)({ Value t272007 = get(q2_112612, NM(174), SITE(178747)); Value t272008 = p_112628; f4(x_112611, t272007, t272008, y_112614, ({ const Value t272006[] = {z_112615, Value(600.0)}; call(G.F_31, undefined, t272006, uint32_t(2)); }), c2_112626, TX(13)); });
}
if (truthy(get(q2_112612, NM(2078), SITE(178748)))) {
{
(void)(p_112628 = ({ Value t272010 = p_112628; add(t272010, ({ Value t272009 = add(add(n3_112622, Value(3.0)), nu_112623); add(t272009, Value((num(z_112615) * 0.5))); })); }));
(void)({ Value t272012 = get(q2_112612, NM(2078), SITE(178749)); Value t272013 = add(p_112628, n22_112624); f4(x_112611, t272012, t272013, y_112614, ({ const Value t272011[] = {z_112615, Value(600.0)}; call(G.F_31, undefined, t272011, uint32_t(2)); }), c2_112626, undefined); });
(void)({ const Value t272014[] = {x_112611, get(q2_112612, NM(2079), SITE(178750)), add(add(p_112628, n22_112624), Value(3.0)), y_112614, Value(u_112618), g_112627}; call(G.label_60, undefined, t272014, uint32_t(6)); });
}
}
return W9_112625;
}
// FLAG 165428
Value w19604(const Call& c) { (void)c;     Value x_112657 = c[0]; Value X_112658 = c[1]; Value y_112659 = c[2]; Value t272057 = c[3]; if (t272057.undef()) t272057 = Value(1.0); Value s2_112660 = t272057; 
(void)({ const Value t272058 = TX(438); set(x_112657, NM(27), t272058, SITE(178791)); t272058; });
(void)({ const Value t272059 = x_112657; ({ const Value t272060[] = {Value((num(X_112658) - 0.6)), Value((num(y_112659) - (15.0 * num(s2_112660)))), Value(1.2), Value((15.0 * num(s2_112660)))}; invoke(t272059, NM(46), SITE(178792), t272060, uint32_t(4)); }); });
{ double i_112661 = 0.0;
for (; (i_112661 < 4.0); (i_112661 = (i_112661 + 1.0))) {
{ double j_112662 = 0.0;
for (; (j_112662 < 3.0); (j_112662 = (j_112662 + 1.0))) {
{
(void)({ const Value t272064 = (truthy(Jmod(({ double t272063 = i_112661; (t272063 + j_112662); }), 2.0)) ? TX(376) : TX(2893)); set(x_112657, NM(27), t272064, SITE(178793)); t272064; });
(void)({ const Value t272065 = x_112657; ({ const Value t272066[] = {Value(((num(X_112658) - (((4.0 - i_112661) * 2.6) * num(s2_112660))) - 0.6)), Value(({ double t272067 = (num(y_112659) - (15.0 * num(s2_112660))); (t272067 + ((j_112662 * 2.6) * num(s2_112660))); })), Value(((2.6 * num(s2_112660)) + 0.1)), Value(((2.6 * num(s2_112660)) + 0.1))}; invoke(t272065, NM(46), SITE(178794), t272066, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// air 166492
Value w19675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113000 = c[0]; Value ours3_113001 = c[1]; 
Value P15_113002 = ({ const Value t273221 = self; Value t273220 = get(t273221, NM(892), SITE(179984)); if (!truthy(t273220)) { t273220 = construct(global(NM(653), SITE(179986)), nullptr, uint32_t(0)); set(t273221, NM(892), t273220, SITE(179985)); } t273220; }); Value out10_113003 = ({ const Value t273223 = self; Value t273222 = get(t273223, NM(1736), SITE(179987)); if (!truthy(t273222)) { t273222 = Value(array()); set(t273223, NM(1736), t273222, SITE(179988)); } t273222; });
(void)({ const double t273224 = 0.0; set(out10_113003, NM(82), Value(t273224), SITE(179989)); t273224; });

(void)f19676(TX(1087), get(ours3_113001, NM(83), SITE(179990)), TX(313), ours3_113001, P15_113002, dt_113000, out10_113003);
for (Walk t273225(get(self, NM(1516), SITE(179991))); t273225.next();) { Value o_113012 = t273225.now();
if (truthy(o_113012)) {
(void)({ Value t273228 = get(o_113012, NM(80), SITE(179992)); Value t273229 = get(o_113012, NM(152), SITE(179993)); Value t273230 = get(o_113012, NM(193), SITE(179994)); f19676(t273228, t273229, t273230, made(SHAPE(2709), {get(o_113012, NM(103), SITE(179995)), Value(({ Value t273226 = get(o_113012, NM(81), SITE(179996)); (num(t273226) * G.LANE_288); })), get(o_113012, NM(296), SITE(179997)), ({ const Value t273227 = get(o_113012, NM(1184), SITE(179998)); truthy(t273227) ? t273227 : Value(0.0); }), Value((less(get(o_113012, NM(2034), SITE(180000)), Value(30.0), 0) ? (1.0 - (num(get(o_113012, NM(2034), SITE(179999))) / 30.0)) : 0.0)), Value(equal(get(o_113012, NM(2373), SITE(180001)), TX(2936)))}), P15_113002, dt_113000, out10_113003); });
}
}
(void)({ const Value t273231 = out10_113003; set(get(self, NM(807), SITE(180002)), NM(732), t273231, SITE(180003)); t273231; });
return out10_113003;
}
// function 167276
Value w19734(const Call& c) { (void)c;   const Value here3_113351 = c.fn->held_()[0];  const Value t274523 = listOf(c[0]); Value k_113375 = element(t274523, 0.0); 
return ({ const Value t274524 = here3_113351; ({ const Value t274525[] = {k_113375}; invoke(t274524, NM(443), SITE(181273), t274525, uint32_t(1)); }); });
}
// function 168027
Value w19800(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_113588 = c[0]; 
(void)({ const Value t275351 = null; set(self, NM(2977), t275351, SITE(182139)); t275351; });
if (!truthy(({ const Value t275352 = m3_113588; invoke(t275352, NM(3871), SITE(182140), nullptr, uint32_t(0)); }))) {
(void)({ const Value t275353 = G.CANNOT_255; set(self, NM(2604), t275353, SITE(182141)); t275353; });
} else {
if (truthy(get(self, NM(1850), SITE(182142)))) {
(void)({ const Value t275355 = ({ const Value t275354[] = {self}; construct(get(m3_113588, NM(3873), SITE(182143)), t275354, uint32_t(1)); }); set(self, NM(1603), t275355, SITE(182144)); t275355; });
}
}
return undefined;
}
// function 168890
Value w19882(const Call& c) { (void)c;   const Value x_113883 = c.fn->held_()[0]; const Value X_114042 = c.fn->held_()[1]; const Value Y_114043 = c.fn->held_()[2];  const Value t277333 = listOf(c[0]); Value a2_114044 = element(t277333, 0.0); Value b_114045 = element(t277333, 1.0); Value k_114046 = c[1]; 
return (truthy(k_114046) ? ({ const Value t277334 = x_113883; ({ const Value t277335[] = {add(X_114042, a2_114044), add(Y_114043, b_114045)}; invoke(t277334, NM(276), SITE(184581), t277335, uint32_t(2)); }); }) : ({ const Value t277336 = x_113883; ({ const Value t277337[] = {add(X_114042, a2_114044), add(Y_114043, b_114045)}; invoke(t277336, NM(326), SITE(184582), t277337, uint32_t(2)); }); }));
}
// function 169099
Value w19911(const Call& c) { (void)c;   const double y_113905 = num(c.fn->held_()[0]); const Value L0_113938 = c.fn->held_()[1]; const double e_113910 = num(c.fn->held_()[2]); const Value x_113883 = c.fn->held_()[3]; const Value at19_114114 = c.fn->held_()[4]; const Value soft9_113908 = c.fn->held_()[5]; const Value range3_113944 = c.fn->held_()[6]; Box* pour_113925 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113926 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113928 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L5_114146 = c[0]; Value k_114147 = c[1]; 
return f19903((y_113905 + (num(k_114147) * 18.0)), L5_114146, undefined, L0_113938, e_113910, x_113883, at19_114114, soft9_113908, range3_113944, pour_113925, fuel2_113926, level2_113928);
}
// turn 169654
Value w19971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_114374 = c[0]; 
if (less(add(get(self, NM(2140), SITE(185124)), d_114374), Value(0.0), 0)) {
return undefined;
}
if (({ Value t277973 = add(get(self, NM(2140), SITE(185125)), d_114374); less(t277973, get(self, NM(126), SITE(185126)), 3); })) {
return undefined;
}
(void)({ const Value t277974 = self; ({ const Value t277975[] = {add(get(self, NM(2140), SITE(185127)), d_114374)}; invoke(t277974, NM(1136), SITE(185128), t277975, uint32_t(1)); }); });
return undefined;
}
// no 170153
Value w20017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t278549 = self; invoke(t278549, NM(2176), SITE(185647), nullptr, uint32_t(0)); }))));
}
// name 170156
Value w20018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_114591 = c[0]; 
if (!truthy(code_114591)) {
return TX(2);
}
if (truthy(({ const Value t278550 = code_114591; ({ const Value t278551[] = {TX(1)}; invoke(t278550, NM(443), SITE(185648), t278551, uint32_t(1)); }); }))) {
return ({ const Value t278555 = ({ const Value t278553 = ({ const Value t278552[] = {code_114591}; call(G.codes_5630, undefined, t278552, uint32_t(1)); }); ({ const Value t278554[] = {Value(function(w20019, "", 1, {self}, 2))}; invoke(t278553, NM(16), SITE(185649), t278554, uint32_t(1)); }); }); ({ const Value t278556[] = {TX(14921)}; invoke(t278555, NM(17), SITE(185650), t278556, uint32_t(1)); }); });
}
if (equal(element(code_114591, 0.0), TX(74))) {
{
Value n4_114595 = ({ const Value t278557[] = {({ const Value t278558 = code_114591; ({ const Value t278559[] = {Value(1.0)}; invoke(t278558, NM(74), SITE(185652), t278559, uint32_t(1)); }); })}; call(global(NM(414), SITE(185651)), undefined, t278557, uint32_t(1)); }); Value w_114596 = ({ const Value t278561 = element(({ const Value t278560 = self; invoke(t278560, NM(4310), SITE(185653), nullptr, uint32_t(0)); }), n4_114595); truthy(t278561) ? t278561 : glue({TX(14922), add(n4_114595, Value(1.0))}); });
return (truthy(({ const Value t278562 = code_114591; ({ const Value t278563[] = {TX(979)}; invoke(t278562, NM(202), SITE(185654), t278563, uint32_t(1)); }); })) ? add(TX(14923), w_114596) : w_114596);
}
}
double n3_114592 = num(element(code_114591, 1.0)); Value d_114593 = element(code_114591, 2.0);
return (truthy(element(listed({TX(14926), TX(14926), TX(14927), TX(14927)}), n3_114592)) ? glue({((n3_114592 < 2.0) ? TX(14680) : TX(14679)), TX(14924), (truthy(Jmod(n3_114592, 2.0)) ? (equal(d_114593, TX(114)) ? TX(286) : TX(3003)) : (equal(d_114593, TX(114)) ? TX(13) : TX(9)))}) : glue({TX(14925), Value((n3_114592 + 1.0)), d_114593}));
}
// weather 171404
Value w20120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mu_115016 = c[0]; Value t280037 = c[1]; if (t280037.undef()) t280037 = Value(0.0); Value mm_115017 = t280037; 
(void)({ const Value t280040 = ({ const Value t280038[] = {Value((num(mu_115016) / num(({ const Value t280039 = get(get(self, NM(1565), SITE(187192)), NM(2020), SITE(187193)); truthy(t280039) ? t280039 : Value(1.0); })))), Value(0.1), Value(1.5)}; call(G.clamp4_264, undefined, t280038, uint32_t(3)); }); set(self, NM(2361), t280040, SITE(187194)); t280040; });
(void)({ const Value t280041 = mm_115017; set(self, NM(777), t280041, SITE(187195)); t280041; });
return undefined;
}
// function 171750
Value w20144(const Call& c) { (void)c;     Value n3_115129 = c[0]; Value x_115130 = c[1]; 
return add(n3_115129, get(x_115130, NM(2188), SITE(187634)));
}
// comes 172239
Value w20151(const Call& c) { (void)c;     Value x_115137 = c[0]; 
return Value((!!truthy(get(get(x_115137, NM(116), SITE(187647)), NM(2230), SITE(187648))) && !equal(get(get(get(x_115137, NM(103), SITE(187649)), NM(2212), SITE(187650)), NM(101), SITE(187651)), TX(3240))));
}
// then 172432
Value w20206(const Call& c) { (void)c;     Value x_115185 = c[0]; Value k_115186 = c[1]; 
return (equal(k_115186, TX(14015)) ? listed({listed({TX(15140), TX(15158), TX(15159)}), listed({TX(15140), TX(15160), TX(15143)})}) : listed({listed({TX(248), TX(1075)}), listed({TX(15144), TX(15161), TX(15162)}), listed({TX(248), TX(15150)}), listed({TX(15140), TX(15163), TX(15164)}), listed({TX(2), TX(15165)})}));
}
// with 172924
Value w20348(const Call& c) { (void)c;      
return made(SHAPE(2812), {TX(15717)});
}
// function 173101
Value w20401(const Call& c) { (void)c;     Value x_115371 = c[0]; 
return Value(equal(get(get(x_115371, NM(116), SITE(187955)), NM(2210), SITE(187956)), TX(3234)));
}
// whose 173776
Value w20473(const Call& c) { Globals& G = *now_; (void)c;     Value i_115482 = c[0]; Value f3_115483 = c[1]; 
return (truthy(({ const Value t280681 = listed({TX(3028), TX(3029)}); ({ const Value t280682[] = {get(element(G.FAULTS_5789, f3_115483), NM(1946), SITE(188058))}; invoke(t280681, NM(443), SITE(188059), t280682, uint32_t(1)); }); })) ? ({ const Value t280679[] = {i_115482}; call(G.engineOf_128, undefined, t280679, uint32_t(1)); }) : ({ const Value t280680[] = {i_115482}; call(G.bodyOf_127, undefined, t280680, uint32_t(1)); }));
}
// function 173780
Value w20477(const Call& c) { Globals& G = *now_; (void)c;   const Value i_115487 = c.fn->held_()[0];  Value f3_115488 = c[0]; 
return Value((((!equal(f3_115488, TX(3544)) && !truthy(({ const Value t280697 = ({ const Value t280696 = get(element(G.FAULTS_5789, f3_115488), NM(1165), SITE(188070)); truthy(t280696) ? t280696 : Value(array()); }); ({ const Value t280698[] = {({ const Value t280699[] = {i_115487, f3_115488}; call(G.whose_5790, undefined, t280699, uint32_t(2)); })}; invoke(t280697, NM(443), SITE(188071), t280698, uint32_t(1)); }); }))) && !truthy(({ const Value t280703 = get(element(G.FAULTS_5789, f3_115488), NM(382), SITE(188072)); !truthy(t280703) ? t280703 : Value(!truthy(({ const Value t280700 = get(element(G.FAULTS_5789, f3_115488), NM(382), SITE(188073)); ({ const Value t280701[] = {({ const Value t280702[] = {i_115487, f3_115488}; call(G.whose_5790, undefined, t280702, uint32_t(2)); })}; invoke(t280700, NM(443), SITE(188074), t280701, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5789, f3_115488), NM(1946), SITE(188075)), TX(3029)) && !truthy(get(element(G.CARS6_5767, i_115487), NM(2151), SITE(188076))))));
}
// function 173920
Value w20498(const Call& c) { (void)c;   const Value f3_115521 = c.fn->held_()[0];  Value x_115522 = c[0]; 
return Value(equal(get(x_115522, NM(116), SITE(188109)), f3_115521));
}
// learn 174123
Value w20561(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115653 = c[0]; Value k_115654 = c[1]; 
if (!truthy(get(car3_115653, NM(2182), SITE(188276)))) {
(void)({ const Value t280998 = ({ const Value t280993[] = {({ const Value t280994[] = {({ Value t280997 = ({ const Value t280995 = get(car3_115653, NM(2201), SITE(188277)); truthy(t280995) ? t280995 : Value(0.0); }); add(t280997, Value(((100.0 - num(({ const Value t280996 = get(car3_115653, NM(2201), SITE(188278)); truthy(t280996) ? t280996 : Value(0.0); }))) * num(k_115654)))); }), Value(0.0), Value(100.0)}; call(G.clamp43_5752, undefined, t280994, uint32_t(3)); })}; call(G.r2_5753, undefined, t280993, uint32_t(1)); }); set(car3_115653, NM(2201), t280998, SITE(188279)); t280998; });
}
return undefined;
}
// function 174383
Value w20587(const Call& c) { (void)c;     Value q2_115694 = c[0]; 
return Value((!equal(get(q2_115694, NM(152), SITE(188345)), TX(776)) && !equal(get(q2_115694, NM(152), SITE(188346)), TX(3356))));
}
// function 174383
Value w20588(const Call& c) { (void)c;     Value q2_115695 = c[0]; 
return Value(!equal(get(q2_115695, NM(152), SITE(188347)), TX(770)));
}
// quick 174495
Value w20615(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115736 = c[0]; 
Value c2_115737 = element(get(s2_115736, NM(1516), SITE(188404)), 0.0);
if (!truthy(c2_115737)) {
return ({ const Value t281157 = G.GOALS_5931; ({ const Value t281158[] = {s2_115736}; invoke(t281157, NM(233), SITE(188405), t281158, uint32_t(1)); }); });
}
Value t_115738 = ({ const Value t281159[] = {Value((({ Value t281161 = ({ const Value t281160[] = {c2_115737}; call(G.expected_5864, undefined, t281160, uint32_t(1)); }); Jmin(num(t281161), f5781(c2_115737, undefined, undefined)); }) * 0.985))}; call(G.r2_5753, undefined, t281159, uint32_t(1)); });
return made(SHAPE(2833), {TX(3503), get(c2_115737, NM(532), SITE(188406)), t_115738, Value(1.0), glue({TX(15977), ({ const Value t281162[] = {t_115738}; call(G.sec5_5758, undefined, t281162, uint32_t(1)); }), TX(15978), ({ const Value t281163[] = {get(c2_115737, NM(532), SITE(188407))}; call(G.ours2_5776, undefined, t281163, uint32_t(1)); })})});
}
// ok 174558
Value w20633(const Call& c) { (void)c;     Value s2_115755 = c[0]; 
return Value((less(get(s2_115755, NM(91), SITE(188432)), Value(15.0), 1) && (Jmod(num(get(s2_115755, NM(2136), SITE(188433))), 2.0) == 0.0)));
}
// text 174569
Value w20665(const Call& c) { (void)c;      
return TX(16010);
}
// function 174574
Value w20681(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115781 = c.fn->held_()[0];  Value c2_115782 = c[0]; 
return ({ const Value t281241 = ({ const Value t281238[] = {s2_115781, c2_115782}; call(G.fit2_5935, undefined, t281238, uint32_t(2)); }); !truthy(t281241) ? t281241 : ({ const Value t281239 = get(c2_115782, NM(2147), SITE(188479)); ({ const Value t281240[] = {Value(function(w20682, "", 1, {}, 2))}; invoke(t281239, NM(73), SITE(188480), t281240, uint32_t(1)); }); }); });
}
// function 175112
Value w20762(const Call& c) { (void)c;     Value x_115988 = c[0]; Value y_115989 = c[1]; 
return Value(({ double t281991 = f5780(x_115988); (t281991 - f5780(y_115989)); }));
}
// level 175492
Value w20800(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116088 = c[0]; Value v_116089 = c[1]; 
(void)({ const Value t282470[] = {s2_116088}; call(G.free2_5944, undefined, t282470, uint32_t(1)); });
(void)({ const Value t282472 = ({ const Value t282471[] = {Value(num(v_116089)), Value(0.0), Value(4.0)}; call(G.clamp43_5752, undefined, t282471, uint32_t(3)); }); set(s2_116088, NM(677), t282472, SITE(189409)); t282472; });
return undefined;
}
// place6 176561
Value w20861(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116211 = c[0]; 
for (Walk t282706(listed({TX(3894), TX(3655), TX(15979)})); t282706.next();) { Value c2_116212 = t282706.now();
{
Value l_116213 = f5792(s2_116211, c2_116212); Value k_116214 = ({ const Value t282707 = l_116213; ({ const Value t282708[] = {Value(function(w20862, "", 1, {}, 2))}; invoke(t282707, NM(686), SITE(189603), t282708, uint32_t(1)); }); });
if (less(k_116214, Value(0.0), 3)) {
return glue({({ const Value t282709[] = {add(k_116214, Value(1.0))}; call(G.nth_5988, undefined, t282709, uint32_t(1)); }), TX(3788), get(element(G.CLASSES_5803, c2_116212), NM(91), SITE(189604))});
}
}
}
return TX(2);
}
// function 176664
Value w20890(const Call& c) { (void)c;     Value x_116270 = c[0]; 
return get(x_116270, NM(779), SITE(189866));
}
// function 176775
Value w20958(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116394 = c.fn->held_()[0]; const Value c2_116397 = c.fn->held_()[1];  Value x_116415 = c[0]; 
return ({ const Value t283797[] = {s2_116394, c2_116397, x_116415, Value(false)}; call(G.spell3_5900, undefined, t283797, uint32_t(4)); });
}
// function 176783
Value w20965(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116397 = c.fn->held_()[0];  Value t_116426 = c[0]; 
return ({ const Value t283805[] = {({ const Value t283806[] = {get(c2_116397, NM(532), SITE(190739)), t_116426}; call(G.tyreName_5787, undefined, t283806, uint32_t(2)); }), listed({TX(3303), get(c2_116397, NM(80), SITE(190740)), t_116426}), made(SHAPE(2893), {({ const Value t283807[] = {get(c2_116397, NM(532), SITE(190741)), t_116426, get(get(c2_116397, NM(815), SITE(190742)), NM(62), SITE(190743))}; call(G.tyrePrice_5949, undefined, t283807, uint32_t(3)); }), glue({get(element(G.TYRES2_5786, t_116426), NM(717), SITE(190744)), TX(16606), get(element(G.TYRES2_5786, t_116426), NM(1093), SITE(190745)), TX(16607)})})}; call(G.ch_6013, undefined, t283805, uint32_t(3)); });
}
// id 176979
Value f21064(Value n3_116606, Value ids2_116601) { 
return ({ const Value t284301 = element(({ const Value t284300 = ({ const Value t284298 = ids2_116601; ({ const Value t284299[] = {Value(function(w21065, "", 1, {n3_116606}, 2))}; invoke(t284298, NM(208), SITE(191316), t284299, uint32_t(1)); }); }); truthy(t284300) ? t284300 : Value(array()); }), 1.0); truthy(t284301) ? t284301 : TX(2); });
}
// first 177225
Value w21097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116697 = c[0]; 
Value d_116698 = ({ const Value t284674 = self; ({ const Value t284675[] = {run9_116697}; invoke(t284674, NM(859), SITE(191779), t284675, uint32_t(1)); }); });
return ((std::fabs(num(d_116698)) < 0.05) ? TX(2) : (less(d_116698, Value(0.0), 1) ? glue({TX(16760), ({ const Value t284676 = d_116698; ({ const Value t284677[] = {Value(2.0)}; invoke(t284676, NM(437), SITE(191780), t284677, uint32_t(1)); }); }), TX(16761)}) : glue({TX(16762), ({ const Value t284678 = Value((-num(d_116698))); ({ const Value t284679[] = {Value(2.0)}; invoke(t284678, NM(437), SITE(191781), t284679, uint32_t(1)); }); }), TX(16761)})));
}
// function 177946
Value w21167(const Call& c) { (void)c;     Value c2_116847 = c[0]; 
double u_116848 = Jmod(num(get(c2_116847, NM(174), SITE(192229))), 3.4); Value a2_116849 = add(element(get(get(c2_116847, NM(892), SITE(192230)), NM(621), SITE(192231)), 0.0), Value((3.3 * 0.28))); Value k_116850 = get(get(c2_116847, NM(806), SITE(192232)), NM(152), SITE(192233));
if (!truthy(({ Value t285021; t285021 = ({ const Value t285022 = get(get(c2_116847, NM(103), SITE(192234)), NM(1146), SITE(192235)); if (t285022.none()) goto L285020; get(t285022, NM(4392), SITE(192236)); }); L285020: t285021; }))) {
(void)({ const Value t285023 = get(c2_116847, NM(124), SITE(192237)); ({ const Value t285024[] = {({ const Value t285025 = c2_116847; ({ const Value t285026[] = {a2_116849}; invoke(t285025, NM(481), SITE(192238), t285026, uint32_t(1)); }); }), get(get(c2_116847, NM(806), SITE(192239)), NM(8), SITE(192240)), Value(function(w21168, "", 1, {Value(u_116848)}, 2))}; invoke(t285023, NM(81), SITE(192241), t285024, uint32_t(3)); }); });
}
return undefined;
}
// stove 178568
Value w21276(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_6125;
}
// function 179233
Value w21331(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_117242 = c.fn->held_()[0]; const Value G23_117241 = c.fn->held_()[1];  Value p2_117248 = c[0]; 
(void)({ const Value t286075 = p2_117248; ({ const Value t286076[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t286075, NM(239), SITE(193043), t286076, uint32_t(3)); }); });
(void)({ const Value t286077[] = {p2_117248, add(up6_117242, get(G23_117241, NM(813), SITE(193044)))}; call(G.boxstand_2440, undefined, t286077, uint32_t(2)); });
return undefined;
}
// mine4 179521
Value w21381(const Call& c) { (void)c;     Value a2_117395 = c[0]; Value more8_117396 = c[1]; 
return ({ Obj* t286396 = object(3); copyInto(t286396, a2_117395); t286396->put(NM(210), ({ const Value t286397 = get(a2_117395, NM(210), SITE(193346)); ({ const Value t286398[] = {Value(function(w21382, "", 1, {}, 2))}; invoke(t286397, NM(16), SITE(193347), t286398, uint32_t(1)); }); })); t286396->put(NM(81), Value(function(w21383, "at", 1, {a2_117395, more8_117396}, 2))); Value{t286396}; });
}
// haul3 179555
Value w21389(const Call& c) { (void)c;     Value m3_117419 = c[0]; Value x_117420 = c[1]; Value t_117421 = c[2]; 
return ({ double t286422 = (1.42 + (0.24 * std::sin((num(t_117421) * 7.0)))); f6118(m3_117419, x_117420, Value(t286422), made(SHAPE(1101), {Value(1.0), Value((-0.26))})); });
}
// function 179623
Value w21398(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117437 = c.fn->held_()[0];  Value p2_117439 = c[0]; 
return ({ const Value t286461[] = {p2_117439, t_117437}; call(G.kettle_6126, undefined, t286461, uint32_t(2)); });
}
// function 180239
Value w21511(const Call& c) { (void)c;     Value c2_117593 = c[0]; 
if (truthy(({ const bool t286929 = !equal(get(get(c2_117593, NM(103), SITE(193742)), NM(729), SITE(193743)), Value(1.0)); t286929 ? Value(t286929) : ({ const Value t286927 = listed({TX(179), TX(628), TX(3638)}); ({ const Value t286928[] = {get(get(c2_117593, NM(892), SITE(193744)), NM(1145), SITE(193745))}; invoke(t286927, NM(443), SITE(193746), t286928, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_117594 = ({ const Value t286930 = c2_117593; ({ const Value t286931[] = {Value((num(element(get(get(c2_117593, NM(892), SITE(193747)), NM(688), SITE(193748)), 1.0)) - 0.1))}; invoke(t286930, NM(481), SITE(193749), t286931, uint32_t(1)); }); }); double y_117595 = ({ Value t286932 = get(get(c2_117593, NM(806), SITE(193750)), NM(456), SITE(193751)); (num(t286932) - (0.03 * num(get(get(c2_117593, NM(806), SITE(193752)), NM(152), SITE(193753))))); }); Value k_117596 = get(get(c2_117593, NM(806), SITE(193754)), NM(152), SITE(193755));
{ double n3_117597 = 0.0;
for (; (n3_117597 < 5.0); (n3_117597 = (n3_117597 + 1.0))) {
{
Value u_117598 = ({ Value t286934 = get(c2_117593, NM(174), SITE(193756)); f379(t286934, 2.2, n3_117597, Value(5.0), undefined); });
(void)({ const Value t286935 = get(c2_117593, NM(124), SITE(193757)); ({ const Value t286936[] = {add(x_117594, Value(((num(u_117598) * 0.3) * num(k_117596)))), Value((y_117595 + ((num(u_117598) * 0.05) * num(k_117596)))), Value(function(w21512, "", 1, {}, 2))}; invoke(t286935, NM(81), SITE(193758), t286936, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180473
Value w21552(const Call& c) { (void)c;   const Value p_117701 = c.fn->held_()[0];  Value y_117703 = c[0]; Value z_117704 = c[1]; Value n3_117705 = c[2]; 
(void)({ const Value t287251 = p_117701; ({ const Value t287252[] = {Value(0.03), y_117703, Value(0.62), Value((num(z_117704) - 0.02)), TX(4486), TX(371), Value(0.006)}; invoke(t287251, NM(61), SITE(193985), t287252, uint32_t(7)); }); });
(void)({ const Value t287253 = p_117701; ({ const Value t287254[] = {Value(0.06), Value((num(add(y_117703, z_117704)) - 0.05)), Value(0.56), Value(0.014), TX(1867), Value(0.0)}; invoke(t287253, NM(61), SITE(193986), t287254, uint32_t(6)); }); });
(void)({ const Value t287255 = p_117701; ({ const Value t287256[] = {({ Value t287257 = listed({TX(17044), TX(17045), TX(17046), TX(17047), TX(17048)}); element(t287257, (4.0 - num(n3_117705))); }), Value(0.34), add(y_117703, Value(0.02)), Value(0.034), TX(17049)}; invoke(t287255, NM(174), SITE(193987), t287256, uint32_t(5)); }); });
return add(y_117703, z_117704);
}
// function 180874
Value w21567(const Call& c) { (void)c;   const Value d_117741 = c.fn->held_()[0];  Value q2_117746 = c[0]; 
return Value(double(i32((num(q2_117746) * (0.2 + (0.8 * num(d_117741))))) | i32(0.0)));
}
// function 181015
Value w21605(const Call& c) { (void)c;   const Value c2_117828 = c.fn->held_()[0];  Value p_117830 = c[0]; 
{ double n3_117833 = 1.0;
for (; (n3_117833 < 5.0); (n3_117833 = (n3_117833 + 1.0))) {
(void)({ const Value t287636 = p_117830; ({ const Value t287637[] = {listed({listed({Value(((-n3_117833) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_117833) * 0.055))})}), TX(17107), Value(0.003)}; invoke(t287636, NM(117), SITE(194272), t287637, uint32_t(3)); }); });
} }
double u_117831 = (0.5 + (0.5 * std::sin((num(get(c2_117828, NM(174), SITE(194273))) * 0.31)))); double y_117832 = ((-0.06) - (0.24 * u_117831));
(void)({ const Value t287638 = p_117830; ({ const Value t287639[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_117832)})}), TX(17108), Value(0.003)}; invoke(t287638, NM(117), SITE(194274), t287639, uint32_t(3)); }); });
(void)({ const Value t287640 = p_117830; ({ const Value t287641[] = {Value((-0.02)), Value(y_117832), Value(0.011), TX(17109), Value(0.0)}; invoke(t287640, NM(171), SITE(194275), t287641, uint32_t(5)); }); });
for (Walk t287642(listed({Value((-1.0)), Value(1.0)})); t287642.next();) { Value d_117834 = t287642.now();
{ double n3_117835 = 0.0;
for (; (n3_117835 < 3.0); (n3_117835 = (n3_117835 + 1.0))) {
(void)({ const Value t287644 = p_117830; ({ const Value t287645[] = {listed({listed({Value((-0.02)), Value(y_117832)}), listed({Value(((-0.02) + (num(d_117834) * 0.018))), Value(((y_117832 + 0.01) - (n3_117835 * 0.009)))})}), TX(17109), Value(0.003)}; invoke(t287644, NM(117), SITE(194276), t287645, uint32_t(3)); }); });
} }
}
return undefined;
}
// cheese 181401
Value w21677(const Call& c) { (void)c;     Value p_117984 = c[0]; Value t288083 = c[1]; if (t288083.undef()) t288083 = Value(0.3); Value r4_117985 = t288083; Value cut3_117986 = c[2]; 
(void)({ const Value t288084 = p_117984; ({ const Value t288085[] = {Value(0.0), Value(0.0), r4_117985, TX(17127)}; invoke(t288084, NM(171), SITE(194576), t288085, uint32_t(4)); }); });
(void)({ const Value t288086 = p_117984; ({ const Value t288087[] = {Value(0.0), Value(0.0), Value((num(r4_117985) * 0.9)), TX(4761), Value(0.0)}; invoke(t288086, NM(171), SITE(194577), t288087, uint32_t(5)); }); });
(void)({ const Value t288088 = p_117984; ({ const Value t288089[] = {TX(17128), Value(0.0), Value(((-num(r4_117985)) * 0.16)), Value((num(r4_117985) * 0.34)), TX(17129), TX(11), Value(600.0)}; invoke(t288088, NM(174), SITE(194578), t288089, uint32_t(7)); }); });
(void)({ const Value t288090 = p_117984; ({ const Value t288091[] = {Value(0.0), Value(0.0), Value((num(r4_117985) * 0.72)), Value(0.2), Value(5.9), TX(17130), Value(0.008)}; invoke(t288090, NM(275), SITE(194579), t288091, uint32_t(7)); }); });
if (truthy(cut3_117986)) {
(void)({ const Value t288092 = p_117984; ({ const Value t288093[] = {Value((-num(r4_117985))), Value((-num(r4_117985))), Value((num(r4_117985) * 2.0)), r4_117985, TX(15), Value(0.0)}; invoke(t288092, NM(61), SITE(194580), t288093, uint32_t(6)); }); });
}
return undefined;
}
// plan 181577
Value w21697(const Call& c) { (void)c;     Value i_118055 = c[0]; Value wide4_118056 = c[1]; Value G23_118057 = c[2]; Value q2_118058 = c[3]; 
Value c2_118059 = get(G23_118057, NM(186), SITE(194723));
return made(SHAPE(2972), {Value(array()), Value(object()), Value((num(c2_118059) - 1.6)), add(c2_118059, Value(1.6)), c2_118059, add(c2_118059, Value(1.2)), Value((num(c2_118059) - 1.6))});
}
// at 183491
Value w21891(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118589 = c.fn->held_()[0]; const Value x_118588 = c.fn->held_()[1]; const Value G23_118587 = c.fn->held_()[2]; const Value t0_118590 = c.fn->held_()[3];  Value t_118591 = c[0]; 
Value m3_118592 = ({ const Value t289450 = w_118589; ({ const Value t289451[] = {t_118591}; invoke(t289450, NM(81), SITE(195460), t289451, uint32_t(1)); }); });
if (equal(get(m3_118592, NM(361), SITE(195461)), TX(1142))) {
(void)({ double t289453 = (num(x_118588) - 0.42); f6118(m3_118592, Value(t289453), Value(({ double t289452 = Jmin(1.25, (num(get(G23_118587, NM(227), SITE(195462))) * 0.72)); (t289452 + (0.06 * std::sin((num(t_118591) * 5.0)))); })), undefined); });
}
return made(SHAPE(2952), {m3_118592, (truthy(({ const Value t289454[] = {t_118591, add(t0_118590, Value(3.2)), add(t0_118590, Value(4.0))}; call(G.on10_6328, undefined, t289454, uint32_t(3)); })) ? listed({Value(function(w21892, "", 1, {t_118591, t0_118590, x_118588, G23_118587}, 2))}) : Value(array()))});
}
// at 183591
Value w21919(const Call& c) { (void)c;   const Value h4_118676 = c.fn->held_()[0]; const Value g_118675 = c.fn->held_()[1];  Value t_118679 = c[0]; 
return made(SHAPE(2953), {({ const Value t289726 = h4_118676; ({ const Value t289727[] = {t_118679}; invoke(t289726, NM(81), SITE(195666), t289727, uint32_t(1)); }); }), listed({({ const Value t289728 = g_118675; ({ const Value t289729[] = {t_118679}; invoke(t289728, NM(81), SITE(195667), t289729, uint32_t(1)); }); })})});
}
// function 183695
Value w21960(const Call& c) { (void)c;      
return Value(1.0);
}
// function 185155
Value w22176(const Call& c) { (void)c;   const Value id_119369 = c.fn->held_()[0];  Value c3_119379 = c[0]; 
return Value(({ Value t292108 = get(c3_119379, NM(80), SITE(197981)); equal(t292108, Value(num(id_119369))); }));
}
// function 185181
Value w22186(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_119395 = c.fn->held_()[0]; const Value next3_119392 = c.fn->held_()[1]; const Value id_119394 = c.fn->held_()[2]; const Value say6_119412 = c.fn->held_()[3];   
(void)({ const Value t292196 = self; ({ const Value t292197[] = {x_119395}; invoke(t292196, NM(1147), SITE(198050), t292197, uint32_t(1)); }); });
(void)({ const Value t292198 = null; set(get(self, NM(606), SITE(198051)), NM(221), t292198, SITE(198052)); t292198; });
if (!truthy(({ const Value t292199 = self; ({ const Value t292200[] = {next3_119392, id_119394, Value(true)}; invoke(t292199, NM(691), SITE(198053), t292200, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t292201 = null; set(get(self, NM(606), SITE(198054)), NM(2253), t292201, SITE(198055)); t292201; });
(void)({ const Value t292202 = get(self, NM(606), SITE(198056)); ({ const Value t292203[] = {x_119395, say6_119412, Value(0.4)}; invoke(t292202, NM(4409), SITE(198057), t292203, uint32_t(3)); }); });
return undefined;
}
// label 186910
Value w22436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_120210 = ({ Value t294210; t294210 = ({ const Value t294211 = get(self, NM(2394), SITE(199431)); if (t294211.none()) goto L294209; ({ const Value t294212[] = {Value(function(w22437, "", 1, {self}, 2))}; invoke(t294211, NM(208), SITE(199432), t294212, uint32_t(1)); }); }); L294209: t294210; }); bool key7_120211 = ({ const bool t294217 = !!truthy(({ Value t294214; t294214 = get(({ const Value t294215 = get(self, NM(3876), SITE(199433)); const Value t294216 = get(t294215, NM(4468), SITE(199434)); if (t294216.none()) goto L294213; call(t294216, t294215, nullptr, uint32_t(0)); }), NM(112), SITE(199435)); L294213: t294214; })); set(self, NM(112), Value(t294217), SITE(199436)); t294217; });
for (Keys t294218(get(self, NM(4458), SITE(199437))); t294218.next();) { Value id_120213 = t294218.now();
{
(void)({ const Value t294219 = element(get(self, NM(4458), SITE(199438)), id_120213); ({ const Value t294220[] = {TX(5170), Value(toStr(Value(equal(id_120213, get(self, NM(220), SITE(199439))))))}; invoke(t294219, NM(106), SITE(199440), t294220, uint32_t(2)); }); });
(void)({ const Value t294221 = get(element(get(self, NM(4458), SITE(199441)), id_120213), NM(18), SITE(199442)); ({ const Value t294222[] = {TX(2613), Value(!!equal(id_120213, ({ const Value t294223 = get(self, NM(220), SITE(199443)); truthy(t294223) ? t294223 : get(self, NM(1294), SITE(199444)); })))}; invoke(t294221, NM(19), SITE(199445), t294222, uint32_t(2)); }); });
}
}
(void)({ const Value t294224 = get(get(self, NM(488), SITE(199446)), NM(18), SITE(199447)); ({ const Value t294225[] = {TX(17623), Value(!!truthy(get(self, NM(220), SITE(199448))))}; invoke(t294224, NM(19), SITE(199449), t294225, uint32_t(2)); }); });
(void)({ const Value t294226 = get(get(self, NM(488), SITE(199450)), NM(18), SITE(199451)); ({ const Value t294227[] = {TX(17358), Value(((!!truthy(get(self, NM(220), SITE(199452))) && !truthy(get(self, NM(757), SITE(199453)))) && ({ Value t294229 = get(self, NM(174), SITE(199454)); less(t294229, ({ Value t294228 = G.END_6504; element(t294228, get(self, NM(220), SITE(199455))); }), 0); })))}; invoke(t294226, NM(19), SITE(199456), t294227, uint32_t(2)); }); });
(void)({ Value t294237 = get(self, NM(2338), SITE(199461)); ({ const Value t294236 = (truthy(s2_120210) ? glue({TX(17624), ({ const Value t294235 = ({ Value t294231; t294231 = ({ const Value t294232 = get(self, NM(3876), SITE(199457)); const Value t294233 = get(t294232, NM(477), SITE(199458)); if (t294233.none()) goto L294230; ({ const Value t294234[] = {get(s2_120210, NM(39), SITE(199459))}; call(t294233, t294232, t294234, uint32_t(1)); }); }); L294230: t294231; }); !t294235.none() ? t294235 : get(s2_120210, NM(39), SITE(199460)); }), TX(17625), (key7_120211 ? TX(17626) : TX(5068)), TX(17627)}) : glue({TX(17628), (key7_120211 ? TX(17626) : TX(5068)), TX(17629)})); set(t294237, NM(108), t294236, SITE(199462)); t294236; }); });
return undefined;
}
// spot 187472
Value w22482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120539 = c[0]; Value u_120540 = c[1]; Value v_120541 = c[2]; Value z_120542 = c[3]; 
const Value t295123 = self; needObject(t295123); Value L5_120543 = get(t295123, NM(207), SITE(200326)); Value k_120544 = get(L5_120543, NM(152), SITE(200327)); Value cx_120545 = element(get(L5_120543, NM(331), SITE(200328)), n3_120539); double sh4_120546 = ({ double t295127 = ({ double t295126 = ({ double t295124 = G.F5_6499; (t295124 * ((num(get(self, NM(4), SITE(200329))) / 2.0) - num(cx_120545))); }); (t295126 / Jmax(60.0, ({ Value t295125 = get(L5_120543, NM(330), SITE(200330)); (num(t295125) - num(get(L5_120543, NM(2706), SITE(200331)))); }))); }); (t295127 * num(get(L5_120543, NM(245), SITE(200332)))); });
return listed({add(cx_120545, Value((num(k_120544) * num(add(u_120540, Value((sh4_120546 * num(v_120541)))))))), Value(({ double t295130 = ({ Value t295128 = get(L5_120543, NM(330), SITE(200333)); (num(t295128) - ((num(k_120544) * G.F5_6499) * num(v_120541))); }); (t295130 - ({ double t295129 = (num(z_120542) * num(k_120544)); (t295129 * G.UP2_6500); })); }))});
}
// function 187571
Value w22506(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_120602 = num(c.fn->held_()[0]); const double mouth2_120605 = num(c.fn->held_()[1]);  Value p2_120632 = c[0]; 
(void)({ const Value t295317 = p2_120632; ({ const Value t295318[] = {Value(0.002), Value((((h4_120602 / 2.0) - 0.026) + (0.012 * mouth2_120605))), Value(function(w22507, "", 1, {self}, 2)), Value(0.02)}; invoke(t295317, NM(638), SITE(200424), t295318, uint32_t(4)); }); });
return undefined;
}
// function 188056
Value w22580(const Call& c) { (void)c;     Value p2_120874 = c[0]; 
return ({ const Value t295919 = p2_120874; ({ const Value t295920[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295919, NM(239), SITE(200870), t295920, uint32_t(4)); }); });
}
// function 188232
Value w22601(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120937 = c[0]; 
(void)({ const Value t296125 = p3_120937; ({ const Value t296126[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t296125, NM(239), SITE(201028), t296126, uint32_t(4)); }); });
(void)({ const Value t296127 = p3_120937; ({ const Value t296128[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_6545, Value(0.0135)}; invoke(t296127, NM(275), SITE(201029), t296128, uint32_t(7)); }); });
(void)({ const Value t296129 = p3_120937; ({ const Value t296130[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17820), Value(0.009)}; invoke(t296129, NM(275), SITE(201030), t296130, uint32_t(7)); }); });
(void)({ const Value t296131 = p3_120937; ({ const Value t296132[] = {TX(17821), ({ const Value t296133 = p3_120937; ({ const Value t296134[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17695)}), listed({Value(0.4), TX(17822)}), listed({Value(1.0), TX(17823)})}; invoke(t296133, NM(127), SITE(201031), t296134, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t296131, NM(473), SITE(201032), t296132, uint32_t(4)); }); });
(void)({ const Value t296135 = p3_120937; ({ const Value t296136[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17824), G.INK20_6545, Value(0.0014)}; invoke(t296135, NM(472), SITE(201033), t296136, uint32_t(7)); }); });
(void)({ const Value t296137 = p3_120937; ({ const Value t296138[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17699), Value(0.0)}; invoke(t296137, NM(472), SITE(201034), t296138, uint32_t(6)); }); });
return undefined;
}
// function 189461
Value w22789(const Call& c) { (void)c;     Value p2_121612 = c[0]; 
return ({ const Value t297757 = p2_121612; ({ const Value t297758[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(18014), Value(0.06)}; invoke(t297757, NM(117), SITE(201764), t297758, uint32_t(3)); }); });
}
// chair2 190324
Value w22901(const Call& c) { (void)c;     Value p_122000 = c[0]; Value a2_122001 = c[1]; Value t298651 = c[2]; if (t298651.undef()) t298651 = Value(1.0); Value dir_122002 = t298651; Value t298652 = c[3]; if (t298652.undef()) t298652 = TX(17883); Value c2_122003 = t298652; 
(void)({ const Value t298653 = p_122000; ({ const Value t298654[] = {Value((num(a2_122001) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_122003}; invoke(t298653, NM(61), SITE(202202), t298654, uint32_t(5)); }); });
for (Walk t298655(listed({Value((-0.18)), Value(0.2)})); t298655.next();) { Value x_122004 = t298655.now();
(void)({ const Value t298656 = p_122000; ({ const Value t298657[] = {Value((num(add(a2_122001, x_122004)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_122003}; invoke(t298656, NM(61), SITE(202203), t298657, uint32_t(5)); }); });
}
(void)({ const Value t298658 = p_122000; ({ const Value t298659[] = {Value(((num(a2_122001) - (num(dir_122002) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_122003}; invoke(t298658, NM(61), SITE(202204), t298659, uint32_t(5)); }); });
return undefined;
}
// bikedown 191827
Value w23168(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122739 = c[0]; 
return ({ const Value t300810[] = {Value(1.9), Value(0.1), Value(function(w23169, "", 4, {}, 2)), made(SHAPE(3197), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4714), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4714), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4714), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4714), Value((-21.0)), Value(0.5)})}), Value(function(w23171, "live", 3, {}, 2)), Value(function(w23173, "over", 2, {}, 2))})}; call(G.FLAT3_6665, undefined, t300810, uint32_t(4)); });
}
// what 191985
Value w23205(const Call& c) { Globals& G = *now_; (void)c;   const bool chain3_122851 = truthy(c.fn->held_()[0]);  Value p2_122853 = c[0]; Value h4_122854 = c[1]; 
if (chain3_122851) {
{ double i_122855 = 0.0;
for (; (i_122855 < 9.0); (i_122855 = (i_122855 + 1.0))) {
(void)({ const Value t301060 = p2_122853; ({ const Value t301061[] = {({ Value t301063 = add(element(h4_122854, 0.0), Value(0.09)); add(t301063, Value((0.04 * num(({ const Value t301062[] = {Value((i_122855 * 2.4))}; call(G.sin12_6625, undefined, t301062, uint32_t(1)); }))))); }), Value(({ double t301064 = (num(element(h4_122854, 1.0)) - 0.02); (t301064 - (i_122855 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4471), Value(0.009)}; invoke(t301060, NM(472), SITE(203312), t301061, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t301065 = p2_122853; ({ const Value t301066[] = {listed({listed({add(element(h4_122854, 0.0), Value(0.1)), add(element(h4_122854, 1.0), Value(0.06))}), listed({add(element(h4_122854, 0.0), Value(0.12)), Value((-0.95))})}), TX(18563), Value(0.024)}; invoke(t301065, NM(496), SITE(203313), t301066, uint32_t(3)); }); });
(void)({ const Value t301067 = p2_122853; ({ const Value t301068[] = {add(element(h4_122854, 0.0), Value(0.06)), add(element(h4_122854, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_6622, Value(0.032)}; invoke(t301067, NM(275), SITE(203314), t301068, uint32_t(7)); }); });
(void)({ const Value t301069 = p2_122853; ({ const Value t301070[] = {add(element(h4_122854, 0.0), Value(0.06)), add(element(h4_122854, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18563), Value(0.022)}; invoke(t301069, NM(275), SITE(203315), t301070, uint32_t(7)); }); });
}
}
return undefined;
}
// live 192082
Value w23222(const Call& c) { Globals& G = *now_; (void)c;     Value p_122906 = c[0]; Value t_122907 = c[1]; Value q3_122908 = c[2]; 
Value h4_122909 = get(q3_122908, NM(552), SITE(203377)); bool later_122910 = less(({ Value t301203; t301203 = ({ const Value t301204 = get(q3_122908, NM(473), SITE(203378)); if (t301204.none()) goto L301202; get(t301204, NM(126), SITE(203379)); }); L301202: t301203; }), Value(20.0), 1);
(void)({ const Value t301205 = p_122906; ({ const Value t301206[] = {Value(0.42), Value((num(h4_122909) * 0.13)), Value(0.34), Value((num(h4_122909) * 0.42)), ({ const Value t301207 = p_122906; ({ const Value t301208[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(1867)}), listed({Value(1.0), TX(4471)})}; invoke(t301207, NM(127), SITE(203380), t301208, uint32_t(7)); }); }), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t301205, NM(61), SITE(203381), t301206, uint32_t(8)); }); });
(void)({ const Value t301209 = p_122906; ({ const Value t301210[] = {Value(0.53), Value((num(h4_122909) * 0.24)), Value(0.12), Value((num(h4_122909) * 0.2)), TX(4786), G.INK22_6622, Value(0.01), Value(0.003)}; invoke(t301209, NM(61), SITE(203382), t301210, uint32_t(8)); }); });
(void)({ const Value t301211 = p_122906; ({ const Value t301212[] = {Value(0.59), Value((num(h4_122909) * 0.34)), Value(0.028), TX(4133), G.INK22_6622, Value(0.003)}; invoke(t301211, NM(171), SITE(203383), t301212, uint32_t(6)); }); });
(void)({ const Value t301213 = p_122906; ({ const Value t301214[] = {Value(0.582), Value(((num(h4_122909) * 0.34) + 0.008)), Value(0.008), TX(18586), Value(0.0)}; invoke(t301213, NM(171), SITE(203384), t301214, uint32_t(5)); }); });
for (Walk t301215(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t301215.next();) { const Value t301216 = listOf(t301215.now()); Value a2_122912 = element(t301216, 0.0); Value b_122913 = element(t301216, 1.0);
(void)({ const Value t301217[] = {p_122906, a2_122912, Value((num(h4_122909) * num(b_122913))), Value(0.015)}; call(G.bolt_6680, undefined, t301217, uint32_t(4)); });
}
if (later_122910) {
{
if (!equal(get(q3_122908, NM(1137), SITE(203385)), TX(2681))) {
for (Walk t301218(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t301218.next();) { const Value t301219 = listOf(t301218.now()); Value a2_122914 = element(t301219, 0.0); Value s2_122915 = element(t301219, 1.0);
(void)({ const Value t301220 = p_122906; ({ const Value t301221[] = {add(a2_122914, Value(0.02)), Value((num(h4_122909) * 0.82)), Value(function(w23223, "", 1, {}, 2)), Value(0.0), s2_122915}; invoke(t301220, NM(638), SITE(203386), t301221, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r4_122911 = (truthy(get(q3_122908, NM(757), SITE(203387))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t301222[] = {Value((num(t_122907) * 2.4))}; call(G.sin12_6625, undefined, t301222, uint32_t(1)); })))));
(void)({ const Value t301223 = p_122906; ({ const Value t301224[] = {Value(0.725), Value((num(h4_122909) * 0.49)), Value(function(w23224, "", 1, {}, 2)), Value(((-0.2) + r4_122911))}; invoke(t301223, NM(638), SITE(203388), t301224, uint32_t(4)); }); });
(void)({ const Value t301225 = p_122906; ({ const Value t301226[] = {Value(0.42), Value((num(h4_122909) * 0.6)), Value(0.26), Value(0.035), TX(4162), G.INK22_6622, Value(0.004), Value(0.0025)}; invoke(t301225, NM(61), SITE(203389), t301226, uint32_t(8)); }); });
(void)({ const Value t301227 = p_122906; ({ const Value t301228[] = {Value(0.52), Value(((num(h4_122909) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18587), G.INK22_6622, Value(0.008), Value(0.002)}; invoke(t301227, NM(61), SITE(203390), t301228, uint32_t(8)); }); });
(void)({ const Value t301229 = p_122906; ({ const Value t301230[] = {Value((0.55 + (0.006 * num(({ const Value t301231[] = {Value((num(t_122907) * 0.8))}; call(G.sin12_6625, undefined, t301231, uint32_t(1)); }))))), Value(((num(h4_122909) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17346), TX(18588), Value(0.0014)}; invoke(t301229, NM(472), SITE(203391), t301230, uint32_t(7)); }); });
(void)({ const Value t301232[] = {p_122906, t_122907, Value(0.9), h4_122909, Value(34.0)}; call(G.drops2_6644, undefined, t301232, uint32_t(5)); });
return undefined;
}
// what 192268
Value w23264(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123035 = c[0]; Value h4_123036 = c[1]; 
return ({ const Value t301492 = p2_123035; ({ const Value t301493[] = {add(element(h4_123036, 0.0), Value(0.06)), Value((num(element(h4_123036, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1867), G.INK22_6622, Value(0.008), Value(0.003)}; invoke(t301492, NM(61), SITE(203514), t301493, uint32_t(8)); }); });
}
// heard 192587
Value w23310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123178 = c[0]; 
Value h4_123179 = get(self, NM(140), SITE(203916));
(void)({ Value t301933; t301933 = ({ const Value t301934 = get(get(self, NM(3876), SITE(203917)), NM(2398), SITE(203918)); if (t301934.none()) goto L301932; ({ const Value t301935[] = {q2_123178}; invoke(t301934, NM(159), SITE(203919), t301935, uint32_t(1)); }); }); L301932: t301933; });
return glue({TX(18655), ({ const Value t301936[] = {get(q2_123178, NM(2237), SITE(203920))}; call(h4_123179, undefined, t301936, uint32_t(1)); }), TX(2965), ({ const Value t301939 = ({ const Value t301937 = get(q2_123178, NM(210), SITE(203921)); ({ const Value t301938[] = {Value(function(w23311, "", 1, {h4_123179}, 2))}; invoke(t301937, NM(16), SITE(203922), t301938, uint32_t(1)); }); }); ({ const Value t301940[] = {TX(2)}; invoke(t301939, NM(17), SITE(203923), t301940, uint32_t(1)); }); }), TX(2849)});
}
// back 193154
Value w23419(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123559 = c.fn->held_()[0]; const Value z_123562 = c.fn->held_()[1]; const Value o_123561 = c.fn->held_()[2];  Value p_123563 = c[0]; Value w_123564 = c[1]; Value h4_123565 = c[2]; 
(void)({ const Value t302915[] = {p_123563, w_123564, h4_123565, q2_123559}; call(G.sky2_6734, undefined, t302915, uint32_t(4)); });
(void)({ const Value t302916 = p_123563; ({ const Value t302917[] = {Value(0.0), Value(({ double t302918 = G.FAR16_6711; (t302918 - (G.FAR16_6711 * num(z_123562))); })), Value(function(w23420, "", 1, {q2_123559, w_123564, z_123562, h4_123565}, 2)), Value(0.0), z_123562}; invoke(t302916, NM(638), SITE(204682), t302917, uint32_t(5)); }); });
(void)({ const Value t302919[] = {p_123563, w_123564, q2_123559}; call(G.road6_6746, undefined, t302919, uint32_t(3)); });
(void)({ Value t302921; t302921 = ({ const Value t302922 = o_123561; const Value t302923 = get(t302922, NM(158), SITE(204683)); if (t302923.none()) goto L302920; ({ const Value t302924[] = {p_123563, w_123564, h4_123565}; call(t302923, t302922, t302924, uint32_t(3)); }); }); L302920: t302921; });
return undefined;
}
// function 193398
Value w23465(const Call& c) { Globals& G = *now_; (void)c;   const Value t_123671 = c.fn->held_()[0];  Value p3_123690 = c[0]; 
return ({ const Value t303224[] = {p3_123690, Value(2.3), TX(4729), made(SHAPE(3247), {TX(2387), Value(1.0), Value(0.0), t_123671, made(SHAPE(1042), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})}), Value(0.42)}; call(G.man2_6577, undefined, t303224, uint32_t(5)); });
}
// sum4 193623
Value w23510(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123789 = c[0]; 
return (truthy(get(c2_123789, NM(718), SITE(204958))) ? ({ Value t303443 = (truthy(get(c2_123789, NM(2345), SITE(204954))) ? TX(5096) : TX(2)); add(t303443, ({ const Value t303442[] = {get(c2_123789, NM(718), SITE(204955))}; call(G.__2_6770, undefined, t303442, uint32_t(1)); })); }) : (truthy(get(c2_123789, NM(2209), SITE(204957))) ? add(TX(2974), ({ const Value t303444[] = {get(c2_123789, NM(2209), SITE(204956))}; call(G.__2_6770, undefined, t303444, uint32_t(1)); })) : TX(2)));
}
// function 194182
Value w23637(const Call& c) { (void)c;     Value c2_124037 = c[0]; 
return Value((equal(({ Value t304574; t304574 = ({ const Value t304575 = get(c2_124037, NM(1140), SITE(206182)); if (t304575.none()) goto L304573; element(t304575, 0.0); }); L304573: t304574; }), TX(2785)) && !truthy(get(c2_124037, NM(442), SITE(206183)))));
}
// function 194197
Value w23645(const Call& c) { (void)c;     Value c2_124054 = c[0]; 
return get(c2_124054, NM(2191), SITE(206285));
}
// ask 194682
static Sleeper g23763(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t305384 = get(global(NM(5), SITE(206996)), NM(1167), SITE(206997)); truthy(t305384) ? t305384 : get(self, NM(2989), SITE(206998)); }))) {
co_return undefined;
}
{ bool t305387 = false; Value t305386; try {
Value r4_124287 = (co_await Wait{({ const Value t305388[] = {TX(6812), made(SHAPE(3283), {TX(6823)})}; call(global(NM(1329), SITE(206999)), undefined, t305388, uint32_t(2)); })});
if (!truthy(get(r4_124287, NM(1336), SITE(207000)))) {
co_return undefined;
}
const Value t305390 = (co_await Wait{({ const Value t305389 = r4_124287; invoke(t305389, NM(1337), SITE(207001), nullptr, uint32_t(0)); })}); needObject(t305390); Value v_124288 = get(t305390, NM(296), SITE(207002));
if (!truthy(v_124288)) {
co_return undefined;
}
if (equal(get(self, NM(296), SITE(207003)), null)) {
(void)({ const Value t305391 = v_124288; set(self, NM(296), t305391, SITE(207004)); t305391; });
} else {
if (!equal(v_124288, get(self, NM(296), SITE(207005)))) {
(void)({ const bool t305392 = true; set(self, NM(2989), Value(t305392), SITE(207006)); t305392; });
}
}
}
 catch (Thrown& t305385) { t305387 = true; t305386 = t305385.v; } if (t305387) { 
} }
co_return undefined;
}
Value w23763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lampDown 195751
Value w23869(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6949, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t306213 = 1.0; set(G.lamps3_6948, NM(227), Value(t306213), SITE(207767)); t306213; });
}
return undefined;
}
// function 196275
Value w23953(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_7016, undefined, nullptr, uint32_t(0));
(void)({ const Value t306625[] = {glue({TX(19308), (truthy(get(call(G.ruled2_6894, undefined, nullptr, uint32_t(0)), NM(2051), SITE(208184))) ? TX(2613) : TX(3561))})}; call(G.spellOut_7022, undefined, t306625, uint32_t(1)); });
return undefined;
}
// here3 196441
Value f23990(Value v_124569, bool many4_124561, Value q2_124560) { Globals& G = *now_; 
return (many4_124561 ? ({ const Value t306762 = get(q2_124560, NM(220), SITE(208266)); ({ const Value t306763[] = {v_124569}; invoke(t306762, NM(443), SITE(208267), t306763, uint32_t(1)); }); }) : ({ const Value t306764[] = {v_124569, get(q2_124560, NM(220), SITE(208268))}; call(G.isOn_7052, undefined, t306764, uint32_t(2)); }));
}
// function 196599
Value w24066(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_7093, NM(1167), SITE(208748)))) {
(void)call(G.untag_7097, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196619
Value w24071(const Call& c) { (void)c;   const Value base11_124696 = c.fn->held_()[0];  const Value t307324 = listOf(c[0]); Value a2_124697 = element(t307324, 0.0); Value q2_124698 = element(t307324, 1.0); 
return Value(!equal(q2_124698, element(base11_124696, a2_124697)));
}
// runs 197332
Value w24183(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t307956; t307956 = ({ const Value t307957 = get(G.S43_6810, NM(654), SITE(209311)); if (t307957.none()) goto L307955; get(t307957, NM(2194), SITE(209312)); }); L307955: t307956; })) && less(get(get(G.host4_6791, NM(219), SITE(209313)), NM(2543), SITE(209314)), Value(0.0), 1)));
}
// function 197863
Value w24305(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.menuNow_7116, undefined, nullptr, uint32_t(0));
if (truthy(G.sheet9_7036)) {
{
(void)({ const Value t308478[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308478, uint32_t(1)); });
(void)({ const Value t308479 = G.store4_5170; ({ const Value t308480[] = {TX(5255), add(({ const Value t308481 = G.store4_5170; ({ const Value t308482[] = {TX(5255), Value(0.0)}; invoke(t308481, NM(75), SITE(209706), t308482, uint32_t(2)); }); }), Value(1.0))}; invoke(t308479, NM(76), SITE(209707), t308480, uint32_t(2)); }); });
}
}
return undefined;
}
// function 198609
Value w24334(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t308764 = G.sheet9_7036; !truthy(t308764) ? t308764 : Value(({ Value t308763 = G.laid2_7037; !equal(t308763, call(G.flatWay_7051, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_7041 = TX(2));
(void)f6871(G.sheet9_7036, Value(true));
}
}
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w87, "traffic.js:25 lam"},
{(const void*)f141, "traffic.js:566 bikehat"},
{(const void*)w179, "bodylight.js:34 function"},
{(const void*)f304, "carart.js:1513 put7"},
{(const void*)w318, "carart.js:1534 function"},
{(const void*)w435, "germanykit.js:21 gable"},
{(const void*)w437, "germanykit.js:24 panes"},
{(const void*)w506, "germanchurches.js:49 function"},
{(const void*)f512, "germanydom.js:13 tower"},
{(const void*)f557, "alpsview.js:183 gallery"}, {(const void*)w557, "alpsview.js:183 gallery"},
{(const void*)w570, "window.js:20 function"},
{(const void*)f573, "window.js:21 man4"},
{(const void*)w588, "germanyland.js:115 function"},
{(const void*)f611, "bends.js:15 left"},
{(const void*)f860, "shadows.js:34 lies"},
{(const void*)f888, "roadcars.js:75 on14"},
{(const void*)f893, "roadcars.js:93 drawVehicle"},
{(const void*)f914, "roaddrivers.js:72 driver"},
{(const void*)w1127, "fauna.js:232 function"},
{(const void*)f1136, "fauna.js:287 wing4"},
{(const void*)f1138, "fauna.js:294 nk2"},
{(const void*)f1178, "nature.js:8 natural"},
{(const void*)g1348, "stationlocal.js:54 function"}, {(const void*)w1348, "stationlocal.js:54 function"},
{(const void*)w1358, "stationlocal.js:58 function"},
{(const void*)w1380, "stationlocal.js:70 function"},
{(const void*)w1400, "stationlocal.js:81 function"},
{(const void*)w1428, "stationlocal.js:105 n"},
{(const void*)g1625, "stationwild.js:50 function"}, {(const void*)w1625, "stationwild.js:50 function"},
{(const void*)w1636, "stationwild.js:55 function"},
{(const void*)g1779, "stationmoonrest.js:23 function"}, {(const void*)w1779, "stationmoonrest.js:23 function"},
{(const void*)w1806, "stationmoonrest.js:40 function"},
{(const void*)w1827, "stationplays.js:39 function"},
{(const void*)w1882, "stationmoon.js:30 function"},
{(const void*)f2167, "roadpaint.js:52 h4"},
{(const void*)w2186, "roadpaint.js:69 function"},
{(const void*)f2270, "lightview.js:17 beams"},
{(const void*)w2378, "roadview.js:491 function"},
{(const void*)f2382, "roadview.js:497 dim15"},
{(const void*)f2440, "roadview.js:589 box_"}, {(const void*)w2440, "roadview.js:589 box_"},
{(const void*)w2448, "roadview.js:611 function"},
{(const void*)w2559, "roadview.js:832 tone"},
{(const void*)f2630, "roadview.js:223 seaRaw"},
{(const void*)w2753, "alpsvillage.js:37 function"},
{(const void*)f2771, "alpsland.js:81 full"},
{(const void*)f2810, "nevadaview.js:121 path4"},
{(const void*)f2849, "nevadaland.js:44 whitering"},
{(const void*)w2870, "nevadaland.js:68 function"},
{(const void*)f2988, "rider.js:3 rider5"},
{(const void*)f2994, "africahouses.js:24 q2"},
{(const void*)f3045, "africaview.js:126 jag"},
{(const void*)w3088, "africamarket.js:67 function"},
{(const void*)w3134, "asiaview.js:172 function"},
{(const void*)w3135, "asiaview.js:172 function"},
{(const void*)f3190, "asiaplaces.js:56 kind3"},
{(const void*)f3306, "floridaview.js:119 over15"}, {(const void*)w3306, "floridaview.js:119 over15"},
{(const void*)f3373, "floridaplaces.js:122 rooster"},
{(const void*)w3508, "mooncity.js:111 function"},
{(const void*)w3521, "mooncity.js:118 function"},
{(const void*)w3677, "moonlockview.js:90 function"},
{(const void*)f3783, "japankit.js:144 path4"},
{(const void*)f3803, "japankit.js:174 hides2"},
{(const void*)w3827, "japantokyo.js:58 function"},
{(const void*)w3847, "japantokyo.js:105 function"},
{(const void*)w3900, "japantokyo.js:180 function"},
{(const void*)f3927, "japantokyo.js:232 behindCity"},
{(const void*)f3994, "japansights.js:82 yakatabune"}, {(const void*)w3994, "japansights.js:82 yakatabune"},
{(const void*)w3999, "japansights.js:86 function"},
{(const void*)w4065, "coarse.js:49 function"},
{(const void*)f4076, "coarse.js:63 crops"},
{(const void*)f4100, "bridges.js:15 band7"},
{(const void*)w4119, "bridges.js:48 function"},
{(const void*)f4126, "bridges.js:53 q2"},
{(const void*)f4132, "earth.js:41 step5"},
{(const void*)w4207, "earth.js:101 function"},
{(const void*)f4291, "sown.js:29 r4"}, {(const void*)w4291, "sown.js:29 r4"},
{(const void*)f4302, "sown.js:45 golden2"},
{(const void*)f4353, "roofs.js:106 face7"},
{(const void*)f4379, "portal.js:33 tone3"},
{(const void*)f4496, "sites.js:360 find"},
{(const void*)f4503, "mend.js:15 put7"},
{(const void*)w4652, "form3.js:158 function"},
{(const void*)w4747, "houses.js:28 sheet"},
{(const void*)w4769, "houses.js:47 function"},
{(const void*)f4780, "houses.js:58 e"},
{(const void*)w4789, "lineup.js:41 tone3"},
{(const void*)f4870, "meet.js:82 quad2"},
{(const void*)f4931, "lines.js:10 w"},
{(const void*)f4945, "tokyo.js:24 mast4"},
{(const void*)f4952, "tokyo.js:34 low9"}, {(const void*)w4952, "tokyo.js:34 low9"},
{(const void*)w4968, "cliffs.js:7 function"},
{(const void*)f4993, "wetland.js:13 W9"},
{(const void*)f5261, "solid.js:155 see3"},
{(const void*)w5388, "crash.js:143 function"},
{(const void*)w5401, "order.js:10 function"},
{(const void*)f5443, "body.js:32 along3"},
{(const void*)f5461, "surround.js:10 absorb"},
{(const void*)w5528, "board.js:140 function"},
{(const void*)f5536, "jpg.js:6 tree4"},
{(const void*)w5691, "story.js:573 function"},
{(const void*)w5740, "careerroad.js:36 drop"},
{(const void*)f5970, "career.js:910 car3"}, {(const void*)w5970, "career.js:910 car3"},
{(const void*)w6063, "shoprudy.js:37 function"},
{(const void*)w6074, "shoprudy.js:39 function"},
{(const void*)w6186, "shopollie.js:72 function"},
{(const void*)w6208, "shopollie.js:129 function"},
{(const void*)w6259, "shopdrive.js:42 function"},
{(const void*)w6389, "shopshed.js:145 function"},
{(const void*)w6392, "shopshed.js:145 function"},
{(const void*)w6411, "shopshed.js:186 fx"},
{(const void*)w6580, "shopacts.js:47 function"},
{(const void*)w6594, "shopacts.js:62 function"},
{(const void*)w6611, "shopacts.js:89 at"},
{(const void*)w6706, "shopdeal.js:100 function"},
{(const void*)w6712, "shopdeal.js:112 function"},
{(const void*)w6740, "shopbig.js:34 function"},
{(const void*)w6801, "storyart.js:154 back"},
{(const void*)w6873, "main.js:488 function"},
{(const void*)w6916, "main.js:775 send"},
{(const void*)f7162, "dials2.js:6 drums"},
{(const void*)w7299, "dials2.js:345 back"},
{(const void*)w7359, "dials.js:6 clamp2"},
{(const void*)w7361, "dials.js:6 mix"},
{(const void*)w7445, "dials.js:148 weave"},
{(const void*)w7446, "dials.js:151 oilP"},
{(const void*)w7526, "dials.js:340 live"},
{(const void*)w7598, "dials.js:434 live"},
{(const void*)w7634, "dials.js:504 small"},
{(const void*)f7660, "dials.js:589 wide4"},
{(const void*)w7698, "clocks.js:47 saying"},
{(const void*)w7699, "clocks.js:47 function"},
{(const void*)w7719, "clocks.js:138 on"},
{(const void*)w7885, "leafwork.js:10 area"},
{(const void*)w7936, "motion.js:105 soft"},
{(const void*)w7944, "motion.js:138 tail"},
{(const void*)w8059, "threewheel.js:44 rear"},
{(const void*)w8131, "traffic.js:126 nose"},
{(const void*)w8179, "traffic.js:226 first"},
{(const void*)w8208, "traffic.js:272 lid"},
{(const void*)w8253, "traffic.js:351 deck"},
{(const void*)w8360, "traffic.js:538 trunk"},
{(const void*)w8469, "eight.js:15 function"},
{(const void*)w8538, "carlines.js:66 function"},
{(const void*)w8550, "carforms.js:381 ease2"},
{(const void*)w8613, "dusk.js:32 function"},
{(const void*)w8703, "young.js:5 once"},
{(const void*)w8772, "young.js:463 front"},
{(const void*)w8795, "young.js:635 draw"},
{(const void*)w8805, "bikes.js:8 function"},
{(const void*)w8835, "bikes.js:216 front"},
{(const void*)w8915, "street.js:504 front"},
{(const void*)w8957, "icons.js:228 dash"},
{(const void*)w9034, "cars3.js:199 bonnet"},
{(const void*)w9036, "cars3.js:214 draw"},
{(const void*)w9207, "hoods.js:101 draw"},
{(const void*)w9218, "ends.js:7 COLOUR"},
{(const void*)w9285, "street.js:3 crank2"},
{(const void*)w9613, "slabs.js:4 function"},
{(const void*)w9735, "germanystation.js:73 function"},
{(const void*)w9774, "alpsview.js:38 alpchurch"},
{(const void*)w9775, "alpsview.js:39 farm"},
{(const void*)w9799, "alpsview.js:64 function"},
{(const void*)f9815, "alpsview.js:85 top3"},
{(const void*)w9828, "alpsview.js:107 land_"},
{(const void*)w9836, "alpsview.js:131 stags"},
{(const void*)w9877, "alpsview.js:172 camp"},
{(const void*)w9899, "germanysights.js:53 boxship"},
{(const void*)w10022, "germanyland.js:71 share"},
{(const void*)w10089, "germanylittles.js:18 kiosk"},
{(const void*)w10123, "germanylittles.js:85 busker"},
{(const void*)w10155, "europe.js:23 function"},
{(const void*)w10262, "roadside.js:114 reach"},
{(const void*)w10377, "roadlean.js:9 share"},
{(const void*)w10390, "roadfine.js:40 placed2"},
{(const void*)w10545, "roadyard.js:24 function"},
{(const void*)w10795, "traffic.js:38 home"},
{(const void*)w10859, "roadlife.js:21 things3"},
{(const void*)w10862, "massif.js:11 at"},
{(const void*)f10918, "roadage.js:90 near14"}, {(const void*)w10918, "roadage.js:90 near14"},
{(const void*)w11065, "figure.js:86 low"},
{(const void*)w11076, "figure.js:97 kiss"},
{(const void*)w11115, "figure.js:137 back"},
{(const void*)w11310, "roadstop.js:134 function"},
{(const void*)w11398, "stationrest.js:34 wc"},
{(const void*)g11452, "stationplays.js:103 function"}, {(const void*)w11452, "stationplays.js:103 function"},
{(const void*)g11494, "stationplays.js:127 function"}, {(const void*)w11494, "stationplays.js:127 function"},
{(const void*)w11498, "stationplays.js:127 function"},
{(const void*)w11565, "stationlife.js:106 z"},
{(const void*)w11605, "stationlife.js:152 quiet"},
{(const void*)w11704, "stationlife.js:262 chair"},
{(const void*)w11779, "africabeasts.js:121 tint2"},
{(const void*)w11997, "weather.js:54 blank"},
{(const void*)w12009, "weather.js:86 follow"},
{(const void*)w12015, "weather.js:90 function"},
{(const void*)w12028, "weather.js:152 step"},
{(const void*)w12203, "shopthings.js:5 ease5"},
{(const void*)f12342, "shopwrecks.js:85 C7"},
{(const void*)w12371, "crops.js:34 cutNow"},
{(const void*)w12390, "roadcut.js:9 soilOf2"},
{(const void*)f12519, "roadview.js:118 seen4"},
{(const void*)w12539, "roadview.js:149 scrub"},
{(const void*)w12665, "alpsvillage.js:32 function"},
{(const void*)w12714, "alpsland.js:30 share"},
{(const void*)w12860, "nevadaview.js:10 pane6"},
{(const void*)w13123, "nevadaregions.js:55 species"},
{(const void*)w13138, "nevadathird.js:4 dusk4"},
{(const void*)w13191, "nevadasights.js:47 natbridge"},
{(const void*)w13327, "nevadalittles.js:27 r"},
{(const void*)w13331, "nevadalittles.js:36 saltcamp"},
{(const void*)w13459, "nevadacity.js:8 function"},
{(const void*)f13478, "nevadacity.js:51 leg3"},
{(const void*)f13507, "nevadacity.js:110 h4"},
{(const void*)w13532, "nevada.js:47 species"},
{(const void*)w13593, "africaplants.js:35 maize"},
{(const void*)w13644, "africalittles.js:38 function"},
{(const void*)w13785, "africaview.js:64 waterfall"},
{(const void*)w13814, "africaview.js:158 function"},
{(const void*)w13921, "asiaview.js:9 near6"},
{(const void*)f13927, "asiaview.js:11 Y"}, {(const void*)w13927, "asiaview.js:11 Y"},
{(const void*)w13990, "asiaview.js:65 darkbush"},
{(const void*)w14015, "asiaview.js:240 waterfall"},
{(const void*)w14102, "asiaview.js:406 walkers"},
{(const void*)w14112, "asiaview.js:460 room"},
{(const void*)w14167, "asiaplaces.js:177 fumaroles"},
{(const void*)w14170, "asiaplaces.js:181 hillvilla"},
{(const void*)w14198, "asiaplaces.js:208 villagemosque"},
{(const void*)w14229, "asiaplaces.js:246 tukrank"},
{(const void*)w14270, "africaplaces.js:132 surfers"},
{(const void*)w14302, "africaplaces.js:164 function"},
{(const void*)w14466, "asiabazaar.js:40 kind2"},
{(const void*)w14540, "asia.js:84 species"},
{(const void*)w14554, "floridaview.js:8 boat2"},
{(const void*)w14626, "floridaview.js:175 biglobster"},
{(const void*)f14656, "floridaview.js:210 R6"},
{(const void*)w14743, "floridaview.js:352 shade"},
{(const void*)w14747, "floridaview.js:358 S15"},
{(const void*)w14795, "floridaplaces.js:158 function"},
{(const void*)w14802, "floridaplaces.js:165 function"},
{(const void*)f14842, "floridaplaces.js:209 D11"},
{(const void*)w15004, "florida.js:80 species"},
{(const void*)w15009, "florida.js:88 species"},
{(const void*)w15168, "moontown.js:64 easel"},
{(const void*)w15169, "moontown.js:65 crates"},
{(const void*)w15175, "moontown.js:72 flight2"},
{(const void*)w15184, "moontown.js:83 tea"},
{(const void*)w15371, "moonsights.js:46 watchers"},
{(const void*)w15392, "moonstation.js:52 function"},
{(const void*)w15724, "japanplaces.js:60 rockpair"},
{(const void*)w15778, "japanlittles.js:19 function"},
{(const void*)w15843, "japanlittles.js:95 streetsign"},
{(const void*)w15848, "japanlittles.js:101 yatai"},
{(const void*)w15875, "japanlittles.js:128 sospost"},
{(const void*)w15906, "japancars.js:36 pumpAt"},
{(const void*)w15948, "japan.js:21 knolls2"},
{(const void*)w15986, "track.js:24 walk"},
{(const void*)w15995, "track.js:44 slide"},
{(const void*)w16030, "stamps.js:24 function"},
{(const void*)w16106, "earth.js:112 lerp32"},
{(const void*)w16148, "roofs.js:47 function"},
{(const void*)w16155, "roofs.js:59 function"},
{(const void*)f16162, "roofs.js:70 f3"},
{(const void*)w16258, "sites.js:15 function"},
{(const void*)w16284, "sites.js:47 nose"},
{(const void*)w16345, "sites.js:135 cones"},
{(const void*)f16415, "sites.js:252 zone"},
{(const void*)w16464, "backs.js:12 japan"},
{(const void*)w16541, "moon.js:62 veil"},
{(const void*)w16572, "moon.js:87 hall"},
{(const void*)w16574, "moon.js:89 function"},
{(const void*)w16578, "moon.js:91 function"},
{(const void*)f17054, "scene.js:207 keep4"},
{(const void*)f17132, "scene.js:277 W9"},
{(const void*)w17147, "scene.js:291 fence"},
{(const void*)w17197, "scene.js:348 function"},
{(const void*)w17314, "sky.js:68 draw"},
{(const void*)w17387, "out.js:17 weld"},
{(const void*)w17483, "mirror.js:23 clear"},
{(const void*)w17487, "mirror.js:26 step"},
{(const void*)w17564, "moonview.js:53 light"},
{(const void*)w17706, "hall.js:9 function"},
{(const void*)w17988, "scene.js:159 script"},
{(const void*)w17993, "scene.js:181 blend"},
{(const void*)w18031, "scene.js:351 lean"},
{(const void*)w18047, "scene.js:396 function"},
{(const void*)w18074, "scene.js:534 function"},
{(const void*)w18086, "scene.js:595 opening"},
{(const void*)w18116, "scene.js:665 rings"},
{(const void*)w18141, "crash.js:63 over_"},
{(const void*)w18286, "profile.js:5 keys3"},
{(const void*)w18448, "pace.js:8 clamp28"},
{(const void*)w18534, "evening.js:25 choices"},
{(const void*)w18698, "surroundlife.js:28 function"},
{(const void*)w18715, "surroundlife.js:46 function"},
{(const void*)w18742, "surroundlife.js:74 function"},
{(const void*)w18833, "surroundlife.js:170 function"},
{(const void*)w18928, "surround.js:59 function"},
{(const void*)w18944, "surround.js:76 function"},
{(const void*)w18962, "surround.js:95 function"},
{(const void*)w19084, "surround.js:229 function"},
{(const void*)w19140, "station.js:40 set"},
{(const void*)w19280, "announcer.js:33 tend"},
{(const void*)w19359, "announcer.js:110 reply"},
{(const void*)f19475, "venue.js:53 height"}, {(const void*)w19475, "venue.js:53 height"},
{(const void*)w19532, "venue.js:128 function"},
{(const void*)w19551, "venue.js:158 function"},
{(const void*)w19570, "venue.js:177 pools"},
{(const void*)w19596, "board.js:43 sweep"},
{(const void*)w19604, "board.js:76 FLAG"},
{(const void*)w19675, "cast.js:10 air"},
{(const void*)w19734, "reins.js:104 function"},
{(const void*)w19800, "tour.js:77 function"},
{(const void*)w19882, "tour.js:265 function"},
{(const void*)w19911, "tour.js:318 function"},
{(const void*)w19971, "hello.js:41 turn"},
{(const void*)w20017, "pad.js:35 no"},
{(const void*)w20018, "pad.js:36 name"},
{(const void*)w20120, "heat.js:60 weather"},
{(const void*)w20144, "builder.js:10 function"},
{(const void*)w20151, "story.js:24 comes"},
{(const void*)w20206, "story.js:133 then"},
{(const void*)w20348, "story.js:376 with"},
{(const void*)w20401, "story.js:480 function"},
{(const void*)w20473, "career.js:113 whose"},
{(const void*)w20477, "career.js:115 function"},
{(const void*)w20498, "career.js:204 function"},
{(const void*)w20561, "career.js:315 learn"},
{(const void*)w20587, "career.js:408 function"},
{(const void*)w20588, "career.js:408 function"},
{(const void*)w20615, "career.js:464 quick"},
{(const void*)w20633, "career.js:490 ok"},
{(const void*)w20665, "career.js:498 text"},
{(const void*)w20681, "career.js:503 function"},
{(const void*)w20762, "career.js:593 function"},
{(const void*)w20800, "career.js:641 level"},
{(const void*)w20861, "career.js:913 place6"},
{(const void*)w20890, "career.js:970 function"},
{(const void*)w20958, "career.js:1020 function"},
{(const void*)w20965, "career.js:1025 function"},
{(const void*)f21064, "careerrun.js:36 id"},
{(const void*)w21097, "careerrun.js:100 first"},
{(const void*)w21167, "shoprudy.js:74 function"},
{(const void*)w21276, "shopollie.js:1 stove"},
{(const void*)w21331, "shopollie.js:85 function"},
{(const void*)w21381, "shopollie.js:137 mine4"},
{(const void*)w21389, "shopollie.js:149 haul3"},
{(const void*)w21398, "shopollie.js:177 function"},
{(const void*)w21511, "shopdrive.js:63 function"},
{(const void*)w21552, "shophome.js:31 function"},
{(const void*)w21567, "shophome.js:77 function"},
{(const void*)w21605, "shophome.js:100 function"},
{(const void*)w21677, "shopshed.js:34 cheese"},
{(const void*)w21697, "shopshed.js:55 plan"},
{(const void*)w21891, "shoplife.js:34 at"},
{(const void*)w21919, "shoplife.js:42 at"},
{(const void*)w21960, "shoplife.js:57 function"},
{(const void*)w22176, "shopview.js:37 function"},
{(const void*)w22186, "shopview.js:45 function"},
{(const void*)w22436, "firstevening.js:56 label"},
{(const void*)w22482, "firstevening.js:162 spot"},
{(const void*)w22506, "firstevening.js:179 function"},
{(const void*)w22580, "tin.js:104 function"},
{(const void*)w22601, "lastweek.js:34 function"},
{(const void*)w22789, "weekcard.js:156 function"},
{(const void*)w22901, "storyart.js:41 chair2"},
{(const void*)w23168, "storyart.js:196 bikedown"},
{(const void*)w23205, "storyart.js:208 what"},
{(const void*)w23222, "storyart.js:214 live"},
{(const void*)w23264, "storyart.js:229 what"},
{(const void*)w23310, "storyview.js:40 heard"},
{(const void*)w23419, "roadcards.js:59 back"},
{(const void*)w23465, "roadcards.js:94 function"},
{(const void*)w23510, "careerview.js:63 sum4"},
{(const void*)w23637, "careerview.js:206 function"},
{(const void*)w23645, "careerview.js:211 function"},
{(const void*)g23763, "main.js:86 ask"}, {(const void*)w23763, "main.js:86 ask"},
{(const void*)w23869, "main.js:287 lampDown"},
{(const void*)w23953, "main.js:352 function"},
{(const void*)f23990, "main.js:399 here3"},
{(const void*)w24066, "main.js:458 function"},
{(const void*)w24071, "main.js:461 function"},
{(const void*)w24183, "main.js:553 runs"},
{(const void*)w24305, "main.js:636 function"},
{(const void*)w24334, "main.js:778 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
