#include "game.hpp"
// plate6 19419
Value f176(Value q2_9885, double W9_9843, double H7_9844, double s2_9839, double x02_9841, Value high4_9842) { 
Value c2_9886 = ({ const Value t2547 = global(NM(5), SITE(1143)); ({ const Value t2548[] = {TX(19)}; invoke(t2547, NM(41), SITE(1144), t2548, uint32_t(1)); }); });
(void)({ const double t2549 = W9_9843; set(c2_9886, NM(29), Value(t2549), SITE(1145)); t2549; });
(void)({ const double t2550 = H7_9844; set(c2_9886, NM(42), Value(t2550), SITE(1146)); t2550; });
Value x_9887 = ({ const Value t2551 = c2_9886; ({ const Value t2552[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2551, NM(43), SITE(1147), t2552, uint32_t(2)); }); });
if (!truthy(q2_9885)) {
return ({ const Value t2553[] = {Value(((W9_9843 * H7_9844) * 4.0))}; construct(global(NM(241), SITE(1148)), t2553, uint32_t(1)); });
}
(void)({ const Value t2554 = x_9887; ({ const Value t2555[] = {Value(s2_9839), Value(0.0), Value(0.0), Value((-s2_9839)), Value(((-x02_9841) * s2_9839)), Value((num(high4_9842) * s2_9839))}; invoke(t2554, NM(118), SITE(1149), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = TX(200); set(x_9887, NM(27), t2556, SITE(1150)); t2556; });
(void)({ const Value t2557 = x_9887; ({ const Value t2558[] = {q2_9885}; invoke(t2557, NM(204), SITE(1151), t2558, uint32_t(1)); }); });
return get(({ const Value t2559 = x_9887; ({ const Value t2560[] = {Value(0.0), Value(0.0), Value(W9_9843), Value(H7_9844)}; invoke(t2559, NM(242), SITE(1152), t2560, uint32_t(4)); }); }), NM(235), SITE(1153));
}
// function 19933
Value w216(const Call& c) { (void)c;     Value h4_10217 = c[0]; Value v_10218 = c[1]; 
return Value((less(v_10218, Value(12.0), 1) || (std::fabs(num(h4_10217)) > 95.0)));
}
// meet2 23555
double f256(Value P15_10521, Value Q6_10522, Value U2_10523, Value V5_10524) { 
double ux_10525 = ({ Value t3526 = element(Q6_10522, 0.0); (num(t3526) - num(element(P15_10521, 0.0))); }); double uy_10526 = ({ Value t3527 = element(Q6_10522, 1.0); (num(t3527) - num(element(P15_10521, 1.0))); }); double vx_10527 = ({ Value t3528 = element(V5_10524, 0.0); (num(t3528) - num(element(U2_10523, 0.0))); }); double vy_10528 = ({ Value t3529 = element(V5_10524, 1.0); (num(t3529) - num(element(U2_10523, 1.0))); });
return (({ double t3532 = (({ Value t3530 = element(U2_10523, 0.0); (num(t3530) - num(element(P15_10521, 0.0))); }) * vy_10528); (t3532 - (({ Value t3531 = element(U2_10523, 1.0); (num(t3531) - num(element(P15_10521, 1.0))); }) * vx_10527)); }) / ((ux_10525 * vy_10528) - (uy_10526 * vx_10527)));
}
// edges 37627
Value f377(Value w_11302, Value t_11303) { Globals& G = *now_; 
if (truthy(get(t_11303, NM(454), SITE(3497)))) {
return get(t_11303, NM(454), SITE(3498));
}
Value id_11304 = get(get(w_11302, NM(104), SITE(3499)), NM(80), SITE(3500)); Value c2_11305 = ({ const Value t5816 = w_11302; ({ const Value t5817[] = {Value((num(({ Value t5818 = get(t_11303, NM(103), SITE(3501)); add(t5818, get(t_11303, NM(101), SITE(3502))); })) / 2.0))}; invoke(t5816, NM(455), SITE(3503), t5817, uint32_t(1)); }); });
Value e_11306 = ({ const Value t5819 = element(G.EDGE_990, id_11304); truthy(t5819) ? t5819 : get(G.EDGE_990, NM(456), SITE(3504)); });
if ((equal(id_11304, TX(48)) && equal(get(c2_11305, NM(199), SITE(3505)), TX(486)))) {
(void)(e_11306 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_11304, TX(487)) && !truthy(get(get(c2_11305, NM(329), SITE(3506)), NM(256), SITE(3507))))) {
(void)(e_11306 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_11304, TX(47)) && equal(get(c2_11305, NM(199), SITE(3508)), TX(488)))) {
(void)(e_11306 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t5822 = listed({({ Value t5820 = get(t_11303, NM(103), SITE(3509)); add(t5820, element(e_11306, 0.0)); }), Value(({ Value t5821 = get(t_11303, NM(101), SITE(3510)); (num(t5821) - num(element(e_11306, 1.0))); }))}); set(t_11303, NM(454), t5822, SITE(3511)); t5822; });
}
// watch2 37808
Value f392(Value f3_11371, Value X_11372, Value Y_11373, Value only2_11374) { Globals& G = *now_; 
Box* NEW_11387 = box();
if (!truthy(G.P_1002)) {
{
(void)call(f3_11371, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_11375 = Value(array()); Value own9_11376 = Value(object());
Box* M7_11377 = box(null); Box* subs_11378 = box(Value(array())); Box* cur_11379 = box(null); Box* told6_11380 = box(Value(false)); Box* n3_11381 = box(Value(0.0));

Value before2_11384 = G.plant_1011;
(void)(G.plant_1011 = Value(function(w395, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_11377), 0), only2_11374, out10_11375, X_11372, Y_11373}, 2)));
Value strung__11385 = G.wire2_1012;
(void)(G.wire2_1012 = Value(function(w396, "wire2", 2, {Value(reinterpret_cast<uint64_t>(M7_11377), 0), only2_11374, Y_11373, X_11372, out10_11375}, 2)));

NEW_11387->v = made(SHAPE(55), {Value(function(w399, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_11378), 0), Value(reinterpret_cast<uint64_t>(cur_11379), 0), Value(reinterpret_cast<uint64_t>(told6_11380), 0), own9_11376}, 0)), Value(function(w400, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_11379), 0), own9_11376, Value(reinterpret_cast<uint64_t>(subs_11378), 0), Value(reinterpret_cast<uint64_t>(M7_11377), 0)}, 0)), Value(function(w401, "lineTo", 2, {own9_11376, Value(reinterpret_cast<uint64_t>(cur_11379), 0), Value(reinterpret_cast<uint64_t>(subs_11378), 0), Value(reinterpret_cast<uint64_t>(M7_11377), 0)}, 0)), Value(function(w402, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_11379), 0), own9_11376}, 0)), Value(function(w403, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_11379), 0), own9_11376, Value(reinterpret_cast<uint64_t>(M7_11377), 0), Value(reinterpret_cast<uint64_t>(subs_11378), 0)}, 0)), Value(function(w405, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_11379), 0), own9_11376, Value(reinterpret_cast<uint64_t>(M7_11377), 0), Value(reinterpret_cast<uint64_t>(subs_11378), 0)}, 0)), Value(function(w407, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_11387), 0), own9_11376}, 0)), Value(function(w408, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_11387), 0), own9_11376}, 0)), Value(function(w409, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_11379), 0), own9_11376, Value(reinterpret_cast<uint64_t>(subs_11378), 0), Value(reinterpret_cast<uint64_t>(M7_11377), 0)}, 0)), Value(function(w410, "fill", 2, {own9_11376, Value(reinterpret_cast<uint64_t>(told6_11380), 0), Value(reinterpret_cast<uint64_t>(subs_11378), 0), X_11372, Y_11373, out10_11375, Value(reinterpret_cast<uint64_t>(n3_11381), 0)}, 0)), Value(function(w411, "fillText", 3, {out10_11375, X_11372, Y_11373, own9_11376, Value(reinterpret_cast<uint64_t>(M7_11377), 0)}, 0)), Value(function(w412, "fillRect", 4, {own9_11376, Value(reinterpret_cast<uint64_t>(M7_11377), 0), X_11372, Y_11373, out10_11375, Value(reinterpret_cast<uint64_t>(n3_11381), 0)}, 0))});
(void)({ Value t5888 = get(NEW_11387->v, NM(324), SITE(3566)); ({ const Value t5887 = Value(function(w413, "", 8, {Value(reinterpret_cast<uint64_t>(cur_11379), 0), Value(reinterpret_cast<uint64_t>(subs_11378), 0), Value(reinterpret_cast<uint64_t>(M7_11377), 0)}, 0)); set(t5888, NM(220), t5887, SITE(3567)); t5887; }); });
for (Walk t5889(G.MOVES_1003); t5889.next();) { Value k_11504 = t5889.now();
(void)({ const Value t5890 = Value(function(w414, "", 0, {Value(reinterpret_cast<uint64_t>(M7_11377), 0), own9_11376, k_11504}, 0)); put(NEW_11387->v, k_11504, t5890); t5890; });
}
for (Keys t5891(NEW_11387->v); t5891.next();) { Value k_11505 = t5891.now();
{
Value was_11506 = ({ const Value t5892 = element(G.P_1002, k_11505); put(own9_11376, k_11505, t5892); t5892; }); Value own__11507 = element(NEW_11387->v, k_11505);
(void)({ Value t5894 = G.P_1002; ({ const Value t5893 = Value(function(w415, "", 0, {only2_11374, was_11506, own__11507}, 0)); put(t5894, k_11505, t5893); t5893; }); });
}
}
Value stop2_11388 = ({ Value t5896; t5896 = ({ const Value t5897 = G.G2_1005; if (t5897.none()) goto L5895; get(t5897, NM(45), SITE(3568)); }); L5895: t5896; });
if (truthy(G.G2_1005)) {
(void)({ Value t5899 = G.G2_1005; ({ const Value t5898 = Value(function(w416, "", 2, {stop2_11388}, 0)); set(t5899, NM(45), t5898, SITE(3569)); t5898; }); });
}
{ Finally fin_5900([&] {
(void)(G.plant_1011 = before2_11384);
(void)(G.wire2_1012 = strung__11385);
if (truthy(G.G2_1005)) {
(void)({ const Value t5901 = stop2_11388; set(G.G2_1005, NM(45), t5901, SITE(3570)); t5901; });
}
for (Keys t5902(NEW_11387->v); t5902.next();) { Value k_11510 = t5902.now();
(void)({ Value t5904 = G.P_1002; ({ const Value t5903 = element(own9_11376, k_11510); put(t5904, k_11510, t5903); t5903; }); });
}
});
{
(void)call(f3_11371, undefined, nullptr, uint32_t(0));
}
}
return out10_11375;
}
// plant 37827
Value w395(const Call& c) { (void)c;   Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11374 = c.fn->held_()[1]; const Value out10_11375 = c.fn->held_()[2]; const Value X_11372 = c.fn->held_()[3]; const Value Y_11373 = c.fn->held_()[4];  Value c2_11396 = c[0]; Value a2_11397 = c[1]; Value b_11398 = c[2]; Value d_11399 = c[3]; Value e_11400 = c[4]; 
(void)(M7_11377->v = null);
Value p_11401 = f393(c2_11396, a2_11397, b_11398, M7_11377); Value q2_11402 = f393(c2_11396, d_11399, e_11400, M7_11377);
if ((!truthy(only2_11374) || equal(c2_11396, only2_11374))) {
(void)({ const Value t5920 = ({ const Value t5919 = out10_11375; Value t5918 = get(t5919, NM(475), SITE(3583)); if (!truthy(t5918)) { t5918 = Value(array()); set(t5919, NM(475), t5918, SITE(3584)); } t5918; }); ({ const Value t5921[] = {listed({({ const Value t5922[] = {element(p_11401, 0.0)}; call(X_11372, undefined, t5922, uint32_t(1)); }), ({ const Value t5923[] = {element(q2_11402, 0.0)}; call(X_11372, undefined, t5923, uint32_t(1)); }), ({ const Value t5924[] = {element(q2_11402, 1.0)}; call(Y_11373, undefined, t5924, uint32_t(1)); }), ({ const Value t5925[] = {element(p_11401, 1.0)}; call(Y_11373, undefined, t5925, uint32_t(1)); })})}; invoke(t5920, NM(2), SITE(3585), t5921, uint32_t(1)); }); });
}
return undefined;
}
// function 40170
Value w510(const Call& c) { Globals& G = *now_; (void)c;     Value k_12336 = c[0]; 
return Value(!truthy(({ const Value t7600 = G.RHINE_1137; ({ const Value t7601[] = {k_12336}; invoke(t7600, NM(443), SITE(4631), t7601, uint32_t(1)); }); })));
}
// X 41724
Value f538(Value a2_12557, Value x_12522, Value m3_12524) { 
return add(x_12522, Value((num(a2_12557) * num(m3_12524))));
}
// function 48003
Value w681(const Call& c) { (void)c;     Value a2_13517 = c[0]; Value b_13518 = c[1]; 
return Value(({ Value t10200 = get(a2_13517, NM(7), SITE(6230)); (num(t10200) - num(get(b_13518, NM(7), SITE(6231)))); }));
}
// function 49351
Value w828(const Call& c) { (void)c;   const double x02_14210 = num(c.fn->held_()[0]); const double x12_14211 = num(c.fn->held_()[1]);  Value t_14229 = c[0]; 
return Value(((x02_14210 > (num(get(t_14229, NM(60), SITE(6961))) - 4.0)) && less(Value(x12_14211), add(get(t_14229, NM(129), SITE(6962)), Value(4.0)), 0)));
}
// h4 49396
Value f836(double e_14266, Value w_14249, Value side8_14263, Box* i_14257) { Globals& G = *now_; 
return ({ const Value t11210[] = {get(w_14249, NM(516), SITE(7006)), Value(((5600.0 + e_14266) + (less(side8_14263, Value(0.0), 1) ? 40.0 : 0.0))), i_14257->v}; call(G.hash_268, undefined, t11210, uint32_t(3)); });
}
// half6 50172
Value f865(Value l_14457) { 
Value r4_14458 = Value(array());
for (Walk t11464(l_14457); t11464.next();) { Value q2_14459 = t11464.now();
{
while ((less(lengthOf(r4_14458, SITE(7241)), Value(1.0), 1) && (({ Value t11465 = element(r4_14458, (num(lengthOf(r4_14458, SITE(7242))) - 2.0)); f864(t11465, element(r4_14458, (num(lengthOf(r4_14458, SITE(7243))) - 1.0)), q2_14459); }) <= 0.0))) {
(void)({ const Value t11466 = r4_14458; invoke(t11466, NM(79), SITE(7244), nullptr, uint32_t(0)); });
}
(void)({ const Value t11467 = r4_14458; ({ const Value t11468[] = {q2_14459}; invoke(t11467, NM(2), SITE(7245), t11468, uint32_t(1)); }); });
}
}
(void)({ const Value t11469 = r4_14458; invoke(t11469, NM(79), SITE(7246), nullptr, uint32_t(0)); });
return r4_14458;
}
// disc2 50451
Value f875(Value R6_14590, Value col_14591, Value c2_14573, Value x_14576, Value r4_14577) { Globals& G = *now_; 
(void)({ const Value t11774 = col_14591; set(c2_14573, NM(27), t11774, SITE(7469)); t11774; });
(void)({ const Value t11775 = c2_14573; invoke(t11775, NM(119), SITE(7470), nullptr, uint32_t(0)); });
(void)({ const Value t11776 = c2_14573; ({ const Value t11777[] = {x_14576, r4_14577, R6_14590, Value(0.0), Value(G.TAU13_1624)}; invoke(t11776, NM(275), SITE(7471), t11777, uint32_t(5)); }); });
(void)({ const Value t11778 = c2_14573; invoke(t11778, NM(204), SITE(7472), nullptr, uint32_t(0)); });
return undefined;
}
// function 52297
Value w916(const Call& c) { Globals& G = *now_; (void)c;   const Value i_14957 = c.fn->held_()[0]; const Value side8_14968 = c.fn->held_()[1];  Value X_14970 = c[0]; 
return Value((({ double t12718 = ((num(X_14970) - num(get(i_14957, NM(103), SITE(8252)))) * num(side8_14968)); less(Value(t12718), add(get(G.STOP_1423, NM(428), SITE(8253)), Value(2.0)), 1); }) && ({ Value t12720 = ({ const Value t12719[] = {Value((num(X_14970) - num(get(i_14957, NM(103), SITE(8254)))))}; call(G.abs_1735, undefined, t12719, uint32_t(1)); }); less(t12720, add(get(G.STOP_1423, NM(123), SITE(8255)), Value(30.0)), 0); })));
}
// dipped 56718
double f945(double a2_15282, double b_15283, double v_15284, Value gap3_15285) { Globals& G = *now_; if (missing(gap3_15285)) gap3_15285 = Value(0.55); 
if ((a2_15282 < 0.1)) {
return 0.0;
}
double c2_15286 = (b_15283 - (0.05 * a2_15282)); Value w_15287 = add(add(gap3_15285, Value(0.55)), Value((((c2_15286 > 0.0) ? 0.2 : 0.15) * a2_15282))); Value k_15288 = add(add(gap3_15285, Value(1.3)), Value((0.42 * a2_15282))); double e_15289 = ({ double t13413 = (0.76 * std::exp((((-c2_15286) * c2_15286) / (num(w_15287) * num(w_15287))))); (t13413 + (0.24 * std::exp((((-b_15283) * b_15283) / (num(k_15288) * num(k_15288)))))); }); double u_15290 = ((v_15284 + (0.01 * a2_15282)) - (0.1 * num(({ const Value t13414[] = {Value((b_15283 - (0.02 * a2_15282))), Value(0.0), Value((0.1 * a2_15282))}; call(G.clamp4_264, undefined, t13414, uint32_t(3)); }))));
return ({ double t13421 = ({ double t13419 = (e_15289 * ({ double t13417 = (0.64 * num(({ const Value t13415[] = {Value(a2_15282), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t13415, uint32_t(3)); }))); (t13417 + (0.36 * num(({ const Value t13416[] = {Value(a2_15282), Value(3.0), Value(15.0)}; call(G.ease_267, undefined, t13416, uint32_t(3)); })))); })); (t13419 * std::exp(((-Jmax(0.0, (a2_15282 - 10.0))) / (30.0 + (14.0 * num(({ const Value t13418[] = {Value((b_15283 / a2_15282)), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t13418, uint32_t(3)); }))))))); }); (t13421 * (1.0 - num(({ const Value t13420[] = {Value(u_15290), Value((-0.03)), Value((0.12 + (0.012 * a2_15282)))}; call(G.ease_267, undefined, t13420, uint32_t(3)); })))); });
}
// put7 60636
Value f1151(Value l_16317, Box* c2_16245) { 
for (Walk t17307(l_16317); t17307.next();) { const Value t17308 = listOf(t17307.now()); Value p_16318 = element(t17308, 0.0); Value w_16319 = element(t17308, 1.0);
(void)f1088(c2_16245->v, p_16318, w_16319);
}
return undefined;
}
// function 61652
Value w1184(const Call& c) { (void)c;     Value q2_16614 = c[0]; 
return (less(lengthOf(q2_16614, SITE(11620)), Value(4.0), 1) ? ({ Arr* t18309 = array(3); spread(t18309, ({ const Value t18310 = q2_16614; ({ const Value t18311[] = {Value(0.0), Value(4.0)}; invoke(t18310, NM(74), SITE(11618), t18311, uint32_t(2)); }); })); t18309->push(f1179(element(q2_16614, 4.0), true)); spread(t18309, ({ const Value t18312 = q2_16614; ({ const Value t18313[] = {Value(5.0)}; invoke(t18312, NM(74), SITE(11619), t18313, uint32_t(1)); }); })); Value{t18309}; }) : q2_16614);
}
// function 63634
Value w1291(const Call& c) { (void)c;   const Value c2_17202 = c.fn->held_()[0];   
return ({ const Value t19803 = c2_17202; invoke(t19803, NM(204), SITE(12608), nullptr, uint32_t(0)); });
}
// show4 63674
Value f1296(double z_17277, double x02_17278, Value x12_17279, Value draw5_17280, Value box11_17266, Value out10_17267, Value c2_17258) { 
Value B14_17281 = ({ const Value t19849[] = {Value(z_17277)}; call(box11_17266, undefined, t19849, uint32_t(1)); });
if (truthy(({ const Value t19850 = B14_17281; ({ const Value t19851[] = {Value(x02_17278), x12_17279}; invoke(t19850, NM(1100), SITE(12644), t19851, uint32_t(2)); }); }))) {
(void)({ const Value t19852 = out10_17267; ({ const Value t19853[] = {listed({Value(z_17277), Value(function(w1297, "", 0, {c2_17258, draw5_17280, B14_17281}, 2))})}; invoke(t19852, NM(2), SITE(12645), t19853, uint32_t(1)); }); });
}
return undefined;
}
// function 64887
Value w1469(const Call& c) { (void)c;   const Value p_17752 = c.fn->held_()[0]; const Value d_17753 = c.fn->held_()[1];  Value a2_17754 = c[0]; 
return ({ const Value t22050 = a2_17754; ({ const Value t22051[] = {p_17752, Value(4.4), made(SHAPE(273), {d_17753})}; invoke(t22050, NM(1140), SITE(13985), t22051, uint32_t(3)); }); });
}
// function 64991
Value w1486(const Call& c) { (void)c;   const Value S44_17782 = c.fn->held_()[0];  Value d_17789 = c[0]; 
return ({ const Value t22270 = Value(function(w1487, "", 0, {d_17789, S44_17782}, 0)); call(t22270, undefined, nullptr, uint32_t(0)); });
}
// function 65396
Value w1550(const Call& c) { (void)c;   const Value S44_17923 = c.fn->held_()[0];  Value a2_17928 = c[0]; Value i_17929 = c[1]; 
return ({ const Value t23218 = a2_17928; ({ const Value t23219[] = {Value(({ double t23220 = (num(get(S44_17923, NM(7), SITE(14743))) - 1.5); (t23220 - (num(i_17929) * 0.75)); })), get(S44_17923, NM(522), SITE(14744))}; invoke(t23218, NM(1136), SITE(14745), t23219, uint32_t(2)); }); });
}
// function 67560
Value w1795(const Call& c) { (void)c;     Value a2_18565 = c[0]; 
return ({ const Value t27775 = ({ 0.0; undefined; }); set(a2_18565, NM(84), t27775, SITE(17779)); t27775; });
}
// function 69410
Value w1883(const Call& c) { (void)c;     Value a2_18850 = c[0]; 
return ({ const Value t29481 = a2_18850; ({ const Value t29482[] = {TX(1183), Value(2.0)}; invoke(t29481, NM(1140), SITE(18915), t29482, uint32_t(2)); }); });
}
// function 69427
static Sleeper g1892(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18863 = c[0]; 
const Value t29540 = listOf(({ const Value t29539[] = {S44_18863, TX(1169), Value(2.0)}; call(G.group5_2188, undefined, t29539, uint32_t(3)); })); Value a2_18864 = element(t29540, 0.0); Value b_18865 = element(t29540, 1.0);
(void)(co_await Each{({ const Value t29541 = S44_18863; ({ const Value t29542[] = {({ const Value t29543 = a2_18864; ({ const Value t29544[] = {Value((num(get(S44_18863, NM(7), SITE(18949))) - 1.2)), get(S44_18863, NM(522), SITE(18950))}; invoke(t29543, NM(1136), SITE(18951), t29544, uint32_t(2)); }); }), ({ const Value t29545 = b_18865; ({ const Value t29546[] = {add(get(S44_18863, NM(7), SITE(18952)), Value(1.2)), get(S44_18863, NM(522), SITE(18953))}; invoke(t29545, NM(1136), SITE(18954), t29546, uint32_t(2)); }); })}; invoke(t29541, NM(292), SITE(18955), t29542, uint32_t(2)); }); })});
(void)({ const double t29547 = 1.0; set(a2_18864, NM(370), Value(t29547), SITE(18956)); t29547; });
(void)({ const double t29548 = (-1.0); set(b_18865, NM(370), Value(t29548), SITE(18957)); t29548; });
Value q2_18866 = ({ const Value t29549 = S44_18863; ({ const Value t29550[] = {TX(1404), add(get(a2_18864, NM(7), SITE(18958)), Value(0.3)), get(S44_18863, NM(522), SITE(18959)), made(SHAPE(8), {Value(1.0)})}; invoke(t29549, NM(411), SITE(18960), t29550, uint32_t(4)); }); });
Value from4_18867 = a2_18864; Value to2_18868 = b_18865;
{ double i_18869 = 0.0;
for (; ({ double t29554 = i_18869; less(Value(t29554), ({ const Value t29552 = S44_18863; ({ const Value t29553[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t29552, NM(1137), SITE(18961), t29553, uint32_t(3)); }); }), 0); }); (i_18869 = (i_18869 + 1.0))) {
{
(void)(co_await Each{({ const Value t29555 = from4_18867; ({ const Value t29556[] = {TX(1394), Value(0.5)}; invoke(t29555, NM(1140), SITE(18962), t29556, uint32_t(2)); }); })});
Value x02_18870 = get(q2_18866, NM(7), SITE(18963)); double x12_18871 = ({ Value t29557 = get(to2_18868, NM(7), SITE(18964)); (num(t29557) - (0.3 * num(get(from4_18867, NM(370), SITE(18965))))); }); double T6_18872 = 5.4;
double t_18873 = 0.0;
(void)({ const Value t29558 = S44_18863; ({ const Value t29559[] = {({ const Value t29560 = to2_18868; ({ const Value t29561[] = {TX(1133), Value((T6_18872 - 0.5))}; invoke(t29560, NM(1140), SITE(18966), t29561, uint32_t(2)); }); })}; invoke(t29558, NM(453), SITE(18967), t29559, uint32_t(1)); }); });
while ((t_18873 < 1.0)) {
{
(void)(t_18873 = Jmin(1.0, ({ double t29562 = t_18873; (t29562 + (num((co_await Rest{undefined})) / T6_18872)); })));
(void)({ const Value t29564 = add(x02_18870, Value(({ double t29563 = (x12_18871 - num(x02_18870)); (t29563 * t_18873); }))); set(q2_18866, NM(7), t29564, SITE(18968)); t29564; });
(void)({ const double t29566 = (1.0 + ({ double t29565 = ((((1.62 / 2.0) * T6_18872) * T6_18872) * t_18873); (t29565 * (1.0 - t_18873)); })); set(q2_18866, NM(145), Value(t29566), SITE(18969)); t29566; });
}
}
(void)(co_await Each{({ const Value t29567 = to2_18868; ({ const Value t29568[] = {TX(1490), Value(0.6)}; invoke(t29567, NM(1140), SITE(18970), t29568, uint32_t(2)); }); })});
(void)({ const Value t29569 = listed({to2_18868, from4_18867}); const Value t29570 = listOf(t29569); from4_18867 = element(t29570, 0.0); to2_18868 = element(t29570, 1.0); t29569; });
}
} }
(void)({ const bool t29571 = true; set(q2_18866, NM(1144), Value(t29571), SITE(18971)); t29571; });
(void)(co_await Each{({ const Value t29572 = S44_18863; ({ const Value t29573[] = {({ const Value t29574 = a2_18864; ({ const Value t29575[] = {Value(1.0)}; invoke(t29574, NM(143), SITE(18972), t29575, uint32_t(1)); }); }), ({ const Value t29576 = b_18865; ({ const Value t29577[] = {Value(1.0)}; invoke(t29576, NM(143), SITE(18973), t29577, uint32_t(1)); }); })}; invoke(t29572, NM(292), SITE(18974), t29573, uint32_t(2)); }); })});
co_return undefined;
}
Value w1892(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1892(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69727
Value w1928(const Call& c) { (void)c;   const Value last4_19019 = c.fn->held_()[0];  Value q2_19046 = c[0]; 
return Value(((num(q2_19046) * num(last4_19019)) < 0.0));
}
// limb4 72249
Value f1956(Value i_19227, Value l_19228, bool far8_19229, Value q2_19145, Value C7_19148, Value c2_19139, bool big4_19150) { 
Value f3_19230 = (truthy(get(q2_19145, NM(294), SITE(19746))) ? (far8_19229 ? get(C7_19148, NM(1220), SITE(19742)) : get(C7_19148, NM(294), SITE(19743))) : (far8_19229 ? get(C7_19148, NM(239), SITE(19744)) : get(C7_19148, NM(116), SITE(19745))));
(void)f1945(l_19228, c2_19139);
(void)({ const Value t30483 = f3_19230; set(c2_19139, NM(27), t30483, SITE(19747)); t30483; });
(void)({ const Value t30484 = c2_19139; invoke(t30484, NM(204), SITE(19748), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30486 = ({ const Value t30485 = get(q2_19145, NM(1221), SITE(19749)); truthy(t30485) ? t30485 : get(q2_19145, NM(1222), SITE(19750)); }); truthy(t30486) ? t30486 : get(q2_19145, NM(1069), SITE(19751)); }))) {
{
(void)({ const Value t30487 = c2_19139; invoke(t30487, NM(35), SITE(19752), nullptr, uint32_t(0)); });
(void)({ const Value t30488 = c2_19139; invoke(t30488, NM(121), SITE(19753), nullptr, uint32_t(0)); });
Value H7_19231 = element(element(get(q2_19145, NM(258), SITE(19754)), i_19227), 1.0);
if (truthy(get(q2_19145, NM(1221), SITE(19755)))) {
{
(void)({ const Value t30489 = (far8_19229 ? get(C7_19148, NM(1223), SITE(19756)) : element(C7_19148, element(get(q2_19145, NM(1221), SITE(19757)), 0.0))); set(c2_19139, NM(27), t30489, SITE(19758)); t30489; });
(void)({ const Value t30490 = c2_19139; ({ const Value t30491[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H7_19231) * num(element(get(q2_19145, NM(1221), SITE(19759)), 1.0))) + 0.1))}; invoke(t30490, NM(46), SITE(19760), t30491, uint32_t(4)); }); });
}
}
if (truthy(get(q2_19145, NM(1222), SITE(19761)))) {
{
(void)({ const Value t30492 = get(C7_19148, NM(473), SITE(19762)); set(c2_19139, NM(27), t30492, SITE(19763)); t30492; });
(void)({ const Value t30493 = c2_19139; ({ const Value t30494[] = {Value((-3.0)), Value((num(H7_19231) * 0.42)), Value(6.0), Value((num(H7_19231) * 0.16))}; invoke(t30493, NM(46), SITE(19764), t30494, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t30495 = get(q2_19145, NM(1069), SITE(19765)); !truthy(t30495) ? t30495 : Value(big4_19150); }))) {
{
(void)({ const Value t30496 = get(C7_19148, NM(473), SITE(19766)); set(c2_19139, NM(289), t30496, SITE(19767)); t30496; });
(void)({ const double t30497 = (num(get(q2_19145, NM(1069), SITE(19768))) * 0.5); set(c2_19139, NM(290), Value(t30497), SITE(19769)); t30497; });
(void)({ const Value t30498 = c2_19139; invoke(t30498, NM(119), SITE(19770), nullptr, uint32_t(0)); });
{ Value h4_19232 = Value(0.08);
for (; ({ Value t30501 = h4_19232; less(t30501, Value((num(H7_19231) * 0.95)), 0); }); (void)(h4_19232 = ({ Value t30499 = h4_19232; add(t30499, get(q2_19145, NM(1069), SITE(19771))); }))) {
{
(void)({ const Value t30502 = c2_19139; ({ const Value t30503[] = {Value((-3.0)), h4_19232}; invoke(t30502, NM(326), SITE(19772), t30503, uint32_t(2)); }); });
(void)({ const Value t30504 = c2_19139; ({ const Value t30505[] = {Value(3.0), h4_19232}; invoke(t30504, NM(276), SITE(19773), t30505, uint32_t(2)); }); });
}
} }
(void)({ const Value t30506 = c2_19139; invoke(t30506, NM(291), SITE(19774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30507 = c2_19139; invoke(t30507, NM(40), SITE(19775), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72365
Value w1962(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19145 = c.fn->held_()[0]; const Value o_19144 = c.fn->held_()[1]; const bool big4_19150 = truthy(c.fn->held_()[2]); const Value c2_19139 = c.fn->held_()[3]; const Value name_19140 = c.fn->held_()[4]; const Value C7_19148 = c.fn->held_()[5]; const double m3_19147 = num(c.fn->held_()[6]); const Value al_19160 = c.fn->held_()[7]; const double w_19149 = num(c.fn->held_()[8]); const Value wag_19151 = c.fn->held_()[9]; const double turn8_19164 = num(c.fn->held_()[10]); const bool moving_19152 = truthy(c.fn->held_()[11]); const double ph_19156 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t30570 = ({ const Value t30569 = get(q2_19145, NM(1028), SITE(19847)); !truthy(t30569) ? t30569 : Value(!truthy(get(o_19144, NM(1226), SITE(19848)))); }); !truthy(t30570) ? t30570 : Value(big4_19150); }))) {
{
(void)({ const Value t30571 = c2_19139; invoke(t30571, NM(35), SITE(19849), nullptr, uint32_t(0)); });
(void)({ const Value t30572 = c2_19139; ({ const Value t30573[] = {Value((0.055 * num(get(q2_19145, NM(227), SITE(19850))))), Value(((-0.012) * num(get(q2_19145, NM(227), SITE(19851)))))}; invoke(t30572, NM(187), SITE(19852), t30573, uint32_t(2)); }); });
(void)({ const Value t30574 = c2_19139; ({ const Value t30575[] = {Value((-0.07))}; invoke(t30574, NM(279), SITE(19853), t30575, uint32_t(1)); }); });
(void)({ const Value t30576 = (equal(name_19140, TX(1614)) ? get(C7_19148, NM(1223), SITE(19854)) : get(C7_19148, NM(473), SITE(19855))); set(c2_19139, NM(289), t30576, SITE(19856)); t30576; });
(void)({ const double t30577 = Jmax((num(get(q2_19145, NM(227), SITE(19857))) * 0.032), (1.2 / m3_19147)); set(c2_19139, NM(290), Value(t30577), SITE(19858)); t30577; });
(void)f1952(c2_19139, q2_19145, turn8_19164);
(void)({ const Value t30578 = c2_19139; invoke(t30578, NM(40), SITE(19859), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30579 = get(q2_19145, NM(1218), SITE(19860)); !truthy(t30579) ? t30579 : get(o_19144, NM(1219), SITE(19861)); }))) {
{
(void)({ const Value t30580 = get(C7_19148, NM(473), SITE(19862)); set(c2_19139, NM(27), t30580, SITE(19863)); t30580; });
(void)({ const Value t30581 = c2_19139; ({ const Value t30582[] = {get(q2_19145, NM(1218), SITE(19864))}; invoke(t30581, NM(204), SITE(19865), t30582, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19145, NM(786), SITE(19866)))) {
{
(void)({ const Value t30583 = get(C7_19148, NM(473), SITE(19867)); set(c2_19139, NM(27), t30583, SITE(19868)); t30583; });
(void)({ const Value t30584 = c2_19139; ({ const Value t30585[] = {get(q2_19145, NM(786), SITE(19869))}; invoke(t30584, NM(204), SITE(19870), t30585, uint32_t(1)); }); });
}
}
(void)({ const Value t30586 = get(C7_19148, NM(116), SITE(19871)); set(c2_19139, NM(27), t30586, SITE(19872)); t30586; });
(void)({ const Value t30587 = c2_19139; ({ const Value t30588[] = {get(q2_19145, NM(140), SITE(19873))}; invoke(t30587, NM(204), SITE(19874), t30588, uint32_t(1)); }); });
if (truthy(get(q2_19145, NM(52), SITE(19875)))) {
{
(void)f1950(0.0, q2_19145, o_19144, wag_19151, moving_19152, ph_19156, c2_19139);
(void)({ const Value t30589 = c2_19139; invoke(t30589, NM(204), SITE(19876), nullptr, uint32_t(0)); });
}
}
(void)f1957(TX(979), q2_19145, big4_19150, name_19140, c2_19139, C7_19148);
if (truthy(({ const Value t30590 = get(q2_19145, NM(52), SITE(19877)); !truthy(t30590) ? t30590 : Value(big4_19150); }))) {
{
(void)({ const Value t30591 = get(C7_19148, NM(473), SITE(19878)); set(c2_19139, NM(289), t30591, SITE(19879)); t30591; });
(void)({ const double t30592 = 0.02; set(c2_19139, NM(290), Value(t30592), SITE(19880)); t30592; });
(void)({ const double t30593 = (num(al_19160) * 0.6); set(c2_19139, NM(30), Value(t30593), SITE(19881)); t30593; });
(void)({ const Value t30594 = c2_19139; invoke(t30594, NM(119), SITE(19882), nullptr, uint32_t(0)); });
{ double e_19254 = 0.0;
for (; (e_19254 < 5.0); (e_19254 = (e_19254 + 1.0))) {
{
double Y_19255 = ({ Value t30597 = element(get(q2_19145, NM(52), SITE(19883)), 1.0); (num(t30597) - ({ Value t30596 = element(get(q2_19145, NM(52), SITE(19884)), 3.0); (num(t30596) * (0.18 + (e_19254 * 0.1))); })); }); Value X_19256 = ({ Value t30598 = element(get(q2_19145, NM(52), SITE(19885)), 0.0); add(t30598, Value((num(element(get(q2_19145, NM(52), SITE(19886)), 2.0)) * 0.5))); });
(void)({ const Value t30599 = c2_19139; ({ const Value t30600[] = {Value((num(X_19256) - (num(element(get(q2_19145, NM(52), SITE(19887)), 2.0)) * 0.3))), Value(Y_19255)}; invoke(t30599, NM(326), SITE(19888), t30600, uint32_t(2)); }); });
(void)({ const Value t30601 = c2_19139; ({ const Value t30602[] = {add(X_19256, Value((num(element(get(q2_19145, NM(52), SITE(19889)), 2.0)) * 0.1))), Value((Y_19255 - 0.03))}; invoke(t30601, NM(276), SITE(19890), t30602, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_19144, NM(1006), SITE(19891)))) {
(void)({ const Value t30603 = c2_19139; invoke(t30603, NM(291), SITE(19892), nullptr, uint32_t(0)); });
}
(void)({ const Value t30604 = al_19160; set(c2_19139, NM(30), t30604, SITE(19893)); t30604; });
}
}
if (truthy(get(q2_19145, NM(1021), SITE(19894)))) {
{
(void)({ const Value t30605 = get(C7_19148, NM(473), SITE(19895)); set(c2_19139, NM(289), t30605, SITE(19896)); t30605; });
(void)({ const Value t30606 = element(get(q2_19145, NM(1021), SITE(19897)), 1.0); set(c2_19139, NM(290), t30606, SITE(19898)); t30606; });
(void)({ const Value t30607 = c2_19139; ({ const Value t30608[] = {element(get(q2_19145, NM(1021), SITE(19899)), 0.0)}; invoke(t30607, NM(291), SITE(19900), t30608, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19145, NM(1217), SITE(19901)))) {
{
(void)({ const Value t30609 = (truthy(get(q2_19145, NM(52), SITE(19904))) ? get(C7_19148, NM(239), SITE(19902)) : get(C7_19148, NM(116), SITE(19903))); set(c2_19139, NM(27), t30609, SITE(19905)); t30609; });
(void)({ const Value t30610 = c2_19139; ({ const Value t30611[] = {get(q2_19145, NM(1217), SITE(19906))}; invoke(t30610, NM(204), SITE(19907), t30611, uint32_t(1)); }); });
if (big4_19150) {
{
(void)({ const Value t30612 = get(C7_19148, NM(473), SITE(19908)); set(c2_19139, NM(289), t30612, SITE(19909)); t30612; });
(void)({ const double t30613 = Jmax(0.012, (w_19149 * 0.7)); set(c2_19139, NM(290), Value(t30613), SITE(19910)); t30613; });
(void)({ const Value t30614 = c2_19139; ({ const Value t30615[] = {get(q2_19145, NM(1217), SITE(19911))}; invoke(t30614, NM(291), SITE(19912), t30615, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t30616 = get(q2_19145, NM(1044), SITE(19913)); !truthy(t30616) ? t30616 : Value(!truthy(get(o_19144, NM(1226), SITE(19914)))); }))) {
{
(void)({ const Value t30617 = get(C7_19148, NM(140), SITE(19915)); set(c2_19139, NM(27), t30617, SITE(19916)); t30617; });
(void)({ const Value t30618 = c2_19139; ({ const Value t30619[] = {get(q2_19145, NM(1044), SITE(19917))}; invoke(t30618, NM(204), SITE(19918), t30619, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19145, NM(144), SITE(19919)))) {
{
(void)({ const Value t30620 = c2_19139; invoke(t30620, NM(35), SITE(19920), nullptr, uint32_t(0)); });
(void)({ const Value t30621 = c2_19139; ({ const Value t30622[] = {Value(0.2), Value(0.0)}; invoke(t30621, NM(187), SITE(19921), t30622, uint32_t(2)); }); });
(void)({ const Value t30623 = c2_19139; ({ const Value t30624[] = {Value(({ double t30625 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_19151) * 1.9))))); (t30625 + (truthy(get(o_19144, NM(697), SITE(19922))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t30623, NM(188), SITE(19923), t30624, uint32_t(2)); }); });
(void)({ const Value t30626 = c2_19139; ({ const Value t30627[] = {Value((-0.2)), Value(0.0)}; invoke(t30626, NM(187), SITE(19924), t30627, uint32_t(2)); }); });
(void)({ const Value t30628 = get(C7_19148, NM(239), SITE(19925)); set(c2_19139, NM(27), t30628, SITE(19926)); t30628; });
(void)({ const Value t30629 = c2_19139; ({ const Value t30630[] = {get(q2_19145, NM(144), SITE(19927))}; invoke(t30629, NM(204), SITE(19928), t30630, uint32_t(1)); }); });
(void)({ const Value t30632 = ({ const Value t30631 = get(C7_19148, NM(49), SITE(19929)); truthy(t30631) ? t30631 : get(C7_19148, NM(473), SITE(19930)); }); set(c2_19139, NM(289), t30632, SITE(19931)); t30632; });
(void)({ const double t30633 = (num(al_19160) * 0.5); set(c2_19139, NM(30), Value(t30633), SITE(19932)); t30633; });
(void)({ const double t30634 = (w_19149 * 0.9); set(c2_19139, NM(290), Value(t30634), SITE(19933)); t30634; });
(void)({ const Value t30635 = c2_19139; ({ const Value t30636[] = {get(q2_19145, NM(144), SITE(19934))}; invoke(t30635, NM(291), SITE(19935), t30636, uint32_t(1)); }); });
(void)({ const Value t30637 = al_19160; set(c2_19139, NM(30), t30637, SITE(19936)); t30637; });
(void)({ const Value t30638 = c2_19139; invoke(t30638, NM(40), SITE(19937), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_19145, NM(1227), SITE(19938)))) {
{
(void)({ const Value t30639 = get(C7_19148, NM(140), SITE(19939)); set(c2_19139, NM(27), t30639, SITE(19940)); t30639; });
(void)({ const Value t30640 = c2_19139; ({ const Value t30641[] = {get(q2_19145, NM(1227), SITE(19941))}; invoke(t30640, NM(204), SITE(19942), t30641, uint32_t(1)); }); });
(void)({ const Value t30642 = get(C7_19148, NM(473), SITE(19943)); set(c2_19139, NM(289), t30642, SITE(19944)); t30642; });
(void)({ const double t30643 = (w_19149 * 0.7); set(c2_19139, NM(290), Value(t30643), SITE(19945)); t30643; });
if (big4_19150) {
(void)({ const Value t30644 = c2_19139; ({ const Value t30645[] = {get(q2_19145, NM(1227), SITE(19946))}; invoke(t30644, NM(291), SITE(19947), t30645, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t30646 = get(q2_19145, NM(1028), SITE(19948)); !truthy(t30646) ? t30646 : Value(!truthy(get(o_19144, NM(1226), SITE(19949)))); }))) {
{
(void)({ const Value t30647 = get(C7_19148, NM(140), SITE(19950)); set(c2_19139, NM(289), t30647, SITE(19951)); t30647; });
(void)({ const double t30648 = Jmax((num(get(q2_19145, NM(227), SITE(19952))) * 0.036), (1.3 / m3_19147)); set(c2_19139, NM(290), Value(t30648), SITE(19953)); t30648; });
(void)f1952(c2_19139, q2_19145, turn8_19164);
}
}
if (truthy(get(q2_19145, NM(1012), SITE(19954)))) {
{
(void)({ const Value t30649 = get(C7_19148, NM(473), SITE(19955)); set(c2_19139, NM(289), t30649, SITE(19956)); t30649; });
(void)({ const double t30650 = Jmax(0.05, (1.2 / m3_19147)); set(c2_19139, NM(290), Value(t30650), SITE(19957)); t30650; });
(void)({ const Value t30651 = c2_19139; ({ const Value t30652[] = {get(q2_19145, NM(1012), SITE(19958))}; invoke(t30651, NM(291), SITE(19959), t30652, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t30653 = get(q2_19145, NM(287), SITE(19960)); !truthy(t30653) ? t30653 : Value((m3_19147 > 7.0)); }))) {
{
(void)({ const Value t30654 = TX(1796); set(c2_19139, NM(27), t30654, SITE(19961)); t30654; });
double r4_19257 = Jmax((0.016 * std::sqrt(num(get(q2_19145, NM(227), SITE(19962))))), (0.7 / m3_19147));
(void)({ const Value t30655 = c2_19139; invoke(t30655, NM(119), SITE(19963), nullptr, uint32_t(0)); });
(void)({ const Value t30656 = c2_19139; ({ const Value t30657[] = {element(get(q2_19145, NM(287), SITE(19964)), 0.0), element(get(q2_19145, NM(287), SITE(19965)), 1.0), Value(r4_19257), Value(0.0), Value(G.TAU22_2246)}; invoke(t30656, NM(275), SITE(19966), t30657, uint32_t(5)); }); });
(void)({ const Value t30658 = c2_19139; invoke(t30658, NM(204), SITE(19967), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lit8 72787
Value f1969(Value col2_19330, double a2_19331, Value css12_19306, double g_19301, Value mixc18_19307, Value L5_19308, double thin4_19313) { Globals& G = *now_; 
return ({ const Value t30836[] = {((g_19301 > 0.02) ? ({ const Value t30837[] = {({ const Value t30838 = L5_19308; ({ const Value t30839[] = {col2_19330}; invoke(t30838, NM(193), SITE(20137), t30839, uint32_t(1)); }); }), ({ const Value t30840[] = {col2_19330, G.LAMP2_2273, Value(0.35)}; call(mixc18_19307, undefined, t30840, uint32_t(3)); }), Value(Jmin(1.0, g_19301))}; call(mixc18_19307, undefined, t30837, uint32_t(3)); }) : ({ const Value t30841 = L5_19308; ({ const Value t30842[] = {col2_19330}; invoke(t30841, NM(193), SITE(20138), t30842, uint32_t(1)); }); })), Value((a2_19331 * thin4_19313))}; call(css12_19306, undefined, t30836, uint32_t(2)); });
}
// chevron 72819
Value f1970(Value K2_19335, Value x_19336, double y_19337, double m3_19338, Value paint4_19339, Value shines_19340, double smear_19341, Value big4_19342, Value look7_19343, Value bars7_19344) { if (missing(big4_19342)) big4_19342 = Value(1.0); if (missing(bars7_19344)) bars7_19344 = Value(0.0); 
const Value t30843 = K2_19335; needObject(t30843); Value c2_19345 = get(t30843, NM(186), SITE(20139)); Value css12_19346 = get(t30843, NM(479), SITE(20140)); double w_19347 = ((0.76 * num(big4_19342)) * m3_19338); double h4_19348 = w_19347; double y02_19349 = ((y_19337 - ((less(big4_19342, Value(1.0), 1) ? 0.95 : 0.75) * m3_19338)) - h4_19348); double soft9_19350 = ((smear_19341 * m3_19338) * 0.2); double l_19351 = (num(x_19336) - (w_19347 / 2.0)); double thin4_19352 = Jpow((w_19347 / (w_19347 + soft9_19350)), 0.7);
(void)({ const Value t30846 = ({ const Value t30844[] = {({ const Value t30845[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_19339, undefined, t30845, uint32_t(1)); }), Value((0.9 * thin4_19352))}; call(css12_19346, undefined, t30844, uint32_t(2)); }); set(c2_19345, NM(289), t30846, SITE(20141)); t30846; });
(void)({ const double t30847 = Jmax(1.2, (0.06 * m3_19338)); set(c2_19345, NM(290), Value(t30847), SITE(20142)); t30847; });
(void)({ const Value t30848 = c2_19345; invoke(t30848, NM(119), SITE(20143), nullptr, uint32_t(0)); });
for (Walk t30849(listed({Value((-0.22)), Value(0.22)})); t30849.next();) { Value e_19353 = t30849.now();
{
(void)({ const Value t30850 = c2_19345; ({ const Value t30851[] = {add(x_19336, Value((num(e_19353) * m3_19338))), Value(y_19337)}; invoke(t30850, NM(326), SITE(20144), t30851, uint32_t(2)); }); });
(void)({ const Value t30852 = c2_19345; ({ const Value t30853[] = {add(x_19336, Value((num(e_19353) * m3_19338))), Value((y02_19349 + h4_19348))}; invoke(t30852, NM(276), SITE(20145), t30853, uint32_t(2)); }); });
}
}
(void)({ const Value t30854 = c2_19345; invoke(t30854, NM(291), SITE(20146), nullptr, uint32_t(0)); });
(void)({ const Value t30857 = ({ const Value t30855[] = {({ const Value t30856[] = {(truthy(look7_19343) ? element(look7_19343, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)}))}; call(shines_19340, undefined, t30856, uint32_t(1)); }), Value((0.96 * thin4_19352))}; call(css12_19346, undefined, t30855, uint32_t(2)); }); set(c2_19345, NM(27), t30857, SITE(20147)); t30857; });
(void)({ const Value t30858 = c2_19345; ({ const Value t30859[] = {Value((l_19351 - (soft9_19350 / 2.0))), Value(y02_19349), Value((w_19347 + soft9_19350)), Value(h4_19348)}; invoke(t30858, NM(46), SITE(20148), t30859, uint32_t(4)); }); });
if ((soft9_19350 < w_19347)) {
{
(void)({ const Value t30860 = c2_19345; invoke(t30860, NM(35), SITE(20149), nullptr, uint32_t(0)); });
(void)({ const Value t30861 = c2_19345; invoke(t30861, NM(119), SITE(20150), nullptr, uint32_t(0)); });
(void)({ const Value t30862 = c2_19345; ({ const Value t30863[] = {Value(l_19351), Value(y02_19349), Value(w_19347), Value(h4_19348)}; invoke(t30862, NM(120), SITE(20151), t30863, uint32_t(4)); }); });
(void)({ const Value t30864 = c2_19345; invoke(t30864, NM(121), SITE(20152), nullptr, uint32_t(0)); });
(void)({ const Value t30867 = ({ const Value t30865[] = {({ const Value t30866[] = {(truthy(look7_19343) ? element(look7_19343, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}))}; call(shines_19340, undefined, t30866, uint32_t(1)); }), Value((0.95 * thin4_19352))}; call(css12_19346, undefined, t30865, uint32_t(2)); }); set(c2_19345, NM(27), t30867, SITE(20153)); t30867; });
(void)({ const Value t30868 = c2_19345; invoke(t30868, NM(119), SITE(20154), nullptr, uint32_t(0)); });
if (truthy(bars7_19344)) {
{ double i_19354 = 0.0;
for (; less(Value(i_19354), bars7_19344, 0); (i_19354 = (i_19354 + 1.0))) {
{
Value a2_19355 = add(x_19336, Value(((({ double t30870 = i_19354; (t30870 - ((num(bars7_19344) - 1.0) / 2.0)); }) * 0.32) * w_19347)));
(void)({ const Value t30871 = c2_19345; ({ const Value t30872[] = {Value((num(a2_19355) - (0.22 * w_19347))), Value((y02_19349 + (0.88 * h4_19348)))}; invoke(t30871, NM(326), SITE(20155), t30872, uint32_t(2)); }); });
(void)({ const Value t30873 = c2_19345; ({ const Value t30874[] = {Value((num(a2_19355) - (0.04 * w_19347))), Value((y02_19349 + (0.88 * h4_19348)))}; invoke(t30873, NM(276), SITE(20156), t30874, uint32_t(2)); }); });
(void)({ const Value t30875 = c2_19345; ({ const Value t30876[] = {add(a2_19355, Value((0.22 * w_19347))), Value((y02_19349 + (0.12 * h4_19348)))}; invoke(t30875, NM(276), SITE(20157), t30876, uint32_t(2)); }); });
(void)({ const Value t30877 = c2_19345; ({ const Value t30878[] = {add(a2_19355, Value((0.04 * w_19347))), Value((y02_19349 + (0.12 * h4_19348)))}; invoke(t30877, NM(276), SITE(20158), t30878, uint32_t(2)); }); });
(void)({ const Value t30879 = c2_19345; invoke(t30879, NM(277), SITE(20159), nullptr, uint32_t(0)); });
}
} }
} else {
for (Walk t30880(listed({Value(0.05), Value(0.52)})); t30880.next();) { Value e_19356 = t30880.now();
{
double a2_19357 = (l_19351 + (num(e_19356) * w_19347)); double t_19358 = (0.22 * w_19347); double p_19359 = (0.26 * w_19347);
(void)({ const Value t30881 = c2_19345; ({ const Value t30882[] = {Value(a2_19357), Value(y02_19349)}; invoke(t30881, NM(326), SITE(20160), t30882, uint32_t(2)); }); });
(void)({ const Value t30883 = c2_19345; ({ const Value t30884[] = {Value((a2_19357 + t_19358)), Value(y02_19349)}; invoke(t30883, NM(276), SITE(20161), t30884, uint32_t(2)); }); });
(void)({ const Value t30885 = c2_19345; ({ const Value t30886[] = {Value(((a2_19357 + t_19358) + p_19359)), Value((y02_19349 + (h4_19348 / 2.0)))}; invoke(t30885, NM(276), SITE(20162), t30886, uint32_t(2)); }); });
(void)({ const Value t30887 = c2_19345; ({ const Value t30888[] = {Value((a2_19357 + t_19358)), Value((y02_19349 + h4_19348))}; invoke(t30887, NM(276), SITE(20163), t30888, uint32_t(2)); }); });
(void)({ const Value t30889 = c2_19345; ({ const Value t30890[] = {Value(a2_19357), Value((y02_19349 + h4_19348))}; invoke(t30889, NM(276), SITE(20164), t30890, uint32_t(2)); }); });
(void)({ const Value t30891 = c2_19345; ({ const Value t30892[] = {Value((a2_19357 + p_19359)), Value((y02_19349 + (h4_19348 / 2.0)))}; invoke(t30891, NM(276), SITE(20165), t30892, uint32_t(2)); }); });
(void)({ const Value t30893 = c2_19345; invoke(t30893, NM(277), SITE(20166), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t30894 = c2_19345; invoke(t30894, NM(204), SITE(20167), nullptr, uint32_t(0)); });
(void)({ const Value t30895 = c2_19345; invoke(t30895, NM(40), SITE(20168), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stand9 74803
Value f2008(Value r4_20090, double gen_20091, Value first4_20092, Value stay_20035, bool swift_20048, Value a2_20030, Value H7_20029, Value f3_20021, Value dz_20022, Value st6_20024, Value S03_20036, Value w_20019, double soon2_20041, Value carX_20028, Value box11_20017, Value right3_20018, bool begun_20039, Value STILL2_20038, Value da_20037, Value calm2_20046, double half0_20049) { Globals& G = *now_; 
if (truthy(({ const Value t32266 = stay_20035; !truthy(t32266) ? t32266 : Value(!truthy(gen_20091)); }))) {
(void)f2006(r4_20090, H7_20029, begun_20039, swift_20048, a2_20030, stay_20035, STILL2_20038, da_20037, dz_20022);
}
Value N8_20093 = f2002(r4_20090, gen_20091, stay_20035, STILL2_20038, da_20037, dz_20022, H7_20029); Value l_20094 = Value(array()); Value out10_20095 = made(SHAPE(388), {l_20094, get(N8_20093, NM(124), SITE(20785)), get(N8_20093, NM(604), SITE(20786)), Value((!truthy(stay_20035) || (less(get(N8_20093, NM(124), SITE(20787)), Value(0.02), 1) && less(get(N8_20093, NM(124), SITE(20788)), Value(0.98), 0)))), Value((!!truthy(stay_20035) || swift_20048))}); Value am_20096 = element(a2_20030, get(r4_20090, NM(83), SITE(20789)));
if (truthy(({ const Value t32271 = ({ const double t32268 = gen_20091; !truthy(t32268) ? Value(t32268) : Value((({ Value t32267 = get(N8_20093, NM(124), SITE(20790)); (num(t32267) * num(get(N8_20093, NM(604), SITE(20791)))); }) < (-1100.0))); }); truthy(t32271) ? t32271 : Value((!less(am_20096, Value(0.015), 1) && !({ Value t32270 = ({ Value t32269 = get(H7_20029, NM(780), SITE(20792)); element(t32269, get(r4_20090, NM(1291), SITE(20793))); }); less(t32270, Value((num(get(H7_20029, NM(610), SITE(20794))) - 2.0)), 3); }))); }))) {
return out10_20095;
}
Value z_20097 = get(N8_20093, NM(883), SITE(20795)); double m3_20098 = (num(f3_20021) / num(add(z_20097, dz_20022))); Value gap3_20099 = get(r4_20090, NM(359), SITE(20796)); Value dr_20100 = ({ Value t32276 = ({ Value t32274 = ({ Value t32272 = get(H7_20029, NM(1308), SITE(20797)); element(t32272, get(r4_20090, NM(1309), SITE(20798))); }); add(t32274, Value(((({ Value t32273 = get(st6_20024, NM(174), SITE(20799)); (num(t32273) * num((truthy(stay_20035) ? Value((num(get(r4_20090, NM(522), SITE(20800))) * 0.12)) : z_20097))); }) * 0.5) * 0.8))); }); add(t32276, Value((num(gap3_20099) * num(({ const Value t32275[] = {get(H7_20029, NM(516), SITE(20801)), add(Value(3100.0), get(r4_20090, NM(1291), SITE(20802)))}; call(G.hash_268, undefined, t32275, uint32_t(2)); }))))); }); Value s1_20101 = add(S03_20036, get(N8_20093, NM(171), SITE(20803))); Value flow2_20102 = add(s1_20101, dr_20100); Value was_20103 = ({ Value t32277 = get(H7_20029, NM(563), SITE(20804)); element(t32277, get(r4_20090, NM(1291), SITE(20805))); });
if (!truthy(stay_20035)) {
{
if ((!equal(was_20103, ({ 0.0; undefined; })) && less(get(H7_20029, NM(1315), SITE(20806)), Value(0.0), 1))) {
(void)({ Value t32280 = get(H7_20029, NM(643), SITE(20808)); Value t32281 = get(r4_20090, NM(1291), SITE(20809)); ({ const double t32279 = ({ double t32278 = (num(flow2_20102) - num(was_20103)); (t32278 / num(get(H7_20029, NM(1315), SITE(20807)))); }); put(t32280, t32281, Value(t32279)); t32279; }); });
}
(void)({ Value t32283 = get(H7_20029, NM(563), SITE(20810)); ({ const Value t32282 = flow2_20102; put(t32283, get(r4_20090, NM(1291), SITE(20811)), t32282); t32282; }); });
if (!less(Value(({ double t32286 = (num(({ const Value t32285 = ({ Value t32284 = get(H7_20029, NM(643), SITE(20812)); element(t32284, get(r4_20090, NM(1291), SITE(20813))); }); !t32285.none() ? t32285 : Value(0.0); })) * m3_20098); (t32286 * G.IDLE2_2353); })), w_20019, 1)) {
(void)({ const bool t32287 = true; set(out10_20095, NM(1314), Value(t32287), SITE(20814)); t32287; });
}
}
}
double more8_20104 = (2.0 + std::ceil((((((num(element(get(r4_20090, NM(4), SITE(20815)), 1.0)) * m3_20098) * 1.1) + soon2_20041) / m3_20098) / num(gap3_20099)))); double i0_20105 = (std::floor(((num(flow2_20102) - ((num(carX_20028) - num(get(box11_20017, NM(7), SITE(20816)))) / m3_20098)) / num(gap3_20099))) - more8_20104); double i1_20106 = (std::ceil((num(add(flow2_20102, Value(((num(right3_20018) - num(carX_20028)) / m3_20098)))) / num(gap3_20099))) + more8_20104);
Value wait_20107 = null;
{ double i_20108 = i0_20105;
for (; (i_20108 <= i1_20106); (i_20108 = (i_20108 + 1.0))) {
{
double I2_20109 = ({ double t32289 = i_20108; (t32289 + (num(get(N8_20093, NM(126), SITE(20817))) * 7919.0)); }); Value h4_20110 = Value(function(w2009, "h4", 1, {H7_20029, r4_20090, Value(I2_20109)}, 2)); double die2_20111 = ({ Value t32291 = f2009(Value(0.0), H7_20029, r4_20090, I2_20109); (num(t32291) / num(({ const Value t32290 = get(r4_20090, NM(87), SITE(20818)); truthy(t32290) ? t32290 : Value(1.0); }))); });
if ((die2_20111 > 1.0)) {
continue;
}
double id_20112 = ((num(get(r4_20090, NM(1291), SITE(20819))) * 1000000.0) + Jmod((Jmod(I2_20109, 100000.0) + 100000.0), 100000.0)); Value u_20113 = f2009(Value(2.0), H7_20029, r4_20090, I2_20109); Value was__20114 = ({ const Value t32292 = H7_20029; ({ const Value t32293[] = {Value(id_20112)}; invoke(t32292, NM(1316), SITE(20820), t32293, uint32_t(1)); }); });
Value k_20115 = Value(0.0);
if (equal(get(r4_20090, NM(83), SITE(20821)), TX(1800))) {
(void)(k_20115 = (truthy(({ const Value t32299 = was__20114; !truthy(t32299) ? t32299 : ({ const bool t32298 = less(get(was__20114, NM(296), SITE(20825)), Value(0.0), 1); t32298 ? Value(t32298) : get(was__20114, NM(737), SITE(20826)); }); })) ? get(was__20114, NM(692), SITE(20822)) : ({ Value t32297 = ({ const Value t32294[] = {({ Value t32295 = get(H7_20029, NM(516), SITE(20823)); add(t32295, get(r4_20090, NM(1291), SITE(20824))); }), Value(I2_20109)}; call(G.buildOf_2342, undefined, t32294, uint32_t(2)); }); f2007(t32297, add(carX_20028, Value(((({ double t32296 = (i_20108 * num(gap3_20099)); (t32296 + (((num(f2009(Value(1.0), H7_20029, r4_20090, I2_20109)) - 0.5) * num(gap3_20099)) * 0.42)); }) - num(flow2_20102)) * m3_20098))), Value(id_20112), H7_20029); })));
}
Value B14_20116 = ({ Value t32300 = G.BUILD_2340; element(t32300, k_20115); }); Value W_2_20117 = ({ const Value t32301 = get(B14_20116, NM(4), SITE(20827)); truthy(t32301) ? t32301 : get(r4_20090, NM(4), SITE(20828)); }); Value ww_20118 = (equal(get(r4_20090, NM(83), SITE(20832)), TX(1804)) ? Value(({ Value t32303 = element(get(r4_20090, NM(4), SITE(20829)), 0.0); (num(t32303) / (1.0 - (num(u_20113) * (1.0 - ({ Value t32302 = element(get(r4_20090, NM(4), SITE(20830)), 0.0); (num(t32302) / num(element(get(r4_20090, NM(4), SITE(20831)), 1.0))); }))))); })) : ({ const Value t32304[] = {element(W_2_20117, 0.0), element(W_2_20117, 1.0), Value(Jpow(num(u_20113), 1.5))}; call(G.mix3_265, undefined, t32304, uint32_t(3)); })); Value hh_20119 = (equal(get(r4_20090, NM(83), SITE(20838)), TX(1804)) ? Value(({ Value t32306 = get(r4_20090, NM(140), SITE(20833)); (num(t32306) * num(({ const Value t32305[] = {Value(0.78), Value(1.16), f2009(Value(3.0), H7_20029, r4_20090, I2_20109)}; call(G.mix3_265, undefined, t32305, uint32_t(3)); }))); })) : (truthy(get(B14_20116, NM(226), SITE(20837))) ? Value((num(({ const Value t32307[] = {element(get(B14_20116, NM(226), SITE(20834)), 0.0), element(get(B14_20116, NM(226), SITE(20835)), 1.0), f2009(Value(3.0), H7_20029, r4_20090, I2_20109)}; call(G.mix3_265, undefined, t32307, uint32_t(3)); })) / num(ww_20118))) : get(r4_20090, NM(140), SITE(20836)))); Value kin5_20120 = f1997(get(H7_20029, NM(516), SITE(20839)), r4_20090, I2_20109, ww_20118, B14_20116); Value at19_20121 = ({ double t32309 = ({ double t32308 = (i_20108 * num(gap3_20099)); (t32308 + (((num(f2009(Value(1.0), H7_20029, r4_20090, I2_20109)) - 0.5) * num(gap3_20099)) * 0.42)); }); add(Value(t32309), (truthy(was__20114) ? get(was__20114, NM(442), SITE(20840)) : Value(0.0))); }); Value X_20122 = add(carX_20028, Value(((num(at19_20121) - num(flow2_20102)) * m3_20098))); double half6_20123 = ((num(ww_20118) * m3_20098) / 2.0); double R6_20124 = ({ double t32310 = (num(get(kin5_20120, NM(214), SITE(20841))) * m3_20098); (t32310 + (std::fabs((num(X_20122) - num(carX_20028))) * 0.3)); });
if ((({ Value t32311 = add(X_20122, Value(R6_20124)); less(t32311, Value((num(get(box11_20017, NM(7), SITE(20842))) - soon2_20041)), 0); }) || ({ double t32312 = (num(X_20122) - R6_20124); less(Value(t32312), add(right3_20018, Value(soon2_20041)), 1); }))) {
continue;
}
Value want_20125 = ({ const Value t32313[] = {Value((((num(am_20096) * 1.12) - die2_20111) / 0.16))}; call(G.clamp4_264, undefined, t32313, uint32_t(1)); });
if (equal(get(r4_20090, NM(83), SITE(20843)), TX(1800))) {
{
double free4_20129 = 1.0;
for (Walk t32314(({ const Value t32315 = first4_20092; truthy(t32315) ? t32315 : Value(array()); })); t32314.next();) { Value q3_20130 = t32314.now();
(void)(free4_20129 = ({ double t32319 = free4_20129; (t32319 * (1.0 - std::exp((-Jpow(({ double t32318 = (num(X_20122) - num(get(q3_20130, NM(481), SITE(20844)))); (t32318 / ({ double t32317 = (({ Value t32316 = get(q3_20130, NM(1303), SITE(20845)); (num(t32316) * num(get(q3_20130, NM(302), SITE(20846)))); }) * 0.78); (t32317 + ((num(ww_20118) * m3_20098) * 0.6)); })); }), 6.0))))); }));
}
(void)(want_20125 = Value(({ Value t32321 = want_20125; (num(t32321) * num(({ const Value t32320[] = {Value(free4_20129), Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32320, uint32_t(3)); }))); })));
}
} else {
(void)(want_20125 = Value(({ Value t32322 = want_20125; (num(t32322) * f2004(X_20122, z_20097, get(r4_20090, NM(83), SITE(20847)), calm2_20046, stay_20035)); })));
}
if ((less(want_20125, Value(0.0), 2) && !truthy(({ const Value t32323 = get(H7_20029, NM(1317), SITE(20848)); ({ const Value t32324[] = {Value(id_20112)}; invoke(t32323, NM(84), SITE(20849), t32324, uint32_t(1)); }); })))) {
continue;
}
Value q2_20126 = ({ const Value t32325 = H7_20029; ({ const Value t32326[] = {Value(id_20112)}; invoke(t32325, NM(1318), SITE(20850), t32326, uint32_t(1)); }); }); Value e_20127 = made(SHAPE(389), {q2_20126, Value(id_20112), Value(I2_20109), X_20122, ww_20118, hh_20119, Value(m3_20098), z_20097, Value(half6_20123), kin5_20120, h4_20110});
(void)({ const Value t32327 = k_20115; set(q2_20126, NM(692), t32327, SITE(20851)); t32327; });
if (truthy(({ const Value t32328 = H7_20029; ({ const Value t32329[] = {q2_20126, get(r4_20090, NM(83), SITE(20852)), want_20125, ({ const Value t32331 = get(out10_20095, NM(446), SITE(20853)); !truthy(t32331) ? t32331 : Value(({ double t32330 = (num(X_20122) - half6_20123); f2005(t32330, add(X_20122, Value(half6_20123)), stay_20035, carX_20028, half0_20049, box11_20017, right3_20018); })); }), Value(swift_20048), get(out10_20095, NM(1314), SITE(20854)), ({ const Value t32333 = get(out10_20095, NM(446), SITE(20855)); !truthy(t32333) ? t32333 : Value(({ double t32332 = (num(X_20122) - R6_20124); f2005(t32332, add(X_20122, Value(R6_20124)), stay_20035, carX_20028, half0_20049, box11_20017, right3_20018); })); })}; invoke(t32328, NM(1319), SITE(20856), t32329, uint32_t(7)); }); }))) {
{
if ((!truthy(wait_20107) || ({ Value t32334 = get(e_20127, NM(481), SITE(20857)); less(t32334, get(wait_20107, NM(481), SITE(20858)), 1); }))) {
(void)(wait_20107 = e_20127);
}
}
}
if (less(get(q2_20126, NM(296), SITE(20859)), Value(0.0), 1)) {
{
(void)({ const bool t32335 = false; set(q2_20126, NM(737), Value(t32335), SITE(20860)); t32335; });
(void)({ Value t32337 = get(H7_20029, NM(780), SITE(20862)); Value t32338 = get(r4_20090, NM(1291), SITE(20863)); ({ const Value t32336 = get(H7_20029, NM(610), SITE(20861)); put(t32337, t32338, t32336); t32336; }); });
(void)({ const Value t32339 = l_20094; ({ const Value t32340[] = {e_20127}; invoke(t32339, NM(2), SITE(20864), t32340, uint32_t(1)); }); });
if (equal(get(r4_20090, NM(83), SITE(20865)), TX(1800))) {
(void)({ const Value t32341 = get(H7_20029, NM(1298), SITE(20866)); ({ const Value t32342[] = {listed({X_20122, Value(id_20112), k_20115})}; invoke(t32341, NM(2), SITE(20867), t32342, uint32_t(1)); }); });
}
}
}
}
} }
if (truthy(wait_20107)) {
{
Value e_20131 = wait_20107; Value X_20132 = add(add(right3_20018, get(e_20131, NM(295), SITE(20868))), Value(1.0));
Value k_20133 = (equal(get(r4_20090, NM(83), SITE(20872)), TX(1800)) ? ({ Value t32343 = get(get(e_20131, NM(779), SITE(20869)), NM(692), SITE(20870)); f2007(t32343, X_20132, get(e_20131, NM(80), SITE(20871)), H7_20029); }) : Value(0.0));
if (!equal(k_20133, get(get(e_20131, NM(779), SITE(20873)), NM(692), SITE(20874)))) {
{
(void)({ const Value t32344 = k_20133; set(get(e_20131, NM(779), SITE(20875)), NM(692), t32344, SITE(20876)); t32344; });
(void)({ const bool t32345 = true; set(get(e_20131, NM(779), SITE(20877)), NM(737), Value(t32345), SITE(20878)); t32345; });
}
} else {
if (!truthy(({ const Value t32346 = l_20094; ({ const Value t32347[] = {Value(function(w2010, "", 1, {X_20132, gap3_20099, Value(m3_20098)}, 2))}; invoke(t32346, NM(73), SITE(20879), t32347, uint32_t(1)); }); }))) {
{
if (equal(get(r4_20090, NM(83), SITE(20880)), TX(1800))) {
(void)({ const Value t32348 = get(H7_20029, NM(1298), SITE(20881)); ({ const Value t32349[] = {listed({X_20132, get(e_20131, NM(80), SITE(20882)), k_20133})}; invoke(t32348, NM(2), SITE(20883), t32349, uint32_t(1)); }); });
}
(void)({ const Value t32350 = get(e_20131, NM(779), SITE(20884)); const Value t32352 = get(t32350, NM(442), SITE(20885)); const Value t32353 = add(t32352, Value(((num(X_20132) - num(get(e_20131, NM(481), SITE(20886)))) / m3_20098))); set(t32350, NM(442), t32353, SITE(20887)); t32353; });
(void)({ const double t32354 = 1.0; set(get(e_20131, NM(779), SITE(20888)), NM(296), Value(t32354), SITE(20889)); t32354; });
(void)({ const double t32355 = 1.0; set(get(e_20131, NM(779), SITE(20890)), NM(116), Value(t32355), SITE(20891)); t32355; });
(void)({ const Value t32356 = X_20132; set(e_20131, NM(481), t32356, SITE(20892)); t32356; });
(void)({ Value t32358 = get(H7_20029, NM(780), SITE(20894)); Value t32359 = get(r4_20090, NM(1291), SITE(20895)); ({ const Value t32357 = get(H7_20029, NM(610), SITE(20893)); put(t32358, t32359, t32357); t32357; }); });
(void)({ const Value t32360 = l_20094; ({ const Value t32361[] = {e_20131}; invoke(t32360, NM(2), SITE(20896), t32361, uint32_t(1)); }); });
}
}
}
}
}
return out10_20095;
}
// function 79298
Value w2085(const Call& c) { (void)c;   const Value c2_20700 = c.fn->held_()[0]; const Value Yb_20740 = c.fn->held_()[1];  Value p_20743 = c[0]; Value i_20744 = c[1]; 
return ({ const Value t33673 = c2_20700; const Value t33674 = element(t33673, (truthy(i_20744) ? TX(257) : TX(258))); ({ const Value t33675[] = {element(p_20743, 0.0), ({ const Value t33676[] = {p_20743}; call(Yb_20740, undefined, t33676, uint32_t(1)); })}; call(t33674, t33673, t33675, uint32_t(2)); }); });
}
// in2 80406
double f2212(Value q2_21481) { Globals& G = *now_; 
return (num(({ const Value t34686[] = {q2_21481}; call(G.base_295, undefined, t34686, uint32_t(1)); })) - 2.0);
}
// function 81038
Value w2257(const Call& c) { (void)c;   const Value M1_21763 = c.fn->held_()[0]; const double grey2_21741 = num(c.fn->held_()[1]); const Value land3_21765 = c.fn->held_()[2]; const Value dusty2_21743 = c.fn->held_()[3]; const Value share__21750 = c.fn->held_()[4];  Value o_21901 = c[0]; 
return f2255(o_21901, M1_21763, grey2_21741, land3_21765, dusty2_21743, share__21750);
}
// flyer 82637
Value f2290(Value turn9_22557, double clear2_22558, Box* time_22202, Value world_22189, Box* view10_22225, Box* here3_22215, Value box11_22188, Box* w_22192, Box* f3_22208, Value st6_22190, Box* yh_22220, Box* L5_22245, Box* c2_22187, Value h4_22193) { Globals& G = *now_; 
double P16_22559 = 260.0; double n3_22560 = std::floor((num(time_22202->v) / P16_22559)); double u_22561 = ((((num(time_22202->v) / P16_22559) - n3_22560) * 1.9) - 0.1); Value r4_22562 = (truthy(get(get(world_22189, NM(104), SITE(24062)), NM(1079), SITE(24063))) ? Value(1.0) : ({ const Value t37539[] = {get(world_22189, NM(516), SITE(24061)), Value(850.0), Value(n3_22560)}; call(G.hash_268, undefined, t37539, uint32_t(3)); })); Value jet_22563 = (equal(({ Value t37542; t37542 = ({ const Value t37543 = get(world_22189, NM(1531), SITE(24066)); if (t37543.none()) goto L37541; get(t37543, NM(126), SITE(24067)); }); L37541: t37542; }), Value(n3_22560)) ? get(world_22189, NM(1531), SITE(24064)) : ({ const Value t37540 = made(SHAPE(457), {Value(n3_22560), view10_22225->v}); set(world_22189, NM(1531), t37540, SITE(24065)); t37540; }));
if (((((u_22561 > 0.0) && (u_22561 < 1.0)) && less(r4_22562, Value(0.75), 0)) && less(get(here3_22215->v, NM(551), SITE(24068)), Value(0.7), 0))) {
{
double dir_22566 = (less(r4_22562, Value(0.37), 0) ? 1.0 : (-1.0)); Value way4_22567 = add(({ const Value t37544 = Value(function(w2291, "", 1, {}, 2)); ({ const Value t37545[] = {Value((num(get(jet_22563, NM(545), SITE(24069))) - num(view10_22225->v)))}; call(t37544, undefined, t37545, uint32_t(1)); }); }), Value(((dir_22566 * (u_22561 - 0.5)) * 1.7))); Value X_22568 = ({ Value t37548 = ({ Value t37546 = get(box11_22188, NM(7), SITE(24070)); add(t37546, Value((num(w_22192->v) / 2.0))); }); add(t37548, Value((num(f3_22208->v) * num((truthy(get(st6_22190, NM(15), SITE(24071))) ? way4_22567 : Value(std::tan(num(({ const Value t37547[] = {way4_22567, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37547, uint32_t(3)); }))))))))); }); double Y2_22569 = (num(yh_22220->v) - ({ double t37551 = (num(f3_22208->v) * std::tan((0.19 + (0.15 * num(({ const Value t37549[] = {get(world_22189, NM(516), SITE(24072)), Value(851.0), Value(n3_22560)}; call(G.hash_268, undefined, t37549, uint32_t(3)); })))))); (t37551 / (truthy(get(st6_22190, NM(15), SITE(24073))) ? 1.0 : std::cos(num(({ const Value t37550[] = {way4_22567, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37550, uint32_t(3)); }))))); }));
if (less(get(L5_22245->v, NM(65), SITE(24074)), Value(0.98), 0)) {
{
double len4_22571 = ({ double t37553 = (num(f3_22208->v) * 0.135); (t37553 * num(add(Value(0.4), ({ const Value t37552[] = {get(world_22189, NM(516), SITE(24075)), Value(852.0), Value(n3_22560)}; call(G.hash_268, undefined, t37552, uint32_t(3)); })))); }); Value g_22572 = ({ const Value t37554 = c2_22187->v; ({ const Value t37555[] = {X_22568, Value(0.0), Value((num(X_22568) - (dir_22566 * len4_22571))), Value(0.0)}; invoke(t37554, NM(301), SITE(24076), t37555, uint32_t(4)); }); });
Value tint4_22573 = element(({ const Value t37556 = L5_22245->v; ({ const Value t37557[] = {Value((({ double t37558 = (num(X_22568) - num(get(box11_22188, NM(7), SITE(24077)))); (t37558 - (num(w_22192->v) / 2.0)); }) / num(f3_22208->v))), Value(({ double t37559 = std::atan(((num(yh_22220->v) - Y2_22569) / num(f3_22208->v))); (t37559 / G.RAD8_2642); })), Value(1.0)}; invoke(t37556, NM(551), SITE(24078), t37557, uint32_t(3)); }); }), 1.0);
(void)({ const Value t37560 = g_22572; ({ const Value t37561[] = {Value(0.0), ({ const Value t37562[] = {tint4_22573, Value((0.8 * (1.0 - num(get(L5_22245->v, NM(65), SITE(24079))))))}; call(G.css2_2578, undefined, t37562, uint32_t(2)); })}; invoke(t37560, NM(45), SITE(24080), t37561, uint32_t(2)); }); });
(void)({ const Value t37563 = g_22572; ({ const Value t37564[] = {Value(1.0), ({ const Value t37565[] = {tint4_22573, Value(0.0)}; call(G.css2_2578, undefined, t37565, uint32_t(2)); })}; invoke(t37563, NM(45), SITE(24081), t37564, uint32_t(2)); }); });
(void)({ const Value t37566 = g_22572; set(c2_22187->v, NM(289), t37566, SITE(24082)); t37566; });
(void)({ const double t37567 = 1.0; set(c2_22187->v, NM(290), Value(t37567), SITE(24083)); t37567; });
(void)({ const Value t37568 = c2_22187->v; invoke(t37568, NM(119), SITE(24084), nullptr, uint32_t(0)); });
(void)({ const Value t37569 = c2_22187->v; ({ const Value t37570[] = {Value((num(X_22568) - (dir_22566 * 3.0))), Value(Y2_22569)}; invoke(t37569, NM(326), SITE(24085), t37570, uint32_t(2)); }); });
(void)({ const Value t37571 = c2_22187->v; ({ const Value t37572[] = {Value((num(X_22568) - (dir_22566 * len4_22571))), Value((Y2_22569 + (len4_22571 * 0.03)))}; invoke(t37571, NM(276), SITE(24086), t37572, uint32_t(2)); }); });
(void)({ const Value t37573 = c2_22187->v; invoke(t37573, NM(291), SITE(24087), nullptr, uint32_t(0)); });
(void)({ Value t37576 = c2_22187->v; ({ const Value t37575 = ({ const Value t37574[] = {G.WHITE10_2655, Value((0.6 * (1.0 - num(get(L5_22245->v, NM(65), SITE(24088))))))}; call(G.css2_2578, undefined, t37574, uint32_t(2)); }); set(t37576, NM(27), t37575, SITE(24089)); t37575; }); });
(void)({ const Value t37577 = c2_22187->v; ({ const Value t37578[] = {Value((num(X_22568) - 1.0)), Value((Y2_22569 - 0.5)), Value(2.2), Value(1.0)}; invoke(t37577, NM(46), SITE(24090), t37578, uint32_t(4)); }); });
}
}
if (less(get(L5_22245->v, NM(65), SITE(24091)), Value(0.05), 1)) {
{
double b_22574 = Jmod(num(time_22202->v), 1.2);
(void)({ Value t37582 = c2_22187->v; ({ const Value t37581 = ({ const Value t37579[] = {((b_22574 < 0.09) ? G.WHITE10_2655 : G.RED9_2656), Value((num(({ const Value t37580[] = {get(L5_22245->v, NM(65), SITE(24092)), Value(0.05), Value(0.9)}; call(G.ease_267, undefined, t37580, uint32_t(3)); })) * ((b_22574 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_2578, undefined, t37579, uint32_t(2)); }); set(t37582, NM(27), t37581, SITE(24093)); t37581; }); });
(void)({ const Value t37583 = c2_22187->v; ({ const Value t37584[] = {Value((num(X_22568) - 0.8)), Value((Y2_22569 - 0.8)), Value(1.6), Value(1.6)}; invoke(t37583, NM(46), SITE(24094), t37584, uint32_t(4)); }); });
}
}
}
}
double m3_22564 = std::floor((num(time_22202->v) / 700.0)); double q2_22565 = (({ double t37586 = ((num(time_22202->v) - (m3_22564 * 700.0)) - 80.0); (t37586 - (500.0 * num(({ const Value t37585[] = {get(world_22189, NM(516), SITE(24095)), Value(853.0), Value(m3_22564)}; call(G.hash_268, undefined, t37585, uint32_t(3)); })))); }) / 0.7);
if (((((q2_22565 > 0.0) && (q2_22565 < 1.0)) && (clear2_22558 > 0.05)) && !truthy(get(get(world_22189, NM(104), SITE(24096)), NM(1079), SITE(24097))))) {
{
Value X_22575 = add(({ Value t37588 = get(box11_22188, NM(7), SITE(24098)); add(t37588, Value((num(w_22192->v) * (0.2 + (0.6 * num(({ const Value t37587[] = {get(world_22189, NM(516), SITE(24099)), Value(854.0), Value(m3_22564)}; call(G.hash_268, undefined, t37587, uint32_t(3)); }))))))); }), Value((q2_22565 * 70.0))); Value Y2_22576 = add(({ Value t37589 = get(box11_22188, NM(8), SITE(24100)); add(t37589, Value((num(h4_22193) * 0.12))); }), Value((q2_22565 * 26.0)));
(void)({ Value t37593 = c2_22187->v; ({ const Value t37592 = ({ const Value t37590[] = {G.WHITE10_2655, Value(((0.7 * std::sin((q2_22565 * M_PI))) * num(({ const Value t37591[] = {Value((clear2_22558 * 1.4))}; call(G.clamp4_264, undefined, t37591, uint32_t(1)); }))))}; call(G.css2_2578, undefined, t37590, uint32_t(2)); }); set(t37593, NM(289), t37592, SITE(24101)); t37592; }); });
(void)({ const double t37594 = 1.0; set(c2_22187->v, NM(290), Value(t37594), SITE(24102)); t37594; });
(void)({ const Value t37595 = c2_22187->v; invoke(t37595, NM(119), SITE(24103), nullptr, uint32_t(0)); });
(void)({ const Value t37596 = c2_22187->v; ({ const Value t37597[] = {X_22575, Y2_22576}; invoke(t37596, NM(326), SITE(24104), t37597, uint32_t(2)); }); });
(void)({ const Value t37598 = c2_22187->v; ({ const Value t37599[] = {Value((num(X_22575) - 26.0)), Value((num(Y2_22576) - 9.6))}; invoke(t37598, NM(276), SITE(24105), t37599, uint32_t(2)); }); });
(void)({ const Value t37600 = c2_22187->v; invoke(t37600, NM(291), SITE(24106), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// litAt 82792
Value f2298(Value t_22650, double N8_22651, Box* doy_22234, Value world_22189, Box* now5_22270, Box* RG_22201, Box* near14_22339) { Globals& G = *now_; 
double day17_22652 = std::floor(num(doy_22234->v)); Value m3_22653 = (((equal(({ Value t37790; t37790 = ({ const Value t37791 = get(G.drawRoad_7659, NM(1532), SITE(24212)); if (t37791.none()) goto L37789; get(t37791, NM(515), SITE(24213)); }); L37789: t37790; }), world_22189) && equal(get(get(G.drawRoad_7659, NM(1532), SITE(24214)), NM(502), SITE(24215)), Value(day17_22652))) && less(get(get(get(G.drawRoad_7659, NM(1532), SITE(24216)), NM(292), SITE(24217)), NM(111), SITE(24218)), Value(300.0), 0)) ? get(G.drawRoad_7659, NM(1532), SITE(24209)) : ({ const Value t37788 = made(SHAPE(461), {world_22189, Value(day17_22652), construct(global(NM(653), SITE(24210)), nullptr, uint32_t(0))}); set(G.drawRoad_7659, NM(1532), t37788, SITE(24211)); t37788; }));
Value l_22654 = ({ const Value t37792 = get(m3_22653, NM(292), SITE(24219)); ({ const Value t37793[] = {Value(N8_22651)}; invoke(t37792, NM(75), SITE(24220), t37793, uint32_t(1)); }); });
if (truthy(l_22654)) {
return l_22654;
}
double X_22655 = (N8_22651 * 35.0); Value own__22656 = f2605(({ const Value t37796 = get(element(RG_22201->v, get(({ const Value t37794 = world_22189; ({ const Value t37795[] = {Value(X_22655), Value(12.0)}; invoke(t37794, NM(81), SITE(24221), t37795, uint32_t(2)); }); }), NM(623), SITE(24222))), NM(1533), SITE(24223)); !t37796.none() ? t37796 : get(get(world_22189, NM(104), SITE(24224)), NM(1533), SITE(24225)); }), doy_22234);
(void)(l_22654 = made(SHAPE(462), {Value(X_22655), ({ const Value t37797[] = {get(world_22189, NM(516), SITE(24226)), Value(1400.0), Value(N8_22651)}; call(G.hash_268, undefined, t37797, uint32_t(3)); }), ({ const Value t37798 = near14_22339->v; ({ const Value t37799[] = {Value(function(w2301, "", 1, {Value(X_22655)}, 2))}; invoke(t37798, NM(73), SITE(24227), t37799, uint32_t(1)); }); }), f2637(Value(X_22655), world_22189), f2636(Value(X_22655), world_22189), ({ const Value t37800 = world_22189; ({ const Value t37801[] = {Value(X_22655)}; invoke(t37800, NM(42), SITE(24228), t37801, uint32_t(1)); }); }), Value((({ Value t37806 = ({ const Value t37802 = world_22189; ({ const Value t37803[] = {Value((X_22655 - 12.0))}; invoke(t37802, NM(42), SITE(24229), t37803, uint32_t(1)); }); }); (num(t37806) - num(({ const Value t37804 = world_22189; ({ const Value t37805[] = {Value((X_22655 + 12.0))}; invoke(t37804, NM(42), SITE(24230), t37805, uint32_t(1)); }); }))); }) / 24.0)), ({ const Value t37814 = ({ Value t37808; t37808 = ({ const Value t37809 = get(get(world_22189, NM(104), SITE(24231)), NM(1535), SITE(24232)); if (t37809.none()) goto L37807; ({ const Value t37810[] = {({ const Value t37811 = world_22189; ({ const Value t37812[] = {Value((num(({ Value t37813 = get(t_22650, NM(103), SITE(24233)); add(t37813, get(t_22650, NM(101), SITE(24234))); })) / 2.0))}; invoke(t37811, NM(455), SITE(24235), t37812, uint32_t(1)); }); })}; invoke(t37809, NM(522), SITE(24236), t37810, uint32_t(1)); }); }); L37807: t37808; }); !t37814.none() ? t37814 : Value(60.0); }), Value(({ Value t37817 = ({ const Value t37815[] = {Value(X_22655), add(get(t_22650, NM(103), SITE(24237)), Value(50.0)), add(get(t_22650, NM(103), SITE(24238)), Value(95.0))}; call(G.ease_267, undefined, t37815, uint32_t(3)); }); (num(t37817) * num(({ const Value t37816[] = {Value((num(get(t_22650, NM(101), SITE(24239))) - X_22655)), Value(70.0), Value(115.0)}; call(G.ease_267, undefined, t37816, uint32_t(3)); }))); })), f2299(get(({ const Value t37819 = ({ const Value t37818[] = {world_22189}; call(G.ageOf_1930, undefined, t37818, uint32_t(1)); }); ({ const Value t37820[] = {Value(X_22655)}; invoke(t37819, NM(256), SITE(24240), t37820, uint32_t(1)); }); }), NM(168), SITE(24241))), f2299((truthy(({ const Value t37821 = global(NM(122), SITE(24242)); ({ const Value t37822[] = {own__22656}; invoke(t37821, NM(773), SITE(24243), t37822, uint32_t(1)); }); })) ? own__22656 : listed({Value(138.0), Value(134.0), Value(126.0)}))), Value(NAN), null, null, null}));
(void)({ Value t37827 = l_22654; ({ const Value t37826 = (less(get(l_22654, NM(1502), SITE(24247)), Value(0.01), 1) ? ({ Value t37823 = get(l_22654, NM(60), SITE(24244)); Value t37824 = get(l_22654, NM(129), SITE(24245)); Value t37825 = get(l_22654, NM(1534), SITE(24246)); f954(t37823, t37824, t37825, listed({Value(104.0), Value(100.0), Value(96.0)})); }) : null); set(t37827, NM(568), t37826, SITE(24248)); t37826; }); });
(void)({ const Value t37828 = get(m3_22653, NM(292), SITE(24249)); ({ const Value t37829[] = {Value(N8_22651), l_22654}; invoke(t37828, NM(76), SITE(24250), t37829, uint32_t(2)); }); });
return l_22654;
}
// lumps 83353
Value f2320(Value l_22808, Value col_22809, double up6_22810, Box* c2_22187, Box* tone3_22288, Value z_22762, Box* frost_22278, Box* L5_22245, Box* snowy7_22277, Box* white2_22239, Box* ground9_22281, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
(void)({ const Value t38154 = c2_22187->v; invoke(t38154, NM(119), SITE(24414), nullptr, uint32_t(0)); });
for (Walk t38155(l_22808); t38155.next();) { const Value t38156 = listOf(t38155.now()); Value x_22811 = element(t38156, 0.0); Value y_22812 = element(t38156, 1.0); Value w2_22813 = element(t38156, 2.0); Value h5_22814 = element(t38156, 3.0);
{
(void)({ const Value t38157 = c2_22187->v; ({ const Value t38158[] = {Value((num(x_22811) - num(w2_22813))), add(y_22812, Value((num(w2_22813) * 0.1)))}; invoke(t38157, NM(326), SITE(24415), t38158, uint32_t(2)); }); });
(void)({ const Value t38159 = c2_22187->v; ({ const Value t38160[] = {Value((num(x_22811) - (num(w2_22813) * (0.8 + (0.2 * num(({ const Value t38161[] = {Value(4.0)}; call(h5_22814, undefined, t38161, uint32_t(1)); }))))))), Value((num(y_22812) - ({ double t38163 = (num(w2_22813) * up6_22810); (t38163 * (0.5 + (0.3 * num(({ const Value t38162[] = {Value(5.0)}; call(h5_22814, undefined, t38162, uint32_t(1)); }))))); })))}; invoke(t38159, NM(276), SITE(24416), t38160, uint32_t(2)); }); });
(void)({ const Value t38164 = c2_22187->v; ({ const Value t38165[] = {Value((num(x_22811) - (num(w2_22813) * 0.2))), Value((num(y_22812) - ({ double t38167 = (num(w2_22813) * up6_22810); (t38167 * (0.9 + (0.3 * num(({ const Value t38166[] = {Value(6.0)}; call(h5_22814, undefined, t38166, uint32_t(1)); }))))); })))}; invoke(t38164, NM(276), SITE(24417), t38165, uint32_t(2)); }); });
(void)({ const Value t38168 = c2_22187->v; ({ const Value t38169[] = {add(x_22811, Value((num(w2_22813) * 0.5))), Value((num(y_22812) - ({ double t38171 = (num(w2_22813) * up6_22810); (t38171 * (0.8 + (0.2 * num(({ const Value t38170[] = {Value(7.0)}; call(h5_22814, undefined, t38170, uint32_t(1)); }))))); })))}; invoke(t38168, NM(276), SITE(24418), t38169, uint32_t(2)); }); });
(void)({ const Value t38172 = c2_22187->v; ({ const Value t38173[] = {add(x_22811, w2_22813), add(y_22812, Value((num(w2_22813) * 0.1)))}; invoke(t38172, NM(276), SITE(24419), t38173, uint32_t(2)); }); });
(void)({ const Value t38174 = c2_22187->v; invoke(t38174, NM(277), SITE(24420), nullptr, uint32_t(0)); });
}
}
(void)({ Value t38179 = c2_22187->v; ({ const Value t38178 = ({ const Value t38175[] = {f2613(z_22762, f2609(({ const Value t38176 = L5_22245->v; ({ const Value t38177[] = {col_22809}; invoke(t38176, NM(193), SITE(24421), t38177, uint32_t(1)); }); }), Value(0.6), snowy7_22277, white2_22239), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215)}; call(G.css2_2578, undefined, t38175, uint32_t(1)); }); set(t38179, NM(27), t38178, SITE(24422)); t38178; }); });
(void)({ const Value t38180 = c2_22187->v; invoke(t38180, NM(204), SITE(24423), nullptr, uint32_t(0)); });
return undefined;
}
// clod 83513
Value f2335(Box* RG_22201, Box* rt_22242, Box* ra_22240, Box* rb_22241, Value world_22189, Box* frost_22278, Box* L5_22245, Box* dry6_22279, Box* now5_22270, Box* bare6_22236, Box* carX_22218, Value rill_22269, Box* ground9_22281, Box* rock3_22282, Box* here3_22215, Box* autumn2_22235, Box* doy_22234, Box* snowy7_22277, Box* white2_22239) { Globals& G = *now_; 
Value R6_22930 = element(RG_22201->v, (less(rt_22242->v, Value(0.5), 0) ? ra_22240->v : rb_22241->v)); Value id_22931 = (less(rt_22242->v, Value(0.5), 0) ? ra_22240->v : rb_22241->v); Value so_22932 = ({ const Value t38302[] = {get(get(world_22189, NM(104), SITE(24480)), NM(80), SITE(24481)), id_22931}; call(G.soilOf2_2542, undefined, t38302, uint32_t(2)); }); Value leaf4_22933 = f2609(({ const Value t38303 = L5_22245->v; ({ const Value t38304[] = {f2610(({ const Value t38305 = f2605(get(R6_22930, NM(1537), SITE(24482)), doy_22234); truthy(t38305) ? t38305 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22189, bare6_22236, doy_22234, here3_22215)}; invoke(t38303, NM(193), SITE(24483), t38304, uint32_t(1)); }); }), undefined, snowy7_22277, white2_22239); double warm16_22934 = (1.0 - num(bare6_22236->v));
return made(SHAPE(463), {carX_22218->v, rill_22269, ground9_22281->v, f2609(rock3_22282->v, Value(0.3), snowy7_22277, white2_22239), f2609(({ const Value t38306 = L5_22245->v; ({ const Value t38307[] = {({ const Value t38310 = so_22932; truthy(t38310) ? t38310 : (truthy(({ const Value t38309 = ({ const Value t38308 = get(R6_22930, NM(719), SITE(24485)); truthy(t38308) ? t38308 : get(R6_22930, NM(1538), SITE(24486)); }); truthy(t38309) ? t38309 : get(R6_22930, NM(1395), SITE(24487)); })) ? get(R6_22930, NM(566), SITE(24484)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t38306, NM(193), SITE(24488), t38307, uint32_t(1)); }); }), Value(0.4), snowy7_22277, white2_22239), ({ const Value t38311[] = {leaf4_22933, ground9_22281->v, Value(0.3)}; call(G.mixc3_2579, undefined, t38311, uint32_t(3)); }), (truthy(({ const Value t38312 = get(R6_22930, NM(719), SITE(24489)); truthy(t38312) ? t38312 : get(R6_22930, NM(1538), SITE(24490)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R6_22930, NM(719), SITE(24492))) ? 0.55 : (truthy(get(R6_22930, NM(1395), SITE(24491))) ? 0.3 : 0.62))), ({ const Value t38313[] = {Value((num(({ const Value t38314 = get(here3_22215->v, NM(541), SITE(24493)); truthy(t38314) ? t38314 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t38313, uint32_t(3)); }), ((((warm16_22934 > 0.3) && less(autumn2_22235->v, Value(0.7), 0)) && !truthy(get(R6_22930, NM(1395), SITE(24495)))) ? (truthy(get(R6_22930, NM(719), SITE(24494))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// now5 82297
Value f2605(Value q2_24840, Box* doy_22234) { 
return (equal(Value(kindOf(q2_24840)), TX(505)) ? ({ const Value t43295[] = {doy_22234->v}; call(q2_24840, undefined, t43295, uint32_t(1)); }) : q2_24840);
}
Value w2605(const Call& c) { (void)c; Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2605(c[0], doy_22234)); }
// function 83203
Value w2679(const Call& c) { Globals& G = *now_; (void)c;   const Value z_25063 = c.fn->held_()[0]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25062 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22189 = c.fn->held_()[3];  Value X_25155 = c[0]; 
return (less(z_25063, Value(80.0), 1) ? ({ const Value t43668 = land3_22205->v; ({ const Value t43669[] = {X_25155, ({ Value t43670 = G.Z3_2648; element(t43670, add(n3_25062->v, Value(1.0))); })}; invoke(t43668, NM(81), SITE(27597), t43669, uint32_t(2)); }); }) : ({ const Value t43671[] = {({ const Value t43672 = land3_22205->v; ({ const Value t43673[] = {X_25155, Value(53.0)}; invoke(t43672, NM(81), SITE(27598), t43673, uint32_t(2)); }); }), ({ const Value t43674 = world_22189; ({ const Value t43675[] = {X_25155}; invoke(t43674, NM(42), SITE(27599), t43675, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_265, undefined, t43671, uint32_t(3)); }));
}
// function 85641
Value w2692(const Call& c) { (void)c;     Value a2_25231 = c[0]; Value b_25232 = c[1]; 
return add(a2_25231, b_25232);
}
// at19 86954
Value f2721(double i_25418, Value H7_25382, double i0_25379, double R6_25378) { 
return element(H7_25382, ((i_25418 - i0_25379) + R6_25378));
}
// function 87005
Value w2734(const Call& c) { (void)c;     Value q2_25452 = c[0]; 
return get(q2_25452, NM(91), SITE(28009));
}
// tint4 90261
Value f2787(Value q2_25725, Value mixc18_25706, Value L5_25704, Value glowK_25712, Value K2_25697, Value z_25709) { 
return f2786(({ const Value t44773[] = {({ const Value t44774[] = {({ const Value t44775 = L5_25704; ({ const Value t44776[] = {q2_25725}; invoke(t44775, NM(193), SITE(28427), t44776, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_25712)))}; call(mixc18_25706, undefined, t44774, uint32_t(3)); }), get(L5_25704, NM(104), SITE(28428)), Value((0.24 * (1.0 - num(get(L5_25704, NM(502), SITE(28429))))))}; call(mixc18_25706, undefined, t44773, uint32_t(3)); }), mixc18_25706, L5_25704, K2_25697, z_25709);
}
// flush2 90553
Value f2821(Value top3_25954, Value c2_25944, Value low9_25955, Value css12_25945, Value K2_25937, double z_25951, Value L5_25947, Value mixc18_25946, Value wet7_25953, Value sd_25950, double m3_25952) { Globals& G = *now_; 
if (less(lengthOf(top3_25954, SITE(28671)), Value(3.0), 1)) {
{

(void)f2822(MISSING, c2_25944, top3_25954, low9_25955);
(void)({ const Value t45156 = ({ const Value t45150[] = {({ const Value t45151 = K2_25937; ({ const Value t45152[] = {Value(z_25951), ({ const Value t45153 = L5_25947; ({ const Value t45154[] = {({ const Value t45155[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_25953}; call(mixc18_25946, undefined, t45155, uint32_t(3)); })}; invoke(t45153, NM(193), SITE(28672), t45154, uint32_t(1)); }); })}; invoke(t45151, NM(372), SITE(28673), t45152, uint32_t(2)); }); })}; call(css12_25945, undefined, t45150, uint32_t(1)); }); set(c2_25944, NM(27), t45156, SITE(28674)); t45156; });
(void)({ const Value t45157 = c2_25944; invoke(t45157, NM(204), SITE(28675), nullptr, uint32_t(0)); });
(void)({ const Value t45158 = c2_25944; invoke(t45158, NM(119), SITE(28676), nullptr, uint32_t(0)); });
(void)({ const Value t45159 = top3_25954; ({ const Value t45160[] = {Value(function(w2824, "", 2, {c2_25944}, 2))}; invoke(t45159, NM(21), SITE(28677), t45160, uint32_t(1)); }); });
{ double i_25968 = (num(lengthOf(top3_25954, SITE(28678))) - 1.0);
for (; (i_25968 >= 0.0); (i_25968 = (i_25968 - 1.0))) {
(void)({ const Value t45162 = c2_25944; ({ const Value t45163[] = {element(element(top3_25954, i_25968), 0.0), ({ Value t45166 = element(element(top3_25954, i_25968), 1.0); add(t45166, Value(({ double t45165 = ((0.1 + (0.22 * num(({ const Value t45164[] = {sd_25950, Value(1812.0), Value(Jround((num(element(element(top3_25954, i_25968), 2.0)) / 3.0)))}; call(G.hash_268, undefined, t45164, uint32_t(3)); })))) * m3_25952); (t45165 * num(element(element(top3_25954, i_25968), 3.0))); }))); })}; invoke(t45162, NM(276), SITE(28679), t45163, uint32_t(2)); }); });
} }
(void)({ const Value t45167 = c2_25944; invoke(t45167, NM(277), SITE(28680), nullptr, uint32_t(0)); });
(void)({ const Value t45172 = ({ const Value t45168[] = {({ const Value t45169[] = {({ const Value t45170 = L5_25947; ({ const Value t45171[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t45170, NM(193), SITE(28681), t45171, uint32_t(1)); }); }), get(L5_25947, NM(104), SITE(28682)), Value(0.25)}; call(mixc18_25946, undefined, t45169, uint32_t(3)); })}; call(css12_25945, undefined, t45168, uint32_t(1)); }); set(c2_25944, NM(27), t45172, SITE(28683)); t45172; });
(void)({ const Value t45173 = c2_25944; invoke(t45173, NM(204), SITE(28684), nullptr, uint32_t(0)); });
(void)({ const Value t45174 = c2_25944; invoke(t45174, NM(119), SITE(28685), nullptr, uint32_t(0)); });
(void)({ const Value t45175 = top3_25954; ({ const Value t45176[] = {Value(function(w2825, "", 2, {c2_25944}, 2))}; invoke(t45175, NM(21), SITE(28686), t45176, uint32_t(1)); }); });
(void)({ const Value t45178 = ({ const Value t45177[] = {get(K2_25937, NM(49), SITE(28687)), Value(0.5)}; call(css12_25945, undefined, t45177, uint32_t(2)); }); set(c2_25944, NM(289), t45178, SITE(28688)); t45178; });
(void)({ const double t45179 = 0.9; set(c2_25944, NM(290), Value(t45179), SITE(28689)); t45179; });
(void)({ const Value t45180 = c2_25944; invoke(t45180, NM(291), SITE(28690), nullptr, uint32_t(0)); });
if (less(wet7_25953, Value(0.1), 1)) {
{
(void)({ const Value t45183 = ({ const Value t45181[] = {({ const Value t45182[] = {get(L5_25947, NM(506), SITE(28691)), G.WHITE11_2842, Value(0.2)}; call(mixc18_25946, undefined, t45182, uint32_t(3)); }), Value((0.4 * num(wet7_25953)))}; call(css12_25945, undefined, t45181, uint32_t(2)); }); set(c2_25944, NM(27), t45183, SITE(28692)); t45183; });
{ double i_25971 = 1.0;
for (; ({ double t45185 = i_25971; (t45185 < (num(lengthOf(top3_25954, SITE(28693))) - 1.0)); }); (void)(i_25971 = (i_25971 + 2.0))) {
(void)({ const Value t45186 = c2_25944; ({ const Value t45187[] = {({ Value t45188 = element(element(top3_25954, i_25971), 0.0); add(t45188, Value(Jmod((num(get(K2_25937, NM(507), SITE(28694))) * 14.0), 20.0))); }), ({ const Value t45189[] = {element(element(top3_25954, i_25971), 1.0), element(element(low9_25955, i_25971), 1.0), Value((0.3 + (0.5 * num(({ const Value t45190[] = {Value(i_25971), Value(9.0)}; call(G.hash_268, undefined, t45190, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t45189, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t45186, NM(46), SITE(28695), t45187, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t45192 = ({ const double t45191 = 0.0; set(low9_25955, NM(82), Value(t45191), SITE(28696)); t45191; }); set(top3_25954, NM(82), Value(t45192), SITE(28697)); t45192; });
return undefined;
}
// r4 91598
Value f2831(Value n3_26039, Value world_26015, Box* i_26033) { Globals& G = *now_; 
return ({ const Value t45314[] = {get(world_26015, NM(516), SITE(28767)), add(Value(1900.0), n3_26039), i_26033->v}; call(G.hash_268, undefined, t45314, uint32_t(3)); });
}
// function 91995
Value w2852(const Call& c) { (void)c;   const Value c2_26158 = c.fn->held_()[0];  const Value t45728 = listOf(c[0]); Value x_26174 = element(t45728, 0.0); Value y_26175 = element(t45728, 1.0); Value e_26176 = c[1]; 
return ({ const Value t45729 = c2_26158; const Value t45730 = element(t45729, (truthy(e_26176) ? TX(257) : TX(258))); ({ const Value t45731[] = {x_26174, y_26175}; call(t45730, t45729, t45731, uint32_t(2)); }); });
}
// r 92413
Value w2890(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26486 = c.fn->held_()[0];  Value n3_26490 = c[0]; 
return ({ const Value t46235[] = {get(q2_26486, NM(516), SITE(29298)), n3_26490}; call(G.hash_268, undefined, t46235, uint32_t(2)); });
}
// edge8 93304
Value f2934(Value h4_26730, Value edges2_26712, double a3_26702, double b_26703, double st6_26695, Value K2_26676, Value D11_26697, double sh4_26698, Value z_26678, double m3_26693, Value sd_26692, Value i0_26679, Value dx_26682) { 
if (truthy(element(edges2_26712, h4_26730))) {
return element(edges2_26712, h4_26730);
}
Value l_26731 = ({ const Value t46985 = Value(array()); put(edges2_26712, h4_26730, t46985); t46985; });
{ double i_26732 = a3_26702;
for (; (i_26732 <= (b_26703 + st6_26695)); (void)(i_26732 = (i_26732 + st6_26695))) {
(void)({ const Value t46987 = l_26731; ({ const Value t46988[] = {f2932(Value(Jmin(i_26732, b_26703)), h4_26730, K2_26676, D11_26697, sh4_26698, z_26678, m3_26693, sd_26692, i0_26679, dx_26682)}; invoke(t46987, NM(2), SITE(29690), t46988, uint32_t(1)); }); });
} }
return l_26731;
}
// function 98926
Value w3017(const Call& c) { (void)c;   const Value T6_27335 = c.fn->held_()[0];  Value o_27342 = c[0]; 
return ({ const Value t48159 = T6_27335; ({ const Value t48160[] = {o_27342}; invoke(t48159, NM(204), SITE(30424), t48160, uint32_t(1)); }); });
}
// y 99991
Value f3055(Value X_27616, Value z_27617, Value PY_27603, Value world_27604) { 
return ({ const Value t48817[] = {({ const Value t48818 = world_27604; ({ const Value t48819[] = {X_27616}; invoke(t48818, NM(42), SITE(30845), t48819, uint32_t(1)); }); }), z_27617}; call(PY_27603, undefined, t48817, uint32_t(2)); });
}
// at19 101327
Value f3102(double a2_27951, double v_27952, Value l1_27936, Value r12_27937, Value l2_27938, Value r22_27939, Value ya_27940, Value yb_27941, Value yc_27942, Value yd_27943) { Globals& G = *now_; 
return listed({({ const Value t49429[] = {({ const Value t49430[] = {l1_27936, r12_27937, Value(a2_27951)}; call(G.mix3_265, undefined, t49430, uint32_t(3)); }), ({ const Value t49431[] = {l2_27938, r22_27939, Value(a2_27951)}; call(G.mix3_265, undefined, t49431, uint32_t(3)); }), Value(v_27952)}; call(G.mix3_265, undefined, t49429, uint32_t(3)); }), ({ const Value t49432[] = {({ const Value t49433[] = {ya_27940, yb_27941, Value(a2_27951)}; call(G.mix3_265, undefined, t49433, uint32_t(3)); }), ({ const Value t49434[] = {yc_27942, yd_27943, Value(a2_27951)}; call(G.mix3_265, undefined, t49434, uint32_t(3)); }), Value(v_27952)}; call(G.mix3_265, undefined, t49432, uint32_t(3)); })});
}
// function 101869
Value w3154(const Call& c) { (void)c;     Value q2_28386 = c[0]; 
return Value((truthy(get(q2_28386, NM(342), SITE(31751))) ? 1.0 : 0.0));
}
// capehouse 105678
Value f3249(Value K2_29306, Value P15_29307, Value mat5_29308, Value r4_29309, double w_29310, double kind3_29311) { Globals& G = *now_; 
Value white2_29312 = ({ const Value t52285[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_29308, undefined, t52285, uint32_t(1)); }); Value th2_29313 = ({ const Value t52286[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_29308, undefined, t52286, uint32_t(1)); }); Value sh4_29314 = ({ const Value t52287[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_29308, undefined, t52287, uint32_t(1)); }); bool big4_29315 = less(get(P15_29307, NM(302), SITE(32819)), Value(3.0), 1);
(void)({ const Value t52288 = P15_29307; ({ const Value t52289[] = {Value(((-w_29310) / 2.0)), Value(0.0), Value(w_29310), Value(3.2), white2_29312}; invoke(t52288, NM(488), SITE(32820), t52289, uint32_t(5)); }); });
(void)({ const Value t52290 = P15_29307; ({ const Value t52291[] = {listed({listed({Value((((-w_29310) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_29310) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_29310 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_29310 / 2.0) + 0.4)), Value(3.0)})}), th2_29313}; invoke(t52290, NM(487), SITE(32821), t52291, uint32_t(2)); }); });
Value G23_29316 = ((kind3_29311 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_29311 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t52292(listed({Value((-1.0)), Value(1.0)})); t52292.next();) { Value d_29318 = t52292.now();
(void)({ const Value t52293 = P15_29307; ({ const Value t52294[] = {listed({listed({Value(((num(d_29318) * w_29310) / 2.0)), Value(0.0)}), listed({Value(((num(d_29318) * w_29310) / 2.0)), Value(3.2)}), listed({Value((num(d_29318) * ((w_29310 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_29318) * ((w_29310 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_29318) * ((w_29310 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_29318) * ((w_29310 / 2.0) - 1.2))), Value(3.0)})}), white2_29312}; invoke(t52293, NM(487), SITE(32822), t52294, uint32_t(2)); }); });
}
(void)({ const Value t52295 = P15_29307; ({ const Value t52296[] = {G23_29316, white2_29312}; invoke(t52295, NM(487), SITE(32823), t52296, uint32_t(2)); }); });
(void)({ const Value t52297 = P15_29307; ({ const Value t52298[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t52299[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_29308, undefined, t52299, uint32_t(1)); })}; invoke(t52297, NM(488), SITE(32824), t52298, uint32_t(5)); }); });
(void)({ const Value t52300 = P15_29307; ({ const Value t52301[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t52302[] = {K2_29306, ({ const Value t52303[] = {Value(40.0)}; call(r4_29309, undefined, t52303, uint32_t(1)); })}; call(G.pane7_3197, undefined, t52302, uint32_t(2)); })}; invoke(t52300, NM(488), SITE(32825), t52301, uint32_t(5)); }); });
double nw_29317 = std::floor((((w_29310 / 2.0) - 3.4) / 2.4));
for (Walk t52304(listed({Value((-1.0)), Value(1.0)})); t52304.next();) { Value d_29319 = t52304.now();
{ double e_29320 = 0.0;
for (; (e_29320 < nw_29317); (e_29320 = (e_29320 + 1.0))) {
{
double x_29321 = (num(d_29319) * (4.0 + (e_29320 * 2.4)));
(void)({ const Value t52306 = P15_29307; ({ const Value t52307[] = {Value((x_29321 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t52308[] = {K2_29306, ({ const Value t52309[] = {Value(({ double t52310 = (41.0 + e_29320); (t52310 + (less(d_29319, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_29309, undefined, t52309, uint32_t(1)); })}; call(G.pane7_3197, undefined, t52308, uint32_t(2)); })}; invoke(t52306, NM(488), SITE(32826), t52307, uint32_t(5)); }); });
if (big4_29315) {
{
(void)({ const Value t52311 = P15_29307; ({ const Value t52312[] = {Value((x_29321 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh4_29314}; invoke(t52311, NM(488), SITE(32827), t52312, uint32_t(5)); }); });
(void)({ const Value t52313 = P15_29307; ({ const Value t52314[] = {Value((x_29321 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh4_29314}; invoke(t52313, NM(488), SITE(32828), t52314, uint32_t(5)); }); });
(void)({ const Value t52315 = P15_29307; ({ const Value t52316[] = {listed({listed({listed({Value(x_29321), Value(1.0)}), listed({Value(x_29321), Value(2.5)})}), listed({listed({Value((x_29321 - 0.5)), Value(1.75)}), listed({Value((x_29321 + 0.5)), Value(1.75)})})}), white2_29312, Value(0.7)}; invoke(t52315, NM(210), SITE(32829), t52316, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t52317 = P15_29307; ({ const Value t52318[] = {Value((((-w_29310) / 2.0) - 0.8)), Value(0.0), Value((w_29310 + 1.6)), Value(0.3), ({ const Value t52319[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_29308, undefined, t52319, uint32_t(1)); })}; invoke(t52317, NM(488), SITE(32830), t52318, uint32_t(5)); }); });
return undefined;
}
// function 105835
Value w3264(const Call& c) { (void)c;   const double w_29415 = num(c.fn->held_()[0]); const double h4_29443 = num(c.fn->held_()[1]);  Value __29445 = c[0]; Value e_29446 = c[1]; 
return listed({listed({Value((1.0 + (((w_29415 - 2.0) * num(add(e_29446, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_29415 - 2.0) * num(add(e_29446, Value(1.0)))) / 6.0))), Value(h4_29443)})});
}
// function 109909
Value w3298(const Call& c) { (void)c;   const Value c2_29724 = c.fn->held_()[0]; const Value PX_29728 = c.fn->held_()[1]; const double z1_29736 = num(c.fn->held_()[2]); const Value PY_29729 = c.fn->held_()[3]; const Value K2_29723 = c.fn->held_()[4]; const Value world_29730 = c.fn->held_()[5];  Value X_29750 = c[0]; Value i_29751 = c[1]; 
return ({ const Value t53310 = c2_29724; const Value t53311 = element(t53310, (truthy(i_29751) ? TX(257) : TX(258))); ({ const Value t53312[] = {({ const Value t53313[] = {X_29750, Value(z1_29736)}; call(PX_29728, undefined, t53313, uint32_t(2)); }), ({ const Value t53314[] = {f3295(X_29750, K2_29723, world_29730), Value(z1_29736)}; call(PY_29729, undefined, t53314, uint32_t(2)); })}; call(t53311, t53310, t53312, uint32_t(2)); }); });
}
// function 111607
Value w3318(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29949 = c.fn->held_()[0]; const double id_29953 = num(c.fn->held_()[1]); const Value L5_29952 = c.fn->held_()[2]; const Value z_29950 = c.fn->held_()[3]; const Value K2_29948 = c.fn->held_()[4];  Value c2_29971 = c[0]; Value dim15_29972 = c[1]; Value put7_29973 = c[2]; 
if (equal(get(o_29949, NM(152), SITE(33623)), TX(2246))) {
(void)({ const Value t53690[] = {G.SWOOSH_3489, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29953, 3.0)), Value(false)}; call(put7_29973, undefined, t53690, uint32_t(3)); });
} else {
if (equal(get(o_29949, NM(152), SITE(33624)), TX(1166))) {
{
(void)({ const Value t53691[] = {G.CONE_3491, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_29973, undefined, t53691, uint32_t(2)); });
(void)({ const Value t53692 = c2_29971; invoke(t53692, NM(119), SITE(33625), nullptr, uint32_t(0)); });
(void)({ const Value t53693 = c2_29971; ({ const Value t53694[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU44_3433)}; invoke(t53693, NM(275), SITE(33626), t53694, uint32_t(5)); }); });
(void)({ const Value t53696 = ({ const Value t53695[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_29972, undefined, t53695, uint32_t(1)); }); set(c2_29971, NM(27), t53696, SITE(33627)); t53696; });
(void)({ const Value t53697 = c2_29971; invoke(t53697, NM(204), SITE(33628), nullptr, uint32_t(0)); });
(void)({ const Value t53698 = c2_29971; invoke(t53698, NM(291), SITE(33629), nullptr, uint32_t(0)); });
(void)({ const Value t53699[] = {G.AWNING_3490, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_29973, undefined, t53699, uint32_t(2)); });
}
}
}
if ((less(get(L5_29952, NM(65), SITE(33630)), Value(0.01), 1) && equal(get(o_29949, NM(152), SITE(33631)), TX(2247)))) {
{
double px3_29974 = ({ double t53700 = (1.6 * num(add(z_29950, get(K2_29948, NM(517), SITE(33632))))); (t53700 / num(get(K2_29948, NM(116), SITE(33633)))); });
(void)({ const Value t53703 = ({ const Value t53701 = K2_29948; ({ const Value t53702[] = {G.WARM18_3435, Value((0.9 * num(get(L5_29952, NM(65), SITE(33634)))))}; invoke(t53701, NM(479), SITE(33635), t53702, uint32_t(2)); }); }); set(c2_29971, NM(27), t53703, SITE(33636)); t53703; });
{ double x_29975 = (-4.0);
for (; (x_29975 <= 4.0); (void)(x_29975 = (x_29975 + 0.8))) {
(void)({ const Value t53705 = c2_29971; ({ const Value t53706[] = {Value(x_29975), Value(2.62), Value(px3_29974), Value(px3_29974)}; invoke(t53705, NM(46), SITE(33637), t53706, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 112378
Value w3364(const Call& c) { (void)c;     Value __30413 = c[0]; Value e_30414 = c[1]; 
return listed({Value((3.0 + (num(e_30414) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_30414) * 1.6)))))});
}
// function 117002
Value w3425(const Call& c) { (void)c;     Value v_30910 = c[0]; 
return Value((num(v_30910) * 0.7));
}
// function 117199
Value w3447(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_31053 = c.fn->held_()[0];  Value B14_31055 = c[0]; 
return ({ const Value t56218 = G.TOWER2_3665; const Value t56219 = element(t56218, get(D11_31053, NM(83), SITE(35093))); ({ const Value t56220[] = {B14_31055, get(D11_31053, NM(4), SITE(35094)), get(D11_31053, NM(140), SITE(35095)), get(D11_31053, NM(1731), SITE(35096))}; call(t56219, t56218, t56220, uint32_t(4)); }); });
}
// r4 118214
Value f3561(double n3_31750, Value Q6_31734, Value z_31735, Box* i_31741) { Globals& G = *now_; 
return ({ const Value t57958[] = {get(Q6_31734, NM(516), SITE(36102)), Value((7620.0 + n3_31750)), Value(double(i32(num(z_31735)) | i32(0.0))), i_31741->v}; call(G.hash_268, undefined, t57958, uint32_t(4)); });
}
// function 118307
Value w3569(const Call& c) { (void)c;     Value x_31810 = c[0]; 
return listed({listed({x_31810, Value(1.6)}), listed({x_31810, Value(3.9)})});
}
// function 119733
Value w3675(const Call& c) { (void)c;   const Value K2_32635 = c.fn->held_()[0]; const Value q2_32639 = c.fn->held_()[1]; const Value S44_32640 = c.fn->held_()[2]; Box* k_32641 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3684(K2_32635, q2_32639, S44_32640, num(k_32641->v));
}
// function 121782
Value w3767(const Call& c) { (void)c;   const double h4_33279 = num(c.fn->held_()[0]);  Value __33280 = c[0]; Value e_33281 = c[1]; 
return listed({listed({Value((0.8 + (num(e_33281) * 0.12))), Value(((h4_33279 * num(add(e_33281, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_33281) * 0.12))), Value(((h4_33279 * num(add(e_33281, Value(1.0)))) / 9.0))})});
}
// put7 123544
Value f3854(Value K3_34033, Value P16_34034, double x_34023, double g_33995, Box* e_34028, double hh_34025, double SW_34004, Value s2_33986, bool white2_34029, Value q2_34030, Value on14_34000, bool tired2_34031) { Globals& G = *now_; 
return ({ const Value t62934[] = {K3_34033, P16_34034, Value(x_34023), Value(((g_33995 + 0.3) + (num(e_34028->v) * hh_34025))), Value(SW_34004), Value((hh_34025 - 0.14)), ({ const Value t62935[] = {get(G.WORD_3925, NM(226), SITE(39108)), ({ const Value t62936[] = {s2_33986, e_34028->v, Value(63.0)}; call(G.hash_268, undefined, t62936, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t62935, uint32_t(2)); }), (white2_34029 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_34030), made(SHAPE(621), {Value(true), Value((num(on14_34000) * (tired2_34031 ? (0.4 + (0.6 * (less(({ const Value t62937[] = {Value(std::floor((num(get(K3_34033, NM(507), SITE(39109))) * 6.0))), s2_33986}; call(G.hash_268, undefined, t62937, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_34029 ? q2_34030 : null), Value((white2_34029 ? 0.0 : (truthy(double(i32(num(e_34028->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate5_3934, undefined, t62934, uint32_t(9)); });
}
Value w3854(const Call& c) { (void)c; const double x_34023 = num(c.fn->held_()[0]); const double g_33995 = num(c.fn->held_()[1]); Box* e_34028 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_34025 = num(c.fn->held_()[3]); const double SW_34004 = num(c.fn->held_()[4]); const Value s2_33986 = c.fn->held_()[5]; const bool white2_34029 = truthy(c.fn->held_()[6]); const Value q2_34030 = c.fn->held_()[7]; const Value on14_34000 = c.fn->held_()[8]; const bool tired2_34031 = truthy(c.fn->held_()[9]); return Value(f3854(c[0], c[1], x_34023, g_33995, e_34028, hh_34025, SW_34004, s2_33986, white2_34029, q2_34030, on14_34000, tired2_34031)); }
// ring7 126286
Value f4025(Value X_35286, Value Y_35287, double sx_35288, double sy_35289, double a3_35290, Value c2_35267, Value K2_35265, double R6_35282, Value col_35283, Value n3_35266) { Globals& G = *now_; 
(void)({ const Value t66409 = c2_35267; invoke(t66409, NM(35), SITE(40790), nullptr, uint32_t(0)); });
(void)({ const Value t66410 = c2_35267; ({ const Value t66411[] = {X_35286, Y_35287}; invoke(t66410, NM(187), SITE(40791), t66411, uint32_t(2)); }); });
(void)({ const Value t66412 = c2_35267; ({ const Value t66413[] = {Value(sx_35288), Value(sy_35289)}; invoke(t66412, NM(188), SITE(40792), t66413, uint32_t(2)); }); });
(void)({ const Value t66414[] = {K2_35265, Value(0.0), Value(0.0), Value(R6_35282), col_35283, Value((a3_35290 * num(n3_35266)))}; call(G.glow3_3199, undefined, t66414, uint32_t(6)); });
(void)({ const Value t66415 = c2_35267; invoke(t66415, NM(40), SITE(40793), nullptr, uint32_t(0)); });
return undefined;
}
// towers2 129497
Value f4061(Value sc_35593, Value L5_35594, Value out10_35595, double S03_35596, Value len3_35597, Value put7_35598) { Globals& G = *now_; 
Value w_35599 = get(sc_35593, NM(4), SITE(41093)); Value sd_35600 = get(w_35599, NM(516), SITE(41094));
if (truthy(({ const bool t66997 = !equal(get(get(w_35599, NM(104), SITE(41095)), NM(80), SITE(41096)), TX(527)); t66997 ? Value(t66997) : get(w_35599, NM(457), SITE(41097)); }))) {
return undefined;
}
Value any2_35601 = ({ const Value t66998 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t66999[] = {Value(function(w4062, "", 1, {w_35599, Value(S03_35596), len3_35597}, 2))}; invoke(t66998, NM(73), SITE(41098), t66999, uint32_t(1)); }); });
if (!truthy(any2_35601)) {
return undefined;
}
for (Walk t67000(listed({Value((-1.0)), Value(1.0)})); t67000.next();) { Value side8_35604 = t67000.now();
for (Walk t67001(listed({listed({G.KARST2_4195, TX(2186)}), listed({G.KARST2_4195, TX(2187)}), listed({G.STACKS2_4196, TX(2188)})})); t67001.next();) { const Value t67002 = listOf(t67001.now()); Value T6_35605 = element(t67002, 0.0); Value kind3_35606 = element(t67002, 1.0);
for (Keys t67003(T6_35605); t67003.next();) { Value key7_35607 = t67003.now();
{
double z_35608 = num(key7_35607); const Value t67004 = listOf(element(T6_35605, key7_35607)); Value G23_35609 = element(t67004, 0.0); Value p_35610 = element(t67004, 1.0); Value lo_35611 = element(t67004, 2.0); Value hi_35612 = element(t67004, 3.0); Value n3_35613 = ({ const Value t67005[] = {Value(z_35608)}; call(G.rowOf2_4189, undefined, t67005, uint32_t(1)); });
if (((equal(kind3_35606, TX(2187)) && (z_35608 < 1000.0)) || (less(side8_35604, Value(0.0), 1) && !equal(kind3_35606, TX(2186))))) {
continue;
}
{ double i_35614 = (std::floor((S03_35596 / num(G23_35609))) - 1.0);
for (; ({ double t67007 = ((i_35614 + 0.1) * num(G23_35609)); less(Value(t67007), add(Value(S03_35596), len3_35597), 0); }); (i_35614 = (i_35614 + 1.0))) {
{
double j_35615 = ({ double t67008 = i_35614; (t67008 + (less(side8_35604, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); }); double X_35617 = (({ double t67009 = (i_35614 + 0.1); (t67009 + (0.8 * num(f4064(1.0, sd_35600, n3_35613, j_35615)))); }) * num(G23_35609));
if ((((X_35617 < S03_35596) || less(Value(X_35617), add(Value(S03_35596), len3_35597), 3)) || less(f4064(0.0, sd_35600, n3_35613, j_35615), p_35610, 1))) {
continue;
}
Value a2_35618 = ({ const Value t67010 = w_35599; ({ const Value t67011[] = {Value(X_35617), Value(function(w4065, "", 1, {kind3_35606}, 2))}; invoke(t67010, NM(267), SITE(41099), t67011, uint32_t(2)); }); });
if ((less(a2_35618, Value((equal(kind3_35606, TX(2188)) ? 0.5 : 0.2)), 0) || (equal(kind3_35606, TX(2188)) ? less(({ const Value t67012[] = {sd_35600, Value(1911.0), Value(((X_35617 / 2100.0) + z_35608))}; call(G.noise_269, undefined, t67012, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t67014 = ({ const Value t67013[] = {sd_35600, Value(1910.0), Value(((X_35617 + (less(side8_35604, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_269, undefined, t67013, uint32_t(3)); }); less(t67014, Value(((1.0 - (2.0 * num((equal(kind3_35606, TX(2187)) ? Value(0.62) : a2_35618)))) * 0.42)), 1); })))) {
continue;
}
bool sea_35619 = !equal(kind3_35606, TX(2186)); double h4_35620 = ({ Value t67016 = ({ const Value t67015[] = {lo_35611, hi_35612, Value(Jpow(num(f4064(3.0, sd_35600, n3_35613, j_35615)), 1.5))}; call(G.mix3_265, undefined, t67015, uint32_t(3)); }); (num(t67016) * (equal(kind3_35606, TX(2187)) ? 0.8 : 1.0)); });
if ((sea_35619 && equal(({ const Value t67017 = sc_35593; ({ const Value t67018[] = {Value(X_35617), Value(z_35608), Value((-1.0))}; invoke(t67017, NM(777), SITE(41100), t67018, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t67021 = (h4_35620 * num(({ const Value t67019[] = {Value(0.55), Value(1.25), ({ const Value t67020[] = {Value(j_35615), Value(4.0)}; call(G.hash_268, undefined, t67020, uint32_t(2)); })}; call(G.mix3_265, undefined, t67019, uint32_t(3)); }))); f4066(sc_35593, L5_35594, out10_35595, X_35617, z_35608, side8_35604, h4_35620, t67021, add(Value((j_35615 * 31.0)), n3_35613), sea_35619, put7_35598); });
if (less(f4064(6.0, sd_35600, n3_35613, j_35615), Value(0.5), 0)) {
{
double q2_35623 = (h4_35620 * (0.42 + (0.3 * num(f4064(9.0, sd_35600, n3_35613, j_35615)))));
(void)({ double t67025 = (X_35617 + ({ double t67022 = (h4_35620 * (less(f4064(7.0, sd_35600, n3_35613, j_35615), Value(0.5), 0) ? (-1.0) : 1.0)); (t67022 * (0.5 + (0.3 * num(f4064(8.0, sd_35600, n3_35613, j_35615))))); })); double t67026 = (q2_35623 * num(({ const Value t67023[] = {Value(0.55), Value(1.25), ({ const Value t67024[] = {Value((j_35615 + 5000.0)), Value(4.0)}; call(G.hash_268, undefined, t67024, uint32_t(2)); })}; call(G.mix3_265, undefined, t67023, uint32_t(3)); }))); f4066(sc_35593, L5_35594, out10_35595, t67025, z_35608, side8_35604, q2_35623, t67026, add(Value(((j_35615 + 5000.0) * 31.0)), n3_35613), sea_35619, put7_35598); });
}
}
}
} }
}
}
}
}
return undefined;
}
// function 130550
Value w4240(const Call& c) { (void)c;   const double X_36806 = num(c.fn->held_()[0]);  Value q2_36823 = c[0]; 
return Value(((X_36806 > (num(get(q2_36823, NM(103), SITE(42571))) - 14.0)) && less(Value(X_36806), add(get(q2_36823, NM(101), SITE(42572)), Value(14.0)), 0)));
}
// function 134924
Value w4475(const Call& c) { (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value out10_38556 = c.fn->held_()[1];  Value i_38669 = c[0]; Value X_38670 = c[1]; Value h4_38671 = c[2]; 
if (less(({ const Value t71977[] = {Value(0.0)}; call(h4_38671, undefined, t71977, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38672 = ({ Value t71979 = add(L5_38557, Value(1.0)); add(t71979, Value((8.0 * num(({ const Value t71978[] = {Value(1.0)}; call(h4_38671, undefined, t71978, uint32_t(1)); }))))); }); Value p_38673 = Value(array());
{ double k_38674 = 0.0;
for (; (k_38674 < 5.0); (k_38674 = (k_38674 + 1.0))) {
(void)({ const Value t71981 = p_38673; ({ const Value t71982[] = {listed({add(X_38670, Value(({ double t71984 = k_38674; (t71984 * (0.7 + (1.1 * num(({ const Value t71983[] = {Value(2.0)}; call(h4_38671, undefined, t71983, uint32_t(1)); }))))); }))), add(o_38672, Value(((num(({ const Value t71985[] = {Value(3.0), Value(k_38674)}; call(h4_38671, undefined, t71985, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t71981, NM(2), SITE(44256), t71982, uint32_t(1)); }); });
} }
(void)({ const Value t71986 = out10_38556; ({ const Value t71987[] = {made(SHAPE(681), {p_38673, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t71986, NM(2), SITE(44257), t71987, uint32_t(1)); }); });
if (less(({ const Value t71988[] = {Value(4.0)}; call(h4_38671, undefined, t71988, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t71989 = out10_38556; ({ const Value t71990[] = {made(SHAPE(681), {listed({element(p_38673, 2.0), listed({add(element(element(p_38673, 2.0), 0.0), Value(0.5)), ({ Value t71992 = element(element(p_38673, 2.0), 1.0); add(t71992, Value((1.2 * (less(({ const Value t71991[] = {Value(5.0)}; call(h4_38671, undefined, t71991, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_38673, 2.0), 0.0), Value(1.2)), ({ Value t71994 = element(element(p_38673, 2.0), 1.0); add(t71994, Value((1.9 * (less(({ const Value t71993[] = {Value(5.0)}; call(h4_38671, undefined, t71993, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t71989, NM(2), SITE(44258), t71990, uint32_t(1)); }); });
}
}
}
return undefined;
}
// on_ 135271
Value f4522(Value l_38988, Value w_38835) { 
return ({ const Value t72382 = l_38988; ({ const Value t72383[] = {Value(function(w4523, "", 1, {w_38835}, 2))}; invoke(t72382, NM(16), SITE(44395), t72383, uint32_t(1)); }); });
}
// board6 135489
Value f4546(Value S44_39209, Value L5_39210, Value p_39211, Value at19_39212, double o_39213, Value side8_39214, Value out10_39215, Value big4_39216, Value look7_39217, Value bars7_39218) { if (missing(big4_39216)) big4_39216 = Value(1.0); if (missing(bars7_39218)) bars7_39218 = Value(0.0); 
Value f3_39219 = ({ const Value t72647 = S44_39209; ({ const Value t72648[] = {p_39211, Value(0.05)}; invoke(t72647, NM(158), SITE(44554), t72648, uint32_t(2)); }); }); Value g_39220 = ({ const Value t72649 = S44_39209; ({ const Value t72650[] = {p_39211, Value(0.07)}; invoke(t72649, NM(158), SITE(44555), t72650, uint32_t(2)); }); }); double w_39222 = (0.38 * num(big4_39216)); double y02_39223 = (less(big4_39216, Value(1.0), 1) ? 0.95 : 0.75); double y12_39224 = (y02_39223 + (0.76 * num(big4_39216))); double to2_39225 = (-num(side8_39214));
for (Walk t72651(listed({Value(((-0.22) * num(big4_39216))), Value((0.22 * num(big4_39216)))})); t72651.next();) { Value e_39232 = t72651.now();
(void)({ const Value t72652 = S44_39209; ({ const Value t72653[] = {L5_39210, p_39211, at19_39212, add(Value(o_39213), e_39232), Value(0.06), Value((y12_39224 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t72652, NM(766), SITE(44556), t72653, uint32_t(8)); }); });
}
(void)({ const Value t72654 = L5_39210; ({ const Value t72655[] = {f4547(f3_39219, (o_39213 - w_39222), y02_39223, at19_39212, p_39211), f4547(f3_39219, (o_39213 + w_39222), y02_39223, at19_39212, p_39211), f4547(f3_39219, (o_39213 + w_39222), y12_39224, at19_39212, p_39211), f4547(f3_39219, (o_39213 - w_39222), y12_39224, at19_39212, p_39211), (truthy(look7_39217) ? element(look7_39217, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)})), Value(19.0)}; invoke(t72654, NM(767), SITE(44557), t72655, uint32_t(6)); }); });
Value b_39226 = ({ const Value t72656 = S44_39209; ({ const Value t72657[] = {p_39211, Value(0.04)}; invoke(t72656, NM(158), SITE(44558), t72657, uint32_t(2)); }); });
(void)({ const Value t72658 = L5_39210; ({ const Value t72659[] = {f4547(b_39226, (o_39213 + w_39222), y02_39223, at19_39212, p_39211), f4547(b_39226, (o_39213 - w_39222), y02_39223, at19_39212, p_39211), f4547(b_39226, (o_39213 - w_39222), y12_39224, at19_39212, p_39211), f4547(b_39226, (o_39213 + w_39222), y12_39224, at19_39212, p_39211), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t72658, NM(767), SITE(44559), t72659, uint32_t(6)); }); });
double m3_39227 = ((y02_39223 + y12_39224) / 2.0); Value RED22_39228 = (truthy(look7_39217) ? element(look7_39217, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}));
if (truthy(bars7_39218)) {
{ double i_39233 = 0.0;
for (; less(Value(i_39233), bars7_39218, 0); (i_39233 = (i_39233 + 1.0))) {
{
double x_39234 = (o_39213 + ((({ double t72661 = i_39233; (t72661 - ((num(bars7_39218) - 1.0) / 2.0)); }) * 0.24) * num(big4_39216))); double t_39235 = (0.07 * num(big4_39216)); double s2_39236 = ((0.1 * num(big4_39216)) * to2_39225); double y_39237 = (0.29 * num(big4_39216));
(void)({ const Value t72662 = L5_39210; ({ const Value t72663[] = {f4547(g_39220, ((x_39234 - t_39235) - s2_39236), (m3_39227 - y_39237), at19_39212, p_39211), f4547(g_39220, ((x_39234 + t_39235) - s2_39236), (m3_39227 - y_39237), at19_39212, p_39211), f4547(g_39220, ((x_39234 + t_39235) + s2_39236), (m3_39227 + y_39237), at19_39212, p_39211), f4547(g_39220, ((x_39234 - t_39235) + s2_39236), (m3_39227 + y_39237), at19_39212, p_39211), RED22_39228, Value(19.0)}; invoke(t72662, NM(767), SITE(44560), t72663, uint32_t(6)); }); });
}
} }
} else {
for (Walk t72664(listed({Value(((-0.36) * num(big4_39216))), Value(0.0)})); t72664.next();) { Value c2_39238 = t72664.now();
for (Walk t72665(listed({Value((-1.0)), Value(1.0)})); t72665.next();) { Value u_39239 = t72665.now();
{
double x02_39240 = (o_39213 + (to2_39225 * num(c2_39238))); double tip2_39241 = (0.2 * num(big4_39216)); double t_39242 = (0.18 * num(big4_39216)); double e_39243 = ((num(u_39239) * (y12_39224 - y02_39223)) / 2.0); Value q2_39244 = listed({f4547(g_39220, x02_39240, (m3_39227 + e_39243), at19_39212, p_39211), f4547(g_39220, (x02_39240 + (to2_39225 * t_39242)), (m3_39227 + e_39243), at19_39212, p_39211), f4547(g_39220, (x02_39240 + (to2_39225 * (t_39242 + tip2_39241))), m3_39227, at19_39212, p_39211), f4547(g_39220, (x02_39240 + (to2_39225 * tip2_39241)), m3_39227, at19_39212, p_39211)});
if (((to2_39225 * num(u_39239)) > 0.0)) {
(void)({ const Value t72666 = L5_39210; ({ const Value t72667[] = {element(q2_39244, 3.0), element(q2_39244, 2.0), element(q2_39244, 1.0), element(q2_39244, 0.0), RED22_39228, Value(19.0)}; invoke(t72666, NM(767), SITE(44561), t72667, uint32_t(6)); }); });
} else {
(void)({ const Value t72668 = L5_39210; ({ Arr* t72669 = array(3); spread(t72669, q2_39244); t72669->push(RED22_39228); t72669->push(Value(19.0)); const Value t72669r = invoke(t72668, NM(767), SITE(44562), t72669->a, uint32_t(t72669->n)); keep(t72669); t72669r; }); });
}
}
}
}
}
(void)({ const Value t72670 = get(out10_39215, NM(1098), SITE(44563)); ({ const Value t72671[] = {made(SHAPE(693), {({ const Value t72672[] = {({ const Value t72673 = S44_39209; ({ const Value t72674[] = {p_39211, Value(0.14)}; invoke(t72673, NM(158), SITE(44564), t72674, uint32_t(2)); }); }), Value(o_39213), add(get(p_39211, NM(552), SITE(44565)), Value(m3_39227))}; call(at19_39212, undefined, t72672, uint32_t(3)); }), side8_39214, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t72670, NM(2), SITE(44566), t72671, uint32_t(1)); }); });
return undefined;
}
// near14 135554
Value f4549(Value s2_39264, Value sc_39245, Value out10_39249) { 
Value p_39265 = ({ const Value t72801 = sc_39245; ({ const Value t72802[] = {s2_39264, out10_39249}; invoke(t72801, NM(178), SITE(44636), t72802, uint32_t(2)); }); });
return get(p_39265, NM(770), SITE(44637));
}
// function 137699
Value w4598(const Call& c) { (void)c;   const Value l_39656 = c.fn->held_()[0];  Value i_39671 = c[0]; 
return Value(equal(get(element(l_39656, i_39671), NM(83), SITE(45440)), TX(2614)));
}
// function 137800
Value w4605(const Call& c) { (void)c;     Value q2_39700 = c[0]; 
return get(q2_39700, NM(129), SITE(45614));
}
// skin4 138068
Value f4663(Value p_39962, Value b_39963, Value n3_39964, Value c2_39965, Value U2_39763, Box* over25_39791, Value s2_39773, Value f3_39751, Value V5_39755, Box* at19_39779) { Globals& G = *now_; 
Value l_39966 = ({ const Value t74291[] = {p_39962}; call(G.pieces2_4529, undefined, t74291, uint32_t(1)); }); Value gone2_39967 = Value(array());
for (Walk t74292(f4662(b_39963, over25_39791, s2_39773, f3_39751)); t74292.next();) { Value q2_39969 = t74292.now();
{
const Value t74294 = listOf(({ const Value t74293[] = {l_39966, q2_39969}; call(G.without3_4528, undefined, t74293, uint32_t(2)); })); Value a2_39970 = element(t74294, 0.0); Value g_39971 = element(t74294, 1.0);
(void)(l_39966 = a2_39970);
(void)({ const Value t74295 = gone2_39967; ({ Arr* t74296 = array(1); spread(t74296, g_39971); const Value t74296r = invoke(t74295, NM(2), SITE(45962), t74296->a, uint32_t(t74296->n)); keep(t74296); t74296r; }); });
}
}
Value z_39968 = Value(function(w4664, "z", 1, {b_39963}, 2));
for (Walk t74297(l_39966); t74297.next();) { Value q2_39973 = t74297.now();
(void)({ Value t74300 = ({ const Value t74298 = q2_39973; ({ const Value t74299[] = {z_39968}; invoke(t74298, NM(16), SITE(45963), t74299, uint32_t(1)); }); }); f4661(t74300, G.SKIN7_4536, c2_39965, n3_39964, U2_39763, undefined, V5_39755, at19_39779); });
}
for (Walk t74301(gone2_39967); t74301.next();) { Value q2_39974 = t74301.now();
(void)({ Value t74304 = ({ const Value t74302 = q2_39974; ({ const Value t74303[] = {z_39968}; invoke(t74302, NM(16), SITE(45964), t74303, uint32_t(1)); }); }); f4661(t74304, G.PLAIN6_4539, c2_39965, n3_39964, undefined, undefined, V5_39755, at19_39779); });
}
return undefined;
}
// function 138156
Value w4679(const Call& c) { (void)c;   const Value sx_40042 = c.fn->held_()[0]; Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39786 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_40001 = c.fn->held_()[3]; const Value y02_39999 = c.fn->held_()[4]; const Value dy_40000 = c.fn->held_()[5];  Value a2_40061 = c[0]; Value y_40062 = c[1]; Value b_40063 = c[2]; 
return listed({Value((((less(sx_40042, Value(0.0), 1) ? (num(b_40063) - num(B14_39785->v)) : (num(add(B14_39785->v, D11_39786->v)) - num(b_40063))) / num(D11_39786->v)) * num(nc_40001))), Value(((num(y_40062) - num(y02_39999)) / num(dy_40000)))});
}
// function 138270
Value w4709(const Call& c) { (void)c;     Value e_40189 = c[0]; 
return element(e_40189, 1.0);
}
// function 144401
Value w5066(const Call& c) { (void)c;   const double k_42474 = num(c.fn->held_()[0]);  Value v_42475 = c[0]; 
return Value((num(v_42475) * k_42474));
}
// function 144408
Value w5071(const Call& c) { (void)c;   const Value K2_42444 = c.fn->held_()[0]; const Value k_42486 = c.fn->held_()[1];  Value X_42488 = c[0]; 
return Value(((num(add(X_42488, Value((num(get(K2_42444, NM(85), SITE(48648))) / 2.0)))) * 100.0) * num(k_42486)));
}
// function 144960
Value w5177(const Call& c) { (void)c;      
return null;
}
// N36 145282
Value f5240(Value n3_43501) { 
return listed({element(n3_43501, 2.0), element(n3_43501, 1.0), element(n3_43501, 0.0)});
}
Value w5240(const Call& c) { (void)c;  return Value(f5240(c[0])); }
// function 145621
Value w5279(const Call& c) { (void)c;   const double top3_43663 = num(c.fn->held_()[0]);  Value v_43664 = c[0]; 
return Value(Jround(num(add(v_43664, Value((Jmax(0.0, top3_43663) * 9.0))))));
}
// function 146632
Value w5303(const Call& c) { (void)c;     Value h4_43769 = c[0]; 
return Value(equal(get(h4_43769, NM(83), SITE(49730)), TX(572)));
}
// function 172032
Value w5568(const Call& c) { (void)c;   const Value id_45797 = c.fn->held_()[0];  Value c2_45803 = c[0]; 
return Value(!equal(get(c2_45803, NM(80), SITE(52839)), id_45797));
}
// open11 171757
bool f5608(Value s2_45924, Value k_45925) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_130, k_45925), NM(1771), SITE(53245))) || ({ Value t84616 = get(s2_45924, NM(91), SITE(53246)); less(t84616, Value((12.0 * num(get(element(G.KITS_130, k_45925), NM(2178), SITE(53247))))), 3); }));
}
// target 171758
Value f5609(Value k_45926, Value keep4_45927) { Globals& G = *now_; 
return (truthy(keep4_45927) ? get(element(G.KITS_130, k_45926), NM(1316), SITE(53248)) : get(element(G.KITS_130, k_45926), NM(1145), SITE(53249)));
}
// function 171873
Value w5633(const Call& c) { (void)c;   Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_45985 = c[0]; 
return ({ const Value t84762 = listed({TX(3028), TX(3029)}); ({ const Value t84763[] = {get(element(FAULTS2_45670->v, f4_45985), NM(1946), SITE(53376))}; invoke(t84762, NM(443), SITE(53377), t84763, uint32_t(1)); }); });
}
// function 173709
Value w5766(const Call& c) { (void)c;     Value c2_46416 = c[0]; 
return listed({get(c2_46416, NM(532), SITE(54422)), made(SHAPE(906), {get(get(c2_46416, NM(1274), SITE(54423)), NM(91), SITE(54424)), ({ const Value t85834 = get(c2_46416, NM(1458), SITE(54425)); ({ const Value t85835[] = {Value(function(w5767, "", 1, {}, 2))}; invoke(t85834, NM(16), SITE(54426), t85835, uint32_t(1)); }); }), ({ const Value t85836 = get(c2_46416, NM(1458), SITE(54427)); ({ const Value t85837[] = {Value(function(w5768, "", 1, {}, 2))}; invoke(t85836, NM(16), SITE(54428), t85837, uint32_t(1)); }); }), get(get(c2_46416, NM(1274), SITE(54429)), NM(2073), SITE(54430)), ({ const Value t85838 = get(c2_46416, NM(1458), SITE(54431)); ({ const Value t85839[] = {Value(function(w5769, "", 1, {}, 2))}; invoke(t85838, NM(16), SITE(54432), t85839, uint32_t(1)); }); }), get(c2_46416, NM(1198), SITE(54433)), get(get(c2_46416, NM(1274), SITE(54434)), NM(755), SITE(54435)), Value(!!truthy(get(get(c2_46416, NM(1274), SITE(54436)), NM(2281), SITE(54437))))})});
}
// leftovers 174540
Value f5857(Value s2_46742) { 
Value jobs_46743 = Value(array());
Value n3_46744 = get(s2_46742, NM(2188), SITE(55291));
for (Walk t86872(get(s2_46742, NM(1516), SITE(55292))); t86872.next();) { Value c2_46745 = t86872.now();
if (truthy(get(c2_46745, NM(2148), SITE(55293)))) {
{ double k_46746 = 0.0;
for (; (({ double t86874 = k_46746; less(Value(t86874), get(get(c2_46745, NM(2148), SITE(55294)), NM(12), SITE(55295)), 0); }) && less(n3_46744, Value(0.0), 1)); (k_46746 = (k_46746 + 1.0)), (n3_46744 = Value((num(n3_46744) - 1.0)))) {
(void)({ const Value t86875 = jobs_46743; ({ const Value t86876[] = {get(c2_46745, NM(80), SITE(55296))}; invoke(t86875, NM(2), SITE(55297), t86876, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(940), {jobs_46743, Value(({ Value t86877 = n3_46744; Jmin(num(t86877), (3.0 - num(get(s2_46742, NM(2283), SITE(55298))))); }))});
}
// function 175765
Value w5902(const Call& c) { (void)c;   const Value e_46884 = c.fn->held_()[0];  Value k3_46893 = c[0]; 
return Value(({ Value t87470 = ({ Value t87469 = get(e_46884, NM(2348), SITE(55859)); element(t87469, double(i32(num(k3_46893)) ^ i32(1.0))); }); !equal(t87470, get(e_46884, NM(2347), SITE(55860))); }));
}
// close 176195
Value f5931(Value s2_47044) { Globals& G = *now_; 
if (truthy(({ const Value t88105 = get(s2_47044, NM(2090), SITE(56595)); !truthy(t88105) ? t88105 : Value(equal(({ Value t88103; t88103 = ({ const Value t88104 = get(get(s2_47044, NM(2255), SITE(56596)), NM(544), SITE(56597)); if (t88104.none()) goto L88102; get(t88104, NM(542), SITE(56598)); }); L88102: t88103; }), TX(3558))); }))) {
(void)({ Value t88108 = get(s2_47044, NM(2090), SITE(56599)); ({ const Value t88107 = ({ const Value t88106[] = {s2_47044}; call(G.stamp2_5870, undefined, t88106, uint32_t(1)); }); set(t88108, NM(501), t88107, SITE(56600)); t88107; }); });
}
Value e_47045 = get(s2_47044, NM(2255), SITE(56601)); Value car3_47046 = ({ const Value t88110 = ({ const Value t88109[] = {s2_47044}; call(G.carOf2_5967, undefined, t88109, uint32_t(1)); }); truthy(t88110) ? t88110 : made(SHAPE(973), {get(e_47045, NM(532), SITE(56602)), Value((-1.0)), Value(array())}); }); Value lines7_47047 = Value(array()); Value c2_47048 = ({ Value t88111 = G.CARS6_5767; element(t88111, get(car3_47046, NM(532), SITE(56603))); });
Value got_47049 = Value(0.0); Value name_47050 = ({ const Value t88112[] = {get(car3_47046, NM(532), SITE(56604)), ({ const Value t88113[] = {e_47045, car3_47046}; call(G.foreign_5779, undefined, t88113, uint32_t(2)); })}; call(G.ours2_5776, undefined, t88112, uint32_t(2)); });
if ((((equal(get(e_47045, NM(83), SITE(56605)), TX(985)) || equal(get(e_47045, NM(83), SITE(56606)), TX(3492))) || equal(get(e_47045, NM(83), SITE(56607)), TX(3357))) || equal(get(e_47045, NM(83), SITE(56608)), TX(3581)))) {
{
if (equal(get(e_47045, NM(83), SITE(56609)), TX(985))) {
(void)f5942(s2_47044, e_47045);
}
double idx_47051 = (truthy(get(e_47045, NM(2266), SITE(56614))) ? 0.0 : Jmax(1.0, ({ double t88115 = ({ Value t88114 = get(e_47045, NM(1177), SITE(56610)); (num(t88114) - num(get(e_47045, NM(15), SITE(56611)))); }); (t88115 + ((equal(get(e_47045, NM(1913), SITE(56612)), TX(2896)) || equal(get(e_47045, NM(1913), SITE(56613)), TX(3307))) ? 0.0 : 1.0)); }))); Value p_47052 = (truthy(({ const Value t88117 = get(e_47045, NM(2235), SITE(56616)); truthy(t88117) ? t88117 : get(e_47045, NM(2266), SITE(56617)); })) ? ({ const Value t88116 = element(get(e_47045, NM(2248), SITE(56615)), idx_47051); truthy(t88116) ? t88116 : Value(0.0); }) : Value(0.0));
if (truthy(p_47052)) {
(void)(got_47049 = f5777(s2_47044, p_47052, undefined, undefined));
}
if (truthy(get(e_47045, NM(2266), SITE(56618)))) {
{
(void)({ const Value t88118[] = {s2_47044, get(e_47045, NM(145), SITE(56619))}; call(G.known3_5837, undefined, t88118, uint32_t(2)); });
Value w_47053 = ({ const Value t88120 = ({ const Value t88119 = get(e_47045, NM(2310), SITE(56620)); truthy(t88119) ? t88119 : get(e_47045, NM(2342), SITE(56621)); }); truthy(t88120) ? t88120 : (truthy(get(e_47045, NM(1580), SITE(56623))) ? TX(2647) : get(e_47045, NM(83), SITE(56622))); });
if (truthy(({ Value t88122; t88122 = ({ const Value t88123 = get(e_47045, NM(2210), SITE(56624)); if (t88123.none()) goto L88121; get(t88123, NM(203), SITE(56625)); }); L88121: t88122; }))) {
{
if (!truthy(({ const Value t88126 = ({ const Value t88124 = global(NM(50), SITE(56626)); ({ const Value t88125[] = {get(s2_47044, NM(2295), SITE(56627))}; invoke(t88124, NM(1419), SITE(56628), t88125, uint32_t(1)); }); }); ({ const Value t88127[] = {global(NM(332), SITE(56629))}; invoke(t88126, NM(73), SITE(56630), t88127, uint32_t(1)); }); }))) {
(void)({ const double t88128 = 1.0; set(get(s2_47044, NM(2158), SITE(56631)), NM(2387), Value(t88128), SITE(56632)); t88128; });
}
}
} else {
if (truthy(get(get(s2_47044, NM(2158), SITE(56633)), NM(2387), SITE(56634)))) {
(void)({ const double t88129 = 0.0; set(get(s2_47044, NM(2158), SITE(56635)), NM(2387), Value(t88129), SITE(56636)); t88129; });
}
}
(void)({ Value t88132 = get(s2_47044, NM(2295), SITE(56638)); ({ const Value t88131 = add(({ const Value t88130 = element(get(s2_47044, NM(2295), SITE(56637)), w_47053); truthy(t88130) ? t88130 : Value(0.0); }), Value(1.0)); put(t88132, w_47053, t88131); t88131; }); });
(void)f5855(s2_47044, TX(264), undefined);
}
}
if (!truthy(get(e_47045, NM(2162), SITE(56639)))) {
(void)f5855(s2_47044, TX(771), undefined);
}
if (truthy(({ const bool t88133 = equal(get(e_47045, NM(83), SITE(56640)), TX(985)); !t88133 ? Value(t88133) : get(e_47045, NM(2266), SITE(56641)); }))) {
(void)({ const Value t88134[] = {s2_47044, e_47045, TX(3155), Value(5.0)}; call(G.gain_5980, undefined, t88134, uint32_t(4)); });
} else {
if (truthy(({ const bool t88135 = equal(get(e_47045, NM(83), SITE(56642)), TX(985)); !t88135 ? Value(t88135) : get(e_47045, NM(2378), SITE(56643)); }))) {
(void)({ const Value t88136[] = {s2_47044, e_47045, TX(3155), Value(2.0)}; call(G.gain_5980, undefined, t88136, uint32_t(4)); });
}
}
(void)({ const Value t88137[] = {s2_47044, f5943(s2_47044, e_47045, car3_47046, got_47049), (truthy(get(e_47045, NM(2266), SITE(56644))) ? TX(3062) : TX(2))}; call(G.note_5833, undefined, t88137, uint32_t(3)); });
}
}
if (equal(get(e_47045, NM(83), SITE(56645)), TX(3555))) {
{
Value g_47054 = get(e_47045, NM(127), SITE(56646)); Value m3_47055 = ({ Value t88138 = get(s2_47044, NM(2181), SITE(56647)); element(t88138, get(g_47054, NM(1914), SITE(56648))); }); Value r4_47056 = ({ Value t88139 = G.RIVALS_5820; element(t88139, get(g_47054, NM(1914), SITE(56649))); });
if (truthy(({ const Value t88140 = get(e_47045, NM(2388), SITE(56650)); !truthy(t88140) ? t88140 : Value(!truthy(get(e_47045, NM(1320), SITE(56651)))); }))) {
{
(void)({ const Value t88141[] = {s2_47044, Value((-3.0))}; call(G.known3_5837, undefined, t88141, uint32_t(2)); });
(void)({ const Value t88142[] = {s2_47044, glue({TX(3746), get(r4_47056, NM(126), SITE(56652)), TX(3747)}), TX(3031)}; call(G.note_5833, undefined, t88142, uint32_t(3)); });
}
} else {
if (truthy(get(g_47054, NM(1042), SITE(56653)))) {
{
(void)({ Value t88144 = get(s2_47044, NM(2158), SITE(56654)); ({ const double t88143 = 1.0; put(t88144, add(TX(2257), get(s2_47044, NM(652), SITE(56655))), Value(t88143)); t88143; }); });
if (truthy(get(e_47045, NM(2266), SITE(56656)))) {
{
Value n3_47057 = f5778(s2_47044, get(r4_47056, NM(532), SITE(56657)), Value(0.35));
(void)({ const double t88145 = 0.0; set(n3_47057, NM(2165), Value(t88145), SITE(56658)); t88145; });
(void)({ const Value t88151 = ({ const Value t88147 = ({ Value t88146 = G.PAINTS_371; element(t88146, get(r4_47056, NM(532), SITE(56659))); }); ({ const Value t88148[] = {({ const Value t88149[] = {get(r4_47056, NM(532), SITE(56660)), ({ const Value t88150[] = {get(r4_47056, NM(126), SITE(56661))}; call(G.idOf_384, undefined, t88150, uint32_t(1)); }), null}; call(G.other_387, undefined, t88149, uint32_t(3)); })}; invoke(t88147, NM(229), SITE(56662), t88148, uint32_t(1)); }); }); set(n3_47057, NM(1232), t88151, SITE(56663)); t88151; });
(void)({ const Value t88152 = get(s2_47044, NM(1516), SITE(56664)); ({ const Value t88153[] = {n3_47057}; invoke(t88152, NM(2), SITE(56665), t88153, uint32_t(1)); }); });
(void)({ const Value t88155 = add(({ const Value t88154[] = {s2_47044}; call(G.stamp2_5870, undefined, t88154, uint32_t(1)); }), Value(8.0)); set(m3_47055, NM(143), t88155, SITE(56666)); t88155; });
(void)({ const double t88156 = 5.0; set(m3_47055, NM(2297), Value(t88156), SITE(56667)); t88156; });
(void)({ const Value t88157[] = {s2_47044, Value(8.0)}; call(G.known3_5837, undefined, t88157, uint32_t(2)); });
(void)({ const Value t88158[] = {s2_47044, glue({TX(3748), get(r4_47056, NM(126), SITE(56668)), TX(3749), get(e_47045, NM(2374), SITE(56669)), TX(67), ({ const Value t88159[] = {({ const Value t88160[] = {r4_47056}; call(G.he_5828, undefined, t88160, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88159, uint32_t(1)); }), TX(3750), ({ const Value t88161[] = {r4_47056}; call(G.his_5829, undefined, t88161, uint32_t(1)); }), TX(67), ({ const Value t88162[] = {get(r4_47056, NM(532), SITE(56670)), TX(3751), TX(3752)}; call(G.by2_5784, undefined, t88162, uint32_t(3)); }), TX(3753), ({ const Value t88163[] = {get(r4_47056, NM(532), SITE(56671))}; call(G.a_5785, undefined, t88163, uint32_t(1)); }), TX(2884)}), TX(3062)}; call(G.note_5833, undefined, t88158, uint32_t(3)); });
}
} else {
{
(void)({ const Value t88166 = ({ const Value t88164 = get(s2_47044, NM(1516), SITE(56672)); ({ const Value t88165[] = {Value(function(w5932, "", 1, {car3_47046}, 2))}; invoke(t88164, NM(70), SITE(56673), t88165, uint32_t(1)); }); }); set(s2_47044, NM(1516), t88166, SITE(56674)); t88166; });
(void)({ const bool t88167 = true; set(e_47045, NM(1144), Value(t88167), SITE(56675)); t88167; });
(void)({ const Value t88168[] = {s2_47044, Value(3.0)}; call(G.known3_5837, undefined, t88168, uint32_t(2)); });
(void)({ const Value t88169[] = {s2_47044, glue({TX(3748), get(r4_47056, NM(126), SITE(56676)), TX(3749), get(e_47045, NM(2374), SITE(56677)), TX(3754), ({ const Value t88170[] = {get(car3_47046, NM(532), SITE(56678)), TX(3751), TX(3752)}; call(G.by2_5784, undefined, t88170, uint32_t(3)); }), TX(3755)}), TX(3031)}; call(G.note_5833, undefined, t88169, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_47045, NM(2266), SITE(56679)))) {
{
(void)(got_47049 = f5777(s2_47044, get(g_47054, NM(2319), SITE(56680)), TX(3756), Value(false)));
(void)({ const Value t88171 = m3_47055; const Value t88173 = get(t88171, NM(2248), SITE(56681)); const double t88174 = (num(t88173) - num(get(g_47054, NM(2319), SITE(56682)))); set(t88171, NM(2248), Value(t88174), SITE(56683)); t88174; });
(void)({ const Value t88176 = add(({ const Value t88175 = get(m3_47055, NM(2389), SITE(56684)); truthy(t88175) ? t88175 : Value(0.0); }), Value(1.0)); set(m3_47055, NM(2389), t88176, SITE(56685)); t88176; });
(void)({ Value t88180 = get(s2_47044, NM(2158), SITE(56688)); ({ const Value t88179 = ({ const Value t88177[] = {add(({ const Value t88178 = get(get(s2_47044, NM(2158), SITE(56686)), NM(1596), SITE(56687)); truthy(t88178) ? t88178 : Value(0.0); }), Value(1.0))}; call(G.r2_5753, undefined, t88177, uint32_t(1)); }); set(t88180, NM(1596), t88179, SITE(56689)); t88179; }); });
(void)({ const Value t88181[] = {s2_47044, Value(1.5)}; call(G.known3_5837, undefined, t88181, uint32_t(2)); });
(void)({ const Value t88184 = ({ Value t88183 = ({ const Value t88182[] = {s2_47044}; call(G.stamp2_5870, undefined, t88182, uint32_t(1)); }); add(t88183, Value((less(get(m3_47055, NM(2389), SITE(56690)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_47055, NM(2299), t88184, SITE(56691)); t88184; });
if (less(get(m3_47055, NM(2389), SITE(56692)), Value(3.0), 3)) {
(void)({ const double t88185 = 0.0; set(m3_47055, NM(2389), Value(t88185), SITE(56693)); t88185; });
}
(void)({ const Value t88186[] = {s2_47044, ({ Value t88198 = ({ const Value t88187[] = {s2_47044, TX(3757), listed({glue({TX(3475), ({ const Value t88188[] = {got_47049}; call(G.money_5756, undefined, t88188, uint32_t(1)); }), TX(3758), get(r4_47056, NM(126), SITE(56694)), TX(3759), get(e_47045, NM(2374), SITE(56695))}), glue({get(r4_47056, NM(126), SITE(56696)), TX(2835), ({ const Value t88189[] = {get(g_47054, NM(2319), SITE(56697))}; call(G.money_5756, undefined, t88189, uint32_t(1)); }), TX(3760), get(e_47045, NM(2374), SITE(56698)), TX(67), ({ const Value t88190[] = {({ const Value t88191[] = {r4_47056}; call(G.he_5828, undefined, t88191, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88190, uint32_t(1)); }), TX(3761)}), glue({TX(3762), get(r4_47056, NM(126), SITE(56699)), TX(3039), get(e_47045, NM(2374), SITE(56700)), TX(67), ({ const Value t88192[] = {got_47049}; call(G.money_5756, undefined, t88192, uint32_t(1)); }), TX(3763)})})}; call(G.say3_5765, undefined, t88187, uint32_t(3)); }); add(t88198, (({ Value t88197 = get(m3_47055, NM(2299), SITE(56701)); less(t88197, add(({ const Value t88196[] = {s2_47044}; call(G.stamp2_5870, undefined, t88196, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(67), ({ const Value t88193[] = {({ const Value t88194[] = {r4_47056}; call(G.he_5828, undefined, t88194, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88193, uint32_t(1)); }), TX(3764), ({ const Value t88195[] = {r4_47056}; call(G.he_5828, undefined, t88195, uint32_t(1)); }), TX(3765)}) : TX(2))); }), TX(3062)}; call(G.note_5833, undefined, t88186, uint32_t(3)); });
}
} else {
{
(void)f5776(s2_47044, Value((-num(get(g_47054, NM(2319), SITE(56702))))), TX(3756));
(void)({ const Value t88199 = m3_47055; const Value t88201 = get(t88199, NM(2248), SITE(56703)); const Value t88202 = add(t88201, get(g_47054, NM(2319), SITE(56704))); set(t88199, NM(2248), t88202, SITE(56705)); t88202; });
(void)({ const double t88203 = 0.0; set(m3_47055, NM(2389), Value(t88203), SITE(56706)); t88203; });
(void)({ const Value t88205 = add(({ const Value t88204[] = {s2_47044}; call(G.stamp2_5870, undefined, t88204, uint32_t(1)); }), Value(1.0)); set(m3_47055, NM(2299), t88205, SITE(56707)); t88205; });
(void)({ const Value t88206[] = {s2_47044, ({ const Value t88207[] = {s2_47044, TX(3766), listed({glue({TX(3767), ({ const Value t88208[] = {get(g_47054, NM(2319), SITE(56708))}; call(G.money_5756, undefined, t88208, uint32_t(1)); }), TX(3104), get(r4_47056, NM(126), SITE(56709)), TX(3039), get(e_47045, NM(2374), SITE(56710))}), glue({get(r4_47056, NM(126), SITE(56711)), TX(3768), ({ const Value t88209[] = {get(g_47054, NM(2338), SITE(56712))}; call(G.sec5_5758, undefined, t88209, uint32_t(1)); }), TX(3039), (less(get(r4_47056, NM(2336), SITE(56714)), Value(0.05), 1) ? add(add(TX(3769), ({ const Value t88210[] = {get(g_47054, NM(2338), SITE(56713))}; call(G.sec5_5758, undefined, t88210, uint32_t(1)); })), TX(3039)) : TX(3770)), get(e_47045, NM(2374), SITE(56715)), TX(67), ({ const Value t88211[] = {get(g_47054, NM(2319), SITE(56716))}; call(G.money_5756, undefined, t88211, uint32_t(1)); }), TX(3771)}), glue({TX(3772), ({ const Value t88212[] = {get(g_47054, NM(2319), SITE(56717))}; call(G.money_5756, undefined, t88212, uint32_t(1)); }), TX(3039), get(e_47045, NM(2374), SITE(56718)), TX(67), ({ const Value t88213[] = {({ const Value t88214[] = {r4_47056}; call(G.he_5828, undefined, t88214, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88213, uint32_t(1)); }), TX(3773)})})}; call(G.say3_5765, undefined, t88207, uint32_t(3)); }), TX(3031)}; call(G.note_5833, undefined, t88206, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_47045, NM(83), SITE(56719)), TX(3554))) {
{
Value l_47059 = ({ const Value t88217 = ({ const Value t88215 = get(e_47045, NM(2104), SITE(56720)); ({ const Value t88216[] = {Value(function(w5933, "", 1, {}, 2))}; invoke(t88215, NM(70), SITE(56721), t88216, uint32_t(1)); }); }); ({ const Value t88218[] = {Value(function(w5934, "", 1, {}, 2))}; invoke(t88217, NM(16), SITE(56722), t88218, uint32_t(1)); }); });
Value best0_47060 = ({ const Value t88219 = get(e_47045, NM(2346), SITE(56723)); !t88219.none() ? t88219 : Value(99.0); });
if (truthy(({ const Value t88228 = lengthOf(l_47059, SITE(56724)); !truthy(t88228) ? t88228 : Value((({ Value t88222 = ({ const Value t88220 = global(NM(14), SITE(56725)); ({ Arr* t88221 = array(1); spread(t88221, l_47059); const Value t88221r = invoke(t88220, NM(134), SITE(56726), t88221->a, uint32_t(t88221->n)); keep(t88221); t88221r; }); }); less(t88222, Value((num(best0_47060) - 0.03)), 0); }) || (({ Value t88227 = ({ const Value t88223 = global(NM(14), SITE(56727)); ({ Arr* t88224 = array(1); spread(t88224, l_47059); const Value t88224r = invoke(t88223, NM(130), SITE(56728), t88224->a, uint32_t(t88224->n)); keep(t88224); t88224r; }); }); (num(t88227) - num(({ const Value t88225 = global(NM(14), SITE(56729)); ({ Arr* t88226 = array(1); spread(t88226, l_47059); const Value t88226r = invoke(t88225, NM(134), SITE(56730), t88226->a, uint32_t(t88226->n)); keep(t88226); t88226r; }); }))); }) > 0.45))); }))) {
{
double best2_47063 = num(({ const Value t88229 = global(NM(14), SITE(56731)); ({ Arr* t88230 = array(1); spread(t88230, l_47059); const Value t88230r = invoke(t88229, NM(134), SITE(56732), t88230->a, uint32_t(t88230->n)); keep(t88230); t88230r; }); })); double sp_47064 = (num(({ const Value t88231 = global(NM(14), SITE(56733)); ({ Arr* t88232 = array(1); spread(t88232, l_47059); const Value t88232r = invoke(t88231, NM(130), SITE(56734), t88232->a, uint32_t(t88232->n)); keep(t88232); t88232r; }); })) - best2_47063);
(void)({ const Value t88233[] = {s2_47044, ({ const Value t88234[] = {s2_47044, TX(3554), listed({glue({TX(3774), lengthOf(l_47059, SITE(56735)), TX(3775), (less(lengthOf(l_47059, SITE(56736)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3776), name_47050, TX(3777), ({ const Value t88235[] = {Value(best2_47063)}; call(G.sec5_5758, undefined, t88235, uint32_t(1)); }), (less(lengthOf(l_47059, SITE(56737)), Value(2.0), 1) ? glue({TX(3778), ({ const Value t88236[] = {Value(sp_47064)}; call(G.sec5_5758, undefined, t88236, uint32_t(1)); })}) : TX(2)), TX(2884)}), glue({TX(3779), ({ const Value t88237[] = {Value(best2_47063)}; call(G.sec5_5758, undefined, t88237, uint32_t(1)); }), TX(3780), name_47050, TX(3039), (truthy(get(e_47045, NM(2349), SITE(56738))) ? TX(3781) : TX(3782))}), glue({lengthOf(l_47059, SITE(56739)), TX(3775), (less(lengthOf(l_47059, SITE(56740)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2983), ({ const Value t88238[] = {Value(best2_47063)}; call(G.sec5_5758, undefined, t88238, uint32_t(1)); }), TX(3783)})})}; call(G.say3_5765, undefined, t88234, uint32_t(3)); })}; call(G.note_5833, undefined, t88233, uint32_t(2)); });
}
}
if (truthy(({ const Value t88241 = get(e_47045, NM(2162), SITE(56741)); !truthy(t88241) ? t88241 : Value(!truthy(({ const Value t88239 = get(e_47045, NM(2253), SITE(56742)); ({ const Value t88240[] = {Value(function(w5935, "", 1, {}, 2))}; invoke(t88239, NM(73), SITE(56743), t88240, uint32_t(1)); }); }))); }))) {
(void)({ const Value t88242[] = {s2_47044, glue({TX(3210), name_47050, TX(3784), ({ const Value t88246 = ({ Value t88244; t88244 = ({ const Value t88245 = get(e_47045, NM(1884), SITE(56744)); if (t88245.none()) goto L88243; element(t88245, 0.0); }); L88243: t88244; }); truthy(t88246) ? t88246 : TX(2); })}), TX(3031)}; call(G.note_5833, undefined, t88242, uint32_t(3)); });
}
}
}
if (equal(get(e_47045, NM(83), SITE(56745)), TX(3552))) {
{
Value d_47066 = (equal(get(e_47045, NM(1458), SITE(56746)), Value(4.0)) ? TX(3785) : TX(3786));
if (truthy(get(e_47045, NM(2266), SITE(56747)))) {
{
(void)(got_47049 = f5777(s2_47044, Value((750.0 + (num(get(c2_47048, NM(2261), SITE(56748))) * 0.004))), undefined, undefined));
(void)({ const Value t88247[] = {s2_47044, Value(6.0)}; call(G.known3_5837, undefined, t88247, uint32_t(2)); });
(void)({ const Value t88248[] = {s2_47044, glue({TX(3787), d_47066, TX(3788), ({ const Value t88249[] = {get(car3_47046, NM(532), SITE(56749))}; call(G.a_5785, undefined, t88249, uint32_t(1)); }), TX(3789), ({ const Value t88250[] = {get(({ Value t88251 = get(s2_47044, NM(1224), SITE(56750)); element(t88251, glue({get(car3_47046, NM(532), SITE(56751)), TX(2884), get(e_47045, NM(1458), SITE(56752))})); }), NM(2105), SITE(56753)), Value(3.0)}; call(G.sec5_5758, undefined, t88250, uint32_t(2)); }), TX(3039), ({ const Value t88252[] = {got_47049}; call(G.money_5756, undefined, t88252, uint32_t(1)); }), TX(3790)}), TX(3062)}; call(G.note_5833, undefined, t88248, uint32_t(3)); });
}
} else {
(void)({ const Value t88253[] = {s2_47044, glue({TX(3791), d_47066, TX(3039), ({ const Value t88254 = get(e_47045, NM(2374), SITE(56754)); truthy(t88254) ? t88254 : TX(3792); })})}; call(G.note_5833, undefined, t88253, uint32_t(2)); });
}
}
}
if (equal(get(e_47045, NM(83), SITE(56755)), TX(771))) {
{
Value bent2_47067 = ({ const Value t88255 = get(e_47045, NM(2253), SITE(56756)); ({ const Value t88256[] = {Value(function(w5936, "", 1, {}, 2))}; invoke(t88255, NM(73), SITE(56757), t88256, uint32_t(1)); }); });
if (truthy(({ const bool t88257 = !truthy(bent2_47067); !t88257 ? Value(t88257) : get(e_47045, NM(1320), SITE(56758)); }))) {
{
(void)(got_47049 = f5777(s2_47044, ({ Value t88258 = get(e_47045, NM(2248), SITE(56759)); element(t88258, (truthy(get(e_47045, NM(2266), SITE(56760))) ? 0.0 : 1.0)); }), TX(3352), Value(false)));
(void)({ const Value t88259[] = {s2_47044, Value((truthy(get(e_47045, NM(2266), SITE(56761))) ? 8.0 : 5.0))}; call(G.known3_5837, undefined, t88259, uint32_t(2)); });
(void)({ const Value t88260[] = {s2_47044, glue({TX(3793), name_47050, TX(3039), (truthy(get(({ const Value t88264 = get(e_47045, NM(2104), SITE(56765)); ({ const Value t88265[] = {Value((-1.0))}; invoke(t88264, NM(81), SITE(56766), t88265, uint32_t(1)); }); }), NM(2105), SITE(56767))) ? add(({ const Value t88261[] = {get(({ const Value t88262 = get(e_47045, NM(2104), SITE(56762)); ({ const Value t88263[] = {Value((-1.0))}; invoke(t88262, NM(81), SITE(56763), t88263, uint32_t(1)); }); }), NM(2105), SITE(56764))}; call(G.sec5_5758, undefined, t88261, uint32_t(1)); }), TX(3794)) : TX(2)), (truthy(get(e_47045, NM(2266), SITE(56768))) ? TX(3795) : TX(3796)), TX(3797), ({ const Value t88266[] = {get(e_47045, NM(2035), SITE(56769))}; call(G.carName_5773, undefined, t88266, uint32_t(1)); }), TX(3039), ({ const Value t88267[] = {s2_47044, TX(771), listed({TX(3798), TX(3799), TX(3800)})}; call(G.say3_5765, undefined, t88267, uint32_t(3)); })}), TX(3062)}; call(G.note_5833, undefined, t88260, uint32_t(3)); });
}
} else {
(void)({ const Value t88268[] = {s2_47044, glue({TX(3801), name_47050, TX(3802)}), TX(3031)}; call(G.note_5833, undefined, t88268, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t88273 = ({ const Value t88272 = ({ const Value t88271 = ({ const Value t88270 = ({ const Value t88269 = get(e_47045, NM(2162), SITE(56770)); !truthy(t88269) ? t88269 : Value(!truthy(get(e_47045, NM(1144), SITE(56771)))); }); !truthy(t88270) ? t88270 : Value(!truthy(get(e_47045, NM(1128), SITE(56772)))); }); !truthy(t88271) ? t88271 : c2_47048; }); !truthy(t88272) ? t88272 : Value(!equal(get(c2_47048, NM(83), SITE(56773)), TX(3356))); }); !truthy(t88273) ? t88273 : Value(!truthy(get(car3_47046, NM(2182), SITE(56774)))); }))) {
{
(void)f5776(s2_47044, Value((-G.TOW3_5816)), TX(3304));
(void)({ const Value t88274 = lines7_47047; ({ const Value t88275[] = {glue({TX(3803), ({ const Value t88276[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t88276, uint32_t(1)); }), TX(2884)})}; invoke(t88274, NM(2), SITE(56775), t88275, uint32_t(1)); }); });
if (!equal(get(e_47045, NM(83), SITE(56776)), TX(3554))) {
(void)({ const Value t88277[] = {s2_47044, ({ const Value t88284 = glue({TX(3804), ({ const Value t88278[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t88278, uint32_t(1)); }), TX(3039), ({ const Value t88283 = ({ Value t88280; t88280 = ({ const Value t88281 = get(e_47045, NM(1884), SITE(56777)); if (t88281.none()) goto L88279; ({ const Value t88282[] = {Value(function(w5937, "", 1, {}, 2))}; invoke(t88281, NM(208), SITE(56778), t88282, uint32_t(1)); }); }); L88279: t88280; }); truthy(t88283) ? t88283 : TX(2); })}); invoke(t88284, NM(328), SITE(56779), nullptr, uint32_t(0)); }), TX(3031)}; call(G.note_5833, undefined, t88277, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t88288 = ({ const Value t88285 = get(e_47045, NM(2162), SITE(56780)); !truthy(t88285) ? t88285 : get(car3_47046, NM(2182), SITE(56781)); }); !truthy(t88288) ? t88288 : Value(!truthy(({ const Value t88286 = get(e_47045, NM(2253), SITE(56782)); ({ const Value t88287[] = {Value(function(w5938, "", 1, {}, 2))}; invoke(t88286, NM(73), SITE(56783), t88287, uint32_t(1)); }); }))); }))) {
{
Value b_47071 = f5923(s2_47044, car3_47046, Value((num(({ const Value t88292 = ({ Value t88290; t88290 = ({ const Value t88291 = c2_47048; if (t88291.none()) goto L88289; get(t88291, NM(2149), SITE(56784)); }); L88289: t88290; }); truthy(t88292) ? t88292 : Value(0.0); })) * 0.25)));
(void)({ const Value t88293[] = {s2_47044, glue({TX(3805), (truthy(get(e_47045, NM(87), SITE(56785))) ? TX(3806) : TX(3686)), TX(67), name_47050, TX(3039), (truthy(b_47071) ? glue({({ const Value t88294[] = {b_47071}; call(G.money_5756, undefined, t88294, uint32_t(1)); }), TX(3807)}) : TX(3690))}), TX(3031)}; call(G.note_5833, undefined, t88293, uint32_t(3)); });
if (truthy(b_47071)) {
(void)({ const Value t88295 = lines7_47047; ({ const Value t88296[] = {glue({({ const Value t88297[] = {b_47071}; call(G.money_5756, undefined, t88297, uint32_t(1)); }), TX(3808)})}; invoke(t88295, NM(2), SITE(56786), t88296, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t88299 = ({ const Value t88298 = get(s2_47044, NM(2212), SITE(56787)); !truthy(t88298) ? t88298 : Value(equal(get(e_47045, NM(1580), SITE(56788)), TX(49))); }); !truthy(t88299) ? t88299 : Value(!truthy(get(e_47045, NM(1903), SITE(56789)))); }))) {
(void)({ Value t88301 = get(get(s2_47044, NM(2212), SITE(56791)), NM(116), SITE(56792)); ({ const Value t88300 = get(e_47045, NM(2235), SITE(56790)); set(t88301, NM(90), t88300, SITE(56793)); t88300; }); });
}
if (truthy(get(e_47045, NM(2376), SITE(56794)))) {
{
Value m3_47072 = get(get(s2_47044, NM(2181), SITE(56795)), NM(2390), SITE(56796));
(void)({ const double t88302 = 5.0; set(m3_47072, NM(2297), Value(t88302), SITE(56797)); t88302; });
(void)({ const Value t88303[] = {s2_47044, TX(3809)}; call(G.note_5833, undefined, t88303, uint32_t(2)); });
}
}
if (truthy(({ const Value t88306 = get(e_47045, NM(1078), SITE(56798)); !truthy(t88306) ? t88306 : Value(!truthy(({ const Value t88304 = get(e_47045, NM(2253), SITE(56799)); ({ const Value t88305[] = {Value(function(w5939, "", 1, {}, 2))}; invoke(t88304, NM(73), SITE(56800), t88305, uint32_t(1)); }); }))); }))) {
{
({ const Value t88307 = s2_47044; const Value t88309 = get(t88307, NM(1970), SITE(56801)); const double t88310 = (num(t88309) + 1.0); set(t88307, NM(1970), Value(t88310), SITE(56802)); t88310; });
if (less(get(s2_47044, NM(1970), SITE(56803)), Value(8.0), 3)) {
{
(void)({ const double t88311 = 0.0; set(s2_47044, NM(1970), Value(t88311), SITE(56804)); t88311; });
(void)({ const double t88312 = Jmax(0.0, (num(get(s2_47044, NM(2286), SITE(56805))) - 1.0)); set(s2_47044, NM(2286), Value(t88312), SITE(56806)); t88312; });
}
}
}
}
if (truthy(({ const Value t88318 = ({ const Value t88316 = ({ const Value t88313 = get(s2_47044, NM(2103), SITE(56807)); !truthy(t88313) ? t88313 : Value(equal(get(e_47045, NM(2252), SITE(56808)), TX(3615))); }); !truthy(t88316) ? t88316 : ({ const Value t88314 = listed({TX(3554), TX(3555)}); ({ const Value t88315[] = {get(e_47045, NM(83), SITE(56809))}; invoke(t88314, NM(443), SITE(56810), t88315, uint32_t(1)); }); }); }); !truthy(t88318) ? t88318 : ({ const Value t88317 = get(e_47045, NM(2162), SITE(56811)); truthy(t88317) ? t88317 : get(e_47045, NM(2210), SITE(56812)); }); }))) {
(void)({ const Value t88319 = lines7_47047; ({ const Value t88320[] = {TX(3810)}; invoke(t88319, NM(2), SITE(56813), t88320, uint32_t(1)); }); });
}
(void)({ const Value t88334 = made(SHAPE(974), {({ const Value t88321 = get(e_47045, NM(2210), SITE(56814)); truthy(t88321) ? t88321 : null; }), (truthy(get(e_47045, NM(1572), SITE(56822))) ? (truthy(get(e_47045, NM(2266), SITE(56815))) ? TX(3811) : TX(3812)) : (truthy(({ const bool t88324 = equal(get(e_47045, NM(83), SITE(56819)), TX(3555)); !t88324 ? Value(t88324) : ({ const Value t88322 = get(e_47045, NM(2104), SITE(56820)); ({ const Value t88323[] = {Value(function(w5940, "", 1, {}, 2))}; invoke(t88322, NM(73), SITE(56821), t88323, uint32_t(1)); }); }); })) ? (truthy(get(e_47045, NM(2266), SITE(56818))) ? TX(2882) : (truthy(get(get(e_47045, NM(127), SITE(56816)), NM(1042), SITE(56817))) ? TX(3813) : TX(3814))) : TX(2))), ({ const Value t88325[] = {get(e_47045, NM(2254), SITE(56823))}; call(G.added_5834, undefined, t88325, uint32_t(1)); }), get(e_47045, NM(91), SITE(56824)), Value(!!truthy(get(e_47045, NM(2266), SITE(56825)))), ({ const Value t88326 = get(e_47045, NM(2374), SITE(56826)); truthy(t88326) ? t88326 : TX(2); }), ({ Arr* t88327 = array(2); spread(t88327, ({ const Value t88328 = get(e_47045, NM(1884), SITE(56827)); truthy(t88328) ? t88328 : Value(array()); })); spread(t88327, lines7_47047); Value{t88327}; }), got_47049, get(e_47045, NM(2235), SITE(56828)), ({ const Value t88331 = ({ const Value t88329 = get(e_47045, NM(2104), SITE(56829)); ({ const Value t88330[] = {Value((-8.0))}; invoke(t88329, NM(74), SITE(56830), t88330, uint32_t(1)); }); }); ({ const Value t88332[] = {Value(function(w5941, "", 1, {e_47045}, 2))}; invoke(t88331, NM(16), SITE(56831), t88332, uint32_t(1)); }); }), ({ const Value t88333 = get(e_47045, NM(1870), SITE(56832)); truthy(t88333) ? t88333 : TX(2); })}); set(s2_47044, NM(2222), t88334, SITE(56833)); t88334; });
if (truthy(({ const Value t88340 = get(s2_47044, NM(2103), SITE(56834)); !truthy(t88340) ? t88340 : ({ const bool t88339 = !truthy(({ const Value t88335 = listed({TX(3554), TX(3555)}); ({ const Value t88336[] = {get(e_47045, NM(83), SITE(56835))}; invoke(t88335, NM(443), SITE(56836), t88336, uint32_t(1)); }); })); t88339 ? Value(t88339) : ({ const bool t88338 = equal(get(e_47045, NM(2252), SITE(56837)), TX(3615)); !t88338 ? Value(t88338) : ({ const Value t88337 = get(e_47045, NM(2162), SITE(56838)); truthy(t88337) ? t88337 : get(e_47045, NM(2210), SITE(56839)); }); }); }); }))) {
(void)({ const Value t88341 = null; set(s2_47044, NM(2103), t88341, SITE(56840)); t88341; });
}
(void)({ const Value t88342 = null; set(s2_47044, NM(2255), t88342, SITE(56841)); t88342; });
return undefined;
}
// function 176286
Value w5938(const Call& c) { (void)c;     Value x_47070 = c[0]; 
return ({ const Value t88349 = regex(TX(3815), ""); ({ const Value t88350[] = {x_47070}; invoke(t88349, NM(72), SITE(56847), t88350, uint32_t(1)); }); });
}
// function 176528
Value w5965(const Call& c) { Globals& G = *now_; (void)c;     Value l_47160 = c[0]; 
return Value(!truthy(({ const Value t88725 = G.GONE2_5151; ({ const Value t88726[] = {get(get(l_47160, NM(1146), SITE(57215)), NM(532), SITE(57216))}; invoke(t88725, NM(84), SITE(57217), t88726, uint32_t(1)); }); })));
}
// at19 178683
Value f6146(Value t_47780, double T1_47778, Value y02_47773, double y12_47774, bool swap4_47769, Value X_47772, double end2_47775, Value c2_47763, double mx_47776, Value up6_47771, Value i1_47767, Value i2_47768) { Globals& G = *now_; 
bool old3_47781 = less(t_47780, Value(T1_47778), 0); Value y_47782 = (old3_47781 ? ({ const Value t90187[] = {y02_47773, Value(y12_47774), ({ const Value t90188[] = {t_47780, Value(0.9), Value(2.1)}; call(G.S24_6089, undefined, t90188, uint32_t(3)); })}; call(G.mix20_6086, undefined, t90187, uint32_t(3)); }) : ({ const Value t90189[] = {Value(y12_47774), y02_47773, Value((num(({ Value t90194 = ({ Value t90192 = ({ const Value t90190[] = {t_47780, Value(5.14), Value(5.5)}; call(G.S24_6089, undefined, t90190, uint32_t(3)); }); add(t90192, ({ const Value t90191[] = {t_47780, Value(5.6), Value(5.96)}; call(G.S24_6089, undefined, t90191, uint32_t(3)); })); }); add(t90194, ({ const Value t90193[] = {t_47780, Value(6.06), Value(6.42)}; call(G.S24_6089, undefined, t90193, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_6086, undefined, t90189, uint32_t(3)); })); Value u_47783 = (old3_47781 ? ({ const Value t90195[] = {t_47780, Value(2.3), Value((swap4_47769 ? 3.6 : 4.5))}; call(G.S24_6089, undefined, t90195, uint32_t(3)); }) : Value((1.0 - num(({ const Value t90196[] = {t_47780, Value(3.8), Value(5.0)}; call(G.S24_6089, undefined, t90196, uint32_t(3)); }))))); Value x_47784 = ({ const Value t90197[] = {X_47772, Value(end2_47775), u_47783}; call(G.mix20_6086, undefined, t90197, uint32_t(3)); }); bool bolts2_47785 = (old3_47781 ? less(t_47780, Value(0.85), 0) : less(t_47780, Value(6.7), 1)); Value m3_47786 = (bolts2_47785 ? ({ const Value t90198[] = {t_47780, get(c2_47763, NM(425), SITE(58251)), Value(((num(X_47772) - 0.1) + 0.72)), Value(1.0), made(SHAPE(182), {TX(4242)})}; call(G.lies2_6096, undefined, t90198, uint32_t(5)); }) : made(SHAPE(1012), {get(c2_47763, NM(425), SITE(58252)), Value((mx_47776 - 0.02)), Value(1.0), t_47780, TX(4244)}));
if (bolts2_47785) {
(void)({ const Value t90199[] = {m3_47786, add(X_47772, Value(0.1)), Value(({ double t90201 = Jmin(num(add(y02_47773, Value(0.03))), 0.69); (t90201 + (0.03 * num(({ const Value t90200[] = {(old3_47781 ? t_47780 : Value(Jmin(num(t_47780), 7.9))), Value((old3_47781 ? 0.02 : 6.72))}; call(G.swing2_6077, undefined, t90200, uint32_t(2)); })))); }))}; call(G.reach7_6092, undefined, t90199, uint32_t(3)); });
} else {
(void)({ double t90202 = Jmin((num(x_47784) - 0.5), (mx_47776 + 0.62)); f6118(m3_47786, Value(t90202), Value(0.36), made(SHAPE(1013), {Value(1.0)})); });
}
double j_47787 = ((bolts2_47785 || (!old3_47781 && less(y_47782, Value((num(y02_47773) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t90203 = object(5); t90203->put(NM(1146), made(SHAPE(8), {up6_47771})); t90203->put(NM(2426), listed({m3_47786})); t90203->put(NM(433), (bolts2_47785 ? listed({({ const Value t90204[] = {add(X_47772, Value(0.62)), Value(1.0)}; call(G.board8_6093, undefined, t90204, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_47783, Value(0.02), 1) ? TX(132) : TX(952))); t90203->put(k_, listed({Value(function(w6147, "", 1, {x_47784, y_47782, Value(old3_47781), i1_47767, i2_47768}, 2))})); } t90203->put(NM(2434), Value(j_47787)); Value{t90203}; });
}
Value w6146(const Call& c) { (void)c; const double T1_47778 = num(c.fn->held_()[0]); const Value y02_47773 = c.fn->held_()[1]; const double y12_47774 = num(c.fn->held_()[2]); const bool swap4_47769 = truthy(c.fn->held_()[3]); const Value X_47772 = c.fn->held_()[4]; const double end2_47775 = num(c.fn->held_()[5]); const Value c2_47763 = c.fn->held_()[6]; const double mx_47776 = num(c.fn->held_()[7]); const Value up6_47771 = c.fn->held_()[8]; const Value i1_47767 = c.fn->held_()[9]; const Value i2_47768 = c.fn->held_()[10]; return Value(f6146(c[0], T1_47778, y02_47773, y12_47774, swap4_47769, X_47772, end2_47775, c2_47763, mx_47776, up6_47771, i1_47767, i2_47768)); }
// function 180114
Value w6273(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48110 = num(c.fn->held_()[0]); const Value X_48098 = c.fn->held_()[1]; const Value P15_48095 = c.fn->held_()[2]; const Value k_48097 = c.fn->held_()[3]; const Value dim15_48107 = c.fn->held_()[4]; const Value D11_48105 = c.fn->held_()[5]; const bool sn_48111 = truthy(c.fn->held_()[6]); const Value d_48106 = c.fn->held_()[7];  Value p2_48219 = c[0]; 
double e_48220 = Jmax(0.4, ((L5_48110 - (num(({ const Value t91484[] = {get(P15_48095, NM(2343), SITE(58894))}; call(X_48098, undefined, t91484, uint32_t(1)); })) / num(k_48097))) + 0.3));
(void)({ const Value t91485 = p2_48219; ({ const Value t91486[] = {Value(0.0), Value(0.0), Value(e_48220), Value(2.3), ({ const Value t91487[] = {({ const Value t91488[] = {({ const Value t91489[] = {get(D11_48105, NM(568), SITE(58895))}; call(G.hex13_6179, undefined, t91489, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc17_6177, undefined, t91488, uint32_t(3)); })}; call(dim15_48107, undefined, t91487, uint32_t(1)); })}; invoke(t91485, NM(61), SITE(58896), t91486, uint32_t(5)); }); });
{ double y_48221 = 0.2;
for (; (y_48221 < 2.2); (void)(y_48221 = (y_48221 + 0.2))) {
(void)({ const Value t91491 = p2_48219; ({ const Value t91492[] = {listed({listed({Value(0.0), Value(y_48221)}), listed({Value(e_48220), Value(y_48221)})}), TX(4486), Value(0.008)}; invoke(t91491, NM(117), SITE(58897), t91492, uint32_t(3)); }); });
} }
(void)({ const Value t91493 = p2_48219; ({ const Value t91494[] = {Value((-0.12)), Value(2.28), Value((e_48220 + 0.2)), Value(0.13), ({ const Value t91495[] = {(sn_48111 ? TX(4381) : TX(4487))}; call(dim15_48107, undefined, t91495, uint32_t(1)); })}; invoke(t91493, NM(61), SITE(58898), t91494, uint32_t(5)); }); });
(void)({ const Value t91496 = p2_48219; ({ const Value t91497[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t91498[] = {get(D11_48105, NM(1083), SITE(58899))}; call(dim15_48107, undefined, t91498, uint32_t(1)); })}; invoke(t91496, NM(61), SITE(58900), t91497, uint32_t(5)); }); });
if ((e_48220 > 0.75)) {
{
(void)({ const Value t91499 = p2_48219; ({ const Value t91500[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t91501[] = {get(D11_48105, NM(328), SITE(58901))}; call(dim15_48107, undefined, t91501, uint32_t(1)); })}; invoke(t91499, NM(61), SITE(58902), t91500, uint32_t(5)); }); });
(void)({ const Value t91502 = p2_48219; ({ const Value t91503[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_48106, Value(0.4), 0) ? TX(4488) : ({ const Value t91504[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_48107, undefined, t91504, uint32_t(1)); }))}; invoke(t91502, NM(61), SITE(58903), t91503, uint32_t(5)); }); });
}
}
return undefined;
}
// function 180795
Value w6317(const Call& c) { (void)c;     Value p3_48347 = c[0]; 
(void)({ const Value t91942 = p3_48347; ({ const Value t91943[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4382), Value(1.0), Value(0.012)}; invoke(t91942, NM(61), SITE(59152), t91943, uint32_t(7)); }); });
(void)({ const Value t91944 = p3_48347; ({ const Value t91945[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1903), Value(0.012)}; invoke(t91944, NM(117), SITE(59153), t91945, uint32_t(3)); }); });
return undefined;
}
// stops 182089
Value f6420(Value c2_48642, Value d_48643) { 
const Value t92710 = c2_48642; needObject(t92710); Value P15_48644 = get(t92710, NM(892), SITE(59573)); Value G23_48645 = get(t92710, NM(678), SITE(59574)); bool v_48646 = equal(get(d_48643, NM(152), SITE(59575)), TX(4686)); double dead2_48648 = 1.6; Value X_48649 = (v_48646 ? add(get(G23_48645, NM(166), SITE(59576)), Value(0.35)) : add(get(G23_48645, NM(186), SITE(59577)), Value(0.1))); double len3_48650 = 11.5;
return made(SHAPE(1060), {Value(len3_48650), listed({Value(0.6)}), Value((v_48646 ? dead2_48648 : (len3_48650 - 0.2))), (v_48646 ? listed({Value(7.0)}) : Value(array())), Value(function(w6423, "view", 1, {Value(v_48646), G23_48645, P15_48644}, 2)), (v_48646 ? Value(array()) : listed({listed({Value(7.6), TX(4645), TX(4713)})})), ({ Arr* t92711 = array(3); t92711->push(listed({Value(dead2_48648), TX(268), Value(5.0), Value(0.3)})); spread(t92711, (v_48646 ? Value(array()) : listed({listed({Value((dead2_48648 - 0.05)), TX(4710), Value(6.0), Value(0.4), Value((dead2_48648 + 0.9))}), listed({Value((dead2_48648 + 0.9)), TX(4711), Value(3.0), Value(0.5)}), listed({Value((dead2_48648 + 0.91)), TX(4247), Value(2.0), Value(0.5)})}))); t92711->push(listed({Value(4.5), TX(1584)})); Value{t92711}; }), Value(function(w6424, "at", 1, {G23_48645, Value(v_48646), X_48649, P15_48644, Value(dead2_48648), d_48643}, 0))});
}
Value w6420(const Call& c) { (void)c;  return Value(f6420(c[0], c[1])); }
// function 182093
Value w6425(const Call& c) { (void)c;   const bool v_48646 = truthy(c.fn->held_()[0]); const Value t_48655 = c.fn->held_()[1]; const double dead2_48648 = num(c.fn->held_()[2]); const Value G23_48645 = c.fn->held_()[3]; const double dx_48656 = num(c.fn->held_()[4]);  Value p_48659 = c[0]; 
if ((v_48646 && less(t_48655, Value(dead2_48648), 1))) {
{
Value a2_48660 = ({ double t92723 = f6421(Value(dead2_48648)); add(Value(t92723), get(G23_48645, NM(2149), SITE(59592))); });
(void)({ const Value t92724 = p_48659; ({ const Value t92725[] = {listed({listed({a2_48660, Value(0.02)}), listed({add(Value(dx_48656), get(G23_48645, NM(2149), SITE(59593))), Value(0.02)})}), TX(4706), Value(0.02)}; invoke(t92724, NM(117), SITE(59594), t92725, uint32_t(3)); }); });
}
}
return undefined;
}
// function 195331
Value w6858(const Call& c) { (void)c;   Box* id_50328 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50326 = c.fn->held_()[1]; const Value set8_50329 = c.fn->held_()[2]; const Value key7_50327 = c.fn->held_()[3];  Value e_50340 = c[0]; 
if (({ Value t96143 = get(e_50340, NM(2575), SITE(62234)); equal(t96143, id_50328->v); })) {
(void)f6856(e_50340, el2_50326, set8_50329, key7_50327);
}
return undefined;
}
// free3 198162
Value f6911(Value t_50494) { Globals& G = *now_; 
(void)({ Value t97052 = get(G.HUD_71, NM(563), SITE(63223)); ({ const Value t97051 = ({ const Value t97050 = TX(2); set(get(G.HUD_71, NM(563), SITE(63221)), NM(359), t97050, SITE(63222)); t97050; }); set(t97052, NM(507), t97051, SITE(63224)); t97051; }); });
(void)({ const Value t97053[] = {(equal(get(G.S43_6810, NM(1230), SITE(63225)), TX(52)) ? call(G.rivalData_6843, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside7_7215, undefined, t97053, uint32_t(1)); });
if (equal(get(G.S43_6810, NM(1230), SITE(63226)), TX(3063))) {
{
(void)({ Value t97056 = G.ck_7213; ({ const Value t97055 = ({ const Value t97054 = TX(2); set(G.cs_7214, NM(109), t97054, SITE(63227)); t97054; }); set(t97056, NM(109), t97055, SITE(63228)); t97055; }); });
return undefined;
}
}
if (equal(get(G.S43_6810, NM(1230), SITE(63229)), TX(2387))) {
{
Value b_50495 = get(G.stage_6803, NM(2086), SITE(63230));
(void)({ Value t97060 = G.ck_7213; ({ const Value t97059 = (truthy(b_50495) ? glue({({ const Value t97057 = G.U_21; ({ const Value t97058[] = {TX(2824), element(element(b_50495, 0.0), 1.0)}; invoke(t97057, NM(103), SITE(63231), t97058, uint32_t(2)); }); }), TX(2861), element(element(b_50495, 0.0), 0.0)}) : TX(2)); set(t97060, NM(109), t97059, SITE(63232)); t97059; }); });
(void)({ Value t97064 = G.cs_7214; ({ const Value t97063 = (truthy(b_50495) ? glue({({ const Value t97061 = G.U_21; ({ const Value t97062[] = {TX(2827), element(element(b_50495, 1.0), 1.0)}; invoke(t97061, NM(103), SITE(63233), t97062, uint32_t(2)); }); }), TX(2861), element(element(b_50495, 1.0), 0.0)}) : TX(2)); set(t97064, NM(109), t97063, SITE(63234)); t97063; }); });
return undefined;
}
}
(void)({ Value t97069 = G.ck_7213; ({ const Value t97068 = (!looseEqual(get(G.trip3_7216, NM(219), SITE(63238)), null) ? ({ Value t97067 = ({ const Value t97065 = get(G.trip3_7216, NM(219), SITE(63235)); ({ const Value t97066[] = {Value(2.0)}; invoke(t97065, NM(437), SITE(63236), t97066, uint32_t(1)); }); }); add(t97067, glue({TX(5252), Value((less(get(G.U_21, NM(152), SITE(63237)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t97069, NM(109), t97068, SITE(63239)); t97068; }); });
(void)({ Value t97073 = G.cs_7214; ({ const Value t97072 = (less(get(G.trip3_7216, NM(13), SITE(63243)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t97070 = G.U_21; ({ const Value t97071[] = {get(G.trip3_7216, NM(13), SITE(63240))}; invoke(t97070, NM(296), SITE(63241), t97071, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63242))}) : TX(2)); set(t97073, NM(109), t97072, SITE(63244)); t97072; }); });
return undefined;
}
// dec 74
Value w6960(const Call& c) { (void)c; Value self = c.self;    Value kind3_50605 = c[0]; Value t98023 = c[1]; if (t98023.undef()) t98023 = Value(0.0); Value d_50606 = t98023; 
return Value(Jmax(0.0, num(add(d_50606, ({ const Value t98024 = element(element(get(self, NM(779), SITE(64314)), kind3_50605), 3.0); truthy(t98024) ? t98024 : Value(0.0); })))));
}
// function 548
Value w7007(const Call& c) { Globals& G = *now_; (void)c;     const Value t98509 = listOf(c[0]); Value n3_50755 = element(t98509, 0.0); Value l_50756 = element(t98509, 1.0); 
return listed({n3_50755, ({ const Value t98510 = l_50756; ({ const Value t98511[] = {G.read_62}; invoke(t98510, NM(16), SITE(64803), t98511, uint32_t(1)); }); })});
}
// wide4 1527
double f7169(Value s2_51488, Value st6_51471, Value r4_51464, Value fit5_51476, double H7_51482) { 
Value e_51489 = ({ const Value t99949 = get(st6_51471, NM(4), SITE(66090)); !t99949.none() ? t99949 : Value(0.6); }); Value g_51490 = ({ const Value t99950 = get(st6_51471, NM(359), SITE(66091)); !t99950.none() ? t99950 : Value(0.24); });
Value w_51491 = Value((-num(g_51490)));
for (Walk t99951(s2_51488); t99951.next();) { Value c2_51492 = t99951.now();
(void)(w_51491 = ({ Value t99953 = w_51491; add(t99953, add(((equal(c2_51492, TX(4905)) && less(({ const Value t99952 = get(st6_51471, NM(61), SITE(66092)); !t99952.none() ? t99952 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_51489) * 0.62)) : e_51489), g_51490)); }));
}
return ({ double t99956 = (num(r4_51464) * num(fit5_51476)); Jmin(t99956, (num(({ Value t99955 = w_51491; add(t99955, ({ const Value t99954 = get(st6_51471, NM(174), SITE(66093)); !t99954.none() ? t99954 : Value(0.14); })); })) * H7_51482)); });
}
// live 2418
Value w7238(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51416 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value clamp67_51412 = c.fn->held_()[3]; const Value SANS3_51424 = c.fn->held_()[4]; const Value SOFT11_51428 = c.fn->held_()[5]; const Value TOP17_51432 = c.fn->held_()[6]; const Value bodyOf3_51422 = c.fn->held_()[7]; const Value U2_51421 = c.fn->held_()[8];  Value p_51938 = c[0]; Value S44_51939 = c[1]; Value D11_51940 = c[2]; Value v_51941 = c[3]; 
Value t_51942 = get(v_51941, NM(174), SITE(66826)); Value N8_51943 = TX(5843); Value hub2_51944 = TX(1916);
(void)({ const Value t101221 = listed({({ const Value t101219[] = {t_51942, D11_51940}; call(fuel2_51416, undefined, t101219, uint32_t(2)); }), ({ const Value t101220[] = {t_51942}; call(water5_51415, undefined, t101220, uint32_t(1)); })}); ({ const Value t101222[] = {Value(function(w7239, "", 2, {p_51938, clk2_51410, clamp67_51412, N8_51943, hub2_51944, self}, 2))}; invoke(t101221, NM(21), SITE(66827), t101222, uint32_t(1)); }); });
(void)({ const Value t101228 = listed({listed({TX(5833), ({ const Value t101223 = get(v_51941, NM(220), SITE(66828)); !truthy(t101223) ? t101223 : Value(!truthy(get(t_51942, NM(2543), SITE(66829)))); })}), listed({TX(5833), ({ const Value t101226 = ({ const Value t101224 = get(v_51941, NM(220), SITE(66830)); !truthy(t101224) ? t101224 : get(t_51942, NM(2543), SITE(66831)); }); !truthy(t101226) ? t101226 : Value(less(({ const Value t101225 = get(t_51942, NM(2711), SITE(66832)); truthy(t101225) ? t101225 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101227 = get(v_51941, NM(220), SITE(66833)); !truthy(t101227) ? t101227 : Value(!!truthy(get(t_51942, NM(2712), SITE(66834)))); })}), listed({TX(5833), Value(!!truthy(get(t_51942, NM(1520), SITE(66835))))})}); ({ const Value t101229[] = {Value(function(w7240, "", 2, {p_51938}, 2))}; invoke(t101228, NM(21), SITE(66836), t101229, uint32_t(1)); }); });
(void)f7162(p_51938, get(v_51941, NM(1119), SITE(66837)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t101230 = p_51938; ({ const Value t101231[] = {get(v_51941, NM(38), SITE(66838)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t101232 = v_51941; ({ const Value t101233[] = {TX(5836), TX(5844)}; invoke(t101232, NM(190), SITE(66839), t101233, uint32_t(2)); }); }), ({ Obj* t101234 = object(2); copyInto(t101234, SANS3_51424); t101234->put(NM(1961), Value(14.0)); Value{t101234}; })}; invoke(t101230, NM(2747), SITE(66840), t101231, uint32_t(6)); }); });
for (Walk t101235(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t101237[] = {Value(((-128.0) + (256.0 * num(f7167(v_51941, f7163(D11_51940, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t101237, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t101238 = p_51938; ({ const Value t101239[] = {S44_51939, get(v_51941, NM(0), SITE(66841))}; invoke(t101238, NM(1510), SITE(66842), t101239, uint32_t(2)); }); })})})); t101235.next();) { const Value t101236 = listOf(t101235.now()); Value X_51952 = element(t101236, 0.0); Value y_51953 = element(t101236, 1.0); Value L5_51954 = element(t101236, 2.0); Value w_51955 = element(t101236, 3.0);
{
(void)({ const Value t101240 = p_51938; ({ const Value t101241[] = {X_51952, y_51953, w_51955, TX(5566), L5_51954, Value(3.0), N8_51943, Value(0.0)}; invoke(t101240, NM(1520), SITE(66843), t101241, uint32_t(8)); }); });
(void)({ const Value t101242 = p_51938; ({ const Value t101243[] = {X_51952, y_51953, Value(9.0), hub2_51944}; invoke(t101242, NM(349), SITE(66844), t101243, uint32_t(4)); }); });
(void)({ const Value t101244 = p_51938; ({ const Value t101245[] = {X_51952, y_51953, Value(9.0), Value(0.9), TX(5845)}; invoke(t101244, NM(48), SITE(66845), t101245, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2545
Value w7249(const Call& c) { (void)c;   const Value p_52019 = c.fn->held_()[0];  const Value t101442 = listOf(c[0]); Value c2_52031 = element(t101442, 0.0); Value on14_52032 = element(t101442, 1.0); Value i_52033 = c[1]; 
return ({ const Value t101443 = p_52019; ({ const Value t101444[] = {Value(((-24.0) + (num(i_52033) * 16.0))), Value(80.0), Value(4.0), (truthy(on14_52032) ? c2_52031 : TX(409))}; invoke(t101443, NM(349), SITE(66964), t101444, uint32_t(4)); }); });
}
// function 3295
Value w7314(const Call& c) { (void)c;   const Value p_52490 = c.fn->held_()[0];  const Value t102609 = listOf(c[0]); Value c2_52502 = element(t102609, 0.0); Value on14_52503 = element(t102609, 1.0); Value i_52504 = c[1]; 
return ({ const Value t102610 = p_52490; ({ const Value t102611[] = {Value(((-22.0) + (num(i_52504) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on14_52503) ? c2_52502 : TX(5802))}; invoke(t102610, NM(488), SITE(67627), t102611, uint32_t(6)); }); });
}
// hand 4757
Value w7408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53103 = c[0]; Value py2_53104 = c[1]; Value a2_53105 = c[2]; Value kind3_53106 = c[3]; Value L5_53107 = c[4]; Value w_53108 = c[5]; Value c2_53109 = c[6]; Value t103747 = c[7]; if (t103747.undef()) t103747 = Value(0.0); Value tail4_53110 = t103747; Value t103748 = c[8]; if (t103748.undef()) t103748 = Value(object()); Value o_53111 = t103748; 
Value x_53112 = get(self, NM(7), SITE(68341)); Value T6_53113 = tail4_53110; double h4_53114 = (num(w_53108) / 2.0);
(void)({ const Value t103749 = x_53112; invoke(t103749, NM(35), SITE(68342), nullptr, uint32_t(0)); });
(void)({ const Value t103750 = x_53112; ({ const Value t103751[] = {px3_53103, py2_53104}; invoke(t103750, NM(187), SITE(68343), t103751, uint32_t(2)); }); });
if ((!equal(kind3_53106, TX(4933)) && !truthy(get(o_53111, NM(212), SITE(68344))))) {
{
(void)({ const Value t103752 = x_53112; invoke(t103752, NM(35), SITE(68345), nullptr, uint32_t(0)); });
(void)({ const Value t103753 = x_53112; ({ const Value t103754[] = {Value(1.2), Value(2.2)}; invoke(t103753, NM(187), SITE(68346), t103754, uint32_t(2)); }); });
(void)({ const Value t103755 = x_53112; ({ const Value t103756[] = {a2_53105}; invoke(t103755, NM(279), SITE(68347), t103756, uint32_t(1)); }); });
(void)f7409(x_53112, kind3_53106, T6_53113, h4_53114, L5_53107, w_53108, o_53111);
(void)({ const Value t103757 = TX(4421); set(x_53112, NM(27), t103757, SITE(68348)); t103757; });
(void)({ const Value t103758 = x_53112; invoke(t103758, NM(204), SITE(68349), nullptr, uint32_t(0)); });
(void)({ const Value t103759 = x_53112; invoke(t103759, NM(40), SITE(68350), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103760 = x_53112; ({ const Value t103761[] = {a2_53105}; invoke(t103760, NM(279), SITE(68351), t103761, uint32_t(1)); }); });
if (truthy(get(o_53111, NM(470), SITE(68352)))) {
{
(void)({ const Value t103762 = x_53112; invoke(t103762, NM(35), SITE(68353), nullptr, uint32_t(0)); });
(void)({ const double t103763 = 0.22; set(x_53112, NM(30), Value(t103763), SITE(68354)); t103763; });
(void)({ const double t103764 = (num(w_53108) * 1.2); set(x_53112, NM(290), Value(t103764), SITE(68355)); t103764; });
(void)({ const Value t103765 = TX(225); set(x_53112, NM(303), t103765, SITE(68356)); t103765; });
(void)({ const Value t103766 = get(o_53111, NM(470), SITE(68357)); set(x_53112, NM(289), t103766, SITE(68358)); t103766; });
(void)f7409(x_53112, kind3_53106, T6_53113, h4_53114, L5_53107, w_53108, o_53111);
(void)({ const Value t103767 = x_53112; invoke(t103767, NM(291), SITE(68359), nullptr, uint32_t(0)); });
(void)({ const Value t103768 = x_53112; invoke(t103768, NM(40), SITE(68360), nullptr, uint32_t(0)); });
}
}
(void)f7409(x_53112, kind3_53106, T6_53113, h4_53114, L5_53107, w_53108, o_53111);
(void)({ const Value t103769 = c2_53109; set(x_53112, NM(27), t103769, SITE(68361)); t103769; });
(void)({ const Value t103770 = x_53112; invoke(t103770, NM(204), SITE(68362), nullptr, uint32_t(0)); });
(void)({ const Value t103771 = x_53112; invoke(t103771, NM(40), SITE(68363), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 4874
Value w7416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53177 = c[0]; Value py2_53178 = c[1]; Value r4_53179 = c[2]; Value c2_53180 = c[3]; Value on14_53181 = c[4]; Value t103941 = c[5]; if (t103941.undef()) t103941 = TX(6159); Box* rim4_53182 = box(t103941); 
Value off3_53183 = (truthy(get(self, NM(549), SITE(68480))) ? TX(6160) : TX(5645));
if (truthy(get(self, NM(549), SITE(68481)))) {
(void)(rim4_53182->v = TX(5519));
}
if (truthy(({ const Value t103942 = on14_53181; !truthy(t103942) ? t103942 : get(self, NM(459), SITE(68482)); }))) {
(void)({ const Value t103943 = get(self, NM(459), SITE(68483)); ({ const Value t103944[] = {Value(function(w7417, "", 0, {px3_53177, py2_53178, r4_53179, c2_53180, on14_53181, Value(reinterpret_cast<uint64_t>(rim4_53182), 0), self}, 2))}; invoke(t103943, NM(2), SITE(68484), t103944, uint32_t(1)); }); });
}
if (truthy(on14_53181)) {
{
(void)({ const double t103945 = 0.22; set(get(self, NM(7), SITE(68485)), NM(30), Value(t103945), SITE(68486)); t103945; });
(void)({ const Value t103946 = self; ({ const Value t103947[] = {px3_53177, py2_53178, Value((num(r4_53179) * 2.0)), c2_53180}; invoke(t103946, NM(349), SITE(68487), t103947, uint32_t(4)); }); });
(void)({ const double t103948 = 1.0; set(get(self, NM(7), SITE(68488)), NM(30), Value(t103948), SITE(68489)); t103948; });
}
}
(void)({ const Value t103949 = self; ({ const Value t103950[] = {px3_53177, py2_53178, Value((num(r4_53179) * 1.18)), rim4_53182->v}; invoke(t103949, NM(349), SITE(68490), t103950, uint32_t(4)); }); });
(void)({ const Value t103951 = self; ({ const Value t103952[] = {px3_53177, py2_53178, r4_53179, (truthy(on14_53181) ? c2_53180 : off3_53183)}; invoke(t103951, NM(349), SITE(68491), t103952, uint32_t(4)); }); });
if (truthy(on14_53181)) {
(void)({ const Value t103953 = self; ({ const Value t103954[] = {Value((num(px3_53177) - (num(r4_53179) * 0.25))), Value((num(py2_53178) - (num(r4_53179) * 0.3))), Value((num(r4_53179) * 0.3)), TX(4809)}; invoke(t103953, NM(349), SITE(68492), t103954, uint32_t(4)); }); });
}
return undefined;
}
// low 6238
Value w7546(const Call& c) { (void)c; Value self = c.self;    Value p_53822 = c[0]; Value f3_53823 = c[1]; Value c2_53824 = c[2]; 
Value x_53825 = add(({ const Value t106000 = self; ({ const Value t106001[] = {f3_53823}; invoke(t106000, NM(481), SITE(69785), t106001, uint32_t(1)); }); }), Value(8.0)); Value y_53826 = add(({ const Value t106002 = self; ({ const Value t106003[] = {f3_53823}; invoke(t106002, NM(485), SITE(69786), t106003, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t106004 = p_53822; ({ const Value t106005[] = {listed({Value((num(x_53825) - 4.0)), add(y_53826, Value(1.6)), add(x_53825, Value(4.2)), Value((num(y_53826) - 3.0)), add(x_53825, Value(2.8)), add(y_53826, Value(3.0)), Value((num(x_53825) - 5.4)), add(y_53826, Value(7.6))})}; invoke(t106004, NM(314), SITE(69787), t106005, uint32_t(1)); }); });
(void)({ const Value t106006 = c2_53824; set(get(p_53822, NM(7), SITE(69788)), NM(27), t106006, SITE(69789)); t106006; });
(void)({ const Value t106007 = get(p_53822, NM(7), SITE(69790)); invoke(t106007, NM(204), SITE(69791), nullptr, uint32_t(0)); });
return undefined;
}
// bare 6971
Value w7630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t107033 = ({ const Value t107032 = get(G.EYE_113, NM(654), SITE(70483)); !truthy(t107032) ? t107032 : Value(!truthy(get(self, NM(34), SITE(70484)))); }); !truthy(t107033) ? t107033 : Value(less(global(NM(10), SITE(70485)), Value(520.0), 2)); });
}
// health 7321
Value w7658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54367 = c[0]; Value px3_54368 = c[1]; Value top3_54369 = c[2]; Value name_54370 = c[3]; Value v_54371 = c[4]; Value right3_54372 = c[5]; 
Value c2_54373 = (less(v_54371, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(71100)) : (less(v_54371, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(71101)) : get(G.C_30, NM(24), SITE(71102)))); double w_54374 = 44.0; Value l_54375 = (truthy(right3_54372) ? Value((num(px3_54368) - w_54374)) : px3_54368);
(void)({ const Value t107551 = ({ const Value t107550[] = {Value(10.5)}; call(G.F_31, undefined, t107550, uint32_t(1)); }); set(x_54367, NM(26), t107551, SITE(71103)); t107551; });
(void)({ const Value t107552 = get(G.C_30, NM(215), SITE(71104)); set(x_54367, NM(27), t107552, SITE(71105)); t107552; });
(void)({ const Value t107553 = TX(13); set(x_54367, NM(31), t107553, SITE(71106)); t107553; });
(void)({ const Value t107554 = TX(2630); set(x_54367, NM(1897), t107554, SITE(71107)); t107554; });
(void)({ const Value t107555 = x_54367; invoke(t107555, NM(35), SITE(71108), nullptr, uint32_t(0)); });
(void)({ const Value t107556 = TX(5441); set(x_54367, NM(37), t107556, SITE(71109)); t107556; });
(void)({ const double t107557 = (4.0 * num(get(get(self, NM(103), SITE(71110)), NM(473), SITE(71111)))); set(x_54367, NM(25), Value(t107557), SITE(71112)); t107557; });
(void)({ const Value t107558 = TX(6695); set(x_54367, NM(289), t107558, SITE(71113)); t107558; });
(void)({ const double t107559 = 2.4; set(x_54367, NM(290), Value(t107559), SITE(71114)); t107559; });
(void)({ const Value t107560 = TX(225); set(x_54367, NM(303), t107560, SITE(71115)); t107560; });
(void)({ const Value t107561 = x_54367; ({ const Value t107562[] = {name_54370, l_54375, add(top3_54369, Value(9.5))}; invoke(t107561, NM(1896), SITE(71116), t107562, uint32_t(3)); }); });
(void)({ const Value t107563 = get(G.C_30, NM(211), SITE(71117)); set(x_54367, NM(27), t107563, SITE(71118)); t107563; });
(void)({ const Value t107564 = x_54367; ({ const Value t107565[] = {name_54370, l_54375, add(top3_54369, Value(9.5))}; invoke(t107564, NM(33), SITE(71119), t107565, uint32_t(3)); }); });
(void)({ Value t107567 = add(l_54375, Value(w_54374)); Value t107568 = add(top3_54369, Value(9.5)); f4(x_54367, Value(std::ceil(num(v_54371))), t107567, t107568, ({ const Value t107566[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107566, uint32_t(2)); }), c2_54373, undefined); });
(void)({ const Value t107569 = get(G.C_30, NM(1629), SITE(71120)); set(x_54367, NM(27), t107569, SITE(71121)); t107569; });
(void)({ const Value t107570 = x_54367; ({ const Value t107571[] = {l_54375, add(top3_54369, Value(12.5)), Value(w_54374), Value(2.5)}; invoke(t107570, NM(46), SITE(71122), t107571, uint32_t(4)); }); });
(void)({ const Value t107572 = c2_54373; set(x_54367, NM(27), t107572, SITE(71123)); t107572; });
(void)({ const Value t107573 = x_54367; ({ const Value t107574[] = {l_54375, add(top3_54369, Value(12.5)), Value((w_54374 * num(({ const Value t107575[] = {Value((num(v_54371) / 100.0))}; call(G.clamp2_136, undefined, t107575, uint32_t(1)); })))), Value(2.5)}; invoke(t107573, NM(46), SITE(71124), t107574, uint32_t(4)); }); });
(void)({ const Value t107576 = x_54367; invoke(t107576, NM(40), SITE(71125), nullptr, uint32_t(0)); });
return undefined;
}
// v 7501
Value w7681(const Call& c) { (void)c;     Value t_54479 = c[0]; 
return ({ const Value t107777 = get(t_54479, NM(2544), SITE(71330)); !t107777.none() ? t107777 : Value(20.0); });
}
// wedge 7560
Value w7697(const Call& c) { (void)c;     Value p_54540 = c[0]; Value x_54541 = c[1]; Value y_54542 = c[2]; Value r0_54543 = c[3]; Value r12_54544 = c[4]; Value a2_54545 = c[5]; Value b_54546 = c[6]; Value c2_54547 = c[7]; 
Value q2_54548 = get(p_54540, NM(7), SITE(71376));
(void)({ const Value t107833 = c2_54547; set(q2_54548, NM(27), t107833, SITE(71377)); t107833; });
(void)({ const Value t107834 = q2_54548; invoke(t107834, NM(119), SITE(71378), nullptr, uint32_t(0)); });
(void)({ const Value t107835 = q2_54548; ({ const Value t107836[] = {x_54541, y_54542, r12_54544, a2_54545, b_54546}; invoke(t107835, NM(275), SITE(71379), t107836, uint32_t(5)); }); });
(void)({ const Value t107837 = q2_54548; ({ const Value t107838[] = {x_54541, y_54542, r0_54543, b_54546, a2_54545, Value(true)}; invoke(t107837, NM(275), SITE(71380), t107838, uint32_t(6)); }); });
(void)({ const Value t107839 = q2_54548; invoke(t107839, NM(277), SITE(71381), nullptr, uint32_t(0)); });
(void)({ const Value t107840 = q2_54548; invoke(t107840, NM(204), SITE(71382), nullptr, uint32_t(0)); });
return undefined;
}
// on 7608
Value w7703(const Call& c) { Globals& G = *now_; (void)c;     Value p_54557 = c[0]; Value v_54558 = c[1]; 
(void)f8(p_54557, 0.0, 0.0, 4.7, ({ Value t107865 = get(v_54558, NM(1119), SITE(71398)); (num(t107865) / num(get(v_54558, NM(2790), SITE(71399)))); }), TX(309), TX(6204));
(void)({ const Value t107866 = p_54557; ({ const Value t107867[] = {get(v_54558, NM(1119), SITE(71400)), Value(0.0), Value(0.1), Value(2.1), TX(309)}; invoke(t107866, NM(2681), SITE(71401), t107867, uint32_t(5)); }); });
(void)({ const Value t107868 = p_54557; ({ const Value t107869[] = {get(G.U_21, NM(126), SITE(71402)), Value(0.0), Value(2.6), Value(1.05), TX(6722)}; invoke(t107868, NM(2791), SITE(71403), t107869, uint32_t(5)); }); });
return undefined;
}
// on 7706
Value w7709(const Call& c) { Globals& G = *now_; (void)c;     Value p_54585 = c[0]; Value v_54586 = c[1]; Value t_54587 = c[2]; Value c2_54588 = c[3]; Value D11_54589 = c[4]; 
double n3_54590 = 40.0; double L5_54593 = (({ Value t107932 = get(v_54586, NM(0), SITE(71456)); (num(t107932) / num(get(v_54586, NM(130), SITE(71457)))); }) * n3_54590); double R6_54594 = (({ Value t107933 = get(v_54586, NM(24), SITE(71458)); (num(t107933) / num(get(v_54586, NM(130), SITE(71459)))); }) * n3_54590);
{ double i_54598 = 0.0;
for (; (i_54598 < n3_54590); (i_54598 = (i_54598 + 1.0))) {
{
Value h4_54599 = f7711((i_54598 + 0.5));
(void)({ const Value t107935 = p_54585; ({ const Value t107936[] = {Value(f7710(i_54598, n3_54590)), Value(((-3.6) - num(h4_54599))), Value(((26.4 / n3_54590) * 0.8)), h4_54599, ((i_54598 < L5_54593) ? ((i_54598 >= R6_54594) ? TX(5861) : TX(6731)) : ((i_54598 >= R6_54594) ? TX(6732) : TX(6733)))}; invoke(t107935, NM(120), SITE(71460), t107936, uint32_t(5)); }); });
}
} }
double s2_54595 = std::ceil((num(get(v_54586, NM(130), SITE(71461))) / 8000.0));
{ double i_54600 = 0.0;
for (; ({ double t107938 = i_54600; (t107938 <= (num(get(v_54586, NM(130), SITE(71462))) / 1000.0)); }); (void)(i_54600 = (i_54600 + s2_54595))) {
(void)({ const Value t107939 = p_54585; ({ const Value t107940[] = {Value(i_54600), Value(f7710((({ double t107941 = i_54600; (t107941 / (num(get(v_54586, NM(130), SITE(71463))) / 1000.0)); }) * n3_54590), n3_54590)), Value((-2.4)), Value(1.1), (({ double t107942 = (i_54600 * 1000.0); less(Value(t107942), get(v_54586, NM(24), SITE(71464)), 3); }) ? TX(6734) : TX(6735)), G.LEAN_203}; invoke(t107939, NM(2681), SITE(71465), t107940, uint32_t(6)); }); });
} }
(void)({ const Value t107943 = p_54585; ({ const Value t107944[] = {get(v_54586, NM(1119), SITE(71466)), Value((-2.6)), Value(2.4), Value(5.0), TX(309), G.LEAN_203}; invoke(t107943, NM(2681), SITE(71467), t107944, uint32_t(6)); }); });
(void)({ const Value t107945 = p_54585; ({ const Value t107946[] = {get(G.U_21, NM(126), SITE(71468)), Value((-2.6)), Value(6.2), Value(1.2), TX(6736)}; invoke(t107945, NM(2791), SITE(71469), t107946, uint32_t(5)); }); });
(void)({ const Value t107947 = p_54585; ({ const Value t107948[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_54586, NM(38), SITE(71470)), TX(18)) ? TX(6737) : TX(6738))}; invoke(t107947, NM(488), SITE(71471), t107948, uint32_t(6)); }); });
(void)({ const Value t107949 = p_54585; ({ const Value t107950[] = {get(v_54586, NM(38), SITE(71472)), Value(10.2), Value(2.7), Value(4.4), TX(309), made(SHAPE(1271), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t107949, NM(2681), SITE(71473), t107950, uint32_t(6)); }); });
(void)({ const Value t107951 = p_54585; ({ const Value t107952[] = {TX(5976), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_54586, NM(777), SITE(71474)), Value(112.0), 1) ? TX(6717) : TX(6736))}; invoke(t107951, NM(1630), SITE(71475), t107952, uint32_t(5)); }); });
(void)({ const Value t107953 = p_54585; ({ const Value t107954[] = {Value(Jround(num(({ const Value t107955 = G.U_21; ({ const Value t107956[] = {TX(5297), get(v_54586, NM(777), SITE(71476))}; invoke(t107955, NM(267), SITE(71477), t107956, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6739)}; invoke(t107953, NM(2681), SITE(71478), t107954, uint32_t(5)); }); });
(void)({ const Value t107957 = p_54585; ({ const Value t107958[] = {TX(622), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_54586, NM(685), SITE(71479)), Value(0.12), 0) ? TX(6718) : TX(6736))}; invoke(t107957, NM(1630), SITE(71480), t107958, uint32_t(5)); }); });
(void)({ const Value t107959[] = {p_54585, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_54586, NM(685), SITE(71481)), TX(6739)}; call(G.bar_214, undefined, t107959, uint32_t(7)); });
return undefined;
}
// function 8038
Value w7751(const Call& c) { (void)c;     Value c3_54741 = c[0]; 
return ({ const bool t108213 = equal(get(c3_54741, NM(152), SITE(71730)), TX(6760)); !t108213 ? Value(t108213) : get(c3_54741, NM(2191), SITE(71731)); });
}
// stop 8723
Value w7834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72751)))) {
return undefined;
}
Value t_55126 = call(G.now_242, undefined, nullptr, uint32_t(0)); double own9_55127 = (num(t_55126) - num(get(self, NM(1246), SITE(72752))));
(void)({ const Value t109271 = get(self, NM(459), SITE(72753)); ({ const Value t109272[] = {Value(own9_55127)}; invoke(t109271, NM(2), SITE(72754), t109272, uint32_t(1)); }); });
for (Keys t109273(get(self, NM(124), SITE(72755))); t109273.next();) { Value k_55130 = t109273.now();
{
Value e_55131 = ({ const Value t109275 = get(self, NM(815), SITE(72756)); const Value t109276 = k_55130; Value t109274 = element(t109275, t109276); if (!truthy(t109274)) { t109274 = listed({Value(0.0), Value(0.0)}); put(t109275, t109276, t109274); } t109274; });
(void)({ const Value t109277 = e_55131; const Value t109278 = Value(0.0); const Value t109279 = element(t109277, t109278); const Value t109280 = add(t109279, element(get(self, NM(124), SITE(72757)), k_55130)); put(t109277, t109278, t109280); t109280; });
(void)({ const double t109282 = ({ Value t109281 = element(e_55131, 1.0); Jmax(num(t109281), num(element(get(self, NM(124), SITE(72758)), k_55130))); }); put(e_55131, Value(1.0), Value(t109282)); t109282; });
}
}
double up6_55128 = 0.0; Value sh4_55129 = Value(0.0);
{ try {
const Value t109285 = ({ const Value t109284 = self; invoke(t109284, NM(2818), SITE(72759), nullptr, uint32_t(0)); }); needObject(t109285); Value F6_55132 = get(t109285, NM(514), SITE(72760)); Value A3_55133 = get(t109285, NM(1510), SITE(72761)); Value ride6_55134 = get(t109285, NM(1603), SITE(72762)); Value chip3_55135 = (truthy(({ const Value t109292 = ({ Value t109290; t109290 = ({ const Value t109291 = ride6_55134; if (t109291.none()) goto L109289; get(t109291, NM(2642), SITE(72765)); }); L109289: t109290; }); !truthy(t109292) ? t109292 : A3_55133; })) ? get(A3_55133, NM(537), SITE(72763)) : (truthy(({ Value t109287; t109287 = ({ const Value t109288 = F6_55132; if (t109288.none()) goto L109286; get(t109288, NM(2428), SITE(72764)); }); L109286: t109287; })) ? F6_55132 : null));
if (truthy(F6_55132)) {
{
(void)(up6_55128 = ({ Value t109294 = get(get(F6_55132, NM(2844), SITE(72766)), NM(145), SITE(72767)); (num(t109294) - num(({ const Value t109293 = get(self, NM(2845), SITE(72768)); truthy(t109293) ? t109293 : Value(0.0); }))); }));
(void)({ const Value t109295 = get(get(F6_55132, NM(2844), SITE(72769)), NM(145), SITE(72770)); set(self, NM(2845), t109295, SITE(72771)); t109295; });
(void)(sh4_55129 = ({ const Value t109299 = ({ Value t109297; t109297 = ({ const Value t109298 = get(F6_55132, NM(2428), SITE(72772)); if (t109298.none()) goto L109296; get(t109298, NM(2846), SITE(72773)); }); L109296: t109297; }); truthy(t109299) ? t109299 : Value(0.0); }));
}
}
if (truthy(({ const Value t109301 = ({ const Value t109300 = ride6_55134; !truthy(t109300) ? t109300 : Value(less(get(ride6_55134, NM(152), SITE(72774)), Value(1.0), 3)); }); !truthy(t109301) ? t109301 : Value(!truthy(get(ride6_55134, NM(2261), SITE(72775)))); }))) {
{
if ((({ const Value t109302 = self; const Value t109304 = get(t109302, NM(1576), SITE(72776)); const double t109305 = (num(t109304) + 1.0); set(t109302, NM(1576), Value(t109305), SITE(72777)); t109305; }) == 4.0)) {
(void)({ const Value t109306 = self; ({ const Value t109307[] = {TX(3233), made(SHAPE(1401), {(truthy(({ Value t109309; t109309 = ({ const Value t109310 = A3_55133; if (t109310.none()) goto L109308; get(t109310, NM(173), SITE(72789)); }); L109308: t109309; })) ? listed({get(get(get(A3_55133, NM(173), SITE(72778)), NM(450), SITE(72779)), NM(111), SITE(72780)), get(get(get(A3_55133, NM(173), SITE(72781)), NM(53), SITE(72782)), NM(111), SITE(72783)), lengthOf(get(get(A3_55133, NM(173), SITE(72784)), NM(779), SITE(72785)), SITE(72786)), get(get(A3_55133, NM(173), SITE(72787)), NM(1974), SITE(72788))}) : Value(0.0)), get(ride6_55134, NM(2373), SITE(72790))})}; invoke(t109306, NM(2255), SITE(72791), t109307, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1576), SITE(72792)))) {
{
if (less(get(self, NM(1576), SITE(72793)), Value(3.0), 1)) {
(void)({ const Value t109311 = self; ({ const Value t109312[] = {TX(272), made(SHAPE(1402), {get(self, NM(1576), SITE(72794))})}; invoke(t109311, NM(2255), SITE(72795), t109312, uint32_t(2)); }); });
}
(void)({ const double t109313 = 0.0; set(self, NM(1576), Value(t109313), SITE(72796)); t109313; });
}
}
}
Value g_55136 = ({ Value t109315; t109315 = ({ const Value t109316 = chip3_55135; if (t109316.none()) goto L109314; get(t109316, NM(127), SITE(72797)); }); L109314: t109315; });
if (truthy(({ const Value t109321 = ({ Value t109318; t109318 = ({ const Value t109319 = g_55136; if (t109319.none()) goto L109317; get(t109319, NM(2848), SITE(72798)); }); L109317: t109318; }); !truthy(t109321) ? t109321 : Value(!truthy(({ const Value t109320 = g_55136; invoke(t109320, NM(2849), SITE(72799), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_55137 = ({ const Value t109322 = g_55136; ({ const Value t109323[] = {get(g_55136, NM(2850), SITE(72800)), Value(0.0)}; invoke(t109322, NM(2848), SITE(72801), t109323, uint32_t(2)); }); });
(void)({ const Value t109324 = g_55136; invoke(t109324, NM(2851), SITE(72802), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(984), SITE(72803))) && ((num(t_55126) - num(({ const Value t109325 = get(self, NM(2852), SITE(72804)); truthy(t109325) ? t109325 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_55138 = box();
(void)({ const bool t109326 = true; set(self, NM(984), Value(t109326), SITE(72805)); t109326; });
(void)({ const Value t109327 = t_55126; set(self, NM(2852), t109327, SITE(72806)); t109327; });
look7_55138->v = Value(function(w7835, "look7", 0, {g_55136, s2_55137, t_55126, Value(reinterpret_cast<uint64_t>(look7_55138), 0), self}, 2));
(void)({ const Value t109328[] = {look7_55138->v, Value(1.0)}; call(global(NM(223), SITE(72807)), undefined, t109328, uint32_t(2)); });
}
} else {
(void)({ const Value t109329 = made(SHAPE(1403), {g_55136, s2_55137}); set(self, NM(2838), t109329, SITE(72808)); t109329; });
}
}
}
}
 catch (Thrown& t109283) { (void)t109283; 
} }
(void)({ const Value t109330 = self; const Value t109332 = get(t109330, NM(145), SITE(72809)); const Value t109333 = add(t109332, Value(up6_55128)); set(t109330, NM(145), t109333, SITE(72810)); t109333; });
(void)({ const Value t109334 = self; const Value t109336 = get(t109334, NM(2810), SITE(72811)); const Value t109337 = add(t109336, sh4_55129); set(t109334, NM(2810), t109337, SITE(72812)); t109337; });
(void)({ const Value t109350 = ({ const Value t109348 = ({ Arr* t109338 = array(4); t109338->push(Value(Jround(own9_55127))); spread(t109338, ({ const Value t109345 = ({ const Value t109343 = ({ const Value t109341 = ({ const Value t109339 = global(NM(50), SITE(72813)); ({ const Value t109340[] = {get(self, NM(124), SITE(72814))}; invoke(t109339, NM(71), SITE(72815), t109340, uint32_t(1)); }); }); ({ const Value t109342[] = {Value(function(w7836, "", 2, {}, 2))}; invoke(t109341, NM(78), SITE(72816), t109342, uint32_t(1)); }); }); ({ const Value t109344[] = {Value(0.0), Value(2.0)}; invoke(t109343, NM(74), SITE(72817), t109344, uint32_t(2)); }); }); ({ const Value t109346[] = {Value(function(w7837, "", 1, {}, 2))}; invoke(t109345, NM(16), SITE(72818), t109346, uint32_t(1)); }); })); t109338->push(((up6_55128 > 0.0) ? add(TX(286), ({ const Value t109347[] = {Value((up6_55128 / 1000000.0))}; call(G.r1_244, undefined, t109347, uint32_t(1)); })) : TX(2))); t109338->push((truthy(sh4_55129) ? add(TX(6820), sh4_55129) : TX(2))); Value{t109338}; }); ({ const Value t109349[] = {Value(function(w7838, "", 1, {}, 2))}; invoke(t109348, NM(70), SITE(72819), t109349, uint32_t(1)); }); }); set(self, NM(1313), t109350, SITE(72820)); t109350; });
if (({ double t109351 = (num(t_55126) - num(get(self, NM(123), SITE(72821)))); (t109351 > G.EVERY_240); })) {
{
(void)({ const Value t109352 = self; invoke(t109352, NM(49), SITE(72822), nullptr, uint32_t(0)); });
(void)({ const Value t109353 = self; invoke(t109353, NM(2539), SITE(72823), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(1322), SITE(72824)))) {
(void)({ const Value t109354 = self; invoke(t109354, NM(2539), SITE(72825), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8955
Value w7867(const Call& c) { (void)c;     Value p_55223 = c[0]; 
return Value(less(element(p_55223, 1.0), Value(0.999), 0));
}
// event 9750
Value w7921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_55427 = c[0]; Value t109957 = c[1]; if (t109957.undef()) t109957 = Value(0.0); Value a2_55428 = t109957; 
Value t_55429 = ({ const Value t109958 = get(self, NM(174), SITE(73254)); truthy(t109958) ? t109958 : Value(object()); });
if ((equal(e_55427, Value(1.0)) && (less(get(t_55429, NM(2876), SITE(73255)), Value(0.5), 1) || less(get(t_55429, NM(127), SITE(73256)), Value(0.12), 1)))) {
(void)({ const Value t109959 = self; ({ const Value t109960[] = {({ const Value t109961[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t109962 = get(t_55429, NM(127), SITE(73257)); truthy(t109962) ? t109962 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_264, undefined, t109961, uint32_t(3)); })}; invoke(t109959, NM(860), SITE(73258), t109960, uint32_t(1)); }); });
} else {
if (equal(e_55427, Value(24.0))) {
(void)({ const Value t109963 = self; ({ const Value t109964[] = {Value(3.4)}; invoke(t109963, NM(860), SITE(73259), t109964, uint32_t(1)); }); });
} else {
if ((equal(e_55427, Value(5.0)) || equal(e_55427, Value(6.0)))) {
(void)({ const Value t109965 = self; ({ const Value t109966[] = {Value(2.8)}; invoke(t109965, NM(860), SITE(73260), t109966, uint32_t(1)); }); });
} else {
if (equal(e_55427, Value(20.0))) {
(void)({ const Value t109967 = self; ({ const Value t109968[] = {Value(2.2)}; invoke(t109967, NM(860), SITE(73261), t109968, uint32_t(1)); }); });
} else {
if (equal(e_55427, Value(3.0))) {
(void)({ const Value t109969 = self; ({ const Value t109970[] = {Value(1.0)}; invoke(t109969, NM(860), SITE(73262), t109970, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_55428; undefined; });
return undefined;
}
// over25 10940
Value f8031(double dx2_56129, double dy2_56130, double r5_56131, double n3_56132, Value ax2_56098, Value ay2_56099, Value am_56101, Value aw_56100) { if (missing(n3_56132)) n3_56132 = 6.0; 
return ({ const Value t111214 = global(NM(122), SITE(74120)); ({ const Value t111215[] = {made(SHAPE(6), {Value((n3_56132 + 1.0))}), Value(function(w8032, "", 2, {Value(n3_56132), ax2_56098, Value(dx2_56129), ay2_56099, am_56101, Value(dy2_56130), aw_56100, Value(r5_56131)}, 2))}; invoke(t111214, NM(123), SITE(74121), t111215, uint32_t(2)); }); });
}
// nose 11605
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56418 = c[0]; 
Value d_56419 = TX(6938);
(void)f97(P15_56418, d_56419, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t111793 = P15_56418; ({ const Value t111794[] = {TX(143), TX(6939)}; invoke(t111793, NM(133), SITE(74273), t111794, uint32_t(2)); }); });
(void)({ const Value t111795[] = {P15_56418, ({ const Value t111796[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_447, undefined, t111796, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole_470, undefined, t111795, uint32_t(4)); });
(void)({ const Value t111797[] = {P15_56418, ({ const Value t111798[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_447, undefined, t111798, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole_470, undefined, t111797, uint32_t(4)); });
(void)({ const Value t111799 = P15_56418; ({ const Value t111800[] = {TX(6940), Value(0.5), TX(123), Value(0.7)}; invoke(t111799, NM(117), SITE(74274), t111800, uint32_t(4)); }); });
return undefined;
}
// lid 12674
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56607 = c[0]; 
(void)({ const Value t112942 = P15_56607; ({ const Value t112943[] = {({ const Value t112944[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_444, undefined, t112944, uint32_t(5)); }), TX(165), Value(0.85)}; invoke(t112942, NM(116), SITE(74608), t112943, uint32_t(3)); }); });
return undefined;
}
// slim2 14553
Value w8332(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56938 = c[0]; Value x_56939 = c[1]; Value y_56940 = c[2]; Value t114834 = c[3]; if (t114834.undef()) t114834 = Value(34.0); Value r4_56941 = t114834; Value t114835 = c[4]; if (t114835.undef()) t114835 = TX(154); Value col_56942 = t114835; 
(void)({ const Value t114836 = P15_56938; ({ const Value t114837[] = {({ const Value t114838[] = {Value((num(x_56939) - 2.2)), y_56940, add(x_56939, Value(2.2)), add(y_56940, Value((2.0 * num(r4_56941)))), Value(2.0)}; call(G.bx3_445, undefined, t114838, uint32_t(5)); }), col_56942}; invoke(t114836, NM(116), SITE(75166), t114837, uint32_t(2)); }); });
return undefined;
}
// nose 14709
Value w8344(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56968 = c[0]; 
(void)({ Value t115015 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f115(P15_56968, t115015, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
(void)({ const Value t115016 = P15_56968; ({ const Value t115017[] = {TX(7143), Value(1.4), TX(70), Value(0.9)}; invoke(t115016, NM(117), SITE(75221), t115017, uint32_t(4)); }); });
(void)({ const Value t115018 = P15_56968; ({ const Value t115019[] = {({ const Value t115020[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t115020, uint32_t(5)); }), TX(70)}; invoke(t115018, NM(129), SITE(75222), t115019, uint32_t(2)); }); });
(void)({ const Value t115021 = P15_56968; ({ const Value t115022[] = {({ const Value t115023[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t115023, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t115021, NM(129), SITE(75223), t115022, uint32_t(3)); }); });
(void)f139(P15_56968);
(void)f138(P15_56968, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t115024 = P15_56968; ({ const Value t115025[] = {({ const Value t115026[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx3_445, undefined, t115026, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t115024, NM(116), SITE(75224), t115025, uint32_t(2)); }); });
(void)({ const Value t115027 = P15_56968; ({ const Value t115028[] = {({ const Value t115029[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx3_445, undefined, t115029, uint32_t(5)); }), TX(120)}; invoke(t115027, NM(129), SITE(75225), t115028, uint32_t(2)); }); });
Value h4_56969 = ({ const Value t115030[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_444, undefined, t115030, uint32_t(6)); });
(void)({ const Value t115031 = P15_56968; ({ const Value t115032[] = {h4_56969, TX(120)}; invoke(t115031, NM(116), SITE(75226), t115032, uint32_t(2)); }); });
(void)({ const Value t115033 = P15_56968; ({ const Value t115034[] = {h4_56969, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115033, NM(127), SITE(75227), t115034, uint32_t(4)); }); });
(void)({ const Value t115035 = P15_56968; ({ const Value t115036[] = {h4_56969, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t115035, NM(131), SITE(75228), t115036, uint32_t(4)); }); });
(void)({ const Value t115037 = P15_56968; ({ const Value t115038[] = {h4_56969, Value(0.6), TX(123), Value(0.7)}; invoke(t115037, NM(117), SITE(75229), t115038, uint32_t(4)); }); });
Value g_56970 = ({ const Value t115039[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_447, undefined, t115039, uint32_t(5)); });
(void)({ const Value t115040[] = {P15_56968, g_56970, Value(82.0), Value(144.0)}; call(G.hole_470, undefined, t115040, uint32_t(4)); });
(void)({ const Value t115041[] = {P15_56968, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(129), Value(0.6), Value(0.9)}; call(G.slats_469, undefined, t115041, uint32_t(9)); });
(void)({ const Value t115042 = P15_56968; ({ const Value t115043[] = {g_56970, Value(0.7), TX(70), Value(0.7)}; invoke(t115042, NM(117), SITE(75230), t115043, uint32_t(4)); }); });
(void)f97(P15_56968, ({ const Value t115044[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_444, undefined, t115044, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t115045 = P15_56968; ({ const Value t115046[] = {TX(143), ({ const Value t115047[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx3_445, undefined, t115047, uint32_t(5)); })}; invoke(t115045, NM(133), SITE(75231), t115046, uint32_t(2)); }); });
Value w_56971 = ({ const Value t115048[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115048, uint32_t(5)); });
(void)({ const Value t115049 = P15_56968; ({ const Value t115050[] = {w_56971, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t115049, NM(116), SITE(75232), t115050, uint32_t(2)); }); });
{ double x_56972 = (-24.0);
for (; (x_56972 < 30.0); (void)(x_56972 = (x_56972 + 8.0))) {
(void)({ const Value t115052 = P15_56968; ({ const Value t115053[] = {glue({TX(89), Value(x_56972), TX(7144), Value(x_56972), TX(7145)}), Value(0.9), TX(70), Value(0.6)}; invoke(t115052, NM(117), SITE(75233), t115053, uint32_t(4)); }); });
} }
(void)({ const Value t115054 = P15_56968; ({ const Value t115055[] = {w_56971, Value(0.6), TX(70), Value(0.7)}; invoke(t115054, NM(117), SITE(75234), t115055, uint32_t(4)); }); });
(void)({ const Value t115056 = P15_56968; ({ const Value t115057[] = {({ const Value t115058[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t115058, uint32_t(5)); }), TX(119)}; invoke(t115056, NM(116), SITE(75235), t115057, uint32_t(2)); }); });
(void)({ const Value t115059 = P15_56968; ({ const Value t115060[] = {({ const Value t115061[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t115061, uint32_t(5)); }), TX(129)}; invoke(t115059, NM(116), SITE(75236), t115060, uint32_t(2)); }); });
(void)({ const Value t115062[] = {P15_56968, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_490, undefined, t115062, uint32_t(7)); });
return undefined;
}
// nose 15769
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57190 = c[0]; 
(void)({ const Value t116316[] = {P15_57190, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_569, undefined, t116316, uint32_t(5)); });
(void)({ Value t116317 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f115(P15_57190, t116317, made(SHAPE(11), {Value(0.0), Value(3.4)})); });
(void)({ const Value t116318 = P15_57190; ({ const Value t116319[] = {TX(7228), Value(3.0), TX(113), Value(1.0)}; invoke(t116318, NM(117), SITE(75707), t116319, uint32_t(4)); }); });
(void)({ Value t116321 = ({ const Value t116320[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx3_445, undefined, t116320, uint32_t(5)); }); f97(P15_57190, t116321, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t116322 = P15_57190; ({ const Value t116323[] = {({ const Value t116324[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov3_446, undefined, t116324, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t116322, NM(128), SITE(75708), t116323, uint32_t(4)); }); });
(void)({ const Value t116325 = P15_57190; ({ const Value t116326[] = {TX(143), ({ const Value t116327[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t116327, uint32_t(5)); })}; invoke(t116325, NM(133), SITE(75709), t116326, uint32_t(2)); }); });
(void)({ const Value t116328[] = {P15_57190, Value(82.0), Value(94.0), TX(129), Value(102.0), Value(94.0)}; call(G.bump_7286, undefined, t116328, uint32_t(6)); });
for (Walk t116329(listed({Value(30.0), Value(62.0)})); t116329.next();) { Value x_57191 = t116329.now();
{
(void)({ const Value t116330 = P15_57190; ({ const Value t116331[] = {({ const Value t116332[] = {Value((num(x_57191) - 7.0)), Value(288.0), add(x_57191, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx3_445, undefined, t116332, uint32_t(5)); }), TX(70)}; invoke(t116330, NM(129), SITE(75710), t116331, uint32_t(2)); }); });
(void)({ const Value t116333 = P15_57190; ({ const Value t116334[] = {({ const Value t116335[] = {Value((num(x_57191) - 5.4)), Value(289.4), add(x_57191, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx3_445, undefined, t116335, uint32_t(5)); }), TX(118)}; invoke(t116333, NM(129), SITE(75711), t116334, uint32_t(2)); }); });
}
}
return undefined;
}
// end 20013
Value w8611(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58056 = c[0]; Value bare6_58057 = c[1]; Value at19_58058 = c[2]; Value front7_58059 = c[3]; 
Value J4_58060 = ({ const Value t121648[] = {S44_58056}; call(G.sitting_656, undefined, t121648, uint32_t(1)); }); Value C7_58061 = element(get(J4_58060, NM(254), SITE(77647)), 1.0); Value H7_58062 = get(J4_58060, NM(255), SITE(77648)); Value l_58063 = ({ const Value t121651 = ({ const Value t121649 = f188(J4_58060, made(SHAPE(1435), {Value(1.0)})); ({ const Value t121650[] = {Value(function(w8612, "", 1, {}, 2))}; invoke(t121649, NM(70), SITE(77649), t121650, uint32_t(1)); }); }); ({ const Value t121652[] = {Value(function(w8613, "", 1, {at19_58058}, 2))}; invoke(t121651, NM(16), SITE(77650), t121652, uint32_t(1)); }); });
(void)({ const Value t121653 = l_58063; ({ const Value t121654[] = {({ const Value t121655[] = {at19_58058, element(H7_58062, 1.0)}; call(G.skull_659, undefined, t121655, uint32_t(2)); })}; invoke(t121653, NM(2), SITE(77651), t121654, uint32_t(1)); }); });
(void)f8615(at19_58058, l_58063, C7_58061, bare6_58057, H7_58062);
if ((std::fabs(num(at19_58058)) > 20.0)) {
(void)f8615(Value((-num(at19_58058))), l_58063, C7_58061, bare6_58057, H7_58062);
}
if (truthy(({ const Value t121656 = front7_58059; !truthy(t121656) ? t121656 : element(S44_58056, 3.0); }))) {
(void)({ const Value t121657 = l_58063; ({ const Value t121658[] = {({ const Value t121662 = ({ Arr* t121659 = array(1); spread(t121659, ({ const Value t121661 = ({ const Value t121660[] = {Value(9.0)}; call(global(NM(122), SITE(77652)), undefined, t121660, uint32_t(1)); }); invoke(t121661, NM(112), SITE(77653), nullptr, uint32_t(0)); })); Value{t121659}; }); ({ const Value t121663[] = {Value(function(w8617, "", 1, {at19_58058, S44_58056}, 2))}; invoke(t121662, NM(16), SITE(77654), t121663, uint32_t(1)); }); })}; invoke(t121657, NM(2), SITE(77655), t121658, uint32_t(1)); }); });
}
return l_58063;
}
// function 20085
Value w8626(const Call& c) { (void)c;     Value q2_58088 = c[0]; 
return ({ const Value t121715 = q2_58088; ({ const Value t121716[] = {TX(243)}; invoke(t121715, NM(20), SITE(77676), t121716, uint32_t(1)); }); });
}
// num4 27347
Value w8803(const Call& c) { (void)c;     Value s2_58771 = c[0]; 
return ({ const Value t126181 = ({ const Value t126179 = s2_58771; ({ const Value t126180[] = {TX(1)}; invoke(t126179, NM(20), SITE(79262), t126180, uint32_t(1)); }); }); ({ const Value t126182[] = {global(NM(305), SITE(79263))}; invoke(t126181, NM(16), SITE(79264), t126182, uint32_t(1)); }); });
}
// hex 27348
Value w8804(const Call& c) { (void)c;     Value s2_58772 = c[0]; 
return ({ const Value t126183 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t126184[] = {Value(function(w8805, "", 1, {s2_58772}, 2))}; invoke(t126183, NM(16), SITE(79265), t126184, uint32_t(1)); }); });
}
// front 28104
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58942 = c[0]; 
(void)({ const Value t126766[] = {P15_58942, glue({TX(8965)})}; call(G.draw_786, undefined, t126766, uint32_t(2)); });
(void)({ const Value t126767[] = {P15_58942, Value(10.0), Value(27.0), Value(44.0), Value(8.0)}; call(G.fins_790, undefined, t126767, uint32_t(5)); });
(void)({ const Value t126768[] = {P15_58942, glue({TX(8966)})}; call(G.draw_786, undefined, t126768, uint32_t(2)); });
(void)({ const Value t126769[] = {P15_58942, Value(31.0), Value(7.6), Value(2.0)}; call(G.tyre2_788, undefined, t126769, uint32_t(4)); });
(void)({ const Value t126770[] = {P15_58942, glue({TX(8967)})}; call(G.draw_786, undefined, t126770, uint32_t(2)); });
(void)({ const Value t126771[] = {P15_58942, TX(117), Value(0.0), Value(77.8), Value(4.2)}; call(G.race_793, undefined, t126771, uint32_t(5)); });
return undefined;
}
// bonnet 28135
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58943 = c[0]; 
Value s2_58944 = ({ const Value t126772[] = {TX(8968)}; call(G.half_737, undefined, t126772, uint32_t(1)); });
(void)({ const Value t126773 = P15_58943; ({ const Value t126774[] = {s2_58944, listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.09)}; invoke(t126773, NM(116), SITE(79497), t126774, uint32_t(3)); }); });
(void)({ const Value t126775 = P15_58943; ({ const Value t126776[] = {({ const Value t126777[] = {TX(8969)}; call(G.arch_738, undefined, t126777, uint32_t(1)); }), Value(0.55), listed({Value(212.0), Value(220.0), Value(224.0)}), Value(0.7)}; invoke(t126775, NM(117), SITE(79498), t126776, uint32_t(4)); }); });
(void)({ const Value t126778 = P15_58943; ({ const Value t126779[] = {({ const Value t126780[] = {TX(8970)}; call(G.run2_740, undefined, t126780, uint32_t(1)); }), Value(0.5), TX(92), Value(0.35)}; invoke(t126778, NM(117), SITE(79499), t126779, uint32_t(4)); }); });
(void)({ const Value t126781 = P15_58943; ({ const Value t126782[] = {({ const Value t126783[] = {TX(8971)}; call(G.run2_740, undefined, t126783, uint32_t(1)); }), Value(0.35), TX(92), Value(0.22)}; invoke(t126781, NM(117), SITE(79500), t126782, uint32_t(4)); }); });
return undefined;
}
// rear 28785
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59135 = c[0]; 
Value D11_59136 = ({ const Value t127786[] = {G.B21_819}; call(G.sym_803, undefined, t127786, uint32_t(1)); });
(void)({ const Value t127787 = P15_59135; ({ const Value t127788[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t127787, NM(150), SITE(79896), t127788, uint32_t(3)); }); });
(void)({ const Value t127789[] = {P15_59135, Value(128.0), Value(13.0), Value(30.0)}; call(G.under2_809, undefined, t127789, uint32_t(4)); });
(void)({ const Value t127790 = P15_59135; ({ const Value t127791[] = {D11_59136}; invoke(t127790, NM(116), SITE(79897), t127791, uint32_t(1)); }); });
(void)({ const Value t127792[] = {P15_59135, D11_59136, Value(89.8), Value(23.0), Value(144.2)}; call(G.round6_807, undefined, t127792, uint32_t(5)); });
(void)({ const Value t127793[] = {P15_59135, D11_59136, Value(54.0), Value(62.0), Value(68.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127793, uint32_t(7)); });
(void)({ const Value t127794[] = {P15_59135, D11_59136, Value(33.0), Value(45.0), Value(57.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t127794, uint32_t(7)); });
Value W9_59137 = TX(9168);
(void)({ const Value t127795[] = {P15_59135, W9_59137, TX(9169), Value(103.0), Value(132.0)}; call(G.pane3_810, undefined, t127795, uint32_t(5)); });
(void)({ const Value t127796 = P15_59135; ({ const Value t127797[] = {W9_59137, Value(0.45), TX(123), Value(0.7)}; invoke(t127796, NM(117), SITE(79898), t127797, uint32_t(4)); }); });
Value S44_59138 = TX(9170);
(void)({ const Value t127798 = P15_59135; ({ const Value t127799[] = {S44_59138}; invoke(t127798, NM(116), SITE(79899), t127799, uint32_t(1)); }); });
(void)({ const Value t127800 = P15_59135; ({ const Value t127801[] = {S44_59138, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127800, NM(127), SITE(79900), t127801, uint32_t(4)); }); });
(void)({ const Value t127802 = P15_59135; ({ const Value t127803[] = {TX(9171), Value(0.5), TX(123), Value(0.8)}; invoke(t127802, NM(117), SITE(79901), t127803, uint32_t(4)); }); });
(void)({ const Value t127804 = P15_59135; ({ const Value t127805[] = {TX(287), TX(9172), TX(6947)}; invoke(t127804, NM(133), SITE(79902), t127805, uint32_t(3)); }); });
(void)({ const Value t127806 = P15_59135; ({ const Value t127807[] = {({ const Value t127808[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_805, undefined, t127808, uint32_t(4)); }), TX(70)}; invoke(t127806, NM(116), SITE(79903), t127807, uint32_t(2)); }); });
(void)({ const Value t127809 = P15_59135; ({ const Value t127810[] = {TX(9173), Value(1.2), TX(70), Value(1.0)}; invoke(t127809, NM(117), SITE(79904), t127810, uint32_t(4)); }); });
(void)({ const Value t127811 = P15_59135; ({ const Value t127812[] = {TX(9174), Value(0.8), TX(70), Value(1.0)}; invoke(t127811, NM(117), SITE(79905), t127812, uint32_t(4)); }); });
(void)({ const Value t127813 = P15_59135; ({ const Value t127814[] = {TX(9175), TX(119)}; invoke(t127813, NM(116), SITE(79906), t127814, uint32_t(2)); }); });
(void)({ const Value t127815 = P15_59135; ({ const Value t127816[] = {TX(9176), Value(0.55), TX(123), Value(0.85)}; invoke(t127815, NM(128), SITE(79907), t127816, uint32_t(4)); }); });
(void)({ const Value t127817 = P15_59135; ({ const Value t127818[] = {TX(9177), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127817, NM(135), SITE(79908), t127818, uint32_t(4)); }); });
(void)({ const Value t127819 = P15_59135; ({ const Value t127820[] = {TX(9178), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127819, NM(135), SITE(79909), t127820, uint32_t(4)); }); });
(void)({ const Value t127821 = P15_59135; ({ const Value t127822[] = {({ const Value t127823[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_805, undefined, t127823, uint32_t(3)); }), TX(129)}; invoke(t127821, NM(116), SITE(79910), t127822, uint32_t(2)); }); });
(void)({ const Value t127824 = P15_59135; ({ const Value t127825[] = {({ const Value t127826[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_805, undefined, t127826, uint32_t(3)); }), TX(70)}; invoke(t127824, NM(116), SITE(79911), t127825, uint32_t(2)); }); });
(void)({ const Value t127827 = P15_59135; ({ const Value t127828[] = {({ const Value t127829[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_805, undefined, t127829, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127827, NM(117), SITE(79912), t127828, uint32_t(4)); }); });
Value L5_59139 = TX(9179);
(void)({ const Value t127830 = P15_59135; ({ const Value t127831[] = {L5_59139, TX(70)}; invoke(t127830, NM(129), SITE(79913), t127831, uint32_t(2)); }); });
(void)({ const Value t127832 = P15_59135; ({ const Value t127833[] = {TX(60), TX(9180), listed({Value(128.0), Value(17.0), Value(21.0)})}; invoke(t127832, NM(133), SITE(79914), t127833, uint32_t(3)); }); });
(void)({ const Value t127834 = P15_59135; ({ const Value t127835[] = {TX(9181), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127834, NM(128), SITE(79915), t127835, uint32_t(4)); }); });
(void)({ const Value t127836 = P15_59135; ({ const Value t127837[] = {TX(9182), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127836, NM(128), SITE(79916), t127837, uint32_t(4)); }); });
(void)({ const Value t127838 = P15_59135; ({ const Value t127839[] = {TX(143), TX(9183), listed({Value(98.0), Value(20.0), Value(22.0)})}; invoke(t127838, NM(133), SITE(79917), t127839, uint32_t(3)); }); });
(void)({ const Value t127840 = P15_59135; ({ const Value t127841[] = {TX(144), TX(9184), listed({Value(112.0), Value(48.0), Value(50.0)})}; invoke(t127840, NM(133), SITE(79918), t127841, uint32_t(3)); }); });
for (Walk t127842(listed({Value(63.4), Value(68.4)})); t127842.next();) { Value x_59142 = t127842.now();
(void)({ const Value t127843 = P15_59135; ({ const Value t127844[] = {({ const Value t127845[] = {x_59142, Value(87.8), Value(3.4), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127845, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127843, NM(129), SITE(79919), t127844, uint32_t(2)); }); });
}
for (Walk t127846(listed({Value(47.4), Value(51.4)})); t127846.next();) { Value x_59143 = t127846.now();
(void)({ const Value t127847 = P15_59135; ({ const Value t127848[] = {({ const Value t127849[] = {x_59143, Value(87.6), Value(2.6), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127849, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127847, NM(129), SITE(79920), t127848, uint32_t(2)); }); });
}
(void)({ const Value t127850 = P15_59135; ({ const Value t127851[] = {TX(9185), Value(0.7), TX(70), Value(1.0)}; invoke(t127850, NM(128), SITE(79921), t127851, uint32_t(4)); }); });
(void)({ const Value t127852 = P15_59135; ({ const Value t127853[] = {L5_59139, Value(0.45), TX(123), Value(0.8)}; invoke(t127852, NM(128), SITE(79922), t127853, uint32_t(4)); }); });
(void)({ const Value t127854 = P15_59135; ({ const Value t127855[] = {TX(9186), Value(0.4), TX(123), Value(0.45)}; invoke(t127854, NM(128), SITE(79923), t127855, uint32_t(4)); }); });
Value N8_59140 = TX(9187);
(void)({ const Value t127856 = P15_59135; ({ const Value t127857[] = {N8_59140, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.45)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t127856, NM(127), SITE(79924), t127857, uint32_t(4)); }); });
(void)({ const Value t127858 = P15_59135; ({ const Value t127859[] = {({ const Value t127860[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box5_806, undefined, t127860, uint32_t(5)); }), TX(70)}; invoke(t127858, NM(116), SITE(79925), t127859, uint32_t(2)); }); });
(void)({ const Value t127861 = P15_59135; ({ const Value t127862[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t127861, NM(136), SITE(79926), t127862, uint32_t(4)); }); });
(void)({ const Value t127863 = P15_59135; ({ const Value t127864[] = {TX(279), TX(9188), TX(6947)}; invoke(t127863, NM(133), SITE(79927), t127864, uint32_t(3)); }); });
Value U2_59141 = TX(9189);
(void)({ const Value t127865 = P15_59135; ({ const Value t127866[] = {U2_59141, TX(119)}; invoke(t127865, NM(116), SITE(79928), t127866, uint32_t(2)); }); });
(void)({ const Value t127867 = P15_59135; ({ const Value t127868[] = {U2_59141, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t127867, NM(127), SITE(79929), t127868, uint32_t(4)); }); });
(void)({ const Value t127869 = P15_59135; ({ const Value t127870[] = {TX(9190), TX(70)}; invoke(t127869, NM(116), SITE(79930), t127870, uint32_t(2)); }); });
{ double x_59144 = (-40.0);
for (; (x_59144 <= 40.0); (void)(x_59144 = (x_59144 + 4.0))) {
(void)({ const Value t127872 = P15_59135; ({ const Value t127873[] = {glue({TX(89), Value(x_59144), TX(9191)}), Value(0.4), TX(129), Value(0.5)}; invoke(t127872, NM(117), SITE(79931), t127873, uint32_t(4)); }); });
} }
(void)({ const Value t127874 = P15_59135; ({ const Value t127875[] = {U2_59141, Value(0.4), TX(123), Value(0.6)}; invoke(t127874, NM(117), SITE(79932), t127875, uint32_t(4)); }); });
(void)({ const Value t127876 = P15_59135; ({ const Value t127877[] = {Value(48.0), Value(28.0), Value(5.0)}; invoke(t127876, NM(153), SITE(79933), t127877, uint32_t(3)); }); });
(void)({ const Value t127878 = P15_59135; ({ const Value t127879[] = {({ const Value t127880[] = {Value(48.0), Value(28.0), Value(4.6)}; call(G.ell_805, undefined, t127880, uint32_t(3)); }), Value(0.8), TX(116), Value(0.9)}; invoke(t127878, NM(128), SITE(79934), t127879, uint32_t(4)); }); });
return undefined;
}
// rocker 31562
Value w9009(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59843 = c[0]; Value x_59844 = c[1]; Value y_59845 = c[2]; Value t132533 = c[3]; if (t132533.undef()) t132533 = Value(2.6); Value w_59846 = t132533; Value t132534 = c[4]; if (t132534.undef()) t132534 = Value(4.2); Value h4_59847 = t132534; Value t132535 = c[5]; if (t132535.undef()) t132535 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face7_59848 = t132535; 
(void)({ const Value t132536 = P15_59843; ({ const Value t132537[] = {({ const Value t132538[] = {x_59844, y_59845, w_59846, h4_59847, Value(0.3)}; call(G.box5_806, undefined, t132538, uint32_t(5)); }), TX(70)}; invoke(t132536, NM(116), SITE(81761), t132537, uint32_t(2)); }); });
(void)({ const Value t132539 = P15_59843; ({ const Value t132540[] = {({ const Value t132541[] = {x_59844, y_59845, w_59846, h4_59847, Value(0.3)}; call(G.box5_806, undefined, t132541, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132539, NM(117), SITE(81762), t132540, uint32_t(4)); }); });
(void)({ const Value t132542 = P15_59843; ({ const Value t132543[] = {({ const Value t132544[] = {x_59844, y_59845, Value((num(w_59846) - 0.9)), Value((num(h4_59847) - 1.0)), Value(0.2)}; call(G.box5_806, undefined, t132544, uint32_t(5)); }), Value((num(y_59845) - (num(h4_59847) / 2.0))), add(y_59845, Value((num(h4_59847) / 2.0))), listed({listed({Value(0.0), face7_59848, Value(0.5)}), listed({Value(0.5), face7_59848}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t132542, NM(127), SITE(81763), t132543, uint32_t(4)); }); });
return undefined;
}
// strip6 32531
Value f9045(double y02_60134, double y12_60135) { 
Value d_60136 = glue({TX(89), ({ const Value t134255 = f9044(y02_60134, 0.0); ({ const Value t134256[] = {Value(1.0)}; invoke(t134255, NM(437), SITE(82443), t134256, uint32_t(1)); }); }), TX(1), Value(y02_60134)});
{ double y_60137 = y02_60134;
for (; (y_60137 <= (y12_60135 + 0.01)); (void)(y_60137 = (y_60137 + ((y12_60135 - y02_60134) / 4.0)))) {
(void)(d_60136 = ({ Value t134262 = d_60136; add(t134262, glue({TX(69), ({ const Value t134258 = f9044(y_60137, 1.0); ({ const Value t134259[] = {Value(1.0)}; invoke(t134258, NM(437), SITE(82444), t134259, uint32_t(1)); }); }), TX(1), ({ const Value t134260 = Value(y_60137); ({ const Value t134261[] = {Value(1.0)}; invoke(t134260, NM(437), SITE(82445), t134261, uint32_t(1)); }); })})); }));
} }
{ double y_60138 = y12_60135;
for (; (y_60138 >= (y02_60134 - 0.01)); (void)(y_60138 = (y_60138 - ((y12_60135 - y02_60134) / 4.0)))) {
(void)(d_60136 = ({ Value t134268 = d_60136; add(t134268, glue({TX(69), ({ const Value t134264 = f9044(y_60138, 0.0); ({ const Value t134265[] = {Value(1.0)}; invoke(t134264, NM(437), SITE(82446), t134265, uint32_t(1)); }); }), TX(1), ({ const Value t134266 = Value(y_60138); ({ const Value t134267[] = {Value(1.0)}; invoke(t134266, NM(437), SITE(82447), t134267, uint32_t(1)); }); })})); }));
} }
return add(d_60136, TX(91));
}
// dash 33993
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60469 = c[0]; 
(void)({ const Value t136943 = P15_60469; ({ const Value t136944[] = {({ const Value t136945[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box4_742, undefined, t136945, uint32_t(5)); }), TX(70)}; invoke(t136943, NM(116), SITE(83411), t136944, uint32_t(2)); }); });
(void)({ const Value t136946 = P15_60469; ({ const Value t136947[] = {({ const Value t136948[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box4_742, undefined, t136948, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136946, NM(127), SITE(83412), t136947, uint32_t(4)); }); });
(void)({ const Value t136949 = P15_60469; ({ const Value t136950[] = {({ const Value t136951[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136951, uint32_t(4)); }), TX(70)}; invoke(t136949, NM(116), SITE(83413), t136950, uint32_t(2)); }); });
Value F6_60470 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_60471 = ({ const Value t136952[] = {TX(10982)}; call(G.shut_739, undefined, t136952, uint32_t(1)); });
(void)({ const Value t136953 = P15_60469; ({ const Value t136954[] = {d_60471, F6_60470}; invoke(t136953, NM(116), SITE(83414), t136954, uint32_t(2)); }); });
(void)({ const Value t136955 = P15_60469; ({ const Value t136956[] = {d_60471, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t136955, NM(127), SITE(83415), t136956, uint32_t(4)); }); });
Value H7_60472 = ({ const Value t136957[] = {TX(10983)}; call(G.shut_739, undefined, t136957, uint32_t(1)); });
(void)({ const Value t136958 = P15_60469; ({ const Value t136959[] = {H7_60472, F6_60470}; invoke(t136958, NM(116), SITE(83416), t136959, uint32_t(2)); }); });
(void)({ const Value t136960 = P15_60469; ({ const Value t136961[] = {H7_60472, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t136960, NM(127), SITE(83417), t136961, uint32_t(4)); }); });
(void)({ const Value t136962 = P15_60469; ({ const Value t136963[] = {({ const Value t136964[] = {TX(10984)}; call(G.run2_740, undefined, t136964, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t136962, NM(117), SITE(83418), t136963, uint32_t(4)); }); });
(void)({ const Value t136965 = P15_60469; ({ const Value t136966[] = {({ const Value t136967[] = {TX(10985)}; call(G.shut_739, undefined, t136967, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136965, NM(116), SITE(83419), t136966, uint32_t(2)); }); });
(void)({ const Value t136968 = P15_60469; ({ const Value t136969[] = {({ const Value t136970[] = {TX(10986)}; call(G.shut_739, undefined, t136970, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t136968, NM(116), SITE(83420), t136969, uint32_t(2)); }); });
(void)({ const Value t136971 = P15_60469; ({ const Value t136972[] = {({ const Value t136973[] = {TX(10987)}; call(G.run2_740, undefined, t136973, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136971, NM(117), SITE(83421), t136972, uint32_t(4)); }); });
(void)({ const Value t136974 = P15_60469; ({ const Value t136975[] = {({ const Value t136976[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov4_741, undefined, t136976, uint32_t(3)); }), TX(70)}; invoke(t136974, NM(116), SITE(83422), t136975, uint32_t(2)); }); });
(void)({ const Value t136977 = P15_60469; ({ const Value t136978[] = {({ const Value t136979[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov4_741, undefined, t136979, uint32_t(3)); }), TX(116)}; invoke(t136977, NM(116), SITE(83423), t136978, uint32_t(2)); }); });
(void)({ const Value t136980 = P15_60469; ({ const Value t136981[] = {({ const Value t136982[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov4_741, undefined, t136982, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t136980, NM(116), SITE(83424), t136981, uint32_t(2)); }); });
for (Walk t136983(listed({Value(45.0), Value(55.4), Value(65.8)})); t136983.next();) { Value x_60474 = t136983.now();
(void)({ const Value t136984 = P15_60469; ({ const Value t136985[] = {({ const Value t136986[] = {x_60474, Value((-34.0)), Value(5.0)}; call(G.ov4_741, undefined, t136986, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t136984, NM(116), SITE(83425), t136985, uint32_t(2)); }); });
}
for (Walk t136987(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t136987.next();) { const Value t136988 = listOf(t136987.now()); Value x_60475 = element(t136988, 0.0); Value c2_60476 = element(t136988, 1.0);
{
(void)({ const Value t136989 = P15_60469; ({ const Value t136990[] = {({ const Value t136991[] = {Value((num(x_60475) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136991, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t136989, NM(116), SITE(83426), t136990, uint32_t(2)); }); });
(void)({ const Value t136992 = P15_60469; ({ const Value t136993[] = {({ const Value t136994[] = {x_60475, Value((-43.8)), Value(1.9)}; call(G.ov4_741, undefined, t136994, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136992, NM(116), SITE(83427), t136993, uint32_t(2)); }); });
(void)({ const Value t136995 = P15_60469; ({ const Value t136996[] = {glue({TX(89), Value((num(x_60475) - 2.1)), TX(10988), Value((num(x_60475) - 0.6)), TX(10989)}), Value(0.5), c2_60476, Value(1.0)}; invoke(t136995, NM(117), SITE(83428), t136996, uint32_t(4)); }); });
}
}
(void)({ const Value t136997 = P15_60469; ({ const Value t136998[] = {({ const Value t136999[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov4_741, undefined, t136999, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t136997, NM(116), SITE(83429), t136998, uint32_t(2)); }); });
Value G23_60473 = ({ const Value t137000[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box4_742, undefined, t137000, uint32_t(5)); });
(void)({ const Value t137001 = P15_60469; ({ const Value t137002[] = {G23_60473, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t137001, NM(116), SITE(83430), t137002, uint32_t(2)); }); });
(void)({ const Value t137003 = P15_60469; ({ const Value t137004[] = {G23_60473, Value(0.5), TX(70), Value(0.75)}; invoke(t137003, NM(117), SITE(83431), t137004, uint32_t(4)); }); });
for (Walk t137005(listed({Value(78.0), Value(120.0)})); t137005.next();) { Value x_60477 = t137005.now();
for (Walk t137006(listed({Value((-44.6)), Value((-31.4))})); t137006.next();) { Value y_60478 = t137006.now();
(void)({ const Value t137007 = P15_60469; ({ const Value t137008[] = {({ const Value t137009[] = {x_60477, y_60478, Value(0.7)}; call(G.ov4_741, undefined, t137009, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t137007, NM(116), SITE(83432), t137008, uint32_t(2)); }); });
}
}
for (Walk t137010(listed({Value(66.0), Value(96.0)})); t137010.next();) { Value x_60479 = t137010.now();
{
(void)({ const Value t137011 = P15_60469; ({ const Value t137012[] = {({ const Value t137013[] = {x_60479, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t137013, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t137011, NM(116), SITE(83433), t137012, uint32_t(2)); }); });
(void)({ const Value t137014 = P15_60469; ({ const Value t137015[] = {({ const Value t137016[] = {x_60479, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t137016, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t137014, NM(117), SITE(83434), t137015, uint32_t(4)); }); });
}
}
for (Walk t137017(listed({Value(45.0), Value(54.6), Value(64.2)})); t137017.next();) { Value x_60480 = t137017.now();
{
(void)({ const Value t137018 = P15_60469; ({ const Value t137019[] = {({ const Value t137020[] = {x_60480, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t137020, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137018, NM(116), SITE(83435), t137019, uint32_t(2)); }); });
(void)({ const Value t137021 = P15_60469; ({ const Value t137022[] = {({ const Value t137023[] = {x_60480, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t137023, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t137021, NM(117), SITE(83436), t137022, uint32_t(4)); }); });
(void)({ const Value t137024 = P15_60469; ({ const Value t137025[] = {({ const Value t137026[] = {x_60480, Value((-55.0)), Value(3.2)}; call(G.ov4_741, undefined, t137026, uint32_t(3)); }), TX(70)}; invoke(t137024, NM(116), SITE(83437), t137025, uint32_t(2)); }); });
for (Walk t137027(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t137027.next();) { Value y_60481 = t137027.now();
(void)({ const Value t137028 = P15_60469; ({ const Value t137029[] = {glue({TX(89), Value((num(x_60480) - 2.6)), TX(1), y_60481, TX(7341), add(x_60480, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t137028, NM(117), SITE(83438), t137029, uint32_t(4)); }); });
}
}
}
(void)({ const Value t137030 = P15_60469; ({ const Value t137031[] = {({ const Value t137032[] = {TX(10990)}; call(G.shut_739, undefined, t137032, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t137030, NM(127), SITE(83439), t137031, uint32_t(4)); }); });
(void)({ const Value t137033 = P15_60469; ({ const Value t137034[] = {({ const Value t137035[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box4_742, undefined, t137035, uint32_t(5)); }), TX(128)}; invoke(t137033, NM(116), SITE(83440), t137034, uint32_t(2)); }); });
for (Walk t137036(listed({Value(40.0), Value(43.4), Value(46.8)})); t137036.next();) { Value x_60482 = t137036.now();
(void)({ const Value t137037 = P15_60469; ({ const Value t137038[] = {glue({TX(89), x_60482, TX(10991)}), Value(1.0), TX(70), Value(1.0)}; invoke(t137037, NM(117), SITE(83441), t137038, uint32_t(4)); }); });
}
(void)({ const Value t137039 = P15_60469; ({ const Value t137040[] = {TX(10992), Value(1.0), TX(116), Value(1.0)}; invoke(t137039, NM(117), SITE(83442), t137040, uint32_t(4)); }); });
(void)({ const Value t137041 = P15_60469; ({ const Value t137042[] = {({ const Value t137043[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov4_741, undefined, t137043, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t137041, NM(127), SITE(83443), t137042, uint32_t(4)); }); });
(void)({ const Value t137044 = P15_60469; ({ const Value t137045[] = {({ const Value t137046[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box4_742, undefined, t137046, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137044, NM(116), SITE(83444), t137045, uint32_t(2)); }); });
{ double k_60483 = 0.0;
for (; (k_60483 < 4.0); (k_60483 = (k_60483 + 1.0))) {
(void)({ const Value t137048 = P15_60469; ({ const Value t137049[] = {({ const Value t137050[] = {Value(((-46.4) + (k_60483 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137050, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t137048, NM(116), SITE(83445), t137049, uint32_t(2)); }); });
} }
return undefined;
}
// front 34704
Value w9126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60647 = c[0]; 
(void)({ const Value t138300 = P15_60647; ({ const Value t138301[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t138300, NM(150), SITE(83891), t138301, uint32_t(3)); }); });
if (!truthy(get(get(P15_60647, NM(171), SITE(83892)), NM(1194), SITE(83893)))) {
{
Value W9_60656 = TX(11221);
(void)({ const Value t138302 = P15_60647; ({ const Value t138303[] = {W9_60656, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t138302, NM(116), SITE(83894), t138303, uint32_t(2)); }); });
(void)({ const Value t138304 = P15_60647; ({ const Value t138305[] = {W9_60656, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t138304, NM(127), SITE(83895), t138305, uint32_t(4)); }); });
(void)({ const Value t138306 = P15_60647; ({ const Value t138307[] = {TX(11220), TX(120)}; invoke(t138306, NM(129), SITE(83896), t138307, uint32_t(2)); }); });
}
}
Value H7_60648 = ({ const Value t138308[] = {TX(11222)}; call(G.half_737, undefined, t138308, uint32_t(1)); });
(void)({ const Value t138309 = P15_60647; ({ const Value t138310[] = {H7_60648, TX(120)}; invoke(t138309, NM(116), SITE(83897), t138310, uint32_t(2)); }); });
(void)({ const Value t138311 = P15_60647; ({ const Value t138312[] = {H7_60648, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138311, NM(127), SITE(83898), t138312, uint32_t(4)); }); });
Value B14_60649 = ({ const Value t138313[] = {TX(11223)}; call(G.half_737, undefined, t138313, uint32_t(1)); });
(void)({ const Value t138314 = P15_60647; ({ const Value t138315[] = {B14_60649, TX(120)}; invoke(t138314, NM(116), SITE(83899), t138315, uint32_t(2)); }); });
(void)({ const Value t138316 = P15_60647; ({ const Value t138317[] = {B14_60649, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.14), TX(70), Value(0.08)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.46), TX(92), Value(0.02)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(0.64), TX(70), Value(0.1)}), listed({Value(0.8), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138316, NM(127), SITE(83900), t138317, uint32_t(4)); }); });
(void)({ const Value t138318 = P15_60647; ({ const Value t138319[] = {B14_60649, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.06), TX(70), Value(0.06)}), listed({Value(0.16), TX(92), Value(0.16)}), listed({Value(0.27), TX(70), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(0.73), TX(70), Value(0.1)}), listed({Value(0.84), TX(92), Value(0.16)}), listed({Value(0.94), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.32)})})}; invoke(t138318, NM(131), SITE(83901), t138319, uint32_t(4)); }); });
for (Walk t138320(listed({Value(1.0), Value((-1.0))})); t138320.next();) { Value s2_60657 = t138320.now();
(void)({ const Value t138321 = P15_60647; ({ const Value t138322[] = {({ const Value t138323[] = {glue({Value((num(s2_60657) * 58.0)), TX(11224), Value((num(s2_60657) * 64.0)), TX(11225), Value((num(s2_60657) * 58.0)), TX(11226), Value((num(s2_60657) * 50.0)), TX(11227), Value((num(s2_60657) * 43.0)), TX(11227), Value((num(s2_60657) * 48.0)), TX(11161)})}; call(G.shut_739, undefined, t138323, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.13)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t138321, NM(127), SITE(83902), t138322, uint32_t(4)); }); });
}
(void)({ const Value t138324 = P15_60647; ({ const Value t138325[] = {({ const Value t138326[] = {TX(11228)}; call(G.run2_740, undefined, t138326, uint32_t(1)); }), Value(0.45), TX(70), Value(0.45)}; invoke(t138324, NM(117), SITE(83903), t138325, uint32_t(4)); }); });
Value n3_60650 = ({ const Value t138327[] = {TX(11229)}; call(G.shut_739, undefined, t138327, uint32_t(1)); });
(void)({ const Value t138328 = P15_60647; ({ const Value t138329[] = {n3_60650, TX(281)}; invoke(t138328, NM(116), SITE(83904), t138329, uint32_t(2)); }); });
(void)({ const Value t138330 = P15_60647; ({ const Value t138331[] = {n3_60650, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.4), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t138330, NM(127), SITE(83905), t138331, uint32_t(4)); }); });
Value F6_60651 = ({ const Value t138332[] = {TX(11230)}; call(G.half_737, undefined, t138332, uint32_t(1)); }); Value g_60652 = ({ const Value t138333[] = {TX(11231)}; call(G.half_737, undefined, t138333, uint32_t(1)); });
(void)({ const Value t138334[] = {P15_60647, F6_60651, g_60652, Value(66.0), Value(96.0)}; call(G.pane2_746, undefined, t138334, uint32_t(5)); });
(void)({ const Value t138335 = P15_60647; ({ const Value t138336[] = {({ const Value t138337[] = {TX(11232)}; call(G.shut_739, undefined, t138337, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t138335, NM(127), SITE(83906), t138336, uint32_t(4)); }); });
(void)({ const Value t138338 = P15_60647; ({ const Value t138339[] = {({ const Value t138340[] = {TX(11233)}; call(G.run2_740, undefined, t138340, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t138338, NM(117), SITE(83907), t138339, uint32_t(4)); }); });
(void)({ const Value t138341 = P15_60647; ({ const Value t138342[] = {({ const Value t138343[] = {TX(11234)}; call(G.run2_740, undefined, t138343, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t138341, NM(117), SITE(83908), t138342, uint32_t(4)); }); });
{ double i_60658 = 0.0;
for (; (i_60658 < 5.0); (i_60658 = (i_60658 + 1.0))) {
{
double y_60659 = (57.6 + (i_60658 * 1.75)); double a2_60660 = (66.0 + (i_60658 * 0.6)); double b_60661 = (92.0 - (i_60658 * 1.7));
(void)({ const Value t138345 = P15_60647; ({ const Value t138346[] = {glue({TX(89), Value(a2_60660), TX(1), Value(y_60659), TX(69), Value(b_60661), TX(1), Value((y_60659 - 0.5))}), Value(0.8), TX(70), Value(0.62)}; invoke(t138345, NM(128), SITE(83909), t138346, uint32_t(4)); }); });
(void)({ const Value t138347 = P15_60647; ({ const Value t138348[] = {glue({TX(89), Value(a2_60660), TX(1), Value((y_60659 + 0.55)), TX(69), Value(b_60661), TX(1), Value((y_60659 + 0.05))}), Value(0.3), TX(92), Value(0.45)}; invoke(t138347, NM(128), SITE(83910), t138348, uint32_t(4)); }); });
}
} }
Value L5_60653 = ({ const Value t138349[] = {TX(11235)}; call(G.shut_739, undefined, t138349, uint32_t(1)); });
(void)({ const Value t138350 = P15_60647; ({ const Value t138351[] = {L5_60653, TX(120)}; invoke(t138350, NM(129), SITE(83911), t138351, uint32_t(2)); }); });
(void)({ const Value t138352 = P15_60647; ({ const Value t138353[] = {L5_60653, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(0.5), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t138352, NM(135), SITE(83912), t138353, uint32_t(4)); }); });
(void)({ const Value t138354 = P15_60647; ({ const Value t138355[] = {({ const Value t138356[] = {TX(11236)}; call(G.shut_739, undefined, t138356, uint32_t(1)); }), TX(70), Value(0.16)}; invoke(t138354, NM(129), SITE(83913), t138355, uint32_t(3)); }); });
for (Walk t138357(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t138357.next();) { const Value t138358 = listOf(t138357.now()); Value r4_60662 = element(t138358, 0.0); Value c2_60663 = element(t138358, 1.0);
(void)({ const Value t138359 = P15_60647; ({ const Value t138360[] = {({ const Value t138361[] = {Value(86.0), Value(43.0), r4_60662}; call(G.ov4_741, undefined, t138361, uint32_t(3)); }), c2_60663}; invoke(t138359, NM(129), SITE(83914), t138360, uint32_t(2)); }); });
}
(void)({ const Value t138362 = P15_60647; ({ const Value t138363[] = {TX(117), ({ const Value t138364[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138364, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t138362, NM(133), SITE(83915), t138363, uint32_t(3)); }); });
(void)({ const Value t138365 = P15_60647; ({ const Value t138366[] = {({ const Value t138367[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138367, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138365, NM(135), SITE(83916), t138366, uint32_t(4)); }); });
(void)({ const Value t138368 = P15_60647; ({ const Value t138369[] = {TX(11237), Value(0.25), TX(129), Value(0.5)}; invoke(t138368, NM(128), SITE(83917), t138369, uint32_t(4)); }); });
(void)({ const Value t138370 = P15_60647; ({ const Value t138371[] = {TX(143), ({ const Value t138372[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov4_741, undefined, t138372, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t138370, NM(133), SITE(83918), t138371, uint32_t(3)); }); });
(void)({ const Value t138373 = P15_60647; ({ const Value t138374[] = {({ const Value t138375[] = {TX(11238)}; call(G.shut_739, undefined, t138375, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138373, NM(135), SITE(83919), t138374, uint32_t(4)); }); });
(void)({ const Value t138376 = P15_60647; ({ const Value t138377[] = {({ const Value t138378[] = {TX(11239)}; call(G.shut_739, undefined, t138378, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138376, NM(135), SITE(83920), t138377, uint32_t(4)); }); });
(void)({ const Value t138379 = P15_60647; ({ const Value t138380[] = {L5_60653, Value(0.5), TX(70), Value(0.7)}; invoke(t138379, NM(128), SITE(83921), t138380, uint32_t(4)); }); });
for (Walk t138381(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t138381.next();) { const Value t138382 = listOf(t138381.now()); Value x_60664 = element(t138382, 0.0); Value y_60665 = element(t138382, 1.0);
(void)({ const Value t138383 = P15_60647; ({ const Value t138384[] = {({ const Value t138385[] = {x_60664, y_60665, Value(0.5)}; call(G.ov4_741, undefined, t138385, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t138383, NM(129), SITE(83922), t138384, uint32_t(3)); }); });
}
Value M7_60654 = ({ const Value t138386[] = {TX(11240)}; call(G.half_737, undefined, t138386, uint32_t(1)); });
(void)({ const Value t138387 = P15_60647; ({ const Value t138388[] = {M7_60654, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t138387, NM(116), SITE(83923), t138388, uint32_t(2)); }); });
(void)({ const Value t138389 = P15_60647; ({ const Value t138390[] = {M7_60654, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t138389, NM(127), SITE(83924), t138390, uint32_t(4)); }); });
(void)({ const Value t138391 = P15_60647; ({ const Value t138392[] = {TX(11241), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t138391, NM(128), SITE(83925), t138392, uint32_t(4)); }); });
(void)({ const Value t138393 = P15_60647; ({ const Value t138394[] = {({ const Value t138395[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138395, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138393, NM(116), SITE(83926), t138394, uint32_t(2)); }); });
(void)({ const Value t138396 = P15_60647; ({ const Value t138397[] = {({ const Value t138398[] = {TX(11242)}; call(G.half_737, undefined, t138398, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t138396, NM(117), SITE(83927), t138397, uint32_t(4)); }); });
Value S44_60655 = ({ const Value t138399[] = {TX(11243)}; call(G.half_737, undefined, t138399, uint32_t(1)); });
(void)({ const Value t138400 = P15_60647; ({ const Value t138401[] = {S44_60655, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138400, NM(116), SITE(83928), t138401, uint32_t(2)); }); });
(void)({ const Value t138402 = P15_60647; ({ const Value t138403[] = {S44_60655, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138402, NM(127), SITE(83929), t138403, uint32_t(4)); }); });
return undefined;
}
// draw 35547
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61152 = c[0]; Value L5_61153 = c[1]; Value X_61154 = c[2]; 
(void)({ const Value t139815[] = {P15_61152, L5_61153, X_61154, made(SHAPE(1495), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain_938, undefined, t139815, uint32_t(4)); });
return undefined;
}
// hex2 35598
Value w9215(const Call& c) { (void)c;     Value s2_61189 = c[0]; 
return ({ const Value t139866 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139867[] = {Value(function(w9216, "", 1, {s2_61189}, 2))}; invoke(t139866, NM(16), SITE(84273), t139867, uint32_t(1)); }); });
}
// constructor 35637
Value w9227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_61229 = c[0]; Value O2_61230 = c[1]; Value s2_61231 = c[2]; Value q2_61232 = c[3]; 
(void)({ const Value t139935 = P15_61229; set(self, NM(892), t139935, SITE(84295)); t139935; });
(void)({ const Value t139936 = O2_61230; set(self, NM(2900), t139936, SITE(84296)); t139936; });
(void)({ const Value t139937 = s2_61231; set(self, NM(103), t139937, SITE(84297)); t139937; });
(void)({ const Value t139938 = q2_61232; set(self, NM(779), t139938, SITE(84298)); t139938; });
const Value t139939 = listOf(get(q2_61232, NM(101), SITE(84299))); Value ue_61233 = element(t139939, 0.0); Value ve_61234 = element(t139939, 1.0); const Value t139940 = listOf(get(q2_61232, NM(191), SITE(84300))); Value uf_61235 = element(t139940, 0.0); Value vf_61236 = element(t139940, 1.0);
(void)({ const Value t139941 = ue_61233; set(self, NM(2901), t139941, SITE(84301)); t139941; });
(void)({ const Value t139943 = ({ const Value t139942 = get(q2_61232, NM(1580), SITE(84302)); truthy(t139942) ? t139942 : Value(84.0); }); set(self, NM(4), t139943, SITE(84303)); t139943; });
(void)({ const double t139945 = (({ double t139944 = G.F2_944; (t139944 * num(get(self, NM(4), SITE(84304)))); }) / num(ue_61233)); set(self, NM(522), Value(t139945), SITE(84305)); t139945; });
(void)({ const Value t139947 = listed({listed({uf_61235, vf_61236}), listed({ue_61233, ve_61234}), listed({({ const Value t139946 = get(q2_61232, NM(452), SITE(84306)); truthy(t139946) ? t139946 : Value(88.0); }), get(q2_61232, NM(138), SITE(84307))})}); set(self, NM(49), t139947, SITE(84308)); t139947; });
(void)({ const double t139950 = ({ Value t139949 = get(self, NM(522), SITE(84309)); (num(t139949) - (({ double t139948 = G.F2_944; (t139948 * num(get(self, NM(4), SITE(84310)))); }) / 92.0)); }); set(self, NM(57), Value(t139950), SITE(84311)); t139950; });
(void)({ const Value t139952 = ({ const Value t139951 = get(q2_61232, NM(1009), SITE(84312)); truthy(t139951) ? t139951 : glue({ue_61233, TX(1), ve_61234, TX(7305), add(ue_61233, Value(0.8)), TX(1), Value((num(ve_61234) - 2.4)), TX(67), add(ue_61233, Value(0.4)), TX(1), Value((num(ve_61234) - 11.0)), TX(67), Value((num(ue_61233) - 3.0)), TX(1), Value((num(ve_61234) - 20.0)), TX(67), Value((num(ue_61233) - 5.0)), TX(11338)}); }); set(self, NM(1009), t139952, SITE(84313)); t139952; });
return self;
}
// sink 35803
Value w9271(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_61457 = c[0]; 
return Value(({ Value t140373 = ({ const Value t140371 = self; ({ const Value t140372[] = {u2_61457}; invoke(t140371, NM(13), SITE(84550), t140372, uint32_t(1)); }); }); (num(t140373) - (less(u2_61457, get(self, NM(2901), SITE(84551)), 0) ? 0.0 : 1.6)); }));
}
// after 36596
Value w9318(const Call& c) { (void)c;     Value D11_61605 = c[0]; Value P15_61606 = c[1]; Value far8_61607 = c[2]; 

if (truthy(far8_61607)) {
return f9319(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_61606, D11_61605);
}
(void)f9319(listed({({ const Value t141311 = D11_61605; ({ const Value t141312[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t141311, NM(81), SITE(84995), t141312, uint32_t(3)); }); }), ({ const Value t141313 = D11_61605; ({ const Value t141314[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t141313, NM(81), SITE(84996), t141314, uint32_t(3)); }); })}), 3.4, P15_61606, D11_61605);
(void)f9319(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_61606, D11_61605);
return undefined;
}
// before 36744
Value w9328(const Call& c) { (void)c;     Value D11_61639 = c[0]; Value P15_61640 = c[1]; Value isFar_61641 = c[2]; 
Value p_61642 = (truthy(isFar_61641) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t141492 = P15_61640; ({ const Value t141493[] = {({ const Value t141494 = D11_61639; ({ const Value t141495[] = {p_61642, Value(false)}; invoke(t141494, NM(124), SITE(85080), t141495, uint32_t(2)); }); }), Value(1.7), TX(281), Value(1.0)}; invoke(t141492, NM(117), SITE(85081), t141493, uint32_t(4)); }); });
(void)({ const Value t141496 = P15_61640; ({ const Value t141497[] = {({ const Value t141498 = D11_61639; ({ const Value t141499[] = {({ const Value t141500 = p_61642; ({ const Value t141501[] = {Value(function(w9329, "", 1, {}, 2))}; invoke(t141500, NM(16), SITE(85082), t141501, uint32_t(1)); }); }), Value(false)}; invoke(t141498, NM(124), SITE(85083), t141499, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.9)}; invoke(t141496, NM(117), SITE(85084), t141497, uint32_t(4)); }); });
if (!truthy(isFar_61641)) {
{
(void)({ const Value t141502 = P15_61640; ({ const Value t141503[] = {({ const Value t141504 = D11_61639; ({ const Value t141505[] = {TX(11494)}; invoke(t141504, NM(124), SITE(85085), t141505, uint32_t(1)); }); }), TX(70)}; invoke(t141502, NM(116), SITE(85086), t141503, uint32_t(2)); }); });
}
}
return undefined;
}
// door 36880
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61663 = c[0]; 
(void)({ const Value t141645 = D11_61663; ({ const Value t141646[] = {TX(11516), Value(0.8), TX(116), Value(0.9)}; invoke(t141645, NM(117), SITE(85152), t141646, uint32_t(4)); }); });
(void)({ const Value t141647 = D11_61663; ({ const Value t141648[] = {TX(11517), Value(0.3), TX(70), Value(0.7)}; invoke(t141647, NM(117), SITE(85153), t141648, uint32_t(4)); }); });
(void)({ const Value t141649 = D11_61663; ({ const Value t141650[] = {({ const Value t141651 = D11_61663; ({ const Value t141652[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t141651, NM(15), SITE(85154), t141652, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141649, NM(116), SITE(85155), t141650, uint32_t(4)); }); });
(void)({ const Value t141653 = D11_61663; ({ const Value t141654[] = {TX(11518), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t141653, NM(117), SITE(85156), t141654, uint32_t(5)); }); });
(void)({ const Value t141655 = D11_61663; ({ const Value t141656[] = {TX(11519), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141655, NM(117), SITE(85157), t141656, uint32_t(5)); }); });
(void)({ const Value t141657[] = {D11_61663, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(116)}; call(G.crank4_966, undefined, t141657, uint32_t(6)); });
(void)({ const Value t141658 = D11_61663; ({ const Value t141659[] = {TX(11520), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t141658, NM(116), SITE(85158), t141659, uint32_t(4)); }); });
(void)({ const Value t141660 = D11_61663; ({ const Value t141661[] = {TX(11521), Value(0.7), TX(116), Value(0.8), Value(5.0)}; invoke(t141660, NM(117), SITE(85159), t141661, uint32_t(5)); }); });
{ double i_61664 = 0.0;
for (; (i_61664 < 5.0); (i_61664 = (i_61664 + 1.0))) {
(void)({ const Value t141663 = D11_61663; ({ const Value t141664[] = {listed({listed({Value(5.0), Value((31.0 + (i_61664 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_61664 * 2.0)))})}), Value(0.35), TX(70), Value(0.45)}; invoke(t141663, NM(117), SITE(85160), t141664, uint32_t(4)); }); });
} }
(void)({ const Value t141665 = D11_61663; ({ const Value t141666[] = {TX(11522), Value(0.5), TX(152), Value(0.6)}; invoke(t141665, NM(117), SITE(85161), t141666, uint32_t(4)); }); });
return undefined;
}
// westerlight 39582
Value w9494(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62404 = c[0]; Value i_62405 = c[1]; Value T6_62406 = c[2]; 
const Value t143561 = K2_62404; needObject(t143561); Value c2_62407 = get(t143561, NM(186), SITE(86441)); Value L5_62408 = get(t143561, NM(207), SITE(86442)); Value m3_62409 = get(T6_62406, NM(302), SITE(86443)); Value y_62410 = ({ const Value t143562 = K2_62404; ({ const Value t143563[] = {Value(5.5), get(i_62405, NM(522), SITE(86444))}; invoke(t143562, NM(524), SITE(86445), t143563, uint32_t(2)); }); }); Value P15_62411 = ({ const Value t143564[] = {K2_62404, get(T6_62406, NM(481), SITE(86446)), y_62410, m3_62409, get(T6_62406, NM(49), SITE(86447))}; call(G.pen_1102, undefined, t143564, uint32_t(5)); });
(void)({ const double t143565 = 0.8; set(get(K2_62404, NM(186), SITE(86448)), NM(290), Value(t143565), SITE(86449)); t143565; });
(void)({ const Value t143566 = P15_62411; ({ const Value t143567[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T6_62406, NM(1413), SITE(86450))}; invoke(t143566, NM(487), SITE(86451), t143567, uint32_t(2)); }); });
for (Walk t143568(listed({Value((-29.0)), Value(17.0)})); t143568.next();) { Value a2_62414 = t143568.now();
{
(void)({ const Value t143569 = P15_62411; ({ const Value t143570[] = {a2_62414, Value(0.0), Value(12.0), Value(4.0), ({ const Value t143571 = T6_62406; ({ const Value t143572[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t143571, NM(484), SITE(86452), t143572, uint32_t(1)); }); })}; invoke(t143569, NM(488), SITE(86453), t143570, uint32_t(5)); }); });
(void)({ const Value t143573 = P15_62411; ({ const Value t143574[] = {listed({listed({Value((num(a2_62414) - 0.6)), Value(4.0)}), listed({add(a2_62414, Value(2.6)), Value(8.4)}), listed({add(a2_62414, Value(9.4)), Value(8.4)}), listed({add(a2_62414, Value(12.6)), Value(4.0)})}), ({ const Value t143575 = T6_62406; ({ const Value t143576[] = {(less(get(K2_62404, NM(559), SITE(86454)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t143575, NM(484), SITE(86455), t143576, uint32_t(1)); }); })}; invoke(t143573, NM(487), SITE(86456), t143574, uint32_t(2)); }); });
}
}
double H7_62412 = 34.0;
{ double e_62416 = 0.0;
for (; (e_62416 < 7.0); (e_62416 = (e_62416 + 1.0))) {
{
double b_62417 = ((e_62416 * H7_62412) / 7.0); double q2_62418 = (((e_62416 + 1.0) * H7_62412) / 7.0);
(void)({ const Value t143578 = P15_62411; ({ const Value t143579[] = {listed({listed({Value((-num(f9495(b_62417, H7_62412)))), Value(b_62417)}), listed({Value((-num(f9495(q2_62418, H7_62412)))), Value(q2_62418)}), listed({f9495(q2_62418, H7_62412), Value(q2_62418)}), listed({f9495(b_62417, H7_62412), Value(b_62417)})}), ({ const Value t143580 = T6_62406; ({ const Value t143581[] = {(truthy(double(i32(e_62416) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t143580, NM(484), SITE(86457), t143581, uint32_t(1)); }); }), Value(false)}; invoke(t143578, NM(487), SITE(86458), t143579, uint32_t(3)); }); });
}
} }
(void)({ const Value t143582 = P15_62411; ({ const Value t143583[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H7_62412)}), listed({Value(2.5), Value(H7_62412)}), listed({Value(4.2), Value(0.0)})})}), get(T6_62406, NM(49), SITE(86459)), Value(0.8)}; invoke(t143582, NM(210), SITE(86460), t143583, uint32_t(3)); }); });
(void)({ const Value t143584 = P15_62411; ({ const Value t143585[] = {Value((-3.4)), Value(H7_62412), Value(6.8), Value(0.8), ({ const Value t143586 = T6_62406; ({ const Value t143587[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143586, NM(484), SITE(86461), t143587, uint32_t(1)); }); })}; invoke(t143584, NM(488), SITE(86462), t143585, uint32_t(5)); }); });
(void)({ const Value t143588 = P15_62411; ({ const Value t143589[] = {Value((-1.8)), Value((H7_62412 + 0.8)), Value(3.6), Value(3.2), ({ const Value t143590 = K2_62404; ({ const Value t143591[] = {({ const Value t143592 = K2_62404; ({ const Value t143593[] = {({ const Value t143594 = L5_62408; ({ const Value t143595[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t143594, NM(193), SITE(86463), t143595, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t143596 = L5_62408; ({ const Value t143597[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t143596, NM(220), SITE(86464), t143597, uint32_t(4)); }); })}; invoke(t143592, NM(480), SITE(86465), t143593, uint32_t(3)); }); })}; invoke(t143590, NM(479), SITE(86466), t143591, uint32_t(1)); }); })}; invoke(t143588, NM(488), SITE(86467), t143589, uint32_t(5)); }); });
(void)({ const Value t143598 = P15_62411; ({ const Value t143599[] = {listed({listed({Value((-2.1)), Value((H7_62412 + 4.0))}), listed({Value(0.0), Value((H7_62412 + 6.4))}), listed({Value(2.1), Value((H7_62412 + 4.0))})}), ({ const Value t143600 = T6_62406; ({ const Value t143601[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143600, NM(484), SITE(86468), t143601, uint32_t(1)); }); })}; invoke(t143598, NM(487), SITE(86469), t143599, uint32_t(2)); }); });
if (less(get(L5_62408, NM(65), SITE(86470)), Value(0.01), 1)) {
{
double t_62419 = Jmod(num(get(K2_62404, NM(507), SITE(86471))), 3.0); double on14_62420 = ((t_62419 < 1.0) ? 1.0 : 0.12); Value yy_62421 = ({ const Value t143602 = P15_62411; ({ const Value t143603[] = {Value((H7_62412 + 2.4))}; invoke(t143602, NM(485), SITE(86472), t143603, uint32_t(1)); }); }); Value g_62422 = ({ const Value t143604 = c2_62407; ({ const Value t143605[] = {get(T6_62406, NM(481), SITE(86473)), yy_62421, Value(0.0), get(T6_62406, NM(481), SITE(86474)), yy_62421, Value(30.0)}; invoke(t143604, NM(44), SITE(86475), t143605, uint32_t(6)); }); });
(void)({ const Value t143606 = g_62422; ({ const Value t143607[] = {Value(0.0), ({ const Value t143608 = K2_62404; ({ const Value t143609[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t143610 = L5_62408; ({ const Value t143611[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t143610, NM(220), SITE(86476), t143611, uint32_t(4)); }); }))) * on14_62420))}; invoke(t143608, NM(479), SITE(86477), t143609, uint32_t(2)); }); })}; invoke(t143606, NM(45), SITE(86478), t143607, uint32_t(2)); }); });
(void)({ const Value t143612 = g_62422; ({ const Value t143613[] = {Value(1.0), ({ const Value t143614 = K2_62404; ({ const Value t143615[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t143614, NM(479), SITE(86479), t143615, uint32_t(2)); }); })}; invoke(t143612, NM(45), SITE(86480), t143613, uint32_t(2)); }); });
(void)({ const Value t143616 = g_62422; set(c2_62407, NM(27), t143616, SITE(86481)); t143616; });
(void)({ const Value t143617 = c2_62407; ({ const Value t143618[] = {Value((num(get(T6_62406, NM(481), SITE(86482))) - 30.0)), Value((num(yy_62421) - 30.0)), Value(60.0), Value(60.0)}; invoke(t143617, NM(46), SITE(86483), t143618, uint32_t(4)); }); });
}
}
return undefined;
}
// ground2 39630
Value w9505(const Call& c) { (void)c;     Value K2_62458 = c[0]; Value X_62459 = c[1]; 
Value h4_62460 = Value(array());
{ double e_62461 = 0.0;
for (; (e_62461 < 7.0); (e_62461 = (e_62461 + 1.0))) {
(void)({ const Value t143655 = h4_62460; ({ const Value t143656[] = {({ const Value t143657 = get(K2_62458, NM(104), SITE(86507)); ({ const Value t143658[] = {Value(({ double t143659 = (num(X_62459) - 27.0); (t143659 + (e_62461 * 9.0)); })), Value(53.0)}; invoke(t143657, NM(81), SITE(86508), t143658, uint32_t(2)); }); })}; invoke(t143655, NM(2), SITE(86509), t143656, uint32_t(1)); }); });
} }
return Value(function(w9506, "", 1, {X_62459, K2_62458, h4_62460}, 2));
}
// lit3 40312
Value w9565(const Call& c) { (void)c;     Value K2_62788 = c[0]; Value T6_62789 = c[1]; 
const Value t144492 = K2_62788; needObject(t144492); Value c2_62790 = get(t144492, NM(186), SITE(86991)); Value L5_62791 = get(t144492, NM(207), SITE(86992)); Value css12_62792 = get(t144492, NM(479), SITE(86993)); Value mixc18_62793 = get(t144492, NM(480), SITE(86994)); Value v_62794 = ({ const Value t144493 = L5_62791; ({ const Value t144494[] = {Value(0.18)}; invoke(t144493, NM(503), SITE(86995), t144494, uint32_t(1)); }); }); Value base11_62795 = get(T6_62789, NM(484), SITE(86996));
if (less(v_62794, Value(0.02), 0)) {
return T6_62789;
}
Value made5_62796 = construct(global(NM(653), SITE(86997)), nullptr, uint32_t(0)); Value mat5_62797 = Value(function(w9566, "mat5", 2, {base11_62795, made5_62796, mixc18_62793, K2_62788, T6_62789, L5_62791, css12_62792, v_62794, c2_62790}, 2));
(void)({ const Value t144495 = get(base11_62795, NM(501), SITE(86998)); set(mat5_62797, NM(501), t144495, SITE(86999)); t144495; });
return ({ Obj* t144496 = object(2); copyInto(t144496, T6_62789); t144496->put(NM(484), mat5_62797); Value{t144496}; });
}
// Y 41928
double f9768(Value b_63608, Value y_63597, Value m3_63598) { 
return (num(y_63597) - (num(b_63608) * num(m3_63598)));
}
// function 41933
Value w9770(const Call& c) { (void)c;   const Value c2_63602 = c.fn->held_()[0]; const Value x_63596 = c.fn->held_()[1]; const Value m3_63598 = c.fn->held_()[2]; const Value y_63597 = c.fn->held_()[3];  const Value t146515 = listOf(c[0]); Value a2_63611 = element(t146515, 0.0); Value b_63612 = element(t146515, 1.0); Value i_63613 = c[1]; 
return ({ const Value t146516 = c2_63602; const Value t146517 = element(t146516, (truthy(i_63613) ? TX(257) : TX(258))); ({ const Value t146518[] = {f9767(a2_63611, x_63596, m3_63598), Value(f9768(b_63612, y_63597, m3_63598))}; call(t146517, t146516, t146518, uint32_t(2)); }); });
}
// painter 43322
Value w9873(const Call& c) { (void)c;     Value K2_64325 = c[0]; Value q2_64326 = c[1]; Value T6_64327 = c[2]; 
const Value t148726 = K2_64325; needObject(t148726); Value c2_64328 = get(t148726, NM(186), SITE(89920)); const Value t148727 = T6_64327; needObject(t148727); Value x_64329 = get(t148727, NM(7), SITE(89921)); Value y_64330 = get(t148727, NM(8), SITE(89922)); Value m3_64331 = get(t148727, NM(302), SITE(89923));
(void)({ const Value t148728 = get(T6_64327, NM(190), SITE(89924)); set(c2_64328, NM(289), t148728, SITE(89925)); t148728; });
(void)({ const double t148729 = 1.0; set(c2_64328, NM(290), Value(t148729), SITE(89926)); t148729; });
(void)({ const Value t148730 = c2_64328; invoke(t148730, NM(119), SITE(89927), nullptr, uint32_t(0)); });
(void)({ const Value t148731 = c2_64328; ({ const Value t148732[] = {Value((num(x_64329) - (0.5 * num(m3_64331)))), y_64330}; invoke(t148731, NM(326), SITE(89928), t148732, uint32_t(2)); }); });
(void)({ const Value t148733 = c2_64328; ({ const Value t148734[] = {x_64329, Value((num(y_64330) - (1.8 * num(m3_64331))))}; invoke(t148733, NM(276), SITE(89929), t148734, uint32_t(2)); }); });
(void)({ const Value t148735 = c2_64328; ({ const Value t148736[] = {add(x_64329, Value((0.5 * num(m3_64331)))), y_64330}; invoke(t148735, NM(276), SITE(89930), t148736, uint32_t(2)); }); });
(void)({ const Value t148737 = c2_64328; invoke(t148737, NM(291), SITE(89931), nullptr, uint32_t(0)); });
(void)({ const Value t148740 = ({ const Value t148738 = T6_64327; ({ const Value t148739[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t148738, NM(204), SITE(89932), t148739, uint32_t(1)); }); }); set(c2_64328, NM(27), t148740, SITE(89933)); t148740; });
(void)({ const Value t148741 = c2_64328; invoke(t148741, NM(119), SITE(89934), nullptr, uint32_t(0)); });
(void)({ const Value t148742 = c2_64328; ({ const Value t148743[] = {Value((num(x_64329) - (0.5 * num(m3_64331)))), Value((num(y_64330) - (1.6 * num(m3_64331)))), Value((1.0 * num(m3_64331))), Value((0.75 * num(m3_64331)))}; invoke(t148742, NM(120), SITE(89935), t148743, uint32_t(4)); }); });
(void)({ const Value t148744 = c2_64328; invoke(t148744, NM(204), SITE(89936), nullptr, uint32_t(0)); });
(void)({ const Value t148745 = c2_64328; invoke(t148745, NM(291), SITE(89937), nullptr, uint32_t(0)); });
(void)({ const Value t148748 = ({ const Value t148746 = T6_64327; ({ const Value t148747[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t148746, NM(204), SITE(89938), t148747, uint32_t(1)); }); }); set(c2_64328, NM(27), t148748, SITE(89939)); t148748; });
(void)({ const Value t148749 = c2_64328; ({ const Value t148750[] = {Value((num(x_64329) - (0.44 * num(m3_64331)))), Value((num(y_64330) - (1.54 * num(m3_64331)))), Value((0.88 * num(m3_64331))), Value((0.3 * num(m3_64331)))}; invoke(t148749, NM(46), SITE(89940), t148750, uint32_t(4)); }); });
(void)({ const Value t148753 = ({ const Value t148751 = T6_64327; ({ const Value t148752[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t148751, NM(204), SITE(89941), t148752, uint32_t(1)); }); }); set(c2_64328, NM(27), t148753, SITE(89942)); t148753; });
(void)({ const Value t148754 = c2_64328; ({ const Value t148755[] = {Value((num(x_64329) - (0.44 * num(m3_64331)))), Value((num(y_64330) - (1.24 * num(m3_64331)))), Value((0.88 * num(m3_64331))), Value((0.33 * num(m3_64331)))}; invoke(t148754, NM(46), SITE(89943), t148755, uint32_t(4)); }); });
(void)({ const Value t148756 = K2_64325; ({ const Value t148757[] = {add(get(q2_64326, NM(103), SITE(89944)), Value(1.1)), get(q2_64326, NM(522), SITE(89945)), ({ Obj* t148758 = object(5); copyInto(t148758, ({ const Value t148759 = K2_64325; ({ const Value t148760[] = {get(q2_64326, NM(532), SITE(89946))}; invoke(t148759, NM(578), SITE(89947), t148760, uint32_t(1)); }); })); t148758->put(NM(361), TX(490)); t148758->put(NM(370), Value((-1.0))); t148758->put(NM(297), Value(2.0)); t148758->put(NM(597), TX(11691)); Value{t148758}; })}; invoke(t148756, NM(579), SITE(89948), t148757, uint32_t(3)); }); });
return undefined;
}
// drydock 43955
Value w9901(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64564 = c[0]; Value i_64565 = c[1]; Value T6_64566 = c[2]; 
Value R6_64567 = ({ const Value t149411[] = {K2_64564}; call(G.river2_1313, undefined, t149411, uint32_t(1)); }); Value y_64568 = (truthy(R6_64567) ? ({ const Value t149412 = K2_64564; ({ const Value t149413[] = {get(R6_64567, NM(677), SITE(90365)), get(i_64565, NM(522), SITE(90366))}; invoke(t149412, NM(524), SITE(90367), t149413, uint32_t(2)); }); }) : get(T6_64566, NM(8), SITE(90368))); Value P15_64569 = ({ Value t149417 = ({ Obj* t149414 = object(2); copyInto(t149414, T6_64566); t149414->put(NM(8), y_64568); Value{t149414}; }); f419(K2_64564, t149417, made(SHAPE(273), {Value((less(({ const Value t149415 = T6_64566; ({ const Value t149416[] = {Value(1.0)}; invoke(t149415, NM(61), SITE(90369), t149416, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_64570 = ({ Value t149420 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t149420, double(i32((num(({ const Value t149418 = T6_64566; ({ const Value t149419[] = {Value(2.0)}; invoke(t149418, NM(61), SITE(90370), t149419, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149421 = P15_64569; ({ const Value t149422[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t149421, NM(488), SITE(90371), t149422, uint32_t(5)); }); });
for (Walk t149423(listed({Value((-44.0)), Value(34.0)})); t149423.next();) { Value a2_64571 = t149423.now();
(void)({ const Value t149424 = P15_64569; ({ const Value t149425[] = {listed({listed({Value((num(a2_64571) - 2.4)), Value(11.0)}), listed({Value((num(a2_64571) - 2.4)), Value(35.0)})}), listed({listed({add(a2_64571, Value(2.4)), Value(11.0)}), listed({add(a2_64571, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149424, NM(497), SITE(90372), t149425, uint32_t(5)); }); });
}
(void)({ const Value t149426 = P15_64569; ({ const Value t149427[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_64570}; invoke(t149426, NM(487), SITE(90373), t149427, uint32_t(2)); }); });
(void)({ const Value t149428 = P15_64569; ({ const Value t149429[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t149428, NM(487), SITE(90374), t149429, uint32_t(3)); }); });
(void)({ const Value t149430 = P15_64569; ({ const Value t149431[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t149430, NM(488), SITE(90375), t149431, uint32_t(5)); }); });
(void)({ const Value t149432 = P15_64569; ({ const Value t149433[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_64565, NM(516), SITE(90376))}; invoke(t149432, NM(495), SITE(90377), t149433, uint32_t(9)); }); });
(void)({ const Value t149434 = P15_64569; ({ const Value t149435[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t149434, NM(488), SITE(90378), t149435, uint32_t(5)); }); });
for (Walk t149436(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t149436.next();) { const Value t149437 = listOf(t149436.now()); Value a2_64572 = element(t149437, 0.0); Value w_64573 = element(t149437, 1.0);
{
(void)({ const Value t149438 = P15_64569; ({ const Value t149439[] = {a2_64572, Value(5.0), w_64573, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t149438, NM(488), SITE(90379), t149439, uint32_t(5)); }); });
(void)({ const Value t149440 = P15_64569; ({ const Value t149441[] = {add(a2_64572, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_64565, NM(516), SITE(90380)), a2_64572)}; invoke(t149440, NM(495), SITE(90381), t149441, uint32_t(9)); }); });
}
}
for (Walk t149442(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t149442.next();) { const Value t149443 = listOf(t149442.now()); Value a2_64574 = element(t149443, 0.0); Value d_64575 = element(t149443, 1.0); Value hook_64576 = element(t149443, 2.0);
{
(void)({ const Value t149444 = P15_64569; ({ const Value t149445[] = {listed({listed({Value((num(a2_64574) - 2.4)), Value(35.0)}), listed({Value((num(a2_64574) - 1.4)), Value(78.0)})}), listed({listed({add(a2_64574, Value(2.4)), Value(35.0)}), listed({add(a2_64574, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149444, NM(497), SITE(90382), t149445, uint32_t(5)); }); });
(void)({ const Value t149446 = P15_64569; ({ const Value t149447[] = {listed({listed({listed({Value((num(a2_64574) - (14.0 * num(d_64575)))), Value(72.0)}), listed({a2_64574, Value(78.0)}), listed({add(a2_64574, Value((52.0 * num(d_64575)))), Value(90.0)})}), listed({listed({Value((num(a2_64574) - (14.0 * num(d_64575)))), Value(72.0)}), listed({a2_64574, Value(90.0)}), listed({add(a2_64574, Value((52.0 * num(d_64575)))), Value(90.0)})}), listed({listed({a2_64574, Value(78.0)}), listed({a2_64574, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64566, NM(302), SITE(90383))))))}; invoke(t149446, NM(210), SITE(90384), t149447, uint32_t(3)); }); });
(void)({ const Value t149448 = P15_64569; ({ const Value t149449[] = {listed({listed({listed({add(a2_64574, Value((48.0 * num(d_64575)))), Value(90.0)}), listed({add(a2_64574, Value((48.0 * num(d_64575)))), hook_64576})})}), get(P15_64569, NM(190), SITE(90385)), Value(0.7)}; invoke(t149448, NM(210), SITE(90386), t149449, uint32_t(3)); }); });
(void)({ const Value t149450 = P15_64569; ({ const Value t149451[] = {add(a2_64574, Value((47.2 * num(d_64575)))), Value((num(hook_64576) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t149450, NM(488), SITE(90387), t149451, uint32_t(6)); }); });
(void)({ const Value t149452 = P15_64569; ({ const Value t149453[] = {a2_64574, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149452, NM(133), SITE(90388), t149453, uint32_t(4)); }); });
}
}
(void)({ const Value t149454 = P15_64569; ({ const Value t149455[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t149454, NM(488), SITE(90389), t149455, uint32_t(5)); }); });
(void)({ const Value t149456 = P15_64569; ({ const Value t149457[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t149456, NM(488), SITE(90390), t149457, uint32_t(6)); }); });
if ((less(get(get(K2_64564, NM(207), SITE(90391)), NM(65), SITE(90392)), Value(0.3), 1) && (std::sin((num(get(K2_64564, NM(507), SITE(90393))) * 17.0)) > 0.55))) {
(void)({ const Value t149458 = P15_64569; ({ const Value t149459[] = {Value((40.0 + (20.0 * std::sin((num(get(K2_64564, NM(507), SITE(90394))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t149458, NM(133), SITE(90395), t149459, uint32_t(5)); }); });
}
(void)({ const Value t149460[] = {K2_64564, P15_64569, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror3_1042, undefined, t149460, uint32_t(5)); });
return undefined;
}
// marshchurch 44101
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64656 = c[0]; Value i_64657 = c[1]; Value T6_64658 = c[2]; 
Value P15_64659 = f419(K2_64656, T6_64658, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149659 = T6_64658; ({ const Value t149660[] = {Value(1.0)}; invoke(t149659, NM(61), SITE(90511), t149660, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_64660 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t149661 = P15_64659; ({ const Value t149662[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_1035, Value(0.0)}; invoke(t149661, NM(282), SITE(90512), t149662, uint32_t(8)); }); });
(void)({ const Value t149663 = P15_64659; ({ const Value t149664[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_64657, NM(516), SITE(90513)), made(SHAPE(1557), {Value(1.0), white2_64660})}; invoke(t149663, NM(495), SITE(90514), t149664, uint32_t(10)); }); });
(void)({ const Value t149665 = P15_64659; ({ const Value t149666[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t149665, NM(488), SITE(90515), t149666, uint32_t(5)); }); });
Value l_64661 = Value(array());
{ double e_64662 = 1.0;
for (; (e_64662 < 8.0); (e_64662 = (e_64662 + 1.0))) {
(void)({ const Value t149668 = l_64661; ({ const Value t149669[] = {listed({listed({Value(((-13.0) + e_64662)), Value(0.0)}), listed({Value(((-13.0) + e_64662)), Value(11.0)})})}; invoke(t149668, NM(2), SITE(90516), t149669, uint32_t(1)); }); });
} }
(void)({ const Value t149670 = P15_64659; ({ const Value t149671[] = {l_64661, get(P15_64659, NM(190), SITE(90517)), Value(0.5)}; invoke(t149670, NM(210), SITE(90518), t149671, uint32_t(3)); }); });
(void)({ const Value t149672 = P15_64659; ({ const Value t149673[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t149674 = P15_64659; ({ const Value t149675[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t149674, NM(491), SITE(90519), t149675, uint32_t(1)); }); })}; invoke(t149672, NM(487), SITE(90520), t149673, uint32_t(2)); }); });
(void)({ const Value t149676 = P15_64659; ({ const Value t149677[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_64659, NM(190), SITE(90521)), Value(0.9)}; invoke(t149676, NM(210), SITE(90522), t149677, uint32_t(3)); }); });
(void)({ const Value t149678 = P15_64659; ({ const Value t149679[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_64660, Value(false)}; invoke(t149678, NM(349), SITE(90523), t149679, uint32_t(5)); }); });
(void)({ const Value t149680 = P15_64659; ({ const Value t149681[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t149680, NM(493), SITE(90524), t149681, uint32_t(3)); }); });
(void)({ const Value t149682 = P15_64659; ({ const Value t149683[] = {Value(30.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t149682, NM(500), SITE(90525), t149683, uint32_t(5)); }); });
(void)({ const Value t149684 = P15_64659; ({ const Value t149685[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t149684, NM(500), SITE(90526), t149685, uint32_t(5)); }); });
return undefined;
}
// interchange 44653
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64968 = c[0]; Value i_64969 = c[1]; Value T6_64970 = c[2]; 
Value P15_64971 = f419(K2_64968, T6_64970, undefined); double D11_64972 = 8.4; double W9_64973 = 230.0;
if (truthy(get(get(K2_64968, NM(268), SITE(91117)), NM(1463), SITE(91118)))) {
(void)({ const Value t150686 = P15_64971; ({ const Value t150687[] = {listed({listed({Value(((-W9_64973) - 136.0)), Value((-0.9))}), listed({Value((W9_64973 + 136.0)), Value((-0.9))}), listed({Value((W9_64973 + 136.0)), Value((-50.0))}), listed({Value(((-W9_64973) - 136.0)), Value((-50.0))})}), get(T6_64970, NM(1413), SITE(91119)), Value(false)}; invoke(t150686, NM(487), SITE(91120), t150687, uint32_t(3)); }); });
}
(void)({ const Value t150688 = P15_64971; ({ const Value t150689[] = {listed({listed({Value(((-W9_64973) - 130.0)), Value((-1.0))}), listed({Value((-W9_64973)), Value((D11_64972 - 1.6))}), listed({Value(W9_64973), Value((D11_64972 - 1.6))}), listed({Value((W9_64973 + 130.0)), Value((-1.0))})}), get(T6_64970, NM(1413), SITE(91121)), Value(false)}; invoke(t150688, NM(487), SITE(91122), t150689, uint32_t(3)); }); });
(void)({ const Value t150690 = P15_64971; ({ const Value t150691[] = {listed({listed({Value(((-W9_64973) - 130.0)), Value((-0.6))}), listed({Value((-W9_64973)), Value(D11_64972)}), listed({Value(W9_64973), Value(D11_64972)}), listed({Value((W9_64973 + 130.0)), Value((-0.6))}), listed({Value((W9_64973 + 130.0)), Value((-2.0))}), listed({Value(W9_64973), Value((D11_64972 - 1.7))}), listed({Value((-W9_64973)), Value((D11_64972 - 1.7))}), listed({Value(((-W9_64973) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t150690, NM(487), SITE(91123), t150691, uint32_t(2)); }); });
(void)({ const Value t150692 = P15_64971; ({ const Value t150693[] = {listed({listed({Value((-60.0)), Value((D11_64972 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D11_64972 - 1.6))})}), ({ const Value t150694 = K2_64968; ({ const Value t150695[] = {({ const Value t150696 = K2_64968; ({ const Value t150697[] = {({ const Value t150698 = K2_64968; ({ const Value t150699[] = {get(i_64969, NM(522), SITE(91124))}; invoke(t150698, NM(372), SITE(91125), t150699, uint32_t(1)); }); }), get(get(K2_64968, NM(207), SITE(91126)), NM(104), SITE(91127)), Value(0.45)}; invoke(t150696, NM(480), SITE(91128), t150697, uint32_t(3)); }); })}; invoke(t150694, NM(479), SITE(91129), t150695, uint32_t(1)); }); }), Value(false)}; invoke(t150692, NM(487), SITE(91130), t150693, uint32_t(3)); }); });
for (Walk t150700(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t150700.next();) { Value a2_64975 = t150700.now();
(void)({ const Value t150701 = P15_64971; ({ const Value t150702[] = {Value((num(a2_64975) - 1.0)), Value((-3.0)), Value(2.0), Value((D11_64972 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150701, NM(488), SITE(91131), t150702, uint32_t(5)); }); });
}
(void)({ const Value t150703 = P15_64971; ({ const Value t150704[] = {listed({listed({listed({Value((-W9_64973)), Value((D11_64972 + 1.0))}), listed({Value(W9_64973), Value((D11_64972 + 1.0))})})}), get(P15_64971, NM(190), SITE(91132)), Value(0.8)}; invoke(t150703, NM(210), SITE(91133), t150704, uint32_t(3)); }); });

{ double e_64977 = 0.0;
for (; (e_64977 < 13.0); (e_64977 = (e_64977 + 1.0))) {
{
double d_64978 = (truthy(double(i32(e_64977) & i32(1.0))) ? 1.0 : (-1.0)); Value x_64979 = ({ const Value t150706[] = {K2_64968, Value(1300.0), Value(({ double t150708 = ((Jmod(e_64977, 4.0) == 1.0) ? 23.0 : 31.0); (t150708 + (2.0 * num(({ const Value t150707[] = {get(i_64969, NM(516), SITE(91134)), Value(e_64977)}; call(G.hash_268, undefined, t150707, uint32_t(2)); })))); })), ({ const Value t150709[] = {get(i_64969, NM(516), SITE(91135)), Value((e_64977 + 9.0))}; call(G.hash_268, undefined, t150709, uint32_t(2)); }), Value(d_64978)}; call(G.run3_1037, undefined, t150706, uint32_t(5)); });
if ((std::fabs(num(x_64979)) > (W9_64973 + 120.0))) {
continue;
}
bool lorry_64980 = (Jmod(e_64977, 4.0) == 1.0); double b_64981 = f9945(x_64979, D11_64972, W9_64973);
if (lorry_64980) {
{
(void)({ const Value t150710 = P15_64971; ({ const Value t150711[] = {Value((num(x_64979) - 6.0)), Value((b_64981 + 1.0)), Value(12.0), Value(2.9), ({ Value t150712 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t150712, Jmod(double(i32(e_64977) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t150710, NM(488), SITE(91136), t150711, uint32_t(5)); }); });
(void)({ const Value t150713 = P15_64971; ({ const Value t150714[] = {((d_64978 > 0.0) ? add(x_64979, Value(6.4)) : Value((num(x_64979) - 8.6))), Value((b_64981 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t150713, NM(488), SITE(91137), t150714, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t150715 = P15_64971; ({ const Value t150716[] = {listed({listed({Value((num(x_64979) - 2.2)), Value((b_64981 + 0.3))}), listed({Value((num(x_64979) - 2.1)), Value((b_64981 + 0.9))}), listed({Value((num(x_64979) - 1.2)), Value((b_64981 + 1.45))}), listed({add(x_64979, Value(0.8)), Value((b_64981 + 1.45))}), listed({add(x_64979, Value(1.6)), Value((b_64981 + 0.95))}), listed({add(x_64979, Value(2.2)), Value((b_64981 + 0.8))}), listed({add(x_64979, Value(2.2)), Value((b_64981 + 0.3))})}), ({ Value t150717 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t150717, Jmod(e_64977, 4.0)); }), Value(less(get(T6_64970, NM(302), SITE(91138)), Value(1.4), 1))}; invoke(t150715, NM(487), SITE(91139), t150716, uint32_t(3)); }); });
}
}
(void)({ const Value t150718 = P15_64971; ({ const Value t150719[] = {add(x_64979, Value((d_64978 * (lorry_64980 ? 8.4 : 2.2)))), Value((b_64981 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t150718, NM(133), SITE(91140), t150719, uint32_t(6)); }); });
(void)({ const Value t150720 = P15_64971; ({ const Value t150721[] = {Value((num(x_64979) - (d_64978 * (lorry_64980 ? 6.0 : 2.2)))), Value((b_64981 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t150720, NM(133), SITE(91141), t150721, uint32_t(6)); }); });
}
} }
(void)({ const Value t150722 = P15_64971; ({ const Value t150723[] = {Value((-128.0)), Value(D11_64972), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t150722, NM(488), SITE(91142), t150723, uint32_t(5)); }); });
(void)({ const Value t150724 = P15_64971; ({ const Value t150725[] = {Value((-128.0)), Value((D11_64972 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t150724, NM(488), SITE(91143), t150725, uint32_t(5)); }); });
if (less(get(T6_64970, NM(302), SITE(91144)), Value(1.0), 1)) {
(void)({ const Value t150726 = P15_64971; ({ const Value t150727[] = {listed({listed({listed({Value((-126.0)), Value((D11_64972 + 6.6))}), listed({Value((-119.0)), Value((D11_64972 + 6.6))})}), listed({listed({Value((-126.0)), Value((D11_64972 + 5.4))}), listed({Value((-121.0)), Value((D11_64972 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t150726, NM(210), SITE(91145), t150727, uint32_t(3)); }); });
}
return undefined;
}
// church2 45628
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value world_65518 = c[0]; Value t_65519 = c[1]; 
double G23_65520 = 60.0; double g_65521 = Jround(((num(({ Value t151994 = get(t_65519, NM(103), SITE(91896)); add(t151994, get(t_65519, NM(101), SITE(91897))); })) / 2.0) / G23_65520)); double A3_65522 = (g_65521 * G23_65520); Value look7_65523 = ({ const Value t151995[] = {world_65518, Value((A3_65522 + (G23_65520 / 2.0))), Value(g_65521)}; call(G.lookOf2_1351, undefined, t151995, uint32_t(3)); });
if (truthy(({ const Value t151997 = ({ const Value t151996 = get(t_65519, NM(459), SITE(91898)); truthy(t151996) ? t151996 : Value(equal(look7_65523, TX(572))); }); truthy(t151997) ? t151997 : Value(equal(look7_65523, TX(511))); }))) {
return null;
}
const Value t151998 = listOf(f377(world_65518, t_65519)); Value a2_65524 = element(t151998, 0.0); Value b_65525 = element(t151998, 1.0);
if (((less(Value(A3_65522), a2_65524, 2) || less(Value((A3_65522 + G23_65520)), b_65525, 3)) || !truthy(({ const Value t151999[] = {({ const Value t152000 = world_65518; ({ const Value t152001[] = {Value((A3_65522 - 3000.0)), Value((A3_65522 + 3000.0))}; invoke(t152000, NM(100), SITE(91899), t152001, uint32_t(2)); }); }), Value((A3_65522 + (G23_65520 / 2.0))), Value(46.0)}; call(G.clear_999, undefined, t151999, uint32_t(3)); })))) {
return null;
}
Value kind3_65526 = ({ const Value t152002[] = {world_65518, Value(function(w10032, "", 1, {world_65518}, 2)), Value(A3_65522)}; call(G.heartOf_1146, undefined, t152002, uint32_t(3)); });
return made(SHAPE(1571), {TX(11731), kind3_65526, Value(g_65521), Value((A3_65522 + 30.0)), Value((truthy(({ const Value t152003 = listed({TX(11732), TX(11733), TX(11734), TX(779), TX(11735)}); ({ const Value t152004[] = {kind3_65526}; invoke(t152003, NM(443), SITE(91900), t152004, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_65521) & i32(1023.0)))});
}
// species 46195
Value w10073(const Call& c) { (void)c;     Value r4_65622 = c[0]; 
return (less(r4_65622, Value(0.55), 0) ? listed({TX(501), Value(8.0), Value(16.0)}) : (less(r4_65622, Value(0.85), 0) ? listed({TX(11728), Value(7.0), Value(13.0)}) : listed({TX(24), Value(0.8), Value(2.4)})));
}
// scots 47134
Value w10158(const Call& c) { (void)c;     Value set8_66142 = c[0]; Value h4_66143 = c[1]; 
return ({ const Value t153620[] = {Value(6.0), Value(function(w10159, "", 1, {h4_66143}, 2))}; call(set8_66142, undefined, t153620, uint32_t(2)); });
}
// railOff 48739
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66280 = c[0]; Value side8_66281 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t153783[] = {q2_66280, side8_66281}; call(G.paved_1511, undefined, t153783, uint32_t(2)); })))));
}
// function 49564
Value w10296(const Call& c) { (void)c;   const Value kind3_66696 = c.fn->held_()[0]; const Value round14_66697 = c.fn->held_()[1];  Value __66698 = c[0]; Value n3_66699 = c[1]; 
bool crown3_66700 = equal(kind3_66696, TX(11805)); bool stone3_66701 = equal(kind3_66696, TX(25)); double N8_66702 = (stone3_66701 ? 6.0 : 13.0); double ry_66705 = (crown3_66700 ? 0.4 : (stone3_66701 ? 0.56 : 0.56)); double cy_66706 = (ry_66705 - 1.0); Value F6_66707 = made(SHAPE(1608), {construct(global(NM(274), SITE(93610)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93611)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93612)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93613)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93614)), nullptr, uint32_t(0)), n3_66699});

(void)f10299(get(F6_66707, NM(6), SITE(93615)), 0.0, cy_66706, 1.0, ry_66705, ((crown3_66700 || stone3_66701) ? 1.0 : 0.86), N8_66702, round14_66697, crown3_66700, stone3_66701, n3_66699, kind3_66696);
(void)f10299(get(F6_66707, NM(440), SITE(93616)), 0.0, (cy_66706 - (ry_66705 * 0.26)), 0.78, (ry_66705 * 0.66), 1.0, N8_66702, round14_66697, crown3_66700, stone3_66701, n3_66699, kind3_66696);
if (crown3_66700) {
{
(void)({ const Value t154628 = get(F6_66707, NM(1117), SITE(93617)); ({ const Value t154629[] = {Value((-0.045)), Value(cy_66706), Value(0.09), Value((-cy_66706))}; invoke(t154628, NM(120), SITE(93618), t154629, uint32_t(4)); }); });
}
}
{ double e_66719 = 0.0;
for (; (e_66719 < 7.0); (e_66719 = (e_66719 + 1.0))) {
{
double u_66720 = ((num(f10297((20.0 + e_66719), n3_66699, kind3_66696)) - 0.5) * 1.3); double v_66721 = (cy_66706 + (((num(f10297((30.0 + e_66719), n3_66699, kind3_66696)) - 0.7) * 1.1) * ry_66705)); double w_66722 = (0.1 + (0.1 * num(f10297((40.0 + e_66719), n3_66699, kind3_66696))));
(void)({ const Value t154631 = get(F6_66707, NM(2950), SITE(93619)); ({ const Value t154632[] = {Value((u_66720 - w_66722)), Value(v_66721)}; invoke(t154631, NM(326), SITE(93620), t154632, uint32_t(2)); }); });
(void)({ const Value t154633 = get(F6_66707, NM(2950), SITE(93621)); ({ const Value t154634[] = {Value(u_66720), Value((v_66721 - (w_66722 * 0.8))), Value((u_66720 + w_66722)), Value((v_66721 + (w_66722 * 0.15)))}; invoke(t154633, NM(327), SITE(93622), t154634, uint32_t(4)); }); });
}
} }
{ double e_66723 = 0.0;
for (; (e_66723 < 11.0); (e_66723 = (e_66723 + 1.0))) {
{
double u_66724 = ((num(f10297((50.0 + e_66723), n3_66699, kind3_66696)) - 0.5) * 1.6); double v_66725 = (cy_66706 + (((num(f10297((62.0 + e_66723), n3_66699, kind3_66696)) - 0.72) * 1.3) * ry_66705)); double w_66726 = (0.07 * (0.7 + (0.6 * num(f10297((74.0 + e_66723), n3_66699, kind3_66696)))));
(void)({ const Value t154636 = get(F6_66707, NM(959), SITE(93623)); ({ const Value t154637[] = {Value((u_66724 + w_66726)), Value(v_66725)}; invoke(t154636, NM(326), SITE(93624), t154637, uint32_t(2)); }); });
(void)({ const Value t154638 = get(F6_66707, NM(959), SITE(93625)); ({ const Value t154639[] = {Value(u_66724), Value(v_66725), Value(w_66726), Value((w_66726 * 0.55)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t154638, NM(324), SITE(93626), t154639, uint32_t(7)); }); });
}
} }
return F6_66707;
}
// ends4 49774
Value f10338(Value X_66914, Value d0_66915, double d1_66916, Value edge8_66856, Value high4_66857, Value c2_66849, Value PX_66854, Value PY_66855, Value zb_66842) { 
Value z_66917 = ({ const Value t155030[] = {X_66914}; call(edge8_66856, undefined, t155030, uint32_t(1)); }); Value y_66918 = ({ const Value t155031[] = {X_66914}; call(high4_66857, undefined, t155031, uint32_t(1)); });
(void)({ const Value t155032 = c2_66849; ({ const Value t155033[] = {({ const Value t155034[] = {X_66914, Value((num(z_66917) - num(d0_66915)))}; call(PX_66854, undefined, t155034, uint32_t(2)); }), ({ const Value t155035[] = {y_66918, Value((num(z_66917) - num(d0_66915)))}; call(PY_66855, undefined, t155035, uint32_t(2)); })}; invoke(t155032, NM(326), SITE(93870), t155033, uint32_t(2)); }); });
(void)({ const Value t155036 = c2_66849; ({ const Value t155037[] = {({ const Value t155038[] = {X_66914, Value(Jmax(num(zb_66842), (num(z_66917) - d1_66916)))}; call(PX_66854, undefined, t155038, uint32_t(2)); }), ({ const Value t155039[] = {y_66918, Value(Jmax(num(zb_66842), (num(z_66917) - d1_66916)))}; call(PY_66855, undefined, t155039, uint32_t(2)); })}; invoke(t155036, NM(276), SITE(93871), t155037, uint32_t(2)); }); });
return undefined;
}
// function 50594
Value w10392(const Call& c) { (void)c;   const Value x_67178 = c.fn->held_()[0]; const Value y_67179 = c.fn->held_()[1];  Value a2_67182 = c[0]; 
return ({ Obj* t155381 = object(5); copyInto(t155381, a2_67182); t155381->put(NM(259), f10391(get(a2_67182, NM(259), SITE(94120)), x_67178, y_67179)); t155381->put(NM(547), f10391(get(a2_67182, NM(547), SITE(94121)), x_67178, y_67179)); t155381->put(NM(2893), f10391(get(a2_67182, NM(2893), SITE(94122)), x_67178, y_67179)); t155381->put(NM(183), f10391(get(a2_67182, NM(183), SITE(94123)), x_67178, y_67179)); Value{t155381}; });
}
// flash 51626
Value w10470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67402 = get(self, NM(807), SITE(94546)); Value s2_67403 = get(T6_67402, NM(103), SITE(94547));
(void)({ const double t155933 = Jmin(6.0, num(add(get(self, NM(2427), SITE(94548)), Value(1.0)))); set(self, NM(2427), Value(t155933), SITE(94549)); t155933; });
if (less(get(self, NM(2427), SITE(94550)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t155934 = self; ({ const Value t155935[] = {Value(true)}; invoke(t155934, NM(751), SITE(94551), t155935, uint32_t(1)); }); });
double n3_67404 = 0.0;
for (Walk t155936(get(T6_67402, NM(117), SITE(94552))); t155936.next();) { Value o_67405 = t155936.now();
{
double d_67406 = (num(get(o_67405, NM(103), SITE(94553))) - num(s2_67403));
if (truthy(({ const Value t155942 = ({ const Value t155940 = ({ const Value t155937 = get(o_67405, NM(757), SITE(94554)); truthy(t155937) ? t155937 : get(o_67405, NM(838), SITE(94555)); }); truthy(t155940) ? t155940 : ({ const Value t155938 = G.SILENT_1704; ({ const Value t155939[] = {get(o_67405, NM(152), SITE(94556))}; invoke(t155938, NM(84), SITE(94557), t155939, uint32_t(1)); }); }); }); truthy(t155942) ? t155942 : Value(!truthy((less(get(o_67405, NM(370), SITE(94559)), Value(0.0), 0) ? Value(((d_67406 > 12.0) && (d_67406 < 150.0))) : ({ const Value t155941 = get(o_67405, NM(765), SITE(94558)); !truthy(t155941) ? t155941 : Value((std::fabs(d_67406) < 25.0)); })))); }))) {
continue;
}
if (((n3_67404 < 2.0) && ({ Value t155945 = ({ const Value t155943 = self; invoke(t155943, NM(1391), SITE(94560), nullptr, uint32_t(0)); }); less(t155945, ({ const Value t155944 = get(get(get(self, NM(1262), SITE(94561)), NM(2137), SITE(94562)), NM(1066), SITE(94563)); !t155944.none() ? t155944 : Value(0.22); }), 0); }))) {
{
(n3_67404 = (n3_67404 + 1.0));
(void)({ const Value t155946 = get(self, NM(2177), SITE(94564)); ({ const Value t155947[] = {made(SHAPE(1623), {o_67405, Value((0.4 + (0.7 * num(({ const Value t155948 = self; invoke(t155948, NM(1391), SITE(94565), nullptr, uint32_t(0)); }))))), Value(function(w10471, "do", 1, {}, 2))})}; invoke(t155946, NM(2), SITE(94566), t155947, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// into 52385
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value len3_67694 = c[0]; Value t156711 = c[1]; if (t156711.undef()) t156711 = Value(3.0); Value shift_67695 = t156711; 
Value k_67696 = add(add(Value(Jround((num(len3_67694) * 5.0))), TX(67)), shift_67695);
Value n3_67697 = ({ const Value t156712 = G.into__1767; ({ const Value t156713[] = {k_67696}; invoke(t156712, NM(75), SITE(95324), t156713, uint32_t(1)); }); });
if (({ Value t156714 = n3_67697; equal(t156714, ({ 0.0; undefined; })); })) {
{
(void)(n3_67697 = Value(99.0));
double w_67698 = (less(len3_67694, Value(5.4), 0) ? 1.8 : (less(len3_67694, Value(6.6), 0) ? 2.1 : 2.5)); Value T6_67699 = listed({made(SHAPE(1637), {({ const Value t156715[] = {Value(0.0), get(G.STOP_1423, NM(442), SITE(95325)), Value(4.6), Value(1.9)}; call(G.box8_1759, undefined, t156715, uint32_t(4)); })})});
{ double s2_67700 = (-4.0);
for (; (s2_67700 < 14.0); (void)(s2_67700 = (s2_67700 + 0.25))) {
{
Value rec_67701 = Value(array()); Value q2_67702 = ({ Value t156717 = made(SHAPE(1638), {Value(s2_67700), add(get(G.STOP_1423, NM(442), SITE(95326)), shift_67695), Value(0.0), len3_67694, Value(0.0), Value(w_67698)}); Value t156718 = get(G.STOP_1423, NM(442), SITE(95327)); f920(t156717, t156718, Value(0.0), T6_67699, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_67701, undefined); });
if (({ Value t156719 = get(q2_67702, NM(862), SITE(95328)); !equal(t156719, ({ 0.0; undefined; })); })) {
{
(void)(n3_67697 = Value(({ double t156720 = (num(get(rec_67701, NM(101), SITE(95329))) - 2.3); (t156720 - (num(len3_67694) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t156721 = G.into__1767; ({ const Value t156722[] = {k_67696, n3_67697}; invoke(t156721, NM(76), SITE(95330), t156722, uint32_t(2)); }); });
}
}
return n3_67697;
}
// function 52420
Value w10556(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_67714 = c.fn->held_()[0];  Value q2_67716 = c[0]; Value n3_67717 = c[1]; 
return (truthy(n3_67717) ? q2_67716 : made(SHAPE(157), {({ const Value t156749[] = {mid6_67714, Value(11.8), Value(33.6), Value(1.7)}; call(G.box8_1759, undefined, t156749, uint32_t(4)); }), Value(true)}));
}
// late 54130
Value w10710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68611 = c[0]; 
return ({ Value t158964 = ({ const Value t158961 = o_68611; Value t158960 = get(t158961, NM(1771), SITE(97591)); if (t158960.none()) { t158960 = Value((2.1 + (1.3 * num(({ const Value t158962 = get(self, NM(807), SITE(97593)); invoke(t158962, NM(1391), SITE(97594), nullptr, uint32_t(0)); }))))); set(t158961, NM(1771), t158960, SITE(97592)); } t158960; }); add(t158964, (less(get(o_68611, NM(85), SITE(97595)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t158963[] = {o_68611}; call(G.tailOf_1792, undefined, t158963, uint32_t(1)); })) : Value(0.0))); });
}
// function 55627
Value w10832(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_69261 = c.fn->held_()[0]; const Value v_69262 = c.fn->held_()[1];  Value o_69269 = c[0]; 
return Value(((less(get(o_69269, NM(370), SITE(100001)), Value(0.0), 0) && !truthy(get(o_69269, NM(757), SITE(100002)))) && ({ double t161146 = std::fabs((num(get(o_69269, NM(103), SITE(100003))) - num(s2_69261))); (t161146 < ({ double t161145 = (num(({ Value t161144 = get(o_69269, NM(85), SITE(100004)); add(t161144, get(self, NM(85), SITE(100005))); })) / 2.0); (t161145 + (num(add(Value(Jmax(0.0, num(v_69262))), get(o_69269, NM(296), SITE(100006)))) * 0.6)); })); })));
}
// function 56977
Value w10895(const Call& c) { (void)c;   const double x_69662 = num(c.fn->held_()[0]);  Value t_69681 = c[0]; 
return Value((less(Value(x_69662), get(t_69681, NM(103), SITE(101756)), 1) && less(Value(x_69662), get(t_69681, NM(101), SITE(101757)), 0)));
}
// function 57027
Value w10905(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69699 = c.fn->held_()[0];  Value X_69725 = c[0]; 
return Value((({ Value t162659 = ({ const Value t162656[] = {({ const Value t162657 = w_69699; ({ const Value t162658[] = {X_69725}; invoke(t162657, NM(661), SITE(101817), t162658, uint32_t(1)); }); })}; call(G.base_295, undefined, t162656, uint32_t(1)); }); (num(t162659) - G.OURS_289); }) - 2.4));
}
// function 57404
Value w10984(const Call& c) { (void)c;     Value p_70166 = c[0]; Value q2_70167 = c[1]; 
return Value((num(p_70166) - num(q2_70167)));
}
// mix6 57422
Value w10987(const Call& c) { (void)c;     Value a2_70175 = c[0]; Value b_70176 = c[1]; Value u_70177 = c[2]; 
return add(a2_70175, Value(((num(b_70176) - num(a2_70175)) * num(u_70177))));
}
// ground 57512
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value t_70240 = c[0]; 
return made(SHAPE(1716), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t163557[] = {Value((num(t_70240) * 0.6))}; call(G.sin4_1932, undefined, t163557, uint32_t(1)); }))))});
}
// function 58579
Value w11120(const Call& c) { (void)c;   const Value s2_70355 = c.fn->held_()[0];  Value i_70357 = c[0]; 
return ({ const Value t163767[] = {({ Value t163768 = element(s2_70355, i_70357); add(t163768, element(s2_70355, i_70357)); }), Value(16.0)}; call(global(NM(414), SITE(102117)), undefined, t163767, uint32_t(2)); });
}
// function 58579
Value w11121(const Call& c) { (void)c;   const Value s2_70355 = c.fn->held_()[0];  Value i_70358 = c[0]; 
return ({ const Value t163769[] = {({ const Value t163770 = s2_70355; ({ const Value t163771[] = {i_70358, add(i_70358, Value(2.0))}; invoke(t163770, NM(74), SITE(102119), t163771, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102118)), undefined, t163769, uint32_t(2)); });
}
// out2 61606
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value v_70624 = c[0]; 
return Value((255.0 * num(({ const Value t164208[] = {Value((less(v_70624, Value(0.0031308), 2) ? (12.92 * num(v_70624)) : ((1.055 * Jpow(num(v_70624), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_264, undefined, t164208, uint32_t(1)); }))));
}
// drum 62500
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70904 = c[0]; Value i_70905 = c[1]; Value B14_70906 = c[2]; Value T6_70907 = c[3]; 
Value P15_70908 = get(T6_70907, NM(892), SITE(102971)); bool burma_70909 = equal(({ const Value t165161[] = {get(K2_70904, NM(515), SITE(102972)), get(i_70905, NM(103), SITE(102973)), TX(4113)}; call(G.wordAt_1196, undefined, t165161, uint32_t(3)); }), TX(11905)); Value wood5_70910 = (burma_70909 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_70911 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t165162 = B14_70906; ({ const Value t165163[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t165164[] = {wood5_70910}; call(P15_70908, undefined, t165164, uint32_t(1)); })}; invoke(t165162, NM(120), SITE(102974), t165163, uint32_t(5)); }); });
if (less(get(B14_70906, NM(302), SITE(102975)), Value(6.0), 1)) {
(void)({ const Value t165165 = B14_70906; ({ const Value t165166[] = {({ const Value t165167[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_2092, undefined, t165167, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t165165, NM(210), SITE(102976), t165166, uint32_t(3)); }); });
}
(void)({ const Value t165168 = B14_70906; ({ const Value t165169[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t165170[] = {leaf4_70911}; call(P15_70908, undefined, t165170, uint32_t(1)); })}; invoke(t165168, NM(509), SITE(102977), t165169, uint32_t(2)); }); });
if (less(get(B14_70906, NM(302), SITE(102978)), Value(5.0), 1)) {
(void)({ const Value t165171 = B14_70906; ({ const Value t165172[] = {({ Arr* t165173 = array(4); t165173->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t165173->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t165173->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t165173, ({ const Value t165174 = global(NM(122), SITE(102979)); ({ const Value t165175[] = {made(SHAPE(6), {Value(26.0)}), Value(function(w11246, "", 2, {}, 2))}; invoke(t165174, NM(123), SITE(102980), t165175, uint32_t(2)); }); })); Value{t165173}; }), Value(0.7), Value(0.32)}; invoke(t165171, NM(210), SITE(102981), t165172, uint32_t(3)); }); });
}
(void)({ const Value t165176 = B14_70906; ({ const Value t165177[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t165178[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_70908, undefined, t165178, uint32_t(1)); }), Value(false)}; invoke(t165176, NM(509), SITE(102982), t165177, uint32_t(3)); }); });
(void)({ const Value t165179 = B14_70906; ({ const Value t165180[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t165181[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_70908, undefined, t165181, uint32_t(1)); })}; invoke(t165179, NM(120), SITE(102983), t165180, uint32_t(5)); }); });
(void)({ const Value t165182 = T6_70907; ({ const Value t165183[] = {B14_70906}; invoke(t165182, NM(647), SITE(102984), t165183, uint32_t(1)); }); });
(void)({ const Value t165184 = B14_70906; ({ const Value t165185[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t165186[] = {({ const Value t165187 = wood5_70910; ({ const Value t165188[] = {Value(function(w11247, "", 1, {}, 2))}; invoke(t165187, NM(16), SITE(102985), t165188, uint32_t(1)); }); })}; call(P15_70908, undefined, t165186, uint32_t(1)); })}; invoke(t165184, NM(120), SITE(102986), t165185, uint32_t(5)); }); });
(void)({ const Value t165189 = B14_70906; ({ const Value t165190[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t165191[] = {({ const Value t165192 = wood5_70910; ({ const Value t165193[] = {Value(function(w11248, "", 1, {}, 2))}; invoke(t165192, NM(16), SITE(102987), t165193, uint32_t(1)); }); })}; call(P15_70908, undefined, t165191, uint32_t(1)); })}; invoke(t165189, NM(120), SITE(102988), t165190, uint32_t(5)); }); });
(void)({ const Value t165194 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t165195[] = {Value(function(w11249, "", 2, {B14_70906, P15_70908}, 2))}; invoke(t165194, NM(21), SITE(102989), t165195, uint32_t(1)); }); });
{ double e_70921 = 0.0;
for (; (e_70921 < 4.0); (e_70921 = (e_70921 + 1.0))) {
(void)({ const Value t165197 = B14_70906; ({ const Value t165198[] = {listed({listed({Value((5.1 + (e_70921 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_70921 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_70921 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_70921 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_70921 * 0.5))), Value(0.0)})}), ({ const Value t165199[] = {(truthy(double(i32(e_70921) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_70908, undefined, t165199, uint32_t(1)); })}; invoke(t165197, NM(509), SITE(102990), t165198, uint32_t(2)); }); });
} }
(void)({ const Value t165200 = B14_70906; ({ const Value t165201[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B14_70906, NM(302), SITE(102991)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t165200, NM(210), SITE(102992), t165201, uint32_t(4)); }); });
if (!truthy(get(T6_70907, NM(656), SITE(102993)))) {
{
double s2_70922 = (0.16 * std::sin((num(get(K2_70904, NM(507), SITE(102994))) * 0.9)));
(void)({ const Value t165202 = B14_70906; ({ const Value t165203[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B14_70906, NM(302), SITE(102995)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t165202, NM(210), SITE(102996), t165203, uint32_t(4)); }); });
(void)({ const Value t165204 = B14_70906; ({ const Value t165205[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_70922 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_70922 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t165206[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_70908, undefined, t165206, uint32_t(1)); })}; invoke(t165204, NM(509), SITE(102997), t165205, uint32_t(2)); }); });
(void)({ const Value t165207 = B14_70906; ({ const Value t165208[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t165209[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_70908, undefined, t165209, uint32_t(1)); })}; invoke(t165207, NM(509), SITE(102998), t165208, uint32_t(2)); }); });
(void)({ const Value t165210 = B14_70906; ({ const Value t165211[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t165212[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_70908, undefined, t165212, uint32_t(1)); })}; invoke(t165210, NM(349), SITE(102999), t165211, uint32_t(4)); }); });
for (Walk t165213(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t165213.next();) { const Value t165214 = listOf(t165213.now()); Value x_70923 = element(t165214, 0.0); Value h4_70924 = element(t165214, 1.0);
{
(void)({ const Value t165215 = B14_70906; ({ const Value t165216[] = {Value((num(x_70923) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_70924) * 0.5)), ({ const Value t165217[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_70908, undefined, t165217, uint32_t(1)); })}; invoke(t165215, NM(120), SITE(103000), t165216, uint32_t(5)); }); });
{ double e_70925 = 0.0;
for (; (e_70925 < 7.0); (e_70925 = (e_70925 + 1.0))) {
{
double a2_70926 = ({ double t165220 = ((-1.25) + (e_70925 * 0.42)); (t165220 + (0.03 * std::sin(num(({ Value t165219 = get(K2_70904, NM(507), SITE(103001)); add(t165219, Value(e_70925)); }))))); }); double l_70927 = (num(h4_70924) * 0.58);
(void)({ const Value t165221 = B14_70906; ({ const Value t165222[] = {listed({listed({x_70923, Value((num(h4_70924) * 0.48))}), listed({Value((num(add(x_70923, Value(((std::sin(a2_70926) * l_70927) * 0.5)))) - (0.26 * std::cos(a2_70926)))), Value(((num(h4_70924) * 0.48) + ((std::cos(a2_70926) * l_70927) * 0.5)))}), listed({add(x_70923, Value((std::sin(a2_70926) * l_70927))), Value(((num(h4_70924) * 0.48) + ((std::cos(a2_70926) * l_70927) * 0.74)))}), listed({add(add(x_70923, Value(((std::sin(a2_70926) * l_70927) * 0.5))), Value((0.26 * std::cos(a2_70926)))), Value(((num(h4_70924) * 0.48) + ((std::cos(a2_70926) * l_70927) * 0.5)))})}), ({ const Value t165223[] = {(truthy(double(i32(e_70925) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_70908, undefined, t165223, uint32_t(1)); })}; invoke(t165221, NM(509), SITE(103002), t165222, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 63428
Value w11324(const Call& c) { (void)c;   const Value t_71269 = c.fn->held_()[0];  Value e_71270 = c[0]; 
return Value(({ Value t166494 = get(e_71270, NM(488), SITE(104038)); f918(t166494, get(t_71269, NM(488), SITE(104039)), Value(0.05), Value(0.05)); }));
}
// breed 67733
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71518 = c[0]; 
return ({ const Value t167393 = S44_71518; ({ const Value t167394[] = {({ const Value t167396 = ({ Value t167395 = G.DOGS2_2176; element(t167395, get(get(S44_71518, NM(219), SITE(104733)), NM(104), SITE(104734))); }); truthy(t167396) ? t167396 : get(G.DOGS2_2176, NM(816), SITE(104735)); })}; invoke(t167393, NM(1137), SITE(104736), t167394, uint32_t(1)); }); });
}
// function 67739
static Sleeper g11409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_71525 = c.fn->held_()[0]; const Value a2_71523 = c.fn->held_()[1]; const Value b_71524 = c.fn->held_()[2];  
while (truthy(({ const Value t167408 = get(q2_71525, NM(220), SITE(104743)); !truthy(t167408) ? t167408 : Value(!truthy(get(a2_71523, NM(1144), SITE(104744)))); }))) {
{
(void)({ const bool t167410 = !!truthy(({ const Value t167409 = get(a2_71523, NM(1167), SITE(104745)); truthy(t167409) ? t167409 : get(a2_71523, NM(638), SITE(104746)); })); set(b_71524, NM(1167), Value(t167410), SITE(104747)); t167410; });
(void)({ const Value t167412 = ({ Value t167411 = get(a2_71523, NM(7), SITE(104748)); add(t167411, Value((num(get(a2_71523, NM(370), SITE(104749))) * 0.5))); }); set(b_71524, NM(7), t167412, SITE(104750)); t167412; });
(void)({ const double t167413 = (num(get(a2_71523, NM(522), SITE(104751))) - 0.05); set(b_71524, NM(522), Value(t167413), SITE(104752)); t167413; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_71523, NM(1144), SITE(104753)))) {
(void)({ const bool t167414 = true; set(b_71524, NM(1144), Value(t167414), SITE(104754)); t167414; });
}
co_return undefined;
}
Value w11409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68937
static Sleeper g11488(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71758 = c[0]; 
Value v_71759 = (co_await Each{({ const Value t169144 = S44_71758; ({ const Value t169145[] = {made(SHAPE(279), {TX(1391), (equal(get(get(S44_71758, NM(219), SITE(105978)), NM(104), SITE(105979)), TX(487)) ? TX(1738) : (equal(get(get(S44_71758, NM(219), SITE(105976)), NM(104), SITE(105977)), TX(527)) ? TX(2192) : TX(772))), Value((num(get(get(S44_71758, NM(1145), SITE(105980)), NM(1083), SITE(105981))) - 4.0))})}; invoke(t169144, NM(1146), SITE(105982), t169145, uint32_t(1)); }); })});
if (!truthy(v_71759)) {
co_return undefined;
}
Value a2_71760 = ({ const Value t169146 = v_71759; ({ const Value t169147[] = {TX(1130)}; invoke(t169146, NM(143), SITE(105983), t169147, uint32_t(1)); }); });
(void)({ const Value t169148 = S44_71758; ({ const Value t169149[] = {TX(1509), Value((-16.0)), a2_71760}; invoke(t169148, NM(1122), SITE(105984), t169149, uint32_t(3)); }); });
{ double i_71761 = 0.0;
for (; ({ double t169153 = i_71761; less(Value(t169153), ({ const Value t169151 = S44_71758; ({ const Value t169152[] = {Value(2.0), Value(3.0)}; invoke(t169151, NM(1137), SITE(105985), t169152, uint32_t(2)); }); }), 0); }); (i_71761 = (i_71761 + 1.0))) {
{
(void)(co_await Each{({ const Value t169154 = a2_71760; ({ const Value t169155[] = {Value((num(get(v_71759, NM(158), SITE(105986))) - 0.4)), get(v_71759, NM(271), SITE(105987))}; invoke(t169154, NM(1136), SITE(105988), t169155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169156 = a2_71760; ({ const Value t169157[] = {TX(117), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t169156, NM(1140), SITE(105989), t169157, uint32_t(3)); }); })});
(void)({ const Value t169160 = ({ const Value t169158 = S44_71758; ({ const Value t169159[] = {TX(178), TX(1388), TX(11937)}; invoke(t169158, NM(1137), SITE(105990), t169159, uint32_t(3)); }); }); set(a2_71760, NM(84), t169160, SITE(105991)); t169160; });
(void)({ const Value t169162 = ({ const Value t169161 = (equal(get(a2_71760, NM(84), SITE(105992)), TX(11937)) ? TX(2331) : TX(1389)); set(a2_71760, NM(361), t169161, SITE(105993)); t169161; }); set(a2_71760, NM(698), t169162, SITE(105994)); t169162; });
(void)(co_await Each{({ const Value t169163 = a2_71760; ({ const Value t169164[] = {get(get(S44_71758, NM(1145), SITE(105995)), NM(1083), SITE(105996)), get(G.Z_2175, NM(568), SITE(105997)), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t169163, NM(1136), SITE(105998), t169164, uint32_t(3)); }); })});
(void)({ const Value t169165 = ({ 0.0; undefined; }); set(a2_71760, NM(84), t169165, SITE(105999)); t169165; });
(void)({ const double t169166 = 0.0; set(a2_71760, NM(698), Value(t169166), SITE(106000)); t169166; });
(void)(co_await Each{({ const Value t169167 = a2_71760; ({ const Value t169168[] = {({ const Value t169169 = S44_71758; ({ const Value t169170[] = {Value(5.0), Value(9.0)}; invoke(t169169, NM(126), SITE(106001), t169170, uint32_t(2)); }); })}; invoke(t169167, NM(606), SITE(106002), t169168, uint32_t(1)); }); })});
if (truthy(({ const Value t169171 = S44_71758; ({ const Value t169172[] = {Value(0.3)}; invoke(t169171, NM(124), SITE(106003), t169172, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169173 = a2_71760; ({ const Value t169174[] = {TX(1133), Value(2.4)}; invoke(t169173, NM(1140), SITE(106004), t169174, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t169175 = a2_71760; ({ const Value t169176[] = {TX(1380), Value(3.0), made(SHAPE(182), {TX(1143)})}; invoke(t169175, NM(1140), SITE(106005), t169176, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169177 = v_71759; ({ const Value t169178[] = {a2_71760}; invoke(t169177, NM(1147), SITE(106006), t169178, uint32_t(1)); }); })});
(void)({ const Value t169179 = v_71759; invoke(t169179, NM(1148), SITE(106007), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t169180 = S44_71758; ({ const Value t169181[] = {Value(1.5)}; invoke(t169180, NM(859), SITE(106008), t169181, uint32_t(1)); }); })});
(void)({ const Value t169182 = v_71759; invoke(t169182, NM(1149), SITE(106009), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69016
Value w11495(const Call& c) { (void)c;   const Value S44_71773 = c.fn->held_()[0];  Value a2_71778 = c[0]; Value i_71779 = c[1]; 
return ({ const Value t169321 = a2_71778; ({ const Value t169322[] = {Value(({ double t169323 = (num(get(S44_71773, NM(7), SITE(106098))) - 1.6); (t169323 + (num(i_71779) * 0.75)); })), ({ Value t169324 = get(S44_71773, NM(522), SITE(106099)); add(t169324, Value((0.05 * double(i32(num(i_71779)) & i32(1.0))))); })}; invoke(t169321, NM(1136), SITE(106100), t169322, uint32_t(2)); }); });
}
// shop 69951
static Sleeper g11528(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169721 = c[0]; if (t169721.undef()) t169721 = Value(12.0); Value secs2_71904 = t169721; Value t169722 = c[1]; if (t169722.undef()) t169722 = Value(object()); Value o_71905 = t169722; 
Value P15_71906 = get(get(self, NM(1093), SITE(106435)), NM(1145), SITE(106436));
if (({ Value t169723 = get(P15_71906, NM(1083), SITE(106437)); equal(t169723, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t169724 = self; ({ const Value t169725[] = {get(P15_71906, NM(1083), SITE(106438)), get(G.Z2_2220, NM(568), SITE(106439)), o_71905}; invoke(t169724, NM(1136), SITE(106440), t169725, uint32_t(3)); }); })});
(void)({ const Value t169726 = get(self, NM(863), SITE(106441)); ({ const Value t169727[] = {TX(1593), Value((-20.0)), self}; invoke(t169726, NM(1122), SITE(106442), t169727, uint32_t(3)); }); });
Value R6_71907 = get(get(self, NM(1093), SITE(106443)), NM(647), SITE(106444));
if (truthy(R6_71907)) {
{
(void)(co_await Each{({ const Value t169728 = R6_71907; ({ const Value t169729[] = {self, secs2_71904, o_71905}; invoke(t169728, NM(2599), SITE(106445), t169729, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169730 = self; ({ const Value t169731[] = {get(P15_71906, NM(1083), SITE(106446)), get(G.Z2_2220, NM(568), SITE(106447)), o_71905}; invoke(t169730, NM(1136), SITE(106448), t169731, uint32_t(3)); }); })});
(void)({ const Value t169732 = get(self, NM(863), SITE(106449)); ({ const Value t169733[] = {TX(1593), Value((-22.0)), self}; invoke(t169732, NM(1122), SITE(106450), t169733, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t169734 = true; set(self, NM(1167), Value(t169734), SITE(106451)); t169734; });
(void)(co_await Each{({ const Value t169735 = get(self, NM(863), SITE(106452)); ({ const Value t169736[] = {secs2_71904}; invoke(t169735, NM(859), SITE(106453), t169736, uint32_t(1)); }); })});
(void)({ const bool t169737 = false; set(self, NM(1167), Value(t169737), SITE(106454)); t169737; });
(void)({ const Value t169738 = get(P15_71906, NM(1083), SITE(106455)); set(self, NM(7), t169738, SITE(106456)); t169738; });
(void)({ const Value t169739 = get(G.Z2_2220, NM(568), SITE(106457)); set(self, NM(522), t169739, SITE(106458)); t169739; });
co_return undefined;
}
Value w11528(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11528(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 70230
Value w11562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72017 = c[0]; 
Value L5_72018 = self; bool near14_72020 = (equal(get(g_72017, NM(753), SITE(106747)), TX(1565)) || equal(get(g_72017, NM(753), SITE(106748)), TX(1391)));
return ({ Obj* t170104 = object(12); t170104->put(NM(127), g_72017); accessor(t170104, NM(7), Value(function(w11564, "x", 0, {g_72017, L5_72018}, 0)), false); accessor(t170104, NM(522), Value(function(w11565, "z", 0, {g_72017}, 0)), false); accessor(t170104, NM(271), Value(function(w11566, "side", 0, {g_72017, Value(near14_72020)}, 0)), false); t170104->put(NM(85), get(g_72017, NM(85), SITE(106749))); accessor(t170104, NM(158), Value(function(w11567, "back", 0, {g_72017}, 0)), false); accessor(t170104, NM(149), Value(function(w11568, "front", 0, {g_72017}, 0)), false); t170104->put(NM(143), Value(function(w11569, "out", 1, {L5_72018, Value(near14_72020)}, 0))); t170104->put(NM(1147), Value(function(w11570, "into", 1, {L5_72018, g_72017}, 0))); t170104->put(NM(1148), Value(function(w11571, "start", 0, {L5_72018}, 0))); t170104->put(NM(1149), Value(function(w11572, "leave", 0, {g_72017, L5_72018}, 0))); t170104->put(NM(1170), Value(function(w11573, "dash", 0, {g_72017, L5_72018}, 0))); Value{t170104}; });
}
// before 70565
Value w11611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_72152 = ({ const Value t170640 = self; ({ const Value t170641[] = {Value(0.0), G.CALM2_2229}; invoke(t170640, NM(1137), SITE(107288), t170641, uint32_t(2)); }); });
if (!truthy(p_72152)) {
return undefined;
}
Value S44_72153 = ({ const Value t170642 = self; ({ const Value t170643[] = {p_72152, get(p_72152, NM(1059), SITE(107289))}; invoke(t170642, NM(1112), SITE(107290), t170643, uint32_t(2)); }); }); double T6_72154 = (6.0 + (40.0 * num(({ const Value t170644 = self; invoke(t170644, NM(1391), SITE(107291), nullptr, uint32_t(0)); }))));
{ try {
{ double t_72155 = 0.0;
for (; truthy(({ const bool t170649 = (t_72155 < T6_72154); !t170649 ? Value(t170649) : ({ const Value t170647 = get(self, NM(3166), SITE(107292)); ({ const Value t170648[] = {S44_72153}; invoke(t170647, NM(443), SITE(107293), t170648, uint32_t(1)); }); }); })); (void)(t_72155 = (t_72155 + 0.1))) {
{
(void)({ const Value t170650 = self; const Value t170652 = get(t170650, NM(174), SITE(107294)); const Value t170653 = add(t170652, Value(0.1)); set(t170650, NM(174), t170653, SITE(107295)); t170653; });
if (!truthy(({ const Value t170654 = S44_72153; ({ const Value t170655[] = {Value(0.1)}; invoke(t170654, NM(655), SITE(107296), t170655, uint32_t(1)); }); }))) {
(void)({ const Value t170656 = self; ({ const Value t170657[] = {S44_72153}; invoke(t170656, NM(101), SITE(107297), t170657, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t170645) { (void)t170645; Value e_72156 = t170645.v;
(void)({ const Value t170658 = self; ({ const Value t170659[] = {S44_72153}; invoke(t170658, NM(101), SITE(107298), t170659, uint32_t(1)); }); });
if (truthy(get(self, NM(3167), SITE(107299)))) {
throw Thrown{({ const Value t170660 = global(NM(50), SITE(107300)); ({ const Value t170661[] = {e_72156, made(SHAPE(1796), {get(p_72152, NM(80), SITE(107301))})}; invoke(t170660, NM(55), SITE(107302), t170661, uint32_t(2)); }); })};
}
} }
(void)({ const double t170662 = 0.0; set(get(self, NM(143), SITE(107303)), NM(82), Value(t170662), SITE(107304)); t170662; });
return undefined;
}
// function 70624
Value w11622(const Call& c) { (void)c;   const Value p_72191 = c.fn->held_()[0];  Value S44_72192 = c[0]; 
return ({ const bool t170794 = ({ Value t170791 = get(get(S44_72192, NM(1112), SITE(107422)), NM(80), SITE(107423)); equal(t170791, get(p_72191, NM(80), SITE(107424))); }); t170794 ? Value(t170794) : ({ const Value t170793 = get(p_72191, NM(1125), SITE(107425)); !truthy(t170793) ? t170793 : Value(({ Value t170792 = get(get(S44_72192, NM(1112), SITE(107426)), NM(1125), SITE(107427)); equal(t170792, get(p_72191, NM(1125), SITE(107428))); })); }); });
}
// at19 70817
Value w11669(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_72357 = c.fn->held_()[0]; const Value K2_72355 = c.fn->held_()[1]; const Value out10_72356 = c.fn->held_()[2];  Value a2_72359 = c[0]; 
if (truthy(({ const Value t171157 = ({ const Value t171155 = ({ const Value t171154 = get(a2_72359, NM(1167), SITE(107756)); truthy(t171154) ? t171154 : get(a2_72359, NM(1144), SITE(107757)); }); truthy(t171155) ? t171155 : get(a2_72359, NM(638), SITE(107758)); }); truthy(t171157) ? t171157 : ({ const Value t171156 = get(a2_72359, NM(1193), SITE(107759)); !truthy(t171156) ? t171156 : Value(less(get(a2_72359, NM(522), SITE(107760)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_72360 = ({ Value t171158 = get(P15_72357, NM(103), SITE(107761)); add(t171158, get(a2_72359, NM(7), SITE(107762))); }); double m3_72361 = ({ Value t171160 = get(K2_72355, NM(116), SITE(107763)); (num(t171160) / num(({ Value t171159 = get(a2_72359, NM(522), SITE(107764)); add(t171159, get(K2_72355, NM(517), SITE(107765))); }))); }); Value x_72362 = ({ const Value t171161 = K2_72355; ({ const Value t171162[] = {X_72360, get(a2_72359, NM(522), SITE(107766))}; invoke(t171161, NM(523), SITE(107767), t171162, uint32_t(2)); }); }); Value y_72363 = ({ const Value t171163 = K2_72355; ({ const Value t171164[] = {({ Value t171168 = ({ const Value t171165 = get(K2_72355, NM(515), SITE(107768)); ({ const Value t171166[] = {X_72360}; invoke(t171165, NM(42), SITE(107769), t171166, uint32_t(1)); }); }); add(t171168, ({ const Value t171167 = get(a2_72359, NM(145), SITE(107770)); truthy(t171167) ? t171167 : Value(0.0); })); }), get(a2_72359, NM(522), SITE(107771))}; invoke(t171163, NM(524), SITE(107772), t171164, uint32_t(2)); }); });
if ((less(x_72362, Value(({ double t171170 = (num(get(get(K2_72355, NM(488), SITE(107773)), NM(7), SITE(107774))) - 60.0); (t171170 - (num(({ const Value t171169 = get(a2_72359, NM(62), SITE(107775)); truthy(t171169) ? t171169 : Value(0.0); })) * m3_72361)); })), 0) || less(x_72362, ({ Value t171172 = add(get(K2_72355, NM(526), SITE(107776)), Value(60.0)); add(t171172, Value((num(({ const Value t171171 = get(a2_72359, NM(62), SITE(107777)); truthy(t171171) ? t171171 : Value(0.0); })) * m3_72361))); }), 1))) {
return undefined;
}
(void)({ const Value t171173 = out10_72356; ({ const Value t171174[] = {listed({Value(({ Value t171176 = get(a2_72359, NM(522), SITE(107778)); (num(t171176) - num(({ const Value t171175 = get(a2_72359, NM(1964), SITE(107779)); truthy(t171175) ? t171175 : Value(0.0); }))); })), Value(function(w11670, "", 0, {K2_72355, a2_72359, x_72362, y_72363, Value(m3_72361), self}, 2))})}; invoke(t171173, NM(2), SITE(107780), t171174, uint32_t(1)); }); });
return undefined;
}
// oval 70934
Value w11688(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72385 = c.fn->held_()[0]; const Value X_72387 = c.fn->held_()[1]; const Value Y_72388 = c.fn->held_()[2]; const Value m3_72383 = c.fn->held_()[3]; const Value x_72381 = c.fn->held_()[4]; const Value d_72386 = c.fn->held_()[5]; const Value y_72382 = c.fn->held_()[6];  Value u_72414 = c[0]; Value v_72415 = c[1]; Value w_72416 = c[2]; Value h4_72417 = c[3]; Value col_72418 = c[4]; 
(void)({ const Value t171261 = c2_72385; invoke(t171261, NM(119), SITE(107839), nullptr, uint32_t(0)); });
(void)({ const Value t171262 = c2_72385; ({ const Value t171263[] = {f11680(u_72414, x_72381, m3_72383, d_72386), Value(f11681(v_72415, y_72382, m3_72383)), Value((num(w_72416) * num(m3_72383))), Value((num(h4_72417) * num(m3_72383))), Value(0.0), Value(0.0), Value(G.TAU20_2217)}; invoke(t171262, NM(324), SITE(107840), t171263, uint32_t(7)); }); });
(void)({ const Value t171264 = col_72418; set(c2_72385, NM(27), t171264, SITE(107841)); t171264; });
(void)({ const Value t171265 = c2_72385; invoke(t171265, NM(204), SITE(107842), nullptr, uint32_t(0)); });
return undefined;
}
// function 72543
Value w11791(const Call& c) { (void)c;   const Value e_73120 = c.fn->held_()[0];  Value q2_73132 = c[0]; 
return ({ const bool t172726 = !truthy(element(q2_73132, 2.0)); t172726 ? Value(t172726) : ({ const Value t172723 = q2_73132; const Value t172724 = element(t172723, Value(2.0)); ({ const Value t172725[] = {e_73120}; call(t172724, t172723, t172725, uint32_t(1)); }); }); });
}
// outside 72906
Value w11814(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_2508;
}
// dog 72940
Value w11843(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_2479;
}
// function 73578
Value w11933(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73736 = c.fn->held_()[0]; const Value s1_73737 = c.fn->held_()[1]; const Value ph_73730 = c.fn->held_()[2]; const double ca_73733 = num(c.fn->held_()[3]); const double sa_73734 = num(c.fn->held_()[4]); const Value k_73735 = c.fn->held_()[5];  Value U2_73738 = c[0]; Value Z7_73739 = c[1]; Value lod_73740 = c[2]; 
Value m3_73741 = ({ const Value t173645[] = {add(Value((num(U2_73738) * 0.14)), s0_73736), ({ Value t173646 = add(Value((num(Z7_73739) * 0.14)), s1_73737); add(t173646, Value((num(ph_73730) * 0.004))); })}; call(G.fb_2288, undefined, t173645, uint32_t(2)); }); Value n3_73742 = ({ const Value t173647[] = {add(Value((num(U2_73738) * 0.8)), s1_73737), Value((num(Z7_73739) * 0.8))}; call(G.fb_2288, undefined, t173647, uint32_t(2)); }); double x_73743 = ({ double t173650 = ({ double t173649 = ({ double t173648 = (num(U2_73738) * ca_73733); (t173648 + (num(Z7_73739) * sa_73734)); }); (t173649 + (0.11 * num(m3_73741))); }); (t173650 + (0.02 * num(n3_73742))); }); double y_73744 = ({ double t173652 = ({ double t173651 = ((-num(U2_73738)) * sa_73734); (t173651 + (num(Z7_73739) * ca_73733)); }); (t173652 + (0.11 * num(m3_73741))); }); Value g_73745 = ({ const Value t173653[] = {add(Value(((x_73743 * num(k_73735)) * 0.15)), s0_73736), add(Value(((y_73744 * num(k_73735)) * 0.105)), s1_73737)}; call(G.wo_2289, undefined, t173653, uint32_t(2)); }); Value big4_73746 = ({ const Value t173654[] = {({ Value t173656 = ({ const Value t173655[] = {add(add(Value((num(U2_73738) * 0.15)), s1_73737), Value(0.3)), add(Value((num(Z7_73739) * 0.15)), s0_73736)}; call(G.fb_2288, undefined, t173655, uint32_t(2)); }); add(t173656, Value((0.22 * num(n3_73742)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_267, undefined, t173654, uint32_t(3)); }); double q2_73747 = ({ double t173658 = ({ double t173657 = (num(g_73745) - 0.55); (t173657 + (0.2 * num(n3_73742))); }); (t173658 + (0.16 * (num(big4_73746) - 0.6))); });
(void)(G.A_2290 = Value((num(({ const Value t173659[] = {Value(0.5), ({ const Value t173660[] = {Value(q2_73747), Value(0.0), Value(0.24)}; call(G.ease_267, undefined, t173660, uint32_t(3)); }), lod_73740}; call(G.mix3_265, undefined, t173659, uint32_t(3)); })) * num(big4_73746))));
(void)(G.H3_2291 = Value((0.06 * q2_73747)));
(void)(G.O_2292 = Value((0.04 + ((0.62 * num(({ const Value t173661[] = {Value(q2_73747), Value(0.06), Value(0.46)}; call(G.ease_267, undefined, t173661, uint32_t(3)); }))) * num(lod_73740)))));
return undefined;
}
// onto 74480
Value w11981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74032 = c[0]; 
return (less(get(q2_74032, NM(584), SITE(109495)), Value(0.0), 1) ? Value((G.FORMS3_2355 + 1.0)) : (({ Value t174215 = get(q2_74032, NM(628), SITE(109494)); less(t174215, Value(G.FORMS3_2355), 0); }) ? Value(({ double t174214 = G.FORMS3_2355; Jmin(t174214, ({ Value t174213 = add(get(q2_74032, NM(628), SITE(109491)), Value(1.0)); Jmax(num(t174213), std::ceil(num(get(q2_74032, NM(428), SITE(109492))))); })); })) : get(q2_74032, NM(628), SITE(109493))));
}
// barrel 76169
Value w12079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74521 = c[0]; Value col_74522 = c[1]; Value y_74523 = c[2]; Value t175973 = c[3]; if (t175973.undef()) t175973 = Value(0.0); Value lid6_74524 = t175973; 
(void)({ const Value t175974 = col_74522; set(c2_74521, NM(27), t175974, SITE(111137)); t175974; });
(void)({ const Value t175975 = c2_74521; invoke(t175975, NM(119), SITE(111138), nullptr, uint32_t(0)); });
(void)({ const Value t175976 = c2_74521; ({ const Value t175977[] = {Value((-0.24)), add(y_74523, Value(0.06))}; invoke(t175976, NM(326), SITE(111139), t175977, uint32_t(2)); }); });
(void)({ const Value t175978 = c2_74521; ({ const Value t175979[] = {Value((-0.31)), add(y_74523, Value(1.0))}; invoke(t175978, NM(276), SITE(111140), t175979, uint32_t(2)); }); });
(void)({ const Value t175980 = c2_74521; ({ const Value t175981[] = {Value(0.31), add(y_74523, Value(1.0))}; invoke(t175980, NM(276), SITE(111141), t175981, uint32_t(2)); }); });
(void)({ const Value t175982 = c2_74521; ({ const Value t175983[] = {Value(0.24), add(y_74523, Value(0.06))}; invoke(t175982, NM(276), SITE(111142), t175983, uint32_t(2)); }); });
(void)({ const Value t175984 = c2_74521; invoke(t175984, NM(277), SITE(111143), nullptr, uint32_t(0)); });
(void)({ const Value t175985 = c2_74521; invoke(t175985, NM(204), SITE(111144), nullptr, uint32_t(0)); });
(void)({ const Value t175986 = c2_74521; invoke(t175986, NM(291), SITE(111145), nullptr, uint32_t(0)); });
(void)({ const Value t175987 = c2_74521; invoke(t175987, NM(35), SITE(111146), nullptr, uint32_t(0)); });
(void)({ const Value t175988 = c2_74521; ({ const Value t175989[] = {Value((-0.33)), add(y_74523, Value(1.0))}; invoke(t175988, NM(187), SITE(111147), t175989, uint32_t(2)); }); });
(void)({ const Value t175990 = c2_74521; ({ const Value t175991[] = {Value((num(lid6_74524) * 1.9))}; invoke(t175990, NM(279), SITE(111148), t175991, uint32_t(1)); }); });
(void)({ const Value t175992 = c2_74521; ({ const Value t175993[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t175992, NM(46), SITE(111149), t175993, uint32_t(4)); }); });
(void)({ const Value t175994 = c2_74521; invoke(t175994, NM(40), SITE(111150), nullptr, uint32_t(0)); });
(void)({ const Value t175995 = c2_74521; invoke(t175995, NM(119), SITE(111151), nullptr, uint32_t(0)); });
(void)({ const Value t175996 = c2_74521; ({ const Value t175997[] = {Value((-0.2)), add(y_74523, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_2404)}; invoke(t175996, NM(275), SITE(111152), t175997, uint32_t(5)); }); });
(void)({ const Value t175998 = c2_74521; invoke(t175998, NM(204), SITE(111153), nullptr, uint32_t(0)); });
(void)({ const Value t175999 = c2_74521; invoke(t175999, NM(291), SITE(111154), nullptr, uint32_t(0)); });
return undefined;
}
// bend 77017
Value w12145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74886 = c[0]; Value i_74887 = c[1]; Value name_74888 = c[2]; 
Value W9_74889 = get(self, NM(1013), SITE(112087));
if ((!truthy(get(W9_74889, NM(3215), SITE(112088))) || !truthy(get(self, NM(2056), SITE(112089))))) {
return Value(0.0);
}
double d_74890 = (truthy(get(self, NM(1502), SITE(112094))) ? ({ Value t177197 = ({ double t177196 = ({ double t177195 = (num(x_74886) - num(get(self, NM(58), SITE(112090)))); (t177195 / num(get(self, NM(1502), SITE(112091)))); }); add(Value(t177196), get(self, NM(103), SITE(112092))); }); (num(t177197) - num(get(W9_74889, NM(103), SITE(112093)))); }) : 0.0); Value own9_74891 = ({ const Value t177198[] = {Value((num(i_74887) * 0.618034))}; call(G.frac2_2411, undefined, t177198, uint32_t(1)); }); double u_74892 = ({ Value t177202 = get(W9_74889, NM(1394), SITE(112095)); (num(t177202) * (1.0 + ({ Value t177201 = get(W9_74889, NM(1920), SITE(112096)); (num(t177201) * num(({ const Value t177199 = W9_74889; ({ const Value t177200[] = {Value((d_74890 * num(get(self, NM(1009), SITE(112097)))))}; invoke(t177199, NM(3215), SITE(112098), t177200, uint32_t(1)); }); }))); }))); }); double q2_74893 = ((0.0006 * u_74892) * u_74892); double l_74894 = (q2_74893 / (1.0 + (3.6 * q2_74893))); Value soft_2_74895 = ({ const Value t177203 = element(G.STIFF_2416, name_74888); !t177203.none() ? t177203 : Value(0.8); }); double t_74896 = ({ double t177205 = ({ Value t177204 = get(self, NM(507), SITE(112099)); (num(t177204) * (less(soft_2_74895, Value(0.52), 0) ? 2.8 : 1.7)); }); (t177205 * (0.85 + (0.3 * num(own9_74891)))); });
if (((q2_74893 * num(soft_2_74895)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t177208 = ({ double t177206 = (l_74894 * num(soft_2_74895)); (t177206 * num(get(self, NM(2954), SITE(112100)))); }); (t177208 * ({ double t177207 = (1.0 + ((0.42 - (0.6 * l_74894)) * std::sin((t_74896 + (num(i_74887) * 2.4))))); (t177207 + (0.06 * std::sin(((t_74896 * 2.3) + (num(i_74887) * 5.1))))); })); }));
}
// puff 77100
Value w12154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74959 = c[0]; Value x_74960 = c[1]; Value y_74961 = c[2]; Value m3_74962 = c[3]; Value d_74963 = c[4]; Value X_74964 = c[5]; Value B14_74965 = c[6]; 
Value p_74966 = ({ const Value t177317 = get(B14_74965, NM(124), SITE(112220)); truthy(t177317) ? t177317 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t177318 = get(self, NM(110), SITE(112221)); ({ const Value t177319[] = {K2_74959, add(x_74960, Value(((num(d_74963) * num(({ Value t177320 = element(p_74966, 0.0); add(t177320, Value((less(get(B14_74965, NM(227), SITE(112222)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_74962)))), Value((num(y_74961) - (num(add(element(p_74966, 1.0), Value(0.12))) * num(m3_74962)))), m3_74962, d_74963, Value((num(X_74964) * 3.1)), Value((less(get(B14_74965, NM(227), SITE(112223)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t177318, NM(3235), SITE(112224), t177319, uint32_t(7)); }); });
return undefined;
}
// drops 77605
Value w12195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75450 = c[0]; Value A3_75451 = c[1]; 
const Value t178196 = K2_75450; needObject(t178196); Value c2_75452 = get(t178196, NM(186), SITE(113020)); Value box11_75453 = get(t178196, NM(488), SITE(113021)); Value t178197 = get(t178196, NM(4), SITE(113022)); if (t178197.undef()) t178197 = get(box11_75453, NM(4), SITE(113023)); Value w_75454 = t178197; Value css12_75455 = get(t178196, NM(479), SITE(113024)); Value mixc18_75456 = get(t178196, NM(480), SITE(113025)); Value L5_75457 = get(t178196, NM(207), SITE(113026)); Value here3_75458 = get(t178196, NM(504), SITE(113027)); Value f3_75459 = get(t178196, NM(116), SITE(113028)); Value dz_75460 = get(t178196, NM(517), SITE(113029)); Value vel_75461 = get(t178196, NM(1527), SITE(113030)); Value WHITE36_75462 = get(t178196, NM(1234), SITE(113031)); Value LAMP11_75463 = get(t178196, NM(1451), SITE(113032)); Value PX_75464 = get(t178196, NM(523), SITE(113033)); Value PY_75465 = get(t178196, NM(524), SITE(113034)); Value world_75466 = get(t178196, NM(515), SITE(113035)); Value time_75467 = get(t178196, NM(507), SITE(113036)); Value v_75468 = get(t178196, NM(296), SITE(113037)); Value r4_75469 = get(here3_75458, NM(542), SITE(113038)); Value q2_75470 = get(here3_75458, NM(1111), SITE(113039)); Value W_2_75471 = get(box11_75453, NM(4), SITE(113040)); Value H7_75472 = get(box11_75453, NM(140), SITE(113041)); double big4_75473 = ({ double t178198 = std::sqrt(((num(W_2_75471) * num(H7_75472)) / 100000.0)); (t178198 * num(get(self, NM(819), SITE(113042)))); });
(void)({ w_75454; undefined; });
(void)({ v_75468; undefined; });
Value own9_75474 = ({ const Value t178199 = get(get(K2_75450, NM(268), SITE(113043)), NM(296), SITE(113044)); truthy(t178199) ? t178199 : Value(0.0); }); Value speed_75475 = ({ Value t178202 = ({ const Value t178200 = self; ({ const Value t178201[] = {own9_75474}; invoke(t178200, NM(446), SITE(113045), t178201, uint32_t(1)); }); }); add(t178202, get(here3_75458, NM(505), SITE(113046))); }); double climb_75476 = (num(own9_75474) * num(({ const Value t178203 = get(here3_75458, NM(648), SITE(113047)); truthy(t178203) ? t178203 : Value(0.0); }))); Value sky3_75477 = ({ const Value t178204 = self; ({ const Value t178205[] = {K2_75450}; invoke(t178204, NM(3252), SITE(113048), t178205, uint32_t(1)); }); });
(void)({ vel_75461; undefined; });
(void)({ W_2_75471; undefined; });
if (less(q2_75470, Value(0.97), 0)) {
{
double a2_75481 = (num(r4_75469) * (1.0 - num(q2_75470))); double fall3_75482 = 8.5; Value expo_75483 = ({ const Value t178208 = ({ const Value t178206[] = {Value((1.15 * num(({ const Value t178207 = get(self, NM(1173), SITE(113049)); truthy(t178207) ? t178207 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_264, undefined, t178206, uint32_t(3)); }); set(self, NM(3253), t178208, SITE(113050)); t178208; });
for (Walk t178209(listed({listed({Value(((40.0 + (200.0 * a2_75481)) * big4_75473)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_75481)) * big4_75473) * num(({ const Value t178211[] = {Value(a2_75481), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t178211, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_75481))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_75481)) * big4_75473) * num(({ const Value t178212[] = {Value(a2_75481), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t178212, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_75481))), Value(1.3)})})); t178209.next();) { const Value t178210 = listOf(t178209.now()); Value n4_75486 = element(t178210, 0.0); Value z0_75487 = element(t178210, 1.0); Value z1_75488 = element(t178210, 2.0); Value al_75489 = element(t178210, 3.0); Value lw_75490 = element(t178210, 4.0);
{
(void)({ const Value t178213 = c2_75452; invoke(t178213, NM(119), SITE(113051), nullptr, uint32_t(0)); });
double N8_75491 = Jround((num(n4_75486) * num(({ const Value t178214 = sky3_75477; ({ const Value t178215[] = {Value((num(add(z0_75487, z1_75488)) / 2.0))}; invoke(t178214, NM(147), SITE(113052), t178215, uint32_t(1)); }); }))));
{ double i_75492 = 0.0;
for (; (i_75492 < N8_75491); (i_75492 = (i_75492 + 1.0))) {
{
double k_75493 = (0.78 + (0.44 * num(({ const Value t178217[] = {Value(14.0), Value(i_75492), z0_75487}; call(G.hash_268, undefined, t178217, uint32_t(3)); })))); Value p_75494 = ({ const Value t178218 = sky3_75477; ({ const Value t178219[] = {add(z0_75487, Value(({ double t178221 = (num(z1_75488) - num(z0_75487)); (t178221 * num(({ const Value t178220[] = {Value(12.0), Value(i_75492), z0_75487}; call(G.hash_268, undefined, t178220, uint32_t(3)); }))); }))), ({ const Value t178222[] = {Value(13.0), Value(i_75492), z0_75487}; call(G.hash_268, undefined, t178222, uint32_t(3)); }), add(Value((i_75492 * 200.0)), z0_75487), Value(k_75493), Value(0.0), Value(0.0)}; invoke(t178218, NM(81), SITE(113053), t178219, uint32_t(6)); }); });
if (!truthy(p_75494)) {
continue;
}
double dx_75495 = ({ double t178223 = (num(speed_75475) * num(expo_75483)); (t178223 * num(get(p_75494, NM(302), SITE(113054)))); }); double dy_75496 = ({ double t178224 = (((fall3_75482 * k_75493) + climb_75476) * num(expo_75483)); (t178224 * num(get(p_75494, NM(302), SITE(113055)))); }); Value q3_75497 = ({ const Value t178225[] = {Value(dx_75495), Value(dy_75496), Value(84.0)}; call(G.cut2_2412, undefined, t178225, uint32_t(3)); });
(void)({ const Value t178226 = c2_75452; ({ const Value t178227[] = {get(p_75494, NM(7), SITE(113056)), get(p_75494, NM(8), SITE(113057))}; invoke(t178226, NM(326), SITE(113058), t178227, uint32_t(2)); }); });
(void)({ const Value t178228 = c2_75452; ({ const Value t178229[] = {({ Value t178230 = get(p_75494, NM(7), SITE(113059)); add(t178230, Value((dx_75495 * num(q3_75497)))); }), Value(({ Value t178231 = get(p_75494, NM(8), SITE(113060)); (num(t178231) - (dy_75496 * num(q3_75497))); }))}; invoke(t178228, NM(276), SITE(113061), t178229, uint32_t(2)); }); });
}
} }
(void)({ const Value t178234 = ({ const Value t178232[] = {({ const Value t178233[] = {get(L5_75457, NM(49), SITE(113062)), WHITE36_75462, Value(0.4)}; call(mixc18_75456, undefined, t178233, uint32_t(3)); }), Value((num(al_75489) * (0.65 + (0.5 * a2_75481))))}; call(css12_75455, undefined, t178232, uint32_t(2)); }); set(c2_75452, NM(289), t178234, SITE(113063)); t178234; });
(void)({ const Value t178235 = lw_75490; set(c2_75452, NM(290), t178235, SITE(113064)); t178235; });
(void)({ const Value t178236 = c2_75452; invoke(t178236, NM(291), SITE(113065), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_75451, NM(197), SITE(113066)), Value(0.02), 1) && less(get(L5_75457, NM(65), SITE(113067)), Value(0.02), 1))) {
{
double n4_75498 = Jround((230.0 * a2_75481)); Value X_75499 = ({ Value t178237 = get(K2_75450, NM(1077), SITE(113068)); add(t178237, Value((num(get(A3_75451, NM(85), SITE(113069))) * 0.5))); }); double G23_75500 = 22.0; double U2_75501 = 3.2;
(void)({ const Value t178238 = c2_75452; invoke(t178238, NM(119), SITE(113070), nullptr, uint32_t(0)); });
{ double i_75502 = 0.0;
for (; (i_75502 < n4_75498); (i_75502 = (i_75502 + 1.0))) {
{
const Value t178242 = listOf(({ const Value t178240[] = {({ const Value t178241[] = {Value(15.0), Value(i_75502)}; call(G.hash_268, undefined, t178241, uint32_t(2)); }), Value(G23_75500), add(get(self, NM(1308), SITE(113071)), X_75499)}; call(G.pass_2410, undefined, t178240, uint32_t(3)); })); Value d_75503 = element(t178242, 0.0); Value j_75504 = element(t178242, 1.0); double k_75505 = (0.78 + (0.44 * num(({ const Value t178243[] = {Value(16.0), Value(i_75502)}; call(G.hash_268, undefined, t178243, uint32_t(2)); })))); const Value t178246 = listOf(({ const Value t178244[] = {({ const Value t178245[] = {Value(17.0), Value(i_75502), j_75504}; call(G.hash_268, undefined, t178245, uint32_t(3)); }), Value(U2_75501), Value((num(get(self, NM(1800), SITE(113072))) * k_75505))}; call(G.pass_2410, undefined, t178244, uint32_t(3)); })); Value u_75506 = element(t178246, 0.0);
if (((less(d_75503, Value(0.3), 0) || ({ Value t178249 = ({ const Value t178247[] = {Value(19.0), Value(i_75502)}; call(G.hash_268, undefined, t178247, uint32_t(2)); }); less(t178249, ({ const Value t178248[] = {d_75503, Value(5.0), Value(G23_75500)}; call(G.ease_267, undefined, t178248, uint32_t(3)); }), 0); })) || less(u_75506, Value((0.7 + (0.1 * num(d_75503)))), 1))) {
continue;
}
Value z_75507 = ({ Value t178251 = get(A3_75451, NM(1526), SITE(113073)); add(t178251, Value((3.0 * (num(({ const Value t178250[] = {Value(18.0), Value(i_75502)}; call(G.hash_268, undefined, t178250, uint32_t(2)); })) - 0.5)))); }); double m3_75508 = (num(f3_75459) / num(add(z_75507, dz_75460))); Value x_75509 = ({ const Value t178252[] = {add(X_75499, d_75503), z_75507}; call(PX_75464, undefined, t178252, uint32_t(2)); }); Value y_75510 = ({ const Value t178253[] = {add(({ const Value t178254 = world_75466; ({ const Value t178255[] = {add(X_75499, d_75503)}; invoke(t178254, NM(42), SITE(113074), t178255, uint32_t(1)); }); }), u_75506), z_75507}; call(PY_75465, undefined, t178253, uint32_t(2)); }); double dx_75511 = ((num(speed_75475) * 0.014) * m3_75508); double dy_75512 = (((fall3_75482 * k_75505) * 0.014) * m3_75508); Value q3_75513 = ({ const Value t178256[] = {Value(dx_75511), Value(dy_75512), Value(15.0)}; call(G.cut2_2412, undefined, t178256, uint32_t(3)); });
(void)({ const Value t178257 = c2_75452; ({ const Value t178258[] = {x_75509, y_75510}; invoke(t178257, NM(326), SITE(113075), t178258, uint32_t(2)); }); });
(void)({ const Value t178259 = c2_75452; ({ const Value t178260[] = {add(x_75509, Value((dx_75511 * num(q3_75513)))), Value((num(y_75510) - (dy_75512 * num(q3_75513))))}; invoke(t178259, NM(276), SITE(113076), t178260, uint32_t(2)); }); });
}
} }
(void)({ const Value t178263 = ({ const Value t178261[] = {LAMP11_75463, Value(({ double t178262 = (0.5 * num(get(L5_75457, NM(65), SITE(113077)))); (t178262 * Jmin(1.0, num(get(A3_75451, NM(197), SITE(113078))))); }))}; call(css12_75455, undefined, t178261, uint32_t(2)); }); set(c2_75452, NM(289), t178263, SITE(113079)); t178263; });
(void)({ const double t178264 = 1.0; set(c2_75452, NM(290), Value(t178264), SITE(113080)); t178264; });
(void)({ const Value t178265 = c2_75452; invoke(t178265, NM(291), SITE(113081), nullptr, uint32_t(0)); });
}
}
double P15_75484 = (((num(w_75454) * 62.0) / num(f3_75459)) + 6.0); double n3_75485 = Jround((((74.0 * a2_75481) * big4_75473) * Jmax(1.0, (P15_75484 / ({ Value t178266 = get(K2_75450, NM(614), SITE(113082)); (num(t178266) - num(get(K2_75450, NM(613), SITE(113083)))); })))));
if ((n3_75485 > 2.0)) {
{
(void)({ const Value t178267 = c2_75452; invoke(t178267, NM(119), SITE(113084), nullptr, uint32_t(0)); });
{ double i_75514 = 0.0;
for (; (i_75514 < n3_75485); (i_75514 = (i_75514 + 1.0))) {
{
Value u_75515 = ({ double t178270 = (num(time_75467) * 7.0); add(Value(t178270), ({ const Value t178269[] = {Value(18.0), Value(i_75514)}; call(G.hash_268, undefined, t178269, uint32_t(2)); })); }); double j_75516 = std::floor(num(u_75515)); double e_75517 = (num(u_75515) - j_75516); double z_75518 = (27.0 + (8.4 * num(({ const Value t178271[] = {Value(19.0), Value(i_75514), Value(j_75516)}; call(G.hash_268, undefined, t178271, uint32_t(3)); })))); Value X_75519 = ({ Value t178274 = get(K2_75450, NM(613), SITE(113085)); add(t178274, Value(Jmod((Jmod(({ double t178273 = (num(({ const Value t178272[] = {Value(20.0), Value(i_75514), Value(j_75516)}; call(G.hash_268, undefined, t178272, uint32_t(3)); })) * P15_75484); (t178273 - num(get(K2_75450, NM(613), SITE(113086)))); }), P15_75484) + P15_75484), P15_75484))); }); Value x_75520 = ({ const Value t178275[] = {X_75519, Value(z_75518)}; call(PX_75464, undefined, t178275, uint32_t(2)); }); Value y_75521 = (truthy(get(K2_75450, NM(175), SITE(113090))) ? ({ const Value t178276[] = {element(get(K2_75450, NM(175), SITE(113087)), 1.0), element(get(K2_75450, NM(175), SITE(113088)), 0.0), Value(((z_75518 - 27.0) / 8.4))}; call(G.mix3_265, undefined, t178276, uint32_t(3)); }) : ({ const Value t178277[] = {({ const Value t178278 = world_75466; ({ const Value t178279[] = {X_75519}; invoke(t178278, NM(42), SITE(113089), t178279, uint32_t(1)); }); }), Value(z_75518)}; call(PY_75465, undefined, t178277, uint32_t(2)); }));
(void)({ const Value t178280 = c2_75452; ({ const Value t178281[] = {Value((num(x_75520) - (1.6 * e_75517))), Value((num(y_75521) - (1.8 * e_75517)))}; invoke(t178280, NM(326), SITE(113091), t178281, uint32_t(2)); }); });
(void)({ const Value t178282 = c2_75452; ({ const Value t178283[] = {Value((num(x_75520) - 0.4)), y_75521}; invoke(t178282, NM(276), SITE(113092), t178283, uint32_t(2)); }); });
(void)({ const Value t178284 = c2_75452; ({ const Value t178285[] = {add(x_75520, Value((1.6 * e_75517))), Value((num(y_75521) - (1.8 * e_75517)))}; invoke(t178284, NM(276), SITE(113093), t178285, uint32_t(2)); }); });
}
} }
(void)({ const Value t178288 = ({ const Value t178286[] = {({ const Value t178287[] = {get(L5_75457, NM(49), SITE(113094)), WHITE36_75462, Value(0.5)}; call(mixc18_75456, undefined, t178287, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_75481))))}; call(css12_75455, undefined, t178286, uint32_t(2)); }); set(c2_75452, NM(289), t178288, SITE(113095)); t178288; });
(void)({ const double t178289 = 0.7; set(c2_75452, NM(290), Value(t178289), SITE(113096)); t178289; });
(void)({ const Value t178290 = c2_75452; invoke(t178290, NM(291), SITE(113097), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_75470, Value(0.03), 1)) {
{
double a2_75522 = (num(r4_75469) * num(q2_75470)); Value st6_75523 = get(here3_75458, NM(1286), SITE(113098)); Value expo_75524 = ({ const Value t178293 = ({ const Value t178291[] = {Value((1.05 * num(({ const Value t178292 = get(self, NM(1173), SITE(113099)); truthy(t178292) ? t178292 : Value(0.0); })))), Value((0.015 + (0.003 * num(st6_75523)))), Value(0.036)}; call(G.clamp4_264, undefined, t178291, uint32_t(3)); }); set(self, NM(3253), t178293, SITE(113100)); t178293; }); double fall3_75525 = (less(q2_75470, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_75470)) * num(st6_75523))) : 8.5);
Value snow2_75526 = ({ const Value t178294[] = {({ const Value t178295[] = {get(L5_75457, NM(506), SITE(113101)), WHITE36_75462, Value(0.5)}; call(mixc18_75456, undefined, t178295, uint32_t(3)); }), WHITE36_75462, Value((0.3 + (0.5 * num(get(L5_75457, NM(502), SITE(113102))))))}; call(mixc18_75456, undefined, t178294, uint32_t(3)); }); double lit8_75527 = (0.55 + (0.45 * Jmax(num(get(L5_75457, NM(502), SITE(113103))), 0.4)));
(void)({ const Value t178296 = TX(225); set(c2_75452, NM(325), t178296, SITE(113104)); t178296; });
for (Walk t178297(listed({listed({Value(((60.0 + (270.0 * a2_75522)) * big4_75473)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_75522)) * big4_75473)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_75522)) * big4_75473)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t178297.next();) { const Value t178298 = listOf(t178297.now()); Value n3_75528 = element(t178298, 0.0); Value z0_75529 = element(t178298, 1.0); Value z1_75530 = element(t178298, 2.0); Value size2_75531 = element(t178298, 3.0); Value al_75532 = element(t178298, 4.0);
{
double N8_75533 = Jround((num(n3_75528) * num(({ const Value t178299 = sky3_75477; ({ const Value t178300[] = {Value((num(add(z0_75529, z1_75530)) / 2.0))}; invoke(t178299, NM(147), SITE(113105), t178300, uint32_t(1)); }); })))); double len3_75534 = ({ double t178301 = ((Jhypot(num(speed_75475), (fall3_75525 + climb_75476)) * num(expo_75524)) * num(f3_75459)); (t178301 / num(add(Value((num(add(z0_75529, z1_75530)) / 2.0)), dz_75460))); });
{ double e_75535 = 0.0;
for (; (e_75535 < 3.0); (e_75535 = (e_75535 + 1.0))) {
{
double w2_75536 = (num(size2_75531) * num(({ Value t178303 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t178303, e_75535); })));
(void)({ const Value t178304 = c2_75452; invoke(t178304, NM(119), SITE(113106), nullptr, uint32_t(0)); });
{ double i_75537 = e_75535;
for (; (i_75537 < N8_75533); (void)(i_75537 = (i_75537 + 3.0))) {
{
Value k_75538 = ({ Value t178308 = ({ Value t178306 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t178306, e_75535); }); add(t178308, Value((0.2 * (num(({ const Value t178307[] = {Value(35.0), Value(i_75537)}; call(G.hash_268, undefined, t178307, uint32_t(2)); })) - 0.5)))); }); Value p_75539 = ({ const Value t178309 = sky3_75477; ({ const Value t178310[] = {add(z0_75529, Value(({ double t178312 = (num(z1_75530) - num(z0_75529)); (t178312 * num(({ const Value t178311[] = {Value(32.0), Value(i_75537), z0_75529}; call(G.hash_268, undefined, t178311, uint32_t(3)); }))); }))), ({ const Value t178313[] = {Value(33.0), Value(i_75537), z0_75529}; call(G.hash_268, undefined, t178313, uint32_t(3)); }), add(add(Value((i_75537 * 200.0)), z0_75529), Value(7.0)), k_75538, Value((std::sin(({ double t178315 = (num(time_75467) * (0.8 + (0.6 * num(({ const Value t178314[] = {Value(36.0), Value(i_75537)}; call(G.hash_268, undefined, t178314, uint32_t(2)); }))))); (t178315 + i_75537); })) * 0.5)), Value((std::sin(({ double t178317 = (num(time_75467) * (0.7 + (0.5 * num(({ const Value t178316[] = {Value(37.0), Value(i_75537)}; call(G.hash_268, undefined, t178316, uint32_t(2)); }))))); (t178317 + (i_75537 * 1.7)); })) * 0.3))}; invoke(t178309, NM(81), SITE(113107), t178310, uint32_t(6)); }); });
if (!truthy(p_75539)) {
continue;
}
double dx_75540 = ({ double t178318 = (num(speed_75475) * num(expo_75524)); (t178318 * num(get(p_75539, NM(302), SITE(113108)))); }); double dy_75541 = ({ double t178319 = (((fall3_75525 * num(k_75538)) + climb_75476) * num(expo_75524)); (t178319 * num(get(p_75539, NM(302), SITE(113109)))); }); Value l_75542 = ({ const Value t178320[] = {Value(dx_75540), Value(dy_75541), Value(42.0)}; call(G.cut2_2412, undefined, t178320, uint32_t(3)); });
(void)({ const Value t178321 = c2_75452; ({ const Value t178322[] = {Value((num(get(p_75539, NM(7), SITE(113110))) - 0.01)), get(p_75539, NM(8), SITE(113111))}; invoke(t178321, NM(326), SITE(113112), t178322, uint32_t(2)); }); });
(void)({ const Value t178323 = c2_75452; ({ const Value t178324[] = {({ Value t178325 = get(p_75539, NM(7), SITE(113113)); add(t178325, Value((dx_75540 * num(l_75542)))); }), Value(({ Value t178326 = get(p_75539, NM(8), SITE(113114)); (num(t178326) - (dy_75541 * num(l_75542))); }))}; invoke(t178323, NM(276), SITE(113115), t178324, uint32_t(2)); }); });
}
} }
(void)({ const Value t178329 = ({ const Value t178327[] = {snow2_75526, Value(({ double t178328 = (num(al_75532) * lit8_75527); (t178328 * f12196(w2_75536, len3_75534)); }))}; call(css12_75455, undefined, t178327, uint32_t(2)); }); set(c2_75452, NM(289), t178329, SITE(113116)); t178329; });
(void)({ const double t178330 = w2_75536; set(c2_75452, NM(290), Value(t178330), SITE(113117)); t178330; });
(void)({ const Value t178331 = c2_75452; invoke(t178331, NM(291), SITE(113118), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t178332 = TX(241); set(c2_75452, NM(325), t178332, SITE(113119)); t178332; });
if ((less(get(A3_75451, NM(197), SITE(113120)), Value(0.02), 1) && less(get(L5_75457, NM(65), SITE(113121)), Value(0.02), 1))) {
{
double n3_75543 = Jround((260.0 * a2_75522)); Value X0_75544 = ({ Value t178333 = get(K2_75450, NM(1077), SITE(113122)); add(t178333, Value((num(get(A3_75451, NM(85), SITE(113123))) * 0.5))); }); double G23_75545 = 26.0; double U2_75546 = 3.4; double trail2_75547 = ({ double t178334 = (num(speed_75475) * num(expo_75524)); (t178334 * num(get(A3_75451, NM(1077), SITE(113124)))); });
(void)({ const Value t178335 = TX(225); set(c2_75452, NM(325), t178335, SITE(113125)); t178335; });
for (Walk t178336(listed({Value(0.0), Value(1.0)})); t178336.next();) { Value far8_75548 = t178336.now();
{
(void)({ const Value t178337 = c2_75452; invoke(t178337, NM(119), SITE(113126), nullptr, uint32_t(0)); });
{ double i_75550 = 0.0;
for (; (i_75550 < n3_75543); (i_75550 = (i_75550 + 1.0))) {
{
const Value t178343 = listOf(({ const Value t178339[] = {({ const Value t178340[] = {Value(15.0), Value(i_75550)}; call(G.hash_268, undefined, t178340, uint32_t(2)); }), Value(G23_75545), add(Value(({ Value t178342 = get(self, NM(1308), SITE(113127)); (num(t178342) - (std::sin(({ double t178341 = (num(time_75467) * 1.1); (t178341 + i_75550); })) * 0.3)); })), X0_75544)}; call(G.pass_2410, undefined, t178339, uint32_t(3)); })); Value d_75551 = element(t178343, 0.0); Value j_75552 = element(t178343, 1.0);
if ((({ bool t178344 = less(d_75551, Value(11.0), 1); !(t178344 == !!truthy(far8_75548)); }) || less(d_75551, Value(0.3), 0))) {
continue;
}
if (({ Value t178347 = ({ const Value t178345[] = {Value(19.0), Value(i_75550)}; call(G.hash_268, undefined, t178345, uint32_t(2)); }); less(t178347, Value((0.5 * num(({ const Value t178346[] = {d_75551, Value(3.0), Value(24.0)}; call(G.ease_267, undefined, t178346, uint32_t(3)); })))), 0); })) {
continue;
}
double k_75553 = (0.8 + (0.4 * num(({ const Value t178348[] = {Value(18.0), Value(i_75550)}; call(G.hash_268, undefined, t178348, uint32_t(2)); })))); const Value t178351 = listOf(({ const Value t178349[] = {({ const Value t178350[] = {Value(17.0), Value(i_75550), j_75552}; call(G.hash_268, undefined, t178350, uint32_t(3)); }), Value(U2_75546), Value((num(get(self, NM(1800), SITE(113128))) * k_75553))}; call(G.pass_2410, undefined, t178349, uint32_t(3)); })); Value u_75554 = element(t178351, 0.0);
if (less(u_75554, Value((0.75 + (0.1 * num(d_75551)))), 1)) {
continue;
}
Value z_75555 = ({ Value t178353 = get(A3_75451, NM(1526), SITE(113129)); add(t178353, Value((3.0 * (num(({ const Value t178352[] = {Value(16.0), Value(i_75550)}; call(G.hash_268, undefined, t178352, uint32_t(2)); })) - 0.5)))); }); double m3_75556 = (num(f3_75459) / num(add(z_75555, dz_75460))); Value x_75557 = ({ const Value t178354[] = {add(X0_75544, d_75551), z_75555}; call(PX_75464, undefined, t178354, uint32_t(2)); }); Value y_75558 = ({ const Value t178355[] = {add(({ const Value t178356 = world_75466; ({ const Value t178357[] = {add(X0_75544, d_75551)}; invoke(t178356, NM(42), SITE(113130), t178357, uint32_t(1)); }); }), u_75554), z_75555}; call(PY_75465, undefined, t178355, uint32_t(2)); });
double dx_75559 = ((num(speed_75475) * num(expo_75524)) * m3_75556); double dy_75560 = (((fall3_75525 * k_75553) * num(expo_75524)) * m3_75556); Value l_75561 = ({ const Value t178358[] = {Value(dx_75559), Value(dy_75560), Value(26.0)}; call(G.cut2_2412, undefined, t178358, uint32_t(3)); });
(void)({ const Value t178359 = c2_75452; ({ const Value t178360[] = {Value((num(x_75557) - 0.01)), y_75558}; invoke(t178359, NM(326), SITE(113131), t178360, uint32_t(2)); }); });
(void)({ const Value t178361 = c2_75452; ({ const Value t178362[] = {add(x_75557, Value((dx_75559 * num(l_75561)))), Value((num(y_75558) - (dy_75560 * num(l_75561))))}; invoke(t178361, NM(276), SITE(113132), t178362, uint32_t(2)); }); });
}
} }
double w2_75549 = (truthy(far8_75548) ? 0.8 : 1.15);
(void)({ const Value t178368 = ({ const Value t178363[] = {({ const Value t178364[] = {LAMP11_75463, WHITE36_75462, Value(0.35)}; call(mixc18_75456, undefined, t178364, uint32_t(3)); }), Value(({ double t178367 = ({ double t178366 = ({ double t178365 = (truthy(far8_75548) ? 0.55 : 0.95); (t178365 * num(get(L5_75457, NM(65), SITE(113133)))); }); (t178366 * Jmin(1.0, num(get(A3_75451, NM(197), SITE(113134))))); }); (t178367 * f12196(w2_75549, trail2_75547)); }))}; call(css12_75455, undefined, t178363, uint32_t(2)); }); set(c2_75452, NM(289), t178368, SITE(113135)); t178368; });
(void)({ const double t178369 = w2_75549; set(c2_75452, NM(290), Value(t178369), SITE(113136)); t178369; });
(void)({ const Value t178370 = c2_75452; invoke(t178370, NM(291), SITE(113137), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178371 = TX(241); set(c2_75452, NM(325), t178371, SITE(113138)); t178371; });
}
}
if (less(st6_75523, Value(0.25), 1)) {
{
Value col_75562 = ({ const Value t178372[] = {get(L5_75457, NM(506), SITE(113139)), WHITE36_75462, Value((0.35 * num(get(L5_75457, NM(502), SITE(113140)))))}; call(mixc18_75456, undefined, t178372, uint32_t(3)); }); double a22_75563 = (a2_75522 * num(({ const Value t178373[] = {st6_75523, Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t178373, uint32_t(3)); })));
{ double i_75564 = 0.0;
for (; (i_75564 < 6.0); (i_75564 = (i_75564 + 1.0))) {
{
double G23_75565 = (70.0 + (40.0 * num(({ const Value t178375[] = {Value(43.0), Value(i_75564)}; call(G.hash_268, undefined, t178375, uint32_t(2)); })))); const Value t178379 = listOf(({ const Value t178376[] = {({ const Value t178377[] = {Value(42.0), Value(i_75564)}; call(G.hash_268, undefined, t178377, uint32_t(2)); }), Value(G23_75565), ({ Value t178378 = get(self, NM(103), SITE(113141)); add(t178378, get(self, NM(1308), SITE(113142))); })}; call(G.pass_2410, undefined, t178376, uint32_t(3)); })); Value d_75566 = element(t178379, 0.0); Value j_75567 = element(t178379, 1.0); double X_75568 = (num(d_75566) - (G23_75565 * 0.4)); double z_75569 = (24.0 + (18.0 * num(({ const Value t178380[] = {Value(41.0), Value(i_75564), j_75567}; call(G.hash_268, undefined, t178380, uint32_t(3)); })))); double m3_75570 = (num(f3_75459) / num(add(Value(z_75569), dz_75460))); Value q3_75571 = ({ const Value t178381[] = {Value(44.0), Value(i_75564), j_75567}; call(G.hash_268, undefined, t178381, uint32_t(3)); });
(void)({ Value t178385 = add(get(A3_75451, NM(1292), SITE(113143)), Value((X_75568 * m3_75570))); Value t178386 = ({ const Value t178382[] = {({ Value t178383 = add(get(here3_75458, NM(42), SITE(113144)), Value(0.3)); add(t178383, Value((0.5 * num(q3_75571)))); }), Value(z_75569)}; call(PY_75465, undefined, t178382, uint32_t(2)); }); double t178387 = ((7.0 + (11.0 * num(q3_75571))) * m3_75570); f2046(c2_75452, t178385, t178386, Value(t178387), Value(((0.6 + (0.8 * num(({ const Value t178384[] = {Value(45.0), Value(i_75564), j_75567}; call(G.hash_268, undefined, t178384, uint32_t(3)); })))) * m3_75570)), col_75562, Value((0.5 * a22_75563))); });
}
} }
}
}
}
}
return undefined;
}
// function 77955
Value w12216(const Call& c) { (void)c;   const Value x_75783 = c.fn->held_()[0];  Value p_75784 = c[0]; Value i_75785 = c[1]; 
return (truthy(i_75785) ? ({ const Value t178709 = x_75783; ({ const Value t178710[] = {element(p_75784, 0.0), element(p_75784, 1.0)}; invoke(t178709, NM(276), SITE(113387), t178710, uint32_t(2)); }); }) : ({ const Value t178711 = x_75783; ({ const Value t178712[] = {element(p_75784, 0.0), element(p_75784, 1.0)}; invoke(t178711, NM(326), SITE(113388), t178712, uint32_t(2)); }); }));
}
// bench 78371
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value p_75958 = c[0]; Value t179143 = c[1]; if (t179143.undef()) t179143 = Value(object()); Value s2_75959 = t179143; 
(void)({ const Value t179144 = p_75958; ({ const Value t179145[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t179144, NM(239), SITE(113634), t179145, uint32_t(3)); }); });
for (Walk t179146(listed({Value(0.06), Value(1.46)})); t179146.next();) { Value a2_75960 = t179146.now();
(void)({ const Value t179147 = p_75958; ({ const Value t179148[] = {a2_75960, Value(0.0), Value(0.08), Value(0.8), G.OLD_2433}; invoke(t179147, NM(61), SITE(113635), t179148, uint32_t(5)); }); });
}
(void)({ const Value t179149 = p_75958; ({ const Value t179150[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(12118)}; invoke(t179149, NM(61), SITE(113636), t179150, uint32_t(5)); }); });
(void)({ const Value t179151 = p_75958; ({ const Value t179152[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t179153 = p_75958; ({ const Value t179154[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(12119)}), listed({Value(1.0), TX(4544)})}; invoke(t179153, NM(127), SITE(113637), t179154, uint32_t(6)); }); })}; invoke(t179151, NM(61), SITE(113638), t179152, uint32_t(5)); }); });
for (Walk t179155(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t179155.next();) { const Value t179156 = listOf(t179155.now()); Value a2_75961 = element(t179156, 0.0); Value b_75962 = element(t179156, 1.0);
(void)({ const Value t179157 = p_75958; ({ const Value t179158[] = {listed({listed({a2_75961, Value(0.868)}), listed({b_75962, Value(0.866)})}), TX(12120), Value(0.012)}; invoke(t179157, NM(117), SITE(113639), t179158, uint32_t(3)); }); });
}
(void)({ const Value t179159 = p_75958; ({ const Value t179160[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(4145)}; invoke(t179159, NM(61), SITE(113640), t179160, uint32_t(5)); }); });
(void)({ const Value t179161 = p_75958; ({ const Value t179162[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK6_2435}; invoke(t179161, NM(171), SITE(113641), t179162, uint32_t(4)); }); });
return undefined;
}
// function 79039
Value w12357(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76260 = c[0]; 
(void)({ const Value t179968 = p3_76260; ({ const Value t179969[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1843), Value(0.04)}; invoke(t179968, NM(117), SITE(114100), t179969, uint32_t(3)); }); });
(void)({ const Value t179970 = p3_76260; ({ const Value t179971[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4474), G.INK5_2494, Value(0.01)}; invoke(t179970, NM(61), SITE(114101), t179971, uint32_t(7)); }); });
(void)({ const Value t179972 = p3_76260; ({ const Value t179973[] = {TX(12322), Value(0.0), Value(0.9), Value(0.17), TX(1835)}; invoke(t179972, NM(174), SITE(114102), t179973, uint32_t(5)); }); });
(void)({ const Value t179974 = p3_76260; ({ const Value t179975[] = {TX(12323), Value(0.0), Value(0.7), Value(0.12), TX(1843)}; invoke(t179974, NM(174), SITE(114103), t179975, uint32_t(5)); }); });
return undefined;
}
// function 79246
Value w12386(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76355 = c.fn->held_()[0];  Value x_76356 = c[0]; Value i_76357 = c[1]; 
return ({ const Value t180113[] = {add(Value((num(s2_76355) * 7.0)), i_76357), add(x_76356, Value((0.03 * (num(({ const Value t180114[] = {s2_76355, i_76357}; call(G.hash_268, undefined, t180114, uint32_t(2)); })) - 0.5)))), Value(0.8)}; call(G.climber_2536, undefined, t180113, uint32_t(3)); });
}
// pieces 79956
Value w12425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76625 = c[0]; 
if (!truthy(lengthOf(get(self, NM(117), SITE(114546)), SITE(114547)))) {
return Value(array());
}
const Value t180681 = K2_76625; needObject(t180681); Value box11_76626 = get(t180681, NM(488), SITE(114548)); Value right3_76627 = get(t180681, NM(526), SITE(114549)); Value PX_76628 = get(t180681, NM(523), SITE(114550)); Value PY_76629 = get(t180681, NM(524), SITE(114551)); Value world_76630 = get(t180681, NM(515), SITE(114552)); Value f3_76631 = get(t180681, NM(116), SITE(114553)); Value dz_76632 = get(t180681, NM(517), SITE(114554)); Value css12_76633 = get(t180681, NM(479), SITE(114555)); Value mixc18_76634 = get(t180681, NM(480), SITE(114556)); Value L5_76635 = get(t180681, NM(207), SITE(114557)); Value c2_76636 = get(t180681, NM(186), SITE(114558)); Value WHITE36_76637 = get(t180681, NM(1234), SITE(114559)); Value BLACK23_76638 = get(t180681, NM(1235), SITE(114560)); Value H7_76639 = get(world_76630, NM(42), SITE(114561)); Value rows6_76640 = construct(global(NM(653), SITE(114562)), nullptr, uint32_t(0));
for (Walk t180682(get(self, NM(117), SITE(114563))); t180682.next();) { Value p_76641 = t180682.now();
{
double k_76642 = Jround((num(get(p_76641, NM(522), SITE(114564))) / 1.2));
(void)({ const Value t180690 = ({ const Value t180689 = ({ const Value t180683 = rows6_76640; ({ const Value t180684[] = {Value(k_76642)}; invoke(t180683, NM(75), SITE(114565), t180684, uint32_t(1)); }); }); truthy(t180689) ? t180689 : ({ const Value t180687 = ({ const Value t180685 = rows6_76640; ({ const Value t180686[] = {Value(k_76642), Value(array())}; invoke(t180685, NM(76), SITE(114566), t180686, uint32_t(2)); }); }); ({ const Value t180688[] = {Value(k_76642)}; invoke(t180687, NM(75), SITE(114567), t180688, uint32_t(1)); }); }); }); ({ const Value t180691[] = {p_76641}; invoke(t180690, NM(2), SITE(114568), t180691, uint32_t(1)); }); });
}
}
return ({ const Value t180693 = ({ Arr* t180692 = array(1); spread(t180692, rows6_76640); Value{t180692}; }); ({ const Value t180694[] = {Value(function(w12426, "", 1, {f3_76631, dz_76632, PX_76628, PY_76629, H7_76639, box11_76626, right3_76627, c2_76636, css12_76633, mixc18_76634, K2_76625, L5_76635, WHITE36_76637, BLACK23_76638}, 2))}; invoke(t180693, NM(16), SITE(114569), t180694, uint32_t(1)); }); });
}
// swing 81247
Value w12476(const Call& c) { Globals& G = *now_; (void)c;     Value sky3_76871 = c[0]; Value view10_76872 = c[1]; 
return ({ Obj* t181086 = object(4); copyInto(t181086, sky3_76871); t181086->put(NM(501), ({ Obj* t181087 = object(3); copyInto(t181087, get(sky3_76871, NM(501), SITE(114747))); t181087->put(NM(1754), get(get(sky3_76871, NM(501), SITE(114748)), NM(550), SITE(114749))); t181087->put(NM(550), add(view10_76872, ({ const Value t181088[] = {Value((num(get(get(sky3_76871, NM(501), SITE(114750)), NM(550), SITE(114751))) - num(view10_76872)))}; call(G.squeeze_2628, undefined, t181088, uint32_t(1)); }))); Value{t181087}; })); t181086->put(NM(548), ({ Obj* t181089 = object(2); copyInto(t181089, get(sky3_76871, NM(548), SITE(114752))); t181089->put(NM(550), add(view10_76872, ({ const Value t181090[] = {Value((num(get(get(sky3_76871, NM(548), SITE(114753)), NM(550), SITE(114754))) - num(view10_76872)))}; call(G.squeeze_2628, undefined, t181090, uint32_t(1)); }))); Value{t181089}; })); t181086->put(NM(747), ({ Value t181092; t181092 = ({ const Value t181093 = get(sky3_76871, NM(747), SITE(114755)); if (t181093.none()) goto L181091; ({ const Value t181094[] = {Value(function(w12477, "", 1, {view10_76872}, 2))}; invoke(t181093, NM(16), SITE(114756), t181094, uint32_t(1)); }); }); L181091: t181092; })); Value{t181086}; });
}
// alive 81252
Value w12480(const Call& c) { (void)c;     Value K2_76876 = c[0]; Value P15_76877 = c[1]; Value f3_76878 = c[2]; 
if (truthy(get(K2_76876, NM(737), SITE(114765)))) {
(void)({ const Value t181100 = get(K2_76876, NM(737), SITE(114766)); ({ const Value t181101[] = {f3_76878}; invoke(t181100, NM(2), SITE(114767), t181101, uint32_t(1)); }); });
} else {
(void)({ const Value t181102[] = {K2_76876, P15_76877}; call(f3_76878, undefined, t181102, uint32_t(2)); });
}
return undefined;
}
// clear 81285
Value w12485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t181136(get(self, NM(302), SITE(114803))); t181136.next();) { const Value t181137 = listOf(t181136.now()); Value k_76894 = element(t181137, 0.0); Value e_76895 = element(t181137, 1.0);
(void)({ const Value t181138 = self; ({ const Value t181139[] = {k_76894, e_76895}; invoke(t181138, NM(1131), SITE(114804), t181139, uint32_t(2)); }); });
}
return undefined;
}
// deepAt 81902
Value w12520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77165 = c[0]; Value z_77166 = c[1]; Value side8_77167 = c[2]; Value f3_77168 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(115253)), NM(104), SITE(115254)), NM(64), SITE(115255)))) {
return call(f3_77168, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t181774 = true; set(self, NM(458), Value(t181774), SITE(115256)); t181774; });
Value h4_77169 = call(f3_77168, undefined, nullptr, uint32_t(0));
(void)({ const bool t181775 = false; set(self, NM(458), Value(t181775), SITE(115257)); t181775; });
return Value((num(h4_77169) - num(({ const Value t181776 = self; ({ const Value t181777[] = {X_77165, z_77166, side8_77167}; invoke(t181776, NM(531), SITE(115258), t181777, uint32_t(3)); }); }))));
}
// poplar 82019
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77257 = c[0]; 
Value l_77258 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_77259 = 0.0;
for (; (i_77259 <= 6.0); (i_77259 = (i_77259 + 1.0))) {
(void)({ const Value t181919 = l_77258; ({ const Value t181920[] = {listed({Value(({ double t181922 = (-(0.085 + (0.03 * num(({ const Value t181921[] = {s2_77257, Value(i_77259)}; call(G.hash_268, undefined, t181921, uint32_t(2)); }))))); (t181922 * std::sin((M_PI * (0.12 + ((0.88 * i_77259) / 6.0))))); })), Value((0.1 + ((0.9 * i_77259) / 6.0)))})}; invoke(t181919, NM(2), SITE(115340), t181920, uint32_t(1)); }); });
} }
{ double i_77260 = 5.0;
for (; (i_77260 >= 0.0); (i_77260 = (i_77260 - 1.0))) {
(void)({ const Value t181924 = l_77258; ({ const Value t181925[] = {listed({Value(({ double t181927 = (0.085 + (0.03 * num(({ const Value t181926[] = {s2_77257, Value(i_77260), Value(1.0)}; call(G.hash_268, undefined, t181926, uint32_t(3)); })))); (t181927 * std::sin((M_PI * (0.12 + ((0.88 * i_77260) / 6.0))))); })), Value((0.1 + ((0.9 * i_77260) / 6.0)))})}; invoke(t181924, NM(2), SITE(115341), t181925, uint32_t(1)); }); });
} }
(void)({ const Value t181928 = l_77258; ({ const Value t181929[] = {listed({Value(0.015), Value(0.0)})}; invoke(t181928, NM(2), SITE(115342), t181929, uint32_t(1)); }); });
(void)({ const Value t181930 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_77258, NM(52), t181930, SITE(115343)); t181930; });
return l_77258;
}
// icefall 87612
Value w12606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77733 = c[0]; Value i_77734 = c[1]; Value T6_77735 = c[2]; 
Value g_77736 = ({ const Value t183041 = K2_77733; ({ const Value t183042[] = {Value(0.34), get(T6_77735, NM(302), SITE(115958))}; invoke(t183041, NM(34), SITE(115959), t183042, uint32_t(2)); }); }); Value P15_77737 = f419(K2_77733, T6_77735, made(SHAPE(1560), {g_77736, Value((less(({ const Value t183043 = T6_77735; ({ const Value t183044[] = {Value(1.0)}; invoke(t183043, NM(61), SITE(115960), t183044, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t183045 = K2_77733; needObject(t183045); Value c2_77738 = get(t183045, NM(186), SITE(115961)); Value css12_77739 = get(t183045, NM(479), SITE(115962)); Value mixc18_77740 = get(t183045, NM(480), SITE(115963)); Value L5_77741 = get(t183045, NM(207), SITE(115964)); double w_77742 = 330.0; double h4_77743 = 190.0; Value ice_77744 = ({ const Value t183046 = L5_77741; ({ const Value t183047[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t183046, NM(193), SITE(115965), t183047, uint32_t(1)); }); }); Value snow2_77745 = ({ const Value t183048[] = {({ const Value t183049 = K2_77733; ({ const Value t183050[] = {get(i_77734, NM(522), SITE(115966)), ({ const Value t183051 = K2_77733; ({ const Value t183052[] = {({ const Value t183053 = L5_77741; ({ const Value t183054[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t183053, NM(193), SITE(115967), t183054, uint32_t(1)); }); }), Value(1.0)}; invoke(t183051, NM(512), SITE(115968), t183052, uint32_t(2)); }); })}; invoke(t183049, NM(372), SITE(115969), t183050, uint32_t(2)); }); })}; call(css12_77739, undefined, t183048, uint32_t(1)); }); Value firn_77746 = listed({listed({Value((-250.0)), Value((h4_77743 - 60.0))}), listed({Value((-196.0)), Value((h4_77743 + 40.0))}), listed({Value((-150.0)), Value((h4_77743 + 66.0))}), listed({Value((-104.0)), Value((h4_77743 + 118.0))}), listed({Value((-64.0)), Value((h4_77743 + 128.0))}), listed({Value((-22.0)), Value((h4_77743 + 172.0))}), listed({Value(16.0), Value((h4_77743 + 146.0))}), listed({Value(58.0), Value((h4_77743 + 134.0))}), listed({Value(104.0), Value((h4_77743 + 92.0))}), listed({Value(160.0), Value((h4_77743 + 70.0))}), listed({Value(214.0), Value((h4_77743 + 22.0))}), listed({Value(250.0), Value((h4_77743 - 60.0))})});
(void)({ const Value t183055 = P15_77737; ({ const Value t183056[] = {firn_77746, snow2_77745}; invoke(t183055, NM(487), SITE(115970), t183056, uint32_t(2)); }); });
(void)({ const Value t183057 = P15_77737; ({ const Value t183058[] = {listed({listed({Value((-22.0)), Value((h4_77743 + 172.0))}), listed({Value(16.0), Value((h4_77743 + 146.0))}), listed({Value(58.0), Value((h4_77743 + 134.0))}), listed({Value(104.0), Value((h4_77743 + 92.0))}), listed({Value(160.0), Value((h4_77743 + 70.0))}), listed({Value(214.0), Value((h4_77743 + 22.0))}), listed({Value(250.0), Value((h4_77743 - 60.0))}), listed({Value(60.0), Value((h4_77743 - 40.0))}), listed({Value(34.0), Value((h4_77743 + 60.0))}), listed({Value((-4.0)), Value((h4_77743 + 108.0))})}), Value(0.1)}; invoke(t183057, NM(215), SITE(115971), t183058, uint32_t(2)); }); });
for (Walk t183059(listed({Value((-1.0)), Value(1.0)})); t183059.next();) { Value d_77749 = t183059.now();
{
Value at19_77750 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_77743 + 4.0))}), listed({Value(150.0), Value(((h4_77743 + 46.0) + (30.0 * num(({ const Value t183060 = T6_77735; ({ const Value t183061[] = {Value(3.0), d_77749}; invoke(t183060, NM(61), SITE(115972), t183061, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_77743 + 14.0))}), listed({Value(236.0), Value((h4_77743 + (34.0 * num(({ const Value t183062 = T6_77735; ({ const Value t183063[] = {Value(4.0), d_77749}; invoke(t183062, NM(61), SITE(115973), t183063, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_77743 * 0.74))}), listed({Value(360.0), Value((h4_77743 * 0.56))}), listed({Value(430.0), Value((h4_77743 * 0.3))}), listed({Value(520.0), Value((h4_77743 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_77751 = Value(array());
(void)({ const Value t183064 = at19_77750; ({ const Value t183065[] = {Value(function(w12607, "", 2, {at19_77750, l_77751, d_77749, i_77734}, 2))}; invoke(t183064, NM(21), SITE(115974), t183065, uint32_t(1)); }); });
(void)({ const Value t183066 = P15_77737; ({ const Value t183067[] = {l_77751, ({ const Value t183068 = K2_77733; ({ const Value t183069[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t183068, NM(512), SITE(115975), t183069, uint32_t(2)); }); })}; invoke(t183066, NM(487), SITE(115976), t183067, uint32_t(2)); }); });
Value top3_77752 = ({ const Value t183070 = l_77751; ({ const Value t183071[] = {Value(14.0), Value(34.0)}; invoke(t183070, NM(74), SITE(115977), t183071, uint32_t(2)); }); });
(void)({ const Value t183072 = P15_77737; ({ const Value t183073[] = {({ Arr* t183074 = array(4); spread(t183074, ({ const Value t183075 = top3_77752; ({ const Value t183076[] = {Value(function(w12608, "", 1, {}, 2))}; invoke(t183075, NM(16), SITE(115978), t183076, uint32_t(1)); }); })); t183074->push(listed({Value((num(d_77749) * 470.0)), Value((-30.0))})); t183074->push(listed({Value((num(d_77749) * (less(d_77749, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t183074->push(listed({Value((num(d_77749) * 176.0)), Value(100.0)})); Value{t183074}; }), Value(0.13)}; invoke(t183072, NM(215), SITE(115979), t183073, uint32_t(2)); }); });
Value cap5_77753 = ({ const Value t183077 = l_77751; ({ const Value t183078[] = {Value(16.0), Value(48.0)}; invoke(t183077, NM(74), SITE(115980), t183078, uint32_t(2)); }); }); double deep4_77754 = (12.0 + (52.0 * num(get(K2_77733, NM(559), SITE(115981)))));
(void)({ const Value t183079 = P15_77737; ({ const Value t183080[] = {({ Arr* t183081 = array(2); spread(t183081, cap5_77753); spread(t183081, ({ const Value t183084 = ({ const Value t183083 = ({ const Value t183082 = cap5_77753; invoke(t183082, NM(74), SITE(115982), nullptr, uint32_t(0)); }); invoke(t183083, NM(59), SITE(115983), nullptr, uint32_t(0)); }); ({ const Value t183085[] = {Value(function(w12609, "", 2, {d_77749, i_77734, Value(deep4_77754), Value(h4_77743)}, 2))}; invoke(t183084, NM(16), SITE(115984), t183085, uint32_t(1)); }); })); Value{t183081}; }), snow2_77745, Value(false)}; invoke(t183079, NM(487), SITE(115985), t183080, uint32_t(3)); }); });
Value v_77755 = Value(array()); Value s__77756 = Value(array());
{ double e_77769 = 0.0;
for (; (e_77769 < 16.0); (e_77769 = (e_77769 + 1.0))) {
{
double x_77770 = (130.0 + (330.0 * num(({ const Value t183087[] = {get(i_77734, NM(516), SITE(115986)), Value(e_77769), add(d_77749, Value(3.0))}; call(G.hash_268, undefined, t183087, uint32_t(3)); })))); double y_77771 = ({ Value t183090 = ({ const Value t183088[] = {Value((h4_77743 * 0.95)), Value(26.0), Value(((x_77770 - 130.0) / 370.0))}; call(G.mix3_265, undefined, t183088, uint32_t(3)); }); (num(t183090) * (0.4 + (0.55 * num(({ const Value t183089[] = {get(i_77734, NM(516), SITE(115987)), Value(e_77769), add(d_77749, Value(4.0))}; call(G.hash_268, undefined, t183089, uint32_t(3)); }))))); });
(void)({ const Value t183091 = v_77755; ({ const Value t183092[] = {listed({listed({Value((num(d_77749) * x_77770)), Value(y_77771)}), listed({Value((num(d_77749) * (x_77770 + 7.0))), Value((y_77771 - 22.0))})})}; invoke(t183091, NM(2), SITE(115988), t183092, uint32_t(1)); }); });
if ((e_77769 < 11.0)) {
(void)({ const Value t183093 = s__77756; ({ const Value t183094[] = {listed({Value((num(d_77749) * x_77770)), Value(y_77771)})}; invoke(t183093, NM(2), SITE(115989), t183094, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183095 = P15_77737; ({ const Value t183096[] = {v_77755, ({ const Value t183097[] = {G.BLACK3_1032, Value(0.3)}; call(css12_77739, undefined, t183097, uint32_t(2)); }), Value(0.8)}; invoke(t183095, NM(210), SITE(115990), t183096, uint32_t(3)); }); });
for (Walk t183098(s__77756); t183098.next();) { const Value t183099 = listOf(t183098.now()); Value x_77772 = element(t183099, 0.0); Value y_77773 = element(t183099, 1.0);
{
double k_77774 = ({ double t183101 = (0.7 + (0.9 * num(({ const Value t183100[] = {get(i_77734, NM(516), SITE(115991)), Value(double(i32(num(x_77772)) | i32(0.0)))}; call(G.hash_268, undefined, t183100, uint32_t(2)); })))); (t183101 * (1.0 + (0.8 * num(get(K2_77733, NM(559), SITE(115992)))))); });
(void)({ const Value t183102 = P15_77737; ({ const Value t183103[] = {listed({listed({Value((num(x_77772) - ((num(d_77749) * 15.0) * k_77774))), add(y_77773, Value((11.0 * k_77774)))}), listed({Value((num(x_77772) - ((num(d_77749) * 2.0) * k_77774))), add(y_77773, Value((9.0 * k_77774)))}), listed({add(x_77772, Value(((num(d_77749) * 13.0) * k_77774))), Value((num(y_77773) - (3.0 * k_77774)))}), listed({add(x_77772, Value(((num(d_77749) * 7.0) * k_77774))), Value((num(y_77773) - (3.5 * k_77774)))}), listed({Value((num(x_77772) - ((num(d_77749) * 4.0) * k_77774))), add(y_77773, Value((4.0 * k_77774)))})}), snow2_77745, Value(false)}; invoke(t183102, NM(487), SITE(115993), t183103, uint32_t(3)); }); });
}
}
}
}
Value I2_77747 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_77743 + 6.0))}), listed({Value((-96.0)), Value((h4_77743 + 20.0))}), listed({Value((-50.0)), Value((h4_77743 + 31.0))}), listed({Value(10.0), Value((h4_77743 + 27.0))}), listed({Value(64.0), Value((h4_77743 + 33.0))}), listed({Value(104.0), Value((h4_77743 + 18.0))}), listed({Value(130.0), Value((h4_77743 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t183104 = P15_77737; ({ const Value t183105[] = {I2_77747}; invoke(t183104, NM(314), SITE(115994), t183105, uint32_t(1)); }); });
Value G23_77748 = ({ const Value t183106 = c2_77738; ({ const Value t183107[] = {Value(0.0), ({ const Value t183108 = P15_77737; ({ const Value t183109[] = {Value((h4_77743 + 20.0))}; invoke(t183108, NM(485), SITE(115995), t183109, uint32_t(1)); }); }), Value(0.0), ({ const Value t183110 = P15_77737; ({ const Value t183111[] = {Value((-8.0))}; invoke(t183110, NM(485), SITE(115996), t183111, uint32_t(1)); }); })}; invoke(t183106, NM(301), SITE(115997), t183107, uint32_t(4)); }); });
(void)({ const Value t183112 = G23_77748; ({ const Value t183113[] = {Value(0.0), ({ const Value t183114[] = {({ const Value t183115 = K2_77733; ({ const Value t183116[] = {({ const Value t183117[] = {ice_77744, ({ const Value t183118 = get(L5_77741, NM(57), SITE(115998)); truthy(t183118) ? t183118 : get(L5_77741, NM(506), SITE(115999)); }), Value(0.28)}; call(mixc18_77740, undefined, t183117, uint32_t(3)); }), Value(0.8)}; invoke(t183115, NM(512), SITE(116000), t183116, uint32_t(2)); }); })}; call(css12_77739, undefined, t183114, uint32_t(1)); })}; invoke(t183112, NM(45), SITE(116001), t183113, uint32_t(2)); }); });
(void)({ const Value t183119 = G23_77748; ({ const Value t183120[] = {Value(0.6), ({ const Value t183121[] = {({ const Value t183122 = K2_77733; ({ const Value t183123[] = {({ const Value t183124[] = {({ const Value t183125 = L5_77741; ({ const Value t183126[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t183125, NM(193), SITE(116002), t183126, uint32_t(1)); }); }), get(L5_77741, NM(506), SITE(116003)), Value(0.16)}; call(mixc18_77740, undefined, t183124, uint32_t(3)); }), Value(0.75)}; invoke(t183122, NM(512), SITE(116004), t183123, uint32_t(2)); }); })}; call(css12_77739, undefined, t183121, uint32_t(1)); })}; invoke(t183119, NM(45), SITE(116005), t183120, uint32_t(2)); }); });
(void)({ const Value t183127 = G23_77748; ({ const Value t183128[] = {Value(1.0), ({ const Value t183129[] = {({ const Value t183130 = K2_77733; ({ const Value t183131[] = {({ const Value t183132 = L5_77741; ({ const Value t183133[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t183132, NM(193), SITE(116006), t183133, uint32_t(1)); }); }), Value(0.65)}; invoke(t183130, NM(512), SITE(116007), t183131, uint32_t(2)); }); })}; call(css12_77739, undefined, t183129, uint32_t(1)); })}; invoke(t183127, NM(45), SITE(116008), t183128, uint32_t(2)); }); });
(void)({ const Value t183134 = G23_77748; set(c2_77738, NM(27), t183134, SITE(116009)); t183134; });
(void)({ const Value t183135 = c2_77738; invoke(t183135, NM(204), SITE(116010), nullptr, uint32_t(0)); });
(void)({ const Value t183136 = get(P15_77737, NM(190), SITE(116011)); set(c2_77738, NM(289), t183136, SITE(116012)); t183136; });
(void)({ const double t183137 = 0.8; set(c2_77738, NM(290), Value(t183137), SITE(116013)); t183137; });
(void)({ const Value t183138 = c2_77738; invoke(t183138, NM(291), SITE(116014), nullptr, uint32_t(0)); });
{
Value l_77775 = Value(array()); double al_77776 = (1.0 - (0.75 * num(get(K2_77733, NM(559), SITE(116015)))));
{ double e_77778 = 0.0;
for (; (e_77778 < 15.0); (e_77778 = (e_77778 + 1.0))) {
{
double b_77779 = (6.0 + (e_77778 * 13.4)); double u_77780 = (b_77779 / h4_77743); double W9_77781 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_77780) * M_PI) * 0.5)))) + 6.0);
{ double q2_77782 = 0.0;
for (; (q2_77782 < 4.0); (q2_77782 = (q2_77782 + 1.0))) {
{
double a2_77783 = ((-W9_77781) + (((2.0 * W9_77781) * ({ double t183142 = (q2_77782 + 0.2); (t183142 + (0.6 * num(({ const Value t183141[] = {get(i_77734, NM(516), SITE(116016)), Value(e_77778), Value(q2_77782)}; call(G.hash_268, undefined, t183141, uint32_t(3)); })))); })) / 4.0)); double s2_77784 = (W9_77781 * 0.2);
(void)({ const Value t183143 = l_77775; ({ const Value t183144[] = {listed({listed({Value((a2_77783 - s2_77784)), Value((b_77779 - 3.0))}), listed({Value(a2_77783), Value(((b_77779 + 3.0) + (3.0 * num(({ const Value t183145[] = {Value(e_77778), Value(q2_77782)}; call(G.hash_268, undefined, t183145, uint32_t(2)); })))))}), listed({Value((a2_77783 + s2_77784)), Value((b_77779 - 2.0))})})}; invoke(t183143, NM(2), SITE(116017), t183144, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t183146 = P15_77737; ({ const Value t183147[] = {l_77775, ({ const Value t183148[] = {({ const Value t183149 = L5_77741; ({ const Value t183150[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t183149, NM(193), SITE(116018), t183150, uint32_t(1)); }); }), Value((0.75 * al_77776))}; call(css12_77739, undefined, t183148, uint32_t(2)); }), Value(0.9)}; invoke(t183146, NM(210), SITE(116019), t183147, uint32_t(3)); }); });
Value m22_77777 = Value(array());
for (Walk t183151(listed({Value((-0.32)), Value(0.3)})); t183151.next();) { Value d_77785 = t183151.now();
(void)({ const Value t183152 = m22_77777; ({ const Value t183153[] = {listed({listed({Value((num(d_77785) * 60.0)), Value((h4_77743 + 20.0))}), listed({Value((num(d_77785) * 150.0)), Value(120.0)}), listed({Value((num(d_77785) * 170.0)), Value(60.0)}), listed({Value((num(d_77785) * 260.0)), Value(4.0)})})}; invoke(t183152, NM(2), SITE(116020), t183153, uint32_t(1)); }); });
}
(void)({ const Value t183154 = P15_77737; ({ const Value t183155[] = {m22_77777, ({ const Value t183156[] = {({ const Value t183157 = L5_77741; ({ const Value t183158[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t183157, NM(193), SITE(116021), t183158, uint32_t(1)); }); }), Value((0.7 * al_77776))}; call(css12_77739, undefined, t183156, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_77737, NM(302), SITE(116022))))))}; invoke(t183154, NM(210), SITE(116023), t183155, uint32_t(3)); }); });
}
(void)({ const Value t183159 = P15_77737; ({ const Value t183160[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t183161[] = {({ const Value t183162 = L5_77741; ({ const Value t183163[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t183162, NM(193), SITE(116024), t183163, uint32_t(1)); }); })}; call(css12_77739, undefined, t183161, uint32_t(1)); })}; invoke(t183159, NM(487), SITE(116025), t183160, uint32_t(2)); }); });
(void)({ const Value t183164[] = {K2_77733, P15_77737, Value((w_77742 + 60.0)), Value(12.0), add(get(i_77734, NM(516), SITE(116026)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2732, undefined, t183164, uint32_t(6)); });
(void)({ const Value t183165 = P15_77737; ({ const Value t183166[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t183167[] = {({ const Value t183168[] = {get(L5_77741, NM(506), SITE(116027)), G.WHITE3_1030, Value(0.4)}; call(mixc18_77740, undefined, t183168, uint32_t(3)); }), Value(0.8)}; call(css12_77739, undefined, t183167, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_77737, NM(302), SITE(116028))))))}; invoke(t183165, NM(210), SITE(116029), t183166, uint32_t(3)); }); });
return undefined;
}
// function 88511
Value w12713(const Call& c) { (void)c;     Value R6_78341 = c[0]; 
return Value((truthy(get(R6_78341, NM(1501), SITE(116986))) ? 1.0 : 0.0));
}
// Pk 89084
Value w12777(const Call& c) { (void)c;     Value K2_78547 = c[0]; Value T6_78548 = c[1]; 
return ({ const Value t184942 = global(NM(50), SITE(117182)); ({ const Value t184943[] = {f419(K2_78547, T6_78548, undefined), made(SHAPE(508), {K2_78547})}; invoke(t184942, NM(55), SITE(117183), t184943, uint32_t(2)); }); });
}
// snow 89570
Value w12830(const Call& c) { (void)c;     Value d_78836 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_78836) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// yucca 90210
Value w12901(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186112[] = {Value(5.0), G.yucca_2863}; call(G.set4_2854, undefined, t186112, uint32_t(2)); });
}
// function 90597
Value w12910(const Call& c) { (void)c;   const Value K2_79144 = c.fn->held_()[0]; const Value z_79146 = c.fn->held_()[1];  Value X_79152 = c[0]; 
return ({ const Value t186146 = get(K2_79144, NM(104), SITE(117831)); ({ const Value t186147[] = {X_79152, z_79146}; invoke(t186146, NM(81), SITE(117832), t186147, uint32_t(2)); }); });
}
// night2 93542
Value w13137(const Call& c) { (void)c;     Value e_80240 = c[0]; 
return Value(less(get(e_80240, NM(65), SITE(119642)), Value(0.75), 1));
}
// function 94155
Value w13203(const Call& c) { (void)c;     Value __80608 = c[0]; Value e_80609 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_80609) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_80609) * 0.62)))})});
}
// dairy 95188
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81211 = c[0]; Value i_81212 = c[1]; Value T6_81213 = c[2]; 
Value P15_81214 = ({ const Value t191657[] = {K2_81211, T6_81213, made(SHAPE(273), {Value((less(({ const Value t191658 = T6_81213; ({ const Value t191659[] = {Value(1.0)}; invoke(t191658, NM(61), SITE(121191), t191659, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191657, uint32_t(3)); });
{ double q2_81215 = 0.0;
for (; (q2_81215 < 2.0); (q2_81215 = (q2_81215 + 1.0))) {
{
double a2_81216 = ((-44.0) + (q2_81215 * 40.0));
(void)({ const Value t191661 = P15_81214; ({ const Value t191662[] = {Value(a2_81216), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t191661, NM(488), SITE(121192), t191662, uint32_t(5)); }); });
(void)({ const Value t191663 = P15_81214; ({ const Value t191664[] = {Value(a2_81216), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t191663, NM(488), SITE(121193), t191664, uint32_t(6)); }); });
(void)({ const Value t191665 = P15_81214; ({ const Value t191666[] = {({ const Value t191667 = global(NM(122), SITE(121194)); ({ const Value t191668[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13298, "", 2, {Value(a2_81216)}, 2))}; invoke(t191667, NM(123), SITE(121195), t191668, uint32_t(2)); }); }), get(P15_81214, NM(190), SITE(121196)), Value(1.2)}; invoke(t191665, NM(210), SITE(121197), t191666, uint32_t(3)); }); });
(void)({ const Value t191669 = P15_81214; ({ const Value t191670[] = {listed({listed({Value((a2_81216 - 1.0)), Value(4.2)}), listed({Value((a2_81216 + 2.0)), Value(6.4)}), listed({Value((a2_81216 + 32.0)), Value(6.4)}), listed({Value((a2_81216 + 35.0)), Value(4.2)})}), ({ const Value t191671 = P15_81214; ({ const Value t191672[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t191671, NM(491), SITE(121198), t191672, uint32_t(1)); }); })}; invoke(t191669, NM(487), SITE(121199), t191670, uint32_t(2)); }); });
if (less(get(get(K2_81211, NM(207), SITE(121200)), NM(65), SITE(121201)), Value(0.02), 1)) {
{ double e_81219 = 0.0;
for (; (e_81219 < 6.0); (e_81219 = (e_81219 + 1.0))) {
(void)({ const Value t191674 = P15_81214; ({ const Value t191675[] = {Value(((a2_81216 + 3.0) + (e_81219 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t191674, NM(133), SITE(121202), t191675, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t191676(listed({Value(34.0), Value(41.0)})); t191676.next();) { Value a2_81220 = t191676.now();
{
(void)({ const Value t191677 = P15_81214; ({ const Value t191678[] = {a2_81220, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t191677, NM(496), SITE(121203), t191678, uint32_t(5)); }); });
(void)({ const Value t191679 = P15_81214; ({ const Value t191680[] = {({ const Value t191681 = global(NM(122), SITE(121204)); ({ const Value t191682[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13299, "", 2, {a2_81220}, 2))}; invoke(t191681, NM(123), SITE(121205), t191682, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t191679, NM(487), SITE(121206), t191680, uint32_t(2)); }); });
}
}
(void)({ const Value t191683 = K2_81211; ({ const Value t191684[] = {({ Obj* t191685 = object(4); copyInto(t191685, i_81212); t191685->put(NM(103), Value((num(get(i_81212, NM(103), SITE(121207))) - 16.0))); t191685->put(NM(532), get(i_81212, NM(516), SITE(121208))); t191685->put(NM(61), get(T6_81213, NM(61), SITE(121209))); Value{t191685}; }), TX(11680), made(SHAPE(1516), {Value(10.0), Value(30.0), listed({listed({TX(12875), TX(12876)}), listed({TX(12876), TX(12875)})})})}; invoke(t191683, NM(1579), SITE(121210), t191684, uint32_t(3)); }); });
(void)({ const Value t191686 = P15_81214; ({ const Value t191687[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t191686, NM(210), SITE(121211), t191687, uint32_t(3)); }); });
return undefined;
}
// function 95320
Value w13320(const Call& c) { (void)c;     Value v_81329 = c[0]; 
return Value((num(v_81329) * 0.5));
}
// petrilogs 96233
Value w13423(const Call& c) { (void)c;     Value K2_81886 = c[0]; Value q2_81887 = c[1]; Value T6_81888 = c[2]; 
Value P15_81889 = f419(K2_81886, T6_81888, undefined); double n3_81890 = (3.0 + double(i32((num(({ const Value t193251 = T6_81888; ({ const Value t193252[] = {Value(1.0)}; invoke(t193251, NM(61), SITE(122225), t193252, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t193253 = T6_81888; ({ const Value t193254[] = {get(T6_81888, NM(7), SITE(122226)), get(T6_81888, NM(8), SITE(122227)), Value(3.4)}; invoke(t193253, NM(239), SITE(122228), t193254, uint32_t(3)); }); });
{ double e_81891 = 0.0;
for (; (e_81891 < n3_81890); (e_81891 = (e_81891 + 1.0))) {
{
Value a2_81892 = ({ double t193258 = ((-4.0) + (e_81891 * 2.2)); add(Value(t193258), ({ const Value t193256 = T6_81888; ({ const Value t193257[] = {Value((e_81891 + 4.0))}; invoke(t193256, NM(61), SITE(122229), t193257, uint32_t(1)); }); })); }); double t_81893 = (0.5 + (0.5 * num(({ const Value t193259 = T6_81888; ({ const Value t193260[] = {Value((e_81891 + 8.0))}; invoke(t193259, NM(61), SITE(122230), t193260, uint32_t(1)); }); })))); double w_81894 = (1.2 + (1.6 * num(({ const Value t193261 = T6_81888; ({ const Value t193262[] = {Value((e_81891 + 12.0))}; invoke(t193261, NM(61), SITE(122231), t193262, uint32_t(1)); }); }))));
(void)({ const Value t193263 = P15_81889; ({ const Value t193264[] = {a2_81892, Value(0.0), Value(w_81894), Value(t_81893), ({ Value t193265 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t193265, Jmod(e_81891, 3.0)); })}; invoke(t193263, NM(488), SITE(122232), t193264, uint32_t(5)); }); });
(void)({ const Value t193266 = P15_81889; ({ const Value t193267[] = {listed({listed({listed({add(a2_81892, Value((w_81894 * 0.5))), Value(0.02)}), listed({add(a2_81892, Value((w_81894 * 0.5))), Value(t_81893)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t193266, NM(210), SITE(122233), t193267, uint32_t(3)); }); });
(void)({ const Value t193268 = P15_81889; ({ const Value t193269[] = {a2_81892, Value((t_81893 / 2.0)), Value((t_81893 * 0.36)), Value((t_81893 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t193268, NM(490), SITE(122234), t193269, uint32_t(5)); }); });
(void)({ const Value t193270 = P15_81889; ({ const Value t193271[] = {a2_81892, Value((t_81893 / 2.0)), Value((t_81893 * 0.22)), Value((t_81893 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t193270, NM(490), SITE(122235), t193271, uint32_t(6)); }); });
(void)({ const Value t193272 = P15_81889; ({ const Value t193273[] = {a2_81892, Value((t_81893 / 2.0)), Value((t_81893 * 0.08)), Value((t_81893 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t193272, NM(490), SITE(122236), t193273, uint32_t(6)); }); });
}
} }
return undefined;
}
// roping 96317
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81950 = c[0]; Value q2_81951 = c[1]; Value T6_81952 = c[2]; 
Value g_81953 = ({ const Value t193395[] = {K2_81950, Value(60.0), Value(5.4), Value((num(({ const Value t193396 = T6_81952; ({ const Value t193397[] = {Value(1.0)}; invoke(t193396, NM(61), SITE(122304), t193397, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193395, uint32_t(4)); }); Value d_81954 = ({ const Value t193398 = get(g_81953, NM(370), SITE(122305)); truthy(t193398) ? t193398 : Value(1.0); });
(void)({ const Value t193399 = K2_81950; ({ const Value t193400[] = {TX(2033), ({ Value t193402 = ({ Value t193401 = get(q2_81951, NM(103), SITE(122306)); add(t193401, get(g_81953, NM(7), SITE(122307))); }); add(t193402, Value((num(d_81954) * 6.0))); }), get(q2_81951, NM(522), SITE(122308)), made(SHAPE(515), {d_81954, Value((num(get(K2_81950, NM(507), SITE(122309))) * 9.0)), TX(12871), TX(12540)})}; invoke(t193399, NM(1161), SITE(122310), t193400, uint32_t(4)); }); });
{ double e_81958 = 0.0;
for (; (e_81958 < 2.0); (e_81958 = (e_81958 + 1.0))) {
(void)({ double t193405 = ({ Value t193404 = get(g_81953, NM(7), SITE(122311)); (num(t193404) - ((num(d_81954) * e_81958) * 4.0)); }); f2952(K2_81950, q2_81951, t193405, d_81954, 5.4, T6_81952, e_81958); });
} }
Value P15_81955 = f419(K2_81950, T6_81952, made(SHAPE(273), {Value(1.0)})); Value a2_81956 = ({ Value t193406 = get(g_81953, NM(7), SITE(122312)); add(t193406, Value((0.42 * num(d_81954)))); }); double w_81957 = (num(get(K2_81950, NM(507), SITE(122313))) * 7.0);
(void)({ const Value t193407 = P15_81955; ({ const Value t193408[] = {listed({listed({listed({({ Value t193409 = get(g_81953, NM(7), SITE(122314)); add(t193409, Value((0.02 * num(d_81954)))); }), Value(2.1)}), listed({({ Value t193410 = get(g_81953, NM(7), SITE(122315)); add(t193410, Value((0.3 * num(d_81954)))); }), Value(2.24)}), listed({a2_81956, Value(2.62)})})}), get(P15_81955, NM(190), SITE(122316)), Value(Jmax(2.0, (0.15 * num(get(T6_81952, NM(302), SITE(122317))))))}; invoke(t193407, NM(210), SITE(122318), t193408, uint32_t(3)); }); });
(void)({ const Value t193411 = P15_81955; ({ const Value t193412[] = {listed({listed({listed({({ Value t193413 = get(g_81953, NM(7), SITE(122319)); add(t193413, Value((0.02 * num(d_81954)))); }), Value(2.1)}), listed({({ Value t193414 = get(g_81953, NM(7), SITE(122320)); add(t193414, Value((0.3 * num(d_81954)))); }), Value(2.24)}), listed({a2_81956, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81952, NM(302), SITE(122321))))))}; invoke(t193411, NM(210), SITE(122322), t193412, uint32_t(3)); }); });
(void)({ const Value t193415 = P15_81955; ({ const Value t193416[] = {listed({listed({listed({a2_81956, Value(2.62)}), listed({add(a2_81956, Value((0.4 * num(d_81954)))), Value(3.0)})}), ({ const Value t193417 = global(NM(122), SITE(122323)); ({ const Value t193418[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13435, "", 2, {a2_81956, d_81954, Value(w_81957)}, 2))}; invoke(t193417, NM(123), SITE(122324), t193418, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t193415, NM(210), SITE(122325), t193416, uint32_t(3)); }); });
return undefined;
}
// blowntire 96478
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82053 = c[0]; Value q2_82054 = c[1]; Value T6_82055 = c[2]; 
Value P15_82056 = f419(K2_82053, T6_82055, undefined);
(void)({ const Value t193700[] = {K2_82053, q2_82054, Value(0.0), TX(139), Value(4.6), ({ Value t193701 = G.PAINT2_3032; element(t193701, Jmod(std::fabs(num(get(q2_82054, NM(532), SITE(122510)))), 7.0)); })}; call(G.lying2_3033, undefined, t193700, uint32_t(6)); });
(void)({ const Value t193702 = P15_82056; ({ const Value t193703[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t193702, NM(349), SITE(122511), t193703, uint32_t(4)); }); });
(void)({ const Value t193704 = P15_82056; ({ const Value t193705[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t193704, NM(210), SITE(122512), t193705, uint32_t(3)); }); });
(void)({ const Value t193706[] = {K2_82053, q2_82054, Value((-2.6)), made(SHAPE(124), {TX(1080), Value(1.0)})}; call(G.one7_3028, undefined, t193706, uint32_t(4)); });
(void)({ const Value t193707[] = {K2_82053, q2_82054, Value(5.2), made(SHAPE(124), {TX(636), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t193707, uint32_t(5)); });
return undefined;
}
// ring2 96539
Value w13466(const Call& c) { (void)c;     Value n3_82123 = c[0]; Value f3_82124 = c[1]; 
return ({ const Value t193778 = global(NM(122), SITE(122569)); ({ const Value t193779[] = {made(SHAPE(6), {add(n3_82123, Value(1.0))}), Value(function(w13467, "", 2, {f3_82124, n3_82123}, 2))}; invoke(t193778, NM(123), SITE(122570), t193779, uint32_t(2)); }); });
}
// warm10 97400
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value e_82508 = c[0]; 
return ({ const Value t194925 = ({ const Value t194924[] = {e_82508}; call(G.day9_3064, undefined, t194924, uint32_t(1)); }); !truthy(t194925) ? t194925 : Value(less(get(get(e_82508, NM(504), SITE(123274)), NM(608), SITE(123275)), Value(9.0), 1)); });
}
// function 97750
Value w13535(const Call& c) { (void)c;     Value k_82544 = c[0]; 
return listed({k_82544, listed({listed({TX(12994), TX(12995), TX(12996), TX(12997), TX(12998), TX(12999), TX(13000), TX(13001), TX(13002), TX(13003), TX(13004), TX(13005), TX(13006), TX(13007), TX(13008), TX(13009), TX(13010), TX(13011), TX(13012), TX(13013), TX(13014), TX(13015), TX(13016), TX(13017)}), listed({TX(13018), TX(13019), TX(13020), TX(13021), TX(13022), TX(13023), TX(13024), TX(13025), TX(13026), TX(13027), TX(13028), TX(13004), TX(13029), TX(13030)})})});
}
// lions 98473
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83063 = c[0]; Value q2_83064 = c[1]; Value T6_83065 = c[2]; 
(void)({ double t195632 = (num(get(q2_83064, NM(103), SITE(123539))) - 1.5); Value t195633 = add(get(q2_83064, NM(522), SITE(123540)), Value(1.5)); Value t195634 = get(q2_83064, NM(532), SITE(123541)); f3003(K2_83063, TX(2230), Value(t195632), t195633, Value(5.4), t195634, Value(function(w13657, "", 1, {T6_83065}, 2)), undefined, undefined); });
Value n3_83066 = ({ const Value t195635[] = {T6_83065, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3122, undefined, t195635, uint32_t(4)); });
{ double j_83068 = 0.0;
for (; less(Value(j_83068), n3_83066, 0); (j_83068 = (j_83068 + 1.0))) {
(void)({ const Value t195637 = K2_83063; ({ const Value t195638[] = {TX(13037), Value(({ double t195639 = (num(get(q2_83064, NM(103), SITE(123542))) - 3.0); (t195639 + (j_83068 * 2.4)); })), Value(({ Value t195640 = get(q2_83064, NM(522), SITE(123543)); (num(t195640) - (0.6 * double(i32(j_83068) & i32(1.0)))); })), made(SHAPE(2036), {Value((truthy(double(i32(j_83068) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_83068 == 0.0)), Value(({ double t195641 = (num(get(K2_83063, NM(507), SITE(123544))) * 0.8); (t195641 + (j_83068 * 2.0)); })), Value(((std::sin(({ double t195642 = (num(get(K2_83063, NM(507), SITE(123545))) * 0.3); (t195642 + (j_83068 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t195637, NM(1161), SITE(123546), t195638, uint32_t(4)); }); });
} }
if (less(({ const Value t195643 = T6_83065; ({ const Value t195644[] = {Value(5.0)}; invoke(t195643, NM(61), SITE(123547), t195644, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195645 = K2_83063; ({ const Value t195646[] = {TX(13038), add(get(q2_83064, NM(103), SITE(123548)), Value(4.6)), get(q2_83064, NM(522), SITE(123549)), made(SHAPE(2037), {Value((-1.0)), Value((num(get(K2_83063, NM(507), SITE(123550))) * 0.8))})}; invoke(t195645, NM(1161), SITE(123551), t195646, uint32_t(4)); }); });
}
return undefined;
}
// function 99261
Value w13764(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83618 = c.fn->held_()[0]; const double x_83622 = num(c.fn->held_()[1]); const double R6_83623 = num(c.fn->held_()[2]); const Value K2_83615 = c.fn->held_()[3];   
return ({ const Value t197349 = P15_83618; ({ const Value t197350[] = {listed({listed({Value((x_83622 - (R6_83623 * 0.1))), Value((R6_83623 * 0.8))}), listed({Value((x_83622 - (R6_83623 * 0.05))), Value((R6_83623 * 1.69))}), listed({Value((x_83622 + (R6_83623 * 0.15))), Value((R6_83623 * 1.68))}), listed({Value((x_83622 + (R6_83623 * 0.1))), Value((R6_83623 * 0.8))})}), ({ const Value t197351 = K2_83615; ({ const Value t197352[] = {G.BLACK10_3111, Value(0.9)}; invoke(t197351, NM(479), SITE(124663), t197352, uint32_t(2)); }); }), Value(false)}; invoke(t197349, NM(487), SITE(124664), t197350, uint32_t(3)); }); });
}
// longhouses 102182
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84865 = c[0]; Value i_84866 = c[1]; Value T6_84867 = c[2]; 
const Value t200567 = T6_84867; needObject(t200567); Value r4_84868 = get(t200567, NM(61), SITE(126608)); Value P15_84869 = ({ const Value t200568[] = {K2_84865, get(T6_84867, NM(481), SITE(126609)), add(get(T6_84867, NM(8), SITE(126610)), Value(1.0)), get(T6_84867, NM(302), SITE(126611)), get(T6_84867, NM(49), SITE(126612))}; call(G.pen5_3198, undefined, t200568, uint32_t(5)); }); double n3_84870 = (2.0 + double(i32((num(({ const Value t200569[] = {Value(1.0)}; call(r4_84868, undefined, t200569, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t200570 = 0.9; set(get(K2_84865, NM(186), SITE(126613)), NM(290), Value(t200570), SITE(126614)); t200570; });
{ double j_84871 = 0.0;
for (; (j_84871 < n3_84870); (j_84871 = (j_84871 + 1.0))) {
{
double a2_84872 = ({ double t200573 = ((j_84871 - (n3_84870 / 2.0)) * 17.0); (t200573 + (5.0 * num(({ const Value t200572[] = {Value((4.0 + j_84871))}; call(r4_84868, undefined, t200572, uint32_t(1)); })))); }); double w_84873 = (9.0 + (4.0 * num(({ const Value t200574[] = {Value((8.0 + j_84871))}; call(r4_84868, undefined, t200574, uint32_t(1)); })))); double up6_84874 = 1.7; double y_84875 = (1.5 * double(i32(j_84871) & i32(1.0))); Value wood5_84876 = ({ const Value t200575 = T6_84867; ({ const Value t200576[] = {({ Value t200578 = G.TEAK_3245; element(t200578, double(i32((num(({ const Value t200577[] = {Value((12.0 + j_84871))}; call(r4_84868, undefined, t200577, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200575, NM(484), SITE(126615), t200576, uint32_t(1)); }); }); Value l_84877 = Value(array());
{ double e_84878 = 0.0;
for (; (e_84878 <= 5.0); (e_84878 = (e_84878 + 1.0))) {
(void)({ const Value t200580 = l_84877; ({ const Value t200581[] = {listed({listed({Value((a2_84872 + ((w_84873 * e_84878) / 5.0))), Value((y_84875 - 1.0))}), listed({Value((a2_84872 + ((w_84873 * e_84878) / 5.0))), Value((y_84875 + up6_84874))})})}; invoke(t200580, NM(2), SITE(126616), t200581, uint32_t(1)); }); });
} }
(void)({ const Value t200582 = P15_84869; ({ const Value t200583[] = {l_84877, ({ const Value t200584 = T6_84867; ({ const Value t200585[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t200584, NM(484), SITE(126617), t200585, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84867, NM(302), SITE(126618))))))}; invoke(t200582, NM(210), SITE(126619), t200583, uint32_t(3)); }); });
(void)({ const Value t200586 = P15_84869; ({ const Value t200587[] = {Value(a2_84872), Value((y_84875 + up6_84874)), Value(w_84873), Value(2.1), wood5_84876}; invoke(t200586, NM(488), SITE(126620), t200587, uint32_t(5)); }); });
(void)({ const Value t200588 = P15_84869; ({ const Value t200589[] = {Value((a2_84872 + (w_84873 * 0.4))), Value((y_84875 + up6_84874)), Value(0.9), Value(1.7), ({ const Value t200590[] = {K2_84865, ({ const Value t200591[] = {Value((16.0 + j_84871))}; call(r4_84868, undefined, t200591, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200590, uint32_t(3)); })}; invoke(t200588, NM(488), SITE(126621), t200589, uint32_t(5)); }); });
(void)({ const Value t200592 = P15_84869; ({ const Value t200593[] = {listed({listed({Value((a2_84872 - 1.5)), Value(((y_84875 + up6_84874) + 1.3))}), listed({Value((a2_84872 + 1.1)), Value(((y_84875 + up6_84874) + 4.9))}), listed({Value(((a2_84872 + w_84873) - 1.1)), Value(((y_84875 + up6_84874) + 4.9))}), listed({Value(((a2_84872 + w_84873) + 1.5)), Value(((y_84875 + up6_84874) + 1.3))})}), ({ const Value t200594 = T6_84867; ({ const Value t200595[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t200594, NM(484), SITE(126622), t200595, uint32_t(1)); }); })}; invoke(t200592, NM(487), SITE(126623), t200593, uint32_t(2)); }); });
if (less(get(T6_84867, NM(302), SITE(126624)), Value(2.2), 1)) {
(void)({ const Value t200596 = P15_84869; ({ const Value t200597[] = {({ const Value t200598 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t200599[] = {Value(function(w14025, "", 1, {Value(a2_84872), Value(w_84873), Value(y_84875), Value(up6_84874)}, 2))}; invoke(t200598, NM(16), SITE(126625), t200599, uint32_t(1)); }); }), ({ const Value t200600 = K2_84865; ({ const Value t200601[] = {G.BLACK12_3190, Value(0.16)}; invoke(t200600, NM(479), SITE(126626), t200601, uint32_t(2)); }); }), Value(0.6)}; invoke(t200596, NM(210), SITE(126627), t200597, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// barber 103239
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85656 = c[0]; Value q2_85657 = c[1]; Value T6_85658 = c[2]; 
Value P15_85659 = ({ const Value t202960[] = {K2_85656, get(T6_85658, NM(7), SITE(128241)), get(T6_85658, NM(8), SITE(128242)), get(T6_85658, NM(302), SITE(128243)), get(T6_85658, NM(190), SITE(128244))}; call(G.pen5_3198, undefined, t202960, uint32_t(5)); }); Value f3_85660 = get(T6_85658, NM(204), SITE(128245));
(void)({ const Value t202961 = P15_85659; ({ const Value t202962[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t202963[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_85660, undefined, t202963, uint32_t(1)); })}; invoke(t202961, NM(488), SITE(128246), t202962, uint32_t(5)); }); });
(void)({ const Value t202964 = P15_85659; ({ const Value t202965[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t202966 = K2_85656; ({ const Value t202967[] = {({ const Value t202968 = K2_85656; ({ const Value t202969[] = {get(get(K2_85656, NM(207), SITE(128247)), NM(506), SITE(128248)), G.WHITE14_3188, Value(0.3)}; invoke(t202968, NM(480), SITE(128249), t202969, uint32_t(3)); }); })}; invoke(t202966, NM(479), SITE(128250), t202967, uint32_t(1)); }); })}; invoke(t202964, NM(488), SITE(128251), t202965, uint32_t(5)); }); });
(void)({ const Value t202970[] = {K2_85656, P15_85659, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t202971[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_85660, undefined, t202971, uint32_t(1)); })}; call(G.tarp2_3262, undefined, t202970, uint32_t(6)); });
(void)({ const Value t202972 = P15_85659; ({ const Value t202973[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t202974[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_85660, undefined, t202974, uint32_t(1)); })}; invoke(t202972, NM(488), SITE(128252), t202973, uint32_t(5)); }); });
(void)({ const Value t202975 = K2_85656; ({ const Value t202976[] = {get(q2_85657, NM(103), SITE(128253)), get(q2_85657, NM(522), SITE(128254)), ({ Obj* t202977 = object(4); copyInto(t202977, ({ const Value t202978 = K2_85656; ({ const Value t202979[] = {get(q2_85657, NM(532), SITE(128255))}; invoke(t202978, NM(578), SITE(128256), t202979, uint32_t(1)); }); })); t202977->put(NM(361), TX(1324)); t202977->put(NM(370), Value(1.0)); t202977->put(NM(588), TX(13167)); Value{t202977}; })}; invoke(t202975, NM(579), SITE(128257), t202976, uint32_t(3)); }); });
(void)({ const Value t202980 = K2_85656; ({ const Value t202981[] = {Value((num(get(q2_85657, NM(103), SITE(128258))) - 0.62)), get(q2_85657, NM(522), SITE(128259)), ({ Obj* t202982 = object(3); copyInto(t202982, ({ const Value t202983 = K2_85656; ({ const Value t202984[] = {add(get(q2_85657, NM(532), SITE(128260)), Value(1.0))}; invoke(t202983, NM(578), SITE(128261), t202984, uint32_t(1)); }); })); t202982->put(NM(361), TX(490)); t202982->put(NM(370), Value(1.0)); Value{t202982}; })}; invoke(t202980, NM(579), SITE(128262), t202981, uint32_t(3)); }); });
return undefined;
}
// silk 103968
Value w14140(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85826 = c[0]; Value P15_85827 = c[1]; Value a2_85828 = c[2]; Value b_85829 = c[3]; Value q2_85830 = c[4]; Value t203368 = c[5]; if (t203368.undef()) t203368 = Value(0.3); Value s2_85831 = t203368; 
const Value t203369 = K2_85826; needObject(t203369); Value c2_85832 = get(t203369, NM(186), SITE(128484)); Value x_85833 = ({ const Value t203370 = P15_85827; ({ const Value t203371[] = {a2_85828}; invoke(t203370, NM(481), SITE(128485), t203371, uint32_t(1)); }); }); Value y_85834 = ({ Value t203375 = ({ const Value t203372 = P15_85827; ({ const Value t203373[] = {b_85829}; invoke(t203372, NM(485), SITE(128486), t203373, uint32_t(1)); }); }); add(t203375, Value((0.5 * std::sin(({ double t203374 = (num(get(K2_85826, NM(507), SITE(128487))) * 1.3); (t203374 + (num(a2_85828) * 2.0)); }))))); }); Value n3_85835 = get(get(K2_85826, NM(207), SITE(128488)), NM(65), SITE(128489));
if (less(n3_85835, Value(0.02), 1)) {
(void)({ const Value t203376[] = {K2_85826, x_85833, y_85834, Value((1.3 * num(get(P15_85827, NM(302), SITE(128490))))), q2_85830, Value((0.4 * num(n3_85835)))}; call(G.glow3_3199, undefined, t203376, uint32_t(6)); });
}
(void)({ const Value t203377 = c2_85832; invoke(t203377, NM(119), SITE(128491), nullptr, uint32_t(0)); });
(void)({ const Value t203378 = c2_85832; ({ const Value t203379[] = {x_85833, y_85834, Value(({ double t203380 = (num(s2_85831) * 0.82); (t203380 * num(get(P15_85827, NM(302), SITE(128492)))); })), Value((num(s2_85831) * num(get(P15_85827, NM(302), SITE(128493))))), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t203378, NM(324), SITE(128494), t203379, uint32_t(7)); }); });
(void)({ const Value t203389 = ({ const Value t203381 = K2_85826; ({ const Value t203382[] = {({ const Value t203383 = K2_85826; ({ const Value t203384[] = {({ const Value t203385 = get(K2_85826, NM(207), SITE(128495)); ({ const Value t203386[] = {q2_85830}; invoke(t203385, NM(193), SITE(128496), t203386, uint32_t(1)); }); }), ({ const Value t203387 = K2_85826; ({ const Value t203388[] = {q2_85830, G.WHITE15_3274, Value(0.25)}; invoke(t203387, NM(480), SITE(128497), t203388, uint32_t(3)); }); }), n3_85835}; invoke(t203383, NM(480), SITE(128498), t203384, uint32_t(3)); }); }), Value(0.96)}; invoke(t203381, NM(479), SITE(128499), t203382, uint32_t(2)); }); }); set(c2_85832, NM(27), t203389, SITE(128500)); t203389; });
(void)({ const Value t203390 = c2_85832; invoke(t203390, NM(204), SITE(128501), nullptr, uint32_t(0)); });
if (less(get(P15_85827, NM(302), SITE(128502)), Value(5.0), 1)) {
{
(void)({ const Value t203391 = get(P15_85827, NM(190), SITE(128503)); set(c2_85832, NM(289), t203391, SITE(128504)); t203391; });
(void)({ const Value t203392 = c2_85832; invoke(t203392, NM(291), SITE(128505), nullptr, uint32_t(0)); });
(void)({ const Value t203393 = P15_85827; ({ const Value t203394[] = {listed({listed({listed({a2_85828, Value((num(b_85829) - num(s2_85831)))}), listed({a2_85828, Value(((num(b_85829) - num(s2_85831)) - 0.28))})})}), ({ const Value t203395 = K2_85826; ({ const Value t203396[] = {({ const Value t203397 = get(K2_85826, NM(207), SITE(128506)); ({ const Value t203398[] = {q2_85830}; invoke(t203397, NM(193), SITE(128507), t203398, uint32_t(1)); }); })}; invoke(t203395, NM(479), SITE(128508), t203396, uint32_t(1)); }); }), Value(0.8)}; invoke(t203393, NM(210), SITE(128509), t203394, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104435
Value w14152(const Call& c) { (void)c;     const Value t203770 = listOf(c[0]); Value a2_85939 = element(t203770, 0.0); 
return listed({listed({a2_85939, Value(0.9)}), listed({a2_85939, Value(2.3)})});
}
// painttowers 106051
Value w14271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86853 = c[0]; Value i_86854 = c[1]; Value T6_86855 = c[2]; 
Value P15_86856 = ({ const Value t206308[] = {K2_86853, T6_86855, ({ const Value t206309[] = {T6_86855}; call(G.flip2_3317, undefined, t206309, uint32_t(1)); })}; call(G.P02_3314, undefined, t206308, uint32_t(3)); }); const Value t206310 = K2_86853; needObject(t206310); Value c2_86857 = get(t206310, NM(186), SITE(130238));
for (Walk t206311(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t206311.next();) { const Value t206312 = listOf(t206311.now()); Value a2_86858 = element(t206312, 0.0); Value s2_86859 = element(t206312, 1.0);
{
Value l_86862 = ({ Arr* t206313 = array(2); spread(t206313, f14273((-1.0), a2_86858)); spread(t206313, ({ const Value t206314 = f14273(1.0, a2_86858); invoke(t206314, NM(59), SITE(130239), nullptr, uint32_t(0)); })); Value{t206313}; });
(void)({ const Value t206315 = P15_86856; ({ const Value t206316[] = {l_86862, ({ const Value t206317 = T6_86855; ({ const Value t206318[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t206317, NM(484), SITE(130240), t206318, uint32_t(1)); }); })}; invoke(t206315, NM(487), SITE(130241), t206316, uint32_t(2)); }); });
(void)({ const Value t206319 = c2_86857; invoke(t206319, NM(35), SITE(130242), nullptr, uint32_t(0)); });
(void)({ const Value t206320 = c2_86857; invoke(t206320, NM(119), SITE(130243), nullptr, uint32_t(0)); });
for (Walk t206321(l_86862); t206321.next();) { const Value t206322 = listOf(t206321.now()); Value x_86867 = element(t206322, 0.0); Value y_86868 = element(t206322, 1.0);
(void)({ const Value t206323 = c2_86857; ({ const Value t206324[] = {({ const Value t206325 = P15_86856; ({ const Value t206326[] = {x_86867}; invoke(t206325, NM(481), SITE(130244), t206326, uint32_t(1)); }); }), ({ const Value t206327 = P15_86856; ({ const Value t206328[] = {y_86868}; invoke(t206327, NM(485), SITE(130245), t206328, uint32_t(1)); }); })}; invoke(t206323, NM(276), SITE(130246), t206324, uint32_t(2)); }); });
}
(void)({ const Value t206329 = c2_86857; invoke(t206329, NM(121), SITE(130247), nullptr, uint32_t(0)); });
(void)({ const Value t206330 = P15_86856; ({ const Value t206331[] = {Value((num(a2_86858) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t206332 = T6_86855; ({ const Value t206333[] = {element(G.STRONG_3112, s2_86859)}; invoke(t206332, NM(484), SITE(130248), t206333, uint32_t(1)); }); }), Value(false)}; invoke(t206330, NM(488), SITE(130249), t206331, uint32_t(6)); }); });
(void)({ const Value t206334 = P15_86856; ({ const Value t206335[] = {Value((num(a2_86858) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t206336 = T6_86855; ({ const Value t206337[] = {({ Value t206338 = G.STRONG_3112; element(t206338, add(s2_86859, Value(2.0))); })}; invoke(t206336, NM(484), SITE(130250), t206337, uint32_t(1)); }); }), Value(false)}; invoke(t206334, NM(488), SITE(130251), t206335, uint32_t(6)); }); });
(void)({ const Value t206339 = P15_86856; ({ const Value t206340[] = {Value((num(a2_86858) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t206341 = T6_86855; ({ const Value t206342[] = {({ Value t206343 = G.STRONG_3112; element(t206343, add(s2_86859, Value(1.0))); })}; invoke(t206341, NM(484), SITE(130252), t206342, uint32_t(1)); }); }), Value(false)}; invoke(t206339, NM(488), SITE(130253), t206340, uint32_t(6)); }); });
{ double e_86869 = 0.0;
for (; (e_86869 < 7.0); (e_86869 = (e_86869 + 1.0))) {
{
double x_86870 = ({ double t206345 = (num(a2_86858) - 21.0); (t206345 + (e_86869 * 7.0)); });
(void)({ const Value t206346 = P15_86856; ({ const Value t206347[] = {listed({listed({Value((x_86870 - 3.4)), Value(23.0)}), listed({Value(x_86870), Value(36.0)}), listed({Value((x_86870 + 3.4)), Value(23.0)})}), ({ const Value t206348 = T6_86855; ({ const Value t206349[] = {({ Value t206350 = G.STRONG_3112; element(t206350, Jmod(num(add(s2_86859, Value(e_86869))), 5.0)); })}; invoke(t206348, NM(484), SITE(130254), t206349, uint32_t(1)); }); }), Value(false)}; invoke(t206346, NM(487), SITE(130255), t206347, uint32_t(3)); }); });
(void)({ const Value t206351 = P15_86856; ({ const Value t206352[] = {Value(x_86870), Value((48.0 + (5.0 * double(i32(e_86869) & i32(1.0))))), Value(4.4), ({ const Value t206353 = T6_86855; ({ const Value t206354[] = {({ Value t206355 = G.STRONG_3112; element(t206355, Jmod(num(add(add(s2_86859, Value(e_86869)), Value(2.0))), 8.0)); })}; invoke(t206353, NM(484), SITE(130256), t206354, uint32_t(1)); }); }), Value(false)}; invoke(t206351, NM(349), SITE(130257), t206352, uint32_t(5)); }); });
(void)({ const Value t206356 = P15_86856; ({ const Value t206357[] = {listed({listed({Value((x_86870 - 3.4)), Value(74.0)}), listed({Value(x_86870), Value(63.0)}), listed({Value((x_86870 + 3.4)), Value(74.0)})}), ({ const Value t206358 = T6_86855; ({ const Value t206359[] = {({ Value t206360 = G.STRONG_3112; element(t206360, Jmod(num(add(add(s2_86859, Value(e_86869)), Value(1.0))), 6.0)); })}; invoke(t206358, NM(484), SITE(130258), t206359, uint32_t(1)); }); }), Value(false)}; invoke(t206356, NM(487), SITE(130259), t206357, uint32_t(3)); }); });
}
} }
(void)({ const Value t206361 = P15_86856; ({ const Value t206362[] = {listed({listed({add(a2_86858, Value(7.0)), Value(0.0)}), listed({add(a2_86858, Value(9.0)), Value(100.0)}), listed({add(a2_86858, Value(30.0)), Value(100.0)}), listed({add(a2_86858, Value(30.0)), Value(0.0)})}), ({ const Value t206363[] = {K2_86853, Value(0.15)}; call(G.shade8_3316, undefined, t206363, uint32_t(2)); }), Value(false)}; invoke(t206361, NM(487), SITE(130260), t206362, uint32_t(3)); }); });
(void)({ const Value t206364 = c2_86857; invoke(t206364, NM(40), SITE(130261), nullptr, uint32_t(0)); });
(void)({ const Value t206365 = P15_86856; ({ const Value t206366[] = {listed({({ Arr* t206367 = array(2); spread(t206367, l_86862); t206367->push(element(l_86862, 0.0)); Value{t206367}; })}), get(T6_86855, NM(49), SITE(130262)), Value(1.0)}; invoke(t206365, NM(210), SITE(130263), t206366, uint32_t(3)); }); });
}
}
(void)({ const Value t206368 = P15_86856; ({ const Value t206369[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T6_86855, NM(49), SITE(130264)), Value(1.0)}; invoke(t206368, NM(210), SITE(130265), t206369, uint32_t(3)); }); });
if (less(get(get(K2_86853, NM(207), SITE(130266)), NM(65), SITE(130267)), Value(0.01), 1)) {
(void)({ const Value t206370[] = {K2_86853, P15_86856, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED14_3312, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t206370, uint32_t(6)); });
}
return undefined;
}
// function 108371
Value w14457(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87722 = c.fn->held_()[0]; const Value P15_87723 = c.fn->held_()[1]; const Value mat5_87724 = c.fn->held_()[2]; const Value r4_87725 = c.fn->held_()[3];   
{ double e_87726 = 0.0;
for (; (e_87726 < 7.0); (e_87726 = (e_87726 + 1.0))) {
{
double x_87727 = ((-1.8) + (e_87726 * 0.6)); double h4_87728 = (0.34 + (0.3 * double(i32(e_87726) & i32(1.0)))); Value q2_87729 = ({ Value t208694 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t208694, Jmod(double(i32(num(({ double t208693 = e_87726; add(Value(t208693), get(S44_87722, NM(532), SITE(131622))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t208695 = P15_87723; ({ const Value t208696[] = {listed({listed({Value((x_87727 - 0.17)), Value((h4_87728 - 0.34))}), listed({Value((x_87727 - 0.22)), Value(h4_87728)}), listed({Value((x_87727 + 0.22)), Value(h4_87728)}), listed({Value((x_87727 + 0.17)), Value((h4_87728 - 0.34))})}), ({ const Value t208697[] = {({ Value t208699 = G.PLASTIC_3161; element(t208699, Jmod(double(i32(num(({ double t208698 = e_87726; add(Value(t208698), get(S44_87722, NM(532), SITE(131623))); }))) & i32(31.0)), 6.0)); })}; call(mat5_87724, undefined, t208697, uint32_t(1)); })}; invoke(t208695, NM(487), SITE(131624), t208696, uint32_t(2)); }); });
(void)({ const Value t208700 = P15_87723; ({ const Value t208701[] = {({ const Value t208702[] = {Value(({ double t208703 = (e_87726 * 3.0); (t208703 + double(i32(num(get(S44_87722, NM(532), SITE(131625)))) & i32(255.0))); })), Value(x_87727), Value((h4_87728 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t208702, uint32_t(7)); }), ({ const Value t208704[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_87724, undefined, t208704, uint32_t(1)); }), Value(false)}; invoke(t208700, NM(487), SITE(131626), t208701, uint32_t(3)); }); });
{ double k_87730 = 0.0;
for (; (k_87730 < 6.0); (k_87730 = (k_87730 + 1.0))) {
(void)({ const Value t208706 = P15_87723; ({ const Value t208707[] = {Value(((x_87727 - 0.2) + (0.4 * num(({ const Value t208708[] = {Value(({ double t208709 = (20.0 + (e_87726 * 6.0)); (t208709 + k_87730); }))}; call(r4_87725, undefined, t208708, uint32_t(1)); }))))), Value(((h4_87728 + 0.18) + (0.28 * num(({ const Value t208710[] = {Value(({ double t208711 = (21.0 + (e_87726 * 5.0)); (t208711 + k_87730); }))}; call(r4_87725, undefined, t208710, uint32_t(1)); }))))), Value(0.085), ({ const Value t208712[] = {q2_87729}; call(mat5_87724, undefined, t208712, uint32_t(1)); }), Value(false)}; invoke(t208706, NM(349), SITE(131627), t208707, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 108744
Value w14526(const Call& c) { (void)c;   const Value k_87984 = c.fn->held_()[0];  Value q2_87985 = c[0]; 
return Value(!truthy(({ const Value t209249 = k_87984; ({ const Value t209250[] = {element(q2_87985, 0.0)}; invoke(t209249, NM(443), SITE(131901), t209250, uint32_t(1)); }); })));
}
// function 109474
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value k_88006 = c[0]; 
return listed({k_88006, ({ const Value t209255 = G.TOWNS3_3429; const Value t209256 = element(t209255, ({ const Value t209257[] = {TX(527), k_88006}; call(G.peopleOf_1184, undefined, t209257, uint32_t(2)); })); ({ const Value t209258[] = {k_88006}; call(t209256, t209255, t209258, uint32_t(1)); }); })});
}
// sawgrass 109691
Value w14572(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88135 = c[0]; 
Value m3_88136 = Value(array());
{ double i_88137 = 0.0;
for (; (i_88137 < 12.0); (i_88137 = (i_88137 + 1.0))) {
{
double a2_88138 = ({ double t209480 = ((-0.5) + (i_88137 / 11.0)); (t209480 + (0.12 * (num(({ const Value t209479[] = {s2_88135, Value(i_88137)}; call(G.hash_268, undefined, t209479, uint32_t(2)); })) - 0.5))); }); double L5_88139 = (0.66 + (0.34 * num(({ const Value t209481[] = {s2_88135, Value(i_88137), Value(2.0)}; call(G.hash_268, undefined, t209481, uint32_t(3)); })))); double x_88140 = (std::sin(a2_88138) * L5_88139); double y_88141 = (std::cos(a2_88138) * L5_88139);
(void)({ const Value t209482 = m3_88136; ({ const Value t209483[] = {listed({listed({Value(((a2_88138 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_88140 * 0.5) - 0.008)), Value((y_88141 * 0.62))}), listed({Value((x_88140 * 1.05)), Value(y_88141)}), listed({Value(((x_88140 * 0.5) + 0.012)), Value((y_88141 * 0.6))}), listed({Value(((a2_88138 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t209482, NM(2), SITE(132058), t209483, uint32_t(1)); }); });
}
} }
return ({ const Value t209484[] = {m3_88136}; call(G.many3_3207, undefined, t209484, uint32_t(1)); });
}
// roadboards 110751
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88649 = c[0]; Value i_88650 = c[1]; Value T6_88651 = c[2]; 
const Value t211202 = T6_88651; needObject(t211202); Value r4_88652 = get(t211202, NM(61), SITE(133063)); Value P15_88653 = ({ const Value t211203[] = {K2_88649, i_88650, T6_88651}; call(G.begin_3445, undefined, t211203, uint32_t(3)); }); Value mat5_88654 = ({ const Value t211204[] = {K2_88649}; call(G.near6_3195, undefined, t211204, uint32_t(1)); }); const Value t211205 = K2_88649; needObject(t211205); Value c2_88655 = get(t211205, NM(186), SITE(133064)); Value L5_88656 = get(t211205, NM(207), SITE(133065));
{ double j_88657 = 0.0;
for (; (j_88657 < 3.0); (j_88657 = (j_88657 + 1.0))) {
{
double a2_88658 = ((-22.0) + (j_88657 * 17.0)); double h4_88659 = (5.0 + (2.0 * num(({ const Value t211207[] = {Value(j_88657)}; call(r4_88652, undefined, t211207, uint32_t(1)); })))); double k_88660 = Jmod(num(({ Value t211208 = get(i_88650, NM(516), SITE(133066)); add(t211208, Value((j_88657 * 3.0))); })), 9.0); Value back6_88661 = ({ const Value t211209[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_88660)}; call(mat5_88654, undefined, t211209, uint32_t(1)); });
(void)({ const Value t211210 = P15_88653; ({ const Value t211211[] = {listed({listed({listed({Value((a2_88658 + 2.5)), Value(0.0)}), listed({Value((a2_88658 + 2.5)), Value(h4_88659)})}), listed({listed({Value((a2_88658 + 10.5)), Value(0.0)}), listed({Value((a2_88658 + 10.5)), Value(h4_88659)})})}), ({ const Value t211212[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_88654, undefined, t211212, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_88653, NM(302), SITE(133067))))))}; invoke(t211210, NM(210), SITE(133068), t211211, uint32_t(3)); }); });
(void)({ const Value t211213 = P15_88653; ({ const Value t211214[] = {Value(a2_88658), Value(h4_88659), Value(13.0), Value(4.6), back6_88661}; invoke(t211213, NM(488), SITE(133069), t211214, uint32_t(5)); }); });
Value t_88662 = element(listed({listed({TX(13371), TX(13372)}), listed({TX(13373), TX(13374)}), listed({TX(13375), TX(13376)}), listed({TX(13360), TX(13377)}), listed({TX(13378), TX(13379)}), listed({TX(13380), TX(13381)}), listed({TX(13382), TX(13383)}), listed({TX(13384), TX(13385)}), listed({TX(13386), TX(13387)})}), k_88660); Value dark5_88663 = (truthy(({ const Value t211215 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t211216[] = {Value(k_88660)}; invoke(t211215, NM(443), SITE(133070), t211216, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t211217 = P15_88653; ({ const Value t211218[] = {element(t_88662, 0.0), Value((a2_88658 + 6.5)), Value((h4_88659 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_88662, 0.0), SITE(133071)))))), ({ const Value t211219 = K2_88649; ({ const Value t211220[] = {dark5_88663, Value(0.97)}; invoke(t211219, NM(479), SITE(133072), t211220, uint32_t(2)); }); })}; invoke(t211217, NM(39), SITE(133073), t211218, uint32_t(5)); }); });
(void)({ const Value t211221 = P15_88653; ({ const Value t211222[] = {element(t_88662, 1.0), Value((a2_88658 + 6.5)), Value((h4_88659 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_88662, 1.0), SITE(133074)))))), ({ const Value t211223 = K2_88649; ({ const Value t211224[] = {dark5_88663, Value(0.9)}; invoke(t211223, NM(479), SITE(133075), t211224, uint32_t(2)); }); })}; invoke(t211221, NM(39), SITE(133076), t211222, uint32_t(5)); }); });
if (less(get(L5_88656, NM(65), SITE(133077)), Value(0.02), 1)) {
{
(void)({ const Value t211227 = ({ const Value t211225 = K2_88649; ({ const Value t211226[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L5_88656, NM(65), SITE(133078)))))}; invoke(t211225, NM(479), SITE(133079), t211226, uint32_t(2)); }); }); set(c2_88655, NM(27), t211227, SITE(133080)); t211227; });
(void)({ const Value t211228 = c2_88655; ({ const Value t211229[] = {({ const Value t211230 = P15_88653; ({ const Value t211231[] = {Value(a2_88658)}; invoke(t211230, NM(481), SITE(133081), t211231, uint32_t(1)); }); }), ({ const Value t211232 = P15_88653; ({ const Value t211233[] = {Value((h4_88659 + 4.6))}; invoke(t211232, NM(485), SITE(133082), t211233, uint32_t(1)); }); }), Value((13.0 * num(get(P15_88653, NM(302), SITE(133083))))), Value((4.6 * num(get(P15_88653, NM(302), SITE(133084)))))}; invoke(t211228, NM(46), SITE(133085), t211229, uint32_t(4)); }); });
}
}
(void)({ const Value t211234[] = {K2_88649, P15_88653, listed({listed({Value((a2_88658 + 2.0)), Value((h4_88659 - 0.3))}), listed({Value((a2_88658 + 6.5)), Value((h4_88659 - 0.3))}), listed({Value((a2_88658 + 11.0)), Value((h4_88659 - 0.3))})}), G.WARM18_3435, Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t211234, uint32_t(6)); });
}
} }
return undefined;
}
// gator 111344
Value w14704(const Call& c) { (void)c;     Value K2_89081 = c[0]; Value q2_89082 = c[1]; Value T6_89083 = c[2]; 
double n3_89084 = (1.0 + double(i32((num(({ const Value t212457 = T6_89083; ({ const Value t212458[] = {Value(1.0)}; invoke(t212457, NM(61), SITE(133851), t212458, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_89085 = 0.0;
for (; (j_89085 < n3_89084); (j_89085 = (j_89085 + 1.0))) {
(void)({ const Value t212460 = K2_89081; ({ const Value t212461[] = {TX(1454), ({ Value t212462 = get(q2_89082, NM(103), SITE(133852)); add(t212462, Value((j_89085 * 3.6))); }), ({ Value t212463 = get(q2_89082, NM(522), SITE(133853)); add(t212463, Value((0.5 * j_89085))); }), made(SHAPE(2126), {Value((less(({ const Value t212464 = T6_89083; ({ const Value t212465[] = {Value((3.0 + j_89085))}; invoke(t212464, NM(61), SITE(133854), t212465, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t212466 = listed({TX(13424), TX(13425), TX(13426)}); element(t212466, Jmod(j_89085, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t212467 = T6_89083; ({ const Value t212468[] = {Value((6.0 + j_89085))}; invoke(t212467, NM(61), SITE(133855), t212468, uint32_t(1)); }); })))))})}; invoke(t212460, NM(1161), SITE(133856), t212461, uint32_t(4)); }); });
} }
return undefined;
}
// gatorpond 111559
Value w14735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89281 = c[0]; Value q2_89282 = c[1]; Value T6_89283 = c[2]; 
const Value t213022 = K2_89281; needObject(t213022); Value c2_89284 = get(t213022, NM(186), SITE(134251)); Value css12_89285 = get(t213022, NM(479), SITE(134252)); Value L5_89286 = get(t213022, NM(207), SITE(134253));
(void)({ const Value t213023 = c2_89284; invoke(t213023, NM(119), SITE(134254), nullptr, uint32_t(0)); });
(void)({ const Value t213024 = c2_89284; ({ const Value t213025[] = {get(T6_89283, NM(7), SITE(134255)), get(T6_89283, NM(8), SITE(134256)), Value((11.0 * num(get(T6_89283, NM(302), SITE(134257))))), Value((1.3 * num(get(T6_89283, NM(302), SITE(134258))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t213024, NM(324), SITE(134259), t213025, uint32_t(7)); }); });
(void)({ const Value t213029 = ({ const Value t213026[] = {({ const Value t213027 = K2_89281; ({ const Value t213028[] = {get(L5_89286, NM(506), SITE(134260)), get(L5_89286, NM(13), SITE(134261)), Value(0.3)}; invoke(t213027, NM(480), SITE(134262), t213028, uint32_t(3)); }); })}; call(css12_89285, undefined, t213026, uint32_t(1)); }); set(c2_89284, NM(27), t213029, SITE(134263)); t213029; });
(void)({ const Value t213030 = c2_89284; invoke(t213030, NM(204), SITE(134264), nullptr, uint32_t(0)); });
(void)({ const Value t213032 = ({ const Value t213031[] = {get(K2_89281, NM(49), SITE(134265)), Value(0.4)}; call(css12_89285, undefined, t213031, uint32_t(2)); }); set(c2_89284, NM(289), t213032, SITE(134266)); t213032; });
(void)({ const Value t213033 = c2_89284; invoke(t213033, NM(291), SITE(134267), nullptr, uint32_t(0)); });
(void)({ const Value t213034 = K2_89281; ({ const Value t213035[] = {TX(1454), Value((num(get(q2_89282, NM(103), SITE(134268))) - 5.0)), Value((num(get(q2_89282, NM(522), SITE(134269))) - 1.6)), made(SHAPE(2126), {Value(1.0), TX(13424), Value(0.9)})}; invoke(t213034, NM(1161), SITE(134270), t213035, uint32_t(4)); }); });
Value P15_89287 = ({ const Value t213036[] = {K2_89281, T6_89283}; call(G.small6_3446, undefined, t213036, uint32_t(2)); });
(void)({ const Value t213037 = P15_89287; ({ const Value t213038[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t213039 = T6_89283; ({ const Value t213040[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t213039, NM(204), SITE(134271), t213040, uint32_t(1)); }); }), Value(1.4)}; invoke(t213037, NM(210), SITE(134272), t213038, uint32_t(3)); }); });
(void)({ const Value t213041 = P15_89287; ({ const Value t213042[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t213043 = T6_89283; ({ const Value t213044[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t213043, NM(204), SITE(134273), t213044, uint32_t(1)); }); })}; invoke(t213041, NM(488), SITE(134274), t213042, uint32_t(5)); }); });
(void)({ const Value t213045 = P15_89287; ({ const Value t213046[] = {TX(13448), Value(9.0), Value(1.24), Value(0.23), ({ const Value t213047[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_89285, undefined, t213047, uint32_t(1)); })}; invoke(t213045, NM(39), SITE(134275), t213046, uint32_t(5)); }); });
(void)({ const Value t213048 = P15_89287; ({ const Value t213049[] = {TX(13449), Value(9.0), Value(0.92), Value(0.25), ({ const Value t213050[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_89285, undefined, t213050, uint32_t(1)); })}; invoke(t213048, NM(39), SITE(134276), t213049, uint32_t(5)); }); });
return undefined;
}
// gantries 112660
Value w14786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89547 = c[0]; Value i_89548 = c[1]; Value T6_89549 = c[2]; 
Value P15_89550 = ({ const Value t213613[] = {K2_89547, i_89548, T6_89549}; call(G.float_3447, undefined, t213613, uint32_t(3)); }); const Value t213614 = T6_89549; needObject(t213614); Value r4_89551 = get(t213614, NM(61), SITE(134575)); Value mat5_89552 = get(t213614, NM(484), SITE(134576)); Value m3_89553 = get(t213614, NM(302), SITE(134577)); Value steel_89554 = ({ const Value t213615[] = {({ Value t213616 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t213616, Jmod(num(get(i_89548, NM(516), SITE(134578))), 3.0)); })}; call(mat5_89552, undefined, t213615, uint32_t(1)); });
(void)({ const Value t213617 = P15_89550; ({ const Value t213618[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t213619[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_89552, undefined, t213619, uint32_t(1)); })}; invoke(t213617, NM(488), SITE(134579), t213618, uint32_t(5)); }); });
{ double e_89556 = 0.0;
for (; (e_89556 < 46.0); (e_89556 = (e_89556 + 1.0))) {
{
double h4_89557 = (1.0 + double(i32((num(({ const Value t213621[] = {Value(e_89556)}; call(r4_89551, undefined, t213621, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89558 = 0.0;
for (; (y_89558 < h4_89557); (y_89558 = (y_89558 + 1.0))) {
(void)({ const Value t213623 = P15_89550; ({ const Value t213624[] = {Value(((-186.0) + (e_89556 * 8.0))), Value((3.5 + (y_89558 * 2.7))), Value(7.4), Value(2.6), ({ const Value t213625[] = {({ Value t213628 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t213628, Jmod(num(({ double t213627 = ({ double t213626 = (e_89556 * 3.0); (t213626 + y_89558); }); add(Value(t213627), get(i_89548, NM(516), SITE(134580))); })), 5.0)); })}; call(mat5_89552, undefined, t213625, uint32_t(1)); }), Value(less(m3_89553, Value(1.2), 1))}; invoke(t213623, NM(488), SITE(134581), t213624, uint32_t(6)); }); });
} }
}
} }
Value S44_89555 = ({ const Value t213629[] = {K2_89547, ({ const Value t213630 = K2_89547; ({ const Value t213631[] = {Value((num(get(i_89548, NM(103), SITE(134582))) - 20.0)), Value((num(get(i_89548, NM(522), SITE(134583))) - 30.0))}; invoke(t213630, NM(523), SITE(134584), t213631, uint32_t(2)); }); }), ({ const Value t213632 = K2_89547; ({ const Value t213633[] = {Value(0.0), Value((num(get(i_89548, NM(522), SITE(134585))) - 30.0))}; invoke(t213632, NM(524), SITE(134586), t213633, uint32_t(2)); }); }), Value(({ Value t213635 = get(K2_89547, NM(116), SITE(134587)); (num(t213635) / num(({ double t213634 = (num(get(i_89548, NM(522), SITE(134588))) - 30.0); add(Value(t213634), get(K2_89547, NM(517), SITE(134589))); }))); })), get(P15_89550, NM(190), SITE(134590))}; call(G.pen5_3198, undefined, t213629, uint32_t(5)); });
(void)({ const Value t213636 = S44_89555; ({ const Value t213637[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t213638[] = {({ const Value t213640 = ({ Value t213639 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t213639, double(i32(Jmod(num(get(i_89548, NM(516), SITE(134591))), 3.0)) ^ i32(1.0))); }); truthy(t213640) ? t213640 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_89552, undefined, t213638, uint32_t(1)); })}; invoke(t213636, NM(722), SITE(134592), t213637, uint32_t(2)); }); });
(void)({ const Value t213641 = S44_89555; ({ const Value t213642[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t213643[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_89552, undefined, t213643, uint32_t(1)); })}; invoke(t213641, NM(488), SITE(134593), t213642, uint32_t(5)); }); });
(void)({ const Value t213644[] = {K2_89547, S44_89555, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_89548, NM(516), SITE(134594)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_3517, undefined, t213644, uint32_t(12)); });
(void)({ const Value t213645 = S44_89555; ({ const Value t213646[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t213647[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_89552, undefined, t213647, uint32_t(1)); })}; invoke(t213645, NM(488), SITE(134595), t213646, uint32_t(5)); }); });
{ double e_89559 = 0.0;
for (; (e_89559 < 14.0); (e_89559 = (e_89559 + 1.0))) {
{
double h4_89560 = (2.0 + double(i32((num(({ const Value t213649[] = {Value((60.0 + e_89559))}; call(r4_89551, undefined, t213649, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89561 = 0.0;
for (; (y_89561 < h4_89560); (y_89561 = (y_89561 + 1.0))) {
(void)({ const Value t213651 = S44_89555; ({ const Value t213652[] = {Value(((-80.0) + (e_89559 * 13.0))), Value((12.0 + (y_89561 * 2.7))), Value(12.4), Value(2.6), ({ const Value t213653[] = {({ Value t213656 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t213656, Jmod(num(({ double t213655 = ({ double t213654 = (e_89559 * 2.0); (t213654 + (y_89561 * 3.0)); }); add(Value(t213655), get(i_89548, NM(516), SITE(134596))); })), 5.0)); })}; call(mat5_89552, undefined, t213653, uint32_t(1)); }), Value(less(m3_89553, Value(1.2), 1))}; invoke(t213651, NM(488), SITE(134597), t213652, uint32_t(6)); }); });
} }
}
} }
for (Walk t213657(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t213657.next();) { Value a2_89562 = t213657.now();
{
bool up6_89563 = less(({ const Value t213658[] = {add(a2_89562, Value(200.0))}; call(r4_89551, undefined, t213658, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t213659 = P15_89550; ({ const Value t213660[] = {listed({listed({listed({Value((num(a2_89562) - 8.0)), Value(3.0)}), listed({Value((num(a2_89562) - 8.0)), Value(40.0)})}), listed({listed({add(a2_89562, Value(14.0)), Value(3.0)}), listed({add(a2_89562, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_89562) - 8.0)), Value(22.0)}), listed({add(a2_89562, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_89562) - 8.0)), Value(40.0)}), listed({add(a2_89562, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_89562, Value(14.0)), Value(40.0)}), listed({add(a2_89562, Value(14.0)), Value(62.0)})})}), steel_89554, Value(Jmax(1.4, (1.7 * num(m3_89553))))}; invoke(t213659, NM(210), SITE(134598), t213660, uint32_t(3)); }); });
(void)({ const Value t213661 = P15_89550; ({ const Value t213662[] = {(up6_89563 ? listed({listed({listed({Value((num(a2_89562) - 22.0)), Value(40.0)}), listed({add(a2_89562, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_89562, Value(14.0)), Value(40.0)}), listed({add(a2_89562, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_89562, Value(14.0)), Value(62.0)}), listed({add(a2_89562, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_89562) - 22.0)), Value(40.0)}), listed({add(a2_89562, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_89562, Value(14.0)), Value(62.0)}), listed({add(a2_89562, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_89562, Value(14.0)), Value(62.0)}), listed({Value((num(a2_89562) - 20.0)), Value(40.0)})})})), steel_89554, Value(Jmax(1.3, (1.5 * num(m3_89553))))}; invoke(t213661, NM(210), SITE(134599), t213662, uint32_t(3)); }); });
if (less(get(get(K2_89547, NM(207), SITE(134600)), NM(65), SITE(134601)), Value(0.01), 1)) {
(void)({ const Value t213663[] = {K2_89547, P15_89550, listed({listed({add(a2_89562, Value(14.0)), Value(62.0)}), listed({add(a2_89562, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_3258, undefined, t213663, uint32_t(4)); });
}
}
}
(void)({ const Value t213664[] = {K2_89547, P15_89550, ({ const Value t213665 = global(NM(122), SITE(134602)); ({ const Value t213666[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14787, "", 2, {}, 2))}; invoke(t213665, NM(123), SITE(134603), t213666, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t213664, uint32_t(6)); });
return undefined;
}
// function 113151
Value w14827(const Call& c) { (void)c;   const Value K2_89850 = c.fn->held_()[0]; const Value i_89851 = c.fn->held_()[1];  Value X_89863 = c[0]; 
return ({ const Value t214726 = get(K2_89850, NM(104), SITE(135171)); ({ const Value t214727[] = {X_89863, Value((num(get(i_89851, NM(522), SITE(135172))) - 2.0))}; invoke(t214726, NM(81), SITE(135173), t214727, uint32_t(2)); }); });
}
// stateOf 115425
Value w15044(const Call& c) { Globals& G = *now_; (void)c;     Value w_90835 = c[0]; Value q2_90836 = c[1]; 
return ({ const Value t217373 = ({ Value t217367; t217367 = ({ const Value t217371 = ({ const Value t217370 = ({ const Value t217368 = G.all3_3618; ({ const Value t217369[] = {w_90835}; invoke(t217368, NM(75), SITE(136684), t217369, uint32_t(1)); }); }); if (t217370.none()) goto L217366; get(t217370, NM(863), SITE(136685)); }); ({ const Value t217372[] = {get(q2_90836, NM(80), SITE(136686))}; invoke(t217371, NM(75), SITE(136687), t217372, uint32_t(1)); }); }); L217366: t217367; }); truthy(t217373) ? t217373 : null; });
}
// depthAt 115735
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value w_90918 = c[0]; Value s2_90919 = c[1]; 
Value t_90920 = get(({ const Value t217498[] = {w_90918, s2_90919}; call(G.chapter_3629, undefined, t217498, uint32_t(2)); }), NM(176), SITE(136783));
return Value((truthy(t_90920) ? ({ Value t217501 = ({ const Value t217499[] = {Value((num(s2_90919) - num(get(t_90920, NM(103), SITE(136784))))), Value(45.0), Value(190.0)}; call(G.ease_267, undefined, t217499, uint32_t(3)); }); (num(t217501) * num(({ const Value t217500[] = {Value((num(get(t_90920, NM(101), SITE(136785))) - num(s2_90919))), Value(55.0), Value(190.0)}; call(G.ease_267, undefined, t217500, uint32_t(3)); }))); }) : 0.0));
}
// css3 115777
Value w15071(const Call& c) { (void)c;     Value q2_90952 = c[0]; Value t217547 = c[1]; if (t217547.undef()) t217547 = Value(1.0); Value a2_90953 = t217547; 
return glue({TX(218), Value(double(i32(num(element(q2_90952, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90952, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90952, 2.0))) | i32(0.0))), TX(1), (less(a2_90953, Value(0.004), 0) ? Value(0.0) : ({ const Value t217548 = Value(num(a2_90953)); ({ const Value t217549[] = {Value(3.0)}; invoke(t217548, NM(437), SITE(136818), t217549, uint32_t(1)); }); })), TX(22)});
}
// function 116291
Value w15134(const Call& c) { (void)c;     Value p_91307 = c[0]; 
return element(p_91307, 1.0);
}
// bystander 119926
Value w15349(const Call& c) { Globals& G = *now_; (void)c;     Value i_92092 = c[0]; Value B14_92093 = c[1]; 
return ({ const Value t219945[] = {B14_92093, Value(function(w15350, "", 1, {i_92092, B14_92093}, 2))}; call(G.onto3_3802, undefined, t219945, uint32_t(2)); });
}
// function 120015
Value w15358(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92108 = c.fn->held_()[0]; const Value L5_92112 = c.fn->held_()[1]; const Value c2_92111 = c.fn->held_()[2]; const Value X_92114 = c.fn->held_()[3]; const double R6_92116 = num(c.fn->held_()[4]); const Value y_92118 = c.fn->held_()[5]; const double H7_92117 = num(c.fn->held_()[6]);  Value d_92143 = c[0]; Value share9_92144 = c[1]; 
(void)({ const Value t220050 = ({ const Value t220048 = K2_92108; ({ const Value t220049[] = {G.WHITE22_3809, Value(((0.7 * num(get(L5_92112, NM(513), SITE(138178)))) * num(share9_92144)))}; invoke(t220048, NM(479), SITE(138179), t220049, uint32_t(2)); }); }); set(c2_92111, NM(289), t220050, SITE(138180)); t220050; });
(void)({ const double t220051 = 2.0; set(c2_92111, NM(290), Value(t220051), SITE(138181)); t220051; });
(void)({ const Value t220052 = c2_92111; invoke(t220052, NM(119), SITE(138182), nullptr, uint32_t(0)); });
double a0_92145 = (less(d_92143, Value(0.0), 1) ? 0.5 : 2.2);
{ double e_92146 = 0.0;
for (; (e_92146 <= 8.0); (e_92146 = (e_92146 + 1.0))) {
{
double u_92147 = (a0_92145 + ((e_92146 / 8.0) * 0.45));
(void)({ const Value t220054 = c2_92111; ({ const Value t220055[] = {add(X_92114, Value(((std::cos(u_92147) * R6_92116) * 0.93))), Value((num(y_92118) - ((Jpow(std::sin(u_92147), 0.86) * H7_92117) * 0.93)))}; invoke(t220054, NM(276), SITE(138183), t220055, uint32_t(2)); }); });
}
} }
(void)({ const Value t220056 = c2_92111; invoke(t220056, NM(291), SITE(138184), nullptr, uint32_t(0)); });
return undefined;
}
// greenhouse 121472
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92789 = c[0]; Value i_92790 = c[1]; Value T6_92791 = c[2]; 
Value P15_92792 = ({ const Value t221957[] = {K2_92789, i_92790, T6_92791}; call(G.begin2_3862, undefined, t221957, uint32_t(3)); }); Value mat5_92793 = ({ const Value t221958[] = {K2_92789, T6_92791}; call(G.matOf_3879, undefined, t221958, uint32_t(2)); }); Value k_92794 = get(get(K2_92789, NM(207), SITE(139292)), NM(65), SITE(139293));
for (Walk t221959(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t221959.next();) { const Value t221960 = listOf(t221959.now()); Value x_92795 = element(t221960, 0.0); Value R6_92796 = element(t221960, 1.0);
(void)f3741(K2_92789, P15_92792, x_92795, R6_92796, made(SHAPE(2198), {mat5_92793, add(get(i_92790, NM(516), SITE(139294)), x_92795), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t221961 = P15_92792; ({ const Value t221962[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t221963[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_92793, undefined, t221963, uint32_t(1)); })}; invoke(t221961, NM(488), SITE(139295), t221962, uint32_t(5)); }); });
(void)({ const Value t221964 = P15_92792; ({ const Value t221965[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t221966[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92793, undefined, t221966, uint32_t(1)); }), Value(true)}; invoke(t221964, NM(349), SITE(139296), t221965, uint32_t(5)); }); });
(void)({ const Value t221967 = P15_92792; ({ const Value t221968[] = {TX(13654), Value(30.0), Value(1.6), Value(1.3), ({ const Value t221969 = K2_92789; ({ const Value t221970[] = {({ const Value t221971 = K2_92789; ({ const Value t221972[] = {({ const Value t221973 = mat5_92793; ({ const Value t221974[] = {G.WHITE24_3852}; invoke(t221973, NM(1757), SITE(139297), t221974, uint32_t(1)); }); }), G.MINT2_3858, Value((0.7 * num(k_92794)))}; invoke(t221971, NM(480), SITE(139298), t221972, uint32_t(3)); }); }), Value(0.95)}; invoke(t221969, NM(479), SITE(139299), t221970, uint32_t(2)); }); })}; invoke(t221967, NM(39), SITE(139300), t221968, uint32_t(5)); }); });
(void)({ const Value t221975[] = {K2_92789, add(get(i_92790, NM(103), SITE(139301)), Value(24.0)), Value((num(get(i_92790, NM(522), SITE(139302))) - 2.0)), made(SHAPE(2185), {Value((-1.0)), TX(1080), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3872, undefined, t221975, uint32_t(4)); });
return undefined;
}
// samples 121662
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92918 = c[0]; Value q2_92919 = c[1]; Value T6_92920 = c[2]; 
Value P15_92921 = ({ const Value t222294[] = {K2_92918, T6_92920}; call(G.small8_3863, undefined, t222294, uint32_t(2)); }); Value f3_92922 = get(T6_92920, NM(204), SITE(139533));
(void)({ const Value t222295 = T6_92920; ({ const Value t222296[] = {get(T6_92920, NM(7), SITE(139534)), get(T6_92920, NM(8), SITE(139535)), Value(1.0)}; invoke(t222295, NM(239), SITE(139536), t222296, uint32_t(3)); }); });
(void)({ const Value t222297 = P15_92921; ({ const Value t222298[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t222299[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_92922, undefined, t222299, uint32_t(1)); })}; invoke(t222297, NM(488), SITE(139537), t222298, uint32_t(5)); }); });
(void)({ const Value t222300 = P15_92921; ({ const Value t222301[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t222300, NM(210), SITE(139538), t222301, uint32_t(1)); }); });
(void)({ const Value t222302 = P15_92921; ({ const Value t222303[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t222304[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_92922, undefined, t222304, uint32_t(1)); })}; invoke(t222302, NM(722), SITE(139539), t222303, uint32_t(2)); }); });
(void)({ const Value t222305[] = {K2_92918, get(q2_92919, NM(103), SITE(139540)), get(q2_92919, NM(522), SITE(139541)), made(SHAPE(2203), {Value(1.0), TX(1080), Value((-0.24)), ({ Value t222306 = G.HUE2_3871; element(t222306, double(i32(num(get(q2_92919, NM(532), SITE(139542)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t222305, uint32_t(4)); });
if (less(({ const Value t222307 = q2_92919; ({ const Value t222308[] = {Value(2.0)}; invoke(t222307, NM(61), SITE(139543), t222308, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t222309[] = {K2_92918, add(get(q2_92919, NM(103), SITE(139544)), Value(5.0)), get(q2_92919, NM(522), SITE(139545)), made(SHAPE(1574), {Value((-1.0)), TX(1417)})}; call(G.who_3872, undefined, t222309, uint32_t(4)); });
}
return undefined;
}
// cicada 122151
Value w15527(const Call& c) { (void)c;     Value d_93077 = c[0]; 
return Value((less(d_93077, Value(194.0), 1) && less(d_93077, Value(250.0), 0)));
}
// function 122298
Value w15547(const Call& c) { Globals& G = *now_; (void)c;   const Value x_93185 = c.fn->held_()[0]; const Value W9_93194 = c.fn->held_()[1]; const Value R6_93196 = c.fn->held_()[2]; const Value y_93187 = c.fn->held_()[3]; const Value h4_93188 = c.fn->held_()[4];  Value u_93216 = c[0]; 
return listed({listed({Value((num(x_93185) - num(({ const Value t222844[] = {W9_93194, R6_93196, u_93216}; call(G.mix3_265, undefined, t222844, uint32_t(3)); })))), add(y_93187, Value(((num(h4_93188) * num(u_93216)) * 0.96)))}), listed({add(x_93185, ({ const Value t222845[] = {W9_93194, R6_93196, u_93216}; call(G.mix3_265, undefined, t222845, uint32_t(3)); })), add(y_93187, Value(((num(h4_93188) * num(u_93216)) * 0.96)))})});
}
// grow 128681
Value w15984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95762 = c[0]; 
while (less(get(self, NM(126), SITE(143005)), n3_95762, 2)) {
{
if (({ Value t228962 = ({ Value t228961 = get(self, NM(171), SITE(143006)); add(t228961, get(self, NM(126), SITE(143007))); }); less(t228962, lengthOf(get(self, NM(481), SITE(143008)), SITE(143009)), 3); })) {
(void)({ const Value t228963 = self; ({ const Value t228964[] = {Value(0.0), Value((G.BLOCK2_4155 * 4.0))}; invoke(t228963, NM(647), SITE(143010), t228964, uint32_t(2)); }); });
}
Value i_95763 = ({ Value t228965 = get(self, NM(171), SITE(143011)); add(t228965, get(self, NM(126), SITE(143012))); }); Value s2_95764 = ({ Value t228967 = get(self, NM(461), SITE(143013)); add(t228967, Value(({ Value t228966 = get(self, NM(126), SITE(143014)); (num(t228966) * G.STEP10_4154); }))); }); Value a0_95765 = ({ Value t228968 = get(self, NM(1510), SITE(143015)); element(t228968, (num(i_95763) - 1.0)); }); Value want_95766 = ({ const Value t228969 = self; ({ const Value t228970[] = {s2_95764}; invoke(t228969, NM(3390), SITE(143016), t228970, uint32_t(1)); }); }); Value was_95767 = ({ const Value t228971 = self; ({ const Value t228972[] = {Value((num(s2_95764) - G.STEP10_4154))}; invoke(t228971, NM(3390), SITE(143017), t228972, uint32_t(1)); }); }); Value k1_95768 = (truthy(get(self, NM(1754), SITE(143019))) ? ({ const Value t228973[] = {a0_95765, want_95766, was_95767}; call(G.steer2_4166, undefined, t228973, uint32_t(3)); }) : ({ const Value t228974[] = {({ Value t228975 = get(self, NM(1204), SITE(143018)); element(t228975, (num(i_95763) - 1.0)); }), a0_95765, want_95766, was_95767}; call(G.turn3_4160, undefined, t228974, uint32_t(4)); })); Value a2_95769 = add(a0_95765, Value((num(k1_95768) * G.STEP10_4154)));
if (truthy(get(self, NM(1754), SITE(143020)))) {
{
(void)({ Value t228980 = get(self, NM(892), SITE(143022)); ({ const Value t228979 = ({ Value t228978 = ({ Value t228976 = get(self, NM(892), SITE(143021)); element(t228976, (num(i_95763) - 1.0)); }); add(t228978, Value(({ double t228977 = (num(add(a0_95765, a2_95769)) / 2.0); (t228977 * G.STEP10_4154); }))); }); put(t228980, i_95763, t228979); t228979; }); });
(void)({ Value t228989 = get(self, NM(1262), SITE(143025)); ({ const Value t228988 = ({ Value t228987 = ({ Value t228984 = ({ Value t228981 = get(self, NM(1262), SITE(143023)); element(t228981, (num(i_95763) - 1.0)); }); add(t228984, Value(({ Value t228983 = ({ Value t228982 = get(self, NM(892), SITE(143024)); element(t228982, (num(i_95763) - 1.0)); }); (num(t228983) * G.STEP10_4154); }))); }); add(t228987, Value((({ double t228986 = ({ Value t228985 = add(Value((2.0 * num(a0_95765))), a2_95769); (num(t228985) * G.STEP10_4154); }); (t228986 * G.STEP10_4154); }) / 6.0))); }); put(t228989, i_95763, t228988); t228988; }); });
}
}
(void)({ const Value t228990 = k1_95768; put(get(self, NM(1204), SITE(143026)), i_95763, t228990); t228990; });
(void)({ const Value t228991 = a2_95769; put(get(self, NM(1510), SITE(143027)), i_95763, t228991); t228991; });
(void)({ Value t228996 = get(self, NM(481), SITE(143029)); ({ const Value t228995 = ({ Value t228994 = ({ Value t228992 = get(self, NM(481), SITE(143028)); element(t228992, (num(i_95763) - 1.0)); }); add(t228994, Value(({ double t228993 = std::sin((num(add(a2_95769, a0_95765)) / 2.0)); (t228993 * G.STEP10_4154); }))); }); put(t228996, i_95763, t228995); t228995; }); });
(void)({ Value t229001 = get(self, NM(883), SITE(143031)); ({ const double t229000 = ({ Value t228999 = ({ Value t228997 = get(self, NM(883), SITE(143030)); element(t228997, (num(i_95763) - 1.0)); }); (num(t228999) - ({ double t228998 = std::cos((num(add(a2_95769, a0_95765)) / 2.0)); (t228998 * G.STEP10_4154); })); }); put(t229001, i_95763, Value(t229000)); t229000; }); });
if (truthy(get(self, NM(1754), SITE(143032)))) {
{
(void)({ Value t229008 = get(self, NM(861), SITE(143036)); ({ const Value t229007 = ({ Value t229006 = ({ Value t229002 = get(self, NM(861), SITE(143033)); element(t229002, (num(i_95763) - 1.0)); }); add(t229006, Value(({ double t229005 = (num(({ Value t229004 = element(get(self, NM(481), SITE(143034)), i_95763); add(t229004, ({ Value t229003 = get(self, NM(481), SITE(143035)); element(t229003, (num(i_95763) - 1.0)); })); })) / 2.0); (t229005 * G.STEP10_4154); }))); }); put(t229008, i_95763, t229007); t229007; }); });
(void)({ Value t229015 = get(self, NM(806), SITE(143040)); ({ const Value t229014 = ({ Value t229013 = ({ Value t229009 = get(self, NM(806), SITE(143037)); element(t229009, (num(i_95763) - 1.0)); }); add(t229013, Value(({ double t229012 = (num(({ Value t229011 = element(get(self, NM(883), SITE(143038)), i_95763); add(t229011, ({ Value t229010 = get(self, NM(883), SITE(143039)); element(t229010, (num(i_95763) - 1.0)); })); })) / 2.0); (t229012 * G.STEP10_4154); }))); }); put(t229015, i_95763, t229014); t229014; }); });
}
}
({ const Value t229016 = self; const Value t229018 = get(t229016, NM(126), SITE(143041)); const double t229019 = (num(t229018) + 1.0); set(t229016, NM(126), Value(t229019), SITE(143042)); t229019; });
}
}
return undefined;
}
// sum 128823
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95826 = c[0]; 
const Value t229237 = ({ const Value t229235 = self; ({ const Value t229236[] = {s2_95826}; invoke(t229235, NM(3391), SITE(143170), t229236, uint32_t(1)); }); }); needObject(t229237); Value i_95827 = get(t229237, NM(532), SITE(143171)); Value u_95828 = get(t229237, NM(125), SITE(143172)); Value a2_95829 = element(get(self, NM(1510), SITE(143173)), i_95827);
return ({ Value t229242 = element(get(self, NM(1262), SITE(143174)), i_95827); add(t229242, Value((num(u_95828) * num(({ Value t229241 = element(get(self, NM(892), SITE(143175)), i_95827); add(t229241, Value((num(u_95828) * ({ double t229240 = (num(a2_95829) / 2.0); (t229240 + ({ double t229239 = (num(u_95828) * (num(({ Value t229238 = get(self, NM(1510), SITE(143176)); element(t229238, add(i_95827, Value(1.0))); })) - num(a2_95829))); (t229239 / (6.0 * G.STEP10_4154)); })); })))); }))))); });
}
// face 128827
Value w15994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95830 = c[0]; Value d_95831 = c[1]; 
Value w_95832 = ({ const Value t229243[] = {d_95831}; call(G.reach6_4164, undefined, t229243, uint32_t(1)); });
if (less(w_95832, Value(1.0), 0)) {
return get(({ const Value t229244 = self; ({ const Value t229245[] = {s2_95830, G.P210_4169}; invoke(t229244, NM(81), SITE(143177), t229245, uint32_t(2)); }); }), NM(60), SITE(143178));
}
return Value(({ Value t229254 = ({ double t229253 = ({ Value t229250 = ({ const Value t229246 = self; ({ const Value t229247[] = {add(s2_95830, w_95832)}; invoke(t229246, NM(2350), SITE(143179), t229247, uint32_t(1)); }); }); (num(t229250) - (2.0 * num(({ const Value t229248 = self; ({ const Value t229249[] = {s2_95830}; invoke(t229248, NM(2350), SITE(143180), t229249, uint32_t(1)); }); })))); }); add(Value(t229253), ({ const Value t229251 = self; ({ const Value t229252[] = {Value((num(s2_95830) - num(w_95832)))}; invoke(t229251, NM(2350), SITE(143181), t229252, uint32_t(1)); }); })); }); (num(t229254) / (num(w_95832) * num(w_95832))); }));
}
// hides 130622
Value w16116(const Call& c) { (void)c;     Value signs_96320 = c[0]; Value X_96321 = c[1]; Value d_96322 = c[2]; Value k_96323 = c[3]; 
return ({ const Value t229998 = signs_96320; ({ const Value t229999[] = {Value(function(w16117, "", 1, {X_96321, d_96322, k_96323}, 2))}; invoke(t229998, NM(73), SITE(143815), t229999, uint32_t(1)); }); });
}
// flying 131193
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96520 = c[0]; Value sc_96521 = c[1]; Value L5_96522 = c[2]; Value i_96523 = c[3]; 
const Value t230215 = T6_96520; needObject(t230215); Value a2_96524 = get(t230215, NM(60), SITE(143884)); Value box11_96525 = get(t230215, NM(488), SITE(143885)); Value m3_96526 = get(i_96523, NM(103), SITE(143886)); Value W9_96527 = G.FLYING_1227; Value V5_96528 = ({ Arr* t230216 = array(2); spread(t230216, ({ const Value t230219 = ({ const Value t230218 = ({ const Value t230217 = get(W9_96527, NM(68), SITE(143887)); invoke(t230217, NM(74), SITE(143888), nullptr, uint32_t(0)); }); invoke(t230218, NM(59), SITE(143889), nullptr, uint32_t(0)); }); ({ const Value t230220[] = {Value(function(w16143, "", 1, {}, 2))}; invoke(t230219, NM(16), SITE(143890), t230220, uint32_t(1)); }); })); spread(t230216, get(W9_96527, NM(68), SITE(143891))); Value{t230216}; }); Value N8_96530 = lengthOf(V5_96528, SITE(143892)); Value white2_96531 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_96532 = ({ const Value t230221[] = {get(sc_96521, NM(4), SITE(143893)), i_96523}; call(G.capColour_1253, undefined, t230221, uint32_t(2)); }); Value leg3_96533 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_96534 = add(m3_96526, get(W9_96527, NM(407), SITE(143894)));
{ double n3_96542 = 1.0;
for (; ({ double t230223 = n3_96542; (t230223 < (num(N8_96530) - 2.0)); }); (void)(n3_96542 = (n3_96542 + 2.0))) {
{
(void)({ const Value t230224 = L5_96522; ({ const Value t230225[] = {({ Value t230226 = element(V5_96528, 0.0); f16144(t230226, get(W9_96527, NM(174), SITE(143895)), a2_96524, m3_96526, W9_96527); }), ({ Value t230227 = element(V5_96528, n3_96542); f16144(t230227, get(W9_96527, NM(174), SITE(143896)), a2_96524, m3_96526, W9_96527); }), ({ Value t230228 = element(V5_96528, (n3_96542 + 1.0)); f16144(t230228, get(W9_96527, NM(174), SITE(143897)), a2_96524, m3_96526, W9_96527); }), ({ Value t230229 = element(V5_96528, (n3_96542 + 2.0)); f16144(t230229, get(W9_96527, NM(174), SITE(143898)), a2_96524, m3_96526, W9_96527); }), ({ const Value t230230 = sc_96521; ({ const Value t230231[] = {white2_96531}; invoke(t230230, NM(512), SITE(143899), t230231, uint32_t(1)); }); }), Value(3.0)}; invoke(t230224, NM(767), SITE(143900), t230225, uint32_t(6)); }); });
(void)({ const Value t230232[] = {T6_96520, L5_96522, m3_96526, listed({element(V5_96528, (n3_96542 + 2.0)), element(V5_96528, (n3_96542 + 1.0)), element(V5_96528, n3_96542), element(V5_96528, 0.0)}), Value(function(w16145, "", 2, {W9_96527}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_4300, undefined, t230232, uint32_t(8)); });
}
} }
{ double n3_96545 = 0.0;
for (; less(Value(n3_96545), N8_96530, 0); (n3_96545 = (n3_96545 + 1.0))) {
{
Value p_96546 = element(V5_96528, n3_96545); Value q2_96547 = element(V5_96528, Jmod((n3_96545 + 1.0), num(N8_96530)));
(void)({ const Value t230234 = L5_96522; ({ const Value t230235[] = {f16144(p_96546, Value(0.0), a2_96524, m3_96526, W9_96527), f16144(q2_96547, Value(0.0), a2_96524, m3_96526, W9_96527), f16144(q2_96547, get(W9_96527, NM(174), SITE(143901)), a2_96524, m3_96526, W9_96527), f16144(p_96546, get(W9_96527, NM(174), SITE(143902)), a2_96524, m3_96526, W9_96527), ({ const Value t230236[] = {white2_96531, Value(0.88)}; call(G.dim7_4295, undefined, t230236, uint32_t(2)); }), Value(3.0)}; invoke(t230234, NM(767), SITE(143903), t230235, uint32_t(6)); }); });
(void)({ const Value t230237 = L5_96522; ({ const Value t230238[] = {f16144(f16146(p_96546, 1.0), Value(0.09), a2_96524, m3_96526, W9_96527), f16144(f16146(q2_96547, 1.0), Value(0.09), a2_96524, m3_96526, W9_96527), f16144(f16146(q2_96547, 1.0), Value(0.19), a2_96524, m3_96526, W9_96527), f16144(f16146(p_96546, 1.0), Value(0.19), a2_96524, m3_96526, W9_96527), neon_96532, Value(G.UNDER3_4297)}; invoke(t230237, NM(767), SITE(143904), t230238, uint32_t(6)); }); });
}
} }
(void)({ const Value t230239[] = {Value((num(g_96534) - 0.22)), add(g_96534, Value(0.22)), Value((G.P13_4294 - 0.22)), Value((G.P13_4294 + 0.22)), Value(0.15), Value(3.7), leg3_96533}; call(box11_96525, undefined, t230239, uint32_t(7)); });
Value y_96535 = add(({ const Value t230240 = W9_96527; ({ const Value t230241[] = {Value(G.P13_4294)}; invoke(t230240, NM(140), SITE(143905), t230241, uint32_t(1)); }); }), Value(0.02)); double r4_96536 = 1.1; Value f3_96537 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_96551 = 0.0;
for (; (n3_96551 < 4.0); (n3_96551 = (n3_96551 + 1.0))) {
{
Value p_96552 = element(f3_96537, n3_96551); Value q2_96553 = element(f3_96537, Jmod((n3_96551 + 1.0), 4.0));
(void)({ const Value t230243 = L5_96522; ({ const Value t230244[] = {({ const Value t230245[] = {add(g_96534, Value((num(element(p_96552, 0.0)) * 0.22))), Value(({ double t230246 = G.P13_4294; (t230246 + (num(element(p_96552, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96524, undefined, t230245, uint32_t(3)); }), ({ const Value t230247[] = {add(g_96534, Value((num(element(q2_96553, 0.0)) * 0.22))), Value(({ double t230248 = G.P13_4294; (t230248 + (num(element(q2_96553, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96524, undefined, t230247, uint32_t(3)); }), ({ const Value t230249[] = {add(g_96534, Value((num(element(q2_96553, 0.0)) * r4_96536))), Value(({ double t230250 = G.P13_4294; (t230250 + (num(element(q2_96553, 1.0)) * r4_96536)); })), y_96535}; call(a2_96524, undefined, t230249, uint32_t(3)); }), ({ const Value t230251[] = {add(g_96534, Value((num(element(p_96552, 0.0)) * r4_96536))), Value(({ double t230252 = G.P13_4294; (t230252 + (num(element(p_96552, 1.0)) * r4_96536)); })), y_96535}; call(a2_96524, undefined, t230251, uint32_t(3)); }), ({ const Value t230253[] = {leg3_96533, Value((truthy(double(i32(n3_96551) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim7_4295, undefined, t230253, uint32_t(2)); }), Value(3.0)}; invoke(t230243, NM(767), SITE(143906), t230244, uint32_t(6)); }); });
}
} }
{
double y2_96554 = 4.17; Value U2_96555 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t230254(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t230254.next();) { Value l_96559 = t230254.now();
{
Value p_96560 = ({ const Value t230255 = l_96559; ({ const Value t230256[] = {Value(function(w16148, "", 1, {U2_96555}, 2))}; invoke(t230255, NM(16), SITE(143907), t230256, uint32_t(1)); }); });
(void)({ const Value t230257 = L5_96522; ({ const Value t230258[] = {({ Value t230259 = element(p_96560, 0.0); f16147(t230259, get(W9_96527, NM(174), SITE(143908)), a2_96524, m3_96526, y2_96554); }), ({ Value t230260 = element(p_96560, 1.0); f16147(t230260, get(W9_96527, NM(174), SITE(143909)), a2_96524, m3_96526, y2_96554); }), ({ Value t230261 = element(p_96560, 2.0); f16147(t230261, get(W9_96527, NM(174), SITE(143910)), a2_96524, m3_96526, y2_96554); }), ({ Value t230262 = element(p_96560, 3.0); f16147(t230262, get(W9_96527, NM(174), SITE(143911)), a2_96524, m3_96526, y2_96554); }), ({ const Value t230263 = sc_96521; ({ const Value t230264[] = {white2_96531}; invoke(t230263, NM(512), SITE(143912), t230264, uint32_t(1)); }); }), Value(3.0)}; invoke(t230257, NM(767), SITE(143913), t230258, uint32_t(6)); }); });
(void)({ const Value t230265[] = {T6_96520, L5_96522, m3_96526, listed({element(p_96560, 3.0), element(p_96560, 2.0), element(p_96560, 1.0), element(p_96560, 0.0)}), Value(function(w16149, "", 0, {Value(y2_96554)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_4300, undefined, t230265, uint32_t(7)); });
}
}
{ double n3_96562 = 0.0;
for (; (n3_96562 < 5.0); (n3_96562 = (n3_96562 + 1.0))) {
{
Value p_96563 = element(U2_96555, n3_96562); Value q2_96564 = element(U2_96555, (n3_96562 + 1.0));
(void)({ const Value t230267 = L5_96522; ({ const Value t230268[] = {f16147(p_96563, Value(0.0), a2_96524, m3_96526, y2_96554), f16147(q2_96564, Value(0.0), a2_96524, m3_96526, y2_96554), f16147(q2_96564, get(W9_96527, NM(174), SITE(143914)), a2_96524, m3_96526, y2_96554), f16147(p_96563, get(W9_96527, NM(174), SITE(143915)), a2_96524, m3_96526, y2_96554), ({ const Value t230269[] = {white2_96531, Value(0.88)}; call(G.dim7_4295, undefined, t230269, uint32_t(2)); }), Value(3.0)}; invoke(t230267, NM(767), SITE(143916), t230268, uint32_t(6)); }); });
(void)({ const Value t230270 = L5_96522; ({ const Value t230271[] = {f16147(f16150(p_96563), Value(0.09), a2_96524, m3_96526, y2_96554), f16147(f16150(q2_96564), Value(0.09), a2_96524, m3_96526, y2_96554), f16147(f16150(q2_96564), Value(0.19), a2_96524, m3_96526, y2_96554), f16147(f16150(p_96563), Value(0.19), a2_96524, m3_96526, y2_96554), neon_96532, Value(G.UNDER3_4297)}; invoke(t230270, NM(767), SITE(143917), t230271, uint32_t(6)); }); });
}
} }
}
return y_96535;
}
// family 131245
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96591 = c[0]; Value sc_96592 = c[1]; Value L5_96593 = c[2]; Value i_96594 = c[3]; 
const Value t230336 = T6_96591; needObject(t230336); Value a2_96595 = get(t230336, NM(60), SITE(143937)); Value box11_96596 = get(t230336, NM(488), SITE(143938)); Value m3_96597 = get(i_96594, NM(103), SITE(143939)); Value W9_96598 = G.FAMILY_1229; Value c2_96599 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_96600 = add(m3_96597, get(W9_96598, NM(60), SITE(143940))); Value q2_96601 = add(m3_96597, get(W9_96598, NM(129), SITE(143941))); Value acc_96602 = ({ const Value t230337[] = {get(sc_96592, NM(4), SITE(143942)), i_96594}; call(G.capColour_1253, undefined, t230337, uint32_t(2)); }); Value y02_96603 = ({ const Value t230338 = W9_96598; ({ const Value t230339[] = {get(W9_96598, NM(1095), SITE(143943))}; invoke(t230338, NM(140), SITE(143944), t230339, uint32_t(1)); }); }); Value y12_96604 = ({ const Value t230340 = W9_96598; ({ const Value t230341[] = {get(W9_96598, NM(1096), SITE(143945))}; invoke(t230340, NM(140), SITE(143946), t230341, uint32_t(1)); }); }); Value t_96605 = get(W9_96598, NM(174), SITE(143947));
(void)({ const Value t230342 = L5_96593; ({ const Value t230343[] = {({ const Value t230344[] = {p_96600, get(W9_96598, NM(1095), SITE(143948)), add(y02_96603, t_96605)}; call(a2_96595, undefined, t230344, uint32_t(3)); }), ({ const Value t230345[] = {p_96600, get(W9_96598, NM(1096), SITE(143949)), add(y12_96604, t_96605)}; call(a2_96595, undefined, t230345, uint32_t(3)); }), ({ const Value t230346[] = {q2_96601, get(W9_96598, NM(1096), SITE(143950)), add(y12_96604, t_96605)}; call(a2_96595, undefined, t230346, uint32_t(3)); }), ({ const Value t230347[] = {q2_96601, get(W9_96598, NM(1095), SITE(143951)), add(y02_96603, t_96605)}; call(a2_96595, undefined, t230347, uint32_t(3)); }), ({ const Value t230348 = sc_96592; ({ const Value t230349[] = {c2_96599}; invoke(t230348, NM(512), SITE(143952), t230349, uint32_t(1)); }); }), Value(3.0)}; invoke(t230342, NM(767), SITE(143953), t230343, uint32_t(6)); }); });
(void)({ const Value t230350[] = {T6_96591, L5_96593, m3_96597, listed({listed({get(W9_96598, NM(129), SITE(143954)), get(W9_96598, NM(1095), SITE(143955))}), listed({get(W9_96598, NM(129), SITE(143956)), get(W9_96598, NM(1096), SITE(143957))}), listed({get(W9_96598, NM(60), SITE(143958)), get(W9_96598, NM(1096), SITE(143959))}), listed({get(W9_96598, NM(60), SITE(143960)), get(W9_96598, NM(1095), SITE(143961))})}), Value(function(w16155, "", 2, {W9_96598}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_96598, NM(60), SITE(143962)), get(W9_96598, NM(129), SITE(143963)), get(W9_96598, NM(1095), SITE(143964)), get(W9_96598, NM(1096), SITE(143965))}), Value(2.0)}; call(G.soffit_4300, undefined, t230350, uint32_t(8)); });
(void)({ const Value t230351 = L5_96593; ({ const Value t230352[] = {({ const Value t230353[] = {p_96600, get(W9_96598, NM(1095), SITE(143966)), y02_96603}; call(a2_96595, undefined, t230353, uint32_t(3)); }), ({ const Value t230354[] = {p_96600, get(W9_96598, NM(1096), SITE(143967)), y12_96604}; call(a2_96595, undefined, t230354, uint32_t(3)); }), ({ const Value t230355[] = {p_96600, get(W9_96598, NM(1096), SITE(143968)), add(y12_96604, t_96605)}; call(a2_96595, undefined, t230355, uint32_t(3)); }), ({ const Value t230356[] = {p_96600, get(W9_96598, NM(1095), SITE(143969)), add(y02_96603, t_96605)}; call(a2_96595, undefined, t230356, uint32_t(3)); }), acc_96602, Value(3.0)}; invoke(t230351, NM(767), SITE(143970), t230352, uint32_t(6)); }); });
(void)({ const Value t230357 = L5_96593; ({ const Value t230358[] = {({ const Value t230359[] = {q2_96601, get(W9_96598, NM(1096), SITE(143971)), y12_96604}; call(a2_96595, undefined, t230359, uint32_t(3)); }), ({ const Value t230360[] = {q2_96601, get(W9_96598, NM(1095), SITE(143972)), y02_96603}; call(a2_96595, undefined, t230360, uint32_t(3)); }), ({ const Value t230361[] = {q2_96601, get(W9_96598, NM(1095), SITE(143973)), add(y02_96603, t_96605)}; call(a2_96595, undefined, t230361, uint32_t(3)); }), ({ const Value t230362[] = {q2_96601, get(W9_96598, NM(1096), SITE(143974)), add(y12_96604, t_96605)}; call(a2_96595, undefined, t230362, uint32_t(3)); }), acc_96602, Value(3.0)}; invoke(t230357, NM(767), SITE(143975), t230358, uint32_t(6)); }); });
(void)({ const Value t230363 = L5_96593; ({ const Value t230364[] = {({ const Value t230365[] = {q2_96601, get(W9_96598, NM(1095), SITE(143976)), y02_96603}; call(a2_96595, undefined, t230365, uint32_t(3)); }), ({ const Value t230366[] = {p_96600, get(W9_96598, NM(1095), SITE(143977)), y02_96603}; call(a2_96595, undefined, t230366, uint32_t(3)); }), ({ const Value t230367[] = {p_96600, get(W9_96598, NM(1095), SITE(143978)), add(y02_96603, t_96605)}; call(a2_96595, undefined, t230367, uint32_t(3)); }), ({ const Value t230368[] = {q2_96601, get(W9_96598, NM(1095), SITE(143979)), add(y02_96603, t_96605)}; call(a2_96595, undefined, t230368, uint32_t(3)); }), acc_96602, Value(3.0)}; invoke(t230363, NM(767), SITE(143980), t230364, uint32_t(6)); }); });
for (Walk t230369(listed({Value((-5.6)), Value((-0.8))})); t230369.next();) { Value s2_96608 = t230369.now();
(void)({ const Value t230370[] = {Value((num(add(m3_96597, s2_96608)) - 0.08)), add(add(m3_96597, s2_96608), Value(0.08)), Value((G.P13_4294 - 0.08)), Value((G.P13_4294 + 0.08)), Value(0.15), ({ const Value t230371 = W9_96598; ({ const Value t230372[] = {Value(G.P13_4294)}; invoke(t230371, NM(140), SITE(143981), t230372, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box11_96596, undefined, t230370, uint32_t(7)); });
}
return null;
}
// function 133744
Value w16348(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97870 = c.fn->held_()[0]; const Value S44_97859 = c.fn->held_()[1];  Value e_97871 = restArgs(c, 0); 
return ({ Arr* t232463 = array(4); t232463->push(Value(85.0)); t232463->push(Value(Jround((num(X_97870) * 10.0)))); t232463->push(S44_97859); spread(t232463, e_97871); const Value t232463r = call(G.hash_268, undefined, t232463->a, uint32_t(t232463->n)); keep(t232463); t232463r; });
}
// hall 133850
Value w16370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97982 = c[0]; Value a2_97983 = c[1]; Value b_97984 = c[2]; 
Value g_97985 = get(get(K2_97982, NM(1903), SITE(145131)), NM(359), SITE(145132));
if (truthy(({ const Value t232617 = ({ const Value t232616 = g_97985; !truthy(t232616) ? t232616 : Value(less(a2_97983, element(g_97985, 1.0), 0)); }); !truthy(t232617) ? t232617 : Value(less(b_97984, element(g_97985, 0.0), 1)); }))) {
{
if (less(a2_97983, element(g_97985, 0.0), 0)) {
(void)({ const Value t232618 = G.FENCE_4403; ({ const Value t232619[] = {K2_97982, a2_97983, element(g_97985, 0.0)}; invoke(t232618, NM(1717), SITE(145133), t232619, uint32_t(3)); }); });
}
if (less(b_97984, element(g_97985, 1.0), 1)) {
(void)({ const Value t232620 = G.FENCE_4403; ({ const Value t232621[] = {K2_97982, element(g_97985, 1.0), b_97984}; invoke(t232620, NM(1717), SITE(145134), t232621, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t232622 = K2_97982; ({ const Value t232623[] = {a2_97983, b_97984, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t232622, NM(568), SITE(145135), t232623, uint32_t(6)); }); });
(void)({ const Value t232624 = K2_97982; ({ const Value t232625[] = {a2_97983, b_97984, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t232626[] = {get(G.C2_4392, NM(3410), SITE(145136)), Value(0.9)}; call(G.dim10_4391, undefined, t232626, uint32_t(2)); })}; invoke(t232624, NM(675), SITE(145137), t232625, uint32_t(7)); }); });
return undefined;
}
// function 134430
Value w16408(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98144 = c.fn->held_()[0]; const Value lime_98150 = c.fn->held_()[1];  Value a2_98203 = c[0]; 
(void)({ const Value t233630 = K2_98144; ({ const Value t233631[] = {add(a2_98203, Value(1.0)), Value(3.6)}; invoke(t233630, NM(81), SITE(145655), t233631, uint32_t(2)); }); });
(void)({ const Value t233632 = K2_98144; ({ const Value t233633[] = {a2_98203, add(a2_98203, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t233634[] = {lime_98150, Value(0.92)}; call(G.dim10_4391, undefined, t233634, uint32_t(2)); })}; invoke(t233632, NM(488), SITE(145656), t233633, uint32_t(7)); }); });
for (Walk t233635(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t233635.next();) { const Value t233636 = listOf(t233635.now()); Value f3_98204 = element(t233636, 0.0); Value e_98205 = element(t233636, 1.0);
(void)({ const Value t233637 = K2_98144; ({ const Value t233638[] = {add(a2_98203, f3_98204), e_98205, Value(0.0), Value(0.52), Value(0.08), get(G.C2_4392, NM(53), SITE(145657))}; invoke(t233637, NM(700), SITE(145658), t233638, uint32_t(6)); }); });
}
(void)({ const Value t233639 = K2_98144; ({ const Value t233640[] = {add(a2_98203, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t233639, NM(1785), SITE(145659), t233640, uint32_t(5)); }); });
(void)({ const Value t233641 = K2_98144; ({ const Value t233642[] = {add(a2_98203, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t233641, NM(1785), SITE(145660), t233642, uint32_t(5)); }); });
(void)({ const Value t233643 = K2_98144; ({ const Value t233644[] = {add(a2_98203, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t233643, NM(1905), SITE(145661), t233644, uint32_t(4)); }); });
return undefined;
}
// mixc11 136150
Value w16500(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98650 = c[0]; Value b_98651 = c[1]; Value t_98652 = c[2]; 
return listed({({ const Value t234581[] = {element(a2_98650, 0.0), element(b_98651, 0.0), t_98652}; call(G.mix3_265, undefined, t234581, uint32_t(3)); }), ({ const Value t234582[] = {element(a2_98650, 1.0), element(b_98651, 1.0), t_98652}; call(G.mix3_265, undefined, t234582, uint32_t(3)); }), ({ const Value t234583[] = {element(a2_98650, 2.0), element(b_98651, 2.0), t_98652}; call(G.mix3_265, undefined, t234583, uint32_t(3)); })});
}
// grow3 136535
Value f16587(Value p_99082, double i_99083, Value P15_99046) { Globals& G = *now_; 
double e_99084 = (M_PI * num(({ const Value t235324[] = {Value(((i_99083 - 1.0) / (num(lengthOf(P15_99046, SITE(146722))) - 3.0)))}; call(G.clamp4_264, undefined, t235324, uint32_t(1)); })));
return listed({Value((num(element(p_99082, 0.0)) - (0.7 * std::cos(e_99084)))), add(element(p_99082, 1.0), Value((0.7 * std::sin(e_99084))))});
}
// function 136555
Value w16590(const Call& c) { (void)c;   const Value pt_98980 = c.fn->held_()[0]; const Value q2_99108 = c.fn->held_()[1]; const Value o_99097 = c.fn->held_()[2]; const double R6_99098 = num(c.fn->held_()[3]);  Value e_99109 = c[0]; Value u_99110 = c[1]; 
return ({ const Value t235327[] = {q2_99108, add(({ const Value t235328[] = {q2_99108}; call(o_99097, undefined, t235328, uint32_t(1)); }), e_99109), add(Value(R6_99098), u_99110)}; call(pt_98980, undefined, t235327, uint32_t(3)); });
}
// tram 136893
Value w16693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99606 = c[0]; Value h4_99607 = c[1]; Value Q6_99608 = c[2]; Value l_99609 = c[3]; const Value t235950 = c[4]; needObject(t235950); Value z_99610 = get(t235950, NM(522), SITE(147102)); 
if (less(get(Q6_99608, NM(271), SITE(147103)), Value(0.0), 1)) {
return undefined;
}
const Value t235951 = k_99606; needObject(t235951); Value band7_99611 = get(t235951, NM(417), SITE(147104)); Value fine2_99612 = get(t235951, NM(285), SITE(147105)); Value m3_99613 = ({ const Value t235952 = l_99609; ({ const Value t235953[] = {Value(function(w16694, "", 1, {h4_99607}, 2))}; invoke(t235952, NM(70), SITE(147106), t235953, uint32_t(1)); }); });
if (less(lengthOf(m3_99613, SITE(147107)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235954(listed({Value((-G.TRACK2_4504)), Value(G.TRACK2_4504)})); t235954.next();) { Value e_99615 = t235954.now();
{
Value o_99616 = Value(function(w16695, "o", 1, {Q6_99608, z_99610, e_99615, self}, 2));
if (!truthy(fine2_99612)) {
{
(void)({ const Value t235955[] = {m3_99613, Value(function(w16696, "", 1, {o_99616}, 2)), Value(0.14), Value(function(w16697, "", 1, {o_99616}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3449), SITE(147108))}; call(band7_99611, undefined, t235955, uint32_t(7)); });
continue;
}
}
(void)({ const Value t235956[] = {m3_99613, Value(function(w16698, "", 1, {o_99616}, 2)), Value(0.13), Value(function(w16699, "", 1, {o_99616}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3449), SITE(147109))}; call(band7_99611, undefined, t235956, uint32_t(7)); });
for (Walk t235957(listed({Value((-0.72)), Value(0.72)})); t235957.next();) { Value x_99622 = t235957.now();
(void)({ const Value t235958[] = {m3_99613, Value(function(w16700, "", 1, {o_99616, x_99622}, 2)), Value(0.15), Value(function(w16701, "", 1, {o_99616, x_99622}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3449), SITE(147110))}; call(band7_99611, undefined, t235958, uint32_t(7)); });
}
}
}
return undefined;
}
// across4 137357
Value f16775(Value key7_100041, double o_100042, double w_100043, double y_100044, double h4_100045, Value put7_99995, Value f3_100039, Value out10_99986) { 
return ({ const Value t236599[] = {key7_100041, f16768(f3_100039, Value((o_100042 - (w_100043 / 2.0))), Value(y_100044), out10_99986), f16768(f3_100039, Value((o_100042 + (w_100043 / 2.0))), Value(y_100044), out10_99986), f16768(f3_100039, Value((o_100042 + (w_100043 / 2.0))), Value((y_100044 + h4_100045)), out10_99986), f16768(f3_100039, Value((o_100042 - (w_100043 / 2.0))), Value((y_100044 + h4_100045)), out10_99986)}; call(put7_99995, undefined, t236599, uint32_t(5)); });
}
// lights 138819
Value w16842(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_8169;
}
// outer 141048
Value w16925(const Call& c) { Globals& G = *now_; (void)c;     Value D11_100527 = c[0]; 
return (equal(D11_100527, G.DALED_4709) ? ({ const Value t237612 = D11_100527; ({ const Value t237613[] = {Value(160.0)}; invoke(t237612, NM(229), SITE(148452), t237613, uint32_t(1)); }); }) : ({ const Value t237614 = D11_100527; ({ const Value t237615[] = {Value(95.0)}; invoke(t237614, NM(229), SITE(148453), t237615, uint32_t(1)); }); }));
}
// function 141276
Value w16956(const Call& c) { (void)c;   const Value l_100614 = c.fn->held_()[0]; const Value X_100611 = c.fn->held_()[1]; const Value z_100612 = c.fn->held_()[2];   
return ({ const Value t237932 = l_100614; ({ const Value t237933[] = {X_100611, z_100612}; invoke(t237932, NM(81), SITE(148722), t237933, uint32_t(2)); }); });
}
// below 142324
Value w17123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101527 = c[0]; Value o_101528 = c[1]; 
Value e_101529 = (less(o_101528, Value(0.0), 0) ? get(p_101527, NM(768), SITE(150323)) : get(p_101527, NM(774), SITE(150324))); double q2_101530 = std::fabs(num(o_101528));
if (truthy(({ const Value t239773 = ({ const Value t239771 = ({ const Value t239769 = ({ const Value t239768 = get(self, NM(548), SITE(150325)); truthy(t239768) ? t239768 : Value(less(Value(q2_101530), e_101529, 2)); }); truthy(t239769) ? t239769 : get(p_101527, NM(1797), SITE(150326)); }); truthy(t239771) ? t239771 : Value(({ Value t239770 = get(p_101527, NM(103), SITE(150327)); equal(t239770, ({ 0.0; undefined; })); })); }); truthy(t239773) ? t239773 : ({ const Value t239772[] = {get(self, NM(4), SITE(150328)), get(p_101527, NM(103), SITE(150329))}; call(G.at12_4212, undefined, t239772, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t239774[] = {Value(({ Value t239777 = ({ const Value t239775 = self; ({ const Value t239776[] = {p_101527, Value((less(o_101528, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_101530), get(p_101527, NM(103), SITE(150330))}; invoke(t239775, NM(775), SITE(150331), t239776, uint32_t(4)); }); }); (num(t239777) - num(get(p_101527, NM(552), SITE(150332)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_264, undefined, t239774, uint32_t(3)); });
}
// warm 146272
Value w17508(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_5123;
}
// constructor 146281
Value w17511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244155 = construct(global(NM(653), SITE(154569)), nullptr, uint32_t(0)); set(self, NM(302), t244155, SITE(154570)); t244155; });
(void)({ const Value t244159 = ({ const Value t244157 = ({ const Value t244156[] = {Value((4.0 * G.MOST14_4817))}; construct(global(NM(122), SITE(154571)), t244156, uint32_t(1)); }); ({ const Value t244158[] = {Value(0.0)}; invoke(t244157, NM(204), SITE(154572), t244158, uint32_t(1)); }); }); set(self, NM(60), t244159, SITE(154573)); t244159; });
(void)({ const Value t244163 = ({ const Value t244161 = ({ const Value t244160[] = {Value((4.0 * G.MOST14_4817))}; construct(global(NM(122), SITE(154574)), t244160, uint32_t(1)); }); ({ const Value t244162[] = {Value(0.0)}; invoke(t244161, NM(204), SITE(154575), t244162, uint32_t(1)); }); }); set(self, NM(129), t244163, SITE(154576)); t244163; });
(void)({ const Value t244164 = construct(G.Open_1534, nullptr, uint32_t(0)); set(self, NM(104), t244164, SITE(154577)); t244164; });
(void)({ const Value t244165 = made(SHAPE(2388), {get(self, NM(60), SITE(154578)), get(self, NM(129), SITE(154579)), Value(0.0)}); set(self, NM(143), t244165, SITE(154580)); t244165; });
(void)({ const Value t244166 = Value(array()); set(self, NM(450), t244166, SITE(154581)); t244166; });
return self;
}
// tell 146305
Value w17515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103507 = c[0]; Value s2_103508 = c[1]; 
const Value t244182 = self; needObject(t244182); Value a2_103509 = get(t244182, NM(60), SITE(154606)); Value b_103510 = get(t244182, NM(129), SITE(154607)); Value near14_103511 = get(t244182, NM(450), SITE(154608)); Value out10_103512 = get(t244182, NM(143), SITE(154609));
(void)({ const Value t244183 = a2_103509; ({ const Value t244184[] = {Value(0.0)}; invoke(t244183, NM(204), SITE(154610), t244184, uint32_t(1)); }); });
(void)({ const Value t244185 = b_103510; ({ const Value t244186[] = {Value(0.0)}; invoke(t244185, NM(204), SITE(154611), t244186, uint32_t(1)); }); });
(void)({ const double t244187 = 0.0; set(out10_103512, NM(3587), Value(t244187), SITE(154612)); t244187; });
if (!truthy(get(get(self, NM(302), SITE(154613)), NM(111), SITE(154614)))) {
return out10_103512;
}
(void)({ const double t244188 = 0.0; set(near14_103511, NM(82), Value(t244188), SITE(154615)); t244188; });
for (Walk t244189(({ const Value t244190 = get(self, NM(302), SITE(154616)); invoke(t244190, NM(1419), SITE(154617), nullptr, uint32_t(0)); })); t244189.next();) { Value o_103516 = t244189.now();
if (((!truthy(get(o_103516, NM(792), SITE(154618))) && ({ Value t244191 = get(o_103516, NM(481), SITE(154619)); less(t244191, Value((num(s2_103508) - 90.0)), 1); })) && ({ Value t244192 = get(o_103516, NM(481), SITE(154620)); less(t244192, add(s2_103508, Value(160.0)), 0); }))) {
(void)({ const Value t244193 = near14_103511; ({ const Value t244194[] = {o_103516}; invoke(t244193, NM(2), SITE(154621), t244194, uint32_t(1)); }); });
}
}
(void)({ const Value t244195 = near14_103511; ({ const Value t244196[] = {Value(function(w17516, "", 2, {s2_103508}, 2))}; invoke(t244195, NM(78), SITE(154622), t244196, uint32_t(1)); }); });
Value e_103513 = get(A3_103507, NM(287), SITE(154623)); Value t_103514 = call(G.now3_4819, undefined, nullptr, uint32_t(0)); Value P15_103515 = Value(object());
{ double i_103519 = 0.0;
for (; (({ double t244198 = i_103519; less(Value(t244198), lengthOf(near14_103511, SITE(154624)), 0); }) && ({ double t244199 = i_103519; (t244199 < G.MOST14_4817); })); (i_103519 = (i_103519 + 1.0))) {
{
(void)({ const Value t244200 = self; ({ const Value t244201[] = {A3_103507, element(near14_103511, i_103519), a2_103509, b_103510, Value((i_103519 * 4.0)), e_103513, t_103514, P15_103515}; invoke(t244200, NM(691), SITE(154625), t244201, uint32_t(8)); }); });
(void)({ const double t244202 = (i_103519 + 1.0); set(out10_103512, NM(3587), Value(t244202), SITE(154626)); t244202; });
}
} }
return out10_103512;
}
// spare 146369
Value w17523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103552 = c[0]; 
(void)({ const Value t244277 = get(self, NM(710), SITE(154699)); ({ const Value t244278[] = {t_103552}; invoke(t244277, NM(2), SITE(154700), t244278, uint32_t(1)); }); });
while (({ Value t244279 = lengthOf(get(self, NM(710), SITE(154701)), SITE(154702)); less(t244279, Value(G.SPARE_4824), 1); })) {
(void)({ const Value t244280 = get(self, NM(537), SITE(154703)); ({ const Value t244281[] = {({ const Value t244282 = get(self, NM(710), SITE(154704)); invoke(t244282, NM(224), SITE(154705), nullptr, uint32_t(0)); })}; invoke(t244280, NM(1144), SITE(154706), t244281, uint32_t(1)); }); });
}
return undefined;
}
// function 146455
Value w17533(const Call& c) { (void)c;     Value a2_103605 = c[0]; Value b_103606 = c[1]; 
return Value(({ Value t244456 = get(b_103606, NM(57), SITE(154869)); (num(t244456) - num(get(a2_103605, NM(57), SITE(154870)))); }));
}
// side8 146589
Value f17552(double a2_103754, double b_103755, Value y03_103756, Value y13_103757, Value c2_103758, Value q2_103759, double o_103760, Value k_103740, Value L5_103725, double near14_103733, Value W9_103736, Value C7_103730, Value U2_103728, Value V5_103729) { if (missing(q2_103759)) q2_103759 = k_103740; if (missing(o_103760)) o_103760 = 0.0; 
return ({ const Value t244692 = L5_103725; ({ const Value t244693[] = {f17551(a2_103754, y03_103756, Value((near14_103733 * num(add(W9_103736, Value(o_103760))))), C7_103730, U2_103728, V5_103729), f17551(b_103755, y03_103756, Value((near14_103733 * num(add(W9_103736, Value(o_103760))))), C7_103730, U2_103728, V5_103729), f17551(b_103755, y13_103757, Value((near14_103733 * num(add(W9_103736, Value(o_103760))))), C7_103730, U2_103728, V5_103729), f17551(a2_103754, y13_103757, Value((near14_103733 * num(add(W9_103736, Value(o_103760))))), C7_103730, U2_103728, V5_103729), c2_103758, q2_103759}; invoke(t244692, NM(767), SITE(155050), t244693, uint32_t(6)); }); });
}
// function 148381
Value w17670(const Call& c) { (void)c;     Box* s2_104571 = box(c[0]); 
return Value(function(w17671, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104571), 0)}, 2));
}
// trail 149156
Value w17733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104882 = c[0]; Value r4_104883 = c[1]; Value c2_104884 = c[2]; Value a2_104885 = c[3]; Value d_104886 = c[4]; 
Value l_104887 = get(self, NM(3641), SITE(157451)); Value i_104888 = get(self, NM(3645), SITE(157452));
if ((({ Value t247539 = add(i_104888, Value(54.0)); less(t247539, lengthOf(l_104887, SITE(157453)), 1); }) || less(a2_104885, Value(0.01), 0))) {
return undefined;
}
Value e_104889 = get(self, NM(287), SITE(157454)); Value A3_104890 = listed({Value(({ Value t247540 = element(p_104882, 0.0); (num(t247540) - num(element(e_104889, 0.0))); })), Value(({ Value t247541 = element(p_104882, 1.0); (num(t247541) - num(element(e_104889, 1.0))); })), Value(({ Value t247542 = element(p_104882, 2.0); (num(t247542) - num(element(e_104889, 2.0))); }))}); double n3_104891 = ({ Value t247543 = element(d_104886, 0.0); Value t247544 = element(d_104886, 1.0); Jhypot({num(t247543), num(t247544), num(element(d_104886, 2.0))}); });
if (((n3_104891 < 0.3) || (({ double t247547 = ({ Value t247545 = element(A3_104890, 0.0); (num(t247545) * num(element(get(self, NM(1823), SITE(157455)), 0.0))); }); (t247547 + ({ Value t247546 = element(A3_104890, 2.0); (num(t247546) * num(element(get(self, NM(1823), SITE(157456)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_104892 = listed({({ Value t247548 = element(A3_104890, 0.0); add(t247548, Value((num(element(d_104886, 0.0)) / 2.0))); }), ({ Value t247549 = element(A3_104890, 1.0); add(t247549, Value((num(element(d_104886, 1.0)) / 2.0))); }), ({ Value t247550 = element(A3_104890, 2.0); add(t247550, Value((num(element(d_104886, 2.0)) / 2.0))); })});
Value X_104893 = listed({Value(({ double t247553 = ({ Value t247551 = element(d_104886, 1.0); (num(t247551) * num(element(m3_104892, 2.0))); }); (t247553 - ({ Value t247552 = element(d_104886, 2.0); (num(t247552) * num(element(m3_104892, 1.0))); })); })), Value(({ double t247556 = ({ Value t247554 = element(d_104886, 2.0); (num(t247554) * num(element(m3_104892, 0.0))); }); (t247556 - ({ Value t247555 = element(d_104886, 0.0); (num(t247555) * num(element(m3_104892, 2.0))); })); })), Value(({ double t247559 = ({ Value t247557 = element(d_104886, 0.0); (num(t247557) * num(element(m3_104892, 1.0))); }); (t247559 - ({ Value t247558 = element(d_104886, 1.0); (num(t247558) * num(element(m3_104892, 0.0))); })); }))});
double q2_104894 = (num(r4_104883) / Jmax(0.000001, ({ Value t247560 = element(X_104893, 0.0); Value t247561 = element(X_104893, 1.0); Jhypot({num(t247560), num(t247561), num(element(X_104893, 2.0))}); })));
(void)(X_104893 = ({ const Value t247562 = X_104893; ({ const Value t247563[] = {Value(function(w17734, "", 1, {Value(q2_104894)}, 2))}; invoke(t247562, NM(16), SITE(157457), t247563, uint32_t(1)); }); }));
Value j_104895 = i_104888;
for (Walk t247564(G.CORN2_4982); t247564.next();) { const Value t247565 = listOf(t247564.now()); Value u_104897 = element(t247565, 0.0); Value v_104898 = element(t247565, 1.0);
{
double t_104899 = (less(v_104898, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_104900 = 0.0;
for (; (k_104900 < 3.0); (k_104900 = (k_104900 + 1.0))) {
(void)({ double t247572 = ({ const double t247570 = num(j_104895); j_104895 = Value((t247570 + 1.0)); t247570; }); ({ const Value t247571 = ({ Value t247569 = ({ Value t247568 = element(A3_104890, k_104900); add(t247568, Value((num(({ Value t247567 = X_104893; element(t247567, k_104900); })) * num(u_104897)))); }); add(t247569, Value((num(element(d_104886, k_104900)) * t_104899))); }); put(l_104887, Value(t247572), t247571); t247571; }); });
} }
(void)({ const Value t247574 = u_104897; put(l_104887, Value(({ const double t247573 = num(j_104895); j_104895 = Value((t247573 + 1.0)); t247573; })), t247574); t247574; });
(void)({ const double t247576 = 0.0; put(l_104887, Value(({ const double t247575 = num(j_104895); j_104895 = Value((t247575 + 1.0)); t247575; })), Value(t247576)); t247576; });
(void)({ double t247579 = ({ const double t247577 = num(j_104895); j_104895 = Value((t247577 + 1.0)); t247577; }); ({ const Value t247578 = element(c2_104884, 0.0); put(l_104887, Value(t247579), t247578); t247578; }); });
(void)({ double t247582 = ({ const double t247580 = num(j_104895); j_104895 = Value((t247580 + 1.0)); t247580; }); ({ const Value t247581 = element(c2_104884, 1.0); put(l_104887, Value(t247582), t247581); t247581; }); });
(void)({ double t247585 = ({ const double t247583 = num(j_104895); j_104895 = Value((t247583 + 1.0)); t247583; }); ({ const Value t247584 = element(c2_104884, 2.0); put(l_104887, Value(t247585), t247584); t247584; }); });
(void)({ const Value t247587 = (truthy(t_104899) ? Value(0.0) : a2_104885); put(l_104887, Value(({ const double t247586 = num(j_104895); j_104895 = Value((t247586 + 1.0)); t247586; })), t247587); t247587; });
}
}
(void)({ const Value t247588 = j_104895; set(self, NM(3645), t247588, SITE(157458)); t247588; });
return undefined;
}
// front7 150011
Value f17814(Value q2_105431) { 
Value l_105432 = ({ const Value t249366 = ({ Value t249363; t249363 = ({ const Value t249364 = get(get(q2_105431, NM(124), SITE(159135)), NM(149), SITE(159136)); if (t249364.none()) goto L249362; ({ const Value t249365[] = {Value(function(w17815, "", 1, {}, 2))}; invoke(t249364, NM(70), SITE(159137), t249365, uint32_t(1)); }); }); L249362: t249363; }); truthy(t249366) ? t249366 : Value(array()); }); Value low9_105433 = ({ const Value t249369 = ({ const Value t249367 = l_105432; ({ const Value t249368[] = {Value(function(w17816, "", 1, {}, 2))}; invoke(t249367, NM(208), SITE(159138), t249368, uint32_t(1)); }); }); truthy(t249369) ? t249369 : element(l_105432, 0.0); });
return (truthy(low9_105433) ? made(SHAPE(2413), {Value(((std::fabs(num(get(low9_105433, NM(7), SITE(159140)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_105433, NM(7), SITE(159139)))))), get(low9_105433, NM(8), SITE(159141)), Value((num(get(get(q2_105431, NM(124), SITE(159142)), NM(85), SITE(159143))) / 2.0))}) : made(SHAPE(2413), {Value((num(get(get(q2_105431, NM(124), SITE(159144)), NM(4), SITE(159145))) * 0.36)), Value(0.66), Value((num(get(get(q2_105431, NM(124), SITE(159146)), NM(85), SITE(159147))) / 2.0))}));
}
// function 151670
Value w17954(const Call& c) { (void)c;     Value a2_106356 = c[0]; Value p_106357 = c[1]; 
return add(a2_106356, element(p_106357, 0.0));
}
// kick 151849
Value w17975(const Call& c) { Globals& G = *now_; (void)c;     Value o_106420 = c[0]; Value u_106421 = c[1]; 
(void)({ const Value t251441[] = {o_106420, Value(G.STAND2_5056), Value(0.0), Value(14.0), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251441, uint32_t(6)); });
double b_106422 = ({ Value t251444 = ({ const Value t251442[] = {Value((num(u_106421) * 3.4))}; call(G.ease10_5039, undefined, t251442, uint32_t(1)); }); (num(t251444) * (1.0 - num(({ const Value t251443[] = {Value(((num(u_106421) * 6.0) - 2.4))}; call(G.ease10_5039, undefined, t251443, uint32_t(1)); })))); }); double f3_106423 = ({ Value t251447 = ({ const Value t251445[] = {Value(((num(u_106421) * 6.0) - 2.4))}; call(G.ease10_5039, undefined, t251445, uint32_t(1)); }); (num(t251447) * (1.0 - num(({ const Value t251446[] = {Value(((num(u_106421) * 3.0) - 2.0))}; call(G.ease10_5039, undefined, t251446, uint32_t(1)); })))); });
(void)({ const double t251448 = (((6.0 * b_106422) - (9.0 * f3_106423)) * G.D6_5033); put(o_106420, Value(1.0), Value(t251448)); t251448; });
(void)({ const double t251449 = (((-0.34) * b_106422) + (0.5 * f3_106423)); put(o_106420, Value(6.0), Value(t251449)); t251449; });
(void)({ const double t251450 = ((G.AN_5052 + (0.2 * b_106422)) + (0.2 * f3_106423)); put(o_106420, Value(7.0), Value(t251450)); t251450; });
(void)({ const double t251451 = ((((-42.0) * b_106422) + (14.0 * f3_106423)) * G.D6_5033); put(o_106420, Value(8.0), Value(t251451)); t251451; });
(void)({ const double t251452 = (0.05 + (0.22 * f3_106423)); put(o_106420, Value(9.0), Value(t251452)); t251452; });
(void)({ const double t251453 = (0.03 - (0.2 * f3_106423)); put(o_106420, Value(11.0), Value(t251453)); t251453; });
return undefined;
}
// breath 153087
Value w18062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106866 = c[0]; Value dt_106867 = c[1]; Value v_106868 = c[2]; 
Value g_106869 = get(self, NM(3464), SITE(162074)); Value i_106870 = get(self, NM(3763), SITE(162075)); bool run9_106871 = (less(get(t_106866, NM(2543), SITE(162076)), Value(0.0), 1) && less(get(t_106866, NM(2001), SITE(162077)), Value(0.0), 1)); double n3_106872 = ({ Value t253053 = ({ const Value t253051 = get(t_106866, NM(0), SITE(162078)); truthy(t253051) ? t253051 : Value(0.0); }); (num(t253053) / num(({ const Value t253052 = get(i_106870, NM(2006), SITE(162079)); truthy(t253052) ? t253052 : Value(6000.0); }))); }); Value ped_106873 = ({ const Value t253055 = ({ const Value t253054 = get(t_106866, NM(2876), SITE(162080)); !t253054.none() ? t253054 : get(t_106866, NM(820), SITE(162081)); }); !t253055.none() ? t253055 : Value(0.0); }); Value pops_106874 = ({ const Value t253056 = get(get(self, NM(186), SITE(162082)), NM(3823), SITE(162083)); truthy(t253056) ? t253056 : Value(0.0); });
(void)({ const double t253058 = Jmax(0.0, ({ Value t253057 = get(self, NM(3774), SITE(162084)); (num(t253057) - (num(dt_106867) * 5.0)); })); set(self, NM(3774), Value(t253058), SITE(162085)); t253058; });
(void)({ const double t253060 = Jmax(0.0, ({ Value t253059 = get(self, NM(79), SITE(162086)); (num(t253059) - (num(dt_106867) * 6.0)); })); set(self, NM(79), Value(t253060), SITE(162087)); t253060; });
(void)({ const double t253062 = Jmax(0.0, ({ Value t253061 = get(self, NM(3772), SITE(162088)); (num(t253061) - (num(dt_106867) * 3.0)); })); set(self, NM(3772), Value(t253062), SITE(162089)); t253062; });
(void)({ const Value t253064 = (run9_106871 ? add(({ const Value t253063 = get(self, NM(2377), SITE(162090)); truthy(t253063) ? t253063 : Value(0.0); }), dt_106867) : Value(0.0)); set(self, NM(2377), t253064, SITE(162091)); t253064; });
if (!run9_106871) {
{
(void)({ const double t253065 = 0.0; set(self, NM(3766), Value(t253065), SITE(162092)); t253065; });
return undefined;
}
}
Value cold3_106875 = ({ const Value t253066[] = {Value(((52.0 - num(({ const Value t253067 = get(t_106866, NM(2710), SITE(162093)); !t253067.none() ? t253067 : Value(80.0); }))) / 30.0))}; call(G.clamp21_5037, undefined, t253066, uint32_t(1)); });
if (((less(cold3_106875, Value(0.0), 1) && less(v_106868, Value(12.0), 0)) && !truthy(get(i_106870, NM(2281), SITE(162094))))) {
{ Value k_106878 = ({ const Value t253069 = self; ({ const Value t253070[] = {Value(5.0), Value(((7.0 * num(cold3_106875)) + (4.0 * n3_106872))), dt_106867}; invoke(t253069, NM(643), SITE(162095), t253070, uint32_t(3)); }); });
for (; truthy(({ const double t253071 = num(k_106878); k_106878 = Value((t253071 - 1.0)); t253071; })); ) {
(void)({ const Value t253072 = self; ({ const Value t253073[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_106875)}; invoke(t253072, NM(3789), SITE(162096), t253073, uint32_t(3)); }); });
} }
}
if (truthy(get(i_106870, NM(2281), SITE(162097)))) {
{
Value lack_106879 = ({ const Value t253074[] = {Value((1.1 - ({ Value t253077 = ({ const Value t253075 = get(t_106866, NM(2070), SITE(162098)); truthy(t253075) ? t253075 : Value(0.0); }); (num(t253077) / Jmax(0.3, num(({ const Value t253076 = get(i_106870, NM(2070), SITE(162099)); truthy(t253076) ? t253076 : Value(1.0); })))); })))}; call(G.clamp21_5037, undefined, t253074, uint32_t(1)); }); double soot_106880 = ({ double t253078 = (num(ped_106873) * (0.12 + (0.88 * num(lack_106879)))); (t253078 * (equal(get(self, NM(83), SITE(162100)), TX(770)) ? 1.0 : 0.35)); });
if ((soot_106880 > 0.05)) {
{ Value k_106881 = ({ const Value t253080 = self; ({ const Value t253081[] = {Value(5.0), Value((34.0 * soot_106880)), dt_106867}; invoke(t253080, NM(643), SITE(162101), t253081, uint32_t(3)); }); });
for (; truthy(({ const double t253082 = num(k_106881); k_106881 = Value((t253082 - 1.0)); t253082; })); ) {
(void)({ const Value t253083 = self; ({ const Value t253084[] = {Value(2.0), Value((1.3 + soot_106880)), Value((0.55 + (0.7 * soot_106880))), Value((1.0 + n3_106872))}; invoke(t253083, NM(3789), SITE(162102), t253084, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_106870, NM(83), SITE(162103)), TX(767)) && equal(get(self, NM(425), SITE(162104)), Value(61.0)))) {
{
(void)({ const double t253089 = ((less(ped_106873, Value(0.08), 0) && (n3_106872 > 0.3)) ? Jmin(1.0, num(({ Value t253086 = ({ const Value t253085 = get(self, NM(3824), SITE(162105)); truthy(t253085) ? t253085 : Value(0.0); }); add(t253086, Value((num(dt_106867) * 0.3))); }))) : Jmax(0.0, ({ Value t253088 = ({ const Value t253087 = get(self, NM(3824), SITE(162106)); truthy(t253087) ? t253087 : Value(0.0); }); (num(t253088) - (num(dt_106867) * 0.7)); }))); set(self, NM(3824), Value(t253089), SITE(162107)); t253089; });
Value rich_106882 = (less(ped_106873, Value(0.08), 1) ? get(self, NM(3824), SITE(162108)) : Value(0.0));
{ Value k_106883 = ({ const Value t253091 = self; ({ const Value t253092[] = {Value(5.0), Value(({ double t253094 = ({ double t253093 = (7.0 + (12.0 * num(cold3_106875))); (t253093 + ((10.0 * n3_106872) * (0.4 + (0.6 * num(ped_106873))))); }); (t253094 + (30.0 * num(rich_106882))); })), dt_106867}; invoke(t253091, NM(643), SITE(162109), t253092, uint32_t(3)); }); });
for (; truthy(({ const double t253095 = num(k_106883); k_106883 = Value((t253095 - 1.0)); t253095; })); ) {
(void)({ const Value t253096 = self; ({ const Value t253097[] = {Value(8.0), add(({ const Value t253098[] = {Value(1.3), Value(2.3)}; call(G.between4_4578, undefined, t253098, uint32_t(2)); }), rich_106882), Value(({ double t253099 = (1.0 + (0.4 * num(cold3_106875))); (t253099 + (0.5 * num(rich_106882))); }))}; invoke(t253096, NM(3789), SITE(162110), t253097, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_106870, NM(83), SITE(162111)), TX(767))) {
{ Value k_106884 = ({ const Value t253101 = self; ({ const Value t253102[] = {Value(5.0), Value((5.0 + (9.0 * n3_106872))), dt_106867}; invoke(t253101, NM(643), SITE(162112), t253102, uint32_t(3)); }); });
for (; truthy(({ const double t253103 = num(k_106884); k_106884 = Value((t253103 - 1.0)); t253103; })); ) {
(void)({ const Value t253104 = self; ({ const Value t253105[] = {Value(4.0), ({ const Value t253106[] = {Value(1.2), Value(2.2)}; call(G.between4_4578, undefined, t253106, uint32_t(2)); }), Value((0.9 + (less(cold3_106875, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t253104, NM(3789), SITE(162113), t253105, uint32_t(3)); }); });
} }
}
}
bool lift6_106876 = (less(get(self, NM(3766), SITE(162114)), Value(0.5), 1) && less(ped_106873, Value(0.12), 0)); bool shift_106877 = (less(get(t_106866, NM(2608), SITE(162115)), Value(0.0), 1) && !truthy(get(self, NM(3825), SITE(162116))));
(void)({ const bool t253107 = (less(ped_106873, Value(0.08), 0) && (n3_106872 > 0.55)); set(self, NM(159), Value(t253107), SITE(162117)); t253107; });
if (less(get(t_106866, NM(79), SITE(162118)), Value(0.0), 1)) {
(void)({ const double t253109 = ({ Value t253108 = get(self, NM(79), SITE(162119)); Jmax(num(t253108), num(get(t_106866, NM(79), SITE(162120)))); }); set(self, NM(79), Value(t253109), SITE(162121)); t253109; });
} else {
if (truthy(({ const Value t253113 = pops_106874; !truthy(t253113) ? t253113 : ({ const Value t253112 = ({ const Value t253111 = get(self, NM(159), SITE(162122)); !truthy(t253111) ? t253111 : Value(({ Value t253110 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253110, Value(((num(dt_106867) * 7.0) * num(pops_106874))), 0); })); }); truthy(t253112) ? t253112 : Value(((shift_106877 && (n3_106872 > 0.7)) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t253115 = ({ const Value t253114[] = {Value(0.4), Value(1.0)}; call(G.between4_4578, undefined, t253114, uint32_t(2)); }); set(self, NM(79), t253115, SITE(162123)); t253115; });
if (less(get(self, NM(79), SITE(162124)), Value(0.7), 1)) {
(void)({ const Value t253116 = self; ({ const Value t253117[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t253116, NM(3789), SITE(162125), t253117, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_106876 && equal(get(i_106870, NM(2073), SITE(162126)), TX(2876))) && less(get(t_106866, NM(2070), SITE(162127)), Value(0.35), 1)) && !truthy(get(i_106870, NM(2281), SITE(162128))))) {
{ double k_106885 = 0.0;
for (; (k_106885 < 4.0); (k_106885 = (k_106885 + 1.0))) {
(void)({ const Value t253119 = self; ({ const Value t253120[] = {Value(7.0), ({ Value t253121 = get(self, NM(321), SITE(162129)); add(t253121, (less(get(get(self, NM(186), SITE(162133)), NM(2149), SITE(162134)), Value(1.0), 1) ? Value((num(get(g_106869, NM(166), SITE(162130))) - 0.5)) : get(get(self, NM(186), SITE(162131)), NM(2149), SITE(162132)))); }), Value(0.5), ({ double t253122 = (num(v_106868) - 1.0); add(Value(t253122), call(G.bi_4577, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_4576, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t253119, NM(1033), SITE(162135), t253120, uint32_t(7)); }); });
} }
}
(void)({ const double t253124 = Jmax(num(ped_106873), ({ Value t253123 = get(self, NM(3766), SITE(162136)); (num(t253123) - (num(dt_106867) * 6.0)); })); set(self, NM(3766), Value(t253124), SITE(162137)); t253124; });
(void)({ const bool t253125 = less(get(t_106866, NM(2608), SITE(162138)), Value(0.0), 1); set(self, NM(3825), Value(t253125), SITE(162139)); t253125; });
if (less(get(self, NM(3773), SITE(162140)), Value(0.0), 1)) {
{
(void)({ const Value t253126 = self; const Value t253128 = get(t253126, NM(3773), SITE(162141)); const double t253129 = (num(t253128) - (num(dt_106867) * 0.9)); set(t253126, NM(3773), Value(t253129), SITE(162142)); t253129; });
if ((less(get(self, NM(3773), SITE(162143)), Value(0.72), 1) || (less(get(self, NM(3773), SITE(162144)), Value(0.2), 1) && less(get(self, NM(3773), SITE(162145)), Value(0.42), 0)))) {
{ Value k_106886 = ({ const Value t253131 = self; ({ const Value t253132[] = {Value(6.0), Value(60.0), dt_106867}; invoke(t253131, NM(643), SITE(162146), t253132, uint32_t(3)); }); });
for (; truthy(({ const double t253133 = num(k_106886); k_106886 = Value((t253133 - 1.0)); t253133; })); ) {
(void)({ const Value t253134 = self; ({ const Value t253135[] = {Value(1.0), ({ Value t253136 = get(self, NM(321), SITE(162147)); add(t253136, Value((equal(get(self, NM(83), SITE(162150)), TX(776)) ? (num(get(self, NM(435), SITE(162148))) * 0.6) : (num(get(g_106869, NM(149), SITE(162149))) - 0.6)))); }), Value((num(get(g_106869, NM(227), SITE(162151))) * 0.72)), Value(({ double t253137 = (num(v_106868) - 1.5); (t253137 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t253138[] = {Value(6.0), Value(9.0)}; call(G.between4_4578, undefined, t253138, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t253134, NM(1033), SITE(162152), t253135, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// extras 153669
Value w18084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107151 = c[0]; Value v_107152 = c[1]; Value ox_107153 = c[2]; Value y_107154 = c[3]; Value k_107155 = c[4]; 
Value g_107156 = get(self, NM(3464), SITE(162913)); Value p_107157 = get(self, NM(2040), SITE(162914)); Value c2_107158 = get(self, NM(2210), SITE(162915)); Value d_107159 = get(self, NM(1083), SITE(162916)); Value t_107160 = get(self, NM(219), SITE(162917)); Value kind3_107161 = get(self, NM(83), SITE(162918));
(void)({ const Value t253915 = ({ const Value t253914 = TX(225); set(x_107151, NM(325), t253914, SITE(162919)); t253914; }); set(x_107151, NM(303), t253915, SITE(162920)); t253915; });
if (truthy(({ const bool t253916 = less(get(self, NM(3771), SITE(162921)), Value(0.02), 1); !t253916 ? Value(t253916) : get(self, NM(1082), SITE(162922)); }))) {
(void)({ const Value t253917 = self; ({ const Value t253918[] = {x_107151, ox_107153, y_107154, k_107155}; invoke(t253917, NM(3832), SITE(162923), t253918, uint32_t(4)); }); });
}
if (truthy(({ const bool t253919 = less(get(self, NM(164), SITE(162924)), Value(0.02), 1); !t253919 ? Value(t253919) : get(self, NM(1082), SITE(162925)); }))) {
(void)({ const Value t253920 = self; ({ const Value t253921[] = {x_107151, ox_107153, y_107154, k_107155}; invoke(t253920, NM(160), SITE(162926), t253921, uint32_t(4)); }); });
}
if (truthy(({ const Value t253925 = ({ const Value t253924 = ({ const Value t253923 = ({ const Value t253922 = c2_107158; !truthy(t253922) ? t253922 : Value(less(get(c2_107158, NM(1992), SITE(162927)), Value(45.0), 1)); }); !truthy(t253923) ? t253923 : get(c2_107158, NM(3259), SITE(162928)); }); !truthy(t253924) ? t253924 : d_107159; }); !truthy(t253925) ? t253925 : Value(!equal(kind3_107161, TX(529))); }))) {
{
Value s2_107164 = get(c2_107158, NM(516), SITE(162929)); Value X_107165 = add(ox_107153, Value(((num(element(d_107159, 1.0)) - 0.02) * num(k_107155)))); double Y_107166 = (num(y_107154) - ((num(get(g_107156, NM(227), SITE(162930))) * 0.8) * num(k_107155))); double r4_107167 = (0.3 * num(k_107155));
(void)({ const Value t253926 = get(G.C_30, NM(211), SITE(162931)); set(x_107151, NM(289), t253926, SITE(162932)); t253926; });
(void)({ const double t253927 = 0.7; set(x_107151, NM(30), Value(t253927), SITE(162933)); t253927; });
(void)({ const double t253928 = 0.7; set(x_107151, NM(290), Value(t253928), SITE(162934)); t253928; });
(void)({ const Value t253929 = x_107151; invoke(t253929, NM(119), SITE(162935), nullptr, uint32_t(0)); });
{ double i_107168 = 0.0;
for (; (i_107168 < 6.0); (i_107168 = (i_107168 + 1.0))) {
{
double a2_107169 = ({ double t253931 = (i_107168 * 1.05); (t253931 + (num(element(s2_107164, i_107168)) * 0.4)); }); double q2_107170 = (r4_107167 * (0.55 + (0.45 * std::fabs(num(element(s2_107164, Jmod((i_107168 + 2.0), 6.0)))))));
(void)({ const Value t253932 = x_107151; ({ const Value t253933[] = {X_107165, Value(Y_107166)}; invoke(t253932, NM(326), SITE(162936), t253933, uint32_t(2)); }); });
(void)({ const Value t253934 = x_107151; ({ const Value t253935[] = {add(X_107165, Value(((std::cos(a2_107169) * q2_107170) * 0.5))), Value((Y_107166 + ((std::sin(a2_107169) * q2_107170) * 0.32)))}; invoke(t253934, NM(276), SITE(162937), t253935, uint32_t(2)); }); });
(void)({ const Value t253936 = x_107151; ({ const Value t253937[] = {add(X_107165, Value((std::cos((a2_107169 + 0.25)) * q2_107170))), Value((Y_107166 + ((std::sin((a2_107169 + 0.25)) * q2_107170) * 0.55)))}; invoke(t253936, NM(276), SITE(162938), t253937, uint32_t(2)); }); });
}
} }
(void)({ const Value t253938 = x_107151; invoke(t253938, NM(291), SITE(162939), nullptr, uint32_t(0)); });
(void)({ const double t253939 = 1.0; set(x_107151, NM(30), Value(t253939), SITE(162940)); t253939; });
}
}
if (truthy(({ const Value t253941 = ({ const Value t253940 = get(self, NM(488), SITE(162941)); !truthy(t253940) ? t253940 : Value(equal(get(get(self, NM(488), SITE(162942)), NM(1230), SITE(162943)), Value(2.0))); }); !truthy(t253941) ? t253941 : Value(!truthy(get(get(self, NM(488), SITE(162944)), NM(3792), SITE(162945)))); }))) {
{
Value b_107171 = get(self, NM(488), SITE(162946)); Value drop4_107172 = ({ const Value t253942[] = {Value((num(get(b_107171, NM(174), SITE(162947))) / 0.15))}; call(G.clamp21_5037, undefined, t253942, uint32_t(1)); }); double a0_107173 = ({ Value t253943 = get(self, NM(435), SITE(162948)); (num(t253943) * (equal(get(self, NM(2009), SITE(162949)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_107174 = add(ox_107153, Value(((num(get(self, NM(435), SITE(162950))) * 0.12) * num(k_107155)))); double y12_107175 = (num(y_107154) - (0.28 * num(k_107155))); Value x2_107176 = add(ox_107153, Value(((a0_107173 - 0.15) * num(k_107155)))); double y2_107177 = (num(y_107154) - (num(({ const Value t253944[] = {Value(0.3), get(b_107171, NM(8), SITE(162951)), drop4_107172}; call(G.mix12_5038, undefined, t253944, uint32_t(3)); })) * num(k_107155)));
(void)({ const Value t253945 = TX(241); set(x_107151, NM(325), t253945, SITE(162952)); t253945; });
for (Walk t253946(listed({listed({TX(14055), Value(0.1)}), listed({TX(14056), Value(0.07)})})); t253946.next();) { const Value t253947 = listOf(t253946.now()); Value col_107178 = element(t253947, 0.0); Value w_107179 = element(t253947, 1.0);
{
(void)({ const Value t253948 = col_107178; set(x_107151, NM(289), t253948, SITE(162953)); t253948; });
(void)({ const double t253950 = ({ double t253949 = (less(w_107179, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t253949, (num(w_107179) * num(k_107155))); }); set(x_107151, NM(290), Value(t253950), SITE(162954)); t253950; });
(void)({ const Value t253951 = x_107151; invoke(t253951, NM(119), SITE(162955), nullptr, uint32_t(0)); });
(void)({ const Value t253952 = x_107151; ({ const Value t253953[] = {x12_107174, Value(y12_107175)}; invoke(t253952, NM(326), SITE(162956), t253953, uint32_t(2)); }); });
(void)({ const Value t253954 = x_107151; ({ const Value t253955[] = {x2_107176, Value(y2_107177)}; invoke(t253954, NM(276), SITE(162957), t253955, uint32_t(2)); }); });
(void)({ const Value t253956 = x_107151; invoke(t253956, NM(291), SITE(162958), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253957 = TX(14057); set(x_107151, NM(289), t253957, SITE(162959)); t253957; });
(void)({ const double t253958 = Jmax(1.0, (0.02 * num(k_107155))); set(x_107151, NM(290), Value(t253958), SITE(162960)); t253958; });
(void)({ const Value t253959 = x_107151; invoke(t253959, NM(119), SITE(162961), nullptr, uint32_t(0)); });
(void)({ const Value t253960 = x_107151; ({ const Value t253961[] = {x12_107174, Value((y12_107175 - (0.015 * num(k_107155))))}; invoke(t253960, NM(326), SITE(162962), t253961, uint32_t(2)); }); });
(void)({ const Value t253962 = x_107151; ({ const Value t253963[] = {x2_107176, Value((y2_107177 - (0.015 * num(k_107155))))}; invoke(t253962, NM(276), SITE(162963), t253963, uint32_t(2)); }); });
(void)({ const Value t253964 = x_107151; invoke(t253964, NM(291), SITE(162964), nullptr, uint32_t(0)); });
(void)({ const Value t253965 = TX(11934); set(x_107151, NM(27), t253965, SITE(162965)); t253965; });
(void)({ const Value t253966 = x_107151; invoke(t253966, NM(119), SITE(162966), nullptr, uint32_t(0)); });
(void)({ const Value t253967 = x_107151; ({ const Value t253968[] = {x2_107176, Value(y2_107177), Value(Jmax(1.6, (0.06 * num(k_107155)))), Value(0.0), Value(G.TAU63_5032)}; invoke(t253967, NM(275), SITE(162967), t253968, uint32_t(5)); }); });
(void)({ const Value t253969 = x_107151; invoke(t253969, NM(204), SITE(162968), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t253975 = ({ const Value t253972 = ({ const bool t253970 = ((less(get(self, NM(677), SITE(162969)), Value(1.0), 1) && !truthy(c2_107158)) && !equal(kind3_107161, TX(529))); !t253970 ? Value(t253970) : get(self, NM(101), SITE(162970)); }); !truthy(t253972) ? t253972 : Value(less(({ const Value t253971 = get(t_107160, NM(1913), SITE(162971)); truthy(t253971) ? t253971 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t253975) ? t253975 : Value(less(({ Value t253974 = get(self, NM(296), SITE(162972)); add(t253974, Value(std::fabs(num(({ const Value t253973 = get(t_107160, NM(127), SITE(162973)); truthy(t253973) ? t253973 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_107180 = ({ const Value t253976[] = {Value(({ double t253981 = ({ Value t253980 = ({ const Value t253977 = get(t_107160, NM(127), SITE(162974)); truthy(t253977) ? t253977 : Value(0.0); }); (num(t253980) * num(({ const Value t253979 = ({ const Value t253978 = get(get(self, NM(186), SITE(162975)), NM(3817), SITE(162976)); truthy(t253978) ? t253978 : element(G.CG_5106, kind3_107161); }); truthy(t253979) ? t253979 : Value(0.52); }))); }); (t253981 / num(get(self, NM(435), SITE(162977)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp21_5037, undefined, t253976, uint32_t(3)); }); double st6_107181 = (truthy(get(get(self, NM(186), SITE(162984)), NM(129), SITE(162985))) ? (1.0 - ({ Value t253982 = get(get(self, NM(186), SITE(162978)), NM(129), SITE(162979)); (num(t253982) / num(get(self, NM(435), SITE(162980)))); })) : (equal(kind3_107161, TX(13906)) ? 0.64 : (equal(get(self, NM(2009), SITE(162983)), Value(1.0)) ? 0.39 : (truthy(({ const Value t253983 = G.REAR_5047; ({ const Value t253984[] = {get(self, NM(532), SITE(162981))}; invoke(t253983, NM(84), SITE(162982), t253984, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R6_107182 = ({ const Value t253985[] = {add(Value(st6_107181), move3_107180)}; call(G.clamp21_5037, undefined, t253985, uint32_t(1)); });
(void)({ const double t253986 = 2.0; set(x_107151, NM(290), Value(t253986), SITE(162986)); t253986; });
(void)({ const Value t253987 = TX(241); set(x_107151, NM(325), t253987, SITE(162987)); t253987; });
{ double i_107183 = 0.0;
for (; (i_107183 < 2.0); (i_107183 = (i_107183 + 1.0))) {
{
Value q2_107184 = (truthy(i_107183) ? Value((1.0 - num(R6_107182))) : R6_107182); Value s2_107185 = ({ Value t253989 = get(self, NM(855), SITE(162988)); element(t253989, i_107183); }); Value m3_107186 = add(ox_107153, Value((num((truthy(i_107183) ? get(g_107156, NM(149), SITE(162989)) : get(g_107156, NM(148), SITE(162990)))) * num(k_107155)))); double L5_107187 = ((num(q2_107184) * 0.8) * Jmax(num(k_107155), 11.0));
if (less(q2_107184, Value(0.02), 0)) {
continue;
}
(void)({ const Value t253990 = (equal(s2_107185, Value(2.0)) ? get(G.C_30, NM(24), SITE(162991)) : (equal(s2_107185, Value(1.0)) ? get(G.C_30, NM(32), SITE(162992)) : TX(14058))); set(x_107151, NM(289), t253990, SITE(162993)); t253990; });
(void)({ const Value t253991 = x_107151; invoke(t253991, NM(119), SITE(162994), nullptr, uint32_t(0)); });
(void)({ const Value t253992 = x_107151; ({ const Value t253993[] = {Value((num(m3_107186) - (L5_107187 * 0.5))), add(y_107154, Value(1.0))}; invoke(t253992, NM(326), SITE(162995), t253993, uint32_t(2)); }); });
(void)({ const Value t253994 = x_107151; ({ const Value t253995[] = {add(m3_107186, Value((L5_107187 * 0.5))), add(y_107154, Value(1.0))}; invoke(t253994, NM(276), SITE(162996), t253995, uint32_t(2)); }); });
(void)({ const Value t253996 = x_107151; invoke(t253996, NM(291), SITE(162997), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253997 = TX(225); set(x_107151, NM(325), t253997, SITE(162998)); t253997; });
}
}
double f3_107162 = ({ Value t253998 = get(self, NM(79), SITE(162999)); Jmax(num(t253998), num(get(self, NM(3774), SITE(163000)))); }); Value n3_107163 = (less(get(t_107160, NM(2304), SITE(163002)), Value(0.05), 1) ? get(t_107160, NM(2304), SITE(163001)) : Value(0.0));
if (truthy(({ const bool t253999 = (f3_107162 > 0.05); t253999 ? Value(t253999) : n3_107163; }))) {
{ double j_107188 = 0.0;
for (; ({ double t254001 = j_107188; less(Value(t254001), lengthOf(get(g_107156, NM(1880), SITE(163003)), SITE(163004)), 0); }); (j_107188 = (j_107188 + 1.0))) {
{
if ((less(lengthOf(get(g_107156, NM(1880), SITE(163005)), SITE(163006)), Value(4.0), 1) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_107189 = ({ Value t254002 = get(g_107156, NM(1880), SITE(163007)); element(t254002, j_107188); }); double L5_107190 = ({ double t254004 = (({ double t254003 = ((f3_107162 * 0.55) + (num(n3_107163) * 0.7)); (t254003 * (0.7 + (0.5 * num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_107155), 12.0)); (t254004 * (less(lengthOf(get(g_107156, NM(1880), SITE(163008)), SITE(163009)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_107191 = Jmax(1.2, (0.05 * num(k_107155)));
(void)({ const Value t254005 = x_107151; invoke(t254005, NM(35), SITE(163010), nullptr, uint32_t(0)); });
(void)({ const Value t254006 = self; ({ const Value t254007[] = {get(q2_107189, NM(7), SITE(163011)), get(q2_107189, NM(8), SITE(163012))}; invoke(t254006, NM(1145), SITE(163013), t254007, uint32_t(2)); }); });
(void)({ const Value t254008 = x_107151; ({ const Value t254009[] = {add(ox_107153, Value((num(get(self, NM(185), SITE(163014))) * num(k_107155)))), Value((num(y_107154) - (num(get(self, NM(881), SITE(163015))) * num(k_107155))))}; invoke(t254008, NM(187), SITE(163016), t254009, uint32_t(2)); }); });
if (equal(kind3_107161, TX(770))) {
(void)({ const Value t254010 = x_107151; ({ const Value t254011[] = {Value((M_PI / 2.0))}; invoke(t254010, NM(279), SITE(163017), t254011, uint32_t(1)); }); });
}
{ double i_107192 = 0.0;
for (; (i_107192 < 2.0); (i_107192 = (i_107192 + 1.0))) {
{
double l_107193 = (L5_107190 * (truthy(i_107192) ? 0.55 : 1.0));
(void)({ const Value t254013 = (truthy(n3_107163) ? (truthy(i_107192) ? TX(14059) : get(G.C_30, NM(1119), SITE(163018))) : (truthy(i_107192) ? TX(328) : ((f3_107162 > 0.6) ? get(G.C_30, NM(1635), SITE(163019)) : get(G.C_30, NM(32), SITE(163020))))); set(x_107151, NM(289), t254013, SITE(163021)); t254013; });
(void)({ const double t254014 = (truthy(i_107192) ? 1.0 : 1.3); set(x_107151, NM(290), Value(t254014), SITE(163022)); t254014; });
(void)({ const Value t254015 = x_107151; invoke(t254015, NM(119), SITE(163023), nullptr, uint32_t(0)); });
(void)({ const Value t254016 = x_107151; ({ const Value t254017[] = {Value((-1.0)), Value((-W9_107191))}; invoke(t254016, NM(326), SITE(163024), t254017, uint32_t(2)); }); });
(void)({ const Value t254018 = x_107151; ({ const Value t254019[] = {Value(((-l_107193) * 0.55)), Value(((-W9_107191) * 1.8)), Value((-l_107193)), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * W9_107191))}; invoke(t254018, NM(327), SITE(163025), t254019, uint32_t(4)); }); });
(void)({ const Value t254020 = x_107151; ({ const Value t254021[] = {Value(((-l_107193) * 0.55)), Value((W9_107191 * 1.8)), Value((-1.0)), Value(W9_107191)}; invoke(t254020, NM(327), SITE(163026), t254021, uint32_t(4)); }); });
(void)({ const Value t254022 = x_107151; invoke(t254022, NM(291), SITE(163027), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t254023 = x_107151; invoke(t254023, NM(40), SITE(163028), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(677), SITE(163029)), Value(1.0), 1) && !truthy(c2_107158)) && !truthy(get(self, NM(1092), SITE(163030))))) {
(void)({ const Value t254024 = self; ({ const Value t254025[] = {x_107151, ox_107153, y_107154, k_107155}; invoke(t254024, NM(743), SITE(163031), t254025, uint32_t(4)); }); });
}
return undefined;
}
// body3 153826
Value f18092(Value x_107216, Value l_107230, Value r4_107231) { 
(void)({ const Value t254205 = x_107216; invoke(t254205, NM(119), SITE(163184), nullptr, uint32_t(0)); });
for (Walk t254206(l_107230); t254206.next();) { Value p_107238 = t254206.now();
(void)({ const Value t254207 = x_107216; ({ const Value t254208[] = {element(p_107238, 0.0), element(p_107238, 1.0)}; invoke(t254207, NM(276), SITE(163185), t254208, uint32_t(2)); }); });
}
{ Value i_107239 = lengthOf(r4_107231, SITE(163186));
for (; truthy(({ const double t254210 = num(i_107239); i_107239 = Value((t254210 - 1.0)); t254210; })); ) {
(void)({ const Value t254211 = x_107216; ({ const Value t254212[] = {element(element(r4_107231, i_107239), 0.0), element(element(r4_107231, i_107239), 1.0)}; invoke(t254211, NM(276), SITE(163187), t254212, uint32_t(2)); }); });
} }
(void)({ const Value t254213 = x_107216; invoke(t254213, NM(277), SITE(163188), nullptr, uint32_t(0)); });
return undefined;
}
// clamp24 155300
Value w18211(const Call& c) { (void)c;     Value x_108053 = c[0]; Value t256335 = c[1]; if (t256335.undef()) t256335 = Value(0.0); Value a2_108054 = t256335; Value t256336 = c[2]; if (t256336.undef()) t256336 = Value(1.0); Value b_108055 = t256336; 
return (less(x_108053, a2_108054, 0) ? a2_108054 : (less(x_108053, b_108055, 1) ? b_108055 : x_108053));
}
// headOf2 156121
Value w18276(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108413 = c[0]; 
return ({ const Value t257645 = ({ const Value t257644 = ({ Value t257638 = G.OWN8_5154; element(t257638, ({ const Value t257637 = get(c2_108413, NM(2001), SITE(166480)); !t257637.none() ? t257637 : get(c2_108413, NM(532), SITE(166481)); })); }); truthy(t257644) ? t257644 : ({ Value t257640; t257640 = ({ const Value t257643 = ({ const Value t257641 = G.HEADS_5153; ({ const Value t257642[] = {Value(function(w18277, "", 1, {c2_108413}, 2))}; invoke(t257641, NM(208), SITE(166482), t257642, uint32_t(1)); }); }); if (t257643.none()) goto L257639; element(t257643, 0.0); }); L257639: t257640; }); }); truthy(t257645) ? t257645 : G.FUN_5156; });
}
// frame 156665
Value w18366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t258368; t258368 = ({ const Value t258369 = get(self, NM(722), SITE(167228)); if (t258369.none()) goto L258367; ({ const Value t258370[] = {null}; invoke(t258369, NM(451), SITE(167229), t258370, uint32_t(1)); }); }); L258367: t258368; });
return undefined;
}
// carries2 157706
Value w18436(const Call& c) { Globals& G = *now_; (void)c;     Value curve9_108854 = c[0]; Value mu_108855 = c[1]; Value t259014 = c[2]; if (t259014.undef()) t259014 = Value(0.0); Value c2_108856 = t259014; Value t259015 = c[3]; if (t259015.undef()) t259015 = Value(0.82); Value share9_108857 = t259015; 
double A3_108858 = ({ double t259016 = (num(share9_108857) * num(mu_108855)); (t259016 * G.G20_5264); }); double d_108859 = (std::fabs(num(curve9_108854)) - (A3_108858 * num(c2_108856)));
return Value((((d_108859 * 1000000.0) < A3_108858) ? 1000.0 : std::sqrt((A3_108858 / d_108859))));
}
// function 158557
Value w18495(const Call& c) { (void)c;   const Value c2_109269 = c.fn->held_()[0];  Value l_109272 = c[0]; 
return Value(({ Value t260048 = get(l_109272, NM(80), SITE(168743)); equal(t260048, get(c2_109269, NM(104), SITE(168744))); }));
}
// KIND13 158598
Value w18504(const Call& c) { Globals& G = *now_; (void)c;     Value i_109288 = c[0]; 
return (truthy(({ const Value t260086 = f5453(i_109288); !truthy(t260086) ? t260086 : Value(!truthy(({ const Value t260085[] = {i_109288}; call(G.mayRace_5307, undefined, t260085, uint32_t(1)); }))); })) ? i_109288 : Value(0.0));
}
// note2 158973
Value f18549(Value t_109398) { 
return glue({TX(14345), t_109398, TX(2965)});
}
// sound 160054
static Sleeper g18662(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_109762 = c[0]; 
if (!truthy(({ const Value t262079 = self; invoke(t262079, NM(4052), SITE(170895), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t262080 = self; invoke(t262080, NM(3792), SITE(170896), nullptr, uint32_t(0)); });
Value c2_109763 = get(self, NM(2220), SITE(170897)); Value p_109764 = get(v_109762, NM(124), SITE(170898)); Value t0_109765 = get(self, NM(174), SITE(170899)); Value buf2_109766 = (co_await Wait{({ const Value t262081 = self; ({ const Value t262082[] = {get(v_109762, NM(80), SITE(170900))}; invoke(t262081, NM(4070), SITE(170901), t262082, uint32_t(1)); }); })});
if (truthy(({ const Value t262087 = ({ const Value t262086 = ({ const Value t262084 = ({ const bool t262083 = (!truthy(buf2_109766) || !equal(c2_109763, get(self, NM(2220), SITE(170902)))); t262083 ? Value(t262083) : get(v_109762, NM(2373), SITE(170903)); }); truthy(t262084) ? t262084 : Value(((num(get(self, NM(174), SITE(170904))) - num(t0_109765)) > 1.3)); }); truthy(t262086) ? t262086 : Value(!truthy(({ const Value t262085 = self; invoke(t262085, NM(4016), SITE(170905), nullptr, uint32_t(0)); }))); }); truthy(t262087) ? t262087 : Value(!equal(get(c2_109763, NM(754), SITE(170906)), TX(14443))); }))) {
co_return undefined;
}
Value over25_109767 = ({ const Value t262090 = get(get(p_109764, NM(186), SITE(170907)), NM(425), SITE(170908)); !truthy(t262090) ? t262090 : ({ const Value t262088 = get(self, NM(1482), SITE(170909)); ({ const Value t262089[] = {Value(function(w18663, "", 1, {}, 2))}; invoke(t262088, NM(73), SITE(170910), t262089, uint32_t(1)); }); }); });
Value s2_109768 = ({ const Value t262091 = c2_109763; invoke(t262091, NM(4071), SITE(170911), nullptr, uint32_t(0)); }); Value f3_109769 = ({ const Value t262092 = c2_109763; invoke(t262092, NM(4067), SITE(170912), nullptr, uint32_t(0)); }); Value g_109770 = ({ const Value t262093 = c2_109763; invoke(t262093, NM(4066), SITE(170913), nullptr, uint32_t(0)); }); Value at19_109771 = add(get(c2_109763, NM(4048), SITE(170914)), Value(0.01));
(void)({ const Value t262094 = buf2_109766; set(s2_109768, NM(1788), t262094, SITE(170915)); t262094; });
(void)({ Value t262096 = get(s2_109768, NM(4072), SITE(170917)); ({ const Value t262095 = get(p_109764, NM(1723), SITE(170916)); set(t262096, NM(114), t262095, SITE(170918)); t262095; }); });
(void)({ const Value t262097 = TX(14441); set(f3_109769, NM(199), t262097, SITE(170919)); t262097; });
(void)({ Value t262100 = get(f3_109769, NM(4068), SITE(170924)); ({ const double t262099 = (truthy(get(get(p_109764, NM(186), SITE(170922)), NM(425), SITE(170923))) ? ({ double t262098 = (2600.0 * (1.0 - num(get(p_109764, NM(57), SITE(170920))))); (t262098 + (truthy(over25_109767) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_109764, NM(57), SITE(170921)))), 1.5)) + 1700.0)); set(t262100, NM(114), Value(t262099), SITE(170925)); t262099; }); });
(void)({ const Value t262101 = get(g_109770, NM(886), SITE(170926)); ({ const Value t262102[] = {Value(0.0), at19_109771}; invoke(t262101, NM(4073), SITE(170927), t262102, uint32_t(2)); }); });
(void)({ const Value t262103 = get(g_109770, NM(886), SITE(170928)); ({ const Value t262104[] = {({ const Value t262105[] = {({ Value t262106 = get(p_109764, NM(1123), SITE(170929)); add(t262106, Value((truthy(over25_109767) ? 12.0 : 0.0))); })}; call(G.db_5360, undefined, t262105, uint32_t(1)); }), add(at19_109771, Value(0.008))}; invoke(t262103, NM(4074), SITE(170930), t262104, uint32_t(2)); }); });
(void)({ const Value t262107 = s2_109768; ({ const Value t262108[] = {f3_109769}; invoke(t262107, NM(4058), SITE(170931), t262108, uint32_t(1)); }); });
(void)({ const Value t262109 = f3_109769; ({ const Value t262110[] = {g_109770}; invoke(t262109, NM(4058), SITE(170932), t262110, uint32_t(1)); }); });
(void)({ const Value t262111 = s2_109768; set(v_109762, NM(1076), t262111, SITE(170933)); t262111; });
(void)({ const Value t262112 = g_109770; set(v_109762, NM(886), t262112, SITE(170934)); t262112; });
double len3_109772 = ({ Value t262113 = get(buf2_109766, NM(4075), SITE(170935)); (num(t262113) / num(get(p_109764, NM(1723), SITE(170936)))); }); double held6_109773 = Jmin(len3_109772, num(get(p_109764, NM(1132), SITE(170937))));
(void)({ const Value t262114 = add(get(self, NM(174), SITE(170938)), Value(held6_109773)); set(v_109762, NM(428), t262114, SITE(170939)); t262114; });
Value till2_109774 = add(at19_109771, Value(held6_109773));
Box* end2_109775 = box(g_109770);
if (truthy(({ const Value t262115 = get(c2_109763, NM(4076), SITE(170940)); !truthy(t262115) ? t262115 : Value((std::fabs(num(get(p_109764, NM(987), SITE(170941)))) > 0.05)); }))) {
{
(void)(end2_109775->v = ({ const Value t262116 = c2_109763; invoke(t262116, NM(4076), SITE(170942), nullptr, uint32_t(0)); }));
(void)({ Value t262118 = get(end2_109775->v, NM(987), SITE(170944)); ({ const Value t262117 = get(p_109764, NM(987), SITE(170943)); set(t262118, NM(114), t262117, SITE(170945)); t262117; }); });
(void)({ const Value t262119 = g_109770; ({ const Value t262120[] = {end2_109775->v}; invoke(t262119, NM(4058), SITE(170946), t262120, uint32_t(1)); }); });
}
}
(void)({ const Value t262121 = end2_109775->v; ({ const Value t262122[] = {(truthy(({ const Value t262124 = ({ const Value t262123 = get(v_109762, NM(51), SITE(170949)); !truthy(t262123) ? t262123 : Value(equal(get(buf2_109766, NM(4077), SITE(170950)), Value(1.0))); }); !truthy(t262124) ? t262124 : Value(less(get(get(p_109764, NM(186), SITE(170951)), NM(111), SITE(170952)), Value(1.0), 1)); })) ? get(self, NM(62), SITE(170947)) : get(self, NM(450), SITE(170948)))}; invoke(t262121, NM(4058), SITE(170953), t262122, uint32_t(1)); }); });
(void)({ const Value t262125 = Value(function(w18664, "", 0, {Value(reinterpret_cast<uint64_t>(end2_109775), 0), g_109770, f3_109769, s2_109768}, 2)); set(s2_109768, NM(4078), t262125, SITE(170954)); t262125; });
(void)({ const Value t262126 = s2_109768; ({ const Value t262127[] = {at19_109771}; invoke(t262126, NM(1148), SITE(170955), t262127, uint32_t(1)); }); });
if ((held6_109773 < (len3_109772 - 0.3))) {
{
(void)({ const Value t262128 = get(g_109770, NM(886), SITE(170956)); ({ const Value t262129[] = {Value(0.0), Value((num(till2_109774) - 1.8)), Value(0.5)}; invoke(t262128, NM(4050), SITE(170957), t262129, uint32_t(3)); }); });
(void)({ const Value t262130 = s2_109768; ({ const Value t262131[] = {add(till2_109774, Value(0.3))}; invoke(t262130, NM(1159), SITE(170958), t262131, uint32_t(1)); }); });
}
} else {
(void)({ const Value t262132 = get(g_109770, NM(886), SITE(170959)); ({ const Value t262133[] = {Value(0.0), Value((num(add(at19_109771, Value(len3_109772))) - 0.025)), Value(0.006)}; invoke(t262132, NM(4050), SITE(170960), t262133, uint32_t(3)); }); });
}
co_return undefined;
}
Value w18662(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18662(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160284
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value e_109887 = c[0]; 
return Value((({ double t262788 = ({ Value t262785 = ({ const Value t262782[] = {e_109887, TX(14458), TX(1970), TX(13541), TX(14460), TX(4491), TX(2563)}; call(G.at16_5367, undefined, t262782, uint32_t(7)); }); (num(t262785) * num(({ const Value t262783 = e_109887; ({ const Value t262784[] = {Value(2.0), Value(8.0)}; invoke(t262783, NM(624), SITE(171380), t262784, uint32_t(2)); }); }))); }); (t262788 * num(add(Value(0.2), ({ const Value t262786 = e_109887; ({ const Value t262787[] = {Value(275.0), Value(140.0)}; invoke(t262786, NM(652), SITE(171381), t262787, uint32_t(2)); }); })))); }) * 0.5));
}
// function 160286
Value w18738(const Call& c) { (void)c;     Value e_109889 = c[0]; 
return Value((({ Value t262803 = ({ const Value t262799 = e_109889; ({ const Value t262800[] = {TX(2240), TX(486), TX(14457)}; invoke(t262799, NM(81), SITE(171385), t262800, uint32_t(3)); }); }); (num(t262803) * num(({ const Value t262801 = e_109889; ({ const Value t262802[] = {Value(0.0), Value(5.0)}; invoke(t262801, NM(624), SITE(171386), t262802, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160330
Value w18779(const Call& c) { (void)c;     Value e_109930 = c[0]; 
return Value((({ Value t263049 = ({ const Value t263046 = e_109930; ({ const Value t263047[] = {TX(34), TX(600), TX(3654), TX(2057)}; invoke(t263046, NM(81), SITE(171503), t263047, uint32_t(4)); }); }); (num(t263049) * num(({ Value t263048 = get(e_109930, NM(549), SITE(171504)); add(t263048, Value((0.3 * num(get(e_109930, NM(426), SITE(171505)))))); }))); }) * 0.8));
}
// function 160420
Value w18864(const Call& c) { Globals& G = *now_; (void)c;     Value e_110015 = c[0]; 
return Value(({ double t263695 = ({ double t263692 = ({ double t263691 = ({ double t263688 = ({ Value t263686 = ({ const Value t263682 = e_110015; ({ const Value t263683[] = {Value(195.0), Value(272.0)}; invoke(t263682, NM(652), SITE(171793), t263683, uint32_t(2)); }); }); (num(t263686) * num(({ const Value t263684 = e_110015; ({ const Value t263685[] = {Value(16.0), Value(30.0)}; invoke(t263684, NM(624), SITE(171794), t263685, uint32_t(2)); }); }))); }); (t263688 * num(({ const Value t263687[] = {get(e_110015, NM(608), SITE(171795)), Value(14.0), Value(19.0)}; call(G.up3_5365, undefined, t263687, uint32_t(3)); }))); }); (t263691 * num(({ const Value t263689 = e_110015; ({ const Value t263690[] = {TX(179), TX(14450)}; invoke(t263689, NM(81), SITE(171796), t263690, uint32_t(2)); }); }))); }); (t263692 * double(less(get(e_110015, NM(140), SITE(171797)), Value(2200.0), 0))); }); (t263695 * (0.4 + (0.6 * num(({ const Value t263693 = e_110015; ({ const Value t263694[] = {Value(37.0)}; invoke(t263693, NM(96), SITE(171798), t263694, uint32_t(1)); }); }))))); }));
}
// function 160569
Value w18953(const Call& c) { (void)c;     Value e_110112 = c[0]; 
return Value(({ double t264175 = ({ double t264172 = ({ double t264169 = (truthy(({ const Value t264167 = get(e_110112, NM(1449), SITE(172036)); truthy(t264167) ? t264167 : Value(less(get(e_110112, NM(542), SITE(172037)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t264169 * num(({ Value t264168 = get(e_110112, NM(549), SITE(172038)); add(t264168, Value((0.8 * num(get(e_110112, NM(426), SITE(172039)))))); }))); }); (t264172 * num(({ const Value t264170 = e_110112; ({ const Value t264171[] = {Value(180.0), Value(265.0)}; invoke(t264170, NM(652), SITE(172040), t264171, uint32_t(2)); }); }))); }); (t264175 * num(({ const Value t264173 = e_110112; ({ const Value t264174[] = {TX(14451), TX(608), TX(26)}; invoke(t264173, NM(81), SITE(172041), t264174, uint32_t(3)); }); }))); }));
}
// function 160902
Value w19080(const Call& c) { (void)c;   const Value g_110322 = c.fn->held_()[0];  Value r5_110323 = c[0]; 
return Value(equal(get(r5_110323, NM(425), SITE(172844)), g_110322));
}
// function 161028
Value w19096(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_110386 = c[0]; 
return ({ const Value t265551 = element(element(G.VOX_5393, v2_110386), 0.0); ({ const Value t265552[] = {get(get(self, NM(472), SITE(173083)), NM(104), SITE(173084))}; invoke(t265551, NM(443), SITE(173085), t265552, uint32_t(1)); }); });
}
// warm 161482
Value w19149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110598 = c[0]; 
if (truthy(({ const Value t266302 = ({ const bool t266301 = less(get(self, NM(515), SITE(173789)), Value(0.004), 1); !t266301 ? Value(t266301) : ({ const Value t266300 = self; invoke(t266300, NM(4052), SITE(173790), nullptr, uint32_t(0)); }); }); !truthy(t266302) ? t266302 : Value(equal(get(get(get(self, NM(140), SITE(173791)), NM(2220), SITE(173792)), NM(754), SITE(173793)), TX(14443))); }))) {
for (Walk t266303(({ const Value t266304 = L5_110598; ({ const Value t266305[] = {Value(0.0), Value(6.0)}; invoke(t266304, NM(74), SITE(173794), t266305, uint32_t(2)); }); })); t266303.next();) { Value k_110599 = t266303.now();
(void)({ const Value t266306 = self; ({ const Value t266307[] = {k_110599}; invoke(t266306, NM(1329), SITE(173795), t266307, uint32_t(1)); }); });
}
}
return undefined;
}
// constructor 162486
Value w19245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_111028 = c[0]; Value t267783 = c[1]; if (t267783.undef()) t267783 = Value(function(w19246, "clock8", 0, {}, 2)); Value clock8_111029 = t267783; 
(void)({ const Value t267784 = host5_111028; set(self, NM(140), t267784, SITE(175228)); t267784; });
(void)({ const Value t267785 = clock8_111029; set(self, NM(2227), t267785, SITE(175229)); t267785; });
(void)({ const double t267786 = 1.0; set(self, NM(677), Value(t267786), SITE(175230)); t267786; });
(void)({ const double t267787 = 1.0; set(self, NM(2550), Value(t267787), SITE(175231)); t267787; });
(void)({ const double t267788 = 0.0; set(self, NM(972), Value(t267788), SITE(175232)); t267788; });
(void)({ const Value t267789 = null; set(self, NM(100), t267789, SITE(175233)); t267789; });
(void)({ const Value t267790 = null; set(self, NM(219), t267790, SITE(175234)); t267790; });
(void)({ const double t267791 = (chance() * 3000.0); set(self, NM(516), Value(t267791), SITE(175235)); t267791; });
(void)({ const double t267792 = 0.0; set(self, NM(1691), Value(t267792), SITE(175236)); t267792; });
return self;
}
// function 162517
Value w19253(const Call& c) { (void)c;   const Value style_111038 = c.fn->held_()[0]; const Value m3_111034 = c.fn->held_()[1];  Value k_111041 = c[0]; 
return made(SHAPE(2648), {k_111041, style_111038, get(element(m3_111034, k_111041), NM(1633), SITE(175289))});
}
// function 162938
Value w19337(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_111296 = c[0]; 
return ({ const Value t268619 = ({ const Value t268617 = G.ONCE3_5436; ({ const Value t268618[] = {w_111296}; invoke(t268617, NM(84), SITE(175901), t268618, uint32_t(1)); }); }); !truthy(t268619) ? t268619 : element(get(get(self, NM(892), SITE(175902)), NM(806), SITE(175903)), w_111296); });
}
// cup4 163499
Value f19413(double a2_111565, Value c2_111566, Value box11_111531, Box* q2_111535, Value k_111523, double y_111560, Value x_111520) { Globals& G = *now_; 
return ({ Value t269563 = ({ Value t269562 = q2_111535->v; add(t269562, Value((a2_111565 * num(k_111523)))); }); double t269564 = (y_111560 - (0.095 * num(k_111523))); double t269565 = (0.08 * num(k_111523)); double t269566 = (0.095 * num(k_111523)); f19411(t269563, Value(t269564), Value(t269565), Value(t269566), c2_111566, G.INK8_5445, Value(0.6), Value(0.6), x_111520); });
}
// back 164501
Value w19490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111961 = c[0]; Value b_111962 = c[1]; const Value t270725 = c[2]; needObject(t270725); Value ground9_111963 = get(t270725, NM(611), SITE(177688)); Box* yh_111964 = box(get(t270725, NM(872), SITE(177689))); Value k_111965 = get(t270725, NM(152), SITE(177690)); Value eye5_111966 = get(t270725, NM(287), SITE(177691)); Value t270726 = get(t270725, NM(81), SITE(177692)); if (t270726.undef()) t270726 = Value(0.36); Value at19_111967 = t270726; Value t270727 = get(t270725, NM(456), SITE(177693)); if (t270727.undef()) t270727 = k_111965; Value base11_111968 = t270727; 
Value h4_111969 = get(self, NM(504), SITE(177694)); Value w_111970 = get(self, NM(446), SITE(177695));
if (!truthy(h4_111969)) {
return Value(false);
}
Value S44_111971 = ({ const Value t270728[] = {w_111970}; call(G.siteOf_4415, undefined, t270728, uint32_t(1)); }); bool strip6_111972 = !equal(get(self, NM(1274), SITE(177696)), Value(false)); Value foot8_111973 = ({ Value t270729 = yh_111964->v; add(t270729, Value((0.25 * num(k_111965)))); });
if (strip6_111972) {
(void)(yh_111964->v = Value(({ Value t270731 = ({ Value t270730 = get(b_111962, NM(8), SITE(177697)); add(t270730, Value(((num(foot8_111973) - num(get(b_111962, NM(8), SITE(177698)))) * 0.55))); }); Jmax(num(t270731), (num(foot8_111973) - ((equal(S44_111971, get(G.SITES_4406, NM(690), SITE(177699))) ? 0.9 : 1.2) * num(k_111965)))); })));
}
Value t_111974 = get(get(self, NM(3870), SITE(177700)), NM(633), SITE(177701)); Value sky3_111975 = ({ const Value t270732 = w_111970; ({ const Value t270733[] = {t_111974}; invoke(t270732, NM(544), SITE(177702), t270733, uint32_t(1)); }); }); double f3_111976 = (num(base11_111968) * G.D9_5460); double dz_111977 = Jmax((-8.0), ({ double t270734 = (f3_111976 / num(k_111965)); (t270734 - G.D9_5460); })); Value right3_111978 = ({ Value t270735 = get(b_111962, NM(7), SITE(177703)); add(t270735, get(b_111962, NM(4), SITE(177704))); }); Value own9_111979 = add(eye5_111966, Value(((num(get(b_111962, NM(4), SITE(177705))) * num(at19_111967)) / num(k_111965)))); double up6_111980 = ((num(ground9_111963) - num(yh_111964->v)) / num(k_111965)); double wide4_111981 = ((num(get(b_111962, NM(4), SITE(177706))) / 2.0) / f3_111976); double lift6_111982 = (({ Value t270736 = yh_111964->v; (num(t270736) - num(get(b_111962, NM(8), SITE(177707)))); }) / f3_111976); double az_111983 = ({ Value t270739 = get(get(sky3_111975, NM(501), SITE(177708)), NM(550), SITE(177709)); (num(t270739) - (num(({ const Value t270737 = w_111970; ({ const Value t270738[] = {get(self, NM(103), SITE(177710))}; invoke(t270737, NM(669), SITE(177711), t270738, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L5_111984 = ({ const Value t270740 = get(self, NM(133), SITE(177712)); ({ const Value t270741[] = {made(SHAPE(2686), {Value(({ Value t270742 = get(get(sky3_111975, NM(501), SITE(177713)), NM(547), SITE(177714)); (num(t270742) / G.RAD10_5455); })), Value((az_111983 - ({ double t270743 = G.TAU67_5456; (t270743 * Jround((az_111983 / G.TAU67_5456))); }))), Value((-std::sin(num(get(get(sky3_111975, NM(501), SITE(177715)), NM(550), SITE(177716)))))), Value((less(get(get(sky3_111975, NM(548), SITE(177721)), NM(547), SITE(177722)), Value(0.0), 1) ? ({ Value t270745 = get(get(sky3_111975, NM(548), SITE(177717)), NM(66), SITE(177718)); (num(t270745) * num(({ const Value t270744[] = {get(get(sky3_111975, NM(548), SITE(177719)), NM(547), SITE(177720)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t270744, uint32_t(3)); }))); }) : 0.0)), t_111974, get(w_111970, NM(516), SITE(177723)), get(h4_111969, NM(551), SITE(177724)), get(h4_111969, NM(612), SITE(177725)), get(h4_111969, NM(542), SITE(177726)), get(h4_111969, NM(564), SITE(177727)), get(h4_111969, NM(729), SITE(177728)), get(h4_111969, NM(730), SITE(177729)), get(h4_111969, NM(795), SITE(177730)), get(h4_111969, NM(359), SITE(177731)), ({ const Value t270746[] = {h4_111969}; call(G.heavyOf_2419, undefined, t270746, uint32_t(1)); }), get(h4_111969, NM(1111), SITE(177732)), ({ const Value t270747 = get(h4_111969, NM(1078), SITE(177733)); truthy(t270747) ? t270747 : Value(0.0); }), Value(wide4_111981), Value(lift6_111982), get(get(w_111970, NM(104), SITE(177734)), NM(189), SITE(177735))})}; invoke(t270740, NM(75), SITE(177736), t270741, uint32_t(1)); }); });
(void)({ const Value t270750 = ({ const Value t270749 = self; Value t270748 = get(t270749, NM(1144), SITE(177737)); if (!truthy(t270748)) { t270748 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t270749, NM(1144), t270748, SITE(177738)); } t270748; }); ({ const Value t270751[] = {get(self, NM(507), SITE(177739))}; invoke(t270750, NM(428), SITE(177740), t270751, uint32_t(1)); }); });
Value V5_111985 = get(self, NM(545), SITE(177741));
(void)({ const Value t270752 = V5_111985; ({ const Value t270753[] = {h4_111969, L5_111984, get(self, NM(507), SITE(177742)), own9_111979}; invoke(t270752, NM(1293), SITE(177743), t270753, uint32_t(4)); }); });
Value PX_111986 = Value(function(w19491, "PX", 2, {b_111962, at19_111967, own9_111979, Value(f3_111976), Value(dz_111977)}, 2)); Value PY_111987 = Value(function(w19492, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_111964), 0), Value(up6_111980), Value(f3_111976), Value(dz_111977)}, 2)); Value cover3_111988 = ({ const Value t270754[] = {({ const Value t270755 = get(h4_111969, NM(1078), SITE(177744)); truthy(t270755) ? t270755 : Value(0.0); })}; call(G.clamp4_264, undefined, t270754, uint32_t(1)); }); Value snow2_111989 = ({ const Value t270756[] = {get(L5_111984, NM(104), SITE(177745)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t270757 = (0.22 + (0.16 * num(get(L5_111984, NM(548), SITE(177746))))); (t270757 + (0.62 * num(get(L5_111984, NM(502), SITE(177747))))); }))}; call(G.mixc3_2579, undefined, t270756, uint32_t(3)); }); Value day17_111991 = get(L5_111984, NM(502), SITE(177748)); double lit8_111992 = ({ Value t270762 = ({ const Value t270758[] = {get(L5_111984, NM(577), SITE(177749)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_2614, undefined, t270758, uint32_t(5)); }); Jmax(num(t270762), (truthy(({ const bool t270761 = strip6_111972; !t270761 ? Value(t270761) : get(S44_111971, NM(549), SITE(177752)); })) ? ({ Value t270760 = ({ const Value t270759[] = {Value((9.0 - num(get(L5_111984, NM(577), SITE(177750))))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t270759, uint32_t(3)); }); (num(t270760) * (1.0 - (0.5 * num(get(L5_111984, NM(502), SITE(177751)))))); }) : 0.0)); }); double need3_111993 = ({ double t270765 = (num(({ const Value t270763[] = {get(h4_111969, NM(542), SITE(177753)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t270763, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit8_111992, t270765), (num(({ const Value t270764[] = {get(h4_111969, NM(1255), SITE(177754)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t270764, uint32_t(3)); })) * 0.6)); });
Value R6_111994 = ({ const Value t270769 = ({ Value t270767; t270767 = ({ const Value t270768 = get(get(w_111970, NM(104), SITE(177755)), NM(649), SITE(177756)); if (t270768.none()) goto L270766; element(t270768, get(h4_111969, NM(623), SITE(177757))); }); L270766: t270767; }); truthy(t270769) ? t270769 : Value(object()); }); Value g0_111995 = (equal(Value(kindOf(get(R6_111994, NM(611), SITE(177761)))), TX(505)) ? ({ const Value t270770 = R6_111994; ({ const Value t270771[] = {Value(Jmod(num(({ Value t270772 = get(w_111970, NM(576), SITE(177758)); add(t270772, Value((num(t_111974) / 24.0))); })), 365.0))}; invoke(t270770, NM(611), SITE(177759), t270771, uint32_t(1)); }); }) : get(R6_111994, NM(611), SITE(177760))); Value soil_111996 = f19493(({ const Value t270773 = L5_111984; ({ const Value t270774[] = {(truthy(({ const Value t270775 = global(NM(122), SITE(177762)); ({ const Value t270776[] = {g0_111995}; invoke(t270775, NM(773), SITE(177763), t270776, uint32_t(1)); }); })) ? g0_111995 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t270773, NM(193), SITE(177764), t270774, uint32_t(1)); }); }), cover3_111988, snow2_111989); Value pale2_111997 = ({ const Value t270777[] = {get(L5_111984, NM(49), SITE(177765)), G.WHITE34_5457, Value((0.12 * num(day17_111991)))}; call(G.mixc3_2579, undefined, t270777, uint32_t(3)); }); Value line10_111998 = ({ const Value t270778[] = {({ const Value t270779[] = {soil_111996, ({ const Value t270780 = L5_111984; ({ const Value t270781[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t270780, NM(193), SITE(177766), t270781, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2579, undefined, t270779, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc3_2579, undefined, t270778, uint32_t(3)); }); Value K2_111999 = ({ const Value t270788 = made(SHAPE(2687), {c2_111961, b_111962, right3_111978, ({ Value t270782 = get(b_111962, NM(8), SITE(177767)); add(t270782, get(b_111962, NM(140), SITE(177768))); }), get(self, NM(212), SITE(177769)), get(w_111970, NM(104), SITE(177770)), made(SHAPE(2688), {({ const Value t270783 = get(self, NM(296), SITE(177771)); truthy(t270783) ? t270783 : Value(0.0); }), t_111974, own9_111979}), own9_111979, Value(std::fabs(num(({ const Value t270784 = get(self, NM(296), SITE(177772)); truthy(t270784) ? t270784 : Value(0.0); })))), ({ const Value t270785 = get(self, NM(296), SITE(177773)); truthy(t270785) ? t270785 : Value(0.0); }), Value(f3_111976), k_111965, Value(dz_111977), PX_111986, PY_111987, Value(up6_111980), yh_111964->v, Value((num(own9_111979) - ((num(get(b_111962, NM(4), SITE(177774))) * num(at19_111967)) / num(k_111965)))), add(own9_111979, Value((({ Value t270786 = get(b_111962, NM(4), SITE(177775)); (num(t270786) * (1.0 - num(at19_111967))); }) / num(k_111965)))), L5_111984, line10_111998, pale2_111997, cover3_111988, h4_111969, get(self, NM(507), SITE(177776)), G.css2_2578, G.mixc3_2579, G.WHITE34_5457, G.LAMP9_5458, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t270787 = get(self, NM(296), SITE(177777)); truthy(t270787) ? t270787 : Value(0.0); }))) * 0.03)), own9_111979, get(get(w_111970, NM(104), SITE(177778)), NM(649), SITE(177779)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_111969, NM(730), SITE(177780))))) * 55.0)))), Value(need3_111993), Value(need3_111993)}); set(self, NM(1204), t270788, SITE(177781)); t270788; });
(void)({ const Value t270789 = global(NM(50), SITE(177782)); ({ const Value t270790[] = {K2_111999, made(SHAPE(2689), {at19_111967, foot8_111973, S44_111971, snow2_111989, k_111965})}; invoke(t270789, NM(55), SITE(177783), t270790, uint32_t(2)); }); });
if (truthy(({ const bool t270791 = strip6_111972; !t270791 ? Value(t270791) : get(S44_111971, NM(491), SITE(177784)); }))) {
{
(void)({ const Value t270793 = ({ const Value t270792[] = {get(L5_111984, NM(13), SITE(177785))}; call(G.css2_2578, undefined, t270792, uint32_t(1)); }); set(c2_111961, NM(27), t270793, SITE(177786)); t270793; });
(void)({ const Value t270794 = c2_111961; ({ const Value t270795[] = {get(b_111962, NM(7), SITE(177787)), get(b_111962, NM(8), SITE(177788)), get(b_111962, NM(4), SITE(177789)), get(b_111962, NM(140), SITE(177790))}; invoke(t270794, NM(46), SITE(177791), t270795, uint32_t(4)); }); });
(void)({ const Value t270796 = self; ({ const Value t270797[] = {K2_111999, ({ const Value t270798 = L5_111984; ({ const Value t270799[] = {get(S44_111971, NM(1565), SITE(177792))}; invoke(t270798, NM(193), SITE(177793), t270799, uint32_t(1)); }); }), Value(need3_111993), snow2_111989, soil_111996}; invoke(t270796, NM(1512), SITE(177794), t270797, uint32_t(5)); }); });
return K2_111999;
}
}
if (strip6_111972) {
{
Value e_112007 = ({ const Value t270803 = ({ Value t270801; t270801 = ({ const Value t270802 = get(get(w_111970, NM(104), SITE(177795)), NM(1464), SITE(177796)); if (t270802.none()) goto L270800; get(t270802, NM(287), SITE(177797)); }); L270800: t270801; }); truthy(t270803) ? t270803 : Value(1.9); });
(void)({ Value t270805 = get(self, NM(212), SITE(177799)); ({ const Value t270804 = get(self, NM(507), SITE(177798)); set(t270805, NM(507), t270804, SITE(177800)); t270804; }); });
Value B14_112008 = ({ Obj* t270806 = object(2); copyInto(t270806, b_111962); t270806->put(NM(140), Value(((num(foot8_111973) - num(get(b_111962, NM(8), SITE(177801)))) + 3.0))); Value{t270806}; });
(void)({ Value t270811 = get(self, NM(212), SITE(177802)); f2281(c2_111961, B14_112008, t270811, made(SHAPE(2690), {add(get(self, NM(103), SITE(177803)), own9_111979), ({ const Value t270807 = get(self, NM(296), SITE(177804)); truthy(t270807) ? t270807 : Value(0.0); }), t_111974, get(self, NM(507), SITE(177805)), at19_111967, base11_111968, Value((-dz_111977)), Value(({ double t270810 = ({ Value t270809 = ({ Value t270808 = yh_111964->v; add(t270808, Value((num(base11_111968) * num(e_112007)))); }); (num(t270809) - num(get(b_111962, NM(8), SITE(177806)))); }); (t270810 / num(get(B14_112008, NM(140), SITE(177807)))); })), TX(1971), Value(0.0), Value((truthy(get(S44_111971, NM(1520), SITE(177808))) ? 200.0 : 0.0))})); });
(void)({ const Value t270812 = V5_111985; ({ const Value t270813[] = {K2_111999}; invoke(t270812, NM(544), SITE(177809), t270813, uint32_t(1)); }); });
Value as_112009 = ({ const Value t270814 = L5_111984; ({ const Value t270815[] = {({ const Value t270816 = get(S44_111971, NM(1565), SITE(177810)); truthy(t270816) ? t270816 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t270814, NM(193), SITE(177811), t270815, uint32_t(1)); }); });
(void)({ const Value t270817 = self; ({ const Value t270818[] = {K2_111999, as_112009, Value(need3_111993), snow2_111989, soil_111996}; invoke(t270817, NM(1512), SITE(177812), t270818, uint32_t(5)); }); });
return K2_111999;
}
}
(void)({ const Value t270820 = ({ const Value t270819[] = {get(L5_111984, NM(506), SITE(177813))}; call(G.css2_2578, undefined, t270819, uint32_t(1)); }); set(c2_111961, NM(27), t270820, SITE(177814)); t270820; });
(void)({ const Value t270821 = c2_111961; ({ const Value t270822[] = {get(b_111962, NM(7), SITE(177815)), Value((num(yh_111964->v) - 1.0)), get(b_111962, NM(4), SITE(177816)), Value((({ Value t270824 = ({ Value t270823 = get(b_111962, NM(8), SITE(177817)); add(t270823, get(b_111962, NM(140), SITE(177818))); }); (num(t270824) - num(yh_111964->v)); }) + 1.0))}; invoke(t270821, NM(46), SITE(177819), t270822, uint32_t(4)); }); });
(void)({ Value t270826 = get(b_111962, NM(7), SITE(177820)); Value t270827 = get(b_111962, NM(8), SITE(177821)); Value t270828 = get(b_111962, NM(4), SITE(177822)); f2266(c2_111961, L5_111984, t270826, t270827, t270828, (({ Value t270825 = yh_111964->v; (num(t270825) - num(get(b_111962, NM(8), SITE(177823)))); }) + 1.0), undefined); });
(void)({ const Value t270829 = self; ({ const Value t270830[] = {K2_111999}; invoke(t270829, NM(3181), SITE(177824), t270830, uint32_t(1)); }); });
(void)({ const Value t270831 = V5_111985; ({ const Value t270832[] = {K2_111999}; invoke(t270831, NM(544), SITE(177825), t270832, uint32_t(1)); }); });
Value tall2_112000 = ({ const Value t270834 = ({ Value t270833 = made(SHAPE(2691), {Value(3.4), Value(1.6)}); element(t270833, get(get(w_111970, NM(104), SITE(177826)), NM(80), SITE(177827))); }); truthy(t270834) ? t270834 : Value(1.0); }); double H7_112001 = ({ Value t270835 = yh_111964->v; (num(t270835) - num(get(b_111962, NM(8), SITE(177828)))); });
for (Walk t270836(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t270836.next();) { const Value t270837 = listOf(t270836.now()); Value e_112010 = element(t270837, 0.0); Value a2_112011 = element(t270837, 1.0); Value sp_112012 = element(t270837, 2.0); Value far8_112013 = element(t270837, 3.0);
{
double veil4_112014 = (1.0 - std::exp(({ double t270838 = ((-3.912) * (truthy(e_112010) ? 1500.0 : 9000.0)); (t270838 / num(get(h4_111969, NM(730), SITE(177829)))); }))); Value col_112015 = ({ const Value t270839[] = {soil_111996, get(L5_111984, NM(506), SITE(177830)), Value(Jmax(num(far8_112013), veil4_112014))}; call(G.mixc3_2579, undefined, t270839, uint32_t(3)); }); double seen4_112016 = (1.0 - num(({ const Value t270840[] = {Value(veil4_112014), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t270840, uint32_t(3)); })));
if ((seen4_112016 < 0.02)) {
continue;
}
(void)({ const Value t270842 = ({ const Value t270841[] = {col_112015, Value(seen4_112016)}; call(G.css2_2578, undefined, t270841, uint32_t(2)); }); set(c2_111961, NM(27), t270842, SITE(177831)); t270842; });
(void)({ const Value t270843 = c2_111961; invoke(t270843, NM(119), SITE(177832), nullptr, uint32_t(0)); });
(void)({ const Value t270844 = c2_111961; ({ const Value t270845[] = {get(b_111962, NM(7), SITE(177833)), add(yh_111964->v, Value(1.0))}; invoke(t270844, NM(326), SITE(177834), t270845, uint32_t(2)); }); });
double sc_112017 = (60.0 * (truthy(e_112010) ? 0.8 : 1.0)); double off3_112018 = ((num(own9_111979) * num(sp_112012)) * sc_112017);
{ double x_112019 = ({ double t270847 = (num(get(b_111962, NM(7), SITE(177835))) - 8.0); (t270847 - Jmod((Jmod(num(add(get(b_111962, NM(7), SITE(177836)), Value(off3_112018))), 8.0) + 8.0), 8.0)); });
for (; ({ double t270848 = x_112019; less(Value(t270848), add(right3_111978, Value(8.0)), 2); }); (void)(x_112019 = (x_112019 + 8.0))) {
{
double u_112020 = ((x_112019 + off3_112018) / sc_112017);
(void)({ const Value t270849 = c2_111961; ({ const Value t270850[] = {Value(x_112019), Value(({ Value t270856 = yh_111964->v; (num(t270856) - Jmin((H7_112001 * 0.7), ({ double t270855 = ({ double t270851 = (H7_112001 * num(a2_112011)); (t270851 * num((truthy(e_112010) ? Value(1.0) : tall2_112000))); }); (t270855 * ({ double t270854 = (0.75 + (0.5 * num(({ const Value t270852[] = {get(w_111970, NM(516), SITE(177837)), add(Value(1501.0), e_112010), Value((u_112020 * 0.5))}; call(G.noise_269, undefined, t270852, uint32_t(3)); })))); (t270854 + (0.25 * num(({ const Value t270853[] = {get(w_111970, NM(516), SITE(177838)), add(Value(1503.0), e_112010), Value((u_112020 * 1.7))}; call(G.noise_269, undefined, t270853, uint32_t(3)); })))); })); }))); }))}; invoke(t270849, NM(276), SITE(177839), t270850, uint32_t(2)); }); });
}
} }
(void)({ const Value t270857 = c2_111961; ({ const Value t270858[] = {right3_111978, add(yh_111964->v, Value(1.0))}; invoke(t270857, NM(276), SITE(177840), t270858, uint32_t(2)); }); });
(void)({ const Value t270859 = c2_111961; invoke(t270859, NM(204), SITE(177841), nullptr, uint32_t(0)); });
}
}
{
Value q2_112021 = ({ const Value t270860 = c2_111961; ({ const Value t270861[] = {Value(0.0), yh_111964->v, Value(0.0), ground9_111963}; invoke(t270860, NM(301), SITE(177842), t270861, uint32_t(4)); }); });
(void)({ const Value t270862 = q2_112021; ({ const Value t270863[] = {Value(0.0), ({ const Value t270864[] = {({ const Value t270865[] = {soil_111996, get(L5_111984, NM(506), SITE(177843)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_111969, NM(730), SITE(177844)))))))))}; call(G.mixc3_2579, undefined, t270865, uint32_t(3)); })}; call(G.css2_2578, undefined, t270864, uint32_t(1)); })}; invoke(t270862, NM(45), SITE(177845), t270863, uint32_t(2)); }); });
(void)({ const Value t270866 = q2_112021; ({ const Value t270867[] = {Value(1.0), ({ const Value t270868[] = {soil_111996}; call(G.css2_2578, undefined, t270868, uint32_t(1)); })}; invoke(t270866, NM(45), SITE(177846), t270867, uint32_t(2)); }); });
(void)({ const Value t270869 = q2_112021; set(c2_111961, NM(27), t270869, SITE(177847)); t270869; });
(void)({ const Value t270870 = c2_111961; ({ const Value t270871[] = {get(b_111962, NM(7), SITE(177848)), yh_111964->v, get(b_111962, NM(4), SITE(177849)), Value(({ Value t270873 = ({ Value t270872 = get(b_111962, NM(8), SITE(177850)); add(t270872, get(b_111962, NM(140), SITE(177851))); }); (num(t270873) - num(yh_111964->v)); }))}; invoke(t270870, NM(46), SITE(177852), t270871, uint32_t(4)); }); });
}
(void)({ const Value t270874 = self; ({ const Value t270875[] = {K2_111999, ({ const Value t270876 = L5_111984; ({ const Value t270877[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t270876, NM(193), SITE(177853), t270877, uint32_t(1)); }); }), Value(need3_111993), snow2_111989, soil_111996}; invoke(t270874, NM(1512), SITE(177854), t270875, uint32_t(5)); }); });
return K2_111999;
}
// function 164659
Value w19507(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_112078 = c.fn->held_()[0]; const double li_112125 = num(c.fn->held_()[1]); const double hz_112124 = num(c.fn->held_()[2]);  Value q2_112132 = c[0]; 
return ({ const Value t271179[] = {({ const Value t271180[] = {({ const Value t271181 = L5_112078; ({ const Value t271182[] = {q2_112132}; invoke(t271181, NM(193), SITE(178086), t271182, uint32_t(1)); }); }), q2_112132, Value((0.3 * li_112125))}; call(G.mixc3_2579, undefined, t271180, uint32_t(3)); }), get(L5_112078, NM(506), SITE(178087)), Value(hz_112124)}; call(G.mixc3_2579, undefined, t271179, uint32_t(3)); });
}
// far6 165179
Value w19580(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112558 = c[0]; 
return Value((num(m3_112558) / (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 1609.344 : 1000.0)));
}
// function 168017
Value w19796(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value race2_113585 = c.fn->held_()[0];  Value m3_113586 = c[0]; 
return ({ const Value t275339 = ({ const Value t275335 = m3_113586; invoke(t275335, NM(3871), SITE(182125), nullptr, uint32_t(0)); }); !truthy(t275339) ? t275339 : ({ const Value t275336 = m3_113586; ({ const Value t275337[] = {Value(!!truthy(({ const Value t275338 = race2_113585; truthy(t275338) ? t275338 : get(get(self, NM(76), SITE(182126)), NM(1850), SITE(182127)); })))}; invoke(t275336, NM(743), SITE(182128), t275337, uint32_t(1)); }); }); });
}
// clad 168117
Value w19812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_113608 = c[0]; 
Value c2_113609 = get(({ const Value t275463[] = {i_113608}; call(G.worn_383, undefined, t275463, uint32_t(1)); }), NM(186), SITE(182271)); Value b_113610 = ({ const Value t275464[] = {i_113608}; call(G.bodyOf_127, undefined, t275464, uint32_t(1)); }); Value key7_113611 = add(b_113610, c2_113609);
if (equal(get(self, NM(4236), SITE(182272)), key7_113611)) {
return undefined;
}
(void)({ const Value t275465 = key7_113611; set(self, NM(4236), t275465, SITE(182273)); t275465; });
Value A3_113612 = element(G.ART2_708, b_113610); Value d_113613 = (truthy(get(A3_113612, NM(137), SITE(182274))) ? ({ const Value t275466[] = {b_113610, c2_113609}; call(G.dress_726, undefined, t275466, uint32_t(2)); }) : null);
(void)({ Value t275468 = G.DRIVER_2126; ({ const Value t275467 = (truthy(d_113613) ? get(d_113613, NM(204), SITE(182275)) : get(G.DRIVES_730, NM(204), SITE(182276))); set(t275468, NM(588), t275467, SITE(182277)); t275467; }); });
(void)({ Value t275470 = G.DRIVER_2126; ({ const Value t275469 = (truthy(d_113613) ? get(d_113613, NM(204), SITE(182278)) : TX(536)); set(t275470, NM(258), t275469, SITE(182279)); t275469; }); });
(void)({ Value t275472 = G.DRIVER_2126; ({ const Value t275471 = (truthy(d_113613) ? TX(4899) : TX(2)); set(t275472, NM(901), t275471, SITE(182280)); t275471; }); });
(void)({ Value t275475 = G.DRIVER_2126; ({ const Value t275474 = (truthy(d_113613) ? ({ const Value t275473 = get(d_113613, NM(297), SITE(182281)); truthy(t275473) ? t275473 : TX(314); }) : TX(2)); set(t275475, NM(160), t275474, SITE(182282)); t275474; }); });
return undefined;
}
// function 169572
Value w19948(const Call& c) { (void)c;     Value l_114339 = c[0]; 
return glue({TX(2862), l_114339, TX(2804)});
}
// step 170491
Value w20057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114712 = c[0]; Value dt_114713 = c[1]; Value t278975 = c[2]; if (t278975.undef()) t278975 = Value(object()); const Value t278976 = t278975; needObject(t278976); Value t278977 = get(t278976, NM(220), SITE(186035)); if (t278977.undef()) t278977 = Value(true); Value on14_114714 = t278977; Value t278978 = get(t278976, NM(670), SITE(186036)); if (t278978.undef()) t278978 = null; Value road7_114715 = t278978; 
(void)({ const Value t278979 = self; const Value t278981 = get(t278979, NM(807), SITE(186037)); const Value t278982 = add(t278981, dt_114713); set(t278979, NM(807), t278982, SITE(186038)); t278982; });
if ((!truthy(get(get(self, NM(985), SITE(186039)), NM(220), SITE(186040))) || !truthy(get(self, NM(449), SITE(186041))))) {
{
(void)({ const Value t278983 = null; set(self, NM(38), t278983, SITE(186042)); t278983; });
return ({ const Value t278984 = self; ({ const Value t278985[] = {Value(0.0), Value(0.0)}; invoke(t278984, NM(2539), SITE(186043), t278985, uint32_t(2)); }); });
}
}
Value s2_114716 = Value(0.0); Value w_114717 = Value(0.0);
if (truthy(({ const Value t278986 = on14_114714; !truthy(t278986) ? t278986 : t_114712; }))) {
{
double g_114718 = Jround(num(({ const Value t278987 = get(t_114712, NM(38), SITE(186044)); truthy(t278987) ? t278987 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(186045)), null) && !equal(Value(g_114718), get(self, NM(38), SITE(186046)))) && !(g_114718 == 0.0)) && less(get(t_114712, NM(2543), SITE(186047)), Value(0.0), 1))) {
{
double hard_114721 = ({ Value t278994 = ({ const Value t278988[] = {Value(({ Value t278991 = ({ const Value t278989 = get(t_114712, NM(0), SITE(186048)); truthy(t278989) ? t278989 : Value(0.0); }); (num(t278991) / num(({ const Value t278990 = get(t_114712, NM(2006), SITE(186049)); truthy(t278990) ? t278990 : Value(7000.0); }))); }))}; call(G.clamp41_5644, undefined, t278988, uint32_t(1)); }); (num(t278994) * (0.4 + (0.6 * num(({ const Value t278992[] = {({ const Value t278993 = get(t_114712, NM(820), SITE(186050)); truthy(t278993) ? t278993 : Value(0.0); })}; call(G.clamp41_5644, undefined, t278992, uint32_t(1)); }))))); });
(void)({ const Value t278995 = self; ({ const Value t278996[] = {Value((55.0 + (40.0 * hard_114721))), Value((0.22 + (0.5 * hard_114721))), Value((0.15 + (0.3 * hard_114721)))}; invoke(t278995, NM(860), SITE(186051), t278996, uint32_t(3)); }); });
}
}
(void)({ const double t278997 = g_114718; set(self, NM(38), Value(t278997), SITE(186052)); t278997; });
bool go4_114719 = (equal(get(t_114712, NM(1913), SITE(186053)), Value(2.0)) && !equal(get(self, NM(1913), SITE(186054)), Value(2.0)));
(void)({ const Value t278998 = get(t_114712, NM(1913), SITE(186055)); set(self, NM(1913), t278998, SITE(186056)); t278998; });
if (go4_114719) {
(void)({ const Value t278999 = self; ({ const Value t279000[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t278999, NM(860), SITE(186057), t279000, uint32_t(3)); }); });
}
(void)({ const Value t279001 = ({ const Value t279003 = self; ({ const Value t279004[] = {t_114712, dt_114713, road7_114715}; invoke(t279003, NM(4326), SITE(186058), t279004, uint32_t(3)); }); }); const Value t279002 = listOf(t279001); s2_114716 = element(t279002, 0.0); w_114717 = element(t279002, 1.0); t279001; });
(void)({ const Value t279007 = (less(({ Value t279006 = s2_114716; add(t279006, w_114717); }), Value(0.1), 1) ? add(get(self, NM(282), SITE(186059)), dt_114713) : Value(Jmax(0.0, ({ Value t279005 = get(self, NM(282), SITE(186060)); (num(t279005) - (num(dt_114713) * 2.0)); })))); set(self, NM(282), t279007, SITE(186061)); t279007; });
double k_114720 = (1.0 - (0.45 * num(({ const Value t279008[] = {Value(((num(get(self, NM(282), SITE(186062))) - 1.5) / 3.0))}; call(G.clamp41_5644, undefined, t279008, uint32_t(1)); }))));
(void)(s2_114716 = Value((num(s2_114716) * k_114720)));
(void)(w_114717 = Value((num(w_114717) * k_114720)));
}
} else {
(void)({ const Value t279009 = null; set(self, NM(38), t279009, SITE(186063)); t279009; });
}
(void)({ const Value t279012 = ({ const Value t279010 = get(self, NM(1985), SITE(186064)); ({ const Value t279011[] = {Value(function(w20058, "", 1, {self}, 2))}; invoke(t279010, NM(70), SITE(186065), t279011, uint32_t(1)); }); }); set(self, NM(1985), t279012, SITE(186066)); t279012; });
for (Walk t279013(get(self, NM(1985), SITE(186067))); t279013.next();) { Value h4_114723 = t279013.now();
if (({ Value t279014 = get(h4_114723, NM(60), SITE(186068)); less(t279014, get(self, NM(807), SITE(186069)), 2); })) {
{
(void)(s2_114716 = Value(({ Value t279015 = s2_114716; Jmax(num(t279015), num(get(h4_114723, NM(103), SITE(186070)))); })));
(void)(w_114717 = Value(({ Value t279016 = w_114717; Jmax(num(t279016), num(get(h4_114723, NM(4), SITE(186071)))); })));
}
}
}
(void)({ const Value t279017 = self; ({ const Value t279018[] = {({ const Value t279019[] = {Value(({ Value t279020 = s2_114716; (num(t279020) * num(get(self, NM(449), SITE(186072)))); }))}; call(G.clamp41_5644, undefined, t279019, uint32_t(1)); }), ({ const Value t279021[] = {Value(({ Value t279022 = w_114717; (num(t279022) * num(get(self, NM(449), SITE(186073)))); }))}; call(G.clamp41_5644, undefined, t279021, uint32_t(1)); })}; invoke(t279017, NM(2539), SITE(186074), t279018, uint32_t(2)); }); });
return undefined;
}
// function 170539
Value w20060(const Call& c) { (void)c;      
return undefined;
}
// add 171116
Value w20090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114915 = c[0]; Value q2_114916 = c[1]; 
if (truthy(({ const Value t279654 = ({ const Value t279653 = get(self, NM(4016), SITE(186704)); truthy(t279653) ? t279653 : ({ const Value t279651 = get(self, NM(1633), SITE(186705)); ({ const Value t279652[] = {no_114915}; invoke(t279651, NM(84), SITE(186706), t279652, uint32_t(1)); }); }); }); truthy(t279654) ? t279654 : Value(less(lengthOf(get(self, NM(117), SITE(186707)), SITE(186708)), Value(60.0), 3)); }))) {
return null;
}
Value T6_114917 = get(self, NM(807), SITE(186709)); Value k_114918 = (truthy(({ const Value t279659 = ({ const Value t279655[] = {get(q2_114916, NM(152), SITE(186711))}; call(G.isCar_1686, undefined, t279655, uint32_t(1)); }); !truthy(t279659) ? t279659 : ({ const bool t279658 = (!equal(get(q2_114916, NM(152), SITE(186712)), TX(176)) && !equal(get(q2_114916, NM(152), SITE(186713)), TX(185))); t279658 ? Value(t279658) : ({ const Value t279656 = G.REAR3_5677; ({ const Value t279657[] = {get(q2_114916, NM(148), SITE(186714))}; invoke(t279656, NM(72), SITE(186715), t279657, uint32_t(1)); }); }); }); })) ? get(q2_114916, NM(152), SITE(186710)) : TX(139)); Value rear2_114919 = ((equal(k_114918, TX(176)) || equal(k_114918, TX(185))) ? get(q2_114916, NM(148), SITE(186716)) : TX(2));
(void)({ const Value t279660 = Value(array()); set(T6_114917, NM(117), t279660, SITE(186717)); t279660; });
Value s2_114920 = ({ const Value t279661[] = {get(q2_114916, NM(103), SITE(186718)), Value((num(get(get(self, NM(1565), SITE(186719)), NM(461), SITE(186720))) - 500.0)), add(({ Value t279662 = get(get(self, NM(1565), SITE(186721)), NM(461), SITE(186722)); add(t279662, get(get(self, NM(1565), SITE(186723)), NM(85), SITE(186724))); }), Value(4000.0))}; call(G.clamp4_264, undefined, t279661, uint32_t(3)); }); Value o_114921 = ({ const Value t279663 = T6_114917; ({ const Value t279664[] = {s2_114920, Value(1.0), ({ const Value t279665 = get(T6_114917, NM(4), SITE(186725)); ({ const Value t279666[] = {s2_114920, Value(12.0)}; invoke(t279665, NM(81), SITE(186726), t279666, uint32_t(2)); }); }), Value(0.0), null, listed({k_114918, Value(1.0), Value(1.0), null}), Value(function(w20091, "", 1, {rear2_114919, k_114918, q2_114916}, 2))}; invoke(t279663, NM(307), SITE(186727), t279664, uint32_t(7)); }); });
if (!truthy(o_114921)) {
return null;
}
(void)({ const Value t279669 = (truthy(({ const Value t279667 = G.LOAD_5678; ({ const Value t279668[] = {get(q2_114916, NM(834), SITE(186729))}; invoke(t279667, NM(72), SITE(186730), t279668, uint32_t(1)); }); })) ? get(q2_114916, NM(834), SITE(186728)) : null); set(o_114921, NM(834), t279669, SITE(186731)); t279669; });
(void)({ const Value t279670 = no_114915; set(o_114921, NM(80), t279670, SITE(186732)); t279670; });
(void)({ const Value t279671 = global(NM(50), SITE(186733)); ({ const Value t279672[] = {o_114921, made(SHAPE(2791), {no_114915, Value(true), get(q2_114916, NM(8), SITE(186734)), Value(0.0), get(q2_114916, NM(4), SITE(186735)), get(q2_114916, NM(2011), SITE(186736)), Value(0.0), s2_114920, get(q2_114916, NM(8), SITE(186737)), Value((({ Value t279674 = get(q2_114916, NM(8), SITE(186739)); less(t279674, Value((G.LANE_288 / 2.0)), 1); }) ? Jround(({ Value t279673 = get(q2_114916, NM(8), SITE(186738)); (num(t279673) / G.LANE_288); })) : 0.0)), get(q2_114916, NM(8), SITE(186740)), get(q2_114916, NM(296), SITE(186741)), Value(0.0), get(q2_114916, NM(296), SITE(186742)), Value(0.0), Value(0.0), Value(0.0), Value(30.0), get(q2_114916, NM(296), SITE(186743)), get(self, NM(507), SITE(186744))})}; invoke(t279671, NM(55), SITE(186745), t279672, uint32_t(2)); }); });
(void)({ const Value t279675[] = {o_114921, s2_114920, get(q2_114916, NM(8), SITE(186746)), get(q2_114916, NM(296), SITE(186747))}; call(G.blank3_5673, undefined, t279675, uint32_t(4)); });
(void)({ const Value t279676 = get(self, NM(1633), SITE(186748)); ({ const Value t279677[] = {no_114915, o_114921}; invoke(t279676, NM(76), SITE(186749), t279677, uint32_t(2)); }); });
(void)({ const Value t279678 = get(self, NM(117), SITE(186750)); ({ const Value t279679[] = {o_114921}; invoke(t279678, NM(2), SITE(186751), t279679, uint32_t(1)); }); });
return o_114921;
}
// function 171239
Value w20099(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114947 = c.fn->held_()[0];  Value p2_114961 = c[0]; 
return ({ const Value t279889[] = {p2_114961, X_114947}; construct(G.Fed_5676, t279889, uint32_t(2)); });
}
// act 172531
Value w20236(const Call& c) { (void)c;     Value x_115214 = c[0]; Value k_115215 = c[1]; Value D11_115216 = c[2]; 
return f5675(x_115214, k_115215, D11_115216);
}
// then 172560
Value w20242(const Call& c) { (void)c;     Value x_115222 = c[0]; Value k_115223 = c[1]; 
return ({ Arr* t280444 = array(2); spread(t280444, (equal(k_115223, TX(15018)) ? listed({listed({TX(2651), TX(15350), TX(6779)}), listed({TX(14953), TX(15351), TX(15352)})}) : listed({listed({TX(2), TX(15353)}), listed({TX(2651), TX(15354), TX(2577)})}))); t280444->push(listed({TX(2651), (truthy(get(get(x_115222, NM(116), SITE(187729)), NM(765), SITE(187730))) ? TX(15355) : TX(15356)), TX(4260)})); Value{t280444}; });
}
// none 172671
Value w20283(const Call& c) { (void)c;      
return TX(15453);
}
// act 172682
Value w20289(const Call& c) { (void)c;     Value x_115258 = c[0]; Value k_115259 = c[1]; 
if (equal(k_115259, TX(15459))) {
(void)({ Value t280473 = get(x_115258, NM(116), SITE(187764)); ({ const double t280472 = ({ Value t280471 = get(x_115258, NM(116), SITE(187762)); ({ const double t280470 = ({ const double t280469 = 1.0; set(get(x_115258, NM(116), SITE(187760)), NM(2230), Value(t280469), SITE(187761)); t280469; }); set(t280471, NM(4339), Value(t280470), SITE(187763)); t280470; }); }); set(t280473, NM(2229), Value(t280472), SITE(187765)); t280472; }); });
}
return undefined;
}
// tease 172859
Value w20333(const Call& c) { (void)c;      
return TX(15664);
}
// function 173129
Value w20418(const Call& c) { (void)c;     Value x_115389 = c[0]; 
return Value((less(get(x_115389, NM(126), SITE(188002)), Value(3.0), 1) && less(get(x_115389, NM(126), SITE(188003)), Value(9.0), 0)));
}
// function 174135
Value w20570(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115664 = c.fn->held_()[0];  Value x_115665 = c[0]; 
return ({ const bool t281017 = (!truthy(get(x_115665, NM(833), SITE(188290))) && !truthy(get(x_115665, NM(2131), SITE(188291)))); !t281017 ? Value(t281017) : ({ const Value t281016[] = {car3_115664, x_115665}; call(G.plain11_5898, undefined, t281016, uint32_t(2)); }); });
}
// rounds 174487
Value w20609(const Call& c) { (void)c;     Value s2_115725 = c[0]; Value t281146 = c[1]; if (t281146.undef()) t281146 = Value(8.0); Value n3_115726 = t281146; 
return made(SHAPE(2830), {TX(3501), n3_115726, glue({TX(15971), n3_115726, TX(15972)})});
}
// evening 174691
Value w20705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115806 = c[0]; Value t281277 = c[1]; if (t281277.undef()) t281277 = Value(1.0); Value n3_115807 = t281277; 
(void)({ const Value t281278[] = {Value(less(get(s2_115806, NM(2188), SITE(188511)), n3_115807, 3)), TX(3200)}; call(G.need2_5943, undefined, t281278, uint32_t(2)); });
(void)({ const Value t281279 = s2_115806; const Value t281281 = get(t281279, NM(2188), SITE(188512)); const double t281282 = (num(t281281) - num(n3_115807)); set(t281279, NM(2188), Value(t281282), SITE(188513)); t281282; });
(void)({ const Value t281283 = G.TALE_6025; ({ const Value t281284[] = {s2_115806}; invoke(t281283, NM(2198), SITE(188514), t281284, uint32_t(1)); }); });
return undefined;
}
// function 176675
Value w20899(const Call& c) { (void)c;     Value c2_116285 = c[0]; 
return ({ const Value t282949 = get(c2_116285, NM(2148), SITE(189903)); !truthy(t282949) ? t282949 : Value(less(get(get(c2_116285, NM(2148), SITE(189904)), NM(12), SITE(189905)), Value(0.0), 1)); });
}
// function 176675
Value w20906(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116292 = c[0]; 
return ({ const Value t282964[] = {get(c2_116292, NM(532), SITE(189924))}; call(G.roadable_5843, undefined, t282964, uint32_t(1)); });
}
// function 176761
Value w20944(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116388 = c[0]; 
return ({ const Value t283490[] = {c3_116388}; call(G.winterCar_5995, undefined, t283490, uint32_t(1)); });
}
// function 176843
Value w21009(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116500 = c.fn->held_()[0];  const Value t284058 = listOf(c[0]); Value id_116501 = element(t284058, 0.0); Value r4_116502 = element(t284058, 1.0); 
Value m3_116503 = element(get(s2_116500, NM(2181), SITE(191030)), id_116501);
return made(SHAPE(2907), {TX(4932), get(r4_116502, NM(126), SITE(191031)), get(r4_116502, NM(126), SITE(191032)), ({ const Value t284059[] = {get(r4_116502, NM(532), SITE(191033))}; call(G.carName_5773, undefined, t284059, uint32_t(1)); }), glue({get(r4_116502, NM(49), SITE(191034)), TX(67), (truthy(({ Value t284060 = get(m3_116503, NM(4), SITE(191038)); add(t284060, get(m3_116503, NM(117), SITE(191039))); })) ? glue({TX(14375), get(m3_116503, NM(117), SITE(191035)), TX(2835), (equal(get(r4_116502, NM(4349), SITE(191036)), TX(250)) ? TX(15944) : TX(15945)), TX(67), get(m3_116503, NM(4), SITE(191037)), TX(2884)}) : TX(16688)), (({ Value t284062 = get(m3_116503, NM(143), SITE(191040)); less(t284062, ({ const Value t284061[] = {s2_116500}; call(G.stamp2_5870, undefined, t284061, uint32_t(1)); }), 1); }) ? TX(16689) : TX(2)), (less(get(m3_116503, NM(2297), SITE(191041)), Value(3.0), 3) ? glue({TX(67), ({ const Value t284063[] = {({ const Value t284064[] = {r4_116502}; call(G.he_5828, undefined, t284064, uint32_t(1)); })}; call(G.cap3_5830, undefined, t284063, uint32_t(1)); }), TX(3412), ({ const Value t284065[] = {r4_116502}; call(G.his_5829, undefined, t284065, uint32_t(1)); }), TX(16690)}) : TX(2)), (truthy(get(m3_116503, NM(2300), SITE(191042))) ? glue({TX(67), ({ const Value t284066[] = {({ const Value t284067[] = {r4_116502}; call(G.he_5828, undefined, t284067, uint32_t(1)); })}; call(G.cap3_5830, undefined, t284066, uint32_t(1)); }), TX(3442)}) : TX(2))}), get(r4_116502, NM(532), SITE(191043)), Value(array())});
}
// scene 176909
Value w21040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116553 = c[0]; Value id_116554 = c[1]; 
return ({ const Value t284186 = G.TALE_6025; ({ const Value t284187[] = {s2_116553, id_116554}; invoke(t284186, NM(2217), SITE(191153), t284187, uint32_t(2)); }); });
}
// function 177912
Value w21156(const Call& c) { (void)c;   const Value c2_116820 = c.fn->held_()[0];  Value p_116821 = c[0]; 
return ({ const Value t284965 = p_116821; ({ const Value t284966[] = {Value(0.0), Value(0.0), Value(function(w21157, "", 1, {c2_116820}, 2)), Value(0.0), Value(0.9)}; invoke(t284965, NM(638), SITE(192147), t284966, uint32_t(5)); }); });
}
// function 178887
Value w21311(const Call& c) { (void)c;   const Value s2_117172 = c.fn->held_()[0];  Value p2_117175 = c[0]; 
(void)({ const Value t285875 = p2_117175; ({ const Value t285876[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16872)}; invoke(t285875, NM(61), SITE(192935), t285876, uint32_t(5)); }); });
(void)({ const Value t285877 = p2_117175; ({ const Value t285878[] = {get(s2_117172, NM(167), SITE(192936)), Value(0.0), Value((-0.012)), Value(0.045), TX(4605)}; invoke(t285877, NM(174), SITE(192937), t285878, uint32_t(5)); }); });
return undefined;
}
// state 179443
Value w21376(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117373 = c[0]; Value s2_117374 = c[1]; Value r4_117375 = c[2]; Value touch3_117376 = c[3]; Value n3_117377 = c[4]; 
Value cold3_117378 = ({ const Value t286330 = ({ const Value t286329 = ({ const Value t286328 = get(get(shop2_117373, NM(779), SITE(193278)), NM(1193), SITE(193279)); truthy(t286328) ? t286328 : get(get(shop2_117373, NM(296), SITE(193280)), NM(1878), SITE(193281)); }); truthy(t286329) ? t286329 : get(get(shop2_117373, NM(678), SITE(193282)), NM(589), SITE(193283)); }); truthy(t286330) ? t286330 : Value(!truthy(get(get(shop2_117373, NM(678), SITE(193284)), NM(1146), SITE(193285)))); }); Value G23_117379 = get(shop2_117373, NM(678), SITE(193286)); Value run9_117380 = get(shop2_117373, NM(563), SITE(193287)); double x_117381 = (truthy(get(G23_117379, NM(148), SITE(193292))) ? ({ Value t286331 = get(G23_117379, NM(2149), SITE(193288)); Jmax(num(t286331), num(add(get(G23_117379, NM(394), SITE(193289)), Value(0.3)))); }) : ({ Value t286332 = add(get(G23_117379, NM(2149), SITE(193290)), Value(0.1)); Jmin(num(t286332), (num(get(G23_117379, NM(166), SITE(193291))) - 0.35)); })); Value lid6_117382 = ({ const bool t286334 = (!truthy(cold3_117378) && !truthy(get(get(shop2_117373, NM(779), SITE(193293)), NM(137), SITE(193294)))); !t286334 ? Value(t286334) : ({ const Value t286333[] = {shop2_117373, Value(x_117381)}; call(G.lidAt_6148, undefined, t286333, uint32_t(2)); }); });
if (truthy(({ const Value t286335 = run9_117380; !truthy(t286335) ? t286335 : Value(!truthy(get(get(shop2_117373, NM(296), SITE(193295)), NM(1878), SITE(193296)))); }))) {
(void)({ const double t286336 = 1.0; set(get(shop2_117373, NM(296), SITE(193297)), NM(1878), Value(t286336), SITE(193298)); t286336; });
}
if ((equal(({ Value t286338; t286338 = ({ const Value t286339 = run9_117380; if (t286339.none()) goto L286337; get(t286339, NM(80), SITE(193299)); }); L286337: t286338; }), TX(3020)) && ({ Value t286340 = get(run9_117380, NM(125), SITE(193300)); less(t286340, Value((num(get(run9_117380, NM(85), SITE(193301))) - 0.5)), 1); }))) {
(void)({ const double t286341 = 0.0; set(get(shop2_117373, NM(296), SITE(193302)), NM(1878), Value(t286341), SITE(193303)); t286341; });
}
return made(SHAPE(2940), {(equal(r4_117375, TX(16945)) ? TX(4260) : (truthy(({ const Value t286342 = lid6_117382; !truthy(t286342) ? t286342 : Value(!truthy(run9_117380)); })) ? TX(1566) : TX(4260))), ({ const Value t286344 = lid6_117382; !truthy(t286344) ? t286344 : ({ Arr* t286343 = array(2); t286343->push(Value(x_117381)); spread(t286343, lid6_117382); Value{t286343}; }); }), Value((less(({ const Value t286345[] = {TX(4260)}; call(touch3_117376, undefined, t286345, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t286346[] = {TX(1370)}; call(touch3_117376, undefined, t286346, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t286347[] = {TX(4258)}; call(touch3_117376, undefined, t286347, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t286348[] = {TX(4250)}; call(touch3_117376, undefined, t286348, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t286349[] = {TX(16946)}; call(n3_117377, undefined, t286349, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t286350[] = {TX(16947)}; call(n3_117377, undefined, t286350, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t286351[] = {TX(16946)}; call(touch3_117376, undefined, t286351, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t286352[] = {TX(16947)}; call(touch3_117376, undefined, t286352, uint32_t(1)); })) / 4.0)))), Value((equal(r4_117375, TX(9)) || (less(({ const Value t286353[] = {TX(4253)}; call(touch3_117376, undefined, t286353, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t286354[] = {TX(4253)}; call(n3_117377, undefined, t286354, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r4_117375, TX(1952))), (equal(r4_117375, TX(529)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r4_117375, TX(12350))), Value(equal(r4_117375, TX(16945))), Value(equal(r4_117375, TX(16948))), Value(less(({ const Value t286355[] = {TX(16949)}; call(touch3_117376, undefined, t286355, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r4_117375, TX(16948))), Value(equal(r4_117375, TX(4214))), Value(equal(r4_117375, TX(16950))), Value(equal(r4_117375, TX(3295))), Value(0.0)});
}
// at 179622
Value w21396(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117434 = c.fn->held_()[0]; const Value t0_117436 = c.fn->held_()[1]; const Value x_117435 = c.fn->held_()[2];  Value t_117437 = c[0]; 
return made(SHAPE(2943), {({ const Value t286451 = w_117434; ({ const Value t286452[] = {t_117437}; invoke(t286451, NM(81), SITE(193377), t286452, uint32_t(1)); }); }), made(SHAPE(2944), {Value(less(t_117437, t0_117436, 0)), ({ const Value t286453[] = {t_117437, t0_117436, add(t0_117436, Value(2.4))}; call(G.on5_6106, undefined, t286453, uint32_t(3)); })}), (truthy(({ const Value t286454[] = {t_117437, t0_117436, add(t0_117436, Value(2.4))}; call(G.on5_6106, undefined, t286454, uint32_t(3)); })) ? listed({Value(function(w21397, "", 1, {x_117435, t_117437}, 2))}) : Value(array()))});
}
// at 179703
Value w21426(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117495 = c.fn->held_()[0]; const Value P15_117494 = c.fn->held_()[1];  Value t_117497 = c[0]; 
return made(SHAPE(2952), {({ const Value t286649[] = {({ const Value t286650 = w_117495; ({ const Value t286651[] = {t_117497}; invoke(t286650, NM(81), SITE(193516), t286651, uint32_t(1)); }); }), t_117497}; call(G.rings2_6162, undefined, t286649, uint32_t(2)); }), (less(t_117497, Value(5.8), 0) ? listed({Value(function(w21427, "", 1, {P15_117494, t_117497}, 2))}) : Value(array()))});
}
// at 179718
Value w21431(const Call& c) { (void)c;   const Value h4_117508 = c.fn->held_()[0]; const Value k_117507 = c.fn->held_()[1];  Value t_117510 = c[0]; 
return made(SHAPE(2953), {({ const Value t286701 = h4_117508; ({ const Value t286702[] = {t_117510}; invoke(t286701, NM(81), SITE(193546), t286702, uint32_t(1)); }); }), listed({({ const Value t286703 = k_117507; ({ const Value t286704[] = {t_117510}; invoke(t286703, NM(81), SITE(193547), t286704, uint32_t(1)); }); })})});
}
// dim 179855
Value w21496(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps4_117543 = c.fn->held_()[0]; const Value d_117544 = c.fn->held_()[1]; const Value dusk5_117545 = c.fn->held_()[2];  Value c2_117547 = c[0]; Value t286799 = c[1]; if (t286799.undef()) t286799 = Value(1.0); Value a2_117548 = t286799; 
return ({ const Value t286800[] = {({ const Value t286802 = (equal(Value(kindOf(c2_117547)), TX(495)) ? ({ const Value t286801[] = {c2_117547}; call(G.hex13_6179, undefined, t286801, uint32_t(1)); }) : c2_117547); ({ const Value t286803[] = {Value(function(w21497, "", 2, {lamps4_117543, d_117544, dusk5_117545}, 2))}; invoke(t286802, NM(16), SITE(193617), t286803, uint32_t(1)); }); }), a2_117548}; call(G.css11_6178, undefined, t286800, uint32_t(2)); });
}
// function 181235
Value w21643(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117932 = c[0]; 
const Value t287930 = c2_117932; needObject(t287930); Value P15_117933 = get(t287930, NM(892), SITE(194477)); Value x_117934 = add(get(get(get(P15_117933, NM(81), SITE(194478)), NM(1090), SITE(194479)), NM(7), SITE(194480)), Value(0.9)); Value w_117935 = ({ const Value t287931[] = {TX(3155), get(P15_117933, NM(690), SITE(194481)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287931, uint32_t(3)); });
(void)({ const Value t287934 = ({ const Value t287932 = w_117935; ({ const Value t287933[] = {x_117934, Value(1.0)}; invoke(t287932, NM(1136), SITE(194482), t287933, uint32_t(2)); }); }); ({ const Value t287935[] = {Value(1.0)}; invoke(t287934, NM(169), SITE(194483), t287935, uint32_t(1)); }); });
Value t0_117936 = get(w_117935, NM(174), SITE(194484));
(void)({ const Value t287944 = ({ const Value t287942 = ({ const Value t287940 = ({ const Value t287938 = ({ const Value t287936 = w_117935; ({ const Value t287937[] = {TX(286), Value(3.2), made(SHAPE(2968), {TX(1231), made(SHAPE(1090), {listed({Value(0.12), Value(0.34)})})})}; invoke(t287936, NM(1140), SITE(194485), t287937, uint32_t(3)); }); }); ({ const Value t287939[] = {TX(509), Value(0.8)}; invoke(t287938, NM(1140), SITE(194486), t287939, uint32_t(2)); }); }); ({ const Value t287941[] = {TX(1213), Value(1.8), made(SHAPE(1041), {made(SHAPE(1065), {Value((-0.3))})})}; invoke(t287940, NM(1140), SITE(194487), t287941, uint32_t(3)); }); }); ({ const Value t287943[] = {get(P15_117933, NM(690), SITE(194488)), Value(1.0)}; invoke(t287942, NM(1136), SITE(194489), t287943, uint32_t(2)); }); }); invoke(t287944, NM(101), SITE(194490), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117935, NM(174), SITE(194491)), Value(array()), Value(array()), Value(function(w21644, "at", 1, {w_117935}, 2))});
}
// function 181241
Value w21645(const Call& c) { (void)c;     Value q2_117938 = c[0]; 
return Value(less(({ Value t287956 = ({ const Value t287950 = ({ Value t287948; t287948 = ({ const Value t287949 = get(q2_117938, NM(690), SITE(194493)); if (t287949.none()) goto L287947; get(t287949, NM(2294), SITE(194494)); }); L287947: t287948; }); truthy(t287950) ? t287950 : Value(0.0); }); add(t287956, ({ const Value t287955 = ({ Value t287952; t287952 = ({ const Value t287954 = ({ const Value t287953 = get(q2_117938, NM(690), SITE(194495)); if (t287953.none()) goto L287951; get(t287953, NM(1485), SITE(194496)); }); if (t287954.none()) goto L287951; lengthOf(t287954, SITE(194497)); }); L287951: t287952; }); truthy(t287955) ? t287955 : Value(0.0); })); }), Value(0.0), 1));
}
// function 181279
Value w21658(const Call& c) { (void)c;     Value c2_117971 = c[0]; 
return Value((less(get(c2_117971, NM(633), SITE(194568)), Value(1.0), 3) && less(get(c2_117971, NM(633), SITE(194569)), Value(4.0), 0)));
}
// hazyAt 182110
Value w21787(const Call& c) { Globals& G = *now_; (void)c;     Value x_118304 = c[0]; Value V5_118305 = c[1]; Value G23_118306 = c[2]; Value i_118307 = c[3]; Value t_118308 = c[4]; Value dx_118309 = c[5]; Value col_118310 = c[6]; Value a2_118311 = c[7]; 
return ({ const Value t288951[] = {x_118304, ({ Obj* t288952 = object(2); copyInto(t288952, V5_118305); t288952->put(NM(481), Value(function(w21788, "X", 1, {V5_118305, dx_118309}, 2))); Value{t288952}; }), G23_118306, i_118307, t_118308, Value(6.0), col_118310, a2_118311}; call(G.hazy_6258, undefined, t288951, uint32_t(8)); });
}
// function 182993
Value w21822(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118424 = c[0]; 
return Value(({ Value t289106 = ({ const Value t289105 = element(q2_118424, 4.0); !t289105.none() ? t289105 : element(q2_118424, 0.0); }); less(t289106, Value((G.HALF9_6315 + 0.2)), 1); }));
}
// long2 183332
Value w21836(const Call& c) { (void)c;     Value w_118448 = restArgs(c, 0); 
return ({ const Value t289120 = global(NM(14), SITE(195184)); ({ Arr* t289121 = array(1); spread(t289121, ({ const Value t289122 = w_118448; ({ const Value t289123[] = {Value(function(w21837, "", 1, {}, 2))}; invoke(t289122, NM(16), SITE(195185), t289123, uint32_t(1)); }); })); const Value t289121r = invoke(t289120, NM(130), SITE(195186), t289121->a, uint32_t(t289121->n)); keep(t289121); t289121r; }); });
}
// function 183514
Value w21896(const Call& c) { (void)c;   const Value front7_118607 = c.fn->held_()[0]; const Value gone2_118608 = c.fn->held_()[1];  Value q3_118611 = c[0]; 
return Value((({ Value t289510 = element(q3_118611, 0.0); less(t289510, Value((num(front7_118607) - 0.1)), 0); }) && ({ Value t289511 = element(q3_118611, 0.0); less(t289511, add(gone2_118608, Value(0.3)), 1); })));
}
// function 183593
Value w21920(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118680 = c[0]; 
const Value t289730 = c2_118680; needObject(t289730); Value P15_118681 = get(t289730, NM(892), SITE(195668)); Value G23_118682 = get(t289730, NM(678), SITE(195669)); double d_118683 = (truthy(get(G23_118682, NM(148), SITE(195670))) ? (-1.0) : 1.0); double x_118684 = (truthy(get(G23_118682, NM(148), SITE(195674))) ? (num(get(G23_118682, NM(2149), SITE(195671))) - 0.55) : ({ double t289731 = (num(get(G23_118682, NM(166), SITE(195672))) - 0.15); Jmin(t289731, num(add(get(G23_118682, NM(2149), SITE(195673)), Value(0.62)))); })); Value w_118685 = ({ const Value t289732[] = {TX(3161), get(P15_118681, NM(690), SITE(195675))}; construct(G.Way2_6083, t289732, uint32_t(2)); });
(void)({ const Value t289735 = ({ const Value t289733 = w_118685; ({ const Value t289734[] = {Value(x_118684)}; invoke(t289733, NM(1136), SITE(195676), t289734, uint32_t(1)); }); }); ({ const Value t289736[] = {Value((-d_118683))}; invoke(t289735, NM(169), SITE(195677), t289736, uint32_t(1)); }); });
Value t0_118686 = get(w_118685, NM(174), SITE(195678));
(void)({ const Value t289743 = ({ const Value t289741 = ({ const Value t289739 = ({ const Value t289737 = w_118685; ({ const Value t289738[] = {TX(4670), Value(4.0), made(SHAPE(185), {TX(4835), TX(4382)})}; invoke(t289737, NM(1140), SITE(195679), t289738, uint32_t(3)); }); }); ({ const Value t289740[] = {TX(509), Value(1.6)}; invoke(t289739, NM(1140), SITE(195680), t289740, uint32_t(2)); }); }); ({ const Value t289742[] = {get(P15_118681, NM(690), SITE(195681))}; invoke(t289741, NM(1136), SITE(195682), t289742, uint32_t(1)); }); }); invoke(t289743, NM(101), SITE(195683), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118685, NM(174), SITE(195684)), listed({listed({add(t0_118686, Value(3.0)), TX(3161), TX(17291)})}), Value(array()), Value(function(w21921, "at", 1, {w_118685, Value(x_118684), Value(d_118683), G23_118682, t0_118686}, 2))});
}
// function 183689
Value w21954(const Call& c) { (void)c;     Value c2_118762 = c[0]; 
return get(c2_118762, NM(1294), SITE(195811));
}
// choose 183866
Value w21982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118805 = c[0]; Value as_118806 = c[1]; 
if (truthy(({ const Value t290014 = ({ const Value t290011 = ({ const Value t290008 = as_118806; !truthy(t290008) ? t290008 : element(G.AS_6343, as_118806); }); !truthy(t290011) ? t290011 : ({ const Value t290009 = regex(TX(17298), ""); ({ const Value t290010[] = {id_118805}; invoke(t290009, NM(72), SITE(195923), t290010, uint32_t(1)); }); }); }); !truthy(t290014) ? t290014 : ({ const Value t290012 = self; ({ const Value t290013[] = {add(id_118805, element(G.AS_6343, as_118806))}; invoke(t290012, NM(84), SITE(195924), t290013, uint32_t(1)); }); }); }))) {
return add(id_118805, element(G.AS_6343, as_118806));
}
if (truthy(({ const Value t290019 = ({ const Value t290015 = regex(TX(17298), ""); ({ const Value t290016[] = {id_118805}; invoke(t290015, NM(72), SITE(195925), t290016, uint32_t(1)); }); }); truthy(t290019) ? t290019 : Value(!truthy(({ const Value t290017 = self; ({ const Value t290018[] = {add(id_118805, TX(17299))}; invoke(t290017, NM(84), SITE(195926), t290018, uint32_t(1)); }); }))); }))) {
return id_118805;
}
Value l_118807 = ({ const Value t290020 = listed({id_118805, add(id_118805, TX(17299))}); ({ const Value t290021[] = {Value(function(w21983, "", 1, {id_118805, self}, 2))}; invoke(t290020, NM(70), SITE(195927), t290021, uint32_t(1)); }); });
return ({ Value t290025 = get(self, NM(1294), SITE(195930)); ({ const Value t290024 = element(l_118807, double(i32(({ Value t290023 = ({ const Value t290022 = self; invoke(t290022, NM(1391), SITE(195928), nullptr, uint32_t(0)); }); (num(t290023) * num(lengthOf(l_118807, SITE(195929)))); })) | i32(0.0))); put(t290025, id_118805, t290024); t290024; }); });
}
// takes 184111
Value w21996(const Call& c) { Globals& G = *now_; (void)c;     Value I2_118863 = c[0]; Value k_118864 = c[1]; 
return (truthy(element(G.NAMES13_6360, k_118864)) ? ({ const Value t290206 = element(G.NAMES13_6360, k_118864); ({ const Value t290207[] = {Value(function(w21997, "", 1, {I2_118863}, 2))}; invoke(t290206, NM(70), SITE(196091), t290207, uint32_t(1)); }); }) : ({ const Value t290210 = ({ const Value t290208 = global(NM(50), SITE(196092)); ({ const Value t290209[] = {I2_118863}; invoke(t290208, NM(112), SITE(196093), t290209, uint32_t(1)); }); }); ({ const Value t290211[] = {Value(function(w21998, "", 1, {k_118864}, 2))}; invoke(t290210, NM(70), SITE(196094), t290211, uint32_t(1)); }); }));
}
// function 184218
Value w22023(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_118930 = c[0]; 
return add(v_118930, get(self, NM(1143), SITE(196244)));
}
// tick 184334
Value w22033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t290563 = c[0]; if (t290563.undef()) t290563 = Value(array()); Value alive2_118975 = t290563; 
Value c2_118976 = get(self, NM(2220), SITE(196411));
if (!truthy(c2_118976)) {
{
(void)({ const Value t290564 = get(self, NM(1482), SITE(196412)); invoke(t290564, NM(478), SITE(196413), nullptr, uint32_t(0)); });
(void)({ const Value t290565 = Value(object()); set(self, NM(1576), t290565, SITE(196414)); t290565; });
return undefined;
}
}
if (equal(({ Value t290567; t290567 = ({ const Value t290568 = get(self, NM(2221), SITE(196415)); if (t290568.none()) goto L290566; get(t290568, NM(4057), SITE(196416)); }); L290566: t290567; }), c2_118976)) {
(void)({ const Value t290569 = get(get(self, NM(2221), SITE(196417)), NM(886), SITE(196418)); ({ const Value t290570[] = {Value(({ Value t290571 = get(self, NM(886), SITE(196419)); (num(t290571) * num(get(self, NM(4137), SITE(196420)))); })), get(c2_118976, NM(4048), SITE(196421)), Value((less(get(self, NM(4137), SITE(196422)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t290569, NM(4050), SITE(196423), t290570, uint32_t(3)); }); });
}
(void)({ const Value t290572 = get(c2_118976, NM(4048), SITE(196424)); set(self, NM(1054), t290572, SITE(196425)); t290572; });
if (truthy(({ const Value t290573 = get(get(self, NM(1482), SITE(196426)), NM(111), SITE(196427)); !truthy(t290573) ? t290573 : Value(!truthy(get(self, NM(2327), SITE(196428)))); }))) {
(void)({ const Value t290575 = ({ const Value t290574[] = {Value(function(w22034, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2559), SITE(196429)), undefined, t290574, uint32_t(2)); }); set(self, NM(2327), t290575, SITE(196430)); t290575; });
}
for (Walk t290576(({ Arr* t290577 = array(1); spread(t290577, get(self, NM(1482), SITE(196431))); Value{t290577}; })); t290576.next();) { Value v_118977 = t290576.now();
{
if (truthy(get(v_118977, NM(1144), SITE(196432)))) {
{
(void)({ const Value t290578 = get(self, NM(1482), SITE(196433)); ({ const Value t290579[] = {v_118977}; invoke(t290578, NM(115), SITE(196434), t290579, uint32_t(1)); }); });
continue;
}
}
Value own9_118978 = get(get(v_118977, NM(171), SITE(196435)), NM(1172), SITE(196436)); Value a2_118979 = get(c2_118976, NM(4048), SITE(196437));
if (truthy(({ const Value t290582 = own9_118978; !truthy(t290582) ? t290582 : Value(!truthy(({ const Value t290580 = alive2_118975; ({ const Value t290581[] = {own9_118978}; invoke(t290580, NM(443), SITE(196438), t290581, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t290584 = ({ const Value t290583 = get(own9_118978, NM(4440), SITE(196439)); truthy(t290583) ? t290583 : get(v_118977, NM(101), SITE(196440)); }); truthy(t290584) ? t290584 : Value(less(get(v_118977, NM(123), SITE(196441)), a2_118979, 1)); }))) {
(void)({ const Value t290585 = self; ({ const Value t290586[] = {v_118977, Value((truthy(get(own9_118978, NM(4440), SITE(196442))) ? 0.05 : 0.12))}; invoke(t290585, NM(1131), SITE(196443), t290586, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t290587 = get(v_118977, NM(123), SITE(196444)); less(t290587, add(a2_118979, Value(0.02)), 1); }) && ({ double t290590 = std::fabs(num(({ const Value t290588 = self; ({ const Value t290589[] = {v_118977}; invoke(t290588, NM(1308), SITE(196445), t290589, uint32_t(1)); }); }))); (t290590 > G.LATE6_6356); }))) {
{
(void)({ const Value t290591 = null; set(get(v_118977, NM(1076), SITE(196446)), NM(4078), t290591, SITE(196447)); t290591; });
{ try {
(void)({ const Value t290593 = get(v_118977, NM(1076), SITE(196448)); invoke(t290593, NM(1159), SITE(196449), nullptr, uint32_t(0)); });
(void)({ const Value t290594 = get(v_118977, NM(127), SITE(196450)); invoke(t290594, NM(3908), SITE(196451), nullptr, uint32_t(0)); });
}
 catch (Thrown& t290592) { (void)t290592; 
} }
(void)({ const Value t290595 = self; ({ const Value t290596[] = {c2_118976, v_118977}; invoke(t290595, NM(1293), SITE(196452), t290596, uint32_t(2)); }); });
}
}
if (truthy(get(v_118977, NM(101), SITE(196453)))) {
{
double e_118980 = ({ double t290601 = ({ Value t290600 = ({ const Value t290597 = v_118977; invoke(t290597, NM(101), SITE(196454), nullptr, uint32_t(0)); }); (num(t290600) - num(({ const Value t290599 = ({ const Value t290598 = get(c2_118976, NM(4438), SITE(196455)); truthy(t290598) ? t290598 : get(c2_118976, NM(4439), SITE(196456)); }); truthy(t290599) ? t290599 : Value(0.0); }))); }); (t290601 - (num(get(v_118977, NM(211), SITE(196457))) / 2.0)); });
if ((e_118980 < 0.05)) {
{
Value s2_118981 = add(a2_118979, Value(Jmax(0.0, e_118980)));
(void)({ const Value t290602 = get(get(v_118977, NM(127), SITE(196458)), NM(886), SITE(196459)); ({ const Value t290603[] = {a2_118979}; invoke(t290602, NM(4049), SITE(196460), t290603, uint32_t(1)); }); });
(void)({ const Value t290604 = get(get(v_118977, NM(127), SITE(196461)), NM(886), SITE(196462)); ({ const Value t290605[] = {get(v_118977, NM(714), SITE(196463)), a2_118979}; invoke(t290604, NM(4073), SITE(196464), t290605, uint32_t(2)); }); });
(void)({ const Value t290606 = get(get(v_118977, NM(127), SITE(196465)), NM(886), SITE(196466)); ({ const Value t290607[] = {get(v_118977, NM(714), SITE(196467)), s2_118981}; invoke(t290606, NM(4073), SITE(196468), t290607, uint32_t(2)); }); });
(void)({ const Value t290608 = get(get(v_118977, NM(127), SITE(196469)), NM(886), SITE(196470)); ({ const Value t290609[] = {Value(0.0), add(s2_118981, get(v_118977, NM(211), SITE(196471)))}; invoke(t290608, NM(4074), SITE(196472), t290609, uint32_t(2)); }); });
{ try {
(void)({ const Value t290611 = get(v_118977, NM(1076), SITE(196473)); ({ const Value t290612[] = {add(add(s2_118981, get(v_118977, NM(211), SITE(196474))), Value(0.02))}; invoke(t290611, NM(1159), SITE(196475), t290612, uint32_t(1)); }); });
}
 catch (Thrown& t290610) { (void)t290610; 
} }
(void)({ const Value t290613 = get(self, NM(1482), SITE(196476)); ({ const Value t290614[] = {v_118977}; invoke(t290613, NM(115), SITE(196477), t290614, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 184864
Value w22112(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119166 = num(c.fn->held_()[0]); const Value G23_119158 = c.fn->held_()[1];  Value p3_119209 = c[0]; 
(void)({ const Value t291670 = p3_119209; ({ const Value t291671[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t291670, NM(239), SITE(197523), t291671, uint32_t(3)); }); });
(void)({ const Value t291672[] = {p3_119209, add(Value(up6_119166), get(G23_119158, NM(813), SITE(197524)))}; call(G.boxstand_2440, undefined, t291672, uint32_t(2)); });
return undefined;
}
// into 185132
Value w22168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_119359 = c[0]; 
(void)({ const Value t292050 = room9_119359; set(get(get(self, NM(606), SITE(197919)), NM(2855), SITE(197920)), NM(647), t292050, SITE(197921)); t292050; });
(void)({ const Value t292051 = get(self, NM(606), SITE(197922)); invoke(t292051, NM(35), SITE(197923), nullptr, uint32_t(0)); });
(void)({ Value t292053; t292053 = ({ const Value t292057 = ({ const Value t292054 = get(get(self, NM(488), SITE(197924)), NM(4461), SITE(197925)); if (t292054.none()) goto L292052; const Value t292055 = get(t292054, NM(2590), SITE(197926)); if (t292055.none()) goto L292052; ({ const Value t292056[] = {TX(17350)}; call(t292055, t292054, t292056, uint32_t(1)); }); }); ({ const Value t292058[] = {Value(function(w22169, "", 1, {room9_119359}, 2))}; invoke(t292057, NM(21), SITE(197927), t292058, uint32_t(1)); }); }); L292052: t292053; });
return undefined;
}
// props 185390
Value w22217(const Call& c) { (void)c;     Value q2_119490 = c[0]; Value c2_119491 = c[1]; Value t_119492 = c[2]; Value kick_119493 = c[3]; 
return made(SHAPE(3047), {({ Arr* t292375 = array(2); t292375->push(Value(function(w22218, "", 1, {q2_119490, c2_119491, t_119492}, 2))); spread(t292375, (truthy(get(q2_119490, NM(280), SITE(198216))) ? listed({Value(function(w22219, "", 1, {c2_119491, t_119492, kick_119493}, 2))}) : Value(array()))); Value{t292375}; }), (truthy(get(q2_119490, NM(1999), SITE(198218))) ? listed({Value(function(w22222, "", 1, {c2_119491}, 2))}) : (truthy(get(q2_119490, NM(2502), SITE(198217))) ? listed({Value(function(w22223, "", 1, {c2_119491, t_119492, kick_119493}, 2))}) : Value(array()))), (truthy(get(q2_119490, NM(4462), SITE(198228))) ? listed({made(SHAPE(1169), {TX(4735), (truthy(get(get(get(c2_119491, NM(892), SITE(198225)), NM(81), SITE(198226)), NM(2469), SITE(198227))) ? add(get(get(get(get(c2_119491, NM(892), SITE(198219)), NM(81), SITE(198220)), NM(2469), SITE(198221)), NM(7), SITE(198222)), Value(0.42)) : get(get(c2_119491, NM(892), SITE(198223)), NM(61), SITE(198224))), Value(1.0), ((Jmod(num(t_119492), 6.0) < 4.4) ? TX(1400) : TX(929)), Value(Jmod(num(t_119492), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 185396
Value w22221(const Call& c) { (void)c;     Value p3_119504 = c[0]; 
(void)({ const Value t292394 = p3_119504; ({ const Value t292395[] = {Value(0.0), Value(0.1), Value(0.13), TX(1916)}; invoke(t292394, NM(171), SITE(198238), t292395, uint32_t(4)); }); });
(void)({ const Value t292396 = p3_119504; ({ const Value t292397[] = {Value(0.0), Value(0.1), Value(0.06), TX(1903)}; invoke(t292396, NM(171), SITE(198239), t292397, uint32_t(4)); }); });
return undefined;
}
// function 185468
Value w22237(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119544 = c[0]; 
return ({ const Value t292442 = p3_119544; ({ const Value t292443[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_6398, G.INK15_6385, Value(0.005)}; invoke(t292442, NM(61), SITE(198280), t292443, uint32_t(7)); }); });
}
// sounds 185841
Value w22283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_119642 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119651 = c[0]; Value info_119652 = c[1]; 
Value f3_119653 = ({ const Value t292665[] = {null}; construct(_Film_119642->v, t292665, uint32_t(1)); }); Value l_119654 = ({ const Value t292666[] = {(equal(get(q2_119651, NM(647), SITE(198455)), TX(3159)) ? listed({TX(4497), TX(17425), TX(1589)}) : Value(array()))}; construct(global(NM(306), SITE(198456)), t292666, uint32_t(1)); });
{ try {
(void)({ const Value t292668 = f3_119653; ({ const Value t292669[] = {({ Obj* t292670 = object(2); copyInto(t292670, q2_119651); t292670->put(NM(3763), info_119652); Value{t292670}; })}; invoke(t292668, NM(233), SITE(198457), t292669, uint32_t(1)); }); });
(void)({ const Value t292671 = f3_119653; ({ const Value t292672[] = {Value(440.0), Value(330.0)}; invoke(t292671, NM(4310), SITE(198458), t292672, uint32_t(2)); }); });
for (Walk t292673(({ const Value t292678 = get(({ const Value t292674 = q2_119651; ({ const Value t292675[] = {({ Obj* t292676 = object(3); copyInto(t292676, ({ const Value t292677 = f3_119653; invoke(t292677, NM(2220), SITE(198459), nullptr, uint32_t(0)); })); t292676->put(NM(647), get(q2_119651, NM(647), SITE(198460))); t292676->put(NM(779), get(f3_119653, NM(779), SITE(198461))); Value{t292676}; })}; invoke(t292674, NM(1112), SITE(198462), t292675, uint32_t(1)); }); }), NM(2425), SITE(198463)); truthy(t292678) ? t292678 : Value(array()); })); t292673.next();) { Value c2_119655 = t292673.now();
(void)({ const Value t292679 = l_119654; ({ const Value t292680[] = {element(c2_119655, 1.0)}; invoke(t292679, NM(307), SITE(198464), t292680, uint32_t(1)); }); });
}
}
 catch (Thrown& t292667) { (void)t292667; Value e_119656 = t292667.v;
(void)({ const Value t292681 = global(NM(2510), SITE(198465)); ({ const Value t292682[] = {TX(4925), e_119656}; invoke(t292681, NM(32), SITE(198466), t292682, uint32_t(2)); }); });
} }
return l_119654;
}
// function 186671
Value w22404(const Call& c) { Globals& G = *now_; (void)c;   const Value o_120150 = c.fn->held_()[0];  Value v_120152 = c[0]; Value i_120153 = c[1]; 
return Value(double(i32(num(({ const Value t293977[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_120153), v_120152, o_120150}; call(G.mix31_6440, undefined, t293977, uint32_t(3)); }))) | i32(0.0)));
}
// function 186699
Value w22409(const Call& c) { (void)c;   Box* s2_120160 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_120160->v = Value(Jmod((num(s2_120160->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 186998
Value w22443(const Call& c) { (void)c;   const Value t_120238 = c.fn->held_()[0];  const Value t294370 = listOf(c[0]); Value a2_120241 = element(t294370, 0.0); Value d_120242 = element(t294370, 1.0); 
return Value((less(t_120238, a2_120241, 3) && less(t_120238, add(a2_120241, d_120242), 0)));
}
// paper 187600
Value w22515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_120655 = equal(get(self, NM(220), SITE(200438)), TX(3345)); Value t_120656 = (on14_120655 ? get(self, NM(174), SITE(200439)) : Value(0.0)); Value u_120657 = (!looseEqual(get(self, NM(1435), SITE(200441)), null) ? ({ const Value t295350[] = {get(self, NM(1435), SITE(200440)), Value(0.05), Value(0.95)}; call(G.st4_6498, undefined, t295350, uint32_t(3)); }) : Value(0.0)); Value k_120658 = get(get(self, NM(207), SITE(200442)), NM(152), SITE(200443)); double w_120659 = 0.15; double h4_120660 = 0.196;
(void)({ const Value t295351 = self; ({ const Value t295352[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t295351, NM(4474), SITE(200444), t295352, uint32_t(6)); }); });
Value sheet10_120661 = Value(function(w22516, "sheet10", 4, {Value(w_120659), Value(h4_120660), self}, 2));
(void)({ const Value t295353[] = {Value(0.05), TX(17727), Value(0.0)}; call(sheet10_120661, undefined, t295353, uint32_t(3)); });
(void)({ const Value t295354[] = {Value((-0.035)), TX(17728), Value(0.002), Value(function(w22519, "", 1, {Value(w_120659), Value(h4_120660), u_120657, self}, 2))}; call(sheet10_120661, undefined, t295354, uint32_t(4)); });
double c2_120662 = std::cos((-0.035)); double s2_120663 = std::sin((-0.035)); Value q2_120664 = ({ const Value t295355 = get(self, NM(190), SITE(200445)); truthy(t295355) ? t295355 : listed({Value(0.0), Value(0.0)}); }); Value px3_120665 = add(element(q2_120664, 0.0), Value(0.004)); double py2_120666 = ((num(element(q2_120664, 1.0)) - (h4_120660 / 2.0)) + 0.03); double over25_120667 = (!looseEqual(get(self, NM(1435), SITE(200446)), null) ? 0.003 : 0.014); Value tip2_120668 = listed({Value((((num(px3_120665) * c2_120662) - (py2_120666 * s2_120663)) - 0.012)), Value(((num(px3_120665) * s2_120663) + (py2_120666 * c2_120662))), Value(over25_120667)}); Value end2_120669 = listed({add(element(tip2_120668, 0.0), Value(0.055)), add(element(tip2_120668, 1.0), Value(0.03)), Value((0.115 + over25_120667))}); Value up6_120670 = (on14_120655 ? ({ const Value t295356[] = {t_120656, Value(0.15), Value(0.55)}; call(G.st4_6498, undefined, t295356, uint32_t(3)); }) : Value(0.0)); Value A3_120671 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B14_120672 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_120674 = f22521(A3_120671, tip2_120668, up6_120670); Value b_120675 = f22521(B14_120672, end2_120669, up6_120670); Value P15_120676 = Value(function(w22523, "P15", 1, {self}, 2)); Value x_120677 = get(self, NM(7), SITE(200447)); const Value t295358 = listOf(({ const Value t295357[] = {a2_120674}; call(P15_120676, undefined, t295357, uint32_t(1)); })); Value x02_120678 = element(t295358, 0.0); Value y02_120679 = element(t295358, 1.0); const Value t295360 = listOf(({ const Value t295359[] = {b_120675}; call(P15_120676, undefined, t295359, uint32_t(1)); })); Value x12_120680 = element(t295360, 0.0); Value y12_120681 = element(t295360, 1.0); const Value t295362 = listOf(({ const Value t295361[] = {listed({element(a2_120674, 0.0), element(a2_120674, 1.0), Value(0.0)})}; call(P15_120676, undefined, t295361, uint32_t(1)); })); Value g0_120682 = element(t295362, 0.0); Value h0_120683 = element(t295362, 1.0); const Value t295366 = listOf(({ const Value t295363[] = {listed({({ Value t295364 = add(element(b_120675, 0.0), Value(0.012)); add(t295364, Value((0.02 * num(up6_120670)))); }), Value(({ Value t295365 = element(b_120675, 1.0); (num(t295365) - (0.02 * num(up6_120670))); })), Value(0.0)})}; call(P15_120676, undefined, t295363, uint32_t(1)); })); Value g1_120684 = element(t295366, 0.0); Value h1_120685 = element(t295366, 1.0);
(void)({ const Value t295367 = TX(225); set(x_120677, NM(325), t295367, SITE(200448)); t295367; });
(void)({ const Value t295368 = TX(17729); set(x_120677, NM(289), t295368, SITE(200449)); t295368; });
(void)({ const double t295369 = (0.009 * num(k_120658)); set(x_120677, NM(290), Value(t295369), SITE(200450)); t295369; });
(void)({ const Value t295370 = x_120677; invoke(t295370, NM(119), SITE(200451), nullptr, uint32_t(0)); });
(void)({ const Value t295371 = x_120677; ({ const Value t295372[] = {add(g0_120682, Value(1.0)), add(h0_120683, Value(1.0))}; invoke(t295371, NM(326), SITE(200452), t295372, uint32_t(2)); }); });
(void)({ const Value t295373 = x_120677; ({ const Value t295374[] = {add(g1_120684, Value(1.0)), add(h1_120685, Value(1.0))}; invoke(t295373, NM(276), SITE(200453), t295374, uint32_t(2)); }); });
(void)({ const Value t295375 = x_120677; invoke(t295375, NM(291), SITE(200454), nullptr, uint32_t(0)); });

(void)({ const Value t295376 = TX(241); set(x_120677, NM(325), t295376, SITE(200455)); t295376; });
(void)f22525(0.0, 0.12, 0.0065, G.INK18_6494, x_120677, k_120658, x02_120678, x12_120680, y02_120679, y12_120681);
(void)f22525(0.02, 0.12, 0.004, TX(4162), x_120677, k_120658, x02_120678, x12_120680, y02_120679, y12_120681);
(void)({ const Value t295377 = TX(225); set(x_120677, NM(325), t295377, SITE(200456)); t295377; });
(void)f22525(0.13, 0.97, 0.0135, G.INK18_6494, x_120677, k_120658, x02_120678, x12_120680, y02_120679, y12_120681);
(void)f22525(0.13, 0.97, 0.0105, TX(17730), x_120677, k_120658, x02_120678, x12_120680, y02_120679, y12_120681);
(void)f22525(0.16, 0.94, 0.003, TX(17731), x_120677, k_120658, x02_120678, x12_120680, y02_120679, y12_120681);
(void)({ const Value t295378 = TX(241); set(x_120677, NM(325), t295378, SITE(200457)); t295378; });
(void)f22525(0.5, 0.54, 0.0125, TX(4162), x_120677, k_120658, x02_120678, x12_120680, y02_120679, y12_120681);
(void)f22525(0.58, 0.92, 0.003, TX(4162), x_120677, k_120658, x02_120678, x12_120680, y02_120679, y12_120681);
return undefined;
}
// function 187976
Value w22567(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120819 = c.fn->held_()[0];  Value p3_120821 = c[0]; 
(void)({ const Value t295777 = p3_120821; ({ const Value t295778[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t295779 = p3_120821; ({ const Value t295780[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17773)}), listed({Value(0.36), TX(17774)}), listed({Value(0.37), TX(17775)}), listed({Value(1.0), TX(17776)})}; invoke(t295779, NM(127), SITE(200769), t295780, uint32_t(8)); }); }), Value(0.0)}; invoke(t295777, NM(61), SITE(200770), t295778, uint32_t(6)); }); });
(void)({ const Value t295781 = p3_120821; ({ const Value t295782[] = {Value(0.045), Value(0.062), Value(0.02), TX(17777), Value(0.0)}; invoke(t295781, NM(171), SITE(200771), t295782, uint32_t(5)); }); });
(void)({ const Value t295783 = p3_120821; ({ const Value t295784[] = {Value(0.062), Value(0.058), Value(0.017), TX(17778), Value(0.0)}; invoke(t295783, NM(171), SITE(200772), t295784, uint32_t(5)); }); });
(void)({ const Value t295785 = p3_120821; ({ const Value t295786[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17779), Value(0.0)}; invoke(t295785, NM(171), SITE(200773), t295786, uint32_t(5)); }); });
(void)({ const Value t295787 = p3_120821; ({ const Value t295788[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17780), Value(0.0)}; invoke(t295787, NM(61), SITE(200774), t295788, uint32_t(6)); }); });
if (truthy(q2_120819)) {
{
double s2_120822 = 0.031; double big4_120823 = 60.0; Value c2_120824 = ({ const Value t295789 = global(NM(5), SITE(200775)); ({ const Value t295790[] = {TX(19)}; invoke(t295789, NM(41), SITE(200776), t295790, uint32_t(1)); }); });
(void)({ const double t295791 = (5.4 * big4_120823); set(c2_120824, NM(29), Value(t295791), SITE(200777)); t295791; });
(void)({ const double t295792 = (2.6 * big4_120823); set(c2_120824, NM(42), Value(t295792), SITE(200778)); t295792; });
Value o_120825 = ({ const Value t295793[] = {({ const Value t295794 = c2_120824; ({ const Value t295795[] = {TX(20)}; invoke(t295794, NM(43), SITE(200779), t295795, uint32_t(1)); }); }), Value(big4_120823)}; construct(G.Pen6_6518, t295793, uint32_t(2)); });
{ try {
(void)({ const Value t295797 = o_120825; ({ const Value t295798[] = {Value((num(get(c2_120824, NM(29), SITE(200780))) * 0.1)), Value((num(get(c2_120824, NM(42), SITE(200781))) * 0.86)), Value(function(w22568, "", 1, {q2_120819}, 2))}; invoke(t295797, NM(81), SITE(200782), t295798, uint32_t(3)); }); });
(void)({ const Value t295799 = get(p3_120821, NM(7), SITE(200783)); ({ const Value t295800[] = {get(get(p3_120821, NM(7), SITE(200784)), NM(1626), SITE(200785)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t295799, NM(47), SITE(200786), t295800, uint32_t(5)); }); });
}
 catch (Thrown& t295796) { (void)t295796; 
} }
(void)({ const Value t295801 = get(p3_120821, NM(7), SITE(200787)); invoke(t295801, NM(35), SITE(200788), nullptr, uint32_t(0)); });
(void)({ const Value t295802 = get(p3_120821, NM(7), SITE(200789)); ({ const Value t295803[] = {Value(1.0), Value((-1.0))}; invoke(t295802, NM(188), SITE(200790), t295803, uint32_t(2)); }); });
(void)({ const Value t295804 = get(p3_120821, NM(7), SITE(200791)); ({ const Value t295805[] = {c2_120824, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_120822)))), Value((5.4 * s2_120822)), Value((2.6 * s2_120822))}; invoke(t295804, NM(47), SITE(200792), t295805, uint32_t(5)); }); });
(void)({ const Value t295806 = get(p3_120821, NM(7), SITE(200793)); invoke(t295806, NM(40), SITE(200794), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fore 188602
Value w22654(const Call& c) { Globals& G = *now_; (void)c;     Value p_121231 = c[0]; Value w_121232 = c[1]; Value h4_121233 = c[2]; Value t296680 = c[3]; if (t296680.undef()) t296680 = Value(object()); Value o_121234 = t296680; 
(void)({ const Value t296681[] = {p_121231, w_121232, h4_121233, TX(17855), TX(17856)}; call(G.night10_6586, undefined, t296681, uint32_t(5)); });
{ double i_121236 = 0.0;
for (; (i_121236 < 14.0); (i_121236 = (i_121236 + 1.0))) {
(void)({ const Value t296683 = p_121231; ({ const Value t296684[] = {Value(({ double t296686 = ((i_121236 * 0.9) - 0.2); (t296686 + (0.4 * num(({ const Value t296685[] = {Value(6.0), Value(i_121236)}; call(G.hash_268, undefined, t296685, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t296687[] = {Value(7.0), Value(i_121236)}; call(G.hash_268, undefined, t296687, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t296688[] = {Value(8.0), Value(i_121236)}; call(G.hash_268, undefined, t296688, uint32_t(2)); }))))), TX(17857), Value(0.0)}; invoke(t296683, NM(171), SITE(201331), t296684, uint32_t(5)); }); });
} }
Value a2_121235 = ({ const Value t296689 = get(o_121234, NM(606), SITE(201332)); !t296689.none() ? t296689 : Value(6.2); });
(void)({ const Value t296690 = p_121231; ({ const Value t296691[] = {a2_121235, Value(0.0), Value(((num(w_121232) - num(a2_121235)) + 0.2)), h4_121233, TX(16785), G.INK21_6567}; invoke(t296690, NM(61), SITE(201333), t296691, uint32_t(6)); }); });
(void)({ const Value t296692 = p_121231; ({ const Value t296693[] = {a2_121235, Value(0.0), Value(((num(w_121232) - num(a2_121235)) + 0.2)), Value(0.5), TX(17858), Value(0.0)}; invoke(t296692, NM(61), SITE(201334), t296693, uint32_t(6)); }); });
(void)({ const Value t296694 = p_121231; ({ const Value t296695[] = {add(a2_121235, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17859), G.INK21_6567}; invoke(t296694, NM(61), SITE(201335), t296695, uint32_t(6)); }); });
for (Walk t296696(listed({Value(0.6), Value(1.0), Value(1.4)})); t296696.next();) { Value y_121237 = t296696.now();
{
(void)({ const Value t296697 = p_121231; ({ const Value t296698[] = {add(a2_121235, Value(0.34)), y_121237, Value(2.82), Value(0.03), TX(4385), Value(0.0)}; invoke(t296697, NM(61), SITE(201336), t296698, uint32_t(6)); }); });
{ double i_121238 = 0.0;
for (; (i_121238 < 17.0); (i_121238 = (i_121238 + 1.0))) {
(void)({ const Value t296700 = p_121231; ({ const Value t296701[] = {({ Value t296702 = add(a2_121235, Value(0.38)); add(t296702, Value((i_121238 * 0.163))); }), add(y_121237, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t296703[] = {Value(double(i32((num(y_121237) * 9.0)) | i32(0.0))), Value(i_121238)}; call(G.hash_268, undefined, t296703, uint32_t(2)); }))))), ({ Value t296705 = listed({TX(17860), TX(17861), TX(17127), TX(17862), TX(4166), TX(17863)}); element(t296705, double(i32((num(({ const Value t296704[] = {Value(i_121238), Value(double(i32((num(y_121237) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t296704, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t296700, NM(61), SITE(201337), t296701, uint32_t(6)); }); });
} }
}
}
for (Walk t296706(listed({Value(1.0), Value(2.0)})); t296706.next();) { Value b_121239 = t296706.now();
(void)({ const Value t296707 = p_121231; ({ const Value t296708[] = {add(add(a2_121235, Value(0.3)), b_121239), Value(0.55), Value(0.05), Value(1.5), TX(17864), Value(0.0)}; invoke(t296707, NM(61), SITE(201338), t296708, uint32_t(6)); }); });
}
(void)({ const Value t296709 = p_121231; ({ const Value t296710[] = {add(a2_121235, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17865), G.INK21_6567}; invoke(t296709, NM(61), SITE(201339), t296710, uint32_t(6)); }); });
(void)({ const Value t296711 = p_121231; ({ const Value t296712[] = {add(a2_121235, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17866), Value(0.0)}; invoke(t296711, NM(61), SITE(201340), t296712, uint32_t(6)); }); });
(void)({ const Value t296713 = p_121231; ({ const Value t296714[] = {add(a2_121235, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17867), Value(0.0)}; invoke(t296713, NM(61), SITE(201341), t296714, uint32_t(6)); }); });
(void)({ const Value t296715 = p_121231; ({ const Value t296716[] = {TX(12843), add(a2_121235, Value(3.92)), Value(1.6), Value(0.16), TX(17439)}; invoke(t296715, NM(174), SITE(201342), t296716, uint32_t(5)); }); });
(void)({ const Value t296717[] = {p_121231, w_121232, TX(17868)}; call(G.tarmac2_6588, undefined, t296717, uint32_t(3)); });
for (Walk t296718(({ const Value t296719 = get(o_121234, NM(1098), SITE(201343)); truthy(t296719) ? t296719 : listed({Value(2.05), Value(5.9)}); })); t296718.next();) { Value b_121240 = t296718.now();
{
(void)({ const Value t296720 = p_121231; ({ const Value t296721[] = {Value((num(b_121240) - 0.1)), Value((G.BACK7_6571 - 0.04)), Value(0.2), h4_121233, ({ const Value t296722 = p_121231; ({ const Value t296723[] = {Value((num(b_121240) - 0.1)), Value(0.0), add(b_121240, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17869)}), listed({Value(0.4), TX(17870)}), listed({Value(1.0), TX(17871)})}; invoke(t296722, NM(127), SITE(201344), t296723, uint32_t(7)); }); }), G.INK21_6567}; invoke(t296720, NM(61), SITE(201345), t296721, uint32_t(6)); }); });
(void)({ const Value t296724 = p_121231; ({ const Value t296725[] = {Value((num(b_121240) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17439), Value(0.0)}; invoke(t296724, NM(61), SITE(201346), t296725, uint32_t(6)); }); });
}
}
for (Walk t296726(({ const Value t296728 = get(o_121234, NM(1102), SITE(201347)); truthy(t296728) ? t296728 : listed({listed({Value(3.0), Value(3.3)})}); })); t296726.next();) { const Value t296727 = listOf(t296726.now()); Value n3_121241 = element(t296727, 0.0); Value b_121242 = element(t296727, 1.0);
(void)({ const Value t296729[] = {p_121231, b_121242, n3_121241}; call(G.pumpAt_6590, undefined, t296729, uint32_t(3)); });
}
return undefined;
}
// photo 189748
Value w22835(const Call& c) { (void)c;     Value q2_121735 = c[0]; 
return made(SHAPE(3125), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(18068)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(18068)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(18068)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(18068)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(18068)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(18068)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(18068)})}), listed({listed({Value(1.1), TX(1143), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1143), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4825), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4709), Value((-11.0)), Value(0.1)})}), Value(function(w22836, "back", 1, {}, 2)), Value(function(w22838, "live", 2, {}, 2))});
}
// function 190973
Value w23013(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122284 = c[0]; 
(void)({ const Value t299602 = p2_122284; ({ const Value t299603[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t299602, NM(239), SITE(202645), t299603, uint32_t(4)); }); });
(void)({ const Value t299604 = p2_122284; ({ const Value t299605[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18336), G.INK22_6622, Value(0.05)}; invoke(t299604, NM(61), SITE(202646), t299605, uint32_t(7)); }); });
(void)({ const Value t299606 = p2_122284; ({ const Value t299607[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18336), G.INK22_6622, Value(0.04)}; invoke(t299606, NM(61), SITE(202647), t299607, uint32_t(7)); }); });
(void)({ const Value t299608 = p2_122284; ({ const Value t299609[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5932), Value(0.04)}; invoke(t299608, NM(496), SITE(202648), t299609, uint32_t(3)); }); });
for (Walk t299610(listed({Value((-0.52)), Value(0.32)})); t299610.next();) { Value x_122285 = t299610.now();
(void)({ const Value t299611 = p2_122284; ({ const Value t299612[] = {x_122285, Value(0.13), Value(0.13), TX(5539)}; invoke(t299611, NM(171), SITE(202649), t299612, uint32_t(4)); }); });
}
(void)({ const Value t299613 = p2_122284; ({ const Value t299614[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(18067)}; invoke(t299613, NM(472), SITE(202650), t299614, uint32_t(5)); }); });
return undefined;
}
// wetpits 191006
Value w23019(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1968), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w23020, "back", 3, {}, 2)), Value(function(w23021, "live", 3, {}, 2)), Value(function(w23022, "over", 1, {}, 2))});
}
// function 191536
Value w23102(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_122529 = c.fn->held_()[0];  Value p2_122530 = c[0]; 
(void)({ const Value t300290 = p2_122530; ({ const Value t300291[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(18170), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t300290, NM(61), SITE(202948), t300291, uint32_t(8)); }); });
(void)({ const Value t300292[] = {p2_122530}; call(f3_122529, undefined, t300292, uint32_t(1)); });
return undefined;
}
// live 191580
Value w23116(const Call& c) { Globals& G = *now_; (void)c;     Value p_122569 = c[0]; Value t_122570 = c[1]; Value q3_122571 = c[2]; 
bool away3_122572 = (equal(get(q3_122571, NM(1137), SITE(202979)), TX(15394)) && less(({ const Value t300359[] = {q3_122571, t_122570}; call(G.now4_6672, undefined, t300359, uint32_t(2)); }), Value(0.4), 1)); Value b_122573 = add(({ const Value t300360[] = {q3_122571, Value(1.9)}; call(G.pit2_6670, undefined, t300360, uint32_t(2)); }), Value(0.06));
if (away3_122572) {
(void)({ const Value t300361 = p_122569; ({ const Value t300362[] = {Value(0.1), Value(((num(get(q3_122571, NM(552), SITE(202980))) * 0.3) - 0.04)), Value(function(w23117, "", 1, {}, 2))}; invoke(t300361, NM(638), SITE(202981), t300362, uint32_t(3)); }); });
}
(void)f6780(p_122569, TX(2652), (away3_122572 ? 0.74 : 0.4), b_122573, 1.9, made(SHAPE(3192), {t_122570, TX(2301), Value((away3_122572 ? (-1.0) : 1.0)), Value(((({ Value t300366 = ({ Value t300364; t300364 = ({ const Value t300365 = get(q3_122571, NM(177), SITE(202982)); if (t300365.none()) goto L300363; get(t300365, NM(2230), SITE(202983)); }); L300363: t300364; }); !equal(t300366, ({ 0.0; undefined; })); }) && !away3_122572) ? 0.06 : 0.0)), ({ const Value t300367 = q3_122571; ({ const Value t300368[] = {TX(2652), t_122570}; invoke(t300367, NM(2515), SITE(202984), t300368, uint32_t(2)); }); }), (truthy(get(q3_122571, NM(1137), SITE(202985))) ? TX(2) : TX(4957)), (away3_122572 ? TX(2) : (((Jmod(num(t_122570), 9.0) > 6.6) && (Jmod(num(t_122570), 9.0) < 7.4)) ? TX(4938) : TX(2))), Value((!truthy(get(q3_122571, NM(1137), SITE(202986))) && !truthy(get(q3_122571, NM(757), SITE(202987))))), Value(0.4)}));
return undefined;
}
// all 192645
Value w23319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_123192 = 0.0;
(void)({ const bool t302038 = true; set(self, NM(765), Value(t302038), SITE(204027)); t302038; });
while (truthy(({ const Value t302040 = lengthOf(get(self, NM(210), SITE(204028)), SITE(204029)); !truthy(t302040) ? t302040 : Value((({ const double t302039 = n3_123192; n3_123192 = (t302039 + 1.0); t302039; }) < 60.0)); }))) {
{
Value told6_123193 = get(self, NM(2251), SITE(204030));
(void)({ const Value t302041 = self; invoke(t302041, NM(113), SITE(204031), nullptr, uint32_t(0)); });
if (!equal(told6_123193, get(self, NM(2251), SITE(204032)))) {
break;
}
}
}
(void)({ const bool t302042 = false; set(self, NM(765), Value(t302042), SITE(204033)); t302042; });
(void)({ Value t302044; t302044 = ({ const Value t302045 = get(get(self, NM(3876), SITE(204034)), NM(2398), SITE(204035)); if (t302045.none()) goto L302043; invoke(t302045, NM(1159), SITE(204036), nullptr, uint32_t(0)); }); L302043: t302044; });
return undefined;
}
// function 192842
Value w23369(const Call& c) { (void)c;   const Value b_123323 = c.fn->held_()[0];  const Value t302430 = listOf(c[0]); Value v_123325 = element(t302430, 0.0); Value n3_123326 = element(t302430, 1.0); 
return glue({TX(18729), v_123325, TX(5155), (equal(v_123325, b_123323) ? TX(2613) : TX(2)), TX(2981), Value(equal(v_123325, b_123323)), TX(5098), n3_123326, TX(5149)});
}
// back 192966
Value w23385(const Call& c) { Globals& G = *now_; (void)c;     Value p_123426 = c[0]; Value w_123427 = c[1]; Value h4_123428 = c[2]; Value o_123429 = c[3]; 
for (Walk t302614(listed({listed({Value((num(w_123427) * 0.2)), Value(2.9), Value(2.2)}), listed({Value((num(w_123427) * 0.55)), Value(3.3), Value(2.5)}), listed({Value((num(w_123427) * 0.88)), Value(2.7), Value(2.1)})})); t302614.next();) { const Value t302615 = listOf(t302614.now()); Value a2_123430 = element(t302615, 0.0); Value t_123431 = element(t302615, 1.0); Value r4_123432 = element(t302615, 2.0);
{
(void)({ const Value t302616 = p_123426; ({ const Value t302617[] = {listed({listed({Value((num(a2_123430) - num(r4_123432))), Value(0.6)}), listed({Value((num(a2_123430) - (num(r4_123432) * 0.42))), Value((num(t_123431) * 0.62))}), listed({Value((num(a2_123430) - (num(r4_123432) * 0.2))), Value((num(t_123431) * 0.7))}), listed({a2_123430, t_123431}), listed({add(a2_123430, Value((num(r4_123432) * 0.24))), Value((num(t_123431) * 0.66))}), listed({add(a2_123430, Value((num(r4_123432) * 0.5))), Value((num(t_123431) * 0.55))}), listed({add(a2_123430, r4_123432), Value(0.6)})}), TX(18775), Value(0.0)}; invoke(t302616, NM(124), SITE(204567), t302617, uint32_t(3)); }); });
(void)({ const Value t302618 = p_123426; ({ const Value t302619[] = {listed({listed({a2_123430, t_123431}), listed({add(a2_123430, Value((num(r4_123432) * 0.24))), Value((num(t_123431) * 0.66))}), listed({add(a2_123430, Value((num(r4_123432) * 0.5))), Value((num(t_123431) * 0.55))}), listed({add(a2_123430, r4_123432), Value(0.6)}), listed({add(a2_123430, Value((0.1 * num(r4_123432)))), Value(0.6)})}), TX(18776), Value(0.0)}; invoke(t302618, NM(124), SITE(204568), t302619, uint32_t(3)); }); });
(void)({ const Value t302620 = p_123426; ({ const Value t302621[] = {listed({listed({Value((num(a2_123430) - (num(r4_123432) * 0.2))), Value((num(t_123431) * 0.7))}), listed({a2_123430, t_123431}), listed({add(a2_123430, Value((num(r4_123432) * 0.24))), Value((num(t_123431) * 0.66))}), listed({add(a2_123430, Value((num(r4_123432) * 0.1))), Value((num(t_123431) * 0.72))}), listed({add(a2_123430, Value(0.02)), Value((num(t_123431) * 0.66))}), listed({Value((num(a2_123430) - (num(r4_123432) * 0.1))), Value((num(t_123431) * 0.76))})}), TX(6040), Value(0.0)}; invoke(t302620, NM(124), SITE(204569), t302621, uint32_t(3)); }); });
}
}
(void)({ const Value t302622[] = {p_123426, w_123427, Value(0.5), Value(0.7), (equal(get(o_123429, NM(1468), SITE(204570)), Value(3.0)) ? TX(18777) : TX(18778)), Value(14.0), Value(9.0)}; call(G.ridge8_6735, undefined, t302622, uint32_t(7)); });
{ double i_123433 = 0.0;
for (; (i_123433 < 9.0); (i_123433 = (i_123433 + 1.0))) {
(void)({ const Value t302624[] = {p_123426, Value(({ double t302625 = (num(w_123427) * 0.46); (t302625 + (i_123433 * 0.52)); })), Value(0.52), Value((0.62 + (0.35 * num(({ const Value t302626[] = {Value(15.0), Value(i_123433)}; call(G.hash_268, undefined, t302626, uint32_t(2)); }))))), TX(18779)}; call(G.spruce_6739, undefined, t302624, uint32_t(5)); });
} }
(void)({ const Value t302627[] = {p_123426, Value(1.5), Value(0.5), Value(1.05), made(SHAPE(3238), {TX(18780)})}; call(G.steeple_6742, undefined, t302627, uint32_t(5)); });
(void)({ const Value t302628 = p_123426; ({ const Value t302629[] = {Value(1.66), Value(0.5), Value(0.9), Value(0.5), TX(16999), TX(18762), Value(0.01)}; invoke(t302628, NM(61), SITE(204571), t302629, uint32_t(7)); }); });
(void)({ const Value t302630 = p_123426; ({ const Value t302631[] = {listed({listed({Value(1.62), Value(1.0)}), listed({Value(2.64), Value(1.0)}), listed({Value(2.5), Value(1.32)}), listed({Value(1.7), Value(1.32)})}), TX(18780), TX(18764), Value(0.01)}; invoke(t302630, NM(124), SITE(204572), t302631, uint32_t(4)); }); });
return undefined;
}
// function 193190
Value w23429(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123581 = c.fn->held_()[0];  Value p2_123586 = c[0]; 
(void)({ const Value t302970[] = {p2_123586, Value(0.0), Value(1.25), Value(0.74)}; call(G.table10_6719, undefined, t302970, uint32_t(4)); });
{ double i_123587 = 0.0;
for (; (i_123587 < 4.0); (i_123587 = (i_123587 + 1.0))) {
(void)({ const Value t302972 = p2_123586; ({ const Value t302973[] = {Value((0.12 + (i_123587 * 0.012))), Value((0.74 + (i_123587 * 0.012))), Value(0.32), Value(0.012), TX(18142), G.INK23_6705, Value(0.004)}; invoke(t302972, NM(61), SITE(204704), t302973, uint32_t(7)); }); });
} }
(void)({ const Value t302974[] = {p2_123586, get(q2_123581, NM(104), SITE(204705)), Value(0.88), Value(0.74), Value(0.82)}; call(G.shownCup_6745, undefined, t302974, uint32_t(5)); });
return undefined;
}
// paid 193258
Value w23442(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123625 = c[0]; 
Value W9_123626 = ({ const Value t303038[] = {q2_123625, Value(9.2)}; call(G.fit4_6753, undefined, t303038, uint32_t(2)); }); double c2_123627 = (0.4 + (num(({ const Value t303039[] = {get(q2_123625, NM(1077), SITE(204735))}; call(G.long3_6579, undefined, t303039, uint32_t(1)); })) / 2.0)); Value e_123628 = add(Value(0.4), ({ const Value t303040[] = {get(q2_123625, NM(1077), SITE(204736))}; call(G.long3_6579, undefined, t303040, uint32_t(1)); }));
return ({ const Value t303041[] = {q2_123625, W9_123626, made(SHAPE(3243), {Value(6.5), listed({listed({Value(0.4), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.8), TX(1143), Value((-5.0)), Value(0.6)})}), Value(function(w23443, "live", 2, {q2_123625, W9_123626, e_123628, Value(c2_123627)}, 2))})}; call(G.base10_6756, undefined, t303041, uint32_t(3)); });
}
// put 193521
Value w23487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_123742 = c[0]; 
(void)({ const Value t303335 = get(self, NM(488), SITE(204858)); ({ const Value t303336[] = {TX(64), get(d_123742, NM(39), SITE(204859))}; invoke(t303335, NM(106), SITE(204860), t303336, uint32_t(2)); }); });
if (({ Value t303340 = ({ Value t303338; t303338 = ({ const Value t303339 = get(self, NM(473), SITE(204861)); if (t303339.none()) goto L303337; get(t303339, NM(221), SITE(204862)); }); L303337: t303338; }); equal(t303340, get(d_123742, NM(221), SITE(204863))); })) {
return undefined;
}
Value E2_123743 = ({ const Value t303344 = ({ const Value t303341 = G.SHOW3_6760; const Value t303342 = element(t303341, get(d_123742, NM(152), SITE(204864))); ({ const Value t303343[] = {d_123742}; call(t303342, t303341, t303343, uint32_t(1)); }); }); set(self, NM(679), t303344, SITE(204865)); t303344; });
(void)({ const Value t303350 = ({ Arr* t303345 = array(1); spread(t303345, ({ const Value t303346[] = {({ const Value t303348 = ({ const Value t303347 = get(E2_123743, NM(2358), SITE(204866)); truthy(t303347) ? t303347 : Value(array()); }); ({ const Value t303349[] = {Value(function(w23488, "", 1, {}, 2))}; invoke(t303348, NM(16), SITE(204867), t303349, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204868)), t303346, uint32_t(1)); })); Value{t303345}; }); set(self, NM(2131), t303350, SITE(204869)); t303350; });
(void)({ const Value t303351 = self; ({ const Value t303352[] = {d_123742, made(SHAPE(3126), {add(get(E2_123743, NM(101), SITE(204870)), Value(0.5)), ({ const Value t303354 = ({ const Value t303353 = get(E2_123743, NM(2358), SITE(204871)); truthy(t303353) ? t303353 : Value(array()); }); ({ const Value t303355[] = {Value(function(w23489, "", 1, {}, 2))}; invoke(t303354, NM(16), SITE(204872), t303355, uint32_t(1)); }); }), Value(array()), listed({listed({Value(0.0), TX(3155)})})}), Value(true)}; invoke(t303351, NM(1293), SITE(204873), t303352, uint32_t(3)); }); });
return undefined;
}
// function 193626
Value w23513(const Call& c) { Globals& G = *now_; (void)c;     const Value t303450 = listOf(c[0]); Value n3_123792 = element(t303450, 0.0); Value v_123793 = element(t303450, 1.0); 
return glue({TX(18899), ({ const Value t303451[] = {v_123793}; call(G.low8_6774, undefined, t303451, uint32_t(1)); }), TX(5098), n3_123792, TX(18900), Value(Jmax(3.0, Jround(num(v_123793)))), TX(18901)});
}
// quiet 193738
Value w23535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t303622; t303622 = ({ const Value t303623 = get(get(self, NM(3876), SITE(205127)), NM(2398), SITE(205128)); if (t303623.none()) goto L303621; invoke(t303623, NM(1159), SITE(205129), nullptr, uint32_t(0)); }); L303621: t303622; });
if (truthy(get(self, NM(220), SITE(205130)))) {
{
(void)({ const Value t303624 = null; set(self, NM(220), t303624, SITE(205131)); t303624; });
(void)({ Value t303626; t303626 = ({ const Value t303627 = get(self, NM(3876), SITE(205132)); const Value t303628 = get(t303627, NM(2198), SITE(205133)); if (t303628.none()) goto L303625; ({ const Value t303629[] = {null}; call(t303628, t303627, t303629, uint32_t(1)); }); }); L303625: t303626; });
}
}
return undefined;
}
// purse 194067
Value w23571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123889 = get(self, NM(103), SITE(205695));
return glue({TX(18938), (less(get(s2_123889, NM(2121), SITE(205696)), Value(0.0), 0) ? TX(18908) : TX(2)), TX(5098), ({ const Value t304079[] = {get(s2_123889, NM(2121), SITE(205697))}; call(G.__2_6770, undefined, t304079, uint32_t(1)); }), TX(18939), get(s2_123889, NM(2188), SITE(205698)), TX(18940), ({ const Value t304082 = ({ const Value t304080 = global(NM(122), SITE(205699)); ({ const Value t304081[] = {made(SHAPE(6), {Value(G.EVENINGS_5751)}), Value(function(w23572, "", 2, {s2_123889}, 2))}; invoke(t304080, NM(123), SITE(205700), t304081, uint32_t(2)); }); }); ({ const Value t304083[] = {TX(2)}; invoke(t304082, NM(17), SITE(205701), t304083, uint32_t(1)); }); }), TX(18941)});
}
// function 194195
Value w23644(const Call& c) { (void)c;     Value f3_124050 = c[0]; 
return Value(!equal(element(f3_124050, 0.0), TX(3965)));
}
// line 194224
Value w23656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124069 = c[0]; 
Value r4_124070 = get(v_124069, NM(563), SITE(206304)); Value t_124071 = get(r4_124070, NM(2211), SITE(206305)); Value me_124072 = get(get(r4_124070, NM(1146), SITE(206306)), NM(532), SITE(206307)); Value side8_124073 = Value(function(w23657, "side8", 5, {r4_124070}, 2));
double lead_124074 = (truthy(t_124071) ? ({ Value t304705 = get(get(r4_124070, NM(859), SITE(206308)), NM(2311), SITE(206309)); (num(t304705) - num(get(get(r4_124070, NM(859), SITE(206310)), NM(2211), SITE(206311)))); }) : 0.0);
bool help_124076 = (!truthy(t_124071) && !truthy(({ const Value t304706 = self; invoke(t304706, NM(833), SITE(206312), nullptr, uint32_t(0)); })));
return made(SHAPE(3233), {(truthy(t_124071) ? TX(16443) : (help_124076 ? TX(19033) : TX(16469))), get(get(get(self, NM(103), SITE(206313)), NM(2255), SITE(206314)), NM(91), SITE(206315)), glue({(help_124076 ? TX(2) : ({ const Value t304707 = self; invoke(t304707, NM(2323), SITE(206316), nullptr, uint32_t(0)); })), (truthy(t_124071) ? glue({TX(19034), ({ const Value t304708[] = {get(r4_124070, NM(1146), SITE(206317)), TX(2625), get(r4_124070, NM(2306), SITE(206318)), ((lead_124074 > 0.0) ? glue({TX(19035), ({ const Value t304709 = Value(lead_124074); ({ const Value t304710[] = {Value(2.0)}; invoke(t304709, NM(437), SITE(206319), t304710, uint32_t(1)); }); }), TX(19036)}) : ((lead_124074 < 0.0) ? glue({TX(19037), ({ const Value t304711 = Value((-lead_124074)); ({ const Value t304712[] = {Value(2.0)}; invoke(t304711, NM(437), SITE(206320), t304712, uint32_t(1)); }); }), TX(19038)}) : TX(19039))), get(get(r4_124070, NM(1146), SITE(206321)), NM(91), SITE(206322))}; call(side8_124073, undefined, t304708, uint32_t(5)); }), ({ const Value t304713[] = {made(SHAPE(3272), {get(t_124071, NM(532), SITE(206323)), get(t_124071, NM(91), SITE(206324))}), get(t_124071, NM(91), SITE(206325)), get(t_124071, NM(2306), SITE(206326)), ({ Value t304714 = get(get(r4_124070, NM(859), SITE(206327)), NM(2211), SITE(206328)); f23658(t304714, get(get(r4_124070, NM(859), SITE(206329)), NM(2311), SITE(206330)), lead_124074); }), ({ const Value t304715[] = {get(t_124071, NM(532), SITE(206331))}; call(G.carName_5773, undefined, t304715, uint32_t(1)); })}; call(side8_124073, undefined, t304713, uint32_t(5)); }), TX(2849)}) : (help_124076 ? glue({TX(19040), ({ const Value t304716[] = {get(r4_124070, NM(1146), SITE(206332))}; call(G.pic3_6762, undefined, t304716, uint32_t(1)); }), TX(2849), ({ const Value t304717 = self; ({ const Value t304718[] = {r4_124070}; invoke(t304717, NM(885), SITE(206333), t304718, uint32_t(1)); }); }), TX(18697), ({ const Value t304719[] = {({ const Value t304720[] = {get(self, NM(103), SITE(206334)), r4_124070}; call(G.briefing_6009, undefined, t304720, uint32_t(2)); })}; call(G.h3_6769, undefined, t304719, uint32_t(1)); }), TX(18684)}) : glue({TX(19041), ({ const Value t304721[] = {get(r4_124070, NM(1146), SITE(206335))}; call(G.pic3_6762, undefined, t304721, uint32_t(1)); }), TX(2849)}))), (help_124076 ? TX(2) : glue({TX(18697), ({ const Value t304722[] = {({ const Value t304723[] = {get(self, NM(103), SITE(206336)), r4_124070}; call(G.briefing_6009, undefined, t304723, uint32_t(2)); })}; call(G.h3_6769, undefined, t304722, uint32_t(1)); }), TX(2804)})), (truthy(t_124071) ? ({ const Value t304724 = self; invoke(t304724, NM(2608), SITE(206337), nullptr, uint32_t(0)); }) : TX(2))}), TX(19042)});
}
// function 194315
Value w23710(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_124186 = c.fn->held_()[0];   
return ({ const Value t305040 = ({ const Value t305038 = more8_124186; ({ const Value t305039[] = {Value(function(w23711, "", 1, {self}, 2))}; invoke(t305038, NM(16), SITE(206659), t305039, uint32_t(1)); }); }); ({ const Value t305041[] = {TX(2)}; invoke(t305040, NM(17), SITE(206660), t305041, uint32_t(1)); }); });
}
// ended 195150
Value w23797(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((!!truthy(call(G.overHeat_6855, undefined, nullptr, uint32_t(0))) && equal(get(G.S43_6810, NM(545), SITE(207293)), TX(3063))) || ((equal(get(G.S43_6810, NM(545), SITE(207294)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(207295)), TX(52))) && !!truthy(({ Value t305723; t305723 = ({ const Value t305724 = get(G.S43_6810, NM(563), SITE(207296)); if (t305724.none()) goto L305722; get(t305724, NM(555), SITE(207297)); }); L305722: t305723; })))));
}
// pro 195521
Value w23830(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S43_6810, NM(1146), SITE(207601)), NM(411), SITE(207602)))));
}
// keeps2 195594
Value w23843(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6825 && (std::fabs(num(({ const Value t306052 = get(get(G.host4_6791, NM(219), SITE(207641)), NM(1992), SITE(207642)); truthy(t306052) ? t306052 : Value(0.0); }))) < 1.0)) && less(get(G.S43_6810, NM(2027), SITE(207643)), Value(0.05), 0)) && !truthy(get(get(G.host4_6791, NM(219), SITE(207644)), NM(38), SITE(207645)))));
}
// talks 196480
Value w23999(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t306833[] = {TX(19362), TX(19363), G.TALK_5424, get(get(G.S43_6810, NM(2515), SITE(208330)), NM(2515), SITE(208331))}; call(G.ask_7059, undefined, t306833, uint32_t(4)); }), (truthy(get(get(G.S43_6810, NM(2515), SITE(208338)), NM(2515), SITE(208339))) ? ({ Value t306836 = (truthy(lengthOf(get(G.pa_6792, NM(1195), SITE(208334)), SITE(208335))) ? ({ const Value t306834[] = {TX(19364), TX(19365), G.WHO_5426, get(get(G.S43_6810, NM(2515), SITE(208332)), NM(425), SITE(208333))}; call(G.ask_7059, undefined, t306834, uint32_t(4)); }) : TX(2)); add(t306836, ({ const Value t306835[] = {TX(19366), TX(19367), G.WILD4_5425, get(get(G.S43_6810, NM(2515), SITE(208336)), NM(110), SITE(208337))}; call(G.ask_7059, undefined, t306835, uint32_t(4)); })); }) : TX(2)), ({ const Value t306837[] = {TX(19368), TX(19369), listed({TX(19370), TX(19371), TX(19372), TX(19373)}), get(get(G.S43_6810, NM(2515), SITE(208340)), NM(1838), SITE(208341))}; call(G.ask_7059, undefined, t306837, uint32_t(4)); })});
}
// rumbleAsk 196550
Value w24046(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t307138[] = {TX(19605), TX(19606), listed({listed({Value(0.0), TX(19332)}), listed({Value(2.0), TX(19607)}), listed({Value(1.0), TX(19453)}), listed({Value(3.0), TX(19608)})}), get(get(G.S43_6810, NM(2577), SITE(208623)), NM(3626), SITE(208624)), (truthy(get(G.pad2_7200, NM(220), SITE(208625))) ? TX(2) : call(G.RUMBLES_7083, undefined, nullptr, uint32_t(0)))}; call(G.ask_7059, undefined, t307138, uint32_t(5)); }), (truthy(({ const Value t307141 = get(G.pad2_7200, NM(220), SITE(208628)); !truthy(t307141) ? t307141 : get(get(G.S43_6810, NM(2577), SITE(208629)), NM(3626), SITE(208630)); })) ? glue({TX(19609), (truthy(({ const Value t307140 = get(G.rum_7199, NM(2332), SITE(208626)); truthy(t307140) ? t307140 : Value(equal(({ const Value t307139 = G.rum_7199; invoke(t307139, NM(923), SITE(208627), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(2964), call(G.RUMBLES_7083, undefined, nullptr, uint32_t(0)), TX(2965)}) : TX(2))}) : TX(2))});
}
// feet3 196609
Value w24068(const Call& c) { Globals& G = *now_; (void)c;     Value t307299 = c[0]; if (t307299.undef()) t307299 = ({ const Value t307300 = G.store4_5170; ({ const Value t307301[] = {TX(31), Value(object())}; invoke(t307300, NM(75), SITE(208753), t307301, uint32_t(2)); }); }); Value c2_124691 = t307299; 
return ({ const Value t307302 = get(c2_124691, NM(2624), SITE(208754)); truthy(t307302) ? t307302 : Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// main 196686
Value w24091(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307408 = ({ const Value t307405 = ({ const Value t307402 = ({ const Value t307401 = ({ const Value t307400 = ({ const Value t307399 = ({ const Value t307398 = ({ const Value t307397 = ({ const bool t307396 = equal(get(G.S43_6810, NM(677), SITE(208817)), Value(0.0)); !t307396 ? Value(t307396) : ({ const Value t307395 = G.isStd_7111; invoke(t307395, NM(2548), SITE(208818), nullptr, uint32_t(0)); }); }); !truthy(t307397) ? t307397 : Value(equal(get(G.S43_6810, NM(2551), SITE(208819)), Value(0.9))); }); !truthy(t307398) ? t307398 : Value(!truthy(get(G.S43_6810, NM(972), SITE(208820)))); }); !truthy(t307399) ? t307399 : Value(equal(get(G.S43_6810, NM(57), SITE(208821)), Value(2.0))); }); !truthy(t307400) ? t307400 : Value(!truthy(get(get(G.S43_6810, NM(233), SITE(208822)), NM(1087), SITE(208823)))); }); !truthy(t307401) ? t307401 : Value(!truthy(get(get(G.S43_6810, NM(233), SITE(208824)), NM(4531), SITE(208825)))); }); !truthy(t307402) ? t307402 : Value(!truthy(get(get(G.S43_6810, NM(233), SITE(208826)), NM(4530), SITE(208827)))); }); !truthy(t307405) ? t307405 : ({ const Value t307403 = G.TOUCH_7107; ({ const Value t307404[] = {Value(function(w24092, "", 1, {}, 2))}; invoke(t307403, NM(529), SITE(208828), t307404, uint32_t(1)); }); }); }); !truthy(t307408) ? t307408 : ({ const Value t307406 = listed({TX(14686), TX(14320), TX(1971), TX(14691)}); ({ const Value t307407[] = {Value(function(w24093, "", 1, {}, 2))}; invoke(t307406, NM(529), SITE(208829), t307407, uint32_t(1)); }); }); });
}
// function 196686
Value w24095(const Call& c) { Globals& G = *now_; (void)c;     Value k_124715 = c[0]; 
return Value(({ Value t307421 = element(get(G.S43_6810, NM(2515), SITE(208840)), k_124715); equal(t307421, element(G.TALKS_6809, k_124715)); }));
}
// function 196713
Value w24107(const Call& c) { Globals& G = *now_; (void)c;     Value e_124723 = c[0]; 
(void)(G.clicked_7119 = true);
if (truthy(({ const Value t307492 = ({ Value t307485; t307485 = ({ const Value t307486 = G.downAt_7118; if (t307486.none()) goto L307484; get(t307486, NM(2169), SITE(208906)); }); L307484: t307485; }); !truthy(t307492) ? t307492 : ({ Value t307488; t307488 = ({ const Value t307489 = get(e_124723, NM(3895), SITE(208907)); const Value t307490 = get(t307489, NM(2615), SITE(208908)); if (t307490.none()) goto L307487; ({ const Value t307491[] = {TX(19731)}; call(t307490, t307489, t307491, uint32_t(1)); }); }); L307487: t307488; }); }))) {
{
(void)({ const Value t307493 = e_124723; invoke(t307493, NM(4535), SITE(208909), nullptr, uint32_t(0)); });
(void)({ const Value t307494 = e_124723; invoke(t307494, NM(2574), SITE(208910), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tour 197320
Value w24165(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_7129;
}
// dragging 197377
Value w24199(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(get(G.S43_6810, NM(654), SITE(209380))) || equal(get(G.pick6_7139, NM(603), SITE(209381)), TX(5140))));
}
// function 197825
Value w24274(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_7013, undefined, nullptr, uint32_t(0));
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f176, "bodylight.js:23 plate6"},
{(const void*)w216, "bones.js:90 function"},
{(const void*)f256, "carart.js:1381 meet2"},
{(const void*)f377, "built.js:16 edges"},
{(const void*)f392, "mould.js:28 watch2"},
{(const void*)w395, "mould.js:31 plant"},
{(const void*)w510, "germanchurches.js:49 function"},
{(const void*)f538, "alpsview.js:14 X"},
{(const void*)w681, "road.js:165 function"},
{(const void*)w828, "townfolk.js:32 function"},
{(const void*)f836, "townfolk.js:50 h4"},
{(const void*)f865, "shadows.js:40 half6"},
{(const void*)f875, "roadfine.js:20 disc2"},
{(const void*)w916, "roadyard.js:28 function"},
{(const void*)f945, "lampmap.js:6 dipped"},
{(const void*)f1151, "wildkin.js:48 put7"},
{(const void*)w1184, "nature.js:22 function"},
{(const void*)w1291, "restplace.js:25 function"},
{(const void*)f1296, "restplace.js:39 show4"},
{(const void*)w1469, "stationlocal.js:126 function"},
{(const void*)w1486, "stationlocal.js:134 function"},
{(const void*)w1550, "stationwild.js:17 function"},
{(const void*)w1795, "stationmoonrest.js:35 function"},
{(const void*)w1883, "stationmoon.js:30 function"},
{(const void*)g1892, "stationmoon.js:32 function"}, {(const void*)w1892, "stationmoon.js:32 function"},
{(const void*)w1928, "stationway.js:57 function"},
{(const void*)f1956, "africabeasts.js:103 limb4"},
{(const void*)w1962, "africabeasts.js:109 function"},
{(const void*)f1969, "roadposts.js:10 lit8"},
{(const void*)f1970, "roadposts.js:15 chevron"},
{(const void*)f2008, "clouds.js:232 stand9"},
{(const void*)w2085, "roadcut.js:17 function"},
{(const void*)f2212, "roadpaint.js:86 in2"},
{(const void*)w2257, "light.js:127 function"},
{(const void*)f2290, "roadview.js:265 flyer"},
{(const void*)f2298, "roadview.js:299 litAt"},
{(const void*)f2320, "roadview.js:393 lumps"},
{(const void*)f2335, "roadview.js:412 clod"},
{(const void*)f2605, "roadview.js:206 now5"}, {(const void*)w2605, "roadview.js:206 now5"},
{(const void*)w2679, "roadview.js:362 function"},
{(const void*)w2692, "roadview.js:711 function"},
{(const void*)f2721, "roadview.js:937 at19"},
{(const void*)w2734, "roadview.js:951 function"},
{(const void*)f2787, "nevadaview.js:81 tint4"},
{(const void*)f2821, "nevadaview.js:136 flush2"},
{(const void*)f2831, "nevadaview.js:320 r4"},
{(const void*)w2852, "nevadaland.js:45 function"},
{(const void*)w2890, "nevadaland.js:125 r"},
{(const void*)f2934, "nevadacanyon.js:39 edge8"},
{(const void*)w3017, "africalittles.js:106 function"},
{(const void*)f3055, "africaview.js:143 y"},
{(const void*)f3102, "asiaview.js:103 at19"},
{(const void*)w3154, "asiaview.js:197 function"},
{(const void*)f3249, "africaplaces.js:69 capehouse"},
{(const void*)w3264, "africaplaces.js:99 function"},
{(const void*)w3298, "floridaview.js:91 function"},
{(const void*)w3318, "floridaview.js:307 function"},
{(const void*)w3364, "floridaplaces.js:98 function"},
{(const void*)w3425, "moontown.js:139 function"},
{(const void*)w3447, "mooncity.js:38 function"},
{(const void*)f3561, "mooncity.js:177 r4"},
{(const void*)w3569, "mooncity.js:180 function"},
{(const void*)w3675, "moonlockview.js:89 function"},
{(const void*)w3767, "dreamview.js:183 function"},
{(const void*)f3854, "japantokyo.js:128 put7"}, {(const void*)w3854, "japantokyo.js:128 put7"},
{(const void*)f4025, "japanroad.js:27 ring7"},
{(const void*)f4061, "coarse.js:46 towers2"},
{(const void*)w4240, "gorge.js:56 function"},
{(const void*)w4475, "sites.js:321 function"},
{(const void*)f4522, "mend.js:26 on_"},
{(const void*)f4546, "stakes.js:20 board6"},
{(const void*)f4549, "stop.js:18 near14"},
{(const void*)w4598, "form3.js:69 function"},
{(const void*)w4605, "form3.js:84 function"},
{(const void*)f4663, "form3.js:119 skin4"},
{(const void*)w4679, "form3.js:134 function"},
{(const void*)w4709, "form3.js:178 function"},
{(const void*)w5066, "solid.js:10 function"},
{(const void*)w5071, "solid.js:13 function"},
{(const void*)w5177, "solid.js:82 function"},
{(const void*)f5240, "solid.js:145 N36"}, {(const void*)w5240, "solid.js:145 N36"},
{(const void*)w5279, "out.js:82 function"},
{(const void*)w5303, "moonview.js:38 function"},
{(const void*)w5568, "builder.js:66 function"},
{(const void*)f5608, "builder.js:14 open11"},
{(const void*)f5609, "builder.js:15 target"},
{(const void*)w5633, "builder.js:42 function"},
{(const void*)w5766, "career.js:75 function"},
{(const void*)f5857, "career.js:482 leftovers"},
{(const void*)w5902, "career.js:733 function"},
{(const void*)f5931, "career.js:830 close"},
{(const void*)w5938, "career.js:847 function"},
{(const void*)w5965, "career.js:904 function"},
{(const void*)f6146, "shopunder.js:46 at19"}, {(const void*)w6146, "shopunder.js:46 at19"},
{(const void*)w6273, "shopdrive.js:51 function"},
{(const void*)w6317, "shophome.js:64 function"},
{(const void*)f6420, "shopshed.js:197 stops"}, {(const void*)w6420, "shopshed.js:197 stops"},
{(const void*)w6425, "shopshed.js:201 function"},
{(const void*)w6858, "main.js:225 function"},
{(const void*)f6911, "main.js:676 free3"},
{(const void*)w6960, "units.js:21 dec"},
{(const void*)w7007, "draw.js:119 function"},
{(const void*)f7169, "dials2.js:15 wide4"},
{(const void*)w7238, "dials2.js:193 live"},
{(const void*)w7249, "dials2.js:220 function"},
{(const void*)w7314, "dials2.js:377 function"},
{(const void*)w7408, "dials.js:98 hand"},
{(const void*)w7416, "dials.js:122 lamp"},
{(const void*)w7546, "dials.js:381 low"},
{(const void*)w7630, "dials.js:496 bare"},
{(const void*)w7658, "dials.js:583 health"},
{(const void*)w7681, "clocks.js:18 v"},
{(const void*)w7697, "clocks.js:41 wedge"},
{(const void*)w7703, "clocks.js:61 on"},
{(const void*)w7709, "clocks.js:94 on"},
{(const void*)w7751, "clocks.js:227 function"},
{(const void*)w7834, "report.js:32 stop"},
{(const void*)w7867, "ready.js:22 function"},
{(const void*)w7921, "motion.js:42 event"},
{(const void*)f8031, "stands.js:18 over25"},
{(const void*)w8109, "traffic.js:79 nose"},
{(const void*)w8185, "traffic.js:235 lid"},
{(const void*)w8332, "traffic.js:489 slim2"},
{(const void*)w8344, "traffic.js:506 nose"},
{(const void*)w8417, "traffic.js:636 nose"},
{(const void*)w8611, "dusk.js:31 end"},
{(const void*)w8626, "carvents.js:37 function"},
{(const void*)w8803, "bikes.js:8 num4"},
{(const void*)w8804, "bikes.js:8 hex"},
{(const void*)w8846, "bikes.js:525 front"},
{(const void*)w8847, "bikes.js:552 bonnet"},
{(const void*)w8883, "street.js:216 rear"},
{(const void*)w9009, "cars3.js:8 rocker"},
{(const void*)f9045, "cars3.js:292 strip6"},
{(const void*)w9096, "cars2.js:309 dash"},
{(const void*)w9126, "groupc.js:98 front"},
{(const void*)w9208, "hoods.js:102 draw"},
{(const void*)w9215, "ends.js:4 hex2"},
{(const void*)w9227, "room.js:17 constructor"},
{(const void*)w9271, "room.js:69 sink"},
{(const void*)w9318, "eight.js:94 after"},
{(const void*)w9328, "icons.js:40 before"},
{(const void*)w9336, "cars3.js:8 door"},
{(const void*)w9494, "germanyview.js:75 westerlight"},
{(const void*)w9505, "germanyview.js:87 ground2"},
{(const void*)w9565, "germanydom.js:20 lit3"},
{(const void*)f9768, "alpsview.js:33 Y"},
{(const void*)w9770, "alpsview.js:33 function"},
{(const void*)w9873, "alpsview.js:168 painter"},
{(const void*)w9901, "germanysights.js:60 drydock"},
{(const void*)w9909, "germanysights.js:73 marshchurch"},
{(const void*)w9944, "germanysights.js:131 interchange"},
{(const void*)w10031, "germanyland.js:139 church2"},
{(const void*)w10073, "germanyregions.js:53 species"},
{(const void*)w10158, "europe.js:24 scots"},
{(const void*)w10213, "roadside.js:18 railOff"},
{(const void*)w10296, "townside.js:17 function"},
{(const void*)f10338, "townside.js:65 ends4"},
{(const void*)w10392, "roadfine.js:40 function"},
{(const void*)w10470, "roadhorn.js:61 flash"},
{(const void*)w10551, "roadyard.js:58 into"},
{(const void*)w10556, "roadyard.js:67 function"},
{(const void*)w10710, "roadhand.js:113 late"},
{(const void*)w10832, "traffic.js:136 function"},
{(const void*)w10895, "roadage.js:59 function"},
{(const void*)w10905, "roadage.js:78 function"},
{(const void*)w10984, "roadage.js:174 function"},
{(const void*)w10987, "figure.js:5 mix6"},
{(const void*)w11027, "figure.js:48 ground"},
{(const void*)w11120, "fauna.js:10 function"},
{(const void*)w11121, "fauna.js:10 function"},
{(const void*)w11178, "nature.js:6 out2"},
{(const void*)w11245, "stationkinds.js:87 drum"},
{(const void*)w11324, "roadstop.js:168 function"},
{(const void*)w11406, "stationplays.js:15 breed"},
{(const void*)g11409, "stationplays.js:20 function"}, {(const void*)w11409, "stationplays.js:20 function"},
{(const void*)g11488, "stationplays.js:122 function"}, {(const void*)w11488, "stationplays.js:122 function"},
{(const void*)w11495, "stationplays.js:127 function"},
{(const void*)g11528, "stationlife.js:54 shop"}, {(const void*)w11528, "stationlife.js:54 shop"},
{(const void*)w11562, "stationlife.js:106 inCar"},
{(const void*)w11611, "stationlife.js:164 before"},
{(const void*)w11622, "stationlife.js:177 function"},
{(const void*)w11669, "stationlife.js:224 at19"},
{(const void*)w11688, "stationlife.js:248 oval"},
{(const void*)w11791, "roadherd.js:22 function"},
{(const void*)w11814, "shopwrecks.js:1 outside"},
{(const void*)w11843, "shopthings.js:1 dog"},
{(const void*)w11933, "cloudpaint.js:184 function"},
{(const void*)w11981, "clouds.js:171 onto"},
{(const void*)w12079, "wild.js:67 barrel"},
{(const void*)w12145, "weatherview.js:42 bend"},
{(const void*)w12154, "weatherview.js:65 puff"},
{(const void*)w12195, "weatherview.js:159 drops"},
{(const void*)w12216, "shopthings.js:28 function"},
{(const void*)w12257, "shopthings.js:100 bench"},
{(const void*)w12357, "shopwrecks.js:110 function"},
{(const void*)w12386, "cropforms.js:15 function"},
{(const void*)w12425, "roaddust.js:86 pieces"},
{(const void*)w12476, "light.js:194 swing"},
{(const void*)w12480, "stills.js:10 alive"},
{(const void*)w12485, "stills.js:20 clear"},
{(const void*)w12520, "roadview.js:124 deepAt"},
{(const void*)w12532, "roadview.js:140 poplar"},
{(const void*)w12606, "alpssights.js:62 icefall"},
{(const void*)w12713, "alpsland.js:29 function"},
{(const void*)w12777, "alpslittles.js:9 Pk"},
{(const void*)w12830, "alps.js:21 snow"},
{(const void*)w12901, "nevadaview.js:46 yucca"},
{(const void*)w12910, "nevadaview.js:145 function"},
{(const void*)w13137, "nevadathird.js:4 night2"},
{(const void*)w13203, "nevadasights.js:57 function"},
{(const void*)w13297, "nevadasights.js:163 dairy"},
{(const void*)w13320, "nevadalittles.js:22 function"},
{(const void*)w13423, "nevadalittles.js:153 petrilogs"},
{(const void*)w13434, "nevadalittles.js:166 roping"},
{(const void*)w13452, "nevadalittles.js:190 blowntire"},
{(const void*)w13466, "nevadacity.js:14 ring2"},
{(const void*)w13523, "nevada.js:4 warm10"},
{(const void*)w13535, "nevada.js:65 function"},
{(const void*)w13656, "africalittles.js:46 lions"},
{(const void*)w13764, "africaview.js:45 function"},
{(const void*)w14024, "asiaview.js:271 longhouses"},
{(const void*)w14103, "asiaview.js:408 barber"},
{(const void*)w14140, "asiaplaces.js:82 silk"},
{(const void*)w14152, "asiaplaces.js:162 function"},
{(const void*)w14271, "africaplaces.js:134 painttowers"},
{(const void*)w14457, "asiabazaar.js:30 function"},
{(const void*)w14526, "asia.js:36 function"},
{(const void*)w14547, "asia.js:128 function"},
{(const void*)w14572, "floridaview.js:27 sawgrass"},
{(const void*)w14650, "floridaview.js:201 roadboards"},
{(const void*)w14704, "floridaview.js:263 gator"},
{(const void*)w14735, "floridaview.js:297 gatorpond"},
{(const void*)w14786, "floridaplaces.js:151 gantries"},
{(const void*)w14827, "floridaplaces.js:194 function"},
{(const void*)w15044, "moonlock.js:29 stateOf"},
{(const void*)w15065, "moonplace.js:40 depthAt"},
{(const void*)w15071, "moonstamp.js:5 css3"},
{(const void*)w15134, "moontown.js:16 function"},
{(const void*)w15349, "moonlockview.js:125 bystander"},
{(const void*)w15358, "moonsights.js:12 function"},
{(const void*)w15459, "dreamview.js:125 greenhouse"},
{(const void*)w15476, "dreamview.js:157 samples"},
{(const void*)w15527, "japankit.js:17 cicada"},
{(const void*)w15547, "japankit.js:66 function"},
{(const void*)w15984, "track.js:16 grow"},
{(const void*)w15993, "track.js:41 sum"},
{(const void*)w15994, "track.js:42 face"},
{(const void*)w16116, "stand.js:7 hides"},
{(const void*)w16142, "roofs.js:42 flying"},
{(const void*)w16154, "roofs.js:58 family"},
{(const void*)w16348, "sites.js:137 function"},
{(const void*)w16370, "sites.js:152 hall"},
{(const void*)w16408, "sites.js:231 function"},
{(const void*)w16500, "moon.js:4 mixc11"},
{(const void*)f16587, "moon.js:98 grow3"},
{(const void*)w16590, "moon.js:101 function"},
{(const void*)w16693, "moon.js:161 tram"},
{(const void*)f16775, "moon.js:242 across4"},
{(const void*)w16842, "meet.js:1 lights"},
{(const void*)w16925, "scene.js:11 outer"},
{(const void*)w16956, "scene.js:57 function"},
{(const void*)w17123, "scene.js:268 below"},
{(const void*)w17508, "ride.js:1 warm"},
{(const void*)w17511, "fallen.js:9 constructor"},
{(const void*)w17515, "fallen.js:14 tell"},
{(const void*)w17523, "herd.js:12 spare"},
{(const void*)w17533, "herd.js:30 function"},
{(const void*)f17552, "moonview.js:19 side8"},
{(const void*)w17670, "fall.js:5 function"},
{(const void*)w17733, "view.js:28 trail"},
{(const void*)f17814, "view.js:175 front7"},
{(const void*)w17954, "scene.js:87 function"},
{(const void*)w17975, "scene.js:142 kick"},
{(const void*)w18062, "scene.js:455 breath"},
{(const void*)w18084, "scene.js:583 extras"},
{(const void*)f18092, "scene.js:603 body3"},
{(const void*)w18211, "strip.js:4 clamp24"},
{(const void*)w18276, "order.js:7 headOf2"},
{(const void*)w18366, "garage.js:93 frame"},
{(const void*)w18436, "wheel.js:21 carries2"},
{(const void*)w18495, "courses.js:41 function"},
{(const void*)w18504, "eveningroad.js:6 KIND13"},
{(const void*)f18549, "evening.js:57 note2"},
{(const void*)g18662, "crowd.js:280 sound"}, {(const void*)w18662, "crowd.js:280 sound"},
{(const void*)w18736, "surroundlife.js:68 function"},
{(const void*)w18738, "surroundlife.js:70 function"},
{(const void*)w18779, "surroundlife.js:113 function"},
{(const void*)w18864, "surroundlife.js:200 function"},
{(const void*)w18953, "surround.js:85 function"},
{(const void*)w19080, "surround.js:222 function"},
{(const void*)w19096, "surround.js:246 function"},
{(const void*)w19149, "station.js:68 warm"},
{(const void*)w19245, "radio.js:28 constructor"},
{(const void*)w19253, "radio.js:34 function"},
{(const void*)w19337, "announcer.js:93 function"},
{(const void*)f19413, "stage.js:92 cup4"},
{(const void*)w19490, "venue.js:73 back"},
{(const void*)w19507, "venue.js:107 function"},
{(const void*)w19580, "board.js:11 far6"},
{(const void*)w19796, "tour.js:75 function"},
{(const void*)w19812, "tour.js:98 clad"},
{(const void*)w19948, "hello.js:25 function"},
{(const void*)w20057, "rumble.js:28 step"},
{(const void*)w20060, "rumble.js:41 function"},
{(const void*)w20090, "fed.js:36 add"},
{(const void*)w20099, "heat.js:34 function"},
{(const void*)w20236, "story.js:193 act"},
{(const void*)w20242, "story.js:209 then"},
{(const void*)w20283, "story.js:272 none"},
{(const void*)w20289, "story.js:279 act"},
{(const void*)w20333, "story.js:353 tease"},
{(const void*)w20418, "story.js:509 function"},
{(const void*)w20570, "career.js:321 function"},
{(const void*)w20609, "career.js:459 rounds"},
{(const void*)w20705, "career.js:547 evening"},
{(const void*)w20899, "career.js:974 function"},
{(const void*)w20906, "career.js:974 function"},
{(const void*)w20944, "career.js:1015 function"},
{(const void*)w21009, "career.js:1054 function"},
{(const void*)w21040, "career.js:1075 scene"},
{(const void*)w21156, "shoprudy.js:70 function"},
{(const void*)w21311, "shopollie.js:39 function"},
{(const void*)w21376, "shopollie.js:121 state"},
{(const void*)w21396, "shopollie.js:177 at"},
{(const void*)w21426, "shopollie.js:184 at"},
{(const void*)w21431, "shopollie.js:185 at"},
{(const void*)w21496, "shopdrive.js:27 dim"},
{(const void*)w21643, "shophome.js:137 function"},
{(const void*)w21645, "shophome.js:137 function"},
{(const void*)w21658, "shophome.js:146 function"},
{(const void*)w21787, "shopshed.js:204 hazyAt"},
{(const void*)w21822, "shopacts.js:169 function"},
{(const void*)w21836, "shoplife.js:16 long2"},
{(const void*)w21896, "shoplife.js:35 function"},
{(const void*)w21920, "shoplife.js:43 function"},
{(const void*)w21954, "shoplife.js:56 function"},
{(const void*)w21982, "shopvoice.js:53 choose"},
{(const void*)w21996, "shopsound.js:18 takes"},
{(const void*)w22023, "shopsound.js:37 function"},
{(const void*)w22033, "shopsound.js:57 tick"},
{(const void*)w22112, "shop.js:92 function"},
{(const void*)w22168, "shopview.js:30 into"},
{(const void*)w22217, "shopdeal.js:53 props"},
{(const void*)w22221, "shopdeal.js:54 function"},
{(const void*)w22237, "shopdeal.js:83 function"},
{(const void*)w22283, "shopfilm.js:28 sounds"},
{(const void*)w22404, "firstplaces.js:162 function"},
{(const void*)w22409, "firstevening.js:7 function"},
{(const void*)w22443, "firstevening.js:76 function"},
{(const void*)w22515, "firstevening.js:185 paper"},
{(const void*)w22567, "tin.js:86 function"},
{(const void*)w22654, "weekcard.js:41 fore"},
{(const void*)w22835, "weekcard.js:188 photo"},
{(const void*)w23013, "storyart.js:120 function"},
{(const void*)w23019, "storyart.js:122 wetpits"},
{(const void*)w23102, "storyart.js:168 function"},
{(const void*)w23116, "storyart.js:176 live"},
{(const void*)w23319, "storyview.js:54 all"},
{(const void*)w23369, "roadpages.js:51 function"},
{(const void*)w23385, "roadcards.js:33 back"},
{(const void*)w23429, "roadcards.js:66 function"},
{(const void*)w23442, "roadcards.js:78 paid"},
{(const void*)w23487, "roadcards.js:111 put"},
{(const void*)w23513, "careerview.js:65 function"},
{(const void*)w23535, "careerview.js:83 quiet"},
{(const void*)w23571, "careerview.js:143 purse"},
{(const void*)w23644, "careerview.js:210 function"},
{(const void*)w23656, "careerview.js:220 line"},
{(const void*)w23710, "careerview.js:272 function"},
{(const void*)w23797, "main.js:181 ended"},
{(const void*)w23830, "main.js:260 pro"},
{(const void*)w23843, "main.js:273 keeps2"},
{(const void*)w23999, "main.js:410 talks"},
{(const void*)w24046, "main.js:442 rumbleAsk"},
{(const void*)w24068, "main.js:460 feet3"},
{(const void*)w24091, "main.js:474 main"},
{(const void*)w24095, "main.js:474 function"},
{(const void*)w24107, "main.js:482 function"},
{(const void*)w24165, "main.js:552 tour"},
{(const void*)w24199, "main.js:559 dragging"},
{(const void*)w24274, "main.js:634 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
