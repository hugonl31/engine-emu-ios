#include "game.hpp"
// edge7 9449
bool f41(Value i_8927, Value j_8928, Value d_8929, double a2_8915, double b_8916, Value M7_8912, double W9_8913) { 
return (equal(d_8929, Value(0.0)) ? (f40(i_8927, j_8928, a2_8915, b_8916, M7_8912, W9_8913) && !f40(i_8927, Value((num(j_8928) - 1.0)), a2_8915, b_8916, M7_8912, W9_8913)) : (equal(d_8929, Value(1.0)) ? (f40(Value((num(i_8927) - 1.0)), j_8928, a2_8915, b_8916, M7_8912, W9_8913) && !f40(i_8927, j_8928, a2_8915, b_8916, M7_8912, W9_8913)) : (equal(d_8929, Value(2.0)) ? (({ double t559 = (num(i_8927) - 1.0); f40(Value(t559), Value((num(j_8928) - 1.0)), a2_8915, b_8916, M7_8912, W9_8913); }) && !f40(Value((num(i_8927) - 1.0)), j_8928, a2_8915, b_8916, M7_8912, W9_8913)) : (f40(i_8927, Value((num(j_8928) - 1.0)), a2_8915, b_8916, M7_8912, W9_8913) && !({ double t560 = (num(i_8927) - 1.0); f40(Value(t560), Value((num(j_8928) - 1.0)), a2_8915, b_8916, M7_8912, W9_8913); })))));
}
// function 9586
Value w45(const Call& c) { Globals& G = *now_; (void)c;     const Value t615 = listOf(c[0]); Value k_8981 = element(t615, 0.0); Value p_8982 = element(t615, 1.0); 
return ({ const bool t616 = (less(p_8982, Value(0.0), 1) && less(p_8982, Value(1.0), 0)); !t616 ? Value(t616) : element(G.SHAPES_292, k_8981); });
}
// function 14884
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9505 = c.fn->held_()[0];   
{ double i_9507 = (-3.0);
for (; (i_9507 < 6.0); (i_9507 = (i_9507 + 1.0))) {
(void)({ const Value t1806 = P15_9505; ({ const Value t1807[] = {({ const Value t1808[] = {listed({Value((-22.0)), Value((88.0 + (i_9507 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_9507 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_9507 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_9507 * 15.0)))})}; call(G.pp_444, undefined, t1808, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1806, NM(116), SITE(823), t1807, uint32_t(2)); }); });
} }
return undefined;
}
// function 18555
Value w156(const Call& c) { (void)c;   const Value f3_9610 = c.fn->held_()[0];  Value L5_9611 = c[0]; 
return made(SHAPE(12), {(({ Value t2136 = element(element(L5_9611, 0.0), 0.0); less(t2136, element(element(L5_9611, (num(lengthOf(L5_9611, SITE(971))) - 1.0)), 0.0), 1); }) ? ({ const Value t2135 = ({ Arr* t2134 = array(1); spread(t2134, L5_9611); Value{t2134}; }); invoke(t2135, NM(59), SITE(970), nullptr, uint32_t(0)); }) : L5_9611), get(f3_9610, NM(152), SITE(972)), get(f3_9610, NM(209), SITE(973))});
}
// tubeMesh 19876
Value f200(Value S03_10034, Value k0_10035, Value face7_10036, Value n0_10037, Value m0_10038, Value end2_10039) { if (missing(n0_10037)) n0_10037 = Value(8.0); if (missing(m0_10038)) m0_10038 = Value(1.0); if (missing(end2_10039)) end2_10039 = Value(0.7); 


(void)f203(S03_10034, k0_10035, n0_10037, m0_10038, face7_10036, end2_10039);
return undefined;
}
// function 19938
Value w217(const Call& c) { (void)c;      
return TX(209);
}
// function 23898
Value w286(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10666 = c.fn->held_()[0];  Value t_10678 = c[0]; 
Value P15_10679 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10679, t_10678, ax2_10666, undefined);
Value Y_10680 = ({ const Value t3951 = ({ const Value t3950 = get(P15_10679, NM(292), SITE(2041)); invoke(t3950, NM(212), SITE(2042), nullptr, uint32_t(0)); }); ({ const Value t3952[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t3951, NM(16), SITE(2043), t3952, uint32_t(1)); }); });
return made(SHAPE(43), {f283(t_10678, ax2_10666), listed({({ const Value t3953 = global(NM(14), SITE(2044)); ({ Arr* t3954 = array(1); spread(t3954, Y_10680); const Value t3954r = invoke(t3953, NM(134), SITE(2045), t3954->a, uint32_t(t3954->n)); keep(t3954); t3954r; }); }), ({ const Value t3955 = global(NM(14), SITE(2046)); ({ Arr* t3956 = array(1); spread(t3956, Y_10680); const Value t3956r = invoke(t3955, NM(130), SITE(2047), t3956->a, uint32_t(t3956->n)); keep(t3956); t3956r; }); })})});
}
// function 23934
Value w297(const Call& c) { (void)c;     Value f3_10709 = c[0]; 
return get(f3_10709, NM(314), SITE(2090));
}
// roof2 37326
Value f375(Value P15_11232, Value i_11233, double room9_11234, Value side8_11235) { 
double e_11236 = 47.4; double s2_11237 = (equal(side8_11235, TX(9)) ? 1.0 : (-1.0)); double y_11238 = (e_11236 + 2.6);
if ((room9_11234 < (e_11236 - 1.0))) {
return undefined;
}

(void)({ const Value t5802 = P15_11232; ({ const Value t5803[] = {glue({TX(474), Value((e_11236 - 0.5)), TX(475), Value((e_11236 + 0.4)), TX(476), Value((e_11236 + 0.6)), TX(477), Value((e_11236 + 0.6)), TX(478), Value((e_11236 + 0.6)), TX(479), Value((e_11236 + 0.4)), TX(480), Value((e_11236 - 0.5)), TX(91)}), Value((e_11236 - 1.0)), Value((e_11236 + 34.0)), listed({listed({Value(0.0), TX(119)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t5802, NM(127), SITE(3491), t5803, uint32_t(4)); }); });
for (Walk t5804(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t5804.next();) { const Value t5805 = listOf(t5804.now()); Value a2_11242 = element(t5805, 0.0); Value b_11243 = element(t5805, 1.0);
{
Value v_11244 = f376(a2_11242, b_11243, s2_11237, y_11238);
(void)({ const Value t5806 = P15_11232; ({ const Value t5807[] = {v_11244, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t5806, NM(116), SITE(3492), t5807, uint32_t(2)); }); });
(void)({ const Value t5808 = P15_11232; ({ const Value t5809[] = {v_11244, Value(y_11238), Value((y_11238 + 14.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t5808, NM(127), SITE(3493), t5809, uint32_t(4)); }); });
(void)({ const Value t5810 = P15_11232; ({ const Value t5811[] = {v_11244, Value(0.5), TX(70), Value(0.75)}; invoke(t5810, NM(117), SITE(3494), t5811, uint32_t(4)); }); });
(void)({ const Value t5812 = P15_11232; ({ const Value t5813[] = {glue({TX(89), Value(((num(a2_11242) - 3.0) * s2_11237)), TX(1), Value((y_11238 + 1.5)), TX(69), Value((num(add(b_11243, Value(3.0))) * s2_11237)), TX(1), Value((y_11238 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t5812, NM(117), SITE(3495), t5813, uint32_t(4)); }); });
(void)({ const Value t5814 = P15_11232; ({ const Value t5815[] = {glue({TX(89), Value(((num(a2_11242) - 6.0) * s2_11237)), TX(1), Value((y_11238 + 13.4)), TX(69), Value((num(add(b_11243, Value(6.0))) * s2_11237)), TX(1), Value((y_11238 + 13.4))}), Value(0.9), TX(70), Value(0.6)}; invoke(t5814, NM(117), SITE(3496), t5815, uint32_t(4)); }); });
}
}
return undefined;
}
// poolsIn 37958
Value f395(Value w_11384, double a2_11385, Value b_11386) { Globals& G = *now_; 
Value out10_11387 = Value(array()); double G22_11388 = 11.0;
if (truthy(({ const bool t6038 = equal(get(get(w_11384, NM(104), SITE(3712)), NM(80), SITE(3713)), TX(191)); t6038 ? Value(t6038) : get(w_11384, NM(482), SITE(3714)); }))) {
return out10_11387;
}
Value built3_11389 = f383(w_11384, Value((a2_11385 - 40.0)), add(b_11386, Value(40.0))); Value stops2_11390 = ({ const Value t6041 = ({ const Value t6039 = w_11384; ({ const Value t6040[] = {Value((a2_11385 - 200.0)), add(b_11386, Value(200.0))}; invoke(t6039, NM(100), SITE(3715), t6040, uint32_t(2)); }); }); ({ const Value t6042[] = {Value(function(w396, "", 1, {}, 2))}; invoke(t6041, NM(70), SITE(3716), t6042, uint32_t(1)); }); });
{ Box* i_11392 = box(Value(std::floor((a2_11385 / G22_11388))));
for (bool t6043 = false;; t6043 = true) { if (t6043) { i_11392 = box(i_11392->v); (i_11392->v = Value((num(i_11392->v) + 1.0)));
 } if (!({ Value t6044 = i_11392->v; less(t6044, Value(std::ceil((num(b_11386) / G22_11388))), 2); })) break;
{
double X_11393 = (num(i_11392->v) * G22_11388); Value c2_11394 = ({ const Value t6045 = w_11384; ({ const Value t6046[] = {Value(X_11393)}; invoke(t6045, NM(480), SITE(3717), t6046, uint32_t(1)); }); });
if ((!truthy(({ Value t6048; t6048 = ({ const Value t6049 = get(c2_11394, NM(329), SITE(3718)); if (t6049.none()) goto L6047; get(t6049, NM(487), SITE(3719)); }); L6047: t6048; })) || (X_11393 < 0.0))) {
continue;
}
Value T6_11395 = ({ const Value t6050[] = {c2_11394}; call(G.townOf_1045, undefined, t6050, uint32_t(1)); });
if (truthy(({ const Value t6051 = T6_11395; !truthy(t6051) ? t6051 : Value((less(Value(X_11393), add(get(T6_11395, NM(103), SITE(3720)), Value(8.0)), 0) || (X_11393 > (num(get(T6_11395, NM(101), SITE(3721))) - 8.0)))); }))) {
continue;
}
Value g_11396 = ({ const Value t6052[] = {w_11384, Value(X_11393)}; call(G.glowOf2_1039, undefined, t6052, uint32_t(2)); }); Value S44_11397 = ({ const Value t6053 = w_11384; ({ const Value t6054[] = {Value(X_11393)}; invoke(t6053, NM(497), SITE(3722), t6054, uint32_t(1)); }); });
for (Walk t6055(listed({Value((-1.0)), Value(1.0)})); t6055.next();) { Value side8_11398 = t6055.now();
{

if (truthy(({ const bool t6064 = (({ Value t6056 = f397(0.0, w_11384, side8_11398, i_11392); less(t6056, Value((0.35 + (0.6 * num(g_11396)))), 1); }) || !truthy(({ const Value t6057 = built3_11389; ({ const Value t6058[] = {Value(function(w398, "", 1, {Value(X_11393)}, 2))}; invoke(t6057, NM(73), SITE(3723), t6058, uint32_t(1)); }); }))); t6064 ? Value(t6064) : ({ const bool t6063 = less(side8_11398, Value(0.0), 1); !t6063 ? Value(t6063) : ({ const Value t6062 = ({ const Value t6059[] = {w_11384, Value((X_11393 - 8.0)), Value((X_11393 + 8.0))}; call(G.placeNear_1043, undefined, t6059, uint32_t(3)); }); truthy(t6062) ? t6062 : ({ const Value t6060 = stops2_11390; ({ const Value t6061[] = {Value(function(w399, "", 1, {Value(X_11393)}, 2))}; invoke(t6060, NM(73), SITE(3724), t6061, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_11400 = (less(side8_11398, Value(0.0), 0) ? (num(({ const Value t6065[] = {S44_11397}; call(G.farOf_299, undefined, t6065, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t6066[] = {S44_11397}; call(G.nearOf_298, undefined, t6066, uint32_t(1)); }))));
(void)({ const Value t6067 = out10_11387; ({ const Value t6068[] = {made(SHAPE(61), {Value((X_11393 + ((G22_11388 * (num(f397(1.0, w_11384, side8_11398, i_11392)) - 0.5)) * 0.7))), Value((num(side8_11398) * ((kerb2_11400 + 5.2) + (2.6 * num(f397(2.0, w_11384, side8_11398, i_11392)))))), Value((6.0 + (5.0 * num(f397(3.0, w_11384, side8_11398, i_11392))))), Value((5.4 + (3.0 * num(f397(4.0, w_11384, side8_11398, i_11392))))), ((less(g_11396, Value(1.0), 3) && less(f397(5.0, w_11384, side8_11398, i_11392), Value(0.55), 0)) ? ({ Value t6069 = G.NEON_1046; element(t6069, double(i32((num(f397(6.0, w_11384, side8_11398, i_11392)) * 6.0)) | i32(0.0))); }) : ({ Value t6070 = G.WARM3_1047; element(t6070, double(i32((num(f397(6.0, w_11384, side8_11398, i_11392)) * 3.0)) | i32(0.0))); })), Value(({ double t6071 = (0.3 + (0.3 * num(f397(7.0, w_11384, side8_11398, i_11392)))); (t6071 * (0.4 + (0.6 * num(g_11396)))); }))})}; invoke(t6067, NM(2), SITE(3725), t6068, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_11392->v), 2.0) == 0.0)) {
(void)({ const Value t6072 = out10_11387; ({ const Value t6073[] = {made(SHAPE(61), {Value(X_11393), Value(((({ Value t6076 = ({ const Value t6074[] = {S44_11397}; call(G.nearOf_298, undefined, t6074, uint32_t(1)); }); (num(t6076) - num(({ const Value t6075[] = {S44_11397}; call(G.farOf_299, undefined, t6075, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t6079 = ({ const Value t6077[] = {S44_11397}; call(G.farOf_299, undefined, t6077, uint32_t(1)); }); (num(t6079) - num(({ const Value t6078[] = {S44_11397}; call(G.nearOf_298, undefined, t6078, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_11396))))})}; invoke(t6072, NM(2), SITE(3726), t6073, uint32_t(1)); }); });
}
}
} }
return out10_11387;
}
// Y 39612
double f479(Value b_11904, double y_11892, double m3_11889) { 
return (y_11892 - (num(b_11904) * m3_11889));
}
Value w479(const Call& c) { (void)c; const double y_11892 = num(c.fn->held_()[0]); const double m3_11889 = num(c.fn->held_()[1]); return Value(f479(c[0], y_11892, m3_11889)); }
// area 39634
Value w483(const Call& c) { (void)c;   Box* P15_11902 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_11900 = c.fn->held_()[1]; const Value c2_11884 = c.fn->held_()[2]; const bool edge7_11898 = truthy(c.fn->held_()[3]); const Value ink2_11893 = c.fn->held_()[4]; const double w0_11897 = num(c.fn->held_()[5]); const Value mat5_11894 = c.fn->held_()[6];  Value l_11910 = c[0]; Value q2_11911 = c[1]; Value t6734 = c[2]; if (t6734.undef()) t6734 = Value(true); Value s2_11912 = t6734; 
(void)({ const Value t6735 = P15_11902->v; ({ const Value t6736[] = {l_11910}; invoke(t6735, NM(314), SITE(4217), t6736, uint32_t(1)); }); });
if (truthy(q2_11911)) {
{
(void)({ const Value t6737 = f480(q2_11911, mat5_11894); set(c2_11884, NM(27), t6737, SITE(4218)); t6737; });
(void)({ const Value t6738 = c2_11884; invoke(t6738, NM(204), SITE(4219), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6739 = s2_11912; !truthy(t6739) ? t6739 : Value((edge7_11898 || !truthy(q2_11911))); }))) {
{
(void)({ const Value t6740 = ink2_11893; set(c2_11884, NM(289), t6740, SITE(4220)); t6740; });
(void)({ const double t6741 = w0_11897; set(c2_11884, NM(290), Value(t6741), SITE(4221)); t6741; });
(void)({ const Value t6742 = c2_11884; invoke(t6742, NM(291), SITE(4222), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hold 40293
Value f525(Value K2_12305, Value H7_12306, Value far8_12307, Value y02_12308, double keep4_12309, Value own9_12310, Value id_12311) { Globals& G = *now_; 
if ((keep4_12309 <= 0.04)) {
return undefined;
}
const Value t7459 = K2_12305; needObject(t7459); Value c2_12312 = get(t7459, NM(186), SITE(4661)); Value css12_12313 = get(t7459, NM(555), SITE(4662)); Value mixc18_12314 = get(t7459, NM(556), SITE(4663)); Value L5_12315 = get(t7459, NM(207), SITE(4664)); Value PY_12316 = get(t7459, NM(593), SITE(4665)); Value box11_12317 = get(t7459, NM(476), SITE(4666)); Value right2_12318 = get(t7459, NM(595), SITE(4667)); Value f3_12319 = get(t7459, NM(116), SITE(4668)); Value dz_12320 = get(t7459, NM(587), SITE(4669)); Value time_12321 = get(t7459, NM(502), SITE(4670)); Value land2_12322 = get(t7459, NM(104), SITE(4671)); Value rough_12323 = ({ const Value t7460[] = {K2_12305}; call(G.roughOf_1183, undefined, t7460, uint32_t(1)); });
for (Walk t7461(get(land2_12322, NM(610), SITE(4672))); t7461.next();) { Value R6_12324 = t7461.now();
{
if (((!truthy(R6_12324) || ({ Value t7462 = get(R6_12324, NM(493), SITE(4673)); less(t7462, Value((num(far8_12307) * 1.02)), 2); })) || less(get(R6_12324, NM(493), SITE(4674)), Value(16000.0), 1))) {
continue;
}
double base11_12325 = (2.0 * num(({ const Value t7463[] = {H7_12306, get(R6_12324, NM(493), SITE(4675))}; call(PY_12316, undefined, t7463, uint32_t(2)); }))); double grow3_12326 = (1.0 + (0.5 * num(rough_12323))); double shake_12327 = (num(rough_12323) * 1.6);
(void)({ const Value t7464 = c2_12312; invoke(t7464, NM(119), SITE(4676), nullptr, uint32_t(0)); });
(void)({ const Value t7465 = c2_12312; ({ const Value t7466[] = {Value((num(get(box11_12317, NM(7), SITE(4677))) - 4.0)), Value((num(y02_12308) - 2.0))}; invoke(t7465, NM(326), SITE(4678), t7466, uint32_t(2)); }); });
{ double i_12328 = 0.0;
for (; ({ double t7468 = i_12328; less(Value(t7468), get(R6_12324, NM(529), SITE(4679)), 0); }); (i_12328 = (i_12328 + 1.0))) {
{
Value x_12329 = ({ Value t7470 = get(R6_12324, NM(321), SITE(4680)); add(t7470, Value(({ double t7469 = i_12328; (t7469 * num(get(R6_12324, NM(611), SITE(4681)))); }))); }); double y_12330 = ({ double t7473 = (base11_12325 - num(({ Value t7471 = get(R6_12324, NM(560), SITE(4682)); element(t7471, i_12328); }))); (t7473 + (truthy(get(R6_12324, NM(574), SITE(4685))) ? ({ double t7472 = (num(get(R6_12324, NM(574), SITE(4683))) * num(f3_12319)); (t7472 / num(add(get(R6_12324, NM(493), SITE(4684)), dz_12320))); }) : 0.0)); });
(void)({ const Value t7474 = c2_12312; ({ const Value t7475[] = {x_12329, Value(({ double t7480 = (num(y02_12308) - 2.0); Jmax(t7480, num(({ Value t7479 = add(y02_12308, Value(((y_12330 - num(y02_12308)) * grow3_12326))); add(t7479, Value((truthy(shake_12327) ? (shake_12327 * num(({ const Value t7476[] = {id_12311, Value(3111.0), Value(({ double t7478 = (num(({ Value t7477 = get(R6_12324, NM(612), SITE(4686)); add(t7477, Value(i_12328)); })) * 1.7); (t7478 + (num(time_12321) * 0.8)); }))}; call(G.noise_269, undefined, t7476, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t7474, NM(276), SITE(4687), t7475, uint32_t(2)); }); });
}
} }
(void)({ const Value t7481 = c2_12312; ({ const Value t7482[] = {add(right2_12318, Value(4.0)), Value((num(y02_12308) - 2.0))}; invoke(t7481, NM(276), SITE(4688), t7482, uint32_t(2)); }); });
(void)({ const Value t7483 = c2_12312; invoke(t7483, NM(277), SITE(4689), nullptr, uint32_t(0)); });
(void)({ const Value t7487 = ({ const Value t7484[] = {({ const Value t7485[] = {get(R6_12324, NM(178), SITE(4690)), ({ const Value t7486[] = {get(L5_12315, NM(104), SITE(4691)), own9_12310, get(L5_12315, NM(576), SITE(4692))}; call(mixc18_12314, undefined, t7486, uint32_t(3)); }), Value(0.3)}; call(mixc18_12314, undefined, t7485, uint32_t(3)); }), Value(keep4_12309)}; call(css12_12313, undefined, t7484, uint32_t(2)); }); set(c2_12312, NM(27), t7487, SITE(4693)); t7487; });
(void)({ const Value t7488 = c2_12312; invoke(t7488, NM(204), SITE(4694), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skyAt2 40367
Value f532(double u_12404, double w_12363, Value f3_12341, Value L5_12336, double el2_12367, Value mixc18_12335, Value here3_12345) { Globals& G = *now_; 
double x_12405 = (((u_12404 - 0.5) * w_12363) / num(f3_12341)); Value q2_12406 = (truthy(get(L5_12336, NM(602), SITE(4852))) ? ({ const Value t7709 = L5_12336; ({ const Value t7710[] = {Value(x_12405), Value(el2_12367)}; invoke(t7709, NM(602), SITE(4850), t7710, uint32_t(2)); }); }) : ({ const Value t7711 = L5_12336; ({ const Value t7712[] = {Value(u_12404)}; invoke(t7711, NM(626), SITE(4851), t7712, uint32_t(1)); }); }));
return ({ const Value t7713[] = {q2_12406, ({ const Value t7714[] = {get(L5_12336, NM(579), SITE(4853)), get(L5_12336, NM(13), SITE(4854)), Value(0.4)}; call(mixc18_12335, undefined, t7714, uint32_t(3)); }), Value((0.75 * num(({ const Value t7715[] = {get(here3_12345, NM(533), SITE(4855)), Value(0.35), Value(0.95)}; call(G.ease_267, undefined, t7715, uint32_t(3)); }))))}; call(mixc18_12335, undefined, t7713, uint32_t(3)); });
}
// trend 48633
Value w676(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13505 = c.fn->held_()[0]; const Value Ha_13506 = c.fn->held_()[1]; const Value Hb_13507 = c.fn->held_()[2]; const double bulge_13584 = num(c.fn->held_()[3]);  Value x2_13585 = c[0]; 
double u_13586 = (num(x2_13585) / num(L5_13505));
return add(({ const Value t10433[] = {Ha_13506, Hb_13507, ({ const Value t10434[] = {Value(u_13586)}; call(G.S2_266, undefined, t10434, uint32_t(1)); })}; call(G.mix3_265, undefined, t10433, uint32_t(3)); }), Value((((bulge_13584 * u_13586) * (1.0 - u_13586)) * 2.0)));
}
// function 51242
Value w893(const Call& c) { (void)c;   const double s2_14765 = num(c.fn->held_()[0]);  Value i_14766 = c[0]; 
return ({ const bool t12458 = ((equal(get(i_14766, NM(83), SITE(8086)), TX(54)) || equal(get(i_14766, NM(83), SITE(8087)), TX(55))) || ((((equal(get(i_14766, NM(83), SITE(8088)), TX(642)) || equal(get(i_14766, NM(83), SITE(8089)), TX(622))) || equal(get(i_14766, NM(83), SITE(8090)), TX(492))) || equal(get(i_14766, NM(83), SITE(8091)), TX(369))) && (std::fabs((num(get(i_14766, NM(103), SITE(8092))) - s2_14765)) < 7.0))); t12458 ? Value(t12458) : ({ const Value t12457 = ({ const Value t12456 = ({ const Value t12455 = get(i_14766, NM(101), SITE(8093)); !truthy(t12455) ? t12455 : Value(!equal(get(i_14766, NM(83), SITE(8094)), TX(616))); }); !truthy(t12456) ? t12456 : Value((s2_14765 > (num(get(i_14766, NM(103), SITE(8095))) - 20.0))); }); !truthy(t12457) ? t12457 : Value(less(Value(s2_14765), add(get(i_14766, NM(101), SITE(8096)), Value(20.0)), 0)); }); });
}
// reach2 55944
Value f928(Value B14_15137) { 
double len3_15138 = 0.0; double wide4_15139 = 0.0;
{ double j_15140 = 0.0;
for (; (j_15140 < 16.0); (void)(j_15140 = (j_15140 + 4.0))) {
{
(void)(len3_15138 = ({ double t13160 = len3_15138; Jmax(t13160, (({ double t13159 = std::fabs(num(element(B14_15137, (j_15140 + 1.0)))); (t13159 + (num(element(B14_15137, (j_15140 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_15139 = ({ double t13162 = wide4_15139; Jmax(t13162, (({ double t13161 = std::fabs(num(element(B14_15137, j_15140))); (t13161 + (num(element(B14_15137, (j_15140 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len3_15138), Value(wide4_15139)});
}
// iguana 60040
Value f1131(Value c2_16091_p, Value x_16092, Value y_16093, Value m0_16094, Value o_16095) { Globals& G = *now_; Box* c2_16091 = box(c2_16091_p); 
(void)call(G.iguanaReady_1941, undefined, nullptr, uint32_t(0));
Value K2_16096 = f1113(c2_16091->v, x_16092, y_16093, m0_16094, o_16095); const Value t17091 = K2_16096; needObject(t17091); Value id_16097 = get(t17091, NM(80), SITE(10825)); Value T6_16098 = get(t17091, NM(790), SITE(10826)); Value base11_16099 = get(t17091, NM(481), SITE(10827)); Value near15_16100 = get(t17091, NM(450), SITE(10828)); Value fine2_16101 = get(t17091, NM(285), SITE(10829)); Value close3_16102 = get(t17091, NM(1049), SITE(10830)); Value al_16103 = get(t17091, NM(265), SITE(10831)); Value eat_16104 = get(t17091, NM(990), SITE(10832)); bool go4_16105 = ({ Value t17092 = get(o_16095, NM(496), SITE(10833)); !equal(t17092, ({ 0.0; undefined; })); }); double ph_16106 = (go4_16105 ? ({ Value t17093 = get(o_16095, NM(496), SITE(10834)); (num(t17093) / G.TAU18_1915); }) : 0.0); Value bob_16107 = (truthy(({ const Value t17096 = ({ const Value t17095 = near15_16100; !truthy(t17095) ? t17095 : Value(!go4_16105); }); !truthy(t17096) ? t17096 : Value(!truthy(eat_16104)); })) ? ({ const Value t17094[] = {T6_16098, id_16097, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1903, undefined, t17094, uint32_t(8)); }) : Value(0.0)); double flap_16108 = ({ double t17097 = (0.35 + (0.65 * num(bob_16107))); (t17097 * (1.0 - (0.8 * num(eat_16104)))); }); Value dark5_16109 = ({ const Value t17098[] = {base11_16099, TX(1039), Value(0.55)}; call(G.blend3_1878, undefined, t17098, uint32_t(3)); }); Value pale2_16110 = ({ const Value t17099[] = {base11_16099, TX(1040), Value(0.45)}; call(G.blend3_1878, undefined, t17099, uint32_t(3)); }); double up6_16111 = (go4_16105 ? (0.012 * num(({ const Value t17100[] = {({ const Value t17101[] = {Value((ph_16106 * G.TAU18_1915))}; call(G.sin5_1916, undefined, t17101, uint32_t(1)); })}; call(G.abs4_1920, undefined, t17100, uint32_t(1)); }))) : 0.0);

(void)f1132(1.0, go4_16105, ph_16106, c2_16091, fine2_16101, K2_16096, base11_16099);
if (truthy(up6_16111)) {
(void)({ const Value t17102 = c2_16091->v; ({ const Value t17103[] = {Value(0.0), Value(up6_16111)}; invoke(t17102, NM(187), SITE(10835), t17103, uint32_t(2)); }); });
}
Value N8_16113 = listed({({ const Value t17104[] = {Value(0.245), Value(0.275), eat_16104}; call(G.mix3_265, undefined, t17104, uint32_t(3)); }), ({ const Value t17105[] = {Value(0.262), Value(0.175), eat_16104}; call(G.mix3_265, undefined, t17105, uint32_t(3)); })}); double turn8_16114 = ({ double t17111 = ({ double t17108 = (0.1 - (0.5 * num(eat_16104))); (t17108 + ({ double t17107 = (0.16 * num(bob_16107)); (t17107 * num(({ const Value t17106[] = {Value((num(T6_16098) * 7.5))}; call(G.sin5_1916, undefined, t17106, uint32_t(1)); }))); })); }); (t17111 - (truthy(eat_16104) ? (0.08 * num(({ const Value t17109[] = {({ const Value t17110[] = {Value((num(T6_16098) * 5.0))}; call(G.sin5_1916, undefined, t17110, uint32_t(1)); })}; call(G.abs4_1920, undefined, t17109, uint32_t(1)); }))) : 0.0)); });
Box* A3_16115 = box(al_16103);

(void)({ Value t17112 = add(TX(74), get(K2_16096, NM(49), SITE(10836))); Value t17113 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f1134(t17112, t17113, Value(function(w1136, "", 0, {fine2_16101, Value(reinterpret_cast<uint64_t>(A3_16115), 0), K2_16096, Value(reinterpret_cast<uint64_t>(c2_16091), 0), base11_16099, close3_16102}, 2)), c2_16091, base11_16099, fine2_16101, near15_16100, close3_16102, al_16103, A3_16115, K2_16096); });
Value chin_16118 = f1137(0.135, (-0.036), N8_16113, turn8_16114); Value thr_16119 = f1137((-0.02), (-0.05), N8_16113, turn8_16114);
(void)({ const Value t17114 = c2_16091->v; invoke(t17114, NM(119), SITE(10837), nullptr, uint32_t(0)); });
(void)({ Value t17116 = c2_16091->v; Value t17117 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t17115[] = {Value(0.225), Value(0.17), eat_16104}; call(G.mix3_265, undefined, t17115, uint32_t(3)); })}), f1137((-0.005), 0.0, N8_16113, turn8_16114)}); f1060(t17116, t17117, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t17118 = K2_16096; ({ const Value t17119[] = {base11_16099}; invoke(t17118, NM(204), SITE(10838), t17119, uint32_t(1)); }); });
(void)({ const Value t17120 = c2_16091->v; invoke(t17120, NM(119), SITE(10839), nullptr, uint32_t(0)); });
(void)({ const Value t17121 = c2_16091->v; ({ const Value t17122[] = {element(chin_16118, 0.0), element(chin_16118, 1.0)}; invoke(t17121, NM(326), SITE(10840), t17122, uint32_t(2)); }); });
(void)({ const Value t17123 = c2_16091->v; ({ const Value t17124[] = {add(element(chin_16118, 0.0), Value(0.01)), ({ const Value t17125[] = {Value(0.03), Value(((num(element(chin_16118, 1.0)) - 0.06) - (0.05 * flap_16108)))}; call(G.max5_1918, undefined, t17125, uint32_t(2)); }), Value((num(element(chin_16118, 0.0)) - 0.045)), ({ const Value t17126[] = {Value(0.012), Value(((num(element(chin_16118, 1.0)) - 0.075) - (0.085 * flap_16108)))}; call(G.max5_1918, undefined, t17126, uint32_t(2)); })}; invoke(t17123, NM(327), SITE(10841), t17124, uint32_t(4)); }); });
(void)({ const Value t17127 = c2_16091->v; ({ const Value t17128[] = {Value((num(element(thr_16119, 0.0)) - 0.01)), ({ const Value t17129[] = {Value(0.02), Value(((num(element(thr_16119, 1.0)) - 0.05) - (0.05 * flap_16108)))}; call(G.max5_1918, undefined, t17129, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t17127, NM(327), SITE(10842), t17128, uint32_t(4)); }); });
(void)({ const Value t17130 = c2_16091->v; ({ const Value t17131[] = {element(thr_16119, 0.0), add(element(thr_16119, 1.0), Value(0.02))}; invoke(t17130, NM(276), SITE(10843), t17131, uint32_t(2)); }); });
(void)({ const Value t17132 = c2_16091->v; invoke(t17132, NM(277), SITE(10844), nullptr, uint32_t(0)); });
(void)({ const Value t17133 = K2_16096; invoke(t17133, NM(48), SITE(10845), nullptr, uint32_t(0)); });
(void)({ const Value t17134 = K2_16096; ({ const Value t17135[] = {({ const Value t17136[] = {base11_16099, TX(1041), Value(0.3)}; call(G.blend3_1878, undefined, t17136, uint32_t(3)); })}; invoke(t17134, NM(204), SITE(10846), t17135, uint32_t(1)); }); });
if (truthy(near15_16100)) {
{
(void)({ const Value t17137 = c2_16091->v; invoke(t17137, NM(119), SITE(10847), nullptr, uint32_t(0)); });
for (Walk t17138(listed({Value(0.2), Value(0.42), Value(0.64)})); t17138.next();) { Value k_16149 = t17138.now();
{
double X_16150 = ({ Value t17139 = add(element(chin_16118, 0.0), Value(0.004)); (num(t17139) - (0.02 * num(k_16149))); }); double Y_16151 = ({ Value t17140 = element(chin_16118, 1.0); (num(t17140) - ((0.09 + (0.1 * flap_16108)) * num(k_16149))); });
(void)({ const Value t17141 = c2_16091->v; ({ const Value t17142[] = {Value(X_16150), Value(Y_16151)}; invoke(t17141, NM(326), SITE(10848), t17142, uint32_t(2)); }); });
(void)({ const Value t17143 = c2_16091->v; ({ const Value t17144[] = {Value((X_16150 + 0.02)), Value((Y_16151 - 0.012))}; invoke(t17143, NM(276), SITE(10849), t17144, uint32_t(2)); }); });
(void)({ const Value t17145 = c2_16091->v; ({ const Value t17146[] = {Value((X_16150 - 0.003)), Value((Y_16151 - 0.02))}; invoke(t17145, NM(276), SITE(10850), t17146, uint32_t(2)); }); });
}
}
(void)({ const Value t17147 = K2_16096; ({ const Value t17148[] = {({ const Value t17149[] = {base11_16099, TX(1042), Value(0.4)}; call(G.blend3_1878, undefined, t17149, uint32_t(3)); })}; invoke(t17147, NM(204), SITE(10851), t17148, uint32_t(1)); }); });
}
}
if (truthy(fine2_16101)) {
{
Value a2_16152 = f1137(0.035, 0.08, N8_16113, turn8_16114); Value b_16153 = listed({Value(0.14), Value(0.296)}); double n3_16154 = 8.0;
(void)({ const Value t17150 = c2_16091->v; invoke(t17150, NM(119), SITE(10852), nullptr, uint32_t(0)); });
{ double i_16155 = 0.0;
for (; (i_16155 <= n3_16154); (i_16155 = (i_16155 + 1.0))) {
{
double u_16156 = (i_16155 / n3_16154); Value X_16157 = ({ const Value t17152[] = {element(a2_16152, 0.0), element(b_16153, 0.0), Value(u_16156)}; call(G.mix3_265, undefined, t17152, uint32_t(3)); }); Value Y_16158 = ({ Value t17155 = ({ const Value t17153[] = {element(a2_16152, 1.0), element(b_16153, 1.0), Value(u_16156)}; call(G.mix3_265, undefined, t17153, uint32_t(3)); }); add(t17155, Value((0.012 * num(({ const Value t17154[] = {Value((u_16156 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17154, uint32_t(1)); }))))); }); double h4_16159 = (0.034 + (0.03 * u_16156));
(void)({ const Value t17156 = c2_16091->v; ({ const Value t17157[] = {add(X_16157, Value(0.012)), Value((num(Y_16158) - 0.012))}; invoke(t17156, NM(326), SITE(10853), t17157, uint32_t(2)); }); });
(void)({ const Value t17158 = c2_16091->v; ({ const Value t17159[] = {add(X_16157, Value(0.002)), add(Y_16158, Value((h4_16159 * 0.6))), Value((num(X_16157) - (h4_16159 * 0.6))), add(Y_16158, Value(h4_16159))}; invoke(t17158, NM(327), SITE(10854), t17159, uint32_t(4)); }); });
(void)({ const Value t17160 = c2_16091->v; ({ const Value t17161[] = {Value((num(X_16157) - 0.012)), add(Y_16158, Value((h4_16159 * 0.3))), Value((num(X_16157) - 0.012)), Value((num(Y_16158) - 0.012))}; invoke(t17160, NM(327), SITE(10855), t17161, uint32_t(4)); }); });
}
} }
(void)({ const Value t17162 = K2_16096; ({ const Value t17163[] = {({ const Value t17164[] = {base11_16099, TX(1043), Value(0.5)}; call(G.blend3_1878, undefined, t17164, uint32_t(3)); })}; invoke(t17162, NM(204), SITE(10856), t17163, uint32_t(1)); }); });
}
}
(void)({ const Value t17165 = c2_16091->v; invoke(t17165, NM(35), SITE(10857), nullptr, uint32_t(0)); });
(void)({ const Value t17166 = c2_16091->v; ({ const Value t17167[] = {element(N8_16113, 0.0), element(N8_16113, 1.0)}; invoke(t17166, NM(187), SITE(10858), t17167, uint32_t(2)); }); });
(void)({ const Value t17168 = c2_16091->v; ({ const Value t17169[] = {Value(turn8_16114)}; invoke(t17168, NM(279), SITE(10859), t17169, uint32_t(1)); }); });
if (truthy(fine2_16101)) {
{
(void)({ Value t17171 = c2_16091->v; ({ const double t17170 = (num(al_16103) * num(get(K2_16096, NM(452), SITE(10860)))); set(t17171, NM(30), Value(t17170), SITE(10861)); t17170; }); });
(void)({ Value t17173 = c2_16091->v; ({ const Value t17172 = get(K2_16096, NM(49), SITE(10862)); set(t17173, NM(289), t17172, SITE(10863)); t17172; }); });
(void)({ Value t17175 = c2_16091->v; ({ const double t17174 = (num(get(K2_16096, NM(1048), SITE(10864))) * 2.0); set(t17175, NM(290), Value(t17174), SITE(10865)); t17174; }); });
(void)({ const Value t17176 = c2_16091->v; ({ const Value t17177[] = {get(G.IG_1940, NM(140), SITE(10866))}; invoke(t17176, NM(291), SITE(10867), t17177, uint32_t(1)); }); });
(void)({ const Value t17178 = al_16103; set(c2_16091->v, NM(30), t17178, SITE(10868)); t17178; });
}
}
Value hc_16120 = ({ const Value t17179[] = {base11_16099, TX(1044), Value(0.12)}; call(G.blend3_1878, undefined, t17179, uint32_t(3)); });
(void)({ const Value t17180 = hc_16120; set(c2_16091->v, NM(27), t17180, SITE(10869)); t17180; });
(void)({ const Value t17181 = c2_16091->v; ({ const Value t17182[] = {get(G.IG_1940, NM(140), SITE(10870))}; invoke(t17181, NM(204), SITE(10871), t17182, uint32_t(1)); }); });
(void)({ const Value t17183 = c2_16091->v; invoke(t17183, NM(119), SITE(10872), nullptr, uint32_t(0)); });
(void)({ const Value t17184 = c2_16091->v; ({ const Value t17185[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_1915)}; invoke(t17184, NM(324), SITE(10873), t17185, uint32_t(7)); }); });
(void)({ const Value t17186 = K2_16096; ({ const Value t17187[] = {base11_16099}; invoke(t17186, NM(204), SITE(10874), t17187, uint32_t(1)); }); });
if (truthy(near15_16100)) {
{
(void)({ const Value t17188 = c2_16091->v; invoke(t17188, NM(119), SITE(10875), nullptr, uint32_t(0)); });
(void)({ const Value t17189[] = {c2_16091->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace3_1925, undefined, t17189, uint32_t(2)); });
(void)({ const Value t17190 = K2_16096; ({ const Value t17191[] = {({ const Value t17192[] = {hc_16120, TX(1045), Value(0.16)}; call(G.blend3_1878, undefined, t17192, uint32_t(3)); })}; invoke(t17190, NM(204), SITE(10876), t17191, uint32_t(1)); }); });
(void)({ const Value t17193 = c2_16091->v; invoke(t17193, NM(119), SITE(10877), nullptr, uint32_t(0)); });
(void)({ const Value t17194 = c2_16091->v; ({ const Value t17195[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_1915)}; invoke(t17194, NM(275), SITE(10878), t17195, uint32_t(5)); }); });
(void)({ const Value t17196 = K2_16096; ({ const Value t17197[] = {pale2_16110}; invoke(t17196, NM(204), SITE(10879), t17197, uint32_t(1)); }); });
(void)({ const Value t17198 = K2_16096; ({ const Value t17199[] = {TX(1046), get(K2_16096, NM(1048), SITE(10880))}; invoke(t17198, NM(451), SITE(10881), t17199, uint32_t(2)); }); });
(void)({ const Value t17200 = c2_16091->v; invoke(t17200, NM(119), SITE(10882), nullptr, uint32_t(0)); });
(void)({ const Value t17201 = c2_16091->v; ({ const Value t17202[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17201, NM(324), SITE(10883), t17202, uint32_t(7)); }); });
(void)({ const Value t17203 = K2_16096; ({ const Value t17204[] = {dark5_16109}; invoke(t17203, NM(204), SITE(10884), t17204, uint32_t(1)); }); });
(void)({ const Value t17205 = c2_16091->v; invoke(t17205, NM(119), SITE(10885), nullptr, uint32_t(0)); });
(void)({ const Value t17206 = c2_16091->v; ({ const Value t17207[] = {Value(0.205), Value(((-0.006) - (truthy(eat_16104) ? (0.004 * num(({ const Value t17208[] = {Value((num(T6_16098) * 9.0))}; call(G.sin5_1916, undefined, t17208, uint32_t(1)); }))) : 0.0)))}; invoke(t17206, NM(326), SITE(10886), t17207, uint32_t(2)); }); });
(void)({ const Value t17209 = c2_16091->v; ({ const Value t17210[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t17209, NM(327), SITE(10887), t17210, uint32_t(4)); }); });
(void)({ const Value t17211 = K2_16096; ({ const Value t17212[] = {TX(1047), Value(0.006)}; invoke(t17211, NM(451), SITE(10888), t17212, uint32_t(2)); }); });
(void)({ const Value t17213 = c2_16091->v; invoke(t17213, NM(119), SITE(10889), nullptr, uint32_t(0)); });
(void)({ const Value t17214 = c2_16091->v; ({ const Value t17215[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_1915)}; invoke(t17214, NM(275), SITE(10890), t17215, uint32_t(5)); }); });
(void)({ const Value t17216 = K2_16096; ({ const Value t17217[] = {TX(1048)}; invoke(t17216, NM(204), SITE(10891), t17217, uint32_t(1)); }); });
(void)({ const Value t17218 = c2_16091->v; invoke(t17218, NM(119), SITE(10892), nullptr, uint32_t(0)); });
(void)({ const Value t17219 = c2_16091->v; ({ const Value t17220[] = {Value(0.09), Value(0.058)}; invoke(t17219, NM(326), SITE(10893), t17220, uint32_t(2)); }); });
(void)({ const Value t17221 = c2_16091->v; ({ const Value t17222[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t17221, NM(327), SITE(10894), t17222, uint32_t(4)); }); });
(void)({ const Value t17223 = K2_16096; ({ const Value t17224[] = {dark5_16109, Value(0.008)}; invoke(t17223, NM(451), SITE(10895), t17224, uint32_t(2)); }); });
}
}
(void)({ const Value t17225 = K2_16096; ({ const Value t17226[] = {Value(0.114), Value(0.04), Value(0.0125), TX(1049)}; invoke(t17225, NM(287), SITE(10896), t17226, uint32_t(4)); }); });
(void)({ const Value t17227 = c2_16091->v; invoke(t17227, NM(40), SITE(10897), nullptr, uint32_t(0)); });
if (truthy(up6_16111)) {
(void)({ const Value t17228 = c2_16091->v; ({ const Value t17229[] = {Value(0.0), Value((-up6_16111))}; invoke(t17228, NM(187), SITE(10898), t17229, uint32_t(2)); }); });
}
(void)f1132(0.0, go4_16105, ph_16106, c2_16091, fine2_16101, K2_16096, base11_16099);
if (truthy(fine2_16101)) {
{
(void)({ const Value t17230 = c2_16091->v; invoke(t17230, NM(119), SITE(10899), nullptr, uint32_t(0)); });
(void)({ Value t17231 = c2_16091->v; Value t17232 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f1060(t17231, t17232, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t17233 = c2_16091->v; invoke(t17233, NM(40), SITE(10900), nullptr, uint32_t(0)); });
return undefined;
}
Value w1131(const Call& c) { (void)c;  return Value(f1131(c[0], c[1], c[2], c[3], c[4])); }
// l 62316
Value f1205(Value d_16704, Value n3_16694, Value F6_16691, Value S44_16684, Value y12_16693, Value M7_16695, Value ym_16696, Value N8_16690, Value y02_16692) { 
return (truthy(n3_16694) ? ({ const Value t18885 = listed({listed({F6_16691, get(S44_16684, NM(60), SITE(11975)), y12_16693}), listed({M7_16695, get(S44_16684, NM(60), SITE(11976)), ym_16696}), listed({N8_16690, add(get(S44_16684, NM(60), SITE(11977)), n3_16694), y02_16692}), listed({N8_16690, Value((num(get(S44_16684, NM(129), SITE(11978))) - num(n3_16694))), y02_16692}), listed({M7_16695, get(S44_16684, NM(129), SITE(11979)), ym_16696}), listed({F6_16691, get(S44_16684, NM(129), SITE(11980)), y12_16693})}); ({ const Value t18886[] = {Value(function(w1206, "", 1, {d_16704}, 2))}; invoke(t18885, NM(16), SITE(11981), t18886, uint32_t(1)); }); }) : ({ const Value t18887 = listed({listed({F6_16691, get(S44_16684, NM(60), SITE(11982)), y12_16693}), listed({N8_16690, get(S44_16684, NM(60), SITE(11983)), y02_16692}), listed({N8_16690, get(S44_16684, NM(129), SITE(11984)), y02_16692}), listed({F6_16691, get(S44_16684, NM(129), SITE(11985)), y12_16693})}); ({ const Value t18888[] = {Value(function(w1207, "", 1, {d_16704}, 2))}; invoke(t18887, NM(16), SITE(11986), t18888, uint32_t(1)); }); }));
}
// H7 62514
Value f1234(Value X_16883, Value level2_16872, Value world_16874) { 
return ({ const Value t19133 = level2_16872; !t19133.none() ? t19133 : ({ const Value t19131 = world_16874; ({ const Value t19132[] = {X_16883}; invoke(t19131, NM(42), SITE(12143), t19132, uint32_t(1)); }); }); });
}
// board 63548
Value f1318(Value K2_17286, Value B14_17287, Value look7_17288, Value P15_17289, Value r4_17290) { Globals& G = *now_; 
double x_17291 = G.BOARD2_2110;
for (Walk t20032(listed({Value((-0.95)), Value(0.95)})); t20032.next();) { Value q2_17292 = t20032.now();
(void)({ const Value t20033 = B14_17287; ({ const Value t20034[] = {Value((num(add(Value(x_17291), q2_17292)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t20035[] = {({ const Value t20036 = get(look7_17288, NM(53), SITE(12751)); ({ const Value t20037[] = {Value(function(w1319, "", 1, {}, 2))}; invoke(t20036, NM(16), SITE(12752), t20037, uint32_t(1)); }); })}; call(P15_17289, undefined, t20035, uint32_t(1)); })}; invoke(t20033, NM(120), SITE(12753), t20034, uint32_t(5)); }); });
}
(void)({ const Value t20038 = B14_17287; ({ const Value t20039[] = {Value((x_17291 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t20040[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_17289, undefined, t20040, uint32_t(1)); })}; invoke(t20038, NM(120), SITE(12754), t20039, uint32_t(5)); }); });
(void)({ const Value t20041 = B14_17287; ({ const Value t20042[] = {listed({listed({Value((x_17291 - 0.8)), Value(0.85)}), listed({Value((x_17291 - 0.8)), Value(1.5)}), listed({Value((x_17291 - 0.3)), Value(1.72)}), listed({Value((x_17291 + 0.2)), Value(1.4)}), listed({Value((x_17291 + 0.8)), Value(1.6)}), listed({Value((x_17291 + 0.8)), Value(0.85)})}), ({ const Value t20043[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_17289, undefined, t20043, uint32_t(1)); }), Value(false)}; invoke(t20041, NM(581), SITE(12755), t20042, uint32_t(3)); }); });
(void)({ const Value t20044 = B14_17287; ({ const Value t20045[] = {listed({listed({listed({Value((x_17291 - 0.8)), Value(1.2)}), listed({Value((x_17291 - 0.2)), Value(1.05)}), listed({Value((x_17291 + 0.3)), Value(1.3)}), listed({Value((x_17291 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t20044, NM(210), SITE(12756), t20045, uint32_t(4)); }); });
(void)({ const Value t20046 = B14_17287; ({ const Value t20047[] = {add(Value((x_17291 - 0.5)), ({ const Value t20048[] = {Value(12.0)}; call(r4_17290, undefined, t20048, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t20049 = K2_17286; ({ const Value t20050[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t20049, NM(555), SITE(12757), t20050, uint32_t(2)); }); })}; invoke(t20046, NM(349), SITE(12758), t20047, uint32_t(4)); }); });
(void)({ const Value t20051 = B14_17287; ({ const Value t20052[] = {listed({listed({Value((x_17291 - 1.2)), Value(2.16)}), listed({Value(x_17291), Value(2.55)}), listed({Value((x_17291 + 1.2)), Value(2.16)})}), ({ const Value t20053[] = {get(look7_17288, NM(565), SITE(12759))}; call(P15_17289, undefined, t20053, uint32_t(1)); })}; invoke(t20051, NM(581), SITE(12760), t20052, uint32_t(2)); }); });
return undefined;
}
// function 63973
Value w1345(const Call& c) { (void)c;   const Value l_17380 = c.fn->held_()[0];  Value a2_17383 = c[0]; Value i_17384 = c[1]; 
return Value(({ const double t20688 = (less(i_17384, Value((num(lengthOf(l_17380, SITE(13058))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_17383, NM(370), Value(t20688), SITE(13059)); t20688; }));
}
// function 64047
Value w1360(const Call& c) { (void)c;   const Value d_17414 = c.fn->held_()[0]; const Value S44_17412 = c.fn->held_()[1];  Value a2_17416 = c[0]; Value i_17417 = c[1]; 
return ({ const Value t20836 = a2_17416; ({ const Value t20837[] = {({ Value t20838 = add(get(d_17414, NM(7), SITE(13157)), Value(0.8)); add(t20838, Value((num(i_17417) * 0.6))); }), get(S44_17412, NM(493), SITE(13158)), made(SHAPE(281), {Value(true)})}; invoke(t20836, NM(1127), SITE(13159), t20837, uint32_t(3)); }); });
}
// function 64048
Value w1361(const Call& c) { (void)c;     Value a2_17418 = c[0]; 
return Value(({ const double t20839 = (-1.0); set(a2_17418, NM(370), Value(t20839), SITE(13160)); t20839; }));
}
// function 64312
static Sleeper g1409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17508 = c[0]; 
(void)(co_await Each{({ const Value t21409 = ({ const Value t21408[] = {TX(1451), made(SHAPE(193), {(equal(get(get(S44_17508, NM(219), SITE(13541)), NM(104), SITE(13542)), TX(49)) ? listed({TX(1453)}) : listed({TX(1454)}))})}; call(G.roofBird_2127, undefined, t21408, uint32_t(2)); }); ({ const Value t21410[] = {S44_17508}; call(t21409, undefined, t21410, uint32_t(1)); }); })});
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64403
static Sleeper g1423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17540 = c[0]; 
Value a2_17541 = ({ const Value t21562 = S44_17540; ({ const Value t21563[] = {TX(1342), TX(13)}; invoke(t21562, NM(1129), SITE(13652), t21563, uint32_t(2)); }); }); Value b_17542 = ({ const Value t21564 = S44_17540; ({ const Value t21565[] = {({ const Value t21566 = S44_17540; ({ const Value t21567[] = {TX(1399), TX(1168), TX(1119)}; invoke(t21566, NM(1128), SITE(13653), t21567, uint32_t(3)); }); }), TX(13)}; invoke(t21564, NM(1129), SITE(13654), t21565, uint32_t(2)); }); });
(void)({ const Value t21568 = b_17542; const Value t21570 = get(t21568, NM(7), SITE(13655)); const double t21571 = (num(t21570) - 0.8); set(t21568, NM(7), Value(t21571), SITE(13656)); t21571; });
(void)(co_await Each{({ const Value t21572 = S44_17540; ({ const Value t21573[] = {({ const Value t21574 = a2_17541; ({ const Value t21575[] = {Value((num(get(S44_17540, NM(7), SITE(13657))) - 0.4)), get(S44_17540, NM(493), SITE(13658))}; invoke(t21574, NM(1127), SITE(13659), t21575, uint32_t(2)); }); }), ({ const Value t21576 = b_17542; ({ const Value t21577[] = {add(get(S44_17540, NM(7), SITE(13660)), Value(0.3)), get(S44_17540, NM(493), SITE(13661))}; invoke(t21576, NM(1127), SITE(13662), t21577, uint32_t(2)); }); })}; invoke(t21572, NM(292), SITE(13663), t21573, uint32_t(2)); }); })});
(void)({ const double t21578 = 1.0; set(a2_17541, NM(370), Value(t21578), SITE(13664)); t21578; });
(void)({ const double t21579 = 1.0; set(b_17542, NM(370), Value(t21579), SITE(13665)); t21579; });
(void)(co_await Each{({ const Value t21580 = S44_17540; ({ const Value t21581[] = {({ const Value t21582 = a2_17541; ({ const Value t21583[] = {TX(1138), Value(6.0)}; invoke(t21582, NM(1131), SITE(13666), t21583, uint32_t(2)); }); }), ({ const Value t21584 = b_17542; ({ const Value t21585[] = {TX(1237), Value(6.0)}; invoke(t21584, NM(1131), SITE(13667), t21585, uint32_t(2)); }); })}; invoke(t21580, NM(292), SITE(13668), t21581, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21586 = S44_17540; ({ const Value t21587[] = {({ const Value t21588 = b_17542; ({ const Value t21589[] = {TX(1470), Value(2.0)}; invoke(t21588, NM(1131), SITE(13669), t21589, uint32_t(2)); }); }), ({ const Value t21590 = a2_17541; ({ const Value t21591[] = {TX(1179), Value(2.0)}; invoke(t21590, NM(1131), SITE(13670), t21591, uint32_t(2)); }); })}; invoke(t21586, NM(292), SITE(13671), t21587, uint32_t(2)); }); })});
(void)({ const Value t21592 = S44_17540; ({ const Value t21593[] = {TX(1470), Value((-18.0)), b_17542}; invoke(t21592, NM(1113), SITE(13672), t21593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21594 = S44_17540; ({ const Value t21595[] = {({ const Value t21596 = a2_17541; ({ const Value t21597[] = {Value(1.0)}; invoke(t21596, NM(143), SITE(13673), t21597, uint32_t(1)); }); }), ({ const Value t21598 = b_17542; ({ const Value t21599[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t21598, NM(143), SITE(13674), t21599, uint32_t(2)); }); })}; invoke(t21594, NM(292), SITE(13675), t21595, uint32_t(2)); }); })});
co_return undefined;
}
Value w1423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64864
Value w1504(const Call& c) { (void)c;   const Value S44_17704 = c.fn->held_()[0]; const Value p_17709 = c.fn->held_()[1]; const Value d_17710 = c.fn->held_()[2];  Value a2_17711 = c[0]; Value i_17712 = c[1]; 
return ({ const Value t22620 = Value(function(w1505, "", 0, {S44_17704, i_17712, a2_17711, p_17709, d_17710}, 0)); call(t22620, undefined, nullptr, uint32_t(0)); });
}
// function 64883
Value w1512(const Call& c) { (void)c;   const Value S44_17717 = c.fn->held_()[0];  Value a2_17721 = c[0]; Value i_17722 = c[1]; 
return ({ const Value t22695 = a2_17721; ({ const Value t22696[] = {element(listed({TX(1409), TX(1122), TX(1121)}), i_17722), ({ const Value t22697 = S44_17717; ({ const Value t22698[] = {Value(9.0), Value(14.0)}; invoke(t22697, NM(126), SITE(14431), t22698, uint32_t(2)); }); }), made(SHAPE(181), {element(listed({TX(998), TX(1123), TX(1140)}), i_17722)})}; invoke(t22695, NM(1131), SITE(14432), t22696, uint32_t(3)); }); });
}
// function 67145
static Sleeper g1767(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18385 = c.fn->held_()[0]; const Value i_18386 = c.fn->held_()[1]; const Value l_18384 = c.fn->held_()[2]; const Value S44_18383 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t27388 = a2_18385; ({ const Value t27389[] = {Value(({ double t27390 = (num(get(G.WC_2107, NM(1073), SITE(17551))) - 1.1); (t27390 - (num(i_18386) * 0.8)); })), Value(24.2), G.slow2_2145}; invoke(t27388, NM(1127), SITE(17552), t27389, uint32_t(3)); }); })});
(void)({ const double t27391 = 1.0; set(a2_18385, NM(370), Value(t27391), SITE(17553)); t27391; });
while (truthy(({ const Value t27394 = ({ const Value t27392 = l_18384; ({ const Value t27393[] = {Value(0.0), i_18386}; invoke(t27392, NM(74), SITE(17554), t27393, uint32_t(2)); }); }); ({ const Value t27395[] = {Value(function(w1768, "", 1, {}, 2))}; invoke(t27394, NM(73), SITE(17555), t27395, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27396 = a2_18385; ({ const Value t27397[] = {({ const Value t27398 = S44_18383; ({ const Value t27399[] = {TX(499), TX(1396), TX(498), TX(1129)}; invoke(t27398, NM(1128), SITE(17556), t27399, uint32_t(4)); }); }), ({ const Value t27400 = S44_18383; ({ const Value t27401[] = {Value(2.0), Value(4.0)}; invoke(t27400, NM(126), SITE(17557), t27401, uint32_t(2)); }); })}; invoke(t27396, NM(1131), SITE(17558), t27397, uint32_t(2)); }); })});
}
if (truthy(i_18386)) {
(void)(co_await Each{({ const Value t27402 = a2_18385; ({ const Value t27403[] = {Value((num(get(G.WC_2107, NM(1073), SITE(17559))) - 1.1)), Value(24.2), G.slow2_2145}; invoke(t27402, NM(1127), SITE(17560), t27403, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t27404[] = {S44_18383, a2_18385, ({ const Value t27405 = S44_18383; ({ const Value t27406[] = {Value(9.0), Value(16.0)}; invoke(t27405, NM(126), SITE(17561), t27406, uint32_t(2)); }); })}; call(G.toilet_7493, undefined, t27404, uint32_t(3)); })});
(void)({ const bool t27407 = true; set(a2_18385, NM(1072), Value(t27407), SITE(17562)); t27407; });
(void)(co_await Each{({ const Value t27408 = a2_18385; ({ const Value t27409[] = {({ Value t27410 = add(get(G.WC_2107, NM(1073), SITE(17563)), Value(1.4)); add(t27410, Value((num(i_18386) * 0.2))); }), Value(23.7), G.slow2_2145}; invoke(t27408, NM(1127), SITE(17564), t27409, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27411 = a2_18385; ({ const Value t27412[] = {Value(1.0), G.slow2_2145}; invoke(t27411, NM(143), SITE(17565), t27412, uint32_t(2)); }); })});
co_return undefined;
}
Value w1767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69060
Value w1866(const Call& c) { (void)c;     Value a2_18692 = c[0]; 
return ({ const Value t29309 = a2_18692; ({ const Value t29310[] = {Value(1.0)}; invoke(t29309, NM(143), SITE(18808), t29310, uint32_t(1)); }); });
}
// function 69071
Value w1870(const Call& c) { (void)c;     Value a2_18699 = c[0]; 
return ({ const Value t29355 = a2_18699; ({ const Value t29356[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t29355, NM(1131), SITE(18836), t29356, uint32_t(3)); }); });
}
// function 69129
static Sleeper g1882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18725 = c.fn->held_()[0]; const Value a2_18726 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29498 = S44_18725; ({ const Value t29499[] = {Value(1.0)}; invoke(t29498, NM(1069), SITE(18933), t29499, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29500 = a2_18726; ({ const Value t29501[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t29500, NM(143), SITE(18934), t29501, uint32_t(2)); }); })});
co_return undefined;
}
Value w1882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heaps 72716
Value w1958(const Call& c) { Globals& G = *now_; (void)c;     Value W9_19237 = c[0]; Value o_19238 = c[1]; Value seed2_19239 = c[2]; Value ph_19240 = c[3]; const Value t30813 = c[4]; needObject(t30813); Value t30814 = get(t30813, NM(191), SITE(20103)); if (t30814.undef()) t30814 = Value(0.06); Value foot8_19241 = t30814; Value t30815 = get(t30813, NM(212), SITE(20104)); if (t30815.undef()) t30815 = Value(1.0); Value flat12_19242 = t30815; Value t30816 = get(t30813, NM(92), SITE(20105)); if (t30816.undef()) t30816 = Value(0.5); Value rough_19243 = t30816; Value t30817 = get(t30813, NM(211), SITE(20106)); if (t30817.undef()) t30817 = Value(0.3); Value soft9_19244 = t30817; Value t30818 = get(t30813, NM(285), SITE(20107)); if (t30818.undef()) t30818 = Value(2.2); Value fine2_19245 = t30818; Value t30819 = get(t30813, NM(1229), SITE(20108)); if (t30819.undef()) t30819 = Value(0.1); Value wisp_19246 = t30819; Value t30820 = get(t30813, NM(65), SITE(20109)); if (t30820.undef()) t30820 = Value(0.55); Value dark5_19247 = t30820; Value t30821 = get(t30813, NM(227), SITE(20110)); if (t30821.undef()) t30821 = Value(1.0); Value high4_19248 = t30821; Value t30822 = get(t30813, NM(1230), SITE(20111)); if (t30822.undef()) t30822 = Value(0.3); Value melt_19249 = t30822; Value t30823 = get(t30813, NM(1231), SITE(20112)); if (t30823.undef()) t30823 = Value(0.1); Value fray_19250 = t30823; Value t30824 = get(t30813, NM(196), SITE(20113)); if (t30824.undef()) t30824 = Value(1.0); Value bump3_19251 = t30824; Value t30825 = get(t30813, NM(1232), SITE(20114)); if (t30825.undef()) t30825 = Value(0.05); Value knit_19252 = t30825; 
Value ox_19253 = ({ const Value t30826[] = {seed2_19239, Value(1.0)}; call(G.hash_268, undefined, t30826, uint32_t(2)); }); Value oy_19254 = ({ Value t30828 = ({ const Value t30827[] = {seed2_19239, Value(2.0)}; call(G.hash_268, undefined, t30827, uint32_t(2)); }); add(t30828, Value((num(ph_19240) * 0.012))); }); Value near15_19255 = Value(array());
Box* row9_19256 = box(Value((-1.0)));
return Value(function(w1959, "", 2, {Value(reinterpret_cast<uint64_t>(row9_19256), 0), near15_19255, o_19238, flat12_19242, ox_19253, oy_19254, knit_19252, melt_19249, foot8_19241, fine2_19245, rough_19243, wisp_19246, fray_19250, soft9_19244, bump3_19251, dark5_19247, high4_19248}, 2));
}
// halo 74619
Value f2001(Value K2_20084, double a2_20085) { Globals& G = *now_; 
const Value t32289 = K2_20084; needObject(t32289); Value c2_20086 = get(t32289, NM(186), SITE(20867)); Value css12_20087 = get(t32289, NM(555), SITE(20868)); Value L5_20088 = get(t32289, NM(207), SITE(20869)); Value yh_20089 = get(t32289, NM(856), SITE(20870)); Value f3_20090 = get(t32289, NM(116), SITE(20871)); Value sunX_20091 = get(t32289, NM(864), SITE(20872)); Value sunEl_20092 = get(t32289, NM(604), SITE(20873)); Value sky3_20093 = get(t32289, NM(602), SITE(20874)); Value w_20094 = get(t32289, NM(4), SITE(20875)); Value box11_20095 = get(t32289, NM(476), SITE(20876)); double on14_20096 = ({ double t32294 = ({ double t32292 = (a2_20085 * num(({ const Value t32290[] = {sunEl_20092, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t32290, uint32_t(3)); }))); (t32292 * (1.0 - num(({ const Value t32291[] = {sunEl_20092, Value(50.0), Value(62.0)}; call(G.ease_267, undefined, t32291, uint32_t(3)); })))); }); (t32294 * (1.0 - (0.4 * num(({ const Value t32293[] = {get(get(K2_20084, NM(501), SITE(20877)), NM(533), SITE(20878)), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t32293, uint32_t(3)); }))))); });
if ((on14_20096 < 0.02)) {
return undefined;
}
double Y_20097 = (num(yh_20089) - (num(f3_20090) * std::tan(Jmin(1.2, num(get(get(sky3_20093, NM(575), SITE(20879)), NM(605), SITE(20880))))))); double R6_20098 = ({ double t32295 = (num(f3_20090) * std::tan((22.0 * G.RAD5_2303))); (t32295 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky3_20093, NM(575), SITE(20881)), NM(605), SITE(20882))))))); });
if (((({ Value t32296 = add(sunX_20091, Value((R6_20098 * 1.2))); less(t32296, get(box11_20095, NM(7), SITE(20883)), 0); }) || ({ double t32297 = (num(sunX_20091) - (R6_20098 * 1.2)); less(Value(t32297), add(get(box11_20095, NM(7), SITE(20884)), w_20094), 1); })) || less(Value((Y_20097 + (R6_20098 * 1.2))), get(box11_20095, NM(8), SITE(20885)), 0))) {
return undefined;
}
Value g_20099 = ({ const Value t32298 = c2_20086; ({ const Value t32299[] = {sunX_20091, Value(Y_20097), Value((R6_20098 * 0.62)), sunX_20091, Value(Y_20097), Value((R6_20098 * 1.3))}; invoke(t32298, NM(44), SITE(20886), t32299, uint32_t(6)); }); }); Value q2_20100 = ({ const Value t32300 = K2_20084; ({ const Value t32301[] = {({ const Value t32302 = L5_20088; ({ const Value t32303[] = {Value(0.0), Value(25.0)}; invoke(t32302, NM(602), SITE(20887), t32303, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t32300, NM(556), SITE(20888), t32301, uint32_t(3)); }); });
for (Walk t32304(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t32306 = K2_20084; ({ const Value t32307[] = {q2_20100, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t32306, NM(556), SITE(20889), t32307, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_20100, Value(0.24)}), listed({Value(0.68), q2_20100, Value(0.11)}), listed({Value(1.0), q2_20100, Value(0.0)})})); t32304.next();) { const Value t32305 = listOf(t32304.now()); Value u_20101 = element(t32305, 0.0); Value col_20102 = element(t32305, 1.0); Value v_20103 = element(t32305, 2.0);
(void)({ const Value t32308 = g_20099; ({ const Value t32309[] = {u_20101, ({ const Value t32310[] = {col_20102, Value((num(v_20103) * on14_20096))}; call(css12_20087, undefined, t32310, uint32_t(2)); })}; invoke(t32308, NM(45), SITE(20890), t32309, uint32_t(2)); }); });
}
(void)({ const Value t32311 = g_20099; set(c2_20086, NM(27), t32311, SITE(20891)); t32311; });
(void)({ const Value t32312 = c2_20086; invoke(t32312, NM(119), SITE(20892), nullptr, uint32_t(0)); });
(void)({ const Value t32313 = c2_20086; ({ const Value t32314[] = {sunX_20091, Value(Y_20097), Value((R6_20098 * 1.3)), Value(0.0), Value(G.TAU26_2302)}; invoke(t32313, NM(275), SITE(20893), t32314, uint32_t(5)); }); });
(void)({ const Value t32315 = c2_20086; ({ const Value t32316[] = {sunX_20091, Value(Y_20097), Value((R6_20098 * 0.62)), Value(G.TAU26_2302), Value(0.0), Value(true)}; invoke(t32315, NM(275), SITE(20894), t32316, uint32_t(6)); }); });
(void)({ const Value t32317 = c2_20086; invoke(t32317, NM(204), SITE(20895), nullptr, uint32_t(0)); });
return undefined;
}
// cutface 78929
Value f2064(Value K2_20538, Value q2_20539, Value o_20540) { Globals& G = *now_; 
const Value t33211 = K2_20538; needObject(t33211); Value c2_20541 = get(t33211, NM(186), SITE(21418)); Value css12_20542 = get(t33211, NM(555), SITE(21419)); Value mixc18_20543 = get(t33211, NM(556), SITE(21420)); Value L5_20544 = get(t33211, NM(207), SITE(21421)); Value PX_20545 = get(t33211, NM(592), SITE(21422)); Value PY_20546 = get(t33211, NM(593), SITE(21423)); Value world_20547 = get(t33211, NM(500), SITE(21424)); Value frost_20548 = get(t33211, NM(584), SITE(21425)); Value white2_20549 = get(t33211, NM(613), SITE(21426)); const Value t33212 = o_20540; needObject(t33212); Value pts3_20550 = get(t33212, NM(616), SITE(21427)); Value z_20551 = get(t33212, NM(493), SITE(21428)); Value m3_20552 = get(t33212, NM(302), SITE(21429)); Value a2_20553 = get(t33212, NM(60), SITE(21430)); Value b_20554 = get(t33212, NM(129), SITE(21431)); Value top3_20555 = get(t33212, NM(13), SITE(21432)); Value col_20556 = get(t33212, NM(178), SITE(21433)); Value ground8_20557 = get(t33212, NM(640), SITE(21434)); Value sno_20558 = get(t33212, NM(1397), SITE(21435)); Value crisp_20559 = get(t33212, NM(1398), SITE(21436)); Value blur3_20560 = get(t33212, NM(1399), SITE(21437)); bool soil_20561 = ({ Value t33214 = ({ const Value t33213[] = {get(get(world_20547, NM(104), SITE(21438)), NM(80), SITE(21439)), get(q2_20539, NM(83), SITE(21440))}; call(G.soilOf2_2518, undefined, t33213, uint32_t(2)); }); !equal(t33214, ({ 0.0; undefined; })); }); Value sd_20562 = get(world_20547, NM(492), SITE(21441)); Value dip2_20564 = (soil_20561 ? Value(0.0) : get(q2_20539, NM(1058), SITE(21442))); double mid6_20565 = (num(({ Value t33215 = get(q2_20539, NM(60), SITE(21443)); add(t33215, get(q2_20539, NM(129), SITE(21444))); })) / 2.0); double day17_20566 = (0.3 + (0.7 * num(get(L5_20544, NM(576), SITE(21445))))); double high4_20567 = ((num(get(q2_20539, NM(227), SITE(21446))) * 1.35) + 0.4);
double yt_20568 = 1000000000.0; double yb_20569 = (-1000000000.0);
for (Walk t33216(pts3_20550); t33216.next();) { Value p_20579 = t33216.now();
{
(void)(yt_20568 = ({ double t33218 = yt_20568; Jmin(t33218, ({ Value t33217 = element(p_20579, 1.0); (num(t33217) - num(element(p_20579, 2.0))); })); }));
(void)(yb_20569 = ({ double t33219 = yb_20569; Jmax(t33219, num(element(p_20579, 1.0))); }));
}
}
Value x02_20570 = element(element(pts3_20550, 0.0), 0.0); Value x12_20571 = element(({ const Value t33220 = pts3_20550; ({ const Value t33221[] = {Value((-1.0))}; invoke(t33220, NM(81), SITE(21447), t33221, uint32_t(1)); }); }), 0.0);
{
Value g_20580 = ({ const Value t33222 = c2_20541; ({ const Value t33223[] = {Value(0.0), Value(yt_20568), Value(0.0), Value(yb_20569)}; invoke(t33222, NM(301), SITE(21448), t33223, uint32_t(4)); }); });
(void)({ const Value t33224 = g_20580; ({ const Value t33225[] = {Value(0.0), ({ const Value t33226[] = {({ const Value t33227[] = {col_20556, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc18_20543, undefined, t33227, uint32_t(3)); }), Value((0.55 * day17_20566))}; call(css12_20542, undefined, t33226, uint32_t(2)); })}; invoke(t33224, NM(45), SITE(21449), t33225, uint32_t(2)); }); });
(void)({ const Value t33228 = g_20580; ({ const Value t33229[] = {Value(0.45), ({ const Value t33230[] = {col_20556, Value(0.0)}; call(css12_20542, undefined, t33230, uint32_t(2)); })}; invoke(t33228, NM(45), SITE(21450), t33229, uint32_t(2)); }); });
(void)({ const Value t33231 = g_20580; ({ const Value t33232[] = {Value(1.0), ({ const Value t33233[] = {({ const Value t33234[] = {col_20556, G.BLACK7_2516, Value(0.55)}; call(mixc18_20543, undefined, t33234, uint32_t(3)); }), Value(0.62)}; call(css12_20542, undefined, t33233, uint32_t(2)); })}; invoke(t33231, NM(45), SITE(21451), t33232, uint32_t(2)); }); });
(void)({ const Value t33235 = g_20580; set(c2_20541, NM(27), t33235, SITE(21452)); t33235; });
(void)({ const Value t33236 = c2_20541; ({ const Value t33237[] = {x02_20570, Value((yt_20568 - 1.0)), Value((num(x12_20571) - num(x02_20570))), Value((({ double t33238 = yb_20569; (t33238 - yt_20568); }) + 4.0))}; invoke(t33236, NM(46), SITE(21453), t33237, uint32_t(4)); }); });
}

if (soil_20561) {
{
double v_20587 = (1.1 + (2.2 * num(({ const Value t33239[] = {get(q2_20539, NM(495), SITE(21454)), Value(31.0)}; call(G.hash_268, undefined, t33239, uint32_t(2)); }))));
(void)({ Value t33242 = Value(function(w2068, "", 1, {Value(v_20587), sd_20562, m3_20552}, 2)); Value t33243 = Value(function(w2069, "", 1, {sd_20562}, 2)); f2066(t33242, t33243, ({ const Value t33240[] = {({ const Value t33241[] = {col_20556, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc18_20543, undefined, t33241, uint32_t(3)); }), Value((0.3 * day17_20566))}; call(css12_20542, undefined, t33240, uint32_t(2)); }), c2_20541, pts3_20550, m3_20552); });
if (less(({ const Value t33244[] = {get(q2_20539, NM(495), SITE(21455)), Value(32.0)}; call(G.hash_268, undefined, t33244, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t33247 = Value(function(w2070, "", 1, {Value(v_20587), sd_20562, m3_20552}, 2)); Value t33248 = Value(function(w2071, "", 1, {sd_20562}, 2)); f2066(t33247, t33248, ({ const Value t33245[] = {({ const Value t33246[] = {col_20556, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc18_20543, undefined, t33246, uint32_t(3)); }), Value((0.3 * day17_20566))}; call(css12_20542, undefined, t33245, uint32_t(2)); }), c2_20541, pts3_20550, m3_20552); });
}
}
} else {
{ Box* e_20592 = box(Value((-9.0)));
for (bool t33249 = false;; t33249 = true) { if (t33249) { e_20592 = box(e_20592->v); (e_20592->v = Value((num(e_20592->v) + 1.0)));
 } if (!less(e_20592->v, Value(14.0), 0)) break;
{
double base11_20593 = ({ double t33251 = (num(e_20592->v) * 1.35); (t33251 + (0.7 * num(({ const Value t33250[] = {get(q2_20539, NM(495), SITE(21456)), e_20592->v}; call(G.hash_268, undefined, t33250, uint32_t(2)); })))); }); Value t_20594 = ({ const Value t33252[] = {get(q2_20539, NM(495), SITE(21457)), e_20592->v, Value(2.0)}; call(G.hash_268, undefined, t33252, uint32_t(3)); });
(void)({ Value t33256 = Value(function(w2072, "", 1, {Value(base11_20593), Value(mid6_20565), dip2_20564, sd_20562, Value(reinterpret_cast<uint64_t>(e_20592), 0), m3_20552}, 2)); Value t33257 = Value(function(w2073, "", 1, {t_20594, sd_20562, Value(reinterpret_cast<uint64_t>(e_20592), 0)}, 2)); f2066(t33256, t33257, ({ const Value t33253[] = {(less(t_20594, Value(0.5), 0) ? ({ const Value t33254[] = {col_20556, G.BLACK7_2516, Value(0.4)}; call(mixc18_20543, undefined, t33254, uint32_t(3)); }) : ({ const Value t33255[] = {col_20556, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc18_20543, undefined, t33255, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_20594) - 0.5))) * 2.0)) * day17_20566))}; call(css12_20542, undefined, t33253, uint32_t(2)); }), c2_20541, pts3_20550, m3_20552); });
}
} }
}
double side8_20573 = ({ Value t33262 = ({ const Value t33258[] = {({ const Value t33259 = get(L5_20544, NM(271), SITE(21458)); truthy(t33259) ? t33259 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t33258, uint32_t(3)); }); (num(t33262) * num(({ const Value t33260[] = {add(({ const Value t33261 = get(L5_20544, NM(585), SITE(21459)); truthy(t33261) ? t33261 : Value(0.0); }), Value(0.3))}; call(G.clamp4_264, undefined, t33260, uint32_t(1)); }))); }); double see3_20574 = ((0.4 + (0.6 * num(crisp_20559))) * day17_20566); Value tones_20575 = listed({Value(array()), Value(array())});
if (!soil_20561) {
{
double G22_20603 = 3.4; Value joints_20604 = Value(array());
{ double e_20607 = (-9.0);
for (; (e_20607 < 14.0); (e_20607 = (e_20607 + 1.0))) {
{ double i_20608 = (std::floor((num(a2_20553) / G22_20603)) - 1.0);
for (; ({ double t33265 = i_20608; (t33265 <= (num(b_20554) / G22_20603)); }); (i_20608 = (i_20608 + 1.0))) {
{
Value R6_20609 = ({ const Value t33266[] = {get(q2_20539, NM(495), SITE(21460)), Value(e_20607), Value(i_20608)}; call(G.hash_268, undefined, t33266, uint32_t(3)); });
if (less(R6_20609, Value(0.3), 1)) {
{
if (less(R6_20609, Value(0.62), 0)) {
(void)({ const Value t33267 = joints_20604; ({ const Value t33268[] = {listed({Value((({ double t33270 = i_20608; (t33270 + (0.5 * num(({ const Value t33269[] = {add(sd_20562, Value(e_20607)), Value(1090.0), Value(i_20608)}; call(G.hash_268, undefined, t33269, uint32_t(3)); })))); }) * G22_20603)), Value(e_20607), Value(((num(({ const Value t33271[] = {add(sd_20562, Value(e_20607)), Value(1092.0), Value(i_20608)}; call(G.hash_268, undefined, t33271, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t33267, NM(2), SITE(21461), t33268, uint32_t(1)); }); });
}
continue;
}
}
double X_20610 = (({ double t33273 = i_20608; (t33273 + (0.5 * num(({ const Value t33272[] = {add(sd_20562, Value(e_20607)), Value(1090.0), Value(i_20608)}; call(G.hash_268, undefined, t33272, uint32_t(3)); })))); }) * G22_20603); double W9_20611 = (G22_20603 * (0.45 + (0.8 * num(({ const Value t33274[] = {add(sd_20562, Value(e_20607)), Value(1091.0), Value(i_20608)}; call(G.hash_268, undefined, t33274, uint32_t(3)); }))))); double lo_20612 = f2077(Value(e_20607), Value(X_20610), q2_20539, mid6_20565, dip2_20564, sd_20562); double hi_20613 = f2077(Value((e_20607 + 1.0)), Value(X_20610), q2_20539, mid6_20565, dip2_20564, sd_20562); double lean6_20614 = ((num(({ const Value t33275[] = {add(sd_20562, Value(e_20607)), Value(1092.0), Value(i_20608)}; call(G.hash_268, undefined, t33275, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_20613 < 0.0) || (lo_20612 > high4_20567)) || ((hi_20613 - lo_20612) < 0.4))) {
continue;
}
double mid__20615 = (X_20610 + (W9_20611 * (0.35 + (0.3 * num(({ const Value t33276[] = {add(sd_20562, Value(e_20607)), Value(1093.0), Value(i_20608)}; call(G.hash_268, undefined, t33276, uint32_t(3)); }))))));
(void)({ const Value t33277 = element(tones_20575, (less(R6_20609, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t33278[] = {listed({f2074(Value(X_20610), Value(lo_20612), PX_20545, z_20551, m3_20552, PY_20546, world_20547), f2074(Value(mid__20615), Value(f2077(Value(e_20607), Value(mid__20615), q2_20539, mid6_20565, dip2_20564, sd_20562)), PX_20545, z_20551, m3_20552, PY_20546, world_20547), f2074(Value((X_20610 + W9_20611)), Value(f2077(Value(e_20607), Value((X_20610 + W9_20611)), q2_20539, mid6_20565, dip2_20564, sd_20562)), PX_20545, z_20551, m3_20552, PY_20546, world_20547), f2074(Value(((X_20610 + W9_20611) + lean6_20614)), Value(f2077(Value((e_20607 + 1.0)), Value(((X_20610 + W9_20611) + lean6_20614)), q2_20539, mid6_20565, dip2_20564, sd_20562)), PX_20545, z_20551, m3_20552, PY_20546, world_20547), f2074(Value((X_20610 + lean6_20614)), Value(f2077(Value((e_20607 + 1.0)), Value((X_20610 + lean6_20614)), q2_20539, mid6_20565, dip2_20564, sd_20562)), PX_20545, z_20551, m3_20552, PY_20546, world_20547)})}; invoke(t33277, NM(2), SITE(21462), t33278, uint32_t(1)); }); });
}
} }
} }
{ Box* e_20616 = box(Value((-9.0)));
for (bool t33279 = false;; t33279 = true) { if (t33279) { e_20616 = box(e_20616->v); (e_20616->v = Value((num(e_20616->v) + 1.0)));
 } if (!less(e_20616->v, Value(14.0), 0)) break;
if (less(({ const Value t33280[] = {get(q2_20539, NM(495), SITE(21463)), e_20616->v, Value(5.0)}; call(G.hash_268, undefined, t33280, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t33281 = c2_20541; invoke(t33281, NM(119), SITE(21464), nullptr, uint32_t(0)); });
(void)({ const Value t33282 = pts3_20550; ({ const Value t33283[] = {Value(function(w2079, "", 2, {c2_20541, Value(reinterpret_cast<uint64_t>(e_20616), 0), m3_20552, q2_20539, Value(mid6_20565), dip2_20564, sd_20562}, 2))}; invoke(t33282, NM(21), SITE(21465), t33283, uint32_t(1)); }); });
{ Value i_20621 = lengthOf(pts3_20550, SITE(21466));
for (; truthy(({ const double t33285 = num(i_20621); i_20621 = Value((t33285 - 1.0)); t33285; })); ) {
(void)({ const Value t33286 = c2_20541; ({ const Value t33287[] = {element(element(pts3_20550, i_20621), 0.0), Value(({ Value t33290 = element(element(pts3_20550, i_20621), 1.0); (num(t33290) - (({ double t33289 = ({ Value t33288 = e_20616->v; f2077(t33288, element(element(pts3_20550, i_20621), 3.0), q2_20539, mid6_20565, dip2_20564, sd_20562); }); (t33289 - f2078(element(element(pts3_20550, i_20621), 3.0), sd_20562, e_20616)); }) * num(m3_20552))); }))}; invoke(t33286, NM(276), SITE(21467), t33287, uint32_t(2)); }); });
} }
(void)({ const Value t33291 = c2_20541; invoke(t33291, NM(277), SITE(21468), nullptr, uint32_t(0)); });
(void)({ const Value t33294 = ({ const Value t33292[] = {({ const Value t33293[] = {col_20556, G.BLACK7_2516, Value(0.6)}; call(mixc18_20543, undefined, t33293, uint32_t(3)); }), Value((0.55 * see3_20574))}; call(css12_20542, undefined, t33292, uint32_t(2)); }); set(c2_20541, NM(27), t33294, SITE(21469)); t33294; });
(void)({ const Value t33295 = c2_20541; invoke(t33295, NM(204), SITE(21470), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t33296 = c2_20541; invoke(t33296, NM(119), SITE(21471), nullptr, uint32_t(0)); });
for (Walk t33297(joints_20604); t33297.next();) { const Value t33298 = listOf(t33297.now()); Value X_20622 = element(t33298, 0.0); Value e_20623 = element(t33298, 1.0); Value lean6_20624 = element(t33298, 2.0);
{
double v_20625 = f2077(e_20623, X_20622, q2_20539, mid6_20565, dip2_20564, sd_20562); double v2_20626 = ({ Value t33299 = add(e_20623, Value(1.0)); f2077(t33299, add(X_20622, lean6_20624), q2_20539, mid6_20565, dip2_20564, sd_20562); });
if (((v2_20626 < 0.0) || (v_20625 > high4_20567))) {
continue;
}
Value p_20627 = f2074(X_20622, Value(v_20625), PX_20545, z_20551, m3_20552, PY_20546, world_20547); Value q__20628 = f2074(add(add(X_20622, Value((num(lean6_20624) * 0.3))), Value(0.12)), Value(((v_20625 + v2_20626) / 2.0)), PX_20545, z_20551, m3_20552, PY_20546, world_20547); Value n3_20629 = f2074(add(X_20622, lean6_20624), Value(v2_20626), PX_20545, z_20551, m3_20552, PY_20546, world_20547);
(void)({ const Value t33300 = c2_20541; ({ const Value t33301[] = {element(p_20627, 0.0), element(p_20627, 1.0)}; invoke(t33300, NM(326), SITE(21472), t33301, uint32_t(2)); }); });
(void)({ const Value t33302 = c2_20541; ({ const Value t33303[] = {element(q__20628, 0.0), element(q__20628, 1.0)}; invoke(t33302, NM(276), SITE(21473), t33303, uint32_t(2)); }); });
(void)({ const Value t33304 = c2_20541; ({ const Value t33305[] = {element(n3_20629, 0.0), element(n3_20629, 1.0)}; invoke(t33304, NM(276), SITE(21474), t33305, uint32_t(2)); }); });
}
}
(void)({ const Value t33308 = ({ const Value t33306[] = {({ const Value t33307[] = {col_20556, G.BLACK7_2516, Value(0.5)}; call(mixc18_20543, undefined, t33307, uint32_t(3)); }), Value((0.5 * see3_20574))}; call(css12_20542, undefined, t33306, uint32_t(2)); }); set(c2_20541, NM(289), t33308, SITE(21475)); t33308; });
(void)({ const double t33309 = Jmax(0.6, (0.05 * num(m3_20552))); set(c2_20541, NM(290), Value(t33309), SITE(21476)); t33309; });
(void)({ const Value t33310 = c2_20541; invoke(t33310, NM(291), SITE(21477), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33311 = c2_20541; invoke(t33311, NM(119), SITE(21478), nullptr, uint32_t(0)); });
double G22_20630 = 4.4;
{ double i_20631 = (std::floor((num(a2_20553) / G22_20630)) - 1.0);
for (; ({ double t33313 = i_20631; (t33313 <= ((num(b_20554) / G22_20630) + 1.0)); }); (i_20631 = (i_20631 + 1.0))) {
{
if (less(({ const Value t33314[] = {get(q2_20539, NM(495), SITE(21479)), Value(i_20631), Value(7.0)}; call(G.hash_268, undefined, t33314, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_20632 = (({ double t33316 = i_20631; (t33316 + (0.7 * num(({ const Value t33315[] = {sd_20562, Value(1095.0), Value(i_20631)}; call(G.hash_268, undefined, t33315, uint32_t(3)); })))); }) * G22_20630); Value t_20633 = ({ const Value t33317[] = {Value(X_20632)}; call(top3_20555, undefined, t33317, uint32_t(1)); }); Value h4_20634 = ({ const Value t33318[] = {sd_20562, Value(1096.0), Value(i_20631)}; call(G.hash_268, undefined, t33318, uint32_t(3)); }); double H7_20635 = (num(t_20633) * (0.4 + (0.42 * num(({ const Value t33319[] = {sd_20562, Value(1097.0), Value(i_20631)}; call(G.hash_268, undefined, t33319, uint32_t(3)); }))))); double sw_20636 = (num(({ const Value t33320[] = {sd_20562, Value(1098.0), Value(i_20631)}; call(G.hash_268, undefined, t33320, uint32_t(3)); })) - 0.5); double w_20637 = (0.05 + (0.09 * num(h4_20634)));
if (less(t_20633, Value(2.0), 0)) {
continue;
}
Value P15_20638 = ({ const Value t33321 = listed({listed({Value((sw_20636 * 0.9)), Value(H7_20635)}), listed({Value(((sw_20636 * 0.5) + 0.16)), Value((H7_20635 * 0.74))}), listed({Value(((sw_20636 * 0.5) - 0.1)), Value((H7_20635 * 0.5))}), listed({Value(((sw_20636 * 0.1) + 0.12)), Value((H7_20635 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t33322[] = {Value(function(w2080, "", 1, {Value(X_20632)}, 2))}; invoke(t33321, NM(16), SITE(21480), t33322, uint32_t(1)); }); });
(void)({ const Value t33323 = P15_20638; ({ const Value t33324[] = {Value(function(w2081, "", 2, {Value(w_20637), c2_20541, PX_20545, z_20551, m3_20552, PY_20546, world_20547}, 2))}; invoke(t33323, NM(21), SITE(21481), t33324, uint32_t(1)); }); });
{ double e_20645 = 4.0;
for (; (e_20645 >= 0.0); (e_20645 = (e_20645 - 1.0))) {
{
Value g_20646 = ({ Value t33327 = ({ Value t33326 = element(element(P15_20638, e_20645), 0.0); add(t33326, Value(((w_20637 * e_20645) / 4.0))); }); f2074(t33327, element(element(P15_20638, e_20645), 1.0), PX_20545, z_20551, m3_20552, PY_20546, world_20547); });
(void)({ const Value t33328 = c2_20541; ({ const Value t33329[] = {element(g_20646, 0.0), element(g_20646, 1.0)}; invoke(t33328, NM(276), SITE(21482), t33329, uint32_t(2)); }); });
}
} }
if (less(h4_20634, Value(0.45), 1)) {
{
Value u_20647 = ({ Value t33330 = element(element(P15_20638, 2.0), 0.0); f2074(t33330, element(element(P15_20638, 2.0), 1.0), PX_20545, z_20551, m3_20552, PY_20546, world_20547); }); Value v_20648 = f2074(Value((X_20632 + (((sw_20636 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_20634)))))), Value((H7_20635 * 0.8)), PX_20545, z_20551, m3_20552, PY_20546, world_20547); Value k_20649 = ({ Value t33331 = add(element(element(P15_20638, 2.0), 0.0), Value(0.1)); f2074(t33331, Value((num(element(element(P15_20638, 2.0), 1.0)) - 0.3)), PX_20545, z_20551, m3_20552, PY_20546, world_20547); });
(void)({ const Value t33332 = c2_20541; ({ const Value t33333[] = {element(u_20647, 0.0), element(u_20647, 1.0)}; invoke(t33332, NM(326), SITE(21483), t33333, uint32_t(2)); }); });
(void)({ const Value t33334 = c2_20541; ({ const Value t33335[] = {element(v_20648, 0.0), element(v_20648, 1.0)}; invoke(t33334, NM(276), SITE(21484), t33335, uint32_t(2)); }); });
(void)({ const Value t33336 = c2_20541; ({ const Value t33337[] = {element(k_20649, 0.0), element(k_20649, 1.0)}; invoke(t33336, NM(276), SITE(21485), t33337, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33340 = ({ const Value t33338[] = {({ const Value t33339[] = {col_20556, G.BLACK7_2516, Value(0.45)}; call(mixc18_20543, undefined, t33339, uint32_t(3)); }), Value((0.38 * see3_20574))}; call(css12_20542, undefined, t33338, uint32_t(2)); }); set(c2_20541, NM(27), t33340, SITE(21486)); t33340; });
(void)({ const Value t33341 = c2_20541; invoke(t33341, NM(204), SITE(21487), nullptr, uint32_t(0)); });
for (Walk t33342(listed({Value(0.0), Value(1.0)})); t33342.next();) { Value o2_20650 = t33342.now();
{
(void)({ const Value t33343 = c2_20541; invoke(t33343, NM(119), SITE(21488), nullptr, uint32_t(0)); });
double G23_20651 = 7.5;
{ double i_20652 = (std::floor((num(a2_20553) / G23_20651)) - 1.0);
for (; ({ double t33345 = i_20652; (t33345 <= ((num(b_20554) / G23_20651) + 1.0)); }); (i_20652 = (i_20652 + 1.0))) {
{
if (less(({ const Value t33346[] = {get(q2_20539, NM(495), SITE(21489)), Value(i_20652), Value(8.0)}; call(G.hash_268, undefined, t33346, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20653 = (({ double t33348 = i_20652; (t33348 + (0.6 * num(({ const Value t33347[] = {sd_20562, Value(1099.0), Value(i_20652)}; call(G.hash_268, undefined, t33347, uint32_t(3)); })))); }) * G23_20651); Value t_20654 = ({ const Value t33349[] = {Value(X_20653)}; call(top3_20555, undefined, t33349, uint32_t(1)); }); double W9_20655 = (1.6 + (2.4 * num(({ const Value t33350[] = {sd_20562, Value(1100.0), Value(i_20652)}; call(G.hash_268, undefined, t33350, uint32_t(3)); })))); double H7_20656 = ({ double t33352 = (num(t_20654) * 0.5); Jmin(t33352, (W9_20655 * (0.24 + (0.16 * num(({ const Value t33351[] = {sd_20562, Value(1101.0), Value(i_20652)}; call(G.hash_268, undefined, t33351, uint32_t(3)); })))))); }); Value l_20657 = f2074(Value((X_20653 - W9_20655)), Value((-0.1)), PX_20545, z_20551, m3_20552, PY_20546, world_20547); Value r__20658 = f2074(Value((X_20653 + W9_20655)), Value((-0.1)), PX_20545, z_20551, m3_20552, PY_20546, world_20547); Value h4_20659 = f2074(Value(X_20653), Value(H7_20656), PX_20545, z_20551, m3_20552, PY_20546, world_20547); Value f__20660 = f2074(Value((X_20653 + (0.25 * W9_20655))), Value((-0.1)), PX_20545, z_20551, m3_20552, PY_20546, world_20547);
if (less(t_20654, Value(2.0), 0)) {
continue;
}
(void)({ const Value t33353 = c2_20541; ({ const Value t33354[] = {element(h4_20659, 0.0), element(h4_20659, 1.0)}; invoke(t33353, NM(326), SITE(21490), t33354, uint32_t(2)); }); });
if (equal(o2_20650, Value(((side8_20573 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t33355 = c2_20541; ({ const Value t33356[] = {Value(({ Value t33357 = element(h4_20659, 0.0); (num(t33357) - ((W9_20655 * 0.42) * num(m3_20552))); })), element(h4_20659, 1.0), Value(({ Value t33358 = element(h4_20659, 0.0); (num(t33358) - ((W9_20655 * 0.55) * num(m3_20552))); })), ({ Value t33359 = element(h4_20659, 1.0); add(t33359, Value(((H7_20656 * 0.92) * num(m3_20552)))); }), element(l_20657, 0.0), element(l_20657, 1.0)}; invoke(t33355, NM(338), SITE(21491), t33356, uint32_t(6)); }); });
(void)({ const Value t33360 = c2_20541; ({ const Value t33361[] = {element(f__20660, 0.0), element(f__20660, 1.0)}; invoke(t33360, NM(276), SITE(21492), t33361, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t33362 = c2_20541; ({ const Value t33363[] = {({ Value t33364 = element(h4_20659, 0.0); add(t33364, Value(((W9_20655 * 0.42) * num(m3_20552)))); }), element(h4_20659, 1.0), ({ Value t33365 = element(h4_20659, 0.0); add(t33365, Value(((W9_20655 * 0.55) * num(m3_20552)))); }), ({ Value t33366 = element(h4_20659, 1.0); add(t33366, Value(((H7_20656 * 0.92) * num(m3_20552)))); }), element(r__20658, 0.0), element(r__20658, 1.0)}; invoke(t33362, NM(338), SITE(21493), t33363, uint32_t(6)); }); });
(void)({ const Value t33367 = c2_20541; ({ const Value t33368[] = {element(f__20660, 0.0), element(f__20660, 1.0)}; invoke(t33367, NM(276), SITE(21494), t33368, uint32_t(2)); }); });
}
}
(void)({ const Value t33369 = c2_20541; invoke(t33369, NM(277), SITE(21495), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t33373 = ({ const Value t33370[] = {(truthy(o2_20650) ? ({ const Value t33371[] = {col_20556, G.BLACK7_2516, Value(0.16)}; call(mixc18_20543, undefined, t33371, uint32_t(3)); }) : ({ const Value t33372[] = {col_20556, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_20566))}; call(mixc18_20543, undefined, t33372, uint32_t(3)); })), Value(0.92)}; call(css12_20542, undefined, t33370, uint32_t(2)); }); set(c2_20541, NM(27), t33373, SITE(21496)); t33373; });
(void)({ const Value t33374 = c2_20541; invoke(t33374, NM(204), SITE(21497), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t33375 = tones_20575; ({ const Value t33376[] = {Value(function(w2082, "", 2, {Value(side8_20573), Value(see3_20574), c2_20541, css12_20542, mixc18_20543, col_20556}, 2))}; invoke(t33375, NM(21), SITE(21498), t33376, uint32_t(1)); }); });
if (less(crisp_20559, Value(0.04), 1)) {
{
Value deep4_20666 = ({ const Value t33377[] = {col_20556, G.BLACK7_2516, Value(0.52)}; call(mixc18_20543, undefined, t33377, uint32_t(3)); }); Value up6_20667 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_20561) {
for (Walk t33378(listed({Value(0.0), Value(1.0)})); t33378.next();) { Value lit8_20679 = t33378.now();
{
(void)({ const Value t33379 = c2_20541; invoke(t33379, NM(119), SITE(21499), nullptr, uint32_t(0)); });
(void)f2084(3.1, 1020.0, 0.34, Value(function(w2085, "", 3, {sd_20562, m3_20552, lit8_20679, dip2_20564, c2_20541, PX_20545, z_20551, PY_20546, world_20547}, 2)), a2_20553, b_20554, sd_20562, top3_20555, q2_20539);
(void)({ const Value t33382 = ({ const Value t33380[] = {(truthy(lit8_20679) ? ({ const Value t33381[] = {col_20556, up6_20667, Value((0.4 * day17_20566))}; call(mixc18_20543, undefined, t33381, uint32_t(3)); }) : deep4_20666), Value(((truthy(lit8_20679) ? 0.35 : 0.62) * num(crisp_20559)))}; call(css12_20542, undefined, t33380, uint32_t(2)); }); set(c2_20541, NM(27), t33382, SITE(21500)); t33382; });
(void)({ const Value t33383 = c2_20541; invoke(t33383, NM(204), SITE(21501), nullptr, uint32_t(0)); });
}
}
}
if (soil_20561) {
{
Value S44_20690 = Value(array()); double line10_20691 = (1.1 + (2.2 * num(({ const Value t33384[] = {get(q2_20539, NM(495), SITE(21502)), Value(31.0)}; call(G.hash_268, undefined, t33384, uint32_t(2)); }))));
(void)f2084(0.62, 1030.0, 0.5, Value(function(w2086, "", 3, {sd_20562, Value(line10_20691), S44_20690}, 2)), a2_20553, b_20554, sd_20562, top3_20555, q2_20539);
(void)f2084(1.25, 1040.0, 0.55, Value(function(w2087, "", 3, {sd_20562, S44_20690}, 2)), a2_20553, b_20554, sd_20562, top3_20555, q2_20539);
Value tint4_20693 = listed({({ const Value t33385[] = {({ const Value t33386[] = {({ const Value t33387 = L5_20544; ({ const Value t33388[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t33387, NM(193), SITE(21503), t33388, uint32_t(1)); }); }), Value(0.2)}; call(frost_20548, undefined, t33386, uint32_t(2)); }), col_20556, Value(0.35)}; call(mixc18_20543, undefined, t33385, uint32_t(3)); }), ({ const Value t33389[] = {({ const Value t33390[] = {({ const Value t33391 = L5_20544; ({ const Value t33392[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t33391, NM(193), SITE(21504), t33392, uint32_t(1)); }); }), Value(0.2)}; call(frost_20548, undefined, t33390, uint32_t(2)); }), col_20556, Value(0.35)}; call(mixc18_20543, undefined, t33389, uint32_t(3)); })});
(void)({ const Value t33393 = c2_20541; invoke(t33393, NM(119), SITE(21505), nullptr, uint32_t(0)); });
for (Walk t33394(S44_20690); t33394.next();) { Value s2_20720 = t33394.now();
(void)f2088(s2_20720, 0.0, (num(element(s2_20720, 2.0)) * 0.28), 1.18, m3_20552, c2_20541, PX_20545, z_20551, PY_20546, world_20547);
}
(void)({ const Value t33396 = ({ const Value t33395[] = {deep4_20666, Value((0.55 * num(crisp_20559)))}; call(css12_20542, undefined, t33395, uint32_t(2)); }); set(c2_20541, NM(27), t33396, SITE(21506)); t33396; });
(void)({ const Value t33397 = c2_20541; invoke(t33397, NM(204), SITE(21507), nullptr, uint32_t(0)); });
for (Walk t33398(listed({Value(0.0), Value(1.0)})); t33398.next();) { Value e_20721 = t33398.now();
{
(void)({ const Value t33399 = c2_20541; invoke(t33399, NM(119), SITE(21508), nullptr, uint32_t(0)); });
for (Walk t33400(S44_20690); t33400.next();) { Value s2_20722 = t33400.now();
if (equal(Value(double(i32(num(element(s2_20722, 3.0))) & i32(1.0))), e_20721)) {
(void)f2088(s2_20722, 0.0, 0.0, 1.0, m3_20552, c2_20541, PX_20545, z_20551, PY_20546, world_20547);
}
}
(void)({ const Value t33402 = ({ const Value t33401[] = {element(tint4_20693, e_20721), crisp_20559}; call(css12_20542, undefined, t33401, uint32_t(2)); }); set(c2_20541, NM(27), t33402, SITE(21509)); t33402; });
(void)({ const Value t33403 = c2_20541; invoke(t33403, NM(204), SITE(21510), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33404 = c2_20541; invoke(t33404, NM(119), SITE(21511), nullptr, uint32_t(0)); });
for (Walk t33405(S44_20690); t33405.next();) { Value s2_20723 = t33405.now();
(void)({ double t33406 = ((-0.12) * num(element(s2_20723, 2.0))); f2088(s2_20723, t33406, ((-0.26) * num(element(s2_20723, 2.0))), 0.6, m3_20552, c2_20541, PX_20545, z_20551, PY_20546, world_20547); });
}
(void)({ const Value t33409 = ({ const Value t33407[] = {({ const Value t33408[] = {element(tint4_20693, 0.0), up6_20667, Value((0.5 * day17_20566))}; call(mixc18_20543, undefined, t33408, uint32_t(3)); }), Value((0.5 * num(crisp_20559)))}; call(css12_20542, undefined, t33407, uint32_t(2)); }); set(c2_20541, NM(27), t33409, SITE(21512)); t33409; });
(void)({ const Value t33410 = c2_20541; invoke(t33410, NM(204), SITE(21513), nullptr, uint32_t(0)); });
}
}
if (soil_20561) {
{
for (Walk t33411(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t33411.next();) { const Value t33412 = listOf(t33411.now()); Value d_20724 = element(t33412, 0.0); Value al_20725 = element(t33412, 1.0);
{
(void)({ const Value t33413 = c2_20541; invoke(t33413, NM(119), SITE(21514), nullptr, uint32_t(0)); });
(void)({ const Value t33414 = pts3_20550; ({ const Value t33415[] = {Value(function(w2089, "", 2, {c2_20541}, 2))}; invoke(t33414, NM(21), SITE(21515), t33415, uint32_t(1)); }); });
{ Value i_20728 = lengthOf(pts3_20550, SITE(21516));
for (; truthy(({ const double t33417 = num(i_20728); i_20728 = Value((t33417 - 1.0)); t33417; })); ) {
{
Value p_20729 = element(pts3_20550, i_20728); Value X_20730 = element(p_20729, 3.0);
(void)({ const Value t33418 = c2_20541; ({ const Value t33419[] = {element(p_20729, 0.0), Value(({ double t33425 = ({ Value t33420 = element(p_20729, 1.0); (num(t33420) - num(element(p_20729, 2.0))); }); (t33425 + ({ Value t33424 = element(p_20729, 2.0); Jmin(num(t33424), ((num(d_20724) * ({ double t33423 = (0.62 + (0.22 * num(({ const Value t33421[] = {sd_20562, Value(987.0), Value((num(X_20730) / 2.6))}; call(G.noise_269, undefined, t33421, uint32_t(3)); })))); (t33423 + (0.16 * num(({ const Value t33422[] = {sd_20562, Value(988.0), Value((num(X_20730) / 0.9))}; call(G.noise_269, undefined, t33422, uint32_t(3)); })))); })) * num(m3_20552))); })); }))}; invoke(t33418, NM(276), SITE(21517), t33419, uint32_t(2)); }); });
}
} }
(void)({ const Value t33426 = c2_20541; invoke(t33426, NM(277), SITE(21518), nullptr, uint32_t(0)); });
(void)({ const Value t33429 = ({ const Value t33427[] = {({ const Value t33428[] = {col_20556, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc18_20543, undefined, t33428, uint32_t(3)); }), al_20725}; call(css12_20542, undefined, t33427, uint32_t(2)); }); set(c2_20541, NM(27), t33429, SITE(21519)); t33429; });
(void)({ const Value t33430 = c2_20541; invoke(t33430, NM(204), SITE(21520), nullptr, uint32_t(0)); });
}
}
if ((less(white2_20549, Value(0.4), 2) && less(m3_20552, Value(6.0), 1))) {
{
(void)({ const Value t33431 = c2_20541; invoke(t33431, NM(119), SITE(21521), nullptr, uint32_t(0)); });
(void)f2084(0.8, 1050.0, 0.5, Value(function(w2090, "", 3, {sd_20562, c2_20541, m3_20552, PX_20545, z_20551, PY_20546, world_20547}, 2)), a2_20553, b_20554, sd_20562, top3_20555, q2_20539);
(void)({ const Value t33434 = ({ const Value t33432[] = {({ const Value t33433[] = {col_20556, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc18_20543, undefined, t33433, uint32_t(3)); }), Value((0.6 * num(crisp_20559)))}; call(css12_20542, undefined, t33432, uint32_t(2)); }); set(c2_20541, NM(289), t33434, SITE(21522)); t33434; });
(void)({ const double t33435 = Jmax(0.7, (0.045 * num(m3_20552))); set(c2_20541, NM(290), Value(t33435), SITE(21523)); t33435; });
(void)({ const Value t33436 = c2_20541; invoke(t33436, NM(291), SITE(21524), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33437 = c2_20541; invoke(t33437, NM(119), SITE(21525), nullptr, uint32_t(0)); });
(void)f2084(2.3, 1060.0, 0.42, Value(function(w2091, "", 3, {sd_20562, c2_20541, m3_20552, PX_20545, z_20551, PY_20546, world_20547}, 2)), a2_20553, b_20554, sd_20562, top3_20555, q2_20539);
(void)({ const Value t33440 = ({ const Value t33438[] = {({ const Value t33439[] = {ground8_20557, G.BLACK7_2516, Value(0.12)}; call(mixc18_20543, undefined, t33439, uint32_t(3)); }), Value((0.9 * num(crisp_20559)))}; call(css12_20542, undefined, t33438, uint32_t(2)); }); set(c2_20541, NM(27), t33440, SITE(21526)); t33440; });
(void)({ const Value t33441 = c2_20541; invoke(t33441, NM(204), SITE(21527), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_20549, Value(0.4), 1)) {
{
(void)({ const Value t33442 = c2_20541; invoke(t33442, NM(119), SITE(21528), nullptr, uint32_t(0)); });
{ double e_20746 = (-9.0);
for (; (e_20746 < 14.0); (e_20746 = (e_20746 + 1.0))) {
{
double base11_20747 = (soil_20561 ? (0.6 + ((e_20746 + 9.0) * 1.5)) : ({ double t33445 = (e_20746 * 1.35); (t33445 + (0.7 * num(({ const Value t33444[] = {get(q2_20539, NM(495), SITE(21529)), Value(e_20746)}; call(G.hash_268, undefined, t33444, uint32_t(2)); })))); })); double th2_20748 = ((0.12 + (0.26 * num(({ const Value t33446[] = {get(q2_20539, NM(495), SITE(21530)), Value(e_20746), Value(3.0)}; call(G.hash_268, undefined, t33446, uint32_t(3)); })))) * num(white2_20549));
if ((soil_20561 && (base11_20747 > high4_20567))) {
break;
}
Value run9_20750 = Value(array()); double was_20751 = 0.0; Value last4_20752 = null;
for (Walk t33447(pts3_20550); t33447.next();) { Value p_20759 = t33447.now();
{
Value X_20760 = element(p_20759, 3.0); double on14_20761 = (num(({ const Value t33448[] = {sd_20562, Value((996.0 + double(i32(e_20746) & i32(3.0)))), Value(({ double t33449 = (num(X_20760) / (soil_20561 ? 2.4 : 5.0)); (t33449 + (e_20746 * 3.0)); }))}; call(G.noise_269, undefined, t33448, uint32_t(3)); })) - (soil_20561 ? 0.42 : (-0.06))); double y_20762 = ({ Value t33454 = element(p_20759, 1.0); (num(t33454) - (({ double t33453 = (base11_20747 + ((num(X_20760) - mid6_20565) * num(dip2_20564))); (t33453 + (soil_20561 ? (1.1 * num(({ const Value t33450[] = {sd_20562, Value((1070.0 + double(i32(e_20746) & i32(7.0)))), Value((num(X_20760) / 4.0))}; call(G.noise_269, undefined, t33450, uint32_t(3)); }))) : (0.5 * num(({ const Value t33451[] = {sd_20562, Value(995.0), Value(({ double t33452 = (num(X_20760) / 14.0); (t33452 + (e_20746 * 0.3)); }))}; call(G.noise_269, undefined, t33451, uint32_t(3)); }))))); }) * num(m3_20552))); });
if (truthy(({ const Value t33455 = last4_20752; !truthy(t33455) ? t33455 : Value(!((on14_20761 > 0.0) == (was_20751 > 0.0))); }))) {
{
double u_20763 = ({ double t33456 = was_20751; (t33456 / (was_20751 - on14_20761)); });
(void)({ const Value t33457 = run9_20750; ({ const Value t33458[] = {listed({({ const Value t33459[] = {element(last4_20752, 0.0), element(p_20759, 0.0), Value(u_20763)}; call(G.mix3_265, undefined, t33459, uint32_t(3)); }), ({ const Value t33460[] = {element(last4_20752, 1.0), Value(y_20762), Value(u_20763)}; call(G.mix3_265, undefined, t33460, uint32_t(3)); }), Value(0.0)})}; invoke(t33457, NM(2), SITE(21531), t33458, uint32_t(1)); }); });
if ((on14_20761 <= 0.0)) {
{
(void)f2092(run9_20750, c2_20541);
(void)(run9_20750 = Value(array()));
}
}
}
}
if ((on14_20761 > 0.0)) {
(void)({ const Value t33461 = run9_20750; ({ const Value t33462[] = {listed({element(p_20759, 0.0), Value(y_20762), Value(({ double t33464 = (th2_20748 * num(m3_20552)); (t33464 * num(({ const Value t33463[] = {Value(on14_20761), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t33463, uint32_t(3)); }))); }))})}; invoke(t33461, NM(2), SITE(21532), t33462, uint32_t(1)); }); });
}
(void)(was_20751 = on14_20761);
(void)(last4_20752 = listed({element(p_20759, 0.0), Value(y_20762)}));
}
}
(void)f2092(run9_20750, c2_20541);
}
} }
(void)({ const Value t33466 = ({ const Value t33465[] = {sno_20558, Value(0.85)}; call(css12_20542, undefined, t33465, uint32_t(2)); }); set(c2_20541, NM(27), t33466, SITE(21533)); t33466; });
(void)({ const Value t33467 = c2_20541; invoke(t33467, NM(204), SITE(21534), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t33468 = c2_20541; invoke(t33468, NM(119), SITE(21535), nullptr, uint32_t(0)); });
(void)({ const Value t33469 = c2_20541; ({ const Value t33470[] = {x02_20570, Value((yb_20569 + 4.0))}; invoke(t33469, NM(326), SITE(21536), t33470, uint32_t(2)); }); });
for (Walk t33471(pts3_20550); t33471.next();) { Value p_20766 = t33471.now();
(void)({ const Value t33472 = c2_20541; ({ const Value t33473[] = {element(p_20766, 0.0), Value(({ Value t33475 = element(p_20766, 1.0); (num(t33475) - ({ Value t33474 = element(p_20766, 2.0); Jmin(num(t33474), (f2094(element(p_20766, 3.0), sd_20562) * num(m3_20552))); })); }))}; invoke(t33472, NM(276), SITE(21537), t33473, uint32_t(2)); }); });
}
(void)({ const Value t33476 = c2_20541; ({ const Value t33477[] = {x12_20571, Value((yb_20569 + 4.0))}; invoke(t33476, NM(276), SITE(21538), t33477, uint32_t(2)); }); });
(void)({ const Value t33478 = c2_20541; invoke(t33478, NM(277), SITE(21539), nullptr, uint32_t(0)); });
(void)({ const Value t33481 = ({ const Value t33479[] = {(less(white2_20549, Value(0.4), 1) ? sno_20558 : ({ const Value t33480[] = {col_20556, G.BLACK7_2516, Value(0.18)}; call(mixc18_20543, undefined, t33480, uint32_t(3)); })), Value((less(white2_20549, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_20542, undefined, t33479, uint32_t(2)); }); set(c2_20541, NM(27), t33481, SITE(21540)); t33481; });
(void)({ const Value t33482 = c2_20541; invoke(t33482, NM(204), SITE(21541), nullptr, uint32_t(0)); });
}
return undefined;
}
// Y 79232
Value f2100(Value u_20854, Value y_20847, Value y2_20850) { Globals& G = *now_; 
return ({ const Value t33766[] = {y_20847, y2_20850, u_20854}; call(G.mix3_265, undefined, t33766, uint32_t(3)); });
}
// function 79822
Value w2132(const Call& c) { Globals& G = *now_; (void)c;   const double l_21051 = num(c.fn->held_()[0]);   
return Value((G.LANE_288 * l_21051));
}
// function 80002
Value w2172(const Call& c) { (void)c;   Box* l_21266 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21267 = c[0]; 
return Value(({ Value t34457 = get(q2_21267, NM(126), SITE(22195)); less(t34457, add(l_21266->v, Value(0.55)), 1); }));
}
// go4 80103
Value f2205(Value b_21344, Box* a2_21342, Value R6_21147, Value zw_21313, Value at19_21173, Value Q6_21160, Value X0_21162, Value dX_21164, Value M7_21161) { Globals& G = *now_; 
if ((!equal(a2_21342->v, null) && ((num(b_21344) - num(a2_21342->v)) > 2.0))) {
{ double k2_21345 = std::floor((num(a2_21342->v) / 24.0));
for (; less(Value((k2_21345 * 24.0)), b_21344, 0); (k2_21345 = (k2_21345 + 1.0))) {
(void)({ const Value t34526 = R6_21147; ({ const Value t34527[] = {Value(({ Value t34528 = a2_21342->v; Jmax(num(t34528), (k2_21345 * 24.0)); })), Value(Jmin(num(b_21344), ((k2_21345 * 24.0) + 24.2))), Value(f2204(f2151(({ const Value t34529[] = {Value(((k2_21345 * 24.0) + 12.0)), a2_21342->v, b_21344}; call(G.clamp11_2535, undefined, t34529, uint32_t(3)); }), Q6_21160, X0_21162, dX_21164, M7_21161))), Value(0.78), Value(1.0)}; invoke(t34526, NM(763), SITE(22231), t34527, uint32_t(5)); }); });
} }
}
(void)(a2_21342->v = null);
return undefined;
}
// sunk 84697
bool f2429(double X_23661, Value z_23662, Value world_22023, Box* land2_22039) { Globals& G = *now_; 
Value e_23663 = get(G.CAM_2619, NM(287), SITE(25667));
return ({ double t40479 = ({ Value t40476 = add(({ const Value t40474 = world_22023; ({ const Value t40475[] = {Value(X_23661)}; invoke(t40474, NM(42), SITE(25668), t40475, uint32_t(1)); }); }), e_23663); (num(t40476) - ((num(e_23663) * num(add(z_23662, Value(1.0)))) / 52.0)); }); less(Value(t40479), add(({ const Value t40477 = land2_22039->v; ({ const Value t40478[] = {Value(X_23661), z_23662}; invoke(t40477, NM(81), SITE(25669), t40478, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 85331
Value w2471(const Call& c) { (void)c;   const double X_23952 = num(c.fn->held_()[0]);  Value g_23955 = c[0]; 
return Value(((equal(get(g_23955, NM(83), SITE(26164)), TX(62)) && (X_23952 > (num(get(g_23955, NM(103), SITE(26165))) - 3.0))) && less(Value(X_23952), add(get(g_23955, NM(101), SITE(26166)), Value(3.0)), 0)));
}
// outdoors 85491
Value f2491(Value f4_24054, Box* inTunnel_22139, Box* tunnels_22175, Box* c2_22021, Value box11_22022, Box* right2_22056, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* PX_22057, Box* PY_22058, Value world_22023, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { 
Value l_24055 = (truthy(inTunnel_22139->v) ? Value(array()) : ({ const Value t41555 = ({ const Value t41553 = ({ const Value t41551 = tunnels_22175->v; ({ const Value t41552[] = {Value(function(w2492, "", 1, {}, 2))}; invoke(t41551, NM(70), SITE(26284), t41552, uint32_t(1)); }); }); ({ const Value t41554[] = {Value(function(w2493, "", 1, {Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2))}; invoke(t41553, NM(16), SITE(26285), t41554, uint32_t(1)); }); }); ({ const Value t41556[] = {Value(function(w2494, "", 1, {}, 2))}; invoke(t41555, NM(70), SITE(26286), t41556, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_24055, SITE(26287)))) {
return ({ call(f4_24054, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t41557 = c2_22021->v; invoke(t41557, NM(35), SITE(26288), nullptr, uint32_t(0)); });
(void)({ const Value t41558 = c2_22021->v; invoke(t41558, NM(119), SITE(26289), nullptr, uint32_t(0)); });
(void)({ const Value t41559 = c2_22021->v; ({ const Value t41560[] = {get(box11_22022, NM(7), SITE(26290)), get(box11_22022, NM(8), SITE(26291))}; invoke(t41559, NM(326), SITE(26292), t41560, uint32_t(2)); }); });
(void)({ const Value t41561 = c2_22021->v; ({ const Value t41562[] = {right2_22056->v, get(box11_22022, NM(8), SITE(26293))}; invoke(t41561, NM(276), SITE(26294), t41562, uint32_t(2)); }); });
(void)({ const Value t41563 = c2_22021->v; ({ const Value t41564[] = {right2_22056->v, add(bot_22055->v, Value(2.0))}; invoke(t41563, NM(276), SITE(26295), t41564, uint32_t(2)); }); });
(void)({ const Value t41565 = c2_22021->v; ({ const Value t41566[] = {get(box11_22022, NM(7), SITE(26296)), add(bot_22055->v, Value(2.0))}; invoke(t41565, NM(276), SITE(26297), t41566, uint32_t(2)); }); });
(void)({ const Value t41567 = c2_22021->v; invoke(t41567, NM(277), SITE(26298), nullptr, uint32_t(0)); });
for (Walk t41568(l_24055); t41568.next();) { Value q2_24059 = t41568.now();
{
(void)({ const Value t41569 = c2_22021->v; ({ const Value t41570[] = {element(element(q2_24059, 0.0), 0.0), add(bot_22055->v, Value(2.0))}; invoke(t41569, NM(326), SITE(26299), t41570, uint32_t(2)); }); });
(void)({ const Value t41571 = c2_22021->v; ({ const Value t41572[] = {element(element(q2_24059, (num(lengthOf(q2_24059, SITE(26300))) - 1.0)), 0.0), add(bot_22055->v, Value(2.0))}; invoke(t41571, NM(276), SITE(26301), t41572, uint32_t(2)); }); });
{ double i_24060 = (num(lengthOf(q2_24059, SITE(26302))) - 1.0);
for (; (i_24060 >= 0.0); (i_24060 = (i_24060 - 1.0))) {
(void)({ const Value t41574 = c2_22021->v; ({ const Value t41575[] = {element(element(q2_24059, i_24060), 0.0), element(element(q2_24059, i_24060), 1.0)}; invoke(t41574, NM(276), SITE(26303), t41575, uint32_t(2)); }); });
} }
(void)({ const Value t41576 = c2_22021->v; invoke(t41576, NM(277), SITE(26304), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41577 = c2_22021->v; invoke(t41577, NM(121), SITE(26305), nullptr, uint32_t(0)); });
(void)call(f4_24054, undefined, nullptr, uint32_t(0));
(void)({ const Value t41578 = c2_22021->v; invoke(t41578, NM(40), SITE(26306), nullptr, uint32_t(0)); });
return undefined;
}
// function 86183
Value w2549(const Call& c) { Globals& G = *now_; (void)c;   Box* X_24432 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24441 = c[0]; 
return Value(((((equal(get(i_24441, NM(83), SITE(26972)), TX(61)) || equal(get(i_24441, NM(83), SITE(26973)), TX(495))) && ({ Value t42634 = X_24432->v; less(t42634, Value((num(get(i_24441, NM(103), SITE(26974))) - 5.0)), 1); })) && ({ Value t42635 = X_24432->v; less(t42635, add(get(i_24441, NM(101), SITE(26975)), Value(5.0)), 0); })) || (equal(get(i_24441, NM(83), SITE(26976)), TX(54)) && ({ double t42637 = std::fabs(({ Value t42636 = X_24432->v; (num(t42636) - num(get(i_24441, NM(103), SITE(26977)))); })); less(Value(t42637), add(get(G.STOP_1480, NM(123), SITE(26978)), Value(8.0)), 0); }))));
}
// lamp 86352
Value w2558(const Call& c) { (void)c;   Box* LIT6_22164 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22023 = c.fn->held_()[4]; Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value X_24562 = c[0]; Value z2_24563 = c[1]; 
return Value(Jround((32.0 * f2620(X_24562, z2_24563, LIT6_22164, near15_22173, L5_22079, doy_22068, world_22023, now4_22104, RG_22035))));
}
// inCut 82523
bool f2630(double X_24838, Value cuts2_22181) { 
for (Walk t43367(cuts2_22181); t43367.next();) { Value q2_24839 = t43367.now();
if (((X_24838 > (num(get(q2_24839, NM(60), SITE(27396))) - 4.0)) && less(Value(X_24838), add(get(q2_24839, NM(129), SITE(27397)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// hot3 85684
double f2676(Value X_25079, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* own9_22029, Box* highK_22090) { Globals& G = *now_; 
return (truthy(lamps4_22092->v) ? ({ double t43530 = Jmin(1.3, ({ double t43528 = ({ double t43526 = (num(lampK_22089->v) * (0.25 + (0.75 * num(glare2_22096->v)))); (t43526 * std::exp(((-Jmax(0.0, ((num(X_25079) - num(own9_22029->v)) - 3.0))) / 70.0))); }); (t43528 + ({ double t43527 = (0.6 * num(highK_22090->v)); (t43527 * std::exp(((-Jmax(0.0, ((num(X_25079) - num(own9_22029->v)) - 3.0))) / 130.0))); })); })); (t43530 * num(({ const Value t43529[] = {Value((num(X_25079) - num(own9_22029->v))), Value(2.2), Value(7.0)}; call(G.ease_267, undefined, t43529, uint32_t(3)); }))); }) : 0.0);
}
Value w2676(const Call& c) { (void)c; Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_22090 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2676(c[0], lamps4_22092, lampK_22089, glare2_22096, own9_22029, highK_22090)); }
// function 87775
Value w2728(const Call& c) { (void)c;   const Value c2_25328 = c.fn->held_()[0];  Value p_25348 = c[0]; Value n3_25349 = c[1]; 
return ({ const Value t44172 = c2_25328; const Value t44173 = element(t44172, (truthy(n3_25349) ? TX(257) : TX(258))); ({ Arr* t44174 = array(1); spread(t44174, p_25348); const Value t44174r = call(t44173, t44172, t44174->a, uint32_t(t44174->n)); keep(t44174); t44174r; }); });
}
// function 89883
Value w2768(const Call& c) { (void)c;   const Value c2_25527 = c.fn->held_()[0];  Value p_25555 = c[0]; Value i_25556 = c[1]; 
return ({ const Value t44585 = c2_25527; const Value t44586 = element(t44585, (truthy(i_25556) ? TX(257) : TX(258))); ({ const Value t44587[] = {element(p_25555, 0.0), element(p_25555, 1.0)}; call(t44586, t44585, t44587, uint32_t(2)); }); });
}
// crust 91637
Value f2832(Value K2_26010) { Globals& G = *now_; 
const Value t45524 = K2_26010; needObject(t45524); Value c2_26011 = get(t45524, NM(186), SITE(28843)); Value css12_26012 = get(t45524, NM(555), SITE(28844)); Value L5_26013 = get(t45524, NM(207), SITE(28845)); Value mixc18_26014 = get(t45524, NM(556), SITE(28846)); Value sd_26015 = get(get(K2_26010, NM(500), SITE(28847)), NM(492), SITE(28848)); Value zs_26016 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on14_26017 = ({ const Value t45525[] = {K2_26010, TX(2097)}; call(G.share3_2893, undefined, t45525, uint32_t(2)); }); Value land2_26018 = get(K2_26010, NM(104), SITE(28849)); Value edge7_26019 = ({ const Value t45526[] = {({ const Value t45527 = L5_26013; ({ const Value t45528[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t45527, NM(193), SITE(28850), t45528, uint32_t(1)); }); }), get(L5_26013, NM(104), SITE(28851)), Value(0.3)}; call(mixc18_26014, undefined, t45526, uint32_t(3)); }); Value l_26020 = Value(array());

{ double e_26026 = 0.0;
for (; (e_26026 < 13.0); (e_26026 = (e_26026 + 1.0))) {
{
Value z_26027 = element(zs_26016, e_26026); double G22_26028 = (5.6 + (num(z_26027) * 0.034)); double m3_26029 = ({ Value t45530 = get(K2_26010, NM(116), SITE(28852)); (num(t45530) / num(add(z_26027, get(K2_26010, NM(587), SITE(28853))))); }); Value xl_26030 = ({ const Value t45531 = K2_26010; ({ const Value t45532[] = {get(K2_26010, NM(103), SITE(28854)), z_26027}; invoke(t45531, NM(592), SITE(28855), t45532, uint32_t(2)); }); }); double j0_26031 = (std::floor((({ Value t45533 = get(K2_26010, NM(103), SITE(28856)); (num(t45533) - (((num(xl_26030) - num(get(get(K2_26010, NM(476), SITE(28857)), NM(7), SITE(28858)))) + 20.0) / m3_26029)); }) / G22_26028)) - 1.0); double j1_26032 = (std::ceil((num(({ Value t45534 = get(K2_26010, NM(103), SITE(28859)); add(t45534, Value(((num(add(get(K2_26010, NM(595), SITE(28860)), Value(20.0))) - num(xl_26030)) / m3_26029))); })) / G22_26028)) + 1.0);
(void)({ const Value t45535 = c2_26011; invoke(t45535, NM(119), SITE(28861), nullptr, uint32_t(0)); });
double any2_26034 = 0.0;
{ double j_26037 = j0_26031;
for (; (j_26037 <= j1_26032); (j_26037 = (j_26037 + 1.0))) {
{
const Value t45538 = listOf(({ double t45537 = e_26026; f2833(t45537, j_26037, z_26027, sd_26015, zs_26016); })); Value X_26038 = element(t45538, 0.0); Value z1_26039 = element(t45538, 1.0);
if ((less(({ const Value t45539[] = {X_26038}; call(on14_26017, undefined, t45539, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_26038) - num(get(K2_26010, NM(103), SITE(28862))))) > 1500.0))) {
continue;
}
const Value t45541 = listOf(({ double t45540 = e_26026; f2833(t45540, (j_26037 + 1.0), z_26027, sd_26015, zs_26016); })); Value Xb_26040 = element(t45541, 0.0); Value zb_26041 = element(t45541, 1.0); double G23_26042 = (5.6 + (num(element(zs_26016, (e_26026 + 1.0))) * 0.034)); double k_26043 = Jround(({ double t45542 = (num(X_26038) / G23_26042); (t45542 - (0.5 * double(i32((e_26026 + 1.0)) & i32(1.0)))); })); const Value t45544 = listOf(({ double t45543 = (e_26026 + 1.0); f2833(t45543, k_26043, element(zs_26016, (e_26026 + 1.0)), sd_26015, zs_26016); })); Value Xc_26044 = element(t45544, 0.0); Value zc_26045 = element(t45544, 1.0); Value x_26046 = ({ const Value t45545 = K2_26010; ({ const Value t45546[] = {X_26038, z1_26039}; invoke(t45545, NM(592), SITE(28863), t45546, uint32_t(2)); }); }); Value yy_26047 = f2834(X_26038, z1_26039, K2_26010, land2_26018);
(void)({ const Value t45547 = c2_26011; ({ const Value t45548[] = {({ const Value t45549 = K2_26010; ({ const Value t45550[] = {Xb_26040, zb_26041}; invoke(t45549, NM(592), SITE(28864), t45550, uint32_t(2)); }); }), f2834(Xb_26040, zb_26041, K2_26010, land2_26018)}; invoke(t45547, NM(326), SITE(28865), t45548, uint32_t(2)); }); });
(void)({ const Value t45551 = c2_26011; ({ const Value t45552[] = {x_26046, yy_26047}; invoke(t45551, NM(276), SITE(28866), t45552, uint32_t(2)); }); });
if ((e_26026 < 12.0)) {
(void)({ const Value t45553 = c2_26011; ({ const Value t45554[] = {({ const Value t45555 = K2_26010; ({ const Value t45556[] = {Xc_26044, zc_26045}; invoke(t45555, NM(592), SITE(28867), t45556, uint32_t(2)); }); }), f2834(Xc_26044, zc_26045, K2_26010, land2_26018)}; invoke(t45553, NM(276), SITE(28868), t45554, uint32_t(2)); }); });
}
(void)(any2_26034 = 1.0);
}
} }
if (!truthy(any2_26034)) {
continue;
}
(void)({ const Value t45559 = ({ const Value t45557[] = {edge7_26019, Value(({ double t45558 = (0.5 * (1.0 - (e_26026 / 17.0))); (t45558 * (1.0 - (num(get(K2_26010, NM(645), SITE(28869))) * 0.5))); }))}; call(css12_26012, undefined, t45557, uint32_t(2)); }); set(c2_26011, NM(289), t45559, SITE(28870)); t45559; });
(void)({ const double t45560 = Jmax(0.7, (0.12 * m3_26029)); set(c2_26011, NM(290), Value(t45560), SITE(28871)); t45560; });
(void)({ const Value t45561 = c2_26011; invoke(t45561, NM(291), SITE(28872), nullptr, uint32_t(0)); });
}
} }
(void)({ l_26020; undefined; });
return undefined;
}
// function 92037
Value w2870(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26315 = c.fn->held_()[0];  Value t_26325 = c[0]; 
return ({ const Value t46052[] = {K2_26315, t_26325}; call(G.greats_2919, undefined, t46052, uint32_t(2)); });
}
// function 92037
Value w2873(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26328 = c.fn->held_()[0]; const double X_26326 = num(c.fn->held_()[1]); const Value w_26327 = c.fn->held_()[2];  Value q2_26330 = c[0]; 
return Value((((equal(get(q2_26330, NM(83), SITE(29188)), TX(616)) && ({ Value t46063 = get(q2_26330, NM(493), SITE(29189)); less(t46063, Value((num(z_26328) - 25.0)), 1); })) && ({ Value t46067 = add(Value(X_26326), w_26327); less(t46067, Value(({ Value t46066 = get(q2_26330, NM(103), SITE(29190)); (num(t46066) - num(({ const Value t46065 = ({ Value t46064 = G.HALF3_2917; element(t46064, get(q2_26330, NM(478), SITE(29191))); }); truthy(t46065) ? t46065 : Value(50.0); }))); })), 1); })) && less(Value(X_26326), ({ Value t46070 = get(q2_26330, NM(103), SITE(29192)); add(t46070, ({ const Value t46069 = ({ Value t46068 = G.HALF3_2917; element(t46068, get(q2_26330, NM(478), SITE(29193))); }); truthy(t46069) ? t46069 : Value(50.0); })); }), 0)));
}
// r4 92042
Value f2874(Value n3_26350, Value sd_26318, Value zr_26316, Box* g_26342) { Globals& G = *now_; 
return ({ const Value t46071[] = {sd_26318, add(add(Value(1840.0), n3_26350), zr_26316), g_26342->v}; call(G.hash_268, undefined, t46071, uint32_t(3)); });
}
Value w2874(const Call& c) { (void)c; const Value sd_26318 = c.fn->held_()[0]; const Value zr_26316 = c.fn->held_()[1]; Box* g_26342 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2874(c[0], sd_26318, zr_26316, g_26342)); }
// function 92094
Value w2881(const Call& c) { (void)c;   const double a2_26364 = num(c.fn->held_()[0]); const double w_26365 = num(c.fn->held_()[1]); const Value K3_26384 = c.fn->held_()[2];  Value e_26386 = c[0]; 
return listed({Value((a2_26364 + ((w_26365 * num(add(e_26386, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t46164 = (num(get(K3_26384, NM(502), SITE(29249))) * 2.2); (t46164 - (num(e_26386) * 0.9)); })))))});
}
// counter2 99329
Value f3001(double a2_27190, double w_27191, double b_27192, double h4_27193, Value P15_27170, Value K2_27169, Value r4_27171, Value lit8_27176, bool all6_27180) { Globals& G = *now_; if (missing(b_27192)) b_27192 = 0.9; if (missing(h4_27193)) h4_27193 = 1.3; 
(void)({ const Value t48077 = P15_27170; ({ const Value t48078[] = {Value(a2_27190), Value(b_27192), Value(w_27191), Value(h4_27193), ({ const Value t48079 = K2_27169; ({ const Value t48080[] = {({ const Value t48081 = K2_27169; ({ const Value t48082[] = {({ const Value t48083 = get(K2_27169, NM(207), SITE(30342)); ({ const Value t48084[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t48083, NM(193), SITE(30343), t48084, uint32_t(1)); }); }), G.WARM13_3086, Value(((less(({ const Value t48085[] = {Value(9.0)}; call(r4_27171, undefined, t48085, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit8_27176)))}; invoke(t48081, NM(556), SITE(30344), t48082, uint32_t(3)); }); })}; invoke(t48079, NM(555), SITE(30345), t48080, uint32_t(1)); }); })}; invoke(t48077, NM(476), SITE(30346), t48078, uint32_t(5)); }); });
if (all6_27180) {
(void)({ const Value t48086 = P15_27170; ({ const Value t48087[] = {listed({listed({listed({Value((a2_27190 + (w_27191 / 3.0))), Value(b_27192)}), listed({Value((a2_27190 + (w_27191 / 3.0))), Value((b_27192 + h4_27193))})}), listed({listed({Value((a2_27190 + (w_27191 * 0.66))), Value(b_27192)}), listed({Value((a2_27190 + (w_27191 * 0.66))), Value((b_27192 + h4_27193))})})}), ({ const Value t48088 = K2_27169; ({ const Value t48089[] = {G.BLACK10_3087, Value(0.45)}; invoke(t48088, NM(555), SITE(30347), t48089, uint32_t(2)); }); }), Value(0.7)}; invoke(t48086, NM(210), SITE(30348), t48087, uint32_t(3)); }); });
}
return undefined;
}
// bazaar 100390
Value f3055(Value K2_27637, Value P15_27638, Value r4_27639, Value mat5_27640, Value i_27641, Value W9_27642, Value X_27643, Value kind3_27644) { Globals& G = *now_; if (missing(kind3_27644)) kind3_27644 = TX(2177); 
const Value t48887 = K2_27637; needObject(t48887); Value L5_27645 = get(t48887, NM(207), SITE(30894)); Value w_27646 = add(W9_27642, Value(0.03)); Value u_27647 = ({ const Value t48888[] = {Value(1.0)}; call(r4_27639, undefined, t48888, uint32_t(1)); }); Value q2_27648 = ({ Value t48890 = G.STRONG_3088; element(t48890, double(i32((num(({ const Value t48889[] = {Value(2.0)}; call(r4_27639, undefined, t48889, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_27649 = ({ Value t48894 = G.STRONG_3088; element(t48894, Jmod(({ double t48893 = (double(i32((num(({ const Value t48891[] = {Value(2.0)}; call(r4_27639, undefined, t48891, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t48893 + double(i32((num(({ const Value t48892[] = {Value(3.0)}; call(r4_27639, undefined, t48892, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_27650 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_27651 = less(get(P15_27638, NM(302), SITE(30895)), Value(4.0), 1); Value name_27653 = ({ const Value t48895[] = {({ const Value t48897 = ({ const Value t48896[] = {get(K2_27637, NM(500), SITE(30896)), X_27643, TX(2173)}; call(G.wordAt_998, undefined, t48896, uint32_t(3)); }); truthy(t48897) ? t48897 : listed({TX(2174)}); }), i_27641}; call(G.pickOf_1000, undefined, t48895, uint32_t(2)); });
(void)({ const Value t48898 = P15_27638; ({ const Value t48899[] = {Value(0.0), Value(0.0), w_27646, Value(0.16), ({ const Value t48900[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_27640, undefined, t48900, uint32_t(1)); })}; invoke(t48898, NM(476), SITE(30897), t48899, uint32_t(5)); }); });
if (less(u_27647, Value(0.4), 0)) {
{
double H7_27670 = (6.8 + (0.5 * num(({ const Value t48901[] = {Value(4.0)}; call(r4_27639, undefined, t48901, uint32_t(1)); })))); double n3_27671 = 2.0;
(void)({ const Value t48902 = P15_27638; ({ const Value t48903[] = {Value(0.0), Value(0.1), w_27646, Value(H7_27670), ({ const Value t48904[] = {q2_27648}; call(mat5_27640, undefined, t48904, uint32_t(1)); })}; invoke(t48902, NM(476), SITE(30898), t48903, uint32_t(5)); }); });
(void)({ const Value t48905 = P15_27638; ({ const Value t48906[] = {Value(0.0), Value(0.1), w_27646, Value(0.9), ({ const Value t48907[] = {q22_27649}; call(mat5_27640, undefined, t48907, uint32_t(1)); }), Value(false)}; invoke(t48905, NM(476), SITE(30899), t48906, uint32_t(6)); }); });
{ double e_27672 = 0.0;
for (; (e_27672 < n3_27671); (e_27672 = (e_27672 + 1.0))) {
(void)({ double t48909 = ((num(w_27646) * (e_27672 + 0.16)) / n3_27671); double t48910 = ((num(w_27646) / n3_27671) * 0.7); f3058(t48909, t48910, 2.4, e_27672, P15_27638, K2_27637, L5_27645, r4_27639, big4_27651, mat5_27640, q22_27649, i_27641); });
} }
(void)({ const Value t48911 = P15_27638; ({ const Value t48912[] = {Value((-0.4)), Value(3.05), add(w_27646, Value(0.8)), Value(0.28), ({ const Value t48913[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_27640, undefined, t48913, uint32_t(1)); })}; invoke(t48911, NM(476), SITE(30900), t48912, uint32_t(5)); }); });
(void)({ const Value t48914 = P15_27638; ({ const Value t48915[] = {({ const Value t48916 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t48917[] = {Value(function(w3061, "", 1, {w_27646}, 2))}; invoke(t48916, NM(16), SITE(30901), t48917, uint32_t(1)); }); }), ({ const Value t48918[] = {pale2_27650}; call(mat5_27640, undefined, t48918, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_27638, NM(302), SITE(30902))))))}; invoke(t48914, NM(210), SITE(30903), t48915, uint32_t(3)); }); });
(void)({ const Value t48919 = P15_27638; ({ const Value t48920[] = {Value(0.2), Value(3.42), Value((num(w_27646) - 0.4)), Value(0.92), ({ const Value t48921[] = {pale2_27650}; call(mat5_27640, undefined, t48921, uint32_t(1)); })}; invoke(t48919, NM(476), SITE(30904), t48920, uint32_t(5)); }); });
(void)({ double t48922 = (num(w_27646) / 2.0); f3057(name_27653, t48922, 3.62, 0.62, pale2_27650, (num(w_27646) * 0.9), P15_27638, K2_27637, L5_27645); });
if (big4_27651) {
(void)({ const Value t48923 = P15_27638; ({ const Value t48924[] = {({ Arr* t48925 = array(2); t48925->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_27646, Value(0.3)), Value(4.5)})})); spread(t48925, ({ const Value t48926 = global(NM(122), SITE(30905)); ({ const Value t48927[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w3062, "", 2, {w_27646}, 2))}; invoke(t48926, NM(123), SITE(30906), t48927, uint32_t(2)); }); })); Value{t48925}; }), ({ const Value t48928 = K2_27637; ({ const Value t48929[] = {({ const Value t48930 = L5_27645; ({ const Value t48931[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t48930, NM(193), SITE(30907), t48931, uint32_t(1)); }); }), Value(0.55)}; invoke(t48928, NM(555), SITE(30908), t48929, uint32_t(2)); }); }), Value(0.9)}; invoke(t48923, NM(210), SITE(30909), t48924, uint32_t(3)); }); });
}
{ double e_27676 = 0.0;
for (; (e_27676 < 3.0); (e_27676 = (e_27676 + 1.0))) {
{
double a2_27677 = (num(w_27646) * (0.1 + (0.3 * e_27676)));
(void)({ const Value t48933 = P15_27638; ({ const Value t48934[] = {Value(a2_27677), Value(4.75), Value(1.1), Value(1.25), ({ const Value t48935[] = {K2_27637, ({ const Value t48936[] = {Value((12.0 + e_27676))}; call(r4_27639, undefined, t48936, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48935, uint32_t(2)); })}; invoke(t48933, NM(476), SITE(30910), t48934, uint32_t(5)); }); });
if (big4_27651) {
(void)({ const Value t48937 = P15_27638; ({ const Value t48938[] = {listed({listed({listed({Value((a2_27677 + 0.55)), Value(4.75)}), listed({Value((a2_27677 + 0.55)), Value(6.0)})})}), ({ const Value t48939[] = {pale2_27650}; call(mat5_27640, undefined, t48939, uint32_t(1)); }), Value(0.9)}; invoke(t48937, NM(210), SITE(30911), t48938, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t48940 = P15_27638; ({ const Value t48941[] = {listed({listed({Value((-0.2)), Value(H7_27670)}), listed({Value((-0.2)), Value((H7_27670 + 0.5))}), listed({Value((num(w_27646) * 0.3)), Value((H7_27670 + 0.5))}), listed({Value((num(w_27646) * 0.35)), Value((H7_27670 + 1.1))}), listed({Value((num(w_27646) * 0.65)), Value((H7_27670 + 1.1))}), listed({Value((num(w_27646) * 0.7)), Value((H7_27670 + 0.5))}), listed({add(w_27646, Value(0.2)), Value((H7_27670 + 0.5))}), listed({add(w_27646, Value(0.2)), Value(H7_27670)})}), ({ const Value t48942[] = {q22_27649}; call(mat5_27640, undefined, t48942, uint32_t(1)); })}; invoke(t48940, NM(562), SITE(30912), t48941, uint32_t(2)); }); });
if (big4_27651) {
(void)({ const Value t48943 = P15_27638; ({ const Value t48944[] = {glue({Value((1950.0 + double(i32((num(({ const Value t48945[] = {Value(6.0)}; call(r4_27639, undefined, t48945, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_27646) / 2.0)), Value((H7_27670 + 0.4)), Value(0.5), ({ const Value t48946 = K2_27637; ({ const Value t48947[] = {(f3056(q22_27649) ? G.WHITE13_3135 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t48946, NM(555), SITE(30913), t48947, uint32_t(2)); }); })}; invoke(t48943, NM(39), SITE(30914), t48944, uint32_t(5)); }); });
}
}
} else {
if (less(u_27647, Value(0.72), 0)) {
{
double H7_27678 = 4.3;
(void)({ const Value t48948 = P15_27638; ({ const Value t48949[] = {Value(0.0), Value(0.1), w_27646, Value(H7_27678), ({ const Value t48950[] = {q2_27648}; call(mat5_27640, undefined, t48950, uint32_t(1)); })}; invoke(t48948, NM(476), SITE(30915), t48949, uint32_t(5)); }); });
{ double e_27679 = 0.0;
for (; (e_27679 < 2.0); (e_27679 = (e_27679 + 1.0))) {
{
(void)({ double t48952 = ((num(w_27646) * (e_27679 + 0.16)) / 2.0); double t48953 = ((num(w_27646) / 2.0) * 0.68); f3058(t48952, t48953, 2.2, e_27679, P15_27638, K2_27637, L5_27645, r4_27639, big4_27651, mat5_27640, q22_27649, i_27641); });
}
} }
(void)({ const Value t48954 = P15_27638; ({ const Value t48955[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_27646, Value(3.3)}), listed({add(w_27646, Value(0.5)), Value(2.7)})}), ({ const Value t48956[] = {({ Value t48958 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t48958, double(i32((num(({ const Value t48957[] = {Value(5.0)}; call(r4_27639, undefined, t48957, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27640, undefined, t48956, uint32_t(1)); })}; invoke(t48954, NM(562), SITE(30916), t48955, uint32_t(2)); }); });
if (big4_27651) {
(void)({ const Value t48959 = P15_27638; ({ const Value t48960[] = {({ const Value t48961 = global(NM(122), SITE(30917)); ({ const Value t48962[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w3063, "", 2, {w_27646}, 2))}; invoke(t48961, NM(123), SITE(30918), t48962, uint32_t(2)); }); }), ({ const Value t48963 = K2_27637; ({ const Value t48964[] = {G.BLACK11_3136, Value(0.14)}; invoke(t48963, NM(555), SITE(30919), t48964, uint32_t(2)); }); }), Value(0.7)}; invoke(t48959, NM(210), SITE(30920), t48960, uint32_t(3)); }); });
}
(void)({ const Value t48965 = P15_27638; ({ const Value t48966[] = {({ const Value t48967 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t48968[] = {Value(function(w3064, "", 1, {w_27646}, 2))}; invoke(t48967, NM(16), SITE(30921), t48968, uint32_t(1)); }); }), ({ const Value t48969[] = {mat5_27640}; call(G.S_wood_3160, undefined, t48969, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_27638, NM(302), SITE(30922))))))}; invoke(t48965, NM(210), SITE(30923), t48966, uint32_t(3)); }); });
(void)({ const Value t48970 = P15_27638; ({ const Value t48971[] = {Value((-0.1)), Value(3.3), add(w_27646, Value(0.2)), Value(1.4), ({ const Value t48972[] = {q22_27649}; call(mat5_27640, undefined, t48972, uint32_t(1)); })}; invoke(t48970, NM(476), SITE(30924), t48971, uint32_t(5)); }); });
(void)({ double t48973 = (num(w_27646) / 2.0); f3057(name_27653, t48973, 3.62, 0.8, q22_27649, (num(w_27646) * 0.92), P15_27638, K2_27637, L5_27645); });
}
} else {
if (less(u_27647, Value(0.86), 0)) {
{
double H7_27683 = 3.4;
(void)({ const Value t48974 = P15_27638; ({ const Value t48975[] = {Value(0.0), Value(0.1), w_27646, Value(H7_27683), ({ const Value t48976[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_27640, undefined, t48976, uint32_t(1)); })}; invoke(t48974, NM(476), SITE(30925), t48975, uint32_t(5)); }); });
(void)({ double t48977 = (num(w_27646) * 0.1); f3058(t48977, (num(w_27646) * 0.34), 2.3, 0.0, P15_27638, K2_27637, L5_27645, r4_27639, big4_27651, mat5_27640, q22_27649, i_27641); });
(void)({ double t48978 = (num(w_27646) * 0.56); f3058(t48978, (num(w_27646) * 0.34), 2.3, 1.0, P15_27638, K2_27637, L5_27645, r4_27639, big4_27651, mat5_27640, q22_27649, i_27641); });
(void)({ const Value t48979 = P15_27638; ({ const Value t48980[] = {Value((-0.2)), Value(H7_27683), add(w_27646, Value(0.4)), Value(0.3), ({ const Value t48981[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_27640, undefined, t48981, uint32_t(1)); })}; invoke(t48979, NM(476), SITE(30926), t48980, uint32_t(5)); }); });
(void)({ const Value t48982 = P15_27638; ({ const Value t48983[] = {({ const Value t48984 = global(NM(122), SITE(30927)); ({ const Value t48985[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3065, "", 2, {w_27646, Value(H7_27683)}, 2))}; invoke(t48984, NM(123), SITE(30928), t48985, uint32_t(2)); }); }), ({ const Value t48986[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_27640, undefined, t48986, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_27638, NM(302), SITE(30929))))))}; invoke(t48982, NM(210), SITE(30930), t48983, uint32_t(3)); }); });
if (big4_27651) {
(void)({ const Value t48987 = P15_27638; ({ const Value t48988[] = {({ const Value t48989 = global(NM(122), SITE(30931)); ({ const Value t48990[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3066, "", 2, {w_27646, Value(H7_27683)}, 2))}; invoke(t48989, NM(123), SITE(30932), t48990, uint32_t(2)); }); }), ({ const Value t48991 = K2_27637; ({ const Value t48992[] = {({ const Value t48993 = L5_27645; ({ const Value t48994[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t48993, NM(193), SITE(30933), t48994, uint32_t(1)); }); }), Value(0.7)}; invoke(t48991, NM(555), SITE(30934), t48992, uint32_t(2)); }); }), Value(0.8)}; invoke(t48987, NM(210), SITE(30935), t48988, uint32_t(3)); }); });
}
{ double e_27688 = 0.0;
for (; (e_27688 < 3.0); (e_27688 = (e_27688 + 1.0))) {
(void)({ const Value t48996 = P15_27638; ({ const Value t48997[] = {Value(({ double t48998 = (num(w_27646) * 0.08); (t48998 + (e_27688 * 1.3)); })), Value((H7_27683 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_27688))), ({ const Value t48999[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_27640, undefined, t48999, uint32_t(1)); })}; invoke(t48996, NM(476), SITE(30936), t48997, uint32_t(5)); }); });
} }
(void)({ const Value t49000 = P15_27638; ({ const Value t49001[] = {Value((num(w_27646) * 0.2)), Value(2.7), Value((num(w_27646) * 0.6)), Value(0.6), ({ const Value t49002[] = {pale2_27650}; call(mat5_27640, undefined, t49002, uint32_t(1)); })}; invoke(t49000, NM(476), SITE(30937), t49001, uint32_t(5)); }); });
(void)({ double t49003 = (num(w_27646) / 2.0); f3057(name_27653, t49003, 2.84, 0.42, pale2_27650, (num(w_27646) * 0.56), P15_27638, K2_27637, L5_27645); });
}
} else {
{
(void)({ Value t49008 = (less(({ const Value t49004[] = {Value(7.0)}; call(r4_27639, undefined, t49004, uint32_t(1)); }), Value(0.5), 0) ? TX(2176) : TX(2175)); Value t49009 = add(X_27643, Value((num(w_27646) / 2.0))); double t49010 = (7.0 + (2.4 * num(({ const Value t49005[] = {Value(8.0)}; call(r4_27639, undefined, t49005, uint32_t(1)); })))); Value t49011 = ({ 0.0; undefined; }); f2980(K2_27637, t49008, t49009, Value(60.4), Value(t49010), i_27641, mat5_27640, t49011, ({ const Value t49006 = P15_27638; ({ const Value t49007[] = {Value(0.0)}; invoke(t49006, NM(560), SITE(30938), t49007, uint32_t(1)); }); })); });
(void)({ const Value t49012[] = {K2_27637, ({ const Value t49013[] = {K2_27637, i_27641, Value((-2.0))}; call(G.day10_3080, undefined, t49013, uint32_t(3)); }), Value(function(w3067, "", 0, {K2_27637, X_27643, i_27641}, 2))}; call(G.show_3082, undefined, t49012, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w3055(const Call& c) { (void)c;  return Value(f3055(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 100394
Value w3059(const Call& c) { (void)c;     Value v_27667 = c[0]; 
return Value((num(v_27667) * 0.8));
}
// crop 100625
Value f3073(Value d_27716, Value high4_27717) { if (missing(high4_27717)) high4_27717 = Value(0.0); 
(void)(d_27716 = Value(Jmod((Jmod(num(d_27716), 365.0) + 365.0), 365.0)));
Value l_27718 = (truthy(high4_27717) ? listed({listed({Value(142.0), Value(172.0), TX(496)}), listed({Value(172.0), Value(192.0), TX(50)}), listed({Value(192.0), Value(248.0), TX(57)}), listed({Value(248.0), Value(282.0), TX(2180)})}) : listed({listed({Value(12.0), Value(28.0), TX(496)}), listed({Value(28.0), Value(48.0), TX(50)}), listed({Value(48.0), Value(108.0), TX(57)}), listed({Value(108.0), Value(138.0), TX(2180)}), listed({Value(152.0), Value(166.0), TX(496)}), listed({Value(166.0), Value(186.0), TX(50)}), listed({Value(186.0), Value(246.0), TX(57)}), listed({Value(246.0), Value(278.0), TX(2180)}), listed({Value(318.0), Value(365.0), TX(496)})}));
for (Walk t49103(l_27718); t49103.next();) { const Value t49104 = listOf(t49103.now()); Value a2_27719 = element(t49104, 0.0); Value b_27720 = element(t49104, 1.0); Value k_27721 = element(t49104, 2.0);
if ((less(d_27716, a2_27719, 3) && less(d_27716, b_27720, 0))) {
return listed({k_27721, Value(({ double t49105 = (num(d_27716) - num(a2_27719)); (t49105 / (num(b_27720) - num(a2_27719))); }))});
}
}
return listed({TX(2181), Value(0.5)});
}
Value w3073(const Call& c) { (void)c;  return Value(f3073(c[0], c[1])); }
// function 101234
Value w3102(const Call& c) { (void)c;   const Value c2_27881 = c.fn->held_()[0]; const double A3_27978 = num(c.fn->held_()[1]);  Value p_27980 = c[0]; Value i_27981 = c[1]; 
return ({ const Value t49636 = c2_27881; const Value t49637 = element(t49636, (truthy(i_27981) ? TX(257) : TX(258))); ({ const Value t49638[] = {element(p_27980, 0.0), ({ Value t49639 = element(p_27980, 1.0); add(t49639, Value((num(element(p_27980, 3.0)) * A3_27978))); })}; call(t49637, t49636, t49638, uint32_t(2)); }); });
}
// function 101326
Value w3110(const Call& c) { (void)c;     Value q2_28070 = c[0]; 
return ({ const Value t49911 = get(q2_28070, NM(1106), SITE(31473)); truthy(t49911) ? t49911 : Value(0.0); });
}
// domes 109563
Value f3276(Value K2_29588, Value n3_29589, Value z_29590, Value i0_29591, Value N8_29592, Value x02_29593, Value dx_29594, Value SP_29595, Value Y_29596) { Globals& G = *now_; 
const Value t53102 = K2_29588; needObject(t53102); Value c2_29597 = get(t53102, NM(186), SITE(33230)); Value css12_29598 = get(t53102, NM(555), SITE(33231)); Value L5_29599 = get(t53102, NM(207), SITE(33232)); Value f3_29600 = get(t53102, NM(116), SITE(33233)); Value dz_29601 = get(t53102, NM(587), SITE(33234)); Value world_29602 = get(t53102, NM(500), SITE(33235)); Value land2_29603 = get(t53102, NM(104), SITE(33236)); double m3_29604 = (num(f3_29600) / num(add(z_29590, dz_29601))); Value G22_29605 = element(G.DOME_3447, z_29590); Value col_29606 = ({ const Value t53103 = K2_29588; ({ const Value t53104[] = {z_29590, ({ const Value t53105 = L5_29599; ({ const Value t53106[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t53105, NM(193), SITE(33237), t53106, uint32_t(1)); }); })}; invoke(t53103, NM(372), SITE(33238), t53104, uint32_t(2)); }); }); double a2_29607 = (std::floor(((num(i0_29591) * num(dx_29594)) / num(G22_29605))) - 1.0); double b_29608 = (std::ceil(((num(add(i0_29591, N8_29592)) * num(dx_29594)) / num(G22_29605))) + 1.0);
(void)({ const double t53107 = 0.8; set(c2_29597, NM(290), Value(t53107), SITE(33239)); t53107; });
{ Box* i_29609 = box(Value(a2_29607));
for (bool t53108 = false;; t53108 = true) { if (t53108) { i_29609 = box(i_29609->v); (i_29609->v = Value((num(i_29609->v) + 1.0)));
 } if (!less(i_29609->v, Value(b_29608), 2)) break;
{

if (less(f3277(0.0, world_29602, n3_29589, i_29609), Value(0.52), 1)) {
continue;
}
double X_29611 = (num(({ Value t53109 = i_29609->v; add(t53109, f3277(1.0, world_29602, n3_29589, i_29609)); })) * num(G22_29605));
if (less(({ const Value t53110[] = {K2_29588, Value(X_29611), TX(2237)}; call(G.share5_3445, undefined, t53110, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_29612 = (num(G22_29605) * (0.16 + (0.26 * num(f3277(2.0, world_29602, n3_29589, i_29609))))); double H7_29613 = (less(z_29590, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3277(3.0, world_29602, n3_29589, i_29609))))); double k_29614 = Jmax(10.0, Jround(((W9_29612 * 2.0) / 5.0))); Value y_29615 = add(({ const Value t53111 = K2_29588; ({ const Value t53112[] = {({ Value t53115 = get(element(get(land2_29603, NM(855), SITE(33240)), n3_29589), NM(140), SITE(33241)); element(t53115, ({ const Value t53113 = land2_29603; ({ const Value t53114[] = {n3_29589, f3_29600, Value(Jround((X_29611 / num(dx_29594))))}; invoke(t53113, NM(1494), SITE(33242), t53114, uint32_t(3)); }); })); }), z_29590}; invoke(t53111, NM(593), SITE(33243), t53112, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t53118 = ({ const Value t53116 = K2_29588; ({ const Value t53117[] = {Value((X_29611 + W9_29612)), z_29590}; invoke(t53116, NM(592), SITE(33244), t53117, uint32_t(2)); }); }); less(t53118, get(get(K2_29588, NM(476), SITE(33245)), NM(7), SITE(33246)), 0); }) || ({ Value t53121 = ({ const Value t53119 = K2_29588; ({ const Value t53120[] = {Value((X_29611 - W9_29612)), z_29590}; invoke(t53119, NM(592), SITE(33247), t53120, uint32_t(2)); }); }); less(t53121, get(K2_29588, NM(595), SITE(33248)), 1); }))) {
continue;
}
(void)({ const Value t53122 = c2_29597; invoke(t53122, NM(119), SITE(33249), nullptr, uint32_t(0)); });
(void)({ const Value t53123 = c2_29597; ({ const Value t53124[] = {({ const Value t53125 = K2_29588; ({ const Value t53126[] = {Value((X_29611 - W9_29612)), z_29590}; invoke(t53125, NM(592), SITE(33250), t53126, uint32_t(2)); }); }), y_29615}; invoke(t53123, NM(326), SITE(33251), t53124, uint32_t(2)); }); });
{ double e_29617 = 0.0;
for (; (e_29617 <= k_29614); (e_29617 = (e_29617 + 1.0))) {
{
double u_29618 = (((e_29617 / k_29614) * 2.0) - 1.0); double h4_29619 = ({ double t53129 = ((H7_29613 * (1.0 - ((u_29618 * u_29618) * 0.82))) * (0.72 + (0.28 * num(({ const Value t53128[] = {i_29609->v, Value(e_29617), n3_29589}; call(G.hash_268, undefined, t53128, uint32_t(3)); }))))); (t53129 * (truthy(double(i32(e_29617) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t53130 = c2_29597; ({ const Value t53131[] = {({ const Value t53132 = K2_29588; ({ const Value t53133[] = {Value((X_29611 + (u_29618 * W9_29612))), z_29590}; invoke(t53132, NM(592), SITE(33252), t53133, uint32_t(2)); }); }), Value((num(y_29615) - (h4_29619 * m3_29604)))}; invoke(t53130, NM(276), SITE(33253), t53131, uint32_t(2)); }); });
}
} }
(void)({ const Value t53134 = c2_29597; ({ const Value t53135[] = {({ const Value t53136 = K2_29588; ({ const Value t53137[] = {Value((X_29611 + W9_29612)), z_29590}; invoke(t53136, NM(592), SITE(33254), t53137, uint32_t(2)); }); }), y_29615}; invoke(t53134, NM(276), SITE(33255), t53135, uint32_t(2)); }); });
(void)({ const Value t53138 = c2_29597; invoke(t53138, NM(277), SITE(33256), nullptr, uint32_t(0)); });
(void)({ const Value t53142 = ({ const Value t53139[] = {(less(f3277(4.0, world_29602, n3_29589, i_29609), Value(0.4), 0) ? ({ const Value t53140 = K2_29588; ({ const Value t53141[] = {col_29606, get(L5_29599, NM(104), SITE(33257)), Value(0.2)}; invoke(t53140, NM(556), SITE(33258), t53141, uint32_t(3)); }); }) : col_29606)}; call(css12_29598, undefined, t53139, uint32_t(1)); }); set(c2_29597, NM(27), t53142, SITE(33259)); t53142; });
(void)({ const Value t53143 = c2_29597; invoke(t53143, NM(204), SITE(33260), nullptr, uint32_t(0)); });
(void)({ const Value t53149 = ({ const Value t53144[] = {({ const Value t53145 = K2_29588; ({ const Value t53146[] = {get(K2_29588, NM(49), SITE(33261)), get(L5_29599, NM(579), SITE(33262)), Value((num(({ const Value t53147 = K2_29588; ({ const Value t53148[] = {z_29590}; invoke(t53147, NM(589), SITE(33263), t53148, uint32_t(1)); }); })) * 0.8))}; invoke(t53145, NM(556), SITE(33264), t53146, uint32_t(3)); }); }), Value(0.5)}; call(css12_29598, undefined, t53144, uint32_t(2)); }); set(c2_29597, NM(289), t53149, SITE(33265)); t53149; });
(void)({ const Value t53150 = c2_29597; invoke(t53150, NM(291), SITE(33266), nullptr, uint32_t(0)); });
if ((less(z_29590, Value(1000.0), 0) && less(get(L5_29599, NM(576), SITE(33267)), Value(0.05), 1))) {
{
(void)({ const Value t53151 = c2_29597; invoke(t53151, NM(119), SITE(33268), nullptr, uint32_t(0)); });
{ double e_29620 = 1.0;
for (; (e_29620 < k_29614); (void)(e_29620 = (e_29620 + 2.0))) {
{
double u_29621 = (((e_29620 / k_29614) * 2.0) - 1.0); Value x_29622 = ({ const Value t53153 = K2_29588; ({ const Value t53154[] = {Value((X_29611 + (u_29621 * W9_29612))), z_29590}; invoke(t53153, NM(592), SITE(33269), t53154, uint32_t(2)); }); }); double h4_29623 = ((H7_29613 * (1.0 - ((u_29621 * u_29621) * 0.82))) * m3_29604);
(void)({ const Value t53155 = c2_29597; ({ const Value t53156[] = {x_29622, y_29615}; invoke(t53155, NM(326), SITE(33270), t53156, uint32_t(2)); }); });
(void)({ const Value t53157 = c2_29597; ({ const Value t53158[] = {x_29622, Value((num(y_29615) - (h4_29623 * 0.55)))}; invoke(t53157, NM(276), SITE(33271), t53158, uint32_t(2)); }); });
}
} }
(void)({ const Value t53164 = ({ const Value t53159[] = {({ const Value t53160 = K2_29588; ({ const Value t53161[] = {({ const Value t53162 = L5_29599; ({ const Value t53163[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t53162, NM(193), SITE(33272), t53163, uint32_t(1)); }); }), get(L5_29599, NM(104), SITE(33273)), Value(0.3)}; invoke(t53160, NM(556), SITE(33274), t53161, uint32_t(3)); }); }), Value(0.55)}; call(css12_29598, undefined, t53159, uint32_t(2)); }); set(c2_29597, NM(289), t53164, SITE(33275)); t53164; });
(void)({ const Value t53165 = c2_29597; invoke(t53165, NM(291), SITE(33276), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// r4 109567
Value f3277(double e_29616, Value world_29602, Value n3_29589, Box* i_29609) { Globals& G = *now_; 
return ({ const Value t53166[] = {get(world_29602, NM(492), SITE(33277)), Value(((1700.0 + e_29616) + (num(n3_29589) * 11.0))), i_29609->v}; call(G.hash_268, undefined, t53166, uint32_t(3)); });
}
// hotel2 111276
Value f3305(Value K2_29854, Value P15_29855, Value r4_29856, Value mat5_29857, Value i_29858, Value G22_29859, Value X_29860) { Globals& G = *now_; 
const Value t53550 = K2_29854; needObject(t53550); Value L5_29861 = get(t53550, NM(207), SITE(33555)); double fl_29862 = (2.0 + double(i32((num(({ const Value t53551[] = {Value(1.0)}; call(r4_29856, undefined, t53551, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_29863 = 3.1; double y02_29864 = 4.0; double top3_29865 = (y02_29864 + (fl_29862 * h4_29863)); double a2_29866 = 0.7; double w_29867 = ({ double t53553 = (num(G22_29859) - 1.6); (t53553 - (2.4 * num(({ const Value t53552[] = {Value(2.0)}; call(r4_29856, undefined, t53552, uint32_t(1)); })))); }); double mid__29868 = (a2_29866 + (w_29867 / 2.0)); double kind3_29869 = double(i32((num(({ const Value t53554[] = {Value(3.0)}; call(r4_29856, undefined, t53554, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall6_29870 = ({ const Value t53555[] = {({ Value t53557 = G.PASTEL_3414; element(t53557, double(i32((num(({ const Value t53556[] = {Value(4.0)}; call(r4_29856, undefined, t53556, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_29857, undefined, t53555, uint32_t(1)); }); Value trim2_29871 = ({ const Value t53558[] = {({ Value t53560 = G.TRIM_3415; element(t53560, double(i32((num(({ const Value t53559[] = {Value(5.0)}; call(r4_29856, undefined, t53559, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_29857, undefined, t53558, uint32_t(1)); }); Value pale2_29872 = ({ const Value t53561[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29857, undefined, t53561, uint32_t(1)); }); Value col_29873 = ({ Value t53564 = G.NEON3_3169; element(t53564, ({ Value t53563 = G.TUBES_3416; element(t53563, double(i32((num(({ const Value t53562[] = {Value(6.0)}; call(r4_29856, undefined, t53562, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two11_29874 = ({ Value t53567 = G.NEON3_3169; element(t53567, ({ Value t53566 = G.TUBES_3416; element(t53566, double(i32((num(({ const Value t53565[] = {Value(7.0)}; call(r4_29856, undefined, t53565, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_29875 = ({ Value t53569 = G.HOTELS_3469; element(t53569, Jmod((Jmod(({ double t53568 = (num(i_29858) * 5.0); (t53568 + double(i32(num(get(get(K2_29854, NM(500), SITE(33556)), NM(492), SITE(33557)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_29876 = less(get(P15_29855, NM(302), SITE(33558)), Value(4.0), 1); bool vert_29877 = ((kind3_29869 == 2.0) || ((!(kind3_29869 == 1.0) && less(lengthOf(name_29875, SITE(33559)), Value(8.0), 0)) && less(({ const Value t53570[] = {Value(15.0)}; call(r4_29856, undefined, t53570, uint32_t(1)); }), Value(0.6), 0))); Value sign4_29878 = ({ const Value t53571 = K2_29854; ({ const Value t53572[] = {({ const Value t53573 = col_29873; ({ const Value t53574[] = {Value(function(w3306, "", 1, {}, 2))}; invoke(t53573, NM(16), SITE(33560), t53574, uint32_t(1)); }); }), col_29873, ({ const Value t53575[] = {get(L5_29861, NM(65), SITE(33561)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t53575, uint32_t(3)); })}; invoke(t53571, NM(556), SITE(33562), t53572, uint32_t(3)); }); }); double W9_29879 = ((kind3_29869 == 2.0) ? (w_29867 * 0.3) : (w_29867 * 0.26)); bool night11_29880 = less(get(L5_29861, NM(65), SITE(33563)), Value(0.01), 1);
if ((kind3_29869 == 1.0)) {
(void)({ const Value t53576 = P15_29855; ({ const Value t53577[] = {listed({listed({Value(a2_29866), Value(0.0)}), listed({Value(a2_29866), Value(top3_29865)}), listed({Value(((a2_29866 + w_29867) - 2.4)), Value(top3_29865)}), listed({Value((a2_29866 + w_29867)), Value(top3_29865), Value((a2_29866 + w_29867)), Value((top3_29865 - 2.4))}), listed({Value((a2_29866 + w_29867)), Value(0.0)})}), wall6_29870}; invoke(t53576, NM(747), SITE(33564), t53577, uint32_t(2)); }); });
} else {
(void)({ const Value t53578 = P15_29855; ({ const Value t53579[] = {Value(a2_29866), Value(0.0), Value(w_29867), Value(top3_29865), wall6_29870}; invoke(t53578, NM(476), SITE(33565), t53579, uint32_t(5)); }); });
}
double cx_29881 = ((kind3_29869 == 2.0) ? ((a2_29866 + (W9_29879 / 2.0)) + 0.6) : mid__29868); double H7_29882 = ((kind3_29869 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t53580[] = {Value(9.0)}; call(r4_29856, undefined, t53580, uint32_t(1)); })))));
(void)({ const Value t53581 = P15_29855; ({ const Value t53582[] = {Value((a2_29866 - 0.1)), Value((top3_29865 - 0.15)), Value((w_29867 + ((kind3_29869 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim2_29871}; invoke(t53581, NM(476), SITE(33566), t53582, uint32_t(5)); }); });
if (!(kind3_29869 == 1.0)) {
{
(void)({ const Value t53583 = P15_29855; ({ const Value t53584[] = {listed({listed({Value((cx_29881 - W9_29879)), Value(top3_29865)}), listed({Value((cx_29881 - W9_29879)), Value((top3_29865 + (H7_29882 * 0.4)))}), listed({Value((cx_29881 - (W9_29879 * 0.62))), Value((top3_29865 + (H7_29882 * 0.4)))}), listed({Value((cx_29881 - (W9_29879 * 0.62))), Value((top3_29865 + (H7_29882 * 0.75)))}), listed({Value((cx_29881 - (W9_29879 * 0.3))), Value((top3_29865 + (H7_29882 * 0.75)))}), listed({Value((cx_29881 - (W9_29879 * 0.3))), Value((top3_29865 + H7_29882))}), listed({Value((cx_29881 + (W9_29879 * 0.3))), Value((top3_29865 + H7_29882))}), listed({Value((cx_29881 + (W9_29879 * 0.3))), Value((top3_29865 + (H7_29882 * 0.75)))}), listed({Value((cx_29881 + (W9_29879 * 0.62))), Value((top3_29865 + (H7_29882 * 0.75)))}), listed({Value((cx_29881 + (W9_29879 * 0.62))), Value((top3_29865 + (H7_29882 * 0.4)))}), listed({Value((cx_29881 + W9_29879)), Value((top3_29865 + (H7_29882 * 0.4)))}), listed({Value((cx_29881 + W9_29879)), Value(top3_29865)})}), wall6_29870}; invoke(t53583, NM(562), SITE(33567), t53584, uint32_t(2)); }); });
(void)({ const Value t53585 = P15_29855; ({ const Value t53586[] = {Value((cx_29881 - (W9_29879 * 0.62))), Value((y02_29864 - 0.4)), Value((W9_29879 * 1.24)), Value(((top3_29865 - y02_29864) + (H7_29882 * 0.75))), wall6_29870, Value(true)}; invoke(t53585, NM(476), SITE(33568), t53586, uint32_t(6)); }); });
}
}
{ double e_29888 = 0.0;
for (; (e_29888 < fl_29862); (e_29888 = (e_29888 + 1.0))) {
{
double y_29889 = ((y02_29864 + (e_29888 * h4_29863)) + 0.75);
if ((kind3_29869 == 1.0)) {
{
{ double q2_29890 = 0.0;
for (; (q2_29890 < 6.0); (q2_29890 = (q2_29890 + 1.0))) {
(void)({ const Value t53589 = P15_29855; ({ const Value t53590[] = {Value(((a2_29866 + 0.8) + ((q2_29890 * (w_29867 - 1.6)) / 6.0))), Value(y_29889), Value((((w_29867 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t53591[] = {K2_29854, ({ const Value t53592[] = {i_29858, Value(e_29888), Value(q2_29890)}; call(G.hash_268, undefined, t53592, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53591, uint32_t(2)); }), Value(big4_29876)}; invoke(t53589, NM(476), SITE(33569), t53590, uint32_t(6)); }); });
} }
(void)({ const Value t53593 = P15_29855; ({ const Value t53594[] = {Value((a2_29866 - 0.1)), Value((y_29889 + 1.62)), Value((w_29867 + 0.3)), Value(0.22), trim2_29871}; invoke(t53593, NM(476), SITE(33570), t53594, uint32_t(5)); }); });
(void)({ const Value t53595 = P15_29855; ({ const Value t53596[] = {Value((a2_29866 - 0.1)), Value((y_29889 - 0.3)), Value((w_29867 + 0.3)), Value(0.16), pale2_29872, Value(false)}; invoke(t53595, NM(476), SITE(33571), t53596, uint32_t(6)); }); });
}
} else {
{
Value l_29891 = listed({listed({Value((a2_29866 + 0.8)), Value(((cx_29881 - (W9_29879 * 0.62)) - 0.4))}), listed({Value(((cx_29881 + (W9_29879 * 0.62)) + 0.4)), Value(((a2_29866 + w_29867) - 0.8))})});
for (Walk t53597(l_29891); t53597.next();) { const Value t53598 = listOf(t53597.now()); Value p_29892 = element(t53598, 0.0); Value q2_29893 = element(t53598, 1.0);
{
double n3_29894 = Jmax(0.0, std::floor(((num(q2_29893) - num(p_29892)) / 2.3)));
{ double v_29895 = 0.0;
for (; (v_29895 < n3_29894); (v_29895 = (v_29895 + 1.0))) {
{
double x_29896 = (num(add(p_29892, Value((({ double t53600 = (v_29895 + 0.5); (t53600 * (num(q2_29893) - num(p_29892))); }) / n3_29894)))) - 0.85);
(void)({ const Value t53601 = P15_29855; ({ const Value t53602[] = {Value(x_29896), Value(y_29889), Value(1.7), Value(1.5), ({ const Value t53603[] = {K2_29854, ({ const Value t53604[] = {i_29858, Value(e_29888), Value(double(i32(num(add(Value(v_29895), p_29892))) | i32(0.0)))}; call(G.hash_268, undefined, t53604, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53603, uint32_t(2)); }), Value(big4_29876)}; invoke(t53601, NM(476), SITE(33572), t53602, uint32_t(6)); }); });
if (big4_29876) {
(void)({ const Value t53605 = P15_29855; ({ const Value t53606[] = {listed({listed({listed({Value((x_29896 + 0.85)), Value(y_29889)}), listed({Value((x_29896 + 0.85)), Value((y_29889 + 1.5))})})}), ({ const Value t53607 = K2_29854; ({ const Value t53608[] = {G.BLACK15_3412, Value(0.3)}; invoke(t53607, NM(555), SITE(33573), t53608, uint32_t(2)); }); }), Value(0.7)}; invoke(t53605, NM(210), SITE(33574), t53606, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_29894)) {
(void)({ const Value t53609 = P15_29855; ({ const Value t53610[] = {Value((num(p_29892) - 0.2)), Value((y_29889 + 1.62)), Value(((num(q2_29893) - num(p_29892)) + 0.4)), Value(0.24), pale2_29872}; invoke(t53609, NM(476), SITE(33575), t53610, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t53611[] = {Value(10.0)}; call(r4_29856, undefined, t53611, uint32_t(1)); }), Value(0.5), 0) && !(kind3_29869 == 2.0)) && !(less(lengthOf(name_29875, SITE(33576)), Value(8.0), 0) && less(({ const Value t53612[] = {Value(15.0)}; call(r4_29856, undefined, t53612, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t53613 = P15_29855; ({ const Value t53614[] = {Value((cx_29881 - 0.9)), Value(y_29889), Value(1.8), Value(1.5), ({ const Value t53615[] = {K2_29854, ({ const Value t53616[] = {i_29858, Value(e_29888), Value(77.0)}; call(G.hash_268, undefined, t53616, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53615, uint32_t(2)); }), Value(big4_29876)}; invoke(t53613, NM(476), SITE(33577), t53614, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_29869 == 1.0)) {
{
Value fins2_29897 = (less(({ const Value t53617[] = {Value(10.0)}; call(r4_29856, undefined, t53617, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_29879) * 0.5)), Value((W9_29879 * 0.5))}) : (vert_29877 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t53618 = P15_29855; ({ const Value t53619[] = {({ const Value t53620 = fins2_29897; ({ const Value t53621[] = {Value(function(w3307, "", 1, {Value(cx_29881), Value(y02_29864), Value(top3_29865), Value(H7_29882)}, 2))}; invoke(t53620, NM(16), SITE(33578), t53621, uint32_t(1)); }); }), trim2_29871, Value(Jmax(1.4, (0.26 * num(get(P15_29855, NM(302), SITE(33579))))))}; invoke(t53618, NM(210), SITE(33580), t53619, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t53622 = P15_29855; ({ const Value t53623[] = {({ Arr* t53624 = array(3); t53624->push(listed({listed({Value((a2_29866 + 1.0)), Value((top3_29865 + 1.1))}), listed({Value(((a2_29866 + w_29867) - 3.0)), Value((top3_29865 + 1.1))})})); t53624->push(listed({listed({Value((a2_29866 + 1.0)), Value((top3_29865 + 0.6))}), listed({Value(((a2_29866 + w_29867) - 3.0)), Value((top3_29865 + 0.6))})})); spread(t53624, ({ const Value t53625 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t53626[] = {Value(function(w3308, "", 1, {Value(a2_29866), Value(w_29867), Value(top3_29865)}, 2))}; invoke(t53625, NM(16), SITE(33581), t53626, uint32_t(1)); }); })); Value{t53624}; }), pale2_29872, Value(1.1)}; invoke(t53622, NM(210), SITE(33582), t53623, uint32_t(3)); }); });
(void)({ const Value t53627 = P15_29855; ({ const Value t53628[] = {listed({listed({listed({Value((a2_29866 + 3.0)), Value((top3_29865 + 0.4))}), listed({Value((a2_29866 + 3.0)), Value((top3_29865 + 6.0))})})}), trim2_29871, Value(1.5)}; invoke(t53627, NM(210), SITE(33583), t53628, uint32_t(3)); }); });
for (Walk t53629(listed({Value(1.4), Value(2.8)})); t53629.next();) { Value x_29900 = t53629.now();
(void)({ const Value t53630 = P15_29855; ({ const Value t53631[] = {Value(((a2_29866 + w_29867) - num(x_29900))), Value(2.2), Value(0.45), ({ const Value t53632[] = {K2_29854, ({ const Value t53633[] = {Value(11.0)}; call(r4_29856, undefined, t53633, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53632, uint32_t(2)); })}; invoke(t53630, NM(349), SITE(33584), t53631, uint32_t(4)); }); });
}
}
}
(void)({ const Value t53634 = P15_29855; ({ const Value t53635[] = {Value((a2_29866 + 0.5)), Value(0.5), Value((w_29867 - 1.0)), Value(2.6), ({ const Value t53636 = K2_29854; ({ const Value t53637[] = {({ const Value t53638 = K2_29854; ({ const Value t53639[] = {({ const Value t53640 = L5_29861; ({ const Value t53641[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t53640, NM(193), SITE(33585), t53641, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L5_29861, NM(65), SITE(33586)))))}; invoke(t53638, NM(556), SITE(33587), t53639, uint32_t(3)); }); })}; invoke(t53636, NM(555), SITE(33588), t53637, uint32_t(1)); }); })}; invoke(t53634, NM(476), SITE(33589), t53635, uint32_t(5)); }); });
{ double e_29901 = 0.0;
for (; (e_29901 < 4.0); (e_29901 = (e_29901 + 1.0))) {
(void)({ const Value t53643 = P15_29855; ({ const Value t53644[] = {Value(((a2_29866 + 1.2) + ((e_29901 * (w_29867 - 2.6)) / 4.0))), Value(0.7), Value((((w_29867 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t53645 = K2_29854; ({ const Value t53646[] = {({ const Value t53647 = K2_29854; ({ const Value t53648[] = {({ const Value t53649 = L5_29861; ({ const Value t53650[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t53649, NM(193), SITE(33590), t53650, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_29861, NM(65), SITE(33591)))))}; invoke(t53647, NM(556), SITE(33592), t53648, uint32_t(3)); }); })}; invoke(t53645, NM(555), SITE(33593), t53646, uint32_t(1)); }); }), Value(false)}; invoke(t53643, NM(476), SITE(33594), t53644, uint32_t(6)); }); });
} }
(void)f615(K2_29854, P15_29855, Value((a2_29866 + 1.0)), 0.7, (w_29867 - 2.4), 2.1, i_29858, get(L5_29861, NM(65), SITE(33595)));
(void)({ const Value t53651 = P15_29855; ({ const Value t53652[] = {Value((a2_29866 - 0.5)), Value(3.1), Value((w_29867 + 1.0)), Value(0.5), pale2_29872}; invoke(t53651, NM(476), SITE(33596), t53652, uint32_t(5)); }); });
(void)({ const Value t53653 = P15_29855; ({ const Value t53654[] = {Value((a2_29866 - 0.5)), Value(3.1), Value((w_29867 + 1.0)), Value(0.16), trim2_29871, Value(false)}; invoke(t53653, NM(476), SITE(33597), t53654, uint32_t(6)); }); });
(void)({ const Value t53655 = P15_29855; ({ const Value t53656[] = {({ const Value t53657 = global(NM(122), SITE(33598)); ({ const Value t53658[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3309, "", 2, {Value(a2_29866), Value(w_29867)}, 2))}; invoke(t53657, NM(123), SITE(33599), t53658, uint32_t(2)); }); }), pale2_29872, Value(Jmax(1.3, (0.2 * num(get(P15_29855, NM(302), SITE(33600))))))}; invoke(t53655, NM(210), SITE(33601), t53656, uint32_t(3)); }); });
(void)({ const Value t53659 = P15_29855; ({ const Value t53660[] = {Value((a2_29866 - 0.3)), Value(0.0), Value((w_29867 + 0.6)), Value(0.75), ({ const Value t53661[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_29857, undefined, t53661, uint32_t(1)); })}; invoke(t53659, NM(476), SITE(33602), t53660, uint32_t(5)); }); });
if (less(({ const Value t53662[] = {Value(12.0)}; call(r4_29856, undefined, t53662, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_29904 = ({ const Value t53663[] = {({ Value t53665 = G.SHADE_3417; element(t53665, double(i32((num(({ const Value t53664[] = {Value(13.0)}; call(r4_29856, undefined, t53664, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29857, undefined, t53663, uint32_t(1)); });
{ double e_29905 = 0.0;
for (; (e_29905 < 3.0); (e_29905 = (e_29905 + 1.0))) {
(void)({ const Value t53667[] = {K2_29854, P15_29855, Value(((a2_29866 + 2.0) + ((e_29905 * (w_29867 - 4.0)) / 2.0))), Value(2.9), q2_29904, Value(0.0)}; call(G.parasol2_3457, undefined, t53667, uint32_t(6)); });
} }
}
}
if (less(get(L5_29861, NM(65), SITE(33603)), Value(0.97), 0)) {
{
{ double e_29906 = 0.0;
for (; (e_29906 < 3.0); (e_29906 = (e_29906 + 1.0))) {
if (less(({ const Value t53669[] = {Value((20.0 + e_29906))}; call(r4_29856, undefined, t53669, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t53670 = K2_29854; ({ const Value t53671[] = {({ Value t53672 = add(add(X_29860, Value(a2_29866)), Value(2.6)); add(t53672, Value(((e_29906 * w_29867) * 0.3))); }), Value(58.6), ({ Obj* t53673 = object(3); copyInto(t53673, ({ const Value t53674 = K2_29854; ({ const Value t53675[] = {Value(({ double t53676 = (num(i_29858) * 3.0); (t53676 + e_29906); }))}; invoke(t53674, NM(631), SITE(33604), t53675, uint32_t(1)); }); })); t53673->put(NM(361), (truthy(double(i32(e_29906) & i32(1.0))) ? TX(1320) : TX(500))); t53673->put(NM(370), Value((less(({ const Value t53677[] = {Value((24.0 + e_29906))}; call(r4_29856, undefined, t53677, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t53673}; })}; invoke(t53670, NM(505), SITE(33605), t53671, uint32_t(3)); }); });
}
} }
}
}
double t_29883 = Jmod((Jmod(num(get(get(K2_29854, NM(268), SITE(33606)), NM(174), SITE(33607))), 24.0) + 24.0), 24.0); double on14_29884 = ({ Value t53682 = ({ const Value t53678[] = {Value(t_29883), Value(16.5), Value(17.5)}; call(G.ease_267, undefined, t53678, uint32_t(3)); }); Jmax(num(t53682), (1.0 - num(({ const Value t53679[] = {Value(t_29883), Value((3.0 + (2.0 * num(({ const Value t53680[] = {Value(14.0)}; call(r4_29856, undefined, t53680, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t53681[] = {Value(14.0)}; call(r4_29856, undefined, t53681, uint32_t(1)); })))))}; call(G.ease_267, undefined, t53679, uint32_t(3)); })))); }); double wink_29885 = ((less(({ const Value t53683[] = {i_29858, Value(5.0)}; call(G.hash_268, undefined, t53683, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t53684[] = {i_29858, Value(std::floor((num(get(K2_29854, NM(502), SITE(33608))) * 7.0)))}; call(G.hash_268, undefined, t53684, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit8_29886 = (on14_29884 * wink_29885);
if ((kind3_29869 == 1.0)) {
(void)({ const Value t53685[] = {K2_29854, P15_29855, name_29875, Value((mid__29868 - 0.6)), Value((top3_29865 + 1.5)), Value(1.35), sign4_29878, Value(lit8_29886)}; call(G.neonText2_3177, undefined, t53685, uint32_t(8)); });
} else {
if (vert_29877) {
{
Value n3_29907 = lengthOf(name_29875, SITE(33609)); double sh4_29908 = Jmin(1.1, ((((top3_29865 + (H7_29882 * 0.6)) - y02_29864) - 0.4) / num(n3_29907)));
{ double q2_29909 = 0.0;
for (; less(Value(q2_29909), n3_29907, 0); (q2_29909 = (q2_29909 + 1.0))) {
(void)({ const Value t53687[] = {K2_29854, P15_29855, element(name_29875, q2_29909), Value(cx_29881), Value(((top3_29865 + (H7_29882 * 0.62)) - ((q2_29909 + 1.0) * sh4_29908))), Value((sh4_29908 * 0.92)), sign4_29878, Value(lit8_29886)}; call(G.neonText2_3177, undefined, t53687, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t53688[] = {K2_29854, P15_29855, name_29875, Value(cx_29881), Value(3.75), Value(1.15), sign4_29878, Value(lit8_29886)}; call(G.neonText2_3177, undefined, t53688, uint32_t(8)); });
}
}
if ((night11_29880 || (kind3_29869 == 1.0))) {
{ double e_29910 = 0.0;
for (; (e_29910 < fl_29862); (e_29910 = (e_29910 + 1.0))) {
{
double y_29911 = ((y02_29864 + (e_29910 * h4_29863)) + 2.4);
(void)({ const Value t53690[] = {K2_29854, P15_29855, ((kind3_29869 == 1.0) ? listed({listed({listed({Value(a2_29866), Value((y_29911 + 0.3))}), listed({Value((a2_29866 + w_29867)), Value((y_29911 + 0.3))})})}) : listed({listed({listed({Value((a2_29866 + 0.6)), Value((y_29911 + 0.24))}), listed({Value(((cx_29881 - (W9_29879 * 0.62)) - 0.2)), Value((y_29911 + 0.24))})}), listed({listed({Value(((cx_29881 + (W9_29879 * 0.62)) + 0.2)), Value((y_29911 + 0.24))}), listed({Value(((a2_29866 + w_29867) - 0.6)), Value((y_29911 + 0.24))})})})), (truthy(double(i32(e_29910) & i32(1.0))) ? two11_29874 : col_29873), Value(1.2), Value(lit8_29886)}; call(G.tube6_3176, undefined, t53690, uint32_t(6)); });
}
} }
}
if (night11_29880) {
{
(void)({ const Value t53691[] = {K2_29854, P15_29855, listed({listed({listed({Value((a2_29866 - 0.5)), Value(3.06)}), listed({Value(((a2_29866 + w_29867) + 0.5)), Value(3.06)})})}), two11_29874, Value(1.3), Value(lit8_29886)}; call(G.tube6_3176, undefined, t53691, uint32_t(6)); });
if (!(kind3_29869 == 1.0)) {
(void)({ const Value t53692[] = {K2_29854, P15_29855, listed({listed({listed({Value((cx_29881 - W9_29879)), Value((top3_29865 + 0.1))}), listed({Value((cx_29881 - W9_29879)), Value((top3_29865 + (H7_29882 * 0.4)))}), listed({Value((cx_29881 - (W9_29879 * 0.62))), Value((top3_29865 + (H7_29882 * 0.4)))}), listed({Value((cx_29881 - (W9_29879 * 0.62))), Value((top3_29865 + (H7_29882 * 0.75)))}), listed({Value((cx_29881 - (W9_29879 * 0.3))), Value((top3_29865 + (H7_29882 * 0.75)))}), listed({Value((cx_29881 - (W9_29879 * 0.3))), Value((top3_29865 + H7_29882))}), listed({Value((cx_29881 + (W9_29879 * 0.3))), Value((top3_29865 + H7_29882))}), listed({Value((cx_29881 + (W9_29879 * 0.3))), Value((top3_29865 + (H7_29882 * 0.75)))}), listed({Value((cx_29881 + (W9_29879 * 0.62))), Value((top3_29865 + (H7_29882 * 0.75)))}), listed({Value((cx_29881 + (W9_29879 * 0.62))), Value((top3_29865 + (H7_29882 * 0.4)))}), listed({Value((cx_29881 + W9_29879)), Value((top3_29865 + (H7_29882 * 0.4)))}), listed({Value((cx_29881 + W9_29879)), Value((top3_29865 + 0.1))})})}), col_29873, Value(1.3), Value(lit8_29886)}; call(G.tube6_3176, undefined, t53692, uint32_t(6)); });
}
(void)({ const Value t53693[] = {K2_29854, ({ const Value t53694 = P15_29855; ({ const Value t53695[] = {Value(cx_29881)}; invoke(t53694, NM(477), SITE(33610), t53695, uint32_t(1)); }); }), ({ const Value t53696 = P15_29855; ({ const Value t53697[] = {Value((top3_29865 - 2.0))}; invoke(t53696, NM(560), SITE(33611), t53697, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29855, NM(302), SITE(33612))))), col_29873, Value(((0.24 * num(get(L5_29861, NM(65), SITE(33613)))) * lit8_29886))}; call(G.glow3_3175, undefined, t53693, uint32_t(6)); });
}
}
(void)({ double t53701 = (9.0 + (4.0 * num(({ const Value t53698[] = {Value(16.0)}; call(r4_29856, undefined, t53698, uint32_t(1)); })))); double t53702 = ((num(i_29858) * 7.0) + 1.0); Value t53703 = ({ const Value t53699[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29857, undefined, t53699, uint32_t(1)); }); f3284(K2_29854, P15_29855, Value((-0.4)), Value(t53701), Value(t53702), t53703, (less(({ const Value t53700[] = {Value(17.0)}; call(r4_29856, undefined, t53700, uint32_t(1)); }), Value(0.6), 0) ? TX(2239) : TX(2240))); });
return undefined;
}
Value w3305(const Call& c) { (void)c;  return Value(f3305(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// p 112113
Value f3351(double x_30322, double y_30323, Value a2_30316, double k_30319) { 
return listed({add(a2_30316, Value((x_30322 * k_30319))), Value((y_30323 * k_30319))});
}
// G22 119230
Value f3644(Value X2_32396, Value K2_32383) { 
return ({ const Value t59498 = get(K2_32383, NM(500), SITE(37105)); ({ const Value t59499[] = {X2_32396}; invoke(t59498, NM(42), SITE(37106), t59499, uint32_t(1)); }); });
}
// function 122208
Value w3747(const Call& c) { (void)c;     Value q2_33145 = c[0]; 
return Value((truthy(get(q2_33145, NM(1752), SITE(38123))) ? 1.0 : 0.0));
}
// function 123204
Value w3840(const Call& c) { (void)c;     Value v_33891 = c[0]; 
return Value((num(v_33891) * 0.8));
}
// levelcrossing 124574
Value f3967(Value K2_34784, Value i_34785, Value T6_34786) { Globals& G = *now_; 
Value P15_34787 = ({ const Value t65255[] = {K2_34784, T6_34786}; call(G.at10_4012, undefined, t65255, uint32_t(2)); }); Value f3_34788 = ({ const Value t65256[] = {K2_34784}; call(G.near6_3171, undefined, t65256, uint32_t(1)); }); const Value t65257 = K2_34784; needObject(t65257); Value L5_34789 = get(t65257, NM(207), SITE(40117)); Value c2_34790 = get(t65257, NM(186), SITE(40118)); Value s2_34791 = get(i_34785, NM(492), SITE(40119)); Value z2_34792 = add(get(i_34785, NM(493), SITE(40120)), Value(7.0)); double m22_34793 = ({ Value t65258 = get(K2_34784, NM(116), SITE(40121)); (num(t65258) / num(add(z2_34792, get(K2_34784, NM(587), SITE(40122))))); }); Value Q6_34794 = ({ const Value t65259[] = {K2_34784, ({ const Value t65260 = K2_34784; ({ const Value t65261[] = {get(i_34785, NM(103), SITE(40123)), z2_34792}; invoke(t65260, NM(592), SITE(40124), t65261, uint32_t(2)); }); }), Value(({ Value t65262 = get(T6_34786, NM(8), SITE(40125)); (num(t65262) - ((0.4 * num(get(T6_34786, NM(302), SITE(40126)))) * 1.0)); })), Value(m22_34793), get(T6_34786, NM(49), SITE(40127))}; call(G.pen6_3895, undefined, t65259, uint32_t(5)); }); const Value t65264 = ({ const Value t65263[] = {i_34785, get(K2_34784, NM(502), SITE(40128))}; call(G.gateAt_1105, undefined, t65263, uint32_t(2)); }); needObject(t65264); Value t_34795 = get(t65264, NM(174), SITE(40129)); Value on14_34796 = get(t65264, NM(220), SITE(40130)); double dir_34797 = (truthy(double(i32(num(s2_34791)) & i32(1.0))) ? 1.0 : (-1.0)); double v_34798 = 17.0; double x_34799 = (((num(t_34795) - 20.0) * v_34798) * dir_34797); double low9_34800 = ({ Value t65267 = ({ const Value t65265[] = {t_34795, Value(6.0), Value(11.0)}; call(G.ease_267, undefined, t65265, uint32_t(3)); }); (num(t65267) * (1.0 - num(({ const Value t65266[] = {t_34795, Value((20.0 + (num(add(get(G.GATE2_4023, NM(85), SITE(40131)), Value(60.0))) / v_34798))), Value((23.0 + (num(add(get(G.GATE2_4023, NM(85), SITE(40132)), Value(60.0))) / v_34798)))}; call(G.ease_267, undefined, t65266, uint32_t(3)); })))); });
(void)({ const Value t65268 = P15_34787; ({ const Value t65269[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t65270[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_34788, undefined, t65270, uint32_t(1)); }), Value(false)}; invoke(t65268, NM(562), SITE(40133), t65269, uint32_t(3)); }); });
(void)({ const Value t65271 = P15_34787; ({ const Value t65272[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t65273[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34788, undefined, t65273, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_34787, NM(302), SITE(40134))))))}; invoke(t65271, NM(210), SITE(40135), t65272, uint32_t(3)); }); });
(void)({ const Value t65274 = P15_34787; ({ const Value t65275[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t65276[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34788, undefined, t65276, uint32_t(1)); }), Value(false)}; invoke(t65274, NM(562), SITE(40136), t65275, uint32_t(3)); }); });
(void)({ const Value t65277 = P15_34787; ({ const Value t65278[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t65279[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_34788, undefined, t65279, uint32_t(1)); }), Value(false)}; invoke(t65277, NM(562), SITE(40137), t65278, uint32_t(3)); }); });
{
Value l_34802 = Value(array());
{ double e_34803 = 0.0;
for (; (e_34803 < 150.0); (e_34803 = (e_34803 + 1.0))) {
{
double a2_34804 = ((-60.0) + (e_34803 * 0.8));
if ((std::fabs(a2_34804) > 4.8)) {
(void)({ const Value t65281 = l_34802; ({ const Value t65282[] = {listed({listed({Value(a2_34804), Value(0.5)}), listed({Value((a2_34804 - (0.04 * Jsign(a2_34804)))), Value(0.02)})})}; invoke(t65281, NM(2), SITE(40138), t65282, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t65283 = P15_34787; ({ const Value t65284[] = {l_34802, ({ const Value t65285[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_34788, undefined, t65285, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_34787, NM(302), SITE(40139))))))}; invoke(t65283, NM(210), SITE(40140), t65284, uint32_t(3)); }); });
}
(void)({ const Value t65286 = P15_34787; ({ const Value t65287[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t65288[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_34788, undefined, t65288, uint32_t(1)); }), Value(false)}; invoke(t65286, NM(562), SITE(40141), t65287, uint32_t(3)); }); });
(void)({ const Value t65289 = P15_34787; ({ const Value t65290[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t65291[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_34788, undefined, t65291, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_34787, NM(302), SITE(40142))))))}; invoke(t65289, NM(210), SITE(40143), t65290, uint32_t(3)); }); });
if ((std::fabs(x_34799) < 160.0)) {
{ double e_34805 = 0.0;
for (; (e_34805 < 4.0); (e_34805 = (e_34805 + 1.0))) {
(void)({ double t65294 = (x_34799 - ((dir_34797 * e_34805) * 20.2)); bool t65295 = (e_34805 == 0.0); bool t65296 = (e_34805 == 3.0); f3969(K2_34784, Q6_34794, t65294, dir_34797, t65295, t65296, ({ const Value t65293[] = {s2_34791, Value(4.0)}; call(G.mod2_3958, undefined, t65293, uint32_t(2)); })); });
} }
}
Value poles3_34801 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t65297 = P15_34787; ({ const Value t65298[] = {({ Arr* t65299 = array(3); spread(t65299, ({ const Value t65300 = poles3_34801; ({ const Value t65301[] = {Value(function(w3968, "", 1, {}, 2))}; invoke(t65300, NM(16), SITE(40144), t65301, uint32_t(1)); }); })); t65299->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t65299->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t65299}; }), ({ const Value t65302[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_34788, undefined, t65302, uint32_t(1)); }), Value(1.0)}; invoke(t65297, NM(210), SITE(40145), t65298, uint32_t(3)); }); });
for (Walk t65303(listed({Value((-1.0)), Value(1.0)})); t65303.next();) { Value d_34807 = t65303.now();
{
double a2_34808 = (num(d_34807) * 5.4);
(void)({ const Value t65304 = P15_34787; ({ const Value t65305[] = {Value((a2_34808 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t65306[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34788, undefined, t65306, uint32_t(1)); })}; invoke(t65304, NM(476), SITE(40146), t65305, uint32_t(5)); }); });
{ double e_34815 = 0.0;
for (; (e_34815 < 4.0); (e_34815 = (e_34815 + 1.0))) {
(void)({ const Value t65308 = P15_34787; ({ const Value t65309[] = {Value((a2_34808 - 0.09)), Value((0.4 + (e_34815 * 0.9))), Value(0.18), Value(0.42), ({ const Value t65310[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34788, undefined, t65310, uint32_t(1)); }), Value(false)}; invoke(t65308, NM(476), SITE(40147), t65309, uint32_t(6)); }); });
} }
(void)({ const Value t65311 = P15_34787; ({ const Value t65312[] = {listed({listed({listed({Value((a2_34808 - 0.8)), Value(4.4)}), listed({Value((a2_34808 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_34808 - 0.8)), Value(3.4)}), listed({Value((a2_34808 + 0.8)), Value(4.4)})})}), ({ const Value t65313[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34788, undefined, t65313, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_34787, NM(302), SITE(40148))))))}; invoke(t65311, NM(210), SITE(40149), t65312, uint32_t(3)); }); });
(void)({ const Value t65314 = P15_34787; ({ const Value t65315[] = {Value((a2_34808 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t65316[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_34788, undefined, t65316, uint32_t(1)); })}; invoke(t65314, NM(476), SITE(40150), t65315, uint32_t(5)); }); });
for (Walk t65317(listed({Value((-0.5)), Value(0.5)})); t65317.next();) { Value u_34816 = t65317.now();
{
Value hot3_34817 = ({ const Value t65319 = on14_34796; !truthy(t65319) ? t65319 : Value(({ double t65318 = double(i32(std::floor((num(get(K2_34784, NM(502), SITE(40151))) * 1.7))) & i32(1.0)); (t65318 == (less(u_34816, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t65320 = P15_34787; ({ const Value t65321[] = {add(Value(a2_34808), u_34816), Value(2.75), Value(0.18), (truthy(hot3_34817) ? ({ const Value t65322 = K2_34784; ({ const Value t65323[] = {G.RED17_3888}; invoke(t65322, NM(555), SITE(40152), t65323, uint32_t(1)); }); }) : ({ const Value t65324[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_34788, undefined, t65324, uint32_t(1)); })), Value(false)}; invoke(t65320, NM(349), SITE(40153), t65321, uint32_t(5)); }); });
if (truthy(hot3_34817)) {
(void)({ const Value t65325[] = {K2_34784, ({ const Value t65326 = P15_34787; ({ const Value t65327[] = {add(Value(a2_34808), u_34816)}; invoke(t65326, NM(477), SITE(40154), t65327, uint32_t(1)); }); }), ({ const Value t65328 = P15_34787; ({ const Value t65329[] = {Value(2.75)}; invoke(t65328, NM(560), SITE(40155), t65329, uint32_t(1)); }); }), Value((2.2 * num(get(P15_34787, NM(302), SITE(40156))))), G.RED17_3888, Value(0.5)}; call(G.glow3_3175, undefined, t65325, uint32_t(6)); });
}
}
}
double an2_34809 = ((1.0 - low9_34800) * 1.45); double L__34810 = 4.8; double px3_34811 = (a2_34808 - (num(d_34807) * 0.1)); double ex_34812 = (px3_34811 - ((num(d_34807) * L__34810) * std::cos(an2_34809))); double ey_34813 = (1.0 + (L__34810 * std::sin(an2_34809)));
(void)({ const Value t65330 = P15_34787; ({ const Value t65331[] = {listed({listed({listed({Value(px3_34811), Value(1.0)}), listed({Value(ex_34812), Value(ey_34813)})})}), ({ const Value t65332[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34788, undefined, t65332, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34787, NM(302), SITE(40157))))))}; invoke(t65330, NM(210), SITE(40158), t65331, uint32_t(3)); }); });
Value l_34814 = Value(array());
{ double e_34818 = 0.0;
for (; (e_34818 < 5.0); (e_34818 = (e_34818 + 1.0))) {
(void)({ const Value t65334 = l_34814; ({ const Value t65335[] = {listed({listed({({ const Value t65336[] = {Value(px3_34811), Value(ex_34812), Value(((e_34818 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65336, uint32_t(3)); }), ({ const Value t65337[] = {Value(1.0), Value(ey_34813), Value(((e_34818 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65337, uint32_t(3)); })}), listed({({ const Value t65338[] = {Value(px3_34811), Value(ex_34812), Value(((e_34818 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65338, uint32_t(3)); }), ({ const Value t65339[] = {Value(1.0), Value(ey_34813), Value(((e_34818 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65339, uint32_t(3)); })})})}; invoke(t65334, NM(2), SITE(40159), t65335, uint32_t(1)); }); });
} }
(void)({ const Value t65340 = P15_34787; ({ const Value t65341[] = {l_34814, ({ const Value t65342[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34788, undefined, t65342, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34787, NM(302), SITE(40160))))))}; invoke(t65340, NM(210), SITE(40161), t65341, uint32_t(3)); }); });
}
}
(void)({ const Value t65343 = P15_34787; ({ const Value t65344[] = {TX(2532), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t65343, NM(39), SITE(40162), t65344, uint32_t(5)); }); });
if (truthy(({ const Value t65347 = on14_34796; !truthy(t65347) ? t65347 : Value(less(({ const Value t65345 = T6_34786; ({ const Value t65346[] = {Value(6.0)}; invoke(t65345, NM(61), SITE(40163), t65346, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t65348[] = {K2_34784, add(get(i_34785, NM(103), SITE(40164)), Value(3.0)), Value((num(get(i_34785, NM(493), SITE(40165))) - 1.0)), Value(2.0), s2_34791, Value(3.0)}; call(G.crowd3_4014, undefined, t65348, uint32_t(6)); });
(void)G.goes_4016;
}
}
return undefined;
}
Value w3967(const Call& c) { (void)c;  return Value(f3967(c[0], c[1], c[2])); }
// kombinat 124740
Value f3975(Value K2_34897, Value i_34898, Value T6_34899) { Globals& G = *now_; 
Value P15_34900 = ({ const Value t65664[] = {K2_34897, T6_34899}; call(G.at10_4012, undefined, t65664, uint32_t(2)); }); Value q2_34901 = get(T6_34899, NM(559), SITE(40348)); const Value t65665 = K2_34897; needObject(t65665); Value L5_34902 = get(t65665, NM(207), SITE(40349)); double n3_34903 = 9.0; Value st6_34904 = ({ const Value t65666 = T6_34899; ({ const Value t65667[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t65666, NM(559), SITE(40350), t65667, uint32_t(1)); }); });
(void)({ const Value t65668[] = {K2_34897, P15_34900, Value(190.0), T6_34899}; call(G.quay3_4025, undefined, t65668, uint32_t(4)); });
{ double e_34907 = 0.0;
for (; (e_34907 < 7.0); (e_34907 = (e_34907 + 1.0))) {
{
double a2_34908 = ({ double t65672 = ((-150.0) + (e_34907 * 22.0)); (t65672 + (6.0 * num(({ const Value t65670 = T6_34899; ({ const Value t65671[] = {Value(e_34907)}; invoke(t65670, NM(61), SITE(40351), t65671, uint32_t(1)); }); })))); });
(void)({ const Value t65673 = P15_34900; ({ const Value t65674[] = {Value(a2_34908), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t65675 = T6_34899; ({ const Value t65676[] = {Value((20.0 + e_34907))}; invoke(t65675, NM(61), SITE(40352), t65676, uint32_t(1)); }); }))))), ({ const Value t65677[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_34901, undefined, t65677, uint32_t(1)); })}; invoke(t65673, NM(476), SITE(40353), t65674, uint32_t(5)); }); });
}
} }
{ double e_34909 = 0.0;
for (; (e_34909 < 6.0); (e_34909 = (e_34909 + 1.0))) {
{
double a2_34910 = (14.0 + (e_34909 * 21.0)); double h4_34911 = (34.0 + (40.0 * num(({ const Value t65679 = T6_34899; ({ const Value t65680[] = {Value((40.0 + e_34909))}; invoke(t65679, NM(61), SITE(40354), t65680, uint32_t(1)); }); }))));
(void)({ const Value t65681 = P15_34900; ({ const Value t65682[] = {Value(a2_34910), Value(0.0), Value(5.0), Value(h4_34911), st6_34904}; invoke(t65681, NM(476), SITE(40355), t65682, uint32_t(5)); }); });
(void)({ const Value t65683 = P15_34900; ({ const Value t65684[] = {({ const Value t65685 = global(NM(122), SITE(40356)); ({ const Value t65686[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3976, "", 2, {Value(a2_34910), Value(h4_34911)}, 2))}; invoke(t65685, NM(123), SITE(40357), t65686, uint32_t(2)); }); }), st6_34904, Value(1.0)}; invoke(t65683, NM(210), SITE(40358), t65684, uint32_t(3)); }); });
}
} }
Value l_34905 = Value(array());
{ double e_34914 = 0.0;
for (; (e_34914 < 14.0); (e_34914 = (e_34914 + 1.0))) {
(void)({ const Value t65688 = l_34905; ({ const Value t65689[] = {listed({listed({Value((10.0 + (e_34914 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_34914 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_34914 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65690 = T6_34899; ({ const Value t65691[] = {Value((60.0 + e_34914))}; invoke(t65690, NM(61), SITE(40359), t65691, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_34914 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65692 = T6_34899; ({ const Value t65693[] = {Value((60.0 + e_34914))}; invoke(t65692, NM(61), SITE(40360), t65693, uint32_t(1)); }); })))))})})}; invoke(t65688, NM(2), SITE(40361), t65689, uint32_t(2)); }); });
} }
(void)({ const Value t65694 = P15_34900; ({ const Value t65695[] = {l_34905, st6_34904, Value(1.1)}; invoke(t65694, NM(210), SITE(40362), t65695, uint32_t(3)); }); });
for (Walk t65696(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t65696.next();) { const Value t65697 = listOf(t65696.now()); Value a2_34915 = element(t65697, 0.0); Value h4_34916 = element(t65697, 1.0); Value red_34917 = element(t65697, 2.0);
{
(void)({ const Value t65698 = P15_34900; ({ const Value t65699[] = {listed({listed({Value((num(a2_34915) - 3.4)), Value(0.0)}), listed({Value((num(a2_34915) - 2.0)), h4_34916}), listed({add(a2_34915, Value(2.0)), h4_34916}), listed({add(a2_34915, Value(3.4)), Value(0.0)})}), ({ const Value t65700[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_34901, undefined, t65700, uint32_t(1)); })}; invoke(t65698, NM(562), SITE(40363), t65699, uint32_t(2)); }); });
if (truthy(red_34917)) {
{ double e_34918 = 0.0;
for (; (e_34918 < 4.0); (e_34918 = (e_34918 + 1.0))) {
(void)({ const Value t65702 = P15_34900; ({ const Value t65703[] = {Value(({ double t65704 = (num(a2_34915) - 2.8); (t65704 + (0.16 * e_34918)); })), Value((num(h4_34916) * (0.32 + (e_34918 * 0.19)))), Value((5.4 - (0.3 * e_34918))), Value((num(h4_34916) * 0.09)), ({ const Value t65705[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_34901, undefined, t65705, uint32_t(1)); }), Value(false)}; invoke(t65702, NM(476), SITE(40364), t65703, uint32_t(6)); }); });
} }
}
(void)({ const Value t65706[] = {K2_34897, P15_34900, a2_34915, h4_34916, Value(5.0), Value(60.0), Value(0.8), a2_34915}; call(G.steam_3953, undefined, t65706, uint32_t(8)); });
if ((less(({ const Value t65707[] = {K2_34897}; call(G.eve3_3904, undefined, t65707, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K2_34897, NM(502), SITE(40365))) * 2.2)), a2_34915))) > 0.0))) {
(void)({ const Value t65708 = T6_34899; ({ const Value t65709[] = {({ const Value t65710 = P15_34900; ({ const Value t65711[] = {a2_34915}; invoke(t65710, NM(477), SITE(40366), t65711, uint32_t(1)); }); }), ({ const Value t65712 = P15_34900; ({ const Value t65713[] = {h4_34916}; invoke(t65712, NM(560), SITE(40367), t65713, uint32_t(1)); }); }), Value(2.0), G.RED17_3888}; invoke(t65708, NM(66), SITE(40368), t65709, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t65714[] = {K2_34897}; call(G.eve3_3904, undefined, t65714, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_34919 = Value(array());
{ double e_34920 = 0.0;
for (; (e_34920 < 90.0); (e_34920 = (e_34920 + 1.0))) {
(void)({ const Value t65716 = pts3_34919; ({ const Value t65717[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t65718 = T6_34899; ({ const Value t65719[] = {Value((100.0 + e_34920))}; invoke(t65718, NM(61), SITE(40369), t65719, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t65720 = T6_34899; ({ const Value t65721[] = {Value((200.0 + e_34920))}; invoke(t65720, NM(61), SITE(40370), t65721, uint32_t(1)); }); })), 2.4))))})}; invoke(t65716, NM(2), SITE(40371), t65717, uint32_t(1)); }); });
} }
(void)({ const Value t65722[] = {K2_34897, P15_34900, pts3_34919, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t65723[] = {K2_34897}; call(G.eve3_3904, undefined, t65723, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_3234, undefined, t65722, uint32_t(6)); });
}
}
double fl_34906 = (6.0 + (2.0 * num(({ const Value t65724[] = {Value(3.0), Value(9.0), Value((num(get(K2_34897, NM(502), SITE(40372))) * 3.0))}; call(G.noise_269, undefined, t65724, uint32_t(3)); }))));
(void)({ const Value t65725 = P15_34900; ({ const Value t65726[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_34906 * 0.6))), Value((-60.0)), Value((58.0 + fl_34906))}), listed({Value((-57.6)), Value((58.0 + (fl_34906 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t65727 = K2_34897; ({ const Value t65728[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t65727, NM(555), SITE(40373), t65728, uint32_t(2)); }); })}; invoke(t65725, NM(747), SITE(40374), t65726, uint32_t(2)); }); });
(void)({ const Value t65729 = P15_34900; ({ const Value t65730[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st6_34904, Value(1.4)}; invoke(t65729, NM(210), SITE(40375), t65730, uint32_t(3)); }); });
if (less(({ const Value t65731[] = {K2_34897}; call(G.eve3_3904, undefined, t65731, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t65732[] = {K2_34897, ({ const Value t65733 = P15_34900; ({ const Value t65734[] = {Value((-60.0))}; invoke(t65733, NM(477), SITE(40376), t65734, uint32_t(1)); }); }), ({ const Value t65735 = P15_34900; ({ const Value t65736[] = {Value(62.0)}; invoke(t65735, NM(560), SITE(40377), t65736, uint32_t(1)); }); }), Value((30.0 * num(get(P15_34900, NM(302), SITE(40378))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t65737[] = {K2_34897}; call(G.eve3_3904, undefined, t65737, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t65732, uint32_t(6)); });
}
return undefined;
}
Value w3975(const Call& c) { (void)c;  return Value(f3975(c[0], c[1], c[2])); }
// away3 129514
bool f4104(double X_35922, Value gone2_35920, double G22_35901) { 
return (std::fabs((X_35922 - num(gone2_35920))) < (G22_35901 * 1.2));
}
// function 129830
Value w4165(const Call& c) { (void)c;     Value e_36191 = c[0]; 
return get(get(e_36191, NM(1195), SITE(41918)), NM(61), SITE(41919));
}
// function 130020
Value w4201(const Call& c) { (void)c;   const Value C7_36420 = c.fn->held_()[0];  Value c2_36440 = c[0]; 
return ({ const Value t68420 = c2_36440; ({ const Value t68421[] = {Value(function(w4202, "", 2, {C7_36420}, 2))}; invoke(t68420, NM(16), SITE(42204), t68421, uint32_t(1)); }); });
}
// function 130653
Value w4317(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37330 = c.fn->held_()[0]; Box* a2_37343 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value list5_37333 = c.fn->held_()[2];  Value d_37350 = c[0]; 
return ({ const Value t69930[] = {w_37330, add(a2_37343->v, Value(5.0)), list5_37333, d_37350}; call(G.deckOn_1809, undefined, t69930, uint32_t(4)); });
}
// function 131404
Value w4358(const Call& c) { (void)c;   const Value ro_37663 = c.fn->held_()[0];  Value p2_37688 = c[0]; 
return add(f4353(p2_37688), Value(0.4));
}
// function 131908
Value w4375(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_37760 = c.fn->held_()[0]; const Value at19_37766 = c.fn->held_()[1]; const Value wall6_37765 = c.fn->held_()[2]; const double l_37771 = num(c.fn->held_()[3]); const Value r4_37772 = c.fn->held_()[4]; const double am_37777 = num(c.fn->held_()[5]); const double side__37779 = num(c.fn->held_()[6]); const double SPRING_37778 = num(c.fn->held_()[7]); const double sd_37764 = num(c.fn->held_()[8]); const Value L5_37754 = c.fn->held_()[9];  const Value t70700 = listOf(c[0]); Value y02_37807 = element(t70700, 0.0); Value y12_37808 = element(t70700, 1.0); Value i_37809 = c[1]; 

if (less(y02_37807, Value((5.7 + (num(get(B14_37760, NM(1829), SITE(43648))) * 0.5))), 3)) {
{
(void)f4376(l_37771, r4_37772, 0.0, B14_37760, i_37809, at19_37766, y02_37807, y12_37808, wall6_37765, sd_37764, L5_37754);
return undefined;
}
}
(void)f4376(l_37771, Value((am_37777 - side__37779)), 0.0, B14_37760, i_37809, at19_37766, y02_37807, y12_37808, wall6_37765, sd_37764, L5_37754);
(void)f4376((am_37777 + side__37779), r4_37772, 40.0, B14_37760, i_37809, at19_37766, y02_37807, y12_37808, wall6_37765, sd_37764, L5_37754);
if (less(y12_37808, Value(SPRING_37778), 2)) {
return undefined;
}
double m4_37811 = Jmax(12.0, (Jround((((2.0 * side__37779) / num(get(B14_37760, NM(1104), SITE(43649)))) / 2.0)) * 2.0));
{ double k_37822 = 0.0;
for (; (k_37822 < m4_37811); (k_37822 = (k_37822 + 1.0))) {
{
Value a2_37823 = f4377(k_37822, m4_37811, am_37777, side__37779, SPRING_37778, B14_37760); Value b_37824 = f4377((k_37822 + 1.0), m4_37811, am_37777, side__37779, SPRING_37778, B14_37760); Value ya_37825 = ({ const Value t70702[] = {element(a2_37823, 1.0), y02_37807, y12_37808}; call(G.clamp4_264, undefined, t70702, uint32_t(3)); }); Value yb_37826 = ({ const Value t70703[] = {element(b_37824, 1.0), y02_37807, y12_37808}; call(G.clamp4_264, undefined, t70703, uint32_t(3)); });
if ((Jmin(num(ya_37825), num(yb_37826)) >= (num(y12_37808) - 0.001))) {
continue;
}
(void)({ Value t70710 = ({ const Value t70704[] = {element(a2_37823, 0.0), ya_37825}; call(at19_37766, undefined, t70704, uint32_t(2)); }); Value t70711 = ({ const Value t70705[] = {element(b_37824, 0.0), yb_37826}; call(at19_37766, undefined, t70705, uint32_t(2)); }); Value t70712 = ({ const Value t70706[] = {element(b_37824, 0.0), y12_37808}; call(at19_37766, undefined, t70706, uint32_t(2)); }); Value t70713 = ({ const Value t70707[] = {element(a2_37823, 0.0), y12_37808}; call(at19_37766, undefined, t70707, uint32_t(2)); }); f4373(t70710, t70711, t70712, t70713, ({ double t70709 = (60.0 + double(i32(({ double t70708 = k_37822; (t70708 + double(i32(num(i_37809)) & i32(1.0))); })) >> (u32(((m4_37811 > 12.0) ? 0.0 : 1.0)) & 31))); f4372(wall6_37765, i_37809, t70709, (num(add(y02_37807, y12_37808)) / 2.0), B14_37760, sd_37764); }), L5_37754); });
}
} }
return undefined;
}
// p0 131975
Value f4380(Value e_37871, Value side8_37866, Value w_37759, Value C7_37761, Value sc_37753, Value m3_37757, Value dir_37758, Value out10_37755) { Globals& G = *now_; 
Value p_37872 = f4369(e_37871, C7_37761, sc_37753, m3_37757, dir_37758, out10_37755); Value g_37873 = (less(side8_37866, Value(0.0), 0) ? get(p_37872, NM(1784), SITE(43656)) : get(p_37872, NM(1785), SITE(43657))); Value d_37874 = ({ const Value t70783[] = {e_37871}; call(G.wing3_4343, undefined, t70783, uint32_t(1)); }); double h4_37875 = ({ double t70787 = Jmax((-0.1), ({ Value t70785 = ({ Value t70784 = get(p_37872, NM(103), SITE(43658)); f4364(w_37759, t70784, d_37874, get(p_37872, NM(542), SITE(43659)), side8_37866); }); (num(t70785) - num(get(p_37872, NM(542), SITE(43660)))); })); (t70787 + (0.3 * num(({ const Value t70786[] = {e_37871, Value((-G.RUN3_4334)), Value((-13.0))}; call(G.ease_267, undefined, t70786, uint32_t(3)); })))); });
return made(SHAPE(676), {p_37872, Value((num(side8_37866) * num(add(g_37873, d_37874)))), Value(Jmin(h4_37875, (G.TOP6_4335 + 0.75)))});
}
// function 134583
Value w4454(const Call& c) { (void)c;   const Value q2_38463 = c.fn->held_()[0]; const Value L5_38461 = c.fn->held_()[1]; const Value out10_38460 = c.fn->held_()[2]; const Value R6_38462 = c.fn->held_()[3];  Value i_38494 = c[0]; Value X_38495 = c[1]; Value h4_38496 = c[2]; 
if (({ Value t71796 = ({ const Value t71795[] = {Value(0.0)}; call(h4_38496, undefined, t71795, uint32_t(1)); }); less(t71796, Value((equal(q2_38463, TX(53)) ? 0.75 : 0.2)), 0); })) {
{
Value o_38497 = ({ Value t71798 = add(L5_38461, Value(1.0)); add(t71798, Value((7.0 * num(({ const Value t71797[] = {Value(1.0)}; call(h4_38496, undefined, t71797, uint32_t(1)); }))))); }); Value l_38498 = Value(array());
{ double k_38499 = 0.0;
for (; (k_38499 < 4.0); (k_38499 = (k_38499 + 1.0))) {
(void)({ const Value t71800 = l_38498; ({ const Value t71801[] = {listed({add(X_38495, Value(({ double t71803 = k_38499; (t71803 * (1.0 + (2.0 * num(({ const Value t71802[] = {Value(2.0)}; call(h4_38496, undefined, t71802, uint32_t(1)); }))))); }))), add(o_38497, Value(((num(({ const Value t71804[] = {Value(3.0), Value(k_38499)}; call(h4_38496, undefined, t71804, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t71800, NM(2), SITE(44152), t71801, uint32_t(1)); }); });
} }
(void)({ const Value t71805 = out10_38460; ({ const Value t71806[] = {made(SHAPE(684), {l_38498, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t71805, NM(2), SITE(44153), t71806, uint32_t(1)); }); });
}
}
if (({ Value t71808 = ({ const Value t71807[] = {Value(4.0)}; call(h4_38496, undefined, t71807, uint32_t(1)); }); less(t71808, Value((equal(q2_38463, TX(53)) ? 0.22 : 0.3)), 0); })) {
{
double w_38500 = (1.1 + (1.5 * num(({ const Value t71809[] = {Value(7.0)}; call(h4_38496, undefined, t71809, uint32_t(1)); })))); double k_38501 = (3.5 + (6.0 * num(({ const Value t71810[] = {Value(8.0)}; call(h4_38496, undefined, t71810, uint32_t(1)); })))); bool far8_38502 = less(({ const Value t71811[] = {Value(5.0)}; call(h4_38496, undefined, t71811, uint32_t(1)); }), Value(0.5), 0); Value o_38503 = ({ Value t71814 = (far8_38502 ? add(L5_38461, Value(0.45)) : Value((-1.45))); add(t71814, Value(({ double t71813 = ((num((far8_38502 ? Value(((-2.25) - num(L5_38461))) : add(R6_38462, Value(1.0)))) - 0.45) - w_38500); (t71813 * num(({ const Value t71812[] = {Value(9.0)}; call(h4_38496, undefined, t71812, uint32_t(1)); }))); }))); }); double v_38504 = (less(({ const Value t71815[] = {Value(6.0)}; call(h4_38496, undefined, t71815, uint32_t(1)); }), Value(0.6), 0) ? 0.84 : 1.09); Value p_38506 = listed({listed({add(X_38495, Value(f4455(0.0, h4_38496))), add(o_38503, Value(f4455(1.0, h4_38496)))}), listed({add(X_38495, Value((k_38501 * 0.46))), add(o_38503, Value((f4455(2.0, h4_38496) * 0.6)))}), listed({({ Value t71816 = add(X_38495, Value(k_38501)); add(t71816, Value(f4455(3.0, h4_38496))); }), add(o_38503, Value(f4455(4.0, h4_38496)))}), listed({({ Value t71817 = add(add(X_38495, Value(k_38501)), Value(0.3)); add(t71817, Value(f4455(5.0, h4_38496))); }), ({ Value t71818 = add(o_38503, Value(w_38500)); add(t71818, Value(f4455(6.0, h4_38496))); })}), listed({add(X_38495, Value((k_38501 * 0.6))), ({ Value t71819 = add(o_38503, Value(w_38500)); add(t71819, Value((f4455(7.0, h4_38496) * 0.6))); })}), listed({({ Value t71820 = add(X_38495, Value(0.25)); add(t71820, Value(f4455(8.0, h4_38496))); }), ({ Value t71821 = add(o_38503, Value(w_38500)); add(t71821, Value(f4455(9.0, h4_38496))); })})});
(void)({ const Value t71822 = out10_38460; ({ const Value t71823[] = {made(SHAPE(683), {p_38506, listed({Value(v_38504), Value(v_38504), Value(v_38504)})}), made(SHAPE(684), {({ Arr* t71824 = array(2); spread(t71824, p_38506); t71824->push(element(p_38506, 0.0)); Value{t71824}; }), Value(0.05), listed({Value(0.66), Value(0.66), Value(0.67)})})}; invoke(t71822, NM(2), SITE(44154), t71823, uint32_t(2)); }); });
}
}
return undefined;
}
// g 134708
Value w4479(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38653 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_38654 = c.fn->held_()[1];  Value e_38659 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t71954 = array(4); t71954->push(i_38653->v); t71954->push(j_38654); t71954->push(Value(661.0)); spread(t71954, e_38659); const Value t71954r = call(G.hash_268, undefined, t71954->a, uint32_t(t71954->n)); keep(t71954); t71954r; })) - 0.5)));
}
// function 134767
Value w4485(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value R6_38462 = c.fn->held_()[1]; const Value out10_38460 = c.fn->held_()[2];  Value i_38698 = c[0]; Value X_38699 = c[1]; Value h4_38700 = c[2]; 
for (Walk t71996(listed({listed({L5_38461, Value(0.0)}), listed({R6_38462, Value(1.0)})})); t71996.next();) { const Value t71997 = listOf(t71996.now()); Value e_38701 = element(t71997, 0.0); Value j_38702 = element(t71997, 1.0);
if (less(({ const Value t71998[] = {j_38702}; call(h4_38700, undefined, t71998, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_38703 = ({ double t72000 = (0.5 + (1.5 * num(({ const Value t71999[] = {j_38702, Value(1.0)}; call(h4_38700, undefined, t71999, uint32_t(2)); })))); (t72000 * (less(e_38701, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_38704 = (5.0 + (9.0 * num(({ const Value t72001[] = {j_38702, Value(2.0)}; call(h4_38700, undefined, t72001, uint32_t(2)); }))));
for (Walk t72002(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t72002.next();) { const Value t72003 = listOf(t72002.now()); Value k_38705 = element(t72003, 0.0); Value q3_38706 = element(t72003, 1.0);
(void)({ const Value t72004 = out10_38460; ({ const Value t72005[] = {made(SHAPE(682), {listed({listed({X_38699, e_38701}), listed({add(X_38699, Value((l_38704 * num(k_38705)))), e_38701}), listed({add(X_38699, Value(((l_38704 * num(k_38705)) * 0.7))), add(e_38701, Value(((w_38703 * num(k_38705)) * 0.8)))}), listed({add(X_38699, Value(((l_38704 * num(k_38705)) * 0.35))), add(e_38701, Value((w_38703 * num(k_38705))))})}), ({ const Value t72006[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_38706))))}; call(G.dim10_4378, undefined, t72006, uint32_t(2)); })})}; invoke(t72004, NM(2), SITE(44178), t72005, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t72007[] = {Value(5.0)}; call(h4_38700, undefined, t72007, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t72010 = ((-5.0) + (6.0 * num(({ const Value t72008[] = {Value(6.0)}; call(h4_38700, undefined, t72008, uint32_t(1)); })))); double t72011 = (3.0 + (3.0 * num(({ const Value t72009[] = {Value(7.0)}; call(h4_38700, undefined, t72009, uint32_t(1)); })))); f4448(X_38699, Value(t72010), t72011, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_38460); });
}
return undefined;
}
// function 137608
Value w4610(const Call& c) { (void)c;   const Value ys_39630 = c.fn->held_()[0];  Value y_39645 = c[0]; Value i_39646 = c[1]; 
return Value((!truthy(i_39646) || ((num(y_39645) - num(element(ys_39630, (num(i_39646) - 1.0)))) > 1.6)));
}
// function 137807
Value w4662(const Call& c) { (void)c;     Value a2_39918 = c[0]; Value b_39919 = c[1]; 
return Value(({ Value t74209 = element(a2_39918, 0.0); (num(t74209) - num(element(b_39919, 0.0))); }));
}
// dl 138253
double f4730(Value x_40314, Value b_40315, double sn_40281, Value sg_40271, double cs2_40280) { 
return ({ double t74816 = (num(x_40314) * sn_40281); (t74816 + (num((less(sg_40271, Value(0.0), 0) ? Value((-num(b_40315))) : b_40315)) * cs2_40280)); });
}
// tone3 138689
Value w4782(const Call& c) { (void)c;     Value q2_40628 = c[0]; 
return q2_40628;
}
// bone2 138696
Value f4783(Value l_40635, double T6_40636, Value col_40637, Value tone3_40627, double w_40630, Value c2_40624) { Globals& G = *now_; 
for (Walk t75363(listed({listed({({ const Value t75365[] = {G.DARK10_4556}; call(tone3_40627, undefined, t75365, uint32_t(1)); }), Value((T6_40636 + (w_40630 * 1.6)))}), listed({col_40637, Value(T6_40636)})})); t75363.next();) { const Value t75364 = listOf(t75363.now()); Value a2_40638 = element(t75364, 0.0); Value b_40639 = element(t75364, 1.0);
{
(void)({ const Value t75366 = a2_40638; set(c2_40624, NM(289), t75366, SITE(46864)); t75366; });
(void)({ const Value t75367 = b_40639; set(c2_40624, NM(290), t75367, SITE(46865)); t75367; });
(void)({ const Value t75368 = c2_40624; invoke(t75368, NM(119), SITE(46866), nullptr, uint32_t(0)); });
(void)({ const Value t75369 = l_40635; ({ const Value t75370[] = {Value(function(w4784, "", 2, {c2_40624}, 2))}; invoke(t75369, NM(21), SITE(46867), t75370, uint32_t(1)); }); });
(void)({ const Value t75371 = c2_40624; invoke(t75371, NM(291), SITE(46868), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 140031
Value w4885(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_41282 = c.fn->held_()[0];  Value v_41307 = c[0]; 
return ({ const Value t76729[] = {add(v_41307, Value((0.25 * num(({ const Value t76730 = get(get(get(A3_41282, NM(1195), SITE(47689)), NM(207), SITE(47690)), NM(65), SITE(47691)); truthy(t76730) ? t76730 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76729, uint32_t(3)); });
}
// deck3 140478
Value f4940(Value sc_41704, Value L5_41705, Value at19_41706, Value out10_41707, Value q2_41708) { Globals& G = *now_; 
Value w_41709 = get(sc_41704, NM(4), SITE(48043)); double S44_41710 = 34.0; double H7_41711 = 13.0; Value S03_41712 = get(out10_41707, NM(103), SITE(48044)); Value S110_41713 = add(S03_41712, get(out10_41707, NM(85), SITE(48045))); Value kept17_41714 = ({ const Value t77258 = sc_41704; Value t77257 = get(t77258, NM(1939), SITE(48046)); if (!truthy(t77257)) { t77257 = construct(global(NM(679), SITE(48048)), nullptr, uint32_t(0)); set(t77258, NM(1939), t77257, SITE(48047)); } t77257; });
Value runs5_41715 = ({ const Value t77259 = kept17_41714; ({ const Value t77260[] = {get(q2_41708, NM(60), SITE(48049))}; invoke(t77259, NM(75), SITE(48050), t77260, uint32_t(1)); }); });
if (!truthy(runs5_41715)) {
{
(void)(runs5_41715 = Value(array()));
Value list5_41716 = ({ const Value t77261 = w_41709; ({ const Value t77262[] = {Value((num(get(q2_41708, NM(60), SITE(48051))) - 200.0)), add(get(q2_41708, NM(129), SITE(48052)), Value(200.0))}; invoke(t77261, NM(100), SITE(48053), t77262, uint32_t(2)); }); }); Value K2_41717 = made(SHAPE(734), {w_41709, Value(function(w4941, "clearOf", 2, {list5_41716}, 2))});
Value a2_41718 = null;
{ double X_41721 = (std::floor((num(get(q2_41708, NM(60), SITE(48054))) / S44_41710)) * S44_41710);
for (; ({ double t77264 = X_41721; less(Value(t77264), add(get(q2_41708, NM(129), SITE(48055)), Value(S44_41710)), 2); }); (void)(X_41721 = (X_41721 + S44_41710))) {
{
Value on14_41722 = ({ const Value t77265[] = {K2_41717, Value((X_41721 + (S44_41710 / 2.0)))}; call(G.deckAt_3994, undefined, t77265, uint32_t(2)); });
if (truthy(({ const Value t77266 = on14_41722; !truthy(t77266) ? t77266 : Value(equal(a2_41718, null)); }))) {
(void)(a2_41718 = Value(X_41721));
}
if ((!truthy(on14_41722) && !equal(a2_41718, null))) {
{
if ((({ double t77267 = X_41721; (t77267 - num(a2_41718)); }) > 400.0)) {
(void)({ const Value t77268 = runs5_41715; ({ const Value t77269[] = {listed({a2_41718, Value(X_41721)})}; invoke(t77268, NM(2), SITE(48056), t77269, uint32_t(1)); }); });
}
(void)(a2_41718 = null);
}
}
}
} }
if (less(get(kept17_41714, NM(111), SITE(48057)), Value(20.0), 1)) {
(void)({ const Value t77270 = kept17_41714; invoke(t77270, NM(530), SITE(48058), nullptr, uint32_t(0)); });
}
(void)({ const Value t77271 = kept17_41714; ({ const Value t77272[] = {get(q2_41708, NM(60), SITE(48059)), runs5_41715}; invoke(t77271, NM(76), SITE(48060), t77272, uint32_t(2)); }); });
}
}
for (Walk t77273(runs5_41715); t77273.next();) { const Value t77274 = listOf(t77273.now()); Value a0_41723 = element(t77274, 0.0); Value b0_41724 = element(t77274, 1.0);
{
double x02_41725 = Jmax(num(a0_41723), num(S03_41712)); double x12_41726 = Jmin(num(b0_41724), num(S110_41713));
if (((x12_41726 - x02_41725) < 0.5)) {
continue;
}
Value hh_41727 = Value(function(w4942, "hh", 1, {Value(H7_41711), a0_41723, b0_41724}, 2)); Value near15_41728 = Value(function(w4943, "near15", 1, {hh_41727, Value(H7_41711), a0_41723, b0_41724}, 2)); Value far8_41729 = Value(function(w4944, "far8", 1, {}, 2)); Value low9_41730 = Value(function(w4945, "low9", 1, {hh_41727, Value(H7_41711), a0_41723, b0_41724}, 2)); Value P15_41731 = ({ const Value t77275[] = {sc_41704, out10_41707, Value(x02_41725), Value(x12_41726)}; call(G.cuts_4669, undefined, t77275, uint32_t(4)); });
{ double e_41736 = 0.0;
for (; ({ double t77277 = (e_41736 + 1.0); less(Value(t77277), lengthOf(P15_41731, SITE(48061)), 0); }); (e_41736 = (e_41736 + 1.0))) {
{
Value a2_41737 = element(P15_41731, e_41736); Value b_41738 = element(P15_41731, (e_41736 + 1.0)); Value up6_41740 = Value(function(w4947, "up6", 1, {hh_41727, Value(H7_41711), a0_41723, b0_41724}, 2));
(void)f4946(near15_41728, low9_41730, up6_41740, near15_41728, G.CEMENT2_4664, L5_41705, at19_41706, a2_41737, b_41738);
(void)({ Value t77279 = Value(function(w4948, "", 1, {near15_41728, hh_41727, Value(H7_41711), a0_41723, b0_41724}, 2)); f4946(near15_41728, up6_41740, up6_41740, t77279, ({ const Value t77278[] = {G.CEMENT2_4664, Value(1.08)}; call(G.sh2_4667, undefined, t77278, uint32_t(2)); }), L5_41705, at19_41706, a2_41737, b_41738); });
(void)({ Value t77281 = Value(function(w4949, "", 1, {near15_41728, hh_41727, Value(H7_41711), a0_41723, b0_41724}, 2)); Value t77282 = Value(function(w4950, "", 1, {near15_41728, hh_41727, Value(H7_41711), a0_41723, b0_41724}, 2)); f4946(t77281, hh_41727, up6_41740, t77282, ({ const Value t77280[] = {G.CEMENT2_4664, Value(0.7)}; call(G.sh2_4667, undefined, t77280, uint32_t(2)); }), L5_41705, at19_41706, a2_41737, b_41738); });
(void)f4946(near15_41728, hh_41727, hh_41727, far8_41729, listed({Value(96.0), Value(96.0), Value(98.0)}), L5_41705, at19_41706, a2_41737, b_41738);
(void)f4946(far8_41729, low9_41730, up6_41740, far8_41729, ({ const Value t77283[] = {G.CEMENT2_4664, Value(0.8)}; call(G.sh2_4667, undefined, t77283, uint32_t(2)); }), L5_41705, at19_41706, a2_41737, b_41738);
if (((f4945(get(a2_41737, NM(103), SITE(48062)), hh_41727, H7_41711, a0_41723, b0_41724) > 0.0) || (f4945(get(b_41738, NM(103), SITE(48063)), hh_41727, H7_41711, a0_41723, b0_41724) > 0.0))) {
(void)f4946(near15_41728, low9_41730, low9_41730, far8_41729, ({ const Value t77284[] = {G.CEMENT2_4664, Value(0.46)}; call(G.sh2_4667, undefined, t77284, uint32_t(2)); }), L5_41705, at19_41706, a2_41737, b_41738);
}
}
} }
{ double X_41750 = ((std::ceil((x02_41725 / S44_41710)) * S44_41710) + 0.0);
for (; (X_41750 < x12_41726); (void)(X_41750 = (X_41750 + S44_41710))) {
{
double h4_41751 = f4942(Value((X_41750 + (S44_41710 / 2.0))), H7_41711, a0_41723, b0_41724); Value p_41752 = ({ const Value t77286 = sc_41704; ({ const Value t77287[] = {Value(({ double t77288 = (num(S110_41713) - 0.1); Jmin(t77288, (X_41750 + (S44_41710 / 2.0))); })), out10_41707}; invoke(t77286, NM(178), SITE(48064), t77287, uint32_t(2)); }); }); double o_41753 = (f4944(p_41752) + 1.0);
if ((h4_41751 > 5.4)) {
{
(void)({ const Value t77289 = sc_41704; ({ const Value t77290[] = {L5_41705, p_41752, at19_41706, Value(o_41753), Value(1.9), Value((h4_41751 - 1.6)), Value(1.9), G.CEMENT2_4664}; invoke(t77289, NM(1097), SITE(48065), t77290, uint32_t(8)); }); });
(void)({ const Value t77291 = sc_41704; ({ const Value t77292[] = {L5_41705, p_41752, at19_41706, Value(((({ double t77293 = f4943(p_41752, hh_41727, H7_41711, a0_41723, b0_41724); (t77293 + f4944(p_41752)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_4664, Value((h4_41751 - 2.7))}; invoke(t77291, NM(1097), SITE(48066), t77292, uint32_t(9)); }); });
(void)({ const Value t77294 = sc_41704; ({ const Value t77295[] = {L5_41705, p_41752, at19_41706, Value(o_41753), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t77294, NM(1097), SITE(48067), t77295, uint32_t(8)); }); });
}
}
Value n3_41754 = ({ const Value t77296 = sc_41704; ({ const Value t77297[] = {Value(X_41750), out10_41707}; invoke(t77296, NM(178), SITE(48068), t77297, uint32_t(2)); }); }); double y_41755 = f4942(Value(X_41750), H7_41711, a0_41723, b0_41724); double z_41756 = (f4943(n3_41754, hh_41727, H7_41711, a0_41723, b0_41724) - 0.15);
(void)({ const Value t77298 = sc_41704; ({ const Value t77299[] = {L5_41705, n3_41754, at19_41706, Value(z_41756), Value(0.14), Value(7.4), Value(0.14), G.GREY4_4665, Value((y_41755 + 1.0))}; invoke(t77298, NM(1097), SITE(48069), t77299, uint32_t(9)); }); });
(void)({ const Value t77300 = sc_41704; ({ const Value t77301[] = {L5_41705, n3_41754, at19_41706, Value((z_41756 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_4665, Value((y_41755 + 8.3))}; invoke(t77300, NM(1097), SITE(48070), t77301, uint32_t(9)); }); });
(void)({ const Value t77302 = get(out10_41707, NM(197), SITE(48071)); ({ const Value t77303[] = {made(SHAPE(659), {({ const Value t77304[] = {n3_41754, Value((z_41756 + 1.3)), add(add(get(n3_41754, NM(542), SITE(48072)), Value(y_41755)), Value(8.2))}; call(at19_41706, undefined, t77304, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t77302, NM(2), SITE(48073), t77303, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 144652
Value w5173(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42459 = c.fn->held_()[0]; const Value O2_42715 = c.fn->held_()[1];  Value z_42951 = c[0]; 
return (less(z_42951, element(({ const Value t79601 = get(E2_42459, NM(889), SITE(49379)); ({ const Value t79602[] = {Value((-1.0))}; invoke(t79601, NM(81), SITE(49380), t79602, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_42459, NM(68), SITE(49378))) ? ({ const Value t79596[] = {get(E2_42459, NM(68), SITE(49375)), z_42951}; call(G.line6_4752, undefined, t79596, uint32_t(2)); }) : Value(({ Value t79600 = ({ const Value t79597[] = {get(E2_42459, NM(889), SITE(49376)), z_42951}; call(G.line6_4752, undefined, t79597, uint32_t(2)); }); Jmax(num(t79600), num(element(({ const Value t79598 = O2_42715; ({ const Value t79599[] = {Value(Jmax(1.0, num(z_42951)))}; invoke(t79598, NM(81), SITE(49377), t79599, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// pools3 147572
Value f5310(Value A3_43825, Value s2_43826, double from4_43827, double rain2_43828, Value L5_43829) { Globals& G = *now_; 
Value X_43830 = get(get(A3_43825, NM(4), SITE(49781)), NM(693), SITE(49782));
if (truthy(({ const Value t80370 = ({ const bool t80369 = !truthy(({ Value t80367; t80367 = ({ const Value t80368 = X_43830; if (t80368.none()) goto L80366; get(t80368, NM(1977), SITE(49783)); }); L80366: t80367; })); t80369 ? Value(t80369) : get(get(A3_43825, NM(4), SITE(49784)), NM(482), SITE(49785)); }); truthy(t80370) ? t80370 : get(A3_43825, NM(606), SITE(49786)); }))) {
return undefined;
}
Value l_43831 = ({ const Value t80371 = X_43830; ({ const Value t80372[] = {Value(from4_43827), add(s2_43826, Value(G.SEEN5_4882))}; invoke(t80371, NM(1977), SITE(49787), t80372, uint32_t(2)); }); }); Value f3_43832 = ({ const Value t80373 = X_43830; ({ const Value t80374[] = {Value(from4_43827), add(s2_43826, Value(G.SEEN5_4882))}; invoke(t80373, NM(1978), SITE(49788), t80374, uint32_t(2)); }); }); Value gl_43833 = get(A3_43825, NM(522), SITE(49789)); Value g_43834 = get(gl_43833, NM(127), SITE(49790)); Value T6_43835 = get(A3_43825, NM(1556), SITE(49791)); Value E2_43836 = get(A3_43825, NM(287), SITE(49792));
(void)({ const Value t80375 = l_43831; set(A3_43825, NM(1979), t80375, SITE(49793)); t80375; });
if ((!truthy(lengthOf(l_43831, SITE(49794))) && !truthy(lengthOf(f3_43832, SITE(49795))))) {
return undefined;
}
Box* n3_43837 = box(Value(0.0));


for (Walk t80376(l_43831); t80376.next();) { Value p_43867 = t80376.now();
{
Value L6_43868 = ({ Value t80377 = get(p_43867, NM(85), SITE(49796)); add(t80377, Value(G.MORE3_4886)); }); double m3_43869 = Jmax(1.0, std::ceil(({ double t80378 = (2.0 * num(L6_43868)); (t80378 / G.STEP12_4883); })));
if (({ Value t80380 = ({ Value t80379 = n3_43837->v; add(t80379, Value(((m3_43869 * 6.0) * G.V3_4885))); }); less(t80380, lengthOf(G.B13_4888, SITE(49797)), 1); })) {
break;
}
{ double i_43870 = 0.0;
for (; (i_43870 < m3_43869); (i_43870 = (i_43870 + 1.0))) {
{
double a2_43871 = ({ double t80383 = (num(get(p_43867, NM(103), SITE(49798))) - num(L6_43868)); (t80383 + (({ double t80382 = (2.0 * num(L6_43868)); (t80382 * i_43870); }) / m3_43869)); }); double b_43872 = ({ double t80385 = (num(get(p_43867, NM(103), SITE(49799))) - num(L6_43868)); (t80385 + (({ double t80384 = (2.0 * num(L6_43868)); (t80384 * (i_43870 + 1.0)); }) / m3_43869)); });
(void)({ Value t80391 = get(p_43867, NM(7), SITE(49800)); Value t80392 = ({ Value t80386 = get(p_43867, NM(4), SITE(49801)); add(t80386, Value(G.MORE3_4886)); }); Value t80393 = ({ const Value t80387 = get(A3_43825, NM(4), SITE(49802)); ({ const Value t80388[] = {Value(a2_43871)}; invoke(t80387, NM(42), SITE(49803), t80388, uint32_t(1)); }); }); Value t80394 = ({ const Value t80389 = get(A3_43825, NM(4), SITE(49804)); ({ const Value t80390[] = {Value(b_43872)}; invoke(t80389, NM(42), SITE(49805), t80390, uint32_t(1)); }); }); Value t80395 = get(p_43867, NM(485), SITE(49806)); Value t80396 = get(p_43867, NM(85), SITE(49807)); Value t80397 = get(p_43867, NM(492), SITE(49808)); Value t80398 = get(p_43867, NM(280), SITE(49809)); Value t80399 = get(p_43867, NM(280), SITE(49810)); Value t80400 = get(p_43867, NM(103), SITE(49811)); f5312(Value(a2_43871), Value(b_43872), t80391, t80392, t80393, t80394, t80395, t80396, t80397, t80398, t80399, t80400, get(p_43867, NM(129), SITE(49812)), T6_43835, E2_43836, n3_43837); });
}
} }
}
}
double low9_43840 = ((1.05 + ({ double t80401 = (1.1 * num(get(L5_43829, NM(576), SITE(49813)))); (t80401 * (1.0 - num(get(L5_43829, NM(576), SITE(49814))))); })) / 255.0);
(void)({ const Value t80402 = g_43834; ({ const Value t80403[] = {get(g_43834, NM(1980), SITE(49815))}; invoke(t80402, NM(1826), SITE(49816), t80403, uint32_t(1)); }); });
(void)({ const Value t80404 = g_43834; ({ const Value t80405[] = {Value((-1.0)), Value((-3.0))}; invoke(t80404, NM(1981), SITE(49817), t80405, uint32_t(2)); }); });
(void)({ const Value t80406 = g_43834; ({ const Value t80407[] = {Value(false)}; invoke(t80406, NM(1827), SITE(49818), t80407, uint32_t(1)); }); });
(void)({ const Value t80408 = gl_43833; ({ const Value t80409[] = {TX(2765), made(SHAPE(787), {({ const Value t80410[] = {Value((rain2_43828 * 1.6))}; call(G.clamp4_264, undefined, t80410, uint32_t(1)); }), Value((0.26 * num(get(L5_43829, NM(576), SITE(49819))))), listed({Value((num(element(get(L5_43829, NM(579), SITE(49820)), 0.0)) * low9_43840)), Value((num(element(get(L5_43829, NM(579), SITE(49821)), 1.0)) * low9_43840)), Value((num(element(get(L5_43829, NM(579), SITE(49822)), 2.0)) * low9_43840))})})}; invoke(t80408, NM(839), SITE(49823), t80409, uint32_t(2)); }); });
(void)({ const Value t80411 = gl_43833; ({ const Value t80412[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80411, NM(76), SITE(49824), t80412, uint32_t(2)); }); });
if (truthy(n3_43837->v)) {
(void)({ const Value t80413 = gl_43833; ({ const Value t80414[] = {TX(2765), G.B13_4888, n3_43837->v}; invoke(t80413, NM(1015), SITE(49825), t80414, uint32_t(3)); }); });
}
(void)(n3_43837->v = Value(0.0));
for (Walk t80415(f3_43832); t80415.next();) { Value q2_43873 = t80415.now();
{
Value w_43874 = ({ const Value t80416 = get(A3_43825, NM(4), SITE(49826)); ({ const Value t80417[] = {get(q2_43873, NM(103), SITE(49827))}; invoke(t80416, NM(497), SITE(49828), t80417, uint32_t(1)); }); }); double r4_43875 = ({ double t80419 = G.OURS_289; (t80419 - num(({ const Value t80418[] = {w_43874}; call(G.nearOf_298, undefined, t80418, uint32_t(1)); }))); }); double left_43876 = ({ double t80421 = G.OURS_289; (t80421 - num(({ const Value t80420[] = {w_43874}; call(G.farOf_299, undefined, t80420, uint32_t(1)); }))); }); double mid6_43877 = ((r4_43875 + left_43876) / 2.0); double half6_43878 = (((r4_43875 - left_43876) / 2.0) + 12.0); double a0_43879 = Jmax(num(get(q2_43873, NM(123), SITE(49829))), from4_43827); double b0_43880 = ({ Value t80422 = get(q2_43873, NM(428), SITE(49830)); Jmin(num(t80422), num(add(s2_43826, Value(G.SEEN5_4882)))); }); double m3_43881 = Jmax(1.0, std::ceil(((b0_43880 - a0_43879) / 8.0)));
if (((b0_43880 <= a0_43879) || ({ Value t80424 = ({ Value t80423 = n3_43837->v; add(t80423, Value(((m3_43881 * 6.0) * G.V3_4885))); }); less(t80424, lengthOf(G.B13_4888, SITE(49831)), 1); }))) {
continue;
}
{ double i_43882 = 0.0;
for (; (i_43882 < m3_43881); (i_43882 = (i_43882 + 1.0))) {
{
Value a2_43883 = ({ const Value t80426[] = {Value(a0_43879), Value(b0_43880), Value((i_43882 / m3_43881))}; call(G.mix3_265, undefined, t80426, uint32_t(3)); }); Value b_43884 = ({ const Value t80427[] = {Value(a0_43879), Value(b0_43880), Value(((i_43882 + 1.0) / m3_43881))}; call(G.mix3_265, undefined, t80427, uint32_t(3)); });
(void)({ Value t80434 = get(q2_43873, NM(13), SITE(49832)); Value t80435 = get(q2_43873, NM(13), SITE(49833)); double t80436 = ({ Value t80430 = get(q2_43873, NM(13), SITE(49834)); (num(t80430) - num(({ const Value t80428 = get(A3_43825, NM(4), SITE(49835)); ({ const Value t80429[] = {a2_43883}; invoke(t80428, NM(42), SITE(49836), t80429, uint32_t(1)); }); }))); }); double t80437 = ({ Value t80433 = get(q2_43873, NM(13), SITE(49837)); (num(t80433) - num(({ const Value t80431 = get(A3_43825, NM(4), SITE(49838)); ({ const Value t80432[] = {b_43884}; invoke(t80431, NM(42), SITE(49839), t80432, uint32_t(1)); }); }))); }); double t80438 = (std::floor((num(get(q2_43873, NM(103), SITE(49840))) / 1000.0)) * 1000.0); f5312(a2_43883, b_43884, Value(mid6_43877), Value(half6_43878), t80434, t80435, Value(half6_43878), Value(1.0), Value((-1.0)), Value(t80436), Value(t80437), Value(t80438), G.NONE8_4887, T6_43835, E2_43836, n3_43837); });
}
} }
}
}
if (truthy(n3_43837->v)) {
{
(void)({ const Value t80439 = g_43834; ({ const Value t80440[] = {Value(true)}; invoke(t80439, NM(1827), SITE(49841), t80440, uint32_t(1)); }); });
(void)({ const Value t80441 = gl_43833; ({ const Value t80442[] = {TX(2765), G.B13_4888, n3_43837->v}; invoke(t80441, NM(1015), SITE(49842), t80442, uint32_t(3)); }); });
}
}
(void)({ const Value t80443 = g_43834; ({ const Value t80444[] = {get(g_43834, NM(1980), SITE(49843))}; invoke(t80443, NM(1983), SITE(49844), t80444, uint32_t(1)); }); });
(void)({ const Value t80445 = g_43834; ({ const Value t80446[] = {Value(true)}; invoke(t80445, NM(1827), SITE(49845), t80446, uint32_t(1)); }); });
return undefined;
}
// function 164725
Value w5492(const Call& c) { (void)c;   const Value y_45174 = c.fn->held_()[0]; const Value dy_45175 = c.fn->held_()[1]; const Value fz_45177 = c.fn->held_()[2]; const Value e_45173 = c.fn->held_()[3]; const Value l_45172 = c.fn->held_()[4]; const Value x_45170 = c.fn->held_()[5]; const Value grey2_45176 = c.fn->held_()[6];  Value L5_45185 = c[0]; Value k_45186 = c[1]; 
Value Y_45187 = add(y_45174, Value((num(k_45186) * num(dy_45175))));
Box* z_45188 = box(fz_45177); Box* short2_45189 = box(Value(0.0)); Box* T6_45190 = box(undefined);
for (Walk t83122(listed({listed({fz_45177, Value(0.0)}), listed({Value((num(fz_45177) - 1.0)), Value(0.0)}), listed({Value((num(fz_45177) - 2.0)), Value(0.0)}), listed({Value((num(fz_45177) - 1.0)), Value(1.0)}), listed({Value((num(fz_45177) - 2.5)), Value(1.0)})})); t83122.next();) { Value t_45191 = t83122.now();
{
(void)({ const Value t83123 = t_45191; const Value t83124 = listOf(t83123); z_45188->v = element(t83124, 0.0); short2_45189->v = element(t83124, 1.0); t83123; });
(void)(T6_45190->v = ({ const Value t83125 = L5_45185; ({ const Value t83126[] = {Value(function(w5493, "", 1, {Value(reinterpret_cast<uint64_t>(z_45188), 0), Value(reinterpret_cast<uint64_t>(short2_45189), 0), x_45170}, 2))}; invoke(t83125, NM(16), SITE(51790), t83126, uint32_t(1)); }); }));
if (({ Value t83130 = ({ Value t83129 = ({ const Value t83127 = T6_45190->v; ({ const Value t83128[] = {Value(function(w5494, "", 2, {}, 2)), Value(0.0)}; invoke(t83127, NM(132), SITE(51791), t83128, uint32_t(2)); }); }); add(t83129, Value((9.0 * (num(lengthOf(L5_45185, SITE(51792))) - 1.0)))); }); less(t83130, Value((num(e_45173) - num(l_45172))), 2); })) {
break;
}
}
}
(void)({ const Value t83131 = L5_45185; ({ const Value t83132[] = {Value(function(w5495, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45190), 0), L5_45185, e_45173, l_45172, x_45170, Value(reinterpret_cast<uint64_t>(short2_45189), 0), Y_45187, Value(reinterpret_cast<uint64_t>(z_45188), 0), grey2_45176}, 2))}; invoke(t83131, NM(21), SITE(51793), t83132, uint32_t(1)); }); });
return undefined;
}
// Y 164775
double f5500(Value s2_45234, double base11_45219, double lo_45220, double span7_45223, double T6_45222, Value c2_45213, double n3_45215, Value L5_45214) { 
return ((base11_45219 - 2.0) - (((num(f5499(s2_45234, c2_45213, n3_45215, L5_45214)) - lo_45220) / span7_45223) * T6_45222));
}
// function 170999
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45634 = c.fn->held_()[0];  Value c2_45643 = c[0]; 
return Value((({ Value t83998 = get(c2_45643, NM(495), SITE(52686)); equal(t83998, get(element(G.KITS_130, k_45634), NM(6), SITE(52687))); }) && !truthy(get(c2_45643, NM(2133), SITE(52688)))));
}
// keepOld 170655
Value f5613(Value c2_45761, Box* bodily_45538, Box* OWNED2_45537, Box* FAULTS2_45480) { 
(void)({ const Value t84305 = made(SHAPE(861), {made(SHAPE(862), {get(get(c2_45761, NM(798), SITE(53020)), NM(2054), SITE(53021))}), get(c2_45761, NM(2089), SITE(53022)), ({ const Value t84303 = get(c2_45761, NM(2132), SITE(53023)); ({ const Value t84304[] = {Value(function(w5614, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45538), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 2))}; invoke(t84303, NM(70), SITE(53024), t84304, uint32_t(1)); }); })}); set(c2_45761, NM(456), t84305, SITE(53025)); t84305; });
for (Walk t84306(OWNED2_45537->v); t84306.next();) { Value f3_45763 = t84306.now();
if (({ Value t84307 = element(c2_45761, f3_45763); !equal(t84307, ({ 0.0; undefined; })); })) {
(void)({ Value t84310 = get(c2_45761, NM(456), SITE(53027)); ({ const Value t84309 = ({ const Value t84308[] = {element(c2_45761, f3_45763)}; call(global(NM(2188), SITE(53026)), undefined, t84308, uint32_t(1)); }); put(t84310, f3_45763, t84309); t84309; }); });
}
}
return undefined;
}
// function 172607
Value w5763(const Call& c) { (void)c;     Value c2_46243 = c[0]; 
return get(c2_46243, NM(495), SITE(54166));
}
// function 175142
Value w5924(const Call& c) { (void)c;     Value x_46871 = c[0]; 
return Value(!looseEqual(get(x_46871, NM(2090), SITE(56565)), null));
}
// function 175286
Value w5942(const Call& c) { (void)c;     Value x_46938 = c[0]; 
return get(x_46938, NM(2296), SITE(56809));
}
// function 175370
Value w5953(const Call& c) { (void)c;   const Value s2_46945 = c.fn->held_()[0];  Value c2_46960 = c[0]; 
return ({ Value t88327 = get(s2_46945, NM(2274), SITE(56904)); ({ const Value t88326 = Value(object()); put(t88327, c2_46960, t88326); t88326; }); });
}
// function 175470
Value w5976(const Call& c) { (void)c;     Value x_47015 = c[0]; Value y_47016 = c[1]; 
return Value(({ const double t88602 = ({ bool t88600 = !!truthy(get(x_47015, NM(442), SITE(57132))); (double(t88600) - double(!!truthy(get(y_47016, NM(442), SITE(57133))))); }); truthy(t88602) ? t88602 : ({ Value t88601 = get(y_47016, NM(2391), SITE(57134)); (num(t88601) - num(get(x_47015, NM(2391), SITE(57135)))); }); }));
}
// function 175480
Value w5988(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46980 = c.fn->held_()[0];  Value c2_47032 = c[0]; 
return ({ const Value t88611[] = {s2_46980, ({ Obj* t88612 = object(1); copyInto(t88612, c2_47032); Value{t88612}; })}; call(G.guard_5968, undefined, t88611, uint32_t(2)); });
}
// function 176604
Value w6047(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p2_47287 = c[0]; 
return ({ const Value t89224[] = {p2_47287, ({ const Value t89225 = get(s2_47230, NM(476), SITE(57573)); truthy(t89225) ? t89225 : TX(4145); })}; call(G.box9_2451, undefined, t89224, uint32_t(2)); });
}
// function 176684
Value w6078(const Call& c) { (void)c;     Value p2_47341 = c[0]; 
{ double n3_47342 = 0.0;
for (; (n3_47342 < 11.0); (n3_47342 = (n3_47342 + 1.0))) {
{
double u_47343 = (n3_47342 * 0.62); double r4_47344 = (0.075 - (n3_47342 * 0.006));
(void)({ const Value t89364 = p2_47341; ({ const Value t89365[] = {Value((std::cos(u_47343) * r4_47344)), Value((std::sin(u_47343) * r4_47344)), Value((0.022 - (n3_47342 * 0.0014))), TX(4182), TX(4183), Value(0.005)}; invoke(t89364, NM(171), SITE(57642), t89365, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 177905
Value w6158(const Call& c) { (void)c;     Value p2_47684 = c[0]; 
(void)({ const Value t90048 = p2_47684; ({ const Value t90049[] = {TX(4295), TX(4179), TX(4296), Value(0.006)}; invoke(t90048, NM(550), SITE(58084), t90049, uint32_t(4)); }); });
return undefined;
}
// function 178130
Value w6185(const Call& c) { (void)c;   const Value d_47742 = c.fn->held_()[0];  Value q2_47750 = c[0]; 
return Value((num(q2_47750) * (0.2 + (0.8 * num(d_47742)))));
}
// at 178489
Value w6221(const Call& c) { (void)c;   const Value a2_47882 = c.fn->held_()[0]; const double h4_47881 = num(c.fn->held_()[1]);  Value t_47883 = c[0]; 
Value q2_47884 = ({ const Value t90539 = a2_47882; ({ const Value t90540[] = {t_47883}; invoke(t90539, NM(81), SITE(58329), t90540, uint32_t(1)); }); });
return ({ Obj* t90541 = object(2); copyInto(t90541, q2_47884); t90541->put(NM(1137), ({ Obj* t90542 = object(2); copyInto(t90542, get(q2_47884, NM(1137), SITE(58330))); t90542->put(NM(145), Value(h4_47881)); Value{t90542}; })); Value{t90541}; });
}
// function 179674
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48155 = c.fn->held_()[0]; const double L5_48152 = num(c.fn->held_()[1]);   
return ({ const Value t91577[] = {p3_48155, Value(L5_48152), TX(376)}; call(G.spanner_2439, undefined, t91577, uint32_t(3)); });
}
// at 180777
Value w6371(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48328 = c.fn->held_()[0]; const Value r4_48327 = c.fn->held_()[1]; const Value y_48329 = c.fn->held_()[2]; const Value X_48325 = c.fn->held_()[3]; const double y02_48326 = num(c.fn->held_()[4]);  Value t_48331 = c[0]; 
Value u_48332 = ({ const Value t92097[] = {t_48331, Value(2.8), Value(4.0)}; call(G.S37_6195, undefined, t92097, uint32_t(3)); }); Value M7_48333 = listed({({ const Value t92098 = z_48328; ({ const Value t92099[] = {t_48331}; invoke(t92098, NM(81), SITE(59134), t92099, uint32_t(1)); }); }), ({ const Value t92100 = r4_48327; ({ const Value t92101[] = {t_48331}; invoke(t92100, NM(81), SITE(59135), t92101, uint32_t(1)); }); }), ({ const Value t92102 = y_48329; ({ const Value t92103[] = {t_48331}; invoke(t92102, NM(81), SITE(59136), t92103, uint32_t(1)); }); })});
if (truthy(({ const Value t92104[] = {t_48331, Value(2.7), Value(4.0)}; call(G.on7_6196, undefined, t92104, uint32_t(3)); }))) {
(void)({ Value t92107 = element(M7_48333, 1.0); Value t92108 = ({ const Value t92105[] = {add(X_48325, Value(0.7)), add(X_48325, Value(0.98)), u_48332}; call(G.mix24_6190, undefined, t92105, uint32_t(3)); }); Value t92109 = ({ const Value t92106[] = {Value(1.1), Value(0.95), u_48332}; call(G.mix24_6190, undefined, t92106, uint32_t(3)); }); f6109(t92107, t92108, t92109, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92110[] = {t_48331, Value(4.0), Value(13.1)}; call(G.on7_6196, undefined, t92110, uint32_t(3)); }))) {
(void)({ Value t92111 = element(M7_48333, 1.0); Value t92112 = add(X_48325, Value(1.0)); f6109(t92111, t92112, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48331, Value(13.2), 1)) {
(void)({ const Value t92113 = TX(1442); set(element(M7_48333, 2.0), NM(361), t92113, SITE(59137)); t92113; });
}
return made(SHAPE(1042), {Value(1.0), M7_48333, listed({Value(function(w6372, "", 1, {X_48325, Value(y02_48326)}, 2))}), listed({Value(function(w6374, "", 1, {t_48331, X_48325, u_48332}, 2))})});
}
// found 180863
Value f6393(Value c2_48378, Value d_48379) { Globals& G = *now_; 
const Value t92247 = c2_48378; needObject(t92247); Value P15_48380 = get(t92247, NM(876), SITE(59220)); Value G22_48381 = get(t92247, NM(703), SITE(59221)); Value w_48382 = ({ const Value t92248[] = {G22_48381}; call(G.screen4_6213, undefined, t92248, uint32_t(1)); }); Value y_48383 = ({ const Value t92249[] = {TX(3154), add(get(get(get(P15_48380, NM(81), SITE(59222)), NM(2456), SITE(59223)), NM(7), SITE(59224)), Value(0.4)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t92249, uint32_t(3)); }); bool v_48384 = equal(get(d_48379, NM(152), SITE(59225)), TX(4685)); Value X_48385 = (equal(get(d_48379, NM(152), SITE(59229)), TX(2747)) ? add(get(G22_48381, NM(166), SITE(59226)), Value(0.75)) : Value(({ Value t92250 = add(element(w_48382, 0.0), Value(0.62)); Jmax(num(t92250), num(add(get(get(G22_48381, NM(149), SITE(59227)), NM(7), SITE(59228)), Value(0.1)))); })));
(void)({ const Value t92255 = ({ const Value t92253 = ({ const Value t92251 = y_48383; ({ const Value t92252[] = {TX(1121), Value(1.5), made(SHAPE(181), {TX(1074)})}; invoke(t92251, NM(1131), SITE(59230), t92252, uint32_t(3)); }); }); ({ const Value t92254[] = {X_48385, Value(1.0), made(SHAPE(181), {TX(1074)})}; invoke(t92253, NM(1127), SITE(59231), t92254, uint32_t(3)); }); }); ({ const Value t92256[] = {Value((-1.0))}; invoke(t92255, NM(169), SITE(59232), t92256, uint32_t(1)); }); });
Value t0_48386 = get(y_48383, NM(174), SITE(59233));
(void)({ const Value t92261 = ({ const Value t92259 = ({ const Value t92257 = y_48383; ({ const Value t92258[] = {TX(4391), Value(0.9)}; invoke(t92257, NM(1131), SITE(59234), t92258, uint32_t(2)); }); }); ({ const Value t92260[] = {TX(1381), Value(40.0)}; invoke(t92259, NM(1131), SITE(59235), t92260, uint32_t(2)); }); }); invoke(t92261, NM(101), SITE(59236), nullptr, uint32_t(0)); });
Value c1_48387 = add(t0_48386, Value(2.0)); Value c22_48388 = add(c1_48387, Value(3.4)); Value c3_48389 = add(c22_48388, Value(2.8)); Value len3_48390 = add(c3_48389, Value(3.0)); Value l_48391 = ({ Value t92262 = made(SHAPE(1048), {listed({TX(4686), TX(4687), TX(2), TX(4688)}), listed({TX(4689), TX(4690), TX(4691), TX(4692)}), listed({TX(4693), TX(4694), TX(4695), TX(4688)}), listed({TX(4696), TX(4697), TX(4698), TX(4688)})}); element(t92262, get(d_48379, NM(152), SITE(59237))); }); double hx7_48392 = (num(X_48385) - 0.39); double hy2_48393 = 1.24;
return made(SHAPE(1041), {len3_48390, listed({c1_48387, c22_48388, c3_48389}), Value(function(w6394, "view", 1, {c1_48387, c3_48389, P15_48380, c22_48388, Value(hx7_48392), Value(hy2_48393), d_48379, G22_48381}, 2)), Value(array()), ({ Arr* t92263 = array(2); t92263->push(listed({add(t0_48386, Value(0.8)), TX(1139)})); spread(t92263, (v_48384 ? Value(array()) : listed({listed({add(c3_48389, Value(0.04)), TX(1440)})}))); Value{t92263}; }), Value(function(w6395, "at", 1, {y_48383, t0_48386, w_48382, c3_48389, Value(v_48384), d_48379, G22_48381, Value(hx7_48392), Value(hy2_48393), l_48391, c22_48388}, 0))});
}
// at 181588
Value w6569(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_49016 = num(c.fn->held_()[0]); const Value c2_49008 = c.fn->held_()[1]; const Value wx_49017 = c.fn->held_()[2]; const double dir_49018 = num(c.fn->held_()[3]); const double F6_49015 = num(c.fn->held_()[4]); const Value ex_49012 = c.fn->held_()[5]; const double y02_49019 = num(c.fn->held_()[6]); const double up6_49014 = num(c.fn->held_()[7]); const bool lift6_49013 = truthy(c.fn->held_()[8]); const double mouth2_49020 = num(c.fn->held_()[9]); const Value mx_49011 = c.fn->held_()[10]; const Value d_49010 = c.fn->held_()[11]; const Value G22_49009 = c.fn->held_()[12];  Value t_49022 = c[0]; 
if (less(t_49022, Value(cut3_49016), 0)) {
{
double run9_49028 = ({ Value t93347 = ({ const Value t93345[] = {t_49022, Value(0.6), Value(0.75)}; call(G.S39_6253, undefined, t93345, uint32_t(3)); }); (num(t93347) * (1.0 - (0.55 * num(({ const Value t93346[] = {t_49022, Value(1.5), Value(cut3_49016)}; call(G.S39_6253, undefined, t93346, uint32_t(3)); }))))); }); Value m4_49029 = ({ Value t93348 = get(c2_49008, NM(425), SITE(59977)); Value t93349 = listed({listed({Value(0.0), wx_49017, TX(283), made(SHAPE(181), {TX(4241)})}), listed({Value(0.9), wx_49017, TX(500), made(SHAPE(181), {TX(1227)})})}); f6108(t_49022, t93348, t93349, made(SHAPE(1123), {Value(dir_49018), Value(F6_49015)})); });
if (less(t_49022, Value(0.9), 0)) {
(void)({ double t93351 = (num(ex_49012) - (dir_49018 * 0.12)); f6109(m4_49029, Value(t93351), Value((Jmin(y02_49019, (F6_49015 + 1.92)) + (0.03 * num(({ const Value t93350[] = {Value(Jmin(num(t_49022), 0.6)), Value(0.02)}; call(G.swing2_6030, undefined, t93350, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_49014)}), Value(up6_49014), Value(!lift6_49013), listed({m4_49029}), listed({Value(function(w6570, "", 1, {ex_49012, Value(F6_49015), Value(lift6_49013), t_49022, Value(run9_49028), Value(y02_49019), Value(mouth2_49020)}, 2))})});
}
}
double u_49023 = (num(t_49022) - cut3_49016); Value m3_49024 = ({ Value t93352 = get(c2_49008, NM(425), SITE(59978)); Value t93353 = listed({listed({Value(0.0), mx_49011, TX(4391)})}); f6108(Value(u_49023), t93352, t93353, made(SHAPE(272), {Value((-num(d_49010)))})); }); double tilt2_49025 = ({ Value t93356 = ({ const Value t93354[] = {Value(u_49023), Value(0.25), Value(0.6)}; call(G.S39_6253, undefined, t93354, uint32_t(3)); }); (num(t93356) * (1.0 - num(({ const Value t93355[] = {Value(u_49023), Value(1.7), Value(2.0)}; call(G.S39_6253, undefined, t93355, uint32_t(3)); })))); }); double hx7_49026 = (num(mx_49011) - (num(d_49010) * 0.42)); Value hy2_49027 = ({ const Value t93357[] = {Value(1.18), add(get(G22_49009, NM(2406), SITE(59979)), Value(0.34)), ({ const Value t93358[] = {Value(u_49023), Value(0.1), Value(0.4)}; call(G.S39_6253, undefined, t93358, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93357, uint32_t(3)); });
(void)f6109(m3_49024, Value(hx7_49026), hy2_49027, made(SHAPE(1099), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1125), {made(SHAPE(1126), {Value((1.0 - num(({ const Value t93359[] = {Value(u_49023), Value(1.9), Value(2.2)}; call(G.S39_6253, undefined, t93359, uint32_t(3)); }))))}), listed({m3_49024}), listed({Value(function(w6573, "", 1, {Value(hx7_49026), hy2_49027, c2_49008, Value(tilt2_49025), d_49010, G22_49009}, 2))})});
}
// at 181779
Value w6620(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49187 = c.fn->held_()[0]; const double mx_49192 = num(c.fn->held_()[1]); const Value X_49190 = c.fn->held_()[2]; const double y_49191 = num(c.fn->held_()[3]);  Value t_49193 = c[0]; 
Value m3_49194 = ({ Value t93635 = get(c2_49187, NM(425), SITE(60129)); Value t93636 = listed({listed({Value(0.0), Value(mx_49192), TX(2327)}), listed({Value(3.4), Value(mx_49192), TX(2327)})}); f6108(t_49193, t93635, t93636, made(SHAPE(272), {Value(1.0)})); }); Value a2_49195 = add(X_49190, Value((0.085 * std::cos(({ double t93637 = ((num(t_49193) - num(element(G.RUB2_6264, 0.0))) * M_PI); (t93637 / num(element(G.RUB2_6264, 1.0))); }))))); bool w_49196 = less(t_49193, Value(3.3), 0);
if (w_49196) {
(void)f6109(m3_49194, Value((num(a2_49195) - 0.02)), Value(y_49191), undefined);
} else {
(void)f6109(m3_49194, Value((num(X_49190) - 0.12)), Value((y_49191 + 0.18)), undefined);
}
return made(SHAPE(1125), {Value(object()), listed({m3_49194}), listed({Value(function(w6621, "", 1, {X_49190, Value(y_49191), t_49193, Value(w_49196), a2_49195}, 2))})});
}
// function 181831
Value w6628(const Call& c) { (void)c;     Value p_49224 = c[0]; 
return Value(0.0);
}
// function 181882
Value w6641(const Call& c) { (void)c;     Value l_49286 = c[0]; 
return Value(!equal(element(l_49286, 1.0), TX(3154)));
}
// function 181883
Value w6642(const Call& c) { (void)c;   const Value id_49281 = c.fn->held_()[0]; const Value q2_49285 = c.fn->held_()[1];  Value l_49287 = c[0]; 
return (equal(element(l_49287, 2.0), id_49281) ? listed({element(l_49287, 0.0), element(l_49287, 1.0), q2_49285}) : l_49287);
}
// function 184422
Value w6699(const Call& c) { (void)c;   const Value g_49576 = c.fn->held_()[0]; const Value G22_49558 = c.fn->held_()[1]; const Value d_49556 = c.fn->held_()[2]; const Value t_49575 = c.fn->held_()[3];  Value p_49584 = c[0]; 
return ({ const Value t94350 = p_49584; ({ const Value t94351[] = {g_49576, Value(0.0), Value(function(w6700, "", 1, {G22_49558, d_49556, t_49575}, 2))}; invoke(t94350, NM(664), SITE(60649), t94351, uint32_t(3)); }); });
}
// function 184515
Value w6731(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49656 = num(c.fn->held_()[0]);  Value p2_49685 = c[0]; 
return ({ const Value t94502[] = {p2_49685, Value(h4_49656)}; call(G.lid5_6368, undefined, t94502, uint32_t(2)); });
}
// hushed 193648
Value f6826() { Globals& G = *now_; 
Value own9_50045 = get(get(G.S43_6763, NM(829), SITE(61591)), NM(484), SITE(61592));
{ Box* n3_50046 = box(Value(1.0));
for (bool t95419 = false;; t95419 = true) { if (t95419) { n3_50046 = box(n3_50046->v); (n3_50046->v = Value((num(n3_50046->v) + 1.0)));
 } if (!less(n3_50046->v, Value(6.0), 0)) break;
(void)({ const Value t95420[] = {Value(function(w6827, "", 0, {own9_50045, Value(reinterpret_cast<uint64_t>(n3_50046), 0)}, 2)), Value((num(n3_50046->v) * 22.0))}; call(global(NM(223), SITE(61593)), undefined, t95420, uint32_t(2)); });
} }
(void)({ const Value t95421[] = {G.sets_8450, Value(140.0)}; call(global(NM(223), SITE(61594)), undefined, t95421, uint32_t(2)); });
return undefined;
}
// card4 194026
Value f6837(bool on14_50089, Value asked6_50090) { Globals& G = *now_; if (missing(asked6_50090)) asked6_50090 = Value(false); 
if (truthy(({ const bool t95595 = on14_50089; !t95595 ? Value(t95595) : get(({ const Value t95594[] = {TX(5065)}; call(G.__6736, undefined, t95594, uint32_t(1)); }), NM(1158), SITE(61771)); }))) {
(void)(G.cardAt_6809 = (truthy(asked6_50090) ? Value((-9000000000.0)) : ({ const Value t95596 = global(NM(218), SITE(61772)); invoke(t95596, NM(219), SITE(61773), nullptr, uint32_t(0)); })));
}
Value H7_50091 = call(G.overHeat_6808, undefined, nullptr, uint32_t(0)); Value r4_50092 = ({ const Value t95597 = H7_50091; truthy(t95597) ? t95597 : get(G.S43_6763, NM(617), SITE(61774)); }); Value el2_50093 = ({ const Value t95598[] = {TX(5065)}; call(G.__6736, undefined, t95598, uint32_t(1)); }); Value b_50094 = ({ const Value t95599[] = {TX(5066)}; call(G.__6736, undefined, t95599, uint32_t(1)); }); bool can5_50095 = (!!truthy(({ Value t95601; t95601 = ({ const Value t95602 = r4_50092; if (t95602.none()) goto L95600; get(t95602, NM(610), SITE(61775)); }); L95600: t95601; })) && (!!truthy(H7_50091) || !equal(get(G.S43_6763, NM(603), SITE(61776)), TX(3062))));
if (truthy(({ const Value t95603 = r4_50092; !truthy(t95603) ? t95603 : Value(can5_50095); }))) {
(void)({ const bool t95604 = on14_50089; set(r4_50092, NM(1820), Value(t95604), SITE(61777)); t95604; });
}
(void)({ const bool t95605 = !on14_50089; set(el2_50093, NM(1158), Value(t95605), SITE(61778)); t95605; });
(void)({ const bool t95606 = (on14_50089 || !can5_50095); set(b_50094, NM(1158), Value(t95606), SITE(61779)); t95606; });
(void)({ const Value t95611 = (truthy(get(G.pad2_7151, NM(220), SITE(61783))) ? glue({({ const Value t95610 = ({ const Value t95607 = G.pad2_7151; ({ const Value t95608[] = {element(({ const Value t95609[] = {get(get(G.pad2_7151, NM(16), SITE(61780)), NM(956), SITE(61781))}; call(G.codes_5586, undefined, t95609, uint32_t(1)); }), 0.0)}; invoke(t95607, NM(91), SITE(61782), t95608, uint32_t(1)); }); }); truthy(t95610) ? t95610 : TX(5067); }), TX(5068)}) : TX(5069)); set(b_50094, NM(109), t95611, SITE(61784)); t95611; });
return undefined;
}
// function 194076
Value w6839(const Call& c) { (void)c;     Value n3_50113 = c[0]; 
return add(n3_50113, TX(2883));
}
// function 194221
Value w6850(const Call& c) { (void)c;   Box* id_50138 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_50137 = c.fn->held_()[1]; const Value set8_50140 = c.fn->held_()[2]; const Value el2_50136 = c.fn->held_()[3];  Value e_50153 = c[0]; 
if (({ Value t95789 = get(e_50153, NM(2564), SITE(61964)); equal(t95789, id_50138->v); })) {
{
(void)(id_50138->v = null);
if (equal(key7_50137, TX(5115))) {
(void)f6851(Value(false));
}
(void)f6846(Value(0.0), key7_50137, el2_50136);
}
}
return undefined;
}
// send 197525
Value w6910(const Call& c) { Globals& G = *now_; (void)c;     Value k_50378 = c[0]; Value v_50379 = c[1]; 
return ({ const Value t97555 = G.host4_6744; ({ const Value t97556[] = {TX(3009), made(SHAPE(1209), {k_50378, v_50379})}; invoke(t97555, NM(2528), SITE(63935), t97556, uint32_t(2)); }); });
}
// function 12
Value w6932(const Call& c) { (void)c;   const Value no_50403 = c.fn->held_()[0];   
return made(SHAPE(1254), {Value(false), no_50403, no_50403});
}
// function 831
Value w7046(const Call& c) { (void)c;     Value a2_50731 = c[0]; Value b_50732 = c[1]; 
return add(a2_50731, b_50732);
}
// function 1121
Value w7101(const Call& c) { (void)c;   const Value all6_50931 = c.fn->held_()[0]; const double ch2_50937 = num(c.fn->held_()[1]); const double foot8_50941 = num(c.fn->held_()[2]); const double fs_50940 = num(c.fn->held_()[3]); const double over25_50942 = num(c.fn->held_()[4]); const Value cw_50936 = c.fn->held_()[5]; const Value row9_50935 = c.fn->held_()[6]; const Value h4_50933 = c.fn->held_()[7]; const double L5_50934 = num(c.fn->held_()[8]); const Value w_50932 = c.fn->held_()[9]; const double y02_50938 = num(c.fn->held_()[10]);  Value b_50957 = c[0]; 
return ({ const Value t98977 = all6_50931; ({ const Value t98978[] = {Value(function(w7102, "", 2, {Value(ch2_50937), Value(foot8_50941), b_50957, Value(fs_50940), Value(over25_50942), cw_50936, row9_50935, h4_50933, Value(L5_50934), w_50932, Value(y02_50938)}, 2))}; invoke(t98977, NM(21), SITE(65302), t98978, uint32_t(1)); }); });
}
// function 1564
Value w7165(const Call& c) { (void)c;   const double room9_51332 = num(c.fn->held_()[0]); const Value top3_51327 = c.fn->held_()[1]; const double h4_51331 = num(c.fn->held_()[2]);  Value e_51334 = c[0]; 
return Value(((room9_51332 / (num(top3_51327) / num(e_51334))) > (2.25 * h4_51331)));
}
// bend 1619
Value w7170(const Call& c) { (void)c;     Value r4_51352 = c[0]; 
double m3_51353 = ((std::ceil(((num(r4_51352) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_51353), Value(118.0)})});
}
// back 1669
Value w7175(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51229 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4]; const Value figured_51246 = c.fn->held_()[5]; const Value LEAN0_51236 = c.fn->held_()[6];  Value p_51377 = c[0]; Value S44_51378 = c[1]; Value D11_51379 = c[2]; 
Value I2_51380 = get(self, NM(1294), SITE(65940)); Value dim15_51381 = TX(5574);
(void)({ const Value t99792 = p_51377; ({ const Value t99793[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5575), TX(5576), Value(1.4)}; invoke(t99792, NM(581), SITE(65941), t99793, uint32_t(5)); }); });
(void)({ const Value t99794 = p_51377; ({ const Value t99795[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5527), TX(5577)}; invoke(t99794, NM(476), SITE(65942), t99795, uint32_t(7)); }); });
(void)({ const Value t99796 = p_51377; ({ const Value t99797[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5527), TX(5577)}; invoke(t99796, NM(476), SITE(65943), t99797, uint32_t(7)); }); });
for (Walk t99798(listed({Value((-90.0)), Value(90.0)})); t99798.next();) { Value x_51382 = t99798.now();
{
(void)({ const Value t99799 = p_51377; ({ const Value t99800[] = {x_51382, Value((-14.0)), Value(65.0), TX(5578)}; invoke(t99799, NM(349), SITE(65944), t99800, uint32_t(4)); }); });
(void)({ const Value t99801 = p_51377; ({ const Value t99802[] = {x_51382, Value((-14.0)), Value(63.6), TX(5579), TX(5580)}; invoke(t99801, NM(914), SITE(65945), t99802, uint32_t(5)); }); });
(void)({ const Value t99803 = p_51377; ({ const Value t99804[] = {x_51382, Value((-14.0)), Value(55.0), Value(14.0), TX(5581)}; invoke(t99803, NM(48), SITE(65946), t99804, uint32_t(5)); }); });
}
}
(void)({ const Value t99805 = p_51377; ({ const Value t99806[] = {S44_51378, Value(61.0), made(SHAPE(1306), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_51380, I2_51380, I2_51380}), TX(5582)})}; invoke(t99805, NM(2733), SITE(65947), t99806, uint32_t(3)); }); });
(void)({ const Value t99807 = p_51377; ({ const Value t99808[] = {S44_51378, get(S44_51378, NM(24), SITE(65948)), get(S44_51378, NM(130), SITE(65949)), Value(58.0), Value(5.4), TX(5583)}; invoke(t99807, NM(1112), SITE(65950), t99808, uint32_t(6)); }); });
(void)({ const Value t99809 = p_51377; ({ const Value t99810[] = {S44_51378, Value(42.0), Value(13.0), I2_51380, made(SHAPE(1296), {DIN3_51229, I2_51380})}; invoke(t99809, NM(2734), SITE(65951), t99810, uint32_t(5)); }); });
(void)({ const Value t99811 = p_51377; ({ const Value t99812[] = {add(TX(5584), get(S44_51378, NM(2735), SITE(65952))), Value(90.0), Value((-33.0)), Value(7.6), dim15_51381}; invoke(t99811, NM(440), SITE(65953), t99812, uint32_t(5)); }); });
(void)({ Value t99813 = f7153(D11_51379, TOP17_51238, bodyOf3_51228); f7164(p_51377, (-90.0), (-14.0), 66.0, t99813, made(SHAPE(1307), {Value(20.0), I2_51380, Value((-126.0)), Value(126.0)}), figured_51246, LEAN0_51236, U2_51227); });
(void)({ const Value t99814 = p_51377; ({ const Value t99815[] = {get(U2_51227, NM(126), SITE(65954)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_51381}; invoke(t99814, NM(440), SITE(65955), t99815, uint32_t(5)); }); });
for (Walk t99816(({ const Value t99818 = listed({Value((-48.0)), Value(14.0)}); invoke(t99818, NM(71), SITE(65956), nullptr, uint32_t(0)); })); t99816.next();) { const Value t99817 = listOf(t99816.now()); Value i_51383 = element(t99817, 0.0); Value y_51384 = element(t99817, 1.0);
{
(void)({ const Value t99819 = p_51377; ({ const Value t99820[] = {Value(0.0), y_51384, Value(25.0), TX(5578)}; invoke(t99819, NM(349), SITE(65957), t99820, uint32_t(4)); }); });
(void)({ const Value t99821 = p_51377; ({ const Value t99822[] = {Value(0.0), y_51384, Value(23.8), TX(5579), TX(5580)}; invoke(t99821, NM(914), SITE(65958), t99822, uint32_t(5)); }); });
{ double k_51385 = 0.0;
for (; (k_51385 <= 4.0); (k_51385 = (k_51385 + 1.0))) {
{
Value w_51386 = ({ const Value t99824[] = {Value(((-60.0) + (k_51385 * 30.0)))}; call(clk2_51216, undefined, t99824, uint32_t(1)); }); double c2_51387 = std::cos(num(w_51386)); double s2_51388 = std::sin(num(w_51386));
(void)({ const Value t99825 = p_51377; ({ const Value t99826[] = {((truthy(i_51383) ? (k_51385 == 4.0) : (k_51385 == 0.0)) ? TX(5582) : I2_51380), Value((truthy(Jmod(k_51385, 2.0)) ? 1.1 : 2.0)), Value((c2_51387 * 20.5)), add(y_51384, Value((s2_51388 * 20.5))), Value((c2_51387 * 15.0)), add(y_51384, Value((s2_51388 * 15.0)))}; invoke(t99825, NM(49), SITE(65959), t99826, uint32_t(6)); }); });
}
} }
(void)({ const Value t99827 = p_51377; ({ const Value t99828[] = {(truthy(i_51383) ? TX(5494) : TX(5491)), Value(0.0), add(y_51384, Value(14.0)), Value(7.0), dim15_51381, made(SHAPE(185), {Value(5.4)})}; invoke(t99827, NM(440), SITE(65960), t99828, uint32_t(6)); }); });
}
}
{ double i_51389 = 0.0;
for (; (i_51389 < 7.0); (i_51389 = (i_51389 + 1.0))) {
(void)({ const Value t99830 = p_51377; ({ const Value t99831[] = {Value(((-146.0) + (i_51389 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5519), TX(5585), Value(0.8)}; invoke(t99830, NM(476), SITE(65961), t99831, uint32_t(8)); }); });
} }
(void)({ const Value t99832 = p_51377; ({ const Value t99833[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5519), TX(5585), Value(0.8)}; invoke(t99832, NM(476), SITE(65962), t99833, uint32_t(8)); }); });
return undefined;
}
// max 2168
Value w7207(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 2685
Value w7250(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51222 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1]; const Value water5_51221 = c.fn->held_()[2]; const Value clk2_51216 = c.fn->held_()[3]; const Value U2_51227 = c.fn->held_()[4];  Value p_51903 = c[0]; Value S44_51904 = c[1]; Value D11_51905 = c[2]; Value v_51906 = c[3]; 
Value t_51907 = get(v_51906, NM(174), SITE(66804)); Value I2_51908 = TX(5918); Value O2_51909 = TX(5919); const Value t101276 = listOf(get(self, NM(997), SITE(66805))); Value X_51910 = element(t101276, 0.0); Value Y_51911 = element(t101276, 1.0); Value q2_51912 = TX(5920);
(void)({ const Value t101277 = p_51903; ({ const Value t101278[] = {TX(5491), Value((-80.0)), Value((num(Y_51911) - 7.4)), Value(6.2), I2_51908, made(SHAPE(1326), {Value(1.0), Value(700.0)})}; invoke(t101277, NM(39), SITE(66806), t101278, uint32_t(6)); }); });
(void)({ const Value t101279 = p_51903; ({ const Value t101280[] = {TX(5492), Value(80.0), Value((num(Y_51911) - 7.4)), Value(6.2), I2_51908, made(SHAPE(1326), {Value(1.0), Value(700.0)})}; invoke(t101279, NM(39), SITE(66807), t101280, uint32_t(6)); }); });
for (Walk t101281(listed({listed({Value((-92.0)), ({ const Value t101283[] = {t_51907, D11_51905}; call(fuel2_51222, undefined, t101283, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t101284[] = {({ const Value t101285[] = {t_51907}; call(water5_51221, undefined, t101285, uint32_t(1)); })}; call(clamp64_51218, undefined, t101284, uint32_t(1)); })})})); t101281.next();) { const Value t101282 = listOf(t101281.now()); Value x_51916 = element(t101282, 0.0); Value f3_51917 = element(t101282, 1.0);
{ double i_51918 = 0.0;
for (; (i_51918 < 9.0); (i_51918 = (i_51918 + 1.0))) {
(void)({ const Value t101287 = p_51903; ({ const Value t101288[] = {add(x_51916, Value((i_51918 * 5.8))), Value((num(Y_51911) - 1.4)), Value(4.4), Value(8.0), (({ double t101290 = i_51918; (t101290 < Jround((num(({ const Value t101289[] = {f3_51917}; call(clamp64_51218, undefined, t101289, uint32_t(1)); })) * 9.0))); }) ? I2_51908 : q2_51912)}; invoke(t101287, NM(120), SITE(66808), t101288, uint32_t(5)); }); });
} }
}
(void)({ const Value t101291 = p_51903; ({ const Value t101292[] = {get(v_51906, NM(1110), SITE(66809)), Value((-13.0)), Y_51911, Value(15.0), I2_51908, O2_51909, made(SHAPE(1300), {Value(3.0), Value(36.0)})}; invoke(t101291, NM(2739), SITE(66810), t101292, uint32_t(7)); }); });
(void)({ const Value t101293 = p_51903; ({ const Value t101294[] = {get(v_51906, NM(38), SITE(66811)), Value(20.0), Y_51911, Value(15.0), ({ const Value t101295 = v_51906; ({ const Value t101296[] = {I2_51908, TX(5921)}; invoke(t101295, NM(190), SITE(66812), t101296, uint32_t(2)); }); }), O2_51909, made(SHAPE(1299), {Value(14.0)})}; invoke(t101293, NM(2739), SITE(66813), t101294, uint32_t(7)); }); });
(void)({ const Value t101302 = listed({listed({TX(5833), ({ const Value t101297 = get(v_51906, NM(220), SITE(66814)); !truthy(t101297) ? t101297 : Value(!truthy(get(t_51907, NM(2532), SITE(66815)))); })}), listed({TX(5833), ({ const Value t101300 = ({ const Value t101298 = get(v_51906, NM(220), SITE(66816)); !truthy(t101298) ? t101298 : get(t_51907, NM(2532), SITE(66817)); }); !truthy(t101300) ? t101300 : Value(less(({ const Value t101299 = get(t_51907, NM(2695), SITE(66818)); truthy(t101299) ? t101299 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101301 = get(v_51906, NM(220), SITE(66819)); !truthy(t101301) ? t101301 : Value(!!truthy(get(t_51907, NM(2696), SITE(66820)))); })})}); ({ const Value t101303[] = {Value(function(w7251, "", 2, {p_51903}, 2))}; invoke(t101302, NM(21), SITE(66821), t101303, uint32_t(1)); }); });
(void)({ const Value t101304 = p_51903; ({ const Value t101305[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(834)}; invoke(t101304, NM(349), SITE(66822), t101305, uint32_t(4)); }); });
(void)({ const Value t101306 = p_51903; ({ const Value t101307[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_51906, NM(224), SITE(66823))) ? TX(5589) : TX(5922))}; invoke(t101306, NM(349), SITE(66824), t101307, uint32_t(4)); }); });
const Value t101308 = listOf(get(self, NM(329), SITE(66825))); Value a2_51913 = element(t101308, 0.0); Value b_51914 = element(t101308, 1.0); Value r4_51915 = element(t101308, 2.0);
if (truthy(({ const Value t101309 = get(v_51906, NM(667), SITE(66826)); !truthy(t101309) ? t101309 : Value(!truthy(get(p_51903, NM(2335), SITE(66827)))); }))) {
{
(void)({ const Value t101310 = p_51903; ({ const Value t101311[] = {Value((num(a2_51913) - 19.0)), add(b_51914, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5916), TX(5917)}; invoke(t101310, NM(476), SITE(66828), t101311, uint32_t(7)); }); });
(void)({ const Value t101312 = p_51903; ({ const Value t101313[] = {get(v_51906, NM(1110), SITE(66829)), a2_51913, add(b_51914, Value(43.5)), Value(11.0), I2_51908, O2_51909, made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t101312, NM(2739), SITE(66830), t101313, uint32_t(7)); }); });
}
}
for (Walk t101314(listed({listed({a2_51913, ({ const Value t101316[] = {Value(((-134.0) + (268.0 * num(f7157(v_51906, Value(280.0), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t101316, uint32_t(1)); }), Value((num(r4_51915) - 5.0))}), listed({Value((-76.0)), ({ const Value t101317 = p_51903; ({ const Value t101318[] = {S44_51904, get(v_51906, NM(0), SITE(66831))}; invoke(t101317, NM(1502), SITE(66832), t101318, uint32_t(2)); }); }), Value(59.0)})})); t101314.next();) { const Value t101315 = listOf(t101314.now()); Value x_51922 = element(t101315, 0.0); Value w_51923 = element(t101315, 1.0); Value n3_51924 = element(t101315, 2.0);
{
(void)({ const Value t101319 = p_51903; ({ const Value t101320[] = {x_51922, Value((-12.0)), w_51923, TX(5537), n3_51924, Value(3.8), TX(5923), Value(12.0)}; invoke(t101319, NM(1512), SITE(66833), t101320, uint32_t(8)); }); });
(void)({ const Value t101321 = p_51903; ({ const Value t101322[] = {x_51922, Value((-12.0)), Value(8.6), TX(5539)}; invoke(t101321, NM(349), SITE(66834), t101322, uint32_t(4)); }); });
(void)({ const Value t101323 = p_51903; ({ const Value t101324[] = {x_51922, Value((-12.0)), Value(8.6), Value(0.8), TX(5924)}; invoke(t101323, NM(48), SITE(66835), t101324, uint32_t(5)); }); });
}
}
return undefined;
}
// point 4902
Value w7409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53002 = c[0]; Value py2_53003 = c[1]; Value r4_53004 = c[2]; Value a0_53005 = c[3]; Value a1_53006 = c[4]; Value f3_53007 = c[5]; Value c2_53008 = c[6]; Value t103634 = c[7]; if (t103634.undef()) t103634 = Value(0.09); Value w_53009 = t103634; Value t103635 = c[8]; if (t103635.undef()) t103635 = Value(object()); Value o_53010 = t103635; 
(void)({ const Value t103636 = self; ({ const Value t103637[] = {px3_53002, py2_53003, ({ const Value t103638[] = {({ const Value t103639[] = {a0_53005, a1_53006, ({ const Value t103640[] = {f3_53007, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t103640, uint32_t(3)); })}; call(G.mix_138, undefined, t103639, uint32_t(3)); })}; call(G.clk_137, undefined, t103638, uint32_t(1)); }), ({ const Value t103641 = get(o_53010, NM(152), SITE(68251)); truthy(t103641) ? t103641 : TX(5537); }), Value((num(r4_53004) * 0.76)), Value(((num(r4_53004) * num(w_53009)) * 1.5)), c2_53008, Value((num(r4_53004) * 0.16)), made(SHAPE(1310), {Value(less(r4_53004, Value(24.0), 0))})}; invoke(t103636, NM(1512), SITE(68252), t103637, uint32_t(9)); }); });
(void)({ const Value t103642 = self; ({ const Value t103643[] = {px3_53002, py2_53003, Value((num(r4_53004) * 0.13)), ({ const Value t103644 = get(o_53010, NM(350), SITE(68253)); truthy(t103644) ? t103644 : TX(5668); })}; invoke(t103642, NM(349), SITE(68254), t103643, uint32_t(4)); }); });
return undefined;
}
// disc 4981
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53091 = c[0]; Value py2_53092 = c[1]; Value r4_53093 = c[2]; Value c2_53094 = c[3]; 
if (truthy(({ const Value t103757 = c2_53094; !truthy(t103757) ? t103757 : Value(equal(get(self, NM(931), SITE(68320)), c2_53094)); }))) {
{
(void)({ const Value t103758 = self; ({ const Value t103759[] = {px3_53091, py2_53092, r4_53093, TX(5765), TX(5766)}; invoke(t103758, NM(914), SITE(68321), t103759, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t103767 = ({ const Value t103763 = get(self, NM(2758), SITE(68322)); truthy(t103763) ? t103763 : ({ const Value t103762 = get(self, NM(36), SITE(68323)); !truthy(t103762) ? t103762 : ({ const Value t103760 = self; ({ const Value t103761[] = {px3_53091, py2_53092}; invoke(t103760, NM(159), SITE(68324), t103761, uint32_t(2)); }); }); }); }); truthy(t103767) ? t103767 : Value(((equal(Value(kindOf(c2_53094)), TX(523)) && less(r4_53093, Value(4.0), 0)) && (less(get(({ const Value t103764[] = {c2_53094}; call(G.hue_149, undefined, t103764, uint32_t(1)); }), NM(117), SITE(68325)), Value(0.88), 1) || (less(get(({ const Value t103765[] = {c2_53094}; call(G.hue_149, undefined, t103765, uint32_t(1)); }), NM(103), SITE(68326)), Value(0.5), 1) && less(get(({ const Value t103766[] = {c2_53094}; call(G.hue_149, undefined, t103766, uint32_t(1)); }), NM(117), SITE(68327)), Value(0.3), 1))))); }))) {
(void)({ const Value t103768[] = {px3_53091, py2_53092, r4_53093, (equal(Value(kindOf(c2_53094)), TX(523)) ? ({ const Value t103769 = self; ({ const Value t103770[] = {c2_53094}; invoke(t103769, NM(186), SITE(68328), t103770, uint32_t(1)); }); }) : c2_53094)}; call(superGet(HOMECLASS, NM(349), false, self), self, t103768, uint32_t(4)); });
}
return undefined;
}
// two 5014
Value w7442(const Call& c) { (void)c;     Value D11_53114 = c[0]; 
return (equal(get(get(D11_53114, NM(1137), SITE(68360)), NM(2058), SITE(68361)), TX(1326)) ? TX(6164) : TX(5505));
}
// back 5473
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value p_53295 = c[0]; Value S44_53296 = c[1]; 
(void)({ const Value t104496 = p_53295; ({ const Value t104497[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6317), TX(6318), Value(1.4)}; invoke(t104496, NM(581), SITE(68789), t104497, uint32_t(5)); }); });
for (Walk t104498(listed({Value((-1.0)), Value(1.0)})); t104498.next();) { Value m3_53297 = t104498.now();
{
(void)({ const Value t104499 = p_53295; ({ const Value t104500[] = {Value((num(m3_53297) * 84.0)), Value(40.0), Value(50.0), ({ const Value t104501 = p_53295; ({ const Value t104502[] = {Value((num(m3_53297) * 84.0)), Value(40.0), Value(50.0)}; invoke(t104501, NM(312), SITE(68790), t104502, uint32_t(3)); }); })}; invoke(t104499, NM(349), SITE(68791), t104500, uint32_t(4)); }); });
(void)({ const Value t104503 = p_53295; ({ const Value t104504[] = {Value((num(m3_53297) * 84.0)), Value(40.0), Value(46.0), TX(6319)}; invoke(t104503, NM(349), SITE(68792), t104504, uint32_t(4)); }); });
{ double i_53298 = 0.0;
for (; (i_53298 <= 8.0); (i_53298 = (i_53298 + 1.0))) {
{
Value a2_53299 = ({ const Value t104506[] = {Value((less(m3_53297, Value(0.0), 1) ? (28.0 + (i_53298 * 16.5)) : (332.0 - (i_53298 * 16.5))))}; call(G.clk_137, undefined, t104506, uint32_t(1)); }); double c2_53300 = std::cos(num(a2_53299)); double s2_53301 = std::sin(num(a2_53299));
(void)({ const Value t104507 = p_53295; ({ const Value t104508[] = {TX(5980), Value((truthy(Jmod(i_53298, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_53297) * 84.0) + (c2_53300 * 43.0))), Value((40.0 + (s2_53301 * 43.0))), Value(({ double t104509 = (num(m3_53297) * 84.0); (t104509 + (c2_53300 * (truthy(Jmod(i_53298, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_53301 * (truthy(Jmod(i_53298, 2.0)) ? 38.0 : 35.0))))}; invoke(t104507, NM(49), SITE(68793), t104508, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t104510 = p_53295; ({ const Value t104511[] = {TX(650), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_53295, NM(152), SITE(68794)))))), TX(5980)}; invoke(t104510, NM(653), SITE(68795), t104511, uint32_t(5)); }); });
(void)({ const Value t104512 = p_53295; ({ const Value t104513[] = {get(G.U_21, NM(126), SITE(68796)), Value(80.0), Value(69.0), Value(7.0), TX(5980), made(SHAPE(1301), {Value(1.0), Value(17.0)})}; invoke(t104512, NM(39), SITE(68797), t104513, uint32_t(6)); }); });
(void)({ const Value t104514 = p_53295; ({ const Value t104515[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t104516 = p_53295; ({ const Value t104517[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t104516, NM(312), SITE(68798), t104517, uint32_t(3)); }); })}; invoke(t104514, NM(349), SITE(68799), t104515, uint32_t(4)); }); });
(void)({ const Value t104518 = p_53295; ({ const Value t104519[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6320)}; invoke(t104518, NM(349), SITE(68800), t104519, uint32_t(4)); }); });
(void)({ const Value t104520 = p_53295; ({ const Value t104521[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6321), TX(6319)}; invoke(t104520, NM(914), SITE(68801), t104521, uint32_t(5)); }); });
(void)({ const Value t104522 = p_53295; ({ const Value t104523[] = {S44_53296, get(S44_53296, NM(24), SITE(68802)), get(S44_53296, NM(130), SITE(68803)), Value(80.0), Value(6.0), TX(6322)}; invoke(t104522, NM(1112), SITE(68804), t104523, uint32_t(6)); }); });
(void)({ const Value t104524 = p_53295; ({ const Value t104525[] = {S44_53296, Value(83.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6323), TX(6323), TX(6324)})})}; invoke(t104524, NM(2733), SITE(68805), t104525, uint32_t(3)); }); });
(void)({ const Value t104526 = p_53295; ({ const Value t104527[] = {S44_53296, Value(58.0), Value(15.0), TX(6323), made(SHAPE(1296), {({ Obj* t104528 = object(3); copyInto(t104528, G.SANS_166); t104528->put(NM(174), Value(0.16)); t104528->put(NM(2710), Value(0.14)); Value{t104528}; }), TX(5589)})}; invoke(t104526, NM(2734), SITE(68806), t104527, uint32_t(5)); }); });
(void)({ const Value t104529 = p_53295; ({ const Value t104530[] = {add(add(TX(6278), get(S44_53296, NM(2735), SITE(68807))), TX(5429)), Value(0.0), Value(22.0), Value(8.0), TX(6325), made(SHAPE(1220), {Value(1.0)})}; invoke(t104529, NM(440), SITE(68808), t104530, uint32_t(6)); }); });
(void)({ const Value t104531 = p_53295; ({ const Value t104532[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6326), TX(6327)}; invoke(t104531, NM(154), SITE(68809), t104532, uint32_t(7)); }); });
return undefined;
}
// function 6224
Value w7531(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53610 = c.fn->held_()[0]; const Value S44_53611 = c.fn->held_()[1];  Value i_53614 = c[0]; Value f3_53615 = c[1]; 
return ({ const Value t105637 = self; ({ const Value t105638[] = {p_53610, f3_53615, (({ double t105639 = (num(f3_53615) * num(get(S44_53611, NM(130), SITE(69511)))); less(Value(t105639), get(S44_53611, NM(24), SITE(69512)), 3); }) ? TX(6525) : TX(6526))}; invoke(t105637, NM(1726), SITE(69513), t105638, uint32_t(3)); }); });
}
// live 6597
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53805 = c[0]; Value S44_53806 = c[1]; Value D11_53807 = c[2]; Value v_53808 = c[3]; 
(void)({ const Value t106160[] = {Value(36.0), Value(function(w7584, "", 2, {v_53808, S44_53806, p_53805, self}, 2))}; call(G.rowOf_175, undefined, t106160, uint32_t(2)); });
(void)({ const Value t106161 = p_53805; ({ const Value t106162[] = {get(v_53808, NM(1110), SITE(69860)), Value(88.0), Value((-46.0)), Value(44.0), TX(6615), TX(6616), made(SHAPE(1300), {Value(3.0), Value(84.0)})}; invoke(t106161, NM(2739), SITE(69861), t106162, uint32_t(7)); }); });
(void)({ const Value t106163 = p_53805; ({ const Value t106164[] = {get(v_53808, NM(2740), SITE(69862)), Value(90.0), Value((-10.0)), Value(9.6), TX(6617)}; invoke(t106163, NM(39), SITE(69863), t106164, uint32_t(5)); }); });
(void)({ const Value t106165 = p_53805; ({ const Value t106166[] = {get(v_53808, NM(38), SITE(69864)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t106167 = v_53808; ({ const Value t106168[] = {TX(6618), TX(6619)}; invoke(t106167, NM(190), SITE(69865), t106168, uint32_t(2)); }); }), TX(6614), made(SHAPE(1299), {Value(40.0)})}; invoke(t106165, NM(2739), SITE(69866), t106166, uint32_t(7)); }); });
return undefined;
}
// back 6653
Value w7589(const Call& c) { Globals& G = *now_; (void)c;     Value p_53827 = c[0]; Value S44_53828 = c[1]; 
(void)({ const Value t106243 = p_53827; ({ const Value t106244[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t106245 = p_53827; ({ const Value t106246[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6076), TX(5847)}; invoke(t106245, NM(335), SITE(69920), t106246, uint32_t(6)); }); }), TX(6215), Value(1.4)}; invoke(t106243, NM(476), SITE(69921), t106244, uint32_t(8)); }); });
(void)({ const Value t106247 = p_53827; ({ const Value t106248[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t106249 = p_53827; ({ const Value t106250[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t106249, NM(312), SITE(69922), t106250, uint32_t(3)); }); })}; invoke(t106247, NM(476), SITE(69923), t106248, uint32_t(6)); }); });
(void)({ const Value t106251 = p_53827; ({ const Value t106252[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5517)}; invoke(t106251, NM(476), SITE(69924), t106252, uint32_t(6)); }); });
for (Walk t106253(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t106253.next();) { const Value t106254 = listOf(t106253.now()); Value y_53829 = element(t106254, 0.0); Value h4_53830 = element(t106254, 1.0);
{
(void)({ const Value t106255 = p_53827; ({ const Value t106256[] = {Value(38.0), y_53829, Value(70.0), h4_53830, Value(8.0), ({ const Value t106257 = p_53827; ({ const Value t106258[] = {Value(73.0), add(y_53829, Value(20.0)), Value(40.0)}; invoke(t106257, NM(312), SITE(69925), t106258, uint32_t(3)); }); })}; invoke(t106255, NM(476), SITE(69926), t106256, uint32_t(6)); }); });
(void)({ const Value t106259 = p_53827; ({ const Value t106260[] = {Value(42.0), add(y_53829, Value(4.0)), Value(62.0), Value((num(h4_53830) - 8.0)), Value(5.0), TX(5544)}; invoke(t106259, NM(476), SITE(69927), t106260, uint32_t(6)); }); });
}
}
(void)({ const Value t106261 = p_53827; ({ const Value t106262[] = {TX(5732), Value(73.0), Value((-31.0)), Value(7.4), TX(6149), made(SHAPE(1372), {TX(5979), Value(5.0)})}; invoke(t106261, NM(440), SITE(69928), t106262, uint32_t(6)); }); });
(void)({ const Value t106263 = p_53827; ({ const Value t106264[] = {add(TX(5781), get(S44_53828, NM(2735), SITE(69929))), Value(73.0), Value(53.0), Value(8.0), TX(6634), made(SHAPE(1362), {TX(5979), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t106263, NM(440), SITE(69930), t106264, uint32_t(6)); }); });
(void)({ const Value t106265 = p_53827; ({ const Value t106266[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5856)}; invoke(t106265, NM(120), SITE(69931), t106266, uint32_t(5)); }); });
(void)({ const Value t106267 = p_53827; ({ const Value t106268[] = {Value((Jround((num(get(S44_53828, NM(24), SITE(69932))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6635), ({ Obj* t106269 = object(2); copyInto(t106269, G.SANS_166); t106269->put(NM(1960), Value(60.0)); Value{t106269}; })}; invoke(t106267, NM(2732), SITE(69933), t106268, uint32_t(6)); }); });
return undefined;
}
// P 6827
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53907 = c[0]; Value r4_53908 = c[1]; Value now4_53909 = c[2]; 
double a2_53910 = (({ double t106513 = (num(r4_53908) - num(now4_53909)); (t106513 / num(get(S44_53907, NM(2755), SITE(70108)))); }) * 1.05);
return listed({Value(a2_53910), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t106514[] = {Value(a2_53910), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106514, uint32_t(3)); }))))))});
}
// large 8000
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value i_54486 = c[0]; 
Value q2_54487 = ({ const Value t107756 = G.mains_226; ({ const Value t107757[] = {i_54486}; invoke(t107756, NM(75), SITE(71333), t107757, uint32_t(1)); }); });
if (!truthy(q2_54487)) {
(void)({ const Value t107758 = G.mains_226; ({ const Value t107759[] = {i_54486, (q2_54487 = ({ const Value t107763 = ({ const Value t107761 = ({ const Value t107760[] = {i_54486}; call(G.norm_225, undefined, t107760, uint32_t(1)); }); ({ const Value t107762[] = {Value(function(w7719, "", 1, {}, 2))}; invoke(t107761, NM(70), SITE(71334), t107762, uint32_t(1)); }); }); ({ const Value t107764[] = {Value(function(w7720, "", 1, {}, 2))}; invoke(t107763, NM(16), SITE(71335), t107764, uint32_t(1)); }); }))}; invoke(t107758, NM(76), SITE(71336), t107759, uint32_t(2)); }); });
}
return q2_54487;
}
// w 8302
double f7775(Value q2_54712, Value r4_54685, Value kc_54688) { 
return ({ double t108341 = (num(r4_54685) * num(q2_54712)); Jmax(t108341, (0.75 / num(kc_54688))); });
}
// function 8646
Value w7812(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t108841 = self; ({ const Value t108842[] = {TX(6815)}; invoke(t108841, NM(2240), SITE(72409), t108842, uint32_t(1)); }); });
}
// function 8665
Value w7817(const Call& c) { (void)c;      
return undefined;
}
// event 8685
Value w7820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54920 = c[0]; Value d_54921 = c[1]; 
if (!truthy(get(self, NM(220), SITE(72436)))) {
return undefined;
}
Value at19_54922 = undefined;
{ try {
(void)(at19_54922 = ({ Value t108875; t108875 = ({ const Value t108876 = self; const Value t108877 = get(t108876, NM(777), SITE(72437)); if (t108877.none()) goto L108874; call(t108877, t108876, nullptr, uint32_t(0)); }); L108874: t108875; }));
}
 catch (Thrown& t108873) { (void)t108873; 
} }
(void)({ const Value t108878 = self; ({ const Value t108879[] = {made(SHAPE(1397), {k_54920, at19_54922, d_54921})}; invoke(t108878, NM(2), SITE(72438), t108879, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(855), SITE(72439)), SITE(72440)), Value(30.0), 1) || equal(k_54920, TX(6819))) || equal(k_54920, TX(3026)))) {
(void)({ const bool t108880 = true; set(self, NM(1314), Value(t108880), SITE(72441)); t108880; });
}
return undefined;
}
// g 10933
Value f8020(Value v_55922, Value s2_55916) { 
return listed({add(element(v_55922, 0.0), Value(1.6)), Value((num(element(v_55922, 1.0)) - 2.0)), Value((num(s2_55916) * (std::fabs(num(element(v_55922, 2.0))) - 2.2))), Value(1.5), Value(1.5)});
}
// lamps 11073
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56028 = c[0]; Value x_56029 = c[1]; Value y_56030 = c[2]; Value w_56031 = c[3]; Value h4_56032 = c[4]; 
(void)({ const Value t110940 = P15_56028; ({ const Value t110941[] = {({ const Value t110942[] = {Value((num(x_56029) - 1.4)), Value((num(y_56030) - 1.4)), add(add(x_56029, w_56031), Value(1.4)), add(add(y_56030, h4_56032), Value(1.4))}; call(G.bx2_415, undefined, t110942, uint32_t(4)); }), TX(116)}; invoke(t110940, NM(129), SITE(73869), t110941, uint32_t(2)); }); });
(void)({ const Value t110943 = P15_56028; ({ const Value t110944[] = {TX(60), ({ const Value t110945[] = {x_56029, add(y_56030, Value((num(h4_56032) * 0.34))), add(x_56029, w_56031), add(y_56030, h4_56032)}; call(G.bx2_415, undefined, t110945, uint32_t(4)); })}; invoke(t110943, NM(133), SITE(73870), t110944, uint32_t(2)); }); });
(void)({ const Value t110946 = P15_56028; ({ const Value t110947[] = {TX(143), ({ const Value t110948[] = {x_56029, y_56030, add(x_56029, w_56031), add(y_56030, Value((num(h4_56032) * 0.3)))}; call(G.bx2_415, undefined, t110948, uint32_t(4)); })}; invoke(t110946, NM(133), SITE(73871), t110947, uint32_t(2)); }); });
return undefined;
}
// nose 12892
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56438 = c[0]; 
Value d_56439 = ({ const Value t112795[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx3_445, undefined, t112795, uint32_t(5)); });
(void)({ const Value t112796[] = {P15_56438, d_56439, Value(74.0), Value(92.0)}; call(G.hole_470, undefined, t112796, uint32_t(4)); });
(void)({ const Value t112797[] = {P15_56438, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(129), Value(0.8), Value(1.2)}; call(G.slats_469, undefined, t112797, uint32_t(9)); });
(void)({ const Value t112798 = P15_56438; ({ const Value t112799[] = {d_56439, Value(1.0), TX(152), Value(0.7)}; invoke(t112798, NM(117), SITE(74399), t112799, uint32_t(4)); }); });
(void)({ const Value t112800 = P15_56438; ({ const Value t112801[] = {TX(117), ({ const Value t112802[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t112802, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t112800, NM(133), SITE(74400), t112801, uint32_t(3)); }); });
(void)({ const Value t112803 = P15_56438; ({ const Value t112804[] = {({ const Value t112805[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t112805, uint32_t(5)); }), Value(1.0), TX(119), Value(0.9)}; invoke(t112803, NM(128), SITE(74401), t112804, uint32_t(4)); }); });
(void)({ const Value t112806 = P15_56438; ({ const Value t112807[] = {TX(143), ({ const Value t112808[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx3_445, undefined, t112808, uint32_t(5)); })}; invoke(t112806, NM(133), SITE(74402), t112807, uint32_t(2)); }); });
for (Walk t112809(listed({Value(70.0), Value(84.0), Value(97.0)})); t112809.next();) { Value y_56440 = t112809.now();
(void)({ const Value t112810 = P15_56438; ({ const Value t112811[] = {glue({TX(7043), y_56440, TX(7044), y_56440}), Value(3.0), TX(119), Value(1.0)}; invoke(t112810, NM(117), SITE(74403), t112811, uint32_t(4)); }); });
}
for (Walk t112812(listed({Value(50.0), Value(26.0)})); t112812.next();) { Value x_56441 = t112812.now();
(void)({ const Value t112813 = P15_56438; ({ const Value t112814[] = {glue({TX(89), x_56441, TX(7045), x_56441, TX(7046)}), Value(3.2), TX(119), Value(1.0)}; invoke(t112813, NM(128), SITE(74404), t112814, uint32_t(4)); }); });
}
for (Walk t112815(listed({Value(70.6), Value(84.6), Value(97.6)})); t112815.next();) { Value y_56442 = t112815.now();
(void)({ const Value t112816 = P15_56438; ({ const Value t112817[] = {glue({TX(7043), y_56442, TX(7044), y_56442}), Value(0.6), TX(129), Value(0.6)}; invoke(t112816, NM(117), SITE(74405), t112817, uint32_t(4)); }); });
}
return undefined;
}
// lid 13052
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56474 = c[0]; 
(void)({ const Value t113023 = P15_56474; ({ const Value t113024[] = {({ const Value t113025[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113025, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113023, NM(116), SITE(74469), t113024, uint32_t(3)); }); });
(void)({ const Value t113026 = P15_56474; ({ const Value t113027[] = {({ const Value t113028[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113028, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113026, NM(116), SITE(74470), t113027, uint32_t(3)); }); });
return undefined;
}
// back 13874
Value w8265(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56599 = c[0]; 
(void)({ const Value t113731 = P15_56599; ({ const Value t113732[] = {({ const Value t113733[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx3_445, undefined, t113733, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113731, NM(116), SITE(74663), t113732, uint32_t(2)); }); });
(void)({ const Value t113734 = P15_56599; ({ const Value t113735[] = {({ const Value t113736[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx3_445, undefined, t113736, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t113734, NM(117), SITE(74664), t113735, uint32_t(4)); }); });
for (Walk t113737(listed({Value(40.0), Value(78.0)})); t113737.next();) { Value x_56600 = t113737.now();
(void)({ const Value t113738 = P15_56599; ({ const Value t113739[] = {glue({TX(89), x_56600, TX(7085), x_56600, TX(7086)}), Value(0.8), TX(123), Value(0.4)}; invoke(t113738, NM(128), SITE(74665), t113739, uint32_t(4)); }); });
}
(void)({ const Value t113740 = P15_56599; ({ const Value t113741[] = {({ const Value t113742[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t113742, uint32_t(4)); }), TX(129)}; invoke(t113740, NM(116), SITE(74666), t113741, uint32_t(2)); }); });
(void)({ const Value t113743 = P15_56599; ({ const Value t113744[] = {({ const Value t113745[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx3_445, undefined, t113745, uint32_t(4)); }), TX(70)}; invoke(t113743, NM(116), SITE(74667), t113744, uint32_t(2)); }); });
(void)({ const Value t113746 = P15_56599; ({ const Value t113747[] = {({ const Value t113748[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov3_446, undefined, t113748, uint32_t(3)); }), TX(119)}; invoke(t113746, NM(129), SITE(74668), t113747, uint32_t(2)); }); });
(void)f131(P15_56599, 96.0, made(SHAPE(9), {Value(0.0)}));
(void)({ const Value t113749 = P15_56599; ({ const Value t113750[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t113749, NM(117), SITE(74669), t113750, uint32_t(4)); }); });
(void)({ const Value t113751 = P15_56599; ({ const Value t113752[] = {TX(7088), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t113751, NM(117), SITE(74670), t113752, uint32_t(4)); }); });
(void)({ const Value t113753[] = {P15_56599, Value(104.0), Value(364.0)}; call(G.tops_524, undefined, t113753, uint32_t(3)); });
return undefined;
}
// vanback 14524
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56740 = c[0]; 
(void)({ const Value t114426 = P15_56740; ({ const Value t114427[] = {({ const Value t114428[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114428, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114426, NM(116), SITE(74885), t114427, uint32_t(3)); }); });
(void)({ const Value t114429 = P15_56740; ({ const Value t114430[] = {({ const Value t114431[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114431, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t114429, NM(116), SITE(74886), t114430, uint32_t(3)); }); });
(void)({ const Value t114432[] = {P15_56740, ({ const Value t114433[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114433, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one_488, undefined, t114432, uint32_t(5)); });
(void)({ const Value t114434[] = {P15_56740, ({ const Value t114435[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_447, undefined, t114435, uint32_t(5)); }), Value(function(w8320, "", 0, {P15_56740}, 2))}; call(G.inside3_452, undefined, t114434, uint32_t(3)); });
(void)({ const Value t114436 = P15_56740; ({ const Value t114437[] = {({ const Value t114438[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx3_445, undefined, t114438, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114436, NM(117), SITE(74887), t114437, uint32_t(4)); }); });
Value d_56741 = ({ const Value t114439[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_447, undefined, t114439, uint32_t(5)); });
(void)({ const Value t114440 = P15_56740; ({ const Value t114441[] = {d_56741, TX(281), Value(0.5)}; invoke(t114440, NM(116), SITE(74888), t114441, uint32_t(3)); }); });
(void)({ const Value t114442 = P15_56740; ({ const Value t114443[] = {d_56741, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114442, NM(127), SITE(74889), t114443, uint32_t(4)); }); });
(void)({ const Value t114444 = P15_56740; ({ const Value t114445[] = {d_56741, Value(0.5), TX(123), Value(0.6)}; invoke(t114444, NM(117), SITE(74890), t114445, uint32_t(4)); }); });
(void)({ const Value t114446[] = {P15_56740, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(7069), Value(false), Value(2.4)}; call(G.lam_7231, undefined, t114446, uint32_t(5)); });
(void)({ const Value t114447 = P15_56740; ({ const Value t114448[] = {({ const Value t114449[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_444, undefined, t114449, uint32_t(3)); }), TX(59)}; invoke(t114447, NM(129), SITE(74891), t114448, uint32_t(2)); }); });
(void)({ const Value t114450[] = {P15_56740, Value(67.0)}; call(G.plate_7235, undefined, t114450, uint32_t(2)); });
(void)({ const Value t114451 = P15_56740; ({ const Value t114452[] = {TX(287), ({ const Value t114453[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx3_445, undefined, t114453, uint32_t(5)); })}; invoke(t114451, NM(133), SITE(74892), t114452, uint32_t(2)); }); });
(void)({ const Value t114454[] = {P15_56740, Value(98.0), Value(238.0)}; call(G.tops_524, undefined, t114454, uint32_t(3)); });
(void)({ const Value t114455 = P15_56740; ({ const Value t114456[] = {TX(7130), Value(3.0), TX(92), Value(1.0)}; invoke(t114455, NM(128), SITE(74893), t114456, uint32_t(4)); }); });
(void)({ const Value t114457 = P15_56740; ({ const Value t114458[] = {TX(7131), Value(0.7), TX(70), Value(0.5)}; invoke(t114457, NM(128), SITE(74894), t114458, uint32_t(4)); }); });
return undefined;
}
// fit 14671
Value w8331(const Call& c) { (void)c;     Value tube8_56768 = c[0]; 
(void)({ const Value t114593[] = {listed({listed({Value(72.0), Value(150.0), Value(34.0), Value(3.6), Value(3.6)}), listed({Value(72.0), Value(176.0), Value(34.0), Value(3.6), Value(3.6)})}), TX(652), Value(8.0)}; call(tube8_56768, undefined, t114593, uint32_t(3)); });
(void)({ const Value t114594[] = {listed({listed({Value(72.0), Value(176.0), Value(34.0), Value(5.4), Value(5.4)}), listed({Value(72.0), Value(218.0), Value(34.0), Value(5.4), Value(5.4)})}), TX(6930), Value(10.0), Value(1.0), Value(0.2)}; call(tube8_56768, undefined, t114594, uint32_t(5)); });
(void)({ const Value t114595[] = {listed({listed({Value(72.0), Value(218.0), Value(34.0), Value(3.0), Value(3.0)}), listed({Value(70.0), Value(254.0), Value(34.0), Value(3.0), Value(3.0)})}), TX(361), Value(8.0), Value(1.0), Value(0.1)}; call(tube8_56768, undefined, t114595, uint32_t(5)); });
return undefined;
}
// rear 17685
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57432 = c[0]; 
Value B14_57433 = ({ const Value t119451[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119451, uint32_t(2)); });
(void)({ const Value t119452 = P15_57432; ({ const Value t119453[] = {({ const Value t119454[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box3_580, undefined, t119454, uint32_t(5)); }), TX(281)}; invoke(t119452, NM(129), SITE(76620), t119453, uint32_t(2)); }); });
(void)({ const Value t119455 = P15_57432; ({ const Value t119456[] = {({ const Value t119457[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring_579, undefined, t119457, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119455, NM(116), SITE(76621), t119456, uint32_t(2)); }); });
(void)({ const Value t119458 = P15_57432; ({ const Value t119459[] = {B14_57433}; invoke(t119458, NM(116), SITE(76622), t119459, uint32_t(1)); }); });
(void)({ const Value t119460[] = {P15_57432, B14_57433, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round3_581, undefined, t119460, uint32_t(6)); });
(void)({ const Value t119461 = P15_57432; ({ const Value t119462[] = {({ const Value t119463[] = {TX(7891)}; call(G.s_576, undefined, t119463, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119461, NM(135), SITE(76623), t119462, uint32_t(4)); }); });
(void)({ const Value t119464 = P15_57432; ({ const Value t119465[] = {({ const Value t119466[] = {TX(7892)}; call(G.s_576, undefined, t119466, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.04)})})}; invoke(t119464, NM(135), SITE(76624), t119465, uint32_t(4)); }); });
(void)({ const Value t119467 = P15_57432; ({ const Value t119468[] = {({ const Value t119469[] = {TX(7893)}; call(G.m_577, undefined, t119469, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119467, NM(127), SITE(76625), t119468, uint32_t(4)); }); });
(void)({ const Value t119470 = P15_57432; ({ const Value t119471[] = {({ const Value t119472[] = {TX(7894)}; call(G.s_576, undefined, t119472, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119470, NM(128), SITE(76626), t119471, uint32_t(4)); }); });
(void)({ const Value t119473 = P15_57432; ({ const Value t119474[] = {({ const Value t119475[] = {TX(7895)}; call(G.s_576, undefined, t119475, uint32_t(1)); })}; invoke(t119473, NM(129), SITE(76627), t119474, uint32_t(1)); }); });
(void)({ const Value t119476 = P15_57432; ({ const Value t119477[] = {({ const Value t119478[] = {TX(7895)}; call(G.s_576, undefined, t119478, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119476, NM(135), SITE(76628), t119477, uint32_t(4)); }); });
(void)({ const Value t119479 = P15_57432; ({ const Value t119480[] = {({ const Value t119481[] = {TX(7895)}; call(G.s_576, undefined, t119481, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119479, NM(128), SITE(76629), t119480, uint32_t(4)); }); });
(void)({ const Value t119482 = P15_57432; ({ const Value t119483[] = {({ const Value t119484[] = {TX(7896)}; call(G.s_576, undefined, t119484, uint32_t(1)); })}; invoke(t119482, NM(129), SITE(76630), t119483, uint32_t(1)); }); });
(void)({ const Value t119485 = P15_57432; ({ const Value t119486[] = {({ const Value t119487[] = {TX(7896)}; call(G.s_576, undefined, t119487, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t119485, NM(128), SITE(76631), t119486, uint32_t(4)); }); });
(void)({ const Value t119488 = P15_57432; ({ const Value t119489[] = {TX(7897), Value(0.8), TX(281), Value(1.0)}; invoke(t119488, NM(128), SITE(76632), t119489, uint32_t(4)); }); });
(void)({ const Value t119490 = P15_57432; ({ const Value t119491[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t119490, NM(153), SITE(76633), t119491, uint32_t(4)); }); });
(void)({ const Value t119492 = P15_57432; ({ const Value t119493[] = {({ const Value t119494[] = {TX(7898)}; call(G.m_577, undefined, t119494, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t119492, NM(116), SITE(76634), t119493, uint32_t(2)); }); });
(void)({ const Value t119495 = P15_57432; ({ const Value t119496[] = {({ const Value t119497[] = {TX(7898)}; call(G.m_577, undefined, t119497, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119495, NM(127), SITE(76635), t119496, uint32_t(4)); }); });
for (Walk t119498(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t119498.next();) { const Value t119499 = listOf(t119498.now()); Value a2_57437 = element(t119499, 0.0); Value b_57438 = element(t119499, 1.0); Value c2_57439 = element(t119499, 2.0); Value d_57440 = element(t119499, 3.0); Value w_57441 = element(t119499, 4.0);
{
(void)({ const Value t119500 = P15_57432; ({ const Value t119501[] = {glue({TX(89), a2_57437, TX(1), b_57438, TX(69), c2_57439, TX(1), d_57440}), w_57441, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t119500, NM(128), SITE(76636), t119501, uint32_t(4)); }); });
(void)({ const Value t119502 = P15_57432; ({ const Value t119503[] = {glue({TX(89), a2_57437, TX(1), add(b_57438, Value((num(w_57441) * 0.25))), TX(69), c2_57439, TX(1), add(d_57440, Value((num(w_57441) * 0.25)))}), Value((num(w_57441) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t119502, NM(128), SITE(76637), t119503, uint32_t(4)); }); });
}
}
(void)({ const Value t119504 = P15_57432; ({ const Value t119505[] = {({ const Value t119506[] = {TX(7899)}; call(G.m_577, undefined, t119506, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119504, NM(116), SITE(76638), t119505, uint32_t(2)); }); });
(void)({ const Value t119507 = P15_57432; ({ const Value t119508[] = {({ const Value t119509[] = {TX(7900)}; call(G.m_577, undefined, t119509, uint32_t(1)); }), TX(70)}; invoke(t119507, NM(116), SITE(76639), t119508, uint32_t(2)); }); });
(void)({ const Value t119510 = P15_57432; ({ const Value t119511[] = {({ const Value t119512[] = {TX(7901)}; call(G.s_576, undefined, t119512, uint32_t(1)); }), TX(70)}; invoke(t119510, NM(129), SITE(76640), t119511, uint32_t(2)); }); });
for (Walk t119513(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t119513.next();) { const Value t119514 = listOf(t119513.now()); Value x_57442 = element(t119514, 0.0); Value y_57443 = element(t119514, 1.0);
{
(void)({ const Value t119515 = P15_57432; ({ const Value t119516[] = {glue({TX(89), x_57442, TX(1), Value((less(x_57442, Value(10.0), 0) ? 6.0 : 13.0)), TX(69), x_57442, TX(1), y_57443}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119515, NM(128), SITE(76641), t119516, uint32_t(4)); }); });
}
}
(void)({ const Value t119517 = P15_57432; ({ const Value t119518[] = {({ const Value t119519[] = {TX(7902)}; call(G.s_576, undefined, t119519, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119517, NM(117), SITE(76642), t119518, uint32_t(4)); }); });
(void)({ const Value t119520 = P15_57432; ({ const Value t119521[] = {({ const Value t119522[] = {TX(7903)}; call(G.m_577, undefined, t119522, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119520, NM(116), SITE(76643), t119521, uint32_t(2)); }); });
(void)({ const Value t119523 = P15_57432; ({ const Value t119524[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119523, NM(150), SITE(76644), t119524, uint32_t(3)); }); });
(void)({ const Value t119525 = P15_57432; ({ const Value t119526[] = {({ const Value t119527[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119527, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119525, NM(135), SITE(76645), t119526, uint32_t(4)); }); });
(void)({ const Value t119528 = P15_57432; ({ const Value t119529[] = {({ const Value t119530[] = {TX(7904)}; call(G.m_577, undefined, t119530, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119528, NM(116), SITE(76646), t119529, uint32_t(2)); }); });
(void)({ const Value t119531 = P15_57432; ({ const Value t119532[] = {({ const Value t119533[] = {TX(7904)}; call(G.m_577, undefined, t119533, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t119531, NM(127), SITE(76647), t119532, uint32_t(4)); }); });
Value E2_57434 = ({ const Value t119534[] = {TX(7905)}; call(G.s_576, undefined, t119534, uint32_t(1)); }); Value F6_57435 = ({ const Value t119535[] = {TX(7906)}; call(G.m_577, undefined, t119535, uint32_t(1)); }); Value G22_57436 = ({ const Value t119536[] = {TX(7907)}; call(G.m_577, undefined, t119536, uint32_t(1)); });
if (!truthy(get(get(P15_57432, NM(171), SITE(76648)), NM(1185), SITE(76649)))) {
{
(void)({ const Value t119537 = P15_57432; ({ const Value t119538[] = {G22_57436, TX(92)}; invoke(t119537, NM(116), SITE(76650), t119538, uint32_t(2)); }); });
(void)({ const Value t119539 = P15_57432; ({ const Value t119540[] = {G22_57436, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.22)})})}; invoke(t119539, NM(127), SITE(76651), t119540, uint32_t(4)); }); });
(void)({ const Value t119541 = P15_57432; ({ const Value t119542[] = {({ const Value t119543[] = {TX(7908)}; call(G.m_577, undefined, t119543, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119541, NM(116), SITE(76652), t119542, uint32_t(2)); }); });
(void)({ const Value t119544 = P15_57432; ({ const Value t119545[] = {F6_57435, TX(92)}; invoke(t119544, NM(116), SITE(76653), t119545, uint32_t(2)); }); });
(void)({ const Value t119546 = P15_57432; ({ const Value t119547[] = {F6_57435, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t119546, NM(127), SITE(76654), t119547, uint32_t(4)); }); });
(void)({ const Value t119548 = P15_57432; ({ const Value t119549[] = {TX(7909), Value(0.4), TX(123), Value(0.6)}; invoke(t119548, NM(117), SITE(76655), t119549, uint32_t(4)); }); });
(void)({ const Value t119550 = P15_57432; ({ const Value t119551[] = {E2_57434}; invoke(t119550, NM(129), SITE(76656), t119551, uint32_t(1)); }); });
(void)({ const Value t119552 = P15_57432; ({ const Value t119553[] = {E2_57434, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119552, NM(135), SITE(76657), t119553, uint32_t(4)); }); });
(void)({ const Value t119554 = P15_57432; ({ const Value t119555[] = {E2_57434, Value(0.3), TX(123), Value(0.7)}; invoke(t119554, NM(128), SITE(76658), t119555, uint32_t(4)); }); });
}
}
(void)({ const Value t119556 = P15_57432; ({ const Value t119557[] = {({ const Value t119558[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box3_580, undefined, t119558, uint32_t(5)); }), TX(70)}; invoke(t119556, NM(116), SITE(76659), t119557, uint32_t(2)); }); });
(void)({ const Value t119559 = P15_57432; ({ const Value t119560[] = {TX(287), ({ const Value t119561[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119561, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t119559, NM(133), SITE(76660), t119560, uint32_t(3)); }); });
{ double y_57444 = 47.2;
for (; (y_57444 < 51.0); (void)(y_57444 = (y_57444 + 1.1))) {
{ double x_57445 = (-4.0);
for (; (x_57445 < 4.2); (void)(x_57445 = (x_57445 + 1.1))) {
(void)({ const Value t119564 = P15_57432; ({ const Value t119565[] = {({ const Value t119566[] = {Value(x_57445), Value(y_57444), Value(0.32)}; call(G.ring_579, undefined, t119566, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t119564, NM(116), SITE(76661), t119565, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119567 = P15_57432; ({ const Value t119568[] = {({ const Value t119569[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box3_580, undefined, t119569, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119567, NM(116), SITE(76662), t119568, uint32_t(2)); }); });
return undefined;
}
// closePath 18542
Value w8536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t120939; t120939 = ({ const Value t120940 = get(self, NM(806), SITE(77160)); if (t120940.none()) goto L120938; lengthOf(t120940, SITE(77161)); }); L120938: t120939; }))) {
(void)({ const Value t120941 = get(self, NM(806), SITE(77162)); ({ const Value t120942[] = {({ Arr* t120943 = array(1); spread(t120943, element(get(self, NM(806), SITE(77163)), 0.0)); Value{t120943}; })}; invoke(t120941, NM(2), SITE(77164), t120942, uint32_t(1)); }); });
}
return undefined;
}
// function 24028
Value w8675(const Call& c) { (void)c;     Value t_58078 = c[0]; 
return ({ const Value t121791 = regex(TX(466), ""); ({ const Value t121792[] = {t_58078}; invoke(t121791, NM(72), SITE(77659), t121792, uint32_t(1)); }); });
}
// D11 25444
double f8711(Value m3_58186, Value n3_58187) { 
return ({ const double t121970 = ({ double t121969 = ({ Value t121967 = element(m3_58186, 0.0); (num(t121967) - num(element(n3_58187, 0.0))); }); Jhypot(t121969, ({ Value t121968 = element(m3_58186, 1.0); (num(t121968) - num(element(n3_58187, 1.0))); })); }); truthy(t121970) ? t121970 : 0.000001; });
}
// bonnet 27198
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58544 = c[0]; 
Value s2_58545 = ({ const Value t125587[] = {TX(8847)}; call(G.half_737, undefined, t125587, uint32_t(1)); });
(void)({ const Value t125588 = P15_58544; ({ const Value t125589[] = {s2_58545, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t125588, NM(116), SITE(78915), t125589, uint32_t(3)); }); });
(void)({ const Value t125590 = P15_58544; ({ const Value t125591[] = {({ const Value t125592[] = {TX(8848)}; call(G.arch_738, undefined, t125592, uint32_t(1)); }), Value(0.8), TX(70), Value(0.75)}; invoke(t125590, NM(117), SITE(78916), t125591, uint32_t(4)); }); });
(void)({ const Value t125593 = P15_58544; ({ const Value t125594[] = {({ const Value t125595[] = {TX(8849)}; call(G.run2_740, undefined, t125595, uint32_t(1)); }), Value(0.5), TX(92), Value(0.3)}; invoke(t125593, NM(117), SITE(78917), t125594, uint32_t(4)); }); });
Value n3_58546 = ({ const Value t125596[] = {TX(8850)}; call(G.half_737, undefined, t125596, uint32_t(1)); });
(void)({ const Value t125597 = P15_58544; ({ const Value t125598[] = {n3_58546, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125597, NM(116), SITE(78918), t125598, uint32_t(2)); }); });
(void)({ const Value t125599 = P15_58544; ({ const Value t125600[] = {n3_58546, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t125599, NM(127), SITE(78919), t125600, uint32_t(4)); }); });
return undefined;
}
// dash 31091
Value w8977(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59522 = c[0]; 
(void)({ const Value t131431[] = {P15_59522, TX(9989), Value((-28.0)), Value((-16.2))}; call(G.lid2_849, undefined, t131431, uint32_t(4)); });
(void)({ const Value t131432 = P15_59522; ({ const Value t131433[] = {TX(9990), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131432, NM(116), SITE(81202), t131433, uint32_t(2)); }); });
(void)({ const Value t131434 = P15_59522; ({ const Value t131435[] = {TX(9991), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131434, NM(116), SITE(81203), t131435, uint32_t(2)); }); });
(void)({ const Value t131436 = P15_59522; ({ const Value t131437[] = {TX(9992), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131436, NM(117), SITE(81204), t131437, uint32_t(4)); }); });
(void)({ const Value t131438 = P15_59522; ({ const Value t131439[] = {TX(9993), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131438, NM(117), SITE(81205), t131439, uint32_t(4)); }); });
Value c2_59523 = TX(9994);
(void)({ const Value t131440 = P15_59522; ({ const Value t131441[] = {c2_59523, TX(70)}; invoke(t131440, NM(116), SITE(81206), t131441, uint32_t(2)); }); });
(void)({ const Value t131442 = P15_59522; ({ const Value t131443[] = {c2_59523, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131442, NM(127), SITE(81207), t131443, uint32_t(4)); }); });
(void)({ const Value t131444 = P15_59522; ({ const Value t131445[] = {c2_59523, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t131444, NM(117), SITE(81208), t131445, uint32_t(4)); }); });
(void)({ const Value t131446 = P15_59522; ({ const Value t131447[] = {({ const Value t131448[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131448, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t131446, NM(116), SITE(81209), t131447, uint32_t(2)); }); });
for (Walk t131449(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t131449.next();) { Value x_59524 = t131449.now();
(void)({ const Value t131450 = P15_59522; ({ const Value t131451[] = {({ const Value t131452[] = {Value((num(x_59524) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_837, undefined, t131452, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t131450, NM(116), SITE(81210), t131451, uint32_t(2)); }); });
}
(void)({ const Value t131453[] = {P15_59522, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131453, uint32_t(7)); });
(void)({ const Value t131454[] = {P15_59522, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_847, undefined, t131454, uint32_t(4)); });
(void)({ const Value t131455[] = {P15_59522, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131455, uint32_t(7)); });
(void)({ const Value t131456[] = {P15_59522, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131456, uint32_t(7)); });
(void)({ const Value t131457[] = {P15_59522, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131457, uint32_t(7)); });
(void)({ const Value t131458 = P15_59522; ({ const Value t131459[] = {TX(9995), Value(0.4), TX(70), Value(0.7)}; invoke(t131458, NM(117), SITE(81211), t131459, uint32_t(4)); }); });
(void)({ const Value t131460 = P15_59522; ({ const Value t131461[] = {({ const Value t131462[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131462, uint32_t(5)); }), TX(70)}; invoke(t131460, NM(116), SITE(81212), t131461, uint32_t(2)); }); });
(void)({ const Value t131463 = P15_59522; ({ const Value t131464[] = {({ const Value t131465[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_838, undefined, t131465, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t131463, NM(116), SITE(81213), t131464, uint32_t(2)); }); });
(void)({ const Value t131466 = P15_59522; ({ const Value t131467[] = {({ const Value t131468[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131468, uint32_t(5)); }), TX(70)}; invoke(t131466, NM(116), SITE(81214), t131467, uint32_t(2)); }); });
(void)({ const Value t131469 = P15_59522; ({ const Value t131470[] = {TX(9996), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131469, NM(116), SITE(81215), t131470, uint32_t(2)); }); });
(void)({ const Value t131471 = P15_59522; ({ const Value t131472[] = {TX(9997), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t131471, NM(117), SITE(81216), t131472, uint32_t(4)); }); });
for (Walk t131473(listed({Value(37.0), Value(46.4), Value(55.8)})); t131473.next();) { Value x_59525 = t131473.now();
{
(void)({ const Value t131474 = P15_59522; ({ const Value t131475[] = {({ const Value t131476[] = {x_59525, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131476, uint32_t(3)); }), TX(70)}; invoke(t131474, NM(116), SITE(81217), t131475, uint32_t(2)); }); });
(void)({ const Value t131477 = P15_59522; ({ const Value t131478[] = {({ const Value t131479[] = {x_59525, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131479, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131477, NM(117), SITE(81218), t131478, uint32_t(4)); }); });
(void)({ const Value t131480 = P15_59522; ({ const Value t131481[] = {({ const Value t131482[] = {Value((num(x_59525) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t131482, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t131480, NM(116), SITE(81219), t131481, uint32_t(2)); }); });
}
}
(void)({ const Value t131483[] = {P15_59522, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t131483, uint32_t(5)); });
return undefined;
}
// rear 31140
Value w8979(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59528 = c[0]; 
(void)({ const Value t131499 = P15_59528; ({ const Value t131500[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t131499, NM(150), SITE(81226), t131500, uint32_t(3)); }); });
(void)({ const Value t131501 = P15_59528; ({ const Value t131502[] = {TX(10000), TX(70)}; invoke(t131501, NM(116), SITE(81227), t131502, uint32_t(2)); }); });
(void)({ const Value t131503[] = {P15_59528, ({ const Value t131504[] = {G.S33_861}; call(G.hull2_835, undefined, t131504, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(1416), {Value(0.5)})}; call(G.shell2_839, undefined, t131503, uint32_t(5)); });
(void)({ const Value t131505[] = {P15_59528, TX(10001), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t131505, uint32_t(5)); });
Value g_59529 = TX(10002);
(void)({ const Value t131506 = P15_59528; ({ const Value t131507[] = {g_59529, TX(70)}; invoke(t131506, NM(129), SITE(81228), t131507, uint32_t(2)); }); });
(void)({ const Value t131508 = P15_59528; ({ const Value t131509[] = {g_59529, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t131508, NM(135), SITE(81229), t131509, uint32_t(4)); }); });
(void)({ const Value t131510 = P15_59528; ({ const Value t131511[] = {g_59529, Value(0.8), TX(70), Value(1.0)}; invoke(t131510, NM(128), SITE(81230), t131511, uint32_t(4)); }); });
(void)({ const Value t131512 = P15_59528; ({ const Value t131513[] = {TX(10003), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t131512, NM(129), SITE(81231), t131513, uint32_t(2)); }); });
{ double x_59537 = 17.0;
for (; (x_59537 < 36.0); (void)(x_59537 = (x_59537 + 1.7))) {
(void)({ const Value t131515 = P15_59528; ({ const Value t131516[] = {glue({TX(89), Value(x_59537), TX(10004), Value((x_59537 - 0.3)), TX(10005)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t131515, NM(128), SITE(81232), t131516, uint32_t(4)); }); });
} }
Value d_59530 = TX(10006);
(void)({ const Value t131517 = P15_59528; ({ const Value t131518[] = {d_59530, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131517, NM(116), SITE(81233), t131518, uint32_t(2)); }); });
(void)({ const Value t131519 = P15_59528; ({ const Value t131520[] = {d_59530, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t131519, NM(131), SITE(81234), t131520, uint32_t(4)); }); });
(void)({ const Value t131521 = P15_59528; ({ const Value t131522[] = {d_59530, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131521, NM(127), SITE(81235), t131522, uint32_t(4)); }); });
(void)({ const Value t131523 = P15_59528; ({ const Value t131524[] = {d_59530, Value(0.45), TX(70), Value(0.9)}; invoke(t131523, NM(117), SITE(81236), t131524, uint32_t(4)); }); });
(void)({ const Value t131525 = P15_59528; ({ const Value t131526[] = {TX(10007), Value(0.8), TX(70), Value(1.0)}; invoke(t131525, NM(117), SITE(81237), t131526, uint32_t(4)); }); });
(void)({ const Value t131527 = P15_59528; ({ const Value t131528[] = {TX(10008), Value(0.8), TX(70), Value(1.0)}; invoke(t131527, NM(117), SITE(81238), t131528, uint32_t(4)); }); });
Value t_59531 = ({ const Value t131529[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull2_835, undefined, t131529, uint32_t(1)); });
(void)({ const Value t131530 = P15_59528; ({ const Value t131531[] = {t_59531, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t131530, NM(116), SITE(81239), t131531, uint32_t(2)); }); });
(void)({ const Value t131532 = P15_59528; ({ const Value t131533[] = {t_59531, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t131532, NM(127), SITE(81240), t131533, uint32_t(4)); }); });
(void)({ const Value t131534 = P15_59528; ({ const Value t131535[] = {t_59531, Value(0.5), TX(70), Value(0.9)}; invoke(t131534, NM(117), SITE(81241), t131535, uint32_t(4)); }); });
Value m3_59532 = TX(10009);
(void)({ const Value t131536 = P15_59528; ({ const Value t131537[] = {m3_59532, TX(70)}; invoke(t131536, NM(129), SITE(81242), t131537, uint32_t(2)); }); });

(void)({ const Value t131538 = P15_59528; ({ const Value t131539[] = {TX(10010), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t131538, NM(129), SITE(81243), t131539, uint32_t(3)); }); });
(void)({ const Value t131540 = P15_59528; ({ const Value t131541[] = {TX(10011), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t131540, NM(128), SITE(81244), t131541, uint32_t(4)); }); });
(void)f8980(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_59528);
(void)f8980(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_59528);
(void)({ const Value t131542 = P15_59528; ({ const Value t131543[] = {TX(10012), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t131542, NM(128), SITE(81245), t131543, uint32_t(4)); }); });
(void)({ const Value t131544 = P15_59528; ({ const Value t131545[] = {TX(10013), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t131544, NM(128), SITE(81246), t131545, uint32_t(4)); }); });
(void)({ const Value t131546 = P15_59528; ({ const Value t131547[] = {({ const Value t131548[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_838, undefined, t131548, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131546, NM(129), SITE(81247), t131547, uint32_t(2)); }); });
(void)({ const Value t131549 = P15_59528; ({ const Value t131550[] = {({ const Value t131551[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_838, undefined, t131551, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t131549, NM(129), SITE(81248), t131550, uint32_t(2)); }); });
(void)({ const Value t131552 = P15_59528; ({ const Value t131553[] = {({ const Value t131554[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_838, undefined, t131554, uint32_t(3)); }), TX(70)}; invoke(t131552, NM(129), SITE(81249), t131553, uint32_t(2)); }); });
(void)({ const Value t131555 = P15_59528; ({ const Value t131556[] = {TX(10014), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t131555, NM(129), SITE(81250), t131556, uint32_t(3)); }); });
(void)({ const Value t131557 = P15_59528; ({ const Value t131558[] = {({ const Value t131559[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_838, undefined, t131559, uint32_t(3)); }), TX(70)}; invoke(t131557, NM(129), SITE(81251), t131558, uint32_t(2)); }); });
(void)({ const Value t131560 = P15_59528; ({ const Value t131561[] = {({ const Value t131562[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131562, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t131560, NM(129), SITE(81252), t131561, uint32_t(2)); }); });
for (Walk t131563(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t131563.next();) { const Value t131564 = listOf(t131563.now()); Value a2_59555 = element(t131564, 0.0); Value b_59556 = element(t131564, 1.0);
(void)({ const Value t131565 = P15_59528; ({ const Value t131566[] = {TX(60), ({ const Value t131567[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_59555, b_59556}; call(G.arc_852, undefined, t131567, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t131565, NM(133), SITE(81253), t131566, uint32_t(3)); }); });
}
(void)({ const Value t131568 = P15_59528; ({ const Value t131569[] = {TX(143), ({ const Value t131570[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131570, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t131568, NM(133), SITE(81254), t131569, uint32_t(3)); }); });
(void)({ const Value t131571 = P15_59528; ({ const Value t131572[] = {TX(144), ({ const Value t131573[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_838, undefined, t131573, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t131571, NM(133), SITE(81255), t131572, uint32_t(3)); }); });
(void)({ const Value t131574 = P15_59528; ({ const Value t131575[] = {({ const Value t131576[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_838, undefined, t131576, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t131574, NM(129), SITE(81256), t131575, uint32_t(3)); }); });
(void)({ const Value t131577 = P15_59528; ({ const Value t131578[] = {TX(10015), TX(92), Value(0.3)}; invoke(t131577, NM(129), SITE(81257), t131578, uint32_t(3)); }); });
(void)({ const Value t131579 = P15_59528; ({ const Value t131580[] = {({ const Value t131581[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_838, undefined, t131581, uint32_t(3)); }), TX(70)}; invoke(t131579, NM(116), SITE(81258), t131580, uint32_t(2)); }); });
(void)({ const Value t131582 = P15_59528; ({ const Value t131583[] = {({ const Value t131584[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131584, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131582, NM(116), SITE(81259), t131583, uint32_t(2)); }); });
(void)({ const Value t131585 = P15_59528; ({ const Value t131586[] = {({ const Value t131587[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131587, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131585, NM(127), SITE(81260), t131586, uint32_t(4)); }); });
(void)({ const Value t131588 = P15_59528; ({ const Value t131589[] = {({ const Value t131590[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131590, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t131588, NM(116), SITE(81261), t131589, uint32_t(2)); }); });
for (Walk t131591(listed({Value(6.4), Value(9.6), Value(12.8)})); t131591.next();) { Value r4_59557 = t131591.now();
(void)({ const Value t131592 = P15_59528; ({ const Value t131593[] = {({ const Value t131594[] = {Value(0.0), Value(79.4), r4_59557}; call(G.el_838, undefined, t131594, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t131592, NM(117), SITE(81262), t131593, uint32_t(4)); }); });
}
{ double i_59558 = 0.0;
for (; (i_59558 < 8.0); (i_59558 = (i_59558 + 1.0))) {
{
double a2_59559 = ((((i_59558 * 45.0) + 14.0) * M_PI) / 180.0); double x_59560 = std::cos(a2_59559); double y_59561 = std::sin(a2_59559); double n3_59562 = 0.42;
(void)({ const Value t131596 = P15_59528; ({ const Value t131597[] = {glue({TX(89), Value(((2.0 * x_59560) - (n3_59562 * y_59561))), TX(1), Value(((79.4 + (2.0 * y_59561)) + (n3_59562 * x_59560))), TX(69), Value(((15.6 * x_59560) - (0.2 * y_59561))), TX(1), Value(((79.4 + (15.6 * y_59561)) + (0.2 * x_59560))), TX(69), Value(((15.6 * x_59560) + (0.2 * y_59561))), TX(1), Value(((79.4 + (15.6 * y_59561)) - (0.2 * x_59560))), TX(69), Value(((2.0 * x_59560) + (n3_59562 * y_59561))), TX(1), Value(((79.4 + (2.0 * y_59561)) - (n3_59562 * x_59560))), TX(91)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t131596, NM(116), SITE(81263), t131597, uint32_t(2)); }); });
}
} }
(void)({ const Value t131598 = P15_59528; ({ const Value t131599[] = {({ const Value t131600[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131600, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t131598, NM(117), SITE(81264), t131599, uint32_t(4)); }); });
(void)({ const Value t131601 = P15_59528; ({ const Value t131602[] = {({ const Value t131603[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_838, undefined, t131603, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131601, NM(116), SITE(81265), t131602, uint32_t(2)); }); });
(void)({ const Value t131604 = P15_59528; ({ const Value t131605[] = {({ const Value t131606[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_838, undefined, t131606, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t131604, NM(116), SITE(81266), t131605, uint32_t(3)); }); });
(void)({ const Value t131607 = P15_59528; ({ const Value t131608[] = {({ const Value t131609[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t131609, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131607, NM(116), SITE(81267), t131608, uint32_t(2)); }); });
Value c2_59534 = TX(10016);
(void)({ const Value t131610 = P15_59528; ({ const Value t131611[] = {c2_59534, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131610, NM(116), SITE(81268), t131611, uint32_t(2)); }); });
(void)f8980(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_59528);
(void)({ const Value t131612 = P15_59528; ({ const Value t131613[] = {c2_59534, Value(0.6), TX(70), Value(0.9)}; invoke(t131612, NM(117), SITE(81269), t131613, uint32_t(4)); }); });
(void)({ const Value t131614 = P15_59528; ({ const Value t131615[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t131614, NM(136), SITE(81270), t131615, uint32_t(4)); }); });
Value u_59535 = TX(10017);
(void)({ const Value t131616 = P15_59528; ({ const Value t131617[] = {u_59535, TX(70)}; invoke(t131616, NM(129), SITE(81271), t131617, uint32_t(2)); }); });
(void)({ const Value t131618 = P15_59528; ({ const Value t131619[] = {TX(10018), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t131618, NM(128), SITE(81272), t131619, uint32_t(4)); }); });
(void)f8980(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_59528);
(void)({ const Value t131620 = P15_59528; ({ const Value t131621[] = {TX(10019), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t131620, NM(129), SITE(81273), t131621, uint32_t(2)); }); });
(void)({ const Value t131622 = P15_59528; ({ const Value t131623[] = {TX(10019), Value(0.3), TX(70), Value(0.8)}; invoke(t131622, NM(128), SITE(81274), t131623, uint32_t(4)); }); });
Value f3_59536 = TX(10020);
(void)({ const Value t131624 = P15_59528; ({ const Value t131625[] = {f3_59536, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131624, NM(116), SITE(81275), t131625, uint32_t(2)); }); });
(void)({ const Value t131626 = P15_59528; ({ const Value t131627[] = {f3_59536, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t131626, NM(127), SITE(81276), t131627, uint32_t(4)); }); });
(void)({ const Value t131628 = P15_59528; ({ const Value t131629[] = {({ const Value t131630[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_837, undefined, t131630, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t131628, NM(116), SITE(81277), t131629, uint32_t(3)); }); });
(void)({ const Value t131631 = P15_59528; ({ const Value t131632[] = {({ const Value t131633[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_838, undefined, t131633, uint32_t(3)); }), TX(70)}; invoke(t131631, NM(129), SITE(81278), t131632, uint32_t(2)); }); });
(void)({ const Value t131634 = P15_59528; ({ const Value t131635[] = {({ const Value t131636[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131636, uint32_t(3)); }), TX(59)}; invoke(t131634, NM(129), SITE(81279), t131635, uint32_t(2)); }); });
(void)({ const Value t131637 = P15_59528; ({ const Value t131638[] = {({ const Value t131639[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131639, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t131637, NM(135), SITE(81280), t131638, uint32_t(4)); }); });
for (Walk t131640(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t131640.next();) { Value y_59563 = t131640.now();
(void)({ const Value t131641 = P15_59528; ({ const Value t131642[] = {glue({TX(7204), y_59563, TX(69), Value((less(y_59563, Value(50.0), 0) ? (82.6 - ((num(y_59563) - 44.0) * 0.5)) : 78.4)), TX(1), y_59563}), Value(0.35), TX(70), Value(0.8)}; invoke(t131641, NM(128), SITE(81281), t131642, uint32_t(4)); }); });
}
(void)({ const Value t131643[] = {P15_59528, TX(10021), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.35), TX(113), Value(0.7)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.35)})})}; call(G.side3_843, undefined, t131643, uint32_t(5)); });
return undefined;
}
// draw 35501
Value w9191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60914 = c[0]; Value L5_60915 = c[1]; Value X_60916 = c[2]; 
const Value t139346 = listOf(({ const Value t139345[] = {P15_60914, L5_60915, X_60916, made(SHAPE(1477), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap_926, undefined, t139345, uint32_t(4)); })); Value x_60917 = element(t139346, 0.0); Value y_60918 = element(t139346, 1.0);
(void)({ const Value t139347[] = {P15_60914, ({ const Value t139348[] = {Value((num(x_60917) * 0.52)), Value(0.0), Value((num(x_60917) * 0.42)), Value((num(y_60918) - 3.0)), Value(4.0)}; call(G.between_937, undefined, t139348, uint32_t(5)); }), Value(0.0), y_60918, Value(0.1)}; call(G.raise_929, undefined, t139347, uint32_t(5)); });
(void)({ const Value t139349[] = {P15_60914, ({ const Value t139350[] = {Value((num(x_60917) * 0.52)), Value(0.0), Value((num(x_60917) * 0.42)), Value((num(y_60918) - 3.0)), Value(4.0)}; call(G.two3_935, undefined, t139350, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139349, uint32_t(4)); });
Value q2_60919 = ({ const Value t139351[] = {Value((num(L5_60915) - 40.0))}; call(X_60916, undefined, t139351, uint32_t(1)); });
(void)({ const Value t139352[] = {P15_60914, Value((num(({ const Value t139353[] = {Value(4.0)}; call(X_60916, undefined, t139353, uint32_t(1)); })) * 0.84)), Value((num(q2_60919) * 0.78)), Value(0.0), add(L5_60915, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139352, uint32_t(8)); });
(void)({ const Value t139354[] = {P15_60914, Value((num(q2_60919) * 0.5)), Value((num(q2_60919) * 0.84)), Value((num(L5_60915) - 56.0)), Value((num(L5_60915) - 28.0))}; call(G.lid3_933, undefined, t139354, uint32_t(5)); });
return undefined;
}
// crank2 36101
Value w9275(const Call& c) { (void)c;     Value D11_61304 = c[0]; Value b_61305 = c[1]; Value h4_61306 = c[2]; Value t140314 = c[3]; if (t140314.undef()) t140314 = Value(4.0); Value x_61307 = t140314; Value t140315 = c[4]; if (t140315.undef()) t140315 = Value(8.6); Value y_61308 = t140315; 
double l_61309 = Jhypot(num(x_61307), num(y_61308)); Value e_61310 = listed({add(b_61305, Value((num(x_61307) * (1.0 + (0.6 / l_61309))))), add(h4_61306, Value((num(y_61308) * (1.0 + (0.6 / l_61309)))))});
(void)({ const Value t140316 = D11_61304; ({ const Value t140317[] = {({ const Value t140318 = D11_61304; ({ const Value t140319[] = {b_61305, h4_61306, Value(2.4)}; invoke(t140318, NM(15), SITE(84428), t140319, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140316, NM(116), SITE(84429), t140317, uint32_t(4)); }); });
(void)({ const Value t140320 = D11_61304; ({ const Value t140321[] = {({ const Value t140322 = D11_61304; ({ const Value t140323[] = {b_61305, h4_61306, Value(2.4)}; invoke(t140322, NM(15), SITE(84430), t140323, uint32_t(3)); }); }), Value(0.35), TX(152), Value(0.8), Value(1.0)}; invoke(t140320, NM(48), SITE(84431), t140321, uint32_t(5)); }); });
(void)({ const Value t140324 = D11_61304; ({ const Value t140325[] = {listed({listed({b_61305, h4_61306}), listed({add(b_61305, x_61307), add(h4_61306, y_61308)})}), Value(1.7), TX(152), Value(0.95), Value(3.0)}; invoke(t140324, NM(117), SITE(84432), t140325, uint32_t(5)); }); });
(void)({ const Value t140326 = D11_61304; ({ const Value t140327[] = {listed({listed({Value((num(b_61305) - 0.3)), h4_61306}), listed({Value((num(add(b_61305, x_61307)) - 0.3)), add(h4_61306, y_61308)})}), Value(0.35), TX(92), Value(0.4), Value(3.0)}; invoke(t140326, NM(117), SITE(84433), t140327, uint32_t(5)); }); });
(void)({ const Value t140328 = D11_61304; ({ const Value t140329[] = {({ const Value t140330 = D11_61304; ({ Arr* t140331 = array(2); spread(t140331, e_61310); t140331->push(Value(2.0)); const Value t140331r = invoke(t140330, NM(15), SITE(84434), t140331->a, uint32_t(t140331->n)); keep(t140331); t140331r; }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140328, NM(116), SITE(84435), t140329, uint32_t(4)); }); });
(void)({ const Value t140332 = D11_61304; ({ const Value t140333[] = {({ const Value t140334 = D11_61304; ({ Arr* t140335 = array(2); spread(t140335, e_61310); t140335->push(Value(2.0)); const Value t140335r = invoke(t140334, NM(15), SITE(84436), t140335->a, uint32_t(t140335->n)); keep(t140335); t140335r; }); }), Value(0.3), TX(129), Value(0.8), Value(6.0)}; invoke(t140332, NM(48), SITE(84437), t140333, uint32_t(5)); }); });
return undefined;
}
// door 36419
Value w9294(const Call& c) { (void)c;     Value D11_61369 = c[0]; 
(void)({ const Value t140695 = D11_61369; ({ const Value t140696[] = {TX(11438), Value(0.4), TX(70), Value(0.7)}; invoke(t140695, NM(117), SITE(84602), t140696, uint32_t(4)); }); });
(void)({ const Value t140697 = D11_61369; ({ const Value t140698[] = {TX(11439), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t140697, NM(116), SITE(84603), t140698, uint32_t(2)); }); });
(void)({ const Value t140699 = D11_61369; ({ const Value t140700[] = {TX(11439), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140699, NM(127), SITE(84604), t140700, uint32_t(2)); }); });
(void)({ const Value t140701 = D11_61369; ({ const Value t140702[] = {TX(11439), Value(0.4), TX(70), Value(0.75)}; invoke(t140701, NM(48), SITE(84605), t140702, uint32_t(4)); }); });
(void)({ const Value t140703 = D11_61369; ({ const Value t140704[] = {TX(11440), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t140703, NM(116), SITE(84606), t140704, uint32_t(4)); }); });
(void)({ const Value t140705 = D11_61369; ({ const Value t140706[] = {TX(11441), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t140705, NM(116), SITE(84607), t140706, uint32_t(4)); }); });
(void)({ const Value t140707 = D11_61369; ({ const Value t140708[] = {TX(11442), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t140707, NM(117), SITE(84608), t140708, uint32_t(5)); }); });
(void)({ const Value t140709 = D11_61369; ({ const Value t140710[] = {TX(11443), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t140709, NM(117), SITE(84609), t140710, uint32_t(5)); }); });
(void)({ const Value t140711 = D11_61369; ({ const Value t140712[] = {({ const Value t140713 = D11_61369; ({ const Value t140714[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t140713, NM(15), SITE(84610), t140714, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t140711, NM(116), SITE(84611), t140712, uint32_t(2)); }); });
for (Walk t140715(listed({Value(2.0), Value(3.6)})); t140715.next();) { Value r4_61370 = t140715.now();
(void)({ const Value t140716 = D11_61369; ({ const Value t140717[] = {({ const Value t140718 = D11_61369; ({ const Value t140719[] = {Value(15.0), Value(24.6), r4_61370}; invoke(t140718, NM(15), SITE(84612), t140719, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t140716, NM(48), SITE(84613), t140717, uint32_t(4)); }); });
}
(void)({ const Value t140720 = D11_61369; ({ const Value t140721[] = {TX(11444), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t140720, NM(116), SITE(84614), t140721, uint32_t(2)); }); });
(void)({ const Value t140722 = D11_61369; ({ const Value t140723[] = {TX(11444), Value(0.35), TX(70), Value(0.8)}; invoke(t140722, NM(48), SITE(84615), t140723, uint32_t(4)); }); });
return undefined;
}
// door 37005
Value w9331(const Call& c) { (void)c;     Value D11_61484 = c[0]; 
Value I2_61485 = TX(11544);
(void)({ const Value t141443 = D11_61484; ({ const Value t141444[] = {I2_61485, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t141443, NM(116), SITE(84959), t141444, uint32_t(2)); }); });
(void)({ const Value t141445 = D11_61484; ({ const Value t141446[] = {I2_61485, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141445, NM(127), SITE(84960), t141446, uint32_t(2)); }); });
(void)({ const Value t141447 = D11_61484; ({ const Value t141448[] = {TX(11545), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t141447, NM(117), SITE(84961), t141448, uint32_t(4)); }); });
(void)({ const Value t141449 = D11_61484; ({ const Value t141450[] = {TX(11546), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t141449, NM(116), SITE(84962), t141450, uint32_t(4)); }); });
(void)({ const Value t141451 = D11_61484; ({ const Value t141452[] = {TX(11547), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t141451, NM(117), SITE(84963), t141452, uint32_t(5)); }); });
(void)({ const Value t141453 = D11_61484; ({ const Value t141454[] = {TX(11548), TX(70), Value(1.0), Value(1.0)}; invoke(t141453, NM(116), SITE(84964), t141454, uint32_t(4)); }); });
(void)({ const Value t141455 = D11_61484; ({ const Value t141456[] = {TX(11549), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141455, NM(117), SITE(84965), t141456, uint32_t(5)); }); });
(void)({ const Value t141457 = D11_61484; ({ const Value t141458[] = {({ const Value t141459 = D11_61484; ({ const Value t141460[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141459, NM(15), SITE(84966), t141460, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t141457, NM(116), SITE(84967), t141458, uint32_t(4)); }); });
(void)({ const Value t141461 = D11_61484; ({ const Value t141462[] = {({ const Value t141463 = D11_61484; ({ const Value t141464[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141463, NM(15), SITE(84968), t141464, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4), Value(2.0)}; invoke(t141461, NM(48), SITE(84969), t141462, uint32_t(5)); }); });
return undefined;
}
// peopleOf 37594
Value w9366(const Call& c) { Globals& G = *now_; (void)c;     Value land2_61644 = c[0]; Value type_61645 = c[1]; 
Value l_61646 = element(G.OF_984, land2_61644);
return ({ const Value t142010 = ({ const Value t142009 = ({ const Value t142008 = l_61646; !truthy(t142008) ? t142008 : element(l_61646, type_61645); }); truthy(t142009) ? t142009 : element(G.ALL_985, land2_61644); }); truthy(t142010) ? t142010 : TX(2); });
}
// rotate 38337
Value w9432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61807 = c[0]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142234 = get(G.P_1053, NM(279), SITE(85433)); ({ const Value t142235[] = {self, a2_61807}; invoke(t142234, NM(516), SITE(85434), t142235, uint32_t(2)); }); });
return undefined;
}
// function 38558
Value w9455(const Call& c) { (void)c;     Value i_61896 = c[0]; 
return listed({Value((num(get(i_61896, NM(103), SITE(85575))) - 9.0)), add(get(i_61896, NM(101), SITE(85576)), Value(9.0))});
}
// on 38580
Value w9462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61910 = c[0]; 
for (Walk t142400(get(self, NM(329), SITE(85584))); t142400.next();) { Value r4_61911 = t142400.now();
if ((less(X_61910, element(r4_61911, 0.0), 1) && less(X_61910, element(r4_61911, 1.0), 0))) {
return Value(true);
}
}
return Value(false);
}
// edge7 38833
Value w9495(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62171 = c[0]; 
return ({ const Value t142850 = self; ({ const Value t142851[] = {X_62171}; invoke(t142850, NM(452), SITE(85921), t142851, uint32_t(1)); }); });
}
// isTrain 38949
Value w9517(const Call& c) { Globals& G = *now_; (void)c;     Value i_62211 = c[0]; 
return Value(!!truthy(({ Value t142914 = G.KINDS3_1103; element(t142914, get(i_62211, NM(478), SITE(85962))); })));
}
// function 39102
Value w9525(const Call& c) { (void)c;   const Value l_62273 = c.fn->held_()[0];  Value c2_62274 = c[0]; 
(void)({ const Value t142997 = c2_62274; invoke(t142997, NM(119), SITE(86010), nullptr, uint32_t(0)); });
for (Walk t142998(l_62273); t142998.next();) { Value p_62275 = t142998.now();
(void)({ const Value t142999 = p_62275; ({ const Value t143000[] = {Value(function(w9526, "", 2, {c2_62274}, 2))}; invoke(t142999, NM(21), SITE(86011), t143000, uint32_t(1)); }); });
}
return undefined;
}
// ground2 40792
Value w9615(const Call& c) { (void)c;     Value K2_62750 = c[0]; Value X_62751 = c[1]; 
Value h4_62752 = Value(array());
{ double e_62753 = 0.0;
for (; (e_62753 < 7.0); (e_62753 = (e_62753 + 1.0))) {
(void)({ const Value t144060 = h4_62752; ({ const Value t144061[] = {({ const Value t144062 = get(K2_62750, NM(104), SITE(86784)); ({ const Value t144063[] = {Value(({ double t144064 = (num(X_62751) - 27.0); (t144064 + (e_62753 * 9.0)); })), Value(53.0)}; invoke(t144062, NM(81), SITE(86785), t144063, uint32_t(2)); }); })}; invoke(t144060, NM(2), SITE(86786), t144061, uint32_t(1)); }); });
} }
return Value(function(w9616, "", 1, {X_62751, K2_62750, h4_62752}, 2));
}
// lo 40820
Value f9624(double X_62812, Value PY_62773, Value land2_62771, Value n3_62759, Value f3_62779, double dx2_62805, double z2_62800) { 
return ({ const Value t144253[] = {({ Value t144257 = get(({ Value t144254 = get(land2_62771, NM(855), SITE(86930)); element(t144254, add(n3_62759, Value(1.0))); }), NM(140), SITE(86931)); element(t144257, ({ const Value t144255 = land2_62771; ({ const Value t144256[] = {add(n3_62759, Value(1.0)), f3_62779, Value(Jround((X_62812 / dx2_62805)))}; invoke(t144255, NM(1494), SITE(86932), t144256, uint32_t(3)); }); })); }), Value(z2_62800)}; call(PY_62773, undefined, t144253, uint32_t(2)); });
}
// tri 41096
Value w9638(const Call& c) { (void)c;     Value P15_62895 = c[0]; Value a2_62896 = c[1]; Value b_62897 = c[2]; Value w_62898 = c[3]; Value h4_62899 = c[4]; Value q2_62900 = c[5]; Value t144347 = c[6]; if (t144347.undef()) t144347 = Value(0.5); Value ov5_62901 = t144347; 
return ({ const Value t144348 = P15_62895; ({ const Value t144349[] = {listed({listed({Value((num(a2_62896) - num(ov5_62901))), Value((num(b_62897) - 0.3))}), listed({add(a2_62896, Value((num(w_62898) / 2.0))), add(b_62897, h4_62899)}), listed({add(add(a2_62896, w_62898), ov5_62901), Value((num(b_62897) - 0.3))})}), ({ const Value t144350 = P15_62895; ({ const Value t144351[] = {q2_62900}; invoke(t144350, NM(565), SITE(87008), t144351, uint32_t(1)); }); })}; invoke(t144348, NM(562), SITE(87009), t144349, uint32_t(2)); }); });
}
// draw 41129
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62946 = c[0]; Value r4_62947 = c[1]; Value s2_62948 = c[2]; 
(void)({ const Value t144432 = P15_62946; ({ const Value t144433[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t144434 = G.TUFF_1208; ({ const Value t144435[] = {Value(function(w9648, "", 1, {}, 2))}; invoke(t144434, NM(16), SITE(87047), t144435, uint32_t(1)); }); })}; invoke(t144432, NM(476), SITE(87048), t144433, uint32_t(5)); }); });
(void)({ const Value t144436 = P15_62946; ({ const Value t144437[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_1208}; invoke(t144436, NM(476), SITE(87049), t144437, uint32_t(5)); }); });
(void)({ const Value t144438 = P15_62946; ({ const Value t144439[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t144440 = P15_62946; ({ const Value t144441[] = {G.LEAD_1213}; invoke(t144440, NM(565), SITE(87050), t144441, uint32_t(1)); }); })}; invoke(t144438, NM(562), SITE(87051), t144439, uint32_t(2)); }); });
(void)({ const Value t144442[] = {P15_62946, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_62948}; call(G.win_1219, undefined, t144442, uint32_t(8)); });
(void)({ const Value t144443[] = {P15_62946, Value(42.0), Value(12.0), Value(14.0), G.TUFF_1208, G.LEAD_1213, add(s2_62948, Value(1.0))}; call(G.apse_1222, undefined, t144443, uint32_t(7)); });
(void)({ const Value t144444 = P15_62946; ({ const Value t144445[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_1208}; invoke(t144444, NM(476), SITE(87052), t144445, uint32_t(5)); }); });
(void)({ const Value t144446 = P15_62946; ({ const Value t144447[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t144448 = P15_62946; ({ const Value t144449[] = {G.LEAD_1213}; invoke(t144448, NM(565), SITE(87053), t144449, uint32_t(1)); }); })}; invoke(t144446, NM(562), SITE(87054), t144447, uint32_t(2)); }); });
(void)({ const Value t144450[] = {P15_62946, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_62948, Value(2.0))}; call(G.win_1219, undefined, t144450, uint32_t(8)); });
for (Walk t144451(listed({Value(0.0), Value(9.0)})); t144451.next();) { Value a2_62950 = t144451.now();
{
(void)({ const Value t144452 = P15_62946; ({ const Value t144453[] = {a2_62950, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_1208}; invoke(t144452, NM(476), SITE(87055), t144453, uint32_t(5)); }); });
for (Walk t144454(listed({Value(10.0), Value(20.0), Value(30.0)})); t144454.next();) { Value b_62951 = t144454.now();
(void)({ const Value t144455 = P15_62946; ({ const Value t144456[] = {listed({listed({listed({a2_62950, b_62951}), listed({add(a2_62950, Value(8.4)), b_62951})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62946, NM(302), SITE(87056))))))}; invoke(t144455, NM(210), SITE(87057), t144456, uint32_t(3)); }); });
}
(void)({ const Value t144457 = P15_62946; ({ const Value t144458[] = {add(a2_62950, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_62948, a2_62950), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144457, NM(569), SITE(87058), t144458, uint32_t(10)); }); });
(void)({ const Value t144459 = P15_62946; ({ const Value t144460[] = {listed({listed({Value((num(a2_62950) - 0.2)), Value(38.8)}), listed({add(a2_62950, Value(2.1)), Value(45.0)}), listed({add(a2_62950, Value(4.2)), Value(53.0)}), listed({add(a2_62950, Value(6.3)), Value(45.0)}), listed({add(a2_62950, Value(8.6)), Value(38.8)})}), ({ const Value t144461 = P15_62946; ({ const Value t144462[] = {G.LEAD_1213}; invoke(t144461, NM(565), SITE(87059), t144462, uint32_t(1)); }); })}; invoke(t144459, NM(562), SITE(87060), t144460, uint32_t(2)); }); });
(void)({ const Value t144463[] = {P15_62946, add(a2_62950, Value(4.2)), Value(53.0)}; call(G.cross2_1220, undefined, t144463, uint32_t(3)); });
}
}
return undefined;
}
// draw 41210
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62972 = c[0]; Value r4_62973 = c[1]; Value s2_62974 = c[2]; 
(void)({ const Value t144550 = P15_62972; ({ const Value t144551[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM2_1211}; invoke(t144550, NM(476), SITE(87093), t144551, uint32_t(5)); }); });
(void)({ const Value t144552 = P15_62972; ({ const Value t144553[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144552, NM(476), SITE(87094), t144553, uint32_t(5)); }); });
(void)({ const Value t144554 = P15_62972; ({ const Value t144555[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t144556 = P15_62972; ({ const Value t144557[] = {G.COPPER_1214}; invoke(t144556, NM(565), SITE(87095), t144557, uint32_t(1)); }); })}; invoke(t144554, NM(562), SITE(87096), t144555, uint32_t(2)); }); });
(void)({ const Value t144558[] = {P15_62972, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_62974, Value(0.3)}; call(G.win_1219, undefined, t144558, uint32_t(9)); });
(void)({ const Value t144559[] = {P15_62972, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_62974, Value(1.0)), Value(0.3)}; call(G.win_1219, undefined, t144559, uint32_t(9)); });
(void)({ const Value t144560 = P15_62972; ({ const Value t144561[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM2_1211}; invoke(t144560, NM(476), SITE(87097), t144561, uint32_t(5)); }); });
(void)({ const Value t144562[] = {P15_62972, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_62974, Value(2.0)), Value(0.3)}; call(G.win_1219, undefined, t144562, uint32_t(9)); });
(void)({ const Value t144563 = P15_62972; ({ const Value t144564[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144563, NM(476), SITE(87098), t144564, uint32_t(5)); }); });
Value l_62975 = Value(array());
{ double e_62976 = 0.0;
for (; (e_62976 <= 12.0); (e_62976 = (e_62976 + 1.0))) {
{
double t_62977 = (M_PI * (1.0 - (e_62976 / 12.0)));
(void)({ const Value t144566 = l_62975; ({ const Value t144567[] = {listed({Value((23.0 + (11.0 * std::cos(t_62977)))), Value((29.6 + (13.0 * std::sin(t_62977))))})}; invoke(t144566, NM(2), SITE(87099), t144567, uint32_t(1)); }); });
}
} }
(void)({ const Value t144568 = P15_62972; ({ const Value t144569[] = {l_62975, ({ const Value t144570 = P15_62972; ({ const Value t144571[] = {G.COPPER_1214}; invoke(t144570, NM(565), SITE(87100), t144571, uint32_t(1)); }); })}; invoke(t144568, NM(562), SITE(87101), t144569, uint32_t(2)); }); });
for (Walk t144572(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t144572.next();) { Value a2_62978 = t144572.now();
(void)({ const Value t144573 = P15_62972; ({ const Value t144574[] = {listed({listed({listed({Value((23.0 + (num(a2_62978) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_62978) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t144573, NM(210), SITE(87102), t144574, uint32_t(3)); }); });
}
(void)({ const Value t144575 = P15_62972; ({ const Value t144576[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM2_1211}; invoke(t144575, NM(476), SITE(87103), t144576, uint32_t(5)); }); });
(void)({ const Value t144577[] = {P15_62972, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_62974, Value(0.4)}; call(G.win_1219, undefined, t144577, uint32_t(9)); });
(void)({ const Value t144578[] = {P15_62972, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_1214, Value(0.3)}; call(G.tri_1218, undefined, t144578, uint32_t(7)); });
(void)({ const Value t144579[] = {P15_62972, Value(23.0), Value(51.0)}; call(G.cross2_1220, undefined, t144579, uint32_t(3)); });
(void)({ const Value t144580 = P15_62972; ({ const Value t144581[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM2_1211}; invoke(t144580, NM(476), SITE(87104), t144581, uint32_t(5)); }); });
(void)({ const Value t144582 = P15_62972; ({ const Value t144583[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM2_1211}; invoke(t144582, NM(562), SITE(87105), t144583, uint32_t(2)); }); });
for (Walk t144584(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t144584.next();) { Value a2_62979 = t144584.now();
(void)({ const Value t144585 = P15_62972; ({ const Value t144586[] = {a2_62979, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t144585, NM(476), SITE(87106), t144586, uint32_t(5)); }); });
}
(void)({ const Value t144587 = P15_62972; ({ const Value t144588[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144587, NM(476), SITE(87107), t144588, uint32_t(5)); }); });
(void)({ const Value t144589[] = {P15_62972, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_62974, Value(3.0)), Value(0.3)}; call(G.win_1219, undefined, t144589, uint32_t(9)); });
return undefined;
}
// thick 42141
Value w9746(const Call& c) { Globals& G = *now_; (void)c;     Value x_63430 = c[0]; 
return ({ const Value t145763[] = {Value(1.0), Value(0.3), ({ const Value t145764[] = {Value(((std::fabs(num(x_63430)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145764, uint32_t(3)); })}; call(G.mix3_265, undefined, t145763, uint32_t(3)); });
}
// shop 42306
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63578 = c[0]; Value i_63579 = c[1]; Value B14_63580 = c[2]; Value T6_63581 = c[3]; 
Value P15_63582 = get(T6_63581, NM(876), SITE(88097)); Value c2_63583 = get(T6_63581, NM(1079), SITE(88098)); Value tile2_63584 = (truthy(double(i32(num(get(i_63579, NM(492), SITE(88099)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t146092 = B14_63580; ({ const Value t146093[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t146094[] = {G.CREAM3_1283}; call(P15_63582, undefined, t146094, uint32_t(1)); })}; invoke(t146092, NM(120), SITE(88100), t146093, uint32_t(5)); }); });
(void)({ const Value t146095 = B14_63580; ({ const Value t146096[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t146097[] = {tile2_63584}; call(P15_63582, undefined, t146097, uint32_t(1)); }), Value(false)}; invoke(t146095, NM(120), SITE(88101), t146096, uint32_t(6)); }); });
if (less(get(B14_63580, NM(302), SITE(88102)), Value(6.0), 1)) {
(void)({ const Value t146098 = B14_63580; ({ const Value t146099[] = {({ const Value t146102 = ({ const Value t146100 = global(NM(122), SITE(88103)); ({ const Value t146101[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9790, "", 2, {}, 2))}; invoke(t146100, NM(123), SITE(88104), t146101, uint32_t(2)); }); }); ({ const Value t146103[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t146102, NM(358), SITE(88105), t146103, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t146098, NM(210), SITE(88106), t146099, uint32_t(3)); }); });
}
(void)({ const Value t146104 = T6_63581; ({ const Value t146105[] = {B14_63580}; invoke(t146104, NM(673), SITE(88107), t146105, uint32_t(1)); }); });
(void)({ const Value t146106 = B14_63580; ({ const Value t146107[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t146108[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63582, undefined, t146108, uint32_t(1)); })}; invoke(t146106, NM(120), SITE(88108), t146107, uint32_t(5)); }); });
(void)({ const Value t146109 = B14_63580; ({ const Value t146110[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t146111[] = {K2_63578, T6_63581, c2_63583, Value(0.95)}; call(G.glow_1330, undefined, t146111, uint32_t(4)); }), Value(false)}; invoke(t146109, NM(120), SITE(88109), t146110, uint32_t(6)); }); });
(void)({ const Value t146112 = B14_63580; ({ const Value t146113[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t146114[] = {c2_63583}; call(P15_63582, undefined, t146114, uint32_t(1)); }), Value(false)}; invoke(t146112, NM(120), SITE(88110), t146113, uint32_t(6)); }); });
(void)({ const Value t146115 = B14_63580; ({ const Value t146116[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t146117[] = {G.CREAM3_1283}; call(P15_63582, undefined, t146117, uint32_t(1)); })}; invoke(t146115, NM(120), SITE(88111), t146116, uint32_t(5)); }); });
(void)({ const Value t146118 = B14_63580; ({ const Value t146119[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t146120[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63582, undefined, t146120, uint32_t(1)); })}; invoke(t146118, NM(120), SITE(88112), t146119, uint32_t(5)); }); });
(void)({ const Value t146121 = B14_63580; ({ const Value t146122[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t146123[] = {tile2_63584}; call(P15_63582, undefined, t146123, uint32_t(1)); }), Value(false)}; invoke(t146121, NM(120), SITE(88113), t146122, uint32_t(6)); }); });
for (Walk t146124(listed({Value(5.4), Value(9.3)})); t146124.next();) { Value x_63587 = t146124.now();
{
(void)({ const Value t146125 = B14_63580; ({ const Value t146126[] = {x_63587, Value(0.0), Value(3.3), Value(2.95), ({ const Value t146127[] = {(less(x_63587, Value(9.0), 1) ? c2_63583 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_63582, undefined, t146127, uint32_t(1)); })}; invoke(t146125, NM(120), SITE(88114), t146126, uint32_t(5)); }); });
if (less(x_63587, Value(9.0), 1)) {
{
{ double u_63588 = 0.0;
for (; (u_63588 < 4.0); (u_63588 = (u_63588 + 1.0))) {
{ double v_63589 = 0.0;
for (; (v_63589 < 2.0); (v_63589 = (v_63589 + 1.0))) {
(void)({ const Value t146130 = B14_63580; ({ const Value t146131[] = {({ Value t146132 = add(x_63587, Value(0.14)); add(t146132, Value((u_63588 * 0.79))); }), Value((1.55 + (v_63589 * 0.66))), Value(0.64), Value(0.54), ({ const Value t146133 = K2_63578; ({ const Value t146134[] = {({ const Value t146135 = K2_63578; ({ const Value t146136[] = {({ const Value t146137[] = {G.GLASS3_1326}; call(P15_63582, undefined, t146137, uint32_t(1)); }), G.WARM6_1327, Value((0.5 * num(get(get(K2_63578, NM(207), SITE(88115)), NM(65), SITE(88116)))))}; invoke(t146135, NM(556), SITE(88117), t146136, uint32_t(3)); }); })}; invoke(t146133, NM(555), SITE(88118), t146134, uint32_t(1)); }); }), Value(false)}; invoke(t146130, NM(120), SITE(88119), t146131, uint32_t(6)); }); });
} }
} }
(void)({ const Value t146138 = B14_63580; ({ const Value t146139[] = {listed({listed({listed({add(x_63587, Value(1.65)), Value(0.0)}), listed({add(x_63587, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t146138, NM(210), SITE(88120), t146139, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T6_63581, NM(682), SITE(88121)))) {
{
Value q2_63590 = ({ const Value t146140[] = {({ Value t146141 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t146141, Jmod(num(get(i_63579, NM(492), SITE(88122))), 3.0)); })}; call(P15_63582, undefined, t146140, uint32_t(1)); });
(void)({ const Value t146142 = B14_63580; ({ const Value t146143[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_63590}; invoke(t146142, NM(581), SITE(88123), t146143, uint32_t(2)); }); });
(void)({ const Value t146144 = B14_63580; ({ const Value t146145[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t146146[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_63582, undefined, t146146, uint32_t(1)); })}; invoke(t146144, NM(581), SITE(88124), t146145, uint32_t(2)); }); });
for (Walk t146147(listed({Value(6.12), Value(7.82)})); t146147.next();) { Value x_63591 = t146147.now();
{
(void)({ const Value t146148 = B14_63580; ({ const Value t146149[] = {x_63591, Value(0.1), Value(0.3), Value(0.3), ({ const Value t146150[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63582, undefined, t146150, uint32_t(1)); }), Value(false)}; invoke(t146148, NM(120), SITE(88125), t146149, uint32_t(6)); }); });
(void)({ const Value t146151 = B14_63580; ({ const Value t146152[] = {add(x_63591, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t146153[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_63582, undefined, t146153, uint32_t(1)); }), Value(false)}; invoke(t146151, NM(120), SITE(88126), t146152, uint32_t(6)); }); });
}
}
(void)({ const Value t146154 = B14_63580; ({ const Value t146155[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t146156[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63582, undefined, t146156, uint32_t(1)); }), Value(false)}; invoke(t146154, NM(120), SITE(88127), t146155, uint32_t(6)); }); });
}
}
(void)({ const Value t146157[] = {K2_63578, B14_63580, T6_63581, TX(11675), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_1329, undefined, t146157, uint32_t(8)); });
(void)({ const Value t146158 = B14_63580; ({ const Value t146159[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t146160[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_63582, undefined, t146160, uint32_t(1)); })}; invoke(t146158, NM(120), SITE(88128), t146159, uint32_t(5)); }); });
{ double e_63592 = 0.0;
for (; (e_63592 < 6.0); (e_63592 = (e_63592 + 1.0))) {
(void)({ const Value t146162 = B14_63580; ({ const Value t146163[] = {Value(((-6.75) + (e_63592 * 0.2))), Value((0.68 + (0.08 * double(i32(e_63592) & i32(1.0))))), Value(0.13), ({ const Value t146164[] = {(truthy(Jmod(e_63592, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_63582, undefined, t146164, uint32_t(1)); })}; invoke(t146162, NM(349), SITE(88129), t146163, uint32_t(4)); }); });
} }
(void)({ const Value t146165 = B14_63580; ({ const Value t146166[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t146167[] = {c2_63583}; call(P15_63582, undefined, t146167, uint32_t(1)); })}; invoke(t146165, NM(120), SITE(88130), t146166, uint32_t(5)); }); });
(void)({ const Value t146168 = B14_63580; ({ const Value t146169[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t146170[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_63582, undefined, t146170, uint32_t(1)); })}; invoke(t146168, NM(349), SITE(88131), t146169, uint32_t(4)); }); });
(void)({ const Value t146171 = B14_63580; ({ const Value t146172[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t146171, NM(210), SITE(88132), t146172, uint32_t(3)); }); });
return undefined;
}
// lorrymast 42534
Value w9823(const Call& c) { (void)c;     Value K2_63737 = c[0]; Value i_63738 = c[1]; Value T6_63739 = c[2]; 
if (!truthy(get(K2_63737, NM(780), SITE(88394)))) {
{
const Value t146641 = K2_63737; needObject(t146641); Value c2_63746 = get(t146641, NM(186), SITE(88395)); double a2_63747 = (num(get(i_63738, NM(103), SITE(88396))) - 25.0); Value b_63748 = add(get(i_63738, NM(103), SITE(88397)), Value(42.0)); Value l_63749 = ({ const Value t146642 = global(NM(122), SITE(88398)); ({ const Value t146643[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w9824, "", 2, {Value(a2_63747), b_63748}, 2))}; invoke(t146642, NM(123), SITE(88399), t146643, uint32_t(2)); }); });
(void)({ const Value t146644 = c2_63746; invoke(t146644, NM(119), SITE(88400), nullptr, uint32_t(0)); });
(void)({ const Value t146645 = l_63749; ({ const Value t146646[] = {Value(function(w9826, "", 2, {c2_63746, K2_63737}, 2))}; invoke(t146645, NM(21), SITE(88401), t146646, uint32_t(1)); }); });
for (Walk t146647(({ const Value t146648 = l_63749; invoke(t146648, NM(59), SITE(88402), nullptr, uint32_t(0)); })); t146647.next();) { Value X_63758 = t146647.now();
(void)({ const Value t146649 = c2_63746; ({ Arr* t146650 = array(1); spread(t146650, f9825(X_63758, 68.2, 0.0, K2_63737)); const Value t146650r = invoke(t146649, NM(276), SITE(88403), t146650->a, uint32_t(t146650->n)); keep(t146650); t146650r; }); });
}
(void)({ const Value t146651 = c2_63746; invoke(t146651, NM(277), SITE(88404), nullptr, uint32_t(0)); });
(void)({ const Value t146656 = ({ const Value t146652 = K2_63737; ({ const Value t146653[] = {({ const Value t146654 = get(K2_63737, NM(207), SITE(88405)); ({ const Value t146655[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t146654, NM(193), SITE(88406), t146655, uint32_t(1)); }); })}; invoke(t146652, NM(555), SITE(88407), t146653, uint32_t(1)); }); }); set(c2_63746, NM(27), t146656, SITE(88408)); t146656; });
(void)({ const Value t146657 = c2_63746; invoke(t146657, NM(204), SITE(88409), nullptr, uint32_t(0)); });
}
}
Value P15_63740 = f477(K2_63737, T6_63739, undefined); const Value t146658 = K2_63737; needObject(t146658); Value L5_63741 = get(t146658, NM(207), SITE(88410)); Value loud_63742 = (truthy(double(i32(num(get(i_63738, NM(492), SITE(88411)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t146659 = P15_63740; ({ const Value t146660[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t146659, NM(476), SITE(88412), t146660, uint32_t(5)); }); });
(void)({ const Value t146661 = P15_63740; ({ const Value t146662[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t146661, NM(476), SITE(88413), t146662, uint32_t(5)); }); });
(void)({ const Value t146663 = P15_63740; ({ const Value t146664[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_63742, Value(false)}; invoke(t146663, NM(476), SITE(88414), t146664, uint32_t(6)); }); });
for (Walk t146665(listed({Value(3.35), Value(6.35)})); t146665.next();) { Value y_63760 = t146665.now();
(void)({ const Value t146666 = P15_63740; ({ const Value t146667[] = {Value((-21.0)), y_63760, Value(13.0), Value(0.4), loud_63742, Value(false)}; invoke(t146666, NM(476), SITE(88415), t146667, uint32_t(6)); }); });
}
for (Walk t146668(listed({Value((-18.6)), Value((-10.4))})); t146668.next();) { Value x_63761 = t146668.now();
(void)({ const Value t146669 = P15_63740; ({ const Value t146670[] = {x_63761, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t146669, NM(476), SITE(88416), t146670, uint32_t(6)); }); });
}
(void)({ const Value t146671 = P15_63740; ({ const Value t146672[] = {TX(11678), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t146673 = loud_63742; ({ const Value t146674[] = {Value(function(w9828, "", 1, {L5_63741}, 2))}; invoke(t146673, NM(16), SITE(88417), t146674, uint32_t(1)); }); })}; invoke(t146671, NM(39), SITE(88418), t146672, uint32_t(5)); }); });
(void)({ const Value t146675 = P15_63740; ({ const Value t146676[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t146675, NM(476), SITE(88419), t146676, uint32_t(5)); }); });
(void)({ const Value t146677 = P15_63740; ({ const Value t146678[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_63742, Value(false)}; invoke(t146677, NM(476), SITE(88420), t146678, uint32_t(6)); }); });
{ double y_63763 = 0.0;
for (; (y_63763 < 3.0); (y_63763 = (y_63763 + 1.0))) {
{
(void)({ const Value t146680 = P15_63740; ({ const Value t146681[] = {Value((-20.0)), Value((1.3 + (y_63763 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t146682 = get(i_63738, NM(492), SITE(88421)); add(t146682, Value(y_63763)); })}; invoke(t146680, NM(569), SITE(88422), t146681, uint32_t(9)); }); });
if (less(get(P15_63740, NM(302), SITE(88423)), Value(3.0), 1)) {
{ double e_63764 = 0.0;
for (; (e_63764 < 6.0); (e_63764 = (e_63764 + 1.0))) {
{
double c2_63765 = Jmod(num(({ double t146685 = ({ double t146684 = (e_63764 * 5.0); (t146684 + (y_63763 * 3.0)); }); add(Value(t146685), get(i_63738, NM(492), SITE(88424))); })), 4.0);
if (truthy(({ const double t146686 = c2_63765; !truthy(t146686) ? Value(t146686) : Value(!((!truthy(y_63763) && (e_63764 > 1.0)) && (e_63764 < 5.0))); }))) {
(void)({ const Value t146687 = P15_63740; ({ const Value t146688[] = {Value((((-20.0) + (2.0 * e_63764)) + ((c2_63765 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_63763 * 3.0))), Value(((c2_63765 == 3.0) ? 1.1 : 0.4)), Value(((c2_63765 == 3.0) ? 0.5 : 1.4)), f9827((truthy(double(i32(c2_63765) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K2_63737, L5_63741), Value(false)}; invoke(t146687, NM(476), SITE(88425), t146688, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t146689(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t146689.next();) { Value x_63766 = t146689.now();
(void)({ const Value t146690 = P15_63740; ({ const Value t146691[] = {x_63766, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t146690, NM(476), SITE(88426), t146691, uint32_t(5)); }); });
}

(void)f9829(30.2, 4.8, loud_63742, P15_63740, K2_63737, L5_63741);
(void)f9829(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_63740, K2_63737, L5_63741);
(void)f9829(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_63740, K2_63737, L5_63741);
(void)f9829(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_63740, K2_63737, L5_63741);
(void)({ const Value t146692 = P15_63740; ({ const Value t146693[] = {TX(549), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t146692, NM(39), SITE(88427), t146693, uint32_t(5)); }); });
(void)({ const Value t146694 = P15_63740; ({ const Value t146695[] = {TX(11679), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t146694, NM(39), SITE(88428), t146695, uint32_t(5)); }); });
(void)({ const Value t146696 = P15_63740; ({ const Value t146697[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t146696, NM(133), SITE(88429), t146697, uint32_t(6)); }); });
Value w_63745 = f9827(listed({Value(54.0), Value(50.0), Value(40.0)}), K2_63737, L5_63741);
(void)({ const Value t146698 = P15_63740; ({ const Value t146699[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_63745, Value(false)}; invoke(t146698, NM(476), SITE(88430), t146699, uint32_t(6)); }); });
for (Walk t146700(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t146700.next();) { Value x_63770 = t146700.now();
(void)({ const Value t146701 = P15_63740; ({ const Value t146702[] = {x_63770, Value(24.9), Value(0.16), Value(0.9), w_63745, Value(false)}; invoke(t146701, NM(476), SITE(88431), t146702, uint32_t(6)); }); });
}
(void)({ const Value t146703 = P15_63740; ({ const Value t146704[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_63745, Value(false)}; invoke(t146703, NM(476), SITE(88432), t146704, uint32_t(6)); }); });
(void)({ const Value t146705 = P15_63740; ({ const Value t146706[] = {Value((-1.28)), Value(25.3), Value(0.3), w_63745, Value(false)}; invoke(t146705, NM(349), SITE(88433), t146706, uint32_t(5)); }); });
(void)({ const Value t146707 = P15_63740; ({ const Value t146708[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_63745, Value(false)}; invoke(t146707, NM(476), SITE(88434), t146708, uint32_t(6)); }); });
(void)({ const Value t146709 = P15_63740; ({ const Value t146710[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_63745, Value(false)}; invoke(t146709, NM(476), SITE(88435), t146710, uint32_t(6)); }); });
(void)({ const Value t146711 = P15_63740; ({ const Value t146712[] = {Value(1.15), Value(25.05), Value(0.24), w_63745, Value(false)}; invoke(t146711, NM(349), SITE(88436), t146712, uint32_t(5)); }); });
(void)({ const Value t146713 = P15_63740; ({ const Value t146714[] = {TX(2382), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t146713, NM(39), SITE(88437), t146714, uint32_t(5)); }); });
return undefined;
}
// krampus 44178
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64485 = c[0]; Value q2_64486 = c[1]; Value T6_64487 = c[2]; 
{ double j_64491 = 0.0;
for (; (j_64491 < 5.0); (j_64491 = (j_64491 + 1.0))) {
{
Value X_64492 = ({ Value t148866 = ({ Value t148864 = get(q2_64486, NM(103), SITE(90008)); add(t148864, Value(((j_64491 - 2.0) * 1.7))); }); add(t148866, Value((0.5 * std::sin(({ double t148865 = (num(get(K2_64485, NM(502), SITE(90009))) * 1.4); (t148865 + (j_64491 * 2.0)); }))))); }); const Value t148869 = listOf(({ const Value t148867 = T6_64487; ({ const Value t148868[] = {X_64492}; invoke(t148867, NM(81), SITE(90010), t148868, uint32_t(1)); }); })); Value x2_64493 = element(t148869, 0.0); Value y2_64494 = element(t148869, 1.0); const Value t148870 = K2_64485; needObject(t148870); Value c3_64495 = get(t148870, NM(186), SITE(90011)); const Value t148871 = T6_64487; needObject(t148871); Value m3_64496 = get(t148871, NM(302), SITE(90012));
(void)({ const Value t148872 = K2_64485; ({ const Value t148873[] = {X_64492, get(q2_64486, NM(493), SITE(90013)), made(SHAPE(1555), {TX(378), TX(11719), TX(1611), Value(({ double t148874 = (num(get(K2_64485, NM(502), SITE(90014))) * 5.0); (t148874 + j_64491); })), Value(((std::sin(({ double t148875 = (num(get(K2_64485, NM(502), SITE(90015))) * 0.7); (t148875 + j_64491); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t148872, NM(505), SITE(90016), t148873, uint32_t(3)); }); });
(void)({ const Value t148878 = ({ const Value t148876 = T6_64487; ({ const Value t148877[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t148876, NM(204), SITE(90017), t148877, uint32_t(1)); }); }); set(c3_64495, NM(289), t148878, SITE(90018)); t148878; });
(void)({ const double t148879 = Jmax(1.0, (0.07 * num(m3_64496))); set(c3_64495, NM(290), Value(t148879), SITE(90019)); t148879; });
(void)({ const Value t148880 = c3_64495; invoke(t148880, NM(119), SITE(90020), nullptr, uint32_t(0)); });
(void)({ const Value t148881 = c3_64495; ({ const Value t148882[] = {Value((num(x2_64493) - (0.07 * num(m3_64496)))), Value((num(y2_64494) - (1.64 * num(m3_64496))))}; invoke(t148881, NM(326), SITE(90021), t148882, uint32_t(2)); }); });
(void)({ const Value t148883 = c3_64495; ({ const Value t148884[] = {Value((num(x2_64493) - (0.26 * num(m3_64496)))), Value((num(y2_64494) - (1.86 * num(m3_64496)))), Value((num(x2_64493) - (0.14 * num(m3_64496)))), Value((num(y2_64494) - (2.14 * num(m3_64496))))}; invoke(t148883, NM(327), SITE(90022), t148884, uint32_t(4)); }); });
(void)({ const Value t148885 = c3_64495; ({ const Value t148886[] = {add(x2_64493, Value((0.09 * num(m3_64496)))), Value((num(y2_64494) - (1.64 * num(m3_64496))))}; invoke(t148885, NM(326), SITE(90023), t148886, uint32_t(2)); }); });
(void)({ const Value t148887 = c3_64495; ({ const Value t148888[] = {add(x2_64493, Value((0.28 * num(m3_64496)))), Value((num(y2_64494) - (1.86 * num(m3_64496)))), add(x2_64493, Value((0.16 * num(m3_64496)))), Value((num(y2_64494) - (2.14 * num(m3_64496))))}; invoke(t148887, NM(327), SITE(90024), t148888, uint32_t(4)); }); });
(void)({ const Value t148889 = c3_64495; invoke(t148889, NM(291), SITE(90025), nullptr, uint32_t(0)); });
}
} }
const Value t148892 = listOf(({ const Value t148890 = T6_64487; ({ const Value t148891[] = {add(get(q2_64486, NM(103), SITE(90026)), Value(5.0))}; invoke(t148890, NM(81), SITE(90027), t148891, uint32_t(1)); }); })); Value x_64488 = element(t148892, 0.0); Value y_64489 = element(t148892, 1.0); const Value t148893 = K2_64485; needObject(t148893); Value c2_64490 = get(t148893, NM(186), SITE(90028));
if (less(get(get(K2_64485, NM(207), SITE(90029)), NM(65), SITE(90030)), Value(0.01), 1)) {
{
(void)({ const Value t148898 = ({ const Value t148894 = K2_64485; ({ const Value t148895[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t148896 = get(K2_64485, NM(207), SITE(90031)); ({ const Value t148897[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148896, NM(220), SITE(90032), t148897, uint32_t(4)); }); }))))}; invoke(t148894, NM(555), SITE(90033), t148895, uint32_t(2)); }); }); set(c2_64490, NM(27), t148898, SITE(90034)); t148898; });
(void)({ const Value t148899 = c2_64490; invoke(t148899, NM(119), SITE(90035), nullptr, uint32_t(0)); });
(void)({ const Value t148900 = c2_64490; ({ const Value t148901[] = {x_64488, Value((num(y_64489) - (0.5 * num(get(T6_64487, NM(302), SITE(90036)))))), Value(({ double t148902 = (0.4 + (0.1 * std::sin((num(get(K2_64485, NM(502), SITE(90037))) * 12.0)))); (t148902 * num(get(T6_64487, NM(302), SITE(90038)))); })), Value(0.0), Value(G.TAU12_1338)}; invoke(t148900, NM(275), SITE(90039), t148901, uint32_t(5)); }); });
(void)({ const Value t148903 = c2_64490; invoke(t148903, NM(204), SITE(90040), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// marshchurch 45060
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64879 = c[0]; Value i_64880 = c[1]; Value T6_64881 = c[2]; 
Value P15_64882 = f477(K2_64879, T6_64881, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t149980 = T6_64881; ({ const Value t149981[] = {Value(1.0)}; invoke(t149980, NM(61), SITE(90757), t149981, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_64883 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t149982 = P15_64882; ({ const Value t149983[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_1161, Value(0.0)}; invoke(t149982, NM(282), SITE(90758), t149983, uint32_t(8)); }); });
(void)({ const Value t149984 = P15_64882; ({ const Value t149985[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_64880, NM(492), SITE(90759)), made(SHAPE(1562), {Value(1.0), white2_64883})}; invoke(t149984, NM(569), SITE(90760), t149985, uint32_t(10)); }); });
(void)({ const Value t149986 = P15_64882; ({ const Value t149987[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t149986, NM(476), SITE(90761), t149987, uint32_t(5)); }); });
Value l_64884 = Value(array());
{ double e_64885 = 1.0;
for (; (e_64885 < 8.0); (e_64885 = (e_64885 + 1.0))) {
(void)({ const Value t149989 = l_64884; ({ const Value t149990[] = {listed({listed({Value(((-13.0) + e_64885)), Value(0.0)}), listed({Value(((-13.0) + e_64885)), Value(11.0)})})}; invoke(t149989, NM(2), SITE(90762), t149990, uint32_t(1)); }); });
} }
(void)({ const Value t149991 = P15_64882; ({ const Value t149992[] = {l_64884, get(P15_64882, NM(190), SITE(90763)), Value(0.5)}; invoke(t149991, NM(210), SITE(90764), t149992, uint32_t(3)); }); });
(void)({ const Value t149993 = P15_64882; ({ const Value t149994[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t149995 = P15_64882; ({ const Value t149996[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t149995, NM(565), SITE(90765), t149996, uint32_t(1)); }); })}; invoke(t149993, NM(562), SITE(90766), t149994, uint32_t(2)); }); });
(void)({ const Value t149997 = P15_64882; ({ const Value t149998[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_64882, NM(190), SITE(90767)), Value(0.9)}; invoke(t149997, NM(210), SITE(90768), t149998, uint32_t(3)); }); });
(void)({ const Value t149999 = P15_64882; ({ const Value t150000[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_64883, Value(false)}; invoke(t149999, NM(349), SITE(90769), t150000, uint32_t(5)); }); });
(void)({ const Value t150001 = P15_64882; ({ const Value t150002[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t150001, NM(567), SITE(90770), t150002, uint32_t(3)); }); });
(void)({ const Value t150003 = P15_64882; ({ const Value t150004[] = {Value(30.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150003, NM(574), SITE(90771), t150004, uint32_t(5)); }); });
(void)({ const Value t150005 = P15_64882; ({ const Value t150006[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150005, NM(574), SITE(90772), t150006, uint32_t(5)); }); });
return undefined;
}
// oldskyline 45165
Value w9990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64924 = c[0]; Value i_64925 = c[1]; Value T6_64926 = c[2]; 
Value g_64927 = ({ const Value t150161 = K2_64924; ({ const Value t150162[] = {Value(0.5), get(T6_64926, NM(302), SITE(90871))}; invoke(t150161, NM(34), SITE(90872), t150162, uint32_t(2)); }); }); Value P15_64928 = f477(K2_64924, T6_64926, made(SHAPE(963), {g_64927})); Value sand3_64929 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_64930 = (less(get(K2_64924, NM(613), SITE(90873)), Value(0.4), 1) ? null : G.TILE_1161);
for (Walk t150163(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t150163.next();) { const Value t150164 = listOf(t150163.now()); Value h0_64931 = element(t150164, 0.0); Value k_64932 = element(t150164, 1.0);
{ double e_64933 = 0.0;
for (; (e_64933 < 26.0); (e_64933 = (e_64933 + 1.0))) {
{
double a2_64934 = ({ double t150168 = ((e_64933 - 13.0) * 13.0); (t150168 + (6.0 * num(({ const Value t150166 = T6_64926; ({ const Value t150167[] = {add(Value(1.0), k_64932), Value(e_64933)}; invoke(t150166, NM(61), SITE(90874), t150167, uint32_t(2)); }); })))); }); double w_64935 = (9.0 + (5.0 * num(({ const Value t150169 = T6_64926; ({ const Value t150170[] = {add(Value(2.0), k_64932), Value(e_64933)}; invoke(t150169, NM(61), SITE(90875), t150170, uint32_t(2)); }); })))); double h4_64936 = (8.0 + (5.0 * num(({ const Value t150171 = T6_64926; ({ const Value t150172[] = {add(Value(3.0), k_64932), Value(e_64933)}; invoke(t150171, NM(61), SITE(90876), t150172, uint32_t(2)); }); }))));
(void)({ const Value t150173 = P15_64928; ({ const Value t150174[] = {Value(a2_64934), Value((-2.0)), Value(w_64935), add(Value(h4_64936), h0_64931), ({ Value t150177 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t150177, double(i32((num(({ const Value t150175 = T6_64926; ({ const Value t150176[] = {add(Value(4.0), k_64932), Value(e_64933)}; invoke(t150175, NM(61), SITE(90877), t150176, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t150173, NM(476), SITE(90878), t150174, uint32_t(5)); }); });
(void)({ const Value t150178 = P15_64928; ({ const Value t150179[] = {listed({listed({Value((a2_64934 - 0.5)), Value((num(add(Value(h4_64936), h0_64931)) - 2.0))}), listed({Value((a2_64934 + (w_64935 / 2.0))), add(add(Value(h4_64936), h0_64931), Value(6.0))}), listed({Value(((a2_64934 + w_64935) + 0.5)), Value((num(add(Value(h4_64936), h0_64931)) - 2.0))})}), ({ const Value t150180 = P15_64928; ({ const Value t150181[] = {({ const Value t150182 = q2_64930; truthy(t150182) ? t150182 : G.TILE_1161; })}; invoke(t150180, NM(565), SITE(90879), t150181, uint32_t(1)); }); })}; invoke(t150178, NM(562), SITE(90880), t150179, uint32_t(2)); }); });
if (((num(get(T6_64926, NM(302), SITE(90881))) * num(g_64927)) > 0.4)) {
(void)({ const Value t150183 = P15_64928; ({ const Value t150184[] = {Value((a2_64934 + 1.6)), add(h0_64931, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t150185 = get(i_64925, NM(492), SITE(90882)); add(t150185, Value(e_64933)); }), k_64932), made(SHAPE(1526), {Value(0.8)})}; invoke(t150183, NM(569), SITE(90883), t150184, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t150186 = P15_64928; ({ const Value t150187[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K2_64924, NM(613), SITE(90885)), Value(0.4), 1) ? get(T6_64926, NM(1405), SITE(90884)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t150186, NM(562), SITE(90886), t150187, uint32_t(2)); }); });
(void)({ const Value t150188 = P15_64928; ({ const Value t150189[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_64929}; invoke(t150188, NM(476), SITE(90887), t150189, uint32_t(5)); }); });
(void)({ const Value t150190 = P15_64928; ({ const Value t150191[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t150192 = P15_64928; ({ const Value t150193[] = {G.TILE_1161}; invoke(t150192, NM(565), SITE(90888), t150193, uint32_t(1)); }); })}; invoke(t150190, NM(562), SITE(90889), t150191, uint32_t(2)); }); });
(void)({ const Value t150194 = P15_64928; ({ const Value t150195[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_64929}; invoke(t150194, NM(570), SITE(90890), t150195, uint32_t(5)); }); });
(void)({ const Value t150196 = P15_64928; ({ const Value t150197[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t150198 = P15_64928; ({ const Value t150199[] = {G.TILE_1161}; invoke(t150198, NM(565), SITE(90891), t150199, uint32_t(1)); }); })}; invoke(t150196, NM(562), SITE(90892), t150197, uint32_t(2)); }); });
(void)({ const Value t150200 = P15_64928; ({ const Value t150201[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_64925, NM(492), SITE(90893)), Value(7.0))}; invoke(t150200, NM(569), SITE(90894), t150201, uint32_t(9)); }); });
for (Walk t150202(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t150202.next();) { const Value t150203 = listOf(t150202.now()); Value a2_64937 = element(t150203, 0.0); Value h4_64938 = element(t150203, 1.0);
{
(void)({ const Value t150204 = P15_64928; ({ const Value t150205[] = {add(a2_64937, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_64929}; invoke(t150204, NM(476), SITE(90895), t150205, uint32_t(5)); }); });
(void)({ const Value t150206 = P15_64928; ({ const Value t150207[] = {listed({listed({add(a2_64937, Value(12.0)), Value(23.0)}), listed({add(a2_64937, Value(15.0)), Value(40.0)}), listed({add(a2_64937, Value(46.0)), Value(40.0)}), listed({add(a2_64937, Value(47.0)), Value(23.0)})}), ({ const Value t150208 = P15_64928; ({ const Value t150209[] = {G.TILE_1161}; invoke(t150208, NM(565), SITE(90896), t150209, uint32_t(1)); }); })}; invoke(t150206, NM(562), SITE(90897), t150207, uint32_t(2)); }); });
for (Walk t150210((less(a2_64937, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t150210.next();) { Value d_64939 = t150210.now();
{
(void)({ const Value t150211 = P15_64928; ({ const Value t150212[] = {add(a2_64937, d_64939), Value(0.0), Value(8.4), Value((num(h4_64938) * 0.62)), sand3_64929}; invoke(t150211, NM(476), SITE(90898), t150212, uint32_t(5)); }); });
(void)({ const Value t150213 = P15_64928; ({ const Value t150214[] = {listed({listed({Value((num(add(a2_64937, d_64939)) - 0.4)), Value((num(h4_64938) * 0.62))}), listed({add(add(a2_64937, d_64939), Value(4.2)), h4_64938}), listed({add(add(a2_64937, d_64939), Value(8.8)), Value((num(h4_64938) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t150213, NM(562), SITE(90899), t150214, uint32_t(2)); }); });
}
}
(void)({ const Value t150215 = P15_64928; ({ const Value t150216[] = {listed({listed({a2_64937, Value(0.0)}), listed({a2_64937, Value((num(h4_64938) * 0.62))}), listed({add(a2_64937, Value((less(a2_64937, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_64938) * 0.62))}), listed({add(a2_64937, Value((less(a2_64937, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t150215, NM(567), SITE(90900), t150216, uint32_t(3)); }); });
}
}
(void)({ const Value t150217 = P15_64928; ({ const Value t150218[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t150217, NM(567), SITE(90901), t150218, uint32_t(3)); }); });
(void)({ const Value t150219 = P15_64928; ({ const Value t150220[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t150219, NM(476), SITE(90902), t150220, uint32_t(5)); }); });
{ double e_64940 = 0.0;
for (; (e_64940 < 5.0); (e_64940 = (e_64940 + 1.0))) {
{
double a2_64941 = ((-160.0) + (e_64940 * 78.0));
(void)({ const Value t150222 = P15_64928; ({ const Value t150223[] = {Value(a2_64941), Value((-4.0)), Value(11.0), Value(22.0), sand3_64929}; invoke(t150222, NM(570), SITE(90903), t150223, uint32_t(5)); }); });
(void)({ const Value t150224 = P15_64928; ({ const Value t150225[] = {listed({listed({Value((a2_64941 - 1.0)), Value(18.0)}), listed({Value((a2_64941 + 5.5)), Value(28.0)}), listed({Value((a2_64941 + 12.0)), Value(18.0)})}), ({ const Value t150226 = P15_64928; ({ const Value t150227[] = {G.TILE_1161}; invoke(t150226, NM(565), SITE(90904), t150227, uint32_t(1)); }); })}; invoke(t150224, NM(562), SITE(90905), t150225, uint32_t(2)); }); });
}
} }
return undefined;
}
// combine 47831
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66209 = c[0]; Value q2_66210 = c[1]; Value T6_66211 = c[2]; 
Value doy_66212 = ({ const Value t153472[] = {K2_66209}; call(G.doyOf_1165, undefined, t153472, uint32_t(1)); }); bool on14_66213 = (less(doy_66212, Value(186.0), 1) && less(doy_66212, Value(236.0), 0));
Value g_66214 = ({ const Value t153473[] = {K2_66209, Value(70.0), Value(1.5), Value((num(({ const Value t153474 = T6_66211; ({ const Value t153475[] = {Value(1.0)}; invoke(t153474, NM(61), SITE(92910), t153475, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153473, uint32_t(4)); }); Value X_66215 = ((on14_66213 && less(get(get(K2_66209, NM(501), SITE(92914)), NM(754), SITE(92915)), Value(0.3), 0)) ? ({ Value t153476 = get(q2_66210, NM(103), SITE(92911)); add(t153476, get(g_66214, NM(7), SITE(92912))); }) : get(q2_66210, NM(103), SITE(92913))); Value d_66216 = (on14_66213 ? get(g_66214, NM(370), SITE(92916)) : Value(1.0)); const Value t153479 = listOf(({ const Value t153477 = T6_66211; ({ const Value t153478[] = {X_66215}; invoke(t153477, NM(81), SITE(92917), t153478, uint32_t(1)); }); })); Value x_66217 = element(t153479, 0.0); Value y_66218 = element(t153479, 1.0); Value P15_66219 = ({ Value t153481 = ({ Obj* t153480 = object(3); copyInto(t153480, T6_66211); t153480->put(NM(7), x_66217); t153480->put(NM(8), y_66218); Value{t153480}; }); f477(K2_66209, t153481, made(SHAPE(272), {d_66216})); }); Value col_66220 = ({ Value t153482 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t153482, Jmod(std::fabs(num(get(q2_66210, NM(495), SITE(92918)))), 3.0)); });
(void)({ const Value t153483 = T6_66211; ({ const Value t153484[] = {x_66217, y_66218, Value(4.0)}; invoke(t153483, NM(239), SITE(92919), t153484, uint32_t(3)); }); });
if (!on14_66213) {
{
(void)({ const Value t153485 = K2_66209; ({ const Value t153486[] = {made(SHAPE(520), {TX(180), get(q2_66210, NM(103), SITE(92920)), Value(1.0), Value(0.0), Value(4.4), TX(11777), Value(0.0), Value(1.0), Value(true)}), get(q2_66210, NM(493), SITE(92921)), get(T6_66211, NM(1558), SITE(92922))}; invoke(t153485, NM(1596), SITE(92923), t153486, uint32_t(3)); }); });
(void)({ const Value t153487 = P15_66219; ({ const Value t153488[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153487, NM(476), SITE(92924), t153488, uint32_t(5)); }); });
for (Walk t153489(listed({Value((-8.0)), Value((-4.0))})); t153489.next();) { Value a2_66221 = t153489.now();
(void)({ const Value t153490 = P15_66219; ({ const Value t153491[] = {a2_66221, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t153490, NM(349), SITE(92925), t153491, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t153492 = P15_66219; ({ const Value t153493[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_66220}; invoke(t153492, NM(562), SITE(92926), t153493, uint32_t(2)); }); });
(void)({ const Value t153494 = P15_66219; ({ const Value t153495[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t153494, NM(476), SITE(92927), t153495, uint32_t(5)); }); });
(void)({ const Value t153496 = P15_66219; ({ const Value t153497[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153496, NM(349), SITE(92928), t153497, uint32_t(4)); }); });
(void)({ const Value t153498 = P15_66219; ({ const Value t153499[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t153498, NM(349), SITE(92929), t153499, uint32_t(4)); }); });
(void)({ const Value t153500 = P15_66219; ({ const Value t153501[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153500, NM(349), SITE(92930), t153501, uint32_t(4)); }); });
(void)({ const Value t153502 = P15_66219; ({ const Value t153503[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t153502, NM(562), SITE(92931), t153503, uint32_t(2)); }); });
(void)({ const Value t153504 = P15_66219; ({ const Value t153505[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t153504, NM(349), SITE(92932), t153505, uint32_t(4)); }); });
{ double e_66222 = 0.0;
for (; (e_66222 < 3.0); (e_66222 = (e_66222 + 1.0))) {
{
double u_66223 = ({ double t153508 = (num(get(K2_66209, NM(502), SITE(92933))) * 2.0); (t153508 + (({ double t153507 = e_66222; (t153507 * G.TAU8_1155); }) / 3.0)); });
(void)({ const Value t153509 = P15_66219; ({ const Value t153510[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_66223) * 0.75))), Value((1.1 + (std::sin(u_66223) * 0.75)))})})}), get(P15_66219, NM(190), SITE(92934)), Value(1.0)}; invoke(t153509, NM(210), SITE(92935), t153510, uint32_t(3)); }); });
}
} }
{ double e_66224 = 0.0;
for (; (e_66224 < 7.0); (e_66224 = (e_66224 + 1.0))) {
{
Value u_66225 = ({ Value t153512 = get(K2_66209, NM(502), SITE(92936)); f417(t153512, 0.4, e_66224, Value(7.0), undefined); });
(void)({ Value t153523 = get(K2_66209, NM(186), SITE(92937)); Value t153524 = ({ const Value t153513 = P15_66219; ({ const Value t153514[] = {Value(((-4.0) - (num(u_66225) * 7.0)))}; invoke(t153513, NM(477), SITE(92938), t153514, uint32_t(1)); }); }); Value t153525 = ({ const Value t153515 = P15_66219; ({ const Value t153516[] = {Value((1.0 + (num(u_66225) * 1.6)))}; invoke(t153515, NM(560), SITE(92939), t153516, uint32_t(1)); }); }); double t153526 = ({ double t153517 = (0.3 + (1.5 * num(u_66225))); (t153517 * num(get(T6_66211, NM(302), SITE(92940)))); }); Value t153527 = ({ const Value t153518 = K2_66209; ({ const Value t153519[] = {get(get(K2_66209, NM(207), SITE(92941)), NM(579), SITE(92942)), ({ const Value t153520 = get(K2_66209, NM(207), SITE(92943)); ({ const Value t153521[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t153520, NM(193), SITE(92944), t153521, uint32_t(1)); }); }), Value(0.7)}; invoke(t153518, NM(556), SITE(92945), t153519, uint32_t(3)); }); }); double t153528 = ({ double t153522 = (0.3 * (1.0 - num(u_66225))); (t153522 * Jmin(1.0, (num(u_66225) * 8.0))); }); f425(t153523, t153524, t153525, t153526, t153527, Value(t153528), Value(e_66224)); });
}
} }
return undefined;
}
// function 48084
Value w10230(const Call& c) { (void)c;   const Value h4_66356 = c.fn->held_()[0];  Value s2_66357 = c[0]; 
Value l_66358 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_66359 = 17.0; Value L5_66360 = Value(array()); Value R6_66361 = Value(array());
{ double i_66362 = 0.0;
for (; (i_66362 <= n3_66359); (i_66362 = (i_66362 + 1.0))) {
{
double y_66363 = (0.2 + ((0.8 * i_66362) / n3_66359)); double w_66364 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_66362) / n3_66359)))), 0.8));
(void)({ const Value t153932 = L5_66360; ({ const Value t153933[] = {listed({Value(((-w_66364) * (0.8 + (0.3 * num(({ const Value t153934[] = {s2_66357, Value(i_66362)}; call(h4_66356, undefined, t153934, uint32_t(2)); })))))), Value((y_66363 - (0.02 * num(({ const Value t153935[] = {s2_66357, Value(i_66362), Value(5.0)}; call(h4_66356, undefined, t153935, uint32_t(3)); })))))})}; invoke(t153932, NM(2), SITE(93174), t153933, uint32_t(1)); }); });
(void)({ const Value t153936 = R6_66361; ({ const Value t153937[] = {listed({Value((w_66364 * (0.8 + (0.3 * num(({ const Value t153938[] = {s2_66357, Value(i_66362), Value(2.0)}; call(h4_66356, undefined, t153938, uint32_t(3)); })))))), Value((y_66363 - (0.03 * num(({ const Value t153939[] = {s2_66357, Value(i_66362), Value(6.0)}; call(h4_66356, undefined, t153939, uint32_t(3)); })))))})}; invoke(t153936, NM(1181), SITE(93175), t153937, uint32_t(1)); }); });
}
} }
return ({ Arr* t153940 = array(5); spread(t153940, l_66358); spread(t153940, L5_66360); spread(t153940, R6_66361); t153940->push(listed({Value(0.01), Value(0.2)})); t153940->push(listed({Value(0.012), Value(0.0)})); Value{t153940}; });
}
// species 48387
Value w10240(const Call& c) { (void)c;     Value r4_66386 = c[0]; 
return (less(r4_66386, Value(0.85), 0) ? listed({TX(537), Value(9.0), Value(22.0)}) : listed({TX(24), Value(1.0), Value(2.5)}));
}
// secs 49440
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value m3_66498 = c[0]; Value a2_66499 = c[1]; Value top3_66500 = c[2]; Value fast_66501 = c[3]; 
return Value(({ double t154086 = ((2.19 * num(m3_66498)) / num(top3_66500)); double t154087 = std::sqrt(((7.52 * num(m3_66498)) / num(a2_66499))); double t154088 = Jcbrt((({ double t154083 = (52.5 * num(m3_66498)); (t154083 / G.G3_1519); }) / num(fast_66501))); Jmax(Jmax(Jmax(Jmax(0.3, t154086), t154087), t154088), std::sqrt(std::sqrt(({ double t154085 = (({ double t154084 = (840.0 * num(m3_66498)); (t154084 / G.G3_1519); }) / num(fast_66501)); (t154085 / G.SOFT2_1524); })))); }));
}
// box 50029
Value w10334(const Call& c) { (void)c;     Value c2_66636 = c[0]; Value a2_66637 = c[1]; Value b_66638 = c[2]; Value y_66639 = c[3]; 
(void)({ const Value t154318 = c2_66636; ({ const Value t154319[] = {a2_66637, add(y_66639, Value(0.1))}; invoke(t154318, NM(326), SITE(93345), t154319, uint32_t(2)); }); });
(void)({ const Value t154320 = c2_66636; ({ const Value t154321[] = {a2_66637, add(y_66639, Value(0.38)), add(a2_66637, Value(0.2)), add(y_66639, Value(0.4))}; invoke(t154320, NM(327), SITE(93346), t154321, uint32_t(4)); }); });
(void)({ const Value t154322 = c2_66636; ({ const Value t154323[] = {Value((num(b_66638) - 0.3)), add(y_66639, Value(0.4))}; invoke(t154322, NM(276), SITE(93347), t154323, uint32_t(2)); }); });
(void)({ const Value t154324 = c2_66636; ({ const Value t154325[] = {add(b_66638, Value(0.2)), add(y_66639, Value(0.34)), add(b_66638, Value(0.3)), add(y_66639, Value(0.1))}; invoke(t154324, NM(327), SITE(93348), t154325, uint32_t(4)); }); });
(void)({ const Value t154326 = c2_66636; invoke(t154326, NM(277), SITE(93349), nullptr, uint32_t(0)); });
return Value(true);
}
// rgba 50400
Value w10343(const Call& c) { (void)c;     Value c2_66677 = c[0]; Value a2_66678 = c[1]; 
return glue({TX(218), element(c2_66677, 0.0), TX(1), element(c2_66677, 1.0), TX(1), element(c2_66677, 2.0), TX(1), ({ const Value t154414 = Value(Jmax(0.0, Jmin(1.0, num(a2_66678)))); ({ const Value t154415[] = {Value(3.0)}; invoke(t154414, NM(437), SITE(93394), t154415, uint32_t(1)); }); }), TX(22)});
}
// step 51713
Value w10447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67081 = c[0]; Value s2_67082 = c[1]; Value v_67083 = c[2]; Value q2_67084 = c[3]; Value N8_67085 = c[4]; Value st6_67086 = c[5]; Value here3_67087 = c[6]; 
Value T6_67088 = get(self, NM(790), SITE(94546)); Value l_67089 = get(T6_67088, NM(117), SITE(94547)); Value time_67090 = get(T6_67088, NM(502), SITE(94548));
(void)({ const Value t155514 = s2_67082; set(T6_67088, NM(103), t155514, SITE(94549)); t155514; });
(void)({ const Value t155515 = v_67083; set(T6_67088, NM(296), t155515, SITE(94550)); t155515; });
(void)({ const double t155516 = 1.0; set(T6_67088, NM(370), Value(t155516), SITE(94551)); t155516; });
(void)({ const Value t155517 = q2_67084; set(T6_67088, NM(806), t155517, SITE(94552)); t155517; });
(void)({ const Value t155518 = get(T6_67088, NM(143), SITE(94553)); set(T6_67088, NM(81), t155518, SITE(94554)); t155518; });
Value was_67091 = get(self, NM(2983), SITE(94555));
(void)({ const Value t155519 = null; set(self, NM(2983), t155519, SITE(94556)); t155519; });
for (Walk t155520(l_67089); t155520.next();) { Value o_67094 = t155520.now();
if (less(get(o_67094, NM(2984), SITE(94557)), Value(0.0), 1)) {
(void)({ const Value t155521 = o_67094; const Value t155523 = get(t155521, NM(2984), SITE(94558)); const double t155524 = (num(t155523) - num(dt_67081)); set(t155521, NM(2984), Value(t155524), SITE(94559)); t155524; });
} else {
if (({ Value t155525 = get(o_67094, NM(2207), SITE(94560)); !equal(t155525, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t155526 = ({ 0.0; undefined; }); set(o_67094, NM(2207), t155526, SITE(94561)); t155526; });
(void)({ const bool t155527 = false; set(o_67094, NM(1224), Value(t155527), SITE(94562)); t155527; });
}
}
}
}
bool open11_67092 = ((((((equal(N8_67085, Value(1.0)) && !truthy(get(here3_67087, NM(487), SITE(94563)))) && !truthy(get(here3_67087, NM(720), SITE(94564)))) && !truthy(get(st6_67086, NM(442), SITE(94565)))) && less(v_67083, Value(13.0), 1)) && !truthy(get(get(T6_67088, NM(845), SITE(94566)), NM(2971), SITE(94567)))) && !truthy(lengthOf(get(T6_67088, NM(2985), SITE(94568)), SITE(94569))));
if (equal(get(self, NM(113), SITE(94570)), null)) {
{
(void)({ const double t155532 = ({ Value t155531 = ({ const Value t155528 = self; ({ const Value t155529[] = {st6_67086}; invoke(t155528, NM(597), SITE(94571), t155529, uint32_t(1)); }); }); (num(t155531) * (0.3 + (0.7 * num(({ const Value t155530 = self; invoke(t155530, NM(1383), SITE(94572), nullptr, uint32_t(0)); }))))); }); set(self, NM(113), Value(t155532), SITE(94573)); t155532; });
(void)({ const Value t155535 = ({ const Value t155533 = self; ({ const Value t155534[] = {st6_67086, Value(2.2)}; invoke(t155533, NM(597), SITE(94574), t155534, uint32_t(2)); }); }); set(self, NM(1554), t155535, SITE(94575)); t155535; });
}
}
if ((open11_67092 && less(get(T6_67088, NM(1132), SITE(94576)), Value(0.02), 1))) {
{
(void)({ const Value t155536 = self; const Value t155538 = get(t155536, NM(113), SITE(94577)); const double t155539 = (num(t155538) - num(dt_67081)); set(t155536, NM(113), Value(t155539), SITE(94578)); t155539; });
(void)({ const Value t155540 = self; const Value t155542 = get(t155540, NM(1554), SITE(94579)); const double t155543 = (num(t155542) - num(dt_67081)); set(t155540, NM(1554), Value(t155543), SITE(94580)); t155543; });
}
}
if (((equal(N8_67085, Value(1.0)) && !truthy(get(st6_67086, NM(442), SITE(94581)))) && !truthy(get(get(T6_67088, NM(1512), SITE(94582)), NM(220), SITE(94583))))) {
(void)({ const Value t155544 = self; ({ const Value t155545[] = {dt_67081, s2_67082, v_67083, st6_67086, Value(open11_67092), time_67090}; invoke(t155544, NM(682), SITE(94584), t155545, uint32_t(6)); }); });
} else {
(void)({ const Value t155546 = null; set(self, NM(1245), t155546, SITE(94585)); t155546; });
}
if (((((equal(N8_67085, Value(1.0)) && !truthy(get(st6_67086, NM(442), SITE(94586)))) && !truthy(get(get(T6_67088, NM(1512), SITE(94587)), NM(220), SITE(94588)))) && less(v_67083, Value(3.0), 2)) && less(get(T6_67088, NM(143), SITE(94589)), Value(0.3), 1))) {
{
for (Walk t155547(l_67089); t155547.next();) { Value o_67095 = t155547.now();
if ((less(get(o_67095, NM(370), SITE(94590)), Value(0.0), 0) && !truthy(get(o_67095, NM(780), SITE(94591))))) {
{
double d_67096 = (num(get(o_67095, NM(103), SITE(94592))) - num(s2_67082));
if (((d_67096 > (((-num(({ Value t155548 = get(o_67095, NM(85), SITE(94593)); add(t155548, get(T6_67088, NM(85), SITE(94594))); }))) / 2.0) - 1.0)) && (d_67096 < (40.0 + (num(get(o_67095, NM(296), SITE(94595))) * 3.2))))) {
{
(void)({ const Value t155549 = self; ({ const Value t155550[] = {o_67095, Value((-0.72)), Value(0.5), Value(true)}; invoke(t155549, NM(2207), SITE(94596), t155550, uint32_t(4)); }); });
if ((less(get(o_67095, NM(296), SITE(94597)), Value(6.0), 1) && (d_67096 > 0.0))) {
(void)({ const double t155552 = Jmax(num(({ const Value t155551 = get(o_67095, NM(2138), SITE(94598)); truthy(t155551) ? t155551 : Value(0.0); })), 0.2); set(o_67095, NM(2138), Value(t155552), SITE(94599)); t155552; });
}
}
}
}
}
}
}
}
for (Walk t155553(l_67089); t155553.next();) { Value o_67097 = t155553.now();
if ((((((!truthy(get(o_67097, NM(780), SITE(94600))) && !less(get(o_67097, NM(2986), SITE(94601)), Value(0.0), 1)) && (({ Value t155554 = get(o_67097, NM(2987), SITE(94602)); equal(t155554, ({ 0.0; undefined; })); }) || (less(get(o_67097, NM(2988), SITE(94603)), time_67090, 1) && less(({ const Value t155555 = self; ({ const Value t155556[] = {o_67097}; invoke(t155555, NM(776), SITE(94604), t155556, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_67097, NM(296), SITE(94605)), Value(4.0), 1) || !truthy(get(get(get(T6_67088, NM(4), SITE(94606)), NM(104), SITE(94607)), NM(2989), SITE(94608))))) && less((less(get(o_67097, NM(370), SITE(94613)), Value(0.0), 1) ? get(get(o_67097, NM(806), SITE(94609)), NM(126), SITE(94610)) : get(get(o_67097, NM(806), SITE(94611)), NM(302), SITE(94612))), Value(1.5), 0)) && less(({ const Value t155557 = self; ({ const Value t155558[] = {o_67097}; invoke(t155557, NM(776), SITE(94614), t155558, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t155559 = self; ({ const Value t155560[] = {o_67097, dt_67081, st6_67086, s2_67082, v_67083}; invoke(t155559, NM(2990), SITE(94615), t155560, uint32_t(5)); }); });
}
}
if (((((equal(N8_67085, Value(1.0)) && !truthy(get(st6_67086, NM(442), SITE(94616)))) && !truthy(get(get(T6_67088, NM(1512), SITE(94617)), NM(220), SITE(94618)))) && less(v_67083, Value(3.0), 1)) && (less(get(T6_67088, NM(143), SITE(94619)), Value(0.15), 1) || less(get(T6_67088, NM(792), SITE(94620)), Value(0.3), 1)))) {
(void)({ const Value t155561 = self; ({ const Value t155562[] = {T6_67088, dt_67081, st6_67086, s2_67082, v_67083}; invoke(t155561, NM(2990), SITE(94621), t155562, uint32_t(5)); }); });
}
if (truthy(({ const Value t155564 = ({ const Value t155563 = was_67091; !truthy(t155563) ? t155563 : Value(!truthy(get(self, NM(2983), SITE(94622)))); }); !truthy(t155564) ? t155564 : Value(less(get(was_67091, NM(81), SITE(94623)), Value(0.0), 0)); }))) {
(void)({ const Value t155567 = ((({ const double t155566 = (num(({ const Value t155565 = get(was_67091, NM(12), SITE(94624)); !t155565.none() ? t155565 : Value(0.5); })) - num(dt_67081)); set(was_67091, NM(12), Value(t155566), SITE(94625)); t155566; }) > 0.0) ? was_67091 : null); set(self, NM(2983), t155567, SITE(94626)); t155567; });
}
if (truthy(({ const Value t155572 = get(self, NM(1849), SITE(94627)); !truthy(t155572) ? t155572 : Value((({ const Value t155568 = get(self, NM(1849), SITE(94628)); const Value t155570 = get(t155568, NM(174), SITE(94629)); const double t155571 = (num(t155570) - num(dt_67081)); set(t155568, NM(174), Value(t155571), SITE(94630)); t155571; }) < 0.0)); }))) {
(void)({ const Value t155573 = null; set(self, NM(1849), t155573, SITE(94631)); t155573; });
}
for (Walk t155574(get(self, NM(2236), SITE(94632))); t155574.next();) { const Value t155575 = listOf(t155574.now()); Value o_67098 = element(t155575, 0.0); Value e_67099 = element(t155575, 1.0);
if ((!truthy(({ const Value t155576 = l_67089; ({ const Value t155577[] = {o_67098}; invoke(t155576, NM(443), SITE(94633), t155577, uint32_t(1)); }); })) || ((num(time_67090) - num(get(e_67099, NM(174), SITE(94634)))) > 30.0))) {
(void)({ const Value t155578 = get(self, NM(2236), SITE(94635)); ({ const Value t155579[] = {o_67098}; invoke(t155578, NM(115), SITE(94636), t155579, uint32_t(1)); }); });
}
}
for (Walk t155580(l_67089); t155580.next();) { Value o_67100 = t155580.now();
if (!truthy(get(o_67100, NM(780), SITE(94637)))) {
{
Value z2_67101 = ({ const Value t155581 = get(T6_67088, NM(4), SITE(94638)); ({ const Value t155582[] = {get(o_67100, NM(103), SITE(94639)), get(o_67100, NM(81), SITE(94640)), get(o_67100, NM(370), SITE(94641))}; invoke(t155581, NM(493), SITE(94642), t155582, uint32_t(3)); }); });
(void)({ const Value t155589 = ({ const Value t155583[] = {Value((less(get(o_67100, NM(370), SITE(94647)), Value(0.0), 1) ? ((num(({ const Value t155584 = T6_67088; ({ const Value t155585[] = {get(o_67100, NM(806), SITE(94643))}; invoke(t155584, NM(2991), SITE(94644), t155585, uint32_t(1)); }); })) - num(z2_67101)) + 0.85) : ({ Value t155588 = add(z2_67101, Value(0.85)); (num(t155588) - num(({ const Value t155586 = T6_67088; ({ const Value t155587[] = {get(o_67100, NM(806), SITE(94645))}; invoke(t155586, NM(2992), SITE(94646), t155587, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t155583, uint32_t(3)); }); set(o_67100, NM(1407), t155589, SITE(94648)); t155589; });
}
}
}
Value z_67093 = add(Value(30.0), ({ const Value t155590[] = {q2_67084, get(T6_67088, NM(143), SITE(94649))}; call(G.oursAt_297, undefined, t155590, uint32_t(2)); }));
(void)({ const Value t155598 = (truthy(get(st6_67086, NM(442), SITE(94653))) ? Value((num(({ const Value t155591 = get(st6_67086, NM(1405), SITE(94650)); truthy(t155591) ? t155591 : Value(0.0); })) * 0.9)) : (less(v_67083, Value(2.0), 0) ? Value(0.0) : ({ const Value t155592[] = {Value((({ double t155597 = (num(({ const Value t155593 = T6_67088; ({ const Value t155594[] = {q2_67084}; invoke(t155593, NM(2991), SITE(94651), t155594, uint32_t(1)); }); })) - num(z_67093)); Jmax(t155597, (num(z_67093) - num(({ const Value t155595 = T6_67088; ({ const Value t155596[] = {q2_67084}; invoke(t155595, NM(2992), SITE(94652), t155596, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t155592, uint32_t(3)); }))); set(self, NM(1407), t155598, SITE(94654)); t155598; });
return undefined;
}
// function 51824
Value w10456(const Call& c) { (void)c;     Value i_67156 = c[0]; 
return Value(((equal(get(i_67156, NM(83), SITE(94785)), TX(54)) || equal(get(i_67156, NM(83), SITE(94786)), TX(55))) || equal(get(i_67156, NM(83), SITE(94787)), TX(369))));
}
// lane 52683
Value w10538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(152), SITE(95800)), null) ? get(self, NM(117), SITE(95793)) : ({ Value t156746 = ({ Value t156745 = ({ const Value t156744 = ({ Value t156742; t156742 = ({ const Value t156743 = get(self, NM(806), SITE(95794)); if (t156743.none()) goto L156741; get(t156743, NM(126), SITE(95795)); }); L156741: t156742; }); !t156744.none() ? t156744 : get(self, NM(126), SITE(95796)); }); add(t156745, get(self, NM(152), SITE(95797))); }); add(t156746, (truthy(get(self, NM(3009), SITE(95799))) ? get(self, NM(62), SITE(95798)) : Value(0.0))); }));
}
// nerve 53249
Value w10580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67889 = c[0]; 
return ({ const Value t157489 = o_67889; Value t157488 = get(t157489, NM(3038), SITE(96538)); if (t157488.none()) { t157488 = Value((0.04 + (0.34 * num(({ const Value t157490 = get(self, NM(790), SITE(96540)); invoke(t157490, NM(1383), SITE(96541), nullptr, uint32_t(0)); }))))); set(t157489, NM(3038), t157488, SITE(96539)); } t157488; });
}
// touch 54462
Value w10674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68415 = c[0]; 
return Value((num(add(({ Value t159254 = ({ const Value t159252[] = {o_68415}; call(G.halfOf_1700, undefined, t159252, uint32_t(1)); }); add(t159254, ({ const Value t159253[] = {self}; call(G.halfOf_1700, undefined, t159253, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// near15 54551
Value w10687(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_68455 = c.fn->held_()[0];  Value x_68469 = c[0]; Value at19_68470 = c[1]; Value wide4_68471 = c[2]; 
return Value(((!equal(x_68469, o_68455) && !truthy(get(x_68469, NM(780), SITE(98553)))) && ({ double t159376 = std::fabs(({ Value t159375 = ({ const Value t159371 = get(self, NM(4), SITE(98554)); ({ const Value t159372[] = {get(x_68469, NM(103), SITE(98555)), get(x_68469, NM(81), SITE(98556)), get(x_68469, NM(370), SITE(98557))}; invoke(t159371, NM(493), SITE(98558), t159372, uint32_t(3)); }); }); (num(t159375) - num(({ const Value t159373 = get(self, NM(4), SITE(98559)); ({ const Value t159374[] = {get(o_68455, NM(103), SITE(98560)), at19_68470, get(o_68455, NM(370), SITE(98561))}; invoke(t159373, NM(493), SITE(98562), t159374, uint32_t(3)); }); }))); })); (t159376 < (num(wide4_68471) * 3.7)); })));
}
// wave 55865
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value d_68858 = c[0]; 
return Value(((std::fabs(num(d_68858)) < G.APART3_1782) ? Jpow(std::cos(({ double t160870 = (num(d_68858) * M_PI); (t160870 / (2.0 * G.APART3_1782)); })), 2.0) : 0.0));
}
// lane 56124
Value w10770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68965 = c[0]; Value side8_68966 = c[1]; Value l_68967 = c[2]; 
Value q2_68968 = ({ const Value t161097 = get(self, NM(4), SITE(100689)); ({ const Value t161098[] = {s2_68965}; invoke(t161097, NM(497), SITE(100690), t161098, uint32_t(1)); }); });
return (less(l_68967, Value((num((less(side8_68966, Value(0.0), 1) ? get(q2_68968, NM(126), SITE(100691)) : get(q2_68968, NM(302), SITE(100692)))) - 0.98)), 1) ? null : Value((less(side8_68966, Value(0.0), 1) ? (G.LANE_288 * num(l_68967)) : ({ double t161101 = ({ Value t161100 = ({ const Value t161099[] = {q2_68968}; call(G.base_295, undefined, t161099, uint32_t(1)); }); (num(t161100) - G.OURS_289); }); (t161101 + (G.LANE_288 * num(l_68967))); }))));
}
// ohno 56673
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value t_69544 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t162139[] = {Value((num(t_69544) * 2.5))}; call(G.sin3_1842, undefined, t162139, uint32_t(1)); }))))), Value((-0.1))});
}
// hold 56688
Value w10933(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// hug 56703
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value t_69565 = c[0]; 
return made(SHAPE(714), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t162164[] = {Value((num(t_69565) * 5.0))}; call(G.sin3_1842, undefined, t162164, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// jack 56725
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value t_69581 = c[0]; 
Value u_69582 = ({ const Value t162187[] = {({ const Value t162188[] = {Value((num(t_69581) * 4.0))}; call(G.sin3_1842, undefined, t162188, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162187, uint32_t(1)); });
return made(SHAPE(1727), {({ const Value t162189[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_69582}; call(G.mid2_1854, undefined, t162189, uint32_t(3)); }), ({ const Value t162190[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_69582}; call(G.mid2_1854, undefined, t162190, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_69582)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_69582)))), Value(0.0)})}), Value((0.1 * num(({ const Value t162191[] = {({ const Value t162192[] = {Value((num(t_69581) * 8.0))}; call(G.sin3_1842, undefined, t162192, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162191, uint32_t(1)); }))))});
}
// swat 56737
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value t_69589 = c[0]; 
return made(SHAPE(1698), {listed({Value((0.3 + (0.16 * num(({ const Value t162201[] = {Value((num(t_69589) * 11.0))}; call(G.sin3_1842, undefined, t162201, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t162202[] = {Value((num(t_69589) * 9.0))}; call(G.cos2_1843, undefined, t162202, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t162203[] = {Value((num(t_69589) * 8.0))}; call(G.sin3_1842, undefined, t162203, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t162204[] = {Value((num(t_69589) * 4.0))}; call(G.sin3_1842, undefined, t162204, uint32_t(1)); })))), Value((0.05 * num(({ const Value t162205[] = {Value((num(t_69589) * 6.0))}; call(G.sin3_1842, undefined, t162205, uint32_t(1)); }))))});
}
// trundle 56764
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value t_69609 = c[0]; 
return made(SHAPE(1702), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t162236[] = {Value((num(t_69609) * 6.0))}; call(G.sin3_1842, undefined, t162236, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// spell 57876
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value T6_69703 = c[0]; Value id_69704 = c[1]; Value every2_69705 = c[2]; Value chance_69706 = c[3]; Value from4_69707 = c[4]; Value to2_69708 = c[5]; Value ramp_69709 = c[6]; Value n3_69710 = c[7]; 
double u_69711 = ({ double t162401 = (num(T6_69703) / num(every2_69705)); (t162401 + Jmod(({ double t162400 = (num(id_69704) * 0.37); (t162400 + (num(n3_69710) * 0.619)); }), 1.0)); }); Value i_69712 = ({ const Value t162402[] = {Value(u_69711)}; call(G.floor2_1872, undefined, t162402, uint32_t(1)); }); double f3_69713 = (u_69711 - num(i_69712));
return Value((less(({ const Value t162406[] = {Value(double(i32(num(id_69704)) | i32(0.0))), n3_69710, i_69712}; call(G.hash_268, undefined, t162406, uint32_t(3)); }), chance_69706, 0) ? ({ Value t162405 = ({ const Value t162403[] = {Value(f3_69713), from4_69707, add(from4_69707, ramp_69709)}; call(G.ease_267, undefined, t162403, uint32_t(3)); }); (num(t162405) * (1.0 - num(({ const Value t162404[] = {Value(f3_69713), Value((num(to2_69708) - num(ramp_69709))), to2_69708}; call(G.ease_267, undefined, t162404, uint32_t(3)); })))); }) : 0.0));
}
// block 61044
Value w11103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70118 = c[0]; Value side8_70119 = c[1]; 
Value w_70120 = get(self, NM(4), SITE(101575));
if (truthy(get(w_70120, NM(482), SITE(101576)))) {
return null;
}
Value k_70121 = ({ const Value t163154 = self; ({ const Value t163155[] = {X_70118, side8_70119}; invoke(t163154, NM(656), SITE(101577), t163155, uint32_t(2)); }); }); Value q2_70122 = ({ const Value t163156 = w_70120; ({ const Value t163157[] = {X_70118}; invoke(t163156, NM(497), SITE(101578), t163157, uint32_t(1)); }); });
if (equal(k_70121, TX(495))) {
return made(SHAPE(1743), {Value(0.24), TX(11874)});
}
if (equal(k_70121, TX(61))) {
return made(SHAPE(1743), {Value(0.24), TX(11875)});
}
if (equal(k_70121, TX(62))) {
return made(SHAPE(1743), {Value(0.24), TX(11876)});
}
if ((equal(k_70121, TX(775)) || equal(k_70121, TX(1101)))) {
return made(SHAPE(1743), {Value(0.24), TX(11877)});
}
if (equal(k_70121, TX(1803))) {
return made(SHAPE(1743), {Value((num(get(G.WALL_1802, NM(442), SITE(101579))) - 0.03)), TX(11877)});
}
double d_70123 = 99.0;
for (Walk t163158(({ const Value t163159 = w_70120; ({ const Value t163160[] = {Value((num(X_70118) - 40.0)), add(X_70118, Value(40.0)), TX(495)}; invoke(t163159, NM(100), SITE(101580), t163160, uint32_t(3)); }); })); t163158.next();) { Value i_70125 = t163158.now();
(void)(d_70123 = ({ double t163162 = d_70123; Jmin(t163162, ({ double t163161 = (num(get(i_70125, NM(103), SITE(101581))) - num(X_70118)); Jmax(Jmax(0.0, t163161), (num(X_70118) - num(get(i_70125, NM(101), SITE(101582))))); })); }));
}
Value rail4_70124 = ({ const Value t163163 = self; ({ const Value t163164[] = {X_70118, side8_70119}; invoke(t163163, NM(763), SITE(101583), t163164, uint32_t(2)); }); });
if (truthy(({ const Value t163165 = rail4_70124; truthy(t163165) ? t163165 : Value((d_70123 < 16.0)); }))) {
return made(SHAPE(1743), {Value((num(((d_70123 > 26.0) ? ({ const Value t163166[] = {q2_70122, side8_70119}; call(G.railOff_1980, undefined, t163166, uint32_t(2)); }) : ({ const Value t163167[] = {Value(0.24), ({ const Value t163168[] = {q2_70122, side8_70119}; call(G.railOff_1980, undefined, t163168, uint32_t(2)); }), ({ const Value t163169[] = {Value(d_70123), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t163169, uint32_t(3)); })}; call(G.mix3_265, undefined, t163167, uint32_t(3)); }))) - 0.05)), (truthy(({ const Value t163171 = rail4_70124; !truthy(t163171) ? t163171 : Value(equal(get(rail4_70124, NM(83), SITE(101585)), Value(2.0))); })) ? TX(11878) : (truthy(({ const Value t163170 = rail4_70124; !truthy(t163170) ? t163170 : Value(equal(get(rail4_70124, NM(83), SITE(101584)), Value(1.0))); })) ? TX(11877) : ((d_70123 < 26.0) ? TX(11874) : TX(11879))))});
}
for (Walk t163172(({ const Value t163173 = self; ({ const Value t163174[] = {X_70118, add(X_70118, Value(0.01)), side8_70119}; invoke(t163173, NM(1553), SITE(101586), t163174, uint32_t(3)); }); })); t163172.next();) { Value b_70126 = t163172.now();
if (truthy(({ const Value t163179 = ({ const Value t163175 = get(b_70126, NM(806), SITE(101587)); !truthy(t163175) ? t163175 : Value(!truthy(get(get(b_70126, NM(806), SITE(101588)), NM(1117), SITE(101589)))); }); !truthy(t163179) ? t163179 : Value(({ double t163178 = std::fabs((num(X_70118) - num(get(get(b_70126, NM(806), SITE(101590)), NM(103), SITE(101591))))); (t163178 < (truthy(({ const Value t163176 = G.LONGER_1987; ({ const Value t163177[] = {get(get(b_70126, NM(806), SITE(101592)), NM(91), SITE(101593))}; invoke(t163176, NM(84), SITE(101594), t163177, uint32_t(1)); }); })) ? 5.0 : 2.4)); })); }))) {
return made(SHAPE(1743), {Value((num(get(get(b_70126, NM(806), SITE(101595)), NM(442), SITE(101596))) - 0.9)), TX(11880)});
}
}
return (truthy(({ const bool t163185 = less(side8_70119, Value(0.0), 0); !t163185 ? Value(t163185) : ({ Value t163181; t163181 = lengthOf(({ const Value t163182 = get(self, NM(104), SITE(101597)); const Value t163183 = get(t163182, NM(1472), SITE(101598)); if (t163183.none()) goto L163180; ({ const Value t163184[] = {Value((num(X_70118) - 0.5)), add(X_70118, Value(0.5))}; call(t163183, t163182, t163184, uint32_t(2)); }); }), SITE(101599)); L163180: t163181; }); })) ? made(SHAPE(1743), {Value(2.2), TX(11881)}) : null);
}
// shop 62804
Value w11244(const Call& c) { (void)c;     Value K2_70711 = c[0]; Value i_70712 = c[1]; Value B14_70713 = c[2]; Value T6_70714 = c[3]; 
(void)({ const Value t165001 = B14_70713; ({ const Value t165002[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t165003 = T6_70714; ({ const Value t165004[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t165003, NM(876), SITE(102713), t165004, uint32_t(1)); }); })}; invoke(t165001, NM(120), SITE(102714), t165002, uint32_t(5)); }); });
(void)({ const Value t165005 = B14_70713; ({ const Value t165006[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t165007 = T6_70714; ({ const Value t165008[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t165007, NM(876), SITE(102715), t165008, uint32_t(1)); }); })}; invoke(t165005, NM(120), SITE(102716), t165006, uint32_t(5)); }); });
(void)({ const Value t165009 = T6_70714; ({ const Value t165010[] = {B14_70713}; invoke(t165009, NM(673), SITE(102717), t165010, uint32_t(1)); }); });
(void)({ const Value t165011 = B14_70713; ({ const Value t165012[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t165013 = T6_70714; ({ const Value t165014[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165013, NM(876), SITE(102718), t165014, uint32_t(1)); }); })}; invoke(t165011, NM(581), SITE(102719), t165012, uint32_t(2)); }); });
for (Walk t165015(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t165015.next();) { Value x_70715 = t165015.now();
(void)({ const Value t165016 = B14_70713; ({ const Value t165017[] = {Value((num(x_70715) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t165018 = T6_70714; ({ const Value t165019[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165018, NM(876), SITE(102720), t165019, uint32_t(1)); }); })}; invoke(t165016, NM(120), SITE(102721), t165017, uint32_t(5)); }); });
}
(void)({ const Value t165020 = B14_70713; ({ const Value t165021[] = {TX(11910), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t165022 = K2_70711; ({ const Value t165023[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t165022, NM(555), SITE(102722), t165023, uint32_t(2)); }); }), Value(700.0)}; invoke(t165020, NM(39), SITE(102723), t165021, uint32_t(6)); }); });
(void)({ const Value t165024 = B14_70713; ({ const Value t165025[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t165026 = T6_70714; ({ const Value t165027[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t165026, NM(876), SITE(102724), t165027, uint32_t(1)); }); })}; invoke(t165024, NM(120), SITE(102725), t165025, uint32_t(5)); }); });
return undefined;
}
// function 63054
Value w11278(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_70811 = c.fn->held_()[0]; const Value i_70812 = c.fn->held_()[1]; Box* r4_70862 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_70864 = c[0]; 
return ({ const Value t165696 = ({ const Value t165692 = ({ const Value t165691 = ({ const bool t165690 = ((!equal(q3_70864, g_70811) && !truthy(get(q3_70864, NM(1585), SITE(103468)))) && !truthy(get(q3_70864, NM(639), SITE(103469)))); !t165690 ? Value(t165690) : ({ const bool t165689 = less(get(q3_70864, NM(174), SITE(103470)), Value(0.0), 0); t165689 ? Value(t165689) : get(q3_70864, NM(1135), SITE(103471)); }); }); !truthy(t165691) ? t165691 : Value((std::fabs(num(get(q3_70864, NM(296), SITE(103472)))) < 0.1)); }); !truthy(t165692) ? t165692 : Value(!less(get(q3_70864, NM(158), SITE(103473)), Value(0.0), 1)); }); !truthy(t165696) ? t165696 : Value(({ Value t165695 = get(q3_70864, NM(476), SITE(103474)); f1163(t165695, ({ const Value t165693 = self; ({ const Value t165694[] = {g_70811, i_70812, add(r4_70862->v, Value(0.5))}; invoke(t165693, NM(148), SITE(103475), t165694, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 63692
Value w11320(const Call& c) { (void)c;     Value q2_71017 = c[0]; 
return Value(!truthy(get(q2_71017, NM(1072), SITE(103883))));
}
// function 63788
Value w11336(const Call& c) { (void)c;     Value a2_71053 = c[0]; 
return ({ const Value t166395 = a2_71053; ({ const Value t166396[] = {Value(1.0)}; invoke(t166395, NM(143), SITE(104019), t166396, uint32_t(1)); }); });
}
// function 68692
static Sleeper g11457(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71389 = c[0]; 
Value s2_71390 = ({ const Value t168561 = S44_71389; ({ const Value t168562[] = {TX(13), TX(9)}; invoke(t168561, NM(1128), SITE(105564), t168562, uint32_t(2)); }); }); Value a2_71391 = ({ const Value t168563 = S44_71389; ({ const Value t168564[] = {TX(1363), s2_71390}; invoke(t168563, NM(1129), SITE(105565), t168564, uint32_t(2)); }); });
(void)({ const Value t168565 = TX(11937); set(a2_71391, NM(84), t168565, SITE(105566)); t168565; });
(void)({ const Value t168567 = ({ const Value t168566 = TX(1375); set(a2_71391, NM(361), t168566, SITE(105567)); t168566; }); set(a2_71391, NM(723), t168567, SITE(105568)); t168567; });
(void)(co_await Each{({ const Value t168568 = a2_71391; ({ const Value t168569[] = {get(S44_71389, NM(7), SITE(105569)), get(S44_71389, NM(493), SITE(105570)), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t168568, NM(1127), SITE(105571), t168569, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168570 = a2_71391; ({ const Value t168571[] = {TX(1375), Value(3.0)}; invoke(t168570, NM(1131), SITE(105572), t168571, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168572 = a2_71391; ({ const Value t168573[] = {TX(1375), Value(3.0), made(SHAPE(272), {Value((-num(get(a2_71391, NM(370), SITE(105573)))))})}; invoke(t168572, NM(1131), SITE(105574), t168573, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168574 = a2_71391; ({ const Value t168575[] = {Value((equal(s2_71390, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t168574, NM(143), SITE(105575), t168575, uint32_t(2)); }); })});
co_return undefined;
}
Value w11457(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11457(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// can 70730
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72233 = c[0]; Value a2_72234 = c[1]; Value x_72235 = c[2]; Value y_72236 = c[3]; Value m3_72237 = c[4]; Value t_72238 = c[5]; Value line10_72239 = c[6]; 
return ({ const Value t170724 = ({ const Value t170723[] = {K2_72233, a2_72234, x_72235, y_72236, m3_72237, line10_72239}; call(G.pen2_2212, undefined, t170723, uint32_t(6)); }); ({ const Value t170725[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t170726[] = {({ const Value t170727 = get(a2_72234, NM(512), SITE(107388)); truthy(t170727) ? t170727 : TX(1277); })}; call(t_72238, undefined, t170726, uint32_t(1)); })}; invoke(t170724, NM(476), SITE(107389), t170725, uint32_t(5)); }); });
}
// extinguisher 72595
Value w11806(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_2448;
}
// radio 72616
Value w11827(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_2446;
}
// spanner 72619
Value w11830(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_2439;
}
// fb 72702
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value x_72889 = c[0]; Value y_72890 = c[1]; 
return ({ const Value t172189[] = {G.F3_2256, x_72889, y_72890}; call(G.read3_2263, undefined, t172189, uint32_t(3)); });
}
// more 77242
Value w12150(const Call& c) { (void)c;   const Value box11_75015 = c.fn->held_()[0]; const Value f3_75016 = c.fn->held_()[1]; const double E2_75021 = num(c.fn->held_()[2]);  Value z_75036 = c[0]; 
return Value(({ double t177387 = ({ double t177385 = f12146(z_75036, box11_75015, E2_75021, f3_75016); (t177385 * f12147(z_75036, box11_75015, E2_75021, f3_75016)); }); (t177387 / ({ double t177386 = (((num(get(box11_75015, NM(4), SITE(112447))) * num(z_75036)) / num(f3_75016)) + 6.0); (t177386 * (((num(get(box11_75015, NM(140), SITE(112448))) * num(z_75036)) / num(f3_75016)) + 4.0)); })); }));
}
// function 78519
Value w12282(const Call& c) { (void)c;   const Value G22_75745 = c.fn->held_()[0]; const Value p_75744 = c.fn->held_()[1]; const Value hx7_75749 = c.fn->held_()[2]; const Value hy2_75750 = c.fn->held_()[3]; const double a2_75751 = num(c.fn->held_()[4]);  Value p2_75755 = c[0]; 
return ({ const Value t178941 = p2_75755; ({ const Value t178942[] = {Value(0.0), Value(0.0), Value(function(w12283, "", 1, {G22_75745, p_75744, hx7_75749, hy2_75750, Value(a2_75751)}, 2))}; invoke(t178941, NM(664), SITE(113399), t178942, uint32_t(3)); }); });
}
// function 78548
Value w12288(const Call& c) { (void)c;   const Value G22_75775 = c.fn->held_()[0]; const Value j_75777 = c.fn->held_()[1]; const Value o_75778 = c.fn->held_()[2];  Value p2_75779 = c[0]; 
(void)({ const Value t178988 = p2_75779; ({ const Value t178989[] = {Value((num(get(G22_75775, NM(166), SITE(113422))) - 0.06)), add(Value((0.79 - num(get(G22_75775, NM(61), SITE(113423))))), j_75777), Value(function(w12289, "", 1, {o_75778}, 2))}; invoke(t178988, NM(664), SITE(113424), t178989, uint32_t(3)); }); });
(void)({ const Value t178990 = p2_75779; ({ const Value t178991[] = {Value(0.66), Value((1.45 - num(get(G22_75775, NM(61), SITE(113425))))), Value(function(w12290, "", 1, {o_75778}, 2))}; invoke(t178990, NM(664), SITE(113426), t178991, uint32_t(3)); }); });
return undefined;
}
// function 78550
Value w12290(const Call& c) { Globals& G = *now_; (void)c;   const Value o_75778 = c.fn->held_()[0];  Value p3_75781 = c[0]; 
(void)({ const Value t178992 = p3_75781; ({ const Value t178993[] = {TX(12272), ({ const Value t178994 = get(o_75778, NM(1223), SITE(113427)); truthy(t178994) ? t178994 : TX(12273); }), G.INK5_2470, Value(0.012)}; invoke(t178992, NM(550), SITE(113428), t178993, uint32_t(4)); }); });
for (Walk t178995(listed({Value((-0.3)), Value(0.3)})); t178995.next();) { Value a2_75782 = t178995.now();
(void)({ const Value t178996 = p3_75781; ({ const Value t178997[] = {listed({listed({a2_75782, Value((-0.02))}), listed({a2_75782, Value(0.085)})}), TX(1877), Value(0.012)}; invoke(t178996, NM(117), SITE(113429), t178997, uint32_t(3)); }); });
}
return undefined;
}
// spans 81325
Value w12456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76609 = c[0]; 
if ((({ Value t180610 = get(self, NM(1856), SITE(114413)); equal(t180610, ({ 0.0; undefined; })); }) || (std::fabs((num(s2_76609) - num(get(self, NM(1856), SITE(114414))))) > 1000.0))) {
{
(void)({ const Value t180611 = s2_76609; set(self, NM(1856), t180611, SITE(114415)); t180611; });
(void)({ const Value t180614 = ({ const Value t180612 = get(self, NM(4), SITE(114416)); ({ const Value t180613[] = {Value((num(s2_76609) - 6200.0)), add(s2_76609, Value(6200.0)), TX(495)}; invoke(t180612, NM(100), SITE(114417), t180613, uint32_t(3)); }); }); set(self, NM(1495), t180614, SITE(114418)); t180614; });
}
}
return undefined;
}
// crown 81586
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76791 = c[0]; Value w_76792 = c[1]; Value lo_76793 = c[2]; 
Value l_76794 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_76793, Value(0.08))})}); Value cy_76795 = add(lo_76793, Value(((1.0 - num(lo_76793)) * 0.46))); double ry_76796 = ((1.0 - num(lo_76793)) * 0.54); double nb_76797 = (6.0 + Jmod(num(s2_76791), 3.0)); Value B14_76798 = Value(array());
{ double i_76799 = 0.0;
for (; (i_76799 < nb_76797); (i_76799 = (i_76799 + 1.0))) {
{
double a2_76800 = (({ double t181029 = G.TAU35_2617; (t181029 * ({ double t181028 = i_76799; (t181028 + (0.6 * num(({ const Value t181027[] = {s2_76791, Value(i_76799)}; call(G.hash_268, undefined, t181027, uint32_t(2)); })))); })); }) / nb_76797); double d_76801 = (0.42 + (0.16 * num(({ const Value t181030[] = {s2_76791, Value(i_76799), Value(2.0)}; call(G.hash_268, undefined, t181030, uint32_t(3)); }))));
(void)({ const Value t181031 = B14_76798; ({ const Value t181032[] = {listed({Value((std::cos(a2_76800) * d_76801)), Value(((std::sin(a2_76800) * d_76801) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t181033[] = {s2_76791, Value(i_76799), Value(3.0)}; call(G.hash_268, undefined, t181033, uint32_t(3)); })))))})}; invoke(t181031, NM(2), SITE(114750), t181032, uint32_t(1)); }); });
}
} }
{ double i_76802 = 0.0;
for (; (i_76802 <= 30.0); (i_76802 = (i_76802 + 1.0))) {
{
double a2_76803 = ((((-M_PI) / 2.0) - 0.16) - (({ double t181035 = (G.TAU35_2617 - 0.32); (t181035 * i_76802); }) / 30.0)); double u_76804 = std::cos(a2_76803); double v_76805 = std::sin(a2_76803);
double r4_76806 = 0.5;
for (Walk t181036(B14_76798); t181036.next();) { const Value t181037 = listOf(t181036.now()); Value x_76807 = element(t181037, 0.0); Value y_76808 = element(t181037, 1.0); Value q2_76809 = element(t181037, 2.0);
{
double p_76810 = ({ double t181038 = (num(x_76807) * u_76804); (t181038 + (num(y_76808) * v_76805)); }); double e_76811 = ({ double t181040 = (num(q2_76809) * num(q2_76809)); (t181040 - (({ double t181039 = (num(x_76807) * num(x_76807)); (t181039 + (num(y_76808) * num(y_76808))); }) - (p_76810 * p_76810))); });
if ((e_76811 > 0.0)) {
(void)(r4_76806 = Jmax(r4_76806, (p_76810 + std::sqrt(e_76811))));
}
}
}
(void)({ const Value t181041 = l_76794; ({ const Value t181042[] = {listed({Value((({ double t181043 = (u_76804 * num(w_76792)); (t181043 * r4_76806); }) * 1.05)), add(cy_76795, Value((((v_76805 * ry_76796) * r4_76806) * ((v_76805 < 0.0) ? 0.86 : 1.0))))})}; invoke(t181041, NM(2), SITE(114751), t181042, uint32_t(1)); }); });
}
} }
(void)({ const Value t181044 = l_76794; ({ const Value t181045[] = {listed({Value(0.02), add(lo_76793, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t181044, NM(2), SITE(114752), t181045, uint32_t(3)); }); });
(void)({ const Value t181046 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_76793, Value(0.05))}), listed({Value(0.02), add(lo_76793, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_76794, NM(52), t181046, SITE(114753)); t181046; });
return l_76794;
}
// boulder 81642
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76840 = c[0]; 
Value l_76841 = Value(array()); Value c2_76842 = Value(array());
{ double i_76843 = 0.0;
for (; (i_76843 <= 7.0); (i_76843 = (i_76843 + 1.0))) {
{
double a2_76844 = (M_PI * (1.0 - (i_76843 / 7.0))); double r4_76845 = (0.84 + (0.22 * num(({ const Value t181086[] = {s2_76840, Value(i_76843)}; call(G.hash_268, undefined, t181086, uint32_t(2)); })))); Value p_76846 = listed({Value(((std::cos(a2_76844) * r4_76845) * (1.0 + (0.3 * num(({ const Value t181087[] = {s2_76840, Value(20.0)}; call(G.hash_268, undefined, t181087, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_76844), 0.72) * r4_76845) * (0.7 + (0.2 * num(({ const Value t181088[] = {s2_76840, Value(21.0)}; call(G.hash_268, undefined, t181088, uint32_t(2)); })))))))});
(void)({ const Value t181089 = l_76841; ({ const Value t181090[] = {p_76846}; invoke(t181089, NM(2), SITE(114769), t181090, uint32_t(1)); }); });
if (((i_76843 > 1.0) && (i_76843 < 7.0))) {
(void)({ const Value t181091 = c2_76842; ({ const Value t181092[] = {p_76846}; invoke(t181091, NM(2), SITE(114770), t181092, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181098 = listed({({ Arr* t181093 = array(2); spread(t181093, c2_76842); spread(t181093, ({ const Value t181096 = ({ const Value t181095 = ({ const Value t181094 = c2_76842; invoke(t181094, NM(74), SITE(114771), nullptr, uint32_t(0)); }); invoke(t181095, NM(59), SITE(114772), nullptr, uint32_t(0)); }); ({ const Value t181097[] = {Value(function(w12487, "", 2, {s2_76840}, 2))}; invoke(t181096, NM(16), SITE(114773), t181097, uint32_t(1)); }); })); Value{t181093}; })}); set(l_76841, NM(561), t181098, SITE(114774)); t181098; });
return l_76841;
}
// function 81801
Value w12514(const Call& c) { (void)c;   Box* l_76968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_76972 = c[0]; Value b_76973 = c[1]; 
return Value(less(lengthOf(({ const Value t181328 = l_76968->v; ({ const Value t181329[] = {a3_76972, b_76973}; invoke(t181328, NM(1472), SITE(114879), t181329, uint32_t(2)); }); }), SITE(114880)), Value(0.0), 1));
}
// function 87670
Value w12608(const Call& c) { Globals& G = *now_; (void)c;   const Value K3_77642 = c.fn->held_()[0];  Value p_77646 = c[0]; 
return Value(!truthy(({ const Value t183066[] = {K3_77642, get(p_77646, NM(477), SITE(115943)), Value(9.0)}; call(G.room2_2723, undefined, t183066, uint32_t(3)); })));
}
// has4 88084
Value w12658(const Call& c) { (void)c;     Value K2_77885 = c[0]; Value k_77886 = c[1]; 
return ({ const Value t183697 = element(({ Value t183695 = get(K2_77885, NM(646), SITE(116284)); element(t183695, get(K2_77885, NM(647), SITE(116285))); }), k_77886); truthy(t183697) ? t183697 : element(({ Value t183696 = get(K2_77885, NM(646), SITE(116286)); element(t183696, get(K2_77885, NM(649), SITE(116287))); }), k_77886); });
}
// wands 89783
Value w12846(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78675 = c[0]; 
Value m3_78676 = Value(array());
{ double i_78677 = 0.0;
for (; (i_78677 < 7.0); (i_78677 = (i_78677 + 1.0))) {
{
double a2_78678 = ({ double t185227 = ((-1.0) + ((2.0 * i_78677) / 6.0)); (t185227 + (0.2 * (num(({ const Value t185226[] = {s2_78675, Value(i_78677)}; call(G.hash_268, undefined, t185226, uint32_t(2)); })) - 0.5))); }); double L5_78679 = (0.7 + (0.28 * num(({ const Value t185228[] = {s2_78675, Value(i_78677), Value(2.0)}; call(G.hash_268, undefined, t185228, uint32_t(3)); })))); double X_78680 = (std::sin(a2_78678) * L5_78679); double Y_78681 = (std::cos(a2_78678) * L5_78679);
(void)({ const Value t185229 = m3_78676; ({ const Value t185230[] = {listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((X_78680 - 0.012)), Value(Y_78681)}), listed({Value((X_78680 + 0.012)), Value(Y_78681)}), listed({Value(0.03), Value(0.0)})})}; invoke(t185229, NM(2), SITE(117244), t185230, uint32_t(1)); }); });
for (Walk t185231(listed({Value(0.64), Value(0.93)})); t185231.next();) { Value u_78682 = t185231.now();
{
Value q2_78683 = ({ const Value t185232[] = {s2_78675, Value(i_78677), Value((num(u_78682) * 50.0))}; call(G.hash_268, undefined, t185232, uint32_t(3)); }); double x_78684 = ({ double t185233 = (X_78680 * num(u_78682)); (t185233 + (0.07 * (num(q2_78683) - 0.5))); }); double y_78685 = (Y_78681 * num(u_78682)); double w_78686 = (0.085 + (0.04 * num(q2_78683)));
(void)({ const Value t185234 = m3_78676; ({ const Value t185235[] = {listed({listed({Value((x_78684 - w_78686)), Value((y_78685 - (w_78686 * 0.2)))}), listed({Value((x_78684 - (w_78686 * 0.1))), Value((y_78685 + (w_78686 * 0.75)))}), listed({Value((x_78684 + w_78686)), Value((y_78685 + (w_78686 * 0.25)))}), listed({Value((x_78684 + (w_78686 * 0.2))), Value((y_78685 - (w_78686 * 0.6)))})})}; invoke(t185234, NM(2), SITE(117245), t185235, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t185236 = global(NM(50), SITE(117246)); ({ const Value t185237[] = {({ const Value t185238[] = {m3_78676}; call(G.many_2831, undefined, t185238, uint32_t(1)); }), made(SHAPE(1773), {Value(true)})}; invoke(t185236, NM(55), SITE(117247), t185237, uint32_t(2)); }); });
}
// shield 91025
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79277 = c[0]; Value q2_79278 = c[1]; Value T6_79279 = c[2]; 
Value P15_79280 = ({ const Value t187156[] = {K2_79277, q2_79278, T6_79279}; call(G.straight2_2864, undefined, t187156, uint32_t(3)); });
(void)({ const Value t187157[] = {K2_79277, P15_79280, Value(0.0), Value(2.2)}; call(G.post_2870, undefined, t187157, uint32_t(4)); });
Value l_79281 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t187158 = P15_79280; ({ const Value t187159[] = {l_79281, ({ const Value t187160 = T6_79279; ({ const Value t187161[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t187160, NM(204), SITE(118452), t187161, uint32_t(1)); }); })}; invoke(t187158, NM(562), SITE(118453), t187159, uint32_t(2)); }); });
(void)({ const Value t187162 = P15_79280; ({ const Value t187163[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t187164 = K2_79277; ({ const Value t187165[] = {G.BLACK9_2820, Value(0.8)}; invoke(t187164, NM(555), SITE(118454), t187165, uint32_t(2)); }); }), Value(1.0)}; invoke(t187162, NM(210), SITE(118455), t187163, uint32_t(3)); }); });
(void)({ const Value t187166 = P15_79280; ({ const Value t187167[] = {TX(12587), Value(0.0), Value(2.24), Value(0.56), ({ const Value t187168 = K2_79277; ({ const Value t187169[] = {G.BLACK9_2820, Value(0.92)}; invoke(t187168, NM(555), SITE(118456), t187169, uint32_t(2)); }); })}; invoke(t187166, NM(39), SITE(118457), t187167, uint32_t(5)); }); });
return undefined;
}
// function 91456
Value w12993(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_79499 = c.fn->held_()[0]; const Value r4_79498 = c.fn->held_()[1];  Value X_79500 = c[0]; Value z_79501 = c[1]; Value base11_79502 = c[2]; Value k_79503 = c[3]; Value sd_79504 = c[4]; 
if (less(z_79501, Value(60.0), 0)) {
return base11_79502;
}
Value q2_79505 = ({ const Value t187747[] = {sd_79504, k_79503, Value((num(X_79500) / ((num(z_79501) * 0.3) + 200.0)))}; call(G.noise_269, undefined, t187747, uint32_t(3)); });
return (less(z_79501, Value(3000.0), 0) ? add(base11_79502, Value(({ double t187749 = (num(rough_79499) * num(q2_79505)); (t187749 * num(({ const Value t187748[] = {z_79501, Value(60.0), Value(400.0)}; call(G.ease_267, undefined, t187748, uint32_t(3)); }))); }))) : (less(z_79501, Value(5000.0), 0) ? ({ Value t187752 = add(base11_79502, Value((num(rough_79499) * num(q2_79505)))); add(t187752, Value((14.0 * num(({ const Value t187750[] = {({ const Value t187751[] = {sd_79504, add(k_79503, Value(185.0)), Value((num(X_79500) / 3400.0))}; call(G.noise_269, undefined, t187751, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t187750, uint32_t(3)); }))))); }) : ({ const Value t187753[] = {X_79500, z_79501, base11_79502, k_79503, sd_79504}; call(r4_79498, undefined, t187753, uint32_t(5)); })));
}
// placed4 92311
Value w13053(const Call& c) { (void)c;     Value things21_79746 = c[0]; 
return ({ const Value t188091 = global(NM(50), SITE(119010)); ({ const Value t188092[] = {({ const Value t188095 = ({ const Value t188093 = global(NM(50), SITE(119011)); ({ const Value t188094[] = {things21_79746}; invoke(t188093, NM(71), SITE(119012), t188094, uint32_t(1)); }); }); ({ const Value t188096[] = {Value(function(w13054, "", 1, {}, 2))}; invoke(t188095, NM(16), SITE(119013), t188096, uint32_t(1)); }); })}; invoke(t188091, NM(1380), SITE(119014), t188092, uint32_t(1)); }); });
}
// function 92888
Value w13091(const Call& c) { (void)c;   const Value K2_79834 = c.fn->held_()[0]; const Value k_79835 = c.fn->held_()[1];  Value X_79836 = c[0]; 
return ({ const Value t188226 = get(K2_79834, NM(500), SITE(119076)); ({ const Value t188227[] = {X_79836, Value(function(w13092, "", 1, {k_79835}, 2))}; invoke(t188226, NM(267), SITE(119077), t188227, uint32_t(2)); }); });
}
// function 93382
Value w13113(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79896 = c.fn->held_()[0]; const Value i_79897 = c.fn->held_()[1]; const Value z_79898 = c.fn->held_()[2];  const Value t188271 = listOf(c[0]); Value d_79900 = element(t188271, 0.0); Value o_79901 = element(t188271, 1.0); Value e_79902 = c[1]; 
if (equal(get(o_79901, NM(361), SITE(119110)), TX(1320))) {
(void)({ const Value t188272[] = {K2_79896, add(get(i_79897, NM(103), SITE(119111)), d_79900), z_79898, ({ const Value t188273 = get(o_79901, NM(370), SITE(119112)); truthy(t188273) ? t188273 : Value(1.0); }), add(get(i_79897, NM(492), SITE(119113)), e_79902)}; call(G.chair_2998, undefined, t188272, uint32_t(5)); });
}
(void)({ const Value t188274 = K2_79896; ({ const Value t188275[] = {add(get(i_79897, NM(103), SITE(119114)), d_79900), z_79898, ({ Obj* t188276 = object(2); copyInto(t188276, ({ const Value t188277 = K2_79896; ({ const Value t188278[] = {({ Value t188279 = get(i_79897, NM(492), SITE(119115)); add(t188279, Value((num(e_79902) * 7.0))); })}; invoke(t188277, NM(631), SITE(119116), t188278, uint32_t(1)); }); })); copyInto(t188276, o_79901); Value{t188276}; })}; invoke(t188274, NM(505), SITE(119117), t188275, uint32_t(3)); }); });
return undefined;
}
// function 94001
Value w13178(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80333 = c.fn->held_()[0]; const Value T6_80335 = c.fn->held_()[1]; const Value i_80334 = c.fn->held_()[2];   
Value P15_80336 = ({ const Value t189408[] = {K2_80333, T6_80335}; call(G.kit3_2978, undefined, t189408, uint32_t(2)); }); Value Q6_80337 = ({ const Value t189409[] = {K2_80333, get(T6_80335, NM(477), SITE(119772)), get(T6_80335, NM(8), SITE(119773)), get(T6_80335, NM(302), SITE(119774)), get(T6_80335, NM(49), SITE(119775))}; call(G.pen4_2825, undefined, t189409, uint32_t(5)); }); Value C7_80338 = ({ Value t189411 = G.NEON2_2822; element(t189411, ({ Value t189410 = listed({TX(2255), TX(2180), TX(2253)}); element(t189410, Jmod(num(get(i_80334, NM(492), SITE(119776))), 3.0)); })); }); Value q2_80339 = ({ Value t189412 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t189412, Jmod(num(get(i_80334, NM(492), SITE(119777))), 3.0)); });
(void)({ const Value t189413 = P15_80336; ({ const Value t189414[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_80339}; invoke(t189413, NM(476), SITE(119778), t189414, uint32_t(5)); }); });
(void)({ const Value t189415 = P15_80336; ({ const Value t189416[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t189415, NM(476), SITE(119779), t189416, uint32_t(5)); }); });
(void)({ const Value t189417 = P15_80336; ({ const Value t189418[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_80339}; invoke(t189417, NM(476), SITE(119780), t189418, uint32_t(5)); }); });
(void)({ const Value t189419 = P15_80336; ({ const Value t189420[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t189419, NM(566), SITE(119781), t189420, uint32_t(5)); }); });
(void)({ const Value t189421 = P15_80336; ({ const Value t189422[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_80334, NM(492), SITE(119782))}; invoke(t189421, NM(569), SITE(119783), t189422, uint32_t(9)); }); });
(void)({ const Value t189423 = P15_80336; ({ const Value t189424[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t189423, NM(476), SITE(119784), t189424, uint32_t(5)); }); });
(void)({ const Value t189425 = P15_80336; ({ const Value t189426[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t189425, NM(476), SITE(119785), t189426, uint32_t(5)); }); });
(void)({ const Value t189427[] = {K2_80333, Q6_80337, ({ Value t189428 = listed({TX(12861), TX(12862), TX(12863)}); element(t189428, Jmod(num(get(i_80334, NM(492), SITE(119786))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C7_80338, Value(1.0)}; call(G.neonText_2828, undefined, t189427, uint32_t(8)); });
(void)({ const Value t189429 = P15_80336; ({ const Value t189430[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t189431 = K2_80333; ({ const Value t189432[] = {({ const Value t189433 = K2_80333; ({ const Value t189434[] = {({ const Value t189435 = get(K2_80333, NM(207), SITE(119787)); ({ const Value t189436[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t189435, NM(193), SITE(119788), t189436, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t189437 = get(K2_80333, NM(207), SITE(119789)); ({ const Value t189438[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189437, NM(220), SITE(119790), t189438, uint32_t(4)); }); }))))}; invoke(t189433, NM(556), SITE(119791), t189434, uint32_t(3)); }); })}; invoke(t189431, NM(555), SITE(119792), t189432, uint32_t(1)); }); })}; invoke(t189429, NM(476), SITE(119793), t189430, uint32_t(5)); }); });
{ double e_80340 = 0.0;
for (; (e_80340 < 12.0); (e_80340 = (e_80340 + 1.0))) {
(void)({ const Value t189440 = P15_80336; ({ const Value t189441[] = {Value(((-9.4) + (e_80340 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t189442 = (num(get(K2_80333, NM(502), SITE(119794))) * 2.0); (t189442 - e_80340); })))))}; invoke(t189440, NM(133), SITE(119795), t189441, uint32_t(5)); }); });
} }
for (Walk t189443(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t189443.next();) { Value a2_80341 = t189443.now();
(void)({ const Value t189444[] = {P15_80336, a2_80341, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_80341)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189444, uint32_t(5)); });
}
(void)({ const Value t189445 = P15_80336; ({ const Value t189446[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80336, NM(190), SITE(119796))}; invoke(t189445, NM(476), SITE(119797), t189446, uint32_t(5)); }); });
(void)({ const Value t189447 = P15_80336; ({ const Value t189448[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80336, NM(190), SITE(119798))}; invoke(t189447, NM(476), SITE(119799), t189448, uint32_t(5)); }); });
(void)({ const Value t189449 = P15_80336; ({ const Value t189450[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t189449, NM(476), SITE(119800), t189450, uint32_t(5)); }); });
(void)({ const Value t189451[] = {K2_80333, Q6_80337, TX(12864), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2822, NM(1107), SITE(119801))}; call(G.neonText_2828, undefined, t189451, uint32_t(7)); });
(void)({ const Value t189452[] = {K2_80333, Q6_80337, TX(12865), Value(47.2), Value(14.6), Value(2.4), C7_80338, ({ const Value t189453[] = {K2_80333, get(i_80334, NM(492), SITE(119802))}; call(G.flick2_2829, undefined, t189453, uint32_t(2)); })}; call(G.neonText_2828, undefined, t189452, uint32_t(8)); });
return undefined;
}
// milepin 95025
Value w13289(const Call& c) { (void)c;     Value K2_80992 = c[0]; Value q2_80993 = c[1]; Value T6_80994 = c[2]; 
Value P15_80995 = f477(K2_80992, T6_80994, undefined);
(void)({ const Value t191223 = P15_80995; ({ const Value t191224[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_80995, NM(190), SITE(120902)), Value(1.2)}; invoke(t191223, NM(210), SITE(120903), t191224, uint32_t(3)); }); });
(void)({ const Value t191225 = P15_80995; ({ const Value t191226[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t191225, NM(476), SITE(120904), t191226, uint32_t(5)); }); });
(void)({ const Value t191227 = P15_80995; ({ const Value t191228[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_80993, NM(495), SITE(120905)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t191227, NM(39), SITE(120906), t191228, uint32_t(5)); }); });
for (Walk t191229(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t191229.next();) { Value a2_80996 = t191229.now();
(void)({ const Value t191230 = P15_80995; ({ const Value t191231[] = {listed({listed({Value((num(a2_80996) - 0.25)), Value(0.0)}), listed({a2_80996, Value(0.8)}), listed({add(a2_80996, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t191230, NM(562), SITE(120907), t191231, uint32_t(2)); }); });
}
return undefined;
}
// function 95902
Value w13387(const Call& c) { (void)c;   const Value K2_81519 = c.fn->held_()[0]; const Value q2_81520 = c.fn->held_()[1];  Value X1_81528 = c[0]; 
return ({ const Value t192538 = get(K2_81519, NM(104), SITE(121718)); ({ const Value t192539[] = {X1_81528, get(q2_81520, NM(493), SITE(121719))}; invoke(t192538, NM(81), SITE(121720), t192539, uint32_t(2)); }); });
}
// function 96128
Value w13416(const Call& c) { (void)c;   const Value z_81672 = c.fn->held_()[0]; const Value K2_81670 = c.fn->held_()[1];  Value X_81679 = c[0]; 
return (less(z_81672, Value(52.0), 0) ? ({ const Value t192924 = get(K2_81670, NM(500), SITE(121982)); ({ const Value t192925[] = {X_81679}; invoke(t192924, NM(42), SITE(121983), t192925, uint32_t(1)); }); }) : ({ const Value t192926 = get(K2_81670, NM(104), SITE(121984)); ({ const Value t192927[] = {X_81679, z_81672}; invoke(t192926, NM(81), SITE(121985), t192927, uint32_t(2)); }); }));
}
// down 96155
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81713 = c[0]; Value P15_81714 = c[1]; Value t_81715 = c[2]; Value a2_81716 = c[3]; Value top3_81717 = c[4]; Value h4_81718 = c[5]; Value col_81719 = c[6]; Value t192964 = c[7]; if (t192964.undef()) t192964 = Value(1.0); Value on14_81720 = t192964; 
{ double e_81721 = 0.0;
for (; ({ double t192966 = e_81721; less(Value(t192966), lengthOf(t_81715, SITE(122005)), 0); }); (e_81721 = (e_81721 + 1.0))) {
(void)({ const Value t192967[] = {K2_81713, P15_81714, element(t_81715, e_81721), a2_81716, Value((num(top3_81717) - (((e_81721 + 1.0) * num(h4_81718)) * 1.02))), h4_81718, col_81719, on14_81720}; call(G.neonText_2828, undefined, t192967, uint32_t(8)); });
} }
return undefined;
}
// oldtower 96566
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81954 = c[0]; Value i_81955 = c[1]; Value T6_81956 = c[2]; 
Value P15_81957 = ({ const Value t193724[] = {K2_81954, T6_81956}; call(G.kit4_3020, undefined, t193724, uint32_t(2)); }); double H7_81958 = 92.0; Value d_81959 = get(get(K2_81954, NM(207), SITE(122444)), NM(65), SITE(122445)); Value C7_81960 = ({ Value t193726 = G.NEON2_2822; element(t193726, ({ Value t193725 = G.COLS2_2857; element(t193725, Jmod(num(get(i_81955, NM(492), SITE(122446))), 6.0)); })); });
(void)({ const Value t193727 = P15_81957; ({ const Value t193728[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H7_81958 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t193727, NM(476), SITE(122447), t193728, uint32_t(5)); }); });
(void)({ const Value t193729 = P15_81957; ({ const Value t193730[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_81955, NM(492), SITE(122448))}; invoke(t193729, NM(569), SITE(122449), t193730, uint32_t(9)); }); });
(void)({ const Value t193731 = P15_81957; ({ const Value t193732[] = {Value((-16.0)), Value((H7_81958 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t193731, NM(476), SITE(122450), t193732, uint32_t(5)); }); });
(void)({ const Value t193733[] = {K2_81954, P15_81957, ({ Value t193734 = listed({TX(12983), TX(12984), TX(12985)}); element(t193734, Jmod(num(get(i_81955, NM(492), SITE(122451))), 3.0)); }), Value(0.0), Value((H7_81958 + 1.4)), Value(5.2), C7_81960}; call(G.word2_3027, undefined, t193733, uint32_t(7)); });
(void)({ const Value t193735[] = {K2_81954, P15_81957, listed({listed({listed({Value((-16.0)), Value((H7_81958 + 8.0))}), listed({Value(16.0), Value((H7_81958 + 8.0))})}), listed({listed({Value((-16.0)), Value((H7_81958 - 1.0))}), listed({Value(16.0), Value((H7_81958 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H7_81958 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H7_81958 - 1.0))})})}), C7_81960, Value(1.8)}; call(G.tube5_2827, undefined, t193735, uint32_t(5)); });
(void)({ const Value t193736[] = {K2_81954, P15_81957, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H7_81958)}), listed({Value(15.0), Value(H7_81958)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_3025, undefined, t193736, uint32_t(5)); });
(void)({ const Value t193737 = P15_81957; ({ const Value t193738[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t193737, NM(476), SITE(122452), t193738, uint32_t(5)); }); });
{ double e_81961 = 0.0;
for (; (e_81961 < 4.0); (e_81961 = (e_81961 + 1.0))) {
(void)({ const Value t193740[] = {K2_81954, P15_81957, Value((-39.0)), Value((1.6 + (e_81961 * 1.7))), Value(39.0), Value((1.6 + (e_81961 * 1.7))), Value(34.0), (truthy(double(i32(e_81961) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_3026, undefined, t193740, uint32_t(9)); });
} }
(void)({ const Value t193741 = P15_81957; ({ const Value t193742[] = {Value(0.0), Value((H7_81958 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t193741, NM(133), SITE(122453), t193742, uint32_t(5)); }); });
if (less(d_81959, Value(0.02), 1)) {
(void)({ const Value t193743 = P15_81957; ({ const Value t193744[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_1157, Value(0.3)}; invoke(t193743, NM(572), SITE(122454), t193744, uint32_t(5)); }); });
}
return undefined;
}
// marula 97656
Value w13536(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194447[] = {Value(5.0), Value(function(w13537, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194447, uint32_t(2)); });
}
// sees 97936
Value w13575(const Call& c) { (void)c;     Value K2_82512 = c[0]; Value X_82513 = c[1]; Value z_82514 = c[2]; 
Value x_82515 = ({ const Value t194618 = K2_82512; ({ const Value t194619[] = {X_82513, z_82514}; invoke(t194618, NM(592), SITE(122854), t194619, uint32_t(2)); }); });
return Value((less(x_82515, Value((num(get(get(K2_82512, NM(476), SITE(122855)), NM(7), SITE(122856))) - 60.0)), 1) && less(x_82515, add(get(K2_82512, NM(595), SITE(122857)), Value(60.0)), 0)));
}
// meerkats 98129
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82697 = c[0]; Value q2_82698 = c[1]; Value T6_82699 = c[2]; 
Value P15_82700 = ({ const Value t194880[] = {K2_82697, q2_82698, T6_82699}; call(G.straight3_3097, undefined, t194880, uint32_t(3)); }); Value n3_82701 = ({ const Value t194881[] = {T6_82699, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t194881, uint32_t(4)); });
(void)({ const Value t194882 = P15_82700; ({ const Value t194883[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t194884 = T6_82699; ({ const Value t194885[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t194884, NM(204), SITE(123018), t194885, uint32_t(1)); }); })}; invoke(t194882, NM(562), SITE(123019), t194883, uint32_t(2)); }); });
{ double j_82702 = 0.0;
for (; less(Value(j_82702), n3_82701, 0); (j_82702 = (j_82702 + 1.0))) {
(void)({ const Value t194887 = K2_82697; ({ const Value t194888[] = {TX(1340), Value(({ double t194892 = ({ double t194889 = (num(get(q2_82698, NM(103), SITE(123020))) - 1.2); (t194889 + ((j_82702 * 2.6) / num(n3_82701))); }); (t194892 + (0.2 * num(({ const Value t194890 = T6_82699; ({ const Value t194891[] = {Value((20.0 + j_82702))}; invoke(t194890, NM(61), SITE(123021), t194891, uint32_t(1)); }); })))); })), get(q2_82698, NM(493), SITE(123022)), made(SHAPE(2040), {Value(((std::sin(({ double t194893 = (num(get(K2_82697, NM(502), SITE(123023))) * 0.7); (t194893 + (j_82702 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t194894 = P15_82700; ({ const Value t194895[] = {Value((0.12 + (0.1 * double(i32(j_82702) & i32(1.0)))))}; invoke(t194894, NM(560), SITE(123024), t194895, uint32_t(1)); }); }), Value(1.15)})}; invoke(t194887, NM(1152), SITE(123025), t194888, uint32_t(4)); }); });
} }
return undefined;
}
// pupils 98196
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82764 = c[0]; Value q2_82765 = c[1]; Value T6_82766 = c[2]; 
const Value t195036 = listOf(({ const Value t195035[] = {K2_82764, q2_82765, T6_82766, Value(40.0), Value(1.1)}; call(G.walkOf_3105, undefined, t195035, uint32_t(5)); })); Value X_82767 = element(t195036, 0.0); Value dir_82768 = element(t195036, 1.0); Value walk6_82769 = element(t195036, 2.0); Value col_82770 = ({ Value t195039 = listed({listed({TX(13046), TX(13047)}), listed({TX(13048), TX(13049)}), listed({TX(1008), TX(13050)})}); element(t195039, double(i32((num(({ const Value t195037 = T6_82766; ({ const Value t195038[] = {Value(3.0)}; invoke(t195037, NM(61), SITE(123113), t195038, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_82771 = ({ const Value t195040[] = {T6_82766, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t195040, uint32_t(4)); });
{ double j_82772 = 0.0;
for (; less(Value(j_82772), n3_82771, 0); (j_82772 = (j_82772 + 1.0))) {
(void)({ const Value t195042 = K2_82764; ({ const Value t195043[] = {Value((num(X_82767) - (num(dir_82768) * ({ double t195045 = (j_82772 * 0.95); (t195045 + (({ double t195044 = j_82772; (t195044 == (num(n3_82771) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K2_82764, NM(502), SITE(123114))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t195046 = get(q2_82765, NM(493), SITE(123115)); add(t195046, Value((0.5 * Jmod(j_82772, 3.0)))); })) - 0.4)), ({ Obj* t195047 = object(8); copyInto(t195047, ({ const Value t195048 = K2_82764; ({ const Value t195049[] = {({ Value t195050 = get(q2_82765, NM(495), SITE(123116)); add(t195050, Value(j_82772)); })}; invoke(t195048, NM(631), SITE(123117), t195049, uint32_t(1)); }); })); t195047->put(NM(460), element(col_82770, 0.0)); t195047->put(NM(258), element(col_82770, 1.0)); t195047->put(NM(152), Value((0.66 + (0.18 * num(({ const Value t195051 = T6_82766; ({ const Value t195052[] = {Value((10.0 + j_82772))}; invoke(t195051, NM(61), SITE(123118), t195052, uint32_t(1)); }); })))))); t195047->put(NM(370), dir_82768); t195047->put(NM(496), Value(({ double t195053 = (num(walk6_82769) * 1.35); (t195053 + (j_82772 * 2.0)); }))); t195047->put(NM(84), (truthy(double(i32(j_82772) & i32(1.0))) ? TX(511) : ({ 0.0; undefined; }))); t195047->put(NM(510), TX(13051)); Value{t195047}; })}; invoke(t195042, NM(505), SITE(123119), t195043, uint32_t(3)); }); });
} }
return undefined;
}
// firewood 100100
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83737 = c[0]; 
const Value t198113 = S44_83737; needObject(t198113); Value P15_83738 = get(t198113, NM(876), SITE(125139)); Value mat5_83739 = get(t198113, NM(559), SITE(125140)); Value r4_83740 = get(t198113, NM(61), SITE(125141)); Value K2_83741 = get(t198113, NM(1195), SITE(125142));
{ double e_83742 = 0.0;
for (; (e_83742 < 4.0); (e_83742 = (e_83742 + 1.0))) {
{
double x_83743 = ((-2.0) + (e_83742 * 0.92)); double y_83744 = ((e_83742 == 3.0) ? 0.5 : 0.0); double w_83745 = 0.8;
(void)({ const Value t198115 = P15_83738; ({ const Value t198116[] = {listed({listed({Value((x_83743 - (w_83745 / 2.0))), Value(y_83744)}), listed({Value(((x_83743 - (w_83745 / 2.0)) - 0.04)), Value((y_83744 + 0.5))}), listed({Value(((x_83743 + (w_83745 / 2.0)) + 0.04)), Value((y_83744 + 0.52))}), listed({Value((x_83743 + (w_83745 / 2.0))), Value(y_83744)})}), ({ const Value t198117[] = {listed({Value((142.0 + (10.0 * num(({ const Value t198118[] = {Value(e_83742)}; call(r4_83740, undefined, t198118, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_83739, undefined, t198117, uint32_t(1)); })}; invoke(t198115, NM(562), SITE(125143), t198116, uint32_t(2)); }); });
if (truthy(get(S44_83737, NM(34), SITE(125144)))) {
{
Value l_83746 = Value(array());
{ double k_83747 = 0.0;
for (; (k_83747 < 5.0); (k_83747 = (k_83747 + 1.0))) {
(void)({ const Value t198120 = l_83746; ({ const Value t198121[] = {listed({listed({Value((x_83743 - (w_83745 / 2.0))), Value(((y_83744 + 0.08) + (k_83747 * 0.09)))}), listed({Value((x_83743 + (w_83745 / 2.0))), Value(((y_83744 + 0.1) + (k_83747 * 0.085)))})})}; invoke(t198120, NM(2), SITE(125145), t198121, uint32_t(1)); }); });
} }
(void)({ const Value t198122 = P15_83738; ({ const Value t198123[] = {l_83746, ({ const Value t198124[] = {S44_83737, Value(0.28)}; call(G.K__3144, undefined, t198124, uint32_t(2)); }), Value(0.7)}; invoke(t198122, NM(210), SITE(125146), t198123, uint32_t(3)); }); });
(void)({ const Value t198125 = P15_83738; ({ const Value t198126[] = {listed({listed({listed({Value((x_83743 - 0.2)), Value(y_83744)}), listed({Value((x_83743 - 0.2)), Value((y_83744 + 0.5))})}), listed({listed({Value((x_83743 + 0.22)), Value(y_83744)}), listed({Value((x_83743 + 0.22)), Value((y_83744 + 0.5))})})}), ({ const Value t198127[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_83739, undefined, t198127, uint32_t(1)); }), Value(1.1)}; invoke(t198125, NM(210), SITE(125147), t198126, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t198128 = S44_83737; ({ const Value t198129[] = {Value(function(w13828, "", 0, {P15_83738, mat5_83739}, 2))}; invoke(t198128, NM(233), SITE(125148), t198129, uint32_t(1)); }); });
(void)({ const Value t198130 = S44_83737; ({ const Value t198131[] = {Value(function(w13829, "", 0, {K2_83741, S44_83737}, 2))}; invoke(t198130, NM(233), SITE(125149), t198131, uint32_t(1)); }); });
return undefined;
}
// frond 100670
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value x_84037 = c[0]; Value y_84038 = c[1]; Value a2_84039 = c[2]; Value len3_84040 = c[3]; Value drop4_84041 = c[4]; Value w_84042 = c[5]; Value t198906 = c[6]; if (t198906.undef()) t198906 = Value(4.0); Value cut3_84043 = t198906; 
Value up6_84044 = Value(array()); Value lo_84045 = Value(array()); double n3_84046 = (truthy(G.FINE2_3185) ? 7.0 : 3.0);
{ double i_84047 = 0.0;
for (; (i_84047 <= n3_84046); (i_84047 = (i_84047 + 1.0))) {
{
double u_84048 = (i_84047 / n3_84046); Value px3_84049 = add(x_84037, Value(((std::cos(num(a2_84039)) * num(len3_84040)) * u_84048))); double py2_84050 = ({ Value t198908 = add(y_84038, Value(((std::sin(num(a2_84039)) * num(len3_84040)) * u_84048))); (num(t198908) - ((num(drop4_84041) * u_84048) * u_84048)); }); double k_84051 = (num(w_84042) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_84048 * 0.95))))));
(void)({ const Value t198909 = up6_84044; ({ const Value t198910[] = {listed({px3_84049, Value((py2_84050 + (k_84051 * 0.35)))})}; invoke(t198909, NM(2), SITE(125614), t198910, uint32_t(1)); }); });
(void)({ const Value t198911 = lo_84045; ({ const Value t198912[] = {listed({px3_84049, Value((py2_84050 - (k_84051 * (truthy(({ const Value t198913 = cut3_84043; !truthy(t198913) ? t198913 : Value(Jmod(i_84047, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t198911, NM(2), SITE(125615), t198912, uint32_t(1)); }); });
}
} }
return ({ Arr* t198914 = array(2); spread(t198914, up6_84044); spread(t198914, ({ const Value t198915 = lo_84045; invoke(t198915, NM(59), SITE(125616), nullptr, uint32_t(0)); })); Value{t198914}; });
}
// longhouses 101801
Value w13981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84464 = c[0]; Value i_84465 = c[1]; Value T6_84466 = c[2]; 
const Value t199757 = T6_84466; needObject(t199757); Value r4_84467 = get(t199757, NM(61), SITE(126045)); Value P15_84468 = ({ const Value t199758[] = {K2_84464, get(T6_84466, NM(477), SITE(126046)), add(get(T6_84466, NM(8), SITE(126047)), Value(1.0)), get(T6_84466, NM(302), SITE(126048)), get(T6_84466, NM(49), SITE(126049))}; call(G.pen5_3174, undefined, t199758, uint32_t(5)); }); double n3_84469 = (2.0 + double(i32((num(({ const Value t199759[] = {Value(1.0)}; call(r4_84467, undefined, t199759, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t199760 = 0.9; set(get(K2_84464, NM(186), SITE(126050)), NM(290), Value(t199760), SITE(126051)); t199760; });
{ double j_84470 = 0.0;
for (; (j_84470 < n3_84469); (j_84470 = (j_84470 + 1.0))) {
{
double a2_84471 = ({ double t199763 = ((j_84470 - (n3_84469 / 2.0)) * 17.0); (t199763 + (5.0 * num(({ const Value t199762[] = {Value((4.0 + j_84470))}; call(r4_84467, undefined, t199762, uint32_t(1)); })))); }); double w_84472 = (9.0 + (4.0 * num(({ const Value t199764[] = {Value((8.0 + j_84470))}; call(r4_84467, undefined, t199764, uint32_t(1)); })))); double up6_84473 = 1.7; double y_84474 = (1.5 * double(i32(j_84470) & i32(1.0))); Value wood5_84475 = ({ const Value t199765 = T6_84466; ({ const Value t199766[] = {({ Value t199768 = G.TEAK_3221; element(t199768, double(i32((num(({ const Value t199767[] = {Value((12.0 + j_84470))}; call(r4_84467, undefined, t199767, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t199765, NM(559), SITE(126052), t199766, uint32_t(1)); }); }); Value l_84476 = Value(array());
{ double e_84477 = 0.0;
for (; (e_84477 <= 5.0); (e_84477 = (e_84477 + 1.0))) {
(void)({ const Value t199770 = l_84476; ({ const Value t199771[] = {listed({listed({Value((a2_84471 + ((w_84472 * e_84477) / 5.0))), Value((y_84474 - 1.0))}), listed({Value((a2_84471 + ((w_84472 * e_84477) / 5.0))), Value((y_84474 + up6_84473))})})}; invoke(t199770, NM(2), SITE(126053), t199771, uint32_t(1)); }); });
} }
(void)({ const Value t199772 = P15_84468; ({ const Value t199773[] = {l_84476, ({ const Value t199774 = T6_84466; ({ const Value t199775[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t199774, NM(559), SITE(126054), t199775, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84466, NM(302), SITE(126055))))))}; invoke(t199772, NM(210), SITE(126056), t199773, uint32_t(3)); }); });
(void)({ const Value t199776 = P15_84468; ({ const Value t199777[] = {Value(a2_84471), Value((y_84474 + up6_84473)), Value(w_84472), Value(2.1), wood5_84475}; invoke(t199776, NM(476), SITE(126057), t199777, uint32_t(5)); }); });
(void)({ const Value t199778 = P15_84468; ({ const Value t199779[] = {Value((a2_84471 + (w_84472 * 0.4))), Value((y_84474 + up6_84473)), Value(0.9), Value(1.7), ({ const Value t199780[] = {K2_84464, ({ const Value t199781[] = {Value((16.0 + j_84470))}; call(r4_84467, undefined, t199781, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199780, uint32_t(3)); })}; invoke(t199778, NM(476), SITE(126058), t199779, uint32_t(5)); }); });
(void)({ const Value t199782 = P15_84468; ({ const Value t199783[] = {listed({listed({Value((a2_84471 - 1.5)), Value(((y_84474 + up6_84473) + 1.3))}), listed({Value((a2_84471 + 1.1)), Value(((y_84474 + up6_84473) + 4.9))}), listed({Value(((a2_84471 + w_84472) - 1.1)), Value(((y_84474 + up6_84473) + 4.9))}), listed({Value(((a2_84471 + w_84472) + 1.5)), Value(((y_84474 + up6_84473) + 1.3))})}), ({ const Value t199784 = T6_84466; ({ const Value t199785[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t199784, NM(559), SITE(126059), t199785, uint32_t(1)); }); })}; invoke(t199782, NM(562), SITE(126060), t199783, uint32_t(2)); }); });
if (less(get(T6_84466, NM(302), SITE(126061)), Value(2.2), 1)) {
(void)({ const Value t199786 = P15_84468; ({ const Value t199787[] = {({ const Value t199788 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t199789[] = {Value(function(w13982, "", 1, {Value(a2_84471), Value(w_84472), Value(y_84474), Value(up6_84473)}, 2))}; invoke(t199788, NM(16), SITE(126062), t199789, uint32_t(1)); }); }), ({ const Value t199790 = K2_84464; ({ const Value t199791[] = {G.BLACK12_3166, Value(0.16)}; invoke(t199790, NM(555), SITE(126063), t199791, uint32_t(2)); }); }), Value(0.6)}; invoke(t199786, NM(210), SITE(126064), t199787, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// bikes 102501
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84968 = c[0]; Value q2_84969 = c[1]; Value T6_84970 = c[2]; 
const Value t201419 = T6_84970; needObject(t201419); Value r4_84971 = get(t201419, NM(61), SITE(127122)); double n3_84972 = (3.0 + double(i32((num(({ const Value t201420[] = {Value(1.0)}; call(r4_84971, undefined, t201420, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_84973 = double(i32((num(({ const Value t201421[] = {Value(6.0)}; call(r4_84971, undefined, t201421, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_84974 = 0.0;
for (; (e_84974 < n3_84972); (e_84974 = (e_84974 + 1.0))) {
if ((n3_84972 > 3.0)) {
{
const Value t201426 = listOf(({ const Value t201423[] = {K2_84968, ({ Value t201424 = get(q2_84969, NM(103), SITE(127123)); add(t201424, Value(((e_84974 - (n3_84972 / 2.0)) * 0.95))); }), ({ Value t201425 = get(q2_84969, NM(493), SITE(127124)); add(t201425, Value((double(i32(e_84974) & i32(1.0)) * 0.2))); })}; call(G.foot4_3225, undefined, t201423, uint32_t(3)); })); Value x_84975 = element(t201426, 0.0); Value y_84976 = element(t201426, 1.0); Value m3_84977 = element(t201426, 2.0);
(void)({ const Value t201427[] = {({ const Value t201428[] = {K2_84968, x_84975, y_84976, m3_84977, get(T6_84970, NM(190), SITE(127125))}; call(G.pen5_3174, undefined, t201428, uint32_t(5)); }), Value((k_84973 + e_84974)), get(T6_84970, NM(204), SITE(127126))}; call(G.rear_3240, undefined, t201427, uint32_t(3)); });
}
} else {
(void)({ const Value t201429[] = {K2_84968, ({ Value t201430 = get(q2_84969, NM(103), SITE(127127)); add(t201430, Value(((e_84974 - (n3_84972 / 2.0)) * 2.1))); }), get(q2_84969, NM(493), SITE(127128)), Value((k_84973 + e_84974)), Value((less(({ const Value t201431[] = {Value(2.0)}; call(r4_84971, undefined, t201431, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_3241, undefined, t201429, uint32_t(5)); });
}
} }
if (less(({ const Value t201432[] = {Value(3.0)}; call(r4_84971, undefined, t201432, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t201433 = K2_84968; ({ const Value t201434[] = {Value(((num(get(q2_84969, NM(103), SITE(127129))) - (n3_84972 / 2.0)) - 1.0)), get(q2_84969, NM(493), SITE(127130)), ({ Obj* t201435 = object(3); copyInto(t201435, ({ const Value t201436 = K2_84968; ({ const Value t201437[] = {get(q2_84969, NM(495), SITE(127131))}; invoke(t201436, NM(631), SITE(127132), t201437, uint32_t(1)); }); })); t201435->put(NM(361), (less(({ const Value t201438[] = {Value(4.0)}; call(r4_84971, undefined, t201438, uint32_t(1)); }), Value(0.5), 0) ? TX(498) : TX(500))); t201435->put(NM(370), Value(1.0)); Value{t201435}; })}; invoke(t201433, NM(505), SITE(127133), t201434, uint32_t(3)); }); });
}
if (less(({ const Value t201439[] = {Value(5.0)}; call(r4_84971, undefined, t201439, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201440 = K2_84968; ({ const Value t201441[] = {add(add(get(q2_84969, NM(103), SITE(127134)), Value((n3_84972 / 2.0))), Value(1.0)), get(q2_84969, NM(493), SITE(127135)), ({ Obj* t201442 = object(4); copyInto(t201442, ({ const Value t201443 = K2_84968; ({ const Value t201444[] = {add(get(q2_84969, NM(495), SITE(127136)), Value(4.0))}; invoke(t201443, NM(631), SITE(127137), t201444, uint32_t(1)); }); })); t201442->put(NM(361), TX(500)); t201442->put(NM(370), Value((-1.0))); t201442->put(NM(84), TX(1074)); Value{t201442}; })}; invoke(t201440, NM(505), SITE(127138), t201441, uint32_t(3)); }); });
}
return undefined;
}
// lookout 102774
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85195 = c[0]; Value q2_85196 = c[1]; Value T6_85197 = c[2]; 
Value P15_85198 = ({ const Value t202009[] = {K2_85195, get(T6_85197, NM(7), SITE(127565)), get(T6_85197, NM(8), SITE(127566)), get(T6_85197, NM(302), SITE(127567)), get(T6_85197, NM(190), SITE(127568))}; call(G.pen5_3174, undefined, t202009, uint32_t(5)); }); Value f3_85199 = get(T6_85197, NM(204), SITE(127569)); const Value t202010 = T6_85197; needObject(t202010); Value r4_85200 = get(t202010, NM(61), SITE(127570)); Value l_85201 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t202011 = 0.9; set(get(K2_85195, NM(186), SITE(127571)), NM(290), Value(t202011), SITE(127572)); t202011; });
{ double a2_85202 = (-7.0);
for (; (a2_85202 <= 7.0); (void)(a2_85202 = (a2_85202 + 2.0))) {
(void)({ const Value t202013 = l_85201; ({ const Value t202014[] = {listed({listed({Value(a2_85202), Value(0.0)}), listed({Value(a2_85202), Value(0.95)})})}; invoke(t202013, NM(2), SITE(127573), t202014, uint32_t(1)); }); });
} }
(void)({ const Value t202015 = K2_85195; ({ const Value t202016[] = {Value((num(get(q2_85196, NM(103), SITE(127574))) - 5.0)), add(get(q2_85196, NM(493), SITE(127575)), Value(0.2)), ({ Obj* t202017 = object(3); copyInto(t202017, ({ const Value t202018 = K2_85195; ({ const Value t202019[] = {add(get(q2_85196, NM(495), SITE(127576)), Value(1.0))}; invoke(t202018, NM(631), SITE(127577), t202019, uint32_t(1)); }); })); t202017->put(NM(361), TX(1413)); t202017->put(NM(370), Value(1.0)); Value{t202017}; })}; invoke(t202015, NM(505), SITE(127578), t202016, uint32_t(3)); }); });
(void)({ const Value t202020 = K2_85195; ({ const Value t202021[] = {Value((num(get(q2_85196, NM(103), SITE(127579))) - 5.8)), add(get(q2_85196, NM(493), SITE(127580)), Value(0.2)), ({ Obj* t202022 = object(3); copyInto(t202022, ({ const Value t202023 = K2_85195; ({ const Value t202024[] = {add(get(q2_85196, NM(495), SITE(127581)), Value(2.0))}; invoke(t202023, NM(631), SITE(127582), t202024, uint32_t(1)); }); })); t202022->put(NM(361), TX(500)); t202022->put(NM(370), Value(1.0)); Value{t202022}; })}; invoke(t202020, NM(505), SITE(127583), t202021, uint32_t(3)); }); });
(void)({ const Value t202025 = P15_85198; ({ const Value t202026[] = {l_85201, ({ const Value t202027[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_85199, undefined, t202027, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T6_85197, NM(302), SITE(127584))))))}; invoke(t202025, NM(210), SITE(127585), t202026, uint32_t(3)); }); });
(void)({ const Value t202028 = K2_85195; ({ const Value t202029[] = {Value((num(get(q2_85196, NM(103), SITE(127586))) - 3.0)), Value((num(get(q2_85196, NM(493), SITE(127587))) - 0.4)), ({ Obj* t202030 = object(3); copyInto(t202030, ({ const Value t202031 = K2_85195; ({ const Value t202032[] = {get(q2_85196, NM(495), SITE(127588))}; invoke(t202031, NM(631), SITE(127589), t202032, uint32_t(1)); }); })); t202030->put(NM(84), TX(1075)); t202030->put(NM(370), Value((-1.0))); Value{t202030}; })}; invoke(t202028, NM(505), SITE(127590), t202029, uint32_t(3)); }); });
{ double e_85203 = 0.0;
for (; (e_85203 < 3.0); (e_85203 = (e_85203 + 1.0))) {
(void)({ const Value t202034[] = {K2_85195, ({ Value t202035 = add(get(q2_85196, NM(103), SITE(127591)), Value(1.0)); add(t202035, Value((e_85203 * 1.1))); }), Value((num(get(q2_85196, NM(493), SITE(127592))) - 0.6)), Value(({ double t202037 = double(i32((num(({ const Value t202036[] = {Value(3.0)}; call(r4_85200, undefined, t202036, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t202037 + e_85203); }))}; call(G.scoot_3241, undefined, t202034, uint32_t(4)); });
} }
if (less(({ const Value t202038[] = {Value(1.0)}; call(r4_85200, undefined, t202038, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t202039 = P15_85198; ({ const Value t202040[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t202041[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_85199, undefined, t202041, uint32_t(1)); })}; invoke(t202039, NM(476), SITE(127593), t202040, uint32_t(5)); }); });
(void)({ const Value t202042 = P15_85198; ({ const Value t202043[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T6_85197, NM(190), SITE(127594)), Value(1.2)}; invoke(t202042, NM(210), SITE(127595), t202043, uint32_t(3)); }); });
(void)({ const Value t202044 = P15_85198; ({ const Value t202045[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t202046[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_85199, undefined, t202046, uint32_t(1)); })}; invoke(t202044, NM(562), SITE(127596), t202045, uint32_t(2)); }); });
(void)({ const Value t202047 = K2_85195; ({ const Value t202048[] = {add(get(q2_85196, NM(103), SITE(127597)), Value(7.2)), get(q2_85196, NM(493), SITE(127598)), ({ Obj* t202049 = object(3); copyInto(t202049, ({ const Value t202050 = K2_85195; ({ const Value t202051[] = {add(get(q2_85196, NM(495), SITE(127599)), Value(5.0))}; invoke(t202050, NM(631), SITE(127600), t202051, uint32_t(1)); }); })); t202049->put(NM(361), TX(500)); t202049->put(NM(370), Value((-1.0))); Value{t202049}; })}; invoke(t202047, NM(505), SITE(127601), t202048, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104888
Value w14182(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_86153 = c.fn->held_()[0]; Box* j_86155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_86152 = c.fn->held_()[2];  Value K3_86159 = c[0]; 
{ double e_86160 = 0.0;
for (; (e_86160 < 14.0); (e_86160 = (e_86160 + 1.0))) {
if (less(({ const Value t204842 = T6_86153; ({ const Value t204843[] = {Value(({ double t204844 = (20.0 + e_86160); (t204844 + (num(j_86155->v) * 20.0)); }))}; invoke(t204842, NM(61), SITE(129306), t204843, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t204849 = listOf(({ const Value t204845[] = {K3_86159, ({ Value t204847 = ({ Value t204846 = get(q2_86152, NM(103), SITE(129307)); add(t204846, Value(((e_86160 - 6.0) * 0.86))); }); add(t204847, Value((num(j_86155->v) * 0.3))); }), ({ Value t204848 = get(q2_86152, NM(493), SITE(129308)); add(t204848, Value((num(j_86155->v) * 1.9))); })}; call(G.foot4_3225, undefined, t204845, uint32_t(3)); })); Value x_86161 = element(t204849, 0.0); Value y_86162 = element(t204849, 1.0); Value m3_86163 = element(t204849, 2.0);
(void)({ const Value t204850[] = {({ const Value t204851[] = {K3_86159, x_86161, y_86162, m3_86163, get(T6_86153, NM(190), SITE(129309))}; call(G.pen5_3174, undefined, t204851, uint32_t(5)); }), Value(std::fabs(num(({ double t204853 = ({ double t204852 = (num(get(q2_86152, NM(495), SITE(129310))) * 3.0); (t204852 + (e_86160 * 5.0)); }); add(Value(t204853), j_86155->v); })))), get(T6_86153, NM(204), SITE(129311))}; call(G.rear_3240, undefined, t204850, uint32_t(3)); });
}
}
} }
return undefined;
}
// noviceride 104933
Value w14187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86183 = c[0]; Value q2_86184 = c[1]; Value T6_86185 = c[2]; 
double dir_86186 = (less(({ const Value t204936 = T6_86185; ({ const Value t204937[] = {Value(1.0)}; invoke(t204936, NM(61), SITE(129365), t204937, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86187 = (Jmod((Jmod(({ double t204940 = (num(get(K2_86183, NM(502), SITE(129366))) * 0.7); (t204940 + (num(({ const Value t204938 = T6_86185; ({ const Value t204939[] = {Value(2.0)}; invoke(t204938, NM(61), SITE(129367), t204939, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_86188 = get(T6_86185, NM(204), SITE(129368)); Value a2_86189 = get(get(K2_86183, NM(186), SITE(129369)), NM(30), SITE(129370));
(void)({ Value t204943 = get(K2_86183, NM(186), SITE(129371)); ({ const double t204942 = (num(a2_86189) * num(({ const Value t204941[] = {Value(std::fabs(u_86187)), Value(35.0), Value(30.0)}; call(G.ease_267, undefined, t204941, uint32_t(3)); }))); set(t204943, NM(30), Value(t204942), SITE(129372)); t204942; }); });
{ double j_86190 = 0.0;
for (; (j_86190 < 3.0); (j_86190 = (j_86190 + 1.0))) {
{
Value X_86191 = ({ Value t204945 = get(q2_86184, NM(103), SITE(129373)); add(t204945, Value((dir_86186 * (u_86187 - (j_86190 * 4.0))))); }); const Value t204947 = listOf(({ const Value t204946[] = {K2_86183, X_86191, get(q2_86184, NM(493), SITE(129374))}; call(G.foot4_3225, undefined, t204946, uint32_t(3)); })); Value x_86192 = element(t204947, 0.0); Value y_86193 = element(t204947, 1.0); Value m3_86194 = element(t204947, 2.0); Value P15_86195 = ({ const Value t204948[] = {K2_86183, x_86192, y_86193, m3_86194, get(T6_86185, NM(190), SITE(129375)), Value(dir_86186)}; call(G.pen5_3174, undefined, t204948, uint32_t(6)); });
(void)({ const Value t204949 = K2_86183; ({ const Value t204950[] = {TX(1431), X_86191, get(q2_86184, NM(493), SITE(129376)), made(SHAPE(2096), {Value(dir_86186), Value(((u_86187 * 1.5) + j_86190)), ({ Value t204951 = listed({TX(1487), TX(12535), TX(13188)}); element(t204951, j_86190); }), ({ Value t204952 = get(K2_86183, NM(502), SITE(129377)); add(t204952, Value(j_86190)); }), Value(0.84)})}; invoke(t204949, NM(1152), SITE(129378), t204950, uint32_t(4)); }); });
(void)({ const Value t204953 = P15_86195; ({ const Value t204954[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t204955[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_86188, undefined, t204955, uint32_t(1)); })}; invoke(t204953, NM(747), SITE(129379), t204954, uint32_t(2)); }); });
(void)({ const Value t204956 = P15_86195; ({ const Value t204957[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t204958[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86188, undefined, t204958, uint32_t(1)); })}; invoke(t204956, NM(562), SITE(129380), t204957, uint32_t(2)); }); });
(void)({ const Value t204959 = P15_86195; ({ const Value t204960[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t204961[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_86188, undefined, t204961, uint32_t(1)); })}; invoke(t204959, NM(349), SITE(129381), t204960, uint32_t(4)); }); });
(void)({ const Value t204962 = P15_86195; ({ const Value t204963[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t204964[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86188, undefined, t204964, uint32_t(1)); })}; invoke(t204962, NM(562), SITE(129382), t204963, uint32_t(2)); }); });
(void)({ const Value t204965 = K2_86183; ({ const Value t204966[] = {Value((num(X_86191) - (dir_86186 * 0.9))), Value((num(get(q2_86184, NM(493), SITE(129383))) - 0.3)), ({ Obj* t204967 = object(3); copyInto(t204967, ({ const Value t204968 = K2_86183; ({ const Value t204969[] = {({ Value t204970 = get(q2_86184, NM(495), SITE(129384)); add(t204970, Value(j_86190)); })}; invoke(t204968, NM(631), SITE(129385), t204969, uint32_t(1)); }); })); t204967->put(NM(496), Value(((u_86187 * 4.2) + j_86190))); t204967->put(NM(370), Value(dir_86186)); Value{t204967}; })}; invoke(t204965, NM(505), SITE(129386), t204966, uint32_t(3)); }); });
(void)({ const Value t204971 = P15_86195; ({ const Value t204972[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T6_86185, NM(190), SITE(129387)), Value(1.2)}; invoke(t204971, NM(210), SITE(129388), t204972, uint32_t(3)); }); });
(void)({ const Value t204973 = P15_86195; ({ const Value t204974[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t204975[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_86188, undefined, t204975, uint32_t(1)); })}; invoke(t204973, NM(747), SITE(129389), t204974, uint32_t(2)); }); });
}
} }
{ double j_86196 = 0.0;
for (; (j_86196 < 3.0); (j_86196 = (j_86196 + 1.0))) {
{
(void)({ const Value t204977 = K2_86183; ({ const Value t204978[] = {({ Value t204979 = get(q2_86184, NM(103), SITE(129390)); add(t204979, Value((dir_86186 * ((u_86187 + 3.4) + (j_86196 * 1.2))))); }), get(q2_86184, NM(493), SITE(129391)), ({ Obj* t204980 = object(3); copyInto(t204980, ({ const Value t204981 = K2_86183; ({ const Value t204982[] = {({ Value t204983 = add(get(q2_86184, NM(495), SITE(129392)), Value(5.0)); add(t204983, Value(j_86196)); })}; invoke(t204981, NM(631), SITE(129393), t204982, uint32_t(1)); }); })); t204980->put(NM(496), Value(((u_86187 * 4.2) + j_86196))); t204980->put(NM(370), Value(dir_86186)); Value{t204980}; })}; invoke(t204977, NM(505), SITE(129394), t204978, uint32_t(3)); }); });
const Value t204986 = listOf(({ const Value t204984[] = {K2_86183, ({ Value t204985 = get(q2_86184, NM(103), SITE(129395)); add(t204985, Value((dir_86186 * ((u_86187 + 3.4) + (j_86196 * 1.2))))); }), get(q2_86184, NM(493), SITE(129396))}; call(G.foot4_3225, undefined, t204984, uint32_t(3)); })); Value x_86197 = element(t204986, 0.0); Value y_86198 = element(t204986, 1.0); Value m3_86199 = element(t204986, 2.0); Value P15_86200 = ({ const Value t204987[] = {K2_86183, x_86197, y_86198, m3_86199, get(T6_86185, NM(190), SITE(129397)), Value(dir_86186)}; call(G.pen5_3174, undefined, t204987, uint32_t(6)); });
if ((j_86196 < 2.0)) {
(void)({ const Value t204988 = P15_86200; ({ const Value t204989[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t204990[] = {(truthy(j_86196) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_86188, undefined, t204990, uint32_t(1)); })}; invoke(t204988, NM(349), SITE(129398), t204989, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t204991 = a2_86189; set(get(K2_86183, NM(186), SITE(129399)), NM(30), t204991, SITE(129400)); t204991; });
return undefined;
}
// species 107208
Value w14365(const Call& c) { (void)c;     Value r4_87213 = c[0]; 
return (less(r4_87213, Value(0.36), 0) ? listed({TX(1980), Value(7.0), Value(13.0)}) : (less(r4_87213, Value(0.6), 0) ? listed({TX(13083), Value(12.0), Value(22.0)}) : (less(r4_87213, Value(0.72), 0) ? listed({TX(13213), Value(1.0), Value(2.2)}) : (less(r4_87213, Value(0.9), 0) ? listed({TX(24), Value(1.0), Value(2.4)}) : listed({TX(13073), Value(1.2), Value(2.4)})))));
}
// species 107408
Value w14372(const Call& c) { (void)c;     Value r4_87221 = c[0]; Value d_87222 = c[1]; 
return (less(d_87222, Value(5.0), 0) ? (less(r4_87221, Value(0.66), 0) ? listed({TX(13190), Value(7.0), Value(14.0)}) : (less(r4_87221, Value(0.82), 0) ? listed({TX(13076), Value(3.0), Value(6.0)}) : listed({TX(24), Value(1.0), Value(2.4)}))) : (less(r4_87221, Value(0.3), 0) ? listed({TX(2014), Value(0.6), Value(1.4)}) : (less(r4_87221, Value(0.5), 0) ? listed({TX(13190), Value(6.0), Value(12.0)}) : (less(r4_87221, Value(0.8), 0) ? listed({TX(542), Value(0.5), Value(2.0)}) : listed({TX(13076), Value(3.0), Value(5.0)})))));
}
// species 109032
Value w14502(const Call& c) { (void)c;     Value r4_87603 = c[0]; 
return (less(r4_87603, Value(0.4), 0) ? listed({TX(13321), Value(8.0), Value(12.0)}) : (less(r4_87603, Value(0.6), 0) ? listed({TX(1490), Value(2.6), Value(4.6)}) : (less(r4_87603, Value(0.8), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(34), Value(9.0), Value(15.0)}))));
}
// gatorfloat 111035
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88756 = c[0]; Value q2_88757 = c[1]; Value T6_88758 = c[2]; 
Value lev_88759 = (truthy(get(({ Value t211827 = get(K2_88756, NM(646), SITE(133419)); element(t211827, get(K2_88756, NM(647), SITE(133420))); }), NM(3327), SITE(133421))) ? ({ const Value t211826[] = {K2_88756, get(q2_88757, NM(103), SITE(133418))}; call(G.lev__3460, undefined, t211826, uint32_t(2)); }) : Value(0.0)); Value z_88760 = get(q2_88757, NM(493), SITE(133422)); double m3_88761 = ({ Value t211828 = get(K2_88756, NM(116), SITE(133423)); (num(t211828) / num(add(z_88760, get(K2_88756, NM(587), SITE(133424))))); }); Value y_88762 = add(lev_88759, Value((0.05 * std::sin((num(get(K2_88756, NM(502), SITE(133425))) * 1.2))))); Value P15_88763 = ({ const Value t211829[] = {K2_88756, ({ const Value t211830 = K2_88756; ({ const Value t211831[] = {({ Value t211832 = get(q2_88757, NM(103), SITE(133426)); add(t211832, Value((2.0 * std::sin((num(get(K2_88756, NM(502), SITE(133427))) * 0.07))))); }), z_88760}; invoke(t211830, NM(592), SITE(133428), t211831, uint32_t(2)); }); }), ({ const Value t211833 = K2_88756; ({ const Value t211834[] = {y_88762, z_88760}; invoke(t211833, NM(593), SITE(133429), t211834, uint32_t(2)); }); }), Value((m3_88761 * 1.15)), get(T6_88758, NM(190), SITE(133430))}; call(G.pen5_3174, undefined, t211829, uint32_t(5)); }); Value pink_88764 = ({ const Value t211835 = T6_88758; ({ const Value t211836[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t211835, NM(204), SITE(133431), t211836, uint32_t(1)); }); });
(void)({ const Value t211837 = P15_88763; ({ const Value t211838[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_88764}; invoke(t211837, NM(747), SITE(133432), t211838, uint32_t(2)); }); });
(void)({ const Value t211839 = P15_88763; ({ const Value t211840[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t211841 = T6_88758; ({ const Value t211842[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t211841, NM(204), SITE(133433), t211842, uint32_t(1)); }); }), Value(false)}; invoke(t211839, NM(562), SITE(133434), t211840, uint32_t(3)); }); });
(void)({ const Value t211843 = P15_88763; ({ const Value t211844[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t211845 = K2_88756; ({ const Value t211846[] = {G.BLACK15_3412}; invoke(t211845, NM(555), SITE(133435), t211846, uint32_t(1)); }); }), Value(false)}; invoke(t211843, NM(349), SITE(133436), t211844, uint32_t(5)); }); });
(void)({ const Value t211847 = K2_88756; ({ const Value t211848[] = {TX(1450), Value((num(({ Value t211849 = get(q2_88757, NM(103), SITE(133437)); add(t211849, Value((2.0 * std::sin((num(get(K2_88756, NM(502), SITE(133438))) * 0.07))))); })) - 0.3)), z_88760, made(SHAPE(2125), {({ const Value t211850 = P15_88763; ({ const Value t211851[] = {Value(0.66)}; invoke(t211850, NM(560), SITE(133439), t211851, uint32_t(1)); }); }), Value(1.0), TX(13433), Value(0.72)})}; invoke(t211847, NM(1152), SITE(133440), t211848, uint32_t(4)); }); });
return undefined;
}
// B5 111445
Value w14703(const Call& c) { (void)c;     Value w_88918 = c[0]; Value d_88919 = c[1]; Value h4_88920 = c[2]; Value m3_88921 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_88918, d_88919, h4_88920}), m3_88921});
}
// function 112898
Value w14802(const Call& c) { (void)c;     Value x_89582 = c[0]; 
return listed({listed({x_89582, Value(0.0)}), listed({x_89582, Value(f14799(x_89582))})});
}
// function 113149
Value w14823(const Call& c) { (void)c;     Value __89755 = c[0]; Value e_89756 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_89756) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_89756) * 20.0)))})});
}
// each3 113788
Value w14895(const Call& c) { (void)c;     Value K2_90182 = c[0]; Value z_90183 = c[1]; Value G22_90184 = c[2]; Value f3_90185 = c[3]; 
double m3_90186 = ({ Value t216126 = get(K2_90182, NM(116), SITE(135802)); (num(t216126) / num(add(z_90183, get(K2_90182, NM(587), SITE(135803))))); }); double a2_90187 = (std::floor((num(({ Value t216130 = get(K2_90182, NM(103), SITE(135804)); add(t216130, Value(((({ Value t216129 = get(get(K2_90182, NM(476), SITE(135805)), NM(7), SITE(135806)); (num(t216129) - num(({ const Value t216127 = K2_90182; ({ const Value t216128[] = {get(K2_90182, NM(103), SITE(135807)), z_90183}; invoke(t216127, NM(592), SITE(135808), t216128, uint32_t(2)); }); }))); }) - 60.0) / m3_90186))); })) / num(G22_90184))) - 1.0); double b_90188 = std::ceil((num(({ Value t216134 = get(K2_90182, NM(103), SITE(135809)); add(t216134, Value(((({ Value t216133 = get(K2_90182, NM(595), SITE(135810)); (num(t216133) - num(({ const Value t216131 = K2_90182; ({ const Value t216132[] = {get(K2_90182, NM(103), SITE(135811)), z_90183}; invoke(t216131, NM(592), SITE(135812), t216132, uint32_t(2)); }); }))); }) + 60.0) / m3_90186))); })) / num(G22_90184)));
{ double i_90189 = a2_90187;
for (; (i_90189 <= b_90188); (i_90189 = (i_90189 + 1.0))) {
(void)({ const Value t216136[] = {Value(i_90189), Value((i_90189 * num(G22_90184))), Value(m3_90186)}; call(f3_90185, undefined, t216136, uint32_t(3)); });
} }
return undefined;
}
// function 114760
Value w14973(const Call& c) { (void)c;     Value e_90365 = c[0]; 
return Value(less(get(get(e_90365, NM(501), SITE(136022)), NM(489), SITE(136023)), Value(0.3), 0));
}
// r4 115750
Value f15069(double q2_90771, Value sd_90764, Box* i_90766) { Globals& G = *now_; 
return ({ const Value t217139[] = {sd_90764, Value((9.0 + q2_90771)), i_90766->v}; call(G.hash_268, undefined, t217139, uint32_t(3)); });
}
// function 115889
Value w15082(const Call& c) { (void)c;     Value a2_90872 = c[0]; Value b_90873 = c[1]; 
return Value(({ Value t217333 = element(a2_90872, 0.0); (num(t217333) - num(element(b_90873, 0.0))); }));
}
// s 118377
Value w15238(const Call& c) { (void)c;     Value X_91466 = c[0]; 
return X_91466;
}
// function 120908
Value w15399(const Call& c) { (void)c;   const double x_92248 = num(c.fn->held_()[0]); const double w_92250 = num(c.fn->held_()[1]); const double y_92249 = num(c.fn->held_()[2]); const double h4_92251 = num(c.fn->held_()[3]); const double k_92252 = num(c.fn->held_()[4]);  Value u_92253 = c[0]; 
return listed({listed({Value((x_92248 + (num(u_92253) * w_92250))), Value(((y_92249 - h4_92251) - ((num(u_92253) * k_92252) * 0.5)))}), listed({Value((x_92248 + (num(u_92253) * w_92250))), Value(((y_92249 + h4_92251) - ((num(u_92253) * k_92252) * 0.5)))})});
}
// function 120929
Value w15404(const Call& c) { (void)c;     const Value t220849 = listOf(c[0]); Value x_92271 = element(t220849, 0.0); Value y_92272 = element(t220849, 1.0); 
return listed({listed({listed({Value((num(x_92271) - 4.0)), Value(0.0)}), listed({x_92271, y_92272})}), listed({listed({add(x_92271, Value(4.0)), Value(0.0)}), listed({x_92271, y_92272})})});
}
// brackets 123903
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93395 = c[0]; Value P15_93396 = c[1]; Value x_93397 = c[2]; Value w_93398 = c[3]; Value y_93399 = c[4]; Value h4_93400 = c[5]; Value red_93401 = c[6]; 
Value f3_93402 = ({ const Value t222937[] = {K2_93395}; call(G.near6_3171, undefined, t222937, uint32_t(1)); });
(void)({ const Value t222938 = P15_93396; ({ const Value t222939[] = {Value(((num(x_93397) - (num(w_93398) / 2.0)) - 0.5)), y_93399, add(w_93398, Value(1.0)), h4_93400, ({ const Value t222940[] = {(truthy(red_93401) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_93402, undefined, t222940, uint32_t(1)); })}; invoke(t222938, NM(476), SITE(139647), t222939, uint32_t(5)); }); });
if (less(get(P15_93396, NM(302), SITE(139648)), Value(3.0), 0)) {
return undefined;
}
Value l_93403 = Value(array()); double n3_93404 = Jmax(4.0, Jround((num(w_93398) / 1.6)));
{ double e_93405 = 0.0;
for (; (e_93405 <= n3_93404); (e_93405 = (e_93405 + 1.0))) {
{
double a2_93406 = ({ double t222943 = ((num(x_93397) - (num(w_93398) / 2.0)) - 0.3); (t222943 + (({ double t222942 = e_93405; (t222942 * num(add(w_93398, Value(0.6)))); }) / n3_93404)); });
(void)({ const Value t222944 = l_93403; ({ const Value t222945[] = {listed({listed({Value((a2_93406 - 0.34)), add(y_93399, h4_93400)}), listed({Value((a2_93406 - 0.34)), add(y_93399, Value((num(h4_93400) * 0.5)))}), listed({Value(a2_93406), add(y_93399, Value((num(h4_93400) * 0.1)))}), listed({Value((a2_93406 + 0.34)), add(y_93399, Value((num(h4_93400) * 0.5)))}), listed({Value((a2_93406 + 0.34)), add(y_93399, h4_93400)})})}; invoke(t222944, NM(2), SITE(139649), t222945, uint32_t(1)); }); });
}
} }
(void)({ const Value t222946 = P15_93396; ({ const Value t222947[] = {l_93403, ({ const Value t222948[] = {(truthy(red_93401) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_93402, undefined, t222948, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_93396, NM(302), SITE(139650))))))}; invoke(t222946, NM(210), SITE(139651), t222947, uint32_t(3)); }); });
return undefined;
}
// limitOf 126086
Value w15744(const Call& c) { (void)c;     Value K2_94336 = c[0]; Value X_94337 = c[1]; 
Value w_94338 = get(K2_94336, NM(500), SITE(140950)); Value t_94339 = ({ const Value t225482 = w_94338; ({ const Value t225483[] = {X_94337}; invoke(t225482, NM(480), SITE(140951), t225483, uint32_t(1)); }); }); Value R6_94340 = get(t_94339, NM(329), SITE(140952));
return ({ const Value t225487 = get(R6_94340, NM(733), SITE(140953)); truthy(t225487) ? t225487 : (truthy(get(R6_94340, NM(487), SITE(140964))) ? get(get(get(w_94338, NM(104), SITE(140954)), NM(733), SITE(140955)), NM(487), SITE(140956)) : (equal(({ Value t225485; t225485 = ({ const Value t225486 = get(R6_94340, NM(695), SITE(140963)); if (t225486.none()) goto L225484; element(t225486, 0.0); }); L225484: t225485; }), TX(621)) ? get(get(get(w_94338, NM(104), SITE(140957)), NM(733), SITE(140958)), NM(734), SITE(140959)) : get(get(get(w_94338, NM(104), SITE(140960)), NM(733), SITE(140961)), NM(736), SITE(140962)))); });
}
// crowBird 126092
Value w15745(const Call& c) { (void)c;     Value P15_94341 = c[0]; Value a2_94342 = c[1]; Value d_94343 = c[2]; Value q2_94344 = c[3]; Value t225488 = c[4]; if (t225488.undef()) t225488 = Value(0.0); Value y_94345 = t225488; 
(void)({ const Value t225489 = P15_94341; ({ const Value t225490[] = {listed({listed({Value((num(a2_94342) - (0.26 * num(d_94343)))), add(y_94345, Value(0.16))}), listed({Value((num(a2_94342) - (0.02 * num(d_94343)))), add(y_94345, Value(0.28))}), listed({add(a2_94342, Value((0.12 * num(d_94343)))), add(y_94345, Value(0.36))}), listed({add(a2_94342, Value((0.2 * num(d_94343)))), add(y_94345, Value(0.34))}), listed({add(a2_94342, Value((0.27 * num(d_94343)))), add(y_94345, Value(0.3))}), listed({add(a2_94342, Value((0.18 * num(d_94343)))), add(y_94345, Value(0.28))}), listed({add(a2_94342, Value((0.1 * num(d_94343)))), add(y_94345, Value(0.16))}), listed({Value((num(a2_94342) - (0.06 * num(d_94343)))), add(y_94345, Value(0.12))})}), q2_94344, Value(false)}; invoke(t225489, NM(562), SITE(140965), t225490, uint32_t(3)); }); });
(void)({ const Value t225491 = P15_94341; ({ const Value t225492[] = {listed({listed({listed({a2_94342, y_94345}), listed({a2_94342, add(y_94345, Value(0.14))})}), listed({listed({add(a2_94342, Value((0.06 * num(d_94343)))), y_94345}), listed({add(a2_94342, Value((0.05 * num(d_94343)))), add(y_94345, Value(0.14))})})}), q2_94344, Value(0.8)}; invoke(t225491, NM(210), SITE(140966), t225492, uint32_t(3)); }); });
return undefined;
}
// jizo 126148
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94364 = c[0]; Value q2_94365 = c[1]; Value T6_94366 = c[2]; 
Value P15_94367 = ({ const Value t225568[] = {K2_94364, T6_94366}; call(G.at11_4051, undefined, t225568, uint32_t(2)); }); Value f3_94368 = ({ const Value t225569[] = {K2_94364}; call(G.near6_3171, undefined, t225569, uint32_t(1)); }); double n3_94369 = (1.0 + double(i32((num(({ const Value t225570 = T6_94366; ({ const Value t225571[] = {Value(1.0)}; invoke(t225570, NM(61), SITE(140997), t225571, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st6_94370 = ({ const Value t225572[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_94368, undefined, t225572, uint32_t(1)); });
(void)({ const Value t225573 = T6_94366; ({ const Value t225574[] = {get(T6_94366, NM(7), SITE(140998)), get(T6_94366, NM(8), SITE(140999)), Value((n3_94369 * 0.4))}; invoke(t225573, NM(239), SITE(141000), t225574, uint32_t(3)); }); });
{ double e_94371 = 0.0;
for (; (e_94371 < n3_94369); (e_94371 = (e_94371 + 1.0))) {
{
double a2_94372 = ((e_94371 - ((n3_94369 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t225576 = P15_94367; ({ const Value t225577[] = {Value((a2_94372 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st6_94370}; invoke(t225576, NM(476), SITE(141001), t225577, uint32_t(5)); }); });
(void)({ const Value t225578 = P15_94367; ({ const Value t225579[] = {listed({listed({Value((a2_94372 - 0.2)), Value(0.2)}), listed({Value((a2_94372 - 0.26)), Value(0.5), Value((a2_94372 - 0.15)), Value(0.72)}), listed({Value((a2_94372 + 0.15)), Value(0.72)}), listed({Value((a2_94372 + 0.26)), Value(0.5), Value((a2_94372 + 0.2)), Value(0.2)})}), st6_94370}; invoke(t225578, NM(747), SITE(141002), t225579, uint32_t(2)); }); });
(void)({ const Value t225580 = P15_94367; ({ const Value t225581[] = {Value(a2_94372), Value(0.86), Value(0.15), st6_94370}; invoke(t225580, NM(349), SITE(141003), t225581, uint32_t(4)); }); });
if (less(get(P15_94367, NM(302), SITE(141004)), Value(14.0), 1)) {
(void)({ const Value t225582 = P15_94367; ({ const Value t225583[] = {listed({listed({listed({Value((a2_94372 - 0.09)), Value(0.87)}), listed({Value((a2_94372 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_94372 + 0.03)), Value(0.855)}), listed({Value((a2_94372 + 0.09)), Value(0.87)})})}), ({ const Value t225584[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_94368, undefined, t225584, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_94367, NM(302), SITE(141005))))))}; invoke(t225582, NM(210), SITE(141006), t225583, uint32_t(3)); }); });
}
(void)({ const Value t225585 = P15_94367; ({ const Value t225586[] = {listed({listed({Value((a2_94372 - 0.17)), Value(0.72)}), listed({Value((a2_94372 - 0.15)), Value(0.44)}), listed({Value((a2_94372 + 0.15)), Value(0.44)}), listed({Value((a2_94372 + 0.17)), Value(0.72)})}), ({ const Value t225587[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_94368, undefined, t225587, uint32_t(1)); }), Value(false)}; invoke(t225585, NM(562), SITE(141007), t225586, uint32_t(3)); }); });
if (less(({ const Value t225588[] = {get(q2_94365, NM(495), SITE(141008)), Value(e_94371)}; call(G.hash_268, undefined, t225588, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t225589 = P15_94367; ({ const Value t225590[] = {listed({listed({Value((a2_94372 - 0.16)), Value(0.9)}), listed({Value((a2_94372 - 0.13)), Value(1.1), Value(a2_94372), Value(1.08)}), listed({Value((a2_94372 + 0.13)), Value(1.1), Value((a2_94372 + 0.16)), Value(0.9)})}), ({ const Value t225591[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_94368, undefined, t225591, uint32_t(1)); }), null}; invoke(t225589, NM(747), SITE(141009), t225590, uint32_t(3)); }); });
}
}
} }
{
double v_94373 = ((n3_94369 * 0.36) + 0.34);
(void)({ const Value t225592 = P15_94367; ({ const Value t225593[] = {listed({listed({listed({Value(v_94373), Value(0.16)}), listed({Value((v_94373 - 0.05)), Value(0.32)})}), listed({listed({Value(v_94373), Value(0.16)}), listed({Value((v_94373 + 0.07)), Value(0.36)})})}), ({ const Value t225594[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_94368, undefined, t225594, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_94367, NM(302), SITE(141010))))))}; invoke(t225592, NM(210), SITE(141011), t225593, uint32_t(3)); }); });
(void)({ const Value t225595 = P15_94367; ({ const Value t225596[] = {listed({listed({Value((v_94373 - 0.06)), Value(0.0)}), listed({Value((v_94373 - 0.05)), Value(0.18)}), listed({Value((v_94373 + 0.05)), Value(0.18)}), listed({Value((v_94373 + 0.06)), Value(0.0)})}), ({ const Value t225597[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_94368, undefined, t225597, uint32_t(1)); })}; invoke(t225595, NM(562), SITE(141012), t225596, uint32_t(2)); }); });
(void)({ const Value t225598 = P15_94367; ({ const Value t225599[] = {Value((v_94373 - 0.05)), Value(0.34), Value(0.06), ({ const Value t225600[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_94368, undefined, t225600, uint32_t(1)); }), Value(false)}; invoke(t225598, NM(349), SITE(141013), t225599, uint32_t(5)); }); });
(void)({ const Value t225601 = P15_94367; ({ const Value t225602[] = {Value((v_94373 + 0.07)), Value(0.38), Value(0.055), ({ const Value t225603[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_94368, undefined, t225603, uint32_t(1)); }), Value(false)}; invoke(t225601, NM(349), SITE(141014), t225602, uint32_t(5)); }); });
}
if (less(({ const Value t225604 = T6_94366; ({ const Value t225605[] = {Value(2.0)}; invoke(t225604, NM(61), SITE(141015), t225605, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t225606 = P15_94367; ({ const Value t225607[] = {listed({listed({listed({Value((((-n3_94369) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_94369) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_94369 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_94369 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t225608[] = {element(G.WOOD5_4001, 0.0)}; call(f3_94368, undefined, t225608, uint32_t(1)); }), Value(1.6)}; invoke(t225606, NM(210), SITE(141016), t225607, uint32_t(3)); }); });
(void)({ const Value t225609 = P15_94367; ({ const Value t225610[] = {listed({listed({Value((((-n3_94369) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_94369 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t225611[] = {element(G.TILE5_4000, 1.0)}; call(f3_94368, undefined, t225611, uint32_t(1)); })}; invoke(t225609, NM(562), SITE(141017), t225610, uint32_t(2)); }); });
}
}
return undefined;
}
// snowman 127012
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95017 = c[0]; Value q2_95018 = c[1]; Value T6_95019 = c[2]; 
Value P15_95020 = ({ const Value t227516[] = {K2_95017, T6_95019}; call(G.at11_4051, undefined, t227516, uint32_t(2)); }); Value w_95021 = ({ const Value t227517 = K2_95017; ({ const Value t227518[] = {({ const Value t227519 = K2_95017; ({ const Value t227520[] = {({ const Value t227521 = get(K2_95017, NM(207), SITE(142114)); ({ const Value t227522[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227521, NM(193), SITE(142115), t227522, uint32_t(1)); }); }), get(get(K2_95017, NM(207), SITE(142116)), NM(104), SITE(142117)), Value(0.1)}; invoke(t227519, NM(556), SITE(142118), t227520, uint32_t(3)); }); })}; invoke(t227517, NM(555), SITE(142119), t227518, uint32_t(1)); }); }); Value f3_95022 = ({ const Value t227523[] = {K2_95017}; call(G.near6_3171, undefined, t227523, uint32_t(1)); });
if (less(get(K2_95017, NM(613), SITE(142120)), Value(0.3), 0)) {
return ({ const Value t227524 = P15_95020; ({ const Value t227525[] = {Value(0.0), Value(0.12), Value(0.14), w_95021, Value(false)}; invoke(t227524, NM(349), SITE(142121), t227525, uint32_t(5)); }); });
}
(void)({ const Value t227526 = T6_95019; ({ const Value t227527[] = {get(T6_95019, NM(7), SITE(142122)), get(T6_95019, NM(8), SITE(142123)), Value(0.6)}; invoke(t227526, NM(239), SITE(142124), t227527, uint32_t(3)); }); });
(void)({ const Value t227528 = P15_95020; ({ const Value t227529[] = {Value(0.0), Value(0.42), Value(0.46), w_95021}; invoke(t227528, NM(349), SITE(142125), t227529, uint32_t(4)); }); });
(void)({ const Value t227530 = P15_95020; ({ const Value t227531[] = {Value(0.0), Value(1.08), Value(0.34), w_95021}; invoke(t227530, NM(349), SITE(142126), t227531, uint32_t(4)); }); });
(void)({ const Value t227532 = P15_95020; ({ const Value t227533[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t227534[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_95022, undefined, t227534, uint32_t(1)); })}; invoke(t227532, NM(476), SITE(142127), t227533, uint32_t(5)); }); });
(void)({ const Value t227535 = P15_95020; ({ const Value t227536[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t227537[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95022, undefined, t227537, uint32_t(1)); }), Value(false)}; invoke(t227535, NM(349), SITE(142128), t227536, uint32_t(5)); }); });
(void)({ const Value t227538 = P15_95020; ({ const Value t227539[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t227540[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95022, undefined, t227540, uint32_t(1)); }), Value(false)}; invoke(t227538, NM(349), SITE(142129), t227539, uint32_t(5)); }); });
(void)({ const Value t227541 = P15_95020; ({ const Value t227542[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t227543[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_95022, undefined, t227543, uint32_t(1)); }), Value(1.2)}; invoke(t227541, NM(210), SITE(142130), t227542, uint32_t(3)); }); });
if ((less(({ const Value t227544 = T6_95019; ({ const Value t227545[] = {Value(1.0)}; invoke(t227544, NM(61), SITE(142131), t227545, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K2_95017, NM(207), SITE(142132)), NM(576), SITE(142133)), Value(0.3), 1))) {
(void)({ const Value t227546 = K2_95017; ({ const Value t227547[] = {add(get(q2_95018, NM(103), SITE(142134)), Value(1.3)), get(q2_95018, NM(493), SITE(142135)), ({ Obj* t227548 = object(5); copyInto(t227548, ({ const Value t227549 = K2_95017; ({ const Value t227550[] = {get(q2_95018, NM(495), SITE(142136))}; invoke(t227549, NM(631), SITE(142137), t227550, uint32_t(1)); }); })); t227548->put(NM(152), Value(0.66)); t227548->put(NM(297), Value(3.0)); t227548->put(NM(469), TX(1004)); t227548->put(NM(370), Value((-1.0))); Value{t227548}; })}; invoke(t227546, NM(505), SITE(142138), t227547, uint32_t(3)); }); });
}
return undefined;
}
// inside 128404
Value w15947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95409 = c[0]; Value o_95410 = c[1]; 
if (truthy(get(self, NM(1746), SITE(142577)))) {
{
(void)({ const double t228388 = ({ const double t228387 = 0.0; set(o_95410, NM(1495), Value(t228387), SITE(142578)); t228387; }); set(o_95410, NM(1858), Value(t228388), SITE(142579)); t228388; });
(void)({ const Value t228389 = s2_95409; set(o_95410, NM(1856), t228389, SITE(142580)); t228389; });
(void)({ const Value t228390 = self; set(o_95410, NM(1855), t228390, SITE(142581)); t228390; });
return o_95410;
}
}
double u_95411 = ((num(s2_95409) - num(get(self, NM(486), SITE(142582)))) / 50.0); double i_95412 = std::floor(u_95411); double t_95413 = (u_95411 - i_95412); Value get_95414 = Value(function(w15948, "get", 1, {self}, 2)); Value a2_95415 = ({ const Value t228391[] = {Value(i_95412)}; call(get_95414, undefined, t228391, uint32_t(1)); }); Value b_95416 = ({ const Value t228392[] = {Value((i_95412 + 1.0))}; call(get_95414, undefined, t228392, uint32_t(1)); });
(void)({ const Value t228395 = ({ Value t228394 = element(a2_95415, 0.0); add(t228394, Value((({ Value t228393 = element(b_95416, 0.0); (num(t228393) - num(element(a2_95415, 0.0))); }) * t_95413))); }); set(o_95410, NM(1858), t228395, SITE(142583)); t228395; });
(void)({ const Value t228398 = ({ Value t228397 = element(a2_95415, 1.0); add(t228397, Value((({ Value t228396 = element(b_95416, 1.0); (num(t228396) - num(element(a2_95415, 1.0))); }) * t_95413))); }); set(o_95410, NM(1495), t228398, SITE(142584)); t228398; });
return o_95410;
}
// grown4 130091
Value w16066(const Call& c) { Globals& G = *now_; (void)c;     Value name_95894 = c[0]; Value r4_95895 = c[1]; Value steep3_95896 = c[2]; Value d_95897 = c[3]; 
if (truthy(({ const Value t229167 = G.SHRUB_4236; ({ const Value t229168[] = {name_95894}; invoke(t229167, NM(84), SITE(143243), t229168, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r4_95895))));
}
const Value t229170 = listOf(({ const Value t229169 = element(G.SPAN4_4234, name_95894); truthy(t229169) ? t229169 : listed({Value(6.6), Value(11.4)}); })); Value a2_95898 = element(t229170, 0.0); Value b_95899 = element(t229170, 1.0);
return ({ const Value t229171[] = {Value(({ double t229172 = (equal(name_95894, TX(2387)) ? 4.4 : 3.0); (t229172 + (2.0 * num(r4_95895))); })), Value(({ double t229177 = ({ double t229176 = ({ Value t229174 = ({ const Value t229173[] = {a2_95898, b_95899, r4_95895}; call(G.mix3_265, undefined, t229173, uint32_t(3)); }); (num(t229174) * (1.0 + (0.8 * num(element(G.SINK_4233, name_95894))))); }); (t229176 * (1.0 - (0.5 * num(({ const Value t229175[] = {steep3_95896, Value(0.8), Value(2.4)}; call(G.ease_267, undefined, t229175, uint32_t(3)); }))))); }); (t229177 * (1.0 + (num(d_95897) * 0.003))); })), ({ const Value t229178[] = {d_95897, Value(24.0), Value(46.0)}; call(G.ease_267, undefined, t229178, uint32_t(3)); })}; call(G.mix3_265, undefined, t229171, uint32_t(3)); });
}
// passhotel 131061
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value l_96372 = c[0]; Value i_96373 = c[1]; 
Value c2_96374 = ({ Value t229823 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t229823, Jmod(double(i32(num(get(i_96373, NM(492), SITE(143555)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t229824(listed({Value(28.7), Value(31.9)})); t229824.next();) { Value o_96375 = t229824.now();
(void)({ const Value t229825[] = {l_96372, Value((-2.8)), o_96375, Value(6.5), Value(1.0), Value(1.35), c2_96374}; call(G.endWindow_4287, undefined, t229825, uint32_t(7)); });
}
return undefined;
}
// bus 133160
Value w16282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97268 = c[0]; Value d_97269 = c[1]; Value c2_97270 = c[2]; Value t231213 = c[3]; if (t231213.undef()) t231213 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim2_97271 = t231213; Value t231214 = c[4]; if (t231214.undef()) t231214 = Value(9.0); Value people9_97272 = t231214; 
(void)({ const Value t231215 = self; ({ const Value t231216[] = {add(X_97268, Value(4.0)), d_97269}; invoke(t231215, NM(81), SITE(144328), t231216, uint32_t(2)); }); });
double L5_97273 = 8.6; Value D11_97274 = add(d_97269, Value(2.3));
(void)({ const Value t231217 = self; ({ const Value t231218[] = {X_97268, add(X_97268, Value(L5_97273)), d_97269, D11_97274, Value(0.5), Value(2.85), c2_97270}; invoke(t231217, NM(476), SITE(144329), t231218, uint32_t(7)); }); });
(void)({ const Value t231219 = self; ({ const Value t231220[] = {X_97268, add(X_97268, Value(L5_97273)), Value(1.25), Value(1.42), Value((num(d_97269) - 0.015)), trim2_97271}; invoke(t231219, NM(621), SITE(144330), t231220, uint32_t(6)); }); });
(void)({ const Value t231221 = self; ({ const Value t231222[] = {X_97268, add(X_97268, Value(L5_97273)), Value(2.5), Value(2.7), Value((num(d_97269) - 0.015)), ({ const Value t231223[] = {trim2_97271, Value(0.92)}; call(G.dim10_4378, undefined, t231223, uint32_t(2)); })}; invoke(t231221, NM(621), SITE(144331), t231222, uint32_t(6)); }); });
{ double i_97275 = 0.0;
for (; (i_97275 < 7.0); (i_97275 = (i_97275 + 1.0))) {
(void)({ const Value t231225 = self; ({ const Value t231226[] = {({ Value t231227 = add(X_97268, Value(0.4)); add(t231227, Value((i_97275 * 1.02))); }), ({ Value t231228 = add(X_97268, Value(1.26)); add(t231228, Value((i_97275 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_97269) - 0.02)), ((Jmod(i_97275, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_4379, NM(228), SITE(144332)))}; invoke(t231225, NM(621), SITE(144333), t231226, uint32_t(6)); }); });
} }
(void)({ const Value t231229 = self; ({ const Value t231230[] = {Value((num(add(X_97268, Value(L5_97273))) - 1.0)), Value((num(add(X_97268, Value(L5_97273))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_97269) - 0.025)), ({ const Value t231231[] = {c2_97270, Value(0.72)}; call(G.dim10_4378, undefined, t231231, uint32_t(2)); })}; invoke(t231229, NM(621), SITE(144334), t231230, uint32_t(6)); }); });
(void)({ const Value t231232 = self; ({ const Value t231233[] = {Value((num(X_97268) - 0.015)), add(d_97269, Value(0.15)), Value((num(D11_97274) - 0.15)), Value(1.5), Value(2.45), ({ const Value t231234[] = {get(G.C2_4379, NM(228), SITE(144335)), Value(0.9)}; call(G.dim10_4378, undefined, t231234, uint32_t(2)); })}; invoke(t231232, NM(271), SITE(144336), t231233, uint32_t(6)); }); });
(void)({ const Value t231235 = self; ({ const Value t231236[] = {Value((num(X_97268) - 0.02)), add(d_97269, Value(0.1)), add(d_97269, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t231235, NM(271), SITE(144337), t231236, uint32_t(6)); }); });
(void)({ const Value t231237 = self; ({ const Value t231238[] = {Value((num(X_97268) - 0.02)), Value((num(D11_97274) - 0.4)), Value((num(D11_97274) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t231237, NM(271), SITE(144338), t231238, uint32_t(6)); }); });
(void)({ const Value t231239 = self; ({ const Value t231240[] = {add(add(X_97268, Value(L5_97273)), Value(0.015)), add(d_97269, Value(0.12)), Value((num(D11_97274) - 0.12)), Value(1.4), Value(2.5), get(G.C2_4379, NM(228), SITE(144339))}; invoke(t231239, NM(271), SITE(144340), t231240, uint32_t(6)); }); });
(void)({ const Value t231241 = self; ({ const Value t231242[] = {listed({add(X_97268, Value(1.7)), Value((num(add(X_97268, Value(L5_97273))) - 2.0))}), Value((num(d_97269) - 0.03)), Value(0.5)}; invoke(t231241, NM(1555), SITE(144341), t231242, uint32_t(3)); }); });
(void)({ const Value t231243 = self; ({ const Value t231244[] = {add(X_97268, Value(1.2)), d_97269, add(d_97269, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_4379, NM(979), SITE(144342))}; invoke(t231243, NM(271), SITE(144343), t231244, uint32_t(6)); }); });
(void)({ const Value t231245 = self; ({ const Value t231246[] = {X_97268, add(X_97268, Value(L5_97273)), d_97269, D11_97274, Value(2.86), Value(2.86), ({ const Value t231247[] = {c2_97270, Value(1.05)}; call(G.dim10_4378, undefined, t231247, uint32_t(2)); })}; invoke(t231245, NM(700), SITE(144344), t231246, uint32_t(7)); }); });
for (Walk t231248(listed({add(d_97269, Value(0.1)), Value((num(D11_97274) - 0.1))})); t231248.next();) { Value e_97276 = t231248.now();
{
(void)({ const Value t231249 = self; ({ const Value t231250[] = {add(X_97268, Value(0.2)), Value(3.2), e_97276, Value((num(add(X_97268, Value(L5_97273))) - 0.4)), Value(3.2), e_97276, Value(0.04), get(G.C2_4379, NM(1847), SITE(144345))}; invoke(t231249, NM(146), SITE(144346), t231250, uint32_t(8)); }); });
{ double i_97277 = 0.0;
for (; (i_97277 < 6.0); (i_97277 = (i_97277 + 1.0))) {
(void)({ const Value t231252 = self; ({ const Value t231253[] = {({ Value t231254 = add(X_97268, Value(0.3)); add(t231254, Value((i_97277 * 1.55))); }), e_97276, Value(2.86), Value(3.22), Value(0.035), get(G.C2_4379, NM(1847), SITE(144347))}; invoke(t231252, NM(725), SITE(144348), t231253, uint32_t(6)); }); });
} }
}
}
for (Walk t231255(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t231255.next();) { const Value t231256 = listOf(t231255.now()); Value e_97278 = element(t231256, 0.0); Value w_97279 = element(t231256, 1.0); Value h4_97280 = element(t231256, 2.0); Value q2_97281 = element(t231256, 3.0);
(void)({ const Value t231257 = self; ({ const Value t231258[] = {add(X_97268, e_97278), add(add(X_97268, e_97278), w_97279), add(d_97269, Value(1.0)), add(d_97269, Value(1.7)), Value(2.86), add(Value(2.86), h4_97280), q2_97281}; invoke(t231257, NM(476), SITE(144349), t231258, uint32_t(7)); }); });
}
{ double i_97282 = 0.0;
for (; less(Value(i_97282), people9_97272, 0); (i_97282 = (i_97282 + 1.0))) {
(void)({ const Value t231260 = self; ({ const Value t231261[] = {({ Value t231262 = add(X_97268, Value(0.55)); add(t231262, Value((i_97282 * 0.86))); }), add(d_97269, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t231260, NM(1778), SITE(144350), t231261, uint32_t(4)); }); });
} }
for (Walk t231263(listed({add(X_97268, Value(0.5)), add(X_97268, Value(0.85))})); t231263.next();) { Value q2_97283 = t231263.now();
(void)({ const Value t231264 = self; ({ const Value t231265[] = {q2_97283, add(D11_97274, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_4379, NM(1847), SITE(144351))}; invoke(t231264, NM(725), SITE(144352), t231265, uint32_t(6)); }); });
}
return undefined;
}
// perch 133268
Value w16290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97328 = c[0]; Value w_97329 = c[1]; Value d_97330 = c[2]; Value rows6_97331 = c[3]; 
(void)({ const Value t231390 = self; ({ const Value t231391[] = {add(X_97328, Value((num(w_97329) / 2.0))), d_97330}; invoke(t231390, NM(81), SITE(144417), t231391, uint32_t(2)); }); });
Value bam_97332 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_97333 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r4_97336 = 0.0;
for (; less(Value(r4_97336), rows6_97331, 0); (r4_97336 = (r4_97336 + 1.0))) {
{
double y2_97337 = (0.5 + (r4_97336 * 0.44)); Value e2_97338 = add(d_97330, Value((r4_97336 * 0.85)));
double n3_97339 = std::ceil((num(w_97329) / 2.4));
{ double i_97340 = 0.0;
for (; (i_97340 <= n3_97339); (i_97340 = (i_97340 + 1.0))) {
{
Value q2_97341 = add(X_97328, Value(((i_97340 * num(w_97329)) / n3_97339)));
if ((r4_97336 < 2.0)) {
{ double j_97342 = 0.0;
for (; (j_97342 < Jround((y2_97337 / 0.11))); (j_97342 = (j_97342 + 1.0))) {
(void)({ const Value t231395 = self; ({ const Value t231396[] = {Value(({ double t231397 = (num(q2_97341) - 0.14); (t231397 + (0.02 * double(i32(j_97342) & i32(1.0)))); })), ({ Value t231398 = add(q2_97341, Value(0.14)); add(t231398, Value((0.02 * double(i32(j_97342) & i32(1.0))))); }), Value((j_97342 * 0.11)), Value(((j_97342 * 0.11) + 0.1)), add(e2_97338, Value(0.02)), ({ const Value t231399[] = {brick2_97333, Value((0.84 + (0.3 * num(({ const Value t231400 = self; invoke(t231400, NM(61), SITE(144418), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231399, uint32_t(2)); })}; invoke(t231395, NM(621), SITE(144419), t231396, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t231401 = self; ({ const Value t231402[] = {q2_97341, add(e2_97338, Value(0.1)), Value(0.0), Value((y2_97337 + 0.5)), Value(0.09), ({ const Value t231403[] = {bam_97332, Value((0.9 + (0.2 * num(({ const Value t231404 = self; invoke(t231404, NM(61), SITE(144420), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231403, uint32_t(2)); })}; invoke(t231401, NM(725), SITE(144421), t231402, uint32_t(6)); }); });
}
}
} }
{ double i_97343 = 0.0;
for (; (i_97343 < 3.0); (i_97343 = (i_97343 + 1.0))) {
{
Value a2_97344 = add(X_97328, Value(((num(w_97329) * i_97343) / 3.0))); Value b_97345 = ({ Value t231407 = add(X_97328, Value(((num(w_97329) * (i_97343 + 1.0)) / 3.0))); add(t231407, Value((0.25 * num(({ const Value t231406 = self; invoke(t231406, NM(61), SITE(144422), nullptr, uint32_t(0)); }))))); }); double g_97346 = (0.03 * (num(({ const Value t231408 = self; invoke(t231408, NM(61), SITE(144423), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t231409 = self; ({ const Value t231410[] = {listed({listed({a2_97344, Value((y2_97337 - 0.07)), e2_97338}), listed({b_97345, Value(((y2_97337 - 0.07) + g_97346)), e2_97338}), listed({b_97345, Value((y2_97337 + g_97346)), e2_97338}), listed({a2_97344, Value(y2_97337), e2_97338})}), ({ const Value t231411[] = {get(G.C2_4379, NM(53), SITE(144424)), Value((0.86 + (0.4 * num(({ const Value t231412 = self; invoke(t231412, NM(61), SITE(144425), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231411, uint32_t(2)); })}; invoke(t231409, NM(169), SITE(144426), t231410, uint32_t(2)); }); });
(void)({ const Value t231413 = self; ({ const Value t231414[] = {a2_97344, b_97345, e2_97338, add(e2_97338, Value(0.36)), Value(y2_97337), Value(y2_97337), ({ const Value t231415[] = {get(G.C2_4379, NM(53), SITE(144427)), Value((1.0 + (0.3 * num(({ const Value t231416 = self; invoke(t231416, NM(61), SITE(144428), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231415, uint32_t(2)); })}; invoke(t231413, NM(700), SITE(144429), t231414, uint32_t(7)); }); });
}
} }
(void)({ const Value t231417 = self; ({ const Value t231418[] = {add(X_97328, Value(0.2)), Value((num(add(X_97328, w_97329)) - 0.2)), add(e2_97338, Value(0.16)), Value(y2_97337)}; invoke(t231417, NM(3397), SITE(144430), t231418, uint32_t(4)); }); });
}
} }
double y_97334 = (0.5 + (num(rows6_97331) * 0.44)); Value e_97335 = add(d_97330, Value((num(rows6_97331) * 0.85)));
if (less(rows6_97331, Value(2.0), 1)) {
{
{ double i_97347 = 0.0;
for (; (i_97347 <= 3.0); (i_97347 = (i_97347 + 1.0))) {
(void)({ const Value t231420 = self; ({ const Value t231421[] = {add(X_97328, Value(((num(w_97329) * i_97347) / 3.0))), e_97335, Value(0.0), Value((y_97334 + 1.1)), Value(0.09), bam_97332}; invoke(t231420, NM(725), SITE(144431), t231421, uint32_t(6)); }); });
} }
(void)({ const Value t231422 = self; ({ const Value t231423[] = {X_97328, Value((y_97334 + 0.5)), e_97335, add(X_97328, w_97329), Value((y_97334 + 0.62)), e_97335, Value(0.07), bam_97332}; invoke(t231422, NM(146), SITE(144432), t231423, uint32_t(8)); }); });
(void)({ const Value t231424 = self; ({ const Value t231425[] = {X_97328, Value(0.4), e_97335, add(X_97328, Value((num(w_97329) * 0.33))), Value(y_97334), e_97335, Value(0.07), bam_97332}; invoke(t231424, NM(146), SITE(144433), t231425, uint32_t(8)); }); });
(void)({ const Value t231426 = self; ({ const Value t231427[] = {add(X_97328, Value((num(w_97329) * 0.66))), Value(y_97334), e_97335, add(X_97328, w_97329), Value(0.4), e_97335, Value(0.07), bam_97332}; invoke(t231426, NM(146), SITE(144434), t231427, uint32_t(8)); }); });
}
}
return undefined;
}
// blk 133450
Value f16311(Value X0_97482, Value X1_97483, double d0_97484, double d1_97485, double y02_97486, double y12_97487, Value c2_97488, Value top3_97489, Value K2_97463) { Globals& G = *now_; 
(void)({ const Value t231673 = K2_97463; ({ const Value t231674[] = {X0_97482, X1_97483, Value(y02_97486), Value(y12_97487), Value(d0_97484), ({ const Value t231675[] = {c2_97488, Value(0.92)}; call(G.dim10_4378, undefined, t231675, uint32_t(2)); })}; invoke(t231673, NM(621), SITE(144544), t231674, uint32_t(6)); }); });
(void)({ const Value t231676 = K2_97463; ({ const Value t231677[] = {X0_97482, Value(d0_97484), Value(d1_97485), Value(y02_97486), Value(y12_97487), ({ const Value t231678[] = {c2_97488, Value(0.74)}; call(G.dim10_4378, undefined, t231678, uint32_t(2)); })}; invoke(t231676, NM(271), SITE(144545), t231677, uint32_t(6)); }); });
if (truthy(top3_97489)) {
(void)({ const Value t231679 = K2_97463; ({ const Value t231680[] = {X0_97482, X1_97483, Value(d0_97484), Value(d1_97485), Value(y12_97487), Value(y12_97487), ({ const Value t231681[] = {c2_97488, Value(1.06)}; call(G.dim10_4378, undefined, t231681, uint32_t(2)); })}; invoke(t231679, NM(700), SITE(144546), t231680, uint32_t(7)); }); });
}
return undefined;
}
// up 134372
Value w16380(const Call& c) { (void)c;     Value X_97880 = c[0]; 
return (less(X_97880, Value(200.0), 0) ? TX(13860) : TX(2600));
}
// o 136444
Value f16599(Value z0_98993, Value clip2_98982, Value side8_98986, Value k_98975) { 
return Value(function(w16600, "", 1, {clip2_98982, side8_98986, z0_98993, k_98975}, 2));
}
Value w16599(const Call& c) { (void)c; const Value clip2_98982 = c.fn->held_()[0]; const Value side8_98986 = c.fn->held_()[1]; const Value k_98975 = c.fn->held_()[2]; return Value(f16599(c[0], clip2_98982, side8_98986, k_98975)); }
// function 138675
Value w16822(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_99864 = c.fn->held_()[0]; const Value Q6_99863 = c.fn->held_()[1]; const Value dt_99858 = c.fn->held_()[2];  Value i_99872 = c[0]; 
return ({ const Value t236166[] = {element(get(P15_99864, NM(140), SITE(147462)), i_99872), element(get(Q6_99863, NM(140), SITE(147463)), i_99872), Value(f16820(11.0, dt_99858))}; call(G.mix9_4541, undefined, t236166, uint32_t(3)); });
}
// dim13 139105
Value w16843(const Call& c) { (void)c;     Value c2_99996 = c[0]; Value f3_99997 = c[1]; 
return listed({Value((num(element(c2_99996, 0.0)) * num(f3_99997))), Value((num(element(c2_99996, 1.0)) * num(f3_99997))), Value((num(element(c2_99996, 2.0)) * num(f3_99997)))});
}
// function 139377
Value w16854(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_100026 = c.fn->held_()[0]; const Value stands5_100029 = c.fn->held_()[1]; const Value B14_100040 = c.fn->held_()[2]; const Value t_100027 = c.fn->held_()[3];  Value q2_100041 = c[0]; Value i_100042 = c[1]; 
return ({ const Value t236678 = l_100026; ({ const Value t236679[] = {({ const Value t236680[] = {q2_100041, ({ const Value t236682 = ({ Value t236681 = get(self, NM(2778), SITE(147768)); element(t236681, get(B14_100040, NM(91), SITE(147769))); }); truthy(t236682) ? t236682 : Value(1.0); }), made(SHAPE(2305), {i_100042, Value(0.0), (equal(get(q2_100041, NM(152), SITE(147772)), TX(1142)) ? ({ const Value t236683[] = {Value(std::sin(num(({ double t236684 = (num(t_100027) * 0.2); add(Value(t236684), get(q2_100041, NM(80), SITE(147770))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t236683, uint32_t(3)); }) : (equal(get(q2_100041, NM(152), SITE(147771)), TX(1559)) ? ({ const Value t236685[] = {Value(std::sin((num(t_100027) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t236685, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_100041, NM(152), SITE(147773)), TX(966)) ? 1.0 : 0.0)), (truthy(get(q2_100041, NM(3455), SITE(147774))) ? TX(499) : ({ 0.0; undefined; })), Value((equal(get(q2_100041, NM(152), SITE(147778)), TX(1142)) ? (truthy(double(i32(num(get(q2_100041, NM(80), SITE(147775)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t236687 = ({ Value t236686 = get(self, NM(2778), SITE(147776)); element(t236686, get(B14_100040, NM(91), SITE(147777))); }); truthy(t236687) ? t236687 : Value(1.0); })))))})}; call(stands5_100029, undefined, t236680, uint32_t(3)); })}; invoke(t236678, NM(2), SITE(147779), t236679, uint32_t(1)); }); });
}
// boards10 139807
Value w16858(const Call& c) { (void)c;     Value m3_100048 = c[0]; Value a2_100049 = c[1]; Value b_100050 = c[2]; 
Value l_100051 = Value(array());
{ double X_100052 = 100.0;
for (; ({ double t236693 = X_100052; (t236693 < (num(get(m3_100048, NM(1852), SITE(147786))) - 20.0)); }); (void)(X_100052 = (X_100052 + 100.0))) {
(void)({ const Value t236694 = l_100051; ({ const Value t236695[] = {listed({Value(X_100052), add(Value(X_100052), TX(1964)), Value(0.0)})}; invoke(t236694, NM(2), SITE(147787), t236695, uint32_t(1)); }); });
} }
for (Walk t236696(listed({Value(100.0), Value(50.0)})); t236696.next();) { Value q2_100053 = t236696.now();
if (({ double t236697 = (num(get(m3_100048, NM(101), SITE(147788))) - num(q2_100053)); less(Value(t236697), add(get(m3_100048, NM(1852), SITE(147789)), Value(20.0)), 1); })) {
(void)({ const Value t236698 = l_100051; ({ const Value t236699[] = {listed({Value((num(get(m3_100048, NM(101), SITE(147790))) - num(q2_100053))), add(q2_100053, TX(1964)), Value(1.0)})}; invoke(t236698, NM(2), SITE(147791), t236699, uint32_t(1)); }); });
}
}
return ({ const Value t236700 = l_100051; ({ const Value t236701[] = {Value(function(w16859, "", 1, {m3_100048, a2_100049, b_100050}, 2))}; invoke(t236700, NM(70), SITE(147792), t236701, uint32_t(1)); }); });
}
// function 139811
Value w16859(const Call& c) { (void)c;   const Value m3_100048 = c.fn->held_()[0]; const Value a2_100049 = c.fn->held_()[1]; const Value b_100050 = c.fn->held_()[2];  Value q2_100054 = c[0]; 
return Value((less(({ Value t236702 = get(m3_100048, NM(103), SITE(147793)); add(t236702, element(q2_100054, 0.0)); }), a2_100049, 3) && less(({ Value t236703 = get(m3_100048, NM(103), SITE(147794)); add(t236703, element(q2_100054, 0.0)); }), b_100050, 0)));
}
// path3 143606
Value w17283(const Call& c) { Globals& G = *now_; (void)c;     Value d_102448 = c[0]; 
Value p_102449 = ({ const Value t241903 = G.kept14_4734; ({ const Value t241904[] = {d_102448}; invoke(t241903, NM(75), SITE(152788), t241904, uint32_t(1)); }); });
if (!truthy(p_102449)) {
{
if (less(get(G.kept14_4734, NM(111), SITE(152789)), Value(4000.0), 1)) {
(void)({ const Value t241905 = G.kept14_4734; invoke(t241905, NM(530), SITE(152790), nullptr, uint32_t(0)); });
}
Value a2_102450 = ({ const Value t241906[] = {d_102448}; construct(global(NM(274), SITE(152791)), t241906, uint32_t(1)); }); Value b_102451 = construct(global(NM(274), SITE(152792)), nullptr, uint32_t(0));
(void)({ const Value t241907 = b_102451; ({ const Value t241908[] = {a2_102450, G.M6_4733}; invoke(t241907, NM(379), SITE(152793), t241908, uint32_t(2)); }); });
Value both2_102452 = ({ const Value t241909[] = {a2_102450}; construct(global(NM(274), SITE(152794)), t241909, uint32_t(1)); });
(void)({ const Value t241910 = both2_102452; ({ const Value t241911[] = {b_102451}; invoke(t241910, NM(379), SITE(152795), t241911, uint32_t(1)); }); });
(void)({ const Value t241912 = G.kept14_4734; ({ const Value t241913[] = {d_102448, (p_102449 = listed({a2_102450, both2_102452, b_102451}))}; invoke(t241912, NM(76), SITE(152796), t241913, uint32_t(2)); }); });
}
}
return p_102449;
}
// nobody 145344
Value w17398(const Call& c) { Globals& G = *now_; (void)c;     Value o_102893 = c[0]; 
return ({ const bool t242614 = !!truthy(get(o_102893, NM(172), SITE(153204))); !t242614 ? Value(t242614) : ({ const Value t242613 = ({ const bool t242611 = !!truthy(get(o_102893, NM(1510), SITE(153205))); t242611 ? Value(t242611) : ({ const Value t242610[] = {get(o_102893, NM(152), SITE(153206))}; call(G.manned_1569, undefined, t242610, uint32_t(1)); }); }); truthy(t242613) ? t242613 : Value(({ Value t242612 = get(o_102893, NM(152), SITE(153207)); isIn(t242612, G.CLOSED_652); })); }); });
}
// car 145665
Value w17438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_102996 = c[0]; Value spec2_102997 = c[1]; 
Value q2_102998 = ({ const Value t242998 = get(self, NM(1508), SITE(153685)); ({ const Value t242999[] = {key7_102996}; invoke(t242998, NM(75), SITE(153686), t242999, uint32_t(1)); }); });
if (!truthy(q2_102998)) {
{
(void)({ const Value t243000 = get(self, NM(1508), SITE(153687)); ({ const Value t243001[] = {key7_102996, (q2_102998 = made(SHAPE(2382), {null}))}; invoke(t243000, NM(76), SITE(153688), t243001, uint32_t(2)); }); });
Value m3_102999 = ({ Obj* t243002 = object(2); t243002->put(NM(221), key7_102996); copyInto(t243002, spec2_102997); Value{t243002}; });
if (truthy(get(self, NM(152), SITE(153689)))) {
(void)({ const Value t243003 = get(self, NM(152), SITE(153690)); ({ const Value t243004[] = {made(SHAPE(2383), {m3_102999})}; invoke(t243003, NM(2805), SITE(153691), t243004, uint32_t(1)); }); });
} else {
(void)({ const Value t243005 = get(self, NM(302), SITE(153692)); ({ const Value t243006[] = {m3_102999}; invoke(t243005, NM(1137), SITE(153693), t243006, uint32_t(1)); }); });
}
}
}
(void)({ Value t243009 = q2_102998; ({ const Value t243008 = ({ const Value t243007 = global(NM(218), SITE(153694)); invoke(t243007, NM(219), SITE(153695), nullptr, uint32_t(0)); }); set(t243009, NM(446), t243008, SITE(153696)); t243008; }); });
return get(q2_102998, NM(798), SITE(153697));
}
// full 145836
Value w17451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103052 = c[0]; Value t243239 = c[1]; if (t243239.undef()) t243239 = Value(1500.0); Value far8_103053 = t243239; 
double b_103054 = (less(far8_103053, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_103055 = std::floor(((num(s2_103052) - b_103054) / 100.0));
for (; ({ double t243241 = k_103055; (t243241 < std::floor((num(add(s2_103052, far8_103053)) / 100.0))); }); (k_103055 = (k_103055 + 1.0))) {
if (!truthy(({ const Value t243242 = get(self, NM(450), SITE(153911)); ({ const Value t243243[] = {Value(k_103055)}; invoke(t243242, NM(84), SITE(153912), t243243, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_103056 = std::floor(((num(s2_103052) - b_103054) / 200.0));
for (; ({ double t243245 = k_103056; (t243245 < std::floor((num(add(s2_103052, far8_103053)) / 200.0))); }); (k_103056 = (k_103056 + 1.0))) {
if (!truthy(({ const Value t243246 = get(self, NM(53), SITE(153913)); ({ const Value t243247[] = {Value(k_103056)}; invoke(t243246, NM(84), SITE(153914), t243247, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t243249; t243249 = element(({ const Value t243250 = get(self, NM(602), SITE(153915)); if (t243250.none()) goto L243248; get(t243250, NM(152), SITE(153916)); }), 0.0); L243248: t243249; })));
}
// sh3 146133
Value w17490(const Call& c) { (void)c;     Value c2_103201 = c[0]; Value k_103202 = c[1]; 
return ({ const Value t243598 = c2_103201; ({ const Value t243599[] = {Value(function(w17491, "", 1, {k_103202}, 2))}; invoke(t243598, NM(16), SITE(154236), t243599, uint32_t(1)); }); });
}
// constructor 146235
Value w17505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103311 = c[0]; 
(void)({ const Value t243731 = A3_103311; set(self, NM(1502), t243731, SITE(154319)); t243731; });
(void)({ const Value t243732 = get(A3_103311, NM(522), SITE(154320)); set(self, NM(522), t243732, SITE(154321)); t243732; });
(void)({ const Value t243733 = get(A3_103311, NM(4), SITE(154322)); set(self, NM(4), t243733, SITE(154323)); t243733; });
(void)({ const Value t243734 = TX(2); set(self, NM(221), t243734, SITE(154324)); t243734; });
(void)({ const Value t243735 = null; set(self, NM(1416), t243735, SITE(154325)); t243735; });
(void)({ const Value t243737 = ({ const Value t243736[] = {Value(24000.0)}; construct(global(NM(205), SITE(154326)), t243736, uint32_t(1)); }); set(self, NM(1190), t243737, SITE(154327)); t243737; });
(void)({ const Value t243738 = construct(global(NM(679), SITE(154328)), nullptr, uint32_t(0)); set(self, NM(554), t243738, SITE(154329)); t243738; });
(void)({ const Value t243739 = Value(array()); set(self, NM(100), t243739, SITE(154330)); t243739; });
return self;
}
// one11 146315
Value f17517(Value q2_103359, Value i_103360, Box* was_103357, Value gl_103355, Value O2_103354) { 
if (({ Value t243850 = was_103357->v; !equal(t243850, get(i_103360, NM(174), SITE(154426))); })) {
(void)({ const Value t243851 = gl_103355; ({ const Value t243852[] = {(was_103357->v = get(i_103360, NM(174), SITE(154427)))}; invoke(t243851, NM(1128), SITE(154428), t243852, uint32_t(1)); }); });
}
(void)({ const Value t243853 = gl_103355; ({ const Value t243854[] = {TX(759), ({ const Value t243855[] = {q2_103359}; call(O2_103354, undefined, t243855, uint32_t(1)); })}; invoke(t243853, NM(76), SITE(154429), t243854, uint32_t(2)); }); });
(void)({ const Value t243856 = gl_103355; ({ const Value t243857[] = {get(i_103360, NM(302), SITE(154430))}; invoke(t243856, NM(451), SITE(154431), t243857, uint32_t(1)); }); });
return undefined;
}
// before 148578
Value w17651(const Call& c) { (void)c;     Value q2_104321 = c[0]; 
return ({ Obj* t246314 = object(14); copyInto(t246314, q2_104321); t246314->put(NM(708), ({ 0.0; undefined; })); t246314->put(NM(605), Value(14.0)); t246314->put(NM(295), Value(0.0)); t246314->put(NM(533), Value(1.0)); t246314->put(NM(641), Value(0.1)); t246314->put(NM(489), Value(0.0)); t246314->put(NM(754), Value(0.0)); t246314->put(NM(534), Value(0.0)); t246314->put(NM(227), Value(0.0)); t246314->put(NM(606), Value(0.0)); t246314->put(NM(613), Value(0.0)); t246314->put(NM(531), Value(900.0)); t246314->put(NM(215), Value(0.0)); Value{t246314}; });
}
// state 149822
Value w17799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// wipe 150447
Value w17848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105342 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value W9_105474 = c[0]; Value turned3_105475 = c[1]; Value rain2_105476 = c[2]; 
Value D11_105477 = get(self, NM(1074), SITE(159457)); Value L5_105478 = get(get(self, NM(124), SITE(159458)), NM(257), SITE(159459));
(void)({ const Value t249594 = L5_105478; ({ const Value t249595[] = {Value(function(w17849, "", 2, {Value(reinterpret_cast<uint64_t>(_Glass_105342), 0), D11_105477, turned3_105475, rain2_105476, self}, 2))}; invoke(t249594, NM(21), SITE(159460), t249595, uint32_t(1)); }); });
return undefined;
}
// kicked 152429
Value w17996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106269 = c[0]; 
Value g_106270 = get(self, NM(3449), SITE(160873)); Value x_106271 = get(self, NM(321), SITE(160874));
if (((!equal(get(self, NM(83), SITE(160875)), TX(2743)) && !equal(get(self, NM(83), SITE(160876)), TX(769))) || less(get(self, NM(702), SITE(160877)), Value(2.0), 0))) {
return undefined;
}
bool old3_106272 = less(get(self, NM(678), SITE(160878)), Value(1994.0), 0); Value w_106273 = (({ double t251570 = std::fabs(({ Value t251568 = get(a2_106269, NM(7), SITE(160881)); (num(t251568) - num(add(x_106271, get(g_106270, NM(148), SITE(160882))))); })); (t251570 < std::fabs(({ Value t251569 = get(a2_106269, NM(7), SITE(160883)); (num(t251569) - num(add(x_106271, get(g_106270, NM(149), SITE(160884))))); }))); }) ? get(g_106270, NM(148), SITE(160879)) : get(g_106270, NM(149), SITE(160880)));
if ((old3_106272 && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t251571 = self; ({ const Value t251572[] = {get(G.BIT_4571, NM(3787), SITE(160885)), add(add(x_106271, get(g_106270, NM(394), SITE(160886))), Value(0.55)), Value(0.22), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t251571, NM(3450), SITE(160887), t251572, uint32_t(8)); }); });
{ double n3_106274 = 0.0;
for (; (n3_106274 < 5.0); (n3_106274 = (n3_106274 + 1.0))) {
(void)({ const Value t251574 = self; ({ const Value t251575[] = {Value(5.0), ({ Value t251576 = add(add(x_106271, get(g_106270, NM(394), SITE(160888))), Value(0.5)); add(t251576, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_4564, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t251574, NM(1018), SITE(160889), t251575, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_106272)) {
(void)({ const Value t251577 = self; ({ const Value t251578[] = {get(G.BIT_4571, NM(440), SITE(160890)), add(x_106271, w_106273), get(g_106270, NM(61), SITE(160891)), Value((-num(({ const Value t251579[] = {Value(1.2), Value(2.0)}; call(G.between4_4565, undefined, t251579, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t251577, NM(3450), SITE(160892), t251578, uint32_t(8)); }); });
}
}
return undefined;
}
// floor 154636
Value w18133(const Call& c) { (void)c;   const Value foot8_107414 = c.fn->held_()[0]; const Value box11_107412 = c.fn->held_()[1];  Value a2_107421 = c[0]; Value b_107422 = c[1]; 
return Value(((less(b_107422, Value(0.06), 0) || less(a2_107421, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t254822 = add(foot8_107414, Value(2.0)); (num(t254822) / num(get(box11_107412, NM(140), SITE(163857)))); }))));
}
// event 154860
Value w18162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107558 = c[0]; Value a2_107559 = c[1]; Value b_107560 = c[2]; 
(void)({ const Value t255248 = get(self, NM(2202), SITE(164297)); ({ const Value t255249[] = {e_107558, a2_107559, b_107560}; invoke(t255248, NM(2240), SITE(164298), t255249, uint32_t(3)); }); });
(void)({ const Value t255250 = get(self, NM(1452), SITE(164299)); ({ const Value t255251[] = {e_107558, a2_107559, b_107560}; invoke(t255250, NM(2240), SITE(164300), t255251, uint32_t(3)); }); });
return undefined;
}
// body3 154926
Value f18173(Value i_107585, Value k_107586, Value year_107587, Value coat3_107588, Value id_107589) { Globals& G = *now_; 
Value A3_107590 = element(G.ART2_708, i_107585); double mid6_107591 = (num(({ Value t255368 = get(A3_107590, NM(166), SITE(164437)); add(t255368, get(A3_107590, NM(394), SITE(164438))); })) / 2.0); Value ax2_107592 = get(A3_107590, NM(236), SITE(164439));
return made(SHAPE(2502), {id_107589, k_107586, lengthOf(A3_107590, SITE(164440)), Value((equal(k_107586, TX(772)) ? 0.5 : ((equal(k_107586, TX(766)) || equal(k_107586, TX(769))) ? 2.5 : (equal(k_107586, TX(4197)) ? 1.3 : 1.8)))), get(A3_107590, NM(42), SITE(164441)), Value((num(get(({ const Value t255369 = ax2_107592; ({ const Value t255370[] = {Value((-1.0))}; invoke(t255369, NM(81), SITE(164442), t255370, uint32_t(1)); }); }), NM(7), SITE(164443))) - mid6_107591)), Value((num(get(element(ax2_107592, 0.0), NM(7), SITE(164444))) - mid6_107591)), get(({ const Value t255371 = ax2_107592; ({ const Value t255372[] = {Value((-1.0))}; invoke(t255371, NM(81), SITE(164445), t255372, uint32_t(1)); }); }), NM(61), SITE(164446)), year_107587, coat3_107588});
}
// function 155637
Value w18213(const Call& c) { (void)c;     Value c2_107899 = c[0]; 
return Value(equal(get(get(c2_107899, NM(1266), SITE(165601)), NM(3861), SITE(165602)), Value(4.0)));
}
// use 155692
Value w18240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_107929 = c[0]; 
if (!truthy(({ const Value t256587 = get(G.D8_5145, NM(100), SITE(165649)); ({ const Value t256588[] = {Value(function(w18241, "", 1, {id_107929}, 2))}; invoke(t256587, NM(73), SITE(165650), t256588, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t256589 = id_107929; set(G.D8_5145, NM(219), t256589, SITE(165651)); t256589; });
(void)({ Value t256592 = get(self, NM(219), SITE(165654)); ({ const Value t256591 = ({ const Value t256590 = global(NM(768), SITE(165652)); invoke(t256590, NM(219), SITE(165653), nullptr, uint32_t(0)); }); set(t256592, NM(81), t256591, SITE(165655)); t256591; }); });
return ({ const Value t256593 = self; invoke(t256593, NM(35), SITE(165656), nullptr, uint32_t(0)); });
}
// n3 156098
Value f18298(Value m3_108082, bool ft_108075) { 
return (ft_108075 ? add(({ const Value t257141 = Value((num(m3_108082) * 3.2808)); ({ const Value t257142[] = {Value(1.0)}; invoke(t257141, NM(437), SITE(166222), t257142, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t257143 = m3_108082; ({ const Value t257144[] = {Value(2.0)}; invoke(t257143, NM(437), SITE(166223), t257144, uint32_t(1)); }); }), TX(1964)));
}
// step4 156374
Value w18322(const Call& c) { Globals& G = *now_; (void)c;     Value at19_108145 = c[0]; 
if (truthy(({ const Value t257279 = G.N7_5174; !truthy(t257279) ? t257279 : get(G.N7_5174, NM(220), SITE(166374)); }))) {
(void)({ const Value t257280 = G.N7_5174; ({ const Value t257281[] = {at19_108145}; invoke(t257280, NM(681), SITE(166375), t257281, uint32_t(1)); }); });
}
return undefined;
}
// revved 157279
Value w18391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108410 = c[0]; 
(void)({ const double t258157 = ({ Value t258156 = get(get(self, NM(806), SITE(167122)), NM(1764), SITE(167123)); (num(t258156) * (1.0 - num(k_108410))); }); set(self, NM(1069), Value(t258157), SITE(167124)); t258157; });
return undefined;
}
// longer2 157379
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value metres_108441 = c[0]; Value i_108442 = c[1]; 
return (truthy(({ const Value t258250[] = {i_108442}; call(G.bike_5264, undefined, t258250, uint32_t(1)); })) ? Value(0.0) : ({ const Value t258249[] = {Value(((num(metres_108441) - 8000.0) / 11000.0)), Value(0.0), Value(1.2)}; call(G.clamp4_264, undefined, t258249, uint32_t(3)); }));
}
// step 158054
Value w18451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108780 = get(get(self, NM(549), SITE(168029)), NM(1392), SITE(168030)); Value L5_108781 = get(self, NM(2597), SITE(168031)); Value H7_108782 = ({ const Value t259061 = get(self, NM(60), SITE(168032)); invoke(t259061, NM(2529), SITE(168033), nullptr, uint32_t(0)); });
if (truthy(({ const Value t259064 = ({ const Value t259062 = get(self, NM(1891), SITE(168034)); !truthy(t259062) ? t259062 : Value(!truthy(H7_108782)); }); !truthy(t259064) ? t259064 : Value(!equal(({ const Value t259063 = get(self, NM(60), SITE(168035)); invoke(t259063, NM(1264), SITE(168036), nullptr, uint32_t(0)); }), TX(3026))); }))) {
(void)({ const Value t259065 = self; ({ const Value t259066[] = {Value(false)}; invoke(t259065, NM(2526), SITE(168037), t259066, uint32_t(1)); }); });
}
if ((!truthy(L5_108781) || !equal(({ Value t259068; t259068 = ({ const Value t259069 = H7_108782; if (t259069.none()) goto L259067; get(t259069, NM(2597), SITE(168038)); }); L259067: t259068; }), L5_108781))) {
return undefined;
}
if (truthy(({ const Value t259071 = get(L5_108781, NM(2292), SITE(168039)); !truthy(t259071) ? t259071 : Value(({ Value t259070 = get(self, NM(2238), SITE(168040)); !equal(t259070, get(L5_108781, NM(2292), SITE(168041))); })); }))) {
{
(void)({ const Value t259072 = get(L5_108781, NM(2292), SITE(168042)); set(self, NM(2238), t259072, SITE(168043)); t259072; });
if (truthy(get(L5_108781, NM(441), SITE(168044)))) {
(void)({ const Value t259073 = get(self, NM(60), SITE(168045)); ({ const Value t259074[] = {glue({get(L5_108781, NM(441), SITE(168046)), TX(67), (equal(get(L5_108781, NM(2292), SITE(168047)), TX(13)) ? TX(14289) : TX(14290)), TX(14291)}), TX(5301), Value(4500.0)}; invoke(t259073, NM(1173), SITE(168048), t259074, uint32_t(3)); }); });
}
}
} else {
if (truthy(({ const Value t259078 = ({ const Value t259077 = ({ const bool t259076 = (!truthy(get(L5_108781, NM(2292), SITE(168049))) && equal(get(get(H7_108782, NM(219), SITE(168050)), NM(1912), SITE(168051)), TX(2396))); !t259076 ? Value(t259076) : ({ Value t259075 = get(L5_108781, NM(1850), SITE(168052)); element(t259075, get(L5_108781, NM(1283), SITE(168053))); }); }); !truthy(t259077) ? t259077 : Value(!truthy(get(L5_108781, NM(2098), SITE(168054)))); }); !truthy(t259078) ? t259078 : Value(less(get(H7_108782, NM(502), SITE(168055)), Value(4.0), 1)); }))) {
(void)({ const Value t259079 = get(self, NM(60), SITE(168056)); ({ const Value t259080[] = {glue({TX(5144), get(get(self, NM(549), SITE(168057)), NM(424), SITE(168058))}), TX(2), Value(900.0)}; invoke(t259079, NM(1173), SITE(168059), t259080, uint32_t(3)); }); });
}
}
(void)({ const Value t259081 = self; invoke(t259081, NM(1972), SITE(168060), nullptr, uint32_t(0)); });
Value s2_108783 = ({ const Value t259083 = listed({get(self, NM(1891), SITE(168061)), get(self, NM(1892), SITE(168062)), Value(!!truthy(n3_108780)), get(L5_108781, NM(2292), SITE(168063)), ({ const Value t259082 = get(self, NM(2425), SITE(168064)); invoke(t259082, NM(17), SITE(168065), nullptr, uint32_t(0)); })}); invoke(t259083, NM(17), SITE(168066), nullptr, uint32_t(0)); });
if (!equal(s2_108783, get(self, NM(653), SITE(168067)))) {
{
(void)({ const Value t259084 = s2_108783; set(self, NM(653), t259084, SITE(168068)); t259084; });
(void)({ const Value t259085 = self; invoke(t259085, NM(1820), SITE(168069), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// count 158070
Value w18452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108784 = get(self, NM(2597), SITE(168070)); Value r4_108785 = ({ Value t259087; t259087 = get(({ const Value t259089 = ({ const Value t259088 = get(self, NM(60), SITE(168071)); invoke(t259088, NM(2529), SITE(168072), nullptr, uint32_t(0)); }); if (t259089.none()) goto L259086; get(t259089, NM(219), SITE(168073)); }), NM(2072), SITE(168074)); L259086: t259087; });
if (truthy(({ const Value t259095 = ({ const Value t259094 = ({ const bool t259090 = !truthy(r4_108785); t259090 ? Value(t259090) : get(self, NM(3935), SITE(168075)); }); truthy(t259094) ? t259094 : Value(!truthy(({ Value t259092; t259092 = ({ const Value t259093 = L5_108784; if (t259093.none()) goto L259091; get(t259093, NM(1751), SITE(168076)); }); L259091: t259092; }))); }); truthy(t259095) ? t259095 : get(L5_108784, NM(441), SITE(168077)); }))) {
return undefined;
}
Value me_108786 = ({ const Value t259096 = get(r4_108785, NM(855), SITE(168078)); ({ const Value t259097[] = {Value(function(w18453, "", 1, {}, 2))}; invoke(t259096, NM(208), SITE(168079), t259097, uint32_t(1)); }); }); Value he2_108787 = ({ const Value t259098 = get(r4_108785, NM(855), SITE(168080)); ({ const Value t259099[] = {Value(function(w18454, "", 1, {L5_108784}, 2))}; invoke(t259098, NM(208), SITE(168081), t259099, uint32_t(1)); }); });
if (truthy(({ const Value t259101 = ({ const Value t259100 = me_108786; !truthy(t259100) ? t259100 : he2_108787; }); !truthy(t259101) ? t259101 : Value(!truthy(get(he2_108787, NM(2074), SITE(168082)))); }))) {
{
(void)({ const bool t259102 = true; set(self, NM(3935), Value(t259102), SITE(168083)); t259102; });
({ const Value t259103 = get(self, NM(2425), SITE(168084)); const Value t259104 = Value((({ Value t259107 = get(me_108786, NM(1136), SITE(168085)); less(t259107, get(he2_108787, NM(1136), SITE(168086)), 0); }) ? 0.0 : 1.0)); const Value t259105 = element(t259103, t259104); const double t259106 = (num(t259105) + 1.0); put(t259103, t259104, Value(t259106)); t259106; });
}
}
return undefined;
}
// words 158263
Value w18475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259249 = c[0]; if (t259249.undef()) t259249 = get(self, NM(1392), SITE(168266)); Value n3_108821 = t259249; 
const Value t259250 = get(self, NM(60), SITE(168267)); needObject(t259250); Value S44_108822 = get(t259250, NM(846), SITE(168268)); Value pick7_108823 = get(t259250, NM(1128), SITE(168269));
if (truthy(get(n3_108821, NM(3936), SITE(168270)))) {
return made(SHAPE(2551), {({ const Value t259251 = pick7_108823; invoke(t259251, NM(478), SITE(168271), nullptr, uint32_t(0)); }), ({ const Value t259252 = pick7_108823; invoke(t259252, NM(1830), SITE(168272), nullptr, uint32_t(0)); }), ({ const Value t259254 = get(self, NM(2166), SITE(168273)); !t259254.none() ? t259254 : ({ const Value t259253 = pick7_108823; invoke(t259253, NM(2166), SITE(168274), nullptr, uint32_t(0)); }); }), get(S44_108822, NM(702), SITE(168275))});
}
double level2_108824 = num(({ const Value t259255 = n3_108821; ({ const Value t259256[] = {TX(3248)}; invoke(t259255, NM(3953), SITE(168276), t259256, uint32_t(1)); }); })); double rivals_108825 = num(({ const Value t259257 = n3_108821; ({ const Value t259258[] = {TX(14306)}; invoke(t259257, NM(3953), SITE(168277), t259258, uint32_t(1)); }); }));
return made(SHAPE(2551), {(equal(({ const Value t259259 = n3_108821; ({ const Value t259260[] = {TX(14307)}; invoke(t259259, NM(3953), SITE(168278), t259260, uint32_t(1)); }); }), TX(3355)) ? TX(3355) : TX(5140)), ({ const Value t259261 = n3_108821; ({ const Value t259262[] = {TX(14308)}; invoke(t259261, NM(3953), SITE(168279), t259262, uint32_t(1)); }); }), Value((truthy(({ const Value t259263 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t259264[] = {Value(rivals_108825)}; invoke(t259263, NM(443), SITE(168280), t259264, uint32_t(1)); }); })) ? rivals_108825 : 0.0)), Value((truthy(element(G.LEVELS3_4795, level2_108824)) ? level2_108824 : 0.0))});
}
// function 159197
Value w18563(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109134 = c[0]; 
return Value(((num(get(self, NM(174), SITE(169716))) - num(t_109134)) < 60.0));
}
// function 159441
Value w18600(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_109234 = c.fn->held_()[0]; const Value m3_109233 = c.fn->held_()[1];  Value buf2_109236 = c[0]; 
(void)({ const bool t260942 = false; set(b_109234, NM(1069), Value(t260942), SITE(170047)); t260942; });
if (truthy(({ const Value t260947 = ({ const Value t260945 = ({ const bool t260943 = !truthy(buf2_109236); t260943 ? Value(t260943) : get(b_109234, NM(2360), SITE(170048)); }); truthy(t260945) ? t260945 : Value(!truthy(({ const Value t260944 = self; invoke(t260944, NM(4030), SITE(170049), nullptr, uint32_t(0)); }))); }); truthy(t260947) ? t260947 : Value(({ Value t260946 = get(self, NM(2205), SITE(170050)); !equal(t260946, get(get(self, NM(140), SITE(170051)), NM(2205), SITE(170052))); })); }))) {
{
(void)({ const bool t260948 = true; set(b_109234, NM(2360), Value(t260948), SITE(170053)); t260948; });
return undefined;
}
}
Value c2_109237 = get(self, NM(2205), SITE(170054)); Value s2_109238 = ({ const Value t260949 = c2_109237; invoke(t260949, NM(4049), SITE(170055), nullptr, uint32_t(0)); }); Value g_109239 = ({ const Value t260950 = c2_109237; invoke(t260950, NM(4044), SITE(170056), nullptr, uint32_t(0)); });
(void)({ const Value t260951 = buf2_109236; set(s2_109238, NM(1781), t260951, SITE(170057)); t260951; });
(void)({ const bool t260952 = true; set(s2_109238, NM(1144), Value(t260952), SITE(170058)); t260952; });
(void)({ const Value t260953 = element(get(m3_109233, NM(1144), SITE(170059)), 0.0); set(s2_109238, NM(4058), t260953, SITE(170060)); t260953; });
(void)({ const Value t260954 = element(get(m3_109233, NM(1144), SITE(170061)), 1.0); set(s2_109238, NM(4059), t260954, SITE(170062)); t260954; });
(void)({ const double t260955 = 0.0; set(get(g_109239, NM(870), SITE(170063)), NM(114), Value(t260955), SITE(170064)); t260955; });
(void)({ const Value t260956 = s2_109238; ({ const Value t260957[] = {g_109239}; invoke(t260956, NM(4036), SITE(170065), t260957, uint32_t(1)); }); });
(void)({ const Value t260958 = g_109239; ({ const Value t260959[] = {(equal(get(buf2_109236, NM(4055), SITE(170068)), Value(1.0)) ? get(self, NM(62), SITE(170066)) : get(self, NM(158), SITE(170067)))}; invoke(t260958, NM(4036), SITE(170069), t260959, uint32_t(1)); }); });
(void)({ const Value t260960 = Value(function(w18601, "", 0, {g_109239, s2_109238}, 2)); set(s2_109238, NM(4056), t260960, SITE(170070)); t260960; });
(void)({ const Value t260961 = s2_109238; ({ const Value t260962[] = {Value(0.0), ({ Value t260966 = element(get(m3_109233, NM(1144), SITE(170071)), 0.0); add(t260966, Value(({ Value t260965 = ({ const Value t260963 = self; invoke(t260963, NM(1383), SITE(170072), nullptr, uint32_t(0)); }); (num(t260965) * ({ Value t260964 = element(get(m3_109233, NM(1144), SITE(170073)), 1.0); (num(t260964) - num(element(get(m3_109233, NM(1144), SITE(170074)), 0.0))); })); }))); })}; invoke(t260961, NM(1139), SITE(170075), t260962, uint32_t(2)); }); });
(void)({ const Value t260967 = s2_109238; set(b_109234, NM(1061), t260967, SITE(170076)); t260967; });
(void)({ const Value t260968 = g_109239; set(b_109234, NM(870), t260968, SITE(170077)); t260968; });
return undefined;
}
// function 159573
Value w18632(const Call& c) { Globals& G = *now_; (void)c;     Value e_109300 = c[0]; 
return Value(({ double t261283 = ({ double t261281 = ({ Value t261278 = ({ Value t261276 = ({ const Value t261273[] = {e_109300, TX(2213), TX(11665)}; call(G.at16_5326, undefined, t261273, uint32_t(3)); }); add(t261276, Value(({ double t261275 = (0.4 * num(({ const Value t261274[] = {e_109300, TX(1946), TX(11731)}; call(G.at16_5326, undefined, t261274, uint32_t(3)); }))); (t261275 * num(get(e_109300, NM(1743), SITE(170291)))); }))); }); (num(t261278) * num(({ Value t261277 = get(e_109300, NM(607), SITE(170292)); add(t261277, Value((0.7 * num(get(e_109300, NM(426), SITE(170293)))))); }))); }); (t261281 * num(({ const Value t261279 = e_109300; ({ const Value t261280[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t261279, NM(678), SITE(170294), t261280, uint32_t(3)); }); }))); }); (t261283 * num(({ const Value t261282[] = {get(e_109300, NM(490), SITE(170295)), Value(9.0), Value(14.0)}; call(G.up3_5324, undefined, t261282, uint32_t(3)); }))); }));
}
// function 159583
Value w18642(const Call& c) { Globals& G = *now_; (void)c;     Value e_109310 = c[0]; 
return Value((({ double t261373 = ({ double t261371 = ({ Value t261368 = ({ const Value t261366[] = {e_109310, TX(2074), TX(12381)}; call(G.at16_5326, undefined, t261366, uint32_t(3)); }); (num(t261368) * num(({ Value t261367 = get(e_109310, NM(607), SITE(170333)); add(t261367, Value((0.4 * num(get(e_109310, NM(426), SITE(170334)))))); }))); }); (t261371 * num(({ const Value t261369 = e_109310; ({ const Value t261370[] = {Value(112.0), Value(240.0)}; invoke(t261369, NM(678), SITE(170335), t261370, uint32_t(2)); }); }))); }); (t261373 * num(({ const Value t261372[] = {get(e_109310, NM(490), SITE(170336)), Value(10.0), Value(15.0)}; call(G.up3_5324, undefined, t261372, uint32_t(3)); }))); }) * 1.3));
}
// function 159881
Value w18870(const Call& c) { (void)c;     Value e_109546 = c[0]; 
return Value(({ double t262850 = ({ double t262849 = (equal(get(e_109546, NM(104), SITE(171036)), TX(48)) ? (0.02 + (0.6 * num(({ const Value t262844 = e_109546; ({ const Value t262845[] = {Value(2200.0)}; invoke(t262844, NM(450), SITE(171034), t262845, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t262846 = e_109546; ({ const Value t262847[] = {Value(2200.0)}; invoke(t262846, NM(450), SITE(171035), t262847, uint32_t(1)); }); }))))); (t262849 * ({ double t262848 = (0.7 + (0.8 * num(get(e_109546, NM(426), SITE(171037))))); (t262848 + (0.5 * num(get(e_109546, NM(607), SITE(171038))))); })); }); (t262850 * double(less(get(e_109546, NM(140), SITE(171039)), Value(1900.0), 0))); }));
}
// function 159922
Value w18908(const Call& c) { (void)c;     Value e_109584 = c[0]; 
return Value(({ Value t263096 = ({ double t263092 = (0.25 * num(({ const Value t263088 = e_109584; ({ const Value t263089[] = {TX(628), TX(179), TX(492)}; invoke(t263088, NM(81), SITE(171170), t263089, uint32_t(3)); }); }))); add(Value(t263092), ({ const Value t263090 = e_109584; ({ const Value t263091[] = {Value(1500.0)}; invoke(t263090, NM(450), SITE(171171), t263091, uint32_t(1)); }); })); }); (num(t263096) * ({ double t263095 = ({ double t263093 = (num(get(e_109584, NM(4064), SITE(171172))) * 1.8); (t263093 + (0.35 * num(get(e_109584, NM(576), SITE(171173))))); }); (t263095 + ({ double t263094 = (equal(get(e_109584, NM(104), SITE(171174)), TX(2599)) ? 0.4 : 0.12); (t263094 * num(get(e_109584, NM(607), SITE(171175)))); })); })); }));
}
// function 161077
Value w19104(const Call& c) { (void)c;   const Value H7_110138 = c.fn->held_()[0];  Value k2_110151 = c[0]; 
return element(element(H7_110138, k2_110151), 0.0);
}
// tube8 163231
Value f19366(Value way4_111196, double r5_111197, Value x_111180, Value k_111182) { Globals& G = *now_; 
(void)({ const Value t268715 = TX(225); set(x_111180, NM(325), t268715, SITE(176091)); t268715; });
(void)({ const Value t268716 = TX(225); set(x_111180, NM(303), t268716, SITE(176092)); t268716; });
for (Walk t268717(listed({listed({G.INK8_5404, Value(r5_111197)}), listed({TX(14600), Value((r5_111197 - 1.8))}), listed({TX(14601), Value((r5_111197 * 0.3))})})); t268717.next();) { const Value t268718 = listOf(t268717.now()); Value c2_111198 = element(t268718, 0.0); Value l_111199 = element(t268718, 1.0);
{
(void)({ const Value t268719 = c2_111198; set(x_111180, NM(289), t268719, SITE(176093)); t268719; });
(void)({ const Value t268720 = l_111199; set(x_111180, NM(290), t268720, SITE(176094)); t268720; });
(void)call(way4_111196, undefined, nullptr, uint32_t(0));
(void)({ const Value t268721 = x_111180; invoke(t268721, NM(291), SITE(176095), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268722 = TX(241); set(x_111180, NM(325), t268722, SITE(176096)); t268722; });
(void)({ const Value t268723 = TX(14602); set(x_111180, NM(289), t268723, SITE(176097)); t268723; });
(void)({ const double t268724 = (r5_111197 - 2.0); set(x_111180, NM(290), Value(t268724), SITE(176098)); t268724; });
(void)({ const Value t268725 = x_111180; ({ const Value t268726[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_111182))))})}; invoke(t268725, NM(445), SITE(176099), t268726, uint32_t(1)); }); });
(void)call(way4_111196, undefined, nullptr, uint32_t(0));
(void)({ const Value t268727 = x_111180; invoke(t268727, NM(291), SITE(176100), nullptr, uint32_t(0)); });
(void)({ const Value t268728 = x_111180; ({ const Value t268729[] = {Value(array())}; invoke(t268728, NM(445), SITE(176101), t268729, uint32_t(1)); }); });
return undefined;
}
// paint 163539
Value w19381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111302 = c[0]; Value light5_111303 = c[1]; 
Value x_111304 = ({ const Value t269051 = get(self, NM(103), SITE(176324)); invoke(t269051, NM(1285), SITE(176325), nullptr, uint32_t(0)); });
if ((!truthy(x_111304) || ({ Value t269052 = get(self, NM(495), SITE(176326)); equal(t269052, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t269053 = get(self, NM(103), SITE(176327)); needObject(t269053); Value w_111305 = get(t269053, NM(4), SITE(176328)); Value h4_111306 = get(t269053, NM(140), SITE(176329)); Value v_111307 = get(self, NM(296), SITE(176330));
(void)({ const Value t269054 = self; ({ const Value t269055[] = {w_111305, h4_111306}; invoke(t269054, NM(142), SITE(176331), t269055, uint32_t(2)); }); });
Value s2_111308 = get(self, NM(103), SITE(176332)); Value F6_111309 = (equal(get(x_111304, NM(522), SITE(176334)), Value(true)) ? get(x_111304, NM(586), SITE(176333)) : null); double PW2_111310 = Jround(({ Value t269056 = get(s2_111308, NM(4), SITE(176335)); (num(t269056) * num(get(s2_111308, NM(550), SITE(176336)))); })); double PH2_111311 = Jround(({ Value t269057 = get(s2_111308, NM(140), SITE(176337)); (num(t269057) * num(get(s2_111308, NM(550), SITE(176338)))); })); Value fresh5_111312 = ({ const Value t269060 = ({ const Value t269059 = ({ const Value t269058 = get(s2_111308, NM(2569), SITE(176339)); truthy(t269058) ? t269058 : Value(!truthy(get(self, NM(1961), SITE(176340)))); }); truthy(t269059) ? t269059 : Value(!equal(get(get(self, NM(1961), SITE(176341)), NM(29), SITE(176342)), Value(PW2_111310))); }); truthy(t269060) ? t269060 : Value(!equal(get(get(self, NM(1961), SITE(176343)), NM(42), SITE(176344)), Value(PH2_111311))); });
if (truthy(fresh5_111312)) {
{
(void)({ const bool t269061 = false; set(s2_111308, NM(2569), Value(t269061), SITE(176345)); t269061; });
(void)({ const Value t269064 = ({ const Value t269062 = global(NM(5), SITE(176346)); ({ const Value t269063[] = {TX(19)}; invoke(t269062, NM(41), SITE(176347), t269063, uint32_t(1)); }); }); set(self, NM(1961), t269064, SITE(176348)); t269064; });
(void)({ const double t269065 = PW2_111310; set(get(self, NM(1961), SITE(176349)), NM(29), Value(t269065), SITE(176350)); t269065; });
(void)({ const double t269066 = PH2_111311; set(get(self, NM(1961), SITE(176351)), NM(42), Value(t269066), SITE(176352)); t269066; });
Value b_111318 = ({ const Value t269067 = get(self, NM(1961), SITE(176353)); ({ const Value t269068[] = {TX(20)}; invoke(t269067, NM(43), SITE(176354), t269068, uint32_t(1)); }); });
(void)({ const Value t269069 = b_111318; ({ const Value t269070[] = {get(s2_111308, NM(550), SITE(176355)), Value(0.0), Value(0.0), get(s2_111308, NM(550), SITE(176356)), Value(0.0), Value(0.0)}; invoke(t269069, NM(118), SITE(176357), t269070, uint32_t(6)); }); });
(void)({ const Value t269071 = self; ({ const Value t269072[] = {b_111318, w_111305, h4_111306}; invoke(t269071, NM(673), SITE(176358), t269072, uint32_t(3)); }); });
(void)({ const double t269073 = 0.0; set(self, NM(2967), Value(t269073), SITE(176359)); t269073; });
}
}
if (truthy(({ const bool t269080 = (({ Value t269074 = get(self, NM(502), SITE(176360)); less(t269074, get(self, NM(2967), SITE(176361)), 3); }) || ({ Value t269075 = get(self, NM(2967), SITE(176362)); less(t269075, add(get(self, NM(502), SITE(176363)), Value(1.0)), 1); })); t269080 ? Value(t269080) : ({ const Value t269079 = F6_111309; !truthy(t269079) ? t269079 : Value(({ Value t269078 = ({ const Value t269076 = get(F6_111309, NM(1434), SITE(176364)); ({ const Value t269077[] = {get(self, NM(1961), SITE(176365))}; invoke(t269076, NM(75), SITE(176366), t269077, uint32_t(1)); }); }); !equal(t269078, get(self, NM(1520), SITE(176367))); })); }); }))) {
{
(void)({ const Value t269081 = add(get(self, NM(502), SITE(176368)), Value(0.08)); set(self, NM(2967), t269081, SITE(176369)); t269081; });
if (truthy(F6_111309)) {
(void)({ const Value t269082 = self; ({ const Value t269083[] = {F6_111309, t_111302}; invoke(t269082, NM(2939), SITE(176370), t269083, uint32_t(2)); }); });
} else {
(void)({ const Value t269084 = self; ({ Arr* t269085 = array(3); t269085->push(({ const Value t269086 = get(self, NM(1961), SITE(176371)); ({ const Value t269087[] = {TX(20)}; invoke(t269086, NM(43), SITE(176372), t269087, uint32_t(1)); }); })); t269085->push(t_111302); spread(t269085, get(self, NM(621), SITE(176373))); const Value t269085r = invoke(t269084, NM(2170), SITE(176374), t269085->a, uint32_t(t269085->n)); keep(t269085); t269085r; }); });
}
}
}
(void)({ const Value t269088 = x_111304; invoke(t269088, NM(35), SITE(176375), nullptr, uint32_t(0)); });
(void)({ const Value t269089 = x_111304; ({ const Value t269090[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t269089, NM(118), SITE(176376), t269090, uint32_t(6)); }); });
(void)({ const Value t269091 = x_111304; ({ const Value t269092[] = {get(self, NM(1961), SITE(176377)), Value(0.0), Value(0.0)}; invoke(t269091, NM(47), SITE(176378), t269092, uint32_t(3)); }); });
(void)({ const Value t269093 = x_111304; invoke(t269093, NM(40), SITE(176379), nullptr, uint32_t(0)); });
(void)({ const Value t269094 = self; ({ const Value t269095[] = {x_111304}; invoke(t269094, NM(2212), SITE(176380), t269095, uint32_t(1)); }); });
(void)({ const Value t269096 = self; ({ const Value t269097[] = {x_111304}; invoke(t269096, NM(3399), SITE(176381), t269097, uint32_t(1)); }); });
Value A3_111313 = ({ Value t269098 = G.ART2_708; element(t269098, get(self, NM(495), SITE(176382))); }); Value X_111314 = get(v_111307, NM(477), SITE(176383)); bool bike3_111315 = equal(get(get(self, NM(2202), SITE(176384)), NM(83), SITE(176385)), TX(772)); Value whirl_111316 = ({ const Value t269099[] = {Value(((num(get(self, NM(1110), SITE(176386))) - 12.0) / 20.0))}; call(G.clamp26_5401, undefined, t269099, uint32_t(1)); });
(void)({ Value t269103 = ({ const Value t269100[] = {Value((num(({ Value t269101 = get(A3_111313, NM(394), SITE(176387)); add(t269101, get(A3_111313, NM(166), SITE(176388))); })) / 2.0))}; call(X_111314, undefined, t269100, uint32_t(1)); }); double t269104 = (num(get(v_111307, NM(8), SITE(176389))) - 1.0); double t269105 = ({ double t269102 = (num(lengthOf(A3_111313, SITE(176390))) * 0.55); (t269102 * num(get(v_111307, NM(152), SITE(176391)))); }); double t269106 = (0.13 * num(get(v_111307, NM(152), SITE(176392)))); f2028(x_111304, t269103, Value(t269104), Value(t269105), Value(t269106), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t269107 = self; ({ const Value t269108[] = {x_111304}; invoke(t269107, NM(175), SITE(176393), t269108, uint32_t(1)); }); });
(void)({ const Value t269109 = self; ({ const Value t269110[] = {x_111304, t_111302}; invoke(t269109, NM(4164), SITE(176394), t269110, uint32_t(2)); }); });
(void)({ const Value t269111 = self; ({ const Value t269112[] = {x_111304, Value(true)}; invoke(t269111, NM(929), SITE(176395), t269112, uint32_t(2)); }); });
(void)({ const Value t269113 = self; ({ const Value t269114[] = {x_111304}; invoke(t269113, NM(4165), SITE(176396), t269114, uint32_t(1)); }); });
Value sc_111317 = get(self, NM(2202), SITE(176397));
(void)({ const Value t269115 = sc_111317; ({ const Value t269116[] = {x_111304, v_111307}; invoke(t269115, NM(1499), SITE(176398), t269116, uint32_t(2)); }); });
if (less(get(sc_111317, NM(702), SITE(176399)), Value(1.0), 1)) {
(void)({ const Value t269117 = sc_111317; ({ const Value t269118[] = {x_111304, ({ const Value t269119[] = {get(sc_111317, NM(321), SITE(176400))}; call(X_111314, undefined, t269119, uint32_t(1)); }), get(v_111307, NM(8), SITE(176401)), get(v_111307, NM(152), SITE(176402)), get(self, NM(1961), SITE(176403))}; invoke(t269117, NM(766), SITE(176404), t269118, uint32_t(5)); }); });
}
(void)({ const Value t269120 = sc_111317; ({ const Value t269121[] = {x_111304, v_111307, made(SHAPE(2673), {light5_111303, whirl_111316, Value(0.0)})}; invoke(t269120, NM(1137), SITE(176405), t269121, uint32_t(3)); }); });
(void)({ const Value t269122 = sc_111317; ({ const Value t269123[] = {x_111304, v_111307}; invoke(t269122, NM(149), SITE(176406), t269123, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1778), SITE(176407)), NM(1963), SITE(176408)))) {
(void)({ const Value t269124 = self; ({ const Value t269125[] = {x_111304}; invoke(t269124, NM(2192), SITE(176409), t269125, uint32_t(1)); }); });
}
(void)({ const Value t269126 = self; ({ const Value t269127[] = {x_111304, Value(false)}; invoke(t269126, NM(929), SITE(176410), t269127, uint32_t(2)); }); });
if ((bike3_111315 || equal(get(sc_111317, NM(83), SITE(176411)), TX(558)))) {
for (Walk t269128(listed({({ const Value t269129 = get(A3_111313, NM(236), SITE(176412)); ({ const Value t269130[] = {Value((-1.0))}; invoke(t269129, NM(81), SITE(176413), t269130, uint32_t(1)); }); })})); t269128.next();) { Value a2_111319 = t269128.now();
for (Walk t269131(listed({Value((-1.0)), Value(1.0)})); t269131.next();) { Value d_111320 = t269131.now();
{
Value q2_111321 = ({ const Value t269132[] = {({ Value t269134 = ({ Value t269133 = get(a2_111319, NM(7), SITE(176414)); add(t269133, (bike3_111315 ? Value(0.0) : get(sc_111317, NM(321), SITE(176415)))); }); add(t269134, Value(((num(d_111320) * num(get(a2_111319, NM(61), SITE(176416)))) * 0.82))); })}; call(X_111314, undefined, t269132, uint32_t(1)); }); double s3_111322 = (0.2 * num(get(v_111307, NM(152), SITE(176417))));
(void)({ const Value t269135 = (bike3_111315 ? TX(4223) : TX(14582)); set(x_111304, NM(27), t269135, SITE(176418)); t269135; });
(void)({ const Value t269136 = G.INK8_5404; set(x_111304, NM(289), t269136, SITE(176419)); t269136; });
(void)({ const double t269137 = 0.9; set(x_111304, NM(290), Value(t269137), SITE(176420)); t269137; });
(void)({ const Value t269138 = x_111304; invoke(t269138, NM(119), SITE(176421), nullptr, uint32_t(0)); });
(void)({ const Value t269139 = x_111304; ({ const Value t269140[] = {Value((num(q2_111321) - ({ double t269141 = (num(d_111320) * 0.02); (t269141 * num(get(v_111307, NM(152), SITE(176422)))); }))), get(v_111307, NM(8), SITE(176423))}; invoke(t269139, NM(326), SITE(176424), t269140, uint32_t(2)); }); });
(void)({ const Value t269142 = x_111304; ({ const Value t269143[] = {add(q2_111321, Value((num(d_111320) * s3_111322))), get(v_111307, NM(8), SITE(176425))}; invoke(t269142, NM(276), SITE(176426), t269143, uint32_t(2)); }); });
(void)({ const Value t269144 = x_111304; ({ const Value t269145[] = {add(q2_111321, Value((num(d_111320) * s3_111322))), Value(({ Value t269146 = get(v_111307, NM(8), SITE(176427)); (num(t269146) - (0.05 * num(get(v_111307, NM(152), SITE(176428))))); }))}; invoke(t269144, NM(276), SITE(176429), t269145, uint32_t(2)); }); });
(void)({ const Value t269147 = x_111304; ({ const Value t269148[] = {add(q2_111321, Value(({ double t269149 = (num(d_111320) * 0.06); (t269149 * num(get(v_111307, NM(152), SITE(176430)))); }))), Value(({ Value t269150 = get(v_111307, NM(8), SITE(176431)); (num(t269150) - (0.17 * num(get(v_111307, NM(152), SITE(176432))))); }))}; invoke(t269147, NM(276), SITE(176433), t269148, uint32_t(2)); }); });
(void)({ const Value t269151 = x_111304; invoke(t269151, NM(277), SITE(176434), nullptr, uint32_t(0)); });
(void)({ const Value t269152 = x_111304; invoke(t269152, NM(204), SITE(176435), nullptr, uint32_t(0)); });
(void)({ const Value t269153 = x_111304; invoke(t269153, NM(291), SITE(176436), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269154 = self; ({ const Value t269155[] = {x_111304}; invoke(t269154, NM(4166), SITE(176437), t269155, uint32_t(1)); }); });
(void)({ const Value t269156 = self; ({ const Value t269157[] = {x_111304, w_111305}; invoke(t269156, NM(2323), SITE(176438), t269157, uint32_t(2)); }); });
return undefined;
}
// dirt 163740
Value w19399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_111365 = ({ Value t269385 = G.SITES_4393; element(t269385, ({ const Value t269384 = get(self, NM(4169), SITE(176631)); truthy(t269384) ? t269384 : ({ Value t269383 = G.LANDS3_4394; element(t269383, ({ const Value t269382 = get(get(self, NM(3845), SITE(176632)), NM(80), SITE(176633)); !t269382.none() ? t269382 : ({ Value t269379; t269379 = ({ const Value t269381 = ({ const Value t269380 = get(get(self, NM(3845), SITE(176634)), NM(500), SITE(176635)); if (t269380.none()) goto L269378; get(t269380, NM(104), SITE(176636)); }); if (t269381.none()) goto L269378; get(t269381, NM(80), SITE(176637)); }); L269378: t269379; }); })); }); })); });
return (truthy(({ Value t269391; t269391 = ({ const Value t269392 = S44_111365; if (t269392.none()) goto L269390; get(t269392, NM(93), SITE(176641)); }); L269390: t269391; })) ? ({ const Value t269388 = ({ const Value t269386[] = {({ const Value t269387[] = {get(S44_111365, NM(168), SITE(176638)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S44_111365, NM(749), SITE(176639)), TX(2605)) ? 0.72 : 0.26))}; call(G.mixc3_2555, undefined, t269387, uint32_t(3)); })}; call(G.css2_2554, undefined, t269386, uint32_t(1)); }); ({ const Value t269389[] = {regex(TX(14625), ""), Value(function(w19400, "", 4, {}, 2))}; invoke(t269388, NM(1654), SITE(176640), t269389, uint32_t(2)); }); }) : null);
}
// sc 164093
double f19453(Value d_111682, Value m3_111644) { Globals& G = *now_; 
return ({ double t270190 = (num(m3_111644) * G.Z02_5423); (t270190 / num(add(Value(G.Z02_5423), d_111682))); });
}
Value w19453(const Call& c) { (void)c; const Value m3_111644 = c.fn->held_()[0]; return Value(f19453(c[0], m3_111644)); }
// function 165008
Value w19547(const Call& c) { (void)c;   const Value q2_112136 = c.fn->held_()[0]; const Value x_112138 = c.fn->held_()[1];  Value b2_112141 = c[0]; 
return Value(less(Value(({ Value t270973 = get(b2_112141, NM(549), SITE(178009)); (num(t270973) - num(get(q2_112136, NM(486), SITE(178010)))); })), x_112138, 1));
}
// clear 165317
Value w19578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271308 = ({ const bool t271307 = ({ const bool t271306 = ({ const bool t271305 = false; set(self, NM(1585), Value(t271305), SITE(178397)); t271305; }); set(self, NM(1567), Value(t271306), SITE(178398)); t271306; }); set(self, NM(1891), Value(t271307), SITE(178399)); t271307; }); set(self, NM(220), Value(t271308), SITE(178400)); t271308; });
(void)({ const double t271309 = 0.0; set(self, NM(129), Value(t271309), SITE(178401)); t271309; });
(void)({ const double t271310 = 0.0; set(self, NM(127), Value(t271310), SITE(178402)); t271310; });
(void)({ const Value t271311 = null; set(self, NM(1305), t271311, SITE(178403)); t271311; });
(void)({ const double t271312 = 0.0; set(self, NM(2664), Value(t271312), SITE(178404)); t271312; });
(void)({ const double t271313 = 0.05; set(self, NM(152), Value(t271313), SITE(178405)); t271313; });
(void)({ const double t271314 = 0.5; set(self, NM(2055), Value(t271314), SITE(178406)); t271314; });
(void)({ const double t271315 = 0.0; set(self, NM(1069), Value(t271315), SITE(178407)); t271315; });
(void)({ const double t271316 = 0.0; set(self, NM(174), Value(t271316), SITE(178408)); t271316; });
(void)({ const Value t271317 = null; set(self, NM(4182), t271317, SITE(178409)); t271317; });
(void)({ const bool t271319 = ({ const bool t271318 = false; set(self, NM(1952), Value(t271318), SITE(178410)); t271318; }); set(self, NM(1308), Value(t271319), SITE(178411)); t271319; });
(void)({ const double t271323 = ({ const double t271322 = ({ const double t271321 = ({ const double t271320 = 0.0; set(self, NM(989), Value(t271320), SITE(178412)); t271320; }); set(self, NM(882), Value(t271321), SITE(178413)); t271321; }); set(self, NM(2024), Value(t271322), SITE(178414)); t271322; }); set(self, NM(1761), Value(t271323), SITE(178415)); t271323; });
(void)({ const bool t271325 = ({ const bool t271324 = false; set(self, NM(1155), Value(t271324), SITE(178416)); t271324; }); set(self, NM(3110), Value(t271325), SITE(178417)); t271325; });
(void)({ const Value t271326 = null; set(self, NM(407), t271326, SITE(178418)); t271326; });
return undefined;
}
// clear 165678
Value w19598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271806 = 0.0; set(self, NM(1624), Value(t271806), SITE(178888)); t271806; });
(void)({ const Value t271808 = ({ const Value t271807 = null; set(self, NM(220), t271807, SITE(178889)); t271807; }); set(self, NM(1283), t271808, SITE(178890)); t271808; });
(void)({ const Value t271809 = ({ 0.0; undefined; }); set(self, NM(1305), t271809, SITE(178891)); t271809; });
return undefined;
}
// back 166133
Value w19639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112559 = get(self, NM(790), SITE(179413)); Value y_112560 = ({ const Value t272340[] = {({ const Value t272341 = self; invoke(t272341, NM(732), SITE(179414), nullptr, uint32_t(0)); }), get(T6_112559, NM(143), SITE(179415))}; call(G.oursAt_297, undefined, t272340, uint32_t(2)); }); double d_112561 = (num(y_112560) - num(get(get(self, NM(150), SITE(179416)), NM(8), SITE(179417))));
if (((std::fabs(d_112561) > 0.002) && (std::fabs(d_112561) < 3.0))) {
{
(void)({ const Value t272342 = get(self, NM(150), SITE(179418)); ({ const Value t272343[] = {Value(d_112561)}; invoke(t272342, NM(2047), SITE(179419), t272343, uint32_t(1)); }); });
if (((num(get(get(self, NM(150), SITE(179420)), NM(850), SITE(179421))) * d_112561) < 0.0)) {
(void)({ const Value t272344 = get(self, NM(150), SITE(179422)); const Value t272346 = get(t272344, NM(850), SITE(179423)); const double t272347 = (num(t272346) * 0.3); set(t272344, NM(850), Value(t272347), SITE(179424)); t272347; });
}
}
}
(void)({ const Value t272348 = self; invoke(t272348, NM(716), SITE(179425), nullptr, uint32_t(0)); });
return undefined;
}
// step 166388
Value w19654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272841 = c[0]; needObject(t272841); Value s2_112667 = get(t272841, NM(103), SITE(179877)); Value v_112668 = get(t272841, NM(296), SITE(179878)); Value side8_112669 = get(t272841, NM(271), SITE(179879)); Value t272842 = get(t272841, NM(1407), SITE(179880)); if (t272842.undef()) t272842 = Value(0.0); Value verge5_112670 = t272842; Value t272843 = get(t272841, NM(83), SITE(179881)); if (t272843.undef()) t272843 = TX(1116); Value kind3_112671 = t272843; Value t272844 = get(t272841, NM(2637), SITE(179882)); if (t272844.undef()) t272844 = Value(0.016); Value dt_112672 = t272844; Value t272845 = get(t272841, NM(110), SITE(179883)); if (t272845.undef()) t272845 = Value(false); Value wild3_112673 = t272845; Value t272846 = get(t272841, NM(203), SITE(179884)); if (t272846.undef()) t272846 = Value(false); Value hard_112674 = t272846; 
(void)(dt_112672 = ({ const Value t272847[] = {dt_112672, Value(0.0), Value(0.1)}; call(G.clamp32_5511, undefined, t272847, uint32_t(3)); }));
if (((equal(get(self, NM(493), SITE(179885)), null) || (std::fabs((num(side8_112669) - num(get(self, NM(493), SITE(179886))))) > 1.5)) || (std::fabs((num(s2_112667) - num(({ const Value t272848 = get(self, NM(103), SITE(179887)); !t272848.none() ? t272848 : s2_112667; })))) > 30.0))) {
{
(void)({ const Value t272849 = side8_112669; set(self, NM(493), t272849, SITE(179888)); t272849; });
(void)({ const double t272850 = 0.0; set(self, NM(125), Value(t272850), SITE(179889)); t272850; });
(void)({ const double t272854 = ({ const double t272853 = ({ const double t272852 = ({ const double t272851 = 0.0; set(self, NM(3628), Value(t272851), SITE(179890)); t272851; }); set(self, NM(2526), Value(t272852), SITE(179891)); t272852; }); set(self, NM(850), Value(t272853), SITE(179892)); t272853; }); set(self, NM(847), Value(t272854), SITE(179893)); t272854; });
}
}
Value u_112675 = (less(dt_112672, Value(0.0), 1) ? ({ const Value t272855[] = {Value(({ double t272856 = (num(side8_112669) - num(get(self, NM(493), SITE(179894)))); (t272856 / num(dt_112672)); })), Value((-7.0)), Value(7.0)}; call(G.clamp32_5511, undefined, t272855, uint32_t(3)); }) : get(self, NM(125), SITE(179895))); double a2_112676 = std::fabs(num(v_112668));
(void)({ const Value t272857 = side8_112669; set(self, NM(493), t272857, SITE(179896)); t272857; });
(void)({ const Value t272858 = s2_112667; set(self, NM(103), t272858, SITE(179897)); t272858; });
double push_112677 = (num(u_112675) - num(get(self, NM(125), SITE(179898))));
(void)({ const Value t272859 = self; const Value t272861 = get(t272859, NM(125), SITE(179899)); const Value t272862 = add(t272861, Value(({ double t272863 = (num(u_112675) - num(get(self, NM(125), SITE(179900)))); (t272863 * Jmin(1.0, (num(dt_112672) * 12.0))); }))); set(t272859, NM(125), t272862, SITE(179901)); t272862; });
Value out10_112678 = (less(verge5_112670, Value(0.0), 2) ? Value(0.0) : ({ Value t272866 = ({ const Value t272864[] = {Value((num(verge5_112670) / 0.9))}; call(G.clamp32_5511, undefined, t272864, uint32_t(1)); }); add(t272866, ({ const Value t272865[] = {Value(((num(verge5_112670) - 1.4) / 0.35))}; call(G.clamp32_5511, undefined, t272865, uint32_t(1)); })); })); double loose3_112679 = ({ double t272868 = (num(out10_112678) / 2.0); (t272868 * num(({ const Value t272867 = element(G.LOOSE4_5514, kind3_112671); !t272867.none() ? t272867 : Value(1.0); }))); });
(void)({ const Value t272869 = out10_112678; set(self, NM(143), t272869, SITE(179902)); t272869; });
(void)({ const double t272870 = loose3_112679; set(self, NM(1530), Value(t272870), SITE(179903)); t272870; });
double n3_112680 = (less(out10_112678, Value(1.5), 1) ? 2.0 : (less(out10_112678, Value(0.3), 1) ? 1.0 : 0.0));
(void)({ const Value t272872 = (((!equal(get(self, NM(1305), SITE(179904)), null) && !equal(Value(n3_112680), get(self, NM(1305), SITE(179905)))) && (a2_112676 > 4.0)) ? ({ const Value t272871[] = {Value((0.25 + (a2_112676 / 60.0)))}; call(G.clamp32_5511, undefined, t272871, uint32_t(1)); }) : Value(0.0)); set(self, NM(1851), t272872, SITE(179906)); t272872; });
(void)({ const double t272873 = n3_112680; set(self, NM(1305), Value(t272873), SITE(179907)); t272873; });
if (truthy(({ const Value t272874 = hard_112674; !truthy(t272874) ? t272874 : Value(less(get(self, NM(1851), SITE(179908)), Value(0.0), 1)); }))) {
{
(void)({ const Value t272876 = ({ const Value t272875[] = {Value((0.55 + (a2_112676 / 50.0)))}; call(G.clamp32_5511, undefined, t272875, uint32_t(1)); }); set(self, NM(1851), t272876, SITE(179909)); t272876; });
(void)({ const double t272877 = 1.0; set(self, NM(3628), Value(t272877), SITE(179910)); t272877; });
(void)({ const double t272879 = ((Jsign(num(u_112675)) * 0.1) * num(({ const Value t272878[] = {Value(a2_112676), Value(8.0), Value(27.0)}; call(G.ease14_5512, undefined, t272878, uint32_t(3)); }))); set(self, NM(474), Value(t272879), SITE(179911)); t272879; });
}
}
(void)({ const double t272881 = Jmax(0.0, ({ Value t272880 = get(self, NM(3628), SITE(179912)); (num(t272880) - (num(dt_112672) * 1.6)); })); set(self, NM(3628), Value(t272881), SITE(179913)); t272881; });
(void)({ const Value t272883 = ({ const Value t272882 = hard_112674; !truthy(t272882) ? t272882 : Value(less(get(self, NM(1851), SITE(179914)), Value(0.0), 1)); }); set(self, NM(203), t272883, SITE(179915)); t272883; });
Value fast_112681 = ({ const Value t272884[] = {Value(a2_112676), Value(6.0), Value(16.0)}; call(G.ease14_5512, undefined, t272884, uint32_t(3)); }); double k_112682 = ({ double t272890 = ({ double t272888 = ({ double t272886 = (num(out10_112678) / 2.0); (t272886 * num(({ const Value t272885 = element(G.BUMPS_5513, kind3_112671); !t272885.none() ? t272885 : Value(1.0); }))); }); (t272888 * num(({ const Value t272887[] = {Value(a2_112676), Value(3.0), Value(17.0)}; call(G.ease14_5512, undefined, t272887, uint32_t(3)); }))); }); (t272890 * (1.0 - (0.35 * num(({ const Value t272889[] = {Value(a2_112676), Value(33.0), Value(55.0)}; call(G.ease14_5512, undefined, t272889, uint32_t(3)); }))))); }); double h4_112683 = (k_112682 * 0.055);
double lift6_112684 = 0.0; double nod_112685 = 0.0; double roll5_112686 = 0.0;
if ((k_112682 > 0.0)) {
{
Value f3_112692 = ({ const Value t272891[] = {add(s2_112667, Value(1.3)), fast_112681}; call(G.ground6_5515, undefined, t272891, uint32_t(2)); }); Value r4_112693 = ({ const Value t272892[] = {Value((num(s2_112667) - 1.3)), fast_112681}; call(G.ground6_5515, undefined, t272892, uint32_t(2)); }); Value l_112694 = ({ const Value t272893[] = {Value(((num(s2_112667) * 1.07) + 40.0)), fast_112681}; call(G.ground6_5515, undefined, t272893, uint32_t(2)); });
(void)(lift6_112684 = ((h4_112683 * num(add(f3_112692, r4_112693))) / 2.0));
(void)(nod_112685 = (((h4_112683 * (num(f3_112692) - num(r4_112693))) / 2.6) * 0.5));
(void)(roll5_112686 = (((h4_112683 * (num(l_112694) - (num(add(f3_112692, r4_112693)) / 2.0))) / 1.5) * 0.55));
}
}
double q2_112687 = (1.0 - std::exp(((-num(dt_112672)) * 26.0)));
(void)({ const Value t272894 = self; const Value t272896 = get(t272894, NM(882), SITE(179916)); const Value t272897 = add(t272896, Value((({ double t272898 = lift6_112684; (t272898 - num(get(self, NM(882), SITE(179917)))); }) * q2_112687))); set(t272894, NM(882), t272897, SITE(179918)); t272897; });
(void)({ const Value t272899 = self; const Value t272901 = get(t272899, NM(849), SITE(179919)); const Value t272902 = add(t272901, Value((({ double t272903 = nod_112685; (t272903 - num(get(self, NM(849), SITE(179920)))); }) * q2_112687))); set(t272899, NM(849), t272902, SITE(179921)); t272902; });
(void)({ const Value t272904 = self; const Value t272906 = get(t272904, NM(374), SITE(179922)); const Value t272907 = add(t272906, Value((({ double t272908 = roll5_112686; (t272908 - num(get(self, NM(374), SITE(179923)))); }) * q2_112687))); set(t272904, NM(374), t272907, SITE(179924)); t272907; });
Value big4_112688 = (truthy(({ const Value t272910 = wild3_112673; !truthy(t272910) ? t272910 : Value(less(out10_112678, Value(1.4), 1)); })) ? add(Value(1.0), ({ const Value t272909[] = {Value(a2_112676), Value(30.0), Value(40.0)}; call(G.ease14_5512, undefined, t272909, uint32_t(3)); })) : Value(1.0)); double top3_112689 = (0.066 * num(big4_112688)); Value asks_112690 = ({ const Value t272911[] = {Value((push_112677 * 12.0)), Value((-9.0)), Value(9.0)}; call(G.clamp32_5511, undefined, t272911, uint32_t(3)); });
(void)({ const Value t272912 = self; const Value t272914 = get(t272912, NM(2526), SITE(179925)); const Value t272915 = add(t272914, Value(({ double t272920 = ({ Value t272919 = ({ const Value t272916[] = {Value(({ double t272918 = ((((-num(asks_112690)) * 0.011) * num(big4_112688)) * loose3_112679); (t272918 * num(({ const Value t272917[] = {Value(a2_112676), Value(7.0), Value(24.0)}; call(G.ease14_5512, undefined, t272917, uint32_t(3)); }))); })), Value((-top3_112689)), Value(top3_112689)}; call(G.clamp32_5511, undefined, t272916, uint32_t(3)); }); (num(t272919) - num(get(self, NM(2526), SITE(179926)))); }); (t272920 * (1.0 - std::exp(((-num(dt_112672)) * 7.0)))); }))); set(t272912, NM(2526), t272915, SITE(179927)); t272915; });
Value to2_112691 = ({ const Value t272921[] = {({ Value t272923 = get(self, NM(2526), SITE(179928)); add(t272923, Value(({ Value t272922 = get(self, NM(3628), SITE(179929)); (num(t272922) * num(get(self, NM(474), SITE(179930)))); }))); }), Value((-0.13)), Value(0.13)}; call(G.clamp32_5511, undefined, t272921, uint32_t(3)); });
{ Value t_112695 = dt_112672;
for (; less(t_112695, Value(0.000001), 1); (void)(t_112695 = Value((num(t_112695) - 0.01)))) {
{
double e_112696 = Jmin(0.01, num(t_112695));
(void)({ const Value t272925 = self; const Value t272927 = get(t272925, NM(850), SITE(179931)); const Value t272928 = add(t272927, Value((num(({ const Value t272929[] = {Value(({ double t272930 = (20.0 * (num(to2_112691) - num(get(self, NM(847), SITE(179932))))); (t272930 - (7.2 * num(get(self, NM(850), SITE(179933))))); })), Value((-G.TURN3_5516)), Value(G.TURN3_5516)}; call(G.clamp32_5511, undefined, t272929, uint32_t(3)); })) * e_112696))); set(t272925, NM(850), t272928, SITE(179934)); t272928; });
(void)({ const Value t272931 = self; const Value t272933 = get(t272931, NM(847), SITE(179935)); const Value t272934 = add(t272933, Value((num(get(self, NM(850), SITE(179936))) * e_112696))); set(t272931, NM(847), t272934, SITE(179937)); t272934; });
}
} }
if (((((loose3_112679 <= 0.05) && (std::fabs(num(to2_112691)) < 0.002)) && (std::fabs(num(get(self, NM(847), SITE(179938)))) < 0.002)) && (std::fabs(num(get(self, NM(850), SITE(179939)))) < 0.01))) {
(void)({ const double t272936 = ({ const double t272935 = 0.0; set(self, NM(850), Value(t272935), SITE(179940)); t272935; }); set(self, NM(847), Value(t272936), SITE(179941)); t272936; });
}
(void)({ const Value t272940 = ({ const Value t272937[] = {Value(({ double t272939 = ((num(out10_112678) / 2.0) * 1.15); (t272939 * (0.6 + (0.4 * num(({ const Value t272938 = element(G.BUMPS_5513, kind3_112671); !t272938.none() ? t272938 : Value(1.0); }))))); }))}; call(G.clamp32_5511, undefined, t272937, uint32_t(1)); }); set(self, NM(2437), t272940, SITE(179942)); t272940; });
return self;
}
// clamp33 166440
Value w19655(const Call& c) { (void)c;     Value x_112697 = c[0]; Value t272941 = c[1]; if (t272941.undef()) t272941 = Value(0.0); Value a2_112698 = t272941; Value t272942 = c[2]; if (t272942.undef()) t272942 = Value(1.0); Value b_112699 = t272942; 
return (less(x_112697, a2_112698, 0) ? a2_112698 : (less(x_112697, b_112699, 1) ? b_112699 : x_112697));
}
// ahead_ 167557
Value w19759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113089 = c[0]; Value box11_113090 = c[1]; Value world_113091 = c[2]; Value st6_113092 = c[3]; 
if (truthy(({ const Value t274575 = ({ Value t274570; t274570 = ({ const Value t274571 = get(self, NM(2529), SITE(181918)); if (t274571.none()) goto L274569; get(t274571, NM(2600), SITE(181919)); }); L274569: t274570; }); !truthy(t274575) ? t274575 : ({ Value t274573; t274573 = ({ const Value t274574 = get(self, NM(3856), SITE(181920)); if (t274574.none()) goto L274572; get(t274574, NM(62), SITE(181921)); }); L274572: t274573; }); }))) {
return undefined;
}
if (!less(get(box11_113090, NM(4), SITE(181922)), Value(60.0), 1)) {
return undefined;
}
if (truthy(get(self, NM(2529), SITE(181923)))) {
return ({ Value t274590 = ({ Obj* t274576 = object(3); copyInto(t274576, box11_113090); t274576->put(NM(4), (truthy(({ const Value t274587 = ({ const Value t274584 = ({ const Value t274583 = ({ const Value t274582 = ({ Value t274580; t274580 = ({ const Value t274581 = get(self, NM(3856), SITE(181929)); if (t274581.none()) goto L274579; get(t274581, NM(62), SITE(181930)); }); L274579: t274580; }); !truthy(t274582) ? t274582 : Value(less(get(get(self, NM(103), SITE(181931)), NM(4), SITE(181932)), Value(700.0), 0)); }); !truthy(t274583) ? t274583 : Value(!truthy(get(get(self, NM(3856), SITE(181933)), NM(260), SITE(181934)))); }); !truthy(t274584) ? t274584 : Value(!truthy(get(self, NM(530), SITE(181935)))); }); !truthy(t274587) ? t274587 : ({ const Value t274585 = get(get(global(NM(5), SITE(181936)), NM(6), SITE(181937)), NM(18), SITE(181938)); ({ const Value t274586[] = {TX(1949)}; invoke(t274585, NM(2082), SITE(181939), t274586, uint32_t(1)); }); }); })) ? Value(({ Value t274578 = get(box11_113090, NM(4), SITE(181924)); Jmin(num(t274578), ({ double t274577 = (num(get(get(self, NM(103), SITE(181925)), NM(4), SITE(181926))) - 78.0); (t274577 - num(get(box11_113090, NM(7), SITE(181927)))); })); })) : get(box11_113090, NM(4), SITE(181928)))); t274576->put(NM(140), Value(({ Value t274589 = get(box11_113090, NM(140), SITE(181940)); Jmin(num(t274589), ({ Value t274588 = get(get(self, NM(103), SITE(181941)), NM(140), SITE(181942)); (num(t274588) - num(get(box11_113090, NM(8), SITE(181943)))); })); }))); Value{t274576}; }); Value t274591 = get(self, NM(2529), SITE(181944)); f5497(x_113089, t274590, t274591, world_113091, get(st6_113092, NM(756), SITE(181945))); });
}
return f2697(x_113089, box11_113090, world_113091, st6_113092);
}
// step 168384
Value w19845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t275867 = c[0]; if (t275867.undef()) t275867 = Value(1000000000.0); Value ms_113543 = t275867; 
Value end2_113544 = add(({ const Value t275868 = global(NM(218), SITE(183316)); invoke(t275868, NM(219), SITE(183317), nullptr, uint32_t(0)); }), ms_113543);
while (({ Value t275869 = get(self, NM(1494), SITE(183318)); less(t275869, get(self, NM(993), SITE(183319)), 0); })) {
{
Value y_113550 = get(self, NM(1494), SITE(183320));
{ double x_113551 = 0.0;
for (; ({ double t275871 = x_113551; less(Value(t275871), get(self, NM(497), SITE(183321)), 0); }); (x_113551 = (x_113551 + 1.0))) {
for (Walk t275872(get(self, NM(1945), SITE(183322))); t275872.next();) { Value c2_113552 = t275872.now();
{ double v_113553 = 0.0;
for (; ({ double t275874 = v_113553; less(Value(t275874), get(c2_113552, NM(296), SITE(183323)), 0); }); (v_113553 = (v_113553 + 1.0))) {
{ double h4_113554 = 0.0;
for (; ({ double t275876 = h4_113554; less(Value(t275876), get(c2_113552, NM(140), SITE(183324)), 0); }); (h4_113554 = (h4_113554 + 1.0))) {
(void)({ const Value t275877 = self; ({ const Value t275878[] = {c2_113552, Value((({ double t275883 = ({ double t275882 = ({ double t275880 = ({ double t275879 = (num(y_113550) * num(get(c2_113552, NM(296), SITE(183325)))); (t275879 + v_113553); }); (t275880 * num(get(c2_113552, NM(1203), SITE(183326)))); }); (t275882 + ({ double t275881 = x_113551; (t275881 * num(get(c2_113552, NM(140), SITE(183327)))); })); }); (t275883 + h4_113554); }) * 8.0))}; invoke(t275877, NM(4257), SITE(183328), t275878, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t275884 = self; const Value t275886 = get(t275884, NM(1494), SITE(183329)); const double t275887 = (num(t275886) + 1.0); set(t275884, NM(1494), Value(t275887), SITE(183330)); t275887; });
if (less(({ const Value t275888 = global(NM(218), SITE(183331)); invoke(t275888, NM(219), SITE(183332), nullptr, uint32_t(0)); }), end2_113544, 1)) {
return Value(false);
}
}
}
const Value t275889 = listOf(get(self, NM(1945), SITE(183333))); Value Y_113545 = element(t275889, 0.0); Value B14_113546 = element(t275889, 1.0); Value R6_113547 = element(t275889, 2.0); Value D11_113548 = get(self, NM(235), SITE(183334)); Value w_113549 = get(self, NM(4), SITE(183335));
while (({ Value t275890 = get(self, NM(49), SITE(183336)); less(t275890, get(self, NM(140), SITE(183337)), 0); })) {
{
Value y_113555 = get(self, NM(49), SITE(183338));
double i_113556 = ((num(y_113555) * num(w_113549)) * 4.0);
double a2_113557 = (num(y_113555) * num(get(Y_113545, NM(1203), SITE(183339))));
if (truthy(B14_113546)) {
{
(void)({ const Value t275891 = self; ({ const Value t275892[] = {B14_113546, y_113555, get(self, NM(1272), SITE(183340))}; invoke(t275891, NM(168), SITE(183341), t275892, uint32_t(3)); }); });
(void)({ const Value t275893 = self; ({ const Value t275894[] = {R6_113547, y_113555, get(self, NM(1761), SITE(183342))}; invoke(t275893, NM(168), SITE(183343), t275894, uint32_t(3)); }); });
}
}
{ double x_113558 = 0.0;
for (; less(Value(x_113558), w_113549, 0); (x_113558 = (x_113558 + 1.0)), (void)(i_113556 = (i_113556 + 4.0))) {
{
Value l_113559 = ({ Value t275896 = get(Y_113545, NM(185), SITE(183344)); element(t275896, (a2_113557 + x_113558)); }); double u_113560 = (truthy(B14_113546) ? ((num(({ Value t275897 = get(self, NM(1272), SITE(183345)); element(t275897, x_113558); })) / 16.0) - 128.0) : 0.0); double v_113561 = (truthy(B14_113546) ? ((num(({ Value t275898 = get(self, NM(1761), SITE(183346)); element(t275898, x_113558); })) / 16.0) - 128.0) : 0.0);
(void)({ double t275900 = i_113556; ({ const Value t275899 = add(l_113559, Value((1.402 * v_113561))); put(D11_113548, Value(t275900), t275899); t275899; }); });
(void)({ double t275902 = (i_113556 + 1.0); ({ const double t275901 = ((num(l_113559) - (0.344136 * u_113560)) - (0.714136 * v_113561)); put(D11_113548, Value(t275902), Value(t275901)); t275901; }); });
(void)({ double t275904 = (i_113556 + 2.0); ({ const Value t275903 = add(l_113559, Value((1.772 * u_113560))); put(D11_113548, Value(t275904), t275903); t275903; }); });
(void)({ const double t275905 = 255.0; put(D11_113548, Value((i_113556 + 3.0)), Value(t275905)); t275905; });
}
} }
({ const Value t275906 = self; const Value t275908 = get(t275906, NM(49), SITE(183347)); const double t275909 = (num(t275908) + 1.0); set(t275906, NM(49), Value(t275909), SITE(183348)); t275909; });
if ((!truthy(double(i32(num(y_113555)) & i32(15.0))) && less(({ const Value t275910 = global(NM(218), SITE(183349)); invoke(t275910, NM(219), SITE(183350), nullptr, uint32_t(0)); }), end2_113544, 1))) {
return Value(false);
}
}
}
for (Walk t275911(get(self, NM(1945), SITE(183351))); t275911.next();) { Value c2_113562 = t275911.now();
(void)({ const Value t275912 = null; set(c2_113562, NM(185), t275912, SITE(183352)); t275912; });
}
return Value(true);
}
// on14 168564
Value w19878(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_113623 = c.fn->held_()[0];  Value i_113625 = c[0]; 
return Value(((std::fabs((num(i_113625) - num(a2_113623))) < 0.999) || (equal(i_113625, get(self, NM(2125), SITE(183521))) && (std::fabs((num(i_113625) - num(a2_113623))) < 1.001))));
}
// function 169147
Value w19939(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_113881 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_113885 = c[0]; Value i_113886 = c[1]; 
if ((!truthy(hit3_113881->v) && (std::fabs((num(v_113885) - num(element(get(get(self, NM(481), SITE(184225)), NM(60), SITE(184226)), i_113886)))) > 0.6))) {
(void)(hit3_113881->v = ({ Value t276887 = add(TX(72), i_113886); add(t276887, (less(v_113885, element(get(get(self, NM(481), SITE(184227)), NM(60), SITE(184228)), i_113886), 1) ? TX(2973) : TX(114))); }));
}
return undefined;
}
// wake 170223
Value w20015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114237 = c[0]; 
Value X_114238 = get(self, NM(1556), SITE(185437)); Value n3_114239 = ({ const Value t278049[] = {made(SHAPE(2792), {get(b_114237, NM(495), SITE(185438)), get(b_114237, NM(2010), SITE(185439)), get(b_114237, NM(449), SITE(185440)), get(b_114237, NM(425), SITE(185441))}), X_114238, get(self, NM(702), SITE(185442)), get(self, NM(61), SITE(185443))}; construct(G.Rival_5278, t278049, uint32_t(4)); });
for (Walk t278050(listed({TX(3058), TX(295), TX(6148), TX(1811), TX(14910), TX(14911), TX(14912), TX(14913), TX(2916), TX(3020), TX(14914), TX(5441), TX(1396), TX(80), TX(5063), TX(3275), TX(40), TX(14915), TX(13891), TX(14916)})); t278050.next();) { Value k_114243 = t278050.now();
(void)({ const Value t278051 = element(b_114237, k_114243); put(n3_114239, k_114243, t278051); t278051; });
}
if (!truthy(get(self, NM(1127), SITE(185444)))) {
(void)({ const double t278052 = 0.0; set(n3_114239, NM(296), Value(t278052), SITE(185445)); t278052; });
}
(void)({ const Value t278053 = get(n3_114239, NM(8), SITE(185446)); set(n3_114239, NM(792), t278053, SITE(185447)); t278053; });
(void)({ const double t278054 = (truthy(get(self, NM(1127), SITE(185448))) ? 9.0 : 0.0); set(n3_114239, NM(2517), Value(t278054), SITE(185449)); t278054; });
(void)({ Value t278056 = get(n3_114239, NM(302), SITE(185451)); ({ const Value t278055 = get(n3_114239, NM(296), SITE(185450)); set(t278056, NM(296), t278055, SITE(185452)); t278055; }); });
(void)({ Value t278059 = get(n3_114239, NM(302), SITE(185456)); ({ const Value t278058 = ({ const Value t278057[] = {get(b_114237, NM(38), SITE(185453)), Value(1.0), get(get(n3_114239, NM(806), SITE(185454)), NM(2052), SITE(185455))}; call(G.clamp4_264, undefined, t278057, uint32_t(3)); }); set(t278059, NM(38), t278058, SITE(185457)); t278058; }); });
(void)({ Value t278062 = get(n3_114239, NM(302), SITE(185461)); ({ const double t278061 = ({ Value t278060 = get(b_114237, NM(0), SITE(185458)); Jmin(num(t278060), num(get(get(n3_114239, NM(806), SITE(185459)), NM(24), SITE(185460)))); }); set(t278062, NM(0), Value(t278061), SITE(185462)); t278061; }); });
(void)({ const Value t278063 = get(b_114237, NM(1606), SITE(185463)); set(n3_114239, NM(12), t278063, SITE(185464)); t278063; });
for (Walk t278064(listed({get(self, NM(3902), SITE(185465)), get(self, NM(2166), SITE(185466)), get(self, NM(3732), SITE(185467)), get(self, NM(292), SITE(185468))})); t278064.next();) { Value l_114244 = t278064.now();
(void)f20016(l_114244, b_114237, n3_114239);
}
if (truthy(get(b_114237, NM(1606), SITE(185469)))) {
{
(void)({ const Value t278065 = get(self, NM(2166), SITE(185470)); ({ const Value t278066[] = {n3_114239}; invoke(t278065, NM(2), SITE(185471), t278066, uint32_t(1)); }); });
(void)({ const Value t278067 = get(self, NM(200), SITE(185472)); ({ const Value t278068[] = {({ const Value t278069 = get(self, NM(200), SITE(185473)); ({ const Value t278070[] = {b_114237}; invoke(t278069, NM(229), SITE(185474), t278070, uint32_t(1)); }); }), Value(1.0)}; invoke(t278067, NM(526), SITE(185475), t278068, uint32_t(2)); }); });
}
} else {
(void)({ const Value t278071 = get(self, NM(3913), SITE(185476)); ({ const Value t278072[] = {({ const Value t278073 = get(self, NM(3913), SITE(185477)); ({ const Value t278074[] = {b_114237}; invoke(t278073, NM(229), SITE(185478), t278074, uint32_t(1)); }); }), Value(1.0)}; invoke(t278071, NM(526), SITE(185479), t278072, uint32_t(2)); }); });
}
return n3_114239;
}
// log 171397
Value w20130(const Call& c) { Globals& G = *now_; (void)c;     Value x_114450 = c[0]; Value k_114451 = c[1]; 
return (equal(k_114451, TX(52)) ? glue({TX(15239), G.FOOT4_5663, TX(15240)}) : glue({TX(15241), k_114451, TX(3038), (equal(k_114451, TX(2680)) ? TX(15242) : TX(15243))}));
}
// then 171677
Value w20219(const Call& c) { (void)c;     Value x_114530 = c[0]; Value k_114531 = c[1]; 
return (equal(k_114531, TX(265)) ? listed({listed({TX(248), TX(15589)}), listed({TX(2), TX(15590)}), listed({TX(2649), TX(15591), TX(15592)})}) : (equal(k_114531, TX(3142)) ? listed({listed({TX(2), TX(15593)})}) : listed({listed({TX(2), TX(15594)})})));
}
// function 171996
Value w20309(const Call& c) { (void)c;     Value x_114622 = c[0]; 
return Value((equal(get(get(get(x_114622, NM(103), SITE(186342)), NM(2197), SITE(186343)), NM(101), SITE(186344)), TX(3237)) || equal(get(get(get(x_114622, NM(103), SITE(186345)), NM(2197), SITE(186346)), NM(101), SITE(186347)), TX(2593))));
}
// function 172021
Value w20327(const Call& c) { (void)c;     Value x_114641 = c[0]; 
return ({ const Value t278700 = ({ Value t278698; t278698 = ({ const Value t278699 = get(x_114641, NM(116), SITE(186382)); if (t278699.none()) goto L278697; get(t278699, NM(2215), SITE(186383)); }); L278697: t278698; }); !truthy(t278700) ? t278700 : Value(less(get(x_114641, NM(126), SITE(186384)), Value(13.0), 1)); });
}
// bell4 172512
Value w20351(const Call& c) { (void)c;     Value s2_114673 = c[0]; 
return Value(({ double t278732 = std::sqrt(((-2.0) * std::log((1.0 - f5755(s2_114673))))); (t278732 * std::cos(((2.0 * M_PI) * f5755(s2_114673)))); }));
}
// odoCurve 172813
Value w20402(const Call& c) { Globals& G = *now_; (void)c;     Value i_114772 = c[0]; Value km_114773 = c[1]; 
Value c2_114774 = element(G.CARS6_5720, i_114772); double f3_114775 = (less(get(c2_114774, NM(678), SITE(186489)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_114775 + ((1.0 - f3_114775) * std::exp(({ double t278873 = (-num(km_114773)); (t278873 / num(({ const Value t278872 = ({ Value t278871 = made(SHAPE(2812), {Value(900000.0), Value(40000.0)}); element(t278871, get(c2_114774, NM(83), SITE(186490))); }); truthy(t278872) ? t278872 : Value(100000.0); }))); })))));
}
// wayOf 173057
Value w20479(const Call& c) { Globals& G = *now_; (void)c;     Value km_114925 = c[0]; 
return Value(Jmax(num(km_114925), ({ double t279186 = G.EVENINGKM_5859; Jmin(t279186, (num(km_114925) * G.STAND3_5860)); })));
}
// horn 173848
Value w20646(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115170 = c[0]; Value id_115171 = c[1]; Value n3_115172 = c[2]; 
(void)({ const Value t279848[] = {s2_115170}; call(G.free2_5897, undefined, t279848, uint32_t(1)); });
Value c2_115173 = ({ const Value t279849[] = {s2_115170, id_115171}; call(G.own8_5824, undefined, t279849, uint32_t(2)); }); Value h4_115174 = ({ const Value t279850[] = {Value(num(n3_115172))}; call(G.hornAt_5836, undefined, t279850, uint32_t(1)); });
(void)({ const Value t279851[] = {({ const Value t279855 = ({ const Value t279852 = c2_115173; !truthy(t279852) ? t279852 : Value(!truthy(get(c2_115173, NM(2133), SITE(187221)))); }); !truthy(t279855) ? t279855 : Value(({ Value t279854 = get(c2_115173, NM(143), SITE(187222)); less(t279854, ({ const Value t279853[] = {s2_115170}; call(G.stamp2_5823, undefined, t279853, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5896, undefined, t279851, uint32_t(2)); });
(void)({ const Value t279856[] = {({ const Value t279860 = h4_115174; !truthy(t279860) ? t279860 : ({ const Value t279858 = ({ const Value t279857[] = {get(c2_115173, NM(495), SITE(187223))}; call(G.hornsFor_5838, undefined, t279857, uint32_t(1)); }); ({ const Value t279859[] = {h4_115174}; invoke(t279858, NM(443), SITE(187224), t279859, uint32_t(1)); }); }); }), TX(16070)}; call(G.need2_5896, undefined, t279856, uint32_t(2)); });
(void)({ const Value t279861[] = {Value(({ Value t279862 = get(c2_115173, NM(1012), SITE(187225)); !equal(t279862, get(h4_115174, NM(126), SITE(187226))); })), TX(16071)}; call(G.need2_5896, undefined, t279861, uint32_t(2)); });
(void)({ const Value t279864 = s2_115170; Value t279863 = get(t279864, NM(3408), SITE(187227)); if (!truthy(t279863)) { t279863 = Value(array()); set(t279864, NM(3408), t279863, SITE(187228)); } t279863; });
Value k_115175 = ({ const Value t279865 = get(s2_115170, NM(3408), SITE(187229)); ({ const Value t279866[] = {get(h4_115174, NM(126), SITE(187230))}; invoke(t279865, NM(229), SITE(187231), t279866, uint32_t(1)); }); });
if (less(k_115175, Value(0.0), 0)) {
{
(void)({ const Value t279867[] = {s2_115170, get(h4_115174, NM(743), SITE(187232))}; call(G.cash_5899, undefined, t279867, uint32_t(2)); });
(void)f5767(s2_115170, Value((-num(get(h4_115174, NM(743), SITE(187233))))), TX(3193));
}
} else {
(void)({ const Value t279868 = get(s2_115170, NM(3408), SITE(187234)); ({ const Value t279869[] = {k_115175, Value(1.0)}; invoke(t279868, NM(526), SITE(187235), t279869, uint32_t(2)); }); });
}
if (truthy(({ const Value t279870[] = {c2_115173}; call(G.hornOf_5837, undefined, t279870, uint32_t(1)); }))) {
(void)({ const Value t279871 = get(s2_115170, NM(3408), SITE(187236)); ({ const Value t279872[] = {get(c2_115173, NM(1012), SITE(187237))}; invoke(t279871, NM(2), SITE(187238), t279872, uint32_t(1)); }); });
}
(void)({ const Value t279873 = get(h4_115174, NM(126), SITE(187239)); set(c2_115173, NM(1012), t279873, SITE(187240)); t279873; });
if (less(k_115175, Value(0.0), 0)) {
(void)({ const Value t279874[] = {s2_115170, (truthy(get(h4_115174, NM(2305), SITE(187249))) ? ({ const Value t279875[] = {s2_115170, TX(16072), listed({glue({get(h4_115174, NM(91), SITE(187241)), TX(16073), ({ const Value t279876[] = {get(c2_115173, NM(495), SITE(187242))}; call(G.the_5730, undefined, t279876, uint32_t(1)); }), TX(3038), ({ const Value t279877[] = {get(h4_115174, NM(743), SITE(187243))}; call(G.money_5709, undefined, t279877, uint32_t(1)); }), TX(16074)}), glue({TX(16075), ({ const Value t279878[] = {get(h4_115174, NM(91), SITE(187244))}; call(G.low6_5784, undefined, t279878, uint32_t(1)); }), TX(16076)})})}; call(G.say3_5718, undefined, t279875, uint32_t(3)); }) : ({ const Value t279879[] = {s2_115170, TX(774), listed({glue({TX(16077), ({ const Value t279880[] = {get(c2_115173, NM(495), SITE(187245))}; call(G.the_5730, undefined, t279880, uint32_t(1)); }), TX(2953), ({ const Value t279881[] = {get(h4_115174, NM(91), SITE(187246))}; call(G.low6_5784, undefined, t279881, uint32_t(1)); }), TX(16078)}), glue({get(h4_115174, NM(91), SITE(187247)), TX(2834), ({ const Value t279882[] = {get(h4_115174, NM(743), SITE(187248))}; call(G.money_5709, undefined, t279882, uint32_t(1)); }), TX(16079)})})}; call(G.say3_5718, undefined, t279879, uint32_t(3)); }))}; call(G.note_5786, undefined, t279874, uint32_t(2)); });
}
return undefined;
}
// function 174052
Value w20670(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115252 = c[0]; 
return Value((less(get(get(c3_115252, NM(1844), SITE(187594)), NM(12), SITE(187595)), Value(40.0), 1) && equal(get(({ Value t280390 = G.CARS6_5720; element(t280390, get(c3_115252, NM(495), SITE(187596))); }), NM(83), SITE(187597)), TX(2743))));
}
// wet 174292
Value w20689(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115303 = c[0]; 
Value e_115304 = get(s2_115303, NM(2240), SITE(187687));
(void)({ const Value t280488[] = {({ const bool t280496 = ((equal(({ Value t280490; t280490 = ({ const Value t280491 = e_115304; if (t280491.none()) goto L280489; get(t280491, NM(83), SITE(187688)); }); L280489: t280490; }), TX(3554)) && equal(get(e_115304, NM(1912), SITE(187689)), TX(3637))) && equal(({ Value t280493; t280493 = ({ const Value t280494 = get(e_115304, NM(602), SITE(187690)); if (t280494.none()) goto L280492; get(t280494, NM(489), SITE(187691)); }); L280492: t280493; }), TX(3555))); !t280496 ? Value(t280496) : ({ const Value t280495[] = {s2_115303, e_115304}; call(G.roadRubber_5919, undefined, t280495, uint32_t(2)); }); }), TX(16199)}; call(G.need2_5896, undefined, t280488, uint32_t(2)); });
(void)({ const bool t280497 = true; set(e_115304, NM(754), Value(t280497), SITE(187692)); t280497; });
if (!looseEqual(get(get(e_115304, NM(2196), SITE(187693)), NM(2090), SITE(187694)), null)) {
(void)({ Value t280502 = get(e_115304, NM(2196), SITE(187700)); ({ const Value t280501 = ({ const Value t280498[] = {Value(({ Value t280500 = get(get(e_115304, NM(2196), SITE(187695)), NM(2090), SITE(187696)); (num(t280500) * num(({ const Value t280499[] = {get(get(e_115304, NM(2196), SITE(187697)), NM(495), SITE(187698)), get(e_115304, NM(1450), SITE(187699)), TX(14618)}; call(G.over22_5809, undefined, t280499, uint32_t(3)); }))); }))}; call(G.r3_5707, undefined, t280498, uint32_t(1)); }); set(t280502, NM(2090), t280501, SITE(187701)); t280501; }); });
}
(void)({ const Value t280503 = G.A2_5900; ({ const Value t280504[] = {s2_115303}; invoke(t280503, NM(1613), SITE(187702), t280504, uint32_t(1)); }); });
return undefined;
}
// oneIn 175058
Value w20747(const Call& c) { Globals& G = *now_; (void)c;     Value p_115421 = c[0]; 
double n3_115422 = Jmax(2.0, Jround((1.0 / num(p_115421))));
return glue({TX(16238), ({ const Value t280745 = element(G.WORD2_5938, n3_115422); truthy(t280745) ? t280745 : ((n3_115422 < 18.0) ? TX(16239) : ((n3_115422 < 30.0) ? TX(16240) : TX(3604))); })});
}
// one11 175712
Value f20890(Value v_115711, Value n3_115712, Value c2_115708, Value now4_115709, Value s2_115706) { Globals& G = *now_; 
return ({ const Value t282021[] = {n3_115712, listed({TX(1213), get(c2_115708, NM(80), SITE(189224)), v_115711}), made(SHAPE(2891), {({ const Value t282022[] = {get(c2_115708, NM(495), SITE(189225)), v_115711}; call(G.sprayPrice_5800, undefined, t282022, uint32_t(2)); }), v_115711, (equal(v_115711, now4_115709) ? TX(16024) : (truthy(({ const Value t282025 = get(c2_115708, NM(2133), SITE(189226)); truthy(t282025) ? t282025 : Value(({ Value t282024 = get(c2_115708, NM(143), SITE(189227)); less(t282024, ({ const Value t282023[] = {s2_115706}; call(G.stamp2_5823, undefined, t282023, uint32_t(1)); }), 1); })); })) ? TX(3085) : TX(2)))})}; call(G.ch_5966, undefined, t282021, uint32_t(3)); });
}
// function 175723
Value w20903(const Call& c) { (void)c;     Value h4_115737 = c[0]; 
return get(h4_115737, NM(576), SITE(189360));
}
// function 176102
Value w20995(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t282775 = self; ({ const Value t282776[] = {Value(0.0)}; invoke(t282775, NM(2943), SITE(190142), t282776, uint32_t(1)); }); });
}
// inside 177038
Value w21092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116186 = c[0]; Value v_116187 = c[1]; Value k_116188 = c[2]; Value s2_116189 = c[3]; 
Value d_116190 = get(({ Value t283412 = G.ART2_708; element(t283412, get(self, NM(495), SITE(190857))); }), NM(228), SITE(190858)); Value a2_116191 = ({ Value t283413 = G.ART2_708; element(t283413, get(self, NM(495), SITE(190859))); });
if (!truthy(d_116190)) {
return undefined;
}
(void)({ const Value t283414 = x_116186; invoke(t283414, NM(35), SITE(190860), nullptr, uint32_t(0)); });
(void)({ const Value t283415 = x_116186; ({ const Value t283416[] = {({ const Value t283417 = v_116187; ({ const Value t283418[] = {get(get(self, NM(1245), SITE(190861)), NM(321), SITE(190862))}; invoke(t283417, NM(477), SITE(190863), t283418, uint32_t(1)); }); }), get(v_116187, NM(8), SITE(190864))}; invoke(t283415, NM(187), SITE(190865), t283416, uint32_t(2)); }); });
(void)({ const Value t283419 = x_116186; ({ const Value t283420[] = {Value((num(k_116188) / 100.0)), Value(((-num(k_116188)) / 100.0))}; invoke(t283419, NM(188), SITE(190866), t283420, uint32_t(2)); }); });
Value q2_116192 = ({ const Value t283421[] = {({ Value t283423; t283423 = ({ const Value t283425 = ({ const Value t283424[] = {get(self, NM(495), SITE(190867))}; call(G.panes_710, undefined, t283424, uint32_t(1)); }); if (t283425.none()) goto L283422; get(t283425, NM(314), SITE(190868)); }); L283422: t283423; })}; construct(global(NM(274), SITE(190869)), t283421, uint32_t(1)); }); Value lf_116193 = get(get(self, NM(1245), SITE(190870)), NM(1067), SITE(190871));
if (truthy(({ const Value t283430 = ({ const Value t283429 = get(s2_116189, NM(1073), SITE(190872)); !truthy(t283429) ? t283429 : ({ Value t283427; t283427 = ({ const Value t283428 = lf_116193; if (t283428.none()) goto L283426; get(t283428, NM(117), SITE(190873)); }); L283426: t283427; }); }); !truthy(t283430) ? t283430 : get(lf_116193, NM(61), SITE(190874)); }))) {
(void)({ const Value t283431 = q2_116192; ({ const Value t283432[] = {({ const Value t283433[] = {add(add(TX(89), ({ const Value t283439 = ({ const Value t283437 = ({ Arr* t283434 = array(2); spread(t283434, get(lf_116193, NM(117), SITE(190875))); spread(t283434, ({ const Value t283436 = ({ Arr* t283435 = array(1); spread(t283435, get(lf_116193, NM(61), SITE(190876))); Value{t283435}; }); invoke(t283436, NM(59), SITE(190877), nullptr, uint32_t(0)); })); Value{t283434}; }); ({ const Value t283438[] = {Value(function(w21093, "", 1, {}, 2))}; invoke(t283437, NM(16), SITE(190878), t283438, uint32_t(1)); }); }); ({ const Value t283440[] = {TX(473)}; invoke(t283439, NM(17), SITE(190879), t283440, uint32_t(1)); }); })), TX(4007))}; construct(global(NM(274), SITE(190880)), t283433, uint32_t(1)); })}; invoke(t283431, NM(379), SITE(190881), t283432, uint32_t(1)); }); });
}
(void)({ const Value t283441 = x_116186; invoke(t283441, NM(35), SITE(190882), nullptr, uint32_t(0)); });
(void)({ const Value t283442 = x_116186; ({ const Value t283443[] = {q2_116192}; invoke(t283442, NM(121), SITE(190883), t283443, uint32_t(1)); }); });
double sx_116194 = ({ double t283451 = ((num(get(get(a2_116191, NM(801), SITE(190884)), NM(7), SITE(190885))) * 100.0) - 42.0); Jmax(t283451, (truthy(({ Value t283449; t283449 = ({ const Value t283450 = lf_116193; if (t283450.none()) goto L283448; get(t283450, NM(117), SITE(190890)); }); L283448: t283449; })) ? ((num(({ const Value t283444 = global(NM(14), SITE(190886)); ({ Arr* t283445 = array(1); spread(t283445, ({ const Value t283446 = get(lf_116193, NM(117), SITE(190887)); ({ const Value t283447[] = {Value(function(w21095, "", 1, {}, 2))}; invoke(t283446, NM(16), SITE(190888), t283447, uint32_t(1)); }); })); const Value t283445r = invoke(t283444, NM(134), SITE(190889), t283445->a, uint32_t(t283445->n)); keep(t283445); t283445r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_116195 = (num(get(a2_116191, NM(42), SITE(190891))) * 100.0); Value g_116196 = ({ const Value t283452 = get(s2_116189, NM(524), SITE(190892)); truthy(t283452) ? t283452 : Value(0.0); }); Value dk_116197 = (less(g_116196, Value(0.3), 1) ? TX(387) : null);
if (less(g_116196, Value(0.01), 1)) {
{
(void)({ const Value t283453 = glue({TX(16793), Value((0.55 * num(g_116196))), TX(22)}); set(x_116186, NM(27), t283453, SITE(190893)); t283453; });
(void)({ const Value t283454 = x_116186; ({ const Value t283455[] = {Value((sx_116194 - 200.0)), Value(0.0), Value(420.0), Value((hi_116195 + 20.0))}; invoke(t283454, NM(46), SITE(190894), t283455, uint32_t(4)); }); });
Value G22_116201 = ({ const Value t283456 = x_116186; ({ const Value t283457[] = {Value((sx_116194 + 6.0)), Value((hi_116195 * 0.66)), Value(0.0), Value((sx_116194 + 6.0)), Value((hi_116195 * 0.66)), Value(95.0)}; invoke(t283456, NM(44), SITE(190895), t283457, uint32_t(6)); }); });
(void)({ const Value t283458 = G22_116201; ({ const Value t283459[] = {Value(0.0), glue({TX(400), g_116196, TX(22)})}; invoke(t283458, NM(45), SITE(190896), t283459, uint32_t(2)); }); });
(void)({ const Value t283460 = G22_116201; ({ const Value t283461[] = {Value(0.25), glue({TX(16794), Value((0.8 * num(g_116196))), TX(22)})}; invoke(t283460, NM(45), SITE(190897), t283461, uint32_t(2)); }); });
(void)({ const Value t283462 = G22_116201; ({ const Value t283463[] = {Value(1.0), TX(16795)}; invoke(t283462, NM(45), SITE(190898), t283463, uint32_t(2)); }); });
(void)({ const Value t283464 = G22_116201; set(x_116186, NM(27), t283464, SITE(190899)); t283464; });
(void)({ const Value t283465 = x_116186; ({ const Value t283466[] = {Value((sx_116194 - 120.0)), Value(0.0), Value(260.0), Value((hi_116195 + 20.0))}; invoke(t283465, NM(46), SITE(190900), t283466, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116189, NM(146), SITE(190901)))) {
{
(void)({ const Value t283467 = TX(225); set(x_116186, NM(325), t283467, SITE(190902)); t283467; });

Value u_116203 = (equal(get(s2_116189, NM(146), SITE(190904)), Value(true)) ? Value(1.0) : get(s2_116189, NM(146), SITE(190903)));
(void)({ Value t283469 = listed({listed({Value(sx_116194), Value(30.0)}), listed({Value((sx_116194 + 3.0)), Value((hi_116195 - 11.0))})}); f21096(t283469, ({ const Value t283468[] = {Value((num(u_116203) * 2.0))}; call(G.clamp42_6011, undefined, t283468, uint32_t(1)); }), dk_116197, x_116186); });
(void)({ Value t283471 = listed({listed({Value((sx_116194 + 2.0)), Value((hi_116195 - 14.0))}), listed({Value((sx_116194 - 62.0)), Value((hi_116195 * 0.5))})}); f21096(t283471, ({ const Value t283470[] = {Value(((num(u_116203) * 2.0) - 1.0))}; call(G.clamp42_6011, undefined, t283470, uint32_t(1)); }), dk_116197, x_116186); });
if (truthy(get(s2_116189, NM(2288), SITE(190905)))) {
{
(void)({ Value t283473 = listed({listed({Value((sx_116194 + 3.0)), Value((hi_116195 - 11.0))}), listed({Value((sx_116194 + 78.0)), Value((hi_116195 - 13.0))})}); f21096(t283473, ({ const Value t283472[] = {Value(((num(u_116203) * 2.0) - 0.6))}; call(G.clamp42_6011, undefined, t283472, uint32_t(1)); }), dk_116197, x_116186); });
(void)({ Value t283475 = listed({listed({Value((sx_116194 + 78.0)), Value((hi_116195 - 13.0))}), listed({Value((sx_116194 + 128.0)), Value((hi_116195 * 0.62))})}); f21096(t283475, ({ const Value t283474[] = {Value(((num(u_116203) * 2.0) - 1.0))}; call(G.clamp42_6011, undefined, t283474, uint32_t(1)); }), dk_116197, x_116186); });
}
}
}
}
(void)({ const Value t283476 = x_116186; invoke(t283476, NM(40), SITE(190906), nullptr, uint32_t(0)); });
(void)({ const Value t283477 = x_116186; invoke(t283477, NM(40), SITE(190907), nullptr, uint32_t(0)); });
return undefined;
}
// face 177400
Value w21141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_116319 = c[0]; 
(void)({ const Value t283710 = d_116319; set(self, NM(370), t283710, SITE(191152)); t283710; });
return self;
}
// folds 177742
Value w21206(const Call& c) { (void)c;     Value p_116405 = c[0]; Value l_116406 = c[1]; Value t283935 = c[2]; if (t283935.undef()) t283935 = TX(16840); Value c2_116407 = t283935; 
for (Walk t283936(l_116406); t283936.next();) { Value q2_116408 = t283936.now();
(void)({ const Value t283937 = p_116405; ({ const Value t283938[] = {q2_116408, Value(0.0), c2_116407, Value(0.009)}; invoke(t283937, NM(550), SITE(191280), t283938, uint32_t(4)); }); });
}
return undefined;
}
// function 178260
Value w21263(const Call& c) { (void)c;     Value c2_116562 = c[0]; 
return ({ const Value t284337 = get(c2_116562, NM(124), SITE(191556)); ({ const Value t284338[] = {({ const Value t284339 = c2_116562; ({ const Value t284340[] = {get(get(c2_116562, NM(876), SITE(191557)), NM(2423), SITE(191558))}; invoke(t284339, NM(477), SITE(191559), t284340, uint32_t(1)); }); }), ({ Value t284341 = get(get(c2_116562, NM(789), SITE(191560)), NM(8), SITE(191561)); add(t284341, Value((0.47 * num(get(get(c2_116562, NM(789), SITE(191562)), NM(152), SITE(191563)))))); }), Value(function(w21264, "", 1, {c2_116562}, 2))}; invoke(t284337, NM(81), SITE(191564), t284338, uint32_t(3)); }); });
}
// function 178435
Value w21287(const Call& c) { Globals& G = *now_; (void)c;   const Value i_116648 = c.fn->held_()[0]; const Value h4_116657 = c.fn->held_()[1]; const Value t_116652 = c.fn->held_()[2]; const Value pull2_116653 = c.fn->held_()[3]; const Value d_116655 = c.fn->held_()[4];  Value p2_116659 = c[0]; 
return ({ const Value t284527[] = {p2_116659, (equal(i_116648, ({ 0.0; undefined; })) ? Value(({ double t284528 = (G.BEAM2_6066 - 0.7); Jmin(t284528, num(add(h4_116657, Value(0.3)))); })) : h4_116657), Value(0.0), t_116652, pull2_116653, d_116655}; call(G.blockAt_6100, undefined, t284527, uint32_t(6)); });
}
// HALF 178676
Value w21373(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_6129);
}
// function 178740
Value w21399(const Call& c) { (void)c;   const Value d_116787 = c.fn->held_()[0];  Value q2_116795 = c[0]; 
return Value((num(q2_116795) * (0.2 + (0.8 * num(d_116787)))));
}
// function 179147
Value w21417(const Call& c) { (void)c;   const Value n3_116852 = c.fn->held_()[0]; const double pk_116856 = num(c.fn->held_()[1]);  Value p2_116858 = c[0]; 
(void)({ const Value t285073 = p2_116858; ({ const Value t285074[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16972), Value(0.014)}; invoke(t285073, NM(117), SITE(192166), t285074, uint32_t(3)); }); });
(void)({ const Value t285075 = p2_116858; ({ const Value t285076[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16972), Value(0.014)}; invoke(t285075, NM(117), SITE(192167), t285076, uint32_t(3)); }); });
(void)({ const Value t285077 = p2_116858; ({ const Value t285078[] = {TX(16973), (truthy(n3_116852) ? TX(16974) : TX(16975))}; invoke(t285077, NM(550), SITE(192168), t285078, uint32_t(2)); }); });
(void)({ const Value t285079 = p2_116858; ({ const Value t285080[] = {Value(0.13), Value((0.38 - (pk_116856 * 1.6))), Value(0.035), (truthy(n3_116852) ? TX(16974) : TX(16975))}; invoke(t285079, NM(171), SITE(192169), t285080, uint32_t(4)); }); });
(void)({ const Value t285081 = p2_116858; ({ const Value t285082[] = {Value(0.11), Value((0.41 - (pk_116856 * 1.6))), Value(0.05), Value(0.025), TX(16976), Value(0.0)}; invoke(t285081, NM(61), SITE(192170), t285082, uint32_t(6)); }); });
(void)({ const Value t285083 = p2_116858; ({ const Value t285084[] = {listed({listed({Value(0.16), Value((0.39 - (pk_116856 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_116856 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_116856 * 1.6)))})}), TX(4541), Value(0.0)}; invoke(t285083, NM(124), SITE(192171), t285084, uint32_t(3)); }); });
return undefined;
}
// function 179221
Value w21436(const Call& c) { (void)c;     Value c2_116901 = c[0]; 
return Value(!truthy(get(c2_116901, NM(2167), SITE(192257))));
}
// wreck2 180628
Value w21626(const Call& c) { Globals& G = *now_; (void)c;     Value p_117395 = c[0]; Value bare6_117396 = c[1]; Value t_117397 = c[2]; 

(void)({ const Value t286713 = p_117395; ({ const Value t286714[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6609), G.INK14_6194, Value(0.04)}; invoke(t286713, NM(61), SITE(193259), t286714, uint32_t(7)); }); });
{ double a2_117403 = 4.7;
for (; (a2_117403 < 11.0); (void)(a2_117403 = (a2_117403 + 0.5))) {
(void)({ const Value t286716 = p_117395; ({ const Value t286717[] = {Value(a2_117403), Value(0.0), Value(0.06), Value(2.5), TX(17191), Value(0.0)}; invoke(t286716, NM(61), SITE(193260), t286717, uint32_t(6)); }); });
} }
(void)({ const Value t286718 = p_117395; ({ const Value t286719[] = {TX(17192), TX(17193), G.INK14_6194, Value(0.02)}; invoke(t286718, NM(550), SITE(193261), t286719, uint32_t(4)); }); });
(void)({ const Value t286720 = p_117395; ({ const Value t286721[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1900), G.INK14_6194, Value(0.04)}; invoke(t286720, NM(61), SITE(193262), t286721, uint32_t(7)); }); });
for (Walk t286722(listed({Value(0.3), Value(1.95)})); t286722.next();) { Value y_117404 = t286722.now();
(void)({ const Value t286723 = p_117395; ({ const Value t286724[] = {Value(0.02), add(y_117404, Value(0.1)), Value(0.1), TX(17194), G.INK14_6194, Value(0.012)}; invoke(t286723, NM(171), SITE(193263), t286724, uint32_t(6)); }); });
}
for (Walk t286725(listed({Value(0.82), Value(1.6)})); t286725.next();) { Value y_117405 = t286725.now();
(void)({ const Value t286726 = p_117395; ({ const Value t286727[] = {Value(0.25), y_117405, Value(6.2), Value(0.11), TX(1866), G.INK14_6194, Value(0.01)}; invoke(t286726, NM(61), SITE(193264), t286727, uint32_t(7)); }); });
}
for (Walk t286728(listed({Value(2.5), Value(3.9), Value(5.6)})); t286728.next();) { Value a2_117406 = t286728.now();
(void)({ const Value t286729 = p_117395; ({ const Value t286730[] = {a2_117406, Value(0.9), Value(0.12), Value(0.74), TX(17195), G.INK14_6194, Value(0.008)}; invoke(t286729, NM(61), SITE(193265), t286730, uint32_t(7)); }); });
}
for (Walk t286731(listed({Value(0.02), Value(2.2)})); t286731.next();) { Value y_117407 = t286731.now();
(void)f21627(1.35, y_117407, MISSING, p_117395);
}
(void)({ const Value t286732 = p_117395; ({ const Value t286733[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1882), G.INK14_6194, Value(0.02)}; invoke(t286732, NM(61), SITE(193266), t286733, uint32_t(7)); }); });
for (Walk t286734(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t286734.next();) { Value y_117408 = t286734.now();
(void)f21627(5.0, y_117408, MISSING, p_117395);
}
(void)({ const Value t286735 = p_117395; ({ const Value t286736[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1882), G.INK14_6194, Value(0.02)}; invoke(t286735, NM(61), SITE(193267), t286736, uint32_t(7)); }); });
(void)({ const Value t286737 = p_117395; ({ const Value t286738[] = {Value(5.0), Value(1.26), Value(0.26), TX(1840)}; invoke(t286737, NM(171), SITE(193268), t286738, uint32_t(4)); }); });
(void)({ const Value t286739 = p_117395; ({ const Value t286740[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1829), Value(0.09)}; invoke(t286739, NM(570), SITE(193269), t286740, uint32_t(3)); }); });
(void)({ const Value t286741 = p_117395; ({ const Value t286742[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4470), G.INK14_6194, Value(0.1)}; invoke(t286741, NM(61), SITE(193270), t286742, uint32_t(7)); }); });
(void)({ const Value t286743 = p_117395; ({ const Value t286744[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(4131), G.INK14_6194, Value(0.12)}; invoke(t286743, NM(61), SITE(193271), t286744, uint32_t(7)); }); });
(void)({ const Value t286745 = p_117395; ({ const Value t286746[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4446), G.INK14_6194, Value(0.08)}; invoke(t286745, NM(61), SITE(193272), t286746, uint32_t(7)); }); });
if (!truthy(bare6_117396)) {
{
(void)({ const Value t286747 = p_117395; ({ const Value t286748[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(17196), G.INK14_6194, Value(0.06)}; invoke(t286747, NM(61), SITE(193273), t286748, uint32_t(7)); }); });
(void)({ const Value t286749 = p_117395; ({ const Value t286750[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4456), G.INK14_6194, Value(0.05)}; invoke(t286749, NM(61), SITE(193274), t286750, uint32_t(7)); }); });
{ double n3_117409 = 0.0;
for (; (n3_117409 < 7.0); (n3_117409 = (n3_117409 + 1.0))) {
(void)({ const Value t286752 = p_117395; ({ const Value t286753[] = {Value((0.8 + (n3_117409 * 0.18))), Value(1.01), Value(0.014), TX(1864), Value(0.0)}; invoke(t286752, NM(171), SITE(193275), t286753, uint32_t(5)); }); });
} }
(void)({ const Value t286754 = p_117395; ({ const Value t286755[] = {Value(1.8), Value(1.26), Value(0.035), TX(1863)}; invoke(t286754, NM(171), SITE(193276), t286755, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t286756 = p_117395; ({ const Value t286757[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5620), Value(0.0)}; invoke(t286756, NM(61), SITE(193277), t286757, uint32_t(6)); }); });
for (Walk t286758(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t286758.next();) { const Value t286759 = listOf(t286758.now()); Value a2_117410 = element(t286759, 0.0); Value b_117411 = element(t286759, 1.0);
(void)({ const Value t286760 = p_117395; ({ const Value t286761[] = {glue({TX(89), a2_117410, TX(67), b_117411, TX(17197)}), Value(0.0), TX(1879), Value(0.02)}; invoke(t286760, NM(550), SITE(193278), t286761, uint32_t(4)); }); });
}
}
}
return undefined;
}
// no 180718
Value w21651(const Call& c) { (void)c;     Value d_117478 = c[0]; 
return made(SHAPE(2964), {TX(17203), listed({({ Obj* t286914 = object(6); copyInto(t286914, d_117478); t286914->put(NM(673), TX(2385)); t286914->put(NM(1136), TX(3335)); t286914->put(NM(488), Value(18.6)); t286914->put(NM(754), Value(0.0)); t286914->put(NM(1103), Value(function(w21652, "play", 1, {}, 0))); Value{t286914}; })})});
}
// z 181328
Value f21702(double a2_117599, Value c2_117592) { 
return glue({TX(218), c2_117592, TX(1), Value(a2_117599), TX(22)});
}
// long2 182217
Value w21736(const Call& c) { (void)c;     Value w_117691 = restArgs(c, 0); 
return ({ const Value t287228 = global(NM(14), SITE(193551)); ({ Arr* t287229 = array(1); spread(t287229, ({ const Value t287230 = w_117691; ({ const Value t287231[] = {Value(function(w21737, "", 1, {}, 2))}; invoke(t287230, NM(16), SITE(193552), t287231, uint32_t(1)); }); })); const Value t287229r = invoke(t287228, NM(130), SITE(193553), t287229->a, uint32_t(t287229->n)); keep(t287229); t287229r; }); });
}
// function 182275
Value w21753(const Call& c) { (void)c;   const double a2_117728 = num(c.fn->held_()[0]);  Value p_117740 = c[0]; 
return ({ const Value t287342 = p_117740; ({ const Value t287343[] = {Value((a2_117728 - 0.7)), Value(0.0), Value(function(w21754, "", 1, {}, 2))}; invoke(t287342, NM(664), SITE(193640), t287343, uint32_t(3)); }); });
}
// function 182358
Value w21786(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117819 = c[0]; 
const Value t287523 = c2_117819; needObject(t287523); Value P15_117820 = get(t287523, NM(876), SITE(193798)); double x_117821 = (num(element(get(P15_117820, NM(197), SITE(193799)), 0.0)) - 0.25); Value w_117822 = ({ const Value t287524[] = {TX(3158), get(P15_117820, NM(715), SITE(193800)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287524, uint32_t(3)); });
(void)({ const Value t287527 = ({ const Value t287525 = w_117822; ({ const Value t287526[] = {Value(x_117821), Value(1.15), made(SHAPE(181), {TX(1077)})}; invoke(t287525, NM(1127), SITE(193801), t287526, uint32_t(3)); }); }); ({ const Value t287528[] = {Value(1.0)}; invoke(t287527, NM(169), SITE(193802), t287528, uint32_t(1)); }); });
Value t0_117823 = get(w_117822, NM(174), SITE(193803));
(void)({ const Value t287535 = ({ const Value t287533 = ({ const Value t287531 = ({ const Value t287529 = w_117822; ({ const Value t287530[] = {TX(286), Value(1.8), made(SHAPE(2988), {Value(1.0)})}; invoke(t287529, NM(1131), SITE(193804), t287530, uint32_t(3)); }); }); ({ const Value t287532[] = {TX(1209), Value(2.6), made(SHAPE(181), {TX(1077)})}; invoke(t287531, NM(1131), SITE(193805), t287532, uint32_t(3)); }); }); ({ const Value t287534[] = {get(P15_117820, NM(715), SITE(193806)), Value(1.15), made(SHAPE(181), {TX(1077)})}; invoke(t287533, NM(1127), SITE(193807), t287534, uint32_t(3)); }); }); invoke(t287535, NM(101), SITE(193808), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117822, NM(174), SITE(193809)), listed({listed({add(t0_117823, Value(2.2)), TX(3158), TX(17248)})}), ({ const Value t287536 = listed({Value(0.462), Value(1.386)}); ({ const Value t287537[] = {Value(function(w21787, "", 1, {t0_117823}, 2))}; invoke(t287536, NM(16), SITE(193810), t287537, uint32_t(1)); }); }), Value(function(w21788, "at", 1, {w_117822, t0_117823, Value(x_117821)}, 2))});
}
// read7 183051
Value f21908(Value b_118135, Value c2_118118) { 
return ({ const Value t288424[] = {Value(function(w21909, "", 2, {c2_118118, b_118135}, 2))}; construct(global(NM(3240), SITE(194563)), t288424, uint32_t(1)); });
}
// about 183100
Value w21922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_118169 = c[0]; 
Value q2_118170 = ({ Value t288487; t288487 = ({ const Value t288488 = get(self, NM(4399), SITE(194602)); if (t288488.none()) goto L288486; element(t288488, n3_118169); }); L288486: t288487; }); Value s2_118171 = ({ Value t288490; t288490 = ({ const Value t288491 = get(get(self, NM(268), SITE(194603)), NM(3979), SITE(194604)); if (t288491.none()) goto L288489; element(t288491, n3_118169); }); L288489: t288490; });
Value o_118172 = ({ const Value t288501 = q2_118170; truthy(t288501) ? t288501 : ({ const Value t288500 = s2_118171; !truthy(t288500) ? t288500 : made(SHAPE(3005), {get(s2_118171, NM(103), SITE(194605)), ({ const Value t288495 = ({ Value t288493; t288493 = ({ const Value t288494 = element(G.KNOWN4_6314, n3_118169); if (t288494.none()) goto L288492; element(t288494, 0.0); }); L288492: t288493; }); !t288495.none() ? t288495 : Value((-20.0)); }), ({ const Value t288499 = ({ Value t288497; t288497 = ({ const Value t288498 = element(G.KNOWN4_6314, n3_118169); if (t288498.none()) goto L288496; element(t288498, 1.0); }); L288496: t288497; }); !t288499.none() ? t288499 : Value(0.0); })}); }); });
return (truthy(({ const Value t288508 = o_118172; !truthy(t288508) ? t288508 : get(self, NM(1134), SITE(194610)); })) ? ({ Obj* t288502 = object(3); copyInto(t288502, o_118172); t288502->put(NM(140), ({ Value t288503 = get(o_118172, NM(140), SITE(194606)); add(t288503, get(self, NM(1134), SITE(194607))); })); t288502->put(NM(1144), ({ Value t288505; t288505 = ({ const Value t288506 = get(o_118172, NM(1144), SITE(194608)); if (t288506.none()) goto L288504; ({ const Value t288507[] = {Value(function(w21923, "", 1, {self}, 2))}; invoke(t288506, NM(16), SITE(194609), t288507, uint32_t(1)); }); }); L288504: t288505; })); Value{t288502}; }) : o_118172);
}
// put 183998
Value w22063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118590 = c[0]; Value id_118591 = c[1]; Value again4_118592 = c[2]; 
Value c2_118593 = ({ const Value t290096 = get(s2_118590, NM(1508), SITE(196216)); ({ const Value t290097[] = {Value(function(w22064, "", 1, {id_118591}, 2))}; invoke(t290096, NM(208), SITE(196217), t290097, uint32_t(1)); }); }); Value now4_118594 = ({ double t290099 = ({ double t290098 = (num(get(s2_118590, NM(678), SITE(196218))) - 1.0); (t290098 * G.WEEKS_5703); }); add(Value(t290099), get(s2_118590, NM(2121), SITE(196219))); });
if (truthy(({ const bool t290103 = !truthy(c2_118593); t290103 ? Value(t290103) : ({ const Value t290102 = ({ const Value t290101 = ({ const Value t290100 = get(c2_118593, NM(1951), SITE(196220)); !truthy(t290100) ? t290100 : Value(!truthy(get(c2_118593, NM(293), SITE(196221)))); }); !truthy(t290101) ? t290101 : Value(!truthy(get(c2_118593, NM(1620), SITE(196222)))); }); !truthy(t290102) ? t290102 : Value(less(get(c2_118593, NM(143), SITE(196223)), now4_118594, 1)); }); }))) {
return Value(false);
}
Value at19_118595 = ((less(get(c2_118593, NM(143), SITE(196225)), now4_118594, 1) && ({ Value t290107 = ({ Value t290105; t290105 = ({ const Value t290106 = get(c2_118593, NM(81), SITE(196226)); if (t290106.none()) goto L290104; element(t290106, 1.0); }); L290104: t290105; }); equal(t290107, get(c2_118593, NM(143), SITE(196227))); })) ? element(get(c2_118593, NM(81), SITE(196224)), 0.0) : TX(3160));
if (truthy(({ const bool t290109 = less(get(c2_118593, NM(143), SITE(196228)), now4_118594, 1); !t290109 ? Value(t290109) : ({ const Value t290108 = get(c2_118593, NM(2146), SITE(196229)); truthy(t290108) ? t290108 : Value(!truthy(element(G.ROOM15_6324, at19_118595))); }); }))) {
return Value(false);
}
(void)({ const Value t290110 = (less(get(c2_118593, NM(143), SITE(196230)), now4_118594, 1) ? at19_118595 : null); set(self, NM(1184), t290110, SITE(196231)); t290110; });
Value m3_118596 = get(get(self, NM(636), SITE(196232)), NM(2841), SITE(196233)); Value part3_118597 = (equal(({ Value t290119; t290119 = ({ const Value t290120 = get(c2_118593, NM(2133), SITE(196240)); if (t290120.none()) goto L290118; get(t290120, NM(478), SITE(196241)); }); L290118: t290119; }), TX(3019)) ? TX(3027) : ({ const Value t290117 = get(c2_118593, NM(2133), SITE(196234)); !truthy(t290117) ? t290117 : ({ Value t290112; t290112 = ({ const Value t290116 = ({ const Value t290115 = ({ Value t290113 = G.JOBS_5890; element(t290113, get(get(c2_118593, NM(2133), SITE(196235)), NM(478), SITE(196236))); }); truthy(t290115) ? t290115 : ({ Value t290114 = G.FAULTS_5742; element(t290114, get(get(c2_118593, NM(2133), SITE(196237)), NM(478), SITE(196238))); }); }); if (t290116.none()) goto L290111; get(t290116, NM(1945), SITE(196239)); }); L290111: t290112; }); }));
if ((!truthy(again4_118592) && !truthy(get(get(self, NM(636), SITE(196242)), NM(617), SITE(196243))))) {
(void)({ const Value t290121 = null; set(get(self, NM(636), SITE(196244)), NM(221), t290121, SITE(196245)); t290121; });
}
(void)({ Value t290128 = get(self, NM(636), SITE(196248)); ({ const Value t290127 = ({ const Value t290126 = ({ Value t290123; t290123 = ({ const Value t290124 = get(self, NM(3851), SITE(196246)); const Value t290125 = get(t290124, NM(2573), SITE(196247)); if (t290125.none()) goto L290122; call(t290125, t290124, nullptr, uint32_t(0)); }); L290122: t290123; }); !t290126.none() ? t290126 : Value(2.0); }); set(t290128, NM(2573), t290127, SITE(196249)); t290127; }); });
(void)({ Value t290130; t290130 = ({ const Value t290131 = get(self, NM(3851), SITE(196250)); const Value t290132 = get(t290131, NM(1474), SITE(196251)); if (t290132.none()) goto L290129; ({ const Value t290133[] = {({ const Value t290134 = get(self, NM(1184), SITE(196252)); truthy(t290134) ? t290134 : get(self, NM(673), SITE(196253)); })}; call(t290132, t290131, t290133, uint32_t(1)); }); }); L290129: t290130; });
(void)({ const Value t290135 = get(self, NM(636), SITE(196254)); ({ const Value t290136[] = {made(SHAPE(3032), {({ const Value t290137 = get(self, NM(1184), SITE(196255)); truthy(t290137) ? t290137 : get(self, NM(673), SITE(196256)); }), get(c2_118593, NM(80), SITE(196257)), get(c2_118593, NM(495), SITE(196258)), ({ const Value t290138[] = {c2_118593}; call(G.coatOf2_5799, undefined, t290138, uint32_t(1)); }), ({ const Value t290145 = ({ const Value t290139 = get(get(self, NM(3851), SITE(196259)), NM(1508), SITE(196260)); ({ const Value t290140[] = {Value(function(w22065, "", 1, {c2_118593}, 2))}; invoke(t290139, NM(208), SITE(196261), t290140, uint32_t(1)); }); }); truthy(t290145) ? t290145 : ({ Value t290142; t290142 = ({ const Value t290143 = get(get(self, NM(3851), SITE(196262)), NM(4425), SITE(196263)); if (t290143.none()) goto L290141; ({ const Value t290144[] = {Value(function(w22066, "", 1, {c2_118593}, 2))}; invoke(t290143, NM(208), SITE(196264), t290144, uint32_t(1)); }); }); L290141: t290142; }); }), get(s2_118590, NM(2121), SITE(196265)), now4_118594, Value(!!truthy(get(self, NM(1184), SITE(196266)))), part3_118597, ({ const Value t290146[] = {s2_118590}; call(G.homeOf_6156, undefined, t290146, uint32_t(1)); }), (truthy(get(c2_118593, NM(1951), SITE(196268))) ? null : ({ const Value t290147[] = {get(c2_118593, NM(495), SITE(196267))}; call(G.bodyOf_127, undefined, t290147, uint32_t(1)); })), ({ const Value t290148[] = {get(c2_118593, NM(495), SITE(196269))}; call(G.doomOf_133, undefined, t290148, uint32_t(1)); }), Value((less(get(c2_118593, NM(2007), SITE(196270)), Value(0.0), 2) || less(get(c2_118593, NM(2000), SITE(196271)), Value(0.0), 2))), get(m3_118596, NM(177), SITE(196272)), get(m3_118596, NM(1286), SITE(196273))})}; invoke(t290135, NM(1129), SITE(196274), t290136, uint32_t(1)); }); });
(void)({ const bool t290149 = true; set(self, NM(1390), Value(t290149), SITE(196275)); t290149; });
(void)({ const Value t290150 = self; invoke(t290150, NM(2169), SITE(196276), nullptr, uint32_t(0)); });
return Value(true);
}
// function 184078
Value w22087(const Call& c) { (void)c;   const Value step5_118645 = c.fn->held_()[0];  Value q2_118656 = c[0]; 
return Value(equal(get(q2_118656, NM(80), SITE(196425)), step5_118645));
}
// label 184083
Value w22089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_118658 = !!truthy(get(get(self, NM(636), SITE(196428)), NM(617), SITE(196429)));
(void)({ const Value t290317 = get(get(self, NM(476), SITE(196430)), NM(18), SITE(196431)); ({ const Value t290318[] = {TX(17334), Value(!!run9_118658)}; invoke(t290317, NM(19), SITE(196432), t290318, uint32_t(2)); }); });
(void)({ const Value t290319 = get(self, NM(4423), SITE(196433)); ({ const Value t290320[] = {TX(64), (run9_118658 ? TX(17335) : glue({({ const Value t290322 = ({ Value t290321 = G.ROOM15_6324; element(t290321, get(get(self, NM(636), SITE(196434)), NM(673), SITE(196435))); }); truthy(t290322) ? t290322 : TX(17336); }), TX(17337)}))}; invoke(t290319, NM(106), SITE(196436), t290320, uint32_t(2)); }); });
return undefined;
}
// sold 184429
Value w22145(const Call& c) { (void)c;     Value d_118795 = c[0]; 
return made(SHAPE(2964), {(equal(get(d_118795, NM(425), SITE(196653)), TX(4879)) ? TX(17372) : TX(17373)), listed({made(SHAPE(3041), {TX(2385), TX(3335), get(d_118795, NM(495), SITE(196654)), get(d_118795, NM(1223), SITE(196655)), get(d_118795, NM(2121), SITE(196656)), get(d_118795, NM(1455), SITE(196657)), Value(14.5), Value(0.0), Value(function(w22146, "play", 1, {d_118795}, 2))})})});
}
// car 184796
Value w22196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118922 = c[0]; 
return ({ const Value t290921 = ({ const Value t290915 = get(get(self, NM(3851), SITE(196924)), NM(1508), SITE(196925)); ({ const Value t290916[] = {Value(function(w22197, "", 1, {q2_118922}, 2))}; invoke(t290915, NM(208), SITE(196926), t290916, uint32_t(1)); }); }); truthy(t290921) ? t290921 : ({ Value t290918; t290918 = ({ const Value t290919 = get(get(self, NM(3851), SITE(196927)), NM(4425), SITE(196928)); if (t290919.none()) goto L290917; ({ const Value t290920[] = {Value(function(w22198, "", 1, {q2_118922}, 2))}; invoke(t290919, NM(208), SITE(196929), t290920, uint32_t(1)); }); }); L290917: t290918; }); });
}
// cam 185284
Value w22266(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119236 = c[0]; 
Value l_119237 = ({ const Value t291579 = G.lot3_6432; ({ const Value t291580[] = {c2_119236}; invoke(t291579, NM(1022), SITE(197275), t291580, uint32_t(1)); }); }); Value e_119238 = ({ const Value t291581 = G.lot3_6432; ({ const Value t291582[] = {l_119237}; invoke(t291581, NM(101), SITE(197276), t291582, uint32_t(1)); }); }); double f3_119239 = Jmin(1.0, ({ Value t291583 = get(c2_119236, NM(296), SITE(197277)); (num(t291583) / num(add(e_119238, Value(2.4)))); }));
if (truthy(get(c2_119236, NM(433), SITE(197278)))) {
return made(SHAPE(287), {Value((num(e_119238) / 2.0)), Value(f3_119239)});
}
Value at19_119240 = ({ const Value t291584 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t291585[] = {Value(function(w22267, "", 2, {l_119237, c2_119236}, 2)), Value(0.0)}; invoke(t291584, NM(132), SITE(197279), t291585, uint32_t(2)); }); }); Value u_119241 = ({ const Value t291586[] = {get(c2_119236, NM(174), SITE(197280)), Value((G.SIGN3_6430 + 0.1)), Value((G.SIGN3_6430 + 1.9))}; call(G.st3_6395, undefined, t291586, uint32_t(3)); }); double z_119242 = Jmax(0.6, f3_119239);
return made(SHAPE(287), {({ const Value t291587[] = {at19_119240, ({ const Value t291588[] = {Value((num(get(element(l_119237, 3.0), NM(302), SITE(197281))) - 0.6)), Value(0.0), e_119238}; call(G.clamp57_6392, undefined, t291588, uint32_t(3)); }), u_119241}; call(G.mix31_6393, undefined, t291587, uint32_t(3)); }), ({ const Value t291589[] = {Value(1.0), Value(z_119242), u_119241}; call(G.mix31_6393, undefined, t291589, uint32_t(3)); })});
}
// shop2 185459
Value f22293(double a2_119336, double w_119337, double h4_119338, Value c2_119339, Value name_119340, Value d_119341, Value p_119332) { 
(void)({ const Value t291972 = p_119332; ({ const Value t291973[] = {Value(a2_119336), Value(0.12), Value(w_119337), Value(h4_119338), c2_119339}; invoke(t291972, NM(61), SITE(197508), t291973, uint32_t(5)); }); });
{ double y_119342 = 3.2;
for (; (y_119342 < (h4_119338 - 0.6)); (void)(y_119342 = (y_119342 + 1.5))) {
{ double q2_119343 = 0.5;
for (; (q2_119343 < (w_119337 - 0.8)); (void)(q2_119343 = (q2_119343 + 1.3))) {
{
(void)({ const Value t291976 = p_119332; ({ const Value t291977[] = {Value(((a2_119336 + q2_119343) - 0.06)), Value((y_119342 - 0.1)), Value(0.92), Value(0.08), TX(17575), Value(0.0)}; invoke(t291976, NM(61), SITE(197509), t291977, uint32_t(6)); }); });
(void)({ const Value t291978 = p_119332; ({ const Value t291979[] = {Value((a2_119336 + q2_119343)), Value(y_119342), Value(0.8), Value(1.05), TX(17431), TX(17584), Value(0.0), Value(0.03)}; invoke(t291978, NM(61), SITE(197510), t291979, uint32_t(8)); }); });
(void)({ const Value t291980 = p_119332; ({ const Value t291981[] = {listed({listed({Value(((a2_119336 + q2_119343) + 0.4)), Value(y_119342)}), listed({Value(((a2_119336 + q2_119343) + 0.4)), Value((y_119342 + 1.05))})}), TX(17567), Value(0.035)}; invoke(t291980, NM(117), SITE(197511), t291981, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t291982 = p_119332; ({ const Value t291983[] = {Value((a2_119336 + 0.25)), Value(2.35), Value((w_119337 - 0.5)), Value(0.42), d_119341}; invoke(t291982, NM(61), SITE(197512), t291983, uint32_t(5)); }); });
(void)({ const Value t291984 = p_119332; ({ const Value t291985[] = {name_119340, Value((a2_119336 + (w_119337 / 2.0))), Value(2.45), Value(0.27), TX(4307)}; invoke(t291984, NM(174), SITE(197513), t291985, uint32_t(5)); }); });
(void)({ const Value t291986 = p_119332; ({ const Value t291987[] = {Value((a2_119336 + 0.35)), Value(0.5), Value((w_119337 - 1.6)), Value(1.75), TX(17585)}; invoke(t291986, NM(61), SITE(197514), t291987, uint32_t(5)); }); });
{ double y_119344 = 0.62;
for (; (y_119344 < 2.2); (void)(y_119344 = (y_119344 + 0.13))) {
(void)({ const Value t291989 = p_119332; ({ const Value t291990[] = {listed({listed({Value((a2_119336 + 0.35)), Value(y_119344)}), listed({Value(((a2_119336 + w_119337) - 1.25)), Value(y_119344)})}), TX(17586), Value(0.016)}; invoke(t291989, NM(117), SITE(197515), t291990, uint32_t(3)); }); });
} }
(void)({ const Value t291991 = p_119332; ({ const Value t291992[] = {Value(((a2_119336 + w_119337) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17587)}; invoke(t291991, NM(61), SITE(197516), t291992, uint32_t(5)); }); });
return undefined;
}
// settle 185873
Value w22341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292458 = ({ const Value t292457 = self; invoke(t292457, NM(792), SITE(197928), nullptr, uint32_t(0)); }); set(self, NM(1456), t292458, SITE(197929)); t292458; });
(void)({ const double t292459 = 1.0; set(get(self, NM(446), SITE(197930)), NM(829), Value(t292459), SITE(197931)); t292459; });
for (Walk t292460(listed({TX(3345), TX(3343), TX(3344)})); t292460.next();) { Value k_119479 = t292460.now();
(void)({ Value t292462 = get(self, NM(3994), SITE(197933)); ({ const double t292461 = (equal(k_119479, get(self, NM(220), SITE(197932))) ? 1.0 : 0.0); put(t292462, k_119479, Value(t292461)); t292461; }); });
}
(void)({ const Value t292463 = self; ({ const Value t292464[] = {Value(true)}; invoke(t292463, NM(4436), SITE(197934), t292464, uint32_t(1)); }); });
return undefined;
}
// function 186392
Value w22388(const Call& c) { (void)c;   const Value e_119817 = c.fn->held_()[0]; const Value q2_119815 = c.fn->held_()[1];  Value p_119818 = c[0]; 
return ({ const Value t293297 = p_119818; ({ const Value t293298[] = {Value((-0.078)), Value((-0.045)), Value(function(w22389, "", 1, {e_119817}, 2)), Value((0.1 - (0.05 * num(q2_119815)))), Value(0.0262)}; invoke(t293297, NM(664), SITE(198739), t293298, uint32_t(5)); }); });
}
// still 186649
Value w22440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t293583 = ({ Value t293580; t293580 = ({ const Value t293581 = get(self, NM(3851), SITE(198876)); const Value t293582 = get(t293581, NM(2573), SITE(198877)); if (t293582.none()) goto L293579; call(t293582, t293581, nullptr, uint32_t(0)); }); L293579: t293580; }); !t293583.none() ? t293583 : Value(2.0); })));
}
// make6 186719
Value f22450(Value w_119996, double d_119995, double h4_119997) { 
Value c2_119999 = ({ const Value t293668 = global(NM(5), SITE(198977)); ({ const Value t293669[] = {TX(19)}; invoke(t293668, NM(41), SITE(198978), t293669, uint32_t(1)); }); });
(void)({ const double t293670 = Jround((num(w_119996) * d_119995)); set(c2_119999, NM(29), Value(t293670), SITE(198979)); t293670; });
(void)({ const double t293671 = Jround((h4_119997 * d_119995)); set(c2_119999, NM(42), Value(t293671), SITE(198980)); t293671; });
return c2_119999;
}
// lit8 187227
Value f22516(Value u_120277, Value v_120278, Value rx_120279, Value ry_120280, Value col_120281, double al_120282, Value y_120269, double X0_120262, Value g_120250, double X_120257, double n3_120265, double Y0_120263, double Y_120258) { 
return ({ double t294501 = ((((X0_120262 + (num(u_120277) * num(g_120250))) - X_120257) / n3_120265) + 1.0); double t294502 = ((((Y0_120263 - (num(v_120278) * num(g_120250))) - Y_120258) / n3_120265) + 1.0); double t294503 = ((num(rx_120279) * num(g_120250)) / n3_120265); f2028(y_120269, Value(t294501), Value(t294502), Value(t294503), Value(((num(ry_120280) * num(g_120250)) / n3_120265)), col_120281, Value(al_120282)); });
}
// function 187443
Value w22548(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120442 = c.fn->held_()[0];  Value p2_120443 = c[0]; 
return ({ const Value t294715[] = {p2_120443, made(SHAPE(1033), {c2_120442})}; call(G.mug_2441, undefined, t294715, uint32_t(2)); });
}
// live 188111
Value w22647(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120757 = c.fn->held_()[0];  Value p_120758 = c[0]; Value t_120759 = c[1]; 
(void)({ const Value t295552[] = {p_120758, get(q2_120757, NM(1062), SITE(200024)), Value(6.4)}; call(G.auto_6534, undefined, t295552, uint32_t(3)); });
Value x_120760 = ({ const Value t295553[] = {Value((-0.9)), Value(2.35), ({ const Value t295554[] = {Value((num(t_120759) / 3.0))}; call(G.clamp61_6521, undefined, t295554, uint32_t(1)); })}; call(G.mix37_6522, undefined, t295553, uint32_t(3)); }); double r4_120761 = 0.31; double flat12_120762 = (0.02 * Jmax(0.0, num(({ const Value t295555[] = {Value((num(x_120760) / r4_120761))}; call(G.sin10_6525, undefined, t295555, uint32_t(1)); }))));
(void)({ const Value t295556[] = {p_120758, Value((num(x_120760) - 0.62)), get(q2_120757, NM(80), SITE(200025)), ({ Obj* t295557 = object(3); t295557->put(NM(174), t_120759); t295557->put(NM(370), Value(1.0)); copyInto(t295557, (less(t_120759, Value(3.0), 0) ? made(SHAPE(3102), {Value((num(x_120760) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_120759, Value(4.4), 0) ? made(SHAPE(1039), {made(SHAPE(1720), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(1039), {made(SHAPE(160), {listed({({ const Value t295558[] = {Value(0.4), Value(0.55), ({ const Value t295559[] = {t_120759, Value(4.4), Value(5.0)}; call(G.st5_6477, undefined, t295559, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295558, uint32_t(3)); }), ({ const Value t295560[] = {Value((-0.5)), Value(0.02), ({ const Value t295561[] = {t_120759, Value(4.4), Value(5.0)}; call(G.st5_6477, undefined, t295561, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295560, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t295557}; })}; call(G.man2_6530, undefined, t295556, uint32_t(4)); });
(void)({ const Value t295562 = p_120758; ({ const Value t295563[] = {x_120760, Value(0.3), Value(0.5), Value(0.04)}; invoke(t295562, NM(239), SITE(200026), t295563, uint32_t(4)); }); });
(void)({ const Value t295564 = p_120758; ({ const Value t295565[] = {x_120760, Value((r4_120761 - flat12_120762)), Value(function(w22648, "", 1, {x_120760, Value(r4_120761), t_120759}, 2))}; invoke(t295564, NM(664), SITE(200027), t295565, uint32_t(3)); }); });
return undefined;
}
// function 188658
Value w22743(const Call& c) { Globals& G = *now_; (void)c;     Value p4_120999 = c[0]; 
(void)({ const Value t296339 = p4_120999; ({ const Value t296340[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(18064), G.INK21_6520, Value(0.0025)}; invoke(t296339, NM(549), SITE(200296), t296340, uint32_t(7)); }); });
for (Walk t296341(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t296341.next();) { Value y_121000 = t296341.now();
(void)({ const Value t296342 = p4_120999; ({ const Value t296343[] = {Value(0.0), Value((num(y_121000) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(18065), Value(0.002)}; invoke(t296342, NM(275), SITE(200297), t296343, uint32_t(7)); }); });
}
(void)({ const Value t296344 = p4_120999; ({ const Value t296345[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(18066), Value(0.006)}; invoke(t296344, NM(117), SITE(200298), t296345, uint32_t(3)); }); });
return undefined;
}
// SHED 189308
Value w22818(const Call& c) { (void)c;     Value wet7_121306 = c[0]; 
return made(SHAPE(3121), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_121306) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_121306) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_121306) ? listed({listed({Value(0.0), TX(12054), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1965), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4708), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(18168), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w22819, "back", 3, {wet7_121306}, 2)), Value(function(w22820, "live", 3, {wet7_121306}, 2)), Value(function(w22822, "over", 1, {}, 2))});
}
// function 189473
Value w22843(const Call& c) { (void)c;      
return Value(0.0);
}
// function 190251
Value w22979(const Call& c) { (void)c;   const Value q3_121690 = c.fn->held_()[0];  Value b_121694 = c[0]; 
return ({ const Value t298255 = q3_121690; ({ const Value t298256[] = {b_121694}; invoke(t298255, NM(84), SITE(201239), t298256, uint32_t(1)); }); });
}
// function 190531
Value w23033(const Call& c) { Globals& G = *now_; (void)c;     Value p_121860 = c[0]; Value w_121861 = c[1]; Value h4_121862 = c[2]; 
(void)({ const Value t298580[] = {p_121860, w_121861, h4_121862, TX(18451)}; call(G.boards11_6631, undefined, t298580, uint32_t(4)); });
(void)({ const Value t298581 = p_121860; ({ const Value t298582[] = {Value(0.23), Value((num(h4_121862) / 2.0)), Value(function(w23034, "", 1, {}, 2)), Value((-0.03))}; invoke(t298581, NM(664), SITE(201401), t298582, uint32_t(4)); }); });
return undefined;
}
// function 191184
Value w23174(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122305 = c[0]; 
(void)({ const Value t299643 = p3_122305; ({ const Value t299644[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17375), G.INK22_6575, Value(0.002)}; invoke(t299643, NM(171), SITE(201903), t299644, uint32_t(6)); }); });
(void)({ const Value t299645 = p3_122305; ({ const Value t299646[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18608), G.INK22_6575, Value(0.001)}; invoke(t299645, NM(171), SITE(201904), t299646, uint32_t(6)); }); });
(void)({ const Value t299647 = p3_122305; ({ const Value t299648[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17375), G.INK22_6575, Value(0.0018)}; invoke(t299647, NM(124), SITE(201905), t299648, uint32_t(4)); }); });
for (Walk t299649(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t299649.next();) { Value b_122306 = t299649.now();
(void)({ const Value t299650 = p3_122305; ({ const Value t299651[] = {listed({listed({Value(0.008), b_122306}), listed({Value(0.016), Value((num(b_122306) - 0.004))}), listed({Value(0.008), Value((num(b_122306) - 0.009))})}), TX(17375), G.INK22_6575, Value(0.0014)}; invoke(t299650, NM(124), SITE(201906), t299651, uint32_t(4)); }); });
}
return undefined;
}
// function 191314
Value w23193(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122347 = c.fn->held_()[0];  Value c2_122359 = c[0]; Value k_122360 = c[1]; 
const Value t299815 = listOf((truthy(lengthOf(get(o_122347, NM(310), SITE(202043)), SITE(202044))) ? get(o_122347, NM(310), SITE(202042)) : listed({Value(0.03), Value(1.6)}))); Value hx7_122361 = element(t299815, 0.0); Value hy2_122362 = element(t299815, 1.0); double X_122363 = ({ double t299817 = (num(hx7_122361) * num(k_122360)); (t299817 * num(({ const Value t299816 = get(o_122347, NM(370), SITE(202045)); truthy(t299816) ? t299816 : Value(1.0); }))); }); double Y_122364 = ((-num(hy2_122362)) * num(k_122360));
(void)({ const Value t299818 = TX(796); set(c2_122359, NM(27), t299818, SITE(202046)); t299818; });
(void)({ const Value t299819 = G.INK22_6575; set(c2_122359, NM(289), t299819, SITE(202047)); t299819; });
(void)({ const double t299820 = Jmax(1.0, (0.012 * num(k_122360))); set(c2_122359, NM(290), Value(t299820), SITE(202048)); t299820; });
(void)({ const Value t299821 = c2_122359; invoke(t299821, NM(119), SITE(202049), nullptr, uint32_t(0)); });
(void)({ const Value t299822 = c2_122359; ({ const Value t299823[] = {Value(X_122363), Value(Y_122364), Value((0.155 * num(k_122360))), Value(0.0), G.TAU88_6574}; invoke(t299822, NM(275), SITE(202050), t299823, uint32_t(5)); }); });
(void)({ const Value t299824 = c2_122359; invoke(t299824, NM(204), SITE(202051), nullptr, uint32_t(0)); });
(void)({ const Value t299825 = c2_122359; invoke(t299825, NM(291), SITE(202052), nullptr, uint32_t(0)); });
(void)({ const Value t299826 = TX(5879); set(c2_122359, NM(27), t299826, SITE(202053)); t299826; });
(void)({ const Value t299827 = c2_122359; invoke(t299827, NM(119), SITE(202054), nullptr, uint32_t(0)); });
(void)({ const Value t299828 = c2_122359; ({ const Value t299829[] = {Value((X_122363 + ((equal(get(o_122347, NM(370), SITE(202055)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_122360)))), Value((Y_122364 - (0.05 * num(k_122360)))), Value((0.14 * num(k_122360))), Value((0.085 * num(k_122360))), Value((0.02 * num(k_122360)))}; invoke(t299828, NM(1626), SITE(202056), t299829, uint32_t(5)); }); });
(void)({ const Value t299830 = c2_122359; invoke(t299830, NM(204), SITE(202057), nullptr, uint32_t(0)); });
return undefined;
}
// close 191586
Value w23227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202490)))) {
return undefined;
}
(void)({ const bool t300218 = false; set(self, NM(220), Value(t300218), SITE(202491)); t300218; });
(void)({ Value t300220; t300220 = ({ const Value t300221 = get(get(self, NM(3851), SITE(202492)), NM(1113), SITE(202493)); if (t300221.none()) goto L300219; invoke(t300221, NM(4401), SITE(202494), nullptr, uint32_t(0)); }); L300219: t300220; });
(void)({ Value t300223; t300223 = ({ const Value t300224 = get(get(self, NM(3851), SITE(202495)), NM(2385), SITE(202496)); if (t300224.none()) goto L300222; invoke(t300224, NM(1150), SITE(202497), nullptr, uint32_t(0)); }); L300222: t300223; });
(void)({ const Value t300225 = get(get(self, NM(605), SITE(202498)), NM(18), SITE(202499)); ({ const Value t300226[] = {TX(18633)}; invoke(t300225, NM(2582), SITE(202500), t300226, uint32_t(1)); }); });
(void)({ const Value t300227 = get(self, NM(476), SITE(202501)); invoke(t300227, NM(2582), SITE(202502), nullptr, uint32_t(0)); });
(void)({ Value t300229; t300229 = ({ const Value t300230 = get(self, NM(3851), SITE(202503)); const Value t300231 = get(t300230, NM(1815), SITE(202504)); if (t300231.none()) goto L300228; ({ const Value t300232[] = {get(self, NM(2236), SITE(202505))}; call(t300231, t300230, t300232, uint32_t(1)); }); }); L300228: t300229; });
return undefined;
}
// began 192861
Value w23465(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(203870)), NM(2240), SITE(203871)))) {
(void)({ const bool t302061 = true; set(get(get(self, NM(103), SITE(203872)), NM(2240), SITE(203873)), NM(176), Value(t302061), SITE(203874)); t302061; });
}
(void)({ const Value t302062 = self; invoke(t302062, NM(35), SITE(203875), nullptr, uint32_t(0)); });
return undefined;
}
// function 192999
Value w23503(const Call& c) { Globals& G = *now_; (void)c;     Value x_123202 = c[0]; 
return glue({TX(18947), (truthy(get(x_123202, NM(1072), SITE(204278))) ? TX(2895) : (truthy(get(x_123202, NM(219), SITE(204277))) ? TX(5283) : TX(2))), TX(18948), (truthy(get(x_123202, NM(1072), SITE(204280))) ? TX(2895) : (truthy(get(x_123202, NM(219), SITE(204279))) ? TX(5220) : TX(18949))), TX(5097), (truthy(get(x_123202, NM(1072), SITE(204282))) ? TX(18950) : (truthy(get(x_123202, NM(219), SITE(204281))) ? TX(18951) : TX(18952))), TX(18938), ({ const Value t302402[] = {get(x_123202, NM(91), SITE(204283))}; call(G.h3_6722, undefined, t302402, uint32_t(1)); }), TX(17600), (truthy(get(x_123202, NM(1072), SITE(204285))) ? TX(2) : ({ const Value t302403[] = {get(x_123202, NM(595), SITE(204284))}; call(G.h3_6722, undefined, t302403, uint32_t(1)); })), TX(18953)});
}
// function 193039
Value w23524(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123252 = c[0]; 
return ({ const Value t302614 = self; ({ const Value t302615[] = {c2_123252}; invoke(t302614, NM(1494), SITE(204500), t302615, uint32_t(1)); }); });
}
// function 193166
Value w23585(const Call& c) { (void)c;     Value a2_123397 = c[0]; Value b_123398 = c[1]; 
return Value((num(a2_123397) - num(b_123398)));
}
// function 193713
Value w23683(const Call& c) { Globals& G = *now_; (void)c;   const Value g_123545 = c.fn->held_()[0]; const Value k_123546 = c.fn->held_()[1];  Value __123547 = c[0]; Value n3_123548 = c[1]; 
return ({ const Value t303562[] = {g_123545, Value((num(n3_123548) * num(k_123546)))}; call(G.along2_5171, undefined, t303562, uint32_t(2)); });
}
// dn 195134
Value f23847(Value e_123745) { Globals& G = *now_; 
if (!equal(get(G.S43_6763, NM(603), SITE(206546)), TX(3062))) {
return ({ const Value t304724 = G.host4_6744; ({ const Value t304725[] = {TX(19285)}; invoke(t304724, NM(2528), SITE(206547), t304725, uint32_t(1)); }); });
}
(void)({ Value t304727; t304727 = ({ const Value t304728 = e_123745; if (t304728.none()) goto L304726; const Value t304729 = get(t304728, NM(2563), SITE(206548)); if (t304729.none()) goto L304726; call(t304729, t304728, nullptr, uint32_t(0)); }); L304726: t304727; });
(void)f6874();
return undefined;
}
// function 195358
Value w23904(const Call& c) { (void)c;     const Value t305000 = listOf(c[0]); Value k_123842 = element(t305000, 0.0); Value n3_123843 = element(t305000, 1.0); 
return listed({k_123842, n3_123843});
}
// function 195950
Value w24032(const Call& c) { (void)c;     Value b_124004 = c[0]; 
return listed({get(get(b_124004, NM(105), SITE(207547)), NM(2578), SITE(207548)), get(b_124004, NM(109), SITE(207549))});
}
// nextTab 195956
Value w24034(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124006 = ({ const Value t305951 = G.TABS_7074; ({ const Value t305952[] = {Value(function(w24035, "", 1, {}, 2))}; invoke(t305951, NM(16), SITE(207552), t305952, uint32_t(1)); }); });
(void)({ const Value t305953[] = {element(k_124006, ({ Value t305956 = add(({ const Value t305954 = k_124006; ({ const Value t305955[] = {get(G.S43_6763, NM(2578), SITE(207553))}; invoke(t305954, NM(229), SITE(207554), t305955, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t305956), num(lengthOf(k_124006, SITE(207555)))); }))}; call(G.toTab_7075, undefined, t305953, uint32_t(1)); });
return undefined;
}
// raceBits 196235
Value w24097(const Call& c) { Globals& G = *now_; (void)c;      
Value two11_124057 = get(G.evening2_6999, NM(760), SITE(207721)); Value g_124058 = get(G.evening2_6999, NM(1119), SITE(207722)); Value w_124059 = (truthy(two11_124057) ? ({ const Value t306109 = G.evening2_6999; invoke(t306109, NM(554), SITE(207723), nullptr, uint32_t(0)); }) : null); Value on14_124060 = ({ const Value t306114 = ({ const Value t306112 = g_124058; !truthy(t306112) ? t306112 : ({ const Value t306110 = G.COURSES_5284; ({ const Value t306111[] = {Value(function(w24098, "", 1, {w_124059}, 2))}; invoke(t306110, NM(208), SITE(207724), t306111, uint32_t(1)); }); }); }); truthy(t306114) ? t306114 : ({ const Value t306113[] = {get(G.pick6_7090, NM(104), SITE(207725))}; call(G.chosenIn_7094, undefined, t306113, uint32_t(1)); }); }); Value more8_124061 = ({ const Value t306115 = G.evening2_6999; invoke(t306115, NM(2168), SITE(207726), nullptr, uint32_t(0)); });
return glue({TX(14348), ({ const Value t306116[] = {TX(2), (truthy(g_124058) ? ({ const Value t306117[] = {TX(19730), TX(19357), f24099(get(({ const Value t306118 = G.LANDS2_4129; ({ const Value t306119[] = {Value(function(w24100, "", 1, {on14_124060}, 2))}; invoke(t306118, NM(208), SITE(207727), t306119, uint32_t(1)); }); }), NM(91), SITE(207728)))}; call(G.line9_7008, undefined, t306117, uint32_t(3)); }) : ({ const Value t306120[] = {TX(19731), TX(19357), ({ const Value t306123 = ({ const Value t306121 = G.LANDS2_4129; ({ const Value t306122[] = {Value(function(w24101, "", 2, {}, 2))}; invoke(t306121, NM(16), SITE(207729), t306122, uint32_t(1)); }); }); ({ const Value t306124[] = {Value(function(w24102, "", 1, {}, 2))}; invoke(t306123, NM(70), SITE(207730), t306124, uint32_t(1)); }); }), get(G.pick6_7090, NM(104), SITE(207731))}; call(G.ask_7010, undefined, t306120, uint32_t(4)); })), (truthy(lengthOf(more8_124061, SITE(207733))) ? ({ const Value t306125[] = {TX(19003), TX(19732), ({ Arr* t306126 = array(2); t306126->push(listed({TX(305), TX(14361)})); spread(t306126, more8_124061); Value{t306126}; }), ({ const Value t306127 = get(G.evening2_6999, NM(2526), SITE(207732)); truthy(t306127) ? t306127 : TX(305); })}; call(G.ask_7010, undefined, t306125, uint32_t(4)); }) : TX(2)), (truthy(get(G.evening2_6999, NM(2526), SITE(207735))) ? ({ const Value t306128 = G.evening2_6999; invoke(t306128, NM(1558), SITE(207734), nullptr, uint32_t(0)); }) : TX(2)), (truthy(g_124058) ? ({ const Value t306129[] = {TX(19733), TX(3960), f24099(({ Value t306130 = listed({TX(14361), TX(19734), TX(2), TX(19735)}); element(t306130, get(w_124059, NM(2166), SITE(207736))); }))}; call(G.line9_7008, undefined, t306129, uint32_t(3)); }) : ({ const Value t306131[] = {TX(19701), TX(3960), ({ Arr* t306132 = array(3); spread(t306132, (truthy(two11_124057) ? listed({listed({Value(0.0), TX(14361)})}) : Value(array()))); t306132->push(listed({Value(1.0), TX(19734)})); t306132->push(listed({Value(3.0), TX(19735)})); Value{t306132}; }), (truthy(two11_124057) ? get(w_124059, NM(2166), SITE(207737)) : get(G.pick6_7090, NM(2166), SITE(207738)))}; call(G.ask_7010, undefined, t306131, uint32_t(4)); }))}; call(G.group7_7013, undefined, t306116, uint32_t(5)); }), (truthy(get(G.evening2_6999, NM(2526), SITE(207743))) ? ({ const Value t306133 = G.evening2_6999; invoke(t306133, NM(432), SITE(207739), nullptr, uint32_t(0)); }) : glue({TX(19736), get(on14_124060, NM(91), SITE(207740)), TX(14815), get(on14_124060, NM(2259), SITE(207741)), TX(19737), ({ const Value t306134 = G.U_21; ({ const Value t306135[] = {TX(5326), ({ const Value t306136[] = {on14_124060}; call(G.fuelTo_7101, undefined, t306136, uint32_t(1)); }), Value(0.0)}; invoke(t306134, NM(103), SITE(207742), t306135, uint32_t(3)); }); }), TX(19738)})), TX(14350), (truthy(g_124058) ? ({ const Value t306140 = ({ const Value t306138 = f5516(on14_124060, ({ const Value t306137[] = {on14_124060}; call(G.aboutOf_7097, undefined, t306137, uint32_t(1)); }), true); ({ const Value t306139[] = {regex(TX(19739), ""), TX(19740)}; invoke(t306138, NM(1654), SITE(207744), t306139, uint32_t(2)); }); }); ({ const Value t306141[] = {TX(5149), TX(2848)}; invoke(t306140, NM(1654), SITE(207745), t306141, uint32_t(2)); }); }) : ({ const Value t306145 = ({ const Value t306143 = ({ const Value t306142[] = {get(G.pick6_7090, NM(104), SITE(207746))}; call(G.coursesIn_7093, undefined, t306142, uint32_t(1)); }); ({ const Value t306144[] = {Value(function(w24103, "", 1, {on14_124060}, 2))}; invoke(t306143, NM(16), SITE(207747), t306144, uint32_t(1)); }); }); ({ const Value t306146[] = {TX(2)}; invoke(t306145, NM(17), SITE(207748), t306146, uint32_t(1)); }); })), TX(2848)});
}
// turn7 196645
Value w24159(const Call& c) { Globals& G = *now_; (void)c;     Value d_124145 = c[0]; 
if ((equal(get(G.S43_6763, NM(603), SITE(208002)), TX(2385)) && less(get(get(G.host4_6744, NM(219), SITE(208003)), NM(2532), SITE(208004)), Value(0.0), 1))) {
(void)({ const Value t306499[] = {TX(19785), TX(2), Value(3000.0)}; call(G.say4_8458, undefined, t306499, uint32_t(3)); });
} else {
(void)({ const Value t306500[] = {d_124145}; call(G.next2_6943, undefined, t306500, uint32_t(1)); });
}
return Value(true);
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f41, "leafwork.js:90 edge7"},
{(const void*)w45, "roadshape.js:45 function"},
{(const void*)w137, "traffic.js:520 function"},
{(const void*)w156, "carlines.js:78 function"},
{(const void*)f200, "bones.js:71 tubeMesh"},
{(const void*)w217, "bones.js:90 function"},
{(const void*)w286, "carart.js:1458 function"},
{(const void*)w297, "carart.js:1462 function"},
{(const void*)f375, "sides.js:14 roof2"},
{(const void*)f395, "townfolk.js:49 poolsIn"},
{(const void*)f479, "germanykit.js:7 Y"}, {(const void*)w479, "germanykit.js:7 Y"},
{(const void*)w483, "germanykit.js:10 area"},
{(const void*)f525, "waterface.js:27 hold"},
{(const void*)f532, "waterface.js:40 skyAt2"},
{(const void*)w676, "road.js:66 trend"},
{(const void*)w893, "roadkit.js:86 function"},
{(const void*)f928, "blobs.js:8 reach2"},
{(const void*)f1131, "wildkin.js:94 iguana"}, {(const void*)w1131, "wildkin.js:94 iguana"},
{(const void*)f1205, "stationkinds.js:138 l"},
{(const void*)f1234, "roadstop.js:33 H7"},
{(const void*)f1318, "restplace.js:84 board"},
{(const void*)w1345, "stationlocal.js:61 function"},
{(const void*)w1360, "stationlocal.js:70 function"},
{(const void*)w1361, "stationlocal.js:70 function"},
{(const void*)g1409, "stationlocal.js:103 function"}, {(const void*)w1409, "stationlocal.js:103 function"},
{(const void*)g1423, "stationlocal.js:112 function"}, {(const void*)w1423, "stationlocal.js:112 function"},
{(const void*)w1504, "stationlocal.js:161 function"},
{(const void*)w1512, "stationlocal.js:163 function"},
{(const void*)g1767, "stationmoonrest.js:30 function"}, {(const void*)w1767, "stationmoonrest.js:30 function"},
{(const void*)w1866, "stationmoon.js:30 function"},
{(const void*)w1870, "stationmoon.js:31 function"},
{(const void*)g1882, "stationmoon.js:34 function"}, {(const void*)w1882, "stationmoon.js:34 function"},
{(const void*)w1958, "cloudpaint.js:28 heaps"},
{(const void*)f2001, "clouds.js:288 halo"},
{(const void*)f2064, "roadcut.js:11 cutface"},
{(const void*)f2100, "groundwork.js:16 Y"},
{(const void*)w2132, "roadpaint.js:38 function"},
{(const void*)w2172, "roadpaint.js:73 function"},
{(const void*)f2205, "roadpaint.js:90 go4"},
{(const void*)f2429, "roadview.js:620 sunk"},
{(const void*)w2471, "roadview.js:725 function"},
{(const void*)f2491, "roadview.js:749 outdoors"},
{(const void*)w2549, "roadview.js:871 function"},
{(const void*)w2558, "roadview.js:889 lamp"},
{(const void*)f2630, "roadview.js:313 inCut"},
{(const void*)f2676, "roadview.js:775 hot3"}, {(const void*)w2676, "roadview.js:775 hot3"},
{(const void*)w2728, "alpsvillage.js:35 function"},
{(const void*)w2768, "nevadaview.js:82 function"},
{(const void*)f2832, "nevadaland.js:50 crust"},
{(const void*)w2870, "nevadaland.js:128 function"},
{(const void*)w2873, "nevadaland.js:128 function"},
{(const void*)f2874, "nevadaland.js:130 r4"}, {(const void*)w2874, "nevadaland.js:130 r4"},
{(const void*)w2881, "nevadaland.js:139 function"},
{(const void*)f3001, "africaview.js:87 counter2"},
{(const void*)f3055, "africamarket.js:62 bazaar"}, {(const void*)w3055, "africamarket.js:62 bazaar"},
{(const void*)w3059, "africamarket.js:63 function"},
{(const void*)f3073, "asiaview.js:28 crop"}, {(const void*)w3073, "asiaview.js:28 crop"},
{(const void*)w3102, "asiaview.js:154 function"},
{(const void*)w3110, "asiaview.js:170 function"},
{(const void*)f3276, "floridaview.js:97 domes"},
{(const void*)f3277, "floridaview.js:99 r4"},
{(const void*)f3305, "floridaview.js:324 hotel2"}, {(const void*)w3305, "floridaview.js:324 hotel2"},
{(const void*)f3351, "floridaplaces.js:122 p"},
{(const void*)f3644, "moonlockview.js:67 G22"},
{(const void*)w3747, "japankit.js:124 function"},
{(const void*)w3840, "japantokyo.js:135 function"},
{(const void*)f3967, "japansights.js:71 levelcrossing"}, {(const void*)w3967, "japansights.js:71 levelcrossing"},
{(const void*)f3975, "japansights.js:86 kombinat"}, {(const void*)w3975, "japansights.js:86 kombinat"},
{(const void*)f4104, "bridges.js:54 away3"},
{(const void*)w4165, "earth.js:86 function"},
{(const void*)w4201, "gorge.js:13 function"},
{(const void*)w4317, "shuto.js:8 function"},
{(const void*)w4358, "gallery.js:17 function"},
{(const void*)w4375, "portal.js:37 function"},
{(const void*)f4380, "portal.js:53 p0"},
{(const void*)w4454, "sites.js:315 function"},
{(const void*)w4479, "sites.js:337 g"},
{(const void*)w4485, "sites.js:348 function"},
{(const void*)w4610, "form3.js:102 function"},
{(const void*)w4662, "form3.js:131 function"},
{(const void*)f4730, "houses.js:16 dl"},
{(const void*)w4782, "lineup.js:41 tone3"},
{(const void*)f4783, "lineup.js:42 bone2"},
{(const void*)w4885, "meet.js:122 function"},
{(const void*)f4940, "tokyo.js:31 deck3"},
{(const void*)w5173, "solid.js:84 function"},
{(const void*)f5310, "pools.js:6 pools3"},
{(const void*)w5492, "board.js:69 function"},
{(const void*)f5500, "board.js:79 Y"},
{(const void*)w5566, "builder.js:89 function"},
{(const void*)f5613, "builder.js:21 keepOld"},
{(const void*)w5763, "career.js:78 function"},
{(const void*)w5924, "career.js:843 function"},
{(const void*)w5942, "career.js:879 function"},
{(const void*)w5953, "career.js:893 function"},
{(const void*)w5976, "career.js:929 function"},
{(const void*)w5988, "career.js:935 function"},
{(const void*)w6047, "shoprudy.js:34 function"},
{(const void*)w6078, "shoprudy.js:50 function"},
{(const void*)w6158, "shopollie.js:62 function"},
{(const void*)w6185, "shopollie.js:89 function"},
{(const void*)w6221, "shopollie.js:171 at"},
{(const void*)w6306, "shophome.js:64 function"},
{(const void*)w6371, "shopshed.js:136 at"},
{(const void*)f6393, "shopshed.js:169 found"},
{(const void*)w6569, "shopacts.js:46 at"},
{(const void*)w6620, "shopacts.js:121 at"},
{(const void*)w6628, "shopacts.js:141 function"},
{(const void*)w6641, "shopacts.js:174 function"},
{(const void*)w6642, "shopacts.js:174 function"},
{(const void*)w6699, "shopdeal.js:100 function"},
{(const void*)w6731, "shopbig.js:34 function"},
{(const void*)f6826, "main.js:100 hushed"},
{(const void*)f6837, "main.js:180 card4"},
{(const void*)w6839, "main.js:195 function"},
{(const void*)w6850, "main.js:226 function"},
{(const void*)w6910, "main.js:791 send"},
{(const void*)w6932, "shim.js:2 function"},
{(const void*)w7046, "draw.js:221 function"},
{(const void*)w7101, "draw.js:292 function"},
{(const void*)w7165, "dials2.js:20 function"},
{(const void*)w7170, "dials2.js:32 bend"},
{(const void*)w7175, "dials2.js:42 back"},
{(const void*)w7207, "dials2.js:137 max"},
{(const void*)w7250, "dials2.js:252 live"},
{(const void*)w7409, "dials.js:125 point"},
{(const void*)w7430, "dials.js:146 disc"},
{(const void*)w7442, "dials.js:152 two"},
{(const void*)w7476, "dials.js:248 back"},
{(const void*)w7531, "dials.js:379 function"},
{(const void*)w7583, "dials.js:428 live"},
{(const void*)w7589, "dials.js:436 back"},
{(const void*)w7607, "dials.js:458 P"},
{(const void*)w7718, "clocks.js:210 large"},
{(const void*)f7775, "clocks.js:282 w"},
{(const void*)w7812, "report.js:18 function"},
{(const void*)w7817, "report.js:20 function"},
{(const void*)w7820, "report.js:24 event"},
{(const void*)f8020, "stands.js:16 g"},
{(const void*)w8038, "threewheel.js:23 lamps"},
{(const void*)w8192, "traffic.js:264 nose"},
{(const void*)w8202, "traffic.js:278 lid"},
{(const void*)w8265, "traffic.js:401 back"},
{(const void*)w8319, "traffic.js:483 vanback"},
{(const void*)w8331, "traffic.js:503 fit"},
{(const void*)w8506, "eight.js:518 rear"},
{(const void*)w8536, "carlines.js:71 closePath"},
{(const void*)w8675, "carart.js:1497 function"},
{(const void*)f8711, "young.js:16 D11"},
{(const void*)w8783, "young.js:627 bonnet"},
{(const void*)w8977, "icons.js:564 dash"},
{(const void*)w8979, "icons.js:586 rear"},
{(const void*)w9191, "hoods.js:96 draw"},
{(const void*)w9275, "street.js:3 crank2"},
{(const void*)w9294, "eight.js:30 door"},
{(const void*)w9331, "cars3.js:38 door"},
{(const void*)w9366, "peoples.js:10 peopleOf"},
{(const void*)w9432, "form.js:43 rotate"},
{(const void*)w9455, "townside.js:29 function"},
{(const void*)w9462, "townside.js:34 on"},
{(const void*)w9495, "townside.js:85 edge7"},
{(const void*)w9517, "trains.js:9 isTrain"},
{(const void*)w9525, "sightnames.js:48 function"},
{(const void*)w9615, "germanyview.js:87 ground2"},
{(const void*)f9624, "germanyview.js:91 lo"},
{(const void*)w9638, "germanchurches.js:6 tri"},
{(const void*)w9647, "germanchurches.js:17 draw"},
{(const void*)w9653, "germanchurches.js:29 draw"},
{(const void*)w9746, "pumproofs.js:30 thick"},
{(const void*)w9789, "germanystation.js:25 shop"},
{(const void*)w9823, "germanystation.js:95 lorrymast"},
{(const void*)w9938, "alpsview.js:160 krampus"},
{(const void*)w9982, "germanysights.js:73 marshchurch"},
{(const void*)w9990, "germanysights.js:86 oldskyline"},
{(const void*)w10206, "germanylittles.js:99 combine"},
{(const void*)w10230, "europe.js:23 function"},
{(const void*)w10240, "europe.js:68 species"},
{(const void*)w10276, "roadlean.js:10 secs"},
{(const void*)w10334, "roadcars.js:81 box"},
{(const void*)w10343, "roadcars.js:139 rgba"},
{(const void*)w10447, "roadclose.js:21 step"},
{(const void*)w10456, "roadclose.js:49 function"},
{(const void*)w10538, "roadhand.js:14 lane"},
{(const void*)w10580, "roadhand.js:113 nerve"},
{(const void*)w10674, "traffic.js:72 touch"},
{(const void*)w10687, "traffic.js:101 near15"},
{(const void*)w10730, "townlight.js:8 wave"},
{(const void*)w10770, "roadage.js:69 lane"},
{(const void*)w10924, "figure.js:72 ohno"},
{(const void*)w10933, "figure.js:81 hold"},
{(const void*)w10948, "figure.js:96 hug"},
{(const void*)w10961, "figure.js:109 jack"},
{(const void*)w10967, "figure.js:115 swat"},
{(const void*)w10984, "figure.js:133 trundle"},
{(const void*)w11007, "fauna.js:113 spell"},
{(const void*)w11103, "roadside.js:103 block"},
{(const void*)w11244, "roadstop.js:99 shop"},
{(const void*)w11278, "roadstop.js:165 function"},
{(const void*)w11320, "stationlocal.js:26 function"},
{(const void*)w11336, "stationlocal.js:38 function"},
{(const void*)g11457, "stationplays.js:129 function"}, {(const void*)w11457, "stationplays.js:129 function"},
{(const void*)w11671, "stationlife.js:263 can"},
{(const void*)w11806, "shopthings.js:1 extinguisher"},
{(const void*)w11827, "shopthings.js:1 radio"},
{(const void*)w11830, "shopthings.js:1 spanner"},
{(const void*)w11847, "cloudpaint.js:19 fb"},
{(const void*)w12150, "weatherview.js:153 more"},
{(const void*)w12282, "shopwrecks.js:67 function"},
{(const void*)w12288, "shopwrecks.js:77 function"},
{(const void*)w12290, "shopwrecks.js:77 function"},
{(const void*)w12456, "roadview.js:64 spans"},
{(const void*)w12482, "roadview.js:133 crown"},
{(const void*)w12486, "roadview.js:138 boulder"},
{(const void*)w12514, "roadview.js:166 function"},
{(const void*)w12608, "alpsvillage.js:16 function"},
{(const void*)w12658, "alpsland.js:22 has4"},
{(const void*)w12846, "nevadaview.js:41 wands"},
{(const void*)w12951, "nevadaview.js:288 shield"},
{(const void*)w12993, "nevadaland.js:9 function"},
{(const void*)w13053, "nevadaland.js:181 placed4"},
{(const void*)w13091, "nevadacanyon.js:29 function"},
{(const void*)w13113, "nevadasights.js:7 function"},
{(const void*)w13178, "nevadasights.js:79 function"},
{(const void*)w13289, "nevadalittles.js:38 milepin"},
{(const void*)w13387, "nevadalittles.js:161 function"},
{(const void*)w13416, "nevadacity.js:8 function"},
{(const void*)w13422, "nevadacity.js:13 down"},
{(const void*)w13452, "nevadacity.js:82 oldtower"},
{(const void*)w13536, "africaplants.js:35 marula"},
{(const void*)w13575, "africalittles.js:11 sees"},
{(const void*)w13623, "africalittles.js:52 meerkats"},
{(const void*)w13635, "africalittles.js:62 pupils"},
{(const void*)w13827, "africamarket.js:21 firewood"},
{(const void*)w13905, "asiaview.js:40 frond"},
{(const void*)w13981, "asiaview.js:271 longhouses"},
{(const void*)w14031, "asiaview.js:360 bikes"},
{(const void*)w14054, "asiaview.js:399 lookout"},
{(const void*)w14182, "asiaplaces.js:243 function"},
{(const void*)w14187, "asiaplaces.js:248 noviceride"},
{(const void*)w14365, "africa.js:114 species"},
{(const void*)w14372, "africa.js:137 species"},
{(const void*)w14502, "asia.js:109 species"},
{(const void*)w14673, "floridaview.js:276 gatorfloat"},
{(const void*)w14703, "floridaview.js:358 B5"},
{(const void*)w14802, "floridaplaces.js:209 function"},
{(const void*)w14823, "floridaplaces.js:229 function"},
{(const void*)w14895, "floridacity.js:10 each3"},
{(const void*)w14973, "florida.js:99 function"},
{(const void*)f15069, "moonstamp.js:70 r4"},
{(const void*)w15082, "moontown.js:9 function"},
{(const void*)w15238, "mooncity.js:240 s"},
{(const void*)w15399, "dreamview.js:109 function"},
{(const void*)w15404, "dreamview.js:111 function"},
{(const void*)w15615, "japantowns.js:14 brackets"},
{(const void*)w15744, "japanlittles.js:33 limitOf"},
{(const void*)w15745, "japanlittles.js:37 crowBird"},
{(const void*)w15753, "japanlittles.js:52 jizo"},
{(const void*)w15849, "japanlittles.js:145 snowman"},
{(const void*)w15947, "track.js:38 inside"},
{(const void*)w16066, "gorge.js:31 grown4"},
{(const void*)w16138, "roofs.js:117 passhotel"},
{(const void*)w16282, "sites.js:98 bus"},
{(const void*)w16290, "sites.js:111 perch"},
{(const void*)f16311, "sites.js:137 blk"},
{(const void*)w16380, "sites.js:277 up"},
{(const void*)f16599, "moon.js:139 o"}, {(const void*)w16599, "moon.js:139 o"},
{(const void*)w16822, "lineup.js:35 function"},
{(const void*)w16843, "storypeople.js:5 dim13"},
{(const void*)w16854, "cast.js:35 function"},
{(const void*)w16858, "meet.js:76 boards10"},
{(const void*)w16859, "meet.js:76 function"},
{(const void*)w17283, "pen.js:13 path3"},
{(const void*)w17398, "fleet.js:16 nobody"},
{(const void*)w17438, "mirror.js:19 car"},
{(const void*)w17451, "mirror.js:43 full"},
{(const void*)w17490, "moonview.js:5 sh3"},
{(const void*)w17505, "moonview.js:44 constructor"},
{(const void*)f17517, "moonview.js:60 one11"},
{(const void*)w17651, "hall.js:6 before"},
{(const void*)w17799, "cab.js:26 state"},
{(const void*)w17848, "glass.js:53 wipe"},
{(const void*)w17996, "scene.js:402 kicked"},
{(const void*)w18133, "ride.js:36 floor"},
{(const void*)w18162, "strip.js:15 event"},
{(const void*)f18173, "strip.js:28 body3"},
{(const void*)w18213, "order.js:4 function"},
{(const void*)w18240, "profile.js:14 use"},
{(const void*)f18298, "garage.js:75 n3"},
{(const void*)w18322, "together.js:6 step4"},
{(const void*)w18391, "pace.js:28 revved"},
{(const void*)w18394, "rivals.js:24 longer2"},
{(const void*)w18451, "eveningroad.js:35 step"},
{(const void*)w18452, "eveningroad.js:41 count"},
{(const void*)w18475, "evening.js:49 words"},
{(const void*)w18563, "crowd.js:240 function"},
{(const void*)w18600, "crowd.js:290 function"},
{(const void*)w18632, "surroundlife.js:30 function"},
{(const void*)w18642, "surroundlife.js:40 function"},
{(const void*)w18870, "surround.js:69 function"},
{(const void*)w18908, "surround.js:109 function"},
{(const void*)w19104, "station.js:126 function"},
{(const void*)f19366, "stage.js:143 tube8"},
{(const void*)w19381, "stage.js:168 paint"},
{(const void*)w19399, "venue.js:43 dirt"},
{(const void*)f19453, "venue.js:121 sc"}, {(const void*)w19453, "venue.js:121 sc"},
{(const void*)w19547, "board.js:136 function"},
{(const void*)w19578, "roadaid.js:11 clear"},
{(const void*)w19598, "roadaid.js:109 clear"},
{(const void*)w19639, "reins.js:25 back"},
{(const void*)w19654, "offroad.js:12 step"},
{(const void*)w19655, "jolt.js:6 clamp33"},
{(const void*)w19759, "tour.js:216 ahead_"},
{(const void*)w19845, "jpg.js:50 step"},
{(const void*)w19878, "hello.js:43 on14"},
{(const void*)w19939, "pad.js:59 function"},
{(const void*)w20015, "heat.js:52 wake"},
{(const void*)w20130, "story.js:179 log"},
{(const void*)w20219, "story.js:333 then"},
{(const void*)w20309, "story.js:490 function"},
{(const void*)w20327, "story.js:516 function"},
{(const void*)w20351, "career.js:21 bell4"},
{(const void*)w20402, "career.js:208 odoCurve"},
{(const void*)w20479, "career.js:346 wayOf"},
{(const void*)w20646, "career.js:576 horn"},
{(const void*)w20670, "career.js:600 function"},
{(const void*)w20689, "career.js:629 wet"},
{(const void*)w20747, "career.js:820 oneIn"},
{(const void*)f20890, "career.js:1043 one11"},
{(const void*)w20903, "career.js:1051 function"},
{(const void*)w20995, "careerrun.js:99 function"},
{(const void*)w21092, "shopcar.js:39 inside"},
{(const void*)w21141, "shopway.js:24 face"},
{(const void*)w21206, "shopollie.js:34 folds"},
{(const void*)w21263, "shopollie.js:110 function"},
{(const void*)w21287, "shopollie.js:148 function"},
{(const void*)w21373, "shopdrive.js:1 HALF"},
{(const void*)w21399, "shopdrive.js:27 function"},
{(const void*)w21417, "shopdrive.js:65 function"},
{(const void*)w21436, "shophome.js:8 function"},
{(const void*)w21626, "shopshed.js:87 wreck2"},
{(const void*)w21651, "shopshed.js:111 no"},
{(const void*)f21702, "shoppaint.js:22 z"},
{(const void*)w21736, "shoplife.js:16 long2"},
{(const void*)w21753, "shoplife.js:23 function"},
{(const void*)w21786, "shoplife.js:32 function"},
{(const void*)f21908, "shopsound.js:30 read7"},
{(const void*)w21922, "shopsound.js:37 about"},
{(const void*)w22063, "shopview.js:24 put"},
{(const void*)w22087, "shopview.js:47 function"},
{(const void*)w22089, "shopview.js:50 label"},
{(const void*)w22145, "shopdeal.js:107 sold"},
{(const void*)w22196, "shopfilm.js:43 car"},
{(const void*)w22266, "firstplaces.js:106 cam"},
{(const void*)f22293, "firstplaces.js:144 shop2"},
{(const void*)w22341, "firstevening.js:74 settle"},
{(const void*)w22388, "firstevening.js:168 function"},
{(const void*)w22440, "tin.js:42 still"},
{(const void*)f22450, "tin.js:54 make6"},
{(const void*)f22516, "lastweek.js:65 lit8"},
{(const void*)w22548, "weekcard.js:33 function"},
{(const void*)w22647, "weekcard.js:131 live"},
{(const void*)w22743, "weekcard.js:191 function"},
{(const void*)w22818, "storyart.js:62 SHED"},
{(const void*)w22843, "storyart.js:84 function"},
{(const void*)w22979, "storyart.js:146 function"},
{(const void*)w23033, "storyart.js:184 function"},
{(const void*)w23174, "storyart.js:231 function"},
{(const void*)w23193, "storyart.js:260 function"},
{(const void*)w23227, "storyview.js:67 close"},
{(const void*)w23465, "careerview.js:130 began"},
{(const void*)w23503, "careerview.js:170 function"},
{(const void*)w23524, "careerview.js:193 function"},
{(const void*)w23585, "careerview.js:260 function"},
{(const void*)w23683, "main.js:114 function"},
{(const void*)f23847, "main.js:352 dn"},
{(const void*)w23904, "main.js:414 function"},
{(const void*)w24032, "main.js:521 function"},
{(const void*)w24034, "main.js:521 nextTab"},
{(const void*)w24097, "main.js:558 raceBits"},
{(const void*)w24159, "main.js:629 turn7"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
