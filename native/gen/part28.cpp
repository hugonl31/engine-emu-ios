#include "game.hpp"
// function 9149
Value w17(const Call& c) { Globals& G = *now_; (void)c;   const Value sh4_8629 = c.fn->held_()[0]; const Value all6_8633 = c.fn->held_()[1]; const Value name_8628 = c.fn->held_()[2]; const Value kind3_8631 = c.fn->held_()[3];  Value l_8649 = c[0]; 
return Value((f15(l_8649, sh4_8629, all6_8633, name_8628, kind3_8631) || less(({ const Value t374[] = {l_8649}; call(G.round_276, undefined, t374, uint32_t(1)); }), Value(0.034), 0)));
}
// function 9297
Value w30(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8634 = c.fn->held_()[0]; const Value sh4_8629 = c.fn->held_()[1]; const Value out10_8632 = c.fn->held_()[2]; const double s2_8630 = num(c.fn->held_()[3]);  Value l_8781 = c[0]; Value n3_8782 = c[1]; 
const Value t420 = listOf(({ const Value t419[] = {listed({l_8781})}; call(G.box_278, undefined, t419, uint32_t(1)); })); Value a2_8783 = element(t420, 0.0); Value b_8784 = element(t420, 1.0); Value d_8785 = element(t420, 2.0); Value e_8786 = element(t420, 3.0); double k_8787 = Jmax(6.0, Jround(((num(b_8784) - num(a2_8783)) / 0.05))); Value T6_8788 = Value(array()); Value U2_8789 = Value(array());
{ double i_8791 = 0.0;
for (; (i_8791 <= k_8787); (i_8791 = (i_8791 + 1.0))) {
{
Value x_8792 = ({ const Value t422[] = {a2_8783, b_8784, Value((0.03 + ((0.94 * i_8791) / k_8787)))}; call(G.mix3_265, undefined, t422, uint32_t(3)); }); Value g_8793 = ({ const Value t423[] = {listed({l_8781}), x_8792, Value(0.0)}; call(G.span2_279, undefined, t423, uint32_t(3)); });
if (truthy(({ const Value t425 = g_8793; !truthy(t425) ? t425 : Value(({ Value t424 = element(g_8793, 1.0); less(t424, add(low9_8634, Value(0.12)), 1); })); }))) {
{
double v_8794 = ({ Value t427 = element(g_8793, 0.0); double t428 = ({ Value t426 = element(g_8793, 1.0); (num(t426) - ((num(e_8786) - num(d_8785)) * 0.9)); }); Jmax(Jmax(num(t427), t428), num((truthy(get(sh4_8629, NM(51), SITE(216))) ? Value(0.0) : add(low9_8634, Value(0.1))))); });
(void)({ const Value t429 = T6_8788; ({ const Value t430[] = {listed({x_8792, element(g_8793, 1.0), Value((num(element(g_8793, 1.0)) - v_8794))})}; invoke(t429, NM(2), SITE(217), t430, uint32_t(1)); }); });
(void)({ const Value t431 = U2_8789; ({ const Value t432[] = {listed({x_8792, Value(v_8794)})}; invoke(t431, NM(2), SITE(218), t432, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T6_8788, SITE(219)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8790 = ({ const Value t433 = U2_8789; ({ const Value t434[] = {Value(function(w31, "", 2, {}, 2))}; invoke(t433, NM(16), SITE(220), t434, uint32_t(1)); }); });
{ Value i_8797 = lengthOf(U2_8789, SITE(221));
for (; truthy(({ const double t436 = num(i_8797); i_8797 = Value((t436 - 1.0)); t436; })); ) {
(void)({ const Value t437 = dark5_8790; ({ const Value t438[] = {listed({element(element(U2_8789, i_8797), 0.0), ({ Value t442 = element(element(U2_8789, i_8797), 1.0); add(t442, Value(({ double t441 = ({ Value t439 = element(element(T6_8788, i_8797), 2.0); (num(t439) * (truthy(double(i32(num(i_8797)) & i32(1.0))) ? 0.46 : 0.28)); }); (t441 * (0.8 + (0.4 * num(f20(({ double t440 = (num(n3_8782) * 40.0); add(Value(t440), i_8797); }), 4.0, s2_8630))))); }))); })})}; invoke(t437, NM(2), SITE(222), t438, uint32_t(1)); }); });
} }
(void)({ const Value t443 = get(out10_8632, NM(65), SITE(223)); ({ const Value t444[] = {dark5_8790}; invoke(t443, NM(2), SITE(224), t444, uint32_t(1)); }); });
for (Walk t445(listed({Value(0.0), Value(1.0)})); t445.next();) { Value o_8798 = t445.now();
{
double from4_8799 = (truthy(o_8798) ? std::floor((num(lengthOf(T6_8788, SITE(225))) * 0.3)) : 0.0); Value to2_8800 = (truthy(o_8798) ? lengthOf(T6_8788, SITE(226)) : Value(std::ceil((num(lengthOf(T6_8788, SITE(227))) * 0.7)))); Value q2_8801 = ({ const Value t446 = T6_8788; ({ const Value t447[] = {Value(from4_8799), to2_8800}; invoke(t446, NM(74), SITE(228), t447, uint32_t(2)); }); }); Value l2_8802 = ({ const Value t448 = q2_8801; ({ const Value t449[] = {Value(function(w32, "", 1, {}, 2))}; invoke(t448, NM(16), SITE(229), t449, uint32_t(1)); }); });
{ Value i_8804 = lengthOf(q2_8801, SITE(230));
for (; truthy(({ const double t451 = num(i_8804); i_8804 = Value((t451 - 1.0)); t451; })); ) {
(void)({ const Value t452 = l2_8802; ({ const Value t453[] = {listed({element(element(q2_8801, i_8804), 0.0), Value(({ Value t457 = element(element(q2_8801, i_8804), 1.0); (num(t457) - ({ Value t456 = element(element(q2_8801, i_8804), 2.0); (num(t456) * (truthy(({ const Value t455 = i_8804; !truthy(t455) ? t455 : Value(({ Value t454 = i_8804; less(t454, Value((num(lengthOf(q2_8801, SITE(231))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8804)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t452, NM(2), SITE(232), t453, uint32_t(1)); }); });
} }
(void)({ const Value t458 = element(get(out10_8632, NM(66), SITE(233)), o_8798); ({ const Value t459[] = {l2_8802}; invoke(t458, NM(2), SITE(234), t459, uint32_t(1)); }); });
}
}
{ double i_8805 = 0.0;
for (; (i_8805 < (k_8787 * 1.5)); (i_8805 = (i_8805 + 1.0))) {
{
Value x_8806 = ({ const Value t461[] = {a2_8783, b_8784, f20(Value(({ double t462 = (num(n3_8782) * 60.0); (t462 + i_8805); })), 5.0, s2_8630)}; call(G.mix3_265, undefined, t461, uint32_t(3)); }); Value y_8807 = ({ const Value t463[] = {d_8785, e_8786, f20(Value(({ double t464 = (num(n3_8782) * 60.0); (t464 + i_8805); })), 6.0, s2_8630)}; call(G.mix3_265, undefined, t463, uint32_t(3)); }); double q2_8808 = (0.012 + (0.01 * num(f20(Value(i_8805), 7.0, s2_8630))));
if (truthy(({ const Value t466 = ({ const Value t465[] = {l_8781, x_8806, y_8807}; call(G.inside_277, undefined, t465, uint32_t(3)); }); !truthy(t466) ? t466 : Value(less(y_8807, low9_8634, 1)); }))) {
{
Value v_8809 = listed({listed({Value((num(x_8806) - q2_8808)), Value((num(y_8807) - (q2_8808 * 0.6)))}), listed({add(x_8806, Value((q2_8808 * 0.2))), add(y_8807, Value((q2_8808 * 0.9)))}), listed({add(x_8806, Value(q2_8808)), Value((num(y_8807) - (q2_8808 * 0.3)))})});
if (truthy(double(i32(i_8805) & i32(1.0)))) { (void)({ const Value t467 = get(out10_8632, NM(65), SITE(235)); ({ const Value t468[] = {v_8809}; invoke(t467, NM(2), SITE(236), t468, uint32_t(1)); }); });
 } else { (void)({ const Value t469 = element(get(out10_8632, NM(67), SITE(237)), 0.0); ({ const Value t470[] = {v_8809}; invoke(t469, NM(2), SITE(238), t470, uint32_t(1)); }); });
(void)({ const Value t471 = element(get(out10_8632, NM(67), SITE(239)), 1.0); ({ const Value t472[] = {v_8809}; invoke(t471, NM(2), SITE(240), t472, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// edge7 9449
bool f41(Value i_8918, Value j_8919, Value d_8920, double a2_8906, double b_8907, Value M7_8903, double W9_8904) { 
return (equal(d_8920, Value(0.0)) ? (f40(i_8918, j_8919, a2_8906, b_8907, M7_8903, W9_8904) && !f40(i_8918, Value((num(j_8919) - 1.0)), a2_8906, b_8907, M7_8903, W9_8904)) : (equal(d_8920, Value(1.0)) ? (f40(Value((num(i_8918) - 1.0)), j_8919, a2_8906, b_8907, M7_8903, W9_8904) && !f40(i_8918, j_8919, a2_8906, b_8907, M7_8903, W9_8904)) : (equal(d_8920, Value(2.0)) ? (({ double t559 = (num(i_8918) - 1.0); f40(Value(t559), Value((num(j_8919) - 1.0)), a2_8906, b_8907, M7_8903, W9_8904); }) && !f40(Value((num(i_8918) - 1.0)), j_8919, a2_8906, b_8907, M7_8903, W9_8904)) : (f40(i_8918, Value((num(j_8919) - 1.0)), a2_8906, b_8907, M7_8903, W9_8904) && !({ double t560 = (num(i_8918) - 1.0); f40(Value(t560), Value((num(j_8919) - 1.0)), a2_8906, b_8907, M7_8903, W9_8904); })))));
}
// function 11513
Value w105(const Call& c) { (void)c;   const Value q2_9314 = c.fn->held_()[0]; const Value P15_9330 = c.fn->held_()[1];   
return ({ Value t1192; t1192 = ({ const Value t1193 = q2_9314; const Value t1194 = get(t1193, NM(169), SITE(568)); if (t1194.none()) goto L1191; ({ const Value t1195[] = {P15_9330}; call(t1194, t1193, t1195, uint32_t(1)); }); }); L1191: t1192; });
}
// function 14884
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9496 = c.fn->held_()[0];   
{ double i_9498 = (-3.0);
for (; (i_9498 < 6.0); (i_9498 = (i_9498 + 1.0))) {
(void)({ const Value t1806 = P15_9496; ({ const Value t1807[] = {({ const Value t1808[] = {listed({Value((-22.0)), Value((88.0 + (i_9498 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_9498 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_9498 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_9498 * 15.0)))})}; call(G.pp_444, undefined, t1808, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1806, NM(116), SITE(823), t1807, uint32_t(2)); }); });
} }
return undefined;
}
// plate6 19423
Value f176(Value q2_9819, double W9_9777, double H7_9778, double s2_9773, double x02_9775, Value high4_9776) { 
Value c2_9820 = ({ const Value t2547 = global(NM(5), SITE(1143)); ({ const Value t2548[] = {TX(19)}; invoke(t2547, NM(41), SITE(1144), t2548, uint32_t(1)); }); });
(void)({ const double t2549 = W9_9777; set(c2_9820, NM(29), Value(t2549), SITE(1145)); t2549; });
(void)({ const double t2550 = H7_9778; set(c2_9820, NM(42), Value(t2550), SITE(1146)); t2550; });
Value x_9821 = ({ const Value t2551 = c2_9820; ({ const Value t2552[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2551, NM(43), SITE(1147), t2552, uint32_t(2)); }); });
if (!truthy(q2_9819)) {
return ({ const Value t2553[] = {Value(((W9_9777 * H7_9778) * 4.0))}; construct(global(NM(241), SITE(1148)), t2553, uint32_t(1)); });
}
(void)({ const Value t2554 = x_9821; ({ const Value t2555[] = {Value(s2_9773), Value(0.0), Value(0.0), Value((-s2_9773)), Value(((-x02_9775) * s2_9773)), Value((num(high4_9776) * s2_9773))}; invoke(t2554, NM(118), SITE(1149), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = TX(200); set(x_9821, NM(27), t2556, SITE(1150)); t2556; });
(void)({ const Value t2557 = x_9821; ({ const Value t2558[] = {q2_9819}; invoke(t2557, NM(204), SITE(1151), t2558, uint32_t(1)); }); });
return get(({ const Value t2559 = x_9821; ({ const Value t2560[] = {Value(0.0), Value(0.0), Value(W9_9777), Value(H7_9778)}; invoke(t2559, NM(242), SITE(1152), t2560, uint32_t(4)); }); }), NM(235), SITE(1153));
}
// leg3 19733
Value f189(double n3_9980, Value l_9975, Value hips2_9976, Value J4_9972, Value o_9973) { Globals& G = *now_; 
if (!truthy(n3_9980)) {
(void)({ const Value t2710 = l_9975; ({ const Value t2711[] = {made(SHAPE(22), {TX(203), Value(n3_9980), Value(1.0), hips2_9976})}; invoke(t2710, NM(2), SITE(1245), t2711, uint32_t(1)); }); });
}
(void)({ const Value t2712 = l_9975; ({ const Value t2713[] = {made(SHAPE(23), {TX(203), Value(n3_9980), ({ const Value t2714[] = {element(get(J4_9972, NM(258), SITE(1246)), n3_9980)}; call(G.LEG_639, undefined, t2714, uint32_t(1)); })})}; invoke(t2712, NM(2), SITE(1247), t2713, uint32_t(1)); }); });
if (!truthy(get(o_9973, NM(273), SITE(1248)))) {
(void)({ const Value t2715 = l_9975; ({ const Value t2716[] = {made(SHAPE(23), {TX(204), Value(n3_9980), ({ const Value t2717[] = {element(get(J4_9972, NM(258), SITE(1249)), n3_9980)}; call(G.SHAFT_640, undefined, t2717, uint32_t(1)); })})}; invoke(t2715, NM(2), SITE(1250), t2716, uint32_t(1)); }); });
}
(void)({ const Value t2718 = l_9975; ({ const Value t2719[] = {made(SHAPE(24), {TX(204), Value(n3_9980), Value(1.0), ({ const Value t2720[] = {element(get(J4_9972, NM(258), SITE(1251)), n3_9980)}; call(G.FOOT_641, undefined, t2720, uint32_t(1)); })})}; invoke(t2718, NM(2), SITE(1252), t2719, uint32_t(1)); }); });
return undefined;
}
// trace2 23417
Value f239(Value p_10313, Value str_10314, Value ax2_10315, Value voids_10316) { Globals& G = *now_; 
for (Walk t3281(({ const Value t3282 = str_10314; ({ const Value t3283[] = {TX(243)}; invoke(t3282, NM(20), SITE(1632), t3283, uint32_t(1)); }); })); t3281.next();) { Value part3_10317 = t3281.now();
{
Value w_10318 = ({ const Value t3285 = ({ const Value t3284 = part3_10317; invoke(t3284, NM(328), SITE(1633), nullptr, uint32_t(0)); }); ({ const Value t3286[] = {regex(TX(244), "")}; invoke(t3285, NM(20), SITE(1634), t3286, uint32_t(1)); }); });
if (!truthy(element(w_10318, 0.0))) {
continue;
}
if (equal(element(w_10318, 0.0), TX(245))) {
{
{ double i_10325 = 1.0;
for (; ({ double t3288 = i_10325; less(Value(t3288), lengthOf(w_10318, SITE(1635)), 0); }); (i_10325 = (i_10325 + 1.0))) {
{
if (equal(element(w_10318, i_10325), TX(245))) {
continue;
}
const Value t3290 = listOf(({ const Value t3289[] = {element(w_10318, i_10325)}; call(G.num3_687, undefined, t3289, uint32_t(1)); })); Value x_10326 = element(t3290, 0.0); Value y_10327 = element(t3290, 1.0); Value r4_10328 = element(t3290, 2.0);
(void)({ const Value t3291 = p_10313; ({ const Value t3292[] = {add(x_10326, r4_10328), y_10327}; invoke(t3291, NM(326), SITE(1636), t3292, uint32_t(2)); }); });
(void)({ const Value t3293 = p_10313; ({ const Value t3294[] = {x_10326, y_10327, r4_10328, Value(0.0), Value(G.TAU6_678)}; invoke(t3293, NM(275), SITE(1637), t3294, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_10318, 0.0), TX(246))) {
{
{ double i_10329 = 1.0;
for (; ({ double t3296 = i_10329; less(Value(t3296), lengthOf(w_10318, SITE(1638)), 0); }); (i_10329 = (i_10329 + 1.0))) {
{
const Value t3298 = listOf(({ const Value t3297[] = {element(w_10318, i_10329)}; call(G.num3_687, undefined, t3297, uint32_t(1)); })); Value x_10330 = element(t3298, 0.0); Value y_10331 = element(t3298, 1.0); Value W9_10332 = element(t3298, 2.0); Value H7_10333 = element(t3298, 3.0); Value t3299 = element(t3298, 4.0); if (t3299.undef()) t3299 = Value(0.0); Value R6_10334 = t3299; Value t3300 = element(t3298, 5.0); if (t3300.undef()) t3300 = Value(0.0); Value deg_10335 = t3300; double a2_10336 = ((num(deg_10335) * G.TAU6_678) / 360.0); double c2_10337 = std::cos(a2_10336); double d_10338 = std::sin(a2_10336); double q2_10339 = ({ double t3301 = (num(W9_10332) / 2.0); Jmin(Jmin(num(R6_10334), t3301), (num(H7_10333) / 2.0)); });
for (Walk t3302(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t3302.next();) { const Value t3303 = listOf(t3302.now()); Value k_10343 = element(t3303, 0.0); Value sx_10344 = element(t3303, 1.0); Value sy_10345 = element(t3303, 2.0);
{
double u_10346 = (num(sx_10344) * ((num(W9_10332) / 2.0) - q2_10339)); double v_10347 = (num(sy_10345) * ((num(H7_10333) / 2.0) - q2_10339)); const Value t3304 = listOf(f240(u_10346, v_10347, x_10330, c2_10337, d_10338, y_10331)); Value X_10348 = element(t3304, 0.0); Value Y_10349 = element(t3304, 1.0); double b_10350 = (a2_10336 + (({ double t3305 = (num(k_10343) - 1.0); (t3305 * G.TAU6_678); }) / 4.0));
if (!truthy(k_10343)) {
(void)({ const Value t3306 = p_10313; ({ const Value t3307[] = {add(X_10348, Value((q2_10339 * std::cos(b_10350)))), add(Y_10349, Value((q2_10339 * std::sin(b_10350))))}; invoke(t3306, NM(326), SITE(1639), t3307, uint32_t(2)); }); });
}
if (truthy(q2_10339)) {
(void)({ const Value t3308 = p_10313; ({ const Value t3309[] = {X_10348, Y_10349, Value(q2_10339), Value(b_10350), Value((b_10350 + (G.TAU6_678 / 4.0)))}; invoke(t3308, NM(275), SITE(1640), t3309, uint32_t(5)); }); });
} else {
(void)({ const Value t3310 = p_10313; ({ const Value t3311[] = {X_10348, Y_10349}; invoke(t3310, NM(276), SITE(1641), t3311, uint32_t(2)); }); });
}
}
}
(void)({ const Value t3312 = p_10313; invoke(t3312, NM(277), SITE(1642), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_10319 = Value(array()); Box* open11_10320 = box(Value(false));
bool close3_10321 = equal(element(w_10318, (num(lengthOf(w_10318, SITE(1643))) - 1.0)), TX(247));
if (close3_10321) {
(void)({ const Value t3313 = w_10318; invoke(t3313, NM(79), SITE(1644), nullptr, uint32_t(0)); });
}
Value items_10322 = ({ const Value t3314 = w_10318; ({ const Value t3315[] = {Value(function(w241, "", 1, {ax2_10315}, 2))}; invoke(t3314, NM(16), SITE(1645), t3315, uint32_t(1)); }); });
(void)({ const Value t3316 = items_10322; ({ const Value t3317[] = {Value(function(w242, "", 2, {items_10322}, 2))}; invoke(t3316, NM(21), SITE(1646), t3317, uint32_t(1)); }); });
Value go4_10323 = Value(function(w243, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_10320), 0), p_10313}, 2));

if (!truthy(({ const Value t3318 = items_10322; ({ const Value t3319[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3318, NM(73), SITE(1647), t3319, uint32_t(1)); }); }))) {
{
(void)f244(items_10322, Value(close3_10321), go4_10323, p_10313);
if (close3_10321) {
(void)({ const Value t3320 = p_10313; invoke(t3320, NM(277), SITE(1648), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t3321(items_10322); t3321.next();) { Value t_10404 = t3321.now();
if (truthy(get(t_10404, NM(209), SITE(1649)))) {
{
double s2_10405 = std::sqrt(({ double t3324 = ({ Value t3322 = get(t_10404, NM(329), SITE(1650)); (num(t3322) * num(get(t_10404, NM(329), SITE(1651)))); }); (t3324 - Jpow(({ Value t3323 = get(t_10404, NM(60), SITE(1652)); (num(t3323) - num(get(t_10404, NM(330), SITE(1653)))); }), 2.0)); })); double e_10406 = std::sqrt(({ double t3327 = ({ Value t3325 = get(t_10404, NM(329), SITE(1654)); (num(t3325) * num(get(t_10404, NM(329), SITE(1655)))); }); (t3327 - Jpow(({ Value t3326 = get(t_10404, NM(129), SITE(1656)); (num(t3326) - num(get(t_10404, NM(330), SITE(1657)))); }), 2.0)); })); double a0_10407 = std::atan2(({ Value t3328 = get(t_10404, NM(60), SITE(1658)); (num(t3328) - num(get(t_10404, NM(330), SITE(1659)))); }), s2_10405); double a1_10408 = ({ double t3331 = std::atan2(({ Value t3329 = get(t_10404, NM(129), SITE(1660)); (num(t3329) - num(get(t_10404, NM(330), SITE(1661)))); }), (-e_10406)); (t3331 + (({ Value t3330 = get(t_10404, NM(129), SITE(1662)); less(t3330, get(t_10404, NM(330), SITE(1663)), 0); }) ? G.TAU6_678 : 0.0)); });
(void)({ const Value t3332 = run9_10319; ({ const Value t3333[] = {made(SHAPE(30), {add(get(t_10404, NM(331), SITE(1664)), Value(s2_10405)), get(t_10404, NM(60), SITE(1665)), Value(1.0)})}; invoke(t3332, NM(2), SITE(1666), t3333, uint32_t(1)); }); });
(void)f244(run9_10319, undefined, go4_10323, p_10313);
(void)({ const Value t3334 = p_10313; ({ const Value t3335[] = {get(t_10404, NM(331), SITE(1667)), get(t_10404, NM(330), SITE(1668)), get(t_10404, NM(329), SITE(1669)), Value(a0_10407), Value(a1_10408), Value(false)}; invoke(t3334, NM(275), SITE(1670), t3335, uint32_t(6)); }); });
(void)(run9_10319 = listed({made(SHAPE(30), {Value((num(get(t_10404, NM(331), SITE(1671))) - e_10406)), get(t_10404, NM(129), SITE(1672)), Value(1.0)})}));
if (truthy(voids_10316)) {
{
Value j_10409 = ({ const Value t3336 = items_10322; ({ const Value t3337[] = {t_10404}; invoke(t3336, NM(229), SITE(1673), t3337, uint32_t(1)); }); }); Value f3_10410 = ({ const Value t3339 = element(items_10322, (num(j_10409) - 1.0)); truthy(t3339) ? t3339 : ({ const bool t3338 = close3_10321; !t3338 ? Value(t3338) : element(items_10322, (num(lengthOf(items_10322, SITE(1674))) - 1.0)); }); }); Value g_10411 = ({ const Value t3341 = element(items_10322, add(j_10409, Value(1.0))); truthy(t3341) ? t3341 : ({ const bool t3340 = close3_10321; !t3340 ? Value(t3340) : element(items_10322, 0.0); }); });
if (truthy(f249(f3_10410, add(get(t_10404, NM(331), SITE(1675)), Value(s2_10405))))) {
{
(void)({ const Value t3342 = voids_10316; ({ const Value t3343[] = {get(f3_10410, NM(7), SITE(1676)), get(f3_10410, NM(8), SITE(1677))}; invoke(t3342, NM(326), SITE(1678), t3343, uint32_t(2)); }); });
(void)({ const Value t3344 = voids_10316; ({ const Value t3345[] = {add(get(t_10404, NM(331), SITE(1679)), Value(s2_10405)), get(t_10404, NM(60), SITE(1680))}; invoke(t3344, NM(276), SITE(1681), t3345, uint32_t(2)); }); });
}
} else {
(void)({ const Value t3346 = voids_10316; ({ const Value t3347[] = {add(get(t_10404, NM(331), SITE(1682)), Value(s2_10405)), get(t_10404, NM(60), SITE(1683))}; invoke(t3346, NM(326), SITE(1684), t3347, uint32_t(2)); }); });
}
(void)({ const Value t3348 = voids_10316; ({ const Value t3349[] = {get(t_10404, NM(331), SITE(1685)), get(t_10404, NM(330), SITE(1686)), get(t_10404, NM(329), SITE(1687)), Value(a0_10407), Value(a1_10408), Value(false)}; invoke(t3348, NM(275), SITE(1688), t3349, uint32_t(6)); }); });
if (truthy(f249(g_10411, Value((num(get(t_10404, NM(331), SITE(1689))) - e_10406))))) {
(void)({ const Value t3350 = voids_10316; ({ const Value t3351[] = {get(g_10411, NM(7), SITE(1690)), get(g_10411, NM(8), SITE(1691))}; invoke(t3350, NM(276), SITE(1692), t3351, uint32_t(2)); }); });
}
(void)({ const Value t3352 = voids_10316; invoke(t3352, NM(277), SITE(1693), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t3353 = run9_10319; ({ const Value t3354[] = {t_10404}; invoke(t3353, NM(2), SITE(1694), t3354, uint32_t(1)); }); });
}
}
(void)f244(run9_10319, undefined, go4_10323, p_10313);
if (close3_10321) {
(void)({ const Value t3355 = p_10313; invoke(t3355, NM(277), SITE(1695), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// f3 23640
Value w270(const Call& c) { (void)c;   const Value g_10547 = c.fn->held_()[0]; const double c2_10549 = num(c.fn->held_()[1]); const double d_10550 = num(c.fn->held_()[2]);  const Value t3700 = listOf(c[0]); Value x_10552 = element(t3700, 0.0); Value y_10553 = element(t3700, 1.0); 
return listed({Value(({ double t3701 = ((num(g_10547) * num(x_10552)) * c2_10549); (t3701 - (num(y_10553) * d_10550)); })), Value(({ double t3702 = ((num(g_10547) * num(x_10552)) * d_10550); (t3702 + (num(y_10553) * c2_10549)); }))});
}
// function 23896
Value w284(const Call& c) { (void)c;   const Value ax2_10657 = c.fn->held_()[0];  Value q2_10667 = c[0]; 
return ({ Obj* t3946 = object(2); copyInto(t3946, q2_10667); t3946->put(NM(124), f283(get(q2_10667, NM(314), SITE(2039)), ax2_10657)); Value{t3946}; });
}
// function 23927
Value w294(const Call& c) { (void)c;     Value p_10695 = c[0]; 
return element(p_10695, 1.0);
}
// dots3 24928
Value f349(double n3_11045, double R6_11046, double h4_11047, Value c2_11048, double off3_11049, Value ctx_10712, Value tone3_10730, Value base11_10740, Value blur3_11036) { Globals& G = *now_; if (missing(off3_11049)) off3_11049 = 0.0; 
(void)({ const Value t5403 = ctx_10712; invoke(t5403, NM(119), SITE(3230), nullptr, uint32_t(0)); });
{ double k2_11050 = 0.0;
for (; (k2_11050 < n3_11045); (k2_11050 = (k2_11050 + 1.0))) {
{
double t_11051 = (({ double t5405 = (k2_11050 + off3_11049); (t5405 * G.TAU6_678); }) / n3_11045);
(void)({ const Value t5406 = ctx_10712; ({ const Value t5407[] = {Value(((R6_11046 * std::cos(t_11051)) + h4_11047)), Value((R6_11046 * std::sin(t_11051)))}; invoke(t5406, NM(326), SITE(3231), t5407, uint32_t(2)); }); });
(void)({ const Value t5408 = ctx_10712; ({ const Value t5409[] = {Value((R6_11046 * std::cos(t_11051))), Value((R6_11046 * std::sin(t_11051))), Value(h4_11047), Value(0.0), Value(G.TAU6_678)}; invoke(t5408, NM(275), SITE(3232), t5409, uint32_t(5)); }); });
}
} }
(void)({ const Value t5411 = ({ const Value t5410[] = {c2_11048}; call(tone3_10730, undefined, t5410, uint32_t(1)); }); set(ctx_10712, NM(27), t5411, SITE(3233)); t5411; });
(void)({ const double t5412 = (num(base11_10740) * (1.0 - (num(blur3_11036) * 0.8))); set(ctx_10712, NM(30), Value(t5412), SITE(3234)); t5412; });
(void)({ const Value t5413 = ctx_10712; invoke(t5413, NM(204), SITE(3235), nullptr, uint32_t(0)); });
(void)({ const Value t5414 = base11_10740; set(ctx_10712, NM(30), t5414, SITE(3236)); t5414; });
return undefined;
}
// apart2 37897
Value f385(Value l_11306) { Globals& G = *now_; 
(void)({ const Value t5953 = l_11306; ({ const Value t5954[] = {Value(function(w386, "", 2, {}, 2))}; invoke(t5953, NM(78), SITE(3635), t5954, uint32_t(1)); }); });
for (Walk t5955(l_11306); t5955.next();) { Value p_11309 = t5955.now();
(void)({ const Value t5956 = get(p_11309, NM(493), SITE(3636)); set(p_11309, NM(494), t5956, SITE(3637)); t5956; });
}
{ double k_11310 = 0.0;
for (; (k_11310 < 3.0); (k_11310 = (k_11310 + 1.0))) {
{ double i_11311 = 0.0;
for (; ({ double t5959 = i_11311; less(Value(t5959), lengthOf(l_11306, SITE(3638)), 0); }); (i_11311 = (i_11311 + 1.0))) {
{ double j_11312 = (i_11311 + 1.0);
for (; (({ double t5961 = j_11312; less(Value(t5961), lengthOf(l_11306, SITE(3639)), 0); }) && ({ double t5963 = ({ Value t5962 = get(element(l_11306, j_11312), NM(477), SITE(3640)); (num(t5962) - num(get(element(l_11306, i_11311), NM(477), SITE(3641)))); }); (t5963 < G.SOON_1041); })); (j_11312 = (j_11312 + 1.0))) {
{
Value p_11313 = element(l_11306, i_11311); Value q2_11314 = element(l_11306, j_11312);
if ((({ Value t5964 = get(p_11313, NM(271), SITE(3642)); !equal(t5964, get(q2_11314, NM(271), SITE(3643))); }) || ({ double t5965 = std::floor(num(get(p_11313, NM(495), SITE(3644)))); (t5965 == std::floor(num(get(q2_11314, NM(495), SITE(3645))))); }))) {
continue;
}
double e_11315 = ({ Value t5966 = get(q2_11314, NM(494), SITE(3646)); (num(t5966) - num(get(p_11313, NM(494), SITE(3647)))); }); double g_11316 = ((std::fabs(e_11315) > 0.000001) ? Jsign(e_11315) : (({ Value t5967 = get(p_11313, NM(495), SITE(3648)); less(t5967, get(q2_11314, NM(495), SITE(3649)), 0); }) ? 1.0 : (-1.0))); double d_11317 = (({ Value t5968 = get(q2_11314, NM(493), SITE(3650)); (num(t5968) - num(get(p_11313, NM(493), SITE(3651)))); }) * g_11316); double need3_11318 = ({ double t5972 = G.ROOM2_1040; (t5972 * num(({ const Value t5969[] = {Value(({ double t5971 = G.SOON_1041; (t5971 - std::fabs(({ Value t5970 = get(q2_11314, NM(477), SITE(3652)); (num(t5970) - num(get(p_11313, NM(477), SITE(3653)))); }))); })), Value(0.0), Value((G.SOON_1041 - 0.6))}; call(G.ease_267, undefined, t5969, uint32_t(3)); }))); });
if ((d_11317 >= need3_11318)) {
continue;
}
double m3_11319 = ((need3_11318 - d_11317) * g_11316); double a2_11320 = (({ Value t5974 = get(p_11313, NM(496), SITE(3655)); equal(t5974, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t5973 = get(q2_11314, NM(496), SITE(3654)); equal(t5973, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t5975 = p_11313; const Value t5977 = get(t5975, NM(493), SITE(3656)); const double t5978 = (num(t5977) - (m3_11319 * a2_11320)); set(t5975, NM(493), Value(t5978), SITE(3657)); t5978; });
(void)({ const Value t5979 = p_11313; const Value t5981 = get(t5979, NM(171), SITE(3658)); const double t5982 = (num(t5981) - ((num(get(p_11313, NM(271), SITE(3659))) * m3_11319) * a2_11320)); set(t5979, NM(171), Value(t5982), SITE(3660)); t5982; });
(void)({ const Value t5983 = q2_11314; const Value t5985 = get(t5983, NM(493), SITE(3661)); const Value t5986 = add(t5985, Value((m3_11319 * (1.0 - a2_11320)))); set(t5983, NM(493), t5986, SITE(3662)); t5986; });
(void)({ const Value t5987 = q2_11314; const Value t5989 = get(t5987, NM(171), SITE(3663)); const Value t5990 = add(t5989, Value(((num(get(q2_11314, NM(271), SITE(3664))) * m3_11319) * (1.0 - a2_11320)))); set(t5987, NM(171), t5990, SITE(3665)); t5990; });
}
} }
} }
} }
return l_11306;
}
// moveTo 39488
Value w460(const Call& c) { (void)c; Value self = c.self;  Box* cur_11740 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11737 = c.fn->held_()[1]; Box* subs_11739 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11792 = c[0]; Value y_11793 = c[1]; 
(void)(cur_11740->v = null);
(void)f454(self, x_11792, y_11793, undefined, cur_11740, subs_11739, M7_11738);
(void)({ const Value t6616 = get(own9_11737, NM(326), SITE(4144)); ({ const Value t6617[] = {self, x_11792, y_11793}; invoke(t6616, NM(516), SITE(4145), t6617, uint32_t(3)); }); });
return undefined;
}
// dim 39687
Value w490(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_11876 = c.fn->held_()[1]; const Value L5_11878 = c.fn->held_()[2]; const Value c2_11875 = c.fn->held_()[3];  Value l_11936 = c[0]; Value t6786 = c[1]; if (t6786.undef()) t6786 = Value(0.2); Value a2_11937 = t6786; 
(void)({ const Value t6787 = P15_11893->v; ({ const Value t6788[] = {l_11936}; invoke(t6787, NM(314), SITE(4245), t6788, uint32_t(1)); }); });
(void)({ const Value t6790 = ({ const Value t6789[] = {G.BLACK3_1158, Value((num(a2_11937) * (0.45 + (0.55 * num(get(L5_11878, NM(576), SITE(4246)))))))}; call(css12_11876, undefined, t6789, uint32_t(2)); }); set(c2_11875, NM(27), t6790, SITE(4247)); t6790; });
(void)({ const Value t6791 = c2_11875; invoke(t6791, NM(204), SITE(4248), nullptr, uint32_t(0)); });
return undefined;
}
// function 39978
Value w513(const Call& c) { (void)c;   const Value o_12163 = c.fn->held_()[0];  Value R6_12183 = c[0]; 
return Value((truthy(({ const Value t7311 = o_12163; ({ const Value t7312[] = {R6_12183}; invoke(t7311, NM(84), SITE(4544), t7312, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// townhouse 46431
Value f632(Value K2_13195, Value x_13196, Value y_13197, double m3_13198, Value o_13199) { Globals& G = *now_; 
Value T6_13200 = made(SHAPE(88), {x_13196, y_13197, Value(m3_13198), ({ const Value t9450 = get(o_13199, NM(559), SITE(5880)); truthy(t9450) ? t9450 : ({ const Value t9449[] = {K2_13195}; call(G.near_1192, undefined, t9449, uint32_t(1)); }); }), get(K2_13195, NM(190), SITE(5881)), Value(function(w633, "r", 1, {o_13199}, 2))}); Value r4_13201 = get(T6_13200, NM(61), SITE(5882)); Value P15_13202 = f477(K2_13195, T6_13200, undefined); const Value t9451 = K2_13195; needObject(t9451); Value c2_13203 = get(t9451, NM(186), SITE(5883)); Value css12_13204 = get(t9451, NM(555), SITE(5884)); Value mixc18_13205 = get(t9451, NM(556), SITE(5885)); Value L5_13206 = get(t9451, NM(207), SITE(5886)); Value k_13207 = get(o_13199, NM(256), SITE(5887)); Value w_13208 = get(o_13199, NM(4), SITE(5888)); Value fl_13209 = get(o_13199, NM(577), SITE(5889)); double g0_13210 = (truthy(get(o_13199, NM(636), SITE(5890))) ? 3.7 : (equal(k_13207, TX(601)) ? 3.9 : 3.2)); double f0_13211 = (equal(k_13207, TX(601)) ? 3.6 : (equal(k_13207, TX(602)) ? 3.3 : 2.95)); double H7_13212 = ({ double t9452 = (g0_13210 + ((num(fl_13209) - 1.0) * f0_13211)); (t9452 + (equal(k_13207, TX(601)) ? 1.0 : 0.5)); }); Value pal_13213 = ({ const Value t9453 = element(G.P__1409, k_13207); truthy(t9453) ? t9453 : get(G.P__1409, NM(652), SITE(5891)); }); Value wall6_13214 = element(pal_13213, (({ Value t9457 = get(o_13199, NM(653), SITE(5897)); !equal(t9457, ({ 0.0; undefined; })); }) ? ({ const Value t9454[] = {get(get(K2_13195, NM(500), SITE(5892)), NM(492), SITE(5893)), get(o_13199, NM(653), SITE(5894)), lengthOf(pal_13213, SITE(5895))}; call(G.shade3_1415, undefined, t9454, uint32_t(3)); }) : Value(double(i32(({ Value t9456 = ({ const Value t9455[] = {Value(1.0)}; call(r4_13201, undefined, t9455, uint32_t(1)); }); (num(t9456) * num(lengthOf(pal_13213, SITE(5896)))); })) | i32(0.0))))); bool brick2_13215 = (less(element(wall6_13214, 0.0), Value(180.0), 0) && less(element(wall6_13214, 2.0), Value(90.0), 0)); Value roof6_13216 = (truthy(({ const Value t9462 = element(G.ROOFS2_1410, k_13207); !truthy(t9462) ? t9462 : ({ const bool t9461 = less(({ const Value t9460[] = {Value(2.0)}; call(r4_13201, undefined, t9460, uint32_t(1)); }), Value(0.75), 0); t9461 ? Value(t9461) : get(o_13199, NM(654), SITE(5898)); }); })) ? element(G.ROOFS2_1410, k_13207) : ({ Value t9459 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t9459, double(i32((num(({ const Value t9458[] = {Value(2.0)}; call(r4_13201, undefined, t9458, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_13217 = (brick2_13215 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t9463 = wall6_13214; ({ const Value t9464[] = {Value(function(w634, "", 1, {}, 2))}; invoke(t9463, NM(16), SITE(5899), t9464, uint32_t(1)); }); })); Value form2_13218 = get(o_13199, NM(655), SITE(5900));
(void)({ const Value t9465 = P15_13202; ({ const Value t9466[] = {Value(0.0), Value((-0.3)), w_13208, Value((H7_13212 + 0.3)), wall6_13214}; invoke(t9465, NM(476), SITE(5901), t9466, uint32_t(5)); }); });
if (!truthy(get(o_13199, NM(636), SITE(5902)))) {
(void)({ const Value t9467 = P15_13202; ({ const Value t9468[] = {Value(0.0), Value((-0.3)), w_13208, Value((brick2_13215 ? 0.9 : 1.1)), ({ const Value t9469 = wall6_13214; ({ const Value t9470[] = {Value(function(w635, "", 1, {}, 2))}; invoke(t9469, NM(16), SITE(5903), t9470, uint32_t(1)); }); }), Value(false)}; invoke(t9467, NM(476), SITE(5904), t9468, uint32_t(6)); }); });
}
bool behind6_13219 = ((equal(form2_13218, TX(603)) || equal(form2_13218, TX(604))) || equal(form2_13218, TX(279)));
if (behind6_13219) {
(void)f636(form2_13218, r4_13201, P15_13202, w_13208, H7_13212, behind6_13219, o_13199);
}
if (equal(form2_13218, TX(603))) {
{
double R6_13234 = (num(w_13208) * (0.42 + (0.16 * num(({ const Value t9471[] = {Value(3.0)}; call(r4_13201, undefined, t9471, uint32_t(1)); })))));
(void)({ const Value t9472 = P15_13202; ({ const Value t9473[] = {listed({listed({Value(0.0), Value(H7_13212)}), listed({Value((num(w_13208) / 2.0)), Value((H7_13212 + R6_13234))}), listed({w_13208, Value(H7_13212)})}), wall6_13214}; invoke(t9472, NM(562), SITE(5905), t9473, uint32_t(2)); }); });
double q2_13235 = (R6_13234 / (num(w_13208) / 2.0));
(void)({ const Value t9474 = P15_13202; ({ const Value t9475[] = {listed({listed({Value((-0.4)), Value((H7_13212 - (0.4 * q2_13235)))}), listed({Value((num(w_13208) / 2.0)), Value((H7_13212 + R6_13234))}), listed({add(w_13208, Value(0.4)), Value((H7_13212 - (0.4 * q2_13235)))}), listed({add(w_13208, Value(0.4)), Value(((H7_13212 - (0.4 * q2_13235)) + 0.45))}), listed({Value((num(w_13208) / 2.0)), Value(((H7_13212 + R6_13234) + 0.6))}), listed({Value((-0.4)), Value(((H7_13212 - (0.4 * q2_13235)) + 0.45))})}), ({ const Value t9476 = P15_13202; ({ const Value t9477[] = {roof6_13216}; invoke(t9476, NM(565), SITE(5906), t9477, uint32_t(1)); }); })}; invoke(t9474, NM(562), SITE(5907), t9475, uint32_t(2)); }); });
(void)({ const Value t9478 = P15_13202; ({ const Value t9479[] = {Value(((num(w_13208) / 2.0) - 0.5)), Value((H7_13212 + (R6_13234 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_13199, NM(492), SITE(5908)), Value(9.0))}; invoke(t9478, NM(569), SITE(5909), t9479, uint32_t(9)); }); });
if (less(w_13208, Value(8.4), 1)) {
(void)({ const Value t9480 = P15_13202; ({ const Value t9481[] = {Value((num(w_13208) * 0.28)), Value((H7_13212 + 0.5)), Value(2.0), Value(1.0), Value((num(w_13208) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_13199, NM(492), SITE(5910)), Value(8.0))}; invoke(t9480, NM(569), SITE(5911), t9481, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_13218, TX(604))) {
{
Value l_13236 = listed({listed({Value(0.0), Value(H7_13212)})}); double n3_13237 = (4.0 + double(i32((num(({ const Value t9482[] = {Value(3.0)}; call(r4_13201, undefined, t9482, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R6_13238 = (num(w_13208) * 0.62);
{ double e_13240 = 0.0;
for (; (e_13240 < n3_13237); (e_13240 = (e_13240 + 1.0))) {
{
double a2_13241 = (({ double t9484 = (num(w_13208) / 2.0); (t9484 * e_13240); }) / n3_13237); double b_13242 = (H7_13212 + ((R6_13238 * (e_13240 + 1.0)) / n3_13237));
(void)({ const Value t9485 = l_13236; ({ const Value t9486[] = {listed({Value(a2_13241), Value(b_13242)}), listed({Value((({ double t9487 = (num(w_13208) / 2.0); (t9487 * (e_13240 + 1.0)); }) / n3_13237)), Value(b_13242)})}; invoke(t9485, NM(2), SITE(5912), t9486, uint32_t(2)); }); });
}
} }
Value m22_13239 = ({ const Value t9490 = ({ const Value t9488 = l_13236; ({ const Value t9489[] = {Value(function(w637, "", 1, {w_13208}, 2))}; invoke(t9488, NM(16), SITE(5913), t9489, uint32_t(1)); }); }); invoke(t9490, NM(59), SITE(5914), nullptr, uint32_t(0)); });
(void)({ const Value t9491 = P15_13202; ({ const Value t9492[] = {({ Arr* t9493 = array(2); spread(t9493, l_13236); spread(t9493, m22_13239); Value{t9493}; }), wall6_13214}; invoke(t9491, NM(562), SITE(5915), t9492, uint32_t(2)); }); });
(void)({ const Value t9494 = P15_13202; ({ const Value t9495[] = {Value((num(w_13208) * 0.3)), Value((H7_13212 + 0.6)), Value(2.0), Value(1.0), Value((num(w_13208) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_13199, NM(492), SITE(5916)), Value(9.0)), made(SHAPE(81), {trim_13217})}; invoke(t9494, NM(569), SITE(5917), t9495, uint32_t(10)); }); });
(void)({ const Value t9496 = P15_13202; ({ const Value t9497[] = {Value(((num(w_13208) / 2.0) - 0.45)), Value((H7_13212 + (R6_13238 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_13199, NM(492), SITE(5918)), Value(8.0)), made(SHAPE(81), {trim_13217})}; invoke(t9496, NM(569), SITE(5919), t9497, uint32_t(10)); }); });
}
} else {
if (equal(form2_13218, TX(279))) {
{
double R6_13245 = (num(w_13208) * 0.56);
(void)({ const Value t9498 = P15_13202; ({ const Value t9499[] = {listed({listed({Value((-0.1)), Value(H7_13212)}), listed({Value(0.2), Value((H7_13212 + 0.9))}), listed({Value((num(w_13208) * 0.16)), Value((H7_13212 + 1.2))}), listed({Value((num(w_13208) * 0.2)), Value((H7_13212 + (R6_13245 * 0.5)))}), listed({Value((num(w_13208) * 0.3)), Value((H7_13212 + (R6_13245 * 0.62)))}), listed({Value((num(w_13208) * 0.36)), Value((H7_13212 + (R6_13245 * 0.9)))}), listed({Value((num(w_13208) / 2.0)), Value((H7_13212 + R6_13245))}), listed({Value((num(w_13208) * 0.64)), Value((H7_13212 + (R6_13245 * 0.9)))}), listed({Value((num(w_13208) * 0.7)), Value((H7_13212 + (R6_13245 * 0.62)))}), listed({Value((num(w_13208) * 0.8)), Value((H7_13212 + (R6_13245 * 0.5)))}), listed({Value((num(w_13208) * 0.84)), Value((H7_13212 + 1.2))}), listed({Value((num(w_13208) - 0.2)), Value((H7_13212 + 0.9))}), listed({add(w_13208, Value(0.1)), Value(H7_13212)})}), wall6_13214}; invoke(t9498, NM(562), SITE(5920), t9499, uint32_t(2)); }); });
(void)({ const Value t9500 = P15_13202; ({ const Value t9501[] = {listed({listed({listed({Value(0.2), Value((H7_13212 + 0.9))}), listed({Value((num(w_13208) - 0.2)), Value((H7_13212 + 0.9))})}), listed({listed({Value((num(w_13208) * 0.2)), Value((H7_13212 + (R6_13245 * 0.5)))}), listed({Value((num(w_13208) * 0.8)), Value((H7_13212 + (R6_13245 * 0.5)))})})}), trim_13217, Value(Jmax(1.0, (0.16 * m3_13198)))}; invoke(t9500, NM(210), SITE(5921), t9501, uint32_t(3)); }); });
(void)({ const Value t9502 = P15_13202; ({ const Value t9503[] = {Value((num(w_13208) * 0.3)), Value((H7_13212 + 1.4)), Value(2.0), Value(1.0), Value((num(w_13208) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_13199, NM(492), SITE(5922)), Value(9.0))}; invoke(t9502, NM(569), SITE(5923), t9503, uint32_t(9)); }); });
(void)({ const Value t9504 = P15_13202; ({ const Value t9505[] = {Value((num(w_13208) / 2.0)), Value((H7_13212 + (R6_13245 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t9504, NM(349), SITE(5924), t9505, uint32_t(4)); }); });
}
} else {
if (equal(form2_13218, TX(605))) {
{
double R6_13246 = 3.6;
(void)({ const Value t9506 = P15_13202; ({ const Value t9507[] = {listed({listed({Value((-0.2)), Value(H7_13212)}), listed({Value(0.7), Value((H7_13212 + (R6_13246 * 0.72)))}), listed({Value(1.8), Value((H7_13212 + R6_13246))}), listed({Value((num(w_13208) - 1.8)), Value((H7_13212 + R6_13246))}), listed({Value((num(w_13208) - 0.7)), Value((H7_13212 + (R6_13246 * 0.72)))}), listed({add(w_13208, Value(0.2)), Value(H7_13212)})}), ({ const Value t9508 = P15_13202; ({ const Value t9509[] = {roof6_13216}; invoke(t9508, NM(565), SITE(5925), t9509, uint32_t(1)); }); })}; invoke(t9506, NM(562), SITE(5926), t9507, uint32_t(2)); }); });
{ double e_13247 = 0.0;
for (; ({ double t9511 = e_13247; (t9511 < Jmax(2.0, double(i32((num(w_13208) / 4.0)) | i32(0.0)))); }); (e_13247 = (e_13247 + 1.0))) {
{
double a2_13248 = (({ double t9512 = (num(w_13208) * (e_13247 + 0.5)); (t9512 / Jmax(2.0, double(i32((num(w_13208) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t9513 = P15_13202; ({ const Value t9514[] = {Value(a2_13248), Value((H7_13212 + 0.5)), Value(1.6), Value(1.7), trim_13217}; invoke(t9513, NM(476), SITE(5927), t9514, uint32_t(5)); }); });
(void)({ const Value t9515 = P15_13202; ({ const Value t9516[] = {Value((a2_13248 + 0.3)), Value((H7_13212 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t9517 = add(get(o_13199, NM(492), SITE(5928)), Value(20.0)); add(t9517, Value(e_13247)); })}; invoke(t9515, NM(569), SITE(5929), t9516, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_13218, TX(606))) {
{
(void)({ const Value t9518 = P15_13202; ({ const Value t9519[] = {Value((-0.15)), Value(H7_13212), add(w_13208, Value(0.3)), Value(0.55), trim_13217}; invoke(t9518, NM(476), SITE(5930), t9519, uint32_t(5)); }); });
}
} else {
{
Value R6_13249 = ({ const Value t9521 = get(o_13199, NM(654), SITE(5931)); truthy(t9521) ? t9521 : Value((2.6 + (2.0 * num(({ const Value t9520[] = {Value(3.0)}; call(r4_13201, undefined, t9520, uint32_t(1)); }))))); }); double hip_13250 = (equal(form2_13218, TX(607)) ? 2.2 : 0.3);
(void)({ const Value t9522 = P15_13202; ({ const Value t9523[] = {listed({listed({Value((-0.4)), Value((H7_13212 - 0.15))}), listed({Value(hip_13250), add(Value(H7_13212), R6_13249)}), listed({Value((num(w_13208) - hip_13250)), add(Value(H7_13212), R6_13249)}), listed({add(w_13208, Value(0.4)), Value((H7_13212 - 0.15))})}), ({ const Value t9524 = P15_13202; ({ const Value t9525[] = {roof6_13216}; invoke(t9524, NM(565), SITE(5932), t9525, uint32_t(1)); }); })}; invoke(t9522, NM(562), SITE(5933), t9523, uint32_t(2)); }); });
if ((less(({ const Value t9526[] = {Value(4.0)}; call(r4_13201, undefined, t9526, uint32_t(1)); }), Value(0.6), 0) && less(R6_13249, Value(2.7), 1))) {
{ double e_13251 = 0.0;
for (; ({ double t9528 = e_13251; (t9528 < Jmax(1.0, double(i32((num(w_13208) / 5.0)) | i32(0.0)))); }); (e_13251 = (e_13251 + 1.0))) {
{
double n3_13252 = Jmax(1.0, double(i32((num(w_13208) / 5.0)) | i32(0.0))); double a2_13253 = (((num(w_13208) * (e_13251 + 0.5)) / n3_13252) - 0.8);
(void)({ const Value t9529 = P15_13202; ({ const Value t9530[] = {listed({listed({Value(a2_13253), Value((H7_13212 + 0.7))}), listed({Value(a2_13253), Value((H7_13212 + 1.9))}), listed({Value((a2_13253 + 0.8)), Value((H7_13212 + 2.6))}), listed({Value((a2_13253 + 1.6)), Value((H7_13212 + 1.9))}), listed({Value((a2_13253 + 1.6)), Value((H7_13212 + 0.7))})}), wall6_13214}; invoke(t9529, NM(562), SITE(5934), t9530, uint32_t(2)); }); });
(void)({ const Value t9531 = P15_13202; ({ const Value t9532[] = {Value((a2_13253 + 0.35)), Value((H7_13212 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t9533 = add(get(o_13199, NM(492), SITE(5935)), Value(20.0)); add(t9533, Value(e_13251)); })}; invoke(t9531, NM(569), SITE(5936), t9532, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_13219) {
(void)f636(form2_13218, r4_13201, P15_13202, w_13208, H7_13212, behind6_13219, o_13199);
}
double nx_13221 = Jmax(2.0, Jround((num(w_13208) / (equal(k_13207, TX(601)) ? 2.5 : 2.7)))); double d_13222 = (num(w_13208) / nx_13221); double ww_13223 = (equal(k_13207, TX(601)) ? 1.15 : 1.05); double wh_13224 = (equal(k_13207, TX(601)) ? 2.0 : (equal(k_13207, TX(53)) ? 1.6 : 1.45)); double a0_13225 = ((d_13222 - ww_13223) / 2.0); double b0_13226 = (truthy(get(o_13199, NM(636), SITE(5937))) ? (g0_13210 + 0.55) : 1.15); Value rows6_13227 = (truthy(get(o_13199, NM(636), SITE(5938))) ? Value((num(fl_13209) - 1.0)) : fl_13209); bool near__13228 = (m3_13198 > 4.0); double door5_13229 = (truthy(get(o_13199, NM(636), SITE(5939))) ? (-1.0) : double(i32(nx_13221) >> (u32(1.0) & 31))); Value frame5_13230 = made(SHAPE(81), {(near__13228 ? trim_13217 : Value(0.0))});
if (less(rows6_13227, Value(0.0), 1)) {
{
if ((door5_13229 < 0.0)) {
(void)({ const Value t9534 = P15_13202; ({ const Value t9535[] = {Value(a0_13225), Value(b0_13226), Value(nx_13221), rows6_13227, Value(d_13222), Value(f0_13211), Value(ww_13223), Value(wh_13224), get(o_13199, NM(492), SITE(5940)), frame5_13230}; invoke(t9534, NM(569), SITE(5941), t9535, uint32_t(10)); }); });
} else {
{
if (less(rows6_13227, Value(1.0), 1)) {
(void)({ const Value t9536 = P15_13202; ({ const Value t9537[] = {Value(a0_13225), Value((b0_13226 + f0_13211)), Value(nx_13221), Value((num(rows6_13227) - 1.0)), Value(d_13222), Value(f0_13211), Value(ww_13223), Value(wh_13224), get(o_13199, NM(492), SITE(5942)), frame5_13230}; invoke(t9536, NM(569), SITE(5943), t9537, uint32_t(10)); }); });
}
if (truthy(door5_13229)) {
(void)({ const Value t9538 = P15_13202; ({ const Value t9539[] = {Value(a0_13225), Value(b0_13226), Value(door5_13229), Value(1.0), Value(d_13222), Value(f0_13211), Value(ww_13223), Value(wh_13224), add(get(o_13199, NM(492), SITE(5944)), Value(3.0)), frame5_13230}; invoke(t9538, NM(569), SITE(5945), t9539, uint32_t(10)); }); });
}
if ((nx_13221 > (door5_13229 + 1.0))) {
(void)({ const Value t9540 = P15_13202; ({ const Value t9541[] = {Value((a0_13225 + (d_13222 * (door5_13229 + 1.0)))), Value(b0_13226), Value(((nx_13221 - door5_13229) - 1.0)), Value(1.0), Value(d_13222), Value(f0_13211), Value(ww_13223), Value(wh_13224), add(get(o_13199, NM(492), SITE(5946)), Value(5.0)), frame5_13230}; invoke(t9540, NM(569), SITE(5947), t9541, uint32_t(10)); }); });
}
}
}
if (near__13228) {
{
Value shut3_13254 = (({ Value t9547 = ({ const Value t9544[] = {Value(7.0)}; call(r4_13201, undefined, t9544, uint32_t(1)); }); less(t9547, ({ const Value t9546 = ({ const Value t9545 = get(o_13199, NM(656), SITE(5948)); !t9545.none() ? t9545 : element(made(SHAPE(89), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_13207); }); !t9546.none() ? t9546 : Value(0.0); }), 0); }) ? ({ Value t9543 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t9543, double(i32((num(({ const Value t9542[] = {Value(8.0)}; call(r4_13201, undefined, t9542, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_13255 = 0.0;
for (; less(Value(f3_13255), rows6_13227, 0); (f3_13255 = (f3_13255 + 1.0))) {
{ double e_13256 = 0.0;
for (; (e_13256 < nx_13221); (e_13256 = (e_13256 + 1.0))) {
{
if ((!truthy(f3_13255) && (e_13256 == door5_13229))) {
continue;
}
double a2_13257 = (a0_13225 + (e_13256 * d_13222)); double b_13258 = (b0_13226 + (f3_13255 * f0_13211));
if (truthy(shut3_13254)) {
{
(void)({ const Value t9550 = P15_13202; ({ const Value t9551[] = {Value((a2_13257 - 0.52)), Value(b_13258), Value(0.44), Value(wh_13224), shut3_13254, Value(false)}; invoke(t9550, NM(476), SITE(5949), t9551, uint32_t(6)); }); });
(void)({ const Value t9552 = P15_13202; ({ const Value t9553[] = {Value(((a2_13257 + ww_13223) + 0.08)), Value(b_13258), Value(0.44), Value(wh_13224), shut3_13254, Value(false)}; invoke(t9552, NM(476), SITE(5950), t9553, uint32_t(6)); }); });
}
}
if ((equal(k_13207, TX(601)) && less(({ const Value t9554[] = {Value(9.0)}; call(r4_13201, undefined, t9554, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t9555 = P15_13202; ({ const Value t9556[] = {Value((a2_13257 - 0.2)), Value(((b_13258 + wh_13224) + 0.08)), Value((ww_13223 + 0.4)), Value(0.2), trim_13217, Value(false)}; invoke(t9555, NM(476), SITE(5951), t9556, uint32_t(6)); }); });
if ((f3_13255 == 0.0)) {
(void)({ const Value t9557 = P15_13202; ({ const Value t9558[] = {listed({listed({Value((a2_13257 - 0.25)), Value(((b_13258 + wh_13224) + 0.3))}), listed({Value((a2_13257 + (ww_13223 / 2.0))), Value(((b_13258 + wh_13224) + 0.75))}), listed({Value(((a2_13257 + ww_13223) + 0.25)), Value(((b_13258 + wh_13224) + 0.3))})}), trim_13217, Value(false)}; invoke(t9557, NM(562), SITE(5952), t9558, uint32_t(3)); }); });
}
}
}
if ((((less(get(K2_13195, NM(613), SITE(5953)), Value(0.3), 0) && less(get(L5_13206, NM(576), SITE(5954)), Value(0.1), 1)) && less(get(K2_13195, NM(294), SITE(5955)), Value(0.4), 0)) && ({ Value t9561 = ({ const Value t9559[] = {get(o_13199, NM(492), SITE(5956)), Value(e_13256), Value(f3_13255)}; call(G.hash_268, undefined, t9559, uint32_t(3)); }); less(t9561, ({ const Value t9560 = element(made(SHAPE(90), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_13207); truthy(t9560) ? t9560 : Value(0.1); }), 0); }))) {
(void)({ const Value t9562 = P15_13202; ({ const Value t9563[] = {Value((a2_13257 - 0.12)), Value((b_13258 - 0.26)), Value((ww_13223 + 0.24)), Value(0.26), ({ Value t9565 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t9565, double(i32((num(({ const Value t9564[] = {get(o_13199, NM(492), SITE(5957)), Value(f3_13255)}; call(G.hash_268, undefined, t9564, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t9562, NM(476), SITE(5958), t9563, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__13228) {
{
if (((equal(k_13207, TX(601)) || (equal(k_13207, TX(53)) && less(({ const Value t9566[] = {Value(10.0)}; call(r4_13201, undefined, t9566, uint32_t(1)); }), Value(0.5), 0))) || equal(k_13207, TX(602)))) {
(void)({ const Value t9567 = P15_13202; ({ const Value t9568[] = {listed({listed({listed({Value(0.0), Value(g0_13210)}), listed({w_13208, Value(g0_13210)})}), listed({listed({Value(0.0), Value((H7_13212 - 0.25))}), listed({w_13208, Value((H7_13212 - 0.25))})})}), trim_13217, Value(Jmax(1.2, (0.22 * m3_13198)))}; invoke(t9567, NM(210), SITE(5959), t9568, uint32_t(3)); }); });
}
if (((equal(k_13207, TX(601)) && less(({ const Value t9569[] = {Value(11.0)}; call(r4_13201, undefined, t9569, uint32_t(1)); }), Value(0.55), 0)) && less(fl_13209, Value(3.0), 1))) {
{ Box* f3_13259 = box(Value(1.0));
for (bool t9570 = false;; t9570 = true) { if (t9570) { f3_13259 = box(f3_13259->v); (f3_13259->v = Value((num(f3_13259->v) + 1.0)));
 } if (!less(f3_13259->v, fl_13209, 0)) break;
{
double a2_13260 = ((num(w_13208) * 0.5) - 1.7);
(void)({ const Value t9571 = P15_13202; ({ const Value t9572[] = {Value(a2_13260), Value(((g0_13210 + ((num(f3_13259->v) - 1.0) * f0_13211)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t9571, NM(476), SITE(5960), t9572, uint32_t(5)); }); });
(void)({ const Value t9573 = P15_13202; ({ const Value t9574[] = {({ const Value t9577 = ({ const Value t9575 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t9576[] = {Value(function(w638, "", 1, {Value(a2_13260), Value(g0_13210), Value(reinterpret_cast<uint64_t>(f3_13259), 0), Value(f0_13211)}, 2))}; invoke(t9575, NM(16), SITE(5961), t9576, uint32_t(1)); }); }); ({ const Value t9578[] = {listed({listed({listed({Value(a2_13260), Value(((g0_13210 + ((num(f3_13259->v) - 1.0) * f0_13211)) + 1.15))}), listed({Value((a2_13260 + 3.4)), Value(((g0_13210 + ((num(f3_13259->v) - 1.0) * f0_13211)) + 1.15))})})})}; invoke(t9577, NM(358), SITE(5962), t9578, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t9573, NM(210), SITE(5963), t9574, uint32_t(3)); }); });
}
} }
}
if ((equal(k_13207, TX(608)) && less(({ const Value t9579[] = {Value(11.0)}; call(r4_13201, undefined, t9579, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_13262 = (g0_13210 + 0.05);
(void)({ const Value t9580 = P15_13202; ({ const Value t9581[] = {Value((num(w_13208) * 0.12)), Value(b_13262), Value((num(w_13208) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t9580, NM(476), SITE(5964), t9581, uint32_t(5)); }); });
if ((less(get(K2_13195, NM(613), SITE(5965)), Value(0.3), 0) && less(get(L5_13206, NM(576), SITE(5966)), Value(0.1), 1))) {
(void)({ const Value t9582 = P15_13202; ({ const Value t9583[] = {Value((num(w_13208) * 0.12)), Value((b_13262 + 0.9)), Value((num(w_13208) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t9582, NM(476), SITE(5967), t9583, uint32_t(6)); }); });
}
}
}
if (equal(k_13207, TX(602))) {
{
double n22_13263 = Jmax(1.0, Jround((nx_13221 * 0.45))); double e0_13264 = double(i32((nx_13221 - n22_13263)) >> (u32(1.0) & 31)); double x02_13265 = ((e0_13264 * d_13222) + 0.12); double x12_13266 = (((e0_13264 + n22_13263) * d_13222) - 0.12); Value W9_13267 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_13268 = ({ const Value t9584 = wall6_13214; ({ const Value t9585[] = {Value(function(w639, "", 1, {}, 2))}; invoke(t9584, NM(16), SITE(5968), t9585, uint32_t(1)); }); }); double thin4_13269 = Jmax(0.8, (0.05 * m3_13198));
{ double f3_13271 = (truthy(get(o_13199, NM(636), SITE(5969))) ? 1.0 : 0.0);
for (; less(Value(f3_13271), fl_13209, 0); (f3_13271 = (f3_13271 + 1.0))) {
{
double b_13272 = (truthy(f3_13271) ? ((g0_13210 + ((f3_13271 - 1.0) * f0_13211)) + 0.15) : 0.3); double t_13273 = (f0_13211 - 0.45); Value l_13274 = listed({listed({Value(x02_13265), Value((b_13272 + t_13273))}), listed({Value(x02_13265), Value(((b_13272 + t_13273) - 0.3))})}); double N8_13275 = (n22_13263 * 4.0);
(void)({ const Value t9587 = P15_13202; ({ const Value t9588[] = {Value(x02_13265), Value(b_13272), Value((x12_13266 - x02_13265)), Value(t_13273), deep4_13268, Value(false)}; invoke(t9587, NM(476), SITE(5970), t9588, uint32_t(6)); }); });
{ double e_13276 = 0.0;
for (; (e_13276 < n22_13263); (e_13276 = (e_13276 + 1.0))) {
if (truthy(({ const double t9590 = f3_13271; truthy(t9590) ? Value(t9590) : Value(!((e0_13264 + e_13276) == door5_13229)); }))) {
(void)({ const Value t9591 = P15_13202; ({ const Value t9592[] = {Value((((e0_13264 + e_13276) * d_13222) + a0_13225)), Value((b_13272 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_13223), Value((t_13273 - 0.75)), ({ Value t9594 = ({ Value t9593 = add(get(o_13199, NM(492), SITE(5971)), Value(40.0)); add(t9593, Value((f3_13271 * 5.0))); }); add(t9594, Value(e_13276)); }), made(SHAPE(81), {W9_13267})}; invoke(t9591, NM(569), SITE(5972), t9592, uint32_t(10)); }); });
}
} }
{ double e_13277 = 0.0;
for (; (e_13277 < n22_13263); (e_13277 = (e_13277 + 1.0))) {
if (truthy(({ const double t9596 = f3_13271; truthy(t9596) ? Value(t9596) : Value(!((e0_13264 + e_13277) == door5_13229)); }))) {
{
double q2_13278 = Jmax(x02_13265, ((e0_13264 + e_13277) * d_13222)); double v_13279 = Jmin(x12_13266, (((e0_13264 + e_13277) + 1.0) * d_13222));
(void)({ const Value t9597 = P15_13202; ({ const Value t9598[] = {Value(q2_13278), Value(b_13272), Value((v_13279 - q2_13278)), Value(0.9), W9_13267, Value(false)}; invoke(t9597, NM(476), SITE(5973), t9598, uint32_t(6)); }); });
(void)({ const Value t9599 = P15_13202; ({ const Value t9600[] = {({ const Value t9601 = global(NM(122), SITE(5974)); ({ const Value t9602[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w640, "", 2, {Value(q2_13278), Value(v_13279), Value(b_13272)}, 2))}; invoke(t9601, NM(123), SITE(5975), t9602, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin4_13269)}; invoke(t9599, NM(210), SITE(5976), t9600, uint32_t(3)); }); });
}
}
} }
{ double e_13282 = 0.0;
for (; (e_13282 <= n22_13263); (e_13282 = (e_13282 + 1.0))) {
(void)({ const Value t9604 = P15_13202; ({ const Value t9605[] = {Value((num(({ const Value t9606[] = {Value(((e0_13264 + e_13282) * d_13222)), Value((x02_13265 + 0.08)), Value((x12_13266 - 0.08))}; call(G.clamp4_264, undefined, t9606, uint32_t(3)); })) - 0.08)), Value(b_13272), Value(0.16), Value(t_13273), W9_13267, Value(false)}; invoke(t9604, NM(476), SITE(5977), t9605, uint32_t(6)); }); });
} }
{ double e_13283 = 0.0;
for (; (e_13283 < N8_13275); (e_13283 = (e_13283 + 1.0))) {
{ double i_13284 = 1.0;
for (; (i_13284 <= 4.0); (i_13284 = (i_13284 + 1.0))) {
(void)({ const Value t9609 = l_13274; ({ const Value t9610[] = {listed({Value((x02_13265 + (((x12_13266 - x02_13265) * ({ double t9611 = e_13283; (t9611 + (i_13284 / 4.0)); })) / N8_13275))), Value((((b_13272 + t_13273) - 0.3) - (0.16 * std::sin(((i_13284 / 4.0) * M_PI)))))})}; invoke(t9609, NM(2), SITE(5978), t9610, uint32_t(1)); }); });
} }
} }
(void)({ const Value t9612 = l_13274; ({ const Value t9613[] = {listed({Value(x12_13266), Value((b_13272 + t_13273))})}; invoke(t9612, NM(2), SITE(5979), t9613, uint32_t(1)); }); });
(void)({ const Value t9614 = P15_13202; ({ const Value t9615[] = {l_13274, W9_13267, Value(false)}; invoke(t9614, NM(562), SITE(5980), t9615, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_13207, TX(608)) && less(({ const Value t9616[] = {Value(12.0)}; call(r4_13201, undefined, t9616, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t9617 = P15_13202; ({ const Value t9618[] = {Value((num(w_13208) * 0.42)), Value((H7_13212 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t9617, NM(476), SITE(5981), t9618, uint32_t(5)); }); });
(void)({ const Value t9619 = P15_13202; ({ const Value t9620[] = {Value(((num(w_13208) * 0.42) + 0.95)), Value((H7_13212 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t9619, NM(349), SITE(5982), t9620, uint32_t(5)); }); });
(void)({ const Value t9621 = P15_13202; ({ const Value t9622[] = {listed({listed({Value(((num(w_13208) * 0.42) + 0.3)), Value((H7_13212 - 2.6))}), listed({Value(((num(w_13208) * 0.42) + 0.95)), Value((H7_13212 - 1.7))}), listed({Value(((num(w_13208) * 0.42) + 1.6)), Value((H7_13212 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t9621, NM(562), SITE(5983), t9622, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_13199, NM(636), SITE(5984)))) {
{
Value names6_13285 = ({ const Value t9625 = ({ const Value t9624 = ({ const Value t9623 = get(o_13199, NM(659), SITE(5985)); truthy(t9623) ? t9623 : element(G.trades_1414, k_13207); }); truthy(t9624) ? t9624 : element(G.SHOPS_1411, k_13207); }); truthy(t9625) ? t9625 : get(G.SHOPS_1411, NM(292), SITE(5986)); }); Value t0_13286 = element(names6_13285, (({ Value t9631 = get(o_13199, NM(653), SITE(5992)); !equal(t9631, ({ 0.0; undefined; })); }) ? ({ Value t9628 = ({ double t9627 = ({ Value t9626 = get(o_13199, NM(653), SITE(5987)); Jmod(num(t9626), num(lengthOf(names6_13285, SITE(5988)))); }); add(Value(t9627), lengthOf(names6_13285, SITE(5989))); }); Jmod(num(t9628), num(lengthOf(names6_13285, SITE(5990)))); }) : double(i32(({ Value t9630 = ({ const Value t9629[] = {Value(13.0)}; call(r4_13201, undefined, t9629, uint32_t(1)); }); (num(t9630) * num(lengthOf(names6_13285, SITE(5991)))); })) | i32(0.0)))); Value t_13287 = (truthy(({ const Value t9636 = regex(TX(609), ""); ({ const Value t9637[] = {t0_13286}; invoke(t9636, NM(72), SITE(5997), t9637, uint32_t(1)); }); })) ? ({ Value t9635 = G.INNS_1413; element(t9635, Jmod((Jmod(({ double t9634 = (std::floor(({ Value t9633 = ({ const Value t9632 = get(o_13199, NM(653), SITE(5993)); truthy(t9632) ? t9632 : Value(0.0); }); (num(t9633) / num(lengthOf(names6_13285, SITE(5994)))); })) * 3.0); (t9634 + double(i32(num(get(get(K2_13195, NM(500), SITE(5995)), NM(492), SITE(5996)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_13286); double open__13288 = ({ double t9647 = ({ Value t9644 = ({ const Value t9638 = L5_13206; ({ const Value t9639[] = {({ const Value t9640[] = {Value(14.0)}; call(r4_13201, undefined, t9640, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9638, NM(220), SITE(5998), t9639, uint32_t(4)); }); }); (num(t9644) * (1.0 - (0.8 * num(({ const Value t9641[] = {get(K2_13195, NM(488), SITE(5999)), add(Value(22.0), ({ const Value t9642[] = {Value(15.0)}; call(r4_13201, undefined, t9642, uint32_t(1)); })), add(Value(22.1), ({ const Value t9643[] = {Value(15.0)}; call(r4_13201, undefined, t9643, uint32_t(1)); }))}; call(G.ease_267, undefined, t9641, uint32_t(3)); }))))); }); (t9647 * (({ Value t9646 = get(K2_13195, NM(488), SITE(6000)); less(t9646, add(Value(5.0), ({ const Value t9645[] = {Value(15.0)}; call(r4_13201, undefined, t9645, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_13289 = ({ Value t9649 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t9649, double(i32((num(({ const Value t9648[] = {Value(16.0)}; call(r4_13201, undefined, t9648, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9650 = P15_13202; ({ const Value t9651[] = {Value(0.0), Value((-0.3)), w_13208, Value((g0_13210 + 0.1)), (brick2_13215 ? ({ const Value t9652 = wall6_13214; ({ const Value t9653[] = {Value(function(w641, "", 1, {}, 2))}; invoke(t9652, NM(16), SITE(6001), t9653, uint32_t(1)); }); }) : ({ const Value t9654 = wall6_13214; ({ const Value t9655[] = {Value(function(w642, "", 1, {}, 2))}; invoke(t9654, NM(16), SITE(6002), t9655, uint32_t(1)); }); }))}; invoke(t9650, NM(476), SITE(6003), t9651, uint32_t(5)); }); });
Value G22_13290 = ({ const Value t9656[] = {({ const Value t9657[] = {({ const Value t9658 = L5_13206; ({ const Value t9659[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t9658, NM(193), SITE(6004), t9659, uint32_t(1)); }); }), G.WARM4_1157, Value((0.62 * open__13288))}; call(mixc18_13205, undefined, t9657, uint32_t(3)); })}; call(css12_13204, undefined, t9656, uint32_t(1)); });
(void)({ const Value t9660 = P15_13202; ({ const Value t9661[] = {Value(0.6), Value(0.5), Value((num(w_13208) * 0.52)), Value(2.2), G22_13290}; invoke(t9660, NM(476), SITE(6005), t9661, uint32_t(5)); }); });
(void)({ const Value t9662 = P15_13202; ({ const Value t9663[] = {Value(((num(w_13208) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G22_13290}; invoke(t9662, NM(476), SITE(6006), t9663, uint32_t(5)); }); });
if (less(w_13208, Value(9.0), 1)) {
(void)({ const Value t9664 = P15_13202; ({ const Value t9665[] = {Value(((num(w_13208) * 0.52) + 2.6)), Value(0.5), Value(((num(w_13208) * 0.48) - 3.2)), Value(2.2), G22_13290}; invoke(t9664, NM(476), SITE(6007), t9665, uint32_t(5)); }); });
}
if (near__13228) {
{
(void)({ const Value t9666[] = {K2_13195, P15_13202, Value(0.6), Value(0.5), Value((num(w_13208) * 0.52)), Value(2.2), made(SHAPE(91), {t_13287, add(get(o_13199, NM(492), SITE(6008)), Value(1.0)), Value(open__13288)})}; call(G.goods_7359, undefined, t9666, uint32_t(7)); });
if (less(w_13208, Value(9.0), 1)) {
(void)({ const Value t9667[] = {K2_13195, P15_13202, Value(((num(w_13208) * 0.52) + 2.6)), Value(0.5), Value(((num(w_13208) * 0.48) - 3.2)), Value(2.2), made(SHAPE(91), {t_13287, add(get(o_13199, NM(492), SITE(6009)), Value(2.0)), Value(open__13288)})}; call(G.goods_7359, undefined, t9667, uint32_t(7)); });
}
(void)({ const Value t9668 = P15_13202; ({ const Value t9669[] = {listed({listed({listed({Value((0.6 + (num(w_13208) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_13208) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9668, NM(210), SITE(6010), t9669, uint32_t(3)); }); });
}
}
if (less(({ const Value t9670[] = {Value(17.0)}; call(r4_13201, undefined, t9670, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t9671 = P15_13202; ({ const Value t9672[] = {Value(0.3), Value(3.36), Value((num(w_13208) - 0.6)), Value(0.7), q2_13289}; invoke(t9671, NM(476), SITE(6011), t9672, uint32_t(5)); }); });
{ double e_13293 = 0.0;
for (; (e_13293 < 8.0); (e_13293 = (e_13293 + 1.0))) {
(void)({ const Value t9674 = P15_13202; ({ const Value t9675[] = {listed({listed({Value((0.4 + (({ double t9676 = (num(w_13208) - 0.8); (t9676 * e_13293); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t9677 = (num(w_13208) - 0.8); (t9677 * (e_13293 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t9678 = (num(w_13208) - 0.2); (t9678 * (e_13293 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t9679 = (num(w_13208) - 0.2); (t9679 * e_13293); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_13293) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_13289), Value(false)}; invoke(t9674, NM(562), SITE(6012), t9675, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t9680 = P15_13202; ({ const Value t9681[] = {Value(0.3), Value(2.85), Value((num(w_13208) - 0.6)), Value(0.75), q2_13289}; invoke(t9680, NM(476), SITE(6013), t9681, uint32_t(5)); }); });
}
(void)({ const Value t9684 = ({ const Value t9682 = K2_13195; ({ const Value t9683[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_13198) * 1.9)))), Value(700.0)}; invoke(t9682, NM(586), SITE(6014), t9683, uint32_t(2)); }); }); set(c2_13203, NM(26), t9684, SITE(6015)); t9684; });
if (({ Value t9687 = get(({ const Value t9685 = c2_13203; ({ const Value t9686[] = {t_13287}; invoke(t9685, NM(28), SITE(6016), t9686, uint32_t(1)); }); }), NM(29), SITE(6017)); less(t9687, Value(((num(w_13208) * m3_13198) - 8.0)), 0); })) {
{
(void)({ const Value t9688 = TX(11); set(c2_13203, NM(31), t9688, SITE(6018)); t9688; });
(void)({ const Value t9690 = ({ const Value t9689[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L5_13206, NM(576), SITE(6019))), open__13288))))}; call(css12_13204, undefined, t9689, uint32_t(2)); }); set(c2_13203, NM(27), t9690, SITE(6020)); t9690; });
(void)({ const Value t9691 = c2_13203; ({ const Value t9692[] = {t_13287, ({ const Value t9693 = P15_13202; ({ const Value t9694[] = {Value((num(w_13208) / 2.0))}; invoke(t9693, NM(477), SITE(6021), t9694, uint32_t(1)); }); }), ({ const Value t9695 = P15_13202; ({ const Value t9696[] = {Value((less(({ const Value t9697[] = {Value(17.0)}; call(r4_13201, undefined, t9697, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t9695, NM(560), SITE(6022), t9696, uint32_t(1)); }); })}; invoke(t9691, NM(33), SITE(6023), t9692, uint32_t(3)); }); });
(void)({ const Value t9698 = TX(13); set(c2_13203, NM(31), t9698, SITE(6024)); t9698; });
}
}
}
} else {
{
double a2_13294 = ((d_13222 * double(i32(nx_13221) >> (u32(1.0) & 31))) + ((d_13222 - 1.2) / 2.0));
(void)({ const Value t9699 = P15_13202; ({ const Value t9700[] = {Value(a2_13294), Value(0.0), Value(1.2), Value(2.2), ({ Value t9702 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t9702, double(i32((num(({ const Value t9701[] = {Value(18.0)}; call(r4_13201, undefined, t9701, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t9699, NM(476), SITE(6025), t9700, uint32_t(5)); }); });
if (equal(k_13207, TX(601))) {
(void)({ const Value t9703 = P15_13202; ({ const Value t9704[] = {Value((a2_13294 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t9703, NM(476), SITE(6026), t9704, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 48746
Value w685(const Call& c) { (void)c;     Value o_13633 = c[0]; 
return get(o_13633, NM(418), SITE(6490));
}
// free4 48966
Value f731(Value x_13802, double r4_13803, Value out10_13789, Value was_13797, Value what_13791) { 
return ({ const Value t10656 = ({ const bool t10653 = (less(x_13802, Value(4000.0), 1) && less(x_13802, Value((num(get(out10_13789, NM(207), SITE(6609))) - 4000.0)), 0)); !t10653 ? Value(t10653) : ({ const Value t10651 = was_13797; ({ const Value t10652[] = {Value(function(w732, "", 1, {x_13802}, 2))}; invoke(t10651, NM(597), SITE(6610), t10652, uint32_t(1)); }); }); }); !truthy(t10656) ? t10656 : Value(!truthy(({ const Value t10654 = get(out10_13789, NM(663), SITE(6611)); ({ const Value t10655[] = {Value(function(w733, "", 1, {x_13802, what_13791, Value(r4_13803)}, 2))}; invoke(t10654, NM(73), SITE(6612), t10655, uint32_t(1)); }); }))); });
}
// placeName 48561
Value f745(Value r4_13861, Value type_13862, Box* NAMES14_13428) { 
return (truthy(({ Value t10746; t10746 = ({ const Value t10747 = get(NAMES14_13428->v, NM(760), SITE(6703)); if (t10747.none()) goto L10745; element(t10747, type_13862); }); L10745: t10746; })) ? ({ Value t10737 = add(({ const Value t10733 = r4_13861; ({ const Value t10734[] = {element(element(get(NAMES14_13428->v, NM(760), SITE(6693)), type_13862), 0.0)}; invoke(t10733, NM(267), SITE(6694), t10734, uint32_t(1)); }); }), TX(67)); add(t10737, ({ const Value t10735 = r4_13861; ({ const Value t10736[] = {element(element(get(NAMES14_13428->v, NM(760), SITE(6695)), type_13862), 1.0)}; invoke(t10735, NM(267), SITE(6696), t10736, uint32_t(1)); }); })); }) : ({ Value t10744 = ({ const Value t10738 = r4_13861; ({ const Value t10739[] = {get(NAMES14_13428->v, NM(60), SITE(6697))}; invoke(t10738, NM(267), SITE(6698), t10739, uint32_t(1)); }); }); add(t10744, ({ const Value t10740 = r4_13861; ({ const Value t10741[] = {({ const Value t10743 = element(get(NAMES14_13428->v, NM(129), SITE(6699)), type_13862); truthy(t10743) ? t10743 : ({ Value t10742 = get(NAMES14_13428->v, NM(129), SITE(6700)); element(t10742, get(NAMES14_13428->v, NM(715), SITE(6701))); }); })}; invoke(t10740, NM(267), SITE(6702), t10741, uint32_t(1)); }); })); }));
}
// nameOf3 48599
Value f770(Value t_13919) { Globals& G = *now_; 
return ({ const Value t10826 = element(G.SAME_1134, t_13919); truthy(t10826) ? t10826 : t_13919; });
}
// function 48608
Value w777(const Call& c) { (void)c;   const Value q2_13933 = c.fn->held_()[0];  Value o_13934 = c[0]; 
return Value((({ double t10846 = ({ Value t10845 = get(q2_13933, NM(486), SITE(6772)); (num(t10845) - num(get(o_13934, NM(486), SITE(6773)))); }); (t10846 - num(get(o_13934, NM(207), SITE(6774)))); }) > 120000.0));
}
// function 49178
Value w815(const Call& c) { (void)c;     Value p_14063 = c[0]; Value q2_14064 = c[1]; 
return Value(({ Value t11018 = get(p_14063, NM(103), SITE(6937)); (num(t11018) - num(get(q2_14064, NM(103), SITE(6938)))); }));
}
// function 57288
Value w965(const Call& c) { (void)c;   const Value c2_15317 = c.fn->held_()[0];  Value q2_15344 = c[0]; Value i_15345 = c[1]; 
return ({ const Value t13844 = c2_15317; const Value t13845 = element(t13844, (truthy(i_15345) ? TX(257) : TX(258))); ({ const Value t13846[] = {element(q2_15344, 0.0), element(q2_15344, 1.0)}; call(t13845, t13844, t13846, uint32_t(2)); }); });
}
// on 59616
Value w1115(const Call& c) { (void)c;   Box* c2_15948 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_15966 = c[0]; 
(void)(c2_15948->v = x2_15966);
return undefined;
}
// function 61787
Value w1197(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16500 = c.fn->held_()[0]; const Value p_16505 = c.fn->held_()[1]; const Value T6_16495 = c.fn->held_()[2]; const Value css12_16502 = c.fn->held_()[3]; const Value I2_16517 = c.fn->held_()[4]; const Value n3_16507 = c.fn->held_()[5]; const Value r4_16515 = c.fn->held_()[6]; const Value heap5_16543 = c.fn->held_()[7]; const Value c2_16501 = c.fn->held_()[8]; const Value G22_16514 = c.fn->held_()[9];   
Value V5_16630 = ({ const Value t18713[] = {get(G.IN_2056, NM(1080), SITE(11831))}; call(box11_16500, undefined, t18713, uint32_t(1)); }); const Value t18714 = listOf(get(p_16505, NM(703), SITE(11832))); Value x_16631 = element(t18714, 0.0); Value e_16632 = element(t18714, 1.0); double w_16633 = (num(e_16632) - num(x_16631));
(void)({ const Value t18715 = V5_16630; ({ const Value t18716[] = {x_16631, Value(0.0), Value(w_16633), Value(1.32), f1180(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18715, NM(120), SITE(11833), t18716, uint32_t(5)); }); });
(void)f1193(V5_16630, add(x_16631, Value(0.03)), 0.1, (w_16633 - 0.06), 1.18, 3.0, Value(90.0), undefined, r4_16515, heap5_16543);
(void)f1190(MISSING, heap5_16543, c2_16501, G22_16514, css12_16502, I2_16517, T6_16495, n3_16507);
(void)({ const Value t18717 = V5_16630; ({ const Value t18718[] = {({ const Value t18719 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t18720[] = {Value(function(w1198, "", 1, {x_16631, Value(w_16633)}, 2))}; invoke(t18719, NM(16), SITE(11834), t18720, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18717, NM(210), SITE(11835), t18718, uint32_t(3)); }); });
(void)({ const Value t18721 = V5_16630; ({ const Value t18722[] = {Value((num(x_16631) - 0.04)), Value(1.32), Value((w_16633 + 0.08)), Value(0.06), f1180(get(T6_16495, NM(1079), SITE(11836)), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18721, NM(120), SITE(11837), t18722, uint32_t(6)); }); });
return undefined;
}
// shopFront 62597
Value f1249(Value K2_16937, Value i_16938, Value me_16939, Value live3_16940) { Globals& G = *now_; 
const Value t19257 = K2_16937; needObject(t19257); Value c2_16941 = get(t19257, NM(186), SITE(12217)); Value world_16942 = get(t19257, NM(500), SITE(12218)); Value css12_16943 = get(t19257, NM(555), SITE(12219)); Value mixc18_16944 = get(t19257, NM(556), SITE(12220)); Value L5_16945 = get(t19257, NM(207), SITE(12221)); Value PX_16946 = get(t19257, NM(592), SITE(12222)); Value dz_16947 = get(t19257, NM(587), SITE(12223)); Value line10_16948 = get(t19257, NM(49), SITE(12224)); Value ink2_16949 = ({ const Value t19258[] = {({ const Value t19259[] = {line10_16948, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_16944, undefined, t19259, uint32_t(3)); }), Value(0.9)}; call(css12_16943, undefined, t19258, uint32_t(2)); }); Value out10_16950 = Value(array());
(void)({ PX_16946; undefined; });
Value box11_16951 = f1233(K2_16937, i_16938, ink2_16949, undefined);
Value look7_16952 = ({ const Value t19260 = get(get(world_16942, NM(104), SITE(12225)), NM(779), SITE(12226)); truthy(t19260) ? t19260 : Value(object()); }); Value own9_16953 = ({ const Value t19265 = ({ const Value t19264 = ({ Value t19262 = G.LOOK4_2095; element(t19262, ({ const Value t19261[] = {get(get(world_16942, NM(104), SITE(12227)), NM(80), SITE(12228)), i_16938}; call(G.kindOf2_1303, undefined, t19261, uint32_t(2)); })); }); truthy(t19264) ? t19264 : ({ Value t19263 = G.LOOK4_2095; element(t19263, get(i_16938, NM(256), SITE(12229))); }); }); truthy(t19265) ? t19265 : get(G.LOOK4_2095, NM(779), SITE(12230)); }); Value P15_16954 = Value(function(w1250, "P15", 1, {mixc18_16944, L5_16945}, 2)); Value T6_16955 = made(SHAPE(175), {P15_16954, ink2_16949, Value(function(w1251, "glow", 0, {css12_16943, L5_16945}, 2)), get(L5_16945, NM(65), SITE(12231)), Value(function(w1252, "r", 1, {i_16938}, 2)), ({ const Value t19266[] = {get(K2_16937, NM(500), SITE(12232)), i_16938, ({ const Value t19267 = get(look7_16952, NM(1091), SITE(12233)); truthy(t19267) ? t19267 : G.ACCENT_2082; })}; call(G.accentOf_1313, undefined, t19266, uint32_t(3)); })});
(void)({ const Value t19268 = live3_16940; set(T6_16955, NM(1015), t19268, SITE(12234)); t19268; });
(void)({ const Value t19269 = Value(function(w1253, "", 1, {world_16942, i_16938, K2_16937, T6_16955, live3_16940, box11_16951}, 2)); set(T6_16955, NM(673), t19269, SITE(12235)); t19269; });
{
Value B14_16962 = ({ const Value t19270[] = {get(G.AT2_2077, NM(636), SITE(12236))}; call(box11_16951, undefined, t19270, uint32_t(1)); });
if (truthy(({ const Value t19271 = B14_16962; ({ Arr* t19272 = array(1); spread(t19272, (equal(({ const Value t19273[] = {get(get(world_16942, NM(104), SITE(12237)), NM(80), SITE(12238)), i_16938}; call(G.kindOf2_1303, undefined, t19273, uint32_t(2)); }), TX(561)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t19272r = invoke(t19271, NM(1090), SITE(12239), t19272->a, uint32_t(t19272->n)); keep(t19272); t19272r; }); }))) {
(void)({ const Value t19274 = out10_16950; ({ const Value t19275[] = {listed({get(G.AT2_2077, NM(636), SITE(12240)), Value(function(w1254, "", 0, {world_16942, i_16938, look7_16952, own9_16953, K2_16937, B14_16962, T6_16955}, 2))})}; invoke(t19274, NM(2), SITE(12241), t19275, uint32_t(1)); }); });
}
}
{
Value B14_16963 = ({ const Value t19276[] = {get(G.AT2_2077, NM(1092), SITE(12242))}; call(box11_16951, undefined, t19276, uint32_t(1)); });
if (truthy(({ const Value t19277 = B14_16963; ({ const Value t19278[] = {Value((-19.0)), Value(19.0)}; invoke(t19277, NM(1090), SITE(12243), t19278, uint32_t(2)); }); }))) {
(void)({ const Value t19279 = out10_16950; ({ const Value t19280[] = {listed({get(G.AT2_2077, NM(1092), SITE(12244)), Value(function(w1255, "", 0, {K2_16937, i_16938, B14_16963, T6_16955, look7_16952, me_16939}, 2))})}; invoke(t19279, NM(2), SITE(12245), t19280, uint32_t(1)); }); });
}
}
{
double z_16964 = 26.3; Value B14_16965 = ({ const Value t19281[] = {Value(z_16964)}; call(box11_16951, undefined, t19281, uint32_t(1)); }); double x_16966 = (-58.0);
if (truthy(({ const Value t19282 = B14_16965; ({ const Value t19283[] = {Value((x_16966 - 3.0)), Value((x_16966 + 3.0))}; invoke(t19282, NM(1090), SITE(12246), t19283, uint32_t(2)); }); }))) {
(void)({ const Value t19284 = out10_16950; ({ const Value t19285[] = {listed({Value(z_16964), Value(function(w1256, "", 0, {look7_16952, K2_16937, i_16938, B14_16965, T6_16955, Value(x_16966)}, 2))})}; invoke(t19284, NM(2), SITE(12247), t19285, uint32_t(1)); }); });
}
}
{
Value B14_16967 = ({ const Value t19286[] = {get(G.AT2_2077, NM(565), SITE(12248))}; call(box11_16951, undefined, t19286, uint32_t(1)); });
if (truthy(({ const Value t19287 = B14_16967; ({ const Value t19288[] = {Value((-20.0)), Value(20.0)}; invoke(t19287, NM(1090), SITE(12249), t19288, uint32_t(2)); }); }))) {
(void)({ const Value t19289 = out10_16950; ({ const Value t19290[] = {listed({get(G.AT2_2077, NM(565), SITE(12250)), Value(function(w1257, "", 0, {world_16942, i_16938, K2_16937, T6_16955, box11_16951, look7_16952, own9_16953, B14_16967}, 2))})}; invoke(t19289, NM(2), SITE(12251), t19290, uint32_t(1)); }); });
}
}
return out10_16950;
}
// function 63530
Value w1315(const Call& c) { (void)c;     Value v_17268 = c[0]; 
return Value((num(v_17268) * 0.7));
}
// function 63930
Value w1339(const Call& c) { (void)c;     Value a2_17359 = c[0]; 
return ({ const Value t20568 = a2_17359; ({ const Value t20569[] = {TX(497), Value(4.0)}; invoke(t20568, NM(1131), SITE(12977), t20569, uint32_t(2)); }); });
}
// function 63982
Value w1347(const Call& c) { (void)c;     Value a2_17379 = c[0]; 
return ({ const Value t20695 = a2_17379; ({ const Value t20696[] = {Value(1.0)}; invoke(t20695, NM(143), SITE(13063), t20696, uint32_t(1)); }); });
}
// function 64531
Value w1450(const Call& c) { (void)c;   const Value S44_17579 = c.fn->held_()[0];  Value a2_17582 = c[0]; Value i_17583 = c[1]; 
return ({ const Value t21873 = a2_17582; ({ const Value t21874[] = {Value(({ double t21875 = (num(get(S44_17579, NM(7), SITE(13874))) - 1.4); (t21875 + (num(i_17583) * 1.4)); })), get(S44_17579, NM(493), SITE(13875))}; invoke(t21873, NM(1127), SITE(13876), t21874, uint32_t(2)); }); });
}
// function 64663
static Sleeper g1471(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17626 = c[0]; 
Value l_17627 = ({ const Value t22134[] = {S44_17626, Value(function(w1472, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_2133, undefined, t22134, uint32_t(5)); }); Value d_17628 = ({ const Value t22135 = S44_17626; ({ const Value t22136[] = {({ Obj* t22137 = object(2); copyInto(t22137, ({ const Value t22138 = S44_17626; ({ const Value t22139[] = {TX(1119)}; invoke(t22138, NM(425), SITE(14069), t22139, uint32_t(1)); }); })); t22137->put(NM(460), TX(1160)); Value{t22137}; }), TX(9)}; invoke(t22135, NM(1129), SITE(14070), t22136, uint32_t(2)); }); });
(void)({ const Value t22140 = TX(1105); set(d_17628, NM(84), t22140, SITE(14071)); t22140; });
(void)(co_await Each{({ const Value t22141 = S44_17626; ({ Arr* t22142 = array(2); t22142->push(({ const Value t22143 = d_17628; ({ const Value t22144[] = {add(get(S44_17626, NM(7), SITE(14072)), Value(2.6)), get(S44_17626, NM(493), SITE(14073))}; invoke(t22143, NM(1127), SITE(14074), t22144, uint32_t(2)); }); })); spread(t22142, ({ const Value t22145 = l_17627; ({ const Value t22146[] = {Value(function(w1473, "", 2, {S44_17626}, 2))}; invoke(t22145, NM(16), SITE(14075), t22146, uint32_t(1)); }); })); const Value t22142r = invoke(t22141, NM(292), SITE(14076), t22142->a, uint32_t(t22142->n)); keep(t22142); t22142r; }); })});
Value t_17629 = ({ const Value t22147 = S44_17626; ({ const Value t22148[] = {TX(1497), get(d_17628, NM(7), SITE(14077)), add(get(d_17628, NM(493), SITE(14078)), Value(0.05))}; invoke(t22147, NM(411), SITE(14079), t22148, uint32_t(3)); }); });
(void)({ const double t22149 = (-1.0); set(d_17628, NM(370), Value(t22149), SITE(14080)); t22149; });
(void)({ const Value t22151 = ({ const Value t22150 = TX(1105); set(d_17628, NM(361), t22150, SITE(14081)); t22150; }); set(d_17628, NM(723), t22151, SITE(14082)); t22151; });
Value o_17630 = ({ const Value t22152 = S44_17626; ({ const Value t22153[] = {TX(1316), d_17628, Value((-12.0))}; invoke(t22152, NM(1144), SITE(14083), t22153, uint32_t(3)); }); });
{ Box* i_17634 = box(Value(0.0));
for (bool t22154 = false;; t22154 = true) { if (t22154) { i_17634 = box(i_17634->v); (i_17634->v = Value((num(i_17634->v) + 1.0)));
 } if (!less(i_17634->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t22155 = S44_17626; ({ Arr* t22156 = array(1); spread(t22156, ({ const Value t22157 = l_17627; ({ const Value t22158[] = {Value(function(w1474, "", 1, {Value(reinterpret_cast<uint64_t>(i_17634), 0)}, 2))}; invoke(t22157, NM(16), SITE(14084), t22158, uint32_t(1)); }); })); const Value t22156r = invoke(t22155, NM(292), SITE(14085), t22156->a, uint32_t(t22156->n)); keep(t22156); t22156r; }); })});
} }
(void)call(o_17630, undefined, nullptr, uint32_t(0));
(void)({ const double t22159 = 0.0; set(d_17628, NM(723), Value(t22159), SITE(14086)); t22159; });
(void)({ const Value t22160 = TX(500); set(d_17628, NM(361), t22160, SITE(14087)); t22160; });
(void)({ const bool t22161 = true; set(t_17629, NM(1135), Value(t22161), SITE(14088)); t22161; });
(void)({ const Value t22162 = S44_17626; ({ const Value t22163[] = {TX(1236), Value((-16.0)), element(l_17627, 1.0)}; invoke(t22162, NM(1113), SITE(14089), t22163, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22164 = S44_17626; ({ Arr* t22165 = array(1); spread(t22165, ({ const Value t22166 = l_17627; ({ const Value t22167[] = {Value(function(w1475, "", 1, {}, 2))}; invoke(t22166, NM(16), SITE(14090), t22167, uint32_t(1)); }); })); const Value t22165r = invoke(t22164, NM(292), SITE(14091), t22165->a, uint32_t(t22165->n)); keep(t22165); t22165r; }); })});
(void)(co_await Each{({ const Value t22168 = S44_17626; ({ Arr* t22169 = array(2); t22169->push(({ const Value t22170 = d_17628; ({ const Value t22171[] = {Value(1.0)}; invoke(t22170, NM(143), SITE(14092), t22171, uint32_t(1)); }); })); spread(t22169, ({ const Value t22172 = l_17627; ({ const Value t22173[] = {Value(function(w1476, "", 1, {}, 2))}; invoke(t22172, NM(16), SITE(14093), t22173, uint32_t(1)); }); })); const Value t22169r = invoke(t22168, NM(292), SITE(14094), t22169->a, uint32_t(t22169->n)); keep(t22169); t22169r; }); })});
co_return undefined;
}
Value w1471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64680
static Sleeper g1477(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17638 = c[0]; 
Value s2_17639 = ({ const Value t22188 = S44_17638; ({ const Value t22189[] = {TX(13), TX(9)}; invoke(t22188, NM(1128), SITE(14103), t22189, uint32_t(2)); }); }); Value a2_17640 = ({ const Value t22190 = S44_17638; ({ const Value t22191[] = {TX(1342), s2_17639}; invoke(t22190, NM(1129), SITE(14104), t22191, uint32_t(2)); }); });
(void)({ const Value t22192 = TX(1322); set(a2_17640, NM(84), t22192, SITE(14105)); t22192; });
(void)({ const Value t22194 = ({ const Value t22193 = TX(278); set(a2_17640, NM(361), t22193, SITE(14106)); t22193; }); set(a2_17640, NM(723), t22194, SITE(14107)); t22194; });
(void)({ const Value t22197 = ({ const Value t22195 = S44_17638; ({ const Value t22196[] = {TX(887), TX(1160), TX(1498)}; invoke(t22195, NM(1128), SITE(14108), t22196, uint32_t(3)); }); }); set(a2_17640, NM(512), t22197, SITE(14109)); t22197; });
(void)(co_await Each{({ const Value t22198 = a2_17640; ({ const Value t22199[] = {get(S44_17638, NM(7), SITE(14110)), get(S44_17638, NM(493), SITE(14111)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t22198, NM(1127), SITE(14112), t22199, uint32_t(3)); }); })});
if (truthy(({ const Value t22200 = S44_17638; ({ const Value t22201[] = {Value(0.5)}; invoke(t22200, NM(124), SITE(14113), t22201, uint32_t(1)); }); }))) {
{
Value b_17641 = ({ const Value t22202 = S44_17638; ({ const Value t22203[] = {TX(1342), (equal(s2_17639, TX(13)) ? TX(9) : TX(13))}; invoke(t22202, NM(1129), SITE(14114), t22203, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22204 = b_17641; ({ const Value t22205[] = {({ Value t22206 = get(S44_17638, NM(7), SITE(14115)); add(t22206, Value((num(get(a2_17640, NM(370), SITE(14116))) * 1.1))); }), get(S44_17638, NM(493), SITE(14117))}; invoke(t22204, NM(1127), SITE(14118), t22205, uint32_t(2)); }); })});
(void)({ const double t22207 = (-num(get(a2_17640, NM(370), SITE(14119)))); set(b_17641, NM(370), Value(t22207), SITE(14120)); t22207; });
(void)(co_await Each{({ const Value t22208 = S44_17638; ({ const Value t22209[] = {({ const Value t22210 = a2_17640; ({ const Value t22211[] = {TX(278), Value(6.0)}; invoke(t22210, NM(1131), SITE(14121), t22211, uint32_t(2)); }); }), ({ const Value t22212 = b_17641; ({ const Value t22213[] = {TX(497), Value(6.0)}; invoke(t22212, NM(1131), SITE(14122), t22213, uint32_t(2)); }); })}; invoke(t22208, NM(292), SITE(14123), t22209, uint32_t(2)); }); })});
(void)({ const Value t22214 = S44_17638; ({ const Value t22215[] = {TX(1488), Value((-20.0)), b_17641}; invoke(t22214, NM(1113), SITE(14124), t22215, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22216 = b_17641; ({ const Value t22217[] = {TX(1179), Value(2.0)}; invoke(t22216, NM(1131), SITE(14125), t22217, uint32_t(2)); }); })});
(void)({ const Value t22218 = S44_17638; ({ const Value t22219[] = {({ const Value t22220 = b_17641; invoke(t22220, NM(143), SITE(14126), nullptr, uint32_t(0)); })}; invoke(t22218, NM(453), SITE(14127), t22219, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22221 = a2_17640; ({ const Value t22222[] = {Value((equal(s2_17639, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t22221, NM(143), SITE(14128), t22222, uint32_t(2)); }); })});
co_return undefined;
}
Value w1477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64895
static Sleeper g1515(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17717 = c[0]; 
const Value t22716 = listOf(({ const Value t22713[] = {S44_17717, ({ const Value t22714 = S44_17717; ({ const Value t22715[] = {TX(53), TX(1342), TX(1119)}; invoke(t22714, NM(1128), SITE(14442), t22715, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_2133, undefined, t22713, uint32_t(3)); })); Value a2_17718 = element(t22716, 0.0); Value b_17719 = element(t22716, 1.0);
(void)(co_await Each{({ const Value t22717 = S44_17717; ({ const Value t22718[] = {({ const Value t22719 = a2_17718; ({ const Value t22720[] = {add(get(S44_17717, NM(7), SITE(14443)), Value(0.5)), get(S44_17717, NM(493), SITE(14444))}; invoke(t22719, NM(1127), SITE(14445), t22720, uint32_t(2)); }); }), ({ const Value t22721 = b_17719; ({ const Value t22722[] = {Value((num(get(S44_17717, NM(7), SITE(14446))) - 0.5)), get(S44_17717, NM(493), SITE(14447))}; invoke(t22721, NM(1127), SITE(14448), t22722, uint32_t(2)); }); })}; invoke(t22717, NM(292), SITE(14449), t22718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22723 = a2_17718; ({ const Value t22724[] = {TX(925), Value(2.4)}; invoke(t22723, NM(1131), SITE(14450), t22724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22725 = S44_17717; ({ const Value t22726[] = {({ const Value t22727 = a2_17718; ({ const Value t22728[] = {TX(1071), Value(5.0)}; invoke(t22727, NM(1131), SITE(14451), t22728, uint32_t(2)); }); }), ({ const Value t22729 = b_17719; ({ const Value t22730[] = {TX(499), Value(5.0)}; invoke(t22729, NM(1131), SITE(14452), t22730, uint32_t(2)); }); })}; invoke(t22725, NM(292), SITE(14453), t22726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22731 = S44_17717; ({ const Value t22732[] = {({ const Value t22733 = a2_17718; ({ const Value t22734[] = {TX(499), Value(2.0)}; invoke(t22733, NM(1131), SITE(14454), t22734, uint32_t(2)); }); }), ({ const Value t22735 = b_17719; ({ const Value t22736[] = {TX(1364), Value(1.7)}; invoke(t22735, NM(1131), SITE(14455), t22736, uint32_t(2)); }); })}; invoke(t22731, NM(292), SITE(14456), t22732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22737[] = {S44_17717, a2_17718, b_17719, Value(10.0)}; call(G.chat_7498, undefined, t22737, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22738 = S44_17717; ({ const Value t22739[] = {({ const Value t22740 = a2_17718; ({ const Value t22741[] = {Value(1.0)}; invoke(t22740, NM(143), SITE(14457), t22741, uint32_t(1)); }); }), ({ const Value t22742 = b_17719; ({ const Value t22743[] = {Value(1.0)}; invoke(t22742, NM(143), SITE(14458), t22743, uint32_t(1)); }); })}; invoke(t22738, NM(292), SITE(14459), t22739, uint32_t(2)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65203
Value w1555(const Call& c) { (void)c;     Value b_17811 = c[0]; 
return ({ const Value t23420 = b_17811; ({ const Value t23421[] = {TX(1179), Value(2.0)}; invoke(t23420, NM(1131), SITE(14883), t23421, uint32_t(2)); }); });
}
// function 65353
static Sleeper g1569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17850 = c[0]; 
Value a2_17851 = ({ const Value t23731 = S44_17850; ({ const Value t23732[] = {TX(1366), null, made(SHAPE(287), {Value((num(element(get(S44_17850, NM(603), SITE(15100)), 0.0)) - 1.0)), get(S44_17850, NM(493), SITE(15101))})}; invoke(t23731, NM(1130), SITE(15102), t23732, uint32_t(3)); }); }); Value b_17852 = ({ const Value t23733 = S44_17850; ({ const Value t23734[] = {TX(1366), null, made(SHAPE(287), {add(element(get(S44_17850, NM(603), SITE(15103)), 1.0), Value(1.0)), get(S44_17850, NM(493), SITE(15104))})}; invoke(t23733, NM(1130), SITE(15105), t23734, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23735 = S44_17850; ({ const Value t23736[] = {({ const Value t23737 = a2_17851; ({ const Value t23738[] = {Value((num(get(S44_17850, NM(7), SITE(15106))) - 0.5)), get(S44_17850, NM(493), SITE(15107))}; invoke(t23737, NM(1127), SITE(15108), t23738, uint32_t(2)); }); }), ({ const Value t23739 = b_17852; ({ const Value t23740[] = {add(get(S44_17850, NM(7), SITE(15109)), Value(0.5)), get(S44_17850, NM(493), SITE(15110))}; invoke(t23739, NM(1127), SITE(15111), t23740, uint32_t(2)); }); })}; invoke(t23735, NM(292), SITE(15112), t23736, uint32_t(2)); }); })});
(void)({ const double t23741 = 1.0; set(a2_17851, NM(370), Value(t23741), SITE(15113)); t23741; });
(void)({ const double t23742 = (-1.0); set(b_17852, NM(370), Value(t23742), SITE(15114)); t23742; });
(void)({ const Value t23743 = S44_17850; ({ const Value t23744[] = {TX(1585), Value((-14.0)), a2_17851}; invoke(t23743, NM(1113), SITE(15115), t23744, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23745 = S44_17850; ({ const Value t23746[] = {Value(3.0)}; invoke(t23745, NM(1069), SITE(15116), t23746, uint32_t(1)); }); })});
(void)({ const Value t23747 = S44_17850; ({ const Value t23748[] = {TX(1537), Value((-10.0)), a2_17851}; invoke(t23747, NM(1113), SITE(15117), t23748, uint32_t(3)); }); });
Value f3_17853 = ({ const Value t23749 = S44_17850; ({ const Value t23750[] = {TX(1586), get(S44_17850, NM(7), SITE(15118)), Value((num(get(S44_17850, NM(493), SITE(15119))) - 0.1))}; invoke(t23749, NM(411), SITE(15120), t23750, uint32_t(3)); }); });
Value t_17854 = Value(0.0);
while (less(t_17854, Value(2.2), 0)) {
{
(void)(t_17854 = ({ Value t23751 = t_17854; add(t23751, (co_await Rest{undefined})); }));
(void)({ const double t23753 = ({ double t23752 = (num(get(S44_17850, NM(7), SITE(15121))) - 0.3); (t23752 + (0.2 * std::sin((num(t_17854) * 17.0)))); }); set(a2_17851, NM(7), Value(t23753), SITE(15122)); t23753; });
(void)({ const Value t23755 = ({ Value t23754 = add(get(S44_17850, NM(7), SITE(15123)), Value(0.3)); add(t23754, Value((0.2 * std::cos((num(t_17854) * 15.0))))); }); set(b_17852, NM(7), t23755, SITE(15124)); t23755; });
}
}
(void)({ const bool t23756 = true; set(f3_17853, NM(1135), Value(t23756), SITE(15125)); t23756; });
Value o_17855 = ({ const Value t23757 = S44_17850; ({ const Value t23758[] = {TX(1131), ({ const Value t23759 = S44_17850; ({ const Value t23760[] = {TX(13), TX(9)}; invoke(t23759, NM(1128), SITE(15126), t23760, uint32_t(2)); }); })}; invoke(t23757, NM(1129), SITE(15127), t23758, uint32_t(2)); }); });
(void)({ const Value t23761 = S44_17850; ({ const Value t23762[] = {({ const Value t23763 = Value(function(w1570, "", 0, {o_17855, S44_17850}, 0)); call(t23763, undefined, nullptr, uint32_t(0)); })}; invoke(t23761, NM(453), SITE(15128), t23762, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23764 = S44_17850; ({ const Value t23765[] = {({ const Value t23766 = a2_17851; ({ const Value t23767[] = {Value((num(element(get(S44_17850, NM(603), SITE(15129)), 0.0)) - 1.0)), get(S44_17850, NM(493), SITE(15130)), made(SHAPE(270), {Value(5.0)})}; invoke(t23766, NM(1127), SITE(15131), t23767, uint32_t(3)); }); }), ({ const Value t23768 = b_17852; ({ const Value t23769[] = {add(element(get(S44_17850, NM(603), SITE(15132)), 1.0), Value(1.0)), get(S44_17850, NM(493), SITE(15133)), made(SHAPE(270), {Value(5.0)})}; invoke(t23768, NM(1127), SITE(15134), t23769, uint32_t(3)); }); })}; invoke(t23764, NM(292), SITE(15135), t23765, uint32_t(2)); }); })});
(void)({ const bool t23771 = ({ const bool t23770 = true; set(b_17852, NM(1135), Value(t23770), SITE(15136)); t23770; }); set(a2_17851, NM(1135), Value(t23771), SITE(15137)); t23771; });
(void)(co_await Each{({ const Value t23772 = S44_17850; ({ const Value t23773[] = {Value(function(w1571, "", 0, {o_17855}, 2)), Value(60.0)}; invoke(t23772, NM(1142), SITE(15138), t23773, uint32_t(2)); }); })});
co_return undefined;
}
Value w1569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65515
Value w1598(const Call& c) { (void)c;     Value a2_17907 = c[0]; 
(void)({ const double t24109 = 1.0; set(a2_17907, NM(370), Value(t24109), SITE(15379)); t24109; });
(void)({ const Value t24111 = ({ const Value t24110 = TX(286); set(a2_17907, NM(723), t24110, SITE(15380)); t24110; }); set(a2_17907, NM(361), t24111, SITE(15381)); t24111; });
(void)({ const Value t24112 = ({ 0.0; undefined; }); set(a2_17907, NM(84), t24112, SITE(15382)); t24112; });
return undefined;
}
// function 66423
static Sleeper g1685(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18121 = c[0]; 
Value a2_18122 = ({ const Value t25819 = S44_18121; ({ const Value t25820[] = {({ const Value t25821 = S44_18121; ({ const Value t25822[] = {TX(1135), TX(1119), TX(1342)}; invoke(t25821, NM(1128), SITE(16532), t25822, uint32_t(3)); }); }), ({ const Value t25823 = S44_18121; ({ const Value t25824[] = {TX(13), TX(9)}; invoke(t25823, NM(1128), SITE(16533), t25824, uint32_t(2)); }); })}; invoke(t25819, NM(1129), SITE(16534), t25820, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25825 = a2_18122; ({ const Value t25826[] = {add(get(G.WC_2107, NM(129), SITE(16535)), Value(0.85)), get(G.Z_2151, NM(621), SITE(16536))}; invoke(t25825, NM(1127), SITE(16537), t25826, uint32_t(2)); }); })});
(void)({ const double t25827 = (-1.0); set(a2_18122, NM(370), Value(t25827), SITE(16538)); t25827; });
(void)(co_await Each{({ const Value t25828 = a2_18122; ({ const Value t25829[] = {TX(117), Value(2.0)}; invoke(t25828, NM(1131), SITE(16539), t25829, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25830 = a2_18122; ({ const Value t25831[] = {TX(1122), ({ const Value t25832 = S44_18121; ({ const Value t25833[] = {Value(7.0), Value(12.0)}; invoke(t25832, NM(126), SITE(16540), t25833, uint32_t(2)); }); }), made(SHAPE(181), {TX(1211)})}; invoke(t25830, NM(1131), SITE(16541), t25831, uint32_t(3)); }); })});
(void)({ const Value t25834 = S44_18121; ({ const Value t25835[] = {TX(1437), Value((-26.0)), a2_18122}; invoke(t25834, NM(1113), SITE(16542), t25835, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25836 = a2_18122; ({ const Value t25837[] = {TX(1234), Value(1.8)}; invoke(t25836, NM(1131), SITE(16543), t25837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25838 = a2_18122; ({ const Value t25839[] = {TX(1138), Value(1.6), made(SHAPE(181), {TX(1227)})}; invoke(t25838, NM(1131), SITE(16544), t25839, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25840 = a2_18122; invoke(t25840, NM(143), SITE(16545), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1685(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1685(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67180
Value w1772(const Call& c) { (void)c;     Value a2_18386 = c[0]; Value i_18387 = c[1]; 
return Value(({ const double t27482 = (truthy(i_18387) ? (-1.0) : 1.0); set(a2_18386, NM(370), Value(t27482), SITE(17605)); t27482; }));
}
// function 68894
Value w1844(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18628 = c[0]; 
return ({ const Value t28936 = a2_18628; ({ const Value t28937[] = {Value(0.0), G.slow3_2163}; invoke(t28936, NM(143), SITE(18543), t28937, uint32_t(2)); }); });
}
// function 70492
Value w1918(const Call& c) { (void)c;      
return undefined;
}
// recipe 73727
Value f1977(Value o_19759, Value q2_19760, Value out10_19761) { Globals& G = *now_; if (missing(out10_19761)) out10_19761 = Value(object()); 
const Value t31667 = q2_19760; needObject(t31667); Value land2_19762 = get(t31667, NM(104), SITE(20389)); Value seed2_19763 = get(t31667, NM(492), SITE(20390)); Value s2_19764 = get(t31667, NM(103), SITE(20391)); Value t_19765 = get(t31667, NM(174), SITE(20392)); Value t31668 = get(t31667, NM(576), SITE(20393)); if (t31668.undef()) t31668 = Value(200.0); Value day17_19766 = t31668; Value t31669 = get(t31667, NM(677), SITE(20394)); if (t31669.undef()) t31669 = Value(0.87); Value lat2_19767 = t31669; Value t31670 = get(t31667, NM(605), SITE(20395)); if (t31670.undef()) t31670 = Value(30.0); Value el2_19768 = t31670; Value c2_19769 = ({ const Value t31671[] = {({ const Value t31672 = get(o_19759, NM(533), SITE(20396)); !t31672.none() ? t31672 : Value(0.0); })}; call(G.clamp4_264, undefined, t31671, uint32_t(1)); }); Value R6_19770 = ({ const Value t31673 = get(q2_19760, NM(650), SITE(20397)); truthy(t31673) ? t31673 : Value(object()); }); Value sere_19772 = f1978(TX(1799), R6_19770); double h4_19773 = Jmod((Jmod(num(t_19765), 24.0) + 24.0), 24.0); double doy_19774 = ({ double t31676 = ({ double t31675 = ({ Value t31674 = add(day17_19766, Value((num(t_19765) / 24.0))); Jmod(num(t31674), G.YEAR3_2304); }); (t31675 + G.YEAR3_2304); }); Jmod(t31676, G.YEAR3_2304); }); bool south_19775 = less(lat2_19767, Value(0.0), 0); Value T6_19776 = add(Value((num(day17_19766) * 24.0)), t_19765); Value temp_19777 = ({ const Value t31677 = get(o_19759, NM(490), SITE(20398)); !t31677.none() ? t31677 : Value(15.0); }); Value rain2_19778 = ({ const Value t31678[] = {({ const Value t31680 = ({ const Value t31679 = get(o_19759, NM(481), SITE(20399)); !t31679.none() ? t31679 : get(o_19759, NM(489), SITE(20400)); }); !t31680.none() ? t31680 : Value(0.0); })}; call(G.clamp4_264, undefined, t31678, uint32_t(1)); }); Value fit5_19779 = ({ const Value t31681 = element(G.FIT_2308, land2_19762); truthy(t31681) ? t31681 : get(G.FIT_2308, NM(799), SITE(20401)); });
double summer3_19780 = (0.5 - (0.5 * std::cos(({ double t31682 = ((doy_19774 - (south_19775 ? 202.0 : 20.0)) / G.YEAR3_2304); (t31682 * G.TAU26_2302); })))); Value warm16_19781 = ({ const Value t31683[] = {temp_19777, Value(5.0), Value(21.0)}; call(G.ease_267, undefined, t31683, uint32_t(3)); }); double grow3_19782 = ({ double t31685 = (num(({ const Value t31684[] = {Value(h4_19773)}; call(G.day__2310, undefined, t31684, uint32_t(1)); })) * num(warm16_19781)); (t31685 * (1.0 - (0.2 * num(sere_19772)))); }); double late3_19783 = ({ double t31690 = ({ Value t31688 = ({ const Value t31686[] = {Value(h4_19773), Value(11.8), Value(15.0)}; call(G.ease_267, undefined, t31686, uint32_t(3)); }); (num(t31688) * (1.0 - num(({ const Value t31687[] = {Value(h4_19773), Value(20.5), Value(23.6)}; call(G.ease_267, undefined, t31687, uint32_t(3)); })))); }); (t31690 * num(({ const Value t31689[] = {temp_19777, Value(12.0), Value(24.0)}; call(G.ease_267, undefined, t31689, uint32_t(3)); }))); }); Value sea_19784 = f1978(TX(646), R6_19770); double low__19785 = (equal(land2_19762, TX(56)) ? 0.7 : (equal(land2_19762, TX(48)) ? (0.7 - (0.45 * num(sere_19772))) : 0.0)); Value crag2_19786 = ({ const Value t31691[] = {Value(low__19785), Value(0.7), f1978(TX(1800), R6_19770)}; call(G.mix3_265, undefined, t31691, uint32_t(3)); }); Value hills6_19787 = ({ const Value t31692[] = {crag2_19786, Value(1.0), f1978(TX(622), R6_19770)}; call(G.mix3_265, undefined, t31692, uint32_t(3)); }); Value wind_19788 = ({ const Value t31693[] = {Value((num(({ const Value t31694 = get(o_19759, NM(600), SITE(20402)); !t31694.none() ? t31694 : Value(3.0); })) / 12.0))}; call(G.clamp4_264, undefined, t31693, uint32_t(1)); }); double frost_19789 = (1.0 - num(({ const Value t31695[] = {temp_19777, Value((-3.0)), Value(8.0)}; call(G.ease_267, undefined, t31695, uint32_t(3)); })));
Value own9_19790 = made(SHAPE(380), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_19782))), Value(((0.22 + (1.5 * grow3_19782)) + (0.5 * num(sea_19784)))), Value((0.2 + (1.2 * grow3_19782))), Value((0.05 + ((1.3 * grow3_19782) * (0.4 + (0.6 * summer3_19780))))), Value((0.15 + ((0.8 * num(warm16_19781)) * (0.4 + (0.6 * summer3_19780))))), Value(((1.9 * late3_19783) * (((equal(land2_19762, TX(47)) || equal(land2_19762, TX(493))) || equal(land2_19762, TX(509))) ? (0.25 + (0.75 * summer3_19780)) : (summer3_19780 * summer3_19780)))), Value((1.1 - (0.3 * grow3_19782))), Value(1.0), Value((((1.1 - (0.4 * grow3_19782)) + (0.5 * num(sea_19784))) + (0.3 * frost_19789))), Value((({ double t31696 = (1.05 + (0.4 * num(sea_19784))); (t31696 + (0.3 * num(wind_19788))); }) - (0.25 * grow3_19782))), Value(({ double t31702 = (0.55 + (0.7 * ({ double t31701 = ({ Value t31699 = ({ const Value t31697[] = {Value(h4_19773), Value(4.0), Value(5.5)}; call(G.ease_267, undefined, t31697, uint32_t(3)); }); (num(t31699) * (1.0 - num(({ const Value t31698[] = {Value(h4_19773), Value(8.0), Value(10.0)}; call(G.ease_267, undefined, t31698, uint32_t(3)); })))); }); Jmax(t31701, num(({ const Value t31700[] = {Value(h4_19773), Value(16.0), Value(18.5)}; call(G.ease_267, undefined, t31700, uint32_t(3)); }))); }))); (t31702 + (0.3 * num(sea_19784))); })), Value(((0.3 + (0.75 * grow3_19782)) + (0.25 * num(wind_19788)))), Value((0.1 + ((((0.9 * late3_19783) + (0.3 * num(wind_19788))) * (0.35 + (0.65 * summer3_19780))) * num(warm16_19781)))), Value((0.7 + (0.6 * frost_19789))), Value(({ double t31703 = (0.25 + (0.9 * num(hills6_19787))); (t31703 * (0.55 + (0.8 * num(wind_19788)))); })), Value((0.4 + (0.4 * num(wind_19788)))), Value((((({ double t31706 = (1.5 * num(({ const Value t31704[] = {Value(h4_19773), Value(4.5), Value(7.0)}; call(G.ease_267, undefined, t31704, uint32_t(3)); }))); (t31706 * (1.0 - num(({ const Value t31705[] = {Value(h4_19773), Value(11.0), Value(14.5)}; call(G.ease_267, undefined, t31705, uint32_t(3)); })))); }) * summer3_19780) * num(warm16_19781)) + 0.12)), Value((((0.1 + ({ double t31709 = (1.25 * num(({ const Value t31707[] = {Value(h4_19773), Value(15.5), Value(18.5)}; call(G.ease_267, undefined, t31707, uint32_t(3)); }))); (t31709 * (1.0 - num(({ const Value t31708[] = {Value(h4_19773), Value(21.5), Value(23.5)}; call(G.ease_267, undefined, t31708, uint32_t(3)); })))); })) * summer3_19780) * num(warm16_19781)))});
(void)({ const Value t31710 = own9_19790; const Value t31712 = get(t31710, NM(1268), SITE(20403)); const double t31713 = (num(t31712) * (1.0 - (0.6 * num(sere_19772)))); set(t31710, NM(1268), Value(t31713), SITE(20404)); t31713; });
(void)({ const Value t31714 = own9_19790; const Value t31716 = get(t31714, NM(1177), SITE(20405)); const double t31717 = (num(t31716) * (1.0 - (0.5 * num(sere_19772)))); set(t31714, NM(1177), Value(t31717), SITE(20406)); t31717; });
if (equal(land2_19762, TX(493))) {
{
(void)({ const Value t31718 = own9_19790; const Value t31720 = get(t31718, NM(1268), SITE(20407)); const double t31721 = (num(t31720) * (1.0 + (3.0 * num(sea_19784)))); set(t31718, NM(1268), Value(t31721), SITE(20408)); t31721; });
(void)({ const Value t31722 = own9_19790; const Value t31724 = get(t31722, NM(1177), SITE(20409)); const double t31725 = (num(t31724) * (1.0 + (1.5 * num(sea_19784)))); set(t31722, NM(1177), Value(t31725), SITE(20410)); t31725; });
(void)({ const Value t31726 = own9_19790; const Value t31728 = get(t31726, NM(1262), SITE(20411)); const double t31729 = (num(t31728) * (1.0 - (0.9 * num(sea_19784)))); set(t31726, NM(1262), Value(t31729), SITE(20412)); t31729; });
(void)({ const Value t31730 = own9_19790; const Value t31732 = get(t31730, NM(1260), SITE(20413)); const double t31733 = (num(t31732) * (1.0 - (0.85 * num(sea_19784)))); set(t31730, NM(1260), Value(t31733), SITE(20414)); t31733; });
}
}
Value w_19791 = ({ const Value t31735 = out10_19761; Value t31734 = get(t31735, NM(4), SITE(20415)); if (!truthy(t31734)) { t31734 = Value(object()); set(t31735, NM(4), t31734, SITE(20416)); } t31734; });
double sum5_19792 = 0.0;
{ double i_19805 = 0.0;
for (; ({ double t31737 = i_19805; less(Value(t31737), lengthOf(G.NAMES4_2306, SITE(20417)), 0); }); (i_19805 = (i_19805 + 1.0))) {
{
Value k_19806 = ({ Value t31738 = G.NAMES4_2306; element(t31738, i_19805); }); double n3_19807 = ({ double t31743 = (0.68 * num(({ const Value t31739[] = {seed2_19763, Value((3000.0 + i_19805)), Value(({ double t31740 = (num(s2_19764) / G.WAY2_2312); (t31740 + (num(T6_19776) * G.HOURS_2313)); }))}; call(G.noise_269, undefined, t31739, uint32_t(3)); }))); (t31743 + (0.42 * num(({ const Value t31741[] = {seed2_19763, Value((3040.0 + i_19805)), Value(({ double t31742 = (num(s2_19764) / (G.WAY2_2312 * 0.43)); (t31742 - ((num(T6_19776) * G.HOURS_2313) * 1.3)); }))}; call(G.noise_269, undefined, t31741, uint32_t(3)); })))); }); double v_19808 = ({ double t31748 = (({ double t31747 = ({ Value t31745 = ({ const Value t31744 = element(fit5_19779, k_19806); !t31744.none() ? t31744 : Value(1.0); }); (num(t31745) * num(element(own9_19790, k_19806))); }); (t31747 * num(add(Value(0.004), ({ const Value t31746[] = {c2_19769, get(element(G.SKIES_2305, k_19806), NM(186), SITE(20418))}; call(G.bell2_2309, undefined, t31746, uint32_t(2)); })))); }) * std::exp((1.75 * n3_19807))); Jpow(t31748, G.SHARP2_2311); });
(void)({ const double t31749 = v_19808; put(w_19791, k_19806, Value(t31749)); t31749; });
(void)(sum5_19792 = (sum5_19792 + v_19808));
}
} }
Value a2_19793 = ({ const Value t31751 = out10_19761; Value t31750 = get(t31751, NM(60), SITE(20419)); if (!truthy(t31750)) { t31750 = Value(object()); set(t31751, NM(60), t31750, SITE(20420)); } t31750; });
for (Walk t31752(G.OF2_2307); t31752.next();) { Value k_19809 = t31752.now();
(void)({ const double t31753 = 0.0; put(a2_19793, k_19809, Value(t31753)); t31753; });
}
Value top3_19794 = TX(118); double most2_19795 = 0.0;
for (Walk t31754(G.NAMES4_2306); t31754.next();) { Value k_19810 = t31754.now();
{
double v_19811 = ({ const Value t31755 = w_19791; const Value t31756 = k_19810; const Value t31757 = element(t31755, t31756); const double t31758 = (num(t31757) / sum5_19792); put(t31755, t31756, Value(t31758)); t31758; });
if ((v_19811 > most2_19795)) {
{
(void)(most2_19795 = v_19811);
(void)(top3_19794 = k_19810);
}
}
Value e_19812 = element(G.SKIES_2305, k_19810);
for (Keys t31759(e_19812); t31759.next();) { Value m3_19813 = t31759.now();
if (!equal(m3_19813, TX(76))) {
(void)({ const Value t31760 = a2_19793; const Value t31761 = m3_19813; const Value t31762 = element(t31760, t31761); const Value t31763 = add(t31762, Value((v_19811 * num(element(e_19812, m3_19813))))); put(t31760, t31761, t31763); t31763; });
}
}
}
}
Value wet7_19796 = ({ const Value t31764[] = {rain2_19778, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t31764, uint32_t(3)); }); double dry6_19797 = (1.0 - num(wet7_19796));
for (Walk t31765(G.OF2_2307); t31765.next();) { Value k_19814 = t31765.now();
(void)({ const Value t31766 = a2_19793; const Value t31767 = k_19814; const Value t31768 = element(t31766, t31767); const double t31769 = (num(t31768) * num((((equal(k_19814, TX(1115)) || equal(k_19814, TX(1802))) || equal(k_19814, TX(1803))) ? Value(1.0) : ((equal(k_19814, TX(1801)) || equal(k_19814, TX(1797))) ? ({ const Value t31770[] = {Value(1.0), Value(0.35), wet7_19796}; call(G.mix3_265, undefined, t31770, uint32_t(3)); }) : Value((dry6_19797 * num(({ const Value t31771[] = {Value(1.0), Value(0.6), wet7_19796}; call(G.mix3_265, undefined, t31771, uint32_t(3)); })))))))); put(t31766, t31767, Value(t31769)); t31769; });
}
(void)({ const double t31773 = ({ Value t31772 = get(a2_19793, NM(268), SITE(20421)); Jmax(num(t31772), (0.9 * num(wet7_19796))); }); set(a2_19793, NM(268), Value(t31773), SITE(20422)); t31773; });
(void)({ const double t31776 = ({ double t31775 = ({ Value t31774 = get(a2_19793, NM(1244), SITE(20423)); (num(t31774) * (1.0 - (0.3 * num(wet7_19796)))); }); Jmax(t31775, (0.55 * num(wet7_19796))); }); set(a2_19793, NM(1244), Value(t31776), SITE(20424)); t31776; });
(void)({ const double t31780 = ({ Value t31779 = get(a2_19793, NM(1245), SITE(20425)); Jmax(num(t31779), ({ double t31778 = (0.7 * num(wet7_19796)); (t31778 * (1.0 - num(({ const Value t31777[] = {rain2_19778, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t31777, uint32_t(3)); })))); })); }); set(a2_19793, NM(1245), Value(t31780), SITE(20426)); t31780; });
if (less(get(o_19759, NM(1262), SITE(20427)), Value(0.02), 1)) {
(void)({ const double t31785 = ({ Value t31784 = get(a2_19793, NM(1272), SITE(20428)); Jmax(num(t31784), ({ double t31783 = (0.8 * num(({ const Value t31781[] = {get(o_19759, NM(1262), SITE(20429))}; call(G.clamp4_264, undefined, t31781, uint32_t(1)); }))); (t31783 * (1.0 - num(({ const Value t31782[] = {c2_19769, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t31782, uint32_t(3)); })))); })); }); set(a2_19793, NM(1272), Value(t31785), SITE(20430)); t31785; });
}
(void)({ const double t31799 = ({ double t31798 = ({ Value t31793 = get(a2_19793, NM(1273), SITE(20431)); double t31794 = (0.95 * num(({ const Value t31786[] = {rain2_19778, Value(0.08), Value(0.45)}; call(G.ease_267, undefined, t31786, uint32_t(3)); }))); double t31795 = (0.8 * num(({ const Value t31787[] = {({ const Value t31788 = get(o_19759, NM(1262), SITE(20432)); !t31788.none() ? t31788 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t31787, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t31793), t31794), t31795), ({ double t31792 = (0.7 * num(({ const Value t31789[] = {({ const Value t31790 = get(o_19759, NM(600), SITE(20433)); !t31790.none() ? t31790 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_267, undefined, t31789, uint32_t(3)); }))); (t31792 * num(({ const Value t31791[] = {c2_19769, Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t31791, uint32_t(3)); }))); })); }); (t31798 * (1.0 - num(({ const Value t31796[] = {({ const Value t31797 = get(o_19759, NM(534), SITE(20434)); !t31797.none() ? t31797 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t31796, uint32_t(3)); })))); }); set(a2_19793, NM(1273), Value(t31799), SITE(20435)); t31799; });
Value heap5_19798 = ({ const Value t31800[] = {Value(0.35), Value(1.0), Value(({ double t31802 = (0.6 * num(sea_19784)); Jmax(Jmax(grow3_19782, t31802), (0.55 * num(({ const Value t31801[] = {c2_19769, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t31801, uint32_t(3)); })))); }))}; call(G.mix3_265, undefined, t31800, uint32_t(3)); });
(void)({ const Value t31803 = a2_19793; const Value t31805 = get(t31803, NM(1274), SITE(20436)); const double t31806 = (num(t31805) * num(heap5_19798)); set(t31803, NM(1274), Value(t31806), SITE(20437)); t31806; });
(void)({ const Value t31807 = a2_19793; const Value t31809 = get(t31807, NM(1275), SITE(20438)); const double t31810 = (num(t31809) * num(heap5_19798)); set(t31807, NM(1275), Value(t31810), SITE(20439)); t31810; });
(void)({ const Value t31811 = a2_19793; const Value t31813 = get(t31811, NM(1276), SITE(20440)); const double t31814 = (num(t31813) * ({ Value t31816 = ({ const Value t31815[] = {el2_19768, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31815, uint32_t(3)); }); (num(t31816) * ((equal(land2_19762, TX(493)) || equal(land2_19762, TX(509))) ? 0.4 : 1.0)); })); set(t31811, NM(1276), Value(t31814), SITE(20441)); t31814; });
double calm2_19799 = (1.0 - num(({ const Value t31817[] = {({ const Value t31819 = ({ const Value t31818 = get(o_19759, NM(989), SITE(20442)); !t31818.none() ? t31818 : get(o_19759, NM(600), SITE(20443)); }); !t31819.none() ? t31819 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t31817, uint32_t(3)); }))); double dawn_19800 = ({ Value t31822 = ({ const Value t31820[] = {Value(h4_19773), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t31820, uint32_t(3)); }); (num(t31822) * (1.0 - num(({ const Value t31821[] = {Value(h4_19773), Value((8.4 + (2.0 * frost_19789))), Value((10.4 + (2.2 * frost_19789)))}; call(G.ease_267, undefined, t31821, uint32_t(3)); })))); }); double eve6_19801 = ({ double t31825 = (num(({ const Value t31823[] = {Value(h4_19773), Value(20.0), Value(22.5)}; call(G.ease_267, undefined, t31823, uint32_t(3)); })) * 0.4); (t31825 + ((h4_19773 < 3.0) ? (0.4 * (1.0 - num(({ const Value t31824[] = {Value(h4_19773), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t31824, uint32_t(3)); })))) : 0.0)); }); Value chance_19802 = ({ const Value t31826[] = {({ Value t31830 = ({ const Value t31827[] = {seed2_19763, Value(3090.0), Value(({ double t31828 = (num(s2_19764) / 26000.0); (t31828 + (num(T6_19776) * 0.11)); }))}; call(G.noise_269, undefined, t31827, uint32_t(3)); }); add(t31830, Value((0.25 * (1.0 - num(({ const Value t31829[] = {temp_19777, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t31829, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_267, undefined, t31826, uint32_t(3)); }); Value damp_19803 = ({ const Value t31831[] = {Value((equal(land2_19762, TX(48)) ? 0.45 : 1.0)), Value(0.06), sere_19772}; call(G.mix3_265, undefined, t31831, uint32_t(3)); });
(void)({ const Value t31853 = ({ const Value t31832[] = {Value(({ double t31852 = ({ double t31848 = ({ double t31835 = (((num(({ const Value t31833[] = {Value((dawn_19800 + eve6_19801))}; call(G.clamp4_264, undefined, t31833, uint32_t(1)); })) * calm2_19799) * num(chance_19802)) * num(damp_19803)); (t31835 * (1.0 - num(({ const Value t31834[] = {c2_19769, Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t31834, uint32_t(3)); })))); }); double t31849 = (({ double t31842 = (({ double t31839 = (0.8 * num(({ const Value t31836[] = {({ const Value t31837 = get(o_19759, NM(754), SITE(20444)); !t31837.none() ? t31837 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31836, uint32_t(3)); }))); (t31839 * (1.0 - num(({ const Value t31838[] = {rain2_19778, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31838, uint32_t(3)); })))); }) * calm2_19799); (t31842 * num(({ const Value t31840[] = {({ const Value t31841[] = {seed2_19763, Value(3091.0), Value((num(s2_19764) / 15000.0))}; call(G.noise_269, undefined, t31841, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_267, undefined, t31840, uint32_t(3)); }))); }) * num(damp_19803)); Jmax(Jmax(t31848, t31849), ({ double t31847 = (0.75 * num(({ const Value t31843[] = {({ const Value t31844 = get(o_19759, NM(1277), SITE(20445)); !t31844.none() ? t31844 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_267, undefined, t31843, uint32_t(3)); }))); (t31847 * (1.0 - num(({ const Value t31845[] = {({ const Value t31846 = get(o_19759, NM(1277), SITE(20446)); !t31846.none() ? t31846 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t31845, uint32_t(3)); })))); })); }); (t31852 * (1.0 - num(({ const Value t31850[] = {({ const Value t31851 = get(o_19759, NM(1278), SITE(20447)); !t31851.none() ? t31851 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t31850, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t31832, uint32_t(1)); }); set(out10_19761, NM(1246), t31853, SITE(20448)); t31853; });
(void)({ const Value t31865 = ({ const Value t31854[] = {Value(({ double t31864 = ({ double t31860 = ({ double t31858 = ({ double t31856 = ((equal(land2_19762, TX(56)) ? 1.0 : (0.5 * num(({ const Value t31855[] = {Value((num(hills6_19787) * 4.0))}; call(G.clamp4_264, undefined, t31855, uint32_t(1)); })))) * calm2_19799); (t31856 * (1.0 - num(wet7_19796))); }); (t31858 * (1.0 - num(({ const Value t31857[] = {c2_19769, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t31857, uint32_t(3)); })))); }); (t31860 * num(({ const Value t31859[] = {Value(dawn_19800), Value((1.0 - (0.45 * grow3_19782))), Value(frost_19789)}; call(G.mix3_265, undefined, t31859, uint32_t(3)); }))); }); (t31864 * num(({ const Value t31861[] = {add(({ const Value t31862[] = {seed2_19763, Value(3092.0), Value(({ double t31863 = (num(s2_19764) / 40000.0); (t31863 + (num(T6_19776) * 0.05)); }))}; call(G.noise_269, undefined, t31862, uint32_t(3)); }), Value((0.5 * frost_19789))), Value((-0.05)), Value(0.45)}; call(G.ease_267, undefined, t31861, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t31854, uint32_t(1)); }); set(out10_19761, NM(599), t31865, SITE(20449)); t31865; });
{
double ln_19815 = (std::fabs(num(lat2_19767)) / G.RAD5_2303); double week2_19816 = (south_19775 ? std::fabs((Jmod(((doy_19774 - 355.0) + 547.0), G.YEAR3_2304) - 182.0)) : std::fabs((doy_19774 - 178.0)));
(void)({ Value t31879 = get(out10_19761, NM(60), SITE(20450)); ({ const double t31878 = ({ double t31877 = ({ double t31874 = ({ double t31872 = ({ double t31870 = ({ Value t31868 = ({ const Value t31866[] = {Value(ln_19815), Value(44.0), Value(49.0)}; call(G.ease_267, undefined, t31866, uint32_t(3)); }); (num(t31868) * (1.0 - num(({ const Value t31867[] = {Value(week2_19816), Value(28.0), Value(46.0)}; call(G.ease_267, undefined, t31867, uint32_t(3)); })))); }); (t31870 * num(({ const Value t31869[] = {Value((-num(el2_19768))), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t31869, uint32_t(3)); }))); }); (t31872 * (1.0 - num(({ const Value t31871[] = {Value((-num(el2_19768))), Value(14.0), Value(17.0)}; call(G.ease_267, undefined, t31871, uint32_t(3)); })))); }); (t31874 * (1.0 - num(({ const Value t31873[] = {c2_19769, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31873, uint32_t(3)); })))); }); (t31877 * num(({ const Value t31875[] = {({ const Value t31876[] = {seed2_19763, Value(3093.0), Value(((std::floor(((num(T6_19776) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_269, undefined, t31876, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_267, undefined, t31875, uint32_t(3)); }))); }); set(t31879, NM(1279), Value(t31878), SITE(20451)); t31878; }); });
}
(void)({ const double t31885 = ({ Value t31884 = ({ const Value t31880[] = {get(a2_19793, NM(1280), SITE(20452)), Value(0.35), Value(0.7)}; call(G.ease_267, undefined, t31880, uint32_t(3)); }); (num(t31884) * num(({ const Value t31881[] = {({ const Value t31882[] = {seed2_19763, Value(3094.0), Value(({ double t31883 = (num(s2_19764) / 30000.0); (t31883 + (num(T6_19776) * 0.3)); }))}; call(G.noise_269, undefined, t31882, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_267, undefined, t31881, uint32_t(3)); }))); }); set(out10_19761, NM(1281), Value(t31885), SITE(20453)); t31885; });
(void)({ const Value t31886 = top3_19794; set(out10_19761, NM(13), t31886, SITE(20454)); t31886; });
(void)({ const double t31887 = most2_19795; set(out10_19761, NM(3), Value(t31887), SITE(20455)); t31887; });
(void)({ const Value t31888 = c2_19769; set(out10_19761, NM(1063), t31888, SITE(20456)); t31888; });
return out10_19761;
}
// unlike3 74439
Value f1989(Value k_19914, Value x_19915, Value id_19916, Value H7_19861) { 
Value a3_19917 = null; Value b_19918 = null;
for (Walk t32081(listed({get(H7_19861, NM(1290), SITE(20675)), get(H7_19861, NM(1291), SITE(20676))})); t32081.next();) { Value l_19919 = t32081.now();
for (Walk t32082(l_19919); t32082.next();) { Value q2_19920 = t32082.now();
{
if (equal(element(q2_19920, 1.0), id_19916)) {
continue;
}
if (less(element(q2_19920, 0.0), x_19915, 0)) {
{
if ((!truthy(a3_19917) || ({ Value t32083 = element(q2_19920, 0.0); less(t32083, element(a3_19917, 0.0), 1); }))) {
(void)(a3_19917 = q2_19920);
}
}
} else {
if ((!truthy(b_19918) || ({ Value t32084 = element(q2_19920, 0.0); less(t32084, element(b_19918, 0.0), 0); }))) {
(void)(b_19918 = q2_19920);
}
}
}
}
}
{ double e_19921 = 0.0;
for (; truthy(({ const bool t32091 = (e_19921 < 3.0); !t32091 ? Value(t32091) : ({ const Value t32090 = ({ const Value t32087 = a3_19917; !truthy(t32087) ? t32087 : Value(({ Value t32086 = element(a3_19917, 2.0); equal(t32086, k_19914); })); }); truthy(t32090) ? t32090 : ({ const Value t32089 = b_19918; !truthy(t32089) ? t32089 : Value(({ Value t32088 = element(b_19918, 2.0); equal(t32088, k_19914); })); }); }); })); (e_19921 = (e_19921 + 1.0))) {
(void)(k_19914 = Value(Jmod(num(add(k_19914, Value(1.0))), 4.0)));
} }
return k_19914;
}
// soft3 76560
Value f2028(Value c2_20325, Value x_20326, Value y_20327, Value rx_20328, Value ry_20329, Value col_20330, Value a2_20331) { Globals& G = *now_; 
if ((less(a2_20331, Value(0.006), 0) || !G.DOM9_2390)) {
return undefined;
}
Value q2_20332 = listed({Value(double(i32(num(element(col_20330, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20330, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20330, 2.0))) >> (u32(3.0) & 31)))}); double id_20333 = ({ double t32645 = ({ double t32644 = double(int32_t(u32(num(element(q2_20332, 0.0))) << (u32(10.0) & 31))); double(i32(t32644) | i32(double(int32_t(u32(num(element(q2_20332, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t32645) | i32(num(element(q2_20332, 2.0)))); });
Value p_20334 = ({ const Value t32646 = G.puffs_2391; ({ const Value t32647[] = {Value(id_20333)}; invoke(t32646, NM(75), SITE(21130), t32647, uint32_t(1)); }); });
if (!truthy(p_20334)) {
{
if (less(get(G.puffs_2391, NM(111), SITE(21131)), Value(40.0), 1)) {
(void)({ const Value t32648 = G.puffs_2391; invoke(t32648, NM(530), SITE(21132), nullptr, uint32_t(0)); });
}
(void)(p_20334 = ({ const Value t32649 = global(NM(5), SITE(21133)); ({ const Value t32650[] = {TX(19)}; invoke(t32649, NM(41), SITE(21134), t32650, uint32_t(1)); }); }));
(void)({ Value t32653 = p_20334; ({ const double t32652 = ({ const double t32651 = 48.0; set(p_20334, NM(42), Value(t32651), SITE(21135)); t32651; }); set(t32653, NM(29), Value(t32652), SITE(21136)); t32652; }); });
Value g_20336 = ({ const Value t32654 = p_20334; ({ const Value t32655[] = {TX(20)}; invoke(t32654, NM(43), SITE(21137), t32655, uint32_t(1)); }); }); Value r4_20337 = ({ const Value t32656 = g_20336; ({ const Value t32657[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t32656, NM(44), SITE(21138), t32657, uint32_t(6)); }); }); Value t_20338 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_20332, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20332, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20332, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t32658 = r4_20337; ({ const Value t32659[] = {Value(0.0), glue({TX(218), t_20338, TX(1823)})}; invoke(t32658, NM(45), SITE(21139), t32659, uint32_t(2)); }); });
(void)({ const Value t32660 = r4_20337; ({ const Value t32661[] = {Value(0.35), glue({TX(218), t_20338, TX(1824)})}; invoke(t32660, NM(45), SITE(21140), t32661, uint32_t(2)); }); });
(void)({ const Value t32662 = r4_20337; ({ const Value t32663[] = {Value(0.7), glue({TX(218), t_20338, TX(468)})}; invoke(t32662, NM(45), SITE(21141), t32663, uint32_t(2)); }); });
(void)({ const Value t32664 = r4_20337; ({ const Value t32665[] = {Value(1.0), glue({TX(218), t_20338, TX(469)})}; invoke(t32664, NM(45), SITE(21142), t32665, uint32_t(2)); }); });
(void)({ const Value t32666 = r4_20337; set(g_20336, NM(27), t32666, SITE(21143)); t32666; });
(void)({ const Value t32667 = g_20336; ({ const Value t32668[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t32667, NM(46), SITE(21144), t32668, uint32_t(4)); }); });
(void)({ const Value t32669 = G.puffs_2391; ({ const Value t32670[] = {Value(id_20333), p_20334}; invoke(t32669, NM(76), SITE(21145), t32670, uint32_t(2)); }); });
}
}
Value was_20335 = get(c2_20325, NM(30), SITE(21146));
(void)({ const double t32671 = (num(was_20335) * Jmin(1.0, num(a2_20331))); set(c2_20325, NM(30), Value(t32671), SITE(21147)); t32671; });
(void)({ const Value t32672 = c2_20325; ({ const Value t32673[] = {p_20334, Value((num(x_20326) - num(rx_20328))), Value((num(y_20327) - num(ry_20329))), Value((num(rx_20328) * 2.0)), Value((num(ry_20329) * 2.0))}; invoke(t32672, NM(47), SITE(21148), t32673, uint32_t(5)); }); });
(void)({ const Value t32674 = was_20335; set(c2_20325, NM(30), t32674, SITE(21149)); t32674; });
return undefined;
}
Value w2028(const Call& c) { (void)c;  return Value(f2028(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 78798
Value w2059(const Call& c) { (void)c;   Box* flag3_20488 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20501 = c[0]; 
return Value((truthy(element(q2_20501, flag3_20488->v)) ? 1.0 : 0.0));
}
// function 78834
Value w2063(const Call& c) { (void)c;   const Value f3_20527 = c.fn->held_()[0];  Value q2_20528 = c[0]; 
return Value((truthy(element(q2_20528, f3_20527)) ? 1.0 : 0.0));
}
// function 79986
Value w2158(const Call& c) { (void)c;   const Value M7_21152 = c.fn->held_()[0]; const Value f3_21240 = c.fn->held_()[1];  Value q2_21241 = c[0]; Value i_21242 = c[1]; 
return ({ const bool t34443 = less(i_21242, M7_21152, 2); !t34443 ? Value(t34443) : ({ const Value t34442[] = {q2_21241}; call(f3_21240, undefined, t34442, uint32_t(1)); }); });
}
// one11 80147
Value f2213(Value X0_21383, Value X1_21384, Value z0_21385, Value z1_21386, Value c2_21374, Value PX_21375, Value PY_21376, Value H7_21381) { 
(void)({ const Value t34604 = c2_21374; ({ const Value t34605[] = {({ const Value t34606[] = {X0_21383, z0_21385}; call(PX_21375, undefined, t34606, uint32_t(2)); }), ({ const Value t34607[] = {({ const Value t34608[] = {X0_21383}; call(H7_21381, undefined, t34608, uint32_t(1)); }), z0_21385}; call(PY_21376, undefined, t34607, uint32_t(2)); })}; invoke(t34604, NM(326), SITE(22304), t34605, uint32_t(2)); }); });
(void)({ const Value t34609 = c2_21374; ({ const Value t34610[] = {({ const Value t34611[] = {X1_21384, z0_21385}; call(PX_21375, undefined, t34611, uint32_t(2)); }), ({ const Value t34612[] = {({ const Value t34613[] = {X1_21384}; call(H7_21381, undefined, t34613, uint32_t(1)); }), z0_21385}; call(PY_21376, undefined, t34612, uint32_t(2)); })}; invoke(t34609, NM(276), SITE(22305), t34610, uint32_t(2)); }); });
(void)({ const Value t34614 = c2_21374; ({ const Value t34615[] = {({ const Value t34616[] = {X1_21384, z1_21386}; call(PX_21375, undefined, t34616, uint32_t(2)); }), ({ const Value t34617[] = {({ const Value t34618[] = {X1_21384}; call(H7_21381, undefined, t34618, uint32_t(1)); }), z1_21386}; call(PY_21376, undefined, t34617, uint32_t(2)); })}; invoke(t34614, NM(276), SITE(22306), t34615, uint32_t(2)); }); });
(void)({ const Value t34619 = c2_21374; ({ const Value t34620[] = {({ const Value t34621[] = {X0_21383, z1_21386}; call(PX_21375, undefined, t34621, uint32_t(2)); }), ({ const Value t34622[] = {({ const Value t34623[] = {X0_21383}; call(H7_21381, undefined, t34623, uint32_t(1)); }), z1_21386}; call(PY_21376, undefined, t34622, uint32_t(2)); })}; invoke(t34619, NM(276), SITE(22307), t34620, uint32_t(2)); }); });
(void)({ const Value t34624 = c2_21374; invoke(t34624, NM(277), SITE(22308), nullptr, uint32_t(0)); });
return undefined;
}
// at19 82243
Value f2267(double u_22353, Value v2_22354, Value w__22355, double al_22356, Value g_22333, Value sky4_22329, Value body3_22327, Value rim4_22328, double full_22330, double hide_22332) { Globals& G = *now_; 
return ({ const Value t37288 = g_22333; ({ const Value t37289[] = {Value(u_22353), ({ const Value t37290[] = {({ const Value t37291[] = {sky4_22329, ({ const Value t37292[] = {body3_22327, rim4_22328, v2_22354}; call(G.mixc3_2555, undefined, t37292, uint32_t(3)); }), Value((full_22330 * num(w__22355)))}; call(G.mixc3_2555, undefined, t37291, uint32_t(3)); }), Value((al_22356 * hide_22332))}; call(G.css2_2554, undefined, t37290, uint32_t(2)); })}; invoke(t37288, NM(45), SITE(23906), t37289, uint32_t(2)); }); });
}
// h5 82987
Value f2299(Value o_22630, Value world_22014, double n3_22584, Box* k2_22620, Box* q2_22619) { Globals& G = *now_; 
return ({ const Value t37963[] = {get(world_22014, NM(492), SITE(24285)), Value(((1752.0 + n3_22584) + (20.0 * num(k2_22620->v)))), add(Value((num(q2_22619->v) * 8.0)), o_22630)}; call(G.hash_268, undefined, t37963, uint32_t(3)); });
}
Value w2299(const Call& c) { (void)c; const Value world_22014 = c.fn->held_()[0]; const double n3_22584 = num(c.fn->held_()[1]); Box* k2_22620 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_22619 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2299(c[0], world_22014, n3_22584, k2_22620, q2_22619)); }
// all6 84032
Value f2393(double most2_23348, Box* c2_22012, Value l_23344, Value draw5_23345) { 
(void)({ const Value t39569 = c2_22012->v; invoke(t39569, NM(119), SITE(25155), nullptr, uint32_t(0)); });
{ double i_23349 = 0.0;
for (; ({ double t39571 = i_23349; less(Value(t39571), lengthOf(l_23344, SITE(25156)), 0); }); (void)(i_23349 = (i_23349 + 5.0))) {
if (less(element(l_23344, (i_23349 + 3.0)), Value(most2_23348), 2)) {
(void)({ const Value t39572[] = {Value(i_23349)}; call(draw5_23345, undefined, t39572, uint32_t(1)); });
}
} }
return undefined;
}
// top3 84155
Value f2412(double i_23460, Value world_22014, double gap3_23449, Box* PX_22048, double z_23444, Box* RG_22026, Value st6_22015, Box* land2_22030, Box* PY_22049, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, bool pole3_23445, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
double X_23461 = ((i_23460 + (0.15 * num(({ const Value t39784[] = {get(world_22014, NM(492), SITE(25276)), Value(640.0), Value(i_23460)}; call(G.hash_268, undefined, t39784, uint32_t(3)); })))) * gap3_23449); Value x_23462 = f2571(Value(X_23461), Value(z_23444), carX_22043, s2_22035, f3_22033, dz_22025); Value G22_23463 = ({ const Value t39787 = element(RG_22026->v, get(({ const Value t39785 = world_22014; ({ const Value t39786[] = {Value(X_23461), get(st6_22015, NM(174), SITE(25277))}; invoke(t39785, NM(81), SITE(25278), t39786, uint32_t(2)); }); }), NM(650), SITE(25279))); truthy(t39787) ? t39787 : Value(object()); }); Value H7_23464 = ({ const Value t39788 = land2_22030->v; ({ const Value t39789[] = {Value(X_23461), Value(z_23444)}; invoke(t39788, NM(81), SITE(25280), t39789, uint32_t(2)); }); }); Value dry7_23465 = ({ const Value t39797 = ({ const Value t39792 = f2411(X_23461, world_22014, pole3_23445, st6_22015); !truthy(t39792) ? t39792 : Value(!truthy(({ const Value t39790 = get(land2_22030->v, NM(615), SITE(25281)); ({ const Value t39791[] = {Value(X_23461), Value(z_23444)}; invoke(t39790, NM(754), SITE(25282), t39791, uint32_t(2)); }); }))); }); !truthy(t39797) ? t39797 : Value(less(H7_23464, (truthy(get(G22_23463, NM(724), SITE(25288))) ? Value((Jmax(0.0, num(({ const Value t39796 = ({ Value t39794; t39794 = ({ const Value t39795 = get(G22_23463, NM(701), SITE(25283)); if (t39795.none()) goto L39793; get(t39795, NM(702), SITE(25284)); }); L39793: t39794; }); truthy(t39796) ? t39796 : Value(0.0); }))) + 0.5)) : (truthy(get(G22_23463, NM(701), SITE(25287))) ? add(get(get(G22_23463, NM(701), SITE(25285)), NM(702), SITE(25286)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_23462, Value((f2572(H7_23464, Value(z_23444), yh_22045, H0_22042, f3_22033, dz_22025) + 1.0)), Value(X_23461), dry7_23465});
}
// function 84276
Value w2423(const Call& c) { Globals& G = *now_; (void)c;   const double m3_23490 = num(c.fn->held_()[0]); const Value lit8_23500 = c.fn->held_()[1]; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_23491 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_23492 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23493 = c.fn->held_()[6]; Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23494 = num(c.fn->held_()[8]); const Value i_23489 = c.fn->held_()[9];  const Value t40449 = listOf(c[0]); Value a2_23531 = element(t40449, 0.0); Value b_23532 = element(t40449, 1.0); Value j_23533 = c[1]; 
Value q2_23534 = ({ const Value t40450[] = {Value((m3_23490 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_264, undefined, t40450, uint32_t(3)); });
(void)({ Value t40452 = c2_22012->v; ({ const Value t40451 = f2419(Value(0.9), j_23533, L5_22070, r4_23493, win3_22092, haze2_23494, i_23489); set(t40452, NM(27), t40451, SITE(25663)); t40451; }); });
(void)({ const Value t40453 = c2_22012->v; ({ const Value t40454[] = {({ Value t40455 = X_23491->v; add(t40455, Value((num(a2_23531) * m3_23490))); }), Value(({ Value t40456 = y_23492->v; (num(t40456) - (num(b_23532) * m3_23490)); })), q2_23534, q2_23534}; invoke(t40453, NM(46), SITE(25664), t40454, uint32_t(4)); }); });
return undefined;
}
// function 86033
Value w2537(const Call& c) { (void)c;     Value v2_24368 = c[0]; 
return Value(double(i32(num(v2_24368)) | i32(0.0)));
}
// r4 92303
Value f2906(Value n3_26490, Value sd_26478, Box* i_26484) { Globals& G = *now_; 
return ({ const Value t46519[] = {sd_26478, add(Value(1895.0), n3_26490), i_26484->v}; call(G.hash_268, undefined, t46519, uint32_t(3)); });
}
Value w2906(const Call& c) { (void)c; const Value sd_26478 = c.fn->held_()[0]; Box* i_26484 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2906(c[0], sd_26478, i_26484)); }
// tint4 97948
Value f2986(Value q2_27100, Value K2_27090) { 
return ({ const Value t47827 = K2_27090; ({ const Value t47828[] = {({ const Value t47829 = K2_27090; ({ const Value t47830[] = {({ const Value t47831 = get(K2_27090, NM(207), SITE(30214)); ({ const Value t47832[] = {({ const Value t47833 = K2_27090; ({ const Value t47834[] = {q2_27100}; invoke(t47833, NM(1594), SITE(30215), t47834, uint32_t(1)); }); })}; invoke(t47831, NM(193), SITE(30216), t47832, uint32_t(1)); }); }), get(get(K2_27090, NM(207), SITE(30217)), NM(104), SITE(30218)), Value(0.15)}; invoke(t47829, NM(556), SITE(30219), t47830, uint32_t(3)); }); })}; invoke(t47827, NM(555), SITE(30220), t47828, uint32_t(1)); }); });
}
Value w2986(const Call& c) { (void)c; const Value K2_27090 = c.fn->held_()[0]; return Value(f2986(c[0], K2_27090)); }
// function 99345
Value w3003(const Call& c) { (void)c;   const double W9_27154 = num(c.fn->held_()[0]);  Value __27175 = c[0]; Value e_27176 = c[1]; 
return listed({listed({Value(((W9_27154 * num(e_27176)) / 12.0)), Value(3.3)}), listed({Value(((W9_27154 * num(e_27176)) / 12.0)), Value(4.2)})});
}
// function 99951
Value w3051(const Call& c) { (void)c;   const double X_27594 = num(c.fn->held_()[0]);  Value q2_27606 = c[0]; 
return Value(((equal(get(q2_27606, NM(83), SITE(30875)), TX(492)) && less(Value(X_27594), add(get(q2_27606, NM(103), SITE(30876)), Value(70.0)), 1)) && (X_27594 < (num(get(q2_27606, NM(101), SITE(30877))) - 90.0))));
}
// rr2 103799
Value f3193(Value n3_28821, Value K2_28739, double i_28743, Box* e_28818) { Globals& G = *now_; 
return ({ const Value t51596[] = {get(get(K2_28739, NM(500), SITE(32380)), NM(492), SITE(32381)), add(Value(2100.0), n3_28821), add(Value((i_28743 * 5.0)), e_28818->v)}; call(G.hash_268, undefined, t51596, uint32_t(3)); });
}
Value w3193(const Call& c) { (void)c; const Value K2_28739 = c.fn->held_()[0]; const double i_28743 = num(c.fn->held_()[1]); Box* e_28818 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3193(c[0], K2_28739, i_28743, e_28818)); }
// function 105180
Value w3218(const Call& c) { (void)c;   const Value c2_28971 = c.fn->held_()[0];   
return ({ const Value t51928 = c2_28971; invoke(t51928, NM(204), SITE(32595), nullptr, uint32_t(0)); });
}
// grass 109595
Value f3279(Value K2_29627, Value n3_29628, Value z_29629, Value i0_29630, Value N8_29631, Value x02_29632, Value dx_29633, Value SP_29634, Value Y_29635) { Globals& G = *now_; 
const Value t53178 = K2_29627; needObject(t53178); Value c2_29636 = get(t53178, NM(186), SITE(33298)); Value css12_29637 = get(t53178, NM(555), SITE(33299)); Value L5_29638 = get(t53178, NM(207), SITE(33300)); Value world_29639 = get(t53178, NM(500), SITE(33301)); Value PX_29640 = get(t53178, NM(592), SITE(33302)); Value PY_29641 = get(t53178, NM(593), SITE(33303)); Value land2_29642 = get(t53178, NM(104), SITE(33304)); Value G22_29643 = element(G.BLADES_3448, z_29629); double m3_29644 = ({ Value t53179 = get(K2_29627, NM(116), SITE(33305)); (num(t53179) / num(add(z_29629, get(K2_29627, NM(587), SITE(33306))))); }); double a2_29645 = std::floor(((num(i0_29630) * num(dx_29633)) / num(G22_29643))); double b_29646 = std::ceil(((num(add(i0_29630, N8_29631)) * num(dx_29633)) / num(G22_29643))); double deep4_29647 = ({ Value t53182 = ({ const Value t53180[] = {Value(0.0), Value((num(z_29629) * 0.7))}; call(PY_29641, undefined, t53180, uint32_t(2)); }); (num(t53182) - num(({ const Value t53181[] = {Value(0.0), z_29629}; call(PY_29641, undefined, t53181, uint32_t(2)); }))); }); double wind_29648 = ({ double t53183 = (std::sin((num(get(K2_29627, NM(502), SITE(33307))) * 0.9)) * 0.06); (t53183 + ((0.05 * num(get(get(K2_29627, NM(501), SITE(33308)), NM(578), SITE(33309)))) / 10.0)); });
for (Walk t53184(listed({Value(0.0), Value(1.0)})); t53184.next();) { Value two11_29649 = t53184.now();
{
(void)({ const Value t53185 = c2_29636; invoke(t53185, NM(119), SITE(33310), nullptr, uint32_t(0)); });
{ double i_29650 = a2_29645;
for (; (i_29650 <= b_29646); (i_29650 = (i_29650 + 1.0))) {
{
if (!equal(Value(double(i32(i_29650) & i32(1.0))), two11_29649)) {
continue;
}
Value r4_29651 = ({ const Value t53187[] = {get(world_29639, NM(492), SITE(33311)), add(Value(1720.0), n3_29628), Value(i_29650)}; call(G.hash_268, undefined, t53187, uint32_t(3)); }); double X_29652 = (num(add(Value(i_29650), r4_29651)) * num(G22_29643));
if ((({ Value t53189 = ({ const Value t53188[] = {get(world_29639, NM(492), SITE(33312)), add(Value(1724.0), n3_29628), Value((X_29652 / (num(G22_29643) * 9.0)))}; call(G.noise_269, undefined, t53188, uint32_t(3)); }); less(t53189, Value(((num(r4_29651) * 1.1) - 0.5)), 0); }) || less(({ const Value t53190[] = {K2_29627, Value(X_29652), TX(2237)}; call(G.share5_3445, undefined, t53190, uint32_t(3)); }), r4_29651, 0))) {
continue;
}
Value h0_29653 = ({ Value t53193 = get(element(get(land2_29642, NM(855), SITE(33313)), n3_29628), NM(140), SITE(33314)); element(t53193, ({ const Value t53191 = land2_29642; ({ const Value t53192[] = {n3_29628, get(K2_29627, NM(116), SITE(33315)), Value(Jround((X_29652 / num(dx_29633))))}; invoke(t53191, NM(1494), SITE(33316), t53192, uint32_t(3)); }); })); }); Value lev_29654 = ({ const Value t53198 = ({ Value t53195; t53195 = ({ const Value t53197 = get(({ Value t53196 = get(K2_29627, NM(646), SITE(33317)); element(t53196, get(K2_29627, NM(647), SITE(33318))); }), NM(701), SITE(33319)); if (t53197.none()) goto L53194; get(t53197, NM(702), SITE(33320)); }); L53194: t53195; }); truthy(t53198) ? t53198 : Value(0.0); });
if (less(h0_29653, add(lev_29654, Value(0.1)), 0)) {
continue;
}
Value x_29655 = ({ const Value t53199[] = {Value(X_29652), z_29629}; call(PX_29640, undefined, t53199, uint32_t(2)); }); Value y_29656 = ({ Value t53202 = ({ const Value t53200[] = {h0_29653, z_29629}; call(PY_29641, undefined, t53200, uint32_t(2)); }); add(t53202, Value(((deep4_29647 * Jpow(num(({ const Value t53201[] = {Value(i_29650), Value(5.0), n3_29628}; call(G.hash_268, undefined, t53201, uint32_t(3)); })), 1.3)) * 0.8))); }); double T6_29657 = ({ double t53204 = ((0.55 + (1.1 * num(({ const Value t53203[] = {Value(i_29650), Value(3.0), n3_29628}; call(G.hash_268, undefined, t53203, uint32_t(3)); })))) * m3_29644); (t53204 * (less(z_29629, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t53205 = c2_29636; ({ const Value t53206[] = {x_29655, y_29656}; invoke(t53205, NM(326), SITE(33321), t53206, uint32_t(2)); }); });
(void)({ const Value t53207 = c2_29636; ({ const Value t53208[] = {add(x_29655, Value((T6_29657 * ((wind_29648 * 3.0) + (0.5 * (num(({ const Value t53209[] = {Value(i_29650), Value(7.0), n3_29628}; call(G.hash_268, undefined, t53209, uint32_t(3)); })) - 0.5)))))), Value((num(y_29656) - T6_29657))}; invoke(t53207, NM(276), SITE(33322), t53208, uint32_t(2)); }); });
if (less(z_29629, Value(200.0), 0)) {
{
(void)({ const Value t53210 = c2_29636; ({ const Value t53211[] = {add(x_29655, Value(1.5)), y_29656}; invoke(t53210, NM(326), SITE(33323), t53211, uint32_t(2)); }); });
(void)({ const Value t53212 = c2_29636; ({ const Value t53213[] = {({ Value t53215 = add(x_29655, Value(1.5)); add(t53215, Value((T6_29657 * ((wind_29648 * 3.0) + (0.7 * (num(({ const Value t53214[] = {Value(i_29650), Value(8.0), n3_29628}; call(G.hash_268, undefined, t53214, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_29656) - (T6_29657 * 0.7)))}; invoke(t53212, NM(276), SITE(33324), t53213, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t53225 = ({ const Value t53216[] = {(truthy(two11_29649) ? ({ const Value t53217 = K2_29627; ({ const Value t53218[] = {z_29629, ({ const Value t53219 = L5_29638; ({ const Value t53220[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t53219, NM(193), SITE(33325), t53220, uint32_t(1)); }); })}; invoke(t53217, NM(372), SITE(33326), t53218, uint32_t(2)); }); }) : ({ const Value t53221 = K2_29627; ({ const Value t53222[] = {z_29629, ({ const Value t53223 = L5_29638; ({ const Value t53224[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t53223, NM(193), SITE(33327), t53224, uint32_t(1)); }); })}; invoke(t53221, NM(372), SITE(33328), t53222, uint32_t(2)); }); })), Value(0.8)}; call(css12_29637, undefined, t53216, uint32_t(2)); }); set(c2_29636, NM(289), t53225, SITE(33329)); t53225; });
(void)({ const double t53226 = 0.9; set(c2_29636, NM(290), Value(t53226), SITE(33330)); t53226; });
(void)({ const Value t53227 = c2_29636; invoke(t53227, NM(291), SITE(33331), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// airboat 110540
Value f3287(Value K2_29734, Value P15_29735, Value mat5_29736, Value seed2_29737, Value run9_29738, bool on14_29739) { Globals& G = *now_; 
const Value t53372 = K2_29734; needObject(t53372); Value c2_29740 = get(t53372, NM(186), SITE(33419)); Value css12_29741 = get(t53372, NM(555), SITE(33420)); Value time_29742 = get(t53372, NM(502), SITE(33421));
(void)({ const Value t53373 = P15_29735; ({ const Value t53374[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t53375[] = {({ Value t53376 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t53376, Jmod(num(seed2_29737), 3.0)); })}; call(mat5_29736, undefined, t53375, uint32_t(1)); })}; invoke(t53373, NM(747), SITE(33422), t53374, uint32_t(2)); }); });
(void)({ const Value t53377 = P15_29735; ({ const Value t53378[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t53379[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29736, undefined, t53379, uint32_t(1)); }), Value(1.2)}; invoke(t53377, NM(210), SITE(33423), t53378, uint32_t(3)); }); });
(void)({ const Value t53380 = P15_29735; ({ const Value t53381[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t53382[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29736, undefined, t53382, uint32_t(1)); })}; invoke(t53380, NM(476), SITE(33424), t53381, uint32_t(5)); }); });
(void)({ const Value t53383 = c2_29740; invoke(t53383, NM(119), SITE(33425), nullptr, uint32_t(0)); });
(void)({ const Value t53384 = c2_29740; ({ const Value t53385[] = {({ const Value t53386 = P15_29735; ({ const Value t53387[] = {Value((-2.3))}; invoke(t53386, NM(477), SITE(33426), t53387, uint32_t(1)); }); }), ({ const Value t53388 = P15_29735; ({ const Value t53389[] = {Value(1.7)}; invoke(t53388, NM(560), SITE(33427), t53389, uint32_t(1)); }); }), Value((0.26 * num(get(P15_29735, NM(302), SITE(33428))))), Value((1.12 * num(get(P15_29735, NM(302), SITE(33429))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53384, NM(324), SITE(33430), t53385, uint32_t(7)); }); });
(void)({ const Value t53390 = get(P15_29735, NM(190), SITE(33431)); set(c2_29740, NM(289), t53390, SITE(33432)); t53390; });
(void)({ const Value t53396 = ({ const Value t53391[] = {({ const Value t53392 = K2_29734; ({ const Value t53393[] = {({ const Value t53394 = get(K2_29734, NM(207), SITE(33433)); ({ const Value t53395[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t53394, NM(193), SITE(33434), t53395, uint32_t(1)); }); }), get(get(K2_29734, NM(207), SITE(33435)), NM(104), SITE(33436)), Value(0.1)}; invoke(t53392, NM(556), SITE(33437), t53393, uint32_t(3)); }); }), Value((on14_29739 ? 0.5 : 0.18))}; call(css12_29741, undefined, t53391, uint32_t(2)); }); set(c2_29740, NM(27), t53396, SITE(33438)); t53396; });
(void)({ const Value t53397 = c2_29740; invoke(t53397, NM(204), SITE(33439), nullptr, uint32_t(0)); });
(void)({ const Value t53398 = c2_29740; invoke(t53398, NM(291), SITE(33440), nullptr, uint32_t(0)); });
if (!on14_29739) {
(void)({ const Value t53399 = P15_29735; ({ const Value t53400[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t53401[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29736, undefined, t53401, uint32_t(1)); }), Value(1.4)}; invoke(t53399, NM(210), SITE(33441), t53400, uint32_t(3)); }); });
}
(void)({ const Value t53402 = P15_29735; ({ const Value t53403[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t53404[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29736, undefined, t53404, uint32_t(1)); })}; invoke(t53402, NM(562), SITE(33442), t53403, uint32_t(2)); }); });
if (on14_29739) {
{
(void)({ const Value t53405 = P15_29735; ({ const Value t53406[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t53407[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29736, undefined, t53407, uint32_t(1)); }), Value(false)}; invoke(t53405, NM(349), SITE(33443), t53406, uint32_t(5)); }); });
(void)({ const Value t53408 = P15_29735; ({ const Value t53409[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t53410[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29736, undefined, t53410, uint32_t(1)); }), Value(false)}; invoke(t53408, NM(476), SITE(33444), t53409, uint32_t(6)); }); });
for (Walk t53411(listed({Value(0.55), Value(0.95)})); t53411.next();) { Value x_29743 = t53411.now();
{
(void)({ const Value t53412 = P15_29735; ({ const Value t53413[] = {x_29743, Value(1.85), Value(0.14), ({ const Value t53414[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29736, undefined, t53414, uint32_t(1)); }), Value(false)}; invoke(t53412, NM(349), SITE(33445), t53413, uint32_t(5)); }); });
(void)({ const Value t53415 = P15_29735; ({ const Value t53416[] = {Value((num(x_29743) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t53417[] = {({ Value t53418 = G.SHADE_3417; element(t53418, Jmod(num(add(seed2_29737, Value((less(x_29743, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29736, undefined, t53417, uint32_t(1)); }), Value(false)}; invoke(t53415, NM(476), SITE(33446), t53416, uint32_t(6)); }); });
}
}
(void)({ const Value t53419 = P15_29735; ({ const Value t53420[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t53421[] = {({ const Value t53422 = K2_29734; ({ const Value t53423[] = {get(get(K2_29734, NM(207), SITE(33447)), NM(579), SITE(33448)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_29734, NM(207), SITE(33449)), NM(576), SITE(33450)))))}; invoke(t53422, NM(556), SITE(33451), t53423, uint32_t(3)); }); }), Value(0.5)}; call(css12_29741, undefined, t53421, uint32_t(2)); }), Value(false)}; invoke(t53419, NM(562), SITE(33452), t53420, uint32_t(3)); }); });
}
}
(void)({ run9_29738; undefined; });
(void)({ time_29742; undefined; });
return undefined;
}
// r4 116791
Value f3422(double n3_30850, Value Q6_30838, double z_30839, Box* i_30845) { Globals& G = *now_; 
return ({ const Value t55976[] = {get(Q6_30838, NM(492), SITE(34936)), Value((7140.0 + n3_30850)), Value(double(i32(z_30839) | i32(0.0))), i_30845->v}; call(G.hash_268, undefined, t55976, uint32_t(4)); });
}
// tone 117039
Value w3445(const Call& c) { (void)c;   const Value K2_31033 = c.fn->held_()[0];  Value v_31046 = c[0]; 
return f3444(v_31046, K2_31033);
}
// thing2 117197
Value f3459(Value k_31141, Value X_31142, Value z_31143, Value w_31144, Value h4_31145, Value sd_31146, Value draw5_31147, Value seen4_31122, Value K2_31112, Value Q6_31113) { Globals& G = *now_; 
if (f3456(X_31142, z_31143, w_31144, K2_31112, Q6_31113)) {
(void)({ const Value t56688[] = {K2_31112, glue({k_31141, TX(254), w_31144, TX(254), h4_31145, TX(254), sd_31146}), Value((num(w_31144) * 1.5)), Value((-0.3)), Value(((num(h4_31145) * 1.25) + 1.0)), ({ const Value t56689 = K2_31112; ({ const Value t56690[] = {X_31142, z_31143}; invoke(t56689, NM(592), SITE(35415), t56690, uint32_t(2)); }); }), ({ const Value t56691 = K2_31112; ({ const Value t56692[] = {add(({ const Value t56693 = Q6_31113; ({ const Value t56694[] = {X_31142}; invoke(t56693, NM(640), SITE(35416), t56694, uint32_t(1)); }); }), Value(0.3)), z_31143}; invoke(t56691, NM(593), SITE(35417), t56692, uint32_t(2)); }); }), Value(({ Value t56695 = get(K2_31112, NM(116), SITE(35418)); (num(t56695) / num(add(z_31143, get(K2_31112, NM(587), SITE(35419))))); })), Value(function(w3460, "", 1, {draw5_31147, w_31144, h4_31145, sd_31146}, 2))}; call(G.lay2_7765, undefined, t56688, uint32_t(9)); });
}
return undefined;
}
Value w3459(const Call& c) { (void)c; const Value seen4_31122 = c.fn->held_()[0]; const Value K2_31112 = c.fn->held_()[1]; const Value Q6_31113 = c.fn->held_()[2]; return Value(f3459(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen4_31122, K2_31112, Q6_31113)); }
// r4 118018
Value f3554(double i_31686, Value sd_31682) { Globals& G = *now_; 
return ({ const Value t58137[] = {sd_31682, Value(90.0), Value(i_31686)}; call(G.hash_268, undefined, t58137, uint32_t(3)); });
}
// streetGlass 118297
Value f3582(Value K2_31892) { Globals& G = *now_; 
for (Walk t58570(({ const Value t58571[] = {get(K2_31892, NM(500), SITE(36501)), Value((num(get(K2_31892, NM(103), SITE(36502))) - 3200.0)), add(get(K2_31892, NM(103), SITE(36503)), Value(3200.0))}; call(G.domesNear_3617, undefined, t58571, uint32_t(3)); })); t58570.next();) { Value d_31893 = t58570.now();
{
Value Q6_31894 = ({ const Value t58572[] = {get(K2_31892, NM(500), SITE(36504)), d_31893}; call(G.domePlace_3689, undefined, t58572, uint32_t(2)); }); const Value t58574 = listOf(({ const Value t58573[] = {K2_31892, Value(60.0), Value(60.0)}; call(G.span3_3681, undefined, t58573, uint32_t(3)); })); Value x02_31895 = element(t58574, 0.0); Value x12_31896 = element(t58574, 1.0);
if ((less(get(d_31893, NM(101), SITE(36505)), x02_31895, 1) && less(get(d_31893, NM(103), SITE(36506)), x12_31896, 0))) {
(void)f3454(K2_31892, Q6_31894);
}
(void)f3570(K2_31892, Q6_31894, TX(132));
}
}
return undefined;
}
// function 118343
Value w3595(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31930 = c.fn->held_()[0]; Box* X_31938 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_31937 = c.fn->held_()[2];   
return ({ const Value t58681[] = {K2_31930, X_31938->v, Value(37.3), made(SHAPE(578), {({ const Value t58683 = ({ Value t58682 = made(SHAPE(579), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t58682, get(Q6_31937, NM(83), SITE(36603))); }); truthy(t58683) ? t58683 : G.WARM21_3624; })})}; call(G.lampPost_3710, undefined, t58681, uint32_t(4)); });
}
// canopy 120361
Value f3685(Value K2_32653, Value B14_32654, Value look7_32655, Value P15_32656, Value x_32657, Value front7_32658) { Globals& G = *now_; 
Value n3_32659 = get(get(K2_32653, NM(207), SITE(37465)), NM(65), SITE(37466)); const Value t60159 = K2_32653; needObject(t60159); Value c2_32660 = get(t60159, NM(186), SITE(37467)); double N8_32661 = 9.0; Value arch4_32662 = ({ const Value t60160 = global(NM(122), SITE(37468)); ({ const Value t60161[] = {made(SHAPE(6), {Value(N8_32661)}), Value(function(w3686, "", 2, {Value(N8_32661), x_32657}, 2))}; invoke(t60160, NM(123), SITE(37469), t60161, uint32_t(2)); }); });
if (!truthy(front7_32658)) {
{
for (Walk t60162(listed({Value((-0.92)), Value(0.92)})); t60162.next();) { Value q2_32668 = t60162.now();
(void)f3687(q2_32668, B14_32654, x_32657, P15_32656);
}
return undefined;
}
}
for (Walk t60163(listed({Value((-1.0)), Value(1.0)})); t60163.next();) { Value q2_32669 = t60163.now();
(void)f3687(q2_32669, B14_32654, x_32657, P15_32656);
}
(void)({ const Value t60164[] = {B14_32654, P15_32656, arch4_32662, Value(0.36), Value(double(i32((num(x_32657) * 7.0)) | i32(0.0)))}; call(G.sacks_3819, undefined, t60164, uint32_t(5)); });
(void)({ const Value t60165 = B14_32654; ({ const Value t60166[] = {listed({arch4_32662}), Value(Jmax(1.4, (0.06 * num(get(B14_32654, NM(302), SITE(37470)))))), Value(1.0), ({ const Value t60167[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_32656, undefined, t60167, uint32_t(1)); })}; invoke(t60165, NM(210), SITE(37471), t60166, uint32_t(4)); }); });
if (less(n3_32659, Value(0.01), 1)) {
{
(void)({ const Value t60168 = c2_32660; invoke(t60168, NM(119), SITE(37472), nullptr, uint32_t(0)); });
(void)({ const Value t60169 = c2_32660; ({ const Value t60170[] = {({ const Value t60171 = B14_32654; ({ const Value t60172[] = {Value((num(x_32657) - 1.1))}; invoke(t60171, NM(477), SITE(37473), t60172, uint32_t(1)); }); }), ({ const Value t60173 = B14_32654; ({ const Value t60174[] = {Value(2.4), x_32657}; invoke(t60173, NM(560), SITE(37474), t60174, uint32_t(2)); }); })}; invoke(t60169, NM(326), SITE(37475), t60170, uint32_t(2)); }); });
(void)({ const Value t60175 = c2_32660; ({ const Value t60176[] = {({ const Value t60177 = B14_32654; ({ const Value t60178[] = {add(x_32657, Value(1.1))}; invoke(t60177, NM(477), SITE(37476), t60178, uint32_t(1)); }); }), ({ const Value t60179 = B14_32654; ({ const Value t60180[] = {Value(2.4), x_32657}; invoke(t60179, NM(560), SITE(37477), t60180, uint32_t(2)); }); })}; invoke(t60175, NM(276), SITE(37478), t60176, uint32_t(2)); }); });
(void)({ const Value t60183 = ({ const Value t60181 = K2_32653; ({ const Value t60182[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_32659)))}; invoke(t60181, NM(555), SITE(37479), t60182, uint32_t(2)); }); }); set(c2_32660, NM(289), t60183, SITE(37480)); t60183; });
(void)({ const double t60184 = Jmax(1.4, (0.05 * num(get(B14_32654, NM(302), SITE(37481))))); set(c2_32660, NM(290), Value(t60184), SITE(37482)); t60184; });
(void)({ const Value t60185 = c2_32660; invoke(t60185, NM(291), SITE(37483), nullptr, uint32_t(0)); });
(void)({ const Value t60186[] = {K2_32653, ({ const Value t60187 = B14_32654; ({ const Value t60188[] = {x_32657}; invoke(t60187, NM(477), SITE(37484), t60188, uint32_t(1)); }); }), ({ const Value t60189 = B14_32654; ({ const Value t60190[] = {Value(2.2), x_32657}; invoke(t60189, NM(560), SITE(37485), t60190, uint32_t(2)); }); }), Value((2.4 * num(get(B14_32654, NM(302), SITE(37486))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_32659)))}; call(G.glowAt_3818, undefined, t60186, uint32_t(6)); });
}
}
return undefined;
}
Value w3685(const Call& c) { (void)c;  return Value(f3685(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r4 122783
Value f3796(Value e_33547, Value sd_33495, Value z_33514, Box* i_33518) { Globals& G = *now_; 
return ({ const Value t61928[] = {sd_33495, add(add(Value(4300.0), z_33514), e_33547), i_33518->v}; call(G.hash_268, undefined, t61928, uint32_t(3)); });
}
Value w3796(const Call& c) { (void)c; const Value sd_33495 = c.fn->held_()[0]; const Value z_33514 = c.fn->held_()[1]; Box* i_33518 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3796(c[0], sd_33495, z_33514, i_33518)); }
// function 122804
Value w3801(const Call& c) { (void)c;   const Value c2_33561 = c.fn->held_()[0]; const double top3_33575 = num(c.fn->held_()[1]); const Value K2_33552 = c.fn->held_()[2]; const Value mixc18_33564 = c.fn->held_()[3]; const Value tone3_33565 = c.fn->held_()[4]; const Value z_33553 = c.fn->held_()[5]; const Value L5_33562 = c.fn->held_()[6]; const double dim15_33571 = num(c.fn->held_()[7]); const Value css12_33563 = c.fn->held_()[8];  Value q2_33581 = c[0]; 
Value g_33582 = ({ const Value t62068 = c2_33561; ({ const Value t62069[] = {Value(0.0), Value(top3_33575), Value(0.0), get(K2_33552, NM(856), SITE(38688))}; invoke(t62068, NM(301), SITE(38689), t62069, uint32_t(4)); }); });
Value b_33583 = ({ const Value t62070[] = {({ const Value t62071[] = {z_33553, ({ const Value t62072 = L5_33562; ({ const Value t62073[] = {q2_33581}; invoke(t62072, NM(193), SITE(38690), t62073, uint32_t(1)); }); })}; call(tone3_33565, undefined, t62071, uint32_t(2)); }), get(L5_33562, NM(104), SITE(38691)), Value(dim15_33571)}; call(mixc18_33564, undefined, t62070, uint32_t(3)); });
(void)({ const Value t62074 = g_33582; ({ const Value t62075[] = {Value(0.0), ({ const Value t62076[] = {({ const Value t62077[] = {b_33583, get(L5_33562, NM(13), SITE(38692)), Value(((0.5 * num(get(L5_33562, NM(576), SITE(38693)))) + 0.06))}; call(mixc18_33564, undefined, t62077, uint32_t(3)); })}; call(css12_33563, undefined, t62076, uint32_t(1)); })}; invoke(t62074, NM(45), SITE(38694), t62075, uint32_t(2)); }); });
(void)({ const Value t62078 = g_33582; ({ const Value t62079[] = {Value(0.7), ({ const Value t62080[] = {({ const Value t62081[] = {b_33583, get(L5_33562, NM(579), SITE(38695)), Value(((0.34 * num(get(L5_33562, NM(576), SITE(38696)))) + 0.05))}; call(mixc18_33564, undefined, t62081, uint32_t(3)); })}; call(css12_33563, undefined, t62080, uint32_t(1)); })}; invoke(t62078, NM(45), SITE(38697), t62079, uint32_t(2)); }); });
(void)({ const Value t62082 = g_33582; ({ const Value t62083[] = {Value(1.0), ({ const Value t62084[] = {({ const Value t62085[] = {b_33583, get(L5_33562, NM(579), SITE(38698)), Value(((0.5 * num(get(L5_33562, NM(576), SITE(38699)))) + 0.08))}; call(mixc18_33564, undefined, t62085, uint32_t(3)); })}; call(css12_33563, undefined, t62084, uint32_t(1)); })}; invoke(t62082, NM(45), SITE(38700), t62083, uint32_t(2)); }); });
return g_33582;
}
// function 123022
Value w3819(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33719 = c.fn->held_()[0]; const double h4_33721 = num(c.fn->held_()[1]); const double w_33720 = num(c.fn->held_()[2]); const Value s2_33722 = c.fn->held_()[3];  Value K3_33738 = c[0]; Value P16_33739 = c[1]; 
return ({ const Value t62545[] = {K3_33738, P16_33739, add(a2_33719, Value(0.1)), Value((h4_33721 - 0.85)), Value((w_33720 - 0.2)), Value(0.8), ({ const Value t62546[] = {listed({TX(2402), TX(2422), TX(2423), TX(2424), TX(2406), TX(2425)}), s2_33722}; call(G.turnOf2_3956, undefined, t62546, uint32_t(2)); }), (less(({ const Value t62547[] = {s2_33722, Value(8.0)}; call(G.hash_268, undefined, t62547, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t62545, uint32_t(9)); });
}
// function 123344
Value w3854(const Call& c) { (void)c;     Value v_33953 = c[0]; 
return Value((num(v_33953) * 0.82));
}
// tunnelmouth 124364
Value f3950(Value K2_34605, Value i_34606, Value T6_34607) { Globals& G = *now_; 
Value P15_34608 = ({ const Value t64798[] = {K2_34605, T6_34607}; call(G.at10_4012, undefined, t64798, uint32_t(2)); }); Value f3_34609 = ({ const Value t64799[] = {K2_34605}; call(G.near6_3171, undefined, t64799, uint32_t(1)); }); const Value t64800 = K2_34605; needObject(t64800); Value L5_34610 = get(t64800, NM(207), SITE(39937)); Value n3_34611 = ({ const Value t64801[] = {K2_34605}; call(G.eve3_3904, undefined, t64801, uint32_t(1)); });
(void)({ const Value t64802 = P15_34608; ({ const Value t64803[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t64804 = K2_34605; ({ const Value t64805[] = {({ const Value t64806 = K2_34605; ({ const Value t64807[] = {({ const Value t64808 = K2_34605; ({ const Value t64809[] = {({ const Value t64810 = L5_34610; ({ const Value t64811[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t64810, NM(193), SITE(39938), t64811, uint32_t(1)); }); }), get(L5_34610, NM(579), SITE(39939)), Value(0.3)}; invoke(t64808, NM(556), SITE(39940), t64809, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_34611)))}; invoke(t64806, NM(556), SITE(39941), t64807, uint32_t(3)); }); }), Value(0.9)}; invoke(t64804, NM(555), SITE(39942), t64805, uint32_t(2)); }); })}; invoke(t64802, NM(476), SITE(39943), t64803, uint32_t(5)); }); });
(void)({ const Value t64812 = P15_34608; ({ const Value t64813[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t64814 = K2_34605; ({ const Value t64815[] = {({ const Value t64816 = K2_34605; ({ const Value t64817[] = {({ const Value t64818 = L5_34610; ({ const Value t64819[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t64818, NM(193), SITE(39944), t64819, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_34611))))}; invoke(t64816, NM(556), SITE(39945), t64817, uint32_t(3)); }); })}; invoke(t64814, NM(555), SITE(39946), t64815, uint32_t(1)); }); })}; invoke(t64812, NM(476), SITE(39947), t64813, uint32_t(5)); }); });
(void)({ const Value t64820 = P15_34608; ({ const Value t64821[] = {({ const Value t64822 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t64823[] = {Value(function(w3951, "", 1, {}, 2))}; invoke(t64822, NM(16), SITE(39948), t64823, uint32_t(1)); }); }), ({ const Value t64824[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_34609, undefined, t64824, uint32_t(1)); }), Value(1.0)}; invoke(t64820, NM(210), SITE(39949), t64821, uint32_t(3)); }); });
(void)({ const Value t64825 = P15_34608; ({ const Value t64826[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t64827[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_34609, undefined, t64827, uint32_t(1)); })}; invoke(t64825, NM(476), SITE(39950), t64826, uint32_t(5)); }); });
(void)({ const Value t64828[] = {K2_34605, P15_34608, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2488), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate5_3910, undefined, t64828, uint32_t(9)); });
(void)({ const Value t64829[] = {K2_34605, P15_34608, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2489), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole2_4018, undefined, t64829, uint32_t(8)); });
Value t_34612 = ({ const Value t64830[] = {K2_34605}; call(G.hourOf_3893, undefined, t64830, uint32_t(1)); });
if ((less(t_34612, Value(5.5), 1) || less(t_34612, Value(0.5), 0))) {
{ double e_34614 = 0.0;
for (; (e_34614 < 3.0); (e_34614 = (e_34614 + 1.0))) {
(void)({ const Value t64832[] = {K2_34605, add(get(i_34606, NM(103), SITE(39951)), Value(3.0)), Value((num(get(i_34606, NM(493), SITE(39952))) - 0.5)), Value(({ double t64833 = (num(get(i_34606, NM(492), SITE(39953))) * 5.0); (t64833 + e_34614); })), Value(26.0), Value(1.2)}; call(G.goes_4016, undefined, t64832, uint32_t(6)); });
} }
}
(void)({ const Value t64834[] = {K2_34605, P15_34608, Value((-8.0)), Value(6.5), TX(2431), ({ const Value t64835[] = {get(i_34606, NM(492), SITE(39954)), Value(6.0)}; call(G.mod2_3958, undefined, t64835, uint32_t(2)); })}; call(G.grow2_3945, undefined, t64834, uint32_t(6)); });
return undefined;
}
Value w3950(const Call& c) { (void)c;  return Value(f3950(c[0], c[1], c[2])); }
// function 124451
Value w3958(const Call& c) { (void)c;   const double a2_34676 = num(c.fn->held_()[0]); const double w_34671 = num(c.fn->held_()[1]);  Value __34680 = c[0]; Value k_34681 = c[1]; 
return listed({listed({Value((a2_34676 + 0.2)), Value((0.4 + (num(k_34681) * 0.4)))}), listed({Value(((a2_34676 + w_34671) - 0.2)), Value((0.4 + (num(k_34681) * 0.4)))})});
}
// centre 125776
Value w3995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_34992 = c[0]; const Value t65985 = c[1]; needObject(t65985); Value P15_34993 = get(t65985, NM(876), SITE(40491)); Value M7_34994 = get(t65985, NM(1416), SITE(40492)); Value X0_34995 = get(t65985, NM(498), SITE(40493)); Value dX_34996 = get(t65985, NM(1414), SITE(40494)); 
const Value t65986 = K2_34992; needObject(t65986); Value c2_34997 = get(t65986, NM(186), SITE(40495)); Value L5_34998 = get(t65986, NM(207), SITE(40496)); Value css12_34999 = get(t65986, NM(555), SITE(40497)); Value mixc18_35000 = get(t65986, NM(556), SITE(40498)); Value PX_35001 = get(t65986, NM(592), SITE(40499)); Value PY_35002 = get(t65986, NM(593), SITE(40500)); double z_35003 = ({ double t65990 = ({ double t65987 = G.OURS_289; (t65987 + (G.LANE_288 / 2.0)); }); (t65990 + (num(get(({ const Value t65988 = get(K2_34992, NM(500), SITE(40501)); ({ const Value t65989[] = {get(K2_34992, NM(103), SITE(40502))}; invoke(t65988, NM(497), SITE(40503), t65989, uint32_t(1)); }); }), NM(1422), SITE(40504))) / 2.0)); }); Value col_35004 = ({ const Value t65991[] = {({ const Value t65992[] = {({ const Value t65993 = L5_34998; ({ const Value t65994[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t65993, NM(193), SITE(40505), t65994, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t65995[] = {K2_34992}; call(G.eve3_3904, undefined, t65995, uint32_t(1)); }))))}; call(mixc18_35000, undefined, t65992, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t65996[] = {Value(((num(get(K2_34992, NM(613), SITE(40506))) - 0.3) * 2.0))}; call(G.clamp4_264, undefined, t65996, uint32_t(1)); })))))}; call(css12_34999, undefined, t65991, uint32_t(2)); });
Value on14_35005 = Value(false); bool any2_35006 = false;
(void)({ const Value t65997 = c2_34997; invoke(t65997, NM(119), SITE(40507), nullptr, uint32_t(0)); });
{ double i_35007 = 0.0;
for (; less(Value(i_35007), M7_34994, 2); (i_35007 = (i_35007 + 1.0))) {
{
Value X_35008 = add(X0_34995, Value((i_35007 * num(dX_34996)))); Value q2_35009 = ({ const Value t66006 = ({ const Value t66003 = ({ const Value t65999[] = {K2_34992, X_35008}; call(G.solid2_4042, undefined, t65999, uint32_t(2)); }); !truthy(t66003) ? t66003 : ({ const Value t66000[] = {({ const Value t66001 = get(K2_34992, NM(500), SITE(40508)); ({ const Value t66002[] = {X_35008}; invoke(t66001, NM(497), SITE(40509), t66002, uint32_t(1)); }); })}; call(G.plain8_4040, undefined, t66000, uint32_t(1)); }); }); !truthy(t66006) ? t66006 : ({ const Value t66004 = K2_34992; ({ const Value t66005[] = {X_35008, Value(10.0)}; invoke(t66004, NM(598), SITE(40510), t66005, uint32_t(2)); }); }); });
if (truthy(q2_35009)) {
{
Value x_35010 = ({ const Value t66007[] = {X_35008, Value(z_35003)}; call(PX_35001, undefined, t66007, uint32_t(2)); }); Value y_35011 = ({ const Value t66008[] = {element(P15_34993, i_35007), Value(z_35003)}; call(PY_35002, undefined, t66008, uint32_t(2)); });
if (truthy(on14_35005)) { (void)({ const Value t66009 = c2_34997; ({ const Value t66010[] = {x_35010, y_35011}; invoke(t66009, NM(276), SITE(40511), t66010, uint32_t(2)); }); });
 } else { (void)({ const Value t66011 = c2_34997; ({ const Value t66012[] = {x_35010, y_35011}; invoke(t66011, NM(326), SITE(40512), t66012, uint32_t(2)); }); });
 }
(void)(any2_35006 = true);
}
}
(void)(on14_35005 = q2_35009);
}
} }
if (!any2_35006) {
return undefined;
}
(void)({ const Value t66017 = ({ const Value t66013[] = {(truthy(get(K2_34992, NM(640), SITE(40515))) ? ({ const Value t66014[] = {({ const Value t66015 = L5_34998; ({ const Value t66016[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t66015, NM(193), SITE(40513), t66016, uint32_t(1)); }); }), get(L5_34998, NM(104), SITE(40514)), Value(0.1)}; call(mixc18_35000, undefined, t66014, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_34999, undefined, t66013, uint32_t(1)); }); set(c2_34997, NM(289), t66017, SITE(40516)); t66017; });
(void)({ const double t66018 = 2.4; set(c2_34997, NM(290), Value(t66018), SITE(40517)); t66018; });
(void)({ const Value t66019 = c2_34997; invoke(t66019, NM(291), SITE(40518), nullptr, uint32_t(0)); });
(void)({ const Value t66020 = col_35004; set(c2_34997, NM(289), t66020, SITE(40519)); t66020; });
(void)({ const double t66021 = 2.0; set(c2_34997, NM(290), Value(t66021), SITE(40520)); t66021; });
(void)({ const Value t66022 = c2_34997; invoke(t66022, NM(291), SITE(40521), nullptr, uint32_t(0)); });
return undefined;
}
// one11 126091
Value f4012(double X2_35187, double s3_35188, bool still13_35179, Value u_35180, Value look7_35175, bool dress9_35166, Value t_35161, Value K2_35160, double z_35183, Value d_35165, double dir_35178) { Globals& G = *now_; 
Value w_35189 = (still13_35179 ? ({ 0.0; undefined; }) : ({ Value t66390 = ({ const Value t66388[] = {u_35180}; call(G.step3_4056, undefined, t66388, uint32_t(1)); }); add(t66390, Value((num(({ const Value t66389[] = {Value(s3_35188), Value(79.0)}; call(G.hash_268, undefined, t66389, uint32_t(2)); })) * 3.0))); })); bool town2_35190 = ((equal(look7_35175, TX(2476)) || equal(look7_35175, TX(602))) || equal(look7_35175, TX(2393)));
if (((town2_35190 && dress9_35166) && ({ Value t66392 = ({ const Value t66391[] = {Value(s3_35188), Value(80.0)}; call(G.hash_268, undefined, t66391, uint32_t(2)); }); less(t66392, Value(((equal(look7_35175, TX(602)) && less(t_35161, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t66397 = ({ const Value t66393[] = {Value(s3_35188), Value(997.0)}; call(G.mod2_3958, undefined, t66393, uint32_t(2)); }); f4009(K2_35160, Value(X2_35187), Value(z_35183), t66397, made(SHAPE(648), {Value((equal(look7_35175, TX(602)) || less(({ const Value t66394 = G.WHEN_3897; ({ const Value t66395[] = {d_35165}; invoke(t66394, NM(1780), SITE(40764), t66395, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_35178), w_35189, Value(0.94), Value((less(({ const Value t66396[] = {Value(s3_35188), Value(81.0)}; call(G.hash_268, undefined, t66396, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_35191 = (((equal(look7_35175, TX(773)) || equal(look7_35175, TX(2392))) || equal(look7_35175, TX(2108))) && less(({ const Value t66398[] = {Value(s3_35188), Value(82.0)}; call(G.hash_268, undefined, t66398, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t66399 = K2_35160; ({ const Value t66400[] = {Value(X2_35187), Value(z_35183), ({ Obj* t66401 = object(7); copyInto(t66401, ({ const Value t66402 = K2_35160; ({ const Value t66403[] = {({ const Value t66404[] = {Value(s3_35188), Value(9973.0)}; call(G.mod2_3958, undefined, t66404, uint32_t(2)); })}; invoke(t66402, NM(631), SITE(40765), t66403, uint32_t(1)); }); })); t66401->put(NM(370), Value(dir_35178)); t66401->put(NM(496), w_35189); t66401->put(NM(361), (still13_35179 ? (less(({ const Value t66405[] = {Value(s3_35188), Value(83.0)}; call(G.hash_268, undefined, t66405, uint32_t(2)); }), Value(0.6), 0) ? TX(498) : TX(500)) : ({ 0.0; undefined; }))); t66401->put(NM(152), Value((0.95 + (0.08 * num(({ const Value t66406[] = {Value(s3_35188), Value(84.0)}; call(G.hash_268, undefined, t66406, uint32_t(2)); })))))); t66401->put(NM(84), (less(({ const Value t66407[] = {Value(s3_35188), Value(85.0)}; call(G.hash_268, undefined, t66407, uint32_t(2)); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); copyInto(t66401, (suit2_35191 ? made(SHAPE(247), {((less(d_35165, Value(150.0), 1) && less(d_35165, Value(272.0), 0)) ? TX(2540) : TX(2541)), TX(2542), ({ 0.0; undefined; })}) : Value(object()))); Value{t66401}; })}; invoke(t66399, NM(505), SITE(40766), t66400, uint32_t(3)); }); });
return undefined;
}
// dress6 127107
Value f4013(Value K2_35192, Value o_35193, Value z_35194, Value H7_35195) { Globals& G = *now_; 
if (!truthy(({ const Value t66408 = G.DRESSED3_4077; ({ const Value t66409[] = {get(o_35193, NM(152), SITE(40767))}; invoke(t66408, NM(84), SITE(40768), t66409, uint32_t(1)); }); }))) {
return undefined;
}
Value x_35196 = ({ const Value t66410 = K2_35192; ({ const Value t66411[] = {get(o_35193, NM(103), SITE(40769)), z_35194}; invoke(t66410, NM(592), SITE(40770), t66411, uint32_t(2)); }); }); double m3_35197 = ({ Value t66412 = get(K2_35192, NM(116), SITE(40771)); (num(t66412) / num(add(z_35194, get(K2_35192, NM(587), SITE(40772))))); }); Value y_35198 = ({ const Value t66413 = K2_35192; ({ const Value t66414[] = {({ const Value t66415[] = {get(o_35193, NM(103), SITE(40773))}; call(H7_35195, undefined, t66415, uint32_t(1)); }), z_35194}; invoke(t66413, NM(593), SITE(40774), t66414, uint32_t(2)); }); }); const Value t66416 = K2_35192; needObject(t66416); Value c2_35199 = get(t66416, NM(186), SITE(40775)); Value L5_35200 = get(t66416, NM(207), SITE(40776)); Value time_35201 = get(t66416, NM(502), SITE(40777));
if (((less(x_35196, Value((num(get(get(K2_35192, NM(476), SITE(40778)), NM(7), SITE(40779))) - (9.0 * m3_35197))), 0) || less(x_35196, add(get(K2_35192, NM(595), SITE(40780)), Value((9.0 * m3_35197))), 1)) || (m3_35197 < 4.0))) {
return undefined;
}
double id_35202 = double(i32(std::fabs(num(({ const Value t66417 = get(o_35193, NM(80), SITE(40781)); !t66417.none() ? t66417 : Value(Jround(num(get(o_35193, NM(103), SITE(40782))))); })))) | i32(0.0));
(void)({ const Value t66418 = c2_35199; invoke(t66418, NM(35), SITE(40783), nullptr, uint32_t(0)); });
(void)({ const Value t66419 = c2_35199; ({ const Value t66420[] = {x_35196, y_35198}; invoke(t66419, NM(187), SITE(40784), t66420, uint32_t(2)); }); });
(void)({ const Value t66421 = c2_35199; ({ const Value t66422[] = {Value((-std::atan((({ Value t66425 = ({ const Value t66423[] = {add(get(o_35193, NM(103), SITE(40785)), Value(1.0))}; call(H7_35195, undefined, t66423, uint32_t(1)); }); (num(t66425) - num(({ const Value t66424[] = {Value((num(get(o_35193, NM(103), SITE(40786))) - 1.0))}; call(H7_35195, undefined, t66424, uint32_t(1)); }))); }) / 2.0))))}; invoke(t66421, NM(279), SITE(40787), t66422, uint32_t(1)); }); });
Value P15_35204 = ({ const Value t66426[] = {K2_35192, Value(0.0), Value(0.0), Value(m3_35197), ({ const Value t66427 = K2_35192; ({ const Value t66428[] = {get(K2_35192, NM(49), SITE(40788)), Value(0.7)}; invoke(t66427, NM(555), SITE(40789), t66428, uint32_t(2)); }); }), get(o_35193, NM(370), SITE(40790))}; call(G.pen6_3895, undefined, t66426, uint32_t(6)); }); Value on14_35206 = (truthy(get(o_35193, NM(442), SITE(40791))) ? Value(0.0) : ({ const Value t66429[] = {K2_35192}; call(G.eve3_3904, undefined, t66429, uint32_t(1)); }));
(void)({ const double t66430 = 0.8; set(c2_35199, NM(290), Value(t66430), SITE(40792)); t66430; });
if (equal(get(o_35193, NM(152), SITE(40793)), TX(2493))) {
{
(void)({ const Value t66431 = P15_35204; ({ const Value t66432[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on14_35206, Value(0.05), 1) ? ({ const Value t66433 = K2_35192; ({ const Value t66434[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on14_35206))))}; invoke(t66433, NM(555), SITE(40794), t66434, uint32_t(2)); }); }) : f4015(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K2_35192))}; invoke(t66431, NM(476), SITE(40795), t66432, uint32_t(5)); }); });
if (less(on14_35206, Value(0.1), 1)) {
(void)({ const Value t66435[] = {K2_35192, ({ const Value t66436 = P15_35204; ({ const Value t66437[] = {Value(0.0)}; invoke(t66436, NM(477), SITE(40796), t66437, uint32_t(1)); }); }), ({ const Value t66438 = P15_35204; ({ const Value t66439[] = {Value(1.86)}; invoke(t66438, NM(560), SITE(40797), t66439, uint32_t(1)); }); }), Value((1.1 * m3_35197)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on14_35206)))}; call(G.glow3_3175, undefined, t66435, uint32_t(6)); });
}
(void)({ const Value t66440 = P15_35204; ({ const Value t66441[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t66442 = K2_35192; ({ const Value t66443[] = {(less(f4014(1.0, id_35202), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on14_35206))))}; invoke(t66442, NM(555), SITE(40798), t66443, uint32_t(2)); }); }), Value(false)}; invoke(t66440, NM(476), SITE(40799), t66441, uint32_t(6)); }); });
}
} else {
if (equal(get(o_35193, NM(152), SITE(40800)), TX(2543))) {
{
Value q2_35210 = element(G.LINER_4076, Jmod(id_35202, 4.0));
(void)({ const Value t66444 = P15_35204; ({ const Value t66445[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f4015(q2_35210, MISSING, K2_35192), Value(false)}; invoke(t66444, NM(476), SITE(40801), t66445, uint32_t(6)); }); });
(void)({ const Value t66446 = P15_35204; ({ const Value t66447[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f4015(q2_35210, MISSING, K2_35192), Value(false)}; invoke(t66446, NM(476), SITE(40802), t66447, uint32_t(6)); }); });
(void)({ const Value t66448 = P15_35204; ({ const Value t66449[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f4015(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K2_35192)}; invoke(t66448, NM(476), SITE(40803), t66449, uint32_t(5)); }); });
(void)({ const Value t66450 = P15_35204; ({ const Value t66451[] = {add(element(listed({TX(2544), TX(2545), TX(2546), TX(2547), TX(2548)}), Jmod(id_35202, 5.0)), TX(2549)), Value((less(get(o_35193, NM(370), SITE(40804)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t66452 = K2_35192; ({ const Value t66453[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on14_35206))))}; invoke(t66452, NM(555), SITE(40805), t66453, uint32_t(2)); }); })}; invoke(t66450, NM(39), SITE(40806), t66451, uint32_t(5)); }); });
if (less(on14_35206, Value(0.05), 1)) {
{
Value lit8_35211 = ({ const Value t66454 = K2_35192; ({ const Value t66455[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on14_35206)))}; invoke(t66454, NM(555), SITE(40807), t66455, uint32_t(2)); }); });
for (Walk t66456(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t66456.next();) { const Value t66457 = listOf(t66456.now()); Value a2_35212 = element(t66457, 0.0); Value b_35213 = element(t66457, 1.0);
(void)({ const Value t66458 = P15_35204; ({ const Value t66459[] = {a2_35212, Value(1.36), Value((num(b_35213) - num(a2_35212))), Value(1.04), lit8_35211, Value(false)}; invoke(t66458, NM(476), SITE(40808), t66459, uint32_t(6)); }); });
}
for (Walk t66460(listed({Value((-0.28)), Value(0.37)})); t66460.next();) { Value a2_35214 = t66460.now();
(void)({ const Value t66461 = P15_35204; ({ const Value t66462[] = {a2_35214, Value(0.56), Value(0.57), Value(1.94), lit8_35211, Value(false)}; invoke(t66461, NM(476), SITE(40809), t66462, uint32_t(6)); }); });
}
{ double e_35215 = 0.0;
for (; (e_35215 < 6.0); (e_35215 = (e_35215 + 1.0))) {
if (less(f4014((10.0 + e_35215), id_35202), Value(0.7), 0)) {
{
Value x2_35216 = ({ Value t66464 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t66464, e_35215); }); Value q3_35217 = ({ const Value t66465 = K2_35192; ({ const Value t66466[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on14_35206)))}; invoke(t66465, NM(555), SITE(40810), t66466, uint32_t(2)); }); });
(void)({ const Value t66467 = P15_35204; ({ const Value t66468[] = {x2_35216, Value(1.84), Value(0.13), q3_35217, Value(false)}; invoke(t66467, NM(349), SITE(40811), t66468, uint32_t(5)); }); });
(void)({ const Value t66469 = P15_35204; ({ const Value t66470[] = {listed({listed({Value((num(x2_35216) - 0.24)), Value(1.36)}), listed({Value((num(x2_35216) - 0.17)), Value(1.68)}), listed({add(x2_35216, Value(0.17)), Value(1.68)}), listed({add(x2_35216, Value(0.24)), Value(1.36)})}), q3_35217, Value(false)}; invoke(t66469, NM(562), SITE(40812), t66470, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_35193, NM(152), SITE(40813)), TX(2550))) {
{
Value q2_35218 = element(G.LINER_4076, Jmod(id_35202, 5.0));
(void)({ const Value t66471 = P15_35204; ({ const Value t66472[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f4015(q2_35218, MISSING, K2_35192), Value(false)}; invoke(t66471, NM(476), SITE(40814), t66472, uint32_t(6)); }); });
(void)({ const Value t66473 = P15_35204; ({ const Value t66474[] = {element(listed({TX(2551), TX(2552), TX(2553), TX(2554), TX(2555)}), Jmod(id_35202, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f4015(G.WHITE25_3884, 0.05, K2_35192)}; invoke(t66473, NM(39), SITE(40815), t66474, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_35193, NM(152), SITE(40816)), TX(2437)) || equal(get(o_35193, NM(152), SITE(40817)), TX(2440))) || equal(get(o_35193, NM(152), SITE(40818)), TX(2528)))) {
{
if ((m3_35197 > 7.0)) {
(void)({ const Value t66475 = P15_35204; ({ const Value t66476[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f4015(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K2_35192), Value(false)}; invoke(t66475, NM(476), SITE(40819), t66476, uint32_t(6)); }); });
}
if (((equal(get(o_35193, NM(152), SITE(40820)), TX(2528)) && !truthy(get(o_35193, NM(172), SITE(40821)))) && less(f4014(1.0, id_35202), Value(0.62), 0))) {
{
Value u_35219 = f4014(2.0, id_35202);
if (less(u_35219, Value(0.3), 0)) {
{
{ double e_35220 = 0.0;
for (; (e_35220 < 4.0); (e_35220 = (e_35220 + 1.0))) {
(void)({ const Value t66478 = P15_35204; ({ const Value t66479[] = {Value(((-1.6) + (e_35220 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t66480[] = {Value(id_35202), Value(e_35220)}; call(G.hash_268, undefined, t66480, uint32_t(2)); }))))), f4015(({ Value t66481 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t66481, Jmod(e_35220, 3.0)); }), MISSING, K2_35192)}; invoke(t66478, NM(476), SITE(40822), t66479, uint32_t(5)); }); });
} }
}
} else {
if (less(u_35219, Value(0.55), 0)) {
{
(void)({ const Value t66482 = P15_35204; ({ const Value t66483[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f4015(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K2_35192)}; invoke(t66482, NM(562), SITE(40823), t66483, uint32_t(2)); }); });
}
} else {
if (less(u_35219, Value(0.8), 0)) {
{
(void)({ const Value t66484 = P15_35204; ({ const Value t66485[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f4015(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K2_35192), Value(1.3)}; invoke(t66484, NM(210), SITE(40824), t66485, uint32_t(3)); }); });
(void)({ const Value t66486 = P15_35204; ({ const Value t66487[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f4015(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K2_35192)}; invoke(t66486, NM(476), SITE(40825), t66487, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t66488 = P15_35204; ({ const Value t66489[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f4015(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K2_35192)}; invoke(t66488, NM(476), SITE(40826), t66489, uint32_t(5)); }); });
(void)({ const Value t66490 = P15_35204; ({ const Value t66491[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t66492 = K2_35192; ({ const Value t66493[] = {G.BLACK21_3887, Value(0.3)}; invoke(t66492, NM(555), SITE(40827), t66493, uint32_t(2)); }); }), Value(0.7)}; invoke(t66490, NM(210), SITE(40828), t66491, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_35193, NM(152), SITE(40829)), TX(2556))) {
{
Value a2_35221 = ({ const Value t66494 = K2_35192; ({ const Value t66495[] = {add(TX(2557), Value(Jmod(id_35202, 40.0))), Value(1.4)}; invoke(t66494, NM(639), SITE(40830), t66495, uint32_t(2)); }); });
(void)({ const Value t66496 = c2_35199; invoke(t66496, NM(119), SITE(40831), nullptr, uint32_t(0)); });
{ double e_35222 = 0.0;
for (; (e_35222 < 4.0); (e_35222 = (e_35222 + 1.0))) {
{
double u_35223 = Jmod((Jmod(num(add(a2_35221, Value((e_35222 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t66498 = c2_35199; ({ const Value t66499[] = {({ const Value t66500 = P15_35204; ({ const Value t66501[] = {Value((((-3.4) + (u_35223 * 1.2)) + e_35222))}; invoke(t66500, NM(477), SITE(40832), t66501, uint32_t(1)); }); }), ({ const Value t66502 = P15_35204; ({ const Value t66503[] = {Value(1.6)}; invoke(t66502, NM(560), SITE(40833), t66503, uint32_t(1)); }); })}; invoke(t66498, NM(326), SITE(40834), t66499, uint32_t(2)); }); });
(void)({ const Value t66504 = c2_35199; ({ const Value t66505[] = {({ const Value t66506 = P15_35204; ({ const Value t66507[] = {Value((((-2.4) + u_35223) + e_35222))}; invoke(t66506, NM(477), SITE(40835), t66507, uint32_t(1)); }); }), ({ const Value t66508 = P15_35204; ({ const Value t66509[] = {Value(2.4)}; invoke(t66508, NM(560), SITE(40836), t66509, uint32_t(1)); }); }), ({ const Value t66510 = P15_35204; ({ const Value t66511[] = {Value((((-2.2) + (u_35223 * 1.2)) + e_35222))}; invoke(t66510, NM(477), SITE(40837), t66511, uint32_t(1)); }); }), ({ const Value t66512 = P15_35204; ({ const Value t66513[] = {Value(3.3)}; invoke(t66512, NM(560), SITE(40838), t66513, uint32_t(1)); }); })}; invoke(t66504, NM(327), SITE(40839), t66505, uint32_t(4)); }); });
}
} }
(void)({ const Value t66514 = f4015(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K2_35192); set(c2_35199, NM(289), t66514, SITE(40840)); t66514; });
(void)({ const double t66515 = 1.4; set(c2_35199, NM(290), Value(t66515), SITE(40841)); t66515; });
(void)({ const Value t66516 = c2_35199; invoke(t66516, NM(291), SITE(40842), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_35224 = element(G.BAND_3891, Jmod(id_35202, 7.0));
(void)({ const Value t66517 = P15_35204; ({ const Value t66518[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f4015(({ const Value t66519 = K2_35192; ({ const Value t66520[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_35224, Value(0.3)}; invoke(t66519, NM(556), SITE(40843), t66520, uint32_t(3)); }); }), 0.1, K2_35192)}; invoke(t66517, NM(476), SITE(40844), t66518, uint32_t(5)); }); });
(void)({ const Value t66521 = P15_35204; ({ const Value t66522[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f4015(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K2_35192), Value(false)}; invoke(t66521, NM(747), SITE(40845), t66522, uint32_t(3)); }); });
(void)({ const Value t66523 = P15_35204; ({ const Value t66524[] = {Value(1.7), Value(2.5), Value(0.56), f4015(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K2_35192), Value(false)}; invoke(t66523, NM(349), SITE(40846), t66524, uint32_t(5)); }); });
(void)({ const Value t66525 = P15_35204; ({ const Value t66526[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f4015(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K2_35192), Value(false)}; invoke(t66525, NM(562), SITE(40847), t66526, uint32_t(3)); }); });
if (less(on14_35206, Value(0.05), 1)) {
{
Value cols3_35225 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_35226 = std::floor((num(time_35201) * 1.6));
for (Walk t66527(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t66527.next();) { const Value t66528 = listOf(t66527.now()); Value yy_35227 = element(t66528, 0.0); Value a2_35228 = element(t66528, 1.0); Value b_35229 = element(t66528, 2.0); Value n3_35230 = element(t66528, 3.0); Value s2_35231 = element(t66528, 4.0);
(void)({ const Value t66529[] = {K2_35192, P15_35204, ({ const Value t66530 = global(NM(122), SITE(40848)); ({ const Value t66531[] = {made(SHAPE(6), {n3_35230}), Value(function(w4016, "", 2, {a2_35228, b_35229, n3_35230, yy_35227}, 2))}; invoke(t66530, NM(123), SITE(40849), t66531, uint32_t(2)); }); }), element(cols3_35225, Jmod(num(add(s2_35231, Value(k_35226))), 4.0)), on14_35206, Value(1.3)}; call(G.lampRow_3234, undefined, t66529, uint32_t(6)); });
}
(void)({ const Value t66532 = c2_35199; invoke(t66532, NM(35), SITE(40850), nullptr, uint32_t(0)); });
(void)({ const Value t66533 = c2_35199; ({ const Value t66534[] = {Value(1.0), Value(0.22)}; invoke(t66533, NM(188), SITE(40851), t66534, uint32_t(2)); }); });
(void)({ const Value t66535[] = {K2_35192, Value(0.0), Value(0.0), Value((7.0 * m3_35197)), element(cols3_35225, Jmod(k_35226, 4.0)), Value((0.5 * num(on14_35206)))}; call(G.glow3_3175, undefined, t66535, uint32_t(6)); });
(void)({ const Value t66536 = c2_35199; invoke(t66536, NM(40), SITE(40852), nullptr, uint32_t(0)); });
(void)({ const Value t66537[] = {K2_35192, P15_35204, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_35225, Jmod((k_35226 + 2.0), 4.0)), Value(1.3), on14_35206}; call(G.tube6_3176, undefined, t66537, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t66538 = c2_35199; invoke(t66538, NM(40), SITE(40853), nullptr, uint32_t(0)); });
return undefined;
}
Value w4013(const Call& c) { (void)c;  return Value(f4013(c[0], c[1], c[2], c[3])); }
// slopes 129060
double f4033(Value sc_35356, Value X_35357, Value z_35358, Value h4_35359, Value side8_35360) { Globals& G = *now_; 
Value w_35361 = get(sc_35356, NM(4), SITE(40915)); Value id_35362 = get(get(w_35361, NM(104), SITE(40916)), NM(80), SITE(40917));
if ((!equal(id_35362, TX(560)) && !equal(id_35362, TX(56)))) {
return 0.0;
}
Value p_35363 = ({ const Value t66710 = w_35361; ({ const Value t66711[] = {X_35357, Value(function(w4034, "", 1, {}, 2))}; invoke(t66710, NM(267), SITE(40918), t66711, uint32_t(2)); }); });
if (less(p_35363, Value(0.05), 0)) {
return 0.0;
}
Value n3_35364 = ({ const Value t66712[] = {z_35358}; call(G.rowOf2_4165, undefined, t66712, uint32_t(1)); }); Value sd_35365 = get(w_35361, NM(492), SITE(40919)); Value x_35366 = add(X_35357, Value((less(side8_35360, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_35362, TX(56))) {
return (less(z_35358, Value(260.0), 0) ? 0.0 : ({ Value t66720 = ({ const Value t66713[] = {Value((num(add(({ Value t66716 = ({ const Value t66714[] = {sd_35365, add(Value(1700.0), n3_35364), Value((num(x_35366) / (num(z_35358) * 0.34)))}; call(G.noise_269, undefined, t66714, uint32_t(3)); }); add(t66716, Value((0.5 * num(({ const Value t66715[] = {sd_35365, add(Value(1705.0), n3_35364), Value((num(x_35366) / (num(z_35358) * 0.1)))}; call(G.noise_269, undefined, t66715, uint32_t(3)); }))))); }), p_35363)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t66713, uint32_t(3)); }); (num(t66720) * num(({ const Value t66717[] = {Value((num(h4_35359) - num(({ const Value t66718 = w_35361; ({ const Value t66719[] = {X_35357}; invoke(t66718, NM(42), SITE(40920), t66719, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t66717, uint32_t(3)); }))); }));
}
double g_35367 = ({ double t66723 = (num(({ const Value t66721[] = {sd_35365, add(Value(3580.0), n3_35364), Value((num(x_35366) / 90.0))}; call(G.noise_269, undefined, t66721, uint32_t(3)); })) * 0.7); (t66723 + (num(({ const Value t66722[] = {sd_35365, add(Value(3581.0), n3_35364), Value((num(x_35366) / 26.0))}; call(G.noise_269, undefined, t66722, uint32_t(3)); })) * 0.3)); });
return ({ double t66730 = ({ Value t66728 = ({ const Value t66724[] = {Value(((num(h4_35359) - num(({ const Value t66725 = w_35361; ({ const Value t66726[] = {X_35357}; invoke(t66725, NM(42), SITE(40921), t66726, uint32_t(1)); }); }))) + (7.0 * g_35367))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t66724, uint32_t(3)); }); (num(t66728) * num(({ const Value t66727[] = {add(p_35363, Value((g_35367 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t66727, uint32_t(3)); }))); }); (t66730 * num(({ const Value t66729[] = {z_35358, Value(88.0), Value(130.0)}; call(G.ease_267, undefined, t66729, uint32_t(3)); }))); });
}
// function 129350
Value w4078(const Call& c) { (void)c;   const Value side8_35714 = c.fn->held_()[0]; const double k_35718 = num(c.fn->held_()[1]);  Value t_35719 = c[0]; 
return Value((num(side8_35714) * num(add((less(side8_35714, Value(0.0), 0) ? get(t_35719, NM(1784), SITE(41202)) : get(t_35719, NM(1788), SITE(41203))), Value(k_35718)))));
}
// mid6 129424
Value f4088(Value z_35818, Value side8_35819, double c0_35811, Value sc_35801, Value b_35807, Value bend4_35812) { 
return ({ Value t67355 = add(Value(c0_35811), ({ const Value t67352 = get(sc_35801, NM(104), SITE(41292)); ({ const Value t67353[] = {b_35807, z_35818, side8_35819}; invoke(t67352, NM(245), SITE(41293), t67353, uint32_t(3)); }); })); add(t67355, ({ const Value t67354[] = {z_35818}; call(bend4_35812, undefined, t67354, uint32_t(1)); })); });
}
// put4 129677
Value f4120(Value L5_36042, Value l_36043, double kind3_36044, Value col_36045, Value W9_36046, Value second4_36047, Value share9_36048) { Globals& G = *now_; 
for (Walk t67806(G.T3_4214); t67806.next();) { Value t_36049 = t67806.now();
for (Walk t67807(t_36049); t67807.next();) { Value i_36050 = t67807.now();
{
Value e_36051 = element(l_36043, i_36050); Value w_36052 = ({ const Value t67808[] = {e_36051}; call(W9_36046, undefined, t67808, uint32_t(1)); });
(void)({ const Value t67809 = L5_36042; ({ const Value t67810[] = {get(e_36051, NM(124), SITE(41628)), ({ const Value t67811[] = {e_36051}; call(col_36045, undefined, t67811, uint32_t(1)); }), Value(kind3_36044), element(w_36052, 0.0), element(w_36052, 1.0), (truthy(second4_36047) ? ({ const Value t67812[] = {e_36051}; call(second4_36047, undefined, t67812, uint32_t(1)); }) : null), (truthy(second4_36047) ? ({ const Value t67813[] = {e_36051, i_36050}; call(share9_36048, undefined, t67813, uint32_t(2)); }) : Value(0.0))}; invoke(t67809, NM(716), SITE(41629), t67810, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 129789
Value w4154(const Call& c) { (void)c;   const Value S44_36130 = c.fn->held_()[0];  Value e_36152 = c[0]; Value i_36153 = c[1]; 
return element(S44_36130, i_36153);
}
// function 129839
Value w4182(const Call& c) { (void)c;     Value e_36224 = c[0]; 
return ({ const Value t68109 = get(e_36224, NM(58), SITE(42013)); truthy(t68109) ? t68109 : Value(equal(get(e_36224, NM(754), SITE(42014)), null)); });
}
// ends4 130431
Value f4277(Value e_37067, Value T6_37042, Value L5_37030, Value low9_37052, Value c2_37036) { 
{ double j_37068 = 1.0;
for (; ({ double t69470 = j_37068; less(Value(t69470), get(e_37067, NM(126), SITE(42878)), 0); }); (j_37068 = (j_37068 + 1.0))) {
(void)({ Value t69475 = ({ Value t69471 = get(e_37067, NM(117), SITE(42879)); element(t69471, (j_37068 - 1.0)); }); Value t69476 = ({ Value t69472 = get(e_37067, NM(140), SITE(42880)); element(t69472, (j_37068 - 1.0)); }); Value t69477 = ({ Value t69473 = get(e_37067, NM(117), SITE(42881)); element(t69473, j_37068); }); Value t69478 = ({ Value t69474 = get(e_37067, NM(140), SITE(42882)); element(t69474, j_37068); }); f4276(t69475, t69476, t69477, t69478, listed({element(T6_37042, (j_37068 - 1.0)), element(T6_37042, j_37068)}), 0.86, L5_37030, low9_37052, c2_37036); });
} }
return undefined;
}
// function 130624
Value w4316(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37302 = c.fn->held_()[0]; Box* a2_37315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value list5_37305 = c.fn->held_()[2];  Value d_37322 = c[0]; 
return ({ const Value t69902[] = {w_37302, add(a2_37315->v, Value(5.0)), list5_37305, d_37322}; call(G.deckOn_1809, undefined, t69902, uint32_t(4)); });
}
// function 134826
Value w4497(const Call& c) { (void)c;   const Value t_38741 = c.fn->held_()[0];  Value v_38742 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_38742) - 1.0) * num(t_38741)))));
}
// stake 135116
Value f4534(Value S44_39051, Value L5_39052, Value p_39053, Value at19_39054, double o_39055, Value side8_39056, Value kind3_39057, Value out10_39058, Value q2_39059) { Globals& G = *now_; 
if (equal(kind3_39057, TX(761))) {
{
Value e_39066 = (less(side8_39056, Value(0.0), 0) ? get(p_39053, NM(1784), SITE(44402)) : get(p_39053, NM(1785), SITE(44403)));
if (truthy(({ Value t72452; t72452 = ({ const Value t72453 = q2_39059; if (t72453.none()) goto L72451; get(t72453, NM(34), SITE(44404)); }); L72451: t72452; }))) {
(void)({ double t72455 = (o_39055 + ({ double t72454 = (num(side8_39056) * 0.38); (t72454 * (num(get(q2_39059, NM(34), SITE(44405))) - 1.0)); })); Value t72456 = get(q2_39059, NM(34), SITE(44406)); Value t72457 = get(q2_39059, NM(256), SITE(44407)); f4538(S44_39051, L5_39052, p_39053, at19_39054, t72455, side8_39056, out10_39058, t72456, t72457, get(q2_39059, NM(1055), SITE(44408))); });
} else {
(void)f4538(S44_39051, L5_39052, p_39053, at19_39054, (num(side8_39056) * Jmax(num(add(e_39066, Value(0.5))), (std::fabs(o_39055) - 0.35))), side8_39056, out10_39058, undefined, undefined, undefined);
}
return undefined;
}
}
Value K2_39060 = ({ const Value t72458 = element(G.POST_1663, kind3_39057); truthy(t72458) ? t72458 : get(G.POST_1663, NM(1227), SITE(44409)); }); Value w_39061 = get(K2_39060, NM(4), SITE(44410)); Value H7_39062 = get(K2_39060, NM(227), SITE(44411)); Value face7_39063 = (less(side8_39056, Value(0.0), 1) ? get(K2_39060, NM(484), SITE(44412)) : get(K2_39060, NM(57), SITE(44413))); Value f3_39064 = ({ const Value t72459 = S44_39051; ({ const Value t72460[] = {p_39053, Value(0.03)}; invoke(t72459, NM(158), SITE(44414), t72460, uint32_t(2)); }); });
if (truthy(get(K2_39060, NM(255), SITE(44415)))) {
{
bool top3_39069 = ({ Value t72461 = element(get(K2_39060, NM(255), SITE(44416)), 1.0); less(t72461, Value((num(H7_39062) - 0.01)), 3); });
(void)({ const Value t72462 = S44_39051; ({ const Value t72463[] = {L5_39052, p_39053, at19_39054, Value(o_39055), w_39061, (top3_39069 ? element(get(K2_39060, NM(255), SITE(44417)), 0.0) : H7_39062), Value((num(w_39061) * 0.8)), get(K2_39060, NM(6), SITE(44418))}; invoke(t72462, NM(1097), SITE(44419), t72463, uint32_t(8)); }); });
(void)({ double t72464 = (num(w_39061) * 1.12); double t72465 = (num(w_39061) * 0.9); Value t72466 = element(get(K2_39060, NM(255), SITE(44420)), 0.0); Value t72467 = element(get(K2_39060, NM(255), SITE(44421)), 1.0); Value t72468 = get(K2_39060, NM(1228), SITE(44422)); f4532(S44_39051, L5_39052, p_39053, at19_39054, o_39055, t72464, t72465, t72466, t72467, t72468, get(K2_39060, NM(178), SITE(44423))); });
if (top3_39069) {
{
Value a2_39070 = ({ const Value t72469 = S44_39051; ({ const Value t72470[] = {p_39053, Value(0.02)}; invoke(t72469, NM(158), SITE(44424), t72470, uint32_t(2)); }); }); Value b_39071 = ({ const Value t72471 = S44_39051; ({ const Value t72472[] = {p_39053, Value(((-num(w_39061)) * 0.9))}; invoke(t72471, NM(158), SITE(44425), t72472, uint32_t(2)); }); }); double l_39072 = (o_39055 - (num(w_39061) * 0.56)); double r4_39073 = (o_39055 + (num(w_39061) * 0.56));
(void)({ const Value t72473 = L5_39052; ({ const Value t72474[] = {({ const Value t72475[] = {a2_39070, Value(l_39072), add(get(p_39053, NM(542), SITE(44426)), H7_39062)}; call(at19_39054, undefined, t72475, uint32_t(3)); }), ({ const Value t72476[] = {a2_39070, Value(r4_39073), add(get(p_39053, NM(542), SITE(44427)), H7_39062)}; call(at19_39054, undefined, t72476, uint32_t(3)); }), ({ const Value t72477[] = {b_39071, Value(r4_39073), add(get(p_39053, NM(542), SITE(44428)), H7_39062)}; call(at19_39054, undefined, t72477, uint32_t(3)); }), ({ const Value t72478[] = {b_39071, Value(l_39072), add(get(p_39053, NM(542), SITE(44429)), H7_39062)}; call(at19_39054, undefined, t72478, uint32_t(3)); }), ({ const Value t72479[] = {get(K2_39060, NM(178), SITE(44430)), Value(1.06)}; call(G.dim11_4437, undefined, t72479, uint32_t(2)); }), Value(3.0)}; invoke(t72473, NM(1749), SITE(44431), t72474, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t72480 = S44_39051; ({ const Value t72481[] = {L5_39052, p_39053, at19_39054, Value(o_39055), w_39061, H7_39062, Value((num(w_39061) * 0.8)), get(K2_39060, NM(6), SITE(44432))}; invoke(t72480, NM(1097), SITE(44433), t72481, uint32_t(8)); }); });
}
if (truthy(({ const Value t72482 = face7_39063; !truthy(t72482) ? t72482 : get(K2_39060, NM(15), SITE(44434)); }))) {
{
Value R6_39074 = get(K2_39060, NM(15), SITE(44435)); double n3_39075 = 8.0; Value y_39076 = get(K2_39060, NM(287), SITE(44436)); Value q3_39077 = ({ const Value t72483 = global(NM(122), SITE(44437)); ({ const Value t72484[] = {made(SHAPE(6), {Value(n3_39075)}), Value(function(w4536, "", 2, {Value(o_39055), R6_39074, Value(n3_39075), y_39076, at19_39054, f3_39064, p_39053}, 2))}; invoke(t72483, NM(123), SITE(44438), t72484, uint32_t(2)); }); });
{ double i_39080 = 1.0;
for (; ((i_39080 + 2.0) < n3_39075); (void)(i_39080 = (i_39080 + 2.0))) {
(void)({ const Value t72486 = L5_39052; ({ const Value t72487[] = {element(q3_39077, 0.0), element(q3_39077, i_39080), element(q3_39077, (i_39080 + 1.0)), element(q3_39077, (i_39080 + 2.0)), face7_39063, Value(3.0)}; invoke(t72486, NM(1749), SITE(44439), t72487, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t72488 = face7_39063; !truthy(t72488) ? t72488 : Value(equal(kind3_39057, TX(758))); }))) {
{
(void)({ const Value t72489 = S44_39051; ({ const Value t72490[] = {L5_39052, ({ const Value t72491 = S44_39051; ({ const Value t72492[] = {p_39053, Value(0.03)}; invoke(t72491, NM(158), SITE(44440), t72492, uint32_t(2)); }); }), at19_39054, Value(o_39055), Value(0.11), Value(0.13), Value(0.05), face7_39063, Value(1.05)}; invoke(t72489, NM(1097), SITE(44441), t72490, uint32_t(9)); }); });
}
} else {
if (truthy(face7_39063)) {
{
Value y_39081 = get(K2_39060, NM(287), SITE(44442));
if ((((!equal(kind3_39057, TX(759)) && !equal(kind3_39057, TX(760))) && !equal(kind3_39057, TX(452))) && less(side8_39056, Value(0.0), 0))) {
{
(void)f4537(add(y_39081, Value(0.055)), 0.032, L5_39052, o_39055, w_39061, face7_39063, at19_39054, f3_39064, p_39053);
(void)f4537(Value((num(y_39081) - 0.055)), 0.032, L5_39052, o_39055, w_39061, face7_39063, at19_39054, f3_39064, p_39053);
}
} else {
(void)f4537(y_39081, 0.085, L5_39052, o_39055, w_39061, face7_39063, at19_39054, f3_39064, p_39053);
}
}
}
}
}
(void)({ const Value t72493 = get(out10_39058, NM(1088), SITE(44443)); ({ const Value t72494[] = {made(SHAPE(693), {({ const Value t72495[] = {({ const Value t72496 = S44_39051; ({ const Value t72497[] = {p_39053, Value(0.14)}; invoke(t72496, NM(158), SITE(44444), t72497, uint32_t(2)); }); }), Value(o_39055), ({ Value t72498 = get(p_39053, NM(542), SITE(44445)); add(t72498, get(K2_39060, NM(287), SITE(44446))); })}; call(at19_39054, undefined, t72495, uint32_t(3)); }), side8_39056, ({ const Value t72500 = ({ const Value t72499[] = {face7_39063}; call(G.shine4_4438, undefined, t72499, uint32_t(1)); }); truthy(t72500) ? t72500 : (equal(kind3_39057, TX(25)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t72493, NM(2), SITE(44447), t72494, uint32_t(1)); }); });
return undefined;
}
// apart3 137353
Value f4584(Value l_39532) { 
Value box11_39533 = ({ const Value t73559 = l_39532; ({ const Value t73560[] = {Value(function(w4585, "", 1, {}, 2))}; invoke(t73559, NM(16), SITE(45323), t73560, uint32_t(1)); }); }); double G22_39535 = 0.05;
Value by3_39537 = ({ const Value t73565 = ({ const Value t73563 = ({ const Value t73561 = l_39532; ({ const Value t73562[] = {Value(function(w4589, "", 2, {}, 2))}; invoke(t73561, NM(16), SITE(45324), t73562, uint32_t(1)); }); }); ({ const Value t73564[] = {Value(function(w4590, "", 1, {l_39532}, 2))}; invoke(t73563, NM(70), SITE(45325), t73564, uint32_t(1)); }); }); ({ const Value t73566[] = {Value(function(w4591, "", 2, {l_39532}, 2))}; invoke(t73565, NM(78), SITE(45326), t73566, uint32_t(1)); }); });
(void)({ const Value t73567 = by3_39537; ({ const Value t73568[] = {Value(function(w4592, "", 2, {l_39532, by3_39537, Value(G22_39535), box11_39533}, 2))}; invoke(t73567, NM(21), SITE(45327), t73568, uint32_t(1)); }); });
return undefined;
}
// U2 137618
Value f4620(Value x_39647, Value y_39648, Value card5_39628, double W9_39637, double T6_39638) { 
return listed({Value(((num(x_39647) - num(get(card5_39628, NM(321), SITE(45722)))) / W9_39637)), Value(((num(get(card5_39628, NM(369), SITE(45723))) - num(y_39648)) / T6_39638))});
}
Value w4620(const Call& c) { (void)c; const Value card5_39628 = c.fn->held_()[0]; const double W9_39637 = num(c.fn->held_()[1]); const double T6_39638 = num(c.fn->held_()[2]); return Value(f4620(c[0], c[1], card5_39628, W9_39637, T6_39638)); }
// nor 137708
Value f4650(Value x_39818, double y_39819, double b_39820, Box* ex_39656, Box* eb_39657) { 
Value v_39821 = listed({Value(({ double t74123 = (num(element(ex_39656->v, 0.0)) * num(x_39818)); (t74123 + (num(element(eb_39657->v, 0.0)) * b_39820)); })), Value(y_39819), Value(({ double t74124 = (num(element(ex_39656->v, 1.0)) * num(x_39818)); (t74124 + (num(element(eb_39657->v, 1.0)) * b_39820)); }))}); double g_39822 = num(({ const Value t74127 = ({ const Value t74125 = global(NM(14), SITE(45835)); ({ Arr* t74126 = array(1); spread(t74126, v_39821); const Value t74126r = invoke(t74125, NM(1881), SITE(45836), t74126->a, uint32_t(t74126->n)); keep(t74126); t74126r; }); }); truthy(t74127) ? t74127 : Value(1.0); }));
return ({ const Value t74128 = v_39821; ({ const Value t74129[] = {Value(function(w4651, "", 1, {Value(g_39822)}, 2))}; invoke(t74128, NM(16), SITE(45837), t74129, uint32_t(1)); }); });
}
// col 138271
Value f4741(Value x_40362, Value cols3_40351, Value sc_40341, Value M7_40350, Value sg_40349, Value out10_40343) { 
double k_40363 = Jround((num(x_40362) * 50.0));
Value p_40364 = ({ const Value t74830 = cols3_40351; ({ const Value t74831[] = {Value(k_40363)}; invoke(t74830, NM(75), SITE(46421), t74831, uint32_t(1)); }); });
if (!truthy(p_40364)) {
(void)({ const Value t74832 = cols3_40351; ({ const Value t74833[] = {Value(k_40363), (p_40364 = ({ const Value t74834 = sc_40341; ({ const Value t74835[] = {Value((num(M7_40350) - (num(sg_40349) * num(x_40362)))), out10_40343}; invoke(t74834, NM(178), SITE(46422), t74835, uint32_t(2)); }); }))}; invoke(t74832, NM(76), SITE(46423), t74833, uint32_t(2)); }); });
}
return p_40364;
}
// y 139742
double f4844(double u_40953) { 
return ((4.35 - (0.32 * std::sin((u_40953 * M_PI)))) + (0.1 * u_40953));
}
// wall4 139852
Value f4864(Value A3_41142) { 
Value H7_41143 = get(A3_41142, NM(1906), SITE(47426)); Value p_41144 = get(A3_41142, NM(1908), SITE(47427)); Value e_41145 = get(A3_41142, NM(287), SITE(47428));
if ((!truthy(({ Value t76384; t76384 = ({ const Value t76385 = H7_41143; if (t76385.none()) goto L76383; get(t76385, NM(126), SITE(47429)); }); L76383: t76384; })) || !truthy(p_41144))) {
return undefined;
}
(void)({ const Value t76386 = get(A3_41142, NM(522), SITE(47430)); ({ const Value t76387[] = {TX(759), listed({Value(({ Value t76388 = get(p_41144, NM(7), SITE(47431)); (num(t76388) - num(element(e_41145, 0.0))); })), Value(({ Value t76389 = get(p_41144, NM(8), SITE(47432)); (num(t76389) - num(element(e_41145, 1.0))); })), Value(({ Value t76390 = get(p_41144, NM(493), SITE(47433)); (num(t76390) - num(element(e_41145, 2.0))); }))})}; invoke(t76386, NM(76), SITE(47434), t76387, uint32_t(2)); }); });
(void)({ const Value t76391 = get(A3_41142, NM(522), SITE(47435)); ({ const Value t76392[] = {TX(1968), get(H7_41143, NM(116), SITE(47436)), Value((num(get(H7_41143, NM(126), SITE(47437))) * 7.0))}; invoke(t76391, NM(1015), SITE(47438), t76392, uint32_t(3)); }); });
return undefined;
}
Value w4864(const Call& c) { (void)c;  return Value(f4864(c[0])); }
// doors3 139947
Value f4880(Value A3_41239, Value st6_41240) { Globals& G = *now_; 
Value c2_41241 = ({ Value t76574; t76574 = ({ const Value t76575 = get(st6_41240, NM(482), SITE(47594)); if (t76575.none()) goto L76573; get(t76575, NM(234), SITE(47595)); }); L76573: t76574; }); Value m3_41242 = get(get(A3_41239, NM(4), SITE(47596)), NM(482), SITE(47597));
if ((((!truthy(c2_41241) || !equal(get(c2_41241, NM(1136), SITE(47598)), TX(637))) || (({ Value t76576 = add(get(m3_41242, NM(103), SITE(47599)), Value(47.0)); (num(t76576) - num(get(st6_41240, NM(103), SITE(47600)))); }) > 160.0)) || ({ Value t76577 = add(get(m3_41242, NM(103), SITE(47601)), Value(47.0)); less(t76577, get(st6_41240, NM(103), SITE(47602)), 0); }))) {
return undefined;
}
Value H7_41243 = ({ const Value t76579 = A3_41239; Value t76578 = get(t76579, NM(1922), SITE(47603)); if (!truthy(t76578)) { t76578 = ({ const Value t76580[] = {Value(8.0)}; construct(G.Heap_4714, t76580, uint32_t(1)); }); set(t76579, NM(1922), t76578, SITE(47604)); } t76578; }); Value e_41244 = get(A3_41239, NM(287), SITE(47605)); double o_41245 = ((G.ER2_4601 + 0.15) + 13.94);
(void)({ const double t76581 = 0.0; set(H7_41243, NM(126), Value(t76581), SITE(47606)); t76581; });
double w_41247 = (1.0 - num(({ const Value t76582[] = {get(c2_41241, NM(1073), SITE(47607)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t76582, uint32_t(3)); })));
if ((w_41247 > 0.02)) {
for (Walk t76583(listed({listed({Value(46.0), Value((46.0 + w_41247)), Value(0.0)}), listed({Value((48.0 - w_41247)), Value(48.0), Value(1.0)})})); t76583.next();) { const Value t76584 = listOf(t76583.now()); Value x02_41251 = element(t76584, 0.0); Value x12_41252 = element(t76584, 1.0); Value k_41253 = element(t76584, 2.0);
(void)({ const Value t76585 = H7_41243; ({ const Value t76586[] = {f4881(x02_41251, 0.0, A3_41239, m3_41242, o_41245, e_41244), f4881(x12_41252, 0.0, A3_41239, m3_41242, o_41245, e_41244), f4881(x12_41252, 2.25, A3_41239, m3_41242, o_41245, e_41244), f4881(x02_41251, 2.25, A3_41239, m3_41242, o_41245, e_41244), (truthy(k_41253) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t76585, NM(1749), SITE(47608), t76586, uint32_t(6)); }); });
}
}
if (truthy(get(H7_41243, NM(126), SITE(47609)))) {
{
(void)({ const Value t76587 = get(A3_41239, NM(522), SITE(47610)); ({ const Value t76588[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76587, NM(76), SITE(47611), t76588, uint32_t(2)); }); });
(void)({ const Value t76589 = get(A3_41239, NM(522), SITE(47612)); ({ const Value t76590[] = {TX(1968), get(H7_41243, NM(116), SITE(47613)), Value((num(get(H7_41243, NM(126), SITE(47614))) * 7.0))}; invoke(t76589, NM(1015), SITE(47615), t76590, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4880(const Call& c) { (void)c;  return Value(f4880(c[0], c[1])); }
// h4 140100
Value f4895(double a2_41346, Value w_41324, Value e_41332, Value side8_41334, Box* n3_41335, Box* r4_41343, Box* i_41344) { Globals& G = *now_; 
return ({ const Value t76803[] = {get(w_41324, NM(492), SITE(47761)), add(Value((num(e_41332) * 7.0)), side8_41334), ({ double t76805 = ({ double t76804 = (num(n3_41335->v) * 9.0); (t76804 + (num(r4_41343->v) * 4.0)); }); add(Value(t76805), i_41344->v); }), Value(a2_41346)}; call(G.hash_268, undefined, t76803, uint32_t(4)); });
}
// bar4 140202
Value f4913(double h4_41473, double t_41474, Value c2_41475, Value L5_41348, Value X0_41467, Value o_41469, double y_41470, Value X1_41468, double e_41471, Value out10_41349, Value cache2_41354, Value sc_41347) { 
return ({ const Value t76996 = L5_41348; ({ const Value t76997[] = {f4898(X0_41467, o_41469, Value((y_41470 + h4_41473)), out10_41349, cache2_41354, sc_41347), f4898(X1_41468, o_41469, Value((e_41471 + h4_41473)), out10_41349, cache2_41354, sc_41347), f4898(X1_41468, o_41469, Value(((e_41471 + h4_41473) + t_41474)), out10_41349, cache2_41354, sc_41347), f4898(X0_41467, o_41469, Value(((y_41470 + h4_41473) + t_41474)), out10_41349, cache2_41354, sc_41347), c2_41475, Value(3.0)}; invoke(t76996, NM(1749), SITE(47862), t76997, uint32_t(6)); }); });
}
// hh 140466
double f4941(Value X_41704, double H7_41683, Value a0_41695, Value b0_41696) { Globals& G = *now_; 
return (H7_41683 * num(({ const Value t77272[] = {Value(({ double t77273 = (num(X_41704) - num(a0_41695)); Jmin(t77273, (num(b0_41696) - num(X_41704))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t77272, uint32_t(3)); })));
}
Value w4941(const Call& c) { (void)c; const double H7_41683 = num(c.fn->held_()[0]); const Value a0_41695 = c.fn->held_()[1]; const Value b0_41696 = c.fn->held_()[2]; return Value(f4941(c[0], H7_41683, a0_41695, b0_41696)); }
// wetland 140612
Value f4973(Value sc_41869, Value L5_41870, Value P15_41871, Value at19_41872, Value out10_41873, Value fine2_41874, Value free4_41875) { Globals& G = *now_; 
Value w_41876 = get(sc_41869, NM(4), SITE(48178)); Value sd_41877 = get(w_41876, NM(492), SITE(48179)); Value S03_41878 = get(out10_41873, NM(103), SITE(48180)); Value S110_41879 = add(S03_41878, get(out10_41873, NM(85), SITE(48181)));

for (Keys t77467(G.STRIP4_4673); t77467.next();) { Value k_41926 = t77467.now();
if (f4981(k_41926, S03_41878, S110_41879, w_41876)) {
{
const Value t77468 = listOf(element(G.STRIP4_4673, k_41926)); Value z0_41927 = element(t77468, 0.0); Value z1_41928 = element(t77468, 1.0); Value near15_41929 = element(t77468, 2.0); Value far8_41930 = element(t77468, 3.0);
{ double i_41936 = 0.0;
for (; ({ double t77470 = (i_41936 + 1.0); less(Value(t77470), lengthOf(P15_41871, SITE(48182)), 0); }); (i_41936 = (i_41936 + 1.0))) {
{
Value a2_41937 = element(P15_41871, i_41936); Value b_41938 = element(P15_41871, (i_41936 + 1.0));
if (truthy(({ const Value t77472 = ({ const bool t77471 = (less(f4979(get(a2_41937, NM(103), SITE(48183)), k_41926, w_41876), Value(0.6), 0) || less(f4979(get(b_41938, NM(103), SITE(48184)), k_41926, w_41876), Value(0.6), 0)); t77471 ? Value(t77471) : get(a2_41937, NM(1793), SITE(48185)); }); truthy(t77472) ? t77472 : get(b_41938, NM(1793), SITE(48186)); }))) {
continue;
}
Value m3_41939 = ({ const Value t77473[] = {z0_41927, z1_41928, Value(0.55)}; call(G.mix3_265, undefined, t77473, uint32_t(3)); }); Value mid6_41941 = ({ const Value t77474 = near15_41929; ({ const Value t77475[] = {Value(function(w4987, "", 2, {far8_41930}, 2))}; invoke(t77474, NM(16), SITE(48187), t77475, uint32_t(1)); }); });
(void)({ const Value t77476 = L5_41870; ({ const Value t77477[] = {f4986(a2_41937, z0_41927, at19_41872, sc_41869), f4986(b_41938, z0_41927, at19_41872, sc_41869), f4986(b_41938, m3_41939, at19_41872, sc_41869), f4986(a2_41937, m3_41939, at19_41872, sc_41869), near15_41929, Value(1.0), f4985(a2_41937, z0_41927, S03_41878), f4985(b_41938, z0_41927, S03_41878), f4985(b_41938, m3_41939, S03_41878), f4985(a2_41937, m3_41939, S03_41878), mid6_41941}; invoke(t77476, NM(1749), SITE(48188), t77477, uint32_t(11)); }); });
(void)({ const Value t77478 = L5_41870; ({ const Value t77479[] = {f4986(a2_41937, m3_41939, at19_41872, sc_41869), f4986(b_41938, m3_41939, at19_41872, sc_41869), f4986(b_41938, z1_41928, at19_41872, sc_41869), f4986(a2_41937, z1_41928, at19_41872, sc_41869), mid6_41941, Value(1.0), f4985(a2_41937, m3_41939, S03_41878), f4985(b_41938, m3_41939, S03_41878), f4985(b_41938, z1_41928, S03_41878), f4985(a2_41937, z1_41928, S03_41878), far8_41930}; invoke(t77478, NM(1749), SITE(48189), t77479, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_41884 = ({ const Value t77480 = sc_41869; ({ const Value t77481[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t77480, NM(584), SITE(48190), t77481, uint32_t(1)); }); });
if (truthy(fine2_41874)) {
{
for (Keys t77482(G.POOLS2_4674); t77482.next();) { Value k_41975 = t77482.now();
if (f4981(k_41975, S03_41878, S110_41879, w_41876)) {
for (Walk t77483(listed({Value((-1.0)), Value(1.0)})); t77483.next();) { Value side8_41976 = t77483.now();
for (Keys t77484(element(G.POOLS2_4674, k_41975)); t77484.next();) { Value key7_41977 = t77484.now();
{
double z_41978 = num(key7_41977); Value G22_41979 = element(element(G.POOLS2_4674, k_41975), z_41978); Value n3_41980 = ({ const Value t77485[] = {Value(z_41978)}; call(G.rowOf2_4165, undefined, t77485, uint32_t(1)); }); bool swamp2_41981 = equal(k_41975, TX(2248));
{ double i_41982 = (std::floor((num(S03_41878) / num(G22_41979))) - 1.0);
for (; less(Value((i_41982 * num(G22_41979))), S110_41879, 0); (i_41982 = (i_41982 + 1.0))) {
{
double j_41983 = ({ double t77487 = i_41982; (t77487 + (less(side8_41976, Value(0.0), 1) ? G.OTHER4_4676 : 0.0)); });
if (less(f4992(0.0, sd_41877, swamp2_41981, n3_41980, j_41983), Value((swamp2_41981 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_41985 = (num(({ double t77488 = i_41982; add(Value(t77488), f4992(1.0, sd_41877, swamp2_41981, n3_41980, j_41983)); })) * num(G22_41979));
if ((((less(Value(X_41985), S03_41878, 0) || less(Value(X_41985), S110_41879, 3)) || less(f4979(Value(X_41985), k_41975, w_41876), Value((swamp2_41981 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t77489[] = {Value(X_41985), Value(30.0)}; call(free4_41875, undefined, t77489, uint32_t(2)); })))) {
continue;
}
double wide4_41986 = (num(G22_41979) * (swamp2_41981 ? (0.4 + (0.4 * num(f4992(2.0, sd_41877, swamp2_41981, n3_41980, j_41983)))) : (0.22 + (0.3 * num(f4992(2.0, sd_41877, swamp2_41981, n3_41980, j_41983)))))); double v_41987 = (z_41978 * (swamp2_41981 ? (0.97 - (0.14 * num(f4992(3.0, sd_41877, swamp2_41981, n3_41980, j_41983)))) : (0.9 - (0.1 * num(f4992(3.0, sd_41877, swamp2_41981, n3_41980, j_41983)))))); Value s2_41988 = f4982(X_41985, Value(v_41987), side8_41976, sc_41869, out10_41873);
if ((({ double t77491 = std::fabs(num(({ const Value t77490[] = {get(s2_41988, NM(124), SITE(48191)), Value((num(side8_41976) * num(get(s2_41988, NM(171), SITE(48192)))))}; call(G.bow2_4151, undefined, t77490, uint32_t(2)); }))); (t77491 < (num(get(s2_41988, NM(171), SITE(48193))) * 0.7)); }) || less(get(s2_41988, NM(140), SITE(48194)), Value(1.5), 0))) {
continue;
}
(void)f4988(X_41985, v_41987, side8_41976, wide4_41986, Jmin((z_41978 * 0.085), (wide4_41986 * 0.7)), (swamp2_41981 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_41884, L5_41870, sc_41869, out10_41873);
}
} }
}
}
}
}
}
}
}
if (f4981(TX(2237), S03_41878, S110_41879, w_41876)) {
for (Walk t77492(listed({Value((-1.0)), Value(1.0)})); t77492.next();) { Value side8_41990 = t77492.now();
for (Keys t77493(G.DOME2_4675); t77493.next();) { Value key7_41991 = t77493.now();
{
double z_41992 = num(key7_41991); Value G22_41993 = element(G.DOME2_4675, z_41992); Value n3_41994 = ({ const Value t77494[] = {Value(z_41992)}; call(G.rowOf2_4165, undefined, t77494, uint32_t(1)); });
{ double i_41995 = (std::floor((num(S03_41878) / num(G22_41993))) - 1.0);
for (; less(Value((i_41995 * num(G22_41993))), S110_41879, 0); (i_41995 = (i_41995 + 1.0))) {
{
double j_41996 = ({ double t77496 = i_41995; (t77496 + (less(side8_41990, Value(0.0), 1) ? G.OTHER4_4676 : 0.0)); });
if (less(f4993(0.0, sd_41877, n3_41994, j_41996), Value(0.52), 1)) {
continue;
}
double X_41998 = (num(({ double t77497 = i_41995; add(Value(t77497), f4993(1.0, sd_41877, n3_41994, j_41996)); })) * num(G22_41993));
if (((less(Value(X_41998), S03_41878, 0) || less(Value(X_41998), S110_41879, 3)) || less(f4979(Value(X_41998), TX(2237), w_41876), Value(0.5), 0))) {
continue;
}
Value s2_41999 = f4982(X_41998, Value(z_41992), side8_41990, sc_41869, out10_41873);
if (({ double t77499 = std::fabs(num(({ const Value t77498[] = {get(s2_41999, NM(124), SITE(48195)), Value((num(side8_41990) * num(get(s2_41999, NM(171), SITE(48196)))))}; call(G.bow2_4151, undefined, t77498, uint32_t(2)); }))); (t77499 < (num(get(s2_41999, NM(171), SITE(48197))) * 0.7)); })) {
continue;
}
(void)({ double t77500 = (num(G22_41993) * (0.16 + (0.26 * num(f4993(2.0, sd_41877, n3_41994, j_41996))))); double t77501 = ((z_41992 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4993(3.0, sd_41877, n3_41994, j_41996))))); f4974(X_41998, z_41992, side8_41990, t77500, t77501, add(Value((j_41996 * 7.0)), n3_41994), sc_41869, L5_41870, out10_41873); });
}
} }
}
}
}
}
if (truthy(({ const Value t77502 = fine2_41874; !truthy(t77502) ? t77502 : Value(f4981(TX(2251), S03_41878, S110_41879, w_41876)); }))) {
for (Walk t77503(listed({Value((-1.0)), Value(1.0)})); t77503.next();) { Value side8_42001 = t77503.now();
for (Walk t77504(listed({Value(68.0), Value(150.0)})); t77504.next();) { Value z_42002 = t77504.now();
{
Value n3_42003 = ({ const Value t77505[] = {z_42002}; call(G.rowOf2_4165, undefined, t77505, uint32_t(1)); }); double D11_42004 = 5.0;
{ double X_42008 = (std::ceil((num(S03_41878) / D11_42004)) * D11_42004);
for (; less(Value(X_42008), S110_41879, 0); (void)(X_42008 = (X_42008 + D11_42004))) {
{
double q2_42009 = f4994(X_42008, side8_42001, sd_41877, n3_42003, free4_41875, sc_41869, z_42002, w_41876);
if (!truthy(q2_42009)) {
continue;
}
Value col_42010 = ({ const Value t77507 = sc_41869; ({ const Value t77508[] = {((q2_42009 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t77507, NM(584), SITE(48198), t77508, uint32_t(2)); }); }); Value a2_42011 = f4982(X_42008, z_42002, side8_42001, sc_41869, out10_41873); Value post2_42012 = ({ Obj* t77509 = object(2); copyInto(t77509, get(a2_42011, NM(124), SITE(48199))); t77509->put(NM(542), get(a2_42011, NM(140), SITE(48200))); Value{t77509}; });
(void)({ const Value t77510 = sc_41869; ({ const Value t77511[] = {L5_41870, post2_42012, at19_41872, Value((num(side8_42001) * num(get(a2_42011, NM(171), SITE(48201))))), Value(0.16), Value(1.5), Value(0.16), col_42010}; invoke(t77510, NM(1097), SITE(48202), t77511, uint32_t(8)); }); });
if (!(f4994((X_42008 + D11_42004), side8_42001, sd_41877, n3_42003, free4_41875, sc_41869, z_42002, w_41876) == q2_42009)) {
continue;
}
Value b_42013 = f4982((X_42008 + D11_42004), z_42002, side8_42001, sc_41869, out10_41873);
for (Walk t77512((less(z_42002, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t77512.next();) { Value h4_42014 = t77512.now();
(void)({ const Value t77513 = L5_41870; ({ const Value t77514[] = {({ const Value t77515 = a2_42011; ({ const Value t77516[] = {Value((num(add(get(a2_42011, NM(140), SITE(48203)), h4_42014)) - 0.08))}; invoke(t77515, NM(549), SITE(48204), t77516, uint32_t(1)); }); }), ({ const Value t77517 = b_42013; ({ const Value t77518[] = {Value((num(add(get(b_42013, NM(140), SITE(48205)), h4_42014)) - 0.08))}; invoke(t77517, NM(549), SITE(48206), t77518, uint32_t(1)); }); }), ({ const Value t77519 = b_42013; ({ const Value t77520[] = {add(add(get(b_42013, NM(140), SITE(48207)), h4_42014), Value(0.08))}; invoke(t77519, NM(549), SITE(48208), t77520, uint32_t(1)); }); }), ({ const Value t77521 = a2_42011; ({ const Value t77522[] = {add(add(get(a2_42011, NM(140), SITE(48209)), h4_42014), Value(0.08))}; invoke(t77521, NM(549), SITE(48210), t77522, uint32_t(1)); }); }), ({ const Value t77523 = col_42010; ({ const Value t77524[] = {Value(function(w4995, "", 1, {}, 2))}; invoke(t77523, NM(16), SITE(48211), t77524, uint32_t(1)); }); }), Value(3.0)}; invoke(t77513, NM(1749), SITE(48212), t77514, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 143796
Value w5007(const Call& c) { (void)c;     Value q2_42061 = c[0]; 
return Value(less(q2_42061, Value(0.0), 3));
}
// sunk 144455
Value f5121(double y_42751, double z_42752, Value tub_42679) { 
return ({ const Value t79293 = ({ const Value t79292 = ({ const Value t79291 = tub_42679; !truthy(t79291) ? t79291 : Value((z_42752 > (num(element(get(tub_42679, NM(493), SITE(49242)), 0.0)) - 2.0))); }); !truthy(t79292) ? t79292 : Value(less(Value(z_42752), add(element(get(tub_42679, NM(493), SITE(49243)), 1.0), Value(2.0)), 0)); }); !truthy(t79293) ? t79293 : Value(less(Value(y_42751), get(tub_42679, NM(13), SITE(49244)), 0)); });
}
// sheetOf3 144556
Value f5152(Value q2_42857, Value sx_42858, double i_42859, double j_42860, Box* trim_42417, Value E2_42415, Value kind3_42700, double M7_42682, Value tub_42679, Value skin4_42699, Value own9_42425, double zH_42453, Value bay4_42677, Value Hd_42451, Value uH_42458, Value put7_42472, Value V5_42471, Value len3_42430, double kS_42432, double S44_42424, double sideY_42433, double TT_42426, double tw_42434, double kE_42436, double th2_42435) { 
if (truthy(({ const Value t79478 = ({ const Value t79465 = ({ const Value t79464 = trim_42417->v; !truthy(t79464) ? t79464 : get(E2_42415, NM(1040), SITE(49314)); }); !truthy(t79465) ? t79465 : Value(!truthy(element(kind3_42700, i_42859))); }); !truthy(t79478) ? t79478 : Value(((j_42860 >= M7_42682) ? ({ Value t79468 = element(get(element(q2_42857, 0.0), NM(124), SITE(49315)), 2.0); less(t79468, element(({ const Value t79466 = get(E2_42415, NM(1040), SITE(49316)); ({ const Value t79467[] = {Value((-1.0))}; invoke(t79466, NM(81), SITE(49317), t79467, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t79471 = element(get(element(q2_42857, 2.0), NM(124), SITE(49318)), 2.0); less(t79471, Value((num(element(({ const Value t79469 = get(E2_42415, NM(1040), SITE(49319)); ({ const Value t79470[] = {Value((-1.0))}; invoke(t79469, NM(81), SITE(49320), t79470, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t79474 = element(get(element(q2_42857, 0.0), NM(124), SITE(49321)), 1.0); less(t79474, Value((num(({ const Value t79473 = ({ const Value t79472 = get(E2_42415, NM(760), SITE(49322)); truthy(t79472) ? t79472 : get(E2_42415, NM(138), SITE(49323)); }); truthy(t79473) ? t79473 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t79477 = element(get(element(q2_42857, 3.0), NM(124), SITE(49324)), 1.0); less(t79477, Value((num(({ const Value t79476 = ({ const Value t79475 = get(E2_42415, NM(760), SITE(49325)); truthy(t79475) ? t79475 : get(E2_42415, NM(138), SITE(49326)); }); truthy(t79476) ? t79476 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t79479 = listOf(f5005(q2_42857, Value(function(w5153, "", 1, {E2_42415}, 2)))); Value a3_42863 = element(t79479, 0.0); Value r5_42864 = element(t79479, 1.0);
(void)f5145(a3_42863, Value(0.0), sx_42858, Value(2.0), E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435);
return f5145(r5_42864, Value(0.0), sx_42858, Value(1.0), E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435);
}
}
if ((j_42860 >= M7_42682)) {
return (truthy(({ const Value t79482 = tub_42679; !truthy(t79482) ? t79482 : ({ const Value t79480 = q2_42857; ({ const Value t79481[] = {Value(function(w5154, "", 1, {tub_42679}, 2))}; invoke(t79480, NM(73), SITE(49327), t79481, uint32_t(1)); }); }); })) ? f5145(q2_42857, Value(0.0), sx_42858, Value(4.0), E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435) : f5145(q2_42857, element(kind3_42700, i_42859), sx_42858, undefined, E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435));
}
if (({ Value t79483 = element(get(element(q2_42857, 0.0), NM(124), SITE(49328)), 1.0); less(t79483, get(E2_42415, NM(681), SITE(49329)), 1); })) {
{
Value X_42867 = ({ const Value t79484 = q2_42857; ({ const Value t79485[] = {Value(function(w5155, "", 1, {}, 2))}; invoke(t79484, NM(16), SITE(49330), t79485, uint32_t(1)); }); }); Value Y_42868 = ({ const Value t79486 = q2_42857; ({ const Value t79487[] = {Value(function(w5156, "", 1, {}, 2))}; invoke(t79486, NM(16), SITE(49331), t79487, uint32_t(1)); }); }); double wide4_42869 = ({ Value t79492 = ({ const Value t79488 = global(NM(14), SITE(49332)); ({ Arr* t79489 = array(1); spread(t79489, X_42867); const Value t79489r = invoke(t79488, NM(130), SITE(49333), t79489->a, uint32_t(t79489->n)); keep(t79489); t79489r; }); }); (num(t79492) - num(({ const Value t79490 = global(NM(14), SITE(49334)); ({ Arr* t79491 = array(1); spread(t79491, X_42867); const Value t79491r = invoke(t79490, NM(134), SITE(49335), t79491->a, uint32_t(t79491->n)); keep(t79491); t79491r; }); }))); });
if (((wide4_42869 > 6.0) && (wide4_42869 > (2.5 * ({ Value t79497 = ({ const Value t79493 = global(NM(14), SITE(49336)); ({ Arr* t79494 = array(1); spread(t79494, Y_42868); const Value t79494r = invoke(t79493, NM(130), SITE(49337), t79494->a, uint32_t(t79494->n)); keep(t79494); t79494r; }); }); (num(t79497) - num(({ const Value t79495 = global(NM(14), SITE(49338)); ({ Arr* t79496 = array(1); spread(t79496, Y_42868); const Value t79496r = invoke(t79495, NM(134), SITE(49339), t79496->a, uint32_t(t79496->n)); keep(t79496); t79496r; }); }))); }))))) {
return f5145(q2_42857, Value(0.0), sx_42858, undefined, E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435);
}
}
}
const Value t79498 = listOf(f5005(q2_42857, Value(function(w5157, "", 1, {skin4_42699}, 2)))); Value a2_42861 = element(t79498, 0.0); Value r4_42862 = element(t79498, 1.0);
(void)f5145(a2_42861, Value(1.0), sx_42858, undefined, E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435);
if (!truthy(r4_42862)) {
return undefined;
}
(void)({ const Value t79499 = ({ Value t79501 = r4_42862; f5005(t79501, Value(function(w5158, "", 1, {skin4_42699}, 2))); }); const Value t79500 = listOf(t79499); a2_42861 = element(t79500, 0.0); r4_42862 = element(t79500, 1.0); t79499; });
(void)f5145(a2_42861, Value(2.0), sx_42858, undefined, E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435);
if (!truthy(r4_42862)) {
return undefined;
}
if (truthy(({ const Value t79504 = ({ const Value t79503 = ({ const Value t79502 = own9_42425; !truthy(t79502) ? t79502 : get(get(E2_42415, NM(164), SITE(49340)), NM(1969), SITE(49341)); }); !truthy(t79503) ? t79503 : Value((j_42860 >= (M7_42682 - num(get(get(E2_42415, NM(164), SITE(49342)), NM(1969), SITE(49343)))))); }); !truthy(t79504) ? t79504 : Value(less(element(get(element(r4_42862, 0.0), NM(124), SITE(49344)), 2.0), Value(zH_42453), 1)); }))) {
return f5145(r4_42862, Value(0.0), sx_42858, undefined, E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435);
}
(void)({ const Value t79505 = ({ Value t79507 = r4_42862; f5005(t79507, Value(function(w5159, "", 1, {skin4_42699}, 2))); }); const Value t79506 = listOf(t79505); a2_42861 = element(t79506, 0.0); r4_42862 = element(t79506, 1.0); t79505; });
(void)({ Value t79508 = a2_42861; f5145(t79508, element(kind3_42700, i_42859), sx_42858, undefined, E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435); });
(void)f5145(r4_42862, Value(3.0), sx_42858, undefined, E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435);
return undefined;
}
// function 144605
Value w5168(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42415 = c.fn->held_()[0]; const Value O2_42671 = c.fn->held_()[1];  Value z_42907 = c[0]; 
return (less(z_42907, element(({ const Value t79548 = get(E2_42415, NM(889), SITE(49364)); ({ const Value t79549[] = {Value((-1.0))}; invoke(t79548, NM(81), SITE(49365), t79549, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_42415, NM(68), SITE(49363))) ? ({ const Value t79543[] = {get(E2_42415, NM(68), SITE(49360)), z_42907}; call(G.line6_4752, undefined, t79543, uint32_t(2)); }) : Value(({ Value t79547 = ({ const Value t79544[] = {get(E2_42415, NM(889), SITE(49361)), z_42907}; call(G.line6_4752, undefined, t79544, uint32_t(2)); }); Jmax(num(t79547), num(element(({ const Value t79545 = O2_42671; ({ const Value t79546[] = {Value(Jmax(1.0, num(z_42907)))}; invoke(t79545, NM(81), SITE(49362), t79546, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// wide 144605
Value w5171(const Call& c) { (void)c;   const Value X__42698 = c.fn->held_()[0]; const Value skin4_42699 = c.fn->held_()[1]; const Value W9_42672 = c.fn->held_()[2]; const Value E2_42415 = c.fn->held_()[3]; const Value len3_42430 = c.fn->held_()[4];  Value y_42910 = c[0]; 
return f5142(y_42910, ({ const Value t79556 = skin4_42699; ({ const Value t79557[] = {y_42910}; invoke(t79556, NM(149), SITE(49369), t79557, uint32_t(1)); }); }), W9_42672, E2_42415, len3_42430);
}
// function 144840
Value w5212(const Call& c) { (void)c;   const Value rod4_42706 = c.fn->held_()[0];   
return rod4_42706;
}
// shred 151745
Value f5356(Value x_44304, double a2_44305, double b_44306, Value turn8_44307, double seed2_44308, Value k_44309, Value T6_44310, Value indoor_44311) { 
Value body3_44313 = ({ const Value t81495[] = {TX(2777)}; call(T6_44310, undefined, t81495, uint32_t(1)); }); Value edge7_44314 = (truthy(indoor_44311) ? TX(362) : ({ const Value t81496[] = {TX(362)}; call(T6_44310, undefined, t81496, uint32_t(1)); })); Value light5_44315 = ({ const Value t81497[] = {TX(421)}; call(T6_44310, undefined, t81497, uint32_t(1)); });
(void)({ const Value t81498 = TX(225); set(x_44304, NM(303), t81498, SITE(50652)); t81498; });
(void)({ const Value t81499 = body3_44313; set(x_44304, NM(27), t81499, SITE(50653)); t81499; });
(void)({ const Value t81500 = edge7_44314; set(x_44304, NM(289), t81500, SITE(50654)); t81500; });
(void)({ const double t81501 = 0.6; set(x_44304, NM(290), Value(t81501), SITE(50655)); t81501; });
if ((a2_44305 < (0.15 * num(k_44309)))) {
{
double c2_44322 = Jmax(1.6, (a2_44305 * 0.5)); double d2_44323 = Jmax(1.1, (b_44306 * 0.55));
(void)({ const Value t81502 = x_44304; invoke(t81502, NM(119), SITE(50656), nullptr, uint32_t(0)); });
(void)({ const Value t81503 = x_44304; ({ const Value t81504[] = {Value((-c2_44322)), Value((d2_44323 * 0.6))}; invoke(t81503, NM(326), SITE(50657), t81504, uint32_t(2)); }); });
(void)({ const Value t81505 = x_44304; ({ const Value t81506[] = {Value(((-c2_44322) * 0.7)), Value(((-d2_44323) * (0.5 + (0.5 * f5357(1.0, seed2_44308)))))}; invoke(t81505, NM(276), SITE(50658), t81506, uint32_t(2)); }); });
(void)({ const Value t81507 = x_44304; ({ const Value t81508[] = {Value((c2_44322 * 0.2)), Value((-d2_44323))}; invoke(t81507, NM(276), SITE(50659), t81508, uint32_t(2)); }); });
(void)({ const Value t81509 = x_44304; ({ const Value t81510[] = {Value(c2_44322), Value((((-d2_44323) * 0.2) * f5357(2.0, seed2_44308)))}; invoke(t81509, NM(276), SITE(50660), t81510, uint32_t(2)); }); });
(void)({ const Value t81511 = x_44304; ({ const Value t81512[] = {Value((c2_44322 * (0.5 + (0.4 * f5357(3.0, seed2_44308))))), Value((d2_44323 * 0.6))}; invoke(t81511, NM(276), SITE(50661), t81512, uint32_t(2)); }); });
(void)({ const Value t81513 = x_44304; invoke(t81513, NM(277), SITE(50662), nullptr, uint32_t(0)); });
(void)({ const Value t81514 = x_44304; invoke(t81514, NM(204), SITE(50663), nullptr, uint32_t(0)); });
(void)({ const Value t81515 = x_44304; invoke(t81515, NM(291), SITE(50664), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_44316 = Jmax(1.5, (b_44306 * 0.5)); double bow4_44317 = Jmin((a2_44305 * 0.2), ((a2_44305 * a2_44305) / (2.6 * num(k_44309)))); double N8_44319 = Jmax(4.0, Jmin(12.0, Jround((a2_44305 / Jmax(3.2, (0.05 * num(k_44309)))))));
{
double l_44325 = ((bow4_44317 * (1.0 - std::cos(num(turn8_44307)))) * 0.5);
(void)({ const Value t81516 = x_44304; ({ const Value t81517[] = {Value((l_44325 * std::sin(num(turn8_44307)))), Value(((-l_44325) * std::cos(num(turn8_44307))))}; invoke(t81516, NM(187), SITE(50665), t81517, uint32_t(2)); }); });
}
(void)({ const Value t81519 = ({ const Value t81518[] = {TX(2778)}; call(T6_44310, undefined, t81518, uint32_t(1)); }); set(x_44304, NM(289), t81519, SITE(50666)); t81519; });
(void)({ const double t81520 = 0.6; set(x_44304, NM(290), Value(t81520), SITE(50667)); t81520; });
(void)({ const Value t81521 = x_44304; invoke(t81521, NM(119), SITE(50668), nullptr, uint32_t(0)); });
for (Walk t81522(listed({Value((-1.0)), Value(1.0)})); t81522.next();) { Value e_44326 = t81522.now();
{ double n3_44327 = 0.0;
for (; (n3_44327 < 3.0); (n3_44327 = (n3_44327 + 1.0))) {
{
double u_44328 = (num(e_44326) * 0.48); double l_44329 = ((0.04 + (0.05 * f5357(({ double t81524 = n3_44327; (t81524 + (num(e_44326) * 5.0)); }), seed2_44308))) * num(k_44309));
(void)({ const Value t81525 = x_44304; ({ const Value t81526[] = {Value((u_44328 * a2_44305)), Value(({ double t81527 = f5358(u_44328, bow4_44317); (t81527 + (((n3_44327 - 1.0) * d_44316) * 0.5)); }))}; invoke(t81525, NM(326), SITE(50669), t81526, uint32_t(2)); }); });
(void)({ const Value t81528 = x_44304; ({ const Value t81529[] = {Value(((u_44328 * a2_44305) + (num(e_44326) * l_44329))), Value(({ double t81531 = f5358(u_44328, bow4_44317); (t81531 + ({ double t81530 = ((n3_44327 - 1.0) * d_44316); (t81530 * (0.7 + f5357((n3_44327 + 9.0), seed2_44308))); })); }))}; invoke(t81528, NM(276), SITE(50670), t81529, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t81532 = x_44304; invoke(t81532, NM(291), SITE(50671), nullptr, uint32_t(0)); });
(void)({ const Value t81533 = x_44304; invoke(t81533, NM(119), SITE(50672), nullptr, uint32_t(0)); });
{ double n3_44330 = 0.0;
for (; (n3_44330 <= N8_44319); (n3_44330 = (n3_44330 + 1.0))) {
{
double u_44331 = ((n3_44330 / N8_44319) - 0.5);
(void)({ const Value t81535 = x_44304; ({ const Value t81536[] = {Value(((u_44331 * a2_44305) * (((n3_44330 == 0.0) || (n3_44330 == N8_44319)) ? (0.9 + (0.1 * f5357(4.0, seed2_44308))) : 1.0))), Value((f5358(u_44331, bow4_44317) - d_44316))}; invoke(t81535, NM(276), SITE(50673), t81536, uint32_t(2)); }); });
}
} }
(void)({ const Value t81537 = x_44304; ({ const Value t81538[] = {Value((a2_44305 * 0.5)), Value((f5358(0.5, bow4_44317) - (d_44316 * 0.1)))}; invoke(t81537, NM(276), SITE(50674), t81538, uint32_t(2)); }); });
(void)({ const Value t81539 = x_44304; ({ const Value t81540[] = {Value((a2_44305 * 0.455)), Value((f5358(0.455, bow4_44317) + (d_44316 * 0.3)))}; invoke(t81539, NM(276), SITE(50675), t81540, uint32_t(2)); }); });
(void)({ const Value t81541 = x_44304; ({ const Value t81542[] = {Value((a2_44305 * 0.485)), Value((f5358(0.485, bow4_44317) + (d_44316 * 0.8)))}; invoke(t81541, NM(276), SITE(50676), t81542, uint32_t(2)); }); });
{ double n3_44332 = N8_44319;
for (; (n3_44332 >= 0.0); (n3_44332 = (n3_44332 - 1.0))) {
{
double u_44333 = (((n3_44332 / N8_44319) - 0.5) * 0.94);
(void)({ const Value t81544 = x_44304; ({ const Value t81545[] = {Value((u_44333 * a2_44305)), Value((f5358(u_44333, bow4_44317) + (d_44316 * 0.85)))}; invoke(t81544, NM(276), SITE(50677), t81545, uint32_t(2)); }); });
}
} }
(void)({ const Value t81546 = x_44304; ({ const Value t81547[] = {Value(((-a2_44305) * 0.5)), Value((f5358(0.5, bow4_44317) + (d_44316 * 0.2)))}; invoke(t81546, NM(276), SITE(50678), t81547, uint32_t(2)); }); });
(void)({ const Value t81548 = x_44304; ({ const Value t81549[] = {Value(((-a2_44305) * 0.46)), Value((f5358(0.46, bow4_44317) - (d_44316 * 0.4)))}; invoke(t81548, NM(276), SITE(50679), t81549, uint32_t(2)); }); });
(void)({ const Value t81550 = x_44304; invoke(t81550, NM(277), SITE(50680), nullptr, uint32_t(0)); });
(void)({ const Value t81551 = x_44304; invoke(t81551, NM(204), SITE(50681), nullptr, uint32_t(0)); });
(void)({ const Value t81552 = edge7_44314; set(x_44304, NM(289), t81552, SITE(50682)); t81552; });
(void)({ const double t81553 = 0.7; set(x_44304, NM(290), Value(t81553), SITE(50683)); t81553; });
(void)({ const Value t81554 = x_44304; invoke(t81554, NM(291), SITE(50684), nullptr, uint32_t(0)); });
(void)({ const Value t81555 = light5_44315; set(x_44304, NM(289), t81555, SITE(50685)); t81555; });
(void)({ const double t81556 = Jmax(0.7, (d_44316 * 0.34)); set(x_44304, NM(290), Value(t81556), SITE(50686)); t81556; });
(void)({ const Value t81557 = TX(241); set(x_44304, NM(325), t81557, SITE(50687)); t81557; });
(void)({ const Value t81558 = x_44304; invoke(t81558, NM(119), SITE(50688), nullptr, uint32_t(0)); });
{ double n3_44334 = 0.0;
for (; (n3_44334 < N8_44319); (n3_44334 = (n3_44334 + 1.0))) {
{
double u_44335 = (((n3_44334 + 0.16) / N8_44319) - 0.5); double w_44336 = (((n3_44334 + 0.8) / N8_44319) - 0.5);
(void)({ const Value t81560 = x_44304; ({ const Value t81561[] = {Value((u_44335 * a2_44305)), Value((f5358(u_44335, bow4_44317) - (d_44316 * 0.8)))}; invoke(t81560, NM(326), SITE(50689), t81561, uint32_t(2)); }); });
(void)({ const Value t81562 = x_44304; ({ const Value t81563[] = {Value((w_44336 * a2_44305)), Value((f5358(w_44336, bow4_44317) - (d_44316 * 0.8)))}; invoke(t81562, NM(276), SITE(50690), t81563, uint32_t(2)); }); });
}
} }
(void)({ const Value t81564 = x_44304; invoke(t81564, NM(291), SITE(50691), nullptr, uint32_t(0)); });
return undefined;
}
// function 154313
Value w5364(const Call& c) { (void)c;   const double v_44379 = num(c.fn->held_()[0]);  Value n3_44380 = c[0]; 
return Value((num(n3_44380) * v_44379));
}
// wide4 155695
Value f5401(double cx_44550, double cy_44551, double rx_44552, double ry_44553, Value list5_44554, Value x_44533) { 
(void)({ const Value t82059 = x_44533; invoke(t82059, NM(35), SITE(51032), nullptr, uint32_t(0)); });
(void)({ const Value t82060 = x_44533; ({ const Value t82061[] = {Value(cx_44550), Value(cy_44551)}; invoke(t82060, NM(187), SITE(51033), t82061, uint32_t(2)); }); });
(void)({ const Value t82062 = x_44533; ({ const Value t82063[] = {Value(1.0), Value((ry_44553 / rx_44552))}; invoke(t82062, NM(188), SITE(51034), t82063, uint32_t(2)); }); });
Value g2_44555 = ({ const Value t82064 = x_44533; ({ const Value t82065[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_44552)}; invoke(t82064, NM(44), SITE(51035), t82065, uint32_t(6)); }); });
for (Walk t82066(list5_44554); t82066.next();) { const Value t82067 = listOf(t82066.now()); Value t_44556 = element(t82067, 0.0); Value c3_44557 = element(t82067, 1.0);
(void)({ const Value t82068 = g2_44555; ({ const Value t82069[] = {t_44556, c3_44557}; invoke(t82068, NM(45), SITE(51036), t82069, uint32_t(2)); }); });
}
(void)({ const Value t82070 = g2_44555; set(x_44533, NM(27), t82070, SITE(51037)); t82070; });
(void)({ const Value t82071 = x_44533; ({ const Value t82072[] = {Value((-rx_44552)), Value((-rx_44552)), Value((2.0 * rx_44552)), Value((2.0 * rx_44552))}; invoke(t82071, NM(46), SITE(51038), t82072, uint32_t(4)); }); });
(void)({ const Value t82073 = x_44533; invoke(t82073, NM(40), SITE(51039), nullptr, uint32_t(0)); });
return undefined;
}
// function 170933
Value w5581(const Call& c) { (void)c;   const Value b_45645 = c.fn->held_()[0];  Value x2_45652 = c[0]; 
return Value(!truthy(({ const Value t84126 = get(b_45645, NM(1072), SITE(52869)); ({ const Value t84127[] = {get(x2_45652, NM(80), SITE(52870))}; invoke(t84126, NM(443), SITE(52871), t84127, uint32_t(1)); }); })));
}
// knows 170511
Value f5589(Value s2_45677, Value k_45678, double v_45679) { if (missing(v_45679)) v_45679 = 1.0; 
(void)({ const double t84168 = v_45679; put(({ const Value t84167 = get(s2_45677, NM(2142), SITE(52918)); Value t84166 = get(t84167, NM(817), SITE(52916)); if (!truthy(t84166)) { t84166 = Value(object()); set(t84167, NM(817), t84166, SITE(52917)); } t84166; }), k_45678, Value(t84168)); t84168; });
return undefined;
}
// function 172176
Value w5718(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_46059 = c.fn->held_()[0]; const Value when2_46057 = c.fn->held_()[1]; const Value q2_46060 = c.fn->held_()[2];  Value k2_46062 = c[0]; 
return ({ const bool t84992 = (!truthy(element(get(W9_46059, NM(2235), SITE(53702)), k2_46062)) && equal(get(element(G.BEATS_5684, k2_46062), NM(1117), SITE(53703)), when2_46057)); !t84992 ? Value(t84992) : ({ const Value t84990 = element(G.BEATS_5684, k2_46062); ({ const Value t84991[] = {q2_46060}; invoke(t84990, NM(1328), SITE(53704), t84991, uint32_t(1)); }); }); });
}
// hold 172253
Value w5729(const Call& c) { (void)c;     Value s2_46095 = c[0]; Value res_46096 = c[1]; 
if ((equal(({ Value t85065; t85065 = ({ const Value t85066 = get(s2_46095, NM(2239), SITE(53787)); if (t85066.none()) goto L85064; get(t85066, NM(83), SITE(53788)); }); L85064: t85065; }), TX(3296)) && equal(get(get(s2_46095, NM(2239), SITE(53789)), NM(1912), SITE(53790)), TX(2396)))) {
(void)({ const Value t85067 = res_46096; set(get(s2_46095, NM(2239), SITE(53791)), NM(1567), t85067, SITE(53792)); t85067; });
}
return undefined;
}
// function 174584
Value w5896(const Call& c) { (void)c;   const Value car3_46687 = c.fn->held_()[0];  Value q2_46692 = c[0]; 
return Value(({ Value t87155 = get(q2_46692, NM(80), SITE(55682)); equal(t87155, get(car3_46687, NM(80), SITE(55683))); }));
}
// bury 176542
Value f6068(Value m3_47281, double y_47282, Value f3_47283, double rot_47284, double sc_47285, Value p_47267, Value X_47270, Value g_47271, Value k_47269) { if (missing(rot_47284)) rot_47284 = 0.0; if (missing(sc_47285)) sc_47285 = 1.0; 
return ({ const Value t89268 = p_47267; ({ const Value t89269[] = {({ const Value t89270[] = {m3_47281}; call(X_47270, undefined, t89270, uint32_t(1)); }), add(g_47271, Value((y_47282 * num(k_47269)))), Value(function(w6069, "", 1, {f3_47283, Value(rot_47284), Value(sc_47285)}, 2))}; invoke(t89268, NM(81), SITE(57598), t89269, uint32_t(3)); }); });
}
// onStand 177071
Value f6100(Value p_47406, Value u_47407) { 
(void)({ const Value t89519 = p_47406; ({ const Value t89520[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t89519, NM(239), SITE(57800), t89520, uint32_t(3)); }); });
(void)({ const Value t89521 = p_47406; ({ const Value t89522[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1840), Value(0.05)}; invoke(t89521, NM(570), SITE(57801), t89522, uint32_t(3)); }); });
(void)({ const Value t89523 = p_47406; ({ const Value t89524[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1840), Value(0.055)}; invoke(t89523, NM(570), SITE(57802), t89524, uint32_t(3)); }); });
for (Walk t89525(listed({Value(0.02), Value(0.94)})); t89525.next();) { Value q2_47408 = t89525.now();
(void)({ const Value t89526 = p_47406; ({ const Value t89527[] = {q2_47408, Value(0.035), Value(0.035), TX(672)}; invoke(t89526, NM(171), SITE(57803), t89527, uint32_t(4)); }); });
}
(void)({ const Value t89528 = p_47406; ({ const Value t89529[] = {Value(0.42), Value(0.62), Value(function(w6101, "", 1, {u_47407}, 2))}; invoke(t89528, NM(664), SITE(57804), t89529, uint32_t(3)); }); });
return undefined;
}
// function 178766
Value w6244(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p2_47951 = c[0]; 
(void)({ const Value t90850 = p2_47951; ({ const Value t90851[] = {TX(4442), Value(0.17), Value(0.06), Value(0.2), ({ const Value t90852[] = {TX(2720)}; call(dim15_47868, undefined, t90852, uint32_t(1)); })}; invoke(t90850, NM(174), SITE(58510), t90851, uint32_t(5)); }); });
return undefined;
}
// function 178846
Value w6255(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p2_47976 = c[0]; 
(void)({ const Value t91003 = p2_47976; ({ const Value t91004[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t91003, NM(239), SITE(58563), t91004, uint32_t(3)); }); });
(void)({ const Value t91005 = p2_47976; ({ const Value t91006[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t91007[] = {TX(4471)}; call(dim15_47868, undefined, t91007, uint32_t(1)); }), G.INK12_6120, Value(0.03)}; invoke(t91005, NM(61), SITE(58564), t91006, uint32_t(7)); }); });
(void)({ const Value t91008 = p2_47976; ({ const Value t91009[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t91010[] = {TX(4472)}; call(dim15_47868, undefined, t91010, uint32_t(1)); }), G.INK12_6120, Value(0.02)}; invoke(t91008, NM(61), SITE(58565), t91009, uint32_t(7)); }); });
(void)({ const Value t91011 = p2_47976; ({ const Value t91012[] = {TX(4473), Value(0.26), Value(0.1), Value(0.07), ({ const Value t91013[] = {TX(4472)}; call(dim15_47868, undefined, t91013, uint32_t(1)); })}; invoke(t91011, NM(174), SITE(58566), t91012, uint32_t(5)); }); });
return undefined;
}
// function 178861
Value w6257(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p2_47978 = c[0]; 
(void)({ const Value t91030 = p2_47978; ({ const Value t91031[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t91030, NM(239), SITE(58575), t91031, uint32_t(3)); }); });
(void)({ const Value t91032 = p2_47978; ({ const Value t91033[] = {TX(4478), ({ const Value t91034[] = {TX(4479)}; call(dim15_47868, undefined, t91034, uint32_t(1)); })}; invoke(t91032, NM(550), SITE(58576), t91033, uint32_t(2)); }); });
(void)({ const Value t91035 = p2_47978; ({ const Value t91036[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t91037[] = {TX(4480)}; call(dim15_47868, undefined, t91037, uint32_t(1)); })}; invoke(t91035, NM(171), SITE(58577), t91036, uint32_t(4)); }); });
(void)({ const Value t91038 = p2_47978; ({ const Value t91039[] = {TX(4481), ({ const Value t91040[] = {TX(3996)}; call(dim15_47868, undefined, t91040, uint32_t(1)); })}; invoke(t91038, NM(550), SITE(58578), t91039, uint32_t(2)); }); });
(void)({ const Value t91041 = p2_47978; ({ const Value t91042[] = {TX(4482), ({ const Value t91043[] = {TX(4483)}; call(dim15_47868, undefined, t91043, uint32_t(1)); })}; invoke(t91041, NM(550), SITE(58579), t91042, uint32_t(2)); }); });
(void)({ const Value t91044 = p2_47978; ({ const Value t91045[] = {Value(0.22), Value(0.08), Value(function(w6258, "", 1, {dim15_47868}, 2)), Value(0.3)}; invoke(t91044, NM(664), SITE(58580), t91045, uint32_t(4)); }); });
return undefined;
}
// function 179555
Value w6304(const Call& c) { (void)c;     Value p3_48109 = c[0]; 
(void)({ const Value t91510 = p3_48109; ({ const Value t91511[] = {TX(4584), TX(4352)}; invoke(t91510, NM(550), SITE(58841), t91511, uint32_t(2)); }); });
(void)({ const Value t91512 = p3_48109; ({ const Value t91513[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4585), Value(1.0), Value(0.02)}; invoke(t91512, NM(61), SITE(58842), t91513, uint32_t(7)); }); });
return undefined;
}
// function 179877
Value w6332(const Call& c) { (void)c;   const Value t_48153 = c.fn->held_()[0];  Value p3_48174 = c[0]; 
(void)({ const Value t91697 = p3_48174; ({ const Value t91698[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(1036), {Value(1.0)})}; invoke(t91697, NM(1137), SITE(58957), t91698, uint32_t(5)); }); });
(void)({ const Value t91699 = p3_48174; ({ const Value t91700[] = {Value(0.0), Value(0.07), Value(function(w6333, "", 1, {t_48153}, 2)), Value(0.0), Value(0.7)}; invoke(t91699, NM(664), SITE(58958), t91700, uint32_t(5)); }); });
return undefined;
}
// function 180615
Value w6354(const Call& c) { (void)c;     Value p2_48260 = c[0]; 
(void)({ const Value t91920 = p2_48260; ({ const Value t91921[] = {TX(4673), TX(4664)}; invoke(t91920, NM(550), SITE(59054), t91921, uint32_t(2)); }); });
(void)({ const Value t91922 = p2_48260; ({ const Value t91923[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4665), Value(0.02)}; invoke(t91922, NM(117), SITE(59055), t91923, uint32_t(3)); }); });
return undefined;
}
// function 180833
Value w6403(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48385 = c.fn->held_()[0]; const double t1_48380 = num(c.fn->held_()[1]); const Value G22_48377 = c.fn->held_()[2]; const Value f3_48382 = c.fn->held_()[3];  Value p_48396 = c[0]; 
double j_48397 = (0.012 * std::sin((num(t_48385) * 34.0)));
if (less(t_48385, Value(t1_48380), 1)) {
{
for (Walk t92259(listed({listed({add(get(G22_48377, NM(166), SITE(59248)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G22_48377, NM(166), SITE(59249))) - 0.1)), Value(0.015)}), listed({add(get(f3_48382, NM(7), SITE(59250)), Value(0.5)), Value(0.018)})})); t92259.next();) { const Value t92260 = listOf(t92259.now()); Value q2_48398 = element(t92260, 0.0); Value b_48399 = element(t92260, 1.0);
(void)({ const Value t92261 = p_48396; ({ const Value t92262[] = {listed({listed({q2_48398, Value(0.0)}), listed({add(q2_48398, Value(0.06)), Value(0.0)}), listed({add(q2_48398, Value(0.04)), Value((num(b_48399) * 2.0))})}), TX(1828), G.INK14_6190, Value(0.006)}; invoke(t92261, NM(124), SITE(59251), t92262, uint32_t(4)); }); });
}
(void)({ const Value t92263 = p_48396; ({ const Value t92264[] = {Value((({ Value t92265 = get(f3_48382, NM(7), SITE(59252)); (num(t92265) - num(get(f3_48382, NM(61), SITE(59253)))); }) - 0.1)), Value(0.03), Value(function(w6404, "", 1, {}, 2))}; invoke(t92263, NM(664), SITE(59254), t92264, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92266[] = {t_48385, Value(1.0), Value(12.4)}; call(G.on7_6192, undefined, t92266, uint32_t(3)); }))) {
(void)({ const Value t92267 = p_48396; ({ const Value t92268[] = {Value((num(get(G22_48377, NM(166), SITE(59255))) - 0.5)), add(get(G22_48377, NM(2405), SITE(59256)), Value(0.02)), Value(function(w6405, "", 1, {Value(j_48397)}, 2))}; invoke(t92267, NM(664), SITE(59257), t92268, uint32_t(3)); }); });
}
return undefined;
}
// smells 180910
Value f6428(Value c2_48468, Value d_48469) { Globals& G = *now_; 
const Value t92358 = c2_48468; needObject(t92358); Value P15_48470 = get(t92358, NM(876), SITE(59324)); Value G22_48471 = get(t92358, NM(703), SITE(59325)); double dies_48473 = 1.8; double len3_48474 = 11.5; Value X_48475 = add(get(G22_48471, NM(166), SITE(59326)), Value(0.75)); Value pitch_48476 = get(({ const Value t92359[] = {d_48469}; call(G.low7_6213, undefined, t92359, uint32_t(1)); }), NM(380), SITE(59327));
return made(SHAPE(1058), {Value(len3_48474), listed({Value(0.6)}), Value(dies_48473), Value(array()), Value(function(w6430, "view", 1, {P15_48470}, 2)), listed({listed({Value(8.6), TX(4643), TX(4711)})}), listed({listed({Value(dies_48473), TX(268), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1580)})}), Value(function(w6431, "at", 1, {G22_48471, X_48475, P15_48470, d_48469, Value(dies_48473), pitch_48476, Value(len3_48474)}, 0))});
}
Value w6428(const Call& c) { (void)c;  return Value(f6428(c[0], c[1])); }
// function 180980
Value w6455(const Call& c) { (void)c;   const Value P15_48546 = c.fn->held_()[0];  Value m3_48563 = c[0]; 
return ({ const Value t92506 = ({ const Value t92504 = m3_48563; !truthy(t92504) ? t92504 : Value(({ Value t92503 = get(m3_48563, NM(7), SITE(59446)); less(t92503, Value((num(get(P15_48546, NM(12), SITE(59447))) - 0.5)), 1); })); }); !truthy(t92506) ? t92506 : Value(({ Value t92505 = get(m3_48563, NM(7), SITE(59448)); less(t92505, add(get(P15_48546, NM(595), SITE(59449)), Value(0.4)), 0); })); });
}
// function 181444
Value w6558(const Call& c) { Globals& G = *now_; (void)c;   const double R6_48942 = num(c.fn->held_()[0]);  Value p2_48955 = c[0]; 
return ({ const Value t93258[] = {p2_48955, made(SHAPE(1121), {Value(R6_48942), null})}; call(G.hub_2417, undefined, t93258, uint32_t(2)); });
}
// function 181504
Value w6575(const Call& c) { (void)c;   const Value G22_48991 = c.fn->held_()[0];  Value p3_49005 = c[0]; 
return ({ Value t93342 = get(G22_48991, NM(495), SITE(59967)); f2035(p3_49005, t93342, made(SHAPE(990), {Value(0.0)})); });
}
// function 181723
Value w6628(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_49196 = c.fn->held_()[0]; const bool a2_49193 = truthy(c.fn->held_()[1]); const Value i1_49178 = c.fn->held_()[2]; const Value t_49192 = c.fn->held_()[3]; const Value i2_49179 = c.fn->held_()[4]; const Value H1_49180 = c.fn->held_()[5]; const Value H22_49184 = c.fn->held_()[6]; const Value c2_49176 = c.fn->held_()[7]; const Value G22_49177 = c.fn->held_()[8];  Value p_49203 = c[0]; 
return ({ const Value t93659 = h4_49196; ({ const Value t93660[] = {p_49203, (a2_49193 ? i1_49178 : (less(t_49192, Value(7.15), 0) ? i2_49179 : ({ 0.0; undefined; }))), made(SHAPE(1144), {Value((0.04 * std::sin((num(t_49192) * 4.0)))), (a2_49193 ? H1_49180 : H22_49184), Value(((a2_49193 && equal(get(c2_49176, NM(425), SITE(60152)), TX(3157))) && equal(i1_49178, ({ const Value t93661[] = {get(G22_49177, NM(495), SITE(60153))}; call(G.bodyOf_127, undefined, t93661, uint32_t(1)); }))))})}; invoke(t93659, NM(451), SITE(60154), t93660, uint32_t(3)); }); });
}
// make5 181756
Value f6638(Value id_49239, Value c2_49240) { Globals& G = *now_; 
if (truthy(({ const Value t93715 = ({ const bool t93713 = equal(id_49239, TX(4239)); !t93713 ? Value(t93713) : get(c2_49240, NM(806), SITE(60184)); }); !truthy(t93715) ? t93715 : ({ const Value t93714[] = {get(get(c2_49240, NM(806), SITE(60185)), NM(495), SITE(60186))}; call(G.stubs_2499, undefined, t93714, uint32_t(1)); }); }))) {
(void)(id_49239 = TX(4816));
}
Value G22_49241 = get(c2_49240, NM(703), SITE(60187)); Value own9_49242 = ({ Value t93717; t93717 = ({ const Value t93719 = ({ Value t93718 = G.OWN9_6230; element(t93718, get(c2_49240, NM(673), SITE(60188))); }); if (t93719.none()) goto L93716; const Value t93720 = get(t93719, NM(2189), SITE(60189)); if (t93720.none()) goto L93716; ({ const Value t93721[] = {id_49239, c2_49240, G.ACTS2_6266}; call(t93720, t93719, t93721, uint32_t(3)); }); }); L93716: t93717; });
if (truthy(own9_49242)) {
return own9_49242;
}
if (truthy(get(G22_49241, NM(461), SITE(60190)))) {
{
if (truthy(({ const Value t93722 = listed({TX(1563), TX(3004), TX(3005), TX(4238), TX(2875)}); ({ const Value t93723[] = {id_49239}; invoke(t93722, NM(443), SITE(60191), t93723, uint32_t(1)); }); }))) {
return f6570(c2_49240, id_49239);
}
if (truthy(({ const Value t93724 = listed({TX(4816), TX(2582), TX(2557), TX(4239), TX(4821)}); ({ const Value t93725[] = {id_49239}; invoke(t93724, NM(443), SITE(60192), t93725, uint32_t(1)); }); }))) {
return ({ Obj* t93726 = object(2); copyInto(t93726, f6570(c2_49240, TX(4238))); t93726->put(NM(210), listed({listed({Value(1.0), get(c2_49240, NM(425), SITE(60193)), ({ const Value t93728 = ({ Value t93727 = made(SHAPE(1148), {TX(2557), TX(2582), TX(4239), TX(4816)}); element(t93727, id_49239); }); truthy(t93728) ? t93728 : TX(4816); })})})); Value{t93726}; });
}
if (equal(id_49239, TX(3018))) {
{
Value a2_49243 = f6570(c2_49240, TX(1563));
return ({ Obj* t93729 = object(9); copyInto(t93729, a2_49243); t93729->put(NM(80), TX(3018)); t93729->put(NM(34), Value(1.0)); t93729->put(NM(85), Value(8.6)); t93729->put(NM(485), listed({Value(0.0), Value(8.6)})); t93729->put(NM(210), listed({listed({Value(0.8), get(c2_49240, NM(425), SITE(60194)), TX(3018)}), listed({Value(6.6), get(c2_49240, NM(425), SITE(60195)), TX(4392)})})); t93729->put(NM(1139), listed({Value(5.6), Value(6.2)})); t93729->put(NM(2411), ({ Arr* t93730 = array(1); spread(t93730, ({ const Value t93733 = ({ const Value t93731 = get(a2_49243, NM(2411), SITE(60196)); ({ const Value t93732[] = {Value(function(w6639, "", 1, {}, 2))}; invoke(t93731, NM(70), SITE(60197), t93732, uint32_t(1)); }); }); ({ const Value t93734[] = {Value(function(w6640, "", 1, {}, 2))}; invoke(t93733, NM(16), SITE(60198), t93734, uint32_t(1)); }); })); Value{t93730}; })); t93729->put(NM(81), Value(function(w6641, "at", 1, {a2_49243, c2_49240}, 2))); Value{t93729}; });
}
}
}
}
return ({ const Value t93737 = ({ const Value t93736 = ({ Value t93735 = G.ACTS2_6266; element(t93735, id_49239); }); truthy(t93736) ? t93736 : get(G.ACTS2_6266, NM(2416), SITE(60199)); }); ({ const Value t93738[] = {c2_49240}; call(t93737, undefined, t93738, uint32_t(1)); }); });
}
// function 184045
Value w6667(const Call& c) { (void)c;   const Value L5_49389 = c.fn->held_()[0];  Value q2_49395 = c[0]; 
return Value((({ Value t94019 = element(q2_49395, 0.0); less(t94019, get(L5_49389, NM(321), SITE(60408)), 1); }) && ({ Value t94020 = element(q2_49395, 0.0); less(t94020, get(L5_49389, NM(322), SITE(60409)), 0); })));
}
// set 59
Value w6942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_50360 = c[0]; Value car3_50361 = c[1]; 
if (!looseEqual(mode_50360, null)) {
(void)({ const double t97563 = num(mode_50360); set(self, NM(1221), Value(t97563), SITE(63990)); t97563; });
}
(void)({ const Value t97566 = (equal(get(self, NM(1221), SITE(63994)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t97565 = equal(get(self, NM(1221), SITE(63993)), Value(2.0)); !t97565 ? Value(t97565) : car3_50361; })) ? ({ const Value t97564[] = {get(car3_50361, NM(736), SITE(63991)), get(car3_50361, NM(678), SITE(63992))}; call(G.own_20, undefined, t97564, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(806), t97566, SITE(63995)); t97566; });
(void)({ const Value t97567 = get(get(self, NM(806), SITE(63998)), NM(1110), SITE(63999)); const Value t97568 = listOf(t97567); ({ const Value t97569 = element(t97568, 0.0); set(self, NM(152), t97569, SITE(63996)); t97569; }); ({ const Value t97570 = element(t97568, 1.0); set(self, NM(126), t97570, SITE(63997)); t97570; }); t97567; });
return undefined;
}
// back 89
Value w6950(const Call& c) { (void)c; Value self = c.self;    Value kind3_50380 = c[0]; Value v_50381 = c[1]; 
const Value t97596 = listOf(element(get(self, NM(806), SITE(64018)), kind3_50380)); Value k_50382 = element(t97596, 0.0); Value t97597 = element(t97596, 2.0); if (t97597.undef()) t97597 = Value(0.0); Value p_50383 = t97597;
return Value(((num(v_50381) - num(p_50383)) / num(k_50382)));
}
// step 188
Value w6961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_50411 = c[0]; Value t97653 = c[1]; if (t97653.undef()) t97653 = Value(30.0); Value v_50412 = t97653; 
double dt_50413 = (num(now4_50411) - num(get(self, NM(1286), SITE(64062)))); Value was_50414 = get(self, NM(3), SITE(64063));
(void)({ const Value t97654 = now4_50411; set(self, NM(1286), t97654, SITE(64064)); t97654; });
if (!((dt_50413 > 0.0) && (dt_50413 < 250.0))) {
return Value(false);
}
double s2_50415 = (dt_50413 / 1000.0); double late3_50416 = ((dt_50413 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t97655 = self; const Value t97657 = get(t97655, NM(126), SITE(64065)); const double t97658 = (num(t97657) + 1.0); set(t97655, NM(126), Value(t97658), SITE(64066)); t97658; });
(void)({ const Value t97659 = self; const Value t97661 = get(t97659, NM(1764), SITE(64067)); const Value t97662 = add(t97661, Value(late3_50416)); set(t97659, NM(1764), t97662, SITE(64068)); t97662; });
if ((std::fabs(num(v_50412)) > 0.6)) {
{
(void)({ const double t97663 = 0.0; set(self, NM(723), Value(t97663), SITE(64069)); t97663; });
(void)({ const bool t97664 = true; set(self, NM(2669), Value(t97664), SITE(64070)); t97664; });
}
} else {
if (less(({ const Value t97665 = self; const Value t97667 = get(t97665, NM(723), SITE(64071)); const Value t97668 = add(t97667, Value(s2_50415)); set(t97665, NM(723), t97668, SITE(64072)); t97668; }), Value(1.5), 1)) {
(void)({ const bool t97669 = false; set(self, NM(2669), Value(t97669), SITE(64073)); t97669; });
}
}
if ((dt_50413 < 100.0)) {
{
double k_50417 = Jmin(0.05, (dt_50413 / 900.0));
(void)({ const Value t97670 = self; const Value t97672 = get(t97670, NM(2667), SITE(64074)); const Value t97673 = add(t97672, Value(((dt_50413 - num(get(self, NM(2667), SITE(64075)))) * k_50417))); set(t97670, NM(2667), t97673, SITE(64076)); t97673; });
(void)({ const Value t97674 = self; const Value t97676 = get(t97674, NM(1154), SITE(64077)); const Value t97677 = add(t97676, Value(((late3_50416 - num(get(self, NM(1154), SITE(64078)))) * k_50417))); set(t97674, NM(1154), t97677, SITE(64079)); t97677; });
}
}
(void)({ const Value t97678 = self; const Value t97680 = get(t97678, NM(802), SITE(64080)); const Value t97681 = add(t97680, Value(((late3_50416 - num(get(self, NM(802), SITE(64081)))) * Jmin(0.05, (dt_50413 / 4000.0))))); set(t97678, NM(802), t97681, SITE(64082)); t97681; });
(void)({ const Value t97682 = self; const Value t97684 = get(t97682, NM(145), SITE(64083)); const Value t97685 = add(t97684, Value(s2_50415)); set(t97682, NM(145), t97685, SITE(64084)); t97685; });
(void)({ const Value t97686 = self; const Value t97688 = get(t97686, NM(1236), SITE(64085)); const Value t97689 = add(t97688, Value(s2_50415)); set(t97686, NM(1236), t97689, SITE(64086)); t97689; });
(void)({ const Value t97690 = self; const Value t97692 = get(t97690, NM(2670), SITE(64087)); const double t97693 = (num(t97692) - s2_50415); set(t97690, NM(2670), Value(t97693), SITE(64088)); t97693; });
if (truthy(get(self, NM(2668), SITE(64089)))) {
{
if (less(get(self, NM(1154), SITE(64090)), Value(0.5), 0)) {
(void)({ const bool t97694 = false; set(self, NM(2668), Value(t97694), SITE(64091)); t97694; });
}
}
} else {
if (less(get(self, NM(1154), SITE(64092)), Value(0.5), 1)) {
{
(void)({ const double t97695 = 0.0; set(self, NM(989), Value(t97695), SITE(64093)); t97695; });
if (less(get(self, NM(145), SITE(64094)), Value(6.0), 0)) {
{
(void)({ const double t97696 = Jmin(240.0, (num(get(self, NM(1069), SITE(64095))) * 2.5)); set(self, NM(1069), Value(t97696), SITE(64096)); t97696; });
(void)({ const double t97697 = 1000000000.0; set(self, NM(145), Value(t97697), SITE(64097)); t97697; });
}
}
if (({ Value t97699 = ({ const Value t97698 = self; invoke(t97698, NM(2671), SITE(64098), nullptr, uint32_t(0)); }); less(t97699, get(self, NM(1666), SITE(64099)), 1); })) {
{
(void)({ const Value t97700 = self; const Value t97702 = get(t97700, NM(152), SITE(64100)); const double t97703 = (num(t97702) * 0.84); set(t97700, NM(152), Value(t97703), SITE(64101)); t97703; });
(void)({ const double t97704 = 0.1; set(self, NM(1154), Value(t97704), SITE(64102)); t97704; });
(void)({ const double t97705 = 0.0; set(self, NM(433), Value(t97705), SITE(64103)); t97705; });
(void)({ const double t97706 = 0.0; set(self, NM(1236), Value(t97706), SITE(64104)); t97706; });
(void)({ const Value t97707 = null; set(self, NM(1305), t97707, SITE(64105)); t97707; });
}
} else {
if (less(({ const Value t97708 = self; const Value t97710 = get(t97708, NM(433), SITE(64106)); const Value t97711 = add(t97710, Value(s2_50415)); set(t97708, NM(433), t97711, SITE(64107)); t97711; }), Value(5.0), 1)) {
{
(void)({ const double t97712 = 0.0; set(self, NM(433), Value(t97712), SITE(64108)); t97712; });
if ((less(get(self, NM(2667), SITE(64109)), Value(31.5), 1) && less(get(self, NM(2667), SITE(64110)), Value(35.2), 0))) {
{
(void)({ const bool t97713 = true; set(self, NM(2668), Value(t97713), SITE(64111)); t97713; });
(void)({ const double t97714 = 1.0; set(self, NM(152), Value(t97714), SITE(64112)); t97714; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t97717 = ({ const Value t97716 = get(self, NM(2669), SITE(64113)); !truthy(t97716) ? t97716 : Value(({ Value t97715 = get(self, NM(802), SITE(64114)); less(t97715, Value(G.FEW_36), 1); })); }); !truthy(t97717) ? t97717 : Value(less(get(self, NM(2670), SITE(64115)), Value(0.0), 2)); }))) {
{
(void)({ const double t97718 = 0.0; set(self, NM(989), Value(t97718), SITE(64116)); t97718; });
if (less(get(self, NM(1236), SITE(64117)), Value(5.0), 1)) {
{
if (truthy(({ const Value t97721 = ({ const Value t97720 = get(self, NM(1305), SITE(64118)); !truthy(t97720) ? t97720 : Value(({ Value t97719 = get(self, NM(802), SITE(64119)); less(t97719, Value((num(get(get(self, NM(1305), SITE(64120)), NM(802), SITE(64121))) * 0.75)), 1); })); }); !truthy(t97721) ? t97721 : Value(less(get(get(self, NM(1305), SITE(64122)), NM(126), SITE(64123)), Value(1.0), 3)); }))) {
{
(void)({ const Value t97722 = get(get(self, NM(1305), SITE(64124)), NM(152), SITE(64125)); set(self, NM(152), t97722, SITE(64126)); t97722; });
(void)({ const Value t97723 = null; set(self, NM(1305), t97723, SITE(64127)); t97723; });
(void)({ const double t97724 = 60.0; set(self, NM(2670), Value(t97724), SITE(64128)); t97724; });
}
} else {
if (({ Value t97726 = ({ const Value t97725 = self; invoke(t97725, NM(2671), SITE(64129), nullptr, uint32_t(0)); }); less(t97726, get(self, NM(1666), SITE(64130)), 1); })) {
{
(void)({ const Value t97731 = made(SHAPE(1257), {(truthy(get(self, NM(1305), SITE(64134))) ? get(get(self, NM(1305), SITE(64131)), NM(802), SITE(64132)) : get(self, NM(802), SITE(64133))), (truthy(get(self, NM(1305), SITE(64138))) ? get(get(self, NM(1305), SITE(64135)), NM(152), SITE(64136)) : get(self, NM(152), SITE(64137))), add(({ const Value t97730 = ({ Value t97728; t97728 = ({ const Value t97729 = get(self, NM(1305), SITE(64139)); if (t97729.none()) goto L97727; get(t97729, NM(126), SITE(64140)); }); L97727: t97728; }); !t97730.none() ? t97730 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1305), t97731, SITE(64141)); t97731; });
(void)({ const Value t97732 = self; const Value t97734 = get(t97732, NM(152), SITE(64142)); const double t97735 = (num(t97734) * 0.88); set(t97732, NM(152), Value(t97735), SITE(64143)); t97735; });
}
}
}
(void)({ const double t97736 = 0.0; set(self, NM(1236), Value(t97736), SITE(64144)); t97736; });
if (less(get(self, NM(145), SITE(64145)), Value(12.0), 0)) {
{
(void)({ const double t97737 = Jmin(240.0, (num(get(self, NM(1069), SITE(64146))) * 2.0)); set(self, NM(1069), Value(t97737), SITE(64147)); t97737; });
(void)({ const double t97738 = 1000000000.0; set(self, NM(145), Value(t97738), SITE(64148)); t97738; });
}
}
}
}
}
} else {
if (({ Value t97739 = get(self, NM(802), SITE(64149)); less(t97739, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t97740 = null; set(self, NM(1305), t97740, SITE(64150)); t97740; });
if ((less(get(self, NM(152), SITE(64151)), Value(1.0), 0) && ({ Value t97745 = ({ const Value t97741 = self; const Value t97743 = get(t97741, NM(989), SITE(64152)); const Value t97744 = add(t97743, Value(s2_50415)); set(t97741, NM(989), t97744, SITE(64153)); t97744; }); less(t97745, get(self, NM(1069), SITE(64154)), 1); }))) {
{
(void)({ const double t97746 = 0.0; set(self, NM(989), Value(t97746), SITE(64155)); t97746; });
(void)({ const double t97747 = 0.0; set(self, NM(145), Value(t97747), SITE(64156)); t97747; });
(void)({ const double t97748 = Jmin(1.0, (num(get(self, NM(152), SITE(64157))) / 0.88)); set(self, NM(152), Value(t97748), SITE(64158)); t97748; });
}
}
}
} else {
(void)({ const double t97749 = Jmax(0.0, (num(get(self, NM(989), SITE(64159))) - s2_50415)); set(self, NM(989), Value(t97749), SITE(64160)); t97749; });
}
}
}
}
(void)({ const Value t97751 = ({ const Value t97750 = self; invoke(t97750, NM(2671), SITE(64161), nullptr, uint32_t(0)); }); set(self, NM(3), t97751, SITE(64162)); t97751; });
return Value(!equal(get(self, NM(3), SITE(64163)), was_50414));
}
// wear 914
Value w7056(const Call& c) { Globals& G = *now_; (void)c;     Value x_50751 = c[0]; Value name_50752 = c[1]; Value l_50753 = c[2]; Value y_50754 = c[3]; Value w_50755 = c[4]; Value v_50756 = c[5]; 
Value c2_50757 = (less(v_50756, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(64893)) : (less(v_50756, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(64894)) : get(G.C_30, NM(24), SITE(64895))));
(void)({ const Value t98552[] = {x_50751, name_50752, l_50753, Value((num(y_50754) - 18.2)), Value(11.5), TX(2921)}; call(G.label_60, undefined, t98552, uint32_t(6)); });
(void)({ double t98554 = (num(y_50754) - 4.5); Value t98555 = ({ const Value t98553[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t98553, uint32_t(2)); }); f4(x_50751, Value(std::ceil(num(v_50756))), l_50753, Value(t98554), t98555, (equal(c2_50757, get(G.C_30, NM(211), SITE(64897))) ? get(G.C_30, NM(39), SITE(64896)) : c2_50757), TX(13)); });
(void)({ const Value t98556 = TX(5445); set(x_50751, NM(27), t98556, SITE(64898)); t98556; });
(void)({ const Value t98557 = x_50751; ({ const Value t98558[] = {l_50753, y_50754, w_50755, Value(2.0)}; invoke(t98557, NM(46), SITE(64899), t98558, uint32_t(4)); }); });
(void)({ const Value t98559 = c2_50757; set(x_50751, NM(27), t98559, SITE(64900)); t98559; });
(void)({ const Value t98560 = x_50751; ({ const Value t98561[] = {l_50753, y_50754, Value((num(w_50755) * num(({ const Value t98562[] = {Value((num(v_50756) / 100.0))}; call(G.clamp_34, undefined, t98562, uint32_t(1)); })))), Value(2.0)}; invoke(t98560, NM(46), SITE(64901), t98561, uint32_t(4)); }); });
(void)({ const Value t98563 = get(G.C_30, NM(39), SITE(64902)); set(x_50751, NM(27), t98563, SITE(64903)); t98563; });
(void)({ const Value t98564 = x_50751; ({ const Value t98565[] = {Value((num(add(l_50753, Value((num(w_50755) * num(({ const Value t98566[] = {Value((num(v_50756) / 100.0))}; call(G.clamp_34, undefined, t98566, uint32_t(1)); })))))) - 1.0)), Value((num(y_50754) - 1.5)), Value(2.0), Value(5.0)}; invoke(t98564, NM(46), SITE(64904), t98565, uint32_t(4)); }); });
return undefined;
}
// constructor 1452
Value w7140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51140 = c[0]; 
(void)({ const Value t99418 = ({ const Value t99417[] = {el2_51140}; construct(G.Surface_53, t99417, uint32_t(1)); }); set(self, NM(103), t99418, SITE(65711)); t99418; });
return self;
}
// function 2429
Value w7225(const Call& c) { (void)c;   const Value p_51696 = c.fn->held_()[0];  const Value t100816 = listOf(c[0]); Value c2_51707 = element(t100816, 0.0); Value on14_51708 = element(t100816, 1.0); Value i_51709 = c[1]; 
return ({ const Value t100817 = p_51696; ({ const Value t100818[] = {Value((38.0 + (num(i_51709) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on14_51708) ? c2_51707 : TX(5703))}; invoke(t100817, NM(476), SITE(66547), t100818, uint32_t(6)); }); });
}
// function 2991
Value w7270(const Call& c) { (void)c;   const Value p_52049 = c.fn->held_()[0]; const Value v_52052 = c.fn->held_()[1]; const Value on14_52056 = c.fn->held_()[2];  const Value t101700 = listOf(c[0]); Value x_52057 = element(t101700, 0.0); Value y_52058 = element(t101700, 1.0); Value c2_52059 = element(t101700, 2.0); Value i_52060 = c[1]; 
(void)({ const Value t101701 = p_52049; ({ const Value t101702[] = {x_52057, y_52058, Value(7.4), TX(4830)}; invoke(t101701, NM(349), SITE(67065), t101702, uint32_t(4)); }); });
(void)({ const Value t101703 = p_52049; ({ const Value t101704[] = {x_52057, y_52058, Value(6.0), c2_52059, ({ const Value t101705 = get(v_52052, NM(72), SITE(67066)); truthy(t101705) ? t101705 : element(on14_52056, i_52060); }), TX(5982)}; invoke(t101703, NM(133), SITE(67067), t101704, uint32_t(6)); }); });
return undefined;
}
// figs 4943
Value w7416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_52996 = c[0]; Value px3_52997 = c[1]; Value py2_52998 = c[2]; Value h4_52999 = c[3]; Value color_53000 = c[4]; Value st6_53001 = c[5]; Value rot_53002 = c[6]; 
return ({ const Value t103606[] = {s2_52996, px3_52997, py2_52998, h4_52999, ({ const Value t103607 = self; ({ const Value t103608[] = {color_53000}; invoke(t103607, NM(186), SITE(68246), t103608, uint32_t(1)); }); }), st6_53001, rot_53002}; call(superGet(HOMECLASS, NM(2731), false, self), self, t103606, uint32_t(7)); });
}
// function 8042
Value w7736(const Call& c) { (void)c;     Value c3_54499 = c[0]; 
return ({ const bool t107776 = equal(get(c3_54499, NM(152), SITE(71428)), TX(6756)); !t107776 ? Value(t107776) : get(c3_54499, NM(2175), SITE(71429)); });
}
// set 8069
Value w7740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54507 = c[0]; Value spec2_54508 = c[1]; Value t107789 = c[2]; if (t107789.undef()) t107789 = Value(1.0); Value limiter_54509 = t107789; Value C7_54510 = c[3]; 
Value key7_54511 = ({ const Value t107796 = listed({car3_54507, ({ Value t107791; t107791 = ({ const Value t107792 = spec2_54508; if (t107792.none()) goto L107790; get(t107792, NM(2005), SITE(71443)); }); L107790: t107791; }), limiter_54509, ({ Value t107794; t107794 = ({ const Value t107795 = spec2_54508; if (t107795.none()) goto L107793; get(t107795, NM(2011), SITE(71444)); }); L107793: t107794; })}); invoke(t107796, NM(17), SITE(71445), nullptr, uint32_t(0)); });
if (equal(key7_54511, get(self, NM(221), SITE(71446)))) {
return undefined;
}
(void)({ const Value t107797 = key7_54511; set(self, NM(221), t107797, SITE(71447)); t107797; });
(void)({ const Value t107798 = car3_54507; set(self, NM(1137), t107798, SITE(71448)); t107798; });
(void)({ const Value t107800 = ({ const Value t107799 = spec2_54508; truthy(t107799) ? t107799 : Value(object()); }); set(self, NM(2430), t107800, SITE(71449)); t107800; });
Value red_54512 = ({ const Value t107805 = ({ const Value t107804 = ({ Value t107802; t107802 = ({ const Value t107803 = spec2_54508; if (t107803.none()) goto L107801; get(t107803, NM(2005), SITE(71450)); }); L107801: t107802; }); truthy(t107804) ? t107804 : Value(6500.0); }); set(self, NM(24), t107805, SITE(71451)); t107805; });
(void)({ const double t107806 = 1.0; set(self, NM(1390), Value(t107806), SITE(71452)); t107806; });
(void)({ const double t107807 = 0.0; set(self, NM(665), Value(t107807), SITE(71453)); t107807; });
(void)({ const Value t107809 = ({ const Value t107808[] = {car3_54507}; call(G.norm_225, undefined, t107808, uint32_t(1)); }); set(self, NM(207), t107809, SITE(71454)); t107809; });
if (truthy(get(self, NM(484), SITE(71455)))) {
{
Value D11_54513 = ({ const Value t107810 = self; ({ const Value t107811[] = {car3_54507, C7_54510}; invoke(t107810, NM(484), SITE(71456), t107811, uint32_t(2)); }); }); Value n3_54514 = get(D11_54513, NM(1122), SITE(71457)); Value gone2_54515 = element(get(self, NM(207), SITE(71458)), n3_54514); Value small11_54516 = ({ const Value t107812 = get(self, NM(207), SITE(71459)); ({ const Value t107813[] = {Value(function(w7741, "", 1, {gone2_54515}, 2))}; invoke(t107812, NM(711), SITE(71460), t107813, uint32_t(1)); }); });
if ((equal(({ Value t107815; t107815 = ({ const Value t107816 = gone2_54515; if (t107816.none()) goto L107814; get(t107816, NM(152), SITE(71461)); }); L107814: t107815; }), TX(5461)) && less(small11_54516, Value(0.0), 3))) {
{
const Value t107817 = element(get(self, NM(207), SITE(71462)), small11_54516); needObject(t107817); Value x_54518 = get(t107817, NM(7), SITE(71463)); Value y_54519 = get(t107817, NM(8), SITE(71464)); Value Y_54520 = get(t107817, NM(560), SITE(71465)); Value r4_54521 = get(t107817, NM(61), SITE(71466));
(void)({ Value t107820 = get(self, NM(207), SITE(71469)); ({ const Value t107819 = ({ Obj* t107818 = object(8); copyInto(t107818, gone2_54515); t107818->put(NM(7), x_54518); t107818->put(NM(8), y_54519); t107818->put(NM(560), Y_54520); t107818->put(NM(61), r4_54521); t107818->put(NM(2775), listed({element(get(gone2_54515, NM(2775), SITE(71467)), 0.0), Value(40.0), element(get(gone2_54515, NM(2775), SITE(71468)), 2.0), Value(40.0)})); t107818->put(NM(2756), Value(0.0)); t107818->put(NM(973), Value(0.0)); Value{t107818}; }); put(t107820, small11_54516, t107819); t107819; }); });
}
}
(void)({ const Value t107823 = ({ const Value t107821 = get(self, NM(207), SITE(71470)); ({ const Value t107822[] = {Value(function(w7742, "", 2, {n3_54514, D11_54513}, 2))}; invoke(t107821, NM(70), SITE(71471), t107822, uint32_t(1)); }); }); set(self, NM(207), t107823, SITE(71472)); t107823; });
}
}
(void)({ const Value t107826 = ({ const Value t107824 = get(self, NM(207), SITE(71473)); ({ const Value t107825[] = {Value(function(w7743, "", 1, {}, 2))}; invoke(t107824, NM(73), SITE(71474), t107825, uint32_t(1)); }); }); set(self, NM(66), t107826, SITE(71475)); t107826; });
(void)({ const double t107827 = (std::ceil(((num(red_54512) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t107827), SITE(71476)); t107827; });
(void)({ const Value t107829 = ({ const Value t107828 = element(G.RED_185, car3_54507); truthy(t107828) ? t107828 : red_54512; }); set(self, NM(24), t107829, SITE(71477)); t107829; });
for (Walk t107830(get(self, NM(207), SITE(71478))); t107830.next();) { Value c2_54525 = t107830.now();
{
(void)({ const double t107832 = ({ const double t107831 = 0.0; set(c2_54525, NM(1190), Value(t107831), SITE(71479)); t107831; }); set(c2_54525, NM(2778), Value(t107832), SITE(71480)); t107832; });
if (equal(get(c2_54525, NM(152), SITE(71481)), TX(5460))) {
{
Value top3_54526 = get(c2_54525, NM(130), SITE(71482)); Value major_54527 = ({ const Value t107833 = get(c2_54525, NM(2754), SITE(71483)); truthy(t107833) ? t107833 : Value(1000.0); });
double need3_54528 = ((num(red_54512) * Jmax(1.0, Jmin(num(limiter_54509), 1.2))) * 1.015);
if (less(Value(need3_54528), top3_54526, 1)) {
{
(void)(top3_54526 = Value(({ double t107834 = std::ceil(((need3_54528 * 1.02) / num(major_54527))); (t107834 * num(major_54527)); })));
(void)({ const Value t107835 = null; set(c2_54525, NM(616), t107835, SITE(71484)); t107835; });
}
}
if (less(red_54512, Value((num(top3_54526) * 0.5)), 0)) {
(void)(top3_54526 = Value(({ double t107838 = (num(major_54527) * 2.0); Jmax(t107838, ({ double t107837 = std::ceil(({ double t107836 = (num(red_54512) * 1.3); (t107836 / num(major_54527)); })); (t107837 * num(major_54527)); })); })));
}
while ((({ Value t107839 = top3_54526; (num(t107839) / num(major_54527)); }) > 17.0)) {
(void)(major_54527 = Value((num(major_54527) * 2.0)));
}
(void)({ const Value t107840 = global(NM(50), SITE(71485)); ({ const Value t107841[] = {c2_54525, made(SHAPE(1391), {top3_54526, Value(0.0), major_54527, ({ const Value t107842 = get(c2_54525, NM(2734), SITE(71486)); truthy(t107842) ? t107842 : Value(1000.0); }), red_54512})}; invoke(t107840, NM(55), SITE(71487), t107841, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t107843 = self; invoke(t107843, NM(1077), SITE(71488), nullptr, uint32_t(0)); });
return undefined;
}
// open 8622
Value w7799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t108672 = c[0]; needObject(t108672); Value t108673 = get(t108672, NM(220), SITE(72307)); if (t108673.undef()) t108673 = Value(true); Value on14_54849 = t108673; Value state4_54850 = get(t108672, NM(777), SITE(72308)); Value chips_54851 = get(t108672, NM(2803), SITE(72309)); 
if (!truthy(on14_54849)) {
{ try {
(void)({ Value t108676; t108676 = ({ const Value t108677 = get(self, NM(288), SITE(72310)); if (t108677.none()) goto L108675; ({ const Value t108678[] = {made(SHAPE(612), {Value(false)})}; invoke(t108677, NM(2804), SITE(72311), t108678, uint32_t(1)); }); }); L108675: t108676; });
}
 catch (Thrown& t108674) { (void)t108674; 
} }
}
(void)({ const Value t108679 = state4_54850; set(self, NM(777), t108679, SITE(72312)); t108679; });
(void)({ const Value t108680 = chips_54851; set(self, NM(2803), t108680, SITE(72313)); t108680; });
if (truthy(get(self, NM(2097), SITE(72314)))) {
return undefined;
}
(void)({ const bool t108681 = true; set(self, NM(2097), Value(t108681), SITE(72315)); t108681; });
(void)({ const Value t108683 = ({ const Value t108682 = on14_54849; !truthy(t108682) ? t108682 : Value(!!truthy(get(self, NM(474), SITE(72316)))); }); set(self, NM(220), t108683, SITE(72317)); t108683; });

(void)f7800(TX(6799), Value(function(w7803, "", 1, {self}, 2)));
(void)f7800(TX(5299), Value(function(w7804, "", 1, {self}, 2)));
(void)({ const Value t108684[] = {TX(6799), Value(function(w7805, "", 1, {self}, 2))}; call(global(NM(2560), SITE(72318)), undefined, t108684, uint32_t(2)); });
(void)({ const Value t108685[] = {TX(6800), Value(function(w7806, "", 1, {self}, 2))}; call(global(NM(2560), SITE(72319)), undefined, t108685, uint32_t(2)); });
(void)({ const Value t108686 = global(NM(5), SITE(72320)); ({ const Value t108687[] = {TX(6801), Value(function(w7807, "", 0, {self}, 2)), Value(true)}; invoke(t108686, NM(2560), SITE(72321), t108687, uint32_t(3)); }); });
(void)({ const Value t108688 = global(NM(5), SITE(72322)); ({ const Value t108689[] = {TX(6802), Value(function(w7808, "", 0, {self}, 2))}; invoke(t108688, NM(2560), SITE(72323), t108689, uint32_t(2)); }); });
(void)({ const Value t108690[] = {TX(6803), Value(function(w7809, "", 0, {self}, 2))}; call(global(NM(2560), SITE(72324)), undefined, t108690, uint32_t(2)); });
Value gl_54853 = TX(2);
{ try {
Value g_54863 = ({ const Value t108694 = ({ const Value t108692 = global(NM(5), SITE(72325)); ({ const Value t108693[] = {TX(19)}; invoke(t108692, NM(41), SITE(72326), t108693, uint32_t(1)); }); }); ({ const Value t108695[] = {TX(6804)}; invoke(t108694, NM(43), SITE(72327), t108695, uint32_t(1)); }); }); Value e_54864 = ({ const Value t108696 = g_54863; ({ const Value t108697[] = {TX(6805)}; invoke(t108696, NM(2805), SITE(72328), t108697, uint32_t(1)); }); });
(void)(gl_54853 = ({ Value t108702 = add(Value(toStr(({ const Value t108698 = g_54863; ({ const Value t108699[] = {(truthy(e_54864) ? get(e_54864, NM(2806), SITE(72329)) : Value(7937.0))}; invoke(t108698, NM(2807), SITE(72330), t108699, uint32_t(1)); }); }))), TX(6806)); add(t108702, ({ const Value t108700 = g_54863; ({ const Value t108701[] = {Value(3379.0)}; invoke(t108700, NM(2807), SITE(72331), t108701, uint32_t(1)); }); })); }));
(void)({ Value t108704; t108704 = ({ const Value t108707 = ({ const Value t108705 = g_54863; ({ const Value t108706[] = {TX(6807)}; invoke(t108705, NM(2805), SITE(72332), t108706, uint32_t(1)); }); }); if (t108707.none()) goto L108703; invoke(t108707, NM(2808), SITE(72333), nullptr, uint32_t(0)); }); L108703: t108704; });
}
 catch (Thrown& t108691) { (void)t108691; 
(void)(gl_54853 = TX(305));
} }
(void)({ const Value t108708 = self; ({ const Value t108709[] = {TX(3025), made(SHAPE(1395), {get(global(NM(2650), SITE(72334)), NM(2812), SITE(72335)), global(NM(9), SITE(72336)), global(NM(10), SITE(72337)), global(NM(422), SITE(72338)), get(global(NM(2650), SITE(72339)), NM(2813), SITE(72340)), gl_54853, get(global(NM(2650), SITE(72341)), NM(2814), SITE(72342))})}; invoke(t108708, NM(2239), SITE(72343), t108709, uint32_t(2)); }); });
(void)({ const Value t108715 = ({ const Value t108713 = ({ const Value t108711 = ({ const Value t108710[] = {TX(6808)}; call(global(NM(1321), SITE(72344)), undefined, t108710, uint32_t(1)); }); ({ const Value t108712[] = {Value(function(w7810, "", 1, {}, 2))}; invoke(t108711, NM(1332), SITE(72345), t108712, uint32_t(1)); }); }); ({ const Value t108714[] = {Value(function(w7811, "", 1, {self}, 2))}; invoke(t108713, NM(1332), SITE(72346), t108714, uint32_t(1)); }); }); ({ const Value t108716[] = {Value(function(w7812, "", 0, {}, 2))}; invoke(t108715, NM(2815), SITE(72347), t108716, uint32_t(1)); }); });
return undefined;
}
// span 8901
Value w7841(const Call& c) { (void)c;     Value map_54944 = c[0]; Value from4_54945 = c[1]; Value to2_54946 = c[2]; Value size2_54947 = c[3]; Value f3_54948 = c[4]; 
double n3_54949 = 0.0; Value a2_54950 = Value(0.0);
{ double k_54951 = std::floor((num(from4_54945) / num(size2_54947)));
for (; ({ double t109073 = k_54951; (t109073 < std::floor((num(to2_54946) / num(size2_54947)))); }); (k_54951 = (k_54951 + 1.0))) {
{
(n3_54949 = (n3_54949 + 1.0));
Value q2_54952 = ({ const Value t109074 = map_54944; ({ const Value t109075[] = {Value(k_54951)}; invoke(t109074, NM(75), SITE(72693), t109075, uint32_t(1)); }); });
if (truthy(q2_54952)) {
(void)(a2_54950 = ({ Value t109077 = a2_54950; add(t109077, (truthy(f3_54948) ? ({ const Value t109076[] = {q2_54952}; call(f3_54948, undefined, t109076, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_54949) ? ({ Value t109078 = a2_54950; (num(t109078) / n3_54949); }) : 1.0));
}
// function 8967
Value w7854(const Call& c) { (void)c;   const Value b_54983 = c.fn->held_()[0]; const Value k_54984 = c.fn->held_()[1];  Value v_54985 = c[0]; Value i_54986 = c[1]; 
return add(v_54985, Value(((num(element(b_54983, i_54986)) - num(v_54985)) * num(k_54984))));
}
// spring 9692
Value w7899(const Call& c) { (void)c;     Value q2_55162 = c[0]; Value to2_55163 = c[1]; Value w_55164 = c[2]; Value dt_55165 = c[3]; 
double e_55166 = std::exp(((-num(w_55164)) * num(dt_55165))); double d_55167 = (num(get(q2_55162, NM(7), SITE(72906))) - num(to2_55163)); double j_55168 = (num(({ Value t109458 = get(q2_55162, NM(296), SITE(72907)); add(t109458, Value((num(w_55164) * d_55167))); })) * num(dt_55165));
(void)({ const double t109460 = (({ Value t109459 = get(q2_55162, NM(296), SITE(72908)); (num(t109459) - (num(w_55164) * j_55168)); }) * e_55166); set(q2_55162, NM(296), Value(t109460), SITE(72909)); t109460; });
(void)({ const Value t109461 = add(to2_55163, Value(((d_55167 + j_55168) * e_55166))); set(q2_55162, NM(7), t109461, SITE(72910)); t109461; });
return undefined;
}
// over25 10944
Value f8016(double dx2_55887, double dy2_55888, double r5_55889, double n3_55890, Value ax2_55856, Value ay2_55857, Value am_55859, Value aw_55858) { if (missing(n3_55890)) n3_55890 = 6.0; 
return ({ const Value t110777 = global(NM(122), SITE(73818)); ({ const Value t110778[] = {made(SHAPE(6), {Value((n3_55890 + 1.0))}), Value(function(w8017, "", 2, {Value(n3_55890), ax2_55856, Value(dx2_55887), ay2_55857, am_55859, Value(dy2_55888), aw_55858, Value(r5_55889)}, 2))}; invoke(t110777, NM(123), SITE(73819), t110778, uint32_t(2)); }); });
}
// face 11989
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56233 = c[0]; 
if (equal(get(get(P15_56233, NM(171), SITE(74072)), NM(813), SITE(74073)), TX(725))) {
(void)({ const Value t111700[] = {P15_56233, G.PATROL_484}; call(G.livery_478, undefined, t111700, uint32_t(2)); });
}
return undefined;
}
// back 14413
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56663 = c[0]; 
(void)f117(P15_56663, 123.0, 118.0, 402.0, made(SHAPE(1432), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t114205 = P15_56663; ({ const Value t114206[] = {({ const Value t114207[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx3_445, undefined, t114207, uint32_t(4)); }), TX(128)}; invoke(t114205, NM(129), SITE(74807), t114206, uint32_t(2)); }); });
(void)f134(P15_56663, Value(112.0), MISSING);
(void)({ const Value t114208[] = {P15_56663, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_534, undefined, t114208, uint32_t(4)); });
for (Walk t114209(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114209.next();) { Value x_56664 = t114209.now();
(void)({ const Value t114210 = P15_56663; ({ const Value t114211[] = {({ const Value t114212[] = {Value((num(x_56664) - 4.0)), Value(406.0), add(x_56664, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx3_445, undefined, t114212, uint32_t(5)); }), TX(59)}; invoke(t114210, NM(116), SITE(74808), t114211, uint32_t(2)); }); });
}
(void)({ const Value t114213[] = {P15_56663, Value(122.0), Value(406.0)}; call(G.tops_524, undefined, t114213, uint32_t(3)); });
return undefined;
}
// function 16257
Value w8448(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57034 = c.fn->held_()[0];   
Value shut3_57035 = ({ const Value t116361 = regex(TX(7247), ""); ({ const Value t116362[] = {t_57034}; invoke(t116361, NM(72), SITE(75545), t116362, uint32_t(1)); }); });
return f149(({ const Value t116363[] = {({ const Value t116364 = t_57034; ({ const Value t116365[] = {regex(TX(7247), ""), TX(2)}; invoke(t116364, NM(1654), SITE(75546), t116365, uint32_t(2)); }); })}; call(G.pts_575, undefined, t116363, uint32_t(1)); }), shut3_57035);
}
// front 17737
Value w8502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57398 = c[0]; 
(void)({ const Value t119483 = P15_57398; ({ const Value t119484[] = {({ const Value t119485[] = {TX(7906)}; call(G.m_577, undefined, t119485, uint32_t(1)); }), TX(92)}; invoke(t119483, NM(116), SITE(76624), t119484, uint32_t(2)); }); });
(void)({ const Value t119486 = P15_57398; ({ const Value t119487[] = {({ const Value t119488[] = {TX(7906)}; call(G.m_577, undefined, t119488, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t119486, NM(127), SITE(76625), t119487, uint32_t(4)); }); });
(void)({ const Value t119489 = P15_57398; ({ const Value t119490[] = {TX(7907), Value(0.4), TX(70), Value(0.5)}; invoke(t119489, NM(117), SITE(76626), t119490, uint32_t(4)); }); });
(void)({ const Value t119491 = P15_57398; ({ const Value t119492[] = {({ const Value t119493[] = {TX(7908)}; call(G.s_576, undefined, t119493, uint32_t(1)); })}; invoke(t119491, NM(129), SITE(76627), t119492, uint32_t(1)); }); });
(void)({ const Value t119494 = P15_57398; ({ const Value t119495[] = {({ const Value t119496[] = {TX(7908)}; call(G.s_576, undefined, t119496, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119494, NM(128), SITE(76628), t119495, uint32_t(4)); }); });
(void)({ const Value t119497 = P15_57398; ({ const Value t119498[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119497, NM(150), SITE(76629), t119498, uint32_t(3)); }); });
Value B14_57399 = ({ const Value t119499[] = {G.S5_589, TX(7886)}; call(G.hull_578, undefined, t119499, uint32_t(2)); });
(void)({ const Value t119500 = P15_57398; ({ const Value t119501[] = {({ const Value t119502[] = {TX(7909)}; call(G.m_577, undefined, t119502, uint32_t(1)); }), TX(70)}; invoke(t119500, NM(116), SITE(76630), t119501, uint32_t(2)); }); });
(void)({ const Value t119503 = P15_57398; ({ const Value t119504[] = {B14_57399}; invoke(t119503, NM(116), SITE(76631), t119504, uint32_t(1)); }); });
(void)({ const Value t119505[] = {P15_57398, B14_57399, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round3_581, undefined, t119505, uint32_t(6)); });
(void)({ const Value t119506 = P15_57398; ({ const Value t119507[] = {({ const Value t119508[] = {TX(7910)}; call(G.s_576, undefined, t119508, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t119506, NM(135), SITE(76632), t119507, uint32_t(4)); }); });
(void)({ const Value t119509 = P15_57398; ({ const Value t119510[] = {({ const Value t119511[] = {TX(7911)}; call(G.s_576, undefined, t119511, uint32_t(1)); })}; invoke(t119509, NM(129), SITE(76633), t119510, uint32_t(1)); }); });
(void)({ const Value t119512 = P15_57398; ({ const Value t119513[] = {({ const Value t119514[] = {TX(7911)}; call(G.s_576, undefined, t119514, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119512, NM(128), SITE(76634), t119513, uint32_t(4)); }); });
(void)({ const Value t119515 = P15_57398; ({ const Value t119516[] = {({ const Value t119517[] = {TX(7912)}; call(G.s_576, undefined, t119517, uint32_t(1)); }), TX(281)}; invoke(t119515, NM(129), SITE(76635), t119516, uint32_t(2)); }); });
Value I2_57400 = ({ const Value t119518[] = {TX(7913)}; call(G.s_576, undefined, t119518, uint32_t(1)); });
(void)({ const Value t119519 = P15_57398; ({ const Value t119520[] = {I2_57400, TX(70)}; invoke(t119519, NM(129), SITE(76636), t119520, uint32_t(2)); }); });
(void)({ const Value t119521 = P15_57398; ({ const Value t119522[] = {I2_57400, Value(0.8), TX(281), Value(0.9)}; invoke(t119521, NM(128), SITE(76637), t119522, uint32_t(4)); }); });
(void)({ const Value t119523 = P15_57398; ({ const Value t119524[] = {I2_57400, Value(0.35), TX(123), Value(0.7)}; invoke(t119523, NM(128), SITE(76638), t119524, uint32_t(4)); }); });
Value W9_57401 = ({ const Value t119525[] = {TX(7914)}; call(G.s_576, undefined, t119525, uint32_t(1)); });
(void)({ const Value t119526 = P15_57398; ({ const Value t119527[] = {W9_57401, TX(92)}; invoke(t119526, NM(129), SITE(76639), t119527, uint32_t(2)); }); });
(void)({ const Value t119528 = P15_57398; ({ const Value t119529[] = {W9_57401, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119528, NM(135), SITE(76640), t119529, uint32_t(4)); }); });
(void)({ const Value t119530 = P15_57398; ({ const Value t119531[] = {W9_57401, Value(0.35), TX(70), Value(0.6)}; invoke(t119530, NM(128), SITE(76641), t119531, uint32_t(4)); }); });
(void)({ const Value t119532 = P15_57398; ({ const Value t119533[] = {({ const Value t119534[] = {TX(7915)}; call(G.s_576, undefined, t119534, uint32_t(1)); })}; invoke(t119532, NM(129), SITE(76642), t119533, uint32_t(1)); }); });
Value A3_57402 = ({ const Value t119535[] = {TX(7916)}; call(G.m_577, undefined, t119535, uint32_t(1)); });
(void)({ const Value t119536 = P15_57398; ({ const Value t119537[] = {A3_57402, TX(70)}; invoke(t119536, NM(116), SITE(76643), t119537, uint32_t(2)); }); });
(void)({ const Value t119538 = P15_57398; ({ const Value t119539[] = {A3_57402, Value(0.8), TX(113), Value(0.6)}; invoke(t119538, NM(117), SITE(76644), t119539, uint32_t(4)); }); });
(void)({ const Value t119540 = P15_57398; ({ const Value t119541[] = {A3_57402, Value(0.35), TX(123), Value(0.8)}; invoke(t119540, NM(117), SITE(76645), t119541, uint32_t(4)); }); });
(void)({ const Value t119542 = P15_57398; ({ const Value t119543[] = {({ const Value t119544[] = {TX(7917)}; call(G.s_576, undefined, t119544, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119542, NM(135), SITE(76646), t119543, uint32_t(4)); }); });
Value H7_57403 = ({ const Value t119545[] = {TX(7918)}; call(G.m_577, undefined, t119545, uint32_t(1)); });
(void)({ const Value t119546 = P15_57398; ({ const Value t119547[] = {({ const Value t119548[] = {TX(7919)}; call(G.m_577, undefined, t119548, uint32_t(1)); }), TX(70)}; invoke(t119546, NM(116), SITE(76647), t119547, uint32_t(2)); }); });
(void)({ const Value t119549 = P15_57398; ({ const Value t119550[] = {H7_57403, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119549, NM(116), SITE(76648), t119550, uint32_t(2)); }); });
(void)({ const Value t119551 = P15_57398; ({ const Value t119552[] = {H7_57403, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t119551, NM(127), SITE(76649), t119552, uint32_t(4)); }); });
Value V5_57404 = ({ const Value t119553[] = {TX(7920)}; call(G.m_577, undefined, t119553, uint32_t(1)); });
(void)({ const Value t119554 = P15_57398; ({ const Value t119555[] = {V5_57404, TX(70)}; invoke(t119554, NM(116), SITE(76650), t119555, uint32_t(2)); }); });
(void)({ const Value t119556 = P15_57398; ({ const Value t119557[] = {V5_57404, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t119556, NM(127), SITE(76651), t119557, uint32_t(4)); }); });
(void)({ const Value t119558 = P15_57398; ({ const Value t119559[] = {H7_57403, Value(0.4), TX(70), Value(0.7)}; invoke(t119558, NM(117), SITE(76652), t119559, uint32_t(4)); }); });
(void)({ const Value t119560 = P15_57398; ({ const Value t119561[] = {({ const Value t119562[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119562, uint32_t(5)); })}; invoke(t119560, NM(129), SITE(76653), t119561, uint32_t(1)); }); });
(void)({ const Value t119563 = P15_57398; ({ const Value t119564[] = {({ const Value t119565[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119565, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119563, NM(135), SITE(76654), t119564, uint32_t(4)); }); });
(void)({ const Value t119566 = P15_57398; ({ const Value t119567[] = {({ const Value t119568[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119568, uint32_t(5)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119566, NM(128), SITE(76655), t119567, uint32_t(4)); }); });
(void)({ const Value t119569 = P15_57398; ({ const Value t119570[] = {TX(7921), Value(1.0), TX(281), Value(1.0)}; invoke(t119569, NM(128), SITE(76656), t119570, uint32_t(4)); }); });
for (Walk t119571(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t119571.next();) { const Value t119572 = listOf(t119571.now()); Value a2_57409 = element(t119572, 0.0); Value b_57410 = element(t119572, 1.0); Value c2_57411 = element(t119572, 2.0); Value d_57412 = element(t119572, 3.0); Value w_57413 = element(t119572, 4.0);
{
(void)({ const Value t119573 = P15_57398; ({ const Value t119574[] = {glue({TX(89), a2_57409, TX(1), b_57410, TX(69), c2_57411, TX(1), d_57412}), w_57413, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119573, NM(128), SITE(76657), t119574, uint32_t(4)); }); });
(void)({ const Value t119575 = P15_57398; ({ const Value t119576[] = {glue({TX(89), a2_57409, TX(1), add(b_57410, Value((num(w_57413) * 0.25))), TX(69), c2_57411, TX(1), add(d_57412, Value((num(w_57413) * 0.25)))}), Value((num(w_57413) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119575, NM(128), SITE(76658), t119576, uint32_t(4)); }); });
}
}
(void)({ const Value t119577 = P15_57398; ({ const Value t119578[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t119577, NM(150), SITE(76659), t119578, uint32_t(3)); }); });
(void)({ const Value t119579 = P15_57398; ({ const Value t119580[] = {({ const Value t119581[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119581, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119579, NM(135), SITE(76660), t119580, uint32_t(4)); }); });
(void)({ const Value t119582 = P15_57398; ({ const Value t119583[] = {({ const Value t119584[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119584, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t119582, NM(128), SITE(76661), t119583, uint32_t(4)); }); });
Value N8_57405 = ({ const Value t119585[] = {TX(7922)}; call(G.m_577, undefined, t119585, uint32_t(1)); });
(void)({ const Value t119586 = P15_57398; ({ const Value t119587[] = {N8_57405}; invoke(t119586, NM(116), SITE(76662), t119587, uint32_t(1)); }); });
(void)({ const Value t119588 = P15_57398; ({ const Value t119589[] = {N8_57405, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.65), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t119588, NM(127), SITE(76663), t119589, uint32_t(4)); }); });
(void)({ const Value t119590 = P15_57398; ({ const Value t119591[] = {N8_57405, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.22), TX(1971), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.78), TX(1971), Value(0.05)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t119590, NM(131), SITE(76664), t119591, uint32_t(4)); }); });
(void)({ const Value t119592 = P15_57398; ({ const Value t119593[] = {N8_57405, Value(0.4), TX(123), Value(0.7)}; invoke(t119592, NM(117), SITE(76665), t119593, uint32_t(4)); }); });
(void)({ const Value t119594 = P15_57398; ({ const Value t119595[] = {({ const Value t119597 = ({ const Value t119596[] = {TX(7923)}; call(G.m_577, undefined, t119596, uint32_t(1)); }); ({ const Value t119598[] = {TX(91), TX(2)}; invoke(t119597, NM(1654), SITE(76666), t119598, uint32_t(2)); }); }), Value(0.3), TX(113), Value(0.3)}; invoke(t119594, NM(117), SITE(76667), t119595, uint32_t(4)); }); });
(void)({ const Value t119599 = P15_57398; ({ const Value t119600[] = {TX(7924), Value(0.5), TX(70), Value(0.9)}; invoke(t119599, NM(117), SITE(76668), t119600, uint32_t(4)); }); });
(void)({ const Value t119601 = P15_57398; ({ const Value t119602[] = {TX(7925), Value(0.4), TX(70), Value(0.8)}; invoke(t119601, NM(128), SITE(76669), t119602, uint32_t(4)); }); });
(void)({ const Value t119603 = P15_57398; ({ const Value t119604[] = {({ const Value t119605[] = {TX(7926)}; call(G.s_576, undefined, t119605, uint32_t(1)); }), TX(281)}; invoke(t119603, NM(129), SITE(76670), t119604, uint32_t(2)); }); });
(void)({ const Value t119606 = P15_57398; ({ const Value t119607[] = {({ const Value t119608[] = {TX(7927)}; call(G.s_576, undefined, t119608, uint32_t(1)); })}; invoke(t119606, NM(129), SITE(76671), t119607, uint32_t(1)); }); });
Value X_57406 = ({ const Value t119609[] = {TX(7928)}; call(G.m_577, undefined, t119609, uint32_t(1)); });
Value Y_57407 = ({ const Value t119610[] = {TX(7929)}; call(G.s_576, undefined, t119610, uint32_t(1)); });
(void)({ const Value t119611 = P15_57398; ({ const Value t119612[] = {Y_57407, TX(92)}; invoke(t119611, NM(129), SITE(76672), t119612, uint32_t(2)); }); });
(void)({ const Value t119613 = P15_57398; ({ const Value t119614[] = {Y_57407, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119613, NM(135), SITE(76673), t119614, uint32_t(4)); }); });
(void)({ const Value t119615 = P15_57398; ({ const Value t119616[] = {Y_57407, Value(0.35), TX(70), Value(0.6)}; invoke(t119615, NM(128), SITE(76674), t119616, uint32_t(4)); }); });
(void)({ const Value t119617 = P15_57398; ({ const Value t119618[] = {({ const Value t119619[] = {TX(7930)}; call(G.s_576, undefined, t119619, uint32_t(1)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t119617, NM(128), SITE(76675), t119618, uint32_t(4)); }); });
(void)({ const Value t119620 = P15_57398; ({ const Value t119621[] = {X_57406, TX(92)}; invoke(t119620, NM(116), SITE(76676), t119621, uint32_t(2)); }); });
(void)({ const Value t119622 = P15_57398; ({ const Value t119623[] = {X_57406, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t119622, NM(127), SITE(76677), t119623, uint32_t(4)); }); });
(void)({ const Value t119624 = P15_57398; ({ const Value t119625[] = {X_57406, Value(0.35), TX(70), Value(0.6)}; invoke(t119624, NM(117), SITE(76678), t119625, uint32_t(4)); }); });
(void)({ const Value t119626 = P15_57398; ({ const Value t119627[] = {({ const Value t119628[] = {TX(7931)}; call(G.s_576, undefined, t119628, uint32_t(1)); }), Value(0.8), TX(120), Value(1.0)}; invoke(t119626, NM(117), SITE(76679), t119627, uint32_t(4)); }); });
Value Z7_57408 = ({ const Value t119629[] = {TX(7932)}; call(G.s_576, undefined, t119629, uint32_t(1)); });
(void)({ const Value t119630 = P15_57398; ({ const Value t119631[] = {Z7_57408}; invoke(t119630, NM(129), SITE(76680), t119631, uint32_t(1)); }); });
(void)({ const Value t119632 = P15_57398; ({ const Value t119633[] = {Z7_57408, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119632, NM(135), SITE(76681), t119633, uint32_t(4)); }); });
(void)({ const Value t119634 = P15_57398; ({ const Value t119635[] = {Z7_57408, Value(0.35), TX(123), Value(0.7)}; invoke(t119634, NM(128), SITE(76682), t119635, uint32_t(4)); }); });
return undefined;
}
// dash 18304
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57551 = c[0]; 
Value HIDE2_57552 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T6_57554 = ({ const Value t120572[] = {TX(8111)}; call(G.s_576, undefined, t120572, uint32_t(1)); });
(void)({ const Value t120573 = P15_57551; ({ const Value t120574[] = {T6_57554, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t120573, NM(116), SITE(77011), t120574, uint32_t(2)); }); });
(void)({ const Value t120575 = P15_57551; ({ const Value t120576[] = {T6_57554, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t120575, NM(127), SITE(77012), t120576, uint32_t(4)); }); });
Value Q6_57555 = ({ const Value t120577[] = {TX(8112)}; call(G.s_576, undefined, t120577, uint32_t(1)); });
(void)({ const Value t120578 = P15_57551; ({ const Value t120579[] = {Q6_57555, HIDE2_57552}; invoke(t120578, NM(116), SITE(77013), t120579, uint32_t(2)); }); });
(void)({ const Value t120580 = P15_57551; ({ const Value t120581[] = {Q6_57555, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t120580, NM(127), SITE(77014), t120581, uint32_t(4)); }); });
(void)({ const Value t120582 = P15_57551; ({ const Value t120583[] = {({ const Value t120584[] = {TX(8113)}; call(G.s_576, undefined, t120584, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t120582, NM(117), SITE(77015), t120583, uint32_t(4)); }); });
Value Z7_57556 = ({ const Value t120585[] = {TX(8114)}; call(G.s_576, undefined, t120585, uint32_t(1)); });
(void)({ const Value t120586 = P15_57551; ({ const Value t120587[] = {Z7_57556, HIDE2_57552}; invoke(t120586, NM(116), SITE(77016), t120587, uint32_t(2)); }); });
(void)({ const Value t120588 = P15_57551; ({ const Value t120589[] = {Z7_57556, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t120588, NM(127), SITE(77017), t120589, uint32_t(4)); }); });
Value Y_57557 = ({ const Value t120590[] = {TX(8115)}; call(G.s_576, undefined, t120590, uint32_t(1)); });
(void)({ const Value t120591 = P15_57551; ({ const Value t120592[] = {Y_57557, TX(152)}; invoke(t120591, NM(116), SITE(77018), t120592, uint32_t(2)); }); });
(void)({ const Value t120593 = P15_57551; ({ const Value t120594[] = {Y_57557, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t120593, NM(127), SITE(77019), t120594, uint32_t(4)); }); });
(void)({ const Value t120595 = P15_57551; ({ const Value t120596[] = {({ const Value t120597[] = {TX(8116)}; call(G.s_576, undefined, t120597, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120595, NM(116), SITE(77020), t120596, uint32_t(2)); }); });
(void)({ const Value t120598 = P15_57551; ({ const Value t120599[] = {({ const Value t120600[] = {TX(8117)}; call(G.s_576, undefined, t120600, uint32_t(1)); }), HIDE2_57552, Value(0.85)}; invoke(t120598, NM(116), SITE(77021), t120599, uint32_t(3)); }); });
(void)({ const Value t120601 = P15_57551; ({ const Value t120602[] = {({ const Value t120603[] = {TX(8118)}; call(G.s_576, undefined, t120603, uint32_t(1)); }), TX(70)}; invoke(t120601, NM(116), SITE(77022), t120602, uint32_t(2)); }); });
{ double q2_57565 = 0.0;
for (; (q2_57565 < 14.0); (q2_57565 = (q2_57565 + 1.0))) {
{ double k_57566 = 0.0;
for (; (k_57566 < 4.0); (k_57566 = (k_57566 + 1.0))) {
{
double x_57567 = (57.2 + (q2_57565 * 1.9)); double y_57568 = ({ double t120607 = ({ double t120606 = ((-25.2) - (k_57566 * 1.9)); (t120606 - (Jmod(q2_57565, 2.0) * 0.95)); }); (t120607 + (q2_57565 * 0.05)); });
if (((y_57568 > (-30.8)) && (x_57567 < 69.6))) {
(void)({ const Value t120608 = P15_57551; ({ const Value t120609[] = {({ const Value t120610[] = {Value(x_57567), Value(y_57568), Value(0.85)}; call(G.ring_579, undefined, t120610, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120608, NM(117), SITE(77023), t120609, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t120611 = P15_57551; ({ const Value t120612[] = {({ const Value t120613[] = {TX(8119)}; call(G.s_576, undefined, t120613, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t120611, NM(116), SITE(77024), t120612, uint32_t(2)); }); });
(void)f8518(47.6, (-29.6), 6.6, P15_57551);
(void)f8518(75.6, (-27.6), 5.0, P15_57551);
(void)f8518((-43.0), (-31.6), 6.4, P15_57551);
for (Walk t120614(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t120614.next();) { const Value t120615 = listOf(t120614.now()); Value x_57569 = element(t120615, 0.0); Value y_57570 = element(t120615, 1.0); Value w_57571 = element(t120615, 2.0);
{
(void)({ const Value t120616 = P15_57551; ({ const Value t120617[] = {({ const Value t120618[] = {x_57569, y_57570, w_57571, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t120618, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t120616, NM(116), SITE(77025), t120617, uint32_t(2)); }); });
(void)({ const Value t120619 = P15_57551; ({ const Value t120620[] = {({ const Value t120621[] = {x_57569, y_57570, w_57571, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t120621, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120619, NM(117), SITE(77026), t120620, uint32_t(4)); }); });
(void)({ const Value t120622 = P15_57551; ({ const Value t120623[] = {({ const Value t120624[] = {x_57569, y_57570, Value((num(w_57571) - 11.0)), Value(3.8), Value(0.5)}; call(G.box3_580, undefined, t120624, uint32_t(5)); }), TX(70)}; invoke(t120622, NM(116), SITE(77027), t120623, uint32_t(2)); }); });
(void)({ const Value t120625 = P15_57551; ({ const Value t120626[] = {glue({TX(89), x_57569, TX(1), Value((num(y_57570) - 1.9)), TX(8120)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120625, NM(117), SITE(77028), t120626, uint32_t(4)); }); });
for (Walk t120627(listed({Value((-1.0)), Value(1.0)})); t120627.next();) { Value k_57572 = t120627.now();
{
(void)({ const Value t120628 = P15_57551; ({ const Value t120629[] = {({ const Value t120630[] = {add(x_57569, Value((num(k_57572) * ((num(w_57571) / 2.0) - 3.0)))), y_57570, Value(2.6)}; call(G.ring_579, undefined, t120630, uint32_t(3)); }), TX(152)}; invoke(t120628, NM(116), SITE(77029), t120629, uint32_t(2)); }); });
(void)({ const Value t120631 = P15_57551; ({ const Value t120632[] = {({ const Value t120633[] = {add(x_57569, Value((num(k_57572) * ((num(w_57571) / 2.0) - 3.0)))), y_57570, Value(1.9)}; call(G.ring_579, undefined, t120633, uint32_t(3)); }), TX(70)}; invoke(t120631, NM(116), SITE(77030), t120632, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t120634 = P15_57551; ({ const Value t120635[] = {({ const Value t120636[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t120636, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t120634, NM(116), SITE(77031), t120635, uint32_t(2)); }); });
(void)({ const Value t120637 = P15_57551; ({ const Value t120638[] = {({ const Value t120639[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t120639, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120637, NM(117), SITE(77032), t120638, uint32_t(4)); }); });
for (Walk t120640(listed({Value(58.0), Value(82.0)})); t120640.next();) { Value x_57573 = t120640.now();
{
(void)({ const Value t120641 = P15_57551; ({ const Value t120642[] = {({ const Value t120643[] = {x_57573, Value((-47.0)), Value(2.3)}; call(G.ring_579, undefined, t120643, uint32_t(3)); }), TX(152)}; invoke(t120641, NM(116), SITE(77033), t120642, uint32_t(2)); }); });
(void)({ const Value t120644 = P15_57551; ({ const Value t120645[] = {({ const Value t120646[] = {x_57573, Value((-47.0)), Value(1.6)}; call(G.ring_579, undefined, t120646, uint32_t(3)); }), TX(70)}; invoke(t120644, NM(116), SITE(77034), t120645, uint32_t(2)); }); });
}
}
for (Walk t120647(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t120647.next();) { Value x_57574 = t120647.now();
(void)({ const Value t120648 = P15_57551; ({ const Value t120649[] = {glue({TX(89), Value((num(x_57574) - 1.0)), TX(8121)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120648, NM(117), SITE(77035), t120649, uint32_t(4)); }); });
}
Value H7_57558 = ({ const Value t120650[] = {TX(8122)}; call(G.m_577, undefined, t120650, uint32_t(1)); });
(void)({ const Value t120651 = P15_57551; ({ const Value t120652[] = {H7_57558, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120651, NM(116), SITE(77036), t120652, uint32_t(2)); }); });
(void)({ const Value t120653 = P15_57551; ({ const Value t120654[] = {H7_57558, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t120653, NM(127), SITE(77037), t120654, uint32_t(4)); }); });
(void)({ const Value t120655 = P15_57551; ({ const Value t120656[] = {({ const Value t120657[] = {TX(8123)}; call(G.s_576, undefined, t120657, uint32_t(1)); }), Value(0.8), HIDE2_57552, Value(0.9)}; invoke(t120655, NM(128), SITE(77038), t120656, uint32_t(4)); }); });
Value I2_57559 = ({ const Value t120658[] = {TX(8124)}; call(G.s_576, undefined, t120658, uint32_t(1)); });
(void)({ const Value t120659 = P15_57551; ({ const Value t120660[] = {I2_57559, TX(70)}; invoke(t120659, NM(129), SITE(77039), t120660, uint32_t(2)); }); });
(void)({ const Value t120661 = P15_57551; ({ const Value t120662[] = {({ const Value t120663[] = {TX(8125)}; call(G.s_576, undefined, t120663, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t120661, NM(129), SITE(77040), t120662, uint32_t(2)); }); });
(void)({ const Value t120664 = P15_57551; ({ const Value t120665[] = {({ const Value t120666[] = {TX(8125)}; call(G.s_576, undefined, t120666, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t120664, NM(135), SITE(77041), t120665, uint32_t(4)); }); });
(void)({ const Value t120667 = P15_57551; ({ const Value t120668[] = {({ const Value t120669[] = {TX(8126)}; call(G.s_576, undefined, t120669, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t120667, NM(129), SITE(77042), t120668, uint32_t(2)); }); });
(void)({ const Value t120670 = P15_57551; ({ const Value t120671[] = {({ const Value t120672[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t120672, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t120670, NM(116), SITE(77043), t120671, uint32_t(2)); }); });
(void)({ const Value t120673 = P15_57551; ({ const Value t120674[] = {({ const Value t120675[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t120675, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120673, NM(127), SITE(77044), t120674, uint32_t(4)); }); });
(void)({ const Value t120676 = P15_57551; ({ const Value t120677[] = {({ const Value t120678[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring_579, undefined, t120678, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120676, NM(117), SITE(77045), t120677, uint32_t(4)); }); });
(void)({ const Value t120679 = P15_57551; ({ const Value t120680[] = {({ const Value t120681[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring_579, undefined, t120681, uint32_t(3)); }), TX(70)}; invoke(t120679, NM(116), SITE(77046), t120680, uint32_t(2)); }); });
(void)({ const Value t120682 = P15_57551; ({ const Value t120683[] = {({ const Value t120684[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring_579, undefined, t120684, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t120682, NM(117), SITE(77047), t120683, uint32_t(4)); }); });
(void)({ const Value t120685 = P15_57551; ({ const Value t120686[] = {({ const Value t120687[] = {TX(8127)}; call(G.s_576, undefined, t120687, uint32_t(1)); }), TX(70)}; invoke(t120685, NM(116), SITE(77048), t120686, uint32_t(2)); }); });
(void)({ const Value t120688 = P15_57551; ({ const Value t120689[] = {({ const Value t120690[] = {TX(8128)}; call(G.s_576, undefined, t120690, uint32_t(1)); }), TX(70)}; invoke(t120688, NM(116), SITE(77049), t120689, uint32_t(2)); }); });
(void)({ const Value t120691 = P15_57551; ({ const Value t120692[] = {({ const Value t120693[] = {TX(8129)}; call(G.s_576, undefined, t120693, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120691, NM(116), SITE(77050), t120692, uint32_t(2)); }); });
return undefined;
}
// face2 19999
Value w8587(const Call& c) { Globals& G = *now_; (void)c;     Value x_57788 = c[0]; Value y_57789 = c[1]; 
return listed({listed({({ const Value t121164[] = {Value((num(x_57788) - 2.6)), add(y_57789, Value(2.4)), Value(8.7)}; call(G.st2_657, undefined, t121164, uint32_t(3)); }), ({ const Value t121165[] = {add(x_57788, Value(0.7)), add(y_57789, Value(3.0)), Value(8.3)}; call(G.st2_657, undefined, t121165, uint32_t(3)); })}), listed({({ const Value t121166[] = {add(x_57788, Value(1.0)), Value((num(y_57789) - 1.4)), Value(7.6)}; call(G.st2_657, undefined, t121166, uint32_t(3)); }), ({ const Value t121167[] = {add(x_57788, Value(4.4)), Value((num(y_57789) - 7.4)), Value(4.1)}; call(G.st2_657, undefined, t121167, uint32_t(3)); })}), listed({({ const Value t121168[] = {Value((num(x_57788) - 3.0)), Value((num(y_57789) - 2.0)), Value(7.0)}; call(G.st2_657, undefined, t121168, uint32_t(3)); }), ({ const Value t121169[] = {Value((num(x_57788) - 2.6)), Value((num(y_57789) - 8.0)), Value(5.4)}; call(G.st2_657, undefined, t121169, uint32_t(3)); })}), listed({({ const Value t121170[] = {add(x_57788, Value(6.6)), add(y_57789, Value(0.6)), Value(2.4)}; call(G.st2_657, undefined, t121170, uint32_t(3)); }), ({ const Value t121171[] = {add(x_57788, Value(9.4)), Value((num(y_57789) - 2.0)), Value(1.5)}; call(G.st2_657, undefined, t121171, uint32_t(3)); })})});
}
// function 23379
Value w8623(const Call& c) { (void)c;     Value p_57883 = c[0]; Value q2_57884 = c[1]; Value from4_57885 = c[2]; Value to2_57886 = c[3]; Value H7_57887 = c[4]; 
double n3_57888 = (num(lengthOf(q2_57884, SITE(77419))) - 1.0); Value h4_57889 = ({ const Value t121379 = H7_57887; truthy(t121379) ? t121379 : ({ const Value t121377 = ({ const Value t121375 = q2_57884; ({ const Value t121376[] = {Value(1.0)}; invoke(t121375, NM(74), SITE(77420), t121376, uint32_t(1)); }); }); ({ const Value t121378[] = {Value(function(w8624, "", 2, {q2_57884}, 2))}; invoke(t121377, NM(16), SITE(77421), t121378, uint32_t(1)); }); }); }); Value T6_57890 = Value(object());
for (Walk t121380(listed({TX(2686), TX(6144)})); t121380.next();) { Value k_57893 = t121380.now();
{
Value s2_57894 = ({ const Value t121381 = h4_57889; ({ const Value t121382[] = {Value(function(w8625, "", 2, {q2_57884, k_57893}, 2))}; invoke(t121381, NM(16), SITE(77422), t121382, uint32_t(1)); }); }); Value A3_57895 = listed({Value(0.0)}); Value B14_57896 = listed({Value(1.0)}); Value C7_57897 = listed({Value(1.0)}); Value R6_57898 = listed({Value((2.0 * num(element(s2_57894, 0.0))))});
{ double i_57902 = 1.0;
for (; (i_57902 < n3_57888); (i_57902 = (i_57902 + 1.0))) {
{
(void)({ const Value t121384 = A3_57895; ({ const Value t121385[] = {element(h4_57889, i_57902)}; invoke(t121384, NM(2), SITE(77423), t121385, uint32_t(1)); }); });
(void)({ const Value t121386 = B14_57896; ({ const Value t121387[] = {Value((2.0 * num(({ Value t121388 = element(h4_57889, (i_57902 - 1.0)); add(t121388, element(h4_57889, i_57902)); }))))}; invoke(t121386, NM(2), SITE(77424), t121387, uint32_t(1)); }); });
(void)({ const Value t121389 = C7_57897; ({ const Value t121390[] = {element(h4_57889, (i_57902 - 1.0))}; invoke(t121389, NM(2), SITE(77425), t121390, uint32_t(1)); }); });
(void)({ const Value t121391 = R6_57898; ({ const Value t121392[] = {Value((3.0 * ({ double t121395 = ({ Value t121393 = element(h4_57889, i_57902); (num(t121393) * num(element(s2_57894, (i_57902 - 1.0)))); }); (t121395 + ({ Value t121394 = element(h4_57889, (i_57902 - 1.0)); (num(t121394) * num(element(s2_57894, i_57902))); })); })))}; invoke(t121391, NM(2), SITE(77426), t121392, uint32_t(1)); }); });
}
} }
(void)({ const Value t121396 = A3_57895; ({ const Value t121397[] = {Value(1.0)}; invoke(t121396, NM(2), SITE(77427), t121397, uint32_t(1)); }); });
(void)({ const Value t121398 = B14_57896; ({ const Value t121399[] = {Value(1.0)}; invoke(t121398, NM(2), SITE(77428), t121399, uint32_t(1)); }); });
(void)({ const Value t121400 = C7_57897; ({ const Value t121401[] = {Value(0.0)}; invoke(t121400, NM(2), SITE(77429), t121401, uint32_t(1)); }); });
(void)({ const Value t121402 = R6_57898; ({ const Value t121403[] = {Value((2.0 * num(element(s2_57894, (n3_57888 - 1.0)))))}; invoke(t121402, NM(2), SITE(77430), t121403, uint32_t(1)); }); });
if ((n3_57888 == 1.0)) {
{
(void)({ const Value t121404 = listed({element(s2_57894, 0.0), element(s2_57894, 0.0)}); put(T6_57890, k_57893, t121404); t121404; });
continue;
}
}
if ((n3_57888 > 1.0)) {
{ double i_57903 = 1.0;
for (; (i_57903 <= n3_57888); (i_57903 = (i_57903 + 1.0))) {
{
double w_57904 = ({ Value t121406 = element(A3_57895, i_57903); (num(t121406) / num(element(B14_57896, (i_57903 - 1.0)))); });
(void)({ const Value t121407 = B14_57896; const Value t121408 = Value(i_57903); const Value t121409 = element(t121407, t121408); const double t121410 = (num(t121409) - (w_57904 * num(element(C7_57897, (i_57903 - 1.0))))); put(t121407, t121408, Value(t121410)); t121410; });
(void)({ const Value t121411 = R6_57898; const Value t121412 = Value(i_57903); const Value t121413 = element(t121411, t121412); const double t121414 = (num(t121413) - (w_57904 * num(element(R6_57898, (i_57903 - 1.0))))); put(t121411, t121412, Value(t121414)); t121414; });
}
} }
}
Value t_57899 = ({ const Value t121415 = Value(array()); put(T6_57890, k_57893, t121415); t121415; });
(void)({ const double t121417 = ({ Value t121416 = element(R6_57898, n3_57888); (num(t121416) / num(element(B14_57896, n3_57888))); }); put(t_57899, Value(n3_57888), Value(t121417)); t121417; });
{ double i_57905 = (n3_57888 - 1.0);
for (; (i_57905 >= 0.0); (i_57905 = (i_57905 - 1.0))) {
(void)({ double t121423 = i_57905; ({ const double t121422 = ({ double t121421 = ({ Value t121420 = element(R6_57898, i_57905); (num(t121420) - ({ Value t121419 = element(C7_57897, i_57905); (num(t121419) * num(element(t_57899, (i_57905 + 1.0)))); })); }); (t121421 / num(element(B14_57896, i_57905))); }); put(t_57899, Value(t121423), Value(t121422)); t121422; }); });
} }
}
}
{ Value i_57906 = from4_57885;
for (; less(i_57906, to2_57886, 0); (i_57906 = Value((num(i_57906) + 1.0)))) {
{
Value a2_57907 = element(q2_57884, i_57906); Value b_57908 = element(q2_57884, add(i_57906, Value(1.0))); double d_57909 = (num(element(h4_57889, i_57906)) / 3.0);
(void)({ const Value t121425 = p_57883; ({ const Value t121426[] = {({ Value t121428 = get(a2_57907, NM(7), SITE(77431)); add(t121428, Value((num(({ Value t121427 = get(T6_57890, NM(7), SITE(77432)); element(t121427, i_57906); })) * d_57909))); }), ({ Value t121430 = get(a2_57907, NM(8), SITE(77433)); add(t121430, Value((num(({ Value t121429 = get(T6_57890, NM(8), SITE(77434)); element(t121429, i_57906); })) * d_57909))); }), Value(({ Value t121432 = get(b_57908, NM(7), SITE(77435)); (num(t121432) - (num(({ Value t121431 = get(T6_57890, NM(7), SITE(77436)); element(t121431, add(i_57906, Value(1.0))); })) * d_57909)); })), Value(({ Value t121434 = get(b_57908, NM(8), SITE(77437)); (num(t121434) - (num(({ Value t121433 = get(T6_57890, NM(8), SITE(77438)); element(t121433, add(i_57906, Value(1.0))); })) * d_57909)); })), get(b_57908, NM(7), SITE(77439)), get(b_57908, NM(8), SITE(77440))}; invoke(t121425, NM(338), SITE(77441), t121426, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 23763
Value w8628(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_57916 = c.fn->held_()[0];  Value s2_57917 = c[0]; 
bool beside8_57918 = equal(element(s2_57917, 0.0), TX(252));
if (beside8_57918) {
(void)(s2_57917 = ({ const Value t121448 = s2_57917; ({ const Value t121449[] = {Value(1.0)}; invoke(t121448, NM(74), SITE(77451), t121449, uint32_t(1)); }); }));
}
Value m3_57919 = ({ const Value t121450 = s2_57917; ({ const Value t121451[] = {regex(TX(8161), "")}; invoke(t121450, NM(309), SITE(77452), t121451, uint32_t(1)); }); });
if (!truthy(m3_57919)) {
throw Thrown{({ const Value t121452[] = {add(TX(8162), ({ const Value t121453 = s2_57917; ({ const Value t121454[] = {Value(0.0), Value(60.0)}; invoke(t121453, NM(74), SITE(77454), t121454, uint32_t(2)); }); }))}; call(global(NM(1611), SITE(77453)), undefined, t121452, uint32_t(1)); })};
}
Value p_57920 = construct(global(NM(274), SITE(77455)), nullptr, uint32_t(0)); double n3_57921 = ({ const double t121455 = num(element(m3_57919, 6.0)); truthy(t121455) ? t121455 : 1.0; }); Value B14_57922 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_57923 = Value(array());
Box* ox_57924 = box(Value(0.0)); Box* oy_57925 = box(Value(0.0));
Value q2_57927 = made(SHAPE(36), {Value(function(w8630, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57924), 0), Value(reinterpret_cast<uint64_t>(oy_57925), 0), p_57920, B14_57922, P15_57923}, 0)), Value(function(w8631, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57924), 0), Value(reinterpret_cast<uint64_t>(oy_57925), 0), p_57920, B14_57922, P15_57923}, 0)), Value(function(w8632, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_57924), 0), Value(reinterpret_cast<uint64_t>(oy_57925), 0), p_57920, B14_57922, P15_57923}, 0)), Value(function(w8633, "closePath", 0, {p_57920}, 0)), Value(function(w8634, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_57924), 0), Value(reinterpret_cast<uint64_t>(oy_57925), 0), p_57920, B14_57922, P15_57923}, 0))});
{ double i_57959 = 0.0;
for (; (i_57959 < n3_57921); (i_57959 = (i_57959 + 1.0))) {
{
(void)(ox_57924->v = Value(({ double t121458 = i_57959; (t121458 * ({ const double t121457 = num(element(m3_57919, 7.0)); truthy(t121457) ? t121457 : 0.0; })); })));
(void)(oy_57925->v = Value(({ double t121460 = i_57959; (t121460 * ({ const double t121459 = num(element(m3_57919, 8.0)); truthy(t121459) ? t121459 : 0.0; })); })));
(void)f239(q2_57927, element(m3_57919, 9.0), ax2_57916, undefined);
}
} }
double w_57928 = ({ const double t121461 = num(element(m3_57919, 4.0)); truthy(t121461) ? t121461 : 0.0; }); double t_57929 = (({ double t121463 = ({ const double t121462 = num(element(m3_57919, 3.0)); truthy(t121462) ? t121462 : 0.0; }); (t121463 * G.TAU6_678); }) / 360.0); Value U2_57930 = listed({Value((-std::sin(t_57929))), Value(std::cos(t_57929))}); Value H7_57931 = ({ const Value t121464 = P15_57923; ({ const Value t121465[] = {Value(function(w8635, "", 1, {U2_57930}, 2))}; invoke(t121464, NM(16), SITE(77456), t121465, uint32_t(1)); }); }); double h0_57932 = num(({ const Value t121466 = global(NM(14), SITE(77457)); ({ Arr* t121467 = array(1); spread(t121467, H7_57931); const Value t121467r = invoke(t121466, NM(134), SITE(77458), t121467->a, uint32_t(t121467->n)); keep(t121467); t121467r; }); })); double h1_57933 = num(({ const Value t121468 = global(NM(14), SITE(77459)); ({ Arr* t121469 = array(1); spread(t121469, H7_57931); const Value t121469r = invoke(t121468, NM(130), SITE(77460), t121469->a, uint32_t(t121469->n)); keep(t121469); t121469r; }); })); Value a2_57934 = element(P15_57923, 0.0); Value b_57935 = element(P15_57923, ({ double t121470 = (num(lengthOf(P15_57923, SITE(77461))) - 1.0); Jmin(t121470, Jmax(1.0, (Jround((num(lengthOf(P15_57923, SITE(77462))) / n3_57921)) - 1.0))); })); double l_57936 = ({ const double t121474 = ({ double t121473 = ({ Value t121471 = element(b_57935, 0.0); (num(t121471) - num(element(a2_57934, 0.0))); }); Jhypot(t121473, ({ Value t121472 = element(b_57935, 1.0); (num(t121472) - num(element(a2_57934, 1.0))); })); }); truthy(t121474) ? t121474 : 1.0; });
double nx_57937 = ((-({ Value t121475 = element(b_57935, 1.0); (num(t121475) - num(element(a2_57934, 1.0))); })) / l_57936); double ny_57938 = (({ Value t121476 = element(b_57935, 0.0); (num(t121476) - num(element(a2_57934, 0.0))); }) / l_57936);
if (((ny_57938 < (-0.05)) || ((std::fabs(ny_57938) <= 0.05) && (nx_57937 > 0.0)))) {
{
(void)(nx_57937 = (-nx_57937));
(void)(ny_57938 = (-ny_57938));
}
}
return made(SHAPE(1451), {p_57920, Value(w_57928), Value(equal(element(m3_57919, 5.0), TX(246))), Value((equal(element(m3_57919, 1.0), TX(2)) ? 1.0 : num(element(m3_57919, 1.0)))), element(m3_57919, 2.0), (truthy(t_57929) ? listed({Value((num(element(U2_57930, 0.0)) * h1_57933)), Value((num(element(U2_57930, 1.0)) * h1_57933))}) : listed({Value(0.0), element(B14_57922, 3.0)})), (truthy(t_57929) ? listed({Value((num(element(U2_57930, 0.0)) * h0_57932)), Value((num(element(U2_57930, 1.0)) * h0_57932))}) : listed({Value(0.0), element(B14_57922, 1.0)})), listed({Value(nx_57937), Value(ny_57938)}), P15_57923, B14_57922, Value(beside8_57918)});
}
// fit 25990
Value w8732(const Call& c) { (void)c;     Value tube8_58306 = c[0]; Value wheel6_58307 = c[1]; 
for (Walk t123016(listed({Value(0.0), Value(145.0)})); t123016.next();) { Value x_58308 = t123016.now();
{
(void)({ const Value t123017[] = {listed({listed({x_58308, Value(13.0), Value((-37.0)), Value(1.6), Value(1.6)}), listed({x_58308, Value(13.0), Value(37.0), Value(1.6), Value(1.6)})}), TX(6440), Value(6.0)}; call(tube8_58306, undefined, t123017, uint32_t(3)); });
for (Walk t123018(listed({Value((-38.0)), Value(38.0)})); t123018.next();) { Value z_58309 = t123018.now();
{
(void)({ const Value t123019[] = {listed({listed({x_58308, Value(13.0), Value((num(z_58309) - 4.6)), Value(11.4), Value(11.4)}), listed({x_58308, Value(13.0), Value((num(z_58309) - 3.6)), Value(13.0), Value(13.0)}), listed({x_58308, Value(13.0), add(z_58309, Value(3.6)), Value(13.0), Value(13.0)}), listed({x_58308, Value(13.0), add(z_58309, Value(4.6)), Value(11.4), Value(11.4)})}), TX(2710), Value(16.0), Value(1.0), Value(0.04)}; call(tube8_58306, undefined, t123019, uint32_t(5)); });
(void)({ const Value t123020[] = {listed({listed({x_58308, Value(13.0), Value((num(z_58309) - 5.1)), Value(6.4), Value(6.4)}), listed({x_58308, Value(13.0), add(z_58309, Value(5.1)), Value(6.4), Value(6.4)})}), TX(6925), Value(12.0), Value(1.0), Value(0.04)}; call(tube8_58306, undefined, t123020, uint32_t(5)); });
(void)({ const Value t123021[] = {listed({listed({x_58308, Value(13.0), Value((num(z_58309) - 5.8)), Value(1.8), Value(1.8)}), listed({x_58308, Value(13.0), add(z_58309, Value(5.8)), Value(1.8), Value(1.8)})}), TX(6075), Value(6.0), Value(1.0), Value(0.1)}; call(tube8_58306, undefined, t123021, uint32_t(5)); });
}
}
}
}
(void)({ const Value t123022[] = {listed({listed({Value((-35.0)), Value(27.0), Value(0.0), Value(2.4), Value(18.0)}), listed({Value(158.0), Value(30.0), Value(0.0), Value(2.4), Value(18.0)})}), TX(8373), Value(8.0)}; call(tube8_58306, undefined, t123022, uint32_t(3)); });
(void)({ const Value t123023[] = {listed({listed({Value(52.0), Value(40.0), Value(0.0), Value(1.6), Value(17.0)}), listed({Value(34.0), Value(66.0), Value(0.0), Value(1.6), Value(17.0)})}), TX(8373), Value(8.0)}; call(tube8_58306, undefined, t123023, uint32_t(3)); });
(void)({ const Value t123024[] = {listed({Value(78.4), Value(65.4), Value(0.0)}), Value(13.4), Value((-64.0)), TX(376)}; call(wheel6_58307, undefined, t123024, uint32_t(4)); });
return undefined;
}
// rear 26003
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58310 = c[0]; 
Value wood5_58311 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58312 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123025 = P15_58310; ({ const Value t123026[] = {({ const Value t123027[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(5.0)}; call(G.box4_742, undefined, t123027, uint32_t(4)); }), Value(26.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58311})})}; invoke(t123025, NM(127), SITE(78053), t123026, uint32_t(4)); }); });
(void)({ const Value t123028 = P15_58310; invoke(t123028, NM(200), SITE(78054), nullptr, uint32_t(0)); });
for (Walk t123029(listed({Value((-1.0)), Value(1.0)})); t123029.next();) { Value s2_58313 = t123029.now();
{
(void)({ const Value t123030 = P15_58310; ({ const Value t123031[] = {({ const Value t123032[] = {Value(((num(s2_58313) * 14.0) - 2.0)), Value(13.0), Value(4.0), Value(14.0)}; call(G.box4_742, undefined, t123032, uint32_t(4)); }), listed({Value(112.0), Value(78.0), Value(44.0)})}; invoke(t123030, NM(116), SITE(78055), t123031, uint32_t(2)); }); });
}
}
(void)({ const Value t123033 = P15_58310; ({ const Value t123034[] = {({ const Value t123035[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123035, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58311})})}; invoke(t123033, NM(135), SITE(78056), t123034, uint32_t(4)); }); });
(void)({ const Value t123036 = P15_58310; ({ const Value t123037[] = {({ const Value t123038[] = {Value((-19.0)), Value(38.0), Value(38.0), Value(30.0), Value(2.0)}; call(G.box4_742, undefined, t123038, uint32_t(5)); }), Value(38.0), Value(68.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123036, NM(135), SITE(78057), t123037, uint32_t(4)); }); });
for (Walk t123039(listed({Value(48.0), Value(58.0)})); t123039.next();) { Value y_58314 = t123039.now();
(void)({ const Value t123040 = P15_58310; ({ const Value t123041[] = {glue({TX(8374), y_58314, TX(8375)}), Value(0.5), TX(123), Value(0.6)}; invoke(t123040, NM(117), SITE(78058), t123041, uint32_t(4)); }); });
}
(void)({ const Value t123042 = P15_58310; ({ const Value t123043[] = {({ const Value t123044[] = {Value((-13.0)), Value(31.0), Value(26.0), Value(20.0), Value(2.0)}; call(G.box4_742, undefined, t123044, uint32_t(5)); }), Value(31.0), Value(51.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t123042, NM(135), SITE(78059), t123043, uint32_t(4)); }); });
(void)({ const Value t123045 = P15_58310; ({ const Value t123046[] = {({ const Value t123047[] = {Value(4.0), Value(42.0), Value(8.6)}; call(G.ov4_741, undefined, t123047, uint32_t(3)); }), listed({Value(158.0), Value(40.0), Value(32.0)})}; invoke(t123045, NM(116), SITE(78060), t123046, uint32_t(2)); }); });
(void)({ const Value t123048 = P15_58310; ({ const Value t123049[] = {({ const Value t123050[] = {Value(4.0), Value(42.0), Value(6.2)}; call(G.ov4_741, undefined, t123050, uint32_t(3)); }), Value(1.0), listed({Value(96.0), Value(22.0), Value(18.0)})}; invoke(t123048, NM(117), SITE(78061), t123049, uint32_t(3)); }); });
(void)({ const Value t123051 = P15_58310; ({ const Value t123052[] = {({ const Value t123053[] = {Value(4.0), Value(42.0), Value(2.4)}; call(G.ov4_741, undefined, t123053, uint32_t(3)); }), steel_58312}; invoke(t123051, NM(116), SITE(78062), t123052, uint32_t(2)); }); });
(void)({ const Value t123054 = P15_58310; ({ const Value t123055[] = {({ const Value t123056[] = {Value((-17.0)), Value(41.0), Value(8.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t123056, uint32_t(5)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(1.0), listed({Value(168.0), Value(174.0), Value(178.0)})})})}; invoke(t123054, NM(135), SITE(78063), t123055, uint32_t(4)); }); });
for (Walk t123057(listed({Value(43.5), Value(46.0), Value(48.5), Value(51.0)})); t123057.next();) { Value y_58315 = t123057.now();
(void)({ const Value t123058 = P15_58310; ({ const Value t123059[] = {glue({TX(8376), y_58315, TX(8377)}), Value(0.5), TX(123), Value(0.7)}; invoke(t123058, NM(117), SITE(78064), t123059, uint32_t(4)); }); });
}
(void)({ const Value t123060 = P15_58310; ({ const Value t123061[] = {({ const Value t123062[] = {Value((-12.0)), Value(56.0), Value(25.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123062, uint32_t(5)); }), Value(56.0), Value(65.0), listed({listed({Value(0.0), listed({Value(150.0), Value(154.0), Value(156.0)})}), listed({Value(1.0), listed({Value(236.0), Value(238.0), Value(238.0)})})})}; invoke(t123060, NM(135), SITE(78065), t123061, uint32_t(4)); }); });
(void)({ const Value t123063 = P15_58310; ({ const Value t123064[] = {({ const Value t123065[] = {Value((-3.0)), Value(65.0), Value(7.0), Value(2.2), Value(0.8)}; call(G.box4_742, undefined, t123065, uint32_t(5)); }), TX(70)}; invoke(t123063, NM(116), SITE(78066), t123064, uint32_t(2)); }); });
return undefined;
}
// draw 27388
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58563 = c[0]; Value s2_58564 = c[1]; 
for (Walk t125818(({ const Value t125819[] = {s2_58564}; call(G.rows_785, undefined, t125819, uint32_t(1)); })); t125818.next();) { Value q2_58565 = t125818.now();
{
if (truthy(get(q2_58565, NM(200), SITE(78996)))) {
{
(void)({ const Value t125820 = P15_58563; invoke(t125820, NM(200), SITE(78997), nullptr, uint32_t(0)); });
continue;
}
}
bool two11_58566 = equal(get(q2_58565, NM(2221), SITE(78998)), TX(2972));
for (Walk t125821(get(q2_58565, NM(798), SITE(78999))); t125821.next();) { Value g_58567 = t125821.now();
{
const Value t125822 = g_58567; needObject(t125822); Value d_58568 = get(t125822, NM(550), SITE(79000)); Value x02_58569 = get(t125822, NM(321), SITE(79001)); Value x12_58570 = get(t125822, NM(322), SITE(79002)); Value y02_58571 = get(t125822, NM(368), SITE(79003)); Value y12_58572 = get(t125822, NM(369), SITE(79004));
if (truthy(get(q2_58565, NM(133), SITE(79005)))) {
{
(void)({ const Value t125823 = P15_58563; ({ const Value t125824[] = {get(q2_58565, NM(478), SITE(79006)), d_58568, ({ Value t125825 = G.LENS_787; element(t125825, get(q2_58565, NM(478), SITE(79007))); })}; invoke(t125823, NM(133), SITE(79008), t125824, uint32_t(3)); }); });
if (two11_58566) {
(void)({ const Value t125826 = P15_58563; ({ const Value t125827[] = {d_58568, Value(0.3), TX(70), Value(0.6)}; invoke(t125826, NM(128), SITE(79009), t125827, uint32_t(4)); }); });
}
continue;
}
}
bool paint4_58573 = (equal(get(q2_58565, NM(478), SITE(79010)), TX(120)) || equal(get(q2_58565, NM(478), SITE(79011)), TX(117))); const Value t125831 = listOf(({ const Value t125830 = ({ Value t125828 = G.MADE_781; element(t125828, get(q2_58565, NM(478), SITE(79012))); }); truthy(t125830) ? t125830 : listed({(equal(element(get(q2_58565, NM(478), SITE(79016)), 0.0), TX(1788)) ? ({ const Value t125829[] = {get(q2_58565, NM(478), SITE(79013))}; call(G.hex_780, undefined, t125829, uint32_t(1)); }) : (equal(get(q2_58565, NM(478), SITE(79015)), TX(117)) ? TX(165) : get(q2_58565, NM(478), SITE(79014)))), TX(70), Value((paint4_58573 ? 0.42 : 0.45)), Value((paint4_58573 ? 0.34 : 0.25))}); })); Value c2_58574 = element(t125831, 0.0); Value foot8_58575 = element(t125831, 1.0); Value a2_58576 = element(t125831, 2.0); Value b_58577 = element(t125831, 3.0);
if (truthy(get(q2_58565, NM(4), SITE(79017)))) {
{
Value l_58580 = (two11_58566 ? TX(7377) : TX(2562));
if (less(get(q2_58565, NM(4), SITE(79018)), Value(0.7), 0)) {
{
(void)({ const Value t125832 = P15_58563; const Value t125833 = element(t125832, l_58580); ({ const Value t125834[] = {d_58568, get(q2_58565, NM(4), SITE(79019)), c2_58574, Value(1.0)}; call(t125833, t125832, t125834, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t125835 = P15_58563; const Value t125836 = element(t125835, l_58580); ({ const Value t125837[] = {d_58568, add(get(q2_58565, NM(4), SITE(79020)), Value(0.5)), TX(70), Value(0.65)}; call(t125836, t125835, t125837, uint32_t(4)); }); });
(void)({ const Value t125838 = P15_58563; const Value t125839 = element(t125838, l_58580); ({ const Value t125840[] = {d_58568, get(q2_58565, NM(4), SITE(79021)), c2_58574, Value(1.0)}; call(t125839, t125838, t125840, uint32_t(4)); }); });
(void)({ const Value t125841 = P15_58563; const Value t125842 = element(t125841, l_58580); ({ const Value t125843[] = {d_58568, Value((num(get(q2_58565, NM(4), SITE(79022))) * 0.28)), TX(92), Value(Jmin(0.6, num(b_58577)))}; call(t125842, t125841, t125843, uint32_t(4)); }); });
continue;
}
}
Value f3_58578 = (two11_58566 ? TX(74) : TX(250)); bool glass3_58579 = equal(get(q2_58565, NM(478), SITE(79023)), TX(118));
(void)({ const Value t125844 = P15_58563; const Value t125845 = element(t125844, f3_58578); ({ const Value t125846[] = {d_58568, c2_58574, Value((glass3_58579 ? 0.42 : 1.0))}; call(t125845, t125844, t125846, uint32_t(3)); }); });
if (truthy(get(q2_58565, NM(271), SITE(79024)))) {
{
Value t_58581 = listed({listed({Value(0.0), foot8_58575, a2_58576}), listed({Value(0.22), foot8_58575, Value((num(a2_58576) * 0.2))}), listed({Value(0.36), TX(92), b_58577}), listed({Value(0.52), TX(92), Value(0.0)}), listed({Value(0.78), foot8_58575, Value((num(a2_58576) * 0.35))}), listed({Value(1.0), foot8_58575, a2_58576})});
(void)({ const Value t125847 = P15_58563; ({ const Value t125848[] = {d_58568, x02_58569, x12_58570, t_58581}; invoke(t125847, NM(131), SITE(79025), t125848, uint32_t(4)); }); });
if (two11_58566) {
{
(void)({ const Value t125849 = get(P15_58563, NM(186), SITE(79026)); invoke(t125849, NM(35), SITE(79027), nullptr, uint32_t(0)); });
(void)({ const Value t125850 = get(P15_58563, NM(186), SITE(79028)); ({ const Value t125851[] = {Value((-1.0)), Value(1.0)}; invoke(t125850, NM(188), SITE(79029), t125851, uint32_t(2)); }); });
(void)({ const Value t125852 = P15_58563; ({ const Value t125853[] = {d_58568, x02_58569, x12_58570, t_58581}; invoke(t125852, NM(131), SITE(79030), t125853, uint32_t(4)); }); });
(void)({ const Value t125854 = get(P15_58563, NM(186), SITE(79031)); invoke(t125854, NM(40), SITE(79032), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t125855 = P15_58563; const Value t125856 = element(t125855, (two11_58566 ? TX(8887) : TX(199))); ({ const Value t125857[] = {d_58568, y02_58571, y12_58572, listed({listed({Value(0.0), foot8_58575, a2_58576}), listed({Value(0.5), foot8_58575, Value((num(a2_58576) * 0.22))}), listed({Value(0.62), TX(92), Value((num(b_58577) * 0.1))}), listed({Value(1.0), TX(92), b_58577})})}; call(t125856, t125855, t125857, uint32_t(4)); }); });
}
(void)({ const Value t125858 = P15_58563; const Value t125859 = element(t125858, (two11_58566 ? TX(7377) : TX(2562))); ({ const Value t125860[] = {d_58568, Value(0.38), (glass3_58579 ? listed({Value(200.0), Value(210.0), Value(216.0)}) : TX(70)), Value(0.65)}; call(t125859, t125858, t125860, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// knob 29825
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59204 = c[0]; Value x_59205 = c[1]; Value y_59206 = c[2]; Value r4_59207 = c[3]; Value t129144 = c[4]; if (t129144.undef()) t129144 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_59208 = t129144; 
(void)({ const Value t129145 = P15_59204; ({ const Value t129146[] = {({ const Value t129147[] = {x_59205, y_59206, r4_59207}; call(G.el_838, undefined, t129147, uint32_t(3)); }), TX(70)}; invoke(t129145, NM(116), SITE(80315), t129146, uint32_t(2)); }); });
(void)({ const Value t129148 = P15_59204; ({ const Value t129149[] = {({ const Value t129150[] = {x_59205, y_59206, Value((num(r4_59207) * 0.8))}; call(G.el_838, undefined, t129150, uint32_t(3)); }), col_59208}; invoke(t129148, NM(116), SITE(80316), t129149, uint32_t(2)); }); });
(void)({ const Value t129151 = P15_59204; ({ const Value t129152[] = {glue({TX(89), x_59205, TX(1), add(y_59206, Value((num(r4_59207) * 0.2))), TX(69), x_59205, TX(1), add(y_59206, Value((num(r4_59207) * 0.75)))}), Value((num(r4_59207) * 0.18)), TX(152), Value(0.8)}; invoke(t129151, NM(117), SITE(80317), t129152, uint32_t(4)); }); });
return undefined;
}
// bonnet 31085
Value w8971(const Call& c) { (void)c;     Value P15_59472 = c[0]; 
Value d_59473 = TX(9982);
(void)({ const Value t131338 = P15_59472; ({ const Value t131339[] = {d_59473, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131338, NM(127), SITE(81160), t131339, uint32_t(4)); }); });
(void)({ const Value t131340 = P15_59472; ({ const Value t131341[] = {TX(9983), Value(0.6), TX(113), Value(0.5)}; invoke(t131340, NM(117), SITE(81161), t131341, uint32_t(4)); }); });
(void)({ const Value t131342 = P15_59472; ({ const Value t131343[] = {TX(9984), Value(0.6), TX(113), Value(0.5)}; invoke(t131342, NM(117), SITE(81162), t131343, uint32_t(4)); }); });
return undefined;
}
// function 31168
Value w8976(const Call& c) { (void)c;   Box* x_59502 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_59503 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t131566 = listOf(c[0]); Value a3_59505 = element(t131566, 0.0); Value b_59506 = element(t131566, 1.0); 
return glue({({ const Value t131567 = add(x_59502->v, a3_59505); ({ const Value t131568[] = {Value(1.0)}; invoke(t131567, NM(437), SITE(81246), t131568, uint32_t(1)); }); }), TX(1), ({ const Value t131569 = add(y_59503->v, b_59506); ({ const Value t131570[] = {Value(1.0)}; invoke(t131569, NM(437), SITE(81247), t131570, uint32_t(1)); }); })});
}
// light 31514
Value w8990(const Call& c) { (void)c;     Value t_59577 = c[0]; Value lamps4_59578 = c[1]; 
return Value(!!truthy(lamps4_59578));
}
// mesh 31577
Value w8996(const Call& c) { (void)c;     Value P15_59612 = c[0]; Value x02_59613 = c[1]; Value x12_59614 = c[2]; Value y02_59615 = c[3]; Value y12_59616 = c[4]; Value t132108 = c[5]; if (t132108.undef()) t132108 = Value(3.0); Value n3_59617 = t132108; Value t132109 = c[6]; if (t132109.undef()) t132109 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_59618 = t132109; Value t132110 = c[7]; if (t132110.undef()) t132110 = Value(0.55); Value a2_59619 = t132110; 
{ Box* x_59620 = box(Value((num(x02_59613) - (num(y12_59616) - num(y02_59615)))));
for (bool t132111 = false;; t132111 = true) { if (t132111) { x_59620 = box(x_59620->v); (void)(x_59620->v = add(x_59620->v, n3_59617));
 } if (!less(x_59620->v, x12_59614, 0)) break;
{

(void)f8997(y02_59615, y12_59616, x02_59613, x_59620, y12_59616, y02_59615, x12_59614, P15_59612, col_59618, a2_59619);
(void)f8997(y12_59616, y02_59615, x02_59613, x_59620, y12_59616, y02_59615, x12_59614, P15_59612, col_59618, a2_59619);
}
} }
return undefined;
}
// draw 35483
Value w9184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60854 = c[0]; Value L5_60855 = c[1]; Value X_60856 = c[2]; 
const Value t139235 = listOf(({ const Value t139234[] = {P15_60854, L5_60855, X_60856, made(SHAPE(1477), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139234, uint32_t(4)); })); Value x_60857 = element(t139235, 0.0); Value y_60858 = element(t139235, 1.0);
(void)({ const Value t139236[] = {P15_60854, ({ const Value t139237[] = {Value((num(x_60857) * 0.66)), Value(0.0), Value((num(x_60857) * 0.7)), Value((num(y_60858) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139237, uint32_t(5)); }), Value(0.0), y_60858, Value(0.08)}; call(G.raise_929, undefined, t139236, uint32_t(5)); });
(void)({ const Value t139238[] = {P15_60854, ({ const Value t139239[] = {Value((num(x_60857) * 0.66)), Value(0.0), Value((num(x_60857) * 0.7)), Value((num(y_60858) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139239, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139238, uint32_t(4)); });
(void)({ const Value t139240[] = {P15_60854, Value((num(({ const Value t139241[] = {Value(4.0)}; call(X_60856, undefined, t139241, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t139242[] = {Value((num(L5_60855) - 30.0))}; call(X_60856, undefined, t139242, uint32_t(1)); })) * 0.84)), Value(0.0), add(L5_60855, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139240, uint32_t(8)); });
(void)({ const Value t139243[] = {P15_60854, listed({listed({Value(25.4), Value((num(L5_60855) * 0.34))}), listed({Value(36.6), Value((num(L5_60855) * 0.34))}), listed({Value(33.4), Value((num(L5_60855) * 0.385))}), listed({Value(31.6), Value((num(L5_60855) * 0.46))}), listed({Value(30.4), Value((num(L5_60855) * 0.46))}), listed({Value(28.6), Value((num(L5_60855) * 0.385))})}), made(SHAPE(1500), {Value(0.75), Value(1.4)})}; call(G.hole3_930, undefined, t139243, uint32_t(3)); });
Value q2_60859 = ({ const Value t139244[] = {Value((num(L5_60855) - 36.0))}; call(X_60856, undefined, t139244, uint32_t(1)); });
(void)({ const Value t139245[] = {P15_60854, Value((num(q2_60859) * 0.66)), Value((num(q2_60859) * 0.94)), Value((num(L5_60855) - 64.0)), Value((num(L5_60855) - 38.0))}; call(G.lid3_933, undefined, t139245, uint32_t(5)); });
return undefined;
}
// draw 35583
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60935 = c[0]; Value L5_60936 = c[1]; Value X_60937 = c[2]; 
const Value t139416 = listOf(({ const Value t139415[] = {P15_60935, L5_60936, X_60937, made(SHAPE(1477), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap_926, undefined, t139415, uint32_t(4)); })); Value x_60938 = element(t139416, 0.0); Value y_60939 = element(t139416, 1.0);
(void)({ const Value t139417[] = {P15_60935, ({ const Value t139418[] = {Value((num(x_60938) * 0.7)), Value(0.0), Value((num(x_60938) * 0.48)), Value((num(y_60939) - 4.0)), Value(3.0)}; call(G.between_937, undefined, t139418, uint32_t(5)); }), Value(0.0), y_60939, Value(0.07)}; call(G.raise_929, undefined, t139417, uint32_t(5)); });
(void)({ const Value t139419[] = {P15_60935, ({ const Value t139420[] = {Value((num(x_60938) * 0.7)), Value(0.0), Value((num(x_60938) * 0.48)), Value((num(y_60939) - 4.0)), Value(3.0)}; call(G.two3_935, undefined, t139420, uint32_t(5)); }), Value(0.28)}; call(G.fold_928, undefined, t139419, uint32_t(3)); });
return undefined;
}
// high 38656
Value w9466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61921 = c[0]; 
return add(({ const Value t142448 = self; ({ const Value t142449[] = {get(get(self, NM(81), SITE(85597)), NM(876), SITE(85598)), X_61921}; invoke(t142448, NM(2909), SITE(85599), t142449, uint32_t(2)); }); }), Value(0.12));
}
// bay 38666
Value w9468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61929 = c[0]; 
for (Walk t142453(get(self, NM(365), SITE(85604))); t142453.next();) { const Value t142454 = listOf(t142453.now()); Value a2_61930 = element(t142454, 0.0); Value b_61931 = element(t142454, 1.0);
if ((less(X_61929, a2_61930, 1) && less(X_61929, b_61931, 0))) {
return Value((2.25 * ({ Value t142457 = ({ const Value t142455[] = {X_61929, a2_61930, add(a2_61930, Value(1.6))}; call(G.ease_267, undefined, t142455, uint32_t(3)); }); Jmin(num(t142457), (1.0 - num(({ const Value t142456[] = {X_61929, Value((num(b_61931) - 1.6)), b_61931}; call(G.ease_267, undefined, t142456, uint32_t(3)); })))); })));
}
}
return Value(0.0);
}
// n 38946
Value w9510(const Call& c) { (void)c;      
return Value(16.0);
}
// sill 40044
Value w9549(const Call& c) { (void)c;     Value z_62322 = c[0]; Value edge7_62323 = c[1]; 
return Value((({ double t143032 = (3.75 * num(z_62322)); (t143032 / num(add(edge7_62323, Value(0.6)))); }) - 4.6));
}
// strandkorb 41065
Value w9630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62830 = c[0]; Value q2_62831 = c[1]; Value T6_62832 = c[2]; 
if (less(get(get(K2_62830, NM(501), SITE(86940)), NM(490), SITE(86941)), Value(9.0), 0)) {
return undefined;
}
double n3_62833 = (5.0 + double(i32((num(({ const Value t144224 = T6_62832; ({ const Value t144225[] = {Value(1.0)}; invoke(t144224, NM(61), SITE(86942), t144225, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62834 = 0.0;
for (; (e_62834 < n3_62833); (e_62834 = (e_62834 + 1.0))) {
{
Value X_62835 = ({ Value t144229 = ({ Value t144227 = get(T6_62832, NM(477), SITE(86943)); add(t144227, Value(((e_62834 - (n3_62833 / 2.0)) * 4.4))); }); add(t144229, Value((2.0 * num(({ const Value t144228[] = {get(q2_62831, NM(495), SITE(86944)), Value(e_62834)}; call(G.hash_268, undefined, t144228, uint32_t(2)); }))))); }); const Value t144232 = listOf(({ const Value t144230 = T6_62832; ({ const Value t144231[] = {X_62835}; invoke(t144230, NM(81), SITE(86945), t144231, uint32_t(1)); }); })); Value x_62836 = element(t144232, 0.0); Value y_62837 = element(t144232, 1.0); double m3_62838 = (num(get(T6_62832, NM(302), SITE(86946))) * 1.1); Value P15_62839 = ({ const Value t144233[] = {K2_62830, x_62836, y_62837, Value(m3_62838), get(T6_62832, NM(190), SITE(86947)), Value((less(({ const Value t144234[] = {get(q2_62831, NM(495), SITE(86948)), Value(e_62834), Value(1.0)}; call(G.hash_268, undefined, t144234, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1193, undefined, t144233, uint32_t(6)); }); Value stripe_62840 = ({ Value t144236 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t144236, double(i32((num(({ const Value t144235[] = {get(q2_62831, NM(495), SITE(86949)), Value(e_62834), Value(2.0)}; call(G.hash_268, undefined, t144235, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t144237 = 0.8; set(get(K2_62830, NM(186), SITE(86950)), NM(290), Value(t144237), SITE(86951)); t144237; });
(void)({ const Value t144238 = P15_62839; ({ const Value t144239[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t144240 = T6_62832; ({ const Value t144241[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t144240, NM(204), SITE(86952), t144241, uint32_t(1)); }); })}; invoke(t144238, NM(562), SITE(86953), t144239, uint32_t(2)); }); });
(void)({ const Value t144242 = P15_62839; ({ const Value t144243[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t144244 = T6_62832; ({ const Value t144245[] = {stripe_62840}; invoke(t144244, NM(204), SITE(86954), t144245, uint32_t(1)); }); })}; invoke(t144242, NM(562), SITE(86955), t144243, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 41166
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62908 = c[0]; Value r4_62909 = c[1]; Value s2_62910 = c[2]; 
Value q2_62911 = (less(({ const Value t144403[] = {Value(1.0)}; call(r4_62909, undefined, t144403, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_1209 : G.GREY2_1217); Value R6_62912 = (less(({ const Value t144404[] = {Value(2.0)}; call(r4_62909, undefined, t144404, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_1215 : G.TILE2_1216);
(void)({ const Value t144405[] = {P15_62908, Value(43.0), Value(15.0), Value(18.0), q2_62911, R6_62912, add(s2_62910, Value(5.0))}; call(G.apse_1222, undefined, t144405, uint32_t(7)); });
(void)({ const Value t144406 = P15_62908; ({ const Value t144407[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_62911}; invoke(t144406, NM(476), SITE(87032), t144407, uint32_t(5)); }); });
(void)({ const Value t144408 = P15_62908; ({ const Value t144409[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t144410 = P15_62908; ({ const Value t144411[] = {R6_62912}; invoke(t144410, NM(565), SITE(87033), t144411, uint32_t(1)); }); })}; invoke(t144408, NM(562), SITE(87034), t144409, uint32_t(2)); }); });
(void)({ const Value t144412[] = {P15_62908, ({ const Value t144413 = global(NM(122), SITE(87035)); ({ const Value t144414[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w9646, "", 2, {}, 2))}; invoke(t144413, NM(123), SITE(87036), t144414, uint32_t(2)); }); }), G.DARK4_1225}; call(G.gothic_1224, undefined, t144412, uint32_t(3)); });
(void)({ const Value t144415[] = {P15_62908, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_62910, Value(0.3)}; call(G.win_1219, undefined, t144415, uint32_t(9)); });
{ double e_62915 = 0.0;
for (; (e_62915 < 8.0); (e_62915 = (e_62915 + 1.0))) {
{
(void)({ const Value t144417 = P15_62908; ({ const Value t144418[] = {Value((12.0 + (e_62915 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_62911}; invoke(t144417, NM(476), SITE(87037), t144418, uint32_t(5)); }); });
(void)({ const Value t144419[] = {P15_62908, Value((12.0 + (e_62915 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_62911, Value(0.1)}; call(G.tri_1218, undefined, t144419, uint32_t(7)); });
}
} }
(void)({ const Value t144420 = P15_62908; ({ const Value t144421[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_62911}; invoke(t144420, NM(476), SITE(87038), t144421, uint32_t(5)); }); });
(void)({ const Value t144422[] = {P15_62908, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144422, uint32_t(3)); });
(void)({ const Value t144423[] = {P15_62908, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_1221, undefined, t144423, uint32_t(4)); });
for (Walk t144424(listed({Value(0.0), Value(10.0)})); t144424.next();) { Value a2_62916 = t144424.now();
{
(void)({ const Value t144425 = P15_62908; ({ const Value t144426[] = {a2_62916, Value((-2.0)), Value(1.4), Value(44.0), q2_62911}; invoke(t144425, NM(476), SITE(87039), t144426, uint32_t(5)); }); });
(void)({ const Value t144427[] = {P15_62908, a2_62916, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_1215, Value(0.1)}; call(G.tri_1218, undefined, t144427, uint32_t(7)); });
}
}
(void)({ const Value t144428 = P15_62908; ({ const Value t144429[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t144430 = P15_62908; ({ const Value t144431[] = {(less(({ const Value t144432[] = {Value(3.0)}; call(r4_62909, undefined, t144432, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_1214 : G.SLATE2_1215)}; invoke(t144430, NM(565), SITE(87040), t144431, uint32_t(1)); }); })}; invoke(t144428, NM(562), SITE(87041), t144429, uint32_t(2)); }); });
(void)({ const Value t144433[] = {P15_62908, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross2_1220, undefined, t144433, uint32_t(4)); });
return undefined;
}
// draw 41188
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62917 = c[0]; Value r4_62918 = c[1]; Value s2_62919 = c[2]; 
(void)({ const Value t144434 = P15_62917; ({ const Value t144435[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED5_1210}; invoke(t144434, NM(476), SITE(87042), t144435, uint32_t(5)); }); });
(void)({ const Value t144436 = P15_62917; ({ const Value t144437[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t144438 = P15_62917; ({ const Value t144439[] = {G.SLATE2_1215}; invoke(t144438, NM(565), SITE(87043), t144439, uint32_t(1)); }); })}; invoke(t144436, NM(562), SITE(87044), t144437, uint32_t(2)); }); });
{ double e_62920 = 0.0;
for (; (e_62920 < 3.0); (e_62920 = (e_62920 + 1.0))) {
{
double a2_62921 = (13.0 + (e_62920 * 11.0));
(void)({ const Value t144441 = P15_62917; ({ const Value t144442[] = {listed({listed({Value(a2_62921), Value((-2.0))}), listed({Value(a2_62921), Value(13.0)}), listed({Value((a2_62921 + 4.6)), Value(21.5)}), listed({Value((a2_62921 + 9.2)), Value(13.0)}), listed({Value((a2_62921 + 9.2)), Value((-2.0))})}), G.RED5_1210}; invoke(t144441, NM(562), SITE(87045), t144442, uint32_t(2)); }); });
(void)({ const Value t144443 = P15_62917; ({ const Value t144444[] = {listed({listed({listed({Value(a2_62921), Value(13.0)}), listed({Value((a2_62921 + 4.6)), Value(21.5)}), listed({Value((a2_62921 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62917, NM(302), SITE(87046))))))}; invoke(t144443, NM(210), SITE(87047), t144444, uint32_t(3)); }); });
(void)({ const Value t144445[] = {P15_62917, listed({listed({Value((a2_62921 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144445, uint32_t(3)); });
(void)({ const Value t144446[] = {P15_62917, Value((a2_62921 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_62919, Value(e_62920)), Value(0.3)}; call(G.win_1219, undefined, t144446, uint32_t(9)); });
}
} }
(void)({ const Value t144447 = P15_62917; ({ const Value t144448[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED5_1210}; invoke(t144447, NM(476), SITE(87048), t144448, uint32_t(5)); }); });
for (Walk t144449(listed({Value(12.0), Value(24.0), Value(35.0)})); t144449.next();) { Value b_62922 = t144449.now();
(void)({ const Value t144450 = P15_62917; ({ const Value t144451[] = {listed({listed({listed({Value(0.0), b_62922}), listed({Value(10.0), b_62922})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_62917, NM(302), SITE(87049))))))}; invoke(t144450, NM(210), SITE(87050), t144451, uint32_t(3)); }); });
}
(void)({ const Value t144452[] = {P15_62917, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144452, uint32_t(3)); });
(void)({ const Value t144453[] = {P15_62917, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_1221, undefined, t144453, uint32_t(4)); });
(void)({ const Value t144454 = P15_62917; ({ const Value t144455[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t144456 = P15_62917; ({ const Value t144457[] = {G.COPPER_1214}; invoke(t144456, NM(565), SITE(87051), t144457, uint32_t(1)); }); })}; invoke(t144454, NM(562), SITE(87052), t144455, uint32_t(2)); }); });
for (Walk t144458(listed({Value((-0.4)), Value(8.2)})); t144458.next();) { Value a2_62923 = t144458.now();
{
(void)({ const Value t144459 = P15_62917; ({ const Value t144460[] = {a2_62923, Value(33.0), Value(2.2), Value(5.0), G.RED5_1210}; invoke(t144459, NM(476), SITE(87053), t144460, uint32_t(5)); }); });
(void)({ const Value t144461[] = {P15_62917, a2_62923, Value(38.0), Value(2.2), Value(6.4), G.COPPER_1214, Value(0.2)}; call(G.tri_1218, undefined, t144461, uint32_t(7)); });
}
}
(void)({ const Value t144462[] = {P15_62917, Value(5.0), Value(63.0)}; call(G.cross2_1220, undefined, t144462, uint32_t(3)); });
return undefined;
}
// shop 42306
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63530 = c[0]; Value i_63531 = c[1]; Value B14_63532 = c[2]; Value T6_63533 = c[3]; 
Value P15_63534 = get(T6_63533, NM(876), SITE(88058)); Value c2_63535 = get(T6_63533, NM(1079), SITE(88059)); Value tile2_63536 = (truthy(double(i32(num(get(i_63531, NM(492), SITE(88060)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t146005 = B14_63532; ({ const Value t146006[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t146007[] = {G.CREAM3_1283}; call(P15_63534, undefined, t146007, uint32_t(1)); })}; invoke(t146005, NM(120), SITE(88061), t146006, uint32_t(5)); }); });
(void)({ const Value t146008 = B14_63532; ({ const Value t146009[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t146010[] = {tile2_63536}; call(P15_63534, undefined, t146010, uint32_t(1)); }), Value(false)}; invoke(t146008, NM(120), SITE(88062), t146009, uint32_t(6)); }); });
if (less(get(B14_63532, NM(302), SITE(88063)), Value(6.0), 1)) {
(void)({ const Value t146011 = B14_63532; ({ const Value t146012[] = {({ const Value t146015 = ({ const Value t146013 = global(NM(122), SITE(88064)); ({ const Value t146014[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9785, "", 2, {}, 2))}; invoke(t146013, NM(123), SITE(88065), t146014, uint32_t(2)); }); }); ({ const Value t146016[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t146015, NM(358), SITE(88066), t146016, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t146011, NM(210), SITE(88067), t146012, uint32_t(3)); }); });
}
(void)({ const Value t146017 = T6_63533; ({ const Value t146018[] = {B14_63532}; invoke(t146017, NM(673), SITE(88068), t146018, uint32_t(1)); }); });
(void)({ const Value t146019 = B14_63532; ({ const Value t146020[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t146021[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63534, undefined, t146021, uint32_t(1)); })}; invoke(t146019, NM(120), SITE(88069), t146020, uint32_t(5)); }); });
(void)({ const Value t146022 = B14_63532; ({ const Value t146023[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t146024[] = {K2_63530, T6_63533, c2_63535, Value(0.95)}; call(G.glow_1330, undefined, t146024, uint32_t(4)); }), Value(false)}; invoke(t146022, NM(120), SITE(88070), t146023, uint32_t(6)); }); });
(void)({ const Value t146025 = B14_63532; ({ const Value t146026[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t146027[] = {c2_63535}; call(P15_63534, undefined, t146027, uint32_t(1)); }), Value(false)}; invoke(t146025, NM(120), SITE(88071), t146026, uint32_t(6)); }); });
(void)({ const Value t146028 = B14_63532; ({ const Value t146029[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t146030[] = {G.CREAM3_1283}; call(P15_63534, undefined, t146030, uint32_t(1)); })}; invoke(t146028, NM(120), SITE(88072), t146029, uint32_t(5)); }); });
(void)({ const Value t146031 = B14_63532; ({ const Value t146032[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t146033[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63534, undefined, t146033, uint32_t(1)); })}; invoke(t146031, NM(120), SITE(88073), t146032, uint32_t(5)); }); });
(void)({ const Value t146034 = B14_63532; ({ const Value t146035[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t146036[] = {tile2_63536}; call(P15_63534, undefined, t146036, uint32_t(1)); }), Value(false)}; invoke(t146034, NM(120), SITE(88074), t146035, uint32_t(6)); }); });
for (Walk t146037(listed({Value(5.4), Value(9.3)})); t146037.next();) { Value x_63539 = t146037.now();
{
(void)({ const Value t146038 = B14_63532; ({ const Value t146039[] = {x_63539, Value(0.0), Value(3.3), Value(2.95), ({ const Value t146040[] = {(less(x_63539, Value(9.0), 1) ? c2_63535 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_63534, undefined, t146040, uint32_t(1)); })}; invoke(t146038, NM(120), SITE(88075), t146039, uint32_t(5)); }); });
if (less(x_63539, Value(9.0), 1)) {
{
{ double u_63540 = 0.0;
for (; (u_63540 < 4.0); (u_63540 = (u_63540 + 1.0))) {
{ double v_63541 = 0.0;
for (; (v_63541 < 2.0); (v_63541 = (v_63541 + 1.0))) {
(void)({ const Value t146043 = B14_63532; ({ const Value t146044[] = {({ Value t146045 = add(x_63539, Value(0.14)); add(t146045, Value((u_63540 * 0.79))); }), Value((1.55 + (v_63541 * 0.66))), Value(0.64), Value(0.54), ({ const Value t146046 = K2_63530; ({ const Value t146047[] = {({ const Value t146048 = K2_63530; ({ const Value t146049[] = {({ const Value t146050[] = {G.GLASS3_1326}; call(P15_63534, undefined, t146050, uint32_t(1)); }), G.WARM6_1327, Value((0.5 * num(get(get(K2_63530, NM(207), SITE(88076)), NM(65), SITE(88077)))))}; invoke(t146048, NM(556), SITE(88078), t146049, uint32_t(3)); }); })}; invoke(t146046, NM(555), SITE(88079), t146047, uint32_t(1)); }); }), Value(false)}; invoke(t146043, NM(120), SITE(88080), t146044, uint32_t(6)); }); });
} }
} }
(void)({ const Value t146051 = B14_63532; ({ const Value t146052[] = {listed({listed({listed({add(x_63539, Value(1.65)), Value(0.0)}), listed({add(x_63539, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t146051, NM(210), SITE(88081), t146052, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T6_63533, NM(682), SITE(88082)))) {
{
Value q2_63542 = ({ const Value t146053[] = {({ Value t146054 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t146054, Jmod(num(get(i_63531, NM(492), SITE(88083))), 3.0)); })}; call(P15_63534, undefined, t146053, uint32_t(1)); });
(void)({ const Value t146055 = B14_63532; ({ const Value t146056[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_63542}; invoke(t146055, NM(581), SITE(88084), t146056, uint32_t(2)); }); });
(void)({ const Value t146057 = B14_63532; ({ const Value t146058[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t146059[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_63534, undefined, t146059, uint32_t(1)); })}; invoke(t146057, NM(581), SITE(88085), t146058, uint32_t(2)); }); });
for (Walk t146060(listed({Value(6.12), Value(7.82)})); t146060.next();) { Value x_63543 = t146060.now();
{
(void)({ const Value t146061 = B14_63532; ({ const Value t146062[] = {x_63543, Value(0.1), Value(0.3), Value(0.3), ({ const Value t146063[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63534, undefined, t146063, uint32_t(1)); }), Value(false)}; invoke(t146061, NM(120), SITE(88086), t146062, uint32_t(6)); }); });
(void)({ const Value t146064 = B14_63532; ({ const Value t146065[] = {add(x_63543, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t146066[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_63534, undefined, t146066, uint32_t(1)); }), Value(false)}; invoke(t146064, NM(120), SITE(88087), t146065, uint32_t(6)); }); });
}
}
(void)({ const Value t146067 = B14_63532; ({ const Value t146068[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t146069[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63534, undefined, t146069, uint32_t(1)); }), Value(false)}; invoke(t146067, NM(120), SITE(88088), t146068, uint32_t(6)); }); });
}
}
(void)({ const Value t146070[] = {K2_63530, B14_63532, T6_63533, TX(11671), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_1329, undefined, t146070, uint32_t(8)); });
(void)({ const Value t146071 = B14_63532; ({ const Value t146072[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t146073[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_63534, undefined, t146073, uint32_t(1)); })}; invoke(t146071, NM(120), SITE(88089), t146072, uint32_t(5)); }); });
{ double e_63544 = 0.0;
for (; (e_63544 < 6.0); (e_63544 = (e_63544 + 1.0))) {
(void)({ const Value t146075 = B14_63532; ({ const Value t146076[] = {Value(((-6.75) + (e_63544 * 0.2))), Value((0.68 + (0.08 * double(i32(e_63544) & i32(1.0))))), Value(0.13), ({ const Value t146077[] = {(truthy(Jmod(e_63544, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_63534, undefined, t146077, uint32_t(1)); })}; invoke(t146075, NM(349), SITE(88090), t146076, uint32_t(4)); }); });
} }
(void)({ const Value t146078 = B14_63532; ({ const Value t146079[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t146080[] = {c2_63535}; call(P15_63534, undefined, t146080, uint32_t(1)); })}; invoke(t146078, NM(120), SITE(88091), t146079, uint32_t(5)); }); });
(void)({ const Value t146081 = B14_63532; ({ const Value t146082[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t146083[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_63534, undefined, t146083, uint32_t(1)); })}; invoke(t146081, NM(349), SITE(88092), t146082, uint32_t(4)); }); });
(void)({ const Value t146084 = B14_63532; ({ const Value t146085[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t146084, NM(210), SITE(88093), t146085, uint32_t(3)); }); });
return undefined;
}
// foothills 45954
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value X_65376 = c[0]; Value z_65377 = c[1]; Value base11_65378 = c[2]; Value k_65379 = c[3]; Value sd_65380 = c[4]; 
Value q2_65381 = ({ const Value t151599[] = {sd_65380, add(k_65379, Value(40.0)), Value((num(X_65376) / ((num(z_65377) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t151599, uint32_t(3)); }); Value R6_65382 = ({ const Value t151600[] = {sd_65380, k_65379, Value((num(X_65376) / ((num(z_65377) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t151600, uint32_t(3)); }); double off3_65383 = Jmax(0.0, (num(z_65377) - 36.0));
if (less(z_65377, Value(5000.0), 0)) {
return Value(({ Value t151602 = add(base11_65378, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_65383)) / 92.0)))) * (({ double t151601 = (num(R6_65382) * 1.05); (t151601 + (num(q2_65381) * 0.3)); }) + 0.2)))); (num(t151602) - (num(z_65377) * 0.0015)); }));
}
double r4_65384 = (1.0 - std::fabs(num(({ const Value t151603[] = {sd_65380, k_65379, Value((num(X_65376) / ((num(z_65377) * 0.3) + 1300.0)))}; call(G.noise_269, undefined, t151603, uint32_t(3)); })))); double r22_65385 = (1.0 - std::fabs(num(({ const Value t151604[] = {sd_65380, add(k_65379, Value(40.0)), Value((num(X_65376) / ((num(z_65377) * 0.09) + 420.0)))}; call(G.noise_269, undefined, t151604, uint32_t(3)); })))); double r32_65386 = (1.0 - std::fabs(num(({ const Value t151605[] = {sd_65380, add(k_65379, Value(60.0)), Value((num(X_65376) / ((num(z_65377) * 0.03) + 120.0)))}; call(G.noise_269, undefined, t151605, uint32_t(3)); }))));
return add(base11_65378, Value((less(z_65377, Value(9000.0), 0) ? ((210.0 + ((420.0 * r4_65384) * r4_65384)) + (120.0 * r22_65385)) : (less(z_65377, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r4_65384) * r4_65384)) + ((460.0 * r22_65385) * r22_65385)) + (110.0 * r32_65386)) : (((1250.0 + ((1650.0 * r4_65384) * r4_65384)) + ((620.0 * r22_65385) * r22_65385)) + (170.0 * r32_65386))))));
}
// sure 46266
Value w10083(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65599 = c.fn->held_()[0]; const Value zz_65616 = c.fn->held_()[1]; const Value G22_65617 = c.fn->held_()[2];  Value g_65619 = c[0]; 
return ({ const Value t152170[] = {K2_65599, zz_65616, g_65619, G22_65617}; call(G.kindAt_1233, undefined, t152170, uint32_t(4)); });
}
// function 46775
Value w10118(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65765 = c.fn->held_()[0];  Value K2_65766 = c[0]; Value i_65767 = c[1]; Value T6_65768 = c[2]; 
(void)({ const Value t152428 = get(K2_65766, NM(186), SITE(92257)); invoke(t152428, NM(35), SITE(92258), nullptr, uint32_t(0)); });
(void)({ const Value t152429 = G.sights3_1378; const Value t152430 = element(t152429, k_65765); ({ const Value t152431[] = {K2_65766, i_65767, T6_65768}; call(t152430, t152429, t152431, uint32_t(3)); }); });
(void)({ const Value t152432 = get(K2_65766, NM(186), SITE(92259)); invoke(t152432, NM(40), SITE(92260), nullptr, uint32_t(0)); });
return undefined;
}
// autumn 46792
Value w10129(const Call& c) { (void)c;     Value e_65785 = c[0]; 
return Value((less(get(e_65785, NM(614), SITE(92275)), Value(244.0), 1) && less(get(e_65785, NM(614), SITE(92276)), Value(330.0), 0)));
}
// function 47608
Value w10182(const Call& c) { (void)c;     Value e_66038 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_66038) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_66038)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_66038) * 0.45))), Value(9.5)})});
}
// woodAt 49338
Value w10260(const Call& c) { Globals& G = *now_; (void)c;     Value w_66388 = c[0]; Value X_66389 = c[1]; Value d_66390 = c[2]; Value side8_66391 = c[3]; 
Value e_66392 = f833(w_66388, X_66389, side8_66391);
return (less(e_66392, Value(900.0), 1) ? Value(0.0) : ({ const Value t153911[] = {d_66390, Value((num(e_66392) - 1.0)), add(e_66392, Value(3.5))}; call(G.ease_267, undefined, t153911, uint32_t(3)); }));
}
// function 51826
Value w10452(const Call& c) { (void)c;   const double u_67102 = num(c.fn->held_()[0]);  Value o2_67110 = c[0]; 
(void)({ const double t155631 = Jmax(num(get(o2_67110, NM(440), SITE(94749))), u_67102); set(o2_67110, NM(440), Value(t155631), SITE(94750)); t155631; });
return undefined;
}
// end 52804
Value w10543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67620 = c[0]; Value far8_67621 = c[1]; Value t156794 = c[2]; if (t156794.undef()) t156794 = get(get(self, NM(790), SITE(95882)), NM(143), SITE(95883)); Value out10_67622 = t156794; 
Value T6_67623 = get(self, NM(790), SITE(95884)); Value q2_67624 = get(T6_67623, NM(732), SITE(95885));
if ((!truthy(q2_67624) || !less(out10_67622, Value((num(({ Value t156795 = get(q2_67624, NM(126), SITE(95886)); add(t156795, get(q2_67624, NM(302), SITE(95887))); })) - 0.9)), 1))) {
return null;
}
Value nose2_67625 = add(s2_67620, Value((num(get(T6_67623, NM(85), SITE(95888))) / 2.0))); Value w_67626 = ({ const Value t156796[] = {T6_67623}; call(G.halfOf_1700, undefined, t156796, uint32_t(1)); });
{ double X_67627 = std::floor(num(nose2_67625)); Value e_67628 = add(nose2_67625, far8_67621);
for (; less(Value(X_67627), e_67628, 2); (X_67627 = (X_67627 + 1.0))) {
{
Value B14_67629 = ({ const Value t156798 = self; ({ const Value t156799[] = {Value(X_67627)}; invoke(t156798, NM(1850), SITE(95889), t156799, uint32_t(1)); }); });
if (!truthy(B14_67629)) {
continue;
}
double deep4_67630 = ({ Value t156804 = add(({ double t156803 = G.OURS_289; add(Value(t156803), ({ const Value t156800[] = {({ const Value t156801 = get(T6_67623, NM(4), SITE(95890)); ({ const Value t156802[] = {Value(X_67627)}; invoke(t156801, NM(497), SITE(95891), t156802, uint32_t(1)); }); }), out10_67622}; call(G.oursAt_297, undefined, t156800, uint32_t(2)); })); }), w_67626); (num(t156804) - num(get(B14_67629, NM(493), SITE(95892)))); });
if ((deep4_67630 > 0.05)) {
return (({ double t156805 = X_67627; (t156805 < (num(nose2_67625) - 1.2)); }) ? null : made(SHAPE(1651), {Value(Jmax(0.0, (X_67627 - num(nose2_67625)))), get(B14_67629, NM(478), SITE(95893)), Value(deep4_67630)}));
}
}
} }
return null;
}
// halt 52817
Value w10544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67631 = get(self, NM(790), SITE(95894)); double v_67632 = Jmax(0.0, num(get(T6_67631, NM(296), SITE(95895))));
if (truthy(({ const Value t156807 = ({ const Value t156806 = get(self, NM(484), SITE(95896)); truthy(t156806) ? t156806 : Value(!truthy(get(self, NM(220), SITE(95897)))); }); truthy(t156807) ? t156807 : Value(!less(get(T6_67631, NM(143), SITE(95898)), Value(0.0), 1)); }))) {
return null;
}
Value E2_67633 = ({ const Value t156808 = self; ({ const Value t156809[] = {get(T6_67631, NM(103), SITE(95899)), Value((12.0 + (v_67632 * 6.2)))}; invoke(t156808, NM(101), SITE(95900), t156809, uint32_t(2)); }); });
if (!truthy(E2_67633)) {
return null;
}
double m3_67634 = (({ Value t156810 = get(E2_67633, NM(64), SITE(95901)); (num(t156810) / G.LANE_288); }) + 0.1);
if ((((!truthy(get(self, NM(3008), SITE(95902))) && !truthy(get(self, NM(3028), SITE(95903)))) && less(get(E2_67633, NM(550), SITE(95904)), Value(4.0), 1)) && less(Value((v_67632 * ((m3_67634 / Jmax(0.2, Jmin(0.95, (v_67632 * 0.11)))) + 1.2))), get(E2_67633, NM(550), SITE(95905)), 0))) {
return null;
}
return made(SHAPE(1652), {Value(Jmax(1.1, (num(get(E2_67633, NM(550), SITE(95906))) - 10.0))), Value(0.0), get(E2_67633, NM(478), SITE(95907))});
}
// strip 53049
Value w10560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_67713 = c[0]; Value t1_67714 = c[1]; Value o_67715 = c[2]; 
Value a2_67716 = get(self, NM(1556), SITE(96180)); Value i_67717 = ({ const Value t157053[] = {Value(Jround((num(t0_67713) / G.STEP2_1709))), Value(0.0), Value(G.SEE_1710)}; call(G.clamp4_264, undefined, t157053, uint32_t(3)); }); Value j_67718 = ({ const Value t157054[] = {Value(std::ceil((num(t1_67714) / G.STEP2_1709))), i_67717, Value(G.SEE_1710)}; call(G.clamp4_264, undefined, t157054, uint32_t(3)); });
double lo_67719 = 99.0; double hi_67720 = (-99.0);
{ Value k_67726 = i_67717;
for (; less(k_67726, j_67718, 2); (k_67726 = Value((num(k_67726) + 1.0)))) {
{
(void)(lo_67719 = ({ double t157056 = lo_67719; Jmin(t157056, num(element(a2_67716, k_67726))); }));
(void)(hi_67720 = ({ double t157057 = hi_67720; Jmax(t157057, num(element(a2_67716, k_67726))); }));
}
} }
if (truthy(({ const Value t157064 = ({ const Value t157058 = o_67715; !truthy(t157058) ? t157058 : Value(less(get(o_67715, NM(370), SITE(96181)), Value(0.0), 1)); }); !truthy(t157064) ? t157064 : Value((less(t0_67713, Value(1.2), 0) || (std::fabs(({ Value t157063 = ({ const Value t157059 = self; ({ const Value t157060[] = {get(self, NM(776), SITE(96182))}; invoke(t157059, NM(8), SITE(96183), t157060, uint32_t(1)); }); }); (num(t157063) - num(({ const Value t157061 = self; ({ const Value t157062[] = {get(self, NM(2992), SITE(96184))}; invoke(t157061, NM(8), SITE(96185), t157062, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_67727 = ({ const Value t157065 = self; ({ const Value t157066[] = {get(self, NM(776), SITE(96186))}; invoke(t157065, NM(8), SITE(96187), t157066, uint32_t(1)); }); });
(void)(lo_67719 = ({ double t157067 = lo_67719; Jmin(Jmin(t157067, num(g_67727)), Jmax(num(element(a2_67716, 0.0)), num(g_67727))); }));
(void)(hi_67720 = ({ double t157068 = hi_67720; Jmax(Jmax(t157068, num(g_67727)), Jmin(num(element(a2_67716, 0.0)), num(g_67727))); }));
}
}
Value h4_67721 = ({ const Value t157069[] = {get(self, NM(790), SITE(96188))}; call(G.halfOf_1700, undefined, t157069, uint32_t(1)); }); Value q2_67722 = get(get(self, NM(790), SITE(96189)), NM(732), SITE(96190)); Value z_67723 = ({ const Value t157070 = get(get(self, NM(790), SITE(96191)), NM(4), SITE(96192)); ({ const Value t157071[] = {(truthy(o_67715) ? get(o_67715, NM(103), SITE(96193)) : get(get(self, NM(790), SITE(96194)), NM(103), SITE(96195)))}; invoke(t157070, NM(497), SITE(96196), t157071, uint32_t(1)); }); }); double e_67724 = (truthy(({ const Value t157078 = ({ const Value t157076 = o_67715; !truthy(t157076) ? t157076 : Value(!equal(get(self, NM(152), SITE(96201)), null)); }); !truthy(t157078) ? t157078 : Value(({ double t157077 = lo_67719; (t157077 > (num(get(q2_67722, NM(126), SITE(96202))) - 0.5)); })); })) ? ({ Value t157075 = ({ double t157074 = ({ double t157073 = G.LANE_288; (t157073 * ({ Value t157072 = get(z_67723, NM(126), SITE(96197)); (num(t157072) - num(get(q2_67722, NM(126), SITE(96198)))); })); }); add(Value(t157074), get(z_67723, NM(1422), SITE(96199))); }); (num(t157075) - num(get(q2_67722, NM(1422), SITE(96200)))); }) : 0.0);
double off3_67725 = (({ Value t157079 = get(get(self, NM(790), SITE(96203)), NM(473), SITE(96204)); less(t157079, Value(Jmax((num(t1_67714) * num(get(get(self, NM(790), SITE(96205)), NM(296), SITE(96206)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1653), {Value((((({ double t157081 = G.OURS_289; (t157081 + ({ double t157080 = G.LANE_288; (t157080 * lo_67719); })); }) - num(h4_67721)) + e_67724) - off3_67725)), add(add(Value(({ double t157083 = G.OURS_289; (t157083 + ({ double t157082 = G.LANE_288; (t157082 * hi_67720); })); })), h4_67721), Value(e_67724)), t1_67714});
}
// fresh 53804
Value w10610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t158248 = G.GONE_1727; set(self, NM(12), Value(t158248), SITE(97427)); t158248; });
(void)({ const Value t158249 = null; set(self, NM(8), t158249, SITE(97428)); t158249; });
(void)({ const double t158250 = 0.0; set(self, NM(125), Value(t158250), SITE(97429)); t158250; });
(void)({ const bool t158251 = false; set(self, NM(1154), Value(t158251), SITE(97430)); t158251; });
return undefined;
}
// tuck 54056
Value w10629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68199 = c[0]; Value a2_68200 = c[1]; Value A3_68201 = c[2]; Value was_68202 = c[3]; 
if ((((less(get(o_68199, NM(81), SITE(97858)), Value(0.12), 0) || less(get(o_68199, NM(296), SITE(97859)), Value(1.3), 1)) || less(get(A3_68201, NM(3068), SITE(97860)), Value(0.7), 1)) || less(get(A3_68201, NM(149), SITE(97861)), Value(9.0), 1))) {
return a2_68200;
}
double run9_68203 = Jmin(3.0, num(add(Value(0.5), ({ const Value t158649 = self; ({ const Value t158650[] = {o_68199, get(o_68199, NM(81), SITE(97862))}; invoke(t158649, NM(617), SITE(97863), t158650, uint32_t(2)); }); })))); bool free4_68204 = (less(get(A3_68201, NM(158), SITE(97864)), Value(1.2), 1) && ({ Value t158652 = ({ const Value t158651 = get(o_68199, NM(3063), SITE(97865)); truthy(t158651) ? t158651 : Value(0.0); }); less(t158652, Value((G.BACK_1728 - 0.1)), 0); }));
if ((equal(was_68202, Value(2.0)) ? (free4_68204 && less(get(A3_68201, NM(149), SITE(97866)), Value((0.6 + run9_68203)), 0)) : (((less(get(A3_68201, NM(149), SITE(97867)), Value(0.75), 0) && less(get(o_68199, NM(296), SITE(97868)), Value(0.1), 0)) && free4_68204) && less(get(o_68199, NM(81), SITE(97869)), Value(0.2), 1)))) {
{
(void)({ const double t158653 = 2.0; set(o_68199, NM(3067), Value(t158653), SITE(97870)); t158653; });
return Value(0.0);
}
}
return (less(get(A3_68201, NM(149), SITE(97873)), Value(0.55), 1) ? Value(Jmax(num(a2_68200), (({ double t158654 = Jmin(1.3, (num(get(A3_68201, NM(149), SITE(97871))) - 0.3)); (t158654 - num(get(o_68199, NM(296), SITE(97872)))); }) * 1.5))) : a2_68200);
}
// function 56091
Value w10763(const Call& c) { (void)c;   const double x_68885 = num(c.fn->held_()[0]);  Value t_68904 = c[0]; 
return Value((less(Value(x_68885), get(t_68904, NM(103), SITE(100635)), 1) && less(Value(x_68885), get(t_68904, NM(101), SITE(100636)), 0)));
}
// function 56191
Value w10789(const Call& c) { (void)c;   const Value a2_69021 = c.fn->held_()[0]; const double m3_69023 = num(c.fn->held_()[1]); const Value b_69022 = c.fn->held_()[2];  Value i_69024 = c[0]; 
return Value((less(a2_69021, add(get(i_69024, NM(103), SITE(100803)), Value(m3_69023)), 0) && less(b_69022, Value((num(get(i_69024, NM(103), SITE(100804))) - m3_69023)), 1)));
}
// function 56423
Value w10828(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69279 = c.fn->held_()[0]; const Value dirt2_69286 = c.fn->held_()[1]; const Value area6_69282 = c.fn->held_()[2]; const Value j_69278 = c.fn->held_()[3];  Value h4_69288 = c[0]; 
Value X_69289 = add(S03_69279, Value(({ Value t161648 = ({ const Value t161647[] = {Value(0.0)}; call(h4_69288, undefined, t161647, uint32_t(1)); }); (num(t161648) * G.CELL6_1813); }))); double l_69290 = (5.0 + (14.0 * num(({ const Value t161649[] = {Value(1.0)}; call(h4_69288, undefined, t161649, uint32_t(1)); })))); Value o_69291 = ({ Value t161651 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t161651, double(i32((num(({ const Value t161650[] = {Value(2.0)}; call(h4_69288, undefined, t161650, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t161654 = ({ const Value t161652[] = {X_69289}; call(dirt2_69286, undefined, t161652, uint32_t(1)); }); !truthy(t161654) ? t161654 : ({ const Value t161653[] = {add(X_69289, Value(l_69290))}; call(dirt2_69286, undefined, t161653, uint32_t(1)); }); }))) {
(void)({ const Value t161655[] = {({ const Value t161656 = self; ({ const Value t161657[] = {add(X_69289, Value((l_69290 / 2.0))), o_69291, Value((0.45 + (0.5 * num(({ const Value t161658[] = {Value(3.0)}; call(h4_69288, undefined, t161658, uint32_t(1)); }))))), Value((l_69290 / 1.6)), ({ double t161661 = (num(j_69278) * 3.0); add(Value(t161661), ({ const Value t161659[] = {Value((num(({ const Value t161660[] = {Value(4.0)}; call(h4_69288, undefined, t161660, uint32_t(1)); })) * 900.0))}; call(G.floor_1820, undefined, t161659, uint32_t(1)); })); })}; invoke(t161656, NM(1957), SITE(100886), t161657, uint32_t(5)); }); }), Value((less(({ const Value t161662[] = {Value(5.0)}; call(h4_69288, undefined, t161662, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(286), {Value(3.0)})}; call(area6_69282, undefined, t161655, uint32_t(3)); });
}
return undefined;
}
// function 56455
Value w10833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_69311 = c.fn->held_()[0]; const Value on14_69318 = c.fn->held_()[1]; const Value area6_69314 = c.fn->held_()[2];  Value h4_69325 = c[0]; 
double X_69326 = (8.0 * num(({ const Value t161740[] = {Value((num(add(S03_69311, Value(({ Value t161742 = ({ const Value t161741[] = {Value(0.0)}; call(h4_69325, undefined, t161741, uint32_t(1)); }); (num(t161742) * G.CELL6_1813); })))) / 8.0))}; call(G.floor_1820, undefined, t161740, uint32_t(1)); }))); Value o_69327 = (less(({ const Value t161745[] = {Value(1.0)}; call(h4_69325, undefined, t161745, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t161743 = self; ({ const Value t161744[] = {Value(X_69326), Value((-1.0)), Value(0.0)}; invoke(t161743, NM(776), SITE(100911), t161744, uint32_t(3)); }); }));
if ((equal(o_69327, null) || !truthy(({ const Value t161746[] = {Value(X_69326), Value((X_69326 + 8.0))}; call(on14_69318, undefined, t161746, uint32_t(2)); })))) {
return undefined;
}
double f3_69328 = (less(({ const Value t161749[] = {Value(2.0)}; call(h4_69325, undefined, t161749, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t161747[] = {Value(3.0)}; call(h4_69325, undefined, t161747, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t161748[] = {Value(3.0)}; call(h4_69325, undefined, t161748, uint32_t(1)); }))))); double n3_69329 = (less(({ const Value t161750[] = {Value(4.0)}; call(h4_69325, undefined, t161750, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t161751[] = {listed({listed({Value(X_69326), Value((num(o_69327) - 1.8))}), listed({Value((X_69326 + (8.0 * n3_69329))), Value((num(o_69327) - 1.8))}), listed({Value((X_69326 + (8.0 * n3_69329))), add(o_69327, Value(1.8))}), listed({Value(X_69326), add(o_69327, Value(1.8))})}), Value(f3_69328), made(SHAPE(1683), {Value(0.35)})}; call(area6_69314, undefined, t161751, uint32_t(3)); });
return undefined;
}
// x 60890
double f11066(Value i_69928, Value n3_69920, double m3_69922) { Globals& G = *now_; 
return ({ double t162766 = (({ Value t162765 = add(Value((num(n3_69920) * m3_69922)), i_69928); (num(t162765) - G.PAD_1973); }) + 0.5); (t162766 * G.STEP4_1972); });
}
// function 60998
Value w11088(const Call& c) { (void)c;     Value q2_70036 = c[0]; 
return ({ Arr* t163010 = array(3); t163010->push(element(q2_70036, 0.0)); t163010->push(Value((num(element(q2_70036, 1.0)) * 0.06))); spread(t163010, ({ const Value t163011 = q2_70036; ({ const Value t163012[] = {Value(2.0)}; invoke(t163011, NM(74), SITE(101499), t163012, uint32_t(1)); }); })); Value{t163010}; });
}
// function 61412
Value w11150(const Call& c) { (void)c;     Value a2_70221 = c[0]; 
return get(a2_70221, NM(1184), SITE(101797));
}
// shop 62780
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70647 = c[0]; Value i_70648 = c[1]; Value B14_70649 = c[2]; Value T6_70650 = c[3]; 
(void)({ const Value t164846 = B14_70649; ({ const Value t164847[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t164848 = T6_70650; ({ const Value t164849[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t164848, NM(876), SITE(102640), t164849, uint32_t(1)); }); })}; invoke(t164846, NM(120), SITE(102641), t164847, uint32_t(5)); }); });
(void)({ const Value t164850 = B14_70649; ({ const Value t164851[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t164852 = T6_70650; ({ const Value t164853[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t164852, NM(876), SITE(102642), t164853, uint32_t(1)); }); })}; invoke(t164850, NM(581), SITE(102643), t164851, uint32_t(2)); }); });
(void)({ const Value t164854 = T6_70650; ({ const Value t164855[] = {B14_70649}; invoke(t164854, NM(673), SITE(102644), t164855, uint32_t(1)); }); });
(void)({ const Value t164856 = B14_70649; ({ const Value t164857[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t164858 = T6_70650; ({ const Value t164859[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t164858, NM(876), SITE(102645), t164859, uint32_t(1)); }); })}; invoke(t164856, NM(120), SITE(102646), t164857, uint32_t(5)); }); });
(void)({ const Value t164860 = B14_70649; ({ const Value t164861[] = {TX(2174), Value(3.15), Value(3.5), Value(0.6), ({ const Value t164862 = K2_70647; ({ const Value t164863[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t164862, NM(555), SITE(102647), t164863, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164860, NM(39), SITE(102648), t164861, uint32_t(7)); }); });
(void)({ const Value t164864[] = {B14_70649, T6_70650, listed({listed({TX(5113), Value((-7.0))}), listed({TX(11904), Value((-4.9))}), listed({TX(1734), Value(4.02)}), listed({TX(1090), Value(8.1)})})}; call(G.front2_2085, undefined, t164864, uint32_t(3)); });
return undefined;
}
// function 62924
Value w11259(const Call& c) { (void)c;   const Value lane3_70707 = c.fn->held_()[0]; const Value us_70714 = c.fn->held_()[1]; const Value ahead3_70709 = c.fn->held_()[2];  Value q2_70728 = c[0]; 
return (equal(lane3_70707, TX(11858)) ? Value(true) : ({ const bool t165163 = (less(q2_70728, add(us_70714, Value(1.0)), 2) && !(equal(q2_70728, us_70714) && less(us_70714, Value(0.0), 1))); t165163 ? Value(t165163) : ahead3_70709; }));
}
// function 63243
Value w11292(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70871 = c.fn->held_()[0];  Value q2_70872 = c[0]; 
Value o_70873 = ({ const Value t165699 = K2_70871; ({ const Value t165700[] = {({ const Value t165701 = get(K2_70871, NM(207), SITE(103538)); ({ const Value t165702[] = {q2_70872}; invoke(t165701, NM(193), SITE(103539), t165702, uint32_t(1)); }); }), get(get(K2_70871, NM(207), SITE(103540)), NM(104), SITE(103541)), Value(0.12)}; invoke(t165699, NM(556), SITE(103542), t165700, uint32_t(3)); }); });
return (less(get(get(K2_70871, NM(207), SITE(103546)), NM(65), SITE(103547)), Value(0.01), 1) ? ({ const Value t165703 = K2_70871; ({ const Value t165704[] = {o_70873, ({ const Value t165705[] = {q2_70872}; call(G.lampOn_2081, undefined, t165705, uint32_t(1)); }), Value((0.3 * num(get(get(K2_70871, NM(207), SITE(103543)), NM(65), SITE(103544)))))}; invoke(t165703, NM(556), SITE(103545), t165704, uint32_t(3)); }); }) : o_70873);
}
// breed 67380
Value w11358(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71071 = c[0]; 
return ({ const Value t166504 = S44_71071; ({ const Value t166505[] = {({ const Value t166507 = ({ Value t166506 = G.DOGS2_2152; element(t166506, get(get(S44_71071, NM(219), SITE(104130)), NM(104), SITE(104131))); }); truthy(t166507) ? t166507 : get(G.DOGS2_2152, NM(799), SITE(104132)); })}; invoke(t166504, NM(1128), SITE(104133), t166505, uint32_t(1)); }); });
}
// when 68520
Value w11434(const Call& c) { (void)c;     Value N8_71290 = c[0]; 
return Value(less(get(N8_71290, NM(613), SITE(105276)), Value(0.25), 1));
}
// function 68625
static Sleeper g11443(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71318 = c[0]; 
Value s2_71319 = ({ const Value t168326 = S44_71318; ({ const Value t168327[] = {TX(13), TX(9)}; invoke(t168326, NM(1128), SITE(105431), t168327, uint32_t(2)); }); }); Value a2_71320 = ({ const Value t168328 = S44_71318; ({ const Value t168329[] = {({ const Value t168330 = S44_71318; ({ const Value t168331[] = {TX(53), TX(1119), TX(1363)}; invoke(t168330, NM(1128), SITE(105432), t168331, uint32_t(3)); }); }), s2_71319}; invoke(t168328, NM(1129), SITE(105433), t168329, uint32_t(2)); }); });
(void)({ const Value t168332 = S44_71318; ({ const Value t168333[] = {TX(1672), Value((-20.0)), a2_71320}; invoke(t168332, NM(1113), SITE(105434), t168333, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168334 = a2_71320; ({ const Value t168335[] = {get(S44_71318, NM(7), SITE(105435)), get(S44_71318, NM(493), SITE(105436)), made(SHAPE(270), {Value(0.9)})}; invoke(t168334, NM(1127), SITE(105437), t168335, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168336 = a2_71320; ({ const Value t168337[] = {TX(1396), Value(4.0)}; invoke(t168336, NM(1131), SITE(105438), t168337, uint32_t(2)); }); })});
(void)({ const Value t168338 = S44_71318; ({ const Value t168339[] = {TX(1672), Value((-20.0)), a2_71320}; invoke(t168338, NM(1113), SITE(105439), t168339, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168340 = a2_71320; ({ const Value t168341[] = {Value((equal(s2_71319, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {Value(0.9)})}; invoke(t168340, NM(143), SITE(105440), t168341, uint32_t(2)); }); })});
co_return undefined;
}
Value w11443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 69422
Value w11467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71391 = c[0]; Value o_71392 = c[1]; Value x_71393 = c[2]; Value z_71394 = c[3]; 
(void)({ const Value t168614 = global(NM(50), SITE(105633)); ({ const Value t168615[] = {self, made(SHAPE(1770), {S44_71391, x_71393, z_71394, Value(1.0), TX(500), Value(0.0), Value(({ const Value t168616 = get(S44_71391, NM(1083), SITE(105634)); const Value t168618 = get(t168616, NM(3130), SITE(105635)); const double t168619 = (num(t168618) + 1.0); set(t168616, NM(3130), Value(t168619), SITE(105636)); t168619; }))}), o_71392}; invoke(t168614, NM(55), SITE(105637), t168615, uint32_t(3)); }); });
return self;
}
// do 69556
static Sleeper g11477(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose4_71436 = c[0]; Value t168783 = c[1]; if (t168783.undef()) t168783 = Value(2.0); Value secs2_71437 = t168783; Value t168784 = c[2]; if (t168784.undef()) t168784 = Value(object()); Value o_71438 = t168784; 
if (truthy(({ const bool t168785 = !truthy(get(self, NM(664), SITE(105789))); !t168785 ? Value(t168785) : get(get(self, NM(1083), SITE(105790)), NM(1126), SITE(105791)); }))) {
{
if (truthy(({ const Value t168786 = G.NOAIR_2199; ({ const Value t168787[] = {pose4_71436}; invoke(t168786, NM(84), SITE(105792), t168787, uint32_t(1)); }); }))) {
{
(void)(pose4_71436 = TX(499));
(void)(o_71438 = ({ Obj* t168788 = object(2); copyInto(t168788, o_71438); t168788->put(NM(84), ({ 0.0; undefined; })); Value{t168788}; }));
}
} else {
(void)(pose4_71436 = ({ const Value t168790 = ({ Value t168789 = G.SIP_2200; element(t168789, pose4_71436); }); truthy(t168790) ? t168790 : pose4_71436; }));
}
}
}
const Value t168791 = o_71438; needObject(t168791); Value dir_71439 = get(t168791, NM(370), SITE(105793)); Value t168792 = get(t168791, NM(3), SITE(105794)); if (t168792.undef()) t168792 = Value(90.0); Value most2_71440 = t168792; Value more8_71441 = restOf(t168791, {NM(370), NM(3)});
if ((equal(pose4_71436, TX(1122)) && equal(get(o_71438, NM(84), SITE(105795)), TX(1136)))) {
(void)({ const Value t168793 = get(self, NM(846), SITE(105796)); ({ const Value t168794[] = {TX(4720), Value((-30.0)), self, Value(0.8)}; invoke(t168793, NM(1113), SITE(105797), t168794, uint32_t(4)); }); });
}
if (truthy(dir_71439)) {
(void)({ const Value t168795 = dir_71439; set(self, NM(370), t168795, SITE(105798)); t168795; });
}
if (({ Value t168796 = get(self, NM(361), SITE(105799)); !equal(t168796, pose4_71436); })) {
(void)({ const double t168797 = 0.0; set(self, NM(174), Value(t168797), SITE(105800)); t168797; });
}
(void)({ const Value t168798 = pose4_71436; set(self, NM(361), t168798, SITE(105801)); t168798; });
Value was_71442 = Value(object());
for (Keys t168799(more8_71441); t168799.next();) { Value k_71444 = t168799.now();
{
(void)({ const Value t168800 = element(self, k_71444); put(was_71442, k_71444, t168800); t168800; });
(void)({ const Value t168801 = element(more8_71441, k_71444); put(self, k_71444, t168801); t168801; });
}
}
Value t_71443 = Value(0.0);
while ((equal(Value(kindOf(secs2_71437)), TX(543)) ? (!truthy(call(secs2_71437, undefined, nullptr, uint32_t(0))) && less(t_71443, most2_71440, 0)) : less(t_71443, secs2_71437, 0))) {
(void)(t_71443 = ({ Value t168802 = t_71443; add(t168802, (co_await Rest{undefined})); }));
}
(void)({ const Value t168803 = global(NM(50), SITE(105802)); ({ const Value t168804[] = {self, was_71442}; invoke(t168803, NM(55), SITE(105803), t168804, uint32_t(2)); }); });
if (!truthy(get(o_71438, NM(1123), SITE(105804)))) {
{
(void)({ const Value t168806 = ({ const Value t168805 = get(self, NM(723), SITE(105805)); truthy(t168805) ? t168805 : TX(500); }); set(self, NM(361), t168806, SITE(105806)); t168806; });
(void)({ const double t168807 = 0.0; set(self, NM(174), Value(t168807), SITE(105807)); t168807; });
}
}
co_return undefined;
}
Value w11477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 70232
double f11566(double a2_71722, double b_71723, Value R6_71713) { 
return (a2_71722 + ((b_71723 - a2_71722) * num(call(R6_71713, undefined, nullptr, uint32_t(0)))));
}
// flowers 70779
Value w11680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72292 = c[0]; Value a2_72293 = c[1]; Value x_72294 = c[2]; Value y_72295 = c[3]; Value m3_72296 = c[4]; Value t_72297 = c[5]; 
Value P15_72298 = ({ const Value t170725[] = {K2_72292, a2_72293, x_72294, y_72295, m3_72296}; call(G.pen2_2212, undefined, t170725, uint32_t(5)); });
{ double i_72299 = 0.0;
for (; (i_72299 < 6.0); (i_72299 = (i_72299 + 1.0))) {
{
(void)({ const Value t170727 = P15_72298; ({ const Value t170728[] = {listed({listed({Value(((i_72299 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_72299 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t170729[] = {TX(844)}; call(t_72297, undefined, t170729, uint32_t(1)); }), Value(0.015)}; invoke(t170727, NM(49), SITE(107376), t170728, uint32_t(3)); }); });
(void)({ const Value t170730 = P15_72298; ({ const Value t170731[] = {Value(((i_72299 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t170732[] = {({ Value t170733 = listed({TX(845), TX(846), TX(11997)}); element(t170733, Jmod(i_72299, 3.0)); })}; call(t_72297, undefined, t170732, uint32_t(1)); }), Value(false)}; invoke(t170730, NM(349), SITE(107377), t170731, uint32_t(5)); }); });
}
} }
return undefined;
}
// startle 71074
Value w11711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t171247 = get(self, NM(502), SITE(107761)); equal(t171247, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(117), SITE(107762)), SITE(107763)), Value(4.0), 1))) {
return undefined;
}
Value k_72525 = (less(({ const Value t171248 = self; invoke(t171248, NM(1383), SITE(107764), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(11639) : TX(11637)); Value K2_72526 = element(G.KIND8_2216, k_72525); Value z_72527 = ({ const Value t171249[] = {Value(60.0), Value(130.0), ({ const Value t171250 = self; invoke(t171250, NM(1383), SITE(107765), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171249, uint32_t(3)); }); double dir_72528 = (less(({ const Value t171251 = self; invoke(t171251, NM(1383), SITE(107766), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_72529 = double(i32((4.0 + (6.0 * num(({ const Value t171252 = self; invoke(t171252, NM(1383), SITE(107767), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t171253 = get(self, NM(117), SITE(107768)); ({ const Value t171254[] = {made(SHAPE(1811), {k_72525, K2_72526, z_72527, ({ Arr* t171255 = array(2); spread(t171255, get(K2_72526, NM(296), SITE(107769))); t171255->push(({ const Value t171256 = self; invoke(t171256, NM(1383), SITE(107770), nullptr, uint32_t(0)); })); const Value t171255r = call(G.mix3_265, undefined, t171255->a, uint32_t(t171255->n)); keep(t171255); t171255r; }), Value(n3_72529), add(get(K2_72526, NM(722), SITE(107771)), Value(8.0)), Value(dir_72528), ({ Value t171259 = get(self, NM(103), SITE(107772)); add(t171259, ({ const Value t171257[] = {Value(6.0), Value(40.0), ({ const Value t171258 = self; invoke(t171258, NM(1383), SITE(107773), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171257, uint32_t(3)); })); }), add(({ const Value t171260 = get(self, NM(4), SITE(107774)); ({ const Value t171261[] = {get(self, NM(103), SITE(107775))}; invoke(t171260, NM(42), SITE(107776), t171261, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t171262 = self; invoke(t171262, NM(1383), SITE(107777), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(107778)), Value(2.6)})}; invoke(t171253, NM(2), SITE(107779), t171254, uint32_t(1)); }); });
(void)({ const Value t171263 = get(self, NM(1449), SITE(107780)); ({ const Value t171264[] = {made(SHAPE(422), {TX(12008), z_72527, Value(0.2)})}; invoke(t171263, NM(2), SITE(107781), t171264, uint32_t(1)); }); });
return undefined;
}
// function 72346
Value w11757(const Call& c) { (void)c;   const Value K2_72779 = c.fn->held_()[0]; const double X_72782 = num(c.fn->held_()[1]); const Value g_72781 = c.fn->held_()[2];   
return f1946(K2_72779, X_72782, g_72781);
}
// S11 72632
Value w11834(const Call& c) { (void)c;     Value t_72790 = c[0]; 
return Value(({ double t172061 = (num(t_72790) * num(t_72790)); (t172061 * (3.0 - (2.0 * num(t_72790)))); }));
}
// heavenOf 74383
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value w_73669 = c[0]; 
Value h4_73670 = ({ const Value t173652 = G.heavens2_2334; ({ const Value t173653[] = {w_73669}; invoke(t173652, NM(75), SITE(109283), t173653, uint32_t(1)); }); });
if (!truthy(h4_73670)) {
(void)({ const Value t173654 = G.heavens2_2334; ({ const Value t173655[] = {w_73669, (h4_73670 = ({ const Value t173656[] = {w_73669}; construct(G.Heaven_2333, t173656, uint32_t(1)); }))}; invoke(t173654, NM(76), SITE(109284), t173655, uint32_t(2)); }); });
}
return h4_73670;
}
// line 74977
Value w11970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t173856 = get(self, NM(3173), SITE(109476)); equal(t173856, Value(G.LIVE2_2338)); })) {
return (truthy(get(self, NM(1015), SITE(109483))) ? glue({get(get(self, NM(1136), SITE(109477)), NM(91), SITE(109478)), TX(12040), Value(Jround(num(get(get(self, NM(1015), SITE(109479)), NM(490), SITE(109480))))), TX(12041), G.CREDIT_2348}) : glue({TX(12042), get(get(self, NM(1136), SITE(109481)), NM(91), SITE(109482)), TX(12043), G.CREDIT_2348}));
}
Value n3_73735 = get(self, NM(219), SITE(109484)); Value T6_73736 = ({ const Value t173860 = ({ Value t173858; t173858 = ({ const Value t173859 = get(self, NM(1286), SITE(109485)); if (t173859.none()) goto L173857; get(t173859, NM(490), SITE(109486)); }); L173857: t173858; }); !t173860.none() ? t173860 : Value(10.0); });
if ((((equal(n3_73735, TX(12044)) || equal(n3_73735, TX(12035))) || equal(n3_73735, TX(12030))) && less(get(self, NM(766), SITE(109487)), Value(14.0), 1))) {
return TX(12045);
}
if ((equal(n3_73735, TX(12036)) && !truthy(get(self, NM(744), SITE(109488))))) {
return TX(12046);
}
return (({ Value t173861 = get(self, NM(3173), SITE(109490)); equal(t173861, Value(G.RANDOM_2339)); }) ? get(self, NM(91), SITE(109489)) : TX(2));
}
// function 76511
Value w12088(const Call& c) { (void)c;   const Value c2_74322 = c.fn->held_()[0];  Value p_74394 = c[0]; Value i_74395 = c[1]; 
return ({ const Value t176225 = c2_74322; const Value t176226 = element(t176225, (truthy(i_74395) ? TX(257) : TX(258))); ({ const Value t176227[] = {element(p_74394, 0.0), element(p_74394, 1.0)}; call(t176226, t176225, t176227, uint32_t(2)); }); });
}
// hoist 77939
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value p_75479 = c[0]; Value t178118 = c[1]; if (t178118.undef()) t178118 = Value(object()); Value s2_75480 = t178118; 
Value a2_75481 = ({ const Value t178119 = get(s2_75480, NM(270), SITE(112966)); truthy(t178119) ? t178119 : Value(0.0); }); Value L5_75482 = ({ const Value t178120 = get(s2_75480, NM(143), SITE(112967)); !t178120.none() ? t178120 : Value(1.05); }); Value e_75483 = listed({Value(((-num(add(L5_75482, Value(0.2)))) * std::cos(num(a2_75481)))), Value((1.42 + (num(add(L5_75482, Value(0.2))) * std::sin(num(a2_75481)))))}); Value Y_75484 = TX(4380);
(void)({ const Value t178121 = p_75479; ({ const Value t178122[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t178121, NM(239), SITE(112968), t178122, uint32_t(3)); }); });
(void)({ const Value t178123 = p_75479; ({ const Value t178124[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_75484, Value(0.07)}; invoke(t178123, NM(570), SITE(112969), t178124, uint32_t(3)); }); });
(void)({ const Value t178125 = p_75479; ({ const Value t178126[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_75484, Value(0.075)}; invoke(t178125, NM(570), SITE(112970), t178126, uint32_t(3)); }); });
(void)({ const Value t178127 = p_75479; ({ const Value t178128[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_75484, Value(0.04)}; invoke(t178127, NM(570), SITE(112971), t178128, uint32_t(3)); }); });
for (Walk t178129(listed({Value((-1.27)), Value(0.2)})); t178129.next();) { Value q2_75486 = t178129.now();
(void)({ const Value t178130 = p_75479; ({ const Value t178131[] = {q2_75486, Value(0.045), Value(0.045), TX(652)}; invoke(t178130, NM(171), SITE(112972), t178131, uint32_t(4)); }); });
}
Value m3_75485 = listed({Value(((-0.62) * std::cos(num(a2_75481)))), Value(((1.42 + (0.62 * std::sin(num(a2_75481)))) - 0.04))});
(void)({ const Value t178132 = p_75479; ({ const Value t178133[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t178134[] = {Value(0.06), element(m3_75485, 0.0), Value(0.62)}; call(G.mix7_2399, undefined, t178134, uint32_t(3)); }), ({ const Value t178135[] = {Value(0.62), element(m3_75485, 1.0), Value(0.62)}; call(G.mix7_2399, undefined, t178135, uint32_t(3)); })})}), TX(4428), Value(0.075)}; invoke(t178132, NM(570), SITE(112973), t178133, uint32_t(3)); }); });
(void)({ const Value t178136 = p_75479; ({ const Value t178137[] = {listed({listed({({ const Value t178138[] = {Value(0.06), element(m3_75485, 0.0), Value(0.55)}; call(G.mix7_2399, undefined, t178138, uint32_t(3)); }), ({ const Value t178139[] = {Value(0.62), element(m3_75485, 1.0), Value(0.55)}; call(G.mix7_2399, undefined, t178139, uint32_t(3)); })}), m3_75485}), TX(12103), Value(0.032)}; invoke(t178136, NM(570), SITE(112974), t178137, uint32_t(3)); }); });
(void)({ const Value t178140 = p_75479; ({ const Value t178141[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_75481)))), Value((1.42 + (0.62 * std::sin(num(a2_75481)))))})}), Y_75484, Value(0.085)}; invoke(t178140, NM(570), SITE(112975), t178141, uint32_t(3)); }); });
(void)({ const Value t178142 = p_75479; ({ const Value t178143[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_75481)))), Value((1.42 + (0.6 * std::sin(num(a2_75481)))))}), e_75483}), TX(12104), Value(0.06)}; invoke(t178142, NM(570), SITE(112976), t178143, uint32_t(3)); }); });
(void)({ const Value t178144 = p_75479; ({ const Value t178145[] = {Value(0.0), Value(1.42), Value(0.035), TX(1840)}; invoke(t178144, NM(171), SITE(112977), t178145, uint32_t(4)); }); });
if (({ Value t178146 = get(s2_75480, NM(804), SITE(112978)); !equal(t178146, ({ 0.0; undefined; })); })) {
(void)({ const Value t178147 = p_75479; ({ const Value t178148[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_75480, NM(804), SITE(112979))))))})}), G.STEEL4_2406, Value(0.022)}; invoke(t178147, NM(570), SITE(112980), t178148, uint32_t(3)); }); });
}
return e_75483;
}
// boxjack 77962
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value p_75496 = c[0]; Value t178157 = c[1]; if (t178157.undef()) t178157 = Value(0.95); Value h4_75497 = t178157; 
(void)({ const Value t178158 = p_75496; ({ const Value t178159[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t178158, NM(239), SITE(112982), t178159, uint32_t(3)); }); });
for (Walk t178160(listed({Value((-1.0)), Value(1.0)})); t178160.next();) { Value d_75498 = t178160.now();
{
(void)({ const Value t178161 = p_75496; ({ const Value t178162[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_75498) * 0.3)), Value(0.07)})}), TX(12072), Value(0.045)}; invoke(t178161, NM(570), SITE(112983), t178162, uint32_t(3)); }); });
(void)({ const Value t178163 = p_75496; ({ const Value t178164[] = {Value((num(d_75498) * 0.3)), Value(0.035), Value(0.035), TX(652)}; invoke(t178163, NM(171), SITE(112984), t178164, uint32_t(4)); }); });
}
}
(void)({ const Value t178165 = p_75496; ({ const Value t178166[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(12072), Value(1.0), Value(0.01)}; invoke(t178165, NM(61), SITE(112985), t178166, uint32_t(7)); }); });
(void)({ const Value t178167 = p_75496; ({ const Value t178168[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_75497) - 0.86))), TX(12077)}; invoke(t178167, NM(61), SITE(112986), t178168, uint32_t(5)); }); });
(void)({ const Value t178169 = p_75496; ({ const Value t178170[] = {Value((-0.19)), Value((num(h4_75497) - 0.06)), Value(0.38), Value(0.045), TX(1840), Value(1.0), Value(0.01)}; invoke(t178169, NM(61), SITE(112987), t178170, uint32_t(7)); }); });
(void)({ const Value t178171 = p_75496; ({ const Value t178172[] = {listed({listed({Value((-0.18)), Value((num(h4_75497) - 0.02))}), listed({Value((-0.2)), add(h4_75497, Value(0.03))})}), TX(1840), Value(0.02)}; invoke(t178171, NM(117), SITE(112988), t178172, uint32_t(3)); }); });
(void)({ const Value t178173 = p_75496; ({ const Value t178174[] = {listed({listed({Value(0.18), Value((num(h4_75497) - 0.02))}), listed({Value(0.2), add(h4_75497, Value(0.03))})}), TX(1840), Value(0.02)}; invoke(t178173, NM(117), SITE(112989), t178174, uint32_t(3)); }); });
(void)({ const Value t178175 = p_75496; ({ const Value t178176[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL4_2406, Value(0.018)}; invoke(t178175, NM(570), SITE(112990), t178176, uint32_t(3)); }); });
return undefined;
}
// torquecase 78298
Value w12248(const Call& c) { (void)c;     Value p_75652 = c[0]; Value t178729 = c[1]; if (t178729.undef()) t178729 = Value(object()); Value s2_75653 = t178729; 
(void)({ const Value t178730 = p_75652; ({ const Value t178731[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(4217), Value(1.0), Value(0.012)}; invoke(t178730, NM(61), SITE(113297), t178731, uint32_t(7)); }); });
if (truthy(get(s2_75653, NM(137), SITE(113298)))) {
{
(void)({ const Value t178732 = p_75652; ({ const Value t178733[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(825)}; invoke(t178732, NM(61), SITE(113299), t178733, uint32_t(5)); }); });
(void)({ const Value t178734 = p_75652; ({ const Value t178735[] = {Value(0.0), Value(0.055), Value(function(w12249, "", 1, {}, 2)), Value(1.2)}; invoke(t178734, NM(664), SITE(113300), t178735, uint32_t(4)); }); });
}
}
if (!equal(get(s2_75653, NM(664), SITE(113301)), Value(0.0))) {
(void)({ const Value t178736 = p_75652; ({ const Value t178737[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(4067), Value(0.022)}; invoke(t178736, NM(117), SITE(113302), t178737, uint32_t(3)); }); });
}
return undefined;
}
// things 78347
Value w12263(const Call& c) { (void)c;      
return Value(array());
}
// turn8 78516
Value f12275(Value f3_75703, Value p_75694, Value hx7_75699, Value hy2_75700, Value G22_75695, double a2_75701) { 
return ({ const Value t178841 = p_75694; ({ const Value t178842[] = {hx7_75699, Value((num(hy2_75700) - num(get(G22_75695, NM(61), SITE(113350))))), Value(function(w12276, "", 1, {hx7_75699, G22_75695, hy2_75700, f3_75703}, 2)), Value(a2_75701)}; invoke(t178841, NM(664), SITE(113351), t178842, uint32_t(4)); }); });
}
// state 78668
Value w12305(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// lit 79438
Value w12360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76023 = c[0]; Value T6_76024 = c[1]; const Value t179405 = c[2]; needObject(t179405); Value own9_76025 = get(t179405, NM(484), SITE(113611)); Value zMe_76026 = get(t179405, NM(1518), SITE(113612)); Value len3_76027 = get(t179405, NM(85), SITE(113613)); Value t179406 = get(t179405, NM(392), SITE(113614)); if (t179406.undef()) t179406 = Value(0.0); Value brake_76028 = t179406; 
const Value t179407 = K2_76023; needObject(t179407); Value L5_76029 = get(t179407, NM(207), SITE(113615)); Value mixc18_76030 = get(t179407, NM(556), SITE(113616)); Value dark5_76031 = ({ const Value t179408[] = {get(L5_76029, NM(65), SITE(113617)), Value(0.05), Value(0.55)}; call(G.ease6_2524, undefined, t179408, uint32_t(3)); });
if (less(dark5_76031, Value(0.0), 2)) {
{
for (Walk t179409(get(self, NM(117), SITE(113618))); t179409.next();) { Value p_76033 = t179409.now();
(void)({ const Value t179410 = get(p_76033, NM(178), SITE(113619)); set(p_76033, NM(186), t179410, SITE(113620)); t179410; });
}
return undefined;
}
}
Value S44_76032 = Value(array());
{
Value on14_76034 = ({ const Value t179411 = get(K2_76023, NM(1428), SITE(113621)); !t179411.none() ? t179411 : dark5_76031; });
(void)({ const Value t179412 = S44_76032; ({ const Value t179413[] = {listed({own9_76025, zMe_76026, Value(1.0), Value((num(len3_76027) / 2.0)), on14_76034, Value(({ double t179414 = (num(on14_76034) * 0.3); Jmax(t179414, (less(brake_76028, Value(0.05), 1) ? 1.0 : 0.0)); }))})}; invoke(t179412, NM(2), SITE(113622), t179413, uint32_t(1)); }); });
}
for (Walk t179415(get(T6_76024, NM(117), SITE(113623))); t179415.next();) { Value o_76035 = t179415.now();
if (((!truthy(get(o_76035, NM(780), SITE(113624))) && (std::fabs((num(get(o_76035, NM(103), SITE(113625))) - num(own9_76025))) < 75.0)) && !equal(get(o_76035, NM(152), SITE(113626)), TX(2164)))) {
(void)({ const Value t179416 = S44_76032; ({ const Value t179417[] = {listed({get(o_76035, NM(103), SITE(113627)), ({ const Value t179418 = get(K2_76023, NM(500), SITE(113628)); ({ const Value t179419[] = {get(o_76035, NM(103), SITE(113629)), get(o_76035, NM(81), SITE(113630)), get(o_76035, NM(370), SITE(113631))}; invoke(t179418, NM(493), SITE(113632), t179419, uint32_t(3)); }); }), get(o_76035, NM(370), SITE(113633)), Value((num(({ const Value t179420 = get(o_76035, NM(85), SITE(113634)); truthy(t179420) ? t179420 : Value(4.5); })) / 2.0)), Value((truthy(get(o_76035, NM(393), SITE(113635))) ? 0.0 : (num(dark5_76031) * 0.75))), Value((less(get(o_76035, NM(392), SITE(113637)), Value(0.3), 1) ? 1.0 : (truthy(get(o_76035, NM(393), SITE(113636))) ? 0.0 : (num(dark5_76031) * 0.3))))})}; invoke(t179416, NM(2), SITE(113638), t179417, uint32_t(1)); }); });
}
}
for (Walk t179421(get(self, NM(117), SITE(113639))); t179421.next();) { Value p_76036 = t179421.now();
{
if (equal(get(p_76036, NM(83), SITE(113640)), TX(12323))) {
{
(void)({ const Value t179422 = get(p_76036, NM(178), SITE(113641)); set(p_76036, NM(186), t179422, SITE(113642)); t179422; });
continue;
}
}
Value raw_76037 = ({ const Value t179423 = get(p_76036, NM(1750), SITE(113643)); truthy(t179423) ? t179423 : get(G.RAW2_2529, NM(1180), SITE(113644)); }); Value n3_76038 = (truthy(({ Value t179433; t179433 = ({ const Value t179434 = get(get(K2_76023, NM(500), SITE(113653)), NM(1902), SITE(113654)); if (t179434.none()) goto L179432; get(t179434, NM(93), SITE(113655)); }); L179432: t179433; })) ? get(p_76036, NM(178), SITE(113645)) : ({ const Value t179425 = p_76036; Value t179424 = get(t179425, NM(607), SITE(113646)); if (!truthy(t179424)) { t179424 = (equal(raw_76037, get(G.RAW2_2529, NM(561), SITE(113652))) ? ({ const Value t179426 = get(K2_76023, NM(640), SITE(113648)); ({ const Value t179427[] = {Value(function(w12361, "", 1, {}, 2))}; invoke(t179426, NM(16), SITE(113649), t179427, uint32_t(1)); }); }) : ({ const Value t179430 = ({ const Value t179428 = L5_76029; ({ const Value t179429[] = {raw_76037}; invoke(t179428, NM(193), SITE(113650), t179429, uint32_t(1)); }); }); ({ const Value t179431[] = {Value(function(w12362, "", 1, {}, 2))}; invoke(t179430, NM(16), SITE(113651), t179431, uint32_t(1)); }); })); set(t179425, NM(607), t179424, SITE(113647)); } t179424; }));
Box* w_76039 = box(Value(0.0)); Box* r4_76040 = box(Value(0.0));
for (Walk t179435(S44_76032); t179435.next();) { const Value t179436 = listOf(t179435.now()); Value X_76043 = element(t179436, 0.0); Value z_76044 = element(t179436, 1.0); Value d_76045 = element(t179436, 2.0); Value h4_76046 = element(t179436, 3.0); Value beam2_76047 = element(t179436, 4.0); Value tail4_76048 = element(t179436, 5.0);
{
double x_76049 = ((num(get(p_76036, NM(477), SITE(113656))) - num(X_76043)) * num(d_76045)); double y_76050 = std::fabs((num(get(p_76036, NM(493), SITE(113657))) - num(z_76044)));
if ((((less(beam2_76047, Value(0.02), 1) && (x_76049 > (num(h4_76046) - 1.5))) && less(Value(x_76049), add(h4_76046, Value(40.0)), 0)) && (y_76050 < 9.0))) {
{
double f3_76051 = Jmax(0.0, (x_76049 - num(h4_76046))); double v_76052 = (y_76050 / (1.1 + (f3_76051 * 0.2)));
(void)(w_76039->v = ({ Value t179442 = w_76039->v; add(t179442, Value(({ double t179441 = ({ double t179439 = ((num(beam2_76047) * num(({ const Value t179437[] = {Value(x_76049), Value((num(h4_76046) - 1.5)), add(h4_76046, Value(0.3))}; call(G.ease6_2524, undefined, t179437, uint32_t(3)); }))) * std::exp(((-v_76052) * v_76052))); (t179439 * (1.0 - num(({ const Value t179438[] = {Value(f3_76051), Value(12.0), Value(40.0)}; call(G.ease6_2524, undefined, t179438, uint32_t(3)); })))); }); (t179441 * (1.0 - num(({ const Value t179440[] = {get(p_76036, NM(140), SITE(113658)), Value((1.2 + (f3_76051 * 0.03))), Value((2.6 + (f3_76051 * 0.05)))}; call(G.ease6_2524, undefined, t179440, uint32_t(3)); })))); }))); }));
}
}
if (((less(tail4_76048, Value(0.02), 1) && less(Value(x_76049), h4_76046, 0)) && (x_76049 > ((-num(h4_76046)) - 4.0)))) {
{
double e_76053 = ({ Value t179443 = add(Value(x_76049), h4_76046); Jhypot({num(t179443), Jmax(0.0, (y_76050 - 0.6)), (num(get(p_76036, NM(140), SITE(113659))) - 0.7)}); }); double q2_76054 = (1.0 - (e_76053 / 3.1));
if ((q2_76054 > 0.0)) {
(void)(r4_76040->v = ({ Value t179444 = r4_76040->v; add(t179444, Value(((num(tail4_76048) * q2_76054) * q2_76054))); }));
}
}
}
}
}
(void)(w_76039->v = Value(((Jmin(1.0, num(w_76039->v)) * 0.78) * num(dark5_76031))));
(void)(r4_76040->v = Value(((Jmin(1.0, num(r4_76040->v)) * 0.5) * num(dark5_76031))));
(void)({ const Value t179448 = ({ const Value t179446 = ({ const Value t179445[] = {get(p_76036, NM(178), SITE(113660)), n3_76038, dark5_76031}; call(mixc18_76030, undefined, t179445, uint32_t(3)); }); ({ const Value t179447[] = {Value(function(w12363, "", 2, {raw_76037, Value(reinterpret_cast<uint64_t>(w_76039), 0), Value(reinterpret_cast<uint64_t>(r4_76040), 0)}, 2))}; invoke(t179446, NM(16), SITE(113661), t179447, uint32_t(1)); }); }); set(p_76036, NM(186), t179448, SITE(113662)); t179448; });
}
}
return undefined;
}
// newhut 87289
Value w12562(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77335 = c[0]; Value i_77336 = c[1]; Value T6_77337 = c[2]; 
Value P15_77338 = f477(K2_77335, T6_77337, made(SHAPE(1565), {({ const Value t182282 = K2_77335; ({ const Value t182283[] = {Value(0.8), get(T6_77337, NM(302), SITE(115428))}; invoke(t182282, NM(34), SITE(115429), t182283, uint32_t(2)); }); }), Value((less(({ const Value t182284 = T6_77337; ({ const Value t182285[] = {Value(1.0)}; invoke(t182284, NM(61), SITE(115430), t182285, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182286 = P15_77338; ({ const Value t182287[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2698}; invoke(t182286, NM(562), SITE(115431), t182287, uint32_t(2)); }); });
(void)({ const Value t182288 = P15_77338; ({ const Value t182289[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t182288, NM(562), SITE(115432), t182289, uint32_t(2)); }); });
(void)({ const Value t182290 = P15_77338; ({ const Value t182291[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t182290, NM(215), SITE(115433), t182291, uint32_t(2)); }); });
(void)({ const Value t182292 = P15_77338; ({ const Value t182293[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_77336, NM(492), SITE(115434))}; invoke(t182292, NM(569), SITE(115435), t182293, uint32_t(9)); }); });
(void)({ const Value t182294 = P15_77338; ({ const Value t182295[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t182294, NM(476), SITE(115436), t182295, uint32_t(5)); }); });
(void)({ const Value t182296 = P15_77338; ({ const Value t182297[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_77336, NM(492), SITE(115437)), Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182296, NM(569), SITE(115438), t182297, uint32_t(10)); }); });
(void)({ const Value t182298 = P15_77338; ({ const Value t182299[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_77338, NM(190), SITE(115439)), Value(0.9)}; invoke(t182298, NM(210), SITE(115440), t182299, uint32_t(3)); }); });
(void)({ const Value t182300 = P15_77338; ({ const Value t182301[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t182300, NM(562), SITE(115441), t182301, uint32_t(3)); }); });
(void)({ const Value t182302 = P15_77338; ({ const Value t182303[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t182302, NM(476), SITE(115442), t182303, uint32_t(5)); }); });
if (less(get(get(K2_77335, NM(207), SITE(115443)), NM(630), SITE(115444)), Value(0.0), 1)) {
{ double e_77339 = 0.0;
for (; (e_77339 < 5.0); (e_77339 = (e_77339 + 1.0))) {
(void)({ const Value t182305 = P15_77338; ({ const Value t182306[] = {Value(((-20.0) + (e_77339 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t182307 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t182307, Jmod(e_77339, 3.0)); }), Value(false)}; invoke(t182305, NM(476), SITE(115445), t182306, uint32_t(6)); }); });
} }
}
return undefined;
}
// mat5 87637
Value f12588(Value q2_77547, Value a2_77548, Value css12_77542, Value mixc18_77543, Value K2_77540, Value z_77541, Value L5_77544, double dark5_77545) { if (missing(a2_77548)) a2_77548 = Value(1.0); 
return ({ const Value t182906[] = {({ const Value t182907[] = {({ const Value t182908 = K2_77540; ({ const Value t182909[] = {z_77541, ({ const Value t182910 = L5_77544; ({ const Value t182911[] = {q2_77547}; invoke(t182910, NM(193), SITE(115838), t182911, uint32_t(1)); }); })}; invoke(t182908, NM(372), SITE(115839), t182909, uint32_t(2)); }); }), get(L5_77544, NM(104), SITE(115840)), Value(dark5_77545)}; call(mixc18_77543, undefined, t182907, uint32_t(3)); }), a2_77548}; call(css12_77542, undefined, t182906, uint32_t(2)); });
}
Value w12588(const Call& c) { (void)c; const Value css12_77542 = c.fn->held_()[0]; const Value mixc18_77543 = c.fn->held_()[1]; const Value K2_77540 = c.fn->held_()[2]; const Value z_77541 = c.fn->held_()[3]; const Value L5_77544 = c.fn->held_()[4]; const double dark5_77545 = num(c.fn->held_()[5]); return Value(f12588(c[0], c[1], css12_77542, mixc18_77543, K2_77540, z_77541, L5_77544, dark5_77545)); }
// at7 87641
Value w12590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77550 = c[0]; Value X_77551 = c[1]; Value z_77552 = c[2]; Value t182918 = c[3]; if (t182918.undef()) t182918 = Value(0.0); Value seed2_77553 = t182918; 
return f477(K2_77550, made(SHAPE(88), {({ const Value t182919 = K2_77550; ({ const Value t182920[] = {X_77551, z_77552}; invoke(t182919, NM(592), SITE(115845), t182920, uint32_t(2)); }); }), add(({ const Value t182921 = K2_77550; ({ const Value t182922[] = {({ const Value t182923 = get(K2_77550, NM(104), SITE(115846)); ({ const Value t182924[] = {X_77551, z_77552}; invoke(t182923, NM(81), SITE(115847), t182924, uint32_t(2)); }); }), z_77552}; invoke(t182921, NM(593), SITE(115848), t182922, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t182925 = get(K2_77550, NM(116), SITE(115849)); (num(t182925) / num(add(z_77552, get(K2_77550, NM(587), SITE(115850))))); })), ({ const Value t182926[] = {K2_77550, z_77552}; call(G.matAt2_2716, undefined, t182926, uint32_t(2)); }), ({ const Value t182927 = K2_77550; ({ const Value t182928[] = {({ const Value t182929 = K2_77550; ({ const Value t182930[] = {get(K2_77550, NM(49), SITE(115851)), get(get(K2_77550, NM(207), SITE(115852)), NM(579), SITE(115853)), ({ const Value t182931 = K2_77550; ({ const Value t182932[] = {z_77552}; invoke(t182931, NM(589), SITE(115854), t182932, uint32_t(1)); }); })}; invoke(t182929, NM(556), SITE(115855), t182930, uint32_t(3)); }); }), Value(0.55)}; invoke(t182927, NM(555), SITE(115856), t182928, uint32_t(2)); }); }), Value(function(w12591, "r", 1, {seed2_77553}, 2))}), undefined);
}
// vineyards 88029
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77774 = c[0]; Value X_77775 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t183535[] = {sd_77774, Value(1424.0), Value((num(X_77775) / 1500.0))}; call(G.noise_269, undefined, t183535, uint32_t(3)); })))));
}
// r4 88137
Value f12668(double q2_77905, Value sd_77883, Box* g_77898, Value n3_77875) { Globals& G = *now_; 
return ({ const Value t183816[] = {sd_77883, Value((1710.0 + q2_77905)), g_77898->v, n3_77875}; call(G.hash_268, undefined, t183816, uint32_t(4)); });
}
// function 88644
Value w12715(const Call& c) { Globals& G = *now_; (void)c;     Value e_78060 = c[0]; 
return ({ const Value t183995 = ({ const Value t183994[] = {e_78060}; call(G.day2_2774, undefined, t183994, uint32_t(1)); }); !truthy(t183995) ? t183995 : Value(less(get(get(e_78060, NM(501), SITE(116538)), NM(42), SITE(116539)), Value(1700.0), 1)); });
}
// watertrough 88870
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78190 = c[0]; Value q2_78191 = c[1]; Value T6_78192 = c[2]; 
Value P15_78193 = f477(K2_78190, T6_78192, undefined); double t_78194 = (num(get(K2_78190, NM(502), SITE(116686))) * 1.6);
Value l_78195 = Value(array());
{ double e_78196 = 0.0;
for (; (e_78196 < 8.0); (e_78196 = (e_78196 + 1.0))) {
(void)({ const Value t184255 = l_78195; ({ const Value t184256[] = {listed({listed({Value(((-10.0) + (e_78196 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_78196 * 2.8))), Value((1.5 - (e_78196 * 0.09)))})})}; invoke(t184255, NM(2), SITE(116687), t184256, uint32_t(1)); }); });
} }
(void)({ const Value t184257 = P15_78193; ({ const Value t184258[] = {l_78195, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t184257, NM(210), SITE(116688), t184258, uint32_t(3)); }); });
(void)({ const Value t184259 = P15_78193; ({ const Value t184260[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t184259, NM(562), SITE(116689), t184260, uint32_t(2)); }); });
if (less(get(get(K2_78190, NM(501), SITE(116690)), NM(490), SITE(116691)), Value(1.0), 1)) {
{
(void)({ const Value t184261 = P15_78193; ({ const Value t184262[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t184263 = K2_78190; ({ const Value t184264[] = {({ const Value t184265 = K2_78190; ({ const Value t184266[] = {get(get(K2_78190, NM(207), SITE(116692)), NM(579), SITE(116693)), G.WHITE3_1156, Value(0.5)}; invoke(t184265, NM(556), SITE(116694), t184266, uint32_t(3)); }); }), Value(0.85)}; invoke(t184263, NM(555), SITE(116695), t184264, uint32_t(2)); }); }), Value(1.3)}; invoke(t184261, NM(210), SITE(116696), t184262, uint32_t(3)); }); });
(void)({ const Value t184267 = P15_78193; ({ const Value t184268[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t184269 = K2_78190; ({ const Value t184270[] = {({ const Value t184271 = K2_78190; ({ const Value t184272[] = {get(get(K2_78190, NM(207), SITE(116697)), NM(579), SITE(116698)), G.WHITE3_1156, Value(0.5)}; invoke(t184271, NM(556), SITE(116699), t184272, uint32_t(3)); }); }), Value(0.85)}; invoke(t184269, NM(555), SITE(116700), t184270, uint32_t(2)); }); }), Value(1.4)}; invoke(t184267, NM(210), SITE(116701), t184268, uint32_t(3)); }); });
}
}
(void)({ const Value t184273 = P15_78193; ({ const Value t184274[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t184273, NM(349), SITE(116702), t184274, uint32_t(4)); }); });
(void)({ const Value t184275 = P15_78193; ({ const Value t184276[] = {({ const Value t184277 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t184278[] = {Value(function(w12744, "", 1, {Value(t_78194)}, 2))}; invoke(t184277, NM(16), SITE(116703), t184278, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t184275, NM(210), SITE(116704), t184276, uint32_t(3)); }); });
if (truthy(({ const Value t184279[] = {K2_78190}; call(G.out4_2789, undefined, t184279, uint32_t(1)); }))) {
(void)({ const Value t184280 = K2_78190; ({ const Value t184281[] = {({ Obj* t184282 = object(2); copyInto(t184282, q2_78191); t184282->put(NM(103), Value((num(get(q2_78191, NM(103), SITE(116705))) - 4.0))); Value{t184282}; }), Value(14.0), Value(1.1), ({ Obj* t184283 = object(2); copyInto(t184283, ({ const Value t184284 = K2_78190; ({ const Value t184285[] = {get(q2_78191, NM(495), SITE(116706))}; invoke(t184284, NM(631), SITE(116707), t184285, uint32_t(1)); }); })); t184283->put(NM(84), TX(511)); Value{t184283}; })}; invoke(t184280, NM(1598), SITE(116708), t184281, uint32_t(4)); }); });
}
return undefined;
}
// near5 89596
Value w12810(const Call& c) { (void)c;     Value K2_78462 = c[0]; 
return Value(function(w12811, "", 1, {K2_78462}, 2));
}
// disc 89629
Value w12819(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_78472 = c.fn->held_()[0]; const Value X_78473 = c.fn->held_()[1]; const Value Y_78474 = c.fn->held_()[2]; const Value m3_78469 = c.fn->held_()[3]; const Value ink2_78470 = c.fn->held_()[4]; const Value x_78467 = c.fn->held_()[5]; const Value dir_78471 = c.fn->held_()[6]; const Value y_78468 = c.fn->held_()[7];  Value a2_78493 = c[0]; Value b_78494 = c[1]; Value r4_78495 = c[2]; Value f3_78496 = c[3]; Value s2_78497 = c[4]; 
(void)({ const Value t184938 = c2_78472; invoke(t184938, NM(119), SITE(117109), nullptr, uint32_t(0)); });
(void)({ const Value t184939 = c2_78472; ({ const Value t184940[] = {f12814(a2_78493, x_78467, m3_78469, dir_78471), Value(f12815(b_78494, y_78468, m3_78469)), Value((num(r4_78495) * num(m3_78469))), Value(0.0), Value(G.TAU36_2817)}; invoke(t184939, NM(275), SITE(117110), t184940, uint32_t(5)); }); });
if (truthy(f3_78496)) {
{
(void)({ const Value t184941 = f3_78496; set(c2_78472, NM(27), t184941, SITE(117111)); t184941; });
(void)({ const Value t184942 = c2_78472; invoke(t184942, NM(204), SITE(117112), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78497)) {
{
(void)({ const Value t184943 = ink2_78470; set(c2_78472, NM(289), t184943, SITE(117113)); t184943; });
(void)({ const Value t184944 = c2_78472; invoke(t184944, NM(291), SITE(117114), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shown 90245
Value w12864(const Call& c) { (void)c;     Value K2_78706 = c[0]; Value a2_78707 = c[1]; Value draw5_78708 = c[2]; 
if (less(a2_78707, Value(0.015), 0)) {
return undefined;
}
Value was_78709 = get(get(K2_78706, NM(186), SITE(117227)), NM(30), SITE(117228));
(void)({ Value t185246 = get(K2_78706, NM(186), SITE(117229)); ({ const double t185245 = (num(was_78709) * num(a2_78707)); set(t185246, NM(30), Value(t185245), SITE(117230)); t185245; }); });
(void)call(draw5_78708, undefined, nullptr, uint32_t(0));
(void)({ const Value t185247 = was_78709; set(get(K2_78706, NM(186), SITE(117231)), NM(30), t185247, SITE(117232)); t185247; });
return undefined;
}
// function 90614
Value w12887(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78896 = c.fn->held_()[0]; const Value K2_78895 = c.fn->held_()[1]; const Value P15_78899 = c.fn->held_()[2]; const Value T6_78897 = c.fn->held_()[3]; const Value L5_78902 = c.fn->held_()[4];   
double f3_78923 = (1.0 + (0.3 * num(({ const Value t186077[] = {Value(3.0), get(i_78896, NM(492), SITE(117705)), Value((num(get(K2_78895, NM(502), SITE(117706))) * 6.0))}; call(G.noise_269, undefined, t186077, uint32_t(3)); }))));
(void)({ const Value t186078[] = {K2_78895, ({ const Value t186079 = P15_78899; ({ const Value t186080[] = {Value((-7.0))}; invoke(t186079, NM(477), SITE(117707), t186080, uint32_t(1)); }); }), ({ const Value t186081 = P15_78899; ({ const Value t186082[] = {Value(0.6)}; invoke(t186081, NM(560), SITE(117708), t186082, uint32_t(1)); }); }), Value(((6.0 * num(get(T6_78897, NM(302), SITE(117709)))) * f3_78923)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L5_78902, NM(65), SITE(117710)))))}; call(G.glow2_2826, undefined, t186078, uint32_t(6)); });
(void)({ const Value t186083 = P15_78899; ({ const Value t186084[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_78923))}), listed({Value((-7.0)), Value((1.1 * f3_78923))}), listed({Value((-6.8)), Value((0.6 * f3_78923))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t186085 = K2_78895; ({ const Value t186086[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t186085, NM(555), SITE(117711), t186086, uint32_t(2)); }); }), Value(false)}; invoke(t186083, NM(562), SITE(117712), t186084, uint32_t(3)); }); });
(void)({ const Value t186087[] = {K2_78895, i_78896, Value((-9.0)), Value((num(get(i_78896, NM(493), SITE(117713))) - 1.0)), Value((31.0 + Jmod(num(get(i_78896, NM(492), SITE(117714))), 60.0))), made(SHAPE(1581), {TX(1320), TX(2171)})}; call(G.people2_2861, undefined, t186087, uint32_t(6)); });
(void)({ const Value t186088[] = {K2_78895, i_78896, Value((-5.0)), Value((num(get(i_78896, NM(493), SITE(117715))) - 1.0)), Value((32.0 + Jmod(num(get(i_78896, NM(492), SITE(117716))), 60.0))), made(SHAPE(1533), {TX(1320), TX(2171), Value((-1.0))})}; call(G.people2_2861, undefined, t186088, uint32_t(6)); });
return undefined;
}
// freight 90790
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79020 = c[0]; Value i_79021 = c[1]; Value T6_79022 = c[2]; 
const Value t186517 = K2_79020; needObject(t186517); Value c2_79023 = get(t186517, NM(186), SITE(118008)); Value css12_79024 = get(t186517, NM(555), SITE(118009)); Value L5_79025 = get(t186517, NM(207), SITE(118010)); const Value t186518 = T6_79022; needObject(t186518); Value r4_79026 = get(t186518, NM(61), SITE(118011)); const Value t186519 = f422(i_79021, get(K2_79020, NM(502), SITE(118012))); needObject(t186519); Value X0_79027 = get(t186519, NM(7), SITE(118013)); Value dir_79028 = get(t186519, NM(370), SITE(118014)); Value n3_79029 = get(t186519, NM(126), SITE(118015)); Value span7_79030 = get(t186519, NM(527), SITE(118016)); double engines_79031 = (2.0 + double(i32((num(({ const Value t186520[] = {Value(5.0)}; call(r4_79026, undefined, t186520, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_79032 = 20.4; Value z_79033 = get(i_79021, NM(493), SITE(118017)); double m3_79034 = ({ Value t186521 = get(K2_79020, NM(116), SITE(118018)); (num(t186521) / num(add(z_79033, get(K2_79020, NM(587), SITE(118019))))); }); Value kind3_79035 = (less(({ const Value t186523[] = {Value(6.0)}; call(r4_79026, undefined, t186523, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t186522[] = {Value(6.0)}; call(r4_79026, undefined, t186522, uint32_t(1)); }), Value(0.8), 0) ? TX(12529) : TX(12530))); double W9_79036 = (L1_79032 * m3_79034);
double first4_79037 = (std::floor(((less(dir_79028, Value(0.0), 1) ? (num(X0_79027) - num(({ Value t186527 = get(K2_79020, NM(103), SITE(118020)); add(t186527, Value((({ Value t186526 = get(K2_79020, NM(595), SITE(118021)); (num(t186526) - num(({ const Value t186524 = K2_79020; ({ const Value t186525[] = {get(K2_79020, NM(103), SITE(118022)), z_79033}; invoke(t186524, NM(592), SITE(118023), t186525, uint32_t(2)); }); }))); }) / m3_79034))); }))) : (({ Value t186531 = get(K2_79020, NM(103), SITE(118024)); (num(t186531) - (({ Value t186530 = ({ const Value t186528 = K2_79020; ({ const Value t186529[] = {get(K2_79020, NM(103), SITE(118025)), z_79033}; invoke(t186528, NM(592), SITE(118026), t186529, uint32_t(2)); }); }); (num(t186530) - num(get(get(K2_79020, NM(476), SITE(118027)), NM(7), SITE(118028)))); }) / m3_79034)); }) - num(X0_79027))) / (L1_79032 + 0.8))) - 2.0);
(void)(first4_79037 = Jmax(0.0, first4_79037));
(void)({ const double t186532 = 0.7; set(c2_79023, NM(290), Value(t186532), SITE(118029)); t186532; });
Value cont_79038 = ({ const Value t186533 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t186534[] = {Value(function(w12908, "", 1, {T6_79022}, 2))}; invoke(t186533, NM(16), SITE(118030), t186534, uint32_t(1)); }); }); Value steel_79039 = ({ const Value t186535 = T6_79022; ({ const Value t186536[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t186535, NM(559), SITE(118031), t186536, uint32_t(1)); }); });
{ double j_79041 = first4_79037;
for (; less(Value(j_79041), n3_79029, 0); (j_79041 = (j_79041 + 1.0))) {
{
double wx_79042 = (num(X0_79027) - ((num(dir_79028) * j_79041) * (L1_79032 + 0.8))); Value x_79043 = ({ const Value t186538 = K2_79020; ({ const Value t186539[] = {Value(wx_79042), z_79033}; invoke(t186538, NM(592), SITE(118032), t186539, uint32_t(2)); }); });
if ((less(dir_79028, Value(0.0), 1) ? less(x_79043, Value((num(get(get(K2_79020, NM(476), SITE(118033)), NM(7), SITE(118034))) - W9_79036)), 0) : less(x_79043, add(get(K2_79020, NM(595), SITE(118035)), Value(W9_79036)), 1))) {
break;
}
if ((less(dir_79028, Value(0.0), 1) ? less(x_79043, add(get(K2_79020, NM(595), SITE(118036)), Value(W9_79036)), 1) : less(x_79043, Value((num(get(get(K2_79020, NM(476), SITE(118037)), NM(7), SITE(118038))) - W9_79036)), 0))) {
continue;
}
if (({ double t186540 = std::fabs((wx_79042 - num(get(i_79021, NM(103), SITE(118039))))); (t186540 > ((num(span7_79030) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t186542 = (1.0 - num(({ const Value t186541[] = {Value(std::fabs((wx_79042 - num(get(i_79021, NM(103), SITE(118040)))))), Value(((num(span7_79030) / 2.0) - 460.0)), Value(((num(span7_79030) / 2.0) - 60.0))}; call(G.ease_267, undefined, t186541, uint32_t(3)); }))); set(c2_79023, NM(30), Value(t186542), SITE(118041)); t186542; });
double y_79044 = (num(({ const Value t186543 = K2_79020; ({ const Value t186544[] = {({ const Value t186545 = get(K2_79020, NM(104), SITE(118042)); ({ const Value t186546[] = {Value(wx_79042), z_79033}; invoke(t186545, NM(81), SITE(118043), t186546, uint32_t(2)); }); }), z_79033}; invoke(t186543, NM(593), SITE(118044), t186544, uint32_t(2)); }); })) - (0.5 * m3_79034)); Value P15_79045 = ({ const Value t186547[] = {K2_79020, x_79043, Value(y_79044), Value(m3_79034), get(T6_79022, NM(49), SITE(118045)), dir_79028}; call(G.pen4_2825, undefined, t186547, uint32_t(6)); }); double h4_79046 = (L1_79032 / 2.0);
if ((j_79041 < engines_79031)) {
{
(void)({ const Value t186548 = P15_79045; ({ const Value t186549[] = {Value((-h4_79046)), Value(0.5), Value(L1_79032), Value(0.9), steel_79039}; invoke(t186548, NM(476), SITE(118046), t186549, uint32_t(5)); }); });
(void)({ const Value t186550 = P15_79045; ({ const Value t186551[] = {listed({listed({Value((-h4_79046)), Value(1.4)}), listed({Value((-h4_79046)), Value(4.0)}), listed({Value((h4_79046 - 4.6)), Value(4.0)}), listed({Value((h4_79046 - 4.4)), Value(4.5)}), listed({Value((h4_79046 - 2.0)), Value(4.5)}), listed({Value((h4_79046 - 1.6)), Value(3.0)}), listed({Value((h4_79046 - 0.2)), Value(2.7)}), listed({Value((h4_79046 - 0.2)), Value(1.4)})}), ({ const Value t186552 = T6_79022; ({ const Value t186553[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t186552, NM(559), SITE(118047), t186553, uint32_t(1)); }); })}; invoke(t186550, NM(562), SITE(118048), t186551, uint32_t(2)); }); });
(void)({ const Value t186554 = P15_79045; ({ const Value t186555[] = {Value((-h4_79046)), Value(1.4), Value((L1_79032 - 0.2)), Value(0.7), ({ const Value t186556 = T6_79022; ({ const Value t186557[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t186556, NM(559), SITE(118049), t186557, uint32_t(1)); }); }), Value(false)}; invoke(t186554, NM(476), SITE(118050), t186555, uint32_t(6)); }); });
(void)({ const Value t186558 = P15_79045; ({ const Value t186559[] = {Value((h4_79046 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t186560[] = {G.BLACK9_2820, Value(0.7)}; call(css12_79024, undefined, t186560, uint32_t(2)); }), Value(false)}; invoke(t186558, NM(476), SITE(118051), t186559, uint32_t(6)); }); });
if ((m3_79034 > 1.0)) {
(void)({ const Value t186561 = P15_79045; ({ const Value t186562[] = {listed({listed({listed({Value(((-h4_79046) + 1.0)), Value(3.5)}), listed({Value((h4_79046 - 5.4)), Value(3.5)})})}), ({ const Value t186563[] = {G.BLACK9_2820, Value(0.3)}; call(css12_79024, undefined, t186563, uint32_t(2)); }), Value(0.7)}; invoke(t186561, NM(210), SITE(118052), t186562, uint32_t(3)); }); });
}
if (!truthy(j_79041)) {
{
(void)({ const Value t186565 = ({ const Value t186564[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_79025, NM(65), SITE(118053))))))}; call(css12_79024, undefined, t186564, uint32_t(2)); }); set(c2_79023, NM(27), t186565, SITE(118054)); t186565; });
(void)({ const Value t186566 = c2_79023; ({ const Value t186567[] = {Value((num(({ const Value t186568 = P15_79045; ({ const Value t186569[] = {Value((h4_79046 - 0.9))}; invoke(t186568, NM(477), SITE(118055), t186569, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t186570 = P15_79045; ({ const Value t186571[] = {Value(3.2)}; invoke(t186570, NM(560), SITE(118056), t186571, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t186566, NM(46), SITE(118057), t186567, uint32_t(4)); }); });
if (less(get(L5_79025, NM(65), SITE(118058)), Value(0.01), 1)) {
(void)({ const Value t186572[] = {K2_79020, ({ const Value t186573 = P15_79045; ({ const Value t186574[] = {Value(h4_79046)}; invoke(t186573, NM(477), SITE(118059), t186574, uint32_t(1)); }); }), ({ const Value t186575 = P15_79045; ({ const Value t186576[] = {Value(3.0)}; invoke(t186575, NM(560), SITE(118060), t186576, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_79025, NM(65), SITE(118061)))))}; call(G.glow2_2826, undefined, t186572, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_79035, TX(71)) || (Jmod(j_79041, 9.0) < 3.0))) {
{
(void)({ const Value t186577 = P15_79045; ({ const Value t186578[] = {Value((-h4_79046)), Value(0.5), Value(L1_79032), Value(0.5), steel_79039, Value(false)}; invoke(t186577, NM(476), SITE(118062), t186578, uint32_t(6)); }); });
Value a2_79047 = ({ const Value t186579[] = {Value((10.0 + j_79041))}; call(r4_79026, undefined, t186579, uint32_t(1)); }); bool one11_79048 = less(a2_79047, Value(0.16), 0);
(void)({ const Value t186580 = P15_79045; ({ const Value t186581[] = {Value(((-h4_79046) + 0.7)), Value(0.8), Value((L1_79032 - 1.4)), Value(2.6), element(cont_79038, double(i32((num(({ const Value t186582[] = {Value((20.0 + j_79041))}; call(r4_79026, undefined, t186582, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t186580, NM(476), SITE(118063), t186581, uint32_t(5)); }); });
if (!one11_79048) {
(void)({ const Value t186583 = P15_79045; ({ const Value t186584[] = {Value((((-h4_79046) + 0.7) + (less(a2_79047, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_79032 - 1.4) - (less(a2_79047, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_79038, double(i32((num(({ const Value t186585[] = {Value((60.0 + j_79041))}; call(r4_79026, undefined, t186585, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t186583, NM(476), SITE(118064), t186584, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_79035, TX(12529))) {
{
(void)({ const Value t186586 = P15_79045; ({ const Value t186587[] = {Value((-h4_79046)), Value(0.5), Value(L1_79032), Value(0.5), steel_79039, Value(false)}; invoke(t186586, NM(476), SITE(118065), t186587, uint32_t(6)); }); });
(void)({ const Value t186588 = P15_79045; ({ const Value t186589[] = {listed({listed({Value(((-h4_79046) + 1.0)), Value(1.4)}), listed({Value(((-h4_79046) + 1.0)), Value(3.6)}), listed({Value(((-h4_79046) + 2.0)), Value(4.1)}), listed({Value((h4_79046 - 2.0)), Value(4.1)}), listed({Value((h4_79046 - 1.0)), Value(3.6)}), listed({Value((h4_79046 - 1.0)), Value(1.4)}), listed({Value((h4_79046 - 2.0)), Value(1.0)}), listed({Value(((-h4_79046) + 2.0)), Value(1.0)})}), element(cont_79038, (truthy(Jmod(j_79041, 5.0)) ? 6.0 : 4.0))}; invoke(t186588, NM(562), SITE(118066), t186589, uint32_t(2)); }); });
(void)({ const Value t186590 = P15_79045; ({ const Value t186591[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_79039, Value(false)}; invoke(t186590, NM(476), SITE(118067), t186591, uint32_t(6)); }); });
}
} else {
(void)({ const Value t186592 = P15_79045; ({ const Value t186593[] = {listed({listed({Value(((-h4_79046) + 0.4)), Value(4.3)}), listed({Value((h4_79046 - 0.4)), Value(4.3)}), listed({Value((h4_79046 - 0.4)), Value(2.0)}), listed({Value((h4_79046 - 3.0)), Value(0.8)}), listed({Value(((-h4_79046) + 3.0)), Value(0.8)}), listed({Value(((-h4_79046) + 0.4)), Value(2.0)})}), element(cont_79038, (truthy(Jmod(j_79041, 4.0)) ? 4.0 : 5.0))}; invoke(t186592, NM(562), SITE(118068), t186593, uint32_t(2)); }); });
}
}
}
(void)({ const Value t186594 = steel_79039; set(c2_79023, NM(27), t186594, SITE(118069)); t186594; });
(void)({ const Value t186595 = c2_79023; ({ const Value t186596[] = {Value((num(({ const Value t186597 = P15_79045; ({ const Value t186598[] = {Value(0.0)}; invoke(t186597, NM(477), SITE(118070), t186598, uint32_t(1)); }); })) - (0.42 * W9_79036))), Value((y_79044 - (0.5 * m3_79034))), Value((0.14 * W9_79036)), Value((0.7 * m3_79034))}; invoke(t186595, NM(46), SITE(118071), t186596, uint32_t(4)); }); });
(void)({ const Value t186599 = c2_79023; ({ const Value t186600[] = {add(({ const Value t186601 = P15_79045; ({ const Value t186602[] = {Value(0.0)}; invoke(t186601, NM(477), SITE(118072), t186602, uint32_t(1)); }); }), Value((0.28 * W9_79036))), Value((y_79044 - (0.5 * m3_79034))), Value((0.14 * W9_79036)), Value((0.7 * m3_79034))}; invoke(t186599, NM(46), SITE(118073), t186600, uint32_t(4)); }); });
}
} }
(void)({ const double t186603 = 1.0; set(c2_79023, NM(30), Value(t186603), SITE(118074)); t186603; });
return undefined;
}
// wagons 91144
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79327 = c[0]; Value q2_79328 = c[1]; Value T6_79329 = c[2]; 
{ double j_79330 = 0.0;
for (; (j_79330 < 3.0); (j_79330 = (j_79330 + 1.0))) {
{
Value X_79331 = ({ Value t187350 = ({ Value t187349 = get(q2_79328, NM(103), SITE(118602)); add(t187349, Value((j_79330 * 9.0))); }); add(t187350, Value((3.0 * std::sin((num(get(K2_79327, NM(502), SITE(118603))) * 0.01))))); }); const Value t187353 = listOf(({ const Value t187351 = T6_79329; ({ const Value t187352[] = {X_79331}; invoke(t187351, NM(81), SITE(118604), t187352, uint32_t(1)); }); })); Value x_79332 = element(t187353, 0.0); Value y_79333 = element(t187353, 1.0); Value P15_79334 = ({ const Value t187354[] = {K2_79327, x_79332, y_79333, get(T6_79329, NM(302), SITE(118605)), get(T6_79329, NM(190), SITE(118606))}; call(G.pen4_2825, undefined, t187354, uint32_t(5)); });
(void)({ const Value t187355 = P15_79334; ({ const Value t187356[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t187357 = T6_79329; ({ const Value t187358[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t187357, NM(204), SITE(118607), t187358, uint32_t(1)); }); })}; invoke(t187355, NM(562), SITE(118608), t187356, uint32_t(2)); }); });
(void)({ const Value t187359 = P15_79334; ({ const Value t187360[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t187361 = T6_79329; ({ const Value t187362[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t187361, NM(204), SITE(118609), t187362, uint32_t(1)); }); })}; invoke(t187359, NM(562), SITE(118610), t187360, uint32_t(2)); }); });
(void)({ const Value t187363 = P15_79334; ({ const Value t187364[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t187365 = K2_79327; ({ const Value t187366[] = {G.BLACK9_2820, Value(0.25)}; invoke(t187365, NM(555), SITE(118611), t187366, uint32_t(2)); }); }), Value(0.8)}; invoke(t187363, NM(210), SITE(118612), t187364, uint32_t(3)); }); });
for (Walk t187367(listed({Value((-1.3)), Value(1.2)})); t187367.next();) { Value a2_79335 = t187367.now();
{
(void)({ const Value t187368 = P15_79334; ({ const Value t187369[] = {a2_79335, Value(0.6), Value(0.6), null, Value(true)}; invoke(t187368, NM(349), SITE(118613), t187369, uint32_t(5)); }); });
(void)({ const Value t187370 = P15_79334; ({ const Value t187371[] = {({ const Value t187372 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t187373[] = {Value(function(w12960, "", 1, {a2_79335}, 2))}; invoke(t187372, NM(16), SITE(118614), t187373, uint32_t(1)); }); }), get(T6_79329, NM(190), SITE(118615)), Value(0.7)}; invoke(t187370, NM(210), SITE(118616), t187371, uint32_t(3)); }); });
}
}
(void)({ const Value t187374 = K2_79327; ({ const Value t187375[] = {TX(1431), add(X_79331, Value(3.9)), get(q2_79328, NM(493), SITE(118617)), made(SHAPE(1927), {Value(1.0), Value((truthy(j_79330) ? 1.0 : 0.0)), TX(12531), TX(1022), ({ Value t187376 = get(K2_79327, NM(502), SITE(118618)); add(t187376, Value(j_79330)); })})}; invoke(t187374, NM(1152), SITE(118619), t187375, uint32_t(4)); }); });
(void)({ const Value t187377 = P15_79334; ({ const Value t187378[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t187379 = T6_79329; ({ const Value t187380[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t187379, NM(204), SITE(118620), t187380, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T6_79329, NM(302), SITE(118621))))))}; invoke(t187377, NM(210), SITE(118622), t187378, uint32_t(3)); }); });
}
} }
(void)({ const Value t187381 = K2_79327; ({ const Value t187382[] = {Value((num(get(q2_79328, NM(103), SITE(118623))) - 4.0)), Value((num(get(q2_79328, NM(493), SITE(118624))) - 1.0)), ({ Obj* t187383 = object(2); copyInto(t187383, ({ const Value t187384[] = {K2_79327, Value(Jmod(num(get(q2_79328, NM(495), SITE(118625))), 50.0))}; call(G.cowboy_2866, undefined, t187384, uint32_t(2)); })); t187383->put(NM(361), TX(1413)); Value{t187383}; })}; invoke(t187381, NM(505), SITE(118626), t187382, uint32_t(3)); }); });
return undefined;
}
// function 91372
Value w12969(const Call& c) { (void)c;   const Value g_79374 = c.fn->held_()[0];  Value q2_79375 = c[0]; Value h4_79376 = c[1]; Value S44_79377 = c[2]; 
return ({ const Value t187475[] = {q2_79375, h4_79376, S44_79377}; call(g_79374, undefined, t187475, uint32_t(3)); });
}
// shop 91379
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79379 = c[0]; Value i_79380 = c[1]; Value B14_79381 = c[2]; Value T6_79382 = c[3]; 
if (equal(({ const Value t187477[] = {TX(48), i_79380}; call(G.kindOf2_1303, undefined, t187477, uint32_t(2)); }), TX(559))) {
{
(void)({ const Value t187478[] = {K2_79379, i_79380, B14_79381, T6_79382}; call(G.sweptShop_2880, undefined, t187478, uint32_t(4)); });
return undefined;
}
}
Value P15_79383 = ({ const Value t187479[] = {K2_79379, ({ const Value t187480 = B14_79381; ({ const Value t187481[] = {Value(0.0)}; invoke(t187480, NM(477), SITE(118690), t187481, uint32_t(1)); }); }), ({ const Value t187482 = B14_79381; ({ const Value t187483[] = {Value(0.0)}; invoke(t187482, NM(560), SITE(118691), t187483, uint32_t(1)); }); }), get(B14_79381, NM(302), SITE(118692)), get(T6_79382, NM(190), SITE(118693))}; call(G.pen4_2825, undefined, t187479, uint32_t(5)); }); Value acc_79386 = ({ const Value t187484 = K2_79379; ({ const Value t187485[] = {({ const Value t187486 = T6_79382; ({ const Value t187487[] = {get(T6_79382, NM(1079), SITE(118694))}; invoke(t187486, NM(876), SITE(118695), t187487, uint32_t(1)); }); })}; invoke(t187484, NM(555), SITE(118696), t187485, uint32_t(1)); }); }); const Value t187488 = K2_79379; needObject(t187488); Value c2_79387 = get(t187488, NM(186), SITE(118697)); Value L5_79388 = get(t187488, NM(207), SITE(118698));
(void)({ const double t187489 = 1.0; set(c2_79387, NM(290), Value(t187489), SITE(118699)); t187489; });
(void)({ const Value t187490 = P15_79383; ({ const Value t187491[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f12973(listed({Value(214.0), Value(194.0), Value(160.0)}), K2_79379, T6_79382)}; invoke(t187490, NM(476), SITE(118700), t187491, uint32_t(5)); }); });
(void)({ const Value t187492 = P15_79383; ({ const Value t187493[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f12973(listed({Value(164.0), Value(82.0), Value(60.0)}), K2_79379, T6_79382)}; invoke(t187492, NM(476), SITE(118701), t187493, uint32_t(5)); }); });
(void)({ const Value t187494 = P15_79383; ({ const Value t187495[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f12973(listed({Value(70.0), Value(44.0), Value(38.0)}), K2_79379, T6_79382)}; invoke(t187494, NM(476), SITE(118702), t187495, uint32_t(5)); }); });
(void)({ const Value t187496[] = {K2_79379, P15_79383, ({ const Value t187497 = get(i_79380, NM(91), SITE(118703)); truthy(t187497) ? t187497 : TX(5280); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t187498 = get(i_79380, NM(91), SITE(118704)); truthy(t187498) ? t187498 : TX(5280); }), SITE(118705)))))), get(G.NEON2_2822, NM(1107), SITE(118706)), ({ const Value t187499[] = {K2_79379, get(i_79380, NM(492), SITE(118707))}; call(G.flick2_2829, undefined, t187499, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187496, uint32_t(8)); });
(void)({ const Value t187500 = T6_79382; ({ const Value t187501[] = {B14_79381}; invoke(t187500, NM(673), SITE(118708), t187501, uint32_t(1)); }); });
(void)({ const Value t187502 = P15_79383; ({ const Value t187503[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f12973(listed({Value(132.0), Value(98.0), Value(76.0)}), K2_79379, T6_79382)}; invoke(t187502, NM(562), SITE(118709), t187503, uint32_t(2)); }); });
(void)({ const Value t187504 = P15_79383; ({ const Value t187505[] = {({ const Value t187506 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t187507[] = {Value(function(w12974, "", 1, {}, 2))}; invoke(t187506, NM(16), SITE(118710), t187507, uint32_t(1)); }); }), f12973(listed({Value(140.0), Value(108.0), Value(84.0)}), K2_79379, T6_79382), Value(Jmax(1.5, (0.14 * num(get(B14_79381, NM(302), SITE(118711))))))}; invoke(t187504, NM(210), SITE(118712), t187505, uint32_t(3)); }); });
(void)({ const Value t187508 = P15_79383; ({ const Value t187509[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f12973(listed({Value(140.0), Value(112.0), Value(86.0)}), K2_79379, T6_79382)}; invoke(t187508, NM(476), SITE(118713), t187509, uint32_t(5)); }); });
(void)({ const Value t187510 = P15_79383; ({ const Value t187511[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f12973(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79379, T6_79382)}; invoke(t187510, NM(476), SITE(118714), t187511, uint32_t(5)); }); });
(void)({ const Value t187512 = P15_79383; ({ const Value t187513[] = {TX(11889), Value(7.15), Value(0.8), Value(0.56), ({ const Value t187514 = K2_79379; ({ const Value t187515[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t187514, NM(555), SITE(118715), t187515, uint32_t(2)); }); })}; invoke(t187512, NM(39), SITE(118716), t187513, uint32_t(5)); }); });
(void)({ const Value t187516 = P15_79383; ({ const Value t187517[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f12973(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79379, T6_79382)}; invoke(t187516, NM(476), SITE(118717), t187517, uint32_t(5)); }); });
(void)({ const Value t187518 = P15_79383; ({ const Value t187519[] = {TX(12600), Value(10.35), Value(1.2), Value(0.38), ({ const Value t187520 = K2_79379; ({ const Value t187521[] = {G.WHITE11_2818, Value(0.9)}; invoke(t187520, NM(555), SITE(118718), t187521, uint32_t(2)); }); })}; invoke(t187518, NM(39), SITE(118719), t187519, uint32_t(5)); }); });
Value Q6_79389 = ({ Obj* t187522 = object(2); copyInto(t187522, P15_79383); t187522->put(NM(560), Value(function(w12975, "Y", 1, {P15_79383}, 2))); Value{t187522}; });
if (less(f12972(3.0, i_79380), Value(0.75), 0)) {
(void)({ const Value t187523[] = {K2_79379, ({ Obj* t187524 = object(3); copyInto(t187524, Q6_79389); t187524->put(NM(210), get(P15_79383, NM(210), SITE(118720))); t187524->put(NM(562), get(P15_79383, NM(562), SITE(118721))); Value{t187524}; }), Value((-6.2)), Value(double(i32(num(get(i_79380, NM(492), SITE(118722)))) & i32(63.0)))}; call(G.sleeper_2868, undefined, t187523, uint32_t(4)); });
}
(void)({ const Value t187525[] = {K2_79379, P15_79383, Value(1.9), get(i_79380, NM(492), SITE(118723))}; call(G.lyingDog_2869, undefined, t187525, uint32_t(4)); });
(void)({ const Value t187526 = P15_79383; ({ const Value t187527[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f12973(listed({Value(101.0), Value(119.0), Value(80.0)}), K2_79379, T6_79382), Value(Jmax(2.4, (0.3 * num(get(B14_79381, NM(302), SITE(118724))))))}; invoke(t187526, NM(210), SITE(118725), t187527, uint32_t(3)); }); });
if (less(get(L5_79388, NM(65), SITE(118726)), Value(0.01), 1)) {
{
(void)({ const Value t187530 = ({ const Value t187528 = K2_79379; ({ const Value t187529[] = {G.WARM12_2819, Value((0.12 * num(get(L5_79388, NM(65), SITE(118727)))))}; invoke(t187528, NM(555), SITE(118728), t187529, uint32_t(2)); }); }); set(c2_79387, NM(27), t187530, SITE(118729)); t187530; });
(void)({ const Value t187531 = c2_79387; ({ const Value t187532[] = {({ const Value t187533 = P15_79383; ({ const Value t187534[] = {Value((-8.0))}; invoke(t187533, NM(477), SITE(118730), t187534, uint32_t(1)); }); }), ({ const Value t187535 = P15_79383; ({ const Value t187536[] = {Value(2.7)}; invoke(t187535, NM(560), SITE(118731), t187536, uint32_t(1)); }); }), Value((17.0 * num(get(B14_79381, NM(302), SITE(118732))))), Value((2.7 * num(get(B14_79381, NM(302), SITE(118733)))))}; invoke(t187531, NM(46), SITE(118734), t187532, uint32_t(4)); }); });
}
}
return undefined;
}
// kindOf5 92133
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79691 = c[0]; Value i_79692 = c[1]; 
return (equal(i_79692, element(({ const Value t187992[] = {get(K2_79691, NM(500), SITE(118964)), ({ const Value t187993[] = {K2_79691, Value((num(i_79692) * 24.0))}; call(G.townAt_1136, undefined, t187993, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once2_1135, undefined, t187992, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t187991 = G.ROW__2929; element(t187991, Jmod((Jmod(num(add(i_79692, Value(double(i32((num(({ const Value t187990[] = {get(get(K2_79691, NM(500), SITE(118962)), NM(492), SITE(118963)), Value(1859.0), Value(std::floor((num(i_79692) / 13.0)))}; call(G.hash_268, undefined, t187990, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// mod 93317
Value w13097(const Call& c) { (void)c;     Value a2_79806 = c[0]; Value n3_79807 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_79806), num(n3_79807))), n3_79807)), num(n3_79807)));
}
// function 94513
Value w13222(const Call& c) { (void)c;   Box* e_80580 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_80591 = c[0]; 
return Value((num(v_80591) * (1.03 - (0.02 * num(e_80580->v)))));
}
// sleddogs 95565
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81269 = c[0]; Value q2_81270 = c[1]; Value T6_81271 = c[2]; 
Value g_81272 = ({ const Value t191951[] = {K2_81269, Value(160.0), Value(4.6), Value((num(({ const Value t191952 = T6_81271; ({ const Value t191953[] = {Value(1.0)}; invoke(t191952, NM(61), SITE(121388), t191953, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191951, uint32_t(4)); }); Value d_81273 = ({ const Value t191954 = get(g_81272, NM(370), SITE(121389)); truthy(t191954) ? t191954 : Value(1.0); }); Value X_81274 = ({ Value t191955 = get(q2_81270, NM(103), SITE(121390)); add(t191955, get(g_81272, NM(7), SITE(121391))); }); const Value t191958 = listOf(({ const Value t191956 = T6_81271; ({ const Value t191957[] = {X_81274}; invoke(t191956, NM(81), SITE(121392), t191957, uint32_t(1)); }); })); Value x_81275 = element(t191958, 0.0); Value y_81276 = element(t191958, 1.0); Value P15_81277 = ({ Value t191960 = ({ Obj* t191959 = object(3); copyInto(t191959, T6_81271); t191959->put(NM(7), x_81275); t191959->put(NM(8), y_81276); Value{t191959}; }); f477(K2_81269, t191960, made(SHAPE(272), {d_81273})); });
{ double e_81278 = 0.0;
for (; (e_81278 < 8.0); (e_81278 = (e_81278 + 1.0))) {
(void)({ const Value t191962 = K2_81269; ({ const Value t191963[] = {TX(966), add(X_81274, Value((num(d_81273) * ({ double t191964 = (3.4 + (double(i32(e_81278) >> (u32(1.0) & 31)) * 1.6)); (t191964 + (double(i32(e_81278) & i32(1.0)) * 0.3)); })))), ({ Value t191965 = get(q2_81270, NM(493), SITE(121393)); add(t191965, Value((double(i32(e_81278) & i32(1.0)) * 0.5))); }), made(SHAPE(514), {d_81273, Value(({ double t191966 = (num(get(K2_81269, NM(502), SITE(121394))) * 9.0); (t191966 + e_81278); })), ({ Value t191967 = listed({TX(12914), TX(12915), TX(12916), TX(1220)}); element(t191967, Jmod(e_81278, 4.0)); }), TX(12917)})}; invoke(t191962, NM(1152), SITE(121395), t191963, uint32_t(4)); }); });
} }
(void)({ const Value t191968 = P15_81277; ({ const Value t191969[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_81277, NM(190), SITE(121396)), Value(0.8)}; invoke(t191968, NM(210), SITE(121397), t191969, uint32_t(3)); }); });
(void)({ const Value t191970 = P15_81277; ({ const Value t191971[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t191970, NM(210), SITE(121398), t191971, uint32_t(3)); }); });
(void)({ const Value t191972 = P15_81277; ({ const Value t191973[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t191972, NM(476), SITE(121399), t191973, uint32_t(5)); }); });
(void)({ const Value t191974 = K2_81269; ({ const Value t191975[] = {Value((num(X_81274) - (1.5 * num(d_81273)))), get(q2_81270, NM(493), SITE(121400)), ({ Obj* t191976 = object(4); copyInto(t191976, ({ const Value t191977 = K2_81269; ({ const Value t191978[] = {get(q2_81270, NM(495), SITE(121401))}; invoke(t191977, NM(631), SITE(121402), t191978, uint32_t(1)); }); })); t191976->put(NM(370), d_81273); t191976->put(NM(297), Value(3.0)); t191976->put(NM(460), TX(12918)); Value{t191976}; })}; invoke(t191974, NM(505), SITE(121403), t191975, uint32_t(3)); }); });
return undefined;
}
// function 95725
Value w13364(const Call& c) { (void)c;   const Value K2_81366 = c.fn->held_()[0]; const Value q2_81367 = c.fn->held_()[1];  Value X_81372 = c[0]; 
return ({ const Value t192184 = get(K2_81366, NM(104), SITE(121511)); ({ const Value t192185[] = {X_81372, get(q2_81367, NM(493), SITE(121512))}; invoke(t192184, NM(81), SITE(121513), t192185, uint32_t(2)); }); });
}
// balewagon 95877
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81469 = c[0]; Value q2_81470 = c[1]; Value T6_81471 = c[2]; 
Value g_81472 = ({ const Value t192418[] = {K2_81469, Value(120.0), Value(2.4), Value((num(({ const Value t192419 = T6_81471; ({ const Value t192420[] = {Value(1.0)}; invoke(t192419, NM(61), SITE(121660), t192420, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192418, uint32_t(4)); }); Value d_81473 = ({ const Value t192421 = get(g_81472, NM(370), SITE(121661)); truthy(t192421) ? t192421 : Value(1.0); }); Value X_81474 = ({ Value t192422 = get(q2_81470, NM(103), SITE(121662)); add(t192422, get(g_81472, NM(7), SITE(121663))); }); const Value t192425 = listOf(({ const Value t192423 = T6_81471; ({ const Value t192424[] = {Value((num(X_81474) - (6.6 * num(d_81473))))}; invoke(t192423, NM(81), SITE(121664), t192424, uint32_t(1)); }); })); Value x_81475 = element(t192425, 0.0); Value y_81476 = element(t192425, 1.0); Value P15_81477 = ({ Value t192427 = ({ Obj* t192426 = object(3); copyInto(t192426, T6_81471); t192426->put(NM(7), x_81475); t192426->put(NM(8), y_81476); Value{t192426}; }); f477(K2_81469, t192427, made(SHAPE(272), {d_81473})); });
(void)({ const Value t192428 = K2_81469; ({ const Value t192429[] = {made(SHAPE(476), {TX(180), X_81474, d_81473, Value(2.4), Value(5.0), TX(2006), get(g_81472, NM(7), SITE(121665))}), get(q2_81470, NM(493), SITE(121666)), Value(function(w13382, "", 1, {K2_81469, q2_81470}, 2))}; invoke(t192428, NM(1596), SITE(121667), t192429, uint32_t(3)); }); });
(void)({ const Value t192430 = P15_81477; ({ const Value t192431[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t192430, NM(476), SITE(121668), t192431, uint32_t(5)); }); });
(void)({ const Value t192432 = P15_81477; ({ const Value t192433[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_81477, NM(190), SITE(121669)), Value(1.4)}; invoke(t192432, NM(210), SITE(121670), t192433, uint32_t(3)); }); });
for (Walk t192434(listed({Value((-2.2)), Value(1.8)})); t192434.next();) { Value a2_81479 = t192434.now();
(void)({ const Value t192435 = P15_81477; ({ const Value t192436[] = {a2_81479, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t192435, NM(349), SITE(121671), t192436, uint32_t(4)); }); });
}
{ double r4_81480 = 0.0;
for (; (r4_81480 < 3.0); (r4_81480 = (r4_81480 + 1.0))) {
{ double e_81481 = 0.0;
for (; (e_81481 < 5.0); (e_81481 = (e_81481 + 1.0))) {
(void)({ const Value t192439 = P15_81477; ({ const Value t192440[] = {Value(((-3.2) + (e_81481 * 1.28))), Value((1.0 + (r4_81480 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t192441 = r4_81480; (t192441 + e_81481); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t192439, NM(476), SITE(121672), t192440, uint32_t(5)); }); });
} }
} }
return undefined;
}
// hot 96994
Value w13473(const Call& c) { (void)c;     Value e_82055 = c[0]; 
return Value((((less(get(e_82055, NM(65), SITE(122658)), Value(0.3), 0) && less(get(e_82055, NM(604), SITE(122659)), Value(22.0), 1)) && less(get(get(e_82055, NM(501), SITE(122660)), NM(490), SITE(122661)), Value(17.0), 1)) && less(get(get(e_82055, NM(501), SITE(122662)), NM(754), SITE(122663)), Value(0.2), 0)));
}
// function 96997
Value w13477(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_82063 = c.fn->held_()[0]; const Value rough_82062 = c.fn->held_()[1]; const Value fan2_82060 = c.fn->held_()[2]; const Value crag2_82064 = c.fn->held_()[3]; const Value near15_82058 = c.fn->held_()[4]; const Value far8_82059 = c.fn->held_()[5]; const Value w_82061 = c.fn->held_()[6];  Value X_82065 = c[0]; Value z_82066 = c[1]; Value base11_82067 = c[2]; Value k_82068 = c[3]; Value sd_82069 = c[4]; 
double off3_82070 = Jmax(0.0, (num(z_82066) - 40.0)); double n3_82071 = ({ double t194032 = ({ double t194030 = (num(({ const Value t194028[] = {sd_82069, k_82068, Value((num(X_82065) / ((num(z_82066) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t194028, uint32_t(3)); })) * 0.6); (t194030 + (num(({ const Value t194029[] = {sd_82069, add(k_82068, Value(40.0)), Value((num(X_82065) / ((num(z_82066) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t194029, uint32_t(3)); })) * 0.28)); }); (t194032 + (num(({ const Value t194031[] = {sd_82069, add(k_82068, Value(80.0)), Value((num(X_82065) / ((num(z_82066) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t194031, uint32_t(3)); })) * 0.12)); });
if (less(z_82066, Value(60.0), 0)) {
return base11_82067;
}
double s2_82072 = (truthy(side8_82063) ? (num(({ const Value t194033[] = {Value((num(({ const Value t194034[] = {sd_82069, Value(610.0), Value((num(X_82065) / 2300.0))}; call(G.noise_269, undefined, t194034, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t194033, uint32_t(3)); })) * num(side8_82063)) : 0.0); Value low9_82073 = ({ Value t194037 = ({ Value t194036 = add(base11_82067, Value((Jmin(off3_82070, 460.0) * s2_82072))); add(t194036, Value(((num(({ const Value t194035[] = {Value(off3_82070), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t194035, uint32_t(3)); })) * num(rough_82062)) * ((1.6 * n3_82071) - 0.5)))); }); add(t194037, Value(((Jmax(0.0, (Jmin(num(z_82066), 5200.0) - 260.0)) * num(fan2_82060)) * ((0.55 + (0.75 * n3_82071)) + 0.3)))); });
if ((less(z_82066, Value(3000.0), 0) && !truthy(crag2_82064))) {
return low9_82073;
}
if (less(z_82066, Value(5000.0), 0)) {
{
double e_82080 = ((num(z_82066) * 0.2) + 60.0); double a2_82081 = (1.0 - std::fabs(num(({ const Value t194038[] = {sd_82069, add(k_82068, Value(180.0)), Value((num(X_82065) / (e_82080 * 2.6)))}; call(G.noise_269, undefined, t194038, uint32_t(3)); })))); double b_82082 = (1.0 - std::fabs(num(({ const Value t194039[] = {sd_82069, add(k_82068, Value(190.0)), Value((num(X_82065) / e_82080))}; call(G.noise_269, undefined, t194039, uint32_t(3)); })))); double d_82083 = (1.0 - std::fabs(num(({ const Value t194040[] = {sd_82069, add(k_82068, Value(195.0)), Value((num(X_82065) / (e_82080 * 0.34)))}; call(G.noise_269, undefined, t194040, uint32_t(3)); }))));
return add(low9_82073, Value(((truthy(crag2_82064) ? ({ double t194042 = (num(z_82066) * num(crag2_82064)); (t194042 * num(({ const Value t194041[] = {z_82066, Value(230.0), Value(800.0)}; call(G.ease_267, undefined, t194041, uint32_t(3)); }))); }) : ({ double t194045 = (num(near15_82058) * 0.24); (t194045 * num(({ const Value t194043[] = {({ const Value t194044[] = {sd_82069, add(k_82068, Value(185.0)), Value((num(X_82065) / 3400.0))}; call(G.noise_269, undefined, t194044, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_267, undefined, t194043, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_82081, 3.0))) + (((0.26 * b_82082) * b_82082) * a2_82081)) + ((0.1 * d_82083) * b_82082)))));
}
}
Value top3_82074 = (less(z_82066, Value(9000.0), 0) ? near15_82058 : (less(z_82066, Value(20000.0), 0) ? far8_82059 : Value((num(far8_82059) * 1.6)))); double u_82075 = ({ double t194046 = (num(w_82061) * 0.34); (t194046 + (num(z_82066) * 0.06)); }); double ridge9_82076 = (1.0 - std::fabs(num(({ const Value t194047[] = {sd_82069, add(k_82068, Value(100.0)), Value((num(X_82065) / u_82075))}; call(G.noise_269, undefined, t194047, uint32_t(3)); })))); double r22_82077 = (1.0 - std::fabs(num(({ const Value t194048[] = {sd_82069, add(k_82068, Value(120.0)), Value((num(X_82065) / (u_82075 * 0.36)))}; call(G.noise_269, undefined, t194048, uint32_t(3)); })))); double r32_82078 = (1.0 - std::fabs(num(({ const Value t194049[] = {sd_82069, add(k_82068, Value(140.0)), Value((num(X_82065) / (u_82075 * 0.13)))}; call(G.noise_269, undefined, t194049, uint32_t(3)); })))); Value on14_82079 = ({ const Value t194050[] = {({ const Value t194051[] = {sd_82069, add(k_82068, Value(160.0)), Value((num(X_82065) / (num(w_82061) * 1.4)))}; call(G.noise_269, undefined, t194051, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t194050, uint32_t(3)); });
return add(low9_82073, Value(((num(top3_82074) * num(on14_82079)) * (((0.16 + (0.58 * Jpow(ridge9_82076, 3.0))) + (((0.3 * r22_82077) * r22_82077) * ridge9_82076)) + ((0.13 * r32_82078) * r22_82077)))));
}
// function 97346
Value w13487(const Call& c) { (void)c;     Value k_82093 = c[0]; 
return listed({k_82093, listed({listed({TX(12990), TX(12991), TX(12992), TX(12993), TX(12994), TX(12995), TX(12996), TX(12997), TX(12998), TX(12999), TX(13000), TX(13001), TX(13002), TX(13003), TX(13004), TX(13005), TX(13006), TX(13007), TX(13008), TX(13009), TX(13010), TX(13011), TX(13012), TX(13013)}), listed({TX(13014), TX(13015), TX(13016), TX(13017), TX(13018), TX(13019), TX(13020), TX(13021), TX(13022), TX(13023), TX(13024), TX(13000), TX(13025), TX(13026)})})});
}
// umbrella4 97436
Value w13497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82137 = c[0]; 
double lean6_82139 = (0.12 * (num(f13498(1.0, s2_82137)) - 0.5)); Value L5_82140 = Value(array()); Value W9_82141 = listed({({ const Value t194092[] = {Value(0.0), Value(0.0), Value((lean6_82139 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_3055, undefined, t194092, uint32_t(6)); })}); double n3_82142 = (3.0 + double(i32((num(f13498(2.0, s2_82137)) * 2.6)) | i32(0.0))); double y02_82143 = (0.74 + (0.06 * num(f13498(3.0, s2_82137))));
{ double i_82145 = 0.0;
for (; (i_82145 < n3_82142); (i_82145 = (i_82145 + 1.0))) {
{
double u_82146 = ((n3_82142 > 1.0) ? (((i_82145 / (n3_82142 - 1.0)) * 2.0) - 1.0) : 0.0); double x_82147 = (lean6_82139 + (u_82146 * (0.46 + (0.14 * num(f13498(4.0, s2_82137)))))); double y_82148 = ((y02_82143 - ((0.05 * u_82146) * u_82146)) + (0.06 * num(f13498((10.0 + i_82145), s2_82137))));
(void)({ const Value t194094 = W9_82141; ({ const Value t194095[] = {({ const Value t194096[] = {Value((lean6_82139 * 0.6)), Value(0.33), Value((x_82147 * 0.55)), Value((y02_82143 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_3055, undefined, t194096, uint32_t(6)); }), ({ const Value t194097[] = {Value((x_82147 * 0.55)), Value((y02_82143 - 0.16)), Value(x_82147), Value((y_82148 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_3055, undefined, t194097, uint32_t(6)); })}; invoke(t194094, NM(2), SITE(122686), t194095, uint32_t(2)); }); });
(void)({ const Value t194098 = L5_82140; ({ const Value t194099[] = {({ const Value t194100[] = {Value(({ double t194101 = (num(s2_82137) * 9.0); (t194101 + i_82145); })), Value(x_82147), Value(y_82148), Value((0.27 + (0.12 * num(f13498((20.0 + i_82145), s2_82137))))), Value((0.13 + (0.07 * num(f13498((30.0 + i_82145), s2_82137)))))}; call(G.cushion2_3057, undefined, t194100, uint32_t(5)); })}; invoke(t194098, NM(2), SITE(122687), t194099, uint32_t(1)); }); });
}
} }
(void)({ const Value t194102 = L5_82140; ({ const Value t194103[] = {({ const Value t194104[] = {Value(((num(s2_82137) * 9.0) + 8.0)), Value(lean6_82139), Value((y02_82143 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion2_3057, undefined, t194104, uint32_t(5)); })}; invoke(t194102, NM(2), SITE(122688), t194103, uint32_t(1)); }); });
return ({ const Value t194105[] = {({ const Value t194106[] = {L5_82140, W9_82141}; call(G.many2_3054, undefined, t194106, uint32_t(2)); }), G.flat6_3059}; call(G.far4_3058, undefined, t194105, uint32_t(2)); });
}
// gum 97633
Value w13541(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194361[] = {Value(6.0), G.gum_3066}; call(G.set6_3053, undefined, t194361, uint32_t(2)); });
}
// function 98012
Value w13596(const Call& c) { (void)c;   const Value q2_82555 = c.fn->held_()[0]; const Value K2_82554 = c.fn->held_()[1];  Value X1_82559 = c[0]; 
return (less(get(q2_82555, NM(493), SITE(122877)), Value(52.0), 0) ? ({ const Value t194625 = get(K2_82554, NM(500), SITE(122872)); ({ const Value t194626[] = {X1_82559}; invoke(t194625, NM(42), SITE(122873), t194626, uint32_t(1)); }); }) : ({ const Value t194627 = get(K2_82554, NM(104), SITE(122874)); ({ const Value t194628[] = {X1_82559, get(q2_82555, NM(493), SITE(122875))}; invoke(t194627, NM(81), SITE(122876), t194628, uint32_t(2)); }); }));
}
// r4 98019
Value f13598(double e_82570, Value T6_82562, Box* j_82565) { 
return ({ const Value t194648 = T6_82562; ({ const Value t194649[] = {Value(((80.0 + (num(j_82565->v) * 5.0)) + e_82570))}; invoke(t194648, NM(61), SITE(122887), t194649, uint32_t(1)); }); });
}
// function 98746
Value w13703(const Call& c) { (void)c;     Value a2_83108 = c[0]; 
return listed({listed({a2_83108, Value(0.5)}), listed({a2_83108, Value(3.4)})});
}
// function 98945
Value w13727(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83233 = c.fn->held_()[0]; const Value K2_83232 = c.fn->held_()[1]; const Value y_83235 = c.fn->held_()[2]; const Value T6_83234 = c.fn->held_()[3]; const Value P15_83236 = c.fn->held_()[4];   
{ double j_83239 = 0.0;
for (; (j_83239 < 4.0); (j_83239 = (j_83239 + 1.0))) {
{
Value X_83240 = ({ Value t196654 = get(i_83233, NM(103), SITE(124217)); add(t196654, ({ Value t196653 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t196653, j_83239); })); }); Value k_83241 = ((j_83239 == 1.0) ? TX(1605) : TX(1604));
(void)({ const Value t196655 = K2_83232; ({ const Value t196656[] = {k_83241, X_83240, get(i_83233, NM(493), SITE(124218)), made(SHAPE(2061), {Value((truthy(double(i32(j_83239) & i32(1.0))) ? (-1.0) : 1.0)), add(y_83235, Value(({ double t196657 = (equal(k_83241, TX(1604)) ? 0.7 : 0.3); (t196657 * num(get(T6_83234, NM(302), SITE(124219)))); }))), ({ Value t196658 = get(K2_83232, NM(502), SITE(124220)); add(t196658, Value(j_83239)); }), Value(((j_83239 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t196655, NM(1152), SITE(124221), t196656, uint32_t(4)); }); });
(void)({ const Value t196659[] = {K2_83232, ({ const Value t196660 = K2_83232; ({ const Value t196661[] = {X_83240, get(i_83233, NM(493), SITE(124222))}; invoke(t196660, NM(592), SITE(124223), t196661, uint32_t(2)); }); }), add(y_83235, Value(2.0)), Value((3.0 * num(get(T6_83234, NM(302), SITE(124224))))), Value(2.0)}; call(G.ripple_3124, undefined, t196659, uint32_t(5)); });
}
} }
double s2_83238 = Jmod((num(get(K2_83232, NM(502), SITE(124225))) * 0.3), 3.0);
if ((s2_83238 < 1.0)) {
{
(void)({ Value t196665 = get(K2_83232, NM(186), SITE(124227)); ({ const Value t196664 = ({ const Value t196662 = K2_83232; ({ const Value t196663[] = {G.WHITE12_3085, Value((0.5 * (1.0 - s2_83238)))}; invoke(t196662, NM(555), SITE(124226), t196663, uint32_t(2)); }); }); set(t196665, NM(27), t196664, SITE(124228)); t196664; }); });
{ double e_83242 = 0.0;
for (; (e_83242 < 12.0); (e_83242 = (e_83242 + 1.0))) {
{
(void)({ const Value t196667 = get(K2_83232, NM(186), SITE(124229)); invoke(t196667, NM(119), SITE(124230), nullptr, uint32_t(0)); });
(void)({ const Value t196668 = get(K2_83232, NM(186), SITE(124231)); ({ const Value t196669[] = {({ const Value t196670 = P15_83236; ({ const Value t196671[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t196672[] = {get(i_83233, NM(492), SITE(124232)), Value((40.0 + e_83242))}; call(G.hash_268, undefined, t196672, uint32_t(2)); })))) * s2_83238)))}; invoke(t196670, NM(477), SITE(124233), t196671, uint32_t(1)); }); }), ({ const Value t196673 = P15_83236; ({ const Value t196674[] = {Value((((0.9 + (5.0 * s2_83238)) - ((4.6 * s2_83238) * s2_83238)) + (0.9 * num(({ const Value t196675[] = {get(i_83233, NM(492), SITE(124234)), Value((60.0 + e_83242))}; call(G.hash_268, undefined, t196675, uint32_t(2)); })))))}; invoke(t196673, NM(560), SITE(124235), t196674, uint32_t(1)); }); }), Value(((0.1 * num(get(T6_83234, NM(302), SITE(124236)))) + 0.4)), Value(0.0), Value(G.TAU39_3084)}; invoke(t196668, NM(275), SITE(124237), t196669, uint32_t(5)); }); });
(void)({ const Value t196676 = get(K2_83232, NM(186), SITE(124238)); invoke(t196676, NM(204), SITE(124239), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t196686 = get(K2_83232, NM(186), SITE(124249)); ({ const Value t196685 = ({ const Value t196677 = K2_83232; ({ const Value t196678[] = {({ const Value t196679 = K2_83232; ({ const Value t196680[] = {({ const Value t196681 = K2_83232; ({ const Value t196682[] = {get(get(K2_83232, NM(207), SITE(124240)), NM(13), SITE(124241)), get(get(K2_83232, NM(207), SITE(124242)), NM(579), SITE(124243)), Value(0.6)}; invoke(t196681, NM(556), SITE(124244), t196682, uint32_t(3)); }); }), ({ const Value t196683 = get(K2_83232, NM(207), SITE(124245)); ({ const Value t196684[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t196683, NM(193), SITE(124246), t196684, uint32_t(1)); }); }), Value(0.5)}; invoke(t196679, NM(556), SITE(124247), t196680, uint32_t(3)); }); })}; invoke(t196677, NM(555), SITE(124248), t196678, uint32_t(1)); }); }); set(t196686, NM(27), t196685, SITE(124250)); t196685; }); });
(void)({ const Value t196687 = get(K2_83232, NM(186), SITE(124251)); invoke(t196687, NM(119), SITE(124252), nullptr, uint32_t(0)); });
(void)({ const Value t196688 = get(K2_83232, NM(186), SITE(124253)); ({ const Value t196689[] = {({ const Value t196690 = P15_83236; ({ const Value t196691[] = {Value(0.0)}; invoke(t196690, NM(477), SITE(124254), t196691, uint32_t(1)); }); }), add(y_83235, Value((0.5 * num(get(T6_83234, NM(302), SITE(124255)))))), Value((17.0 * num(get(T6_83234, NM(302), SITE(124256))))), Value((0.75 * num(get(T6_83234, NM(302), SITE(124257))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t196688, NM(324), SITE(124258), t196689, uint32_t(7)); }); });
(void)({ const Value t196692 = get(K2_83232, NM(186), SITE(124259)); invoke(t196692, NM(204), SITE(124260), nullptr, uint32_t(0)); });
return undefined;
}
// dayOf 100495
Value w13875(const Call& c) { (void)c;     Value K2_83857 = c[0]; 
return Value(Jmod(num(({ Value t198603 = get(get(K2_83857, NM(500), SITE(125449)), NM(629), SITE(125450)); add(t198603, Value((num(get(get(K2_83857, NM(268), SITE(125451)), NM(174), SITE(125452))) / 24.0))); })), 365.0));
}
// jungle 100869
Value w13931(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199115[] = {Value(8.0), ({ const Value t199116[] = {G.jungle_3195}; call(G.mid3_3204, undefined, t199116, uint32_t(1)); })}; call(G.set7_3181, undefined, t199115, uint32_t(2)); });
}
// function 100869
Value w13938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84183 = c[0]; 
return ({ const Value t199127[] = {add(s2_84183, Value(20.0))}; call(G.chir_3200, undefined, t199127, uint32_t(1)); });
}
// market 101899
Value w13984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84495 = c[0]; Value i_84496 = c[1]; Value T6_84497 = c[2]; 
const Value t199935 = T6_84497; needObject(t199935); Value r4_84498 = get(t199935, NM(61), SITE(126170)); Value y_84499 = ({ const Value t199936 = K2_84495; ({ const Value t199937[] = {({ const Value t199938[] = {K2_84495}; call(G.level_3233, undefined, t199938, uint32_t(1)); }), get(i_84496, NM(493), SITE(126171))}; invoke(t199936, NM(593), SITE(126172), t199937, uint32_t(2)); }); }); const Value t199939 = K2_84495; needObject(t199939); Value c2_84500 = get(t199939, NM(186), SITE(126173)); double n3_84501 = 9.0;
{ double j_84502 = 0.0;
for (; (j_84502 < n3_84501); (j_84502 = (j_84502 + 1.0))) {
{
double run9_84503 = ((j_84502 > 6.0) ? (Jmod((Jmod(({ double t199943 = ({ double t199941 = (num(get(K2_84495, NM(502), SITE(126174))) * 1.4); (t199941 * (truthy(double(i32(j_84502) & i32(1.0))) ? 1.0 : (-1.0))); }); (t199943 + (70.0 * num(({ const Value t199942[] = {Value(j_84502)}; call(r4_84498, undefined, t199942, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_84504 = ((j_84502 > 6.0) ? run9_84503 : ({ double t199945 = ((j_84502 - 3.0) * 8.4); (t199945 + (3.0 * num(({ const Value t199944[] = {Value(j_84502)}; call(r4_84498, undefined, t199944, uint32_t(1)); })))); })); double z_84505 = ({ Value t199947 = ({ Value t199946 = get(i_84496, NM(493), SITE(126175)); add(t199946, Value((truthy(double(i32(j_84502) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t199947) - ((j_84502 > 6.0) ? 14.0 : 0.0)); }); double m3_84506 = ({ Value t199948 = get(K2_84495, NM(116), SITE(126176)); (num(t199948) / num(add(Value(z_84505), get(K2_84495, NM(587), SITE(126177))))); }); Value P15_84507 = ({ const Value t199949[] = {K2_84495, ({ const Value t199950 = K2_84495; ({ const Value t199951[] = {add(get(i_84496, NM(103), SITE(126178)), Value(a2_84504)), Value(z_84505)}; invoke(t199950, NM(592), SITE(126179), t199951, uint32_t(2)); }); }), ({ Value t199956 = ({ const Value t199952 = K2_84495; ({ const Value t199953[] = {({ const Value t199954[] = {K2_84495}; call(G.level_3233, undefined, t199954, uint32_t(1)); }), Value(z_84505)}; invoke(t199952, NM(593), SITE(126180), t199953, uint32_t(2)); }); }); add(t199956, Value(((0.7 * std::sin(({ double t199955 = (num(get(K2_84495, NM(502), SITE(126181))) * 0.9); (t199955 + j_84502); }))) * 0.5))); }), Value(m3_84506), get(T6_84497, NM(49), SITE(126182)), Value((less(({ const Value t199957[] = {Value((20.0 + j_84502))}; call(r4_84498, undefined, t199957, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t199949, uint32_t(6)); }); bool big4_84508 = (less(({ const Value t199958[] = {Value((30.0 + j_84502))}; call(r4_84498, undefined, t199958, uint32_t(1)); }), Value(0.42), 0) && (j_84502 < 7.0));
(void)({ const double t199959 = 0.9; set(c2_84500, NM(290), Value(t199959), SITE(126183)); t199959; });
(void)({ const Value t199960[] = {K2_84495, ({ const Value t199961 = P15_84507; ({ const Value t199962[] = {Value(0.0)}; invoke(t199961, NM(477), SITE(126184), t199962, uint32_t(1)); }); }), ({ const Value t199963 = P15_84507; ({ const Value t199964[] = {Value(0.0)}; invoke(t199963, NM(560), SITE(126185), t199964, uint32_t(1)); }); }), Value(((big4_84508 ? 11.0 : 6.0) * m3_84506)), Value((0.5 * m3_84506))}; call(G.mirrorOf_3231, undefined, t199960, uint32_t(5)); });
if (big4_84508) {
{
(void)({ const Value t199965 = P15_84507; ({ const Value t199966[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t199967 = T6_84497; ({ const Value t199968[] = {({ Value t199970 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t199970, double(i32((num(({ const Value t199969[] = {Value((40.0 + j_84502))}; call(r4_84498, undefined, t199969, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t199967, NM(559), SITE(126186), t199968, uint32_t(1)); }); })}; invoke(t199965, NM(747), SITE(126187), t199966, uint32_t(2)); }); });
(void)({ const Value t199971 = P15_84507; ({ const Value t199972[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t199973 = T6_84497; ({ const Value t199974[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t199973, NM(559), SITE(126188), t199974, uint32_t(1)); }); })}; invoke(t199971, NM(476), SITE(126189), t199972, uint32_t(5)); }); });
(void)({ const Value t199975 = P15_84507; ({ const Value t199976[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t199977 = T6_84497; ({ const Value t199978[] = {({ Value t199980 = G.TIN3_3220; element(t199980, double(i32((num(({ const Value t199979[] = {Value((50.0 + j_84502))}; call(r4_84498, undefined, t199979, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t199977, NM(559), SITE(126190), t199978, uint32_t(1)); }); })}; invoke(t199975, NM(562), SITE(126191), t199976, uint32_t(2)); }); });
(void)({ const Value t199981 = P15_84507; ({ const Value t199982[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t199983[] = {K2_84495, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199983, uint32_t(3)); })}; invoke(t199981, NM(476), SITE(126192), t199982, uint32_t(5)); }); });
(void)({ const Value t199984 = P15_84507; ({ const Value t199985[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t199986 = T6_84497; ({ const Value t199987[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t199986, NM(559), SITE(126193), t199987, uint32_t(1)); }); }), Value(1.0)}; invoke(t199984, NM(210), SITE(126194), t199985, uint32_t(3)); }); });
{ double e_84509 = 0.0;
for (; (e_84509 < 3.0); (e_84509 = (e_84509 + 1.0))) {
(void)({ const Value t199989 = P15_84507; ({ const Value t199990[] = {Value((3.6 + ((e_84509 - 1.0) * 0.5))), Value((6.4 - (e_84509 * 0.7))), Value(0.42), ({ const Value t199991 = T6_84497; ({ const Value t199992[] = {({ Value t199994 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t199994, Jmod(({ double t199993 = j_84502; (t199993 + e_84509); }), 3.0)); })}; invoke(t199991, NM(559), SITE(126195), t199992, uint32_t(1)); }); })}; invoke(t199989, NM(349), SITE(126196), t199990, uint32_t(4)); }); });
} }
if (less(get(T6_84497, NM(302), SITE(126197)), Value(1.4), 1)) {
{
(void)({ const Value t199995 = P15_84507; ({ const Value t199996[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t199997 = K2_84495; ({ const Value t199998[] = {G.WHITE14_3164, Value(0.7)}; invoke(t199997, NM(555), SITE(126198), t199998, uint32_t(2)); }); })}; invoke(t199995, NM(747), SITE(126199), t199996, uint32_t(3)); }); });
(void)({ const Value t200001 = ({ const Value t199999 = T6_84497; ({ const Value t200000[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t199999, NM(559), SITE(126200), t200000, uint32_t(1)); }); }); set(c2_84500, NM(27), t200001, SITE(126201)); t200001; });
(void)({ const Value t200002 = P15_84507; ({ const Value t200003[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_84500, NM(27), SITE(126202))}; invoke(t200002, NM(349), SITE(126203), t200003, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t200004[] = {K2_84495, P15_84507, Value(0.0), Value(6.4), ({ const Value t200005 = T6_84497; ({ const Value t200006[] = {({ Value t200008 = G.TEAK_3221; element(t200008, double(i32((num(({ const Value t200007[] = {Value((40.0 + j_84502))}; call(r4_84498, undefined, t200007, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200005, NM(559), SITE(126204), t200006, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200004, uint32_t(5)); });
}
if ((m3_84506 > 1.8)) {
{
{ double e_84512 = 0.0;
for (; (e_84512 < 6.0); (e_84512 = (e_84512 + 1.0))) {
(void)({ const Value t200010 = P15_84507; ({ const Value t200011[] = {Value(((big4_84508 ? 1.3 : (-1.6)) + (e_84512 * 0.42))), Value(((big4_84508 ? 1.35 : 0.62) + (double(i32(e_84512) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t200012 = T6_84497; ({ const Value t200013[] = {({ Value t200015 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200015, Jmod(({ double t200014 = j_84502; (t200014 + double(i32(e_84512) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t200012, NM(559), SITE(126205), t200013, uint32_t(1)); }); }), Value(false)}; invoke(t200010, NM(349), SITE(126206), t200011, uint32_t(5)); }); });
} }
Value px3_84510 = ({ const Value t200016 = P15_84507; ({ const Value t200017[] = {Value((big4_84508 ? 2.2 : 1.7))}; invoke(t200016, NM(477), SITE(126207), t200017, uint32_t(1)); }); }); Value Q6_84511 = ({ const Value t200018[] = {K2_84495, px3_84510, ({ const Value t200019 = P15_84507; ({ const Value t200020[] = {Value((big4_84508 ? 1.2 : 0.5))}; invoke(t200019, NM(560), SITE(126208), t200020, uint32_t(1)); }); }), Value(m3_84506), get(T6_84497, NM(49), SITE(126209)), get(P15_84507, NM(370), SITE(126210))}; call(G.pen5_3174, undefined, t200018, uint32_t(6)); });
(void)({ const Value t200021 = Q6_84511; ({ const Value t200022[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t200023 = T6_84497; ({ const Value t200024[] = {({ Value t200025 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t200025, Jmod(j_84502, 3.0)); })}; invoke(t200023, NM(559), SITE(126211), t200024, uint32_t(1)); }); })}; invoke(t200021, NM(562), SITE(126212), t200022, uint32_t(2)); }); });
(void)({ const Value t200026 = Q6_84511; ({ const Value t200027[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t200028 = T6_84497; ({ const Value t200029[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t200028, NM(559), SITE(126213), t200029, uint32_t(1)); }); })}; invoke(t200026, NM(349), SITE(126214), t200027, uint32_t(4)); }); });
(void)({ const Value t200030[] = {K2_84495, px3_84510, ({ const Value t200031 = P15_84507; ({ const Value t200032[] = {Value((big4_84508 ? 1.2 : 0.5))}; invoke(t200031, NM(560), SITE(126215), t200032, uint32_t(1)); }); }), Value(m3_84506), Value(1.1), Value(0.3), Value(z_84505)}; call(G.cone4_3223, undefined, t200030, uint32_t(7)); });
if (!big4_84508) {
(void)({ const Value t200033 = P15_84507; ({ const Value t200034[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t200035 = (num(get(K2_84495, NM(502), SITE(126216))) * 2.0); (t200035 + j_84502); })))))})})}), get(T6_84497, NM(49), SITE(126217)), Value(1.0)}; invoke(t200033, NM(210), SITE(126218), t200034, uint32_t(3)); }); });
}
}
}
if (less(get(get(K2_84495, NM(207), SITE(126219)), NM(65), SITE(126220)), Value(0.01), 1)) {
(void)({ const Value t200036[] = {K2_84495, P15_84507, listed({listed({Value((big4_84508 ? 1.2 : (-2.4))), Value((big4_84508 ? 2.6 : 1.0))})}), (truthy(Jmod(j_84502, 3.0)) ? G.KEROSENE_3219 : get(G.NEON3_3169, NM(97), SITE(126221))), Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t200036, uint32_t(6)); });
}
}
} }
(void)({ y_84499; undefined; });
return undefined;
}
// washing 102675
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85087 = c[0]; Value q2_85088 = c[1]; Value T6_85089 = c[2]; 
Value P15_85090 = ({ const Value t201766[] = {K2_85087, get(T6_85089, NM(7), SITE(127395)), get(T6_85089, NM(8), SITE(127396)), get(T6_85089, NM(302), SITE(127397)), get(T6_85089, NM(190), SITE(127398))}; call(G.pen5_3174, undefined, t201766, uint32_t(5)); });
(void)({ const double t201767 = 0.9; set(get(K2_85087, NM(186), SITE(127399)), NM(290), Value(t201767), SITE(127400)); t201767; });
(void)({ const Value t201768[] = {K2_85087, P15_85090, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t201769 = T6_85089; ({ const Value t201770[] = {Value(1.0)}; invoke(t201769, NM(61), SITE(127401), t201770, uint32_t(1)); }); }))))), Value(1.9), get(q2_85088, NM(495), SITE(127402)), get(T6_85089, NM(204), SITE(127403))}; call(G.washing_3229, undefined, t201768, uint32_t(7)); });
if (less(({ const Value t201771 = T6_85089; ({ const Value t201772[] = {Value(2.0)}; invoke(t201771, NM(61), SITE(127404), t201772, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t201773 = K2_85087; ({ const Value t201774[] = {Value((num(get(q2_85088, NM(103), SITE(127405))) - 3.8)), get(q2_85088, NM(493), SITE(127406)), ({ Obj* t201775 = object(3); copyInto(t201775, ({ const Value t201776 = K2_85087; ({ const Value t201777[] = {get(q2_85088, NM(495), SITE(127407))}; invoke(t201776, NM(631), SITE(127408), t201777, uint32_t(1)); }); })); t201775->put(NM(361), TX(1076)); t201775->put(NM(370), Value(1.0)); Value{t201775}; })}; invoke(t201773, NM(505), SITE(127409), t201774, uint32_t(3)); }); });
}
return undefined;
}
// r4 103133
Value f14066(Value n3_85263, Value i_85253) { Globals& G = *now_; 
return ({ const Value t202283[] = {get(i_85253, NM(492), SITE(127795)), n3_85263}; call(G.hash_268, undefined, t202283, uint32_t(2)); });
}
Value w14066(const Call& c) { (void)c; const Value i_85253 = c.fn->held_()[0]; return Value(f14066(c[0], i_85253)); }
// cones 103290
Value w14084(const Call& c) { (void)c;     Value sd_85321 = c[0]; Value X_85322 = c[1]; 
double i_85323 = std::floor((num(X_85322) / 19000.0));
return ({ const Value t202414 = listed({Value((i_85323 - 1.0)), Value(i_85323), Value((i_85323 + 1.0))}); ({ const Value t202415[] = {Value(function(w14085, "", 1, {sd_85321}, 2))}; invoke(t202414, NM(16), SITE(127874), t202415, uint32_t(1)); }); });
}
// dawnballoons 104352
Value w14134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85727 = c[0]; Value i_85728 = c[1]; Value T6_85729 = c[2]; 
double t_85730 = Jmod((Jmod(num(get(get(K2_85727, NM(268), SITE(128559)), NM(174), SITE(128560))), 24.0) + 24.0), 24.0); double up6_85731 = ({ double t203645 = ({ Value t203642 = ({ const Value t203640[] = {Value(t_85730), Value(5.2), Value(6.0)}; call(G.ease_267, undefined, t203640, uint32_t(3)); }); (num(t203642) * (1.0 - num(({ const Value t203641[] = {Value(t_85730), Value(8.2), Value(9.0)}; call(G.ease_267, undefined, t203641, uint32_t(3)); })))); }); (t203645 * (1.0 - num(({ const Value t203643[] = {({ Value t203644 = get(get(K2_85727, NM(501), SITE(128561)), NM(489), SITE(128562)); add(t203644, Value((num(get(get(K2_85727, NM(501), SITE(128563)), NM(600), SITE(128564))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t203643, uint32_t(3)); })))); }); const Value t203646 = K2_85727; needObject(t203646); Value c2_85732 = get(t203646, NM(186), SITE(128565)); Value L5_85733 = get(t203646, NM(207), SITE(128566)); Value css12_85734 = get(t203646, NM(555), SITE(128567)); Value mixc18_85735 = get(t203646, NM(556), SITE(128568));
if ((up6_85731 < 0.02)) {
return undefined;
}
{ Box* j_85736 = box(Value(0.0));
for (bool t203647 = false;; t203647 = true) { if (t203647) { j_85736 = box(j_85736->v); (j_85736->v = Value((num(j_85736->v) + 1.0)));
 } if (!less(j_85736->v, Value(9.0), 0)) break;
{
double z_85738 = (700.0 + (1500.0 * num(f14135(1.0, i_85728, j_85736)))); double m3_85739 = ({ Value t203648 = get(K2_85727, NM(116), SITE(128569)); (num(t203648) / num(add(Value(z_85738), get(K2_85727, NM(587), SITE(128570))))); }); double h4_85740 = ({ double t203652 = ({ double t203650 = (40.0 + (260.0 * num(f14135(2.0, i_85728, j_85736)))); (t203650 * num(({ const Value t203649[] = {Value(t_85730), Value(5.2), Value(6.8)}; call(G.ease_267, undefined, t203649, uint32_t(3)); }))); }); (t203652 + (8.0 * std::sin(num(({ double t203651 = (num(get(K2_85727, NM(502), SITE(128571))) * 0.05); add(Value(t203651), j_85736->v); }))))); }); Value X_85741 = add(({ Value t203653 = get(i_85728, NM(103), SITE(128572)); add(t203653, Value(((num(f14135(3.0, i_85728, j_85736)) - 0.5) * 1100.0))); }), Value(((t_85730 - 6.0) * 160.0))); Value x_85742 = ({ const Value t203654 = K2_85727; ({ const Value t203655[] = {X_85741, Value(z_85738)}; invoke(t203654, NM(592), SITE(128573), t203655, uint32_t(2)); }); }); Value y_85743 = ({ const Value t203656 = K2_85727; ({ const Value t203657[] = {add(({ const Value t203658 = get(K2_85727, NM(500), SITE(128574)); ({ const Value t203659[] = {get(i_85728, NM(103), SITE(128575))}; invoke(t203658, NM(42), SITE(128576), t203659, uint32_t(1)); }); }), Value(h4_85740)), Value(z_85738)}; invoke(t203656, NM(593), SITE(128577), t203657, uint32_t(2)); }); }); double R6_85744 = (11.0 * m3_85739); Value q2_85745 = ({ Value t203660 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t203660, double(i32((num(f14135(4.0, i_85728, j_85736)) * 4.0)) | i32(0.0))); }); double burn2_85746 = Jpow(Jmax(0.0, std::sin(({ double t203661 = (num(get(K2_85727, NM(502), SITE(128578))) * 0.7); (t203661 + (num(j_85736->v) * 2.0)); }))), 8.0);
if ((less(x_85742, Value((num(get(get(K2_85727, NM(476), SITE(128579)), NM(7), SITE(128580))) - (R6_85744 * 2.0))), 0) || less(x_85742, add(get(K2_85727, NM(595), SITE(128581)), Value((R6_85744 * 2.0))), 1))) {
continue;
}
(void)({ const Value t203662 = c2_85732; invoke(t203662, NM(35), SITE(128582), nullptr, uint32_t(0)); });
(void)({ const Value t203663 = c2_85732; const Value t203665 = get(t203663, NM(30), SITE(128583)); const double t203666 = (num(t203665) * up6_85731); set(t203663, NM(30), Value(t203666), SITE(128584)); t203666; });
Value col_85747 = ({ const Value t203667[] = {({ const Value t203668[] = {({ const Value t203669 = L5_85733; ({ const Value t203670[] = {q2_85745}; invoke(t203669, NM(193), SITE(128585), t203670, uint32_t(1)); }); }), get(L5_85733, NM(579), SITE(128586)), Value((0.2 + (z_85738 / 8000.0)))}; call(mixc18_85735, undefined, t203668, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_85746) * num(get(L5_85733, NM(65), SITE(128587)))))}; call(mixc18_85735, undefined, t203667, uint32_t(3)); });
(void)({ const Value t203671 = c2_85732; invoke(t203671, NM(119), SITE(128588), nullptr, uint32_t(0)); });
(void)({ const Value t203672 = c2_85732; ({ const Value t203673[] = {Value((num(x_85742) - (R6_85744 * 0.22))), y_85743}; invoke(t203672, NM(326), SITE(128589), t203673, uint32_t(2)); }); });
(void)({ const Value t203674 = c2_85732; ({ const Value t203675[] = {Value((num(x_85742) - (R6_85744 * 0.5))), Value((num(y_85743) - (R6_85744 * 0.6))), Value((num(x_85742) - R6_85744)), Value((num(y_85743) - (R6_85744 * 1.0))), Value((num(x_85742) - R6_85744)), Value((num(y_85743) - (R6_85744 * 1.5)))}; invoke(t203674, NM(338), SITE(128590), t203675, uint32_t(6)); }); });
(void)({ const Value t203676 = c2_85732; ({ const Value t203677[] = {x_85742, Value((num(y_85743) - (R6_85744 * 1.5))), Value(R6_85744), Value(M_PI), Value(0.0)}; invoke(t203676, NM(275), SITE(128591), t203677, uint32_t(5)); }); });
(void)({ const Value t203678 = c2_85732; ({ const Value t203679[] = {add(x_85742, Value(R6_85744)), Value((num(y_85743) - R6_85744)), add(x_85742, Value((R6_85744 * 0.5))), Value((num(y_85743) - (R6_85744 * 0.6))), add(x_85742, Value((R6_85744 * 0.22))), y_85743}; invoke(t203678, NM(338), SITE(128592), t203679, uint32_t(6)); }); });
(void)({ const Value t203680 = c2_85732; invoke(t203680, NM(277), SITE(128593), nullptr, uint32_t(0)); });
(void)({ const Value t203682 = ({ const Value t203681[] = {col_85747}; call(css12_85734, undefined, t203681, uint32_t(1)); }); set(c2_85732, NM(27), t203682, SITE(128594)); t203682; });
(void)({ const Value t203683 = c2_85732; invoke(t203683, NM(204), SITE(128595), nullptr, uint32_t(0)); });
(void)({ const Value t203685 = ({ const Value t203684[] = {get(K2_85727, NM(49), SITE(128596)), Value(0.4)}; call(css12_85734, undefined, t203684, uint32_t(2)); }); set(c2_85732, NM(289), t203685, SITE(128597)); t203685; });
(void)({ const double t203686 = 0.7; set(c2_85732, NM(290), Value(t203686), SITE(128598)); t203686; });
(void)({ const Value t203687 = c2_85732; invoke(t203687, NM(291), SITE(128599), nullptr, uint32_t(0)); });
if ((R6_85744 > 5.0)) {
{
(void)({ const Value t203688 = c2_85732; invoke(t203688, NM(119), SITE(128600), nullptr, uint32_t(0)); });
for (Walk t203689(listed({Value((-0.45)), Value(0.45)})); t203689.next();) { Value e_85749 = t203689.now();
{
(void)({ const Value t203690 = c2_85732; ({ const Value t203691[] = {add(x_85742, Value(((num(e_85749) * R6_85744) * 0.3))), y_85743}; invoke(t203690, NM(326), SITE(128601), t203691, uint32_t(2)); }); });
(void)({ const Value t203692 = c2_85732; ({ const Value t203693[] = {add(x_85742, Value(((num(e_85749) * R6_85744) * 1.5))), Value((num(y_85743) - (R6_85744 * 1.3))), x_85742, Value((num(y_85743) - (R6_85744 * 2.5)))}; invoke(t203692, NM(327), SITE(128602), t203693, uint32_t(4)); }); });
}
}
(void)({ const Value t203694 = c2_85732; invoke(t203694, NM(291), SITE(128603), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t203699 = ({ const Value t203695[] = {({ const Value t203696[] = {({ const Value t203697 = L5_85733; ({ const Value t203698[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t203697, NM(193), SITE(128604), t203698, uint32_t(1)); }); }), get(L5_85733, NM(579), SITE(128605)), Value(0.2)}; call(mixc18_85735, undefined, t203696, uint32_t(3)); })}; call(css12_85734, undefined, t203695, uint32_t(1)); }); set(c2_85732, NM(27), t203699, SITE(128606)); t203699; });
(void)({ const Value t203700 = c2_85732; ({ const Value t203701[] = {Value((num(x_85742) - (R6_85744 * 0.16))), add(y_85743, Value((R6_85744 * 0.32))), Value((R6_85744 * 0.32)), Value((R6_85744 * 0.24))}; invoke(t203700, NM(46), SITE(128607), t203701, uint32_t(4)); }); });
if (((burn2_85746 > 0.1) && less(get(L5_85733, NM(65), SITE(128608)), Value(0.1), 1))) {
(void)({ const Value t203702[] = {K2_85727, x_85742, Value((num(y_85743) - (R6_85744 * 0.1))), Value((R6_85744 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_85746))}; call(G.glow3_3175, undefined, t203702, uint32_t(6)); });
}
(void)({ const Value t203703 = c2_85732; invoke(t203703, NM(40), SITE(128609), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// seaglow 104932
Value w14183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86151 = c[0]; Value q2_86152 = c[1]; Value T6_86153 = c[2]; 
const Value t204896 = K2_86151; needObject(t204896); Value c2_86154 = get(t204896, NM(186), SITE(129356)); Value css12_86155 = get(t204896, NM(555), SITE(129357)); Value L5_86156 = get(t204896, NM(207), SITE(129358)); Value time_86157 = get(t204896, NM(502), SITE(129359));
{ double j_86158 = 0.0;
for (; (j_86158 < 60.0); (j_86158 = (j_86158 + 1.0))) {
{
double z_86159 = (104.0 + (60.0 * Jpow(num(({ const Value t204898[] = {get(q2_86152, NM(495), SITE(129360)), Value(j_86158)}; call(G.hash_268, undefined, t204898, uint32_t(2)); })), 2.0))); Value X_86160 = ({ Value t204900 = get(q2_86152, NM(103), SITE(129361)); add(t204900, Value(((num(({ const Value t204899[] = {get(q2_86152, NM(495), SITE(129362)), Value(j_86158), Value(1.0)}; call(G.hash_268, undefined, t204899, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_86161 = Jpow(Jmax(0.0, std::sin(({ double t204902 = ((num(time_86157) * 1.1) + (z_86159 * 0.3)); (t204902 + (2.0 * num(({ const Value t204901[] = {get(q2_86152, NM(495), SITE(129363)), Value(j_86158), Value(2.0)}; call(G.hash_268, undefined, t204901, uint32_t(3)); })))); }))), 3.0); Value x_86162 = ({ const Value t204903 = K2_86151; ({ const Value t204904[] = {X_86160, Value(z_86159)}; invoke(t204903, NM(592), SITE(129364), t204904, uint32_t(2)); }); }); Value y_86163 = ({ const Value t204905 = K2_86151; ({ const Value t204906[] = {Value(0.0), Value(z_86159)}; invoke(t204905, NM(593), SITE(129365), t204906, uint32_t(2)); }); });
if (((((p_86161 < 0.05) || less(x_86162, get(get(K2_86151, NM(476), SITE(129366)), NM(7), SITE(129367)), 0)) || less(x_86162, get(K2_86151, NM(595), SITE(129368)), 1)) || less(({ const Value t204907 = get(K2_86151, NM(104), SITE(129369)); ({ const Value t204908[] = {X_86160, Value(104.0)}; invoke(t204907, NM(81), SITE(129370), t204908, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t204910 = ({ const Value t204909[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_86161) * num(get(L5_86156, NM(65), SITE(129371)))))}; call(css12_86155, undefined, t204909, uint32_t(2)); }); set(c2_86154, NM(27), t204910, SITE(129372)); t204910; });
(void)({ const Value t204911 = c2_86154; ({ const Value t204912[] = {Value(((num(x_86162) - 2.0) - (3.0 * p_86161))), y_86163, Value((4.0 + (7.0 * p_86161))), Value(1.1)}; invoke(t204911, NM(46), SITE(129373), t204912, uint32_t(4)); }); });
}
} }
(void)({ T6_86153; undefined; });
return undefined;
}
// isTown 108015
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87298 = c[0]; Value X_87299 = c[1]; Value t207870 = c[2]; if (t207870.undef()) t207870 = Value(45.0); Value e_87300 = t207870; 
return ({ const Value t207871[] = {K2_87298, Value((num(X_87299) - Jmax(0.0, (num(e_87300) - 61.0)))), add(X_87299, Value(Jmax(0.0, (num(e_87300) - 86.0))))}; call(G.homeAt_1029, undefined, t207871, uint32_t(3)); });
}
// function 108214
Value w14444(const Call& c) { (void)c;     Value __87413 = c[0]; Value e_87414 = c[1]; 
return listed({Value(((-16.0) + (num(e_87414) * 4.0))), Value(2.4)});
}
// function 109132
Value w14505(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_87570 = c.fn->held_()[0];  Value K2_87571 = c[0]; Value i_87572 = c[1]; Value T6_87573 = c[2]; 
if ((({ Value t208388 = ({ const Value t208382 = get(K2_87571, NM(104), SITE(131330)); ({ const Value t208383[] = {Value((num(get(i_87572, NM(103), SITE(131331))) - 14.0)), get(i_87572, NM(493), SITE(131332))}; invoke(t208382, NM(81), SITE(131333), t208383, uint32_t(2)); }); }); Value t208389 = ({ const Value t208384 = get(K2_87571, NM(104), SITE(131334)); ({ const Value t208385[] = {get(i_87572, NM(103), SITE(131335)), get(i_87572, NM(493), SITE(131336))}; invoke(t208384, NM(81), SITE(131337), t208385, uint32_t(2)); }); }); Jmin(Jmin(num(t208388), num(t208389)), num(({ const Value t208386 = get(K2_87571, NM(104), SITE(131338)); ({ const Value t208387[] = {add(get(i_87572, NM(103), SITE(131339)), Value(14.0)), get(i_87572, NM(493), SITE(131340))}; invoke(t208386, NM(81), SITE(131341), t208387, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t208390 = f3_87570; ({ const Value t208391[] = {get(G.asia_3407, NM(1477), SITE(131342)), K2_87571, i_87572, T6_87573}; invoke(t208390, NM(516), SITE(131343), t208391, uint32_t(4)); }); });
}
return undefined;
}
// function 113001
Value w14808(const Call& c) { (void)c;     Value __89620 = c[0]; Value e_89621 = c[1]; 
return listed({Value(((-66.0) + (num(e_89621) * 15.0))), Value((8.0 + (double(i32(num(e_89621)) & i32(1.0)) * 6.0)))});
}
// function 113126
Value w14818(const Call& c) { (void)c;     Value __89705 = c[0]; Value e_89706 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_89706) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_89706) * 20.0)))})});
}
// raccoons 113622
Value w14876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90073 = c[0]; Value q2_90074 = c[1]; Value T6_90075 = c[2]; 
Value P15_90076 = ({ const Value t215884[] = {K2_90073, T6_90075}; call(G.S02_3526, undefined, t215884, uint32_t(2)); }); Value f3_90077 = get(T6_90075, NM(204), SITE(135680));
(void)({ const Value t215885 = P15_90076; ({ const Value t215886[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t215887[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_90077, undefined, t215887, uint32_t(1)); })}; invoke(t215885, NM(562), SITE(135681), t215886, uint32_t(2)); }); });
(void)({ const Value t215888 = P15_90076; ({ const Value t215889[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t215890[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_90077, undefined, t215890, uint32_t(1)); })}; invoke(t215888, NM(562), SITE(135682), t215889, uint32_t(2)); }); });
{ double e_90078 = 0.0;
for (; (e_90078 < 3.0); (e_90078 = (e_90078 + 1.0))) {
{
Value a2_90079 = ({ Value t215892 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t215892, e_90078); }); double b_90080 = ((e_90078 == 1.0) ? 0.92 : 0.0); double d_90081 = ((e_90078 == 2.0) ? (-1.0) : 1.0); Value g_90082 = ({ const Value t215893[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_90077, undefined, t215893, uint32_t(1)); });
(void)({ const Value t215894 = P15_90076; ({ const Value t215895[] = {listed({listed({Value((num(a2_90079) - (0.3 * d_90081))), Value(b_90080)}), listed({Value((num(a2_90079) - (0.36 * d_90081))), Value((b_90080 + 0.36)), a2_90079, Value((b_90080 + 0.34))}), listed({add(a2_90079, Value((0.3 * d_90081))), Value((b_90080 + 0.3)), add(a2_90079, Value((0.28 * d_90081))), Value(b_90080)})}), g_90082}; invoke(t215894, NM(747), SITE(135683), t215895, uint32_t(2)); }); });
double h4_90083 = ((b_90080 + 0.34) + (0.03 * std::sin(({ double t215896 = (num(get(K2_90073, NM(502), SITE(135684))) * 2.0); (t215896 + e_90078); })))); double W9_90084 = Jmax(1.6, (0.12 * num(get(T6_90075, NM(302), SITE(135685)))));
(void)({ const Value t215897 = P15_90076; ({ const Value t215898[] = {listed({listed({add(a2_90079, Value((0.2 * d_90081))), Value((h4_90083 + 0.06))}), listed({add(a2_90079, Value((0.22 * d_90081))), Value((h4_90083 + 0.2))}), listed({add(a2_90079, Value((0.3 * d_90081))), Value((h4_90083 + 0.1))})}), g_90082}; invoke(t215897, NM(562), SITE(135686), t215898, uint32_t(2)); }); });
(void)({ const Value t215899 = P15_90076; ({ const Value t215900[] = {listed({listed({add(a2_90079, Value((0.32 * d_90081))), Value((h4_90083 + 0.1))}), listed({add(a2_90079, Value((0.38 * d_90081))), Value((h4_90083 + 0.19))}), listed({add(a2_90079, Value((0.4 * d_90081))), Value((h4_90083 + 0.06))})}), g_90082}; invoke(t215899, NM(562), SITE(135687), t215900, uint32_t(2)); }); });
(void)({ const Value t215901 = P15_90076; ({ const Value t215902[] = {listed({listed({add(a2_90079, Value((0.18 * d_90081))), Value((h4_90083 + 0.02))}), listed({add(a2_90079, Value((0.28 * d_90081))), Value((h4_90083 + 0.12))}), listed({add(a2_90079, Value((0.4 * d_90081))), Value((h4_90083 + 0.08))}), listed({add(a2_90079, Value((0.52 * d_90081))), Value((h4_90083 - 0.06))}), listed({add(a2_90079, Value((0.34 * d_90081))), Value((h4_90083 - 0.11))}), listed({add(a2_90079, Value((0.2 * d_90081))), Value((h4_90083 - 0.08))})}), g_90082}; invoke(t215901, NM(562), SITE(135688), t215902, uint32_t(2)); }); });
(void)({ const Value t215903 = P15_90076; ({ const Value t215904[] = {listed({listed({add(a2_90079, Value((0.26 * d_90081))), Value((h4_90083 + 0.05))}), listed({add(a2_90079, Value((0.42 * d_90081))), Value((h4_90083 + 0.04))}), listed({add(a2_90079, Value((0.44 * d_90081))), Value((h4_90083 - 0.02))}), listed({add(a2_90079, Value((0.28 * d_90081))), Value((h4_90083 - 0.02))})}), ({ const Value t215905[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_90077, undefined, t215905, uint32_t(1)); }), Value(false)}; invoke(t215903, NM(562), SITE(135689), t215904, uint32_t(3)); }); });
(void)({ const Value t215906 = P15_90076; ({ const Value t215907[] = {listed({listed({listed({Value((num(a2_90079) - (0.3 * d_90081))), Value((b_90080 + 0.1))}), listed({Value((num(a2_90079) - (0.68 * d_90081))), Value((b_90080 + 0.16))})})}), g_90082, Value(W9_90084)}; invoke(t215906, NM(210), SITE(135690), t215907, uint32_t(3)); }); });
(void)({ const Value t215908 = P15_90076; ({ const Value t215909[] = {({ const Value t215910 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t215911[] = {Value(function(w14877, "", 1, {a2_90079, Value(d_90081), Value(b_90080)}, 2))}; invoke(t215910, NM(16), SITE(135691), t215911, uint32_t(1)); }); }), ({ const Value t215912[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_90077, undefined, t215912, uint32_t(1)); }), Value(W9_90084)}; invoke(t215908, NM(210), SITE(135692), t215909, uint32_t(3)); }); });
if (less(get(K2_90073, NM(1428), SITE(135693)), Value(0.3), 1)) {
{
(void)({ Value t215916 = get(K2_90073, NM(186), SITE(135695)); ({ const Value t215915 = ({ const Value t215913 = K2_90073; ({ const Value t215914[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t215913, NM(555), SITE(135694), t215914, uint32_t(2)); }); }); set(t215916, NM(27), t215915, SITE(135696)); t215915; }); });
(void)({ const Value t215917 = get(K2_90073, NM(186), SITE(135697)); ({ const Value t215918[] = {({ const Value t215919 = P15_90076; ({ const Value t215920[] = {add(a2_90079, Value((0.32 * d_90081)))}; invoke(t215919, NM(477), SITE(135698), t215920, uint32_t(1)); }); }), ({ const Value t215921 = P15_90076; ({ const Value t215922[] = {Value((b_90080 + 0.37))}; invoke(t215921, NM(560), SITE(135699), t215922, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t215917, NM(46), SITE(135700), t215918, uint32_t(4)); }); });
}
}
}
} }
{ double e_90086 = 0.0;
for (; (e_90086 < 4.0); (e_90086 = (e_90086 + 1.0))) {
(void)({ const Value t215924 = P15_90076; ({ const Value t215925[] = {Value(((-1.8) + (e_90086 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t215926[] = {({ Value t215927 = G.LOUD_3518; element(t215927, e_90086); })}; call(f3_90077, undefined, t215926, uint32_t(1)); }), Value(false)}; invoke(t215924, NM(476), SITE(135701), t215925, uint32_t(6)); }); });
} }
return undefined;
}
// species 114318
Value w14942(const Call& c) { (void)c;     Value r4_90289 = c[0]; 
return (less(r4_90289, Value(0.4), 0) ? listed({TX(2239), Value(7.0), Value(12.0)}) : (less(r4_90289, Value(0.6), 0) ? listed({TX(2241), Value(8.0), Value(12.0)}) : (less(r4_90289, Value(0.8), 0) ? listed({TX(2283), Value(2.0), Value(4.0)}) : listed({TX(2247), Value(5.0), Value(9.0)}))));
}
// species 114777
Value w14970(const Call& c) { (void)c;     Value r4_90317 = c[0]; 
return (less(r4_90317, Value(0.6), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90317, Value(0.8), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : listed({TX(2241), Value(7.0), Value(11.0)})));
}
// reach5 115034
Value w14998(const Call& c) { (void)c;     Value v_90388 = c[0]; Value t216471 = c[1]; if (t216471.undef()) t216471 = Value(0.0); Value a2_90389 = t216471; 
Value u_90390 = add(v_90388, Value((Jmax(0.0, num(a2_90389)) * 0.8)));
return Value(({ double t216472 = ((num(u_90390) * 1.42) + 7.0); Jmax(t216472, Jmin(13.0, ((num(u_90390) * 3.0) + 6.0))); }));
}
// door2 115879
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90840 = c[0]; Value x_90841 = c[1]; Value w_90842 = c[2]; Value h4_90843 = c[3]; Value q2_90844 = c[4]; 
(void)({ const Value t217261 = B14_90840; ({ const Value t217262[] = {Value((num(x_90841) - 0.1)), Value(0.0), add(w_90842, Value(0.2)), add(h4_90843, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217261, NM(476), SITE(136495), t217262, uint32_t(6)); }); });
(void)({ const Value t217263 = B14_90840; ({ const Value t217264[] = {x_90841, Value(0.0), w_90842, h4_90843, q2_90844, Value(0.5)}; invoke(t217263, NM(476), SITE(136496), t217264, uint32_t(6)); }); });
(void)({ const Value t217265 = B14_90840; ({ const Value t217266[] = {add(x_90841, Value((num(w_90842) * 0.2))), Value((num(h4_90843) * 0.55)), Value((num(w_90842) * 0.6)), Value((num(h4_90843) * 0.32)), ({ const Value t217267 = B14_90840; ({ const Value t217268[] = {G.WARM21_3624, Value(0.9), Value(0.4)}; invoke(t217267, NM(220), SITE(136497), t217268, uint32_t(3)); }); }), Value(0.4)}; invoke(t217265, NM(476), SITE(136498), t217266, uint32_t(6)); }); });
(void)({ const Value t217269 = B14_90840; ({ const Value t217270[] = {add(x_90841, Value((num(w_90842) * 0.85))), Value((num(h4_90843) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t217269, NM(349), SITE(136499), t217270, uint32_t(4)); }); });
return undefined;
}
// function 116730
Value w15183(const Call& c) { (void)c;   const double q2_91285 = num(c.fn->held_()[0]); const Value h4_91283 = c.fn->held_()[1];  Value z_91286 = c[0]; 
return (truthy(q2_91285) ? Value(({ double t218327 = (num(get(h4_91283, NM(129), SITE(137086))) - 5.0); (t218327 - (less(z_91286, Value(40.0), 1) ? (num(z_91286) * 0.02) : 0.0)); })) : ({ Value t218328 = add(get(h4_91283, NM(60), SITE(137087)), Value(5.0)); add(t218328, Value((less(z_91286, Value(40.0), 1) ? (num(z_91286) * 0.02) : 0.0))); }));
}
// span 117443
Value w15219(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// vine 120016
Value w15337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91894 = c[0]; Value P15_91895 = c[1]; Value x_91896 = c[2]; Value y_91897 = c[3]; Value l_91898 = c[4]; Value sd_91899 = c[5]; Value mat5_91900 = c[6]; 
const Value t219800 = K2_91894; needObject(t219800); Value c2_91901 = get(t219800, NM(186), SITE(137979));
(void)({ const Value t219803 = ({ const Value t219801[] = {({ Value t219802 = G.LEAF4_3801; element(t219802, Jmod(num(sd_91899), 3.0)); })}; call(mat5_91900, undefined, t219801, uint32_t(1)); }); set(c2_91901, NM(27), t219803, SITE(137980)); t219803; });
(void)({ const Value t219804 = c2_91901; invoke(t219804, NM(119), SITE(137981), nullptr, uint32_t(0)); });
{ double e_91902 = 0.0;
for (; ({ double t219806 = e_91902; (t219806 < (num(l_91898) / 0.24)); }); (e_91902 = (e_91902 + 1.0))) {
{
Value u_91903 = add(x_91896, Value((0.12 * std::sin(num(add(Value((e_91902 * 1.3)), sd_91899)))))); double v_91904 = (num(y_91897) - (e_91902 * 0.24)); double r4_91905 = (0.15 - (0.02 * double(i32(e_91902) & i32(1.0))));
(void)({ const Value t219807 = c2_91901; ({ const Value t219808[] = {({ Value t219811 = ({ const Value t219809 = P15_91895; ({ const Value t219810[] = {u_91903}; invoke(t219809, NM(477), SITE(137982), t219810, uint32_t(1)); }); }); add(t219811, Value((r4_91905 * num(get(P15_91895, NM(302), SITE(137983)))))); }), ({ const Value t219812 = P15_91895; ({ const Value t219813[] = {Value(v_91904)}; invoke(t219812, NM(560), SITE(137984), t219813, uint32_t(1)); }); })}; invoke(t219807, NM(326), SITE(137985), t219808, uint32_t(2)); }); });
(void)({ const Value t219814 = c2_91901; ({ const Value t219815[] = {({ const Value t219816 = P15_91895; ({ const Value t219817[] = {u_91903}; invoke(t219816, NM(477), SITE(137986), t219817, uint32_t(1)); }); }), ({ const Value t219818 = P15_91895; ({ const Value t219819[] = {Value(v_91904)}; invoke(t219818, NM(560), SITE(137987), t219819, uint32_t(1)); }); }), Value((r4_91905 * num(get(P15_91895, NM(302), SITE(137988))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t219814, NM(275), SITE(137989), t219815, uint32_t(5)); }); });
}
} }
(void)({ const Value t219820 = c2_91901; invoke(t219820, NM(204), SITE(137990), nullptr, uint32_t(0)); });
return undefined;
}
// either2 120472
Value w15371(const Call& c) { (void)c;     Value K2_92110 = c[0]; Value k_92111 = c[1]; 
return ({ const Value t220470 = element(({ Value t220468 = get(K2_92110, NM(646), SITE(138348)); element(t220468, get(K2_92110, NM(647), SITE(138349))); }), k_92111); truthy(t220470) ? t220470 : element(({ Value t220469 = get(K2_92110, NM(646), SITE(138350)); element(t220469, get(K2_92110, NM(649), SITE(138351))); }), k_92111); });
}
// who 120499
Value w15377(const Call& c) { (void)c;     Value K2_92121 = c[0]; Value X_92122 = c[1]; Value z_92123 = c[2]; Value o_92124 = c[3]; 
(void)({ const Value t220484 = o_92124; Value t220483 = get(t220484, NM(80), SITE(138363)); if (t220483.none()) { t220483 = Value(Jround(num(X_92122))); set(t220484, NM(80), t220483, SITE(138364)); } t220483; });
double m3_92125 = ({ Value t220485 = get(K2_92121, NM(116), SITE(138365)); (num(t220485) / num(add(z_92123, get(K2_92121, NM(587), SITE(138366))))); }); Value x_92126 = ({ const Value t220486 = K2_92121; ({ const Value t220487[] = {X_92122, z_92123}; invoke(t220486, NM(592), SITE(138367), t220487, uint32_t(2)); }); });
if ((less(x_92126, Value((num(get(get(K2_92121, NM(476), SITE(138368)), NM(7), SITE(138369))) - 30.0)), 0) || less(x_92126, add(get(K2_92121, NM(595), SITE(138370)), Value(30.0)), 1))) {
return undefined;
}
Value y_92127 = add(({ const Value t220488 = K2_92121; ({ const Value t220489[] = {(less(z_92123, Value(52.0), 0) ? ({ const Value t220490 = get(K2_92121, NM(500), SITE(138371)); ({ const Value t220491[] = {X_92122}; invoke(t220490, NM(42), SITE(138372), t220491, uint32_t(1)); }); }) : ({ const Value t220492 = get(K2_92121, NM(104), SITE(138373)); ({ const Value t220493[] = {X_92122, z_92123}; invoke(t220492, NM(81), SITE(138374), t220493, uint32_t(2)); }); })), z_92123}; invoke(t220488, NM(593), SITE(138375), t220489, uint32_t(2)); }); }), Value(1.0)); const Value t220494 = K2_92121; needObject(t220494); Value c2_92128 = get(t220494, NM(186), SITE(138376)); Value L5_92129 = get(t220494, NM(207), SITE(138377));
if (less(get(L5_92129, NM(575), SITE(138378)), Value(0.05), 1)) {
(void)({ Value t220496 = add(x_92126, Value(((num(({ const Value t220495 = get(o_92124, NM(145), SITE(138379)); truthy(t220495) ? t220495 : Value(0.0); })) * m3_92125) * 0.3))); Value t220497 = Value(function(w15378, "", 1, {K2_92121}, 2)); f430(c2_92128, t220496, y_92127, (0.42 * m3_92125), Value(Jmax(1.0, (0.06 * m3_92125))), t220497, (0.4 * num(get(L5_92129, NM(575), SITE(138380))))); });
}
(void)f3691(K2_92121, x_92126, y_92127, m3_92125, o_92124);
return undefined;
}
// function 120504
Value w15378(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92121 = c.fn->held_()[0];  Value a2_92130 = c[0]; 
return ({ const Value t220498 = K2_92121; ({ const Value t220499[] = {G.BLACK20_3829, a2_92130}; invoke(t220498, NM(555), SITE(138381), t220499, uint32_t(2)); }); });
}
// g 121156
Value f15418(Value X__92399, Value K2_92379, Value q2_92380) { 
return ({ const Value t221201 = K2_92379; ({ const Value t221202[] = {(less(get(q2_92380, NM(493), SITE(138783)), Value(52.0), 0) ? ({ const Value t221203 = get(K2_92379, NM(500), SITE(138778)); ({ const Value t221204[] = {X__92399}; invoke(t221203, NM(42), SITE(138779), t221204, uint32_t(1)); }); }) : ({ const Value t221205 = get(K2_92379, NM(104), SITE(138780)); ({ const Value t221206[] = {X__92399, get(q2_92380, NM(493), SITE(138781))}; invoke(t221205, NM(81), SITE(138782), t221206, uint32_t(2)); }); })), get(q2_92380, NM(493), SITE(138784))}; invoke(t221201, NM(593), SITE(138785), t221202, uint32_t(2)); }); });
}
// high2 122151
Value w15539(const Call& c) { Globals& G = *now_; (void)c;     Value r4_93006 = c[0]; 
(void)(r4_93006 = Value(std::fabs(num(r4_93006))));
{ double i_93007 = 1.0;
for (; ({ double t222349 = i_93007; less(Value(t222349), lengthOf(G.FUJI_3946, SITE(139353)), 0); }); (i_93007 = (i_93007 + 1.0))) {
if (({ Value t222351 = r4_93006; less(t222351, element(({ Value t222350 = G.FUJI_3946; element(t222350, i_93007); }), 0.0), 0); })) {
{
const Value t222353 = listOf(({ Value t222352 = G.FUJI_3946; element(t222352, (i_93007 - 1.0)); })); Value a2_93008 = element(t222353, 0.0); Value h4_93009 = element(t222353, 1.0); const Value t222355 = listOf(({ Value t222354 = G.FUJI_3946; element(t222354, i_93007); })); Value b_93010 = element(t222355, 0.0); Value g_93011 = element(t222355, 1.0);
return ({ const Value t222356[] = {h4_93009, g_93011, Value(({ double t222357 = (num(r4_93006) - num(a2_93008)); (t222357 / (num(b_93010) - num(a2_93008))); }))}; call(G.mix3_265, undefined, t222356, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// whole 122638
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93077 = c[0]; Value f3_93078 = c[1]; Value K2_93079 = c[2]; Value P15_93080 = c[3]; Value a2_93081 = c[4]; Value w_93082 = c[5]; Value s2_93083 = c[6]; Value X_93084 = c[7]; Value o_93085 = restArgs(c, 8); 
return ({ const Value t222488[] = {K2_93079, glue({n3_93077, s2_93083, TX(115), Value(Jround(num(add(X_93084, a2_93081))))}), ({ const Value t222489 = P15_93080; ({ const Value t222490[] = {Value(0.0)}; invoke(t222489, NM(477), SITE(139429), t222490, uint32_t(1)); }); }), ({ const Value t222491 = P15_93080; ({ const Value t222492[] = {Value(0.0)}; invoke(t222491, NM(560), SITE(139430), t222492, uint32_t(1)); }); }), get(P15_93080, NM(302), SITE(139431)), listed({Value((num(a2_93081) - 5.0)), Value(90.0), add(add(a2_93081, w_93082), Value(5.0)), Value(2.0)}), Value(function(w15554, "", 2, {f3_93078, a2_93081, w_93082, s2_93083, X_93084, o_93085}, 2)), Value(function(w15555, "", 1, {P15_93080}, 2))}; call(G.kept8_2610, undefined, t222488, uint32_t(8)); });
}
// lantern 123851
Value w15605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93312 = c[0]; Value P15_93313 = c[1]; Value x_93314 = c[2]; Value t222779 = c[3]; if (t222779.undef()) t222779 = Value(1.9); Value h4_93315 = t222779; Value t222780 = c[4]; if (t222780.undef()) t222780 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_93316 = t222780; 
Value f3_93317 = ({ const Value t222782 = ({ const Value t222781[] = {K2_93312}; call(G.near6_3171, undefined, t222781, uint32_t(1)); }); ({ const Value t222783[] = {q2_93316}; call(t222782, undefined, t222783, uint32_t(1)); }); }); double k_93318 = (num(h4_93315) / 1.9); Value n3_93319 = ({ const Value t222784[] = {K2_93312}; call(G.eve3_3904, undefined, t222784, uint32_t(1)); });
(void)({ const Value t222785 = P15_93313; ({ const Value t222786[] = {Value((num(x_93314) - (0.34 * k_93318))), Value(0.0), Value((0.68 * k_93318)), Value((0.2 * k_93318)), f3_93317}; invoke(t222785, NM(476), SITE(139576), t222786, uint32_t(5)); }); });
(void)({ const Value t222787 = P15_93313; ({ const Value t222788[] = {Value((num(x_93314) - (0.11 * k_93318))), Value((0.2 * k_93318)), Value((0.22 * k_93318)), Value((0.8 * k_93318)), f3_93317}; invoke(t222787, NM(476), SITE(139577), t222788, uint32_t(5)); }); });
(void)({ const Value t222789 = P15_93313; ({ const Value t222790[] = {Value((num(x_93314) - (0.28 * k_93318))), Value((1.0 * k_93318)), Value((0.56 * k_93318)), Value((0.14 * k_93318)), f3_93317}; invoke(t222789, NM(476), SITE(139578), t222790, uint32_t(5)); }); });
(void)({ const Value t222791 = P15_93313; ({ const Value t222792[] = {Value((num(x_93314) - (0.2 * k_93318))), Value((1.14 * k_93318)), Value((0.4 * k_93318)), Value((0.34 * k_93318)), ({ const Value t222793 = K2_93312; ({ const Value t222794[] = {({ const Value t222795 = K2_93312; ({ const Value t222796[] = {({ const Value t222797 = get(K2_93312, NM(207), SITE(139579)); ({ const Value t222798[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t222797, NM(193), SITE(139580), t222798, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_93319}; invoke(t222795, NM(556), SITE(139581), t222796, uint32_t(3)); }); })}; invoke(t222793, NM(555), SITE(139582), t222794, uint32_t(1)); }); })}; invoke(t222791, NM(476), SITE(139583), t222792, uint32_t(5)); }); });
(void)({ const Value t222799 = P15_93313; ({ const Value t222800[] = {listed({listed({Value((num(x_93314) - (0.46 * k_93318))), Value((1.5 * k_93318))}), listed({Value((num(x_93314) - (0.34 * k_93318))), Value((1.5 * k_93318))}), listed({Value((num(x_93314) - (0.08 * k_93318))), Value((1.74 * k_93318))}), listed({x_93314, Value((1.94 * k_93318))}), listed({add(x_93314, Value((0.08 * k_93318))), Value((1.74 * k_93318))}), listed({add(x_93314, Value((0.34 * k_93318))), Value((1.5 * k_93318))}), listed({add(x_93314, Value((0.46 * k_93318))), Value((1.5 * k_93318))}), listed({add(x_93314, Value((0.42 * k_93318))), Value((1.44 * k_93318))}), listed({Value((num(x_93314) - (0.42 * k_93318))), Value((1.44 * k_93318))})}), f3_93317}; invoke(t222799, NM(562), SITE(139584), t222800, uint32_t(2)); }); });
if (less(n3_93319, Value(0.04), 1)) {
(void)({ const Value t222801[] = {K2_93312, ({ const Value t222802 = P15_93313; ({ const Value t222803[] = {x_93314}; invoke(t222802, NM(477), SITE(139585), t222803, uint32_t(1)); }); }), ({ const Value t222804 = P15_93313; ({ const Value t222805[] = {Value((1.3 * k_93318))}; invoke(t222804, NM(560), SITE(139586), t222805, uint32_t(1)); }); }), Value((1.6 * num(get(P15_93313, NM(302), SITE(139587))))), G.WARM25_3885, Value((0.4 * num(n3_93319)))}; call(G.glow3_3175, undefined, t222801, uint32_t(6)); });
}
return undefined;
}
// toriipath 125092
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93667 = c[0]; Value i_93668 = c[1]; Value T6_93669 = c[2]; 
Value P15_93670 = ({ const Value t223662[] = {K2_93667, T6_93669}; call(G.at10_4012, undefined, t223662, uint32_t(2)); }); Value s2_93671 = get(i_93668, NM(492), SITE(140029)); Value f3_93672 = ({ const Value t223663[] = {K2_93667}; call(G.near6_3171, undefined, t223663, uint32_t(1)); }); double n3_93673 = 26.0; double dir_93674 = (less(({ const Value t223664 = T6_93669; ({ const Value t223665[] = {Value(1.0)}; invoke(t223664, NM(61), SITE(140030), t223665, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t223666[] = {K2_93667, P15_93670, listed({listed({Value((-20.0)), Value(20.0), TX(2387)}), listed({Value((-13.0)), Value(24.0), TX(2387)}), listed({Value((-5.0)), Value(21.0), TX(2387)}), listed({Value(4.0), Value(25.0), TX(2387)}), listed({Value(12.0), Value(22.0), TX(2387)}), listed({Value(20.0), Value(19.0), TX(2387)})}), s2_93671}; call(G.trees_4017, undefined, t223666, uint32_t(4)); });

(void)({ const Value t223667 = P15_93670; ({ const Value t223668[] = {({ Arr* t223669 = array(4); t223669->push(listed({Value((num(element(f15655(Value(0.0), dir_93674), 0.0)) - (dir_93674 * 3.0))), Value((-1.0))})); spread(t223669, ({ const Value t223670 = global(NM(122), SITE(140031)); ({ const Value t223671[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15656, "", 2, {Value(dir_93674)}, 2))}; invoke(t223670, NM(123), SITE(140032), t223671, uint32_t(2)); }); })); t223669->push(listed({add(element(f15655(Value(1.0), dir_93674), 0.0), Value((dir_93674 * 4.0))), Value(10.6)})); t223669->push(listed({add(element(f15655(Value(1.0), dir_93674), 0.0), Value((dir_93674 * 9.0))), Value(8.0), add(element(f15655(Value(1.0), dir_93674), 0.0), Value((dir_93674 * 13.0))), Value((-1.0))})); Value{t223669}; }), ({ const Value t223672[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_93672, undefined, t223672, uint32_t(1)); })}; invoke(t223667, NM(747), SITE(140033), t223668, uint32_t(2)); }); });
(void)({ const Value t223673 = P15_93670; ({ const Value t223674[] = {listed({({ const Value t223675 = global(NM(122), SITE(140034)); ({ const Value t223676[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15657, "", 2, {Value(dir_93674)}, 2))}; invoke(t223675, NM(123), SITE(140035), t223676, uint32_t(2)); }); })}), ({ const Value t223677[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_93672, undefined, t223677, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_93670, NM(302), SITE(140036))))))}; invoke(t223673, NM(210), SITE(140037), t223674, uint32_t(3)); }); });
{ double e_93681 = n3_93673;
for (; (e_93681 >= 0.0); (e_93681 = (e_93681 - 1.0))) {
{
const Value t223679 = listOf(f15655(Value((e_93681 / n3_93673)), dir_93674)); Value x_93682 = element(t223679, 0.0); Value y_93683 = element(t223679, 1.0); Value h4_93684 = ({ const Value t223680[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_93681 / n3_93673)))}; call(G.mix3_265, undefined, t223680, uint32_t(3)); });
(void)({ const Value t223681 = get(K2_93667, NM(186), SITE(140038)); invoke(t223681, NM(35), SITE(140039), nullptr, uint32_t(0)); });
(void)({ const Value t223682 = get(K2_93667, NM(186), SITE(140040)); ({ const Value t223683[] = {Value(0.0), Value(({ double t223684 = (-num(y_93683)); (t223684 * num(get(P15_93670, NM(302), SITE(140041)))); }))}; invoke(t223682, NM(187), SITE(140042), t223683, uint32_t(2)); }); });
(void)({ const Value t223685[] = {K2_93667, P15_93670, x_93682, h4_93684, ((Jmod(e_93681, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3889), made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t223685, uint32_t(6)); });
(void)({ const Value t223686 = get(K2_93667, NM(186), SITE(140043)); invoke(t223686, NM(40), SITE(140044), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223687[] = {K2_93667, P15_93670, Value((num(element(f15655(Value(0.0), dir_93674), 0.0)) - (dir_93674 * 4.4))), Value(1.0)}; call(G.foxes_4038, undefined, t223687, uint32_t(4)); });
if (less(({ const Value t223688[] = {K2_93667}; call(G.eve3_3904, undefined, t223688, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t223689(listed({Value(0.1), Value(0.35), Value(0.6)})); t223689.next();) { Value u_93685 = t223689.now();
{
const Value t223690 = listOf(f15655(u_93685, dir_93674)); Value x_93686 = element(t223690, 0.0); Value y_93687 = element(t223690, 1.0);
(void)({ const Value t223691[] = {K2_93667, ({ const Value t223692 = P15_93670; ({ const Value t223693[] = {x_93686}; invoke(t223692, NM(477), SITE(140045), t223693, uint32_t(1)); }); }), ({ const Value t223694 = P15_93670; ({ const Value t223695[] = {add(y_93687, Value(2.4))}; invoke(t223694, NM(560), SITE(140046), t223695, uint32_t(1)); }); }), Value((4.0 * num(get(P15_93670, NM(302), SITE(140047))))), G.WARM25_3885, Value((0.4 * num(({ const Value t223696[] = {K2_93667}; call(G.eve3_3904, undefined, t223696, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t223691, uint32_t(6)); });
}
}
}
if (less(get(get(K2_93667, NM(207), SITE(140048)), NM(576), SITE(140049)), Value(0.3), 1)) {
(void)({ const Value t223697[] = {K2_93667, ({ Value t223698 = get(i_93668, NM(103), SITE(140050)); add(t223698, element(f15655(Value(0.0), dir_93674), 0.0)); }), Value((num(get(i_93668, NM(493), SITE(140051))) - 0.4)), Value(2.0), s2_93671, Value(5.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t223697, uint32_t(7)); });
}
return undefined;
}
// granny 126229
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94390 = c[0]; Value q2_94391 = c[1]; Value T6_94392 = c[2]; 
(void)({ const Value t225713[] = {K2_94390, get(q2_94391, NM(103), SITE(141092)), get(q2_94391, NM(493), SITE(141093)), get(q2_94391, NM(495), SITE(141094)), Value(30.0), Value(0.5), Value(object()), Value(function(w15761, "", 3, {K2_94390, q2_94391, T6_94392}, 2))}; call(G.goes_4016, undefined, t225713, uint32_t(8)); });
return undefined;
}
// nobori 126590
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94656 = c[0]; Value q2_94657 = c[1]; Value T6_94658 = c[2]; 
Value P15_94659 = ({ const Value t226564[] = {K2_94656, T6_94658}; call(G.at11_4051, undefined, t226564, uint32_t(2)); }); double n3_94660 = (3.0 + double(i32((num(({ const Value t226565 = T6_94658; ({ const Value t226566[] = {Value(1.0)}; invoke(t226565, NM(61), SITE(141585), t226566, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_94661 = ({ Value t226570 = listed({listed({TX(13770), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t226567[] = {K2_94656}; call(G.dayOf2_3892, undefined, t226567, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t226568[] = {K2_94656}; call(G.dayOf2_3892, undefined, t226568, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(13771), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(13772), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(13773), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(13774), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(13775), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2402), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t226570, ({ const Value t226569[] = {get(q2_94657, NM(495), SITE(141586)), Value(6.0)}; call(G.mod2_3958, undefined, t226569, uint32_t(2)); })); });
{ double e_94662 = 0.0;
for (; (e_94662 < n3_94660); (e_94662 = (e_94662 + 1.0))) {
(void)({ double t226572 = ((e_94662 - (n3_94660 / 2.0)) * 1.5); Value t226573 = element(l_94661, 1.0); Value t226574 = element(l_94661, 0.0); f3965(K2_94656, P15_94659, t226572, 2.7, t226573, t226574, get(q2_94657, NM(495), SITE(141587))); });
} }
return undefined;
}
// trafficlight 127051
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95008 = c[0]; Value q2_95009 = c[1]; Value T6_95010 = c[2]; 
(void)({ Value t227564 = ({ const Value t227563[] = {K2_95008, T6_95010}; call(G.at11_4051, undefined, t227563, uint32_t(2)); }); f3943(K2_95008, t227564, 0.0, 0.0, get(q2_95009, NM(495), SITE(142159))); });
return undefined;
}
// draw 127476
Value w15878(const Call& c) { (void)c;     Value K2_95143 = c[0]; 
(void)f3933(K2_95143);
(void)f3903(K2_95143, Value(true));
(void)f3909(K2_95143);
return undefined;
}
// unbow 128556
Value w15965(const Call& c) { Globals& G = *now_; (void)c;     Value p_95487 = c[0]; Value l_95488 = c[1]; 
Value k_95489 = (less(l_95488, Value(0.0), 0) ? get(p_95487, NM(1858), SITE(142668)) : get(p_95487, NM(1495), SITE(142669))); double r4_95490 = std::fabs(num(l_95488));
if ((!less(k_95489, Value(0.00002), 1) || (r4_95490 < 60.0))) {
return l_95488;
}
double R6_95491 = ((0.9 / num(k_95489)) - 60.0);
return Value((Jsign(num(l_95488)) * (60.0 + (R6_95491 * num(({ const Value t228484[] = {Value(Jmin(0.9995, ((r4_95490 - 60.0) / R6_95491)))}; call(G.atanh_4152, undefined, t228484, uint32_t(1)); }))))));
}
// sheetOf 128769
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95632 = c[0]; Value h4_95633 = c[1]; 
Value m3_95634 = ({ const Value t228716 = self; Value t228715 = get(t228716, NM(2795), SITE(142869)); if (!truthy(t228715)) { t228715 = construct(global(NM(679), SITE(142871)), nullptr, uint32_t(0)); set(t228716, NM(2795), t228715, SITE(142870)); } t228715; }); Value k_95635 = add(Value((num(w_95632) * 10000.0)), h4_95633);
Value c2_95636 = ({ const Value t228717 = m3_95634; ({ const Value t228718[] = {k_95635}; invoke(t228717, NM(75), SITE(142872), t228718, uint32_t(1)); }); });
if (truthy(c2_95636)) {
{
(void)({ const Value t228719 = m3_95634; ({ const Value t228720[] = {k_95635}; invoke(t228719, NM(115), SITE(142873), t228720, uint32_t(1)); }); });
(void)({ const Value t228721 = m3_95634; ({ const Value t228722[] = {k_95635, c2_95636}; invoke(t228721, NM(76), SITE(142874), t228722, uint32_t(2)); }); });
return c2_95636;
}
}
double sum5_95637 = (num(w_95632) * num(h4_95633));
for (Walk t228723(({ const Value t228724 = m3_95634; invoke(t228724, NM(1411), SITE(142875), nullptr, uint32_t(0)); })); t228723.next();) { Value q2_95638 = t228723.now();
(void)(sum5_95637 = ({ double t228726 = sum5_95637; (t228726 + ({ Value t228725 = get(get(q2_95638, NM(1618), SITE(142876)), NM(29), SITE(142877)); (num(t228725) * num(get(get(q2_95638, NM(1618), SITE(142878)), NM(42), SITE(142879)))); })); }));
}
for (Walk t228727(m3_95634); t228727.next();) { const Value t228728 = listOf(t228727.now()); Value n3_95639 = element(t228728, 0.0); Value q2_95640 = element(t228728, 1.0);
{
if ((sum5_95637 < 8000000.0)) {
break;
}
(void)(sum5_95637 = ({ double t228730 = sum5_95637; (t228730 - ({ Value t228729 = get(get(q2_95640, NM(1618), SITE(142880)), NM(29), SITE(142881)); (num(t228729) * num(get(get(q2_95640, NM(1618), SITE(142882)), NM(42), SITE(142883)))); })); }));
(void)({ Value t228733 = get(q2_95640, NM(1618), SITE(142886)); ({ const double t228732 = ({ const double t228731 = 1.0; set(get(q2_95640, NM(1618), SITE(142884)), NM(42), Value(t228731), SITE(142885)); t228731; }); set(t228733, NM(29), Value(t228732), SITE(142887)); t228732; }); });
(void)({ const Value t228734 = m3_95634; ({ const Value t228735[] = {n3_95639}; invoke(t228734, NM(115), SITE(142888), t228735, uint32_t(1)); }); });
}
}
(void)({ const Value t228736 = m3_95634; ({ const Value t228737[] = {k_95635, (c2_95636 = ({ const Value t228738[] = {w_95632, h4_95633}; call(G.sheet_4156, undefined, t228738, uint32_t(2)); }))}; invoke(t228736, NM(76), SITE(142889), t228737, uint32_t(2)); }); });
return c2_95636;
}
// nose2 131655
Value f16198(double g_96682, double N8_96683, double y02_96684, double y12_96685, double w2_96686, Value c3_96687, double h4_96628, Value L5_96622, double near15_96630, double back6_96631, Value m3_96627, Value U2_96625, Value V5_96626) { 
double a2_96688 = (g_96682 * (h4_96628 - N8_96683)); double z_96689 = (g_96682 * h4_96628); double q2_96690 = (g_96682 * (h4_96628 - (N8_96683 * 0.42))); double y2_96691 = (y12_96685 - ((y12_96685 - y02_96684) * 0.34));
for (Walk t230240(listed({listed({Value(a2_96688), Value(q2_96690), Value(y12_96685), Value(y2_96691)}), listed({Value(q2_96690), Value(z_96689), Value(y2_96691), Value((y02_96684 + 0.5))})})); t230240.next();) { const Value t230241 = listOf(t230240.now()); Value u0_96692 = element(t230241, 0.0); Value u1_96693 = element(t230241, 1.0); Value a1_96694 = element(t230241, 2.0); Value b1_96695 = element(t230241, 3.0);
{
double lo_96696 = 1.0;
(void)({ const Value t230242 = L5_96622; ({ const Value t230243[] = {f16190(u0_96692, Value(lo_96696), Value((near15_96630 * w2_96686)), m3_96627, U2_96625, V5_96626), f16190(u1_96693, Value(lo_96696), Value((near15_96630 * w2_96686)), m3_96627, U2_96625, V5_96626), f16190(u1_96693, b1_96695, Value(((near15_96630 * w2_96686) * 0.96)), m3_96627, U2_96625, V5_96626), f16190(u0_96692, a1_96694, Value((near15_96630 * w2_96686)), m3_96627, U2_96625, V5_96626), c3_96687, Value(3.0)}; invoke(t230242, NM(1749), SITE(143842), t230243, uint32_t(6)); }); });
(void)({ const Value t230244 = L5_96622; ({ const Value t230245[] = {f16190(u0_96692, a1_96694, Value((-w2_96686)), m3_96627, U2_96625, V5_96626), f16190(u0_96692, a1_96694, Value(w2_96686), m3_96627, U2_96625, V5_96626), f16190(u1_96693, b1_96695, Value((w2_96686 * 0.96)), m3_96627, U2_96625, V5_96626), f16190(u1_96693, b1_96695, Value(((-w2_96686) * 0.96)), m3_96627, U2_96625, V5_96626), f16191(c3_96687, 1.04), Value(3.0)}; invoke(t230244, NM(1749), SITE(143843), t230245, uint32_t(6)); }); });
}
}
if ((back6_96631 == g_96682)) {
(void)({ const Value t230246 = L5_96622; ({ const Value t230247[] = {f16190(Value(z_96689), Value(1.0), Value((-w2_96686)), m3_96627, U2_96625, V5_96626), f16190(Value(z_96689), Value(1.0), Value(w2_96686), m3_96627, U2_96625, V5_96626), f16190(Value(z_96689), Value((y02_96684 + 0.5)), Value((w2_96686 * 0.96)), m3_96627, U2_96625, V5_96626), f16190(Value(z_96689), Value((y02_96684 + 0.5)), Value(((-w2_96686) * 0.96)), m3_96627, U2_96625, V5_96626), f16191(c3_96687, 0.82), Value(3.0)}; invoke(t230246, NM(1749), SITE(143844), t230247, uint32_t(6)); }); });
}
return undefined;
}
// tractor 133223
Value w16283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97271 = c[0]; Value d_97272 = c[1]; Value c2_97273 = c[2]; 
(void)({ const Value t231258 = self; ({ const Value t231259[] = {X_97271, d_97272}; invoke(t231258, NM(81), SITE(144347), t231259, uint32_t(2)); }); });
Value D11_97274 = add(d_97272, Value(1.6));
(void)({ const Value t231260 = self; ({ const Value t231261[] = {add(X_97271, Value(1.1)), add(X_97271, Value(2.9)), add(d_97272, Value(0.5)), Value((num(D11_97274) - 0.5)), Value(0.75), Value(1.35), c2_97273}; invoke(t231260, NM(476), SITE(144348), t231261, uint32_t(7)); }); });
(void)({ const Value t231262 = self; ({ const Value t231263[] = {add(X_97271, Value(2.9)), add(X_97271, Value(2.95)), Value(0.8), Value(1.3), add(d_97272, Value(0.5)), get(G.C2_4379, NM(1847), SITE(144349))}; invoke(t231262, NM(621), SITE(144350), t231263, uint32_t(6)); }); });
(void)({ const Value t231264 = self; ({ const Value t231265[] = {add(X_97271, Value(2.3)), add(d_97272, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_4379, NM(65), SITE(144351))}; invoke(t231264, NM(725), SITE(144352), t231265, uint32_t(6)); }); });
(void)({ const Value t231266 = self; ({ const Value t231267[] = {add(X_97271, Value(0.1)), add(X_97271, Value(1.1)), add(d_97272, Value(0.35)), Value((num(D11_97274) - 0.35)), Value(0.8), Value(1.0), ({ const Value t231268[] = {c2_97273, Value(0.8)}; call(G.dim10_4378, undefined, t231268, uint32_t(2)); })}; invoke(t231266, NM(476), SITE(144353), t231267, uint32_t(7)); }); });
(void)({ const Value t231269 = self; ({ const Value t231270[] = {add(X_97271, Value(0.3)), add(X_97271, Value(0.75)), add(d_97272, Value(0.6)), Value((num(D11_97274) - 0.6)), Value(1.0), Value(1.3), get(G.C2_4379, NM(65), SITE(144354))}; invoke(t231269, NM(476), SITE(144355), t231270, uint32_t(7)); }); });
(void)({ const Value t231271 = self; ({ const Value t231272[] = {add(X_97271, Value(1.1)), Value(1.35), add(d_97272, Value(0.8)), add(X_97271, Value(0.85)), Value(1.65), add(d_97272, Value(0.8)), Value(0.05), get(G.C2_4379, NM(65), SITE(144356))}; invoke(t231271, NM(146), SITE(144357), t231272, uint32_t(8)); }); });
(void)({ const Value t231273 = self; ({ const Value t231274[] = {add(X_97271, Value(0.5)), Value(0.78), Value(0.78), d_97272, get(G.C2_4379, NM(979), SITE(144358))}; invoke(t231273, NM(349), SITE(144359), t231274, uint32_t(5)); }); });
(void)({ const Value t231275 = self; ({ const Value t231276[] = {add(X_97271, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_97272) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t231275, NM(349), SITE(144360), t231276, uint32_t(5)); }); });
(void)({ const Value t231277 = self; ({ const Value t231278[] = {add(X_97271, Value(2.6)), Value(0.42), Value(0.42), add(d_97272, Value(0.1)), get(G.C2_4379, NM(979), SITE(144361))}; invoke(t231277, NM(349), SITE(144362), t231278, uint32_t(5)); }); });
(void)({ const Value t231279 = self; ({ const Value t231280[] = {add(X_97271, Value(2.6)), Value(0.42), Value(0.22), add(d_97272, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t231279, NM(349), SITE(144363), t231280, uint32_t(5)); }); });
(void)({ const Value t231281 = self; ({ const Value t231282[] = {Value((num(X_97271) - 0.05)), add(X_97271, Value(1.05)), Value((num(d_97272) - 0.02)), add(d_97272, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t231283[] = {c2_97273, Value(0.92)}; call(G.dim10_4378, undefined, t231283, uint32_t(2)); })}; invoke(t231281, NM(476), SITE(144364), t231282, uint32_t(7)); }); });
return undefined;
}
// function 133443
Value w16311(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97414 = c.fn->held_()[0]; const Value K2_97410 = c.fn->held_()[1];  Value X_97464 = c[0]; Value i_97465 = c[1]; Value h4_97466 = c[2]; 
double n3_97467 = (less(({ const Value t231599[] = {Value(1.0)}; call(h4_97466, undefined, t231599, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_97468 = (0.14 * (num(({ const Value t231600[] = {Value(2.0)}; call(h4_97466, undefined, t231600, uint32_t(1)); })) - 0.5));
{ double e_97469 = 0.0;
for (; (e_97469 < n3_97467); (e_97469 = (e_97469 + 1.0))) {
{
Value c2_97470 = ({ Value t231603 = listed({lime_97414, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_97414, ({ const Value t231602[] = {get(G.C2_4379, NM(979), SITE(144501)), Value(1.3)}; call(G.dim10_4378, undefined, t231602, uint32_t(2)); })}); element(t231603, Jmod(num(add(i_97465, Value(e_97469))), 4.0)); });
(void)({ const Value t231604 = K2_97410; ({ const Value t231605[] = {({ Value t231606 = add(X_97464, Value(0.34)); add(t231606, Value((0.03 * double(i32(e_97469) & i32(1.0))))); }), Value((0.4 + k_97468)), Value((e_97469 * 0.22)), Value(((e_97469 * 0.22) + 0.2)), Value(0.33), ({ const Value t231607[] = {c2_97470, Value((0.84 + (0.22 * num(({ const Value t231608[] = {Value(3.0), Value(e_97469)}; call(h4_97466, undefined, t231608, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231607, uint32_t(2)); }), Value((e_97469 == (n3_97467 - 1.0)))}; invoke(t231604, NM(973), SITE(144502), t231605, uint32_t(7)); }); });
if (truthy(({ const bool t231609 = (e_97469 == (n3_97467 - 1.0)); !t231609 ? Value(t231609) : get(K2_97410, NM(1849), SITE(144503)); }))) {
(void)({ const Value t231610 = K2_97410; ({ const Value t231611[] = {({ Value t231612 = add(X_97464, Value(0.34)); add(t231612, Value((0.03 * double(i32(e_97469) & i32(1.0))))); }), Value((0.4 + k_97468)), Value(((e_97469 * 0.22) + 0.2)), Value(((e_97469 * 0.22) + 0.206)), Value(0.17), ({ const Value t231613[] = {get(G.C2_4379, NM(979), SITE(144504)), Value(0.8)}; call(G.dim10_4378, undefined, t231613, uint32_t(2)); }), Value(1.0)}; invoke(t231610, NM(973), SITE(144505), t231611, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// cart 133511
Value w16324(const Call& c) { (void)c;   Box* MAKE_97421 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_97410 = c.fn->held_()[1]; const Value a2_97411 = c.fn->held_()[2]; const Value b_97412 = c.fn->held_()[3]; const Value g_97413 = c.fn->held_()[4]; const Value S44_97416 = c.fn->held_()[5];  Value A3_97530 = c[0]; Value B14_97531 = c[1]; 
(void)({ const Value t231715 = MAKE_97421->v; ({ const Value t231716[] = {A3_97530, B14_97531}; invoke(t231715, NM(1775), SITE(144529), t231716, uint32_t(2)); }); });
(void)f16303(A3_97530, B14_97531, 13.0, Value(function(w16325, "", 3, {B14_97531, K2_97410}, 2)), a2_97411, b_97412, g_97413, S44_97416);
return undefined;
}
// a2 135186
Value f16403(Value s2_97943, Value o_97944, Value h4_97945, Value sc_97936, Value out10_97939, Value at19_97938) { 
Value p_97946 = ({ const Value t233164 = sc_97936; ({ const Value t233165[] = {s2_97943, out10_97939}; invoke(t233164, NM(178), SITE(145329), t233165, uint32_t(2)); }); });
return ({ const Value t233166[] = {p_97946, o_97944, add(get(p_97946, NM(542), SITE(145330)), h4_97945)}; call(at19_97938, undefined, t233166, uint32_t(3)); });
}
Value w16403(const Call& c) { (void)c; const Value sc_97936 = c.fn->held_()[0]; const Value out10_97939 = c.fn->held_()[1]; const Value at19_97938 = c.fn->held_()[2]; return Value(f16403(c[0], c[1], c[2], sc_97936, out10_97939, at19_97938)); }
// dim12 135809
Value w16457(const Call& c) { (void)c;     Value q2_98199 = c[0]; Value k_98200 = c[1]; 
return listed({Value((num(element(q2_98199, 0.0)) * num(k_98200))), Value((num(element(q2_98199, 1.0)) * num(k_98200))), Value((num(element(q2_98199, 2.0)) * num(k_98200)))});
}
// q2 136019
Value w16498(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_98389 = c.fn->held_()[0];  Value p_98395 = c[0]; Value k_98396 = c[1]; 
return ({ const Value t233963 = get(self, NM(211), SITE(145939)); ({ const Value t233964[] = {element(p_98395, 0.0), element(p_98395, 1.0), element(p_98395, 2.0), Value(0.0), Value(0.0), Value((num(element(col_98389, 0.0)) / 255.0)), Value((num(element(col_98389, 1.0)) / 255.0)), Value((num(element(col_98389, 2.0)) / 255.0)), k_98396}; invoke(t233963, NM(2), SITE(145940), t233964, uint32_t(9)); }); });
}
// bar4 136301
Value f16566(double d0_98767, double d1_98768, double x02_98769, Value x12_98770, Value col_98771, double y_98772, Value F6_98680, Value g_98744, Value L5_98679, Value pt_98681) { 
Value p_98773 = ({ const Value t234587[] = {add(g_98744, Value(d0_98767))}; call(F6_98680, undefined, t234587, uint32_t(1)); }); Value r4_98774 = ({ const Value t234588[] = {add(g_98744, Value(d1_98768))}; call(F6_98680, undefined, t234588, uint32_t(1)); });
(void)({ const Value t234589 = L5_98679; ({ const Value t234590[] = {({ const Value t234591[] = {p_98773, Value(x02_98769), Value(y_98772)}; call(pt_98681, undefined, t234591, uint32_t(3)); }), ({ const Value t234592[] = {p_98773, x12_98770, Value(y_98772)}; call(pt_98681, undefined, t234592, uint32_t(3)); }), ({ const Value t234593[] = {r4_98774, x12_98770, Value(y_98772)}; call(pt_98681, undefined, t234593, uint32_t(3)); }), ({ const Value t234594[] = {r4_98774, Value(x02_98769), Value(y_98772)}; call(pt_98681, undefined, t234594, uint32_t(3)); }), col_98771, Value(18.0)}; invoke(t234589, NM(1749), SITE(146182), t234590, uint32_t(6)); }); });
return undefined;
}
// function 136382
Value w16587(const Call& c) { Globals& G = *now_; (void)c;   const Value p_98878 = c.fn->held_()[0]; const Value q2_98879 = c.fn->held_()[1];  Value o_98893 = c[0]; 
return ({ const Value t234724[] = {Value(({ double t234726 = (num(o_98893) - num(element(p_98878, 4.0))); (t234726 / ({ Value t234725 = element(q2_98879, 4.0); (num(t234725) - num(element(p_98878, 4.0))); })); }))}; call(G.clamp4_264, undefined, t234724, uint32_t(1)); });
}
// function 136566
Value w16659(const Call& c) { (void)c;   const Value h4_99172 = c.fn->held_()[0];  Value s2_99181 = c[0]; 
return Value((less(s2_99181, add(get(h4_99172, NM(60), SITE(146514)), Value(8.0)), 1) && less(s2_99181, Value((num(get(h4_99172, NM(129), SITE(146515))) - 8.0)), 0)));
}
// puff 138892
Value w16830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99858 = c[0]; Value x_99859 = c[1]; Value y_99860 = c[2]; Value vx_99861 = c[3]; Value vy_99862 = c[4]; Value life_99863 = c[5]; Value t236121 = c[6]; if (t236121.undef()) t236121 = Value(1.0); Value size2_99864 = t236121; 
Value s2_99865 = get(self, NM(846), SITE(147469)); double i_99866 = (num(get(self, NM(2775), SITE(147470))) * 9.0);
(void)({ const double t236123 = ({ Value t236122 = add(get(self, NM(2775), SITE(147471)), Value(1.0)); Jmod(num(t236122), G.NS2_4567); }); set(self, NM(2775), Value(t236123), SITE(147472)); t236123; });
(void)({ const Value t236124 = x_99859; put(s2_99865, Value(i_99866), t236124); t236124; });
(void)({ const Value t236125 = y_99860; put(s2_99865, Value((i_99866 + 1.0)), t236125); t236125; });
(void)({ const Value t236126 = vx_99861; put(s2_99865, Value((i_99866 + 2.0)), t236126); t236126; });
(void)({ const Value t236127 = vy_99862; put(s2_99865, Value((i_99866 + 3.0)), t236127); t236127; });
(void)({ const Value t236128 = life_99863; put(s2_99865, Value((i_99866 + 4.0)), t236128); t236128; });
(void)({ const double t236129 = 0.0; put(s2_99865, Value((i_99866 + 5.0)), Value(t236129)); t236129; });
(void)({ const Value t236130 = type_99858; put(s2_99865, Value((i_99866 + 6.0)), t236130); t236130; });
(void)({ const Value t236131 = size2_99864; put(s2_99865, Value((i_99866 + 7.0)), t236131); t236131; });
(void)({ const double t236133 = ({ Value t236132 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t236132) * G.TAU58_4558); }); put(s2_99865, Value((i_99866 + 8.0)), Value(t236133)); t236133; });
return undefined;
}
// S44 142138
Value f17121(double h0_101282, double h1_101283, Value col_101284, double off3_101285, double off1_101286, Value L5_101214, Value A3_101279, Value B14_101280, Value C7_101223, Value at19_101215, Value o_101256, Value side8_101235, Box* gb_101251, Value g_101249, Box* ga_101250, Value to2_101252) { if (missing(off3_101285)) off3_101285 = 0.0; if (missing(off1_101286)) off1_101286 = off3_101285; 
return ({ const Value t239305 = L5_101214; ({ const Value t239306[] = {f17118(A3_101279, off3_101285, Value(h0_101282), C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252), f17118(B14_101280, off3_101285, Value(h0_101282), C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252), f17118(B14_101280, off1_101286, Value(h1_101283), C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252), f17118(A3_101279, off1_101286, Value(h1_101283), C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252), col_101284, Value(3.0)}; invoke(t239305, NM(1749), SITE(150014), t239306, uint32_t(6)); }); });
}
// function 142453
Value w17165(const Call& c) { (void)c;     Value i_101641 = c[0]; 
return Value(equal(get(i_101641, NM(83), SITE(150585)), TX(495)));
}
// greats 143062
Value w17243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102207 = c[0]; 
Value w2_102208 = get(get(self, NM(268), SITE(151865)), NM(4), SITE(151866)); Value out10_102209 = Value(array());
for (Walk t241037(({ const Value t241038 = w2_102208; ({ const Value t241039[] = {Value((num(s2_102207) - 2600.0)), add(s2_102207, Value(26000.0)), TX(616)}; invoke(t241038, NM(100), SITE(151867), t241039, uint32_t(3)); }); })); t241037.next();) { Value i_102210 = t241037.now();
{
if ((({ Value t241040 = get(i_102210, NM(103), SITE(151868)); less(t241040, Value((num(s2_102207) - 100.0)), 0); }) && !truthy(({ const Value t241041 = G.BROAD_4707; ({ const Value t241042[] = {get(i_102210, NM(478), SITE(151869))}; invoke(t241041, NM(84), SITE(151870), t241042, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_102210, NM(478), SITE(151871)), TX(627)) || equal(get(i_102210, NM(478), SITE(151872)), TX(1983)))) {
continue;
}
Value g_102211 = ({ const Value t241043 = self; ({ const Value t241044[] = {i_102210}; invoke(t241043, NM(1136), SITE(151873), t241044, uint32_t(1)); }); });
if (truthy(({ const Value t241052 = ({ const bool t241050 = ({ Value t241047 = get(g_102211, NM(493), SITE(151874)); less(t241047, Value((truthy(({ const Value t241045 = G.ALONG_4709; ({ const Value t241046[] = {get(g_102211, NM(478), SITE(151875))}; invoke(t241045, NM(84), SITE(151876), t241046, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t241050 ? Value(t241050) : ({ const Value t241049 = get(self, NM(342), SITE(151877)); !truthy(t241049) ? t241049 : ({ const Value t241048[] = {g_102211}; call(G.isTrain_1104, undefined, t241048, uint32_t(1)); }); }); }); truthy(t241052) ? t241052 : Value(({ double t241051 = (num(get(g_102211, NM(103), SITE(151878))) - num(s2_102207)); (t241051 > ((num(get(g_102211, NM(493), SITE(151879))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_102212 = ({ const Value t241053 = get(self, NM(721), SITE(151880)); ({ const Value t241054[] = {get(g_102211, NM(103), SITE(151881))}; invoke(t241053, NM(75), SITE(151882), t241054, uint32_t(1)); }); });
if ((less(get(g_102211, NM(103), SITE(151883)), s2_102207, 0) && !truthy((truthy(({ const Value t241068 = ({ Value t241066; t241066 = ({ const Value t241067 = q2_102212; if (t241067.none()) goto L241065; get(t241067, NM(212), SITE(151892)); }); L241065: t241066; }); !truthy(t241068) ? t241068 : get(q2_102212, NM(1820), SITE(151893)); })) ? Value(({ Value t241056 = ({ Value t241055 = get(g_102211, NM(103), SITE(151884)); add(t241055, get(get(q2_102212, NM(1820), SITE(151885)), NM(322), SITE(151886))); }); less(t241056, Value((num(s2_102207) - 50.0)), 1); })) : ({ const Value t241064 = ({ const bool t241059 = !truthy(q2_102212); !t241059 ? Value(t241059) : ({ const Value t241057 = G.BROAD_4707; ({ const Value t241058[] = {get(g_102211, NM(478), SITE(151887))}; invoke(t241057, NM(84), SITE(151888), t241058, uint32_t(1)); }); }); }); !truthy(t241064) ? t241064 : Value(!truthy(({ Value t241061; t241061 = ({ const Value t241062 = get(self, NM(3014), SITE(151889)); if (t241062.none()) goto L241060; ({ const Value t241063[] = {get(g_102211, NM(103), SITE(151890))}; invoke(t241062, NM(84), SITE(151891), t241063, uint32_t(1)); }); }); L241060: t241061; }))); }))))) {
continue;
}
if (!truthy(q2_102212)) {
(void)({ const Value t241069 = get(self, NM(721), SITE(151894)); ({ const Value t241070[] = {get(g_102211, NM(103), SITE(151895)), (q2_102212 = made(SHAPE(2349), {g_102211, get(g_102211, NM(103), SITE(151896)), get(g_102211, NM(493), SITE(151897))}))}; invoke(t241069, NM(76), SITE(151898), t241070, uint32_t(2)); }); });
}
(void)({ const Value t241071 = out10_102209; ({ const Value t241072[] = {q2_102212}; invoke(t241071, NM(2), SITE(151899), t241072, uint32_t(1)); }); });
}
}
for (Walk t241073(f4954(self, w2_102208, s2_102207)); t241073.next();) { Value g_102213 = t241073.now();
{
Value q2_102214 = ({ const Value t241074 = get(self, NM(721), SITE(151900)); ({ const Value t241075[] = {get(g_102213, NM(221), SITE(151901))}; invoke(t241074, NM(75), SITE(151902), t241075, uint32_t(1)); }); });
if (!truthy(q2_102214)) {
{
if (truthy(({ Value t241077; t241077 = ({ const Value t241078 = get(self, NM(3014), SITE(151903)); if (t241078.none()) goto L241076; ({ const Value t241079[] = {get(g_102213, NM(221), SITE(151904))}; invoke(t241078, NM(84), SITE(151905), t241079, uint32_t(1)); }); }); L241076: t241077; }))) {
continue;
}
(void)({ const Value t241080 = get(self, NM(721), SITE(151906)); ({ const Value t241081[] = {get(g_102213, NM(221), SITE(151907)), (q2_102214 = made(SHAPE(2350), {g_102213, get(g_102213, NM(103), SITE(151908)), get(g_102213, NM(493), SITE(151909)), Value((num(element(get(g_102213, NM(111), SITE(151910)), 0.0)) / 2.0))}))}; invoke(t241080, NM(76), SITE(151911), t241081, uint32_t(2)); }); });
}
}
(void)({ const Value t241082 = out10_102209; ({ const Value t241083[] = {q2_102214}; invoke(t241082, NM(2), SITE(151912), t241083, uint32_t(1)); }); });
}
}
for (Walk t241084(get(self, NM(721), SITE(151913))); t241084.next();) { const Value t241085 = listOf(t241084.now()); Value k_102215 = element(t241085, 0.0); Value q2_102216 = element(t241085, 1.0);
if (({ Value t241089 = ({ Value t241088 = get(q2_102216, NM(477), SITE(151914)); add(t241088, ({ const Value t241087 = get(q2_102216, NM(62), SITE(151915)); truthy(t241087) ? t241087 : (truthy(({ const Value t241086 = get(q2_102216, NM(212), SITE(151918)); !truthy(t241086) ? t241086 : get(q2_102216, NM(1820), SITE(151919)); })) ? get(get(q2_102216, NM(1820), SITE(151916)), NM(322), SITE(151917)) : Value(0.0)); })); }); less(t241089, Value((num(s2_102207) - 50.0)), 0); })) {
{
(void)({ Value t241091; t241091 = ({ const Value t241092 = get(q2_102216, NM(1820), SITE(151920)); if (t241092.none()) goto L241090; invoke(t241092, NM(735), SITE(151921), nullptr, uint32_t(0)); }); L241090: t241091; });
(void)({ const Value t241093 = get(self, NM(522), SITE(151922)); ({ const Value t241094[] = {get(q2_102216, NM(713), SITE(151923))}; invoke(t241093, NM(735), SITE(151924), t241094, uint32_t(1)); }); });
(void)({ const Value t241095 = get(self, NM(522), SITE(151925)); ({ const Value t241096[] = {get(q2_102216, NM(302), SITE(151926))}; invoke(t241095, NM(735), SITE(151927), t241096, uint32_t(1)); }); });
(void)({ const bool t241097 = true; set(q2_102216, NM(1135), Value(t241097), SITE(151928)); t241097; });
(void)({ const Value t241098 = get(self, NM(721), SITE(151929)); ({ const Value t241099[] = {k_102215}; invoke(t241098, NM(115), SITE(151930), t241099, uint32_t(1)); }); });
(void)({ const Value t241102 = ({ const Value t241101 = self; Value t241100 = get(t241101, NM(3014), SITE(151931)); if (!truthy(t241100)) { t241100 = construct(global(NM(306), SITE(151933)), nullptr, uint32_t(0)); set(t241101, NM(3014), t241100, SITE(151932)); } t241100; }); ({ const Value t241103[] = {k_102215}; invoke(t241102, NM(307), SITE(151934), t241103, uint32_t(1)); }); });
}
}
}
for (Walk t241104(out10_102209); t241104.next();) { Value q2_102217 = t241104.now();
if (truthy(({ const bool t241105 = !truthy(get(q2_102217, NM(1072), SITE(151935))); t241105 ? Value(t241105) : get(q2_102217, NM(456), SITE(151936)); }))) {
{
(void)({ const bool t241106 = true; set(q2_102217, NM(1072), Value(t241106), SITE(151937)); t241106; });
(void)({ const bool t241107 = false; set(q2_102217, NM(456), Value(t241107), SITE(151938)); t241107; });
{ try {
Value g_102218 = get(q2_102217, NM(806), SITE(151939)); Value H7_102219 = ({ const Value t241111 = get(g_102218, NM(542), SITE(151940)); !t241111.none() ? t241111 : ({ const Value t241109 = get(self, NM(3388), SITE(151941)); ({ const Value t241110[] = {get(g_102218, NM(103), SITE(151942)), get(g_102218, NM(493), SITE(151943))}; invoke(t241109, NM(81), SITE(151944), t241110, uint32_t(2)); }); }); }); Value was_102220 = get(q2_102217, NM(1820), SITE(151945));
if (truthy(get(g_102218, NM(57), SITE(151946)))) {
{
(void)({ const Value t241112 = H7_102219; set(q2_102217, NM(542), t241112, SITE(151947)); t241112; });
(void)({ const Value t241115 = ({ const Value t241113 = get(self, NM(268), SITE(151948)); ({ const Value t241114[] = {made(SHAPE(2351), {get(g_102218, NM(103), SITE(151949)), get(g_102218, NM(493), SITE(151950)), H7_102219, Value(2.0), Value(1536.0), Value(1024.0), get(g_102218, NM(111), SITE(151951)), get(self, NM(613), SITE(151952))}), get(g_102218, NM(193), SITE(151953))}; invoke(t241113, NM(193), SITE(151954), t241114, uint32_t(2)); }); }); set(q2_102217, NM(1820), t241115, SITE(151955)); t241115; });
if (truthy(get(q2_102217, NM(1820), SITE(151956)))) {
{
(void)({ Value t241117 = get(q2_102217, NM(1820), SITE(151959)); ({ const Value t241116 = get(get(self, NM(268), SITE(151957)), NM(66), SITE(151958)); set(t241117, NM(66), t241116, SITE(151960)); t241116; }); });
(void)({ const bool t241119 = ({ double t241118 = (num(element(get(g_102218, NM(111), SITE(151961)), 0.0)) / 2.0); (t241118 > (num(get(g_102218, NM(493), SITE(151962))) * 0.15)); }); set(q2_102217, NM(212), Value(t241119), SITE(151963)); t241119; });
(void)({ const Value t241120 = get(self, NM(522), SITE(151964)); ({ const Value t241121[] = {get(q2_102217, NM(302), SITE(151965))}; invoke(t241120, NM(735), SITE(151966), t241121, uint32_t(1)); }); });
(void)({ const Value t241122 = null; set(q2_102217, NM(302), t241122, SITE(151967)); t241122; });
}
}
(void)({ Value t241124; t241124 = ({ const Value t241125 = was_102220; if (t241125.none()) goto L241123; invoke(t241125, NM(735), SITE(151968), nullptr, uint32_t(0)); }); L241123: t241124; });
return Value(1.0);
}
}
(void)({ const Value t241130 = (!equal(({ const Value t241128 = self; ({ const Value t241129[] = {get(g_102218, NM(103), SITE(151972)), get(g_102218, NM(493), SITE(151973)), H7_102219}; invoke(t241128, NM(1592), SITE(151974), t241129, uint32_t(3)); }); }), null) ? H7_102219 : ({ const Value t241126 = self; ({ const Value t241127[] = {get(g_102218, NM(103), SITE(151969)), Value((30.0 - num(get(g_102218, NM(493), SITE(151970)))))}; invoke(t241126, NM(3515), SITE(151971), t241127, uint32_t(2)); }); })); set(q2_102217, NM(542), t241130, SITE(151975)); t241130; });
(void)({ const Value t241143 = ({ const Value t241131 = get(self, NM(268), SITE(151976)); ({ const Value t241132[] = {made(SHAPE(2352), {get(g_102218, NM(103), SITE(151977)), get(g_102218, NM(493), SITE(151978)), H7_102219, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_102218, NM(493), SITE(151979)))) * 1.5))), Value(({ double t241133 = G.SHARP4_4685; (t241133 / num(get(g_102218, NM(493), SITE(151980)))); })), Value(3.0), Value((truthy(({ const Value t241134 = G.BROAD_4707; ({ const Value t241135[] = {get(g_102218, NM(478), SITE(151981))}; invoke(t241134, NM(84), SITE(151982), t241135, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(613), SITE(151983)), Value((((less(get(g_102218, NM(493), SITE(151984)), Value(1800.0), 0) && !truthy(({ const Value t241136 = G.BROAD_4707; ({ const Value t241137[] = {get(g_102218, NM(478), SITE(151985))}; invoke(t241136, NM(84), SITE(151986), t241137, uint32_t(1)); }); }))) && !truthy(({ const Value t241138 = G.ALONG_4709; ({ const Value t241139[] = {get(g_102218, NM(478), SITE(151987))}; invoke(t241138, NM(84), SITE(151988), t241139, uint32_t(1)); }); }))) && !truthy(get(({ const Value t241140[] = {get(g_102218, NM(478), SITE(151989))}; call(G.hintOf_4538, undefined, t241140, uint32_t(1)); }), NM(212), SITE(151990))))), ({ const bool t241142 = !truthy(get(q2_102217, NM(655), SITE(151991))); !t241142 ? Value(t241142) : ({ const Value t241141[] = {get(g_102218, NM(478), SITE(151992))}; call(G.read4_4537, undefined, t241141, uint32_t(1)); }); })}), Value(function(w17244, "", 1, {g_102218}, 2))}; invoke(t241131, NM(193), SITE(151993), t241132, uint32_t(2)); }); }); set(q2_102217, NM(1820), t241143, SITE(151994)); t241143; });
(void)({ const Value t241144 = get(self, NM(522), SITE(151995)); ({ const Value t241145[] = {get(q2_102217, NM(713), SITE(151996))}; invoke(t241144, NM(735), SITE(151997), t241145, uint32_t(1)); }); });
(void)({ const Value t241146 = get(self, NM(522), SITE(151998)); ({ const Value t241147[] = {get(q2_102217, NM(302), SITE(151999))}; invoke(t241146, NM(735), SITE(152000), t241147, uint32_t(1)); }); });
(void)({ const Value t241149 = ({ const Value t241148 = null; set(q2_102217, NM(302), t241148, SITE(152001)); t241148; }); set(q2_102217, NM(713), t241149, SITE(152002)); t241149; });
if (truthy(({ const Value t241153 = ({ Value t241151; t241151 = ({ const Value t241152 = get(q2_102217, NM(1820), SITE(152003)); if (t241152.none()) goto L241150; get(t241152, NM(1883), SITE(152004)); }); L241150: t241151; }); !truthy(t241153) ? t241153 : f4720(q2_102217, get(g_102218, NM(478), SITE(152005)), undefined); }))) {
{
(void)f4765(self, q2_102217, null, ({ Value t241156 = get(({ const Value t241154 = get(self, NM(174), SITE(152006)); ({ const Value t241155[] = {get(g_102218, NM(103), SITE(152007)), Value(object())}; invoke(t241154, NM(81), SITE(152008), t241155, uint32_t(2)); }); }), NM(60), SITE(152009)); f4736(q2_102217, t241156, get(g_102218, NM(478), SITE(152010))); }));
(void)({ const bool t241157 = true; set(q2_102217, NM(1185), Value(t241157), SITE(152011)); t241157; });
}
}
if (truthy(get(q2_102217, NM(1820), SITE(152012)))) {
{
(void)({ Value t241159 = get(q2_102217, NM(1820), SITE(152015)); ({ const Value t241158 = get(get(self, NM(268), SITE(152013)), NM(66), SITE(152014)); set(t241159, NM(66), t241158, SITE(152016)); t241158; }); });
(void)({ const bool t241162 = ({ double t241161 = ({ double t241160 = (-num(get(get(q2_102217, NM(1820), SITE(152017)), NM(321), SITE(152018)))); Jmax(t241160, num(get(get(q2_102217, NM(1820), SITE(152019)), NM(322), SITE(152020)))); }); (t241161 > (num(get(g_102218, NM(493), SITE(152021))) * 0.45)); }); set(q2_102217, NM(212), Value(t241162), SITE(152022)); t241162; });
}
}
(void)({ Value t241164; t241164 = ({ const Value t241165 = was_102220; if (t241165.none()) goto L241163; invoke(t241165, NM(735), SITE(152023), nullptr, uint32_t(0)); }); L241163: t241164; });
}
 catch (Thrown& t241108) { (void)t241108; Value e_102222 = t241108.v;
(void)({ const Value t241166 = global(NM(2497), SITE(152024)); ({ const Value t241167[] = {TX(13921), get(get(q2_102217, NM(806), SITE(152025)), NM(478), SITE(152026)), get(e_102222, NM(2816), SITE(152027))}; invoke(t241166, NM(32), SITE(152028), t241167, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// map 143501
Value f17269(Value e_102363, Value yaw_102342) { Globals& G = *now_; 
return listed({({ const Value t241768[] = {Value((num(yaw_102342) - num(get(e_102363, NM(60), SITE(152704)))))}; call(G.wrap_4723, undefined, t241768, uint32_t(1)); }), Value(0.0), Value(({ Value t241769 = get(e_102363, NM(586), SITE(152705)); (num(t241769) / num(get(e_102363, NM(997), SITE(152706)))); })), Value(({ Value t241770 = get(e_102363, NM(586), SITE(152707)); (num(t241770) / num(get(e_102363, NM(542), SITE(152708)))); }))});
}
// tunnel 146213
Value w17505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103272 = c[0]; 
Value w_103273 = get(self, NM(4), SITE(154293));
for (Walk t243651(listed({s2_103272, add(s2_103272, Value(700.0)), add(s2_103272, Value(1800.0)), add(s2_103272, Value(3200.0))})); t243651.next();) { Value q2_103274 = t243651.now();
{
Value t_103275 = get(({ const Value t243652 = w_103273; ({ const Value t243653[] = {q2_103274}; invoke(t243652, NM(480), SITE(154294), t243653, uint32_t(1)); }); }), NM(176), SITE(154295));
if (truthy(({ const Value t243657 = ({ const Value t243655 = t_103275; !truthy(t243655) ? t243655 : Value(({ Value t243654 = get(t_103275, NM(101), SITE(154296)); less(t243654, Value((num(s2_103272) - 60.0)), 1); })); }); !truthy(t243657) ? t243657 : Value(({ Value t243656 = get(t_103275, NM(103), SITE(154297)); less(t243656, add(s2_103272, Value(6400.0)), 0); })); }))) {
return t_103275;
}
}
}
return null;
}
// function 147759
Value w17594(const Call& c) { (void)c;     Value q2_103917 = c[0]; 
return Value((equal(get(q2_103917, NM(83), SITE(155884)), TX(54)) || equal(get(q2_103917, NM(83), SITE(155885)), TX(55))));
}
// function 147805
Value w17602(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103957 = c.fn->held_()[0]; const Value H7_103946 = c.fn->held_()[1];   
return ({ const Value t245605[] = {o_103957, H7_103946}; call(G.stands2_4899, undefined, t245605, uint32_t(2)); });
}
// beside6 148068
Value w17631(const Call& c) { Globals& G = *now_; (void)c;     Value w_104161 = c[0]; Value s2_104162 = c[1]; Value A3_104163 = c[2]; 
double k_104164 = std::floor((num(s2_104162) / G.LOT2_4929)); Value S44_104165 = get(A3_104163, NM(1290), SITE(156306));
if ((equal(({ Value t245986; t245986 = ({ const Value t245987 = S44_104165; if (t245987.none()) goto L245985; get(t245987, NM(152), SITE(156307)); }); L245985: t245986; }), Value(k_104164)) && equal(get(S44_104165, NM(4), SITE(156308)), w_104161))) {
return S44_104165;
}
Value n3_104166 = ({ const Value t245988 = made(SHAPE(2411), {Value(k_104164), w_104161, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_104163, NM(1290), t245988, SITE(156309)); t245988; }); Value id_104167 = get(get(w_104161, NM(104), SITE(156310)), NM(80), SITE(156311)); double a2_104168 = ((num(s2_104162) - G.BACK5_4928) - 6.0); Value b_104169 = add(s2_104162, Value(G.LOT2_4929)); Value G22_104170 = element(G.GROWS_4927, id_104167);
if ((!truthy(G22_104170) || !truthy(element(G.TOWN3_4925, id_104167)))) {
return n3_104166;
}
Value shut3_104171 = ({ Arr* t245989 = array(2); spread(t245989, ({ const Value t245990 = w_104161; ({ const Value t245991[] = {Value(a2_104168), b_104169, TX(61)}; invoke(t245990, NM(100), SITE(156312), t245991, uint32_t(3)); }); })); spread(t245989, ({ const Value t245992 = w_104161; ({ const Value t245993[] = {Value(a2_104168), b_104169, TX(495)}; invoke(t245992, NM(100), SITE(156313), t245993, uint32_t(3)); }); })); Value{t245989}; });
(void)({ const Value t245994 = element(G22_104170, 2.0); set(n3_104166, NM(97), t245994, SITE(156314)); t245994; });
(void)({ const Value t245995 = element(G22_104170, 3.0); set(n3_104166, NM(3618), t245995, SITE(156315)); t245995; });
Value rows6_104173 = f383(w_104161, Value(a2_104168), b_104169);
for (Walk t245996(rows6_104173); t245996.next();) { Value t_104181 = t245996.now();
{
Value type_104182 = ({ const Value t246001 = ({ const Value t246000 = get(t_104181, NM(256), SITE(156316)); truthy(t246000) ? t246000 : get(({ const Value t245997 = w_104161; ({ const Value t245998[] = {Value((({ double t245999 = Jmax(num(get(t_104181, NM(60), SITE(156317))), a2_104168); (t245999 + Jmin(num(get(t_104181, NM(129), SITE(156318))), num(b_104169))); }) / 2.0))}; invoke(t245997, NM(480), SITE(156319), t245998, uint32_t(1)); }); }), NM(199), SITE(156320)); }); truthy(t246001) ? t246001 : TX(2); }); Value H7_104183 = (truthy(({ const Value t246002 = G.HIGH5_4926; ({ const Value t246003[] = {type_104182}; invoke(t246002, NM(72), SITE(156321), t246003, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4923}) : element(G.TOWN3_4925, id_104167)); Value g_104184 = ({ const Value t246004[] = {get(t_104181, NM(256), SITE(156322))}; call(G.lotOf_1027, undefined, t246004, uint32_t(1)); });
(void)({ const Value t246005 = element(H7_104183, 2.0); set(n3_104166, NM(1197), t246005, SITE(156323)); t246005; });
{ double i_104185 = std::floor((Jmax(num(get(t_104181, NM(60), SITE(156324))), a2_104168) / num(g_104184)));
for (; ({ double t246007 = (i_104185 * num(g_104184)); (t246007 < Jmin(num(get(t_104181, NM(129), SITE(156325))), num(b_104169))); }); (i_104185 = (i_104185 + 1.0))) {
for (Walk t246008(listed({Value((-1.0)), Value(1.0)})); t246008.next();) { Value side8_104186 = t246008.now();
{
double p_104187 = ({ Value t246009 = get(t_104181, NM(60), SITE(156326)); Jmax(num(t246009), (i_104185 * num(g_104184))); }); double q2_104188 = ({ Value t246010 = get(t_104181, NM(129), SITE(156327)); Jmin(num(t246010), num(add(Value((i_104185 * num(g_104184))), g_104184))); });
if (truthy(({ const Value t246013 = ({ const bool t246011 = ((q2_104188 - p_104187) < 3.0); t246011 ? Value(t246011) : f17632(((p_104187 + q2_104188) / 2.0), shut3_104171); }); truthy(t246013) ? t246013 : Value(less(({ const Value t246012[] = {get(w_104161, NM(492), SITE(156328)), Value(881.0), Value(i_104185), side8_104186}; call(G.hash_268, undefined, t246012, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t246014 = get(n3_104166, NM(479), SITE(156329)); ({ const Value t246015[] = {listed({Value(p_104187), Value(q2_104188), side8_104186, ({ const Value t246016[] = {element(H7_104183, 0.0), element(H7_104183, 1.0), ({ const Value t246017[] = {get(w_104161, NM(492), SITE(156330)), Value(882.0), Value(i_104185), side8_104186}; call(G.hash_268, undefined, t246017, uint32_t(4)); })}; call(G.mix3_265, undefined, t246016, uint32_t(3)); }), Value(double(i32((num(({ const Value t246018[] = {get(w_104161, NM(492), SITE(156331)), Value(883.0), Value(i_104185), side8_104186}; call(G.hash_268, undefined, t246018, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t246014, NM(2), SITE(156332), t246015, uint32_t(1)); }); });
}
}
} }
{ double X_104189 = (std::ceil((Jmax(num(get(t_104181, NM(60), SITE(156333))), a2_104168) / 35.0)) * 35.0);
for (; ({ double t246020 = X_104189; (t246020 < Jmin(num(get(t_104181, NM(129), SITE(156334))), num(b_104169))); }); (void)(X_104189 = (X_104189 + 35.0))) {
(void)({ const Value t246021 = get(n3_104166, NM(197), SITE(156335)); ({ const Value t246022[] = {Value(X_104189)}; invoke(t246021, NM(2), SITE(156336), t246022, uint32_t(1)); }); });
} }
}
}
const Value t246025 = listOf(({ const Value t246023 = w_104161; ({ const Value t246024[] = {Value((num(s2_104162) - 40.0))}; invoke(t246023, NM(684), SITE(156337), t246024, uint32_t(1)); }); })); Value ra_104174 = element(t246025, 0.0); Value rb_104175 = element(t246025, 1.0); Value u_104176 = element(t246025, 2.0); Value R6_104177 = get(get(w_104161, NM(104), SITE(156338)), NM(675), SITE(156339)); double thick_104178 = Jmin(1.0, num(({ const Value t246026[] = {({ const Value t246030 = ({ Value t246028; t246028 = ({ const Value t246029 = element(R6_104177, ra_104174); if (t246029.none()) goto L246027; get(t246029, NM(552), SITE(156340)); }); L246027: t246028; }); truthy(t246030) ? t246030 : Value(0.0); }), ({ const Value t246034 = ({ Value t246032; t246032 = ({ const Value t246033 = element(R6_104177, rb_104175); if (t246033.none()) goto L246031; get(t246033, NM(552), SITE(156341)); }); L246031: t246032; }); truthy(t246034) ? t246034 : Value(0.0); }), u_104176}; call(G.mix3_265, undefined, t246026, uint32_t(3)); })));
{ double i_104190 = std::floor((a2_104168 / 8.0));
for (; less(Value((i_104190 * 8.0)), b_104169, 0); (i_104190 = (i_104190 + 1.0))) {
for (Walk t246036(listed({Value((-1.0)), Value(1.0)})); t246036.next();) { Value side8_104191 = t246036.now();
{ double r4_104192 = 0.0;
for (; (r4_104192 < 2.0); (r4_104192 = (r4_104192 + 1.0))) {
{
double X_104193 = (num(({ double t246039 = i_104190; add(Value(t246039), ({ const Value t246038[] = {get(w_104161, NM(492), SITE(156342)), Value((884.0 + r4_104192)), Value(i_104190), side8_104191}; call(G.hash_268, undefined, t246038, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t246044 = ({ const bool t246041 = less(({ const Value t246040[] = {get(w_104161, NM(492), SITE(156343)), Value((886.0 + r4_104192)), Value(i_104190), side8_104191}; call(G.hash_268, undefined, t246040, uint32_t(4)); }), Value((thick_104178 * 0.92)), 1); t246041 ? Value(t246041) : f17632(X_104193, shut3_104171); }); truthy(t246044) ? t246044 : ({ const Value t246042 = rows6_104173; ({ const Value t246043[] = {Value(function(w17634, "", 1, {Value(X_104193)}, 2))}; invoke(t246042, NM(73), SITE(156344), t246043, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t246045 = get(n3_104166, NM(552), SITE(156345)); ({ const Value t246046[] = {listed({Value(X_104193), side8_104191, Value(({ double t246048 = (7.0 + (13.0 * r4_104192)); (t246048 + (8.0 * num(({ const Value t246047[] = {get(w_104161, NM(492), SITE(156346)), Value((888.0 + r4_104192)), Value(i_104190), side8_104191}; call(G.hash_268, undefined, t246047, uint32_t(4)); })))); })), ({ const Value t246049[] = {element(G22_104170, 0.0), element(G22_104170, 1.0), ({ const Value t246050[] = {get(w_104161, NM(492), SITE(156347)), Value((890.0 + r4_104192)), Value(i_104190), side8_104191}; call(G.hash_268, undefined, t246050, uint32_t(4)); })}; call(G.mix3_265, undefined, t246049, uint32_t(3)); })})}; invoke(t246045, NM(2), SITE(156348), t246046, uint32_t(1)); }); });
}
} }
}
} }
return n3_104166;
}
// of4 149480
Value f17753(Value q2_104869, Value e_104853) { Globals& G = *now_; 
Value f3_104870 = f17750(q2_104869); Value M7_104871 = ({ const Value t248154[] = {get(q2_104869, NM(60), SITE(158238)), get(q2_104869, NM(380), SITE(158239)), get(q2_104869, NM(374), SITE(158240))}; call(G.turnOf3_4755, undefined, t248154, uint32_t(3)); });
return listed({listed({Value(({ double t248159 = ({ double t248158 = ({ Value t248156 = get(q2_104869, NM(7), SITE(158241)); (num(t248156) - ({ Value t248155 = element(M7_104871, 8.0); (num(t248155) * num(get(f3_104870, NM(493), SITE(158242)))); })); }); (t248158 + ({ Value t248157 = element(M7_104871, 4.0); (num(t248157) * num(get(f3_104870, NM(8), SITE(158243)))); })); }); (t248159 - num(element(e_104853, 0.0))); })), Value(({ double t248164 = ({ double t248163 = ({ Value t248161 = get(q2_104869, NM(8), SITE(158244)); (num(t248161) - ({ Value t248160 = element(M7_104871, 9.0); (num(t248160) * num(get(f3_104870, NM(493), SITE(158245)))); })); }); (t248163 + ({ Value t248162 = element(M7_104871, 5.0); (num(t248162) * num(get(f3_104870, NM(8), SITE(158246)))); })); }); (t248164 - num(element(e_104853, 1.0))); })), Value(({ double t248169 = ({ double t248168 = ({ Value t248166 = get(q2_104869, NM(493), SITE(158247)); (num(t248166) - ({ Value t248165 = element(M7_104871, 10.0); (num(t248165) * num(get(f3_104870, NM(493), SITE(158248)))); })); }); (t248168 + ({ Value t248167 = element(M7_104871, 6.0); (num(t248167) * num(get(f3_104870, NM(8), SITE(158249)))); })); }); (t248169 - num(element(e_104853, 2.0))); })), get(f3_104870, NM(7), SITE(158250))}), listed({Value(std::sin(num(get(q2_104869, NM(60), SITE(158251))))), Value((-num(element(M7_104871, 9.0)))), Value((-std::cos(num(get(q2_104869, NM(60), SITE(158252))))))})});
}
// key3 151580
Value w17931(const Call& c) { Globals& G = *now_; (void)c;     Value t_105939 = c[0]; Value x_105940 = c[1]; Value hip_105941 = c[2]; Value lean6_105942 = c[3]; Value nod_105943 = c[4]; Value L5_105944 = c[5]; Value R6_105945 = c[6]; Value l_105946 = c[7]; Value r4_105947 = c[8]; Value face7_105948 = c[9]; Value t250530 = c[10]; if (t250530.undef()) t250530 = Value(1.0); Value layer_105949 = t250530; 
Value v_105950 = ({ const Value t250531[] = {Value(15.0)}; construct(global(NM(205), SITE(160110)), t250531, uint32_t(1)); }); Value a2_105951 = (truthy(({ const Value t250532 = global(NM(122), SITE(160111)); ({ const Value t250533[] = {l_105946}; invoke(t250532, NM(785), SITE(160112), t250533, uint32_t(1)); }); })) ? l_105946 : element(G.SPOTS_5046, l_105946)); Value b_105952 = (truthy(({ const Value t250534 = global(NM(122), SITE(160113)); ({ const Value t250535[] = {r4_105947}; invoke(t250534, NM(785), SITE(160114), t250535, uint32_t(1)); }); })) ? r4_105947 : element(G.SPOTS_5046, r4_105947));
(void)({ const Value t250536 = v_105950; ({ const Value t250537[] = {listed({hip_105941, Value((num(lean6_105942) * G.D6_5009)), Value((num(nod_105943) * G.D6_5009)), element(L5_105944, 0.0), element(L5_105944, 1.0), Value(({ Value t250539 = ({ const Value t250538 = element(L5_105944, 2.0); truthy(t250538) ? t250538 : Value(0.0); }); (num(t250539) * G.D6_5009); })), element(R6_105945, 0.0), element(R6_105945, 1.0), Value(({ Value t250541 = ({ const Value t250540 = element(R6_105945, 2.0); truthy(t250540) ? t250540 : Value(0.0); }); (num(t250541) * G.D6_5009); })), element(a2_105951, 0.0), element(a2_105951, 1.0), element(b_105952, 0.0), element(b_105952, 1.0), x_105940, Value((num(face7_105948) * G.D6_5009))})}; invoke(t250536, NM(76), SITE(160115), t250537, uint32_t(1)); }); });
return made(SHAPE(2449), {t_105939, v_105950, layer_105949});
}
// thrown 154063
Value w18079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107058 = c[0]; Value e_107059 = c[1]; Value X_107060 = c[2]; 
Value a2_107061 = ({ Value t254075; t254075 = ({ const Value t254076 = get(self, NM(767), SITE(163237)); if (t254076.none()) goto L254074; get(t254076, NM(1778), SITE(163238)); }); L254074: t254075; }); Value s2_107062 = ({ Value t254078; t254078 = ({ const Value t254079 = a2_107061; if (t254079.none()) goto L254077; get(t254079, NM(103), SITE(163239)); }); L254077: t254078; });
if ((!truthy(s2_107062) || !equal(get(self, NM(83), SITE(163240)), TX(2787)))) {
return o_107058;
}
Value n3_107063 = ({ const Value t254080[] = {Value((num(get(self, NM(174), SITE(163241))) / 0.08))}; call(G.clamp20_5086, undefined, t254080, uint32_t(1)); }); Value lean6_107064 = element(s2_107062, 1.0); Value y_107065 = add(({ Value t254082 = element(s2_107062, 0.0); add(t254082, ({ const Value t254081 = get(a2_107061, NM(8), SITE(163242)); truthy(t254081) ? t254081 : Value(0.0); })); }), Value((std::cos(num(lean6_107064)) * 0.62))); double x_107066 = ((({ Value t254084 = get(a2_107061, NM(7), SITE(163243)); Jmin(num(t254084), num(({ const Value t254083 = self; invoke(t254083, NM(1150), SITE(163244), nullptr, uint32_t(0)); }))); }) - num(X_107060)) + (std::sin(num(lean6_107064)) * 0.3));
(void)({ const Value t254086 = ({ const Value t254085[] = {get(o_107058, NM(116), SITE(163245)), Value((x_107066 - num(element(e_107059, 2.0)))), n3_107063}; call(G.mix13_5087, undefined, t254085, uint32_t(3)); }); set(o_107058, NM(116), t254086, SITE(163246)); t254086; });
(void)({ const Value t254088 = ({ const Value t254087[] = {get(o_107058, NM(125), SITE(163247)), Value((Jmax(0.35, num(y_107065)) - num(element(e_107059, 1.0)))), n3_107063}; call(G.mix13_5087, undefined, t254087, uint32_t(3)); }); set(o_107058, NM(125), t254088, SITE(163248)); t254088; });
(void)({ const Value t254089 = o_107058; const Value t254091 = get(t254089, NM(61), SITE(163249)); const double t254092 = (num(t254091) * (1.0 - num(n3_107063))); set(t254089, NM(61), Value(t254092), SITE(163250)); t254092; });
(void)({ const double t254095 = (num(({ const Value t254093[] = {Value(({ double t254094 = ((-(num(lean6_107064) - 0.2)) * 0.6); (t254094 - (Jmax(0.0, num(element(s2_107062, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_5086, undefined, t254093, uint32_t(3)); })) * num(n3_107063)); set(o_107058, NM(380), Value(t254095), SITE(163251)); t254095; });
(void)({ const double t254098 = ({ double t254097 = (num(element(get(self, NM(492), SITE(163252)), 2.0)) * 0.22); (t254097 * num(({ const Value t254096[] = {Value((num(get(self, NM(174), SITE(163253))) / 0.5))}; call(G.ease11_5088, undefined, t254096, uint32_t(1)); }))); }); set(o_107058, NM(374), Value(t254098), SITE(163254)); t254098; });
(void)({ const double t254101 = ({ double t254100 = (num(element(get(self, NM(492), SITE(163255)), 1.0)) * 0.18); (t254100 * num(({ const Value t254099[] = {Value((num(get(self, NM(174), SITE(163256))) / 0.6))}; call(G.ease11_5088, undefined, t254099, uint32_t(1)); }))); }); set(o_107058, NM(847), Value(t254101), SITE(163257)); t254101; });
(void)({ const Value t254102 = n3_107063; set(o_107058, NM(1135), t254102, SITE(163258)); t254102; });
return o_107058;
}
// function 154200
Value w18091(const Call& c) { (void)c;   const double r4_107205 = num(c.fn->held_()[0]);  Value k_107207 = c[0]; 
return Value((num(k_107207) * r4_107205));
}
// able 154439
Value w18103(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4951, undefined, nullptr, uint32_t(0));
}
// function 155609
Value w18225(const Call& c) { Globals& G = *now_; (void)c;     Value p_107853 = c[0]; 
return ({ Obj* t256425 = object(4); copyInto(t256425, p_107853); t256425->put(NM(219), Value(({ Value t256426 = get(p_107853, NM(80), SITE(165550)); equal(t256426, get(G.D8_5143, NM(219), SITE(165551))); }))); t256425->put(NM(3864), ({ const Value t256427[] = {add(({ const Value t256428[] = {get(p_107853, NM(80), SITE(165552))}; call(G.pre_5139, undefined, t256428, uint32_t(1)); }), TX(14125)), Value(object())}; call(G.read5_5136, undefined, t256427, uint32_t(2)); })); t256425->put(NM(2069), ({ const Value t256429[] = {add(({ const Value t256430[] = {get(p_107853, NM(80), SITE(165553))}; call(G.pre_5139, undefined, t256430, uint32_t(1)); }), TX(5098)), null}; call(G.read5_5136, undefined, t256429, uint32_t(2)); })); Value{t256425}; });
}
// function 155911
Value w18269(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107934 = c.fn->held_()[0];  Value p_107958 = c[0]; Value n3_107959 = c[1]; 
return glue({TX(14228), n3_107959, TX(2980), ({ const Value t256830[] = {get(p_107958, NM(126), SITE(165970))}; call(G.h_5152, undefined, t256830, uint32_t(1)); }), TX(2979), Value(equal(p_107958, ({ const Value t256831[] = {i_107934}; call(G.worn_383, undefined, t256831, uint32_t(1)); }))), TX(5153), (equal(p_107958, ({ const Value t256832[] = {i_107934}; call(G.worn_383, undefined, t256832, uint32_t(1)); })) ? TX(2612) : TX(2)), TX(5095), ({ const Value t256833[] = {p_107958}; call(G.chip2_5154, undefined, t256833, uint32_t(1)); }), TX(5147)});
}
// coatOf 156302
Value w18313(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_108073 = c[0]; Value s2_108074 = c[1]; 
Value v_108075 = (truthy(({ const Value t257140 = regex(TX(14271), "i"); ({ const Value t257141[] = {s2_108074}; invoke(t257140, NM(72), SITE(166290), t257141, uint32_t(1)); }); })) ? add(TX(1788), s2_108074) : (truthy(({ const Value t257138 = regex(TX(14270), ""); ({ const Value t257139[] = {s2_108074}; invoke(t257138, NM(72), SITE(166289), t257139, uint32_t(1)); }); })) ? s2_108074 : Value((truthy(({ const Value t257136 = regex(TX(14269), ""); ({ const Value t257137[] = {s2_108074}; invoke(t257136, NM(72), SITE(166288), t257137, uint32_t(1)); }); })) ? num(s2_108074) : 0.0)))); Value p_108076 = ({ const Value t257142[] = {kind3_108073, v_108075}; call(G.paintOf_378, undefined, t257142, uint32_t(2)); });
return (truthy(({ const Value t257143 = p_108076; !truthy(t257143) ? t257143 : Value(equal(Value(kindOf(get(p_108076, NM(186), SITE(166291)))), TX(523))); })) ? p_108076 : element(element(G.PAINTS_371, kind3_108073), 0.0));
}
// function 156737
Value w18343(const Call& c) { (void)c;   const Value a2_108155 = c.fn->held_()[0];  Value q2_108167 = c[0]; 
return Value(({ Value t257406 = get(q2_108167, NM(1283), SITE(166501)); equal(t257406, element(a2_108155, 3.0)); }));
}
// tap 158150
Value w18460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108734 = c[0]; 
Value n3_108735 = get(self, NM(1392), SITE(168153)); const Value t259059 = listOf(({ const Value t259057 = v_108734; ({ const Value t259058[] = {TX(115)}; invoke(t259057, NM(20), SITE(168154), t259058, uint32_t(1)); }); })); Value k_108736 = element(t259059, 0.0); Value i_108737 = element(t259059, 1.0); Value q2_108738 = tail(t259059, 2); Value name_108739 = ({ const Value t259060 = q2_108738; ({ const Value t259061[] = {TX(115)}; invoke(t259060, NM(17), SITE(168155), t259061, uint32_t(1)); }); });
if (equal(k_108736, TX(5029))) {
return ({ const Value t259062 = self; invoke(t259062, NM(101), SITE(168156), nullptr, uint32_t(0)); });
}
if (equal(k_108736, TX(272))) {
{
if (truthy(n3_108735)) {
{
(void)({ const Value t259063 = TX(2); set(self, NM(3941), t259063, SITE(168157)); t259063; });
if (equal(get(self, NM(2525), SITE(168158)), TX(14295))) {
(void)({ const Value t259064 = n3_108735; invoke(t259064, NM(2414), SITE(168159), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t259065 = n3_108735; invoke(t259065, NM(3945), SITE(168160), nullptr, uint32_t(0)); });
(void)({ const Value t259066 = n3_108735; ({ const Value t259067[] = {Value(true)}; invoke(t259066, NM(2178), SITE(168161), t259067, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t259068 = self; invoke(t259068, NM(1139), SITE(168162), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (!truthy(n3_108735)) {
return undefined;
}
if ((equal(k_108736, TX(14298)) || equal(k_108736, TX(3057)))) {
return ({ ({ const Value t259069 = n3_108735; ({ const Value t259070[] = {Value(equal(k_108736, TX(14298)))}; invoke(t259069, NM(2121), SITE(168163), t259070, uint32_t(1)); }); }); undefined; });
}
if (equal(k_108736, TX(278))) {
return ({ ({ const double t259071 = num(i_108737); set(self, NM(255), Value(t259071), SITE(168164)); t259071; }); undefined; });
}
if (equal(k_108736, TX(14299))) {
{
Value l_108740 = get(n3_108735, NM(450), SITE(168165)); Value at19_108741 = (equal(element(l_108740, num(i_108737)), name_108739) ? Value(num(i_108737)) : ({ const Value t259072 = l_108740; ({ const Value t259073[] = {name_108739}; invoke(t259072, NM(229), SITE(168166), t259073, uint32_t(1)); }); }));
if (truthy(({ const bool t259076 = less(at19_108741, Value(0.0), 3); !t259076 ? Value(t259076) : ({ const Value t259074 = n3_108735; ({ const Value t259075[] = {at19_108741}; invoke(t259074, NM(3949), SITE(168167), t259075, uint32_t(1)); }); }); }))) {
(void)({ const Value t259077 = name_108739; set(self, NM(3941), t259077, SITE(168168)); t259077; });
}
}
}
return undefined;
}
// function 158315
Value w18480(const Call& c) { (void)c;   const Value n3_108823 = c.fn->held_()[0];  Value q2_108831 = c[0]; 
return Value((std::fabs(({ Value t259344 = get(q2_108831, NM(302), SITE(168518)); (num(t259344) - num(get(n3_108823, NM(1852), SITE(168519)))); })) < 1.0));
}
// greet 158696
Value w18508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108898 = get(self, NM(3993), SITE(168891));
if (!truthy(get(self, NM(3992), SITE(168892)))) {
return undefined;
}
(void)({ const bool t259683 = false; set(self, NM(3992), Value(t259683), SITE(168893)); t259683; });
(void)({ const Value t259684 = self; ({ const Value t259685[] = {Value((0.1 + (0.2 * num(L5_108898))))}; invoke(t259684, NM(3655), SITE(168894), t259685, uint32_t(1)); }); });
if (truthy(get(self, NM(3998), SITE(168895)))) {
(void)({ const Value t259686 = self; ({ const Value t259687[] = {Value(0.45), Value(0.0), listed({TX(1179), TX(1428), TX(1399)}), made(SHAPE(2566), {Value(0.2), Value(1.2)})}; invoke(t259686, NM(3995), SITE(168896), t259687, uint32_t(4)); }); });
} else {
if (less(L5_108898, Value(0.85), 1)) {
{
(void)({ const Value t259688 = self; ({ const Value t259689[] = {Value(0.6), Value(0.0), listed({TX(1236), TX(1428), TX(1672)}), made(SHAPE(2566), {Value(0.35), Value(1.0)})}; invoke(t259688, NM(3995), SITE(168897), t259689, uint32_t(4)); }); });
(void)({ const Value t259690 = self; ({ const Value t259691[] = {Value(0.5), Value(0.0), TX(14407), made(SHAPE(2563), {Value(2.5)})}; invoke(t259690, NM(3995), SITE(168898), t259691, uint32_t(4)); }); });
}
} else {
if (less(L5_108898, Value(0.5), 1)) {
(void)({ const Value t259692 = self; ({ const Value t259693[] = {Value(0.25), Value(0.0), listed({TX(1428), TX(1672), TX(14407)}), made(SHAPE(2566), {Value(0.1), Value(1.2)})}; invoke(t259692, NM(3995), SITE(168899), t259693, uint32_t(4)); }); });
}
}
}
return undefined;
}
// pick 159096
Value w18544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109022 = c[0]; Value want_109023 = c[1]; Value many4_109024 = c[2]; Value t260309 = c[3]; if (t260309.undef()) t260309 = add(({ const Value t260310 = get(self, NM(3978), SITE(169452)); truthy(t260310) ? t260310 : Value(1.0); }), Value(1.0)); Value most2_109025 = t260309; 
double top3_109026 = (0.36 + (0.7 * num(get(self, NM(110), SITE(169453))))); Value S44_109027 = ({ const Value t260311 = get(self, NM(3978), SITE(169454)); truthy(t260311) ? t260311 : Value(1.0); }); Value L5_109028 = ({ const Value t260312 = element(get(self, NM(1625), SITE(169455)), g_109022); ({ const Value t260313[] = {Value(function(w18545, "", 1, {Value(top3_109026), many4_109024, most2_109025, want_109023, S44_109027, self}, 2))}; invoke(t260312, NM(70), SITE(169456), t260313, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109028, SITE(169457)))) {
return null;
}
Value has10_109029 = ({ const Value t260314[] = {({ const Value t260315 = element(get(self, NM(1512), SITE(169458)), g_109022); truthy(t260315) ? t260315 : Value(array()); })}; construct(global(NM(306), SITE(169459)), t260314, uint32_t(1)); }); Value w_109030 = ({ const Value t260316 = L5_109028; ({ const Value t260317[] = {Value(function(w18546, "", 1, {want_109023, has10_109029, self}, 2))}; invoke(t260316, NM(16), SITE(169460), t260317, uint32_t(1)); }); });
double r4_109031 = ({ Value t260321 = ({ const Value t260318 = self; invoke(t260318, NM(1383), SITE(169461), nullptr, uint32_t(0)); }); (num(t260321) * num(({ const Value t260319 = w_109030; ({ const Value t260320[] = {Value(function(w18547, "", 2, {}, 2)), Value(0.0)}; invoke(t260319, NM(132), SITE(169462), t260320, uint32_t(2)); }); }))); }); double i_109032 = 0.0;
while ((({ double t260322 = i_109032; (t260322 < (num(lengthOf(w_109030, SITE(169463))) - 1.0)); }) && ((r4_109031 = ({ double t260323 = r4_109031; (t260323 - num(element(w_109030, i_109032))); })) > 0.0))) {
(i_109032 = (i_109032 + 1.0));
}
Value c2_109033 = element(L5_109028, i_109032);
(void)({ Value t260325 = get(self, NM(3165), SITE(169465)); Value t260326 = get(c2_109033, NM(80), SITE(169466)); ({ const Value t260324 = get(self, NM(617), SITE(169464)); put(t260325, t260326, t260324); t260324; }); });
if (truthy(element(get(self, NM(1512), SITE(169467)), g_109022))) {
(void)({ Value t260330 = get(self, NM(1512), SITE(169470)); ({ const Value t260329 = ({ const Value t260327 = element(get(self, NM(1512), SITE(169468)), g_109022); ({ const Value t260328[] = {Value(function(w18548, "", 1, {c2_109033}, 2))}; invoke(t260327, NM(70), SITE(169469), t260328, uint32_t(1)); }); }); put(t260330, g_109022, t260329); t260329; }); });
}
return c2_109033;
}
// function 159545
Value w18667(const Call& c) { Globals& G = *now_; (void)c;     Value e_109270 = c[0]; 
return Value((({ Value t261477 = ({ Value t261474 = ({ const Value t261471 = e_109270; ({ const Value t261472[] = {TX(14442)}; invoke(t261471, NM(81), SITE(170378), t261472, uint32_t(1)); }); }); add(t261474, ({ const Value t261473[] = {e_109270, TX(14443)}; call(G.at16_5322, undefined, t261473, uint32_t(2)); })); }); (num(t261477) * num(({ Value t261476 = ({ Value t261475 = get(e_109270, NM(576), SITE(170379)); add(t261475, get(e_109270, NM(426), SITE(170380))); }); add(t261476, Value((0.2 * num(get(e_109270, NM(607), SITE(170381)))))); }))); }) * 0.7));
}
// eve5 159681
Value w18795(const Call& c) { (void)c;     Value e_109400 = c[0]; 
return Value(({ Value t262363 = ({ Value t262362 = get(e_109400, NM(426), SITE(170796)); add(t262362, get(e_109400, NM(607), SITE(170797))); }); (num(t262363) * double((less(get(e_109400, NM(488), SITE(170798)), Value(4.0), 1) || less(get(e_109400, NM(488), SITE(170799)), Value(1.0), 0)))); }));
}
// function 159844
Value w18896(const Call& c) { (void)c;     Value e_109507 = c[0]; 
return Value(({ Value t262933 = ({ double t262929 = (0.25 * num(({ const Value t262925 = e_109507; ({ const Value t262926[] = {TX(628), TX(179), TX(492)}; invoke(t262925, NM(81), SITE(171084), t262926, uint32_t(3)); }); }))); add(Value(t262929), ({ const Value t262927 = e_109507; ({ const Value t262928[] = {Value(1500.0)}; invoke(t262927, NM(450), SITE(171085), t262928, uint32_t(1)); }); })); }); (num(t262933) * ({ double t262932 = ({ double t262930 = (num(get(e_109507, NM(4061), SITE(171086))) * 1.8); (t262930 + (0.35 * num(get(e_109507, NM(576), SITE(171087))))); }); (t262932 + ({ double t262931 = (equal(get(e_109507, NM(104), SITE(171088)), TX(2599)) ? 0.4 : 0.12); (t262931 * num(get(e_109507, NM(607), SITE(171089)))); })); })); }));
}
// function 159861
Value w18911(const Call& c) { (void)c;     Value e_109522 = c[0]; 
return Value((({ Value t263013 = ({ const Value t263010 = e_109522; ({ const Value t263011[] = {TX(492), TX(628)}; invoke(t263010, NM(81), SITE(171140), t263011, uint32_t(2)); }); }); (num(t263013) * num(({ Value t263012 = get(e_109522, NM(576), SITE(171141)); add(t263012, get(e_109522, NM(426), SITE(171142))); }))); }) * 0.4));
}
// function 160194
Value w19005(const Call& c) { (void)c;   const Value spl_109704 = c.fn->held_()[0];  Value q2_109714 = c[0]; 
return Value((({ Value t264056 = get(q2_109714, NM(4085), SITE(171956)); less(t264056, Value((num(spl_109704) - 9.0)), 1); }) && less(get(q2_109714, NM(4085), SITE(171957)), Value(40.0), 1)));
}
// hush 161123
Value w19112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t265504(({ Arr* t265505 = array(1); spread(t265505, get(self, NM(1474), SITE(173329))); Value{t265505}; })); t265504.next();) { Value v_110128 = t265504.now();
(void)({ const Value t265506 = self; ({ const Value t265507[] = {v_110128, Value(0.15)}; invoke(t265506, NM(1122), SITE(173330), t265507, uint32_t(2)); }); });
}
(void)({ const Value t265508 = Value(array()); set(self, NM(142), t265508, SITE(173331)); t265508; });
(void)({ const Value t265509 = self; ({ const Value t265510[] = {Value(0.15)}; invoke(t265509, NM(4104), SITE(173332), t265510, uint32_t(1)); }); });
for (Keys t265511(get(self, NM(588), SITE(173333))); t265511.next();) { Value k_110129 = t265511.now();
(void)({ const Value t265512 = self; ({ const Value t265513[] = {k_110129, Value(0.15)}; invoke(t265512, NM(4117), SITE(173334), t265513, uint32_t(2)); }); });
}
(void)({ const Value t265514 = null; set(self, NM(266), t265514, SITE(173335)); t265514; });
(void)({ const Value t265515 = null; set(self, NM(484), t265515, SITE(173336)); t265515; });
(void)({ const Value t265516 = get(self, NM(1508), SITE(173337)); invoke(t265516, NM(530), SITE(173338), nullptr, uint32_t(0)); });
(void)({ const Value t265517 = get(self, NM(4103), SITE(173339)); invoke(t265517, NM(530), SITE(173340), nullptr, uint32_t(0)); });
(void)({ const Value t265518 = null; set(self, NM(1286), t265518, SITE(173341)); t265518; });
(void)({ const double t265519 = 0.0; set(self, NM(489), Value(t265519), SITE(173342)); t265519; });
(void)({ Value t265521; t265521 = ({ const Value t265522 = self; const Value t265523 = get(t265522, NM(2088), SITE(173343)); if (t265523.none()) goto L265520; ({ const Value t265524[] = {made(SHAPE(2635), {get(self, NM(174), SITE(173344)), Value(true)})}; call(t265523, t265522, t265524, uint32_t(1)); }); }); L265520: t265521; });
return undefined;
}
// function 161956
Value w19193(const Call& c) { (void)c;     Value r4_110489 = c[0]; 
return (truthy(get(r4_110489, NM(1328), SITE(174479))) ? ({ const Value t266686 = r4_110489; invoke(t266686, NM(1329), SITE(174478), nullptr, uint32_t(0)); }) : Value(object()));
}
// pane 163446
Value w19368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_111212 = c[0]; Value t_111213 = c[1]; 
const Value t268864 = listOf(get(self, NM(621), SITE(176212))); Value X_111214 = element(t268864, 0.0); Value Y_111215 = element(t268864, 1.0); Value W9_111216 = element(t268864, 2.0); Value H7_111217 = element(t268864, 3.0); Value d_111218 = get(get(self, NM(103), SITE(176213)), NM(550), SITE(176214)); double x02_111219 = Jmax(0.0, std::floor(((num(X_111214) - 6.0) * num(d_111218)))); double y02_111220 = Jmax(0.0, std::floor(((num(Y_111215) - 6.0) * num(d_111218)))); double w_111221 = ({ double t268865 = (num(get(get(self, NM(1961), SITE(176215)), NM(29), SITE(176216))) - x02_111219); Jmin(t268865, std::ceil((num(add(W9_111216, Value(12.0))) * num(d_111218)))); }); double h4_111222 = ({ double t268866 = (num(get(get(self, NM(1961), SITE(176217)), NM(42), SITE(176218))) - y02_111220); Jmin(t268866, std::ceil((num(add(H7_111217, Value(12.0))) * num(d_111218)))); });
Value c2_111223 = get(self, NM(228), SITE(176219));
if ((!truthy(c2_111223) || ({ Value t268867 = get(c2_111223, NM(267), SITE(176220)); !equal(t268867, get(self, NM(1961), SITE(176221))); }))) {
{
(void)(c2_111223 = ({ const Value t268870 = ({ const Value t268868 = global(NM(5), SITE(176222)); ({ const Value t268869[] = {TX(19)}; invoke(t268868, NM(41), SITE(176223), t268869, uint32_t(1)); }); }); set(self, NM(228), t268870, SITE(176224)); t268870; }));
(void)({ Value t268872 = c2_111223; ({ const Value t268871 = get(self, NM(1961), SITE(176225)); set(t268872, NM(267), t268871, SITE(176226)); t268871; }); });
(void)({ const double t268873 = w_111221; set(c2_111223, NM(29), Value(t268873), SITE(176227)); t268873; });
(void)({ const double t268874 = h4_111222; set(c2_111223, NM(42), Value(t268874), SITE(176228)); t268874; });
(void)({ const Value t268877 = ({ const Value t268875 = c2_111223; ({ const Value t268876[] = {TX(20)}; invoke(t268875, NM(43), SITE(176229), t268876, uint32_t(1)); }); }); ({ const Value t268878[] = {get(self, NM(1961), SITE(176230)), Value(x02_111219), Value(y02_111220), Value(w_111221), Value(h4_111222), Value(0.0), Value(0.0), Value(w_111221), Value(h4_111222)}; invoke(t268877, NM(47), SITE(176231), t268878, uint32_t(9)); }); });
}
}
Value g_111224 = ({ const Value t268879 = c2_111223; ({ const Value t268880[] = {TX(20)}; invoke(t268879, NM(43), SITE(176232), t268880, uint32_t(1)); }); });
(void)({ const Value t268881 = g_111224; ({ const Value t268882[] = {d_111218, Value(0.0), Value(0.0), d_111218, Value((-x02_111219)), Value((-y02_111220))}; invoke(t268881, NM(118), SITE(176233), t268882, uint32_t(6)); }); });
(void)({ const Value t268883 = self; ({ const Value t268884[] = {g_111224, t_111213, X_111214, Y_111215, W9_111216, H7_111217}; invoke(t268883, NM(2169), SITE(176234), t268884, uint32_t(6)); }); });
(void)({ const Value t268887 = ({ const Value t268885 = F6_111212; ({ const Value t268886[] = {get(self, NM(1961), SITE(176235)), c2_111223, Value(x02_111219), Value(y02_111220)}; invoke(t268885, NM(895), SITE(176236), t268886, uint32_t(4)); }); }); set(self, NM(1520), t268887, SITE(176237)); t268887; });
return undefined;
}
// tell 163702
Value w19402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111314 = c[0]; Value t269284 = c[1]; if (t269284.undef()) t269284 = Value(true); Value strip6_111315 = t269284; 
if ((Jmod(num(get(self, NM(126), SITE(176595))), 60.0) == 1.0)) {
{
(void)f2010();
(void)({ const Value t269285 = Value(object()); set(self, NM(2237), t269285, SITE(176596)); t269285; });
}
}
Value h4_111316 = get(self, NM(501), SITE(176597)); Value own9_111317 = ({ const Value t269287 = ({ const Value t269286 = strip6_111315; !truthy(t269286) ? t269286 : Value(!truthy(get(self, NM(1259), SITE(176598)))); }); !truthy(t269287) ? t269287 : Value(!truthy(get(self, NM(2355), SITE(176599)))); });
if (truthy(strip6_111315)) {
(void)({ const Value t269288 = self; ({ const Value t269289[] = {send2_111314}; invoke(t269288, NM(1301), SITE(176600), t269289, uint32_t(1)); }); });
}
(void)({ const Value t269290 = get(get(self, NM(3843), SITE(176601)), NM(2461), SITE(176602)); ({ const Value t269291[] = {send2_111314, made(SHAPE(992), {({ Obj* t269292 = object(5); copyInto(t269292, h4_111316); t269292->put(NM(271), Value(0.0)); t269292->put(NM(2017), (truthy(strip6_111315) ? get(h4_111316, NM(2017), SITE(176603)) : Value(0.0))); t269292->put(NM(255), (truthy(own9_111317) ? get(h4_111316, NM(578), SITE(176604)) : Value(0.0))); t269292->put(NM(756), (truthy(own9_111317) ? get(h4_111316, NM(490), SITE(176605)) : Value(20.0))); Value{t269292}; })})}; invoke(t269290, NM(2342), SITE(176606), t269291, uint32_t(2)); }); });
return undefined;
}
// function 164008
Value w19438(const Call& c) { (void)c;     Value f3_111562 = c[0]; 
return Value(less(get(f3_111562, NM(550), SITE(177103)), Value((-0.2)), 2));
}
// afoot 166932
Value w19707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_112782 = ({ Value t273460; t273460 = ({ const Value t273461 = get(self, NM(143), SITE(180640)); if (t273461.none()) goto L273459; get(t273461, NM(60), SITE(180641)); }); L273459: t273460; }); Value f3_112783 = get(self, NM(710), SITE(180642));
return Value(((!!truthy(a2_112782) && !truthy(get(a2_112782, NM(1135), SITE(180643)))) || ((!!truthy(f3_112783) && (std::fabs(num(({ const Value t273462 = get(self, NM(1110), SITE(180644)); truthy(t273462) ? t273462 : Value(0.0); }))) < 0.3)) && (equal(get(f3_112783, NM(777), SITE(180645)), TX(530)) || (equal(get(f3_112783, NM(777), SITE(180646)), TX(1104)) && !!truthy(get(f3_112783, NM(450), SITE(180647))))))));
}
// function 168138
Value w19818(const Call& c) { (void)c;   const Value b_113340 = c.fn->held_()[0]; Box* i_113353 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_113369 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_113372 = c[0]; 
return Value(({ Value t275537 = get(q2_113372, NM(80), SITE(183090)); equal(t275537, element(b_113340, ({ Value t275536 = add(i_113353->v, Value(1.0)); add(t275536, Value((num(k_113369->v) * 2.0))); }))); }));
}
// $2 168345
Value f19841(Value q2_113501, Value el2_113483) { 
return ({ const Value t275800 = el2_113483; ({ const Value t275801[] = {q2_113501}; invoke(t275800, NM(2574), SITE(183263), t275801, uint32_t(1)); }); });
}
// function 168924
Value w19904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113744 = c[0]; 
return ({ const Value t276446 = self; ({ const Value t276447[] = {c2_113744}; invoke(t276446, NM(91), SITE(183865), t276447, uint32_t(1)); }); });
}
// with 171447
Value w20174(const Call& c) { (void)c;      
return made(SHAPE(2796), {TX(15443)});
}
// ask 171662
Value w20225(const Call& c) { Globals& G = *now_; (void)c;     Value x_114461 = c[0]; 
return (truthy(({ const Value t278408[] = {x_114461}; call(G.know_5665, undefined, t278408, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2328), TX(15674), TX(15675)}), listed({TX(966), TX(15676), TX(15677)})})}) : null);
}
// tease 171759
Value w20252(const Call& c) { (void)c;     Value x_114496 = c[0]; 
return (equal(get(get(get(x_114496, NM(103), SITE(186129)), NM(2196), SITE(186130)), NM(101), SITE(186131)), TX(3237)) ? TX(15799) : (equal(get(get(get(x_114496, NM(103), SITE(186126)), NM(2196), SITE(186127)), NM(101), SITE(186128)), TX(3238)) ? TX(15800) : TX(15801)));
}
// none 171794
Value w20268(const Call& c) { (void)c;      
return TX(15860);
}
// tease 171800
Value w20269(const Call& c) { (void)c;      
return TX(15861);
}
// function 171888
Value w20305(const Call& c) { (void)c;     Value x_114541 = c[0]; 
return Value((less(get(x_114541, NM(126), SITE(186218)), Value(2.0), 1) && less(get(x_114541, NM(126), SITE(186219)), Value(19.0), 0)));
}
// function 172834
Value w20431(const Call& c) { (void)c;     Value x_114781 = c[0]; Value y_114782 = c[1]; 
return Value((num(y_114782) - num(x_114781)));
}
// useHorns2 172862
Value w20433(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114789 = c[0]; 
Value l_114790 = ({ const Value t278843 = ({ const Value t278842 = ({ Value t278840; t278840 = ({ const Value t278841 = f3_114789; if (t278841.none()) goto L278839; get(t278841, NM(3406), SITE(186463)); }); L278839: t278840; }); truthy(t278842) ? t278842 : Value(array()); }); ({ const Value t278844[] = {Value(function(w20434, "", 1, {}, 2))}; invoke(t278843, NM(70), SITE(186464), t278844, uint32_t(1)); }); });
if (truthy(lengthOf(l_114790, SITE(186465)))) {
(void)(G.HORNS2_5829 = l_114790);
}
(void)(G.BUILT_5830 = ({ const Value t278848 = ({ Value t278846; t278846 = ({ const Value t278847 = f3_114789; if (t278847.none()) goto L278845; get(t278847, NM(1508), SITE(186466)); }); L278845: t278846; }); truthy(t278848) ? t278848 : Value(object()); }));
return undefined;
}
// useLands 173157
Value w20487(const Call& c) { Globals& G = *now_; (void)c;     Value l_114862 = c[0]; Value now4_114863 = c[1]; 
Value k_114864 = ({ const Value t279027 = ({ Arr* t279022 = array(1); spread(t279022, ({ const Value t279023[] = {({ const Value t279025 = ({ const Value t279024 = l_114862; truthy(t279024) ? t279024 : Value(array()); }); ({ const Value t279026[] = {G.landOf3_5852}; invoke(t279025, NM(16), SITE(186601), t279026, uint32_t(1)); }); })}; construct(global(NM(306), SITE(186602)), t279023, uint32_t(1)); })); Value{t279022}; }); ({ const Value t279028[] = {Value(function(w20488, "", 1, {}, 2))}; invoke(t279027, NM(70), SITE(186603), t279028, uint32_t(1)); }); });
if (truthy(lengthOf(k_114864, SITE(186604)))) {
(void)(G.lands2_5876 = k_114864);
}
(void)(G.here_5877 = ({ const Value t279029[] = {now4_114863}; call(G.landOf3_5852, undefined, t279029, uint32_t(1)); }));
return undefined;
}
// title 173324
Value w20541(const Call& c) { (void)c;     Value r4_114916 = c[0]; 
return glue({get(r4_114916, NM(126), SITE(186663)), TX(15974)});
}
// text 173324
Value w20542(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114917 = c[0]; 
return glue({TX(15975), ({ const Value t279099[] = {({ const Value t279100[] = {r4_114917}; call(G.he_5777, undefined, t279100, uint32_t(1)); })}; call(G.cap3_5779, undefined, t279099, uint32_t(1)); }), TX(15976)});
}
// function 173330
Value w20571(const Call& c) { (void)c;     Value x_114936 = c[0]; 
return Value(!truthy(get(x_114936, NM(817), SITE(186703))));
}
// function 173923
Value w20652(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115156 = c[0]; 
return Value((less(get(get(c3_115156, NM(1844), SITE(187437)), NM(12), SITE(187438)), Value(40.0), 1) && equal(get(({ Value t280168 = G.CARS6_5716; element(t280168, get(c3_115156, NM(495), SITE(187439))); }), NM(83), SITE(187440)), TX(2743))));
}
// pass 175830
Value w20960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115792 = c[0]; Value res_115793 = c[1]; 
(void)({ const bool t282354 = true; set(r4_115792, NM(2235), Value(t282354), SITE(189715)); t282354; });
(void)({ const Value t282357 = ({ const Value t282355 = r4_115792; ({ const Value t282356[] = {res_115793}; invoke(t282355, NM(1072), SITE(189716), t282356, uint32_t(1)); }); }); set(r4_115792, NM(1331), t282357, SITE(189717)); t282357; });
return undefined;
}
// lathe 177316
Value w21150(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_6073;
}
// function 177643
Value w21193(const Call& c) { (void)c;   const Value s2_116319 = c.fn->held_()[0];  Value p2_116322 = c[0]; 
(void)({ const Value t283761 = p2_116322; ({ const Value t283762[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16841)}; invoke(t283761, NM(61), SITE(191145), t283762, uint32_t(5)); }); });
(void)({ const Value t283763 = p2_116322; ({ const Value t283764[] = {get(s2_116319, NM(167), SITE(191146)), Value(0.0), Value((-0.012)), Value(0.045), TX(4603)}; invoke(t283763, NM(174), SITE(191147), t283764, uint32_t(5)); }); });
return undefined;
}
// lidAt 178182
Value w21255(const Call& c) { (void)c;     Value shop2_116504 = c[0]; Value x_116505 = c[1]; 
Value L5_116506 = get(get(get(shop2_116504, NM(1137), SITE(191471)), NM(1245), SITE(191472)), NM(1067), SITE(191473)); Value q2_116507 = ({ const Value t284204 = L5_116506; !truthy(t284204) ? t284204 : (truthy(get(get(shop2_116504, NM(703), SITE(191476)), NM(148), SITE(191477))) ? get(L5_116506, NM(408), SITE(191474)) : get(L5_116506, NM(164), SITE(191475))); });
Value y_116508 = Value(0.0); double r4_116509 = 0.0;
if (truthy(q2_116507)) {
{ double n3_116510 = 1.0;
for (; ({ double t284206 = n3_116510; less(Value(t284206), lengthOf(q2_116507, SITE(191478)), 0); }); (n3_116510 = (n3_116510 + 1.0))) {
{
const Value t284207 = listOf(element(q2_116507, (n3_116510 - 1.0))); Value a2_116511 = element(t284207, 0.0); Value b_116512 = element(t284207, 1.0); const Value t284208 = listOf(element(q2_116507, n3_116510)); Value c2_116513 = element(t284208, 0.0); Value d_116514 = element(t284208, 1.0);
if ((((std::fabs((num(c2_116513) - num(a2_116511))) > 0.01) && less(x_116505, Value(Jmin(num(a2_116511), num(c2_116513))), 3)) && less(x_116505, Value(Jmax(num(a2_116511), num(c2_116513))), 2))) {
{
Value v_116515 = add(b_116512, Value(({ double t284210 = ({ double t284209 = (num(d_116514) - num(b_116512)); (t284209 * (num(x_116505) - num(a2_116511))); }); (t284210 / (num(c2_116513) - num(a2_116511))); })));
if (less(v_116515, y_116508, 1)) {
{
(void)(y_116508 = v_116515);
(void)(r4_116509 = std::atan(({ double t284211 = (num(d_116514) - num(b_116512)); (t284211 / (num(c2_116513) - num(a2_116511))); })));
}
}
}
}
}
} }
}
return (less(y_116508, Value(0.3), 1) ? listed({y_116508, Value(r4_116509)}) : null);
}
// function 179311
Value w21445(const Call& c) { (void)c;     Value p2_116879 = c[0]; 
for (Walk t285272(listed({Value((-0.2)), Value(0.22)})); t285272.next();) { Value a2_116880 = t285272.now();
(void)({ const Value t285273 = p2_116879; ({ const Value t285274[] = {a2_116880, Value(0.08), Value(0.08), TX(652)}; invoke(t285273, NM(171), SITE(192265), t285274, uint32_t(4)); }); });
}
(void)({ const Value t285275 = p2_116879; ({ const Value t285276[] = {TX(17046), TX(4217)}; invoke(t285275, NM(550), SITE(192266), t285276, uint32_t(2)); }); });
(void)({ const Value t285277 = p2_116879; ({ const Value t285278[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4289)}; invoke(t285277, NM(61), SITE(192267), t285278, uint32_t(5)); }); });
(void)({ const Value t285279 = p2_116879; ({ const Value t285280[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(652)}; invoke(t285279, NM(61), SITE(192268), t285280, uint32_t(5)); }); });
{ double n3_116881 = 0.0;
for (; (n3_116881 < 4.0); (n3_116881 = (n3_116881 + 1.0))) {
(void)({ const Value t285282 = p2_116879; ({ const Value t285283[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_116881 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_116881 * 0.03)))})}), TX(17032), Value(0.008)}; invoke(t285282, NM(117), SITE(192269), t285283, uint32_t(3)); }); });
} }
(void)({ const Value t285284 = p2_116879; ({ const Value t285285[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1900), Value(0.022)}; invoke(t285284, NM(570), SITE(192270), t285285, uint32_t(3)); }); });
(void)({ const Value t285286 = p2_116879; ({ const Value t285287[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(652)}; invoke(t285286, NM(171), SITE(192271), t285287, uint32_t(4)); }); });
return undefined;
}
// function 180034
Value w21539(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180209
Value w21564(const Call& c) { (void)c;   const Value day17_117156 = c.fn->held_()[0];  Value p3_117170 = c[0]; 
(void)({ const Value t286114 = p3_117170; ({ const Value t286115[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_117156, Value(0.5), 1) ? TX(17118) : TX(17119)), Value(0.0)}; invoke(t286114, NM(124), SITE(192856), t286115, uint32_t(3)); }); });
(void)({ const Value t286116 = p3_117170; ({ const Value t286117[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4417), Value(0.0)}; invoke(t286116, NM(61), SITE(192857), t286117, uint32_t(6)); }); });
return undefined;
}
// brought 180595
Value w21637(const Call& c) { (void)c;     Value d_117389 = c[0]; 
return made(SHAPE(2962), {TX(15536), listed({({ Obj* t286709 = object(6); copyInto(t286709, d_117389); t286709->put(NM(673), TX(2385)); t286709->put(NM(1136), TX(3334)); t286709->put(NM(488), Value(3.4)); t286709->put(NM(754), Value(0.0)); t286709->put(NM(1103), Value(function(w21638, "play", 1, {d_117389}, 2))); Value{t286709}; }), ({ Obj* t286710 = object(6); copyInto(t286710, d_117389); t286710->put(NM(673), TX(2385)); t286710->put(NM(1136), TX(3334)); t286710->put(NM(488), Value(7.6)); t286710->put(NM(754), Value(0.0)); t286710->put(NM(1103), Value(function(w21639, "play", 1, {d_117389}, 2))); Value{t286710}; })})});
}
// function 182148
Value w21737(const Call& c) { (void)c;   const double a2_117632 = num(c.fn->held_()[0]);  Value p_117646 = c[0]; 
return ({ const Value t287123 = p_117646; ({ const Value t287124[] = {Value((a2_117632 - 0.7)), Value(0.0), Value(function(w21738, "", 1, {}, 2))}; invoke(t287123, NM(664), SITE(193484), t287124, uint32_t(3)); }); });
}
// function 182443
Value w21834(const Call& c) { (void)c;     Value c2_117907 = c[0]; 
return Value(!looseEqual(get(c2_117907, NM(2399), SITE(194019)), null));
}
// set 182564
Value w21855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t287807 = c[0]; if (t287807.undef()) t287807 = Value(object()); const Value t287808 = t287807; needObject(t287808); Value level2_117931 = get(t287808, NM(702), SITE(194043)); Value volume_117932 = get(t287808, NM(2538), SITE(194044)); 
if (!looseEqual(level2_117931, null)) {
(void)({ const Value t287810 = ({ const Value t287809[] = {Value(num(level2_117931)), Value(0.0), Value(1.6)}; call(G.lim7_6289, undefined, t287809, uint32_t(3)); }); set(self, NM(702), t287810, SITE(194045)); t287810; });
}
if (!looseEqual(volume_117932, null)) {
(void)({ const Value t287812 = ({ const Value t287811[] = {Value(num(volume_117932)), Value(0.0), Value(1.6)}; call(G.lim7_6289, undefined, t287811, uint32_t(3)); }); set(self, NM(2538), t287812, SITE(194046)); t287812; });
}
if (truthy(get(self, NM(143), SITE(194047)))) {
{ try {
(void)({ const Value t287814 = get(get(self, NM(143), SITE(194048)), NM(870), SITE(194049)); ({ const Value t287815[] = {({ const Value t287816 = self; invoke(t287816, NM(870), SITE(194050), nullptr, uint32_t(0)); }), get(get(self, NM(2204), SITE(194051)), NM(4023), SITE(194052)), Value(0.05)}; invoke(t287814, NM(4025), SITE(194053), t287815, uint32_t(3)); }); });
}
 catch (Thrown& t287813) { (void)t287813; 
} }
}
if (!truthy(({ const Value t287817 = self; invoke(t287817, NM(870), SITE(194054), nullptr, uint32_t(0)); }))) {
(void)({ const Value t287818 = self; invoke(t287818, NM(1150), SITE(194055), nullptr, uint32_t(0)); });
}
return undefined;
}
// hush 182734
Value w21872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118002 = c[0]; 
Value q2_118003 = ({ const Value t288072 = get(self, NM(220), SITE(194282)); ({ const Value t288073[] = {who3_118002}; invoke(t288072, NM(75), SITE(194283), t288073, uint32_t(1)); }); });
if (!truthy(q2_118003)) {
return undefined;
}
(void)({ const Value t288074 = get(self, NM(220), SITE(194284)); ({ const Value t288075[] = {who3_118002}; invoke(t288074, NM(115), SITE(194285), t288075, uint32_t(1)); }); });
{ try {
Value t_118004 = get(get(self, NM(2204), SITE(194286)), NM(4023), SITE(194287));
(void)({ const Value t288077 = get(get(q2_118003, NM(296), SITE(194288)), NM(870), SITE(194289)); ({ const Value t288078[] = {Value(0.0), t_118004, Value(0.02)}; invoke(t288077, NM(4025), SITE(194290), t288078, uint32_t(3)); }); });
(void)({ const Value t288079 = get(q2_118003, NM(103), SITE(194291)); ({ const Value t288080[] = {add(t_118004, Value(0.12))}; invoke(t288079, NM(1150), SITE(194292), t288080, uint32_t(1)); }); });
}
 catch (Thrown& t288076) { (void)t288076; 
} }
return undefined;
}
// function 182947
Value w21898(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118026 = c.fn->held_()[0];  Value k_118053 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t288238[] = {I2_118026, k_118053}; call(G.takes_6312, undefined, t288238, uint32_t(2)); }), SITE(194429))));
}
// make6 183700
Value w22008(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_118390 = c.fn->held_()[0]; const Value d_118392 = c.fn->held_()[1]; const Value h4_118391 = c.fn->held_()[2]; const Value s2_118396 = c.fn->held_()[3];  Value z2_118401 = c[0]; Value ox2_118402 = c[1]; Value oy2_118403 = c[2]; 
Value c2_118404 = ((!equal(Value(kindOf(globalOr(NM(2079)))), TX(0)) && !truthy(get(self, NM(2915), SITE(195821)))) ? ({ const Value t289619[] = {Value(Jround((num(w_118390) * num(d_118392)))), Value(Jround((num(h4_118391) * num(d_118392))))}; construct(global(NM(2079), SITE(195816)), t289619, uint32_t(2)); }) : ({ const Value t289620 = global(NM(50), SITE(195817)); ({ const Value t289621[] = {({ const Value t289622 = global(NM(5), SITE(195818)); ({ const Value t289623[] = {TX(19)}; invoke(t289622, NM(41), SITE(195819), t289623, uint32_t(1)); }); }), made(SHAPE(726), {Value(Jround((num(w_118390) * num(d_118392)))), Value(Jround((num(h4_118391) * num(d_118392))))})}; invoke(t289620, NM(55), SITE(195820), t289621, uint32_t(2)); }); })); Value b_118405 = ({ const Value t289624 = c2_118404; ({ const Value t289625[] = {TX(20)}; invoke(t289624, NM(43), SITE(195822), t289625, uint32_t(1)); }); });
(void)({ const Value t289626 = b_118405; ({ const Value t289627[] = {Value((num(d_118392) * num(z2_118401))), Value(0.0), Value(0.0), Value((num(d_118392) * num(z2_118401))), Value((num(d_118392) * num(ox2_118402))), Value((num(d_118392) * num(oy2_118403)))}; invoke(t289626, NM(118), SITE(195823), t289627, uint32_t(6)); }); });
if (truthy(get(s2_118396, NM(2397), SITE(195824)))) {
(void)({ const Value t289628[] = {b_118405}; call(G.readable_6325, undefined, t289628, uint32_t(1)); });
}
Value was_118406 = get(G.Pen2_2405, NM(493), SITE(195825));
(void)({ const Value t289629 = z2_118401; set(G.Pen2_2405, NM(493), t289629, SITE(195826)); t289629; });
if (truthy(({ Value t289630 = G.PLACE5_6232; element(t289630, get(self, NM(673), SITE(195827))); }))) {
(void)({ const Value t289632 = ({ Value t289631 = G.PLACE5_6232; element(t289631, get(self, NM(673), SITE(195828))); }); ({ const Value t289633[] = {b_118405, get(self, NM(789), SITE(195829)), get(self, NM(142), SITE(195830)), s2_118396, self}; invoke(t289632, NM(780), SITE(195831), t289633, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(673), SITE(195832)), TX(3157))) {
(void)({ Value t289634 = get(self, NM(789), SITE(195833)); f6025(b_118405, t289634, get(self, NM(142), SITE(195834)), s2_118396); });
} else {
(void)({ Value t289635 = get(self, NM(789), SITE(195835)); Value t289636 = get(self, NM(142), SITE(195836)); f6089(b_118405, t289635, t289636, s2_118396, get(self, NM(1709), SITE(195837))); });
}
}
(void)({ const Value t289637 = was_118406; set(G.Pen2_2405, NM(493), t289637, SITE(195838)); t289637; });
return c2_118404;
}
// function 183949
Value w22069(const Call& c) { (void)c;   const Value step5_118549 = c.fn->held_()[0];  Value q2_118560 = c[0]; 
return Value(equal(get(q2_118560, NM(80), SITE(196268)), step5_118549));
}
// function 184486
Value w22145(const Call& c) { Globals& G = *now_; (void)c;   const double w_118753 = num(c.fn->held_()[0]); const double l_118752 = num(c.fn->held_()[1]);  Value p3_118754 = c[0]; 
return ({ const Value t290465 = p3_118754; ({ const Value t290466[] = {Value(0.0), Value(((-w_118753) / 2.0)), Value(l_118752), Value(w_118753), TX(4448), G.INK16_6360, Value((w_118753 / 2.0))}; invoke(t290465, NM(61), SITE(196570), t290466, uint32_t(7)); }); });
}
// tractor 184804
Value w22208(const Call& c) { Globals& G = *now_; (void)c;     Value p_118920 = c[0]; Value t290868 = c[1]; if (t290868.undef()) t290868 = Value(object()); Value o_118921 = t290868; 
Value red_118922 = ({ const Value t290869 = get(o_118921, NM(24), SITE(196899)); truthy(t290869) ? t290869 : TX(17408); }); Value cream_118923 = TX(17409);
(void)({ const Value t290870 = p_118920; ({ const Value t290871[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5935)}; invoke(t290870, NM(124), SITE(196900), t290871, uint32_t(2)); }); });
(void)({ const Value t290872 = p_118920; ({ const Value t290873[] = {TX(17410), red_118922}; invoke(t290872, NM(550), SITE(196901), t290873, uint32_t(2)); }); });
(void)({ const Value t290874 = p_118920; ({ const Value t290875[] = {TX(17411), TX(4832)}; invoke(t290874, NM(550), SITE(196902), t290875, uint32_t(2)); }); });
for (Walk t290876(listed({Value(0.86), Value(0.97), Value(1.08)})); t290876.next();) { Value y_118930 = t290876.now();
(void)({ const Value t290877 = p_118920; ({ const Value t290878[] = {listed({listed({Value(1.1), y_118930}), listed({Value(2.05), y_118930})}), TX(17412), Value(0.03)}; invoke(t290877, NM(117), SITE(196903), t290878, uint32_t(3)); }); });
}
(void)({ const Value t290879 = p_118920; ({ const Value t290880[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5935), Value(0.07)}; invoke(t290879, NM(570), SITE(196904), t290880, uint32_t(3)); }); });
(void)({ const Value t290881 = p_118920; ({ const Value t290882[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4832), Value(0.04)}; invoke(t290881, NM(570), SITE(196905), t290882, uint32_t(3)); }); });
(void)({ const Value t290883 = p_118920; ({ const Value t290884[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_6387, Value(0.05)}; invoke(t290883, NM(117), SITE(196906), t290884, uint32_t(3)); }); });
(void)({ const Value t290885 = p_118920; ({ const Value t290886[] = {TX(17413), TX(4832)}; invoke(t290885, NM(550), SITE(196907), t290886, uint32_t(2)); }); });
(void)({ const Value t290887 = p_118920; ({ const Value t290888[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4832), Value(0.06)}; invoke(t290887, NM(117), SITE(196908), t290888, uint32_t(3)); }); });
(void)f22209(0.0, 0.72, 16.0, p_118920, cream_118923, red_118922, o_118921);
(void)f22209(2.05, 0.4, 12.0, p_118920, cream_118923, red_118922, o_118921);
(void)({ const Value t290889 = p_118920; ({ const Value t290890[] = {TX(17414), red_118922}; invoke(t290889, NM(550), SITE(196909), t290890, uint32_t(2)); }); });
(void)({ const Value t290891 = p_118920; ({ const Value t290892[] = {Value(2.5), Value(1.2), Value(0.09), TX(17415)}; invoke(t290891, NM(171), SITE(196910), t290892, uint32_t(4)); }); });
return undefined;
}
// function 184928
Value w22220(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_118985 = c.fn->held_()[0]; const Value t_118984 = c.fn->held_()[1]; const Value front7_118983 = c.fn->held_()[2]; const Value p_118981 = c.fn->held_()[3]; const Value c2_118982 = c.fn->held_()[4];  const Value t291034 = listOf(c[0]); Value x_118986 = element(t291034, 0.0); Value y_118987 = element(t291034, 1.0); Value when2_118988 = element(t291034, 2.0); Value d_118989 = element(t291034, 3.0); Value hop2_118990 = element(t291034, 4.0); Value col_118991 = element(t291034, 5.0); Value n3_118992 = c[1]; 
Value o_118993 = made(SHAPE(3049), {Value(((num(n3_118992) * 7.0) + 3.0)), T6_118985, null});
(void)({ const Value t291035 = element(element(G.COLS5_6422, col_118991), 0.0); set(o_118993, NM(204), t291035, SITE(196964)); t291035; });
(void)({ const Value t291036 = element(element(G.COLS5_6422, col_118991), 3.0); set(o_118993, NM(255), t291036, SITE(196965)); t291036; });
(void)({ const double t291037 = ((equal(n3_118992, Value(1.0)) || equal(n3_118992, Value(3.0))) ? (-1.0) : 1.0); set(o_118993, NM(370), Value(t291037), SITE(196966)); t291037; });
double u_118994 = (num(t_118984) - num(when2_118988));
if (((u_118994 < 0.0) || less(t_118984, Value(0.0), 2))) {
{
if (!equal(front7_118983, Value(less(y_118987, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t291038[] = {p_118981, x_118986, y_118987, ({ Obj* t291039 = object(3); copyInto(t291039, o_118993); t291039->put(NM(877), Value((less(y_118987, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t291039, (less(y_118987, Value(0.0), 0) ? made(SHAPE(2032), {Value((((0.5 + (0.5 * std::sin((num(T6_118985) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t291039}; })}; call(G.hen_6399, undefined, t291038, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t291040 = d_118989; set(o_118993, NM(370), t291040, SITE(196967)); t291040; });
double air_118995 = (less(y_118987, Value(0.0), 1) ? (0.55 + (num(hop2_118990) * 0.5)) : 0.0); double land2_118996 = ((-0.55) - (0.24 * Jmod(num(n3_118992), 3.0))); double v_118997 = (2.3 + (0.35 * num(n3_118992)));
if ((u_118994 < air_118995)) {
{
double q2_119001 = (u_118994 / air_118995); Value Y_119002 = ({ Value t291042 = ({ const Value t291041[] = {y_118987, Value(land2_118996), Value((q2_119001 * q2_119001))}; call(G.mix31_6389, undefined, t291041, uint32_t(3)); }); add(t291042, Value(((((4.0 * num(hop2_118990)) * q2_119001) * (1.0 - q2_119001)) * 0.55))); });
if (!equal(front7_118983, Value((q2_119001 > 0.3)))) {
return undefined;
}
(void)({ const Value t291043[] = {p_118981, add(x_118986, Value(((num(d_118989) * u_118994) * 1.9))), Y_119002, ({ Obj* t291044 = object(4); copyInto(t291044, o_118993); t291044->put(NM(390), Value(0.95)); t291044->put(NM(1039), Value(((u_118994 * num(G.TAU83_6386)) * 6.5))); t291044->put(NM(258), Value((-0.6))); Value{t291044}; })}; call(G.hen_6399, undefined, t291043, uint32_t(4)); });
if (less(n3_118992, Value(3.0), 0)) {
{ double i_119003 = 0.0;
for (; (i_119003 < 3.0); (i_119003 = (i_119003 + 1.0))) {
{
double a2_119004 = (u_118994 - (0.05 * i_119003));
if ((a2_119004 > 0.0)) {
(void)({ const Value t291046 = p_118981; ({ const Value t291047[] = {({ Value t291048 = add(x_118986, Value(((num(d_118989) * a2_119004) * 1.2))); add(t291048, Value((0.1 * i_119003))); }), Value(({ Value t291049 = add(y_118987, Value(0.2)); (num(t291049) - ((a2_119004 * 0.25) * (1.0 + (i_119003 * 0.3)))); })), Value(function(w22221, "", 1, {col_118991}, 2)), Value((std::sin(((a2_119004 * 5.0) + i_119003)) * 0.9))}; invoke(t291046, NM(664), SITE(196968), t291047, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_118998 = (u_118994 - air_118995); Value X_118999 = add(x_118986, Value((num(d_118989) * ((air_118995 * 1.9) + (run9_118998 * v_118997))))); double back6_119000 = (5.2 + (num(n3_118992) * 1.7));
if (!truthy(front7_118983)) {
return undefined;
}
if (((less(t_118984, Value(((G.START5_6415 + back6_119000) - 3.0)), 1) && less(d_118989, Value(0.0), 1)) && !equal(n3_118992, Value(1.0)))) {
{
double w_119006 = (((num(t_118984) - G.START5_6415) - back6_119000) + 3.0); double to2_119007 = ({ double t291050 = (num(get(c2_118982, NM(452), SITE(196969))) - 0.75); (t291050 - (num(n3_118992) * 0.34)); }); Value from4_119008 = ({ Value t291051 = add(get(c2_118982, NM(452), SITE(196970)), Value(0.8)); add(t291051, Value((num(n3_118992) * 0.3))); }); double s2_119009 = Jmin((num(from4_119008) - to2_119007), (w_119006 * 0.55));
(void)({ const Value t291052[] = {p_118981, Value((num(from4_119008) - s2_119009)), Value(land2_118996), ({ Obj* t291053 = object(3); copyInto(t291053, o_118993); t291053->put(NM(370), Value((-1.0))); copyInto(t291053, ((s2_119009 < (num(from4_119008) - to2_119007)) ? made(SHAPE(2671), {Value((s2_119009 / 0.1))}) : made(SHAPE(2032), {Value(((std::sin(({ double t291054 = (num(T6_118985) * 0.8); (t291054 + (num(n3_118992) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t291053}; })}; call(G.hen_6399, undefined, t291052, uint32_t(4)); });
return undefined;
}
}
if (({ double t291055 = std::fabs((num(X_118999) - 0.7)); (t291055 < ((num(get(c2_118982, NM(296), SITE(196971))) / 2.0) + 1.0)); })) {
(void)({ const Value t291056[] = {p_118981, X_118999, Value(land2_118996), ({ Obj* t291057 = object(4); copyInto(t291057, o_118993); t291057->put(NM(496), Value((num(X_118999) / 0.055))); t291057->put(NM(390), Value(Jmax(0.0, (0.5 - (run9_118998 * 0.6))))); t291057->put(NM(1039), Value(((run9_118998 * num(G.TAU83_6386)) * 6.0))); Value{t291057}; })}; call(G.hen_6399, undefined, t291056, uint32_t(4)); });
}
return undefined;
}
// mid5 187281
Value w22521(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120289 = c[0]; 
return Value((num(({ Value t294435 = get(({ Value t294433 = G.ART2_708; element(t294433, get(q2_120289, NM(495), SITE(199494))); }), NM(394), SITE(199495)); add(t294435, get(({ Value t294434 = G.ART2_708; element(t294434, get(q2_120289, NM(495), SITE(199496))); }), NM(166), SITE(199497))); })) / 2.0));
}
// function 187388
Value w22538(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120396 = c[0]; 
(void)({ const Value t294629 = p2_120396; ({ const Value t294630[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t294631 = p2_120396; ({ const Value t294632[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1840)}), listed({Value(0.4), TX(1864)}), listed({Value(1.0), TX(12071)})}; invoke(t294631, NM(127), SITE(199562), t294632, uint32_t(7)); }); }), G.INK21_6516, Value(0.03)}; invoke(t294629, NM(61), SITE(199563), t294630, uint32_t(7)); }); });
(void)({ const Value t294633 = p2_120396; ({ const Value t294634[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(17184), G.INK21_6516, Value(0.01)}; invoke(t294633, NM(61), SITE(199564), t294634, uint32_t(7)); }); });
(void)({ const Value t294635 = p2_120396; ({ const Value t294636[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1900)}; invoke(t294635, NM(61), SITE(199565), t294636, uint32_t(5)); }); });
(void)({ const Value t294637 = p2_120396; ({ const Value t294638[] = {Value(0.15), Value(0.42), Value(0.02), TX(17843), Value(0.0)}; invoke(t294637, NM(171), SITE(199566), t294638, uint32_t(5)); }); });
(void)({ const Value t294639 = p2_120396; ({ const Value t294640[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(12171), Value(0.0)}; invoke(t294639, NM(61), SITE(199567), t294640, uint32_t(6)); }); });
return undefined;
}
// function 187808
Value w22603(const Call& c) { (void)c;   const double w_120586 = num(c.fn->held_()[0]);  const Value t295139 = listOf(c[0]); Value x_120589 = element(t295139, 0.0); Value l_120590 = tail(t295139, 1); 
return ({ Arr* t295140 = array(2); t295140->push(Value(((num(x_120589) * w_120586) / 10.6))); spread(t295140, l_120590); Value{t295140}; });
}
// function 187860
Value w22612(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120615 = c[0]; 
(void)({ const Value t295189 = p2_120615; ({ const Value t295190[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17823), G.INK21_6516, Value(0.005), Value(0.002)}; invoke(t295189, NM(61), SITE(199791), t295190, uint32_t(8)); }); });
(void)({ const Value t295191 = p2_120615; ({ const Value t295192[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4586)}; invoke(t295191, NM(124), SITE(199792), t295192, uint32_t(2)); }); });
return undefined;
}
// function 187922
Value w22618(const Call& c) { (void)c;   const Value c2_120634 = c.fn->held_()[0];  Value x_120637 = c[0]; Value k_120638 = c[1]; 
return ({ const Value t295294 = x_120637; ({ const Value t295295[] = {c2_120634, Value(((-num(get(c2_120634, NM(29), SITE(199856)))) / 2.0)), Value(({ double t295296 = (-num(get(c2_120634, NM(42), SITE(199857)))); (t295296 + (0.06 * num(k_120638))); }))}; invoke(t295294, NM(47), SITE(199858), t295295, uint32_t(3)); }); });
}
// function 187992
Value w22632(const Call& c) { (void)c;     Value p4_120670 = c[0]; 
return ({ const Value t295361 = p4_120670; ({ const Value t295362[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(12071), Value(0.0)}; invoke(t295361, NM(124), SITE(199878), t295362, uint32_t(3)); }); });
}
// function 188132
Value w22652(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120727 = c[0]; 
(void)({ const Value t295525 = p2_120727; ({ const Value t295526[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(12116), G.INK21_6516, Value(0.01)}; invoke(t295525, NM(61), SITE(199934), t295526, uint32_t(7)); }); });
{ Box* i_120728 = box(Value(0.0));
for (bool t295527 = false;; t295527 = true) { if (t295527) { i_120728 = box(i_120728->v); (i_120728->v = Value((num(i_120728->v) + 1.0)));
 } if (!less(i_120728->v, Value(7.0), 0)) break;
(void)({ const Value t295528 = p2_120727; ({ const Value t295529[] = {Value((0.12 + (num(i_120728->v) * 0.15))), Value(0.16), Value(function(w22653, "", 1, {Value(reinterpret_cast<uint64_t>(i_120728), 0)}, 2)), Value(0.0)}; invoke(t295528, NM(664), SITE(199935), t295529, uint32_t(4)); }); });
} }
return undefined;
}
// doomoffer 188377
Value w22698(const Call& c) { (void)c;     Value q2_120835 = c[0]; 
return made(SHAPE(3087), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4708), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4720), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(12008), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w22699, "back", 3, {}, 2)), Value(function(w22702, "live", 2, {q2_120835}, 2))});
}
// function 188396
Value w22701(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120840 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120841 = c[0]; 
return ({ const Value t295918[] = {p3_120841, Value((0.18 + (0.034 * num(i_120840->v))))}; call(G.spanner_2439, undefined, t295918, uint32_t(2)); });
}
// sleeve 188680
Value w22749(const Call& c) { (void)c;     Value p_120970 = c[0]; Value q2_120971 = c[1]; Value c2_120972 = c[2]; Value w_120973 = c[3]; 
return ({ const Value t296264 = p_120970; ({ const Value t296265[] = {q2_120971, c2_120972, w_120973}; invoke(t296264, NM(570), SITE(200296), t296265, uint32_t(3)); }); });
}
// live 189813
Value w22913(const Call& c) { Globals& G = *now_; (void)c;     Value p_121468 = c[0]; Value t_121469 = c[1]; Value q3_121470 = c[2]; 
(void)({ const Value t297578[] = {p_121468, G.BERTS_6611, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14921), made(SHAPE(3094), {t_121469, TX(1076), made(SHAPE(3153), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t297579[] = {Value((num(t_121469) * 6.0))}; call(G.sin12_6574, undefined, t297579, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t297580[] = {Value((num(t_121469) * 6.0))}; call(G.cos11_6575, undefined, t297580, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2650), ({ Obj* t297581 = object(2); t297581->put(NM(174), t_121469); copyInto(t297581, (truthy(({ const Value t297582 = q3_121470; ({ const Value t297583[] = {TX(2650), t_121469}; invoke(t297582, NM(2502), SITE(200891), t297583, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : made(SHAPE(1926), {TX(1463), TX(1074)}))); Value{t297581}; })})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6599, undefined, t297578, uint32_t(6)); });
return undefined;
}
// since 190231
Value w22970(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121619 = c[0]; Value t_121620 = c[1]; Value t298064 = c[2]; if (t298064.undef()) t298064 = Value(0.0); Value a2_121621 = t298064; Value t298065 = c[3]; if (t298065.undef()) t298065 = Value(1.0); Value b_121622 = t298065; 
return (truthy(({ const Value t298067 = get(q2_121619, NM(780), SITE(201097)); truthy(t298067) ? t298067 : get(q2_121619, NM(1820), SITE(201098)); })) ? Value(1.0) : ({ const Value t298066[] = {t_121620, a2_121621, add(a2_121621, b_121622)}; call(G.st5_6473, undefined, t298066, uint32_t(3)); }));
}
// from4 191317
Value f23188(Value lines7_122315, Value at19_122316, Value name_122310, Value l_122313) { 
for (Walk t299793(lines7_122315); t299793.next();) { Value q2_122317 = t299793.now();
if (equal(element(q2_122317, 0.0), TX(248))) {
(void)(at19_122316 = element(q2_122317, 1.0));
} else {
if (truthy(({ const Value t299794 = element(q2_122317, 0.0); !truthy(t299794) ? t299794 : Value(equal(at19_122316, name_122310)); }))) {
(void)({ const Value t299795 = l_122313; ({ const Value t299796[] = {element(q2_122317, 0.0)}; invoke(t299795, NM(307), SITE(202080), t299796, uint32_t(1)); }); });
}
}
}
return undefined;
}
// num6 192322
Value w23383(const Call& c) { (void)c;     Value x_122923 = c[0]; 
return Value(num(({ const Value t301303 = x_122923; ({ const Value t301304[] = {regex(TX(1), "g"), TX(2)}; invoke(t301303, NM(1654), SITE(203144), t301304, uint32_t(2)); }); })));
}
// function 192838
Value w23468(const Call& c) { (void)c;   const Value pts3_123066 = c.fn->held_()[0];  Value j_123073 = c[0]; 
return Value(({ Value t302101 = ({ const Value t302097 = global(NM(14), SITE(204043)); ({ Arr* t302098 = array(1); spread(t302098, ({ const Value t302099 = pts3_123066; ({ const Value t302100[] = {Value(function(w23469, "", 1, {j_123073}, 2))}; invoke(t302099, NM(16), SITE(204044), t302100, uint32_t(1)); }); })); const Value t302098r = invoke(t302097, NM(130), SITE(204045), t302098->a, uint32_t(t302098->n)); keep(t302098); t302098r; }); }); (num(t302101) - f23466(j_123073, pts3_123066)); }));
}
// pits 192943
Value w23522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123187 = c[0]; 
Value e_123188 = get(get(self, NM(103), SITE(204395)), NM(2239), SITE(204396)); Value out10_123189 = listed({({ const Value t302464 = self; invoke(t302464, NM(2307), SITE(204397), nullptr, uint32_t(0)); }), (truthy(({ const Value t302467 = listed({TX(3305), TX(3304), TX(2895)}); ({ const Value t302468[] = {get(e_123188, NM(1912), SITE(204401))}; invoke(t302467, NM(443), SITE(204402), t302468, uint32_t(1)); }); })) ? ({ const Value t302465 = self; ({ const Value t302466[] = {(equal(get(e_123188, NM(1912), SITE(204399)), TX(3305)) ? TX(225) : (truthy(get(e_123188, NM(2250), SITE(204398))) ? TX(18992) : TX(3019))), Value(object())}; invoke(t302465, NM(4450), SITE(204400), t302466, uint32_t(2)); }); }) : TX(2))}); Value main_123190 = ({ const Value t302473 = ({ const Value t302471 = ({ const Value t302469 = get(v_123187, NM(2170), SITE(204403)); ({ const Value t302470[] = {Value(function(w23523, "", 1, {}, 2))}; invoke(t302469, NM(70), SITE(204404), t302470, uint32_t(1)); }); }); ({ const Value t302472[] = {Value(function(w23524, "", 1, {}, 2))}; invoke(t302471, NM(206), SITE(204405), t302472, uint32_t(1)); }); }); ({ const Value t302474[] = {Value(function(w23525, "", 1, {}, 2))}; invoke(t302473, NM(208), SITE(204406), t302474, uint32_t(1)); }); });
if (truthy(get(v_123187, NM(39), SITE(204407)))) {
(void)({ const Value t302475 = out10_123189; ({ const Value t302476[] = {glue({TX(18667), ({ const Value t302477[] = {get(v_123187, NM(39), SITE(204408))}; call(G.h3_6718, undefined, t302477, uint32_t(1)); }), TX(2803)})}; invoke(t302475, NM(2), SITE(204409), t302476, uint32_t(1)); }); });
}
Value say6_123191 = (truthy(({ const Value t302480 = ({ const Value t302478 = listed({TX(3305), TX(3304), TX(2895)}); ({ const Value t302479[] = {get(e_123188, NM(1912), SITE(204412))}; invoke(t302478, NM(443), SITE(204413), t302479, uint32_t(1)); }); }); truthy(t302480) ? t302480 : get(e_123188, NM(2249), SITE(204414)); })) ? get(e_123188, NM(2249), SITE(204410)) : get(e_123188, NM(2259), SITE(204411)));
if (truthy(({ const Value t302481 = say6_123191; !truthy(t302481) ? t302481 : get(e_123188, NM(2332), SITE(204415)); }))) {
{
(void)({ const Value t302482 = out10_123189; ({ const Value t302483[] = {({ const Value t302484 = self; ({ const Value t302485[] = {get(e_123188, NM(2332), SITE(204416)), say6_123191}; invoke(t302484, NM(69), SITE(204417), t302485, uint32_t(2)); }); })}; invoke(t302482, NM(2), SITE(204418), t302483, uint32_t(1)); }); });
(void)({ Value t302487; t302487 = ({ const Value t302488 = get(get(self, NM(3849), SITE(204419)), NM(2384), SITE(204420)); if (t302488.none()) goto L302486; ({ const Value t302489[] = {TX(11916), get(e_123188, NM(2332), SITE(204421)), say6_123191}; invoke(t302488, NM(423), SITE(204422), t302489, uint32_t(3)); }); }); L302486: t302487; });
}
}
(void)({ const Value t302490 = out10_123189; ({ const Value t302491[] = {({ const Value t302492 = self; ({ const Value t302493[] = {({ const Value t302494 = get(v_123187, NM(1997), SITE(204423)); ({ const Value t302495[] = {Value(function(w23526, "", 1, {}, 2))}; invoke(t302494, NM(70), SITE(204424), t302495, uint32_t(1)); }); })}; invoke(t302492, NM(1997), SITE(204425), t302493, uint32_t(1)); }); })}; invoke(t302490, NM(2), SITE(204426), t302491, uint32_t(1)); }); });
if (truthy(({ const Value t302496 = listed({TX(3305), TX(3304), TX(2895)}); ({ const Value t302497[] = {get(e_123188, NM(1912), SITE(204427))}; invoke(t302496, NM(443), SITE(204428), t302497, uint32_t(1)); }); }))) {
{
Value l_123198 = get(element(get(v_123187, NM(2170), SITE(204429)), 0.0), NM(2167), SITE(204430)); Value m3_123199 = ({ const Value t302500 = ({ const Value t302498 = l_123198; ({ const Value t302499[] = {Value(function(w23527, "", 1, {}, 2))}; invoke(t302498, NM(208), SITE(204431), t302499, uint32_t(1)); }); }); truthy(t302500) ? t302500 : element(l_123198, 0.0); }); Value o_123200 = ({ const Value t302501 = l_123198; ({ const Value t302502[] = {Value(function(w23528, "", 1, {m3_123199}, 2))}; invoke(t302501, NM(70), SITE(204432), t302502, uint32_t(1)); }); });
return made(SHAPE(3221), {get(v_123187, NM(107), SITE(204433)), get(e_123188, NM(91), SITE(204434)), ({ const Value t302503 = out10_123189; ({ const Value t302504[] = {TX(2)}; invoke(t302503, NM(17), SITE(204435), t302504, uint32_t(1)); }); }), ({ Value t302513 = ({ const Value t302507 = ({ const Value t302505 = o_123200; ({ const Value t302506[] = {Value(function(w23529, "", 1, {self}, 2))}; invoke(t302505, NM(16), SITE(204436), t302506, uint32_t(1)); }); }); ({ const Value t302508[] = {TX(2)}; invoke(t302507, NM(17), SITE(204437), t302508, uint32_t(1)); }); }); add(t302513, ({ const Value t302509 = self; ({ const Value t302510[] = {m3_123199, ((equal(element(get(m3_123199, NM(1131), SITE(204439)), 0.0), TX(3334)) && !truthy(({ const Value t302511 = regex(TX(1), ""); ({ const Value t302512[] = {get(m3_123199, NM(742), SITE(204440))}; invoke(t302511, NM(72), SITE(204441), t302512, uint32_t(1)); }); }))) ? TX(2) : get(m3_123199, NM(742), SITE(204438)))}; invoke(t302509, NM(2175), SITE(204442), t302510, uint32_t(2)); }); })); })});
}
}
Value foot8_123192 = TX(2);
Value home2_123193 = ({ const Value t302516 = ({ const Value t302514 = get(v_123187, NM(2170), SITE(204443)); ({ const Value t302515[] = {Value(function(w23530, "", 1, {}, 2))}; invoke(t302514, NM(206), SITE(204444), t302515, uint32_t(1)); }); }); ({ const Value t302517[] = {Value(function(w23531, "", 1, {}, 2))}; invoke(t302516, NM(208), SITE(204445), t302517, uint32_t(1)); }); });
for (Walk t302518(get(v_123187, NM(2170), SITE(204446))); t302518.next();) { Value g_123206 = t302518.now();
{
if (truthy(get(g_123206, NM(2290), SITE(204447)))) {
{
(void)({ const Value t302520 = self; Value t302519 = get(t302520, NM(2290), SITE(204448)); if (t302519.none()) { t302519 = ({ const Value t302524 = get(({ const Value t302523 = ({ const Value t302521 = get(g_123206, NM(2167), SITE(204450)); ({ const Value t302522[] = {Value(function(w23532, "", 1, {}, 2))}; invoke(t302521, NM(208), SITE(204451), t302522, uint32_t(1)); }); }); truthy(t302523) ? t302523 : Value(object()); }), NM(2290), SITE(204452)); !t302524.none() ? t302524 : get(get(g_123206, NM(2290), SITE(204453)), NM(114), SITE(204454)); }); set(t302520, NM(2290), t302519, SITE(204449)); } t302519; });
Value q2_123208 = get(self, NM(2290), SITE(204455)); Value near15_123209 = ({ const Value t302525 = get(g_123206, NM(2167), SITE(204456)); ({ const Value t302526[] = {Value(function(w23533, "", 2, {q2_123208}, 2))}; invoke(t302525, NM(132), SITE(204457), t302526, uint32_t(1)); }); });
(void)({ const Value t302527 = out10_123189; ({ const Value t302528[] = {glue({TX(18993), get(g_123206, NM(220), SITE(204458)), TX(18958), ({ const Value t302529[] = {get(g_123206, NM(39), SITE(204459))}; call(G.h3_6718, undefined, t302529, uint32_t(1)); }), TX(18994), ({ const Value t302530 = q2_123208; ({ const Value t302531[] = {Value(2.0)}; invoke(t302530, NM(437), SITE(204460), t302531, uint32_t(1)); }); }), TX(18995), ({ const Value t302534 = ({ const Value t302532 = get(g_123206, NM(2167), SITE(204461)); ({ const Value t302533[] = {Value(function(w23534, "", 1, {q2_123208}, 2))}; invoke(t302532, NM(16), SITE(204462), t302533, uint32_t(1)); }); }); ({ const Value t302535[] = {TX(2)}; invoke(t302534, NM(17), SITE(204463), t302535, uint32_t(1)); }); }), TX(18651), ({ const Value t302536[] = {get(near15_123209, NM(742), SITE(204464))}; call(G.h3_6718, undefined, t302536, uint32_t(1)); }), TX(18654)})}; invoke(t302527, NM(2), SITE(204465), t302528, uint32_t(1)); }); });
(void)(foot8_123192 = glue({TX(18996), (truthy(main_123190) ? TX(18997) : TX(5090)), TX(18998), ({ const Value t302537 = q2_123208; ({ const Value t302538[] = {Value(2.0)}; invoke(t302537, NM(437), SITE(204466), t302538, uint32_t(1)); }); }), TX(16100), get(g_123206, NM(220), SITE(204467)), TX(14218), (truthy(main_123190) ? ({ const Value t302539 = self; ({ const Value t302540[] = {main_123190, TX(18999)}; invoke(t302539, NM(2175), SITE(204468), t302540, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_123206, NM(495), SITE(204469)), null)) {
{
(void)({ const Value t302541 = out10_123189; ({ const Value t302542[] = {glue({TX(19000), ({ const Value t302543[] = {g_123206}; call(G.pic3_6711, undefined, t302543, uint32_t(1)); }), TX(19001), ({ const Value t302544[] = {get(g_123206, NM(107), SITE(204470))}; call(G.h3_6718, undefined, t302544, uint32_t(1)); }), TX(18958), ({ const Value t302545[] = {get(g_123206, NM(39), SITE(204471))}; call(G.h3_6718, undefined, t302545, uint32_t(1)); }), TX(18654)})}; invoke(t302541, NM(2), SITE(204472), t302542, uint32_t(1)); }); });
continue;
}
}
Value l_123207 = ({ const Value t302546 = get(g_123206, NM(2167), SITE(204473)); ({ const Value t302547[] = {Value(function(w23535, "", 1, {main_123190, home2_123193}, 2))}; invoke(t302546, NM(70), SITE(204474), t302547, uint32_t(1)); }); });
if (truthy(get(g_123206, NM(2345), SITE(204475)))) {
{
(void)({ const Value t302548 = out10_123189; ({ const Value t302549[] = {({ const Value t302550 = self; ({ const Value t302551[] = {TX(3008), TX(19002), TX(2), TX(2), Value(function(w23536, "", 0, {l_123207, self}, 2))}; invoke(t302550, NM(4472), SITE(204476), t302551, uint32_t(5)); }); })}; invoke(t302548, NM(2), SITE(204477), t302549, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t302557 = get(g_123206, NM(107), SITE(204478)); !truthy(t302557) ? t302557 : ({ const Value t302556 = lengthOf(l_123207, SITE(204479)); truthy(t302556) ? t302556 : ({ const Value t302555 = ({ const Value t302554 = get(g_123206, NM(39), SITE(204480)); !truthy(t302554) ? t302554 : ({ const Value t302552 = get(g_123206, NM(2167), SITE(204481)); ({ const Value t302553[] = {main_123190}; invoke(t302552, NM(443), SITE(204482), t302553, uint32_t(1)); }); }); }); !truthy(t302555) ? t302555 : Value(less(lengthOf(get(v_123187, NM(2170), SITE(204483)), SITE(204484)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t302558 = out10_123189; ({ const Value t302559[] = {({ const Value t302560 = self; ({ const Value t302561[] = {g_123206, l_123207}; invoke(t302560, NM(476), SITE(204485), t302561, uint32_t(2)); }); })}; invoke(t302558, NM(2), SITE(204486), t302559, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t302562 = !truthy(foot8_123192); !t302562 ? Value(t302562) : main_123190; }))) {
(void)(foot8_123192 = ({ const Value t302563 = self; ({ const Value t302564[] = {main_123190}; invoke(t302563, NM(2175), SITE(204487), t302564, uint32_t(1)); }); }));
}
return made(SHAPE(3221), {get(v_123187, NM(107), SITE(204488)), ({ const Value t302565[] = {get(self, NM(103), SITE(204489))}; call(G.dayOf3_5950, undefined, t302565, uint32_t(1)); }), ({ Value t302570 = ({ const Value t302566 = out10_123189; ({ const Value t302567[] = {TX(2)}; invoke(t302566, NM(17), SITE(204490), t302567, uint32_t(1)); }); }); add(t302570, (truthy(home2_123193) ? glue({TX(18662), ({ const Value t302568 = self; ({ const Value t302569[] = {home2_123193}; invoke(t302568, NM(1494), SITE(204491), t302569, uint32_t(1)); }); }), TX(2848)}) : TX(2))); }), foot8_123192});
}
// function 193188
Value w23620(const Call& c) { (void)c;     Value r4_123399 = c[0]; 
return ({ const Value t303156 = r4_123399; invoke(t303156, NM(1329), SITE(205074), nullptr, uint32_t(0)); });
}
// warmth 193869
Value w23674(const Call& c) { (void)c;     Value t_123478 = c[0]; 
return Value((({ Value t303582 = get(t_123478, NM(2622), SITE(205471)); less(t303582, ({ const Value t303581 = get(t_123478, NM(2623), SITE(205472)); !t303581.none() ? t303581 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t303580 = get(t_123478, NM(2622), SITE(205469)); less(t303580, ({ const Value t303579 = get(t_123478, NM(3796), SITE(205470)); !t303579.none() ? t303579 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 194202
Value w23707(const Call& c) { Globals& G = *now_; (void)c;     Value e_123534 = c[0]; 
if (truthy(({ const Value t303827 = ({ const Value t303823 = G.maybe_6834; !truthy(t303823) ? t303823 : Value(({ Value t303822 = get(e_123534, NM(2563), SITE(205708)); equal(t303822, get(get(G.maybe_6834, NM(549), SITE(205709)), NM(2563), SITE(205710))); })); }); !truthy(t303827) ? t303827 : Value((({ double t303826 = ({ Value t303824 = get(e_123534, NM(2558), SITE(205711)); (num(t303824) - num(get(get(G.maybe_6834, NM(549), SITE(205712)), NM(2558), SITE(205713)))); }); Jhypot(t303826, ({ Value t303825 = get(e_123534, NM(2559), SITE(205714)); (num(t303825) - num(get(get(G.maybe_6834, NM(549), SITE(205715)), NM(2559), SITE(205716)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t303828 = e_123534; set(G.maybe_6834, NM(549), t303828, SITE(205717)); t303828; });
(void)call(G.stays_6841, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 194747
Value w23802(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_123612 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_123610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_123611 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_123614 = c[0]; 
if (((({ Value t304299 = ({ const Value t304298[] = {e_123614}; call(G.fingerTime_51, undefined, t304298, uint32_t(1)); }); (num(t304299) - num(t0_123612->v)); }) < 300.0) && (({ double t304302 = ({ Value t304300 = get(e_123614, NM(2558), SITE(206177)); (num(t304300) - num(x02_123610->v)); }); Jhypot(t304302, ({ Value t304301 = get(e_123614, NM(2559), SITE(206178)); (num(t304301) - num(y02_123611->v)); })); }) < 8.0))) {
(void)call(G.peek_6943, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 194753
Value w23805(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304305 = get(G.S43_6759, NM(680), SITE(206179)); truthy(t304305) ? t304305 : f6865(TX(637), undefined); });
}
// only 195382
Value w23965(const Call& c) { (void)c;     Value o_123864 = c[0]; Value l_123865 = c[1]; 
return ({ const Value t305244 = global(NM(50), SITE(206997)); ({ const Value t305245[] = {({ const Value t305246 = l_123865; ({ const Value t305247[] = {Value(function(w23966, "", 1, {o_123864}, 2))}; invoke(t305246, NM(16), SITE(206998), t305247, uint32_t(1)); }); })}; invoke(t305244, NM(1380), SITE(206999), t305245, uint32_t(1)); }); });
}
// controls 195434
Value w23991(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305354 = ({ const Value t305348 = ({ const Value t305346 = global(NM(50), SITE(207093)); ({ const Value t305347[] = {G.CONTROLS_6757}; invoke(t305346, NM(112), SITE(207094), t305347, uint32_t(1)); }); }); ({ const Value t305349[] = {Value(function(w23992, "", 1, {}, 2))}; invoke(t305348, NM(597), SITE(207095), t305349, uint32_t(1)); }); }); !truthy(t305354) ? t305354 : Value(!truthy(lengthOf(({ const Value t305350 = global(NM(50), SITE(207096)); ({ const Value t305351[] = {({ const Value t305352 = G.store4_5144; ({ const Value t305353[] = {TX(31), Value(object())}; invoke(t305352, NM(75), SITE(207097), t305353, uint32_t(2)); }); })}; invoke(t305350, NM(112), SITE(207098), t305351, uint32_t(1)); }); }), SITE(207099)))); });
}
// tel 196055
Value w24057(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6740, NM(219), SITE(207471));
}
// function 196614
Value w24199(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306379 = !equal(get(G.S43_6759, NM(1221), SITE(207916)), TX(52)); !t306379 ? Value(t306379) : call(G.togDemo_6968, undefined, nullptr, uint32_t(0)); });
}
// function 196722
Value w24208(const Call& c) { (void)c;     Value q2_124092 = c[0]; 
return element(q2_124092, 0.0);
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w17, "leafwork.js:27 function"},
{(const void*)w30, "leafwork.js:53 function"},
{(const void*)f41, "leafwork.js:90 edge7"},
{(const void*)w105, "traffic.js:56 function"},
{(const void*)w137, "traffic.js:520 function"},
{(const void*)f176, "bodylight.js:23 plate6"},
{(const void*)f189, "bones.js:25 leg3"},
{(const void*)f239, "carart.js:1338 trace2"},
{(const void*)w270, "carart.js:1397 f3"},
{(const void*)w284, "carart.js:1458 function"},
{(const void*)w294, "carart.js:1461 function"},
{(const void*)f349, "carart.js:1605 dots3"},
{(const void*)f385, "townfolk.js:24 apart2"},
{(const void*)w460, "mould.js:34 moveTo"},
{(const void*)w490, "germanykit.js:17 dim"},
{(const void*)w513, "germanykit.js:64 function"},
{(const void*)f632, "germanyland.js:113 townhouse"},
{(const void*)w685, "road.js:106 function"},
{(const void*)f731, "road.js:168 free4"},
{(const void*)f745, "road.js:25 placeName"},
{(const void*)f770, "road.js:48 nameOf3"},
{(const void*)w777, "road.js:50 function"},
{(const void*)w815, "road.js:219 function"},
{(const void*)w965, "figure.js:200 function"},
{(const void*)w1115, "wildkin.js:16 on"},
{(const void*)w1197, "stationroom.js:97 function"},
{(const void*)f1249, "roadstop.js:49 shopFront"},
{(const void*)w1315, "restplace.js:82 function"},
{(const void*)w1339, "stationlocal.js:58 function"},
{(const void*)w1347, "stationlocal.js:61 function"},
{(const void*)w1450, "stationlocal.js:126 function"},
{(const void*)g1471, "stationlocal.js:139 function"}, {(const void*)w1471, "stationlocal.js:139 function"},
{(const void*)g1477, "stationlocal.js:140 function"}, {(const void*)w1477, "stationlocal.js:140 function"},
{(const void*)g1515, "stationlocal.js:168 function"}, {(const void*)w1515, "stationlocal.js:168 function"},
{(const void*)w1555, "stationwild.js:24 function"},
{(const void*)g1569, "stationwild.js:31 function"}, {(const void*)w1569, "stationwild.js:31 function"},
{(const void*)w1598, "stationwild.js:43 function"},
{(const void*)g1685, "stationrest.js:50 function"}, {(const void*)w1685, "stationrest.js:50 function"},
{(const void*)w1772, "stationmoonrest.js:32 function"},
{(const void*)w1844, "stationmoon.js:20 function"},
{(const void*)w1918, "stationlife.js:237 function"},
{(const void*)f1977, "clouds.js:53 recipe"},
{(const void*)f1989, "clouds.js:231 unlike3"},
{(const void*)f2028, "weatherview.js:14 soft3"}, {(const void*)w2028, "weatherview.js:14 soft3"},
{(const void*)w2059, "crops.js:20 function"},
{(const void*)w2063, "crops.js:37 function"},
{(const void*)w2158, "roadpaint.js:66 function"},
{(const void*)f2213, "roadpaint.js:102 one11"},
{(const void*)f2267, "roadview.js:258 at19"},
{(const void*)f2299, "roadview.js:392 h5"}, {(const void*)w2299, "roadview.js:392 h5"},
{(const void*)f2393, "roadview.js:563 all6"},
{(const void*)f2412, "roadview.js:579 top3"},
{(const void*)w2423, "roadview.js:595 function"},
{(const void*)w2537, "roadview.js:830 function"},
{(const void*)f2906, "nevadaland.js:180 r4"}, {(const void*)w2906, "nevadaland.js:180 r4"},
{(const void*)f2986, "africalittles.js:20 tint4"}, {(const void*)w2986, "africalittles.js:20 tint4"},
{(const void*)w3003, "africaview.js:91 function"},
{(const void*)w3051, "stalls.js:51 function"},
{(const void*)f3193, "asiaplaces.js:120 rr2"}, {(const void*)w3193, "asiaplaces.js:120 rr2"},
{(const void*)w3218, "africaplaces.js:46 function"},
{(const void*)f3279, "floridaview.js:108 grass"},
{(const void*)f3287, "floridaview.js:218 airboat"},
{(const void*)f3422, "mooncity.js:38 r4"},
{(const void*)w3445, "mooncity.js:66 tone"},
{(const void*)f3459, "mooncity.js:95 thing2"}, {(const void*)w3459, "mooncity.js:95 thing2"},
{(const void*)f3554, "mooncity.js:188 r4"},
{(const void*)f3582, "mooncity.js:228 streetGlass"},
{(const void*)w3595, "mooncity.js:234 function"},
{(const void*)f3685, "moonrest.js:30 canopy"}, {(const void*)w3685, "moonrest.js:30 canopy"},
{(const void*)f3796, "japantokyo.js:51 r4"}, {(const void*)w3796, "japantokyo.js:51 r4"},
{(const void*)w3801, "japantokyo.js:58 function"},
{(const void*)w3819, "japantokyo.js:97 function"},
{(const void*)w3854, "japantokyo.js:161 function"},
{(const void*)f3950, "japansights.js:44 tunnelmouth"}, {(const void*)w3950, "japansights.js:44 tunnelmouth"},
{(const void*)w3958, "japansights.js:56 function"},
{(const void*)w3995, "japanroad.js:7 centre"},
{(const void*)f4012, "japanlittles.js:46 one11"},
{(const void*)f4013, "japancars.js:22 dress6"}, {(const void*)w4013, "japancars.js:22 dress6"},
{(const void*)f4033, "coarse.js:29 slopes"},
{(const void*)w4078, "bridges.js:16 function"},
{(const void*)f4088, "bridges.js:43 mid6"},
{(const void*)f4120, "earth.js:55 put4"},
{(const void*)w4154, "earth.js:83 function"},
{(const void*)w4182, "earth.js:101 function"},
{(const void*)f4277, "sown.js:40 ends4"},
{(const void*)w4316, "shuto.js:8 function"},
{(const void*)w4497, "mend.js:15 function"},
{(const void*)f4534, "stakes.js:10 stake"},
{(const void*)f4584, "form3.js:67 apart3"},
{(const void*)f4620, "form3.js:114 U2"}, {(const void*)w4620, "form3.js:114 U2"},
{(const void*)f4650, "form3.js:116 nor"},
{(const void*)f4741, "houses.js:32 col"},
{(const void*)f4844, "meet.js:68 y"},
{(const void*)f4864, "meet.js:91 wall4"}, {(const void*)w4864, "meet.js:91 wall4"},
{(const void*)f4880, "meet.js:113 doors3"}, {(const void*)w4880, "meet.js:113 doors3"},
{(const void*)f4895, "gate.js:19 h4"},
{(const void*)f4913, "gate.js:41 bar4"},
{(const void*)f4941, "tokyo.js:34 hh"}, {(const void*)w4941, "tokyo.js:34 hh"},
{(const void*)f4973, "wetland.js:9 wetland"},
{(const void*)w5007, "skin.js:15 function"},
{(const void*)f5121, "solid.js:68 sunk"},
{(const void*)f5152, "solid.js:81 sheetOf3"},
{(const void*)w5168, "solid.js:84 function"},
{(const void*)w5171, "solid.js:84 wide"},
{(const void*)w5212, "solid.js:135 function"},
{(const void*)f5356, "scene.js:228 shred"},
{(const void*)w5364, "crash.js:129 function"},
{(const void*)f5401, "garage.js:5 wide4"},
{(const void*)w5581, "builder.js:123 function"},
{(const void*)f5589, "builder.js:14 knows"},
{(const void*)w5718, "careerroad.js:26 function"},
{(const void*)w5729, "careerroad.js:46 hold"},
{(const void*)w5896, "career.js:752 function"},
{(const void*)f6068, "shoprudy.js:48 bury"},
{(const void*)f6100, "shopmarta.js:26 onStand"},
{(const void*)w6244, "shopdrive.js:42 function"},
{(const void*)w6255, "shopdrive.js:48 function"},
{(const void*)w6257, "shopdrive.js:49 function"},
{(const void*)w6304, "shophome.js:64 function"},
{(const void*)w6332, "shophome.js:116 function"},
{(const void*)w6354, "shopshed.js:123 function"},
{(const void*)w6403, "shopshed.js:193 function"},
{(const void*)f6428, "shopshed.js:222 smells"}, {(const void*)w6428, "shopshed.js:222 smells"},
{(const void*)w6455, "shopshed.js:254 function"},
{(const void*)w6558, "shopacts.js:39 function"},
{(const void*)w6575, "shopacts.js:56 function"},
{(const void*)w6628, "shopacts.js:152 function"},
{(const void*)f6638, "shopacts.js:175 make5"},
{(const void*)w6667, "shopdeal.js:26 function"},
{(const void*)w6942, "units.js:17 set"},
{(const void*)w6950, "units.js:25 back"},
{(const void*)w6961, "draw.js:18 step"},
{(const void*)w7056, "draw.js:242 wear"},
{(const void*)w7140, "draw.js:376 constructor"},
{(const void*)w7225, "dials2.js:194 function"},
{(const void*)w7270, "dials2.js:316 function"},
{(const void*)w7416, "dials.js:138 figs"},
{(const void*)w7736, "clocks.js:227 function"},
{(const void*)w7740, "clocks.js:232 set"},
{(const void*)w7799, "report.js:14 open"},
{(const void*)w7841, "ready.js:8 span"},
{(const void*)w7854, "ready.js:26 function"},
{(const void*)w7899, "motion.js:25 spring"},
{(const void*)f8016, "stands.js:18 over25"},
{(const void*)w8122, "traffic.js:135 face"},
{(const void*)w8298, "traffic.js:466 back"},
{(const void*)w8448, "eight.js:12 function"},
{(const void*)w8502, "eight.js:536 front"},
{(const void*)w8517, "v12.js:69 dash"},
{(const void*)w8587, "dusk.js:21 face2"},
{(const void*)w8623, "carart.js:1324 function"},
{(const void*)w8628, "carart.js:1426 function"},
{(const void*)w8732, "young.js:200 fit"},
{(const void*)w8733, "young.js:202 rear"},
{(const void*)w8799, "bikes.js:14 draw"},
{(const void*)w8924, "icons.js:26 knob"},
{(const void*)w8971, "icons.js:563 bonnet"},
{(const void*)w8976, "icons.js:596 function"},
{(const void*)w8990, "tells.js:5 light"},
{(const void*)w8996, "cars3.js:19 mesh"},
{(const void*)w9184, "hoods.js:93 draw"},
{(const void*)w9198, "hoods.js:109 draw"},
{(const void*)w9466, "townside.js:54 high"},
{(const void*)w9468, "townside.js:56 bay"},
{(const void*)w9510, "trains.js:8 n"},
{(const void*)w9549, "water.js:30 sill"},
{(const void*)w9630, "germanyview.js:128 strandkorb"},
{(const void*)w9645, "germanchurches.js:23 draw"},
{(const void*)w9647, "germanchurches.js:26 draw"},
{(const void*)w9784, "germanystation.js:25 shop"},
{(const void*)w10048, "germanyland.js:21 foothills"},
{(const void*)w10083, "germanyland.js:67 sure"},
{(const void*)w10118, "germanyland.js:176 function"},
{(const void*)w10129, "germanyregions.js:7 autumn"},
{(const void*)w10182, "germanylittles.js:67 function"},
{(const void*)w10260, "groves.js:46 woodAt"},
{(const void*)w10452, "roadclose.js:50 function"},
{(const void*)w10543, "roadhand.js:38 end"},
{(const void*)w10544, "roadhand.js:40 halt"},
{(const void*)w10560, "roadhand.js:73 strip"},
{(const void*)w10610, "roadpast.js:12 fresh"},
{(const void*)w10629, "roadpast.js:73 tuck"},
{(const void*)w10763, "roadage.js:59 function"},
{(const void*)w10789, "roadage.js:90 function"},
{(const void*)w10828, "roadage.js:152 function"},
{(const void*)w10833, "roadage.js:160 function"},
{(const void*)f11066, "roadside.js:51 x"},
{(const void*)w11088, "roadside.js:90 function"},
{(const void*)w11150, "stationroom.js:23 function"},
{(const void*)w11235, "roadstop.js:97 shop"},
{(const void*)w11259, "roadstop.js:134 function"},
{(const void*)w11292, "restplace.js:18 function"},
{(const void*)w11358, "stationplays.js:15 breed"},
{(const void*)w11434, "stationplays.js:118 when"},
{(const void*)g11443, "stationplays.js:124 function"}, {(const void*)w11443, "stationplays.js:124 function"},
{(const void*)w11467, "stationlife.js:25 constructor"},
{(const void*)g11477, "stationlife.js:49 do"}, {(const void*)w11477, "stationlife.js:49 do"},
{(const void*)f11566, "stationlife.js:167 n3"},
{(const void*)w11680, "stationlife.js:263 flowers"},
{(const void*)w11711, "roadsky.js:47 startle"},
{(const void*)w11757, "roadherd.js:63 function"},
{(const void*)w11834, "cloudpaint.js:6 S11"},
{(const void*)w11945, "clouds.js:209 heavenOf"},
{(const void*)w11970, "weather.js:99 line"},
{(const void*)w12088, "wild.js:152 function"},
{(const void*)w12201, "shopthings.js:92 hoist"},
{(const void*)w12203, "shopthings.js:94 boxjack"},
{(const void*)w12248, "shopthings.js:134 torquecase"},
{(const void*)w12263, "shopwrecks.js:4 things"},
{(const void*)f12275, "shopwrecks.js:67 turn8"},
{(const void*)w12305, "shopwrecks.js:107 state"},
{(const void*)w12360, "roaddust.js:45 lit"},
{(const void*)w12562, "alpssights.js:69 newhut"},
{(const void*)f12588, "alpsvillage.js:5 mat5"}, {(const void*)w12588, "alpsvillage.js:5 mat5"},
{(const void*)w12590, "alpsvillage.js:6 at7"},
{(const void*)w12643, "alpsland.js:5 vineyards"},
{(const void*)f12668, "alpsland.js:32 r4"},
{(const void*)w12715, "alpsregions.js:41 function"},
{(const void*)w12743, "alpslittles.js:38 watertrough"},
{(const void*)w12810, "nevadaview.js:9 near5"},
{(const void*)w12819, "nevadaview.js:16 disc"},
{(const void*)w12864, "nevadaview.js:156 shown"},
{(const void*)w12887, "nevadaview.js:218 function"},
{(const void*)w12907, "nevadaview.js:243 freight"},
{(const void*)w12959, "nevadaview.js:303 wagons"},
{(const void*)w12969, "nevadaview.js:347 function"},
{(const void*)w12971, "nevadaview.js:350 shop"},
{(const void*)w13046, "nevadaland.js:152 kindOf5"},
{(const void*)w13097, "lap.js:3 mod"},
{(const void*)w13222, "nevadasights.js:133 function"},
{(const void*)w13344, "nevadalittles.js:119 sleddogs"},
{(const void*)w13364, "nevadalittles.js:138 function"},
{(const void*)w13381, "nevadalittles.js:161 balewagon"},
{(const void*)w13473, "nevada.js:4 hot"},
{(const void*)w13477, "nevada.js:7 function"},
{(const void*)w13487, "nevada.js:65 function"},
{(const void*)w13497, "africaplants.js:9 umbrella4"},
{(const void*)w13541, "africaplants.js:35 gum"},
{(const void*)w13596, "africalittles.js:38 function"},
{(const void*)f13598, "africalittles.js:39 r4"},
{(const void*)w13703, "africaview.js:33 function"},
{(const void*)w13727, "africaview.js:55 function"},
{(const void*)w13875, "asiaview.js:9 dayOf"},
{(const void*)w13931, "asiaview.js:65 jungle"},
{(const void*)w13938, "asiaview.js:65 function"},
{(const void*)w13984, "asiaview.js:286 market"},
{(const void*)w14043, "asiaview.js:387 washing"},
{(const void*)f14066, "asiaview.js:461 r4"}, {(const void*)w14066, "asiaview.js:461 r4"},
{(const void*)w14084, "asiaplaces.js:21 cones"},
{(const void*)w14134, "asiaplaces.js:195 dawnballoons"},
{(const void*)w14183, "asiaplaces.js:250 seaglow"},
{(const void*)w14417, "asiabazaar.js:40 isTown"},
{(const void*)w14444, "asiabazaar.js:72 function"},
{(const void*)w14505, "asia.js:156 function"},
{(const void*)w14808, "floridaplaces.js:218 function"},
{(const void*)w14818, "floridaplaces.js:229 function"},
{(const void*)w14876, "floridaplaces.js:292 raccoons"},
{(const void*)w14942, "florida.js:53 species"},
{(const void*)w14970, "florida.js:103 species"},
{(const void*)w14998, "moonlock.js:37 reach5"},
{(const void*)w15083, "moontown.js:15 door2"},
{(const void*)w15183, "mooncity.js:15 function"},
{(const void*)w15219, "mooncity.js:127 span"},
{(const void*)w15337, "moonstation.js:16 vine"},
{(const void*)w15371, "dreamview.js:9 either2"},
{(const void*)w15377, "dreamview.js:23 who"},
{(const void*)w15378, "dreamview.js:23 function"},
{(const void*)f15418, "dreamview.js:141 g"},
{(const void*)w15539, "japankit.js:119 high2"},
{(const void*)w15553, "japantokyo.js:18 whole"},
{(const void*)w15605, "japantowns.js:8 lantern"},
{(const void*)w15654, "japanplaces.js:40 toriipath"},
{(const void*)w15760, "japanlittles.js:62 granny"},
{(const void*)w15796, "japanlittles.js:96 nobori"},
{(const void*)w15850, "japanlittles.js:152 trafficlight"},
{(const void*)w15878, "japanview.js:38 draw"},
{(const void*)w15965, "track.js:73 unbow"},
{(const void*)w15999, "stamps.js:41 sheetOf"},
{(const void*)f16198, "rails.js:80 nose2"},
{(const void*)w16283, "sites.js:109 tractor"},
{(const void*)w16311, "sites.js:141 function"},
{(const void*)w16324, "sites.js:148 cart"},
{(const void*)f16403, "stop.js:14 a2"}, {(const void*)w16403, "stop.js:14 a2"},
{(const void*)w16457, "moon.js:4 dim12"},
{(const void*)w16498, "moon.js:62 q2"},
{(const void*)f16566, "moon.js:119 bar4"},
{(const void*)w16587, "moon.js:133 function"},
{(const void*)w16659, "moon.js:162 function"},
{(const void*)w16830, "loose.js:42 puff"},
{(const void*)f17121, "scene.js:293 S44"},
{(const void*)w17165, "scene.js:360 function"},
{(const void*)w17243, "scene.js:470 greats"},
{(const void*)f17269, "sky.js:69 map"},
{(const void*)w17505, "moonview.js:52 tunnel"},
{(const void*)w17594, "others.js:47 function"},
{(const void*)w17602, "others.js:56 function"},
{(const void*)w17631, "rear.js:12 beside6"},
{(const void*)f17753, "view.js:167 of4"},
{(const void*)w17931, "scene.js:192 key3"},
{(const void*)w18079, "crash.js:78 thrown"},
{(const void*)w18091, "crash.js:104 function"},
{(const void*)w18103, "ride.js:5 able"},
{(const void*)w18225, "profile.js:11 function"},
{(const void*)w18269, "garage.js:51 function"},
{(const void*)w18313, "together.js:9 coatOf"},
{(const void*)w18343, "link.js:43 function"},
{(const void*)w18460, "evening.js:40 tap"},
{(const void*)w18480, "evening.js:99 function"},
{(const void*)w18508, "crowd.js:100 greet"},
{(const void*)w18544, "crowd.js:229 pick"},
{(const void*)w18667, "surroundlife.js:79 function"},
{(const void*)w18795, "surroundlife.js:206 eve5"},
{(const void*)w18896, "surround.js:109 function"},
{(const void*)w18911, "surround.js:125 function"},
{(const void*)w19005, "surround.js:229 function"},
{(const void*)w19112, "station.js:148 hush"},
{(const void*)w19193, "announcer.js:27 function"},
{(const void*)w19368, "stage.js:167 pane"},
{(const void*)w19402, "venue.js:57 tell"},
{(const void*)w19438, "venue.js:119 function"},
{(const void*)w19707, "tour.js:91 afoot"},
{(const void*)w19818, "jpg.js:20 function"},
{(const void*)f19841, "hello.js:30 $2"},
{(const void*)w19904, "pad.js:36 function"},
{(const void*)w20174, "story.js:285 with"},
{(const void*)w20225, "story.js:368 ask"},
{(const void*)w20252, "story.js:418 tease"},
{(const void*)w20268, "story.js:437 none"},
{(const void*)w20269, "story.js:440 tease"},
{(const void*)w20305, "story.js:512 function"},
{(const void*)w20431, "career.js:289 function"},
{(const void*)w20433, "career.js:300 useHorns2"},
{(const void*)w20487, "career.js:418 useLands"},
{(const void*)w20541, "career.js:497 title"},
{(const void*)w20542, "career.js:497 text"},
{(const void*)w20571, "career.js:503 function"},
{(const void*)w20652, "career.js:600 function"},
{(const void*)w20960, "careerrun.js:66 pass"},
{(const void*)w21150, "shopollie.js:1 lathe"},
{(const void*)w21193, "shopollie.js:39 function"},
{(const void*)w21255, "shopollie.js:118 lidAt"},
{(const void*)w21445, "shophome.js:39 function"},
{(const void*)w21539, "shophome.js:146 function"},
{(const void*)w21564, "shopshed.js:45 function"},
{(const void*)w21637, "shopshed.js:113 brought"},
{(const void*)w21737, "shoplife.js:23 function"},
{(const void*)w21834, "shoplife.js:56 function"},
{(const void*)w21855, "shopvoice.js:33 set"},
{(const void*)w21872, "shopvoice.js:70 hush"},
{(const void*)w21898, "shopsound.js:33 function"},
{(const void*)w22008, "shop.js:102 make6"},
{(const void*)w22069, "shopview.js:47 function"},
{(const void*)w22145, "shopbig.js:57 function"},
{(const void*)w22208, "firstplaces.js:21 tractor"},
{(const void*)w22220, "firstplaces.js:55 function"},
{(const void*)w22521, "weekcard.js:27 mid5"},
{(const void*)w22538, "weekcard.js:49 function"},
{(const void*)w22603, "weekcard.js:113 function"},
{(const void*)w22612, "weekcard.js:119 function"},
{(const void*)w22618, "weekcard.js:123 function"},
{(const void*)w22632, "weekcard.js:131 function"},
{(const void*)w22652, "weekcard.js:146 function"},
{(const void*)w22698, "weekcard.js:177 doomoffer"},
{(const void*)w22701, "weekcard.js:178 function"},
{(const void*)w22749, "storynear.js:23 sleeve"},
{(const void*)w22913, "storyart.js:127 live"},
{(const void*)w22970, "storyart.js:158 since"},
{(const void*)f23188, "storyview.js:32 from4"},
{(const void*)w23383, "careerview.js:11 num6"},
{(const void*)w23468, "careerview.js:152 function"},
{(const void*)w23522, "careerview.js:209 pits"},
{(const void*)w23620, "main.js:20 function"},
{(const void*)w23674, "main.js:168 warmth"},
{(const void*)w23707, "main.js:244 function"},
{(const void*)w23802, "main.js:315 function"},
{(const void*)w23805, "main.js:316 function"},
{(const void*)w23965, "main.js:469 only"},
{(const void*)w23991, "main.js:477 controls"},
{(const void*)w24057, "main.js:552 tel"},
{(const void*)w24199, "main.js:640 function"},
{(const void*)w24208, "main.js:649 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
