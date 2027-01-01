#include "game.hpp"
// rack 13777
Value f128(Value P15_9432, double back6_9433) { Globals& G = *now_; 
(void)({ const Value t1539[] = {P15_9432, ({ const Value t1540[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx3_445, undefined, t1540, uint32_t(4)); }), Value(function(w129, "", 0, {P15_9432}, 2))}; call(G.inside3_452, undefined, t1539, uint32_t(3)); });
Value B14_9434 = (truthy(back6_9433) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f120(P15_9432, (truthy(back6_9433) ? TX(137) : TX(138)), 0.0, 112.0, 1.0, element(B14_9434, 0.0), !truthy(back6_9433));
(void)({ const Value t1541[] = {P15_9432, Value(262.0), Value(122.0), TX(120)}; call(G.deck_529, undefined, t1541, uint32_t(4)); });
(void)f120(P15_9432, (truthy(back6_9433) ? TX(139) : TX(137)), 0.0, 270.0, 0.84, element(B14_9434, 1.0), !truthy(back6_9433));
(void)({ const Value t1542[] = {P15_9432, Value(104.0), Value(124.0), TX(120)}; call(G.deck_529, undefined, t1542, uint32_t(4)); });
for (Walk t1543(listed({listed({Value(106.0), Value(396.0)})})); t1543.next();) { const Value t1544 = listOf(t1543.now()); Value y02_9435 = element(t1544, 0.0); Value y12_9436 = element(t1544, 1.0);
{
Value p_9437 = ({ const Value t1545[] = {Value(112.0), y02_9435, Value(125.0), y12_9436, Value(2.0)}; call(G.bx3_445, undefined, t1545, uint32_t(5)); });
(void)({ const Value t1546 = P15_9432; ({ const Value t1547[] = {p_9437, TX(120)}; invoke(t1546, NM(129), SITE(715), t1547, uint32_t(2)); }); });
(void)({ const Value t1548 = P15_9432; ({ const Value t1549[] = {p_9437, y02_9435, y12_9436, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1548, NM(135), SITE(716), t1549, uint32_t(4)); }); });
(void)({ const Value t1550 = P15_9432; ({ const Value t1551[] = {p_9437, Value(0.6), TX(123), Value(0.7)}; invoke(t1550, NM(128), SITE(717), t1551, uint32_t(4)); }); });
{ double y_9438 = 128.0;
for (; (y_9438 < 390.0); (void)(y_9438 = (y_9438 + 18.0))) {
(void)({ const Value t1553 = P15_9432; ({ const Value t1554[] = {({ const Value t1555[] = {Value(118.4), Value(y_9438), Value(3.2)}; call(G.ov3_446, undefined, t1555, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t1553, NM(129), SITE(718), t1554, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t1556 = P15_9432; ({ const Value t1557[] = {TX(140), Value(4.0), TX(128), Value(1.0)}; invoke(t1556, NM(128), SITE(719), t1557, uint32_t(4)); }); });
if (truthy(back6_9433)) {
for (Walk t1558(listed({Value(58.0)})); t1558.next();) { Value x_9439 = t1558.now();
{
Value r4_9440 = ({ const Value t1559[] = {Value((num(x_9439) - 20.0)), Value(92.0), add(x_9439, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx3_445, undefined, t1559, uint32_t(5)); });
(void)({ const Value t1560 = P15_9432; ({ const Value t1561[] = {r4_9440, TX(129)}; invoke(t1560, NM(129), SITE(720), t1561, uint32_t(2)); }); });
{ double q2_9441 = (-14.0);
for (; (q2_9441 < 18.0); (void)(q2_9441 = (q2_9441 + 8.0))) {
(void)({ const Value t1563 = P15_9432; ({ const Value t1564[] = {glue({TX(89), add(x_9439, Value(q2_9441)), TX(141), add(x_9439, Value(q2_9441)), TX(142)}), Value(2.0), TX(70), Value(0.7)}; invoke(t1563, NM(128), SITE(721), t1564, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// shade2 20043
Value f220(Value c2_10169, Value glass3_10170, Value q2_10171, double a2_10172, double k_10173, Value eye5_10174) { Globals& G = *now_; if (missing(a2_10172)) a2_10172 = 1.0; if (missing(k_10173)) k_10173 = 1.0; if (missing(eye5_10174)) eye5_10174 = Value(0.0); 
(void)({ const Value t2932 = c2_10169; invoke(t2932, NM(35), SITE(1378), nullptr, uint32_t(0)); });
(void)({ const Value t2933 = c2_10169; ({ const Value t2934[] = {glass3_10170}; invoke(t2933, NM(121), SITE(1379), t2934, uint32_t(1)); }); });
if (!(k_10173 == 1.0)) {
(void)({ const Value t2935 = c2_10169; ({ const Value t2936[] = {Value(k_10173), Value(k_10173)}; invoke(t2935, NM(188), SITE(1380), t2936, uint32_t(2)); }); });
}
if (truthy(eye5_10174)) {
{
(void)({ const Value t2937 = c2_10169; ({ const Value t2938[] = {Value(0.0), Value((num(eye5_10174) * (1.0 - G.LIES_665)))}; invoke(t2937, NM(187), SITE(1381), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_10169; ({ const Value t2940[] = {Value(1.0), Value(G.LIES_665)}; invoke(t2939, NM(188), SITE(1382), t2940, uint32_t(2)); }); });
}
}
(void)({ const Value t2941 = TX(210); set(c2_10169, NM(27), t2941, SITE(1383)); t2941; });
if (!(a2_10172 == 1.0)) {
(void)({ const Value t2942 = c2_10169; const Value t2944 = get(t2942, NM(30), SITE(1384)); const double t2945 = (num(t2944) * a2_10172); set(t2942, NM(30), Value(t2945), SITE(1385)); t2945; });
}
(void)({ const Value t2946 = c2_10169; ({ const Value t2947[] = {get(q2_10171, NM(211), SITE(1386))}; invoke(t2946, NM(204), SITE(1387), t2947, uint32_t(1)); }); });
(void)({ const Value t2948 = TX(211); set(c2_10169, NM(27), t2948, SITE(1388)); t2948; });
(void)({ const Value t2949 = c2_10169; ({ const Value t2950[] = {get(q2_10171, NM(300), SITE(1389))}; invoke(t2949, NM(204), SITE(1390), t2950, uint32_t(1)); }); });
(void)({ const Value t2951 = c2_10169; invoke(t2951, NM(40), SITE(1391), nullptr, uint32_t(0)); });
return undefined;
}
// function 23916
Value w291(const Call& c) { (void)c;     Value t_10694 = c[0]; 
return ({ const Value t3976 = t_10694; ({ const Value t3977[] = {TX(243)}; invoke(t3976, NM(20), SITE(2064), t3977, uint32_t(1)); }); });
}
// function 23934
Value w297(const Call& c) { (void)c;     Value f3_10707 = c[0]; 
return get(f3_10707, NM(314), SITE(2090));
}
// folkIn 37878
Value f384(Value w_11295, Value a2_11296, Value b_11297, Value time_11298, Value q2_11299) { Globals& G = *now_; if (missing(q2_11299)) q2_11299 = Value(object()); 
Value out10_11300 = Value(array()); Value land2_11301 = get(w_11295, NM(104), SITE(3619));
if (truthy(({ const bool t5926 = equal(get(land2_11301, NM(80), SITE(3620)), TX(191)); t5926 ? Value(t5926) : get(w_11295, NM(482), SITE(3621)); }))) {
return out10_11300;
}
Value built3_11302 = ({ double t5927 = (num(a2_11296) - 400.0); f383(w_11295, Value(t5927), add(b_11297, Value(400.0))); });
{ double f3_11303 = (std::floor((num(a2_11296) / G.FIELD2_1034)) - 2.0);
for (; ({ double t5929 = f3_11303; (t5929 <= (std::floor((num(b_11297) / G.FIELD2_1034)) + 2.0)); }); (f3_11303 = (f3_11303 + 1.0))) {
{
double s0_11304 = ({ double t5930 = f3_11303; (t5930 * G.FIELD2_1034); });
if ((s0_11304 < 0.0)) {
continue;
}
Value c2_11305 = ({ const Value t5931 = w_11295; ({ const Value t5932[] = {Value(s0_11304)}; invoke(t5931, NM(480), SITE(3622), t5932, uint32_t(1)); }); }); Value R6_11306 = get(c2_11305, NM(329), SITE(3623));
if (!truthy(({ Value t5934; t5934 = ({ const Value t5935 = R6_11306; if (t5935.none()) goto L5933; get(t5935, NM(487), SITE(3624)); }); L5933: t5934; }))) {
continue;
}
double n0_11307 = ({ double t5946 = ({ double t5944 = ({ double t5942 = (1.6 * num(({ const Value t5937 = ({ Value t5936 = G.MANY2_1036; element(t5936, get(c2_11305, NM(199), SITE(3625))); }); !t5937.none() ? t5937 : Value(2.8); }))); (t5942 * num(({ const Value t5938[] = {({ const Value t5939 = get(q2_11299, NM(488), SITE(3626)); !t5939.none() ? t5939 : Value(13.0); }), ({ const Value t5940 = G.LATE3_1037; ({ const Value t5941[] = {get(c2_11305, NM(199), SITE(3627))}; invoke(t5940, NM(84), SITE(3628), t5941, uint32_t(1)); }); })}; call(G.busy2_1038, undefined, t5938, uint32_t(2)); }))); }); (t5944 * (1.0 - (0.6 * num(({ const Value t5943 = get(q2_11299, NM(489), SITE(3629)); truthy(t5943) ? t5943 : Value(0.0); }))))); }); (t5946 * (less(({ const Value t5945 = get(q2_11299, NM(490), SITE(3630)); !t5945.none() ? t5945 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t5947((truthy(get(q2_11299, NM(491), SITE(3631))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t5947.next();) { Value side8_11308 = t5947.now();
{
double e_11309 = (less(side8_11308, Value(0.0), 1) ? 40.0 : 0.0); Value h0_11310 = ({ const Value t5948[] = {get(w_11295, NM(492), SITE(3632)), Value((5200.0 + e_11309)), Value(f3_11303)}; call(G.hash_268, undefined, t5948, uint32_t(3)); }); double n3_11311 = std::floor(num(({ double t5950 = (n0_11307 * (0.35 + (1.3 * num(h0_11310)))); add(Value(t5950), ({ const Value t5949[] = {get(w_11295, NM(492), SITE(3633)), Value((5201.0 + e_11309)), Value(f3_11303)}; call(G.hash_268, undefined, t5949, uint32_t(3)); })); })));
{ double j_11312 = 0.0;
for (; (j_11312 < n3_11311); (j_11312 = (j_11312 + 1.0))) {
(void)({ double t5952 = f3_11303; f387(w_11295, c2_11305, t5952, j_11312, side8_11308, time_11298, a2_11296, b_11297, q2_11299, out10_11300, built3_11302); });
} }
}
}
}
} }
return (truthy(get(q2_11299, NM(424), SITE(3634))) ? out10_11300 : f385(out10_11300));
}
// dab 39189
Value f430(Value c2_11606, Value x_11607, Value y_11608, double rx_11609, Value ry_11610, Value paint4_11611, double a2_11612) { Globals& G = *now_; 
(void)({ const Value t6376 = ({ const Value t6374[] = {({ const Value t6375[] = {Value(a2_11612), Value(5.0)}; call(G.each_1126, undefined, t6375, uint32_t(2)); })}; call(paint4_11611, undefined, t6374, uint32_t(1)); }); set(c2_11606, NM(27), t6376, SITE(3982)); t6376; });
{ double e_11613 = 0.0;
for (; (e_11613 < 5.0); (e_11613 = (e_11613 + 1.0))) {
{
double k_11614 = (0.5 + (0.22 * e_11613));
(void)({ const Value t6378 = c2_11606; invoke(t6378, NM(119), SITE(3983), nullptr, uint32_t(0)); });
(void)({ const Value t6379 = c2_11606; ({ const Value t6380[] = {x_11607, y_11608, Value((rx_11609 * k_11614)), Value((num(ry_11610) * k_11614)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t6379, NM(324), SITE(3984), t6380, uint32_t(7)); }); });
(void)({ const Value t6381 = c2_11606; invoke(t6381, NM(204), SITE(3985), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fill 39535
Value w470(const Call& c) { (void)c; Value self = c.self;  const Value own9_11744 = c.fn->held_()[0]; Box* told5_11748 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_11740 = c.fn->held_()[3]; const Value Y_11741 = c.fn->held_()[4]; const Value out10_11743 = c.fn->held_()[5]; Box* n3_11749 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_11844 = c[0]; Value r4_11845 = c[1]; 
(void)({ const Value t6675 = get(own9_11744, NM(204), SITE(4178)); ({ const Value t6676[] = {self, argumentsOf(c)}; invoke(t6675, NM(547), SITE(4179), t6676, uint32_t(2)); }); });
if (truthy(({ const Value t6677 = q2_11844; !truthy(t6677) ? t6677 : Value(equal(Value(kindOf(q2_11844)), TX(193))); }))) {
return undefined;
}
if (truthy(told5_11748->v)) {
return undefined;
}
(void)(told5_11748->v = Value(true));
for (Walk t6678(subs_11746->v); t6678.next();) { Value l_11846 = t6678.now();
(void)f458(l_11846, self, X_11740, Y_11741, out10_11743, n3_11749);
}
return undefined;
}
// hold 40293
Value f525(Value K2_12303, Value H7_12304, Value far8_12305, Value y02_12306, double keep4_12307, Value own9_12308, Value id_12309) { Globals& G = *now_; 
if ((keep4_12307 <= 0.04)) {
return undefined;
}
const Value t7459 = K2_12303; needObject(t7459); Value c2_12310 = get(t7459, NM(186), SITE(4661)); Value css12_12311 = get(t7459, NM(555), SITE(4662)); Value mixc18_12312 = get(t7459, NM(556), SITE(4663)); Value L5_12313 = get(t7459, NM(207), SITE(4664)); Value PY_12314 = get(t7459, NM(593), SITE(4665)); Value box11_12315 = get(t7459, NM(476), SITE(4666)); Value right2_12316 = get(t7459, NM(595), SITE(4667)); Value f3_12317 = get(t7459, NM(116), SITE(4668)); Value dz_12318 = get(t7459, NM(587), SITE(4669)); Value time_12319 = get(t7459, NM(502), SITE(4670)); Value land2_12320 = get(t7459, NM(104), SITE(4671)); Value rough_12321 = ({ const Value t7460[] = {K2_12303}; call(G.roughOf_1183, undefined, t7460, uint32_t(1)); });
for (Walk t7461(get(land2_12320, NM(610), SITE(4672))); t7461.next();) { Value R6_12322 = t7461.now();
{
if (((!truthy(R6_12322) || ({ Value t7462 = get(R6_12322, NM(493), SITE(4673)); less(t7462, Value((num(far8_12305) * 1.02)), 2); })) || less(get(R6_12322, NM(493), SITE(4674)), Value(16000.0), 1))) {
continue;
}
double base11_12323 = (2.0 * num(({ const Value t7463[] = {H7_12304, get(R6_12322, NM(493), SITE(4675))}; call(PY_12314, undefined, t7463, uint32_t(2)); }))); double grow3_12324 = (1.0 + (0.5 * num(rough_12321))); double shake_12325 = (num(rough_12321) * 1.6);
(void)({ const Value t7464 = c2_12310; invoke(t7464, NM(119), SITE(4676), nullptr, uint32_t(0)); });
(void)({ const Value t7465 = c2_12310; ({ const Value t7466[] = {Value((num(get(box11_12315, NM(7), SITE(4677))) - 4.0)), Value((num(y02_12306) - 2.0))}; invoke(t7465, NM(326), SITE(4678), t7466, uint32_t(2)); }); });
{ double i_12326 = 0.0;
for (; ({ double t7468 = i_12326; less(Value(t7468), get(R6_12322, NM(529), SITE(4679)), 0); }); (i_12326 = (i_12326 + 1.0))) {
{
Value x_12327 = ({ Value t7470 = get(R6_12322, NM(321), SITE(4680)); add(t7470, Value(({ double t7469 = i_12326; (t7469 * num(get(R6_12322, NM(611), SITE(4681)))); }))); }); double y_12328 = ({ double t7473 = (base11_12323 - num(({ Value t7471 = get(R6_12322, NM(560), SITE(4682)); element(t7471, i_12326); }))); (t7473 + (truthy(get(R6_12322, NM(574), SITE(4685))) ? ({ double t7472 = (num(get(R6_12322, NM(574), SITE(4683))) * num(f3_12317)); (t7472 / num(add(get(R6_12322, NM(493), SITE(4684)), dz_12318))); }) : 0.0)); });
(void)({ const Value t7474 = c2_12310; ({ const Value t7475[] = {x_12327, Value(({ double t7480 = (num(y02_12306) - 2.0); Jmax(t7480, num(({ Value t7479 = add(y02_12306, Value(((y_12328 - num(y02_12306)) * grow3_12324))); add(t7479, Value((truthy(shake_12325) ? (shake_12325 * num(({ const Value t7476[] = {id_12309, Value(3111.0), Value(({ double t7478 = (num(({ Value t7477 = get(R6_12322, NM(612), SITE(4686)); add(t7477, Value(i_12326)); })) * 1.7); (t7478 + (num(time_12319) * 0.8)); }))}; call(G.noise_269, undefined, t7476, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t7474, NM(276), SITE(4687), t7475, uint32_t(2)); }); });
}
} }
(void)({ const Value t7481 = c2_12310; ({ const Value t7482[] = {add(right2_12316, Value(4.0)), Value((num(y02_12306) - 2.0))}; invoke(t7481, NM(276), SITE(4688), t7482, uint32_t(2)); }); });
(void)({ const Value t7483 = c2_12310; invoke(t7483, NM(277), SITE(4689), nullptr, uint32_t(0)); });
(void)({ const Value t7487 = ({ const Value t7484[] = {({ const Value t7485[] = {get(R6_12322, NM(178), SITE(4690)), ({ const Value t7486[] = {get(L5_12313, NM(104), SITE(4691)), own9_12308, get(L5_12313, NM(576), SITE(4692))}; call(mixc18_12312, undefined, t7486, uint32_t(3)); }), Value(0.3)}; call(mixc18_12312, undefined, t7485, uint32_t(3)); }), Value(keep4_12307)}; call(css12_12311, undefined, t7484, uint32_t(2)); }); set(c2_12310, NM(27), t7487, SITE(4693)); t7487; });
(void)({ const Value t7488 = c2_12310; invoke(t7488, NM(204), SITE(4694), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// done2 42804
Value f593(Value f3_12885, Value c2_12864, Value wall6_12871, Value fl_12870, Value css12_12865) { 
(void)({ const Value t8774 = c2_12864; invoke(t8774, NM(277), SITE(5473), nullptr, uint32_t(0)); });
(void)({ const Value t8775 = f3_12885; set(c2_12864, NM(27), t8775, SITE(5474)); t8775; });
(void)({ const Value t8776 = c2_12864; invoke(t8776, NM(204), SITE(5475), nullptr, uint32_t(0)); });
if ((equal(f3_12885, wall6_12871) && less(fl_12870, Value(0.01), 1))) {
{
(void)({ const Value t8778 = ({ const Value t8777[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_12870)))}; call(css12_12865, undefined, t8777, uint32_t(2)); }); set(c2_12864, NM(27), t8778, SITE(5476)); t8778; });
(void)({ const Value t8779 = c2_12864; invoke(t8779, NM(204), SITE(5477), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8780 = c2_12864; invoke(t8780, NM(291), SITE(5478), nullptr, uint32_t(0)); });
return undefined;
}
// ride 43448
Value f594(Value K2_12889, Value i_12890, Value T6_12891, double chair4_12892) { Globals& G = *now_; 
const Value t8781 = K2_12889; needObject(t8781); Value c2_12893 = get(t8781, NM(186), SITE(5479)); Value css12_12894 = get(t8781, NM(555), SITE(5480)); Value L5_12895 = get(t8781, NM(207), SITE(5481)); const Value t8782 = T6_12891; needObject(t8782); Value m3_12896 = get(t8782, NM(302), SITE(5482)); Value X_12897 = get(t8782, NM(477), SITE(5483)); Value y_12898 = get(t8782, NM(8), SITE(5484)); Value r4_12899 = get(t8782, NM(61), SITE(5485)); double d_12900 = (less(({ const Value t8783[] = {Value(1.0)}; call(r4_12899, undefined, t8783, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_12901 = 5.0; double W9_12902 = 430.0; double H7_12903 = (95.0 + (55.0 * num(({ const Value t8784[] = {Value(2.0)}; call(r4_12899, undefined, t8784, uint32_t(1)); })))); bool stop2_12905 = less(get(L5_12895, NM(630), SITE(5486)), Value((-4.0)), 0); Value ti_12906 = ({ const Value t8785 = K2_12889; ({ const Value t8786[] = {TX(566), Value((stop2_12905 ? 0.0 : 1.0))}; invoke(t8785, NM(639), SITE(5487), t8786, uint32_t(2)); }); });
Value base11_12909 = ({ const Value t8787 = K2_12889; ({ const Value t8788[] = {Value((num(({ const Value t8789 = get(K2_12889, NM(104), SITE(5488)); ({ const Value t8790[] = {get(i_12890, NM(103), SITE(5489)), get(i_12890, NM(493), SITE(5490))}; invoke(t8789, NM(81), SITE(5491), t8790, uint32_t(2)); }); })) - 14.0)), get(i_12890, NM(493), SITE(5492))}; invoke(t8787, NM(593), SITE(5493), t8788, uint32_t(2)); }); });
(void)({ const Value t8791 = c2_12893; invoke(t8791, NM(119), SITE(5494), nullptr, uint32_t(0)); });
(void)f597((-0.02), 2.5, Value(function(w598, "", 0, {}, 2)), c2_12893, X_12897, d_12900, W9_12902, m3_12896, y_12898, H7_12903, i_12890);
(void)({ const Value t8792 = c2_12893; ({ const Value t8793[] = {add(X_12897, Value((((d_12900 * W9_12902) * 2.5) * num(m3_12896)))), base11_12909}; invoke(t8792, NM(276), SITE(5495), t8793, uint32_t(2)); }); });
(void)({ const Value t8794 = c2_12893; ({ const Value t8795[] = {Value((num(X_12897) - (((d_12900 * W9_12902) * 0.02) * num(m3_12896)))), base11_12909}; invoke(t8794, NM(276), SITE(5496), t8795, uint32_t(2)); }); });
(void)({ const Value t8796 = c2_12893; invoke(t8796, NM(277), SITE(5497), nullptr, uint32_t(0)); });
(void)({ const Value t8800 = ({ const Value t8797[] = {({ const Value t8798 = K2_12889; ({ const Value t8799[] = {get(K2_12889, NM(640), SITE(5498)), get(L5_12895, NM(579), SITE(5499)), get(T6_12891, NM(641), SITE(5500))}; invoke(t8798, NM(556), SITE(5501), t8799, uint32_t(3)); }); })}; call(css12_12894, undefined, t8797, uint32_t(1)); }); set(c2_12893, NM(27), t8800, SITE(5502)); t8800; });
(void)({ const Value t8801 = c2_12893; invoke(t8801, NM(204), SITE(5503), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = get(T6_12891, NM(49), SITE(5504)); set(c2_12893, NM(289), t8802, SITE(5505)); t8802; });
(void)({ const double t8803 = 0.7; set(c2_12893, NM(290), Value(t8803), SITE(5506)); t8803; });
(void)({ const Value t8804 = c2_12893; invoke(t8804, NM(291), SITE(5507), nullptr, uint32_t(0)); });
Value wood5_12910 = ({ const Value t8805 = T6_12891; ({ const Value t8806[] = {(less(get(K2_12889, NM(613), SITE(5508)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t8805, NM(559), SITE(5509), t8806, uint32_t(1)); }); });
(void)({ const Value t8807 = wood5_12910; set(c2_12893, NM(27), t8807, SITE(5510)); t8807; });
(void)({ const Value t8808 = c2_12893; invoke(t8808, NM(119), SITE(5511), nullptr, uint32_t(0)); });
{ double e_12921 = 0.0;
for (; (e_12921 < 70.0); (e_12921 = (e_12921 + 1.0))) {
{
double u_12922 = (0.1 + (2.1 * num(({ const Value t8810[] = {Value(31.0), Value(e_12921)}; call(r4_12899, undefined, t8810, uint32_t(2)); })))); double v_12923 = ((u_12922 < 1.04) ? (0.1 + (0.56 * num(({ const Value t8811[] = {Value(32.0), Value(e_12921)}; call(r4_12899, undefined, t8811, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t8812[] = {Value(32.0), Value(e_12921)}; call(r4_12899, undefined, t8812, uint32_t(2)); }))))); double hh_12924 = (11.0 + (8.0 * num(({ const Value t8813[] = {Value(33.0), Value(e_12921)}; call(r4_12899, undefined, t8813, uint32_t(2)); })))); Value x_12925 = add(X_12897, Value((((d_12900 * W9_12902) * u_12922) * num(m3_12896)))); double yy_12926 = (num(y_12898) - ((f596(u_12922, H7_12903, i_12890) * v_12923) * num(m3_12896)));
if ((((f596(u_12922, H7_12903, i_12890) * (1.0 - v_12923)) < 14.0) && (u_12922 < 1.05))) {
continue;
}
(void)({ const Value t8814 = c2_12893; ({ const Value t8815[] = {Value((num(x_12925) - ((hh_12924 * 0.2) * num(m3_12896)))), Value(yy_12926)}; invoke(t8814, NM(326), SITE(5512), t8815, uint32_t(2)); }); });
(void)({ const Value t8816 = c2_12893; ({ const Value t8817[] = {x_12925, Value((yy_12926 - (hh_12924 * num(m3_12896))))}; invoke(t8816, NM(276), SITE(5513), t8817, uint32_t(2)); }); });
(void)({ const Value t8818 = c2_12893; ({ const Value t8819[] = {add(x_12925, Value(((hh_12924 * 0.2) * num(m3_12896)))), Value(yy_12926)}; invoke(t8818, NM(276), SITE(5514), t8819, uint32_t(2)); }); });
}
} }
(void)({ const Value t8820 = c2_12893; invoke(t8820, NM(204), SITE(5515), nullptr, uint32_t(0)); });
(void)({ const Value t8821 = get(T6_12891, NM(49), SITE(5516)); set(c2_12893, NM(289), t8821, SITE(5517)); t8821; });
(void)({ const double t8822 = 0.7; set(c2_12893, NM(290), Value(t8822), SITE(5518)); t8822; });
(void)({ const Value t8823 = c2_12893; invoke(t8823, NM(119), SITE(5519), nullptr, uint32_t(0)); });
{ double e_12927 = 0.0;
for (; (e_12927 < n3_12901); (e_12927 = (e_12927 + 1.0))) {
{
Value a2_12928 = f595((e_12927 / n3_12901), X_12897, d_12900, W9_12902, m3_12896, y_12898, H7_12903); Value b_12929 = f595(((e_12927 + 1.0) / n3_12901), X_12897, d_12900, W9_12902, m3_12896, y_12898, H7_12903);
for (Walk t8825(listed({Value(0.0), Value((2.2 * num(m3_12896)))})); t8825.next();) { Value o_12930 = t8825.now();
{
(void)({ const Value t8826 = c2_12893; ({ const Value t8827[] = {element(a2_12928, 0.0), add(element(a2_12928, 1.0), o_12930)}; invoke(t8826, NM(326), SITE(5520), t8827, uint32_t(2)); }); });
(void)({ const Value t8828 = c2_12893; ({ const Value t8829[] = {Value((num(({ Value t8830 = element(a2_12928, 0.0); add(t8830, element(b_12929, 0.0)); })) / 2.0)), add(Value(({ double t8832 = (num(({ Value t8831 = element(a2_12928, 1.0); add(t8831, element(b_12929, 1.0)); })) / 2.0); (t8832 + (5.0 * num(m3_12896))); })), o_12930), element(b_12929, 0.0), add(element(b_12929, 1.0), o_12930)}; invoke(t8828, NM(327), SITE(5521), t8829, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t8833 = c2_12893; invoke(t8833, NM(291), SITE(5522), nullptr, uint32_t(0)); });
(void)({ const double t8834 = Jmax(1.0, (0.8 * num(m3_12896))); set(c2_12893, NM(290), Value(t8834), SITE(5523)); t8834; });
(void)({ const Value t8835 = c2_12893; invoke(t8835, NM(119), SITE(5524), nullptr, uint32_t(0)); });
{ double e_12931 = 1.0;
for (; (e_12931 <= n3_12901); (e_12931 = (e_12931 + 1.0))) {
{
Value a2_12932 = f595((e_12931 / n3_12901), X_12897, d_12900, W9_12902, m3_12896, y_12898, H7_12903);
(void)({ const Value t8837 = c2_12893; ({ const Value t8838[] = {element(a2_12932, 0.0), ({ Value t8839 = element(a2_12932, 1.0); add(t8839, Value((12.5 * num(m3_12896)))); })}; invoke(t8837, NM(326), SITE(5525), t8838, uint32_t(2)); }); });
(void)({ const Value t8840 = c2_12893; ({ const Value t8841[] = {element(a2_12932, 0.0), Value((num(element(a2_12932, 1.0)) - num(m3_12896)))}; invoke(t8840, NM(276), SITE(5526), t8841, uint32_t(2)); }); });
(void)({ const Value t8842 = c2_12893; ({ const Value t8843[] = {Value(({ Value t8844 = element(a2_12932, 0.0); (num(t8844) - (2.2 * num(m3_12896))); })), Value(({ Value t8845 = element(a2_12932, 1.0); (num(t8845) - (0.6 * num(m3_12896))); }))}; invoke(t8842, NM(326), SITE(5527), t8843, uint32_t(2)); }); });
(void)({ const Value t8846 = c2_12893; ({ const Value t8847[] = {({ Value t8848 = element(a2_12932, 0.0); add(t8848, Value((2.2 * num(m3_12896)))); }), Value(({ Value t8849 = element(a2_12932, 1.0); (num(t8849) - (0.6 * num(m3_12896))); }))}; invoke(t8846, NM(276), SITE(5528), t8847, uint32_t(2)); }); });
}
} }
(void)({ const Value t8850 = c2_12893; invoke(t8850, NM(291), SITE(5529), nullptr, uint32_t(0)); });
Value col_12911 = ({ const Value t8851 = T6_12891; ({ const Value t8852[] = {({ Value t8855 = ({ const Value t8853 = listed({TX(567), TX(568), TX(569), TX(570)}); ({ const Value t8854[] = {G.hex3_1346}; invoke(t8853, NM(16), SITE(5530), t8854, uint32_t(1)); }); }); element(t8855, Jmod(num(get(i_12890, NM(492), SITE(5531))), 4.0)); })}; invoke(t8851, NM(559), SITE(5532), t8852, uint32_t(1)); }); }); double N8_12912 = 11.0;
{ double j_12933 = 0.0;
for (; (j_12933 < (N8_12912 * 2.0)); (j_12933 = (j_12933 + 1.0))) {
{
bool back6_12934 = (j_12933 >= N8_12912); double t_12935 = Jmod(({ double t8857 = ((num(ti_12906) * 5.0) / W9_12902); (t8857 + (Jmod(j_12933, N8_12912) / N8_12912)); }), 1.0); double q2_12936 = (back6_12934 ? (1.0 - t_12935) : t_12935); double e_12937 = Jmin((n3_12901 - 1.0), double(i32((q2_12936 * n3_12901)) | i32(0.0))); double g_12938 = ((q2_12936 * n3_12901) - e_12937); Value a2_12939 = f595((e_12937 / n3_12901), X_12897, d_12900, W9_12902, m3_12896, y_12898, H7_12903); Value b_12940 = f595(((e_12937 + 1.0) / n3_12901), X_12897, d_12900, W9_12902, m3_12896, y_12898, H7_12903); double x_12941 = ({ double t8860 = ({ double t8859 = (Jpow((1.0 - g_12938), 2.0) * num(element(a2_12939, 0.0))); (t8859 + ((((2.0 * g_12938) * (1.0 - g_12938)) * num(({ Value t8858 = element(a2_12939, 0.0); add(t8858, element(b_12940, 0.0)); }))) / 2.0)); }); (t8860 + ((g_12938 * g_12938) * num(element(b_12940, 0.0)))); }); double yy_12942 = ({ double t8865 = ({ double t8864 = ({ double t8863 = (Jpow((1.0 - g_12938), 2.0) * num(element(a2_12939, 1.0))); (t8863 + (((2.0 * g_12938) * (1.0 - g_12938)) * ({ double t8862 = (num(({ Value t8861 = element(a2_12939, 1.0); add(t8861, element(b_12940, 1.0)); })) / 2.0); (t8862 + (5.0 * num(m3_12896))); }))); }); (t8864 + ((g_12938 * g_12938) * num(element(b_12940, 1.0)))); }); (t8865 + (back6_12934 ? (2.2 * num(m3_12896)) : 0.0)); }); double k_12943 = Jmax(num(m3_12896), 0.8);
if (((x_12941 < (num(get(get(K2_12889, NM(476), SITE(5533)), NM(7), SITE(5534))) - 5.0)) || less(Value(x_12941), add(get(K2_12889, NM(595), SITE(5535)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t8866 = 0.7; set(c2_12893, NM(290), Value(t8866), SITE(5536)); t8866; });
(void)({ const Value t8867 = get(T6_12891, NM(49), SITE(5537)); set(c2_12893, NM(289), t8867, SITE(5538)); t8867; });
(void)({ const Value t8868 = c2_12893; invoke(t8868, NM(119), SITE(5539), nullptr, uint32_t(0)); });
(void)({ const Value t8869 = c2_12893; ({ const Value t8870[] = {Value(x_12941), Value(yy_12942)}; invoke(t8869, NM(326), SITE(5540), t8870, uint32_t(2)); }); });
(void)({ const Value t8871 = c2_12893; ({ const Value t8872[] = {Value(x_12941), Value((yy_12942 + (1.6 * k_12943)))}; invoke(t8871, NM(276), SITE(5541), t8872, uint32_t(2)); }); });
(void)({ const Value t8873 = c2_12893; invoke(t8873, NM(291), SITE(5542), nullptr, uint32_t(0)); });
if (truthy(chair4_12892)) {
{
(void)({ const Value t8874 = c2_12893; invoke(t8874, NM(119), SITE(5543), nullptr, uint32_t(0)); });
(void)({ const Value t8875 = c2_12893; ({ const Value t8876[] = {Value((x_12941 - (1.2 * k_12943))), Value((yy_12942 + (1.6 * k_12943)))}; invoke(t8875, NM(326), SITE(5544), t8876, uint32_t(2)); }); });
(void)({ const Value t8877 = c2_12893; ({ const Value t8878[] = {Value((x_12941 - (1.2 * k_12943))), Value((yy_12942 + (2.9 * k_12943)))}; invoke(t8877, NM(276), SITE(5545), t8878, uint32_t(2)); }); });
(void)({ const Value t8879 = c2_12893; ({ const Value t8880[] = {Value((x_12941 + (1.0 * k_12943))), Value((yy_12942 + (2.9 * k_12943)))}; invoke(t8879, NM(276), SITE(5546), t8880, uint32_t(2)); }); });
(void)({ const Value t8881 = c2_12893; invoke(t8881, NM(291), SITE(5547), nullptr, uint32_t(0)); });
if (((!back6_12934 && less(get(K2_12889, NM(613), SITE(5548)), Value(0.3), 1)) || less(({ const Value t8882[] = {Value(5.0), Value(j_12933)}; call(r4_12899, undefined, t8882, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t8883 = col_12911; set(c2_12893, NM(27), t8883, SITE(5549)); t8883; });
(void)({ const Value t8884 = c2_12893; ({ const Value t8885[] = {Value((x_12941 - (0.8 * k_12943))), Value((yy_12942 + (1.7 * k_12943))), Value((1.3 * k_12943)), Value((1.2 * k_12943))}; invoke(t8884, NM(46), SITE(5550), t8885, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8886 = col_12911; set(c2_12893, NM(27), t8886, SITE(5551)); t8886; });
(void)({ const Value t8887 = c2_12893; invoke(t8887, NM(119), SITE(5552), nullptr, uint32_t(0)); });
(void)({ const Value t8888 = c2_12893; ({ const Value t8889[] = {Value((x_12941 - (1.1 * k_12943))), Value((yy_12942 + (1.6 * k_12943))), Value((2.2 * k_12943)), Value((2.1 * k_12943))}; invoke(t8888, NM(120), SITE(5553), t8889, uint32_t(4)); }); });
(void)({ const Value t8890 = c2_12893; invoke(t8890, NM(204), SITE(5554), nullptr, uint32_t(0)); });
(void)({ const Value t8891 = c2_12893; invoke(t8891, NM(291), SITE(5555), nullptr, uint32_t(0)); });
(void)({ const Value t8896 = ({ const Value t8892[] = {({ const Value t8893[] = {K2_12889, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t8894 = L5_12895; ({ const Value t8895[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8894, NM(220), SITE(5556), t8895, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8893, uint32_t(3)); })}; call(css12_12894, undefined, t8892, uint32_t(1)); }); set(c2_12893, NM(27), t8896, SITE(5557)); t8896; });
(void)({ const Value t8897 = c2_12893; ({ const Value t8898[] = {Value((x_12941 - (0.8 * k_12943))), Value((yy_12942 + (1.9 * k_12943))), Value((1.6 * k_12943)), Value((0.8 * k_12943))}; invoke(t8897, NM(46), SITE(5558), t8898, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_12944 = f595(1.0, X_12897, d_12900, W9_12902, m3_12896, y_12898, H7_12903); Value at19_12945 = Value(function(w599, "at19", 2, {a2_12944, Value(d_12900), m3_12896}, 2));
(void)({ const Value t8899 = get(T6_12891, NM(49), SITE(5559)); set(c2_12893, NM(289), t8899, SITE(5560)); t8899; });
(void)({ const double t8900 = 0.8; set(c2_12893, NM(290), Value(t8900), SITE(5561)); t8900; });
(void)({ Value t8903 = listed({listed({Value((-3.0)), Value(f600((-3.0), a2_12944, y_12898, W9_12902, m3_12896, H7_12903, i_12890))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f600(19.0, a2_12944, y_12898, W9_12902, m3_12896, H7_12903, i_12890))}), listed({Value(8.0), Value(f600(8.0, a2_12944, y_12898, W9_12902, m3_12896, H7_12903, i_12890))})}); f601(t8903, ({ const Value t8901 = T6_12891; ({ const Value t8902[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8901, NM(559), SITE(5562), t8902, uint32_t(1)); }); }), c2_12893, at19_12945); });
(void)({ const Value t8904 = c2_12893; invoke(t8904, NM(291), SITE(5563), nullptr, uint32_t(0)); });
(void)({ Value t8907 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f601(t8907, ({ const Value t8905 = T6_12891; ({ const Value t8906[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t8905, NM(559), SITE(5564), t8906, uint32_t(1)); }); }), c2_12893, at19_12945); });
(void)({ Value t8910 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f601(t8910, ({ const Value t8908 = T6_12891; ({ const Value t8909[] = {(less(get(K2_12889, NM(613), SITE(5565)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t8908, NM(559), SITE(5566), t8909, uint32_t(1)); }); }), c2_12893, at19_12945); });
(void)({ const Value t8911 = c2_12893; invoke(t8911, NM(291), SITE(5567), nullptr, uint32_t(0)); });
(void)({ const Value t8916 = ({ const Value t8912[] = {({ const Value t8913[] = {K2_12889, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8914 = L5_12895; ({ const Value t8915[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8914, NM(220), SITE(5568), t8915, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8913, uint32_t(3)); })}; call(css12_12894, undefined, t8912, uint32_t(1)); }); set(c2_12893, NM(27), t8916, SITE(5569)); t8916; });
{ double e_12954 = 0.0;
for (; (e_12954 < 4.0); (e_12954 = (e_12954 + 1.0))) {
{
Value p_12955 = ({ const Value t8918[] = {Value(((d_12900 > 0.0) ? (4.4 + (e_12954 * 3.5)) : (6.9 + (e_12954 * 3.5)))), Value((-1.0))}; call(at19_12945, undefined, t8918, uint32_t(2)); });
(void)({ const Value t8919 = c2_12893; ({ const Value t8920[] = {element(p_12955, 0.0), element(p_12955, 1.0), Value((2.5 * num(m3_12896))), Value((2.2 * num(m3_12896)))}; invoke(t8919, NM(46), SITE(5570), t8920, uint32_t(4)); }); });
}
} }
}
double w_12913 = 15.0;
(void)({ const Value t8921 = get(T6_12891, NM(49), SITE(5571)); set(c2_12893, NM(289), t8921, SITE(5572)); t8921; });
(void)({ const double t8922 = 0.8; set(c2_12893, NM(290), Value(t8922), SITE(5573)); t8922; });
(void)({ const Value t8923 = c2_12893; invoke(t8923, NM(119), SITE(5574), nullptr, uint32_t(0)); });
(void)({ const Value t8924 = c2_12893; ({ const Value t8925[] = {Value((num(X_12897) - ((d_12900 * w_12913) * num(m3_12896)))), add(y_12898, Value(1.0))}; invoke(t8924, NM(326), SITE(5575), t8925, uint32_t(2)); }); });
(void)({ const Value t8926 = c2_12893; ({ const Value t8927[] = {Value((num(X_12897) - ((d_12900 * w_12913) * num(m3_12896)))), Value((num(y_12898) - (7.0 * num(m3_12896))))}; invoke(t8926, NM(276), SITE(5576), t8927, uint32_t(2)); }); });
(void)({ const Value t8928 = c2_12893; ({ const Value t8929[] = {add(X_12897, Value(((d_12900 * 4.0) * num(m3_12896)))), Value((num(y_12898) - (12.0 * num(m3_12896))))}; invoke(t8928, NM(276), SITE(5577), t8929, uint32_t(2)); }); });
(void)({ const Value t8930 = c2_12893; ({ const Value t8931[] = {add(X_12897, Value(((d_12900 * 4.0) * num(m3_12896)))), add(y_12898, Value(1.0))}; invoke(t8930, NM(276), SITE(5578), t8931, uint32_t(2)); }); });
(void)({ const Value t8932 = c2_12893; invoke(t8932, NM(277), SITE(5579), nullptr, uint32_t(0)); });
(void)({ const Value t8935 = ({ const Value t8933 = T6_12891; ({ const Value t8934[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8933, NM(559), SITE(5580), t8934, uint32_t(1)); }); }); set(c2_12893, NM(27), t8935, SITE(5581)); t8935; });
(void)({ const Value t8936 = c2_12893; invoke(t8936, NM(204), SITE(5582), nullptr, uint32_t(0)); });
(void)({ const Value t8937 = c2_12893; invoke(t8937, NM(291), SITE(5583), nullptr, uint32_t(0)); });
(void)({ const Value t8942 = ({ const Value t8938[] = {({ const Value t8939[] = {K2_12889, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8940 = L5_12895; ({ const Value t8941[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8940, NM(220), SITE(5584), t8941, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8939, uint32_t(3)); })}; call(css12_12894, undefined, t8938, uint32_t(1)); }); set(c2_12893, NM(27), t8942, SITE(5585)); t8942; });
(void)({ const Value t8943 = c2_12893; ({ const Value t8944[] = {Value(({ double t8945 = (num(X_12897) - ((d_12900 * (w_12913 - 2.0)) * num(m3_12896))); Jmin(t8945, (num(X_12897) - ((d_12900 * 2.0) * num(m3_12896)))); })), Value((num(y_12898) - (5.0 * num(m3_12896)))), Value(((w_12913 - 4.0) * num(m3_12896))), Value((2.6 * num(m3_12896)))}; invoke(t8943, NM(46), SITE(5586), t8944, uint32_t(4)); }); });
return undefined;
}
// man4 44609
Value f620(double x_13142, double y_13143, Value q2_13144, Value P15_13118, Value a2_13119, double b_13120, Value K2_13117, Value L5_13125, Value on14_13124) { Globals& G = *now_; 
(void)({ const Value t9334 = P15_13118; ({ const Value t9335[] = {add(a2_13119, Value(x_13142)), Value(((b_13120 + y_13143) + 1.54)), Value(0.12), f616(G.SKIN2_1366, MISSING, K2_13117, L5_13125, on14_13124), Value(false)}; invoke(t9334, NM(349), SITE(5797), t9335, uint32_t(5)); }); });
(void)f619((x_13142 - 0.22), (y_13143 + 0.75), 0.44, 0.66, q2_13144, 0.6, P15_13118, a2_13119, b_13120, K2_13117, L5_13125, on14_13124);
if (!truthy(y_13143)) {
(void)f619((x_13142 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_13118, a2_13119, b_13120, K2_13117, L5_13125, on14_13124);
}
return undefined;
}
// function 44622
Value w621(const Call& c) { (void)c;   const Value a2_13119 = c.fn->held_()[0]; Box* x_13145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_13120 = num(c.fn->held_()[2]);  const Value t9336 = listOf(c[0]); Value u_13148 = element(t9336, 0.0); Value v_13149 = element(t9336, 1.0); 
return listed({add(add(a2_13119, x_13145->v), u_13148), add(Value(b_13120), v_13149)});
}
// function 48796
Value w695(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13503 = c.fn->held_()[0]; const Value high4_13530 = c.fn->held_()[1]; const Value taken2_13543 = c.fn->held_()[2]; const Value R6_13500 = c.fn->held_()[3]; const Value put7_13545 = c.fn->held_()[4]; const Value r4_13501 = c.fn->held_()[5]; const Value c2_13499 = c.fn->held_()[6]; const bool first4_13549 = truthy(c.fn->held_()[7]); const Value nth2_13547 = c.fn->held_()[8]; const Value out10_13506 = c.fn->held_()[9]; Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_13435 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_13548 = c.fn->held_()[12]; Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_13542 = c.fn->held_()[17]; const Value humps_13528 = c.fn->held_()[18]; const double m3_13519 = num(c.fn->held_()[19]); const Value X_13517 = c.fn->held_()[20]; const Value E2_13525 = c.fn->held_()[21]; const Value H7_13523 = c.fn->held_()[22]; const Value G22_13524 = c.fn->held_()[23];  Value x02_13691 = c[0]; Value i_13692 = c[1]; 
Value x2_13693 = x02_13691; double low9_13694 = 9.0;
{ double q2_13697 = (-8.0);
for (; (q2_13697 <= 8.0); (q2_13697 = (q2_13697 + 1.0))) {
{
Value a2_13698 = ({ const Value t10546[] = {add(x02_13691, Value((q2_13697 * 220.0))), Value(1200.0), Value((num(L5_13503) - 700.0))}; call(G.clamp4_264, undefined, t10546, uint32_t(3)); }); double v_13699 = num(({ Value t10551 = ({ const Value t10547 = global(NM(14), SITE(6533)); ({ Arr* t10548 = array(1); spread(t10548, ({ const Value t10549 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10550[] = {Value(function(w696, "", 1, {high4_13530, a2_13698, humps_13528, Value(m3_13519), X_13517, E2_13525, H7_13523, G22_13524}, 2))}; invoke(t10549, NM(16), SITE(6534), t10550, uint32_t(1)); }); })); const Value t10548r = invoke(t10547, NM(130), SITE(6535), t10548->a, uint32_t(t10548->n)); keep(t10548); t10548r; }); }); add(t10551, Value((std::fabs(q2_13697) * 0.0004))); }));
if ((v_13699 < low9_13694)) {
{
(void)(low9_13694 = v_13699);
(void)(x2_13693 = a2_13698);
}
}
}
} }
if ((low9_13694 > 0.055)) {
{ Box* a2_13701 = box(Value(1200.0));
for (bool t10552 = false;; t10552 = true) { if (t10552) { a2_13701 = box(a2_13701->v); (void)(a2_13701->v = add(a2_13701->v, Value(160.0)));
 } if (!({ Value t10553 = a2_13701->v; less(t10553, Value((num(L5_13503) - 700.0)), 0); })) break;
{
double v_13702 = num(({ Value t10558 = ({ const Value t10554 = global(NM(14), SITE(6536)); ({ Arr* t10555 = array(1); spread(t10555, ({ const Value t10556 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10557[] = {Value(function(w697, "", 1, {high4_13530, Value(reinterpret_cast<uint64_t>(a2_13701), 0), humps_13528, Value(m3_13519), X_13517, E2_13525, H7_13523, G22_13524}, 2))}; invoke(t10556, NM(16), SITE(6537), t10557, uint32_t(1)); }); })); const Value t10555r = invoke(t10554, NM(130), SITE(6538), t10555->a, uint32_t(t10555->n)); keep(t10555); t10555r; }); }); add(t10558, Value((std::fabs((num(a2_13701->v) - num(x02_13691))) * 0.000002))); }));
if (((v_13702 < low9_13694) && !truthy(({ const Value t10559 = taken2_13543; ({ const Value t10560[] = {Value(function(w698, "", 1, {Value(reinterpret_cast<uint64_t>(a2_13701), 0)}, 2))}; invoke(t10559, NM(73), SITE(6539), t10560, uint32_t(1)); }); })))) {
{
(void)(low9_13694 = v_13702);
(void)(x2_13693 = a2_13701->v);
}
}
}
} }
}
Value near16_13695 = (truthy(({ const Value t10562 = get(R6_13500, NM(699), SITE(6540)); !truthy(t10562) ? t10562 : Value(({ Value t10561 = x2_13693; less(t10561, Value((num(L5_13503) / 2.0)), 0); })); })) ? TX(635) : TX(2));
(void)({ const Value t10563 = taken2_13543; ({ const Value t10564[] = {listed({Value((num(x2_13693) - 1100.0)), add(x2_13693, Value(350.0))})}; invoke(t10563, NM(2), SITE(6541), t10564, uint32_t(1)); }); });
Value it_13696 = ({ Value t10573 = x2_13693; f689(TX(54), t10573, made(SHAPE(115), {f745(r4_13501, get(c2_13499, NM(199), SITE(6542)), NAMES14_13435), get(c2_13499, NM(199), SITE(6543)), Value((first4_13549 && !truthy(i_13692))), Value(f693(i_13692, towny_13548, c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430, REG_13433)), add(nth2_13547, i_13692), (equal(get(out10_13506, NM(696), SITE(6547)), TX(621)) ? TX(555) : (truthy(get(R6_13500, NM(744), SITE(6546))) ? TX(636) : (truthy(({ const Value t10567 = get(R6_13500, NM(699), SITE(6544)); truthy(t10567) ? t10567 : ({ const Value t10565 = r4_13501; ({ const Value t10566[] = {Value(0.5)}; invoke(t10565, NM(668), SITE(6545), t10566, uint32_t(1)); }); }); })) ? TX(637) : TX(638)))), Value(std::floor((num(call(r4_13501, undefined, nullptr, uint32_t(0))) * 1000000.0))), near16_13695, Value((Jround((num(({ double t10572 = ({ double t10569 = (1.68 + (equal(get(out10_13506, NM(696), SITE(6548)), TX(621)) ? 0.22 : 0.0)); (t10569 + (truthy(({ const Value t10568 = get(R6_13500, NM(744), SITE(6549)); truthy(t10568) ? t10568 : get(R6_13500, NM(699), SITE(6550)); })) ? 0.12 : 0.0)); }); add(Value(t10572), ({ const Value t10570 = r4_13501; ({ const Value t10571[] = {Value((-0.05)), Value(0.05)}; invoke(t10570, NM(664), SITE(6551), t10571, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_13499, items_13542); });
if (truthy(({ Value t10575; t10575 = ({ const Value t10576 = land2_13432->v; const Value t10577 = get(t10576, NM(745), SITE(6552)); if (t10577.none()) goto L10574; ({ const Value t10578[] = {it_13696}; call(t10577, t10576, t10578, uint32_t(1)); }); }); L10574: t10575; }))) {
(void)({ Value t10579 = add(x2_13693, Value(40.0)); f689(TX(616), t10579, made(SHAPE(116), {TX(639), Value(66.0), Value(1.0), get(it_13696, NM(492), SITE(6553)), TX(2)}), c2_13499, items_13542); });
(void)({ Value t10580 = add(x2_13693, Value(62.0)); f689(TX(616), t10580, made(SHAPE(116), {TX(640), Value(68.0), Value(1.0), get(it_13696, NM(492), SITE(6554)), TX(2)}), c2_13499, items_13542); });
}
return undefined;
}
// open_ 48857
Value f709(Value sights9_13553, Value seen4_13552, Box* x2_13735, Value was_13554, Value put__13555) { 
Value l_13742 = ({ const Value t10602 = sights9_13553; ({ const Value t10603[] = {Value(function(w710, "", 1, {seen4_13552, Value(reinterpret_cast<uint64_t>(x2_13735), 0), put__13555}, 2))}; invoke(t10602, NM(70), SITE(6575), t10603, uint32_t(1)); }); }); Value n4_13743 = ({ const Value t10604 = l_13742; ({ const Value t10605[] = {Value(function(w711, "", 1, {was_13554}, 2))}; invoke(t10604, NM(70), SITE(6576), t10605, uint32_t(1)); }); });
return (truthy(lengthOf(n4_13743, SITE(6577))) ? n4_13743 : l_13742);
}
// heavens 49211
Value f826(Value year_14100, Value day0_14101, Value t_14102, double lat2_14103, double lon_14104, double zone_14105) { Globals& G = *now_; if (missing(lon_14104)) lon_14104 = 10.0; if (missing(zone_14105)) zone_14105 = 1.0; 
Value day17_14106 = add(day0_14101, Value(std::floor((num(t_14102) / 24.0)))); double hr_14107 = (num(t_14102) - (std::floor((num(t_14102) / 24.0)) * 24.0)); double y_14108 = ({ double t11042 = ((2.0 * G.PI2_1465) / 365.0); (t11042 * ((num(day17_14106) - 1.0) + ((hr_14107 - 12.0) / 24.0))); });
double eq_14109 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_14108))) - (0.032077 * std::sin(y_14108))) - (0.014615 * std::cos((2.0 * y_14108)))) - (0.040849 * std::sin((2.0 * y_14108)))));
double dec_14110 = ((((((0.006918 - (0.399912 * std::cos(y_14108))) + (0.070257 * std::sin(y_14108))) - (0.006758 * std::cos((2.0 * y_14108)))) + (0.000907 * std::sin((2.0 * y_14108)))) - (0.002697 * std::cos((3.0 * y_14108)))) + (0.00148 * std::sin((3.0 * y_14108))));
double ha_14111 = (((((((hr_14107 * 60.0) + eq_14109) + (4.0 * lon_14104)) - (60.0 * zone_14105)) / 4.0) - 180.0) * G.RAD4_1466); Value sun_14112 = ({ const Value t11043[] = {Value(ha_14111), Value(dec_14110), Value(lat2_14103)}; call(G.altaz_1478, undefined, t11043, uint32_t(3)); });
double d_14113 = ((num(add(Value(((num(({ const Value t11044 = global(NM(768), SITE(6952)); ({ const Value t11045[] = {year_14100, Value(0.0), Value(1.0)}; invoke(t11044, NM(769), SITE(6953), t11045, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_14106)) - 1.0) + ((hr_14107 - zone_14105) / 24.0)); double L5_14115 = f827(Value((218.316 + (13.176396 * d_14113)))); double M7_14116 = f827(Value((134.963 + (13.064993 * d_14113)))); double F6_14117 = f827(Value((93.272 + (13.22935 * d_14113)))); double lam2_14118 = (L5_14115 + ((6.289 * G.RAD4_1466) * std::sin(M7_14116))); double bet_14119 = ((5.128 * G.RAD4_1466) * std::sin(F6_14117)); double e_14120 = (23.439 * G.RAD4_1466);
double ra_14121 = std::atan2(((std::sin(lam2_14118) * std::cos(e_14120)) - (std::tan(bet_14119) * std::sin(e_14120))), std::cos(lam2_14118)); double md_14122 = std::asin(((std::sin(bet_14119) * std::cos(e_14120)) + ((std::cos(bet_14119) * std::sin(e_14120)) * std::sin(lam2_14118)))); double lst_14123 = f827(Value(((280.46062 + (360.98564737 * d_14113)) + lon_14104)));
double g_14124 = f827(Value((357.528 + (0.9856003 * d_14113)))); double slon_14125 = ({ double t11047 = ({ double t11046 = f827(Value((280.46 + (0.9856474 * d_14113)))); (t11046 + ((1.915 * G.RAD4_1466) * std::sin(g_14124))); }); (t11047 + ((0.02 * G.RAD4_1466) * std::sin((2.0 * g_14124)))); }); double el2_14126 = std::acos(num(({ const Value t11048[] = {Value((std::cos(bet_14119) * std::cos((lam2_14118 - slon_14125)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11048, uint32_t(3)); }))); bool wax_14127 = (std::sin((lam2_14118 - slon_14125)) > 0.0);
Value orbit_14128 = Value(function(w828, "orbit", 1, {Value(d_14113)}, 2)); Value E2_14129 = ({ const Value t11049[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_14128, undefined, t11049, uint32_t(1)); });
Value planets_14130 = ({ const Value t11050 = G.PLANETS_1476; ({ const Value t11051[] = {Value(function(w829, "", 1, {orbit_14128, E2_14129, Value(e_14120), Value(lst_14123), Value(lat2_14103)}, 2))}; invoke(t11050, NM(16), SITE(6954), t11051, uint32_t(1)); }); });
return made(SHAPE(126), {sun_14112, ({ Obj* t11052 = object(3); copyInto(t11052, ({ const Value t11053[] = {Value((lst_14123 - ra_14121)), Value(md_14122), Value(lat2_14103)}; call(G.altaz_1478, undefined, t11053, uint32_t(3)); })); t11052->put(NM(66), Value(((1.0 - std::cos(el2_14126)) / 2.0))); t11052->put(NM(772), Value(wax_14127)); Value{t11052}; }), planets_14130, Value(lst_14123), Value(lat2_14103)});
}
// massif 55592
Value f906(Value K2_14868, double n3_14869, Value z_14870, Value row9_14871, double i0_14872, double N8_14873, Value x02_14874, double SP_14875, Value Y_14876, Value bot_14877) { Globals& G = *now_; 
const Value t12696 = K2_14868; needObject(t12696); Value c2_14878 = get(t12696, NM(186), SITE(8266)); Value css12_14879 = get(t12696, NM(555), SITE(8267)); Value mixc18_14880 = get(t12696, NM(556), SITE(8268)); Value L5_14881 = get(t12696, NM(207), SITE(8269)); Value world_14882 = get(t12696, NM(500), SITE(8270)); Value M7_14883 = get(get(world_14882, NM(104), SITE(8271)), NM(854), SITE(8272)); Value R6_14884 = get(row9_14871, NM(329), SITE(8273)); double g_14885 = ({ double t12698 = ({ Value t12697 = get(R6_14884, NM(127), SITE(8274)); (num(t12697) * num(get(K2_14868, NM(116), SITE(8275)))); }); (t12698 / num(add(z_14870, get(K2_14868, NM(587), SITE(8276))))); }); Value sd_14886 = get(world_14882, NM(492), SITE(8277)); Value air_14889 = ({ const Value t12699[] = {Value(({ double t12707 = (num(({ const Value t12700 = K2_14868; ({ const Value t12701[] = {Value(({ double t12704 = (num(z_14870) * num(({ const Value t12702 = get(M7_14883, NM(530), SITE(8278)); truthy(t12702) ? t12702 : Value(0.5); }))); (t12704 * (1.0 - (0.55 * num(({ const Value t12703[] = {get(get(K2_14868, NM(501), SITE(8279)), NM(42), SITE(8280)), Value(1100.0), Value(2100.0)}; call(G.ease_267, undefined, t12703, uint32_t(3)); }))))); }))}; invoke(t12700, NM(589), SITE(8281), t12701, uint32_t(1)); }); })) * 0.9); (t12707 + ({ double t12706 = (0.08 + (0.1 * num(get(L5_14881, NM(576), SITE(8282))))); (t12706 * num(({ const Value t12705[] = {z_14870, Value(1000.0), Value(20000.0)}; call(G.ease_267, undefined, t12705, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t12699, uint32_t(1)); });
Value snow2_14892 = get(K2_14868, NM(561), SITE(8283)); double cap5_14893 = Jmin(num(snow2_14892), num(({ const Value t12708 = get(get(world_14882, NM(104), SITE(8284)), NM(858), SITE(8285)); truthy(t12708) ? t12708 : Value(9000000000.0); }))); Value rockc_14894 = (truthy(get(M7_14883, NM(619), SITE(8288))) ? ({ const Value t12709 = M7_14883; ({ const Value t12710[] = {({ const Value t12711[] = {sd_14886, Value(1300.0), Value(std::floor((num(get(K2_14868, NM(103), SITE(8286))) / 30000.0)))}; call(G.hash_268, undefined, t12711, uint32_t(3)); })}; invoke(t12709, NM(619), SITE(8287), t12710, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_14895 = ({ const Value t12712[] = {({ const Value t12713[] = {get(L5_14881, NM(104), SITE(8289)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t12714 = (0.22 + (0.16 * num(get(L5_14881, NM(606), SITE(8290))))); (t12714 + (0.62 * num(get(L5_14881, NM(576), SITE(8291))))); }))}; call(mixc18_14880, undefined, t12713, uint32_t(3)); }), get(L5_14881, NM(57), SITE(8292)), Value((num(air_14889) * 0.8))}; call(mixc18_14880, undefined, t12712, uint32_t(3)); }); double low9_14896 = (num(get(get(get(K2_14868, NM(602), SITE(8293)), NM(575), SITE(8294)), NM(605), SITE(8295))) / 0.01745); double glow4_14897 = ({ Value t12724 = get(L5_14881, NM(859), SITE(8296)); (num(t12724) * num(({ const Value t12715[] = {Value(0.64), Value(1.0), ({ const Value t12716[] = {Value(std::fabs(({ double t12723 = std::sin((({ Value t12719 = get(get(get(K2_14868, NM(602), SITE(8297)), NM(575), SITE(8298)), NM(608), SITE(8299)); (num(t12719) - num(({ const Value t12717 = world_14882; ({ const Value t12718[] = {get(K2_14868, NM(103), SITE(8300))}; invoke(t12717, NM(694), SITE(8301), t12718, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t12723, std::cos((({ Value t12722 = get(get(get(K2_14868, NM(602), SITE(8302)), NM(575), SITE(8303)), NM(608), SITE(8304)); (num(t12722) - num(({ const Value t12720 = world_14882; ({ const Value t12721[] = {get(K2_14868, NM(103), SITE(8305))}; invoke(t12720, NM(694), SITE(8306), t12721, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_267, undefined, t12716, uint32_t(3)); })}; call(G.mix3_265, undefined, t12715, uint32_t(3)); }))); }); double rimG_14898 = (num(get(L5_14881, NM(859), SITE(8307))) - glow4_14897); Value fire4_14899 = get(L5_14881, NM(860), SITE(8308)); Value line10_14900 = ({ const Value t12725[] = {Value((num(get(M7_14883, NM(574), SITE(8309))) - 900.0)), add(get(R6_14884, NM(227), SITE(8310)), Value(250.0)), ({ const Value t12726[] = {Value((-low9_14896)), Value((-4.5)), Value(4.4)}; call(G.ease_267, undefined, t12726, uint32_t(3)); })}; call(G.mix3_265, undefined, t12725, uint32_t(3)); });
(void)f910(c2_14878, Y_14876, N8_14873, bot_14877, x02_14874, SP_14875);
(void)({ const Value t12728 = ({ const Value t12727[] = {f909(rockc_14894, mixc18_14880, L5_14881, air_14889)}; call(css12_14879, undefined, t12727, uint32_t(1)); }); set(c2_14878, NM(27), t12728, SITE(8311)); t12728; });
(void)({ const Value t12729 = c2_14878; invoke(t12729, NM(204), SITE(8312), nullptr, uint32_t(0)); });

if (less(snow2_14892, Value(900.0), 1)) {
{
if (!equal(get(M7_14883, NM(861), SITE(8313)), Value(false))) {
(void)({ Value t12730 = add(get(M7_14883, NM(574), SITE(8314)), Value(420.0)); f912(t12730, 190.0, 1320.0, f909(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc18_14880, L5_14881, air_14889), MISSING, bot_14877, K2_14868, c2_14878, N8_14873, i0_14872, sd_14886, n3_14869, Y_14876, SP_14875, css12_14879, g_14885, x02_14874); });
}
(void)({ Value t12732 = add(get(M7_14883, NM(574), SITE(8315)), Value(190.0)); f912(t12732, 170.0, 1350.0, f909(({ const Value t12731 = get(M7_14883, NM(862), SITE(8316)); truthy(t12731) ? t12731 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc18_14880, L5_14881, air_14889), MISSING, bot_14877, K2_14868, c2_14878, N8_14873, i0_14872, sd_14886, n3_14869, Y_14876, SP_14875, css12_14879, g_14885, x02_14874); });
}
}
if (less(get(R6_14884, NM(227), SITE(8317)), Value((cap5_14893 - 200.0)), 1)) {
{
(void)({ const Value t12733 = c2_14878; invoke(t12733, NM(119), SITE(8318), nullptr, uint32_t(0)); });
(void)({ const Value t12734 = c2_14878; ({ const Value t12735[] = {f908(0.0, x02_14874, SP_14875), element(Y_14876, 0.0)}; invoke(t12734, NM(326), SITE(8319), t12735, uint32_t(2)); }); });
{ double i_14937 = 1.0;
for (; (i_14937 < N8_14873); (i_14937 = (i_14937 + 1.0))) {
(void)({ const Value t12737 = c2_14878; ({ const Value t12738[] = {f908(i_14937, x02_14874, SP_14875), element(Y_14876, i_14937)}; invoke(t12737, NM(276), SITE(8320), t12738, uint32_t(2)); }); });
} }
bool deep4_14936 = less(snow2_14892, Value(1700.0), 0);
{ double i_14938 = (N8_14873 - 1.0);
for (; (i_14938 >= 0.0); (i_14938 = (i_14938 - 1.0))) {
{
double j_14939 = (i0_14872 + i_14938); double l_14940 = f907(Value(({ double t12742 = (cap5_14893 + (170.0 * num(({ const Value t12740[] = {sd_14886, Value((1380.0 + n3_14869)), Value((j_14939 / 5.1))}; call(G.noise_269, undefined, t12740, uint32_t(3)); })))); (t12742 + ((num(({ const Value t12741[] = {sd_14886, Value((1400.0 + n3_14869)), Value(j_14939)}; call(G.hash_268, undefined, t12741, uint32_t(3)); })) - 0.55) * (deep4_14936 ? 160.0 : 420.0))); })), K2_14868, g_14885);
(void)({ const Value t12743 = c2_14878; ({ const Value t12744[] = {f908(i_14938, x02_14874, SP_14875), Value(({ Value t12745 = element(Y_14876, i_14938); Jmax(num(t12745), (deep4_14936 ? l_14940 : Jmin(l_14940, num(add(element(Y_14876, i_14938), Value(30.0)))))); }))}; invoke(t12743, NM(276), SITE(8321), t12744, uint32_t(2)); }); });
}
} }
(void)({ const Value t12746 = c2_14878; invoke(t12746, NM(277), SITE(8322), nullptr, uint32_t(0)); });
(void)({ const Value t12753 = ({ const Value t12747[] = {({ const Value t12748[] = {({ const Value t12749[] = {white2_14895, ({ const Value t12750[] = {({ const Value t12751 = L5_14881; ({ const Value t12752[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t12751, NM(239), SITE(8323), t12752, uint32_t(1)); }); }), get(L5_14881, NM(57), SITE(8324)), air_14889}; call(mixc18_14880, undefined, t12750, uint32_t(3)); }), Value((0.5 * num(get(L5_14881, NM(863), SITE(8325)))))}; call(mixc18_14880, undefined, t12749, uint32_t(3)); }), get(L5_14881, NM(579), SITE(8326)), Value((0.2 * num(get(L5_14881, NM(863), SITE(8327)))))}; call(mixc18_14880, undefined, t12748, uint32_t(3)); }), Value(0.96)}; call(css12_14879, undefined, t12747, uint32_t(2)); }); set(c2_14878, NM(27), t12753, SITE(8328)); t12753; });
(void)({ const Value t12754 = c2_14878; invoke(t12754, NM(204), SITE(8329), nullptr, uint32_t(0)); });
if ((glow4_14897 > 0.002)) {
{
(void)({ const Value t12755 = f911(((0.8 * glow4_14897) * (1.0 - (0.45 * num(air_14889)))), undefined, fire4_14899, line10_14900, c2_14878, css12_14879, K2_14868, g_14885); set(c2_14878, NM(27), t12755, SITE(8330)); t12755; });
(void)({ const Value t12756 = c2_14878; invoke(t12756, NM(204), SITE(8331), nullptr, uint32_t(0)); });
}
}
if ((rimG_14898 > 0.01)) {
{
Value q2_14941 = ({ const Value t12757 = c2_14878; ({ const Value t12758[] = {get(get(K2_14868, NM(476), SITE(8332)), NM(7), SITE(8333)), Value(0.0), get(K2_14868, NM(595), SITE(8334)), Value(0.0)}; invoke(t12757, NM(301), SITE(8335), t12758, uint32_t(4)); }); }); Value col_14942 = ({ const Value t12759[] = {({ const Value t12760 = L5_14881; ({ const Value t12761[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t12760, NM(239), SITE(8336), t12761, uint32_t(1)); }); }), get(L5_14881, NM(57), SITE(8337)), Value((0.25 + (0.5 * num(air_14889))))}; call(mixc18_14880, undefined, t12759, uint32_t(3)); });
{ double i_14943 = 0.0;
for (; (i_14943 <= 8.0); (i_14943 = (i_14943 + 1.0))) {
{
double d2_14944 = (({ double t12766 = ({ Value t12764 = ({ const Value t12763[] = {get(get(K2_14868, NM(476), SITE(8338)), NM(7), SITE(8339)), get(K2_14868, NM(595), SITE(8340)), Value((i_14943 / 8.0))}; call(G.mix3_265, undefined, t12763, uint32_t(3)); }); (num(t12764) - num(get(K2_14868, NM(864), SITE(8341)))); }); (t12766 / ({ Value t12765 = get(K2_14868, NM(595), SITE(8342)); (num(t12765) - num(get(get(K2_14868, NM(476), SITE(8343)), NM(7), SITE(8344)))); })); }) / 0.26);
(void)({ const Value t12767 = q2_14941; ({ const Value t12768[] = {Value((i_14943 / 8.0)), ({ const Value t12769[] = {col_14942, Value((Jmin(0.62, (1.9 * rimG_14898)) * std::exp(((-d2_14944) * d2_14944))))}; call(css12_14879, undefined, t12769, uint32_t(2)); })}; invoke(t12767, NM(45), SITE(8345), t12768, uint32_t(2)); }); });
}
} }
(void)({ const Value t12770 = q2_14941; set(c2_14878, NM(27), t12770, SITE(8346)); t12770; });
(void)({ const Value t12771 = c2_14878; invoke(t12771, NM(204), SITE(8347), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_14897 > 0.002)) {
{
(void)f910(c2_14878, Y_14876, N8_14873, bot_14877, x02_14874, SP_14875);
(void)({ const Value t12772 = f911(((glow4_14897 * 0.27) * (1.0 - (0.5 * num(air_14889)))), undefined, fire4_14899, line10_14900, c2_14878, css12_14879, K2_14868, g_14885); set(c2_14878, NM(27), t12772, SITE(8348)); t12772; });
(void)({ const Value t12773 = c2_14878; invoke(t12773, NM(204), SITE(8349), nullptr, uint32_t(0)); });
}
}
double d_14903 = ({ Value t12776 = get(get(get(K2_14868, NM(602), SITE(8350)), NM(575), SITE(8351)), NM(608), SITE(8352)); (num(t12776) - (num(({ const Value t12774 = world_14882; ({ const Value t12775[] = {get(K2_14868, NM(103), SITE(8353))}; invoke(t12774, NM(694), SITE(8354), t12775, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double hard_14904 = ({ double t12778 = ({ double t12777 = (0.22 + ((0.78 * num(get(L5_14881, NM(575), SITE(8355)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_14903)))))); (t12777 * (0.25 + (0.75 * num(get(L5_14881, NM(576), SITE(8356)))))); }); Jmax(t12778, (0.95 * num(get(L5_14881, NM(859), SITE(8357))))); }); Value dark5_14905 = ({ const Value t12779[] = {({ const Value t12780[] = {get(L5_14881, NM(104), SITE(8358)), get(L5_14881, NM(13), SITE(8359)), Value(0.35)}; call(mixc18_14880, undefined, t12780, uint32_t(3)); }), get(L5_14881, NM(57), SITE(8360)), air_14889}; call(mixc18_14880, undefined, t12779, uint32_t(3)); }); Value S110_14906 = Value(array()); Value G22_14907 = get(R6_14884, NM(359), SITE(8361)); double a2_14908 = (std::floor(((i0_14872 * num(get(row9_14871, NM(557), SITE(8362)))) / num(G22_14907))) - 1.0); double b_14909 = (std::ceil((((i0_14872 + N8_14873) * num(get(row9_14871, NM(557), SITE(8363)))) / num(G22_14907))) + 1.0);
{ double e_14945 = a2_14908;
for (; (e_14945 <= b_14909); (e_14945 = (e_14945 + 1.0))) {
{
Value p_14946 = ({ const Value t12782 = row9_14871; ({ const Value t12783[] = {Value(e_14945)}; invoke(t12782, NM(298), SITE(8364), t12783, uint32_t(1)); }); }); double j_14947 = (Jround(({ Value t12784 = get(p_14946, NM(477), SITE(8365)); (num(t12784) / num(get(row9_14871, NM(557), SITE(8366)))); })) - i0_14872);
if (((j_14947 < (-14.0)) || (j_14947 > (N8_14873 + 14.0)))) {
continue;
}
double py2_14948 = ({ Value t12788 = get(K2_14868, NM(856), SITE(8367)); (num(t12788) - (({ Value t12787 = ({ const Value t12785 = row9_14871; ({ const Value t12786[] = {Value((i0_14872 + j_14947))}; invoke(t12785, NM(81), SITE(8368), t12786, uint32_t(1)); }); }); (num(t12787) - num(get(K2_14868, NM(857), SITE(8369)))); }) * g_14885)); });
(void)({ const Value t12789 = S110_14906; ({ const Value t12790[] = {made(SHAPE(156), {Value(e_14945), Value(j_14947), p_14946, f908(j_14947, x02_14874, SP_14875), Value(py2_14948), Value(Jmax(9.0, ({ double t12792 = ((({ Value t12791 = get(p_14946, NM(140), SITE(8370)); (num(t12791) - num(get(R6_14884, NM(191), SITE(8371)))); }) * g_14885) * 0.8); Jmin(t12792, (num(bot_14877) - py2_14948)); })))})}; invoke(t12789, NM(2), SITE(8372), t12790, uint32_t(1)); }); });
}
} }
(void)({ const Value t12793[] = {Value((-num(({ const Value t12794[] = {K2_14868}; call(G.sunSide_1153, undefined, t12794, uint32_t(1)); })))), Value(function(w913, "", 2, {row9_14871, Value(SP_14875), c2_14878, S110_14906, K2_14868, Value(i0_14872), Value(g_14885), sd_14886, Value(n3_14869), css12_14879, dark5_14905, Value(hard_14904), z_14870, x02_14874, Value(N8_14873), Y_14876}, 2))}; call(G.halves_1154, undefined, t12793, uint32_t(2)); });
if ((less(snow2_14892, Value(2400.0), 0) && less(z_14870, Value(20000.0), 0))) {
{
(void)({ const Value t12795 = c2_14878; invoke(t12795, NM(119), SITE(8373), nullptr, uint32_t(0)); });
for (Walk t12796(S110_14906); t12796.next();) { const Value t12797 = t12796.now(); needObject(t12797); Value e_14980 = get(t12797, NM(549), SITE(8374)); Value p_14981 = get(t12797, NM(124), SITE(8375)); Value px3_14982 = get(t12797, NM(185), SITE(8376)); Value py2_14983 = get(t12797, NM(865), SITE(8377)); Value len3_14984 = get(t12797, NM(85), SITE(8378));
{
double side8_14985 = (less(get(p_14981, NM(621), SITE(8379)), Value(0.5), 0) ? (-1.0) : 1.0); double w_14986 = (({ Value t12798 = ((side8_14985 < 0.0) ? get(p_14981, NM(117), SITE(8380)) : get(p_14981, NM(61), SITE(8381))); (num(t12798) / num(get(row9_14871, NM(557), SITE(8382)))); }) * SP_14875);
{ double q2_14987 = 0.0;
for (; (q2_14987 < 7.0); (q2_14987 = (q2_14987 + 1.0))) {
{
Value r4_14988 = ({ const Value t12800[] = {sd_14886, Value((1460.0 + q2_14987)), e_14980, Value(n3_14869)}; call(G.hash_268, undefined, t12800, uint32_t(4)); }); double o_14989 = ({ double t12801 = ((((num(r4_14988) - 0.42) * w_14986) * 0.5) * side8_14985); (t12801 + (((q2_14987 - 3.0) * w_14986) * 0.1)); }); double k_14990 = Jround(((num(add(px3_14982, Value(o_14989))) - num(x02_14874)) / SP_14875));
if (((k_14990 < 1.0) || (k_14990 > (N8_14873 - 2.0)))) {
continue;
}
Value h22_14991 = ({ const Value t12802[] = {sd_14886, Value((1470.0 + q2_14987)), e_14980, Value(n3_14869)}; call(G.hash_268, undefined, t12802, uint32_t(4)); }); double Y0_14992 = ({ double t12803 = Jmax(num(element(Y_14876, k_14990)), num(py2_14983)); (t12803 + (num(len3_14984) * (0.05 + (0.3 * num(h22_14991))))); }); double l_14993 = (num(len3_14984) * (0.16 + (0.26 * num(r4_14988)))); double a3_14994 = (Jsign((o_14989 + 0.01)) * (0.25 + (0.5 * num(h22_14991)))); double b2_14995 = (0.8 + (1.5 * num(({ const Value t12804[] = {sd_14886, Value((1475.0 + q2_14987)), e_14980, Value(n3_14869)}; call(G.hash_268, undefined, t12804, uint32_t(4)); })))); Value x_14996 = add(px3_14982, Value(o_14989));
(void)({ const Value t12805 = c2_14878; ({ const Value t12806[] = {x_14996, Value(Y0_14992)}; invoke(t12805, NM(326), SITE(8383), t12806, uint32_t(2)); }); });
(void)({ const Value t12807 = c2_14878; ({ const Value t12808[] = {add(add(x_14996, Value(((a3_14994 * l_14993) * 0.45))), Value(b2_14995)), Value((Y0_14992 + (l_14993 * 0.4)))}; invoke(t12807, NM(276), SITE(8384), t12808, uint32_t(2)); }); });
(void)({ const Value t12809 = c2_14878; ({ const Value t12810[] = {add(add(x_14996, Value(((a3_14994 * l_14993) * 0.5))), Value((b2_14995 * 0.3))), Value((Y0_14992 + (l_14993 * 0.62)))}; invoke(t12809, NM(276), SITE(8385), t12810, uint32_t(2)); }); });
(void)({ const Value t12811 = c2_14878; ({ const Value t12812[] = {add(add(x_14996, Value(((a3_14994 * l_14993) * 0.95))), Value((b2_14995 * 0.6))), Value((Y0_14992 + l_14993))}; invoke(t12811, NM(276), SITE(8386), t12812, uint32_t(2)); }); });
(void)({ const Value t12813 = c2_14878; ({ const Value t12814[] = {Value((num(add(x_14996, Value(((a3_14994 * l_14993) * 0.42)))) - (b2_14995 * 0.5))), Value((Y0_14992 + (l_14993 * 0.72)))}; invoke(t12813, NM(276), SITE(8387), t12814, uint32_t(2)); }); });
(void)({ const Value t12815 = c2_14878; ({ const Value t12816[] = {Value((num(add(x_14996, Value(((a3_14994 * l_14993) * 0.2)))) - (b2_14995 * 0.4))), Value((Y0_14992 + (l_14993 * 0.35)))}; invoke(t12815, NM(276), SITE(8388), t12816, uint32_t(2)); }); });
(void)({ const Value t12817 = c2_14878; invoke(t12817, NM(277), SITE(8389), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t12819 = ({ const Value t12818[] = {f909(rockc_14894, mixc18_14880, L5_14881, air_14889), Value(0.8)}; call(css12_14879, undefined, t12818, uint32_t(2)); }); set(c2_14878, NM(27), t12819, SITE(8390)); t12819; });
(void)({ const Value t12820 = c2_14878; invoke(t12820, NM(204), SITE(8391), nullptr, uint32_t(0)); });
}
}
if (less(z_14870, Value(12000.0), 0)) {
{
Value w_14997 = ({ const Value t12821 = get(M7_14883, NM(53), SITE(8392)); truthy(t12821) ? t12821 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t12823 = get(M7_14883, NM(574), SITE(8393)); f912(t12823, 150.0, 1500.0, f909((less(snow2_14892, Value(1500.0), 0) ? ({ const Value t12822[] = {w_14997, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc18_14880, undefined, t12822, uint32_t(3)); }) : w_14997), mixc18_14880, L5_14881, air_14889), 0.42, bot_14877, K2_14868, c2_14878, N8_14873, i0_14872, sd_14886, n3_14869, Y_14876, SP_14875, css12_14879, g_14885, x02_14874); });
}
}
(void)({ const Value t12824 = c2_14878; invoke(t12824, NM(119), SITE(8394), nullptr, uint32_t(0)); });
(void)({ const Value t12825 = c2_14878; ({ const Value t12826[] = {f908(0.0, x02_14874, SP_14875), element(Y_14876, 0.0)}; invoke(t12825, NM(326), SITE(8395), t12826, uint32_t(2)); }); });
{ double i_14998 = 1.0;
for (; (i_14998 < N8_14873); (i_14998 = (i_14998 + 1.0))) {
(void)({ const Value t12828 = c2_14878; ({ const Value t12829[] = {f908(i_14998, x02_14874, SP_14875), element(Y_14876, i_14998)}; invoke(t12828, NM(276), SITE(8396), t12829, uint32_t(2)); }); });
} }
(void)({ const Value t12832 = ({ const Value t12830[] = {({ const Value t12831[] = {get(K2_14868, NM(49), SITE(8397)), get(L5_14881, NM(57), SITE(8398)), Value(Jmin(0.9, num(add(air_14889, Value(0.08)))))}; call(mixc18_14880, undefined, t12831, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L5_14881, NM(65), SITE(8399))))))}; call(css12_14879, undefined, t12830, uint32_t(2)); }); set(c2_14878, NM(289), t12832, SITE(8400)); t12832; });
(void)({ const double t12833 = 0.8; set(c2_14878, NM(290), Value(t12833), SITE(8401)); t12833; });
(void)({ const Value t12834 = c2_14878; invoke(t12834, NM(291), SITE(8402), nullptr, uint32_t(0)); });
if (((rimG_14898 > 0.01) && less(get(R6_14884, NM(227), SITE(8403)), Value((cap5_14893 - 200.0)), 1))) {
{
Value q2_14999 = ({ const Value t12835 = c2_14878; ({ const Value t12836[] = {get(get(K2_14868, NM(476), SITE(8404)), NM(7), SITE(8405)), Value(0.0), get(K2_14868, NM(595), SITE(8406)), Value(0.0)}; invoke(t12835, NM(301), SITE(8407), t12836, uint32_t(4)); }); });
{ double i_15000 = 0.0;
for (; (i_15000 <= 6.0); (i_15000 = (i_15000 + 1.0))) {
{
double d2_15001 = (({ double t12841 = ({ Value t12839 = ({ const Value t12838[] = {get(get(K2_14868, NM(476), SITE(8408)), NM(7), SITE(8409)), get(K2_14868, NM(595), SITE(8410)), Value((i_15000 / 6.0))}; call(G.mix3_265, undefined, t12838, uint32_t(3)); }); (num(t12839) - num(get(K2_14868, NM(864), SITE(8411)))); }); (t12841 / ({ Value t12840 = get(K2_14868, NM(595), SITE(8412)); (num(t12840) - num(get(get(K2_14868, NM(476), SITE(8413)), NM(7), SITE(8414)))); })); }) / 0.38);
(void)({ const Value t12842 = q2_14999; ({ const Value t12843[] = {Value((i_15000 / 6.0)), ({ const Value t12844[] = {({ const Value t12845[] = {fire4_14899, get(L5_14881, NM(349), SITE(8415)), Value(0.6)}; call(mixc18_14880, undefined, t12845, uint32_t(3)); }), Value((((2.0 * rimG_14898) * (1.0 - (0.4 * num(air_14889)))) * (0.12 + (0.88 * std::exp(((-d2_15001) * d2_15001))))))}; call(css12_14879, undefined, t12844, uint32_t(2)); })}; invoke(t12842, NM(45), SITE(8416), t12843, uint32_t(2)); }); });
}
} }
(void)({ const Value t12846 = q2_14999; set(c2_14878, NM(289), t12846, SITE(8417)); t12846; });
(void)({ const double t12847 = 1.2; set(c2_14878, NM(290), Value(t12847), SITE(8418)); t12847; });
(void)({ const Value t12848 = c2_14878; invoke(t12848, NM(291), SITE(8419), nullptr, uint32_t(0)); });
}
}
{
double y02_15002 = Jmin(num(bot_14877), ({ double t12849 = f907(Value((num(get(M7_14883, NM(574), SITE(8420))) - 300.0)), K2_14868, g_14885); Jmax(t12849, (num(get(K2_14868, NM(856), SITE(8421))) - 14.0)); })); double y12_15003 = Jmax((y02_15002 + 10.0), num(add(get(K2_14868, NM(856), SITE(8422)), Value(6.0)))); Value q2_15004 = ({ const Value t12850 = c2_14878; ({ const Value t12851[] = {Value(0.0), Value(y02_15002), Value(0.0), Value(y12_15003)}; invoke(t12850, NM(301), SITE(8423), t12851, uint32_t(4)); }); }); double a3_15005 = ({ Value t12854 = ({ const Value t12852[] = {Value(({ double t12853 = (0.1 + (0.5 * num(air_14889))); (t12853 + (0.4 * num(get(get(K2_14868, NM(501), SITE(8424)), NM(641), SITE(8425))))); }))}; call(G.clamp4_264, undefined, t12852, uint32_t(1)); }); (num(t12854) * (less(z_14870, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t12855 = q2_15004; ({ const Value t12856[] = {Value(0.0), ({ const Value t12857[] = {get(L5_14881, NM(57), SITE(8426)), Value(0.0)}; call(css12_14879, undefined, t12857, uint32_t(2)); })}; invoke(t12855, NM(45), SITE(8427), t12856, uint32_t(2)); }); });
(void)({ const Value t12858 = q2_15004; ({ const Value t12859[] = {Value(1.0), ({ const Value t12860[] = {get(L5_14881, NM(57), SITE(8428)), Value(a3_15005)}; call(css12_14879, undefined, t12860, uint32_t(2)); })}; invoke(t12858, NM(45), SITE(8429), t12859, uint32_t(2)); }); });
(void)f910(c2_14878, Y_14876, N8_14873, bot_14877, x02_14874, SP_14875);
(void)({ const Value t12861 = q2_15004; set(c2_14878, NM(27), t12861, SITE(8430)); t12861; });
(void)({ const Value t12862 = c2_14878; invoke(t12862, NM(204), SITE(8431), nullptr, uint32_t(0)); });
}
double day17_14910 = std::floor(num(({ Value t12863 = get(world_14882, NM(629), SITE(8432)); add(t12863, Value((num(get(get(K2_14868, NM(268), SITE(8433)), NM(174), SITE(8434))) / 24.0))); }))); bool calm2_14911 = (({ Value t12865 = ({ const Value t12864[] = {sd_14886, Value(1520.0), Value(day17_14910)}; call(G.hash_268, undefined, t12864, uint32_t(3)); }); less(t12865, Value((less(snow2_14892, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K2_14868, NM(501), SITE(8435)), NM(533), SITE(8436)), Value(0.55), 0));
if (((calm2_14911 && less(get(get(K2_14868, NM(501), SITE(8437)), NM(42), SITE(8438)), Value(1500.0), 1)) && less(z_14870, Value(20000.0), 0))) {
{
double l_15006 = f907(Value(1180.0), K2_14868, g_14885); Value f3_15007 = ({ const Value t12866[] = {get(get(K2_14868, NM(501), SITE(8439)), NM(42), SITE(8440)), Value(1500.0), Value(1720.0)}; call(G.ease_267, undefined, t12866, uint32_t(3)); });
if (less(Value(l_15006), bot_14877, 0)) {
{
(void)({ const Value t12867 = c2_14878; invoke(t12867, NM(119), SITE(8441), nullptr, uint32_t(0)); });
(void)({ const Value t12868 = c2_14878; ({ const Value t12869[] = {f908(0.0, x02_14874, SP_14875), bot_14877}; invoke(t12868, NM(326), SITE(8442), t12869, uint32_t(2)); }); });
{ double i_15008 = 0.0;
for (; (i_15008 < N8_14873); (i_15008 = (i_15008 + 1.0))) {
{
double j_15009 = (i0_14872 + i_15008);
(void)({ const Value t12871 = c2_14878; ({ const Value t12872[] = {f908(i_15008, x02_14874, SP_14875), Value(({ double t12875 = (l_15006 - (1.6 * num(({ const Value t12873[] = {sd_14886, Value((1530.0 + n3_14869)), Value((j_15009 / 3.7))}; call(G.noise_269, undefined, t12873, uint32_t(3)); })))); (t12875 - (2.4 * num(({ const Value t12874[] = {sd_14886, Value((1534.0 + n3_14869)), Value((j_15009 / 13.0))}; call(G.noise_269, undefined, t12874, uint32_t(3)); })))); }))}; invoke(t12871, NM(276), SITE(8443), t12872, uint32_t(2)); }); });
}
} }
(void)({ const Value t12876 = c2_14878; ({ const Value t12877[] = {f908((N8_14873 - 1.0), x02_14874, SP_14875), bot_14877}; invoke(t12876, NM(276), SITE(8444), t12877, uint32_t(2)); }); });
(void)({ const Value t12878 = c2_14878; invoke(t12878, NM(277), SITE(8445), nullptr, uint32_t(0)); });
(void)({ const Value t12882 = ({ const Value t12879[] = {({ const Value t12880[] = {get(L5_14881, NM(57), SITE(8446)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t12881 = (0.18 + (0.5 * num(get(L5_14881, NM(576), SITE(8447))))); (t12881 + (0.1 * num(get(L5_14881, NM(606), SITE(8448))))); }))}; call(mixc18_14880, undefined, t12880, uint32_t(3)); }), Value((0.8 * num(f3_15007)))}; call(css12_14879, undefined, t12879, uint32_t(2)); }); set(c2_14878, NM(27), t12882, SITE(8449)); t12882; });
(void)({ const Value t12883 = c2_14878; invoke(t12883, NM(204), SITE(8450), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L5_14881, NM(630), SITE(8451)), Value(1.0), 0) && less(z_14870, Value(12000.0), 0))) {
{
{ double e_15010 = a2_14908;
for (; (e_15010 <= b_14909); (e_15010 = (e_15010 + 1.0))) {
if (less(({ const Value t12885[] = {sd_14886, Value((1540.0 + n3_14869)), Value(e_15010)}; call(G.hash_268, undefined, t12885, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_15011 = (std::floor(({ double t12889 = ({ double t12887 = (num(({ const Value t12886[] = {sd_14886, Value((1541.0 + n3_14869)), Value(e_15010)}; call(G.hash_268, undefined, t12886, uint32_t(3)); })) * num(G22_14907)); (t12887 / num(get(row9_14871, NM(557), SITE(8452)))); }); (t12889 + ({ double t12888 = (e_15010 * num(G22_14907)); (t12888 / num(get(row9_14871, NM(557), SITE(8453)))); })); })) - i0_14872);
if (((j_15011 < 1.0) || (j_15011 > (N8_14873 - 2.0)))) {
continue;
}
Value q2_15012 = ({ Value t12891 = add(element(Y_14876, j_15011), Value(4.0)); add(t12891, Value((9.0 * num(({ const Value t12890[] = {sd_14886, Value((1542.0 + n3_14869)), Value(e_15010)}; call(G.hash_268, undefined, t12890, uint32_t(3)); }))))); });
if (less(q2_15012, add(get(K2_14868, NM(856), SITE(8454)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t12896 = ({ const Value t12892[] = {get(K2_14868, NM(866), SITE(8455)), Value((0.8 * num(({ const Value t12893 = L5_14881; ({ const Value t12894[] = {({ const Value t12895[] = {sd_14886, Value((1545.0 + n3_14869)), Value(e_15010)}; call(G.hash_268, undefined, t12895, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t12893, NM(220), SITE(8456), t12894, uint32_t(4)); }); }))))}; call(css12_14879, undefined, t12892, uint32_t(2)); }); set(c2_14878, NM(27), t12896, SITE(8457)); t12896; });
(void)({ const Value t12897 = c2_14878; ({ const Value t12898[] = {f908(j_15011, x02_14874, SP_14875), q2_15012, Value(1.3), Value(1.3)}; invoke(t12897, NM(46), SITE(8458), t12898, uint32_t(4)); }); });
if ((less(snow2_14892, Value(1500.0), 0) && less(({ const Value t12899[] = {sd_14886, Value(1543.0), Value(e_15010), Value(n3_14869)}; call(G.hash_268, undefined, t12899, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_15013 = Jmod(num(({ double t12901 = (num(get(K2_14868, NM(502), SITE(8459))) * 0.012); add(Value(t12901), ({ const Value t12900[] = {sd_14886, Value(1544.0), Value(e_15010)}; call(G.hash_268, undefined, t12900, uint32_t(3)); })); })), 1.0); double v_15014 = ((u_15013 < 0.5) ? (u_15013 * 2.0) : (2.0 - (u_15013 * 2.0)));
(void)({ const Value t12903 = ({ const Value t12902[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L5_14881, NM(607), SITE(8460)))))}; call(css12_14879, undefined, t12902, uint32_t(2)); }); set(c2_14878, NM(27), t12903, SITE(8461)); t12903; });
(void)({ const Value t12904 = c2_14878; ({ const Value t12905[] = {add(add(f908(j_15011, x02_14874, SP_14875), Value(12.0)), Value((16.0 * v_15014))), Value((num(add(q2_15012, Value(8.0))) - (9.0 * v_15014))), Value(1.8), Value(1.3)}; invoke(t12904, NM(46), SITE(8462), t12905, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 62505
Value w1232(const Call& c) { (void)c;   const Value c2_16848 = c.fn->held_()[0]; const Value PX_16851 = c.fn->held_()[1]; const Value X_16860 = c.fn->held_()[2]; const Value z_16858 = c.fn->held_()[3]; const Value PY_16852 = c.fn->held_()[4]; const Value world_16849 = c.fn->held_()[5];  const Value t19126 = listOf(c[0]); Value a2_16864 = element(t19126, 0.0); Value b_16865 = element(t19126, 1.0); Value q2_16866 = c[1]; 
return ({ const Value t19127 = c2_16848; const Value t19128 = element(t19127, (truthy(q2_16866) ? TX(257) : TX(258))); ({ Arr* t19129 = array(1); spread(t19129, f1231(a2_16864, b_16865, PX_16851, X_16860, z_16858, PY_16852, world_16849)); const Value t19129r = call(t19128, t19127, t19129->a, uint32_t(t19129->n)); keep(t19129); t19129r; }); });
}
// function 62612
Value w1254(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16949 = c.fn->held_()[0]; const Value i_16945 = c.fn->held_()[1]; const Value look7_16959 = c.fn->held_()[2]; const Value own9_16960 = c.fn->held_()[3]; const Value K2_16944 = c.fn->held_()[4]; const Value B14_16969 = c.fn->held_()[5]; const Value T6_16962 = c.fn->held_()[6];   
return ({ const Value t19314 = ({ const Value t19313 = ({ const Value t19312 = ({ Value t19311 = G.KINDS5_2072; element(t19311, ({ const Value t19310[] = {get(get(world_16949, NM(104), SITE(12261)), NM(80), SITE(12262)), i_16945}; call(G.kindOf2_1303, undefined, t19310, uint32_t(2)); })); }); truthy(t19312) ? t19312 : get(look7_16959, NM(636), SITE(12263)); }); truthy(t19313) ? t19313 : get(own9_16960, NM(636), SITE(12264)); }); ({ const Value t19315[] = {K2_16944, i_16945, B14_16969, T6_16962}; call(t19314, undefined, t19315, uint32_t(4)); }); });
}
// function 63427
Value w1308(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_17197 = c.fn->held_()[0]; const Value X_17205 = c.fn->held_()[1]; const double T6_17202 = num(c.fn->held_()[2]); const Value Y_17206 = c.fn->held_()[3];  const Value t19914 = listOf(c[0]); Value a2_17229 = element(t19914, 0.0); Value b_17230 = element(t19914, 1.0); Value e_17231 = element(t19914, 2.0); Value f3_17232 = element(t19914, 3.0); Value deep4_17233 = element(t19914, 4.0); Value j_17234 = c[1]; 
if (less(deep4_17233, Value(2.0), 1)) {
return undefined;
}
{ double v_17235 = 0.0;
for (; (v_17235 < 5.0); (v_17235 = (v_17235 + 1.0))) {
{
double u_17236 = (0.25 + (0.75 * num(({ const Value t19916[] = {j_17234, Value(v_17235), Value(5.0)}; call(G.hash_268, undefined, t19916, uint32_t(3)); })))); double A3_17237 = ({ double t19920 = ({ double t19917 = (num(f3_17232) - num(b_17230)); std::atan2(t19917, (num(e_17231) - num(a2_17229))); }); (t19920 + ({ double t19919 = (truthy(double(i32(v_17235) & i32(1.0))) ? 1.0 : (-1.0)); (t19919 * (0.35 + (0.5 * num(({ const Value t19918[] = {j_17234, Value(v_17235), Value(6.0)}; call(G.hash_268, undefined, t19918, uint32_t(3)); }))))); })); }); double R6_17238 = (0.035 + (0.045 * num(({ const Value t19921[] = {j_17234, Value(v_17235), Value(7.0)}; call(G.hash_268, undefined, t19921, uint32_t(3)); })))); Value p_17239 = add(a2_17229, Value(((num(e_17231) - num(a2_17229)) * u_17236))); Value w2_17240 = add(b_17230, Value(((num(f3_17232) - num(b_17230)) * u_17236)));
(void)({ const Value t19922 = c2_17197; ({ const Value t19923[] = {add(X_17205, Value((num(p_17239) * T6_17202))), Value((num(Y_17206) - (num(w2_17240) * T6_17202)))}; invoke(t19922, NM(326), SITE(12681), t19923, uint32_t(2)); }); });
(void)({ const Value t19924 = c2_17197; ({ const Value t19925[] = {add(X_17205, Value((num(add(p_17239, Value((std::cos(A3_17237) * R6_17238)))) * T6_17202))), Value((num(Y_17206) - (num(add(w2_17240, Value((std::sin(A3_17237) * R6_17238)))) * T6_17202)))}; invoke(t19924, NM(276), SITE(12682), t19925, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 63925
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17361 = c[0]; 
Value l_17362 = ({ const Value t20543[] = {S44_17361, listed({TX(1342), TX(1118), TX(53)}), ({ const Value t20544 = S44_17361; ({ const Value t20545[] = {Value(2.0), Value(3.0)}; invoke(t20544, NM(1128), SITE(12963), t20545, uint32_t(2)); }); })}; call(G.group2_2133, undefined, t20543, uint32_t(3)); });
(void)({ const Value t20546 = l_17362; ({ const Value t20547[] = {Value(function(w1337, "", 1, {}, 2))}; invoke(t20546, NM(21), SITE(12964), t20547, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20548 = S44_17361; ({ Arr* t20549 = array(1); spread(t20549, ({ const Value t20550 = l_17362; ({ const Value t20551[] = {Value(function(w1338, "", 2, {S44_17361}, 2))}; invoke(t20550, NM(16), SITE(12965), t20551, uint32_t(1)); }); })); const Value t20549r = invoke(t20548, NM(292), SITE(12966), t20549->a, uint32_t(t20549->n)); keep(t20549); t20549r; }); })});
if (truthy(({ const Value t20552 = S44_17361; ({ const Value t20553[] = {Value(0.5)}; invoke(t20552, NM(124), SITE(12967), t20553, uint32_t(1)); }); }))) {
(void)({ const Value t20554 = S44_17361; ({ const Value t20555[] = {TX(1388), Value((-22.0)), element(l_17362, 0.0)}; invoke(t20554, NM(1113), SITE(12968), t20555, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20556 = S44_17361; ({ Arr* t20557 = array(1); spread(t20557, ({ const Value t20558 = l_17362; ({ const Value t20559[] = {Value(function(w1339, "", 1, {}, 2))}; invoke(t20558, NM(16), SITE(12969), t20559, uint32_t(1)); }); })); const Value t20557r = invoke(t20556, NM(292), SITE(12970), t20557->a, uint32_t(t20557->n)); keep(t20557); t20557r; }); })});
(void)(co_await Each{({ const Value t20560 = S44_17361; ({ Arr* t20561 = array(1); spread(t20561, ({ const Value t20562 = l_17362; ({ const Value t20563[] = {Value(function(w1340, "", 1, {}, 2))}; invoke(t20562, NM(16), SITE(12971), t20563, uint32_t(1)); }); })); const Value t20561r = invoke(t20560, NM(292), SITE(12972), t20561->a, uint32_t(t20561->n)); keep(t20561); t20561r; }); })});
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64374
Value w1420(const Call& c) { (void)c;     Value q2_17531 = c[0]; 
return Value(({ const bool t21522 = true; set(q2_17531, NM(1135), Value(t21522), SITE(13625)); t21522; }));
}
// function 64442
static Sleeper g1426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_17546 = c.fn->held_()[0]; const Value a2_17548 = c.fn->held_()[1];  
while (less(get(t_17546, NM(145), SITE(13742)), Value(0.0), 1)) {
{
(void)({ const Value t21677 = ({ Value t21676 = get(a2_17548, NM(7), SITE(13743)); add(t21676, Value((num(get(a2_17548, NM(370), SITE(13744))) * 0.42))); }); set(t_17546, NM(7), t21677, SITE(13745)); t21677; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64531
Value w1450(const Call& c) { (void)c;   const Value S44_17586 = c.fn->held_()[0];  Value a2_17589 = c[0]; Value i_17590 = c[1]; 
return ({ const Value t21873 = a2_17589; ({ const Value t21874[] = {Value(({ double t21875 = (num(get(S44_17586, NM(7), SITE(13874))) - 1.4); (t21875 + (num(i_17590) * 1.4)); })), get(S44_17586, NM(493), SITE(13875))}; invoke(t21873, NM(1127), SITE(13876), t21874, uint32_t(2)); }); });
}
// function 64997
static Sleeper g1526(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17750 = c.fn->held_()[0]; const Value i_17755 = c.fn->held_()[1]; const Value r4_17754 = c.fn->held_()[2]; const Value v_17753 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22881 = S44_17750; ({ const Value t22882[] = {Value((num(i_17755) * 0.7))}; invoke(t22881, NM(1069), SITE(14554), t22882, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22883 = r4_17754; ({ const Value t22884[] = {Value(({ double t22885 = (num(get(v_17753, NM(7), SITE(14555))) - 0.2); (t22885 - (num(i_17755) * 0.5)); })), get(v_17753, NM(271), SITE(14556)), made(SHAPE(275), {Value(true), Value(1.1)})}; invoke(t22883, NM(1127), SITE(14557), t22884, uint32_t(3)); }); })});
(void)({ const bool t22886 = true; set(r4_17754, NM(1135), Value(t22886), SITE(14558)); t22886; });
co_return undefined;
}
Value w1526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65510
Value w1597(const Call& c) { (void)c;   const Value outside5_17891 = c.fn->held_()[0];   
return get(outside5_17891, NM(1072), SITE(15378));
}
// function 66799
static Sleeper g1733(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18256 = c[0]; 
Value T6_18257 = ({ const Value t26663 = get(S44_18256, NM(1083), SITE(17085)); ({ const Value t26664[] = {S44_18256, get(S44_18256, NM(7), SITE(17086))}; invoke(t26663, NM(1165), SITE(17087), t26664, uint32_t(2)); }); });
if (!truthy(T6_18257)) {
co_return undefined;
}
Value L5_18258 = get(get(S44_18256, NM(219), SITE(17088)), NM(104), SITE(17089)); Value k_18259 = (equal(L5_18258, TX(493)) ? TX(1602) : (equal(L5_18258, TX(509)) ? TX(1491) : (equal(L5_18258, TX(47)) ? TX(1588) : (equal(L5_18258, TX(48)) ? TX(1223) : TX(914))))); const Value t26666 = listOf(({ const Value t26665[] = {T6_18257}; call(G.seats2_2139, undefined, t26665, uint32_t(1)); })); Value p_18260 = element(t26666, 0.0); Value q2_18261 = element(t26666, 1.0); Value a2_18262 = ({ const Value t26667 = S44_18256; ({ const Value t26668[] = {({ const Value t26669 = S44_18256; ({ const Value t26670[] = {TX(1119), TX(1342)}; invoke(t26669, NM(1128), SITE(17090), t26670, uint32_t(2)); }); }), TX(13)}; invoke(t26667, NM(1129), SITE(17091), t26668, uint32_t(2)); }); }); Value b_18263 = ({ const Value t26671 = S44_18256; ({ const Value t26672[] = {TX(1342), TX(13)}; invoke(t26671, NM(1129), SITE(17092), t26672, uint32_t(2)); }); });
(void)({ const Value t26673 = b_18263; const Value t26675 = get(t26673, NM(7), SITE(17093)); const double t26676 = (num(t26675) - 0.9); set(t26673, NM(7), Value(t26676), SITE(17094)); t26676; });
(void)(co_await Each{({ const Value t26677 = S44_18256; ({ const Value t26678[] = {({ const Value t26679 = a2_18262; ({ const Value t26680[] = {element(p_18260, 0.0), element(p_18260, 1.0)}; invoke(t26679, NM(1127), SITE(17095), t26680, uint32_t(2)); }); }), ({ const Value t26681 = b_18263; ({ const Value t26682[] = {element(q2_18261, 0.0), element(q2_18261, 1.0)}; invoke(t26681, NM(1127), SITE(17096), t26682, uint32_t(2)); }); })}; invoke(t26677, NM(292), SITE(17097), t26678, uint32_t(2)); }); })});
(void)({ const Value t26683 = element(p_18260, 2.0); set(a2_18262, NM(370), t26683, SITE(17098)); t26683; });
(void)({ const Value t26684 = element(q2_18261, 2.0); set(b_18263, NM(370), t26684, SITE(17099)); t26684; });
(void)({ const Value t26688 = ({ const Value t26687 = ({ const Value t26686 = ({ const Value t26685 = TX(1619); set(b_18263, NM(361), t26685, SITE(17100)); t26685; }); set(b_18263, NM(723), t26686, SITE(17101)); t26686; }); set(a2_18262, NM(361), t26687, SITE(17102)); t26687; }); set(a2_18262, NM(723), t26688, SITE(17103)); t26688; });
Value f3_18264 = ({ const Value t26689 = S44_18256; ({ const Value t26690[] = {TX(780), get(T6_18257, NM(7), SITE(17104)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), TX(1620)})}; invoke(t26689, NM(411), SITE(17105), t26690, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26691 = S44_18256; ({ const Value t26692[] = {({ const Value t26693 = a2_18262; ({ const Value t26694[] = {TX(1619), Value(9.0), made(SHAPE(184), {TX(1123), TX(1620)})}; invoke(t26693, NM(1131), SITE(17106), t26694, uint32_t(3)); }); }), ({ const Value t26695 = b_18263; ({ const Value t26696[] = {TX(1464), Value(9.0)}; invoke(t26695, NM(1131), SITE(17107), t26696, uint32_t(2)); }); })}; invoke(t26691, NM(292), SITE(17108), t26692, uint32_t(2)); }); })});
Value d_18265 = ({ const Value t26697 = S44_18256; ({ const Value t26698[] = {k_18259, null, made(SHAPE(287), {Value(Jmin(40.0, num(add(element(get(S44_18256, NM(603), SITE(17109)), 1.0), Value(2.0))))), get(G.Z_2151, NM(158), SITE(17110))})}; invoke(t26697, NM(1130), SITE(17111), t26698, uint32_t(3)); }); });
(void)({ const double t26699 = (-1.0); set(d_18265, NM(370), Value(t26699), SITE(17112)); t26699; });
(void)(co_await Each{({ const Value t26700 = d_18265; ({ const Value t26701[] = {add(get(T6_18257, NM(7), SITE(17113)), Value(3.0)), get(G.Z_2151, NM(158), SITE(17114)), made(SHAPE(270), {Value(1.2)})}; invoke(t26700, NM(1127), SITE(17115), t26701, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26702 = S44_18256; ({ const Value t26703[] = {Value(1.6)}; invoke(t26702, NM(1069), SITE(17116), t26703, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26704 = d_18265; ({ const Value t26705[] = {add(get(T6_18257, NM(7), SITE(17117)), Value(0.5)), Value((G.TZ_2106 + 0.35)), made(SHAPE(270), {Value(3.4)})}; invoke(t26704, NM(1127), SITE(17118), t26705, uint32_t(3)); }); })});
(void)({ const bool t26706 = true; set(f3_18264, NM(1135), Value(t26706), SITE(17119)); t26706; });
(void)({ const double t26707 = 0.4; set(d_18265, NM(990), Value(t26707), SITE(17120)); t26707; });
(void)({ const Value t26708 = S44_18256; ({ const Value t26709[] = {TX(1440), Value((-18.0)), b_18263}; invoke(t26708, NM(1113), SITE(17121), t26709, uint32_t(3)); }); });
(void)({ const double t26710 = 0.0; set(a2_18262, NM(723), Value(t26710), SITE(17122)); t26710; });
(void)({ const Value t26711 = TX(1320); set(b_18263, NM(723), t26711, SITE(17123)); t26711; });
(void)({ const Value t26712 = S44_18256; ({ const Value t26713[] = {({ const Value t26714 = b_18263; ({ const Value t26715[] = {TX(1464), Value(3.0)}; invoke(t26714, NM(1131), SITE(17124), t26715, uint32_t(2)); }); })}; invoke(t26712, NM(453), SITE(17125), t26713, uint32_t(1)); }); });
(void)({ const Value t26716 = S44_18256; ({ const Value t26717[] = {({ const Value t26718 = d_18265; ({ const Value t26719[] = {Value(1.0), made(SHAPE(270), {Value(5.0)})}; invoke(t26718, NM(143), SITE(17126), t26719, uint32_t(2)); }); })}; invoke(t26716, NM(453), SITE(17127), t26717, uint32_t(1)); }); });
(void)({ const Value t26720 = a2_18262; ({ const Value t26721[] = {TX(1506), Value((-16.0))}; invoke(t26720, NM(1173), SITE(17128), t26721, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26722 = a2_18262; ({ const Value t26723[] = {add(get(T6_18257, NM(7), SITE(17129)), Value(4.0)), Value(24.4), made(SHAPE(281), {Value(true)})}; invoke(t26722, NM(1127), SITE(17130), t26723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26724 = a2_18262; ({ const Value t26725[] = {TX(1379), Value(2.0)}; invoke(t26724, NM(1131), SITE(17131), t26725, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26726 = a2_18262; ({ const Value t26727[] = {TX(1209), Value(2.0)}; invoke(t26726, NM(1131), SITE(17132), t26727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26728 = a2_18262; ({ const Value t26729[] = {Value((num(get(T6_18257, NM(7), SITE(17133))) - 1.4)), Value(24.3)}; invoke(t26728, NM(1127), SITE(17134), t26729, uint32_t(2)); }); })});
(void)({ const Value t26730 = S44_18256; ({ const Value t26731[] = {TX(1488), Value((-20.0)), b_18263}; invoke(t26730, NM(1113), SITE(17135), t26731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26732 = S44_18256; ({ const Value t26733[] = {({ const Value t26734 = b_18263; ({ const Value t26735[] = {TX(1464), Value(3.0)}; invoke(t26734, NM(1131), SITE(17136), t26735, uint32_t(2)); }); }), ({ const Value t26736 = a2_18262; ({ const Value t26737[] = {TX(1237), Value(3.0)}; invoke(t26736, NM(1131), SITE(17137), t26737, uint32_t(2)); }); })}; invoke(t26732, NM(292), SITE(17138), t26733, uint32_t(2)); }); })});
(void)({ const double t26738 = 0.0; set(b_18263, NM(723), Value(t26738), SITE(17139)); t26738; });
(void)({ const Value t26739 = TX(500); set(b_18263, NM(361), t26739, SITE(17140)); t26739; });
(void)(co_await Each{({ const Value t26740 = S44_18256; ({ const Value t26741[] = {({ const Value t26742 = a2_18262; ({ const Value t26743[] = {Value((-1.0))}; invoke(t26742, NM(143), SITE(17141), t26743, uint32_t(1)); }); }), ({ const Value t26744 = b_18263; ({ const Value t26745[] = {Value((-1.0))}; invoke(t26744, NM(143), SITE(17142), t26745, uint32_t(1)); }); })}; invoke(t26740, NM(292), SITE(17143), t26741, uint32_t(2)); }); })});
co_return undefined;
}
Value w1733(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1733(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66860
static Sleeper g1741(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18279 = c[0]; 
Value T6_18280 = ({ const Value t26802 = get(S44_18279, NM(1083), SITE(17182)); ({ const Value t26803[] = {S44_18279, get(S44_18279, NM(7), SITE(17183))}; invoke(t26802, NM(1165), SITE(17184), t26803, uint32_t(2)); }); });
if (!truthy(T6_18280)) {
co_return undefined;
}
double z_18281 = (G.TZ_2106 - 0.05); Value o_18282 = ({ const Value t26804 = S44_18279; ({ const Value t26805[] = {({ const Value t26806 = S44_18279; ({ const Value t26807[] = {TX(53), TX(1119), TX(1168)}; invoke(t26806, NM(1128), SITE(17185), t26807, uint32_t(3)); }); }), TX(13)}; invoke(t26804, NM(1129), SITE(17186), t26805, uint32_t(2)); }); }); Value g_18283 = ({ const Value t26808 = S44_18279; ({ const Value t26809[] = {TX(1142), null, made(SHAPE(295), {add(get(o_18282, NM(7), SITE(17187)), Value(2.4)), Value(z_18281), Value(1.0)})}; invoke(t26808, NM(1130), SITE(17188), t26809, uint32_t(3)); }); });
(void)({ const Value t26810 = S44_18279; ({ const Value t26811[] = {TX(1142), Value((-18.0)), g_18283}; invoke(t26810, NM(1113), SITE(17189), t26811, uint32_t(3)); }); });
(void)({ const Value t26812 = S44_18279; ({ const Value t26813[] = {({ const Value t26814 = o_18282; ({ const Value t26815[] = {Value((num(get(T6_18280, NM(7), SITE(17190))) - 3.4)), Value(z_18281), made(SHAPE(270), {Value(0.75)})}; invoke(t26814, NM(1127), SITE(17191), t26815, uint32_t(3)); }); })}; invoke(t26812, NM(453), SITE(17192), t26813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26816 = g_18283; ({ const Value t26817[] = {Value((num(get(T6_18280, NM(7), SITE(17193))) - 1.75)), Value(z_18281), made(SHAPE(270), {Value(0.95)})}; invoke(t26816, NM(1127), SITE(17194), t26817, uint32_t(3)); }); })});
(void)({ const double t26818 = 1.0; set(g_18283, NM(256), Value(t26818), SITE(17195)); t26818; });
(void)(co_await Each{({ const Value t26819 = S44_18279; ({ const Value t26820[] = {Value(1.6)}; invoke(t26819, NM(1069), SITE(17196), t26820, uint32_t(1)); }); })});
(void)({ const Value t26821 = ({ 0.0; undefined; }); set(g_18283, NM(256), t26821, SITE(17197)); t26821; });
(void)(co_await Each{({ const Value t26822[] = {S44_18279, g_18283, Value((num(get(T6_18280, NM(7), SITE(17198))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_7484, undefined, t26822, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26823 = S44_18279; ({ const Value t26824[] = {Value(1.2)}; invoke(t26823, NM(1069), SITE(17199), t26824, uint32_t(1)); }); })});
(void)({ const double t26825 = 1.0; set(g_18283, NM(256), Value(t26825), SITE(17200)); t26825; });
(void)({ const Value t26826 = S44_18279; ({ const Value t26827[] = {TX(1142), Value((-14.0)), g_18283}; invoke(t26826, NM(1113), SITE(17201), t26827, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26828 = S44_18279; ({ const Value t26829[] = {({ const Value t26830 = S44_18279; ({ const Value t26831[] = {Value(2.5), Value(4.0)}; invoke(t26830, NM(126), SITE(17202), t26831, uint32_t(2)); }); })}; invoke(t26828, NM(1069), SITE(17203), t26829, uint32_t(1)); }); })});
(void)({ const Value t26832 = ({ 0.0; undefined; }); set(g_18283, NM(256), t26832, SITE(17204)); t26832; });
Value b_18284 = ({ const Value t26833 = S44_18279; ({ const Value t26834[] = {TX(1131), TX(9)}; invoke(t26833, NM(1129), SITE(17205), t26834, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26835 = b_18284; ({ const Value t26836[] = {add(get(T6_18280, NM(7), SITE(17206)), Value(2.7)), Value(z_18281)}; invoke(t26835, NM(1127), SITE(17207), t26836, uint32_t(2)); }); })});
(void)({ const double t26837 = (-1.0); set(b_18284, NM(370), Value(t26837), SITE(17208)); t26837; });
(void)(co_await Each{({ const Value t26838 = S44_18279; ({ const Value t26839[] = {({ const Value t26840 = b_18284; ({ const Value t26841[] = {TX(1071), ({ const Value t26842 = S44_18279; ({ const Value t26843[] = {Value(4.0), Value(7.0)}; invoke(t26842, NM(126), SITE(17209), t26843, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t26840, NM(1131), SITE(17210), t26841, uint32_t(3)); }); }), ({ const Value t26844 = Value(function(w1742, "", 0, {S44_18279, g_18283}, 0)); call(t26844, undefined, nullptr, uint32_t(0)); })}; invoke(t26838, NM(292), SITE(17211), t26839, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26845 = o_18282; ({ const Value t26846[] = {TX(1183), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t26845, NM(1131), SITE(17212), t26846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26847 = S44_18279; ({ const Value t26848[] = {({ const Value t26849 = S44_18279; ({ const Value t26850[] = {Value(2.0), Value(5.0)}; invoke(t26849, NM(126), SITE(17213), t26850, uint32_t(2)); }); })}; invoke(t26847, NM(1069), SITE(17214), t26848, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26851 = o_18282; ({ const Value t26852[] = {TX(1413), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t26851, NM(1131), SITE(17215), t26852, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26853 = o_18282; ({ const Value t26854[] = {TX(1237), Value(1.5)}; invoke(t26853, NM(1131), SITE(17216), t26854, uint32_t(2)); }); })});
(void)({ const double t26855 = (-1.0); set(g_18283, NM(370), Value(t26855), SITE(17217)); t26855; });
(void)(co_await Each{({ const Value t26856 = S44_18279; ({ const Value t26857[] = {Value(0.6)}; invoke(t26856, NM(1069), SITE(17218), t26857, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26858[] = {S44_18279, g_18283, Value((num(get(T6_18280, NM(7), SITE(17219))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_7484, undefined, t26858, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26859 = S44_18279; ({ const Value t26860[] = {Value(0.5)}; invoke(t26859, NM(1069), SITE(17220), t26860, uint32_t(1)); }); })});
(void)({ const Value t26861 = S44_18279; ({ const Value t26862[] = {({ const Value t26863 = b_18284; ({ const Value t26864[] = {Value(1.0)}; invoke(t26863, NM(143), SITE(17221), t26864, uint32_t(1)); }); })}; invoke(t26861, NM(453), SITE(17222), t26862, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26865 = S44_18279; ({ const Value t26866[] = {({ const Value t26867 = o_18282; ({ const Value t26868[] = {Value((-1.0)), made(SHAPE(270), {Value(0.9)})}; invoke(t26867, NM(143), SITE(17223), t26868, uint32_t(2)); }); }), ({ const Value t26869 = Value(function(w1743, "", 0, {S44_18279, g_18283}, 0)); call(t26869, undefined, nullptr, uint32_t(0)); })}; invoke(t26865, NM(292), SITE(17224), t26866, uint32_t(2)); }); })});
co_return undefined;
}
Value w1741(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1741(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66989
static Sleeper g1757(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18339 = c[0]; 
Value a2_18340 = ({ const Value t27050 = S44_18339; ({ const Value t27051[] = {({ const Value t27052 = S44_18339; ({ const Value t27053[] = {TX(1342), TX(1119)}; invoke(t27052, NM(1128), SITE(17327), t27053, uint32_t(2)); }); }), TX(13)}; invoke(t27050, NM(1129), SITE(17328), t27051, uint32_t(2)); }); }); Value b_18341 = ({ const Value t27054 = S44_18339; ({ const Value t27055[] = {({ const Value t27056 = S44_18339; ({ const Value t27057[] = {TX(53), TX(1118), TX(1165)}; invoke(t27056, NM(1128), SITE(17329), t27057, uint32_t(3)); }); }), TX(9)}; invoke(t27054, NM(1129), SITE(17330), t27055, uint32_t(2)); }); }); Value p_18342 = ({ const Value t27058 = S44_18339; ({ const Value t27059[] = {({ const Value t27060 = S44_18339; ({ const Value t27061[] = {G.DOGS_2146}; invoke(t27060, NM(1128), SITE(17331), t27061, uint32_t(1)); }); }), a2_18340}; invoke(t27058, NM(1130), SITE(17332), t27059, uint32_t(2)); }); }); Value q2_18343 = ({ const Value t27062 = S44_18339; ({ const Value t27063[] = {({ const Value t27064 = S44_18339; ({ const Value t27065[] = {G.DOGS_2146}; invoke(t27064, NM(1128), SITE(17333), t27065, uint32_t(1)); }); }), b_18341}; invoke(t27062, NM(1130), SITE(17334), t27063, uint32_t(2)); }); });
(void)({ const Value t27067 = ({ const Value t27066 = ({ 0.0; undefined; }); set(b_18341, NM(84), t27066, SITE(17335)); t27066; }); set(a2_18340, NM(84), t27067, SITE(17336)); t27067; });
(void)(co_await Each{({ const Value t27068 = S44_18339; ({ const Value t27069[] = {({ const Value t27070 = a2_18340; ({ const Value t27071[] = {Value((num(get(S44_18339, NM(7), SITE(17337))) - 1.2)), get(S44_18339, NM(493), SITE(17338)), G.slow2_2145}; invoke(t27070, NM(1127), SITE(17339), t27071, uint32_t(3)); }); }), ({ const Value t27072 = b_18341; ({ const Value t27073[] = {add(get(S44_18339, NM(7), SITE(17340)), Value(1.2)), get(S44_18339, NM(493), SITE(17341)), G.slow2_2145}; invoke(t27072, NM(1127), SITE(17342), t27073, uint32_t(3)); }); })}; invoke(t27068, NM(292), SITE(17343), t27069, uint32_t(2)); }); })});
(void)({ const bool t27075 = ({ const bool t27074 = true; set(q2_18343, NM(1132), Value(t27074), SITE(17344)); t27074; }); set(p_18342, NM(1132), Value(t27075), SITE(17345)); t27075; });
(void)(co_await Each{({ const Value t27076 = S44_18339; ({ const Value t27077[] = {({ const Value t27078 = p_18342; ({ const Value t27079[] = {Value((num(get(S44_18339, NM(7), SITE(17346))) - 0.45)), Value((num(get(S44_18339, NM(493), SITE(17347))) - 0.1)), made(SHAPE(270), {Value(0.7)})}; invoke(t27078, NM(1127), SITE(17348), t27079, uint32_t(3)); }); }), ({ const Value t27080 = q2_18343; ({ const Value t27081[] = {add(get(S44_18339, NM(7), SITE(17349)), Value(0.45)), Value((num(get(S44_18339, NM(493), SITE(17350))) - 0.1)), made(SHAPE(270), {Value(0.7)})}; invoke(t27080, NM(1127), SITE(17351), t27081, uint32_t(3)); }); })}; invoke(t27076, NM(292), SITE(17352), t27077, uint32_t(2)); }); })});
(void)({ const double t27082 = 1.0; set(p_18342, NM(370), Value(t27082), SITE(17353)); t27082; });
(void)({ const double t27083 = (-1.0); set(q2_18343, NM(370), Value(t27083), SITE(17354)); t27083; });
(void)({ const double t27085 = ({ const double t27084 = 9.0; set(q2_18343, NM(983), Value(t27084), SITE(17355)); t27084; }); set(p_18342, NM(983), Value(t27085), SITE(17356)); t27085; });
(void)(co_await Each{({ const Value t27086[] = {S44_18339, a2_18340, b_18341, ({ const Value t27087 = S44_18339; ({ const Value t27088[] = {Value(9.0), Value(18.0)}; invoke(t27087, NM(126), SITE(17357), t27088, uint32_t(2)); }); })}; call(G.chat_7505, undefined, t27086, uint32_t(4)); })});
(void)({ const bool t27090 = ({ const bool t27089 = false; set(q2_18343, NM(1132), Value(t27089), SITE(17358)); t27089; }); set(p_18342, NM(1132), Value(t27090), SITE(17359)); t27090; });
(void)({ const double t27092 = ({ const double t27091 = 5.0; set(q2_18343, NM(983), Value(t27091), SITE(17360)); t27091; }); set(p_18342, NM(983), Value(t27092), SITE(17361)); t27092; });
(void)(co_await Each{({ const Value t27093 = S44_18339; ({ const Value t27094[] = {({ const Value t27095 = a2_18340; ({ const Value t27096[] = {Value(1.0), G.slow2_2145}; invoke(t27095, NM(143), SITE(17362), t27096, uint32_t(2)); }); }), ({ const Value t27097 = b_18341; ({ const Value t27098[] = {Value((-1.0)), G.slow2_2145}; invoke(t27097, NM(143), SITE(17363), t27098, uint32_t(2)); }); })}; invoke(t27093, NM(292), SITE(17364), t27094, uint32_t(2)); }); })});
co_return undefined;
}
Value w1757(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1757(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67329
static Sleeper g1798(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18451 = c[0]; 
Value T6_18452 = ({ const Value t27891 = get(S44_18451, NM(1083), SITE(17855)); ({ const Value t27892[] = {S44_18451, get(S44_18451, NM(7), SITE(17856))}; invoke(t27891, NM(1165), SITE(17857), t27892, uint32_t(2)); }); });
if (!truthy(T6_18452)) {
co_return undefined;
}
Value v_18453 = ({ const Value t27893 = S44_18451; ({ const Value t27894[] = {({ Obj* t27895 = object(6); copyInto(t27895, ({ const Value t27896 = S44_18451; ({ const Value t27897[] = {TX(1119)}; invoke(t27896, NM(425), SITE(17858), t27897, uint32_t(1)); }); })); t27895->put(NM(297), Value(0.0)); t27895->put(NM(506), Value(0.0)); t27895->put(NM(507), Value(0.0)); t27895->put(NM(152), Value(0.84)); t27895->put(NM(1176), Value(1.0)); Value{t27895}; }), TX(9), Value((G.TZ_2106 + 0.1))}; invoke(t27893, NM(1129), SITE(17859), t27894, uint32_t(3)); }); }); const Value t27899 = listOf(({ const Value t27898[] = {T6_18452}; call(G.seats2_2139, undefined, t27898, uint32_t(1)); })); Value p_18454 = element(t27899, 0.0); Value q2_18455 = element(t27899, 1.0);
(void)({ const Value t27900 = ({ 0.0; undefined; }); set(v_18453, NM(84), t27900, SITE(17860)); t27900; });
(void)(co_await Each{({ const Value t27901 = v_18453; ({ const Value t27902[] = {element(q2_18455, 0.0), element(q2_18455, 1.0), made(SHAPE(270), {Value(0.5)})}; invoke(t27901, NM(1127), SITE(17861), t27902, uint32_t(3)); }); })});
(void)({ const Value t27903 = element(q2_18455, 2.0); set(v_18453, NM(370), t27903, SITE(17862)); t27903; });
(void)({ const Value t27905 = ({ const Value t27904 = TX(1320); set(v_18453, NM(361), t27904, SITE(17863)); t27904; }); set(v_18453, NM(723), t27905, SITE(17864)); t27905; });
(void)(co_await Each{({ const Value t27906 = S44_18451; ({ const Value t27907[] = {Value(6.0)}; invoke(t27906, NM(1069), SITE(17865), t27907, uint32_t(1)); }); })});
Value a2_18456 = ({ const Value t27908 = S44_18451; ({ const Value t27909[] = {({ const Value t27910 = S44_18451; ({ const Value t27911[] = {TX(53), TX(1135), TX(1168)}; invoke(t27910, NM(1128), SITE(17866), t27911, uint32_t(3)); }); }), TX(13)}; invoke(t27908, NM(1129), SITE(17867), t27909, uint32_t(2)); }); });
(void)({ const Value t27912 = ({ 0.0; undefined; }); set(a2_18456, NM(84), t27912, SITE(17868)); t27912; });
(void)(co_await Each{({ const Value t27913 = a2_18456; ({ const Value t27914[] = {Value((num(get(T6_18452, NM(7), SITE(17869))) - 2.4)), Value(24.3), G.slow2_2145}; invoke(t27913, NM(1127), SITE(17870), t27914, uint32_t(3)); }); })});
(void)({ const double t27915 = 1.0; set(a2_18456, NM(370), Value(t27915), SITE(17871)); t27915; });
(void)(co_await Each{({ const Value t27916 = a2_18456; ({ const Value t27917[] = {TX(1129), Value(2.4)}; invoke(t27916, NM(1131), SITE(17872), t27917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27918 = a2_18456; ({ const Value t27919[] = {element(p_18454, 0.0), element(p_18454, 1.0), G.slow2_2145}; invoke(t27918, NM(1127), SITE(17873), t27919, uint32_t(3)); }); })});
(void)({ const Value t27920 = element(p_18454, 2.0); set(a2_18456, NM(370), t27920, SITE(17874)); t27920; });
(void)({ const Value t27922 = ({ const Value t27921 = TX(1320); set(a2_18456, NM(361), t27921, SITE(17875)); t27921; }); set(a2_18456, NM(723), t27922, SITE(17876)); t27922; });
(void)(co_await Each{({ const Value t27923 = a2_18456; ({ const Value t27924[] = {TX(1464), Value(4.0)}; invoke(t27923, NM(1131), SITE(17877), t27924, uint32_t(2)); }); })});
Value k_18457 = ({ const Value t27925 = S44_18451; ({ const Value t27926[] = {TX(1721), Value((num(get(T6_18452, NM(7), SITE(17878))) - 0.3)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), TX(1722)})}; invoke(t27925, NM(411), SITE(17879), t27926, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27927 = S44_18451; ({ const Value t27928[] = {Value(2.0)}; invoke(t27927, NM(1069), SITE(17880), t27928, uint32_t(1)); }); })});
double t_18458 = 0.0;
while ((t_18458 < 1.0)) {
{
(void)(t_18458 = ({ double t27929 = t_18458; (t27929 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t27931 = ({ double t27930 = (num(get(T6_18452, NM(7), SITE(17881))) - 0.3); (t27930 + (0.55 * Jmin(1.0, t_18458))); }); set(k_18457, NM(7), Value(t27931), SITE(17882)); t27931; });
}
}
(void)(co_await Each{({ const Value t27932 = S44_18451; ({ const Value t27933[] = {Value(2.0)}; invoke(t27932, NM(1069), SITE(17883), t27933, uint32_t(1)); }); })});
(void)({ const bool t27934 = true; set(k_18457, NM(1158), Value(t27934), SITE(17884)); t27934; });
(void)(co_await Each{({ const Value t27935 = v_18453; ({ const Value t27936[] = {TX(1463), Value(6.0), made(SHAPE(184), {TX(1140), TX(1722)})}; invoke(t27935, NM(1131), SITE(17885), t27936, uint32_t(3)); }); })});
(void)({ const double t27937 = 0.0; set(v_18453, NM(723), Value(t27937), SITE(17886)); t27937; });
(void)({ const Value t27938 = TX(500); set(v_18453, NM(361), t27938, SITE(17887)); t27938; });
(void)({ const bool t27939 = true; set(k_18457, NM(1135), Value(t27939), SITE(17888)); t27939; });
Value g_18459 = ({ const Value t27940 = S44_18451; ({ const Value t27941[] = {TX(25), add(get(T6_18452, NM(7), SITE(17889)), Value(0.1)), Value((G.TZ_2106 - 0.07)), made(SHAPE(357), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t27940, NM(411), SITE(17890), t27941, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27942 = v_18453; ({ const Value t27943[] = {TX(1364), Value(2.4)}; invoke(t27942, NM(1131), SITE(17891), t27943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27944 = v_18453; ({ const Value t27945[] = {add(element(get(S44_18451, NM(603), SITE(17892)), 1.0), Value(3.0)), Value((G.TZ_2106 + 0.3)), made(SHAPE(270), {Value(0.8)})}; invoke(t27944, NM(1127), SITE(17893), t27945, uint32_t(3)); }); })});
(void)({ const bool t27946 = true; set(v_18453, NM(1135), Value(t27946), SITE(17894)); t27946; });
(void)(co_await Each{({ const Value t27947 = a2_18456; ({ const Value t27948[] = {TX(1320), Value(4.0)}; invoke(t27947, NM(1131), SITE(17895), t27948, uint32_t(2)); }); })});
(void)({ const double t27949 = 0.0; set(a2_18456, NM(723), Value(t27949), SITE(17896)); t27949; });
(void)(co_await Each{({ const Value t27950 = a2_18456; ({ const Value t27951[] = {TX(117), Value(2.0)}; invoke(t27950, NM(1131), SITE(17897), t27951, uint32_t(2)); }); })});
(void)({ const bool t27952 = true; set(g_18459, NM(1135), Value(t27952), SITE(17898)); t27952; });
(void)(co_await Each{({ const Value t27953 = a2_18456; ({ const Value t27954[] = {TX(1129), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27953, NM(1131), SITE(17899), t27954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27955 = a2_18456; ({ const Value t27956[] = {TX(286), Value(3.0)}; invoke(t27955, NM(1131), SITE(17900), t27956, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27957 = a2_18456; ({ const Value t27958[] = {Value((-1.0)), G.slow2_2145}; invoke(t27957, NM(143), SITE(17901), t27958, uint32_t(2)); }); })});
co_return undefined;
}
Value w1798(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1798(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// head6 71805
Value f1929(Value f3_19035, Value c2_18978, Value q2_18984, double turn8_19003, double bob_18997) { 
return f1928(Value(function(w1930, "", 0, {c2_18978, q2_18984, Value(turn8_19003), f3_19035}, 2)), c2_18978, bob_18997);
}
// stand9 74450
Value f1990(Value r4_19929, double gen_19930, Value first4_19931, Value stay_19874, bool swift_19887, Value a2_19869, Value H7_19868, Value f3_19860, Value dz_19861, Value st6_19863, Value S03_19875, Value w_19858, double soon2_19880, Value carX_19867, Value box11_19856, Value right2_19857, bool begun_19878, Value STILL2_19877, Value da_19876, Value calm2_19885, double half0_19888) { Globals& G = *now_; 
if (truthy(({ const Value t32092 = stay_19874; !truthy(t32092) ? t32092 : Value(!truthy(gen_19930)); }))) {
(void)f1988(r4_19929, H7_19868, begun_19878, swift_19887, a2_19869, stay_19874, STILL2_19877, da_19876, dz_19861);
}
Value N8_19932 = f1984(r4_19929, gen_19930, stay_19874, STILL2_19877, da_19876, dz_19861, H7_19868); Value l_19933 = Value(array()); Value out10_19934 = made(SHAPE(387), {l_19933, get(N8_19932, NM(124), SITE(20677)), get(N8_19932, NM(527), SITE(20678)), Value((!truthy(stay_19874) || (less(get(N8_19932, NM(124), SITE(20679)), Value(0.02), 1) && less(get(N8_19932, NM(124), SITE(20680)), Value(0.98), 0)))), Value((!!truthy(stay_19874) || swift_19887))}); Value am_19935 = element(a2_19869, get(r4_19929, NM(83), SITE(20681)));
if (truthy(({ const Value t32097 = ({ const double t32094 = gen_19930; !truthy(t32094) ? Value(t32094) : Value((({ Value t32093 = get(N8_19932, NM(124), SITE(20682)); (num(t32093) * num(get(N8_19932, NM(527), SITE(20683)))); }) < (-1100.0))); }); truthy(t32097) ? t32097 : Value((!less(am_19935, Value(0.015), 1) && !({ Value t32096 = ({ Value t32095 = get(H7_19868, NM(1015), SITE(20684)); element(t32095, get(r4_19929, NM(1283), SITE(20685))); }); less(t32096, Value((num(get(H7_19868, NM(639), SITE(20686))) - 2.0)), 3); }))); }))) {
return out10_19934;
}
Value z_19936 = get(N8_19932, NM(867), SITE(20687)); double m3_19937 = (num(f3_19860) / num(add(z_19936, dz_19861))); Value gap3_19938 = get(r4_19929, NM(359), SITE(20688)); Value dr_19939 = ({ Value t32102 = ({ Value t32100 = ({ Value t32098 = get(H7_19868, NM(1300), SITE(20689)); element(t32098, get(r4_19929, NM(1301), SITE(20690))); }); add(t32100, Value(((({ Value t32099 = get(st6_19863, NM(174), SITE(20691)); (num(t32099) * num((truthy(stay_19874) ? Value((num(get(r4_19929, NM(493), SITE(20692))) * 0.12)) : z_19936))); }) * 0.5) * 0.8))); }); add(t32102, Value((num(gap3_19938) * num(({ const Value t32101[] = {get(H7_19868, NM(492), SITE(20693)), add(Value(3100.0), get(r4_19929, NM(1283), SITE(20694)))}; call(G.hash_268, undefined, t32101, uint32_t(2)); }))))); }); Value s1_19940 = add(S03_19875, get(N8_19932, NM(171), SITE(20695))); Value flow2_19941 = add(s1_19940, dr_19939); Value was_19942 = ({ Value t32103 = get(H7_19868, NM(617), SITE(20696)); element(t32103, get(r4_19929, NM(1283), SITE(20697))); });
if (!truthy(stay_19874)) {
{
if ((!equal(was_19942, ({ 0.0; undefined; })) && less(get(H7_19868, NM(1307), SITE(20698)), Value(0.0), 1))) {
(void)({ Value t32106 = get(H7_19868, NM(669), SITE(20700)); Value t32107 = get(r4_19929, NM(1283), SITE(20701)); ({ const double t32105 = ({ double t32104 = (num(flow2_19941) - num(was_19942)); (t32104 / num(get(H7_19868, NM(1307), SITE(20699)))); }); put(t32106, t32107, Value(t32105)); t32105; }); });
}
(void)({ Value t32109 = get(H7_19868, NM(617), SITE(20702)); ({ const Value t32108 = flow2_19941; put(t32109, get(r4_19929, NM(1283), SITE(20703)), t32108); t32108; }); });
if (!less(Value(({ double t32112 = (num(({ const Value t32111 = ({ Value t32110 = get(H7_19868, NM(669), SITE(20704)); element(t32110, get(r4_19929, NM(1283), SITE(20705))); }); !t32111.none() ? t32111 : Value(0.0); })) * m3_19937); (t32112 * G.IDLE2_2329); })), w_19858, 1)) {
(void)({ const bool t32113 = true; set(out10_19934, NM(1306), Value(t32113), SITE(20706)); t32113; });
}
}
}
double more8_19943 = (2.0 + std::ceil((((((num(element(get(r4_19929, NM(4), SITE(20707)), 1.0)) * m3_19937) * 1.1) + soon2_19880) / m3_19937) / num(gap3_19938)))); double i0_19944 = (std::floor(((num(flow2_19941) - ((num(carX_19867) - num(get(box11_19856, NM(7), SITE(20708)))) / m3_19937)) / num(gap3_19938))) - more8_19943); double i1_19945 = (std::ceil((num(add(flow2_19941, Value(((num(right2_19857) - num(carX_19867)) / m3_19937)))) / num(gap3_19938))) + more8_19943);
Value wait_19946 = null;
{ double i_19947 = i0_19944;
for (; (i_19947 <= i1_19945); (i_19947 = (i_19947 + 1.0))) {
{
double I2_19948 = ({ double t32115 = i_19947; (t32115 + (num(get(N8_19932, NM(126), SITE(20709))) * 7919.0)); }); Value h4_19949 = Value(function(w1991, "h4", 1, {H7_19868, r4_19929, Value(I2_19948)}, 2)); double die2_19950 = ({ Value t32117 = f1991(Value(0.0), H7_19868, r4_19929, I2_19948); (num(t32117) / num(({ const Value t32116 = get(r4_19929, NM(87), SITE(20710)); truthy(t32116) ? t32116 : Value(1.0); }))); });
if ((die2_19950 > 1.0)) {
continue;
}
double id_19951 = ((num(get(r4_19929, NM(1283), SITE(20711))) * 1000000.0) + Jmod((Jmod(I2_19948, 100000.0) + 100000.0), 100000.0)); Value u_19952 = f1991(Value(2.0), H7_19868, r4_19929, I2_19948); Value was__19953 = ({ const Value t32118 = H7_19868; ({ const Value t32119[] = {Value(id_19951)}; invoke(t32118, NM(1308), SITE(20712), t32119, uint32_t(1)); }); });
Value k_19954 = Value(0.0);
if (equal(get(r4_19929, NM(83), SITE(20713)), TX(1797))) {
(void)(k_19954 = (truthy(({ const Value t32125 = was__19953; !truthy(t32125) ? t32125 : ({ const bool t32124 = less(get(was__19953, NM(296), SITE(20717)), Value(0.0), 1); t32124 ? Value(t32124) : get(was__19953, NM(761), SITE(20718)); }); })) ? get(was__19953, NM(717), SITE(20714)) : ({ Value t32123 = ({ const Value t32120[] = {({ Value t32121 = get(H7_19868, NM(492), SITE(20715)); add(t32121, get(r4_19929, NM(1283), SITE(20716))); }), Value(I2_19948)}; call(G.buildOf_2318, undefined, t32120, uint32_t(2)); }); f1989(t32123, add(carX_19867, Value(((({ double t32122 = (i_19947 * num(gap3_19938)); (t32122 + (((num(f1991(Value(1.0), H7_19868, r4_19929, I2_19948)) - 0.5) * num(gap3_19938)) * 0.42)); }) - num(flow2_19941)) * m3_19937))), Value(id_19951), H7_19868); })));
}
Value B14_19955 = ({ Value t32126 = G.BUILD_2316; element(t32126, k_19954); }); Value W_2_19956 = ({ const Value t32127 = get(B14_19955, NM(4), SITE(20719)); truthy(t32127) ? t32127 : get(r4_19929, NM(4), SITE(20720)); }); Value ww_19957 = (equal(get(r4_19929, NM(83), SITE(20724)), TX(1801)) ? Value(({ Value t32129 = element(get(r4_19929, NM(4), SITE(20721)), 0.0); (num(t32129) / (1.0 - (num(u_19952) * (1.0 - ({ Value t32128 = element(get(r4_19929, NM(4), SITE(20722)), 0.0); (num(t32128) / num(element(get(r4_19929, NM(4), SITE(20723)), 1.0))); }))))); })) : ({ const Value t32130[] = {element(W_2_19956, 0.0), element(W_2_19956, 1.0), Value(Jpow(num(u_19952), 1.5))}; call(G.mix3_265, undefined, t32130, uint32_t(3)); })); Value hh_19958 = (equal(get(r4_19929, NM(83), SITE(20730)), TX(1801)) ? Value(({ Value t32132 = get(r4_19929, NM(140), SITE(20725)); (num(t32132) * num(({ const Value t32131[] = {Value(0.78), Value(1.16), f1991(Value(3.0), H7_19868, r4_19929, I2_19948)}; call(G.mix3_265, undefined, t32131, uint32_t(3)); }))); })) : (truthy(get(B14_19955, NM(226), SITE(20729))) ? Value((num(({ const Value t32133[] = {element(get(B14_19955, NM(226), SITE(20726)), 0.0), element(get(B14_19955, NM(226), SITE(20727)), 1.0), f1991(Value(3.0), H7_19868, r4_19929, I2_19948)}; call(G.mix3_265, undefined, t32133, uint32_t(3)); })) / num(ww_19957))) : get(r4_19929, NM(140), SITE(20728)))); Value kin5_19959 = f1979(get(H7_19868, NM(492), SITE(20731)), r4_19929, I2_19948, ww_19957, B14_19955); Value at19_19960 = ({ double t32135 = ({ double t32134 = (i_19947 * num(gap3_19938)); (t32134 + (((num(f1991(Value(1.0), H7_19868, r4_19929, I2_19948)) - 0.5) * num(gap3_19938)) * 0.42)); }); add(Value(t32135), (truthy(was__19953) ? get(was__19953, NM(442), SITE(20732)) : Value(0.0))); }); Value X_19961 = add(carX_19867, Value(((num(at19_19960) - num(flow2_19941)) * m3_19937))); double half6_19962 = ((num(ww_19957) * m3_19937) / 2.0); double R6_19963 = ({ double t32136 = (num(get(kin5_19959, NM(214), SITE(20733))) * m3_19937); (t32136 + (std::fabs((num(X_19961) - num(carX_19867))) * 0.3)); });
if ((({ Value t32137 = add(X_19961, Value(R6_19963)); less(t32137, Value((num(get(box11_19856, NM(7), SITE(20734))) - soon2_19880)), 0); }) || ({ double t32138 = (num(X_19961) - R6_19963); less(Value(t32138), add(right2_19857, Value(soon2_19880)), 1); }))) {
continue;
}
Value want_19964 = ({ const Value t32139[] = {Value((((num(am_19935) * 1.12) - die2_19950) / 0.16))}; call(G.clamp4_264, undefined, t32139, uint32_t(1)); });
if (equal(get(r4_19929, NM(83), SITE(20735)), TX(1797))) {
{
double free4_19968 = 1.0;
for (Walk t32140(({ const Value t32141 = first4_19931; truthy(t32141) ? t32141 : Value(array()); })); t32140.next();) { Value q3_19969 = t32140.now();
(void)(free4_19968 = ({ double t32145 = free4_19968; (t32145 * (1.0 - std::exp((-Jpow(({ double t32144 = (num(X_19961) - num(get(q3_19969, NM(477), SITE(20736)))); (t32144 / ({ double t32143 = (({ Value t32142 = get(q3_19969, NM(1295), SITE(20737)); (num(t32142) * num(get(q3_19969, NM(302), SITE(20738)))); }) * 0.78); (t32143 + ((num(ww_19957) * m3_19937) * 0.6)); })); }), 6.0))))); }));
}
(void)(want_19964 = Value(({ Value t32147 = want_19964; (num(t32147) * num(({ const Value t32146[] = {Value(free4_19968), Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32146, uint32_t(3)); }))); })));
}
} else {
(void)(want_19964 = Value(({ Value t32148 = want_19964; (num(t32148) * f1986(X_19961, z_19936, get(r4_19929, NM(83), SITE(20739)), calm2_19885, stay_19874)); })));
}
if ((less(want_19964, Value(0.0), 2) && !truthy(({ const Value t32149 = get(H7_19868, NM(1309), SITE(20740)); ({ const Value t32150[] = {Value(id_19951)}; invoke(t32149, NM(84), SITE(20741), t32150, uint32_t(1)); }); })))) {
continue;
}
Value q2_19965 = ({ const Value t32151 = H7_19868; ({ const Value t32152[] = {Value(id_19951)}; invoke(t32151, NM(1310), SITE(20742), t32152, uint32_t(1)); }); }); Value e_19966 = made(SHAPE(388), {q2_19965, Value(id_19951), Value(I2_19948), X_19961, ww_19957, hh_19958, Value(m3_19937), z_19936, Value(half6_19962), kin5_19959, h4_19949});
(void)({ const Value t32153 = k_19954; set(q2_19965, NM(717), t32153, SITE(20743)); t32153; });
if (truthy(({ const Value t32154 = H7_19868; ({ const Value t32155[] = {q2_19965, get(r4_19929, NM(83), SITE(20744)), want_19964, ({ const Value t32157 = get(out10_19934, NM(446), SITE(20745)); !truthy(t32157) ? t32157 : Value(({ double t32156 = (num(X_19961) - half6_19962); f1987(t32156, add(X_19961, Value(half6_19962)), stay_19874, carX_19867, half0_19888, box11_19856, right2_19857); })); }), Value(swift_19887), get(out10_19934, NM(1306), SITE(20746)), ({ const Value t32159 = get(out10_19934, NM(446), SITE(20747)); !truthy(t32159) ? t32159 : Value(({ double t32158 = (num(X_19961) - R6_19963); f1987(t32158, add(X_19961, Value(R6_19963)), stay_19874, carX_19867, half0_19888, box11_19856, right2_19857); })); })}; invoke(t32154, NM(1311), SITE(20748), t32155, uint32_t(7)); }); }))) {
{
if ((!truthy(wait_19946) || ({ Value t32160 = get(e_19966, NM(477), SITE(20749)); less(t32160, get(wait_19946, NM(477), SITE(20750)), 1); }))) {
(void)(wait_19946 = e_19966);
}
}
}
if (less(get(q2_19965, NM(296), SITE(20751)), Value(0.0), 1)) {
{
(void)({ const bool t32161 = false; set(q2_19965, NM(761), Value(t32161), SITE(20752)); t32161; });
(void)({ Value t32163 = get(H7_19868, NM(1015), SITE(20754)); Value t32164 = get(r4_19929, NM(1283), SITE(20755)); ({ const Value t32162 = get(H7_19868, NM(639), SITE(20753)); put(t32163, t32164, t32162); t32162; }); });
(void)({ const Value t32165 = l_19933; ({ const Value t32166[] = {e_19966}; invoke(t32165, NM(2), SITE(20756), t32166, uint32_t(1)); }); });
if (equal(get(r4_19929, NM(83), SITE(20757)), TX(1797))) {
(void)({ const Value t32167 = get(H7_19868, NM(1290), SITE(20758)); ({ const Value t32168[] = {listed({X_19961, Value(id_19951), k_19954})}; invoke(t32167, NM(2), SITE(20759), t32168, uint32_t(1)); }); });
}
}
}
}
} }
if (truthy(wait_19946)) {
{
Value e_19970 = wait_19946; Value X_19971 = add(add(right2_19857, get(e_19970, NM(295), SITE(20760))), Value(1.0));
Value k_19972 = (equal(get(r4_19929, NM(83), SITE(20764)), TX(1797)) ? ({ Value t32169 = get(get(e_19970, NM(806), SITE(20761)), NM(717), SITE(20762)); f1989(t32169, X_19971, get(e_19970, NM(80), SITE(20763)), H7_19868); }) : Value(0.0));
if (!equal(k_19972, get(get(e_19970, NM(806), SITE(20765)), NM(717), SITE(20766)))) {
{
(void)({ const Value t32170 = k_19972; set(get(e_19970, NM(806), SITE(20767)), NM(717), t32170, SITE(20768)); t32170; });
(void)({ const bool t32171 = true; set(get(e_19970, NM(806), SITE(20769)), NM(761), Value(t32171), SITE(20770)); t32171; });
}
} else {
if (!truthy(({ const Value t32172 = l_19933; ({ const Value t32173[] = {Value(function(w1992, "", 1, {X_19971, gap3_19938, Value(m3_19937)}, 2))}; invoke(t32172, NM(73), SITE(20771), t32173, uint32_t(1)); }); }))) {
{
if (equal(get(r4_19929, NM(83), SITE(20772)), TX(1797))) {
(void)({ const Value t32174 = get(H7_19868, NM(1290), SITE(20773)); ({ const Value t32175[] = {listed({X_19971, get(e_19970, NM(80), SITE(20774)), k_19972})}; invoke(t32174, NM(2), SITE(20775), t32175, uint32_t(1)); }); });
}
(void)({ const Value t32176 = get(e_19970, NM(806), SITE(20776)); const Value t32178 = get(t32176, NM(442), SITE(20777)); const Value t32179 = add(t32178, Value(((num(X_19971) - num(get(e_19970, NM(477), SITE(20778)))) / m3_19937))); set(t32176, NM(442), t32179, SITE(20779)); t32179; });
(void)({ const double t32180 = 1.0; set(get(e_19970, NM(806), SITE(20780)), NM(296), Value(t32180), SITE(20781)); t32180; });
(void)({ const double t32181 = 1.0; set(get(e_19970, NM(806), SITE(20782)), NM(116), Value(t32181), SITE(20783)); t32181; });
(void)({ const Value t32182 = X_19971; set(e_19970, NM(477), t32182, SITE(20784)); t32182; });
(void)({ Value t32184 = get(H7_19868, NM(1015), SITE(20786)); Value t32185 = get(r4_19929, NM(1283), SITE(20787)); ({ const Value t32183 = get(H7_19868, NM(639), SITE(20785)); put(t32184, t32185, t32183); t32183; }); });
(void)({ const Value t32186 = l_19933; ({ const Value t32187[] = {e_19970}; invoke(t32186, NM(2), SITE(20788), t32187, uint32_t(1)); }); });
}
}
}
}
}
return out10_19934;
}
// function 78458
Value w2049(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_20425 = c.fn->held_()[0];  Value p2_20444 = c[0]; 
return ({ const Value t32991[] = {p2_20444, Value(0.05), Value(less(hot3_20425, Value(0.7), 1))}; call(G.spud_2479, undefined, t32991, uint32_t(3)); });
}
// bare6 79237
Value f2101(Value p_20857, Value x_20858, Value y_20859, Value k_20860, double d_20861, double g_20862, Value c2_20770) { 
double w_20863 = (((0.8 + (1.7 * num(get(p_20857, NM(632), SITE(21676))))) * num(k_20860)) * g_20862); double h4_20864 = (w_20863 * 0.2);
(void)({ const Value t33767 = c2_20770; ({ const Value t33768[] = {Value((num(x_20858) - w_20863)), add(y_20859, Value(d_20861))}; invoke(t33767, NM(326), SITE(21677), t33768, uint32_t(2)); }); });
(void)({ const Value t33769 = c2_20770; ({ const Value t33770[] = {Value((num(x_20858) - (w_20863 * 0.5))), Value((num(add(y_20859, Value(d_20861))) - h4_20864))}; invoke(t33769, NM(276), SITE(21678), t33770, uint32_t(2)); }); });
(void)({ const Value t33771 = c2_20770; ({ const Value t33772[] = {add(x_20858, Value((w_20863 * 0.2))), Value((num(add(y_20859, Value(d_20861))) - (h4_20864 * 0.8)))}; invoke(t33771, NM(276), SITE(21679), t33772, uint32_t(2)); }); });
(void)({ const Value t33773 = c2_20770; ({ const Value t33774[] = {add(x_20858, Value((w_20863 * 0.95))), Value((num(add(y_20859, Value(d_20861))) - (h4_20864 * 0.1)))}; invoke(t33773, NM(276), SITE(21680), t33774, uint32_t(2)); }); });
(void)({ const Value t33775 = c2_20770; ({ const Value t33776[] = {add(x_20858, Value((w_20863 * 0.5))), add(add(y_20859, Value(d_20861)), Value((h4_20864 * 0.8)))}; invoke(t33775, NM(276), SITE(21681), t33776, uint32_t(2)); }); });
(void)({ const Value t33777 = c2_20770; ({ const Value t33778[] = {Value((num(x_20858) - (w_20863 * 0.35))), add(add(y_20859, Value(d_20861)), Value(h4_20864))}; invoke(t33777, NM(276), SITE(21682), t33778, uint32_t(2)); }); });
(void)({ const Value t33779 = c2_20770; invoke(t33779, NM(277), SITE(21683), nullptr, uint32_t(0)); });
return undefined;
}
// touch3 85975
Value f2527(Value X_24319, Value x_24320, Value aside7_24321, Value world_22021, Box* L5_22077, Box* facing_22064, Box* sunX_22061, Box* w_22024, Box* near15_22171) { Globals& G = *now_; if (missing(aside7_24321)) aside7_24321 = Value(0.0); 
double kin6_24322 = f60(world_22021, X_24319);
if ((kin6_24322 > 0.45)) {
return ({ const Value t42313[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t42314[] = {Value(kin6_24322), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t42314, uint32_t(3)); })))), TX(2050)}; call(G.from2_597, undefined, t42313, uint32_t(4)); });
}
Value best2_24323 = ((less(get(L5_22077->v, NM(1439), SITE(26781)), Value(0.05), 1) && less(facing_22064->v, Value(0.05), 1)) ? ({ const Value t42315[] = {({ const Value t42316[] = {Value(({ double t42317 = (num(sunX_22061->v) - num(x_24320)); (t42317 / (num(w_22024->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_264, undefined, t42316, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L5_22077->v, NM(1439), SITE(26779)))) * num(facing_22064->v))), ({ const Value t42318[] = {get(L5_22077->v, NM(349), SITE(26780))}; call(G.hexOf2_2616, undefined, t42318, uint32_t(1)); })}; call(G.from2_597, undefined, t42315, uint32_t(4)); }) : null);
for (Walk t42319(near15_22171->v); t42319.next();) { Value t_24324 = t42319.now();
if ((((equal(get(t_24324, NM(83), SITE(26782)), TX(492)) && !truthy(get(t_24324, NM(484), SITE(26783)))) && less(X_24319, get(t_24324, NM(103), SITE(26784)), 1)) && less(X_24319, get(t_24324, NM(101), SITE(26785)), 0))) {
{
double N8_24325 = Jround((num(X_24319) / 35.0)); Value on14_24326 = ((less(Value((N8_24325 * 35.0)), add(get(t_24324, NM(103), SITE(26787)), Value(20.0)), 1) && ((N8_24325 * 35.0) < (num(get(t_24324, NM(101), SITE(26788))) - 20.0))) ? ({ const Value t42320[] = {L5_22077->v, ({ const Value t42321[] = {get(world_22021, NM(492), SITE(26786)), Value(1400.0), Value(N8_24325)}; call(G.hash_268, undefined, t42321, uint32_t(3)); })}; call(G.street_2593, undefined, t42320, uint32_t(2)); }) : Value(0.0)); double d_24327 = ((N8_24325 * 35.0) - num(X_24319)); double k2_24328 = ({ double t42324 = ({ double t42322 = (0.8 * num(on14_24326)); (t42322 * num(get(L5_22077->v, NM(65), SITE(26789)))); }); (t42324 * (1.0 - num(({ const Value t42323[] = {Value(std::fabs(d_24327)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42323, uint32_t(3)); })))); });
if (less(Value(k2_24328), ({ const Value t42328 = ({ Value t42326; t42326 = ({ const Value t42327 = best2_24323; if (t42327.none()) goto L42325; get(t42327, NM(152), SITE(26790)); }); L42325: t42326; }); truthy(t42328) ? t42328 : Value(0.04); }), 1)) {
(void)(best2_24323 = ({ const Value t42329[] = {Value(d_24327), Value(7.0), Value(k2_24328), ({ const Value t42330[] = {G.WARM11_2630}; call(G.hexOf2_2616, undefined, t42330, uint32_t(1)); })}; call(G.from2_597, undefined, t42329, uint32_t(4)); }));
}
}
}
}
if ((less(get(L5_22077->v, NM(65), SITE(26791)), Value(0.05), 1) && !truthy(kin6_24322))) {
for (Walk t42331(({ double t42332 = (num(X_24319) - 17.0); f930(world_22021, Value(t42332), add(X_24319, Value(17.0)), near15_22171->v); })); t42331.next();) { Value e_24329 = t42331.now();
{
double d_24330 = (num(get(e_24329, NM(103), SITE(26792))) - num(X_24319)); double k2_24331 = ({ double t42336 = ({ double t42334 = (less(get(e_24329, NM(271), SITE(26793)), Value(0.0), 0) ? 0.8 : 0.55); (t42334 * num(({ const Value t42333[] = {get(L5_22077->v, NM(65), SITE(26794)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t42333, uint32_t(3)); }))); }); (t42336 * (1.0 - num(({ const Value t42335[] = {Value(std::fabs(d_24330)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42335, uint32_t(3)); })))); });
if (less(Value(k2_24331), ({ const Value t42340 = ({ Value t42338; t42338 = ({ const Value t42339 = best2_24323; if (t42339.none()) goto L42337; get(t42339, NM(152), SITE(26795)); }); L42337: t42338; }); truthy(t42340) ? t42340 : Value(0.04); }), 1)) {
(void)(best2_24323 = ({ const Value t42341[] = {Value(d_24330), Value(7.0), Value(k2_24331), ({ const Value t42342[] = {(truthy(get(e_24329, NM(613), SITE(26796))) ? G.PALE2_1805 : G.SODIUM_1804)}; call(G.hexOf2_2616, undefined, t42342, uint32_t(1)); })}; call(G.from2_597, undefined, t42341, uint32_t(4)); }));
}
}
}
}
if ((less(aside7_24321, Value(2.0), 1) && less(get(L5_22077->v, NM(65), SITE(26797)), Value(0.05), 1))) {
{
for (Walk t42343(near15_22171->v); t42343.next();) { Value t_24332 = t42343.now();
if (equal(get(t_24332, NM(83), SITE(26798)), TX(54))) {
{
double k2_24333 = ({ double t42347 = ({ double t42345 = (0.75 * num(get(L5_22077->v, NM(65), SITE(26799)))); (t42345 * num(({ const Value t42344[] = {aside7_24321, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t42344, uint32_t(3)); }))); }); (t42347 * (1.0 - num(({ const Value t42346[] = {Value(std::fabs((num(X_24319) - num(get(t_24332, NM(103), SITE(26800)))))), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t42346, uint32_t(3)); })))); });
if (less(Value(k2_24333), ({ const Value t42351 = ({ Value t42349; t42349 = ({ const Value t42350 = best2_24323; if (t42350.none()) goto L42348; get(t42350, NM(152), SITE(26801)); }); L42348: t42349; }); truthy(t42351) ? t42351 : Value(0.04); }), 1)) {
(void)(best2_24323 = ({ const Value t42352[] = {Value((num(get(t_24332, NM(103), SITE(26802))) - num(X_24319))), Value(9.0), Value(k2_24333), TX(2051)}; call(G.from2_597, undefined, t42352, uint32_t(4)); }));
}
}
}
}
}
}
return best2_24323;
}
// mead 81936
Value f2583(Value q2_24665, Box* L5_22077) { Globals& G = *now_; 
return ({ const Value t43093[] = {q2_24665, get(L5_22077->v, NM(1459), SITE(27216))}; call(G.meadow_1509, undefined, t43093, uint32_t(2)); });
}
// function 82843
Value w2657(const Call& c) { (void)c;   Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24889 = c.fn->held_()[1];  Value X_24980 = c[0]; 
return ({ const Value t43465 = land2_22037->v; ({ const Value t43466[] = {X_24980, z_24889}; invoke(t43465, NM(81), SITE(27458), t43466, uint32_t(2)); }); });
}
// function 86087
Value w2686(const Call& c) { (void)c;   Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22021 = c.fn->held_()[2]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_25101 = c[0]; Value z_25102 = c[1]; 
return listed({f2571(s3_25101, z_25102, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(({ const Value t43559 = world_22021; ({ const Value t43560[] = {s3_25101}; invoke(t43559, NM(42), SITE(27495), t43560, uint32_t(1)); }); }), z_25102, yh_22052, H0_22049, f3_22040, dz_22032))});
}
// haze2 89878
Value f2763(Value q2_25546, Value mixc18_25528, Value L5_25526, Value K2_25519, Value z_25531) { Globals& G = *now_; 
return ({ const Value t44555[] = {q2_25546, get(L5_25526, NM(579), SITE(28281)), Value(({ double t44559 = (num(({ const Value t44556 = K2_25519; ({ const Value t44557[] = {z_25531}; invoke(t44556, NM(589), SITE(28282), t44557, uint32_t(1)); }); })) * 0.8); (t44559 + (0.1 * num(({ const Value t44558[] = {z_25531, Value(1500.0), Value(9000.0)}; call(G.ease_267, undefined, t44558, uint32_t(3)); })))); }))}; call(mixc18_25528, undefined, t44555, uint32_t(3)); });
}
// outline5 89879
Value f2767(Value c2_25525, Value Q6_25537, Value o_25524, Value y_25521) { 
(void)({ const Value t44567 = c2_25525; invoke(t44567, NM(119), SITE(28287), nullptr, uint32_t(0)); });
(void)({ const Value t44568 = Q6_25537; ({ const Value t44569[] = {Value(function(w2768, "", 2, {c2_25525}, 2))}; invoke(t44568, NM(21), SITE(28288), t44569, uint32_t(1)); }); });
(void)({ const Value t44570 = c2_25525; ({ const Value t44571[] = {({ Value t44575 = element(({ const Value t44572 = Q6_25537; ({ const Value t44573[] = {Value((-1.0))}; invoke(t44572, NM(81), SITE(28289), t44573, uint32_t(1)); }); }), 0.0); add(t44575, ({ const Value t44574 = get(o_25524, NM(434), SITE(28290)); truthy(t44574) ? t44574 : Value(0.0); })); }), ({ Value t44577 = add(y_25521, Value(5.0)); add(t44577, ({ const Value t44576 = get(o_25524, NM(434), SITE(28291)); truthy(t44576) ? t44576 : Value(0.0); })); })}; invoke(t44570, NM(276), SITE(28292), t44571, uint32_t(2)); }); });
(void)({ const Value t44578 = c2_25525; ({ const Value t44579[] = {Value(({ Value t44581 = element(element(Q6_25537, 0.0), 0.0); (num(t44581) - num(({ const Value t44580 = get(o_25524, NM(434), SITE(28293)); truthy(t44580) ? t44580 : Value(0.0); }))); })), ({ Value t44583 = add(y_25521, Value(5.0)); add(t44583, ({ const Value t44582 = get(o_25524, NM(434), SITE(28294)); truthy(t44582) ? t44582 : Value(0.0); })); })}; invoke(t44578, NM(276), SITE(28295), t44579, uint32_t(2)); }); });
(void)({ const Value t44584 = c2_25525; invoke(t44584, NM(277), SITE(28296), nullptr, uint32_t(0)); });
return undefined;
}
// function 89930
Value w2770(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25525 = c.fn->held_()[0]; const double w_25522 = num(c.fn->held_()[1]); const Value x_25520 = c.fn->held_()[2]; const Value y_25521 = c.fn->held_()[3]; const double h4_25523 = num(c.fn->held_()[4]); const double foot8_25541 = num(c.fn->held_()[5]); const Value css12_25527 = c.fn->held_()[6]; const Value shade10_25543 = c.fn->held_()[7]; const double hard_25544 = num(c.fn->held_()[8]); const Value o_25524 = c.fn->held_()[9];  Value side8_25563 = c[0]; Value share9_25564 = c[1]; 
(void)({ const Value t44610 = c2_25525; invoke(t44610, NM(119), SITE(28309), nullptr, uint32_t(0)); });
double m3_25565 = Jround(num(({ const Value t44611[] = {Value((w_25522 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_264, undefined, t44611, uint32_t(3)); })));
{ double i_25566 = 0.0;
for (; (i_25566 < m3_25565); (i_25566 = (i_25566 + 1.0))) {
{
double a2_25567 = (((({ double t44613 = (i_25566 + 0.2); (t44613 + (0.6 * num(f2762((100.0 + i_25566), o_25524)))); }) / m3_25565) * 1.8) - 0.9); Value xx_25568 = add(x_25520, Value(((a2_25567 * w_25522) * 0.5))); double y02_25569 = (num(y_25521) - (h4_25523 * (0.97 - (0.06 * num(f2762((130.0 + i_25566), o_25524)))))); double y12_25570 = (num(y_25521) - (h4_25523 * ((foot8_25541 + 0.02) + (0.12 * num(f2762((150.0 + i_25566), o_25524)))))); double t_25571 = Jmax(0.7, (w_25522 * (0.006 + (0.014 * num(f2762((170.0 + i_25566), o_25524))))));
(void)({ const Value t44614 = c2_25525; ({ const Value t44615[] = {xx_25568, Value(y02_25569)}; invoke(t44614, NM(326), SITE(28310), t44615, uint32_t(2)); }); });
(void)({ const Value t44616 = c2_25525; ({ const Value t44617[] = {add(xx_25568, Value((num(side8_25563) * t_25571))), Value((y02_25569 + 2.0))}; invoke(t44616, NM(276), SITE(28311), t44617, uint32_t(2)); }); });
(void)({ const Value t44618 = c2_25525; ({ const Value t44619[] = {add(xx_25568, Value(((num(side8_25563) * t_25571) * 1.4))), Value(y12_25570)}; invoke(t44618, NM(276), SITE(28312), t44619, uint32_t(2)); }); });
(void)({ const Value t44620 = c2_25525; ({ const Value t44621[] = {xx_25568, Value((y12_25570 + (h4_25523 * 0.03)))}; invoke(t44620, NM(276), SITE(28313), t44621, uint32_t(2)); }); });
(void)({ const Value t44622 = c2_25525; invoke(t44622, NM(277), SITE(28314), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44624 = ({ const Value t44623[] = {shade10_25543, Value((((0.6 * hard_25544) + 0.12) * num(share9_25564)))}; call(css12_25527, undefined, t44623, uint32_t(2)); }); set(c2_25525, NM(27), t44624, SITE(28315)); t44624; });
(void)({ const Value t44625 = c2_25525; invoke(t44625, NM(204), SITE(28316), nullptr, uint32_t(0)); });
return undefined;
}
// r4 91773
Value f2850(double q3_26207, Value sd_26194, Box* g_26198, Value n3_26184) { Globals& G = *now_; 
return ({ const Value t45835[] = {sd_26194, Value((1830.0 + q3_26207)), g_26198->v, n3_26184}; call(G.hash_268, undefined, t45835, uint32_t(4)); });
}
// hotel 91929
Value f2859(Value K2_26251, Value P15_26252, Value W9_26253, Value H7_26254, Value k_26255, double s2_26256, Value name_26257) { Globals& G = *now_; if (missing(name_26257)) name_26257 = TX(2); 
Value q2_26259 = ({ Value t45899 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t45899, double(i32((num(f2860(1.0, s2_26256)) * 7.0)) | i32(0.0))); }); Value q22_26260 = ({ const Value t45900 = q2_26259; ({ const Value t45901[] = {Value(function(w2861, "", 1, {}, 2))}; invoke(t45900, NM(16), SITE(29089), t45901, uint32_t(1)); }); }); double C7_26261 = Jmod(s2_26256, 17.0); double low9_26262 = (-30.0);
if (equal(k_26255, Value(0.0))) {
{
(void)({ const Value t45902 = P15_26252; ({ const Value t45903[] = {listed({listed({Value(0.0), Value(low9_26262)}), listed({Value(0.0), Value((num(H7_26254) * 0.94))}), listed({Value((num(W9_26253) * 0.5)), H7_26254}), listed({W9_26253, Value((num(H7_26254) * 0.94))}), listed({W9_26253, Value(low9_26262)})}), q2_26259}; invoke(t45902, NM(562), SITE(29090), t45903, uint32_t(2)); }); });
(void)({ const Value t45904 = P15_26252; ({ const Value t45905[] = {listed({listed({Value((num(W9_26253) * 0.5)), H7_26254}), listed({W9_26253, Value((num(H7_26254) * 0.94))}), listed({W9_26253, Value(low9_26262)}), listed({Value((num(W9_26253) * 0.5)), Value(low9_26262)})}), Value(0.16)}; invoke(t45904, NM(215), SITE(29091), t45905, uint32_t(2)); }); });
(void)({ const Value t45906[] = {K2_26251, P15_26252, Value(0.0), Value(0.0), W9_26253, Value((num(H7_26254) * 0.93))}; call(G.floors_2914, undefined, t45906, uint32_t(6)); });
(void)({ const Value t45907[] = {K2_26251, P15_26252, Value(0.0), Value(0.0), W9_26253, Value((num(H7_26254) * 0.9)), Value(s2_26256)}; call(G.rooms_2915, undefined, t45907, uint32_t(7)); });
(void)({ const Value t45908[] = {K2_26251, P15_26252, listed({listed({listed({Value(0.0), Value((num(H7_26254) * 0.94))}), listed({Value((num(W9_26253) * 0.5)), H7_26254}), listed({W9_26253, Value((num(H7_26254) * 0.94))})})}), Value(C7_26261)}; call(G.lightLine_2913, undefined, t45908, uint32_t(4)); });
if (truthy(name_26257)) {
(void)({ const Value t45909 = P15_26252; ({ const Value t45910[] = {name_26257, Value((num(W9_26253) * 0.5)), Value((num(H7_26254) * 0.86)), Value((num(W9_26253) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K2_26251, NM(207), SITE(29092)), NM(65), SITE(29093))))))}; invoke(t45909, NM(39), SITE(29094), t45910, uint32_t(7)); }); });
}
}
} else {
if (equal(k_26255, Value(1.0))) {
{
double n3_26268 = 3.0;
{ double e_26269 = 0.0;
for (; (e_26269 < n3_26268); (e_26269 = (e_26269 + 1.0))) {
{
double a2_26270 = ((num(W9_26253) * e_26269) / n3_26268); double h4_26271 = (num(H7_26254) * (0.8 + (0.1 * e_26269)));
(void)({ const Value t45912 = P15_26252; ({ const Value t45913[] = {Value(a2_26270), Value(low9_26262), Value(((num(W9_26253) / n3_26268) + 0.4)), Value((h4_26271 - low9_26262)), (truthy(double(i32(e_26269) & i32(1.0))) ? q22_26260 : q2_26259)}; invoke(t45912, NM(476), SITE(29095), t45913, uint32_t(5)); }); });
(void)({ const Value t45914[] = {K2_26251, P15_26252, Value(a2_26270), Value(0.0), Value((num(W9_26253) / n3_26268)), Value(h4_26271)}; call(G.floors_2914, undefined, t45914, uint32_t(6)); });
(void)({ const Value t45915[] = {K2_26251, P15_26252, Value(a2_26270), Value(0.0), Value((num(W9_26253) / n3_26268)), Value((h4_26271 - 4.0)), Value((s2_26256 + e_26269))}; call(G.rooms_2915, undefined, t45915, uint32_t(7)); });
(void)({ const Value t45916[] = {K2_26251, P15_26252, listed({listed({listed({Value(a2_26270), Value(h4_26271)}), listed({Value((a2_26270 + (num(W9_26253) / n3_26268))), Value(h4_26271)})})}), Value(double(i32((s2_26256 + e_26269)) & i32(15.0)))}; call(G.lightLine_2913, undefined, t45916, uint32_t(4)); });
}
} }
(void)({ const Value t45917 = P15_26252; ({ const Value t45918[] = {Value((num(W9_26253) * 0.92)), Value(0.0), Value((num(W9_26253) * 0.08)), H7_26254, Value(0.2)}; invoke(t45917, NM(566), SITE(29096), t45918, uint32_t(5)); }); });
}
} else {
if (equal(k_26255, Value(2.0))) {
{
Value g_26272 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_26273 = listed({listed({Value(0.0), Value(low9_26262)}), listed({Value(0.0), Value((num(H7_26254) * 0.9))})});
{ double e_26274 = 0.0;
for (; (e_26274 <= 10.0); (e_26274 = (e_26274 + 1.0))) {
(void)({ const Value t45920 = l_26273; ({ const Value t45921[] = {listed({Value(((num(W9_26253) * e_26274) / 10.0)), Value((num(H7_26254) * (0.9 + (0.1 * std::sin(((M_PI * e_26274) / 10.0))))))})}; invoke(t45920, NM(2), SITE(29097), t45921, uint32_t(1)); }); });
} }
(void)({ const Value t45922 = l_26273; ({ const Value t45923[] = {listed({W9_26253, Value(low9_26262)})}; invoke(t45922, NM(2), SITE(29098), t45923, uint32_t(1)); }); });
(void)({ const Value t45924 = P15_26252; ({ const Value t45925[] = {l_26273, (less(f2860(2.0, s2_26256), Value(0.5), 0) ? g_26272 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t45924, NM(562), SITE(29099), t45925, uint32_t(2)); }); });
(void)({ const Value t45926 = P15_26252; ({ const Value t45927[] = {listed({listed({Value((num(W9_26253) * 0.7)), Value((num(H7_26254) * 0.98))}), listed({W9_26253, Value((num(H7_26254) * 0.9))}), listed({W9_26253, Value(low9_26262)}), listed({Value((num(W9_26253) * 0.7)), Value(low9_26262)})}), Value(0.2)}; invoke(t45926, NM(215), SITE(29100), t45927, uint32_t(2)); }); });
(void)({ const Value t45928[] = {K2_26251, P15_26252, Value(0.0), Value(0.0), W9_26253, Value((num(H7_26254) * 0.9))}; call(G.floors_2914, undefined, t45928, uint32_t(6)); });
(void)({ const Value t45929 = P15_26252; ({ const Value t45930[] = {({ const Value t45931 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t45932[] = {Value(function(w2862, "", 1, {W9_26253, H7_26254}, 2))}; invoke(t45931, NM(16), SITE(29101), t45932, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t45929, NM(210), SITE(29102), t45930, uint32_t(3)); }); });
(void)({ const Value t45933[] = {K2_26251, P15_26252, Value(0.0), Value(0.0), W9_26253, Value((num(H7_26254) * 0.88)), Value(s2_26256)}; call(G.rooms_2915, undefined, t45933, uint32_t(7)); });
(void)({ const Value t45934[] = {K2_26251, P15_26252, listed({({ const Value t45935 = l_26273; ({ const Value t45936[] = {Value(1.0), Value((-1.0))}; invoke(t45935, NM(74), SITE(29103), t45936, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2913, undefined, t45934, uint32_t(4)); });
}
} else {
if (equal(k_26255, Value(3.0))) {
{
(void)({ const Value t45937 = P15_26252; ({ const Value t45938[] = {Value(0.0), Value(low9_26262), W9_26253, Value(((num(H7_26254) * 0.7) - low9_26262)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t45937, NM(476), SITE(29104), t45938, uint32_t(5)); }); });
(void)({ const Value t45939[] = {K2_26251, P15_26252, Value(0.0), Value(0.0), W9_26253, Value((num(H7_26254) * 0.7))}; call(G.floors_2914, undefined, t45939, uint32_t(6)); });
(void)({ const Value t45940[] = {K2_26251, P15_26252, Value(0.0), Value(0.0), W9_26253, Value((num(H7_26254) * 0.66)), Value(s2_26256)}; call(G.rooms_2915, undefined, t45940, uint32_t(7)); });
for (Walk t45941(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t45941.next();) { const Value t45942 = listOf(t45941.now()); Value u_26276 = element(t45942, 0.0); Value h4_26277 = element(t45942, 1.0); Value w_26278 = element(t45942, 2.0);
{
double a2_26279 = (num(W9_26253) * num(u_26276)); double w__26280 = (num(W9_26253) * num(w_26278)); Value t_26281 = ({ Value t45943 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t45943, Jmod(double(i32((s2_26256 + (num(u_26276) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t45944 = P15_26252; ({ const Value t45945[] = {Value(a2_26279), Value((num(H7_26254) * 0.6)), Value(w__26280), Value((num(H7_26254) * (num(h4_26277) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t45944, NM(476), SITE(29105), t45945, uint32_t(5)); }); });
(void)({ const Value t45946 = P15_26252; ({ const Value t45947[] = {Value((a2_26279 + (w__26280 * 0.3))), Value((num(H7_26254) * (num(h4_26277) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__26280 * 0.4)), Value((num(H7_26254) * 0.04)), Value((s2_26256 + (num(u_26276) * 30.0))), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t45946, NM(569), SITE(29106), t45947, uint32_t(10)); }); });
(void)({ const Value t45948 = P15_26252; ({ const Value t45949[] = {listed({listed({Value((a2_26279 - (w__26280 * 0.1))), Value((num(H7_26254) * (num(h4_26277) - 0.14)))}), listed({Value((a2_26279 + (w__26280 / 2.0))), Value((num(H7_26254) * num(h4_26277)))}), listed({Value((a2_26279 + (w__26280 * 1.1))), Value((num(H7_26254) * (num(h4_26277) - 0.14)))})}), t_26281}; invoke(t45948, NM(562), SITE(29107), t45949, uint32_t(2)); }); });
}
}
(void)({ const Value t45950 = P15_26252; ({ const Value t45951[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H7_26254) * 0.7))}), listed({W9_26253, Value((num(H7_26254) * 0.7))}), listed({W9_26253, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t45950, NM(567), SITE(29108), t45951, uint32_t(3)); }); });
}
} else {
if (equal(k_26255, Value(4.0))) {
{
double n3_26282 = 6.0; double st6_26283 = (num(H7_26254) / n3_26282);
{ double e_26284 = 0.0;
for (; (e_26284 < n3_26282); (e_26284 = (e_26284 + 1.0))) {
{
double u_26285 = ((e_26284 / n3_26282) * 0.44);
(void)({ const Value t45953 = P15_26252; ({ const Value t45954[] = {Value((num(W9_26253) * u_26285)), Value(({ double t45955 = (e_26284 * st6_26283); (t45955 + (truthy(e_26284) ? 0.0 : low9_26262)); })), Value((num(W9_26253) * (1.0 - (2.0 * u_26285)))), Value(((st6_26283 + 1.0) - (truthy(e_26284) ? 0.0 : low9_26262))), listed({Value((74.0 - (e_26284 * 3.0))), Value((82.0 - (e_26284 * 3.0))), Value((92.0 - (e_26284 * 3.0)))})}; invoke(t45953, NM(476), SITE(29109), t45954, uint32_t(5)); }); });
(void)({ const Value t45956[] = {K2_26251, P15_26252, listed({listed({listed({Value((num(W9_26253) * u_26285)), Value(((e_26284 + 1.0) * st6_26283))}), listed({Value((num(W9_26253) * (1.0 - u_26285))), Value(((e_26284 + 1.0) * st6_26283))})})}), Value(Jmod((s2_26256 + e_26284), 13.0))}; call(G.lightLine_2913, undefined, t45956, uint32_t(4)); });
(void)({ const Value t45957[] = {K2_26251, P15_26252, Value((num(W9_26253) * u_26285)), Value((e_26284 * st6_26283)), Value((num(W9_26253) * (1.0 - (2.0 * u_26285)))), Value(st6_26283), Value((s2_26256 + e_26284))}; call(G.rooms_2915, undefined, t45957, uint32_t(7)); });
}
} }
(void)({ const Value t45958 = P15_26252; ({ const Value t45959[] = {listed({listed({Value((num(W9_26253) * 0.5)), H7_26254}), listed({W9_26253, Value(0.0)}), listed({Value((num(W9_26253) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t45958, NM(215), SITE(29110), t45959, uint32_t(2)); }); });
}
} else {
if (equal(k_26255, Value(5.0))) {
{
(void)({ const Value t45960 = P15_26252; ({ const Value t45961[] = {Value(0.0), Value(low9_26262), W9_26253, Value((num(H7_26254) - low9_26262)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t45960, NM(476), SITE(29111), t45961, uint32_t(5)); }); });
(void)({ const Value t45962[] = {K2_26251, P15_26252, Value(0.0), Value(0.0), W9_26253, H7_26254}; call(G.floors_2914, undefined, t45962, uint32_t(6)); });
(void)({ const Value t45963[] = {K2_26251, P15_26252, Value(0.0), Value(0.0), W9_26253, Value((num(H7_26254) - 6.0)), Value(s2_26256)}; call(G.rooms_2915, undefined, t45963, uint32_t(7)); });
(void)({ const Value t45964 = P15_26252; ({ const Value t45965[] = {Value((-1.0)), Value((num(H7_26254) - 5.0)), add(W9_26253, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t45964, NM(476), SITE(29112), t45965, uint32_t(5)); }); });
(void)({ const Value t45966 = P15_26252; ({ const Value t45967[] = {Value((num(W9_26253) * 0.82)), Value(0.0), Value((num(W9_26253) * 0.18)), H7_26254, Value(0.2)}; invoke(t45966, NM(566), SITE(29113), t45967, uint32_t(5)); }); });
Value c1_26286 = ({ Value t45968 = G.NEON2_2822; element(t45968, element(G.COLS2_2857, Jmod(s2_26256, 6.0))); });
{ double e_26287 = 0.0;
for (; (e_26287 < 5.0); (e_26287 = (e_26287 + 1.0))) {
(void)({ const Value t45970[] = {K2_26251, P15_26252, listed({listed({listed({Value((num(W9_26253) * (0.14 + (0.18 * e_26287)))), Value(8.0)}), listed({Value((num(W9_26253) * (0.14 + (0.18 * e_26287)))), Value((num(H7_26254) - 8.0))})})}), c1_26286, Value(1.2)}; call(G.lightLine_2913, undefined, t45970, uint32_t(5)); });
} }
}
} else {
{
Value t_26288 = listed({listed({Value(0.0), Value((num(H7_26254) * 0.82))}), listed({Value((num(W9_26253) * 0.36)), H7_26254}), listed({Value((num(W9_26253) * 0.7)), Value((num(H7_26254) * 0.9))})});
for (Walk t45971(t_26288); t45971.next();) { const Value t45972 = listOf(t45971.now()); Value a2_26289 = element(t45972, 0.0); Value h4_26290 = element(t45972, 1.0);
{
double w_26291 = (num(W9_26253) * 0.32);
(void)({ const Value t45973 = P15_26252; ({ const Value t45974[] = {listed({listed({a2_26289, Value(low9_26262)}), listed({a2_26289, Value((num(h4_26290) - (w_26291 * 0.3)))}), listed({add(a2_26289, Value((w_26291 * 0.2))), h4_26290}), listed({add(a2_26289, Value((w_26291 * 0.8))), h4_26290}), listed({add(a2_26289, Value(w_26291)), Value((num(h4_26290) - (w_26291 * 0.3)))}), listed({add(a2_26289, Value(w_26291)), Value(low9_26262)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t45973, NM(562), SITE(29114), t45974, uint32_t(2)); }); });
(void)({ const Value t45975 = P15_26252; ({ const Value t45976[] = {listed({listed({add(a2_26289, Value((w_26291 * 0.6))), Value(0.0)}), listed({add(a2_26289, Value((w_26291 * 0.6))), h4_26290}), listed({add(a2_26289, Value((w_26291 * 0.8))), h4_26290}), listed({add(a2_26289, Value(w_26291)), Value((num(h4_26290) - (w_26291 * 0.3)))}), listed({add(a2_26289, Value(w_26291)), Value(0.0)})}), Value(0.18)}; invoke(t45975, NM(215), SITE(29115), t45976, uint32_t(2)); }); });
(void)({ const Value t45977[] = {K2_26251, P15_26252, a2_26289, Value(0.0), Value(w_26291), Value((num(h4_26290) - (w_26291 * 0.3)))}; call(G.floors_2914, undefined, t45977, uint32_t(6)); });
(void)({ const Value t45978[] = {K2_26251, P15_26252, a2_26289, Value(0.0), Value(w_26291), Value((num(h4_26290) - (w_26291 * 0.4))), add(Value(s2_26256), a2_26289)}; call(G.rooms_2915, undefined, t45978, uint32_t(7)); });
(void)({ const Value t45979[] = {K2_26251, P15_26252, listed({listed({listed({add(a2_26289, Value((w_26291 * 0.2))), h4_26290}), listed({add(a2_26289, Value((w_26291 * 0.8))), h4_26290})})}), Value(Jmod(double(i32(num(add(Value(s2_26256), a2_26289))) | i32(0.0)), 11.0))}; call(G.lightLine_2913, undefined, t45979, uint32_t(4)); });
}
}
for (Walk t45980(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t45980.next();) { const Value t45981 = listOf(t45980.now()); Value a2_26292 = element(t45981, 0.0); Value w_26293 = element(t45981, 1.0);
(void)({ const Value t45982 = P15_26252; ({ const Value t45983[] = {Value((num(W9_26253) * num(a2_26292))), Value((num(H7_26254) * 0.5)), Value((num(W9_26253) * num(w_26293))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t45982, NM(476), SITE(29116), t45983, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_26263 = ({ const Value t45984 = element(made(SHAPE(511), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_26255); truthy(t45984) ? t45984 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__26264 = (less(f2860(8.0, s2_26256), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__26264)) {
(void)f2863(K2_26251, P15_26252, glow__26264, k_26255, W9_26253, H7_26254, tops2_26263);
} else {
(void)({ const Value t45985[] = {K2_26251, P15_26252, Value(function(w2865, "", 2, {Value(C7_26261), k_26255, W9_26253, H7_26254, tops2_26263}, 2))}; call(G.alive_2608, undefined, t45985, uint32_t(3)); });
}
if (less(H7_26254, Value(60.0), 1)) {
{
(void)({ const Value t45986 = P15_26252; ({ const Value t45987[] = {Value((num(W9_26253) * 0.3)), add(H7_26254, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t45986, NM(133), SITE(29117), t45987, uint32_t(6)); }); });
(void)({ const Value t45988 = P15_26252; ({ const Value t45989[] = {Value((num(W9_26253) * 0.7)), add(H7_26254, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t45988, NM(133), SITE(29118), t45989, uint32_t(6)); }); });
}
}
return undefined;
}
// skyline2 92034
Value f2868(Value K2_26313, Value zr_26314) { Globals& G = *now_; 
const Value t46023 = K2_26313; needObject(t46023); Value world_26315 = get(t46023, NM(500), SITE(29155)); Value sd_26316 = get(world_26315, NM(492), SITE(29156)); Value on14_26317 = ({ const Value t46024[] = {K2_26313, TX(2108)}; call(G.share3_2893, undefined, t46024, uint32_t(2)); }); Value towns2_26318 = ({ const Value t46025 = get(K2_26313, NM(450), SITE(29157)); ({ const Value t46026[] = {Value(function(w2869, "", 1, {}, 2))}; invoke(t46025, NM(70), SITE(29158), t46026, uint32_t(1)); }); }); Value great__26319 = ({ const Value t46027 = towns2_26318; ({ const Value t46028[] = {Value(function(w2870, "", 1, {K2_26313}, 2))}; invoke(t46027, NM(206), SITE(29159), t46028, uint32_t(1)); }); });
Value set__26321 = (equal(zr_26314, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_26314, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t46029(set__26321); t46029.next();) { const Value t46030 = listOf(t46029.now()); Value z_26329 = element(t46030, 0.0); Value G22_26330 = element(t46030, 1.0); Value lo_26331 = element(t46030, 2.0); Value hi_26332 = element(t46030, 3.0); Value w0_26333 = element(t46030, 4.0); Value w1_26334 = element(t46030, 5.0); Value p_26335 = element(t46030, 6.0);
{
double m3_26336 = ({ Value t46031 = get(K2_26313, NM(116), SITE(29160)); (num(t46031) / num(add(z_26329, get(K2_26313, NM(587), SITE(29161))))); }); Value xl_26337 = ({ const Value t46032 = K2_26313; ({ const Value t46033[] = {get(K2_26313, NM(103), SITE(29162)), z_26329}; invoke(t46032, NM(592), SITE(29163), t46033, uint32_t(2)); }); }); double a2_26338 = (std::floor((({ Value t46034 = get(K2_26313, NM(103), SITE(29164)); (num(t46034) - ((num(xl_26337) - num(get(get(K2_26313, NM(476), SITE(29165)), NM(7), SITE(29166)))) / m3_26336)); }) / num(G22_26330))) - 2.0); double b_26339 = (std::ceil((num(({ Value t46035 = get(K2_26313, NM(103), SITE(29167)); add(t46035, Value(((num(get(K2_26313, NM(595), SITE(29168))) - num(xl_26337)) / m3_26336))); })) / num(G22_26330))) + 1.0);
{ Box* g_26340 = box(Value(a2_26338));
for (bool t46036 = false;; t46036 = true) { if (t46036) { g_26340 = box(g_26340->v); (g_26340->v = Value((num(g_26340->v) + 1.0)));
 } if (!less(g_26340->v, Value(b_26339), 2)) break;
{
Value r4_26341 = Value(function(w2874, "r4", 1, {sd_26316, zr_26314, Value(reinterpret_cast<uint64_t>(g_26340), 0)}, 2)); double X_26342 = (num(({ Value t46037 = g_26340->v; add(t46037, Value((0.24 * num(f2874(Value(1.0), sd_26316, zr_26314, g_26340))))); })) * num(G22_26330)); Value W9_26343 = ({ const Value t46038[] = {w0_26333, w1_26334, f2874(Value(2.0), sd_26316, zr_26314, g_26340)}; call(G.mix3_265, undefined, t46038, uint32_t(3)); }); Value H7_26344 = ({ const Value t46039[] = {lo_26331, hi_26332, Value(Jpow(num(f2874(Value(3.0), sd_26316, zr_26314, g_26340)), 1.3))}; call(G.mix3_265, undefined, t46039, uint32_t(3)); });
if ((((less(f2874(Value(0.0), sd_26316, zr_26314, g_26340), p_26335, 1) || less(({ const Value t46040[] = {Value((X_26342 + (num(W9_26343) / 2.0)))}; call(on14_26317, undefined, t46040, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t46041 = towns2_26318; ({ const Value t46042[] = {Value(function(w2875, "", 1, {Value(X_26342), W9_26343}, 2))}; invoke(t46041, NM(73), SITE(29169), t46042, uint32_t(1)); }); }))) || !f2871(X_26342, W9_26343, z_26329, great__26319, K2_26313))) {
continue;
}
Value x_26345 = ({ const Value t46043 = K2_26313; ({ const Value t46044[] = {Value(X_26342), z_26329}; invoke(t46043, NM(592), SITE(29170), t46044, uint32_t(2)); }); }); Value y_26346 = add(({ const Value t46045 = K2_26313; ({ const Value t46046[] = {({ const Value t46047 = get(K2_26313, NM(104), SITE(29171)); ({ const Value t46048[] = {Value((X_26342 + (num(W9_26343) / 2.0))), z_26329}; invoke(t46047, NM(81), SITE(29172), t46048, uint32_t(2)); }); }), z_26329}; invoke(t46045, NM(593), SITE(29173), t46046, uint32_t(2)); }); }), Value(2.0));
if ((less(x_26345, add(get(K2_26313, NM(595), SITE(29174)), Value(20.0)), 1) || ({ Value t46049 = add(x_26345, Value((num(W9_26343) * m3_26336))); less(t46049, Value((num(get(get(K2_26313, NM(476), SITE(29175)), NM(7), SITE(29176))) - 20.0)), 0); }))) {
continue;
}
double s2_26347 = double(i32(num(add(Value((num(g_26340->v) * 13.0)), zr_26314))) & i32(1023.0));
(void)({ const Value t46050 = K2_26313; ({ const Value t46051[] = {glue({TX(1718), zr_26314, TX(115), g_26340->v}), x_26345, y_26346, Value(m3_26336), listed({Value((-2.0)), add(H7_26344, Value(6.0)), add(W9_26343, Value(3.0)), Value((equal(zr_26314, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2876, "", 2, {zr_26314, W9_26343, H7_26344, Value(s2_26347), world_26315, Value(X_26342), towns2_26318, G22_26330, Value(reinterpret_cast<uint64_t>(g_26340), 0), sd_26316}, 2)), Value(function(w2877, "", 1, {x_26345, y_26346, Value(m3_26336), z_26329, r4_26341}, 2))}; invoke(t46050, NM(400), SITE(29177), t46051, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 92165
Value w2887(const Call& c) { (void)c;   const double w_26411 = num(c.fn->held_()[0]); const double h4_26410 = num(c.fn->held_()[1]);  Value K4_26414 = c[0]; Value P16_26415 = c[1]; 
return ({ const Value t46357 = P16_26415; ({ const Value t46358[] = {Value(7.0), Value(function(w2888, "", 1, {Value(w_26411), Value(h4_26410), K4_26414}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46357, NM(197), SITE(29334), t46358, uint32_t(4)); }); });
}
// X 99372
Value w3005(const Call& c) { (void)c;   const Value P15_27168 = c.fn->held_()[0];  Value a2_27203 = c[0]; 
return ({ const Value t48093 = P15_27168; ({ const Value t48094[] = {a2_27203}; invoke(t48093, NM(477), SITE(30350), t48094, uint32_t(1)); }); });
}
// function 100392
Value w3059(const Call& c) { (void)c;     Value v_27665 = c[0]; 
return Value((num(v_27665) * 0.8));
}
// function 101078
Value w3090(const Call& c) { (void)c;   const Value c2_27797 = c.fn->held_()[0];  Value p_27833 = c[0]; Value i_27834 = c[1]; 
return ({ const Value t49349 = c2_27797; const Value t49350 = element(t49349, (truthy(i_27834) ? TX(257) : TX(258))); ({ const Value t49351[] = {element(p_27833, 0.0), element(p_27833, 1.0)}; call(t49350, t49349, t49351, uint32_t(2)); }); });
}
// over13 103571
Value f3177(Value K2_28660, Value n3_28661, Value z_28662, Value i0_28663, Value N8_28664, Value x02_28665, Value dx_28666, Value SP_28667, Value Y_28668) { Globals& G = *now_; 
(void)({ const Value t51131 = G.view5_3244; ({ const Value t51132[] = {K2_28660, n3_28661, z_28662, i0_28663, N8_28664, x02_28665, dx_28666, SP_28667, Y_28668}; invoke(t51131, NM(159), SITE(32191), t51132, uint32_t(9)); }); });
Value A3_28669 = ({ Value t51133 = get(K2_28660, NM(646), SITE(32192)); element(t51133, get(K2_28660, NM(647), SITE(32193))); }); Value B14_28670 = ({ Value t51134 = get(K2_28660, NM(646), SITE(32194)); element(t51134, get(K2_28660, NM(649), SITE(32195))); });
if (truthy(({ const bool t51135 = equal(z_28662, Value(15000.0)); !t51135 ? Value(t51135) : f3178(TX(2196), A3_28669, B14_28670); }))) {
(void)f3153(K2_28660);
}
if (truthy(({ const Value t51136 = element(G.FIELD3_3268, z_28662); !truthy(t51136) ? t51136 : f3178(TX(2197), A3_28669, B14_28670); }))) {
(void)f3159(K2_28660, z_28662, i0_28663, N8_28664, x02_28665, dx_28666, SP_28667, Y_28668);
}
if (truthy(({ const bool t51137 = ((equal(z_28662, Value(150.0)) || equal(z_28662, Value(95.0))) || equal(z_28662, Value(68.0))); !t51137 ? Value(t51137) : f3178(TX(2198), A3_28669, B14_28670); }))) {
(void)f3165(K2_28660, z_28662, i0_28663, N8_28664, x02_28665, dx_28666, SP_28667, Y_28668);
}
if (truthy(({ const bool t51138 = (((equal(z_28662, Value(1800.0)) || equal(z_28662, Value(900.0))) || equal(z_28662, Value(480.0))) || equal(z_28662, Value(260.0))); !t51138 ? Value(t51138) : f3178(TX(1991), A3_28669, B14_28670); }))) {
(void)({ const Value t51139[] = {K2_28660, z_28662, i0_28663, N8_28664, x02_28665, dx_28666, SP_28667, Y_28668}; call(G.skyline3_7704, undefined, t51139, uint32_t(8)); });
}
return undefined;
}
Value w3177(const Call& c) { (void)c;  return Value(f3177(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r4 105329
Value f3230(Value e_29169, Value i_29161, Value n3_29162) { Globals& G = *now_; 
return ({ const Value t52163[] = {i_29161, e_29169, n3_29162}; call(G.hash_268, undefined, t52163, uint32_t(3)); });
}
Value w3230(const Call& c) { (void)c; const Value i_29161 = c.fn->held_()[0]; const Value n3_29162 = c.fn->held_()[1]; return Value(f3230(c[0], i_29161, n3_29162)); }
// function 111972
Value w3340(const Call& c) { (void)c;   const double a2_30216 = num(c.fn->held_()[0]); const double b_30217 = num(c.fn->held_()[1]); Box* v_30225 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __30226 = c[0]; Value e_30227 = c[1]; 
return listed({Value(((a2_30216 + 0.5) + ((num(e_30227) * (b_30217 - 1.0)) / 24.0))), Value(({ double t54413 = (7.0 + (num(v_30225->v) * 3.0)); (t54413 + (1.1 * std::sin(num(({ double t54412 = (num(e_30227) * 0.8); add(Value(t54412), v_30225->v); }))))); }))});
}
// function 117217
Value w3459(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31139 = c.fn->held_()[0]; const Value z_31160 = c.fn->held_()[1]; Box* i_31165 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_31166 = c[0]; 
return ({ const Value t56714[] = {get(Q6_31139, NM(492), SITE(35426)), ({ Value t56715 = add(Value(7400.0), n3_31166); add(t56715, Value((double(i32(num(z_31160)) | i32(0.0)) * 3.0))); }), i_31165->v}; call(G.hash_268, undefined, t56714, uint32_t(3)); });
}
// basalt 117740
Value f3530(double z_31501, double hi_31502, Value K2_31457, Value Q6_31458) { 
return f3417(K2_31457, Q6_31458, Value(z_31501), made(SHAPE(573), {TX(2335), Value(33.0), Value(1.0), listed({Value((hi_31502 * 0.4)), Value(hi_31502)}), Value(7.0)}));
}
// function 121134
Value w3728(const Call& c) { (void)c;   const Value x_33013 = c.fn->held_()[0]; const double C7_33025 = num(c.fn->held_()[1]); const double S44_33026 = num(c.fn->held_()[2]); const double R6_33015 = num(c.fn->held_()[3]); const double y_33014 = num(c.fn->held_()[4]);  const Value t60915 = listOf(c[0]); Value u_33028 = element(t60915, 0.0); Value v_33029 = element(t60915, 1.0); 
return listed({add(x_33013, Value((({ double t60916 = (num(u_33028) * C7_33025); (t60916 - (num(v_33029) * S44_33026)); }) * R6_33015))), Value((y_33014 + (({ double t60917 = (num(u_33028) * S44_33026); (t60917 + (num(v_33029) * C7_33025)); }) * R6_33015)))});
}
// sign4 121361
Value f3740(double x_33086, double y_33087, double h4_33088, double post2_33089, Value P15_33067, Value name_33072, Value mat5_33069, Value K2_33066, Value col_33079, Value L5_33073, Value r4_33068) { Globals& G = *now_; if (missing(h4_33088)) h4_33088 = 1.25; if (missing(post2_33089)) post2_33089 = 1.3; 
if (truthy(post2_33089)) {
(void)({ const Value t61050 = P15_33067; ({ const Value t61051[] = {({ const Value t61052 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61053[] = {Value(function(w3741, "", 1, {Value(x_33086), name_33072, Value(h4_33088), Value(y_33087), Value(post2_33089)}, 2))}; invoke(t61052, NM(16), SITE(38026), t61053, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t61050, NM(210), SITE(38027), t61051, uint32_t(3)); }); });
}
(void)({ const Value t61054 = P15_33067; ({ const Value t61055[] = {Value(((x_33086 - ((num(lengthOf(name_33072, SITE(38028))) * h4_33088) * 0.34)) - 0.4)), Value((y_33087 - 0.35)), Value((((num(lengthOf(name_33072, SITE(38029))) * h4_33088) * 0.68) + 0.8)), Value((h4_33088 + 0.5)), ({ const Value t61056[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_33069, undefined, t61056, uint32_t(1)); })}; invoke(t61054, NM(476), SITE(38030), t61055, uint32_t(5)); }); });
(void)({ const Value t61057[] = {K2_33066, P15_33067, name_33072, Value(x_33086), Value(y_33087), Value(h4_33088), col_33079, ({ const Value t61058 = L5_33073; ({ const Value t61059[] = {({ const Value t61060[] = {Value(5.0)}; call(r4_33068, undefined, t61060, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t61058, NM(220), SITE(38031), t61059, uint32_t(4)); }); })}; call(G.neonText2_3177, undefined, t61057, uint32_t(8)); });
return undefined;
}
// function 123202
Value w3840(const Call& c) { (void)c;     Value v_33889 = c[0]; 
return Value((num(v_33889) * 0.8));
}
// either3 123830
Value f3914(Value k_34358, Value A3_34355, Value B14_34356) { 
return ({ const Value t63997 = element(A3_34355, k_34358); truthy(t63997) ? t63997 : element(B14_34356, k_34358); });
}
// build3 129355
Value f4073(Value sc_35701, Value L5_35702, Value P15_35703, Value at__35704, Value out10_35705, Value step5_35706) { Globals& G = *now_; 
Value w_35707 = get(sc_35701, NM(4), SITE(41183)); Value S03_35708 = get(out10_35705, NM(103), SITE(41184)); Value S110_35709 = add(S03_35708, get(out10_35705, NM(85), SITE(41185))); Value C7_35710 = construct(global(NM(679), SITE(41186)), nullptr, uint32_t(0)); Value F6_35711 = Value(function(w4074, "F6", 1, {C7_35710, sc_35701, out10_35705}, 2)); Value R6_35712 = Value(function(w4075, "R6", 3, {at__35704}, 2));
for (Walk t67170(({ const Value t67171 = w_35707; ({ const Value t67172[] = {S03_35708, S110_35709, TX(495)}; invoke(t67171, NM(100), SITE(41187), t67172, uint32_t(3)); }); })); t67170.next();) { Value b_35724 = t67170.now();
{
double a0_35725 = Jmax(num(get(b_35724, NM(103), SITE(41188))), num(S03_35708)); double a1_35726 = Jmin(num(get(b_35724, NM(101), SITE(41189))), num(S110_35709));
if (((a1_35726 - a0_35725) < 0.05)) {
continue;
}
Value X_35727 = listed({Value(a0_35725)});
{ Value s2_35730 = Value((std::ceil(((a0_35725 + 0.5) / num(step5_35706))) * num(step5_35706)));
for (; less(s2_35730, Value((a1_35726 - 0.5)), 0); (void)(s2_35730 = add(s2_35730, step5_35706))) {
(void)({ const Value t67174 = X_35727; ({ const Value t67175[] = {s2_35730}; invoke(t67174, NM(2), SITE(41190), t67175, uint32_t(1)); }); });
} }
(void)({ const Value t67176 = X_35727; ({ const Value t67177[] = {Value(a1_35726)}; invoke(t67176, NM(2), SITE(41191), t67177, uint32_t(1)); }); });
double deep4_35728 = (less(get(b_35724, NM(85), SITE(41192)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_35731 = 0.0;
for (; ({ double t67179 = (i_35731 + 1.0); less(Value(t67179), lengthOf(X_35727, SITE(41193)), 0); }); (i_35731 = (i_35731 + 1.0))) {
{
Value p_35732 = f4074(element(X_35727, i_35731), C7_35710, sc_35701, out10_35705); Value q2_35733 = f4074(element(X_35727, (i_35731 + 1.0)), C7_35710, sc_35701, out10_35705);
for (Walk t67180(listed({Value((-1.0)), Value(1.0)})); t67180.next();) { Value side8_35740 = t67180.now();
{
double s__35742 = (less(side8_35740, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t67182 = f4078(0.02, side8_35740); Value t67183 = f4078(0.02, side8_35740); f4077(t67182, 0.0, t67183, 0.17, ({ const Value t67181[] = {G.CONCRETE2_4180, Value(0.8)}; call(G.dim4_4184, undefined, t67181, uint32_t(2)); }), R6_35712, p_35732, q2_35733, at__35704, L5_35702); });
(void)({ Value t67187 = f4078(0.02, side8_35740); Value t67188 = f4078(0.55, side8_35740); f4077(t67187, 0.17, t67188, 0.17, ({ const Value t67184 = sc_35701; ({ const Value t67185[] = {({ const Value t67186[] = {G.CONCRETE2_4180, Value(1.1)}; call(G.dim4_4184, undefined, t67186, uint32_t(2)); }), Value(0.9)}; invoke(t67184, NM(584), SITE(41194), t67185, uint32_t(2)); }); }), R6_35712, p_35732, q2_35733, at__35704, L5_35702); });
(void)({ Value t67190 = f4078(0.55, side8_35740); Value t67191 = f4078(0.55, side8_35740); f4077(t67190, 0.17, t67191, (-0.5), ({ const Value t67189[] = {G.CONCRETE2_4180, Value(s__35742)}; call(G.dim4_4184, undefined, t67189, uint32_t(2)); }), R6_35712, p_35732, q2_35733, at__35704, L5_35702); });
(void)({ Value t67193 = f4078(0.55, side8_35740); Value t67194 = f4078((-1.1), side8_35740); f4077(t67193, (-0.5), t67194, (-0.72), ({ const Value t67192[] = {G.CONCRETE2_4180, Value(0.42)}; call(G.dim4_4184, undefined, t67192, uint32_t(2)); }), R6_35712, p_35732, q2_35733, at__35704, L5_35702); });
(void)({ Value t67196 = f4078((-1.1), side8_35740); Value t67197 = f4078((-1.1), side8_35740); f4077(t67196, (-0.72), t67197, (-deep4_35728), ({ const Value t67195[] = {G.CONCRETE2_4180, Value((0.68 * s__35742))}; call(G.dim4_4184, undefined, t67195, uint32_t(2)); }), R6_35712, p_35732, q2_35733, at__35704, L5_35702); });

(void)f4080(0.24, 0.82, 0.94, ({ const Value t67198[] = {G.STEEL5_4181, Value(0.86)}; call(G.dim4_4184, undefined, t67198, uint32_t(2)); }), L5_35702, R6_35712, p_35732, q2_35733, side8_35740, at__35704);
(void)f4080(0.24, 0.94, 1.1, G.STEEL5_4181, L5_35702, R6_35712, p_35732, q2_35733, side8_35740, at__35704);
(void)f4080(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L5_35702, R6_35712, p_35732, q2_35733, side8_35740, at__35704);
(void)f4080(0.26, 0.48, 0.56, ({ const Value t67199[] = {G.STEEL5_4181, Value(0.84)}; call(G.dim4_4184, undefined, t67199, uint32_t(2)); }), L5_35702, R6_35712, p_35732, q2_35733, side8_35740, at__35704);
}
}
(void)({ Value t67201 = f4075(p_35732, Value(((-num(get(p_35732, NM(1784), SITE(41195)))) + 1.1)), Value((-deep4_35728)), at__35704); Value t67202 = f4075(p_35732, Value((num(get(p_35732, NM(1788), SITE(41196))) - 1.1)), Value((-deep4_35728)), at__35704); Value t67203 = f4075(q2_35733, Value((num(get(q2_35733, NM(1788), SITE(41197))) - 1.1)), Value((-deep4_35728)), at__35704); Value t67204 = f4075(q2_35733, Value(((-num(get(q2_35733, NM(1784), SITE(41198)))) + 1.1)), Value((-deep4_35728)), at__35704); f4076(t67201, t67202, t67203, t67204, ({ const Value t67200[] = {G.CONCRETE2_4180, Value(0.36)}; call(G.dim4_4184, undefined, t67200, uint32_t(2)); }), L5_35702); });
}
} }
{ double s2_35750 = (std::ceil((a0_35725 / 4.0)) * 4.0);
for (; (s2_35750 < a1_35726); (void)(s2_35750 = (s2_35750 + 4.0))) {
{
Value p_35751 = f4074(Value(s2_35750), C7_35710, sc_35701, out10_35705);
for (Walk t67206(listed({Value((-1.0)), Value(1.0)})); t67206.next();) { Value side8_35752 = t67206.now();
(void)({ const Value t67207 = sc_35701; ({ const Value t67208[] = {L5_35702, p_35751, at__35704, Value((num(side8_35752) * num(add((less(side8_35752, Value(0.0), 0) ? get(p_35751, NM(1784), SITE(41199)) : get(p_35751, NM(1788), SITE(41200))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_4182, Value(0.17)}; invoke(t67207, NM(1097), SITE(41201), t67208, uint32_t(9)); }); });
}
}
} }
double n3_35729 = Jmax(1.0, Jround(({ Value t67209 = get(b_35724, NM(85), SITE(41202)); (num(t67209) / G.SPAN3_4185); })));
{ double i_35753 = 1.0;
for (; (i_35753 < n3_35729); (i_35753 = (i_35753 + 1.0))) {
{
Value s2_35754 = ({ Value t67212 = get(b_35724, NM(103), SITE(41203)); add(t67212, Value((({ Value t67211 = get(b_35724, NM(85), SITE(41204)); (num(t67211) * i_35753); }) / n3_35729))); });
if ((less(s2_35754, S03_35708, 0) || less(s2_35754, S110_35709, 3))) {
continue;
}
(void)f4081(sc_35701, L5_35702, F6_35711, R6_35712, b_35724, s2_35754, deep4_35728, out10_35705);
}
} }
for (Walk t67213(listed({listed({get(b_35724, NM(103), SITE(41205)), Value(1.0)}), listed({get(b_35724, NM(101), SITE(41206)), Value((-1.0))})})); t67213.next();) { const Value t67214 = listOf(t67213.now()); Value m3_35755 = element(t67214, 0.0); Value dir_35756 = element(t67214, 1.0);
if ((((less(m3_35755, Value((num(S03_35708) - 2.1)), 3) && less(m3_35755, add(S110_35709, Value(2.1)), 0)) && less(add(m3_35755, Value((num(dir_35756) * 2.0))), S03_35708, 3)) && less(add(m3_35755, Value((num(dir_35756) * 2.0))), S110_35709, 0))) {
{
Value p_35757 = f4074(add(m3_35755, Value((num(dir_35756) * 2.0))), C7_35710, sc_35701, out10_35705); Value g_35758 = f4074(Value((num(m3_35755) - (num(dir_35756) * 0.6))), C7_35710, sc_35701, out10_35705); double l_35759 = ((-num(get(p_35757, NM(1784), SITE(41207)))) - 0.55); Value r4_35760 = add(get(p_35757, NM(1788), SITE(41208)), Value(0.55)); double D11_35761 = ((-G.HEAD3_4186) - 1.0);
(void)({ Value t67216 = f4075(p_35757, Value(l_35759), Value(D11_35761), at__35704); Value t67217 = f4075(p_35757, r4_35760, Value(D11_35761), at__35704); Value t67218 = f4075(p_35757, r4_35760, Value((-0.5)), at__35704); Value t67219 = f4075(p_35757, Value(l_35759), Value((-0.5)), at__35704); f4076(t67216, t67217, t67218, t67219, ({ const Value t67215[] = {G.CONCRETE2_4180, Value(0.72)}; call(G.dim4_4184, undefined, t67215, uint32_t(2)); }), L5_35702); });
for (Walk t67220(listed({listed({Value(l_35759), Value(0.9)}), listed({r4_35760, Value(0.8)})})); t67220.next();) { const Value t67221 = listOf(t67220.now()); Value o_35762 = element(t67221, 0.0); Value k_35763 = element(t67221, 1.0);
(void)({ Value t67223 = f4075(g_35758, o_35762, Value(D11_35761), at__35704); Value t67224 = f4075(p_35757, o_35762, Value(D11_35761), at__35704); Value t67225 = f4075(p_35757, o_35762, Value(0.17), at__35704); Value t67226 = f4075(g_35758, o_35762, Value(0.17), at__35704); f4076(t67223, t67224, t67225, t67226, ({ const Value t67222[] = {G.CONCRETE2_4180, k_35763}; call(G.dim4_4184, undefined, t67222, uint32_t(2)); }), L5_35702); });
}
}
}
}
}
}
return undefined;
}
// ground8 129473
Value f4093(Value t_35875, Value sc_35827, Value X_35857, Value z_35856, Value side8_35853) { 
Value c2_35876 = get(({ const Value t67392 = sc_35827; ({ const Value t67393[] = {X_35857, z_35856, get(t_35875, NM(140), SITE(41312)), side8_35853}; invoke(t67392, NM(1787), SITE(41313), t67393, uint32_t(4)); }); }), NM(186), SITE(41314));
return ({ const Value t67394 = sc_35827; ({ const Value t67395[] = {listed({Value((num(element(c2_35876, 0.0)) * 0.96)), Value((num(element(c2_35876, 1.0)) * 0.96)), Value((num(element(c2_35876, 2.0)) * 0.96))})}; invoke(t67394, NM(584), SITE(41315), t67395, uint32_t(1)); }); });
}
// function 129747
Value w4135(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36133 = c[0]; 
return ({ const Value t67997[] = {sc_36108, get(e_36133, NM(1195), SITE(41819))}; call(G.G__4210, undefined, t67997, uint32_t(2)); });
}
// function 129798
Value w4149(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_36154 = c.fn->held_()[0]; const Value A3_36153 = c.fn->held_()[1]; Box* near15_36150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36110 = c.fn->held_()[3];   
(void)({ const Value t68030 = A3_36153; Value t68029 = get(t68030, NM(1494), SITE(41864)); if (t68029.none()) { t68029 = ({ const Value t68031[] = {get(own9_36154, NM(493), SITE(41866))}; call(G.rowOf2_4165, undefined, t68031, uint32_t(1)); }); set(t68030, NM(1494), t68029, SITE(41865)); } t68029; });
double sg_36165 = (truthy(get(near15_36150->v, NM(586), SITE(41867))) ? (-1.0) : 1.0); Value D11_36166 = ({ const Value t68032 = l_36110; ({ const Value t68033[] = {Value(function(w4150, "", 1, {A3_36153}, 2))}; invoke(t68032, NM(16), SITE(41868), t68033, uint32_t(1)); }); }); double m3_36167 = num(({ const Value t68034 = global(NM(14), SITE(41869)); ({ Arr* t68035 = array(1); spread(t68035, ({ const Value t68036 = D11_36166; ({ const Value t68037[] = {get(global(NM(14), SITE(41870)), NM(1799), SITE(41871))}; invoke(t68036, NM(16), SITE(41872), t68037, uint32_t(1)); }); })); const Value t68035r = invoke(t68034, NM(130), SITE(41873), t68035->a, uint32_t(t68035->n)); keep(t68035); t68035r; }); }));
return ({ const Value t68038 = D11_36166; ({ const Value t68039[] = {Value(function(w4151, "", 1, {Value(sg_36165), Value(m3_36167)}, 2))}; invoke(t68038, NM(16), SITE(41874), t68039, uint32_t(1)); }); });
}
// function 129810
Value w4155(const Call& c) { (void)c;   const Value S44_36156 = c.fn->held_()[0];  Value e_36178 = c[0]; Value i_36179 = c[1]; 
return element(S44_36156, i_36179);
}
// r4 130197
Value f4228(Value e_36743, Value sd_36726, Box* s2_36729, Value side8_36728) { Globals& G = *now_; 
return ({ const Value t68908[] = {sd_36726, add(Value(1790.0), e_36743), s2_36729->v, side8_36728}; call(G.hash_268, undefined, t68908, uint32_t(4)); });
}
// r4 130595
Value f4306(double e_37293, Value sd_37260, Box* n3_37263, Value side8_37262, Box* i_37270) { Globals& G = *now_; 
return ({ const Value t69869[] = {sd_37260, Value(({ double t69870 = ((1900.0 + (num(n3_37263->v) * 20.0)) + e_37293); (t69870 + (less(side8_37262, Value(0.0), 1) ? 10.0 : 0.0)); })), i_37270->v}; call(G.hash_268, undefined, t69869, uint32_t(3)); });
}
// arch2 131853
Value f4366(Value q2_37735, double n3_37736) { if (missing(n3_37736)) n3_37736 = 24.0; 
double a2_37737 = ((-num(get(q2_37735, NM(1784), SITE(43559)))) - 1.0); Value b_37738 = add(get(q2_37735, NM(1785), SITE(43560)), Value(1.0)); double m3_37739 = (num(add(Value(a2_37737), b_37738)) / 2.0); double r4_37740 = ((num(b_37738) - a2_37737) / 2.0); Value l_37741 = listed({listed({Value(a2_37737), Value(0.0)})});
{ double i_37742 = 0.0;
for (; (i_37742 <= n3_37736); (i_37742 = (i_37742 + 1.0))) {
{
double u_37743 = (-std::cos(((M_PI * i_37742) / n3_37736)));
(void)({ const Value t70510 = l_37741; ({ const Value t70511[] = {listed({Value((m3_37739 + (r4_37740 * u_37743))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_37743 * u_37743)))), 0.92))))})}; invoke(t70510, NM(2), SITE(43561), t70511, uint32_t(1)); }); });
}
} }
(void)({ const Value t70512 = l_37741; ({ const Value t70513[] = {listed({b_37738, Value(0.0)})}; invoke(t70512, NM(2), SITE(43562), t70513, uint32_t(1)); }); });
return l_37741;
}
// clear2 137379
bool f4587(Value i_39565, Value j_39566, Value box11_39559) { Globals& G = *now_; 
return less(({ const Value t73603[] = {element(element(box11_39559, i_39565), 0.0), element(element(box11_39559, i_39565), 1.0), element(element(box11_39559, j_39566), 0.0), element(element(box11_39559, j_39566), 1.0)}; call(G.cross4_4505, undefined, t73603, uint32_t(4)); }), Value(0.15), 1);
}
// P32 137716
Value f4649(Value t_39824, Value w2_39825, Value y2_39826, double xs_39796, Value z_39797) { 
return listed({Value((xs_39796 + (num(w2_39825) * std::sin(num(t_39824))))), y2_39826, Value((num(z_39797) - (num(w2_39825) * std::cos(num(t_39824)))))});
}
// function 138034
Value w4709(const Call& c) { (void)c;   const Value card5_40125 = c.fn->held_()[0]; const double k_40131 = num(c.fn->held_()[1]); const double q2_40137 = num(c.fn->held_()[2]); const double ny_40139 = num(c.fn->held_()[3]); const double nx_40138 = num(c.fn->held_()[4]); const Value on14_40140 = c.fn->held_()[5]; const Value tr_40141 = c.fn->held_()[6];  const Value t74651 = listOf(c[0]); Value a2_40155 = element(t74651, 0.0); Value b_40156 = element(t74651, 1.0); Value u_40157 = element(t74651, 2.0); Value v_40158 = element(t74651, 3.0); Value i_40159 = c[1]; 
if (less(i_40159, Value(250.0), 1)) {
return undefined;
}

{ double y_40164 = Jmax(0.0, (f4711(v_40158, card5_40125, k_40131, q2_40137) - 1.0));
for (; ({ double t74653 = y_40164; (t74653 < Jmin(ny_40139, (f4711(u_40157, card5_40125, k_40131, q2_40137) + 1.0))); }); (y_40164 = (y_40164 + 1.0))) {
{ double x_40165 = Jmax(0.0, f4710(a2_40155, card5_40125, k_40131, q2_40137));
for (; ({ double t74655 = x_40165; (t74655 < Jmin(nx_40138, (f4710(b_40156, card5_40125, k_40131, q2_40137) + 1.0))); }); (x_40165 = (x_40165 + 1.0))) {
if (truthy(element(on14_40140, ({ double t74656 = (y_40164 * nx_40138); (t74656 + x_40165); })))) {
(void)({ double t74659 = ({ double t74657 = (y_40164 * nx_40138); (t74657 + x_40165); }); ({ const Value t74658 = add(i_40159, Value(1.0)); put(tr_40141, Value(t74659), t74658); t74658; }); });
}
} }
} }
return undefined;
}
// dim15 139836
Value f4861(Value q2_41132, double f3_41133) { 
return ({ const Value t76366 = q2_41132; ({ const Value t76367[] = {Value(function(w4862, "", 1, {Value(f3_41133)}, 2))}; invoke(t76366, NM(16), SITE(47408), t76367, uint32_t(1)); }); });
}
// wing 144039
Value w5047(const Call& c) { (void)c;   const Value A3_42342 = c.fn->held_()[0];  Value v_42345 = c[0]; 
return Value((num(v_42345) - (num(get(A3_42342, NM(394), SITE(48522))) * 100.0)));
}
// function 144062
Value w5060(const Call& c) { (void)c;   const Value K2_42330 = c.fn->held_()[0]; const Value k_42372 = c.fn->held_()[1];  Value X_42374 = c[0]; 
return Value(((num(add(X_42374, Value((num(get(K2_42330, NM(85), SITE(48553))) / 2.0)))) * 100.0) * num(k_42372)));
}
// function 144446
Value w5118(const Call& c) { (void)c;     Value p_42754 = c[0]; Value q2_42755 = c[1]; 
return Value((num(p_42754) - num(q2_42755)));
}
// at20 144763
Value f5200(double e_43141, Value r4_43142, double x_43143, Value G22_43135, double N8_43137, Value a2_43136) { 
double t_43144 = ((num(({ Value t79690 = element(get(G22_43135, NM(60), SITE(49421)), 0.0); add(t79690, Value(((({ Value t79689 = element(get(G22_43135, NM(60), SITE(49422)), 1.0); (num(t79689) - num(element(get(G22_43135, NM(60), SITE(49423)), 0.0))); }) * e_43141) / N8_43137))); })) * M_PI) / 180.0);
return listed({listed({Value(x_43143), ({ Value t79691 = get(a2_43136, NM(61), SITE(49424)); add(t79691, Value((num(r4_43142) * std::sin(t_43144)))); }), ({ Value t79692 = get(a2_43136, NM(7), SITE(49425)); add(t79692, Value((num(r4_43142) * std::cos(t_43144)))); })}), listed({Value(0.0), Value(std::sin(t_43144)), Value(std::cos(t_43144))})});
}
// moonPools 146180
Value f5290(Value w_43647, double a2_43648, Value b_43649) { Globals& G = *now_; 
Value out10_43650 = Value(array()); Value T6_43651 = ({ const Value t80072 = get(({ const Value t80068 = w_43647; ({ const Value t80069[] = {Value((a2_43648 + 40.0))}; invoke(t80068, NM(480), SITE(49618), t80069, uint32_t(1)); }); }), NM(176), SITE(49619)); truthy(t80072) ? t80072 : get(({ const Value t80070 = w_43647; ({ const Value t80071[] = {b_43649}; invoke(t80070, NM(480), SITE(49620), t80071, uint32_t(1)); }); }), NM(176), SITE(49621)); }); Value C7_43652 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_43653 = ({ const Value t80075 = ({ const Value t80073 = w_43647; ({ const Value t80074[] = {Value((a2_43648 - 300.0)), add(b_43649, Value(300.0))}; invoke(t80073, NM(100), SITE(49622), t80074, uint32_t(2)); }); }); ({ const Value t80076[] = {Value(function(w5291, "", 1, {}, 2))}; invoke(t80075, NM(70), SITE(49623), t80076, uint32_t(1)); }); });
for (Walk t80077(({ Arr* t80079 = array(2); spread(t80079, ({ const Value t80082 = ({ const Value t80080 = (truthy(T6_43651) ? get(T6_43651, NM(102), SITE(49624)) : Value(array())); ({ const Value t80081[] = {Value(function(w5292, "", 1, {}, 2))}; invoke(t80080, NM(70), SITE(49625), t80081, uint32_t(1)); }); }); ({ const Value t80083[] = {Value(function(w5293, "", 1, {}, 2))}; invoke(t80082, NM(16), SITE(49626), t80083, uint32_t(1)); }); })); spread(t80079, ({ const Value t80085 = ({ const Value t80084[] = {w_43647, Value(a2_43648), b_43649}; call(G.domesNear_3617, undefined, t80084, uint32_t(3)); }); ({ const Value t80086[] = {Value(function(w5294, "", 1, {}, 2))}; invoke(t80085, NM(16), SITE(49627), t80086, uint32_t(1)); }); })); Value{t80079}; })); t80077.next();) { const Value t80078 = listOf(t80077.now()); Value x_43658 = element(t80078, 0.0); Value y_43659 = element(t80078, 1.0);
{ Box* i_43660 = box(Value(std::ceil((Jmax(a2_43648, num(x_43658)) / 11.0))));
for (bool t80087 = false;; t80087 = true) { if (t80087) { i_43660 = box(i_43660->v); (i_43660->v = Value((num(i_43660->v) + 1.0)));
 } if (!((num(i_43660->v) * 11.0) < Jmin(num(b_43649), num(y_43659)))) break;
{
double X_43661 = (num(i_43660->v) * 11.0);
if (truthy(lengthOf(({ const Value t80088[] = {w_43647, Value((X_43661 - 12.0)), Value((X_43661 + 12.0))}; call(G.locksNear_3590, undefined, t80088, uint32_t(3)); }), SITE(49628)))) {
continue;
}
Value S44_43662 = ({ const Value t80089 = w_43647; ({ const Value t80090[] = {Value(X_43661)}; invoke(t80089, NM(497), SITE(49629), t80090, uint32_t(1)); }); }); double near15_43663 = (30.0 - num(({ const Value t80091[] = {S44_43662}; call(G.nearOf_298, undefined, t80091, uint32_t(1)); })));
for (Walk t80092(listed({Value((-1.0)), Value(1.0)})); t80092.next();) { Value side8_43664 = t80092.now();
{

if (truthy(({ const bool t80096 = less(f5295(0.0, w_43647, side8_43664, i_43660), Value(0.7), 1); t80096 ? Value(t80096) : ({ const bool t80095 = less(side8_43664, Value(0.0), 1); !t80095 ? Value(t80095) : ({ const Value t80093 = stops2_43653; ({ const Value t80094[] = {Value(function(w5296, "", 1, {Value(X_43661)}, 2))}; invoke(t80093, NM(73), SITE(49630), t80094, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t80097 = out10_43650; ({ const Value t80098[] = {made(SHAPE(61), {Value((X_43661 + (6.0 * (num(f5295(1.0, w_43647, side8_43664, i_43660)) - 0.5)))), Value((less(side8_43664, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5295(2.0, w_43647, side8_43664, i_43660))))) : ((near15_43663 + 12.5) + (3.0 * num(f5295(2.0, w_43647, side8_43664, i_43660)))))), Value((6.0 + (5.0 * num(f5295(3.0, w_43647, side8_43664, i_43660))))), Value((5.0 + (2.5 * num(f5295(4.0, w_43647, side8_43664, i_43660))))), element(C7_43652, double(i32((num(f5295(5.0, w_43647, side8_43664, i_43660)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5295(6.0, w_43647, side8_43664, i_43660)))))})}; invoke(t80097, NM(2), SITE(49631), t80098, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_43660->v), 2.0) == 0.0)) {
(void)({ const Value t80099 = out10_43650; ({ const Value t80100[] = {made(SHAPE(61), {Value(X_43661), Value(((near15_43663 - 6.0) / 2.0)), Value(25.0), Value(((near15_43663 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t80099, NM(2), SITE(49632), t80100, uint32_t(1)); }); });
}
}
} }
}
return out10_43650;
}
// function 161739
Value w5452(const Call& c) { (void)c;   const Value n3_44977 = c.fn->held_()[0]; const Value left_44975 = c.fn->held_()[1];  Value q3_44983 = c[0]; 
return Value(({ double t82775 = (num(element(n3_44977, get(q3_44983, NM(22), SITE(51523)))) * 2.0); less(Value(t82775), lengthOf(left_44975, SITE(51524)), 1); }));
}
// long4 164491
bool f5472(Value q2_45063, bool rolls_45053) { 
return (rolls_45053 && (std::fabs(num(get(q2_45063, NM(359), SITE(51700)))) > 30.0));
}
// function 164968
Value w5517(const Call& c) { (void)c;   const Value fx2_45319 = c.fn->held_()[0]; const Value fy2_45320 = c.fn->held_()[1];  Value i_45330 = c[0]; 
return ({ const Value t83425 = ({ const Value t83423 = listed({Value(0.0), Value(1.0)}); ({ const Value t83424[] = {Value(function(w5518, "", 1, {fx2_45319, i_45330, fy2_45320}, 2))}; invoke(t83423, NM(16), SITE(52109), t83424, uint32_t(1)); }); }); ({ const Value t83426[] = {TX(2)}; invoke(t83425, NM(17), SITE(52110), t83426, uint32_t(1)); }); });
}
// mine7 170690
Value f5617(Value x_45771, Box* FAULTS2_45462) { 
return ({ const Value t84380 = listed({TX(3027), TX(3028)}); ({ const Value t84381[] = {get(element(FAULTS2_45462->v, get(x_45771, NM(116), SITE(53091))), NM(1945), SITE(53092))}; invoke(t84380, NM(443), SITE(53093), t84381, uint32_t(1)); }); });
}
Value w5617(const Call& c) { (void)c; Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5617(c[0], FAULTS2_45462)); }
// away3 172173
Value f5697(Value s2_46012, Value half6_46013, Value D11_45878, Value TRIPS_45900) { 
if ((!truthy(get(s2_46012, NM(2197), SITE(53633))) || ({ Value t84945 = ({ const Value t84943 = D11_45878; ({ const Value t84944[] = {s2_46012}; invoke(t84943, NM(1455), SITE(53634), t84944, uint32_t(1)); }); }); less(t84945, get(get(s2_46012, NM(2197), SITE(53635)), NM(81), SITE(53636)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_45900, Jmod(({ Value t84947 = get(s2_46012, NM(678), SITE(53637)); (num(t84947) - std::ceil(({ Value t84946 = get(get(s2_46012, NM(2197), SITE(53638)), NM(81), SITE(53639)); (num(t84946) / num(get(D11_45878, NM(2209), SITE(53640)))); }))); }), 4.0)), half6_46013);
}
Value w5697(const Call& c) { (void)c; const Value D11_45878 = c.fn->held_()[0]; const Value TRIPS_45900 = c.fn->held_()[1]; return Value(f5697(c[0], c[1], D11_45878, TRIPS_45900)); }
// function 173463
Value w5854(const Call& c) { (void)c;   const Value what_46570 = c.fn->held_()[0];  Value x_46583 = c[0]; 
return Value(!equal(get(x_46583, NM(116), SITE(55141)), what_46570));
}
// skyFor 174366
Value f5858(Value s2_46592, Value q2_46593) { Globals& G = *now_; 
Value a2_46595 = ({ const Value t86643 = ({ Value t86641 = G.AWAY2_5912; element(t86641, get(q2_46593, NM(1902), SITE(55145))); }); truthy(t86643) ? t86643 : ({ Value t86642 = G.AWAY2_5912; element(t86642, get(q2_46593, NM(1571), SITE(55146))); }); }); const Value t86647 = listOf(({ const Value t86646 = ({ const Value t86645 = a2_46595; truthy(t86645) ? t86645 : ({ Value t86644 = G.HOURS4_5911; element(t86644, get(q2_46593, NM(83), SITE(55147))); }); }); truthy(t86646) ? t86646 : listed({Value(13.0), Value(1.0)}); })); Value h4_46596 = element(t86647, 0.0); Value step5_46597 = element(t86647, 1.0); Value x_46598 = f5859(1.0, s2_46592, q2_46593); Value lots_46599 = listed({listed({TX(3546), Value(0.36)}), listed({TX(3547), Value(0.28)}), listed({TX(3548), Value(0.14)}), listed({TX(3549), Value(0.12)}), listed({TX(3550), Value(0.1)})});
double k_46600 = 0.0; Value y_46601 = f5859(2.0, s2_46592, q2_46593);
while (((k_46600 < 4.0) && less((y_46601 = Value(({ Value t86648 = y_46601; (num(t86648) - num(element(element(lots_46599, k_46600), 1.0))); }))), Value(0.0), 1))) {
(k_46600 = (k_46600 + 1.0));
}
Value sky3_46602 = made(SHAPE(941), {({ const Value t86652 = ({ Value t86650; t86650 = ({ const Value t86651 = a2_46595; if (t86651.none()) goto L86649; element(t86651, 2.0); }); L86649: t86650; }); truthy(t86652) ? t86652 : element(element(lots_46599, k_46600), 0.0); }), ({ const Value t86653[] = {add(h4_46596, Value((0.8 * num(f5859(3.0, s2_46592, q2_46593)))))}; call(G.r2_5704, undefined, t86653, uint32_t(1)); }), step5_46597, TX(2)});
if ((equal(get(q2_46593, NM(83), SITE(55148)), TX(3551)) && equal(get(sky3_46602, NM(4), SITE(55149)), TX(3549)))) {
(void)({ const Value t86654 = TX(3546); set(sky3_46602, NM(4), t86654, SITE(55150)); t86654; });
}
if (truthy(({ const Value t86661 = ({ const Value t86658 = ({ const bool t86655 = equal(get(q2_46593, NM(221), SITE(55151)), TX(3552)); t86655 ? Value(t86655) : get(q2_46593, NM(1902), SITE(55152)); }); truthy(t86658) ? t86658 : ({ const Value t86656 = listed({TX(3551), TX(3553)}); ({ const Value t86657[] = {get(q2_46593, NM(83), SITE(55153))}; invoke(t86656, NM(443), SITE(55154), t86657, uint32_t(1)); }); }); }); truthy(t86661) ? t86661 : ({ const Value t86659 = listed({TX(48), TX(493)}); ({ const Value t86660[] = {get(q2_46593, NM(1571), SITE(55155))}; invoke(t86659, NM(443), SITE(55156), t86660, uint32_t(1)); }); }); }))) {
return sky3_46602;
}
if (equal(get(q2_46593, NM(83), SITE(55157)), TX(3554))) {
{
if (less(x_46598, Value(0.2), 0)) {
(void)({ const Value t86662 = TX(3555); set(sky3_46602, NM(489), t86662, SITE(55158)); t86662; });
}
return sky3_46602;
}
}
if (less(x_46598, Value(0.12), 0)) {
return ({ Obj* t86663 = object(5); copyInto(t86663, sky3_46602); t86663->put(NM(4), TX(3547)); t86663->put(NM(140), ({ const Value t86664[] = {Value((Jmax(num(h4_46596), 17.6) + (0.4 * num(f5859(4.0, s2_46592, q2_46593)))))}; call(G.r2_5704, undefined, t86664, uint32_t(1)); })); t86663->put(NM(681), Value(Jmin(num(step5_46597), 0.8))); t86663->put(NM(489), TX(3556)); Value{t86663}; });
}
if ((less(x_46598, Value(0.16), 0) && equal(get(q2_46593, NM(576), SITE(55159)), TX(3235)))) {
return ({ Obj* t86665 = object(3); copyInto(t86665, sky3_46602); t86665->put(NM(4), TX(3548)); t86665->put(NM(489), TX(3557)); Value{t86665}; });
}
return sky3_46602;
}
// function 174557
Value w5877(const Call& c) { (void)c;     Value x_46658 = c[0]; 
return get(x_46658, NM(126), SITE(55520));
}
// put7 176415
Value f6024(Value id_47201, double x_47202, double y_47203, Value on14_47204, Value more8_47205, Value W9_47199) { Globals& G = *now_; 
const Value t89063 = listOf(({ const Value t89062 = ({ const Value t89061 = ({ Value t89054; t89054 = ({ const Value t89055 = more8_47205; if (t89055.none()) goto L89053; get(t89055, NM(111), SITE(57477)); }); L89053: t89054; }); truthy(t89061) ? t89061 : ({ Value t89060 = G.SIZE3_5998; element(t89060, ({ const Value t89059 = ({ Value t89057; t89057 = ({ const Value t89058 = more8_47205; if (t89058.none()) goto L89056; get(t89058, NM(2394), SITE(57478)); }); L89056: t89057; }); truthy(t89059) ? t89059 : id_47201; })); }); }); truthy(t89062) ? t89062 : listed({Value(0.3), Value(0.3)}); })); Value w_47206 = element(t89063, 0.0); Value h5_47207 = element(t89063, 1.0);
(void)({ const Value t89064 = W9_47199; ({ const Value t89065[] = {({ Obj* t89066 = object(7); t89066->put(NM(80), id_47201); t89066->put(NM(7), Value(x_47202)); t89066->put(NM(8), Value(y_47203)); t89066->put(NM(4), w_47206); t89066->put(NM(140), h5_47207); t89066->put(NM(220), on14_47204); copyInto(t89066, more8_47205); Value{t89066}; })}; invoke(t89064, NM(2), SITE(57479), t89065, uint32_t(1)); }); });
return undefined;
}
// function 176589
Value w6061(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47287 = c[0]; 
return ({ const Value t89257[] = {p3_47287}; call(G.can_2442, undefined, t89257, uint32_t(1)); });
}
// function 177153
Value w6102(const Call& c) { (void)c;   const Value u_47438 = c.fn->held_()[0];  Value p2_47440 = c[0]; 
(void)({ const Value t89587 = p2_47440; ({ const Value t89588[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t89589 = p2_47440; ({ const Value t89590[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1840)}), listed({Value(1.0), TX(1836)})}; invoke(t89589, NM(127), SITE(57838), t89590, uint32_t(6)); }); })}; invoke(t89587, NM(61), SITE(57839), t89588, uint32_t(5)); }); });
{ double n3_47441 = 0.0;
for (; (n3_47441 < 6.0); (n3_47441 = (n3_47441 + 1.0))) {
{
(void)({ const Value t89592 = p2_47440; ({ const Value t89593[] = {Value(((-0.27) + (n3_47441 * 0.105))), Value(0.1), Value(0.016), TX(1840), Value(0.0)}; invoke(t89592, NM(171), SITE(57840), t89593, uint32_t(5)); }); });
if (less(u_47438, Value(0.3), 0)) {
(void)({ const Value t89594 = p2_47440; ({ const Value t89595[] = {Value(((-0.31) + (n3_47441 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(376), Value(0.0)}; invoke(t89594, NM(61), SITE(57841), t89595, uint32_t(6)); }); });
}
}
} }
if (less(u_47438, Value(0.15), 1)) {
(void)({ const Value t89596 = p2_47440; ({ const Value t89597[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1833)}; invoke(t89596, NM(124), SITE(57842), t89597, uint32_t(2)); }); });
}
if (less(u_47438, Value(0.3), 1)) {
(void)({ const Value t89598 = p2_47440; ({ const Value t89599[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1864)}; invoke(t89598, NM(61), SITE(57843), t89599, uint32_t(5)); }); });
}
if (less(u_47438, Value(0.45), 1)) {
{ double n3_47442 = 0.0;
for (; (n3_47442 < 6.0); (n3_47442 = (n3_47442 + 1.0))) {
(void)({ const Value t89601 = p2_47440; ({ const Value t89602[] = {glue({TX(89), Value(((-0.28) + (n3_47442 * 0.105))), TX(4224), Value(((-0.27) + (n3_47442 * 0.105))), TX(1850), Value(((-0.2) + (n3_47442 * 0.08))), TX(4225)}), Value(0.0), TX(4226), Value(0.03)}; invoke(t89601, NM(550), SITE(57844), t89602, uint32_t(4)); }); });
} }
}
if (less(u_47438, Value(0.6), 1)) {
(void)({ const Value t89603 = p2_47440; ({ const Value t89604[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(4218), Value(1.0), Value(0.025)}; invoke(t89603, NM(61), SITE(57845), t89604, uint32_t(7)); }); });
}
if (less(u_47438, Value(0.72), 1)) {
{ double n3_47443 = 0.0;
for (; (n3_47443 < 6.0); (n3_47443 = (n3_47443 + 1.0))) {
(void)({ const Value t89606 = p2_47440; ({ const Value t89607[] = {Value(((-0.27) + (n3_47443 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(376), Value(0.0)}; invoke(t89606, NM(61), SITE(57846), t89607, uint32_t(6)); }); });
} }
}
if (less(u_47438, Value(0.85), 1)) {
{
(void)({ const Value t89608 = p2_47440; ({ const Value t89609[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1840)}; invoke(t89608, NM(171), SITE(57847), t89609, uint32_t(4)); }); });
(void)({ const Value t89610 = p2_47440; ({ const Value t89611[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1840)}; invoke(t89610, NM(171), SITE(57848), t89611, uint32_t(4)); }); });
(void)({ const Value t89612 = p2_47440; ({ const Value t89613[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1841), Value(0.014)}; invoke(t89612, NM(117), SITE(57849), t89613, uint32_t(3)); }); });
}
}
return undefined;
}
// function 178947
Value w6260(const Call& c) { Globals& G = *now_; (void)c;   const double L5_47902 = num(c.fn->held_()[0]); const Value X_47890 = c.fn->held_()[1]; const Value P15_47887 = c.fn->held_()[2]; const Value k_47889 = c.fn->held_()[3]; const Value dim15_47899 = c.fn->held_()[4]; const Value D11_47897 = c.fn->held_()[5]; const bool sn_47903 = truthy(c.fn->held_()[6]); const Value d_47898 = c.fn->held_()[7];  Value p2_48011 = c[0]; 
double e_48012 = Jmax(0.4, ((L5_47902 - (num(({ const Value t91105[] = {get(P15_47887, NM(2329), SITE(58614))}; call(X_47890, undefined, t91105, uint32_t(1)); })) / num(k_47889))) + 0.3));
(void)({ const Value t91106 = p2_48011; ({ const Value t91107[] = {Value(0.0), Value(0.0), Value(e_48012), Value(2.3), ({ const Value t91108[] = {({ const Value t91109[] = {({ const Value t91110[] = {get(D11_47897, NM(621), SITE(58615))}; call(G.hex13_6130, undefined, t91110, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc17_6128, undefined, t91109, uint32_t(3)); })}; call(dim15_47899, undefined, t91108, uint32_t(1)); })}; invoke(t91106, NM(61), SITE(58616), t91107, uint32_t(5)); }); });
{ double y_48013 = 0.2;
for (; (y_48013 < 2.2); (void)(y_48013 = (y_48013 + 0.2))) {
(void)({ const Value t91112 = p2_48011; ({ const Value t91113[] = {listed({listed({Value(0.0), Value(y_48013)}), listed({Value(e_48012), Value(y_48013)})}), TX(4485), Value(0.008)}; invoke(t91112, NM(117), SITE(58617), t91113, uint32_t(3)); }); });
} }
(void)({ const Value t91114 = p2_48011; ({ const Value t91115[] = {Value((-0.12)), Value(2.28), Value((e_48012 + 0.2)), Value(0.13), ({ const Value t91116[] = {(sn_47903 ? TX(4380) : TX(4486))}; call(dim15_47899, undefined, t91116, uint32_t(1)); })}; invoke(t91114, NM(61), SITE(58618), t91115, uint32_t(5)); }); });
(void)({ const Value t91117 = p2_48011; ({ const Value t91118[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t91119[] = {get(D11_47897, NM(1073), SITE(58619))}; call(dim15_47899, undefined, t91119, uint32_t(1)); })}; invoke(t91117, NM(61), SITE(58620), t91118, uint32_t(5)); }); });
if ((e_48012 > 0.75)) {
{
(void)({ const Value t91120 = p2_48011; ({ const Value t91121[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t91122[] = {get(D11_47897, NM(328), SITE(58621))}; call(dim15_47899, undefined, t91122, uint32_t(1)); })}; invoke(t91120, NM(61), SITE(58622), t91121, uint32_t(5)); }); });
(void)({ const Value t91123 = p2_48011; ({ const Value t91124[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_47898, Value(0.4), 0) ? TX(4487) : ({ const Value t91125[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_47899, undefined, t91125, uint32_t(1)); }))}; invoke(t91123, NM(61), SITE(58623), t91124, uint32_t(5)); }); });
}
}
return undefined;
}
// idle3 179895
Value f6322(Value t_48168, Value P15_48169, Value s2_48170) { 
Value l_48171 = listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4578)})}), listed({TX(1381), made(SHAPE(184), {TX(4620), TX(4377)})}), listed({TX(1209)}), listed({TX(1442)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(1396)}), listed({TX(498), made(SHAPE(181), {TX(498)})})}); double q2_48172 = (num(t_48168) / 7.4); double i_48173 = std::floor(q2_48172); const Value t91670 = listOf(element(l_48171, ({ Value t91669 = add(Value((i_48173 * 3.0)), ({ const Value t91668 = get(s2_48170, NM(126), SITE(58924)); truthy(t91668) ? t91668 : Value(0.0); })); Jmod(num(t91669), num(lengthOf(l_48171, SITE(58925)))); }))); Value pose4_48174 = element(t91670, 0.0); Value o_48175 = element(t91670, 1.0);
return ({ Obj* t91671 = object(6); t91671->put(NM(425), TX(3154)); t91671->put(NM(7), get(P15_48169, NM(715), SITE(58926))); t91671->put(NM(361), pose4_48174); t91671->put(NM(174), Value(((q2_48172 - i_48173) * 7.4))); t91671->put(NM(370), Value(1.0)); copyInto(t91671, o_48175); Value{t91671}; });
}
Value w6322(const Call& c) { (void)c;  return Value(f6322(c[0], c[1], c[2])); }
// function 180162
Value w6339(const Call& c) { Globals& G = *now_; (void)c;     Value i_48233 = c[0]; 
return listed({Value((std::cos(((num(i_48233) * num(G.TAU76_6191)) / 6.0)) * 0.016)), Value((std::sin(((num(i_48233) * num(G.TAU76_6191)) / 6.0)) * 0.016))});
}
// function 181087
Value w6470(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48616 = c.fn->held_()[0]; const Value up6_48620 = c.fn->held_()[1]; const bool off3_48621 = truthy(c.fn->held_()[2]);  Value p2_48628 = c[0]; 
return ({ const Value t92619[] = {p2_48628, t_48616, up6_48620, Value(off3_48621), Value(function(w6471, "", 1, {}, 2))}; call(G.loader_6207, undefined, t92619, uint32_t(5)); });
}
// roll5 181132
Value f6488(Value n3_48673, Value a2_48674, Value t_48675, Value X_48670, Value P15_48668) { Globals& G = *now_; 
Value u_48676 = ({ const Value t92698[] = {Value(((num(t_48675) - num(a2_48674)) / 5.6))}; call(G.clamp49_6189, undefined, t92698, uint32_t(1)); });
return listed({({ const Value t92699[] = {add(X_48670, Value(4.6)), Value((num(get(P15_48668, NM(12), SITE(59578))) - 0.8)), u_48676}; call(G.mix24_6188, undefined, t92699, uint32_t(3)); }), u_48676});
}
// function 181186
Value w6503(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48716 = c[0]; 
(void)({ const Value t92775 = p2_48716; ({ const Value t92776[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU76_6191, TX(4161), Value(0.007)}; invoke(t92775, NM(275), SITE(59622), t92776, uint32_t(7)); }); });
(void)({ const Value t92777 = p2_48716; ({ const Value t92778[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1864), Value(0.012)}; invoke(t92777, NM(117), SITE(59623), t92778, uint32_t(3)); }); });
return undefined;
}
// at 181204
Value w6506(const Call& c) { (void)c;   const Value v_48721 = c.fn->held_()[0]; const Value z_48728 = c.fn->held_()[1]; const Value y_48729 = c.fn->held_()[2]; const Value d_48718 = c.fn->held_()[3]; const double c22_48726 = num(c.fn->held_()[4]); const Value G22_48720 = c.fn->held_()[5]; const Value m3_48723 = c.fn->held_()[6]; const Value X_48724 = c.fn->held_()[7];  Value t_48731 = c[0]; 
Value run9_48732 = ({ const Value t92811 = v_48721; !truthy(t92811) ? t92811 : Value(less(t_48731, Value(9.1), 1)); }); Value a2_48733 = ({ const Value t92812 = z_48728; ({ const Value t92813[] = {t_48731}; invoke(t92812, NM(81), SITE(59644), t92813, uint32_t(1)); }); }); Value b_48734 = ({ const Value t92814 = y_48729; ({ const Value t92815[] = {t_48731}; invoke(t92814, NM(81), SITE(59645), t92815, uint32_t(1)); }); });
if ((equal(get(d_48718, NM(152), SITE(59646)), TX(766)) && less(t_48731, Value(c22_48726), 1))) {
(void)({ const Value t92816 = TX(1122); set(a2_48733, NM(361), t92816, SITE(59647)); t92816; });
(void)({ const Value t92817 = made(SHAPE(160), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_48733, NM(876), t92817, SITE(59648)); t92817; });
}
return made(SHAPE(1091), {made(SHAPE(1092), {Value((truthy(run9_48732) ? (0.013 * std::sin((num(t_48731) * 41.0))) : 0.0)), run9_48732, Value(0.0), Value((truthy(v_48721) ? 0.0 : (-0.012)))}), listed({a2_48733, b_48734}), listed({Value(function(w6507, "", 1, {d_48718, G22_48720, v_48721, m3_48723, t_48731, run9_48732, Value(c22_48726), X_48724}, 2))}), Value(function(w6513, "fx", 2, {run9_48732, G22_48720, t_48731}, 2))});
}
// function 181501
Value w6554(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48960 = c.fn->held_()[0]; const Value y_48961 = c.fn->held_()[1]; const double u_48959 = num(c.fn->held_()[2]); const Value t_48958 = c.fn->held_()[3]; const Value f3_48962 = c.fn->held_()[4];  Value p_48964 = c[0]; 
(void)({ const Value t93257[] = {p_48964, x_48960, y_48961, Value((0.5 + (0.5 * u_48959)))}; call(G.caliper_2415, undefined, t93257, uint32_t(4)); });
if (less(t_48958, Value(1.4), 1)) {
for (Walk t93258(listed({Value(0.0), Value(1.0)})); t93258.next();) { Value n3_48965 = t93258.now();
(void)({ const Value t93259 = p_48964; ({ const Value t93260[] = {Value(({ double t93262 = (num(x_48960) - 0.02); (t93262 + ({ double t93261 = (num(n3_48965) * 0.07); (t93261 * num(add(Value(1.0), f3_48962))); })); })), ({ const Value t93263[] = {Value((num(y_48961) - 0.04)), Value(0.0), Value((num(f3_48962) * num(f3_48962)))}; call(G.mix26_6247, undefined, t93263, uint32_t(3)); }), Value(0.045), Value((less(f3_48962, Value(1.0), 0) ? 0.03 : 0.008)), TX(4806), Value(0.6)}; invoke(t93259, NM(61), SITE(59934), t93260, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93264[] = {t_48958, Value(2.0), Value(2.6)}; call(G.on9_6252, undefined, t93264, uint32_t(3)); }))) {
(void)({ const Value t93265 = p_48964; ({ const Value t93266[] = {({ const Value t93267[] = {add(x_48960, Value(0.12)), Value((num(x_48960) - 0.02)), ({ const Value t93268[] = {t_48958, Value(2.0), Value(2.5)}; call(G.S39_6251, undefined, t93268, uint32_t(3)); })}; call(G.mix26_6247, undefined, t93267, uint32_t(3)); }), Value((num(y_48961) - 0.02)), Value(0.04), Value(0.045), TX(4807), Value(0.8)}; invoke(t93265, NM(61), SITE(59935), t93266, uint32_t(6)); }); });
}
return undefined;
}
// at 181644
Value w6594(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49097 = c.fn->held_()[0]; const Value c2_49096 = c.fn->held_()[1]; const Value mx_49099 = c.fn->held_()[2]; const Value d_49098 = c.fn->held_()[3]; const double gx_49100 = num(c.fn->held_()[4]);  Value t_49101 = c[0]; 
Value out10_49102 = ({ const Value t93489[] = {t_49101, Value(0.75), Value(1.2)}; call(G.S39_6251, undefined, t93489, uint32_t(3)); }); Value away3_49103 = ({ const Value t93490[] = {t_49101, Value(2.0), Value(2.35)}; call(G.S39_6251, undefined, t93490, uint32_t(3)); }); Value put7_49104 = ({ const Value t93491[] = {t_49101, Value(2.75), Value(3.15)}; call(G.S39_6251, undefined, t93491, uint32_t(3)); }); Value y_49105 = get(G22_49097, NM(2406), SITE(60057)); Value m3_49106 = ({ Value t93492 = get(c2_49096, NM(425), SITE(60058)); Value t93493 = listed({listed({Value(0.0), mx_49099, TX(1563)}), listed({Value(0.7), mx_49099, TX(4391)}), listed({Value(2.35), mx_49099, TX(4391)}), listed({Value(3.15), mx_49099, TX(1563)}), listed({Value(4.0), mx_49099, TX(4669)})}); f6104(t_49101, t93492, t93493, made(SHAPE(272), {Value((-num(d_49098)))})); }); Value hy2_49107 = (less(t_49101, Value(2.35), 0) ? ({ const Value t93494[] = {Value((num(y_49105) - 0.1)), Value(1.36), out10_49102}; call(G.mix26_6247, undefined, t93494, uint32_t(3)); }) : ({ const Value t93495[] = {Value(1.36), Value((num(y_49105) - 0.1)), put7_49104}; call(G.mix26_6247, undefined, t93495, uint32_t(3)); })); Value hx7_49108 = ({ const Value t93496[] = {Value((gx_49100 - (num(d_49098) * 0.06))), Value((num(mx_49099) - (num(d_49098) * 0.44))), (less(t_49101, Value(2.35), 0) ? out10_49102 : Value((1.0 - num(put7_49104))))}; call(G.mix26_6247, undefined, t93496, uint32_t(3)); });
if ((less(t_49101, Value(0.7), 1) && less(t_49101, Value(3.15), 0))) {
(void)({ Value t93497 = add(hx7_49108, Value((num(d_49098) * 0.03))); Value t93498 = add(hy2_49107, Value(0.02)); f6105(m3_49106, t93497, t93498, made(SHAPE(1011), {Value(1.0)})); });
} else {
{
(void)({ const Value t93499 = made(SHAPE(1135), {Value(0.6)}); set(m3_49106, NM(876), t93499, SITE(60059)); t93499; });
(void)f6105(m3_49106, Value(gx_49100), add(y_49105, Value((less(t_49101, Value(4.0), 0) ? (0.035 * num(({ const Value t93500[] = {t_49101, Value((less(t_49101, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_6028, undefined, t93500, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t93501 = TX(4241); set(m3_49106, NM(84), t93501, SITE(60060)); t93501; });
}
}
return made(SHAPE(1125), {made(SHAPE(1126), {Value(({ Value t93504 = ({ const Value t93502[] = {t_49101, Value(0.08), Value(0.38)}; call(G.S39_6251, undefined, t93502, uint32_t(3)); }); (num(t93504) * (less(t_49101, Value(4.1), 1) ? (1.0 - num(({ const Value t93503[] = {t_49101, Value(4.1), Value(4.45)}; call(G.S39_6251, undefined, t93503, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_49106}), listed({Value(function(w6595, "", 1, {t_49101, hx7_49108, hy2_49107}, 2))})});
}
// at 184480
Value w6734(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49686 = c.fn->held_()[0]; const double B14_49689 = num(c.fn->held_()[1]); const double A3_49688 = num(c.fn->held_()[2]); const Value d_49683 = c.fn->held_()[3]; const Value P15_49684 = c.fn->held_()[4];  Value t_49692 = c[0]; 
Value o_49693 = made(SHAPE(1182), {TX(4729), add(a2_49686, Value(0.95)), Value((-1.0)), (less(t_49692, Value(B14_49689), 0) ? TX(1376) : TX(1375)), TX(4620), TX(4907), t_49692}); Value y_49694 = ({ Obj* t94498 = object(6); t94498->put(NM(425), TX(3154)); t94498->put(NM(7), a2_49686); t94498->put(NM(370), Value(1.0)); t94498->put(NM(361), (less(t_49692, Value(A3_49688), 0) ? TX(1209) : (less(t_49692, Value((B14_49689 + 1.4)), 0) ? TX(500) : TX(1121)))); t94498->put(NM(174), t_49692); copyInto(t94498, (less(t_49692, Value((B14_49689 + 1.4)), 1) ? made(SHAPE(181), {TX(1074)}) : Value(0.0))); Value{t94498}; });
(void)({ const Value t94499 = ((less(t_49692, Value(B14_49689), 1) && less(t_49692, Value((B14_49689 + 1.4)), 0)) ? made(SHAPE(1063), {Value((0.16 * Jmax(0.0, std::sin(((num(t_49692) - B14_49689) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_49694, NM(876), t94499, SITE(60768)); t94499; });
if (!truthy(get(y_49694, NM(876), SITE(60769)))) {
(void)eraseName(y_49694, NM(876));
}
if ((less(t_49692, Value(B14_49689), 1) && less(t_49692, Value((B14_49689 + 1.4)), 0))) {
(void)({ const Value t94500 = made(SHAPE(1063), {Value((0.16 * Jmax(0.0, std::sin((((num(t_49692) - B14_49689) * 6.0) - 2.0)))))}); set(o_49693, NM(876), t94500, SITE(60770)); t94500; });
}
return ({ Obj* t94501 = object(4); t94501->put(NM(1137), Value(object())); copyInto(t94501, (truthy(({ const Value t94502[] = {t_49692, Value(A3_49688), Value(B14_49689)}; call(G.on12_6364, undefined, t94502, uint32_t(3)); })) ? made(SHAPE(1183), {Value(1.0), Value(array())}) : made(SHAPE(1184), {listed({o_49693, y_49694})}))); t94501->put(NM(76), made(SHAPE(1175), {({ const Value t94503[] = {get(d_49683, NM(2090), SITE(60771))}; call(G.sec6_6371, undefined, t94503, uint32_t(1)); }), Value(0.0)})); t94501->put(NM(149), (truthy(({ const Value t94504[] = {t_49692, Value(A3_49688), Value(B14_49689)}; call(G.on12_6364, undefined, t94504, uint32_t(3)); })) ? listed({Value(function(w6735, "", 1, {P15_49684, d_49683, t_49692, Value(A3_49688)}, 2))}) : (less(t_49692, Value(B14_49689), 1) ? listed({Value(function(w6736, "", 1, {t_49692, Value(B14_49689), a2_49686}, 2))}) : Value(array())))); Value{t94501}; });
}
// function 188898
Value w6772(const Call& c) { (void)c;   const double W9_49870 = num(c.fn->held_()[0]); const Value fat_49869 = c.fn->held_()[1]; const Value c2_49871 = c.fn->held_()[2]; const double lw_49872 = num(c.fn->held_()[3]); const Value f3_49864 = c.fn->held_()[4];  Value p3_49884 = c[0]; 
(void)({ const Value t94977 = p3_49884; ({ const Value t94978[] = {glue({TX(5001), Value(((-0.225) * W9_49870)), TX(4229), Value(((-0.27) * W9_49870)), TX(5002), Value(((-0.25) * W9_49870)), TX(5003), Value(((0.2 * W9_49870) + (0.1 * num(fat_49869)))), TX(393), Value(((0.21 * W9_49870) + (0.13 * num(fat_49869)))), TX(5004), Value(((0.17 * W9_49870) + (0.06 * num(fat_49869)))), TX(5005), Value((0.15 * W9_49870)), TX(5006)}), c2_49871, Value(1.0), Value(lw_49872)}; invoke(t94977, NM(550), SITE(61172), t94978, uint32_t(4)); }); });
(void)({ const Value t94979 = p3_49884; ({ const Value t94980[] = {glue({TX(5001), Value(((-0.225) * W9_49870)), TX(4229), Value(((-0.27) * W9_49870)), TX(5002), Value(((-0.25) * W9_49870)), TX(5003), Value(((-0.12) * W9_49870)), TX(393), Value(((-0.13) * W9_49870)), TX(5002), Value(((-0.09) * W9_49870)), TX(5007)}), TX(5008), Value(0.0)}; invoke(t94979, NM(550), SITE(61173), t94980, uint32_t(3)); }); });
if (!equal(get(f3_49864, NM(176), SITE(61174)), c2_49871)) {
(void)({ const Value t94981 = p3_49884; ({ const Value t94982[] = {glue({TX(5009), Value(((0.18 * W9_49870) + (0.08 * num(fat_49869)))), TX(5010), Value(((0.18 * W9_49870) + (0.06 * num(fat_49869)))), TX(5011), Value((0.15 * W9_49870)), TX(5012)}), get(f3_49864, NM(176), SITE(61175)), TX(5013), Value(0.003)}; invoke(t94981, NM(550), SITE(61176), t94982, uint32_t(4)); }); });
}
if (truthy(get(f3_49864, NM(2511), SITE(61177)))) {
(void)({ const Value t94983 = p3_49884; ({ const Value t94984[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_49864, NM(2511), SITE(61178)), Value(0.022)}; invoke(t94983, NM(117), SITE(61179), t94984, uint32_t(3)); }); });
}
if (truthy(get(f3_49864, NM(892), SITE(61180)))) {
(void)({ const Value t94985 = p3_49884; ({ const Value t94986[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_49864, NM(892), SITE(61181)), Value(1.0), Value(0.003)}; invoke(t94985, NM(124), SITE(61182), t94986, uint32_t(4)); }); });
}
return undefined;
}
// function 194024
Value w6835(const Call& c) { (void)c;     Value n3_50095 = c[0]; 
return add(n3_50095, TX(2883));
}
// buttons 195933
Value f6862() { Globals& G = *now_; 
(void)({ const Value t96044 = get(G.body2_6735, NM(18), SITE(62257)); ({ const Value t96045[] = {TX(2646), call(G.away2_7076, undefined, nullptr, uint32_t(0))}; invoke(t96044, NM(19), SITE(62258), t96045, uint32_t(2)); }); });
(void)({ Value t96047 = get(G.body2_6735, NM(105), SITE(62261)); ({ const Value t96046 = (truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0))) ? get(G.S43_6761, NM(1221), SITE(62259)) : get(G.S43_6761, NM(603), SITE(62260))); set(t96047, NM(603), t96046, SITE(62262)); t96046; }); });
(void)({ Value t96049 = get(G.body2_6735, NM(105), SITE(62264)); ({ const Value t96048 = get(G.S43_6761, NM(2578), SITE(62263)); set(t96049, NM(2578), t96048, SITE(62265)); t96048; }); });
(void)({ const Value t96052 = ({ const Value t96050 = global(NM(5), SITE(62266)); ({ const Value t96051[] = {TX(5157)}; invoke(t96050, NM(2579), SITE(62267), t96051, uint32_t(1)); }); }); ({ const Value t96053[] = {Value(function(w6863, "", 1, {}, 2))}; invoke(t96052, NM(21), SITE(62268), t96053, uint32_t(1)); }); });
(void)({ const Value t96056 = ({ const Value t96054 = global(NM(5), SITE(62269)); ({ const Value t96055[] = {TX(5158)}; invoke(t96054, NM(2579), SITE(62270), t96055, uint32_t(1)); }); }); ({ const Value t96057[] = {Value(function(w6864, "", 1, {}, 2))}; invoke(t96056, NM(21), SITE(62271), t96057, uint32_t(1)); }); });
Value R6_50175 = call(G.ruled2_6845, undefined, nullptr, uint32_t(0));
(void)({ Value t96061 = ({ const Value t96058[] = {TX(5159)}; call(G.__6734, undefined, t96058, uint32_t(1)); }); f61(t96061, (truthy(get(R6_50175, NM(476), SITE(62274))) ? ({ Value t96059 = listed({TX(2), TX(5160), TX(5161)}); element(t96059, get(R6_50175, NM(476), SITE(62272))); }) : ({ Value t96060 = listed({TX(5162), TX(5163), TX(5164)}); element(t96060, get(R6_50175, NM(1487), SITE(62273))); })), TX(5165)); });
(void)f61(({ const Value t96062[] = {TX(5166)}; call(G.__6734, undefined, t96062, uint32_t(1)); }), TX(5167), undefined);
for (Walk t96063(listed({TX(5168), TX(5169)})); t96063.next();) { Value k_50178 = t96063.now();
{
(void)({ const Value t96065 = get(({ const Value t96064[] = {add(TX(1788), k_50178)}; call(G.__6734, undefined, t96064, uint32_t(1)); }), NM(18), SITE(62275)); ({ const Value t96066[] = {TX(2612), Value(!!truthy(element(R6_50175, k_50178)))}; invoke(t96065, NM(19), SITE(62276), t96066, uint32_t(2)); }); });
(void)({ const Value t96068 = ({ const Value t96067[] = {add(TX(1788), k_50178)}; call(G.__6734, undefined, t96067, uint32_t(1)); }); ({ const Value t96069[] = {TX(5170), Value(!!truthy(element(R6_50175, k_50178)))}; invoke(t96068, NM(106), SITE(62277), t96069, uint32_t(2)); }); });
}
}
(void)({ Value t96076 = ({ const Value t96074[] = {TX(5172)}; call(G.__6734, undefined, t96074, uint32_t(1)); }); ({ const Value t96075 = ({ Value t96073 = ({ const Value t96071[] = {TX(5171)}; call(G.__6734, undefined, t96071, uint32_t(1)); }); ({ const Value t96072 = ({ Value t96070 = call(G.ears3_6946, undefined, nullptr, uint32_t(0)); element(t96070, get(G.S43_6761, NM(956), SITE(62278))); }); set(t96073, NM(109), t96072, SITE(62279)); t96072; }); }); set(t96076, NM(109), t96075, SITE(62280)); t96075; }); });
for (Walk t96077(listed({TX(5173), TX(5174)})); t96077.next();) { Value q2_50179 = t96077.now();
(void)({ Value t96082 = get(({ const Value t96080[] = {q2_50179}; call(G.__6734, undefined, t96080, uint32_t(1)); }), NM(105), SITE(62285)); ({ const Value t96081 = ((equal(get(G.S43_6761, NM(956), SITE(62282)), Value(1.0)) && !truthy(({ const Value t96078 = G.BIKE_6857; ({ const Value t96079[] = {get(G.S43_6761, NM(495), SITE(62283))}; invoke(t96078, NM(443), SITE(62284), t96079, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S43_6761, NM(956), SITE(62281))); set(t96082, NM(1456), t96081, SITE(62286)); t96081; }); });
}
{
Value on14_50180 = ({ const bool t96083 = (equal(get(G.S43_6761, NM(603), SITE(62287)), TX(3062)) || equal(get(G.S43_6761, NM(603), SITE(62288)), TX(52))); !t96083 ? Value(t96083) : get(G.tour_7079, NM(1849), SITE(62289)); });
(void)({ const Value t96084 = get(G.body2_6735, NM(18), SITE(62290)); ({ const Value t96085[] = {TX(2903), on14_50180}; invoke(t96084, NM(19), SITE(62291), t96085, uint32_t(2)); }); });
(void)({ const Value t96086 = get(G.body2_6735, NM(18), SITE(62292)); ({ const Value t96087[] = {TX(5116), ({ const Value t96088 = on14_50180; !truthy(t96088) ? t96088 : Value(equal(get(G.S43_6761, NM(956), SITE(62293)), Value(2.0))); })}; invoke(t96086, NM(19), SITE(62294), t96087, uint32_t(2)); }); });
(void)({ Value t96091 = ({ const Value t96089[] = {TX(5175)}; call(G.__6734, undefined, t96089, uint32_t(1)); }); ({ const bool t96090 = (!truthy(on14_50180) || !equal(get(G.S43_6761, NM(603), SITE(62295)), TX(3062))); set(t96091, NM(1158), Value(t96090), SITE(62296)); t96090; }); });
if (!equal(get(G.S43_6761, NM(603), SITE(62297)), TX(52))) {
(void)({ const Value t96092 = G.strip5_6753; invoke(t96092, NM(2580), SITE(62298), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S43_6761, NM(603), SITE(62299)), TX(3062))) {
(void)({ const Value t96093 = G.tour_7079; invoke(t96093, NM(2581), SITE(62300), nullptr, uint32_t(0)); });
}
for (Walk t96094(listed({TX(5176), TX(5177)})); t96094.next();) { Value q2_50181 = t96094.now();
(void)({ Value t96097 = get(({ const Value t96095[] = {q2_50181}; call(G.__6734, undefined, t96095, uint32_t(1)); }), NM(105), SITE(62301)); ({ const double t96096 = (truthy(on14_50180) ? 1.0 : 0.0); set(t96097, NM(220), Value(t96096), SITE(62302)); t96096; }); });
}
}
(void)({ const Value t96098 = get(G.body2_6735, NM(18), SITE(62303)); ({ const Value t96099[] = {TX(5130), Value(!!truthy(get(R6_50175, NM(1015), SITE(62304))))}; invoke(t96098, NM(19), SITE(62305), t96099, uint32_t(2)); }); });
{
Value i_50182 = ({ const Value t96100[] = {TX(5178)}; call(G.__6734, undefined, t96100, uint32_t(1)); });
if (({ Value t96101 = get(get(i_50182, NM(105), SITE(62306)), NM(126), SITE(62307)); !equal(t96101, Value(toStr(get(G.S43_6761, NM(702), SITE(62308))))); })) {
{
(void)({ Value t96103 = get(i_50182, NM(105), SITE(62310)); ({ const Value t96102 = get(G.S43_6761, NM(702), SITE(62309)); set(t96103, NM(126), t96102, SITE(62311)); t96102; }); });
(void)({ const Value t96108 = glue({TX(5179), ({ const Value t96106 = ({ const Value t96104 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t96105[] = {Value(function(w6865, "", 1, {}, 2))}; invoke(t96104, NM(16), SITE(62312), t96105, uint32_t(1)); }); }); ({ const Value t96107[] = {TX(2)}; invoke(t96106, NM(17), SITE(62313), t96107, uint32_t(1)); }); }), TX(5180)}); set(i_50182, NM(108), t96108, SITE(62314)); t96108; });
}
}
}
(void)({ Value t96112 = ({ const Value t96110[] = {TX(5181)}; call(G.__6734, undefined, t96110, uint32_t(1)); }); ({ const Value t96111 = get(({ Value t96109 = G.LEVELS3_4795; element(t96109, get(G.S43_6761, NM(702), SITE(62315))); }), NM(91), SITE(62316)); set(t96112, NM(109), t96111, SITE(62317)); t96111; }); });
(void)({ const Value t96114 = get(({ const Value t96113[] = {TX(5182)}; call(G.__6734, undefined, t96113, uint32_t(1)); }), NM(18), SITE(62318)); ({ const Value t96115[] = {TX(5183), Value(less(lengthOf(({ const Value t96116[] = {get(G.S43_6761, NM(702), SITE(62319)), R6_50175}; call(G.changed_4796, undefined, t96116, uint32_t(2)); }), SITE(62320)), Value(0.0), 1))}; invoke(t96114, NM(19), SITE(62321), t96115, uint32_t(2)); }); });
(void)({ Value t96120 = ({ const Value t96118[] = {TX(5182)}; call(G.__6734, undefined, t96118, uint32_t(1)); }); ({ const Value t96119 = add(TX(5184), ({ const Value t96117[] = {get(G.S43_6761, NM(702), SITE(62322)), R6_50175}; call(G.levelName_4797, undefined, t96117, uint32_t(2)); })); set(t96120, NM(107), t96119, SITE(62323)); t96119; }); });
(void)({ const Value t96121 = get(G.body2_6735, NM(18), SITE(62324)); ({ const Value t96122[] = {TX(5185), Value(!truthy(get(R6_50175, NM(63), SITE(62325))))}; invoke(t96121, NM(19), SITE(62326), t96122, uint32_t(2)); }); });
(void)({ const Value t96124 = get(({ const Value t96123[] = {TX(5186)}; call(G.__6734, undefined, t96123, uint32_t(1)); }), NM(18), SITE(62327)); ({ const Value t96125[] = {TX(2612), get(G.S43_6761, NM(2534), SITE(62328))}; invoke(t96124, NM(19), SITE(62329), t96125, uint32_t(2)); }); });
if ((!equal(get(G.S43_6761, NM(1221), SITE(62330)), TX(3062)) || !truthy(({ Value t96127; t96127 = ({ const Value t96129 = get(get(({ const Value t96128[] = {TX(5186)}; call(G.__6734, undefined, t96128, uint32_t(1)); }), NM(105), SITE(62331)), NM(103), SITE(62332)); if (t96129.none()) goto L96126; ({ const Value t96130[] = {TX(5187)}; invoke(t96129, NM(201), SITE(62333), t96130, uint32_t(1)); }); }); L96126: t96127; })))) {
(void)({ Value t96132 = ({ const Value t96131[] = {TX(5186)}; call(G.__6734, undefined, t96131, uint32_t(1)); }); f61(t96132, (equal(get(G.S43_6761, NM(1221), SITE(62334)), TX(3062)) ? TX(5187) : TX(5188)), undefined); });
}
(void)({ Value t96136 = ({ const Value t96134[] = {TX(5189)}; call(G.__6734, undefined, t96134, uint32_t(1)); }); ({ const Value t96135 = get(({ Value t96133 = G.DIST2_24; element(t96133, get(G.S43_6761, NM(1450), SITE(62335))); }), NM(91), SITE(62336)); set(t96136, NM(109), t96135, SITE(62337)); t96135; }); });
(void)f6890();
return undefined;
}
// heatStep 196343
Value f6883(Value t_50221, double dt_50222) { Globals& G = *now_; 
Value h4_50223 = get(G.tour_7079, NM(2529), SITE(62611));
if (!truthy(h4_50223)) {
return undefined;
}
(void)({ const Value t96382 = h4_50223; const Value t96384 = get(t96382, NM(502), SITE(62612)); const Value t96385 = add(t96384, Value(dt_50222)); set(t96382, NM(502), t96385, SITE(62613)); t96385; });
if (!truthy(get(h4_50223, NM(1290), SITE(62614)))) {
{
(void)({ Value t96387 = G.tour_7079; ({ const Value t96386 = get(get(h4_50223, NM(1136), SITE(62615)), NM(103), SITE(62616)); set(t96387, NM(1911), t96386, SITE(62617)); t96386; }); });
if ((less(get(h4_50223, NM(502), SITE(62618)), Value(0.1), 1) && (std::fabs(num(({ const Value t96388 = get(t_50221, NM(1519), SITE(62619)); !t96388.none() ? t96388 : Value((num(get(t_50221, NM(1991), SITE(62620))) / 3.6)); }))) < 0.3))) {
(void)({ const bool t96389 = true; set(h4_50223, NM(1290), Value(t96389), SITE(62621)); t96389; });
}
}
}
(void)({ const Value t96390 = get(G.tour_7079, NM(1911), SITE(62622)); set(h4_50223, NM(81), t96390, SITE(62623)); t96390; });
(void)f6882(h4_50223, t_50221);
if (truthy(get(h4_50223, NM(2597), SITE(62624)))) {
(void)({ Value t96392 = get(h4_50223, NM(2597), SITE(62629)); ({ const Value t96391 = made(SHAPE(1237), {get(t_50221, NM(0), SITE(62625)), get(t_50221, NM(38), SITE(62626)), get(t_50221, NM(803), SITE(62627)), get(t_50221, NM(392), SITE(62628))}); set(t96392, NM(1891), t96391, SITE(62630)); t96391; }); });
}
if (!truthy(get(h4_50223, NM(2598), SITE(62631)))) {
(void)({ const Value t96393 = h4_50223; ({ const Value t96394[] = {Value(dt_50222), made(SHAPE(1238), {get(G.tour_7079, NM(1911), SITE(62632)), get(get(h4_50223, NM(1136), SITE(62633)), NM(8), SITE(62634)), Value(0.0), ({ const Value t96395 = get(t_50221, NM(1519), SITE(62635)); !t96395.none() ? t96395 : Value((num(get(t_50221, NM(1991), SITE(62636))) / 3.6)); }), Value(0.0)})}; invoke(t96393, NM(681), SITE(62637), t96394, uint32_t(2)); }); });
}
Value m3_50224 = ({ const Value t96396 = get(G.news_7103, NM(219), SITE(62638)); ({ const Value t96397[] = {h4_50223, get(h4_50223, NM(502), SITE(62639))}; invoke(t96396, NM(681), SITE(62640), t96397, uint32_t(2)); }); });
if (truthy(m3_50224)) {
(void)({ const Value t96398[] = {element(m3_50224, 0.0), element(m3_50224, 1.0), element(m3_50224, 2.0)}; call(G.say4_8456, undefined, t96398, uint32_t(3)); });
}
if ((!equal(get(get(h4_50223, NM(219), SITE(62641)), NM(1912), SITE(62642)), TX(2895)) || !truthy(get(get(h4_50223, NM(219), SITE(62643)), NM(2072), SITE(62644))))) {
return undefined;
}
(void)({ const Value t96400 = h4_50223; Value t96399 = get(t96400, NM(2599), SITE(62645)); if (t96399.none()) { t96399 = get(h4_50223, NM(502), SITE(62647)); set(t96400, NM(2599), t96399, SITE(62646)); } t96399; });
double wait_50225 = (truthy(get(get(h4_50223, NM(219), SITE(62648)), NM(143), SITE(62649))) ? 4.5 : 2.2);
if ((!truthy(get(h4_50223, NM(610), SITE(62650))) && (({ Value t96401 = get(h4_50223, NM(502), SITE(62651)); (num(t96401) - num(get(h4_50223, NM(2599), SITE(62652)))); }) > 1.0))) {
{
(void)({ const bool t96402 = true; set(h4_50223, NM(610), Value(t96402), SITE(62653)); t96402; });
(void)f6885();
(void)f6833(false, undefined);
}
}
if (truthy(({ const Value t96405 = ({ const Value t96403 = get(h4_50223, NM(610), SITE(62654)); !truthy(t96403) ? t96403 : Value(!truthy(get(h4_50223, NM(2600), SITE(62655)))); }); !truthy(t96405) ? t96405 : Value((({ Value t96404 = get(h4_50223, NM(502), SITE(62656)); (num(t96404) - num(get(h4_50223, NM(2599), SITE(62657)))); }) > wait_50225)); }))) {
{
(void)({ const bool t96406 = true; set(h4_50223, NM(2600), Value(t96406), SITE(62658)); t96406; });
(void)f6833(true, undefined);
}
}
if (truthy(({ const Value t96408 = get(h4_50223, NM(610), SITE(62659)); !truthy(t96408) ? t96408 : Value(({ Value t96407 = get(h4_50223, NM(1303), SITE(62660)); !equal(t96407, get(get(h4_50223, NM(219), SITE(62661)), NM(2072), SITE(62662))); })); }))) {
(void)f6885();
}
return undefined;
}
// chief 24
Value w6934(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_236;
}
// dec 74
Value w6947(const Call& c) { (void)c; Value self = c.self;    Value kind3_50400 = c[0]; Value t97651 = c[1]; if (t97651.undef()) t97651 = Value(0.0); Value d_50401 = t97651; 
return Value(Jmax(0.0, num(add(d_50401, ({ const Value t97652 = element(element(get(self, NM(806), SITE(64047)), kind3_50400), 3.0); truthy(t97652) ? t97652 : Value(0.0); })))));
}
// pos 1148
double f7101(Value q2_50969, Value low9_50957, Value top3_50954, Value cw_50919) { Globals& G = *now_; 
return (num(({ const Value t99014[] = {Value(({ double t99015 = (num(q2_50969) - num(low9_50957)); (t99015 / (num(top3_50954) - num(low9_50957))); }))}; call(G.clamp_34, undefined, t99014, uint32_t(1)); })) * num(cw_50919));
}
// set 1370
Value w7126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51113 = c[0]; Value stock_51114 = c[1]; Value tuned_51115 = c[2]; 
(void)({ const Value t99369 = car3_51113; set(self, NM(1137), t99369, SITE(65635)); t99369; });
(void)({ const Value t99370 = stock_51114; set(self, NM(2704), t99370, SITE(65636)); t99370; });
(void)({ const Value t99371 = tuned_51115; set(self, NM(2087), t99371, SITE(65637)); t99371; });
Value k_51116 = Value(function(w7127, "k", 1, {}, 2)); Value all6_51117 = ({ const Value t99372 = listed({stock_51114, tuned_51115}); ({ const Value t99373[] = {global(NM(332), SITE(65638))}; invoke(t99372, NM(70), SITE(65639), t99373, uint32_t(1)); }); });
(void)({ const Value t99376 = ({ const Value t99374 = all6_51117; ({ const Value t99375[] = {k_51116}; invoke(t99374, NM(16), SITE(65640), t99375, uint32_t(1)); }); }); set(self, NM(2002), t99376, SITE(65641)); t99376; });
(void)({ const Value t99384 = listed({Value((num(({ const Value t99377 = global(NM(14), SITE(65642)); ({ Arr* t99378 = array(1); spread(t99378, ({ const Value t99379 = get(self, NM(2002), SITE(65643)); invoke(t99379, NM(212), SITE(65644), nullptr, uint32_t(0)); })); const Value t99378r = invoke(t99377, NM(130), SITE(65645), t99378->a, uint32_t(t99378->n)); keep(t99378); t99378r; }); })) * 1.15)), Value((num(({ const Value t99380 = global(NM(14), SITE(65646)); ({ Arr* t99381 = array(1); spread(t99381, ({ const Value t99382 = all6_51117; ({ const Value t99383[] = {Value(function(w7129, "", 1, {}, 2))}; invoke(t99382, NM(206), SITE(65647), t99383, uint32_t(1)); }); })); const Value t99381r = invoke(t99380, NM(130), SITE(65648), t99381->a, uint32_t(t99381->n)); keep(t99381); t99381r; }); })) * 1.15))}); set(self, NM(13), t99384, SITE(65649)); t99384; });
(void)({ const Value t99387 = ({ const Value t99385 = global(NM(14), SITE(65650)); ({ Arr* t99386 = array(2); t99386->push(Value((num(get(car3_51113, NM(2005), SITE(65651))) * 1.06))); spread(t99386, (truthy(tuned_51115) ? get(tuned_51115, NM(0), SITE(65652)) : listed({Value(0.0)}))); const Value t99386r = invoke(t99385, NM(130), SITE(65653), t99386->a, uint32_t(t99386->n)); keep(t99386); t99386r; }); }); set(self, NM(2705), t99387, SITE(65654)); t99387; });
(void)({ const bool t99388 = true; set(get(self, NM(103), SITE(65655)), NM(2569), Value(t99388), SITE(65656)); t99388; });
return undefined;
}
// back 1669
Value w7171(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51212 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4]; const Value figured_51229 = c.fn->held_()[5]; const Value LEAN0_51219 = c.fn->held_()[6];  Value p_51360 = c[0]; Value S44_51361 = c[1]; Value D11_51362 = c[2]; 
Value I2_51363 = get(self, NM(1294), SITE(65945)); Value dim15_51364 = TX(5574);
(void)({ const Value t99781 = p_51360; ({ const Value t99782[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5575), TX(5576), Value(1.4)}; invoke(t99781, NM(581), SITE(65946), t99782, uint32_t(5)); }); });
(void)({ const Value t99783 = p_51360; ({ const Value t99784[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5527), TX(5577)}; invoke(t99783, NM(476), SITE(65947), t99784, uint32_t(7)); }); });
(void)({ const Value t99785 = p_51360; ({ const Value t99786[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5527), TX(5577)}; invoke(t99785, NM(476), SITE(65948), t99786, uint32_t(7)); }); });
for (Walk t99787(listed({Value((-90.0)), Value(90.0)})); t99787.next();) { Value x_51365 = t99787.now();
{
(void)({ const Value t99788 = p_51360; ({ const Value t99789[] = {x_51365, Value((-14.0)), Value(65.0), TX(5578)}; invoke(t99788, NM(349), SITE(65949), t99789, uint32_t(4)); }); });
(void)({ const Value t99790 = p_51360; ({ const Value t99791[] = {x_51365, Value((-14.0)), Value(63.6), TX(5579), TX(5580)}; invoke(t99790, NM(914), SITE(65950), t99791, uint32_t(5)); }); });
(void)({ const Value t99792 = p_51360; ({ const Value t99793[] = {x_51365, Value((-14.0)), Value(55.0), Value(14.0), TX(5581)}; invoke(t99792, NM(48), SITE(65951), t99793, uint32_t(5)); }); });
}
}
(void)({ const Value t99794 = p_51360; ({ const Value t99795[] = {S44_51361, Value(61.0), made(SHAPE(1306), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_51363, I2_51363, I2_51363}), TX(5582)})}; invoke(t99794, NM(2733), SITE(65952), t99795, uint32_t(3)); }); });
(void)({ const Value t99796 = p_51360; ({ const Value t99797[] = {S44_51361, get(S44_51361, NM(24), SITE(65953)), get(S44_51361, NM(130), SITE(65954)), Value(58.0), Value(5.4), TX(5583)}; invoke(t99796, NM(1112), SITE(65955), t99797, uint32_t(6)); }); });
(void)({ const Value t99798 = p_51360; ({ const Value t99799[] = {S44_51361, Value(42.0), Value(13.0), I2_51363, made(SHAPE(1296), {DIN3_51212, I2_51363})}; invoke(t99798, NM(2734), SITE(65956), t99799, uint32_t(5)); }); });
(void)({ const Value t99800 = p_51360; ({ const Value t99801[] = {add(TX(5584), get(S44_51361, NM(2735), SITE(65957))), Value(90.0), Value((-33.0)), Value(7.6), dim15_51364}; invoke(t99800, NM(440), SITE(65958), t99801, uint32_t(5)); }); });
(void)({ Value t99802 = f7149(D11_51362, TOP17_51221, bodyOf3_51211); f7160(p_51360, (-90.0), (-14.0), 66.0, t99802, made(SHAPE(1307), {Value(20.0), I2_51363, Value((-126.0)), Value(126.0)}), figured_51229, LEAN0_51219, U2_51210); });
(void)({ const Value t99803 = p_51360; ({ const Value t99804[] = {get(U2_51210, NM(126), SITE(65959)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_51364}; invoke(t99803, NM(440), SITE(65960), t99804, uint32_t(5)); }); });
for (Walk t99805(({ const Value t99807 = listed({Value((-48.0)), Value(14.0)}); invoke(t99807, NM(71), SITE(65961), nullptr, uint32_t(0)); })); t99805.next();) { const Value t99806 = listOf(t99805.now()); Value i_51366 = element(t99806, 0.0); Value y_51367 = element(t99806, 1.0);
{
(void)({ const Value t99808 = p_51360; ({ const Value t99809[] = {Value(0.0), y_51367, Value(25.0), TX(5578)}; invoke(t99808, NM(349), SITE(65962), t99809, uint32_t(4)); }); });
(void)({ const Value t99810 = p_51360; ({ const Value t99811[] = {Value(0.0), y_51367, Value(23.8), TX(5579), TX(5580)}; invoke(t99810, NM(914), SITE(65963), t99811, uint32_t(5)); }); });
{ double k_51368 = 0.0;
for (; (k_51368 <= 4.0); (k_51368 = (k_51368 + 1.0))) {
{
Value w_51369 = ({ const Value t99813[] = {Value(((-60.0) + (k_51368 * 30.0)))}; call(clk2_51199, undefined, t99813, uint32_t(1)); }); double c2_51370 = std::cos(num(w_51369)); double s2_51371 = std::sin(num(w_51369));
(void)({ const Value t99814 = p_51360; ({ const Value t99815[] = {((truthy(i_51366) ? (k_51368 == 4.0) : (k_51368 == 0.0)) ? TX(5582) : I2_51363), Value((truthy(Jmod(k_51368, 2.0)) ? 1.1 : 2.0)), Value((c2_51370 * 20.5)), add(y_51367, Value((s2_51371 * 20.5))), Value((c2_51370 * 15.0)), add(y_51367, Value((s2_51371 * 15.0)))}; invoke(t99814, NM(49), SITE(65964), t99815, uint32_t(6)); }); });
}
} }
(void)({ const Value t99816 = p_51360; ({ const Value t99817[] = {(truthy(i_51366) ? TX(5494) : TX(5491)), Value(0.0), add(y_51367, Value(14.0)), Value(7.0), dim15_51364, made(SHAPE(185), {Value(5.4)})}; invoke(t99816, NM(440), SITE(65965), t99817, uint32_t(6)); }); });
}
}
{ double i_51372 = 0.0;
for (; (i_51372 < 7.0); (i_51372 = (i_51372 + 1.0))) {
(void)({ const Value t99819 = p_51360; ({ const Value t99820[] = {Value(((-146.0) + (i_51372 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5519), TX(5585), Value(0.8)}; invoke(t99819, NM(476), SITE(65966), t99820, uint32_t(8)); }); });
} }
(void)({ const Value t99821 = p_51360; ({ const Value t99822[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5519), TX(5585), Value(0.8)}; invoke(t99821, NM(476), SITE(65967), t99822, uint32_t(8)); }); });
return undefined;
}
// function 4512
Value w7366(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52693 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52694 = c.fn->held_()[1]; const Value py2_52695 = c.fn->held_()[2]; const Value h4_52696 = c.fn->held_()[3]; const Value on14_52697 = c.fn->held_()[4]; const Value o_52699 = c.fn->held_()[5];   
return ({ const Value t103153 = self; ({ const Value t103154[] = {s2_52693->v, px3_52694, py2_52695, h4_52696, on14_52697, null, ({ Obj* t103155 = object(2); copyInto(t103155, o_52699); t103155->put(NM(2753), Value(1.0)); Value{t103155}; })}; invoke(t103153, NM(2739), SITE(67923), t103154, uint32_t(7)); }); });
}
// lamp 4878
Value w7402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52966 = c[0]; Value py2_52967 = c[1]; Value r4_52968 = c[2]; Value c2_52969 = c[3]; Value on14_52970 = c[4]; Value t103580 = c[5]; if (t103580.undef()) t103580 = TX(6159); Box* rim4_52971 = box(t103580); 
Value off3_52972 = (truthy(get(self, NM(607), SITE(68222))) ? TX(6160) : TX(5645));
if (truthy(get(self, NM(607), SITE(68223)))) {
(void)(rim4_52971->v = TX(5519));
}
if (truthy(({ const Value t103581 = on14_52970; !truthy(t103581) ? t103581 : get(self, NM(484), SITE(68224)); }))) {
(void)({ const Value t103582 = get(self, NM(484), SITE(68225)); ({ const Value t103583[] = {Value(function(w7403, "", 0, {px3_52966, py2_52967, r4_52968, c2_52969, on14_52970, Value(reinterpret_cast<uint64_t>(rim4_52971), 0), self}, 2))}; invoke(t103582, NM(2), SITE(68226), t103583, uint32_t(1)); }); });
}
if (truthy(on14_52970)) {
{
(void)({ const double t103584 = 0.22; set(get(self, NM(7), SITE(68227)), NM(30), Value(t103584), SITE(68228)); t103584; });
(void)({ const Value t103585 = self; ({ const Value t103586[] = {px3_52966, py2_52967, Value((num(r4_52968) * 2.0)), c2_52969}; invoke(t103585, NM(349), SITE(68229), t103586, uint32_t(4)); }); });
(void)({ const double t103587 = 1.0; set(get(self, NM(7), SITE(68230)), NM(30), Value(t103587), SITE(68231)); t103587; });
}
}
(void)({ const Value t103588 = self; ({ const Value t103589[] = {px3_52966, py2_52967, Value((num(r4_52968) * 1.18)), rim4_52971->v}; invoke(t103588, NM(349), SITE(68232), t103589, uint32_t(4)); }); });
(void)({ const Value t103590 = self; ({ const Value t103591[] = {px3_52966, py2_52967, r4_52968, (truthy(on14_52970) ? c2_52969 : off3_52972)}; invoke(t103590, NM(349), SITE(68233), t103591, uint32_t(4)); }); });
if (truthy(on14_52970)) {
(void)({ const Value t103592 = self; ({ const Value t103593[] = {Value((num(px3_52966) - (num(r4_52968) * 0.25))), Value((num(py2_52967) - (num(r4_52968) * 0.3))), Value((num(r4_52968) * 0.3)), TX(4808)}; invoke(t103592, NM(349), SITE(68234), t103593, uint32_t(4)); }); });
}
return undefined;
}
// back 5055
Value w7442(const Call& c) { Globals& G = *now_; (void)c;     Value p_53112 = c[0]; Value S44_53113 = c[1]; 
Value H7_53114 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t103822 = p_53112; ({ const Value t103823[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(414), TX(6171), Value(1.2)}; invoke(t103822, NM(581), SITE(68387), t103823, uint32_t(5)); }); });
(void)({ const Value t103824 = p_53112; ({ const Value t103825[] = {H7_53114, Value(10.0), ({ const Value t103826 = p_53112; ({ const Value t103827[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(658), TX(409), TX(6172)}; invoke(t103826, NM(335), SITE(68388), t103827, uint32_t(7)); }); }), TX(4646), Value(1.4)}; invoke(t103824, NM(581), SITE(68389), t103825, uint32_t(5)); }); });
(void)({ const Value t103828 = p_53112; ({ const Value t103829[] = {({ const Value t103830 = H7_53114; ({ const Value t103831[] = {Value(function(w7443, "", 2, {}, 2))}; invoke(t103830, NM(16), SITE(68390), t103831, uint32_t(1)); }); }), Value(9.0), ({ const Value t103832 = p_53112; ({ const Value t103833[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(404), TX(414)}; invoke(t103832, NM(335), SITE(68391), t103833, uint32_t(6)); }); }), TX(15)}; invoke(t103828, NM(581), SITE(68392), t103829, uint32_t(4)); }); });
(void)({ const Value t103834 = p_53112; ({ const Value t103835[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t103836 = p_53112; ({ const Value t103837[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t103836, NM(1847), SITE(68393), t103837, uint32_t(3)); }); })}; invoke(t103834, NM(349), SITE(68394), t103835, uint32_t(4)); }); });
(void)({ const Value t103838 = p_53112; ({ const Value t103839[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5716)}; invoke(t103838, NM(349), SITE(68395), t103839, uint32_t(4)); }); });
(void)({ const Value t103840 = p_53112; ({ const Value t103841[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(6173), TX(316)}; invoke(t103840, NM(914), SITE(68396), t103841, uint32_t(5)); }); });
(void)({ const Value t103842 = p_53112; ({ const Value t103843[] = {S44_53113, Value(81.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6174), TX(6175), TX(6176)}), TX(6177)})}; invoke(t103842, NM(2733), SITE(68397), t103843, uint32_t(3)); }); });
(void)({ const Value t103844 = p_53112; ({ const Value t103845[] = {S44_53113, get(S44_53113, NM(24), SITE(68398)), get(S44_53113, NM(130), SITE(68399)), Value(82.4), Value(2.6), TX(6177)}; invoke(t103844, NM(1112), SITE(68400), t103845, uint32_t(6)); }); });
(void)({ const Value t103846 = p_53112; ({ const Value t103847[] = {S44_53113, Value(56.0), Value(14.0), TX(6174), made(SHAPE(1296), {made(SHAPE(1269), {Value(0.7), Value(0.13), Value(0.62)}), TX(317)})}; invoke(t103846, NM(2734), SITE(68401), t103847, uint32_t(5)); }); });
(void)({ const Value t103848 = p_53112; ({ const Value t103849[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(6178)}; invoke(t103848, NM(48), SITE(68402), t103849, uint32_t(5)); }); });
(void)({ const Value t103850 = p_53112; ({ const Value t103851[] = {add(TX(5781), get(S44_53113, NM(2735), SITE(68403))), Value((-40.0)), Value(24.5), Value(7.6), TX(6175), made(SHAPE(1299), {Value(44.0)})}; invoke(t103850, NM(440), SITE(68404), t103851, uint32_t(6)); }); });
(void)({ const Value t103852 = p_53112; ({ const Value t103853[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(6179), TX(6180)}; invoke(t103852, NM(154), SITE(68405), t103853, uint32_t(7)); }); });
if (!truthy(get(p_53112, NM(2335), SITE(68406)))) {
(void)({ const Value t103854 = p_53112; ({ const Value t103855[] = {TX(6181), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t103854, NM(49), SITE(68407), t103855, uint32_t(6)); }); });
}
for (Walk t103856(({ const Value t103858 = listed({TX(6182), TX(4146), TX(5492), TX(5491)}); invoke(t103858, NM(71), SITE(68408), nullptr, uint32_t(0)); })); t103856.next();) { const Value t103857 = listOf(t103856.now()); Value i_53117 = element(t103857, 0.0); Value n3_53118 = element(t103857, 1.0);
{
double x_53119 = (64.0 + (double(i32(num(i_53117)) & i32(1.0)) * 40.0)); double y_53120 = ((-56.0) + (double(i32(num(i_53117)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t103859 = p_53112; ({ const Value t103860[] = {Value(x_53119), Value(y_53120), Value(36.0), Value(42.0), Value(4.0), ({ const Value t103861 = p_53112; ({ const Value t103862[] = {Value(x_53119), Value((y_53120 + 20.0)), Value(26.0)}; invoke(t103861, NM(1847), SITE(68409), t103862, uint32_t(3)); }); })}; invoke(t103859, NM(476), SITE(68410), t103860, uint32_t(6)); }); });
(void)({ const Value t103863 = p_53112; ({ const Value t103864[] = {Value((x_53119 + 1.6)), Value((y_53120 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(6183)}; invoke(t103863, NM(476), SITE(68411), t103864, uint32_t(6)); }); });
{ double k_53121 = 0.0;
for (; (k_53121 <= 4.0); (k_53121 = (k_53121 + 1.0))) {
{
Value a2_53122 = ({ const Value t103866[] = {Value(((-58.0) + (k_53121 * 29.0)))}; call(G.clk_137, undefined, t103866, uint32_t(1)); }); double c2_53123 = std::cos(num(a2_53122)); double q2_53124 = std::sin(num(a2_53122));
(void)({ const Value t103867 = p_53112; ({ const Value t103868[] = {(((!equal(i_53117, Value(3.0)) && (k_53121 == 4.0)) || (equal(i_53117, Value(3.0)) && !truthy(k_53121))) ? TX(317) : TX(6174)), Value((truthy(Jmod(k_53121, 2.0)) ? 1.0 : 2.0)), Value(((x_53119 + 18.0) + (c2_53123 * 18.0))), Value(((y_53120 + 25.0) + (q2_53124 * 18.0))), Value(((x_53119 + 18.0) + (c2_53123 * 13.5))), Value(((y_53120 + 25.0) + (q2_53124 * 13.5)))}; invoke(t103867, NM(49), SITE(68412), t103868, uint32_t(6)); }); });
}
} }
(void)({ const Value t103869 = p_53112; ({ const Value t103870[] = {n3_53118, Value((x_53119 + 18.0)), Value((y_53120 + 34.5)), Value(7.4), TX(6175), made(SHAPE(1309), {Value(6.0), Value(27.0)})}; invoke(t103869, NM(440), SITE(68413), t103870, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6275
Value w7537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53628 = c[0]; Value S44_53629 = c[1]; Value D11_53630 = c[2]; 
(void)({ const Value t105670 = p_53628; ({ const Value t105671[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t105672 = p_53628; ({ const Value t105673[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6531), TX(6532), TX(6533)}; invoke(t105672, NM(335), SITE(69555), t105673, uint32_t(7)); }); }), TX(6534), Value(1.4)}; invoke(t105670, NM(476), SITE(69556), t105671, uint32_t(8)); }); });

(void)f7538(Value((-62.0)), Value(4.0), Value(76.0), p_53628);
for (Walk t105674(get(self, NM(542), SITE(69557))); t105674.next();) { const Value t105675 = listOf(t105674.now()); Value x_53635 = element(t105675, 0.0); Value y_53636 = element(t105675, 1.0); Value r4_53637 = element(t105675, 2.0);
(void)f7538(x_53635, y_53636, r4_53637, p_53628);
}
(void)({ const Value t105676 = p_53628; ({ const Value t105677[] = {S44_53629, Value(72.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6535), TX(6535), TX(6536)}), TX(6537)})}; invoke(t105676, NM(2733), SITE(69558), t105677, uint32_t(3)); }); });
(void)({ const Value t105678 = p_53628; ({ const Value t105679[] = {S44_53629, get(S44_53629, NM(24), SITE(69559)), get(S44_53629, NM(130), SITE(69560)), Value(73.0), Value(2.6), TX(6537)}; invoke(t105678, NM(1112), SITE(69561), t105679, uint32_t(6)); }); });
(void)({ const Value t105680 = p_53628; ({ const Value t105681[] = {S44_53629, Value(51.0), Value(13.0), TX(6535), made(SHAPE(1296), {G.TALL_164, TX(6089)})}; invoke(t105680, NM(2734), SITE(69562), t105681, uint32_t(5)); }); });
(void)({ const Value t105682 = p_53628; ({ const Value t105683[] = {add(TX(5650), get(S44_53629, NM(2735), SITE(69563))), Value((-62.0)), Value(34.0), Value(8.0), TX(6538)}; invoke(t105682, NM(440), SITE(69564), t105683, uint32_t(5)); }); });
for (Walk t105684(listed({listed({Value(0.0), TX(5609)}), listed({Value(1.0), TX(5607)}), listed({Value(5.0), TX(5652)})})); t105684.next();) { const Value t105685 = listOf(t105684.now()); Value i_53638 = element(t105685, 0.0); Value n3_53639 = element(t105685, 1.0);
(void)({ const Value t105686 = p_53628; ({ Arr* t105687 = array(4); spread(t105687, element(get(self, NM(542), SITE(69565)), i_53638)); t105687->push(Value((-120.0))); t105687->push(Value(120.0)); t105687->push(made(SHAPE(1328), {Value(4.0), n3_53639, TX(6535), TX(6539), Value(0.8), Value(7.6), Value(0.58)})); const Value t105687r = invoke(t105686, NM(461), SITE(69566), t105687->a, uint32_t(t105687->n)); keep(t105687); t105687r; }); });
}
(void)({ const Value t105688 = p_53628; ({ const Value t105689[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4278), TX(6540)}; invoke(t105688, NM(476), SITE(69567), t105689, uint32_t(7)); }); });
return undefined;
}
// each 7037
Value w7623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54013 = c[0]; Value L5_54014 = c[1]; Value f3_54015 = c[2]; 
(void)({ const Value t106753 = get(L5_54014, NM(2767), SITE(70329)); ({ const Value t106754[] = {Value(function(w7624, "", 2, {x_54013, f3_54015, self}, 2))}; invoke(t106753, NM(21), SITE(70330), t106754, uint32_t(1)); }); });
return undefined;
}
// v 7505
Value w7667(const Call& c) { (void)c;     Value t_54268 = c[0]; 
return ({ const Value t107416 = get(t_54268, NM(2533), SITE(71072)); !t107416.none() ? t107416 : Value(20.0); });
}
// leaves 10684
Value w7991(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55798 = c[0]; Value w_55799 = c[1]; Value h4_55800 = c[2]; Value n3_55801 = c[3]; Value q2_55802 = c[4]; Value sd_55803 = c[5]; Value top3_55804 = c[6]; 
{ double e_55805 = 0.0;
for (; less(Value(e_55805), n3_55801, 0); (e_55805 = (e_55805 + 1.0))) {
{
double x_55806 = (num(w_55799) * num(({ const Value t110696[] = {sd_55803, Value(e_55805), Value(1.0)}; call(G.hash_268, undefined, t110696, uint32_t(3)); }))); double y_55807 = (num(h4_55800) * num(({ const Value t110697[] = {sd_55803, Value(e_55805), Value(2.0)}; call(G.hash_268, undefined, t110697, uint32_t(3)); }))); double a2_55808 = ((num(({ const Value t110698[] = {sd_55803, Value(e_55805), Value(3.0)}; call(G.hash_268, undefined, t110698, uint32_t(3)); })) - 0.5) * 1.8); double l_55809 = (9.0 + (9.0 * num(({ const Value t110699[] = {sd_55803, Value(e_55805), Value(4.0)}; call(G.hash_268, undefined, t110699, uint32_t(3)); })))); double X_55810 = (x_55806 + (l_55809 * std::sin(a2_55808))); double Y_55811 = (y_55807 + (l_55809 * std::cos(a2_55808))); double b_55812 = (2.6 + (2.0 * num(({ const Value t110700[] = {sd_55803, Value(e_55805), Value(5.0)}; call(G.hash_268, undefined, t110700, uint32_t(3)); })))); double k_55813 = (0.62 + (0.5 * num(({ const Value t110701[] = {sd_55803, Value(e_55805), Value(6.0)}; call(G.hash_268, undefined, t110701, uint32_t(3)); }))));
(void)({ const Value t110702 = P15_55798; ({ const Value t110703[] = {glue({TX(89), Value(x_55806), TX(1), Value(y_55807), TX(90), Value((((x_55806 + X_55810) / 2.0) - (b_55812 * std::cos(a2_55808)))), TX(1), Value((((y_55807 + Y_55811) / 2.0) + (b_55812 * std::sin(a2_55808)))), TX(67), Value(X_55810), TX(1), Value(Y_55811), TX(90), Value((((x_55806 + X_55810) / 2.0) + (b_55812 * std::cos(a2_55808)))), TX(1), Value((((y_55807 + Y_55811) / 2.0) - (b_55812 * std::sin(a2_55808)))), TX(67), Value(x_55806), TX(1), Value(y_55807), TX(91)}), ({ const Value t110705 = (truthy(({ const Value t110704 = top3_55804; !truthy(t110704) ? t110704 : Value((Jmod(e_55805, 5.0) == 0.0)); })) ? top3_55804 : q2_55802); ({ const Value t110706[] = {Value(function(w7992, "", 1, {Value(k_55813)}, 2))}; invoke(t110705, NM(16), SITE(73798), t110706, uint32_t(1)); }); })}; invoke(t110702, NM(116), SITE(73799), t110703, uint32_t(2)); }); });
}
} }
return undefined;
}
// bx2 11015
Value w8019(const Call& c) { (void)c;     Value x02_55925 = c[0]; Value y02_55926 = c[1]; Value x12_55927 = c[2]; Value y12_55928 = c[3]; 
return glue({TX(89), x02_55925, TX(1), y02_55926, TX(69), x12_55927, TX(1), y02_55926, TX(69), x12_55927, TX(1), y12_55928, TX(69), x02_55925, TX(1), y12_55928, TX(91)});
}
// function 11138
Value w8044(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56028 = c.fn->held_()[0];  Value s2_56037 = c[0]; 
(void)({ const Value t111020[] = {K2_56028, Value((-146.0)), Value(38.0), Value((less(s2_56037, Value(0.0), 1) ? 60.0 : (-66.0))), Value((-40.0)), Value(98.0), Value((less(s2_56037, Value(0.0), 1) ? 66.0 : (-60.0))), TX(120)}; call(G.box2_432, undefined, t111020, uint32_t(8)); });
(void)({ const Value t111021[] = {K2_56028, Value((-145.0)), Value(91.0), Value((less(s2_56037, Value(0.0), 1) ? 66.0 : (-67.0))), Value((-41.0)), Value(96.0), Value((less(s2_56037, Value(0.0), 1) ? 67.0 : (-66.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111021, uint32_t(8)); });
return undefined;
}
// face 13212
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56482 = c[0]; 
(void)({ const Value t113217 = P15_56482; ({ const Value t113218[] = {({ const Value t113219[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113219, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113217, NM(116), SITE(74531), t113218, uint32_t(3)); }); });
return undefined;
}
// deck 13552
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56537 = c[0]; Value y_56538 = c[1]; Value t113512 = c[2]; if (t113512.undef()) t113512 = Value(120.0); Value w_56539 = t113512; Value t113513 = c[3]; if (t113513.undef()) t113513 = TX(119); Value col_56540 = t113513; 
Value d_56541 = ({ const Value t113514[] = {Value((-num(w_56539))), y_56538, w_56539, add(y_56538, Value(13.0)), Value(1.5)}; call(G.bx3_445, undefined, t113514, uint32_t(5)); });
(void)({ const Value t113515 = P15_56537; ({ const Value t113516[] = {d_56541, col_56540}; invoke(t113515, NM(116), SITE(74606), t113516, uint32_t(2)); }); });
(void)({ const Value t113517 = P15_56537; ({ const Value t113518[] = {d_56541, y_56538, add(y_56538, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113517, NM(127), SITE(74607), t113518, uint32_t(4)); }); });
return undefined;
}
// lamps 13930
Value w8266(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56592 = c[0]; 
(void)({ Value t113806 = ({ const Value t113805[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_444, undefined, t113805, uint32_t(4)); }); f97(P16_56592, t113806, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113807 = P16_56592; ({ const Value t113808[] = {TX(143), ({ const Value t113809[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_444, undefined, t113809, uint32_t(4)); })}; invoke(t113807, NM(133), SITE(74695), t113808, uint32_t(2)); }); });
(void)({ const Value t113810 = P16_56592; ({ const Value t113811[] = {({ const Value t113812[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov3_446, undefined, t113812, uint32_t(3)); }), TX(70)}; invoke(t113810, NM(129), SITE(74696), t113811, uint32_t(2)); }); });
(void)f107(P16_56592, 76.0, 60.0, 4.0);
return undefined;
}
// function 14528
Value w8316(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56723 = c.fn->held_()[0];   
(void)({ const Value t114448 = P15_56723; ({ const Value t114449[] = {({ const Value t114450[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_444, undefined, t114450, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t114448, NM(129), SITE(74900), t114449, uint32_t(3)); }); });
return undefined;
}
// rear 15010
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56845 = c[0]; 
(void)({ const Value t115021 = P15_56845; ({ const Value t115022[] = {({ const Value t115023[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx3_445, undefined, t115023, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t115021, NM(116), SITE(75100), t115022, uint32_t(2)); }); });
if (truthy(get(get(P15_56845, NM(171), SITE(75101)), NM(172), SITE(75102)))) {
{
Value q2_56847 = ({ const Value t115024[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_444, undefined, t115024, uint32_t(4)); });
(void)({ const Value t115025 = P15_56845; ({ const Value t115026[] = {q2_56847, TX(120)}; invoke(t115025, NM(116), SITE(75103), t115026, uint32_t(2)); }); });
(void)({ const Value t115027 = P15_56845; ({ const Value t115028[] = {q2_56847, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115027, NM(127), SITE(75104), t115028, uint32_t(4)); }); });
(void)({ const Value t115029 = P15_56845; ({ const Value t115030[] = {q2_56847, Value(0.5), TX(123), Value(0.7)}; invoke(t115029, NM(117), SITE(75105), t115030, uint32_t(4)); }); });
}
}
(void)({ const Value t115031[] = {P15_56845, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115031, uint32_t(4)); });
(void)({ const Value t115032[] = {P15_56845, Value(34.3), Value(117.0)}; call(G.mirrorglass_558, undefined, t115032, uint32_t(3)); });
(void)({ const Value t115033[] = {P15_56845, Value(32.0), Value(17.0)}; call(G.tyre_546, undefined, t115033, uint32_t(3)); });
(void)({ const Value t115034 = P15_56845; ({ const Value t115035[] = {TX(7166), Value(4.0), TX(119), Value(1.0)}; invoke(t115034, NM(128), SITE(75106), t115035, uint32_t(4)); }); });
(void)({ const Value t115036 = P15_56845; ({ const Value t115037[] = {({ const Value t115038[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov3_446, undefined, t115038, uint32_t(3)); }), TX(128)}; invoke(t115036, NM(129), SITE(75107), t115037, uint32_t(2)); }); });
(void)({ const Value t115039[] = {P15_56845, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115039, uint32_t(5)); });
(void)({ const Value t115040[] = {P15_56845, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_547}; call(G.leg_549, undefined, t115040, uint32_t(5)); });
(void)({ const Value t115041 = P15_56845; ({ const Value t115042[] = {({ const Value t115043[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov3_446, undefined, t115043, uint32_t(4)); }), TX(128)}; invoke(t115041, NM(116), SITE(75108), t115042, uint32_t(2)); }); });
(void)({ const Value t115044 = P15_56845; ({ const Value t115045[] = {({ const Value t115046[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov3_446, undefined, t115046, uint32_t(4)); }), TX(70)}; invoke(t115044, NM(116), SITE(75109), t115045, uint32_t(2)); }); });
(void)({ const Value t115047[] = {P15_56845, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115047, uint32_t(6)); });
if (!truthy(get(get(P15_56845, NM(171), SITE(75110)), NM(172), SITE(75111)))) {
(void)({ const Value t115048 = P15_56845; ({ const Value t115049[] = {TX(7167), Value(0.6), TX(70), Value(0.7)}; invoke(t115048, NM(117), SITE(75112), t115049, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_56845, NM(171), SITE(75113)), NM(172), SITE(75114)))) {
(void)({ const Value t115050 = P15_56845; ({ const Value t115051[] = {({ const Value t115052[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx3_445, undefined, t115052, uint32_t(5)); }), TX(165), Value(0.4)}; invoke(t115050, NM(116), SITE(75115), t115051, uint32_t(3)); }); });
}
Value t_56846 = ({ const Value t115053[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_444, undefined, t115053, uint32_t(4)); });
(void)({ const Value t115054 = P15_56845; ({ const Value t115055[] = {t_56846, TX(120)}; invoke(t115054, NM(116), SITE(75116), t115055, uint32_t(2)); }); });
(void)({ const Value t115056 = P15_56845; ({ const Value t115057[] = {t_56846, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115056, NM(127), SITE(75117), t115057, uint32_t(4)); }); });
(void)({ const Value t115058 = P15_56845; ({ const Value t115059[] = {t_56846, Value(0.5), TX(123), Value(0.7)}; invoke(t115058, NM(117), SITE(75118), t115059, uint32_t(4)); }); });
(void)({ const Value t115060 = P15_56845; ({ const Value t115061[] = {TX(60), ({ const Value t115062[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx3_445, undefined, t115062, uint32_t(5)); })}; invoke(t115060, NM(133), SITE(75119), t115061, uint32_t(2)); }); });
(void)({ const Value t115063 = P15_56845; ({ const Value t115064[] = {TX(143), ({ const Value t115065[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov3_446, undefined, t115065, uint32_t(4)); })}; invoke(t115063, NM(133), SITE(75120), t115064, uint32_t(2)); }); });
(void)({ const Value t115066 = P15_56845; ({ const Value t115067[] = {TX(7168), Value(1.4), TX(119), Value(1.0)}; invoke(t115066, NM(128), SITE(75121), t115067, uint32_t(4)); }); });
(void)({ const Value t115068 = P15_56845; ({ const Value t115069[] = {({ const Value t115070[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115070, uint32_t(4)); }), TX(119)}; invoke(t115068, NM(116), SITE(75122), t115069, uint32_t(2)); }); });
(void)({ const Value t115071 = P15_56845; ({ const Value t115072[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t115071, NM(136), SITE(75123), t115072, uint32_t(4)); }); });
(void)({ const Value t115073[] = {P15_56845, Value(150.0), TX(120), Value(0.0), TX(165)}; call(G.lid_552, undefined, t115073, uint32_t(5)); });
return undefined;
}
// rear 17478
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57369 = c[0]; 
Value T6_57370 = ({ const Value t119007[] = {({ const Value t119008 = G.S1_588; ({ const Value t119009[] = {Value(3.0)}; invoke(t119008, NM(74), SITE(76469), t119009, uint32_t(1)); }); }), TX(7825)}; call(G.hull_578, undefined, t119007, uint32_t(2)); }); Value Q6_57371 = ({ const Value t119010[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119010, uint32_t(5)); });
(void)({ const Value t119011 = P15_57369; ({ const Value t119012[] = {({ const Value t119013[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119013, uint32_t(2)); }), TX(70)}; invoke(t119011, NM(116), SITE(76470), t119012, uint32_t(2)); }); });
(void)({ const Value t119014 = P15_57369; ({ const Value t119015[] = {({ const Value t119016[] = {TX(7827)}; call(G.m_577, undefined, t119016, uint32_t(1)); }), TX(119)}; invoke(t119014, NM(116), SITE(76471), t119015, uint32_t(2)); }); });
(void)({ const Value t119017 = P15_57369; ({ const Value t119018[] = {({ const Value t119019[] = {TX(7828)}; call(G.m_577, undefined, t119019, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119017, NM(116), SITE(76472), t119018, uint32_t(2)); }); });
(void)({ const Value t119020 = P15_57369; ({ const Value t119021[] = {({ const Value t119022[] = {TX(7828)}; call(G.m_577, undefined, t119022, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119020, NM(127), SITE(76473), t119021, uint32_t(4)); }); });
(void)({ const Value t119023 = P15_57369; ({ const Value t119024[] = {({ const Value t119025[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119025, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119023, NM(116), SITE(76474), t119024, uint32_t(2)); }); });
(void)({ const Value t119026 = P15_57369; ({ const Value t119027[] = {({ const Value t119028[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119028, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119026, NM(127), SITE(76475), t119027, uint32_t(4)); }); });
(void)({ const Value t119029 = P15_57369; ({ const Value t119030[] = {({ const Value t119031[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring_579, undefined, t119031, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t119029, NM(117), SITE(76476), t119030, uint32_t(4)); }); });
{ double i_57375 = 0.0;
for (; (i_57375 < 10.0); (i_57375 = (i_57375 + 1.0))) {
(void)({ const Value t119033 = P15_57369; ({ const Value t119034[] = {({ const Value t119035[] = {Value((std::cos((i_57375 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_57375 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring_579, undefined, t119035, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119033, NM(116), SITE(76477), t119034, uint32_t(3)); }); });
} }
(void)({ const Value t119036 = P15_57369; ({ const Value t119037[] = {Q6_57371, TX(154)}; invoke(t119036, NM(129), SITE(76478), t119037, uint32_t(2)); }); });
(void)({ const Value t119038 = P15_57369; ({ const Value t119039[] = {Q6_57371, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t119038, NM(135), SITE(76479), t119039, uint32_t(4)); }); });
(void)({ const Value t119040 = P15_57369; ({ const Value t119041[] = {TX(7829), Value(0.4), TX(70), Value(0.6)}; invoke(t119040, NM(128), SITE(76480), t119041, uint32_t(4)); }); });
(void)({ const Value t119042 = P15_57369; ({ const Value t119043[] = {TX(7830), Value(0.4), TX(70), Value(0.6)}; invoke(t119042, NM(128), SITE(76481), t119043, uint32_t(4)); }); });
(void)({ const Value t119044 = P15_57369; ({ const Value t119045[] = {({ const Value t119046[] = {TX(7831)}; call(G.s_576, undefined, t119046, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t119044, NM(129), SITE(76482), t119045, uint32_t(2)); }); });
(void)({ const Value t119047 = P15_57369; ({ const Value t119048[] = {TX(7832), Value(2.0), TX(128), Value(1.0)}; invoke(t119047, NM(128), SITE(76483), t119048, uint32_t(4)); }); });
(void)({ const Value t119049 = P15_57369; ({ const Value t119050[] = {TX(7833), Value(0.5), TX(92), Value(0.45)}; invoke(t119049, NM(128), SITE(76484), t119050, uint32_t(4)); }); });
(void)({ const Value t119051 = P15_57369; ({ const Value t119052[] = {TX(7834), Value(1.6), TX(128), Value(1.0)}; invoke(t119051, NM(117), SITE(76485), t119052, uint32_t(4)); }); });
(void)({ const Value t119053 = P15_57369; ({ const Value t119054[] = {({ const Value t119055[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box3_580, undefined, t119055, uint32_t(5)); }), TX(70)}; invoke(t119053, NM(129), SITE(76486), t119054, uint32_t(2)); }); });
(void)({ const Value t119056 = P15_57369; ({ const Value t119057[] = {TX(7835), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t119056, NM(128), SITE(76487), t119057, uint32_t(4)); }); });
(void)({ const Value t119058 = P15_57369; ({ const Value t119059[] = {T6_57370}; invoke(t119058, NM(116), SITE(76488), t119059, uint32_t(1)); }); });
(void)({ const Value t119060[] = {P15_57369, T6_57370, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round3_581, undefined, t119060, uint32_t(6)); });
(void)({ const Value t119061 = P15_57369; ({ const Value t119062[] = {({ const Value t119063[] = {TX(7836)}; call(G.s_576, undefined, t119063, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t119061, NM(135), SITE(76489), t119062, uint32_t(4)); }); });
(void)({ const Value t119064 = P15_57369; ({ const Value t119065[] = {({ const Value t119066[] = {TX(7837)}; call(G.s_576, undefined, t119066, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119064, NM(135), SITE(76490), t119065, uint32_t(4)); }); });
Value W9_57372 = ({ const Value t119067[] = {TX(7838)}; call(G.m_577, undefined, t119067, uint32_t(1)); }); Value V5_57373 = ({ const Value t119068[] = {TX(7839)}; call(G.m_577, undefined, t119068, uint32_t(1)); });
(void)({ const Value t119069 = P15_57369; ({ const Value t119070[] = {W9_57372, TX(70)}; invoke(t119069, NM(116), SITE(76491), t119070, uint32_t(2)); }); });
(void)({ const Value t119071 = P15_57369; ({ const Value t119072[] = {V5_57373, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t119071, NM(127), SITE(76492), t119072, uint32_t(4)); }); });
(void)({ const Value t119073 = P15_57369; ({ const Value t119074[] = {W9_57372, Value(0.4), TX(123), Value(0.7)}; invoke(t119073, NM(117), SITE(76493), t119074, uint32_t(4)); }); });
(void)({ const Value t119075 = P15_57369; ({ const Value t119076[] = {({ const Value t119077[] = {TX(7840)}; call(G.s_576, undefined, t119077, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t119075, NM(117), SITE(76494), t119076, uint32_t(4)); }); });
(void)({ const Value t119078[] = {P15_57369, T6_57370, Value(103.0), Value(109.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119078, uint32_t(6)); });
(void)({ const Value t119079[] = {P15_57369, T6_57370, Value(109.0), Value(113.0), TX(281), Value(0.22)}; call(G.band2_582, undefined, t119079, uint32_t(6)); });
Value L5_57374 = ({ const Value t119080[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring_579, undefined, t119080, uint32_t(4)); });
(void)({ const Value t119081 = P15_57369; ({ const Value t119082[] = {L5_57374, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.35), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t119081, NM(127), SITE(76495), t119082, uint32_t(4)); }); });
(void)({ const Value t119083 = P15_57369; ({ const Value t119084[] = {L5_57374, Value(0.7), TX(281), Value(0.8)}; invoke(t119083, NM(117), SITE(76496), t119084, uint32_t(4)); }); });
(void)({ const Value t119085 = P15_57369; ({ const Value t119086[] = {({ const Value t119087[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring_579, undefined, t119087, uint32_t(4)); }), Value(0.4), TX(113), Value(0.45)}; invoke(t119085, NM(117), SITE(76497), t119086, uint32_t(4)); }); });
(void)({ const Value t119088 = P15_57369; ({ const Value t119089[] = {({ const Value t119090[] = {TX(7841)}; call(G.m_577, undefined, t119090, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119088, NM(127), SITE(76498), t119089, uint32_t(4)); }); });
(void)({ const Value t119091 = P15_57369; ({ const Value t119092[] = {({ const Value t119093[] = {TX(7842)}; call(G.s_576, undefined, t119093, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t119091, NM(117), SITE(76499), t119092, uint32_t(4)); }); });
if (!truthy(get(get(P15_57369, NM(171), SITE(76500)), NM(1185), SITE(76501)))) {
{
Value C7_57376 = ({ const Value t119094[] = {TX(7843)}; call(G.m_577, undefined, t119094, uint32_t(1)); });
(void)({ const Value t119095 = P15_57369; ({ const Value t119096[] = {C7_57376, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119095, NM(116), SITE(76502), t119096, uint32_t(2)); }); });
(void)({ const Value t119097 = P15_57369; ({ const Value t119098[] = {C7_57376, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t119097, NM(127), SITE(76503), t119098, uint32_t(4)); }); });
(void)({ const Value t119099 = P15_57369; ({ const Value t119100[] = {C7_57376, Value(0.4), TX(70), Value(0.8)}; invoke(t119099, NM(117), SITE(76504), t119100, uint32_t(4)); }); });
(void)({ const Value t119101 = P15_57369; ({ const Value t119102[] = {({ const Value t119103[] = {TX(7844)}; call(G.s_576, undefined, t119103, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119101, NM(117), SITE(76505), t119102, uint32_t(4)); }); });
(void)({ const Value t119104 = P15_57369; ({ const Value t119105[] = {({ const Value t119106[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119106, uint32_t(5)); }), TX(59)}; invoke(t119104, NM(116), SITE(76506), t119105, uint32_t(2)); }); });
(void)({ const Value t119107 = P15_57369; ({ const Value t119108[] = {({ const Value t119109[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119109, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t119107, NM(127), SITE(76507), t119108, uint32_t(4)); }); });
(void)({ const Value t119110 = P15_57369; ({ const Value t119111[] = {({ const Value t119112[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring_579, undefined, t119112, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119110, NM(117), SITE(76508), t119111, uint32_t(4)); }); });
}
}
(void)({ const Value t119113 = P15_57369; ({ const Value t119114[] = {({ const Value t119115[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119115, uint32_t(3)); }), TX(116)}; invoke(t119113, NM(129), SITE(76509), t119114, uint32_t(2)); }); });
(void)({ const Value t119116 = P15_57369; ({ const Value t119117[] = {({ const Value t119118[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119118, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119116, NM(128), SITE(76510), t119117, uint32_t(4)); }); });
(void)({ const Value t119119 = P15_57369; ({ const Value t119120[] = {TX(60), ({ const Value t119121[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring_579, undefined, t119121, uint32_t(3)); })}; invoke(t119119, NM(133), SITE(76511), t119120, uint32_t(2)); }); });
(void)({ const Value t119122 = P15_57369; ({ const Value t119123[] = {({ const Value t119124[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring_579, undefined, t119124, uint32_t(3)); }), Value(0.3), TX(6947), Value(0.9)}; invoke(t119122, NM(128), SITE(76512), t119123, uint32_t(4)); }); });
return undefined;
}
// p 19725
Value f8560(double a2_57747, double u_57748, Value l_57745) { Globals& G = *now_; 
return ({ const Value t121117[] = {({ const Value t121118[] = {get(l_57745, NM(252), SITE(77260)), get(l_57745, NM(265), SITE(77261)), Value(a2_57747)}; call(G.add_626, undefined, t121118, uint32_t(3)); }), get(l_57745, NM(266), SITE(77262)), Value(u_57748)}; call(G.add_626, undefined, t121117, uint32_t(3)); });
}
// function 20089
Value w8612(const Call& c) { (void)c;     Value q2_57877 = c[0]; 
return ({ const Value t121354 = q2_57877; ({ const Value t121355[] = {TX(243)}; invoke(t121354, NM(20), SITE(77418), t121355, uint32_t(1)); }); });
}
// without 20116
Value w8615(const Call& c) { Globals& G = *now_; (void)c;     Value t_57899 = c[0]; Value S44_57900 = c[1]; 
return (truthy(S44_57900) ? ({ const Value t121417 = ({ const Value t121416[] = {t_57899}; call(G.split_669, undefined, t121416, uint32_t(1)); }); ({ const Value t121418[] = {Value(function(w8616, "", 2, {S44_57900}, 2))}; invoke(t121417, NM(70), SITE(77445), t121418, uint32_t(1)); }); }) : t_57899);
}
// function 24043
Value w8683(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58079 = c.fn->held_()[0];  Value q2_58083 = c[0]; 
return Value(less(({ const Value t121849[] = {element(q2_58083, 0.0), c2_58079}; call(G.apart_725, undefined, t121849, uint32_t(2)); }), Value(125.0), 1));
}
// draw 30597
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59390 = c[0]; 
Value c2_59391 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_59392 = TX(9818);
(void)({ const Value t130608 = P15_59390; ({ const Value t130609[] = {d_59392, c2_59391}; invoke(t130608, NM(116), SITE(80880), t130609, uint32_t(2)); }); });
(void)({ const Value t130610 = P15_59390; ({ const Value t130611[] = {d_59392, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t130610, NM(127), SITE(80881), t130611, uint32_t(4)); }); });
(void)({ const Value t130612 = P15_59390; ({ const Value t130613[] = {d_59392, Value(0.4), TX(70), Value(0.8)}; invoke(t130612, NM(117), SITE(80882), t130613, uint32_t(4)); }); });
(void)({ const Value t130614 = P15_59390; ({ const Value t130615[] = {({ const Value t130616[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130616, uint32_t(3)); }), TX(70)}; invoke(t130614, NM(116), SITE(80883), t130615, uint32_t(2)); }); });
(void)({ const Value t130617 = P15_59390; ({ const Value t130618[] = {({ const Value t130619[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130619, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t130617, NM(117), SITE(80884), t130618, uint32_t(4)); }); });
(void)({ const Value t130620[] = {P15_59390, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim2_848, undefined, t130620, uint32_t(5)); });
(void)({ const Value t130621 = P15_59390; ({ const Value t130622[] = {({ const Value t130623[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130623, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t130621, NM(116), SITE(80885), t130622, uint32_t(2)); }); });
(void)({ const Value t130624 = P15_59390; ({ const Value t130625[] = {({ const Value t130626[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130626, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t130624, NM(127), SITE(80886), t130625, uint32_t(4)); }); });
(void)({ const Value t130627 = P15_59390; ({ const Value t130628[] = {({ const Value t130629[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130629, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130627, NM(117), SITE(80887), t130628, uint32_t(4)); }); });
return undefined;
}
// rear 34660
Value w9111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60426 = c[0]; 
(void)({ const Value t137844 = P15_60426; ({ const Value t137845[] = {({ const Value t137846[] = {TX(11201)}; call(G.half_737, undefined, t137846, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137844, NM(116), SITE(83595), t137845, uint32_t(2)); }); });
(void)({ const Value t137847 = P15_60426; ({ const Value t137848[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t137847, NM(150), SITE(83596), t137848, uint32_t(3)); }); });
for (Walk t137849(listed({Value(1.0), Value((-1.0))})); t137849.next();) { Value s2_60431 = t137849.now();
{
Value d_60432 = ({ const Value t137850[] = {glue({Value((num(s2_60431) * 17.0)), TX(11202), Value((num(s2_60431) * 21.0)), TX(11203), Value((num(s2_60431) * 57.0)), TX(11126), Value((num(s2_60431) * 59.0)), TX(11204)})}; call(G.shut_739, undefined, t137850, uint32_t(1)); });
(void)({ const Value t137851 = P15_60426; ({ const Value t137852[] = {d_60432, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t137851, NM(127), SITE(83597), t137852, uint32_t(4)); }); });
}
}
(void)({ const Value t137853 = P15_60426; ({ const Value t137854[] = {TX(11205), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t137853, NM(128), SITE(83598), t137854, uint32_t(4)); }); });
Value G22_60427 = ({ const Value t137855[] = {TX(11206)}; call(G.half_737, undefined, t137855, uint32_t(1)); });
(void)({ const Value t137856 = P15_60426; ({ const Value t137857[] = {G22_60427, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t137856, NM(116), SITE(83599), t137857, uint32_t(2)); }); });
(void)({ const Value t137858 = P15_60426; ({ const Value t137859[] = {G22_60427, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t137858, NM(127), SITE(83600), t137859, uint32_t(4)); }); });
(void)({ const Value t137860 = P15_60426; ({ const Value t137861[] = {G22_60427, Value(0.5), TX(70), Value(0.8)}; invoke(t137860, NM(117), SITE(83601), t137861, uint32_t(4)); }); });
(void)({ const Value t137862 = P15_60426; ({ const Value t137863[] = {({ const Value t137864[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t137864, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137862, NM(116), SITE(83602), t137863, uint32_t(2)); }); });
(void)({ const Value t137865 = P15_60426; ({ const Value t137866[] = {({ const Value t137867[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t137867, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t137865, NM(117), SITE(83603), t137866, uint32_t(4)); }); });
for (Walk t137868(listed({Value((-6.8)), Value(6.8)})); t137868.next();) { Value x_60433 = t137868.now();
for (Walk t137869(listed({Value(26.4), Value(34.6)})); t137869.next();) { Value y_60434 = t137869.now();
(void)({ const Value t137870 = P15_60426; ({ const Value t137871[] = {({ const Value t137872[] = {x_60433, y_60434, Value(0.8)}; call(G.ov4_741, undefined, t137872, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t137870, NM(116), SITE(83604), t137871, uint32_t(2)); }); });
}
}
(void)({ const Value t137873 = P15_60426; ({ const Value t137874[] = {TX(11207), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t137873, NM(128), SITE(83605), t137874, uint32_t(4)); }); });
(void)({ const Value t137875 = P15_60426; ({ const Value t137876[] = {TX(11208), Value(0.5), TX(92), Value(0.3)}; invoke(t137875, NM(128), SITE(83606), t137876, uint32_t(4)); }); });
(void)({ const Value t137877 = P15_60426; ({ const Value t137878[] = {TX(11209), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137877, NM(128), SITE(83607), t137878, uint32_t(4)); }); });
Value C7_60428 = ({ const Value t137879[] = {TX(11210)}; call(G.shut_739, undefined, t137879, uint32_t(1)); });
(void)({ const Value t137880 = P15_60426; ({ const Value t137881[] = {C7_60428, TX(120)}; invoke(t137880, NM(129), SITE(83608), t137881, uint32_t(2)); }); });
(void)({ const Value t137882 = P15_60426; ({ const Value t137883[] = {C7_60428, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.08)})})}; invoke(t137882, NM(135), SITE(83609), t137883, uint32_t(4)); }); });
(void)({ const Value t137884 = P15_60426; ({ const Value t137885[] = {({ const Value t137886[] = {TX(11211)}; call(G.run2_740, undefined, t137886, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137884, NM(128), SITE(83610), t137885, uint32_t(4)); }); });
Value D11_60429 = ({ const Value t137887[] = {TX(11212)}; call(G.half_737, undefined, t137887, uint32_t(1)); });
(void)({ const Value t137888 = P15_60426; ({ const Value t137889[] = {D11_60429, TX(120)}; invoke(t137888, NM(116), SITE(83611), t137889, uint32_t(2)); }); });
(void)({ const Value t137890 = P15_60426; ({ const Value t137891[] = {D11_60429, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.12), TX(281), Value(0.1)}), listed({Value(0.34), TX(113), Value(0.14)}), listed({Value(0.42), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t137890, NM(127), SITE(83612), t137891, uint32_t(4)); }); });
(void)({ const Value t137892 = P15_60426; ({ const Value t137893[] = {D11_60429, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.1), TX(92), Value(0.1)}), listed({Value(0.2), TX(70), Value(0.12)}), listed({Value(0.3), TX(70), Value(0.16)}), listed({Value(0.42), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.14)}), listed({Value(0.58), TX(92), Value(0.08)}), listed({Value(0.7), TX(70), Value(0.16)}), listed({Value(0.8), TX(70), Value(0.12)}), listed({Value(0.9), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137892, NM(131), SITE(83613), t137893, uint32_t(4)); }); });
(void)({ const Value t137894 = P15_60426; ({ const Value t137895[] = {({ const Value t137896[] = {TX(11213)}; call(G.run2_740, undefined, t137896, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t137894, NM(117), SITE(83614), t137895, uint32_t(4)); }); });
(void)({ const Value t137897 = P15_60426; ({ const Value t137898[] = {({ const Value t137899[] = {TX(11214)}; call(G.run2_740, undefined, t137899, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t137897, NM(117), SITE(83615), t137898, uint32_t(4)); }); });
Value L5_60430 = ({ const Value t137900[] = {TX(11215)}; call(G.half_737, undefined, t137900, uint32_t(1)); });
(void)({ const Value t137901 = P15_60426; ({ const Value t137902[] = {L5_60430, TX(120)}; invoke(t137901, NM(116), SITE(83616), t137902, uint32_t(2)); }); });
(void)({ const Value t137903 = P15_60426; ({ const Value t137904[] = {L5_60430, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137903, NM(127), SITE(83617), t137904, uint32_t(4)); }); });
(void)({ const Value t137905 = P15_60426; ({ const Value t137906[] = {({ const Value t137907[] = {TX(11216)}; call(G.run2_740, undefined, t137907, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137905, NM(117), SITE(83618), t137906, uint32_t(4)); }); });
(void)({ const Value t137908 = P15_60426; ({ const Value t137909[] = {({ const Value t137910[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov4_741, undefined, t137910, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t137908, NM(129), SITE(83619), t137909, uint32_t(2)); }); });
(void)({ const Value t137911 = P15_60426; ({ const Value t137912[] = {TX(60), ({ const Value t137913[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t137913, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t137911, NM(133), SITE(83620), t137912, uint32_t(3)); }); });
(void)({ const Value t137914 = P15_60426; ({ const Value t137915[] = {TX(143), ({ const Value t137916[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov4_741, undefined, t137916, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t137914, NM(133), SITE(83621), t137915, uint32_t(3)); }); });
(void)({ const Value t137917 = P15_60426; ({ const Value t137918[] = {({ const Value t137919[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov4_741, undefined, t137919, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t137917, NM(128), SITE(83622), t137918, uint32_t(4)); }); });
(void)({ const Value t137920 = P15_60426; ({ const Value t137921[] = {({ const Value t137922[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t137922, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t137920, NM(135), SITE(83623), t137921, uint32_t(4)); }); });
(void)({ const Value t137923 = P15_60426; ({ const Value t137924[] = {({ const Value t137925[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t137925, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t137923, NM(116), SITE(83624), t137924, uint32_t(2)); }); });
(void)({ const Value t137926 = P15_60426; ({ const Value t137927[] = {TX(1798), ({ const Value t137928[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box4_742, undefined, t137928, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t137926, NM(133), SITE(83625), t137927, uint32_t(3)); }); });
if (!truthy(get(get(P15_60426, NM(171), SITE(83626)), NM(1185), SITE(83627)))) {
{
(void)({ const Value t137929 = P15_60426; ({ const Value t137930[] = {TX(11217), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t137929, NM(116), SITE(83628), t137930, uint32_t(2)); }); });
Value W9_60435 = TX(11218);
(void)({ const Value t137931 = P15_60426; ({ const Value t137932[] = {W9_60435, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137931, NM(116), SITE(83629), t137932, uint32_t(2)); }); });
(void)({ const Value t137933 = P15_60426; ({ const Value t137934[] = {W9_60435, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(0.9), TX(92), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t137933, NM(127), SITE(83630), t137934, uint32_t(4)); }); });
(void)({ const Value t137935 = P15_60426; ({ const Value t137936[] = {TX(11219), Value(0.5), TX(70), Value(0.8)}; invoke(t137935, NM(117), SITE(83631), t137936, uint32_t(4)); }); });
(void)({ const Value t137937 = P15_60426; ({ const Value t137938[] = {TX(11220), TX(120)}; invoke(t137937, NM(129), SITE(83632), t137938, uint32_t(2)); }); });
}
}
return undefined;
}
// function 35109
Value w9134(const Call& c) { (void)c;     Value q2_60610 = c[0]; 
return element(q2_60610, 0.0);
}
// speaker2 36110
Value w9272(const Call& c) { (void)c;     Value D11_61294 = c[0]; Value b_61295 = c[1]; Value h4_61296 = c[2]; Value r4_61297 = c[3]; Value t140325 = c[4]; if (t140325.undef()) t140325 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61298 = t140325; 
(void)({ const Value t140326 = D11_61294; ({ const Value t140327[] = {({ const Value t140328 = D11_61294; ({ const Value t140329[] = {b_61295, h4_61296, r4_61297}; invoke(t140328, NM(15), SITE(84443), t140329, uint32_t(3)); }); }), col_61298}; invoke(t140326, NM(116), SITE(84444), t140327, uint32_t(2)); }); });
(void)({ const Value t140330 = D11_61294; ({ const Value t140331[] = {({ const Value t140332 = D11_61294; ({ const Value t140333[] = {b_61295, h4_61296, r4_61297}; invoke(t140332, NM(15), SITE(84445), t140333, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t140330, NM(48), SITE(84446), t140331, uint32_t(4)); }); });
(void)({ const Value t140334 = D11_61294; ({ const Value t140335[] = {({ const Value t140336 = D11_61294; ({ const Value t140337[] = {b_61295, h4_61296, Value((num(r4_61297) * 0.72))}; invoke(t140336, NM(15), SITE(84447), t140337, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140334, NM(48), SITE(84448), t140335, uint32_t(4)); }); });
return undefined;
}
// after 36600
Value w9304(const Call& c) { (void)c;     Value D11_61394 = c[0]; Value P15_61395 = c[1]; Value far8_61396 = c[2]; 

if (truthy(far8_61396)) {
return f9305(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_61395, D11_61394);
}
(void)f9305(listed({({ const Value t140950 = D11_61394; ({ const Value t140951[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t140950, NM(81), SITE(84737), t140951, uint32_t(3)); }); }), ({ const Value t140952 = D11_61394; ({ const Value t140953[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t140952, NM(81), SITE(84738), t140953, uint32_t(3)); }); })}), 3.4, P15_61395, D11_61394);
(void)f9305(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_61395, D11_61394);
return undefined;
}
// function 37918
Value w9407(const Call& c) { (void)c;     Value i_61740 = c[0]; 
return Value(equal(get(i_61740, NM(83), SITE(85386)), TX(492)));
}
// function 38646
Value w9465(const Call& c) { (void)c;     Value p2_61949 = c[0]; Value q2_61950 = c[1]; 
return Value(({ Value t142521 = get(p2_61949, NM(550), SITE(85636)); (num(t142521) - num(get(q2_61950, NM(550), SITE(85637)))); }));
}
// shores 40143
Value w9567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62430 = c[0]; Value X_62431 = c[1]; Value t143250 = c[2]; if (t143250.undef()) t143250 = Value(false); Value on14_62432 = t143250; 
double u_62433 = ({ double t143251 = (num(X_62431) - num(get(b_62430, NM(103), SITE(86240)))); (t143251 / num(get(b_62430, NM(295), SITE(86241)))); }); double a2_62434 = Jmin(1.0, std::fabs(u_62433));
if (((a2_62434 >= 1.0) && !truthy(on14_62432))) {
return null;
}
Value sd_62435 = get(get(self, NM(4), SITE(86242)), NM(492), SITE(86243)); double n3_62436 = double(i32(num(get(b_62430, NM(495), SITE(86244)))) & i32(65535.0));
if (truthy(get(get(b_62430, NM(152), SITE(86245)), NM(617), SITE(86246)))) {
{
double away3_62441 = (1.0 + (4.5 * Jpow(num(({ const Value t143252[] = {Value(a2_62434), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t143252, uint32_t(3)); })), 2.0))); double bend4_62442 = (truthy(get(get(b_62430, NM(152), SITE(86249)), NM(707), SITE(86250))) ? 1.0 : ({ double t143255 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t143253[] = {sd_62435, Value((2640.0 + n3_62436)), Value((num(X_62431) / (num(get(b_62430, NM(450), SITE(86247))) * 1.9)))}; call(G.noise_269, undefined, t143253, uint32_t(3)); }))))); (t143255 + (0.05 * num(({ const Value t143254[] = {sd_62435, Value((2641.0 + n3_62436)), Value((num(X_62431) / (num(get(b_62430, NM(450), SITE(86248))) * 0.5)))}; call(G.noise_269, undefined, t143254, uint32_t(3)); })))); })); double z_62443 = ((num(get(b_62430, NM(450), SITE(86251))) * away3_62441) * bend4_62442);
return listed({Value(z_62443), Value((z_62443 + ({ double t143260 = ({ double t143258 = ({ Value t143256 = get(b_62430, NM(57), SITE(86252)); (num(t143256) - num(get(b_62430, NM(450), SITE(86253)))); }); (t143258 * (truthy(get(get(b_62430, NM(152), SITE(86255)), NM(707), SITE(86256))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t143257[] = {sd_62435, Value((2642.0 + n3_62436)), Value((num(X_62431) / (num(get(b_62430, NM(450), SITE(86254))) * 0.8)))}; call(G.noise_269, undefined, t143257, uint32_t(3)); })))))); }); (t143260 * (1.0 - num(({ const Value t143259[] = {Value(a2_62434), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t143259, uint32_t(3)); })))); })))});
}
}
double v_62437 = (truthy(get(get(b_62430, NM(152), SITE(86257)), NM(707), SITE(86258))) ? (1.0 - num(({ const Value t143261[] = {Value(a2_62434), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t143261, uint32_t(3)); }))) : Jpow((1.0 - (a2_62434 * a2_62434)), 0.42)); double s1_62438 = (90.0 + (num(get(b_62430, NM(450), SITE(86259))) * 0.5)); double p_62439 = (v_62437 * num(({ const Value t143262[] = {Value(({ double t143265 = (0.86 + (0.14 * num(({ const Value t143263[] = {sd_62435, Value((2643.0 + n3_62436)), Value((num(X_62431) / s1_62438))}; call(G.noise_269, undefined, t143263, uint32_t(3)); })))); (t143265 - (0.05 * std::fabs(num(({ const Value t143264[] = {sd_62435, Value((2645.0 + n3_62436)), Value(((num(X_62431) / s1_62438) * 3.3))}; call(G.noise_269, undefined, t143264, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_264, undefined, t143262, uint32_t(3)); }))); double q2_62440 = (v_62437 * num(({ const Value t143266[] = {Value(({ double t143269 = (0.8 + (0.24 * num(({ const Value t143267[] = {sd_62435, Value((2644.0 + n3_62436)), Value((num(X_62431) / (s1_62438 * 1.3)))}; call(G.noise_269, undefined, t143267, uint32_t(3)); })))); (t143269 + (0.07 * num(({ const Value t143268[] = {sd_62435, Value((2646.0 + n3_62436)), Value(((num(X_62431) / s1_62438) * 3.1))}; call(G.noise_269, undefined, t143268, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_264, undefined, t143266, uint32_t(3)); })));
return listed({Value(({ Value t143271 = get(b_62430, NM(58), SITE(86260)); (num(t143271) * std::exp(({ double t143270 = (-num(get(b_62430, NM(329), SITE(86261)))); (t143270 * (truthy(get(get(b_62430, NM(152), SITE(86262)), NM(707), SITE(86263))) ? v_62437 : p_62439)); }))); })), Value(({ Value t143273 = get(b_62430, NM(58), SITE(86264)); (num(t143273) * std::exp(({ Value t143272 = get(b_62430, NM(329), SITE(86265)); (num(t143272) * (truthy(get(get(b_62430, NM(152), SITE(86266)), NM(707), SITE(86267))) ? v_62437 : q2_62440)); }))); }))});
}
// function 42892
Value w9839(const Call& c) { (void)c;   const Value c2_63808 = c.fn->held_()[0]; const Value x_63802 = c.fn->held_()[1]; const Value m3_63804 = c.fn->held_()[2]; const Value y_63803 = c.fn->held_()[3];  const Value t146825 = listOf(c[0]); Value a2_63817 = element(t146825, 0.0); Value b_63818 = element(t146825, 1.0); Value i_63819 = c[1]; 
return ({ const Value t146826 = c2_63808; const Value t146827 = element(t146826, (truthy(i_63819) ? TX(257) : TX(258))); ({ const Value t146828[] = {f9836(a2_63817, x_63802, m3_63804), Value(f9837(b_63818, y_63803, m3_63804))}; call(t146827, t146826, t146828, uint32_t(2)); }); });
}
// krampus 44178
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64468 = c[0]; Value q2_64469 = c[1]; Value T6_64470 = c[2]; 
{ double j_64474 = 0.0;
for (; (j_64474 < 5.0); (j_64474 = (j_64474 + 1.0))) {
{
Value X_64475 = ({ Value t148855 = ({ Value t148853 = get(q2_64469, NM(103), SITE(90013)); add(t148853, Value(((j_64474 - 2.0) * 1.7))); }); add(t148855, Value((0.5 * std::sin(({ double t148854 = (num(get(K2_64468, NM(502), SITE(90014))) * 1.4); (t148854 + (j_64474 * 2.0)); }))))); }); const Value t148858 = listOf(({ const Value t148856 = T6_64470; ({ const Value t148857[] = {X_64475}; invoke(t148856, NM(81), SITE(90015), t148857, uint32_t(1)); }); })); Value x2_64476 = element(t148858, 0.0); Value y2_64477 = element(t148858, 1.0); const Value t148859 = K2_64468; needObject(t148859); Value c3_64478 = get(t148859, NM(186), SITE(90016)); const Value t148860 = T6_64470; needObject(t148860); Value m3_64479 = get(t148860, NM(302), SITE(90017));
(void)({ const Value t148861 = K2_64468; ({ const Value t148862[] = {X_64475, get(q2_64469, NM(493), SITE(90018)), made(SHAPE(1555), {TX(378), TX(11719), TX(1611), Value(({ double t148863 = (num(get(K2_64468, NM(502), SITE(90019))) * 5.0); (t148863 + j_64474); })), Value(((std::sin(({ double t148864 = (num(get(K2_64468, NM(502), SITE(90020))) * 0.7); (t148864 + j_64474); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t148861, NM(505), SITE(90021), t148862, uint32_t(3)); }); });
(void)({ const Value t148867 = ({ const Value t148865 = T6_64470; ({ const Value t148866[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t148865, NM(204), SITE(90022), t148866, uint32_t(1)); }); }); set(c3_64478, NM(289), t148867, SITE(90023)); t148867; });
(void)({ const double t148868 = Jmax(1.0, (0.07 * num(m3_64479))); set(c3_64478, NM(290), Value(t148868), SITE(90024)); t148868; });
(void)({ const Value t148869 = c3_64478; invoke(t148869, NM(119), SITE(90025), nullptr, uint32_t(0)); });
(void)({ const Value t148870 = c3_64478; ({ const Value t148871[] = {Value((num(x2_64476) - (0.07 * num(m3_64479)))), Value((num(y2_64477) - (1.64 * num(m3_64479))))}; invoke(t148870, NM(326), SITE(90026), t148871, uint32_t(2)); }); });
(void)({ const Value t148872 = c3_64478; ({ const Value t148873[] = {Value((num(x2_64476) - (0.26 * num(m3_64479)))), Value((num(y2_64477) - (1.86 * num(m3_64479)))), Value((num(x2_64476) - (0.14 * num(m3_64479)))), Value((num(y2_64477) - (2.14 * num(m3_64479))))}; invoke(t148872, NM(327), SITE(90027), t148873, uint32_t(4)); }); });
(void)({ const Value t148874 = c3_64478; ({ const Value t148875[] = {add(x2_64476, Value((0.09 * num(m3_64479)))), Value((num(y2_64477) - (1.64 * num(m3_64479))))}; invoke(t148874, NM(326), SITE(90028), t148875, uint32_t(2)); }); });
(void)({ const Value t148876 = c3_64478; ({ const Value t148877[] = {add(x2_64476, Value((0.28 * num(m3_64479)))), Value((num(y2_64477) - (1.86 * num(m3_64479)))), add(x2_64476, Value((0.16 * num(m3_64479)))), Value((num(y2_64477) - (2.14 * num(m3_64479))))}; invoke(t148876, NM(327), SITE(90029), t148877, uint32_t(4)); }); });
(void)({ const Value t148878 = c3_64478; invoke(t148878, NM(291), SITE(90030), nullptr, uint32_t(0)); });
}
} }
const Value t148881 = listOf(({ const Value t148879 = T6_64470; ({ const Value t148880[] = {add(get(q2_64469, NM(103), SITE(90031)), Value(5.0))}; invoke(t148879, NM(81), SITE(90032), t148880, uint32_t(1)); }); })); Value x_64471 = element(t148881, 0.0); Value y_64472 = element(t148881, 1.0); const Value t148882 = K2_64468; needObject(t148882); Value c2_64473 = get(t148882, NM(186), SITE(90033));
if (less(get(get(K2_64468, NM(207), SITE(90034)), NM(65), SITE(90035)), Value(0.01), 1)) {
{
(void)({ const Value t148887 = ({ const Value t148883 = K2_64468; ({ const Value t148884[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t148885 = get(K2_64468, NM(207), SITE(90036)); ({ const Value t148886[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148885, NM(220), SITE(90037), t148886, uint32_t(4)); }); }))))}; invoke(t148883, NM(555), SITE(90038), t148884, uint32_t(2)); }); }); set(c2_64473, NM(27), t148887, SITE(90039)); t148887; });
(void)({ const Value t148888 = c2_64473; invoke(t148888, NM(119), SITE(90040), nullptr, uint32_t(0)); });
(void)({ const Value t148889 = c2_64473; ({ const Value t148890[] = {x_64471, Value((num(y_64472) - (0.5 * num(get(T6_64470, NM(302), SITE(90041)))))), Value(({ double t148891 = (0.4 + (0.1 * std::sin((num(get(K2_64468, NM(502), SITE(90042))) * 12.0)))); (t148891 * num(get(T6_64470, NM(302), SITE(90043)))); })), Value(0.0), Value(G.TAU12_1338)}; invoke(t148889, NM(275), SITE(90044), t148890, uint32_t(5)); }); });
(void)({ const Value t148892 = c2_64473; invoke(t148892, NM(204), SITE(90045), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// photo 44252
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64507 = c[0]; Value q2_64508 = c[1]; 
(void)({ const Value t148971 = K2_64507; ({ const Value t148972[] = {get(q2_64508, NM(103), SITE(90111)), get(q2_64508, NM(493), SITE(90112)), ({ Obj* t148973 = object(4); copyInto(t148973, ({ const Value t148974 = K2_64507; ({ const Value t148975[] = {get(q2_64508, NM(495), SITE(90113))}; invoke(t148974, NM(631), SITE(90114), t148975, uint32_t(1)); }); })); t148973->put(NM(84), TX(1075)); t148973->put(NM(370), Value(1.0)); t148973->put(NM(297), Value(1.0)); Value{t148973}; })}; invoke(t148971, NM(505), SITE(90115), t148972, uint32_t(3)); }); });
(void)({ const Value t148976 = K2_64507; ({ const Value t148977[] = {add(get(q2_64508, NM(103), SITE(90116)), Value(3.2)), get(q2_64508, NM(493), SITE(90117)), ({ Obj* t148978 = object(3); copyInto(t148978, ({ const Value t148979 = K2_64507; ({ const Value t148980[] = {add(get(q2_64508, NM(495), SITE(90118)), Value(1.0))}; invoke(t148979, NM(631), SITE(90119), t148980, uint32_t(1)); }); })); t148978->put(NM(361), TX(1413)); t148978->put(NM(370), Value((-1.0))); Value{t148978}; })}; invoke(t148976, NM(505), SITE(90120), t148977, uint32_t(3)); }); });
(void)({ const Value t148981 = K2_64507; ({ const Value t148982[] = {add(get(q2_64508, NM(103), SITE(90121)), Value(4.0)), get(q2_64508, NM(493), SITE(90122)), ({ const Value t148983[] = {K2_64507, add(get(q2_64508, NM(495), SITE(90123)), Value(2.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.kid_1356, undefined, t148983, uint32_t(3)); })}; invoke(t148981, NM(505), SITE(90124), t148982, uint32_t(3)); }); });
(void)({ const Value t148984 = K2_64507; ({ const Value t148985[] = {made(SHAPE(520), {({ Value t148986 = listed({TX(757), TX(187), TX(1738), TX(11711)}); element(t148986, Jmod(std::fabs(num(get(q2_64508, NM(495), SITE(90125)))), 4.0)); }), Value((num(get(q2_64508, NM(103), SITE(90126))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(11727), Value(0.0), Value(1.0), Value(true)}), get(q2_64508, NM(493), SITE(90127)), get(get(K2_64507, NM(500), SITE(90128)), NM(42), SITE(90129))}; invoke(t148984, NM(1596), SITE(90130), t148985, uint32_t(3)); }); });
return undefined;
}
// elevated 45246
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64954 = c[0]; Value i_64955 = c[1]; Value T6_64956 = c[2]; 
Value P15_64957 = f477(K2_64954, T6_64956, made(SHAPE(1529), {Value(1.0)})); Value g_64958 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_64959 = 190.0; Value l_64960 = Value(array()); Value z_64961 = get(i_64955, NM(493), SITE(90970));
{ double a2_64963 = (-W9_64959);
for (; (a2_64963 <= W9_64959); (void)(a2_64963 = (a2_64963 + 16.0))) {
(void)({ const Value t150332 = l_64960; ({ const Value t150333[] = {listed({listed({Value(a2_64963), Value((truthy(get(get(K2_64954, NM(268), SITE(90971)), NM(1455), SITE(90972))) ? (-50.0) : 0.0))}), listed({Value(a2_64963), Value(5.2)})}), listed({listed({Value((a2_64963 - 2.4)), Value(5.2)}), listed({Value(a2_64963), Value(3.4)}), listed({Value((a2_64963 + 2.4)), Value(5.2)})})}; invoke(t150332, NM(2), SITE(90973), t150333, uint32_t(2)); }); });
} }
(void)({ const Value t150334 = P15_64957; ({ const Value t150335[] = {l_64960, g_64958, Value(Jmax(1.4, (0.5 * num(get(T6_64956, NM(302), SITE(90974))))))}; invoke(t150334, NM(210), SITE(90975), t150335, uint32_t(3)); }); });
Value x_64962 = ({ const Value t150336[] = {K2_64954, Value(1500.0), Value(11.0), ({ const Value t150337 = T6_64956; ({ const Value t150338[] = {Value(1.0)}; invoke(t150337, NM(61), SITE(90976), t150338, uint32_t(1)); }); }), Value((less(({ const Value t150339 = T6_64956; ({ const Value t150340[] = {Value(2.0)}; invoke(t150339, NM(61), SITE(90977), t150340, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t150336, uint32_t(5)); });
{ double e_64964 = 0.0;
for (; (e_64964 < 6.0); (e_64964 = (e_64964 + 1.0))) {
{
Value a2_64965 = add(x_64962, Value(((e_64964 - 3.0) * 13.2)));
if ((std::fabs(num(a2_64965)) > (W9_64959 + 60.0))) {
continue;
}
(void)({ const Value t150342 = P15_64957; ({ const Value t150343[] = {a2_64965, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t150342, NM(476), SITE(90978), t150343, uint32_t(5)); }); });
(void)({ const Value t150344 = P15_64957; ({ const Value t150345[] = {add(a2_64965, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(513), {Value(1.0)})}; invoke(t150344, NM(569), SITE(90979), t150345, uint32_t(10)); }); });
(void)({ const Value t150346 = P15_64957; ({ const Value t150347[] = {a2_64965, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t150346, NM(476), SITE(90980), t150347, uint32_t(6)); }); });
(void)({ const Value t150348 = P15_64957; ({ const Value t150349[] = {add(a2_64965, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t150348, NM(564), SITE(90981), t150349, uint32_t(6)); }); });
}
} }
(void)({ const Value t150350 = P15_64957; ({ const Value t150351[] = {Value((-W9_64959)), Value(5.2), Value((W9_64959 * 2.0)), Value(1.7), g_64958}; invoke(t150350, NM(476), SITE(90982), t150351, uint32_t(5)); }); });
(void)({ const Value t150352 = P15_64957; ({ const Value t150353[] = {listed({listed({Value((-W9_64959)), Value(5.2)}), listed({Value(W9_64959), Value(5.2)})}), listed({listed({Value((-W9_64959)), Value(6.9)}), listed({Value(W9_64959), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t150352, NM(571), SITE(90983), t150353, uint32_t(5)); }); });
(void)({ z_64961; undefined; });
return undefined;
}
// kiosk 47290
Value w10158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65895 = c[0]; Value q2_65896 = c[1]; Value T6_65897 = c[2]; 
Value P15_65898 = f477(K2_65895, T6_65897, undefined); Value c1_65899 = ({ Value t152609 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t152609, double(i32((num(({ const Value t152607 = T6_65897; ({ const Value t152608[] = {Value(1.0)}; invoke(t152607, NM(61), SITE(92370), t152608, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152610 = T6_65897; ({ const Value t152611[] = {get(T6_65897, NM(7), SITE(92371)), get(T6_65897, NM(8), SITE(92372)), Value(2.4)}; invoke(t152610, NM(239), SITE(92373), t152611, uint32_t(3)); }); });
(void)({ const Value t152612 = P15_65898; ({ const Value t152613[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t152612, NM(476), SITE(92374), t152613, uint32_t(5)); }); });
(void)({ const Value t152614 = P15_65898; ({ const Value t152615[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t152616 = K2_65895; ({ const Value t152617[] = {({ const Value t152618 = K2_65895; ({ const Value t152619[] = {({ const Value t152620 = get(K2_65895, NM(207), SITE(92375)); ({ const Value t152621[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t152620, NM(193), SITE(92376), t152621, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t152622 = get(K2_65895, NM(207), SITE(92377)); ({ const Value t152623[] = {({ const Value t152624 = T6_65897; ({ const Value t152625[] = {Value(2.0)}; invoke(t152624, NM(61), SITE(92378), t152625, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152622, NM(220), SITE(92379), t152623, uint32_t(4)); }); }))))}; invoke(t152618, NM(556), SITE(92380), t152619, uint32_t(3)); }); })}; invoke(t152616, NM(555), SITE(92381), t152617, uint32_t(1)); }); })}; invoke(t152614, NM(476), SITE(92382), t152615, uint32_t(5)); }); });
(void)({ const Value t152626[] = {P15_65898, K2_65895, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_65896, NM(495), SITE(92383))}; call(G.inside4_1451, undefined, t152626, uint32_t(7)); });
(void)({ const Value t152627 = P15_65898; ({ const Value t152628[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t152627, NM(476), SITE(92384), t152628, uint32_t(5)); }); });
(void)({ const Value t152629 = P15_65898; ({ const Value t152630[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t152629, NM(476), SITE(92385), t152630, uint32_t(5)); }); });
(void)({ const Value t152631[] = {P15_65898, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_65899, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes3_1447, undefined, t152631, uint32_t(9)); });
(void)({ const Value t152632 = P15_65898; ({ const Value t152633[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t152632, NM(476), SITE(92386), t152633, uint32_t(5)); }); });
(void)({ const Value t152634 = P15_65898; ({ const Value t152635[] = {TX(11746), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t152634, NM(39), SITE(92387), t152635, uint32_t(5)); }); });
{ double e_65900 = 0.0;
for (; (e_65900 < 4.0); (e_65900 = (e_65900 + 1.0))) {
(void)({ const Value t152637 = P15_65898; ({ const Value t152638[] = {Value(((-1.8) + (e_65900 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t152639 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t152639, Jmod(e_65900, 3.0)); }), Value(false)}; invoke(t152637, NM(476), SITE(92388), t152638, uint32_t(6)); }); });
} }
if ((less(get(get(K2_65895, NM(207), SITE(92389)), NM(630), SITE(92390)), Value((-9.0)), 1) && less(get(get(K2_65895, NM(501), SITE(92391)), NM(489), SITE(92392)), Value(0.4), 0))) {
{
(void)({ const Value t152640[] = {K2_65895, q2_65896, Value(2.9), made(SHAPE(298), {TX(1074), Value((-1.0))})}; call(G.one5_1445, undefined, t152640, uint32_t(4)); });
(void)({ const Value t152641[] = {K2_65895, q2_65896, Value(3.8), made(SHAPE(1578), {TX(1074), Value((-1.0)), Value(1.0), TX(11747)}), Value(1.0)}; call(G.one5_1445, undefined, t152641, uint32_t(5)); });
if (less(({ const Value t152642 = T6_65897; ({ const Value t152643[] = {Value(3.0)}; invoke(t152642, NM(61), SITE(92393), t152643, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152644[] = {K2_65895, q2_65896, Value((-2.8)), made(SHAPE(1579), {Value(1.0), TX(500)}), Value(2.0)}; call(G.one5_1445, undefined, t152644, uint32_t(5)); });
}
}
}
return undefined;
}
// boars 47995
Value w10214(const Call& c) { (void)c;     Value K2_66288 = c[0]; Value q2_66289 = c[1]; Value T6_66290 = c[2]; 
(void)({ const Value t153808 = K2_66288; ({ const Value t153809[] = {q2_66289, TX(2028), made(SHAPE(1522), {Value((4.0 + double(i32((num(({ const Value t153810 = T6_66290; ({ const Value t153811[] = {Value(1.0)}; invoke(t153810, NM(61), SITE(93138), t153811, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(1084)}), listed({TX(11793)}), listed({TX(11794)})})})}; invoke(t153808, NM(1570), SITE(93139), t153809, uint32_t(3)); }); });
return undefined;
}
// function 48093
Value w10228(const Call& c) { (void)c;   const Value h4_66349 = c.fn->held_()[0];  Value s2_66350 = c[0]; 
Value m3_66351 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_66352 = (4.0 + double(i32((num(({ const Value t153931[] = {s2_66350, Value(1.0)}; call(h4_66349, undefined, t153931, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66353 = 0.0;
for (; (i_66353 < n3_66352); (i_66353 = (i_66353 + 1.0))) {
{
double y_66354 = (0.56 + ((0.38 * i_66353) / (n3_66352 - 1.0))); double w_66355 = ({ double t153934 = (0.25 - ((0.15 * i_66353) / n3_66352)); (t153934 * (0.75 + (0.5 * num(({ const Value t153933[] = {s2_66350, Value(i_66353), Value(2.0)}; call(h4_66349, undefined, t153933, uint32_t(3)); }))))); }); double x_66356 = ({ double t153936 = ((num(({ const Value t153935[] = {s2_66350, Value(i_66353), Value(3.0)}; call(h4_66349, undefined, t153935, uint32_t(3)); })) - 0.5) * 0.2); (t153936 * (1.0 - (i_66353 / n3_66352))); }); Value l_66357 = Value(array());
{ double e_66358 = 0.0;
for (; (e_66358 < 14.0); (e_66358 = (e_66358 + 1.0))) {
{
double a2_66359 = (((e_66358 / 14.0) * M_PI) * 2.0); double r4_66360 = (0.82 + (0.3 * num(({ const Value t153938[] = {s2_66350, Value(({ double t153939 = (i_66353 * 20.0); (t153939 + e_66358); }))}; call(h4_66349, undefined, t153938, uint32_t(2)); }))));
(void)({ const Value t153940 = l_66357; ({ const Value t153941[] = {listed({Value((x_66356 + ((std::cos(a2_66359) * w_66355) * r4_66360))), Value((y_66354 + (((std::sin(a2_66359) * 0.09) * r4_66360) * ((std::sin(a2_66359) < 0.0) ? 0.55 : 1.0))))})}; invoke(t153940, NM(2), SITE(93181), t153941, uint32_t(1)); }); });
}
} }
(void)({ const Value t153942 = m3_66351; ({ const Value t153943[] = {l_66357}; invoke(t153942, NM(2), SITE(93182), t153943, uint32_t(1)); }); });
}
} }
return ({ const Value t153944 = global(NM(50), SITE(93183)); ({ const Value t153945[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_66351})}; invoke(t153944, NM(55), SITE(93184), t153945, uint32_t(2)); }); });
}
// caravan 49989
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66611 = c[0]; 
return listed({({ Value t154287 = G.CARS_1592; element(t154287, (truthy(({ const Value t154285 = r4_66611; ({ const Value t154286[] = {TX(186)}; invoke(t154285, NM(201), SITE(93339), t154286, uint32_t(1)); }); })) ? TX(186) : TX(187))); }), ({ Value t154290 = G.TOW_1593; element(t154290, (truthy(({ const Value t154288 = r4_66611; ({ const Value t154289[] = {TX(189)}; invoke(t154288, NM(202), SITE(93340), t154289, uint32_t(1)); }); })) ? TX(188) : TX(185))); })});
}
// bags 50089
Value w10335(const Call& c) { (void)c;     Value c2_66650 = c[0]; Value a2_66651 = c[1]; Value b_66652 = c[2]; Value y_66653 = c[3]; 
(void)({ const Value t154385 = c2_66650; ({ const Value t154386[] = {add(a2_66651, Value(0.1)), add(y_66653, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t154385, NM(120), SITE(93389), t154386, uint32_t(4)); }); });
(void)({ const Value t154387 = c2_66650; ({ const Value t154388[] = {add(a2_66651, Value(0.65)), add(y_66653, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t154387, NM(120), SITE(93390), t154388, uint32_t(4)); }); });
(void)({ const Value t154389 = c2_66650; ({ const Value t154390[] = {Value((num(b_66652) - 0.5)), add(y_66653, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t154389, NM(120), SITE(93391), t154390, uint32_t(4)); }); });
return Value(true);
}
// function 50401
Value w10341(const Call& c) { (void)c;   const Value h4_66662 = c.fn->held_()[0];  Value n3_66663 = c[0]; 
return ({ const Value t154407[] = {({ const Value t154408 = h4_66662; ({ const Value t154409[] = {n3_66663, add(n3_66663, Value(2.0))}; invoke(t154408, NM(74), SITE(93402), t154409, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(93401)), undefined, t154407, uint32_t(2)); });
}
// solve 51876
Value w10458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67162 = c[0]; Value dt_67163 = c[1]; Value st6_67164 = c[2]; Value s2_67165 = c[3]; Value v_67166 = c[4]; 
Value T6_67167 = get(self, NM(790), SITE(94858)); Value l_67168 = get(T6_67167, NM(117), SITE(94859)); bool me_67169 = equal(M7_67162, T6_67167); Value dir_67170 = get(M7_67162, NM(370), SITE(94860)); Value sm_67171 = get(M7_67162, NM(103), SITE(94861)); double vm_67172 = Jmax(0.0, num(get(M7_67162, NM(296), SITE(94862)))); Value all6_67173 = (me_67169 ? l_67168 : ({ Arr* t155770 = array(2); spread(t155770, l_67168); t155770->push(T6_67167); Value{t155770}; }));
Value E2_67174 = null; double tm_67175 = 99.0;
Value foes_67176 = Value(array());
for (Walk t155771(all6_67173); t155771.next();) { Value o_67186 = t155771.now();
{
if (truthy(({ const Value t155775 = ({ const bool t155772 = (equal(o_67186, M7_67162) || equal(get(o_67186, NM(370), SITE(94863)), dir_67170)); t155772 ? Value(t155772) : get(o_67186, NM(780), SITE(94864)); }); truthy(t155775) ? t155775 : ({ const bool t155774 = equal(o_67186, T6_67167); !t155774 ? Value(t155774) : ({ const Value t155773 = get(st6_67164, NM(442), SITE(94865)); truthy(t155773) ? t155773 : Value((less(get(T6_67167, NM(143), SITE(94866)), Value((-0.9)), 0) && less(v_67166, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t155776 = self; ({ const Value t155777[] = {o_67186}; invoke(t155776, NM(776), SITE(94867), t155777, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_67186, NM(296), SITE(94868)), Value(1.0), 1))) {
continue;
}
double d_67187 = ({ double t155779 = ((num(get(o_67186, NM(103), SITE(94869))) - num(sm_67171)) * num(dir_67170)); (t155779 - (num(({ Value t155778 = get(o_67186, NM(85), SITE(94870)); add(t155778, get(M7_67162, NM(85), SITE(94871))); })) / 2.0)); });
if ((d_67187 < ((-num(({ Value t155780 = get(o_67186, NM(85), SITE(94872)); add(t155780, get(M7_67162, NM(85), SITE(94873))); }))) - 1.0))) {
continue;
}
double t_67188 = (d_67187 / Jmax(2.0, (vm_67172 + Jmax(0.0, num(get(o_67186, NM(296), SITE(94874)))))));
(void)({ const Value t155781 = foes_67176; ({ const Value t155782[] = {listed({o_67186, Value(t_67188)})}; invoke(t155781, NM(2), SITE(94875), t155782, uint32_t(1)); }); });
if ((t_67188 < tm_67175)) {
{
(void)(tm_67175 = t_67188);
(void)(E2_67174 = o_67186);
}
}
}
}
if ((!truthy(E2_67174) || (tm_67175 > 3.6))) {
return undefined;
}

Value by3_67178 = null; Value soon2_67179 = null; Value ahead3_67180 = null;
double ma_67181 = Jmax(0.0, tm_67175);
for (Walk t155783(all6_67173); t155783.next();) { Value o_67190 = t155783.now();
{
if (truthy(({ const Value t155788 = ({ const Value t155785 = ({ const bool t155784 = (equal(o_67190, M7_67162) || !equal(get(o_67190, NM(370), SITE(94876)), dir_67170)); t155784 ? Value(t155784) : get(o_67190, NM(780), SITE(94877)); }); truthy(t155785) ? t155785 : Value(((equal(o_67190, T6_67167) && less(get(T6_67167, NM(143), SITE(94878)), Value((-0.9)), 0)) && less(v_67166, Value(2.0), 0))); }); truthy(t155788) ? t155788 : Value(less(({ const Value t155786 = self; ({ const Value t155787[] = {o_67190}; invoke(t155786, NM(776), SITE(94879), t155787, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_67191 = ((num(get(o_67190, NM(103), SITE(94880))) - num(sm_67171)) * num(dir_67170)); double rel_67192 = (Jmax(0.0, num(get(o_67190, NM(296), SITE(94881)))) - vm_67172);
if ((std::fabs(d_67191) < (f10459(o_67190, M7_67162) + 1.2))) {
(void)(by3_67178 = o_67190);
} else {
if (((d_67191 > 0.0) && (!truthy(ahead3_67180) || (d_67191 < ((num(get(ahead3_67180, NM(103), SITE(94882))) - num(sm_67171)) * num(dir_67170)))))) {
(void)(ahead3_67180 = o_67190);
}
}
if (((std::fabs((d_67191 + (rel_67192 * ma_67181))) < (f10459(o_67190, M7_67162) + 2.4)) || ((d_67191 > 0.0) && ((d_67191 + (rel_67192 * ma_67181)) < f10459(o_67190, M7_67162))))) {
(void)(soon2_67179 = o_67190);
}
}
}
if (!equal(E2_67174, T6_67167)) {
{
Value f3_67193 = (me_67169 ? ({ const Value t155789 = T6_67167; ({ const Value t155790[] = {E2_67174, Value(tm_67175)}; invoke(t155789, NM(2998), SITE(94883), t155790, uint32_t(2)); }); }) : Value((tm_67175 < 2.4)));
(void)({ Value t155794 = E2_67174; ({ const double t155793 = ({ Value t155792 = ({ const Value t155791 = get(E2_67174, NM(66), SITE(94884)); truthy(t155791) ? t155791 : Value(0.0); }); Jmax(num(t155792), (truthy(f3_67193) ? 0.12 : 0.0)); }); set(t155794, NM(66), Value(t155793), SITE(94885)); t155793; }); });
if (truthy(({ const bool t155795 = me_67169; !t155795 ? Value(t155795) : f3_67193; }))) {
(void)({ const bool t155796 = true; set(E2_67174, NM(1521), Value(t155796), SITE(94886)); t155796; });
}
}
}
bool clear2_67182 = (!truthy(by3_67178) && !truthy(soon2_67179)); Value B14_67183 = ({ const Value t155797 = by3_67178; truthy(t155797) ? t155797 : soon2_67179; }); double tail4_67184 = (truthy(B14_67183) ? ({ double t155799 = ({ double t155798 = (f10459(B14_67183, M7_67162) + 1.6); (t155798 + ((num(get(B14_67183, NM(103), SITE(94887))) - num(sm_67171)) * num(dir_67170))); }); (t155799 / Jmax(0.5, (vm_67172 - Jmax(0.0, num(get(B14_67183, NM(296), SITE(94888))))))); }) : 0.0);
if (clear2_67182) {
{
if (((tm_67175 < 3.4) || (me_67169 && less(get(T6_67167, NM(792), SITE(94889)), Value(0.3), 0)))) {
{
if (({ double t155802 = tm_67175; (t155802 < (me_67169 ? 2.6 : Jmax(2.6, num(add(({ const Value t155800 = self; ({ const Value t155801[] = {M7_67162, Value(0.0)}; invoke(t155800, NM(2743), SITE(94890), t155801, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t155803 = self; ({ const Value t155804[] = {M7_67162, Value(tm_67175)}; invoke(t155803, NM(158), SITE(94891), t155804, uint32_t(2)); }); });
}
}
}
if ((tm_67175 < (me_67169 ? 1.3 : 1.9))) {
(void)({ const Value t155805 = self; ({ const Value t155806[] = {E2_67174, Value(tm_67175)}; invoke(t155805, NM(162), SITE(94892), t155806, uint32_t(2)); }); });
}
(void)({ const Value t155807 = self; ({ const Value t155808[] = {M7_67162, E2_67174, Value(tm_67175), st6_67164}; invoke(t155807, NM(1012), SITE(94893), t155808, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t155809 = self; ({ const Value t155810[] = {M7_67162, E2_67174, Value(tm_67175), st6_67164}; invoke(t155809, NM(1012), SITE(94894), t155810, uint32_t(4)); }); });
if (truthy(({ const Value t155811 = B14_67183; !truthy(t155811) ? t155811 : Value(((tail4_67184 + 0.55) < tm_67175)); }))) {
return undefined;
}
if (truthy(({ const Value t155817 = ({ const Value t155813 = ({ const Value t155812 = B14_67183; !truthy(t155812) ? t155812 : Value(!equal(B14_67183, T6_67167)); }); !truthy(t155813) ? t155813 : Value(equal(get(B14_67183, NM(370), SITE(94895)), dir_67170)); }); !truthy(t155817) ? t155817 : Value(({ double t155816 = tm_67175; less(Value(t155816), add(({ const Value t155814 = self; ({ const Value t155815[] = {B14_67183, Value(G.OUT_1679)}; invoke(t155814, NM(2743), SITE(94896), t155815, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t155818 = self; ({ const Value t155819[] = {B14_67183, Value(G.OUT_1679), Value(0.3), Value(true)}; invoke(t155818, NM(2207), SITE(94897), t155819, uint32_t(4)); }); });
}
if ((tm_67175 > 1.75)) {
return undefined;
}
Value q2_67185 = get(self, NM(1849), SITE(94898));
if (((!truthy(q2_67185) || !equal(get(q2_67185, NM(1416), SITE(94899)), M7_67162)) || ({ Value t155820 = get(q2_67185, NM(704), SITE(94900)); !equal(t155820, E2_67174); }))) {
{
if (((me_67169 || equal(E2_67174, T6_67167)) || equal(B14_67183, T6_67167))) {
({ const Value t155821 = get(self, NM(1972), SITE(94901)); const Value t155823 = get(t155821, NM(1849), SITE(94902)); const double t155824 = (num(t155823) + 1.0); set(t155821, NM(1849), Value(t155824), SITE(94903)); t155824; });
}
(void)(q2_67185 = ({ const Value t155827 = made(SHAPE(1632), {M7_67162, E2_67174, B14_67183, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t155825 = self; invoke(t155825, NM(1383), SITE(94904), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t155826 = self; invoke(t155826, NM(1383), SITE(94905), nullptr, uint32_t(0)); })))))}); set(self, NM(1849), t155827, SITE(94906)); t155827; }));
}
} else {
(void)({ Value t155829 = q2_67185; ({ const double t155828 = Jmax(num(get(q2_67185, NM(174), SITE(94907))), 0.6); set(t155829, NM(174), Value(t155828), SITE(94908)); t155828; }); });
}
(void)({ const Value t155830 = self; ({ const Value t155831[] = {M7_67162, Value(G.LEFT_1678), Value(0.3), Value(true)}; invoke(t155830, NM(2207), SITE(94909), t155831, uint32_t(4)); }); });
(void)({ const Value t155832 = self; ({ const Value t155833[] = {B14_67183, Value(G.OUT_1679), get(q2_67185, NM(129), SITE(94910)), Value(true)}; invoke(t155832, NM(2207), SITE(94911), t155833, uint32_t(4)); }); });
for (Walk t155834(foes_67176); t155834.next();) { const Value t155835 = listOf(t155834.now()); Value o_67194 = element(t155835, 0.0); Value t_67195 = element(t155835, 1.0);
if (less(t_67195, Value(Jmax(1.75, num((equal(o_67194, T6_67167) ? Value(0.0) : add(({ const Value t155836 = self; ({ const Value t155837[] = {o_67194, Value(G.OUT_1679)}; invoke(t155836, NM(2743), SITE(94912), t155837, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t155838 = self; ({ const Value t155839[] = {o_67194, Value(G.OUT_1679), get(q2_67185, NM(549), SITE(94913)), Value(true)}; invoke(t155838, NM(2207), SITE(94914), t155839, uint32_t(4)); }); });
}
}
if ((!equal(B14_67183, T6_67167) && less(get(B14_67183, NM(296), SITE(94915)), Value((vm_67172 - 4.0)), 1))) {
(void)({ const double t155841 = Jmax(num(({ const Value t155840 = get(B14_67183, NM(2138), SITE(94916)); truthy(t155840) ? t155840 : Value(0.0); })), 0.2); set(B14_67183, NM(2138), Value(t155841), SITE(94917)); t155841; });
}
if (!equal(E2_67174, T6_67167)) {
(void)({ Value t155844 = E2_67174; ({ const double t155843 = Jmax(num(({ const Value t155842 = get(E2_67174, NM(2138), SITE(94918)); truthy(t155842) ? t155842 : Value(0.0); })), 0.4); set(t155844, NM(2138), Value(t155843), SITE(94919)); t155843; }); });
}
return undefined;
}
// gone 53225
Value w10570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_67856 = c[0]; Value half6_67857 = c[1]; Value rel_67858 = c[2]; 
return Value((less(d_67856, Value(0.0), 0) && (less(d_67856, Value((-num(half6_67857))), 0) || (less(rel_67858, Value(0.5), 1) && ((num(add(d_67856, half6_67857)) / num(rel_67858)) < 0.5)))));
}
// between 53257
Value w10578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67874 = c[0]; Value rel_67875 = c[1]; Value g_67876 = c[2]; 
Value T6_67877 = get(self, NM(790), SITE(96549)); double at19_67878 = Jmax((-0.82), num(({ const Value t157482 = T6_67877; ({ const Value t157483[] = {o_67874}; invoke(t157482, NM(673), SITE(96550), t157483, uint32_t(1)); }); }))); Value E2_67879 = ({ const Value t157484 = get(self, NM(846), SITE(96551)); ({ const Value t157485[] = {o_67874, Value(1.0)}; invoke(t157484, NM(1420), SITE(96552), t157485, uint32_t(2)); }); }); double z_67880 = ({ double t157486 = G.OURS_289; (t157486 + (G.LANE_288 * at19_67878)); }); double far8_67881 = Jmin((num(add(get(E2_67879, NM(320), SITE(96553)), Value(0.2))) - 0.95), (z_67880 + 6.0)); Value gap3_67882 = made(SHAPE(1655), {o_67874, get(self, NM(776), SITE(96554)), ({ Value t157491 = get(self, NM(776), SITE(96555)); add(t157491, ({ const Value t157487[] = {Value(({ double t157490 = ({ double t157489 = ({ double t157488 = (less(get(get(T6_67877, NM(732), SITE(96556)), NM(126), SITE(96557)), Value(1.5), 0) ? ((z_67880 + far8_67881) / 2.0) : (z_67880 + 2.4)); (t157488 - G.OURS_289); }); (t157489 / G.LANE_288); }); (t157490 - num(get(self, NM(776), SITE(96558)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t157487, uint32_t(3)); })); }), add(({ Value t157493 = get(T6_67877, NM(502), SITE(96559)); add(t157493, Value((num(add(({ Value t157492 = add(g_67876, get(o_67874, NM(85), SITE(96560))); add(t157492, get(T6_67877, NM(85), SITE(96561))); }), Value(4.0))) / Jmax(3.0, num(rel_67875))))); }), Value(0.3))});
(void)({ const Value t157494 = gap3_67882; set(self, NM(359), t157494, SITE(96562)); t157494; });
(void)({ const double t157495 = at19_67878; set(o_67874, NM(2987), Value(t157495), SITE(96563)); t157495; });
(void)({ const Value t157496 = get(T6_67877, NM(1049), SITE(96564)); ({ const Value t157497[] = {o_67874, Value(at19_67878), Value(({ Value t157498 = get(gap3_67882, NM(1081), SITE(96565)); (num(t157498) - num(get(T6_67877, NM(502), SITE(96566)))); })), Value(true)}; invoke(t157496, NM(2207), SITE(96567), t157497, uint32_t(4)); }); });
(void)({ const double t157499 = 0.0; set(o_67874, NM(2138), Value(t157499), SITE(96568)); t157499; });
({ const Value t157500 = get(self, NM(1972), SITE(96569)); const Value t157502 = get(t157500, NM(359), SITE(96570)); const double t157503 = (num(t157502) + 1.0); set(t157500, NM(359), Value(t157503), SITE(96571)); t157503; });
(void)({ const double t157504 = 1.0; set(self, NM(2437), Value(t157504), SITE(96572)); t157504; });
(void)({ const Value t157505 = TX(296); set(self, NM(1286), t157505, SITE(96573)); t157505; });
(void)({ const Value t157506 = self; ({ const Value t157507[] = {o_67874, Value(G.LONG2_1620), TX(11841), Value(0.05)}; invoke(t157506, NM(2343), SITE(96574), t157507, uint32_t(4)); }); });
if (less(get(get(T6_67877, NM(732), SITE(96575)), NM(126), SITE(96576)), Value(1.5), 0)) {
{
for (Walk t157508(get(T6_67877, NM(117), SITE(96577))); t157508.next();) { Value e_67883 = t157508.now();
if ((((less(get(e_67883, NM(370), SITE(96578)), Value(0.0), 0) && !truthy(get(e_67883, NM(780), SITE(96579)))) && ({ Value t157509 = get(e_67883, NM(103), SITE(96580)); less(t157509, Value((num(get(T6_67877, NM(103), SITE(96581))) - 10.0)), 1); })) && ({ double t157514 = ({ Value t157510 = get(e_67883, NM(103), SITE(96582)); (num(t157510) - num(get(T6_67877, NM(103), SITE(96583)))); }); (t157514 < ({ Value t157513 = ({ Value t157511 = get(T6_67877, NM(296), SITE(96584)); add(t157511, get(e_67883, NM(296), SITE(96585))); }); (num(t157513) * (({ Value t157512 = get(gap3_67882, NM(1081), SITE(96586)); (num(t157512) - num(get(T6_67877, NM(502), SITE(96587)))); }) + 0.5)); })); }))) {
(void)({ const Value t157515 = get(T6_67877, NM(1049), SITE(96588)); ({ const Value t157516[] = {e_67883, Value((-0.32)), Value((({ Value t157517 = get(gap3_67882, NM(1081), SITE(96589)); (num(t157517) - num(get(T6_67877, NM(502), SITE(96590)))); }) + 0.3)), Value(true)}; invoke(t157515, NM(2207), SITE(96591), t157516, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// slimmer 54184
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value o_68271 = c[0]; 
return Value(less(({ const Value t158783[] = {o_68271}; call(G.halfOf_1700, undefined, t158783, uint32_t(1)); }), Value(0.5), 0));
}
// home 54307
Value w10659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68314 = c[0]; Value lane3_68315 = c[1]; Value q2_68316 = c[2]; 
double edge7_68317 = (equal(get(o_68314, NM(152), SITE(98127)), TX(2164)) ? 0.4 : 0.0);
return (less(get(o_68314, NM(370), SITE(98131)), Value(0.0), 1) ? ({ const Value t158960 = lane3_68315; truthy(t158960) ? t158960 : Value((-edge7_68317)); }) : Value(((truthy(get(o_68314, NM(2994), SITE(98130))) ? (num(lane3_68315) - num(get(q2_68316, NM(302), SITE(98128)))) : Jmin((-1.0), (num(lane3_68315) - num(get(q2_68316, NM(302), SITE(98129)))))) - edge7_68317)));
}
// key_ 55907
Value w10730(const Call& c) { (void)c;     Value l_68856 = restArgs(c, 0); 
return ({ const Value t160892 = ({ const Value t160890 = l_68856; ({ const Value t160891[] = {Value(function(w10731, "", 1, {}, 2))}; invoke(t160890, NM(16), SITE(100561), t160891, uint32_t(1)); }); }); invoke(t160892, NM(17), SITE(100562), nullptr, uint32_t(0)); });
}
// function 56285
Value w10809(const Call& c) { (void)c;     Value q2_69166 = c[0]; 
return ({ const Value t161488 = get(q2_69166, NM(1683), SITE(100876)); truthy(t161488) ? t161488 : Value(0.0); });
}
// steady 56764
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value t_69592 = c[0]; 
return made(SHAPE(1735), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t162217[] = {Value((num(t_69592) * 3.0))}; call(G.sin3_1842, undefined, t162217, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// rgb6 57689
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69609 = c[0]; 
Value q2_69610 = ({ const Value t162242 = G.RGB_1875; ({ const Value t162243[] = {s2_69609}; invoke(t162242, NM(75), SITE(101027), t162243, uint32_t(1)); }); });
if (truthy(q2_69610)) {
return q2_69610;
}
if (truthy(({ const Value t162244 = global(NM(122), SITE(101028)); ({ const Value t162245[] = {s2_69609}; invoke(t162244, NM(785), SITE(101029), t162245, uint32_t(1)); }); }))) {
return s2_69609;
}
if (equal(element(s2_69609, 0.0), TX(1788))) {
(void)(q2_69610 = (less(lengthOf(s2_69609, SITE(101032)), Value(5.0), 0) ? ({ const Value t162246 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t162247[] = {Value(function(w10989, "", 1, {s2_69609}, 2))}; invoke(t162246, NM(16), SITE(101030), t162247, uint32_t(1)); }); }) : ({ const Value t162248 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t162249[] = {Value(function(w10990, "", 1, {s2_69609}, 2))}; invoke(t162248, NM(16), SITE(101031), t162249, uint32_t(1)); }); })));
} else {
(void)(q2_69610 = ({ const Value t162255 = ({ const Value t162253 = ({ const Value t162252 = ({ const Value t162250 = s2_69609; ({ const Value t162251[] = {regex(TX(8173), "g")}; invoke(t162250, NM(309), SITE(101033), t162251, uint32_t(1)); }); }); truthy(t162252) ? t162252 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t162254[] = {Value(0.0), Value(3.0)}; invoke(t162253, NM(74), SITE(101034), t162254, uint32_t(2)); }); }); ({ const Value t162256[] = {global(NM(305), SITE(101035))}; invoke(t162255, NM(16), SITE(101036), t162256, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1875, NM(111), SITE(101037)), Value(600.0), 1)) {
(void)({ const Value t162257 = G.RGB_1875; invoke(t162257, NM(530), SITE(101038), nullptr, uint32_t(0)); });
}
(void)({ const Value t162258 = G.RGB_1875; ({ const Value t162259[] = {s2_69609, q2_69610}; invoke(t162258, NM(76), SITE(101039), t162259, uint32_t(2)); }); });
return q2_69610;
}
// grow 59693
Value w11018(const Call& c) { (void)c;     Value l_69775 = c[0]; Value k_69776 = c[1]; Value x_69777 = c[2]; Value y_69778 = c[3]; 
return ({ const Value t162507 = l_69775; ({ const Value t162508[] = {Value(function(w11019, "", 1, {x_69777, k_69776, y_69778}, 2))}; invoke(t162507, NM(16), SITE(101150), t162508, uint32_t(1)); }); });
}
// function 60998
Value w11090(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70068 = c[0]; 
return ({ const Value t163091 = ({ const Value t163089 = get(self, NM(1555), SITE(101544)); ({ const Value t163090[] = {element(q2_70068, 0.0)}; invoke(t163089, NM(84), SITE(101545), t163090, uint32_t(1)); }); }); !truthy(t163091) ? t163091 : Value(!truthy(element(q2_70068, 2.0))); });
}
// function 62865
Value w11245(const Call& c) { (void)c;     Value g_70711 = c[0]; 
return Value(!truthy(get(g_70711, NM(1585), SITE(102841))));
}
// function 63783
Value w11330(const Call& c) { (void)c;     Value q2_71032 = c[0]; 
return Value(({ const bool t166370 = true; set(q2_71032, NM(1135), Value(t166370), SITE(104015)); t166370; }));
}
// function 64956
static Sleeper g11339(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_71054 = c.fn->held_()[0]; const Value S44_71052 = c.fn->held_()[1]; const Value p_71056 = c.fn->held_()[2]; const Value o_71055 = c.fn->held_()[3];  
while (truthy(({ const Value t166417 = ({ const bool t166416 = less(get(car3_71054, NM(7), SITE(104044)), Value(85.0), 0); !t166416 ? Value(t166416) : ({ const Value t166414 = get(get(get(S44_71052, NM(1083), SITE(104045)), NM(1516), SITE(104046)), NM(117), SITE(104047)); ({ const Value t166415[] = {get(car3_71054, NM(127), SITE(104048))}; invoke(t166414, NM(443), SITE(104049), t166415, uint32_t(1)); }); }); }); !truthy(t166417) ? t166417 : Value(!truthy(get(p_71056, NM(1135), SITE(104050)))); }))) {
{
(void)({ const Value t166420 = ({ Value t166419 = get(car3_71054, NM(7), SITE(104051)); add(t166419, ({ const Value t166418 = get(o_71055, NM(557), SITE(104052)); truthy(t166418) ? t166418 : Value(0.0); })); }); set(p_71056, NM(7), t166420, SITE(104053)); t166420; });
(void)({ const double t166421 = (num(get(car3_71054, NM(493), SITE(104054))) - 0.1); set(p_71056, NM(493), Value(t166421), SITE(104055)); t166421; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t166422 = true; set(p_71056, NM(1135), Value(t166422), SITE(104056)); t166422; });
co_return undefined;
}
Value w11339(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11339(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68551
static Sleeper g11438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71332 = c[0]; 
Value a2_71333 = ({ const Value t168250 = S44_71332; ({ const Value t168251[] = {TX(1441), ({ const Value t168252 = S44_71332; ({ const Value t168253[] = {TX(13), TX(9)}; invoke(t168252, NM(1128), SITE(105361), t168253, uint32_t(2)); }); })}; invoke(t168250, NM(1129), SITE(105362), t168251, uint32_t(2)); }); });
(void)({ const Value t168254 = TX(963); set(a2_71333, NM(84), t168254, SITE(105363)); t168254; });
(void)(co_await Each{({ const Value t168255 = a2_71333; ({ const Value t168256[] = {Value((num(get(S44_71332, NM(7), SITE(105364))) - 1.0)), get(S44_71332, NM(493), SITE(105365))}; invoke(t168255, NM(1127), SITE(105366), t168256, uint32_t(2)); }); })});
Value t_71334 = ({ const Value t168257 = S44_71332; ({ const Value t168258[] = {TX(11934), add(get(S44_71332, NM(7), SITE(105367)), Value(0.4)), get(S44_71332, NM(493), SITE(105368))}; invoke(t168257, NM(411), SITE(105369), t168258, uint32_t(3)); }); });
(void)({ const Value t168259 = ({ 0.0; undefined; }); set(a2_71333, NM(84), t168259, SITE(105370)); t168259; });
{ double i_71335 = 0.0;
for (; (i_71335 < 4.0); (i_71335 = (i_71335 + 1.0))) {
{
(void)(co_await Each{({ const Value t168261 = a2_71333; ({ const Value t168262[] = {TX(1568), ({ const Value t168263 = S44_71332; ({ const Value t168264[] = {Value(4.0), Value(7.0)}; invoke(t168263, NM(126), SITE(105371), t168264, uint32_t(2)); }); }), made(SHAPE(298), {TX(1579), Value(1.0)})}; invoke(t168261, NM(1131), SITE(105372), t168262, uint32_t(3)); }); })});
(void)({ const Value t168265 = S44_71332; ({ const Value t168266[] = {({ const Value t168267 = S44_71332; ({ const Value t168268[] = {TX(4247), TX(2289), TX(3139), TX(1662)}; invoke(t168267, NM(1128), SITE(105373), t168268, uint32_t(4)); }); }), Value((-20.0)), a2_71333}; invoke(t168265, NM(1113), SITE(105374), t168266, uint32_t(3)); }); });
if (truthy(({ const Value t168269 = S44_71332; ({ const Value t168270[] = {Value(0.3)}; invoke(t168269, NM(124), SITE(105375), t168270, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168271 = a2_71333; ({ const Value t168272[] = {TX(1129), Value(2.5)}; invoke(t168271, NM(1131), SITE(105376), t168272, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t168273 = a2_71333; ({ const Value t168274[] = {TX(1234), Value(1.4)}; invoke(t168273, NM(1131), SITE(105377), t168274, uint32_t(2)); }); })});
(void)({ const bool t168275 = true; set(t_71334, NM(1135), Value(t168275), SITE(105378)); t168275; });
(void)({ const Value t168276 = TX(11934); set(a2_71333, NM(84), t168276, SITE(105379)); t168276; });
(void)({ const Value t168277 = TX(1375); set(a2_71333, NM(723), t168277, SITE(105380)); t168277; });
(void)(co_await Each{({ const Value t168278 = a2_71333; invoke(t168278, NM(143), SITE(105381), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68663
Value w11448(const Call& c) { (void)c;   const Value S44_71357 = c.fn->held_()[0];  Value a2_71362 = c[0]; Value i_71363 = c[1]; 
return ({ const Value t168508 = a2_71362; ({ const Value t168509[] = {Value(({ double t168510 = (num(get(S44_71357, NM(7), SITE(105539))) - 1.6); (t168510 + (num(i_71363) * 0.75)); })), ({ Value t168511 = get(S44_71357, NM(493), SITE(105540)); add(t168511, Value((0.05 * double(i32(num(i_71363)) & i32(1.0))))); })}; invoke(t168508, NM(1127), SITE(105541), t168509, uint32_t(2)); }); });
}
// inside 70387
Value w11603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71877 = c[0]; Value z_71878 = c[1]; 
Value P15_71879 = get(get(self, NM(1136), SITE(107076)), NM(103), SITE(107077));
return ({ const Value t170167 = ({ const Value t170165 = get(get(self, NM(1516), SITE(107078)), NM(117), SITE(107079)); ({ const Value t170166[] = {Value(function(w11604, "", 1, {x_71877, P15_71879, z_71878}, 2))}; invoke(t170165, NM(208), SITE(107080), t170166, uint32_t(1)); }); }); truthy(t170167) ? t170167 : null; });
}
// function 72277
Value w11751(const Call& c) { (void)c;   const Value q2_72771 = c.fn->held_()[0]; const Value a2_72776 = c.fn->held_()[1]; const Value b_72777 = c.fn->held_()[2]; const Value K2_72755 = c.fn->held_()[3]; const double T6_72782 = num(c.fn->held_()[4]);  Value x_72785 = c[0]; Value y_72786 = c[1]; 
return Value(({ double t172087 = f11750(x_72785, q2_72771, a2_72776, b_72777, K2_72755, T6_72782); (t172087 - f11750(y_72786, q2_72771, a2_72776, b_72777, K2_72755, T6_72782)); }));
}
// ENGINES 72567
Value w11776(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_2421;
}
// INK 72569
Value w11778(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_2401;
}
// function 72890
Value w11853(const Call& c) { (void)c;   const Value x_72927 = c.fn->held_()[0]; const Value out10_72930 = c.fn->held_()[1]; const Value foot8_72928 = c.fn->held_()[2]; const Value up6_72929 = c.fn->held_()[3]; const double R6_72931 = num(c.fn->held_()[4]);  Value q2_72932 = c[0]; 
return listed({add(x_72927, Value(((num(element(q2_72932, 0.0)) - num(x_72927)) * num(out10_72930)))), add(foot8_72928, Value(((num(element(q2_72932, 1.0)) - num(foot8_72928)) * num(up6_72929)))), Value((num(element(q2_72932, 2.0)) * num(out10_72930))), Value((num(element(q2_72932, 3.0)) * R6_72931))});
}
// function 74855
Value w11952(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_73718 = c[0]; Value s2_73719 = c[1]; Value t_73720 = c[2]; 
return ({ const Value t173806 = self; ({ const Value t173807[] = {o_73718, s2_73719, t_73720}; invoke(t173806, NM(756), SITE(109406), t173807, uint32_t(3)); }); });
}
// fly 75661
Value w12021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74040 = c[0]; Value e_74041 = c[1]; 
Value R6_74042 = ({ Value t174922 = G.RATES2_2381; element(t174922, get(e_74041, NM(152), SITE(110418))); }); const Value t174923 = K2_74040; needObject(t174923); Value c2_74043 = get(t174923, NM(186), SITE(110419)); double m3_74044 = ({ Value t174925 = get(K2_74040, NM(116), SITE(110420)); (num(t174925) / num(({ Value t174924 = get(e_74041, NM(493), SITE(110421)); add(t174924, get(K2_74040, NM(587), SITE(110422))); }))); }); Value t_74045 = get(e_74041, NM(174), SITE(110423)); Value x_74046 = ({ const Value t174926 = K2_74040; ({ const Value t174927[] = {get(e_74041, NM(477), SITE(110424)), get(e_74041, NM(493), SITE(110425))}; invoke(t174926, NM(592), SITE(110426), t174927, uint32_t(2)); }); }); double hop2_74047 = (truthy(get(R6_74042, NM(1038), SITE(110432))) ? ({ double t174929 = std::fabs(std::sin(num(({ double t174928 = (num(t_74045) * 2.6); add(Value(t174928), get(e_74041, NM(80), SITE(110427))); })))); (t174929 * num(get(R6_74042, NM(1038), SITE(110428)))); }) : ({ double t174933 = ({ Value t174931 = get(e_74041, NM(140), SITE(110429)); (num(t174931) * (0.8 + (0.35 * num(({ const Value t174930[] = {get(e_74041, NM(80), SITE(110430)), Value(5.0), Value((num(t_74045) * 0.5))}; call(G.noise_269, undefined, t174930, uint32_t(3)); }))))); }); (t174933 + (0.5 * std::sin(num(({ double t174932 = (num(t_74045) * 1.4); add(Value(t174932), get(e_74041, NM(80), SITE(110431))); }))))); }));
if ((less(x_74046, Value((num(get(get(K2_74040, NM(476), SITE(110433)), NM(7), SITE(110434))) - (6.0 * m3_74044))), 0) || less(x_74046, add(get(K2_74040, NM(595), SITE(110435)), Value((6.0 * m3_74044))), 1))) {
return undefined;
}
Value y_74048 = ({ const Value t174934 = K2_74040; ({ const Value t174935[] = {add(({ const Value t174936 = self; ({ const Value t174937[] = {K2_74040, get(e_74041, NM(477), SITE(110436)), get(e_74041, NM(493), SITE(110437))}; invoke(t174936, NM(640), SITE(110438), t174937, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_74047))), get(e_74041, NM(493), SITE(110439))}; invoke(t174934, NM(593), SITE(110440), t174935, uint32_t(2)); }); }); Value P15_74049 = Value(function(w12022, "P15", 1, {K2_74040, e_74041, self}, 2)); Value ink2_74050 = get(K2_74040, NM(190), SITE(110441));
if (equal(get(e_74041, NM(152), SITE(110442)), TX(999))) {
{
(void)({ const Value t174939 = ({ const Value t174938[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_74049, undefined, t174938, uint32_t(1)); }); set(c2_74043, NM(289), t174939, SITE(110443)); t174939; });
(void)({ const double t174940 = 1.5; set(c2_74043, NM(290), Value(t174940), SITE(110444)); t174940; });
(void)({ const Value t174941 = c2_74043; invoke(t174941, NM(119), SITE(110445), nullptr, uint32_t(0)); });
(void)({ const Value t174942 = K2_74040; ({ const Value t174943[] = {c2_74043, x_74046, y_74048, Value(Jmax(4.0, (0.7 * m3_74044))), Value((num(t_74045) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_74045) * 3.0)))), Value(1.0)}; invoke(t174942, NM(1604), SITE(110446), t174943, uint32_t(8)); }); });
(void)({ const Value t174944 = c2_74043; invoke(t174944, NM(291), SITE(110447), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_74041, NM(152), SITE(110448)), TX(906))) {
{
(void)({ const Value t174945 = c2_74043; invoke(t174945, NM(35), SITE(110449), nullptr, uint32_t(0)); });
(void)({ const Value t174946 = c2_74043; ({ const Value t174947[] = {x_74046, y_74048}; invoke(t174946, NM(187), SITE(110450), t174947, uint32_t(2)); }); });
(void)({ const Value t174948 = c2_74043; ({ const Value t174949[] = {Value(({ double t174951 = (0.22 * std::sin(num(({ double t174950 = (num(t_74045) * 0.7); add(Value(t174950), get(e_74041, NM(80), SITE(110451))); })))); (t174951 + (0.1 * std::sin((num(t_74045) * 1.9)))); }))}; invoke(t174948, NM(279), SITE(110452), t174949, uint32_t(1)); }); });
(void)({ const Value t174952 = K2_74040; ({ const Value t174953[] = {c2_74043, TX(906), Value(0.0), Value((1.0 * m3_74044)), Value(m3_74044), made(SHAPE(1859), {Value((-num(get(e_74041, NM(169), SITE(110453))))), Value((std::sin((num(t_74045) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_74045) * 7.5))))), ({ const Value t174954[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_74049, undefined, t174954, uint32_t(1)); }), ({ const Value t174955[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_74049, undefined, t174955, uint32_t(1)); }), ({ const Value t174956[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_74049, undefined, t174956, uint32_t(1)); }), ({ const Value t174957[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_74049, undefined, t174957, uint32_t(1)); }), ({ const Value t174958[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_74049, undefined, t174958, uint32_t(1)); }), ink2_74050, Value((num(t_74045) * 1.6)), Value(0.8)})}; invoke(t174952, NM(1605), SITE(110454), t174953, uint32_t(6)); }); });
(void)({ const Value t174959 = c2_74043; invoke(t174959, NM(40), SITE(110455), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t174960 = c2_74043; invoke(t174960, NM(35), SITE(110456), nullptr, uint32_t(0)); });
(void)({ const Value t174961 = c2_74043; ({ const Value t174962[] = {x_74046, y_74048}; invoke(t174961, NM(187), SITE(110457), t174962, uint32_t(2)); }); });
{
Value b_74052 = ({ const Value t174964 = ({ Value t174963 = G.BIG3_2382; element(t174963, get(e_74041, NM(152), SITE(110458))); }); truthy(t174964) ? t174964 : Value(1.0); }); double M7_74053 = (m3_74044 * num(b_74052));
(void)({ const Value t174965 = c2_74043; ({ const Value t174966[] = {Value(M7_74053), Value((-M7_74053))}; invoke(t174965, NM(188), SITE(110459), t174966, uint32_t(2)); }); });
(void)({ const double t174967 = (Jmin(1.0, (M7_74053 / 22.0)) / M7_74053); set(c2_74043, NM(290), Value(t174967), SITE(110460)); t174967; });
}
(void)({ const Value t174969 = ({ const Value t174968 = TX(225); set(c2_74043, NM(325), t174968, SITE(110461)); t174968; }); set(c2_74043, NM(303), t174969, SITE(110462)); t174969; });
(void)({ const Value t174970 = ink2_74050; set(c2_74043, NM(289), t174970, SITE(110463)); t174970; });
(void)({ const Value t174971 = self; const Value t174972 = element(t174971, get(e_74041, NM(152), SITE(110464))); ({ const Value t174973[] = {K2_74040, e_74041, c2_74043, P15_74049, t_74045, Value(m3_74044)}; call(t174972, t174971, t174973, uint32_t(6)); }); });
(void)({ const Value t174974 = c2_74043; invoke(t174974, NM(40), SITE(110465), nullptr, uint32_t(0)); });
if (truthy(({ const Value t174975 = get(R6_74042, NM(2971), SITE(110466)); !truthy(t174975) ? t174975 : Value(less(get(e_74041, NM(493), SITE(110467)), Value(37.0), 1)); }))) {
(void)({ const Value t174976 = K2_74040; ({ const Value t174977[] = {Value(({ Value t174980 = get(e_74041, NM(477), SITE(110468)); (num(t174980) - ({ double t174979 = Jsign(num(({ const Value t174978 = get(e_74041, NM(3209), SITE(110469)); truthy(t174978) ? t174978 : Value(1.0); }))); (t174979 * (2.2 + (0.7 * std::sin((num(t_74045) * 0.8))))); })); })), get(e_74041, NM(493), SITE(110470)), ({ Obj* t174981 = object(5); copyInto(t174981, ({ const Value t174982 = K2_74040; ({ const Value t174983[] = {get(e_74041, NM(80), SITE(110471))}; invoke(t174982, NM(631), SITE(110472), t174983, uint32_t(1)); }); })); t174981->put(NM(496), Value((num(t_74045) * 9.5))); t174981->put(NM(617), Value(true)); t174981->put(NM(370), Value(Jsign(num(({ const Value t174984 = get(e_74041, NM(3209), SITE(110473)); truthy(t174984) ? t174984 : Value(1.0); }))))); t174981->put(NM(214), Value(true)); Value{t174981}; })}; invoke(t174976, NM(505), SITE(110474), t174977, uint32_t(3)); }); });
}
return undefined;
}
// beat 76328
Value w12068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74279 = c[0]; Value t175932 = c[1]; if (t175932.undef()) t175932 = Value(0.0); Value id_74280 = t175932; 
Value r4_74281 = get(here3_74279, NM(489), SITE(111149));
(void)({ const Value t175934 = self; Value t175933 = get(t175934, NM(1912), SITE(111150)); if (t175933.none()) { t175933 = Value(0.0); set(t175934, NM(1912), t175933, SITE(111151)); } t175933; });
return ({ double t175938 = ({ Value t175936 = get(self, NM(1912), SITE(111152)); (num(t175936) * (0.9 + (0.2 * num(({ const Value t175935[] = {id_74280, Value(72.0)}; call(G.hash_268, undefined, t175935, uint32_t(2)); }))))); }); add(Value(t175938), ({ const Value t175937[] = {id_74280, Value(73.0)}; call(G.hash_268, undefined, t175937, uint32_t(2)); })); });
}
// litter 77431
Value w12153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75273 = c[0]; Value A3_75274 = c[1]; 
const Value t177742 = K2_75273; needObject(t177742); Value c2_75275 = get(t177742, NM(186), SITE(112707)); Value css12_75276 = get(t177742, NM(555), SITE(112708)); Value L5_75277 = get(t177742, NM(207), SITE(112709)); Value here3_75278 = get(t177742, NM(501), SITE(112710)); Value f3_75279 = get(t177742, NM(116), SITE(112711)); Value dz_75280 = get(t177742, NM(587), SITE(112712)); Value PX_75281 = get(t177742, NM(592), SITE(112713)); Value PY_75282 = get(t177742, NM(593), SITE(112714)); Value world_75283 = get(t177742, NM(500), SITE(112715)); Value box11_75284 = get(t177742, NM(476), SITE(112716)); Value time_75285 = get(t177742, NM(502), SITE(112717)); Value W9_75286 = get(self, NM(997), SITE(112718));
if (!truthy(get(W9_75286, NM(3197), SITE(112719)))) {
return undefined;
}
Value l_75287 = f2025(K2_75273, W9_75286, get(K2_75273, NM(103), SITE(112720))); double down5_75288 = std::cos(num(get(W9_75286, NM(123), SITE(112721))));
double e_75289 = 0.0;
for (Walk t177743(l_75287); t177743.next();) { Value q2_75290 = t177743.now();
{
(e_75289 = (e_75289 + 1.0));
double N8_75291 = Jmax(1.0, Jround(({ double t177744 = (num(get(q2_75290, NM(126), SITE(112722))) * 0.17); (t177744 * num(get(self, NM(802), SITE(112723)))); })));
{ double k_75292 = 0.0;
for (; ({ double t177746 = k_75292; less(Value(t177746), lengthOf(get(q2_75290, NM(1388), SITE(112724)), SITE(112725)), 0); }); (k_75292 = (k_75292 + 1.0))) {
{
(void)({ const Value t177747 = c2_75275; invoke(t177747, NM(119), SITE(112726), nullptr, uint32_t(0)); });
{ Value i_75293 = Value(k_75292);
for (; less(i_75293, Value(N8_75291), 0); (void)(i_75293 = ({ Value t177748 = i_75293; add(t177748, lengthOf(get(q2_75290, NM(1388), SITE(112727)), SITE(112728))); }))) {
{
Value id_75294 = ({ Value t177750 = i_75293; add(t177750, Value((100.0 * e_75289))); }); double z_75295 = (18.0 + (44.0 * num(({ const Value t177751[] = {Value(51.0), id_75294}; call(G.hash_268, undefined, t177751, uint32_t(2)); })))); double m3_75296 = (num(f3_75279) / num(add(Value(z_75295), dz_75280))); double G22_75297 = (((num(get(box11_75284, NM(4), SITE(112729))) * (z_75295 + 26.0)) / num(f3_75279)) + 8.0); double X0_75298 = (num(({ Value t177754 = get(K2_75273, NM(103), SITE(112730)); add(t177754, Value((({ Value t177753 = get(box11_75284, NM(7), SITE(112731)); (num(t177753) - num(({ const Value t177752[] = {get(K2_75273, NM(103), SITE(112732)), Value(1.0)}; call(PX_75281, undefined, t177752, uint32_t(2)); }))); }) / m3_75296))); })) - 4.0); Value die2_75299 = ({ const Value t177755[] = {Value(53.0), id_75294}; call(G.hash_268, undefined, t177755, uint32_t(2)); }); const Value t177759 = listOf(({ const Value t177756[] = {({ const Value t177757[] = {Value(52.0), id_75294}; call(G.hash_268, undefined, t177757, uint32_t(2)); }), Value(G22_75297), Value((({ Value t177758 = get(self, NM(1300), SITE(112733)); (num(t177758) * (0.7 + (0.3 * num(die2_75299)))); }) + X0_75298))}; call(G.pass_2386, undefined, t177756, uint32_t(3)); })); Value d_75300 = element(t177759, 0.0); Value j_75301 = element(t177759, 1.0); Value X_75302 = add(Value(X0_75298), d_75300);
if (((z_75295 > 27.4) && (z_75295 < 36.6))) {
continue;
}
Value come_75303 = Value(1.0); double up6_75304 = 0.0;
Value r4_75305 = ({ const Value t177760[] = {Value(55.0), id_75294, j_75301}; call(G.hash_268, undefined, t177760, uint32_t(3)); });
if (truthy(get(q2_75290, NM(780), SITE(112734)))) {
{
Value u_75312 = ({ const Value t177761[] = {Value(({ double t177763 = ({ double t177762 = (num(time_75285) * 0.045); (t177762 * (0.7 + (0.6 * num(die2_75299)))); }); (t177763 + (num(die2_75299) * 7.0)); }))}; call(G.frac2_2387, undefined, t177761, uint32_t(1)); });
if (less(u_75312, get(q2_75290, NM(87), SITE(112735)), 1)) {
continue;
}
double v_75313 = (num(u_75312) / num(get(q2_75290, NM(87), SITE(112736))));
(void)(come_75303 = Value(({ Value t177766 = ({ const Value t177764[] = {Value(v_75313), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t177764, uint32_t(3)); }); (num(t177766) * (1.0 - num(({ const Value t177765[] = {Value(v_75313), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t177765, uint32_t(3)); })))); })));
(void)(up6_75304 = ({ double t177768 = ({ Value t177767 = get(q2_75290, NM(227), SITE(112737)); (num(t177767) * (0.35 + (0.65 * num(r4_75305)))); }); (t177768 - ((equal(get(q2_75290, NM(83), SITE(112738)), TX(1822)) ? 0.3 : (0.8 * 4.9)) * v_75313)); }));
if ((up6_75304 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_75303 = ({ const Value t177769[] = {({ Value t177772 = ({ const Value t177770 = W9_75286; ({ const Value t177771[] = {Value(((-(num(X_75302) - num(get(K2_75273, NM(103), SITE(112739))))) * down5_75288))}; invoke(t177770, NM(3197), SITE(112740), t177771, uint32_t(1)); }); }); add(t177772, Value((0.3 * (num(die2_75299) - 0.5)))); }), get(q2_75290, NM(319), SITE(112741)), get(q2_75290, NM(320), SITE(112742))}; call(G.ease_267, undefined, t177769, uint32_t(3)); }));
if (less(come_75303, Value(0.05), 0)) {
continue;
}
(void)(up6_75304 = (0.05 + ({ double t177775 = ({ double t177774 = ((num(get(q2_75290, NM(227), SITE(112743))) * num(r4_75305)) * num(r4_75305)); (t177774 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t177773 = (num(time_75285) * num(add(Value(1.1), die2_75299))); add(Value(t177773), i_75293); }))))))); }); (t177775 * (0.4 + (0.6 * num(come_75303)))); })));
}
}
Value x_75306 = ({ const Value t177776[] = {X_75302, Value(z_75295)}; call(PX_75281, undefined, t177776, uint32_t(2)); }); Value y_75307 = ({ const Value t177777[] = {({ Value t177780 = ({ const Value t177778 = world_75283; ({ const Value t177779[] = {X_75302}; invoke(t177778, NM(42), SITE(112744), t177779, uint32_t(1)); }); }); add(t177780, Value(up6_75304)); }), Value(z_75295)}; call(PY_75282, undefined, t177777, uint32_t(2)); }); double a2_75308 = ({ double t177781 = Jmax(0.7, ((num(get(q2_75290, NM(111), SITE(112745))) * 3.2) * m3_75296)); (t177781 * num(come_75303)); });
if (!equal(get(q2_75290, NM(83), SITE(112746)), TX(28))) {
{
if (less(get(q2_75290, NM(111), SITE(112747)), Value(0.012), 0)) {
{
double t_75314 = Jmin(14.0, ((std::fabs((num(get(here3_75278, NM(578), SITE(112748))) - 0.0)) * 0.02) * m3_75296));
(void)({ const Value t177782 = c2_75275; ({ const Value t177783[] = {Value((num(x_75306) - t_75314)), Value((num(y_75307) - (0.5 * a2_75308))), Value((2.0 * t_75314)), Value(a2_75308)}; invoke(t177782, NM(120), SITE(112749), t177783, uint32_t(4)); }); });
}
} else {
(void)({ const Value t177784 = c2_75275; ({ const Value t177785[] = {Value((num(x_75306) - (a2_75308 * 0.5))), Value((num(y_75307) - (a2_75308 * 0.5))), Value(a2_75308), Value(a2_75308)}; invoke(t177784, NM(120), SITE(112750), t177785, uint32_t(4)); }); });
}
continue;
}
}
double o_75309 = ({ double t177787 = (num(time_75285) * (3.0 + (5.0 * num(({ const Value t177786[] = {Value(56.0), id_75294}; call(G.hash_268, undefined, t177786, uint32_t(2)); }))))); (t177787 + (num(i_75293) * 1.7)); }); double C7_75310 = (std::cos(o_75309) * a2_75308); double B14_75311 = (std::sin((o_75309 * 1.3)) * a2_75308);
(void)({ const Value t177788 = c2_75275; ({ const Value t177789[] = {Value((num(x_75306) - C7_75310)), Value((num(y_75307) - B14_75311))}; invoke(t177788, NM(326), SITE(112751), t177789, uint32_t(2)); }); });
(void)({ const Value t177790 = c2_75275; ({ const Value t177791[] = {add(x_75306, Value((B14_75311 * 0.4))), Value((num(y_75307) - (C7_75310 * 0.4)))}; invoke(t177790, NM(276), SITE(112752), t177791, uint32_t(2)); }); });
(void)({ const Value t177792 = c2_75275; ({ const Value t177793[] = {add(x_75306, Value(C7_75310)), add(y_75307, Value(B14_75311))}; invoke(t177792, NM(276), SITE(112753), t177793, uint32_t(2)); }); });
(void)({ const Value t177794 = c2_75275; ({ const Value t177795[] = {Value((num(x_75306) - (B14_75311 * 0.4))), add(y_75307, Value((C7_75310 * 0.4)))}; invoke(t177794, NM(276), SITE(112754), t177795, uint32_t(2)); }); });
(void)({ const Value t177796 = c2_75275; invoke(t177796, NM(277), SITE(112755), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t177801 = ({ const Value t177797[] = {({ const Value t177798 = L5_75277; ({ const Value t177799[] = {({ Value t177800 = get(q2_75290, NM(1388), SITE(112756)); element(t177800, k_75292); })}; invoke(t177798, NM(193), SITE(112757), t177799, uint32_t(1)); }); }), Value((equal(get(q2_75290, NM(83), SITE(112758)), TX(1821)) ? 0.45 : 0.9))}; call(css12_75276, undefined, t177797, uint32_t(2)); }); set(c2_75275, NM(27), t177801, SITE(112759)); t177801; });
(void)({ const Value t177802 = c2_75275; invoke(t177802, NM(204), SITE(112760), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// key 78567
Value w12292(const Call& c) { (void)c;     Value s2_75776 = c[0]; 
return ({ const Value t178992 = listed({TX(3653), Value(Jround(num(get(s2_75776, NM(488), SITE(113450)))))}); invoke(t178992, NM(17), SITE(113451), nullptr, uint32_t(0)); });
}
// clear 80925
Value w12438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t180306(get(self, NM(302), SITE(114239))); t180306.next();) { const Value t180307 = listOf(t180306.now()); Value k_76474 = element(t180307, 0.0); Value e_76475 = element(t180307, 1.0);
(void)({ const Value t180308 = self; ({ const Value t180309[] = {k_76474, e_76475}; invoke(t180308, NM(1122), SITE(114240), t180309, uint32_t(2)); }); });
}
return undefined;
}
// tan 81499
Value w12470(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_76719 = c.fn->held_()[0]; const Value H7_76725 = c.fn->held_()[1];  Value q2_76728 = c[0]; 
return Value(((num(({ const Value t180933 = self; ({ const Value t180934[] = {get(i_76719, NM(103), SITE(114685)), q2_76728}; invoke(t180933, NM(81), SITE(114686), t180934, uint32_t(2)); }); })) - num(H7_76725)) / num(q2_76728)));
}
// wake3 86795
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77017 = c[0]; Value P15_77018 = c[1]; Value a2_77019 = c[2]; Value len3_77020 = c[3]; 
return ({ const Value t181436 = P15_77018; ({ const Value t181437[] = {listed({listed({listed({a2_77019, Value(0.1)}), listed({Value((num(a2_77019) - num(len3_77020))), Value((-0.2))})}), listed({listed({Value((num(a2_77019) - (num(len3_77020) * 0.1))), Value((-0.35))}), listed({Value((num(a2_77019) - (num(len3_77020) * 0.8))), Value((-0.6))})})}), ({ const Value t181438 = K2_77017; ({ const Value t181439[] = {({ const Value t181440 = K2_77017; ({ const Value t181441[] = {get(get(K2_77017, NM(207), SITE(114955)), NM(49), SITE(114956)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_77017, NM(207), SITE(114957)), NM(576), SITE(114958)))))}; invoke(t181440, NM(556), SITE(114959), t181441, uint32_t(3)); }); }), Value(0.4)}; invoke(t181438, NM(555), SITE(114960), t181439, uint32_t(2)); }); }), Value(0.9)}; invoke(t181436, NM(210), SITE(114961), t181437, uint32_t(3)); }); });
}
// function 86823
Value w12528(const Call& c) { (void)c;   const Value h4_77047 = c.fn->held_()[0]; const Value a2_77045 = c.fn->held_()[1]; const double lean6_77049 = num(c.fn->held_()[2]); const Value b_77046 = c.fn->held_()[3];  Value __77055 = c[0]; Value e_77056 = c[1]; 
double u_77057 = ({ Value t181508 = add(e_77056, Value(0.6)); (num(t181508) / (num(h4_77047) * 2.2)); }); Value x_77058 = add(a2_77045, Value((lean6_77049 * u_77057))); double w_77059 = (0.24 - (0.08 * u_77057));
return listed({listed({Value((num(x_77058) - w_77059)), add(add(b_77046, Value((num(h4_77047) * u_77057))), Value(0.05))}), listed({x_77058, Value((num(add(b_77046, Value((num(h4_77047) * u_77057)))) - 0.05))}), listed({add(x_77058, Value(w_77059)), add(add(b_77046, Value((num(h4_77047) * u_77057))), Value(0.05))})});
}
// function 87244
Value w12561(const Call& c) { (void)c;     const Value t182353 = listOf(c[0]); Value x_77344 = element(t182353, 0.0); Value y_77345 = element(t182353, 1.0); 
return listed({x_77344, y_77345});
}
// at19 87461
Value f12575(double u_77482, Value i_77468, double z1_77475, Value K2_77467, Value s0_77474, double dir_77470) { 
double z_77483 = ({ Value t182782 = get(i_77468, NM(493), SITE(115749)); (num(t182782) * Jpow((z1_77475 / num(get(i_77468, NM(493), SITE(115750)))), u_77482)); }); double m3_77484 = ({ Value t182783 = get(K2_77467, NM(116), SITE(115751)); (num(t182783) / num(add(Value(z_77483), get(K2_77467, NM(587), SITE(115752))))); }); Value a2_77485 = add(s0_77474, Value((dir_77470 * (13.0 + (0.42 * (z_77483 - num(get(i_77468, NM(493), SITE(115753)))))))));
return made(SHAPE(1891), {Value(m3_77484), ({ const Value t182784 = K2_77467; ({ const Value t182785[] = {a2_77485, Value(z_77483)}; invoke(t182784, NM(592), SITE(115754), t182785, uint32_t(2)); }); }), ({ const Value t182786 = K2_77467; ({ const Value t182787[] = {({ const Value t182788 = get(K2_77467, NM(104), SITE(115755)); ({ const Value t182789[] = {a2_77485, Value(z_77483)}; invoke(t182788, NM(81), SITE(115756), t182789, uint32_t(2)); }); }), Value(z_77483)}; invoke(t182786, NM(593), SITE(115757), t182787, uint32_t(2)); }); })});
}
// lake2 88043
Value w12648(const Call& c) { (void)c;     Value V5_77817 = c[0]; Value low9_77818 = c[1]; Value more8_77819 = c[2]; Value soft9_77820 = c[3]; 
return Value(function(w12649, "", 6, {V5_77817, soft9_77820, low9_77818, more8_77819}, 2));
}
// table4 88688
Value w12727(const Call& c) { (void)c;     Value P15_78110 = c[0]; Value a2_78111 = c[1]; Value t184084 = c[2]; if (t184084.undef()) t184084 = Value(1.8); Value w_78112 = t184084; 
(void)({ const Value t184085 = P15_78110; ({ const Value t184086[] = {a2_78111, Value(0.7), w_78112, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t184085, NM(476), SITE(116606), t184086, uint32_t(5)); }); });
(void)({ const Value t184087 = P15_78110; ({ const Value t184088[] = {listed({listed({listed({add(a2_78111, Value(0.2)), Value(0.0)}), listed({add(a2_78111, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_78111, w_78112)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_78111, w_78112)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_78111) - 0.3)), Value(0.42)}), listed({add(a2_78111, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_78111, w_78112)) - 0.2)), Value(0.42)}), listed({add(add(a2_78111, w_78112), Value(0.3)), Value(0.42)})})}), get(P15_78110, NM(190), SITE(116607)), Value(Jmax(1.0, (0.06 * num(get(P15_78110, NM(302), SITE(116608))))))}; invoke(t184087, NM(210), SITE(116609), t184088, uint32_t(3)); }); });
return undefined;
}
// cypress 89436
Value w12793(const Call& c) { (void)c;     Value set8_78430 = c[0]; Value h4_78431 = c[1]; Value S44_78432 = c[2]; 
return ({ const Value t184765[] = {Value(4.0), Value(function(w12794, "", 1, {h4_78431}, 2))}; call(set8_78430, undefined, t184765, uint32_t(2)); });
}
// neonText 89666
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78555 = c[0]; Value P15_78556 = c[1]; Value t_78557 = c[2]; Value a2_78558 = c[3]; Value b_78559 = c[4]; Value h4_78560 = c[5]; Value col_78561 = c[6]; Value t185077 = c[7]; if (t185077.undef()) t185077 = Value(1.0); Value on14_78562 = t185077; Value t185078 = c[8]; if (t185078.undef()) t185078 = TX(11); Value al_78563 = t185078; 
double n3_78564 = (num(get(get(K2_78555, NM(207), SITE(117192)), NM(65), SITE(117193))) * num(on14_78562)); const Value t185079 = K2_78555; needObject(t185079); Value c2_78565 = get(t185079, NM(186), SITE(117194));
if (((num(h4_78560) * num(get(P15_78556, NM(302), SITE(117195)))) < 3.4)) {
return undefined;
}
(void)({ const Value t185082 = ({ const Value t185080 = K2_78555; ({ const Value t185081[] = {Value((num(h4_78560) * num(get(P15_78556, NM(302), SITE(117196))))), Value(700.0)}; invoke(t185080, NM(586), SITE(117197), t185081, uint32_t(2)); }); }); set(c2_78565, NM(26), t185082, SITE(117198)); t185082; });
(void)({ const Value t185083 = al_78563; set(c2_78565, NM(31), t185083, SITE(117199)); t185083; });
Value q2_78566 = ({ const Value t185084[] = {Value(n3_78564), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185084, uint32_t(3)); });
if ((n3_78564 > 0.02)) {
{
(void)({ const Value t185087 = ({ const Value t185085 = K2_78555; ({ const Value t185086[] = {col_78561, Value((0.3 * n3_78564))}; invoke(t185085, NM(555), SITE(117200), t185086, uint32_t(2)); }); }); set(c2_78565, NM(289), t185087, SITE(117201)); t185087; });
(void)({ const double t185088 = 3.0; set(c2_78565, NM(290), Value(t185088), SITE(117202)); t185088; });
(void)({ const Value t185089 = c2_78565; ({ const Value t185090[] = {t_78557, ({ const Value t185091 = P15_78556; ({ const Value t185092[] = {a2_78558}; invoke(t185091, NM(477), SITE(117203), t185092, uint32_t(1)); }); }), ({ const Value t185093 = P15_78556; ({ const Value t185094[] = {b_78559}; invoke(t185093, NM(560), SITE(117204), t185094, uint32_t(1)); }); })}; invoke(t185089, NM(1895), SITE(117205), t185090, uint32_t(3)); }); });
}
}
(void)({ const Value t185107 = ({ const Value t185095 = K2_78555; ({ const Value t185096[] = {({ const Value t185097 = K2_78555; ({ const Value t185098[] = {({ const Value t185099 = K2_78555; ({ const Value t185100[] = {({ const Value t185101 = get(K2_78555, NM(207), SITE(117206)); ({ const Value t185102[] = {({ const Value t185103 = K2_78555; ({ const Value t185104[] = {col_78561, G.WHITE11_2818, Value(0.3)}; invoke(t185103, NM(556), SITE(117207), t185104, uint32_t(3)); }); })}; invoke(t185101, NM(193), SITE(117208), t185102, uint32_t(1)); }); }), get(get(K2_78555, NM(207), SITE(117209)), NM(104), SITE(117210)), Value(0.15)}; invoke(t185099, NM(556), SITE(117211), t185100, uint32_t(3)); }); }), ({ const Value t185105 = K2_78555; ({ const Value t185106[] = {col_78561, G.WHITE11_2818, Value(0.45)}; invoke(t185105, NM(556), SITE(117212), t185106, uint32_t(3)); }); }), q2_78566}; invoke(t185097, NM(556), SITE(117213), t185098, uint32_t(3)); }); }), Value((1.0 - ((num(q2_78566) * 0.7) * (1.0 - n3_78564))))}; invoke(t185095, NM(555), SITE(117214), t185096, uint32_t(2)); }); }); set(c2_78565, NM(27), t185107, SITE(117215)); t185107; });
(void)({ const Value t185108 = c2_78565; ({ const Value t185109[] = {t_78557, ({ const Value t185110 = P15_78556; ({ const Value t185111[] = {a2_78558}; invoke(t185110, NM(477), SITE(117216), t185111, uint32_t(1)); }); }), ({ const Value t185112 = P15_78556; ({ const Value t185113[] = {b_78559}; invoke(t185112, NM(560), SITE(117217), t185113, uint32_t(1)); }); })}; invoke(t185108, NM(33), SITE(117218), t185109, uint32_t(3)); }); });
(void)({ const Value t185114 = TX(13); set(c2_78565, NM(31), t185114, SITE(117219)); t185114; });
(void)({ const double t185115 = 1.0; set(c2_78565, NM(290), Value(t185115), SITE(117220)); t185115; });
return undefined;
}
// many 89688
Value w12829(const Call& c) { (void)c;     Value l_78575 = c[0]; 
return ({ const Value t185123 = global(NM(50), SITE(117224)); ({ const Value t185124[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_78575})}; invoke(t185123, NM(55), SITE(117225), t185124, uint32_t(2)); }); });
}
// function 90326
Value w12873(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78768 = c.fn->held_()[0]; const Value i_78769 = c.fn->held_()[1];   
return ({ const Value t185503[] = {K2_78768, i_78769, Value(3.4), Value((num(get(i_78769, NM(493), SITE(117383))) - 4.5)), Value(Jmod(num(get(i_78769, NM(492), SITE(117384))), 89.0)), made(SHAPE(1926), {TX(500), TX(1074)})}; call(G.people2_2861, undefined, t185503, uint32_t(6)); });
}
// dogs 90975
Value w12939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79218 = c[0]; Value q2_79219 = c[1]; Value T6_79220 = c[2]; 
Value P15_79221 = ({ const Value t187014[] = {K2_79218, q2_79219, T6_79220}; call(G.straight2_2864, undefined, t187014, uint32_t(3)); });
Value lies3_79222 = (less(({ const Value t187018 = T6_79220; ({ const Value t187019[] = {Value(1.0)}; invoke(t187018, NM(61), SITE(118382), t187019, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t187015[] = {K2_79218, ({ const Value t187016 = T6_79220; ({ const Value t187017[] = {Value(5.0)}; invoke(t187016, NM(61), SITE(118381), t187017, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2859, undefined, t187015, uint32_t(4)); }));
(void)({ const Value t187020[] = {K2_79218, lies3_79222, Value(function(w12940, "", 0, {K2_79218, P15_79221, q2_79219, T6_79220}, 2))}; call(G.shown_2860, undefined, t187020, uint32_t(3)); });
if (less(lies3_79222, Value(0.985), 0)) {
{
double u_79223 = Jmod(num(({ double t187023 = (num(get(K2_79218, NM(502), SITE(118383))) / 30.0); add(Value(t187023), ({ const Value t187021 = T6_79220; ({ const Value t187022[] = {Value(3.0)}; invoke(t187021, NM(61), SITE(118384), t187022, uint32_t(1)); }); })); })), 2.0); double go4_79224 = (((u_79223 < 1.0) ? u_79223 : (2.0 - u_79223)) * 34.0); double dir_79225 = ((u_79223 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t187024[] = {K2_79218, Value((1.0 - num(lies3_79222))), Value(function(w12941, "", 0, {K2_79218, q2_79219, Value(go4_79224), Value(dir_79225)}, 2))}; call(G.shown_2860, undefined, t187024, uint32_t(3)); });
}
}
return undefined;
}
// aspen 91507
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79559 = c[0]; 
double lean6_79560 = ((num(({ const Value t187789[] = {s2_79559, Value(1.0)}; call(G.hash_268, undefined, t187789, uint32_t(2)); })) - 0.5) * 0.06); Value T6_79561 = ({ const Value t187790[] = {Value(0.0), Value(0.0), Value(lean6_79560), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2896, undefined, t187790, uint32_t(6)); }); Value m3_79562 = listed({T6_79561});
{ double e_79564 = 0.0;
for (; (e_79564 < 6.0); (e_79564 = (e_79564 + 1.0))) {
{
double u_79565 = (e_79564 / 5.0); double w_79566 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_79565))))));
(void)({ const Value t187792 = m3_79562; ({ const Value t187793[] = {({ const Value t187794[] = {Value(({ double t187795 = (num(s2_79559) * 7.0); (t187795 + e_79564); })), Value(((lean6_79560 * u_79565) + ((num(({ const Value t187796[] = {s2_79559, Value(e_79564), Value(2.0)}; call(G.hash_268, undefined, t187796, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_79565))), Value(w_79566), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2895, undefined, t187794, uint32_t(7)); })}; invoke(t187792, NM(2), SITE(118844), t187793, uint32_t(1)); }); });
}
} }
Value g_79563 = ({ const Value t187797[] = {m3_79562}; call(G.group6_2897, undefined, t187797, uint32_t(1)); });
(void)({ const Value t187800 = listed({({ const Value t187798[] = {Value(0.0), Value(0.0), Value((lean6_79560 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2896, undefined, t187798, uint32_t(6)); }), ({ const Value t187799[] = {Value((lean6_79560 * 0.5)), Value(0.45), Value(lean6_79560), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2896, undefined, t187799, uint32_t(6)); })}); set(g_79563, NM(53), t187800, SITE(118845)); t187800; });
return g_79563;
}
// cells2 92115
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79697 = c[0]; Value type_79698 = c[1]; Value z_79699 = c[2]; Value G22_79700 = c[3]; Value key7_79701 = c[4]; Value f3_79702 = c[5]; 
double m3_79703 = ({ Value t188031 = get(K2_79697, NM(116), SITE(118978)); (num(t188031) / num(add(z_79699, get(K2_79697, NM(587), SITE(118979))))); }); Value sd_79704 = get(get(K2_79697, NM(500), SITE(118980)), NM(492), SITE(118981)); Value xl_79705 = ({ const Value t188032 = K2_79697; ({ const Value t188033[] = {get(K2_79697, NM(103), SITE(118982)), z_79699}; invoke(t188032, NM(592), SITE(118983), t188033, uint32_t(2)); }); }); double a2_79706 = (std::floor((({ Value t188034 = get(K2_79697, NM(103), SITE(118984)); (num(t188034) - ((num(xl_79705) - num(get(get(K2_79697, NM(476), SITE(118985)), NM(7), SITE(118986)))) / m3_79703)); }) / num(G22_79700))) - 1.0); double b_79707 = std::ceil((num(({ Value t188035 = get(K2_79697, NM(103), SITE(118987)); add(t188035, Value(((num(get(K2_79697, NM(595), SITE(118988))) - num(xl_79705)) / m3_79703))); })) / num(G22_79700))); Value ink2_79708 = ({ const Value t188036 = K2_79697; ({ const Value t188037[] = {get(K2_79697, NM(49), SITE(118989)), Value(0.75)}; invoke(t188036, NM(555), SITE(118990), t188037, uint32_t(2)); }); });
{ Box* i_79709 = box(Value(a2_79706));
for (bool t188038 = false;; t188038 = true) { if (t188038) { i_79709 = box(i_79709->v); (i_79709->v = Value((num(i_79709->v) + 1.0)));
 } if (!less(i_79709->v, Value(b_79707), 2)) break;
{
double X_79710 = (num(i_79709->v) * num(G22_79700)); Value t_79711 = ({ const Value t188039[] = {K2_79697, Value(X_79710), add(Value(X_79710), G22_79700)}; call(G.homeAt_1029, undefined, t188039, uint32_t(3)); });
if (truthy(({ const bool t188045 = ((!truthy(t_79711) || !equal(({ const Value t188040[] = {K2_79697, t_79711}; call(G.typeOf_2922, undefined, t188040, uint32_t(2)); }), type_79698)) || !truthy(({ const Value t188041 = K2_79697; ({ const Value t188042[] = {Value((X_79710 + (num(G22_79700) / 2.0))), Value(((num(G22_79700) / 2.0) + 18.0))}; invoke(t188041, NM(598), SITE(118991), t188042, uint32_t(2)); }); }))); t188045 ? Value(t188045) : ({ const Value t188043 = get(K2_79697, NM(450), SITE(118992)); ({ const Value t188044[] = {Value(function(w13042, "", 1, {Value(X_79710), G22_79700}, 2))}; invoke(t188043, NM(73), SITE(118993), t188044, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_79712 = Value(function(w13043, "r4", 1, {sd_79704, key7_79701, Value(reinterpret_cast<uint64_t>(i_79709), 0)}, 2)); Value x_79713 = ({ const Value t188046 = K2_79697; ({ const Value t188047[] = {Value(X_79710), z_79699}; invoke(t188046, NM(592), SITE(118994), t188047, uint32_t(2)); }); }); Value y_79714 = add(({ const Value t188048 = K2_79697; ({ const Value t188049[] = {({ const Value t188050 = get(K2_79697, NM(500), SITE(118995)); ({ const Value t188051[] = {Value((X_79710 + (num(G22_79700) / 2.0)))}; invoke(t188050, NM(42), SITE(118996), t188051, uint32_t(1)); }); }), z_79699}; invoke(t188048, NM(593), SITE(118997), t188049, uint32_t(2)); }); }), Value(2.0));
Value on14_79715 = ({ const Value t188052[] = {K2_79697, i_79709->v}; call(G.flick2_2829, undefined, t188052, uint32_t(2)); });
(void)({ const Value t188053 = K2_79697; ({ const Value t188054[] = {glue({type_79698, on14_79715, TX(115), i_79709->v}), x_79713, y_79714, Value(m3_79703), listed({Value((-4.0)), Value(26.0), add(G22_79700, Value(5.0)), Value(2.5)}), Value(function(w13044, "", 2, {f3_79702, r4_79712, Value(reinterpret_cast<uint64_t>(i_79709), 0), Value(X_79710), on14_79715}, 2)), Value(function(w13045, "", 1, {x_79713, y_79714, Value(m3_79703), ink2_79708, r4_79712}, 2))}; invoke(t188053, NM(400), SITE(118998), t188054, uint32_t(7)); }); });
}
} }
return undefined;
}
// warm9 93162
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value e_79823 = c[0]; 
return ({ const Value t188211 = ({ const Value t188210[] = {e_79823}; call(G.dry2_2963, undefined, t188210, uint32_t(1)); }); !truthy(t188211) ? t188211 : Value(less(get(get(e_79823, NM(501), SITE(119082)), NM(490), SITE(119083)), Value(14.0), 1)); });
}
// regions6 93163
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value R6_79824 = c[0]; Value plain12_79825 = c[1]; 
const Value t188212 = R6_79824; needObject(t188212); Value basin2_79826 = get(t188212, NM(3286), SITE(119084)); Value mojave_79827 = get(t188212, NM(1808), SITE(119085)); Value town2_79828 = get(t188212, NM(487), SITE(119086)); Value interstate_79829 = get(t188212, NM(3282), SITE(119087)); Value strip6_79830 = get(t188212, NM(1266), SITE(119088)); Value suburb_79831 = get(t188212, NM(1768), SITE(119089));
return made(SHAPE(1945), {({ Obj* t188213 = object(27); copyInto(t188213, interstate_79829); t188213->put(NM(91), TX(12815)); t188213->put(NM(702), Value(640.0)); t188213->put(NM(96), Value(9000.0)); t188213->put(NM(739), Value(30.0)); t188213->put(NM(681), listed({Value(700.0), Value(1100.0)})); t188213->put(NM(740), Value(3.0)); t188213->put(NM(130), Value(4.0)); t188213->put(NM(342), Value(false)); t188213->put(NM(710), Value(12.0)); t188213->put(NM(1657), Value(3600.0)); t188213->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119090))); t188213->put(NM(640), listed({Value(170.0), Value(142.0), Value(106.0)})); t188213->put(NM(1066), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t188213->put(NM(479), Value(0.16)); t188213->put(NM(552), Value(0.3)); t188213->put(NM(1472), Value(0.0)); t188213->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.0), Value(0.12)})})); t188213->put(NM(359), Value(900.0)); t188213->put(NM(722), Value(1500.0)); t188213->put(NM(829), TX(621)); t188213->put(NM(717), listed({listed({TX(495), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t188213->put(NM(1105), Value(function(w13095, "species", 1, {}, 2))); t188213->put(NM(721), listed({listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(12817), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)}), listed({TX(12818), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12684), Value(80.0), Value(110.0), Value(1.0)})})); t188213->put(NM(756), listed({listed({TX(12009), Value(3.0)}), listed({TX(12010), Value(1.6)}), listed({TX(12367), Value(1.0)}), listed({TX(11643), Value(1.0)})})); t188213->put(NM(461), listed({listed({TX(2011), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1821), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2963}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1421), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12819), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12820), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0)})})); t188213->put(NM(1554), listed({listed({TX(12754), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2960})})); Value{t188213}; }), ({ Obj* t188214 = object(14); copyInto(t188214, strip6_79830); t188214->put(NM(91), TX(12822)); t188214->put(NM(714), TX(52)); t188214->put(NM(3304), Value(true)); t188214->put(NM(821), Value(false)); t188214->put(NM(2390), Value(false)); t188214->put(NM(702), Value(610.0)); t188214->put(NM(707), Value(0.9)); t188214->put(NM(177), listed({Value(350.0), Value(600.0)})); t188214->put(NM(87), Value(1.7)); t188214->put(NM(1657), Value(480.0)); t188214->put(NM(721), listed({listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(11737), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12824), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(12825), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)})})); t188214->put(NM(461), listed({listed({TX(4897), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0)})})); t188214->put(NM(1554), listed({listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188214}; }), ({ Obj* t188215 = object(53); t188215->put(NM(3258), Value(true)); copyInto(t188215, basin2_79826); t188215->put(NM(91), TX(12826)); t188215->put(NM(761), Value(0.2)); t188215->put(NM(744), Value(false)); t188215->put(NM(702), Value(G.RIM2_2949)); t188215->put(NM(96), Value(5200.0)); t188215->put(NM(739), Value(9.0)); t188215->put(NM(681), listed({Value(420.0), Value(640.0)})); t188215->put(NM(740), Value(2.0)); t188215->put(NM(130), Value(4.4)); t188215->put(NM(697), Value(60.0)); t188215->put(NM(698), Value(30.0)); t188215->put(NM(61), listed({Value(320.0), Value(1900.0)})); t188215->put(NM(707), Value(0.34)); t188215->put(NM(710), Value(16.0)); t188215->put(NM(578), Value(4.4)); t188215->put(NM(628), Value((-0.1))); t188215->put(NM(1588), Value(0.0)); t188215->put(NM(1633), TX(2137)); t188215->put(NM(192), get(G.SHAPE4_2957, NM(68), SITE(119091))); t188215->put(NM(733), Value(72.0)); t188215->put(NM(1088), TX(758)); t188215->put(NM(726), Value(false)); t188215->put(NM(1530), Value(false)); t188215->put(NM(1547), Value(true)); t188215->put(NM(342), Value(false)); t188215->put(NM(618), Value(false)); t188215->put(NM(175), Value(1500.0)); t188215->put(NM(701), made(SHAPE(1224), {Value(600.0)})); t188215->put(NM(1546), Value(3600.0)); t188215->put(NM(727), Value(true)); t188215->put(NM(138), Value(0.0)); t188215->put(NM(1461), listed({Value(128.0), Value(118.0), Value(92.0)})); t188215->put(NM(640), listed({Value(156.0), Value(142.0), Value(108.0)})); t188215->put(NM(1066), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t188215->put(NM(1531), Value(0.0)); t188215->put(NM(619), listed({Value(206.0), Value(190.0), Value(160.0)})); t188215->put(NM(104), listed({Value(0.004), Value(60.0)})); t188215->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(12633), Value(0.3), Value(0.6), Value(0.05)})})); t188215->put(NM(552), Value(1.15)); t188215->put(NM(479), Value(0.0)); t188215->put(NM(1472), Value(0.0)); t188215->put(NM(1529), listed({Value(170.0), Value(160.0), Value(108.0)})); t188215->put(NM(717), Value(array())); t188215->put(NM(1105), Value(function(w13096, "species", 3, {}, 2))); t188215->put(NM(756), ({ const Value t188216 = listed({listed({TX(12665), Value(0.0)}), listed({TX(12367), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(11643), Value(2.0)}), listed({TX(12010), Value(0.6)}), listed({TX(11642), Value(1.4)})}); ({ const Value t188217[] = {Value(1.0)}; invoke(t188216, NM(74), SITE(119092), t188217, uint32_t(1)); }); })); t188215->put(NM(721), listed({listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12828), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12829), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12830), Value(42.0), Value(43.0), Value(1.0)})})); t188215->put(NM(177), listed({Value(900.0), Value(1500.0)})); t188215->put(NM(359), Value(1100.0)); t188215->put(NM(722), Value(1300.0)); t188215->put(NM(461), listed({listed({TX(12718), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2960}), listed({TX(12719), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(12665), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2963}), listed({TX(1071), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12782), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2960}), listed({TX(2013), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2961}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12648), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963})})); t188215->put(NM(1554), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963})})); Value{t188215}; }), ({ Obj* t188218 = object(49); copyInto(t188218, mojave_79827); t188218->put(NM(91), TX(12831)); t188218->put(NM(761), Value(1.5)); t188218->put(NM(702), Value((G.RIVER_2950 + 5.4))); t188218->put(NM(96), Value(2400.0)); t188218->put(NM(739), Value(0.8)); t188218->put(NM(681), listed({Value(320.0), Value(460.0)})); t188218->put(NM(740), Value(1.6)); t188218->put(NM(130), Value(6.0)); t188218->put(NM(697), Value(50.0)); t188218->put(NM(698), Value(26.0)); t188218->put(NM(61), listed({Value(240.0), Value(1500.0)})); t188218->put(NM(707), Value(0.22)); t188218->put(NM(710), Value(20.0)); t188218->put(NM(578), Value(3.0)); t188218->put(NM(175), Value((G.RIVER_2950 + 4.5))); t188218->put(NM(628), Value((-0.5))); t188218->put(NM(701), made(SHAPE(1224), {Value(G.RIVER_2950)})); t188218->put(NM(620), G.BANK4_2958); t188218->put(NM(1633), TX(2100)); t188218->put(NM(192), get(G.SHAPE4_2957, NM(701), SITE(119093))); t188218->put(NM(733), Value(72.0)); t188218->put(NM(1088), TX(758)); t188218->put(NM(726), Value(false)); t188218->put(NM(342), Value(false)); t188218->put(NM(618), Value(false)); t188218->put(NM(727), Value(true)); t188218->put(NM(717), Value(array())); t188218->put(NM(530), listed({Value(50.0), Value(220.0)})); t188218->put(NM(1588), Value(0.0)); t188218->put(NM(1461), listed({Value(160.0), Value(100.0), Value(78.0)})); t188218->put(NM(1547), Value(true)); t188218->put(NM(359), Value(1000.0)); t188218->put(NM(722), Value(1500.0)); t188218->put(NM(640), listed({Value(178.0), Value(128.0), Value(98.0)})); t188218->put(NM(1066), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t188218->put(NM(1531), Value(0.0)); t188218->put(NM(619), listed({Value(164.0), Value(96.0), Value(74.0)})); t188218->put(NM(104), listed({Value(0.01), Value(60.0)})); t188218->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.08)})})); t188218->put(NM(552), Value(0.5)); t188218->put(NM(479), Value(0.0)); t188218->put(NM(1472), Value(0.1)); t188218->put(NM(1529), listed({Value(170.0), Value(150.0), Value(96.0)})); t188218->put(NM(1105), Value(function(w13097, "species", 1, {}, 2))); t188218->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(12647), Value(1.4)}), listed({TX(11642), Value(2.0)}), listed({TX(11643), Value(1.0)})})); t188218->put(NM(721), listed({listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)}), listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)})})); t188218->put(NM(461), listed({listed({TX(12834), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2960}), listed({TX(12645), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2960}), listed({TX(12664), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2963}), listed({TX(12705), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2960}), listed({TX(12659), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12644), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2962}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2961}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2964})})); t188218->put(NM(1554), listed({listed({TX(12665), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2963})})); Value{t188218}; })});
}
// oldlodge 94303
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80469 = c[0]; Value i_80470 = c[1]; Value T6_80471 = c[2]; 
Value o_80472 = ({ const Value t189919[] = {K2_80469, i_80470, T6_80471, Value(18.0)}; call(G.across_2699, undefined, t189919, uint32_t(4)); });
if (!truthy(o_80472)) {
return undefined;
}
Value P15_80473 = ({ const Value t189920[] = {K2_80469, get(o_80472, NM(790), SITE(120121)), made(SHAPE(1565), {Value(Jmax(1.0, (0.9 / num(get(get(o_80472, NM(790), SITE(120122)), NM(302), SITE(120123)))))), Value((less(({ const Value t189921 = T6_80471; ({ const Value t189922[] = {Value(1.0)}; invoke(t189921, NM(61), SITE(120124), t189922, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189920, uint32_t(3)); }); Value wood5_80474 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t189923(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t189923.next();) { const Value t189924 = listOf(t189923.now()); Value a2_80475 = element(t189924, 0.0); Value w_80476 = element(t189924, 1.0); Value h4_80477 = element(t189924, 2.0);
{
(void)({ const Value t189925 = P15_80473; ({ const Value t189926[] = {a2_80475, Value((-1.0)), w_80476, h4_80477, Value(8.0), wood5_80474, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t189925, NM(282), SITE(120125), t189926, uint32_t(9)); }); });
(void)({ const Value t189927 = P15_80473; ({ const Value t189928[] = {add(a2_80475, Value(2.0)), Value(1.4), Value(double(i32((num(w_80476) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_80470, NM(492), SITE(120126)), a2_80475)}; invoke(t189927, NM(569), SITE(120127), t189928, uint32_t(9)); }); });
}
}
for (Walk t189929(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t189929.next();) { Value a2_80478 = t189929.now();
{
(void)({ const Value t189930 = P15_80473; ({ const Value t189931[] = {a2_80478, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t189930, NM(476), SITE(120128), t189931, uint32_t(5)); }); });
if (less(get(get(K2_80469, NM(501), SITE(120129)), NM(490), SITE(120130)), Value(8.0), 0)) {
(void)({ const Value t189932 = P15_80473; ({ const Value t189933[] = {add(a2_80478, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t189932, NM(573), SITE(120131), t189933, uint32_t(7)); }); });
}
}
}
(void)({ const Value t189934 = P15_80473; ({ const Value t189935[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t189934, NM(476), SITE(120132), t189935, uint32_t(5)); }); });
{ double e_80479 = 0.0;
for (; (e_80479 < 9.0); (e_80479 = (e_80479 + 1.0))) {
(void)({ const Value t189937 = P15_80473; ({ const Value t189938[] = {Value(((-66.0) + (e_80479 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t189939[] = {get(i_80470, NM(492), SITE(120133)), Value(e_80479)}; call(G.hash_268, undefined, t189939, uint32_t(2)); }))))), TX(537), Value(e_80479)}; invoke(t189937, NM(574), SITE(120134), t189938, uint32_t(5)); }); });
} }
(void)({ const Value t189940 = P15_80473; ({ const Value t189941[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t189940, NM(476), SITE(120135), t189941, uint32_t(5)); }); });
(void)({ const Value t189942[] = {K2_80469, P15_80473, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t189942, uint32_t(6)); });
return undefined;
}
// function 94730
Value w13241(const Call& c) { (void)c;     Value a2_80754 = c[0]; 
return listed({listed({a2_80754, Value(0.0)}), listed({a2_80754, Value(8.4)})});
}
// one7 94892
Value w13262(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80841 = c[0]; Value q2_80842 = c[1]; Value d_80843 = c[2]; Value o_80844 = c[3]; Value t190957 = c[4]; if (t190957.undef()) t190957 = Value(0.0); Value i_80845 = t190957; 
if (equal(get(o_80844, NM(361), SITE(120724)), TX(1320))) {
(void)({ const Value t190958[] = {K2_80841, add(get(q2_80842, NM(103), SITE(120725)), d_80843), get(q2_80842, NM(493), SITE(120726)), ({ const Value t190959 = get(o_80844, NM(370), SITE(120727)); truthy(t190959) ? t190959 : Value(1.0); }), add(get(q2_80842, NM(495), SITE(120728)), i_80845)}; call(G.chair_2998, undefined, t190958, uint32_t(5)); });
}
(void)({ const Value t190960 = K2_80841; ({ const Value t190961[] = {add(get(q2_80842, NM(103), SITE(120729)), d_80843), get(q2_80842, NM(493), SITE(120730)), ({ Obj* t190962 = object(2); copyInto(t190962, ({ const Value t190963 = K2_80841; ({ const Value t190964[] = {add(Value((num(get(q2_80842, NM(495), SITE(120731))) * 3.0)), i_80845)}; invoke(t190963, NM(631), SITE(120732), t190964, uint32_t(1)); }); })); copyInto(t190962, o_80844); Value{t190962}; })}; invoke(t190960, NM(505), SITE(120733), t190961, uint32_t(3)); }); });
return undefined;
}
// word2 96152
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81686 = c[0]; Value P15_81687 = c[1]; Value t_81688 = c[2]; Value a2_81689 = c[3]; Value b_81690 = c[4]; Value h4_81691 = c[5]; Value col_81692 = c[6]; Value t192942 = c[7]; if (t192942.undef()) t192942 = Value(1.0); Value on14_81693 = t192942; 
return ({ const Value t192943[] = {K2_81686, P15_81687, t_81688, a2_81689, b_81690, h4_81691, col_81692, on14_81693}; call(G.neonText_2828, undefined, t192943, uint32_t(8)); });
}
// species 97180
Value w13482(const Call& c) { (void)c;     Value r4_82118 = c[0]; 
return (less(r4_82118, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_82118, Value(0.84), 0) ? listed({TX(2567), Value(2.0), Value(4.4)}) : listed({TX(542), Value(0.6), Value(2.2)})));
}
// function 97654
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82399 = c[0]; 
return ({ const Value t194436[] = {add(s2_82399, Value(80.0)), made(SHAPE(2017), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round9_3062, undefined, t194436, uint32_t(2)); });
}
// each 98008
Value w13586(const Call& c) { (void)c;   const Value K2_82555 = c.fn->held_()[0]; const Value l_82559 = c.fn->held_()[1]; const Value T6_82557 = c.fn->held_()[2];  Value j_82562 = c[0]; 
return made(SHAPE(2021), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82555, NM(502), SITE(122897))) * 0.7)), j_82562)))))), Value((equal(element(l_82559, j_82562), TX(1604)) ? (0.86 + (0.22 * num(({ const Value t194668 = T6_82557; ({ const Value t194669[] = {add(Value(20.0), j_82562)}; invoke(t194668, NM(61), SITE(122898), t194669, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t194670 = T6_82557; ({ const Value t194671[] = {add(Value(20.0), j_82562)}; invoke(t194670, NM(61), SITE(122899), t194671, uint32_t(1)); }); }))))))});
}
// kudus 98086
Value w13607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82639 = c[0]; Value q2_82640 = c[1]; Value T6_82641 = c[2]; 
(void)({ Value t194801 = ({ const Value t194800[] = {T6_82641, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194800, uint32_t(4)); }); f2981(K2_82639, q2_82640, T6_82641, TX(13036), t194801, 14.0, made(SHAPE(2033), {Value(function(w13608, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// function 98889
Value w13719(const Call& c) { (void)c;     Value __83215 = c[0]; Value e_83216 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_83216) * 1.07))), Value((truthy(double(i32(num(e_83216)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_83216) * 1.07))), Value((truthy(double(i32(num(e_83216)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// pot2 100213
Value f13841(double x_83777, double y_83778, double w_83779, Value q2_83780, Value P15_83773, Value mat5_83774) { 
return ({ const Value t198325 = P15_83773; ({ const Value t198326[] = {listed({listed({Value((x_83777 - (w_83779 * 0.24))), Value(y_83778)}), listed({Value((x_83777 - (w_83779 * 0.5))), Value((y_83778 + (w_83779 * 0.36)))}), listed({Value((x_83777 - (w_83779 * 0.36))), Value((y_83778 + (w_83779 * 0.74)))}), listed({Value((x_83777 - (w_83779 * 0.2))), Value((y_83778 + (w_83779 * 0.84)))}), listed({Value((x_83777 - (w_83779 * 0.27))), Value((y_83778 + (w_83779 * 0.95)))}), listed({Value((x_83777 + (w_83779 * 0.27))), Value((y_83778 + (w_83779 * 0.95)))}), listed({Value((x_83777 + (w_83779 * 0.2))), Value((y_83778 + (w_83779 * 0.84)))}), listed({Value((x_83777 + (w_83779 * 0.36))), Value((y_83778 + (w_83779 * 0.74)))}), listed({Value((x_83777 + (w_83779 * 0.5))), Value((y_83778 + (w_83779 * 0.36)))}), listed({Value((x_83777 + (w_83779 * 0.24))), Value(y_83778)})}), ({ const Value t198327[] = {q2_83780}; call(mat5_83774, undefined, t198327, uint32_t(1)); })}; invoke(t198325, NM(562), SITE(125290), t198326, uint32_t(2)); }); });
}
// shopAt 101549
Value w13953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84241 = c[0]; Value X_84242 = c[1]; Value i_84243 = c[2]; 
return ({ const Value t199268[] = {({ const Value t199270 = ({ const Value t199269[] = {get(K2_84241, NM(500), SITE(125736)), X_84242, TX(2173)}; call(G.wordAt_998, undefined, t199269, uint32_t(3)); }); truthy(t199270) ? t199270 : listed({TX(13116)}); }), i_84243}; call(G.pickOf_1000, undefined, t199268, uint32_t(2)); });
}
// glow 102652
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85076 = c[0]; Value q2_85077 = c[1]; Value T6_85078 = c[2]; 
const Value t201743 = K2_85076; needObject(t201743); Value c2_85079 = get(t201743, NM(186), SITE(127372)); Value css12_85080 = get(t201743, NM(555), SITE(127373)); Value L5_85081 = get(t201743, NM(207), SITE(127374)); Value time_85082 = get(t201743, NM(502), SITE(127375));
if (less(get(get(K2_85076, NM(501), SITE(127376)), NM(489), SITE(127377)), Value(0.3), 1)) {
return undefined;
}
{ double j_85083 = 0.0;
for (; (j_85083 < 26.0); (j_85083 = (j_85083 + 1.0))) {
{
double p_85084 = Jpow(Jmax(0.0, std::sin(({ double t201748 = ({ double t201745 = (num(time_85082) * 1.9); (t201745 + (truthy(Jmod(j_85083, 5.0)) ? 0.0 : 1.6)); }); (t201748 + (0.3 * num(({ const Value t201746 = T6_85078; ({ const Value t201747[] = {Value((60.0 + j_85083))}; invoke(t201746, NM(61), SITE(127378), t201747, uint32_t(1)); }); })))); }))), 3.0);
if ((p_85084 < 0.05)) {
continue;
}
const Value t201756 = listOf(({ const Value t201749 = T6_85078; ({ const Value t201750[] = {({ Value t201755 = ({ Value t201753 = get(q2_85077, NM(103), SITE(127379)); add(t201753, Value(((num(({ const Value t201751 = T6_85078; ({ const Value t201752[] = {Value((3.0 + j_85083))}; invoke(t201751, NM(61), SITE(127380), t201752, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t201755, Value((0.8 * std::sin(({ double t201754 = (num(time_85082) * 0.3); (t201754 + j_85083); }))))); })}; invoke(t201749, NM(81), SITE(127381), t201750, uint32_t(1)); }); })); Value x_85085 = element(t201756, 0.0); Value y_85086 = element(t201756, 1.0); double h4_85087 = ({ double t201761 = ({ double t201759 = (0.6 + (5.5 * num(({ const Value t201757 = T6_85078; ({ const Value t201758[] = {Value((30.0 + j_85083))}; invoke(t201757, NM(61), SITE(127382), t201758, uint32_t(1)); }); })))); (t201759 * num(get(T6_85078, NM(302), SITE(127383)))); }); (t201761 + (std::sin(({ double t201760 = (num(time_85082) * 0.5); (t201760 + (j_85083 * 2.0)); })) * 2.0)); });
(void)({ const Value t201763 = ({ const Value t201762[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_85084) * num(get(L5_85081, NM(65), SITE(127384)))))}; call(css12_85080, undefined, t201762, uint32_t(2)); }); set(c2_85079, NM(27), t201763, SITE(127385)); t201763; });
(void)({ const Value t201764 = c2_85079; invoke(t201764, NM(119), SITE(127386), nullptr, uint32_t(0)); });
(void)({ const Value t201765 = c2_85079; ({ const Value t201766[] = {x_85085, Value((num(y_85086) - h4_85087)), Value(2.8), Value(0.0), Value(G.TAU41_3163)}; invoke(t201765, NM(275), SITE(127387), t201766, uint32_t(5)); }); });
(void)({ const Value t201767 = c2_85079; invoke(t201767, NM(204), SITE(127388), nullptr, uint32_t(0)); });
(void)({ const Value t201769 = ({ const Value t201768[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_85084) * num(get(L5_85081, NM(65), SITE(127389)))))}; call(css12_85080, undefined, t201768, uint32_t(2)); }); set(c2_85079, NM(27), t201769, SITE(127390)); t201769; });
(void)({ const Value t201770 = c2_85079; ({ const Value t201771[] = {Value((num(x_85085) - 0.7)), Value(((num(y_85086) - h4_85087) - 0.7)), Value(1.4), Value(1.4)}; invoke(t201770, NM(46), SITE(127391), t201771, uint32_t(4)); }); });
}
} }
return undefined;
}
// pearlfarm 103975
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85457 = c[0]; Value i_85458 = c[1]; Value T6_85459 = c[2]; 
const Value t202714 = K2_85457; needObject(t202714); Value c2_85460 = get(t202714, NM(186), SITE(128028)); const Value t202715 = T6_85459; needObject(t202715); Value r4_85461 = get(t202715, NM(61), SITE(128029));
{ double j_85463 = 0.0;
for (; (j_85463 < 5.0); (j_85463 = (j_85463 + 1.0))) {
{
Value z_85464 = ({ Value t202717 = get(i_85458, NM(493), SITE(128030)); add(t202717, Value((j_85463 * 22.0))); }); double m3_85465 = ({ Value t202718 = get(K2_85457, NM(116), SITE(128031)); (num(t202718) / num(add(z_85464, get(K2_85457, NM(587), SITE(128032))))); }); Value y_85466 = ({ const Value t202719 = K2_85457; ({ const Value t202720[] = {Value(0.0), z_85464}; invoke(t202719, NM(593), SITE(128033), t202720, uint32_t(2)); }); }); Value dark5_85467 = Value(array());
{ double e_85468 = (-26.0);
for (; (e_85468 <= 26.0); (e_85468 = (e_85468 + 1.0))) {
{
Value x_85469 = ({ const Value t202722 = K2_85457; ({ const Value t202723[] = {({ Value t202725 = ({ Value t202724 = get(i_85458, NM(103), SITE(128034)); add(t202724, Value((e_85468 * 2.9))); }); add(t202725, Value((double(i32(j_85463) & i32(1.0)) * 1.4))); }), z_85464}; invoke(t202722, NM(592), SITE(128035), t202723, uint32_t(2)); }); });
if ((less(x_85469, Value((num(get(get(K2_85457, NM(476), SITE(128036)), NM(7), SITE(128037))) - 4.0)), 1) && less(x_85469, add(get(K2_85457, NM(595), SITE(128038)), Value(4.0)), 0))) {
(void)({ const Value t202726 = dark5_85467; ({ const Value t202727[] = {listed({x_85469, add(y_85466, Value((0.5 * std::sin(({ double t202729 = ({ double t202728 = (num(get(K2_85457, NM(502), SITE(128039))) * 1.1); (t202728 + (e_85468 * 0.7)); }); (t202729 + j_85463); })))))})}; invoke(t202726, NM(2), SITE(128040), t202727, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t202730 = c2_85460; invoke(t202730, NM(119), SITE(128041), nullptr, uint32_t(0)); });
for (Walk t202731(dark5_85467); t202731.next();) { const Value t202732 = listOf(t202731.now()); Value x_85470 = element(t202732, 0.0); Value yy_85471 = element(t202732, 1.0);
{
(void)({ const Value t202733 = c2_85460; ({ const Value t202734[] = {add(add(x_85470, Value((0.42 * m3_85465))), Value(0.5)), yy_85471}; invoke(t202733, NM(326), SITE(128042), t202734, uint32_t(2)); }); });
(void)({ const Value t202735 = c2_85460; ({ const Value t202736[] = {x_85470, yy_85471, Value(((0.42 * m3_85465) + 0.5)), Value(0.0), Value(G.TAU42_3249)}; invoke(t202735, NM(275), SITE(128043), t202736, uint32_t(5)); }); });
}
}
(void)({ const Value t202739 = ({ const Value t202737 = T6_85459; ({ const Value t202738[] = {(truthy(double(i32(j_85463) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t202737, NM(559), SITE(128044), t202738, uint32_t(1)); }); }); set(c2_85460, NM(27), t202739, SITE(128045)); t202739; });
(void)({ const Value t202740 = c2_85460; invoke(t202740, NM(204), SITE(128046), nullptr, uint32_t(0)); });
}
} }
Value P15_85462 = ({ const Value t202741[] = {K2_85457, ({ const Value t202742 = K2_85457; ({ const Value t202743[] = {({ Value t202745 = get(i_85458, NM(103), SITE(128047)); add(t202745, Value(((num(({ const Value t202744[] = {Value(1.0)}; call(r4_85461, undefined, t202744, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_85458, NM(493), SITE(128048))) - 8.0))}; invoke(t202742, NM(592), SITE(128049), t202743, uint32_t(2)); }); }), ({ const Value t202746 = K2_85457; ({ const Value t202747[] = {Value(0.0), Value((num(get(i_85458, NM(493), SITE(128050))) - 8.0))}; invoke(t202746, NM(593), SITE(128051), t202747, uint32_t(2)); }); }), Value(({ Value t202749 = get(K2_85457, NM(116), SITE(128052)); (num(t202749) / num(({ double t202748 = (num(get(i_85458, NM(493), SITE(128053))) - 8.0); add(Value(t202748), get(K2_85457, NM(587), SITE(128054))); }))); })), get(T6_85459, NM(49), SITE(128055))}; call(G.pen5_3174, undefined, t202741, uint32_t(5)); });
(void)({ const double t202750 = 0.9; set(c2_85460, NM(290), Value(t202750), SITE(128056)); t202750; });
(void)({ const Value t202751[] = {K2_85457, ({ const Value t202752 = P15_85462; ({ const Value t202753[] = {Value(0.0)}; invoke(t202752, NM(477), SITE(128057), t202753, uint32_t(1)); }); }), ({ const Value t202754 = P15_85462; ({ const Value t202755[] = {Value(0.0)}; invoke(t202754, NM(560), SITE(128058), t202755, uint32_t(1)); }); }), Value((9.0 * num(get(P15_85462, NM(302), SITE(128059))))), Value((1.6 * num(get(P15_85462, NM(302), SITE(128060)))))}; call(G.mirrorOf_3231, undefined, t202751, uint32_t(5)); });
(void)({ const Value t202756 = P15_85462; ({ const Value t202757[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t202758 = T6_85459; ({ const Value t202759[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t202758, NM(559), SITE(128061), t202759, uint32_t(1)); }); })}; invoke(t202756, NM(476), SITE(128062), t202757, uint32_t(5)); }); });
(void)({ const Value t202760 = P15_85462; ({ const Value t202761[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t202762 = T6_85459; ({ const Value t202763[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t202762, NM(559), SITE(128063), t202763, uint32_t(1)); }); })}; invoke(t202760, NM(476), SITE(128064), t202761, uint32_t(5)); }); });
(void)({ const Value t202764 = P15_85462; ({ const Value t202765[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t202766 = T6_85459; ({ const Value t202767[] = {({ Value t202769 = G.TIN3_3220; element(t202769, double(i32((num(({ const Value t202768[] = {Value(2.0)}; call(r4_85461, undefined, t202768, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t202766, NM(559), SITE(128065), t202767, uint32_t(1)); }); })}; invoke(t202764, NM(562), SITE(128066), t202765, uint32_t(2)); }); });
(void)({ const Value t202770 = P15_85462; ({ const Value t202771[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t202772[] = {K2_85457, Value(0.3), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t202772, uint32_t(3)); })}; invoke(t202770, NM(476), SITE(128067), t202771, uint32_t(5)); }); });
if ((less(get(P15_85462, NM(302), SITE(128068)), Value(1.6), 1) && less(get(get(K2_85457, NM(207), SITE(128069)), NM(65), SITE(128070)), Value(0.6), 0))) {
(void)({ const Value t202773 = K2_85457; ({ const Value t202774[] = {add(({ Value t202776 = get(i_85458, NM(103), SITE(128071)); add(t202776, Value(((num(({ const Value t202775[] = {Value(1.0)}; call(r4_85461, undefined, t202775, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_85458, NM(493), SITE(128072))) - 8.2)), ({ Obj* t202777 = object(3); copyInto(t202777, ({ const Value t202778 = K2_85457; ({ const Value t202779[] = {get(i_85458, NM(492), SITE(128073))}; invoke(t202778, NM(631), SITE(128074), t202779, uint32_t(1)); }); })); t202777->put(NM(361), TX(1076)); t202777->put(NM(370), Value(1.0)); Value{t202777}; })}; invoke(t202773, NM(505), SITE(128075), t202774, uint32_t(3)); }); });
}
if (less(get(get(K2_85457, NM(207), SITE(128076)), NM(65), SITE(128077)), Value(0.01), 1)) {
(void)({ const Value t202780[] = {K2_85457, P15_85462, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_3219, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t202780, uint32_t(6)); });
}
return undefined;
}
// tasting 105549
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86357 = c[0]; Value i_86358 = c[1]; Value T6_86359 = c[2]; 
const Value t205223 = T6_86359; needObject(t205223); Value r4_86360 = get(t205223, NM(61), SITE(129516)); Value P15_86361 = ({ const Value t205224[] = {K2_86357, T6_86359, ({ const Value t205225[] = {T6_86359}; call(G.flip2_3293, undefined, t205225, uint32_t(1)); })}; call(G.P02_3290, undefined, t205224, uint32_t(3)); }); Value st6_86362 = ({ const Value t205226 = T6_86359; ({ const Value t205227[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t205226, NM(559), SITE(129517), t205227, uint32_t(1)); }); });
(void)({ const Value t205228 = P15_86361; ({ const Value t205229[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st6_86362}; invoke(t205228, NM(476), SITE(129518), t205229, uint32_t(5)); }); });
(void)({ const Value t205230 = P15_86361; ({ const Value t205231[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t205232 = T6_86359; ({ const Value t205233[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t205232, NM(559), SITE(129519), t205233, uint32_t(1)); }); })}; invoke(t205230, NM(476), SITE(129520), t205231, uint32_t(5)); }); });
{ double e_86363 = 0.0;
for (; (e_86363 < 7.0); (e_86363 = (e_86363 + 1.0))) {
(void)({ const Value t205235 = P15_86361; ({ const Value t205236[] = {Value(((-2.4) + (e_86363 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t205237[] = {K2_86357, Value((0.2 + (0.1 * e_86363)))}; call(G.pane7_3173, undefined, t205237, uint32_t(2)); })}; invoke(t205235, NM(476), SITE(129521), t205236, uint32_t(5)); }); });
} }
(void)({ const Value t205238 = P15_86361; ({ const Value t205239[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t205240 = T6_86359; ({ const Value t205241[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t205240, NM(559), SITE(129522), t205241, uint32_t(1)); }); })}; invoke(t205238, NM(476), SITE(129523), t205239, uint32_t(5)); }); });
{ double e_86364 = 0.0;
for (; (e_86364 < 6.0); (e_86364 = (e_86364 + 1.0))) {
{
(void)({ const Value t205243 = P15_86361; ({ const Value t205244[] = {Value(((-15.6) + (e_86364 * 1.3))), Value(0.6), Value(0.6), ({ const Value t205245 = T6_86359; ({ const Value t205246[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t205245, NM(559), SITE(129524), t205246, uint32_t(1)); }); })}; invoke(t205243, NM(349), SITE(129525), t205244, uint32_t(4)); }); });
if ((e_86364 < 5.0)) {
(void)({ const Value t205247 = P15_86361; ({ const Value t205248[] = {Value(((-14.95) + (e_86364 * 1.3))), Value(1.66), Value(0.6), ({ const Value t205249 = T6_86359; ({ const Value t205250[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t205249, NM(559), SITE(129526), t205250, uint32_t(1)); }); })}; invoke(t205247, NM(349), SITE(129527), t205248, uint32_t(4)); }); });
}
}
} }
{ double e_86365 = 0.0;
for (; (e_86365 < 3.0); (e_86365 = (e_86365 + 1.0))) {
{
double a2_86366 = (20.0 + (e_86365 * 4.0));
(void)({ const Value t205252 = P15_86361; ({ const Value t205253[] = {listed({listed({listed({Value(a2_86366), Value(0.0)}), listed({Value(a2_86366), Value(2.4)})})}), ({ const Value t205254 = T6_86359; ({ const Value t205255[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t205254, NM(559), SITE(129528), t205255, uint32_t(1)); }); }), Value(1.1)}; invoke(t205252, NM(210), SITE(129529), t205253, uint32_t(3)); }); });
(void)({ const Value t205256 = P15_86361; ({ const Value t205257[] = {listed({listed({Value((a2_86366 - 1.5)), Value(2.1)}), listed({Value(a2_86366), Value(2.8)}), listed({Value((a2_86366 + 1.5)), Value(2.1)})}), ({ const Value t205258 = T6_86359; ({ const Value t205259[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t205258, NM(559), SITE(129530), t205259, uint32_t(1)); }); })}; invoke(t205256, NM(562), SITE(129531), t205257, uint32_t(2)); }); });
if (less(({ const Value t205260[] = {K2_86357, ({ Value t205261 = get(i_86358, NM(492), SITE(129532)); add(t205261, Value(e_86365)); })}; call(G.day10_3080, undefined, t205260, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t205262 = K2_86357; ({ const Value t205263[] = {({ Value t205264 = get(i_86358, NM(103), SITE(129533)); add(t205264, Value((num(get(P15_86361, NM(370), SITE(129534))) * (a2_86366 - 0.8)))); }), Value((num(get(i_86358, NM(493), SITE(129535))) - 0.5)), ({ Obj* t205265 = object(5); copyInto(t205265, ({ const Value t205266 = K2_86357; ({ const Value t205267[] = {({ Value t205268 = get(i_86358, NM(492), SITE(129536)); add(t205268, Value(e_86365)); })}; invoke(t205266, NM(631), SITE(129537), t205267, uint32_t(1)); }); })); t205265->put(NM(361), TX(1320)); t205265->put(NM(801), TX(1497)); t205265->put(NM(370), get(P15_86361, NM(370), SITE(129538))); t205265->put(NM(84), TX(1074)); Value{t205265}; })}; invoke(t205262, NM(505), SITE(129539), t205263, uint32_t(3)); }); });
if (less(({ const Value t205269[] = {Value((e_86365 + 5.0))}; call(r4_86360, undefined, t205269, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t205270 = K2_86357; ({ const Value t205271[] = {({ Value t205272 = get(i_86358, NM(103), SITE(129540)); add(t205272, Value((num(get(P15_86361, NM(370), SITE(129541))) * (a2_86366 + 0.9)))); }), Value((num(get(i_86358, NM(493), SITE(129542))) - 0.5)), ({ Obj* t205273 = object(4); copyInto(t205273, ({ const Value t205274 = K2_86357; ({ const Value t205275[] = {add(({ Value t205276 = get(i_86358, NM(492), SITE(129543)); add(t205276, Value(e_86365)); }), Value(4.0))}; invoke(t205274, NM(631), SITE(129544), t205275, uint32_t(1)); }); })); t205273->put(NM(361), TX(1320)); t205273->put(NM(801), TX(1497)); t205273->put(NM(370), Value((-num(get(P15_86361, NM(370), SITE(129545)))))); Value{t205273}; })}; invoke(t205270, NM(505), SITE(129546), t205271, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// greens 107876
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87257 = c[0]; 
const Value t207674 = S44_87257; needObject(t207674); Value P15_87258 = get(t207674, NM(876), SITE(130948)); Value mat5_87259 = get(t207674, NM(559), SITE(130949)); Value K2_87260 = get(t207674, NM(1195), SITE(130950));
(void)({ const Value t207675 = P15_87258; ({ const Value t207676[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t207677[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_87259, undefined, t207677, uint32_t(1)); })}; invoke(t207675, NM(562), SITE(130951), t207676, uint32_t(2)); }); });
(void)({ const Value t207678 = S44_87257; ({ const Value t207679[] = {Value(function(w14394, "", 0, {S44_87257, K2_87260}, 2))}; invoke(t207678, NM(233), SITE(130952), t207679, uint32_t(1)); }); });
(void)({ const Value t207680[] = {S44_87257, listed({Value((-0.4))})}; call(G.buyers2_3359, undefined, t207680, uint32_t(2)); });
return undefined;
}
// tree2 108149
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87386 = c[0]; Value X_87387 = c[1]; Value m3_87388 = c[2]; Value i_87389 = c[3]; 
Value P15_87390 = ({ const Value t208048[] = {K2_87386, ({ const Value t208049 = K2_87386; ({ const Value t208050[] = {X_87387, Value(60.0)}; invoke(t208049, NM(592), SITE(131180), t208050, uint32_t(2)); }); }), add(({ const Value t208051 = K2_87386; ({ const Value t208052[] = {({ const Value t208053 = get(K2_87386, NM(500), SITE(131181)); ({ const Value t208054[] = {X_87387}; invoke(t208053, NM(42), SITE(131182), t208054, uint32_t(1)); }); }), Value(60.0)}; invoke(t208051, NM(593), SITE(131183), t208052, uint32_t(2)); }); }), Value(1.0)), m3_87388, ({ const Value t208055 = K2_87386; ({ const Value t208056[] = {get(K2_87386, NM(49), SITE(131184)), Value(0.6)}; invoke(t208055, NM(555), SITE(131185), t208056, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t208048, uint32_t(5)); }); Value mat5_87391 = ({ const Value t208057[] = {K2_87386}; call(G.near6_3171, undefined, t208057, uint32_t(1)); }); double s2_87392 = double(i32(num(i_87389)) & i32(255.0)); double h4_87393 = (5.4 + (2.0 * num(({ const Value t208058[] = {i_87389, Value(3.0)}; call(G.hash_268, undefined, t208058, uint32_t(2)); })))); double sw_87394 = (0.1 * std::sin(num(add(Value((num(get(K2_87386, NM(502), SITE(131186))) * 0.9)), i_87389))));
(void)({ const Value t208059 = P15_87390; ({ const Value t208060[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_87393 * 0.5))}), listed({Value((-0.1)), Value((h4_87393 * 0.8))})}), listed({listed({Value(0.15), Value((h4_87393 * 0.45))}), listed({Value(1.2), Value((h4_87393 * 0.8))})}), listed({listed({Value(0.1), Value((h4_87393 * 0.5))}), listed({Value((-1.3)), Value((h4_87393 * 0.85))})})}), ({ const Value t208061[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_87391, undefined, t208061, uint32_t(1)); }), Value((0.3 * num(m3_87388)))}; invoke(t208059, NM(210), SITE(131187), t208060, uint32_t(3)); }); });
(void)({ const Value t208062 = P15_87390; ({ const Value t208063[] = {({ const Value t208064[] = {Value(s2_87392), Value(sw_87394), Value(h4_87393), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_3187, undefined, t208064, uint32_t(7)); }), ({ const Value t208065[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_87391, undefined, t208065, uint32_t(1)); })}; invoke(t208062, NM(562), SITE(131188), t208063, uint32_t(2)); }); });
bool red_87395 = less(({ const Value t208066[] = {i_87389, Value(5.0)}; call(G.hash_268, undefined, t208066, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t208067[] = {P15_87390, Value((s2_87392 + 3.0)), Value((sw_87394 - 0.2)), Value((h4_87393 + 0.3)), Value(2.5), Value(1.0), ({ const Value t208068[] = {(red_87395 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_87391, undefined, t208068, uint32_t(1)); }), ({ const Value t208069[] = {(red_87395 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_87391, undefined, t208069, uint32_t(1)); })}; call(G.bloom_3186, undefined, t208067, uint32_t(8)); });
return undefined;
}
// sabal 109329
Value w14530(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208675[] = {Value(6.0), Value(function(w14531, "", 1, {}, 2))}; call(G.set7_3181, undefined, t208675, uint32_t(2)); });
}
// pier 109730
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87784 = c[0]; Value i_87785 = c[1]; Value T6_87786 = c[2]; 
const Value t208764 = K2_87784; needObject(t208764); Value c2_87787 = get(t208764, NM(186), SITE(131537)); Value css12_87788 = get(t208764, NM(555), SITE(131538)); Value L5_87789 = get(t208764, NM(207), SITE(131539)); Value ink2_87791 = get(T6_87786, NM(49), SITE(131540));
(void)({ const double t208765 = 0.9; set(c2_87787, NM(290), Value(t208765), SITE(131541)); t208765; });
(void)({ const Value t208766 = ink2_87791; set(c2_87787, NM(289), t208766, SITE(131542)); t208766; });
Value Z7_87793 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D11_87794 = 5.2;
{ double e_87802 = (num(lengthOf(Z7_87793, SITE(131543))) - 1.0);
for (; (e_87802 >= 0.0); (e_87802 = (e_87802 - 1.0))) {
{
Value z_87803 = element(Z7_87793, e_87802); double m3_87804 = ({ Value t208768 = get(K2_87784, NM(116), SITE(131544)); (num(t208768) / num(add(z_87803, get(K2_87784, NM(587), SITE(131545))))); });
(void)({ const Value t208769 = c2_87787; invoke(t208769, NM(119), SITE(131546), nullptr, uint32_t(0)); });
for (Walk t208770(listed({Value((-2.6)), Value(2.6)})); t208770.next();) { Value x_87805 = t208770.now();
{
const Value t208771 = listOf(f14552(z_87803, x_87805, Value(D11_87794), K2_87784, i_87785)); Value px3_87806 = element(t208771, 0.0); Value py2_87807 = element(t208771, 1.0); const Value t208772 = listOf(f14552(z_87803, x_87805, Value((less(z_87803, Value(112.0), 0) ? 0.8 : 0.0)), K2_87784, i_87785)); Value y02_87808 = element(t208772, 1.0);
(void)({ const Value t208773 = c2_87787; ({ const Value t208774[] = {Value((num(px3_87806) - (0.22 * m3_87804))), py2_87807, Value((0.44 * m3_87804)), Value((num(y02_87808) - num(py2_87807)))}; invoke(t208773, NM(120), SITE(131547), t208774, uint32_t(4)); }); });
}
}
(void)({ const Value t208775 = f14553(z_87803, css12_87788, K2_87784, L5_87789); set(c2_87787, NM(27), t208775, SITE(131548)); t208775; });
(void)({ const Value t208776 = c2_87787; invoke(t208776, NM(204), SITE(131549), nullptr, uint32_t(0)); });
(void)({ const Value t208777 = c2_87787; invoke(t208777, NM(291), SITE(131550), nullptr, uint32_t(0)); });
(void)({ const Value t208778 = c2_87787; invoke(t208778, NM(119), SITE(131551), nullptr, uint32_t(0)); });
for (Walk t208779(listed({Value((-1.0)), Value(1.0)})); t208779.next();) { Value d_87809 = t208779.now();
{
(void)({ const Value t208780 = c2_87787; ({ Arr* t208781 = array(1); spread(t208781, f14552(z_87803, Value(((-2.6) * num(d_87809))), Value(1.6), K2_87784, i_87785)); const Value t208781r = invoke(t208780, NM(326), SITE(131552), t208781->a, uint32_t(t208781->n)); keep(t208781); t208781r; }); });
(void)({ const Value t208782 = c2_87787; ({ Arr* t208783 = array(1); spread(t208783, f14552(z_87803, Value((2.6 * num(d_87809))), Value((D11_87794 - 0.8)), K2_87784, i_87785)); const Value t208783r = invoke(t208782, NM(276), SITE(131553), t208783->a, uint32_t(t208783->n)); keep(t208783); t208783r; }); });
}
}
(void)({ const Value t208784 = c2_87787; invoke(t208784, NM(291), SITE(131554), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t208785 = c2_87787; invoke(t208785, NM(119), SITE(131555), nullptr, uint32_t(0)); });
(void)({ const Value t208786 = c2_87787; ({ Arr* t208787 = array(1); spread(t208787, f14552(element(Z7_87793, 0.0), Value((-3.0)), Value(D11_87794), K2_87784, i_87785)); const Value t208787r = invoke(t208786, NM(326), SITE(131556), t208787->a, uint32_t(t208787->n)); keep(t208787); t208787r; }); });
(void)({ const Value t208788 = c2_87787; ({ Arr* t208789 = array(1); spread(t208789, f14552(Value(330.0), Value((-3.0)), Value(D11_87794), K2_87784, i_87785)); const Value t208789r = invoke(t208788, NM(276), SITE(131557), t208789->a, uint32_t(t208789->n)); keep(t208789); t208789r; }); });
(void)({ const Value t208790 = c2_87787; ({ Arr* t208791 = array(1); spread(t208791, f14552(Value(330.0), Value(3.0), Value(D11_87794), K2_87784, i_87785)); const Value t208791r = invoke(t208790, NM(276), SITE(131558), t208791->a, uint32_t(t208791->n)); keep(t208791); t208791r; }); });
(void)({ const Value t208792 = c2_87787; ({ Arr* t208793 = array(1); spread(t208793, f14552(element(Z7_87793, 0.0), Value(3.0), Value(D11_87794), K2_87784, i_87785)); const Value t208793r = invoke(t208792, NM(276), SITE(131559), t208793->a, uint32_t(t208793->n)); keep(t208793); t208793r; }); });
(void)({ const Value t208794 = c2_87787; invoke(t208794, NM(277), SITE(131560), nullptr, uint32_t(0)); });
(void)({ const Value t208795 = f14553(Value(110.0), css12_87788, K2_87784, L5_87789); set(c2_87787, NM(27), t208795, SITE(131561)); t208795; });
(void)({ const Value t208796 = c2_87787; invoke(t208796, NM(204), SITE(131562), nullptr, uint32_t(0)); });
(void)({ const Value t208797 = c2_87787; invoke(t208797, NM(291), SITE(131563), nullptr, uint32_t(0)); });
(void)({ const Value t208798 = c2_87787; invoke(t208798, NM(119), SITE(131564), nullptr, uint32_t(0)); });
for (Walk t208799(listed({Value((-3.0)), Value(3.0)})); t208799.next();) { Value x_87810 = t208799.now();
for (Walk t208800(listed({Value(0.55), Value(1.1)})); t208800.next();) { Value h4_87811 = t208800.now();
{
(void)({ const Value t208801 = c2_87787; ({ Arr* t208802 = array(1); spread(t208802, ({ Value t208803 = element(Z7_87793, 0.0); f14552(t208803, x_87810, add(Value(D11_87794), h4_87811), K2_87784, i_87785); })); const Value t208802r = invoke(t208801, NM(326), SITE(131565), t208802->a, uint32_t(t208802->n)); keep(t208802); t208802r; }); });
(void)({ const Value t208804 = c2_87787; ({ Arr* t208805 = array(1); spread(t208805, f14552(Value(330.0), x_87810, add(Value(D11_87794), h4_87811), K2_87784, i_87785)); const Value t208805r = invoke(t208804, NM(276), SITE(131566), t208805->a, uint32_t(t208805->n)); keep(t208805); t208805r; }); });
}
}
}
for (Walk t208806(Z7_87793); t208806.next();) { Value z_87812 = t208806.now();
for (Walk t208807(listed({Value((-3.0)), Value(3.0)})); t208807.next();) { Value x_87813 = t208807.now();
{
(void)({ const Value t208808 = c2_87787; ({ Arr* t208809 = array(1); spread(t208809, f14552(z_87812, x_87813, Value(D11_87794), K2_87784, i_87785)); const Value t208809r = invoke(t208808, NM(326), SITE(131567), t208809->a, uint32_t(t208809->n)); keep(t208809); t208809r; }); });
(void)({ const Value t208810 = c2_87787; ({ Arr* t208811 = array(1); spread(t208811, f14552(z_87812, x_87813, Value((D11_87794 + 1.1)), K2_87784, i_87785)); const Value t208811r = invoke(t208810, NM(276), SITE(131568), t208811->a, uint32_t(t208811->n)); keep(t208811); t208811r; }); });
}
}
}
(void)({ const Value t208812 = c2_87787; invoke(t208812, NM(291), SITE(131569), nullptr, uint32_t(0)); });
Value E2_87795 = ({ const Value t208813[] = {K2_87784, ({ const Value t208814 = K2_87784; ({ const Value t208815[] = {get(i_87785, NM(103), SITE(131570)), Value(330.0)}; invoke(t208814, NM(592), SITE(131571), t208815, uint32_t(2)); }); }), ({ const Value t208816 = K2_87784; ({ const Value t208817[] = {Value(D11_87794), Value(330.0)}; invoke(t208816, NM(593), SITE(131572), t208817, uint32_t(2)); }); }), Value(({ Value t208818 = get(K2_87784, NM(116), SITE(131573)); (num(t208818) / num(add(Value(330.0), get(K2_87784, NM(587), SITE(131574))))); })), ink2_87791}; call(G.pen5_3174, undefined, t208813, uint32_t(5)); }); Value mat5_87796 = get(T6_87786, NM(559), SITE(131575));
(void)({ const Value t208819 = E2_87795; ({ const Value t208820[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t208821[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_87796, undefined, t208821, uint32_t(1)); })}; invoke(t208819, NM(476), SITE(131576), t208820, uint32_t(5)); }); });
(void)({ const Value t208822 = E2_87795; ({ const Value t208823[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t208824[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_87796, undefined, t208824, uint32_t(1)); })}; invoke(t208822, NM(476), SITE(131577), t208823, uint32_t(5)); }); });
(void)({ const Value t208825 = E2_87795; ({ const Value t208826[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t208827[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_87796, undefined, t208827, uint32_t(1)); })}; invoke(t208825, NM(562), SITE(131578), t208826, uint32_t(2)); }); });
(void)({ const Value t208828 = E2_87795; ({ const Value t208829[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t208830[] = {K2_87784, ({ const Value t208831 = T6_87786; ({ const Value t208832[] = {Value(2.0)}; invoke(t208831, NM(61), SITE(131579), t208832, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t208830, uint32_t(2)); })}; invoke(t208828, NM(476), SITE(131580), t208829, uint32_t(5)); }); });
(void)({ const Value t208833 = E2_87795; ({ const Value t208834[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t208835[] = {K2_87784, ({ const Value t208836 = T6_87786; ({ const Value t208837[] = {Value(3.0)}; invoke(t208836, NM(61), SITE(131581), t208837, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t208835, uint32_t(2)); })}; invoke(t208833, NM(476), SITE(131582), t208834, uint32_t(5)); }); });
{ double e_87814 = 3.0;
for (; (e_87814 >= 0.0); (e_87814 = (e_87814 - 1.0))) {
{
double z_87815 = (104.0 + (40.0 * e_87814)); double m3_87816 = ({ Value t208839 = get(K2_87784, NM(116), SITE(131583)); (num(t208839) / num(add(Value(z_87815), get(K2_87784, NM(587), SITE(131584))))); }); const Value t208840 = listOf(f14552(Value(z_87815), Value(2.3), Value(D11_87794), K2_87784, i_87785)); Value x_87817 = element(t208840, 0.0); Value y_87818 = element(t208840, 1.0);
if ((less(({ const Value t208841 = T6_87786; ({ const Value t208842[] = {Value((20.0 + e_87814))}; invoke(t208841, NM(61), SITE(131585), t208842, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L5_87789, NM(65), SITE(131586)), Value(0.9), 0))) {
{
Value Q6_87819 = ({ const Value t208843[] = {K2_87784, x_87817, y_87818, Value(m3_87816), ink2_87791}; call(G.pen5_3174, undefined, t208843, uint32_t(5)); });
(void)({ const Value t208844 = Q6_87819; ({ const Value t208845[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t208846[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_87796, undefined, t208846, uint32_t(1)); }), Value(false)}; invoke(t208844, NM(476), SITE(131587), t208845, uint32_t(6)); }); });
(void)({ const Value t208847 = Q6_87819; ({ const Value t208848[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t208849[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_87796, undefined, t208849, uint32_t(1)); }), Value(false)}; invoke(t208847, NM(349), SITE(131588), t208848, uint32_t(5)); }); });
(void)({ const Value t208850 = Q6_87819; ({ const Value t208851[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t208852[] = {({ Value t208854 = G.SHADE_3417; element(t208854, Jmod(num(({ Value t208853 = get(i_87785, NM(492), SITE(131589)); add(t208853, Value(e_87814)); })), 6.0)); })}; call(mat5_87796, undefined, t208852, uint32_t(1)); }), Value(false)}; invoke(t208850, NM(476), SITE(131590), t208851, uint32_t(6)); }); });
(void)({ const Value t208855 = Q6_87819; ({ const Value t208856[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D11_87794))})})}), ({ const Value t208857[] = {get(K2_87784, NM(49), SITE(131591)), Value(0.5)}; call(css12_87788, undefined, t208857, uint32_t(2)); }), Value(0.7)}; invoke(t208855, NM(210), SITE(131592), t208856, uint32_t(3)); }); });
}
}
}
} }
Value F6_87797 = ({ const Value t208858[] = {K2_87784, ({ const Value t208859 = K2_87784; ({ const Value t208860[] = {get(i_87785, NM(103), SITE(131593)), Value(96.0)}; invoke(t208859, NM(592), SITE(131594), t208860, uint32_t(2)); }); }), ({ const Value t208861 = K2_87784; ({ const Value t208862[] = {Value(D11_87794), Value(96.0)}; invoke(t208861, NM(593), SITE(131595), t208862, uint32_t(2)); }); }), Value(({ Value t208863 = get(K2_87784, NM(116), SITE(131596)); (num(t208863) / num(add(Value(96.0), get(K2_87784, NM(587), SITE(131597))))); })), ink2_87791}; call(G.pen5_3174, undefined, t208858, uint32_t(5)); });
(void)({ const Value t208864 = F6_87797; ({ const Value t208865[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t208866[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_87796, undefined, t208866, uint32_t(1)); })}; invoke(t208864, NM(476), SITE(131598), t208865, uint32_t(5)); }); });
(void)({ const Value t208867 = F6_87797; ({ const Value t208868[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t208869[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_87796, undefined, t208869, uint32_t(1)); }), Value(1.6)}; invoke(t208867, NM(210), SITE(131599), t208868, uint32_t(3)); }); });
(void)({ const Value t208870 = F6_87797; ({ const Value t208871[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t208872[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_87796, undefined, t208872, uint32_t(1)); })}; invoke(t208870, NM(476), SITE(131600), t208871, uint32_t(5)); }); });
(void)({ const Value t208873 = F6_87797; ({ const Value t208874[] = {({ Value t208875 = listed({TX(13340), TX(13341), TX(13342)}); element(t208875, Jmod(num(get(i_87785, NM(492), SITE(131601))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t208876[] = {G.WHITE17_3410, Value(0.95)}; call(css12_87788, undefined, t208876, uint32_t(2)); })}; invoke(t208873, NM(39), SITE(131602), t208874, uint32_t(5)); }); });
(void)({ const Value t208877[] = {K2_87784, F6_87797, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t208877, uint32_t(4)); });
{ double e_87820 = 1.0;
for (; ({ double t208879 = e_87820; less(Value(t208879), lengthOf(Z7_87793, SITE(131603)), 0); }); (void)(e_87820 = (e_87820 + 2.0))) {
{
double m3_87821 = ({ Value t208881 = get(K2_87784, NM(116), SITE(131604)); (num(t208881) / num(({ Value t208880 = element(Z7_87793, e_87820); add(t208880, get(K2_87784, NM(587), SITE(131605))); }))); }); const Value t208882 = listOf(f14552(element(Z7_87793, e_87820), Value((-3.0)), Value((D11_87794 + 3.0)), K2_87784, i_87785)); Value x_87822 = element(t208882, 0.0); Value y_87823 = element(t208882, 1.0);
(void)({ const Value t208883[] = {K2_87784, made(SHAPE(2115), {Value(m3_87821), Value(function(w14554, "X", 0, {x_87822}, 2)), Value(function(w14555, "Y", 0, {y_87823}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t208883, uint32_t(4)); });
}
} }
return undefined;
}
// vulturemeal 111007
Value w14665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88718 = c[0]; Value q2_88719 = c[1]; Value T6_88720 = c[2]; 
{ double j_88721 = 0.0;
for (; (j_88721 < 4.0); (j_88721 = (j_88721 + 1.0))) {
{
Value P15_88722 = ({ const Value t211748[] = {K2_88718, ({ Value t211750 = get(T6_88720, NM(7), SITE(133379)); add(t211750, Value(({ double t211749 = ((j_88721 - 1.5) * 0.8); (t211749 * num(get(T6_88720, NM(302), SITE(133380)))); }))); }), get(T6_88720, NM(8), SITE(133381)), get(T6_88720, NM(302), SITE(133382)), get(T6_88720, NM(190), SITE(133383)), Value((truthy(double(i32(j_88721) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t211748, uint32_t(6)); }); double peck_88723 = (Jmax(0.0, std::sin(({ double t211751 = (num(get(K2_88718, NM(502), SITE(133384))) * 2.0); (t211751 + (j_88721 * 2.0)); }))) * 0.2);
(void)({ const Value t211752 = P15_88722; ({ const Value t211753[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_88723))})})}), ({ const Value t211754 = T6_88720; ({ const Value t211755[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t211754, NM(204), SITE(133385), t211755, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T6_88720, NM(302), SITE(133386))))))}; invoke(t211752, NM(210), SITE(133387), t211753, uint32_t(3)); }); });
(void)({ const Value t211756 = P15_88722; ({ const Value t211757[] = {Value(0.38), Value((0.52 - peck_88723)), Value(0.06), ({ const Value t211758 = T6_88720; ({ const Value t211759[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t211758, NM(204), SITE(133388), t211759, uint32_t(1)); }); }), Value(false)}; invoke(t211756, NM(349), SITE(133389), t211757, uint32_t(5)); }); });
(void)({ const Value t211760 = P15_88722; ({ const Value t211761[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_88723))}), listed({Value(0.52), Value((0.45 - peck_88723))})})}), ({ const Value t211762 = T6_88720; ({ const Value t211763[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t211762, NM(204), SITE(133390), t211763, uint32_t(1)); }); }), Value(1.1)}; invoke(t211760, NM(210), SITE(133391), t211761, uint32_t(3)); }); });
(void)({ const Value t211764 = P15_88722; ({ const Value t211765[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t211766 = T6_88720; ({ const Value t211767[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t211766, NM(204), SITE(133392), t211767, uint32_t(1)); }); })}; invoke(t211764, NM(747), SITE(133393), t211765, uint32_t(2)); }); });
(void)({ const Value t211768 = P15_88722; ({ const Value t211769[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T6_88720, NM(190), SITE(133394))}; invoke(t211768, NM(210), SITE(133395), t211769, uint32_t(2)); }); });
}
} }
return undefined;
}
// dark3 111559
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88915 = c[0]; Value a2_88916 = c[1]; 
return ({ const Value t212382 = K2_88915; ({ const Value t212383[] = {G.BLACK16_3478, a2_88916}; invoke(t212382, NM(555), SITE(133826), t212383, uint32_t(2)); }); });
}
// function 111567
Value w14708(const Call& c) { (void)c;   const Value K2_88921 = c.fn->held_()[0]; const Value i_88923 = c.fn->held_()[1];  Value u_88928 = c[0]; 
return ({ const Value t212402 = get(K2_88921, NM(104), SITE(133843)); ({ const Value t212403[] = {add(get(i_88923, NM(103), SITE(133844)), u_88928), get(i_88923, NM(493), SITE(133845))}; invoke(t212402, NM(81), SITE(133846), t212403, uint32_t(2)); }); });
}
// function 112366
Value w14746(const Call& c) { (void)c;   const double y_89194 = num(c.fn->held_()[0]);  Value x_89195 = c[0]; 
return listed({listed({x_89195, Value(y_89194)}), listed({x_89195, Value((y_89194 + 3.0))})});
}
// function 112452
Value w14756(const Call& c) { (void)c;     Value __89245 = c[0]; Value e_89246 = c[1]; 
return listed({Value(((-11.0) + (num(e_89246) * 1.8))), Value(3.3)});
}
// function 113843
Value w14893(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90171 = c.fn->held_()[0];  Value i_90173 = c[0]; Value X_90174 = c[1]; Value m3_90175 = c[2]; 
double b_90176 = std::floor(({ Value t216118 = add(X_90174, Value(18.0)); (num(t216118) / G.BLOCK_3539); })); Value kind3_90177 = ({ const Value t216119[] = {get(get(K2_90171, NM(500), SITE(135812)), NM(492), SITE(135813)), Value(b_90176)}; call(G.kindOf6_3541, undefined, t216119, uint32_t(2)); });
if (((((!truthy(({ const Value t216120[] = {K2_90171, add(X_90174, Value(18.0))}; call(G.isCity_3543, undefined, t216120, uint32_t(2)); })) || !truthy(({ const Value t216121[] = {K2_90171, add(X_90174, Value(18.0)), Value(130.0)}; call(G.inTown_3542, undefined, t216121, uint32_t(3)); }))) || equal(kind3_90177, TX(13492))) || ({ Value t216122 = f14894(1.0, K2_90171, i_90173); less(t216122, Value((equal(kind3_90177, TX(32)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t216123[] = {K2_90171, add(X_90174, Value(18.0)), Value(10.0)}; call(G.free_3545, undefined, t216123, uint32_t(3)); })))) {
return undefined;
}
double w_90179 = (17.0 + (10.0 * num(f14894(2.0, K2_90171, i_90173))));
(void)({ const double t216124 = 0.9; set(get(K2_90171, NM(186), SITE(135814)), NM(290), Value(t216124), SITE(135815)); t216124; });
(void)({ Value t216137 = ({ const Value t216125[] = {K2_90171, ({ const Value t216126 = K2_90171; ({ const Value t216127[] = {add(X_90174, Value((4.0 * num(f14894(3.0, K2_90171, i_90173))))), Value(88.0)}; invoke(t216126, NM(592), SITE(135816), t216127, uint32_t(2)); }); }), add(({ const Value t216128 = K2_90171; ({ const Value t216129[] = {({ const Value t216130 = get(K2_90171, NM(104), SITE(135817)); ({ const Value t216131[] = {add(X_90174, Value(18.0)), Value(88.0)}; invoke(t216130, NM(81), SITE(135818), t216131, uint32_t(2)); }); }), Value(88.0)}; invoke(t216128, NM(593), SITE(135819), t216129, uint32_t(2)); }); }), Value(1.0)), m3_90175, ({ const Value t216132 = K2_90171; ({ const Value t216133[] = {({ const Value t216134 = K2_90171; ({ const Value t216135[] = {get(K2_90171, NM(49), SITE(135820)), get(get(K2_90171, NM(207), SITE(135821)), NM(579), SITE(135822)), Value(0.12)}; invoke(t216134, NM(556), SITE(135823), t216135, uint32_t(3)); }); }), Value(0.6)}; invoke(t216132, NM(555), SITE(135824), t216133, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216125, uint32_t(5)); }); double t216138 = double(i32(num(i_90173)) & i32(4095.0)); f3360(K2_90171, t216137, t216138, w_90179, (8.0 + double(i32(({ double t216136 = Jpow(num(f14894(4.0, K2_90171, i_90173)), 1.3); (t216136 * (equal(kind3_90177, TX(32)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// field 113855
Value w14900(const Call& c) { (void)c;   const Value K2_90181 = c.fn->held_()[0]; const Value z_90184 = c.fn->held_()[1];  Value Q6_90193 = c[0]; 
return ({ const Value t216165 = get(K2_90181, NM(104), SITE(135845)); ({ const Value t216166[] = {Q6_90193, z_90184}; invoke(t216165, NM(81), SITE(135846), t216166, uint32_t(2)); }); });
}
// r4 113952
Value f14909(double n3_90235, Value i_90219, Box* e_90226) { Globals& G = *now_; 
return ({ const Value t216295[] = {get(i_90219, NM(492), SITE(135920)), e_90226->v, Value(n3_90235)}; call(G.hash_268, undefined, t216295, uint32_t(3)); });
}
// beach3 114059
Value w14923(const Call& c) { Globals& G = *now_; (void)c;     Value X_90274 = c[0]; Value z_90275 = c[1]; Value base11_90276 = c[2]; Value k_90277 = c[3]; Value sd_90278 = c[4]; 
Value shore6_90279 = add(({ const Value t216389[] = {sd_90278, X_90274}; call(G.SHORE_3178, undefined, t216389, uint32_t(2)); }), Value(6.0)); Value n3_90280 = ({ const Value t216390[] = {sd_90278, k_90277, X_90274, Value(((num(z_90275) * 0.42) + 230.0)), Value(((num(z_90275) * 0.15) + 70.0)), Value(((num(z_90275) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216390, uint32_t(6)); });
if (less(z_90275, shore6_90279, 0)) {
return ({ Value t216395 = ({ const Value t216391[] = {Value((num(base11_90276) - 0.6)), ({ const Value t216392[] = {Value(Jmax(2.3, (num(base11_90276) - 3.2))), Value(0.9), ({ const Value t216393[] = {z_90275, Value(58.0), shore6_90279}; call(G.ease_267, undefined, t216393, uint32_t(3)); })}; call(G.mix3_265, undefined, t216392, uint32_t(3)); }), ({ const Value t216394[] = {z_90275, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t216394, uint32_t(3)); })}; call(G.mix3_265, undefined, t216391, uint32_t(3)); }); add(t216395, Value((0.25 * num(n3_90280)))); });
}
return Value(((less(z_90275, Value(1500.0), 1) && less(({ const Value t216396[] = {sd_90278, k_90277, X_90274, z_90275, Value(0.3)}; call(G.key_3565, undefined, t216396, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_90275))) : (-8.0)));
}
// glass 115298
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90449 = c[0]; const Value t216587 = c[1]; needObject(t216587); Value put7_90450 = get(t216587, NM(716), SITE(136153)); Value r4_90451 = get(t216587, NM(61), SITE(136154)); Value name_90452 = get(t216587, NM(91), SITE(136155)); Value fuel2_90453 = get(t216587, NM(710), SITE(136156)); Value seed2_90454 = get(t216587, NM(492), SITE(136157)); 
double R6_90455 = ({ Value t216591 = ({ const Value t216588[] = {Value((((num(get(c2_90449, NM(207), SITE(136158))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_264, undefined, t216588, uint32_t(3)); }); (num(t216591) * num(({ const Value t216589[] = {Value(0.7), Value(1.0), ({ const Value t216590[] = {seed2_90454, Value(7010.0), get(c2_90449, NM(80), SITE(136159))}; call(G.hash_268, undefined, t216590, uint32_t(3)); })}; call(G.mix3_265, undefined, t216589, uint32_t(3)); }))); }); double zc_90456 = (0.3 * R6_90455); double half6_90457 = std::sqrt(((R6_90455 * R6_90455) - Jpow((zc_90456 - 31.0), 2.0))); double cx_90458 = (num(get(c2_90449, NM(207), SITE(136160))) / 2.0);
(void)({ const Value t216592[] = {TX(492), Value(((cx_90458 - half6_90457) + 98.0)), made(SHAPE(2140), {TX(2), Value((num(add(add(get(c2_90449, NM(486), SITE(136161)), Value(cx_90458)), Value(half6_90457))) - 98.0)), Value(true)})}; call(put7_90450, undefined, t216592, uint32_t(3)); });
Value d_90459 = ({ const Value t216593[] = {TX(775), Value((cx_90458 - half6_90457)), made(SHAPE(2141), {Value((2.0 * half6_90457)), add(add(get(c2_90449, NM(486), SITE(136162)), Value(cx_90458)), Value(half6_90457)), add(get(c2_90449, NM(486), SITE(136163)), Value(cx_90458)), Value(zc_90456), Value(R6_90455), Value((0.36 * R6_90455)), Value(half6_90457), call(name_90452, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t216594[] = {seed2_90454, Value(7003.0), get(c2_90449, NM(80), SITE(136164))}; call(G.hash_268, undefined, t216594, uint32_t(3)); })))))})}; call(put7_90450, undefined, t216593, uint32_t(3)); });
(void)({ Value t216598 = ({ const Value t216595 = get(c2_90449, NM(663), SITE(136166)); ({ const Value t216596[] = {Value(function(w15006, "", 1, {}, 2))}; invoke(t216595, NM(208), SITE(136167), t216596, uint32_t(1)); }); }); ({ const Value t216597 = get(d_90459, NM(91), SITE(136165)); set(t216598, NM(91), t216597, SITE(136168)); t216597; }); });
(void)({ const Value t216599 = d_90459; set(c2_90449, NM(1060), t216599, SITE(136169)); t216599; });
(void)({ const Value t216600 = f3370(d_90459, TX(273)); set(d_90459, NM(3332), t216600, SITE(136170)); t216600; });
for (Walk t216601(listed({listed({Value(0.0), Value(((cx_90458 - half6_90457) - 1250.0))}), listed({Value(1.0), Value(((cx_90458 + half6_90457) + 1250.0))})})); t216601.next();) { const Value t216602 = listOf(t216601.now()); Value i_90461 = element(t216602, 0.0); Value x_90462 = element(t216602, 1.0);
if ((less(x_90462, Value(120.0), 1) && less(x_90462, Value((num(get(c2_90449, NM(207), SITE(136171))) - 60.0)), 0))) {
{
Value what_90463 = (truthy(i_90461) ? ({ Value t216604 = listed({TX(13561), TX(13562), TX(12617)}); element(t216604, double(i32((num(({ const Value t216603[] = {seed2_90454, Value(7015.0), get(c2_90449, NM(80), SITE(136172))}; call(G.hash_268, undefined, t216603, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(13563));
(void)({ const Value t216605[] = {TX(616), x_90462, made(SHAPE(106), {what_90463, Value((truthy(i_90461) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t216606[] = {seed2_90454, Value(7014.0), get(c2_90449, NM(80), SITE(136173))}; call(G.hash_268, undefined, t216606, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t216607[] = {seed2_90454, add(Value(7016.0), i_90461), get(c2_90449, NM(80), SITE(136174))}; call(G.hash_268, undefined, t216607, uint32_t(3)); }))))), TX(2)})}; call(put7_90450, undefined, t216605, uint32_t(3)); });
}
}
}
(void)({ const Value t216608[] = {Value((cx_90458 + ({ double t216610 = ((less(call(r4_90451, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_90457); (t216610 * num(({ const Value t216609[] = {Value(0.34), Value(0.55), call(r4_90451, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t216609, uint32_t(3)); }))); }))), TX(273)}; call(fuel2_90453, undefined, t216608, uint32_t(2)); });
return d_90459;
}
// chapter 115319
Value w15008(const Call& c) { (void)c;     Value w_90469 = c[0]; Value s2_90470 = c[1]; 
Value c2_90471 = ({ const Value t216631 = w_90469; ({ const Value t216632[] = {s2_90470}; invoke(t216631, NM(480), SITE(136194), t216632, uint32_t(1)); }); });
return c2_90471;
}
// dpr 115542
Value w15041(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216899[] = {({ const Value t216900 = get(global(NM(421), SITE(136365)), NM(422), SITE(136366)); truthy(t216900) ? t216900 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_264, undefined, t216899, uint32_t(3)); });
}
// basalt 115844
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90821 = c[0]; Value w_90822 = c[1]; Value h4_90823 = c[2]; Value sd_90824 = c[3]; 
double x_90825 = ((-num(w_90822)) / 2.0); double i_90826 = 0.0;
while (({ double t217258 = x_90825; (t217258 < (num(w_90822) / 2.0)); })) {
{
double W9_90827 = (2.0 + (1.6 * num(({ const Value t217259[] = {sd_90824, Value(1.0), Value(i_90826)}; call(G.hash_268, undefined, t217259, uint32_t(3)); })))); double H7_90828 = ({ double t217262 = (num(h4_90823) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t217260[] = {sd_90824, Value(2.0), Value((x_90825 / 11.0))}; call(G.noise_269, undefined, t217260, uint32_t(3)); }))))))); (t217262 + (1.4 * num(({ const Value t217261[] = {sd_90824, Value(3.0), Value(i_90826)}; call(G.hash_268, undefined, t217261, uint32_t(3)); })))); }); Value q2_90829 = ({ const Value t217263[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t217264[] = {sd_90824, Value(4.0), Value(i_90826)}; call(G.hash_268, undefined, t217264, uint32_t(3)); })}; call(G.mixc4_3623, undefined, t217263, uint32_t(3)); });
(void)({ const Value t217265 = B14_90821; ({ const Value t217266[] = {Value(x_90825), Value((-1.0)), Value((W9_90827 * 0.62)), Value((H7_90828 + 1.0)), q2_90829, Value(0.0)}; invoke(t217265, NM(476), SITE(136504), t217266, uint32_t(6)); }); });
(void)({ const Value t217267 = B14_90821; ({ const Value t217268[] = {Value((x_90825 + (W9_90827 * 0.62))), Value((-1.0)), Value((W9_90827 * 0.38)), Value((H7_90828 + 0.6)), ({ const Value t217269[] = {q2_90829, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc4_3623, undefined, t217269, uint32_t(3)); }), Value(0.0)}; invoke(t217267, NM(476), SITE(136505), t217268, uint32_t(6)); }); });
(void)({ const Value t217270 = B14_90821; ({ const Value t217271[] = {listed({listed({Value(x_90825), Value(H7_90828)}), listed({Value((x_90825 + (W9_90827 * 0.3))), Value((H7_90828 + 0.7))}), listed({Value((x_90825 + (W9_90827 * 0.8))), Value((H7_90828 + 0.6))}), listed({Value((x_90825 + W9_90827)), Value((H7_90828 - 0.3))}), listed({Value((x_90825 + (W9_90827 * 0.62))), Value((H7_90828 - 0.1))})}), ({ const Value t217272[] = {q2_90829, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc4_3623, undefined, t217272, uint32_t(3)); }), Value(0.0)}; invoke(t217270, NM(562), SITE(136506), t217271, uint32_t(3)); }); });
(void)(x_90825 = (x_90825 + W9_90827));
(i_90826 = (i_90826 + 1.0));
}
}
return undefined;
}
// tramsAt 116723
Value w15178(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91285 = c[0]; Value z_91286 = c[1]; Value time_91287 = c[2]; 
Value a2_91288 = ({ const Value t218367 = Q6_91285; ({ const Value t218368[] = {z_91286}; invoke(t218367, NM(60), SITE(137108), t218368, uint32_t(1)); }); }); Value b_91289 = ({ const Value t218369 = Q6_91285; ({ const Value t218370[] = {z_91286}; invoke(t218369, NM(129), SITE(137109), t218370, uint32_t(1)); }); }); double T6_91290 = Jmax(900.0, ((num(b_91289) - num(a2_91288)) + 80.0)); double n3_91291 = Jmax(1.0, Jround((T6_91290 / 700.0))); Value l_91292 = Value(array());
{ double j_91293 = 0.0;
for (; (j_91293 < 2.0); (j_91293 = (j_91293 + 1.0))) {
{ double i_91294 = 0.0;
for (; (i_91294 < n3_91291); (i_91294 = (i_91294 + 1.0))) {
{
double u_91295 = (num(({ const Value t218373[] = {({ Value t218375 = ({ Value t218374 = add(time_91287, Value(((j_91293 * T6_91290) / 21.0))); add(t218374, Value(Jmod(num(get(Q6_91285, NM(492), SITE(137110))), 60.0))); }); add(t218375, Value((((i_91294 * T6_91290) / n3_91291) / 10.5))); }), Value(10.5), Value(T6_91290)}; call(G.flow_3683, undefined, t218373, uint32_t(3)); })) - 40.0);
(void)({ const Value t218376 = l_91292; ({ const Value t218377[] = {made(SHAPE(2171), {(truthy(j_91293) ? Value((num(b_91289) - u_91295)) : add(a2_91288, Value(u_91295))), Value((truthy(j_91293) ? (-1.0) : 1.0)), Value(j_91293)})}; invoke(t218376, NM(2), SITE(137111), t218377, uint32_t(1)); }); });
}
} }
} }
return l_91292;
}
// haze 116845
Value w15199(const Call& c) { (void)c;     Value K2_91341 = c[0]; Value col_91342 = c[1]; Value a2_91343 = c[2]; 
if (truthy(get(K2_91341, NM(1720), SITE(137160)))) {
return undefined;
}
(void)({ Value t218430 = get(K2_91341, NM(186), SITE(137162)); ({ const Value t218429 = ({ const Value t218427 = K2_91341; ({ const Value t218428[] = {col_91342, a2_91343}; invoke(t218427, NM(555), SITE(137161), t218428, uint32_t(2)); }); }); set(t218430, NM(27), t218429, SITE(137163)); t218429; }); });
(void)({ const Value t218431 = get(K2_91341, NM(186), SITE(137164)); ({ const Value t218432[] = {get(get(K2_91341, NM(476), SITE(137165)), NM(7), SITE(137166)), get(get(K2_91341, NM(476), SITE(137167)), NM(8), SITE(137168)), Value(({ Value t218433 = get(K2_91341, NM(595), SITE(137169)); (num(t218433) - num(get(get(K2_91341, NM(476), SITE(137170)), NM(7), SITE(137171)))); })), Value(({ Value t218434 = get(K2_91341, NM(591), SITE(137172)); (num(t218434) - num(get(get(K2_91341, NM(476), SITE(137173)), NM(8), SITE(137174)))); }))}; invoke(t218431, NM(46), SITE(137175), t218432, uint32_t(4)); }); });
return undefined;
}
// sunmast 119699
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91767 = c[0]; Value i_91768 = c[1]; Value T6_91769 = c[2]; 
Value P15_91770 = ({ const Value t219359[] = {K2_91767, i_91768, T6_91769}; call(G.begin2_3838, undefined, t219359, uint32_t(3)); }); Value mat5_91771 = ({ const Value t219360[] = {K2_91767, T6_91769}; call(G.matOf_3855, undefined, t219360, uint32_t(2)); }); double n3_91772 = (3.0 + Jmod(num(get(i_91768, NM(492), SITE(137702))), 3.0));
{ double e_91773 = 0.0;
for (; (e_91773 < n3_91772); (e_91773 = (e_91773 + 1.0))) {
{
double x_91774 = ((e_91773 - ((n3_91772 - 1.0) / 2.0)) * 27.0); double h4_91775 = (24.0 + (5.0 * num(({ const Value t219362[] = {get(i_91768, NM(492), SITE(137703)), Value(e_91773)}; call(G.hash_268, undefined, t219362, uint32_t(2)); })))); double a2_91776 = (0.35 + (0.65 * std::fabs(std::cos(({ double t219366 = ({ Value t219365 = get(get(get(K2_91767, NM(602), SITE(137704)), NM(575), SITE(137705)), NM(608), SITE(137706)); (num(t219365) - num(({ const Value t219363 = get(K2_91767, NM(500), SITE(137707)); ({ const Value t219364[] = {get(i_91768, NM(103), SITE(137708))}; invoke(t219363, NM(694), SITE(137709), t219364, uint32_t(1)); }); }))); }); (t219366 + (e_91773 * 0.04)); }))))); double w_91777 = (4.4 * a2_91776);
(void)({ const Value t219367 = P15_91770; ({ const Value t219368[] = {listed({listed({listed({Value((x_91774 - 3.4)), Value(0.0)}), listed({Value(x_91774), Value(4.0)})}), listed({listed({Value((x_91774 + 3.4)), Value(0.0)}), listed({Value(x_91774), Value(4.0)})}), listed({listed({Value(x_91774), Value(0.0)}), listed({Value(x_91774), Value((h4_91775 + 1.4))})})}), ({ const Value t219369[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_91771, undefined, t219369, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_91770, NM(302), SITE(137710))))))}; invoke(t219367, NM(210), SITE(137711), t219368, uint32_t(3)); }); });
(void)({ const Value t219370 = P15_91770; ({ const Value t219371[] = {Value((x_91774 - w_91777)), Value(5.4), Value((2.0 * w_91777)), Value((h4_91775 - 5.4)), ({ const Value t219372[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_91771, undefined, t219372, uint32_t(1)); })}; invoke(t219370, NM(476), SITE(137712), t219371, uint32_t(5)); }); });
Value l_91778 = listed({listed({listed({Value(x_91774), Value(5.4)}), listed({Value(x_91774), Value(h4_91775)})})});
{ double y_91779 = 8.0;
for (; (y_91779 < h4_91775); (void)(y_91779 = (y_91779 + 3.0))) {
(void)({ const Value t219374 = l_91778; ({ const Value t219375[] = {listed({listed({Value((x_91774 - w_91777)), Value(y_91779)}), listed({Value((x_91774 + w_91777)), Value(y_91779)})})}; invoke(t219374, NM(2), SITE(137713), t219375, uint32_t(1)); }); });
} }
(void)({ const Value t219376 = P15_91770; ({ const Value t219377[] = {l_91778, ({ const Value t219378[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_91771, undefined, t219378, uint32_t(1)); }), Value(0.7)}; invoke(t219376, NM(210), SITE(137714), t219377, uint32_t(3)); }); });
if (less(get(get(K2_91767, NM(207), SITE(137715)), NM(585), SITE(137716)), Value(0.1), 1)) {
{
(void)({ const Value t219379 = get(K2_91767, NM(186), SITE(137717)); const Value t219381 = get(t219379, NM(30), SITE(137718)); const double t219382 = (num(t219381) * (0.3 * num(get(get(K2_91767, NM(207), SITE(137719)), NM(585), SITE(137720))))); set(t219379, NM(30), Value(t219382), SITE(137721)); t219382; });
(void)({ const Value t219383 = P15_91770; ({ const Value t219384[] = {listed({listed({Value((x_91774 - w_91777)), Value(9.0)}), listed({Value((x_91774 + w_91777)), Value(14.0)}), listed({Value((x_91774 + w_91777)), Value(19.0)}), listed({Value((x_91774 - w_91777)), Value(14.0)})}), ({ const Value t219385[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_91771, undefined, t219385, uint32_t(1)); }), Value(false)}; invoke(t219383, NM(562), SITE(137722), t219384, uint32_t(3)); }); });
(void)({ const Value t219386 = get(K2_91767, NM(186), SITE(137723)); const Value t219388 = get(t219386, NM(30), SITE(137724)); const double t219389 = (num(t219388) / (0.3 * num(get(get(K2_91767, NM(207), SITE(137725)), NM(585), SITE(137726))))); set(t219386, NM(30), Value(t219389), SITE(137727)); t219389; });
}
}
(void)({ const Value t219390[] = {K2_91767, P15_91770, Value(x_91774), Value((h4_91775 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_91773 * 0.7))}; call(G.blinker_3856, undefined, t219390, uint32_t(7)); });
}
} }
return undefined;
}
// small8 120489
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92139 = c[0]; Value T6_92140 = c[1]; 
(void)({ const double t220542 = 0.9; set(get(K2_92139, NM(186), SITE(138386)), NM(290), Value(t220542), SITE(138387)); t220542; });
return ({ const Value t220543[] = {K2_92139, get(T6_92140, NM(7), SITE(138388)), get(T6_92140, NM(8), SITE(138389)), get(T6_92140, NM(302), SITE(138390)), get(T6_92140, NM(190), SITE(138391))}; call(G.pen5_3174, undefined, t220543, uint32_t(5)); });
}
// function 120525
Value w15379(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92152 = c.fn->held_()[0];  Value a2_92161 = c[0]; 
return ({ const Value t220574 = K2_92152; ({ const Value t220575[] = {G.BLACK20_3829, a2_92161}; invoke(t220574, NM(555), SITE(138425), t220575, uint32_t(2)); }); });
}
// blinker 120831
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92182 = c[0]; Value P15_92183 = c[1]; Value x_92184 = c[2]; Value y_92185 = c[3]; Value t220596 = c[4]; if (t220596.undef()) t220596 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_92186 = t220596; Value t220597 = c[5]; if (t220597.undef()) t220597 = Value(2.6); Value per_92187 = t220597; Value t220598 = c[6]; if (t220598.undef()) t220598 = Value(0.0); Value off3_92188 = t220598; 
double on__92189 = ((Jmod((num(add(get(K2_92182, NM(502), SITE(138436)), off3_92188)) / num(per_92187)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t220599[] = {K2_92182, P15_92183, x_92184, y_92185, col_92186, Value(on__92189)}; call(G.c4_3857, undefined, t220599, uint32_t(6)); });
return undefined;
}
// r 120865
Value w15391(const Call& c) { (void)c;   const Value r4_92202 = c.fn->held_()[0];  Value n3_92204 = c[0]; 
return ({ const Value t220661[] = {add(n3_92204, Value(9.0))}; call(r4_92202, undefined, t220661, uint32_t(1)); });
}
// solar 120899
Value w15394(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92219 = c[0]; Value i_92220 = c[1]; Value T6_92221 = c[2]; 
Value P15_92222 = ({ const Value t220719[] = {K2_92219, i_92220, T6_92221}; call(G.begin2_3838, undefined, t220719, uint32_t(3)); }); Value mat5_92223 = ({ const Value t220720[] = {K2_92219, T6_92221}; call(G.matOf_3855, undefined, t220720, uint32_t(2)); }); const Value t220721 = K2_92219; needObject(t220721); Value L5_92224 = get(t220721, NM(207), SITE(138512)); Value c2_92225 = get(t220721, NM(186), SITE(138513)); Value a2_92226 = ({ const Value t220722[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K2_92219, NM(602), SITE(138514)), NM(575), SITE(138515)), NM(605), SITE(138516))))))), Value(0.35), Value(1.2)}; call(G.clamp4_264, undefined, t220722, uint32_t(3)); });
{ double row9_92227 = 1.0;
for (; (row9_92227 >= 0.0); (row9_92227 = (row9_92227 - 1.0))) {
{ double e_92228 = (-4.0);
for (; (e_92228 <= 4.0); (e_92228 = (e_92228 + 1.0))) {
{
double x_92229 = ({ double t220725 = (e_92228 * 9.0); (t220725 + (row9_92227 * 4.0)); }); double y_92230 = (3.4 + (row9_92227 * 2.2)); double w_92231 = 3.8; double h4_92232 = ((2.4 * std::sin(num(a2_92226))) + 0.5); double k_92233 = (num(get(L5_92224, NM(271), SITE(138517))) * 0.9);
(void)({ const Value t220726 = P15_92222; ({ const Value t220727[] = {listed({listed({listed({Value(x_92229), Value((row9_92227 * 1.2))}), listed({Value(x_92229), Value(y_92230)})})}), null, Value(1.2)}; invoke(t220726, NM(210), SITE(138518), t220727, uint32_t(3)); }); });
(void)({ const Value t220728 = P15_92222; ({ const Value t220729[] = {listed({listed({Value((x_92229 - w_92231)), Value(((y_92230 - h4_92232) + (k_92233 * 0.5)))}), listed({Value((x_92229 - w_92231)), Value(((y_92230 + h4_92232) + (k_92233 * 0.5)))}), listed({Value((x_92229 + w_92231)), Value(((y_92230 + h4_92232) - (k_92233 * 0.5)))}), listed({Value((x_92229 + w_92231)), Value(((y_92230 - h4_92232) - (k_92233 * 0.5)))})}), ({ const Value t220730[] = {G.SOLAR_3837}; call(mat5_92223, undefined, t220730, uint32_t(1)); })}; invoke(t220728, NM(562), SITE(138519), t220729, uint32_t(2)); }); });
(void)({ const Value t220731 = c2_92225; const Value t220733 = get(t220731, NM(30), SITE(138520)); const double t220734 = (num(t220733) * 0.55); set(t220731, NM(30), Value(t220734), SITE(138521)); t220734; });
(void)({ const Value t220735 = P15_92222; ({ const Value t220736[] = {({ Arr* t220737 = array(2); t220737->push(listed({listed({Value((x_92229 - w_92231)), Value((y_92230 + (k_92233 * 0.5)))}), listed({Value((x_92229 + w_92231)), Value((y_92230 - (k_92233 * 0.5)))})})); spread(t220737, ({ const Value t220738 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t220739[] = {Value(function(w15395, "", 1, {Value(x_92229), Value(w_92231), Value(y_92230), Value(h4_92232), Value(k_92233)}, 2))}; invoke(t220738, NM(16), SITE(138522), t220739, uint32_t(1)); }); })); Value{t220737}; }), ({ const Value t220740 = T6_92221; ({ const Value t220741[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t220740, NM(559), SITE(138523), t220741, uint32_t(1)); }); }), Value(0.7)}; invoke(t220735, NM(210), SITE(138524), t220736, uint32_t(3)); }); });
(void)({ const Value t220742 = c2_92225; const Value t220744 = get(t220742, NM(30), SITE(138525)); const double t220745 = (num(t220744) / 0.55); set(t220742, NM(30), Value(t220745), SITE(138526)); t220745; });
if (less(get(L5_92224, NM(585), SITE(138527)), Value(0.1), 1)) {
{
(void)({ const Value t220748 = ({ const Value t220746 = K2_92219; ({ const Value t220747[] = {G.WHITE24_3828, Value((0.22 * num(get(L5_92224, NM(585), SITE(138528)))))}; invoke(t220746, NM(555), SITE(138529), t220747, uint32_t(2)); }); }); set(c2_92225, NM(27), t220748, SITE(138530)); t220748; });
(void)({ const Value t220749 = c2_92225; invoke(t220749, NM(119), SITE(138531), nullptr, uint32_t(0)); });
(void)({ const Value t220750 = c2_92225; ({ const Value t220751[] = {({ const Value t220752 = P15_92222; ({ const Value t220753[] = {Value((x_92229 - w_92231))}; invoke(t220752, NM(477), SITE(138532), t220753, uint32_t(1)); }); }), ({ const Value t220754 = P15_92222; ({ const Value t220755[] = {Value(((y_92230 + h4_92232) + (k_92233 * 0.5)))}; invoke(t220754, NM(560), SITE(138533), t220755, uint32_t(1)); }); })}; invoke(t220750, NM(326), SITE(138534), t220751, uint32_t(2)); }); });
(void)({ const Value t220756 = c2_92225; ({ const Value t220757[] = {({ const Value t220758 = P15_92222; ({ const Value t220759[] = {Value((x_92229 - (w_92231 * 0.2)))}; invoke(t220758, NM(477), SITE(138535), t220759, uint32_t(1)); }); }), ({ const Value t220760 = P15_92222; ({ const Value t220761[] = {Value((y_92230 + h4_92232))}; invoke(t220760, NM(560), SITE(138536), t220761, uint32_t(1)); }); })}; invoke(t220756, NM(276), SITE(138537), t220757, uint32_t(2)); }); });
(void)({ const Value t220762 = c2_92225; ({ const Value t220763[] = {({ const Value t220764 = P15_92222; ({ const Value t220765[] = {Value((x_92229 - (w_92231 * 0.7)))}; invoke(t220764, NM(477), SITE(138538), t220765, uint32_t(1)); }); }), ({ const Value t220766 = P15_92222; ({ const Value t220767[] = {Value((y_92230 - h4_92232))}; invoke(t220766, NM(560), SITE(138539), t220767, uint32_t(1)); }); })}; invoke(t220762, NM(276), SITE(138540), t220763, uint32_t(2)); }); });
(void)({ const Value t220768 = c2_92225; ({ const Value t220769[] = {({ const Value t220770 = P15_92222; ({ const Value t220771[] = {Value((x_92229 - w_92231))}; invoke(t220770, NM(477), SITE(138541), t220771, uint32_t(1)); }); }), ({ const Value t220772 = P15_92222; ({ const Value t220773[] = {Value(((y_92230 - h4_92232) + (k_92233 * 0.5)))}; invoke(t220772, NM(560), SITE(138542), t220773, uint32_t(1)); }); })}; invoke(t220768, NM(276), SITE(138543), t220769, uint32_t(2)); }); });
(void)({ const Value t220774 = c2_92225; invoke(t220774, NM(204), SITE(138544), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t220775 = P15_92222; ({ const Value t220776[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t220777[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_92223, undefined, t220777, uint32_t(1)); })}; invoke(t220775, NM(476), SITE(138545), t220776, uint32_t(5)); }); });
(void)({ const Value t220778[] = {K2_92219, P15_92222, Value((-43.0)), Value(3.5), G.MINT2_3834, Value(0.8)}; call(G.c4_3857, undefined, t220778, uint32_t(6)); });
return undefined;
}
// bigflag 121208
Value w15421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92447 = c[0]; Value q2_92448 = c[1]; Value T6_92449 = c[2]; 
Value P15_92450 = ({ const Value t221321[] = {K2_92447, T6_92449}; call(G.small8_3839, undefined, t221321, uint32_t(2)); }); Value c2_92451 = ({ Value t221322 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t221322, Jmod(num(get(q2_92448, NM(495), SITE(138860))), 3.0)); });
(void)({ const Value t221323 = P15_92450; ({ const Value t221324[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t221323, NM(210), SITE(138861), t221324, uint32_t(3)); }); });
(void)({ const Value t221325 = P15_92450; ({ const Value t221326[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t221328 = ({ const Value t221327 = get(T6_92449, NM(204), SITE(138862)); truthy(t221327) ? t221327 : Value(function(w15422, "", 1, {K2_92447}, 2)); }); ({ const Value t221329[] = {c2_92451}; call(t221328, undefined, t221329, uint32_t(1)); }); })}; invoke(t221325, NM(747), SITE(138863), t221326, uint32_t(2)); }); });
(void)({ const Value t221330 = P15_92450; ({ const Value t221331[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t221332 = K2_92447; ({ const Value t221333[] = {G.WHITE24_3828, Value(0.9)}; invoke(t221332, NM(555), SITE(138864), t221333, uint32_t(2)); }); }), Value(false)}; invoke(t221330, NM(349), SITE(138865), t221331, uint32_t(5)); }); });
return undefined;
}
// function 121711
Value w15455(const Call& c) { Globals& G = *now_; (void)c;     Value v_92611 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_92611) * G.WHITER_3881))));
}
// chochin 121953
Value w15506(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92839 = c[0]; Value P15_92840 = c[1]; Value x_92841 = c[2]; Value y_92842 = c[3]; Value w_92843 = c[4]; Value h4_92844 = c[5]; Value t_92845 = c[6]; Value t222079 = c[7]; if (t222079.undef()) t222079 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_92846 = t222079; Value t222080 = c[8]; if (t222080.undef()) t222080 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_92847 = t222080; Value t222081 = c[9]; if (t222081.undef()) t222081 = Value(1.0); Value on14_92848 = t222081; 
double n3_92849 = (num(({ const Value t222082[] = {K2_92839}; call(G.eve3_3904, undefined, t222082, uint32_t(1)); })) * num(on14_92848));
if ((n3_92849 > 0.02)) {
(void)({ const Value t222083[] = {K2_92839, ({ const Value t222084 = P15_92840; ({ const Value t222085[] = {x_92841}; invoke(t222084, NM(477), SITE(139285), t222085, uint32_t(1)); }); }), ({ const Value t222086 = P15_92840; ({ const Value t222087[] = {y_92842}; invoke(t222086, NM(560), SITE(139286), t222087, uint32_t(1)); }); }), Value(((Jmax(num(w_92843), num(h4_92844)) * 1.5) * num(get(P15_92840, NM(302), SITE(139287))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_92849))}; call(G.glow3_3175, undefined, t222083, uint32_t(6)); });
}
const Value t222088 = K2_92839; needObject(t222088); Value c2_92850 = get(t222088, NM(186), SITE(139288));
(void)({ const Value t222089 = c2_92850; invoke(t222089, NM(119), SITE(139289), nullptr, uint32_t(0)); });
(void)({ const Value t222090 = c2_92850; ({ const Value t222091[] = {({ const Value t222092 = P15_92840; ({ const Value t222093[] = {x_92841}; invoke(t222092, NM(477), SITE(139290), t222093, uint32_t(1)); }); }), ({ const Value t222094 = P15_92840; ({ const Value t222095[] = {y_92842}; invoke(t222094, NM(560), SITE(139291), t222095, uint32_t(1)); }); }), Value(({ double t222096 = (num(w_92843) / 2.0); (t222096 * num(get(P15_92840, NM(302), SITE(139292)))); })), Value(({ double t222097 = (num(h4_92844) / 2.0); (t222097 * num(get(P15_92840, NM(302), SITE(139293)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t222090, NM(324), SITE(139294), t222091, uint32_t(7)); }); });
(void)({ const Value t222101 = ({ const Value t222098[] = {K2_92839, ({ const Value t222099 = K2_92839; ({ const Value t222100[] = {q2_92846, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_92849))}; invoke(t222099, NM(556), SITE(139295), t222100, uint32_t(3)); }); }), on14_92848}; call(G.lit6_3906, undefined, t222098, uint32_t(3)); }); set(c2_92850, NM(27), t222101, SITE(139296)); t222101; });
(void)({ const Value t222102 = c2_92850; invoke(t222102, NM(204), SITE(139297), nullptr, uint32_t(0)); });
if (((num(w_92843) * num(get(P15_92840, NM(302), SITE(139298)))) > 5.0)) {
{
(void)({ const Value t222104 = ({ const Value t222103[] = {K2_92839, Value(0.3)}; call(G.shade9_3912, undefined, t222103, uint32_t(2)); }); set(c2_92850, NM(289), t222104, SITE(139299)); t222104; });
(void)({ const Value t222105 = c2_92850; invoke(t222105, NM(291), SITE(139300), nullptr, uint32_t(0)); });
}
}
if (((num(h4_92844) * num(get(P15_92840, NM(302), SITE(139301)))) > 12.0)) {
(void)({ const Value t222106 = P15_92840; ({ const Value t222107[] = {({ const Value t222108 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t222109[] = {Value(function(w15507, "", 1, {x_92841, w_92843, y_92842, h4_92844}, 2))}; invoke(t222108, NM(16), SITE(139302), t222109, uint32_t(1)); }); }), ({ const Value t222110[] = {K2_92839, Value(0.16)}; call(G.shade9_3912, undefined, t222110, uint32_t(2)); }), Value(0.6)}; invoke(t222106, NM(210), SITE(139303), t222107, uint32_t(3)); }); });
}
for (Walk t222111(listed({Value((-1.0)), Value(1.0)})); t222111.next();) { Value d_92852 = t222111.now();
(void)({ const Value t222112 = P15_92840; ({ const Value t222113[] = {Value((num(x_92841) - (num(w_92843) * 0.3))), Value(({ Value t222114 = add(y_92842, Value(((num(d_92852) * num(h4_92844)) * 0.48))); (num(t222114) - (num(h4_92844) * 0.04)); })), Value((num(w_92843) * 0.6)), Value((num(h4_92844) * 0.08)), ({ const Value t222116 = ({ const Value t222115[] = {K2_92839}; call(G.near6_3171, undefined, t222115, uint32_t(1)); }); ({ const Value t222117[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t222116, undefined, t222117, uint32_t(1)); }); }), Value(false)}; invoke(t222112, NM(476), SITE(139304), t222113, uint32_t(6)); }); });
}
if (truthy(t_92845)) {
(void)({ const Value t222118[] = {K2_92839, P15_92840, t_92845, x_92841, add(add(y_92842, Value(((num(lengthOf(({ Arr* t222119 = array(1); spread(t222119, t_92845); Value{t222119}; }), SITE(139305))) * num(h4_92844)) * 0.13))), Value(0.02)), Value((num(h4_92844) * 0.24)), ({ const Value t222120 = K2_92839; ({ const Value t222121[] = {ink2_92847, Value(0.92)}; invoke(t222120, NM(555), SITE(139306), t222121, uint32_t(2)); }); })}; call(G.down2_3903, undefined, t222118, uint32_t(7)); });
}
return undefined;
}
// lavender 126973
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94960 = c[0]; Value q2_94961 = c[1]; Value T6_94962 = c[2]; 
(void)({ const Value t227420[] = {K2_94960, q2_94961, T6_94962, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t227425 = ({ const Value t227421[] = {({ const Value t227422[] = {K2_94960}; call(G.dayOf2_3892, undefined, t227422, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_267, undefined, t227421, uint32_t(3)); }); (num(t227425) * (1.0 - num(({ const Value t227423[] = {({ const Value t227424[] = {K2_94960}; call(G.dayOf2_3892, undefined, t227424, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_267, undefined, t227423, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_4072, undefined, t227420, uint32_t(6)); });
return undefined;
}
// open6 127535
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value w_95225 = c[0]; Value X_95226 = c[1]; 
if (!truthy(({ Value t227971; t227971 = ({ const Value t227972 = w_95225; if (t227972.none()) goto L227970; get(t227972, NM(100), SITE(142381)); }); L227970: t227971; }))) {
return Value(0.0);
}
Value m3_95227 = ({ const Value t227973 = G.VIEWS_4108; ({ const Value t227974[] = {w_95225}; invoke(t227973, NM(75), SITE(142382), t227974, uint32_t(1)); }); });
if (!truthy(m3_95227)) {
(void)({ const Value t227975 = G.VIEWS_4108; ({ const Value t227976[] = {w_95225, (m3_95227 = construct(global(NM(679), SITE(142383)), nullptr, uint32_t(0)))}; invoke(t227975, NM(76), SITE(142384), t227976, uint32_t(2)); }); });
}
double k_95228 = std::floor((num(X_95226) / 2000.0));
Value l_95229 = ({ const Value t227977 = m3_95227; ({ const Value t227978[] = {Value(k_95228)}; invoke(t227977, NM(75), SITE(142385), t227978, uint32_t(1)); }); });
if (!truthy(l_95229)) {
{
if (less(get(m3_95227, NM(111), SITE(142386)), Value(60.0), 1)) {
(void)({ const Value t227979 = m3_95227; invoke(t227979, NM(530), SITE(142387), nullptr, uint32_t(0)); });
}
(void)({ const Value t227980 = m3_95227; ({ const Value t227981[] = {Value(k_95228), (l_95229 = ({ const Value t227984 = ({ const Value t227982 = w_95225; ({ const Value t227983[] = {Value(((k_95228 * 2000.0) - 1100.0)), Value(((k_95228 * 2000.0) + 3100.0)), TX(55)}; invoke(t227982, NM(100), SITE(142388), t227983, uint32_t(3)); }); }); ({ const Value t227985[] = {Value(function(w15899, "", 1, {}, 2))}; invoke(t227984, NM(16), SITE(142389), t227985, uint32_t(1)); }); }))}; invoke(t227980, NM(76), SITE(142390), t227981, uint32_t(2)); }); });
}
}
double o_95230 = 0.0;
for (Walk t227986(l_95229); t227986.next();) { Value s2_95232 = t227986.now();
(void)(o_95230 = ({ double t227988 = o_95230; Jmax(t227988, (1.0 - num(({ const Value t227987[] = {Value(std::fabs((num(X_95226) - num(s2_95232)))), Value(330.0), Value(1050.0)}; call(G.ease_267, undefined, t227987, uint32_t(3)); })))); }));
}
return Value(o_95230);
}
// softly2 127578
Value w15906(const Call& c) { (void)c;     Value z_95279 = c[0]; Value f3_95280 = c[1]; 
if (less(z_95279, Value(100.0), 0)) {
return ({ const Value t228034[] = {Value(0.0)}; call(f3_95280, undefined, t228034, uint32_t(1)); });
}
double r4_95281 = Jmin((num(z_95279) * 0.42), 520.0);
return Value((num(({ Value t228045 = ({ Value t228043 = ({ Value t228041 = ({ Value t228039 = ({ Value t228037 = ({ const Value t228035[] = {Value((-r4_95281))}; call(f3_95280, undefined, t228035, uint32_t(1)); }); add(t228037, ({ const Value t228036[] = {Value(((-r4_95281) * 0.6))}; call(f3_95280, undefined, t228036, uint32_t(1)); })); }); add(t228039, ({ const Value t228038[] = {Value(((-r4_95281) * 0.2))}; call(f3_95280, undefined, t228038, uint32_t(1)); })); }); add(t228041, ({ const Value t228040[] = {Value((r4_95281 * 0.2))}; call(f3_95280, undefined, t228040, uint32_t(1)); })); }); add(t228043, ({ const Value t228042[] = {Value((r4_95281 * 0.6))}; call(f3_95280, undefined, t228042, uint32_t(1)); })); }); add(t228045, ({ const Value t228044[] = {Value(r4_95281)}; call(f3_95280, undefined, t228044, uint32_t(1)); })); })) / 6.0));
}
// grow 128298
Value w15937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95342 = c[0]; 
while (less(get(self, NM(126), SITE(142441)), n3_95342, 2)) {
{
if (({ Value t228132 = ({ Value t228131 = get(self, NM(171), SITE(142442)); add(t228131, get(self, NM(126), SITE(142443))); }); less(t228132, lengthOf(get(self, NM(477), SITE(142444)), SITE(142445)), 3); })) {
(void)({ const Value t228133 = self; ({ const Value t228134[] = {Value(0.0), Value((G.BLOCK2_4131 * 4.0))}; invoke(t228133, NM(673), SITE(142446), t228134, uint32_t(2)); }); });
}
Value i_95343 = ({ Value t228135 = get(self, NM(171), SITE(142447)); add(t228135, get(self, NM(126), SITE(142448))); }); Value s2_95344 = ({ Value t228137 = get(self, NM(486), SITE(142449)); add(t228137, Value(({ Value t228136 = get(self, NM(126), SITE(142450)); (num(t228136) * G.STEP9_4130); }))); }); Value a0_95345 = ({ Value t228138 = get(self, NM(1502), SITE(142451)); element(t228138, (num(i_95343) - 1.0)); }); Value want_95346 = ({ const Value t228139 = self; ({ const Value t228140[] = {s2_95344}; invoke(t228139, NM(3374), SITE(142452), t228140, uint32_t(1)); }); }); Value was_95347 = ({ const Value t228141 = self; ({ const Value t228142[] = {Value((num(s2_95344) - G.STEP9_4130))}; invoke(t228141, NM(3374), SITE(142453), t228142, uint32_t(1)); }); }); Value k1_95348 = (truthy(get(self, NM(1746), SITE(142455))) ? ({ const Value t228143[] = {a0_95345, want_95346, was_95347}; call(G.steer2_4142, undefined, t228143, uint32_t(3)); }) : ({ const Value t228144[] = {({ Value t228145 = get(self, NM(1195), SITE(142454)); element(t228145, (num(i_95343) - 1.0)); }), a0_95345, want_95346, was_95347}; call(G.turn3_4136, undefined, t228144, uint32_t(4)); })); Value a2_95349 = add(a0_95345, Value((num(k1_95348) * G.STEP9_4130)));
if (truthy(get(self, NM(1746), SITE(142456)))) {
{
(void)({ Value t228150 = get(self, NM(876), SITE(142458)); ({ const Value t228149 = ({ Value t228148 = ({ Value t228146 = get(self, NM(876), SITE(142457)); element(t228146, (num(i_95343) - 1.0)); }); add(t228148, Value(({ double t228147 = (num(add(a0_95345, a2_95349)) / 2.0); (t228147 * G.STEP9_4130); }))); }); put(t228150, i_95343, t228149); t228149; }); });
(void)({ Value t228159 = get(self, NM(1253), SITE(142461)); ({ const Value t228158 = ({ Value t228157 = ({ Value t228154 = ({ Value t228151 = get(self, NM(1253), SITE(142459)); element(t228151, (num(i_95343) - 1.0)); }); add(t228154, Value(({ Value t228153 = ({ Value t228152 = get(self, NM(876), SITE(142460)); element(t228152, (num(i_95343) - 1.0)); }); (num(t228153) * G.STEP9_4130); }))); }); add(t228157, Value((({ double t228156 = ({ Value t228155 = add(Value((2.0 * num(a0_95345))), a2_95349); (num(t228155) * G.STEP9_4130); }); (t228156 * G.STEP9_4130); }) / 6.0))); }); put(t228159, i_95343, t228158); t228158; }); });
}
}
(void)({ const Value t228160 = k1_95348; put(get(self, NM(1195), SITE(142462)), i_95343, t228160); t228160; });
(void)({ const Value t228161 = a2_95349; put(get(self, NM(1502), SITE(142463)), i_95343, t228161); t228161; });
(void)({ Value t228166 = get(self, NM(477), SITE(142465)); ({ const Value t228165 = ({ Value t228164 = ({ Value t228162 = get(self, NM(477), SITE(142464)); element(t228162, (num(i_95343) - 1.0)); }); add(t228164, Value(({ double t228163 = std::sin((num(add(a2_95349, a0_95345)) / 2.0)); (t228163 * G.STEP9_4130); }))); }); put(t228166, i_95343, t228165); t228165; }); });
(void)({ Value t228171 = get(self, NM(867), SITE(142467)); ({ const double t228170 = ({ Value t228169 = ({ Value t228167 = get(self, NM(867), SITE(142466)); element(t228167, (num(i_95343) - 1.0)); }); (num(t228169) - ({ double t228168 = std::cos((num(add(a2_95349, a0_95345)) / 2.0)); (t228168 * G.STEP9_4130); })); }); put(t228171, i_95343, Value(t228170)); t228170; }); });
if (truthy(get(self, NM(1746), SITE(142468)))) {
{
(void)({ Value t228178 = get(self, NM(1071), SITE(142472)); ({ const Value t228177 = ({ Value t228176 = ({ Value t228172 = get(self, NM(1071), SITE(142469)); element(t228172, (num(i_95343) - 1.0)); }); add(t228176, Value(({ double t228175 = (num(({ Value t228174 = element(get(self, NM(477), SITE(142470)), i_95343); add(t228174, ({ Value t228173 = get(self, NM(477), SITE(142471)); element(t228173, (num(i_95343) - 1.0)); })); })) / 2.0); (t228175 * G.STEP9_4130); }))); }); put(t228178, i_95343, t228177); t228177; }); });
(void)({ Value t228185 = get(self, NM(789), SITE(142476)); ({ const Value t228184 = ({ Value t228183 = ({ Value t228179 = get(self, NM(789), SITE(142473)); element(t228179, (num(i_95343) - 1.0)); }); add(t228183, Value(({ double t228182 = (num(({ Value t228181 = element(get(self, NM(867), SITE(142474)), i_95343); add(t228181, ({ Value t228180 = get(self, NM(867), SITE(142475)); element(t228180, (num(i_95343) - 1.0)); })); })) / 2.0); (t228182 * G.STEP9_4130); }))); }); put(t228185, i_95343, t228184); t228184; }); });
}
}
({ const Value t228186 = self; const Value t228188 = get(t228186, NM(126), SITE(142477)); const double t228189 = (num(t228188) + 1.0); set(t228186, NM(126), Value(t228189), SITE(142478)); t228189; });
}
}
return undefined;
}
// lay_ 128462
Value w15950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95425 = c[0]; Value o_95426 = c[1]; 
double d_95427 = std::fabs(num(o_95426)); Value a2_95428 = ({ const Value t228453 = self; ({ const Value t228454[] = {s2_95425, Value(d_95427)}; invoke(t228453, NM(169), SITE(142637), t228454, uint32_t(2)); }); }); Value t_95429 = ({ const Value t228455 = self; ({ const Value t228456[] = {s2_95425, Value(d_95427), a2_95428}; invoke(t228455, NM(1175), SITE(142638), t228456, uint32_t(3)); }); }); double c2_95430 = std::cos(num(a2_95428)); double n3_95431 = std::sin(num(a2_95428));
return listed({Value(({ double t228457 = (c2_95430 * num(o_95426)); (t228457 + (n3_95431 * num(t_95429))); })), Value(({ double t228458 = (n3_95431 * num(o_95426)); (t228458 - (c2_95430 * num(t_95429))); }))});
}
// square 128543
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value p_95488 = c[0]; Value o_95489 = c[1]; 
if ((!truthy(get(p_95488, NM(1855), SITE(142697))) || (std::fabs(num(o_95489)) <= G.PLAIN4_4138))) {
return p_95488;
}
Value a2_95490 = ({ const Value t228536 = get(p_95488, NM(1855), SITE(142698)); ({ const Value t228537[] = {get(p_95488, NM(1856), SITE(142699)), Value(std::fabs(num(o_95489)))}; invoke(t228536, NM(169), SITE(142700), t228537, uint32_t(2)); }); }); Value t_95491 = ({ const Value t228538 = get(p_95488, NM(1855), SITE(142701)); ({ const Value t228539[] = {get(p_95488, NM(1856), SITE(142702)), Value(std::fabs(num(o_95489))), a2_95490}; invoke(t228538, NM(1175), SITE(142703), t228539, uint32_t(3)); }); }); double c2_95492 = std::cos(num(a2_95490)); double n3_95493 = std::sin(num(a2_95490));
return ({ Obj* t228540 = object(6); copyInto(t228540, p_95488); t228540->put(NM(7), ({ Value t228541 = get(p_95488, NM(7), SITE(142704)); add(t228541, Value((n3_95493 * num(t_95491)))); })); t228540->put(NM(493), Value(({ Value t228542 = get(p_95488, NM(493), SITE(142705)); (num(t228542) - (c2_95492 * num(t_95491))); }))); t228540->put(NM(186), Value(c2_95492)); t228540->put(NM(126), Value(n3_95493)); t228540->put(NM(1855), ({ 0.0; undefined; })); Value{t228540}; });
}
// mixc7 129529
Value w16038(const Call& c) { (void)c;     Value a2_95792 = c[0]; Value b_95793 = c[1]; Value t_95794 = c[2]; 
return listed({({ Value t229007 = element(a2_95792, 0.0); add(t229007, Value((({ Value t229006 = element(b_95793, 0.0); (num(t229006) - num(element(a2_95792, 0.0))); }) * num(t_95794)))); }), ({ Value t229009 = element(a2_95792, 1.0); add(t229009, Value((({ Value t229008 = element(b_95793, 1.0); (num(t229008) - num(element(a2_95792, 1.0))); }) * num(t_95794)))); }), ({ Value t229011 = element(a2_95792, 2.0); add(t229011, Value((({ Value t229010 = element(b_95793, 2.0); (num(t229010) - num(element(a2_95792, 2.0))); }) * num(t_95794)))); })});
}
// R_ 129692
Value w16051(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95847 = c[0]; Value K2_95848 = c[1]; 
return ({ const Value t229085 = K2_95848; Value t229084 = get(t229085, NM(365), SITE(143200)); if (t229084.none()) { t229084 = ({ const Value t229086[] = {({ const Value t229087 = sc_95847; ({ const Value t229088[] = {get(K2_95848, NM(619), SITE(143202)), Value(0.7)}; invoke(t229087, NM(584), SITE(143203), t229088, uint32_t(2)); }); }), get(K2_95848, NM(259), SITE(143204))}; call(G.dim5_4191, undefined, t229086, uint32_t(2)); }); set(t229085, NM(365), t229084, SITE(143201)); } t229084; });
}
// e 130686
Value f16082(Value x_95940, Value u_95941, Value o_95942, double y_95943, Value a2_95934) { 
return ({ const Value t229189[] = {add(element(x_95940, 0.0), u_95941), add(element(x_95940, 1.0), o_95942), add(element(x_95940, 2.0), Value(y_95943))}; call(a2_95934, undefined, t229189, uint32_t(3)); });
}
// function 130824
Value w16100(const Call& c) { (void)c;   const Value U2_96132 = c.fn->held_()[0];  Value e_96138 = c[0]; 
return element(U2_96132, e_96138);
}
// ground 131502
Value w16165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96477 = c[0]; Value lat2_96478 = c[1]; 
Value c2_96479 = get(self, NM(186), SITE(143671)); Value p_96480 = ({ Obj* t229991 = object(4); t229991->put(NM(103), X_96477); t229991->put(NM(542), ({ const Value t229992 = get(c2_96479, NM(4), SITE(143672)); ({ const Value t229993[] = {X_96477}; invoke(t229992, NM(42), SITE(143673), t229993, uint32_t(1)); }); })); t229991->put(NM(1784), Value((num(({ const Value t229994[] = {({ const Value t229995 = get(c2_96479, NM(4), SITE(143674)); ({ const Value t229996[] = {X_96477}; invoke(t229995, NM(497), SITE(143675), t229996, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t229994, uint32_t(1)); })) - 30.0))); copyInto(t229991, ({ const Value t229997 = get(c2_96479, NM(174), SITE(143676)); ({ const Value t229998[] = {X_96477, Value(object())}; invoke(t229997, NM(1188), SITE(143677), t229998, uint32_t(2)); }); })); Value{t229991}; }); Value h4_96481 = ({ const Value t229999 = c2_96479; ({ const Value t230000[] = {p_96480, Value((-1.0)), Value((-num(lat2_96478))), X_96477}; invoke(t229999, NM(1264), SITE(143678), t230000, uint32_t(4)); }); }); Value w_96482 = ({ const Value t230001 = c2_96479; ({ const Value t230002[] = {X_96477, ({ const Value t230003 = c2_96479; ({ const Value t230004[] = {p_96480, lat2_96478}; invoke(t230003, NM(1807), SITE(143679), t230004, uint32_t(2)); }); }), h4_96481}; invoke(t230001, NM(1592), SITE(143680), t230002, uint32_t(3)); }); });
return (equal(w_96482, null) ? h4_96481 : Value(Jmax(num(h4_96481), num(w_96482))));
}
// mixc9 132001
Value w16210(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96792 = c[0]; Value b_96793 = c[1]; Value t_96794 = c[2]; 
return listed({({ const Value t230352[] = {element(a2_96792, 0.0), element(b_96793, 0.0), t_96794}; call(G.mix3_265, undefined, t230352, uint32_t(3)); }), ({ const Value t230353[] = {element(a2_96792, 1.0), element(b_96793, 1.0), t_96794}; call(G.mix3_265, undefined, t230353, uint32_t(3)); }), ({ const Value t230354[] = {element(a2_96792, 2.0), element(b_96793, 2.0), t_96794}; call(G.mix3_265, undefined, t230354, uint32_t(3)); })});
}
// pick 132652
Value w16221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96815 = c[0]; 
return element(l_96815, double(i32(({ Value t230395 = ({ const Value t230394 = self; invoke(t230394, NM(61), SITE(143948), nullptr, uint32_t(0)); }); (num(t230395) * num(lengthOf(l_96815, SITE(143949)))); })) | i32(0.0)));
}
// wheels 132735
Value w16236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96915 = c[0]; Value d_96916 = c[1]; Value r4_96917 = c[2]; 
for (Walk t230493(l_96915); t230493.next();) { Value X_96918 = t230493.now();
{
(void)({ const Value t230494 = self; ({ const Value t230495[] = {X_96918, r4_96917, r4_96917, d_96916, get(G.C2_4379, NM(979), SITE(144002))}; invoke(t230494, NM(349), SITE(144003), t230495, uint32_t(5)); }); });
(void)({ const Value t230496 = self; ({ const Value t230497[] = {X_96918, r4_96917, Value((num(r4_96917) * 0.52)), Value((num(d_96916) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t230496, NM(349), SITE(144004), t230497, uint32_t(5)); }); });
}
}
return undefined;
}
// P15 132999
Value w16267(const Call& c) { (void)c;   const Value X_97122 = c.fn->held_()[0]; const Value r4_97125 = c.fn->held_()[1]; const Value y_97123 = c.fn->held_()[2]; const Value flat12_97127 = c.fn->held_()[3]; const Value d_97124 = c.fn->held_()[4];  const Value t230940 = listOf(c[0]); Value w_97137 = element(t230940, 0.0); Value h4_97138 = element(t230940, 1.0); Value t_97139 = c[1]; 
return listed({add(X_97122, Value(((std::cos(num(t_97139)) * num(r4_97125)) * num(w_97137)))), add(y_97123, Value(((num(h4_97138) * num(r4_97125)) * num(flat12_97127)))), add(d_97124, Value(((std::sin(num(t_97139)) * num(r4_97125)) * num(w_97137))))});
}
// function 136093
Value w16513(const Call& c) { (void)c;   const Value fine2_98452 = c.fn->held_()[0];  Value f3_98485 = c[0]; 
return f16507(f3_98485, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98452);
}
// stopNear 136171
Value f16532(Value s2_98575, Value stops2_98570) { 
return ({ const Value t234441 = stops2_98570; ({ const Value t234442[] = {Value(function(w16533, "", 1, {s2_98575}, 2))}; invoke(t234441, NM(73), SITE(146137), t234442, uint32_t(1)); }); });
}
Value w16532(const Call& c) { (void)c; const Value stops2_98570 = c.fn->held_()[0]; return Value(f16532(c[0], stops2_98570)); }
// function 136272
Value w16557(const Call& c) { (void)c;     Value f3_98736 = c[0]; 
return add(get(f3_98736, NM(1788), SITE(146204)), Value(0.5));
}
// function 136280
Value w16559(const Call& c) { (void)c;   Box* s2_98743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_98744 = c[0]; 
return Value((std::fabs((num(g_98744) - num(s2_98743->v))) < 1.1));
}
// function 136487
Value w16605(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_99023 = c.fn->held_()[0]; const Value flat12_99024 = c.fn->held_()[1]; const Value X2_99022 = c.fn->held_()[2];  Value K2_99026 = c[0]; 
(void)({ const Value t234932 = get(get(K2_99026, NM(207), SITE(146421)), NM(65), SITE(146422)); set(self, NM(65), t234932, SITE(146423)); t234932; });
(void)f3605(({ Obj* t234933 = object(2); copyInto(t234933, K2_99026); t234933->put(NM(500), ({ Obj* t234934 = object(2); copyInto(t234934, get(K2_99026, NM(500), SITE(146424))); t234934->put(NM(42), Value(function(w16606, "height", 0, {g_99023}, 2))); Value{t234934}; })); Value{t234933}; }), flat12_99024, X2_99022, 50.0);
return undefined;
}
// function 136555
Value w16643(const Call& c) { (void)c;   const Value o_99142 = c.fn->held_()[0]; const Value e_99150 = c.fn->held_()[1];  Value f3_99152 = c[0]; 
return add(({ const Value t235093[] = {f3_99152}; call(o_99142, undefined, t235093, uint32_t(1)); }), e_99150);
}
// step 136772
Value w16692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t235381 = !truthy(get(self, NM(1074), SITE(146784))); !t235381 ? Value(t235381) : get(self, NM(3439), SITE(146785)); }))) {
{
(void)({ const Value t235382 = self; invoke(t235382, NM(256), SITE(146786), nullptr, uint32_t(0)); });
(void)({ const Value t235384 = ({ const Value t235383 = self; invoke(t235383, NM(3439), SITE(146787), nullptr, uint32_t(0)); }); set(self, NM(1074), t235384, SITE(146788)); t235384; });
(void)({ const Value t235387 = ({ Arr* t235385 = array(1); spread(t235385, ({ const Value t235386 = get(self, NM(1074), SITE(146789)); invoke(t235386, NM(1411), SITE(146790), nullptr, uint32_t(0)); })); Value{t235385}; }); set(self, NM(100), t235387, SITE(146791)); t235387; });
(void)({ const double t235388 = 0.0; set(self, NM(81), Value(t235388), SITE(146792)); t235388; });
return undefined;
}
}
if (!truthy(get(self, NM(1074), SITE(146793)))) {
{
(void)({ const Value t235389 = self; invoke(t235389, NM(256), SITE(146794), nullptr, uint32_t(0)); });
(void)({ const Value t235390 = get(self, NM(126), SITE(146795)); set(self, NM(3440), t235390, SITE(146796)); t235390; });
Value D11_99385 = ({ const Value t235391 = construct(global(NM(679), SITE(146797)), nullptr, uint32_t(0)); set(self, NM(1074), t235391, SITE(146798)); t235391; }); Value w_99386 = get(get(self, NM(1416), SITE(146799)), NM(4), SITE(146800)); Value q2_99387 = get(self, NM(806), SITE(146801)); Value a2_99388 = ({ const Value t235393 = get(q2_99387, NM(60), SITE(146802)); !t235393.none() ? t235393 : Value(({ Value t235392 = get(q2_99387, NM(331), SITE(146803)); (num(t235392) - num(get(q2_99387, NM(329), SITE(146804)))); })); }); Value b_99389 = ({ const Value t235395 = get(q2_99387, NM(129), SITE(146805)); !t235395.none() ? t235395 : ({ Value t235394 = get(q2_99387, NM(331), SITE(146806)); add(t235394, get(q2_99387, NM(329), SITE(146807))); }); });
(void)({ const Value t235396 = construct(global(NM(679), SITE(146808)), nullptr, uint32_t(0)); set(self, NM(425), t235396, SITE(146809)); t235396; });
for (Walk t235397(listed({Value((-1.0)), Value(1.0)})); t235397.next();) { Value side8_99390 = t235397.now();
{
Value Q6_99391 = ({ const Value t235398[] = {w_99386, q2_99387, side8_99390}; call(G.place32_3723, undefined, t235398, uint32_t(3)); });
(void)f3597(w_99386, Q6_99391, a2_99388, b_99389, Value(function(w16693, "", 2, {Q6_99391, D11_99385, side8_99390, self}, 2)), undefined);
}
}
if (!equal(get(q2_99387, NM(83), SITE(146810)), TX(1992))) {
(void)({ const Value t235399 = self; ({ const Value t235400[] = {a2_99388, b_99389}; invoke(t235399, NM(1837), SITE(146811), t235400, uint32_t(2)); }); });
}
(void)({ const Value t235403 = ({ Arr* t235401 = array(1); spread(t235401, ({ const Value t235402 = D11_99385; invoke(t235402, NM(1411), SITE(146812), nullptr, uint32_t(0)); })); Value{t235401}; }); set(self, NM(100), t235403, SITE(146813)); t235403; });
(void)({ const double t235404 = 0.0; set(self, NM(81), Value(t235404), SITE(146814)); t235404; });
return undefined;
}
}
if (({ Value t235405 = get(self, NM(81), SITE(146815)); less(t235405, lengthOf(get(self, NM(100), SITE(146816)), SITE(146817)), 0); })) {
{
(void)({ const Value t235406 = self; ({ const Value t235407[] = {({ Value t235412 = get(self, NM(100), SITE(146818)); element(t235412, ({ const Value t235408 = self; const double t235410 = num(get(t235408, NM(81), SITE(146819))); const double t235411 = (t235410 + 1.0); set(t235408, NM(81), Value(t235411), SITE(146820)); t235410; })); })}; invoke(t235406, NM(3441), SITE(146821), t235407, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(174), SITE(146822)))) {
{
(void)({ const Value t235415 = ({ const Value t235413 = get(self, NM(100), SITE(146823)); ({ const Value t235414[] = {Value(function(w16694, "", 1, {}, 2))}; invoke(t235413, NM(70), SITE(146824), t235414, uint32_t(1)); }); }); set(self, NM(100), t235415, SITE(146825)); t235415; });
(void)({ const Value t235416 = self; invoke(t235416, NM(510), SITE(146826), nullptr, uint32_t(0)); });
(void)({ const Value t235419 = ({ const Value t235417 = get(get(self, NM(1416), SITE(146827)), NM(522), SITE(146828)); ({ const Value t235418[] = {get(self, NM(3437), SITE(146829)), get(self, NM(3438), SITE(146830))}; invoke(t235417, NM(1434), SITE(146831), t235418, uint32_t(2)); }); }); set(self, NM(174), t235419, SITE(146832)); t235419; });
(void)({ const Value t235421 = ({ const Value t235420 = get(self, NM(100), SITE(146833)); invoke(t235420, NM(74), SITE(146834), nullptr, uint32_t(0)); }); set(self, NM(3442), t235421, SITE(146835)); t235421; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3442), SITE(146836)), SITE(146837)))) {
{
(void)({ const Value t235422 = self; ({ const Value t235423[] = {({ const Value t235424 = get(self, NM(3442), SITE(146838)); invoke(t235424, NM(79), SITE(146839), nullptr, uint32_t(0)); })}; invoke(t235422, NM(716), SITE(146840), t235423, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t235425 = get(get(self, NM(1416), SITE(146841)), NM(522), SITE(146842)); ({ const Value t235426[] = {get(self, NM(174), SITE(146843))}; invoke(t235425, NM(3386), SITE(146844), t235426, uint32_t(1)); }); });
(void)({ const bool t235427 = true; set(self, NM(2098), Value(t235427), SITE(146845)); t235427; });
return undefined;
}
// put 137572
Value w16759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99735 = c[0]; Value uv_99736 = c[1]; Value c2_99737 = c[2]; Value k_99738 = c[3]; Value n3_99739 = c[4]; Value w_99740 = c[5]; 
if (({ double t235927 = (num(add(get(self, NM(126), SITE(147284)), Value(1.0))) * 32.0); less(Value(t235927), get(get(self, NM(129), SITE(147285)), NM(3419), SITE(147286)), 1); })) {
{
Value b_99743 = ({ const Value t235928[] = {Value((num(get(get(self, NM(129), SITE(147287)), NM(3419), SITE(147288))) * 2.0))}; construct(global(NM(1905), SITE(147289)), t235928, uint32_t(1)); });
(void)({ const Value t235930 = ({ const Value t235929[] = {b_99743}; construct(global(NM(77), SITE(147290)), t235929, uint32_t(1)); }); ({ const Value t235931[] = {get(self, NM(125), SITE(147291))}; invoke(t235930, NM(76), SITE(147292), t235931, uint32_t(1)); }); });
(void)({ const Value t235932 = b_99743; set(self, NM(129), t235932, SITE(147293)); t235932; });
(void)({ const Value t235934 = ({ const Value t235933[] = {b_99743}; construct(global(NM(205), SITE(147294)), t235933, uint32_t(1)); }); set(self, NM(116), t235934, SITE(147295)); t235934; });
(void)({ const Value t235936 = ({ const Value t235935[] = {b_99743}; construct(global(NM(77), SITE(147296)), t235935, uint32_t(1)); }); set(self, NM(125), t235936, SITE(147297)); t235936; });
}
}
double i_99741 = (num(get(self, NM(126), SITE(147298))) * 8.0); double j_99742 = ((num(get(self, NM(126), SITE(147299))) * 32.0) + 20.0);
(void)({ const Value t235937 = get(self, NM(116), SITE(147300)); ({ const Value t235938[] = {p_99735, Value(i_99741)}; invoke(t235937, NM(76), SITE(147301), t235938, uint32_t(2)); }); });
(void)({ Value t235940 = get(self, NM(116), SITE(147302)); ({ const Value t235939 = element(uv_99736, 0.0); put(t235940, Value((i_99741 + 3.0)), t235939); t235939; }); });
(void)({ Value t235942 = get(self, NM(116), SITE(147303)); ({ const Value t235941 = element(uv_99736, 1.0); put(t235942, Value((i_99741 + 4.0)), t235941); t235941; }); });
{ double e_99744 = 0.0;
for (; (e_99744 < 3.0); (e_99744 = (e_99744 + 1.0))) {
{
(void)({ Value t235946 = get(self, NM(125), SITE(147304)); double t235947 = (j_99742 + e_99744); ({ const Value t235945 = ({ const Value t235944[] = {element(c2_99737, e_99744), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t235944, uint32_t(3)); }); put(t235946, Value(t235947), t235945); t235945; }); });
(void)({ Value t235949 = get(self, NM(125), SITE(147305)); double t235950 = ((j_99742 + 4.0) + e_99744); ({ const double t235948 = Jround(((num(element(n3_99739, e_99744)) * 127.0) + 127.5)); put(t235949, Value(t235950), Value(t235948)); t235948; }); });
}
} }
(void)({ const Value t235951 = k_99738; put(get(self, NM(125), SITE(147306)), Value((j_99742 + 3.0)), t235951); t235951; });
(void)({ const double t235952 = 255.0; put(get(self, NM(125), SITE(147307)), Value((j_99742 + 7.0)), Value(t235952)); t235952; });
{ double e_99745 = 0.0;
for (; (e_99745 < 4.0); (e_99745 = (e_99745 + 1.0))) {
(void)({ Value t235956 = get(self, NM(125), SITE(147308)); double t235957 = ((j_99742 + 8.0) + e_99745); ({ const Value t235955 = (truthy(w_99740) ? ({ const Value t235954[] = {element(w_99740, e_99745), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t235954, uint32_t(3)); }) : Value(0.0)); put(t235956, Value(t235957), t235955); t235955; }); });
} }
({ const Value t235958 = self; const Value t235960 = get(t235958, NM(126), SITE(147309)); const double t235961 = (num(t235960) + 1.0); set(t235958, NM(126), Value(t235961), SITE(147310)); t235961; });
return undefined;
}
// place5 140343
Value w16862(const Call& c) { Globals& G = *now_; (void)c;     Value sc_100058 = c[0]; Value out10_100059 = c[1]; Value X_100060 = c[2]; Value o_100061 = c[3]; Value h4_100062 = c[4]; 
Value p_100063 = ({ const Value t236724 = sc_100058; ({ const Value t236725[] = {X_100060, out10_100059}; invoke(t236724, NM(178), SITE(147832), t236725, uint32_t(2)); }); }); Value l_100064 = ({ const Value t236726[] = {p_100063, o_100061}; call(G.lay3_4147, undefined, t236726, uint32_t(2)); });
return listed({({ Value t236727 = get(p_100063, NM(7), SITE(147833)); add(t236727, element(l_100064, 0.0)); }), Value((num(h4_100062) - num(get(out10_100059, NM(8), SITE(147834))))), ({ Value t236728 = get(p_100063, NM(493), SITE(147835)); add(t236728, element(l_100064, 1.0)); })});
}
// function 141801
Value w17042(const Call& c) { (void)c;   const Value X2_100967 = c.fn->held_()[0]; const Value r4_100968 = c.fn->held_()[1];  Value q2_100969 = c[0]; 
return Value((less(X2_100967, Value(((num(get(q2_100969, NM(103), SITE(149480))) - num(r4_100968)) - 20.0)), 1) && less(X2_100967, add(add(get(q2_100969, NM(101), SITE(149481)), r4_100968), Value(20.0)), 0)));
}
// function 142478
Value w17166(const Call& c) { (void)c;     Value i_101672 = c[0]; 
return Value(equal(get(i_101672, NM(83), SITE(150629)), TX(495)));
}
// footAt 143071
Value w17242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102222 = c[0]; Value o_102223 = c[1]; 
Value p_102224 = ({ Obj* t241084 = object(2); t241084->put(NM(103), s2_102222); copyInto(t241084, ({ const Value t241085 = get(self, NM(174), SITE(151886)); ({ const Value t241086[] = {s2_102222, Value(object())}; invoke(t241085, NM(1188), SITE(151887), t241086, uint32_t(2)); }); })); Value{t241084}; }); double z_102225 = (30.0 - num(({ const Value t241087[] = {p_102224, o_102223}; call(G.bow2_4151, undefined, t241087, uint32_t(2)); })));
double low9_102226 = 1000000000.0;
for (Walk t241088(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t241088.next();) { Value e_102227 = t241088.now();
(void)(low9_102226 = ({ double t241098 = low9_102226; Value t241099 = ({ const Value t241089 = self; ({ const Value t241090[] = {({ Obj* t241091 = object(2); copyInto(t241091, p_102224); t241091->put(NM(103), add(s2_102222, e_102227)); Value{t241091}; }), Value((-1.0)), Value((-num(o_102223))), Value(z_102225)}; invoke(t241089, NM(989), SITE(151888), t241090, uint32_t(4)); }); }); Jmin(Jmin(t241098, num(t241099)), num(({ const Value t241092 = self; ({ const Value t241093[] = {({ const Value t241094 = self; ({ const Value t241095[] = {add(s2_102222, e_102227), ({ const Value t241097 = self; Value t241096 = get(t241097, NM(3515), SITE(151889)); if (!truthy(t241096)) { t241096 = made(SHAPE(2311), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t241097, NM(3515), t241096, SITE(151890)); } t241096; })}; invoke(t241094, NM(178), SITE(151891), t241095, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_102223))), add(s2_102222, e_102227)}; invoke(t241092, NM(1264), SITE(151892), t241093, uint32_t(4)); }); }))); }));
}
return Value(low9_102226);
}
// _ 143627
Value w17287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102448 = c[0]; Value col_102449 = c[1]; Value a2_102450 = c[2]; 
(void)({ Value t241925 = get(self, NM(186), SITE(152816)); ({ const Value t241924 = ({ const Value t241922 = self; ({ const Value t241923[] = {col_102449, a2_102450}; invoke(t241922, NM(555), SITE(152815), t241923, uint32_t(2)); }); }); set(t241925, NM(27), t241924, SITE(152817)); t241924; }); });
(void)({ const Value t241926 = get(self, NM(186), SITE(152818)); ({ const Value t241927[] = {p_102448}; invoke(t241926, NM(204), SITE(152819), t241927, uint32_t(1)); }); });
return undefined;
}
// sheet 146292
Value w17513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1434), SITE(154399)))) {
return get(self, NM(1434), SITE(154400));
}
Value c2_103340 = ({ const Value t243806 = ({ const Value t243804 = ({ const Value t243802 = global(NM(5), SITE(154401)); ({ const Value t243803[] = {TX(19)}; invoke(t243802, NM(41), SITE(154402), t243803, uint32_t(1)); }); }); ({ const Value t243805[] = {TX(20)}; invoke(t243804, NM(43), SITE(154403), t243805, uint32_t(1)); }); }); set(self, NM(186), t243806, SITE(154404)); t243806; });
(void)({ const Value t243809 = ({ const Value t243807 = get(self, NM(522), SITE(154405)); ({ const Value t243808[] = {Value(1024.0), Value(1024.0)}; invoke(t243807, NM(1434), SITE(154406), t243808, uint32_t(2)); }); }); set(self, NM(1434), t243809, SITE(154407)); t243809; });
for (Walk t243810(listed({Value(0.0), Value(1.0)})); t243810.next();) { Value inner_103341 = t243810.now();
{
(void)({ const double t243811 = 512.0; set(get(c2_103340, NM(1618), SITE(154408)), NM(29), Value(t243811), SITE(154409)); t243811; });
(void)({ const double t243812 = 280.0; set(get(c2_103340, NM(1618), SITE(154410)), NM(42), Value(t243812), SITE(154411)); t243812; });
(void)({ const Value t243813 = c2_103340; ({ const Value t243814[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t243813, NM(118), SITE(154412), t243814, uint32_t(6)); }); });
(void)f3674(({ const Value t243815[] = {c2_103340, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3634, t243815, uint32_t(3)); }), 10.3, 5.6, inner_103341);
(void)({ const Value t243816 = get(self, NM(522), SITE(154413)); ({ const Value t243817[] = {get(self, NM(1434), SITE(154414)), get(c2_103340, NM(1618), SITE(154415)), Value((num(inner_103341) * 512.0)), Value(744.0), Value(false)}; invoke(t243816, NM(204), SITE(154416), t243817, uint32_t(5)); }); });
}
}
(void)({ const Value t243818 = get(self, NM(522), SITE(154417)); ({ const Value t243819[] = {get(self, NM(1434), SITE(154418))}; invoke(t243818, NM(3386), SITE(154419), t243819, uint32_t(1)); }); });
return get(self, NM(1434), SITE(154420));
}
// THROW 146883
Value w17555(const Call& c) { (void)c;     Value attr_103726 = c[0]; Value body3_103727 = c[1]; Value cut3_103728 = c[2]; 
return listed({glue({TX(13960), attr_103726, TX(13966), body3_103727, TX(13967)}), glue({TX(13968), cut3_103728, TX(13969)})});
}
// M42 147104
Value w17556(const Call& c) { (void)c;      
return ({ const Value t244761[] = {Value(16.0)}; construct(global(NM(205), SITE(155166)), t244761, uint32_t(1)); });
}
// beside5 147392
Value w17578(const Call& c) { Globals& G = *now_; (void)c;     Value A3_103850 = c[0]; Value s2_103851 = c[1]; Value o_103852 = c[2]; Value half6_103853 = c[3]; 
if (truthy(get(A3_103850, NM(606), SITE(155465)))) {
return Value(0.0);
}
Value q2_103854 = ({ const Value t245142 = get(A3_103850, NM(4), SITE(155466)); ({ const Value t245143[] = {s2_103851}; invoke(t245142, NM(497), SITE(155467), t245143, uint32_t(1)); }); }); double z_103855 = (30.0 - num(o_103852)); Value d_103856 = add(Value(({ double t245146 = (num(({ const Value t245144[] = {q2_103854}; call(G.nearOf_298, undefined, t245144, uint32_t(1)); })) - z_103855); Jmax(t245146, (z_103855 - num(({ const Value t245145[] = {q2_103854}; call(G.farOf_299, undefined, t245145, uint32_t(1)); })))); })), half6_103853);
return Value((less(d_103856, Value(0.2), 0) ? 0.0 : (0.02 + ({ double t245147 = G.LIFT_4867; (t245147 * Jmin(1.0, ((num(d_103856) - 0.2) / 1.4))); }))));
}
// keyOf 147647
Value w17583(const Call& c) { Globals& G = *now_; (void)c;     Value o_103866 = c[0]; Value land2_103867 = c[1]; 
return (truthy(get(o_103866, NM(1510), SITE(155494))) ? ({ const Value t245164 = o_103866; Value t245163 = get(t245164, NM(3604), SITE(155486)); if (!truthy(t245163)) { t245163 = ({ const Value t245165 = Value(function(w17584, "", 1, {o_103866}, 2)); ({ const Value t245166[] = {({ const Value t245168 = o_103866; Value t245167 = get(t245168, NM(1223), SITE(155488)); if (!truthy(t245167)) { t245167 = ({ const Value t245169[] = {get(o_103866, NM(152), SITE(155490)), ({ const Value t245170 = get(o_103866, NM(80), SITE(155491)); truthy(t245170) ? t245170 : Value(0.0); })}; call(G.other_387, undefined, t245169, uint32_t(2)); }); set(t245168, NM(1223), t245167, SITE(155489)); } t245167; })}; call(t245165, undefined, t245166, uint32_t(1)); }); }); set(t245164, NM(3604), t245163, SITE(155487)); } t245163; }) : ({ const Value t245172 = o_103866; Value t245171 = get(t245172, NM(3604), SITE(155492)); if (!truthy(t245171)) { t245171 = ({ const Value t245173[] = {o_103866, land2_103867}; call(G.specOf_4773, undefined, t245173, uint32_t(2)); }); set(t245172, NM(3604), t245171, SITE(155493)); } t245171; }));
}
// function 147893
Value w17610(const Call& c) { (void)c;     Value l2_104056 = c[0]; 
return Value(equal(get(l2_104056, NM(83), SITE(156164)), TX(143)));
}
// function 148855
Value w17684(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104483 = c.fn->held_()[0]; const Value s2_104452 = c.fn->held_()[1]; const Value st6_104448 = c.fn->held_()[2];   
return ({ const Value t247394 = get(self, NM(1186), SITE(157512)); ({ const Value t247395[] = {self, K2_104483, s2_104452, get(st6_104448, NM(1137), SITE(157513))}; invoke(t247394, NM(1136), SITE(157514), t247395, uint32_t(4)); }); });
}
// sheet6 149689
Value w17770(const Call& c) { (void)c;      
return ({ const Value t248493 = global(NM(5), SITE(158452)); ({ const Value t248494[] = {TX(19)}; invoke(t248493, NM(41), SITE(158453), t248494, uint32_t(1)); }); });
}
// function 150111
Value w17819(const Call& c) { (void)c;     Value g_105288 = c[0]; 
return get(g_105288, NM(150), SITE(159173));
}
// wipe 152009
Value w17951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250729 = 0.0; set(self, NM(1), Value(t250729), SITE(160279)); t250729; });
(void)({ const Value t250730 = get(self, NM(1416), SITE(160280)); ({ const Value t250731[] = {Value(0.0)}; invoke(t250730, NM(204), SITE(160281), t250731, uint32_t(1)); }); });
(void)({ const Value t250732 = get(self, NM(1971), SITE(160282)); invoke(t250732, NM(530), SITE(160283), nullptr, uint32_t(0)); });
return undefined;
}
// leaves 152256
Value w17973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106135 = c[0]; Value t_106136 = c[1]; 
if (!truthy(get(self, NM(702), SITE(160683)))) {
return undefined;
}
Value g_106137 = get(self, NM(3448), SITE(160684)); Value X_106138 = get(self, NM(321), SITE(160685)); Value c2_106139 = get(self, NM(2195), SITE(160686)); Value hot3_106140 = ({ const Value t251144 = ({ const Value t251142 = self; ({ const Value t251143[] = {t_106136}; invoke(t251142, NM(3771), SITE(160687), t251143, uint32_t(1)); }); }); truthy(t251144) ? t251144 : Value(less(get(t_106136, NM(1318), SITE(160688)), Value(0.02), 1)); }); double w_106141 = (truthy(hot3_106140) ? 1.35 : (truthy(({ const Value t251145 = c2_106139; !truthy(t251145) ? t251145 : Value(equal(get(c2_106139, NM(2163), SITE(160689)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_106143 = get(self, NM(1073), SITE(160690)); bool wing4_106144 = equal(get(get(self, NM(186), SITE(160691)), NM(143), SITE(160692)), TX(280)); const Value t251148 = listOf((wing4_106144 ? ({ const Value t251146 = self; ({ const Value t251147[] = {element(get(self, NM(801), SITE(160693)), 0.0), element(get(self, NM(801), SITE(160694)), 1.0)}; invoke(t251146, NM(245), SITE(160695), t251147, uint32_t(2)); }); }) : get(self, NM(801), SITE(160696)))); Value sx_106145 = element(t251148, 0.0); Value sy_106146 = element(t251148, 1.0); Value how_106147 = (truthy(({ const Value t251154 = ({ const Value t251153 = ({ const Value t251152 = ({ const bool t251151 = equal(get(get(self, NM(186), SITE(160699)), NM(143), SITE(160700)), TX(2688)); !t251151 ? Value(t251151) : ({ const Value t251149 = G.LOOSE2_5025; ({ const Value t251150[] = {get(self, NM(495), SITE(160701))}; invoke(t251149, NM(84), SITE(160702), t251150, uint32_t(1)); }); }); }); !truthy(t251152) ? t251152 : Value(less(get(self, NM(702), SITE(160703)), Value(1.0), 1)); }); !truthy(t251153) ? t251153 : Value(!truthy(c2_106139)); }); !truthy(t251154) ? t251154 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(78) : get(get(self, NM(186), SITE(160697)), NM(143), SITE(160698))); Value q2_106148 = Value(array()); Value F6_106149 = listed({Value(0.0), Value(G.AN_5028), Value(0.0)}); Value loose3_106150 = ({ const Value t251161 = ({ const Value t251160 = ({ const Value t251159 = ({ const Value t251158 = ({ const Value t251157 = ({ const Value t251155 = G.LOOSE2_5025; ({ const Value t251156[] = {get(self, NM(495), SITE(160704))}; invoke(t251155, NM(84), SITE(160705), t251156, uint32_t(1)); }); }); !truthy(t251157) ? t251157 : Value(less(get(self, NM(702), SITE(160706)), Value(1.0), 1)); }); !truthy(t251158) ? t251158 : Value(!truthy(c2_106139)); }); !truthy(t251159) ? t251159 : Value(!truthy(hot3_106140)); }); !truthy(t251160) ? t251160 : Value(!equal(how_106147, TX(2688))); }); !truthy(t251161) ? t251161 : Value(!!truthy(get(self, NM(1067), SITE(160707)))); }); bool jam_106151 = (equal(how_106147, TX(137)) || (((!!truthy(c2_106139) && equal(get(c2_106139, NM(2163), SITE(160708)), Value(2.0))) && (equal(how_106147, TX(2688)) || equal(how_106147, TX(78)))) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far8_106152 = (equal(how_106147, TX(2688)) && !jam_106151);
Value a2_106153 = ({ const Value t251162 = self; ({ const Value t251163[] = {add(X_106138, sx_106145), Value((((equal(how_106147, TX(13995)) || equal(how_106147, TX(280))) || far8_106152) ? 0.0 : 1.0))}; invoke(t251162, NM(362), SITE(160709), t251163, uint32_t(2)); }); });
(void)({ const bool t251164 = false; set(get(self, NM(2039), SITE(160710)), NM(362), Value(t251164), SITE(160711)); t251164; });
double floor9_106154 = Jmax(0.1, (num(sy_106146) - 0.34));
if (equal(how_106147, TX(4197))) {
(void)({ const Value t251165 = q2_106148; ({ const Value t251166[] = {({ const Value t251167[] = {X_106138, listed({({ const Value t251168[] = {Value(0.0), sx_106145, sy_106146, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_106146) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_106146) - 0.06)), Value(20.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5054, undefined, t251168, uint32_t(10)); }), ({ const Value t251169[] = {Value(f17974(0.5, w_106141)), add(sx_106145, Value(0.05)), add(sy_106146, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(14029), TX(14029), Value(0.0)}; call(G.key3_5054, undefined, t251169, uint32_t(10)); }), ({ const Value t251170[] = {Value(f17974(1.1, w_106141)), add(sx_106145, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(14027), TX(14027), Value(20.0)}; call(G.key3_5054, undefined, t251170, uint32_t(10)); }), ({ const Value t251171[] = {Value(f17974(1.7, w_106141)), add(sx_106145, Value(0.1)), Value((G.STAND2_5032 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2299), TX(2299), Value(60.0)}; call(G.key3_5054, undefined, t251171, uint32_t(10)); }), ({ const Value t251172[] = {Value(f17974(2.05, w_106141)), add(sx_106145, Value(0.04)), Value((G.STAND2_5032 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(3020), TX(3020), Value(90.0)}; call(G.key3_5054, undefined, t251172, uint32_t(10)); }), ({ const Value t251173[] = {Value(f17974(2.4, w_106141)), sx_106145, Value(G.STAND2_5032), Value(0.0), Value(5.0), F6_106149, F6_106149, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5054, undefined, t251173, uint32_t(10)); })}), Value(true)}; call(G.clip_5069, undefined, t251167, uint32_t(3)); })}; invoke(t251165, NM(2), SITE(160712), t251166, uint32_t(1)); }); });
} else {
if (equal(how_106147, TX(13995))) {
{
double fl_106156 = Jmax(0.08, (num(sy_106146) - 0.22)); Value e_106157 = get(get(self, NM(186), SITE(160713)), NM(13), SITE(160714)); Value st6_106158 = add(sx_106145, Value(0.3));
(void)({ const Value t251174 = q2_106148; ({ const Value t251175[] = {({ const Value t251176[] = {X_106138, listed({({ const Value t251177[] = {Value(0.0), sx_106145, sy_106146, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_106156 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_106156 + 0.14)), Value(20.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251177, uint32_t(11)); }), ({ const Value t251178[] = {Value(f17974(0.8, w_106141)), add(sx_106145, Value(0.08)), add(sy_106146, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_106156 + G.AN_5028)), Value(0.0)}), listed({Value(0.36), Value((fl_106156 + G.AN_5028)), Value(0.0)}), TX(14029), TX(14029), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251178, uint32_t(11)); }), ({ const Value t251179[] = {Value(f17974(1.5, w_106141)), add(sx_106145, Value(0.25)), Value((fl_106156 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_106156 + G.AN_5028)), Value(0.0)}), listed({Value(0.08), Value((fl_106156 + G.AN_5028)), Value(0.0)}), TX(14027), TX(14027), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251179, uint32_t(11)); }), ({ const Value t251180[] = {Value(f17974(2.0, w_106141)), add(sx_106145, Value(0.29)), Value((fl_106156 + G.STAND2_5032)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_106156 + G.AN_5028)), Value(0.0)}), listed({Value(0.0), Value((fl_106156 + G.AN_5028)), Value(0.0)}), TX(2299), TX(2299), Value(20.0), Value(0.0)}; call(G.key3_5054, undefined, t251180, uint32_t(11)); }), ({ const Value t251181[] = {Value(f17974(2.6, w_106141)), add(sx_106145, Value(0.26)), add(e_106157, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_106157) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_106157) - 0.2)), Value(0.0)}), TX(14029), TX(14029), Value(88.0)}; call(G.key3_5054, undefined, t251181, uint32_t(10)); }), ({ const Value t251182[] = {Value(f17974(3.1, w_106141)), st6_106158, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_5028), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(272), TX(272), Value(90.0)}; call(G.key3_5054, undefined, t251182, uint32_t(10)); }), ({ const Value t251183[] = {Value(f17974(3.7, w_106141)), st6_106158, Value(G.STAND2_5032), Value(0.0), Value(4.0), F6_106149, F6_106149, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5054, undefined, t251183, uint32_t(10)); })}), Value(true)}; call(G.clip_5069, undefined, t251176, uint32_t(3)); })}; invoke(t251174, NM(2), SITE(160715), t251175, uint32_t(1)); }); });
}
} else {
if ((equal(how_106147, TX(177)) || equal(how_106147, TX(280)))) {
{
const Value t251187 = listOf((wing4_106144 ? ({ const Value t251184 = self; ({ const Value t251185[] = {Value((num(element(d_106143, 0.0)) - 0.35)), element(d_106143, 2.0)}; invoke(t251184, NM(245), SITE(160716), t251185, uint32_t(2)); }); }) : listed({Value((num(({ Value t251186 = element(d_106143, 0.0); add(t251186, element(d_106143, 1.0)); })) / 2.0)), element(d_106143, 2.0)}))); Value wx_106159 = element(t251187, 0.0); Value wy_106160 = element(t251187, 1.0); Value f3_106161 = wy_106160; double n3_106162 = Jmax(1.0, Jround(((num(f3_106161) - 0.1) / 0.4))); Value x_106163 = wx_106159; Value k0_106164 = (equal(how_106147, TX(280)) ? listed({({ const Value t251188[] = {Value(0.0), sx_106145, add(sy_106146, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_106161, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106161, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251188, uint32_t(11)); }), ({ const Value t251189[] = {Value(f17974(0.7, w_106141)), sx_106145, add(sy_106146, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_106161, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106161, Value(0.1)), Value(0.0)}), TX(2392), TX(2392), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251189, uint32_t(11)); }), ({ const Value t251190[] = {Value(f17974(1.5, w_106141)), Value((num(sx_106145) - 0.05)), add(add(f3_106161, Value(G.STAND2_5032)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_106161, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_106161, Value(0.19)), Value(0.0)}), TX(14027), TX(14027), Value(0.0), Value(0.0)}; call(G.key3_5054, undefined, t251190, uint32_t(11)); }), ({ const Value t251191[] = {Value(f17974(2.1, w_106141)), Value((num(sx_106145) - 0.1)), add(add(f3_106161, Value(G.STAND2_5032)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_106161, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_106161, Value(0.32)), Value(0.0)}), TX(2299), TX(2299), Value(60.0), Value(0.0)}; call(G.key3_5054, undefined, t251191, uint32_t(11)); }), ({ const Value t251192[] = {Value(f17974(2.7, w_106141)), Value((num(sx_106145) - 0.12)), Value((num(add(f3_106161, Value(G.STAND2_5032))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_106161, Value(G.AN_5028)), Value(0.0)}), listed({Value(0.05), add(f3_106161, Value(G.AN_5028)), Value(0.0)}), TX(3020), TX(3020), Value(90.0), Value(1.0)}; call(G.key3_5054, undefined, t251192, uint32_t(11)); }), ({ const Value t251193[] = {Value(f17974(3.4, w_106141)), x_106163, Value((num(add(f3_106161, Value(G.STAND2_5032))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106161, Value(G.AN_5028)), Value(0.0)}), listed({Value(0.0), add(f3_106161, Value(G.AN_5028)), Value(0.0)}), TX(3020), TX(3020), Value(180.0), Value(1.0)}; call(G.key3_5054, undefined, t251193, uint32_t(11)); }), ({ const Value t251194[] = {Value(f17974(3.9, w_106141)), x_106163, Value((num(add(f3_106161, Value(G.STAND2_5032))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_106161, Value(G.AN_5028)), Value(0.0)}), listed({Value(0.0), add(f3_106161, Value(G.AN_5028)), Value(0.0)}), TX(3020), TX(3020), Value(268.0), Value(1.0)}; call(G.key3_5054, undefined, t251194, uint32_t(11)); })}) : listed({({ const Value t251195[] = {Value(0.0), sx_106145, sy_106146, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_106161, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_106161, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5054, undefined, t251195, uint32_t(10)); }), ({ const Value t251196[] = {Value(f17974(0.8, w_106141)), add(sx_106145, Value(0.05)), sy_106146, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_106161, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106161, Value(0.1)), Value(0.0)}), TX(78), TX(78), Value(45.0)}; call(G.key3_5054, undefined, t251196, uint32_t(10)); }), ({ const Value t251197[] = {Value(f17974(1.5, w_106141)), x_106163, add(f3_106161, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_106161, Value(G.AN_5028)), Value(0.0)}), listed({Value(0.06), add(f3_106161, Value(G.AN_5028)), Value(0.0)}), TX(2392), TX(3020), Value(180.0)}; call(G.key3_5054, undefined, t251197, uint32_t(10)); }), ({ const Value t251198[] = {Value(f17974(2.0, w_106141)), x_106163, Value((num(add(f3_106161, Value(G.STAND2_5032))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106161, Value(G.AN_5028)), Value(0.0)}), listed({Value(0.0), add(f3_106161, Value(G.AN_5028)), Value(0.0)}), TX(2392), TX(2392), Value(268.0)}; call(G.key3_5054, undefined, t251198, uint32_t(10)); })}));
double tt_106165 = (equal(how_106147, TX(280)) ? 3.9 : 2.0);
{ double i_106166 = 1.0;
for (; (i_106166 <= n3_106162); (i_106166 = (i_106166 + 1.0))) {
{
double y_106167 = (num(f3_106161) * (1.0 - (i_106166 / n3_106162))); double yy_106168 = (num(f3_106161) * (1.0 - ((i_106166 - 1.0) / n3_106162))); Value dn_106169 = listed({Value(0.0), Value((y_106167 + G.AN_5028)), Value((-8.0))}); Value st6_106170 = listed({Value(0.12), Value((yy_106168 + G.AN_5028)), Value((-8.0))}); double o_106171 = Jmod(i_106166, 2.0);
(void)(tt_106165 = (tt_106165 + 0.42));
(void)({ const Value t251200 = k0_106164; ({ const Value t251201[] = {({ const Value t251202[] = {Value(f17974(tt_106165, w_106141)), x_106163, Value(((y_106167 + G.STAND2_5032) - 0.1)), Value(9.0), Value(18.0), (truthy(o_106171) ? dn_106169 : st6_106170), (truthy(o_106171) ? st6_106170 : dn_106169), (truthy(o_106171) ? TX(2392) : TX(278)), (truthy(o_106171) ? TX(278) : TX(2392)), Value(270.0)}; call(G.key3_5054, undefined, t251202, uint32_t(10)); })}; invoke(t251200, NM(2), SITE(160717), t251201, uint32_t(1)); }); });
(void)(tt_106165 = (tt_106165 + 0.32));
(void)({ const Value t251203 = k0_106164; ({ const Value t251204[] = {({ const Value t251205[] = {Value(f17974(tt_106165, w_106141)), x_106163, Value(((y_106167 + G.STAND2_5032) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_106167 + G.AN_5028)), Value(0.0)}), listed({Value(0.0), Value((y_106167 + G.AN_5028)), Value(0.0)}), TX(2392), TX(2392), Value(270.0)}; call(G.key3_5054, undefined, t251205, uint32_t(10)); })}; invoke(t251203, NM(2), SITE(160718), t251204, uint32_t(1)); }); });
}
} }
(void)({ const Value t251206 = k0_106164; ({ const Value t251207[] = {({ const Value t251208[] = {Value(f17974((tt_106165 + 0.5), w_106141)), x_106163, Value(G.STAND2_5032), Value(0.0), Value(4.0), F6_106149, F6_106149, TX(2299), TX(2299), Value(270.0)}; call(G.key3_5054, undefined, t251208, uint32_t(10)); })}; invoke(t251206, NM(2), SITE(160719), t251207, uint32_t(1)); }); });
(void)({ const Value t251209 = q2_106148; ({ const Value t251210[] = {({ const Value t251211[] = {X_106138, k0_106164, Value(true)}; call(G.clip_5069, undefined, t251211, uint32_t(3)); }), ({ const Value t251212[] = {Value(180.0), Value(0.5)}; call(G.turn5_5066, undefined, t251212, uint32_t(2)); })}; invoke(t251209, NM(2), SITE(160720), t251210, uint32_t(2)); }); });
if (equal(how_106147, TX(177))) {
(void)({ const double t251213 = 1.0; set(self, NM(3745), Value(t251213), SITE(160721)); t251213; });
} else {
(void)({ const bool t251214 = true; set(self, NM(137), Value(t251214), SITE(160722)); t251214; });
}
(void)({ const double t251215 = 0.25; set(a2_106153, NM(3730), Value(t251215), SITE(160723)); t251215; });
}
} else {
if (equal(how_106147, TX(772))) {
{
Value S44_106172 = sy_106146; Value x_106173 = sx_106145; Value l_106174 = get(get(self, NM(186), SITE(160724)), NM(245), SITE(160725)); Value W9_106175 = get(get(self, NM(186), SITE(160726)), NM(214), SITE(160727));
(void)({ const Value t251216 = q2_106148; ({ const Value t251217[] = {({ const Value t251218[] = {X_106138, listed({({ const Value t251219[] = {Value(0.0), x_106173, S44_106172, l_106174, Value(((-num(l_106174)) * 0.4)), listed({Value(0.2), Value((num(S44_106172) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106172) - 0.53)), Value((-10.0))}), W9_106175, W9_106175, Value(0.0)}; call(G.key3_5054, undefined, t251219, uint32_t(10)); }), ({ const Value t251220[] = {Value(0.6), add(x_106173, Value(0.06)), S44_106172, Value((num(l_106174) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_5028), Value((-10.0))}), listed({Value(0.08), Value(G.AN_5028), Value((-10.0))}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5054, undefined, t251220, uint32_t(10)); }), ({ const Value t251221[] = {Value(1.2), add(x_106173, Value(0.1)), Value(({ double t251222 = G.STAND2_5032; Jmax(t251222, num(add(S44_106172, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_5028), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_5028 + 0.1)), Value((-30.0))}), TX(13072), TX(14029), Value(0.0)}; call(G.key3_5054, undefined, t251221, uint32_t(10)); }), ({ const Value t251223[] = {Value(1.75), add(x_106173, Value(0.08)), Value((G.STAND2_5032 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_5028), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(13072), TX(14029), Value(0.0)}; call(G.key3_5054, undefined, t251223, uint32_t(10)); }), ({ const Value t251224[] = {Value(2.25), add(x_106173, Value(0.04)), Value((G.STAND2_5032 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_5028), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(13072), TX(2299), Value(0.0)}; call(G.key3_5054, undefined, t251224, uint32_t(10)); }), ({ const Value t251225[] = {Value(2.7), add(x_106173, Value(0.02)), Value(G.STAND2_5032), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_5028), Value(0.0)}), F6_106149, TX(2299), TX(2299), Value(0.0)}; call(G.key3_5054, undefined, t251225, uint32_t(10)); })}), Value(true)}; call(G.clip_5069, undefined, t251218, uint32_t(3)); })}; invoke(t251216, NM(2), SITE(160728), t251217, uint32_t(1)); }); });
}
} else {
if (jam_106151) {
{
double y_106176 = ({ Value t251226 = element(d_106143, 3.0); (num(t251226) - (equal(how_106147, TX(137)) ? 0.18 : 0.3)); }); double m3_106177 = ((num(({ Value t251227 = element(d_106143, 0.0); add(t251227, element(d_106143, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t251228 = q2_106148; ({ const Value t251229[] = {({ const Value t251230[] = {TX(500), Value(0.7)}; call(G.act_5067, undefined, t251230, uint32_t(2)); }), ({ const Value t251231[] = {X_106138, listed({({ const Value t251232[] = {Value(0.0), Value(m3_106177), Value(y_106176), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_106176 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_106176 + 0.04)), Value(60.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5054, undefined, t251232, uint32_t(10)); }), ({ const Value t251233[] = {Value(f17974(0.6, w_106141)), Value(m3_106177), Value((y_106176 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_106176 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_106176 - 0.18)), Value(20.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5054, undefined, t251233, uint32_t(10)); }), ({ const Value t251234[] = {Value(f17974(1.3, w_106141)), Value(m3_106177), Value((y_106176 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_106176 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_106176 - 0.48))), Value(0.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5054, undefined, t251234, uint32_t(10)); }), ({ const Value t251235[] = {Value(f17974(1.75, w_106141)), Value(m3_106177), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_5028), Value(0.0)}), listed({Value(0.02), Value(G.AN_5028), Value(0.0)}), TX(3020), TX(3020), Value(90.0)}; call(G.key3_5054, undefined, t251235, uint32_t(10)); }), ({ const Value t251236[] = {Value(f17974(2.4, w_106141)), Value(m3_106177), Value(G.STAND2_5032), Value(0.0), Value(4.0), F6_106149, F6_106149, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5054, undefined, t251236, uint32_t(10)); })}), Value(true)}; call(G.clip_5069, undefined, t251231, uint32_t(3)); })}; invoke(t251228, NM(2), SITE(160729), t251229, uint32_t(2)); }); });
(void)({ const double t251237 = 0.7; set(a2_106153, NM(1069), Value(t251237), SITE(160730)); t251237; });
(void)({ const double t251238 = 0.35; set(a2_106153, NM(3730), Value(t251238), SITE(160731)); t251238; });
}
} else {
{
double f3_106178 = (far8_106152 ? (-90.0) : 90.0); double L5_106179 = (far8_106152 ? 0.0 : 1.0); Value x_106180 = add(element(d_106143, 0.0), Value(0.42)); Value fe_106181 = listed({Value(0.62), Value(floor9_106154), Value(20.0)}); Value fr_106182 = listed({Value(0.56), Value(floor9_106154), Value(20.0)});
(void)({ const Value t251239 = q2_106148; ({ const Value t251240[] = {({ const Value t251241[] = {X_106138, listed({({ const Value t251242[] = {Value(0.0), sx_106145, sy_106146, Value((-16.0)), Value(6.0), fe_106181, fr_106182, TX(13072), TX(13072), Value(0.0), Value(L5_106179)}; call(G.key3_5054, undefined, t251242, uint32_t(11)); }), ({ const Value t251243[] = {Value(f17974(0.6, w_106141)), sx_106145, sy_106146, Value((-10.0)), Value(4.0), fe_106181, fr_106182, TX(13072), TX(78), Value((f3_106178 * 0.17)), Value(L5_106179)}; call(G.key3_5054, undefined, t251243, uint32_t(11)); }), ({ const Value t251244[] = {Value(f17974(1.3, w_106141)), add(sx_106145, Value(0.04)), sy_106146, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_5028 + 0.02)), Value(0.0)}), TX(78), TX(78), Value((f3_106178 * 0.9)), Value(L5_106179)}; call(G.key3_5054, undefined, t251244, uint32_t(11)); }), ({ const Value t251245[] = {Value(f17974(1.9, w_106141)), ({ const Value t251246[] = {sx_106145, x_106180, Value(0.4)}; call(G.mix12_5014, undefined, t251246, uint32_t(3)); }), add(sy_106146, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_5028), Value(0.0)}), listed({Value(0.32), Value(G.AN_5028), Value(0.0)}), TX(14026), TX(14029), Value(f3_106178), Value(L5_106179)}; call(G.key3_5054, undefined, t251245, uint32_t(11)); }), ({ const Value t251247[] = {Value(f17974(2.45, w_106141)), x_106180, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_5028), Value(0.0)}), listed({Value(0.1), Value(G.AN_5028), Value(0.0)}), TX(14026), TX(3020), Value(f3_106178), Value(L5_106179)}; call(G.key3_5054, undefined, t251247, uint32_t(11)); }), ({ const Value t251248[] = {Value(f17974(3.0, w_106141)), x_106180, Value(G.STAND2_5032), Value(0.0), Value(4.0), F6_106149, F6_106149, TX(2299), TX(2299), Value(f3_106178), Value(L5_106179)}; call(G.key3_5054, undefined, t251248, uint32_t(11)); })}), Value(true)}; call(G.clip_5069, undefined, t251241, uint32_t(3)); })}; invoke(t251239, NM(2), SITE(160732), t251240, uint32_t(1)); }); });
(void)({ const double t251249 = f17974(1.25, w_106141); set(a2_106153, NM(1188), Value(t251249), SITE(160733)); t251249; });
if (!far8_106152) {
(void)({ const double t251250 = 1.0; set(self, NM(3745), Value(t251250), SITE(160734)); t251250; });
} else {
{
Value end2_106183 = (truthy(({ const Value t251251 = c2_106139; truthy(t251251) ? t251251 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_106137, NM(394), SITE(160735))) - 0.55)) : add(get(g_106137, NM(166), SITE(160736)), Value(0.55)));
(void)({ const Value t251252 = q2_106148; ({ const Value t251253[] = {({ const Value t251254[] = {Value(function(w17975, "", 1, {}, 2))}; call(G.call2_5068, undefined, t251254, uint32_t(1)); }), (truthy(hot3_106140) ? ({ const Value t251255[] = {add(X_106138, end2_106183), Value(3.2)}; call(G.run5_5065, undefined, t251255, uint32_t(2)); }) : ({ const Value t251256[] = {add(X_106138, end2_106183)}; call(G.walk3_5063, undefined, t251256, uint32_t(1)); })), ({ const Value t251257[] = {Value(function(w17976, "", 1, {}, 2))}; call(G.call2_5068, undefined, t251257, uint32_t(1)); })}; invoke(t251252, NM(2), SITE(160737), t251253, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_106150)) {
{
(void)({ const bool t251258 = true; set(self, NM(1530), Value(t251258), SITE(160738)); t251258; });
(void)({ const Value t251259 = q2_106148; ({ const Value t251260[] = {({ const Value t251261[] = {TX(500), Value(0.5)}; call(G.act_5067, undefined, t251261, uint32_t(2)); }), ({ const Value t251262[] = {TX(625), Value(1.3)}; call(G.act_5067, undefined, t251262, uint32_t(2)); }), ({ const Value t251263[] = {(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14034) : TX(1442)), Value(1.5)}; call(G.act_5067, undefined, t251263, uint32_t(2)); })}; invoke(t251259, NM(2), SITE(160739), t251260, uint32_t(3)); }); });
}
}
(void)({ const Value t251264 = a2_106153; ({ const Value t251265[] = {({ Arr* t251266 = array(2); spread(t251266, q2_106148); spread(t251266, ({ const Value t251267 = self; ({ const Value t251268[] = {why_106135, t_106136, hot3_106140}; invoke(t251267, NM(1441), SITE(160740), t251268, uint32_t(3)); }); })); Value{t251266}; })}; invoke(t251264, NM(3773), SITE(160741), t251265, uint32_t(1)); }); });
if (truthy(hot3_106140)) {
(void)({ const Value t251269 = self; ({ const Value t251270[] = {X_106138}; invoke(t251269, NM(3774), SITE(160742), t251270, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t251272 = ({ const Value t251271 = c2_106139; !truthy(t251271) ? t251271 : Value(equal(get(c2_106139, NM(2163), SITE(160743)), Value(2.0))); }); !truthy(t251272) ? t251272 : Value(less(get(self, NM(702), SITE(160744)), Value(1.0), 1)); }))) {
(void)({ const Value t251273 = self; ({ const Value t251274[] = {X_106138, Value(true)}; invoke(t251273, NM(3774), SITE(160745), t251274, uint32_t(2)); }); });
}
}
return undefined;
}
// piece 153126
Value w18019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106569 = c[0]; Value ox_106570 = c[1]; Value y_106571 = c[2]; Value k_106572 = c[3]; Value o_106573 = c[4]; Value a2_106574 = c[5]; Value b_106575 = c[6]; Value a22_106576 = c[7]; Value b2_106577 = c[8]; Value y02_106578 = c[9]; Value y12_106579 = c[10]; Value h0_106580 = c[11]; Value h1_106581 = c[12]; 
if (((num(b_106575) - num(a2_106574)) < 0.01)) {
return undefined;
}
double sx_106582 = ({ double t252737 = (num(b2_106577) - num(a22_106576)); (t252737 / (num(b_106575) - num(a2_106574))); }); double sh4_106583 = ({ double t252738 = (-(num(h1_106581) - num(h0_106580))); (t252738 / (num(b_106575) - num(a2_106574))); }); Value A3_106584 = add(ox_106570, Value((num(a2_106574) * num(k_106572))));
(void)({ const Value t252739 = x_106569; invoke(t252739, NM(35), SITE(162007), nullptr, uint32_t(0)); });
(void)({ const Value t252740 = x_106569; ({ const Value t252741[] = {Value(sx_106582), Value(sh4_106583), Value(0.0), Value(1.0), Value(({ Value t252742 = add(ox_106570, Value((num(a22_106576) * num(k_106572)))); (num(t252742) - (num(A3_106584) * sx_106582)); })), Value(({ double t252743 = ((-num(h0_106580)) * num(k_106572)); (t252743 - (num(A3_106584) * sh4_106583)); }))}; invoke(t252740, NM(1528), SITE(162008), t252741, uint32_t(6)); }); });
(void)({ const Value t252744 = x_106569; invoke(t252744, NM(119), SITE(162009), nullptr, uint32_t(0)); });
(void)({ const Value t252745 = x_106569; ({ const Value t252746[] = {Value((num(A3_106584) - 0.6)), Value((num(y_106571) - (num(y12_106579) * num(k_106572)))), Value((((num(b_106575) - num(a2_106574)) * num(k_106572)) + 1.2)), Value(({ double t252747 = ((num(y12_106579) - num(y02_106578)) * num(k_106572)); (t252747 + (truthy(y02_106578) ? 0.6 : 6.0)); }))}; invoke(t252745, NM(120), SITE(162010), t252746, uint32_t(4)); }); });
(void)({ const Value t252748 = x_106569; invoke(t252748, NM(121), SITE(162011), nullptr, uint32_t(0)); });
(void)f301(x_106569, get(self, NM(495), SITE(162012)), ox_106570, y_106571, k_106572, o_106573);
(void)({ const Value t252749 = x_106569; invoke(t252749, NM(40), SITE(162013), nullptr, uint32_t(0)); });
return undefined;
}
// clear 153772
Value w18065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253626 = global(NM(50), SITE(162764)); ({ const Value t253627[] = {get(self, NM(124), SITE(162765)), G.REST4_5094}; invoke(t253626, NM(55), SITE(162766), t253627, uint32_t(2)); }); });
(void)({ const double t253628 = (-1.0); set(self, NM(174), Value(t253628), SITE(162767)); t253628; });
(void)({ const Value t253629 = TX(2); set(self, NM(83), t253629, SITE(162768)); t253629; });
(void)({ const bool t253630 = false; set(self, NM(159), Value(t253630), SITE(162769)); t253630; });
(void)({ const double t253631 = 0.0; set(get(self, NM(3811), SITE(162770)), NM(82), Value(t253631), SITE(162771)); t253631; });
(void)({ const double t253633 = ({ const double t253632 = 0.0; set(self, NM(441), Value(t253632), SITE(162772)); t253632; }); set(self, NM(1318), Value(t253633), SITE(162773)); t253633; });
(void)({ const Value t253636 = ({ const Value t253635 = ({ const Value t253634 = null; set(self, NM(196), t253634, SITE(162774)); t253634; }); set(self, NM(302), t253635, SITE(162775)); t253635; }); set(self, NM(484), t253636, SITE(162776)); t253636; });
(void)({ const Value t253637 = null; set(self, NM(1439), t253637, SITE(162777)); t253637; });
(void)({ const bool t253640 = ({ const bool t253639 = ({ const bool t253638 = false; set(self, NM(993), Value(t253638), SITE(162778)); t253638; }); set(self, NM(3812), Value(t253639), SITE(162779)); t253639; }); set(self, NM(3813), Value(t253640), SITE(162780)); t253640; });
(void)({ const Value t253641 = ({ 0.0; undefined; }); set(self, NM(191), t253641, SITE(162781)); t253641; });
(void)({ const Value t253642 = null; set(self, NM(1286), t253642, SITE(162782)); t253642; });
return undefined;
}
// stand 153834
Value w18068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106911 = c[0]; Value u_106912 = c[1]; Value h4_106913 = c[2]; Value pitch_106914 = c[3]; Value heave_106915 = c[4]; Value lie2_106916 = c[5]; 
Value C7_106917 = get(self, NM(186), SITE(162881)); Value s2_106918 = get(self, NM(492), SITE(162882)); double big4_106919 = Jmin(1.0, num(h4_106913)); Value k_106920 = get(C7_106917, NM(83), SITE(162883)); double heavy2_106921 = ((equal(k_106920, TX(766)) || equal(k_106920, TX(769))) ? 0.35 : 1.0); double sw_106922 = (1.0 - std::exp(((-Jmax(0.0, (num(u_106912) - 0.03))) * 5.5))); double way4_106923 = ({ const double t253714 = (less(element(s2_106918, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(474), Value(t253714), SITE(162884)); t253714; });
(void)({ const double t253715 = ((((way4_106923 * (0.06 + (0.17 * std::fabs(num(element(s2_106918, 0.0)))))) * big4_106919) * sw_106922) * heavy2_106921); set(p_106911, NM(847), Value(t253715), SITE(162885)); t253715; });
(void)({ const double t253718 = ({ double t253717 = (-std::sin(num(get(p_106911, NM(847), SITE(162886))))); (t253717 * ({ double t253716 = (num(get(C7_106917, NM(85), SITE(162887))) / 2.0); (t253716 - num(get(p_106911, NM(1990), SITE(162888)))); })); }); set(p_106911, NM(271), Value(t253718), SITE(162889)); t253718; });
(void)({ const double t253721 = ({ double t253720 = ({ double t253719 = ((((way4_106923 * 0.1) * big4_106919) * heavy2_106921) * std::exp(((-num(u_106912)) * 2.6))); (t253719 * std::sin(((num(u_106912) * G.TAU64_5089) * 1.35))); }); (t253720 + ((num(element(s2_106918, 1.0)) * 0.012) * big4_106919)); }); set(p_106911, NM(374), Value(t253721), SITE(162890)); t253721; });
(void)({ const Value t253722 = heave_106915; set(p_106911, NM(145), t253722, SITE(162891)); t253722; });
if (truthy(pitch_106914)) {
(void)({ const Value t253723 = self; ({ const Value t253724[] = {p_106911, pitch_106914, get(C7_106917, NM(149), SITE(162892))}; invoke(t253723, NM(245), SITE(162893), t253724, uint32_t(3)); }); });
}
if (less(lie2_106916, Value(0.0), 1)) {
{
(void)({ const double t253726 = ({ double t253725 = ((way4_106923 * num(lie2_106916)) * 82.0); (t253725 * G.D7_5090); }); set(p_106911, NM(374), Value(t253726), SITE(162894)); t253726; });
(void)({ const Value t253727 = p_106911; const Value t253729 = get(t253727, NM(145), SITE(162895)); const Value t253730 = add(t253729, Value((0.16 * num(lie2_106916)))); set(t253727, NM(145), t253730, SITE(162896)); t253730; });
(void)({ const Value t253731 = p_106911; const Value t253733 = get(t253731, NM(380), SITE(162897)); const double t253734 = (num(t253733) * (1.0 - num(lie2_106916))); set(t253731, NM(380), Value(t253734), SITE(162898)); t253734; });
}
}
return undefined;
}
// outside 153899
Value w18073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(83), SITE(162974)), TX(14075)) && less(get(get(self, NM(124), SITE(162975)), NM(380), SITE(162976)), Value(0.8), 1)));
}
// mood 154905
Value w18165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107557 = c[0]; Value dt_107558 = c[1]; 
double u_107559 = Jmin(1.0, ({ Value t255304 = ({ const Value t255299 = get(t_107557, NM(1911), SITE(164401)); truthy(t255299) ? t255299 : Value(0.0); }); (num(t255304) / num(({ const Value t255303 = ({ Value t255301; t255301 = ({ const Value t255302 = get(self, NM(1556), SITE(164402)); if (t255302.none()) goto L255300; get(t255302, NM(1852), SITE(164403)); }); L255300: t255301; }); truthy(t255303) ? t255303 : Value(402.0); }))); })); double to2_107560 = ((less(get(t_107557, NM(1912), SITE(164406)), Value(4.0), 3) || equal(get(t_107557, NM(1912), SITE(164407)), Value(3.0))) ? 0.95 : (equal(get(t_107557, NM(1912), SITE(164405)), Value(2.0)) ? (0.45 + (0.4 * u_107559)) : (equal(get(t_107557, NM(1912), SITE(164404)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t255311 = ({ Value t255310 = ({ const Value t255305 = get(self, NM(403), SITE(164408)); !t255305.none() ? t255305 : Value(0.16); }); add(t255310, Value(({ double t255309 = (to2_107560 - num(({ const Value t255306 = get(self, NM(403), SITE(164409)); !t255306.none() ? t255306 : Value(0.16); }))); (t255309 * (1.0 - std::exp(({ double t255308 = (-num(dt_107558)); (t255308 * (less(Value(to2_107560), ({ const Value t255307 = get(self, NM(403), SITE(164410)); !t255307.none() ? t255307 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(403), t255311, SITE(164411)); t255311; });
return get(self, NM(403), SITE(164412));
}
// say 156662
Value w18333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108153 = c[0]; Value t257310 = c[1]; if (t257310.undef()) t257310 = Value(array()); Value l_108154 = t257310; 
if (truthy(get(self, NM(450), SITE(166401)))) {
(void)({ const Value t257311 = get(self, NM(153), SITE(166402)); ({ const Value t257312[] = {({ Arr* t257313 = array(3); t257313->push(kind3_108153); t257313->push(get(self, NM(80), SITE(166403))); spread(t257313, l_108154); Value{t257313}; })}; invoke(t257311, NM(2343), SITE(166404), t257312, uint32_t(1)); }); });
}
return undefined;
}
// car 156751
Value w18341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108178 = c[0]; Value i_108179 = c[1]; 
return made(SHAPE(2530), {({ const Value t257411 = self; ({ const Value t257412[] = {element(a2_108178, add(i_108179, Value(1.0)))}; invoke(t257411, NM(81), SITE(166496), t257412, uint32_t(1)); }); }), ({ const Value t257413[] = {a2_108178, add(i_108179, Value(2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5219, undefined, t257413, uint32_t(5)); }), ({ const Value t257414[] = {a2_108178, add(i_108179, Value(3.0)), Value((-30.0)), Value(200.0), Value(100.0)}; call(G.num5_5219, undefined, t257414, uint32_t(5)); }), ({ const Value t257415[] = {a2_108178, add(i_108179, Value(4.0)), Value((-12.0)), Value(12.0), Value(100.0)}; call(G.num5_5219, undefined, t257415, uint32_t(5)); }), ({ const Value t257416[] = {a2_108178, add(i_108179, Value(5.0)), Value((-3.2)), Value(3.2), Value(1000.0)}; call(G.num5_5219, undefined, t257416, uint32_t(5)); }), ({ const Value t257417[] = {a2_108178, add(i_108179, Value(6.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5219, undefined, t257417, uint32_t(5)); }), ({ const Value t257418[] = {a2_108178, add(i_108179, Value(7.0)), Value(0.0), Value(25000.0)}; call(G.num5_5219, undefined, t257418, uint32_t(4)); }), ({ const Value t257419[] = {Value(double(i32(num(element(a2_108178, add(i_108179, Value(8.0))))) | i32(0.0))), Value((-1.0)), Value(12.0)}; call(G.clamp4_264, undefined, t257419, uint32_t(3)); }), ({ const Value t257420[] = {a2_108178, add(i_108179, Value(9.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5219, undefined, t257420, uint32_t(5)); }), ({ const Value t257421[] = {a2_108178, add(i_108179, Value(10.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5219, undefined, t257421, uint32_t(5)); }), ({ const Value t257422[] = {a2_108178, add(i_108179, Value(11.0)), Value(0.0), Value(100.0)}; call(G.num5_5219, undefined, t257422, uint32_t(4)); })});
}
// step 157038
Value w18365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108284 = c[0]; 
Value dt_108285 = ({ const Value t257815[] = {({ const Value t257816 = get(o_108284, NM(2637), SITE(166883)); truthy(t257816) ? t257816 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.clamp24_5223, undefined, t257815, uint32_t(3)); });
(void)({ const Value t257817 = null; set(self, NM(1070), t257817, SITE(166884)); t257817; });
(void)({ const double t257818 = 0.0; set(self, NM(2341), Value(t257818), SITE(166885)); t257818; });
if (!less(dt_108285, Value(0.0), 1)) {
return self;
}
double n3_108286 = std::ceil((num(dt_108285) / G.STEP13_5232)); double h4_108287 = (num(dt_108285) / n3_108286);
Value scrub3_108288 = Value(0.0); double slip3_108289 = 0.0; double use_108290 = 0.0;
{ double i_108291 = 0.0;
for (; (i_108291 < n3_108286); (i_108291 = (i_108291 + 1.0))) {
{
(void)({ const Value t257820 = self; ({ const Value t257821[] = {Value(h4_108287), o_108284}; invoke(t257820, NM(1307), SITE(166886), t257821, uint32_t(2)); }); });
(void)(scrub3_108288 = ({ Value t257822 = scrub3_108288; add(t257822, get(self, NM(1538), SITE(166887))); }));
(void)(slip3_108289 = ({ double t257823 = slip3_108289; Jmax(t257823, num(get(self, NM(219), SITE(166888)))); }));
(void)(use_108290 = ({ double t257824 = use_108290; Jmax(t257824, num(get(self, NM(839), SITE(166889)))); }));
}
} }
(void)({ const double t257825 = (num(scrub3_108288) / n3_108286); set(self, NM(1538), Value(t257825), SITE(166890)); t257825; });
(void)({ const double t257826 = use_108290; set(self, NM(839), Value(t257826), SITE(166891)); t257826; });
(void)({ const Value t257827 = self; const Value t257829 = get(t257827, NM(2207), SITE(166892)); const Value t257830 = add(t257829, Value(({ double t257834 = ({ double t257831 = slip3_108289; (t257831 - num(get(self, NM(2207), SITE(166893)))); }); (t257834 * (1.0 - std::exp(({ double t257833 = (-num(dt_108285)); (t257833 / (({ double t257832 = slip3_108289; less(Value(t257832), get(self, NM(2207), SITE(166894)), 1); }) ? 0.07 : 0.16)); })))); }))); set(t257827, NM(2207), t257830, SITE(166895)); t257830; });
if ((less(get(self, NM(2207), SITE(166896)), Value(0.004), 0) && !truthy(slip3_108289))) {
(void)({ const double t257835 = 0.0; set(self, NM(2207), Value(t257835), SITE(166897)); t257835; });
}
return self;
}
// drive 157236
Value w18383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108372 = c[0]; Value gas_108373 = c[1]; Value brake_108374 = c[2]; Value t258081 = c[3]; if (t258081.undef()) t258081 = Value(0.0); Value slope2_108375 = t258081; Value t258082 = c[4]; if (t258082.undef()) t258082 = Value(1.0); Value air_108376 = t258082; Value t258083 = c[5]; if (t258083.undef()) t258083 = Value(0.0); Value tow_108377 = t258083; Value t258084 = c[6]; if (t258084.undef()) t258084 = Value(1.0); Value mu_108378 = t258084; Value t258085 = c[7]; if (t258085.undef()) t258085 = Value(0.0); Value sloppy_108379 = t258085; 
Value q2_108380 = get(self, NM(806), SITE(167087)); Value v_108381 = get(self, NM(296), SITE(167088)); Value M7_108382 = get(self, NM(2010), SITE(167089));
(void)({ const Value t258086 = gas_108373; set(self, NM(2026), t258086, SITE(167090)); t258086; });
if ((less(get(self, NM(1069), SITE(167091)), Value(0.0), 1) && less(gas_108373, Value(0.0), 1))) {
{
(void)({ const Value t258087 = self; const Value t258089 = get(t258087, NM(1069), SITE(167092)); const double t258090 = (num(t258089) - num(dt_108372)); set(t258087, NM(1069), Value(t258090), SITE(167093)); t258090; });
if (less(get(self, NM(1069), SITE(167094)), Value(0.0), 1)) {
(void)(gas_108373 = Value(0.0));
}
}
}
Value k_108383 = ({ Value t258091 = get(q2_108380, NM(2025), SITE(167095)); element(t258091, (num(get(self, NM(38), SITE(167096))) - 1.0)); }); Value lim9_108384 = ({ const Value t258093 = ({ Value t258092 = get(q2_108380, NM(2053), SITE(167097)); element(t258092, (num(get(self, NM(38), SITE(167098))) - 1.0)); }); truthy(t258093) ? t258093 : get(q2_108380, NM(24), SITE(167099)); });
double r4_108385 = ({ double t258094 = (num(v_108381) * num(k_108383)); (t258094 * G.K_5237); });
if (less(get(self, NM(1996), SITE(167100)), Value(0.0), 1)) {
{
(void)({ const Value t258095 = self; const Value t258097 = get(t258095, NM(1996), SITE(167101)); const double t258098 = (num(t258097) - num(dt_108372)); set(t258095, NM(1996), Value(t258098), SITE(167102)); t258098; });
(void)(gas_108373 = Value(0.0));
}
} else {
if (((less(gas_108373, Value(0.3), 1) && ({ Value t258099 = get(self, NM(38), SITE(167103)); less(t258099, get(q2_108380, NM(2052), SITE(167104)), 0); })) && less(Value(r4_108385), lim9_108384, 1))) {
{
({ const Value t258100 = self; const Value t258102 = get(t258100, NM(38), SITE(167105)); const double t258103 = (num(t258102) + 1.0); set(t258100, NM(38), Value(t258103), SITE(167106)); t258103; });
(void)({ const Value t258104 = add(get(q2_108380, NM(1996), SITE(167107)), sloppy_108379); set(self, NM(1996), t258104, SITE(167108)); t258104; });
(void)(gas_108373 = Value(0.0));
(void)(r4_108385 = ({ double t258106 = (num(v_108381) * num(({ Value t258105 = get(q2_108380, NM(2025), SITE(167109)); element(t258105, (num(get(self, NM(38), SITE(167110))) - 1.0)); }))); (t258106 * G.K_5237); }));
}
} else {
if (less(get(self, NM(38), SITE(167111)), Value(1.0), 1)) {
{
double d_108397 = ({ double t258108 = (num(v_108381) * num(({ Value t258107 = get(q2_108380, NM(2025), SITE(167112)); element(t258107, (num(get(self, NM(38), SITE(167113))) - 2.0)); }))); (t258108 * G.K_5237); });
if (((d_108397 < (0.93 * num(({ const Value t258110 = ({ Value t258109 = get(q2_108380, NM(2053), SITE(167114)); element(t258109, (num(get(self, NM(38), SITE(167115))) - 2.0)); }); truthy(t258110) ? t258110 : get(q2_108380, NM(24), SITE(167116)); })))) && (({ double t258111 = r4_108385; (t258111 < (0.35 * num(get(q2_108380, NM(24), SITE(167117))))); }) || ({ double t258118 = ({ Value t258115 = ({ const Value t258112 = self; ({ const Value t258113[] = {Value(d_108397)}; invoke(t258112, NM(2660), SITE(167118), t258113, uint32_t(1)); }); }); (num(t258115) * num(({ Value t258114 = get(q2_108380, NM(2025), SITE(167119)); element(t258114, (num(get(self, NM(38), SITE(167120))) - 2.0)); }))); }); (t258118 > ((1.12 * num(({ const Value t258116 = self; ({ const Value t258117[] = {Value(r4_108385)}; invoke(t258116, NM(2660), SITE(167121), t258117, uint32_t(1)); }); }))) * num(k_108383))); })))) {
{
({ const Value t258119 = self; const Value t258121 = get(t258119, NM(38), SITE(167122)); const double t258122 = (num(t258121) - 1.0); set(t258119, NM(38), Value(t258122), SITE(167123)); t258122; });
if (!truthy(brake_108374)) {
(void)({ const double t258123 = (num(get(q2_108380, NM(1996), SITE(167124))) * 0.7); set(self, NM(1996), Value(t258123), SITE(167125)); t258123; });
}
(void)(r4_108385 = d_108397);
}
}
}
}
}
}
Value k1_108386 = ({ Value t258124 = get(q2_108380, NM(2025), SITE(167126)); element(t258124, (num(get(self, NM(38), SITE(167127))) - 1.0)); }); bool slip3_108387 = (equal(get(self, NM(38), SITE(167128)), Value(1.0)) && ({ double t258125 = r4_108385; (t258125 < (0.55 * num(get(q2_108380, NM(24), SITE(167129))))); }));
(void)({ const double t258128 = ((slip3_108387 && less(gas_108373, Value(0.0), 1)) ? ({ double t258126 = r4_108385; Jmax(t258126, (0.45 * num(get(q2_108380, NM(24), SITE(167130))))); }) : ({ Value t258127 = get(q2_108380, NM(2024), SITE(167131)); Jmax(num(t258127), r4_108385); })); set(self, NM(0), Value(t258128), SITE(167132)); t258128; });
(void)({ const Value t258129 = self; const Value t258131 = get(t258129, NM(3109), SITE(167133)); const Value t258132 = add(t258131, Value(({ double t258134 = ({ double t258133 = (less(gas_108373, Value(0.0), 1) ? 1.0 : 0.0); (t258133 - num(get(self, NM(3109), SITE(167134)))); }); (t258134 * Jmin(1.0, (num(dt_108372) * (less(gas_108373, Value(0.0), 1) ? 9.0 : 30.0)))); }))); set(t258129, NM(3109), t258132, SITE(167135)); t258132; });
(void)({ const Value t258135 = self; const Value t258137 = get(t258135, NM(2341), SITE(167136)); const Value t258138 = add(t258137, Value(({ double t258140 = ({ double t258139 = (less(gas_108373, Value(0.5), 1) ? 1.0 : 0.0); (t258139 - num(get(self, NM(2341), SITE(167137)))); }); (t258140 * Jmin(1.0, (num(dt_108372) / (less(gas_108373, Value(0.5), 1) ? 0.45 : 1.6)))); }))); set(t258135, NM(2341), t258138, SITE(167138)); t258138; });
Value b_108388 = get(q2_108380, NM(2054), SITE(167139)); double full_108389 = (truthy(b_108388) ? ({ double t258142 = (1.0 + ({ double t258141 = (num(b_108388) * num(get(self, NM(2341), SITE(167140)))); (t258141 * num(get(self, NM(2341), SITE(167141)))); })); (t258142 / num(add(Value(1.0), b_108388))); }) : 1.0);
double load_108390 = (({ double t258143 = (num(M7_108382) * G.G20_5236); (t258143 + (((num(get(q2_108380, NM(993), SITE(167142))) * num(air_108376)) * num(v_108381)) * num(v_108381))); }) * num(mu_108378)); double push_108391 = ({ double t258151 = ({ double t258150 = ({ double t258149 = ({ double t258148 = ({ double t258147 = (({ double t258146 = (num(({ const Value t258144 = self; ({ const Value t258145[] = {get(self, NM(0), SITE(167143))}; invoke(t258144, NM(2660), SITE(167144), t258145, uint32_t(1)); }); })) * num(k1_108386)); (t258146 * num(get(q2_108380, NM(2057), SITE(167145)))); }) * full_108389); (t258147 * num(get(self, NM(2060), SITE(167146)))); }); (t258148 * num((truthy(b_108388) ? Value((0.5 + (0.5 * num(air_108376)))) : air_108376))); }); Jmin(t258149, (load_108390 * num(get(q2_108380, NM(183), SITE(167147))))); }); (t258150 * num(gas_108373)); }); (t258151 * num(get(self, NM(3109), SITE(167148)))); }); double wind_108392 = ((({ double t258153 = (({ Value t258152 = get(q2_108380, NM(2055), SITE(167149)); (num(t258152) * num(get(q2_108380, NM(756), SITE(167150)))); }) * num(air_108376)); (t258153 * (1.0 - num(tow_108377))); }) * num(v_108381)) * num(v_108381)); double roll5_108393 = ((less(v_108381, Value(0.05), 1) || (push_108391 > 0.0)) ? (({ Value t258154 = get(q2_108380, NM(2056), SITE(167151)); (num(t258154) * G.G20_5236); }) * num(M7_108382)) : 0.0); double heavy2_108394 = ({ double t258155 = (num(M7_108382) * 1.05); (t258155 + ((slip3_108387 || !truthy(gas_108373)) ? 0.0 : ((num(get(q2_108380, NM(412), SITE(167152))) * num(k1_108386)) * num(k1_108386)))); });
double F6_108395 = ((push_108391 - wind_108392) - roll5_108393);
if (less(v_108381, get(q2_108380, NM(13), SITE(167153)), 3)) {
(void)(F6_108395 = ({ double t258160 = F6_108395; Jmin(t258160, ({ double t258159 = (({ Value t258156 = get(q2_108380, NM(2055), SITE(167154)); (num(t258156) * num(get(q2_108380, NM(756), SITE(167155)))); }) * num(air_108376)); (t258159 * ({ double t258158 = ({ Value t258157 = get(q2_108380, NM(13), SITE(167156)); (num(t258157) * num(get(q2_108380, NM(13), SITE(167157)))); }); (t258158 - (num(v_108381) * num(v_108381))); })); })); }));
}
(void)(F6_108395 = ({ double t258161 = F6_108395; (t258161 - ((G.G20_5236 * num(slope2_108375)) * num(M7_108382))); }));
if ((({ double t258162 = r4_108385; (t258162 > (num(get(q2_108380, NM(24), SITE(167158))) * 1.02)); }) && (F6_108395 > 0.0))) {
(void)(F6_108395 = 0.0);
}
double a2_108396 = (F6_108395 / heavy2_108394);
if (less(brake_108374, Value(0.0), 1)) {
(void)(a2_108396 = ({ double t258165 = a2_108396; (t258165 - ({ double t258164 = ((num(get(q2_108380, NM(392), SITE(167159))) * num(mu_108378)) * num(brake_108374)); (t258164 * (1.0 + ({ double t258163 = ((((0.5 * num(get(q2_108380, NM(993), SITE(167160)))) * num(air_108376)) * num(v_108381)) * num(v_108381)); (t258163 / (num(M7_108382) * G.G20_5236)); }))); })); }));
}
(void)({ const double t258166 = a2_108396; set(self, NM(60), Value(t258166), SITE(167161)); t258166; });
(void)({ const double t258167 = Jmax(0.0, num(add(v_108381, Value((a2_108396 * num(dt_108372)))))); set(self, NM(296), Value(t258167), SITE(167162)); t258167; });
return get(self, NM(296), SITE(167163));
}
// backs 157656
Value w18408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108557 = c[0]; 
{ double i_108558 = 0.0;
for (; ({ double t258584 = i_108558; less(Value(t258584), get(H7_108557, NM(126), SITE(167589)), 0); }); (i_108558 = (i_108558 + 1.0))) {
{
Value b_108559 = ({ Value t258585 = get(H7_108557, NM(292), SITE(167590)); element(t258585, i_108558); }); double g_108560 = ({ double t258588 = ({ Value t258586 = get(self, NM(103), SITE(167591)); (num(t258586) - num(get(b_108559, NM(103), SITE(167592)))); }); (t258588 - (num(({ Value t258587 = get(b_108559, NM(85), SITE(167593)); add(t258587, get(self, NM(85), SITE(167594))); })) / 2.0)); });
if ((((!equal(b_108559, self) && (g_108560 > (-1.0))) && (g_108560 < (1.2 + (1.5 * num(get(b_108559, NM(296), SITE(167595))))))) && ({ double t258591 = std::fabs(({ Value t258589 = get(b_108559, NM(8), SITE(167596)); (num(t258589) - num(get(self, NM(8), SITE(167597)))); })); (t258591 < ((num(({ Value t258590 = get(b_108559, NM(4), SITE(167598)); add(t258590, get(self, NM(4), SITE(167599))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// ponder 157736
Value w18412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108626 = c[0]; Value x_108627 = c[1]; Value v_108628 = c[2]; 
Value X_108629 = get(self, NM(1556), SITE(167673)); Value S44_108630 = get(self, NM(846), SITE(167674)); Value D11_108631 = get(self, NM(425), SITE(167675)); Value r4_108632 = get(self, NM(61), SITE(167676));
if ((!truthy(get(self, NM(2207), SITE(167677))) && ({ Value t258650 = call(r4_108632, undefined, nullptr, uint32_t(0)); less(t258650, Value(({ double t258649 = (({ Value t258648 = get(S44_108630, NM(3930), SITE(167678)); (num(t258648) * (1.4 - (0.9 * num(get(D11_108631, NM(989), SITE(167679)))))); }) / 60.0); (t258649 / num(get(S44_108630, NM(2690), SITE(167680)))); })), 0); }))) {
{
Value q2_108644 = call(r4_108632, undefined, nullptr, uint32_t(0));
(void)({ const Value t258651 = (less(q2_108644, Value(0.34), 0) ? TX(3556) : (less(q2_108644, Value(0.7), 0) ? TX(566) : TX(5200))); set(self, NM(2207), t258651, SITE(167681)); t258651; });
(void)({ const double t258652 = (0.5 + (0.9 * num(call(r4_108632, undefined, nullptr, uint32_t(0))))); set(self, NM(3916), Value(t258652), SITE(167682)); t258652; });
}
}
Value N8_108633 = ({ const Value t258653 = X_108629; ({ const Value t258654[] = {x_108627, Value(Jmax(30.0, (num(v_108628) * 3.0)))}; invoke(t258653, NM(673), SITE(167683), t258654, uint32_t(2)); }); }); Value T6_108634 = get(S44_108630, NM(57), SITE(167684));
double pace5_108635 = 0.0;
{ double j_108645 = 1.0;
for (; (j_108645 <= 4.0); (j_108645 = (j_108645 + 1.0))) {
(void)(pace5_108635 = ({ double t258661 = pace5_108635; (t258661 + (({ Value t258659 = ({ const Value t258656 = X_108629; ({ const Value t258657[] = {get(self, NM(142), SITE(167685)), add(x_108627, Value((({ double t258658 = (num(v_108628) * num(T6_108634)); (t258658 * j_108645); }) / 4.0)))}; invoke(t258656, NM(267), SITE(167686), t258657, uint32_t(2)); }); }); Value t258660 = add(v_108628, Value((1.2 * j_108645))); Jmin(Jmin(num(t258659), num(t258660)), num(get(get(self, NM(806), SITE(167687)), NM(13), SITE(167688)))); }) / 4.0)); }));
} }
Value best2_108636 = Value((-1000000000.0)); Value lane3_108637 = get(self, NM(776), SITE(167689)); Value mine7_108638 = Value((-1000000000.0)); bool hurry_108639 = false;
Value c2_108640 = ({ const Value t258662 = X_108629; ({ const Value t258663[] = {get(X_108629, NM(747), SITE(167690)), add(x_108627, Value((num(v_108628) * 1.6)))}; invoke(t258662, NM(267), SITE(167691), t258663, uint32_t(2)); }); }); double bend4_108641 = ((std::fabs(num(c2_108640)) > (1.0 / 420.0)) ? Jsign(num(c2_108640)) : 0.0);
double door5_108642 = (-1.0);
if ((less(get(self, NM(3917), SITE(167692)), Value(0.0), 2) && less(get(D11_108631, NM(706), SITE(167693)), Value(0.35), 1))) {
{ double i_108646 = 0.0;
for (; ({ double t258665 = i_108646; less(Value(t258665), get(H7_108626, NM(126), SITE(167694)), 0); }); (i_108646 = (i_108646 + 1.0))) {
{
Value b_108647 = ({ Value t258666 = get(H7_108626, NM(292), SITE(167695)); element(t258666, i_108646); });
if (truthy(({ const bool t258667 = (!truthy(get(b_108647, NM(3909), SITE(167696))) || equal(b_108647, self)); t258667 ? Value(t258667) : get(b_108647, NM(143), SITE(167697)); }))) {
continue;
}
double g_108648 = ({ double t258670 = ({ Value t258668 = get(self, NM(103), SITE(167698)); (num(t258668) - num(get(b_108647, NM(103), SITE(167699)))); }); (t258670 - (num(({ Value t258669 = get(b_108647, NM(85), SITE(167700)); add(t258669, get(self, NM(85), SITE(167701))); })) / 2.0)); }); double u_108649 = (num(get(b_108647, NM(296), SITE(167702))) - num(v_108628));
if (((((g_108648 > (7.0 + (u_108649 * 1.5))) && (g_108648 < 26.0)) && (u_108649 > 0.4)) && (std::fabs(({ Value t258671 = get(b_108647, NM(8), SITE(167703)); (num(t258671) - num(get(self, NM(8), SITE(167704)))); })) > 1.5))) {
(void)(door5_108642 = Jround((num(get(b_108647, NM(8), SITE(167705))) / 3.7)));
}
}
} }
}
{ double l_108650 = 0.0;
for (; less(Value(l_108650), N8_108633, 0); (l_108650 = (l_108650 + 1.0))) {
{
Value y2_108651 = ({ const Value t258673 = X_108629; ({ const Value t258674[] = {Value(l_108650), add(x_108627, v_108628)}; invoke(t258673, NM(8), SITE(167706), t258674, uint32_t(2)); }); });
Value val_108652 = ({ const Value t258675 = self; ({ const Value t258676[] = {H7_108626, Value(l_108650), y2_108651, x_108627, Value(0.0), Value(0.0), Value(pace5_108635), T6_108634, N8_108633, Value(2.0)}; invoke(t258675, NM(214), SITE(167707), t258676, uint32_t(10)); }); });
{ double i_108653 = 0.0;
for (; ({ double t258678 = i_108653; less(Value(t258678), get(H7_108626, NM(126), SITE(167708)), 0); }); (i_108653 = (i_108653 + 1.0))) {
{
Value b_108654 = ({ Value t258679 = get(H7_108626, NM(292), SITE(167709)); element(t258679, i_108653); }); double ds_108655 = ({ Value t258680 = get(b_108654, NM(103), SITE(167710)); (num(t258680) - num(get(self, NM(103), SITE(167711)))); });
if (truthy(({ const Value t258688 = ({ const Value t258687 = ({ const Value t258685 = ({ const Value t258684 = ({ const Value t258683 = ({ const Value t258681 = get(b_108654, NM(3909), SITE(167712)); !truthy(t258681) ? t258681 : Value(!truthy(get(b_108654, NM(143), SITE(167713)))); }); !truthy(t258683) ? t258683 : Value(!({ Value t258682 = get(b_108654, NM(2024), SITE(167714)); less(t258682, Value(G.IDLE3_5272), 1); })); }); !truthy(t258684) ? t258684 : Value((ds_108655 > 6.0)); }); !truthy(t258685) ? t258685 : Value((ds_108655 < 55.0)); }); !truthy(t258687) ? t258687 : Value(({ Value t258686 = get(b_108654, NM(296), SITE(167715)); less(t258686, Value((num(v_108628) - 3.0)), 1); })); }); !truthy(t258688) ? t258688 : Value((std::fabs((num(get(b_108654, NM(8), SITE(167716))) - num(y2_108651))) < 1.2)); }))) {
(void)(val_108652 = add(val_108652, Value(2.5)));
}
}
} }
(void)(val_108652 = Value(({ Value t258689 = val_108652; (num(t258689) - (0.5 * std::fabs((num(y2_108651) - num(get(self, NM(8), SITE(167717))))))); })));
if (({ double t258690 = l_108650; !equal(Value(t258690), get(self, NM(776), SITE(167718))); })) {
(void)(val_108652 = Value(({ Value t258691 = val_108652; (num(t258691) - (2.0 + (5.0 * (1.0 - num(get(D11_108631, NM(2976), SITE(167719))))))); })));
}
if (truthy(({ const double t258692 = bend4_108641; !truthy(t258692) ? Value(t258692) : Value(less(N8_108633, Value(1.0), 1)); }))) {
(void)(val_108652 = ({ Value t258694 = val_108652; add(t258694, Value((({ double t258693 = l_108650; (t258693 == ((bend4_108641 > 0.0) ? 0.0 : (num(N8_108633) - 1.0))); }) ? 2.5 : 0.0))); }));
}
if (({ double t258695 = l_108650; (t258695 == door5_108642); })) {
(void)(val_108652 = ({ Value t258696 = val_108652; add(t258696, Value((9.0 * num(get(D11_108631, NM(706), SITE(167720)))))); }));
}
if (({ double t258700 = l_108650; less(Value(t258700), ({ Value t258699 = get(X_108629, NM(484), SITE(167721)); element(t258699, ({ const Value t258697 = X_108629; ({ const Value t258698[] = {x_108627}; invoke(t258697, NM(152), SITE(167722), t258698, uint32_t(1)); }); })); }), 3); })) {
(void)(val_108652 = Value((num(val_108652) - 1.5)));
}
if (({ double t258701 = l_108650; equal(Value(t258701), get(self, NM(776), SITE(167723))); })) {
{
(void)(mine7_108638 = val_108652);
(void)(hurry_108639 = ({ Value t258702 = get(self, NM(1142), SITE(167724)); less(t258702, Value(G.SOON4_5275), 0); }));
}
} else {
if ((({ Value t258703 = val_108652; less(t258703, best2_108636, 2); }) || !truthy(({ const Value t258704 = self; ({ const Value t258705[] = {H7_108626, y2_108651, v_108628}; invoke(t258704, NM(530), SITE(167725), t258705, uint32_t(3)); }); })))) {
continue;
}
}
if (({ Value t258706 = val_108652; less(t258706, best2_108636, 1); })) {
{
(void)(best2_108636 = val_108652);
(void)(lane3_108637 = Value(l_108650));
}
}
}
} }
if (less(get(self, NM(776), SITE(167726)), N8_108633, 3)) {
{
if (less(lane3_108637, N8_108633, 3)) {
(void)(lane3_108637 = Value((num(N8_108633) - 1.0)));
}
}
} else {
if ((({ Value t258707 = lane3_108637; !equal(t258707, get(self, NM(776), SITE(167727))); }) && ({ Value t258709 = best2_108636; less(t258709, ({ Value t258708 = mine7_108638; add(t258708, Value((hurry_108639 ? 0.0 : 2.0))); }), 0); }))) {
(void)(lane3_108637 = get(self, NM(776), SITE(167728)));
}
}
if ((({ Value t258710 = lane3_108637; equal(t258710, Value(door5_108642)); }) && ({ Value t258711 = lane3_108637; !equal(t258711, get(self, NM(776), SITE(167729))); }))) {
(void)({ const double t258712 = 9.0; set(self, NM(3917), Value(t258712), SITE(167730)); t258712; });
}
(void)({ const Value t258713 = lane3_108637; set(self, NM(776), t258713, SITE(167731)); t258713; });
Value y_108643 = add(({ Value t258716 = ({ const Value t258714 = X_108629; ({ const Value t258715[] = {lane3_108637, add(x_108627, Value((num(v_108628) * 0.5)))}; invoke(t258714, NM(8), SITE(167732), t258715, uint32_t(2)); }); }); add(t258716, get(self, NM(245), SITE(167733))); }), Value((truthy(bend4_108641) ? ((-bend4_108641) * 0.35) : 0.0)));
if (equal(get(self, NM(502), SITE(167734)), null)) {
{
Value z_108656 = ({ const Value t258717 = self; ({ const Value t258718[] = {H7_108626, x_108627, v_108628, y_108643}; invoke(t258717, NM(2454), SITE(167735), t258718, uint32_t(4)); }); });
if (!equal(z_108656, null)) {
(void)(y_108643 = z_108656);
}
}
}
(void)(y_108643 = ({ const Value t258719 = self; ({ const Value t258720[] = {H7_108626, x_108627, v_108628, y_108643}; invoke(t258719, NM(15), SITE(167736), t258720, uint32_t(4)); }); }));
{ double i_108657 = 0.0;
for (; ({ double t258722 = i_108657; less(Value(t258722), get(H7_108626, NM(126), SITE(167737)), 0); }); (i_108657 = (i_108657 + 1.0))) {
{
Value b_108658 = ({ Value t258723 = get(H7_108626, NM(292), SITE(167738)); element(t258723, i_108657); });
if ((equal(b_108658, self) || ({ double t258726 = std::fabs(({ Value t258724 = get(b_108658, NM(103), SITE(167739)); (num(t258724) - num(get(self, NM(103), SITE(167740)))); })); (t258726 > ((num(({ Value t258725 = get(b_108658, NM(85), SITE(167741)); add(t258725, get(self, NM(85), SITE(167742))); })) / 2.0) + 1.5)); }))) {
continue;
}
double d_108659 = ({ Value t258727 = get(self, NM(8), SITE(167743)); (num(t258727) - num(get(b_108658, NM(8), SITE(167744)))); }); double a2_108660 = (std::fabs(d_108659) - (num(({ Value t258728 = get(b_108658, NM(4), SITE(167745)); add(t258728, get(self, NM(4), SITE(167746))); })) / 2.0));
if (((a2_108660 < 0.7) && (a2_108660 > (-0.5)))) {
{
Value to2_108661 = ({ Value t258730 = get(b_108658, NM(8), SITE(167747)); add(t258730, Value((Jsign(d_108659) * ((num(({ Value t258729 = get(b_108658, NM(4), SITE(167748)); add(t258729, get(self, NM(4), SITE(167749))); })) / 2.0) + 0.75)))); });
if ((((num(to2_108661) - num(y_108643)) * d_108659) > 0.0)) {
(void)(y_108643 = to2_108661);
}
}
}
}
} }
(void)({ const Value t258731 = y_108643; set(self, NM(792), t258731, SITE(167750)); t258731; });
return undefined;
}
// function 159155
Value w18557(const Call& c) { (void)c;   const Value out10_109087 = c.fn->held_()[0];  Value v3_109099 = c[0]; 
return Value(!truthy(({ const Value t260544 = out10_109087; ({ const Value t260545[] = {Value(function(w18558, "", 1, {v3_109099}, 2))}; invoke(t260544, NM(73), SITE(169685), t260545, uint32_t(1)); }); })));
}
// function 159455
Value w18594(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109215 = c[0]; 
(void)({ const Value t261005 = b_109215; set(self, NM(819), t261005, SITE(170151)); t261005; });
(void)({ const bool t261006 = false; set(self, NM(3517), Value(t261006), SITE(170152)); t261006; });
return undefined;
}
// function 159505
Value w18604(const Call& c) { (void)c;     Value e_109240 = c[0]; 
return Value(({ double t261041 = ({ double t261040 = ({ Value t261037 = ({ const Value t261033 = e_109240; ({ const Value t261034[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t261033, NM(81), SITE(170168), t261034, uint32_t(4)); }); }); (num(t261037) * ({ double t261036 = ({ double t261035 = (num(get(e_109240, NM(4061), SITE(170169))) * 1.5); (t261035 + (num(get(e_109240, NM(426), SITE(170170))) * 2.0)); }); (t261036 + (0.22 * num(get(e_109240, NM(576), SITE(170171))))); })); }); (t261040 * (0.25 + (0.75 * num(({ const Value t261038 = e_109240; ({ const Value t261039[] = {Value(248.0), Value(180.0)}; invoke(t261038, NM(678), SITE(170172), t261039, uint32_t(2)); }); }))))); }); (t261041 * double(less(get(e_109240, NM(140), SITE(170173)), Value(1900.0), 0))); }));
}
// function 159563
Value w18659(const Call& c) { Globals& G = *now_; (void)c;     Value e_109295 = c[0]; 
return Value((({ double t261499 = ({ double t261496 = ({ Value t261493 = ({ const Value t261490 = e_109295; ({ const Value t261491[] = {TX(2238), TX(492), TX(14446)}; invoke(t261490, NM(81), SITE(170399), t261491, uint32_t(3)); }); }); (num(t261493) * (truthy(({ const Value t261492[] = {e_109295, TX(2246), TX(14448), TX(494)}; call(G.at16_5324, undefined, t261492, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t261496 * num(({ const Value t261494 = e_109295; ({ const Value t261495[] = {Value((-3.0)), Value(2.0)}; invoke(t261494, NM(651), SITE(170400), t261495, uint32_t(2)); }); }))); }); (t261499 * (0.5 + (0.5 * num(({ const Value t261497 = e_109295; ({ const Value t261498[] = {Value(40.0), Value(230.0)}; invoke(t261497, NM(678), SITE(170401), t261498, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 159581
Value w18676(const Call& c) { Globals& G = *now_; (void)c;     Value e_109312 = c[0]; 
return Value(({ Value t261599 = ({ const Value t261597[] = {e_109312, TX(622), TX(2100), TX(14453), TX(13074)}; call(G.at16_5324, undefined, t261597, uint32_t(5)); }); (num(t261599) * num(({ Value t261598 = get(e_109312, NM(607), SITE(170444)); add(t261598, Value((0.3 * num(get(e_109312, NM(426), SITE(170445)))))); }))); }));
}
// function 159592
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value e_109323 = c[0]; 
return Value((({ Value t261663 = ({ const Value t261660[] = {e_109323, TX(14451), TX(14452), TX(14454)}; call(G.at16_5324, undefined, t261660, uint32_t(4)); }); (num(t261663) * num(({ Value t261662 = ({ double t261661 = (0.5 * num(get(e_109323, NM(576), SITE(170472)))); add(Value(t261661), get(e_109323, NM(426), SITE(170473))); }); add(t261662, Value((0.6 * num(get(e_109323, NM(607), SITE(170474)))))); }))); }) * 0.7));
}
// function 159749
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value e_109462 = c[0]; 
return ({ const Value t262481 = ({ const Value t262480[] = {Value(18.0), Value(22.5)}; call(G.run6_5341, undefined, t262480, uint32_t(2)); }); ({ const Value t262482[] = {e_109462}; call(t262481, undefined, t262482, uint32_t(1)); }); });
}
// function 159853
Value w18879(const Call& c) { (void)c;     Value e_109523 = c[0]; 
return Value((({ Value t262900 = ({ const Value t262896 = e_109523; ({ const Value t262897[] = {TX(2100)}; invoke(t262896, NM(81), SITE(171069), t262897, uint32_t(1)); }); }); (num(t262900) * num(({ const Value t262898 = e_109523; ({ const Value t262899[] = {Value((-1.0)), Value(5.0)}; invoke(t262898, NM(651), SITE(171070), t262899, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159930
Value w18969(const Call& c) { (void)c;     Value e_109613 = c[0]; 
return Value((equal(get(e_109613, NM(673), SITE(171415)), TX(273)) ? 0.8 : (equal(get(e_109613, NM(673), SITE(171414)), TX(2295)) ? 0.6 : (equal(get(e_109613, NM(673), SITE(171413)), TX(601)) ? 0.5 : 0.0))));
}
// where 160841
Value w19079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110041 = c[0]; Value L5_110042 = c[1]; Value look7_110043 = c[2]; 
double dx_110044 = (({ Value t265159 = get(q2_110041, NM(7), SITE(172945)); (num(t265159) - num(({ const Value t265158 = ({ Value t265156; t265156 = ({ const Value t265157 = get(L5_110042, NM(1062), SITE(172946)); if (t265157.none()) goto L265155; get(t265157, NM(7), SITE(172947)); }); L265155: t265156; }); !t265158.none() ? t265158 : Value(0.0); }))); }) - num(look7_110043)); double d_110045 = Jhypot(dx_110044, 13.0);
return listed({({ const Value t265160[] = {Value((dx_110044 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_5356, undefined, t265160, uint32_t(3)); }), Value(((-20.0) * std::log10((d_110045 / 13.0))))});
}
// function 161172
Value w19118(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_110165 = c.fn->held_()[0];  Value x_110168 = c[0]; 
if (!truthy(x_110168)) {
(void)({ const Value t265629 = get(self, NM(3246), SITE(173415)); ({ const Value t265630[] = {id_110165}; invoke(t265629, NM(115), SITE(173416), t265630, uint32_t(1)); }); });
}
return x_110168;
}
// function 161182
Value w19120(const Call& c) { (void)c;   const Value c2_110170 = c.fn->held_()[0];  Value b_110171 = c[0]; 
return ({ const Value t265638 = b_110171; !truthy(t265638) ? t265638 : ({ const Value t265637[] = {Value(function(w19121, "", 2, {c2_110170, b_110171}, 2))}; construct(global(NM(3239), SITE(173421)), t265637, uint32_t(1)); }); });
}
// constructor 161945
Value w19188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110503 = c[0]; Value t266687 = c[1]; if (t266687.undef()) t266687 = get(global(NM(14), SITE(174454)), NM(1384), SITE(174455)); Value rnd5_110504 = t266687; 
(void)({ const Value t266688 = host5_110503; set(self, NM(140), t266688, SITE(174456)); t266688; });
(void)({ const Value t266689 = rnd5_110504; set(self, NM(1383), t266689, SITE(174457)); t266689; });
(void)({ const Value t266690 = made(SHAPE(2647), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(76), t266690, SITE(174458)); t266690; });
(void)({ const Value t266691 = Value(array()); set(self, NM(1186), t266691, SITE(174459)); t266691; });
(void)({ const Value t266692 = Value(object()); set(self, NM(296), t266692, SITE(174460)); t266692; });
(void)({ const Value t266693 = self; invoke(t266693, NM(4150), SITE(174461), nullptr, uint32_t(0)); });
(void)({ const double t266694 = 0.0; set(self, NM(1142), Value(t266694), SITE(174462)); t266694; });
(void)({ const Value t266696 = ({ const Value t266695 = global(NM(218), SITE(174463)); invoke(t266695, NM(219), SITE(174464), nullptr, uint32_t(0)); }); set(self, NM(2335), t266696, SITE(174465)); t266696; });
(void)({ const Value t266697 = Value(array()); set(self, NM(2089), t266697, SITE(174466)); t266697; });
return self;
}
// function 162184
Value w19248(const Call& c) { (void)c;     Value a2_110674 = c[0]; Value b_110675 = c[1]; 
return Value((num(b_110675) - num(a2_110674)));
}
// function 162230
Value w19262(const Call& c) { (void)c;   const Value N8_110695 = c.fn->held_()[0]; Box* who3_110693 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_110706 = c[0]; 
return Value(!truthy(element(element(N8_110695, who3_110693->v), c2_110706)));
}
// draw 163463
Value w19369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111245 = c[0]; Value light5_111246 = c[1]; 
if (!truthy(get(get(self, NM(103), SITE(176247)), NM(7), SITE(176248)))) {
return undefined;
}
if (!truthy(get(G.CHIP_48, NM(2050), SITE(176249)))) {
(void)({ Value t268931; t268931 = ({ const Value t268933 = ({ const Value t268932 = get(G.CHIP_48, NM(586), SITE(176250)); if (t268932.none()) goto L268930; get(t268932, NM(2415), SITE(176251)); }); if (t268933.none()) goto L268930; ({ const Value t268934[] = {Value(false)}; invoke(t268933, NM(2638), SITE(176252), t268934, uint32_t(1)); }); }); L268930: t268931; });
}
(void)({ Value t268936; t268936 = ({ const Value t268937 = get(self, NM(103), SITE(176253)); const Value t268938 = get(t268937, NM(2638), SITE(176254)); if (t268938.none()) goto L268935; ({ const Value t268939[] = {get(G.CHIP_48, NM(2050), SITE(176255))}; call(t268938, t268937, t268939, uint32_t(1)); }); }); L268935: t268936; });
{ Finally fin_268940([&] {
(void)({ Value t268942; t268942 = ({ const Value t268943 = get(self, NM(103), SITE(176256)); const Value t268944 = get(t268943, NM(101), SITE(176257)); if (t268944.none()) goto L268941; call(t268944, t268943, nullptr, uint32_t(0)); }); L268941: t268942; });
});
{
(void)({ const Value t268945 = self; ({ const Value t268946[] = {t_111245, light5_111246}; invoke(t268945, NM(193), SITE(176258), t268946, uint32_t(2)); }); });
}
}
return undefined;
}
// grade 163760
Value w19408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t269410 = (num(({ const Value t269404 = ({ const Value t269402 = global(NM(50), SITE(176686)); ({ const Value t269403[] = {G.GROUNDS_5157}; invoke(t269402, NM(1411), SITE(176687), t269403, uint32_t(1)); }); }); ({ const Value t269405[] = {get(self, NM(640), SITE(176688))}; invoke(t269404, NM(229), SITE(176689), t269405, uint32_t(1)); }); })) * 10000.0); (t269410 + (truthy(get(self, NM(628), SITE(176693))) ? 0.0 : ({ double t269409 = (1.0 + Jround((num(({ const Value t269406 = self; ({ const Value t269407[] = {Value(12.0)}; invoke(t269406, NM(87), SITE(176690), t269407, uint32_t(1)); }); })) * 12.0))); (t269409 + (100.0 * Jround((num(({ const Value t269408 = get(get(self, NM(501), SITE(176691)), NM(578), SITE(176692)); truthy(t269408) ? t269408 : Value(0.0); })) / 3.0)))); }))); }));
}
// bar2 164658
Value w19523(const Call& c) { Globals& G = *now_; (void)c;     Value x_112049 = c[0]; Value X_112050 = c[1]; Value y_112051 = c[2]; Value W9_112052 = c[3]; Value q2_112053 = c[4]; 
Value sh4_112054 = get(x_112049, NM(37), SITE(177798)); Value sb_112055 = get(x_112049, NM(25), SITE(177799));
(void)({ const Value t270743[] = {x_112049}; call(G.thin_5444, undefined, t270743, uint32_t(1)); });
(void)({ const Value t270744 = TX(5449); set(x_112049, NM(27), t270744, SITE(177800)); t270744; });
(void)({ const Value t270745 = x_112049; ({ const Value t270746[] = {X_112050, y_112051, W9_112052, Value(3.0)}; invoke(t270745, NM(46), SITE(177801), t270746, uint32_t(4)); }); });
(void)({ const Value t270747 = get(q2_112053, NM(372), SITE(177802)); set(x_112049, NM(27), t270747, SITE(177803)); t270747; });
(void)({ const Value t270748 = x_112049; ({ const Value t270749[] = {X_112050, y_112051, Value((num(W9_112052) * num(get(q2_112053, NM(146), SITE(177804))))), Value(3.0)}; invoke(t270748, NM(46), SITE(177805), t270749, uint32_t(4)); }); });
(void)({ const Value t270750 = sh4_112054; set(x_112049, NM(37), t270750, SITE(177806)); t270750; });
(void)({ const Value t270751 = sb_112055; set(x_112049, NM(25), t270751, SITE(177807)); t270751; });
return undefined;
}
// wish 165005
Value w19543(const Call& c) { (void)c;     Value D11_112120 = c[0]; Value side8_112121 = c[1]; Value over25_112122 = c[2]; Value hand7_112123 = c[3]; 
if (truthy(({ const bool t270935 = !truthy(D11_112120); t270935 ? Value(t270935) : get(D11_112120, NM(664), SITE(178035)); }))) {
return null;
}
if (truthy(({ const bool t270936 = less(side8_112121, Value(0.0), 0); !t270936 ? Value(t270936) : get(D11_112120, NM(639), SITE(178036)); }))) {
return Value(true);
}
if ((less(side8_112121, Value(0.0), 1) && !truthy(over25_112122))) {
{
if ((!truthy(get(D11_112120, NM(639), SITE(178037))) && (equal(get(get(D11_112120, NM(710), SITE(178038)), NM(777), SITE(178039)), TX(265)) || equal(get(get(D11_112120, NM(710), SITE(178040)), NM(777), SITE(178041)), TX(63))))) {
return Value(true);
}
if (truthy(({ const Value t270937 = get(D11_112120, NM(639), SITE(178042)); truthy(t270937) ? t270937 : hand7_112123; }))) {
return Value(false);
}
}
}
return null;
}
// constructor 165015
Value w19544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_112124 = c[0]; 
(void)({ const Value t270938 = world_112124; set(self, NM(4), t270938, SITE(178043)); t270938; });
(void)({ const double t270939 = 0.0; set(self, NM(442), Value(t270939), SITE(178044)); t270939; });
(void)({ const double t270940 = 0.0; set(self, NM(481), Value(t270940), SITE(178045)); t270940; });
(void)({ const double t270941 = 0.0; set(self, NM(125), Value(t270941), SITE(178046)); t270941; });
(void)({ const double t270942 = 0.0; set(self, NM(851), Value(t270942), SITE(178047)); t270942; });
(void)({ const double t270943 = 0.0; set(self, NM(1405), Value(t270943), SITE(178048)); t270943; });
(void)({ const Value t270944 = construct(G.Aside_2033, nullptr, uint32_t(0)); set(self, NM(2454), t270944, SITE(178049)); t270944; });
(void)({ const bool t270945 = false; set(self, NM(664), Value(t270945), SITE(178050)); t270945; });
(void)({ const bool t270946 = false; set(self, NM(1283), Value(t270946), SITE(178051)); t270946; });
(void)({ const bool t270947 = false; set(self, NM(639), Value(t270947), SITE(178052)); t270947; });
(void)({ const bool t270948 = false; set(self, NM(1305), Value(t270948), SITE(178053)); t270948; });
(void)({ const bool t270949 = false; set(self, NM(3158), Value(t270949), SITE(178054)); t270949; });
(void)({ const double t270952 = ({ const double t270951 = ({ const double t270950 = 0.0; set(self, NM(2236), Value(t270950), SITE(178055)); t270950; }); set(self, NM(550), Value(t270951), SITE(178056)); t270951; }); set(self, NM(174), Value(t270952), SITE(178057)); t270952; });
(void)({ const double t270953 = (-1000000000.0); set(self, NM(58), Value(t270953), SITE(178058)); t270953; });
(void)({ const Value t270954 = null; set(self, NM(1286), t270954, SITE(178059)); t270954; });
(void)({ const Value t270955 = null; set(self, NM(81), t270955, SITE(178060)); t270955; });
(void)({ const double t270956 = 0.0; set(self, NM(1500), Value(t270956), SITE(178061)); t270956; });
(void)({ const Value t270957 = made(SHAPE(2695), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(710), t270957, SITE(178062)); t270957; });
return self;
}
// pumps 165040
Value w19546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value u_112126 = get(self, NM(442), SITE(178067));
return Value((((((!truthy(get(self, NM(664), SITE(178068))) || !equal(({ Value t270961; t270961 = ({ const Value t270962 = get(self, NM(81), SITE(178069)); if (t270962.none()) goto L270960; get(t270962, NM(83), SITE(178070)); }); L270960: t270961; }), TX(54))) || ({ double t270963 = std::fabs(num(get(self, NM(550), SITE(178071)))); less(Value(t270963), get(G.STOP_1480, NM(428), SITE(178072)), 1); })) || (std::fabs((num(u_112126) - num(get(G.YARD_2000, NM(1502), SITE(178073))))) < 1.0)) || (std::fabs((num(u_112126) - num(get(G.YARD_2000, NM(365), SITE(178074))))) < 1.0)) ? 0.0 : (less(u_112126, Value(11.8), 0) ? 1.0 : (-1.0))));
}
// outside 166954
Value w19705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112815 = ({ const Value t273558 = get(self, NM(500), SITE(180689)); !truthy(t273558) ? t273558 : get(({ const Value t273557[] = {get(self, NM(500), SITE(180690))}; call(G.liveOf_2669, undefined, t273557, uint32_t(1)); }), NM(827), SITE(180691)); });
return ({ const bool t273561 = !!truthy(T6_112815); !t273561 ? Value(t273561) : ({ const Value t273560 = ({ const Value t273559 = get(T6_112815, NM(12), SITE(180692)); truthy(t273559) ? t273559 : Value(less(get(T6_112815, NM(1127), SITE(180693)), Value(0.0), 1)); }); truthy(t273560) ? t273560 : get(T6_112815, NM(1891), SITE(180694)); }); });
}
// m3 167362
Value f19739(Value q2_112982) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(181675)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_112982)) * 3.2808)))), TX(2042)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_112982))))), TX(1964)));
}
// function 167731
Value w19773(const Call& c) { (void)c;   const Value x_113094 = c.fn->held_()[0];  Value s2_113238 = c[0]; Value q2_113239 = c[1]; 
return add(add(s2_113238, f19772(q2_113239, x_113094)), Value(9.0));
}
// function 167735
Value w19775(const Call& c) { (void)c;   const Value x_113094 = c.fn->held_()[0];  Value q2_113243 = c[0]; 
return ({ double t275366 = (truthy(element(q2_113243, 3.0)) ? 16.0 : 0.0); add(Value(t275366), get(({ const Value t275364 = x_113094; ({ const Value t275365[] = {element(q2_113243, 1.0)}; invoke(t275364, NM(28), SITE(182963), t275365, uint32_t(1)); }); }), NM(29), SITE(182964))); });
}
// turn 168498
Value w19862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113574 = c[0]; 
if (less(add(get(self, NM(2125), SITE(183463)), d_113574), Value(0.0), 0)) {
return undefined;
}
if (({ Value t276008 = add(get(self, NM(2125), SITE(183464)), d_113574); less(t276008, Value(G.PAGES_5570), 3); })) {
return undefined;
}
(void)({ const Value t276009 = self; ({ const Value t276010[] = {add(get(self, NM(2125), SITE(183465)), d_113574)}; invoke(t276009, NM(1127), SITE(183466), t276010, uint32_t(1)); }); });
return undefined;
}
// steer 168573
Value w19873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113590 = c[0]; 
if ((!equal(get(self, NM(2125), SITE(183559)), Value(0.0)) || (!equal(get(self, NM(1221), SITE(183560)), TX(5130)) && !equal(get(self, NM(1221), SITE(183561)), TX(14823))))) {
return undefined;
}
Value n3_113591 = ({ const Value t276098[] = {add(get(self, NM(776), SITE(183562)), side8_113590), Value(0.0), Value(2.0)}; call(G.clamp36_5566, undefined, t276098, uint32_t(3)); });
if (equal(n3_113591, get(self, NM(776), SITE(183563)))) {
{
(void)({ const Value t276099 = side8_113590; set(self, NM(2770), t276099, SITE(183564)); t276099; });
if (equal(get(self, NM(1221), SITE(183565)), TX(5130))) {
(void)({ const Value t276100 = self; ({ const Value t276101[] = {TX(83)}; invoke(t276100, NM(2343), SITE(183566), t276101, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t276102 = n3_113591; set(self, NM(776), t276102, SITE(183567)); t276102; });
(void)({ const Value t276103 = self; const Value t276105 = get(t276103, NM(2778), SITE(183568)); const double t276106 = double(i32(num(t276105)) | i32((less(side8_113590, Value(0.0), 0) ? 1.0 : 2.0))); set(t276103, NM(2778), Value(t276106), SITE(183569)); t276106; });
if (equal(get(self, NM(1221), SITE(183570)), TX(5130))) {
(void)({ const Value t276107 = self; ({ const Value t276108[] = {(equal(get(self, NM(2778), SITE(183571)), Value(3.0)) ? TX(60) : TX(3020))}; invoke(t276107, NM(2343), SITE(183572), t276108, uint32_t(1)); }); });
}
return undefined;
}
// X 168712
double f19884(double o_113668, Value z_113669, double vx_113646, double eye5_113658, double bend4_113654, double K2_113656) { 
return (vx_113646 + ((((o_113668 - eye5_113658) + (((bend4_113654 * num(z_113669)) * num(z_113669)) * 0.5)) * K2_113656) / num(z_113669)));
}
// withMenu 168947
Value w19895(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113773 = c[0]; 
Value ok2_113774 = Value(function(w19896, "ok2", 1, {m3_113773}, 2));
if (truthy(({ const Value t276515 = ({ const Value t276514[] = {get(m3_113773, NM(2611), SITE(183932))}; call(G.codes_5584, undefined, t276514, uint32_t(1)); }); ({ const Value t276516[] = {ok2_113774}; invoke(t276515, NM(73), SITE(183933), t276516, uint32_t(1)); }); }))) {
return ({ Obj* t276517 = object(2); copyInto(t276517, m3_113773); t276517->put(NM(2611), ({ const Value t276521 = ({ const Value t276519 = ({ const Value t276518[] = {get(m3_113773, NM(2611), SITE(183934))}; call(G.codes_5584, undefined, t276518, uint32_t(1)); }); ({ const Value t276520[] = {ok2_113774}; invoke(t276519, NM(70), SITE(183935), t276520, uint32_t(1)); }); }); invoke(t276521, NM(17), SITE(183936), nullptr, uint32_t(0)); })); Value{t276517}; });
}
Value n3_113775 = ({ const Value t276522 = row({9.0, 11.0, 3.0, 12.0, 14.0, 15.0, 2.0, 10.0, 8.0}); ({ const Value t276523[] = {Value(function(w19898, "", 1, {ok2_113774, m3_113773}, 2))}; invoke(t276522, NM(208), SITE(183937), t276523, uint32_t(1)); }); });
return ({ Obj* t276524 = object(2); copyInto(t276524, m3_113773); t276524->put(NM(2611), (equal(n3_113775, ({ 0.0; undefined; })) ? TX(14887) : glue({TX(74), n3_113775, TX(975)}))); Value{t276524}; });
}
// round 169716
Value w19967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114035 = c[0]; Value H7_114036 = c[1]; Value x_114037 = c[2]; Value k_114038 = c[3]; 
Value X_114039 = get(self, NM(1556), SITE(184744)); Value home2_114040 = ({ const Value t277453 = X_114039; ({ const Value t277454[] = {get(o_114035, NM(776), SITE(184745)), x_114037}; invoke(t277453, NM(8), SITE(184746), t277454, uint32_t(2)); }); });
Value b_114041 = null; double gap3_114042 = ({ double t277456 = (25.0 + (2.5 * num(get(o_114035, NM(296), SITE(184747))))); (t277456 + (({ Value t277455 = get(o_114035, NM(296), SITE(184748)); (num(t277455) * num(get(o_114035, NM(296), SITE(184749)))); }) / 4.0)); });
{ double j_114047 = 0.0;
for (; ({ double t277458 = j_114047; less(Value(t277458), get(H7_114036, NM(126), SITE(184750)), 0); }); (j_114047 = (j_114047 + 1.0))) {
{
Value q2_114048 = ({ Value t277459 = get(H7_114036, NM(292), SITE(184751)); element(t277459, j_114047); });
if (((!truthy(get(q2_114048, NM(3909), SITE(184752))) || less(get(q2_114048, NM(296), SITE(184753)), Value(4.0), 1)) || (!truthy(get(q2_114048, NM(143), SITE(184754))) && !less(get(q2_114048, NM(2024), SITE(184755)), Value(1.0), 1)))) {
continue;
}
double g_114049 = ({ double t277462 = ({ Value t277460 = get(q2_114048, NM(103), SITE(184756)); (num(t277460) - num(get(o_114035, NM(103), SITE(184757)))); }); (t277462 - (num(({ Value t277461 = get(q2_114048, NM(85), SITE(184758)); add(t277461, get(o_114035, NM(85), SITE(184759))); })) / 2.0)); });
if ((((g_114049 > gap3_114042) || (g_114049 < (({ double t277463 = (-num(get(q2_114048, NM(85), SITE(184760)))); (t277463 - num(get(o_114035, NM(85), SITE(184761)))); }) - 3.0))) || ({ double t277465 = std::fabs((num(get(q2_114048, NM(8), SITE(184762))) - num(home2_114040))); (t277465 > ((num(({ Value t277464 = get(q2_114048, NM(4), SITE(184763)); add(t277464, get(o_114035, NM(4), SITE(184764))); })) / 2.0) + 0.35)); }))) {
continue;
}
(void)(b_114041 = q2_114048);
(void)(gap3_114042 = g_114049);
}
} }
if (truthy(({ const bool t277466 = !truthy(b_114041); t277466 ? Value(t277466) : get(o_114035, NM(3786), SITE(184765)); }))) {
{
(void)({ const Value t277468 = ({ const Value t277467 = null; set(o_114035, NM(474), t277467, SITE(184766)); t277467; }); set(o_114035, NM(1290), t277468, SITE(184767)); t277468; });
return undefined;
}
}
(void)({ const Value t277469 = b_114041; set(o_114035, NM(1290), t277469, SITE(184768)); t277469; });
double h4_114043 = (num(({ Value t277470 = get(b_114041, NM(4), SITE(184769)); add(t277470, get(o_114035, NM(4), SITE(184770))); })) / 2.0);
if (((!equal(get(o_114035, NM(474), SITE(184771)), null) && (std::fabs(({ Value t277471 = get(o_114035, NM(474), SITE(184772)); (num(t277471) - num(get(b_114041, NM(8), SITE(184773)))); })) > (h4_114043 + 0.3))) && ({ double t277473 = gap3_114042; (t277473 < (7.0 + (({ Value t277472 = get(o_114035, NM(296), SITE(184774)); (num(t277472) * num(get(o_114035, NM(296), SITE(184775)))); }) / 6.0))); }))) {
return undefined;
}
(void)({ const Value t277474 = null; set(o_114035, NM(474), t277474, SITE(184776)); t277474; });
Value lo_114044 = add(({ Value t277475 = element(get(X_114039, NM(595), SITE(184777)), k_114038); add(t277475, Value((num(get(o_114035, NM(4), SITE(184778))) / 2.0))); }), Value(0.1)); double hi_114045 = (({ double t277480 = ({ Value t277479 = element(get(X_114039, NM(12), SITE(184779)), k_114038); Jmin(num(t277479), num(({ Value t277478 = get(X_114039, NM(12), SITE(184780)); element(t277478, ({ const Value t277476 = X_114039; ({ const Value t277477[] = {add(add(x_114037, Value(gap3_114042)), Value(12.0))}; invoke(t277476, NM(152), SITE(184781), t277477, uint32_t(1)); }); })); }))); }); (t277480 - (num(get(o_114035, NM(4), SITE(184782))) / 2.0)); }) - 0.1); double one11_114046 = (({ double t277481 = (hi_114045 - num(get(b_114041, NM(8), SITE(184783)))); (t277481 > (num(get(b_114041, NM(8), SITE(184784))) - num(lo_114044))); }) ? 1.0 : (-1.0));
for (Walk t277482(listed({Value(one11_114046), Value((-one11_114046))})); t277482.next();) { Value d_114050 = t277482.now();
{
Value z_114051 = ({ const Value t277483[] = {({ Value t277484 = get(b_114041, NM(8), SITE(184785)); add(t277484, Value((num(d_114050) * (h4_114043 + 0.85)))); }), lo_114044, Value(hi_114045)}; call(G.clamp4_264, undefined, t277483, uint32_t(3)); });
if ((std::fabs((num(z_114051) - num(get(b_114041, NM(8), SITE(184786))))) < (h4_114043 + 0.35))) {
continue;
}
bool free4_114052 = ({ double t277485 = gap3_114042; (t277485 < (16.0 + (1.6 * num(get(o_114035, NM(296), SITE(184787)))))); });
{ double j_114053 = 0.0;
for (; (({ double t277487 = j_114053; less(Value(t277487), get(H7_114036, NM(126), SITE(184788)), 0); }) && free4_114052); (j_114053 = (j_114053 + 1.0))) {
{
Value q2_114054 = ({ Value t277488 = get(H7_114036, NM(292), SITE(184789)); element(t277488, j_114053); });
if (((equal(q2_114054, o_114035) || equal(q2_114054, b_114041)) || (((!truthy(get(q2_114054, NM(3909), SITE(184790))) && ({ Value t277489 = get(q2_114054, NM(103), SITE(184791)); less(t277489, get(o_114035, NM(103), SITE(184792)), 0); })) && ({ Value t277490 = get(q2_114054, NM(776), SITE(184793)); equal(t277490, get(o_114035, NM(776), SITE(184794))); })) && equal(get(q2_114054, NM(474), SITE(184795)), null)))) {
continue;
}
double w_114055 = ((num(({ Value t277491 = get(q2_114054, NM(4), SITE(184796)); add(t277491, get(o_114035, NM(4), SITE(184797))); })) / 2.0) + 0.3);
if (((std::fabs((num(get(q2_114054, NM(8), SITE(184798))) - num(z_114051))) > w_114055) && (std::fabs((num((truthy(get(q2_114054, NM(3909), SITE(184801))) ? get(q2_114054, NM(792), SITE(184799)) : get(q2_114054, NM(428), SITE(184800)))) - num(z_114051))) > w_114055))) {
continue;
}
double e_114056 = ({ Value t277492 = get(q2_114054, NM(103), SITE(184802)); (num(t277492) - num(get(o_114035, NM(103), SITE(184803)))); }); double L5_114057 = (num(({ Value t277493 = get(q2_114054, NM(85), SITE(184804)); add(t277493, get(o_114035, NM(85), SITE(184805))); })) / 2.0);
if (((e_114056 > 0.0) ? ((less(Value((e_114056 - L5_114057)), add(({ double t277494 = gap3_114042; add(Value(t277494), get(b_114041, NM(85), SITE(184806))); }), Value(8.0)), 0) && less(get(q2_114054, NM(296), SITE(184807)), Value(6.0), 0)) || (e_114056 < L5_114057)) : (((-e_114056) - L5_114057) < Jmax(5.0, (({ Value t277495 = add(get(q2_114054, NM(296), SITE(184808)), Value(2.0)); (num(t277495) - Jmin(num(get(o_114035, NM(296), SITE(184809))), 4.0)); }) * 4.0))))) {
(void)(free4_114052 = false);
}
}
} }
if (free4_114052) {
{
(void)({ const Value t277496 = z_114051; set(o_114035, NM(474), t277496, SITE(184810)); t277496; });
(void)({ const double t277497 = (less(d_114050, Value(0.0), 1) ? (-1.0) : 1.0); set(o_114035, NM(653), Value(t277497), SITE(184811)); t277497; });
(void)({ const double t277498 = 0.0; set(o_114035, NM(4212), Value(t277498), SITE(184812)); t277498; });
return undefined;
}
}
}
}
return undefined;
}
// none 171321
Value w20112(const Call& c) { (void)c;      
return TX(15202);
}
// then 171393
Value w20130(const Call& c) { (void)c;     Value x_114419 = c[0]; Value k_114420 = c[1]; 
return ({ Arr* t278480 = array(2); spread(t278480, (equal(k_114420, TX(14994)) ? listed({listed({TX(2650), TX(15326), TX(6779)}), listed({TX(14929), TX(15327), TX(15328)})}) : listed({listed({TX(2), TX(15329)}), listed({TX(2650), TX(15330), TX(2575)})}))); t278480->push(listed({TX(2650), (truthy(get(get(x_114419, NM(116), SITE(186060)), NM(845), SITE(186061))) ? TX(15331) : TX(15332)), TX(4259)})); Value{t278480}; });
}
// tease 171491
Value w20165(const Call& c) { (void)c;      
return TX(15419);
}
// then 171514
Value w20176(const Call& c) { (void)c;     Value x_114453 = c[0]; Value k_114454 = c[1]; 
return (equal(k_114454, TX(15435)) ? listed({listed({TX(248), TX(15439)}), listed({TX(2), TX(15440)}), listed({TX(2), TX(15441)}), listed({TX(2651), TX(15442), TX(15104)}), listed({TX(248), TX(15443)}), listed({TX(2), TX(15444)}), listed({TX(2651), TX(15286), TX(15104)})}) : listed({listed({TX(2651), TX(15168), TX(606)}), listed({TX(248), TX(15445)}), listed({TX(2), TX(15446)})}));
}
// none 171680
Value w20219(const Call& c) { (void)c;     Value x_114499 = c[0]; Value D11_114500 = c[1]; 
(void)({ const Value t278543 = TX(3237); set(get(get(x_114499, NM(103), SITE(186148)), NM(2197), SITE(186149)), NM(101), t278543, SITE(186150)); t278543; });
(void)({ const double t278544 = 1.0; set(get(x_114499, NM(116), SITE(186151)), NM(2215), Value(t278544), SITE(186152)); t278544; });
(void)({ const Value t278545 = D11_114500; ({ const Value t278546[] = {get(x_114499, NM(103), SITE(186153))}; invoke(t278545, NM(2729), SITE(186154), t278546, uint32_t(1)); }); });
return TX(15639);
}
// set 171834
Value w20256(const Call& c) { (void)c;     Value x_114544 = c[0]; 
return (truthy(({ const Value t278586 = listed({TX(3237), TX(2593)}); ({ const Value t278587[] = {get(get(get(x_114544, NM(103), SITE(186237)), NM(2197), SITE(186238)), NM(101), SITE(186239))}; invoke(t278586, NM(443), SITE(186240), t278587, uint32_t(1)); }); })) ? TX(15803) : TX(14030));
}
// log 171879
Value w20277(const Call& c) { (void)c;      
return TX(15877);
}
// function 172837
Value w20416(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114787 = c.fn->held_()[0];  Value d_114791 = c[0]; 
return Value(less(lengthOf(({ const Value t278922[] = {car3_114787, d_114791}; call(G.lastRuns_5814, undefined, t278922, uint32_t(2)); }), SITE(186537)), Value(1.0), 1));
}
// foeOf 174432
Value w20719(const Call& c) { Globals& G = *now_; (void)c;     Value x_115339 = c[0]; 
Value l_115340 = ({ const Value t280601 = G.GROUPC_5922; ({ const Value t280602[] = {Value(function(w20720, "", 1, {}, 2))}; invoke(t280601, NM(70), SITE(187822), t280602, uint32_t(1)); }); }); Value n3_115341 = ({ const Value t280603 = l_115340; ({ const Value t280604[] = {x_115339}; invoke(t280603, NM(229), SITE(187823), t280604, uint32_t(1)); }); });
return ((less(n3_115341, Value(0.0), 3) && less(lengthOf(l_115340, SITE(187825)), Value(1.0), 1)) ? element(l_115340, ({ Value t280605 = add(n3_115341, Value(1.0)); Jmod(num(t280605), num(lengthOf(l_115340, SITE(187824)))); })) : element(G.SHOWPAIR_5921, x_115339));
}
// otherBuilder 174589
Value w20729(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115357 = c[0]; Value car3_115358 = c[1]; 
double mine7_115359 = f5768(car3_115358, undefined, undefined); Value near15_115360 = ({ const Value t280648 = ({ Arr* t280647 = array(10); spread(t280647, get(get(G.GROUPS2_5756, NM(2265), SITE(187858)), NM(1508), SITE(187859))); t280647->push(Value(0.0)); t280647->push(Value(1.0)); t280647->push(Value(6.0)); t280647->push(Value(7.0)); t280647->push(Value(9.0)); t280647->push(Value(10.0)); t280647->push(Value(11.0)); t280647->push(Value(21.0)); t280647->push(Value(22.0)); Value{t280647}; }); ({ const Value t280649[] = {Value(function(w20730, "", 1, {Value(mine7_115359)}, 2))}; invoke(t280648, NM(70), SITE(187860), t280649, uint32_t(1)); }); }); Value i_115361 = ({ const Value t280650[] = {s2_115357, (truthy(lengthOf(near15_115360, SITE(187862))) ? near15_115360 : listed({get(car3_115358, NM(495), SITE(187861))}))}; call(G.pick4_5712, undefined, t280650, uint32_t(2)); });
return made(SHAPE(948), {i_115361, ({ const Value t280651[] = {Value(({ double t280653 = (mine7_115359 * num(({ const Value t280652[] = {s2_115357, Value(0.965), Value(1.05)}; call(G.between5_5713, undefined, t280652, uint32_t(3)); }))); (t280653 / num(element(get(element(G.T5_5723, i_115361), NM(2021), SITE(187863)), 2.0))); }))}; call(G.r3_5705, undefined, t280651, uint32_t(1)); })});
}
// go 175471
Value w20768(const Call& c) { (void)c;     Value label2_115444 = c[0]; Value to2_115445 = c[1]; Value t280809 = c[2]; if (t280809.undef()) t280809 = Value(object()); Value x_115446 = t280809; 
return ({ Obj* t280810 = object(4); t280810->put(NM(2169), label2_115444); t280810->put(NM(428), to2_115445); t280810->put(NM(742), TX(2)); copyInto(t280810, x_115446); Value{t280810}; });
}
// function 175508
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115487 = c[0]; 
return ({ const Value t280997[] = {glue({TX(16312), ({ const Value t280998[] = {get(c2_115487, NM(495), SITE(188251))}; call(G.the_5728, undefined, t280998, uint32_t(1)); })}), listed({TX(16313), get(c2_115487, NM(80), SITE(188252))}), made(SHAPE(2846), {Value(G.RUNIN_5770), glue({Value(Jround((800.0 - num(get(c2_115487, NM(1620), SITE(188253)))))), TX(16314)}), Value(1.0)})}; call(G.ch_5964, undefined, t280997, uint32_t(3)); });
}
// function 175574
Value w20807(const Call& c) { (void)c;   const Value id_115537 = c.fn->held_()[0];  Value c3_115547 = c[0]; 
return Value(({ Value t281411 = get(c3_115547, NM(80), SITE(188664)); equal(t281411, Value(num(id_115537))); }));
}
// function 175584
Value w20817(const Call& c) { (void)c;   const Value c2_115539 = c.fn->held_()[0];  Value x_115560 = c[0]; 
return Value(!equal(x_115560, c2_115539));
}
// function 175625
Value w20858(const Call& c) { (void)c;     Value p_115633 = c[0]; 
return element(made(SHAPE(2885), {TX(14402), TX(5227), TX(16585)}), p_115633);
}
// short 175742
Value w20934(const Call& c) { Globals& G = *now_; (void)c;     Value i_115759 = c[0]; 
return ({ const Value t282234[] = {i_115759}; call(G.shortK_5810, undefined, t282234, uint32_t(1)); });
}
// dying 176673
Value w21018(const Call& c) { (void)c;     Value t_115968 = c[0]; 
double q2_115969 = Jmod(num(t_115968), 11.0);
return Value(((q2_115969 < 1.6) ? (((std::sin((q2_115969 * 41.0)) * std::sin((q2_115969 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_115969 < 7.5) ? 1.0 : ((q2_115969 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_115969 * 60.0))))) : 1.0))));
}
// function 176724
Value w21037(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116005 = c.fn->held_()[0];  Value p2_116007 = c[0]; 
return ({ const Value t282979[] = {p2_116007, made(SHAPE(2918), {Value((num(get(c2_116005, NM(174), SITE(190458))) * 13.0)), get(c2_116005, NM(174), SITE(190459))})}; call(G.wallfan_2447, undefined, t282979, uint32_t(2)); });
}
// function 177214
Value w21099(const Call& c) { (void)c;     Value c2_116202 = c[0]; 
return ({ const Value t283499 = get(c2_116202, NM(124), SITE(190969)); ({ const Value t283500[] = {({ const Value t283501 = c2_116202; ({ const Value t283502[] = {add(get(get(get(get(c2_116202, NM(876), SITE(190970)), NM(81), SITE(190971)), NM(2407), SITE(190972)), NM(7), SITE(190973)), Value(0.1))}; invoke(t283501, NM(477), SITE(190974), t283502, uint32_t(1)); }); }), Value(({ Value t283503 = get(get(c2_116202, NM(789), SITE(190975)), NM(481), SITE(190976)); (num(t283503) - (3.2 * num(get(get(c2_116202, NM(789), SITE(190977)), NM(152), SITE(190978))))); })), Value(function(w21100, "", 1, {c2_116202}, 2))}; invoke(t283499, NM(81), SITE(190979), t283500, uint32_t(3)); }); });
}
// DECK 177374
Value w21137(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_6063);
}
// answer 177384
Value w21147(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_6104;
}
// function 178176
Value w21241(const Call& c) { (void)c;     Value c2_116492 = c[0]; 
Value q2_116493 = get(get(get(c2_116492, NM(876), SITE(191475)), NM(81), SITE(191476)), NM(4363), SITE(191477));
if (less(({ const Value t284225 = get(get(c2_116492, NM(103), SITE(191478)), NM(3447), SITE(191479)); !t284225.none() ? t284225 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t284226 = get(c2_116492, NM(124), SITE(191480)); ({ const Value t284227[] = {({ const Value t284228 = c2_116492; ({ const Value t284229[] = {Value((num(get(q2_116493, NM(7), SITE(191481))) - 0.01))}; invoke(t284228, NM(477), SITE(191482), t284229, uint32_t(1)); }); }), Value(({ Value t284230 = get(get(c2_116492, NM(789), SITE(191483)), NM(481), SITE(191484)); (num(t284230) - (0.735 * num(get(get(c2_116492, NM(789), SITE(191485)), NM(152), SITE(191486))))); })), Value(function(w21242, "", 1, {c2_116492}, 2))}; invoke(t284226, NM(81), SITE(191487), t284227, uint32_t(3)); }); });
return undefined;
}
// lift 178632
Value w21369(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_6135;
}
// function 179825
Value w21486(const Call& c) { (void)c;     Value c2_117013 = c[0]; 
return ({ const Value t285633 = c2_117013; ({ const Value t285634[] = {TX(4494), Value(function(w21487, "", 1, {c2_117013}, 2))}; invoke(t285633, NM(2432), SITE(192545), t285634, uint32_t(2)); }); });
}
// function 180430
Value w21592(const Call& c) { Globals& G = *now_; (void)c;   const double u_117268 = num(c.fn->held_()[0]);  Value p_117270 = c[0]; 
(void)({ const Value t286436 = p_117270; ({ const Value t286437[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(17160), G.INK14_6192, Value(0.004)}; invoke(t286436, NM(549), SITE(193085), t286437, uint32_t(7)); }); });
(void)({ const Value t286438 = p_117270; ({ const Value t286439[] = {Value(0.035), Value(0.045), Value(0.014), TX(17161), G.INK14_6192, Value(0.003)}; invoke(t286438, NM(171), SITE(193086), t286439, uint32_t(6)); }); });
(void)({ const Value t286440 = p_117270; ({ const Value t286441[] = {TX(17162), Value(0.0), TX(17163), Value(0.006)}; invoke(t286440, NM(550), SITE(193087), t286441, uint32_t(4)); }); });
(void)({ const Value t286442 = p_117270; ({ const Value t286443[] = {Value(0.05), Value(0.03), Value(0.004), TX(17164), Value(0.0)}; invoke(t286442, NM(171), SITE(193088), t286443, uint32_t(5)); }); });
if (truthy(({ const Value t286444[] = {Value(u_117268), Value(3.0), Value(5.5)}; call(G.on7_6194, undefined, t286444, uint32_t(3)); }))) {
(void)({ const Value t286445 = p_117270; ({ const Value t286446[] = {Value(0.05), Value(0.03), Value(function(w21593, "", 1, {}, 2))}; invoke(t286445, NM(664), SITE(193089), t286446, uint32_t(3)); }); });
}
return undefined;
}
// wreck2 180576
Value w21614(const Call& c) { Globals& G = *now_; (void)c;     Value p_117349 = c[0]; Value bare6_117350 = c[1]; Value t_117351 = c[2]; 

(void)({ const Value t286641 = p_117349; ({ const Value t286642[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6609), G.INK14_6192, Value(0.04)}; invoke(t286641, NM(61), SITE(193223), t286642, uint32_t(7)); }); });
{ double a2_117357 = 4.7;
for (; (a2_117357 < 11.0); (void)(a2_117357 = (a2_117357 + 0.5))) {
(void)({ const Value t286644 = p_117349; ({ const Value t286645[] = {Value(a2_117357), Value(0.0), Value(0.06), Value(2.5), TX(17191), Value(0.0)}; invoke(t286644, NM(61), SITE(193224), t286645, uint32_t(6)); }); });
} }
(void)({ const Value t286646 = p_117349; ({ const Value t286647[] = {TX(17192), TX(17193), G.INK14_6192, Value(0.02)}; invoke(t286646, NM(550), SITE(193225), t286647, uint32_t(4)); }); });
(void)({ const Value t286648 = p_117349; ({ const Value t286649[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1900), G.INK14_6192, Value(0.04)}; invoke(t286648, NM(61), SITE(193226), t286649, uint32_t(7)); }); });
for (Walk t286650(listed({Value(0.3), Value(1.95)})); t286650.next();) { Value y_117358 = t286650.now();
(void)({ const Value t286651 = p_117349; ({ const Value t286652[] = {Value(0.02), add(y_117358, Value(0.1)), Value(0.1), TX(17194), G.INK14_6192, Value(0.012)}; invoke(t286651, NM(171), SITE(193227), t286652, uint32_t(6)); }); });
}
for (Walk t286653(listed({Value(0.82), Value(1.6)})); t286653.next();) { Value y_117359 = t286653.now();
(void)({ const Value t286654 = p_117349; ({ const Value t286655[] = {Value(0.25), y_117359, Value(6.2), Value(0.11), TX(1866), G.INK14_6192, Value(0.01)}; invoke(t286654, NM(61), SITE(193228), t286655, uint32_t(7)); }); });
}
for (Walk t286656(listed({Value(2.5), Value(3.9), Value(5.6)})); t286656.next();) { Value a2_117360 = t286656.now();
(void)({ const Value t286657 = p_117349; ({ const Value t286658[] = {a2_117360, Value(0.9), Value(0.12), Value(0.74), TX(17195), G.INK14_6192, Value(0.008)}; invoke(t286657, NM(61), SITE(193229), t286658, uint32_t(7)); }); });
}
for (Walk t286659(listed({Value(0.02), Value(2.2)})); t286659.next();) { Value y_117361 = t286659.now();
(void)f21615(1.35, y_117361, MISSING, p_117349);
}
(void)({ const Value t286660 = p_117349; ({ const Value t286661[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1882), G.INK14_6192, Value(0.02)}; invoke(t286660, NM(61), SITE(193230), t286661, uint32_t(7)); }); });
for (Walk t286662(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t286662.next();) { Value y_117362 = t286662.now();
(void)f21615(5.0, y_117362, MISSING, p_117349);
}
(void)({ const Value t286663 = p_117349; ({ const Value t286664[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1882), G.INK14_6192, Value(0.02)}; invoke(t286663, NM(61), SITE(193231), t286664, uint32_t(7)); }); });
(void)({ const Value t286665 = p_117349; ({ const Value t286666[] = {Value(5.0), Value(1.26), Value(0.26), TX(1840)}; invoke(t286665, NM(171), SITE(193232), t286666, uint32_t(4)); }); });
(void)({ const Value t286667 = p_117349; ({ const Value t286668[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1829), Value(0.09)}; invoke(t286667, NM(570), SITE(193233), t286668, uint32_t(3)); }); });
(void)({ const Value t286669 = p_117349; ({ const Value t286670[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4470), G.INK14_6192, Value(0.1)}; invoke(t286669, NM(61), SITE(193234), t286670, uint32_t(7)); }); });
(void)({ const Value t286671 = p_117349; ({ const Value t286672[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(4131), G.INK14_6192, Value(0.12)}; invoke(t286671, NM(61), SITE(193235), t286672, uint32_t(7)); }); });
(void)({ const Value t286673 = p_117349; ({ const Value t286674[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4446), G.INK14_6192, Value(0.08)}; invoke(t286673, NM(61), SITE(193236), t286674, uint32_t(7)); }); });
if (!truthy(bare6_117350)) {
{
(void)({ const Value t286675 = p_117349; ({ const Value t286676[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(17196), G.INK14_6192, Value(0.06)}; invoke(t286675, NM(61), SITE(193237), t286676, uint32_t(7)); }); });
(void)({ const Value t286677 = p_117349; ({ const Value t286678[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4456), G.INK14_6192, Value(0.05)}; invoke(t286677, NM(61), SITE(193238), t286678, uint32_t(7)); }); });
{ double n3_117363 = 0.0;
for (; (n3_117363 < 7.0); (n3_117363 = (n3_117363 + 1.0))) {
(void)({ const Value t286680 = p_117349; ({ const Value t286681[] = {Value((0.8 + (n3_117363 * 0.18))), Value(1.01), Value(0.014), TX(1864), Value(0.0)}; invoke(t286680, NM(171), SITE(193239), t286681, uint32_t(5)); }); });
} }
(void)({ const Value t286682 = p_117349; ({ const Value t286683[] = {Value(1.8), Value(1.26), Value(0.035), TX(1863)}; invoke(t286682, NM(171), SITE(193240), t286683, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t286684 = p_117349; ({ const Value t286685[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5620), Value(0.0)}; invoke(t286684, NM(61), SITE(193241), t286685, uint32_t(6)); }); });
for (Walk t286686(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t286686.next();) { const Value t286687 = listOf(t286686.now()); Value a2_117364 = element(t286687, 0.0); Value b_117365 = element(t286687, 1.0);
(void)({ const Value t286688 = p_117349; ({ const Value t286689[] = {glue({TX(89), a2_117364, TX(67), b_117365, TX(17197)}), Value(0.0), TX(1879), Value(0.02)}; invoke(t286688, NM(550), SITE(193242), t286689, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 180963
Value w21679(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117521 = c.fn->held_()[0];  Value p2_117522 = c[0]; 
(void)({ const Value t287008 = p2_117522; ({ const Value t287009[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(12236), G.INK14_6192, Value(0.004)}; invoke(t287008, NM(549), SITE(193408), t287009, uint32_t(7)); }); });
(void)({ const Value t287010 = p2_117522; ({ const Value t287011[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(17227), Value(0.0)}; invoke(t287010, NM(549), SITE(193409), t287011, uint32_t(6)); }); });
{ double n3_117523 = 0.0;
for (; (n3_117523 < 2.0); (n3_117523 = (n3_117523 + 1.0))) {
(void)({ const Value t287013 = p2_117522; ({ const Value t287014[] = {glue({TX(89), Value(((-0.04) + (n3_117523 * 0.03))), TX(17228)}), Value(0.0), glue({TX(17229), Value((0.45 + (0.2 * std::sin(({ double t287015 = (num(t_117521) * 5.0); (t287015 + n3_117523); }))))), TX(22)}), Value(0.006)}; invoke(t287013, NM(550), SITE(193410), t287014, uint32_t(4)); }); });
} }
return undefined;
}
// z 181276
Value f21690(double a2_117553, Value c2_117546) { 
return glue({TX(218), c2_117546, TX(1), Value(a2_117553), TX(22)});
}
// S40 182139
Value w21722(const Call& c) { Globals& G = *now_; (void)c;     Value t_117639 = c[0]; Value a2_117640 = c[1]; Value b_117641 = c[2]; 
return ({ const Value t287154[] = {Value(({ double t287155 = (num(t_117639) - num(a2_117640)); (t287155 / (num(b_117641) - num(a2_117640))); }))}; call(G.ease23_6276, undefined, t287154, uint32_t(1)); });
}
// function 182413
Value w21804(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117865 = c[0]; 
const Value t287717 = c2_117865; needObject(t287717); Value P15_117866 = get(t287717, NM(876), SITE(193963)); Value x_117867 = add(get(get(get(P15_117866, NM(81), SITE(193964)), NM(4389), SITE(193965)), NM(7), SITE(193966)), Value(0.2)); Value w_117868 = ({ const Value t287718[] = {TX(3160), get(P15_117866, NM(715), SITE(193967)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t287718, uint32_t(3)); });
(void)({ const Value t287731 = ({ const Value t287729 = ({ const Value t287727 = ({ const Value t287725 = ({ const Value t287723 = ({ const Value t287721 = ({ const Value t287719 = w_117868; ({ const Value t287720[] = {x_117867, Value(1.0)}; invoke(t287719, NM(1127), SITE(193968), t287720, uint32_t(2)); }); }); ({ const Value t287722[] = {Value((-1.0))}; invoke(t287721, NM(169), SITE(193969), t287722, uint32_t(1)); }); }); ({ const Value t287724[] = {TX(1209), Value(1.2), made(SHAPE(1026), {Value(1.0)})}; invoke(t287723, NM(1131), SITE(193970), t287724, uint32_t(3)); }); }); ({ const Value t287726[] = {TX(286), Value(1.8), made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t287725, NM(1131), SITE(193971), t287726, uint32_t(3)); }); }); ({ const Value t287728[] = {TX(1209), Value(1.6)}; invoke(t287727, NM(1131), SITE(193972), t287728, uint32_t(2)); }); }); ({ const Value t287730[] = {get(P15_117866, NM(715), SITE(193973)), Value(1.0)}; invoke(t287729, NM(1127), SITE(193974), t287730, uint32_t(2)); }); }); invoke(t287731, NM(101), SITE(193975), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117868, NM(174), SITE(193976)), listed({listed({Value(3.2), TX(3160), TX(17265)})}), Value(array()), Value(function(w21805, "at", 1, {w_117868}, 2))});
}
// HOST 183249
Value w21926(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118185 = c[0]; 
return (truthy(element(G.OWN9_6232, room9_118185)) ? get(element(G.OWN9_6232, room9_118185), NM(2415), SITE(194836)) : room9_118185);
}
// frame 184043
Value w22079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118613 = c[0]; 
Value s2_118614 = get(self, NM(636), SITE(196413)); Value n3_118615 = ({ const Value t290262 = ({ Value t290259; t290259 = ({ const Value t290260 = get(self, NM(3849), SITE(196414)); const Value t290261 = get(t290260, NM(2573), SITE(196415)); if (t290261.none()) goto L290258; call(t290261, t290260, nullptr, uint32_t(0)); }); L290258: t290259; }); !t290262.none() ? t290262 : Value(2.0); });
if (truthy(({ const Value t290268 = ({ const bool t290263 = !truthy(get(get(self, NM(476), SITE(196416)), NM(2016), SITE(196417))); t290263 ? Value(t290263) : get(global(NM(5), SITE(196418)), NM(1158), SITE(196419)); }); truthy(t290268) ? t290268 : ({ Value t290265; t290265 = ({ const Value t290266 = get(self, NM(3849), SITE(196420)); const Value t290267 = get(t290266, NM(3151), SITE(196421)); if (t290267.none()) goto L290264; call(t290267, t290266, nullptr, uint32_t(0)); }); L290264: t290265; }); }))) {
return undefined;
}
(void)({ const Value t290269 = get(self, NM(1113), SITE(196422)); ({ const Value t290270[] = {get(s2_118614, NM(673), SITE(196423))}; invoke(t290269, NM(137), SITE(196424), t290270, uint32_t(1)); }); });
if (!equal(n3_118615, get(s2_118614, NM(2573), SITE(196425)))) {
{
(void)({ const Value t290271 = n3_118615; set(s2_118614, NM(2573), t290271, SITE(196426)); t290271; });
(void)({ const bool t290272 = true; set(self, NM(1390), Value(t290272), SITE(196427)); t290272; });
}
}
if (!truthy(n3_118615)) {
{
Value at19_118617 = ({ const Value t290273 = listed({get(get(self, NM(186), SITE(196428)), NM(3839), SITE(196429)), get(get(self, NM(186), SITE(196430)), NM(3880), SITE(196431))}); invoke(t290273, NM(17), SITE(196432), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1390), SITE(196433))) && equal(at19_118617, get(self, NM(111), SITE(196434))))) {
return undefined;
}
(void)({ const Value t290274 = at19_118617; set(self, NM(111), t290274, SITE(196435)); t290274; });
(void)({ const Value t290275 = s2_118614; ({ const Value t290276[] = {Value(0.000001)}; invoke(t290275, NM(681), SITE(196436), t290276, uint32_t(1)); }); });
(void)({ const Value t290277 = s2_118614; invoke(t290277, NM(2230), SITE(196437), nullptr, uint32_t(0)); });
(void)({ const Value t290278 = s2_118614; invoke(t290278, NM(451), SITE(196438), nullptr, uint32_t(0)); });
(void)({ const bool t290279 = false; set(self, NM(1390), Value(t290279), SITE(196439)); t290279; });
return undefined;
}
}
Value wait_118616 = ({ const Value t290281 = add(({ const Value t290280 = get(self, NM(1069), SITE(196440)); truthy(t290280) ? t290280 : Value(0.0); }), dt_118613); set(self, NM(1069), t290281, SITE(196441)); t290281; });
if ((!truthy(get(self, NM(1390), SITE(196442))) && less(wait_118616, Value((truthy(({ const Value t290284 = ({ const Value t290283 = ({ const Value t290282 = get(s2_118614, NM(617), SITE(196443)); truthy(t290282) ? t290282 : get(s2_118614, NM(2343), SITE(196444)); }); truthy(t290283) ? t290283 : get(s2_118614, NM(2238), SITE(196445)); }); truthy(t290284) ? t290284 : Value(!truthy(get(get(s2_118614, NM(1456), SITE(196446)), NM(780), SITE(196447)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t290285 = 0.0; set(self, NM(1069), Value(t290285), SITE(196448)); t290285; });
(void)({ const bool t290286 = false; set(self, NM(1390), Value(t290286), SITE(196449)); t290286; });
(void)({ const Value t290287 = s2_118614; ({ const Value t290288[] = {wait_118616}; invoke(t290287, NM(681), SITE(196450), t290288, uint32_t(1)); }); });
(void)({ const Value t290289 = s2_118614; invoke(t290289, NM(451), SITE(196451), nullptr, uint32_t(0)); });
if (({ bool t290292 = !!truthy(get(s2_118614, NM(617), SITE(196452))); !equal(Value(t290292), ({ const Value t290290 = get(get(self, NM(476), SITE(196453)), NM(18), SITE(196454)); ({ const Value t290291[] = {TX(17334)}; invoke(t290290, NM(2082), SITE(196455), t290291, uint32_t(1)); }); })); })) {
(void)({ const Value t290293 = self; invoke(t290293, NM(2169), SITE(196456), nullptr, uint32_t(0)); });
}
return undefined;
}
// leads 184299
Value w22122(const Call& c) { (void)c;     Value who3_118731 = c[0]; Value G22_118732 = c[1]; Value t_118733 = c[2]; Value dx_118734 = c[3]; 
return made(SHAPE(3040), {who3_118731, add(Value((num(get(get(G22_118732, NM(149), SITE(196602)), NM(7), SITE(196603))) - 0.25)), dx_118734), Value(1.0), TX(500), t_118733, Value(1.0), Value(1.0), Value((num(dx_118734) / 0.42)), made(SHAPE(714), {listed({Value(0.4), Value(((-0.12) + (equal(get(G22_118732, NM(83), SITE(196604)), TX(772)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G22_118732, NM(83), SITE(196605)), TX(772)) ? 0.0 : (-0.3))))}), Value((equal(get(G22_118732, NM(83), SITE(196606)), TX(772)) ? 0.12 : 0.6))})});
}
// dataOf 184379
Value w22135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_118751 = c[0]; Value l_118752 = c[1]; Value coat3_118753 = c[2]; 
return made(SHAPE(3042), {get(l_118752, NM(80), SITE(196622)), get(get(l_118752, NM(1137), SITE(196623)), NM(495), SITE(196624)), ({ const Value t290492[] = {get(l_118752, NM(1137), SITE(196625))}; call(coat3_118753, undefined, t290492, uint32_t(1)); }), ({ const Value t290493[] = {get(l_118752, NM(123), SITE(196626))}; call(G.sellerOf_5875, undefined, t290493, uint32_t(1)); }), ({ const Value t290494[] = {get(l_118752, NM(1137), SITE(196627))}; call(G.marks4_6339, undefined, t290494, uint32_t(1)); }), get(s2_118751, NM(2121), SITE(196628)), ({ double t290495 = ((num(get(s2_118751, NM(678), SITE(196629))) - 1.0) * 20.0); add(Value(t290495), get(s2_118751, NM(2121), SITE(196630))); })});
}
// function 184731
Value w22183(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_118875 = c[0]; 
return ({ const Value t290839 = G.Film_6382; ({ const Value t290840[] = {q2_118875, ({ const Value t290841 = self; ({ const Value t290842[] = {q2_118875}; invoke(t290841, NM(1137), SITE(196886), t290842, uint32_t(1)); }); })}; invoke(t290839, NM(3189), SITE(196887), t290840, uint32_t(2)); }); });
}
// label 185743
Value w22324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_119407 = ({ Value t292246; t292246 = ({ const Value t292247 = get(self, NM(2381), SITE(197762)); if (t292247.none()) goto L292245; ({ const Value t292248[] = {Value(function(w22325, "", 1, {self}, 2))}; invoke(t292247, NM(208), SITE(197763), t292248, uint32_t(1)); }); }); L292245: t292246; }); bool key7_119408 = ({ const bool t292253 = !!truthy(({ Value t292250; t292250 = get(({ const Value t292251 = get(self, NM(3849), SITE(197764)); const Value t292252 = get(t292251, NM(4431), SITE(197765)); if (t292252.none()) goto L292249; call(t292252, t292251, nullptr, uint32_t(0)); }), NM(112), SITE(197766)); L292249: t292250; })); set(self, NM(112), Value(t292253), SITE(197767)); t292253; });
for (Keys t292254(get(self, NM(4420), SITE(197768))); t292254.next();) { Value id_119410 = t292254.now();
{
(void)({ const Value t292255 = element(get(self, NM(4420), SITE(197769)), id_119410); ({ const Value t292256[] = {TX(5170), Value(toStr(Value(equal(id_119410, get(self, NM(220), SITE(197770))))))}; invoke(t292255, NM(106), SITE(197771), t292256, uint32_t(2)); }); });
(void)({ const Value t292257 = get(element(get(self, NM(4420), SITE(197772)), id_119410), NM(18), SITE(197773)); ({ const Value t292258[] = {TX(2612), Value(equal(id_119410, ({ const Value t292259 = get(self, NM(220), SITE(197774)); truthy(t292259) ? t292259 : get(self, NM(1286), SITE(197775)); })))}; invoke(t292257, NM(19), SITE(197776), t292258, uint32_t(2)); }); });
}
}
(void)({ const Value t292260 = get(get(self, NM(476), SITE(197777)), NM(18), SITE(197778)); ({ const Value t292261[] = {TX(17599), Value(!!truthy(get(self, NM(220), SITE(197779))))}; invoke(t292260, NM(19), SITE(197780), t292261, uint32_t(2)); }); });
(void)({ const Value t292262 = get(get(self, NM(476), SITE(197781)), NM(18), SITE(197782)); ({ const Value t292263[] = {TX(17334), Value(((!!truthy(get(self, NM(220), SITE(197783))) && !truthy(get(self, NM(780), SITE(197784)))) && ({ Value t292265 = get(self, NM(174), SITE(197785)); less(t292265, ({ Value t292264 = G.END_6455; element(t292264, get(self, NM(220), SITE(197786))); }), 0); })))}; invoke(t292262, NM(19), SITE(197787), t292263, uint32_t(2)); }); });
(void)({ Value t292273 = get(self, NM(2323), SITE(197792)); ({ const Value t292272 = (truthy(s2_119407) ? glue({TX(17600), ({ const Value t292271 = ({ Value t292267; t292267 = ({ const Value t292268 = get(self, NM(3849), SITE(197788)); const Value t292269 = get(t292268, NM(554), SITE(197789)); if (t292269.none()) goto L292266; ({ const Value t292270[] = {get(s2_119407, NM(39), SITE(197790))}; call(t292269, t292268, t292270, uint32_t(1)); }); }); L292266: t292267; }); !t292271.none() ? t292271 : get(s2_119407, NM(39), SITE(197791)); }), TX(17601), (key7_119408 ? TX(17602) : TX(5067)), TX(17603)}) : glue({TX(17604), (key7_119408 ? TX(17602) : TX(5067)), TX(17605)})); set(t292273, NM(108), t292272, SITE(197793)); t292272; }); });
return undefined;
}
// function 186231
Value w22363(const Call& c) { (void)c;     Value p2_119694 = c[0]; 
return ({ const Value t293028 = p2_119694; ({ const Value t293029[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17646), Value(0.0)}; invoke(t293028, NM(61), SITE(198570), t293029, uint32_t(6)); }); });
}
// function 186390
Value w22389(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_119814 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_119811 = c.fn->held_()[1];  Value p2_119819 = c[0]; 
return ({ const Value t293340 = self; ({ const Value t293341[] = {p2_119819, Value((({ Value t293342 = i_119814->v; equal(t293342, Value((num(m3_119811) - 1.0))); }) || ({ Value t293343 = i_119814->v; equal(t293343, Value((num(m3_119811) - 2.0))); })))}; invoke(t293340, NM(742), SITE(198750), t293341, uint32_t(2)); }); });
}
// function 187670
Value w22568(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120547 = truthy(c.fn->held_()[0]); const double hit3_120549 = num(c.fn->held_()[1]); const Value on14_120548 = c.fn->held_()[2];  Value p2_120550 = c[0]; 
(void)({ const Value t295079 = p2_120550; ({ const Value t295080[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17901)}; invoke(t295079, NM(61), SITE(199802), t295080, uint32_t(5)); }); });
for (Walk t295081(listed({Value(0.1), Value(1.36)})); t295081.next();) { Value a2_120551 = t295081.now();
(void)({ const Value t295082 = p2_120550; ({ const Value t295083[] = {a2_120551, Value(0.0), Value(0.05), Value(0.72), TX(1840)}; invoke(t295082, NM(61), SITE(199803), t295083, uint32_t(5)); }); });
}
(void)({ const Value t295084 = p2_120550; ({ const Value t295085[] = {Value(0.5), Value(0.77), Value(function(w22569, "", 1, {Value(dead2_120547), Value(hit3_120549), on14_120548}, 2))}; invoke(t295084, NM(664), SITE(199804), t295085, uint32_t(3)); }); });
(void)({ const Value t295086 = p2_120550; ({ const Value t295087[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6495), G.INK21_6518, Value(0.006)}; invoke(t295086, NM(61), SITE(199805), t295087, uint32_t(7)); }); });
(void)({ const Value t295088 = p2_120550; ({ const Value t295089[] = {Value(1.28), Value(0.77), Value(function(w22571, "", 1, {}, 2))}; invoke(t295088, NM(664), SITE(199806), t295089, uint32_t(3)); }); });
return undefined;
}
// function 187688
Value w22571(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120554 = c[0]; 
(void)({ const Value t295112 = p3_120554; ({ const Value t295113[] = {Value(0.0), Value(0.07), Value(0.065), TX(17375), G.INK21_6518}; invoke(t295112, NM(171), SITE(199818), t295113, uint32_t(5)); }); });
(void)({ const Value t295114 = p3_120554; ({ const Value t295115[] = {Value(0.0), Value(0.07), Value(0.05), TX(4700), Value(0.0)}; invoke(t295114, NM(171), SITE(199819), t295115, uint32_t(5)); }); });
(void)({ const Value t295116 = p3_120554; ({ const Value t295117[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17912)}; invoke(t295116, NM(61), SITE(199820), t295117, uint32_t(5)); }); });
(void)({ const Value t295118 = p3_120554; ({ const Value t295119[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_6518, Value(0.008)}; invoke(t295118, NM(117), SITE(199821), t295119, uint32_t(3)); }); });
return undefined;
}
// function 187759
Value w22584(const Call& c) { (void)c;     Value p3_120581 = c[0]; 
return f2035(p3_120581, Value(0.0), Value(object()));
}
// him2 187858
Value f22604(bool back6_120626, Value p_120620, Value t_120621, double r4_120625, double l_120624) { Globals& G = *now_; 
if (back6_120626) {
(void)({ const Value t295275 = p_120620; ({ const Value t295276[] = {Value(0.0), Value(0.12), Value(function(w22605, "", 1, {t_120621, Value(r4_120625), Value(l_120624)}, 2))}; invoke(t295275, NM(664), SITE(199891), t295276, uint32_t(3)); }); });
} else {
(void)({ const Value t295277[] = {p_120620, t_120621, TX(4879), listed({listed({Value(0.0), Value(l_120624)}), listed({Value(2.6), Value(r4_120625)}), listed({Value(2.7), Value(r4_120625)})}), Value(object())}; call(G.walk4_6529, undefined, t295277, uint32_t(5)); });
}
return undefined;
}
// live 187888
Value w22611(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120633 = c.fn->held_()[0]; const double a2_120637 = num(c.fn->held_()[1]); const Value b_120638 = c.fn->held_()[2]; const Value la_120634 = c.fn->held_()[3];  Value p_120644 = c[0]; Value t_120645 = c[1]; 
(void)({ const Value t295292[] = {p_120644, get(q2_120633, NM(1062), SITE(199897)), Value(a2_120637)}; call(G.auto_6532, undefined, t295292, uint32_t(3)); });
(void)({ const Value t295293[] = {p_120644, get(q2_120633, NM(2960), SITE(199898)), b_120638}; call(G.auto_6532, undefined, t295293, uint32_t(3)); });
double u_120646 = (less(t_120645, Value(3.2), 0) ? (-1.0) : (less(t_120645, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_120645, Value(1.8), 0)) {
(void)({ const Value t295294[] = {p_120644, t_120645, get(q2_120633, NM(80), SITE(199899)), listed({listed({Value(0.0), add(la_120634, Value(2.9))}), listed({Value(1.8), add(la_120634, Value(1.7))})})}; call(G.walk4_6529, undefined, t295294, uint32_t(4)); });
} else {
(void)({ const Value t295295[] = {p_120644, add(la_120634, Value(1.7)), get(q2_120633, NM(80), SITE(199900)), ({ Obj* t295296 = object(4); t295296->put(NM(174), t_120645); t295296->put(NM(370), Value(u_120646)); t295296->put(NM(361), (less(t_120645, Value(4.6), 0) ? TX(1209) : TX(925))); copyInto(t295296, (less(t_120645, Value(4.6), 1) ? made(SHAPE(1039), {made(SHAPE(1088), {listed({({ const Value t295297[] = {Value(0.1), Value(0.52), ({ const Value t295298[] = {t_120645, Value(4.6), Value(5.0)}; call(G.st5_6475, undefined, t295298, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295297, uint32_t(3)); }), ({ const Value t295299[] = {Value((-0.4)), Value((-0.02)), ({ const Value t295300[] = {t_120645, Value(4.6), Value(5.0)}; call(G.st5_6475, undefined, t295300, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295299, uint32_t(3)); })})})}) : Value(0.0))); Value{t295296}; })}; call(G.man2_6528, undefined, t295295, uint32_t(4)); });
}
return undefined;
}
// function 187937
Value w22618(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120665 = c[0]; 
(void)({ const Value t295339 = p2_120665; ({ const Value t295340[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17830), G.INK21_6518, Value(0.005), Value(0.002)}; invoke(t295339, NM(61), SITE(199912), t295340, uint32_t(8)); }); });
(void)({ const Value t295341 = p2_120665; ({ const Value t295342[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4587)}; invoke(t295341, NM(124), SITE(199913), t295342, uint32_t(2)); }); });
return undefined;
}
// over 188277
Value w22674(const Call& c) { (void)c;     Value p_120801 = c[0]; 
(void)({ const Value t295775 = p_120801; ({ const Value t295776[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t295775, NM(524), SITE(200089), t295776, uint32_t(5)); }); });
(void)({ const Value t295777 = p_120801; ({ const Value t295778[] = {Value(0.68), Value(1.04), Value(0.05), TX(17982), Value(0.0)}; invoke(t295777, NM(171), SITE(200090), t295778, uint32_t(5)); }); });
return undefined;
}
// live 189466
Value w22842(const Call& c) { Globals& G = *now_; (void)c;     Value p_121351 = c[0]; Value t_121352 = c[1]; Value q2_121353 = c[2]; 
if (equal(get(q2_121353, NM(1128), SITE(200767)), TX(1109))) {
(void)({ const Value t297130[] = {p_121351, Value(0.56), Value(0.03), TX(4382), Value(0.9)}; call(G.MUG_6634, undefined, t297130, uint32_t(5)); });
}
if (equal(get(q2_121353, NM(1128), SITE(200768)), TX(272))) {
{
(void)({ const Value t297131 = p_121351; ({ const Value t297132[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(18153), G.INK22_6573, Value(0.003), Value(0.001)}; invoke(t297131, NM(61), SITE(200769), t297132, uint32_t(8)); }); });
(void)({ const Value t297133 = p_121351; ({ const Value t297134[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4785), Value(0.0)}; invoke(t297133, NM(61), SITE(200770), t297134, uint32_t(6)); }); });
}
}
return undefined;
}
// function 189599
Value w22865(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121407 = c[0]; 
(void)({ const Value t297365 = p3_121407; ({ const Value t297366[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1864), G.INK22_6573, Value(0.01)}; invoke(t297365, NM(61), SITE(200866), t297366, uint32_t(7)); }); });
(void)({ const Value t297367 = p3_121407; ({ const Value t297368[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(18240), Value(0.0)}; invoke(t297367, NM(61), SITE(200867), t297368, uint32_t(6)); }); });
return undefined;
}
// back 189666
Value w22881(const Call& c) { Globals& G = *now_; (void)c;     Value p_121429 = c[0]; Value w_121430 = c[1]; Value h4_121431 = c[2]; 
(void)({ const Value t297421[] = {p_121429, w_121430, h4_121431, listed({TX(18260), TX(18261)}), made(SHAPE(3142), {TX(18262), listed({TX(5657), TX(18263)})})}; call(G.room7_6602, undefined, t297421, uint32_t(5)); });
{ double y_121432 = 0.12;
for (; (y_121432 < 1.05); (void)(y_121432 = (y_121432 + 0.155))) {
(void)({ const Value t297423 = p_121429; ({ const Value t297424[] = {listed({listed({Value((-0.1)), Value(y_121432)}), listed({add(w_121430, Value(0.1)), Value(y_121432)})}), TX(18264), Value(0.008)}; invoke(t297423, NM(117), SITE(200888), t297424, uint32_t(3)); }); });
} }
{ double a2_121433 = 0.0;
for (; less(Value(a2_121433), w_121430, 0); (void)(a2_121433 = (a2_121433 + 0.31))) {
(void)({ const Value t297426 = p_121429; ({ const Value t297427[] = {listed({listed({Value(a2_121433), Value(0.12)}), listed({Value(a2_121433), Value(1.05)})}), TX(17922), Value(0.008)}; invoke(t297426, NM(117), SITE(200889), t297427, uint32_t(3)); }); });
} }
(void)({ const Value t297428 = p_121429; ({ const Value t297429[] = {Value((-0.1)), Value(1.05), add(w_121430, Value(0.2)), Value(0.05), TX(18265), Value(0.0)}; invoke(t297428, NM(61), SITE(200890), t297429, uint32_t(6)); }); });
(void)({ const Value t297430[] = {p_121429, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(18266), TX(18267)}; call(G.window_2_6600, undefined, t297430, uint32_t(7)); });
(void)({ const Value t297431 = p_121429; ({ const Value t297432[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(18268), Value(0.0)}; invoke(t297431, NM(124), SITE(200891), t297432, uint32_t(3)); }); });
(void)({ const Value t297433 = p_121429; ({ const Value t297434[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(18146), G.INK22_6573, Value(0.02)}; invoke(t297433, NM(61), SITE(200892), t297434, uint32_t(7)); }); });
(void)({ const Value t297435 = p_121429; ({ const Value t297436[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1840), Value(0.012)}; invoke(t297435, NM(117), SITE(200893), t297436, uint32_t(3)); }); });
(void)({ const Value t297437 = p_121429; ({ const Value t297438[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1840), Value(0.012)}; invoke(t297437, NM(117), SITE(200894), t297438, uint32_t(3)); }); });
(void)({ const Value t297439 = p_121429; ({ const Value t297440[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17415), Value(0.02)}; invoke(t297439, NM(117), SITE(200895), t297440, uint32_t(3)); }); });
(void)({ const Value t297441 = p_121429; ({ const Value t297442[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17830), Value(0.02)}; invoke(t297441, NM(117), SITE(200896), t297442, uint32_t(3)); }); });
(void)({ const Value t297443 = p_121429; ({ const Value t297444[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17859)}; invoke(t297443, NM(61), SITE(200897), t297444, uint32_t(5)); }); });
{ double i_121434 = 0.0;
for (; (i_121434 < 7.0); (i_121434 = (i_121434 + 1.0))) {
(void)({ const Value t297446 = p_121429; ({ const Value t297447[] = {Value((4.2 + (i_121434 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t297448 = listed({TX(4469), TX(17834), TX(17375), TX(18269)}); element(t297448, Jmod(i_121434, 4.0)); }), G.INK22_6573, Value(0.006)}; invoke(t297446, NM(61), SITE(200898), t297447, uint32_t(7)); }); });
} }
(void)({ const Value t297449 = p_121429; ({ const Value t297450[] = {Value(5.35), Value(0.0), Value(function(w22882, "", 1, {}, 2))}; invoke(t297449, NM(664), SITE(200899), t297450, uint32_t(3)); }); });
(void)({ const Value t297451 = p_121429; ({ const Value t297452[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5932), G.INK22_6573, Value(0.02)}; invoke(t297451, NM(61), SITE(200900), t297452, uint32_t(7)); }); });
{ double i_121437 = 0.0;
for (; (i_121437 < 9.0); (i_121437 = (i_121437 + 1.0))) {
(void)({ const Value t297454 = p_121429; ({ const Value t297455[] = {listed({listed({Value((3.06 + (i_121437 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_121437 * 0.19))), Value((-0.23))})}), TX(4470), Value(0.02)}; invoke(t297454, NM(117), SITE(200901), t297455, uint32_t(3)); }); });
} }
return undefined;
}
// MUG 190373
Value w22991(const Call& c) { (void)c;     Value p_121728 = c[0]; Value a2_121729 = c[1]; Value b_121730 = c[2]; Value c2_121731 = c[3]; Value t298329 = c[4]; if (t298329.undef()) t298329 = Value(1.0); Value s2_121732 = t298329; 
return ({ const Value t298330 = p_121728; ({ const Value t298331[] = {a2_121729, b_121730, Value(function(w22992, "", 1, {c2_121731}, 2)), Value(0.0), s2_121732}; invoke(t298330, NM(664), SITE(201280), t298331, uint32_t(5)); }); });
}
// function 190373
Value w22992(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121731 = c.fn->held_()[0];  Value p2_121733 = c[0]; 
(void)({ const Value t298332 = p2_121733; ({ const Value t298333[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_6573, Value(0.022)}; invoke(t298332, NM(275), SITE(201281), t298333, uint32_t(7)); }); });
(void)({ const Value t298334 = p2_121733; ({ const Value t298335[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_121731, Value(0.015)}; invoke(t298334, NM(275), SITE(201282), t298335, uint32_t(7)); }); });
(void)({ const Value t298336 = p2_121733; ({ const Value t298337[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_121731, G.INK22_6573, Value(0.01), Value(0.003)}; invoke(t298336, NM(61), SITE(201283), t298337, uint32_t(8)); }); });
(void)({ const Value t298338 = p2_121733; ({ const Value t298339[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18405), G.INK22_6573, Value(0.002)}; invoke(t298338, NM(549), SITE(201284), t298339, uint32_t(7)); }); });
(void)({ const Value t298340 = p2_121733; ({ const Value t298341[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18406), Value(0.0)}; invoke(t298340, NM(61), SITE(201285), t298341, uint32_t(6)); }); });
return undefined;
}
// function 190403
Value w23000(const Call& c) { (void)c;   const Value t_121754 = c.fn->held_()[0];  Value p2_121759 = c[0]; 
return ({ const Value t298379 = p2_121759; ({ const Value t298380[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(3179), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_121754) * 40.0))})}; invoke(t298379, NM(1137), SITE(201303), t298380, uint32_t(5)); }); });
}
// function 190923
Value w23111(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122113 = c[0]; 
(void)({ const Value t299269 = p2_122113; ({ const Value t299270[] = {TX(18565), TX(4032), G.INK22_6573, Value(0.003)}; invoke(t299269, NM(550), SITE(201723), t299270, uint32_t(4)); }); });
{ double i_122114 = 0.0;
for (; (i_122114 < 4.0); (i_122114 = (i_122114 + 1.0))) {
(void)({ const Value t299272 = p2_122113; ({ const Value t299273[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_122114 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_122114 * 0.022)))})}), TX(18566), Value(0.004)}; invoke(t299272, NM(117), SITE(201724), t299273, uint32_t(3)); }); });
} }
return undefined;
}
// function 190959
Value w23119(const Call& c) { Globals& G = *now_; (void)c;     Value p_122134 = c[0]; Value w_122135 = c[1]; Value h4_122136 = c[2]; 
(void)({ const Value t299311[] = {p_122134, w_122135, h4_122136, TX(18176), TX(18570)}; call(G.night10_6537, undefined, t299311, uint32_t(5)); });
(void)({ const Value t299312 = p_122134; ({ const Value t299313[] = {Value(0.13), Value(((num(h4_122136) / 2.0) - 0.15)), Value(function(w23120, "", 1, {}, 2)), Value(0.03)}; invoke(t299312, NM(664), SITE(201744), t299313, uint32_t(4)); }); });
return undefined;
}
// function 191001
Value w23129(const Call& c) { Globals& G = *now_; (void)c;     Value p_122162 = c[0]; Value w_122163 = c[1]; Value h4_122164 = c[2]; 
(void)({ const Value t299377[] = {p_122162, w_122163, h4_122164, TX(18587)}; call(G.boards11_6629, undefined, t299377, uint32_t(4)); });
return undefined;
}
// function 191629
Value w23233(const Call& c) { (void)c;     Value p_122448 = c[0]; 
return get(p_122448, NM(495), SITE(202558));
}
// function 191649
Value w23246(const Call& c) { Globals& G = *now_; (void)c;   const Value duel_122484 = c.fn->held_()[0];  Value v_122485 = c[0]; Value k_122486 = c[1]; 
return glue({TX(14813), (truthy(duel_122484) ? element(listed({TX(18665), TX(18666)}), k_122486) : ({ const Value t300352[] = {({ Value t300353 = G.NTH2_5683; element(t300353, add(k_122486, Value(1.0))); })}; call(G.cap4_6648, undefined, t300352, uint32_t(1)); })), TX(14161), ({ const Value t300354[] = {v_122485}; call(G.___6647, undefined, t300354, uint32_t(1)); }), TX(18667)});
}
// live 191811
Value w23274(const Call& c) { Globals& G = *now_; (void)c;     Value p_122631 = c[0]; Value t_122632 = c[1]; Value E2_122633 = c[2]; 
return ({ const Value t300668 = p_122631; ({ const Value t300669[] = {Value(1.5), Value(1.38), Value(function(w23275, "", 1, {}, 2)), Value((truthy(get(E2_122633, NM(48), SITE(202905))) ? ({ double t300672 = (0.5 * num(({ const Value t300670[] = {Value((num(t_122632) * 7.0))}; call(G.sin13_6659, undefined, t300670, uint32_t(1)); }))); (t300672 * num(({ const Value t300671[] = {Value((num(get(E2_122633, NM(101), SITE(202904))) - num(t_122632)))}; call(G.clamp63_6657, undefined, t300671, uint32_t(1)); }))); }) : 0.0))}; invoke(t300668, NM(664), SITE(202906), t300669, uint32_t(4)); }); });
}
// low8 192458
Value w23399(const Call& c) { (void)c;     Value v_122987 = c[0]; 
return (less(v_122987, Value(15.0), 0) ? TX(3020) : (less(v_122987, Value(38.0), 0) ? TX(117) : TX(2)));
}
// function 192626
Value w23429(const Call& c) { (void)c;   const double id_123024 = num(c.fn->held_()[0]);  Value l_123029 = c[0]; 
return Value(equal(get(l_123029, NM(80), SITE(203574)), Value(id_123024)));
}
// out 192772
Value w23443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123053 = c[0]; 
(void)({ const Value t301925 = self; invoke(t301925, NM(2335), SITE(203759), nullptr, uint32_t(0)); });
(void)({ const Value t301926 = listed({TX(3166)}); set(self, NM(81), t301926, SITE(203760)); t301926; });
Value s2_123054 = get(self, NM(103), SITE(203761)); Value j_123055 = ({ const Value t301927 = get(s2_123054, NM(695), SITE(203762)); ({ const Value t301928[] = {Value(function(w23444, "", 1, {c2_123053}, 2))}; invoke(t301927, NM(208), SITE(203763), t301928, uint32_t(1)); }); }); Value car3_123056 = ({ const Value t301934 = ({ Value t301930; t301930 = ({ const Value t301931 = j_123055; if (t301931.none()) goto L301929; get(t301931, NM(1137), SITE(203764)); }); L301929: t301930; }); truthy(t301934) ? t301934 : ({ const Value t301932 = get(s2_123054, NM(1508), SITE(203765)); ({ const Value t301933[] = {Value(function(w23445, "", 1, {c2_123053}, 2))}; invoke(t301932, NM(208), SITE(203766), t301933, uint32_t(1)); }); }); }); Value extra2_123057 = ({ Obj* t301935 = object(2); copyInto(t301935, (truthy(j_123055) ? made(SHAPE(3245), {get(j_123055, NM(80), SITE(203767))}) : Value(object()))); copyInto(t301935, (truthy(get(c2_123053, NM(1571), SITE(203769))) ? made(SHAPE(3246), {get(c2_123053, NM(1571), SITE(203768))}) : Value(object()))); Value{t301935}; });
(void)({ const Value t301936 = get(self, NM(3849), SITE(203770)); ({ const Value t301937[] = {f5896(s2_123054, car3_123056), made(SHAPE(3247), {made(SHAPE(3248), {s2_123054, ({ const Value t301938[] = {car3_123056}; call(G.tellsOf_5850, undefined, t301938, uint32_t(1)); }), ({ const Value t301942 = ({ Value t301940; t301940 = ({ const Value t301941 = j_123055; if (t301941.none()) goto L301939; get(t301941, NM(1620), SITE(203771)); }); L301939: t301940; }); truthy(t301942) ? t301942 : Value((truthy(get(c2_123053, NM(1571), SITE(203772))) ? 6.0 : 0.0)); }), (truthy(({ const Value t301943 = j_123055; truthy(t301943) ? t301943 : get(c2_123053, NM(1571), SITE(203774)); })) ? get(c2_123053, NM(2169), SITE(203773)) : TX(2)), ({ Value t301945; t301945 = ({ const Value t301946 = j_123055; if (t301946.none()) goto L301944; get(t301946, NM(1075), SITE(203775)); }); L301944: t301945; }), Value(!!truthy(({ Value t301948; t301948 = ({ const Value t301949 = j_123055; if (t301949.none()) goto L301947; get(t301949, NM(1137), SITE(203776)); }); L301947: t301948; }))), get(c2_123053, NM(1571), SITE(203777)), ({ const Value t301950[] = {s2_123054, (truthy(j_123055) ? get(j_123055, NM(80), SITE(203778)) : get(car3_123056, NM(80), SITE(203779)))}; call(G.roadSky_5915, undefined, t301950, uint32_t(2)); })}), Value(function(w23446, "done", 1, {c2_123053, extra2_123057, self}, 2))})}; invoke(t301936, NM(2008), SITE(203780), t301937, uint32_t(2)); }); });
return undefined;
}
// function 192895
Value w23458(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123083 = c[0]; 
double i_123084 = num(get(get(c2_123083, NM(105), SITE(204014)), NM(495), SITE(204015))); Value d_123085 = get(c2_123083, NM(105), SITE(204016));
(void)f5403(c2_123083, Value(i_123084), made(SHAPE(3252), {get(G.C_30, NM(39), SITE(204017)), (truthy(get(d_123085, NM(336), SITE(204025))) ? ({ Value t302110 = get(get(get(self, NM(695), SITE(204018)), NM(219), SITE(204019)), NM(984), SITE(204020)); element(t302110, num(get(d_123085, NM(336), SITE(204021)))); }) : (truthy(get(d_123085, NM(1625), SITE(204024))) ? ({ const Value t302111[] = {Value(i_123084), Value(num(get(d_123085, NM(1625), SITE(204022)))), null}; call(G.other_387, undefined, t302111, uint32_t(3)); }) : ({ const Value t302112[] = {Value(i_123084), ({ const Value t302113[] = {({ const Value t302114 = get(d_123085, NM(1223), SITE(204023)); truthy(t302114) ? t302114 : TX(10); })}; call(G.coatIn_6714, undefined, t302113, uint32_t(1)); })}; call(G.paintOf_378, undefined, t302112, uint32_t(2)); })))}));
return undefined;
}
// info 192976
Value w23503(const Call& c) { (void)c;   const Value all6_123185 = c.fn->held_()[0];  Value i_123189 = c[0]; 
return ({ const Value t302398 = all6_123185; ({ const Value t302399[] = {Value(function(w23504, "", 1, {i_123189}, 2))}; invoke(t302398, NM(208), SITE(204301), t302399, uint32_t(1)); }); });
}
// function 193037
Value w23538(const Call& c) { (void)c;     Value c2_123260 = c[0]; 
return get(c2_123260, NM(2176), SITE(204623));
}
// function 193049
Value w23542(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_123257 = c.fn->held_()[0];   
return ({ const Value t302737 = ({ const Value t302735 = l_123257; ({ const Value t302736[] = {Value(function(w23543, "", 1, {self}, 2))}; invoke(t302735, NM(16), SITE(204632), t302736, uint32_t(1)); }); }); ({ const Value t302738[] = {TX(2)}; invoke(t302737, NM(17), SITE(204633), t302738, uint32_t(1)); }); });
}
// thumbs 193084
Value w23554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_123299 = c[0]; Value c2_123300 = c[1]; Value shift_123301 = c[2]; 
double L5_123302 = (truthy(get(c2_123300, NM(12), SITE(204703))) ? 47.0 : 3.0); double R6_123303 = (truthy(get(c2_123300, NM(12), SITE(204704))) ? 3.0 : 47.0); Value on14_123304 = element(made(SHAPE(3264), {({ Arr* t302809 = array(2); t302809->push(TX(1958)); spread(t302809, (equal(get(c2_123300, NM(476), SITE(204705)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302809}; }), listed({TX(72)}), ({ Arr* t302810 = array(3); t302810->push(TX(199)); t302810->push(TX(74)); spread(t302810, (equal(get(c2_123300, NM(476), SITE(204706)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302810}; }), ({ Arr* t302811 = array(3); t302811->push(TX(74)); t302811->push(TX(199)); spread(t302811, (equal(get(c2_123300, NM(476), SITE(204707)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302811}; }), (equal(get(c2_123300, NM(476), SITE(204708)), Value(2.0)) ? listed({TX(199), TX(2686), TX(6148)}) : listed({TX(199), TX(2686)})), (truthy(shift_123301) ? listed({TX(74), TX(2583)}) : listed({TX(74)}))}), n3_123299); Value up6_123305 = (truthy(({ const Value t302812 = shift_123301; !truthy(t302812) ? t302812 : Value(!truthy(get(c2_123300, NM(450), SITE(204709)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_123306 = (truthy(shift_123301) ? (truthy(get(c2_123300, NM(450), SITE(204710))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box11_123307 = Value(function(w23555, "box11", 4, {on14_123304}, 2));
return glue({TX(19064), ({ const Value t302813[] = {Value(L5_123302), listed({Value(3.0), Value(10.0)}), TX(72), (equal(n3_123299, TX(14423)) ? TX(5265) : TX(2))}; call(box11_123307, undefined, t302813, uint32_t(4)); }), (truthy(shift_123301) ? ({ const Value t302814[] = {Value(L5_123302), up6_123305, TX(2583), TX(2973)}; call(box11_123307, undefined, t302814, uint32_t(4)); }) : TX(2)), ({ const Value t302815[] = {Value(L5_123302), br_123306, TX(74), TX(5469)}; call(box11_123307, undefined, t302815, uint32_t(4)); }), ({ const Value t302816[] = {Value(R6_123303), listed({Value(3.0), Value(10.0)}), TX(1958), (equal(n3_123299, TX(4878)) ? TX(2926) : TX(2))}; call(box11_123307, undefined, t302816, uint32_t(4)); }), ({ const Value t302817[] = {Value(R6_123303), listed({Value(16.0), Value(34.0)}), TX(199), TX(5282)}; call(box11_123307, undefined, t302817, uint32_t(4)); }), TX(5180)});
}
// function 193125
Value w23580(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123363 = c[0]; 
return ({ const Value t302964 = self; ({ const Value t302965[] = {add(TX(19108), get(g_123363, NM(107), SITE(204884))), get(g_123363, NM(107), SITE(204885)), Value(toStr(lengthOf(get(g_123363, NM(100), SITE(204886)), SITE(204887)))), TX(2), Value(function(w23581, "", 0, {g_123363}, 2))}; invoke(t302964, NM(4474), SITE(204888), t302965, uint32_t(5)); }); });
}
// buzz 193725
Value w23673(const Call& c) { Globals& G = *now_; (void)c;     Value ms_123508 = c[0]; 
if (truthy(get(get(G.S43_6761, NM(2566), SITE(205420)), NM(3606), SITE(205421)))) {
{
Box* at19_123509 = box(Value(0.0));
if (truthy(({ const Value t303501 = global(NM(122), SITE(205422)); ({ const Value t303502[] = {ms_123508}; invoke(t303501, NM(785), SITE(205423), t303502, uint32_t(1)); }); }))) {
(void)({ const Value t303503 = ms_123508; ({ const Value t303504[] = {Value(function(w23674, "", 2, {Value(reinterpret_cast<uint64_t>(at19_123509), 0)}, 2))}; invoke(t303503, NM(21), SITE(205424), t303504, uint32_t(1)); }); });
} else {
if (less(ms_123508, Value(30.0), 3)) {
(void)({ const Value t303505 = G.rum_7149; ({ const Value t303506[] = {Value(Jmax(60.0, num(ms_123508))), Value((less(ms_123508, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_123508, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t303505, NM(1070), SITE(205425), t303506, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t303510 = get(get(G.S43_6761, NM(2566), SITE(205426)), NM(3606), SITE(205427)); !truthy(t303510) ? t303510 : ({ Value t303508; t303508 = ({ const Value t303509 = get(global(NM(2651), SITE(205428)), NM(4481), SITE(205429)); if (t303509.none()) goto L303507; get(t303509, NM(4482), SITE(205430)); }); L303507: t303508; }); }))) {
{ try {
(void)({ Value t303513; t303513 = ({ const Value t303514 = global(NM(2651), SITE(205431)); const Value t303515 = get(t303514, NM(4483), SITE(205432)); if (t303515.none()) goto L303512; ({ const Value t303516[] = {ms_123508}; call(t303515, t303514, t303516, uint32_t(1)); }); }); L303512: t303513; });
}
 catch (Thrown& t303511) { (void)t303511; 
} }
}
return undefined;
}
// function 193798
Value w23679(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303727 = G.pa_6743; ({ const Value t303728[] = {Value(0.0), TX(501)}; invoke(t303727, NM(1173), SITE(205589), t303728, uint32_t(2)); }); });
}
// function 194523
Value w23741(const Call& c) { (void)c;      
return Value(0.0);
}
// wipeKey 194553
Value w23751(const Call& c) { Globals& G = *now_; (void)c;      
Value on14_123625 = ({ const Value t304209 = ({ const Value t304206 = ({ const Value t304203 = get(G.wipers_6891, NM(4488), SITE(206056)); !truthy(t304203) ? t304203 : Value(!!truthy(({ const Value t304202[] = {get(G.S43_6761, NM(495), SITE(206057))}; call(G.paneOf_983, undefined, t304202, uint32_t(1)); }))); }); !truthy(t304206) ? t304206 : ({ const Value t304204 = get(G.body2_6735, NM(18), SITE(206058)); ({ const Value t304205[] = {TX(5116)}; invoke(t304204, NM(2082), SITE(206059), t304205, uint32_t(1)); }); }); }); !truthy(t304209) ? t304209 : ({ const Value t304207 = get(G.body2_6735, NM(18), SITE(206060)); ({ const Value t304208[] = {TX(5117)}; invoke(t304207, NM(2082), SITE(206061), t304208, uint32_t(1)); }); }); });
if (equal(get(G.WIPE_6895, NM(1158), SITE(206062)), on14_123625)) {
(void)({ Value t304211 = G.WIPE_6895; ({ const bool t304210 = !truthy(on14_123625); set(t304211, NM(1158), Value(t304210), SITE(206063)); t304210; }); });
}
if (truthy(on14_123625)) {
{
(void)({ Value t304213 = G.WIPE_6895; f61(t304213, ({ Value t304212 = G.WIPES_356; element(t304212, get(G.wipers_6891, NM(1221), SITE(206064))); }), undefined); });
if (({ Value t304216 = ({ const Value t304214 = get(G.WIPE_6895, NM(18), SITE(206065)); ({ const Value t304215[] = {TX(2612)}; invoke(t304214, NM(2082), SITE(206066), t304215, uint32_t(1)); }); }); !equal(t304216, Value(less(get(G.wipers_6891, NM(1127), SITE(206067)), Value(0.0), 1))); })) {
(void)({ const Value t304217 = get(G.WIPE_6895, NM(18), SITE(206068)); ({ const Value t304218[] = {TX(2612), Value(less(get(G.wipers_6891, NM(1127), SITE(206069)), Value(0.0), 1))}; invoke(t304217, NM(19), SITE(206070), t304218, uint32_t(2)); }); });
}
}
}
return undefined;
}
// tiltNow 195203
static Sleeper g23847(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_123704 = get(G.tilt_6983, NM(777), SITE(206535)); Value now4_123705 = (co_await Wait{({ const Value t304679 = G.tilt_6983; ({ const Value t304680[] = {Value(!!truthy(get(get(G.S43_6761, NM(2566), SITE(206536)), NM(1228), SITE(206537))))}; invoke(t304679, NM(76), SITE(206538), t304680, uint32_t(1)); }); })});
if (truthy(({ const Value t304682 = ({ const bool t304681 = !equal(now4_123705, was_123704); !t304681 ? Value(t304681) : element(G.TILTED_6981, now4_123705); }); !truthy(t304682) ? t304682 : G.sheet9_6985; }))) {
{
(void)({ const Value t304683 = G.shown2_6989; ({ const Value t304684[] = {TX(19287)}; invoke(t304683, NM(307), SITE(206539), t304684, uint32_t(1)); }); });
(void)({ const Value t304685[] = {(equal(now4_123705, TX(3058)) ? TX(19288) : TX(19289)), TX(5301), Value(4000.0)}; call(G.say4_8456, undefined, t304685, uint32_t(3)); });
}
}
if (truthy(G.sheet9_6985)) {
(void)f6858(G.sheet9_6985, Value(true));
}
co_return undefined;
}
Value w23847(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23847(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 195338
Value w23919(const Call& c) { (void)c;   const Value k_123835 = c.fn->held_()[0];  Value q2_123836 = c[0]; 
return Value(equal(element(q2_123836, 0.0), k_123835));
}
// function 196686
Value w24202(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306526 = ({ const Value t306524 = ({ const Value t306521[] = {Value(1.0)}; call(G.across3_7146, undefined, t306521, uint32_t(1)); }); truthy(t306524) ? t306524 : ({ const Value t306523 = call(G.still12_7145, undefined, nullptr, uint32_t(0)); !truthy(t306523) ? t306523 : ({ const Value t306522[] = {Value(1.0)}; call(G.turn7_7147, undefined, t306522, uint32_t(1)); }); }); }); truthy(t306526) ? t306526 : ({ const bool t306525 = equal(get(G.S43_6761, NM(603), SITE(208034)), TX(3062)); !t306525 ? Value(t306525) : call(G.togDemo_6970, undefined, nullptr, uint32_t(0)); }); });
}
// function 196966
Value w24220(const Call& c) { Globals& G = *now_; (void)c;     Value v_124157 = c[0]; Value ix_124158 = c[1]; Value nr_124159 = c[2]; 
if ((Jmod(num(nr_124159), 2.0) == 0.0)) {
(void)({ const Value t306697 = G.traces2_6750; ({ const Value t306698[] = {v_124157, ix_124158, Value(equal(get(G.S43_6761, NM(1221), SITE(208130)), TX(2385)))}; invoke(t306697, NM(2), SITE(208131), t306698, uint32_t(3)); }); });
}
Value t_124160 = element(v_124157, get(ix_124158, NM(174), SITE(208132))); Value k_124161 = element(v_124157, get(ix_124158, NM(1991), SITE(208133))); double goal_124162 = (less(get(G.U_21, NM(152), SITE(208134)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_124160, get(G.trip3_7163, NM(174), SITE(208135)), 0)) {
(void)({ const double t306699 = 0.0; set(G.trip3_7163, NM(1237), Value(t306699), SITE(208136)); t306699; });
}
if (less(k_124161, Value(1.0), 0)) {
{
(void)({ const double t306700 = 0.0; set(G.trip3_7163, NM(1237), Value(t306700), SITE(208137)); t306700; });
(void)({ const double t306701 = 0.0; set(G.trip3_7163, NM(13), Value(t306701), SITE(208138)); t306701; });
}
} else {
{
if (!truthy(get(G.trip3_7163, NM(1237), SITE(208139)))) {
{
(void)({ const Value t306702 = t_124160; set(G.trip3_7163, NM(1237), t306702, SITE(208140)); t306702; });
(void)({ const Value t306703 = null; set(G.trip3_7163, NM(219), t306703, SITE(208141)); t306703; });
}
}
if ((looseEqual(get(G.trip3_7163, NM(219), SITE(208142)), null) && less(k_124161, Value(goal_124162), 3))) {
(void)({ Value t306709 = G.trip3_7163; ({ const double t306708 = ({ Value t306707 = (less(get(G.trip3_7163, NM(152), SITE(208147)), Value(goal_124162), 0) ? ({ Value t306706 = get(G.trip3_7163, NM(174), SITE(208143)); add(t306706, Value(({ double t306705 = ({ double t306704 = (num(t_124160) - num(get(G.trip3_7163, NM(174), SITE(208144)))); (t306704 * (goal_124162 - num(get(G.trip3_7163, NM(152), SITE(208145))))); }); (t306705 / Jmax(0.001, (num(k_124161) - num(get(G.trip3_7163, NM(152), SITE(208146)))))); }))); }) : t_124160); (num(t306707) - num(get(G.trip3_7163, NM(1237), SITE(208148)))); }); set(t306709, NM(219), Value(t306708), SITE(208149)); t306708; }); });
}
(void)({ Value t306711 = G.trip3_7163; ({ const double t306710 = Jmax(num(get(G.trip3_7163, NM(13), SITE(208150))), num(k_124161)); set(t306711, NM(13), Value(t306710), SITE(208151)); t306710; }); });
}
}
(void)({ const Value t306712 = t_124160; set(G.trip3_7163, NM(174), t306712, SITE(208152)); t306712; });
(void)({ const Value t306713 = k_124161; set(G.trip3_7163, NM(152), t306713, SITE(208153)); t306713; });
return undefined;
}
// function 197624
Value w24238(const Call& c) { (void)c;     Value q2_124199 = c[0]; 
return (truthy(({ Value t306828; t306828 = ({ const Value t306829 = get(q2_124199, NM(1595), SITE(208315)); if (t306829.none()) goto L306827; get(t306829, NM(2630), SITE(208316)); }); L306827: t306828; })) ? get(get(get(q2_124199, NM(1595), SITE(208309)), NM(746), SITE(208310)), NM(3), SITE(208311)) : get(get(get(q2_124199, NM(103), SITE(208312)), NM(746), SITE(208313)), NM(3), SITE(208314)));
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f128, "traffic.js:380 rack"},
{(const void*)f220, "dusk.js:43 shade2"},
{(const void*)w291, "carart.js:1461 function"},
{(const void*)w297, "carart.js:1462 function"},
{(const void*)f384, "townfolk.js:15 folkIn"},
{(const void*)f430, "shadows.js:14 dab"},
{(const void*)w470, "mould.js:39 fill"},
{(const void*)f525, "waterface.js:27 hold"},
{(const void*)f593, "alpsview.js:27 done2"},
{(const void*)f594, "alpsview.js:112 ride"},
{(const void*)f620, "window.js:21 man4"},
{(const void*)w621, "window.js:22 function"},
{(const void*)w695, "road.js:129 function"},
{(const void*)f709, "road.js:143 open_"},
{(const void*)f826, "road.js:231 heavens"},
{(const void*)f906, "massif.js:21 massif"},
{(const void*)w1232, "roadstop.js:29 function"},
{(const void*)w1254, "roadstop.js:54 function"},
{(const void*)w1308, "restplace.js:66 function"},
{(const void*)g1336, "stationlocal.js:58 function"}, {(const void*)w1336, "stationlocal.js:58 function"},
{(const void*)w1420, "stationlocal.js:110 function"},
{(const void*)g1426, "stationlocal.js:114 function"}, {(const void*)w1426, "stationlocal.js:114 function"},
{(const void*)w1450, "stationlocal.js:126 function"},
{(const void*)g1526, "stationwild.js:12 function"}, {(const void*)w1526, "stationwild.js:12 function"},
{(const void*)w1597, "stationwild.js:42 function"},
{(const void*)g1733, "stationrest.js:70 function"}, {(const void*)w1733, "stationrest.js:70 function"},
{(const void*)g1741, "stationrest.js:73 function"}, {(const void*)w1741, "stationrest.js:73 function"},
{(const void*)g1757, "stationmoonrest.js:16 function"}, {(const void*)w1757, "stationmoonrest.js:16 function"},
{(const void*)g1798, "stationmoonrest.js:46 function"}, {(const void*)w1798, "stationmoonrest.js:46 function"},
{(const void*)f1929, "africabeasts.js:95 head6"},
{(const void*)f1990, "clouds.js:232 stand9"},
{(const void*)w2049, "shopwrecks.js:42 function"},
{(const void*)f2101, "groundwork.js:18 bare6"},
{(const void*)f2527, "roadview.js:819 touch3"},
{(const void*)f2583, "roadview.js:205 mead"},
{(const void*)w2657, "roadview.js:362 function"},
{(const void*)w2686, "roadview.js:845 function"},
{(const void*)f2763, "nevadaview.js:81 haze2"},
{(const void*)f2767, "nevadaview.js:82 outline5"},
{(const void*)w2770, "nevadaview.js:90 function"},
{(const void*)f2850, "nevadaland.js:70 r4"},
{(const void*)f2859, "nevadaland.js:106 hotel"},
{(const void*)f2868, "nevadaland.js:127 skyline2"},
{(const void*)w2887, "nevadaland.js:158 function"},
{(const void*)w3005, "africaview.js:91 X"},
{(const void*)w3059, "africamarket.js:63 function"},
{(const void*)w3090, "asiaview.js:121 function"},
{(const void*)f3177, "asiaplaces.js:75 over13"}, {(const void*)w3177, "asiaplaces.js:75 over13"},
{(const void*)f3230, "africaplaces.js:76 r4"}, {(const void*)w3230, "africaplaces.js:76 r4"},
{(const void*)w3340, "floridaplaces.js:96 function"},
{(const void*)w3459, "mooncity.js:95 function"},
{(const void*)f3530, "mooncity.js:164 basalt"},
{(const void*)w3728, "dreamview.js:131 function"},
{(const void*)f3740, "dreamview.js:174 sign4"},
{(const void*)w3840, "japantokyo.js:135 function"},
{(const void*)f3914, "japantokyo.js:237 either3"},
{(const void*)f4073, "bridges.js:11 build3"},
{(const void*)f4093, "bridges.js:48 ground8"},
{(const void*)w4135, "earth.js:74 function"},
{(const void*)w4149, "earth.js:82 function"},
{(const void*)w4155, "earth.js:83 function"},
{(const void*)f4228, "gorge.js:73 r4"},
{(const void*)f4306, "craters.js:8 r4"},
{(const void*)f4366, "portal.js:21 arch2"},
{(const void*)f4587, "form3.js:68 clear2"},
{(const void*)f4649, "form3.js:159 P32"},
{(const void*)w4709, "form3.js:199 function"},
{(const void*)f4861, "meet.js:82 dim15"},
{(const void*)w5047, "solid.js:8 wing"},
{(const void*)w5060, "solid.js:13 function"},
{(const void*)w5118, "solid.js:65 function"},
{(const void*)f5200, "solid.js:114 at20"},
{(const void*)f5290, "moonview.js:37 moonPools"},
{(const void*)w5452, "radio.js:22 function"},
{(const void*)f5472, "board.js:27 long4"},
{(const void*)w5517, "board.js:142 function"},
{(const void*)f5617, "builder.js:41 mine7"}, {(const void*)w5617, "builder.js:41 mine7"},
{(const void*)f5697, "story.js:587 away3"}, {(const void*)w5697, "story.js:587 away3"},
{(const void*)w5854, "career.js:536 function"},
{(const void*)f5858, "career.js:662 skyFor"},
{(const void*)w5877, "career.js:722 function"},
{(const void*)f6024, "shoprudy.js:10 put7"},
{(const void*)w6061, "shoprudy.js:39 function"},
{(const void*)w6102, "shopmarta.js:27 function"},
{(const void*)w6260, "shopdrive.js:51 function"},
{(const void*)f6322, "shophome.js:106 idle3"}, {(const void*)w6322, "shophome.js:106 idle3"},
{(const void*)w6339, "shopshed.js:17 function"},
{(const void*)w6470, "shopshed.js:263 function"},
{(const void*)f6488, "shopshed.js:276 roll5"},
{(const void*)w6503, "shopshed.js:287 function"},
{(const void*)w6506, "shopshed.js:294 at"},
{(const void*)w6554, "shopacts.js:31 function"},
{(const void*)w6594, "shopacts.js:82 at"},
{(const void*)w6734, "shopbig.js:41 at"},
{(const void*)w6772, "storynear.js:73 function"},
{(const void*)w6835, "main.js:195 function"},
{(const void*)f6862, "main.js:529 buttons"},
{(const void*)f6883, "main.js:582 heatStep"},
{(const void*)w6934, "clocks.js:1 chief"},
{(const void*)w6947, "units.js:21 dec"},
{(const void*)f7101, "draw.js:295 pos"},
{(const void*)w7126, "draw.js:352 set"},
{(const void*)w7171, "dials2.js:42 back"},
{(const void*)w7366, "dials.js:58 function"},
{(const void*)w7402, "dials.js:122 lamp"},
{(const void*)w7442, "dials.js:168 back"},
{(const void*)w7537, "dials.js:386 back"},
{(const void*)w7623, "dials.js:525 each"},
{(const void*)w7667, "clocks.js:18 v"},
{(const void*)w7991, "loads.js:23 leaves"},
{(const void*)w8019, "threewheel.js:7 bx2"},
{(const void*)w8044, "threewheel.js:38 function"},
{(const void*)w8215, "traffic.js:293 face"},
{(const void*)w8239, "traffic.js:351 deck"},
{(const void*)w8266, "traffic.js:406 lamps"},
{(const void*)w8316, "traffic.js:484 function"},
{(const void*)w8355, "traffic.js:551 rear"},
{(const void*)w8496, "eight.js:450 rear"},
{(const void*)f8560, "bones.js:22 p"},
{(const void*)w8612, "carvents.js:37 function"},
{(const void*)w8615, "carvents.js:42 without"},
{(const void*)w8683, "carart.js:1502 function"},
{(const void*)w8957, "icons.js:369 draw"},
{(const void*)w9111, "groupc.js:83 rear"},
{(const void*)w9134, "hoods.js:20 function"},
{(const void*)w9272, "street.js:4 speaker2"},
{(const void*)w9304, "eight.js:94 after"},
{(const void*)w9407, "townfolk.js:30 function"},
{(const void*)w9465, "townside.js:49 function"},
{(const void*)w9567, "water.js:66 shores"},
{(const void*)w9839, "alpsview.js:33 function"},
{(const void*)w9934, "alpsview.js:160 krampus"},
{(const void*)w9939, "alpsview.js:165 photo"},
{(const void*)w9989, "germanysights.js:92 elevated"},
{(const void*)w10158, "germanylittles.js:18 kiosk"},
{(const void*)w10214, "germanylittles.js:116 boars"},
{(const void*)w10228, "europe.js:24 function"},
{(const void*)w10326, "roadcars.js:68 caravan"},
{(const void*)w10335, "roadcars.js:86 bags"},
{(const void*)w10341, "roadcars.js:139 function"},
{(const void*)w10458, "roadclose.js:60 solve"},
{(const void*)w10570, "roadhand.js:107 gone"},
{(const void*)w10578, "roadhand.js:117 between"},
{(const void*)w10641, "traffic.js:14 slimmer"},
{(const void*)w10659, "traffic.js:38 home"},
{(const void*)w10730, "townlight.js:17 key_"},
{(const void*)w10809, "roadage.js:120 function"},
{(const void*)w10982, "figure.js:135 steady"},
{(const void*)w10988, "fauna.js:10 rgb6"},
{(const void*)w11018, "wildkin.js:25 grow"},
{(const void*)w11090, "roadside.js:90 function"},
{(const void*)w11245, "roadstop.js:116 function"},
{(const void*)w11330, "stationlocal.js:38 function"},
{(const void*)g11339, "stationwild.js:7 function"}, {(const void*)w11339, "stationwild.js:7 function"},
{(const void*)g11438, "stationplays.js:120 function"}, {(const void*)w11438, "stationplays.js:120 function"},
{(const void*)w11448, "stationplays.js:127 function"},
{(const void*)w11603, "stationlife.js:205 inside"},
{(const void*)w11751, "roadherd.js:47 function"},
{(const void*)w11776, "shopthings.js:1 ENGINES"},
{(const void*)w11778, "shopthings.js:1 INK"},
{(const void*)w11853, "cloudpaint.js:82 function"},
{(const void*)w11952, "weather.js:64 function"},
{(const void*)w12021, "wild.js:45 fly"},
{(const void*)w12068, "wild.js:128 beat"},
{(const void*)w12153, "weatherview.js:195 litter"},
{(const void*)w12292, "shopwrecks.js:83 key"},
{(const void*)w12438, "stills.js:20 clear"},
{(const void*)w12470, "roadview.js:117 tan"},
{(const void*)w12524, "alpssights.js:8 wake3"},
{(const void*)w12528, "alpssights.js:13 function"},
{(const void*)w12561, "alpssights.js:65 function"},
{(const void*)f12575, "alpssights.js:91 at19"},
{(const void*)w12648, "alpsland.js:12 lake2"},
{(const void*)w12727, "alpslittles.js:6 table4"},
{(const void*)w12793, "alps.js:65 cypress"},
{(const void*)w12825, "nevadaview.js:21 neonText"},
{(const void*)w12829, "nevadaview.js:25 many"},
{(const void*)w12873, "nevadaview.js:172 function"},
{(const void*)w12939, "nevadaview.js:282 dogs"},
{(const void*)w13004, "nevadaland.js:27 aspen"},
{(const void*)w13041, "nevadaland.js:147 cells2"},
{(const void*)w13093, "nevadathird.js:4 warm9"},
{(const void*)w13094, "nevadathird.js:5 regions6"},
{(const void*)w13200, "nevadasights.js:110 oldlodge"},
{(const void*)w13241, "nevadasights.js:155 function"},
{(const void*)w13262, "nevadalittles.js:12 one7"},
{(const void*)w13417, "nevadacity.js:12 word2"},
{(const void*)w13482, "nevada.js:37 species"},
{(const void*)w13541, "africaplants.js:35 function"},
{(const void*)w13586, "africalittles.js:33 each"},
{(const void*)w13607, "africalittles.js:44 kudus"},
{(const void*)w13719, "africaview.js:46 function"},
{(const void*)f13841, "africamarket.js:33 pot2"},
{(const void*)w13953, "asiaview.js:211 shopAt"},
{(const void*)w14040, "asiaview.js:381 glow"},
{(const void*)w14099, "asiaplaces.js:153 pearlfarm"},
{(const void*)w14217, "africaplaces.js:122 tasting"},
{(const void*)w14393, "asiabazaar.js:17 greens"},
{(const void*)w14437, "asiabazaar.js:61 tree2"},
{(const void*)w14530, "floridaview.js:30 sabal"},
{(const void*)w14551, "floridaview.js:136 pier"},
{(const void*)w14665, "floridaview.js:271 vulturemeal"},
{(const void*)w14703, "floridaplaces.js:7 dark3"},
{(const void*)w14708, "floridaplaces.js:11 function"},
{(const void*)w14746, "floridaplaces.js:158 function"},
{(const void*)w14756, "floridaplaces.js:165 function"},
{(const void*)w14893, "floridacity.js:23 function"},
{(const void*)w14900, "floridacity.js:25 field"},
{(const void*)f14909, "floridacity.js:48 r4"},
{(const void*)w14923, "florida.js:11 beach3"},
{(const void*)w15005, "moonplace.js:16 glass"},
{(const void*)w15008, "moonplace.js:25 chapter"},
{(const void*)w15041, "moonstamp.js:34 dpr"},
{(const void*)w15073, "moonstamp.js:80 basalt"},
{(const void*)w15178, "mooncity.js:10 tramsAt"},
{(const void*)w15199, "mooncity.js:43 haze"},
{(const void*)w15317, "moonsights.js:20 sunmast"},
{(const void*)w15371, "dreamview.js:8 small8"},
{(const void*)w15379, "dreamview.js:23 function"},
{(const void*)w15388, "dreamview.js:99 blinker"},
{(const void*)w15391, "dreamview.js:105 r"},
{(const void*)w15394, "dreamview.js:109 solar"},
{(const void*)w15421, "dreamview.js:145 bigflag"},
{(const void*)w15455, "dream.js:66 function"},
{(const void*)w15506, "japankit.js:82 chochin"},
{(const void*)w15839, "japanlittles.js:139 lavender"},
{(const void*)w15898, "japan.js:18 open6"},
{(const void*)w15906, "japan.js:30 softly2"},
{(const void*)w15937, "track.js:16 grow"},
{(const void*)w15950, "track.js:46 lay_"},
{(const void*)w15960, "track.js:67 square"},
{(const void*)w16038, "earth.js:8 mixc7"},
{(const void*)w16051, "earth.js:50 R_"},
{(const void*)f16082, "roofs.js:7 e"},
{(const void*)w16100, "roofs.js:47 function"},
{(const void*)w16165, "rails.js:22 ground"},
{(const void*)w16210, "borewall.js:4 mixc9"},
{(const void*)w16221, "sites.js:21 pick"},
{(const void*)w16236, "sites.js:40 wheels"},
{(const void*)w16267, "sites.js:78 P15"},
{(const void*)w16513, "moon.js:74 function"},
{(const void*)f16532, "moon.js:89 stopNear"}, {(const void*)w16532, "moon.js:89 stopNear"},
{(const void*)w16557, "moon.js:112 function"},
{(const void*)w16559, "moon.js:113 function"},
{(const void*)w16605, "moon.js:150 function"},
{(const void*)w16643, "moon.js:158 function"},
{(const void*)w16692, "moon.js:192 step"},
{(const void*)w16759, "form3.js:96 put"},
{(const void*)w16862, "lines.js:18 place5"},
{(const void*)w17042, "scene.js:226 function"},
{(const void*)w17166, "scene.js:360 function"},
{(const void*)w17242, "scene.js:464 footAt"},
{(const void*)w17287, "pen.js:24 _"},
{(const void*)w17513, "moonview.js:66 sheet"},
{(const void*)w17555, "gl.js:73 THROW"},
{(const void*)w17556, "gl.js:296 M42"},
{(const void*)w17578, "marks.js:11 beside5"},
{(const void*)w17583, "others.js:19 keyOf"},
{(const void*)w17610, "others.js:69 function"},
{(const void*)w17684, "view.js:53 function"},
{(const void*)w17770, "cab.js:6 sheet6"},
{(const void*)w17819, "cab.js:79 function"},
{(const void*)w17951, "scene.js:278 wipe"},
{(const void*)w17973, "scene.js:358 leaves"},
{(const void*)w18019, "scene.js:572 piece"},
{(const void*)w18065, "crash.js:14 clear"},
{(const void*)w18068, "crash.js:25 stand"},
{(const void*)w18073, "crash.js:42 outside"},
{(const void*)w18165, "strip.js:35 mood"},
{(const void*)w18333, "link.js:18 say"},
{(const void*)w18341, "link.js:39 car"},
{(const void*)w18365, "wheel.js:32 step"},
{(const void*)w18383, "pace.js:31 drive"},
{(const void*)w18408, "rivals.js:122 backs"},
{(const void*)w18412, "rivals.js:137 ponder"},
{(const void*)w18557, "crowd.js:244 function"},
{(const void*)w18594, "crowd.js:310 function"},
{(const void*)w18604, "surroundlife.js:12 function"},
{(const void*)w18659, "surroundlife.js:69 function"},
{(const void*)w18676, "surroundlife.js:87 function"},
{(const void*)w18687, "surroundlife.js:98 function"},
{(const void*)w18823, "surroundlife.js:212 function"},
{(const void*)w18879, "surround.js:90 function"},
{(const void*)w18969, "surround.js:166 function"},
{(const void*)w19079, "station.js:86 where"},
{(const void*)w19118, "station.js:153 function"},
{(const void*)w19120, "station.js:155 function"},
{(const void*)w19188, "announcer.js:21 constructor"},
{(const void*)w19248, "announcer.js:82 function"},
{(const void*)w19262, "announcer.js:95 function"},
{(const void*)w19369, "stage.js:165 draw"},
{(const void*)w19408, "venue.js:66 grade"},
{(const void*)w19523, "board.js:65 bar2"},
{(const void*)w19543, "roaddock.js:19 wish"},
{(const void*)w19544, "roaddock.js:21 constructor"},
{(const void*)w19546, "roaddock.js:25 pumps"},
{(const void*)w19705, "tour.js:77 outside"},
{(const void*)f19739, "tour.js:166 m3"},
{(const void*)w19773, "tour.js:256 function"},
{(const void*)w19775, "tour.js:256 function"},
{(const void*)w19862, "hello.js:40 turn"},
{(const void*)w19873, "hello.js:50 steer"},
{(const void*)f19884, "hello.js:73 X"},
{(const void*)w19895, "pad.js:16 withMenu"},
{(const void*)w19967, "others.js:39 round"},
{(const void*)w20112, "story.js:164 none"},
{(const void*)w20130, "story.js:209 then"},
{(const void*)w20165, "story.js:264 tease"},
{(const void*)w20176, "story.js:278 then"},
{(const void*)w20219, "story.js:350 none"},
{(const void*)w20256, "story.js:418 set"},
{(const void*)w20277, "story.js:442 log"},
{(const void*)w20416, "career.js:245 function"},
{(const void*)w20719, "career.js:692 foeOf"},
{(const void*)w20729, "career.js:729 otherBuilder"},
{(const void*)w20768, "career.js:956 go"},
{(const void*)w20792, "career.js:974 function"},
{(const void*)w20807, "career.js:1007 function"},
{(const void*)w20817, "career.js:1011 function"},
{(const void*)w20858, "career.js:1028 function"},
{(const void*)w20934, "career.js:1075 short"},
{(const void*)w21018, "shoprudy.js:58 dying"},
{(const void*)w21037, "shoprudy.js:67 function"},
{(const void*)w21099, "shopmarta.js:38 function"},
{(const void*)w21137, "shopollie.js:1 DECK"},
{(const void*)w21147, "shopollie.js:1 answer"},
{(const void*)w21241, "shopollie.js:107 function"},
{(const void*)w21369, "shopdrive.js:1 lift"},
{(const void*)w21486, "shophome.js:97 function"},
{(const void*)w21592, "shopshed.js:58 function"},
{(const void*)w21614, "shopshed.js:87 wreck2"},
{(const void*)w21679, "shopshed.js:213 function"},
{(const void*)f21690, "shoppaint.js:22 z"},
{(const void*)w21722, "shoplife.js:4 S40"},
{(const void*)w21804, "shoplife.js:41 function"},
{(const void*)w21926, "shop.js:9 HOST"},
{(const void*)w22079, "shopview.js:53 frame"},
{(const void*)w22122, "shopdeal.js:81 leads"},
{(const void*)w22135, "shopdeal.js:109 dataOf"},
{(const void*)w22183, "shopfilm.js:41 function"},
{(const void*)w22324, "firstevening.js:56 label"},
{(const void*)w22363, "firstevening.js:148 function"},
{(const void*)w22389, "firstevening.js:176 function"},
{(const void*)w22568, "weekcard.js:84 function"},
{(const void*)w22571, "weekcard.js:84 function"},
{(const void*)w22584, "weekcard.js:95 function"},
{(const void*)f22604, "weekcard.js:111 him2"},
{(const void*)w22611, "weekcard.js:114 live"},
{(const void*)w22618, "weekcard.js:119 function"},
{(const void*)w22674, "weekcard.js:153 over"},
{(const void*)w22842, "storyart.js:91 live"},
{(const void*)w22865, "storyart.js:100 function"},
{(const void*)w22881, "storyart.js:107 back"},
{(const void*)w22991, "storyart.js:169 MUG"},
{(const void*)w22992, "storyart.js:169 function"},
{(const void*)w23000, "storyart.js:174 function"},
{(const void*)w23111, "storyart.js:214 function"},
{(const void*)w23119, "storyart.js:217 function"},
{(const void*)w23129, "storyart.js:220 function"},
{(const void*)w23233, "roadpages.js:27 function"},
{(const void*)w23246, "roadpages.js:36 function"},
{(const void*)w23274, "roadcards.js:34 live"},
{(const void*)w23399, "careerview.js:65 low8"},
{(const void*)w23429, "careerview.js:95 function"},
{(const void*)w23443, "careerview.js:121 out"},
{(const void*)w23458, "careerview.js:142 function"},
{(const void*)w23503, "careerview.js:182 info"},
{(const void*)w23538, "careerview.js:214 function"},
{(const void*)w23542, "careerview.js:216 function"},
{(const void*)w23554, "careerview.js:240 thumbs"},
{(const void*)w23580, "careerview.js:264 function"},
{(const void*)w23673, "main.js:127 buzz"},
{(const void*)w23679, "main.js:141 function"},
{(const void*)w23741, "main.js:280 function"},
{(const void*)w23751, "main.js:285 wipeKey"},
{(const void*)g23847, "main.js:373 tiltNow"}, {(const void*)w23847, "main.js:373 tiltNow"},
{(const void*)w23919, "main.js:428 function"},
{(const void*)w24202, "main.js:640 function"},
{(const void*)w24220, "main.js:677 function"},
{(const void*)w24238, "main.js:814 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
