#include "game.hpp"
// taxi 13454
Value f116(Value P15_9409) { Globals& G = *now_; 
Value d_9410 = ({ const Value t1346[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t1346, uint32_t(7)); });
(void)({ const Value t1347 = P15_9409; ({ const Value t1348[] = {({ const Value t1349[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx3_445, undefined, t1349, uint32_t(5)); }), TX(119)}; invoke(t1347, NM(116), SITE(642), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = P15_9409; ({ const Value t1351[] = {d_9410, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t1350, NM(116), SITE(643), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = P15_9409; ({ const Value t1353[] = {d_9410, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1352, NM(127), SITE(644), t1353, uint32_t(4)); }); });
(void)({ const Value t1354 = P15_9409; ({ const Value t1355[] = {({ const Value t1356[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx3_445, undefined, t1356, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t1354, NM(116), SITE(645), t1355, uint32_t(2)); }); });
(void)({ const Value t1357 = P15_9409; ({ const Value t1358[] = {d_9410, Value(0.5), TX(70), Value(0.6)}; invoke(t1357, NM(117), SITE(646), t1358, uint32_t(4)); }); });
return undefined;
}
// fend 14897
Value f139(Value P15_9554) { Globals& G = *now_; 
Value d_9555 = ({ const Value t1826[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_444, undefined, t1826, uint32_t(4)); });
(void)({ const Value t1827 = P15_9554; ({ const Value t1828[] = {d_9555, TX(120)}; invoke(t1827, NM(129), SITE(829), t1828, uint32_t(2)); }); });
(void)({ const Value t1829 = P15_9554; ({ const Value t1830[] = {d_9555, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1829, NM(135), SITE(830), t1830, uint32_t(4)); }); });
(void)({ const Value t1831 = P15_9554; ({ const Value t1832[] = {d_9555, Value(0.6), TX(123), Value(0.7)}; invoke(t1831, NM(128), SITE(831), t1832, uint32_t(4)); }); });
return undefined;
}
// function 18561
Value w160(const Call& c) { (void)c;     Value p_9665 = c[0]; 
return element(p_9665, 0.0);
}
// trace2 23413
Value f239(Value p_10358, Value str_10359, Value ax2_10360, Value voids_10361) { Globals& G = *now_; 
for (Walk t3281(({ const Value t3282 = str_10359; ({ const Value t3283[] = {TX(243)}; invoke(t3282, NM(20), SITE(1632), t3283, uint32_t(1)); }); })); t3281.next();) { Value part3_10362 = t3281.now();
{
Value w_10363 = ({ const Value t3285 = ({ const Value t3284 = part3_10362; invoke(t3284, NM(328), SITE(1633), nullptr, uint32_t(0)); }); ({ const Value t3286[] = {regex(TX(244), "")}; invoke(t3285, NM(20), SITE(1634), t3286, uint32_t(1)); }); });
if (!truthy(element(w_10363, 0.0))) {
continue;
}
if (equal(element(w_10363, 0.0), TX(245))) {
{
{ double i_10370 = 1.0;
for (; ({ double t3288 = i_10370; less(Value(t3288), lengthOf(w_10363, SITE(1635)), 0); }); (i_10370 = (i_10370 + 1.0))) {
{
if (equal(element(w_10363, i_10370), TX(245))) {
continue;
}
const Value t3290 = listOf(({ const Value t3289[] = {element(w_10363, i_10370)}; call(G.num3_687, undefined, t3289, uint32_t(1)); })); Value x_10371 = element(t3290, 0.0); Value y_10372 = element(t3290, 1.0); Value r4_10373 = element(t3290, 2.0);
(void)({ const Value t3291 = p_10358; ({ const Value t3292[] = {add(x_10371, r4_10373), y_10372}; invoke(t3291, NM(326), SITE(1636), t3292, uint32_t(2)); }); });
(void)({ const Value t3293 = p_10358; ({ const Value t3294[] = {x_10371, y_10372, r4_10373, Value(0.0), Value(G.TAU6_678)}; invoke(t3293, NM(275), SITE(1637), t3294, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_10363, 0.0), TX(246))) {
{
{ double i_10374 = 1.0;
for (; ({ double t3296 = i_10374; less(Value(t3296), lengthOf(w_10363, SITE(1638)), 0); }); (i_10374 = (i_10374 + 1.0))) {
{
const Value t3298 = listOf(({ const Value t3297[] = {element(w_10363, i_10374)}; call(G.num3_687, undefined, t3297, uint32_t(1)); })); Value x_10375 = element(t3298, 0.0); Value y_10376 = element(t3298, 1.0); Value W9_10377 = element(t3298, 2.0); Value H7_10378 = element(t3298, 3.0); Value t3299 = element(t3298, 4.0); if (t3299.undef()) t3299 = Value(0.0); Value R6_10379 = t3299; Value t3300 = element(t3298, 5.0); if (t3300.undef()) t3300 = Value(0.0); Value deg_10380 = t3300; double a2_10381 = ((num(deg_10380) * G.TAU6_678) / 360.0); double c2_10382 = std::cos(a2_10381); double d_10383 = std::sin(a2_10381); double q2_10384 = ({ double t3301 = (num(W9_10377) / 2.0); Jmin(Jmin(num(R6_10379), t3301), (num(H7_10378) / 2.0)); });
for (Walk t3302(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t3302.next();) { const Value t3303 = listOf(t3302.now()); Value k_10388 = element(t3303, 0.0); Value sx_10389 = element(t3303, 1.0); Value sy_10390 = element(t3303, 2.0);
{
double u_10391 = (num(sx_10389) * ((num(W9_10377) / 2.0) - q2_10384)); double v_10392 = (num(sy_10390) * ((num(H7_10378) / 2.0) - q2_10384)); const Value t3304 = listOf(f240(u_10391, v_10392, x_10375, c2_10382, d_10383, y_10376)); Value X_10393 = element(t3304, 0.0); Value Y_10394 = element(t3304, 1.0); double b_10395 = (a2_10381 + (({ double t3305 = (num(k_10388) - 1.0); (t3305 * G.TAU6_678); }) / 4.0));
if (!truthy(k_10388)) {
(void)({ const Value t3306 = p_10358; ({ const Value t3307[] = {add(X_10393, Value((q2_10384 * std::cos(b_10395)))), add(Y_10394, Value((q2_10384 * std::sin(b_10395))))}; invoke(t3306, NM(326), SITE(1639), t3307, uint32_t(2)); }); });
}
if (truthy(q2_10384)) {
(void)({ const Value t3308 = p_10358; ({ const Value t3309[] = {X_10393, Y_10394, Value(q2_10384), Value(b_10395), Value((b_10395 + (G.TAU6_678 / 4.0)))}; invoke(t3308, NM(275), SITE(1640), t3309, uint32_t(5)); }); });
} else {
(void)({ const Value t3310 = p_10358; ({ const Value t3311[] = {X_10393, Y_10394}; invoke(t3310, NM(276), SITE(1641), t3311, uint32_t(2)); }); });
}
}
}
(void)({ const Value t3312 = p_10358; invoke(t3312, NM(277), SITE(1642), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_10364 = Value(array()); Box* open11_10365 = box(Value(false));
bool close3_10366 = equal(element(w_10363, (num(lengthOf(w_10363, SITE(1643))) - 1.0)), TX(247));
if (close3_10366) {
(void)({ const Value t3313 = w_10363; invoke(t3313, NM(79), SITE(1644), nullptr, uint32_t(0)); });
}
Value items_10367 = ({ const Value t3314 = w_10363; ({ const Value t3315[] = {Value(function(w241, "", 1, {ax2_10360}, 2))}; invoke(t3314, NM(16), SITE(1645), t3315, uint32_t(1)); }); });
(void)({ const Value t3316 = items_10367; ({ const Value t3317[] = {Value(function(w242, "", 2, {items_10367}, 2))}; invoke(t3316, NM(21), SITE(1646), t3317, uint32_t(1)); }); });
Value go4_10368 = Value(function(w243, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_10365), 0), p_10358}, 2));

if (!truthy(({ const Value t3318 = items_10367; ({ const Value t3319[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3318, NM(73), SITE(1647), t3319, uint32_t(1)); }); }))) {
{
(void)f244(items_10367, Value(close3_10366), go4_10368, p_10358);
if (close3_10366) {
(void)({ const Value t3320 = p_10358; invoke(t3320, NM(277), SITE(1648), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t3321(items_10367); t3321.next();) { Value t_10449 = t3321.now();
if (truthy(get(t_10449, NM(209), SITE(1649)))) {
{
double s2_10450 = std::sqrt(({ double t3324 = ({ Value t3322 = get(t_10449, NM(329), SITE(1650)); (num(t3322) * num(get(t_10449, NM(329), SITE(1651)))); }); (t3324 - Jpow(({ Value t3323 = get(t_10449, NM(60), SITE(1652)); (num(t3323) - num(get(t_10449, NM(330), SITE(1653)))); }), 2.0)); })); double e_10451 = std::sqrt(({ double t3327 = ({ Value t3325 = get(t_10449, NM(329), SITE(1654)); (num(t3325) * num(get(t_10449, NM(329), SITE(1655)))); }); (t3327 - Jpow(({ Value t3326 = get(t_10449, NM(129), SITE(1656)); (num(t3326) - num(get(t_10449, NM(330), SITE(1657)))); }), 2.0)); })); double a0_10452 = std::atan2(({ Value t3328 = get(t_10449, NM(60), SITE(1658)); (num(t3328) - num(get(t_10449, NM(330), SITE(1659)))); }), s2_10450); double a1_10453 = ({ double t3331 = std::atan2(({ Value t3329 = get(t_10449, NM(129), SITE(1660)); (num(t3329) - num(get(t_10449, NM(330), SITE(1661)))); }), (-e_10451)); (t3331 + (({ Value t3330 = get(t_10449, NM(129), SITE(1662)); less(t3330, get(t_10449, NM(330), SITE(1663)), 0); }) ? G.TAU6_678 : 0.0)); });
(void)({ const Value t3332 = run9_10364; ({ const Value t3333[] = {made(SHAPE(30), {add(get(t_10449, NM(331), SITE(1664)), Value(s2_10450)), get(t_10449, NM(60), SITE(1665)), Value(1.0)})}; invoke(t3332, NM(2), SITE(1666), t3333, uint32_t(1)); }); });
(void)f244(run9_10364, undefined, go4_10368, p_10358);
(void)({ const Value t3334 = p_10358; ({ const Value t3335[] = {get(t_10449, NM(331), SITE(1667)), get(t_10449, NM(330), SITE(1668)), get(t_10449, NM(329), SITE(1669)), Value(a0_10452), Value(a1_10453), Value(false)}; invoke(t3334, NM(275), SITE(1670), t3335, uint32_t(6)); }); });
(void)(run9_10364 = listed({made(SHAPE(30), {Value((num(get(t_10449, NM(331), SITE(1671))) - e_10451)), get(t_10449, NM(129), SITE(1672)), Value(1.0)})}));
if (truthy(voids_10361)) {
{
Value j_10454 = ({ const Value t3336 = items_10367; ({ const Value t3337[] = {t_10449}; invoke(t3336, NM(229), SITE(1673), t3337, uint32_t(1)); }); }); Value f3_10455 = ({ const Value t3339 = element(items_10367, (num(j_10454) - 1.0)); truthy(t3339) ? t3339 : ({ const bool t3338 = close3_10366; !t3338 ? Value(t3338) : element(items_10367, (num(lengthOf(items_10367, SITE(1674))) - 1.0)); }); }); Value g_10456 = ({ const Value t3341 = element(items_10367, add(j_10454, Value(1.0))); truthy(t3341) ? t3341 : ({ const bool t3340 = close3_10366; !t3340 ? Value(t3340) : element(items_10367, 0.0); }); });
if (truthy(f249(f3_10455, add(get(t_10449, NM(331), SITE(1675)), Value(s2_10450))))) {
{
(void)({ const Value t3342 = voids_10361; ({ const Value t3343[] = {get(f3_10455, NM(7), SITE(1676)), get(f3_10455, NM(8), SITE(1677))}; invoke(t3342, NM(326), SITE(1678), t3343, uint32_t(2)); }); });
(void)({ const Value t3344 = voids_10361; ({ const Value t3345[] = {add(get(t_10449, NM(331), SITE(1679)), Value(s2_10450)), get(t_10449, NM(60), SITE(1680))}; invoke(t3344, NM(276), SITE(1681), t3345, uint32_t(2)); }); });
}
} else {
(void)({ const Value t3346 = voids_10361; ({ const Value t3347[] = {add(get(t_10449, NM(331), SITE(1682)), Value(s2_10450)), get(t_10449, NM(60), SITE(1683))}; invoke(t3346, NM(326), SITE(1684), t3347, uint32_t(2)); }); });
}
(void)({ const Value t3348 = voids_10361; ({ const Value t3349[] = {get(t_10449, NM(331), SITE(1685)), get(t_10449, NM(330), SITE(1686)), get(t_10449, NM(329), SITE(1687)), Value(a0_10452), Value(a1_10453), Value(false)}; invoke(t3348, NM(275), SITE(1688), t3349, uint32_t(6)); }); });
if (truthy(f249(g_10456, Value((num(get(t_10449, NM(331), SITE(1689))) - e_10451))))) {
(void)({ const Value t3350 = voids_10361; ({ const Value t3351[] = {get(g_10456, NM(7), SITE(1690)), get(g_10456, NM(8), SITE(1691))}; invoke(t3350, NM(276), SITE(1692), t3351, uint32_t(2)); }); });
}
(void)({ const Value t3352 = voids_10361; invoke(t3352, NM(277), SITE(1693), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t3353 = run9_10364; ({ const Value t3354[] = {t_10449}; invoke(t3353, NM(2), SITE(1694), t3354, uint32_t(1)); }); });
}
}
(void)f244(run9_10364, undefined, go4_10368, p_10358);
if (close3_10366) {
(void)({ const Value t3355 = p_10358; invoke(t3355, NM(277), SITE(1695), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// meet2 23555
double f256(Value P15_10500, Value Q6_10501, Value U2_10502, Value V5_10503) { 
double ux_10504 = ({ Value t3526 = element(Q6_10501, 0.0); (num(t3526) - num(element(P15_10500, 0.0))); }); double uy_10505 = ({ Value t3527 = element(Q6_10501, 1.0); (num(t3527) - num(element(P15_10500, 1.0))); }); double vx_10506 = ({ Value t3528 = element(V5_10503, 0.0); (num(t3528) - num(element(U2_10502, 0.0))); }); double vy_10507 = ({ Value t3529 = element(V5_10503, 1.0); (num(t3529) - num(element(U2_10502, 1.0))); });
return (({ double t3532 = (({ Value t3530 = element(U2_10502, 0.0); (num(t3530) - num(element(P15_10500, 0.0))); }) * vy_10507); (t3532 - (({ Value t3531 = element(U2_10502, 1.0); (num(t3531) - num(element(P15_10500, 1.0))); }) * vx_10506)); }) / ((ux_10504 * vy_10507) - (uy_10505 * vx_10506)));
}
// function 23892
Value w284(const Call& c) { (void)c;   const Value ax2_10702 = c.fn->held_()[0];  Value q2_10712 = c[0]; 
return ({ Obj* t3946 = object(2); copyInto(t3946, q2_10712); t3946->put(NM(124), f283(get(q2_10712, NM(314), SITE(2039)), ax2_10702)); Value{t3946}; });
}
// quadraticCurveTo 37884
Value w403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11355 = c.fn->held_()[1]; Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11357 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11414 = c[0]; Value b_11415 = c[1]; Value x_11416 = c[2]; Value y_11417 = c[3]; 
Value o_11418 = ({ Value t5979; t5979 = ({ const Value t5980 = cur_11358->v; if (t5980.none()) goto L5978; element(t5980, (num(lengthOf(cur_11358->v, SITE(3614))) - 1.0)); }); L5978: t5979; });
if (truthy(o_11418)) {
{
Value m3_11419 = f393(self, a2_11414, b_11415, M7_11356); Value e_11420 = f393(self, x_11416, y_11417, M7_11356);
if (({ Value t5981 = lengthOf(cur_11358->v, SITE(3615)); less(t5981, Value(G.MOST3_1004), 0); })) {
for (Walk t5982(listed({Value(0.33), Value(0.67), Value(1.0)})); t5982.next();) { Value t_11421 = t5982.now();
(void)({ const Value t5983 = cur_11358->v; ({ const Value t5984[] = {({ const Value t5985 = listed({Value(0.0), Value(1.0)}); ({ const Value t5986[] = {Value(function(w404, "", 1, {t_11421, o_11418, m3_11419, e_11420}, 2))}; invoke(t5985, NM(16), SITE(3616), t5986, uint32_t(1)); }); })}; invoke(t5983, NM(2), SITE(3617), t5984, uint32_t(1)); }); });
}
} else {
(void)({ const double t5987 = 1.0; set(cur_11358->v, NM(474), Value(t5987), SITE(3618)); t5987; });
}
(void)({ const double t5988 = 1.0; set(cur_11358->v, NM(15), Value(t5988), SITE(3619)); t5988; });
}
} else {
(void)f394(self, x_11416, y_11417, Value(1.0), cur_11358, subs_11357, M7_11356);
}
(void)({ const Value t5989 = get(own9_11355, NM(327), SITE(3620)); ({ const Value t5990[] = {self, a2_11414, b_11415, x_11416, y_11417}; invoke(t5989, NM(467), SITE(3621), t5990, uint32_t(5)); }); });
return undefined;
}
// function 39775
Value w495(const Call& c) { (void)c;     Value R6_12202 = c[0]; 
return Value((truthy(get(R6_12202, NM(90), SITE(4514))) ? 1.0 : 0.0));
}
// function 43550
Value w564(const Call& c) { Globals& G = *now_; (void)c;     Value v_12774 = c[0]; Value i_12775 = c[1]; 
return ({ const Value t8809[] = {v_12774, element(G.GLASS4_1303, i_12775), Value(0.56)}; call(G.mix3_265, undefined, t8809, uint32_t(3)); });
}
// ink2 43638
Value f569(Value q2_12833, double up6_12834, Value K2_12819, Value L5_12827, Value on14_12826) { if (missing(up6_12834)) up6_12834 = 0.7; 
return ({ const Value t8881 = K2_12819; ({ const Value t8882[] = {({ const Value t8883 = K2_12819; ({ const Value t8884[] = {({ const Value t8885 = L5_12827; ({ const Value t8886[] = {({ const Value t8887 = q2_12833; ({ const Value t8888[] = {Value(function(w570, "", 2, {}, 2))}; invoke(t8887, NM(16), SITE(5421), t8888, uint32_t(1)); }); })}; invoke(t8885, NM(193), SITE(5422), t8886, uint32_t(1)); }); }), ({ const Value t8889 = q2_12833; ({ const Value t8890[] = {Value(function(w571, "", 1, {Value(up6_12834)}, 2))}; invoke(t8889, NM(16), SITE(5423), t8890, uint32_t(1)); }); }), on14_12826}; invoke(t8883, NM(480), SITE(5424), t8884, uint32_t(3)); }); })}; invoke(t8881, NM(479), SITE(5425), t8882, uint32_t(1)); }); });
}
// function 43663
Value w574(const Call& c) { (void)c;   const Value a2_12821 = c.fn->held_()[0]; Box* x_12847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_12822 = num(c.fn->held_()[2]);  const Value t8896 = listOf(c[0]); Value u_12850 = element(t8896, 0.0); Value v_12851 = element(t8896, 1.0); 
return listed({add(add(a2_12821, x_12847->v), u_12850), add(Value(b_12822), v_12851)});
}
// X 45364
Value f580(Value a2_12881, Value x_12853, Value m3_12855) { 
return add(x_12853, Value((num(a2_12881) * num(m3_12855))));
}
Value w580(const Call& c) { (void)c; const Value x_12853 = c.fn->held_()[0]; const Value m3_12855 = c.fn->held_()[1]; return Value(f580(c[0], x_12853, m3_12855)); }
// fuel 47873
Value w657(const Call& c) { (void)c;   const Value taken2_13245 = c.fn->held_()[0]; const Value put7_13247 = c.fn->held_()[1]; const Value r4_13203 = c.fn->held_()[2]; const Value c2_13201 = c.fn->held_()[3]; Box* NAMES14_13137 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_13244 = c.fn->held_()[5];  Value x2_13416 = c[0]; Value over25_13417 = c[1]; 
(void)({ const Value t10155 = taken2_13245; ({ const Value t10156[] = {listed({Value((num(x2_13416) - 1100.0)), add(x2_13416, Value(350.0))})}; invoke(t10155, NM(2), SITE(6198), t10156, uint32_t(1)); }); });
(void)f642(TX(54), x2_13416, made(SHAPE(106), {f698(r4_13203, get(c2_13201, NM(199), SITE(6199)), NAMES14_13137), TX(610), get(c2_13201, NM(199), SITE(6200)), over25_13417, Value(std::floor((num(call(r4_13203, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t10157 = r4_13203; ({ const Value t10158[] = {Value((-0.05)), Value(0.05)}; invoke(t10157, NM(638), SITE(6201), t10158, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_13201, items_13244);
return undefined;
}
// function 48582
Value w805(const Call& c) { (void)c;   const Value ro_13981 = c.fn->held_()[0];  Value p2_14004 = c[0]; 
return add(f802(p2_14004), Value(0.4));
}
// at19 50820
Value f887(Value x_14698, Value s2_14678, Value dir_14679, Value mid6_14682) { 
return add(s2_14678, Value((num(dir_14679) * (num(x_14698) - num(mid6_14682)))));
}
// put7 57463
Value f955(Value got_15347, Value c2_15320, bool big4_15333, double w_15327, Value line10_15330) { Globals& G = *now_; 
if (!truthy(lengthOf(got_15347, SITE(8870)))) {
return undefined;
}
Value l_15381 = ({ const Value t13605 = got_15347; ({ const Value t13606[] = {Value(0.0)}; invoke(t13605, NM(540), SITE(8871), t13606, uint32_t(1)); }); }); Value cols3_15382 = ({ const Value t13612 = ({ Arr* t13607 = array(1); spread(t13607, ({ const Value t13608[] = {({ const Value t13611 = ({ const Value t13609 = l_15381; ({ const Value t13610[] = {Value(function(w957, "", 1, {}, 2))}; invoke(t13609, NM(16), SITE(8872), t13610, uint32_t(1)); }); }); invoke(t13611, NM(59), SITE(8873), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(8874)), t13608, uint32_t(1)); })); Value{t13607}; }); invoke(t13612, NM(59), SITE(8875), nullptr, uint32_t(0)); });
(void)({ const Value t13613[] = {Value(function(w958, "", 0, {Value(big4_15333), l_15381, Value(w_15327), line10_15330, c2_15320, cols3_15382}, 2))}; call(G.plain2_1077, undefined, t13613, uint32_t(1)); });
return undefined;
}
// knife 58170
Value w1044(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
return ({ Value t14322 = listed({listed({x_15496, y_15497}), listed({add(x_15496, Value(0.16)), add(y_15497, Value(0.02))})}); f984(t14322, 0.025, ({ const Value t14321[] = {TX(855)}; call(tint4_15488, undefined, t14321, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
}
// on 60245
Value w1135(const Call& c) { (void)c;   Box* c2_16116 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_16134 = c[0]; 
(void)(c2_16116->v = x2_16134);
return undefined;
}
// F6 61967
Value f1198(Value v_16673, Value a2_16674, Value css12_16648, Value I2_16663, Value T6_16641, Value n3_16653) { 
return ({ const Value t18822[] = {f1196(v_16673, T6_16641, n3_16653), a2_16674}; call(css12_16648, undefined, t18822, uint32_t(2)); });
}
// function 62877
Value w1261(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_17010 = c.fn->held_()[0];  const Value t19345 = listOf(c[0]); Value x_17047 = element(t19345, 0.0); Value y_17048 = element(t19345, 1.0); Value q2_17049 = c[1]; 
return ({ const Value t19346 = c2_17010; const Value t19347 = element(t19346, (truthy(q2_17049) ? TX(257) : TX(258))); ({ const Value t19348[] = {({ const Value t19349 = self; ({ const Value t19350[] = {x_17047}; invoke(t19349, NM(481), SITE(12275), t19350, uint32_t(1)); }); }), ({ const Value t19351 = self; ({ const Value t19352[] = {y_17048}; invoke(t19351, NM(485), SITE(12276), t19352, uint32_t(1)); }); })}; call(t19347, t19346, t19348, uint32_t(2)); }); });
}
// P15 63529
Value f1282(Value X2_17173, double h4_17174, Value zz_17175, Value K2_17152, Value i_17153) { 
return listed({({ const Value t19657 = K2_17152; ({ const Value t19658[] = {add(get(i_17153, NM(103), SITE(12501)), X2_17173), zz_17175}; invoke(t19657, NM(523), SITE(12502), t19658, uint32_t(2)); }); }), ({ const Value t19659 = K2_17152; ({ const Value t19660[] = {add(({ const Value t19661 = get(K2_17152, NM(515), SITE(12503)); ({ const Value t19662[] = {add(get(i_17153, NM(103), SITE(12504)), X2_17173)}; invoke(t19661, NM(42), SITE(12505), t19662, uint32_t(1)); }); }), Value(h4_17174)), zz_17175}; invoke(t19659, NM(524), SITE(12506), t19660, uint32_t(2)); }); })});
}
// tint4 63543
Value f1283(Value q2_17177, Value K2_17152) { Globals& G = *now_; 
return ({ const Value t19663 = K2_17152; ({ const Value t19664[] = {({ const Value t19665 = K2_17152; ({ const Value t19666[] = {({ const Value t19667 = K2_17152; ({ const Value t19668[] = {({ const Value t19669 = get(K2_17152, NM(207), SITE(12507)); ({ const Value t19670[] = {({ const Value t19671[] = {q2_17177}; call(G.hx3_2100, undefined, t19671, uint32_t(1)); })}; invoke(t19669, NM(193), SITE(12508), t19670, uint32_t(1)); }); }), get(get(K2_17152, NM(207), SITE(12509)), NM(104), SITE(12510)), Value((0.25 * num(get(get(K2_17152, NM(207), SITE(12511)), NM(65), SITE(12512)))))}; invoke(t19667, NM(480), SITE(12513), t19668, uint32_t(3)); }); }), ({ const Value t19672[] = {({ const Value t19673[] = {q2_17177}; call(G.hx3_2100, undefined, t19673, uint32_t(1)); })}; call(G.lampOn_2103, undefined, t19672, uint32_t(1)); }), Value((0.8 * num(get(get(K2_17152, NM(207), SITE(12514)), NM(65), SITE(12515)))))}; invoke(t19665, NM(480), SITE(12516), t19666, uint32_t(3)); }); })}; invoke(t19663, NM(479), SITE(12517), t19664, uint32_t(1)); }); });
}
Value w1283(const Call& c) { (void)c; const Value K2_17152 = c.fn->held_()[0]; return Value(f1283(c[0], K2_17152)); }
// function 64340
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17540 = c[0]; 
Value v_17541 = (co_await Each{({ const Value t20900 = S44_17540; ({ const Value t20901[] = {made(SHAPE(283), {TX(1390), TX(771), Value((num(({ const Value t20902 = get(get(S44_17540, NM(1145), SITE(13199)), NM(1083), SITE(13200)); !t20902.none() ? t20902 : Value(0.0); })) - 5.0)), TX(1404), TX(1405)})}; invoke(t20900, NM(1146), SITE(13201), t20901, uint32_t(1)); }); })});
if (!truthy(v_17541)) {
co_return undefined;
}
(void)({ const Value t20903 = S44_17540; ({ const Value t20904[] = {TX(1406), Value((-14.0)), v_17541}; invoke(t20903, NM(1122), SITE(13202), t20904, uint32_t(3)); }); });
Value l_17542 = ({ const Value t20905[] = {S44_17540, listed({TX(1402), TX(1171), TX(1402), TX(1345)}), ({ const Value t20906 = S44_17540; ({ const Value t20907[] = {Value(3.0), Value(4.0)}; invoke(t20906, NM(1137), SITE(13203), t20907, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_2155, undefined, t20905, uint32_t(5)); });
(void)(co_await Each{({ const Value t20908 = S44_17540; ({ Arr* t20909 = array(1); spread(t20909, ({ const Value t20910 = l_17542; ({ const Value t20911[] = {Value(function(w1371, "", 2, {v_17541, S44_17540}, 2))}; invoke(t20910, NM(16), SITE(13204), t20911, uint32_t(1)); }); })); const Value t20909r = invoke(t20908, NM(292), SITE(13205), t20909->a, uint32_t(t20909->n)); keep(t20909); t20909r; }); })});
(void)({ const Value t20912 = l_17542; ({ const Value t20913[] = {Value(function(w1372, "", 1, {}, 2))}; invoke(t20912, NM(21), SITE(13206), t20913, uint32_t(1)); }); });
for (Walk t20914(l_17542); t20914.next();) { Value a2_17546 = t20914.now();
{
(void)(co_await Each{({ const Value t20915 = a2_17546; ({ const Value t20916[] = {({ const Value t20917 = S44_17540; ({ const Value t20918[] = {TX(1407), TX(928), TX(636)}; invoke(t20917, NM(1137), SITE(13207), t20918, uint32_t(3)); }); }), ({ const Value t20919 = S44_17540; ({ const Value t20920[] = {Value(2.0), Value(3.0)}; invoke(t20919, NM(126), SITE(13208), t20920, uint32_t(2)); }); })}; invoke(t20915, NM(1140), SITE(13209), t20916, uint32_t(2)); }); })});
(void)({ const Value t20921 = S44_17540; ({ const Value t20922[] = {TX(1408), Value((-24.0)), a2_17546}; invoke(t20921, NM(1122), SITE(13210), t20922, uint32_t(3)); }); });
(void)({ const Value t20923 = TX(1001); set(a2_17546, NM(84), t20923, SITE(13211)); t20923; });
(void)({ const Value t20926 = ({ const Value t20924 = S44_17540; ({ const Value t20925[] = {TX(812), TX(1409), TX(1410), TX(1411)}; invoke(t20924, NM(1137), SITE(13212), t20925, uint32_t(4)); }); }); set(a2_17546, NM(792), t20926, SITE(13213)); t20926; });
(void)({ const Value t20927 = S44_17540; ({ const Value t20928[] = {({ const Value t20929 = Value(function(w1373, "", 0, {a2_17546, S44_17540}, 0)); call(t20929, undefined, nullptr, uint32_t(0)); })}; invoke(t20927, NM(453), SITE(13214), t20928, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20930 = S44_17540; ({ const Value t20931[] = {Value(function(w1374, "", 0, {S44_17540}, 2)), Value(40.0)}; invoke(t20930, NM(1151), SITE(13215), t20931, uint32_t(2)); }); })});
(void)({ const Value t20932 = v_17541; invoke(t20932, NM(1148), SITE(13216), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20933 = S44_17540; ({ const Value t20934[] = {Value(1.0)}; invoke(t20933, NM(1079), SITE(13217), t20934, uint32_t(1)); }); })});
(void)({ const Value t20935 = v_17541; invoke(t20935, NM(1149), SITE(13218), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64346
Value w1372(const Call& c) { (void)c;     Value a2_17545 = c[0]; 
return Value(({ const double t20940 = (-1.0); set(a2_17545, NM(370), Value(t20940), SITE(13225)); t20940; }));
}
// function 64560
Value w1421(const Call& c) { (void)c;     Value b_17631 = c[0]; 
return ({ const Value t21413 = b_17631; ({ const Value t21414[] = {Value(1.0)}; invoke(t21413, NM(143), SITE(13530), t21414, uint32_t(1)); }); });
}
// when 64799
Value w1449(const Call& c) { (void)c;     Value N8_17694 = c[0]; 
return Value((less(get(N8_17694, NM(633), SITE(13861)), Value(5.4), 1) && less(get(N8_17694, NM(633), SITE(13862)), Value(7.5), 0)));
}
// function 64928
static Sleeper g1480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17751 = c[0]; 
const Value t22158 = listOf(({ const Value t22157[] = {S44_17751, listed({TX(1168), TX(1122), TX(1129)}), Value(2.0)}; call(G.group2_2155, undefined, t22157, uint32_t(3)); })); Value a2_17752 = element(t22158, 0.0); Value b_17753 = element(t22158, 1.0);
(void)(co_await Each{({ const Value t22159 = S44_17751; ({ const Value t22160[] = {({ const Value t22161 = a2_17752; ({ const Value t22162[] = {add(get(S44_17751, NM(7), SITE(14080)), Value(1.5)), get(S44_17751, NM(522), SITE(14081))}; invoke(t22161, NM(1136), SITE(14082), t22162, uint32_t(2)); }); }), ({ const Value t22163 = b_17753; ({ const Value t22164[] = {Value((num(get(S44_17751, NM(7), SITE(14083))) - 1.5)), get(S44_17751, NM(522), SITE(14084))}; invoke(t22163, NM(1136), SITE(14085), t22164, uint32_t(2)); }); })}; invoke(t22159, NM(292), SITE(14086), t22160, uint32_t(2)); }); })});
(void)({ const double t22165 = (-1.0); set(a2_17752, NM(370), Value(t22165), SITE(14087)); t22165; });
(void)({ const double t22166 = 1.0; set(b_17753, NM(370), Value(t22166), SITE(14088)); t22166; });
Value o_17754 = ({ const Value t22167 = S44_17751; ({ const Value t22168[] = {TX(1403), get(S44_17751, NM(7), SITE(14089)), get(S44_17751, NM(522), SITE(14090)), made(SHAPE(280), {TX(1496)})}; invoke(t22167, NM(411), SITE(14091), t22168, uint32_t(4)); }); });
{ double i_17755 = 0.0;
for (; (i_17755 < 10.0); (i_17755 = (i_17755 + 1.0))) {
{
const Value t22170 = listOf((truthy(double(i32(i_17755) & i32(1.0))) ? listed({a2_17752, b_17753}) : listed({b_17753, a2_17752}))); Value p_17756 = element(t22170, 0.0); Value q2_17757 = element(t22170, 1.0);
(void)({ const Value t22171 = S44_17751; ({ const Value t22172[] = {TX(1403), Value((-24.0)), p_17756}; invoke(t22171, NM(1122), SITE(14092), t22172, uint32_t(3)); }); });
(void)({ const Value t22173 = S44_17751; ({ const Value t22174[] = {({ const Value t22175 = p_17756; ({ const Value t22176[] = {({ const Value t22177 = S44_17751; ({ const Value t22178[] = {TX(1215), TX(1407), TX(1497)}; invoke(t22177, NM(1137), SITE(14093), t22178, uint32_t(3)); }); }), Value(0.8)}; invoke(t22175, NM(1140), SITE(14094), t22176, uint32_t(2)); }); })}; invoke(t22173, NM(453), SITE(14095), t22174, uint32_t(1)); }); });
double t_17758 = 0.0;
while ((t_17758 < 1.0)) {
{
(void)(t_17758 = ({ double t22179 = t_17758; (t22179 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t22183 = ({ Value t22182 = get(p_17756, NM(7), SITE(14096)); add(t22182, Value(({ double t22181 = ({ Value t22180 = get(q2_17757, NM(7), SITE(14097)); (num(t22180) - num(get(p_17756, NM(7), SITE(14098)))); }); (t22181 * t_17758); }))); }); set(o_17754, NM(7), t22183, SITE(14099)); t22183; });
(void)({ const double t22185 = (0.7 + ({ double t22184 = (7.0 * t_17758); (t22184 * (1.0 - t_17758)); })); set(o_17754, NM(145), Value(t22185), SITE(14100)); t22185; });
}
}
}
} }
(void)({ const double t22186 = 0.0; set(o_17754, NM(145), Value(t22186), SITE(14101)); t22186; });
(void)(co_await Each{({ const Value t22187 = S44_17751; ({ const Value t22188[] = {({ const Value t22189 = a2_17752; ({ const Value t22190[] = {TX(1182), Value(2.0)}; invoke(t22189, NM(1140), SITE(14102), t22190, uint32_t(2)); }); }), ({ const Value t22191 = b_17753; ({ const Value t22192[] = {TX(1385), Value(2.0)}; invoke(t22191, NM(1140), SITE(14103), t22192, uint32_t(2)); }); })}; invoke(t22187, NM(292), SITE(14104), t22188, uint32_t(2)); }); })});
(void)({ const bool t22193 = true; set(o_17754, NM(1144), Value(t22193), SITE(14105)); t22193; });
(void)(co_await Each{({ const Value t22194 = S44_17751; ({ const Value t22195[] = {({ const Value t22196 = a2_17752; ({ const Value t22197[] = {Value(1.0)}; invoke(t22196, NM(143), SITE(14106), t22197, uint32_t(1)); }); }), ({ const Value t22198 = b_17753; ({ const Value t22199[] = {Value((-1.0))}; invoke(t22198, NM(143), SITE(14107), t22199, uint32_t(1)); }); })}; invoke(t22194, NM(292), SITE(14108), t22195, uint32_t(2)); }); })});
co_return undefined;
}
Value w1480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 65314
static Sleeper g1541(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17886 = c[0]; Value c2_17887 = c[1]; Value r4_17888 = c[2]; 
(void)(co_await Each{({ const Value t22998 = c2_17887; ({ const Value t22999[] = {Value(({ Value t23000 = get(r4_17888, NM(7), SITE(14626)); (num(t23000) - (num(get(r4_17888, NM(370), SITE(14627))) * 0.55)); })), get(r4_17888, NM(522), SITE(14628)), made(SHAPE(282), {Value(true)})}; invoke(t22998, NM(1136), SITE(14629), t22999, uint32_t(3)); }); })});
(void)({ const double t23002 = (({ Value t23001 = get(r4_17888, NM(7), SITE(14630)); less(t23001, get(c2_17887, NM(7), SITE(14631)), 1); }) ? 1.0 : (-1.0)); set(c2_17887, NM(370), Value(t23002), SITE(14632)); t23002; });
(void)({ const Value t23003 = get(c2_17887, NM(370), SITE(14633)); set(r4_17888, NM(370), t23003, SITE(14634)); t23003; });
(void)({ const Value t23004 = S44_17886; ({ const Value t23005[] = {TX(1519), Value((-16.0)), r4_17888}; invoke(t23004, NM(1122), SITE(14635), t23005, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23006 = S44_17886; ({ const Value t23007[] = {({ const Value t23008 = c2_17887; ({ const Value t23009[] = {TX(1520), Value(3.0)}; invoke(t23008, NM(1140), SITE(14636), t23009, uint32_t(2)); }); }), ({ const Value t23010 = r4_17888; ({ const Value t23011[] = {TX(1521), Value(3.0)}; invoke(t23010, NM(1140), SITE(14637), t23011, uint32_t(2)); }); })}; invoke(t23006, NM(292), SITE(14638), t23007, uint32_t(2)); }); })});
(void)({ const Value t23013 = ({ const Value t23012 = TX(1521); set(r4_17888, NM(361), t23012, SITE(14639)); t23012; }); set(r4_17888, NM(698), t23013, SITE(14640)); t23013; });
(void)({ const double t23014 = 0.0; set(r4_17888, NM(907), Value(t23014), SITE(14641)); t23014; });
co_return undefined;
}
Value w1541(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1541(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65773
Value w1604(const Call& c) { (void)c;   const Value S44_18020 = c.fn->held_()[0]; const Value D11_18022 = c.fn->held_()[1];  Value a2_18038 = c[0]; Value i_18039 = c[1]; 
return ({ const Value t24226 = Value(function(w1605, "", 0, {S44_18020, i_18039, a2_18038, D11_18022}, 0)); call(t24226, undefined, nullptr, uint32_t(0)); });
}
// function 66750
static Sleeper g1703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18267 = c[0]; 
Value a2_18268 = ({ const Value t25975 = S44_18267; ({ const Value t25976[] = {({ const Value t25977 = S44_18267; ({ const Value t25978[] = {TX(1138), TX(1122), TX(1345)}; invoke(t25977, NM(1137), SITE(16632), t25978, uint32_t(3)); }); }), ({ const Value t25979 = S44_18267; ({ const Value t25980[] = {TX(13), TX(9)}; invoke(t25979, NM(1137), SITE(16633), t25980, uint32_t(2)); }); })}; invoke(t25975, NM(1138), SITE(16634), t25976, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25981 = a2_18268; ({ const Value t25982[] = {add(get(G.WC_2129, NM(129), SITE(16635)), Value(0.85)), get(G.Z_2173, NM(568), SITE(16636))}; invoke(t25981, NM(1136), SITE(16637), t25982, uint32_t(2)); }); })});
(void)({ const double t25983 = (-1.0); set(a2_18268, NM(370), Value(t25983), SITE(16638)); t25983; });
(void)(co_await Each{({ const Value t25984 = a2_18268; ({ const Value t25985[] = {TX(117), Value(2.0)}; invoke(t25984, NM(1140), SITE(16639), t25985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25986 = a2_18268; ({ const Value t25987[] = {TX(1125), ({ const Value t25988 = S44_18267; ({ const Value t25989[] = {Value(7.0), Value(12.0)}; invoke(t25988, NM(126), SITE(16640), t25989, uint32_t(2)); }); }), made(SHAPE(182), {TX(1214)})}; invoke(t25986, NM(1140), SITE(16641), t25987, uint32_t(3)); }); })});
(void)({ const Value t25990 = S44_18267; ({ const Value t25991[] = {TX(1440), Value((-26.0)), a2_18268}; invoke(t25990, NM(1122), SITE(16642), t25991, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25992 = a2_18268; ({ const Value t25993[] = {TX(1237), Value(1.8)}; invoke(t25992, NM(1140), SITE(16643), t25993, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25994 = a2_18268; ({ const Value t25995[] = {TX(1141), Value(1.6), made(SHAPE(182), {TX(1230)})}; invoke(t25994, NM(1140), SITE(16644), t25995, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25996 = a2_18268; invoke(t25996, NM(143), SITE(16645), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67507
Value w1790(const Call& c) { (void)c;     Value a2_18532 = c[0]; Value i_18533 = c[1]; 
return Value(({ const double t27638 = (truthy(i_18533) ? (-1.0) : 1.0); set(a2_18532, NM(370), Value(t27638), SITE(17705)); t27638; }));
}
// function 67550
static Sleeper g1798(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18548 = c[0]; 
Value a2_18549 = ({ const Value t27784 = S44_18548; ({ const Value t27785[] = {({ const Value t27786 = S44_18548; ({ const Value t27787[] = {TX(1122), TX(1138), TX(1168), TX(1345)}; invoke(t27786, NM(1137), SITE(17787), t27787, uint32_t(4)); }); }), ({ const Value t27788 = S44_18548; ({ const Value t27789[] = {TX(13), TX(9)}; invoke(t27788, NM(1137), SITE(17788), t27789, uint32_t(2)); }); })}; invoke(t27784, NM(1138), SITE(17789), t27785, uint32_t(2)); }); });
(void)({ const Value t27790 = ({ 0.0; undefined; }); set(a2_18549, NM(84), t27790, SITE(17790)); t27790; });
(void)(co_await Each{({ const Value t27791 = a2_18549; ({ const Value t27792[] = {get(S44_18548, NM(7), SITE(17791)), get(S44_18548, NM(522), SITE(17792)), G.slow2_2167}; invoke(t27791, NM(1136), SITE(17793), t27792, uint32_t(3)); }); })});
Value b_18550 = ({ const Value t27793 = S44_18548; ({ const Value t27794[] = {TX(1397), get(S44_18548, NM(7), SITE(17794)), add(get(S44_18548, NM(522), SITE(17795)), Value(0.1)), made(SHAPE(280), {({ const Value t27795 = S44_18548; ({ const Value t27796[] = {TX(1731), TX(811), TX(1732)}; invoke(t27795, NM(1137), SITE(17796), t27796, uint32_t(3)); }); })})}; invoke(t27793, NM(411), SITE(17797), t27794, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27797 = a2_18549; ({ const Value t27798[] = {TX(117), Value(1.8)}; invoke(t27797, NM(1140), SITE(17798), t27798, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27799 = a2_18549; ({ const Value t27800[] = {TX(1082), Value(5.0)}; invoke(t27799, NM(1140), SITE(17799), t27800, uint32_t(2)); }); })});
Value t0_18551 = get(S44_18548, NM(174), SITE(17800)); Value T6_18552 = ({ const Value t27801 = S44_18548; ({ const Value t27802[] = {Value(30.0), Value(60.0)}; invoke(t27801, NM(126), SITE(17801), t27802, uint32_t(2)); }); });
while (less(Value((num(get(S44_18548, NM(174), SITE(17802))) - num(t0_18551))), T6_18552, 0)) {
(void)(co_await Each{({ const Value t27803 = a2_18549; ({ const Value t27804[] = {TX(1671), Value(8.0)}; invoke(t27803, NM(1140), SITE(17803), t27804, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27805 = a2_18549; ({ const Value t27806[] = {TX(1082), Value(3.0)}; invoke(t27805, NM(1140), SITE(17804), t27806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27807 = a2_18549; ({ const Value t27808[] = {TX(1181), Value(3.3)}; invoke(t27807, NM(1140), SITE(17805), t27808, uint32_t(2)); }); })});
(void)({ const bool t27809 = true; set(b_18550, NM(1144), Value(t27809), SITE(17806)); t27809; });
(void)(co_await Each{({ const Value t27810 = a2_18549; ({ const Value t27811[] = {Value(0.0), G.slow2_2167}; invoke(t27810, NM(143), SITE(17807), t27811, uint32_t(2)); }); })});
co_return undefined;
}
Value w1798(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1798(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 74181
Value w2000(const Call& c) { (void)c;     Value a2_19990 = c[0]; Value q2_19991 = c[1]; 
return Value(Jmax(num(a2_19990), ({ double t32071 = std::fabs(num(element(q2_19991, 1.0))); (t32071 + (num(element(q2_19991, 3.0)) / 2.0)); })));
}
// top3 75022
double f2025(Value X_20355, double G23_20338, double zz_20336, Value H7_20317, Value z_20320, Value eye5_20339, Value land2_20333) { Globals& G = *now_; 
double u_20356 = (num(X_20355) / G23_20338); double i_20357 = std::floor(u_20356); double t_20358 = (u_20356 - i_20357); double k2_20359 = ((t_20358 * t_20358) * (3.0 - (2.0 * t_20358)));
return ({ Value t32638 = ({ Value t32635 = add(add(({ const Value t32633[] = {f2024(i_20357, z_20320, H7_20317, land2_20333, G23_20338, zz_20336), f2024((i_20357 + 1.0), z_20320, H7_20317, land2_20333, G23_20338, zz_20336), Value(k2_20359)}; call(G.mix3_265, undefined, t32633, uint32_t(3)); }), Value(34.0)), Value((zz_20336 * 0.008))); add(t32635, Value(((6.0 + (zz_20336 * 0.0012)) * num(({ const Value t32634[] = {get(H7_20317, NM(516), SITE(21120)), Value(3450.0), Value((num(X_20355) / 900.0)), z_20320}; call(G.noise_269, undefined, t32634, uint32_t(4)); }))))); }); Jmin(num(t32638), ({ double t32637 = ((num(eye5_20339) - 5.0) - (zz_20336 * 0.0035)); (t32637 + (400.0 * num(({ const Value t32636[] = {Value(zz_20336), Value(1100.0), Value(2600.0)}; call(G.ease_267, undefined, t32636, uint32_t(3)); })))); })); });
}
// function 78134
Value w2054(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_20515 = c.fn->held_()[0];  Value p2_20521 = c[0]; 
(void)({ const Value t32996 = p2_20521; ({ const Value t32997[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C7_20515}; invoke(t32996, NM(61), SITE(21327), t32997, uint32_t(5)); }); });
{ double e_20522 = 0.0;
for (; (e_20522 < 5.0); (e_20522 = (e_20522 + 1.0))) {
(void)({ const Value t32999 = p2_20521; ({ const Value t33000[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_20522 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_20522 * 0.05)))})}), G.BLACK6_2433, Value(0.008)}; invoke(t32999, NM(117), SITE(21328), t33000, uint32_t(3)); }); });
} }
return undefined;
}
// function 78748
Value w2061(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20560 = c[0]; 
return ({ const Value t33091[] = {p2_20560, Value(0.052)}; call(G.spud_2501, undefined, t33091, uint32_t(2)); });
}
// lay5 79473
Value f2110(Value run10_20890, Value c2_20678) { 
if (less(lengthOf(run10_20890, SITE(21675)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t33780 = run10_20890; ({ const Value t33781[] = {Value(function(w2111, "", 2, {c2_20678}, 2))}; invoke(t33780, NM(21), SITE(21676), t33781, uint32_t(1)); }); });
{ Value i_20895 = lengthOf(run10_20890, SITE(21677));
for (; truthy(({ const double t33783 = num(i_20895); i_20895 = Value((t33783 - 1.0)); t33783; })); ) {
(void)({ const Value t33784 = c2_20678; ({ const Value t33785[] = {element(element(run10_20890, i_20895), 0.0), ({ Value t33786 = element(element(run10_20890, i_20895), 1.0); add(t33786, Value((0.25 * num(element(element(run10_20890, i_20895), 2.0))))); })}; invoke(t33784, NM(276), SITE(21678), t33785, uint32_t(2)); }); });
} }
(void)({ const Value t33787 = c2_20678; invoke(t33787, NM(277), SITE(21679), nullptr, uint32_t(0)); });
return undefined;
}
// function 80012
Value w2137(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_21086 = c.fn->held_()[0]; const Value world_21071 = c.fn->held_()[1];  Value X_21102 = c[0]; 
return Value(({ Value t34215 = f2132(X_21102, world_21071); (num(t34215) - G.OURS_289); }));
}
// band7 83369
Value f2324(double u0_22825, double u1_22826, double k2_22827, Box* c2_22158, Box* some2_22801, Value x02_22737, Box* SP_22261, Value Y2_22738, Box* land2_22176, double i0_22735, double dx_22734, Value z_22733, double M_2_22796, Value world_22160, double n3_22732, Value way4_22786, Value from4_22741, Box* PX_22194, Value z2_22749, Box* PY_22195, Value R6_22742, Box* f3_22179, Value R22_22751, double dx2_22750, double G23_22793, Box* carX_22189, Box* s2_22181, Box* dz_22171, Box* yh_22191, Box* H0_22188, Box* bot_22192) { if (missing(k2_22827)) k2_22827 = 0.0; 
(void)({ const Value t38199 = c2_22158->v; invoke(t38199, NM(119), SITE(24421), nullptr, uint32_t(0)); });
for (Walk t38200(some2_22801->v); t38200.next();) { const Value t38201 = listOf(t38200.now()); Value p_22828 = element(t38201, 0.0); Value q2_22829 = element(t38201, 1.0);
{
{ Value j_22831 = p_22828;
for (; less(j_22831, q2_22829, 2); (j_22831 = Value((num(j_22831) + 1.0)))) {
{
const Value t38204 = listOf((truthy(u0_22825) ? f2322(j_22831, u0_22825, i0_22735, dx_22734, way4_22786, from4_22741, world_22160, n3_22732, x02_22737, SP_22261, PX_22194, z2_22749, Y2_22738, PY_22195, R6_22742, land2_22176, f3_22179, z_22733, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188) : listed({add(x02_22737, Value(({ Value t38203 = j_22831; (num(t38203) * num(SP_22261->v)); }))), element(Y2_22738, j_22831)}))); Value x_22832 = element(t38204, 0.0); Value y_22833 = element(t38204, 1.0);
if (equal(j_22831, p_22828)) { (void)({ const Value t38205 = c2_22158->v; ({ const Value t38206[] = {x_22832, y_22833}; invoke(t38205, NM(326), SITE(24422), t38206, uint32_t(2)); }); });
 } else { (void)({ const Value t38207 = c2_22158->v; ({ const Value t38208[] = {x_22832, y_22833}; invoke(t38207, NM(276), SITE(24423), t38208, uint32_t(2)); }); });
 }
}
} }

(void)f2325(q2_22829, 1.0, false, k2_22827, u0_22825, x02_22737, SP_22261, Y2_22738, u1_22826, land2_22176, i0_22735, dx_22734, z_22733, M_2_22796, c2_22158, world_22160, n3_22732, way4_22786, from4_22741, PX_22194, z2_22749, PY_22195, R6_22742, f3_22179, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188, bot_22192);
{ Value j_22848 = q2_22829;
for (; less(j_22848, p_22828, 3); (j_22848 = Value((num(j_22848) - 1.0)))) {
(void)({ const Value t38210 = c2_22158->v; ({ Arr* t38211 = array(1); spread(t38211, f2323(j_22848, u1_22826, k2_22827, R6_22742, land2_22176, n3_22732, f3_22179, i0_22735, way4_22786, dx_22734, M_2_22796, world_22160, bot_22192, z_22733, from4_22741, x02_22737, SP_22261, PX_22194, z2_22749, Y2_22738, PY_22195, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188)); const Value t38211r = invoke(t38210, NM(276), SITE(24424), t38211->a, uint32_t(t38211->n)); keep(t38211); t38211r; }); });
} }
(void)f2325(p_22828, (-1.0), true, k2_22827, u0_22825, x02_22737, SP_22261, Y2_22738, u1_22826, land2_22176, i0_22735, dx_22734, z_22733, M_2_22796, c2_22158, world_22160, n3_22732, way4_22786, from4_22741, PX_22194, z2_22749, PY_22195, R6_22742, f3_22179, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188, bot_22192);
(void)({ const Value t38212 = c2_22158->v; invoke(t38212, NM(277), SITE(24425), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// side8 83376
Value f2325(Value j_22834, double way__22835, bool up6_22836, double k2_22827, double u0_22825, Value x02_22737, Box* SP_22261, Value Y2_22738, double u1_22826, Box* land2_22176, double i0_22735, double dx_22734, Value z_22733, double M_2_22796, Box* c2_22158, Value world_22160, double n3_22732, Value way4_22786, Value from4_22741, Box* PX_22194, Value z2_22749, Box* PY_22195, Value R6_22742, Box* f3_22179, Value R22_22751, double dx2_22750, double G23_22793, Box* carX_22189, Box* s2_22181, Box* dz_22171, Box* yh_22191, Box* H0_22188, Box* bot_22192) { Globals& G = *now_; 
if (!truthy(k2_22827)) {
return undefined;
}
Value A4_22837 = (truthy(u0_22825) ? f2322(j_22834, u0_22825, i0_22735, dx_22734, way4_22786, from4_22741, world_22160, n3_22732, x02_22737, SP_22261, PX_22194, z2_22749, Y2_22738, PY_22195, R6_22742, land2_22176, f3_22179, z_22733, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188) : listed({add(x02_22737, Value((num(j_22834) * num(SP_22261->v)))), element(Y2_22738, j_22834)})); Value E2_22838 = f2323(j_22834, u1_22826, k2_22827, R6_22742, land2_22176, n3_22732, f3_22179, i0_22735, way4_22786, dx_22734, M_2_22796, world_22160, bot_22192, z_22733, from4_22741, x02_22737, SP_22261, PX_22194, z2_22749, Y2_22738, PY_22195, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188); double wide4_22839 = std::fabs(({ Value t38213 = element(E2_22838, 0.0); (num(t38213) - num(element(A4_22837, 0.0))); })); double L__22840 = ({ const double t38215 = Jhypot(wide4_22839, ({ Value t38214 = element(E2_22838, 1.0); (num(t38214) - num(element(A4_22837, 1.0))); })); truthy(t38215) ? t38215 : 1.0; }); Value foot_2_22841 = ({ const Value t38216[] = {({ const Value t38217 = land2_22176->v; ({ const Value t38218[] = {Value((num(add(Value(i0_22735), j_22834)) * dx_22734)), z_22733}; invoke(t38217, NM(531), SITE(24426), t38218, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38216, uint32_t(3)); }); double gap__22842 = Jmax((2.2 * M_2_22796), (L__22840 / 24.0)); double t_22843 = std::ceil(((L__22840 / gap__22842) - 0.000001));
{ double g_22844 = 1.0;
for (; (g_22844 < t_22843); (g_22844 = (g_22844 + 1.0))) {
{
double G_2_22845 = (up6_22836 ? (t_22843 - g_22844) : g_22844); double v2_22846 = ((G_2_22845 * gap__22842) / L__22840); double in__22847 = Jmin(1.0, ((L__22840 / gap__22842) - G_2_22845));
(void)({ const Value t38220 = c2_22158->v; ({ const Value t38221[] = {({ Value t38224 = ({ const Value t38222[] = {element(A4_22837, 0.0), element(E2_22838, 0.0), Value(v2_22846)}; call(G.mix3_265, undefined, t38222, uint32_t(3)); }); add(t38224, Value(((((((in__22847 * way__22835) * k2_22827) * M_2_22796) * 1.5) * num(({ const Value t38223[] = {get(world_22160, NM(516), SITE(24427)), Value((1753.0 + n3_22732)), Value(((num(add(Value(i0_22735), j_22834)) * 8.0) + G_2_22845))}; call(G.hash_268, undefined, t38223, uint32_t(3)); }))) * (1.0 - (wide4_22839 / L__22840))))); }), Value(({ Value t38230 = ({ const Value t38225[] = {element(A4_22837, 1.0), element(E2_22838, 1.0), Value(v2_22846)}; call(G.mix3_265, undefined, t38225, uint32_t(3)); }); (num(t38230) - ({ double t38229 = ((((in__22847 * num(foot_2_22841)) * wide4_22839) / L__22840) * M_2_22796); (t38229 * ({ double t38228 = (1.4 + (2.6 * num(({ const Value t38226[] = {get(world_22160, NM(516), SITE(24428)), Value((1757.0 + n3_22732)), Value(((num(add(Value(i0_22735), j_22834)) * 8.0) + (G_2_22845 * 0.45)))}; call(G.noise_269, undefined, t38226, uint32_t(3)); })))); (t38228 + (1.2 * num(({ const Value t38227[] = {get(world_22160, NM(516), SITE(24429)), Value((1758.0 + n3_22732)), Value(((num(add(Value(i0_22735), j_22834)) * 8.0) + (G_2_22845 * 1.3)))}; call(G.noise_269, undefined, t38227, uint32_t(3)); })))); })); })); }))}; invoke(t38220, NM(276), SITE(24430), t38221, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 83889
Value w2371(const Call& c) { (void)c;   const Value l_23163 = c.fn->held_()[0];  Value v2_23202 = c[0]; Value i_23203 = c[1]; 
return Value(({ double t38947 = (2.0 * num(v2_23202)); (t38947 - num(element(element(l_23163, 2.0), i_23203))); }));
}
// function 84477
Value w2428(const Call& c) { (void)c;   const bool pole3_23593 = truthy(c.fn->held_()[0]);  Value q2_23605 = c[0]; 
return ({ const Value t39939 = q2_23605; !truthy(t39939) ? t39939 : Value(equal(get(q2_23605, NM(700), SITE(25378)), Value(pole3_23593))); });
}
// W9 84511
double f2431(double y_23626) { 
return (3.4 - ((2.7 * y_23626) / 30.0));
}
// looks 85252
Value f2463(Value i_23923, Value world_22160, Box* s2_22181, Box* here3_22186) { Globals& G = *now_; 
Value h5_23924 = Value(function(w2464, "h5", 1, {world_22160, i_23923}, 2)); Value P16_23925 = ({ const Value t41030 = get(get(world_22160, NM(104), SITE(26008)), NM(200), SITE(26009)); truthy(t41030) ? t41030 : Value(object()); }); Value S_3_23926 = ({ const Value t41031 = get(P16_23925, NM(587), SITE(26010)); truthy(t41031) ? t41031 : G.SHIRTS_2702; }); Value T_2_23927 = ({ const Value t41032 = get(P16_23925, NM(258), SITE(26011)); truthy(t41032) ? t41032 : G.TROUSERS_2703; }); Value H_3_23928 = ({ const Value t41033 = get(P16_23925, NM(283), SITE(26012)); truthy(t41033) ? t41033 : G.HAIRS_2704; }); Value K_2_23929 = ({ const Value t41034 = get(P16_23925, NM(284), SITE(26013)); truthy(t41034) ? t41034 : listed({TX(374), TX(1484), TX(2021)}); });
Value o_23930 = made(SHAPE(481), {element(S_3_23926, double(i32(({ Value t41035 = f2464(Value(0.0), world_22160, i_23923); (num(t41035) * num(lengthOf(S_3_23926, SITE(26014)))); })) | i32(0.0))), element(T_2_23927, double(i32(({ Value t41036 = f2464(Value(1.0), world_22160, i_23923); (num(t41036) * num(lengthOf(T_2_23927, SITE(26015)))); })) | i32(0.0))), element(H_3_23928, double(i32(({ Value t41037 = f2464(Value(2.0), world_22160, i_23923); (num(t41037) * num(lengthOf(H_3_23928, SITE(26016)))); })) | i32(0.0))), element(K_2_23929, double(i32(({ Value t41038 = f2464(Value(3.0), world_22160, i_23923); (num(t41038) * num(lengthOf(K_2_23929, SITE(26017)))); })) | i32(0.0)))}); Value W9_23931 = ({ const Value t41039[] = {world_22160, s2_22181->v}; call(G.wearAt_1211, undefined, t41039, uint32_t(2)); });
return (truthy(W9_23931) ? f524(o_23930, W9_23931, h5_23924, made(SHAPE(131), {Value(less(f2464(Value(4.0), world_22160, i_23923), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_22186->v, NM(608), SITE(26018)), Value(21.0), 1)), Value(less(get(here3_22186->v, NM(608), SITE(26019)), Value(8.0), 0))}), S_3_23926) : o_23930);
}
Value w2463(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2463(c[0], world_22160, s2_22181, here3_22186)); }
// laneZ2 86257
Value f2699(Value o_25233, Value world_22160) { 
return ({ const Value t43718 = world_22160; ({ const Value t43719[] = {get(o_25233, NM(103), SITE(27610)), get(o_25233, NM(81), SITE(27611)), get(o_25233, NM(370), SITE(27612))}; invoke(t43718, NM(522), SITE(27613), t43719, uint32_t(3)); }); });
}
Value w2699(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; return Value(f2699(c[0], world_22160)); }
// function 88730
Value w2774(const Call& c) { (void)c;   const double w_25622 = num(c.fn->held_()[0]);  Value __25635 = c[0]; Value q2_25636 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_25636) * 0.43)))}), listed({Value((w_25622 - 0.6)), Value((1.2 + (num(q2_25636) * 0.43)))})});
}
// function 92386
Value w2894(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26475 = c.fn->held_()[0]; const double X_26473 = num(c.fn->held_()[1]); const Value w_26474 = c.fn->held_()[2];  Value q2_26477 = c[0]; 
return Value((((equal(get(q2_26477, NM(83), SITE(29312)), TX(587)) && ({ Value t46248 = get(q2_26477, NM(522), SITE(29313)); less(t46248, Value((num(z_26475) - 25.0)), 1); })) && ({ Value t46252 = add(Value(X_26473), w_26474); less(t46252, Value(({ Value t46251 = get(q2_26477, NM(103), SITE(29314)); (num(t46251) - num(({ const Value t46250 = ({ Value t46249 = G.HALF3_2939; element(t46249, get(q2_26477, NM(603), SITE(29315))); }); truthy(t46250) ? t46250 : Value(50.0); }))); })), 1); })) && less(Value(X_26473), ({ Value t46255 = get(q2_26477, NM(103), SITE(29316)); add(t46255, ({ const Value t46254 = ({ Value t46253 = G.HALF3_2939; element(t46253, get(q2_26477, NM(603), SITE(29317))); }); truthy(t46254) ? t46254 : Value(50.0); })); }), 0)));
}
// at19 103339
Value f3164(double e_28476, double id_28437, Value time_28436) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t50635[] = {Value(id_28437), Value(e_28476)}; call(G.hash_268, undefined, t50635, uint32_t(2)); })) - 0.5)))), Value(({ double t50637 = (num(add(Value(2.35), ({ const Value t50636[] = {Value(id_28437), Value(e_28476), Value(2.0)}; call(G.hash_268, undefined, t50636, uint32_t(3)); }))) - 0.3); (t50637 + (0.03 * std::sin(((num(time_28436) * 4.0) + e_28476)))); }))});
}
// function 105850
Value w3268(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29458 = c.fn->held_()[0]; const Value y_29459 = c.fn->held_()[1]; const double m3_29449 = num(c.fn->held_()[2]); const Value ink2_29453 = c.fn->held_()[3];  Value K3_29464 = c[0]; 
return ({ const Value t52718[] = {K3_29464, x_29458, y_29459, Value(m3_29449), ink2_29453}; call(G.pen5_3196, undefined, t52718, uint32_t(5)); });
}
// function 112180
Value w3352(const Call& c) { (void)c;   const Value c2_30222 = c.fn->held_()[0];   
return ({ const Value t54316 = c2_30222; invoke(t54316, NM(204), SITE(33961), nullptr, uint32_t(0)); });
}
// function 112443
Value w3369(const Call& c) { (void)c;   const Value w_30430 = c.fn->held_()[0];  Value __30456 = c[0]; Value e_30457 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_30457) * (num(w_30430) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_30457) * (num(w_30430) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 117601
Value w3486(const Call& c) { (void)c;   const Value q2_31342 = c.fn->held_()[0];  Value e_31347 = c[0]; 
return listed({listed({e_31347, Value((num(element(q2_31342, 2.0)) - 0.13))}), listed({e_31347, add(element(q2_31342, 2.0), Value(0.65))})});
}
// function 117678
Value w3494(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31299 = c.fn->held_()[0]; const double X_31375 = num(c.fn->held_()[1]); const double z_31377 = num(c.fn->held_()[2]); const double sd_31378 = num(c.fn->held_()[3]); const Value seen4_31297 = c.fn->held_()[4]; const Value K2_31287 = c.fn->held_()[5]; const Value Q6_31288 = c.fn->held_()[6];   
return f3481(TX(2316), Value(X_31375), Value(z_31377), Value(4.0), Value(1.0), Value(double(i32(sd_31378) & i32(7.0))), G.PLANTER_3728, seen4_31297, K2_31287, Q6_31288);
}
// hauliers 117980
Value f3541(Value K2_31586, Value Q6_31587, double z_31588, double d_31589, double v_31590, double G23_31591) { Globals& G = *now_; 
double off3_31592 = ((d_31589 * v_31590) * num(get(K2_31586, NM(507), SITE(35895)))); const Value t57598 = listOf(({ const Value t57597[] = {K2_31586, Value(z_31588), Value(9.0)}; call(G.span3_3703, undefined, t57597, uint32_t(3)); })); Value x02_31593 = element(t57598, 0.0); Value x12_31594 = element(t57598, 1.0);
if (truthy(get(K2_31586, NM(1728), SITE(35896)))) {
{
{ double i_31595 = std::floor((num(x02_31593) / G23_31591));
for (; ({ double t57600 = i_31595; (t57600 <= std::ceil((num(x12_31594) / G23_31591))); }); (i_31595 = (i_31595 + 1.0))) {
if (((less(({ const Value t57601[] = {Value(double(i32(num(add(get(Q6_31587, NM(516), SITE(35897)), Value(z_31588)))) | i32(0.0))), Value(7391.0), Value(i_31595)}; call(G.hash_268, undefined, t57601, uint32_t(3)); }), Value(0.62), 0) && ({ double t57604 = (i_31595 * G23_31591); less(Value(t57604), add(({ const Value t57602 = Q6_31587; ({ const Value t57603[] = {Value(z_31588)}; invoke(t57602, NM(60), SITE(35898), t57603, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t57607 = (i_31595 * G23_31591); (t57607 < (num(({ const Value t57605 = Q6_31587; ({ const Value t57606[] = {Value(z_31588)}; invoke(t57605, NM(129), SITE(35899), t57606, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t57608[] = {K2_31586, Q6_31587, add(TX(2333), Value(d_31589)), Value(function(w3542, "", 2, {Value(z_31588), Value(d_31589)}, 2)), Value((i_31595 * G23_31591)), Value(z_31588), Value(0.0), Value(14.0), Value(7.0)}; call(G.still6_3736, undefined, t57608, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_31598 = (std::floor(((num(x02_31593) - off3_31592) / G23_31591)) - 1.0);
for (; ({ double t57610 = i_31598; (t57610 <= std::ceil(((num(x12_31594) - off3_31592) / G23_31591))); }); (i_31598 = (i_31598 + 1.0))) {
{
if (less(({ const Value t57611[] = {Value(double(i32(num(add(get(Q6_31587, NM(516), SITE(35900)), Value(z_31588)))) | i32(0.0))), Value(7391.0), Value(i_31598)}; call(G.hash_268, undefined, t57611, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_31599 = ((i_31598 * G23_31591) + off3_31592);
if ((less(Value(X_31599), add(({ const Value t57612 = Q6_31587; ({ const Value t57613[] = {Value(z_31588)}; invoke(t57612, NM(60), SITE(35901), t57613, uint32_t(1)); }); }), Value(20.0)), 0) || (X_31599 > (num(({ const Value t57614 = Q6_31587; ({ const Value t57615[] = {Value(z_31588)}; invoke(t57614, NM(129), SITE(35902), t57615, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_31600 = ({ Value t57616 = get(K2_31586, NM(116), SITE(35903)); (num(t57616) / num(add(Value(z_31588), get(K2_31586, NM(517), SITE(35904))))); }); Value P15_31601 = ({ const Value t57617[] = {K2_31586, ({ const Value t57618 = K2_31586; ({ const Value t57619[] = {Value(X_31599), Value(z_31588)}; invoke(t57618, NM(523), SITE(35905), t57619, uint32_t(2)); }); }), ({ const Value t57620 = K2_31586; ({ const Value t57621[] = {add(({ const Value t57622 = Q6_31587; ({ const Value t57623[] = {Value(X_31599)}; invoke(t57622, NM(611), SITE(35906), t57623, uint32_t(1)); }); }), Value(0.3)), Value(z_31588)}; invoke(t57620, NM(524), SITE(35907), t57621, uint32_t(2)); }); }), Value(m3_31600), ({ const Value t57624 = K2_31586; ({ const Value t57625[] = {get(K2_31586, NM(49), SITE(35908)), Value(0.7)}; invoke(t57624, NM(479), SITE(35909), t57625, uint32_t(2)); }); }), Value(d_31589)}; call(G.pen5_3196, undefined, t57617, uint32_t(6)); }); double roll6_31603 = ((X_31599 / 1.05) * d_31589);
(void)({ Value t57629 = get(K2_31586, NM(186), SITE(35911)); ({ const Value t57628 = ({ const Value t57626 = K2_31586; ({ const Value t57627[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t57626, NM(479), SITE(35910), t57627, uint32_t(2)); }); }); set(t57629, NM(27), t57628, SITE(35912)); t57628; }); });
(void)({ const Value t57630 = get(K2_31586, NM(186), SITE(35913)); invoke(t57630, NM(119), SITE(35914), nullptr, uint32_t(0)); });
(void)({ const Value t57631 = get(K2_31586, NM(186), SITE(35915)); ({ const Value t57632[] = {({ const Value t57633 = P15_31601; ({ const Value t57634[] = {Value(0.0)}; invoke(t57633, NM(481), SITE(35916), t57634, uint32_t(1)); }); }), ({ const Value t57635 = P15_31601; ({ const Value t57636[] = {Value(0.0)}; invoke(t57635, NM(485), SITE(35917), t57636, uint32_t(1)); }); }), Value((5.0 * m3_31600)), Value((0.35 * m3_31600)), Value(0.0), Value(0.0), Value(G.TAU49_3699)}; invoke(t57631, NM(324), SITE(35918), t57632, uint32_t(7)); }); });
(void)({ const Value t57637 = get(K2_31586, NM(186), SITE(35919)); invoke(t57637, NM(204), SITE(35920), nullptr, uint32_t(0)); });
(void)({ const Value t57638 = P15_31601; ({ const Value t57639[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3543(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31586)}; invoke(t57638, NM(487), SITE(35921), t57639, uint32_t(2)); }); });
(void)({ const Value t57640 = P15_31601; ({ const Value t57641[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3543(listed({Value(134.0), Value(122.0), Value(114.0)}), K2_31586)}; invoke(t57640, NM(722), SITE(35922), t57641, uint32_t(2)); }); });
(void)({ const Value t57642 = P15_31601; ({ const Value t57643[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3543(listed({Value(60.0), Value(64.0), Value(70.0)}), K2_31586), Value(true)}; invoke(t57642, NM(488), SITE(35923), t57643, uint32_t(6)); }); });
(void)({ const Value t57644 = P15_31601; ({ const Value t57645[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3543(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31586)}; invoke(t57644, NM(487), SITE(35924), t57645, uint32_t(2)); }); });
(void)({ const Value t57646 = P15_31601; ({ const Value t57647[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t57648 = K2_31586; ({ const Value t57649[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t57648, NM(479), SITE(35925), t57649, uint32_t(2)); }); })}; invoke(t57646, NM(487), SITE(35926), t57647, uint32_t(2)); }); });
(void)({ const Value t57650 = P15_31601; ({ const Value t57651[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3543(listed({Value(214.0), Value(120.0), Value(50.0)}), K2_31586), Value(true)}; invoke(t57650, NM(488), SITE(35927), t57651, uint32_t(6)); }); });
(void)({ const Value t57652 = P15_31601; ({ const Value t57653[] = {Value(2.56), Value(3.0), Value(0.15), f3543(listed({Value(188.0), Value(146.0), Value(112.0)}), K2_31586), Value(true)}; invoke(t57652, NM(349), SITE(35928), t57653, uint32_t(5)); }); });
(void)({ const Value t57654 = P15_31601; ({ const Value t57655[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3543(listed({Value(232.0), Value(210.0), Value(70.0)}), K2_31586), Value(true)}; invoke(t57654, NM(487), SITE(35929), t57655, uint32_t(3)); }); });
for (Walk t57656(listed({Value((-3.1)), Value(2.9)})); t57656.next();) { Value x_31605 = t57656.now();
{
(void)({ const Value t57657 = P15_31601; ({ const Value t57658[] = {x_31605, Value(1.05), Value(1.05), f3543(listed({Value(34.0), Value(36.0), Value(40.0)}), K2_31586), Value(true)}; invoke(t57657, NM(349), SITE(35930), t57658, uint32_t(5)); }); });
(void)({ const Value t57659 = P15_31601; ({ const Value t57660[] = {x_31605, Value(1.05), Value(0.5), f3543(listed({Value(170.0), Value(150.0), Value(90.0)}), K2_31586), Value(true)}; invoke(t57659, NM(349), SITE(35931), t57660, uint32_t(5)); }); });
(void)({ const Value t57661 = P15_31601; ({ const Value t57662[] = {listed({listed({listed({x_31605, Value(1.05)}), listed({add(x_31605, Value((0.45 * std::cos(roll6_31603)))), Value((1.05 - (0.45 * std::sin(roll6_31603))))})})}), f3543(listed({Value(60.0), Value(60.0), Value(60.0)}), K2_31586), Value(1.4)}; invoke(t57661, NM(210), SITE(35932), t57662, uint32_t(3)); }); });
}
}
(void)({ const Value t57663[] = {K2_31586, ({ const Value t57664 = P15_31601; ({ const Value t57665[] = {Value(4.6)}; invoke(t57664, NM(481), SITE(35933), t57665, uint32_t(1)); }); }), ({ const Value t57666 = P15_31601; ({ const Value t57667[] = {Value(2.0)}; invoke(t57666, NM(485), SITE(35934), t57667, uint32_t(1)); }); }), Value((2.4 * m3_31600)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_3197, undefined, t57663, uint32_t(6)); });
(void)({ const Value t57668 = TX(2332); set(get(K2_31586, NM(186), SITE(35935)), NM(27), t57668, SITE(35936)); t57668; });
(void)({ const Value t57669 = get(K2_31586, NM(186), SITE(35937)); ({ const Value t57670[] = {Value((num(({ const Value t57671 = P15_31601; ({ const Value t57672[] = {Value(4.55)}; invoke(t57671, NM(481), SITE(35938), t57672, uint32_t(1)); }); })) - 1.0)), ({ const Value t57673 = P15_31601; ({ const Value t57674[] = {Value(2.15)}; invoke(t57673, NM(485), SITE(35939), t57674, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_31600))}; invoke(t57669, NM(46), SITE(35940), t57670, uint32_t(4)); }); });
if ((Jmod((num(get(K2_31586, NM(507), SITE(35941))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t57675[] = {K2_31586, ({ const Value t57676 = P15_31601; ({ const Value t57677[] = {Value(2.4)}; invoke(t57676, NM(481), SITE(35942), t57677, uint32_t(1)); }); }), ({ const Value t57678 = P15_31601; ({ const Value t57679[] = {Value(3.9)}; invoke(t57678, NM(485), SITE(35943), t57679, uint32_t(1)); }); }), Value((1.8 * m3_31600)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_3197, undefined, t57675, uint32_t(6)); });
}
(void)({ const Value t57680[] = {K2_31586, P15_31601, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_31600), Value(i_31598), Value(4.0)}; call(G.dusty_3738, undefined, t57680, uint32_t(8)); });
}
} }
return undefined;
}
// garden 118136
Value f3553(Value K2_31658, Value Q6_31659, double z_31660, double share9_31661) { Globals& G = *now_; 
double G23_31662 = (9.0 + (z_31660 * 0.02)); const Value t57774 = listOf(({ const Value t57773[] = {K2_31658, Value(z_31660), Value(10.0)}; call(G.span3_3703, undefined, t57773, uint32_t(3)); })); Value x02_31663 = element(t57774, 0.0); Value x12_31664 = element(t57774, 1.0);
{ Box* i_31665 = box(Value(std::floor((num(x02_31663) / G23_31662))));
for (bool t57775 = false;; t57775 = true) { if (t57775) { i_31665 = box(i_31665->v); (i_31665->v = Value((num(i_31665->v) + 1.0)));
 } if (!({ Value t57776 = i_31665->v; less(t57776, Value(std::ceil((num(x12_31664) / G23_31662))), 2); })) break;
{

if (less(f3554(0.0, Q6_31659, z_31660, i_31665), Value(share9_31661), 1)) {
continue;
}
double X_31667 = (num(({ Value t57777 = i_31665->v; add(t57777, f3554(1.0, Q6_31659, z_31660, i_31665)); })) * G23_31662); double sd_31668 = double(i32((num(f3554(2.0, Q6_31659, z_31660, i_31665)) * 9.0)) | i32(0.0)); double w_31669 = (6.0 + Jmod(sd_31668, 4.0)); double h4_31670 = (8.0 + Jmod(sd_31668, 5.0));
if ((less(Value(X_31667), add(({ const Value t57778 = Q6_31659; ({ const Value t57779[] = {Value(z_31660)}; invoke(t57778, NM(60), SITE(36000), t57779, uint32_t(1)); }); }), Value(8.0)), 0) || (X_31667 > (num(({ const Value t57780 = Q6_31659; ({ const Value t57781[] = {Value(z_31660)}; invoke(t57780, NM(129), SITE(36001), t57781, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t57782[] = {K2_31658, glue({TX(2337), Value(w_31669), TX(254), Value(h4_31670), TX(254), Value(sd_31668)}), Value((w_31669 * 1.5)), Value((-0.3)), Value(((h4_31670 * 1.25) + 1.0)), ({ const Value t57783 = K2_31658; ({ const Value t57784[] = {Value(X_31667), Value(z_31660)}; invoke(t57783, NM(523), SITE(36002), t57784, uint32_t(2)); }); }), ({ const Value t57785 = K2_31658; ({ const Value t57786[] = {({ const Value t57787 = Q6_31659; ({ const Value t57788[] = {Value(X_31667)}; invoke(t57787, NM(611), SITE(36003), t57788, uint32_t(1)); }); }), Value(z_31660)}; invoke(t57785, NM(524), SITE(36004), t57786, uint32_t(2)); }); }), Value(({ Value t57789 = get(K2_31658, NM(116), SITE(36005)); (num(t57789) / num(add(Value(z_31660), get(K2_31658, NM(517), SITE(36006))))); })), Value(function(w3555, "", 1, {Value(w_31669), Value(h4_31670), Value(sd_31668)}, 2))}; call(G.lay2_7809, undefined, t57782, uint32_t(9)); });
}
} }
return undefined;
}
// boats 118261
Value f3564(Value K2_31764, Value Q6_31765) { Globals& G = *now_; 
if (truthy(get(K2_31764, NM(1728), SITE(36161)))) {
return undefined;
}
for (Walk t58053(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t58053.next();) { const Value t58054 = listOf(t58053.now()); Value z_31766 = element(t58054, 0.0); Value v_31767 = element(t58054, 1.0); Value G23_31768 = element(t58054, 2.0);
{
const Value t58056 = listOf(({ const Value t58055[] = {K2_31764, z_31766, Value(20.0)}; call(G.span3_3703, undefined, t58055, uint32_t(3)); })); Value x02_31769 = element(t58056, 0.0); Value x12_31770 = element(t58056, 1.0); double off3_31771 = (num(v_31767) * num(get(K2_31764, NM(507), SITE(36162))));
{ Box* i_31772 = box(Value(std::floor(((num(x02_31769) - off3_31771) / num(G23_31768)))));
for (bool t58057 = false;; t58057 = true) { if (t58057) { i_31772 = box(i_31772->v); (i_31772->v = Value((num(i_31772->v) + 1.0)));
 } if (!({ Value t58058 = i_31772->v; less(t58058, Value(std::ceil(((num(x12_31770) - off3_31771) / num(G23_31768)))), 2); })) break;
{

if (less(f3565(0.0, Q6_31765, z_31766, i_31772), Value(0.7), 1)) {
continue;
}
double X_31774 = ((num(({ Value t58059 = i_31772->v; add(t58059, f3565(1.0, Q6_31765, z_31766, i_31772)); })) * num(G23_31768)) + off3_31771);
if ((less(Value(X_31774), add(({ const Value t58060 = Q6_31765; ({ const Value t58061[] = {z_31766}; invoke(t58060, NM(60), SITE(36163), t58061, uint32_t(1)); }); }), Value(14.0)), 0) || (X_31774 > (num(({ const Value t58062 = Q6_31765; ({ const Value t58063[] = {z_31766}; invoke(t58062, NM(129), SITE(36164), t58063, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_31775 = ({ Value t58064 = get(K2_31764, NM(116), SITE(36165)); (num(t58064) / num(add(z_31766, get(K2_31764, NM(517), SITE(36166))))); }); Value P15_31776 = ({ const Value t58065[] = {K2_31764, ({ const Value t58066 = K2_31764; ({ const Value t58067[] = {Value(X_31774), z_31766}; invoke(t58066, NM(523), SITE(36167), t58067, uint32_t(2)); }); }), ({ const Value t58068 = K2_31764; ({ const Value t58069[] = {Value(({ double t58074 = ({ Value t58072 = ({ const Value t58070 = Q6_31765; ({ const Value t58071[] = {Value(X_31774)}; invoke(t58070, NM(611), SITE(36168), t58071, uint32_t(1)); }); }); (num(t58072) - G.DEEP2_3739); }); (t58074 + (0.06 * std::sin(num(({ double t58073 = (num(get(K2_31764, NM(507), SITE(36169))) * 0.9); add(Value(t58073), i_31772->v); }))))); })), z_31766}; invoke(t58068, NM(524), SITE(36170), t58069, uint32_t(2)); }); }), Value(m3_31775), ({ const Value t58075 = K2_31764; ({ const Value t58076[] = {get(K2_31764, NM(49), SITE(36171)), Value(0.7)}; invoke(t58075, NM(479), SITE(36172), t58076, uint32_t(2)); }); }), Value(Jsign(num(v_31767)))}; call(G.pen5_3196, undefined, t58065, uint32_t(6)); }); bool big4_31778 = less(f3565(2.0, Q6_31765, z_31766, i_31772), Value(0.4), 0);
(void)({ const double t58077 = 0.8; set(get(K2_31764, NM(186), SITE(36173)), NM(290), Value(t58077), SITE(36174)); t58077; });
if (big4_31778) {
{
(void)({ const Value t58078 = P15_31776; ({ const Value t58079[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3566(listed({Value(206.0), Value(208.0), Value(204.0)}), K2_31764)}; invoke(t58078, NM(722), SITE(36175), t58079, uint32_t(2)); }); });
(void)({ const Value t58080 = P15_31776; ({ const Value t58081[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t58082 = K2_31764; ({ const Value t58083[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K2_31764, NM(207), SITE(36176)), NM(65), SITE(36177))))))}; invoke(t58082, NM(479), SITE(36178), t58083, uint32_t(2)); }); })}; invoke(t58080, NM(722), SITE(36179), t58081, uint32_t(2)); }); });
(void)({ const Value t58084 = P15_31776; ({ const Value t58085[] = {({ const Value t58086 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t58087[] = {Value(function(w3567, "", 1, {}, 2))}; invoke(t58086, NM(16), SITE(36180), t58087, uint32_t(1)); }); })}; invoke(t58084, NM(210), SITE(36181), t58085, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t58088 = P15_31776; ({ const Value t58089[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3566(({ const Value t58091 = ({ Value t58090 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t58090, double(i32(Jmod(num(i_31772->v), 3.0)) & i32(3.0))); }); truthy(t58091) ? t58091 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K2_31764)}; invoke(t58088, NM(722), SITE(36182), t58089, uint32_t(2)); }); });
(void)({ const Value t58092 = P15_31776; ({ const Value t58093[] = {Value((-0.6)), Value(1.5), Value(0.24), f3566(listed({Value(180.0), Value(140.0), Value(110.0)}), K2_31764)}; invoke(t58092, NM(349), SITE(36183), t58093, uint32_t(4)); }); });
(void)({ const Value t58094 = P15_31776; ({ const Value t58095[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3566(listed({Value(70.0), Value(90.0), Value(120.0)}), K2_31764), Value(Jmax(1.4, (0.4 * m3_31775)))}; invoke(t58094, NM(210), SITE(36184), t58095, uint32_t(3)); }); });
}
}
(void)({ Value t58099 = get(K2_31764, NM(186), SITE(36186)); ({ const Value t58098 = ({ const Value t58096 = K2_31764; ({ const Value t58097[] = {G.WARM21_3646, Value(0.28)}; invoke(t58096, NM(479), SITE(36185), t58097, uint32_t(2)); }); }); set(t58099, NM(27), t58098, SITE(36187)); t58098; }); });
{ double e_31782 = 0.0;
for (; (e_31782 < 4.0); (e_31782 = (e_31782 + 1.0))) {
(void)({ const Value t58101 = get(K2_31764, NM(186), SITE(36188)); ({ const Value t58102[] = {Value(({ Value t58105 = ({ const Value t58103 = P15_31776; ({ const Value t58104[] = {Value(0.0)}; invoke(t58103, NM(481), SITE(36189), t58104, uint32_t(1)); }); }); (num(t58105) - (((4.0 - e_31782) * m3_31775) * 0.6)); })), ({ const Value t58106 = P15_31776; ({ const Value t58107[] = {Value(((-0.5) - (e_31782 * 0.7)))}; invoke(t58106, NM(485), SITE(36190), t58107, uint32_t(1)); }); }), Value((((4.0 - e_31782) * m3_31775) * 1.2)), Value(1.0)}; invoke(t58101, NM(46), SITE(36191), t58102, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// P15 118453
Value f3588(Value q2_31922, Value K2_31902) { 
return ({ const Value t58489 = K2_31902; ({ const Value t58490[] = {({ const Value t58491 = K2_31902; ({ const Value t58492[] = {q2_31922, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t58491, NM(480), SITE(36433), t58492, uint32_t(3)); }); })}; invoke(t58489, NM(479), SITE(36434), t58490, uint32_t(1)); }); });
}
// function 118693
Value w3610(const Call& c) { (void)c;   const double X_32087 = num(c.fn->held_()[0]);  Value q2_32096 = c[0]; 
return Value(((equal(get(q2_32096, NM(83), SITE(36704)), TX(54)) && (std::fabs((X_32087 - num(get(q2_32096, NM(103), SITE(36705))))) < 200.0)) || (equal(get(q2_32096, NM(83), SITE(36706)), TX(55)) && (std::fabs((X_32087 - num(get(q2_32096, NM(103), SITE(36707))))) < 120.0))));
}
// rockRoof 119595
Value f3667(Value K2_32549, Value q2_32550, double a2_32551, double b_32552) { Globals& G = *now_; 
const Value t59686 = K2_32549; needObject(t59686); Value c2_32553 = get(t59686, NM(186), SITE(37231)); Value f3_32554 = get(t59686, NM(116), SITE(37232)); Value dz_32555 = get(t59686, NM(517), SITE(37233)); Value PX_32556 = get(t59686, NM(523), SITE(37234)); Value PY_32557 = get(t59686, NM(524), SITE(37235)); double m3_32558 = (num(f3_32554) / num(add(G.Z0_3769, dz_32555)));
(void)({ const Value t59687 = c2_32553; invoke(t59687, NM(119), SITE(37236), nullptr, uint32_t(0)); });
(void)({ const Value t59688 = c2_32553; ({ const Value t59689[] = {({ const Value t59690[] = {Value(a2_32551), G.Z0_3769}; call(PX_32556, undefined, t59690, uint32_t(2)); }), ({ const Value t59691[] = {({ Value t59692 = f3668(a2_32551, K2_32549); add(t59692, Value(G.H4_3771)); }), G.Z0_3769}; call(PY_32557, undefined, t59691, uint32_t(2)); })}; invoke(t59688, NM(326), SITE(37237), t59689, uint32_t(2)); }); });
(void)({ const Value t59693 = c2_32553; ({ const Value t59694[] = {({ const Value t59695[] = {Value(b_32552), G.Z0_3769}; call(PX_32556, undefined, t59695, uint32_t(2)); }), ({ const Value t59696[] = {({ Value t59697 = f3668(b_32552, K2_32549); add(t59697, Value(G.H4_3771)); }), G.Z0_3769}; call(PY_32557, undefined, t59696, uint32_t(2)); })}; invoke(t59693, NM(276), SITE(37238), t59694, uint32_t(2)); }); });
(void)({ const Value t59698 = c2_32553; ({ const Value t59699[] = {({ const Value t59700[] = {Value(b_32552), G.Z0_3769}; call(PX_32556, undefined, t59700, uint32_t(2)); }), ({ const Value t59701[] = {add(({ Value t59702 = f3668(b_32552, K2_32549); add(t59702, Value(G.H4_3771)); }), Value(1.0)), G.Z0_3769}; call(PY_32557, undefined, t59701, uint32_t(2)); })}; invoke(t59698, NM(276), SITE(37239), t59699, uint32_t(2)); }); });
(void)({ const Value t59703 = c2_32553; ({ const Value t59704[] = {({ const Value t59705[] = {Value(a2_32551), G.Z0_3769}; call(PX_32556, undefined, t59705, uint32_t(2)); }), ({ const Value t59706[] = {add(({ Value t59707 = f3668(a2_32551, K2_32549); add(t59707, Value(G.H4_3771)); }), Value(1.0)), G.Z0_3769}; call(PY_32557, undefined, t59706, uint32_t(2)); })}; invoke(t59703, NM(276), SITE(37240), t59704, uint32_t(2)); }); });
(void)({ const Value t59708 = c2_32553; invoke(t59708, NM(277), SITE(37241), nullptr, uint32_t(0)); });
(void)({ const Value t59710 = ({ const Value t59709[] = {K2_32549, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3779, undefined, t59709, uint32_t(3)); }); set(c2_32553, NM(27), t59710, SITE(37242)); t59710; });
(void)({ const Value t59711 = c2_32553; invoke(t59711, NM(204), SITE(37243), nullptr, uint32_t(0)); });
(void)({ const Value t59714 = ({ const Value t59712 = K2_32549; ({ const Value t59713[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t59712, NM(479), SITE(37244), t59713, uint32_t(2)); }); }); set(c2_32553, NM(289), t59714, SITE(37245)); t59714; });
(void)({ const double t59715 = 1.0; set(c2_32553, NM(290), Value(t59715), SITE(37246)); t59715; });
(void)({ const Value t59716 = c2_32553; invoke(t59716, NM(291), SITE(37247), nullptr, uint32_t(0)); });
(void)({ const Value t59717 = c2_32553; invoke(t59717, NM(119), SITE(37248), nullptr, uint32_t(0)); });
{ double X_32561 = (std::ceil((a2_32551 / 3.0)) * 3.0);
for (; (X_32561 < b_32552); (void)(X_32561 = (X_32561 + 3.0))) {
{
(void)({ const Value t59719 = c2_32553; ({ const Value t59720[] = {({ const Value t59721[] = {Value(X_32561), G.Z0_3769}; call(PX_32556, undefined, t59721, uint32_t(2)); }), ({ const Value t59722[] = {add(({ Value t59723 = f3668(X_32561, K2_32549); add(t59723, Value(G.H4_3771)); }), Value(0.5)), G.Z0_3769}; call(PY_32557, undefined, t59722, uint32_t(2)); })}; invoke(t59719, NM(326), SITE(37249), t59720, uint32_t(2)); }); });
(void)({ const Value t59724 = c2_32553; ({ const Value t59725[] = {({ const Value t59726[] = {Value((X_32561 + 0.6)), G.Z0_3769}; call(PX_32556, undefined, t59726, uint32_t(2)); }), ({ const Value t59727[] = {add(({ Value t59728 = f3668(X_32561, K2_32549); add(t59728, Value(G.H4_3771)); }), Value(2.4)), G.Z0_3769}; call(PY_32557, undefined, t59727, uint32_t(2)); })}; invoke(t59724, NM(276), SITE(37250), t59725, uint32_t(2)); }); });
}
} }
(void)({ const Value t59731 = ({ const Value t59729 = K2_32549; ({ const Value t59730[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t59729, NM(479), SITE(37251), t59730, uint32_t(2)); }); }); set(c2_32553, NM(289), t59731, SITE(37252)); t59731; });
(void)({ const double t59732 = Jmax(1.0, (0.07 * m3_32558)); set(c2_32553, NM(290), Value(t59732), SITE(37253)); t59732; });
(void)({ const Value t59733 = c2_32553; invoke(t59733, NM(291), SITE(37254), nullptr, uint32_t(0)); });
return undefined;
}
// slab2 119768
Value f3682(Value K2_32651, Value q2_32652, Value S44_32653, double k_32654) { Globals& G = *now_; 
Value X_32655 = element(get(q2_32652, NM(1718), SITE(37377)), k_32654); Value o_32656 = element(get(S44_32653, NM(171), SITE(37378)), k_32654); const Value t59990 = K2_32651; needObject(t59990); Value c2_32657 = get(t59990, NM(186), SITE(37379)); const Value t59992 = ({ const Value t59991[] = {K2_32651, X_32655}; call(G.quadOf_3797, undefined, t59991, uint32_t(2)); }); needObject(t59992); Value p_32658 = get(t59992, NM(124), SITE(37380)); Value quad2_32659 = get(t59992, NM(767), SITE(37381)); double s2_32660 = (less(get(K2_32651, NM(103), SITE(37382)), X_32655, 1) ? G.T2_3798 : (-G.T2_3798)); Value inner_32661 = (truthy(get(q2_32652, NM(271), SITE(37384))) ? Value(equal(({ const Value t59993[] = {q2_32652, Value(Jmin((num(get(q2_32652, NM(1719), SITE(37383))) - 1.0), k_32654))}; call(G.role_3781, undefined, t59993, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face7_32662 = (truthy(inner_32661) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_32663 = (G.HALF4_3772 * num(o_32656)); double z1_32664 = (num(G.Z1_3770) - 0.5);
(void)({ const Value t59994 = c2_32657; invoke(t59994, NM(35), SITE(37385), nullptr, uint32_t(0)); });
(void)({ const Value t59995 = c2_32657; invoke(t59995, NM(119), SITE(37386), nullptr, uint32_t(0)); });
(void)({ const Value t59996 = c2_32657; ({ Arr* t59997 = array(1); spread(t59997, ({ const Value t59998[] = {G.Z0_3769, Value(0.0), Value(s2_32660)}; call(p_32658, undefined, t59998, uint32_t(3)); })); const Value t59997r = invoke(t59996, NM(326), SITE(37387), t59997->a, uint32_t(t59997->n)); keep(t59997); t59997r; }); });
(void)({ const Value t59999 = c2_32657; ({ Arr* t60000 = array(1); spread(t60000, ({ const Value t60001[] = {Value(z1_32664), Value(0.0), Value(s2_32660)}; call(p_32658, undefined, t60001, uint32_t(3)); })); const Value t60000r = invoke(t59999, NM(276), SITE(37388), t60000->a, uint32_t(t60000->n)); keep(t60000); t60000r; }); });
(void)({ const Value t60002 = c2_32657; ({ Arr* t60003 = array(1); spread(t60003, ({ const Value t60004[] = {Value(z1_32664), Value(G.H4_3771), Value(s2_32660)}; call(p_32658, undefined, t60004, uint32_t(3)); })); const Value t60003r = invoke(t60002, NM(276), SITE(37389), t60003->a, uint32_t(t60003->n)); keep(t60003); t60003r; }); });
(void)({ const Value t60005 = c2_32657; ({ Arr* t60006 = array(1); spread(t60006, ({ const Value t60007[] = {G.Z0_3769, Value(G.H4_3771), Value(s2_32660)}; call(p_32658, undefined, t60007, uint32_t(3)); })); const Value t60006r = invoke(t60005, NM(276), SITE(37390), t60006->a, uint32_t(t60006->n)); keep(t60006); t60006r; }); });
(void)({ const Value t60008 = c2_32657; invoke(t60008, NM(277), SITE(37391), nullptr, uint32_t(0)); });
(void)({ const Value t60009 = c2_32657; invoke(t60009, NM(121), SITE(37392), nullptr, uint32_t(0)); });
for (Walk t60010(listed({listed({Value((-up6_32663)), Value(0.0)}), listed({Value((G.HALF4_3772 + up6_32663)), Value(1.0)})})); t60010.next();) { const Value t60011 = listOf(t60010.now()); Value y_32665 = element(t60011, 0.0); Value e_32666 = element(t60011, 1.0);
{
(void)({ const Value t60012[] = {G.Z0_3769, Value(z1_32664), y_32665, add(y_32665, Value(G.HALF4_3772)), ({ const Value t60013[] = {K2_32651, face7_32662, Value((0.8 * num(({ const Value t60014[] = {K2_32651}; call(G.soft5_3778, undefined, t60014, uint32_t(1)); }))))}; call(G.lit5_3779, undefined, t60013, uint32_t(3)); }), Value(s2_32660)}; call(quad2_32659, undefined, t60012, uint32_t(6)); });
(void)({ const Value t60015[] = {G.Z0_3769, Value(z1_32664), (truthy(e_32666) ? y_32665 : Value((num(add(y_32665, Value(G.HALF4_3772))) - 0.16))), (truthy(e_32666) ? add(y_32665, Value(0.16)) : add(y_32665, Value(G.HALF4_3772))), ({ const Value t60016[] = {K2_32651, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3779, undefined, t60016, uint32_t(3)); }), Value(s2_32660), Value(s2_32660), Value(0.0)}; call(quad2_32659, undefined, t60015, uint32_t(8)); });
Value h4_32667 = (truthy(e_32666) ? add(y_32665, Value(0.3)) : Value((num(add(y_32665, Value(G.HALF4_3772))) - 0.75)));
{ double i_32668 = 0.0;
for (; (i_32668 < 9.0); (i_32668 = (i_32668 + 1.0))) {
{
Value a2_32669 = ({ const Value t60018[] = {G.Z0_3769, Value(z1_32664), Value((i_32668 / 9.0))}; call(G.mix3_265, undefined, t60018, uint32_t(3)); }); Value b_32670 = ({ const Value t60019[] = {G.Z0_3769, Value(z1_32664), Value(((i_32668 + 0.5) / 9.0))}; call(G.mix3_265, undefined, t60019, uint32_t(3)); }); Value g_32671 = ({ const Value t60020[] = {G.Z0_3769, Value(z1_32664), Value(Jmin(1.0, ((i_32668 + 0.75) / 9.0)))}; call(G.mix3_265, undefined, t60020, uint32_t(3)); }); Value d_32672 = ({ const Value t60021[] = {G.Z0_3769, Value(z1_32664), Value(((i_32668 + 0.25) / 9.0))}; call(G.mix3_265, undefined, t60021, uint32_t(3)); });
(void)({ const Value t60022 = c2_32657; invoke(t60022, NM(119), SITE(37393), nullptr, uint32_t(0)); });
(void)({ const Value t60023 = c2_32657; ({ Arr* t60024 = array(1); spread(t60024, ({ const Value t60025[] = {a2_32669, h4_32667, Value(s2_32660)}; call(p_32658, undefined, t60025, uint32_t(3)); })); const Value t60024r = invoke(t60023, NM(326), SITE(37394), t60024->a, uint32_t(t60024->n)); keep(t60024); t60024r; }); });
(void)({ const Value t60026 = c2_32657; ({ Arr* t60027 = array(1); spread(t60027, ({ const Value t60028[] = {b_32670, h4_32667, Value(s2_32660)}; call(p_32658, undefined, t60028, uint32_t(3)); })); const Value t60027r = invoke(t60026, NM(276), SITE(37395), t60027->a, uint32_t(t60027->n)); keep(t60027); t60027r; }); });
(void)({ const Value t60029 = c2_32657; ({ Arr* t60030 = array(1); spread(t60030, ({ const Value t60031[] = {g_32671, add(h4_32667, Value(0.45)), Value(s2_32660)}; call(p_32658, undefined, t60031, uint32_t(3)); })); const Value t60030r = invoke(t60029, NM(276), SITE(37396), t60030->a, uint32_t(t60030->n)); keep(t60030); t60030r; }); });
(void)({ const Value t60032 = c2_32657; ({ Arr* t60033 = array(1); spread(t60033, ({ const Value t60034[] = {d_32672, add(h4_32667, Value(0.45)), Value(s2_32660)}; call(p_32658, undefined, t60034, uint32_t(3)); })); const Value t60033r = invoke(t60032, NM(276), SITE(37397), t60033->a, uint32_t(t60033->n)); keep(t60033); t60033r; }); });
(void)({ const Value t60035 = c2_32657; invoke(t60035, NM(277), SITE(37398), nullptr, uint32_t(0)); });
(void)({ const Value t60038 = ({ const Value t60036[] = {K2_32651, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t60037[] = {K2_32651}; call(G.soft5_3778, undefined, t60037, uint32_t(1)); }))))}; call(G.lit5_3779, undefined, t60036, uint32_t(3)); }); set(c2_32657, NM(27), t60038, SITE(37399)); t60038; });
(void)({ const Value t60039 = c2_32657; invoke(t60039, NM(204), SITE(37400), nullptr, uint32_t(0)); });
}
} }
for (Walk t60040(listed({Value(0.9), Value(1.5), Value(2.1)})); t60040.next();) { Value r4_32673 = t60040.now();
{
Value hh_32674 = (truthy(e_32666) ? add(add(y_32665, r4_32673), Value(0.2)) : Value(((num(add(y_32665, Value(G.HALF4_3772))) - num(r4_32673)) - 0.4)));
(void)({ const Value t60041[] = {G.Z0_3769, Value(z1_32664), hh_32674, add(hh_32674, Value(0.14)), ({ const Value t60042[] = {K2_32651, ({ const Value t60043 = face7_32662; ({ const Value t60044[] = {Value(function(w3683, "", 1, {}, 2))}; invoke(t60043, NM(16), SITE(37401), t60044, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3779, undefined, t60042, uint32_t(3)); }), Value(s2_32660), Value(s2_32660), Value(0.3)}; call(quad2_32659, undefined, t60041, uint32_t(8)); });
}
}
}
}
(void)({ const Value t60046 = ({ const Value t60045[] = {K2_32651, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3779, undefined, t60045, uint32_t(3)); }); set(c2_32657, NM(27), t60046, SITE(37402)); t60046; });
for (Walk t60047(listed({Value(((G.HALF4_3772 + up6_32663) + 0.5)), Value(((G.HALF4_3772 + up6_32663) + 2.2)), Value(((G.HALF4_3772 - up6_32663) - 0.6))})); t60047.next();) { Value y_32676 = t60047.now();
{
const Value t60049 = listOf(({ const Value t60048[] = {Value(z1_32664), y_32676, Value(s2_32660)}; call(p_32658, undefined, t60048, uint32_t(3)); })); Value x_32677 = element(t60049, 0.0); Value yy_32678 = element(t60049, 1.0);
(void)({ const Value t60050 = c2_32657; invoke(t60050, NM(119), SITE(37403), nullptr, uint32_t(0)); });
(void)({ const Value t60051 = c2_32657; ({ const Value t60052[] = {x_32677, yy_32678, Value(Jmax(1.0, ({ double t60053 = (0.16 * num(get(K2_32651, NM(116), SITE(37404)))); (t60053 / num(add(Value(z1_32664), get(K2_32651, NM(517), SITE(37405))))); }))), Value(0.0), Value(7.0)}; invoke(t60051, NM(275), SITE(37406), t60052, uint32_t(5)); }); });
(void)({ const Value t60054 = c2_32657; invoke(t60054, NM(204), SITE(37407), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60055 = c2_32657; invoke(t60055, NM(40), SITE(37408), nullptr, uint32_t(0)); });
return undefined;
}
// tea 122724
Value f3782(Value K2_33394, Value n3_33395, Value z_33396, Value i0_33397, Value N8_33398, Value x02_33399, Value dx_33400, Value SP_33401, Value Y_33402) { Globals& G = *now_; 
const Value t61557 = K2_33394; needObject(t61557); Value c2_33403 = get(t61557, NM(186), SITE(38363)); Value L5_33404 = get(t61557, NM(207), SITE(38364)); Value css12_33405 = get(t61557, NM(479), SITE(38365)); Value mixc18_33406 = get(t61557, NM(480), SITE(38366)); Value world_33407 = get(t61557, NM(515), SITE(38367)); Value land2_33408 = get(t61557, NM(104), SITE(38368)); Value PY_33409 = get(t61557, NM(524), SITE(38369)); Value tone3_33410 = get(t61557, NM(372), SITE(38370)); Value z2_33411 = ({ Value t61558 = G.ROWS6_3912; element(t61558, add(n3_33395, Value(1.0))); }); Value sd_33412 = get(world_33407, NM(516), SITE(38371)); double dx2_33413 = ({ double t61559 = (num(get(K2_33394, NM(1598), SITE(38372))) * num(z2_33411)); (t61559 / num(get(K2_33394, NM(116), SITE(38373)))); }); Value flush2_33414 = ({ const Value t61560[] = {({ const Value t61561[] = {K2_33394}; call(G.dayOf2_3914, undefined, t61561, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3918, undefined, t61560, uint32_t(5)); }); Value H22_33415 = Value(array()); Value ok2_33416 = Value(array()); Value here3_33417 = Value(array());
bool any2_33418 = false;
{ double i_33426 = 0.0;
for (; less(Value(i_33426), N8_33398, 0); (i_33426 = (i_33426 + 1.0))) {
{
double X_33427 = (num(add(i0_33397, Value(i_33426))) * num(dx_33400)); Value x_33428 = add(x02_33399, Value((i_33426 * num(SP_33401)))); Value X2_33429 = ({ Value t61567 = get(K2_33394, NM(103), SITE(38374)); add(t61567, Value(({ double t61566 = ({ double t61565 = (num(x_33428) - num(({ const Value t61563 = K2_33394; ({ const Value t61564[] = {get(K2_33394, NM(103), SITE(38375)), z2_33411}; invoke(t61563, NM(523), SITE(38376), t61564, uint32_t(2)); }); }))); (t61565 * num(add(z2_33411, get(K2_33394, NM(517), SITE(38377))))); }); (t61566 / num(get(K2_33394, NM(116), SITE(38378)))); }))); });
(void)({ double t61572 = i_33426; ({ const Value t61571 = ({ const Value t61568[] = {({ const Value t61569 = land2_33408; ({ const Value t61570[] = {add(n3_33395, Value(1.0)), get(K2_33394, NM(116), SITE(38379)), Value((num(X2_33429) / dx2_33413))}; invoke(t61569, NM(1500), SITE(38380), t61570, uint32_t(3)); }); }), z2_33411}; call(PY_33409, undefined, t61568, uint32_t(2)); }); put(H22_33415, Value(t61572), t61571); t61571; }); });
Value a2_33430 = ({ const Value t61573 = world_33407; ({ const Value t61574[] = {Value(X_33427), Value(function(w3783, "", 1, {}, 2))}; invoke(t61573, NM(267), SITE(38381), t61574, uint32_t(2)); }); });
(void)({ double t61579 = i_33426; ({ const Value t61578 = (less(a2_33430, Value(0.5), 1) ? ({ const Value t61575[] = {({ Value t61577 = ({ const Value t61576[] = {sd_33412, add(Value(3500.0), n3_33395), Value((X_33427 / (90.0 + (num(z_33396) * 0.5))))}; call(G.noise_269, undefined, t61576, uint32_t(3)); }); add(t61577, Value((num(a2_33430) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t61575, uint32_t(3)); }) : Value(0.0)); put(here3_33417, Value(t61579), t61578); t61578; }); });
(void)({ double t61582 = i_33426; ({ const Value t61581 = (({ Value t61580 = element(H22_33415, i_33426); less(t61580, add(element(Y_33402, i_33426), Value(2.5)), 1); }) ? element(here3_33417, i_33426) : Value(0.0)); put(ok2_33416, Value(t61582), t61581); t61581; }); });
if (less(element(ok2_33416, i_33426), Value(0.0), 1)) {
(void)(any2_33418 = true);
}
}
} }
if (!any2_33418) {
return undefined;
}
Value col_33420 = ({ const Value t61583[] = {z_33396, ({ const Value t61584 = K2_33394; ({ const Value t61585[] = {({ const Value t61586 = L5_33404; ({ const Value t61587[] = {({ const Value t61588[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_33414)))}; call(G.rgb9_3921, undefined, t61588, uint32_t(3)); })}; invoke(t61586, NM(193), SITE(38382), t61587, uint32_t(1)); }); }), Value(1.0)}; invoke(t61584, NM(512), SITE(38383), t61585, uint32_t(2)); }); })}; call(tone3_33410, undefined, t61583, uint32_t(2)); }); Value dk_33421 = ({ const Value t61589[] = {({ const Value t61590[] = {({ const Value t61591[] = {z_33396, ({ const Value t61592 = L5_33404; ({ const Value t61593[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t61592, NM(193), SITE(38384), t61593, uint32_t(1)); }); })}; call(tone3_33410, undefined, t61591, uint32_t(2)); }), get(L5_33404, NM(104), SITE(38385)), Value(0.2)}; call(mixc18_33406, undefined, t61590, uint32_t(3)); })}; call(css12_33405, undefined, t61589, uint32_t(1)); }); Value top3_33422 = ({ const Value t61594[] = {({ const Value t61595[] = {col_33420, ({ const Value t61596 = L5_33404; ({ const Value t61597[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t61596, NM(66), SITE(38386), t61597, uint32_t(1)); }); }), Value((0.28 * num(get(L5_33404, NM(502), SITE(38387)))))}; call(mixc18_33406, undefined, t61595, uint32_t(3)); })}; call(css12_33405, undefined, t61594, uint32_t(1)); });

(void)f3784(Value(function(w3786, "", 1, {N8_33398, c2_33403, x02_33399, SP_33401, Y_33402, H22_33415, css12_33405, col_33420, here3_33417}, 2)), N8_33398, ok2_33416);
Value G23_33424 = ({ const Value t61598[] = {Value(Jround((({ double t61599 = (less(z2_33411, Value(60.0), 0) ? 9.0 : 7.0); (t61599 * ((num(z_33396) / num(z2_33411)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t61598, uint32_t(3)); });
for (Walk t61600(listed({listed({Value(0.0), dk_33421, Value(1.0)}), listed({Value((-0.32)), top3_33422, Value(0.55)})})); t61600.next();) { const Value t61601 = listOf(t61600.now()); Value o_33449 = element(t61601, 0.0); Value st6_33450 = element(t61601, 1.0); Value w_33451 = element(t61601, 2.0);
{
(void)({ const Value t61602 = c2_33403; invoke(t61602, NM(119), SITE(38388), nullptr, uint32_t(0)); });
(void)f3784(Value(function(w3788, "", 1, {G23_33424, o_33449, H22_33415, Y_33402, c2_33403, x02_33399, SP_33401, sd_33412, n3_33395, i0_33397, dx_33400, z_33396, here3_33417}, 2)), N8_33398, ok2_33416);
(void)({ const Value t61603 = st6_33450; set(c2_33403, NM(289), t61603, SITE(38389)); t61603; });
(void)({ const double t61604 = (truthy(o_33449) ? 0.5 : 0.75); set(c2_33403, NM(30), Value(t61604), SITE(38390)); t61604; });
(void)({ const double t61608 = (num(({ const Value t61605[] = {Value((({ double t61607 = ({ double t61606 = (truthy(o_33449) ? 0.34 : 0.5); (t61606 * num(get(K2_33394, NM(116), SITE(38391)))); }); (t61607 / num(add(z2_33411, get(K2_33394, NM(517), SITE(38392))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_264, undefined, t61605, uint32_t(3)); })) * num(w_33451)); set(c2_33403, NM(290), Value(t61608), SITE(38393)); t61608; });
(void)({ const Value t61609 = c2_33403; invoke(t61609, NM(291), SITE(38394), nullptr, uint32_t(0)); });
(void)({ const double t61610 = 1.0; set(c2_33403, NM(30), Value(t61610), SITE(38395)); t61610; });
}
}
if (less(z_33396, Value(480.0), 2)) {
{
double m3_33462 = ({ Value t61611 = get(K2_33394, NM(116), SITE(38396)); (num(t61611) / num(add(z_33396, get(K2_33394, NM(517), SITE(38397))))); }); double Q6_33463 = 46.0;
{ double j_33464 = std::floor(((num(i0_33397) * num(dx_33400)) / Q6_33463));
for (; ({ double t61613 = j_33464; (t61613 <= (((num(add(i0_33397, N8_33398)) * num(dx_33400)) / Q6_33463) + 1.0)); }); (j_33464 = (j_33464 + 1.0))) {
{
double X_33465 = (({ double t61615 = j_33464; (t61615 + (0.6 * num(({ const Value t61614[] = {sd_33412, add(Value(3520.0), n3_33395), Value(j_33464)}; call(G.hash_268, undefined, t61614, uint32_t(3)); })))); }) * Q6_33463); double i_33466 = (Jround((X_33465 / num(dx_33400))) - num(i0_33397));
if ((((i_33466 < 1.0) || (i_33466 >= (num(N8_33398) - 1.0))) || less(element(ok2_33416, i_33466), Value(0.5), 0))) {
continue;
}
Value P15_33467 = ({ const Value t61616[] = {K2_33394, add(x02_33399, Value((i_33466 * num(SP_33401)))), add(element(Y_33402, i_33466), Value(2.0)), Value((m3_33462 * num(({ const Value t61617[] = {Value(((({ Value t61618 = element(H22_33415, i_33466); (num(t61618) - num(element(Y_33402, i_33466))); }) - 2.5) / 3.0))}; call(G.clamp4_264, undefined, t61617, uint32_t(1)); })))), ({ const Value t61619[] = {get(K2_33394, NM(49), SITE(38398)), Value(0.5)}; call(css12_33405, undefined, t61619, uint32_t(2)); })}; call(G.pen6_3917, undefined, t61616, uint32_t(5)); }); Value q2_33468 = ({ const Value t61620[] = {({ const Value t61621[] = {z_33396, ({ const Value t61622 = L5_33404; ({ const Value t61623[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t61622, NM(193), SITE(38399), t61623, uint32_t(1)); }); })}; call(tone3_33410, undefined, t61621, uint32_t(2)); })}; call(css12_33405, undefined, t61620, uint32_t(1)); }); Value a2_33469 = ({ const Value t61624 = K2_33394; ({ const Value t61625[] = {add(add(add(TX(1292), Value(j_33464)), TX(115)), n3_33395), Value((1.4 * (less(get(get(K2_33394, NM(504), SITE(38400)), NM(608), SITE(38401)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t61624, NM(610), SITE(38402), t61625, uint32_t(2)); }); });
(void)({ const Value t61626 = P15_33467; ({ const Value t61627[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_33468, Value(Jmax(1.0, (0.16 * m3_33462)))}; invoke(t61626, NM(210), SITE(38403), t61627, uint32_t(3)); }); });
if ((m3_33462 > 1.2)) {
(void)({ const Value t61628 = P15_33467; ({ const Value t61629[] = {({ const Value t61630 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61631[] = {Value(function(w3789, "", 1, {a2_33469}, 2))}; invoke(t61630, NM(16), SITE(38404), t61631, uint32_t(1)); }); }), q2_33468, Value(Jmax(0.8, (0.1 * m3_33462)))}; invoke(t61628, NM(210), SITE(38405), t61629, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// put7 122922
Value f3804(double dx__33589, double dy_33590, Value c2_33487, Value l_33569, Value S44_33570, Value K2_33478, Value z_33480) { 
(void)({ const Value t61940 = c2_33487; invoke(t61940, NM(119), SITE(38564), nullptr, uint32_t(0)); });
{ double e_33591 = 0.0;
for (; ({ double t61942 = e_33591; less(Value(t61942), lengthOf(l_33569, SITE(38565)), 0); }); (void)(e_33591 = (e_33591 + 6.0))) {
{
Value sh4_33592 = element(S44_33570, double(i32(({ Value t61943 = element(l_33569, (e_33591 + 3.0)); (num(t61943) * num(lengthOf(S44_33570, SITE(38566)))); })) | i32(0.0))); Value T6_33593 = element(l_33569, (e_33591 + 2.0));
(void)({ const Value t61944 = K2_33478; ({ const Value t61945[] = {c2_33487, (less(z_33480, Value(200.0), 1) ? ({ const Value t61947 = sh4_33592; Value t61946 = get(t61947, NM(92), SITE(38567)); if (!truthy(t61946)) { t61946 = f35(sh4_33592, Value(true)); set(t61947, NM(92), t61946, SITE(38568)); } t61946; }) : ({ const Value t61949 = sh4_33592; Value t61948 = get(t61949, NM(424), SITE(38569)); if (!truthy(t61948)) { t61948 = f35(sh4_33592, undefined); set(t61949, NM(424), t61948, SITE(38570)); } t61948; })), ({ Value t61950 = element(l_33569, e_33591); add(t61950, Value((dx__33589 * num(T6_33593)))); }), ({ Value t61951 = element(l_33569, (e_33591 + 1.0)); add(t61951, Value((dy_33590 * num(T6_33593)))); }), T6_33593}; invoke(t61944, NM(487), SITE(38571), t61945, uint32_t(5)); }); });
}
} }
(void)({ const Value t61952 = c2_33487; invoke(t61952, NM(204), SITE(38572), nullptr, uint32_t(0)); });
return undefined;
}
// function 123716
Value w3876(const Call& c) { (void)c;     Value v_34128 = c[0]; 
return Value((num(v_34128) * 0.82));
}
// function 124323
Value w3944(const Call& c) { (void)c;   const double x_34553 = num(c.fn->held_()[0]); const double w_34554 = num(c.fn->held_()[1]); const double h4_34558 = num(c.fn->held_()[2]);  Value u_34566 = c[0]; 
return listed({listed({Value((x_34553 + (num(u_34566) * w_34554))), Value(0.4)}), listed({Value((x_34553 + (num(u_34566) * w_34554))), Value((0.4 + h4_34558))})});
}
// land2 129611
Value f4086(Value a2_35787, Value b_35788, Value sc_35735, Value out10_35737, Value q2_35762, Value v_35773, Value side8_35751, double X_35756) { 
return ({ const Value t67243 = sc_35735; ({ const Value t67244[] = {out10_35737, ({ Value t67247 = ({ Value t67246 = get(q2_35762, NM(7), SITE(41262)); add(t67246, Value(({ Value t67245 = get(q2_35762, NM(186), SITE(41263)); (num(t67245) * num(add(v_35773, Value((num(side8_35751) * num(b_35788)))))); }))); }); add(t67247, Value((num(get(q2_35762, NM(126), SITE(41264))) * num(a2_35787)))); }), Value(({ Value t67250 = ({ Value t67249 = get(q2_35762, NM(522), SITE(41265)); add(t67249, Value(({ Value t67248 = get(q2_35762, NM(126), SITE(41266)); (num(t67248) * num(add(v_35773, Value((num(side8_35751) * num(b_35788)))))); }))); }); (num(t67250) - (num(get(q2_35762, NM(186), SITE(41267))) * num(a2_35787))); })), add(Value(X_35756), a2_35787)}; invoke(t67243, NM(175), SITE(41268), t67244, uint32_t(4)); }); });
}
// function 130197
Value w4197(const Call& c) { (void)c;     Value e_36365 = c[0]; 
return get(get(e_36365, NM(1204), SITE(42080)), NM(61), SITE(42081));
}
// function 130554
Value w4250(const Call& c) { (void)c;     Value q2_36893 = c[0]; 
return Value(equal(element(q2_36893, 0.0), TX(504)));
}
// function 130955
Value w4328(const Call& c) { (void)c;     Value q2_37443 = c[0]; 
return Value((truthy(get(q2_37443, NM(462), SITE(43306))) ? 1.0 : 0.0));
}
// function 132397
Value w4410(const Call& c) { (void)c;     Value u_38136 = c[0]; 
return Value((1.0 - num(u_38136)));
}
// function 135123
Value w4503(const Call& c) { (void)c;   const Value t_38836 = c.fn->held_()[0];  Value v_38837 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_38837) - 1.0) * num(t_38836)))));
}
// nose 135320
double f4524(Value sd_38977, Value X_38978) { Globals& G = *now_; 
double i_38979 = std::floor((num(X_38978) / G.WIDE10_4443));

if (less(Value(f4525(i_38979, sd_38977)), X_38978, 1)) {
(i_38979 = (i_38979 - 1.0));
}
double l_38981 = f4525(i_38979, sd_38977); double u_38982 = ({ double t72365 = (num(X_38978) - l_38981); (t72365 / (f4525((i_38979 + 1.0), sd_38977) - l_38981)); });
return ((0.45 + (0.55 * num(({ const Value t72366[] = {sd_38977, Value(2007.0), Value(i_38979)}; call(G.hash_268, undefined, t72366, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_38982)), 0.7));
}
// spread3 138241
Value f4708(Value free4_40125, Value T6_40126) { 
{ bool go4_40162 = true;
for (; go4_40162; ) {
{
(void)(go4_40162 = false);
for (Walk t74555(free4_40125); t74555.next();) { Value p_40163 = t74555.now();
if (truthy(({ const bool t74560 = !truthy(get(p_40163, NM(1336), SITE(46195))); !t74560 ? Value(t74560) : ({ const Value t74558 = ({ const Value t74556 = T6_40126; ({ const Value t74557[] = {p_40163}; invoke(t74556, NM(75), SITE(46196), t74557, uint32_t(1)); }); }); ({ const Value t74559[] = {Value(function(w4709, "", 1, {p_40163}, 2))}; invoke(t74558, NM(73), SITE(46197), t74559, uint32_t(1)); }); }); }))) {
(void)({ const bool t74561 = (go4_40162 = true); set(p_40163, NM(1336), Value(t74561), SITE(46198)); t74561; });
}
}
}
} }
return undefined;
}
// lamp8 138827
Value f4782(Value px3_40660, Value py2_40661, Value lit8_40662, Value c2_40663, double k_40664, Value x_40643, double r4_40650) { Globals& G = *now_; if (missing(k_40664)) k_40664 = 1.0; 
if (truthy(lit8_40662)) {
{
Value g_40665 = ({ const Value t75271 = x_40643; ({ const Value t75272[] = {px3_40660, py2_40661, Value(0.0), px3_40660, py2_40661, Value(((r4_40650 * 2.1) * k_40664))}; invoke(t75271, NM(44), SITE(46825), t75272, uint32_t(6)); }); });
(void)({ const Value t75273 = g_40665; ({ const Value t75274[] = {Value(0.0), add(c2_40663, TX(2631))}; invoke(t75273, NM(45), SITE(46826), t75274, uint32_t(2)); }); });
(void)({ const Value t75275 = g_40665; ({ const Value t75276[] = {Value(1.0), add(c2_40663, TX(2632))}; invoke(t75275, NM(45), SITE(46827), t75276, uint32_t(2)); }); });
(void)({ const Value t75277 = g_40665; set(x_40643, NM(27), t75277, SITE(46828)); t75277; });
(void)({ const Value t75278 = x_40643; invoke(t75278, NM(119), SITE(46829), nullptr, uint32_t(0)); });
(void)({ const Value t75279 = x_40643; ({ const Value t75280[] = {px3_40660, py2_40661, Value(((r4_40650 * 2.1) * k_40664)), Value(0.0), Value(G.TAU57_4554)}; invoke(t75279, NM(275), SITE(46830), t75280, uint32_t(5)); }); });
(void)({ const Value t75281 = x_40643; invoke(t75281, NM(204), SITE(46831), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75282 = x_40643; invoke(t75282, NM(119), SITE(46832), nullptr, uint32_t(0)); });
(void)({ const Value t75283 = x_40643; ({ const Value t75284[] = {px3_40660, py2_40661, Value((r4_40650 * k_40664)), Value(0.0), Value(G.TAU57_4554)}; invoke(t75283, NM(275), SITE(46833), t75284, uint32_t(5)); }); });
(void)({ const Value t75285 = (truthy(lit8_40662) ? c2_40663 : TX(696)); set(x_40643, NM(27), t75285, SITE(46834)); t75285; });
(void)({ const Value t75286 = x_40643; invoke(t75286, NM(204), SITE(46835), nullptr, uint32_t(0)); });
(void)({ const Value t75287 = (truthy(lit8_40662) ? TX(200) : TX(2633)); set(x_40643, NM(289), t75287, SITE(46836)); t75287; });
(void)({ const double t75288 = (truthy(lit8_40662) ? 0.8 : 1.1); set(x_40643, NM(290), Value(t75288), SITE(46837)); t75288; });
(void)({ const Value t75289 = x_40643; invoke(t75289, NM(291), SITE(46838), nullptr, uint32_t(0)); });
return undefined;
}
// function 139698
Value w4818(const Call& c) { (void)c;   const Value c2_40874 = c.fn->held_()[0]; const Value x_40875 = c.fn->held_()[1]; const double e_40890 = num(c.fn->held_()[2]); const Value y_40876 = c.fn->held_()[3]; const Value m3_40877 = c.fn->held_()[4];  const Value t75874 = listOf(c[0]); Value a2_40896 = element(t75874, 0.0); Value b_40897 = element(t75874, 1.0); Value i_40898 = c[1]; 
return (truthy(i_40898) ? ({ const Value t75875 = c2_40874; ({ const Value t75876[] = {add(x_40875, Value((num(a2_40896) * e_40890))), Value((num(y_40876) - (num(b_40897) * num(m3_40877))))}; invoke(t75875, NM(276), SITE(47255), t75876, uint32_t(2)); }); }) : ({ const Value t75877 = c2_40874; ({ const Value t75878[] = {add(x_40875, Value((num(a2_40896) * e_40890))), Value((num(y_40876) - (num(b_40897) * num(m3_40877))))}; invoke(t75877, NM(326), SITE(47256), t75878, uint32_t(2)); }); }));
}
// list 139818
Value w4832(const Call& c) { (void)c;   const Value w_40922 = c.fn->held_()[0];  Value a2_40937 = c[0]; Value b_40938 = c[1]; Value kind3_40939 = c[2]; 
return (truthy(({ const Value t75925 = kind3_40939; !truthy(t75925) ? t75925 : Value(!equal(kind3_40939, TX(587))); })) ? Value(array()) : ({ const Value t75923 = w_40922; ({ const Value t75924[] = {a2_40937, b_40938, TX(587)}; invoke(t75923, NM(100), SITE(47287), t75924, uint32_t(3)); }); }));
}
// lampsOver 140459
Value f4915(Value X_41528, Value q2_41529, double key7_41530, Value l_41531, Value out10_41444, Value cache2_41449, Value sc_41442) { Globals& G = *now_; 
(void)({ const Value t77095 = out10_41444; Value t77094 = get(t77095, NM(197), SITE(47937)); if (!truthy(t77094)) { t77094 = Value(array()); set(t77095, NM(197), t77094, SITE(47938)); } t77094; });
for (Walk t77096(l_41531); t77096.next();) { Value u_41532 = t77096.now();
{
Value o_41533 = ({ Value t77098 = get(q2_41529, NM(207), SITE(47939)); add(t77098, Value((({ Value t77097 = get(q2_41529, NM(329), SITE(47940)); (num(t77097) - num(get(q2_41529, NM(207), SITE(47941)))); }) * num(u_41532)))); });
(void)({ const Value t77099 = get(out10_41444, NM(197), SITE(47942)); ({ const Value t77100[] = {made(SHAPE(675), {({ double t77101 = (num(X_41528) - 0.5); f4904(Value(t77101), o_41533, Value((G.LOW10_4649 - 0.1)), out10_41444, cache2_41449, sc_41442); }), Value(1.7), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.55), Value(key7_41530), f4904(Value((num(X_41528) - 1.2)), o_41533, Value(0.05), out10_41444, cache2_41449, sc_41442)})}; invoke(t77099, NM(2), SITE(47943), t77100, uint32_t(1)); }); });
}
}
return undefined;
}
// lines3 140632
Value f4934(Value sc_41657, Value L5_41658, Value at19_41659, Value out10_41660) { Globals& G = *now_; 
Value w_41661 = get(sc_41657, NM(4), SITE(48000)); Value land2_41662 = get(sc_41657, NM(104), SITE(48001)); Value V5_41663 = Value(array()); Value S03_41664 = get(out10_41660, NM(103), SITE(48002)); Value S110_41665 = add(S03_41664, get(out10_41660, NM(85), SITE(48003)));
if (truthy(({ const Value t77177 = get(land2_41662, NM(1074), SITE(48004)); truthy(t77177) ? t77177 : get(get(w_41661, NM(104), SITE(48005)), NM(1074), SITE(48006)); }))) {
return undefined;
}
for (Walk t77178(listed({Value(true), Value(false)})); t77178.next();) { Value pole3_41666 = t77178.now();
{
double gap3_41667 = (truthy(pole3_41666) ? 46.0 : 300.0); double z_41668 = (truthy(pole3_41666) ? 59.0 : 150.0);
{ double i_41677 = (std::floor((num(S03_41664) / gap3_41667)) - 1.0);
for (; less(Value((i_41677 * gap3_41667)), S110_41665, 0); (i_41677 = (i_41677 + 1.0))) {
{
Value a2_41678 = f4935(i_41677, w_41661, gap3_41667, pole3_41666, sc_41657, land2_41662, z_41668, out10_41660);
if (((!truthy(a2_41678) || less(get(a2_41678, NM(481), SITE(48007)), S03_41664, 0)) || less(get(a2_41678, NM(481), SITE(48008)), S110_41665, 3))) {
continue;
}
Value b_41679 = f4935((i_41677 + 1.0), w_41661, gap3_41667, pole3_41666, sc_41657, land2_41662, z_41668, out10_41660);
if ((!truthy(b_41679) && !truthy(f4935((i_41677 - 1.0), w_41661, gap3_41667, pole3_41666, sc_41657, land2_41662, z_41668, out10_41660)))) {
continue;
}
Value P15_41680 = ({ Obj* t77180 = object(2); copyInto(t77180, get(a2_41678, NM(124), SITE(48009))); t77180->put(NM(552), get(a2_41678, NM(140), SITE(48010))); Value{t77180}; });
if (truthy(pole3_41666)) {
{
Value col_41681 = ({ const Value t77181 = sc_41657; ({ const Value t77182[] = {G.WOOD6_4660, Value(0.3)}; invoke(t77181, NM(512), SITE(48011), t77182, uint32_t(2)); }); }); double T6_41682 = 8.5;
(void)({ const Value t77183 = sc_41657; ({ const Value t77184[] = {L5_41658, P15_41680, at19_41659, get(a2_41678, NM(171), SITE(48012)), Value(0.26), Value(T6_41682), Value(0.26), col_41681}; invoke(t77183, NM(766), SITE(48013), t77184, uint32_t(8)); }); });
(void)({ const Value t77185 = sc_41657; ({ const Value t77186[] = {L5_41658, P15_41680, at19_41659, get(a2_41678, NM(171), SITE(48014)), Value(1.9), Value(0.12), Value(0.12), col_41681, Value((T6_41682 * 0.93))}; invoke(t77185, NM(766), SITE(48015), t77186, uint32_t(9)); }); });
if (truthy(b_41679)) {
for (Walk t77187(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t77187.next();) { const Value t77188 = listOf(t77187.now()); Value v_41683 = element(t77188, 0.0); Value y_41684 = element(t77188, 1.0);
(void)({ Value t77193 = ({ const Value t77189[] = {sc_41657, out10_41660, get(a2_41678, NM(481), SITE(48016)), add(get(a2_41678, NM(171), SITE(48017)), v_41683), ({ Value t77190 = get(a2_41678, NM(140), SITE(48018)); add(t77190, Value((T6_41682 * num(y_41684)))); })}; call(G.place5_4667, undefined, t77189, uint32_t(5)); }); f4931(V5_41663, t77193, ({ const Value t77191[] = {sc_41657, out10_41660, get(b_41679, NM(481), SITE(48019)), add(get(b_41679, NM(171), SITE(48020)), v_41683), ({ Value t77192 = get(b_41679, NM(140), SITE(48021)); add(t77192, Value((T6_41682 * num(y_41684)))); })}; call(G.place5_4667, undefined, t77191, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_41685 = (num(get(a2_41678, NM(140), SITE(48022))) - 1.0); Value l_41686 = ({ const Value t77194[] = {get(a2_41678, NM(124), SITE(48023)), get(a2_41678, NM(171), SITE(48024))}; call(G.lay3_4169, undefined, t77194, uint32_t(2)); }); Value e_41687 = listed({({ Value t77195 = get(P15_41680, NM(7), SITE(48025)); add(t77195, element(l_41686, 0.0)); }), Value((f3_41685 - num(get(out10_41660, NM(8), SITE(48026))))), ({ Value t77196 = get(P15_41680, NM(522), SITE(48027)); add(t77196, element(l_41686, 1.0)); })}); double T6_41688 = 46.0;
for (Walk t77197(listed({listed({get(P15_41680, NM(186), SITE(48028)), get(P15_41680, NM(126), SITE(48029))}), listed({get(P15_41680, NM(126), SITE(48030)), Value((-num(get(P15_41680, NM(186), SITE(48031)))))})})); t77197.next();) { const Value t77198 = listOf(t77197.now()); Value dx_41689 = element(t77198, 0.0); Value dz_41690 = element(t77198, 1.0);
{
double r4_41691 = 8.6;
(void)({ const Value t77199[] = {V5_41663, f4936((-1.0), 0.0, e_41687, dx_41689, r4_41691, dz_41690), f4936(1.0, 0.0, e_41687, dx_41689, r4_41691, dz_41690), f4936(1.0, T6_41688, e_41687, dx_41689, r4_41691, dz_41690), f4936((-1.0), T6_41688, e_41687, dx_41689, r4_41691, dz_41690), element(G.PYLON_4664, 0.0), Value(0.0), element(G.PYLON_4664, 1.0), Value(1.0)}; call(G.quad_4666, undefined, t77199, uint32_t(9)); });
}
}
if (truthy(b_41679)) {
for (Walk t77200(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t77200.next();) { const Value t77201 = listOf(t77200.now()); Value v_41695 = element(t77201, 0.0); Value y_41696 = element(t77201, 1.0);
(void)({ Value t77204 = ({ const Value t77202[] = {sc_41657, out10_41660, get(a2_41678, NM(481), SITE(48032)), add(get(a2_41678, NM(171), SITE(48033)), v_41695), add(get(a2_41678, NM(140), SITE(48034)), y_41696)}; call(G.place5_4667, undefined, t77202, uint32_t(5)); }); f4931(V5_41663, t77204, ({ const Value t77203[] = {sc_41657, out10_41660, get(b_41679, NM(481), SITE(48035)), add(get(b_41679, NM(171), SITE(48036)), v_41695), add(get(b_41679, NM(140), SITE(48037)), y_41696)}; call(G.place5_4667, undefined, t77203, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t77205[] = {sc_41657, out10_41660, V5_41663}; call(G.hang2_4665, undefined, t77205, uint32_t(3)); });
return undefined;
}
// spot7 140636
Value f4935(double i_41670, Value w_41661, double gap3_41667, Value pole3_41666, Value sc_41657, Value land2_41662, double z_41668, Value out10_41660) { Globals& G = *now_; 
double X_41671 = ((i_41670 + (0.15 * num(({ const Value t77206[] = {get(w_41661, NM(516), SITE(48038)), Value(640.0), Value(i_41670)}; call(G.hash_268, undefined, t77206, uint32_t(3)); })))) * gap3_41667); Value q2_41672 = ({ const Value t77207 = w_41661; ({ const Value t77208[] = {Value(X_41671)}; invoke(t77207, NM(156), SITE(48039), t77208, uint32_t(1)); }); });
if ((!truthy(q2_41672) || !equal(get(q2_41672, NM(700), SITE(48040)), pole3_41666))) {
return null;
}
Value R6_41673 = ({ const Value t77212 = ({ Value t77211 = get(get(sc_41657, NM(104), SITE(48041)), NM(619), SITE(48042)); element(t77211, get(({ const Value t77209 = w_41661; ({ const Value t77210[] = {Value(X_41671), Value(12.0)}; invoke(t77209, NM(81), SITE(48043), t77210, uint32_t(2)); }); }), NM(623), SITE(48044))); }); truthy(t77212) ? t77212 : Value(object()); }); Value h4_41674 = ({ const Value t77213 = land2_41662; ({ const Value t77214[] = {Value(X_41671), Value(z_41668)}; invoke(t77213, NM(81), SITE(48045), t77214, uint32_t(2)); }); });
if (truthy(({ const Value t77227 = ({ const Value t77222 = get(({ const Value t77215 = w_41661; ({ const Value t77216[] = {Value(X_41671), Value(12.0)}; invoke(t77215, NM(81), SITE(48046), t77216, uint32_t(2)); }); }), NM(695), SITE(48047)); truthy(t77222) ? t77222 : ({ Value t77218; t77218 = ({ const Value t77219 = get(land2_41662, NM(561), SITE(48048)); const Value t77220 = get(t77219, NM(729), SITE(48049)); if (t77220.none()) goto L77217; ({ const Value t77221[] = {Value(X_41671), Value(z_41668)}; call(t77220, t77219, t77221, uint32_t(2)); }); }); L77217: t77218; }); }); truthy(t77227) ? t77227 : Value(!less(h4_41674, (truthy(get(R6_41673, NM(699), SITE(48055))) ? Value((Jmax(0.0, num(({ const Value t77226 = ({ Value t77224; t77224 = ({ const Value t77225 = get(R6_41673, NM(676), SITE(48050)); if (t77225.none()) goto L77223; get(t77225, NM(677), SITE(48051)); }); L77223: t77224; }); truthy(t77226) ? t77226 : Value(0.0); }))) + 0.5)) : (truthy(get(R6_41673, NM(676), SITE(48054))) ? add(get(get(R6_41673, NM(676), SITE(48052)), NM(677), SITE(48053)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_41675 = ({ const Value t77228 = sc_41657; ({ const Value t77229[] = {Value(X_41671), out10_41660}; invoke(t77228, NM(178), SITE(48056), t77229, uint32_t(2)); }); }); double o_41676 = (30.0 - z_41668);
return made(SHAPE(730), {Value(X_41671), p_41675, Value(o_41676), ({ const Value t77230 = sc_41657; ({ const Value t77231[] = {p_41675, Value((-1.0)), Value((-o_41676)), Value(X_41671)}; invoke(t77230, NM(775), SITE(48057), t77231, uint32_t(4)); }); })});
}
// B14 140697
double f4941(Value p_41733, Value F6_41721) { Globals& G = *now_; 
return ({ double t77324 = f4940(p_41733); (t77324 - G.WIDE13_4669); });
}
Value w4941(const Call& c) { (void)c; const Value F6_41721 = c.fn->held_()[0]; return Value(f4941(c[0], F6_41721)); }
// W9 140984
Value f4984(double a2_42008, Value h4_42009, double M7_41987, double wide4_41984, Value seed2_41986, double H7_41985) { 
return listed({Value(((((a2_42008 / M7_41987) * wide4_41984) * 4.0) + double(i32(num(seed2_41986)) & i32(63.0)))), Value(((num(h4_42009) * H7_41985) * 1.4))});
}
// has10 140923
Value f4985(Value X_42010, Value k_42011, Value w_41971) { 
return ({ const Value t77682 = w_41971; ({ const Value t77683[] = {X_42010, Value(function(w4986, "", 1, {k_42011}, 2))}; invoke(t77682, NM(267), SITE(48309), t77683, uint32_t(2)); }); });
}
// function 144131
Value w5017(const Call& c) { (void)c;     Value q2_42172 = c[0]; 
return Value(less(q2_42172, Value(0.0), 3));
}
// function 144180
Value w5033(const Call& c) { (void)c;     Value i_42262 = c[0]; 
return Value(less(i_42262, Value(0.0), 3));
}
// out10 144436
Value f5081(Value q2_42517, Value sec7_42513) { 
return add(add(TX(89), ({ const Value t78275 = ({ const Value t78273 = ({ Arr* t78266 = array(2); spread(t78266, ({ const Value t78267 = sec7_42513; ({ const Value t78268[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t78267, NM(16), SITE(48658), t78268, uint32_t(1)); }); })); spread(t78266, ({ const Value t78271 = ({ const Value t78270 = ({ const Value t78269 = sec7_42513; invoke(t78269, NM(74), SITE(48659), nullptr, uint32_t(0)); }); invoke(t78270, NM(59), SITE(48660), nullptr, uint32_t(0)); }); ({ const Value t78272[] = {Value(function(w5083, "", 1, {}, 2))}; invoke(t78271, NM(16), SITE(48661), t78272, uint32_t(1)); }); })); Value{t78266}; }); ({ const Value t78274[] = {Value(function(w5084, "", 1, {}, 2))}; invoke(t78273, NM(16), SITE(48662), t78274, uint32_t(1)); }); }); ({ const Value t78276[] = {TX(69)}; invoke(t78275, NM(17), SITE(48663), t78276, uint32_t(1)); }); })), TX(91));
}
// function 144755
Value w5126(const Call& c) { (void)c;   const Value u_42837 = c.fn->held_()[0];  Value v_42838 = c[0]; 
return Value((std::fabs((num(v_42838) - num(u_42837))) > 0.003));
}
// X_ 144841
Value f5152(Value y_42924, Value z_42925, Value W9_42783, Value E2_42526, Value len3_42541) { Globals& G = *now_; 
return f5128(({ Value t79545 = f5121(y_42924, E2_42526); (num(t79545) * num(({ const Value t79544[] = {get(E2_42526, NM(142), SITE(49374)), Value((num(z_42925) / num(len3_42541)))}; call(G.line6_4763, undefined, t79544, uint32_t(2)); }))); }), y_42924, z_42925, E2_42526);
}
Value w5152(const Call& c) { (void)c; const Value W9_42783 = c.fn->held_()[0]; const Value E2_42526 = c.fn->held_()[1]; const Value len3_42541 = c.fn->held_()[2]; return Value(f5152(c[0], c[1], W9_42783, E2_42526, len3_42541)); }
// f3 144882
Value w5161(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144940
Value w5178(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42526 = c.fn->held_()[0]; const Value O2_42782 = c.fn->held_()[1];  Value z_43018 = c[0]; 
return (less(z_43018, element(({ const Value t79677 = get(E2_42526, NM(900), SITE(49451)); ({ const Value t79678[] = {Value((-1.0))}; invoke(t79677, NM(81), SITE(49452), t79678, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_42526, NM(68), SITE(49450))) ? ({ const Value t79672[] = {get(E2_42526, NM(68), SITE(49447)), z_43018}; call(G.line6_4763, undefined, t79672, uint32_t(2)); }) : Value(({ Value t79676 = ({ const Value t79673[] = {get(E2_42526, NM(900), SITE(49448)), z_43018}; call(G.line6_4763, undefined, t79673, uint32_t(2)); }); Jmax(num(t79676), num(element(({ const Value t79674 = O2_42782; ({ const Value t79675[] = {Value(Jmax(1.0, num(z_43018)))}; invoke(t79674, NM(81), SITE(49449), t79675, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// function 144976
Value w5188(const Call& c) { (void)c;   const Value q2_43055 = c.fn->held_()[0]; const Value ring7_42797 = c.fn->held_()[1];  const Value t79702 = listOf(c[0]); Value a2_43062 = element(t79702, 0.0); Value b_43063 = element(t79702, 1.0); 
return ({ const Value t79703[] = {element(element(ring7_42797, a2_43062), b_43063)}; call(q2_43055, undefined, t79703, uint32_t(1)); });
}
// function 145050
Value w5204(const Call& c) { (void)c;   const Value p_43134 = c.fn->held_()[0]; const Value a2_43142 = c.fn->held_()[1]; const double kS_42543 = num(c.fn->held_()[2]); const double S44_42535 = num(c.fn->held_()[3]); const double sideY_42544 = num(c.fn->held_()[4]); const double TT_42537 = num(c.fn->held_()[5]);  Value v_43184 = c[0]; 
return (truthy(get(p_43134, NM(145), SITE(49493))) ? ({ Value t79778 = add(a2_43142, Value(3.0)); f5115(t79778, element(v_43184, 1.0), kS_42543, S44_42535, sideY_42544, TT_42537); }) : listed({Value(0.0), Value(0.0)}));
}
// function 145171
Value w5220(const Call& c) { (void)c;   const Value s2_43343 = c.fn->held_()[0];  const Value t79821 = listOf(c[0]); Value y_43346 = element(t79821, 0.0); Value a2_43347 = element(t79821, 1.0); Value b_43348 = element(t79821, 2.0); Value e_43349 = element(t79821, 3.0); Value f3_43350 = element(t79821, 4.0); 
return listed({listed({Value((num(s2_43343) * num(a2_43347))), y_43346, e_43349}), listed({Value((num(s2_43343) * num(b_43348))), y_43346, e_43349}), listed({Value((num(s2_43343) * num(b_43348))), y_43346, f3_43350}), listed({Value((num(s2_43343) * num(a2_43347))), y_43346, f3_43350})});
}
// function 146174
Value w5292(const Call& c) { (void)c;      
return Value(1.0);
}
// traces 147786
Value f5310(Value A3_43821, Value st6_43822, Value s2_43823, Value side8_43824, Value out10_43825) { Globals& G = *now_; 
(void)({ const double t80305 = 0.0; set(out10_43825, NM(82), Value(t80305), SITE(49769)); t80305; });
Value R6_43826 = get(st6_43822, NM(1972), SITE(49770)); Value m3_43827 = ({ Value t80307; t80307 = ({ const Value t80308 = R6_43826; if (t80308.none()) goto L80306; get(t80308, NM(302), SITE(49771)); }); L80306: t80307; });
if ((!truthy(m3_43827) || !truthy(get(m3_43827, NM(1973), SITE(49772))))) {
return out10_43825;
}
Value P15_43828 = get(m3_43827, NM(887), SITE(49773)); Value F6_43829 = ({ const Value t80309[] = {A3_43821, R6_43826}; call(G.feet2_4880, undefined, t80309, uint32_t(2)); }); double pair3_43830 = (truthy(get(R6_43826, NM(764), SITE(49774))) ? 1.0 : 2.0);
{ double i_43831 = 0.0;
for (; ({ double t80311 = i_43831; (t80311 < G.NR2_4865); }); (i_43831 = (i_43831 + 1.0))) {
{
if (!truthy(({ Value t80312 = get(m3_43827, NM(806), SITE(49775)); element(t80312, i_43831); }))) {
continue;
}
double j_43832 = ({ double t80313 = i_43831; (t80313 * G.RP_4866); }); double a2_43833 = ({ double t80314 = (num(s2_43823) - num(element(P15_43828, j_43832))); (t80314 - num(get(R6_43826, NM(103), SITE(49776)))); }); double b_43834 = ({ double t80315 = (num(s2_43823) - num(element(P15_43828, (j_43832 + 3.0)))); (t80315 - num(get(R6_43826, NM(103), SITE(49777)))); });
if (((Jmax(a2_43833, b_43834) < 2.2) || (Jmin(a2_43833, b_43834) > 60.0))) {
continue;
}
double k_43835 = ({ double t80319 = ({ Value t80316 = element(P15_43828, (j_43832 + 2.0)); Jmax(num(t80316), num(element(P15_43828, (j_43832 + 5.0)))); }); (t80319 * num(({ const Value t80317 = m3_43827; ({ const Value t80318[] = {Value(i_43831)}; invoke(t80317, NM(12), SITE(49778), t80318, uint32_t(1)); }); }))); });
if ((k_43835 < 0.06)) {
continue;
}
Value half6_43836 = element(F6_43829, (num(element(P15_43828, (j_43832 + 6.0))) * 2.0)); Value h4_43837 = element(F6_43829, ((num(element(P15_43828, (j_43832 + 6.0))) * 2.0) + 1.0));
{ double t_43838 = 0.0;
for (; (t_43838 < pair3_43830); (t_43838 = (t_43838 + 1.0))) {
{
Value g_43839 = ({ double t80321 = (num(get(R6_43826, NM(171), SITE(49779))) - num(side8_43824)); add(Value(t80321), ((pair3_43830 == 1.0) ? Value(0.0) : (truthy(t_43838) ? half6_43836 : Value((-num(half6_43836)))))); });
(void)({ const Value t80322 = out10_43825; ({ const Value t80323[] = {listed({Value(a2_43833), add(element(P15_43828, (j_43832 + 1.0)), g_43839), Value(b_43834), add(element(P15_43828, (j_43832 + 4.0)), g_43839), h4_43837, Value(k_43835)})}; invoke(t80322, NM(2), SITE(49780), t80323, uint32_t(1)); }); });
}
} }
}
} }
return out10_43825;
}
// function 156634
Value w5428(const Call& c) { (void)c;   const Value g_44740 = c.fn->held_()[0];  Value v_44754 = c[0]; Value i_44755 = c[1]; 
return Value((num(element(g_44740, i_44755)) - num(v_44754)));
}
// dream2 171467
Value f5610(Value s2_45899, Box* die2_45655) { Globals& G = *now_; 
Value l_45900 = ({ const Value t84592 = global(NM(50), SITE(53237)); ({ const Value t84593[] = {G.DOOMED_131}; invoke(t84592, NM(112), SITE(53238), t84593, uint32_t(1)); }); }); Value gone2_45901 = ({ const Value t84594 = get(get(s2_45899, NM(2158), SITE(53239)), NM(2163), SITE(53240)); truthy(t84594) ? t84594 : Value(array()); }); double n3_45902 = std::floor(({ Value t84597 = ({ const Value t84595[] = {({ const Value t84596 = get(s2_45899, NM(516), SITE(53241)); truthy(t84596) ? t84596 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_45655->v, undefined, t84595, uint32_t(3)); }); (num(t84597) * num(lengthOf(l_45900, SITE(53242)))); })); Value d_45903 = get(get(s2_45899, NM(2158), SITE(53243)), NM(2161), SITE(53244));
if (truthy(d_45903)) {
return listed({get(d_45903, NM(152), SITE(53245))});
}
return ({ const Value t84602 = ({ const Value t84600 = ({ const Value t84598 = l_45900; ({ const Value t84599[] = {Value(function(w5611, "", 2, {l_45900, Value(n3_45902)}, 2))}; invoke(t84598, NM(16), SITE(53246), t84599, uint32_t(1)); }); }); ({ const Value t84601[] = {Value(function(w5612, "", 1, {gone2_45901}, 2))}; invoke(t84600, NM(70), SITE(53247), t84601, uint32_t(1)); }); }); ({ const Value t84603[] = {Value(0.0), Value(2.0)}; invoke(t84602, NM(74), SITE(53248), t84603, uint32_t(2)); }); });
}
// waiting 172869
Value f5700(Value s2_46161, Box* n3_46056, Box* ctx_46057, Value D11_46055) { Globals& G = *now_; 
if ((!truthy(get(s2_46161, NM(2212), SITE(53857))) || (f5694(s2_46161, D11_46055) < 1.0))) {
return null;
}
Value x_46162 = f5695(s2_46161, n3_46056, D11_46055); Value p_46163 = ({ const bool t85243 = less(get(x_46162, NM(126), SITE(53858)), Value(18.0), 0); !t85243 ? Value(t85243) : get(get(s2_46161, NM(2212), SITE(53859)), NM(142), SITE(53860)); }); Value k_46164 = ({ const Value t85244 = G.ORDER2_5701; ({ const Value t85245[] = {Value(function(w5701, "", 1, {p_46163, x_46162}, 2))}; invoke(t85244, NM(208), SITE(53861), t85245, uint32_t(1)); }); });
return ({ const Value t85246 = k_46164; truthy(t85246) ? t85246 : null; });
}
Value w5700(const Call& c) { (void)c; Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46055 = c.fn->held_()[2]; return Value(f5700(c[0], n3_46056, ctx_46057, D11_46055)); }
// bike3 173112
bool f5719(Value i_46241, Value CARS7_46198) { Globals& G = *now_; 
return equal(({ Value t85322; t85322 = ({ const Value t85324 = element(CARS7_46198, ({ const Value t85323[] = {i_46241}; call(G.bodyOf_127, undefined, t85323, uint32_t(1)); })); if (t85324.none()) goto L85321; get(t85324, NM(83), SITE(53938)); }); L85321: t85322; }), TX(775));
}
// settle 173209
Value w5742(const Call& c) { Globals& G = *now_; (void)c;   const Value need3_46201 = c.fn->held_()[0]; const Value own9_46213 = c.fn->held_()[1]; const Value CARS7_46198 = c.fn->held_()[2]; const Value simOf2_46209 = c.fn->held_()[3]; const Value D11_46197 = c.fn->held_()[4]; const Value round53_46207 = c.fn->held_()[5]; const Value prize2_46204 = c.fn->held_()[6]; const Value known5_46205 = c.fn->held_()[7]; const Value pay3_46203 = c.fn->held_()[8]; const Value stamp3_46200 = c.fn->held_()[9]; const Value the2_46215 = c.fn->held_()[10]; const Value money2_46206 = c.fn->held_()[11]; const Value The2_46216 = c.fn->held_()[12]; const Value cap5_46217 = c.fn->held_()[13]; const Value note2_46202 = c.fn->held_()[14];  Value s2_46305 = c[0]; Value res_46306 = c[1]; 
Value e_46307 = get(s2_46305, NM(2255), SITE(54086)); Value W9_46308 = get(s2_46305, NM(2090), SITE(54087));
(void)({ const Value t85472[] = {Value((equal(({ Value t85474; t85474 = ({ const Value t85475 = e_46307; if (t85475.none()) goto L85473; get(t85475, NM(83), SITE(54088)); }); L85473: t85474; }), TX(3298)) && equal(get(e_46307, NM(1913), SITE(54089)), TX(2397)))), TX(3301)}; call(need3_46201, undefined, t85472, uint32_t(2)); });
(void)eraseName(e_46307, NM(176));
(void)eraseName(e_46307, NM(1576));
(void)({ const Value t85476 = Value(array()); set(s2_46305, NM(2254), t85476, SITE(54090)); t85476; });
Value c2_46309 = ({ const Value t85477[] = {s2_46305, get(e_46307, NM(2252), SITE(54091))}; call(own9_46213, undefined, t85477, uint32_t(2)); }); Value C7_46310 = element(CARS7_46198, get(c2_46309, NM(532), SITE(54092))); Value k_46311 = ({ const Value t85478[] = {get(e_46307, NM(80), SITE(54093))}; call(G.courseIn_5730, undefined, t85478, uint32_t(1)); }); Value was_46312 = made(SHAPE(894), {get(c2_46309, NM(2001), SITE(54094)), get(c2_46309, NM(2008), SITE(54095)), get(c2_46309, NM(2152), SITE(54096))}); Value start3_46313 = ({ const Value t85479[] = {s2_46305, c2_46309}; call(simOf2_46209, undefined, t85479, uint32_t(2)); }); Value km_46314 = ({ const Value t85480[] = {Value(({ const double t85481 = num(get(res_46306, NM(1628), SITE(54097))); truthy(t85481) ? t85481 : 0.0; })), Value(0.0), Value(((num(get(k_46311, NM(85), SITE(54098))) / 1000.0) + 3.0))}; call(G.clamp41_5727, undefined, t85480, uint32_t(3)); }); bool quit_46315 = equal(get(res_46306, NM(143), SITE(54099)), TX(3302)); bool out10_46316 = !!truthy(get(res_46306, NM(143), SITE(54100)));
double r4_46318 = ({ double t85487 = ({ double t85484 = (num(km_46314) / G.UNIT_5724); (t85484 * num(({ const Value t85482 = D11_46197; ({ const Value t85483[] = {s2_46305}; invoke(t85482, NM(2256), SITE(54101), t85483, uint32_t(1)); }); }))); }); (t85487 * num(({ const Value t85485 = D11_46197; ({ const Value t85486[] = {c2_46309}; invoke(t85485, NM(2257), SITE(54102), t85486, uint32_t(1)); }); }))); });
(void)({ const Value t85488 = c2_46309; const Value t85490 = get(t85488, NM(2001), SITE(54103)); const double t85491 = (num(t85490) - ({ double t85500 = f5743(TX(1566), get(res_46306, NM(2001), SITE(54104)), start3_46313); (t85500 + ({ double t85499 = ({ double t85497 = ({ double t85494 = (num(get(C7_46310, NM(785), SITE(54105))) * r4_46318); (t85494 * num(({ const Value t85492 = D11_46197; ({ const Value t85493[] = {c2_46309, TX(3028)}; invoke(t85492, NM(2258), SITE(54106), t85493, uint32_t(2)); }); }))); }); (t85497 * num(({ const Value t85495 = D11_46197; ({ const Value t85496[] = {c2_46309}; invoke(t85495, NM(2259), SITE(54107), t85496, uint32_t(1)); }); }))); }); (t85499 * num(({ const Value t85498 = get(c2_46309, NM(2153), SITE(54108)); truthy(t85498) ? t85498 : Value(1.0); }))); })); })); set(t85488, NM(2001), Value(t85491), SITE(54109)); t85491; });
(void)({ const Value t85501 = c2_46309; const Value t85503 = get(t85501, NM(2008), SITE(54110)); const double t85504 = (num(t85503) - ({ double t85507 = f5743(TX(3006), get(res_46306, NM(2008), SITE(54111)), start3_46313); (t85507 + ((0.38 * r4_46318) * num(({ const Value t85505 = D11_46197; ({ const Value t85506[] = {c2_46309, TX(178)}; invoke(t85505, NM(2258), SITE(54112), t85506, uint32_t(2)); }); })))); })); set(t85501, NM(2008), Value(t85504), SITE(54113)); t85504; });
(void)({ const Value t85508 = c2_46309; const Value t85510 = get(t85508, NM(2152), SITE(54114)); const double t85511 = (num(t85510) - (0.5 * r4_46318)); set(t85508, NM(2152), Value(t85511), SITE(54115)); t85511; });
if (truthy(get(C7_46310, NM(2151), SITE(54116)))) {
(void)({ const double t85512 = (truthy(get(res_46306, NM(2154), SITE(54118))) ? 0.0 : Jmax(0.0, (num(get(c2_46309, NM(2154), SITE(54117))) - (0.35 * r4_46318)))); set(c2_46309, NM(2154), Value(t85512), SITE(54119)); t85512; });
}
(void)({ Value t85518 = get(c2_46309, NM(1845), SITE(54126)); ({ const double t85517 = (truthy(get(res_46306, NM(2260), SITE(54125))) ? 0.0 : Jmax(0.0, ({ Value t85516 = get(get(c2_46309, NM(1845), SITE(54120)), NM(12), SITE(54121)); (num(t85516) - ({ double t85515 = (f5743(TX(3303), get(res_46306, NM(1845), SITE(54122)), start3_46313) * 0.5); Jmax(t85515, (({ double t85514 = (num(km_46314) * G.RACEKM_5723); (t85514 / num(({ Value t85513 = G.TYREKM_5726; element(t85513, get(get(c2_46309, NM(1845), SITE(54123)), NM(83), SITE(54124))); }))); }) * 100.0)); })); }))); set(t85518, NM(12), Value(t85517), SITE(54127)); t85517; }); });
if (!looseEqual(get(c2_46309, NM(2164), SITE(54128)), null)) {
(void)({ const double t85519 = Jround(num(add(add(get(c2_46309, NM(2164), SITE(54129)), km_46314), Value(2.0)))); set(c2_46309, NM(2164), Value(t85519), SITE(54130)); t85519; });
}
(void)({ const Value t85520 = D11_46197; ({ const Value t85521[] = {c2_46309, Value(0.05)}; invoke(t85520, NM(2112), SITE(54131), t85521, uint32_t(2)); }); });
(void)({ const Value t85522 = D11_46197; ({ const Value t85523[] = {s2_46305, c2_46309, Value(1.0)}; invoke(t85522, NM(1245), SITE(54132), t85523, uint32_t(3)); }); });
Value broke_46319 = ({ const Value t85524 = listed({TX(1566), TX(3006)}); ({ const Value t85525[] = {Value(function(w5744, "", 1, {c2_46309}, 2))}; invoke(t85524, NM(70), SITE(54133), t85525, uint32_t(1)); }); }); Value lose_46320 = ({ const Value t85526[] = {Value((100.0 - num(({ const Value t85527 = get(res_46306, NM(2034), SITE(54134)); !t85527.none() ? t85527 : Value(100.0); })))), Value(0.0), Value(100.0)}; call(G.clamp41_5727, undefined, t85526, uint32_t(3)); });
double bill_46321 = ((({ double t85529 = (less(lose_46320, Value(4.0), 0) ? 0.0 : (num(lose_46320) * G.BENT_5725)); (t85529 * ({ Value t85528 = get(C7_46310, NM(2261), SITE(54135)); (num(t85528) - num(get(C7_46310, NM(2262), SITE(54136)))); })); }) / 55.0) * 1.9);
if (truthy(({ const Value t85530 = broke_46319; ({ const Value t85531[] = {TX(1566)}; invoke(t85530, NM(443), SITE(54137), t85531, uint32_t(1)); }); }))) {
(void)(bill_46321 = ({ double t85532 = bill_46321; (t85532 + (num(get(C7_46310, NM(2149), SITE(54138))) * 0.3)); }));
}
if (truthy(({ const Value t85533 = broke_46319; ({ const Value t85534[] = {TX(3006)}; invoke(t85533, NM(443), SITE(54139), t85534, uint32_t(1)); }); }))) {
(void)(bill_46321 = ({ double t85535 = bill_46321; (t85535 + (num(get(C7_46310, NM(488), SITE(54140))) * 0.3)); }));
}
for (Walk t85536(listed({TX(1566), TX(3006), TX(3007)})); t85536.next();) { Value f3_46340 = t85536.now();
(void)({ const double t85538 = ({ double t85537 = Jmin(num(element(was_46312, f3_46340)), 12.0); Jmax(t85537, num(element(c2_46309, f3_46340))); }); put(c2_46309, f3_46340, Value(t85538)); t85538; });
}
(void)(bill_46321 = (truthy(bill_46321) ? Jmax(15.0, num(({ const Value t85539[] = {Value(bill_46321)}; call(round53_46207, undefined, t85539, uint32_t(1)); }))) : 0.0));
bool wreck3_46322 = ((out10_46316 && !quit_46315) || less(lengthOf(broke_46319, SITE(54141)), Value(0.0), 1)); Value paid2_46323 = ((wreck3_46322 || out10_46316) ? Value(0.0) : ({ const Value t85541 = ({ Value t85540 = get(e_46307, NM(2248), SITE(54142)); element(t85540, (num(get(res_46306, NM(1145), SITE(54143))) - 1.0)); }); truthy(t85541) ? t85541 : Value(0.0); }));
if (equal(get(res_46306, NM(488), SITE(54144)), Value(2.0))) {
(void)({ const bool t85542 = true; set(e_46307, NM(2152), Value(t85542), SITE(54145)); t85542; });
}
({ const Value t85543 = W9_46308; const Value t85545 = get(t85543, NM(126), SITE(54146)); const double t85546 = (num(t85545) + 1.0); set(t85543, NM(126), Value(t85546), SITE(54147)); t85546; });
(void)({ const Value t85547 = get(W9_46308, NM(2104), SITE(54148)); ({ const Value t85548[] = {Value((wreck3_46322 ? 1.0 : 0.0))}; invoke(t85547, NM(2), SITE(54149), t85548, uint32_t(1)); }); });
if (less(lengthOf(get(W9_46308, NM(2104), SITE(54150)), SITE(54151)), Value(5.0), 1)) {
(void)({ const Value t85549 = get(W9_46308, NM(2104), SITE(54152)); invoke(t85549, NM(224), SITE(54153), nullptr, uint32_t(0)); });
}
Value got_46324 = (truthy(paid2_46323) ? ({ const Value t85550[] = {s2_46305, paid2_46323}; call(prize2_46204, undefined, t85550, uint32_t(2)); }) : Value(0.0)); bool won_46325 = (!out10_46316 && equal(get(res_46306, NM(1145), SITE(54154)), Value(1.0)));
if (won_46325) {
({ const Value t85551 = W9_46308; const Value t85553 = get(t85551, NM(2235), SITE(54155)); const double t85554 = (num(t85553) + 1.0); set(t85551, NM(2235), Value(t85554), SITE(54156)); t85554; });
}
(void)({ const Value t85555[] = {s2_46305, (out10_46316 ? Value(0.0) : ({ const Value t85557 = ({ Value t85556 = listed({Value(2.0), Value(0.8), Value(0.4)}); element(t85556, (num(get(res_46306, NM(1145), SITE(54157))) - 1.0)); }); !t85557.none() ? t85557 : Value(0.2); }))}; call(known5_46205, undefined, t85555, uint32_t(2)); });
double fuel2_46326 = ({ double t85562 = Jmax(0.0, num(get(s2_46305, NM(2121), SITE(54158)))); Jmin(t85562, Jround(({ double t85561 = ({ const double t85558 = num(get(res_46306, NM(2263), SITE(54159))); truthy(t85558) ? t85558 : 0.0; }); (t85561 * num(({ const Value t85559 = D11_46197; ({ const Value t85560[] = {s2_46305, get(e_46307, NM(104), SITE(54160))}; invoke(t85559, NM(2264), SITE(54161), t85560, uint32_t(2)); }); }))); }))); });
if (truthy(fuel2_46326)) {
(void)({ const Value t85563[] = {s2_46305, Value((-fuel2_46326)), TX(54)}; call(pay3_46203, undefined, t85563, uint32_t(3)); });
}
double mine7_46327 = ({ double t85565 = Jround((bill_46321 / 2.0)); Value t85566 = get(e_46307, NM(459), SITE(54162)); Jmin(Jmin(t85565, num(t85566)), Jmax(0.0, ({ Value t85564 = get(s2_46305, NM(2121), SITE(54163)); (num(t85564) - G.KEEP9_5729); }))); });
if (truthy(mine7_46327)) {
(void)({ const Value t85567[] = {s2_46305, Value((-mine7_46327)), TX(3304)}; call(pay3_46203, undefined, t85567, uint32_t(3)); });
}
double tow_46328 = (wreck3_46322 ? ({ double t85569 = G.TOW2_5728; Jmin(t85569, Jmax(0.0, ({ Value t85568 = get(s2_46305, NM(2121), SITE(54164)); (num(t85568) - G.KEEP9_5729); }))); }) : 0.0);
if (truthy(tow_46328)) {
(void)({ const Value t85570[] = {s2_46305, Value((-tow_46328)), TX(3305)}; call(pay3_46203, undefined, t85570, uint32_t(3)); });
}
Value old3_46329 = ({ Value t85571 = get(W9_46308, NM(2086), SITE(54165)); element(t85571, get(e_46307, NM(80), SITE(54166))); }); bool best2_46330 = ((!out10_46316 && less(get(res_46306, NM(507), SITE(54167)), Value(0.0), 1)) && (!truthy(old3_46329) || ({ Value t85572 = get(res_46306, NM(507), SITE(54168)); less(t85572, element(old3_46329, 0.0), 0); })));
if (best2_46330) {
(void)({ Value t85574 = get(W9_46308, NM(2086), SITE(54171)); Value t85575 = get(e_46307, NM(80), SITE(54172)); ({ const Value t85573 = listed({Value((Jround((num(get(res_46306, NM(507), SITE(54169))) * 10.0)) / 10.0)), get(c2_46309, NM(532), SITE(54170))}); put(t85574, t85575, t85573); t85573; }); });
}
Value his2_46331 = ({ const Value t85579 = get(e_46307, NM(1914), SITE(54173)); !truthy(t85579) ? t85579 : ({ const Value t85577 = ({ const Value t85576 = get(res_46306, NM(866), SITE(54174)); truthy(t85576) ? t85576 : Value(array()); }); ({ const Value t85578[] = {Value(function(w5745, "", 1, {e_46307}, 2))}; invoke(t85577, NM(208), SITE(54175), t85578, uint32_t(1)); }); }); }); bool beat3_46332 = ((!!truthy(his2_46331) && !out10_46316) && (!!truthy(get(his2_46331, NM(143), SITE(54176))) || ({ Value t85580 = get(his2_46331, NM(1145), SITE(54177)); less(t85580, get(res_46306, NM(1145), SITE(54178)), 1); })));
if (truthy(get(e_46307, NM(1914), SITE(54179)))) {
{
Value m3_46342 = ({ const Value t85582 = get(W9_46308, NM(2226), SITE(54180)); const Value t85583 = get(e_46307, NM(1914), SITE(54181)); Value t85581 = element(t85582, t85583); if (!truthy(t85581)) { t85581 = listed({Value(0.0), Value(0.0)}); put(t85582, t85583, t85581); } t85581; });
({ const Value t85584 = m3_46342; const Value t85585 = Value((beat3_46332 ? 0.0 : 1.0)); const Value t85586 = element(t85584, t85585); const double t85587 = (num(t85586) + 1.0); put(t85584, t85585, Value(t85587)); t85587; });
(void)({ const Value t85589 = element(({ Value t85588 = G.MEET_5716; element(t85588, get(e_46307, NM(1914), SITE(54182))); }), (beat3_46332 ? TX(3306) : TX(3307))); set(e_46307, NM(2265), t85589, SITE(54183)); t85589; });
}
}
(void)({ const Value t85590 = TX(2896); set(e_46307, NM(1913), t85590, SITE(54184)); t85590; });
(void)({ const bool t85591 = won_46325; set(e_46307, NM(2266), Value(t85591), SITE(54185)); t85591; });
(void)({ const Value t85604 = made(SHAPE(895), {get(res_46306, NM(1145), SITE(54186)), get(res_46306, NM(267), SITE(54187)), ({ const Value t85592 = get(res_46306, NM(143), SITE(54188)); truthy(t85592) ? t85592 : TX(2); }), (out10_46316 ? null : get(res_46306, NM(507), SITE(54189))), Value(Jround(num(({ const Value t85593 = get(res_46306, NM(13), SITE(54190)); truthy(t85593) ? t85593 : Value(0.0); })))), Value(Jround(num(lose_46320))), ({ const Value t85594 = get(res_46306, NM(1985), SITE(54191)); truthy(t85594) ? t85594 : Value(0.0); }), Value(!!truthy(get(res_46306, NM(2268), SITE(54192)))), Value((Jround((num(km_46314) * 10.0)) / 10.0)), ({ const Value t85598 = ({ Value t85596; t85596 = ({ const Value t85597 = old3_46329; if (t85597.none()) goto L85595; element(t85597, 0.0); }); L85595: t85596; }); truthy(t85598) ? t85598 : Value(0.0); }), Value(best2_46330), ({ const Value t85602 = ({ const Value t85600 = ({ const Value t85599 = get(res_46306, NM(866), SITE(54193)); truthy(t85599) ? t85599 : Value(array()); }); ({ const Value t85601[] = {Value(0.0), Value(4.0)}; invoke(t85600, NM(74), SITE(54194), t85601, uint32_t(2)); }); }); ({ const Value t85603[] = {Value(function(w5746, "", 1, {}, 2))}; invoke(t85602, NM(16), SITE(54195), t85603, uint32_t(1)); }); }), got_46324, Value(fuel2_46326), Value(bill_46321), Value(mine7_46327), Value((bill_46321 - mine7_46327)), Value(tow_46328), broke_46319, Value(wreck3_46322)}); set(e_46307, NM(1320), t85604, SITE(54196)); t85604; });
Value b_46333 = f5729(s2_46305, TX(2896), made(SHAPE(896), {e_46307, Value(out10_46316), Value(wreck3_46322), get(res_46306, NM(1145), SITE(54197)), Value(won_46325)}));
if (truthy(b_46333)) {
{
(void)({ const Value t85605 = b_46333; set(e_46307, NM(1449), t85605, SITE(54198)); t85605; });
(void)({ Value t85608 = get(W9_46308, NM(2251), SITE(54199)); Value t85609 = get(b_46333, NM(152), SITE(54200)); ({ const Value t85607 = ({ const Value t85606[] = {s2_46305}; call(stamp3_46200, undefined, t85606, uint32_t(1)); }); put(t85608, t85609, t85607); t85607; }); });
}
}
Value C22_46334 = ({ Value t85610 = G.CIRCLES_5715; element(t85610, get(e_46307, NM(104), SITE(54201))); }); Value at19_46335 = ({ const Value t85612 = ({ Value t85611 = G.NTH2_5714; element(t85611, get(res_46306, NM(1145), SITE(54202))); }); truthy(t85612) ? t85612 : TX(3308); }); Value line10_46336 = (won_46325 ? listed({glue({get(k_46311, NM(91), SITE(54203)), TX(2835), get(C22_46334, NM(91), SITE(54204)), TX(3309), ({ const Value t85613[] = {get(c2_46309, NM(532), SITE(54205))}; call(the2_46215, undefined, t85613, uint32_t(1)); }), TX(3039), ({ const Value t85614[] = {got_46324}; call(money2_46206, undefined, t85614, uint32_t(1)); }), TX(2884)}), glue({TX(3310), get(k_46311, NM(91), SITE(54206)), TX(3039), ({ const Value t85615[] = {got_46324}; call(money2_46206, undefined, t85615, uint32_t(1)); }), TX(3103), get(C22_46334, NM(917), SITE(54207)), TX(2884)}), glue({TX(3311), get(k_46311, NM(91), SITE(54208)), TX(3312), ({ const Value t85616[] = {got_46324}; call(money2_46206, undefined, t85616, uint32_t(1)); }), TX(2884)})}) : (quit_46315 ? listed({glue({get(k_46311, NM(91), SITE(54209)), TX(2835), get(C22_46334, NM(91), SITE(54210)), TX(3313)})}) : (wreck3_46322 ? listed({glue({get(k_46311, NM(91), SITE(54211)), TX(3039), ({ const Value t85617[] = {get(c2_46309, NM(532), SITE(54212))}; call(The2_46216, undefined, t85617, uint32_t(1)); }), TX(3314)}), glue({TX(3315), get(k_46311, NM(91), SITE(54213)), TX(3316)})}) : (truthy(got_46324) ? listed({glue({get(k_46311, NM(91), SITE(54214)), TX(2835), get(C22_46334, NM(91), SITE(54215)), TX(3039), ({ const Value t85618[] = {at19_46335}; call(cap5_46217, undefined, t85618, uint32_t(1)); }), TX(2835), ({ const Value t85619[] = {got_46324}; call(money2_46206, undefined, t85619, uint32_t(1)); }), TX(2884)}), glue({({ const Value t85620[] = {at19_46335}; call(cap5_46217, undefined, t85620, uint32_t(1)); }), TX(2861), get(k_46311, NM(91), SITE(54216)), TX(3039), ({ const Value t85621[] = {got_46324}; call(money2_46206, undefined, t85621, uint32_t(1)); }), TX(3317)})}) : listed({glue({get(k_46311, NM(91), SITE(54217)), TX(2835), get(C22_46334, NM(91), SITE(54218)), TX(3039), ({ const Value t85622[] = {at19_46335}; call(cap5_46217, undefined, t85622, uint32_t(1)); }), TX(2938), get(res_46306, NM(267), SITE(54219)), TX(3318)}), glue({TX(3319), at19_46335, TX(2861), get(k_46311, NM(91), SITE(54220)), TX(3320)})})))));
(void)({ const Value t85623[] = {s2_46305, ({ Value t85625 = f5715(s2_46305, 8.0, line10_46336, stamp3_46200); add(t85625, (truthy(mine7_46327) ? glue({TX(67), ({ const Value t85624[] = {Value(mine7_46327)}; call(money2_46206, undefined, t85624, uint32_t(1)); }), TX(3321)}) : TX(2))); }), (won_46325 ? TX(3062) : (wreck3_46322 ? TX(3031) : TX(2)))}; call(note2_46202, undefined, t85623, uint32_t(3)); });
(void)({ const Value t85626 = null; set(W9_46308, NM(219), t85626, SITE(54221)); t85626; });
return undefined;
}
// page 173280
Value w5751(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46223 = c.fn->held_()[0]; const Value speedOf_46220 = c.fn->held_()[1]; const Value D11_46197 = c.fn->held_()[2]; const Value terms_46226 = c.fn->held_()[3]; const Value day17_46228 = c.fn->held_()[4]; const Value wrecks_46224 = c.fn->held_()[5]; const Value the2_46215 = c.fn->held_()[6]; const Value stamp3_46200 = c.fn->held_()[7]; const Value ready7_46210 = c.fn->held_()[8]; const Value round53_46207 = c.fn->held_()[9]; const Value worth3_46208 = c.fn->held_()[10];  Value s2_46353 = c[0]; Value ref_46354 = c[1]; 
Value q2_46355 = ({ Value t85653; t85653 = ({ const Value t85654 = get(s2_46353, NM(2090), SITE(54259)); if (t85654.none()) goto L85652; get(t85654, NM(219), SITE(54260)); }); L85652: t85653; });
if (!truthy(q2_46355)) {
return null;
}
Value k_46356 = ({ const Value t85655[] = {get(q2_46355, NM(80), SITE(54261))}; call(G.courseIn_5730, undefined, t85655, uint32_t(1)); }); Value C7_46357 = ({ Value t85656 = G.CIRCLES_5715; element(t85656, get(q2_46355, NM(104), SITE(54262))); }); Value ok2_46358 = ({ const Value t85659 = ({ const Value t85657 = get(s2_46353, NM(1516), SITE(54263)); ({ const Value t85658[] = {Value(function(w5752, "", 1, {may_46223, s2_46353, D11_46197, stamp3_46200, ready7_46210}, 2))}; invoke(t85657, NM(70), SITE(54264), t85658, uint32_t(1)); }); }); ({ const Value t85660[] = {Value(function(w5753, "", 2, {speedOf_46220, D11_46197}, 2))}; invoke(t85659, NM(78), SITE(54265), t85660, uint32_t(1)); }); }); Value c2_46359 = ({ const Value t85667 = ({ const Value t85666 = ({ const Value t85663 = ({ const Value t85661 = get(s2_46353, NM(1516), SITE(54266)); ({ const Value t85662[] = {Value(function(w5754, "", 1, {ref_46354}, 2))}; invoke(t85661, NM(208), SITE(54267), t85662, uint32_t(1)); }); }); truthy(t85663) ? t85663 : element(ok2_46358, 0.0); }); truthy(t85666) ? t85666 : ({ const Value t85664 = get(s2_46353, NM(1516), SITE(54268)); ({ const Value t85665[] = {Value(function(w5755, "", 1, {D11_46197}, 2))}; invoke(t85664, NM(208), SITE(54269), t85665, uint32_t(1)); }); }); }); truthy(t85667) ? t85667 : element(get(s2_46353, NM(1516), SITE(54270)), 0.0); }); Value no_46360 = f5720(s2_46353, c2_46359, D11_46197, stamp3_46200, ready7_46210); Value t_46361 = (truthy(({ const Value t85671 = ({ const Value t85668 = c2_46359; !truthy(t85668) ? t85668 : Value(less(f5717(c2_46359, speedOf_46220, D11_46197), Value(0.0), 3)); }); !truthy(t85671) ? t85671 : ({ Value t85670 = G.SPEED3_5718; element(t85670, ({ const Value t85669[] = {get(c2_46359, NM(532), SITE(54271))}; call(G.bodyOf_127, undefined, t85669, uint32_t(1)); })); }); })) ? f5724(s2_46353, c2_46359, undefined, round53_46207, speedOf_46220, D11_46197, wrecks_46224, worth3_46208) : null); Value d_46362 = f5728(s2_46353, stamp3_46200);
return made(SHAPE(899), {TX(3298), k_46356, C7_46357, get(q2_46355, NM(104), SITE(54272)), ({ Value t85673; t85673 = ({ const Value t85674 = c2_46359; if (t85674.none()) goto L85672; get(t85674, NM(532), SITE(54273)); }); L85672: t85673; }), (truthy(c2_46359) ? ({ const Value t85675 = D11_46197; ({ const Value t85676[] = {c2_46359}; invoke(t85675, NM(2187), SITE(54274), t85676, uint32_t(1)); }); }) : Value(0.0)), ({ Value t85678; t85678 = ({ const Value t85679 = c2_46359; if (t85679.none()) goto L85677; get(t85679, NM(80), SITE(54275)); }); L85677: t85678; }), c2_46359, ({ const Value t85683 = t_46361; !truthy(t85683) ? t85683 : ({ Obj* t85680 = object(2); copyInto(t85680, t_46361); t85680->put(NM(2248), ({ const Value t85681 = get(t_46361, NM(2248), SITE(54276)); ({ const Value t85682[] = {Value(function(w5756, "", 1, {D11_46197, s2_46353}, 2))}; invoke(t85681, NM(16), SITE(54277), t85682, uint32_t(1)); }); })); Value{t85680}; }); }), get(q2_46355, NM(2250), SITE(54278)), d_46362, get(k_46356, NM(91), SITE(54279)), glue({d_46362, TX(2835), get(C7_46357, NM(91), SITE(54280))}), (equal(d_46362, TX(3293)) ? TX(3328) : get(C7_46357, NM(2274), SITE(54281))), ({ const Value t85685 = ({ Value t85684 = get(get(s2_46353, NM(2090), SITE(54282)), NM(2086), SITE(54283)); element(t85684, get(q2_46355, NM(80), SITE(54284))); }); truthy(t85685) ? t85685 : null; }), ({ const Value t85689 = ({ Value t85687; t85687 = ({ const Value t85688 = get(get(s2_46353, NM(2090), SITE(54285)), NM(1313), SITE(54286)); if (t85688.none()) goto L85686; element(t85688, get(q2_46355, NM(80), SITE(54287))); }); L85686: t85687; }); truthy(t85689) ? t85689 : null; }), Value(less(f5721(s2_46353), Value(2.0), 3)), f5729(s2_46353, TX(3295), undefined), listed({TX(3167)}), listed({made(SHAPE(847), {TX(2), ({ Arr* t85690 = array(3); t85690->push(({ const Value t85691 = D11_46197; ({ const Value t85692[] = {TX(3329), listed({TX(3298), ({ const Value t85696 = ({ Value t85694; t85694 = ({ const Value t85695 = c2_46359; if (t85695.none()) goto L85693; get(t85695, NM(80), SITE(54288)); }); L85693: t85694; }); !t85696.none() ? t85696 : Value(0.0); })}), made(SHAPE(900), {({ const Value t85700 = ({ Value t85698; t85698 = ({ const Value t85699 = t_46361; if (t85699.none()) goto L85697; get(t85699, NM(2249), SITE(54289)); }); L85697: t85698; }); truthy(t85700) ? t85700 : Value(0.0); }), Value(1.0), Value(true), ({ const Value t85701 = no_46360; truthy(t85701) ? t85701 : (less(get(s2_46353, NM(2121), SITE(54290)), Value(0.0), 0) ? TX(3297) : TX(2)); })})}; invoke(t85691, NM(1261), SITE(54291), t85692, uint32_t(3)); }); })); spread(t85690, ({ const Value t85704 = ({ const Value t85702 = ok2_46358; ({ const Value t85703[] = {Value(function(w5757, "", 1, {c2_46359}, 2))}; invoke(t85702, NM(70), SITE(54292), t85703, uint32_t(1)); }); }); ({ const Value t85705[] = {Value(function(w5758, "", 1, {D11_46197, the2_46215}, 2))}; invoke(t85704, NM(16), SITE(54293), t85705, uint32_t(1)); }); })); t85690->push(({ const Value t85706 = D11_46197; ({ const Value t85707[] = {TX(3330), listed({TX(3331)}), made(SHAPE(852), {TX(3332)})}; invoke(t85706, NM(1261), SITE(54294), t85707, uint32_t(3)); }); })); Value{t85690}; })})})});
}
// function 175345
Value w5880(const Call& c) { (void)c;     Value l_46814 = c[0]; 
return Value((equal(get(l_46814, NM(473), SITE(55583)), Value(2.0)) && !truthy(get(l_46814, NM(127), SITE(55584)))));
}
// without4 176227
Value f5961(Value s2_47124) { Globals& G = *now_; 
Value swap4_47125 = Value(function(w5962, "swap4", 1, {}, 2)); Value e_47126 = get(s2_47124, NM(2255), SITE(57162));
(void)({ const Value t88656 = get(s2_47124, NM(1516), SITE(57163)); ({ const Value t88657[] = {swap4_47125}; invoke(t88656, NM(21), SITE(57164), t88657, uint32_t(1)); }); });
(void)f5962(get(s2_47124, NM(2103), SITE(57165)));
(void)({ const Value t88660 = ({ const Value t88658 = get(s2_47124, NM(1318), SITE(57166)); ({ const Value t88659[] = {Value(function(w5963, "", 1, {}, 2))}; invoke(t88658, NM(70), SITE(57167), t88659, uint32_t(1)); }); }); set(s2_47124, NM(1318), t88660, SITE(57168)); t88660; });
(void)({ const Value t88664 = ({ const Value t88662 = ({ const Value t88661 = get(s2_47124, NM(2290), SITE(57169)); truthy(t88661) ? t88661 : Value(array()); }); ({ const Value t88663[] = {Value(function(w5964, "", 1, {}, 2))}; invoke(t88662, NM(70), SITE(57170), t88663, uint32_t(1)); }); }); set(s2_47124, NM(2290), t88664, SITE(57171)); t88664; });
(void)({ const Value t88668 = ({ const Value t88666 = ({ const Value t88665 = get(s2_47124, NM(670), SITE(57172)); truthy(t88665) ? t88665 : Value(array()); }); ({ const Value t88667[] = {Value(function(w5965, "", 1, {}, 2))}; invoke(t88666, NM(70), SITE(57173), t88667, uint32_t(1)); }); }); set(s2_47124, NM(670), t88668, SITE(57174)); t88668; });
if (!truthy(get(get(s2_47124, NM(2158), SITE(57175)), NM(632), SITE(57176)))) {
{
(void)({ const double t88669 = 1.0; set(get(s2_47124, NM(2158), SITE(57177)), NM(632), Value(t88669), SITE(57178)); t88669; });
for (Walk t88670(listed({TX(3932), TX(3933), TX(3025), TX(3934), TX(3505), TX(1323)})); t88670.next();) { Value k_47132 = t88670.now();
if (truthy(element(s2_47124, k_47132))) {
(void)({ const Value t88672 = ({ const Value t88671[] = {element(s2_47124, k_47132)}; call(G.renamed_5980, undefined, t88671, uint32_t(1)); }); put(s2_47124, k_47132, t88672); t88672; });
}
}
}
}
if (truthy(({ const Value t88679 = ({ const Value t88673 = e_47126; !truthy(t88673) ? t88673 : Value(equal(get(e_47126, NM(83), SITE(57179)), TX(770))); }); !truthy(t88679) ? t88679 : ({ const Value t88678 = ({ const Value t88674 = G.GONE2_5139; ({ const Value t88675[] = {get(e_47126, NM(1128), SITE(57180))}; invoke(t88674, NM(84), SITE(57181), t88675, uint32_t(1)); }); }); truthy(t88678) ? t88678 : ({ const Value t88676 = G.GONE2_5139; ({ const Value t88677[] = {get(e_47126, NM(2035), SITE(57182))}; invoke(t88676, NM(84), SITE(57183), t88677, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t88680 = 5.0; set(e_47126, NM(1128), Value(t88680), SITE(57184)); t88680; });
(void)({ const double t88681 = 23.0; set(e_47126, NM(2035), Value(t88681), SITE(57185)); t88681; });
(void)({ const Value t88684 = ({ const Value t88682 = get(e_47126, NM(2348), SITE(57186)); ({ const Value t88683[] = {Value(function(w5966, "", 1, {}, 2))}; invoke(t88682, NM(16), SITE(57187), t88683, uint32_t(1)); }); }); set(e_47126, NM(2348), t88684, SITE(57188)); t88684; });
}
}
(void)({ const Value t88685 = G.TALE_6007; ({ const Value t88686[] = {s2_47124}; invoke(t88685, NM(1293), SITE(57189), t88686, uint32_t(1)); }); });
return f5546(s2_47124);
}
// function 177456
Value w6066(const Call& c) { (void)c;     Value p2_47458 = c[0]; 
(void)({ const Value t89590 = p2_47458; ({ const Value t89591[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89590, NM(239), SITE(57849), t89591, uint32_t(3)); }); });
(void)({ const Value t89592 = p2_47458; ({ const Value t89593[] = {Value(0.32), Value(0.0), Value(function(w6067, "", 1, {}, 2))}; invoke(t89592, NM(638), SITE(57850), t89593, uint32_t(3)); }); });
return undefined;
}
// down3 178311
Value f6118(Value c2_47657, Value what_47658) { Globals& G = *now_; 
const Value t90013 = c2_47657; needObject(t90013); Value G23_47659 = get(t90013, NM(678), SITE(58151)); Value up6_47660 = ({ const Value t90014[] = {G23_47659}; call(G.heightFor_6076, undefined, t90014, uint32_t(1)); }); Value X_47661 = ({ const Value t90015[] = {get(G23_47659, NM(488), SITE(58152)), Value((num(get(G23_47659, NM(186), SITE(58153))) - 1.1)), add(get(G23_47659, NM(186), SITE(58154)), Value(1.1))}; call(G.clamp47_6069, undefined, t90015, uint32_t(3)); }); double d_47662 = (({ Value t90016 = get(G23_47659, NM(488), SITE(58155)); less(t90016, get(G23_47659, NM(186), SITE(58156)), 1); }) ? (-1.0) : 1.0); double y02_47663 = (num(add(up6_47660, get(G23_47659, NM(813), SITE(58157)))) - 0.03); double y12_47664 = 0.19; Value x_47665 = add(X_47661, Value((d_47662 * 0.66))); bool clu_47666 = equal(what_47658, TX(3007)); double s2_47667 = (equal(what_47658, TX(3006)) ? 1.0 : 0.0);
return made(SHAPE(1005), {what_47658, listed({add(X_47661, Value((d_47662 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t90017 = get(c2_47657, NM(1481), SITE(58158)); truthy(t90017) ? t90017 : get(c2_47657, NM(425), SITE(58159)); }), what_47658})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.92), TX(4243), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(622)}), listed({Value(3.8), TX(622)}), listed({Value(4.22), TX(4242)})}), Value(function(w6119, "at", 1, {Value(y02_47663), Value(y12_47664), c2_47657, x_47665, Value(d_47662), X_47661, up6_47660, G23_47659, Value(clu_47666)}, 0))});
}
// function 178367
Value w6134(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_47698 = c.fn->held_()[0]; const Value t_47705 = c.fn->held_()[1]; const double run9_47706 = num(c.fn->held_()[2]); const Value y02_47701 = c.fn->held_()[3];  Value p_47710 = c[0]; 
(void)({ const Value t90095 = p_47710; ({ const Value t90096[] = {Value((num(ex_47698) - 0.23)), Value(0.0), Value(function(w6135, "", 1, {t_47705}, 2))}; invoke(t90095, NM(638), SITE(58196), t90096, uint32_t(3)); }); });
if ((run9_47706 > 0.03)) {
(void)({ const Value t90097 = p_47710; ({ const Value t90098[] = {listed({listed({ex_47698, y02_47701}), listed({add(ex_47698, Value((0.005 * std::sin((num(t_47705) * 23.0))))), ({ const Value t90099[] = {y02_47701, Value(0.1), ({ const Value t90100[] = {t_47705, Value(0.6), Value(0.8)}; call(G.S24_6071, undefined, t90100, uint32_t(3)); })}; call(G.mix20_6068, undefined, t90099, uint32_t(3)); })})}), TX(4245), Value((0.008 + (0.016 * run9_47706)))}; invoke(t90097, NM(117), SITE(58197), t90098, uint32_t(3)); }); });
}
return undefined;
}
// function 180782
Value w6336(const Call& c) { (void)c;   const Value p2_48363 = c.fn->held_()[0];  const Value t92045 = listOf(c[0]); Value a2_48364 = element(t92045, 0.0); Value b_48365 = element(t92045, 1.0); Value h4_48366 = element(t92045, 2.0); 
(void)({ const Value t92046 = p2_48363; ({ const Value t92047[] = {Value((num(b_48365) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_48364, Value(0.0)}; invoke(t92046, NM(61), SITE(59225), t92047, uint32_t(6)); }); });
(void)({ const Value t92048 = p2_48363; ({ const Value t92049[] = {b_48365, Value(0.15), Value(0.022), TX(4578), Value(0.0)}; invoke(t92048, NM(171), SITE(59226), t92049, uint32_t(5)); }); });
(void)({ const Value t92050 = p2_48363; ({ const Value t92051[] = {Value((num(b_48365) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_48366, Value(0.0)}; invoke(t92050, NM(61), SITE(59227), t92051, uint32_t(6)); }); });
return undefined;
}
// view 182412
Value w6575(const Call& c) { (void)c;   const double cut3_49175 = num(c.fn->held_()[0]); const Value ex_49171 = c.fn->held_()[1]; const bool lift6_49172 = truthy(c.fn->held_()[2]); const Value mx_49170 = c.fn->held_()[3]; const Value d_49169 = c.fn->held_()[4];  Value t_49180 = c[0]; 
return (less(t_49180, Value(cut3_49175), 0) ? listed({ex_49171, Value((lift6_49172 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_49170) - (num(d_49169) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 185259
Value w6713(const Call& c) { (void)c;   const Value q3_49757 = c.fn->held_()[0];  Value o2_49758 = c[0]; 
return Value(({ Value t94737 = get(o2_49758, NM(80), SITE(60946)); equal(t94737, get(q3_49757, NM(80), SITE(60947))); }));
}
// rebuild 194376
Value f6830() { Globals& G = *now_; 
if (truthy(get(G.tour_7109, NM(2540), SITE(61753)))) {
return undefined;
}
(void)eraseAt(get(G.S43_6792, NM(785), SITE(61754)), get(G.S43_6792, NM(532), SITE(61755)));
(void)({ const Value t95698 = G.store4_5158; ({ const Value t95699[] = {TX(5053), get(G.S43_6792, NM(785), SITE(61756))}; invoke(t95698, NM(76), SITE(61757), t95699, uint32_t(2)); }); });
(void)({ Value t95702 = G.S43_6792; ({ const Value t95701 = ({ const Value t95700 = global(NM(218), SITE(61758)); invoke(t95700, NM(219), SITE(61759), nullptr, uint32_t(0)); }); set(t95702, NM(2546), t95701, SITE(61760)); t95701; }); });
(void)({ const Value t95703 = G.host4_6773; ({ const Value t95704[] = {TX(3519)}; invoke(t95703, NM(2539), SITE(61761), t95704, uint32_t(1)); }); });
return undefined;
}
// function 194912
Value w6849(const Call& c) { (void)c;     const Value t96026 = listOf(c[0]); Value q2_50279 = element(t96026, 0.0); Value n3_50280 = element(t96026, 1.0); Value k_50281 = c[1]; 
return glue({TX(5097), q2_50279, TX(5098), add(k_50281, Value(1.0)), TX(3104), add(k_50281, Value(2.0)), TX(2835), element(listed({TX(5099), TX(3557), TX(3062), TX(5100)}), q2_50279), TX(67), Value(double(i32(num(n3_50280)) | i32(0.0))), TX(66)});
}
// function 1180
Value w7116(const Call& c) { (void)c;     Value c2_51186 = c[0]; 
return Value((!equal(element(c2_51186, 0.0), TX(199)) && !equal(element(c2_51186, 0.0), TX(3025))));
}
// function 1287
Value w7129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_51235 = num(c.fn->held_()[0]); const Value x_51232 = c.fn->held_()[1]; const double cnt_51239 = num(c.fn->held_()[2]); const double W9_51238 = num(c.fn->held_()[3]); const double dx_51240 = num(c.fn->held_()[4]); const Value t_51231 = c.fn->held_()[5]; const Value w_51233 = c.fn->held_()[6];  const Value t99567 = listOf(c[0]); Value k_51245 = element(t99567, 0.0); Value top3_51246 = element(t99567, 2.0); Value col_51247 = element(t99567, 3.0); Value low9_51248 = element(t99567, 4.0); Value mul3_51249 = element(t99567, 5.0); Value unit5_51250 = element(t99567, 6.0); Value t99568 = element(t99567, 7.0); if (t99568.undef()) t99568 = Value(0.0); Value plus2_51251 = t99568; Value dec_51252 = element(t99567, 8.0); Value q2_51253 = c[1]; 
double y02_51254 = ((num(add(q2_51253, Value(1.0))) * lh_51235) - 4.0); double H7_51255 = (lh_51235 - 9.0); Value B14_51256 = element(get(self, NM(2718), SITE(65788)), k_51245);
(void)({ const Value t99569 = col_51247; set(x_51232, NM(289), t99569, SITE(65789)); t99569; });
(void)({ const double t99570 = 1.5; set(x_51232, NM(290), Value(t99570), SITE(65790)); t99570; });
(void)({ const Value t99571 = TX(225); set(x_51232, NM(303), t99571, SITE(65791)); t99571; });
(void)({ const Value t99572 = x_51232; invoke(t99572, NM(119), SITE(65792), nullptr, uint32_t(0)); });
{ double j_51259 = 0.0;
for (; (j_51259 < cnt_51239); (j_51259 = (j_51259 + 1.0))) {
{
Value v2_51260 = element(B14_51256, ({ double t99575 = ({ double t99574 = (num(get(self, NM(532), SITE(65793))) - cnt_51239); (t99574 + j_51259); }); Jmod(t99575, num(get(self, NM(126), SITE(65794)))); })); double px3_51261 = (W9_51238 - (((cnt_51239 - 1.0) - j_51259) * dx_51240)); double py2_51262 = (y02_51254 - (num(({ const Value t99576[] = {Value(({ double t99577 = (num(v2_51260) - num(low9_51248)); (t99577 / (num(top3_51246) - num(low9_51248))); }))}; call(G.clamp_34, undefined, t99576, uint32_t(1)); })) * H7_51255));
if (truthy(j_51259)) { (void)({ const Value t99578 = x_51232; ({ const Value t99579[] = {Value(px3_51261), Value(py2_51262)}; invoke(t99578, NM(276), SITE(65795), t99579, uint32_t(2)); }); });
 } else { (void)({ const Value t99580 = x_51232; ({ const Value t99581[] = {Value(px3_51261), Value(py2_51262)}; invoke(t99580, NM(326), SITE(65796), t99581, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t99582 = x_51232; invoke(t99582, NM(291), SITE(65797), nullptr, uint32_t(0)); });
Value v_51257 = ({ const Value t99583 = element(t_51231, k_51245); !t99583.none() ? t99583 : Value(0.0); });
(void)({ const Value t99584 = col_51247; set(x_51232, NM(27), t99584, SITE(65798)); t99584; });
(void)({ const Value t99585 = x_51232; invoke(t99585, NM(119), SITE(65799), nullptr, uint32_t(0)); });
(void)({ const Value t99586 = x_51232; ({ const Value t99587[] = {Value(W9_51238), Value((y02_51254 - (num(({ const Value t99588[] = {Value(({ double t99589 = (num(v_51257) - num(low9_51248)); (t99589 / (num(top3_51246) - num(low9_51248))); }))}; call(G.clamp_34, undefined, t99588, uint32_t(1)); })) * H7_51255))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t99586, NM(275), SITE(65800), t99587, uint32_t(5)); }); });
(void)({ const Value t99590 = x_51232; invoke(t99590, NM(204), SITE(65801), nullptr, uint32_t(0)); });
Value D11_51258 = ({ const Value t99591 = dec_51252; !t99591.none() ? t99591 : Value((equal(k_51245, TX(199)) ? 2.0 : 0.0)); });
(void)({ Value t99596 = ({ const Value t99592[] = {({ const Value t99593 = get(self, NM(1000), SITE(65802)); ({ const Value t99594[] = {k_51245, add(Value((num(v_51257) * num(mul3_51249))), plus2_51251), Value(((num(top3_51246) - num(low9_51248)) * num(mul3_51249))), D11_51258}; invoke(t99593, NM(81), SITE(65803), t99594, uint32_t(4)); }); }), D11_51258}; call(G.fix_32, undefined, t99592, uint32_t(2)); }); double t99597 = (num(w_51233) - 2.0); double t99598 = ((num(q2_51253) * lh_51235) + Jmin((lh_51235 - 4.0), 32.0)); Value t99599 = ({ const Value t99595[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t99595, uint32_t(2)); }); f4(x_51232, t99596, Value(t99597), Value(t99598), t99599, get(G.C_30, NM(39), SITE(65804)), undefined); });
if ((lh_51235 > 52.0)) {
(void)({ const Value t99600[] = {x_51232, unit5_51250, Value((num(w_51233) - 2.0)), Value(((num(q2_51253) * lh_51235) + 45.0)), Value(11.0), get(G.C_30, NM(215), SITE(65805)), TX(9)}; call(G.label_60, undefined, t99600, uint32_t(7)); });
}
return undefined;
}
// max 3006
Value w7284(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 3249
Value w7307(const Call& c) { (void)c;     Value r4_52438 = c[0]; 
return Value((std::ceil(((num(r4_52438) * 1.1) / 1000.0)) * 1000.0));
}
// function 3402
Value w7324(const Call& c) { (void)c;   const Value p_52531 = c.fn->held_()[0];  const Value t102737 = listOf(c[0]); Value c2_52542 = element(t102737, 0.0); Value on14_52543 = element(t102737, 1.0); Value i_52544 = c[1]; 
return ({ const Value t102740 = on14_52543; !truthy(t102740) ? t102740 : ({ const Value t102738 = p_52531; ({ const Value t102739[] = {Value(((-54.0) + (num(i_52544) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_52542}; invoke(t102738, NM(488), SITE(67697), t102739, uint32_t(6)); }); }); });
}
// function 3449
Value w7329(const Call& c) { (void)c;   const Value p_52560 = c.fn->held_()[0];  const Value t102816 = listOf(c[0]); Value c2_52571 = element(t102816, 0.0); Value on14_52572 = element(t102816, 1.0); Value i_52573 = c[1]; 
(void)({ const Value t102817 = p_52560; ({ const Value t102818[] = {Value((-6.0)), Value(((-64.0) + (num(i_52573) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on14_52572) ? c2_52571 : TX(694))}; invoke(t102817, NM(488), SITE(67746), t102818, uint32_t(6)); }); });
return undefined;
}
// back 5051
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value p_53291 = c[0]; Value S44_53292 = c[1]; 
Value H7_53293 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t104147 = p_53291; ({ const Value t104148[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(414), TX(6171), Value(1.2)}; invoke(t104147, NM(509), SITE(68619), t104148, uint32_t(5)); }); });
(void)({ const Value t104149 = p_53291; ({ const Value t104150[] = {H7_53293, Value(10.0), ({ const Value t104151 = p_53291; ({ const Value t104152[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(666), TX(409), TX(6172)}; invoke(t104151, NM(335), SITE(68620), t104152, uint32_t(7)); }); }), TX(4647), Value(1.4)}; invoke(t104149, NM(509), SITE(68621), t104150, uint32_t(5)); }); });
(void)({ const Value t104153 = p_53291; ({ const Value t104154[] = {({ const Value t104155 = H7_53293; ({ const Value t104156[] = {Value(function(w7455, "", 2, {}, 2))}; invoke(t104155, NM(16), SITE(68622), t104156, uint32_t(1)); }); }), Value(9.0), ({ const Value t104157 = p_53291; ({ const Value t104158[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(404), TX(414)}; invoke(t104157, NM(335), SITE(68623), t104158, uint32_t(6)); }); }), TX(15)}; invoke(t104153, NM(509), SITE(68624), t104154, uint32_t(4)); }); });
(void)({ const Value t104159 = p_53291; ({ const Value t104160[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t104161 = p_53291; ({ const Value t104162[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t104161, NM(1848), SITE(68625), t104162, uint32_t(3)); }); })}; invoke(t104159, NM(349), SITE(68626), t104160, uint32_t(4)); }); });
(void)({ const Value t104163 = p_53291; ({ const Value t104164[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5716)}; invoke(t104163, NM(349), SITE(68627), t104164, uint32_t(4)); }); });
(void)({ const Value t104165 = p_53291; ({ const Value t104166[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(6173), TX(316)}; invoke(t104165, NM(925), SITE(68628), t104166, uint32_t(5)); }); });
(void)({ const Value t104167 = p_53291; ({ const Value t104168[] = {S44_53292, Value(81.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6174), TX(6175), TX(6176)}), TX(6177)})}; invoke(t104167, NM(2748), SITE(68629), t104168, uint32_t(3)); }); });
(void)({ const Value t104169 = p_53291; ({ const Value t104170[] = {S44_53292, get(S44_53292, NM(24), SITE(68630)), get(S44_53292, NM(130), SITE(68631)), Value(82.4), Value(2.6), TX(6177)}; invoke(t104169, NM(1121), SITE(68632), t104170, uint32_t(6)); }); });
(void)({ const Value t104171 = p_53291; ({ const Value t104172[] = {S44_53292, Value(56.0), Value(14.0), TX(6174), made(SHAPE(1298), {made(SHAPE(1271), {Value(0.7), Value(0.13), Value(0.62)}), TX(317)})}; invoke(t104171, NM(2749), SITE(68633), t104172, uint32_t(5)); }); });
(void)({ const Value t104173 = p_53291; ({ const Value t104174[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(6178)}; invoke(t104173, NM(48), SITE(68634), t104174, uint32_t(5)); }); });
(void)({ const Value t104175 = p_53291; ({ const Value t104176[] = {add(TX(5781), get(S44_53292, NM(2750), SITE(68635))), Value((-40.0)), Value(24.5), Value(7.6), TX(6175), made(SHAPE(1301), {Value(44.0)})}; invoke(t104175, NM(440), SITE(68636), t104176, uint32_t(6)); }); });
(void)({ const Value t104177 = p_53291; ({ const Value t104178[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(6179), TX(6180)}; invoke(t104177, NM(154), SITE(68637), t104178, uint32_t(7)); }); });
if (!truthy(get(p_53291, NM(2349), SITE(68638)))) {
(void)({ const Value t104179 = p_53291; ({ const Value t104180[] = {TX(6181), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t104179, NM(49), SITE(68639), t104180, uint32_t(6)); }); });
}
for (Walk t104181(({ const Value t104183 = listed({TX(6182), TX(4147), TX(5492), TX(5491)}); invoke(t104183, NM(71), SITE(68640), nullptr, uint32_t(0)); })); t104181.next();) { const Value t104182 = listOf(t104181.now()); Value i_53296 = element(t104182, 0.0); Value n3_53297 = element(t104182, 1.0);
{
double x_53298 = (64.0 + (double(i32(num(i_53296)) & i32(1.0)) * 40.0)); double y_53299 = ((-56.0) + (double(i32(num(i_53296)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t104184 = p_53291; ({ const Value t104185[] = {Value(x_53298), Value(y_53299), Value(36.0), Value(42.0), Value(4.0), ({ const Value t104186 = p_53291; ({ const Value t104187[] = {Value(x_53298), Value((y_53299 + 20.0)), Value(26.0)}; invoke(t104186, NM(1848), SITE(68641), t104187, uint32_t(3)); }); })}; invoke(t104184, NM(488), SITE(68642), t104185, uint32_t(6)); }); });
(void)({ const Value t104188 = p_53291; ({ const Value t104189[] = {Value((x_53298 + 1.6)), Value((y_53299 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(6183)}; invoke(t104188, NM(488), SITE(68643), t104189, uint32_t(6)); }); });
{ double k_53300 = 0.0;
for (; (k_53300 <= 4.0); (k_53300 = (k_53300 + 1.0))) {
{
Value a2_53301 = ({ const Value t104191[] = {Value(((-58.0) + (k_53300 * 29.0)))}; call(G.clk_137, undefined, t104191, uint32_t(1)); }); double c2_53302 = std::cos(num(a2_53301)); double q2_53303 = std::sin(num(a2_53301));
(void)({ const Value t104192 = p_53291; ({ const Value t104193[] = {(((!equal(i_53296, Value(3.0)) && (k_53300 == 4.0)) || (equal(i_53296, Value(3.0)) && !truthy(k_53300))) ? TX(317) : TX(6174)), Value((truthy(Jmod(k_53300, 2.0)) ? 1.0 : 2.0)), Value(((x_53298 + 18.0) + (c2_53302 * 18.0))), Value(((y_53299 + 25.0) + (q2_53303 * 18.0))), Value(((x_53298 + 18.0) + (c2_53302 * 13.5))), Value(((y_53299 + 25.0) + (q2_53303 * 13.5)))}; invoke(t104192, NM(49), SITE(68644), t104193, uint32_t(6)); }); });
}
} }
(void)({ const Value t104194 = p_53291; ({ const Value t104195[] = {n3_53297, Value((x_53298 + 18.0)), Value((y_53299 + 34.5)), Value(7.4), TX(6175), made(SHAPE(1311), {Value(6.0), Value(27.0)})}; invoke(t104194, NM(440), SITE(68645), t104195, uint32_t(6)); }); });
}
}
return undefined;
}
// function 5171
Value w7464(const Call& c) { (void)c;   const Value S44_53328 = c.fn->held_()[0];  Value i_53332 = c[0]; Value f3_53333 = c[1]; 
return (less(f3_53333, get(S44_53328, NM(24), SITE(68743)), 3) ? TX(6222) : TX(425));
}
// wing 6018
Value w7523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53677 = c[0]; Value m3_53678 = c[1]; Value f0_53679 = c[2]; Value f1_53680 = c[3]; Value c2_53681 = c[4]; 
if (less(f1_53680, f0_53679, 2)) {
return undefined;
}
Value x_53682 = get(p_53677, NM(7), SITE(69547)); double n3_53683 = Jmax(2.0, std::ceil(((num(f1_53680) - num(f0_53679)) * 22.0)));
(void)({ const Value t105633 = x_53682; invoke(t105633, NM(119), SITE(69548), nullptr, uint32_t(0)); });
{ double i_53684 = 0.0;
for (; (i_53684 <= n3_53683); (i_53684 = (i_53684 + 1.0))) {
{
const Value t105638 = listOf(({ const Value t105635 = self; ({ const Value t105636[] = {({ const Value t105637[] = {f0_53679, f1_53680, Value((i_53684 / n3_53683))}; call(G.mix_138, undefined, t105637, uint32_t(3)); }), m3_53678}; invoke(t105635, NM(81), SITE(69549), t105636, uint32_t(2)); }); })); Value a2_53685 = element(t105638, 0.0); Value b_53686 = element(t105638, 1.0);
(void)({ const Value t105639 = x_53682; ({ const Value t105640[] = {a2_53685, b_53686}; invoke(t105639, NM(276), SITE(69550), t105640, uint32_t(2)); }); });
}
} }
{ double i_53687 = n3_53683;
for (; (i_53687 >= 0.0); (i_53687 = (i_53687 - 1.0))) {
{
Value f3_53688 = ({ const Value t105642[] = {f0_53679, f1_53680, Value((i_53687 / n3_53683))}; call(G.mix_138, undefined, t105642, uint32_t(3)); }); const Value t105645 = listOf(({ const Value t105643 = self; ({ const Value t105644[] = {f3_53688, m3_53678}; invoke(t105643, NM(81), SITE(69551), t105644, uint32_t(2)); }); })); Value a2_53689 = element(t105645, 0.0); Value b_53690 = element(t105645, 1.0);
(void)({ const Value t105646 = x_53682; ({ const Value t105647[] = {add(a2_53689, Value((num(m3_53678) * 5.0))), ({ Value t105648 = add(b_53690, Value(7.0)); add(t105648, Value((num(f3_53688) * 20.0))); })}; invoke(t105646, NM(276), SITE(69552), t105647, uint32_t(2)); }); });
}
} }
(void)({ const Value t105649 = x_53682; invoke(t105649, NM(277), SITE(69553), nullptr, uint32_t(0)); });
(void)({ const Value t105650 = c2_53681; set(x_53682, NM(27), t105650, SITE(69554)); t105650; });
(void)({ const Value t105651 = x_53682; invoke(t105651, NM(204), SITE(69555), nullptr, uint32_t(0)); });
return undefined;
}
// function 6090
Value w7528(const Call& c) { (void)c;   const Value p_53719 = c.fn->held_()[0];  const Value t105766 = listOf(c[0]); Value c2_53731 = element(t105766, 0.0); Value on14_53732 = element(t105766, 1.0); Value i_53733 = c[1]; 
return ({ const Value t105767 = p_53719; ({ const Value t105768[] = {Value(((-13.5) + (num(i_53733) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_53732) ? c2_53731 : TX(5539))}; invoke(t105767, NM(488), SITE(69624), t105768, uint32_t(6)); }); });
}
// bar 7521
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value p_54467 = c[0]; Value x_54468 = c[1]; Value y_54469 = c[2]; Value w_54470 = c[3]; Value h4_54471 = c[4]; Value f3_54472 = c[5]; Value on14_54473 = c[6]; Value t107751 = c[7]; if (t107751.undef()) t107751 = TX(2784); Value off3_54474 = t107751; 
(void)({ const Value t107752 = p_54467; ({ const Value t107753[] = {x_54468, y_54469, w_54470, h4_54471, off3_54474}; invoke(t107752, NM(120), SITE(71312), t107753, uint32_t(5)); }); });
(void)({ const Value t107754 = p_54467; ({ const Value t107755[] = {x_54468, y_54469, Value((num(w_54470) * num(({ const Value t107756[] = {f3_54472}; call(G.clamp3_188, undefined, t107756, uint32_t(1)); })))), h4_54471, on14_54473}; invoke(t107754, NM(120), SITE(71313), t107755, uint32_t(5)); }); });
return undefined;
}
// side8 7853
Value f7719(Value v_54609, Value p_54608) { 
(void)({ const Value t108006 = listed({listed({TX(5976), Value(((num(get(v_54609, NM(777), SITE(71524))) - 40.0) / 90.0)), Value(less(get(v_54609, NM(777), SITE(71525)), Value(116.0), 1)), Value((-1.0))}), listed({TX(622), get(v_54609, NM(685), SITE(71526)), Value(less(get(v_54609, NM(685), SITE(71527)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t108007[] = {Value(function(w7720, "", 1, {p_54608}, 2))}; invoke(t108006, NM(21), SITE(71528), t108007, uint32_t(1)); }); });
return undefined;
}
// function 8081
Value w7755(const Call& c) { (void)c;   const Value n3_54724 = c.fn->held_()[0]; const Value D11_54723 = c.fn->held_()[1];  Value c2_54732 = c[0]; Value j_54733 = c[1]; 
return ({ const bool t108252 = !equal(j_54733, n3_54724); !t108252 ? Value(t108252) : ({ const Value t108251 = ({ const Value t108246 = ({ const Value t108245 = get(c2_54732, NM(2191), SITE(71766)); truthy(t108245) ? t108245 : Value(equal(get(c2_54732, NM(152), SITE(71767)), TX(6760))); }); truthy(t108246) ? t108246 : get(c2_54732, NM(150), SITE(71768)); }); truthy(t108251) ? t108251 : Value(({ double t108250 = ({ double t108249 = ({ Value t108247 = get(c2_54732, NM(7), SITE(71769)); (num(t108247) - num(get(D11_54723, NM(7), SITE(71770)))); }); Jhypot(t108249, ({ Value t108248 = get(c2_54732, NM(8), SITE(71771)); (num(t108248) - num(get(D11_54723, NM(8), SITE(71772)))); })); }); (t108250 > (num(get(D11_54723, NM(61), SITE(71773))) * 0.95)); })); }); });
}
// size2 8326
double f7784(Value s2_54888, Value far8_54867, Value c2_54842, Box* h4_54864) { 
return ({ double t108658 = (({ double t108657 = (num(lengthOf(s2_54888, SITE(72141))) * num(far8_54867)); (t108657 - num(({ const Value t108656 = get(get(c2_54842, NM(268), SITE(72142)), NM(359), SITE(72143)); !t108656.none() ? t108656 : Value(0.24); }))); }) + 0.1); (t108658 * num(h4_54864->v)); });
}
// at19 8326
Value w7785(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_54842 = c.fn->held_()[0]; Box* h4_54864 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_54854 = num(c.fn->held_()[2]); const Value r4_54847 = c.fn->held_()[3]; const Value X_54845 = c.fn->held_()[4]; const Value Y_54846 = c.fn->held_()[5]; const Value far8_54867 = c.fn->held_()[6];  Value v_54889 = c[0]; 
Value s2_54890 = Value(toStr(Value(Jround((num(v_54889) / num(get(c2_54842, NM(2756), SITE(72144)))))))); Value a2_54891 = ({ const Value t108659 = self; ({ const Value t108660[] = {c2_54842, v_54889}; invoke(t108659, NM(2664), SITE(72145), t108660, uint32_t(2)); }); }); double C7_54892 = std::cos(num(a2_54891)); double q2_54893 = std::sin(num(a2_54891)); double wd_54894 = f7784(s2_54890, far8_54867, c2_54842, h4_54864); double ext_54895 = Jmin(((wd_54894 / 2.0) / Jmax(0.001, std::fabs(C7_54892))), ((num(h4_54864->v) / 2.0) / Jmax(0.001, std::fabs(q2_54893)))); double R6_54896 = ({ double t108662 = (ro_54854 - (num(r4_54847) * 0.165)); (t108662 - num(({ const Value t108661[] = {Value(ext_54895), Value((Jhypot(wd_54894, num(h4_54864->v)) / 2.0)), Value(0.35)}; call(G.mix2_189, undefined, t108661, uint32_t(3)); }))); });
return listed({s2_54890, add(X_54845, Value((C7_54892 * R6_54896))), add(Y_54846, Value((q2_54893 * R6_54896))), Value(wd_54894), v_54889});
}
// way 8615
Value w7811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(288), SITE(72582))) ? TX(6798) : (truthy(({ const Value t109072 = ({ const Value t109071 = ({ const Value t109067 = regex(TX(6800), ""); ({ const Value t109068[] = {get(global(NM(2815), SITE(72574)), NM(636), SITE(72575))}; invoke(t109067, NM(72), SITE(72576), t109068, uint32_t(1)); }); }); !truthy(t109071) ? t109071 : ({ const Value t109069 = get(global(NM(2815), SITE(72577)), NM(2816), SITE(72578)); ({ const Value t109070[] = {TX(6801)}; invoke(t109069, NM(201), SITE(72579), t109070, uint32_t(1)); }); }); }); !truthy(t109072) ? t109072 : Value(!equal(get(global(NM(2815), SITE(72580)), NM(2817), SITE(72581)), TX(6802))); })) ? TX(6799) : (truthy(get(global(NM(421), SITE(72572)), NM(2814), SITE(72573))) ? TX(3554) : TX(2))));
}
// function 8648
Value w7822(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t109162 = self; invoke(t109162, NM(49), SITE(72654), nullptr, uint32_t(0)); });
(void)({ const Value t109163 = self; ({ const Value t109164[] = {Value(true)}; invoke(t109163, NM(2539), SITE(72655), t109164, uint32_t(1)); }); });
return undefined;
}
// event 8681
Value w7828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55082 = c[0]; Value d_55083 = c[1]; 
if (!truthy(get(self, NM(220), SITE(72673)))) {
return undefined;
}
Value at19_55084 = undefined;
{ try {
(void)(at19_55084 = ({ Value t109189; t109189 = ({ const Value t109190 = self; const Value t109191 = get(t109190, NM(754), SITE(72674)); if (t109191.none()) goto L109188; call(t109191, t109190, nullptr, uint32_t(0)); }); L109188: t109189; }));
}
 catch (Thrown& t109187) { (void)t109187; 
} }
(void)({ const Value t109192 = self; ({ const Value t109193[] = {made(SHAPE(1399), {k_55082, at19_55084, d_55083})}; invoke(t109192, NM(2), SITE(72675), t109193, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(866), SITE(72676)), SITE(72677)), Value(30.0), 1) || equal(k_55082, TX(6819))) || equal(k_55082, TX(3027)))) {
(void)({ const bool t109194 = true; set(self, NM(1322), Value(t109194), SITE(72678)); t109194; });
}
return undefined;
}
// function 8786
Value w7838(const Call& c) { (void)c;     Value a2_55120 = c[0]; Value b_55121 = c[1]; 
return add(a2_55120, b_55121);
}
// trailOf 9953
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55523 = c[0]; Value o_55524 = c[1]; Value x_55525 = c[2]; Value y_55526 = c[3]; Value m3_55527 = c[4]; Value lit8_55528 = c[5]; 
if (((less(get(o_55524, NM(85), SITE(73496)), Value(8.0), 1) && less(get(o_55524, NM(296), SITE(73497)), Value(14.0), 1)) && less(get(get(K2_55523, NM(504), SITE(73498)), NM(729), SITE(73499)), Value(0.3), 0))) {
(void)({ const Value t110236 = self; ({ const Value t110237[] = {K2_55523, Value(({ Value t110239 = get(o_55524, NM(103), SITE(73500)); (num(t110239) - (({ Value t110238 = get(o_55524, NM(370), SITE(73501)); (num(t110238) * num(get(o_55524, NM(85), SITE(73502)))); }) * 0.5)); })), Value(({ Value t110240 = get(o_55524, NM(296), SITE(73503)); (num(t110240) * num(get(o_55524, NM(370), SITE(73504)))); })), Value(5.0), Value(({ double t110241 = (num(get(K2_55523, NM(116), SITE(73505))) / num(m3_55527)); (t110241 - num(get(K2_55523, NM(517), SITE(73506)))); })), Value(0.5)}; invoke(t110236, NM(2879), SITE(73507), t110237, uint32_t(6)); }); });
}
const Value t110242 = K2_55523; needObject(t110242); Value c2_55529 = get(t110242, NM(186), SITE(73508)); Value css12_55530 = get(t110242, NM(479), SITE(73509)); Value L5_55531 = get(t110242, NM(207), SITE(73510));
if (((!truthy(lit8_55528) || !truthy(get(self, NM(1588), SITE(73511)))) || less(get(L5_55531, NM(65), SITE(73512)), Value(0.25), 0))) {
return undefined;
}
double rel_55532 = ({ Value t110244 = get(K2_55523, NM(1527), SITE(73513)); (num(t110244) - ({ Value t110243 = get(o_55524, NM(370), SITE(73514)); (num(t110243) * num(get(o_55524, NM(296), SITE(73515)))); })); }); Value l_55533 = ({ const Value t110245[] = {Value(((rel_55532 * num(get(self, NM(1588), SITE(73516)))) * num(m3_55527))), Value((-170.0)), Value(170.0)}; call(G.clamp4_264, undefined, t110245, uint32_t(3)); });
if ((std::fabs(num(l_55533)) < 5.0)) {
return undefined;
}
double a2_55534 = ({ double t110247 = Jmin(0.75, num(get(L5_55531, NM(65), SITE(73517)))); (t110247 * num(({ const Value t110246[] = {Value((std::fabs(num(l_55533)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t110246, uint32_t(3)); }))); });
for (Walk t110248((less(get(o_55524, NM(370), SITE(73521)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K2_55523, NM(1453), SITE(73518)), Value(1.6)})}) : listed({listed({Value(0.49), get(K2_55523, NM(1451), SITE(73519)), Value(2.0)}), listed({Value((-0.49)), get(K2_55523, NM(1453), SITE(73520)), Value(1.4)})}))); t110248.next();) { const Value t110249 = listOf(t110248.now()); Value e_55535 = element(t110249, 0.0); Value col_55536 = element(t110249, 1.0); Value w_55537 = element(t110249, 2.0);
(void)({ const Value t110250 = self; ({ const Value t110251[] = {c2_55529, css12_55530, add(x_55525, Value((({ double t110252 = (num(get(o_55524, NM(370), SITE(73522))) * num(e_55535)); (t110252 * num(get(o_55524, NM(85), SITE(73523)))); }) * num(m3_55527)))), Value((num(y_55526) - (0.72 * num(m3_55527)))), l_55533, col_55536, Value((a2_55534 * (less(e_55535, Value(0.0), 1) ? 0.8 : 1.0))), w_55537}; invoke(t110250, NM(49), SITE(73524), t110251, uint32_t(8)); }); });
}
return undefined;
}
// open11 10046
Value w7938(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K2_55598 = c.fn->held_()[0];  Value X_55634 = c[0]; 
return ({ const Value t110469 = self; ({ const Value t110470[] = {K2_55598, X_55634}; invoke(t110469, NM(137), SITE(73702), t110470, uint32_t(2)); }); });
}
// n1 10859
Value w8023(const Call& c) { (void)c;     Value v_56053 = c[0]; 
double g_56054 = num(({ const Value t111155 = ({ const Value t111153 = global(NM(14), SITE(74074)); ({ Arr* t111154 = array(1); spread(t111154, v_56053); const Value t111154r = invoke(t111153, NM(1882), SITE(74075), t111154->a, uint32_t(t111154->n)); keep(t111154); t111154r; }); }); truthy(t111155) ? t111155 : Value(1.0); }));
return ({ const Value t111156 = v_56053; ({ const Value t111157[] = {Value(function(w8024, "", 1, {Value(g_56054)}, 2))}; invoke(t111156, NM(16), SITE(74076), t111157, uint32_t(1)); }); });
}
// function 11110
Value w8052(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56207 = c.fn->held_()[0];  Value s2_56210 = c[0]; 
(void)({ const Value t111336[] = {K2_56207, Value((-100.0)), Value(25.0), Value((num(s2_56210) * 55.0)), Value(12.0)}; call(G.roll_435, undefined, t111336, uint32_t(5)); });
(void)({ const Value t111337[] = {K2_56207, listed({Value(112.0), Value(24.0), Value((num(s2_56210) * 8.0))}), listed({Value(97.0), Value(78.0), Value((num(s2_56210) * 8.0))}), Value(1.8), G.CHROME_417}; call(G.rod_433, undefined, t111337, uint32_t(5)); });
return undefined;
}
// back 11944
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56439 = c[0]; 
(void)({ const Value t112068[] = {P15_56439, TX(6953)}; call(G.line_468, undefined, t112068, uint32_t(2)); });
(void)({ const Value t112069 = P15_56439; ({ const Value t112070[] = {({ const Value t112071[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112071, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t112069, NM(117), SITE(74340), t112070, uint32_t(4)); }); });
(void)({ const Value t112072 = P15_56439; ({ const Value t112073[] = {({ const Value t112074[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t112074, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112072, NM(116), SITE(74341), t112073, uint32_t(3)); }); });
(void)({ const Value t112075[] = {P15_56439, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7263, undefined, t112075, uint32_t(5)); });
(void)({ const Value t112076 = P15_56439; ({ const Value t112077[] = {TX(287), ({ const Value t112078[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t112078, uint32_t(5)); })}; invoke(t112076, NM(133), SITE(74342), t112077, uint32_t(2)); }); });
(void)({ const Value t112079 = P15_56439; ({ const Value t112080[] = {({ const Value t112081[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t112081, uint32_t(5)); }), TX(6947)}; invoke(t112079, NM(129), SITE(74343), t112080, uint32_t(2)); }); });
return undefined;
}
// back 12982
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56623 = c[0]; 
Value top3_56624 = ({ const Value t113223[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113223, uint32_t(7)); });
(void)({ const Value t113224 = P15_56623; ({ const Value t113225[] = {top3_56624, Value(0.5), TX(123), Value(0.4)}; invoke(t113224, NM(117), SITE(74671), t113225, uint32_t(4)); }); });
(void)({ const Value t113226 = P15_56623; ({ const Value t113227[] = {({ const Value t113228[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t113228, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113226, NM(116), SITE(74672), t113227, uint32_t(2)); }); });
(void)({ const Value t113229 = P15_56623; ({ const Value t113230[] = {({ const Value t113231[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t113231, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t113229, NM(127), SITE(74673), t113230, uint32_t(4)); }); });
for (Walk t113232(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t113232.next();) { const Value t113233 = listOf(t113232.now()); Value k_56625 = element(t113233, 0.0); Value x_56626 = element(t113233, 1.0);
{
(void)({ const Value t113234 = P15_56623; ({ const Value t113235[] = {({ const Value t113236[] = {x_56626, Value(279.0), Value(11.6)}; call(G.ov3_446, undefined, t113236, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113234, NM(129), SITE(74674), t113235, uint32_t(2)); }); });
(void)({ const Value t113237 = P15_56623; ({ const Value t113238[] = {({ const Value t113239[] = {x_56626, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t113239, uint32_t(3)); }), (equal(k_56625, TX(279)) ? TX(59) : TX(149))}; invoke(t113237, NM(129), SITE(74675), t113238, uint32_t(2)); }); });
(void)({ const Value t113240 = P15_56623; ({ const Value t113241[] = {({ const Value t113242[] = {x_56626, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t113242, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113240, NM(135), SITE(74676), t113241, uint32_t(4)); }); });
}
}
(void)({ const Value t113243 = P15_56623; ({ const Value t113244[] = {({ const Value t113245[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx3_445, undefined, t113245, uint32_t(5)); }), Value(1.0), TX(123), Value(0.9)}; invoke(t113243, NM(117), SITE(74677), t113244, uint32_t(4)); }); });
(void)({ const Value t113246[] = {P15_56623, ({ const Value t113247[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx3_445, undefined, t113247, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one_488, undefined, t113246, uint32_t(5)); });
(void)({ const Value t113248[] = {P15_56623, ({ const Value t113249[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx3_445, undefined, t113249, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one_488, undefined, t113248, uint32_t(5)); });
(void)({ const Value t113250 = P15_56623; ({ const Value t113251[] = {({ const Value t113252[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx3_445, undefined, t113252, uint32_t(4)); }), TX(120)}; invoke(t113250, NM(116), SITE(74678), t113251, uint32_t(2)); }); });
(void)({ const Value t113253 = P15_56623; ({ const Value t113254[] = {({ const Value t113255[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx3_445, undefined, t113255, uint32_t(5)); }), TX(119)}; invoke(t113253, NM(116), SITE(74679), t113254, uint32_t(2)); }); });
(void)({ const Value t113256[] = {P15_56623, ({ const Value t113257[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx3_445, undefined, t113257, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane_487, undefined, t113256, uint32_t(5)); });
for (Walk t113258(listed({listed({TX(60), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(143), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(144), Value(82.0), Value(146.0), Value(6.4)})})); t113258.next();) { const Value t113259 = listOf(t113258.now()); Value k_56627 = element(t113259, 0.0); Value x_56628 = element(t113259, 1.0); Value y_56629 = element(t113259, 2.0); Value r4_56630 = element(t113259, 3.0);
{
(void)({ const Value t113260 = P15_56623; ({ const Value t113261[] = {({ const Value t113262[] = {x_56628, y_56629, add(r4_56630, Value(1.4))}; call(G.ov3_446, undefined, t113262, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113260, NM(129), SITE(74680), t113261, uint32_t(2)); }); });
(void)({ const Value t113263 = P15_56623; ({ const Value t113264[] = {k_56627, ({ const Value t113265[] = {x_56628, y_56629, r4_56630}; call(G.ov3_446, undefined, t113265, uint32_t(3)); })}; invoke(t113263, NM(133), SITE(74681), t113264, uint32_t(2)); }); });
if (truthy(({ const Value t113266[] = {P15_56623}; call(G.dim_454, undefined, t113266, uint32_t(1)); }))) {
(void)({ const Value t113267 = P15_56623; ({ const Value t113268[] = {({ const Value t113269[] = {x_56628, y_56629, r4_56630}; call(G.ov3_446, undefined, t113269, uint32_t(3)); }), Value((num(y_56629) - num(r4_56630))), add(y_56629, r4_56630), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113267, NM(135), SITE(74682), t113268, uint32_t(4)); }); });
}
}
}
(void)({ const Value t113270 = P15_56623; ({ const Value t113271[] = {({ const Value t113272[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov3_446, undefined, t113272, uint32_t(3)); }), TX(59)}; invoke(t113270, NM(129), SITE(74683), t113271, uint32_t(2)); }); });
(void)({ const Value t113273 = P15_56623; ({ const Value t113274[] = {({ const Value t113275[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113275, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113273, NM(116), SITE(74684), t113274, uint32_t(2)); }); });
(void)({ const Value t113276 = P15_56623; ({ const Value t113277[] = {({ const Value t113278[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113278, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113276, NM(127), SITE(74685), t113277, uint32_t(4)); }); });
(void)({ const Value t113279 = P15_56623; ({ const Value t113280[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t113279, NM(136), SITE(74686), t113280, uint32_t(4)); }); });
(void)({ const Value t113281 = P15_56623; ({ const Value t113282[] = {({ const Value t113283[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx3_445, undefined, t113283, uint32_t(5)); }), TX(59)}; invoke(t113281, NM(116), SITE(74687), t113282, uint32_t(2)); }); });
(void)({ const Value t113284[] = {P15_56623, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t113284, uint32_t(4)); });
return undefined;
}
// nose 13439
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56686 = c[0]; 
(void)({ Value t113766 = ({ const Value t113765[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_444, undefined, t113765, uint32_t(4)); }); f97(P15_56686, t113766, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113767 = P15_56686; ({ const Value t113768[] = {TX(143), ({ const Value t113769[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_444, undefined, t113769, uint32_t(4)); })}; invoke(t113767, NM(133), SITE(74821), t113768, uint32_t(2)); }); });
Value d_56687 = ({ const Value t113770[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113770, uint32_t(7)); });
(void)({ const Value t113771[] = {P15_56686, d_56687, Value(62.0), Value(80.0)}; call(G.hole_470, undefined, t113771, uint32_t(4)); });
(void)({ const Value t113772[] = {P15_56686, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(152), Value(0.75), Value(1.4)}; call(G.slats_469, undefined, t113772, uint32_t(9)); });
(void)({ const Value t113773 = P15_56686; ({ const Value t113774[] = {d_56687, Value(1.1), TX(116), Value(0.8)}; invoke(t113773, NM(117), SITE(74822), t113774, uint32_t(4)); }); });
(void)({ const Value t113775[] = {P15_56686, ({ const Value t113776[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_447, undefined, t113776, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113775, uint32_t(4)); });
(void)({ const Value t113777 = P15_56686; ({ const Value t113778[] = {({ const Value t113779[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx3_445, undefined, t113779, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113777, NM(116), SITE(74823), t113778, uint32_t(2)); }); });
(void)({ const Value t113780 = P15_56686; ({ const Value t113781[] = {({ const Value t113782[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx3_445, undefined, t113782, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t113780, NM(116), SITE(74824), t113781, uint32_t(3)); }); });
(void)f116(P15_56686);
(void)({ const Value t113783[] = {P15_56686, Value(44.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7267, undefined, t113783, uint32_t(5)); });
return undefined;
}
// nose 13882
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56763 = c[0]; 
(void)f130(P15_56763, made(SHAPE(1423), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(120)}), Value(function(w8275, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t114068 = P15_56763; ({ const Value t114069[] = {TX(7089), Value(0.7), TX(123), Value(0.6)}; invoke(t114068, NM(128), SITE(74908), t114069, uint32_t(4)); }); });
(void)({ const Value t114070 = P15_56763; ({ const Value t114071[] = {TX(7090), Value(0.7), TX(123), Value(0.6)}; invoke(t114070, NM(117), SITE(74909), t114071, uint32_t(4)); }); });
(void)({ const Value t114072 = P15_56763; ({ const Value t114073[] = {({ const Value t114074[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t114074, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t114072, NM(127), SITE(74910), t114073, uint32_t(4)); }); });
(void)({ const Value t114075 = P15_56763; ({ const Value t114076[] = {({ const Value t114077[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t114077, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t114075, NM(117), SITE(74911), t114076, uint32_t(4)); }); });
for (Walk t114078(listed({Value(82.0), Value(100.0)})); t114078.next();) { Value x_56765 = t114078.now();
(void)({ const Value t114079 = P15_56763; ({ const Value t114080[] = {({ const Value t114081[] = {Value((num(x_56765) - 5.0)), Value(370.0), add(x_56765, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx3_445, undefined, t114081, uint32_t(5)); }), TX(149)}; invoke(t114079, NM(129), SITE(74912), t114080, uint32_t(2)); }); });
}
(void)({ const Value t114082 = P15_56763; ({ const Value t114083[] = {({ const Value t114084[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx3_445, undefined, t114084, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t114082, NM(129), SITE(74913), t114083, uint32_t(3)); }); });
(void)({ const Value t114085 = P15_56763; ({ const Value t114086[] = {({ const Value t114087[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx3_445, undefined, t114087, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t114085, NM(129), SITE(74914), t114086, uint32_t(3)); }); });
for (Walk t114088(listed({Value(52.0), Value(82.0)})); t114088.next();) { Value y_56766 = t114088.now();
(void)({ const Value t114089 = P15_56763; ({ const Value t114090[] = {({ const Value t114091[] = {Value(119.0), y_56766, Value(125.0), add(y_56766, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t114091, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114089, NM(129), SITE(74915), t114090, uint32_t(3)); }); });
}
return undefined;
}
// back 14600
Value w8334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56922 = c[0]; 
(void)({ const Value t114851[] = {P15_56922, TX(7135)}; call(G.line_468, undefined, t114851, uint32_t(2)); });
(void)({ const Value t114852 = P15_56922; ({ const Value t114853[] = {({ const Value t114854[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_447, undefined, t114854, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t114852, NM(116), SITE(75156), t114853, uint32_t(3)); }); });
(void)({ const Value t114855[] = {P15_56922, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7263, undefined, t114855, uint32_t(5)); });
(void)({ const Value t114856 = P15_56922; ({ const Value t114857[] = {TX(287), ({ const Value t114858[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx3_445, undefined, t114858, uint32_t(5)); })}; invoke(t114856, NM(133), SITE(75157), t114857, uint32_t(2)); }); });
(void)({ const Value t114859 = P15_56922; ({ const Value t114860[] = {({ const Value t114861[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx3_445, undefined, t114861, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114859, NM(116), SITE(75158), t114860, uint32_t(3)); }); });
return undefined;
}
// trunk 14947
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56989 = c[0]; Value y02_56990 = c[1]; Value y12_56991 = c[2]; Value x02_56992 = c[3]; Value x12_56993 = c[4]; Value col_56994 = c[5]; 
if (truthy(({ const Value t115263 = P15_56989; invoke(t115263, NM(200), SITE(75290), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_56995 = glue({TX(89), Value((-num(x02_56992))), TX(1), y02_56990, TX(124), Value(((-num(x02_56992)) * 0.9)), TX(1), ({ const Value t115264[] = {y02_56990, y12_56991, Value(0.35)}; call(G.I_443, undefined, t115264, uint32_t(3)); }), TX(67), Value(((-num(x12_56993)) * 0.86)), TX(1), ({ const Value t115265[] = {y02_56990, y12_56991, Value(0.5)}; call(G.I_443, undefined, t115265, uint32_t(3)); }), TX(67), Value((-num(x12_56993))), TX(1), Value((num(y12_56991) - 9.0)), TX(124), Value(((-num(x12_56993)) * 0.96)), TX(1), Value((num(y12_56991) - 1.0)), TX(67), Value(((-num(x12_56993)) * 0.5)), TX(1), add(y12_56991, Value(2.0)), TX(160), add(y12_56991, Value(4.0)), TX(124), Value((num(x12_56993) * 0.5)), TX(1), add(y12_56991, Value(2.0)), TX(67), Value((num(x12_56993) * 0.96)), TX(1), Value((num(y12_56991) - 1.0)), TX(67), x12_56993, TX(1), Value((num(y12_56991) - 9.0)), TX(124), Value((num(x12_56993) * 0.86)), TX(1), ({ const Value t115266[] = {y02_56990, y12_56991, Value(0.5)}; call(G.I_443, undefined, t115266, uint32_t(3)); }), TX(67), Value((num(x02_56992) * 0.9)), TX(1), ({ const Value t115267[] = {y02_56990, y12_56991, Value(0.35)}; call(G.I_443, undefined, t115267, uint32_t(3)); }), TX(67), x02_56992, TX(1), y02_56990, TX(91)});
(void)({ const Value t115268 = P15_56989; ({ const Value t115269[] = {d_56995, col_56994}; invoke(t115268, NM(116), SITE(75291), t115269, uint32_t(2)); }); });
(void)({ const Value t115270 = P15_56989; ({ const Value t115271[] = {d_56995, y02_56990, add(y12_56991, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t115270, NM(127), SITE(75292), t115271, uint32_t(4)); }); });
(void)({ const Value t115272 = P15_56989; ({ const Value t115273[] = {d_56995, Value((-num(x12_56993))), x12_56993, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.25), TX(70), Value(0.0)}), listed({Value(0.75), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t115272, NM(131), SITE(75293), t115273, uint32_t(4)); }); });
return d_56995;
}
// function 16153
Value w8451(const Call& c) { (void)c;   const Value P15_57227 = c.fn->held_()[0];   
return f132(P15_57227, 98.0, 112.0, 90.0);
}
// bonnet 18050
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57697 = c[0]; 
Value d_57698 = ({ const Value t120470[] = {TX(8019)}; call(G.s_576, undefined, t120470, uint32_t(1)); });
(void)({ const Value t120471 = P15_57697; ({ const Value t120472[] = {d_57698}; invoke(t120471, NM(116), SITE(77115), t120472, uint32_t(1)); }); });
(void)({ const Value t120473 = P15_57697; ({ const Value t120474[] = {d_57698, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120473, NM(127), SITE(77116), t120474, uint32_t(4)); }); });
(void)({ const Value t120475 = P15_57697; ({ const Value t120476[] = {({ const Value t120477[] = {TX(8020)}; call(G.s_576, undefined, t120477, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120475, NM(117), SITE(77117), t120476, uint32_t(4)); }); });
(void)({ const Value t120478 = P15_57697; ({ const Value t120479[] = {({ const Value t120480[] = {TX(8021)}; call(G.s_576, undefined, t120480, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120478, NM(117), SITE(77118), t120479, uint32_t(4)); }); });
(void)({ const Value t120481 = P15_57697; ({ const Value t120482[] = {({ const Value t120483[] = {TX(8022)}; call(G.s_576, undefined, t120483, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120481, NM(116), SITE(77119), t120482, uint32_t(3)); }); });
(void)({ const Value t120484 = P15_57697; ({ const Value t120485[] = {({ const Value t120486[] = {TX(8023)}; call(G.s_576, undefined, t120486, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120484, NM(116), SITE(77120), t120485, uint32_t(3)); }); });
return undefined;
}
// function 19777
Value w8585(const Call& c) { (void)c;     Value q2_57971 = c[0]; 
return get(q2_57971, NM(66), SITE(77566));
}
// function 20085
Value w8625(const Call& c) { (void)c;     Value q2_58057 = c[0]; 
return ({ const Value t121681 = q2_58057; invoke(t121681, NM(328), SITE(77651), nullptr, uint32_t(0)); });
}
// function 24044
Value w8698(const Call& c) { (void)c;     Value z_58274 = c[0]; 
return ({ const Value t122185 = z_58274; ({ const Value t122186[] = {Value(2.0)}; invoke(t122185, NM(437), SITE(77935), t122186, uint32_t(1)); }); });
}
// bonnet 26838
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58637 = c[0]; 
Value b_58638 = ({ const Value t125243[] = {TX(8757)}; call(G.shut_739, undefined, t125243, uint32_t(1)); });
(void)({ const Value t125244 = P15_58637; ({ const Value t125245[] = {b_58638, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t125244, NM(127), SITE(78926), t125245, uint32_t(4)); }); });
(void)({ const Value t125246 = P15_58637; ({ const Value t125247[] = {({ const Value t125248[] = {TX(8758)}; call(G.run2_740, undefined, t125248, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125246, NM(117), SITE(78927), t125247, uint32_t(4)); }); });
(void)({ const Value t125249 = P15_58637; ({ const Value t125250[] = {({ const Value t125251[] = {TX(8759)}; call(G.run2_740, undefined, t125251, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125249, NM(117), SITE(78928), t125250, uint32_t(4)); }); });
(void)({ const Value t125252 = P15_58637; ({ const Value t125253[] = {({ const Value t125254[] = {TX(8760)}; call(G.run2_740, undefined, t125254, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125252, NM(117), SITE(78929), t125253, uint32_t(4)); }); });
return undefined;
}
// dash 28142
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58913 = c[0]; 
(void)({ const Value t126748 = P15_58913; ({ const Value t126749[] = {({ const Value t126750[] = {TX(8972)}; call(G.half_737, undefined, t126750, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t126748, NM(116), SITE(79475), t126749, uint32_t(2)); }); });
Value in__58914 = ({ const Value t126751[] = {TX(8973)}; call(G.shut_739, undefined, t126751, uint32_t(1)); });
(void)({ const Value t126752 = P15_58913; ({ const Value t126753[] = {in__58914, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126752, NM(129), SITE(79476), t126753, uint32_t(2)); }); });
(void)({ const Value t126754 = P15_58913; ({ const Value t126755[] = {in__58914, Value((-40.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126754, NM(135), SITE(79477), t126755, uint32_t(4)); }); });
(void)({ const Value t126756 = P15_58913; ({ const Value t126757[] = {in__58914, Value(0.4), TX(70), Value(0.8)}; invoke(t126756, NM(128), SITE(79478), t126757, uint32_t(4)); }); });
for (Walk t126758(listed({listed({Value(12.6), Value((-16.0))}), listed({Value(18.0), Value((-19.0))}), listed({Value(23.4), Value((-22.2))}), listed({Value(28.6), Value((-25.8))}), listed({Value(33.4), Value((-30.6))})})); t126758.next();) { const Value t126759 = listOf(t126758.now()); Value x_58919 = element(t126759, 0.0); Value y2_58920 = element(t126759, 1.0);
(void)({ const Value t126760 = P15_58913; ({ const Value t126761[] = {({ const Value t126762[] = {x_58919, y2_58920, Value(0.55)}; call(G.ov4_741, undefined, t126762, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t126760, NM(129), SITE(79479), t126761, uint32_t(2)); }); });
}
Value low9_58915 = ({ const Value t126763[] = {TX(8974)}; call(G.shut_739, undefined, t126763, uint32_t(1)); });
(void)({ const Value t126764 = P15_58913; ({ const Value t126765[] = {low9_58915, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126764, NM(129), SITE(79480), t126765, uint32_t(2)); }); });
(void)({ const Value t126766[] = {P15_58913, low9_58915, Value(23.0), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; call(G.side22_789, undefined, t126766, uint32_t(5)); });
(void)({ const Value t126767 = P15_58913; ({ const Value t126768[] = {({ const Value t126769[] = {Value(11.9), Value((-24.8)), Value(2.5)}; call(G.ov4_741, undefined, t126769, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t126767, NM(129), SITE(79481), t126768, uint32_t(2)); }); });
(void)({ const Value t126770 = P15_58913; ({ const Value t126771[] = {({ const Value t126772[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126772, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t126770, NM(116), SITE(79482), t126771, uint32_t(2)); }); });
(void)({ const Value t126773 = P15_58913; ({ const Value t126774[] = {({ const Value t126775[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126775, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126773, NM(117), SITE(79483), t126774, uint32_t(4)); }); });
(void)({ const Value t126776 = P15_58913; ({ const Value t126777[] = {({ const Value t126778[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126778, uint32_t(3)); }), listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t126776, NM(129), SITE(79484), t126777, uint32_t(2)); }); });
(void)({ const Value t126779 = P15_58913; ({ const Value t126780[] = {({ const Value t126781[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126781, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t126779, NM(128), SITE(79485), t126780, uint32_t(4)); }); });
(void)({ const Value t126782 = P15_58913; ({ const Value t126783[] = {({ const Value t126784[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126784, uint32_t(3)); }), listed({Value(176.0), Value(181.0), Value(184.0)})}; invoke(t126782, NM(116), SITE(79486), t126783, uint32_t(2)); }); });
(void)({ const Value t126785 = P15_58913; ({ const Value t126786[] = {({ const Value t126787[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126787, uint32_t(3)); }), Value((-34.1)), Value((-14.3)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t126785, NM(127), SITE(79487), t126786, uint32_t(4)); }); });
(void)({ const Value t126788 = P15_58913; ({ const Value t126789[] = {({ const Value t126790[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126790, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t126788, NM(117), SITE(79488), t126789, uint32_t(4)); }); });
(void)({ const Value t126791 = P15_58913; ({ const Value t126792[] = {({ const Value t126793[] = {TX(8975)}; call(G.run2_740, undefined, t126793, uint32_t(1)); }), Value(1.5), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126791, NM(117), SITE(79489), t126792, uint32_t(4)); }); });
(void)({ const Value t126794 = P15_58913; ({ const Value t126795[] = {({ const Value t126796[] = {TX(8976)}; call(G.run2_740, undefined, t126796, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126794, NM(117), SITE(79490), t126795, uint32_t(4)); }); });
(void)({ const Value t126797 = P15_58913; ({ const Value t126798[] = {TX(8977), Value(1.1), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126797, NM(117), SITE(79491), t126798, uint32_t(4)); }); });
(void)({ const Value t126799 = P15_58913; ({ const Value t126800[] = {({ const Value t126801[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126801, uint32_t(4)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126799, NM(129), SITE(79492), t126800, uint32_t(2)); }); });
(void)({ const Value t126802[] = {P15_58913, ({ const Value t126803[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126803, uint32_t(4)); }), Value(10.0), Value(17.2), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126802, uint32_t(5)); });
Value y_58916 = ({ const Value t126804[] = {TX(8978)}; call(G.half_737, undefined, t126804, uint32_t(1)); });
(void)({ const Value t126805 = P15_58913; ({ const Value t126806[] = {y_58916, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126805, NM(116), SITE(79493), t126806, uint32_t(2)); }); });
(void)({ const Value t126807 = P15_58913; ({ const Value t126808[] = {y_58916, Value((-54.0)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126807, NM(127), SITE(79494), t126808, uint32_t(4)); }); });
(void)({ const Value t126809 = P15_58913; ({ const Value t126810[] = {y_58916, Value(0.4), TX(70), Value(0.8)}; invoke(t126809, NM(117), SITE(79495), t126810, uint32_t(4)); }); });
(void)({ const Value t126811 = P15_58913; ({ const Value t126812[] = {({ const Value t126813[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126813, uint32_t(4)); }), listed({Value(158.0), Value(163.0), Value(166.0)})}; invoke(t126811, NM(129), SITE(79496), t126812, uint32_t(2)); }); });
(void)({ const Value t126814 = P15_58913; ({ const Value t126815[] = {({ const Value t126816[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126816, uint32_t(4)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126814, NM(128), SITE(79497), t126815, uint32_t(4)); }); });

(void)({ const Value t126817 = P15_58913; ({ const Value t126818[] = {f8847(13.6, (-45.6), 2.7, MISSING), listed({Value(204.0), Value(207.0), Value(207.0)})}; invoke(t126817, NM(129), SITE(79498), t126818, uint32_t(2)); }); });
(void)({ const Value t126819 = P15_58913; ({ const Value t126820[] = {f8847(13.6, (-45.6), 2.7, MISSING), Value(0.3), TX(70), Value(0.6)}; invoke(t126819, NM(128), SITE(79499), t126820, uint32_t(4)); }); });
(void)({ const Value t126821 = P15_58913; ({ const Value t126822[] = {({ const Value t126823[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126823, uint32_t(4)); }), listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t126821, NM(116), SITE(79500), t126822, uint32_t(2)); }); });
(void)({ const Value t126824 = P15_58913; ({ const Value t126825[] = {({ const Value t126826[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126826, uint32_t(4)); }), Value((-51.0)), Value((-44.2)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126824, NM(127), SITE(79501), t126825, uint32_t(4)); }); });
(void)({ const Value t126827 = P15_58913; ({ const Value t126828[] = {({ const Value t126829[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126829, uint32_t(4)); }), Value(0.55), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.9)}; invoke(t126827, NM(117), SITE(79502), t126828, uint32_t(4)); }); });
(void)({ const Value t126830 = P15_58913; ({ const Value t126831[] = {({ const Value t126832[] = {Value(0.0), Value((-47.2)), Value(2.5), Value(2.2)}; call(G.ov4_741, undefined, t126832, uint32_t(4)); }), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t126830, NM(116), SITE(79503), t126831, uint32_t(2)); }); });
(void)({ const Value t126833 = P15_58913; ({ const Value t126834[] = {({ const Value t126835[] = {Value(0.0), Value((-47.2)), Value(1.0)}; call(G.ov4_741, undefined, t126835, uint32_t(3)); }), TX(70)}; invoke(t126833, NM(116), SITE(79504), t126834, uint32_t(2)); }); });
Value t_58918 = ({ const Value t126836[] = {TX(8979)}; call(G.half_737, undefined, t126836, uint32_t(1)); });
(void)({ const Value t126837 = P15_58913; ({ const Value t126838[] = {t_58918}; invoke(t126837, NM(116), SITE(79505), t126838, uint32_t(1)); }); });
(void)({ const Value t126839 = P15_58913; ({ const Value t126840[] = {t_58918, Value((-96.0)), Value((-56.4)), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.85)})})}; invoke(t126839, NM(127), SITE(79506), t126840, uint32_t(4)); }); });
(void)({ const Value t126841 = P15_58913; ({ const Value t126842[] = {TX(8980), TX(165)}; invoke(t126841, NM(129), SITE(79507), t126842, uint32_t(2)); }); });
(void)({ const Value t126843 = P15_58913; ({ const Value t126844[] = {t_58918, Value(0.45), TX(123), Value(0.7)}; invoke(t126843, NM(117), SITE(79508), t126844, uint32_t(4)); }); });
(void)({ const Value t126845 = P15_58913; ({ const Value t126846[] = {({ const Value t126847[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126847, uint32_t(4)); }), listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t126845, NM(116), SITE(79509), t126846, uint32_t(2)); }); });
(void)({ const Value t126848 = P15_58913; ({ const Value t126849[] = {({ const Value t126850[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126850, uint32_t(4)); }), Value((-100.0)), Value((-68.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t126848, NM(127), SITE(79510), t126849, uint32_t(4)); }); });
(void)({ const Value t126851 = P15_58913; ({ const Value t126852[] = {({ const Value t126853[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126853, uint32_t(4)); }), TX(120)}; invoke(t126851, NM(116), SITE(79511), t126852, uint32_t(2)); }); });
(void)({ const Value t126854 = P15_58913; ({ const Value t126855[] = {({ const Value t126856[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126856, uint32_t(4)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126854, NM(117), SITE(79512), t126855, uint32_t(4)); }); });
(void)({ const Value t126857 = P15_58913; ({ const Value t126858[] = {({ const Value t126859[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126859, uint32_t(4)); }), listed({Value(214.0), Value(198.0), Value(138.0)})}; invoke(t126857, NM(116), SITE(79513), t126858, uint32_t(2)); }); });
(void)({ const Value t126860 = P15_58913; ({ const Value t126861[] = {({ const Value t126862[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126862, uint32_t(4)); }), Value((-65.0)), Value((-58.6)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126860, NM(127), SITE(79514), t126861, uint32_t(4)); }); });
(void)({ const Value t126863 = P15_58913; ({ const Value t126864[] = {({ const Value t126865[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126865, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t126863, NM(117), SITE(79515), t126864, uint32_t(4)); }); });
return undefined;
}
// p 29100
Value f8893(Value r4_59170, double t_59171, double c2_59166, double s2_59167) { 
return glue({({ const Value t128333 = Value(((num(r4_59170) * c2_59166) - (t_59171 * s2_59167))); ({ const Value t128334[] = {Value(2.0)}; invoke(t128333, NM(437), SITE(80099), t128334, uint32_t(1)); }); }), TX(1), ({ const Value t128335 = Value(((num(r4_59170) * s2_59167) + (t_59171 * c2_59166))); ({ const Value t128336[] = {Value(2.0)}; invoke(t128335, NM(437), SITE(80100), t128336, uint32_t(1)); }); })});
}
// rear 29878
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59450 = c[0]; 
(void)({ const Value t129615 = P15_59450; ({ const Value t129616[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t129615, NM(150), SITE(80615), t129616, uint32_t(3)); }); });
(void)({ const Value t129617 = P15_59450; ({ const Value t129618[] = {TX(9546), TX(70)}; invoke(t129617, NM(116), SITE(80616), t129618, uint32_t(2)); }); });
(void)({ const Value t129619 = P15_59450; ({ const Value t129620[] = {TX(9547), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t129619, NM(116), SITE(80617), t129620, uint32_t(2)); }); });
(void)({ const Value t129621[] = {P15_59450, ({ const Value t129622[] = {G.S31_853}; call(G.hull2_835, undefined, t129622, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129621, uint32_t(4)); });
(void)({ const Value t129623[] = {P15_59450, ({ const Value t129624[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull2_835, undefined, t129624, uint32_t(1)); }), ({ const Value t129625[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull2_835, undefined, t129625, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane4_840, undefined, t129623, uint32_t(5)); });
(void)({ const Value t129626 = P15_59450; ({ const Value t129627[] = {({ const Value t129628[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull2_835, undefined, t129628, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.6), TX(120), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129626, NM(127), SITE(80618), t129627, uint32_t(4)); }); });
(void)({ const Value t129629 = P15_59450; ({ const Value t129630[] = {TX(9548), Value(0.8), TX(123), Value(0.95)}; invoke(t129629, NM(117), SITE(80619), t129630, uint32_t(4)); }); });
(void)({ const Value t129631 = P15_59450; ({ const Value t129632[] = {TX(9549), Value(0.5), TX(123), Value(0.75)}; invoke(t129631, NM(128), SITE(80620), t129632, uint32_t(4)); }); });
(void)({ const Value t129633 = P15_59450; ({ const Value t129634[] = {TX(9550), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(1973), Value(0.9)})})}; invoke(t129633, NM(127), SITE(80621), t129634, uint32_t(4)); }); });
(void)({ const Value t129635 = P15_59450; ({ const Value t129636[] = {TX(9551), Value(0.5), TX(123), Value(0.6)}; invoke(t129635, NM(117), SITE(80622), t129636, uint32_t(4)); }); });
(void)({ const Value t129637 = P15_59450; ({ const Value t129638[] = {({ const Value t129639[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_837, undefined, t129639, uint32_t(5)); }), TX(70)}; invoke(t129637, NM(116), SITE(80623), t129638, uint32_t(2)); }); });
(void)({ const Value t129640 = P15_59450; ({ const Value t129641[] = {({ const Value t129642[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_838, undefined, t129642, uint32_t(3)); }), TX(152)}; invoke(t129640, NM(116), SITE(80624), t129641, uint32_t(2)); }); });
(void)({ const Value t129643 = P15_59450; ({ const Value t129644[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t129643, NM(136), SITE(80625), t129644, uint32_t(4)); }); });
(void)({ const Value t129645 = P15_59450; ({ const Value t129646[] = {TX(9552), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129645, NM(129), SITE(80626), t129646, uint32_t(2)); }); });
(void)({ const Value t129647 = P15_59450; ({ const Value t129648[] = {TX(143), TX(9553)}; invoke(t129647, NM(133), SITE(80627), t129648, uint32_t(2)); }); });
(void)({ const Value t129649 = P15_59450; ({ const Value t129650[] = {TX(60), TX(9554)}; invoke(t129649, NM(133), SITE(80628), t129650, uint32_t(2)); }); });
(void)({ const Value t129651 = P15_59450; ({ const Value t129652[] = {TX(9555), TX(59)}; invoke(t129651, NM(129), SITE(80629), t129652, uint32_t(2)); }); });
(void)({ const Value t129653 = P15_59450; ({ const Value t129654[] = {TX(60), TX(9556)}; invoke(t129653, NM(133), SITE(80630), t129654, uint32_t(2)); }); });
(void)({ const Value t129655 = P15_59450; ({ const Value t129656[] = {TX(144), TX(9557)}; invoke(t129655, NM(133), SITE(80631), t129656, uint32_t(2)); }); });
for (Walk t129657(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t129657.next();) { Value y_59451 = t129657.now();
(void)({ const Value t129658 = P15_59450; ({ const Value t129659[] = {glue({TX(9558), y_59451, TX(9559), y_59451}), Value(0.25), TX(70), Value(0.3)}; invoke(t129658, NM(128), SITE(80632), t129659, uint32_t(4)); }); });
}
(void)({ const Value t129660 = P15_59450; ({ const Value t129661[] = {TX(9560), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129660, NM(135), SITE(80633), t129661, uint32_t(4)); }); });
(void)({ const Value t129662 = P15_59450; ({ const Value t129663[] = {TX(9561), Value(0.4), TX(123), Value(0.6)}; invoke(t129662, NM(128), SITE(80634), t129663, uint32_t(4)); }); });
(void)({ const Value t129664 = P15_59450; ({ const Value t129665[] = {TX(9562), Value(1.0), TX(123), Value(0.95)}; invoke(t129664, NM(117), SITE(80635), t129665, uint32_t(4)); }); });
(void)({ const Value t129666 = P15_59450; ({ const Value t129667[] = {({ const Value t129668[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull2_835, undefined, t129668, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129666, NM(127), SITE(80636), t129667, uint32_t(4)); }); });
(void)({ const Value t129669 = P15_59450; ({ const Value t129670[] = {({ const Value t129671[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull2_835, undefined, t129671, uint32_t(1)); }), TX(70)}; invoke(t129669, NM(116), SITE(80637), t129670, uint32_t(2)); }); });
(void)({ const Value t129672 = P15_59450; ({ const Value t129673[] = {({ const Value t129674[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull2_835, undefined, t129674, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1973), Value(0.85)}), listed({Value(1.0), TX(1973), Value(0.2)})})}; invoke(t129672, NM(127), SITE(80638), t129673, uint32_t(4)); }); });
(void)({ const Value t129675 = P15_59450; ({ const Value t129676[] = {({ const Value t129677[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_837, undefined, t129677, uint32_t(5)); }), TX(70)}; invoke(t129675, NM(116), SITE(80639), t129676, uint32_t(2)); }); });
(void)({ const Value t129678 = P15_59450; ({ const Value t129679[] = {({ const Value t129680[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129680, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t129678, NM(129), SITE(80640), t129679, uint32_t(3)); }); });
(void)({ const Value t129681 = P15_59450; ({ const Value t129682[] = {({ const Value t129683[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129683, uint32_t(5)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t129681, NM(128), SITE(80641), t129682, uint32_t(4)); }); });
(void)({ const Value t129684 = P15_59450; ({ const Value t129685[] = {({ const Value t129686[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull2_835, undefined, t129686, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.6), TX(120), Value(0.9)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t129684, NM(127), SITE(80642), t129685, uint32_t(4)); }); });
(void)({ const Value t129687 = P15_59450; ({ const Value t129688[] = {TX(9563), Value(0.4), TX(123), Value(0.5)}; invoke(t129687, NM(117), SITE(80643), t129688, uint32_t(4)); }); });
(void)({ const Value t129689 = P15_59450; ({ const Value t129690[] = {TX(9564), TX(70)}; invoke(t129689, NM(116), SITE(80644), t129690, uint32_t(2)); }); });
(void)({ const Value t129691 = P15_59450; ({ const Value t129692[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129691, NM(153), SITE(80645), t129692, uint32_t(5)); }); });
(void)({ const Value t129693 = P15_59450; ({ const Value t129694[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129693, NM(153), SITE(80646), t129694, uint32_t(5)); }); });
(void)({ const Value t129695 = P15_59450; ({ const Value t129696[] = {TX(9565), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129695, NM(135), SITE(80647), t129696, uint32_t(4)); }); });
(void)({ const Value t129697 = P15_59450; ({ const Value t129698[] = {({ const Value t129699[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull2_835, undefined, t129699, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t129697, NM(127), SITE(80648), t129698, uint32_t(4)); }); });
if (!truthy(get(get(P15_59450, NM(171), SITE(80649)), NM(1194), SITE(80650)))) {
{
(void)({ const Value t129700 = P15_59450; ({ const Value t129701[] = {TX(9566), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(120)})})}; invoke(t129700, NM(135), SITE(80651), t129701, uint32_t(4)); }); });
(void)({ const Value t129702 = P15_59450; ({ const Value t129703[] = {({ const Value t129704[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull2_835, undefined, t129704, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1973)}), listed({Value(0.45), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129702, NM(127), SITE(80652), t129703, uint32_t(4)); }); });
(void)({ const Value t129705 = P15_59450; ({ const Value t129706[] = {TX(9567), Value(0.35), TX(113), Value(0.6)}; invoke(t129705, NM(117), SITE(80653), t129706, uint32_t(4)); }); });
(void)({ const Value t129707 = P15_59450; ({ const Value t129708[] = {TX(9568), Value(0.4), TX(123), Value(0.8)}; invoke(t129707, NM(117), SITE(80654), t129708, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 30568
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59559 = c[0]; 
Value red_59560 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_59561 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t130902[] = {P15_59559, TX(9814), Value((-29.0)), Value((-23.4)), red_59560, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid2_849, undefined, t130902, uint32_t(6)); });
(void)({ const Value t130903 = P15_59559; ({ const Value t130904[] = {TX(9815), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_59561, Value(0.9)}), listed({Value(1.0), lo_59561, Value(0.25)})})}; invoke(t130903, NM(127), SITE(81102), t130904, uint32_t(4)); }); });
(void)({ const Value t130905 = P15_59559; ({ const Value t130906[] = {TX(9816), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t130905, NM(117), SITE(81103), t130906, uint32_t(4)); }); });
Value b_59562 = TX(9817);
(void)({ const Value t130907 = P15_59559; ({ const Value t130908[] = {b_59562, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t130907, NM(116), SITE(81104), t130908, uint32_t(2)); }); });
(void)({ const Value t130909 = P15_59559; ({ const Value t130910[] = {b_59562, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t130909, NM(127), SITE(81105), t130910, uint32_t(4)); }); });
(void)({ const Value t130911 = P15_59559; ({ const Value t130912[] = {b_59562, Value(0.5), TX(70), Value(0.9)}; invoke(t130911, NM(117), SITE(81106), t130912, uint32_t(4)); }); });

(void)f8968((-39.0), (-22.0), (-29.4), (-18.6), P15_59559);
(void)f8968((-39.0), (-22.0), (-40.4), (-29.8), P15_59559);
(void)f8968(17.0, 34.4, (-29.4), (-18.6), P15_59559);
(void)f8968(17.0, 35.4, (-40.4), (-29.8), P15_59559);
{ double i_59568 = 0.0;
for (; (i_59568 < 4.0); (i_59568 = (i_59568 + 1.0))) {
{
(void)({ const Value t130914 = P15_59559; ({ const Value t130915[] = {({ const Value t130916[] = {Value((19.0 + (i_59568 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_837, undefined, t130916, uint32_t(5)); }), TX(70)}; invoke(t130914, NM(116), SITE(81107), t130915, uint32_t(2)); }); });
(void)({ const Value t130917 = P15_59559; ({ const Value t130918[] = {({ const Value t130919[] = {Value((20.0 + (i_59568 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130919, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t130917, NM(116), SITE(81108), t130918, uint32_t(2)); }); });
}
} }
(void)({ const Value t130920[] = {P15_59559, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130920, uint32_t(6)); });
(void)({ const Value t130921[] = {P15_59559, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130921, uint32_t(6)); });
(void)({ const Value t130922 = P15_59559; ({ const Value t130923[] = {({ const Value t130924[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130924, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t130922, NM(116), SITE(81109), t130923, uint32_t(2)); }); });
(void)({ const Value t130925 = P15_59559; ({ const Value t130926[] = {({ const Value t130927[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130927, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t130925, NM(127), SITE(81110), t130926, uint32_t(4)); }); });
(void)({ const Value t130928[] = {P15_59559, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_846, undefined, t130928, uint32_t(6)); });
(void)({ const Value t130929[] = {P15_59559, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror2_850, undefined, t130929, uint32_t(5)); });
return undefined;
}
// front 30833
Value w8977(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59625 = c[0]; 
Value roof6_59626 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131318 = P15_59625; ({ const Value t131319[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131318, NM(150), SITE(81267), t131319, uint32_t(3)); }); });
(void)({ const Value t131320 = P15_59625; ({ const Value t131321[] = {TX(9892), TX(70)}; invoke(t131320, NM(116), SITE(81268), t131321, uint32_t(2)); }); });
Value G23_59627 = ({ const Value t131322[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131322, uint32_t(1)); });
(void)({ const Value t131323[] = {P15_59625, G23_59627, Value(54.0), Value(160.0), made(SHAPE(1418), {Value(0.4)})}; call(G.shell2_839, undefined, t131323, uint32_t(5)); });
Value c2_59628 = ({ const Value t131324[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull2_835, undefined, t131324, uint32_t(1)); });
(void)({ const Value t131325 = P15_59625; ({ const Value t131326[] = {c2_59628, roof6_59626}; invoke(t131325, NM(116), SITE(81269), t131326, uint32_t(2)); }); });
(void)({ const Value t131327 = P15_59625; ({ const Value t131328[] = {c2_59628, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131327, NM(127), SITE(81270), t131328, uint32_t(4)); }); });
(void)({ const Value t131329 = P15_59625; ({ const Value t131330[] = {c2_59628, Value(0.5), TX(70), Value(0.8)}; invoke(t131329, NM(117), SITE(81271), t131330, uint32_t(4)); }); });
(void)({ const Value t131331[] = {P15_59625, ({ const Value t131332[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull2_835, undefined, t131332, uint32_t(1)); }), ({ const Value t131333[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull2_835, undefined, t131333, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane4_840, undefined, t131331, uint32_t(5)); });
(void)({ const Value t131334 = P15_59625; ({ const Value t131335[] = {TX(9893), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131334, NM(117), SITE(81272), t131335, uint32_t(4)); }); });
(void)({ const Value t131336 = P15_59625; ({ const Value t131337[] = {TX(9894), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131336, NM(117), SITE(81273), t131337, uint32_t(4)); }); });
(void)({ const Value t131338 = P15_59625; ({ const Value t131339[] = {({ const Value t131340[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131340, uint32_t(5)); }), TX(120)}; invoke(t131338, NM(116), SITE(81274), t131339, uint32_t(2)); }); });
(void)({ const Value t131341 = P15_59625; ({ const Value t131342[] = {({ const Value t131343[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131343, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t131341, NM(117), SITE(81275), t131342, uint32_t(4)); }); });
(void)({ const Value t131344 = P15_59625; ({ const Value t131345[] = {TX(9895), Value(0.5), TX(116), Value(0.8)}; invoke(t131344, NM(117), SITE(81276), t131345, uint32_t(4)); }); });
Value w_59629 = TX(9896);
(void)({ const Value t131346 = P15_59625; ({ const Value t131347[] = {w_59629, TX(120)}; invoke(t131346, NM(129), SITE(81277), t131347, uint32_t(2)); }); });
(void)({ const Value t131348[] = {P15_59625, w_59629, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(0.22), TX(1973), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; call(G.side3_843, undefined, t131348, uint32_t(5)); });
(void)({ const Value t131349 = P15_59625; ({ const Value t131350[] = {w_59629, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.35), TX(1973), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131349, NM(135), SITE(81278), t131350, uint32_t(4)); }); });
(void)({ const Value t131351 = P15_59625; ({ const Value t131352[] = {w_59629, Value(0.5), TX(123), Value(0.7)}; invoke(t131351, NM(128), SITE(81279), t131352, uint32_t(4)); }); });
Value b_59630 = ({ const Value t131353[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull2_835, undefined, t131353, uint32_t(1)); });
(void)({ const Value t131354 = P15_59625; ({ const Value t131355[] = {b_59630, TX(120)}; invoke(t131354, NM(116), SITE(81280), t131355, uint32_t(2)); }); });
(void)({ const Value t131356 = P15_59625; ({ const Value t131357[] = {b_59630, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.5)}), listed({Value(0.32), TX(113), Value(0.15)}), listed({Value(0.5), TX(113), Value(0.05)}), listed({Value(0.68), TX(113), Value(0.15)}), listed({Value(0.8), TX(281), Value(0.5)}), listed({Value(1.0), TX(1973), Value(0.75)})})}; invoke(t131356, NM(131), SITE(81281), t131357, uint32_t(4)); }); });
(void)({ const Value t131358 = P15_59625; ({ const Value t131359[] = {b_59630, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1973), Value(0.4)}), listed({Value(0.2), TX(281), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t131358, NM(127), SITE(81282), t131359, uint32_t(4)); }); });
(void)({ const Value t131360 = P15_59625; ({ const Value t131361[] = {b_59630, Value(0.55), TX(123), Value(0.8)}; invoke(t131360, NM(117), SITE(81283), t131361, uint32_t(4)); }); });
for (Walk t131362(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t131362.next();) { const Value t131363 = listOf(t131362.now()); Value a2_59634 = element(t131363, 0.0); Value c1_59635 = element(t131363, 1.0); Value y_59636 = element(t131363, 2.0);
(void)({ const Value t131364 = P15_59625; ({ const Value t131365[] = {glue({TX(89), a2_59634, TX(9897), Value((num(a2_59634) - 1.0)), TX(9898), add(c1_59635, Value(1.0)), TX(8231), c1_59635, TX(1), y_59636}), Value(0.7), ((equal(a2_59634, Value(13.0)) || equal(a2_59634, Value(30.0))) ? TX(113) : TX(1973)), Value(0.6)}; invoke(t131364, NM(128), SITE(81284), t131365, uint32_t(4)); }); });
}
(void)({ const Value t131366 = P15_59625; ({ const Value t131367[] = {TX(9899), Value(0.5), TX(113), Value(0.5)}; invoke(t131366, NM(117), SITE(81285), t131367, uint32_t(4)); }); });
(void)({ const Value t131368 = P15_59625; ({ const Value t131369[] = {TX(9900), Value(0.4), TX(113), Value(0.5)}; invoke(t131368, NM(128), SITE(81286), t131369, uint32_t(4)); }); });
Value f3_59631 = TX(9901); Value i_59632 = TX(9902);
(void)({ const Value t131370 = P15_59625; ({ const Value t131371[] = {f3_59631, TX(116)}; invoke(t131370, NM(116), SITE(81287), t131371, uint32_t(2)); }); });
(void)({ const Value t131372 = P15_59625; ({ const Value t131373[] = {f3_59631, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131372, NM(127), SITE(81288), t131373, uint32_t(4)); }); });
(void)({ const Value t131374 = P15_59625; ({ const Value t131375[] = {f3_59631, Value(0.4), TX(70), Value(0.7)}; invoke(t131374, NM(117), SITE(81289), t131375, uint32_t(4)); }); });
(void)({ const Value t131376 = P15_59625; ({ const Value t131377[] = {i_59632, TX(70)}; invoke(t131376, NM(116), SITE(81290), t131377, uint32_t(2)); }); });
for (Walk t131378(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t131378.next();) { const Value t131379 = listOf(t131378.now()); Value y_59637 = element(t131379, 0.0); Value x_59638 = element(t131379, 1.0);
{
(void)({ const Value t131380 = P15_59625; ({ const Value t131381[] = {glue({TX(89), Value((-num(x_59638))), TX(1), y_59637, TX(69), x_59638, TX(1), y_59637}), Value(1.0), TX(152), Value(1.0)}; invoke(t131380, NM(117), SITE(81291), t131381, uint32_t(4)); }); });
(void)({ const Value t131382 = P15_59625; ({ const Value t131383[] = {glue({TX(89), Value((-num(x_59638))), TX(1), Value((num(y_59637) - 0.5)), TX(69), x_59638, TX(1), Value((num(y_59637) - 0.5))}), Value(0.3), TX(70), Value(0.6)}; invoke(t131382, NM(117), SITE(81292), t131383, uint32_t(4)); }); });
}
}
(void)({ const Value t131384 = P15_59625; ({ const Value t131385[] = {TX(9903), Value(0.8), TX(152), Value(0.9)}; invoke(t131384, NM(128), SITE(81293), t131385, uint32_t(4)); }); });
(void)({ const Value t131386 = P15_59625; ({ const Value t131387[] = {TX(9904), TX(128)}; invoke(t131386, NM(129), SITE(81294), t131387, uint32_t(2)); }); });
(void)({ const Value t131388 = P15_59625; ({ const Value t131389[] = {TX(9905), Value(0.4), TX(70), Value(0.7)}; invoke(t131388, NM(128), SITE(81295), t131389, uint32_t(4)); }); });
(void)({ const Value t131390[] = {P15_59625, Value(49.6), Value(81.4), Value(7.4), TX(117)}; call(G.glassRound_845, undefined, t131390, uint32_t(5)); });
(void)({ const Value t131391 = P15_59625; ({ const Value t131392[] = {({ const Value t131393[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_838, undefined, t131393, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t131391, NM(129), SITE(81296), t131392, uint32_t(3)); }); });
(void)({ const Value t131394 = P15_59625; ({ const Value t131395[] = {({ const Value t131396[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_838, undefined, t131396, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t131394, NM(129), SITE(81297), t131395, uint32_t(2)); }); });
(void)({ const Value t131397 = P15_59625; ({ const Value t131398[] = {TX(143), ({ const Value t131399[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_838, undefined, t131399, uint32_t(3)); })}; invoke(t131397, NM(133), SITE(81298), t131398, uint32_t(2)); }); });
(void)({ const Value t131400 = P15_59625; ({ const Value t131401[] = {({ const Value t131402[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_838, undefined, t131402, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t131400, NM(128), SITE(81299), t131401, uint32_t(4)); }); });
(void)({ const Value t131403 = P15_59625; ({ const Value t131404[] = {TX(9906), TX(92), Value(0.5)}; invoke(t131403, NM(129), SITE(81300), t131404, uint32_t(3)); }); });
Value m3_59633 = TX(9907);
(void)({ const Value t131405 = P15_59625; ({ const Value t131406[] = {m3_59633, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131405, NM(116), SITE(81301), t131406, uint32_t(2)); }); });
(void)({ const Value t131407 = P15_59625; ({ const Value t131408[] = {m3_59633, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131407, NM(127), SITE(81302), t131408, uint32_t(4)); }); });
(void)({ const Value t131409 = P15_59625; ({ const Value t131410[] = {m3_59633, Value(0.45), TX(70), Value(0.7)}; invoke(t131409, NM(117), SITE(81303), t131410, uint32_t(4)); }); });
(void)({ const Value t131411 = P15_59625; ({ const Value t131412[] = {({ const Value t131413[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131413, uint32_t(3)); }), TX(128)}; invoke(t131411, NM(129), SITE(81304), t131412, uint32_t(2)); }); });
(void)({ const Value t131414 = P15_59625; ({ const Value t131415[] = {({ const Value t131416[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131416, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131414, NM(128), SITE(81305), t131415, uint32_t(4)); }); });
(void)({ const Value t131417 = P15_59625; ({ const Value t131418[] = {TX(9908), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t131417, NM(129), SITE(81306), t131418, uint32_t(2)); }); });
(void)({ const Value t131419 = P15_59625; ({ const Value t131420[] = {TX(9908), Value(0.4), TX(70), Value(0.7)}; invoke(t131419, NM(128), SITE(81307), t131420, uint32_t(4)); }); });
(void)({ const Value t131421 = P15_59625; ({ const Value t131422[] = {({ const Value t131423[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_837, undefined, t131423, uint32_t(5)); }), TX(70)}; invoke(t131421, NM(129), SITE(81308), t131422, uint32_t(2)); }); });
(void)({ const Value t131424 = P15_59625; ({ const Value t131425[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t131424, NM(136), SITE(81309), t131425, uint32_t(4)); }); });
return undefined;
}
// draw 31487
Value w8998(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59778 = c[0]; 
Value s2_59779 = TX(10116);
(void)({ const Value t132449 = P15_59778; ({ const Value t132450[] = {s2_59779, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t132449, NM(129), SITE(81711), t132450, uint32_t(2)); }); });
(void)({ const Value t132451 = P15_59778; ({ const Value t132452[] = {s2_59779, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t132451, NM(135), SITE(81712), t132452, uint32_t(4)); }); });
(void)({ const Value t132453 = P15_59778; ({ const Value t132454[] = {s2_59779, Value(0.35), TX(70), Value(0.8)}; invoke(t132453, NM(128), SITE(81713), t132454, uint32_t(4)); }); });
for (Walk t132455(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t132455.next();) { Value y_59782 = t132455.now();
(void)({ const Value t132456 = P15_59778; ({ const Value t132457[] = {({ const Value t132458[] = {Value(11.0), y_59782, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_837, undefined, t132458, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132456, NM(116), SITE(81714), t132457, uint32_t(2)); }); });
}
Value l_59780 = TX(10117);
(void)({ const Value t132459 = P15_59778; ({ const Value t132460[] = {l_59780, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132459, NM(116), SITE(81715), t132460, uint32_t(2)); }); });
(void)({ const Value t132461 = P15_59778; ({ const Value t132462[] = {l_59780, Value(0.4), TX(70), Value(0.8)}; invoke(t132461, NM(117), SITE(81716), t132462, uint32_t(4)); }); });
(void)({ const Value t132463[] = {P15_59778, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim2_848, undefined, t132463, uint32_t(5)); });
Value b_59781 = TX(10118);
(void)({ const Value t132464 = P15_59778; ({ const Value t132465[] = {b_59781, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132464, NM(116), SITE(81717), t132465, uint32_t(2)); }); });
(void)({ const Value t132466 = P15_59778; ({ const Value t132467[] = {b_59781, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t132466, NM(127), SITE(81718), t132467, uint32_t(4)); }); });
(void)({ const Value t132468 = P15_59778; ({ const Value t132469[] = {b_59781, Value(0.45), TX(70), Value(0.85)}; invoke(t132468, NM(117), SITE(81719), t132469, uint32_t(4)); }); });
(void)({ const Value t132470 = P15_59778; ({ const Value t132471[] = {({ const Value t132472[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_838, undefined, t132472, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t132470, NM(117), SITE(81720), t132471, uint32_t(4)); }); });
return undefined;
}
// lens2 33159
Value w9063(const Call& c) { (void)c;     Value P15_60281 = c[0]; Value d_60282 = c[1]; Value y02_60283 = c[2]; Value y12_60284 = c[3]; 
return ({ const Value t135259 = P15_60281; ({ const Value t135260[] = {d_60282, y02_60283, y12_60284, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t135259, NM(135), SITE(82826), t135260, uint32_t(4)); }); });
}
// rear 34859
Value w9128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60661 = c[0]; 
Value B14_60662 = ({ const Value t138517[] = {G.E44_915}; call(G.half_737, undefined, t138517, uint32_t(1)); });
(void)({ const Value t138518 = P15_60661; ({ const Value t138519[] = {B14_60662, TX(120)}; invoke(t138518, NM(116), SITE(83952), t138519, uint32_t(2)); }); });
(void)({ const Value t138520 = P15_60661; ({ const Value t138521[] = {B14_60662, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138520, NM(127), SITE(83953), t138521, uint32_t(4)); }); });
(void)({ const Value t138522 = P15_60661; ({ const Value t138523[] = {({ const Value t138524[] = {TX(11269)}; call(G.run2_740, undefined, t138524, uint32_t(1)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t138522, NM(128), SITE(83954), t138523, uint32_t(4)); }); });
if (!truthy(get(get(P15_60661, NM(171), SITE(83955)), NM(172), SITE(83956)))) {
{
(void)({ const Value t138525 = P15_60661; ({ const Value t138526[] = {({ const Value t138527[] = {TX(11270)}; call(G.half_737, undefined, t138527, uint32_t(1)); }), ({ const Value t138528[] = {P15_60661}; call(G.CLOTH_920, undefined, t138528, uint32_t(1)); })}; invoke(t138525, NM(116), SITE(83957), t138526, uint32_t(2)); }); });
(void)({ const Value t138529 = P15_60661; ({ const Value t138530[] = {({ const Value t138531[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138531, uint32_t(4)); }), G.HELM2_919}; invoke(t138529, NM(116), SITE(83958), t138530, uint32_t(2)); }); });
(void)({ const Value t138532 = P15_60661; ({ const Value t138533[] = {({ const Value t138534[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138534, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138532, NM(127), SITE(83959), t138533, uint32_t(4)); }); });
}
}
(void)({ const Value t138535 = P15_60661; ({ const Value t138536[] = {({ const Value t138537[] = {TX(11271)}; call(G.half_737, undefined, t138537, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t138535, NM(116), SITE(83960), t138536, uint32_t(2)); }); });
if (!truthy(get(get(P15_60661, NM(171), SITE(83961)), NM(1194), SITE(83962)))) {
{
(void)({ const Value t138538 = P15_60661; ({ const Value t138539[] = {({ const Value t138540[] = {TX(11272)}; call(G.run2_740, undefined, t138540, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138538, NM(117), SITE(83963), t138539, uint32_t(4)); }); });
(void)({ const Value t138541 = P15_60661; ({ const Value t138542[] = {({ const Value t138543[] = {TX(11273)}; call(G.run2_740, undefined, t138543, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138541, NM(117), SITE(83964), t138542, uint32_t(4)); }); });
}
}
(void)({ const Value t138544 = P15_60661; ({ const Value t138545[] = {({ const Value t138546[] = {TX(11274)}; call(G.half_737, undefined, t138546, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t138544, NM(116), SITE(83965), t138545, uint32_t(2)); }); });
for (Walk t138547(listed({Value(1.0), Value((-1.0))})); t138547.next();) { Value s2_60665 = t138547.now();
{
Value c2_60666 = ({ const Value t138548[] = {glue({Value((num(s2_60665) * 13.0)), TX(11275), Value((num(s2_60665) * 25.4)), TX(11276), Value((num(s2_60665) * 30.6)), TX(11275), Value((num(s2_60665) * 18.6)), TX(11277)})}; call(G.shut_739, undefined, t138548, uint32_t(1)); });
(void)({ const Value t138549 = P15_60661; ({ const Value t138550[] = {c2_60666, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138549, NM(116), SITE(83966), t138550, uint32_t(2)); }); });
(void)({ const Value t138551 = P15_60661; ({ const Value t138552[] = {c2_60666, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138551, NM(127), SITE(83967), t138552, uint32_t(4)); }); });
(void)({ const Value t138553 = P15_60661; ({ const Value t138554[] = {c2_60666, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t138553, NM(117), SITE(83968), t138554, uint32_t(4)); }); });
for (Walk t138555(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t138555.next();) { const Value t138556 = listOf(t138555.now()); Value x_60667 = element(t138556, 0.0); Value y_60668 = element(t138556, 1.0);
(void)({ const Value t138557 = P15_60661; ({ const Value t138558[] = {({ const Value t138559[] = {Value((num(s2_60665) * num(x_60667))), y_60668, Value(0.7)}; call(G.ov4_741, undefined, t138559, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t138557, NM(116), SITE(83969), t138558, uint32_t(2)); }); });
}
(void)({ const Value t138560 = P15_60661; ({ const Value t138561[] = {({ const Value t138562[] = {Value((num(s2_60665) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138562, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t138560, NM(116), SITE(83970), t138561, uint32_t(2)); }); });
(void)({ const Value t138563 = P15_60661; ({ const Value t138564[] = {({ const Value t138565[] = {Value((num(s2_60665) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov4_741, undefined, t138565, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t138563, NM(116), SITE(83971), t138564, uint32_t(2)); }); });
(void)({ const Value t138566 = P15_60661; ({ const Value t138567[] = {({ const Value t138568[] = {Value((num(s2_60665) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138568, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t138566, NM(117), SITE(83972), t138567, uint32_t(4)); }); });
(void)({ const Value t138569 = P15_60661; ({ const Value t138570[] = {({ const Value t138571[] = {Value(((num(s2_60665) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box4_742, undefined, t138571, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t138569, NM(127), SITE(83973), t138570, uint32_t(4)); }); });
}
}
for (Walk t138572(listed({Value(1.0), Value((-1.0))})); t138572.next();) { Value s2_60669 = t138572.now();
{
(void)({ const Value t138573 = P15_60661; ({ const Value t138574[] = {glue({TX(89), Value((num(s2_60669) * 34.0)), TX(11278), Value((num(s2_60669) * 43.0)), TX(11279)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t138573, NM(128), SITE(83974), t138574, uint32_t(4)); }); });
{ double i_60670 = 0.0;
for (; (i_60670 < 7.0); (i_60670 = (i_60670 + 1.0))) {
(void)({ const Value t138576 = P15_60661; ({ const Value t138577[] = {glue({TX(89), Value((num(s2_60669) * (31.4 + (i_60670 * 1.35)))), TX(1), Value((47.4 - (i_60670 * 3.9))), TX(69), Value((num(s2_60669) * (39.0 + (i_60670 * 1.35)))), TX(1), Value((49.0 - (i_60670 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t138576, NM(128), SITE(83975), t138577, uint32_t(4)); }); });
} }
(void)({ const Value t138578[] = {P15_60661, Value((num(s2_60669) * 12.0)), Value(54.0), Value((num(s2_60669) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_917, undefined, t138578, uint32_t(6)); });
(void)({ const Value t138579[] = {P15_60661, Value((num(s2_60669) * 15.0)), Value(33.0), Value((num(s2_60669) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_917, undefined, t138579, uint32_t(6)); });
(void)({ const Value t138580 = P15_60661; ({ const Value t138581[] = {({ const Value t138582[] = {Value((num(s2_60669) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov4_741, undefined, t138582, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138580, NM(129), SITE(83976), t138581, uint32_t(2)); }); });
(void)({ const Value t138583 = P15_60661; ({ const Value t138584[] = {({ const Value t138585[] = {Value((num(s2_60669) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov4_741, undefined, t138585, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138583, NM(129), SITE(83977), t138584, uint32_t(2)); }); });
(void)({ const Value t138586[] = {P15_60661, Value((num(s2_60669) * 12.0)), Value(17.0), Value((num(s2_60669) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_917, undefined, t138586, uint32_t(6)); });
(void)({ const Value t138587[] = {P15_60661, Value((num(s2_60669) * 14.0)), Value(24.0), Value((num(s2_60669) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_917, undefined, t138587, uint32_t(6)); });
(void)({ const Value t138588[] = {P15_60661, Value((num(s2_60669) * 57.0)), Value(53.0), Value((num(s2_60669) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_917, undefined, t138588, uint32_t(6)); });
}
}
Value G23_60663 = ({ const Value t138589[] = {TX(11280)}; call(G.half_737, undefined, t138589, uint32_t(1)); });
(void)({ const Value t138590 = P15_60661; ({ const Value t138591[] = {G23_60663, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138590, NM(116), SITE(83978), t138591, uint32_t(2)); }); });
(void)({ const Value t138592 = P15_60661; ({ const Value t138593[] = {G23_60663, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138592, NM(127), SITE(83979), t138593, uint32_t(4)); }); });
(void)({ const Value t138594 = P15_60661; ({ const Value t138595[] = {G23_60663, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138594, NM(131), SITE(83980), t138595, uint32_t(4)); }); });
(void)({ const Value t138596 = P15_60661; ({ const Value t138597[] = {G23_60663, Value(0.5), TX(70), Value(0.8)}; invoke(t138596, NM(117), SITE(83981), t138597, uint32_t(4)); }); });
for (Walk t138598(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t138598.next();) { Value x_60671 = t138598.now();
(void)({ const Value t138599 = P15_60661; ({ const Value t138600[] = {glue({TX(89), x_60671, TX(11281)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t138599, NM(128), SITE(83982), t138600, uint32_t(4)); }); });
}
for (Walk t138601(listed({Value(23.6), Value(31.0), Value(38.6)})); t138601.next();) { Value y_60672 = t138601.now();
(void)({ const Value t138602 = P15_60661; ({ const Value t138603[] = {glue({TX(11282), y_60672, TX(11283)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t138602, NM(128), SITE(83983), t138603, uint32_t(4)); }); });
}
for (Walk t138604(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t138604.next();) { const Value t138605 = listOf(t138604.now()); Value x_60673 = element(t138605, 0.0); Value y_60674 = element(t138605, 1.0);
(void)({ const Value t138606 = P15_60661; ({ const Value t138607[] = {({ const Value t138608[] = {x_60673, y_60674, Value(0.9)}; call(G.ov4_741, undefined, t138608, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138606, NM(116), SITE(83984), t138607, uint32_t(2)); }); });
}
Value C7_60664 = ({ const Value t138609[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box4_742, undefined, t138609, uint32_t(5)); });
(void)({ const Value t138610 = P15_60661; ({ const Value t138611[] = {C7_60664, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t138610, NM(116), SITE(83985), t138611, uint32_t(2)); }); });
(void)({ const Value t138612 = P15_60661; ({ const Value t138613[] = {C7_60664, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)})})}; invoke(t138612, NM(127), SITE(83986), t138613, uint32_t(4)); }); });
(void)({ const Value t138614 = P15_60661; ({ const Value t138615[] = {C7_60664, Value(0.4), TX(70), Value(0.6)}; invoke(t138614, NM(117), SITE(83987), t138615, uint32_t(4)); }); });
(void)({ const Value t138616 = P15_60661; ({ const Value t138617[] = {TX(11284), Value(1.0), TX(70), Value(0.85)}; invoke(t138616, NM(128), SITE(83988), t138617, uint32_t(4)); }); });
(void)({ const Value t138618 = P15_60661; ({ const Value t138619[] = {({ const Value t138620[] = {TX(11285)}; call(G.run2_740, undefined, t138620, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138618, NM(117), SITE(83989), t138619, uint32_t(4)); }); });
(void)({ const Value t138621 = P15_60661; ({ const Value t138622[] = {({ const Value t138623[] = {TX(11286)}; call(G.run2_740, undefined, t138623, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138621, NM(117), SITE(83990), t138622, uint32_t(4)); }); });
(void)({ const Value t138624 = P15_60661; ({ const Value t138625[] = {({ const Value t138626[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov4_741, undefined, t138626, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138624, NM(116), SITE(83991), t138625, uint32_t(2)); }); });
(void)({ const Value t138627 = P15_60661; ({ const Value t138628[] = {TX(287), ({ const Value t138629[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov4_741, undefined, t138629, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t138627, NM(133), SITE(83992), t138628, uint32_t(3)); }); });
if (!truthy(get(get(P15_60661, NM(171), SITE(83993)), NM(1194), SITE(83994)))) {
for (Walk t138630(listed({Value(1.0), Value((-1.0))})); t138630.next();) { Value s2_60675 = t138630.now();
{
(void)({ const Value t138631 = P15_60661; ({ const Value t138632[] = {glue({TX(89), Value((num(s2_60675) * 14.0)), TX(11287), Value((num(s2_60675) * 24.0)), TX(11288)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138631, NM(128), SITE(83995), t138632, uint32_t(4)); }); });
(void)({ const Value t138633 = P15_60661; ({ const Value t138634[] = {glue({TX(89), Value((num(s2_60675) * 13.4)), TX(11289), Value((num(s2_60675) * 23.0)), TX(11288)}), Value(1.4), TX(92), Value(0.5)}; invoke(t138633, NM(128), SITE(83996), t138634, uint32_t(4)); }); });
}
}
}
(void)({ const Value t138635 = P15_60661; ({ const Value t138636[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t138635, NM(153), SITE(83997), t138636, uint32_t(3)); }); });
(void)({ const Value t138637 = P15_60661; ({ const Value t138638[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138637, NM(150), SITE(83998), t138638, uint32_t(3)); }); });
(void)({ const Value t138639 = P15_60661; ({ const Value t138640[] = {({ const Value t138641[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box4_742, undefined, t138641, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138639, NM(135), SITE(83999), t138640, uint32_t(4)); }); });
{ double y_60676 = 5.0;
for (; (y_60676 < 68.0); (void)(y_60676 = (y_60676 + 4.2))) {
for (Walk t138643(listed({Value(66.0), Value(74.4), Value(82.8)})); t138643.next();) { Value x_60677 = t138643.now();
(void)({ const Value t138644 = P15_60661; ({ const Value t138645[] = {glue({TX(89), x_60677, TX(1), Value(y_60676), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138644, NM(128), SITE(84000), t138645, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 35105
Value w9146(const Call& c) { (void)c;     Value q2_60789 = c[0]; 
return element(q2_60789, 0.0);
}
// draw 35239
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60895 = c[0]; Value L5_60896 = c[1]; Value X_60897 = c[2]; 
(void)({ const Value t139223 = P15_60895; ({ const Value t139224[] = {glue({TX(11325), ({ const Value t139225[] = {Value((num(L5_60896) - 4.0))}; call(G.N3_922, undefined, t139225, uint32_t(1)); })}), Value(1.4), TX(70), Value(0.7)}; invoke(t139223, NM(117), SITE(84173), t139224, uint32_t(4)); }); });
Value q2_60898 = ({ const Value t139226[] = {Value((num(L5_60896) * 0.5))}; call(X_60897, undefined, t139226, uint32_t(1)); });
(void)({ const Value t139227[] = {P15_60895, glue({TX(89), ({ const Value t139228[] = {Value((num(q2_60898) * 0.62))}; call(G.N3_922, undefined, t139228, uint32_t(1)); }), TX(6916), ({ const Value t139229[] = {Value((num(q2_60898) * 0.62))}; call(G.N3_922, undefined, t139229, uint32_t(1)); }), TX(1), ({ const Value t139230[] = {Value((num(L5_60896) - 8.0))}; call(G.N3_922, undefined, t139230, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_928, undefined, t139227, uint32_t(4)); });
(void)({ const Value t139231[] = {P15_60895, glue({TX(89), ({ const Value t139232[] = {Value((num(q2_60898) * 0.12))}; call(G.N3_922, undefined, t139232, uint32_t(1)); }), TX(11265), ({ const Value t139233[] = {Value((num(q2_60898) * 0.12))}; call(G.N3_922, undefined, t139233, uint32_t(1)); }), TX(1), ({ const Value t139234[] = {Value((num(L5_60896) - 10.0))}; call(G.N3_922, undefined, t139234, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139231, uint32_t(4)); });
(void)({ const Value t139235[] = {P15_60895, Value((num(q2_60898) * 0.62)), Value((num(q2_60898) * 0.62)), Value(0.0), add(L5_60896, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_923, undefined, t139235, uint32_t(7)); });
(void)({ const Value t139236 = P15_60895; ({ const Value t139237[] = {glue({TX(89), ({ const Value t139238[] = {Value(((-num(({ const Value t139239[] = {L5_60896}; call(X_60897, undefined, t139239, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139238, uint32_t(1)); }), TX(1), ({ const Value t139240[] = {Value((num(L5_60896) - 24.0))}; call(G.N3_922, undefined, t139240, uint32_t(1)); }), TX(69), ({ const Value t139241[] = {add(({ const Value t139242[] = {L5_60896}; call(X_60897, undefined, t139242, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139241, uint32_t(1)); }), TX(1), ({ const Value t139243[] = {Value((num(L5_60896) - 24.0))}; call(G.N3_922, undefined, t139243, uint32_t(1)); }), TX(69), ({ const Value t139244[] = {add(({ const Value t139245[] = {L5_60896}; call(X_60897, undefined, t139245, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139244, uint32_t(1)); }), TX(1), ({ const Value t139246[] = {add(L5_60896, Value(6.0))}; call(G.N3_922, undefined, t139246, uint32_t(1)); }), TX(69), ({ const Value t139247[] = {Value(((-num(({ const Value t139248[] = {L5_60896}; call(X_60897, undefined, t139248, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139247, uint32_t(1)); }), TX(1), ({ const Value t139249[] = {add(L5_60896, Value(6.0))}; call(G.N3_922, undefined, t139249, uint32_t(1)); }), TX(91)}), TX(116), Value(0.9)}; invoke(t139236, NM(116), SITE(84174), t139237, uint32_t(3)); }); });
(void)({ const Value t139250 = P15_60895; ({ const Value t139251[] = {glue({TX(89), ({ const Value t139252[] = {Value(((-num(({ const Value t139253[] = {L5_60896}; call(X_60897, undefined, t139253, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139252, uint32_t(1)); }), TX(1), ({ const Value t139254[] = {Value((num(L5_60896) - 24.6))}; call(G.N3_922, undefined, t139254, uint32_t(1)); }), TX(69), ({ const Value t139255[] = {add(({ const Value t139256[] = {L5_60896}; call(X_60897, undefined, t139256, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139255, uint32_t(1)); }), TX(1), ({ const Value t139257[] = {Value((num(L5_60896) - 24.6))}; call(G.N3_922, undefined, t139257, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139250, NM(117), SITE(84175), t139251, uint32_t(4)); }); });
for (Walk t139258(listed({Value(0.12), Value(0.88)})); t139258.next();) { Value y_60899 = t139258.now();
{ double i_60900 = 0.0;
for (; (i_60900 < 5.0); (i_60900 = (i_60900 + 1.0))) {
(void)({ const Value t139260 = P15_60895; ({ const Value t139261[] = {({ const Value t139262[] = {Value(((num(q2_60898) * (0.2 + (i_60900 * 0.16))) - 0.8)), Value(((num(L5_60896) * num(y_60899)) - 0.8)), Value(((num(q2_60898) * (0.2 + (i_60900 * 0.16))) + 0.8)), Value(((num(L5_60896) * num(y_60899)) + 0.8)), Value(0.79)}; call(G.box6_932, undefined, t139262, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t139260, NM(129), SITE(84176), t139261, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 35573
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61140 = c[0]; Value L5_61141 = c[1]; Value X_61142 = c[2]; 
const Value t139810 = listOf(({ const Value t139809[] = {P15_61140, L5_61141, X_61142, made(SHAPE(1479), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap_926, undefined, t139809, uint32_t(4)); })); Value x_61143 = element(t139810, 0.0); Value y_61144 = element(t139810, 1.0);
(void)({ const Value t139811[] = {P15_61140, ({ const Value t139812[] = {Value((num(x_61143) * 0.56)), Value(0.0), Value((num(x_61143) * 0.5)), Value((num(y_61144) - 3.0))}; call(G.between_937, undefined, t139812, uint32_t(4)); }), Value(0.0), y_61144, Value(0.08)}; call(G.raise_929, undefined, t139811, uint32_t(5)); });
(void)({ const Value t139813[] = {P15_61140, ({ const Value t139814[] = {Value((num(x_61143) * 0.56)), Value(0.0), Value((num(x_61143) * 0.5)), Value((num(y_61144) - 3.0))}; call(G.two3_935, undefined, t139814, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139813, uint32_t(3)); });
(void)({ const Value t139815[] = {P15_61140, Value((num(x_61143) * 0.34)), Value(14.0)}; call(G.jets_934, undefined, t139815, uint32_t(3)); });
return undefined;
}
// crank5 37047
Value w9342(const Call& c) { (void)c;     Value D11_61656 = c[0]; Value b_61657 = c[1]; Value h4_61658 = c[2]; Value x_61659 = c[3]; Value y_61660 = c[4]; Value t141821 = c[5]; if (t141821.undef()) t141821 = TX(152); Value col_61661 = t141821; 
(void)({ const Value t141822 = D11_61656; ({ const Value t141823[] = {({ const Value t141824 = D11_61656; ({ const Value t141825[] = {b_61657, h4_61658, Value(2.4)}; invoke(t141824, NM(15), SITE(85227), t141825, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141822, NM(116), SITE(85228), t141823, uint32_t(4)); }); });
(void)({ const Value t141826 = D11_61656; ({ const Value t141827[] = {({ const Value t141828 = D11_61656; ({ const Value t141829[] = {b_61657, h4_61658, Value(2.4)}; invoke(t141828, NM(15), SITE(85229), t141829, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141826, NM(48), SITE(85230), t141827, uint32_t(5)); }); });
(void)({ const Value t141830 = D11_61656; ({ const Value t141831[] = {listed({listed({b_61657, h4_61658}), listed({add(b_61657, x_61659), add(h4_61658, y_61660)})}), Value(1.7), col_61661, Value(1.0), Value(3.0)}; invoke(t141830, NM(117), SITE(85231), t141831, uint32_t(5)); }); });
(void)({ const Value t141832 = D11_61656; ({ const Value t141833[] = {({ const Value t141834 = D11_61656; ({ const Value t141835[] = {add(b_61657, x_61659), add(h4_61658, y_61660), Value(2.0)}; invoke(t141834, NM(15), SITE(85232), t141835, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t141832, NM(116), SITE(85233), t141833, uint32_t(4)); }); });
(void)({ const Value t141836 = D11_61656; ({ const Value t141837[] = {({ const Value t141838 = D11_61656; ({ const Value t141839[] = {add(b_61657, x_61659), add(h4_61658, y_61660), Value(2.0)}; invoke(t141838, NM(15), SITE(85234), t141839, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141836, NM(48), SITE(85235), t141837, uint32_t(5)); }); });
return undefined;
}
// door 37065
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61662 = c[0]; 
(void)({ const Value t141840 = D11_61662; ({ const Value t141841[] = {TX(11555), TX(120)}; invoke(t141840, NM(116), SITE(85236), t141841, uint32_t(2)); }); });
(void)({ const Value t141842 = D11_61662; ({ const Value t141843[] = {TX(11556), Value(0.5), TX(70), Value(0.7)}; invoke(t141842, NM(117), SITE(85237), t141843, uint32_t(4)); }); });
Value I2_61663 = TX(11557);
(void)({ const Value t141844 = D11_61662; ({ const Value t141845[] = {I2_61663, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141844, NM(116), SITE(85238), t141845, uint32_t(2)); }); });
(void)({ const Value t141846 = D11_61662; ({ const Value t141847[] = {I2_61663, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t141846, NM(48), SITE(85239), t141847, uint32_t(4)); }); });
for (Walk t141848(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t141848.next();) { const Value t141849 = listOf(t141848.now()); Value b_61664 = element(t141849, 0.0); Value h4_61665 = element(t141849, 1.0);
{
(void)({ const Value t141850 = D11_61662; ({ const Value t141851[] = {({ const Value t141852 = D11_61662; ({ const Value t141853[] = {b_61664, h4_61665, Value(1.0)}; invoke(t141852, NM(15), SITE(85240), t141853, uint32_t(3)); }); }), TX(70), Value(1.0), Value(1.0)}; invoke(t141850, NM(116), SITE(85241), t141851, uint32_t(4)); }); });
(void)({ const Value t141854 = D11_61662; ({ const Value t141855[] = {({ const Value t141856 = D11_61662; ({ const Value t141857[] = {b_61664, h4_61665, Value(1.0)}; invoke(t141856, NM(15), SITE(85242), t141857, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.6), Value(1.0)}; invoke(t141854, NM(48), SITE(85243), t141855, uint32_t(5)); }); });
}
}
(void)({ const Value t141858[] = {D11_61662, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_969, undefined, t141858, uint32_t(6)); });
(void)({ const Value t141859 = D11_61662; ({ const Value t141860[] = {({ const Value t141861 = D11_61662; ({ const Value t141862[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t141861, NM(488), SITE(85244), t141862, uint32_t(5)); }); }), TX(70)}; invoke(t141859, NM(116), SITE(85245), t141860, uint32_t(2)); }); });
(void)({ const Value t141863 = D11_61662; ({ const Value t141864[] = {({ const Value t141865 = D11_61662; ({ const Value t141866[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t141865, NM(488), SITE(85246), t141866, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141863, NM(116), SITE(85247), t141864, uint32_t(4)); }); });
(void)({ const Value t141867 = D11_61662; ({ const Value t141868[] = {TX(11558), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141867, NM(116), SITE(85248), t141868, uint32_t(2)); }); });
(void)({ const Value t141869 = D11_61662; ({ const Value t141870[] = {TX(11559), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t141869, NM(117), SITE(85249), t141870, uint32_t(4)); }); });
(void)({ const Value t141871 = D11_61662; ({ const Value t141872[] = {TX(11560), Value(0.4), TX(70), Value(0.6)}; invoke(t141871, NM(117), SITE(85250), t141872, uint32_t(4)); }); });
return undefined;
}
// sunLean 38061
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61923 = c[0]; 
return Value(((num(({ const Value t142508[] = {s2_61923, Value((-0.26)), Value(0.26)}; call(G.ease_267, undefined, t142508, uint32_t(3)); })) * 2.0) - 1.0));
}
// solid 38565
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61972 = c[0]; 
Value r4_61973 = undefined; Value g_61974 = undefined;
if (equal(lengthOf(s2_61972, SITE(85706)), Value(7.0))) {
{
(void)(r4_61973 = ({ const Value t142571[] = {({ const Value t142572 = s2_61972; ({ const Value t142573[] = {Value(1.0), Value(3.0)}; invoke(t142572, NM(74), SITE(85708), t142573, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85707)), undefined, t142571, uint32_t(2)); }));
(void)(g_61974 = ({ const Value t142574[] = {({ const Value t142575 = s2_61972; ({ const Value t142576[] = {Value(3.0), Value(5.0)}; invoke(t142575, NM(74), SITE(85710), t142576, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85709)), undefined, t142574, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_61972, 0.0), TX(246)) || (num(({ const Value t142577 = s2_61972; ({ const Value t142578[] = {add(({ const Value t142579 = s2_61972; ({ const Value t142580[] = {TX(1)}; invoke(t142579, NM(230), SITE(85711), t142580, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142577, NM(74), SITE(85712), t142578, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_61975 = ({ const Value t142583 = ({ const Value t142581 = s2_61972; ({ const Value t142582[] = {Value(5.0)}; invoke(t142581, NM(74), SITE(85713), t142582, uint32_t(1)); }); }); ({ const Value t142584[] = {TX(1)}; invoke(t142583, NM(20), SITE(85714), t142584, uint32_t(1)); }); });
(void)(r4_61973 = Value(num(element(q2_61975, 0.0))));
(void)(g_61974 = Value(num(element(q2_61975, 1.0))));
}
}
return Value(({ double t142586 = ({ Value t142585 = r4_61973; Jmax(num(t142585), num(g_61974)); }); less(Value(t142586), get(G.S10_1050, NM(470), SITE(85715)), 2); }));
}
// function 39624
Value w9499(const Call& c) { (void)c;   const Value l_62414 = c.fn->held_()[0]; const Value g_62415 = c.fn->held_()[1]; const Value go4_62411 = c.fn->held_()[2]; const double up6_62413 = num(c.fn->held_()[3]);  Value j_62416 = c[0]; 
Value a2_62417 = element(l_62414, j_62416); Value b_62418 = element(g_62415, j_62416); Value m3_62419 = ({ const Value t143610 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t143611[] = {Value(function(w9500, "", 1, {a2_62417, b_62418, go4_62411}, 2))}; invoke(t143610, NM(16), SITE(86478), t143611, uint32_t(1)); }); }); Value n3_62420 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t143612 = m3_62419; ({ const Value t143613[] = {Value(function(w9501, "", 2, {n3_62420, Value(up6_62413)}, 2))}; invoke(t143612, NM(16), SITE(86479), t143613, uint32_t(1)); }); });
}
// function 40214
Value w9557(const Call& c) { (void)c;   const Value K2_62718 = c.fn->held_()[0]; const Value mat5_62724 = c.fn->held_()[1]; const Value css12_62720 = c.fn->held_()[2]; const Value mixc18_62721 = c.fn->held_()[3]; const Value z_62719 = c.fn->held_()[4]; const Value L5_62722 = c.fn->held_()[5]; const double dark5_62723 = num(c.fn->held_()[6]);  Value q2_62727 = c[0]; 
return (less(get(K2_62718, NM(559), SITE(86901)), Value(0.3), 1) ? f9556(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62720, mixc18_62721, K2_62718, z_62719, L5_62722, dark5_62723) : ({ const Value t144332[] = {({ const Value t144333[] = {({ const Value t144334 = K2_62718; ({ const Value t144335[] = {z_62719, ({ const Value t144336 = L5_62722; ({ const Value t144337[] = {q2_62727}; invoke(t144336, NM(624), SITE(86898), t144337, uint32_t(1)); }); })}; invoke(t144334, NM(372), SITE(86899), t144335, uint32_t(2)); }); }), get(L5_62722, NM(104), SITE(86900)), Value(dark5_62723)}; call(mixc18_62721, undefined, t144333, uint32_t(3)); })}; call(css12_62720, undefined, t144332, uint32_t(1)); }));
}
// digger 44306
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64728 = c[0]; Value i_64729 = c[1]; Value T6_64730 = c[2]; 
Value P15_64731 = f419(K2_64728, T6_64730, made(SHAPE(273), {Value((less(({ const Value t150008 = T6_64730; ({ const Value t150009[] = {Value(1.0)}; invoke(t150008, NM(61), SITE(90707), t150009, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64732 = ({ Value t150012 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t150012, double(i32((num(({ const Value t150010 = T6_64730; ({ const Value t150011[] = {Value(2.0)}; invoke(t150010, NM(61), SITE(90708), t150011, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64733 = Jmax(1.7, (3.0 * num(get(T6_64730, NM(302), SITE(90709))))); double sw_64734 = (5.0 * std::sin(num(({ double t150013 = (num(get(K2_64728, NM(507), SITE(90710))) * 0.03); add(Value(t150013), get(i_64729, NM(516), SITE(90711))); })))); double t_64735 = (num(get(K2_64728, NM(507), SITE(90712))) * 0.3);
for (Walk t150014(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t150014.next();) { Value a3_64739 = t150014.now();
(void)({ const Value t150015 = P15_64731; ({ const Value t150016[] = {a3_64739, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t150015, NM(488), SITE(90713), t150016, uint32_t(5)); }); });
}
(void)({ const Value t150017 = P15_64731; ({ const Value t150018[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_64732}; invoke(t150017, NM(488), SITE(90714), t150018, uint32_t(5)); }); });
(void)({ const Value t150019 = P15_64731; ({ const Value t150020[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_64732}; invoke(t150019, NM(488), SITE(90715), t150020, uint32_t(5)); }); });
(void)({ const Value t150021 = P15_64731; ({ const Value t150022[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_64729, NM(516), SITE(90716)), made(SHAPE(514), {Value(1.0)})}; invoke(t150021, NM(495), SITE(90717), t150022, uint32_t(10)); }); });
(void)({ const Value t150023 = P15_64731; ({ const Value t150024[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_64734))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_64734 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_64732, Value(Jmax(1.0, (1.1 * num(get(T6_64730, NM(302), SITE(90718))))))}; invoke(t150023, NM(210), SITE(90719), t150024, uint32_t(3)); }); });
(void)({ const Value t150025 = P15_64731; ({ const Value t150026[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_64734))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_64734))})}), Value(14.0), q2_64732, Value((w_64733 * 0.5))}; invoke(t150025, NM(497), SITE(90720), t150026, uint32_t(5)); }); });
(void)({ const Value t150027 = P15_64731; ({ const Value t150028[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_64734)), Value(2.6), q2_64732}; invoke(t150027, NM(489), SITE(90721), t150028, uint32_t(6)); }); });
(void)({ const Value t150029 = P15_64731; ({ const Value t150030[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_64732, Value((w_64733 * 0.5))}; invoke(t150029, NM(497), SITE(90722), t150030, uint32_t(5)); }); });
(void)({ const Value t150031 = P15_64731; ({ const Value t150032[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t150031, NM(488), SITE(90723), t150032, uint32_t(5)); }); });
(void)({ const Value t150033 = P15_64731; ({ const Value t150034[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_64732}; invoke(t150033, NM(489), SITE(90724), t150034, uint32_t(6)); }); });
(void)({ const Value t150035 = P15_64731; ({ const Value t150036[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_64732, Value((w_64733 * 0.4))}; invoke(t150035, NM(497), SITE(90725), t150036, uint32_t(5)); }); });
double a2_64736 = (-96.0); double b_64737 = (14.0 + sw_64734);
(void)({ const Value t150037 = P15_64731; ({ const Value t150038[] = {Value(a2_64736), Value(b_64737), Value(10.5), null}; invoke(t150037, NM(349), SITE(90726), t150038, uint32_t(4)); }); });
(void)({ const Value t150039 = P15_64731; ({ const Value t150040[] = {Value(a2_64736), Value(b_64737), Value(7.6), q2_64732}; invoke(t150039, NM(349), SITE(90727), t150040, uint32_t(4)); }); });
Value l_64738 = Value(array());
{ double e_64740 = 0.0;
for (; (e_64740 < 14.0); (e_64740 = (e_64740 + 1.0))) {
{
double u_64741 = (t_64735 + (({ double t150042 = e_64740; (t150042 * G.TAU7_1029); }) / 14.0));
(void)({ const Value t150043 = l_64738; ({ const Value t150044[] = {listed({listed({Value((a2_64736 + (std::cos(u_64741) * 7.6))), Value((b_64737 + (std::sin(u_64741) * 7.6)))}), listed({Value((a2_64736 + (std::cos(u_64741) * 11.4))), Value((b_64737 + (std::sin(u_64741) * 11.4)))}), listed({Value((a2_64736 + (std::cos((u_64741 + 0.2)) * 11.2))), Value((b_64737 + (std::sin((u_64741 + 0.2)) * 11.2)))})})}; invoke(t150043, NM(2), SITE(90728), t150044, uint32_t(1)); }); });
}
} }
(void)({ const Value t150045 = P15_64731; ({ const Value t150046[] = {l_64738, q2_64732, Value(Jmax(1.0, (1.1 * num(get(T6_64730, NM(302), SITE(90729))))))}; invoke(t150045, NM(210), SITE(90730), t150046, uint32_t(3)); }); });
(void)({ const Value t150047 = P15_64731; ({ const Value t150048[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150047, NM(133), SITE(90731), t150048, uint32_t(4)); }); });
for (Walk t150049(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t150049.next();) { const Value t150050 = listOf(t150049.now()); Value u_64742 = element(t150050, 0.0); Value v_64743 = element(t150050, 1.0);
(void)({ const Value t150051 = P15_64731; ({ const Value t150052[] = {u_64742, v_64743, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t150051, NM(133), SITE(90732), t150052, uint32_t(5)); }); });
}
(void)({ const Value t150053 = P15_64731; ({ const Value t150054[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t150053, NM(498), SITE(90733), t150054, uint32_t(5)); }); });
(void)({ const Value t150055 = P15_64731; ({ const Value t150056[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_64729, NM(516), SITE(90734)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t150055, NM(487), SITE(90735), t150056, uint32_t(2)); }); });
if (less(get(get(K2_64728, NM(504), SITE(90736)), NM(729), SITE(90737)), Value(0.3), 0)) {
{ double e_64744 = 0.0;
for (; (e_64744 < 4.0); (e_64744 = (e_64744 + 1.0))) {
(void)({ const Value t150058 = P15_64731; ({ const Value t150059[] = {Value(((a2_64736 - 4.0) + (e_64744 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t150058, NM(499), SITE(90738), t150059, uint32_t(8)); }); });
} }
}
return undefined;
}
// tr 45148
Value f9987(double b0_65277, double b1_65278, double w_65267, Value c2_65258, Value p_65264, Value m3_65262) { 

(void)({ const Value t151594 = c2_65258; invoke(t151594, NM(119), SITE(91661), nullptr, uint32_t(0)); });
(void)({ const Value t151595 = c2_65258; ({ const Value t151596[] = {Value(({ Value t151597 = get(p_65264, NM(7), SITE(91662)); (num(t151597) - f9988(b0_65277, w_65267)); })), Value(({ Value t151598 = get(p_65264, NM(8), SITE(91663)); (num(t151598) - (b0_65277 * num(m3_65262))); }))}; invoke(t151595, NM(326), SITE(91664), t151596, uint32_t(2)); }); });
(void)({ const Value t151599 = c2_65258; ({ const Value t151600[] = {Value(({ Value t151601 = get(p_65264, NM(7), SITE(91665)); (num(t151601) - f9988(b1_65278, w_65267)); })), Value(({ Value t151602 = get(p_65264, NM(8), SITE(91666)); (num(t151602) - (b1_65278 * num(m3_65262))); }))}; invoke(t151599, NM(276), SITE(91667), t151600, uint32_t(2)); }); });
(void)({ const Value t151603 = c2_65258; ({ const Value t151604[] = {({ Value t151605 = get(p_65264, NM(7), SITE(91668)); add(t151605, Value(f9988(b1_65278, w_65267))); }), Value(({ Value t151606 = get(p_65264, NM(8), SITE(91669)); (num(t151606) - (b1_65278 * num(m3_65262))); }))}; invoke(t151603, NM(276), SITE(91670), t151604, uint32_t(2)); }); });
(void)({ const Value t151607 = c2_65258; ({ const Value t151608[] = {({ Value t151609 = get(p_65264, NM(7), SITE(91671)); add(t151609, Value(f9988(b0_65277, w_65267))); }), Value(({ Value t151610 = get(p_65264, NM(8), SITE(91672)); (num(t151610) - (b0_65277 * num(m3_65262))); }))}; invoke(t151607, NM(276), SITE(91673), t151608, uint32_t(2)); }); });
(void)({ const Value t151611 = c2_65258; invoke(t151611, NM(277), SITE(91674), nullptr, uint32_t(0)); });
(void)({ const Value t151612 = c2_65258; invoke(t151612, NM(204), SITE(91675), nullptr, uint32_t(0)); });
return undefined;
}
// dug 45787
Value w10044(const Call& c) { (void)c;     Value K2_65536 = c[0]; 
return ({ const Value t152115 = get(({ Value t152113 = get(K2_65536, NM(619), SITE(91984)); element(t152113, get(K2_65536, NM(620), SITE(91985))); }), NM(621), SITE(91986)); truthy(t152115) ? t152115 : get(({ Value t152114 = get(K2_65536, NM(619), SITE(91987)); element(t152114, get(K2_65536, NM(622), SITE(91988))); }), NM(621), SITE(91989)); });
}
// scots 47134
Value w10156(const Call& c) { (void)c;     Value set8_66110 = c[0]; Value h4_66111 = c[1]; 
return ({ const Value t153584[] = {Value(6.0), Value(function(w10157, "", 1, {h4_66111}, 2))}; call(set8_66110, undefined, t153584, uint32_t(2)); });
}
// shut 48792
Value w10219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66277 = c[0]; Value side8_66278 = c[1]; Value t153787 = c[2]; if (t153787.undef()) t153787 = Value(0.0); Value r4_66279 = t153787; 
Value w_66280 = get(self, NM(4), SITE(93060)); Value l_66281 = ({ const Value t153788 = w_66280; ({ const Value t153789[] = {Value((({ double t153790 = (num(X_66277) - num(r4_66279)); (t153790 - num(get(G.STOP_1423, NM(123), SITE(93061)))); }) - 60.0)), add(({ Value t153791 = add(X_66277, r4_66279); add(t153791, get(G.STOP_1423, NM(123), SITE(93062))); }), Value(60.0))}; invoke(t153788, NM(100), SITE(93063), t153789, uint32_t(2)); }); });
for (Walk t153792(l_66281); t153792.next();) { Value i_66283 = t153792.now();
{
Value k_66284 = get(i_66283, NM(83), SITE(93064));
if (((((equal(k_66284, TX(592)) || equal(k_66284, TX(61))) || equal(k_66284, TX(62))) || equal(k_66284, TX(778))) || equal(k_66284, TX(1104)))) {
{
if ((({ Value t153793 = add(X_66277, r4_66279); less(t153793, get(i_66283, NM(103), SITE(93065)), 1); }) && ({ double t153794 = (num(X_66277) - num(r4_66279)); less(Value(t153794), get(i_66283, NM(101), SITE(93066)), 0); }))) {
return k_66284;
}
}
} else {
if (equal(k_66284, TX(486))) {
{
if ((({ Value t153795 = add(X_66277, r4_66279); less(t153795, get(i_66283, NM(103), SITE(93067)), 1); }) && ({ double t153797 = (num(X_66277) - num(r4_66279)); less(Value(t153797), ({ const Value t153796 = get(i_66283, NM(101), SITE(93068)); !t153796.none() ? t153796 : get(i_66283, NM(103), SITE(93069)); }), 0); }))) {
return k_66284;
}
}
} else {
if ((equal(k_66284, TX(54)) || equal(k_66284, TX(55)))) {
{
if (truthy((less(side8_66278, Value(0.0), 1) ? Value(({ double t153798 = std::fabs((num(X_66277) - num(get(i_66283, NM(103), SITE(93070))))); less(Value(t153798), add(add(get(G.STOP_1423, NM(123), SITE(93071)), Value(45.0)), r4_66279), 0); })) : ({ const Value t153800 = get(i_66283, NM(159), SITE(93072)); !truthy(t153800) ? t153800 : Value(({ double t153799 = std::fabs((num(X_66277) - num(get(i_66283, NM(103), SITE(93073))))); less(Value(t153799), add(Value(60.0), r4_66279), 0); })); })))) {
return k_66284;
}
}
} else {
if (equal(k_66284, TX(616))) {
{
if (({ double t153801 = std::fabs((num(X_66277) - num(get(i_66283, NM(103), SITE(93074))))); less(Value(t153801), add(Value(30.0), r4_66279), 0); })) {
return k_66284;
}
}
}
}
}
}
}
}
if (truthy(get(self, NM(548), SITE(93075)))) {
{
Value c2_66285 = ({ const Value t153802 = w_66280; ({ const Value t153803[] = {X_66277}; invoke(t153802, NM(455), SITE(93076), t153803, uint32_t(1)); }); });
for (Walk t153804(({ const Value t153812 = ({ const Value t153811 = ({ Value t153806; t153806 = ({ const Value t153807 = get(c2_66285, NM(1070), SITE(93077)); if (t153807.none()) goto L153805; get(t153807, NM(2939), SITE(93078)); }); L153805: t153806; }); truthy(t153811) ? t153811 : ({ Value t153809; t153809 = ({ const Value t153810 = get(c2_66285, NM(176), SITE(93079)); if (t153810.none()) goto L153808; get(t153810, NM(2939), SITE(93080)); }); L153808: t153809; }); }); truthy(t153812) ? t153812 : Value(array()); })); t153804.next();) { Value q2_66286 = t153804.now();
if ((({ Value t153813 = add(X_66277, r4_66279); less(t153813, Value((num(get(q2_66286, NM(60), SITE(93081))) - 3.0)), 1); }) && ({ double t153814 = (num(X_66277) - num(r4_66279)); less(Value(t153814), add(get(q2_66286, NM(129), SITE(93082)), Value(3.0)), 0); }))) {
return TX(1104);
}
}
}
}
Value C7_66282 = get(w_66280, NM(1515), SITE(93083));
if (truthy(({ Value t153816; t153816 = ({ const Value t153817 = C7_66282; if (t153817.none()) goto L153815; get(t153817, NM(1054), SITE(93084)); }); L153815: t153816; }))) {
{
double n3_66287 = std::floor((num(X_66277) / 6000.0));
{ double j_66288 = (n3_66287 - 1.0);
for (; (j_66288 <= (n3_66287 + 1.0)); (j_66288 = (j_66288 + 1.0))) {
{
Value q2_66289 = ({ const Value t153819 = C7_66282; ({ const Value t153820[] = {Value(j_66288)}; invoke(t153819, NM(1054), SITE(93085), t153820, uint32_t(1)); }); });
if (truthy(({ const Value t153822 = q2_66289; !truthy(t153822) ? t153822 : Value(({ double t153821 = std::fabs((num(get(q2_66289, NM(103), SITE(93086))) - num(X_66277))); less(Value(t153821), add(Value(34.0), r4_66279), 0); })); }))) {
return TX(11794);
}
}
} }
}
}
if (truthy(({ const Value t153823 = lengthOf(l_66281, SITE(93087)); !truthy(t153823) ? t153823 : Value(equal(r4_66279, Value(0.0))); }))) {
{
for (Walk t153824(l_66281); t153824.next();) { Value i_66290 = t153824.now();
if ((((equal(get(i_66290, NM(83), SITE(93088)), TX(587)) && less(side8_66278, Value(0.0), 0)) && less(get(i_66290, NM(522), SITE(93089)), Value(130.0), 0)) && (std::fabs((num(get(i_66290, NM(103), SITE(93090))) - num(X_66277))) < 26.0))) {
{
if (truthy(({ const Value t153825[] = {w_66280, X_66277, null, side8_66278}; call(G.deckOn_1470, undefined, t153825, uint32_t(4)); }))) {
return TX(1805);
}
return TX(587);
}
}
}
}
}
return (truthy(({ const Value t153826[] = {w_66280, X_66277, null, side8_66278}; call(G.deckOn_1470, undefined, t153826, uint32_t(4)); })) ? TX(1805) : TX(2));
}
// solids 49171
Value w10278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66587 = c[0]; Value M7_66588 = c[1]; Value a2_66589 = c[2]; Value b_66590 = c[3]; 
Value out10_66591 = ({ const Value t154434 = self; Value t154433 = get(t154434, NM(2946), SITE(93484)); if (!truthy(t154433)) { t154433 = Value(array()); set(t154434, NM(2946), t154433, SITE(93485)); } t154433; });
(void)({ const double t154435 = 0.0; set(out10_66591, NM(82), Value(t154435), SITE(93486)); t154435; });
if (!truthy(({ Value t154437; t154437 = ({ const Value t154438 = M7_66588; if (t154438.none()) goto L154436; get(t154438, NM(450), SITE(93487)); }); L154436: t154437; }))) {
return out10_66591;
}
Value w_66592 = get(T6_66587, NM(4), SITE(93488));
{ double n3_66601 = std::floor(((num(a2_66589) - 1.0) / 500.0));
for (; truthy(({ const Value t154441 = ({ const Value t154440 = get(T6_66587, NM(518), SITE(93489)); !truthy(t154440) ? t154440 : Value(!truthy(get(get(w_66592, NM(104), SITE(93490)), NM(1074), SITE(93491)))); }); !truthy(t154441) ? t154441 : Value(less(Value((n3_66601 * 500.0)), b_66590, 2)); })); (n3_66601 = (n3_66601 + 1.0))) {
for (Walk t154442(({ const Value t154443 = get(T6_66587, NM(518), SITE(93492)); ({ const Value t154444[] = {Value(n3_66601)}; invoke(t154443, NM(1435), SITE(93493), t154444, uint32_t(1)); }); })); t154442.next();) { Value X_66602 = t154442.now();
(void)f10279(X_66602, Value(0.15), add(({ const Value t154445[] = {({ const Value t154446 = w_66592; ({ const Value t154447[] = {X_66602}; invoke(t154446, NM(661), SITE(93494), t154447, uint32_t(1)); }); }), Value(1.0), Value(false)}; call(G.signOff_1514, undefined, t154445, uint32_t(3)); }), Value(0.9)), Value(0.6), undefined, a2_66589, b_66590, w_66592, out10_66591);
}
} }
{ double k_66603 = std::floor(((num(a2_66589) - 20.0) / 100.0));
for (; ({ double t154449 = (k_66603 * 100.0); less(Value(t154449), add(b_66590, Value(20.0)), 2); }); (k_66603 = (k_66603 + 1.0))) {
{
Value q2_66604 = ({ const Value t154450 = get(M7_66588, NM(450), SITE(93495)); ({ const Value t154451[] = {Value(k_66603)}; invoke(t154450, NM(75), SITE(93496), t154451, uint32_t(1)); }); });
if (truthy(({ Value t154453; t154453 = ({ const Value t154454 = q2_66604; if (t154454.none()) goto L154452; get(t154454, NM(637), SITE(93497)); }); L154452: t154453; }))) {
{
for (Walk t154455(get(q2_66604, NM(637), SITE(93498))); t154455.next();) { Value i_66605 = t154455.now();
if (truthy(({ Value t154457; t154457 = ({ const Value t154458 = i_66605; if (t154458.none()) goto L154456; get(t154458, NM(81), SITE(93499)); }); L154456: t154457; }))) {
(void)({ Value t154460 = element(get(i_66605, NM(81), SITE(93500)), 0.0); Value t154461 = element(get(i_66605, NM(81), SITE(93501)), 1.0); Value t154462 = element(get(i_66605, NM(81), SITE(93502)), 2.0); Value t154463 = element(get(i_66605, NM(81), SITE(93503)), 3.0); f10279(t154460, t154461, t154462, t154463, ({ const Value t154459 = element(get(i_66605, NM(81), SITE(93504)), 4.0); truthy(t154459) ? t154459 : Value(0.0); }), a2_66589, b_66590, w_66592, out10_66591); });
}
}
}
}
}
} }
{ double k_66606 = std::floor((num(a2_66589) / 200.0));
for (; less(Value((k_66606 * 200.0)), b_66590, 2); (k_66606 = (k_66606 + 1.0))) {
{
Value t_66607 = ({ Value t154466; t154466 = ({ const Value t154469 = ({ const Value t154467 = get(M7_66588, NM(53), SITE(93505)); ({ const Value t154468[] = {Value(k_66606)}; invoke(t154467, NM(75), SITE(93506), t154468, uint32_t(1)); }); }); if (t154469.none()) goto L154465; get(t154469, NM(2947), SITE(93507)); }); L154465: t154466; });
if (truthy(t_66607)) {
{ double i_66608 = 0.0;
for (; ({ double t154471 = (i_66608 + 1.0); less(Value(t154471), lengthOf(t_66607, SITE(93508)), 0); }); (void)(i_66608 = (i_66608 + 2.0))) {
(void)({ Value t154472 = element(t_66607, i_66608); f10279(t154472, Value(0.25), element(t_66607, (i_66608 + 1.0)), Value(0.28), undefined, a2_66589, b_66590, w_66592, out10_66591); });
} }
}
}
} }
return out10_66591;
}
// function 49616
Value w10308(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_66725 = c[0]; 
return Value((({ Value t154681 = get(p_66725, NM(129), SITE(93671)); less(t154681, get(self, NM(60), SITE(93672)), 1); }) && ({ Value t154682 = get(p_66725, NM(60), SITE(93673)); less(t154682, get(self, NM(129), SITE(93674)), 0); })));
}
// put7 49649
Value f10317(Value k_66758, Value X_66759, double d_66760, double w_66761, double high4_66762, Value e_66763, Value l_66755, Value h4_66736) { Globals& G = *now_; 
return ({ const Value t154814 = l_66755; ({ const Value t154815[] = {made(SHAPE(1610), {k_66758, X_66759, Value(d_66760), Value(w_66761), Value(Jmin(high4_66762, (G.HIGH2_1567 * d_66760))), e_66763, ({ const Value t154816[] = {Value(1.0), lengthOf(l_66755, SITE(93723))}; call(h4_66736, undefined, t154816, uint32_t(2)); })})}; invoke(t154814, NM(2), SITE(93724), t154815, uint32_t(1)); }); });
}
// function 49912
Value w10355(const Call& c) { (void)c;   const Value edge8_66970 = c.fn->held_()[0]; const Value o_66952 = c.fn->held_()[1]; const bool hedge_66975 = truthy(c.fn->held_()[2]); const Value seed2_66972 = c.fn->held_()[3]; const double st6_66981 = num(c.fn->held_()[4]); const Value q2_66957 = c.fn->held_()[5]; const Value c2_66959 = c.fn->held_()[6]; const Value PX_66964 = c.fn->held_()[7]; const Value PY_66965 = c.fn->held_()[8]; const Value high4_66971 = c.fn->held_()[9];  Value X_67007 = c[0]; Value n3_67008 = c[1]; 
return ({ double t155167 = f10346(X_67007, edge8_66970, o_66952); f10349(X_67007, t155167, f10348(X_67007, 1.0, o_66952, hedge_66975, seed2_66972, st6_66981, q2_66957), n3_67008, c2_66959, PX_66964, PY_66965, high4_66971); });
}
// hairOf 50408
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value look7_67123 = c[0]; Value id_67124 = c[1]; 
return ({ const Value t155292[] = {((equal(look7_67123, TX(487)) || equal(look7_67123, TX(527))) ? G.DARK7_1637 : G.HAIR2_1631), id_67124, Value(3.0)}; call(G.of_1629, undefined, t155292, uint32_t(3)); });
}
// farm 50805
Value w10427(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1680, NM(2962), SITE(94154)), get(G.TOW_1681, NM(2963), SITE(94155))});
}
// at 51847
Value w10479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67390 = c[0]; 
double k_67391 = std::floor((num(s2_67390) / G.STEP3_1726));
Value q2_67392 = ({ const Value t155927 = get(self, NM(302), SITE(94570)); ({ const Value t155928[] = {Value(k_67391)}; invoke(t155927, NM(75), SITE(94571), t155928, uint32_t(1)); }); });
if (!truthy(q2_67392)) {
{
if (less(get(get(self, NM(302), SITE(94572)), NM(111), SITE(94573)), Value(1500.0), 1)) {
for (Walk t155929(({ const Value t155930 = get(self, NM(302), SITE(94574)); invoke(t155930, NM(112), SITE(94575), nullptr, uint32_t(0)); })); t155929.next();) { Value n3_67395 = t155929.now();
{
(void)({ const Value t155931 = get(self, NM(302), SITE(94576)); ({ const Value t155932[] = {n3_67395}; invoke(t155931, NM(115), SITE(94577), t155932, uint32_t(1)); }); });
if (less(get(get(self, NM(302), SITE(94578)), NM(111), SITE(94579)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_67393 = ({ const Value t155933 = get(self, NM(4), SITE(94580)); ({ const Value t155934[] = {Value(((k_67391 + 0.5) * G.STEP3_1726)), Value(0.0)}; invoke(t155933, NM(81), SITE(94581), t155934, uint32_t(2)); }); }); Value c2_67394 = ({ const Value t155935 = get(self, NM(4), SITE(94582)); ({ const Value t155936[] = {Value(((k_67391 + 0.5) * G.STEP3_1726))}; invoke(t155935, NM(661), SITE(94583), t155936, uint32_t(1)); }); });
(void)(q2_67392 = made(SHAPE(1624), {Value(std::floor(num(add(get(c2_67394, NM(126), SITE(94584)), Value(0.02))))), Value(std::floor(num(add(get(c2_67394, NM(302), SITE(94585)), Value(0.02))))), ({ const Value t155937 = get(self, NM(4), SITE(94586)); ({ const Value t155938[] = {Value(((k_67391 + 0.5) * G.STEP3_1726))}; invoke(t155937, NM(662), SITE(94587), t155938, uint32_t(1)); }); }), get(p_67393, NM(708), SITE(94588)), get(p_67393, NM(670), SITE(94589)), Value(equal(get(p_67393, NM(670), SITE(94590)), TX(593))), get(p_67393, NM(623), SITE(94591)), get(p_67393, NM(462), SITE(94592)), get(p_67393, NM(695), SITE(94593)), get(p_67393, NM(648), SITE(94594)), Value(std::fabs(num(get(p_67393, NM(722), SITE(94595))))), Value(k_67391), Value(false)}));
(void)({ const Value t155939 = get(self, NM(302), SITE(94596)); ({ const Value t155940[] = {Value(k_67391), q2_67392}; invoke(t155939, NM(76), SITE(94597), t155940, uint32_t(2)); }); });
}
}
return q2_67392;
}
// oncoming 52460
Value w10550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67727 = c[0]; Value v_67728 = c[1]; Value st6_67729 = c[2]; 
if (truthy(({ const Value t156862 = self; ({ const Value t156863[] = {s2_67727}; invoke(t156862, NM(1727), SITE(95585), t156863, uint32_t(1)); }); }))) {
return undefined;
}
Value T6_67730 = get(self, NM(807), SITE(95586)); Value l_67731 = get(T6_67730, NM(117), SITE(95587)); double dv3_67732 = (5.0 + (3.0 * num(({ const Value t156864 = self; invoke(t156864, NM(1391), SITE(95588), nullptr, uint32_t(0)); })))); Value P15_67733 = ({ const Value t156865 = get(T6_67730, NM(762), SITE(95589)); ({ const Value t156866[] = {add(s2_67727, Value(200.0))}; invoke(t156865, NM(81), SITE(95590), t156866, uint32_t(1)); }); }); double top3_67734 = (truthy(get(P15_67733, NM(708), SITE(95594))) ? ({ double t156867 = (num(get(P15_67733, NM(708), SITE(95591))) / 3.6); (t156867 * num(element(get(get(T6_67730, NM(807), SITE(95592)), NM(159), SITE(95593)), 0.0))); }) : 99.0); double u_67735 = Jmin((top3_67734 - dv3_67732), (num(({ const Value t156868 = T6_67730; ({ const Value t156869[] = {P15_67733}; invoke(t156868, NM(2174), SITE(95595), t156869, uint32_t(1)); }); })) * 0.8)); double tm_67736 = Jmax(3.4, ({ double t156870 = (G.FAR_1734 + 25.0); (t156870 / num(add(v_67728, Value(u_67735)))); })); Value x_67737 = add(add(s2_67727, Value((tm_67736 * num(add(v_67728, Value(u_67735)))))), Value(6.0));
if ((((u_67735 < 11.0) || !truthy(({ const Value t156871 = self; ({ const Value t156872[] = {s2_67727, add(add(x_67737, Value((dv3_67732 * tm_67736))), Value(60.0)), get(P15_67733, NM(708), SITE(95596))}; invoke(t156871, NM(1670), SITE(95597), t156872, uint32_t(3)); }); }))) || !truthy(({ const Value t156873 = self; ({ const Value t156874[] = {s2_67727, add(add(x_67737, Value((dv3_67732 * tm_67736))), Value(60.0))}; invoke(t156873, NM(3017), SITE(95598), t156874, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t156875(listed({Value(60.0), Value(200.0), Value(400.0)})); t156875.next();) { Value a3_67741 = t156875.now();
{
Value p_67742 = ({ const Value t156876 = get(T6_67730, NM(762), SITE(95599)); ({ const Value t156877[] = {add(s2_67727, a3_67741)}; invoke(t156876, NM(81), SITE(95600), t156877, uint32_t(1)); }); });
if (truthy(({ const Value t156881 = ({ const Value t156880 = ({ const Value t156879 = ({ const bool t156878 = less(get(p_67742, NM(722), SITE(95601)), Value((1.0 / 380.0)), 1); t156878 ? Value(t156878) : get(p_67742, NM(695), SITE(95602)); }); truthy(t156879) ? t156879 : get(p_67742, NM(462), SITE(95603)); }); truthy(t156880) ? t156880 : Value(less(get(p_67742, NM(126), SITE(95604)), Value(1.0), 1)); }); truthy(t156881) ? t156881 : Value(less(get(p_67742, NM(2018), SITE(95605)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t156888 = ({ const Value t156882 = l_67731; ({ const Value t156883[] = {Value(function(w10551, "", 1, {s2_67727, x_67737}, 2))}; invoke(t156882, NM(73), SITE(95606), t156883, uint32_t(1)); }); }); truthy(t156888) ? t156888 : ({ const Value t156886 = ({ const Value t156884 = get(T6_67730, NM(4), SITE(95607)); ({ const Value t156885[] = {s2_67727, add(x_67737, Value(60.0))}; invoke(t156884, NM(100), SITE(95608), t156885, uint32_t(2)); }); }); ({ const Value t156887[] = {Value(function(w10552, "", 1, {}, 2))}; invoke(t156886, NM(73), SITE(95609), t156887, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_67738 = Value(function(w10553, "calm2", 1, {Value(u_67735), Value(dv3_67732)}, 2)); Value a2_67739 = ({ const Value t156889 = T6_67730; ({ const Value t156890[] = {x_67737, Value((-1.0)), ({ const Value t156891 = get(T6_67730, NM(4), SITE(95610)); ({ const Value t156892[] = {x_67737, Value(0.0)}; invoke(t156891, NM(81), SITE(95611), t156892, uint32_t(2)); }); }), Value(0.0), get(st6_67729, NM(1518), SITE(95612)), null, calm2_67738}; invoke(t156889, NM(307), SITE(95613), t156890, uint32_t(7)); }); });
if (!truthy(a2_67739)) {
return undefined;
}
if (truthy(({ const Value t156893 = regex(TX(11839), ""); ({ const Value t156894[] = {get(a2_67739, NM(152), SITE(95614))}; invoke(t156893, NM(72), SITE(95615), t156894, uint32_t(1)); }); }))) {
{
(void)({ const Value t156895 = l_67731; ({ const Value t156896[] = {({ const Value t156897 = l_67731; ({ const Value t156898[] = {a2_67739}; invoke(t156897, NM(229), SITE(95616), t156898, uint32_t(1)); }); }), Value(1.0)}; invoke(t156895, NM(540), SITE(95617), t156896, uint32_t(2)); }); });
return undefined;
}
}
Value b_67740 = ({ const Value t156899 = T6_67730; ({ const Value t156900[] = {add(x_67737, Value((dv3_67732 * tm_67736))), Value((-1.0)), ({ const Value t156901 = get(T6_67730, NM(4), SITE(95618)); ({ const Value t156902[] = {x_67737, Value(0.0)}; invoke(t156901, NM(81), SITE(95619), t156902, uint32_t(2)); }); }), Value(0.0), get(st6_67729, NM(1518), SITE(95620)), null, calm2_67738}; invoke(t156899, NM(307), SITE(95621), t156900, uint32_t(7)); }); });
if (truthy(({ const bool t156903 = !truthy(b_67740); t156903 ? Value(t156903) : get(b_67740, NM(850), SITE(95622)); }))) {
{
for (Walk t156904(listed({a2_67739, b_67740})); t156904.next();) { Value o_67746 = t156904.now();
if (truthy(o_67746)) {
(void)({ const Value t156905 = l_67731; ({ const Value t156906[] = {({ const Value t156907 = l_67731; ({ const Value t156908[] = {o_67746}; invoke(t156907, NM(229), SITE(95623), t156908, uint32_t(1)); }); }), Value(1.0)}; invoke(t156905, NM(540), SITE(95624), t156906, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t156909 = u_67735; set(a2_67739, NM(296), Value(t156909), SITE(95625)); t156909; });
(void)({ const double t156910 = (u_67735 + dv3_67732); set(b_67740, NM(296), Value(t156910), SITE(95626)); t156910; });
(void)({ const double t156911 = 1.0; set(b_67740, NM(753), Value(t156911), SITE(95627)); t156911; });
(void)({ const double t156912 = (1.0 - num(get(get(b_67740, NM(780), SITE(95628)), NM(302), SITE(95629)))); set(b_67740, NM(81), Value(t156912), SITE(95630)); t156912; });
(void)({ const double t156913 = 1.0; set(b_67740, NM(3015), Value(t156913), SITE(95631)); t156913; });
(void)({ const Value t156914 = made(SHAPE(1639), {a2_67739, b_67740, Value(dv3_67732), null, add(get(T6_67730, NM(507), SITE(95632)), Value(tm_67736)), Value(u_67735), Value((top3_67734 - dv3_67732))}); set(self, NM(1254), t156914, SITE(95633)); t156914; });
({ const Value t156915 = get(self, NM(1973), SITE(95634)); const Value t156917 = get(t156915, NM(457), SITE(95635)); const double t156918 = (num(t156917) + 1.0); set(t156915, NM(457), Value(t156918), SITE(95636)); t156918; });
(void)({ const Value t156921 = ({ const Value t156919 = self; ({ const Value t156920[] = {st6_67729, Value(2.2)}; invoke(t156919, NM(529), SITE(95637), t156920, uint32_t(2)); }); }); set(self, NM(1563), t156921, SITE(95638)); t156921; });
return undefined;
}
// keep 52681
Value w10569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67827 = c[0]; 
if (truthy(({ const Value t157133 = ({ const Value t157130 = ({ const Value t157128 = ({ const Value t157127 = ({ const Value t157126 = ({ const Value t157125 = ({ const bool t157124 = (!truthy(get(o_67827, NM(2226), SITE(95868))) || less(get(o_67827, NM(370), SITE(95869)), Value(0.0), 0)); t157124 ? Value(t157124) : get(o_67827, NM(757), SITE(95870)); }); truthy(t157125) ? t157125 : get(o_67827, NM(838), SITE(95871)); }); truthy(t157126) ? t157126 : get(o_67827, NM(2979), SITE(95872)); }); truthy(t157127) ? t157127 : get(o_67827, NM(1144), SITE(95873)); }); truthy(t157128) ? t157128 : get(o_67827, NM(790), SITE(95874)); }); truthy(t157130) ? t157130 : Value(({ Value t157129 = get(o_67827, NM(2707), SITE(95875)); !equal(t157129, ({ 0.0; undefined; })); })); }); truthy(t157133) ? t157133 : ({ const Value t157131 = get(self, NM(117), SITE(95876)); ({ const Value t157132[] = {o_67827}; invoke(t157131, NM(443), SITE(95877), t157132, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t157134 = get(self, NM(117), SITE(95878)); ({ const Value t157135[] = {o_67827}; invoke(t157134, NM(2), SITE(95879), t157135, uint32_t(1)); }); });
if (({ Value t157136 = lengthOf(get(self, NM(117), SITE(95880)), SITE(95881)); less(t157136, Value(G.MOST5_1741), 1); })) {
{
Value s2_67828 = get(get(self, NM(807), SITE(95882)), NM(103), SITE(95883));
Box* far8_67829 = box(Value(0.0));
(void)({ const Value t157137 = get(self, NM(117), SITE(95884)); ({ const Value t157138[] = {Value(function(w10570, "", 2, {s2_67828, Value(reinterpret_cast<uint64_t>(far8_67829), 0), self}, 2))}; invoke(t157137, NM(21), SITE(95885), t157138, uint32_t(1)); }); });
(void)({ const Value t157139 = get(self, NM(117), SITE(95886)); ({ const Value t157140[] = {far8_67829->v, Value(1.0)}; invoke(t157139, NM(540), SITE(95887), t157140, uint32_t(2)); }); });
}
}
return undefined;
}
// stays_ 53452
Value w10643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68258 = get(self, NM(807), SITE(96752)); Value m3_68259 = ({ const Value t158052 = self; ({ const Value t158053[] = {get(T6_68258, NM(103), SITE(96753)), get(T6_68258, NM(296), SITE(96754))}; invoke(t158052, NM(1893), SITE(96755), t158053, uint32_t(2)); }); }); Value w_68260 = ({ const Value t158054 = self; ({ const Value t158055[] = {get(T6_68258, NM(103), SITE(96756)), get(T6_68258, NM(296), SITE(96757))}; invoke(t158054, NM(611), SITE(96758), t158055, uint32_t(2)); }); });
if ((((equal(get(self, NM(152), SITE(96759)), null) && !({ Value t158056 = get(T6_68258, NM(143), SITE(96760)); less(t158056, Value((num(get(self, NM(126), SITE(96761))) - 0.5)), 1); })) || less(w_68260, Value(G.SLIM_1769), 0)) || ({ Value t158064 = get(T6_68258, NM(143), SITE(96762)); less(t158064, Value(({ double t158063 = (num(add(({ const Value t158060 = ({ Value t158058; t158058 = ({ const Value t158059 = get(self, NM(780), SITE(96763)); if (t158059.none()) goto L158057; get(t158059, NM(126), SITE(96764)); }); L158057: t158058; }); !t158060.none() ? t158060 : get(self, NM(126), SITE(96765)); }), m3_68259)) - 1.0); (t158063 + (num(({ const Value t158061 = self; ({ const Value t158062[] = {w_68260}; invoke(t158061, NM(440), SITE(96766), t158062, uint32_t(1)); }); })) * 0.5)); })), 0); }))) {
return Value(false);
}
(void)({ const double t158065 = (num(m3_68259) - 1.0); set(self, NM(152), Value(t158065), SITE(96767)); t158065; });
(void)({ const Value t158068 = ({ const Value t158066 = self; ({ const Value t158067[] = {w_68260}; invoke(t158066, NM(440), SITE(96768), t158067, uint32_t(1)); }); }); set(self, NM(62), t158068, SITE(96769)); t158068; });
return Value(({ const bool t158069 = true; set(self, NM(3028), Value(t158069), SITE(96770)); t158069; }));
}
// strip 53684
Value w10658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_68336 = c[0]; Value t1_68337 = c[1]; Value o_68338 = c[2]; 
Value a2_68339 = get(self, NM(1565), SITE(97052)); Value i_68340 = ({ const Value t158332[] = {Value(Jround((num(t0_68336) / G.STEP4_1766))), Value(0.0), Value(G.SEE_1767)}; call(G.clamp4_264, undefined, t158332, uint32_t(3)); }); Value j_68341 = ({ const Value t158333[] = {Value(std::ceil((num(t1_68337) / G.STEP4_1766))), i_68340, Value(G.SEE_1767)}; call(G.clamp4_264, undefined, t158333, uint32_t(3)); });
double lo_68342 = 99.0; double hi_68343 = (-99.0);
{ Value k_68349 = i_68340;
for (; less(k_68349, j_68341, 2); (k_68349 = Value((num(k_68349) + 1.0)))) {
{
(void)(lo_68342 = ({ double t158335 = lo_68342; Jmin(t158335, num(element(a2_68339, k_68349))); }));
(void)(hi_68343 = ({ double t158336 = hi_68343; Jmax(t158336, num(element(a2_68339, k_68349))); }));
}
} }
if (truthy(({ const Value t158343 = ({ const Value t158337 = o_68338; !truthy(t158337) ? t158337 : Value(less(get(o_68338, NM(370), SITE(97053)), Value(0.0), 1)); }); !truthy(t158343) ? t158343 : Value((less(t0_68336, Value(1.2), 0) || (std::fabs(({ Value t158342 = ({ const Value t158338 = self; ({ const Value t158339[] = {get(self, NM(753), SITE(97054))}; invoke(t158338, NM(8), SITE(97055), t158339, uint32_t(1)); }); }); (num(t158342) - num(({ const Value t158340 = self; ({ const Value t158341[] = {get(self, NM(3014), SITE(97056))}; invoke(t158340, NM(8), SITE(97057), t158341, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_68350 = ({ const Value t158344 = self; ({ const Value t158345[] = {get(self, NM(753), SITE(97058))}; invoke(t158344, NM(8), SITE(97059), t158345, uint32_t(1)); }); });
(void)(lo_68342 = ({ double t158346 = lo_68342; Jmin(Jmin(t158346, num(g_68350)), Jmax(num(element(a2_68339, 0.0)), num(g_68350))); }));
(void)(hi_68343 = ({ double t158347 = hi_68343; Jmax(Jmax(t158347, num(g_68350)), Jmin(num(element(a2_68339, 0.0)), num(g_68350))); }));
}
}
Value h4_68344 = ({ const Value t158348[] = {get(self, NM(807), SITE(97060))}; call(G.halfOf_1757, undefined, t158348, uint32_t(1)); }); Value q2_68345 = get(get(self, NM(807), SITE(97061)), NM(707), SITE(97062)); Value z_68346 = ({ const Value t158349 = get(get(self, NM(807), SITE(97063)), NM(4), SITE(97064)); ({ const Value t158350[] = {(truthy(o_68338) ? get(o_68338, NM(103), SITE(97065)) : get(get(self, NM(807), SITE(97066)), NM(103), SITE(97067)))}; invoke(t158349, NM(661), SITE(97068), t158350, uint32_t(1)); }); }); double e_68347 = (truthy(({ const Value t158357 = ({ const Value t158355 = o_68338; !truthy(t158355) ? t158355 : Value(!equal(get(self, NM(152), SITE(97073)), null)); }); !truthy(t158357) ? t158357 : Value(({ double t158356 = lo_68342; (t158356 > (num(get(q2_68345, NM(126), SITE(97074))) - 0.5)); })); })) ? ({ Value t158354 = ({ double t158353 = ({ double t158352 = G.LANE_288; (t158352 * ({ Value t158351 = get(z_68346, NM(126), SITE(97069)); (num(t158351) - num(get(q2_68345, NM(126), SITE(97070)))); })); }); add(Value(t158353), get(z_68346, NM(1430), SITE(97071))); }); (num(t158354) - num(get(q2_68345, NM(1430), SITE(97072)))); }) : 0.0);
double off3_68348 = (({ Value t158358 = get(get(self, NM(807), SITE(97075)), NM(781), SITE(97076)); less(t158358, Value(Jmax((num(t1_68337) * num(get(get(self, NM(807), SITE(97077)), NM(296), SITE(97078)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1661), {Value((((({ double t158360 = G.OURS_289; (t158360 + ({ double t158359 = G.LANE_288; (t158359 * lo_68342); })); }) - num(h4_68344)) + e_68347) - off3_68348)), add(add(Value(({ double t158362 = G.OURS_289; (t158362 + ({ double t158361 = G.LANE_288; (t158361 * hi_68343); })); })), h4_68344), Value(e_68347)), t1_68337});
}
// constructor 54278
Value w10694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68638 = c[0]; 
(void)({ const Value t159308 = T6_68638; set(self, NM(807), t159308, SITE(98066)); t159308; });
(void)({ const Value t159309 = self; invoke(t159309, NM(1398), SITE(98067), nullptr, uint32_t(0)); });
return self;
}
// fits 55000
Value w10761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68946 = c[0]; 
for (Walk t160321(get(self, NM(117), SITE(99081))); t160321.next();) { Value q2_68947 = t160321.now();
if ((((({ Value t160322 = get(q2_68947, NM(370), SITE(99082)); equal(t160322, get(o_68946, NM(370), SITE(99083))); }) && !truthy(get(q2_68947, NM(757), SITE(99084)))) && ((std::fabs(({ Value t160323 = get(q2_68947, NM(81), SITE(99085)); (num(t160323) - num(get(o_68946, NM(81), SITE(99086)))); })) < 0.7) || (std::fabs(({ Value t160325 = ({ const Value t160324 = get(q2_68947, NM(428), SITE(99087)); !t160324.none() ? t160324 : get(q2_68947, NM(81), SITE(99088)); }); (num(t160325) - num(get(o_68946, NM(81), SITE(99089)))); })) < 0.3))) && !truthy(({ const Value t160327 = get(q2_68947, NM(790), SITE(99090)); !truthy(t160327) ? t160327 : Value(({ Value t160326 = get(q2_68947, NM(790), SITE(99091)); equal(t160326, get(o_68946, NM(790), SITE(99092))); })); })))) {
{
double d_68948 = ({ double t160329 = ({ Value t160328 = get(q2_68947, NM(103), SITE(99093)); (num(t160328) - num(get(o_68946, NM(103), SITE(99094)))); }); (t160329 * num(get(o_68946, NM(370), SITE(99095)))); }); double g_68949 = (std::fabs(d_68948) - (num(({ Value t160330 = get(q2_68947, NM(85), SITE(99096)); add(t160330, get(o_68946, NM(85), SITE(99097))); })) / 2.0)); double dv3_68950 = ((d_68948 > 0.0) ? ({ Value t160331 = get(o_68946, NM(296), SITE(99098)); (num(t160331) - num(get(q2_68947, NM(296), SITE(99099)))); }) : ({ Value t160332 = get(q2_68947, NM(296), SITE(99100)); (num(t160332) - num(get(o_68946, NM(296), SITE(99101)))); }));
if ((g_68949 < ((9.0 + (0.5 * ({ Value t160333 = get(o_68946, NM(296), SITE(99102)); Jmin(num(t160333), num(get(q2_68947, NM(296), SITE(99103)))); }))) + ((dv3_68950 > 0.0) ? ((dv3_68950 * dv3_68950) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// touch 55098
Value w10767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68991 = c[0]; 
return Value((num(add(({ Value t160447 = ({ const Value t160445[] = {o_68991}; call(G.halfOf_1757, undefined, t160445, uint32_t(1)); }); add(t160447, ({ const Value t160446[] = {self}; call(G.halfOf_1757, undefined, t160446, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// function 56056
Value w10814(const Call& c) { (void)c;   const Value m3_69365 = c.fn->held_()[0]; const Value o_69353 = c.fn->held_()[1];  Value h4_69377 = c[0]; 
return Value(((!truthy(({ const Value t161941 = get(h4_69377, NM(189), SITE(101200)); !truthy(t161941) ? t161941 : m3_69365; })) && (({ double t161943 = ({ Value t161942 = get(h4_69377, NM(103), SITE(101201)); (num(t161942) - num(get(o_69353, NM(103), SITE(101202)))); }); (t161943 * num(get(o_69353, NM(370), SITE(101203)))); }) > (-20.0))) && (({ double t161945 = ({ Value t161944 = get(h4_69377, NM(103), SITE(101204)); (num(t161944) - num(get(o_69353, NM(103), SITE(101205)))); }); (t161945 * num(get(o_69353, NM(370), SITE(101206)))); }) < 330.0)));
}
// marks 56786
Value w10873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69590 = c[0]; 
return ({ const Value t162368 = self; ({ const Value t162369[] = {get(self, NM(1424), SITE(101579)), j_69590, Value(function(w10874, "", 0, {j_69590, self}, 2)), Value(160.0)}; invoke(t162368, NM(400), SITE(101580), t162369, uint32_t(4)); }); });
}
// P6 60210
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70334 = c[0]; 
return (G.DOM4_1968 ? ({ const Value t163665[] = {s2_70334}; construct(global(NM(274), SITE(101968)), t163665, uint32_t(1)); }) : s2_70334);
}
// keep 61863
static Sleeper g11213(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70670 = c[0]; Value k_70671 = c[1]; 
Value p_70672 = get(self, NM(124), SITE(102563));
{ for (; ; ) {
{
if (truthy(get(self, NM(3137), SITE(102564)))) {
{
(void)({ const double t164436 = (-num(get(p_70672, NM(103), SITE(102565)))); set(k_70671, NM(370), Value(t164436), SITE(102566)); t164436; });
(void)({ const Value t164438 = ({ const Value t164437 = TX(286); set(k_70671, NM(698), t164437, SITE(102567)); t164437; }); set(k_70671, NM(361), t164438, SITE(102568)); t164438; });
(void)(co_await Each{({ const Value t164439 = S44_70670; ({ const Value t164440[] = {Value(function(w11214, "", 0, {self}, 2)), Value(60.0)}; invoke(t164439, NM(1151), SITE(102569), t164440, uint32_t(2)); }); })});
(void)({ const double t164441 = 0.0; set(k_70671, NM(698), Value(t164441), SITE(102570)); t164441; });
(void)(co_await Each{({ const Value t164442 = k_70671; ({ const Value t164443[] = {TX(1385), Value(2.4)}; invoke(t164442, NM(1140), SITE(102571), t164443, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164444 = k_70671; ({ const Value t164445[] = {TX(1186), Value(8.0), made(SHAPE(182), {TX(635)})}; invoke(t164444, NM(1140), SITE(102572), t164445, uint32_t(3)); }); })});
continue;
}
}
Value a2_70673 = element(get(self, NM(780), SITE(102573)), 0.0);
if (truthy(({ const Value t164451 = ({ const Value t164449 = ({ const Value t164446 = a2_70673; !truthy(t164446) ? t164446 : get(a2_70673, NM(638), SITE(102574)); }); !truthy(t164449) ? t164449 : Value(less(({ const Value t164447[] = {Value(({ Value t164448 = get(a2_70673, NM(7), SITE(102575)); (num(t164448) - num(get(p_70672, NM(1085), SITE(102576)))); }))}; call(G.abs6_2071, undefined, t164447, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t164451) ? t164451 : Value(({ Value t164450 = get(a2_70673, NM(784), SITE(102577)); equal(t164450, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t164452 = (-num(get(p_70672, NM(103), SITE(102578)))); set(k_70671, NM(370), Value(t164452), SITE(102579)); t164452; });
(void)(co_await Each{({ const Value t164453 = k_70671; ({ const Value t164454[] = {(truthy(get(self, NM(3136), SITE(102581))) ? ({ const Value t164455 = S44_70670; ({ const Value t164456[] = {TX(117), TX(634)}; invoke(t164455, NM(1137), SITE(102580), t164456, uint32_t(2)); }); }) : TX(636)), ({ const Value t164457 = S44_70670; ({ const Value t164458[] = {Value(0.8), Value(1.8)}; invoke(t164457, NM(126), SITE(102582), t164458, uint32_t(2)); }); })}; invoke(t164453, NM(1140), SITE(102583), t164454, uint32_t(2)); }); })});
if (truthy(({ const bool t164461 = !truthy(get(self, NM(3136), SITE(102584))); !t164461 ? Value(t164461) : ({ const Value t164459 = S44_70670; ({ const Value t164460[] = {Value(0.5)}; invoke(t164459, NM(124), SITE(102585), t164460, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t164462 = k_70671; ({ const Value t164463[] = {TX(1416), Value(1.0)}; invoke(t164462, NM(1140), SITE(102586), t164463, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_70674 = Value(function(w11215, "busy3", 0, {self}, 2)); Value r4_70675 = ({ const Value t164464 = S44_70670; invoke(t164464, NM(61), SITE(102587), nullptr, uint32_t(0)); });
if (less(r4_70675, Value(0.22), 0)) {
{
(void)({ const Value t164465 = get(p_70672, NM(103), SITE(102588)); set(k_70671, NM(370), t164465, SITE(102589)); t164465; });
(void)(co_await Each{({ const Value t164466 = k_70671; ({ const Value t164467[] = {TX(928), ({ const Value t164468 = S44_70670; ({ const Value t164469[] = {Value(1.0), Value(3.0)}; invoke(t164468, NM(126), SITE(102590), t164469, uint32_t(2)); }); })}; invoke(t164466, NM(1140), SITE(102591), t164467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164470 = k_70671; ({ const Value t164471[] = {TX(117), ({ const Value t164472 = S44_70670; ({ const Value t164473[] = {Value(1.0), Value(4.0)}; invoke(t164472, NM(126), SITE(102592), t164473, uint32_t(2)); }); }), made(SHAPE(273), {get(p_70672, NM(103), SITE(102593))})}; invoke(t164470, NM(1140), SITE(102594), t164471, uint32_t(3)); }); })});
(void)({ const double t164474 = (-num(get(p_70672, NM(103), SITE(102595)))); set(k_70671, NM(370), Value(t164474), SITE(102596)); t164474; });
}
} else {
if (less(r4_70675, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t164475 = k_70671; ({ const Value t164476[] = {TX(1672), Value(3.4)}; invoke(t164475, NM(1140), SITE(102597), t164476, uint32_t(2)); }); })});
}
} else {
{
Value T6_70676 = ({ Value t164479 = get(S44_70670, NM(174), SITE(102598)); add(t164479, ({ const Value t164477 = S44_70670; ({ const Value t164478[] = {Value(3.0), Value(9.0)}; invoke(t164477, NM(126), SITE(102599), t164478, uint32_t(2)); }); })); }); Value o_70677 = ({ const Value t164480 = S44_70670; ({ const Value t164481[] = {TX(636), TX(1399), TX(635), TX(1141), TX(117), TX(636), TX(1212), TX(1384)}; invoke(t164480, NM(1137), SITE(102600), t164481, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t164482 = k_70671; ({ const Value t164483[] = {o_70677, Value(function(w11216, "", 0, {busy3_70674, S44_70670, T6_70676}, 2)), made(SHAPE(182), {(equal(o_70677, TX(635)) ? TX(635) : (equal(o_70677, TX(1384)) ? TX(1142) : (equal(o_70677, TX(1141)) ? TX(1230) : ({ 0.0; undefined; }))))})}; invoke(t164482, NM(1140), SITE(102601), t164483, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w11213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lit4 62245
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70691 = c[0]; Value T6_70692 = c[1]; Value n3_70693 = c[2]; Value t164614 = c[3]; if (t164614.undef()) t164614 = G.GLASS5_2082; Value q2_70694 = t164614; 
return ({ const Value t164615 = K2_70691; ({ const Value t164616[] = {({ const Value t164617 = T6_70692; ({ const Value t164618[] = {q2_70694}; invoke(t164617, NM(887), SITE(102693), t164618, uint32_t(1)); }); }), G.WARM9_2083, Value((0.85 * num(({ const Value t164619 = get(K2_70691, NM(207), SITE(102694)); ({ const Value t164620[] = {Value((0.2 + (0.3 * num(n3_70693)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t164619, NM(220), SITE(102695), t164620, uint32_t(4)); }); }))))}; invoke(t164615, NM(480), SITE(102696), t164616, uint32_t(3)); }); });
}
// bait 62509
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70877 = c[0]; Value i_70878 = c[1]; Value B14_70879 = c[2]; Value T6_70880 = c[3]; 
Value P15_70881 = get(T6_70880, NM(887), SITE(102940)); Value wall6_70882 = ({ Value t165150 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t165150, Jmod(num(get(i_70878, NM(516), SITE(102941))), 3.0)); }); Value tin_70883 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_70884 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t165151 = B14_70879; ({ const Value t165152[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t165153[] = {({ const Value t165154 = wall6_70882; ({ const Value t165155[] = {Value(function(w11246, "", 1, {}, 2))}; invoke(t165154, NM(16), SITE(102942), t165155, uint32_t(1)); }); })}; call(P15_70881, undefined, t165153, uint32_t(1)); })}; invoke(t165151, NM(120), SITE(102943), t165152, uint32_t(5)); }); });
(void)({ const Value t165156 = B14_70879; ({ const Value t165157[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t165158[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_70881, undefined, t165158, uint32_t(1)); })}; invoke(t165156, NM(509), SITE(102944), t165157, uint32_t(2)); }); });
(void)({ const Value t165159 = B14_70879; ({ const Value t165160[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t165161[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_70881, undefined, t165161, uint32_t(1)); })}; invoke(t165159, NM(120), SITE(102945), t165160, uint32_t(5)); }); });
(void)({ const Value t165162 = B14_70879; ({ const Value t165163[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t165164[] = {wall6_70882}; call(P15_70881, undefined, t165164, uint32_t(1)); })}; invoke(t165162, NM(120), SITE(102946), t165163, uint32_t(5)); }); });
if (less(get(B14_70879, NM(302), SITE(102947)), Value(6.0), 1)) {
(void)({ const Value t165165 = B14_70879; ({ const Value t165166[] = {({ const Value t165167[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows3_2089, undefined, t165167, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t165165, NM(210), SITE(102948), t165166, uint32_t(3)); }); });
}
(void)({ const Value t165168 = B14_70879; ({ const Value t165169[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t165170[] = {wall6_70882}; call(P15_70881, undefined, t165170, uint32_t(1)); })}; invoke(t165168, NM(509), SITE(102949), t165169, uint32_t(2)); }); });
(void)({ const Value t165171 = B14_70879; ({ const Value t165172[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t165173[] = {tin_70883}; call(P15_70881, undefined, t165173, uint32_t(1)); })}; invoke(t165171, NM(509), SITE(102950), t165172, uint32_t(2)); }); });
(void)({ const Value t165174 = T6_70880; ({ const Value t165175[] = {B14_70879}; invoke(t165174, NM(647), SITE(102951), t165175, uint32_t(1)); }); });
(void)({ const Value t165176 = B14_70879; ({ const Value t165177[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t165178[] = {tin_70883}; call(P15_70881, undefined, t165178, uint32_t(1)); })}; invoke(t165176, NM(509), SITE(102952), t165177, uint32_t(2)); }); });
(void)({ const Value t165179 = B14_70879; ({ const Value t165180[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t165181[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_70881, undefined, t165181, uint32_t(1)); }), Value(false)}; invoke(t165179, NM(120), SITE(102953), t165180, uint32_t(6)); }); });
for (Walk t165182(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t165182.next();) { Value x_70886 = t165182.now();
(void)({ const Value t165183 = B14_70879; ({ const Value t165184[] = {x_70886, Value(0.0), Value(0.16), Value(2.7), ({ const Value t165185[] = {white2_70884}; call(P15_70881, undefined, t165185, uint32_t(1)); })}; invoke(t165183, NM(120), SITE(102954), t165184, uint32_t(5)); }); });
}
(void)({ const Value t165186 = B14_70879; ({ const Value t165187[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t165188[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_70881, undefined, t165188, uint32_t(1)); })}; invoke(t165186, NM(120), SITE(102955), t165187, uint32_t(5)); }); });
(void)({ const Value t165189 = B14_70879; ({ const Value t165190[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t165191[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70881, undefined, t165191, uint32_t(1)); })}; invoke(t165189, NM(509), SITE(102956), t165190, uint32_t(2)); }); });
(void)({ const Value t165192 = B14_70879; ({ const Value t165193[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t165194[] = {white2_70884}; call(P15_70881, undefined, t165194, uint32_t(1)); })}; invoke(t165192, NM(349), SITE(102957), t165193, uint32_t(4)); }); });
(void)({ const Value t165195[] = {K2_70877, B14_70879, T6_70880, TX(11906), Value((-0.1)), Value(4.3), Value(0.66), white2_70884}; call(G.say2_2088, undefined, t165195, uint32_t(8)); });
(void)({ const Value t165196 = B14_70879; ({ const Value t165197[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t165198[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_70881, undefined, t165198, uint32_t(1)); })}; invoke(t165196, NM(120), SITE(102958), t165197, uint32_t(5)); }); });
(void)({ const Value t165199 = B14_70879; ({ const Value t165200[] = {TX(11894), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t165201 = K2_70877; ({ const Value t165202[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t165201, NM(479), SITE(102959), t165202, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t165199, NM(39), SITE(102960), t165200, uint32_t(7)); }); });
{ double e_70887 = 0.0;
for (; (e_70887 < 5.0); (e_70887 = (e_70887 + 1.0))) {
{
double x_70888 = ({ double t165204 = (10.1 + (Jmod(e_70887, 3.0) * 0.92)); (t165204 + ((e_70887 > 2.0) ? 0.4 : 0.0)); }); double y_70889 = ((e_70887 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t165205 = B14_70879; ({ const Value t165206[] = {Value(x_70888), Value(y_70889), Value(0.86), Value(0.6), ({ const Value t165207[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_70881, undefined, t165207, uint32_t(1)); })}; invoke(t165205, NM(120), SITE(102961), t165206, uint32_t(5)); }); });
(void)({ const Value t165208 = B14_70879; ({ const Value t165209[] = {listed({listed({listed({Value(x_70888), Value(y_70889)}), listed({Value((x_70888 + 0.86)), Value((y_70889 + 0.6))})}), listed({listed({Value((x_70888 + 0.86)), Value(y_70889)}), listed({Value(x_70888), Value((y_70889 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t165208, NM(210), SITE(102962), t165209, uint32_t(3)); }); });
}
} }
if (!truthy(get(T6_70880, NM(656), SITE(102963)))) {
{
for (Walk t165210(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t165210.next();) { const Value t165211 = listOf(t165210.now()); Value x_70890 = element(t165211, 0.0); Value d_70891 = element(t165211, 1.0);
{
double a2_70892 = (0.07 * std::sin(num(add(Value((num(get(K2_70877, NM(507), SITE(102964))) * 1.3)), x_70890))));
(void)({ const Value t165212 = B14_70879; ({ const Value t165213[] = {listed({listed({f11247((-0.1), 0.04, x_70890, d_70891, a2_70892), f11247(0.35, 0.0, x_70890, d_70891, a2_70892), f11247(0.8, 0.06, x_70890, d_70891, a2_70892)}), listed({f11247(0.05, 0.02, x_70890, d_70891, a2_70892), f11247(0.0, 0.5, x_70890, d_70891, a2_70892), f11247((-0.22), 1.25, x_70890, d_70891, a2_70892)}), listed({f11247(0.6, 0.02, x_70890, d_70891, a2_70892), f11247(0.6, 0.46, x_70890, d_70891, a2_70892), f11247(0.0, 0.46, x_70890, d_70891, a2_70892)}), listed({f11247(0.62, 0.7, x_70890, d_70891, a2_70892), f11247((-0.05), 0.7, x_70890, d_70891, a2_70892)})}), Value(Jmax(1.2, (0.07 * num(get(B14_70879, NM(302), SITE(102965)))))), Value(1.0), white2_70884}; invoke(t165212, NM(210), SITE(102966), t165213, uint32_t(4)); }); });
}
}
(void)({ const Value t165214 = B14_70879; ({ const Value t165215[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t165216[] = {white2_70884}; call(P15_70881, undefined, t165216, uint32_t(1)); })}; invoke(t165214, NM(509), SITE(102967), t165215, uint32_t(2)); }); });
(void)({ const Value t165217 = B14_70879; ({ const Value t165218[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t165219[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_70881, undefined, t165219, uint32_t(1)); }), Value(false)}; invoke(t165217, NM(509), SITE(102968), t165218, uint32_t(3)); }); });
(void)({ const Value t165220 = B14_70879; ({ const Value t165221[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t165222[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70881, undefined, t165222, uint32_t(1)); })}; invoke(t165220, NM(120), SITE(102969), t165221, uint32_t(5)); }); });
(void)({ const Value t165223 = B14_70879; ({ const Value t165224[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t165225[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_70881, undefined, t165225, uint32_t(1)); })}; invoke(t165223, NM(120), SITE(102970), t165224, uint32_t(5)); }); });
(void)({ const Value t165226 = B14_70879; ({ const Value t165227[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t165228[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70881, undefined, t165228, uint32_t(1)); })}; invoke(t165226, NM(349), SITE(102971), t165227, uint32_t(4)); }); });
(void)({ const Value t165229 = B14_70879; ({ const Value t165230[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t165229, NM(210), SITE(102972), t165230, uint32_t(4)); }); });
}
}
return undefined;
}
// function 69740
Value w11509(const Call& c) { (void)c;   const Value s2_71785 = c.fn->held_()[0];  Value i_71786 = c[0]; 
return ({ const Value t169421[] = {({ const Value t169422 = s2_71785; ({ const Value t169423[] = {i_71786, add(i_71786, Value(2.0))}; invoke(t169422, NM(74), SITE(106171), t169423, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(106170)), undefined, t169421, uint32_t(2)); });
}
// function 70354
Value w11580(const Call& c) { (void)c;     Value a2_72029 = c[0]; 
return Value(((((!truthy(get(a2_72029, NM(1152), SITE(106896))) && !truthy(get(a2_72029, NM(638), SITE(106897)))) && !truthy(get(a2_72029, NM(1167), SITE(106898)))) && !truthy(get(a2_72029, NM(1144), SITE(106899)))) && less(get(a2_72029, NM(522), SITE(106900)), Value(24.0), 0)));
}
// X 70858
Value f11675(Value v_72338, Value x_72330, Value m3_72332, Value d_72335) { 
return add(x_72330, Value(((num(v_72338) * num(m3_72332)) * num(d_72335))));
}
Value w11675(const Call& c) { (void)c; const Value x_72330 = c.fn->held_()[0]; const Value m3_72332 = c.fn->held_()[1]; const Value d_72335 = c.fn->held_()[2]; return Value(f11675(c[0], x_72330, m3_72332, d_72335)); }
// bag 71052
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72558 = c[0]; Value a2_72559 = c[1]; Value x_72560 = c[2]; Value y_72561 = c[3]; Value m3_72562 = c[4]; Value t_72563 = c[5]; Value line10_72564 = c[6]; 
return ({ const Value t171424 = ({ const Value t171423[] = {K2_72558, a2_72559, x_72560, y_72561, m3_72562, line10_72564}; call(G.pen2_2234, undefined, t171423, uint32_t(6)); }); ({ const Value t171425[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t171426[] = {({ const Value t171427 = get(a2_72559, NM(792), SITE(107877)); truthy(t171427) ? t171427 : TX(823); })}; call(t_72563, undefined, t171426, uint32_t(1)); })}; invoke(t171424, NM(488), SITE(107878), t171425, uint32_t(5)); }); });
}
// skateboard 71154
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72722 = c[0]; Value a2_72723 = c[1]; Value x_72724 = c[2]; Value y_72725 = c[3]; Value m3_72726 = c[4]; Value t_72727 = c[5]; 
Value P15_72728 = ({ const Value t171628[] = {K2_72722, a2_72723, x_72724, y_72725, m3_72726}; call(G.pen2_2234, undefined, t171628, uint32_t(5)); });
(void)({ const Value t171629 = P15_72728; ({ const Value t171630[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t171631[] = {TX(890)}; call(t_72727, undefined, t171631, uint32_t(1)); }), Value(0.035)}; invoke(t171629, NM(49), SITE(107972), t171630, uint32_t(3)); }); });
(void)({ const Value t171632 = P15_72728; ({ const Value t171633[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t171634[] = {TX(653)}; call(t_72727, undefined, t171634, uint32_t(1)); }), Value(false)}; invoke(t171632, NM(349), SITE(107973), t171633, uint32_t(5)); }); });
(void)({ const Value t171635 = P15_72728; ({ const Value t171636[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t171637[] = {TX(653)}; call(t_72727, undefined, t171637, uint32_t(1)); }), Value(false)}; invoke(t171635, NM(349), SITE(107974), t171636, uint32_t(5)); }); });
return undefined;
}
// can 72908
Value w11832(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_2464;
}
// paint 75943
Value w12059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74370 = c[0]; Value z_74371 = c[1]; Value col_74372 = c[2]; Value t175572 = c[3]; if (t175572.undef()) t175572 = Value(1.0); Value a2_74373 = t175572; 
return ({ const Value t175573 = K2_74370; ({ const Value t175574[] = {({ const Value t175575 = K2_74370; ({ const Value t175576[] = {({ const Value t175577 = K2_74370; ({ const Value t175578[] = {(less(z_74371, Value(52.0), 1) ? z_74371 : Value(0.0)), ({ const Value t175579 = get(K2_74370, NM(207), SITE(110810)); ({ const Value t175580[] = {col_74372}; invoke(t175579, NM(193), SITE(110811), t175580, uint32_t(1)); }); })}; invoke(t175577, NM(372), SITE(110812), t175578, uint32_t(2)); }); }), get(get(K2_74370, NM(207), SITE(110813)), NM(104), SITE(110814)), Value((0.3 * num(get(get(K2_74370, NM(207), SITE(110815)), NM(65), SITE(110816)))))}; invoke(t175575, NM(480), SITE(110817), t175576, uint32_t(3)); }); }), a2_74373}; invoke(t175573, NM(479), SITE(110818), t175574, uint32_t(2)); }); });
}
// pass 76878
Value w12132(const Call& c) { (void)c;     Value a2_74805 = c[0]; Value G23_74806 = c[1]; Value run9_74807 = c[2]; 
double p_74808 = (num(a2_74805) - (num(run9_74807) / num(G23_74806))); double j_74809 = std::floor(p_74808);
return listed({Value(((p_74808 - j_74809) * num(G23_74806))), Value(j_74809)});
}
// g 79974
Value f12426(Value z_76631, Value X_76632) { 
return (equal(Value(kindOf(z_76631)), TX(1962)) ? z_76631 : ({ const Value t180683[] = {X_76632}; call(z_76631, undefined, t180683, uint32_t(1)); }));
}
// mixc_ 79988
Value w12429(const Call& c) { (void)c;     Value K2_76644 = c[0]; Value q2_76645 = c[1]; Value t_76646 = c[2]; 
return ({ const Value t180685 = K2_76644; ({ const Value t180686[] = {({ const Value t180687 = K2_76644; ({ const Value t180688[] = {({ const Value t180689 = get(K2_76644, NM(207), SITE(114577)); ({ const Value t180690[] = {q2_76645}; invoke(t180689, NM(193), SITE(114578), t180690, uint32_t(1)); }); }), Value(0.3)}; invoke(t180687, NM(512), SITE(114579), t180688, uint32_t(2)); }); }), get(get(K2_76644, NM(207), SITE(114580)), NM(49), SITE(114581)), t_76646}; invoke(t180685, NM(480), SITE(114582), t180686, uint32_t(3)); }); });
}
// seen4 81847
bool f12514(Value q2_77106, Value tall3_77107, Value tan_77102) { 
double top3_77108 = (-9.0);
{ double p_77109 = 50.0;
for (; ({ double t181685 = p_77109; (t181685 < (num(q2_77106) - 1.0)); }); (void)(p_77109 = (p_77109 * 1.05))) {
(void)(top3_77108 = ({ double t181687 = top3_77108; Jmax(t181687, num(({ const Value t181686[] = {Value(p_77109)}; call(tan_77102, undefined, t181686, uint32_t(1)); }))); }));
} }
return ({ Value t181690 = ({ const Value t181688[] = {q2_77106}; call(tan_77102, undefined, t181688, uint32_t(1)); }); less(t181690, Value(({ double t181689 = top3_77108; (t181689 - ((0.06 * num(tall3_77107)) / num(q2_77106))); })), 3); });
}
// outside3 88335
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78151 = c[0]; Value P15_78152 = c[1]; Value w_78153 = c[2]; Value r4_78154 = c[3]; 
double lit8_78155 = ({ Value t184309 = ({ const Value t184304 = get(K2_78151, NM(207), SITE(116753)); ({ const Value t184305[] = {({ const Value t184306[] = {Value(14.0)}; call(r4_78154, undefined, t184306, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t184304, NM(220), SITE(116754), t184305, uint32_t(4)); }); }); (num(t184309) * ((({ Value t184308 = get(K2_78151, NM(633), SITE(116755)); less(t184308, add(Value(21.5), ({ const Value t184307[] = {Value(15.0)}; call(r4_78154, undefined, t184307, uint32_t(1)); })), 1); }) || less(get(K2_78151, NM(633), SITE(116756)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t184310 = P15_78152; ({ const Value t184311[] = {Value((num(w_78153) * 0.08)), Value(0.35), Value((num(w_78153) * 0.52)), Value(1.95), ({ const Value t184312 = K2_78151; ({ const Value t184313[] = {({ const Value t184314 = K2_78151; ({ const Value t184315[] = {({ const Value t184316 = get(K2_78151, NM(207), SITE(116757)); ({ const Value t184317[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t184316, NM(193), SITE(116758), t184317, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit8_78155))}; invoke(t184314, NM(480), SITE(116759), t184315, uint32_t(3)); }); })}; invoke(t184312, NM(479), SITE(116760), t184313, uint32_t(1)); }); })}; invoke(t184310, NM(488), SITE(116761), t184311, uint32_t(5)); }); });
(void)({ const Value t184318 = P15_78152; ({ const Value t184319[] = {listed({listed({listed({Value((num(w_78153) * 0.34)), Value(0.35)}), listed({Value((num(w_78153) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t184318, NM(210), SITE(116762), t184319, uint32_t(3)); }); });
{ double e_78156 = 0.0;
for (; (e_78156 < 3.0); (e_78156 = (e_78156 + 1.0))) {
(void)({ const Value t184321 = P15_78152; ({ const Value t184322[] = {Value((num(w_78153) * (0.14 + (0.15 * e_78156)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t184325 = G.SUITS__2752; element(t184325, Jmod(double(i32(({ double t184324 = e_78156; (t184324 + (num(({ const Value t184323[] = {Value(34.0)}; call(r4_78154, undefined, t184323, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t184321, NM(490), SITE(116763), t184322, uint32_t(6)); }); });
} }
(void)({ const Value t184326 = P15_78152; ({ const Value t184327[] = {Value((num(w_78153) * 0.34)), Value(1.3), Value((num(w_78153) * 0.5)), G.WARM3_1031, Value((0.26 * lit8_78155))}; invoke(t184326, NM(498), SITE(116764), t184327, uint32_t(5)); }); });
if (less(get(get(K2_78151, NM(207), SITE(116765)), NM(577), SITE(116766)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t184328[] = {K2_78151}; call(G.snowy_2740, undefined, t184328, uint32_t(1)); }))) {
{
double a2_78157 = (num(w_78153) * 0.12);
(void)({ const Value t184329 = P15_78152; ({ const Value t184330[] = {listed({listed({listed({Value(a2_78157), Value(0.95)}), listed({Value((a2_78157 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_78157), Value(0.0)}), listed({Value(a2_78157), Value(0.95)})}), listed({listed({Value((a2_78157 + 2.8)), Value(0.0)}), listed({Value((a2_78157 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t184329, NM(210), SITE(116767), t184330, uint32_t(3)); }); });
(void)({ const Value t184331 = P15_78152; ({ const Value t184332[] = {({ const Value t184333 = global(NM(122), SITE(116768)); ({ const Value t184334[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w12680, "", 2, {Value(a2_78157)}, 2))}; invoke(t184333, NM(123), SITE(116769), t184334, uint32_t(2)); }); }), ({ Value t184336 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t184336, double(i32((num(({ const Value t184335[] = {Value(30.0)}; call(r4_78154, undefined, t184335, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t184331, NM(210), SITE(116770), t184332, uint32_t(3)); }); });
for (Walk t184337(listed({listed({Value(3.4), ({ Value t184340 = G.SUITS__2752; element(t184340, double(i32((num(({ const Value t184339[] = {Value(31.0)}; call(r4_78154, undefined, t184339, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t184342 = G.SUITS__2752; element(t184342, double(i32((num(({ const Value t184341[] = {Value(32.0)}; call(r4_78154, undefined, t184341, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t184337.next();) { const Value t184338 = listOf(t184337.now()); Value e_78160 = element(t184338, 0.0); Value q2_78161 = element(t184338, 1.0);
{
(void)({ const Value t184343 = P15_78152; ({ const Value t184344[] = {add(Value(a2_78157), e_78160), Value(0.82), Value(0.17), Value(0.82), q2_78161}; invoke(t184343, NM(490), SITE(116771), t184344, uint32_t(5)); }); });
}
}
}
} else {
{ double e_78162 = 0.0;
for (; (e_78162 < 3.0); (e_78162 = (e_78162 + 1.0))) {
{
double a2_78163 = ({ double t184346 = (num(w_78153) * 0.12); (t184346 + (e_78162 * 1.5)); });
for (Walk t184347(listed({Value(0.0), Value(1.02)})); t184347.next();) { Value b_78164 = t184347.now();
(void)({ const Value t184348 = P15_78152; ({ const Value t184349[] = {add(Value(a2_78163), b_78164), Value(0.35), Value(0.34), null}; invoke(t184348, NM(349), SITE(116772), t184349, uint32_t(4)); }); });
}
(void)({ const Value t184350 = P15_78152; ({ const Value t184351[] = {listed({listed({listed({Value(a2_78163), Value(0.35)}), listed({Value((a2_78163 + 0.36)), Value(0.84)}), listed({Value((a2_78163 + 0.84)), Value(0.88)}), listed({Value((a2_78163 + 0.46)), Value(0.36)}), listed({Value(a2_78163), Value(0.35)})}), listed({listed({Value((a2_78163 + 1.02)), Value(0.35)}), listed({Value((a2_78163 + 0.84)), Value(0.88)}), listed({Value((a2_78163 + 0.8)), Value(1.04)}), listed({Value((a2_78163 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_78163 + 0.46)), Value(0.36)}), listed({Value((a2_78163 + 0.3)), Value(1.0)})})}), ({ Value t184354 = G.SUITS__2752; element(t184354, Jmod(double(i32(({ double t184353 = e_78162; (t184353 + (num(({ const Value t184352[] = {Value(33.0)}; call(r4_78154, undefined, t184352, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t184350, NM(210), SITE(116773), t184351, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 88756
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     const Value t184781 = listOf(c[0]); Value k_78416 = element(t184781, 0.0); Value f3_78417 = element(t184781, 1.0); 
return listed({k_78416, (truthy(({ const Value t184783 = G.FLOAT_2792; ({ const Value t184784[] = {k_78416}; invoke(t184783, NM(443), SITE(117037), t184784, uint32_t(1)); }); })) ? f3_78417 : ({ const Value t184782[] = {f3_78417}; call(G.ashore_2793, undefined, t184782, uint32_t(1)); }))});
}
// lemonstand 89079
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78513 = c[0]; Value q2_78514 = c[1]; Value T6_78515 = c[2]; 
Value P15_78516 = f419(K2_78513, T6_78515, undefined);
(void)({ const Value t184890[] = {P15_78516, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2817, undefined, t184890, uint32_t(5)); });
(void)({ const Value t184891[] = {P15_78516, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2818, undefined, t184891, uint32_t(6)); });
(void)({ const Value t184892[] = {P15_78516, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2818, undefined, t184892, uint32_t(6)); });
if (truthy(({ const Value t184893[] = {K2_78513}; call(G.warm6_2812, undefined, t184893, uint32_t(1)); }))) {
(void)({ const Value t184894[] = {P15_78516, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2818, undefined, t184894, uint32_t(6)); });
}
(void)({ const Value t184895[] = {P15_78516, TX(12456), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2820, undefined, t184895, uint32_t(6)); });
if (truthy(({ const Value t184896[] = {K2_78513}; call(G.out4_2811, undefined, t184896, uint32_t(1)); }))) {
{
(void)({ const Value t184897[] = {K2_78513, q2_78514, Value((-2.9)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11775)})}; call(G.one6_2814, undefined, t184897, uint32_t(4)); });
(void)({ const Value t184898[] = {K2_78513, q2_78514, Value(3.1), made(SHAPE(277), {Value((-1.0)), TX(510)}), Value(1.0)}; call(G.one6_2814, undefined, t184898, uint32_t(5)); });
}
}
return undefined;
}
// carver 89315
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78644 = c[0]; Value q2_78645 = c[1]; Value T6_78646 = c[2]; 
Value P15_78647 = f419(K2_78644, T6_78646, undefined);
for (Walk t185203(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t185203.next();) { const Value t185204 = listOf(t185203.now()); Value a2_78648 = element(t185204, 0.0); Value h4_78649 = element(t185204, 1.0);
{
(void)({ const Value t185205 = P15_78647; ({ const Value t185206[] = {listed({listed({Value((num(a2_78648) - 0.32)), Value(0.0)}), listed({Value((num(a2_78648) - 0.42)), Value((num(h4_78649) * 0.5))}), listed({Value((num(a2_78648) - 0.26)), Value((num(h4_78649) * 0.8))}), listed({Value((num(a2_78648) - 0.22)), h4_78649}), listed({add(a2_78648, Value(0.22)), h4_78649}), listed({add(a2_78648, Value(0.26)), Value((num(h4_78649) * 0.8))}), listed({add(a2_78648, Value(0.42)), Value((num(h4_78649) * 0.5))}), listed({add(a2_78648, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t185205, NM(487), SITE(117314), t185206, uint32_t(2)); }); });
(void)({ const Value t185207 = P15_78647; ({ const Value t185208[] = {Value((num(a2_78648) - 0.1)), Value((num(h4_78649) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t185207, NM(349), SITE(117315), t185208, uint32_t(5)); }); });
(void)({ const Value t185209 = P15_78647; ({ const Value t185210[] = {add(a2_78648, Value(0.12)), Value((num(h4_78649) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t185209, NM(349), SITE(117316), t185210, uint32_t(5)); }); });
}
}
(void)({ const Value t185211 = P15_78647; ({ const Value t185212[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t185211, NM(496), SITE(117317), t185212, uint32_t(5)); }); });
(void)({ const Value t185213 = P15_78647; ({ const Value t185214[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t185213, NM(487), SITE(117318), t185214, uint32_t(3)); }); });
if (truthy(({ const Value t185215[] = {K2_78644}; call(G.out4_2811, undefined, t185215, uint32_t(1)); }))) {
(void)({ const Value t185216[] = {K2_78644, q2_78645, Value(0.9), made(SHAPE(1577), {TX(1079), Value((-1.0)), Value(2.0), TX(12476)})}; call(G.one6_2814, undefined, t185216, uint32_t(4)); });
}
return undefined;
}
// function 90780
Value w12921(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_79203 = c.fn->held_()[0]; const double h4_79205 = num(c.fn->held_()[1]); const double w_79204 = num(c.fn->held_()[2]); const Value css12_79199 = c.fn->held_()[3]; const Value L5_79201 = c.fn->held_()[4];  Value d_79210 = c[0]; Value share9_79211 = c[1]; 
return ({ const Value t186466 = P15_79203; ({ const Value t186467[] = {listed({listed({Value((num(d_79210) * (-6.0))), Value((h4_79205 - 13.0))}), listed({Value((num(d_79210) * (-70.0))), Value((h4_79205 - 4.0))}), listed({Value((num(d_79210) * (-84.0))), Value((h4_79205 - 6.0))}), listed({Value((num(d_79210) * (-150.0))), Value(26.0)}), listed({Value((num(d_79210) * (-w_79204))), Value(4.0)}), listed({Value((num(d_79210) * (-40.0))), Value(6.0)}), listed({Value((num(d_79210) * (-30.0))), Value(40.0)})}), ({ const Value t186468[] = {G.BLACK9_2842, Value(((0.26 * num(add(Value(0.3), get(L5_79201, NM(501), SITE(118007))))) * num(share9_79211)))}; call(css12_79199, undefined, t186468, uint32_t(2)); }), Value(false)}; invoke(t186466, NM(487), SITE(118008), t186467, uint32_t(3)); }); });
}
// share3 91846
Value w13038(const Call& c) { (void)c;     Value K2_79900 = c[0]; Value k_79901 = c[1]; 
return Value(function(w13039, "", 1, {K2_79900, k_79901}, 2));
}
// logcabins 94533
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80773 = c[0]; Value i_80774 = c[1]; Value T6_80775 = c[2]; 
Value P15_80776 = ({ const Value t190443[] = {K2_80773, T6_80775, made(SHAPE(273), {Value((less(({ const Value t190444 = T6_80775; ({ const Value t190445[] = {Value(1.0)}; invoke(t190444, NM(61), SITE(120472), t190445, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t190443, uint32_t(3)); }); Value log_80777 = ({ Value t190446 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t190446, double(i32(num(get(i_80774, NM(516), SITE(120473)))) & i32(1.0))); });
for (Walk t190447(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t190447.next();) { const Value t190448 = listOf(t190447.now()); Value a2_80778 = element(t190448, 0.0); Value b_80779 = element(t190448, 1.0); Value w_80780 = element(t190448, 2.0);
{
(void)({ const Value t190449 = P15_80776; ({ const Value t190450[] = {a2_80778, b_80779, w_80780, Value(3.0), Value((num(w_80780) * 0.42)), log_80777, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t190449, NM(494), SITE(120474), t190450, uint32_t(8)); }); });
if (less(get(P15_80776, NM(302), SITE(120475)), Value(1.8), 1)) {
(void)({ const Value t190451 = P15_80776; ({ const Value t190452[] = {({ const Value t190453 = global(NM(122), SITE(120476)); ({ const Value t190454[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13232, "", 2, {a2_80778, b_80779, w_80780}, 2))}; invoke(t190453, NM(123), SITE(120477), t190454, uint32_t(2)); }); }), ({ const Value t190455 = log_80777; ({ const Value t190456[] = {Value(function(w13233, "", 1, {}, 2))}; invoke(t190455, NM(16), SITE(120478), t190456, uint32_t(1)); }); }), Value(0.8)}; invoke(t190451, NM(210), SITE(120479), t190452, uint32_t(3)); }); });
}
(void)({ const Value t190457 = P15_80776; ({ const Value t190458[] = {add(a2_80778, Value(1.2)), add(b_80779, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_80780) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_80774, NM(516), SITE(120480)), a2_80778), made(SHAPE(67), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t190457, NM(495), SITE(120481), t190458, uint32_t(10)); }); });
(void)({ const Value t190459 = P15_80776; ({ const Value t190460[] = {Value((num(add(a2_80778, Value((num(w_80780) / 2.0)))) - 0.6)), b_80779, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t190459, NM(488), SITE(120482), t190460, uint32_t(5)); }); });
(void)({ const Value t190461 = P15_80776; ({ const Value t190462[] = {add(a2_80778, Value((num(w_80780) * 0.74))), ({ Value t190463 = add(b_80779, Value(3.0)); add(t190463, Value((num(w_80780) * 0.14))); }), Value(1.1), Value((num(w_80780) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t190461, NM(488), SITE(120483), t190462, uint32_t(5)); }); });
if (less(get(get(K2_80773, NM(504), SITE(120484)), NM(608), SITE(120485)), Value(10.0), 0)) {
(void)({ const Value t190464 = P15_80776; ({ const Value t190465[] = {add(add(a2_80778, Value((num(w_80780) * 0.74))), Value(0.5)), ({ Value t190466 = add(b_80779, Value(3.4)); add(t190466, Value((num(w_80780) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t190464, NM(499), SITE(120486), t190465, uint32_t(7)); }); });
}
}
}
(void)({ const Value t190467 = P15_80776; ({ const Value t190468[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t190467, NM(488), SITE(120487), t190468, uint32_t(5)); }); });
for (Walk t190469(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t190469.next();) { const Value t190470 = listOf(t190469.now()); Value a2_80784 = element(t190470, 0.0); Value h4_80785 = element(t190470, 1.0);
(void)({ const Value t190471 = P15_80776; ({ const Value t190472[] = {a2_80784, Value(0.0), h4_80785, TX(499), Value(double(i32(num(a2_80784)) & i32(7.0)))}; invoke(t190471, NM(500), SITE(120488), t190472, uint32_t(5)); }); });
}
(void)({ const Value t190473[] = {K2_80773, i_80774, Value((num(get(i_80774, NM(522), SITE(120489))) - 1.0)), listed({listed({Value((-9.0)), TX(1737), ({ Value t190474 = G.PAINT_3010; element(t190474, Jmod(num(get(i_80774, NM(516), SITE(120490))), 7.0)); })})})}; call(G.cars2_3007, undefined, t190473, uint32_t(4)); });
(void)({ const Value t190475[] = {K2_80773, i_80774, Value((num(get(i_80774, NM(522), SITE(120491))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(124), {TX(1079), Value(1.0)})})})}; call(G.people3_3006, undefined, t190475, uint32_t(4)); });
return undefined;
}
// shorehouses 94731
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80883 = c[0]; Value i_80884 = c[1]; Value T6_80885 = c[2]; 
Value o_80886 = ({ const Value t190775[] = {K2_80883, i_80884, T6_80885, Value(16.0)}; call(G.across_2721, undefined, t190775, uint32_t(4)); });
if (!truthy(o_80886)) {
return undefined;
}
Value P15_80887 = ({ const Value t190776[] = {K2_80883, get(o_80886, NM(807), SITE(120692)), made(SHAPE(965), {Value(Jmax(1.0, (0.9 / num(get(get(o_80886, NM(807), SITE(120693)), NM(302), SITE(120694))))))})}; call(G.kit3_3000, undefined, t190776, uint32_t(3)); });
{ double e_80888 = 0.0;
for (; (e_80888 < 13.0); (e_80888 = (e_80888 + 1.0))) {
(void)({ const Value t190778 = P15_80887; ({ const Value t190779[] = {Value(((-70.0) + (e_80888 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t190780[] = {get(i_80884, NM(516), SITE(120695)), Value(e_80888), Value(8.0)}; call(G.hash_268, undefined, t190780, uint32_t(3)); }))))), TX(499), Value(e_80888)}; invoke(t190778, NM(500), SITE(120696), t190779, uint32_t(5)); }); });
} }
{ double e_80889 = 0.0;
for (; (e_80889 < 4.0); (e_80889 = (e_80889 + 1.0))) {
{
double a2_80890 = ({ double t190783 = ((-58.0) + (e_80889 * 32.0)); (t190783 + (8.0 * num(({ const Value t190782[] = {get(i_80884, NM(516), SITE(120697)), Value(e_80889)}; call(G.hash_268, undefined, t190782, uint32_t(2)); })))); }); double w_80891 = (13.0 + (6.0 * num(({ const Value t190784[] = {get(i_80884, NM(516), SITE(120698)), Value(e_80889), Value(1.0)}; call(G.hash_268, undefined, t190784, uint32_t(3)); })))); Value q2_80892 = ({ Value t190786 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t190786, Jmod(num(({ double t190785 = e_80889; add(Value(t190785), get(i_80884, NM(516), SITE(120699))); })), 4.0)); });
(void)({ const Value t190787 = P15_80887; ({ const Value t190788[] = {Value(a2_80890), Value((-1.0)), Value(w_80891), Value(6.4), Value((w_80891 * 0.36)), q2_80892, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t190787, NM(494), SITE(120700), t190788, uint32_t(8)); }); });
(void)({ const Value t190789 = P15_80887; ({ const Value t190790[] = {listed({listed({Value((a2_80890 + (w_80891 * 0.3))), Value(0.0)}), listed({Value((a2_80890 + (w_80891 * 0.3))), Value(6.0)}), listed({Value((a2_80890 + (w_80891 / 2.0))), Value((6.0 + (w_80891 * 0.2)))}), listed({Value((a2_80890 + (w_80891 * 0.7))), Value(6.0)}), listed({Value((a2_80890 + (w_80891 * 0.7))), Value(0.0)})}), ({ const Value t190791 = K2_80883; ({ const Value t190792[] = {({ const Value t190793 = K2_80883; ({ const Value t190794[] = {({ const Value t190795 = get(K2_80883, NM(207), SITE(120701)); ({ const Value t190796[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t190795, NM(193), SITE(120702), t190796, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t190797 = get(K2_80883, NM(207), SITE(120703)); ({ const Value t190798[] = {({ const Value t190799[] = {get(i_80884, NM(516), SITE(120704)), Value(e_80889), Value(5.0)}; call(G.hash_268, undefined, t190799, uint32_t(3)); }), ({ const Value t190800[] = {get(i_80884, NM(516), SITE(120705)), Value(e_80889), Value(6.0)}; call(G.hash_268, undefined, t190800, uint32_t(3)); })}; invoke(t190797, NM(154), SITE(120706), t190798, uint32_t(2)); }); }))))}; invoke(t190793, NM(480), SITE(120707), t190794, uint32_t(3)); }); })}; invoke(t190791, NM(479), SITE(120708), t190792, uint32_t(1)); }); })}; invoke(t190789, NM(487), SITE(120709), t190790, uint32_t(2)); }); });
(void)({ const Value t190801 = P15_80887; ({ const Value t190802[] = {Value((a2_80890 + (w_80891 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190801, NM(488), SITE(120710), t190802, uint32_t(5)); }); });
(void)({ const Value t190803 = P15_80887; ({ const Value t190804[] = {Value(((a2_80890 + (w_80891 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190803, NM(488), SITE(120711), t190804, uint32_t(5)); }); });
}
} }
(void)({ const Value t190805[] = {K2_80883, P15_80887, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190805, uint32_t(6)); });
return undefined;
}
// function 96098
Value w13408(const Call& c) { (void)c;   const Value K2_81764 = c.fn->held_()[0]; const Value q2_81765 = c.fn->held_()[1];  Value X_81771 = c[0]; 
return ({ const Value t193009 = get(K2_81764, NM(104), SITE(122058)); ({ const Value t193010[] = {X_81771, get(q2_81765, NM(522), SITE(122059))}; invoke(t193009, NM(81), SITE(122060), t193010, uint32_t(2)); }); });
}
// function 97533
Value w13525(const Call& c) { (void)c;     Value q2_82486 = c[0]; 
return Value(!truthy(({ const Value t194875 = listed({TX(12695), TX(12804), TX(2018)}); ({ const Value t194876[] = {element(q2_82486, 0.0)}; invoke(t194875, NM(443), SITE(123219), t194876, uint32_t(1)); }); })));
}
// function 98005
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82763 = c[0]; 
return ({ const Value t195177[] = {add(s2_82763, Value(20.0)), made(SHAPE(2017), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round9_3084, undefined, t195177, uint32_t(2)); });
}
// function 99100
Value w13744(const Call& c) { (void)c;   const Value K2_83485 = c.fn->held_()[0]; const Value i_83486 = c.fn->held_()[1];   
{ double j_83496 = 0.0;
for (; (j_83496 < 7.0); (j_83496 = (j_83496 + 1.0))) {
{
double u_83497 = ({ double t196954 = (num(get(K2_83485, NM(507), SITE(124382))) * 0.22); (t196954 + (j_83496 * 1.9)); });
(void)({ const Value t196955 = K2_83485; ({ const Value t196956[] = {add(add(get(i_83486, NM(103), SITE(124383)), Value(6.0)), Value((13.0 * std::sin(u_83497)))), Value(({ double t196957 = (num(get(i_83486, NM(522), SITE(124384))) - 6.0); (t196957 + (j_83496 * 0.4)); })), ({ Obj* t196958 = object(6); copyInto(t196958, ({ const Value t196959 = K2_83485; ({ const Value t196960[] = {Value(Jmod(num(({ Value t196961 = get(i_83486, NM(516), SITE(124385)); add(t196961, Value(j_83496)); })), 89.0))}; invoke(t196959, NM(578), SITE(124386), t196960, uint32_t(1)); }); })); t196958->put(NM(152), Value(0.7)); t196958->put(NM(588), TX(13046)); t196958->put(NM(258), TX(13047)); t196958->put(NM(370), Value(((std::cos(u_83497) > 0.0) ? 1.0 : (-1.0)))); t196958->put(NM(784), Value(({ double t196962 = (num(get(K2_83485, NM(507), SITE(124387))) * 7.0); (t196962 + j_83496); }))); Value{t196958}; })}; invoke(t196955, NM(579), SITE(124388), t196956, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99229
Value w13759(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83565 = c.fn->held_()[0]; const double x_83569 = num(c.fn->held_()[1]); const double R6_83570 = num(c.fn->held_()[2]); const Value K2_83562 = c.fn->held_()[3];   
return ({ const Value t197266 = P15_83565; ({ const Value t197267[] = {listed({listed({Value((x_83569 - (R6_83570 * 0.1))), Value((R6_83570 * 0.8))}), listed({Value((x_83569 - (R6_83570 * 0.05))), Value((R6_83570 * 1.69))}), listed({Value((x_83569 + (R6_83570 * 0.15))), Value((R6_83570 * 1.68))}), listed({Value((x_83569 + (R6_83570 * 0.1))), Value((R6_83570 * 0.8))})}), ({ const Value t197268 = K2_83562; ({ const Value t197269[] = {G.BLACK10_3109, Value(0.9)}; invoke(t197268, NM(479), SITE(124599), t197269, uint32_t(2)); }); }), Value(false)}; invoke(t197266, NM(487), SITE(124600), t197267, uint32_t(3)); }); });
}
// mokoro 99288
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83607 = c[0]; Value i_83608 = c[1]; Value T6_83609 = c[2]; 
if (!truthy(({ const Value t197393[] = {K2_83607, i_83608, Value((-160.0)), Value(160.0)}; call(G.wide2_3140, undefined, t197393, uint32_t(4)); }))) {
return undefined;
}
double u_83610 = Jmod(num(({ double t197396 = ((num(get(K2_83607, NM(507), SITE(124686))) * 0.9) / 300.0); add(Value(t197396), ({ const Value t197394 = T6_83609; ({ const Value t197395[] = {Value(1.0)}; invoke(t197394, NM(61), SITE(124687), t197395, uint32_t(1)); }); })); })), 2.0); double a2_83611 = ((((u_83610 < 1.0) ? u_83610 : (2.0 - u_83610)) * 300.0) - 150.0); double d_83612 = ((u_83610 < 1.0) ? 1.0 : (-1.0)); Value x_83613 = ({ const Value t197397 = K2_83607; ({ const Value t197398[] = {add(get(i_83608, NM(103), SITE(124688)), Value(a2_83611)), get(i_83608, NM(522), SITE(124689))}; invoke(t197397, NM(523), SITE(124690), t197398, uint32_t(2)); }); }); double y_83614 = ({ Value t197401 = ({ const Value t197399 = K2_83607; ({ const Value t197400[] = {Value(G.RIVER2_3148), get(i_83608, NM(522), SITE(124691))}; invoke(t197399, NM(524), SITE(124692), t197400, uint32_t(2)); }); }); (num(t197401) - (0.3 * std::sin((num(get(K2_83607, NM(507), SITE(124693))) * 1.4)))); }); Value P15_83615 = ({ const Value t197402[] = {K2_83607, x_83613, Value(y_83614), get(T6_83609, NM(302), SITE(124694)), get(T6_83609, NM(49), SITE(124695)), Value(d_83612)}; call(G.pen4_2847, undefined, t197402, uint32_t(6)); });
(void)({ const Value t197403[] = {K2_83607, x_83613, Value((y_83614 + 2.0)), Value((4.0 * num(get(T6_83609, NM(302), SITE(124696))))), Value(2.0)}; call(G.ripple_3146, undefined, t197403, uint32_t(5)); });
double sway2_83616 = (std::sin((num(get(K2_83607, NM(507), SITE(124697))) * 0.9)) * 0.5);
Value Q6_83617 = ({ const Value t197404[] = {K2_83607, Value((num(add(get(i_83608, NM(103), SITE(124698)), Value(a2_83611))) - (d_83612 * 2.0))), get(i_83608, NM(522), SITE(124699)), get(T6_83609, NM(49), SITE(124700)), Value(d_83612), Value((y_83614 - (0.2 * num(get(T6_83609, NM(302), SITE(124701))))))}; call(G.spot_3113, undefined, t197404, uint32_t(6)); });
(void)({ const Value t197405 = K2_83607; ({ const Value t197406[] = {get(K2_83607, NM(186), SITE(124702)), ({ const Value t197407 = Q6_83617; ({ const Value t197408[] = {Value(0.0)}; invoke(t197407, NM(481), SITE(124703), t197408, uint32_t(1)); }); }), ({ const Value t197409 = Q6_83617; ({ const Value t197410[] = {Value(0.0)}; invoke(t197409, NM(485), SITE(124704), t197410, uint32_t(1)); }); }), get(T6_83609, NM(302), SITE(124705)), ({ Obj* t197411 = object(5); copyInto(t197411, ({ const Value t197412 = K2_83607; ({ const Value t197413[] = {Value(Jmod(num(get(i_83608, NM(516), SITE(124706))), 37.0))}; invoke(t197412, NM(578), SITE(124707), t197413, uint32_t(1)); }); })); t197411->put(NM(370), Value(d_83612)); t197411->put(NM(49), get(T6_83609, NM(49), SITE(124708))); t197411->put(NM(507), get(K2_83607, NM(507), SITE(124709))); t197411->put(NM(361), TX(1079)); Value{t197411}; })}; invoke(t197405, NM(1614), SITE(124710), t197406, uint32_t(5)); }); });
Value S44_83618 = ({ const Value t197414[] = {K2_83607, add(add(get(i_83608, NM(103), SITE(124711)), Value(a2_83611)), Value((d_83612 * 0.8))), get(i_83608, NM(522), SITE(124712)), get(T6_83609, NM(49), SITE(124713)), Value(d_83612), Value((y_83614 - (0.12 * num(get(T6_83609, NM(302), SITE(124714))))))}; call(G.spot_3113, undefined, t197414, uint32_t(6)); });
(void)({ const Value t197415 = K2_83607; ({ const Value t197416[] = {get(K2_83607, NM(186), SITE(124715)), ({ const Value t197417 = S44_83618; ({ const Value t197418[] = {Value(0.0)}; invoke(t197417, NM(481), SITE(124716), t197418, uint32_t(1)); }); }), ({ const Value t197419 = S44_83618; ({ const Value t197420[] = {Value(0.0)}; invoke(t197419, NM(485), SITE(124717), t197420, uint32_t(1)); }); }), get(T6_83609, NM(302), SITE(124718)), ({ Obj* t197421 = object(5); copyInto(t197421, ({ const Value t197422 = K2_83607; ({ const Value t197423[] = {Value(Jmod(num(get(i_83608, NM(516), SITE(124719))), 41.0))}; invoke(t197422, NM(578), SITE(124720), t197423, uint32_t(1)); }); })); t197421->put(NM(370), Value(d_83612)); t197421->put(NM(49), get(T6_83609, NM(49), SITE(124721))); t197421->put(NM(507), get(K2_83607, NM(507), SITE(124722))); t197421->put(NM(361), TX(1323)); Value{t197421}; })}; invoke(t197415, NM(1614), SITE(124723), t197416, uint32_t(5)); }); });
(void)({ const Value t197424 = P15_83615; ({ const Value t197425[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_83616)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_83616 * 0.4))), Value(0.0)})})}), get(T6_83609, NM(49), SITE(124724)), Value(Jmax(0.8, (0.07 * num(get(T6_83609, NM(302), SITE(124725))))))}; invoke(t197424, NM(210), SITE(124726), t197425, uint32_t(3)); }); });
(void)({ const Value t197426 = P15_83615; ({ const Value t197427[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t197428 = T6_83609; ({ const Value t197429[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t197428, NM(484), SITE(124727), t197429, uint32_t(1)); }); })}; invoke(t197426, NM(487), SITE(124728), t197427, uint32_t(2)); }); });
return undefined;
}
// bathing 99312
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83630 = c[0]; Value i_83631 = c[1]; Value T6_83632 = c[2]; 
if (!truthy(({ const Value t197466[] = {K2_83630, i_83631, Value((-20.0)), Value(20.0)}; call(G.wide2_3140, undefined, t197466, uint32_t(4)); }))) {
return undefined;
}
Value y_83633 = ({ const Value t197467 = K2_83630; ({ const Value t197468[] = {Value(G.RIVER2_3148), get(i_83631, NM(522), SITE(124754))}; invoke(t197467, NM(524), SITE(124755), t197468, uint32_t(2)); }); }); Value P15_83634 = ({ const Value t197469[] = {K2_83630, get(T6_83632, NM(481), SITE(124756)), y_83633, get(T6_83632, NM(302), SITE(124757)), get(T6_83632, NM(49), SITE(124758))}; call(G.pen4_2847, undefined, t197469, uint32_t(5)); });
Value lit8_83635 = ({ const Value t197470[] = {K2_83630, get(i_83631, NM(516), SITE(124759)), Value((-1.0))}; call(G.day10_3102, undefined, t197470, uint32_t(3)); });
(void)({ const Value t197471[] = {K2_83630, Value((1.0 - num(lit8_83635))), Value(function(w13769, "", 0, {K2_83630, i_83631, T6_83632}, 2))}; call(G.show_3104, undefined, t197471, uint32_t(3)); });
(void)({ const Value t197472[] = {K2_83630, lit8_83635, Value(function(w13770, "", 0, {i_83631, K2_83630, y_83633, T6_83632, P15_83634}, 2))}; call(G.show_3104, undefined, t197472, uint32_t(3)); });
return undefined;
}
// function 99430
Value w13779(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83685 = c.fn->held_()[0]; const Value T6_83687 = c.fn->held_()[1]; const double W9_83693 = num(c.fn->held_()[2]); const Value m3_83692 = c.fn->held_()[3]; const Value PY_83690 = c.fn->held_()[4]; const Value i_83686 = c.fn->held_()[5];   
{ double j_83703 = 0.0;
for (; (j_83703 < 7.0); (j_83703 = (j_83703 + 1.0))) {
{
double a2_83704 = ((-0.6) + (j_83703 * 0.2));
Value P15_83705 = ({ const Value t197696[] = {K2_83685, ({ Value t197697 = get(T6_83687, NM(481), SITE(124941)); add(t197697, Value(((a2_83704 * W9_83693) * num(m3_83692)))); }), Value(({ Value t197703 = ({ const Value t197698[] = {({ const Value t197699 = get(K2_83685, NM(104), SITE(124942)); ({ const Value t197700[] = {add(get(i_83686, NM(103), SITE(124943)), Value((a2_83704 * W9_83693))), get(i_83686, NM(522), SITE(124944))}; invoke(t197699, NM(81), SITE(124945), t197700, uint32_t(2)); }); }), get(i_83686, NM(522), SITE(124946))}; call(PY_83690, undefined, t197698, uint32_t(2)); }); (num(t197703) - (((13.0 * (1.0 - (a2_83704 * a2_83704))) * (0.35 + (0.4 * num(({ const Value t197701 = T6_83687; ({ const Value t197702[] = {Value(j_83703)}; invoke(t197701, NM(61), SITE(124947), t197702, uint32_t(1)); }); }))))) * num(m3_83692))); })), Value(Jmax(num(m3_83692), 2.0)), get(T6_83687, NM(49), SITE(124948))}; call(G.pen4_2847, undefined, t197696, uint32_t(5)); });
(void)({ const Value t197704 = P15_83705; ({ const Value t197705[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t197706 = T6_83687; ({ const Value t197707[] = {({ Value t197709 = G.STRONG_3110; element(t197709, Jmod(num(({ double t197708 = (j_83703 * 2.0); add(Value(t197708), get(i_83686, NM(516), SITE(124949))); })), 9.0)); })}; invoke(t197706, NM(484), SITE(124950), t197707, uint32_t(1)); }); }), Value(false)}; invoke(t197704, NM(488), SITE(124951), t197705, uint32_t(6)); }); });
(void)({ const Value t197710 = P15_83705; ({ const Value t197711[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t197712 = T6_83687; ({ const Value t197713[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t197712, NM(484), SITE(124952), t197713, uint32_t(1)); }); })}; invoke(t197710, NM(349), SITE(124953), t197711, uint32_t(4)); }); });
(void)({ const Value t197714 = P15_83705; ({ const Value t197715[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t197716 = T6_83687; ({ const Value t197717[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t197716, NM(484), SITE(124954), t197717, uint32_t(1)); }); }), Value(false)}; invoke(t197714, NM(488), SITE(124955), t197715, uint32_t(6)); }); });
}
} }
return undefined;
}
// buyers 100355
Value w13847(const Call& c) { (void)c;     Value S44_84037 = c[0]; Value l_84038 = c[1]; 
return ({ const Value t198700 = S44_84037; ({ const Value t198701[] = {Value(function(w13848, "", 0, {l_84038, S44_84037}, 2))}; invoke(t198700, NM(233), SITE(125565), t198701, uint32_t(1)); }); });
}
// SHORE 100973
Value w13933(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84334 = c[0]; Value X_84335 = c[1]; 
return Value(({ double t199586 = (104.0 + (7.0 * num(({ const Value t199584[] = {sd_84334, Value(620.0), Value((num(X_84335) / 900.0))}; call(G.noise_269, undefined, t199584, uint32_t(3)); })))); (t199586 + (2.5 * num(({ const Value t199585[] = {sd_84334, Value(621.0), Value((num(X_84335) / 170.0))}; call(G.noise_269, undefined, t199585, uint32_t(3)); })))); }));
}
// stemOf 101091
Value w13950(const Call& c) { Globals& G = *now_; (void)c;     Value x_84451 = c[0]; Value w_84452 = c[1]; Value top3_84453 = c[2]; Value lean6_84454 = c[3]; Value foot8_84455 = c[4]; Value s2_84456 = c[5]; Value t199732 = c[6]; if (t199732.undef()) t199732 = Value(0.12); Value tip2_84457 = t199732; 
double f3_84459 = (num(foot8_84455) * (0.8 + (0.5 * num(({ const Value t199733[] = {s2_84456, Value(91.0)}; call(G.hash_268, undefined, t199733, uint32_t(2)); }))))); double g_84460 = (num(foot8_84455) * (0.8 + (0.5 * num(({ const Value t199734[] = {s2_84456, Value(92.0)}; call(G.hash_268, undefined, t199734, uint32_t(2)); }))))); Value l_84461 = listed({listed({Value((num(x_84451) - f3_84459)), Value(0.0)}), listed({Value(((num(x_84451) - num(w_84452)) - (f3_84459 * 0.28))), Value(0.035)}), listed({Value((num(x_84451) - (num(w_84452) * 1.1))), Value(0.1)})}); Value r4_84462 = listed({listed({add(x_84451, Value((num(w_84452) * 1.1))), Value(0.1)}), listed({add(add(x_84451, w_84452), Value((g_84460 * 0.28))), Value(0.035)}), listed({add(x_84451, Value(g_84460)), Value(0.0)})});
{ double i_84464 = 1.0;
for (; (i_84464 <= 4.0); (i_84464 = (i_84464 + 1.0))) {
{
Value y_84465 = ({ const Value t199736[] = {Value(0.1), top3_84453, Value((i_84464 / 4.0))}; call(G.mix3_265, undefined, t199736, uint32_t(3)); }); double k_84466 = ((i_84464 > 3.0) ? (num(w_84452) * num(tip2_84457)) : (num(w_84452) * (1.0 - ((0.35 * i_84464) / 4.0))));
(void)({ const Value t199737 = l_84461; ({ const Value t199738[] = {listed({Value((num(f13951(y_84465, x_84451, lean6_84454)) - k_84466)), y_84465})}; invoke(t199737, NM(2), SITE(126137), t199738, uint32_t(1)); }); });
(void)({ const Value t199739 = r4_84462; ({ const Value t199740[] = {listed({add(f13951(y_84465, x_84451, lean6_84454), Value(k_84466)), y_84465})}; invoke(t199739, NM(1190), SITE(126138), t199740, uint32_t(1)); }); });
}
} }
return ({ Arr* t199741 = array(2); spread(t199741, l_84461); spread(t199741, r4_84462); Value{t199741}; });
}
// function 101459
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value o_84606 = c[0]; Value k_84607 = c[1]; 
return ({ ({ const Value t200014 = ({ const Value t200013[] = {Value(G.ST_3236)}; construct(global(NM(205), SITE(126235)), t200013, uint32_t(1)); }); put(o_84606, k_84607, t200014); t200014; }); (o_84606); });
}
// shrinerock 102501
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85066 = c[0]; Value i_85067 = c[1]; Value T6_85068 = c[2]; 
Value P15_85069 = ({ const Value t201346[] = {K2_85066, get(T6_85068, NM(481), SITE(127098)), add(get(T6_85068, NM(8), SITE(127099)), Value(2.0)), get(T6_85068, NM(302), SITE(127100)), get(T6_85068, NM(49), SITE(127101))}; call(G.pen5_3196, undefined, t201346, uint32_t(5)); }); const Value t201347 = T6_85068; needObject(t201347); Value r4_85070 = get(t201347, NM(61), SITE(127102)); const Value t201348 = K2_85066; needObject(t201348); Value c2_85071 = get(t201348, NM(186), SITE(127103));
(void)({ const double t201349 = 0.9; set(c2_85071, NM(290), Value(t201349), SITE(127104)); t201349; });
(void)({ const Value t201350 = P15_85069; ({ const Value t201351[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t201352 = T6_85068; ({ const Value t201353[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t201352, NM(484), SITE(127105), t201353, uint32_t(1)); }); })}; invoke(t201350, NM(487), SITE(127106), t201351, uint32_t(2)); }); });
(void)({ const Value t201354 = P15_85069; ({ const Value t201355[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t201356 = K2_85066; ({ const Value t201357[] = {G.BLACK12_3188, Value(0.3)}; invoke(t201356, NM(479), SITE(127107), t201357, uint32_t(2)); }); }), Value(0.9)}; invoke(t201354, NM(210), SITE(127108), t201355, uint32_t(3)); }); });
Value Q6_85072 = ({ const Value t201358[] = {K2_85066, ({ const Value t201359 = P15_85069; ({ const Value t201360[] = {Value((-1.0))}; invoke(t201359, NM(481), SITE(127109), t201360, uint32_t(1)); }); }), ({ const Value t201361 = P15_85069; ({ const Value t201362[] = {Value(5.2)}; invoke(t201361, NM(485), SITE(127110), t201362, uint32_t(1)); }); }), get(T6_85068, NM(302), SITE(127111)), get(T6_85068, NM(49), SITE(127112))}; call(G.pen5_3196, undefined, t201358, uint32_t(5)); });
(void)({ const Value t201363 = Q6_85072; ({ const Value t201364[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t201365 = T6_85068; ({ const Value t201366[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t201365, NM(484), SITE(127113), t201366, uint32_t(1)); }); })}; invoke(t201363, NM(488), SITE(127114), t201364, uint32_t(5)); }); });
(void)({ const Value t201367 = Q6_85072; ({ const Value t201368[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t201369[] = {K2_85066, Value(0.05), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t201369, uint32_t(3)); })}; invoke(t201367, NM(488), SITE(127115), t201368, uint32_t(5)); }); });
(void)({ const Value t201370 = Q6_85072; ({ const Value t201371[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t201372 = T6_85068; ({ const Value t201373[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t201372, NM(484), SITE(127116), t201373, uint32_t(1)); }); })}; invoke(t201370, NM(722), SITE(127117), t201371, uint32_t(2)); }); });
(void)({ const Value t201374[] = {K2_85066, Q6_85072, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_3191, NM(24), SITE(127118)), Value(1.0), Value(1.6)}; call(G.lampRow_3256, undefined, t201374, uint32_t(6)); });
(void)({ const Value t201375 = Q6_85072; ({ const Value t201376[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T6_85068, NM(49), SITE(127119)), Value(0.8)}; invoke(t201375, NM(210), SITE(127120), t201376, uint32_t(3)); }); });
for (Walk t201377(listed({Value((-2.9)), Value(2.9)})); t201377.next();) { Value d_85073 = t201377.now();
(void)({ const Value t201378 = Q6_85072; ({ const Value t201379[] = {d_85073, Value(1.6), Value(0.24), ({ const Value t201380 = T6_85068; ({ const Value t201381[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t201380, NM(484), SITE(127121), t201381, uint32_t(1)); }); })}; invoke(t201378, NM(349), SITE(127122), t201379, uint32_t(4)); }); });
}
{ double e_85074 = 0.0;
for (; (e_85074 < 4.0); (e_85074 = (e_85074 + 1.0))) {
{
Value u_85075 = ({ Value t201383 = get(K2_85066, NM(507), SITE(127123)); f379(t201383, 0.16, e_85074, Value(4.0), undefined); });
(void)({ Value t201392 = ({ const Value t201384 = Q6_85072; ({ const Value t201385[] = {Value((0.6 + (std::sin(({ double t201386 = (num(u_85075) * 7.0); (t201386 + e_85074); })) * 0.4)))}; invoke(t201384, NM(481), SITE(127124), t201385, uint32_t(1)); }); }); Value t201393 = ({ const Value t201387 = Q6_85072; ({ const Value t201388[] = {Value((0.8 + (num(u_85075) * 5.0)))}; invoke(t201387, NM(485), SITE(127125), t201388, uint32_t(1)); }); }); double t201394 = ({ double t201389 = (0.12 + (num(u_85075) * 0.6)); (t201389 * num(get(T6_85068, NM(302), SITE(127126)))); }); Value t201395 = ({ const Value t201390 = K2_85066; ({ const Value t201391[] = {get(get(K2_85066, NM(207), SITE(127127)), NM(506), SITE(127128)), G.WHITE14_3186, Value(0.3)}; invoke(t201390, NM(480), SITE(127129), t201391, uint32_t(3)); }); }); double t201396 = (0.38 * (1.0 - num(u_85075))); f417(c2_85071, t201392, t201393, t201394, t201395, Value(t201396), Value(e_85074)); });
}
} }
(void)({ const Value t201397 = P15_85069; ({ const Value t201398[] = {({ const Value t201399[] = {get(i_85067, NM(516), SITE(127130)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_3209, undefined, t201399, uint32_t(7)); }), ({ const Value t201400 = T6_85068; ({ const Value t201401[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t201400, NM(484), SITE(127131), t201401, uint32_t(1)); }); })}; invoke(t201397, NM(487), SITE(127132), t201398, uint32_t(2)); }); });
(void)({ const Value t201402 = P15_85069; ({ const Value t201403[] = {({ const Value t201404[] = {add(get(i_85067, NM(516), SITE(127133)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_3209, undefined, t201404, uint32_t(7)); }), ({ const Value t201405 = T6_85068; ({ const Value t201406[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t201405, NM(484), SITE(127134), t201406, uint32_t(1)); }); })}; invoke(t201402, NM(487), SITE(127135), t201403, uint32_t(2)); }); });
(void)({ r4_85070; undefined; });
return undefined;
}
// spirit 102805
Value w14066(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85282 = c[0]; Value q2_85283 = c[1]; Value T6_85284 = c[2]; 
const Value t202052 = T6_85284; needObject(t202052); Value m3_85285 = get(t202052, NM(302), SITE(127552)); Value P15_85286 = ({ const Value t202053[] = {K2_85282, get(T6_85284, NM(7), SITE(127553)), get(T6_85284, NM(8), SITE(127554)), m3_85285, get(T6_85284, NM(190), SITE(127555))}; call(G.pen5_3196, undefined, t202053, uint32_t(5)); }); Value f3_85287 = get(T6_85284, NM(204), SITE(127556)); const Value t202054 = K2_85282; needObject(t202054); Value c2_85288 = get(t202054, NM(186), SITE(127557)); Value time_85289 = get(t202054, NM(507), SITE(127558));
(void)({ const Value t202055 = T6_85284; ({ const Value t202056[] = {get(T6_85284, NM(7), SITE(127559)), get(T6_85284, NM(8), SITE(127560)), Value(0.7)}; invoke(t202055, NM(239), SITE(127561), t202056, uint32_t(3)); }); });
(void)({ const double t202057 = 0.9; set(c2_85288, NM(290), Value(t202057), SITE(127562)); t202057; });
(void)({ const Value t202058 = P15_85286; ({ const Value t202059[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t202060[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_85287, undefined, t202060, uint32_t(1)); })}; invoke(t202058, NM(488), SITE(127563), t202059, uint32_t(5)); }); });
(void)({ const Value t202061 = P15_85286; ({ const Value t202062[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t202063[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_85287, undefined, t202063, uint32_t(1)); })}; invoke(t202061, NM(488), SITE(127564), t202062, uint32_t(5)); }); });
(void)({ const Value t202064 = P15_85286; ({ const Value t202065[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t202066[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_85287, undefined, t202066, uint32_t(1)); })}; invoke(t202064, NM(488), SITE(127565), t202065, uint32_t(5)); }); });
(void)({ const Value t202067 = P15_85286; ({ const Value t202068[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t202069 = K2_85282; ({ const Value t202070[] = {({ const Value t202071 = K2_85282; ({ const Value t202072[] = {({ const Value t202073 = get(K2_85282, NM(207), SITE(127566)); ({ const Value t202074[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t202073, NM(193), SITE(127567), t202074, uint32_t(1)); }); }), G.WARM15_3187, Value((0.8 * num(get(get(K2_85282, NM(207), SITE(127568)), NM(65), SITE(127569)))))}; invoke(t202071, NM(480), SITE(127570), t202072, uint32_t(3)); }); })}; invoke(t202069, NM(479), SITE(127571), t202070, uint32_t(1)); }); })}; invoke(t202067, NM(488), SITE(127572), t202068, uint32_t(5)); }); });
(void)({ const Value t202075 = P15_85286; ({ const Value t202076[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t202077[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_85287, undefined, t202077, uint32_t(1)); })}; invoke(t202075, NM(722), SITE(127573), t202076, uint32_t(2)); }); });
(void)({ const Value t202078 = P15_85286; ({ const Value t202079[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t202080[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_85287, undefined, t202080, uint32_t(1)); })}; invoke(t202078, NM(722), SITE(127574), t202079, uint32_t(3)); }); });
(void)({ const Value t202081 = P15_85286; ({ const Value t202082[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t202083[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_85287, undefined, t202083, uint32_t(1)); }), Value(false)}; invoke(t202081, NM(349), SITE(127575), t202082, uint32_t(5)); }); });
if (less(get(get(K2_85282, NM(207), SITE(127576)), NM(65), SITE(127577)), Value(0.01), 1)) {
(void)({ const Value t202084[] = {K2_85282, ({ const Value t202085 = P15_85286; ({ const Value t202086[] = {Value(0.0)}; invoke(t202085, NM(481), SITE(127578), t202086, uint32_t(1)); }); }), ({ const Value t202087 = P15_85286; ({ const Value t202088[] = {Value(1.6)}; invoke(t202087, NM(485), SITE(127579), t202088, uint32_t(1)); }); }), Value((1.6 * num(m3_85285))), G.WARM15_3187, Value((0.4 * num(get(get(K2_85282, NM(207), SITE(127580)), NM(65), SITE(127581)))))}; call(G.glow3_3197, undefined, t202084, uint32_t(6)); });
}
{ double e_85290 = 0.0;
for (; (e_85290 < 3.0); (e_85290 = (e_85290 + 1.0))) {
{
Value u_85291 = f379(time_85289, 0.2, e_85290, Value(3.0), undefined);
(void)({ Value t202097 = ({ const Value t202090 = P15_85286; ({ const Value t202091[] = {Value((0.55 + (std::sin(({ double t202092 = (num(u_85291) * 6.0); (t202092 + e_85290); })) * 0.1)))}; invoke(t202090, NM(481), SITE(127582), t202091, uint32_t(1)); }); }); Value t202098 = ({ const Value t202093 = P15_85286; ({ const Value t202094[] = {Value((1.4 + (num(u_85291) * 1.5)))}; invoke(t202093, NM(485), SITE(127583), t202094, uint32_t(1)); }); }); double t202099 = ((0.05 + (num(u_85291) * 0.18)) * num(m3_85285)); Value t202100 = ({ const Value t202095 = K2_85282; ({ const Value t202096[] = {get(get(K2_85282, NM(207), SITE(127584)), NM(506), SITE(127585)), G.WHITE14_3186, Value(0.3)}; invoke(t202095, NM(480), SITE(127586), t202096, uint32_t(3)); }); }); double t202101 = (0.3 * (1.0 - num(u_85291))); f417(c2_85288, t202097, t202098, t202099, t202100, Value(t202101), Value(e_85290)); });
}
} }
return undefined;
}
// dawnballoons 104724
Value w14177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86125 = c[0]; Value i_86126 = c[1]; Value T6_86127 = c[2]; 
double t_86128 = Jmod((Jmod(num(get(get(K2_86125, NM(268), SITE(129103)), NM(174), SITE(129104))), 24.0) + 24.0), 24.0); double up6_86129 = ({ double t204468 = ({ Value t204465 = ({ const Value t204463[] = {Value(t_86128), Value(5.2), Value(6.0)}; call(G.ease_267, undefined, t204463, uint32_t(3)); }); (num(t204465) * (1.0 - num(({ const Value t204464[] = {Value(t_86128), Value(8.2), Value(9.0)}; call(G.ease_267, undefined, t204464, uint32_t(3)); })))); }); (t204468 * (1.0 - num(({ const Value t204466[] = {({ Value t204467 = get(get(K2_86125, NM(504), SITE(129105)), NM(542), SITE(129106)); add(t204467, Value((num(get(get(K2_86125, NM(504), SITE(129107)), NM(541), SITE(129108))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t204466, uint32_t(3)); })))); }); const Value t204469 = K2_86125; needObject(t204469); Value c2_86130 = get(t204469, NM(186), SITE(129109)); Value L5_86131 = get(t204469, NM(207), SITE(129110)); Value css12_86132 = get(t204469, NM(479), SITE(129111)); Value mixc18_86133 = get(t204469, NM(480), SITE(129112));
if ((up6_86129 < 0.02)) {
return undefined;
}
{ Box* j_86134 = box(Value(0.0));
for (bool t204470 = false;; t204470 = true) { if (t204470) { j_86134 = box(j_86134->v); (j_86134->v = Value((num(j_86134->v) + 1.0)));
 } if (!less(j_86134->v, Value(9.0), 0)) break;
{
double z_86136 = (700.0 + (1500.0 * num(f14178(1.0, i_86126, j_86134)))); double m3_86137 = ({ Value t204471 = get(K2_86125, NM(116), SITE(129113)); (num(t204471) / num(add(Value(z_86136), get(K2_86125, NM(517), SITE(129114))))); }); double h4_86138 = ({ double t204475 = ({ double t204473 = (40.0 + (260.0 * num(f14178(2.0, i_86126, j_86134)))); (t204473 * num(({ const Value t204472[] = {Value(t_86128), Value(5.2), Value(6.8)}; call(G.ease_267, undefined, t204472, uint32_t(3)); }))); }); (t204475 + (8.0 * std::sin(num(({ double t204474 = (num(get(K2_86125, NM(507), SITE(129115))) * 0.05); add(Value(t204474), j_86134->v); }))))); }); Value X_86139 = add(({ Value t204476 = get(i_86126, NM(103), SITE(129116)); add(t204476, Value(((num(f14178(3.0, i_86126, j_86134)) - 0.5) * 1100.0))); }), Value(((t_86128 - 6.0) * 160.0))); Value x_86140 = ({ const Value t204477 = K2_86125; ({ const Value t204478[] = {X_86139, Value(z_86136)}; invoke(t204477, NM(523), SITE(129117), t204478, uint32_t(2)); }); }); Value y_86141 = ({ const Value t204479 = K2_86125; ({ const Value t204480[] = {add(({ const Value t204481 = get(K2_86125, NM(515), SITE(129118)); ({ const Value t204482[] = {get(i_86126, NM(103), SITE(129119))}; invoke(t204481, NM(42), SITE(129120), t204482, uint32_t(1)); }); }), Value(h4_86138)), Value(z_86136)}; invoke(t204479, NM(524), SITE(129121), t204480, uint32_t(2)); }); }); double R6_86142 = (11.0 * m3_86137); Value q2_86143 = ({ Value t204483 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t204483, double(i32((num(f14178(4.0, i_86126, j_86134)) * 4.0)) | i32(0.0))); }); double burn2_86144 = Jpow(Jmax(0.0, std::sin(({ double t204484 = (num(get(K2_86125, NM(507), SITE(129122))) * 0.7); (t204484 + (num(j_86134->v) * 2.0)); }))), 8.0);
if ((less(x_86140, Value((num(get(get(K2_86125, NM(488), SITE(129123)), NM(7), SITE(129124))) - (R6_86142 * 2.0))), 0) || less(x_86140, add(get(K2_86125, NM(526), SITE(129125)), Value((R6_86142 * 2.0))), 1))) {
continue;
}
(void)({ const Value t204485 = c2_86130; invoke(t204485, NM(35), SITE(129126), nullptr, uint32_t(0)); });
(void)({ const Value t204486 = c2_86130; const Value t204488 = get(t204486, NM(30), SITE(129127)); const double t204489 = (num(t204488) * up6_86129); set(t204486, NM(30), Value(t204489), SITE(129128)); t204489; });
Value col_86145 = ({ const Value t204490[] = {({ const Value t204491[] = {({ const Value t204492 = L5_86131; ({ const Value t204493[] = {q2_86143}; invoke(t204492, NM(193), SITE(129129), t204493, uint32_t(1)); }); }), get(L5_86131, NM(506), SITE(129130)), Value((0.2 + (z_86136 / 8000.0)))}; call(mixc18_86133, undefined, t204491, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_86144) * num(get(L5_86131, NM(65), SITE(129131)))))}; call(mixc18_86133, undefined, t204490, uint32_t(3)); });
(void)({ const Value t204494 = c2_86130; invoke(t204494, NM(119), SITE(129132), nullptr, uint32_t(0)); });
(void)({ const Value t204495 = c2_86130; ({ const Value t204496[] = {Value((num(x_86140) - (R6_86142 * 0.22))), y_86141}; invoke(t204495, NM(326), SITE(129133), t204496, uint32_t(2)); }); });
(void)({ const Value t204497 = c2_86130; ({ const Value t204498[] = {Value((num(x_86140) - (R6_86142 * 0.5))), Value((num(y_86141) - (R6_86142 * 0.6))), Value((num(x_86140) - R6_86142)), Value((num(y_86141) - (R6_86142 * 1.0))), Value((num(x_86140) - R6_86142)), Value((num(y_86141) - (R6_86142 * 1.5)))}; invoke(t204497, NM(338), SITE(129134), t204498, uint32_t(6)); }); });
(void)({ const Value t204499 = c2_86130; ({ const Value t204500[] = {x_86140, Value((num(y_86141) - (R6_86142 * 1.5))), Value(R6_86142), Value(M_PI), Value(0.0)}; invoke(t204499, NM(275), SITE(129135), t204500, uint32_t(5)); }); });
(void)({ const Value t204501 = c2_86130; ({ const Value t204502[] = {add(x_86140, Value(R6_86142)), Value((num(y_86141) - R6_86142)), add(x_86140, Value((R6_86142 * 0.5))), Value((num(y_86141) - (R6_86142 * 0.6))), add(x_86140, Value((R6_86142 * 0.22))), y_86141}; invoke(t204501, NM(338), SITE(129136), t204502, uint32_t(6)); }); });
(void)({ const Value t204503 = c2_86130; invoke(t204503, NM(277), SITE(129137), nullptr, uint32_t(0)); });
(void)({ const Value t204505 = ({ const Value t204504[] = {col_86145}; call(css12_86132, undefined, t204504, uint32_t(1)); }); set(c2_86130, NM(27), t204505, SITE(129138)); t204505; });
(void)({ const Value t204506 = c2_86130; invoke(t204506, NM(204), SITE(129139), nullptr, uint32_t(0)); });
(void)({ const Value t204508 = ({ const Value t204507[] = {get(K2_86125, NM(49), SITE(129140)), Value(0.4)}; call(css12_86132, undefined, t204507, uint32_t(2)); }); set(c2_86130, NM(289), t204508, SITE(129141)); t204508; });
(void)({ const double t204509 = 0.7; set(c2_86130, NM(290), Value(t204509), SITE(129142)); t204509; });
(void)({ const Value t204510 = c2_86130; invoke(t204510, NM(291), SITE(129143), nullptr, uint32_t(0)); });
if ((R6_86142 > 5.0)) {
{
(void)({ const Value t204511 = c2_86130; invoke(t204511, NM(119), SITE(129144), nullptr, uint32_t(0)); });
for (Walk t204512(listed({Value((-0.45)), Value(0.45)})); t204512.next();) { Value e_86147 = t204512.now();
{
(void)({ const Value t204513 = c2_86130; ({ const Value t204514[] = {add(x_86140, Value(((num(e_86147) * R6_86142) * 0.3))), y_86141}; invoke(t204513, NM(326), SITE(129145), t204514, uint32_t(2)); }); });
(void)({ const Value t204515 = c2_86130; ({ const Value t204516[] = {add(x_86140, Value(((num(e_86147) * R6_86142) * 1.5))), Value((num(y_86141) - (R6_86142 * 1.3))), x_86140, Value((num(y_86141) - (R6_86142 * 2.5)))}; invoke(t204515, NM(327), SITE(129146), t204516, uint32_t(4)); }); });
}
}
(void)({ const Value t204517 = c2_86130; invoke(t204517, NM(291), SITE(129147), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t204522 = ({ const Value t204518[] = {({ const Value t204519[] = {({ const Value t204520 = L5_86131; ({ const Value t204521[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t204520, NM(193), SITE(129148), t204521, uint32_t(1)); }); }), get(L5_86131, NM(506), SITE(129149)), Value(0.2)}; call(mixc18_86133, undefined, t204519, uint32_t(3)); })}; call(css12_86132, undefined, t204518, uint32_t(1)); }); set(c2_86130, NM(27), t204522, SITE(129150)); t204522; });
(void)({ const Value t204523 = c2_86130; ({ const Value t204524[] = {Value((num(x_86140) - (R6_86142 * 0.16))), add(y_86141, Value((R6_86142 * 0.32))), Value((R6_86142 * 0.32)), Value((R6_86142 * 0.24))}; invoke(t204523, NM(46), SITE(129151), t204524, uint32_t(4)); }); });
if (((burn2_86144 > 0.1) && less(get(L5_86131, NM(65), SITE(129152)), Value(0.1), 1))) {
(void)({ const Value t204525[] = {K2_86125, x_86140, Value((num(y_86141) - (R6_86142 * 0.1))), Value((R6_86142 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_86144))}; call(G.glow3_3197, undefined, t204525, uint32_t(6)); });
}
(void)({ const Value t204526 = c2_86130; invoke(t204526, NM(40), SITE(129153), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 104979
Value w14202(const Call& c) { (void)c;   const Value q2_86322 = c.fn->held_()[0]; const Value K2_86321 = c.fn->held_()[1];  Value X_86323 = c[0]; 
return (less(get(q2_86322, NM(522), SITE(129445)), Value(52.0), 0) ? ({ const Value t205031 = get(K2_86321, NM(515), SITE(129440)); ({ const Value t205032[] = {X_86323}; invoke(t205031, NM(42), SITE(129441), t205032, uint32_t(1)); }); }) : ({ const Value t205033 = get(K2_86321, NM(104), SITE(129442)); ({ const Value t205034[] = {X_86323, get(q2_86322, NM(522), SITE(129443))}; invoke(t205033, NM(81), SITE(129444), t205034, uint32_t(2)); }); }));
}
// P02 105391
Value w14230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86587 = c[0]; Value T6_86588 = c[1]; Value t205786 = c[2]; if (t205786.undef()) t205786 = Value(1.0); Value dir_86589 = t205786; Value t205787 = c[3]; if (t205787.undef()) t205787 = Value(1.0); Value up6_86590 = t205787; 
(void)({ const double t205788 = 0.9; set(get(K2_86587, NM(186), SITE(129950)), NM(290), Value(t205788), SITE(129951)); t205788; });
return ({ const Value t205789[] = {K2_86587, get(T6_86588, NM(481), SITE(129952)), add(get(T6_86588, NM(8), SITE(129953)), up6_86590), get(T6_86588, NM(302), SITE(129954)), get(T6_86588, NM(49), SITE(129955)), dir_86589}; call(G.pen5_3196, undefined, t205789, uint32_t(6)); });
}
// function 106329
Value w14300(const Call& c) { (void)c;   const Value K2_87034 = c.fn->held_()[0]; const Value i_87035 = c.fn->held_()[1];   
{ double e_87047 = 0.0;
for (; (e_87047 < 3.0); (e_87047 = (e_87047 + 1.0))) {
(void)({ const Value t207016 = K2_87034; ({ const Value t207017[] = {Value(({ double t207018 = (num(get(i_87035, NM(103), SITE(130586))) - 8.0); (t207018 + (e_87047 * 1.6)); })), Value((num(get(i_87035, NM(522), SITE(130587))) - 1.6)), ({ Obj* t207019 = object(3); copyInto(t207019, ({ const Value t207020 = K2_87034; ({ const Value t207021[] = {({ Value t207022 = get(i_87035, NM(516), SITE(130588)); add(t207022, Value(e_87047)); })}; invoke(t207020, NM(578), SITE(130589), t207021, uint32_t(1)); }); })); t207019->put(NM(361), ((e_87047 == 1.0) ? TX(1079) : TX(509))); t207019->put(NM(370), Value((truthy(double(i32(e_87047) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t207019}; })}; invoke(t207016, NM(579), SITE(130590), t207017, uint32_t(3)); }); });
} }
return undefined;
}
// bandas 106423
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87108 = c[0]; Value i_87109 = c[1]; Value T6_87110 = c[2]; 
const Value t207256 = T6_87110; needObject(t207256); Value r4_87111 = get(t207256, NM(61), SITE(130761)); Value P15_87112 = ({ const Value t207257[] = {K2_87108, T6_87110}; call(G.P02_3312, undefined, t207257, uint32_t(2)); }); Value th2_87113 = ({ const Value t207258 = T6_87110; ({ const Value t207259[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t207258, NM(484), SITE(130762), t207259, uint32_t(1)); }); });
for (Walk t207260(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t207260.next();) { Value a2_87114 = t207260.now();
(void)({ Value t207262 = add(get(i_87109, NM(103), SITE(130763)), a2_87114); Value t207263 = add(get(i_87109, NM(522), SITE(130764)), Value(2.0)); double t207264 = (9.0 + (4.0 * num(({ const Value t207261[] = {add(a2_87114, Value(40.0))}; call(r4_87111, undefined, t207261, uint32_t(1)); })))); double t207265 = double(i32(num(a2_87114)) & i32(7.0)); f3001(K2_87108, TX(2240), t207262, t207263, Value(t207264), Value(t207265), get(T6_87110, NM(484), SITE(130765)), undefined, undefined); });
}
{ double e_87115 = 0.0;
for (; (e_87115 < 4.0); (e_87115 = (e_87115 + 1.0))) {
{
double a2_87116 = ((-22.0) + (e_87115 * 13.6));
(void)({ const Value t207267 = P15_87112; ({ const Value t207268[] = {Value(a2_87116), Value(0.0), Value(6.0), Value(2.3), ({ const Value t207269 = T6_87110; ({ const Value t207270[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t207269, NM(484), SITE(130766), t207270, uint32_t(1)); }); })}; invoke(t207267, NM(488), SITE(130767), t207268, uint32_t(5)); }); });
(void)({ const Value t207271 = P15_87112; ({ const Value t207272[] = {Value((a2_87116 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t207273 = T6_87110; ({ const Value t207274[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t207273, NM(484), SITE(130768), t207274, uint32_t(1)); }); })}; invoke(t207271, NM(488), SITE(130769), t207272, uint32_t(5)); }); });
(void)({ const Value t207275 = P15_87112; ({ const Value t207276[] = {Value((a2_87116 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t207277[] = {K2_87108, ({ const Value t207278[] = {Value((e_87115 + 10.0))}; call(r4_87111, undefined, t207278, uint32_t(1)); }), G.OIL_3311}; call(G.pane7_3195, undefined, t207277, uint32_t(3)); })}; invoke(t207275, NM(488), SITE(130770), t207276, uint32_t(5)); }); });
(void)({ const Value t207279 = P15_87112; ({ const Value t207280[] = {listed({listed({Value((a2_87116 - 1.4)), Value(1.9)}), listed({Value((a2_87116 + 0.4)), Value(4.4)}), listed({Value((a2_87116 + 3.0)), Value(5.4)}), listed({Value((a2_87116 + 5.6)), Value(4.4)}), listed({Value((a2_87116 + 7.4)), Value(1.9)}), listed({Value((a2_87116 + 5.0)), Value(2.2)}), listed({Value((a2_87116 + 3.0)), Value(1.9)}), listed({Value((a2_87116 + 1.0)), Value(2.2)})}), th2_87113}; invoke(t207279, NM(487), SITE(130771), t207280, uint32_t(2)); }); });
}
} }
if (less(get(get(K2_87108, NM(207), SITE(130772)), NM(65), SITE(130773)), Value(0.01), 1)) {
(void)({ const Value t207281[] = {K2_87108, P15_87112, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_3311, Value(1.0), Value(2.8)}; call(G.lampRow_3256, undefined, t207281, uint32_t(6)); });
}
return undefined;
}
// buyers2 108170
Value w14426(const Call& c) { (void)c;     Value S44_87597 = c[0]; Value l_87598 = c[1]; 
return ({ const Value t208322 = S44_87597; ({ const Value t208323[] = {Value(function(w14427, "", 0, {l_87598, S44_87597}, 2))}; invoke(t208322, NM(233), SITE(131398), t208323, uint32_t(1)); }); });
}
// function 108559
Value w14485(const Call& c) { (void)c;     Value __87800 = c[0]; Value e_87801 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_87801) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_87801) * 2.0))), Value(2.2)})});
}
// without2 108712
Value w14520(const Call& c) { (void)c;     Value l_87930 = c[0]; Value k_87931 = restArgs(c, 1); 
return ({ const Value t209164 = l_87930; ({ const Value t209165[] = {Value(function(w14521, "", 1, {k_87931}, 2))}; invoke(t209164, NM(70), SITE(131836), t209165, uint32_t(1)); }); });
}
// ground 108908
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value d_87939 = c[0]; 
return ({ const Value t209170[] = {d_87939, Value(26.0), Value(1.0)}; call(G.rice_3202, undefined, t209170, uint32_t(3)); });
}
// sabal 109680
Value w14572(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209422[] = {Value(6.0), Value(function(w14573, "", 1, {}, 2))}; call(G.set7_3203, undefined, t209422, uint32_t(2)); });
}
// cinema 110366
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88376 = c[0]; Value i_88377 = c[1]; Value T6_88378 = c[2]; 
Value P15_88379 = ({ const Value t210143[] = {K2_88376, i_88377, T6_88378}; call(G.begin_3443, undefined, t210143, uint32_t(3)); }); Value mat5_88380 = ({ const Value t210144[] = {K2_88376}; call(G.near6_3193, undefined, t210144, uint32_t(1)); }); const Value t210145 = K2_88376; needObject(t210145); Value c2_88381 = get(t210145, NM(186), SITE(132422)); Value L5_88382 = get(t210145, NM(207), SITE(132423)); Value time_88383 = get(t210145, NM(507), SITE(132424)); Value col_88384 = ({ Value t210147 = G.NEON3_3191; element(t210147, ({ Value t210146 = G.TUBES_3438; element(t210146, Jmod(num(get(i_88377, NM(516), SITE(132425))), 3.0)); })); }); Value wall6_88385 = ({ const Value t210148[] = {({ Value t210149 = G.PASTEL_3436; element(t210149, Jmod(double(i32(num(get(i_88377, NM(516), SITE(132426)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_88380, undefined, t210148, uint32_t(1)); });
(void)({ const Value t210150 = P15_88379; ({ const Value t210151[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall6_88385}; invoke(t210150, NM(488), SITE(132427), t210151, uint32_t(5)); }); });
(void)({ const Value t210152 = P15_88379; ({ const Value t210153[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall6_88385}; invoke(t210152, NM(487), SITE(132428), t210153, uint32_t(2)); }); });
(void)({ const Value t210154 = P15_88379; ({ const Value t210155[] = {({ const Value t210156 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t210157[] = {Value(function(w14615, "", 1, {}, 2))}; invoke(t210156, NM(16), SITE(132429), t210157, uint32_t(1)); }); }), ({ const Value t210158[] = {({ Value t210159 = G.TRIM_3437; element(t210159, Jmod(num(get(i_88377, NM(516), SITE(132430))), 5.0)); })}; call(mat5_88380, undefined, t210158, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T6_88378, NM(302), SITE(132431))))))}; invoke(t210154, NM(210), SITE(132432), t210155, uint32_t(3)); }); });
(void)({ const Value t210160 = P15_88379; ({ const Value t210161[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t210162[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_88380, undefined, t210162, uint32_t(1)); })}; invoke(t210160, NM(487), SITE(132433), t210161, uint32_t(2)); }); });
Value t_88386 = listed({TX(17), TX(1827), TX(1828), TX(1827), TX(2093), TX(17), TX(11873)}); double n3_88387 = 7.0;
{ double e_88389 = 0.0;
for (; (e_88389 < n3_88387); (e_88389 = (e_88389 + 1.0))) {
(void)({ const Value t210164[] = {K2_88376, P15_88379, element(t_88386, e_88389), Value(0.0), Value((16.9 - (e_88389 * 1.75))), Value(1.5), col_88384, Value((({ double t210165 = Jmod(std::floor((num(time_88383) * 3.0)), 24.0); (t210165 == e_88389); }) ? 0.5 : 1.0))}; call(G.neonText2_3199, undefined, t210164, uint32_t(8)); });
} }
(void)({ const Value t210166[] = {K2_88376, P15_88379, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_3191, NM(1116), SITE(132434)), Value(1.4)}; call(G.tube6_3198, undefined, t210166, uint32_t(5)); });
(void)({ const Value t210167 = P15_88379; ({ const Value t210168[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t210169[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_88380, undefined, t210169, uint32_t(1)); })}; invoke(t210167, NM(488), SITE(132435), t210168, uint32_t(5)); }); });
(void)({ const Value t210172 = ({ const Value t210170 = K2_88376; ({ const Value t210171[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L5_88382, NM(65), SITE(132436)))))}; invoke(t210170, NM(479), SITE(132437), t210171, uint32_t(2)); }); }); set(c2_88381, NM(27), t210172, SITE(132438)); t210172; });
(void)({ const Value t210173 = c2_88381; ({ const Value t210174[] = {({ const Value t210175 = P15_88379; ({ const Value t210176[] = {Value((-9.3))}; invoke(t210175, NM(481), SITE(132439), t210176, uint32_t(1)); }); }), ({ const Value t210177 = P15_88379; ({ const Value t210178[] = {Value(5.1)}; invoke(t210177, NM(485), SITE(132440), t210178, uint32_t(1)); }); }), Value((18.6 * num(get(T6_88378, NM(302), SITE(132441))))), Value((1.5 * num(get(T6_88378, NM(302), SITE(132442)))))}; invoke(t210173, NM(46), SITE(132443), t210174, uint32_t(4)); }); });
(void)({ const Value t210179 = P15_88379; ({ const Value t210180[] = {({ Value t210181 = listed({TX(13348), TX(13349), TX(13350)}); element(t210181, Jmod(num(get(i_88377, NM(516), SITE(132444))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t210182 = K2_88376; ({ const Value t210183[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t210182, NM(479), SITE(132445), t210183, uint32_t(1)); }); })}; invoke(t210179, NM(39), SITE(132446), t210180, uint32_t(5)); }); });
(void)({ const Value t210184 = P15_88379; ({ const Value t210185[] = {TX(13351), Value(0.0), Value(3.62), Value(0.5), ({ const Value t210186 = K2_88376; ({ const Value t210187[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t210186, NM(479), SITE(132447), t210187, uint32_t(1)); }); })}; invoke(t210184, NM(39), SITE(132448), t210185, uint32_t(5)); }); });
(void)({ const Value t210188[] = {K2_88376, P15_88379, ({ const Value t210189 = global(NM(122), SITE(132449)); ({ const Value t210190[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w14616, "", 2, {}, 2))}; invoke(t210189, NM(123), SITE(132450), t210190, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_88383) * 6.0))))), Value(0.5)}; call(G.lampRow_3256, undefined, t210188, uint32_t(6)); });
(void)({ const Value t210191 = P15_88379; ({ const Value t210192[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t210193 = K2_88376; ({ const Value t210194[] = {({ const Value t210195 = K2_88376; ({ const Value t210196[] = {({ const Value t210197 = L5_88382; ({ const Value t210198[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t210197, NM(193), SITE(132451), t210198, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L5_88382, NM(65), SITE(132452)))))}; invoke(t210195, NM(480), SITE(132453), t210196, uint32_t(3)); }); })}; invoke(t210193, NM(479), SITE(132454), t210194, uint32_t(1)); }); })}; invoke(t210191, NM(488), SITE(132455), t210192, uint32_t(5)); }); });
(void)({ const Value t210199 = P15_88379; ({ const Value t210200[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t210201[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_88380, undefined, t210201, uint32_t(1)); })}; invoke(t210199, NM(488), SITE(132456), t210200, uint32_t(5)); }); });
{ double e_88392 = 0.0;
for (; (e_88392 < 4.0); (e_88392 = (e_88392 + 1.0))) {
(void)({ const Value t210203 = K2_88376; ({ const Value t210204[] = {Value(({ double t210205 = (num(get(i_88377, NM(103), SITE(132457))) - 5.4); (t210205 + (e_88392 * 1.1)); })), Value((num(get(i_88377, NM(522), SITE(132458))) - 1.6)), ({ Obj* t210206 = object(2); copyInto(t210206, ({ const Value t210207 = K2_88376; ({ const Value t210208[] = {Value(({ double t210209 = Jmod(num(get(i_88377, NM(516), SITE(132459))), 91.0); (t210209 + e_88392); }))}; invoke(t210207, NM(578), SITE(132460), t210208, uint32_t(1)); }); })); t210206->put(NM(370), Value(1.0)); Value{t210206}; })}; invoke(t210203, NM(579), SITE(132461), t210204, uint32_t(3)); }); });
} }
(void)({ const Value t210210[] = {K2_88376, i_88377, Value((num(get(i_88377, NM(522), SITE(132462))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(13352), Value(1.0)})})}; call(G.cars4_3446, undefined, t210210, uint32_t(4)); });
return undefined;
}
// function 110887
Value w14657(const Call& c) { (void)c;     Value __88724 = c[0]; Value e_88725 = c[1]; 
return listed({Value(((-9.6) + (num(e_88725) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_88725)) & i32(1.0)))))});
}
// dark3 111910
Value w14745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89282 = c[0]; Value a2_89283 = c[1]; 
return ({ const Value t213129 = K2_89282; ({ const Value t213130[] = {G.BLACK16_3500, a2_89283}; invoke(t213129, NM(479), SITE(134326), t213130, uint32_t(2)); }); });
}
// towngate 112867
Value w14803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89649 = c[0]; Value i_89650 = c[1]; Value T6_89651 = c[2]; 
Value P15_89652 = ({ const Value t214085[] = {K2_89649, i_89650, T6_89651}; call(G.PT3_3507, undefined, t214085, uint32_t(3)); }); Value mat5_89653 = ({ const Value t214086[] = {K2_89649}; call(G.near6_3193, undefined, t214086, uint32_t(1)); }); Value st6_89654 = ({ const Value t214087[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_89653, undefined, t214087, uint32_t(1)); });
for (Walk t214088(listed({Value((-1.0)), Value(1.0)})); t214088.next();) { Value d_89655 = t214088.now();
{
(void)({ const Value t214089 = P15_89652; ({ const Value t214090[] = {Value((less(d_89655, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st6_89654}; invoke(t214089, NM(488), SITE(134820), t214090, uint32_t(5)); }); });
double x_89656 = (num(d_89655) * 3.4);
(void)({ const Value t214091 = P15_89652; ({ const Value t214092[] = {Value((x_89656 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st6_89654}; invoke(t214091, NM(488), SITE(134821), t214092, uint32_t(5)); }); });
(void)({ const Value t214093 = P15_89652; ({ const Value t214094[] = {Value((x_89656 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st6_89654}; invoke(t214093, NM(488), SITE(134822), t214094, uint32_t(5)); }); });
(void)({ const Value t214095 = P15_89652; ({ const Value t214096[] = {Value((x_89656 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st6_89654}; invoke(t214095, NM(488), SITE(134823), t214096, uint32_t(5)); }); });
(void)({ const Value t214097 = P15_89652; ({ const Value t214098[] = {listed({listed({Value((x_89656 - 1.4)), Value(6.3)}), listed({Value(x_89656), Value(8.2)}), listed({Value((x_89656 + 1.4)), Value(6.3)})}), st6_89654}; invoke(t214097, NM(487), SITE(134824), t214098, uint32_t(2)); }); });
(void)({ const Value t214099 = P15_89652; ({ const Value t214100[] = {Value(x_89656), Value(8.7), Value(0.55), st6_89654}; invoke(t214099, NM(349), SITE(134825), t214100, uint32_t(4)); }); });
(void)({ const Value t214101 = P15_89652; ({ const Value t214102[] = {listed({listed({Value((x_89656 - 0.3)), Value(9.1)}), listed({Value((x_89656 - 0.2)), Value(9.6)}), listed({Value(x_89656), Value(9.3)}), listed({Value((x_89656 + 0.2)), Value(9.6)}), listed({Value((x_89656 + 0.3)), Value(9.1)})}), st6_89654}; invoke(t214101, NM(487), SITE(134826), t214102, uint32_t(2)); }); });
(void)({ const Value t214103 = P15_89652; ({ const Value t214104[] = {Value((less(d_89655, Value(0.0), 1) ? (x_89656 + 0.5) : (x_89656 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t214105[] = {K2_89649, Value(0.1)}; call(G.dark3_3508, undefined, t214105, uint32_t(2)); }), Value(false)}; invoke(t214103, NM(488), SITE(134827), t214104, uint32_t(6)); }); });
}
}
for (Walk t214106(listed({Value((-14.0)), Value(13.6)})); t214106.next();) { Value x_89657 = t214106.now();
(void)({ double t214108 = double(i32(num(add(get(i_89650, NM(516), SITE(134828)), x_89657))) & i32(1023.0)); f3305(K2_89649, P15_89652, x_89657, Value(8.0), Value(t214108), ({ const Value t214107[] = {G.LEAF2_3502}; call(mat5_89653, undefined, t214107, uint32_t(1)); }), TX(2248)); });
}
(void)({ Value t214110 = get(i_89650, NM(516), SITE(134829)); f3305(K2_89649, P15_89652, Value(19.0), Value(10.0), t214110, ({ const Value t214109[] = {G.OAK_3503}; call(mat5_89653, undefined, t214109, uint32_t(1)); }), TX(2242)); });
(void)({ const Value t214111[] = {K2_89649, P15_89652, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t214111, uint32_t(6)); });
return undefined;
}
// windows 115841
Value w15079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_90950 = c[0]; Value x12_90951 = c[1]; Value y02_90952 = c[2]; Value y12_90953 = c[3]; Value dx_90954 = c[4]; Value dy_90955 = c[5]; Value fw_90956 = c[6]; Value fh_90957 = c[7]; Value sd_90958 = c[8]; Value t217583 = c[9]; if (t217583.undef()) t217583 = Value(0.62); Value share9_90959 = t217583; Value t217584 = c[10]; if (t217584.undef()) t217584 = G.WARM21_3646; Value tint4_90960 = t217584; 
const Value t217585 = self; needObject(t217585); Value c2_90961 = get(t217585, NM(186), SITE(136832)); Value px3_90962 = get(t217585, NM(185), SITE(136833)); double nx_90963 = Jmax(1.0, std::floor(((num(x12_90951) - num(x02_90950)) / num(dx_90954)))); double ny_90964 = Jmax(1.0, std::floor(((num(y12_90953) - num(y02_90952)) / num(dy_90955)))); double gx_90965 = ((num(x12_90951) - num(x02_90950)) / nx_90963); double gy_90966 = ((num(y12_90953) - num(y02_90952)) / ny_90964); double w_90967 = ({ double t217586 = (gx_90965 * num(fw_90956)); Jmax(t217586, (0.9 * num(px3_90962))); }); double h4_90968 = ({ double t217587 = (gy_90966 * num(fh_90957)); Jmax(t217587, (0.8 * num(px3_90962))); }); Value sets2_90969 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_90968; undefined; });
{ double j_90970 = 0.0;
for (; (j_90970 < ny_90964); (j_90970 = (j_90970 + 1.0))) {
{
Value floor9_90971 = ({ const Value t217589[] = {sd_90958, Value(31.0), Value(j_90970)}; call(G.hash_268, undefined, t217589, uint32_t(3)); });
{ double i_90972 = 0.0;
for (; (i_90972 < nx_90963); (i_90972 = (i_90972 + 1.0))) {
{
Value r4_90973 = ({ const Value t217591[] = {sd_90958, Value(i_90972), Value(j_90970)}; call(G.hash_268, undefined, t217591, uint32_t(3)); }); bool lit8_90974 = less(r4_90973, Value((num(share9_90959) * (less(floor9_90971, Value(0.16), 0) ? 0.2 : (less(floor9_90971, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t217593 = element(sets2_90969, (lit8_90974 ? (less(({ const Value t217592[] = {sd_90958, Value((i_90972 + 90.0)), Value(j_90970)}; call(G.hash_268, undefined, t217592, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t217594[] = {Value(i_90972), Value(j_90970)}; invoke(t217593, NM(2), SITE(136834), t217594, uint32_t(2)); }); });
}
} }
}
} }
{ double k_90975 = 0.0;
for (; (k_90975 < 3.0); (k_90975 = (k_90975 + 1.0))) {
{
Value l_90976 = element(sets2_90969, k_90975);
if (!truthy(lengthOf(l_90976, SITE(136835)))) {
continue;
}
(void)({ const Value t217596 = c2_90961; invoke(t217596, NM(119), SITE(136836), nullptr, uint32_t(0)); });
{ double e_90977 = 0.0;
for (; ({ double t217598 = e_90977; less(Value(t217598), lengthOf(l_90976, SITE(136837)), 0); }); (void)(e_90977 = (e_90977 + 2.0))) {
(void)({ const Value t217599 = c2_90961; ({ const Value t217600[] = {Value((num(add(x02_90950, Value((num(add(element(l_90976, e_90977), Value(0.5))) * gx_90965)))) - (w_90967 / 2.0))), Value((num(add(y02_90952, Value((num(add(element(l_90976, (e_90977 + 1.0)), Value(0.5))) * gy_90966)))) - (h4_90968 / 2.0))), Value(w_90967), Value(h4_90968)}; invoke(t217599, NM(120), SITE(136838), t217600, uint32_t(4)); }); });
} }
(void)({ const Value t217604 = ((k_90975 == 2.0) ? ({ const Value t217601[] = {(truthy(get(self, NM(126), SITE(136839))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_3644, undefined, t217601, uint32_t(2)); }) : ({ const Value t217602 = self; ({ const Value t217603[] = {(truthy(k_90975) ? G.COOL2_3647 : tint4_90960), Value((truthy(get(self, NM(126), SITE(136840))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t217602, NM(220), SITE(136841), t217603, uint32_t(3)); }); })); set(c2_90961, NM(27), t217604, SITE(136842)); t217604; });
(void)({ const Value t217605 = c2_90961; invoke(t217605, NM(204), SITE(136843), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pipes 116153
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91148 = c[0]; Value w_91149 = c[1]; Value h4_91150 = c[2]; Value sd_91151 = c[3]; 
{ double i_91152 = 0.0;
for (; (i_91152 < 5.0); (i_91152 = (i_91152 + 1.0))) {
{
double y_91153 = (num(h4_91150) * (0.15 + (0.16 * i_91152))); Value q2_91154 = ({ Value t217928 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t217928, Jmod(num(add(sd_91151, Value(i_91152))), 3.0)); });
(void)({ const Value t217929 = B14_91148; ({ const Value t217930[] = {listed({listed({Value(((-num(w_91149)) / 2.0)), Value(y_91153)}), listed({Value((num(w_91149) / 2.0)), Value(y_91153)})}), q2_91154, Value((num(h4_91150) * 0.07))}; invoke(t217929, NM(49), SITE(136981), t217930, uint32_t(3)); }); });
(void)({ const Value t217931 = B14_91148; ({ const Value t217932[] = {listed({listed({Value(((-num(w_91149)) / 2.0)), Value((y_91153 + (num(h4_91150) * 0.02)))}), listed({Value((num(w_91149) / 2.0)), Value((y_91153 + (num(h4_91150) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_91150) * 0.012)), Value(0.6)}; invoke(t217931, NM(49), SITE(136982), t217932, uint32_t(4)); }); });
}
} }
{ double x_91155 = (((-num(w_91149)) / 2.0) + 3.0);
for (; ({ double t217935 = x_91155; (t217935 < (num(w_91149) / 2.0)); }); (void)(x_91155 = ({ double t217933 = x_91155; (t217933 + (num(w_91149) / 5.0)); }))) {
{
(void)({ const Value t217936 = B14_91148; ({ const Value t217937[] = {listed({listed({Value(x_91155), Value(0.0)}), listed({Value(x_91155), h4_91150})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t217936, NM(49), SITE(136983), t217937, uint32_t(3)); }); });
(void)({ const Value t217938 = B14_91148; ({ const Value t217939[] = {listed({listed({Value(x_91155), Value((num(h4_91150) * 0.9))}), listed({Value(({ double t217940 = x_91155; (t217940 + (num(w_91149) / 5.0)); })), Value((num(h4_91150) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t217938, NM(49), SITE(136984), t217939, uint32_t(3)); }); });
}
} }
(void)({ const Value t217941 = B14_91148; ({ const Value t217942[] = {Value(((-num(w_91149)) * 0.14)), Value((num(h4_91150) * 0.9)), Value((num(w_91149) * 0.3)), Value((num(h4_91150) * 0.16)), element(G.STONE3_3653, 3.0)}; invoke(t217941, NM(488), SITE(136985), t217942, uint32_t(5)); }); });
(void)({ const Value t217943 = B14_91148; ({ const Value t217944[] = {Value(((-num(w_91149)) * 0.12)), Value((num(h4_91150) * 0.93)), Value((num(w_91149) * 0.26)), Value((num(h4_91150) * 0.08)), ({ const Value t217945 = B14_91148; ({ const Value t217946[] = {G.WARM21_3646, Value(0.9), Value(0.3)}; invoke(t217945, NM(220), SITE(136986), t217946, uint32_t(3)); }); }), Value(0.0)}; invoke(t217943, NM(488), SITE(136987), t217944, uint32_t(6)); }); });
return undefined;
}
// function 117066
Value w15216(const Call& c) { (void)c;   const Value s2_91641 = c.fn->held_()[0];  Value i_91642 = c[0]; 
return ({ const Value t219100[] = {({ const Value t219101 = s2_91641; ({ const Value t219102[] = {i_91642, add(i_91642, Value(2.0))}; invoke(t219101, NM(74), SITE(137596), t219102, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137595)), undefined, t219100, uint32_t(2)); });
}
// place32 118724
Value w15274(const Call& c) { Globals& G = *now_; (void)c;     Value w_91805 = c[0]; Value q2_91806 = c[1]; Value side8_91807 = c[2]; 
return ({ const Value t219365[] = {w_91805, ({ Value t219367 = (less(side8_91807, Value(0.0), 1) ? TX(17) : TX(473)); add(t219367, Value(Jround(num(({ const Value t219366 = get(q2_91806, NM(60), SITE(137798)); !t219366.none() ? t219366 : get(q2_91806, NM(103), SITE(137799)); }))))); }), Value(function(w15275, "", 0, {q2_91806, w_91805, side8_91807}, 2))}; call(G.remember_3709, undefined, t219365, uint32_t(3)); });
}
// vents 119257
Value w15308(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91888 = c[0]; 
(void)({ const Value t219498[] = {B14_91888, G.HULL2_3786, G.DADO_3787}; call(G.base5_3785, undefined, t219498, uint32_t(3)); });
for (Walk t219499(listed({Value((-4.4)), Value(0.6)})); t219499.next();) { Value x_91889 = t219499.now();
{
(void)({ const Value t219500 = B14_91888; ({ const Value t219501[] = {x_91889, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t219500, NM(488), SITE(137893), t219501, uint32_t(6)); }); });
{ double y_91890 = 1.85;
for (; (y_91890 < 4.1); (void)(y_91890 = (y_91890 + 0.26))) {
(void)({ const Value t219503 = B14_91888; ({ const Value t219504[] = {add(x_91889, Value(0.14)), Value(y_91890), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t219503, NM(488), SITE(137894), t219504, uint32_t(6)); }); });
} }
(void)({ const Value t219505[] = {B14_91888, x_91889, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3789, undefined, t219505, uint32_t(5)); });
}
}
(void)({ const Value t219506[] = {B14_91888, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe2_3788, undefined, t219506, uint32_t(4)); });
(void)({ const Value t219507[] = {B14_91888, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3788, undefined, t219507, uint32_t(4)); });
(void)({ const Value t219508[] = {B14_91888, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3784, undefined, t219508, uint32_t(2)); });
return undefined;
}
// gauge 119277
Value w15310(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91895 = c[0]; 
(void)({ const Value t219517[] = {B14_91895, G.HULL2_3786, G.DADO_3787}; call(G.base5_3785, undefined, t219517, uint32_t(3)); });
(void)({ const Value t219518 = B14_91895; ({ const Value t219519[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t219518, NM(349), SITE(137897), t219519, uint32_t(5)); }); });
(void)({ const Value t219520 = B14_91895; ({ const Value t219521[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t219520, NM(349), SITE(137898), t219521, uint32_t(4)); }); });
Value c2_91896 = get(B14_91895, NM(186), SITE(137899));
{ double i_91897 = 0.0;
for (; (i_91897 <= 40.0); (i_91897 = (i_91897 + 1.0))) {
{
double a2_91898 = (M_PI * (1.25 - ((1.5 * i_91897) / 40.0))); double r4_91899 = (truthy(Jmod(i_91897, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t219523 = B14_91895; ({ const Value t219524[] = {listed({listed({Value(((-1.6) + (std::cos(a2_91898) * r4_91899))), Value((3.2 + (std::sin(a2_91898) * r4_91899)))}), listed({Value(((-1.6) + (std::cos(a2_91898) * 1.36))), Value((3.2 + (std::sin(a2_91898) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_91897, 5.0)) ? 0.03 : 0.06))}; invoke(t219523, NM(49), SITE(137900), t219524, uint32_t(3)); }); });
}
} }
(void)({ const Value t219525 = c2_91896; invoke(t219525, NM(119), SITE(137901), nullptr, uint32_t(0)); });
(void)({ const Value t219526 = c2_91896; ({ const Value t219527[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t219526, NM(275), SITE(137902), t219527, uint32_t(5)); }); });
(void)({ const Value t219530 = ({ const Value t219528 = B14_91895; ({ const Value t219529[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t219528, NM(780), SITE(137903), t219529, uint32_t(1)); }); }); set(c2_91896, NM(289), t219530, SITE(137904)); t219530; });
(void)({ const double t219531 = 0.12; set(c2_91896, NM(290), Value(t219531), SITE(137905)); t219531; });
(void)({ const Value t219532 = c2_91896; invoke(t219532, NM(291), SITE(137906), nullptr, uint32_t(0)); });
(void)({ const Value t219533 = B14_91895; ({ const Value t219534[] = {TX(13623), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t219533, NM(39), SITE(137907), t219534, uint32_t(5)); }); });
for (Walk t219535(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(13624)}), listed({Value(20.0), TX(13625)}), listed({Value(30.0), TX(13626)}), listed({Value(40.0), TX(13627)})})); t219535.next();) { const Value t219536 = listOf(t219535.now()); Value i_91900 = element(t219536, 0.0); Value t_91901 = element(t219536, 1.0);
{
double a2_91902 = (M_PI * (1.25 - ((1.5 * num(i_91900)) / 40.0)));
(void)({ const Value t219537 = B14_91895; ({ const Value t219538[] = {t_91901, Value(((-1.6) + (std::cos(a2_91902) * 0.9))), Value((3.12 + (std::sin(a2_91902) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t219537, NM(39), SITE(137908), t219538, uint32_t(6)); }); });
}
}
(void)({ const Value t219539 = B14_91895; ({ const Value t219540[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t219539, NM(49), SITE(137909), t219540, uint32_t(3)); }); });
(void)({ const Value t219541 = B14_91895; ({ const Value t219542[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t219541, NM(488), SITE(137910), t219542, uint32_t(6)); }); });
for (Walk t219543(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t219543.next();) { const Value t219544 = listOf(t219543.now()); Value x_91903 = element(t219544, 0.0); Value y_91904 = element(t219544, 1.0);
(void)({ const Value t219545 = B14_91895; ({ const Value t219546[] = {x_91903, y_91904, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t219545, NM(349), SITE(137911), t219546, uint32_t(5)); }); });
}
{ double e_91905 = 0.0;
for (; (e_91905 < 5.0); (e_91905 = (e_91905 + 1.0))) {
(void)({ const Value t219548 = B14_91895; ({ const Value t219549[] = {Value((1.95 + (e_91905 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t219550 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t219550, Jmod(e_91905, 3.0)); })}; invoke(t219548, NM(488), SITE(137912), t219549, uint32_t(5)); }); });
} }
(void)({ const Value t219551 = B14_91895; ({ const Value t219552[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t219551, NM(488), SITE(137913), t219552, uint32_t(5)); }); });
(void)({ const Value t219553[] = {B14_91895, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe2_3788, undefined, t219553, uint32_t(4)); });
(void)({ const Value t219554[] = {B14_91895, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3784, undefined, t219554, uint32_t(2)); });
return undefined;
}
// shell5 119998
Value f15355(Value x_92109, double w_92110, double H7_92111, Value c2_92100, Value P15_92098, Value wall6_92103, Value mat5_92099) { 
(void)({ const Value t220024 = c2_92100; invoke(t220024, NM(35), SITE(138153), nullptr, uint32_t(0)); });
(void)({ const Value t220025 = c2_92100; invoke(t220025, NM(119), SITE(138154), nullptr, uint32_t(0)); });
(void)({ const Value t220026 = c2_92100; ({ const Value t220027[] = {({ const Value t220028 = P15_92098; ({ const Value t220029[] = {Value(((num(x_92109) - w_92110) - 1.0))}; invoke(t220028, NM(481), SITE(138155), t220029, uint32_t(1)); }); }), ({ const Value t220030 = P15_92098; ({ const Value t220031[] = {Value(H7_92111)}; invoke(t220030, NM(485), SITE(138156), t220031, uint32_t(1)); }); }), Value((((2.0 * w_92110) + 2.0) * num(get(P15_92098, NM(302), SITE(138157))))), Value(((H7_92111 * num(get(P15_92098, NM(302), SITE(138158)))) + 2.0))}; invoke(t220026, NM(120), SITE(138159), t220027, uint32_t(4)); }); });
(void)({ const Value t220032 = c2_92100; invoke(t220032, NM(121), SITE(138160), nullptr, uint32_t(0)); });
(void)({ const Value t220033 = P15_92098; ({ const Value t220034[] = {listed({listed({Value((num(x_92109) - w_92110)), Value(0.0)}), listed({Value((num(x_92109) - w_92110)), Value(4.6), Value((num(x_92109) - (w_92110 * 0.5))), Value(6.2)}), listed({x_92109, Value(7.2), add(x_92109, Value((w_92110 * 0.5))), Value(6.2)}), listed({add(x_92109, Value(w_92110)), Value(4.6), add(x_92109, Value(w_92110)), Value(0.0)})}), wall6_92103}; invoke(t220033, NM(722), SITE(138161), t220034, uint32_t(2)); }); });
(void)({ const Value t220035 = c2_92100; const Value t220037 = get(t220035, NM(30), SITE(138162)); const double t220038 = (num(t220037) * 0.4); set(t220035, NM(30), Value(t220038), SITE(138163)); t220038; });
(void)({ const Value t220039 = P15_92098; ({ const Value t220040[] = {({ const Value t220041 = global(NM(122), SITE(138164)); ({ const Value t220042[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15356, "", 2, {x_92109, Value(w_92110)}, 2))}; invoke(t220041, NM(123), SITE(138165), t220042, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t220039, NM(210), SITE(138166), t220040, uint32_t(3)); }); });
(void)({ const Value t220043 = c2_92100; const Value t220045 = get(t220043, NM(30), SITE(138167)); const double t220046 = (num(t220045) / 0.4); set(t220043, NM(30), Value(t220046), SITE(138168)); t220046; });
(void)({ const Value t220047 = c2_92100; invoke(t220047, NM(40), SITE(138169), nullptr, uint32_t(0)); });
if ((H7_92111 < 6.4)) {
(void)({ const Value t220048 = P15_92098; ({ const Value t220049[] = {listed({listed({listed({Value((num(x_92109) - (w_92110 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_92111 / 7.4), 2.0))))))), Value(H7_92111)}), listed({add(x_92109, Value((w_92110 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_92111 / 7.4), 2.0))))))), Value(H7_92111)})})}), ({ const Value t220050[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_92099, undefined, t220050, uint32_t(1)); }), Value(1.6)}; invoke(t220048, NM(210), SITE(138170), t220049, uint32_t(3)); }); });
}
return undefined;
}
// behind5 121041
Value w15425(const Call& c) { (void)c;     Value K2_92539 = c[0]; 
(void)f3604(K2_92539);
(void)f3658(K2_92539);
return undefined;
}
// quarter 123673
Value w15627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93636 = c[0]; Value P15_93637 = c[1]; Value r4_93638 = c[2]; Value i_93639 = c[3]; Value G23_93640 = c[4]; Value X_93641 = c[5]; 
Value u_93642 = ({ const Value t223517[] = {Value(1.0)}; call(r4_93638, undefined, t223517, uint32_t(1)); }); double n3_93643 = ((std::fabs(num(i_93639)) * 4.0) + 3.0);
if (less(u_93642, Value(0.07), 0)) {
{
(void)({ const Value t223518[] = {K2_93636, P15_93637, r4_93638, i_93639, G23_93640, X_93641}; call(G.cornershrineOr_4010, undefined, t223518, uint32_t(6)); });
return undefined;
}
}
if (less(u_93642, Value(0.62), 0)) {
{
(void)({ const Value t223519[] = {K2_93636, P15_93637, Value(0.0), Value((num(G23_93640) * 0.5)), Value(n3_93643), X_93641}; call(G.oldshop_4007, undefined, t223519, uint32_t(6)); });
(void)({ const Value t223520[] = {K2_93636, P15_93637, Value((num(G23_93640) * 0.5)), Value((num(G23_93640) * 0.5)), Value((n3_93643 + 1.0)), X_93641}; call(G.oldshop_4007, undefined, t223520, uint32_t(6)); });
}
} else {
if (less(u_93642, Value(0.82), 0)) {
{
(void)({ const Value t223521[] = {K2_93636, P15_93637, Value(0.0), Value((num(G23_93640) * 0.46)), Value(n3_93643), X_93641, made(SHAPE(2210), {Value((2.0 + double(i32((num(({ const Value t223522[] = {Value(2.0)}; call(r4_93638, undefined, t223522, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t223523[] = {Value(3.0)}; call(r4_93638, undefined, t223523, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_4004, undefined, t223521, uint32_t(7)); });
(void)({ const Value t223524[] = {K2_93636, P15_93637, Value((num(G23_93640) * 0.46)), Value((num(G23_93640) * 0.54)), Value((n3_93643 + 1.0)), X_93641}; call(G.oldshop_4007, undefined, t223524, uint32_t(6)); });
}
} else {
(void)({ const Value t223525[] = {K2_93636, P15_93637, Value(0.0), G23_93640, Value(n3_93643), X_93641, Value((4.0 + double(i32((num(({ const Value t223526[] = {Value(4.0)}; call(r4_93638, undefined, t223526, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_4005, undefined, t223525, uint32_t(7)); });
}
}
return undefined;
}
// pleasureship 125653
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94211 = c[0]; Value i_94212 = c[1]; Value T6_94213 = c[2]; 
const Value t224904 = listOf(({ const Value t224900[] = {({ Value t224903 = get(K2_94211, NM(507), SITE(140769)); add(t224903, Value((300.0 * num(({ const Value t224901 = T6_94213; ({ const Value t224902[] = {Value(1.0)}; invoke(t224901, NM(61), SITE(140770), t224902, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2994, undefined, t224900, uint32_t(4)); })); Value u_94214 = element(t224904, 0.0); Value off3_94215 = element(t224904, 1.0); Value h4_94216 = element(t224904, 2.0); Value z_94217 = add(get(i_94212, NM(522), SITE(140771)), off3_94215); Value P15_94218 = ({ const Value t224905[] = {K2_94211, ({ const Value t224906 = K2_94211; ({ const Value t224907[] = {add(get(i_94212, NM(103), SITE(140772)), u_94214), z_94217}; invoke(t224906, NM(523), SITE(140773), t224907, uint32_t(2)); }); }), ({ const Value t224908 = K2_94211; ({ const Value t224909[] = {Value(0.0), z_94217}; invoke(t224908, NM(524), SITE(140774), t224909, uint32_t(2)); }); }), Value(({ Value t224910 = get(K2_94211, NM(116), SITE(140775)); (num(t224910) / num(add(z_94217, get(K2_94211, NM(517), SITE(140776))))); })), get(T6_94213, NM(49), SITE(140777)), ({ const Value t224911[] = {h4_94216, Value(0.26)}; call(G.broad_2996, undefined, t224911, uint32_t(2)); })}; call(G.pen6_3917, undefined, t224905, uint32_t(6)); }); Value q2_94219 = get(T6_94213, NM(484), SITE(140778));
(void)({ const Value t224912 = P15_94218; ({ const Value t224913[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224914[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_94219, undefined, t224914, uint32_t(1)); })}; invoke(t224912, NM(487), SITE(140779), t224913, uint32_t(2)); }); });
(void)({ const Value t224915 = P15_94218; ({ const Value t224916[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224917[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_94219, undefined, t224917, uint32_t(1)); })}; invoke(t224915, NM(487), SITE(140780), t224916, uint32_t(2)); }); });
(void)({ const Value t224918 = P15_94218; ({ const Value t224919[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t224920[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_94219, undefined, t224920, uint32_t(1)); })}; invoke(t224918, NM(488), SITE(140781), t224919, uint32_t(5)); }); });
(void)({ const Value t224921 = P15_94218; ({ const Value t224922[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t224923[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_94219, undefined, t224923, uint32_t(1)); })}; invoke(t224921, NM(488), SITE(140782), t224922, uint32_t(5)); }); });
(void)({ const Value t224924[] = {K2_94211, P15_94218, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_94212, NM(516), SITE(140783)), made(SHAPE(616), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3933, undefined, t224924, uint32_t(10)); });
(void)({ const Value t224925[] = {K2_94211, P15_94218, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_94212, NM(516), SITE(140784)), Value(1.0)), made(SHAPE(616), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3933, undefined, t224925, uint32_t(10)); });
(void)({ const Value t224926 = P15_94218; ({ const Value t224927[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t224928[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_94219, undefined, t224928, uint32_t(1)); })}; invoke(t224926, NM(488), SITE(140785), t224927, uint32_t(5)); }); });
(void)({ const Value t224929 = P15_94218; ({ const Value t224930[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T6_94213, NM(49), SITE(140786)), Value(1.0)}; invoke(t224929, NM(210), SITE(140787), t224930, uint32_t(3)); }); });
(void)({ const Value t224931 = P15_94218; ({ const Value t224932[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t224933[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_94219, undefined, t224933, uint32_t(1)); }), Value(false)}; invoke(t224931, NM(488), SITE(140788), t224932, uint32_t(6)); }); });
return undefined;
}
// footbath 125947
Value w15741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94417 = c[0]; Value i_94418 = c[1]; Value T6_94419 = c[2]; 
Value P15_94420 = ({ const Value t225623[] = {K2_94417, T6_94419}; call(G.at10_4034, undefined, t225623, uint32_t(2)); }); Value f3_94421 = ({ const Value t225624[] = {K2_94417}; call(G.near6_3193, undefined, t225624, uint32_t(1)); }); Value s2_94422 = get(i_94418, NM(516), SITE(141155));
(void)({ const Value t225625 = P15_94420; ({ const Value t225626[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t225627[] = {element(G.WOOD5_4023, 1.0)}; call(f3_94421, undefined, t225627, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_94420, NM(302), SITE(141156))))))}; invoke(t225625, NM(210), SITE(141157), t225626, uint32_t(3)); }); });
(void)({ const Value t225628 = P15_94420; ({ const Value t225629[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t225630[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94421, undefined, t225630, uint32_t(1)); })}; invoke(t225628, NM(488), SITE(141158), t225629, uint32_t(5)); }); });
(void)({ const Value t225631 = P15_94420; ({ const Value t225632[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t225633 = K2_94417; ({ const Value t225634[] = {({ const Value t225635 = K2_94417; ({ const Value t225636[] = {get(get(K2_94417, NM(207), SITE(141159)), NM(506), SITE(141160)), ({ const Value t225637 = get(K2_94417, NM(207), SITE(141161)); ({ const Value t225638[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t225637, NM(193), SITE(141162), t225638, uint32_t(1)); }); }), Value(0.5)}; invoke(t225635, NM(480), SITE(141163), t225636, uint32_t(3)); }); })}; invoke(t225633, NM(479), SITE(141164), t225634, uint32_t(1)); }); }), Value(false)}; invoke(t225631, NM(488), SITE(141165), t225632, uint32_t(6)); }); });
(void)({ const Value t225639[] = {K2_94417, P15_94420, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t225640[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_94421, undefined, t225640, uint32_t(1)); }), made(SHAPE(623), {Value(0.8)})}; call(G.roof4_3935, undefined, t225639, uint32_t(8)); });
(void)({ const Value t225641[] = {K2_94417, P15_94420, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(13722), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(615), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate5_3932, undefined, t225641, uint32_t(9)); });
Value t_94423 = ({ const Value t225642[] = {K2_94417}; call(G.hourOf_3915, undefined, t225642, uint32_t(1)); });
if ((less(t_94423, Value(7.0), 1) && less(t_94423, Value(22.0), 0))) {
{
{ double e_94424 = 0.0;
for (; (e_94424 < 4.0); (e_94424 = (e_94424 + 1.0))) {
if (less(({ const Value t225644 = T6_94419; ({ const Value t225645[] = {Value(e_94424)}; invoke(t225644, NM(61), SITE(141166), t225645, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t225646 = K2_94417; ({ const Value t225647[] = {Value(({ double t225648 = (num(get(i_94418, NM(103), SITE(141167))) - 2.8); (t225648 + (e_94424 * 1.8)); })), Value((num(get(i_94418, NM(522), SITE(141168))) - 0.2)), ({ Obj* t225649 = object(4); copyInto(t225649, ({ const Value t225650 = K2_94417; ({ const Value t225651[] = {add(s2_94422, Value(e_94424))}; invoke(t225650, NM(578), SITE(141169), t225651, uint32_t(1)); }); })); t225649->put(NM(361), TX(1323)); t225649->put(NM(370), Value((truthy(double(i32(e_94424) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t225649, (truthy(double(i32(e_94424) & i32(1.0))) ? made(SHAPE(249), {TX(13723), TX(13723)}) : Value(object()))); Value{t225649}; })}; invoke(t225646, NM(579), SITE(141170), t225647, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t225652[] = {K2_94417, P15_94420, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_94422}; call(G.steam_3975, undefined, t225652, uint32_t(8)); });
(void)({ const Value t225653[] = {K2_94417, P15_94420, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2468), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3939, undefined, t225653, uint32_t(9)); });
return undefined;
}
// ring3 126421
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94661 = c[0]; Value P15_94662 = c[1]; Value a2_94663 = c[2]; Value b_94664 = c[3]; Value n3_94665 = c[4]; Value t226163 = c[5]; if (t226163.undef()) t226163 = Value(0.3); Value r4_94666 = t226163; 
(void)({ const Value t226164 = P15_94662; ({ const Value t226165[] = {a2_94663, b_94664, r4_94666, ({ const Value t226167 = ({ const Value t226166[] = {K2_94661}; call(G.near6_3193, undefined, t226166, uint32_t(1)); }); ({ const Value t226168[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t226167, undefined, t226168, uint32_t(1)); }); })}; invoke(t226164, NM(349), SITE(141436), t226165, uint32_t(4)); }); });
(void)({ const Value t226169 = P15_94662; ({ const Value t226170[] = {a2_94663, b_94664, Value((num(r4_94666) * 0.76)), ({ const Value t226172 = ({ const Value t226171[] = {K2_94661}; call(G.near6_3193, undefined, t226171, uint32_t(1)); }); ({ const Value t226173[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t226172, undefined, t226173, uint32_t(1)); }); }), Value(false)}; invoke(t226169, NM(349), SITE(141437), t226170, uint32_t(5)); }); });
(void)({ const Value t226174 = P15_94662; ({ const Value t226175[] = {Value(toStr(n3_94665)), a2_94663, Value((num(b_94664) - (num(r4_94666) * 0.36))), Value((num(r4_94666) * 0.98)), ({ const Value t226177 = ({ const Value t226176[] = {K2_94661}; call(G.near6_3193, undefined, t226176, uint32_t(1)); }); ({ const Value t226178[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t226177, undefined, t226178, uint32_t(1)); }); })}; invoke(t226174, NM(39), SITE(141438), t226175, uint32_t(5)); }); });
return undefined;
}
// diamond 126427
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94671 = c[0]; Value P15_94672 = c[1]; Value a2_94673 = c[2]; Value b_94674 = c[3]; Value r4_94675 = c[4]; Value draw5_94676 = c[5]; 
(void)({ const Value t226184 = P15_94672; ({ const Value t226185[] = {listed({listed({Value((num(a2_94673) - num(r4_94675))), b_94674}), listed({a2_94673, add(b_94674, r4_94675)}), listed({add(a2_94673, r4_94675), b_94674}), listed({a2_94673, Value((num(b_94674) - num(r4_94675)))})}), ({ const Value t226187 = ({ const Value t226186[] = {K2_94671}; call(G.near6_3193, undefined, t226186, uint32_t(1)); }); ({ const Value t226188[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t226187, undefined, t226188, uint32_t(1)); }); })}; invoke(t226184, NM(487), SITE(141441), t226185, uint32_t(2)); }); });
(void)({ Value t226190; t226190 = ({ const Value t226191 = draw5_94676; if (t226191.none()) goto L226189; call(t226191, undefined, nullptr, uint32_t(0)); }); L226189: t226190; });
return undefined;
}
// rickshaw 127055
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95128 = c[0]; Value q2_95129 = c[1]; Value T6_95130 = c[2]; 
Value one11_95131 = Value(function(w15852, "one11", 3, {K2_95128, q2_95129, T6_95130}, 2));
(void)({ const Value t227600[] = {K2_95128, get(q2_95129, NM(103), SITE(142268)), get(q2_95129, NM(522), SITE(142269)), get(q2_95129, NM(532), SITE(142270)), Value(60.0), Value(1.9), Value(object()), one11_95131}; call(G.goes_4038, undefined, t227600, uint32_t(8)); });
return undefined;
}
// drummers 127080
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95140 = c[0]; Value q2_95141 = c[1]; Value T6_95142 = c[2]; 
Value f3_95143 = ({ const Value t227669[] = {K2_95140}; call(G.near6_3193, undefined, t227669, uint32_t(1)); }); Value P15_95144 = ({ const Value t227670[] = {K2_95140, T6_95142}; call(G.at11_4073, undefined, t227670, uint32_t(2)); });
(void)({ const Value t227671 = T6_95142; ({ const Value t227672[] = {get(T6_95142, NM(7), SITE(142320)), get(T6_95142, NM(8), SITE(142321)), Value(4.0)}; invoke(t227671, NM(239), SITE(142322), t227672, uint32_t(3)); }); });
{ double e_95145 = 0.0;
for (; (e_95145 < 3.0); (e_95145 = (e_95145 + 1.0))) {
{
double a2_95146 = ((e_95145 - 1.0) * 2.6); bool big4_95147 = (e_95145 == 1.0); double r4_95148 = (big4_95147 ? 0.75 : 0.5); double hit3_95149 = Jpow(Jmax(0.0, std::sin(({ double t227674 = (num(get(K2_95140, NM(507), SITE(142323))) * 8.4); (t227674 + (e_95145 * 2.1)); }))), 6.0);
(void)({ const Value t227675 = P15_95144; ({ const Value t227676[] = {listed({listed({listed({Value((a2_95146 - 0.5)), Value(0.0)}), listed({Value(a2_95146), Value((r4_95148 + 0.5))})}), listed({listed({Value((a2_95146 + 0.5)), Value(0.0)}), listed({Value(a2_95146), Value((r4_95148 + 0.5))})})}), ({ const Value t227677[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_95143, undefined, t227677, uint32_t(1)); }), Value(1.6)}; invoke(t227675, NM(210), SITE(142324), t227676, uint32_t(3)); }); });
(void)({ const Value t227678 = P15_95144; ({ const Value t227679[] = {Value(a2_95146), Value((r4_95148 + 0.6)), Value(r4_95148), ({ const Value t227680[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_95143, undefined, t227680, uint32_t(1)); })}; invoke(t227678, NM(349), SITE(142325), t227679, uint32_t(4)); }); });
(void)({ const Value t227681 = P15_95144; ({ const Value t227682[] = {Value(a2_95146), Value((r4_95148 + 0.6)), Value((r4_95148 * 0.86)), ({ const Value t227683[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_95143, undefined, t227683, uint32_t(1)); }), Value(false)}; invoke(t227681, NM(349), SITE(142326), t227682, uint32_t(5)); }); });
(void)({ const Value t227684 = K2_95140; ({ const Value t227685[] = {Value(((num(add(get(q2_95141, NM(103), SITE(142327)), Value(a2_95146))) - r4_95148) - 0.5)), get(q2_95141, NM(522), SITE(142328)), ({ Obj* t227686 = object(5); copyInto(t227686, ({ const Value t227687 = K2_95140; ({ const Value t227688[] = {({ Value t227689 = get(q2_95141, NM(532), SITE(142329)); add(t227689, Value(e_95145)); })}; invoke(t227687, NM(578), SITE(142330), t227688, uint32_t(1)); }); })); t227686->put(NM(588), TX(13755)); t227686->put(NM(258), TX(653)); t227686->put(NM(370), Value(1.0)); t227686->put(NM(361), TX(490)); Value{t227686}; })}; invoke(t227684, NM(579), SITE(142331), t227685, uint32_t(3)); }); });
(void)({ const Value t227690 = P15_95144; ({ const Value t227691[] = {listed({listed({listed({Value(((a2_95146 - r4_95148) - 0.1)), Value(1.2)}), listed({Value((a2_95146 - 0.2)), Value(((r4_95148 + 0.75) + (0.5 * (1.0 - hit3_95149))))})})}), ({ const Value t227692[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_95143, undefined, t227692, uint32_t(1)); }), Value(1.4)}; invoke(t227690, NM(210), SITE(142332), t227691, uint32_t(3)); }); });
}
} }
(void)({ const Value t227693[] = {K2_95140, add(get(q2_95141, NM(103), SITE(142333)), Value(6.0)), get(q2_95141, NM(522), SITE(142334)), Value(5.0), get(q2_95141, NM(532), SITE(142335)), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; call(G.crowd3_4036, undefined, t227693, uint32_t(7)); });
return undefined;
}
// beside 128841
Value w15996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95813 = c[0]; Value z_95814 = c[1]; Value s2_95815 = c[2]; 
if (truthy(get(self, NM(1754), SITE(143164)))) {
return ({ const Value t229231 = self; ({ const Value t229232[] = {x_95813, z_95814, s2_95815}; invoke(t229231, NM(3392), SITE(143165), t229232, uint32_t(3)); }); });
}
double l_95816 = 0.0;
{ double e_95817 = 0.0;
for (; (e_95817 < 7.0); (e_95817 = (e_95817 + 1.0))) {
{
Value p_95818 = ({ const Value t229234 = self; ({ const Value t229235[] = {s2_95815, G.P11_4166}; invoke(t229234, NM(81), SITE(143166), t229235, uint32_t(2)); }); }); double c2_95819 = std::cos(num(get(p_95818, NM(60), SITE(143167)))); double n3_95820 = std::sin(num(get(p_95818, NM(60), SITE(143168)))); double dx_95821 = (num(x_95813) - num(get(p_95818, NM(7), SITE(143169)))); double dz_95822 = (num(z_95814) - num(get(p_95818, NM(522), SITE(143170)))); double d_95823 = ((dx_95821 * n3_95820) - (dz_95822 * c2_95819));
(void)(l_95816 = ((dx_95821 * c2_95819) + (dz_95822 * n3_95820)));
if ((std::fabs(d_95823) < 0.01)) {
break;
}
(void)(s2_95815 = ({ Value t229238 = s2_95815; add(t229238, ({ const Value t229236[] = {Value((d_95823 / Jmax(0.12, (1.0 - ({ Value t229237 = get(p_95818, NM(152), SITE(143171)); (num(t229237) * l_95816); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t229236, uint32_t(3)); })); }));
}
} }
return listed({s2_95815, Value(l_95816)});
}
// tools 128977
Value w16016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95906 = c[0]; Value f3_95907 = c[1]; Value t229352 = c[2]; if (t229352.undef()) t229352 = Value(900.0); Value w_95908 = t229352; Value t229353 = c[3]; if (t229353.undef()) t229353 = Value(3.0); Value scale_95909 = t229353; 
(void)({ const Value t229354 = get(self, NM(256), SITE(143257)); invoke(t229354, NM(35), SITE(143258), nullptr, uint32_t(0)); });
{ Finally fin_229355([&] {
(void)({ const Value t229356 = get(self, NM(256), SITE(143259)); invoke(t229356, NM(40), SITE(143260), nullptr, uint32_t(0)); });
});
{
return ({ const Value t229357 = self; ({ const Value t229358[] = {get(self, NM(256), SITE(143261)), w_95908, Value(300.0), made(SHAPE(2236), {s2_95906, scale_95909}), f3_95907}; invoke(t229357, NM(2041), SITE(143262), t229358, uint32_t(5)); }); });
}
}
}
// clip 129135
Value w16040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_96028 = c[0]; 
for (Walk t229531(({ Arr* t229532 = array(2); t229532->push(get(self, NM(256), SITE(143409))); spread(t229532, ({ const Value t229536 = ({ Value t229534; t229534 = ({ const Value t229535 = get(self, NM(2810), SITE(143410)); if (t229535.none()) goto L229533; invoke(t229535, NM(1419), SITE(143411), nullptr, uint32_t(0)); }); L229533: t229534; }); truthy(t229536) ? t229536 : Value(array()); })); Value{t229532}; })); t229531.next();) { Value c2_96029 = t229531.now();
if (truthy(on14_96028)) {
(void)({ const Value t229537 = Value(function(w16041, "", 0, {}, 2)); set(c2_96029, NM(121), t229537, SITE(143412)); t229537; });
} else {
(void)eraseName(c2_96029, NM(121));
}
}
return undefined;
}
// tree 129161
Value w16043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96039 = c[0]; Value pick7_96040 = c[1]; Value j_96041 = c[2]; Value dress9_96042 = c[3]; 
Value T6_96043 = get(self, NM(475), SITE(143434)); Value key7_96044 = add(add(add(name_96039, pick7_96040), j_96041), dress9_96042);
Value q2_96045 = ({ const Value t229562 = get(T6_96043, NM(16), SITE(143435)); ({ const Value t229563[] = {key7_96044}; invoke(t229562, NM(75), SITE(143436), t229563, uint32_t(1)); }); });
if (truthy(q2_96045)) {
{
(void)({ Value t229565 = q2_96045; ({ const Value t229564 = get(self, NM(1973), SITE(143437)); set(t229565, NM(3183), t229564, SITE(143438)); t229564; }); });
return q2_96045;
}
}
if (less(get(get(T6_96043, NM(16), SITE(143439)), NM(111), SITE(143440)), Value(40.0), 3)) {
{
Value l_96047 = ({ const Value t229568 = ({ Arr* t229566 = array(1); spread(t229566, ({ const Value t229567 = get(T6_96043, NM(16), SITE(143441)); invoke(t229567, NM(1419), SITE(143442), nullptr, uint32_t(0)); })); Value{t229566}; }); ({ const Value t229569[] = {Value(function(w16044, "", 1, {name_96039, dress9_96042}, 2))}; invoke(t229568, NM(70), SITE(143443), t229569, uint32_t(1)); }); });
if (({ Value t229570 = lengthOf(l_96047, SITE(143444)); less(t229570, Value((less(get(get(T6_96043, NM(16), SITE(143445)), NM(111), SITE(143446)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_96045 = element(l_96047, ({ Value t229571 = add(Value((num(pick7_96040) * 2.0)), j_96041); Jmod(num(t229571), num(lengthOf(l_96047, SITE(143447)))); })));
(void)({ Value t229573 = q2_96045; ({ const Value t229572 = get(self, NM(1973), SITE(143448)); set(t229573, NM(3183), t229572, SITE(143449)); t229572; }); });
return q2_96045;
}
}
}
}
Value n3_96046 = undefined;
if (less(get(get(T6_96043, NM(16), SITE(143450)), NM(111), SITE(143451)), Value(64.0), 0)) {
(void)(n3_96046 = get(get(T6_96043, NM(16), SITE(143452)), NM(111), SITE(143453)));
} else {
{
Value old3_96049 = null;
for (Walk t229574(get(T6_96043, NM(16), SITE(143454))); t229574.next();) { const Value t229575 = listOf(t229574.now()); Value k_96050 = element(t229575, 0.0); Value e_96051 = element(t229575, 1.0);
if ((!truthy(old3_96049) || ({ Value t229576 = get(e_96051, NM(3183), SITE(143455)); less(t229576, get(element(old3_96049, 1.0), NM(3183), SITE(143456)), 0); }))) {
(void)(old3_96049 = listed({k_96050, e_96051}));
}
}
(void)(n3_96046 = get(element(old3_96049, 1.0), NM(126), SITE(143457)));
(void)({ const Value t229577 = get(T6_96043, NM(16), SITE(143458)); ({ const Value t229578[] = {element(old3_96049, 0.0)}; invoke(t229577, NM(115), SITE(143459), t229578, uint32_t(1)); }); });
(void)({ const bool t229579 = true; set(self, NM(110), Value(t229579), SITE(143460)); t229579; });
}
}
(void)(q2_96045 = made(SHAPE(2242), {n3_96046, Value((Jmod(num(n3_96046), 8.0) / 8.0)), Value((double(i32(num(n3_96046)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t229580 = self; ({ const Value t229581[] = {name_96039}; invoke(t229580, NM(3397), SITE(143461), t229581, uint32_t(1)); }); }), get(self, NM(1973), SITE(143462)), name_96039, pick7_96040, j_96041, dress9_96042}));
(void)({ const Value t229582 = get(T6_96043, NM(16), SITE(143463)); ({ const Value t229583[] = {key7_96044, q2_96045}; invoke(t229582, NM(76), SITE(143464), t229583, uint32_t(2)); }); });
(void)({ const Value t229584 = get(self, NM(3393), SITE(143465)); ({ const Value t229585[] = {q2_96045}; invoke(t229584, NM(2), SITE(143466), t229585, uint32_t(1)); }); });
return q2_96045;
}
// beneath 131060
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96327 = c[0]; Value n3_96328 = c[1]; Value lamps4_96329 = c[2]; Value mid6_96330 = c[3]; 
if (!truthy(lengthOf(lamps4_96329, SITE(143776)))) {
return undefined;
}
double low9_96331 = 1000000000.0;
Value mx_96332 = element(mid6_96330, 0.0); Value mz_96333 = element(mid6_96330, 2.0);
for (Walk t229958(lamps4_96329); t229958.next();) { Value q2_96335 = t229958.now();
(void)(low9_96331 = ({ double t229959 = low9_96331; Jmin(t229959, num(element(get(q2_96335, NM(124), SITE(143777)), 1.0))); }));
}
Value F6_96334 = get(L5_96327, NM(116), SITE(143778));
{ for (; ({ Value t229961 = add(n3_96328, Value(2.0)); less(t229961, get(L5_96327, NM(126), SITE(143779)), 0); }); (void)(n3_96328 = add(n3_96328, Value(3.0)))) {
{
double a2_96336 = (num(n3_96328) * 7.0); double b_96337 = (a2_96336 + 7.0); double c2_96338 = (b_96337 + 7.0);
if (((!equal(({ Value t229962 = get(L5_96327, NM(125), SITE(143780)); element(t229962, ((num(n3_96328) * 28.0) + 15.0)); }), Value(3.0)) || ({ double t229965 = ({ Value t229963 = element(F6_96334, (a2_96336 + 1.0)); Value t229964 = element(F6_96334, (b_96337 + 1.0)); Jmin(Jmin(num(t229963), num(t229964)), num(element(F6_96334, (c2_96338 + 1.0)))); }); (t229965 > (low9_96331 - 0.4)); })) || ({ double t229971 = ({ double t229969 = ({ double t229966 = (num(element(F6_96334, a2_96336)) - num(mx_96332)); Jhypot(t229966, (num(element(F6_96334, (a2_96336 + 2.0))) - num(mz_96333))); }); double t229970 = ({ double t229967 = (num(element(F6_96334, b_96337)) - num(mx_96332)); Jhypot(t229967, (num(element(F6_96334, (b_96337 + 2.0))) - num(mz_96333))); }); Jmax(Jmax(t229969, t229970), ({ double t229968 = (num(element(F6_96334, c2_96338)) - num(mx_96332)); Jhypot(t229968, (num(element(F6_96334, (c2_96338 + 2.0))) - num(mz_96333))); })); }); (t229971 > G.REACH6_4303); }))) {
continue;
}
double ux_96339 = ({ Value t229972 = element(F6_96334, b_96337); (num(t229972) - num(element(F6_96334, a2_96336))); }); double uy_96340 = ({ Value t229973 = element(F6_96334, (b_96337 + 1.0)); (num(t229973) - num(element(F6_96334, (a2_96336 + 1.0)))); }); double uz_96341 = ({ Value t229974 = element(F6_96334, (b_96337 + 2.0)); (num(t229974) - num(element(F6_96334, (a2_96336 + 2.0)))); }); double vx_96342 = ({ Value t229975 = element(F6_96334, c2_96338); (num(t229975) - num(element(F6_96334, a2_96336))); }); double vy_96343 = ({ Value t229976 = element(F6_96334, (c2_96338 + 1.0)); (num(t229976) - num(element(F6_96334, (a2_96336 + 1.0)))); }); double vz_96344 = ({ Value t229977 = element(F6_96334, (c2_96338 + 2.0)); (num(t229977) - num(element(F6_96334, (a2_96336 + 2.0)))); }); double x_96345 = ((uy_96340 * vz_96344) - (uz_96341 * vy_96343)); double y_96346 = ((uz_96341 * vx_96342) - (ux_96339 * vz_96344)); double z_96347 = ((ux_96339 * vy_96343) - (uy_96340 * vx_96342)); double l_96348 = ({ const double t229978 = Jhypot({x_96345, y_96346, z_96347}); truthy(t229978) ? t229978 : 1.0; }); double far8_96349 = (((((ux_96339 * ux_96339) + (uz_96341 * uz_96341)) > 64.0) || (((vx_96342 * vx_96342) + (vz_96344 * vz_96344)) > 64.0)) ? 0.45 : 0.0);
{ double e_96350 = 0.0;
for (; (e_96350 < 3.0); (e_96350 = (e_96350 + 1.0))) {
{
double i_96351 = (a2_96336 + (e_96350 * 7.0));
double g_96352 = 0.0;
Value px3_96353 = ({ Value t229980 = element(F6_96334, i_96351); add(t229980, Value(((num(mx_96332) - num(element(F6_96334, i_96351))) * far8_96349))); }); Value pz_96354 = ({ Value t229981 = element(F6_96334, (i_96351 + 2.0)); add(t229981, Value(((num(mz_96333) - num(element(F6_96334, (i_96351 + 2.0)))) * far8_96349))); });
for (Walk t229982(lamps4_96329); t229982.next();) { Value q2_96355 = t229982.now();
{
double dx_96356 = (num(element(get(q2_96355, NM(124), SITE(143781)), 0.0)) - num(px3_96353)); double dy_96357 = Jmax(0.3, ({ Value t229983 = element(get(q2_96355, NM(124), SITE(143782)), 1.0); (num(t229983) - num(element(F6_96334, (i_96351 + 1.0)))); })); double dz_96358 = (num(element(get(q2_96355, NM(124), SITE(143783)), 2.0)) - num(pz_96354)); double r4_96359 = (((dx_96356 * dx_96356) + (dy_96357 * dy_96357)) + (dz_96358 * dz_96358));
(void)(g_96352 = (g_96352 + ((Jmax(0.0, ((((dx_96356 * x_96345) + (dy_96357 * y_96346)) + (dz_96358 * z_96347)) / l_96348)) * dy_96357) / (r4_96359 * r4_96359))));
}
}
(void)({ Value t229986 = get(L5_96327, NM(125), SITE(143784)); double t229987 = ((num(({ Value t229984 = n3_96328; add(t229984, Value(e_96350)); })) * 28.0) + 15.0); ({ const double t229985 = G.LITE_4302; put(t229986, Value(t229987), Value(t229985)); t229985; }); });
(void)({ const double t229991 = ({ double t229990 = G.TOP5_4301; Jmin(t229990, ({ double t229989 = G.BACK3_4299; (t229989 + (({ double t229988 = G.POWER2_4300; (t229988 * g_96352); }) * (truthy(far8_96349) ? 0.5 : 1.0))); })); }); put(F6_96334, Value((i_96351 + 4.0)), Value(t229991)); t229991; });
(void)({ const double t229992 = 0.0; put(F6_96334, Value((i_96351 + 5.0)), Value(t229992)); t229992; });
}
} }
}
} }
return undefined;
}
// lodge 131096
Value w16130(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96374 = c[0]; Value sc_96375 = c[1]; Value L5_96376 = c[2]; Value i_96377 = c[3]; 
const Value t230026 = T6_96374; needObject(t230026); Value a2_96378 = get(t230026, NM(60), SITE(143791)); Value box11_96379 = get(t230026, NM(488), SITE(143792)); Value m3_96380 = get(i_96377, NM(103), SITE(143793)); Value M7_96381 = get(G.THATCH2_1245, NM(58), SITE(143794)); Value R6_96382 = get(G.THATCH2_1245, NM(802), SITE(143795)); Value reed3_96383 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood5_96386 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r4_96394 = 0.0;
for (; (r4_96394 < 2.0); (r4_96394 = (r4_96394 + 1.0))) {
{
const Value t230028 = listOf(element(R6_96382, r4_96394)); Value x02_96395 = element(t230028, 0.0); Value o0_96396 = element(t230028, 1.0); Value y02_96397 = element(t230028, 2.0); const Value t230029 = listOf(element(R6_96382, (r4_96394 + 1.0))); Value x12_96398 = element(t230029, 0.0); Value o1_96399 = element(t230029, 1.0); Value y12_96400 = element(t230029, 2.0); double N8_96401 = 6.0;
for (Walk t230030(listed({Value((-1.0)), Value(1.0)})); t230030.next();) { Value e_96402 = t230030.now();
{
{ double n3_96403 = 0.0;
for (; (n3_96403 < N8_96401); (n3_96403 = (n3_96403 + 1.0))) {
{
double u_96404 = (((n3_96403 / N8_96401) * 2.0) - 1.0); double v_96405 = ((((n3_96403 + 1.0) / N8_96401) * 2.0) - 1.0); Value c2_96406 = f16131(({ const Value t230032[] = {reed3_96383, Value(({ double t230035 = f16132(({ double t230034 = ({ double t230033 = n3_96403; (t230033 + (r4_96394 * 7.0)); }); (t230034 + (less(e_96402, Value(0.0), 1) ? 3.0 : 0.0)); })); (t230035 * (less(e_96402, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim7_4293, undefined, t230032, uint32_t(2)); }), sc_96375);
(void)({ const Value t230036 = L5_96376; ({ const Value t230037[] = {({ const Value t230038[] = {add(m3_96380, Value((u_96404 * num(x02_96395)))), add(M7_96381, Value((num(e_96402) * num(o0_96396)))), y02_96397}; call(a2_96378, undefined, t230038, uint32_t(3)); }), ({ const Value t230039[] = {add(m3_96380, Value((v_96405 * num(x02_96395)))), add(M7_96381, Value((num(e_96402) * num(o0_96396)))), y02_96397}; call(a2_96378, undefined, t230039, uint32_t(3)); }), ({ const Value t230040[] = {add(m3_96380, Value((v_96405 * num(x12_96398)))), add(M7_96381, Value((num(e_96402) * num(o1_96399)))), y12_96400}; call(a2_96378, undefined, t230040, uint32_t(3)); }), ({ const Value t230041[] = {add(m3_96380, Value((u_96404 * num(x12_96398)))), add(M7_96381, Value((num(e_96402) * num(o1_96399)))), y12_96400}; call(a2_96378, undefined, t230041, uint32_t(3)); }), c2_96406, Value(3.0)}; invoke(t230036, NM(767), SITE(143796), t230037, uint32_t(6)); }); });
}
} }
{ double n3_96407 = 0.0;
for (; (n3_96407 < 3.0); (n3_96407 = (n3_96407 + 1.0))) {
{
double u_96408 = (((n3_96407 / 3.0) * 2.0) - 1.0); double v_96409 = ((((n3_96407 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t230043 = L5_96376; ({ const Value t230044[] = {({ const Value t230045[] = {add(m3_96380, Value((num(e_96402) * num(x02_96395)))), add(M7_96381, Value((u_96408 * num(o0_96396)))), y02_96397}; call(a2_96378, undefined, t230045, uint32_t(3)); }), ({ const Value t230046[] = {add(m3_96380, Value((num(e_96402) * num(x02_96395)))), add(M7_96381, Value((v_96409 * num(o0_96396)))), y02_96397}; call(a2_96378, undefined, t230046, uint32_t(3)); }), ({ const Value t230047[] = {add(m3_96380, Value((num(e_96402) * num(x12_96398)))), add(M7_96381, Value((v_96409 * num(o1_96399)))), y12_96400}; call(a2_96378, undefined, t230047, uint32_t(3)); }), ({ const Value t230048[] = {add(m3_96380, Value((num(e_96402) * num(x12_96398)))), add(M7_96381, Value((u_96408 * num(o1_96399)))), y12_96400}; call(a2_96378, undefined, t230048, uint32_t(3)); }), f16131(({ const Value t230049[] = {reed3_96383, Value(({ double t230051 = f16132((({ double t230050 = n3_96407; (t230050 + (r4_96394 * 5.0)); }) + 2.0)); (t230051 * (less(e_96402, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim7_4293, undefined, t230049, uint32_t(2)); }), sc_96375), Value(3.0)}; invoke(t230043, NM(767), SITE(143797), t230044, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t230052 = listOf(element(R6_96382, 0.0)); Value x_96387 = element(t230052, 0.0); Value o_96388 = element(t230052, 1.0); Value y_96389 = element(t230052, 2.0); double f3_96390 = (num(y_96389) - 0.34); Value d_96391 = listed({listed({Value((-num(x_96387))), Value((-num(o_96388)))}), listed({x_96387, Value((-num(o_96388)))}), listed({x_96387, o_96388}), listed({Value((-num(x_96387))), o_96388})});
{ double n3_96410 = 0.0;
for (; (n3_96410 < 4.0); (n3_96410 = (n3_96410 + 1.0))) {
{
Value p_96411 = element(d_96391, n3_96410); Value q2_96412 = element(d_96391, Jmod((n3_96410 + 1.0), 4.0));
(void)({ const Value t230054 = L5_96376; ({ const Value t230055[] = {({ const Value t230056[] = {add(m3_96380, element(p_96411, 0.0)), add(M7_96381, element(p_96411, 1.0)), Value(f3_96390)}; call(a2_96378, undefined, t230056, uint32_t(3)); }), ({ const Value t230057[] = {add(m3_96380, element(q2_96412, 0.0)), add(M7_96381, element(q2_96412, 1.0)), Value(f3_96390)}; call(a2_96378, undefined, t230057, uint32_t(3)); }), ({ const Value t230058[] = {add(m3_96380, element(q2_96412, 0.0)), add(M7_96381, element(q2_96412, 1.0)), y_96389}; call(a2_96378, undefined, t230058, uint32_t(3)); }), ({ const Value t230059[] = {add(m3_96380, element(p_96411, 0.0)), add(M7_96381, element(p_96411, 1.0)), y_96389}; call(a2_96378, undefined, t230059, uint32_t(3)); }), ({ const Value t230060[] = {reed3_96383, Value((truthy(double(i32(n3_96410) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim7_4293, undefined, t230060, uint32_t(2)); }), Value(3.0)}; invoke(t230054, NM(767), SITE(143798), t230055, uint32_t(6)); }); });
}
} }
(void)({ const Value t230061[] = {T6_96374, L5_96376, m3_96380, listed({listed({x_96387, Value((num(M7_96381) - num(o_96388)))}), listed({x_96387, add(M7_96381, o_96388)}), listed({Value((-num(x_96387))), add(M7_96381, o_96388)}), listed({Value((-num(x_96387))), Value((num(M7_96381) - num(o_96388)))})}), Value(function(w16133, "", 0, {Value(f3_96390)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_96387))), x_96387, Value((num(M7_96381) - num(o_96388))), add(M7_96381, o_96388)}), Value(10.0)}; call(G.soffit_4298, undefined, t230061, uint32_t(8)); });
(void)({ const Value t230062[] = {Value(((num(m3_96380) - num(element(element(R6_96382, 2.0), 0.0))) - 0.3)), add(add(m3_96380, element(element(R6_96382, 2.0), 0.0)), Value(0.3)), Value((num(M7_96381) - 0.5)), add(M7_96381, Value(0.5)), Value((num(element(element(R6_96382, 2.0), 2.0)) - 0.3)), add(element(element(R6_96382, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box11_96379, undefined, t230062, uint32_t(7)); });
for (Walk t230063(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t230063.next();) { Value s2_96413 = t230063.now();
{
(void)({ const Value t230064[] = {Value((num(add(m3_96380, s2_96413)) - 0.16)), add(add(m3_96380, s2_96413), Value(0.16)), Value((G.P13_4292 - 0.16)), Value((G.P13_4292 + 0.16)), Value(0.15), Value(f3_96390), wood5_96386}; call(box11_96379, undefined, t230064, uint32_t(7)); });
for (Walk t230065(listed({Value((-1.0)), Value(1.0)})); t230065.next();) { Value e_96414 = t230065.now();
(void)({ const Value t230066[] = {L5_96376, a2_96378, listed({add(m3_96380, s2_96413), Value(G.P13_4292), Value(2.6)}), listed({add(m3_96380, s2_96413), Value(({ double t230067 = G.P13_4292; (t230067 + (num(e_96414) * 1.7)); })), Value(f3_96390)}), Value(0.07), wood5_96386}; call(G.strut_4296, undefined, t230066, uint32_t(6)); });
}
}
}
return Value(f3_96390);
}
// at19 131225
Value f16152(Value x_96578, Value o2_96579, Value d_96580, Value a2_96560, Value m3_96562, Value S44_96563) { if (missing(d_96580)) d_96580 = Value(0.0); 
return ({ const Value t230372[] = {add(m3_96562, x_96578), o2_96579, add(({ const Value t230373 = S44_96563; ({ const Value t230374[] = {x_96578, o2_96579}; invoke(t230373, NM(140), SITE(143977), t230374, uint32_t(2)); }); }), d_96580)}; call(a2_96560, undefined, t230372, uint32_t(3)); });
}
// flanks2 131448
Value w16182(const Call& c) { Globals& G = *now_; (void)c;     Value land2_96750 = c[0]; Value i_96751 = c[1]; Value mid6_96752 = c[2]; Value front7_96753 = c[3]; 
Value l_96754 = Value(array());
(void)({ Value t230580; t230580 = ({ const Value t230581 = G.ENDS2_4311; const Value t230582 = element(t230581, ({ const Value t230583[] = {land2_96750, i_96751}; call(G.kindOf2_1242, undefined, t230583, uint32_t(2)); })); if (t230582.none()) goto L230579; ({ const Value t230584[] = {l_96754, i_96751}; call(t230582, t230581, t230584, uint32_t(2)); }); }); L230579: t230580; });
return (truthy(lengthOf(l_96754, SITE(144062))) ? ({ const Value t230585 = l_96754; ({ const Value t230586[] = {Value(function(w16183, "", 1, {mid6_96752, i_96751, front7_96753}, 2))}; invoke(t230585, NM(16), SITE(144061), t230586, uint32_t(1)); }); }) : null);
}
// function 132907
Value w16256(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97168 = c[0]; Value q2_97169 = c[1]; 
return add(add(a2_97168, ({ const Value t231115 = element(G.NARROW_4396, q2_97169); !t231115.none() ? t231115 : Value(4.0); })), Value(1.4));
}
// truck 133132
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97359 = c[0]; Value d_97360 = c[1]; Value c2_97361 = c[2]; 
(void)({ const Value t231462 = self; ({ const Value t231463[] = {X_97359, d_97360}; invoke(t231462, NM(81), SITE(144614), t231463, uint32_t(2)); }); });
(void)({ const Value t231464 = self; ({ const Value t231465[] = {X_97359, d_97360, c2_97361, Value(6.2), Value(2.75)}; invoke(t231464, NM(1843), SITE(144615), t231465, uint32_t(5)); }); });
(void)({ const Value t231466 = self; ({ const Value t231467[] = {add(X_97359, Value(0.9)), add(X_97359, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_97360) - 0.025)), ({ const Value t231468[] = {get(G.C2_4390, NM(65), SITE(144616)), Value(1.1)}; call(G.dim10_4389, undefined, t231468, uint32_t(2)); })}; invoke(t231466, NM(568), SITE(144617), t231467, uint32_t(6)); }); });
(void)({ const Value t231469 = self; ({ const Value t231470[] = {add(X_97359, Value(0.9)), add(X_97359, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_97360) - 0.035)), get(G.C2_4390, NM(133), SITE(144618)), Value(2.0)}; invoke(t231469, NM(568), SITE(144619), t231470, uint32_t(7)); }); });
(void)({ const Value t231471 = self; ({ const Value t231472[] = {add(X_97359, Value(0.8)), add(X_97359, Value(3.8)), Value((num(d_97360) - 1.0)), Value((num(d_97360) - 0.02)), Value(2.3), Value(2.45), ({ const Value t231473[] = {({ const Value t231474 = self; ({ const Value t231475[] = {G.TENTS_4391}; invoke(t231474, NM(1137), SITE(144620), t231475, uint32_t(1)); }); }), Value(1.0)}; call(G.dim10_4389, undefined, t231473, uint32_t(2)); })}; invoke(t231471, NM(675), SITE(144621), t231472, uint32_t(7)); }); });
(void)({ const Value t231476 = self; ({ const Value t231477[] = {add(X_97359, Value(0.8)), add(X_97359, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_97360) - 0.22)), get(G.C2_4390, NM(1848), SITE(144622))}; invoke(t231476, NM(568), SITE(144623), t231477, uint32_t(6)); }); });
(void)({ const Value t231478 = self; ({ const Value t231479[] = {add(X_97359, Value(1.7)), add(d_97360, Value(0.1)), Value(0.92)}; invoke(t231478, NM(1785), SITE(144624), t231479, uint32_t(3)); }); });
(void)({ const Value t231480 = get(self, NM(197), SITE(144625)); ({ const Value t231481[] = {made(SHAPE(2253), {add(X_97359, Value(2.3)), Value((num(d_97360) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t231480, NM(2), SITE(144626), t231481, uint32_t(1)); }); });
return undefined;
}
// build 133850
Value w16370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97948 = c[0]; Value X_97949 = c[1]; Value near14_97950 = c[2]; Value s2_97951 = c[3]; 
if ((less(s2_97951, Value(0.0), 0) && equal(get(K2_97948, NM(126), SITE(145090)), Value(1.0)))) {
{
Value c2_97952 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_97953 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D11_97954 = get(G.TOWER3_4409, NM(473), SITE(145091));
(void)({ const Value t232568 = K2_97948; ({ const Value t232569[] = {add(X_97949, Value(9.0)), D11_97954}; invoke(t232568, NM(81), SITE(145092), t232569, uint32_t(2)); }); });
(void)({ const Value t232570 = K2_97948; ({ const Value t232571[] = {add(X_97949, Value(3.0)), add(X_97949, Value(15.0)), D11_97954, add(D11_97954, Value(6.4)), Value(0.0), Value(6.4), c2_97952}; invoke(t232570, NM(488), SITE(145093), t232571, uint32_t(7)); }); });
(void)({ const Value t232572 = K2_97948; ({ const Value t232573[] = {add(X_97949, Value(2.4)), add(X_97949, Value(15.6)), Value((num(D11_97954) - 0.6)), add(D11_97954, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t232574[] = {c2_97952, Value(0.96)}; call(G.dim10_4389, undefined, t232574, uint32_t(2)); })}; invoke(t232572, NM(488), SITE(145094), t232573, uint32_t(7)); }); });
(void)({ const Value t232575 = K2_97948; ({ const Value t232576[] = {add(X_97949, Value(2.0)), add(X_97949, Value(16.0)), Value((num(D11_97954) - 1.1)), add(D11_97954, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t232577[] = {get(G.C2_4390, NM(65), SITE(145095)), Value(1.6)}; call(G.dim10_4389, undefined, t232577, uint32_t(2)); })}; invoke(t232575, NM(488), SITE(145096), t232576, uint32_t(7)); }); });
{ double q2_97955 = 0.0;
for (; (q2_97955 < 6.0); (q2_97955 = (q2_97955 + 1.0))) {
(void)({ const Value t232579 = K2_97948; ({ const Value t232580[] = {({ Value t232581 = add(X_97949, Value(2.9)); add(t232581, Value((q2_97955 * 2.1))); }), ({ Value t232582 = add(X_97949, Value(4.7)); add(t232582, Value((q2_97955 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D11_97954) - 0.63)), ((q2_97955 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_97953), Value(((q2_97955 == 2.0) ? 2.0 : 3.0))}; invoke(t232579, NM(568), SITE(145097), t232580, uint32_t(7)); }); });
} }
{ double q2_97956 = 0.0;
for (; (q2_97956 < 3.0); (q2_97956 = (q2_97956 + 1.0))) {
(void)({ const Value t232584 = K2_97948; ({ const Value t232585[] = {add(X_97949, Value(2.37)), Value(({ double t232586 = (num(D11_97954) - 0.3); (t232586 + (q2_97956 * 2.4)); })), ({ Value t232587 = add(D11_97954, Value(1.7)); add(t232587, Value((q2_97956 * 2.4))); }), Value(7.0), Value(8.6), g_97953}; invoke(t232584, NM(271), SITE(145098), t232585, uint32_t(6)); }); });
} }
for (Walk t232588(listed({Value(1.2), Value(3.8)})); t232588.next();) { Value y_97957 = t232588.now();
{ double q2_97958 = 0.0;
for (; (q2_97958 < 4.0); (q2_97958 = (q2_97958 + 1.0))) {
{
if (((q2_97958 == 0.0) && less(y_97957, Value(2.0), 1))) {
continue;
}
(void)({ const Value t232590 = K2_97948; ({ const Value t232591[] = {({ Value t232592 = add(X_97949, Value(4.0)); add(t232592, Value((q2_97958 * 2.7))); }), ({ Value t232593 = add(X_97949, Value(5.5)); add(t232593, Value((q2_97958 * 2.7))); }), y_97957, add(y_97957, Value(1.3)), Value((num(D11_97954) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t232590, NM(568), SITE(145099), t232591, uint32_t(6)); }); });
(void)({ const Value t232594 = K2_97948; ({ const Value t232595[] = {({ Value t232596 = add(X_97949, Value(3.9)); add(t232596, Value((q2_97958 * 2.7))); }), ({ Value t232597 = add(X_97949, Value(5.6)); add(t232597, Value((q2_97958 * 2.7))); }), Value((num(y_97957) - 0.1)), y_97957, Value((num(D11_97954) - 0.05)), ({ const Value t232598[] = {c2_97952, Value(1.08)}; call(G.dim10_4389, undefined, t232598, uint32_t(2)); })}; invoke(t232594, NM(568), SITE(145100), t232595, uint32_t(6)); }); });
}
} }
}
for (Walk t232599(listed({Value(0.0), Value(1.0)})); t232599.next();) { Value e_97959 = t232599.now();
{
Value R6_97961 = get(G.TOWER3_4409, NM(61), SITE(145101));
{ double i_97967 = 0.0;
for (; (i_97967 < 16.0); (i_97967 = (i_97967 + 1.0))) {
{
const Value t232601 = listOf(listed({f16372(i_97967), f16372((i_97967 + 1.0))})); Value p_97968 = element(t232601, 0.0); Value q2_97969 = element(t232601, 1.0); double w_97970 = 1.13;
(void)({ const Value t232602 = K2_97948; ({ const Value t232603[] = {listed({f16371(0.0, 0.0, 0.0, e_97959, D11_97954), ({ double t232604 = ((num(element(p_97968, 0.0)) * num(R6_97961)) * w_97970); f16371(t232604, ((num(element(p_97968, 1.0)) * num(R6_97961)) * w_97970), 0.0, e_97959, D11_97954); }), ({ double t232605 = ((num(element(q2_97969, 0.0)) * num(R6_97961)) * w_97970); f16371(t232605, ((num(element(q2_97969, 1.0)) * num(R6_97961)) * w_97970), 0.0, e_97959, D11_97954); }), f16371(0.0, 0.0, 0.0, e_97959, D11_97954)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t232602, NM(169), SITE(145102), t232603, uint32_t(2)); }); });
(void)({ const Value t232606 = K2_97948; ({ const Value t232607[] = {listed({f16371(0.0, 0.0, 0.03, e_97959, D11_97954), ({ double t232608 = (num(element(p_97968, 0.0)) * num(R6_97961)); f16371(t232608, (num(element(p_97968, 1.0)) * num(R6_97961)), 0.03, e_97959, D11_97954); }), ({ double t232609 = (num(element(q2_97969, 0.0)) * num(R6_97961)); f16371(t232609, (num(element(q2_97969, 1.0)) * num(R6_97961)), 0.03, e_97959, D11_97954); }), f16371(0.0, 0.0, 0.03, e_97959, D11_97954)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t232606, NM(169), SITE(145103), t232607, uint32_t(3)); }); });
}
} }
{ double i_97971 = 0.0;
for (; (i_97971 < 12.0); (i_97971 = (i_97971 + 1.0))) {
{
double u_97972 = std::sin(((i_97971 * M_PI) / 6.0)); double v_97973 = std::cos(((i_97971 * M_PI) / 6.0)); double w_97974 = (truthy(Jmod(i_97971, 3.0)) ? 0.028 : 0.055); double r0_97975 = (truthy(Jmod(i_97971, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t232611 = K2_97948; ({ const Value t232612[] = {listed({({ double t232613 = (((u_97972 * r0_97975) - (v_97973 * w_97974)) * num(R6_97961)); f16371(t232613, (((v_97973 * r0_97975) + (u_97972 * w_97974)) * num(R6_97961)), 0.05, e_97959, D11_97954); }), ({ double t232614 = (((u_97972 * r0_97975) + (v_97973 * w_97974)) * num(R6_97961)); f16371(t232614, (((v_97973 * r0_97975) - (u_97972 * w_97974)) * num(R6_97961)), 0.05, e_97959, D11_97954); }), ({ double t232615 = (((u_97972 * 0.94) + (v_97973 * w_97974)) * num(R6_97961)); f16371(t232615, (((v_97973 * 0.94) - (u_97972 * w_97974)) * num(R6_97961)), 0.05, e_97959, D11_97954); }), ({ double t232616 = (((u_97972 * 0.94) - (v_97973 * w_97974)) * num(R6_97961)); f16371(t232616, (((v_97973 * 0.94) + (u_97972 * w_97974)) * num(R6_97961)), 0.05, e_97959, D11_97954); })}), get(G.C2_4390, NM(65), SITE(145104))}; invoke(t232611, NM(169), SITE(145105), t232612, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t232617 = K2_97948; ({ const Value t232618[] = {add(X_97949, Value(9.0)), Value((num(D11_97954) - 0.5)), Value(7.8), made(SHAPE(2258), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t232617, NM(133), SITE(145106), t232618, uint32_t(4)); }); });
}
}
if ((less(s2_97951, Value(0.0), 0) && equal(get(K2_97948, NM(126), SITE(145107)), Value(1.0)))) {
{
Value x_97976 = add(X_97949, Value(18.0));
(void)({ const Value t232619 = K2_97948; ({ const Value t232620[] = {x_97976, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2256), {({ const Value t232622 = ({ const Value t232621[] = {Value(7.0)}; call(global(NM(122), SITE(145108)), undefined, t232621, uint32_t(1)); }); ({ const Value t232623[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t232622, NM(204), SITE(145109), t232623, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t232619, NM(1840), SITE(145110), t232620, uint32_t(5)); }); });
(void)({ const Value t232624 = K2_97948; ({ const Value t232625[] = {Value((num(x_97976) - 0.3)), add(x_97976, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t232624, NM(488), SITE(145111), t232625, uint32_t(7)); }); });
(void)({ const Value t232626 = K2_97948; ({ const Value t232627[] = {TX(13858), add(x_97976, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t232626, NM(1901), SITE(145112), t232627, uint32_t(6)); }); });
(void)({ const Value t232628 = K2_97948; ({ const Value t232629[] = {TX(13859), add(x_97976, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t232628, NM(1901), SITE(145113), t232629, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K2_97948, NM(514), SITE(145114))) - 400.0)) < 0.5)) {
{
Value Q6_97977 = add(get(K2_97948, NM(514), SITE(145115)), Value(2.336));
if (((less(Q6_97977, X_97949, 3) && less(Q6_97977, add(X_97949, Value(34.0)), 0)) && less(near14_97950, Value(0.0), 3))) {
{
(void)({ const Value t232630 = K2_97948; ({ const Value t232631[] = {Q6_97977, Value(0.1)}; invoke(t232630, NM(81), SITE(145116), t232631, uint32_t(2)); }); });
for (Walk t232632(listed({Value((-0.19)), Value(0.19)})); t232632.next();) { Value e_97980 = t232632.now();
for (Walk t232633(listed({Value(0.36), Value(0.66)})); t232633.next();) { Value y_97981 = t232633.now();
{
(void)({ const Value t232634 = K2_97948; ({ const Value t232635[] = {add(Q6_97977, e_97980), y_97981, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t232634, NM(349), SITE(145117), t232635, uint32_t(5)); }); });
(void)({ const Value t232636 = K2_97948; ({ const Value t232637[] = {Value((num(add(Q6_97977, e_97980)) - 0.008)), add(add(Q6_97977, e_97980), Value(0.008)), Value((num(y_97981) - 0.24)), Value((num(y_97981) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t232636, NM(568), SITE(145118), t232637, uint32_t(6)); }); });
}
}
}
Value g_97978 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_97979 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t232638(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t232638.next();) { const Value t232639 = listOf(t232638.now()); Value a2_97982 = element(t232639, 0.0); Value h4_97983 = element(t232639, 1.0);
{
(void)({ const Value t232640 = K2_97948; ({ const Value t232641[] = {listed({listed({Value((num(add(Q6_97977, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_97977, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_97977, Value(0.62)), a2_97982), Value(0.01)), h4_97983, Value((-0.07))}), listed({Value((num(add(add(Q6_97977, Value(0.62)), a2_97982)) - 0.01)), h4_97983, Value((-0.07))})}), g_97978}; invoke(t232640, NM(169), SITE(145119), t232641, uint32_t(2)); }); });
(void)({ const Value t232642 = K2_97948; ({ const Value t232643[] = {add(add(Q6_97977, Value(0.62)), a2_97982), add(h4_97983, Value(0.03)), Value(0.042), Value((-0.075)), b_97979}; invoke(t232642, NM(349), SITE(145120), t232643, uint32_t(5)); }); });
(void)({ const Value t232644 = K2_97948; ({ const Value t232645[] = {add(add(Q6_97977, Value(0.62)), a2_97982), Value((num(h4_97983) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t232646[] = {g_97978, Value(0.8)}; call(G.dim10_4389, undefined, t232646, uint32_t(2)); })}; invoke(t232644, NM(349), SITE(145121), t232645, uint32_t(5)); }); });
}
}
for (Walk t232647(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t232647.next();) { const Value t232648 = listOf(t232647.now()); Value a2_97984 = element(t232648, 0.0); Value y_97985 = element(t232648, 1.0); Value w_97986 = element(t232648, 2.0);
(void)({ const Value t232649 = K2_97948; ({ const Value t232650[] = {listed({listed({add(Q6_97977, Value(0.62)), y_97985, Value((-0.072))}), listed({add(add(Q6_97977, Value(0.62)), a2_97984), add(y_97985, w_97986), Value((-0.072))}), listed({({ Value t232651 = add(Q6_97977, Value(0.62)); add(t232651, Value((num(a2_97984) * 0.7))); }), add(y_97985, Value((num(w_97986) * 0.3))), Value((-0.072))}), listed({add(Q6_97977, Value(0.62)), Value((num(y_97985) - 0.03)), Value((-0.072))})}), g_97978}; invoke(t232649, NM(169), SITE(145122), t232650, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// put7 134306
Value f16392(double w_98123, Value fn_98124, Box* x_98106, Value g_98103) { 
while (!({ Value t233491 = x_98106->v; f16389(t233491, add(x_98106->v, Value(w_98123)), g_98103); })) {
(void)(x_98106->v = add(x_98106->v, Value(1.5)));
}
(void)({ const Value t233492[] = {x_98106->v}; call(fn_98124, undefined, t233492, uint32_t(1)); });
(void)(x_98106->v = add(x_98106->v, Value((w_98123 + 1.0))));
return undefined;
}
// function 134812
Value w16419(const Call& c) { (void)c;   const double s2_98246 = num(c.fn->held_()[0]); const double c2_98247 = num(c.fn->held_()[1]);  const Value t233840 = listOf(c[0]); Value t_98248 = element(t233840, 0.0); Value e_98249 = element(t233840, 1.0); 
return listed({Value(({ double t233841 = (s2_98246 * num(t_98248)); (t233841 + (c2_98247 * num(e_98249))); })), Value(({ double t233842 = (c2_98247 * num(t_98248)); (t233842 - (s2_98246 * num(e_98249))); }))});
}
// d 135502
Value f16444(Value c2_98351, double f3_98352, Value k_98353) { 
return (equal(k_98353, Value(2.0)) ? c2_98351 : listed({Value((num(element(c2_98351, 0.0)) * f3_98352)), Value((num(element(c2_98351, 1.0)) * f3_98352)), Value((num(element(c2_98351, 2.0)) * f3_98352))}));
}
// backsOf 135830
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value land2_98390 = c[0]; Value R6_98391 = c[1]; 
return ({ const Value t234053 = ({ Value t234049; t234049 = ({ const Value t234050 = G.LANDS4_4472; const Value t234051 = element(t234050, get(land2_98390, NM(80), SITE(145918))); if (t234051.none()) goto L234048; ({ const Value t234052[] = {R6_98391}; call(t234051, t234050, t234052, uint32_t(1)); }); }); L234048: t234049; }); truthy(t234053) ? t234053 : Value(array()); });
}
// function 136023
Value w16484(const Call& c) { (void)c;   const Value s2_98506 = c.fn->held_()[0];  Value i_98507 = c[0]; 
return Value((less(s2_98506, Value((num(get(i_98507, NM(103), SITE(146190))) - 6.0)), 1) && less(s2_98506, add(get(i_98507, NM(101), SITE(146191)), Value(6.0)), 0)));
}
// kit 136102
Value w16493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98594 = c[0]; 
Box* k_98595 = box(null);
{ try {
(void)({ const Value t234496 = get(self, NM(268), SITE(146224)); ({ const Value t234497[] = {s2_98594, Value(function(w16494, "", 1, {Value(reinterpret_cast<uint64_t>(k_98595), 0)}, 2))}; invoke(t234496, NM(1937), SITE(146225), t234497, uint32_t(2)); }); });
}
 catch (Thrown& t234495) { (void)t234495; 
} }
return k_98595->v;
}
// function 136759
Value w16640(const Call& c) { (void)c;     Value v_99383 = c[0]; 
return Value((num(v_99383) / 255.0));
}
// function 136868
Value w16691(const Call& c) { (void)c;   const Value o_99563 = c.fn->held_()[0];  Value f3_99565 = c[0]; 
return Value((num(({ const Value t235878[] = {f3_99565}; call(o_99563, undefined, t235878, uint32_t(1)); })) - 0.8));
}
// function 137260
Value w16749(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99869 = c.fn->held_()[0];  Value q2_99888 = c[0]; 
return Value(({ double t236410 = std::fabs((num(get(q2_99888, NM(103), SITE(147573))) - num(s2_99869))); less(Value(t236410), add(get(G.STOP_1423, NM(123), SITE(147574)), Value(20.0)), 0); }));
}
// quad2 137269
Value f16753(Value p_99899, Value q2_99900, Value r4_99901, Value w_99902, Value F6_99884) { 
for (Walk t236422(listed({p_99899, q2_99900, r4_99901, p_99899, r4_99901, w_99902})); t236422.next();) { Value e2_99903 = t236422.now();
(void)({ Arr* t236423 = array(1); spread(t236423, e2_99903); const Value t236423r = call(F6_99884, undefined, t236423->a, uint32_t(t236423->n)); keep(t236423); t236423r; });
}
return undefined;
}
// taper2 137595
Value w16786(const Call& c) { Globals& G = *now_; (void)c;     Value r4_100064 = c[0]; 
Value g_100065 = ({ const Value t236601[] = {get(r4_100064, NM(124), SITE(147735)), ({ Value t236602 = get(r4_100064, NM(368), SITE(147736)); add(t236602, Value((0.3 * num(get(r4_100064, NM(140), SITE(147737)))))); })}; call(G.span5_4509, undefined, t236601, uint32_t(2)); });
return ({ const Value t236605 = g_100065; !truthy(t236605) ? t236605 : Value(({ double t236604 = ({ Value t236603 = element(g_100065, 1.0); (num(t236603) - num(element(g_100065, 0.0))); }); (t236604 < (0.96 * num(get(r4_100064, NM(4), SITE(147738))))); })); });
}
// middle2 137705
Value w16787(const Call& c) { Globals& G = *now_; (void)c;     Value p_100066 = c[0]; 
double a2_100067 = 0.0; double x_100068 = 0.0;
{ double i_100069 = 0.0; double j_100070 = (num(lengthOf(p_100066, SITE(147739))) - 1.0);
for (; ({ double t236608 = i_100069; less(Value(t236608), lengthOf(p_100066, SITE(147740)), 0); }); (void)(j_100070 = ({ const double t236606 = i_100069; i_100069 = (t236606 + 1.0); t236606; }))) {
{
double k_100071 = ({ double t236611 = ({ Value t236609 = element(element(p_100066, j_100070), 0.0); (num(t236609) * num(element(element(p_100066, i_100069), 1.0))); }); (t236611 - ({ Value t236610 = element(element(p_100066, i_100069), 0.0); (num(t236610) * num(element(element(p_100066, j_100070), 1.0))); })); });
(void)(a2_100067 = (a2_100067 + k_100071));
(void)(x_100068 = ({ double t236613 = x_100068; (t236613 + (num(({ Value t236612 = element(element(p_100066, j_100070), 0.0); add(t236612, element(element(p_100066, i_100069), 0.0)); })) * k_100071)); }));
}
} }
return (less(({ const Value t236615[] = {Value(a2_100067)}; call(G.abs10_4507, undefined, t236615, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_100066, 0.0), 0.0) : Value(({ double t236614 = (x_100068 / 3.0); (t236614 / a2_100067); })));
}
// lights 138787
Value w16837(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_8148;
}
// place5 140628
Value w16900(const Call& c) { Globals& G = *now_; (void)c;     Value sc_100428 = c[0]; Value out10_100429 = c[1]; Value X_100430 = c[2]; Value o_100431 = c[3]; Value h4_100432 = c[4]; 
Value p_100433 = ({ const Value t237480 = sc_100428; ({ const Value t237481[] = {X_100430, out10_100429}; invoke(t237480, NM(178), SITE(148340), t237481, uint32_t(2)); }); }); Value l_100434 = ({ const Value t237482[] = {p_100433, o_100431}; call(G.lay3_4169, undefined, t237482, uint32_t(2)); });
return listed({({ Value t237483 = get(p_100433, NM(7), SITE(148341)); add(t237483, element(l_100434, 0.0)); }), Value((num(h4_100432) - num(get(out10_100429, NM(8), SITE(148342))))), ({ Value t237484 = get(p_100433, NM(522), SITE(148343)); add(t237484, element(l_100434, 1.0)); })});
}
// function 140917
Value w16917(const Call& c) { (void)c;     Value q2_100467 = c[0]; 
return Value((truthy(get(q2_100467, NM(3342), SITE(148376))) ? 1.0 : 0.0));
}
// function 141244
Value w16951(const Call& c) { (void)c;   const Value l_100561 = c.fn->held_()[0]; const Value X_100558 = c.fn->held_()[1]; const Value z_100559 = c.fn->held_()[2];   
return ({ const Value t237849 = l_100561; ({ const Value t237850[] = {X_100558, z_100559}; invoke(t237849, NM(81), SITE(148658), t237850, uint32_t(2)); }); });
}
// hill 141376
Value w16970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100671 = c[0]; Value side8_100672 = c[1]; Value o_100673 = c[2]; Value z_100674 = c[3]; 
double d_100675 = (num(o_100673) - num((less(side8_100672, Value(0.0), 0) ? get(p_100671, NM(768), SITE(148787)) : get(p_100671, NM(774), SITE(148788))))); Value h4_100676 = ({ Value t238044 = get(p_100671, NM(103), SITE(148789)); f4526(self, t238044, o_100673, ({ const Value t238038 = self; ({ const Value t238039[] = {p_100671, side8_100672, ({ const Value t238040 = self; ({ const Value t238041[] = {p_100671, side8_100672, o_100673, ({ const Value t238042 = self; ({ const Value t238043[] = {p_100671, side8_100672, o_100673, z_100674}; invoke(t238042, NM(3486), SITE(148790), t238043, uint32_t(4)); }); })}; invoke(t238040, NM(3116), SITE(148791), t238041, uint32_t(4)); }); }), Value(d_100675)}; invoke(t238038, NM(704), SITE(148792), t238039, uint32_t(4)); }); }), side8_100672); });
if ((less(side8_100672, Value(0.0), 1) || !((d_100675 > 1.8) && (d_100675 < 70.0)))) {
return h4_100676;
}
Value t_100677 = ({ const Value t238045 = self; ({ const Value t238046[] = {get(p_100671, NM(103), SITE(148793)), Value(Jmax(0.0, (d_100675 - 3.4)))}; invoke(t238045, NM(568), SITE(148794), t238046, uint32_t(2)); }); });
return (less(t_100677, Value(0.2), 1) ? Value(Jmax(num(h4_100676), ({ Value t238052 = ({ const Value t238047[] = {add(({ const Value t238048 = get(self, NM(4), SITE(148795)); ({ const Value t238049[] = {get(p_100671, NM(103), SITE(148796))}; invoke(t238048, NM(42), SITE(148797), t238049, uint32_t(1)); }); }), t_100677), h4_100676, ({ const Value t238050[] = {Value(d_100675), Value(12.0), Value(70.0)}; call(G.ease_267, undefined, t238050, uint32_t(3)); })}; call(G.mix3_265, undefined, t238047, uint32_t(3)); }); (num(t238052) - (num(t_100677) * (1.0 - num(({ const Value t238051[] = {Value(d_100675), Value(1.8), Value(3.4)}; call(G.ease_267, undefined, t238051, uint32_t(3)); }))))); }))) : h4_100676);
}
// function 141940
Value w17054(const Call& c) { (void)c;   const Value J4_101133 = c.fn->held_()[0];  Value q2_101223 = c[0]; Value j_101224 = c[1]; 
return ({ const bool t239389 = less(j_101224, J4_101133, 3); !t239389 ? Value(t239389) : get(get(q2_101223, NM(1204), SITE(149941)), NM(514), SITE(149942)); });
}
// yard 142287
Value w17117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101471 = c[0]; Value s2_101472 = c[1]; Value e_101473 = c[2]; 
return Value(({ double t239683 = Jmax(0.0, (num(({ const Value t239681[] = {i_101471, s2_101472}; call(G.tar4_4461, undefined, t239681, uint32_t(2)); })) - num(e_101473))); (t239683 * (1.0 - num(({ const Value t239682[] = {Value(std::fabs((num(s2_101472) - num(get(i_101471, NM(103), SITE(150255)))))), add(get(G.STOP_1423, NM(123), SITE(150256)), Value(26.0)), add(get(G.STOP_1423, NM(123), SITE(150257)), Value(38.0))}; call(G.ease_267, undefined, t239682, uint32_t(3)); })))); }));
}
// B14 142303
Value f17121(Value q2_101498, double dx_101491, double dz_101492) { 
return listed({add(element(q2_101498, 0.0), Value(dx_101491)), element(q2_101498, 1.0), add(element(q2_101498, 2.0), Value(dz_101492))});
}
// function 142434
Value w17147(const Call& c) { (void)c;     Value i_101649 = c[0]; 
return Value(equal(get(i_101649, NM(83), SITE(150548)), TX(592)));
}
// lift6 142452
double f17156(Value X_101676, Value g_101659, Value to2_101662) { 
double u_101677 = 0.0;
if (!truthy(get(g_101659, NM(83), SITE(150580)))) {
for (Walk t240146(to2_101662); t240146.next();) { Value i_101678 = t240146.now();
(void)(u_101677 = ({ double t240147 = u_101677; Jmax(t240147, (1.0 - ((less(X_101676, add(get(i_101678, NM(103), SITE(150584)), Value(0.1)), 2) ? (num(get(i_101678, NM(103), SITE(150581))) - num(X_101676)) : (less(X_101676, Value((num(get(i_101678, NM(101), SITE(150583))) - 0.1)), 3) ? (num(X_101676) - num(get(i_101678, NM(101), SITE(150582)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_101677);
}
// P15 142496
Value w17162(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_101712 = c.fn->held_()[0]; const Value X_101710 = c.fn->held_()[1]; const Value out10_101626 = c.fn->held_()[2]; const Value at19_101625 = c.fn->held_()[3]; const Value side8_101645 = c.fn->held_()[4];  Value o_101716 = c[0]; Value d_101717 = c[1]; 
double w_101718 = (num(d_101717) * (1.35 + (1.6 * (1.0 - num(({ const Value t240166[] = {o_101716, e_101712, add(e_101712, Value(5.0))}; call(G.ease_267, undefined, t240166, uint32_t(3)); })))))); Value c2_101719 = ({ const Value t240167 = self; ({ const Value t240168[] = {add(X_101710, Value(w_101718)), out10_101626}; invoke(t240167, NM(178), SITE(150593), t240168, uint32_t(2)); }); });
return ({ const Value t240169[] = {c2_101719, Value((num(side8_101645) * num(o_101716))), add((less(o_101716, add(e_101712, Value(0.7)), 0) ? get(c2_101719, NM(552), SITE(150594)) : ({ const Value t240170 = self; ({ const Value t240171[] = {c2_101719, side8_101645, o_101716, add(X_101710, Value(w_101718))}; invoke(t240170, NM(775), SITE(150595), t240171, uint32_t(4)); }); })), Value(0.06))}; call(at19_101625, undefined, t240169, uint32_t(3)); });
}
// plant 142526
Value w17168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101748 = c[0]; Value S03_101749 = c[1]; const Value t240182 = c[2]; needObject(t240182); Value tun_101750 = get(t240182, NM(1797), SITE(150606)); Value bri_101751 = get(t240182, NM(1813), SITE(150607)); Value town2_101752 = get(t240182, NM(462), SITE(150608)); Value stops2_101753 = get(t240182, NM(1814), SITE(150609)); 
Value w_101754 = get(self, NM(4), SITE(150610)); Value st6_101755 = get(self, NM(268), SITE(150611)); Value all6_101756 = ({ const Value t240184 = out10_101748; Value t240183 = get(t240184, NM(292), SITE(150612)); if (!truthy(t240183)) { t240183 = Value(array()); set(t240184, NM(292), t240183, SITE(150613)); } t240183; }); Value S110_101757 = add(S03_101749, Value(100.0)); Value Z7_101758 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S44_101759 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_101760 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_101761 = get(st6_101755, NM(104), SITE(150614));
if (!truthy(land2_101761)) {
return undefined;
}
Value w2_101762 = get(st6_101755, NM(4), SITE(150615)); Value ch2_101763 = ({ const Value t240185 = w2_101762; ({ const Value t240186[] = {add(S03_101749, Value(50.0))}; invoke(t240185, NM(455), SITE(150616), t240186, uint32_t(1)); }); }); Value RGN_101765 = Value(function(w17170, "RGN", 1, {w_101754, self}, 2));
Value domes2_101766 = ({ const Value t240192 = ({ Value t240188; t240188 = ({ const Value t240191 = ({ const Value t240189 = get(self, NM(548), SITE(150617)); if (t240189.none()) goto L240187; ({ const Value t240190[] = {S03_101749, S110_101757}; invoke(t240189, NM(450), SITE(150618), t240190, uint32_t(2)); }); }); if (t240191.none()) goto L240187; get(t240191, NM(3438), SITE(150619)); }); L240187: t240188; }); truthy(t240192) ? t240192 : Value(array()); }); Value rl2_101767 = ({ const Value t240197 = ({ Value t240194; t240194 = ({ const Value t240195 = get(self, NM(342), SITE(150620)); if (t240195.none()) goto L240193; ({ const Value t240196[] = {S03_101749, S110_101757}; invoke(t240195, NM(450), SITE(150621), t240196, uint32_t(2)); }); }); L240193: t240194; }); truthy(t240197) ? t240197 : Value(array()); });
for (Walk t240198(listed({Value((-1.0)), Value(1.0)})); t240198.next();) { Value side8_101774 = t240198.now();
{ double r4_101775 = 0.0;
for (; (r4_101775 < 5.0); (r4_101775 = (r4_101775 + 1.0))) {
{
Value n3_101776 = element(n0_101760, r4_101775); Value z_101777 = element(Z7_101758, r4_101775); Value slot_101778 = element(S44_101759, r4_101775);
Value g_101779 = ({ const Value t240200 = st6_101755; ({ const Value t240201[] = {n3_101776, add(S03_101749, Value(50.0))}; invoke(t240200, NM(1809), SITE(150622), t240201, uint32_t(2)); }); });
if (!truthy(g_101779)) {
continue;
}
{ double i_101780 = std::ceil((num(S03_101749) / num(slot_101778)));
for (; less(Value((i_101780 * num(slot_101778))), S110_101757, 0); (i_101780 = (i_101780 + 1.0))) {
{ double e_101781 = 0.0;
for (; (e_101781 < 3.0); (e_101781 = (e_101781 + 1.0))) {
{
Value thick_101782 = ({ const Value t240204[] = {Value(((num(({ const Value t240205[] = {Value(f17169(i_101780, slot_101778))}; call(RGN_101765, undefined, t240205, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_264, undefined, t240204, uint32_t(1)); }); bool more8_101783 = (e_101781 > 0.0);
if ((more8_101783 && less(({ const Value t240206[] = {get(w_101754, NM(516), SITE(150623)), Value(36.0), Value(i_101780), Value(({ double t240208 = ({ double t240207 = r4_101775; (t240207 + (7.0 * e_101781)); }); (t240208 + (less(side8_101774, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_268, undefined, t240206, uint32_t(4)); }), thick_101782, 1))) {
continue;
}
double X0_101784 = ((i_101780 + 0.3) * num(slot_101778)); double mir2_101785 = ((less(side8_101774, Value(0.0), 1) || more8_101783) ? ({ double t240210 = Jround(((num(({ Value t240209 = get(ch2_101763, NM(461), SITE(150624)); add(t240209, get(ch2_101763, NM(101), SITE(150625))); })) - X0_101784) / num(slot_101778))); (t240210 + (e_101781 * 97.0)); }) : i_101780);
Value o_101786 = ({ const Value t240211[] = {Value(mir2_101785)}; call(g_101779, undefined, t240211, uint32_t(1)); });
if (!truthy(o_101786)) {
continue;
}
Value X_101787 = ((less(side8_101774, Value(0.0), 1) || more8_101783) ? Value((X0_101784 + ({ double t240214 = (num(slot_101778) * 0.6); (t240214 * num(({ const Value t240212[] = {get(w_101754, NM(516), SITE(150626)), Value(33.0), Value(i_101780), Value(({ double t240213 = r4_101775; (t240213 + (9.0 * e_101781)); }))}; call(G.hash_268, undefined, t240212, uint32_t(4)); }))); }))) : get(o_101786, NM(481), SITE(150627)));
if (truthy(({ const Value t240231 = ({ const Value t240227 = ({ const Value t240224 = ({ const Value t240221 = ({ const bool t240218 = (less(X_101787, S03_101749, 0) || less(X_101787, S110_101757, 3)); t240218 ? Value(t240218) : ({ const Value t240217 = get(self, NM(548), SITE(150628)); !truthy(t240217) ? t240217 : ({ const Value t240215 = get(out10_101748, NM(100), SITE(150629)); ({ const Value t240216[] = {Value(function(w17171, "", 1, {X_101787}, 2))}; invoke(t240215, NM(73), SITE(150630), t240216, uint32_t(1)); }); }); }); }); truthy(t240221) ? t240221 : ({ const Value t240219 = tun_101750; ({ const Value t240220[] = {Value(function(w17172, "", 1, {X_101787}, 2))}; invoke(t240219, NM(73), SITE(150631), t240220, uint32_t(1)); }); }); }); truthy(t240224) ? t240224 : ({ const Value t240222 = bri_101751; ({ const Value t240223[] = {Value(function(w17173, "", 1, {X_101787, z_101777}, 2))}; invoke(t240222, NM(73), SITE(150632), t240223, uint32_t(1)); }); }); }); truthy(t240227) ? t240227 : ({ const Value t240225 = stops2_101753; ({ const Value t240226[] = {Value(function(w17174, "", 1, {X_101787, side8_101774, z_101777}, 2))}; invoke(t240225, NM(73), SITE(150633), t240226, uint32_t(1)); }); }); }); truthy(t240231) ? t240231 : ({ const bool t240230 = (r4_101775 < 2.0); !t240230 ? Value(t240230) : ({ const Value t240228 = town2_101752; ({ const Value t240229[] = {Value(function(w17175, "", 1, {X_101787}, 2))}; invoke(t240228, NM(73), SITE(150634), t240229, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_101788 = ({ const Value t240232 = self; ({ const Value t240233[] = {X_101787, out10_101748}; invoke(t240232, NM(178), SITE(150635), t240233, uint32_t(2)); }); }); double wide4_101789 = ((num(element(Z7_101758, (r4_101775 + 1.0))) - num(z_101777)) * 0.8); Value zz_101790 = add(z_101777, Value((wide4_101789 * num(({ const Value t240234[] = {get(w_101754, NM(516), SITE(150636)), Value((34.0 + (100.0 * e_101781))), Value(i_101780), Value(({ double t240235 = (r4_101775 * 2.0); (t240235 + (less(side8_101774, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t240234, uint32_t(4)); }))))); Value lat2_101791 = (less(side8_101774, Value(0.0), 0) ? Value((30.0 - num(zz_101790))) : ({ Value t240237 = get(p_101788, NM(774), SITE(150637)); add(t240237, Value(({ double t240236 = (G.ROOM2_1509 + 1.2); Jmax(t240236, (num(zz_101790) - 47.5)); }))); }));
if (truthy(({ const Value t240240 = ({ const Value t240238 = get(w_101754, NM(457), SITE(150638)); !truthy(t240238) ? t240238 : Value((std::fabs(num(lat2_101791)) < 34.0)); }); !truthy(t240240) ? t240240 : ({ const Value t240239[] = {w_101754, X_101787}; call(G.near10_4626, undefined, t240239, uint32_t(2)); }); }))) {
continue;
}
Value zt_101792 = ({ const Value t240241 = self; ({ const Value t240242[] = {p_101788, lat2_101791}; invoke(t240241, NM(776), SITE(150639), t240242, uint32_t(2)); }); }); Value h4_101793 = ({ const Value t240243 = self; ({ const Value t240244[] = {p_101788, side8_101774, Value(std::fabs(num(lat2_101791))), X_101787}; invoke(t240243, NM(1812), SITE(150640), t240244, uint32_t(4)); }); });
if (equal(h4_101793, null)) {
continue;
}
if (({ Value t240245 = f814(w_101754, X_101787, side8_101774); less(t240245, Value(((std::fabs(num(lat2_101791)) - num((less(side8_101774, Value(0.0), 0) ? get(p_101788, NM(768), SITE(150641)) : get(p_101788, NM(774), SITE(150642))))) + 4.0)), 0); })) {
continue;
}
{
Value C7_101815 = f2075(w_101754, X_101787, side8_101774);
if (truthy(({ const Value t240247 = C7_101815; !truthy(t240247) ? t240247 : Value(({ double t240246 = (std::fabs(num(lat2_101791)) - num((less(side8_101774, Value(0.0), 0) ? get(p_101788, NM(768), SITE(150643)) : get(p_101788, NM(774), SITE(150644))))); less(Value(t240246), add(get(get(C7_101815, NM(1204), SITE(150645)), NM(428), SITE(150646)), Value(4.0)), 0); })); }))) {
continue;
}
}
if (truthy(({ const Value t240248 = domes2_101766; ({ const Value t240249[] = {Value(function(w17176, "", 1, {X_101787, side8_101774, zt_101792}, 2))}; invoke(t240248, NM(73), SITE(150647), t240249, uint32_t(1)); }); }))) {
continue;
}
if (((less(side8_101774, Value(0.0), 0) && !equal(({ const Value t240250 = self; ({ const Value t240251[] = {X_101787, zt_101792, h4_101793}; invoke(t240250, NM(777), SITE(150648), t240251, uint32_t(3)); }); }), null)) || less(h4_101793, Value((num(get(p_101788, NM(552), SITE(150649))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t240254 = ((std::fabs(num(lat2_101791)) > (equal(get(get(w_101754, NM(104), SITE(150650)), NM(80), SITE(150651)), TX(48)) ? 60.0 : 150.0)) && !truthy(get(self, NM(548), SITE(150652)))); !t240254 ? Value(t240254) : ({ const Value t240252 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t240253[] = {Value(function(w17177, "", 1, {X_101787, out10_101748, p_101788, side8_101774, lat2_101791, h4_101793, w_101754, self}, 2))}; invoke(t240252, NM(73), SITE(150653), t240253, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t240261 = (less(side8_101774, Value(0.0), 0) && ({ double t240256 = (-num(lat2_101791)); less(Value(t240256), add(({ Value t240255 = get(p_101788, NM(768), SITE(150654)); add(t240255, Value(G.ROOM2_1509)); }), Value(1.2)), 0); })); t240261 ? Value(t240261) : ({ const Value t240260 = ({ const bool t240257 = less(side8_101774, Value(0.0), 0); !t240257 ? Value(t240257) : lengthOf(rl2_101767, SITE(150655)); }); !truthy(t240260) ? t240260 : Value(less(({ const Value t240258 = get(self, NM(342), SITE(150656)); ({ const Value t240259[] = {rl2_101767, X_101787, Value((30.0 - num(lat2_101791)))}; invoke(t240258, NM(478), SITE(150657), t240259, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_101794 = ({ Value t240263 = (less(get(self, NM(559), SITE(150658)), Value(0.25), 1) ? TX(2289) : TX(2)); add(t240263, ({ const Value t240262 = get(st6_101755, NM(1468), SITE(150659)); truthy(t240262) ? t240262 : TX(2); })); }); Value q2_101795 = ({ const Value t240264 = st6_101755; ({ const Value t240265[] = {get(o_101786, NM(91), SITE(150660)), Value(std::floor((num(get(o_101786, NM(1137), SITE(150661))) * 4.0))), Value(double(i32(num(get(o_101786, NM(580), SITE(150662)))) & i32(1.0))), dress9_101794}; invoke(t240264, NM(500), SITE(150663), t240265, uint32_t(4)); }); }); double T6_101796 = ({ Value t240266 = get(o_101786, NM(227), SITE(150664)); (num(t240266) * ((r4_101775 < 2.0) ? 1.05 : 1.0)); }); double half6_101797 = ((T6_101796 * 0.5) / num(get(q2_101795, NM(111), SITE(150665)))); Value lb_101798 = ({ const Value t240267[] = {p_101788, lat2_101791}; call(G.lay3_4169, undefined, t240267, uint32_t(2)); }); Value x_101799 = ({ Value t240268 = get(p_101788, NM(7), SITE(150666)); add(t240268, element(lb_101798, 0.0)); }); Value zq_101800 = ({ Value t240269 = get(p_101788, NM(522), SITE(150667)); add(t240269, element(lb_101798, 1.0)); }); double y02_101801 = ({ double t240272 = ({ double t240270 = (num(h4_101793) - num(get(out10_101748, NM(8), SITE(150668)))); (t240270 - ((T6_101796 * 0.06) / num(get(q2_101795, NM(111), SITE(150669))))); }); (t240272 - (truthy(({ const bool t240271 = (std::fabs(num(lat2_101791)) > 60.0); t240271 ? Value(t240271) : get(self, NM(548), SITE(150670)); })) ? 0.5 : 0.3)); }); double y12_101802 = (y02_101801 + (T6_101796 / num(get(q2_101795, NM(111), SITE(150671))))); double fl_101803 = (less(({ const Value t240273[] = {get(w_101754, NM(516), SITE(150672)), Value(35.0), Value(i_101780), Value(r4_101775)}; call(G.hash_268, undefined, t240273, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_101748, NM(1810), SITE(150673)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t240275 = add(({ const Value t240274 = get(out10_101748, NM(1810), SITE(150674)); truthy(t240274) ? t240274 : Value(0.0); }), Value(1.0)); set(out10_101748, NM(1810), t240275, SITE(150675)); t240275; });
Value a2_101804 = listed({Value((num(x_101799) - (num(get(p_101788, NM(186), SITE(150676))) * half6_101797))), Value(y02_101801), Value((num(zq_101800) - (num(get(p_101788, NM(126), SITE(150677))) * half6_101797)))}); Value b_101805 = listed({add(x_101799, Value((num(get(p_101788, NM(186), SITE(150678))) * half6_101797))), Value(y02_101801), add(zq_101800, Value((num(get(p_101788, NM(126), SITE(150679))) * half6_101797)))}); Value u0_101806 = add(get(q2_101795, NM(125), SITE(150680)), Value(((fl_101803 > 0.0) ? 0.001 : 0.124))); Value u1_101807 = add(get(q2_101795, NM(125), SITE(150681)), Value(((fl_101803 > 0.0) ? 0.124 : 0.001))); Value v0_101808 = add(get(q2_101795, NM(296), SITE(150682)), Value(0.124)); Value v1_101809 = add(get(q2_101795, NM(296), SITE(150683)), Value(0.001));
(void)({ const Value t240276 = all6_101756; ({ const Value t240277[] = {listed({X_101787, ({ Arr* t240278 = array(24); spread(t240278, a2_101804); t240278->push(u0_101806); t240278->push(v0_101808); spread(t240278, b_101805); t240278->push(u1_101807); t240278->push(v0_101808); t240278->push(element(b_101805, 0.0)); t240278->push(Value(y12_101802)); t240278->push(element(b_101805, 2.0)); t240278->push(u1_101807); t240278->push(v1_101809); spread(t240278, a2_101804); t240278->push(u0_101806); t240278->push(v0_101808); t240278->push(element(b_101805, 0.0)); t240278->push(Value(y12_101802)); t240278->push(element(b_101805, 2.0)); t240278->push(u1_101807); t240278->push(v1_101809); t240278->push(element(a2_101804, 0.0)); t240278->push(Value(y12_101802)); t240278->push(element(a2_101804, 2.0)); t240278->push(u0_101806); t240278->push(v1_101809); Value{t240278}; })})}; invoke(t240276, NM(2), SITE(150684), t240277, uint32_t(1)); }); });
if (((r4_101775 < 3.0) && !truthy(get(self, NM(548), SITE(150685))))) {
{
double o1_101819 = std::fabs(num(lat2_101791)); double g1_101820 = (num(({ const Value t240279[] = {Value((({ Value t240284 = ({ const Value t240280 = self; ({ const Value t240281[] = {p_101788, side8_101774, Value((o1_101819 + 3.0)), X_101787}; invoke(t240280, NM(775), SITE(150686), t240281, uint32_t(4)); }); }); (num(t240284) - num(({ const Value t240282 = self; ({ const Value t240283[] = {p_101788, side8_101774, Value(Jmax((o1_101819 - 3.0), 0.1)), X_101787}; invoke(t240282, NM(775), SITE(150687), t240283, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t240279, uint32_t(3)); })) * num(side8_101774)); Value g2_101821 = ({ const Value t240285[] = {Value((({ Value t240290 = ({ const Value t240286 = w_101754; ({ const Value t240287[] = {add(X_101787, Value(6.0))}; invoke(t240286, NM(42), SITE(150688), t240287, uint32_t(1)); }); }); (num(t240290) - num(({ const Value t240288 = w_101754; ({ const Value t240289[] = {Value((num(X_101787) - 6.0))}; invoke(t240288, NM(42), SITE(150689), t240289, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240285, uint32_t(3)); }); double gx_101822 = ({ double t240291 = (num(get(p_101788, NM(186), SITE(150690))) * g1_101820); (t240291 + (num(get(p_101788, NM(126), SITE(150691))) * num(g2_101821))); }); double gz_101823 = ({ double t240292 = (num(get(p_101788, NM(126), SITE(150692))) * g1_101820); (t240292 - (num(get(p_101788, NM(186), SITE(150693))) * num(g2_101821))); }); double y_101824 = (num(h4_101793) - num(get(out10_101748, NM(8), SITE(150694)))); Value V5_101825 = ({ const Value t240294 = out10_101748; Value t240293 = get(t240294, NM(1816), SITE(150695)); if (!truthy(t240293)) { t240293 = Value(array()); set(t240294, NM(1816), t240293, SITE(150696)); } t240293; });
for (Walk t240295(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t240295.next();) { const Value t240296 = listOf(t240295.now()); Value m3_101826 = element(t240296, 0.0); Value t_101827 = element(t240296, 1.0);
(void)({ const Value t240297 = V5_101825; ({ const Value t240298[] = {x_101799, Value(y_101824), zq_101800, (less(m3_101826, Value(0.0), 0) ? u0_101806 : u1_101807), (truthy(t_101827) ? v1_101809 : v0_101808), Value((num(m3_101826) * half6_101797)), Value(({ double t240299 = (num(t_101827) * T6_101796); (t240299 / num(get(q2_101795, NM(111), SITE(150697)))); })), Value(gx_101822), Value(gz_101823)}; invoke(t240297, NM(2), SITE(150698), t240298, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t240300 = lengthOf(bri_101751, SITE(150699)); !truthy(t240300) ? t240300 : Value(!truthy(get(w_101754, NM(457), SITE(150700)))); }))) {
{
(void)({ const Value t240302 = out10_101748; Value t240301 = get(t240302, NM(1807), SITE(150701)); if (!truthy(t240301)) { t240301 = ({ const Value t240303[] = {Value(600.0)}; construct(G.Heap_4725, t240303, uint32_t(1)); }); set(t240302, NM(1807), t240301, SITE(150702)); } t240301; });
(void)f4231(self, out10_101748, S03_101749, S110_101757, all6_101756, bri_101751);
(void)f4228(self, out10_101748, S03_101749, S110_101757, bri_101751);
}
}
if (((equal(get(get(w_101754, NM(104), SITE(150703)), NM(80), SITE(150704)), TX(531)) || equal(get(get(w_101754, NM(104), SITE(150705)), NM(80), SITE(150706)), TX(527))) && !truthy(get(w_101754, NM(457), SITE(150707))))) {
{
Value on14_101828 = made(SHAPE(2321), {tun_101750, bri_101751, town2_101752, stops2_101753});
if (equal(get(get(w_101754, NM(104), SITE(150708)), NM(80), SITE(150709)), TX(527))) {
{
(void)({ const Value t240305 = out10_101748; Value t240304 = get(t240305, NM(1807), SITE(150710)); if (!truthy(t240304)) { t240304 = ({ const Value t240306[] = {Value(600.0)}; construct(G.Heap_4725, t240306, uint32_t(1)); }); set(t240305, NM(1807), t240304, SITE(150711)); } t240304; });
(void)({ const Value t240307[] = {self, out10_101748, S03_101749, S110_101757, on14_101828, rl2_101767}; call(G.blocks3_8053, undefined, t240307, uint32_t(6)); });
}
}
(void)({ const Value t240308[] = {self, out10_101748, S03_101749, S110_101757, all6_101756, on14_101828, rl2_101767}; call(G.brush2_8054, undefined, t240308, uint32_t(7)); });
(void)({ const Value t240309[] = {self, out10_101748, S03_101749, S110_101757, all6_101756, on14_101828, rl2_101767}; call(G.mantle_8050, undefined, t240309, uint32_t(7)); });
}
}
if (!truthy(get(w_101754, NM(457), SITE(150712)))) {
{
(void)({ const Value t240310[] = {self, out10_101748, S03_101749, S110_101757, all6_101756, made(SHAPE(2321), {tun_101750, bri_101751, town2_101752, stops2_101753}), rl2_101767}; call(G.scrub2_8056, undefined, t240310, uint32_t(7)); });
if (truthy(({ const bool t240311 = equal(get(get(w_101754, NM(104), SITE(150713)), NM(80), SITE(150714)), TX(487)); !t240311 ? Value(t240311) : lengthOf(bri_101751, SITE(150715)); }))) {
(void)f4279(self, out10_101748, S03_101749, S110_101757, all6_101756, bri_101751);
}
}
}
if (!truthy(get(w_101754, NM(457), SITE(150716)))) {
{
(void)({ const Value t240312[] = {self, out10_101748, S03_101749, S110_101757, all6_101756, made(SHAPE(2321), {tun_101750, bri_101751, town2_101752, stops2_101753}), rl2_101767}; call(G.stand5_8055, undefined, t240312, uint32_t(7)); });
if ((equal(get(get(w_101754, NM(104), SITE(150717)), NM(80), SITE(150718)), TX(47)) || equal(get(get(w_101754, NM(104), SITE(150719)), NM(80), SITE(150720)), TX(49)))) {
(void)({ const Value t240314 = out10_101748; Value t240313 = get(t240314, NM(1807), SITE(150721)); if (!truthy(t240313)) { t240313 = ({ const Value t240315[] = {Value(600.0)}; construct(G.Heap_4725, t240315, uint32_t(1)); }); set(t240314, NM(1807), t240313, SITE(150722)); } t240313; });
}
(void)({ const Value t240316[] = {self, out10_101748, S03_101749, S110_101757, all6_101756, made(SHAPE(2321), {tun_101750, bri_101751, town2_101752, stops2_101753})}; call(G.fruit2_8063, undefined, t240316, uint32_t(6)); });
}
}
if ((!truthy(get(w_101754, NM(457), SITE(150723))) && (equal(get(get(w_101754, NM(104), SITE(150730)), NM(80), SITE(150731)), TX(531)) ? less(({ const Value t240317 = w_101754; ({ const Value t240318[] = {add(S03_101749, Value(50.0)), Value(function(w17178, "", 1, {}, 2))}; invoke(t240317, NM(267), SITE(150724), t240318, uint32_t(2)); }); }), Value(0.05), 1) : ((equal(get(get(w_101754, NM(104), SITE(150725)), NM(80), SITE(150726)), TX(56)) || equal(get(get(w_101754, NM(104), SITE(150727)), NM(80), SITE(150728)), TX(49))) && less(({ const Value t240319 = w_101754; ({ const Value t240320[] = {add(S03_101749, Value(50.0)), Value(function(w17179, "", 1, {}, 2))}; invoke(t240319, NM(267), SITE(150729), t240320, uint32_t(2)); }); }), Value(0.05), 1))))) {
(void)({ const Value t240321 = self; ({ const Value t240322[] = {out10_101748, S03_101749, S110_101757, tun_101750, all6_101756}; invoke(t240321, NM(2445), SITE(150732), t240322, uint32_t(5)); }); });
}
if (truthy(({ const bool t240323 = !truthy(get(self, NM(548), SITE(150733))); !t240323 ? Value(t240323) : lengthOf(tun_101750, SITE(150734)); }))) {
(void)({ const Value t240324 = self; ({ const Value t240325[] = {out10_101748, S03_101749, S110_101757, tun_101750, all6_101756, RGN_101765, rl2_101767}; invoke(t240324, NM(3516), SITE(150735), t240325, uint32_t(7)); }); });
}
return undefined;
}
// function 142682
Value w17193(const Call& c) { (void)c;   const Value X_101979 = c.fn->held_()[0]; const Value r4_101980 = c.fn->held_()[1];  Value q2_101982 = c[0]; 
return Value((less(X_101979, Value((num(get(q2_101982, NM(103), SITE(151075))) - num(r4_101980))), 1) && less(X_101979, add(get(q2_101982, NM(101), SITE(151076)), r4_101980), 0)));
}
// q2 145535
Value f17426(double x_103238, Value e_103239, double k_103240, Value N8_103207) { 
return listed({Value(x_103238), ({ Value t243337 = element(e_103239, 1.0); add(t243337, Value(((num(element(N8_103207, 1.0)) * k_103240) * (-1.0)))); }), Value(({ Value t243338 = element(e_103239, 0.0); (num(t243338) - (num(element(N8_103207, 2.0)) * k_103240)); }))});
}
// pt 146475
Value f17536(double u_103648, Value y_103649, Value v_103650, Value C7_103627, Value U2_103625, Value V5_103626) { 
return listed({({ Value t244486 = ({ Value t244485 = element(C7_103627, 0.0); add(t244485, Value((num(element(U2_103625, 0.0)) * u_103648))); }); add(t244486, Value((num(element(V5_103626, 0.0)) * num(v_103650)))); }), add(({ Value t244487 = element(C7_103627, 1.0); add(t244487, Value((num(element(U2_103625, 1.0)) * u_103648))); }), y_103649), ({ Value t244489 = ({ Value t244488 = element(C7_103627, 2.0); add(t244488, Value((num(element(U2_103625, 2.0)) * u_103648))); }); add(t244489, Value((num(element(V5_103626, 2.0)) * num(v_103650)))); })});
}
// slim3 148428
Value w17673(const Call& c) { Globals& G = *now_; (void)c;     Value o_104582 = c[0]; 
return Value(less(({ const Value t246901[] = {o_104582}; call(G.halfOf_1757, undefined, t246901, uint32_t(1)); }), Value(0.5), 0));
}
// function 148905
Value w17693(const Call& c) { Globals& G = *now_; (void)c;     Value o_104687 = c[0]; 
return ({ const Value t247142[] = {o_104687, Value(0.84)}; call(G.put5_4955, undefined, t247142, uint32_t(2)); });
}
// function 149409
Value w17752(const Call& c) { (void)c;   const Value gl_104849 = c.fn->held_()[0];  Value q3_104994 = c[0]; Value a2_104995 = c[1]; Value n3_104996 = c[2]; 
return ({ const Value t248336 = gl_104849; ({ const Value t248337[] = {get(q3_104994, NM(475), SITE(158195)), a2_104995, n3_104996}; invoke(t248336, NM(451), SITE(158196), t248337, uint32_t(3)); }); });
}
// add11 149985
Value f17811(double e_105406, Value col_105407, Value c2_105392) { 
{ double i_105408 = 0.0;
for (; (i_105408 < 3.0); (i_105408 = (i_105408 + 1.0))) {
(void)({ const Value t249306 = c2_105392; const Value t249307 = Value(i_105408); const Value t249308 = element(t249306, t249307); const Value t249309 = add(t249308, Value((e_105406 * num(element(col_105407, i_105408))))); put(t249306, t249307, t249309); t249309; });
} }
return undefined;
}
// hex11 150080
Value w17819(const Call& c) { (void)c;     Value s2_105479 = c[0]; 
Value q2_105480 = ({ const Value t249416 = regex(TX(13933), "i"); ({ const Value t249417[] = {({ const Value t249418 = s2_105479; truthy(t249418) ? t249418 : TX(2); })}; invoke(t249416, NM(476), SITE(159113), t249417, uint32_t(1)); }); });
return (truthy(q2_105480) ? ({ const Value t249419 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t249420[] = {Value(function(w17820, "", 1, {q2_105480}, 2))}; invoke(t249419, NM(16), SITE(159114), t249420, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 151542
Value w17933(const Call& c) { (void)c;     Value p_106239 = c[0]; 
return ({ const Value t251079 = ({ const Value t251077 = p_106239; ({ const Value t251078[] = {TX(1)}; invoke(t251077, NM(20), SITE(160615), t251078, uint32_t(1)); }); }); ({ const Value t251080[] = {Value(function(w17934, "", 1, {}, 2))}; invoke(t251079, NM(16), SITE(160616), t251080, uint32_t(1)); }); });
}
// wipe 152391
Value w17998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t251643 = 0.0; set(self, NM(1), Value(t251643), SITE(160932)); t251643; });
(void)({ const Value t251644 = get(self, NM(1424), SITE(160933)); ({ const Value t251645[] = {Value(0.0)}; invoke(t251644, NM(204), SITE(160934), t251645, uint32_t(1)); }); });
(void)({ const Value t251646 = get(self, NM(1972), SITE(160935)); invoke(t251646, NM(478), SITE(160936), nullptr, uint32_t(0)); });
return undefined;
}
// doused 153052
Value w18048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3771), SITE(162056));
}
// camera 153124
Value w18052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106823 = c[0]; Value dt_106824 = c[1]; 
Value c2_106825 = get(self, NM(1464), SITE(162175)); Value g_106826 = get(self, NM(3463), SITE(162176)); Value k_106827 = get(self, NM(83), SITE(162177)); bool big4_106828 = (equal(k_106827, TX(769)) || equal(k_106827, TX(529))); bool small11_106829 = (equal(k_106827, TX(775)) || equal(k_106827, TX(4198))); Value d_106830 = get(self, NM(482), SITE(162178)); Value v_106831 = get(self, NM(296), SITE(162179)); Value ph_106832 = ({ const Value t253187 = get(t_106823, NM(1913), SITE(162180)); truthy(t253187) ? t253187 : Value(0.0); }); double m3_106833 = (truthy(({ const Value t253189 = get(self, NM(1785), SITE(162184)); !truthy(t253189) ? t253189 : Value(!truthy(get(get(self, NM(1785), SITE(162185)), NM(1082), SITE(162186)))); })) ? ({ Value t253188 = get(get(self, NM(1785), SITE(162181)), NM(7), SITE(162182)); (num(t253188) - num(get(self, NM(166), SITE(162183)))); }) : 0.0);
Value zoom_106834 = Value(1.0); Value off3_106835 = Value(0.0); Value at19_106836 = Value(0.36); double fast_106837 = 2.6;
if (less(get(self, NM(677), SITE(162187)), Value(1.0), 1)) {
{
if (truthy(({ const Value t253191 = ({ const Value t253190 = get(self, NM(101), SITE(162188)); !truthy(t253190) ? t253190 : Value(less(ph_106832, Value(2.0), 0)); }); !truthy(t253191) ? t253191 : Value(less(get(self, NM(166), SITE(162189)), Value(3.0), 0)); }))) {
{
(void)(zoom_106834 = Value((big4_106828 ? 1.0 : (small11_106829 ? 1.8 : 1.35))));
(void)(at19_106836 = Value(0.6));
}
} else {
if ((equal(ph_106832, Value(2.0)) && less(get(self, NM(166), SITE(162190)), Value(14.0), 0))) {
{
Value f4_106839 = ({ const Value t253192[] = {Value((num(get(self, NM(166), SITE(162191))) / 14.0))}; call(G.clamp20_5027, undefined, t253192, uint32_t(1)); });
(void)(zoom_106834 = ({ const Value t253193[] = {Value((small11_106829 ? 1.8 : 1.35)), Value(1.0), f4_106839}; call(G.mix12_5028, undefined, t253193, uint32_t(3)); }));
(void)(at19_106836 = ({ const Value t253194[] = {Value(0.5), Value(0.36), f4_106839}; call(G.mix12_5028, undefined, t253194, uint32_t(3)); }));
(void)(fast_106837 = 4.0);
}
} else {
if (truthy(({ const Value t253196 = ({ const Value t253195 = get(self, NM(1930), SITE(162192)); !truthy(t253195) ? t253195 : Value(!truthy(get(get(self, NM(1930), SITE(162193)), NM(2053), SITE(162194)))); }); !truthy(t253196) ? t253196 : Value(less(v_106831, Value(3.0), 1)); }))) {
(void)(at19_106836 = Value(0.52));
} else {
if (truthy(({ const Value t253198 = get(self, NM(2210), SITE(162195)); !truthy(t253198) ? t253198 : ({ const double t253197 = m3_106833; truthy(t253197) ? Value(t253197) : Value(less(get(get(self, NM(2210), SITE(162196)), NM(174), SITE(162197)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_106834 = Value((big4_106828 ? 1.4 : 1.75)));
(void)(at19_106836 = Value(0.56));
(void)(off3_106835 = (truthy(m3_106833) ? ({ const Value t253199[] = {({ const Value t253200[] = {Value((num(d_106830) - 1.2)), Value(m3_106833), Value(0.55)}; call(G.mix12_5028, undefined, t253200, uint32_t(3)); }), Value((num(d_106830) - 14.0)), d_106830}; call(G.clamp20_5027, undefined, t253199, uint32_t(3)); }) : Value((num(d_106830) - 0.6))));
(void)(fast_106837 = (less(get(get(self, NM(2210), SITE(162198)), NM(174), SITE(162199)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_106833 < (num(d_106830) - 14.0))) {
(void)(zoom_106834 = Value(1.0));
}
if ((equal(k_106827, TX(775)) && less(get(get(self, NM(2210), SITE(162200)), NM(174), SITE(162201)), Value(4.0), 0))) {
(void)(off3_106835 = Value((num(d_106830) - 0.3)));
}
}
} else {
if (truthy(m3_106833)) {
{
(void)(zoom_106834 = Value(((m3_106833 < (-14.0)) ? 1.0 : (big4_106828 ? 1.4 : 1.75))));
(void)(off3_106835 = ({ const Value t253201[] = {({ const Value t253202[] = {Value((({ Value t253203 = get(g_106826, NM(394), SITE(162202)); (num(t253203) - num(get(g_106826, NM(166), SITE(162203)))); }) / 2.0)), Value(m3_106833), Value(0.55)}; call(G.mix12_5028, undefined, t253202, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp20_5027, undefined, t253201, uint32_t(3)); }));
(void)(at19_106836 = Value(0.5));
}
} else {
if (truthy(get(self, NM(404), SITE(162204)))) {
{
(void)(zoom_106834 = Value((big4_106828 ? 1.4 : 1.7)));
(void)(off3_106835 = Value((({ Value t253204 = get(g_106826, NM(394), SITE(162205)); (num(t253204) - num(get(g_106826, NM(166), SITE(162206)))); }) / 2.0)));
(void)(at19_106836 = Value(0.5));
}
} else {
if (truthy(({ const Value t253205 = get(self, NM(2270), SITE(162207)); !truthy(t253205) ? t253205 : Value(less(get(get(self, NM(2270), SITE(162208)), NM(174), SITE(162209)), Value(40.0), 0)); }))) {
{
(void)(zoom_106834 = Value(1.0));
(void)(off3_106835 = ({ double t253207 = ({ Value t253206 = get(g_106826, NM(394), SITE(162210)); (num(t253206) - num(get(g_106826, NM(166), SITE(162211)))); }); add(Value(t253207), get(get(self, NM(2270), SITE(162212)), NM(1580), SITE(162213))); }));
(void)(at19_106836 = Value(0.5));
}
}
}
}
}
}
}
}
}
}
double f3_106838 = (1.0 - std::exp(({ double t253208 = (-num(dt_106824)); (t253208 * fast_106837); })));
(void)({ const Value t253210 = ({ const Value t253209[] = {get(c2_106825, NM(1461), SITE(162214)), zoom_106834, Value(f3_106838)}; call(G.mix12_5028, undefined, t253209, uint32_t(3)); }); set(c2_106825, NM(1461), t253210, SITE(162215)); t253210; });
(void)({ const Value t253212 = ({ const Value t253211[] = {get(c2_106825, NM(81), SITE(162216)), at19_106836, Value(f3_106838)}; call(G.mix12_5028, undefined, t253211, uint32_t(3)); }); set(c2_106825, NM(81), t253212, SITE(162217)); t253212; });
(void)({ const Value t253214 = ({ const Value t253213[] = {get(c2_106825, NM(442), SITE(162218)), off3_106835, Value(f3_106838)}; call(G.mix12_5028, undefined, t253213, uint32_t(3)); }); set(c2_106825, NM(442), t253214, SITE(162219)); t253214; });
(void)({ const Value t253216 = ({ Value t253215 = get(self, NM(166), SITE(162220)); add(t253215, get(c2_106825, NM(442), SITE(162221))); }); set(c2_106825, NM(3753), t253216, SITE(162222)); t253216; });
(void)({ const double t253217 = Jmax(num(add(get(g_106826, NM(227), SITE(162223)), Value(0.5))), 2.2); set(c2_106825, NM(226), Value(t253217), SITE(162224)); t253217; });
return undefined;
}
// helm 153807
Value w18088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_107186 = ({ Value t254070 = G.ART2_708; element(t254070, get(self, NM(532), SITE(163044))); });
return ({ const Value t254072 = ({ const Value t254071 = get(a2_107186, NM(281), SITE(163045)); truthy(t254071) ? t254071 : get(a2_107186, NM(1785), SITE(163046)); }); truthy(t254072) ? t254072 : listed({element(get(self, NM(818), SITE(163047)), 0.0), get(get(self, NM(3463), SITE(163048)), NM(227), SITE(163049))}); });
}
// write 156013
Value w18265(const Call& c) { (void)c;     Value k_108307 = c[0]; Value v_108308 = c[1]; 
{ try {
(void)({ const Value t257433 = global(NM(3882), SITE(166273)); ({ const Value t257434[] = {k_108307, ({ const Value t257435 = global(NM(2615), SITE(166274)); ({ const Value t257436[] = {v_108308}; invoke(t257435, NM(2616), SITE(166275), t257436, uint32_t(1)); }); })}; invoke(t257433, NM(3885), SITE(166276), t257434, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t257432) { (void)t257432; 
return Value(false);
} }
}
// dyno 156200
Value w18297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108352 = c[0]; Value t_108353 = c[1]; 
const Value t257602 = get(self, NM(3871), SITE(166419)); needObject(t257602); Value cars6_108354 = get(t257602, NM(1516), SITE(166420)); Value store5_108355 = get(t257602, NM(1645), SITE(166421)); Value s2_108356 = get(element(cars6_108354, i_108352), NM(1274), SITE(166422)); Value key7_108357 = glue({get(t_108353, NM(2070), SITE(166423)), TX(254), get(t_108353, NM(2007), SITE(166424))});
if ((equal(get(t_108353, NM(2070), SITE(166425)), Value(1.0)) && equal(get(t_108353, NM(2007), SITE(166426)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3871), SITE(166427)), NM(3891), SITE(166428)), NM(2548), SITE(166429)), NM(2359), SITE(166430)))) {
(void)({ const Value t257603 = store5_108355; ({ const Value t257604[] = {add(TX(14145), i_108352), null}; invoke(t257603, NM(76), SITE(166431), t257604, uint32_t(2)); }); });
}
(void)({ const Value t257605 = self; invoke(t257605, NM(3892), SITE(166432), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t257607; t257607 = ({ const Value t257610 = ({ const Value t257608 = store5_108355; ({ const Value t257609[] = {add(TX(14145), i_108352), null}; invoke(t257608, NM(75), SITE(166433), t257609, uint32_t(2)); }); }); if (t257610.none()) goto L257606; get(t257610, NM(221), SITE(166434)); }); L257606: t257607; }), key7_108357)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(166435)))) {
{
(void)({ const Value t257613 = ({ const Value t257611[] = {({ const Value t257612[] = {TX(14146), TX(13947)}; construct(global(NM(3575), SITE(166436)), t257612, uint32_t(2)); }), made(SHAPE(2382), {TX(13948)})}; construct(global(NM(3576), SITE(166437)), t257611, uint32_t(2)); }); set(self, NM(4), t257613, SITE(166438)); t257613; });
(void)({ Value t257615 = get(self, NM(4), SITE(166439)); ({ const Value t257614 = Value(function(w18298, "", 1, {store5_108355, cars6_108354, self}, 2)); set(t257615, NM(3577), t257614, SITE(166440)); t257614; }); });
}
}
(void)({ const Value t257616 = key7_108357; set(self, NM(221), t257616, SITE(166441)); t257616; });
(void)({ const Value t257617 = get(self, NM(4), SITE(166442)); ({ const Value t257618[] = {made(SHAPE(2525), {i_108352, key7_108357, t_108353, get(s2_108356, NM(2025), SITE(166443)), get(s2_108356, NM(2006), SITE(166444))})}; invoke(t257617, NM(2819), SITE(166445), t257618, uint32_t(1)); }); });
return undefined;
}
// clamp26 157545
Value w18411(const Call& c) { (void)c;     Value x_108716 = c[0]; Value t258733 = c[1]; if (t258733.undef()) t258733 = Value(0.0); Value a2_108717 = t258733; Value t258734 = c[2]; if (t258734.undef()) t258734 = Value(1.0); Value b_108718 = t258734; 
return (less(x_108716, a2_108717, 0) ? a2_108717 : (less(x_108716, b_108718, 1) ? b_108718 : x_108716));
}
// shoes 157553
Value w18413(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108722 = c[0]; Value t258739 = c[1]; if (t258739.undef()) t258739 = Value(1400.0); Value kg_108723 = t258739; 
return made(SHAPE(2538), {car3_108722, kg_108723, ({ const Value t258740 = element(G.SIDE7_5254, car3_108722); !t258740.none() ? t258740 : Value(0.85); }), Value(({ double t258742 = (0.3 * num(({ const Value t258741 = element(G.PRESS2_5255, car3_108722); truthy(t258741) ? t258741 : Value(0.0); }))); (t258742 / (num(kg_108723) * G.G20_5251)); })), ({ const Value t258743 = G.BIKES4_5256; ({ const Value t258744[] = {car3_108722}; invoke(t258743, NM(84), SITE(167556), t258744, uint32_t(1)); }); })});
}
// field 158835
Value w18531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t260296 = get(self, NM(60), SITE(169064)); needObject(t260296); Value line10_109276 = get(t260296, NM(49), SITE(169065)); Value esc4_109277 = get(t260296, NM(3962), SITE(169066));
return (truthy(({ const Value t260308 = ({ const Value t260300 = regex(TX(14339), ""); ({ const Value t260301[] = {({ const Value t260302 = get(self, NM(60), SITE(169069)); invoke(t260302, NM(3964), SITE(169070), nullptr, uint32_t(0)); })}; invoke(t260300, NM(72), SITE(169071), t260301, uint32_t(1)); }); }); !truthy(t260308) ? t260308 : Value(!truthy(({ const Value t260303 = listed({Value(G.VISITED_5317), Value(G.KNOCKING_5318), Value(G.TOGETHER_5319)}); ({ const Value t260304[] = {({ Value t260306; t260306 = ({ const Value t260307 = get(self, NM(1400), SITE(169072)); if (t260307.none()) goto L260305; get(t260307, NM(1145), SITE(169073)); }); L260305: t260306; })}; invoke(t260303, NM(443), SITE(169074), t260304, uint32_t(1)); }); }))); })) ? ({ const Value t260297[] = {TX(14336), TX(14337), glue({TX(14338), ({ const Value t260298[] = {({ const Value t260299 = get(self, NM(60), SITE(169067)); invoke(t260299, NM(3964), SITE(169068), nullptr, uint32_t(0)); })}; call(esc4_109277, undefined, t260298, uint32_t(1)); }), TX(5098)})}; call(line10_109276, undefined, t260297, uint32_t(3)); }) : TX(2));
}
// F6 159856
Value f18637(Value type_109629, double f3_109630, Value c2_109612) { 
Value b2_109631 = ({ const Value t261805 = c2_109612; invoke(t261805, NM(4062), SITE(170640), nullptr, uint32_t(0)); });
(void)({ const Value t261806 = type_109629; set(b2_109631, NM(199), t261806, SITE(170641)); t261806; });
(void)({ const double t261807 = f3_109630; set(get(b2_109631, NM(4063), SITE(170642)), NM(114), Value(t261807), SITE(170643)); t261807; });
return b2_109631;
}
// function 160105
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value e_109734 = c[0]; 
return Value((({ double t262320 = ({ Value t262317 = ({ const Value t262315[] = {e_109734, TX(1948), TX(6779), TX(11730)}; call(G.at16_5353, undefined, t262315, uint32_t(4)); }); (num(t262317) * num(({ Value t262316 = get(e_109734, NM(549), SITE(171026)); add(t262316, Value((0.8 * num(get(e_109734, NM(426), SITE(171027)))))); }))); }); (t262320 * num(add(Value(0.25), ({ const Value t262318 = e_109734; ({ const Value t262319[] = {Value(35.0), Value(130.0)}; invoke(t262318, NM(652), SITE(171028), t262319, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160372
Value w18885(const Call& c) { (void)c;     Value e_109939 = c[0]; 
return Value((({ double t263549 = ({ Value t263546 = ({ const Value t263542 = e_109939; ({ const Value t263543[] = {TX(2056), TX(179), TX(486), TX(14434)}; invoke(t263542, NM(81), SITE(171600), t263543, uint32_t(4)); }); }); (num(t263546) * num(({ const Value t263544 = e_109939; ({ const Value t263545[] = {Value((-3.0)), Value(3.0)}; invoke(t263544, NM(624), SITE(171601), t263545, uint32_t(2)); }); }))); }); (t263549 * num(({ const Value t263547 = e_109939; ({ const Value t263548[] = {Value(60.0), Value(190.0)}; invoke(t263547, NM(652), SITE(171602), t263548, uint32_t(2)); }); }))); }) * 1.3));
}
// function 160416
Value w18928(const Call& c) { (void)c;     Value e_109982 = c[0]; 
return Value((({ Value t263890 = ({ Value t263887 = ({ const Value t263883 = e_109982; ({ const Value t263884[] = {TX(26), TX(608), TX(1968), TX(14440)}; invoke(t263883, NM(81), SITE(171774), t263884, uint32_t(4)); }); }); add(t263887, Value((0.3 * num(({ const Value t263885 = e_109982; ({ const Value t263886[] = {TX(2239)}; invoke(t263885, NM(81), SITE(171775), t263886, uint32_t(1)); }); }))))); }); (num(t263890) * num(({ const Value t263888 = e_109982; ({ const Value t263889[] = {Value(12.0), Value(22.0)}; invoke(t263888, NM(624), SITE(171776), t263889, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160482
Value w18988(const Call& c) { (void)c;     Value e_110042 = c[0]; 
return Value((({ Value t264274 = ({ const Value t264270 = e_110042; ({ const Value t264271[] = {TX(618)}; invoke(t264270, NM(81), SITE(172000), t264271, uint32_t(1)); }); }); (num(t264274) * num(({ const Value t264272 = e_110042; ({ const Value t264273[] = {Value((-3.0)), Value(1.0)}; invoke(t264272, NM(624), SITE(172001), t264273, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160504
Value w19027(const Call& c) { (void)c;     Value e_110081 = c[0]; 
return Value((equal(get(e_110081, NM(647), SITE(172155)), TX(273)) ? 0.8 : (equal(get(e_110081, NM(647), SITE(172154)), TX(2296)) ? 0.6 : (equal(get(e_110081, NM(647), SITE(172153)), TX(572)) ? 0.5 : 0.0))));
}
// scan 160694
Value w19046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110143 = c[0]; 
Value w_110144 = get(o_110143, NM(515), SITE(172420)); Value L5_110145 = Value(array());
if (truthy(({ Value t264865; t264865 = ({ const Value t264866 = w_110144; if (t264866.none()) goto L264864; get(t264866, NM(100), SITE(172421)); }); L264864: t264865; }))) {
for (Walk t264867(({ const Value t264868 = w_110144; ({ const Value t264869[] = {Value((num(get(self, NM(1912), SITE(172422))) - 6500.0)), add(get(self, NM(1912), SITE(172423)), Value(6500.0)), TX(587)}; invoke(t264868, NM(100), SITE(172424), t264869, uint32_t(3)); }); })); t264867.next();) { Value i_110146 = t264867.now();
(void)({ const Value t264870 = L5_110145; ({ const Value t264871[] = {i_110146}; invoke(t264870, NM(2), SITE(172425), t264871, uint32_t(1)); }); });
}
}
(void)({ const Value t264872 = L5_110145; set(self, NM(696), t264872, SITE(172426)); t264872; });
(void)({ const Value t264875 = ({ const Value t264873 = L5_110145; ({ const Value t264874[] = {Value(function(w19047, "", 1, {self}, 2))}; invoke(t264873, NM(70), SITE(172427), t264874, uint32_t(1)); }); }); set(self, NM(454), t264875, SITE(172428)); t264875; });
if (truthy(({ Value t264877; t264877 = ({ const Value t264878 = w_110144; if (t264878.none()) goto L264876; get(t264878, NM(100), SITE(172429)); }); L264876: t264877; }))) {
{
Value T6_110148 = element(({ const Value t264879 = w_110144; ({ const Value t264880[] = {Value((num(get(self, NM(1912), SITE(172430))) - 1500.0)), add(get(self, NM(1912), SITE(172431)), Value(1500.0)), TX(486)}; invoke(t264879, NM(100), SITE(172432), t264880, uint32_t(3)); }); }), 0.0);
if (truthy(T6_110148)) {
(void)({ const Value t264881 = get(self, NM(454), SITE(172433)); ({ const Value t264882[] = {made(SHAPE(2588), {({ const Value t264883[] = {get(self, NM(1912), SITE(172434)), get(T6_110148, NM(103), SITE(172435)), ({ const Value t264884 = get(T6_110148, NM(101), SITE(172436)); !t264884.none() ? t264884 : get(T6_110148, NM(103), SITE(172437)); })}; call(G.lim4_5372, undefined, t264883, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T6_110148, NM(103), SITE(172438))))) & i32(65535.0))), TX(600), get(T6_110148, NM(91), SITE(172439))})}; invoke(t264881, NM(2), SITE(172440), t264882, uint32_t(1)); }); });
}
(void)({ const Value t264887 = ({ const Value t264885 = w_110144; ({ const Value t264886[] = {Value((num(get(self, NM(1912), SITE(172441))) - 260.0)), add(get(self, NM(1912), SITE(172442)), Value(260.0)), TX(592)}; invoke(t264885, NM(100), SITE(172443), t264886, uint32_t(3)); }); }); set(self, NM(694), t264887, SITE(172444)); t264887; });
}
}
return undefined;
}
// function 160733
Value w19054(const Call& c) { (void)c;   const Value v_110169 = c.fn->held_()[0];  Value r4_110174 = c[0]; 
return Value(equal(get(r4_110174, NM(296), SITE(172523)), v_110169));
}
// any 161410
Value w19135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110506 = c[0]; 
Value L5_110507 = ({ const Value t266184 = ({ const Value t266183 = self; Value t266182 = get(t266183, NM(4133), SITE(173671)); if (!truthy(t266182)) { t266182 = construct(global(NM(653), SITE(173673)), nullptr, uint32_t(0)); set(t266183, NM(4133), t266182, SITE(173672)); } t266182; }); ({ const Value t266185[] = {name_110506}; invoke(t266184, NM(75), SITE(173674), t266185, uint32_t(1)); }); });
if (!truthy(L5_110507)) {
(void)({ const Value t266186 = get(self, NM(4133), SITE(173675)); ({ const Value t266187[] = {name_110506, (L5_110507 = ({ const Value t266190 = ({ const Value t266188 = global(NM(50), SITE(173676)); ({ const Value t266189[] = {get(self, NM(3996), SITE(173677))}; invoke(t266188, NM(112), SITE(173678), t266189, uint32_t(1)); }); }); ({ const Value t266191[] = {Value(function(w19136, "", 1, {name_110506}, 2))}; invoke(t266190, NM(70), SITE(173679), t266191, uint32_t(1)); }); }))}; invoke(t266186, NM(76), SITE(173680), t266187, uint32_t(2)); }); });
}
return L5_110507;
}
// function 162829
Value w19330(const Call& c) { (void)c;     Value c2_111197 = c[0]; 
return get(c2_111197, NM(39), SITE(175710));
}
// box11 163268
Value f19391(Value a2_111417, Value b_111418, Value c2_111419, Value d_111420, Value f3_111421, Value s3_111422, Value lw_111423, Value r4_111424, Value x_111395) { Globals& G = *now_; if (missing(s3_111422)) s3_111422 = G.INK8_5431; if (missing(lw_111423)) lw_111423 = Value(1.0); if (missing(r4_111424)) r4_111424 = Value(1.5); 
(void)({ const Value t269297 = x_111395; invoke(t269297, NM(119), SITE(176476), nullptr, uint32_t(0)); });
if (truthy(get(x_111395, NM(1634), SITE(176477)))) { (void)({ const Value t269298 = x_111395; ({ const Value t269299[] = {a2_111417, b_111418, c2_111419, d_111420, r4_111424}; invoke(t269298, NM(1634), SITE(176478), t269299, uint32_t(5)); }); });
 } else { (void)({ const Value t269300 = x_111395; ({ const Value t269301[] = {a2_111417, b_111418, c2_111419, d_111420}; invoke(t269300, NM(120), SITE(176479), t269301, uint32_t(4)); }); });
 }
if (truthy(f3_111421)) {
{
(void)({ const Value t269302 = f3_111421; set(x_111395, NM(27), t269302, SITE(176480)); t269302; });
(void)({ const Value t269303 = x_111395; invoke(t269303, NM(204), SITE(176481), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_111422)) {
{
(void)({ const Value t269304 = s3_111422; set(x_111395, NM(289), t269304, SITE(176482)); t269304; });
(void)({ const Value t269305 = lw_111423; set(x_111395, NM(290), t269305, SITE(176483)); t269305; });
(void)({ const Value t269306 = x_111395; invoke(t269306, NM(291), SITE(176484), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w19391(const Call& c) { (void)c; const Value x_111395 = c.fn->held_()[0]; return Value(f19391(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_111395)); }
// P15 163562
Value w19399(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_111508 = c.fn->held_()[0]; const Value w_111500 = c.fn->held_()[1]; const double max13_111506 = num(c.fn->held_()[2]); const double y12_111509 = num(c.fn->held_()[3]); const double H7_111510 = num(c.fn->held_()[4]); const Value tops2_111505 = c.fn->held_()[5];  Value r4_111521 = c[0]; Value v_111522 = c[1]; Value n3_111523 = c[2]; 
return listed({add(x02_111508, Value(({ double t269429 = (num(w_111500) - 12.0); (t269429 * num(({ const Value t269428[] = {Value((num(r4_111521) / max13_111506))}; call(G.clamp28_5428, undefined, t269428, uint32_t(1)); }))); }))), Value((y12_111509 - (H7_111510 * num(({ const Value t269430[] = {Value(({ Value t269433 = ({ const Value t269431 = G.U_21; ({ const Value t269432[] = {(truthy(n3_111523) ? TX(2827) : TX(2824)), v_111522}; invoke(t269431, NM(267), SITE(176579), t269432, uint32_t(2)); }); }); (num(t269433) / num(element(tops2_111505, n3_111523))); }))}; call(G.clamp28_5428, undefined, t269430, uint32_t(1)); })))))});
}
// slow 164348
Value w19468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111831 = c[0]; Value i_111832 = c[1]; 
Value h4_111833 = get(self, NM(504), SITE(177439)); Value dry6_111834 = get(self, NM(575), SITE(177440));
return ({ const Value t270466[] = {g_111831, get(self, NM(611), SITE(177441)), made(SHAPE(2684), {i_111832, (truthy(dry6_111834) ? null : Value(function(w19469, "", 1, {self}, 2))), (truthy(dry6_111834) ? Value(0.0) : ({ const Value t270467 = get(h4_111833, NM(505), SITE(177442)); truthy(t270467) ? t270467 : Value(0.0); })), (truthy(dry6_111834) ? Value(0.0) : ({ const Value t270468 = get(h4_111833, NM(2018), SITE(177443)); truthy(t270468) ? t270468 : Value(0.0); }))})}; call(G.slowed_8217, undefined, t270466, uint32_t(3)); });
}
// function 164609
Value w19496(const Call& c) { (void)c;     Value a2_112062 = c[0]; Value b_112063 = c[1]; 
return Value(({ const double t270976 = ({ Value t270974 = get(b_112063, NM(473), SITE(177885)); (num(t270974) - num(get(a2_112062, NM(473), SITE(177886)))); }); truthy(t270976) ? t270976 : ({ Value t270975 = get(a2_112062, NM(532), SITE(177887)); (num(t270975) - num(get(b_112063, NM(532), SITE(177888)))); }); }));
}
// function 164610
Value w19499(const Call& c) { (void)c;     Value a2_112066 = c[0]; Value b_112067 = c[1]; 
return Value(({ Value t270977 = element(b_112067, 1.0); (num(t270977) - num(element(a2_112066, 1.0))); }));
}
// bar2 165232
Value w19581(const Call& c) { Globals& G = *now_; (void)c;     Value x_112517 = c[0]; Value X_112518 = c[1]; Value y_112519 = c[2]; Value W9_112520 = c[3]; Value q2_112521 = c[4]; 
Value sh4_112522 = get(x_112517, NM(37), SITE(178538)); Value sb_112523 = get(x_112517, NM(25), SITE(178539));
(void)({ const Value t271788[] = {x_112517}; call(G.thin_5473, undefined, t271788, uint32_t(1)); });
(void)({ const Value t271789 = TX(5448); set(x_112517, NM(27), t271789, SITE(178540)); t271789; });
(void)({ const Value t271790 = x_112517; ({ const Value t271791[] = {X_112518, y_112519, W9_112520, Value(3.0)}; invoke(t271790, NM(46), SITE(178541), t271791, uint32_t(4)); }); });
(void)({ const Value t271792 = get(q2_112521, NM(372), SITE(178542)); set(x_112517, NM(27), t271792, SITE(178543)); t271792; });
(void)({ const Value t271793 = x_112517; ({ const Value t271794[] = {X_112518, y_112519, Value((num(W9_112520) * num(get(q2_112521, NM(146), SITE(178544))))), Value(3.0)}; invoke(t271793, NM(46), SITE(178545), t271794, uint32_t(4)); }); });
(void)({ const Value t271795 = sh4_112522; set(x_112517, NM(37), t271795, SITE(178546)); t271795; });
(void)({ const Value t271796 = sb_112523; set(x_112517, NM(25), t271796, SITE(178547)); t271796; });
return undefined;
}
// step 167027
Value w19708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113156 = c[0]; Value q2_113157 = c[1]; Value v_113158 = c[2]; 
Value tour2_113159 = get(self, NM(3865), SITE(180524)); Value w_113160 = get(tour2_113159, NM(515), SITE(180525)); Value s2_113161 = get(tour2_113159, NM(1912), SITE(180526)); Value T6_113162 = get(({ const Value t273728[] = {w_113160}; call(G.liveOf_2691, undefined, t273728, uint32_t(1)); }), NM(843), SITE(180527)); Value g_113163 = ({ const Value t273729 = get(tour2_113159, NM(3871), SITE(180528)); invoke(t273729, NM(4213), SITE(180529), nullptr, uint32_t(0)); }); Value W9_113164 = get(self, NM(150), SITE(180530)); Value me_113165 = get(self, NM(1072), SITE(180531));
(void)({ const Value t273730 = self; ({ const Value t273731[] = {t_113156}; invoke(t273730, NM(1961), SITE(180532), t273731, uint32_t(1)); }); });
if (truthy(({ Value t273733; t273733 = ({ const Value t273734 = get(tour2_113159, NM(2540), SITE(180533)); if (t273734.none()) goto L273732; get(t273734, NM(655), SITE(180534)); }); L273732: t273733; }))) {
(void)({ const bool t273735 = true; set(get(tour2_113159, NM(2540), SITE(180535)), NM(2609), Value(t273735), SITE(180536)); t273735; });
}
if (truthy(({ const Value t273737 = ({ const bool t273736 = !equal(get(self, NM(515), SITE(180537)), w_113160); t273736 ? Value(t273736) : get(self, NM(4209), SITE(180538)); }); truthy(t273737) ? t273737 : Value((std::fabs((num(s2_113161) - num(get(me_113165, NM(103), SITE(180539))))) > 400.0)); }))) {
{
(void)({ const Value t273738 = w_113160; set(self, NM(515), t273738, SITE(180540)); t273738; });
(void)({ const bool t273739 = false; set(self, NM(4209), Value(t273739), SITE(180541)); t273739; });
(void)({ const Value t273740 = W9_113164; ({ const Value t273741[] = {({ const Value t273746 = ({ Value t273743; t273743 = ({ const Value t273745 = ({ const Value t273744 = get(tour2_113159, NM(2540), SITE(180542)); if (t273744.none()) goto L273742; get(t273744, NM(1145), SITE(180543)); }); if (t273745.none()) goto L273742; get(t273745, NM(8), SITE(180544)); }); L273742: t273743; }); !t273746.none() ? t273746 : Value(0.0); })}; invoke(t273740, NM(1398), SITE(180545), t273741, uint32_t(1)); }); });
(void)({ const Value t273747 = get(self, NM(683), SITE(180546)); invoke(t273747, NM(1398), SITE(180547), nullptr, uint32_t(0)); });
(void)({ const Value t273749 = ({ const Value t273748 = null; set(self, NM(117), t273748, SITE(180548)); t273748; }); set(self, NM(61), t273749, SITE(180549)); t273749; });
(void)({ const bool t273750 = false; set(self, NM(3199), Value(t273750), SITE(180550)); t273750; });
(void)({ const Value t273751 = null; set(self, NM(3062), t273751, SITE(180551)); t273751; });
}
}
(void)({ const Value t273752 = s2_113161; set(me_113165, NM(103), t273752, SITE(180552)); t273752; });
(void)({ const Value t273753 = v_113158; set(me_113165, NM(296), t273753, SITE(180553)); t273753; });
Value free4_113166 = get(self, NM(710), SITE(180554)); Value H7_113167 = get(tour2_113159, NM(2540), SITE(180555)); Value N8_113168 = ({ Value t273755; t273755 = ({ const Value t273756 = H7_113167; if (t273756.none()) goto L273754; get(t273756, NM(219), SITE(180556)); }); L273754: t273755; }); Value Q6_113169 = ({ const Value t273757 = self; invoke(t273757, NM(707), SITE(180557), nullptr, uint32_t(0)); }); double h4_113170 = (num(get(me_113165, NM(4), SITE(180558))) / 2.0); bool off3_113171 = less(({ Value t273759; t273759 = ({ const Value t273760 = get(tour2_113159, NM(1107), SITE(180559)); if (t273760.none()) goto L273758; get(t273760, NM(442), SITE(180560)); }); L273758: t273759; }), Value(0.3), 1);
(void)({ const Value t273762 = self; Value t273761 = get(t273762, NM(81), SITE(180561)); if (!truthy(t273761)) { t273761 = Value(function(w19709, "", 1, {self}, 2)); set(t273762, NM(81), t273761, SITE(180562)); } t273761; });
if ((!truthy(H7_113167) && (!truthy(get(self, NM(807), SITE(180563))) || !truthy(get(self, NM(3199), SITE(180564)))))) {
{
Value F6_113196 = get(self, NM(123), SITE(180565));
(void)({ const Value t273763 = W9_113164; ({ const Value t273764[] = {(truthy(F6_113196) ? get(F6_113196, NM(8), SITE(180566)) : ({ const Value t273765[] = {Q6_113169, get(T6_113162, NM(143), SITE(180567))}; call(G.oursAt_297, undefined, t273765, uint32_t(2)); }))}; invoke(t273763, NM(1398), SITE(180568), t273764, uint32_t(1)); }); });
(void)({ const Value t273768 = (truthy(F6_113196) ? get(F6_113196, NM(861), SITE(180569)) : Value(({ Value t273767 = ({ const Value t273766 = get(T6_113162, NM(1592), SITE(180570)); truthy(t273766) ? t273766 : Value(0.0); }); (num(t273767) * G.LANE_288); }))); set(W9_113164, NM(861), t273768, SITE(180571)); t273768; });
(void)({ const Value t273770 = ({ const Value t273769 = null; set(self, NM(117), t273769, SITE(180572)); t273769; }); set(self, NM(61), t273770, SITE(180573)); t273770; });
(void)({ const bool t273771 = false; set(W9_113164, NM(710), Value(t273771), SITE(180574)); t273771; });
(void)({ const bool t273772 = true; set(self, NM(3199), Value(t273772), SITE(180575)); t273772; });
}
}
(void)({ const Value t273773 = null; set(self, NM(123), t273773, SITE(180576)); t273773; });
if (!equal(get(W9_113164, NM(710), SITE(180577)), free4_113166)) {
(void)({ const Value t273774 = self; ({ const Value t273775[] = {free4_113166, v_113158}; invoke(t273774, NM(4214), SITE(180578), t273775, uint32_t(2)); }); });
}
(void)({ const Value t273776 = self; ({ const Value t273777[] = {T6_113162}; invoke(t273776, NM(304), SITE(180579), t273777, uint32_t(1)); }); });
(void)({ const Value t273780 = ({ const Value t273778[] = {({ const Value t273779 = q2_113157; truthy(t273779) ? t273779 : Value(0.0); }), Value(0.0), Value(0.05)}; call(G.clamp33_5535, undefined, t273778, uint32_t(3)); }); set(self, NM(2648), t273780, SITE(180580)); t273780; });
Value X_113172 = ({ const Value t273784 = ({ Value t273782; t273782 = ({ const Value t273783 = get(tour2_113159, NM(2475), SITE(180581)); if (t273783.none()) goto L273781; get(t273783, NM(1294), SITE(180582)); }); L273781: t273782; }); truthy(t273784) ? t273784 : Value(object()); }); Value here3_113173 = ({ const Value t273790 = ({ Value t273786; t273786 = ({ const Value t273787 = w_113160; const Value t273788 = get(t273787, NM(93), SITE(180583)); if (t273788.none()) goto L273785; ({ const Value t273789[] = {s2_113161}; call(t273788, t273787, t273789, uint32_t(1)); }); }); L273785: t273786; }); truthy(t273790) ? t273790 : TX(2); }); Value soft9_113174 = ({ const Value t273798 = ({ Value t273792; t273792 = ({ const Value t273797 = ({ const Value t273795 = ({ const Value t273793 = global(NM(50), SITE(180584)); ({ const Value t273794[] = {G.SOFT7_5536}; invoke(t273793, NM(71), SITE(180585), t273794, uint32_t(1)); }); }); ({ const Value t273796[] = {Value(function(w19710, "", 1, {here3_113173}, 2))}; invoke(t273795, NM(208), SITE(180586), t273796, uint32_t(1)); }); }); if (t273797.none()) goto L273791; element(t273797, 1.0); }); L273791: t273792; }); !t273798.none() ? t273798 : Value(1.0); }); bool easy2_113175 = equal(get(g_113163, NM(677), SITE(180587)), Value(0.0)); double by3_113176 = (num(soft9_113174) * num(({ const Value t273799[] = {made(SHAPE(2720), {get(X_113172, NM(729), SITE(180588)), get(X_113172, NM(1393), SITE(180589)), get(X_113172, NM(3188), SITE(180590)), Value(easy2_113175)})}; call(G.ground5_5259, undefined, t273799, uint32_t(1)); }))); Value way4_113177 = (less(({ Value t273801; t273801 = ({ const Value t273802 = t_113156; if (t273802.none()) goto L273800; get(t273802, NM(762), SITE(180592)); }); L273800: t273801; }), Value(0.0), 1) ? get(t_113156, NM(762), SITE(180591)) : Value(by3_113176)); double own9_113178 = ({ Value t273808 = get(get(self, NM(273), SITE(180593)), NM(2020), SITE(180594)); (num(t273808) * num(({ const Value t273807 = ({ Value t273804; t273804 = ({ const Value t273806 = ({ const Value t273805 = get(tour2_113159, NM(2540), SITE(180595)); if (t273805.none()) goto L273803; get(t273805, NM(2085), SITE(180596)); }); if (t273806.none()) goto L273803; get(t273806, NM(183), SITE(180597)); }); L273803: t273804; }); truthy(t273807) ? t273807 : Value(1.0); }))); }); double mu_113179 = ({ const double t273809 = (own9_113178 * num(way4_113177)); set(self, NM(2020), Value(t273809), SITE(180598)); t273809; }); double firm2_113180 = (own9_113178 * Jmax(num(way4_113177), (0.85 * by3_113176))); Value R6_113181 = (truthy(free4_113166) ? ({ const Value t273810 = self; ({ const Value t273811[] = {s2_113161, v_113158, Q6_113169, T6_113162, Value(h4_113170)}; invoke(t273810, NM(1472), SITE(180599), t273811, uint32_t(5)); }); }) : ({ const Value t273812 = self; ({ const Value t273813[] = {s2_113161, v_113158, Q6_113169, T6_113162, Value(h4_113170)}; invoke(t273812, NM(647), SITE(180600), t273813, uint32_t(5)); }); }));
if (equal(get(self, NM(61), SITE(180601)), null)) {
(void)({ const Value t273814 = get(R6_113181, NM(568), SITE(180604)); const Value t273815 = listOf(t273814); ({ const Value t273816 = element(t273815, 0.0); set(self, NM(61), t273816, SITE(180602)); t273816; }); ({ const Value t273817 = element(t273815, 1.0); set(self, NM(117), t273817, SITE(180603)); t273817; }); t273814; });
} else {
{

(void)({ const double t273820 = ({ Value t273819 = ({ Value t273818 = get(self, NM(61), SITE(180605)); add(t273818, Value(f19711(0.0, free4_113166, R6_113181, q2_113157))); }); Jmin(num(t273819), num(element(get(R6_113181, NM(568), SITE(180606)), 0.0))); }); set(self, NM(61), Value(t273820), SITE(180607)); t273820; });
(void)({ const double t273823 = ({ double t273822 = ({ Value t273821 = get(self, NM(117), SITE(180608)); (num(t273821) - f19711(1.0, free4_113166, R6_113181, q2_113157)); }); Jmax(t273822, num(element(get(R6_113181, NM(568), SITE(180609)), 1.0))); }); set(self, NM(117), Value(t273823), SITE(180610)); t273823; });
}
}
if (less(q2_113157, Value(0.0), 1)) {
{
Value a2_113200 = (equal(get(self, NM(1313), SITE(180612)), null) ? Value(0.0) : ({ const Value t273824[] = {Value(((num(v_113158) - num(get(self, NM(1313), SITE(180611)))) / num(q2_113157))), Value((-30.0)), Value(30.0)}; call(G.clamp33_5535, undefined, t273824, uint32_t(3)); }));
(void)({ const Value t273825 = self; const Value t273827 = get(t273825, NM(808), SITE(180613)); const Value t273828 = add(t273827, Value(({ double t273829 = (num(a2_113200) - num(get(self, NM(808), SITE(180614)))); (t273829 * (1.0 - std::exp(((-num(q2_113157)) / 0.12)))); }))); set(t273825, NM(808), t273828, SITE(180615)); t273828; });
(void)({ const Value t273830 = v_113158; set(self, NM(1313), t273830, SITE(180616)); t273830; });
}
}
double air_113182 = ({ double t273831 = ((num(get(self, NM(732), SITE(180617))) * num(v_113158)) * num(v_113158)); (t273831 / num(get(me_113165, NM(2011), SITE(180618)))); }); Value lon_113183 = ({ Value t273833 = add(get(self, NM(808), SITE(180619)), Value(air_113182)); add(t273833, ({ const Value t273832 = element(get(self, NM(2253), SITE(180620)), 151.0); truthy(t273832) ? t273832 : Value(0.0); })); }); Value at19_113184 = get(self, NM(81), SITE(180621)); double load_113185 = (1.0 + ((num(get(get(self, NM(273), SITE(180622)), NM(186), SITE(180623))) * num(v_113158)) * num(v_113158)));
double out10_113186 = (truthy(free4_113166) ? 0.0 : (({ Value t273835 = get(W9_113164, NM(8), SITE(180626)); less(t273835, Value((num(element(get(R6_113181, NM(647), SITE(180627)), 0.0)) - 0.05)), 0); }) ? 1.0 : (({ Value t273834 = get(W9_113164, NM(8), SITE(180624)); less(t273834, add(element(get(R6_113181, NM(647), SITE(180625)), 1.0), Value(0.05)), 1); }) ? (-1.0) : 0.0))); double home2_113187 = (truthy(({ const Value t273840 = ({ const Value t273839 = ({ const Value t273838 = ({ const double t273837 = out10_113186; !truthy(t273837) ? Value(t273837) : Value(!truthy(get(W9_113164, NM(2077), SITE(180628)))); }); !truthy(t273838) ? t273838 : Value(!truthy(get(W9_113164, NM(610), SITE(180629)))); }); !truthy(t273839) ? t273839 : Value(less(v_113158, Value(2.0), 1)); }); !truthy(t273840) ? t273840 : Value((std::fabs(num(get(self, NM(751), SITE(180630)))) < 0.08)); })) ? ((out10_113186 * 0.35) * num(({ const Value t273836[] = {Value(((28.0 - num(v_113158)) / 8.0))}; call(G.clamp33_5535, undefined, t273836, uint32_t(1)); }))) : 0.0);
double push_113188 = (truthy(({ const Value t273850 = ({ const Value t273849 = ({ const Value t273845 = free4_113166; !truthy(t273845) ? t273845 : Value(less(get(g_113163, NM(2027), SITE(180636)), Value(0.05), 1)); }); !truthy(t273849) ? t273849 : Value(less(({ Value t273847; t273847 = ({ const Value t273848 = t_113156; if (t273848.none()) goto L273846; get(t273848, NM(38), SITE(180637)); }); L273846: t273847; }), Value(0.0), 1)); }); !truthy(t273850) ? t273850 : Value(!truthy(get(t_113156, NM(2607), SITE(180638)))); })) ? ({ double t273844 = ({ double t273843 = (num(get(g_113163, NM(2027), SITE(180631))) * 1000.0); (t273843 * num(({ const Value t273842 = get(({ const Value t273841 = get(tour2_113159, NM(3871), SITE(180632)); invoke(t273841, NM(2444), SITE(180633), nullptr, uint32_t(0)); }), NM(2003), SITE(180634)); truthy(t273842) ? t273842 : Value(150.0); }))); }); (t273844 / (num(get(me_113165, NM(2011), SITE(180635))) * Jmax(4.0, num(v_113158)))); }) : 0.0);
(void)({ const Value t273851 = W9_113164; ({ const Value t273852[] = {made(SHAPE(2721), {v_113158, q2_113157, (off3_113171 ? Value(0.0) : (truthy(free4_113166) ? ({ const Value t273853[] = {({ const Value t273854 = self; ({ const Value t273855[] = {q2_113157, v_113158}; invoke(t273854, NM(4215), SITE(180639), t273855, uint32_t(2)); }); }), Value((-1.0)), Value(1.0)}; call(G.clamp33_5535, undefined, t273853, uint32_t(3)); }) : ({ const Value t273856[] = {add((truthy(({ const Value t273861 = get(tour2_113159, NM(662), SITE(180642)); !truthy(t273861) ? t273861 : ({ Value t273859; t273859 = ({ const Value t273860 = H7_113167; if (t273860.none()) goto L273858; get(t273860, NM(2608), SITE(180643)); }); L273858: t273859; }); })) ? ({ const Value t273857[] = {Value(((-num(get(W9_113164, NM(8), SITE(180640)))) * 0.3)), Value((-0.4)), Value(0.4)}; call(G.clamp33_5535, undefined, t273857, uint32_t(3)); }) : get(self, NM(751), SITE(180641))), Value(home2_113187)), Value((-1.0)), Value(1.0)}; call(G.clamp33_5535, undefined, t273856, uint32_t(3)); }))), ({ const Value t273862[] = {s2_113161}; call(at19_113184, undefined, t273862, uint32_t(1)); }), Value(mu_113179), Value(load_113185), get(R6_113181, NM(647), SITE(180644)), listed({get(self, NM(61), SITE(180645)), get(self, NM(117), SITE(180646))}), get(R6_113181, NM(203), SITE(180647)), Value(G.LOOSE3_5538), get(R6_113181, NM(2054), SITE(180648)), lon_113183, ({ const Value t273863 = get(g_113163, NM(2027), SITE(180649)); truthy(t273863) ? t273863 : Value(0.0); }), ({ const Value t273864 = get(g_113163, NM(392), SITE(180650)); truthy(t273864) ? t273864 : Value(0.0); }), Value((less(get(g_113163, NM(677), SITE(180651)), Value(1.0), 1) && !truthy(({ Value t273866; t273866 = ({ const Value t273867 = H7_113167; if (t273867.none()) goto L273865; get(t273867, NM(1000), SITE(180652)); }); L273865: t273866; })))), Value(push_113188), Value(!!truthy(get(get(g_113163, NM(2548), SITE(180653)), NM(2051), SITE(180654)))), Value(!!truthy(get(get(g_113163, NM(2548), SITE(180655)), NM(1803), SITE(180656)))), Value(less(({ Value t273869; t273869 = ({ const Value t273870 = t_113156; if (t273870.none()) goto L273868; get(t273870, NM(1520), SITE(180657)); }); L273868: t273869; }), Value(0.5), 1)), Value(!!truthy(H7_113167))})}; invoke(t273851, NM(655), SITE(180658), t273852, uint32_t(1)); }); });
if (!off3_113171) {
(void)({ const Value t273871 = self; invoke(t273871, NM(691), SITE(180659), nullptr, uint32_t(0)); });
}
(void)({ const Value t273872 = get(W9_113164, NM(8), SITE(180660)); set(me_113165, NM(8), t273872, SITE(180661)); t273872; });
(void)({ const Value t273873 = get(W9_113164, NM(861), SITE(180662)); set(me_113165, NM(861), t273873, SITE(180663)); t273873; });
(void)({ const Value t273874 = get(W9_113164, NM(858), SITE(180664)); set(me_113165, NM(858), t273874, SITE(180665)); t273874; });
(void)({ const Value t273878 = ({ const Value t273877 = ({ const Value t273875 = free4_113166; !truthy(t273875) ? t273875 : Value(less(v_113158, Value(2.0), 1)); }); !truthy(t273877) ? t273877 : Value((((std::fabs(num(({ const Value t273876[] = {s2_113161}; call(at19_113184, undefined, t273876, uint32_t(1)); }))) > (1.0 / 3000.0)) || (std::fabs(num(get(W9_113164, NM(645), SITE(180666)))) > 0.03)) || less(get(W9_113164, NM(442), SITE(180667)), Value(0.0), 1))); }); set(self, NM(2654), t273878, SITE(180668)); t273878; });
if (truthy(get(T6_113162, NM(1520), SITE(180669)))) {
{
(void)({ Value t273880 = get(T6_113162, NM(1520), SITE(180671)); ({ const bool t273879 = !!truthy(get(W9_113164, NM(2077), SITE(180670))); set(t273880, NM(2077), Value(t273879), SITE(180672)); t273879; }); });
(void)({ const Value t273881 = free4_113166; set(get(T6_113162, NM(1520), SITE(180673)), NM(1892), t273881, SITE(180674)); t273881; });
}
}
if (less(get(W9_113164, NM(452), SITE(180675)), Value(0.3), 1)) {
{
(void)({ const Value t273882 = get(tour2_113159, NM(1460), SITE(180676)); ({ const Value t273883[] = {Value((1.0 + (0.5 * Jmin(2.0, num(get(W9_113164, NM(452), SITE(180677)))))))}; invoke(t273882, NM(1080), SITE(180678), t273883, uint32_t(1)); }); });
if (truthy(get(get(self, NM(3865), SITE(180679)), NM(2201), SITE(180680)))) {
(void)({ Value t273886 = get(get(self, NM(3865), SITE(180684)), NM(2201), SITE(180685)); ({ const double t273885 = Jmax(0.5, num(({ const Value t273884 = get(get(get(self, NM(3865), SITE(180681)), NM(2201), SITE(180682)), NM(1852), SITE(180683)); truthy(t273884) ? t273884 : Value(0.0); }))); set(t273886, NM(1852), Value(t273885), SITE(180686)); t273885; }); });
}
(void)({ const double t273887 = 0.0; set(W9_113164, NM(452), Value(t273887), SITE(180687)); t273887; });
}
} else {
(void)({ const double t273888 = 0.0; set(W9_113164, NM(452), Value(t273888), SITE(180688)); t273888; });
}
if (truthy(get(W9_113164, NM(2063), SITE(180689)))) {
{
if (truthy(({ const Value t273892 = ({ Value t273890; t273890 = ({ const Value t273891 = H7_113167; if (t273891.none()) goto L273889; get(t273891, NM(1072), SITE(180690)); }); L273889: t273890; }); !truthy(t273892) ? t273892 : Value(equal(get(N8_113168, NM(1913), SITE(180691)), TX(2897))); }))) {
(void)({ Value t273897 = get(H7_113167, NM(1072), SITE(180696)); ({ const double t273896 = Jmax(0.0, ({ Value t273895 = get(get(H7_113167, NM(1072), SITE(180692)), NM(2034), SITE(180693)); (num(t273895) - ({ double t273894 = (num(({ const Value t273893 = get(H7_113167, NM(3899), SITE(180694)); truthy(t273893) ? t273893 : Value(0.0); })) * 12.0); (t273894 * num(get(W9_113164, NM(2063), SITE(180695)))); })); })); set(t273897, NM(2034), Value(t273896), SITE(180697)); t273896; }); });
}
if (truthy(H7_113167)) {
(void)({ const Value t273898 = get(N8_113168, NM(174), SITE(180698)); set(H7_113167, NM(4197), t273898, SITE(180699)); t273898; });
}
(void)({ const Value t273899 = get(tour2_113159, NM(1460), SITE(180700)); ({ const Value t273900[] = {add(Value(1.0), get(W9_113164, NM(2063), SITE(180701)))}; invoke(t273899, NM(1080), SITE(180702), t273900, uint32_t(1)); }); });
(void)({ const double t273901 = 0.0; set(W9_113164, NM(2063), Value(t273901), SITE(180703)); t273901; });
}
}
if (truthy(get(W9_113164, NM(1080), SITE(180704)))) {
{
(void)({ const Value t273902 = self; ({ const Value t273903[] = {Value((num(get(get(W9_113164, NM(1080), SITE(180705)), NM(296), SITE(180706))) / 5.0)), get(get(W9_113164, NM(1080), SITE(180707)), NM(271), SITE(180708))}; invoke(t273902, NM(1852), SITE(180709), t273903, uint32_t(2)); }); });
(void)({ Value t273905; t273905 = ({ const Value t273906 = H7_113167; if (t273906.none()) goto L273904; const Value t273907 = get(t273906, NM(196), SITE(180710)); if (t273907.none()) goto L273904; ({ const Value t273908[] = {get(get(W9_113164, NM(1080), SITE(180711)), NM(296), SITE(180712))}; call(t273907, t273906, t273908, uint32_t(1)); }); }); L273904: t273905; });
}
}
if (truthy(({ const Value t273913 = ({ const bool t273912 = (less(get(W9_113164, NM(2065), SITE(180713)), Value(1.5), 1) && (std::fabs(num(v_113158)) > 3.0)); !t273912 ? Value(t273912) : ({ Value t273910; t273910 = ({ const Value t273911 = H7_113167; if (t273911.none()) goto L273909; get(t273911, NM(1072), SITE(180714)); }); L273909: t273910; }); }); !truthy(t273913) ? t273913 : Value(equal(get(N8_113168, NM(1913), SITE(180715)), TX(2897))); }))) {
(void)({ Value t273918 = get(H7_113167, NM(1072), SITE(180720)); ({ const double t273917 = Jmax(0.0, ({ Value t273916 = get(get(H7_113167, NM(1072), SITE(180716)), NM(2034), SITE(180717)); (num(t273916) - (({ double t273915 = (num(({ const Value t273914 = get(H7_113167, NM(3899), SITE(180718)); truthy(t273914) ? t273914 : Value(0.0); })) * 0.3); (t273915 * num(get(W9_113164, NM(2065), SITE(180719)))); }) * num(q2_113157))); })); set(t273918, NM(2034), Value(t273917), SITE(180721)); t273917; }); });
}
if (truthy((truthy(free4_113166) ? ({ const bool t273920 = ((std::fabs(num(v_113158)) > 2.0) && less(get(W9_113164, NM(615), SITE(180722)), Value(0.0), 1)); !t273920 ? Value(t273920) : ({ Value t273919 = get(R6_113181, NM(203), SITE(180723)); element(t273919, (less(get(W9_113164, NM(2061), SITE(180724)), Value(0.0), 0) ? 0.0 : 1.0)); }); }) : ({ const bool t273929 = (std::fabs(num(v_113158)) > 2.0); !t273929 ? Value(t273929) : ({ const Value t273928 = ({ const bool t273924 = less(get(W9_113164, NM(2065), SITE(180725)), Value(1.5), 1); t273924 ? Value(t273924) : ({ const Value t273923 = ({ const Value t273922 = element(get(R6_113181, NM(203), SITE(180726)), 0.0); !truthy(t273922) ? t273922 : Value(({ Value t273921 = get(W9_113164, NM(8), SITE(180727)); less(t273921, add(get(self, NM(61), SITE(180728)), Value(0.02)), 0); })); }); !truthy(t273923) ? t273923 : Value(less(get(self, NM(751), SITE(180729)), Value((-0.1)), 0)); }); }); truthy(t273928) ? t273928 : ({ const Value t273927 = ({ const Value t273926 = element(get(R6_113181, NM(203), SITE(180730)), 1.0); !truthy(t273926) ? t273926 : Value(({ Value t273925 = get(W9_113164, NM(8), SITE(180731)); less(t273925, Value((num(get(self, NM(117), SITE(180732))) - 0.02)), 1); })); }); !truthy(t273927) ? t273927 : Value(less(get(self, NM(751), SITE(180733)), Value(0.1), 1)); }); }); })))) {
{
if (less(({ const Value t273931 = add(({ const Value t273930 = get(self, NM(3836), SITE(180734)); truthy(t273930) ? t273930 : Value(0.0); }), q2_113157); set(self, NM(3836), t273931, SITE(180735)); t273931; }), Value(0.1), 1)) {
{
(void)({ const double t273932 = 0.0; set(self, NM(3836), Value(t273932), SITE(180736)); t273932; });
(void)({ const Value t273933 = get(tour2_113159, NM(3871), SITE(180737)); ({ const Value t273934[] = {TX(3010), made(SHAPE(1211), {Value(145.0), Value(({ double t273935 = (less(get(W9_113164, NM(8), SITE(180738)), Value(0.0), 1) ? (-1.0) : 1.0); (t273935 * (truthy(get(tour2_113159, NM(2640), SITE(180739))) ? (-1.0) : 1.0)); }))})}; invoke(t273933, NM(2539), SITE(180740), t273934, uint32_t(2)); }); });
if (!truthy(free4_113166)) {
(void)({ const Value t273936 = W9_113164; const Value t273938 = get(t273936, NM(2057), SITE(180741)); const double t273939 = (num(t273938) - 0.1); set(t273936, NM(2057), Value(t273939), SITE(180742)); t273939; });
}
}
}
(void)({ const bool t273940 = true; set(self, NM(3048), Value(t273940), SITE(180743)); t273940; });
}
} else {
(void)({ const bool t273941 = false; set(self, NM(3048), Value(t273941), SITE(180744)); t273941; });
}
Value tow_113189 = ({ const Value t273945 = ({ Value t273943; t273943 = ({ const Value t273944 = N8_113168; if (t273944.none()) goto L273942; get(t273944, NM(2270), SITE(180745)); }); L273942: t273943; }); truthy(t273945) ? t273945 : Value(0.0); });
if (!truthy(({ Value t273947; t273947 = ({ const Value t273948 = H7_113167; if (t273948.none()) goto L273946; get(t273948, NM(655), SITE(180746)); }); L273946: t273947; }))) {
for (Walk t273949(get(T6_113162, NM(117), SITE(180747))); t273949.next();) { Value o_113201 = t273949.now();
{
if (truthy(({ const Value t273951 = ({ const bool t273950 = less(get(o_113201, NM(370), SITE(180748)), Value(0.0), 0); t273950 ? Value(t273950) : get(o_113201, NM(757), SITE(180749)); }); truthy(t273951) ? t273951 : Value(!less(get(o_113201, NM(296), SITE(180750)), Value(8.0), 1)); }))) {
continue;
}
double gap3_113202 = ({ double t273953 = (num(get(o_113201, NM(103), SITE(180751))) - num(s2_113161)); (t273953 - (num(({ Value t273952 = get(o_113201, NM(85), SITE(180752)); add(t273952, get(me_113165, NM(85), SITE(180753))); })) / 2.0)); });
if (((gap3_113202 > 0.0) && (gap3_113202 < 45.0))) {
(void)(tow_113189 = Value(({ Value t273957 = tow_113189; Jmax(num(t273957), num(({ const Value t273954[] = {Value(gap3_113202), Value(({ double t273956 = ({ double t273955 = G.LANE_288; (t273955 * num(get(o_113201, NM(81), SITE(180754)))); }); (t273956 - num(get(W9_113164, NM(8), SITE(180755)))); })), Value(!!truthy(get(o_113201, NM(850), SITE(180756))))}; call(G.wake4_5533, undefined, t273954, uint32_t(3)); }))); })));
}
}
}
}
(void)({ const Value t273958 = self; const Value t273960 = get(t273958, NM(2270), SITE(180757)); const Value t273961 = add(t273960, Value(({ double t273963 = ({ Value t273962 = tow_113189; (num(t273962) - num(get(self, NM(2270), SITE(180758)))); }); (t273963 * (1.0 - std::exp(((-num(q2_113157)) / 0.4)))); }))); set(t273958, NM(2270), t273961, SITE(180759)); t273961; });
(void)({ const Value t273964 = self; ({ const Value t273965[] = {Value(155.0), Value((truthy(H7_113167) ? 1.0 : 0.0))}; invoke(t273964, NM(1182), SITE(180760), t273965, uint32_t(2)); }); });
(void)({ const Value t273966 = self; ({ const Value t273967[] = {Value(151.0), Value((Jround((num(get(W9_113164, NM(1546), SITE(180761))) * 20.0)) / 20.0)), Value(0.04)}; invoke(t273966, NM(1182), SITE(180762), t273967, uint32_t(3)); }); });
(void)({ const Value t273968 = self; ({ const Value t273969[] = {Value(154.0), Value((Jround((num(get(W9_113164, NM(2060), SITE(180763))) * 50.0)) / 50.0))}; invoke(t273968, NM(1182), SITE(180764), t273969, uint32_t(2)); }); });
if (truthy(({ const double t273971 = Jmod(num(add(({ const Value t273970 = get(self, NM(126), SITE(180765)); truthy(t273970) ? t273970 : Value(0.0); }), Value(1.0))), 2.0); set(self, NM(126), Value(t273971), SITE(180766)); t273971; }))) {
{
(void)({ const Value t273972 = self; ({ const Value t273973[] = {Value(150.0), Value((Jround((({ double t273977 = ({ Value t273974 = get(W9_113164, NM(2222), SITE(180767)); (num(t273974) * (1.0 - (0.7 * num(get(W9_113164, NM(442), SITE(180768)))))); }); (t273977 * (1.0 - (0.22 * num(({ const Value t273975[] = {({ const Value t273976 = get(g_113163, NM(2027), SITE(180769)); truthy(t273976) ? t273976 : Value(0.0); })}; call(G.clamp33_5535, undefined, t273975, uint32_t(1)); }))))); }) * 25.0)) / 25.0))}; invoke(t273972, NM(1182), SITE(180770), t273973, uint32_t(2)); }); });
(void)({ const Value t273978 = self; ({ const Value t273979[] = {Value(152.0), Value((less(get(self, NM(2270), SITE(180772)), Value(0.015), 0) ? 0.0 : (Jround((num(get(self, NM(2270), SITE(180771))) * 50.0)) / 50.0)))}; invoke(t273978, NM(1182), SITE(180773), t273979, uint32_t(2)); }); });
}
}
if ((std::fabs(num(get(W9_113164, NM(2057), SITE(180774)))) > 0.02)) {
{
(void)({ const Value t273980 = get(tour2_113159, NM(3871), SITE(180775)); ({ const Value t273981[] = {TX(3010), made(SHAPE(1211), {Value(153.0), Value((Jround((num(get(W9_113164, NM(2057), SITE(180776))) * 100.0)) / 100.0))})}; invoke(t273980, NM(2539), SITE(180777), t273981, uint32_t(2)); }); });
(void)({ const double t273982 = 0.0; set(W9_113164, NM(2057), Value(t273982), SITE(180778)); t273982; });
}
}
(void)({ Value t273984; t273984 = ({ const Value t273985 = H7_113167; if (t273985.none()) goto L273983; const Value t273986 = get(t273985, NM(668), SITE(180779)); if (t273986.none()) goto L273983; ({ const Value t273987[] = {({ const Value t273988[] = {made(SHAPE(2722), {get(X_113172, NM(729), SITE(180780)), get(X_113172, NM(1393), SITE(180781)), get(X_113172, NM(3188), SITE(180782))})}; call(G.ground5_5259, undefined, t273988, uint32_t(1)); }), ({ const Value t273989 = get(X_113172, NM(2018), SITE(180783)); truthy(t273989) ? t273989 : Value(0.0); })}; call(t273986, t273985, t273987, uint32_t(2)); }); }); L273983: t273984; });
if (truthy(({ const Value t274000 = ({ const Value t273993 = ({ Value t273991; t273991 = ({ const Value t273992 = H7_113167; if (t273992.none()) goto L273990; get(t273992, NM(1072), SITE(180784)); }); L273990: t273991; }); !truthy(t273993) ? t273993 : Value(equal(get(N8_113168, NM(1913), SITE(180785)), TX(2897))); }); !truthy(t274000) ? t274000 : Value((less(({ Value t273995; t273995 = ({ const Value t273996 = t_113156; if (t273996.none()) goto L273994; get(t273996, NM(2001), SITE(180786)); }); L273994: t273995; }), Value(0.0), 2) || less(({ Value t273998; t273998 = ({ const Value t273999 = t_113156; if (t273999.none()) goto L273997; get(t273999, NM(2008), SITE(180787)); }); L273997: t273998; }), Value(0.0), 2))); }))) {
(void)({ const double t274001 = 0.0; set(get(H7_113167, NM(1072), SITE(180788)), NM(2034), Value(t274001), SITE(180789)); t274001; });
}
Value u_113190 = ({ Value t274003; t274003 = ({ const Value t274004 = H7_113167; if (t274004.none()) goto L274002; const Value t274005 = get(t274004, NM(655), SITE(180790)); if (t274005.none()) goto L274002; ({ const Value t274006[] = {q2_113157, me_113165}; call(t274005, t274004, t274006, uint32_t(2)); }); }); L274002: t274003; });
if (truthy(u_113190)) {
{
if (truthy(({ const Value t274007 = get(u_113190, NM(2057), SITE(180791)); truthy(t274007) ? t274007 : get(u_113190, NM(3921), SITE(180792)); }))) {
(void)({ const Value t274008 = W9_113164; ({ const Value t274009[] = {get(u_113190, NM(2057), SITE(180793)), get(u_113190, NM(3921), SITE(180794))}; invoke(t274008, NM(2), SITE(180795), t274009, uint32_t(2)); }); });
}
if (truthy(get(u_113190, NM(2048), SITE(180796)))) {
(void)({ const Value t274010 = W9_113164; ({ const Value t274011[] = {get(u_113190, NM(2048), SITE(180797))}; invoke(t274010, NM(2048), SITE(180798), t274011, uint32_t(1)); }); });
}
if (less(get(u_113190, NM(3004), SITE(180799)), Value(0.3), 1)) {
(void)({ const Value t274012 = self; ({ const Value t274013[] = {Value((num(get(u_113190, NM(3004), SITE(180800))) / 5.0)), Value(({ const double t274014 = (-num(get(u_113190, NM(271), SITE(180801)))); truthy(t274014) ? t274014 : 1.0; }))}; invoke(t274012, NM(1852), SITE(180802), t274013, uint32_t(2)); }); });
}
if (truthy(({ const Value t274015 = get(u_113190, NM(2048), SITE(180803)); !truthy(t274015) ? t274015 : Value(!off3_113171); }))) {
(void)({ const Value t274016 = self; invoke(t274016, NM(691), SITE(180804), nullptr, uint32_t(0)); });
}
(void)({ const Value t274017 = get(W9_113164, NM(8), SITE(180805)); set(me_113165, NM(8), t274017, SITE(180806)); t274017; });
}
}
if (!truthy(H7_113167)) {
(void)({ const Value t274018 = self; ({ const Value t274019[] = {q2_113157, made(SHAPE(2723), {s2_113161, get(W9_113164, NM(8), SITE(180807)), v_113158, Value(({ Value t274021 = ({ const Value t274020[] = {Value(((num(get(W9_113164, NM(2222), SITE(180808))) - 0.4) / 0.6))}; call(G.clamp33_5535, undefined, t274020, uint32_t(1)); }); (num(t274021) * (1.0 - num(get(W9_113164, NM(442), SITE(180809))))); })), (truthy(get(self, NM(3048), SITE(180811))) ? get(W9_113164, NM(2061), SITE(180810)) : Value(0.0))})}; invoke(t274018, NM(1028), SITE(180812), t274019, uint32_t(2)); }); });
}
if (truthy(({ Value t274023; t274023 = ({ const Value t274025 = ({ const Value t274024 = H7_113167; if (t274024.none()) goto L274022; get(t274024, NM(219), SITE(180813)); }); if (t274025.none()) goto L274022; get(t274025, NM(1567), SITE(180814)); }); L274022: t274023; }))) {
(void)({ const Value t274026 = get(self, NM(2131), SITE(180815)); ({ const Value t274027[] = {q2_113157, made(SHAPE(2724), {H7_113167, s2_113161, get(W9_113164, NM(8), SITE(180816)), Value(!!truthy(({ Value t274029; t274029 = ({ const Value t274030 = get(tour2_113159, NM(3871), SITE(180817)); const Value t274031 = get(t274030, NM(3195), SITE(180818)); if (t274031.none()) goto L274028; call(t274031, t274030, nullptr, uint32_t(0)); }); L274028: t274029; })))})}; invoke(t274026, NM(655), SITE(180819), t274027, uint32_t(2)); }); });
}
double slide4_113191 = ({ Value t274033 = ({ const Value t274032[] = {Value(((num(get(W9_113164, NM(2222), SITE(180820))) - 0.4) / 0.6))}; call(G.clamp33_5535, undefined, t274032, uint32_t(1)); }); (num(t274033) * (1.0 - num(get(W9_113164, NM(442), SITE(180821))))); });
if (truthy(get(tour2_113159, NM(2217), SITE(180822)))) { (void)({ Value t274036 = get(tour2_113159, NM(2217), SITE(180826)); ({ const double t274035 = (slide4_113191 * Jpow(num(({ const Value t274034[] = {made(SHAPE(2722), {Value((less(get(X_113172, NM(729), SITE(180823)), Value(0.2), 1) ? 1.0 : 0.0)), get(X_113172, NM(1393), SITE(180824)), get(X_113172, NM(3188), SITE(180825))})}; call(G.ground5_5259, undefined, t274034, uint32_t(1)); })), 2.0)); set(t274036, NM(1184), Value(t274035), SITE(180827)); t274035; }); });
 }
(void)({ Value t274038; t274038 = ({ const Value t274039 = get(self, NM(234), SITE(180828)); if (t274039.none()) goto L274037; const Value t274040 = get(t274039, NM(732), SITE(180829)); if (t274040.none()) goto L274037; ({ const Value t274041[] = {q2_113157, made(SHAPE(2725), {s2_113161, get(W9_113164, NM(8), SITE(180830)), v_113158, ({ const Value t274045 = ({ Value t274043; t274043 = ({ const Value t274044 = get(tour2_113159, NM(2217), SITE(180831)); if (t274044.none()) goto L274042; get(t274044, NM(1184), SITE(180832)); }); L274042: t274043; }); truthy(t274045) ? t274045 : Value(0.0); }), (truthy(get(self, NM(3048), SITE(180835))) ? ({ const Value t274047 = ({ const Value t274046 = free4_113166; !truthy(t274046) ? t274046 : get(W9_113164, NM(2061), SITE(180833)); }); truthy(t274047) ? t274047 : Value((less(get(W9_113164, NM(8), SITE(180834)), Value(0.0), 1) ? 1.0 : (-1.0))); }) : Value(0.0)), ({ const Value t274052 = ({ Value t274049; t274049 = ({ const Value t274051 = ({ const Value t274050 = N8_113168; if (t274050.none()) goto L274048; get(t274050, NM(785), SITE(180836)); }); if (t274051.none()) goto L274048; get(t274051, NM(499), SITE(180837)); }); L274048: t274049; }); truthy(t274052) ? t274052 : Value(0.0); }), Value(!!truthy(({ Value t274054; t274054 = ({ const Value t274056 = ({ const Value t274055 = N8_113168; if (t274055.none()) goto L274053; get(t274055, NM(785), SITE(180838)); }); if (t274056.none()) goto L274053; get(t274056, NM(1326), SITE(180839)); }); L274053: t274054; }))), ({ const Value t274057[] = {({ const Value t274058 = get(tour2_113159, NM(3871), SITE(180840)); invoke(t274058, NM(1146), SITE(180841), nullptr, uint32_t(0)); })}; call(G.bodyOf_127, undefined, t274057, uint32_t(1)); })})}; call(t274040, t274039, t274041, uint32_t(2)); }); }); L274037: t274038; });
if (truthy(get(tour2_113159, NM(2540), SITE(180842)))) {
(void)({ Value t274065 = get(tour2_113159, NM(2540), SITE(180847)); ({ const double t274064 = ({ double t274063 = (num(({ const Value t274062 = ({ Value t274060; t274060 = ({ const Value t274061 = f5451(get(self, NM(6), SITE(180843))); if (t274061.none()) goto L274059; get(t274061, NM(392), SITE(180844)); }); L274059: t274060; }); truthy(t274062) ? t274062 : Value(9.0); })) * firm2_113180); (t274063 / num(get(get(self, NM(273), SITE(180845)), NM(2020), SITE(180846)))); }); set(t274065, NM(1159), Value(t274064), SITE(180848)); t274064; }); });
}
Value B14_113192 = get(self, NM(683), SITE(180849)); bool kept17_113193 = (truthy(free4_113166) ? (less(get(g_113163, NM(677), SITE(180850)), Value(0.0), 1) && equal(get(get(g_113163, NM(2548), SITE(180851)), NM(683), SITE(180852)), Value(0.0))) : !truthy(({ const Value t274066 = get(get(g_113163, NM(2548), SITE(180853)), NM(683), SITE(180854)); !t274066.none() ? t274066 : Value((truthy(get(g_113163, NM(677), SITE(180855))) ? 1.0 : 0.0)); }))); bool told5_113194 = less(get(g_113163, NM(677), SITE(180856)), Value(2.0), 0);
if (truthy(({ const Value t274071 = ({ const bool t274067 = kept17_113193; !t274067 ? Value(t274067) : H7_113167; }); !truthy(t274071) ? t274071 : Value(equal(({ Value t274069; t274069 = ({ const Value t274070 = N8_113168; if (t274070.none()) goto L274068; get(t274070, NM(1913), SITE(180857)); }); L274068: t274069; }), TX(2897))); }))) {
(void)({ const bool t274072 = true; set(H7_113167, NM(1316), Value(t274072), SITE(180858)); t274072; });
}
if ((told5_113194 || kept17_113193)) {
(void)({ const Value t274073 = B14_113192; ({ const Value t274074[] = {made(SHAPE(2726), {s2_113161, v_113158, at19_113184, Value(firm2_113180), get(get(self, NM(273), SITE(180859)), NM(186), SITE(180860)), Value((kept17_113193 ? 0.78 : 0.86))})}; invoke(t274073, NM(256), SITE(180861), t274074, uint32_t(1)); }); });
}
(void)({ const Value t274088 = (((kept17_113193 && less(v_113158, Value(0.0), 1)) && !equal(({ Value t274085; t274085 = ({ const Value t274087 = ({ const Value t274086 = get(tour2_113159, NM(2540), SITE(180871)); if (t274086.none()) goto L274084; get(t274086, NM(219), SITE(180872)); }); if (t274087.none()) goto L274084; get(t274087, NM(1913), SITE(180873)); }); L274084: t274085; }), TX(2896))) ? ({ const Value t274075 = B14_113192; ({ const Value t274076[] = {made(SHAPE(2727), {v_113158, q2_113157, get(g_113163, NM(2027), SITE(180862)), get(g_113163, NM(392), SITE(180863)), Value(((firm2_113180 * 10.5) * load_113185))})}; invoke(t274075, NM(400), SITE(180864), t274076, uint32_t(1)); }); }) : (((((told5_113194 && !truthy(free4_113166)) && less(v_113158, Value(8.0), 1)) && less(v_113158, Value((num(get(B14_113192, NM(13), SITE(180867))) - 1.0)), 1)) && equal(({ Value t274081; t274081 = ({ const Value t274083 = ({ const Value t274082 = get(tour2_113159, NM(2540), SITE(180868)); if (t274082.none()) goto L274080; get(t274082, NM(219), SITE(180869)); }); if (t274083.none()) goto L274080; get(t274083, NM(1913), SITE(180870)); }); L274080: t274081; }), TX(2897))) ? made(SHAPE(2705), {Value(0.0), Value(({ Value t274079 = ({ const Value t274077 = get(g_113163, NM(2027), SITE(180865)); truthy(t274077) ? t274077 : Value(0.0); }); Jmin(num(t274079), num(({ const Value t274078[] = {Value(((num(add(get(B14_113192, NM(13), SITE(180866)), Value(2.0))) - num(v_113158)) / 3.0))}; call(G.clamp33_5535, undefined, t274078, uint32_t(1)); }))); })), Value(true), Value(array())}) : null)); set(self, NM(1583), t274088, SITE(180874)); t274088; });
(void)({ const Value t274091 = ((told5_113194 && !kept17_113193) ? ({ const Value t274089 = B14_113192; ({ const Value t274090[] = {v_113158, q2_113157}; invoke(t274089, NM(626), SITE(180875), t274090, uint32_t(2)); }); }) : null); set(self, NM(626), t274091, SITE(180876)); t274091; });
if (truthy(({ const Value t274096 = ({ const Value t274095 = get(tour2_113159, NM(662), SITE(180877)); !truthy(t274095) ? t274095 : ({ Value t274093; t274093 = ({ const Value t274094 = H7_113167; if (t274094.none()) goto L274092; get(t274094, NM(2608), SITE(180878)); }); L274092: t274093; }); }); !truthy(t274096) ? t274096 : Value(less(v_113158, Value((-1.0)), 1)); }))) {
{
(void)({ const Value t274097 = B14_113192; ({ const Value t274098[] = {made(SHAPE(2726), {s2_113161, v_113158, at19_113184, Value(firm2_113180), get(get(self, NM(273), SITE(180879)), NM(186), SITE(180880)), Value(0.74)})}; invoke(t274097, NM(256), SITE(180881), t274098, uint32_t(1)); }); });
double want_113203 = Jmin((num(get(B14_113192, NM(13), SITE(180882))) - 1.0), 50.0);
{ double i_113205 = 0.0;
for (; ({ double t274101 = i_113205; less(Value(t274101), ({ const Value t274100 = get(H7_113167, NM(126), SITE(180883)); truthy(t274100) ? t274100 : Value(0.0); }), 0); }); (i_113205 = (i_113205 + 1.0))) {
{
Value b_113206 = ({ Value t274102 = get(H7_113167, NM(292), SITE(180884)); element(t274102, i_113205); }); double gap3_113207 = ({ double t274105 = (num(get(b_113206, NM(103), SITE(180885))) - num(s2_113161)); (t274105 - (num(({ Value t274104 = ({ const Value t274103 = get(b_113206, NM(85), SITE(180886)); truthy(t274103) ? t274103 : Value(4.0); }); add(t274104, get(me_113165, NM(85), SITE(180887))); })) / 2.0)); });
if (truthy(({ const Value t274112 = ({ const Value t274108 = ({ const Value t274107 = ({ const bool t274106 = equal(b_113206, get(H7_113167, NM(1072), SITE(180888))); t274106 ? Value(t274106) : get(b_113206, NM(1072), SITE(180889)); }); truthy(t274107) ? t274107 : Value(less(get(b_113206, NM(103), SITE(180890)), s2_113161, 2)); }); truthy(t274108) ? t274108 : Value((gap3_113207 > 220.0)); }); truthy(t274112) ? t274112 : Value(({ double t274111 = std::fabs(({ Value t274109 = get(b_113206, NM(8), SITE(180891)); (num(t274109) - num(get(W9_113164, NM(8), SITE(180892)))); })); (t274111 > ((num(({ Value t274110 = get(b_113206, NM(4), SITE(180893)); add(t274110, get(me_113165, NM(4), SITE(180894))); })) / 2.0) + 0.4)); })); }))) {
continue;
}
(void)(want_113203 = ({ double t274114 = want_113203; Jmin(t274114, (({ double t274113 = Jmax(0.0, num(get(b_113206, NM(296), SITE(180895)))); (t274113 + std::sqrt(((2.0 * 5.0) * Jmax(0.0, ((gap3_113207 - 4.0) - (0.3 * num(v_113158))))))); }) - ((gap3_113207 < 4.0) ? 1.0 : 0.0))); }));
}
} }
double over25_113204 = (num(v_113158) - want_113203);
(void)({ const Value t274117 = made(SHAPE(2705), {((over25_113204 > 0.3) ? ({ const Value t274115[] = {Value((0.15 + (over25_113204 * 0.2)))}; call(G.clamp33_5535, undefined, t274115, uint32_t(1)); }) : Value(0.0)), Value((num(({ const Value t274116[] = {Value(((-over25_113204) / 3.0))}; call(G.clamp33_5535, undefined, t274116, uint32_t(1)); })) * 0.9)), Value(true), Value(array())}); set(self, NM(1583), t274117, SITE(180896)); t274117; });
if (truthy(({ const bool t274119 = !truthy(({ const Value t274118 = get(tour2_113159, NM(3871), SITE(180897)); invoke(t274118, NM(1495), SITE(180898), nullptr, uint32_t(0)); })); !t274119 ? Value(t274119) : t_113156; }))) {
{
double k_113208 = (truthy(get(t_113156, NM(2607), SITE(180905))) ? 0.0 : ((less(get(t_113156, NM(38), SITE(180902)), Value(1.0), 0) || (({ Value t274121 = get(t_113156, NM(0), SITE(180903)); less(t274121, Value((num(get(t_113156, NM(2006), SITE(180904))) * 0.9)), 1); }) && less(v_113158, Value(3.0), 1))) ? 1.0 : ((less(get(t_113156, NM(38), SITE(180899)), Value(1.0), 1) && ({ Value t274120 = get(t_113156, NM(0), SITE(180900)); less(t274120, Value((num(get(t_113156, NM(2006), SITE(180901))) * 0.42)), 0); })) ? (-1.0) : 0.0)));
if (less(get(self, NM(893), SITE(180906)), Value(0.0), 1)) {
{
(void)({ const double t274122 = 0.0; set(get(self, NM(1583), SITE(180907)), NM(2027), Value(t274122), SITE(180908)); t274122; });
if ((({ const Value t274123 = self; const Value t274125 = get(t274123, NM(893), SITE(180909)); const double t274126 = (num(t274125) - num(q2_113157)); set(t274123, NM(893), Value(t274126), SITE(180910)); t274126; }) <= 0.0)) {
{
(void)({ const double t274127 = 0.8; set(self, NM(224), Value(t274127), SITE(180911)); t274127; });
(void)({ const Value t274128 = get(tour2_113159, NM(3871), SITE(180912)); ({ const Value t274129[] = {TX(5200), made(SHAPE(107), {get(self, NM(4216), SITE(180913))})}; invoke(t274128, NM(2539), SITE(180914), t274129, uint32_t(2)); }); });
}
}
}
} else {
if (truthy(({ const bool t274132 = (({ const double t274131 = (num(({ const Value t274130 = get(self, NM(224), SITE(180915)); truthy(t274130) ? t274130 : Value(0.0); })) - num(q2_113157)); set(self, NM(224), Value(t274131), SITE(180916)); t274131; }) <= 0.0); !t274132 ? Value(t274132) : Value(k_113208); }))) {
{
(void)({ const double t274133 = k_113208; set(self, NM(4216), Value(t274133), SITE(180917)); t274133; });
(void)({ const double t274134 = 0.25; set(self, NM(893), Value(t274134), SITE(180918)); t274134; });
}
}
}
}
}
}
} else {
(void)({ const double t274135 = 0.0; set(self, NM(893), Value(t274135), SITE(180919)); t274135; });
}
if (truthy(get(W9_113164, NM(610), SITE(180920)))) {
(void)({ const Value t274136 = made(SHAPE(2705), {Value(0.0), Value(0.0), Value(true), Value(array())}); set(self, NM(1583), t274136, SITE(180921)); t274136; });
} else {
if (truthy(({ const Value t274140 = ({ Value t274138; t274138 = ({ const Value t274139 = N8_113168; if (t274139.none()) goto L274137; get(t274139, NM(785), SITE(180922)); }); L274137: t274138; }); !truthy(t274140) ? t274140 : Value(!truthy(get(get(N8_113168, NM(785), SITE(180923)), NM(449), SITE(180924)))); }))) {
(void)({ const Value t274141 = made(SHAPE(2728), {Value(0.0), Value(array()), Value(0.0), Value(true)}); set(self, NM(1583), t274141, SITE(180925)); t274141; });
}
}
return W9_113164;
}
// note2 168168
Value w19804(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113536 = c[0]; Value long4_113537 = c[1]; 
(void)({ const Value t275621 = made(SHAPE(2761), {k_113536, get(self, NM(507), SITE(182551)), long4_113537}); set(self, NM(781), t275621, SITE(182552)); t275621; });
return undefined;
}
// function 168749
Value w19873(const Call& c) { (void)c;   Box* L5_113906 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_113914 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_113915 = c[0]; Value i2_113916 = c[1]; 
if (({ Value t276958 = element(q3_113915, 2.0); less(t276958, element(({ Value t276957 = L5_113906->v; element(t276957, k_113914->v); }), 2.0), 3); })) {
(void)(k_113914->v = i2_113916);
}
return undefined;
}
// function 169351
Value w19935(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_114174 = c[0]; 
if (truthy(get(self, NM(4033), SITE(184635)))) {
{
(void)({ const Value t277476 = e_114174; invoke(t277476, NM(3912), SITE(184636), nullptr, uint32_t(0)); });
(void)({ const Value t277477 = e_114174; invoke(t277477, NM(2574), SITE(184637), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 169358
Value w19936(const Call& c) { (void)c;     Value v_114175 = c[0]; 
return element(v_114175, 0.0);
}
// fetch 169465
static Sleeper g19952(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_114198 = c[0]; 
{ bool t277590 = false; Value t277589; try {
Value r4_114199 = (co_await Wait{({ const Value t277591[] = {({ const Value t277592[] = {glue({TX(14833), n3_114198, TX(14834)}), TX(13947)}; construct(global(NM(3575), SITE(184761)), t277592, uint32_t(2)); })}; call(global(NM(1329), SITE(184760)), undefined, t277591, uint32_t(1)); })});
if (!truthy(get(r4_114199, NM(1336), SITE(184762)))) {
throw Thrown{({ const Value t277593[] = {get(r4_114199, NM(2865), SITE(184763))}; construct(global(NM(1619), SITE(184764)), t277593, uint32_t(1)); })};
}
Value b_114200 = (co_await Wait{({ const Value t277594 = r4_114199; invoke(t277594, NM(4048), SITE(184765), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(159), SITE(184766)))) {
(void)({ const Value t277595 = get(self, NM(3393), SITE(184767)); ({ const Value t277596[] = {listed({n3_114198, ({ const Value t277597[] = {({ const Value t277598[] = {b_114200}; construct(global(NM(77), SITE(184768)), t277598, uint32_t(1)); })}; construct(G.Jpg_5595, t277597, uint32_t(1)); })})}; invoke(t277595, NM(2), SITE(184769), t277596, uint32_t(1)); }); });
}
}
 catch (Thrown& t277588) { t277590 = true; t277589 = t277588.v; } if (t277590) { Value e_114201 = t277589;
(void)({ const Value t277599 = global(NM(2510), SITE(184770)); ({ const Value t277600[] = {TX(14835), n3_114198, get(e_114201, NM(2831), SITE(184771))}; invoke(t277599, NM(32), SITE(184772), t277600, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w19952(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19952(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rail4 169642
Value f19966(double y02_114300, double y12_114301, Value col_114302, Value x_114245, Value ZS_114267, double K2_114262, Value s2_114298, double hy2_114253, double high4_114258, double vx_114252, double eye5_114264, double bend4_114260) { 
(void)({ const Value t277869 = col_114302; set(x_114245, NM(27), t277869, SITE(185041)); t277869; });
(void)({ const Value t277870 = x_114245; invoke(t277870, NM(119), SITE(185042), nullptr, uint32_t(0)); });
{ double i_114303 = 0.0;
for (; ({ double t277872 = i_114303; less(Value(t277872), lengthOf(ZS_114267, SITE(185043)), 0); }); (i_114303 = (i_114303 + 1.0))) {
{
Value z_114304 = element(ZS_114267, i_114303); double q2_114305 = ({ double t277873 = f19963(z_114304, hy2_114253, high4_114258, K2_114262); (t277873 - ((y12_114301 * K2_114262) / num(z_114304))); });
if (truthy(i_114303)) { (void)({ const Value t277874 = x_114245; ({ const Value t277875[] = {Value(f19962((num(s2_114298) * 7.1), z_114304, vx_114252, eye5_114264, bend4_114260, K2_114262)), Value(q2_114305)}; invoke(t277874, NM(276), SITE(185044), t277875, uint32_t(2)); }); });
 } else { (void)({ const Value t277876 = x_114245; ({ const Value t277877[] = {Value(f19962((num(s2_114298) * 7.1), z_114304, vx_114252, eye5_114264, bend4_114260, K2_114262)), Value(q2_114305)}; invoke(t277876, NM(326), SITE(185045), t277877, uint32_t(2)); }); });
 }
}
} }
{ double i_114306 = (num(lengthOf(ZS_114267, SITE(185046))) - 1.0);
for (; (i_114306 >= 0.0); (i_114306 = (i_114306 - 1.0))) {
(void)({ const Value t277879 = x_114245; ({ const Value t277880[] = {Value(({ double t277881 = (num(s2_114298) * 7.1); f19962(t277881, element(ZS_114267, i_114306), vx_114252, eye5_114264, bend4_114260, K2_114262); })), Value(({ double t277882 = f19963(element(ZS_114267, i_114306), hy2_114253, high4_114258, K2_114262); (t277882 - ((y02_114300 * K2_114262) / num(element(ZS_114267, i_114306)))); }))}; invoke(t277879, NM(276), SITE(185047), t277880, uint32_t(2)); }); });
} }
(void)({ const Value t277883 = x_114245; invoke(t277883, NM(204), SITE(185048), nullptr, uint32_t(0)); });
return undefined;
}
// ball4 169785
Value f19971(Value X_114370, double Y_114371, double r4_114372, Value l_114373, Value x_114355) { 
Value g_114374 = ({ const Value t277985 = x_114355; ({ const Value t277986[] = {X_114370, Value(Y_114371), Value(0.0), X_114370, Value(Y_114371), Value(r4_114372)}; invoke(t277985, NM(44), SITE(185116), t277986, uint32_t(6)); }); });
for (Walk t277987(l_114373); t277987.next();) { const Value t277988 = listOf(t277987.now()); Value a2_114375 = element(t277988, 0.0); Value c2_114376 = element(t277988, 1.0);
(void)({ const Value t277989 = g_114374; ({ const Value t277990[] = {a2_114375, c2_114376}; invoke(t277989, NM(45), SITE(185117), t277990, uint32_t(2)); }); });
}
return g_114374;
}
// ok2 169827
Value f19974(Value c2_114382, Value m3_114379) { 
return ({ const Value t278010 = c2_114382; !truthy(t278010) ? t278010 : Value((!truthy(({ const Value t278004 = c2_114382; ({ const Value t278005[] = {TX(978)}; invoke(t278004, NM(202), SITE(185125), t278005, uint32_t(1)); }); })) || !truthy(({ const Value t278008 = ({ const Value t278006 = global(NM(50), SITE(185126)); ({ const Value t278007[] = {m3_114379}; invoke(t278006, NM(112), SITE(185127), t278007, uint32_t(1)); }); }); ({ const Value t278009[] = {Value(function(w19975, "", 1, {m3_114379, c2_114382}, 2))}; invoke(t278008, NM(73), SITE(185128), t278009, uint32_t(1)); }); })))); });
}
Value w19974(const Call& c) { (void)c; const Value m3_114379 = c.fn->held_()[0]; return Value(f19974(c[0], m3_114379)); }
// test 170156
Value w20022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t278430 = Value(array()); set(self, NM(1985), t278430, SITE(185506)); t278430; });
(void)({ const Value t278431 = self; ({ const Value t278432[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t278431, NM(1080), SITE(185507), t278432, uint32_t(3)); }); });
(void)({ const Value t278433 = self; ({ const Value t278434[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t278433, NM(1080), SITE(185508), t278434, uint32_t(4)); }); });
(void)({ const Value t278435 = self; ({ const Value t278436[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t278435, NM(1080), SITE(185509), t278436, uint32_t(4)); }); });
(void)({ const Value t278437 = self; ({ const Value t278438[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t278437, NM(1080), SITE(185510), t278438, uint32_t(4)); }); });
{ double i_114496 = 0.0;
for (; (i_114496 < 9.0); (i_114496 = (i_114496 + 1.0))) {
(void)({ const Value t278440 = self; ({ const Value t278441[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_114496 * 75.0)))}; invoke(t278440, NM(1080), SITE(185511), t278441, uint32_t(4)); }); });
} }
return undefined;
}
// step 170855
Value w20059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_114730 = c[0]; Value H7_114731 = c[1]; Value front7_114732 = c[2]; Value back6_114733 = c[3]; 
if (truthy(get(self, NM(4011), SITE(186293)))) {
return ({ const Value t279207[] = {dt_114730, H7_114731, front7_114732, back6_114733}; call(superGet(HOMECLASS, NM(655), false, self), self, t279207, uint32_t(4)); });
}
(void)({ const Value t279208 = self; const Value t279210 = get(t279208, NM(507), SITE(186294)); const Value t279211 = add(t279210, dt_114730); set(t279208, NM(507), t279211, SITE(186295)); t279211; });
Value l_114734 = get(self, NM(117), SITE(186296));
{ double i_114735 = (num(lengthOf(l_114734, SITE(186297))) - 1.0);
for (; (i_114735 >= 0.0); (i_114735 = (i_114735 - 1.0))) {
if (truthy(({ const bool t279214 = (({ Value t279213 = get(self, NM(507), SITE(186298)); (num(t279213) - num(get(element(l_114734, i_114735), NM(446), SITE(186299)))); }) > 1.5); !t279214 ? Value(t279214) : get(get(H7_114731, NM(2608), SITE(186300)), NM(450), SITE(186301)); }))) {
{
(void)({ const Value t279215 = get(self, NM(1633), SITE(186302)); ({ const Value t279216[] = {get(element(l_114734, i_114735), NM(1291), SITE(186303))}; invoke(t279215, NM(115), SITE(186304), t279216, uint32_t(1)); }); });
(void)({ const Value t279217 = l_114734; ({ const Value t279218[] = {Value(i_114735), Value(1.0)}; invoke(t279217, NM(540), SITE(186305), t279218, uint32_t(2)); }); });
}
}
} }
for (Walk t279219(l_114734); t279219.next();) { Value o_114736 = t279219.now();
{
if (less(get(get(o_114736, NM(127), SITE(186306)), NM(1245), SITE(186307)), Value(99.0), 0)) {
(void)f5540(o_114736, dt_114730);
}
(void)({ const Value t279220 = get(o_114736, NM(8), SITE(186308)); set(o_114736, NM(428), t279220, SITE(186309)); t279220; });
(void)({ const double t279222 = ({ Value t279221 = get(o_114736, NM(8), SITE(186310)); (num(t279221) / G.LANE_288); }); set(o_114736, NM(81), Value(t279222), SITE(186311)); t279222; });
(void)({ const double t279224 = ({ Value t279223 = get(o_114736, NM(861), SITE(186312)); std::atan2(num(t279223), Jmax(5.0, num(get(o_114736, NM(296), SITE(186313))))); }); set(o_114736, NM(858), Value(t279224), SITE(186314)); t279224; });
(void)({ const double t279226 = Jmax(0.0, Jround(({ Value t279225 = get(o_114736, NM(8), SITE(186315)); (num(t279225) / G.LANE_288); }))); set(o_114736, NM(753), Value(t279226), SITE(186316)); t279226; });
}
}
return undefined;
}
// then 172065
Value w20148(const Call& c) { (void)c;     Value x_114967 = c[0]; Value k_114968 = c[1]; 
return (equal(k_114968, TX(3556)) ? listed({listed({TX(3496), TX(15056), TX(14960)})}) : listed({listed({TX(3496), TX(15057), TX(15058)})}));
}
// act 172066
Value w20149(const Call& c) { (void)c;     Value x_114969 = c[0]; Value k_114970 = c[1]; 
(void)({ Value t279922 = get(x_114969, NM(116), SITE(187180)); ({ const double t279921 = (equal(k_114970, TX(3556)) ? 1.0 : 0.0); set(t279922, NM(2225), Value(t279921), SITE(187181)); t279921; }); });
return undefined;
}
// only 172124
Value w20168(const Call& c) { (void)c;     Value x_114986 = c[0]; 
return Value(!truthy(get(x_114986, NM(154), SITE(187189))));
}
// kindOf8 173442
Value w20431(const Call& c) { Globals& G = *now_; (void)c;     Value i_115274 = c[0]; 
return ({ const Value t280171 = ({ Value t280169; t280169 = ({ const Value t280170 = element(G.CARS6_5749, i_115274); if (t280170.none()) goto L280168; get(t280170, NM(83), SITE(187565)); }); L280168: t280169; }); truthy(t280171) ? t280171 : TX(2744); });
}
// function 173630
Value w20466(const Call& c) { Globals& G = *now_; (void)c;   const Value part3_115327 = c.fn->held_()[0];  Value m3_115328 = c[0]; Value x_115329 = c[1]; 
return (equal(get(({ Value t280270 = G.FAULTS_5771; element(t280270, get(x_115329, NM(116), SITE(187626))); }), NM(1946), SITE(187627)), part3_115327) ? Value((num(m3_115328) * ({ Value t280269 = get(({ Value t280267 = G.FAULTS_5771; element(t280267, get(x_115329, NM(116), SITE(187623))); }), NM(785), SITE(187624)); Jpow(num(t280269), num(({ const Value t280268 = get(x_115329, NM(127), SITE(187625)); !t280268.none() ? t280268 : Value(1.0); }))); }))) : m3_115328);
}
// score 173783
Value w20512(const Call& c) { (void)c;     Value s2_115430 = c[0]; Value cls_115431 = c[1]; Value id_115432 = c[2]; Value p_115433 = c[3]; 
Value o_115434 = ({ const Value t280449 = element(get(s2_115430, NM(2289), SITE(187759)), cls_115431); const Value t280450 = id_115432; Value t280448 = element(t280449, t280450); if (!truthy(t280448)) { t280448 = Value(array()); put(t280449, t280450, t280448); } t280448; });
(void)({ const Value t280451 = p_115433; put(o_115434, Value((std::ceil((num(get(s2_115430, NM(2136), SITE(187760))) / 2.0)) - 1.0)), t280451); t280451; });
return undefined;
}
// learn 173832
Value w20527(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115456 = c[0]; Value k_115457 = c[1]; 
if (!truthy(get(car3_115456, NM(2182), SITE(187787)))) {
(void)({ const Value t280506 = ({ const Value t280501[] = {({ const Value t280502[] = {({ Value t280505 = ({ const Value t280503 = get(car3_115456, NM(2201), SITE(187788)); truthy(t280503) ? t280503 : Value(0.0); }); add(t280505, Value(((100.0 - num(({ const Value t280504 = get(car3_115456, NM(2201), SITE(187789)); truthy(t280504) ? t280504 : Value(0.0); }))) * num(k_115457)))); }), Value(0.0), Value(100.0)}; call(G.clamp42_5734, undefined, t280502, uint32_t(3)); })}; call(G.r2_5735, undefined, t280501, uint32_t(1)); }); set(car3_115456, NM(2201), t280506, SITE(187790)); t280506; });
}
return undefined;
}
// told3 173838
Value w20530(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115460 = c[0]; 
return ({ const Value t280511[] = {Value(((num(({ const Value t280512 = get(car3_115460, NM(2201), SITE(187795)); truthy(t280512) ? t280512 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp42_5734, undefined, t280511, uint32_t(1)); });
}
// tier 174107
Value w20570(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115517 = c[0]; 
return Value((truthy(({ const Value t280643 = ({ const Value t280642 = ({ const Value t280641 = get(get(s2_115517, NM(2295), SITE(187895)), NM(2351), SITE(187896)); truthy(t280641) ? t280641 : get(get(s2_115517, NM(2295), SITE(187897)), NM(2990), SITE(187898)); }); truthy(t280642) ? t280642 : get(get(s2_115517, NM(2295), SITE(187899)), NM(137), SITE(187900)); }); truthy(t280643) ? t280643 : Value(less(get(s2_115517, NM(91), SITE(187901)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t280640 = ({ const Value t280639 = ({ const Value t280638 = ({ const Value t280637 = get(get(s2_115517, NM(2295), SITE(187886)), NM(1895), SITE(187887)); truthy(t280637) ? t280637 : get(get(s2_115517, NM(2295), SITE(187888)), NM(1819), SITE(187889)); }); truthy(t280638) ? t280638 : get(get(s2_115517, NM(2295), SITE(187890)), NM(1747), SITE(187891)); }); truthy(t280639) ? t280639 : get(get(s2_115517, NM(2295), SITE(187892)), NM(34), SITE(187893)); }); truthy(t280640) ? t280640 : Value(less(get(s2_115517, NM(91), SITE(187894)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t280636 = ({ const Value t280633[] = {({ const Value t280634 = global(NM(50), SITE(187882)); ({ const Value t280635[] = {get(s2_115517, NM(2295), SITE(187883))}; invoke(t280634, NM(1419), SITE(187884), t280635, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t280633, uint32_t(1)); }); truthy(t280636) ? t280636 : Value(less(get(s2_115517, NM(91), SITE(187885)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// function 174283
Value w20651(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115587 = c.fn->held_()[0];  Value c2_115588 = c[0]; 
return ({ const Value t280756 = ({ const Value t280753[] = {s2_115587, c2_115588}; call(G.fit2_5917, undefined, t280753, uint32_t(2)); }); !truthy(t280756) ? t280756 : ({ const Value t280754 = get(c2_115588, NM(2147), SITE(187996)); ({ const Value t280755[] = {Value(function(w20652, "", 1, {}, 2))}; invoke(t280754, NM(73), SITE(187997), t280755, uint32_t(1)); }); }); });
}
// text 174284
Value w20658(const Call& c) { (void)c;      
return TX(16002);
}
// final 174736
Value w20718(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115757 = c[0]; Value id_115758 = c[1]; Value fd_115759 = c[2]; Value t281347 = c[3]; if (t281347.undef()) t281347 = TX(3155); Value who3_115760 = t281347; 
(void)({ const Value t281348[] = {s2_115757}; call(G.free2_5926, undefined, t281348, uint32_t(1)); });
Value c2_115761 = ({ const Value t281349[] = {s2_115757, id_115758}; call(G.own8_5853, undefined, t281349, uint32_t(2)); }); Value p_115762 = ({ const Value t281350[] = {({ Value t281352; t281352 = ({ const Value t281353 = c2_115761; if (t281353.none()) goto L281351; get(t281353, NM(532), SITE(188426)); }); L281351: t281352; }), who3_115760}; call(G.finalPrice_5932, undefined, t281350, uint32_t(2)); });
(void)({ const Value t281354[] = {({ const Value t281363 = ({ const Value t281361 = ({ const Value t281358 = ({ const Value t281355 = c2_115761; !truthy(t281355) ? t281355 : Value(!truthy(get(c2_115761, NM(2148), SITE(188427)))); }); !truthy(t281358) ? t281358 : Value(({ Value t281357 = get(c2_115761, NM(143), SITE(188428)); less(t281357, ({ const Value t281356[] = {s2_115757}; call(G.stamp2_5852, undefined, t281356, uint32_t(1)); }), 2); })); }); !truthy(t281361) ? t281361 : ({ const Value t281359 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t281360[] = {Value(num(fd_115759))}; invoke(t281359, NM(443), SITE(188429), t281360, uint32_t(1)); }); }); }); !truthy(t281363) ? t281363 : Value(({ Value t281362 = get(c2_115761, NM(2155), SITE(188430)); !equal(t281362, Value(num(fd_115759))); })); }), TX(16086)}; call(G.need2_5925, undefined, t281354, uint32_t(2)); });
(void)({ const Value t281364[] = {s2_115757, p_115762}; call(G.cash_5928, undefined, t281364, uint32_t(2)); });
if (equal(who3_115760, TX(3155))) {
(void)({ const Value t281365[] = {s2_115757}; call(G.evening_5927, undefined, t281365, uint32_t(1)); });
}
(void)({ double t281366 = (-num(p_115762)); f5774(s2_115757, Value(t281366), (equal(who3_115760, TX(3155)) ? TX(3194) : TX(3206))); });
(void)({ const double t281367 = num(fd_115759); set(c2_115761, NM(2155), Value(t281367), SITE(188431)); t281367; });
return undefined;
}
// function 176226
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     const Value t282212 = listOf(c[0]); Value k_116012 = element(t282212, 0.0); Value x_116013 = element(t282212, 1.0); 
return listed({k_116012, ({ const Value t282213[] = {x_116013}; call(G.renamed_5980, undefined, t282213, uint32_t(1)); })});
}
// trap 176572
Value w20993(const Call& c) { Globals& G = *now_; (void)c;     Value i_116333 = c[0]; 
return element(get(element(G.T5_5754, i_116333), NM(2023), SITE(190640)), 2.0);
}
// function 177574
Value w21107(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116592 = c[0]; 
Value d_116593 = ({ const Value t284397[] = {({ const Value t284398 = get(get(c2_116592, NM(103), SITE(191577)), NM(633), SITE(191578)); !t284398.none() ? t284398 : Value(14.0); })}; call(G.dayOf4_6024, undefined, t284397, uint32_t(1)); });
if (truthy(({ const bool t284399 = less(d_116593, Value(0.5), 0); t284399 ? Value(t284399) : get(get(c2_116592, NM(103), SITE(191579)), NM(729), SITE(191580)); }))) {
return undefined;
}
Value x_116594 = get(c2_116592, NM(7), SITE(191581)); Value w_116595 = get(get(get(c2_116592, NM(887), SITE(191582)), NM(81), SITE(191583)), NM(2420), SITE(191584)); Value X0_116596 = ({ const Value t284400 = c2_116592; ({ const Value t284401[] = {add(get(w_116595, NM(7), SITE(191585)), Value(0.1))}; invoke(t284400, NM(481), SITE(191586), t284401, uint32_t(1)); }); }); Value X1_116597 = ({ const Value t284402 = c2_116592; ({ const Value t284403[] = {({ Value t284404 = get(w_116595, NM(7), SITE(191587)); add(t284404, get(w_116595, NM(4), SITE(191588))); })}; invoke(t284402, NM(481), SITE(191589), t284403, uint32_t(1)); }); }); double Y_116598 = ({ Value t284407 = get(get(c2_116592, NM(806), SITE(191590)), NM(456), SITE(191591)); (num(t284407) - ({ Value t284406 = ({ Value t284405 = get(w_116595, NM(8), SITE(191592)); add(t284405, get(w_116595, NM(140), SITE(191593))); }); (num(t284406) * num(get(get(c2_116592, NM(806), SITE(191594)), NM(152), SITE(191595)))); })); }); Value k_116599 = get(get(c2_116592, NM(806), SITE(191596)), NM(152), SITE(191597));
(void)({ const Value t284408 = glue({TX(16764), Value((0.1 * num(d_116593))), TX(22)}); set(x_116594, NM(27), t284408, SITE(191598)); t284408; });
(void)({ const Value t284409 = x_116594; invoke(t284409, NM(119), SITE(191599), nullptr, uint32_t(0)); });
(void)({ const Value t284410 = x_116594; ({ const Value t284411[] = {X0_116596, Value(Y_116598)}; invoke(t284410, NM(326), SITE(191600), t284411, uint32_t(2)); }); });
(void)({ const Value t284412 = x_116594; ({ const Value t284413[] = {X1_116597, Value(Y_116598)}; invoke(t284412, NM(276), SITE(191601), t284413, uint32_t(2)); }); });
(void)({ const Value t284414 = x_116594; ({ const Value t284415[] = {add(X1_116597, Value((1.5 * num(k_116599)))), get(get(c2_116592, NM(806), SITE(191602)), NM(8), SITE(191603))}; invoke(t284414, NM(276), SITE(191604), t284415, uint32_t(2)); }); });
(void)({ const Value t284416 = x_116594; ({ const Value t284417[] = {add(X0_116596, Value((1.1 * num(k_116599)))), get(get(c2_116592, NM(806), SITE(191605)), NM(8), SITE(191606))}; invoke(t284416, NM(276), SITE(191607), t284417, uint32_t(2)); }); });
(void)({ const Value t284418 = x_116594; invoke(t284418, NM(277), SITE(191608), nullptr, uint32_t(0)); });
(void)({ const Value t284419 = x_116594; invoke(t284419, NM(204), SITE(191609), nullptr, uint32_t(0)); });
{ double n3_116600 = 0.0;
for (; (n3_116600 < 16.0); (n3_116600 = (n3_116600 + 1.0))) {
{
const Value t284422 = listOf(({ Value t284421 = get(c2_116592, NM(174), SITE(191610)); f380(t284421, Value(0.024), Value(n3_116600), Value(13.0)); })); Value u_116601 = element(t284422, 0.0); Value r4_116602 = element(t284422, 1.0); Value a2_116603 = ({ Value t284426 = ({ const Value t284423[] = {X0_116596, add(X1_116597, Value((1.2 * num(k_116599)))), ({ const Value t284424[] = {Value(1.0)}; call(r4_116602, undefined, t284424, uint32_t(1)); })}; call(G.mix16_6027, undefined, t284423, uint32_t(3)); }); add(t284426, Value(((std::sin(({ double t284425 = (num(get(c2_116592, NM(174), SITE(191611))) * 0.3); (t284425 + n3_116600); })) * 0.06) * num(k_116599)))); });
(void)({ const Value t284427 = glue({TX(16765), Value((0.5 * std::sin((num(u_116601) * M_PI)))), TX(22)}); set(x_116594, NM(27), t284427, SITE(191612)); t284427; });
(void)({ const Value t284428 = x_116594; ({ const Value t284429[] = {a2_116603, ({ const Value t284430[] = {Value(Y_116598), get(get(c2_116592, NM(806), SITE(191613)), NM(8), SITE(191614)), u_116601}; call(G.mix16_6027, undefined, t284430, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t284428, NM(46), SITE(191615), t284429, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 177600
Value w21113(const Call& c) { (void)c;     Value c2_116611 = c[0]; 
return ({ const Value t284447 = c2_116611; ({ const Value t284448[] = {TX(1245), Value(function(w21114, "", 1, {c2_116611}, 2))}; invoke(t284447, NM(2445), SITE(191636), t284448, uint32_t(2)); }); });
}
// function 177639
Value w21129(const Call& c) { (void)c;   const double L5_116637 = num(c.fn->held_()[0]); const Value c2_116635 = c.fn->held_()[1]; const double a2_116636 = num(c.fn->held_()[2]);  Value p_116640 = c[0]; 
return ({ const Value t284507 = p_116640; ({ const Value t284508[] = {Value(0.0), Value(0.0), Value(function(w21130, "", 1, {Value(L5_116637), c2_116635}, 2)), Value(a2_116636)}; invoke(t284507, NM(638), SITE(191718), t284508, uint32_t(4)); }); });
}
// function 178100
Value w21179(const Call& c) { (void)c;     Value c2_116811 = c[0]; 
if (truthy(get(get(c2_116811, NM(103), SITE(192175)), NM(4383), SITE(192176)))) {
return undefined;
}
(void)({ const Value t284993 = c2_116811; ({ const Value t284994[] = {TX(1369), Value(function(w21180, "", 1, {c2_116811}, 2))}; invoke(t284993, NM(2445), SITE(192177), t284994, uint32_t(2)); }); });
return undefined;
}
// S35 178417
Value w21259(const Call& c) { Globals& G = *now_; (void)c;     Value t_116922 = c[0]; Value a2_116923 = c[1]; Value b_116924 = c[2]; 
return ({ const Value t285157[] = {Value(({ double t285158 = (num(t_116922) - num(a2_116923)); (t285158 / (num(b_116924) - num(a2_116923))); }))}; call(G.ease20_6084, undefined, t285157, uint32_t(1)); });
}
// on5 178418
Value w21260(const Call& c) { (void)c;     Value t_116925 = c[0]; Value a2_116926 = c[1]; Value b_116927 = c[2]; 
return Value((less(t_116925, a2_116926, 3) && less(t_116925, b_116927, 0)));
}
// lidAt 179135
Value w21339(const Call& c) { (void)c;     Value shop2_117160 = c[0]; Value x_117161 = c[1]; 
Value L5_117162 = get(get(get(shop2_117160, NM(1146), SITE(192772)), NM(1254), SITE(192773)), NM(1077), SITE(192774)); Value q2_117163 = ({ const Value t285826 = L5_117162; !truthy(t285826) ? t285826 : (truthy(get(get(shop2_117160, NM(678), SITE(192777)), NM(148), SITE(192778))) ? get(L5_117162, NM(408), SITE(192775)) : get(L5_117162, NM(164), SITE(192776))); });
Value y_117164 = Value(0.0); double r4_117165 = 0.0;
if (truthy(q2_117163)) {
{ double n3_117166 = 1.0;
for (; ({ double t285828 = n3_117166; less(Value(t285828), lengthOf(q2_117163, SITE(192779)), 0); }); (n3_117166 = (n3_117166 + 1.0))) {
{
const Value t285829 = listOf(element(q2_117163, (n3_117166 - 1.0))); Value a2_117167 = element(t285829, 0.0); Value b_117168 = element(t285829, 1.0); const Value t285830 = listOf(element(q2_117163, n3_117166)); Value c2_117169 = element(t285830, 0.0); Value d_117170 = element(t285830, 1.0);
if ((((std::fabs((num(c2_117169) - num(a2_117167))) > 0.01) && less(x_117161, Value(Jmin(num(a2_117167), num(c2_117169))), 3)) && less(x_117161, Value(Jmax(num(a2_117167), num(c2_117169))), 2))) {
{
Value v_117171 = add(b_117168, Value(({ double t285832 = ({ double t285831 = (num(d_117170) - num(b_117168)); (t285831 * (num(x_117161) - num(a2_117167))); }); (t285832 / (num(c2_117169) - num(a2_117167))); })));
if (less(v_117171, y_117164, 1)) {
{
(void)(y_117164 = v_117171);
(void)(r4_117165 = std::atan(({ double t285833 = (num(d_117170) - num(b_117168)); (t285833 / (num(c2_117169) - num(a2_117167))); })));
}
}
}
}
}
} }
}
return (less(y_117164, Value(0.3), 1) ? listed({y_117164, Value(r4_117165)}) : null);
}
// idle 179486
Value w21430(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_8386;
}
// function 179948
Value w21477(const Call& c) { (void)c;     Value c2_117396 = c[0]; 
if (truthy(({ const bool t286437 = !equal(get(get(c2_117396, NM(103), SITE(193253)), NM(729), SITE(193254)), Value(1.0)); t286437 ? Value(t286437) : ({ const Value t286435 = listed({TX(179), TX(628), TX(3638)}); ({ const Value t286436[] = {get(get(c2_117396, NM(887), SITE(193255)), NM(1145), SITE(193256))}; invoke(t286435, NM(443), SITE(193257), t286436, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_117397 = ({ const Value t286438 = c2_117396; ({ const Value t286439[] = {Value((num(element(get(get(c2_117396, NM(887), SITE(193258)), NM(688), SITE(193259)), 1.0)) - 0.1))}; invoke(t286438, NM(481), SITE(193260), t286439, uint32_t(1)); }); }); double y_117398 = ({ Value t286440 = get(get(c2_117396, NM(806), SITE(193261)), NM(456), SITE(193262)); (num(t286440) - (0.03 * num(get(get(c2_117396, NM(806), SITE(193263)), NM(152), SITE(193264))))); }); Value k_117399 = get(get(c2_117396, NM(806), SITE(193265)), NM(152), SITE(193266));
{ double n3_117400 = 0.0;
for (; (n3_117400 < 5.0); (n3_117400 = (n3_117400 + 1.0))) {
{
Value u_117401 = ({ Value t286442 = get(c2_117396, NM(174), SITE(193267)); f379(t286442, 2.2, n3_117400, Value(5.0), undefined); });
(void)({ const Value t286443 = get(c2_117396, NM(124), SITE(193268)); ({ const Value t286444[] = {add(x_117397, Value(((num(u_117401) * 0.3) * num(k_117399)))), Value((y_117398 + ((num(u_117401) * 0.05) * num(k_117399)))), Value(function(w21478, "", 1, {}, 2))}; invoke(t286443, NM(81), SITE(193269), t286444, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181214
Value w21653(const Call& c) { (void)c;   const bool truck3_117813 = truthy(c.fn->held_()[0]); const Value shop2_117801 = c.fn->held_()[1];  Value p2_117840 = c[0]; 
(void)({ const Value t287790 = p2_117840; ({ const Value t287791[] = {Value(1.18), Value(0.0), Value(function(w21654, "", 1, {Value(truck3_117813), shop2_117801}, 2))}; invoke(t287790, NM(638), SITE(194182), t287791, uint32_t(3)); }); });
if (equal(get(get(shop2_117801, NM(780), SITE(194183)), NM(2161), SITE(194184)), TX(2748))) {
{
(void)({ const Value t287792 = p2_117840; ({ const Value t287793[] = {Value((-2.05)), Value(0.0), Value(function(w21657, "", 1, {}, 2))}; invoke(t287792, NM(638), SITE(194185), t287793, uint32_t(3)); }); });
(void)({ const Value t287794 = p2_117840; ({ const Value t287795[] = {Value((-1.62)), Value(0.0), Value(function(w21658, "", 1, {}, 2))}; invoke(t287794, NM(638), SITE(194186), t287795, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_117801, NM(780), SITE(194187)), NM(2161), SITE(194188)), TX(4700))) {
(void)({ const Value t287796 = p2_117840; ({ const Value t287797[] = {Value((-1.95)), Value(0.0), Value(function(w21659, "", 1, {}, 2))}; invoke(t287796, NM(638), SITE(194189), t287797, uint32_t(3)); }); });
} else {
if (!truck3_117813) {
(void)({ const Value t287798 = p2_117840; ({ const Value t287799[] = {Value((-1.95)), Value(0.0), Value(function(w21660, "", 1, {}, 2))}; invoke(t287798, NM(638), SITE(194190), t287799, uint32_t(3)); }); });
}
}
}
return undefined;
}
// at 181545
Value w21719(const Call& c) { (void)c;   const double a2_118041 = num(c.fn->held_()[0]); const Value z_118042 = c.fn->held_()[1];  Value t_118043 = c[0]; 
return made(SHAPE(1186), {listed({made(SHAPE(1079), {TX(3155), Value((a2_118041 + 0.45)), Value(1.0), (less(t_118043, Value(3.4), 0) ? TX(1399) : TX(1416)), t_118043}), ({ const Value t288326 = z_118042; ({ const Value t288327[] = {t_118043}; invoke(t288326, NM(81), SITE(194503), t288327, uint32_t(1)); }); })})});
}
// hazyAt 181819
Value w21753(const Call& c) { Globals& G = *now_; (void)c;     Value x_118107 = c[0]; Value V5_118108 = c[1]; Value G23_118109 = c[2]; Value i_118110 = c[3]; Value t_118111 = c[4]; Value dx_118112 = c[5]; Value col_118113 = c[6]; Value a2_118114 = c[7]; 
return ({ const Value t288459[] = {x_118107, ({ Obj* t288460 = object(2); copyInto(t288460, V5_118108); t288460->put(NM(481), Value(function(w21754, "X", 1, {V5_118108, dx_118112}, 2))); Value{t288460}; }), G23_118109, i_118110, t_118111, Value(6.0), col_118113, a2_118114}; call(G.hazy_6240, undefined, t288459, uint32_t(8)); });
}
// function 183177
Value w21851(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118374 = c.fn->held_()[0]; const Value a2_118370 = c.fn->held_()[1]; const Value P15_118369 = c.fn->held_()[2];  Value p_118375 = c[0]; 
Value u_118376 = ({ const Value t288918[] = {t_118374, Value(0.6), Value(4.8)}; call(G.S40_6309, undefined, t288918, uint32_t(3)); }); Value x_118377 = ({ const Value t288919[] = {add(a2_118370, Value(0.3)), Value((num(get(P15_118369, NM(117), SITE(194940))) - 1.3)), u_118376}; call(G.mix27_6306, undefined, t288919, uint32_t(3)); });
{ double n3_118378 = 0.0;
for (; (n3_118378 < 9.0); (n3_118378 = (n3_118378 + 1.0))) {
(void)({ const Value t288921 = p_118375; ({ const Value t288922[] = {Value((num(add(x_118377, Value((Jmod(n3_118378, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_118378 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_118378) & i32(1.0))) ? TX(4185) : TX(17247)), Value(0.0)}; invoke(t288921, NM(171), SITE(194941), t288922, uint32_t(5)); }); });
} }
return undefined;
}
// where 184330
Value w22029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118860 = c[0]; 
return (truthy(({ Value t290514; t290514 = ({ const Value t290515 = get(self, NM(296), SITE(196392)); if (t290515.none()) goto L290513; get(t290515, NM(2411), SITE(196393)); }); L290513: t290514; })) ? Value((1.0 - num(({ const Value t290511 = q2_118860; !t290511.none() ? t290511 : Value(0.5); })))) : ({ const Value t290512 = q2_118860; !t290512.none() ? t290512 : Value(0.5); }));
}
// constructor 184785
Value w22116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119136 = c[0]; 
(void)({ const Value t291422 = app_119136; set(self, NM(3871), t291422, SITE(197298)); t291422; });
Value box11_119137 = ({ const Value t291425 = ({ const Value t291423 = global(NM(5), SITE(197299)); ({ const Value t291424[] = {TX(14257)}; invoke(t291423, NM(41), SITE(197300), t291424, uint32_t(1)); }); }); set(self, NM(488), t291425, SITE(197301)); t291425; });
(void)({ const Value t291426 = TX(17323); set(box11_119137, NM(2566), t291426, SITE(197302)); t291426; });
(void)({ const Value t291427 = TX(17324); set(box11_119137, NM(108), t291427, SITE(197303)); t291427; });
(void)({ const Value t291430 = ({ const Value t291428 = box11_119137; ({ const Value t291429[] = {TX(14143)}; invoke(t291428, NM(2586), SITE(197304), t291429, uint32_t(1)); }); }); set(self, NM(4446), t291430, SITE(197305)); t291430; });
(void)({ const Value t291433 = ({ const Value t291431 = box11_119137; ({ const Value t291432[] = {TX(2593)}; invoke(t291431, NM(2586), SITE(197306), t291432, uint32_t(1)); }); }); set(self, NM(2338), t291433, SITE(197307)); t291433; });
(void)({ const Value t291436 = ({ const Value t291434 = box11_119137; ({ const Value t291435[] = {TX(19)}; invoke(t291434, NM(2586), SITE(197308), t291435, uint32_t(1)); }); }); set(self, NM(186), t291436, SITE(197309)); t291436; });
Value snd_119138 = ({ const Value t291438 = ({ const Value t291437[] = {get(app_119136, NM(756), SITE(197310))}; construct(G.ShopSound_6346, t291437, uint32_t(1)); }); set(self, NM(1122), t291438, SITE(197311)); t291438; });
(void)({ const Value t291440 = ({ const Value t291439[] = {get(self, NM(186), SITE(197312)), made(SHAPE(3038), {Value(function(w22117, "load", 0, {app_119136}, 2)), Value(function(w22118, "save", 1, {app_119136}, 2)), Value(function(w22119, "engineOf", 1, {}, 2)), Value(function(w22120, "sound", 0, {snd_119138}, 2)), Value(function(w22121, "hold", 0, {snd_119138}, 2)), Value(function(w22122, "tick", 1, {snd_119138}, 2))})}; construct(G.Shop_6359, t291439, uint32_t(2)); }); set(self, NM(606), t291440, SITE(197313)); t291440; });
(void)({ Value t291442; t291442 = ({ const Value t291444 = ({ const Value t291443 = get(global(NM(421), SITE(197314)), NM(5), SITE(197315)); if (t291443.none()) goto L291441; get(t291443, NM(4447), SITE(197316)); }); if (t291444.none()) goto L291441; const Value t291445 = get(t291444, NM(2572), SITE(197317)); if (t291445.none()) goto L291441; ({ const Value t291446[] = {TX(17325), Value(function(w22123, "", 0, {self}, 2))}; call(t291445, t291444, t291446, uint32_t(2)); }); }); L291441: t291442; });
(void)({ Value t291448 = get(self, NM(606), SITE(197318)); ({ const Value t291447 = Value(function(w22124, "", 1, {app_119136, self}, 2)); set(t291448, NM(2785), t291447, SITE(197319)); t291447; }); });
(void)({ Value t291450 = get(get(self, NM(606), SITE(197320)), NM(2428), SITE(197321)); ({ const Value t291449 = Value(function(w22125, "", 0, {app_119136}, 2)); set(t291450, NM(2349), t291449, SITE(197322)); t291449; }); });
(void)({ const Value t291451 = get(self, NM(4446), SITE(197323)); ({ const Value t291452[] = {TX(4714), Value(function(w22126, "", 1, {self}, 2))}; invoke(t291451, NM(2572), SITE(197324), t291452, uint32_t(2)); }); });
return self;
}
// play 185470
Value w22239(const Call& c) { (void)c;   const Value d_119436 = c.fn->held_()[0];  Value c2_119437 = c[0]; 
return f6719(c2_119437, d_119436);
}
// function 185962
Value w22309(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119687 = c[0]; 
return ({ const Value t292814[] = {p2_119687, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4378), TX(4164)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1836)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17487), TX(17488)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(12100)})})}; call(G.tins_2474, undefined, t292814, uint32_t(2)); });
}
// lit 186161
Value w22341(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119833 = c[0]; 
return ({ const Value t293090[] = {get(c2_119833, NM(174), SITE(198488)), Value(G.SIGN3_6459), Value((G.SIGN3_6459 + 0.3))}; call(G.st3_6424, undefined, t293090, uint32_t(3)); });
}
// function 187032
Value w22432(const Call& c) { Globals& G = *now_; (void)c;     Value __120233 = c[0]; Value i_120234 = c[1]; 
return listed({({ const Value t294438[] = {Value(1.0), i_120234}; call(G.hash_268, undefined, t294438, uint32_t(2)); }), ({ const Value t294439[] = {Value(2.0), i_120234}; call(G.hash_268, undefined, t294439, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t294440[] = {Value(3.0), i_120234}; call(G.hash_268, undefined, t294440, uint32_t(2)); })), 2.4))))});
}
// doomoffer 189330
Value w22782(const Call& c) { (void)c;     Value q2_121491 = c[0]; 
return made(SHAPE(3096), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4710), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4722), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(12013), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w22783, "back", 3, {}, 2)), Value(function(w22786, "live", 2, {q2_121491}, 2))});
}
// function 190112
Value w22878(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121856 = c[0]; 
return ({ const Value t298308[] = {p2_121856, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2463, undefined, t298308, uint32_t(2)); });
}
// SHED 190132
Value w22884(const Call& c) { (void)c;     Value wet7_121866 = c[0]; 
return made(SHAPE(3128), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_121866) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_121866) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_121866) ? listed({listed({Value(0.0), TX(12055), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1967), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4709), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(18168), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w22885, "back", 3, {wet7_121866}, 2)), Value(function(w22886, "live", 3, {wet7_121866}, 2)), Value(function(w22888, "over", 1, {}, 2))});
}
// function 191863
Value w23203(const Call& c) { Globals& G = *now_; (void)c;     Value p_122753 = c[0]; Value w_122754 = c[1]; Value h4_122755 = c[2]; 
(void)({ const Value t300819[] = {p_122753, w_122754, h4_122755, made(SHAPE(3060), {Value(0.4)})}; call(G.FAR15_6656, undefined, t300819, uint32_t(4)); });
for (Walk t300820(listed({listed({TX(3160), Value(0.1), made(SHAPE(636), {TX(1399)})}), listed({TX(3637), Value(0.3), made(SHAPE(2115), {TX(18574), TX(18575), TX(18576)})}), listed({TX(3161), Value(0.5), made(SHAPE(636), {TX(1399)})}), listed({TX(15210), Value(0.7), made(SHAPE(230), {Value(0.86)})}), listed({TX(3637), Value(0.87), made(SHAPE(3208), {TX(18577), TX(2722), TX(17179), Value(1.0), Value(0.7)})}), listed({TX(14952), Value(1.05), made(SHAPE(636), {TX(4998)})}), listed({TX(3637), Value(1.23), made(SHAPE(481), {TX(18578), TX(18579), TX(18580), TX(18009)})}), listed({TX(15116), Value(1.41), Value(object())}), listed({TX(3248), Value(1.6), made(SHAPE(636), {TX(1399)})}), listed({TX(3637), Value(1.8), made(SHAPE(3209), {TX(18581), TX(18582), Value(1.0), TX(17834)})}), listed({TX(3637), Value(2.0), made(SHAPE(2115), {TX(18583), TX(18584), TX(4779)})})})); t300820.next();) { const Value t300821 = listOf(t300820.now()); Value who3_122756 = element(t300821, 0.0); Value a2_122757 = element(t300821, 1.0); Value o_122758 = element(t300821, 2.0);
(void)({ const Value t300822 = p_122753; ({ const Value t300823[] = {a2_122757, Value((num(h4_122755) * 0.225)), Value(function(w23204, "", 1, {who3_122756, a2_122757, o_122758}, 2)), Value(0.0), Value(0.235)}; invoke(t300822, NM(638), SITE(202935), t300823, uint32_t(5)); }); });
}
(void)({ const Value t300824 = p_122753; ({ const Value t300825[] = {Value((-0.1)), Value((num(h4_122755) * 0.2)), add(w_122754, Value(0.2)), Value((num(h4_122755) * 0.4)), TX(18585), Value(0.0)}; invoke(t300824, NM(61), SITE(202936), t300825, uint32_t(6)); }); });
(void)({ const Value t300826 = p_122753; ({ const Value t300827[] = {Value((-0.1)), Value((num(h4_122755) * 0.2)), add(w_122754, Value(0.2)), Value((num(h4_122755) * 0.12)), TX(17838), Value(0.0)}; invoke(t300826, NM(61), SITE(202937), t300827, uint32_t(6)); }); });
return undefined;
}
// hang 192288
Value w23275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122979 = c[0]; 
Value d_122980 = ({ const Value t301429 = get(self, NM(547), SITE(203409)); ({ const Value t301430[] = {TX(18630)}; invoke(t301429, NM(2586), SITE(203410), t301430, uint32_t(1)); }); });
if (!truthy(d_122980)) {
return undefined;
}
(void)({ const Value t301431 = d_122980; ({ const Value t301432[] = {get(get(self, NM(4259), SITE(203411)), NM(488), SITE(203412))}; invoke(t301431, NM(2702), SITE(203413), t301432, uint32_t(1)); }); });
(void)({ Value t301434 = get(get(get(self, NM(4259), SITE(203415)), NM(488), SITE(203416)), NM(105), SITE(203417)); ({ const Value t301433 = get(t_122979, NM(80), SITE(203414)); set(t301434, NM(2356), t301433, SITE(203418)); t301433; }); });
(void)({ const double t301435 = (-1.0); set(get(get(self, NM(4259), SITE(203419)), NM(488), SITE(203420)), NM(4474), Value(t301435), SITE(203421)); t301435; });
(void)({ const Value t301436 = self; ({ const Value t301437[] = {get(self, NM(4259), SITE(203422)), ({ const Value t301438 = get(self, NM(3871), SITE(203423)); ({ const Value t301439[] = {get(t_122979, NM(80), SITE(203424))}; invoke(t301438, NM(2217), SITE(203425), t301439, uint32_t(1)); }); })}; invoke(t301436, NM(691), SITE(203426), t301437, uint32_t(2)); }); });
return undefined;
}
// spruce 192623
Value w23346(const Call& c) { (void)c;     Value p_123185 = c[0]; Value a2_123186 = c[1]; Value y_123187 = c[2]; Value s2_123188 = c[3]; Value t302054 = c[4]; if (t302054.undef()) t302054 = TX(18729); Value c2_123189 = t302054; 
(void)({ const Value t302055 = p_123185; ({ const Value t302056[] = {Value((num(a2_123186) - (0.035 * num(s2_123188)))), y_123187, Value((0.07 * num(s2_123188))), Value((0.2 * num(s2_123188))), TX(18576), Value(0.0)}; invoke(t302055, NM(61), SITE(204054), t302056, uint32_t(6)); }); });
{ double i_123190 = 0.0;
for (; (i_123190 < 4.0); (i_123190 = (i_123190 + 1.0))) {
{
Value b_123191 = add(y_123187, Value(((0.16 + (i_123190 * 0.3)) * num(s2_123188)))); double r4_123192 = ((0.42 - (i_123190 * 0.09)) * num(s2_123188));
(void)({ const Value t302058 = p_123185; ({ const Value t302059[] = {listed({listed({Value((num(a2_123186) - r4_123192)), b_123191}), listed({add(a2_123186, Value(r4_123192)), b_123191}), listed({a2_123186, add(b_123191, Value((0.52 * num(s2_123188))))})}), c2_123189, Value(0.0)}; invoke(t302058, NM(124), SITE(204055), t302059, uint32_t(3)); }); });
(void)({ const Value t302060 = p_123185; ({ const Value t302061[] = {listed({listed({a2_123186, b_123191}), listed({add(a2_123186, Value(r4_123192)), b_123191}), listed({a2_123186, add(b_123191, Value((0.52 * num(s2_123188))))})}), TX(18730), Value(0.0)}; invoke(t302060, NM(124), SITE(204056), t302061, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 192687
Value w23352(const Call& c) { Globals& G = *now_; (void)c;     Value p_123237 = c[0]; Value t_123238 = c[1]; Value E2_123239 = c[2]; 
return ({ const Value t302140 = p_123237; ({ const Value t302141[] = {Value(1.5), Value(1.38), Value(function(w23353, "", 1, {}, 2)), Value((truthy(get(E2_123239, NM(48), SITE(204085))) ? ({ double t302144 = (0.5 * num(({ const Value t302142[] = {Value((num(t_123238) * 7.0))}; call(G.sin13_6690, undefined, t302142, uint32_t(1)); }))); (t302144 * num(({ const Value t302143[] = {Value((num(get(E2_123239, NM(101), SITE(204084))) - num(t_123238)))}; call(G.clamp65_6688, undefined, t302143, uint32_t(1)); }))); }) : 0.0))}; invoke(t302140, NM(638), SITE(204086), t302141, uint32_t(4)); }); });
}
// function 192920
Value w23400(const Call& c) { Globals& G = *now_; (void)c;   const Value p_123399 = c.fn->held_()[0]; const double X_123397 = num(c.fn->held_()[1]); const double gap3_123395 = num(c.fn->held_()[2]); const Value t_123400 = c.fn->held_()[3];  Value c2_123406 = c[0]; Value k_123407 = c[1]; 
if (truthy(c2_123406)) {
(void)({ const Value t302505 = p_123399; ({ const Value t302506[] = {Value(({ double t302508 = ((X_123397 - 0.05) - (num(add(k_123407, Value(0.5))) * gap3_123395)); (t302508 - (num(({ const Value t302507[] = {c2_123406}; call(G.long3_6561, undefined, t302507, uint32_t(1)); })) * 0.47)); })), Value(0.27), Value(function(w23401, "", 1, {c2_123406, k_123407, t_123400}, 2)), Value(0.0), Value(0.94)}; invoke(t302505, NM(638), SITE(204232), t302506, uint32_t(5)); }); });
}
return undefined;
}
// road_ 193790
Value w23548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123715 = c[0]; Value v_123716 = c[1]; Value t303662 = c[2]; if (t303662.undef()) t303662 = Value(object()); Value more8_123717 = t303662; 
Value s2_123718 = get(self, NM(103), SITE(205295)); Value e_123719 = get(s2_123718, NM(2255), SITE(205296)); Value q2_123720 = get(v_123716, NM(1831), SITE(205297)); Value c2_123721 = (!looseEqual(get(v_123716, NM(532), SITE(205303)), null) ? made(SHAPE(1201), {get(v_123716, NM(532), SITE(205298)), get(v_123716, NM(1232), SITE(205299))}) : ({ const Value t303667 = ({ const Value t303666 = get(self, NM(2506), SITE(205300)); truthy(t303666) ? t303666 : ({ const Value t303663 = Value(function(w23549, "", 1, {}, 2)); ({ const Value t303664[] = {({ const Value t303665 = get(f5970(s2_123718), NM(1146), SITE(205301)); truthy(t303665) ? t303665 : element(get(s2_123718, NM(1516), SITE(205302)), 0.0); })}; call(t303663, undefined, t303664, uint32_t(1)); }); }); }); truthy(t303667) ? t303667 : made(SHAPE(1201), {Value(9.0), Value(0.0)}); })); Value pts3_123722 = ({ const Value t303670 = q2_123720; !truthy(t303670) ? t303670 : get(({ const Value t303668 = get(self, NM(670), SITE(205304)); ({ const Value t303669[] = {get(q2_123720, NM(80), SITE(205305))}; invoke(t303668, NM(1831), SITE(205306), t303669, uint32_t(1)); }); }), NM(562), SITE(205307)); }); Value span7_123724 = ({ const Value t303675 = pts3_123722; !truthy(t303675) ? t303675 : ({ const Value t303671 = global(NM(14), SITE(205308)); ({ Arr* t303672 = array(2); spread(t303672, ({ const Value t303673 = listed({Value(0.0), Value(1.0)}); ({ const Value t303674[] = {Value(function(w23552, "", 1, {pts3_123722}, 2))}; invoke(t303673, NM(16), SITE(205309), t303674, uint32_t(1)); }); })); t303672->push(Value(0.000001)); const Value t303672r = invoke(t303671, NM(130), SITE(205310), t303672->a, uint32_t(t303672->n)); keep(t303672); t303672r; }); }); }); Value them_123725 = ({ const Value t303686 = get(more8_123717, NM(2211), SITE(205311)); truthy(t303686) ? t303686 : (truthy(({ const bool t303685 = equal(({ Value t303683; t303683 = ({ const Value t303684 = e_123719; if (t303684.none()) goto L303682; get(t303684, NM(83), SITE(205316)); }); L303682: t303683; }), TX(3298)); !t303685 ? Value(t303685) : get(e_123719, NM(1320), SITE(205317)); })) ? ({ const Value t303681 = ({ Value t303677; t303677 = ({ const Value t303679 = ({ const Value t303678 = get(get(self, NM(670), SITE(205312)), NM(219), SITE(205313)); if (t303678.none()) goto L303676; get(t303678, NM(2600), SITE(205314)); }); ({ const Value t303680[] = {Value(function(w23554, "", 2, {self}, 2))}; invoke(t303679, NM(16), SITE(205315), t303680, uint32_t(1)); }); }); L303676: t303677; }); truthy(t303681) ? t303681 : Value(array()); }) : Value(array())); });
(void)({ const Value t303687 = get(self, NM(778), SITE(205318)); ({ const Value t303688[] = {made(SHAPE(3263), {({ const Value t303696 = listed({k_123715, get(s2_123718, NM(516), SITE(205319)), get(s2_123718, NM(652), SITE(205320)), get(s2_123718, NM(2136), SITE(205321)), ({ Value t303690; t303690 = ({ const Value t303691 = e_123719; if (t303691.none()) goto L303689; get(t303691, NM(80), SITE(205322)); }); L303689: t303690; }), ({ Value t303693; t303693 = ({ const Value t303695 = ({ const Value t303694 = e_123719; if (t303694.none()) goto L303692; get(t303694, NM(2104), SITE(205323)); }); if (t303695.none()) goto L303692; lengthOf(t303695, SITE(205324)); }); L303692: t303693; }), lengthOf(get(s2_123718, NM(2293), SITE(205325)), SITE(205326)), get(c2_123721, NM(532), SITE(205327)), get(c2_123721, NM(1232), SITE(205328))}); invoke(t303696, NM(17), SITE(205329), nullptr, uint32_t(0)); }), k_123715, ({ const Value t303697 = get(v_123716, NM(104), SITE(205330)); truthy(t303697) ? t303697 : TX(49); }), ({ const Value t303701 = ({ Value t303699; t303699 = ({ const Value t303700 = q2_123720; if (t303700.none()) goto L303698; get(t303700, NM(633), SITE(205331)); }); L303698: t303699; }); truthy(t303701) ? t303701 : Value(2.0); }), ({ const Value t303705 = ({ Value t303703; t303703 = ({ const Value t303704 = q2_123720; if (t303704.none()) goto L303702; get(t303704, NM(1468), SITE(205332)); }); L303702: t303703; }); truthy(t303705) ? t303705 : Value(2.0); }), c2_123721, them_123725, ({ Value t303707; t303707 = ({ const Value t303710 = ({ const Value t303708 = pts3_123722; if (t303708.none()) goto L303706; ({ const Value t303709[] = {Value(function(w23555, "", 2, {pts3_123722}, 2))}; invoke(t303708, NM(70), SITE(205333), t303709, uint32_t(1)); }); }); ({ const Value t303711[] = {Value(function(w23556, "", 1, {span7_123724, pts3_123722}, 2))}; invoke(t303710, NM(16), SITE(205334), t303711, uint32_t(1)); }); }); L303706: t303707; }), ({ const Value t303712 = get(more8_123717, NM(425), SITE(205335)); truthy(t303712) ? t303712 : TX(2); }), Value(!!truthy(get(more8_123717, NM(2234), SITE(205336)))), (truthy(get(more8_123717, NM(2234), SITE(205337))) ? TX(771) : TX(2)), Value(!!truthy(get(more8_123717, NM(2161), SITE(205338)))), element(G.TOLD__6758, k_123715)})}; invoke(t303687, NM(691), SITE(205339), t303688, uint32_t(1)); }); });
return TX(18926);
}
// shelf 193796
Value w23557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_123736 = c[0]; Value moves_123737 = c[1]; Value to2_123738 = c[2]; 
Value s2_123739 = get(self, NM(103), SITE(205354)); Value car3_123740 = ({ const Value t303729 = ({ const Value t303727 = get(s2_123739, NM(1516), SITE(205355)); ({ const Value t303728[] = {Value(function(w23558, "", 1, {}, 2))}; invoke(t303727, NM(208), SITE(205356), t303728, uint32_t(1)); }); }); truthy(t303729) ? t303729 : element(get(s2_123739, NM(1516), SITE(205357)), 0.0); }); Value l_123741 = ({ const Value t303735 = ({ const Value t303730 = global(NM(50), SITE(205358)); ({ const Value t303731[] = {({ const Value t303733 = ({ const Value t303732 = moves_123737; truthy(t303732) ? t303732 : Value(array()); }); ({ const Value t303734[] = {Value(function(w23559, "", 2, {}, 2)), Value(object())}; invoke(t303733, NM(132), SITE(205359), t303734, uint32_t(2)); }); })}; invoke(t303730, NM(71), SITE(205360), t303731, uint32_t(1)); }); }); ({ const Value t303736[] = {Value(function(w23560, "", 1, {}, 2))}; invoke(t303735, NM(70), SITE(205361), t303736, uint32_t(1)); }); }); Value b_123742 = get(get(self, NM(1899), SITE(205362)), NM(488), SITE(205363));
if (truthy(to2_123738)) {
(void)({ Value t303740 = get(b_123742, NM(105), SITE(205366)); ({ const Value t303739 = ({ const Value t303737 = global(NM(2615), SITE(205364)); ({ const Value t303738[] = {to2_123738}; invoke(t303737, NM(2616), SITE(205365), t303738, uint32_t(1)); }); }); set(t303740, NM(1136), t303739, SITE(205367)); t303739; }); });
} else {
(void)eraseName(get(b_123742, NM(105), SITE(205368)), NM(1136));
}
(void)({ const Value t303741 = b_123742; ({ const Value t303742[] = {TX(17595), (truthy(to2_123738) ? TX(14143) : TX(17792))}; invoke(t303741, NM(106), SITE(205369), t303742, uint32_t(2)); }); });
(void)({ const Value t303743 = get(self, NM(1899), SITE(205370)); ({ const Value t303744[] = {made(SHAPE(3264), {key7_123736, get(s2_123739, NM(2121), SITE(205371)), Value(({ Value t303747 = get(s2_123739, NM(2121), SITE(205372)); (num(t303747) - num(({ const Value t303745 = l_123741; ({ const Value t303746[] = {Value(function(w23561, "", 2, {}, 2)), Value(0.0)}; invoke(t303745, NM(132), SITE(205373), t303746, uint32_t(2)); }); }))); })), l_123741, ({ const Value t303751 = ({ Value t303749; t303749 = ({ const Value t303750 = get(s2_123739, NM(2190), SITE(205374)); if (t303750.none()) goto L303748; get(t303750, NM(12), SITE(205375)); }); L303748: t303749; }); truthy(t303751) ? t303751 : Value(0.0); }), ({ const Value t303753 = car3_123740; !truthy(t303753) ? t303753 : made(SHAPE(1201), {get(car3_123740, NM(532), SITE(205376)), ({ const Value t303752[] = {car3_123740}; call(G.coatOf2_5828, undefined, t303752, uint32_t(1)); })}); }), Value(function(w23562, "words", 1, {}, 2)), G.__2_6752})}; invoke(t303743, NM(691), SITE(205377), t303744, uint32_t(1)); }); });
return TX(18927);
}
// function 193906
Value w23612(const Call& c) { (void)c;   const Value m3_123855 = c.fn->held_()[0];  Value c2_123858 = c[0]; 
return Value(!equal(c2_123858, m3_123855));
}
// function 193990
Value w23649(const Call& c) { (void)c;     Value c2_123954 = c[0]; 
return ({ const Value t304399 = ({ const Value t304398 = get(c2_123954, NM(2311), SITE(206036)); truthy(t304398) ? t304398 : Value(array()); }); ({ const Value t304400[] = {Value(function(w23650, "", 2, {}, 2))}; invoke(t304399, NM(206), SITE(206037), t304400, uint32_t(1)); }); });
}
// function 195070
Value w23780(const Call& c) { (void)c;   const Value el2_124162 = c.fn->held_()[0]; Box* id_124167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_124169 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_124168 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_124163 = c.fn->held_()[4];  Value e_124172 = c[0]; 
(void)({ const Value t305381 = e_124172; invoke(t305381, NM(2574), SITE(206939), nullptr, uint32_t(0)); });
if (truthy(get(el2_124162, NM(2612), SITE(206940)))) {
return undefined;
}
(void)(id_124167->v = get(e_124172, NM(2575), SITE(206941)));
(void)(gone2_124169->v = Value(false));
(void)(r4_124168->v = ({ const Value t305382 = el2_124162; invoke(t305382, NM(11), SITE(206942), nullptr, uint32_t(0)); }));
(void)({ const Value t305383 = get(el2_124162, NM(18), SITE(206943)); ({ const Value t305384[] = {TX(3233)}; invoke(t305383, NM(307), SITE(206944), t305384, uint32_t(1)); }); });
{ try {
(void)({ const Value t305386 = el2_124162; ({ const Value t305387[] = {id_124167->v}; invoke(t305386, NM(2576), SITE(206945), t305387, uint32_t(1)); }); });
}
 catch (Thrown& t305385) { (void)t305385; 
} }
(void)call(down5_124163, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195198
Value w23792(const Call& c) { Globals& G = *now_; (void)c;     Value e_124195 = c[0]; 
if (truthy(({ const Value t305490 = G.owed_6869; !truthy(t305490) ? t305490 : ({ const Value t305488 = G.owed_6869; ({ const Value t305489[] = {get(e_124195, NM(3890), SITE(207061))}; invoke(t305488, NM(2097), SITE(207062), t305489, uint32_t(1)); }); }); }))) {
(void)(G.owed_6869 = null);
} else {
if (truthy(({ const Value t305496 = ({ const Value t305493 = G.given2_6870; !truthy(t305493) ? t305493 : ({ const Value t305491 = G.given2_6870; ({ const Value t305492[] = {get(e_124195, NM(3890), SITE(207063))}; invoke(t305491, NM(2097), SITE(207064), t305492, uint32_t(1)); }); }); }); !truthy(t305496) ? t305496 : Value((({ Value t305495 = ({ const Value t305494 = global(NM(218), SITE(207065)); invoke(t305494, NM(219), SITE(207066), nullptr, uint32_t(0)); }); (num(t305495) - num(G.givenAt_6871)); }) < 500.0)); }))) {
{
(void)(G.given2_6870 = null);
(void)({ const Value t305497 = e_124195; invoke(t305497, NM(2574), SITE(207067), nullptr, uint32_t(0)); });
(void)({ const Value t305498 = e_124195; invoke(t305498, NM(3912), SITE(207068), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t305507 = ({ const Value t305501 = get(G.eaten_6866, NM(111), SITE(207069)); !truthy(t305501) ? t305501 : ({ const Value t305499 = get(e_124195, NM(3890), SITE(207070)); ({ const Value t305500[] = {TX(19233)}; invoke(t305499, NM(2614), SITE(207071), t305500, uint32_t(1)); }); }); }); !truthy(t305507) ? t305507 : (({ Value t305506 = get(e_124195, NM(2575), SITE(207076)); equal(t305506, ({ 0.0; undefined; })); }) ? Value((({ Value t305503 = ({ const Value t305502 = global(NM(218), SITE(207072)); invoke(t305502, NM(219), SITE(207073), nullptr, uint32_t(0)); }); (num(t305503) - num(G.upAt_6872)); }) < 400.0)) : ({ const Value t305504 = G.eaten_6866; ({ const Value t305505[] = {get(e_124195, NM(2575), SITE(207074))}; invoke(t305504, NM(84), SITE(207075), t305505, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t305508 = G.eaten_6866; invoke(t305508, NM(478), SITE(207077), nullptr, uint32_t(0)); });
(void)({ const Value t305509 = e_124195; invoke(t305509, NM(2574), SITE(207078), nullptr, uint32_t(0)); });
(void)({ const Value t305510 = e_124195; invoke(t305510, NM(3912), SITE(207079), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// upDown 195245
Value w23799(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t305540 = true; set(G.S43_6792, NM(1878), Value(t305540), SITE(207123)); t305540; });
(void)(G.footOnly_6878 = ({ const Value t305541 = call(G.pro_6877, undefined, nullptr, uint32_t(0)); !truthy(t305541) ? t305541 : call(G.starts_6880, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t305542 = call(G.pro_6877, undefined, nullptr, uint32_t(0)); !truthy(t305542) ? t305542 : Value(less(get(get(G.host4_6773, NM(219), SITE(207124)), NM(38), SITE(207125)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6881 = 1.0);
(void)call(G.foot7_6885, undefined, nullptr, uint32_t(0));
Value t_124204 = get(G.host4_6773, NM(219), SITE(207126));
(void)({ const Value t305543[] = {G.inT_6879}; call(global(NM(1335), SITE(207127)), undefined, t305543, uint32_t(1)); });
if (((((equal(get(t_124204, NM(38), SITE(207128)), Value(0.0)) && !truthy(get(t_124204, NM(2607), SITE(207129)))) && less(get(t_124204, NM(2543), SITE(207130)), Value(0.0), 1)) && (std::fabs(num(get(t_124204, NM(1992), SITE(207131)))) < 3.0)) && !less(get(t_124204, NM(1913), SITE(207132)), Value(1.0), 1))) {
(void)(G.inT_6879 = ({ const Value t305544[] = {Value(function(w23800, "", 0, {}, 2)), Value(130.0)}; call(global(NM(223), SITE(207133)), undefined, t305544, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t305545 = G.host4_6773; ({ const Value t305546[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t305545, NM(2539), SITE(207134), t305546, uint32_t(2)); }); });
}
return undefined;
}
// function 196119
Value w23939(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124331 = c.fn->held_()[0];  const Value t306217 = listOf(c[0]); Value v_124338 = element(t306217, 0.0); 
return ({ const Value t306218[] = {v_124338, on14_124331}; call(G.isOn_7033, undefined, t306218, uint32_t(2)); });
}
// function 196199
Value w23981(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_124409 = c.fn->held_()[0]; const Value m3_124408 = c.fn->held_()[1];  Value k_124415 = c[0]; 
const Value t306454 = listOf(({ const Value t306452 = G.RULES_4803; ({ const Value t306453[] = {Value(function(w23982, "", 1, {k_124415}, 2))}; invoke(t306452, NM(208), SITE(207954), t306453, uint32_t(1)); }); })); Value name_124416 = element(t306454, 1.0); Value o_124417 = element(t306454, 2.0); Value note2_124418 = element(t306454, 4.0);
return ({ const Value t306455[] = {add(TX(19291), k_124415), (equal(k_124415, TX(113)) ? TX(19414) : (equal(k_124415, TX(13953)) ? TX(19415) : name_124416)), o_124417, element(get(G.S43_6792, NM(2548), SITE(207955)), k_124415), add(note2_124418, (truthy(({ const Value t306456 = fr_124409; ({ const Value t306457[] = {k_124415}; invoke(t306456, NM(443), SITE(207956), t306457, uint32_t(1)); }); })) ? TX(19416) : TX(2))), (truthy(({ const Value t306458 = m3_124408; ({ const Value t306459[] = {k_124415}; invoke(t306458, NM(443), SITE(207957), t306459, uint32_t(1)); }); })) ? TX(5183) : TX(2))}; call(G.ask_7039, undefined, t306455, uint32_t(6)); });
}
// par 198674
Value w24320(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308363 = ({ Value t308361; t308361 = get(({ const Value t308362 = get(G.S43_6792, NM(1146), SITE(209588)); if (t308362.none()) goto L308360; get(t308362, NM(1565), SITE(209589)); }), NM(2022), SITE(209590)); L308360: t308361; }); truthy(t308363) ? t308363 : Value(0.0); });
}
// restage 198699
Value w24333(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308376 = equal(get(G.S43_6792, NM(1230), SITE(209616)), TX(52)); !t308376 ? Value(t308376) : f6850(); });
}
// frame 198704
Value w24337(const Call& c) { Globals& G = *now_; (void)c;      
return G.framed_7159;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f116, "traffic.js:327 taxi"},
{(const void*)f139, "traffic.js:522 fend"},
{(const void*)w160, "carlines.js:81 function"},
{(const void*)f239, "carart.js:1338 trace2"},
{(const void*)f256, "carart.js:1381 meet2"},
{(const void*)w284, "carart.js:1458 function"},
{(const void*)w403, "mould.js:35 quadraticCurveTo"},
{(const void*)w495, "germanyview.js:109 function"},
{(const void*)w564, "window.js:9 function"},
{(const void*)f569, "window.js:20 ink2"},
{(const void*)w574, "window.js:22 function"},
{(const void*)f580, "germanyland.js:84 X"}, {(const void*)w580, "germanyland.js:84 X"},
{(const void*)w657, "road.js:136 fuel"},
{(const void*)w805, "gallery.js:17 function"},
{(const void*)f887, "roadcars.js:75 at19"},
{(const void*)f955, "figure.js:156 put7"},
{(const void*)w1044, "figure.js:212 knife"},
{(const void*)w1135, "wildkin.js:16 on"},
{(const void*)f1198, "stationroom.js:73 F6"},
{(const void*)w1261, "roadstop.js:37 function"},
{(const void*)f1282, "roadstop.js:197 P15"},
{(const void*)f1283, "roadstop.js:197 tint4"}, {(const void*)w1283, "roadstop.js:197 tint4"},
{(const void*)g1370, "stationlocal.js:65 function"}, {(const void*)w1370, "stationlocal.js:65 function"},
{(const void*)w1372, "stationlocal.js:65 function"},
{(const void*)w1421, "stationlocal.js:95 function"},
{(const void*)w1449, "stationlocal.js:123 when"},
{(const void*)g1480, "stationlocal.js:130 function"}, {(const void*)w1480, "stationlocal.js:130 function"},
{(const void*)g1541, "stationwild.js:11 cuff"}, {(const void*)w1541, "stationwild.js:11 cuff"},
{(const void*)w1604, "stationwild.js:39 function"},
{(const void*)g1703, "stationrest.js:50 function"}, {(const void*)w1703, "stationrest.js:50 function"},
{(const void*)w1790, "stationmoonrest.js:32 function"},
{(const void*)g1798, "stationmoonrest.js:37 function"}, {(const void*)w1798, "stationmoonrest.js:37 function"},
{(const void*)w2000, "clouds.js:109 function"},
{(const void*)f2025, "clouds.js:318 top3"},
{(const void*)w2054, "shopthings.js:72 function"},
{(const void*)w2061, "shopwrecks.js:31 function"},
{(const void*)f2110, "roadcut.js:48 lay5"},
{(const void*)w2137, "roadpaint.js:18 function"},
{(const void*)f2324, "roadview.js:400 band7"},
{(const void*)f2325, "roadview.js:401 side8"},
{(const void*)w2371, "roadview.js:488 function"},
{(const void*)w2428, "roadview.js:577 function"},
{(const void*)f2431, "roadview.js:581 W9"},
{(const void*)f2463, "roadview.js:651 looks"}, {(const void*)w2463, "roadview.js:651 looks"},
{(const void*)f2699, "roadview.js:808 laneZ2"}, {(const void*)w2699, "roadview.js:808 laneZ2"},
{(const void*)w2774, "alpsland.js:86 function"},
{(const void*)w2894, "nevadaland.js:128 function"},
{(const void*)f3164, "asiaview.js:428 at19"},
{(const void*)w3268, "africaplaces.js:108 function"},
{(const void*)w3352, "floridaplaces.js:73 function"},
{(const void*)w3369, "floridaplaces.js:116 function"},
{(const void*)w3486, "mooncity.js:100 function"},
{(const void*)w3494, "mooncity.js:108 function"},
{(const void*)f3541, "mooncity.js:143 hauliers"},
{(const void*)f3553, "mooncity.js:172 garden"},
{(const void*)f3564, "mooncity.js:180 boats"},
{(const void*)f3588, "mooncity.js:199 P15"},
{(const void*)w3610, "mooncity.js:231 function"},
{(const void*)f3667, "moonlockview.js:71 rockRoof"},
{(const void*)f3682, "moonlockview.js:99 slab2"},
{(const void*)f3782, "japankit.js:152 tea"},
{(const void*)f3804, "japankit.js:179 put7"},
{(const void*)w3876, "japantokyo.js:161 function"},
{(const void*)w3944, "japantowns.js:23 function"},
{(const void*)f4086, "coarse.js:95 land2"},
{(const void*)w4197, "earth.js:93 function"},
{(const void*)w4250, "gorge.js:73 function"},
{(const void*)w4328, "craters.js:9 function"},
{(const void*)w4410, "borewall.js:36 function"},
{(const void*)w4503, "mend.js:15 function"},
{(const void*)f4524, "canyon.js:12 nose"},
{(const void*)f4708, "form3.js:179 spread3"},
{(const void*)f4782, "lineup.js:13 lamp8"},
{(const void*)w4818, "cast.js:51 function"},
{(const void*)w4832, "meet.js:10 list"},
{(const void*)f4915, "gate.js:32 lampsOver"},
{(const void*)f4934, "lines.js:20 lines3"},
{(const void*)f4935, "lines.js:23 spot7"},
{(const void*)f4941, "tokyo.js:15 B14"}, {(const void*)w4941, "tokyo.js:15 B14"},
{(const void*)f4984, "wetland.js:24 W9"},
{(const void*)f4985, "wetland.js:10 has10"},
{(const void*)w5017, "skin.js:15 function"},
{(const void*)w5033, "skin.js:22 function"},
{(const void*)f5081, "solid.js:24 out10"},
{(const void*)w5126, "solid.js:65 function"},
{(const void*)f5152, "solid.js:76 X_"}, {(const void*)w5152, "solid.js:76 X_"},
{(const void*)w5161, "solid.js:80 f3"},
{(const void*)w5178, "solid.js:84 function"},
{(const void*)w5188, "solid.js:88 function"},
{(const void*)w5204, "solid.js:106 function"},
{(const void*)w5220, "solid.js:135 function"},
{(const void*)w5292, "rows.js:12 function"},
{(const void*)f5310, "marks.js:21 traces"},
{(const void*)w5428, "rival.js:13 function"},
{(const void*)f5610, "builder.js:15 dream2"},
{(const void*)f5700, "story.js:537 waiting"}, {(const void*)w5700, "story.js:537 waiting"},
{(const void*)f5719, "careerroad.js:19 bike3"},
{(const void*)w5742, "careerroad.js:47 settle"},
{(const void*)w5751, "careerroad.js:65 page"},
{(const void*)w5880, "career.js:701 function"},
{(const void*)f5961, "career.js:902 without4"},
{(const void*)w6066, "shoprudy.js:39 function"},
{(const void*)f6118, "shopunder.js:15 down3"},
{(const void*)w6134, "shopunder.js:33 function"},
{(const void*)w6336, "shophome.js:109 function"},
{(const void*)w6575, "shopacts.js:46 view"},
{(const void*)w6713, "shopdeal.js:113 function"},
{(const void*)f6830, "main.js:83 rebuild"},
{(const void*)w6849, "main.js:199 function"},
{(const void*)w7116, "draw.js:304 function"},
{(const void*)w7129, "draw.js:326 function"},
{(const void*)w7284, "dials2.js:320 max"},
{(const void*)w7307, "dials2.js:368 max"},
{(const void*)w7324, "dials2.js:401 function"},
{(const void*)w7329, "dials2.js:414 function"},
{(const void*)w7454, "dials.js:168 back"},
{(const void*)w7464, "dials.js:191 function"},
{(const void*)w7523, "dials.js:339 wing"},
{(const void*)w7528, "dials.js:353 function"},
{(const void*)w7689, "clocks.js:33 bar"},
{(const void*)f7719, "clocks.js:154 side8"},
{(const void*)w7755, "clocks.js:233 function"},
{(const void*)f7784, "clocks.js:290 size2"},
{(const void*)w7785, "clocks.js:290 at19"},
{(const void*)w7811, "report.js:13 way"},
{(const void*)w7822, "report.js:18 function"},
{(const void*)w7828, "report.js:24 event"},
{(const void*)w7838, "report.js:41 function"},
{(const void*)w7930, "motion.js:98 trailOf"},
{(const void*)w7938, "motion.js:121 open11"},
{(const void*)w8023, "loads.js:54 n1"},
{(const void*)w8052, "threewheel.js:32 function"},
{(const void*)w8132, "traffic.js:130 back"},
{(const void*)w8208, "traffic.js:274 back"},
{(const void*)w8243, "traffic.js:325 nose"},
{(const void*)w8274, "traffic.js:402 nose"},
{(const void*)w8334, "traffic.js:496 back"},
{(const void*)w8358, "traffic.js:538 trunk"},
{(const void*)w8451, "traffic.js:670 function"},
{(const void*)w8523, "eight.js:630 bonnet"},
{(const void*)w8585, "bones.js:43 function"},
{(const void*)w8625, "carvents.js:37 function"},
{(const void*)w8698, "carart.js:1505 function"},
{(const void*)w8778, "young.js:530 bonnet"},
{(const void*)w8846, "bikes.js:553 dash"},
{(const void*)f8893, "street.js:318 p"},
{(const void*)w8944, "icons.js:56 rear"},
{(const void*)w8967, "icons.js:359 dash"},
{(const void*)w8977, "icons.js:469 front"},
{(const void*)w8998, "icons.js:715 draw"},
{(const void*)w9063, "cars2.js:3 lens2"},
{(const void*)w9128, "groupc.js:149 rear"},
{(const void*)w9146, "hoods.js:20 function"},
{(const void*)w9165, "hoods.js:53 draw"},
{(const void*)w9210, "hoods.js:108 draw"},
{(const void*)w9342, "cars2.js:3 crank5"},
{(const void*)w9343, "cars2.js:9 door"},
{(const void*)w9402, "sunside.js:4 sunLean"},
{(const void*)w9414, "form.js:18 solid"},
{(const void*)w9499, "germanyview.js:86 function"},
{(const void*)w9557, "germanydom.js:6 function"},
{(const void*)w9919, "germanysights.js:95 digger"},
{(const void*)f9987, "germanyland.js:37 tr"},
{(const void*)w10044, "germanyland.js:170 dug"},
{(const void*)w10156, "europe.js:24 scots"},
{(const void*)w10219, "roadside.js:38 shut"},
{(const void*)w10278, "openland.js:28 solids"},
{(const void*)w10308, "townside.js:32 function"},
{(const void*)f10317, "townside.js:42 put7"},
{(const void*)w10355, "townside.js:90 function"},
{(const void*)w10380, "roadfine.js:6 hairOf"},
{(const void*)w10427, "roadcars.js:68 farm"},
{(const void*)w10479, "roaddrivers.js:81 at"},
{(const void*)w10550, "roadclose.js:54 oncoming"},
{(const void*)w10569, "roadknown.js:9 keep"},
{(const void*)w10643, "roadhand.js:44 stays_"},
{(const void*)w10658, "roadhand.js:75 strip"},
{(const void*)w10694, "roadround.js:7 constructor"},
{(const void*)w10761, "traffic.js:53 fits"},
{(const void*)w10767, "traffic.js:72 touch"},
{(const void*)w10814, "traffic.js:248 function"},
{(const void*)w10873, "roadage.js:85 marks"},
{(const void*)w11105, "wildkin.js:6 P6"},
{(const void*)g11213, "stationroom.js:50 keep"}, {(const void*)w11213, "stationroom.js:50 keep"},
{(const void*)w11219, "stationkinds.js:19 lit4"},
{(const void*)w11245, "stationkinds.js:97 bait"},
{(const void*)w11509, "stationlife.js:17 function"},
{(const void*)w11580, "stationlife.js:125 function"},
{(const void*)f11675, "stationlife.js:246 X"}, {(const void*)w11675, "stationlife.js:246 X"},
{(const void*)w11706, "stationlife.js:263 bag"},
{(const void*)w11727, "stationlife.js:264 skateboard"},
{(const void*)w11832, "shopthings.js:1 can"},
{(const void*)w12059, "wild.js:30 paint"},
{(const void*)w12132, "weatherview.js:5 pass"},
{(const void*)f12426, "roadpaint.js:9 g"},
{(const void*)w12429, "roadpaint.js:13 mixc_"},
{(const void*)f12514, "roadview.js:118 seen4"},
{(const void*)w12679, "alpsvillage.js:82 outside3"},
{(const void*)w12735, "alpsland.js:95 function"},
{(const void*)w12775, "alpslittles.js:17 lemonstand"},
{(const void*)w12797, "alpslittles.js:53 carver"},
{(const void*)w12921, "nevadaview.js:194 function"},
{(const void*)w13038, "nevadaland.js:23 share3"},
{(const void*)w13231, "nevadasights.js:96 logcabins"},
{(const void*)w13249, "nevadasights.js:117 shorehouses"},
{(const void*)w13408, "nevadalittles.js:138 function"},
{(const void*)w13525, "nevada.js:38 function"},
{(const void*)w13577, "africaplants.js:35 function"},
{(const void*)w13744, "africaview.js:31 function"},
{(const void*)w13759, "africaview.js:45 function"},
{(const void*)w13765, "africaview.js:52 mokoro"},
{(const void*)w13768, "africaview.js:55 bathing"},
{(const void*)w13779, "africaview.js:62 function"},
{(const void*)w13847, "africamarket.js:6 buyers"},
{(const void*)w13933, "asiaview.js:23 SHORE"},
{(const void*)w13950, "asiaview.js:48 stemOf"},
{(const void*)w13994, "asiaview.js:133 function"},
{(const void*)w14042, "asiaview.js:324 shrinerock"},
{(const void*)w14066, "asiaview.js:356 spirit"},
{(const void*)w14177, "asiaplaces.js:195 dawnballoons"},
{(const void*)w14202, "asiaplaces.js:216 function"},
{(const void*)w14230, "africaplaces.js:7 P02"},
{(const void*)w14300, "africaplaces.js:166 function"},
{(const void*)w14308, "africaplaces.js:178 bandas"},
{(const void*)w14426, "asiabazaar.js:9 buyers2"},
{(const void*)w14485, "asiabazaar.js:71 function"},
{(const void*)w14520, "asia.js:36 without2"},
{(const void*)w14528, "asia.js:58 ground"},
{(const void*)w14572, "floridaview.js:30 sabal"},
{(const void*)w14614, "floridaview.js:166 cinema"},
{(const void*)w14657, "floridaview.js:213 function"},
{(const void*)w14745, "floridaplaces.js:7 dark3"},
{(const void*)w14803, "floridaplaces.js:172 towngate"},
{(const void*)w15079, "moonstamp.js:23 windows"},
{(const void*)w15111, "moonstamp.js:75 pipes"},
{(const void*)w15216, "mooncity.js:5 function"},
{(const void*)w15274, "mooncity.js:239 place32"},
{(const void*)w15308, "moonlockview.js:20 vents"},
{(const void*)w15310, "moonlockview.js:22 gauge"},
{(const void*)f15355, "moonsights.js:15 shell5"},
{(const void*)w15425, "dreamview.js:54 behind5"},
{(const void*)w15627, "japantokyo.js:155 quarter"},
{(const void*)w15713, "japanplaces.js:53 pleasureship"},
{(const void*)w15741, "japanplaces.js:80 footbath"},
{(const void*)w15778, "japanlittles.js:29 ring3"},
{(const void*)w15780, "japanlittles.js:31 diamond"},
{(const void*)w15851, "japanlittles.js:109 rickshaw"},
{(const void*)w15853, "japanlittles.js:110 drummers"},
{(const void*)w15996, "track.js:54 beside"},
{(const void*)w16016, "stamps.js:17 tools"},
{(const void*)w16040, "stamps.js:39 clip"},
{(const void*)w16043, "stamps.js:43 tree"},
{(const void*)w16127, "roofs.js:13 beneath"},
{(const void*)w16130, "roofs.js:22 lodge"},
{(const void*)f16152, "roofs.js:65 at19"},
{(const void*)w16182, "roofs.js:127 flanks2"},
{(const void*)w16256, "sites.js:16 function"},
{(const void*)w16284, "sites.js:55 truck"},
{(const void*)w16370, "sites.js:162 build"},
{(const void*)f16392, "sites.js:219 put7"},
{(const void*)w16419, "sites.js:306 function"},
{(const void*)f16444, "stop.js:14 d"},
{(const void*)w16460, "backs.js:15 backsOf"},
{(const void*)w16484, "close.js:23 function"},
{(const void*)w16493, "close.js:45 kit"},
{(const void*)w16640, "moon.js:146 function"},
{(const void*)w16691, "moon.js:161 function"},
{(const void*)w16749, "moon.js:222 function"},
{(const void*)f16753, "moon.js:224 quad2"},
{(const void*)w16786, "form3.js:48 taper2"},
{(const void*)w16787, "form3.js:71 middle2"},
{(const void*)w16837, "meet.js:1 lights"},
{(const void*)w16900, "lines.js:18 place5"},
{(const void*)w16917, "wetland.js:6 function"},
{(const void*)w16951, "scene.js:57 function"},
{(const void*)w16970, "scene.js:90 hill"},
{(const void*)w17054, "scene.js:209 function"},
{(const void*)w17117, "scene.js:265 yard"},
{(const void*)f17121, "scene.js:269 B14"},
{(const void*)w17147, "scene.js:294 function"},
{(const void*)f17156, "scene.js:296 lift6"},
{(const void*)w17162, "scene.js:303 P15"},
{(const void*)w17168, "scene.js:309 plant"},
{(const void*)w17193, "scene.js:348 function"},
{(const void*)f17426, "out.js:68 q2"},
{(const void*)f17536, "moonview.js:18 pt"},
{(const void*)w17673, "rear.js:6 slim3"},
{(const void*)w17693, "hall.js:10 function"},
{(const void*)w17752, "view.js:79 function"},
{(const void*)f17811, "view.js:196 add11"},
{(const void*)w17819, "cab.js:7 hex11"},
{(const void*)w17933, "scene.js:87 function"},
{(const void*)w17998, "scene.js:278 wipe"},
{(const void*)w18048, "scene.js:482 doused"},
{(const void*)w18052, "scene.js:504 camera"},
{(const void*)w18088, "scene.js:618 helm"},
{(const void*)w18265, "profile.js:2 write"},
{(const void*)w18297, "garage.js:23 dyno"},
{(const void*)w18411, "wheel.js:9 clamp26"},
{(const void*)w18413, "wheel.js:15 shoes"},
{(const void*)w18531, "evening.js:65 field"},
{(const void*)f18637, "crowd.js:271 F6"},
{(const void*)w18688, "surroundlife.js:38 function"},
{(const void*)w18885, "surround.js:36 function"},
{(const void*)w18928, "surround.js:80 function"},
{(const void*)w18988, "surround.js:144 function"},
{(const void*)w19027, "surround.js:166 function"},
{(const void*)w19046, "surround.js:209 scan"},
{(const void*)w19054, "surround.js:218 function"},
{(const void*)w19135, "station.js:85 any"},
{(const void*)w19330, "announcer.js:103 function"},
{(const void*)f19391, "stage.js:83 box11"}, {(const void*)w19391, "stage.js:83 box11"},
{(const void*)w19399, "stage.js:117 P15"},
{(const void*)w19468, "venue.js:71 slow"},
{(const void*)w19496, "venue.js:119 function"},
{(const void*)w19499, "venue.js:119 function"},
{(const void*)w19581, "board.js:65 bar2"},
{(const void*)w19708, "reins.js:80 step"},
{(const void*)w19804, "tour.js:146 note2"},
{(const void*)w19873, "tour.js:296 function"},
{(const void*)w19935, "hello.js:35 function"},
{(const void*)w19936, "hello.js:36 function"},
{(const void*)g19952, "hello.js:52 fetch"}, {(const void*)w19952, "hello.js:52 fetch"},
{(const void*)f19966, "hello.js:82 rail4"},
{(const void*)f19971, "hello.js:102 ball4"},
{(const void*)f19974, "pad.js:16 ok2"}, {(const void*)w19974, "pad.js:16 ok2"},
{(const void*)w20022, "rumble.js:14 test"},
{(const void*)w20059, "fed.js:41 step"},
{(const void*)w20148, "story.js:93 then"},
{(const void*)w20149, "story.js:94 act"},
{(const void*)w20168, "story.js:127 only"},
{(const void*)w20431, "career.js:83 kindOf8"},
{(const void*)w20466, "career.js:204 function"},
{(const void*)w20512, "career.js:288 score"},
{(const void*)w20527, "career.js:315 learn"},
{(const void*)w20530, "career.js:317 told3"},
{(const void*)w20570, "career.js:417 tier"},
{(const void*)w20651, "career.js:503 function"},
{(const void*)w20658, "career.js:504 text"},
{(const void*)w20718, "career.js:583 final"},
{(const void*)w20826, "career.js:901 function"},
{(const void*)w20993, "career.js:1060 trap"},
{(const void*)w21107, "shoprudy.js:64 function"},
{(const void*)w21113, "shoprudy.js:67 function"},
{(const void*)w21129, "shoprudy.js:72 function"},
{(const void*)w21179, "shopmarta.js:39 function"},
{(const void*)w21259, "shopollie.js:5 S35"},
{(const void*)w21260, "shopollie.js:5 on5"},
{(const void*)w21339, "shopollie.js:118 lidAt"},
{(const void*)w21430, "shophome.js:1 idle"},
{(const void*)w21477, "shopdrive.js:63 function"},
{(const void*)w21653, "shopshed.js:52 function"},
{(const void*)w21719, "shopshed.js:111 at"},
{(const void*)w21753, "shopshed.js:204 hazyAt"},
{(const void*)w21851, "shoplife.js:31 function"},
{(const void*)w22029, "shop.js:45 where"},
{(const void*)w22116, "shopview.js:16 constructor"},
{(const void*)w22239, "shopbig.js:65 play"},
{(const void*)w22309, "firstplaces.js:68 function"},
{(const void*)w22341, "firstplaces.js:118 lit"},
{(const void*)w22432, "firstevening.js:138 function"},
{(const void*)w22782, "weekcard.js:177 doomoffer"},
{(const void*)w22878, "storyart.js:57 function"},
{(const void*)w22884, "storyart.js:62 SHED"},
{(const void*)w23203, "storyart.js:219 function"},
{(const void*)w23275, "storyview.js:39 hang"},
{(const void*)w23346, "roadcards.js:26 spruce"},
{(const void*)w23352, "roadcards.js:34 live"},
{(const void*)w23400, "roadcards.js:71 function"},
{(const void*)w23548, "careerview.js:151 road_"},
{(const void*)w23557, "careerview.js:156 shelf"},
{(const void*)w23612, "careerview.js:211 function"},
{(const void*)w23649, "careerview.js:260 function"},
{(const void*)w23780, "main.js:234 function"},
{(const void*)w23792, "main.js:252 function"},
{(const void*)w23799, "main.js:266 upDown"},
{(const void*)w23939, "main.js:388 function"},
{(const void*)w23981, "main.js:422 function"},
{(const void*)w24320, "main.js:830 par"},
{(const void*)w24333, "main.js:832 restage"},
{(const void*)w24337, "main.js:833 frame"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
