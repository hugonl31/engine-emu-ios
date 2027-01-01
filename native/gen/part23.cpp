#include "game.hpp"
// stretches 9585
Value f44(Value land2_8969, Value R6_8970, Value road7_8971, Value seed2_8972, Value id_8973, Value L5_8974, Value items_8975) { Globals& G = *now_; 
Value first4_8976 = ({ const Value t583[] = {land2_8969, R6_8970, road7_8971}; call(G.usual_307, undefined, t583, uint32_t(3)); }); Value out10_8977 = listed({made(SHAPE(4), {Value(0.0), first4_8976})}); Value q2_8978 = ({ const Value t587 = ({ const Value t584 = global(NM(50), SITE(275)); ({ const Value t585[] = {({ const Value t586[] = {land2_8969, R6_8970, road7_8971}; call(G.wantOf_306, undefined, t586, uint32_t(3)); })}; invoke(t584, NM(71), SITE(276), t585, uint32_t(1)); }); }); ({ const Value t588[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t587, NM(70), SITE(277), t588, uint32_t(1)); }); }); Value cell3_8979 = element(G.CELL_303, road7_8971);
if (((!truthy(lengthOf(q2_8978, SITE(278))) || !truthy(cell3_8979)) || less(L5_8974, Value(5000.0), 0))) {
return out10_8977;
}

{ Box* k_8988 = box(Value(0.0));
for (bool t589 = false;; t589 = true) { if (t589) { k_8988 = box(k_8988->v); (k_8988->v = Value((num(k_8988->v) + 1.0)));
 } if (!({ double t590 = (num(add(k_8988->v, Value(0.5))) * num(cell3_8979)); (t590 < (num(L5_8974) - 1500.0)); })) break;
{

Value u_8990 = f49(Value(0.0), seed2_8972, id_8973, k_8988); Value what_8991 = null;
for (Walk t591(q2_8978); t591.next();) { const Value t592 = listOf(t591.now()); Value name_8995 = element(t592, 0.0); Value p_8996 = element(t592, 1.0);
if (less((u_8990 = Value(({ Value t593 = u_8990; (num(t593) - (num(p_8996) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_8991 = name_8995);
break;
}
}
}
if (!truthy(what_8991)) {
continue;
}
double from4_8992 = Jmax(1400.0, ({ double t594 = ((num(k_8988->v) * num(cell3_8979)) + 300.0); (t594 + (900.0 * num(f49(Value(1.0), seed2_8972, id_8973, k_8988)))); })); double to2_8993 = ({ double t596 = (num(L5_8974) - 1400.0); Jmin(t596, ({ double t595 = (num(k_8988->v) * num(cell3_8979)); (t595 + (num(cell3_8979) * (0.72 + (0.24 * num(f49(Value(2.0), seed2_8972, id_8973, k_8988)))))); })); });
if (((to2_8993 - from4_8992) < 1500.0)) {
continue;
}
if (equal(what_8991, TX(37))) {
{
Value x_8997 = Value(from4_8992); bool side8_8998 = less(f49(Value(3.0), seed2_8972, id_8973, k_8988), Value(0.5), 0);
Value l_8999 = Value(array());
while (less(x_8997, Value((to2_8993 - 900.0)), 0)) {
{
double e_9000 = Jmin(to2_8993, num(({ Value t597 = add(x_8997, Value(1500.0)); add(t597, Value((600.0 * num(f49(add(Value(4.0), lengthOf(l_8999, SITE(279))), seed2_8972, id_8973, k_8988))))); })));
(void)({ const Value t598 = l_8999; ({ const Value t599[] = {listed({x_8997, Value((((to2_8993 - e_9000) < 900.0) ? to2_8993 : e_9000)), (side8_8998 ? TX(37) : TX(38))})}; invoke(t598, NM(2), SITE(280), t599, uint32_t(1)); }); });
(void)(side8_8998 = !side8_8998);
(void)(x_8997 = element(({ const Value t600 = l_8999; ({ const Value t601[] = {Value((-1.0))}; invoke(t600, NM(81), SITE(281), t601, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t602(l_8999); t602.next();) { const Value t603 = listOf(t602.now()); Value a2_9001 = element(t603, 0.0); Value b_9002 = element(t603, 1.0); Value n3_9003 = element(t603, 2.0);
if (!f46(a2_9001, b_9002, true, items_8975)) {
{
(void)({ const double t604 = 0.0; set(l_8999, NM(82), Value(t604), SITE(282)); t604; });
break;
}
} else {
(void)({ n3_9003; undefined; });
}
}
for (Walk t605(l_8999); t605.next();) { const Value t606 = listOf(t605.now()); Value a2_9004 = element(t606, 0.0); Value n3_9005 = element(t606, 2.0);
(void)({ const Value t607 = out10_8977; ({ const Value t608[] = {made(SHAPE(4), {a2_9004, n3_9005})}; invoke(t607, NM(2), SITE(283), t608, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_8999, SITE(284)))) {
(void)({ const Value t609 = out10_8977; ({ const Value t610[] = {made(SHAPE(4), {element(({ const Value t611 = l_8999; ({ const Value t612[] = {Value((-1.0))}; invoke(t611, NM(81), SITE(285), t612, uint32_t(1)); }); }), 1.0), first4_8976})}; invoke(t609, NM(2), SITE(286), t610, uint32_t(1)); }); });
}
}
} else {
if (f46(Value(from4_8992), Value(to2_8993), (!equal(what_8991, TX(39)) && !equal(what_8991, TX(40))), items_8975)) {
(void)({ const Value t613 = out10_8977; ({ const Value t614[] = {made(SHAPE(4), {Value(from4_8992), what_8991}), made(SHAPE(4), {Value(to2_8993), first4_8976})}; invoke(t613, NM(2), SITE(287), t614, uint32_t(2)); }); });
}
}
}
} }
return out10_8977;
}
// ROUND2 10848
Value f76(double s2_9201, double u_9202) { 
return listed({Value(0.0), Value(u_9202), Value((s2_9201 * std::sqrt((1.0 - (u_9202 * u_9202)))))});
}
// rack 13777
Value f128(Value P15_9434, double back6_9435) { Globals& G = *now_; 
(void)({ const Value t1539[] = {P15_9434, ({ const Value t1540[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx3_445, undefined, t1540, uint32_t(4)); }), Value(function(w129, "", 0, {P15_9434}, 2))}; call(G.inside3_452, undefined, t1539, uint32_t(3)); });
Value B14_9436 = (truthy(back6_9435) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f120(P15_9434, (truthy(back6_9435) ? TX(137) : TX(138)), 0.0, 112.0, 1.0, element(B14_9436, 0.0), !truthy(back6_9435));
(void)({ const Value t1541[] = {P15_9434, Value(262.0), Value(122.0), TX(120)}; call(G.deck_529, undefined, t1541, uint32_t(4)); });
(void)f120(P15_9434, (truthy(back6_9435) ? TX(139) : TX(137)), 0.0, 270.0, 0.84, element(B14_9436, 1.0), !truthy(back6_9435));
(void)({ const Value t1542[] = {P15_9434, Value(104.0), Value(124.0), TX(120)}; call(G.deck_529, undefined, t1542, uint32_t(4)); });
for (Walk t1543(listed({listed({Value(106.0), Value(396.0)})})); t1543.next();) { const Value t1544 = listOf(t1543.now()); Value y02_9437 = element(t1544, 0.0); Value y12_9438 = element(t1544, 1.0);
{
Value p_9439 = ({ const Value t1545[] = {Value(112.0), y02_9437, Value(125.0), y12_9438, Value(2.0)}; call(G.bx3_445, undefined, t1545, uint32_t(5)); });
(void)({ const Value t1546 = P15_9434; ({ const Value t1547[] = {p_9439, TX(120)}; invoke(t1546, NM(129), SITE(715), t1547, uint32_t(2)); }); });
(void)({ const Value t1548 = P15_9434; ({ const Value t1549[] = {p_9439, y02_9437, y12_9438, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1548, NM(135), SITE(716), t1549, uint32_t(4)); }); });
(void)({ const Value t1550 = P15_9434; ({ const Value t1551[] = {p_9439, Value(0.6), TX(123), Value(0.7)}; invoke(t1550, NM(128), SITE(717), t1551, uint32_t(4)); }); });
{ double y_9440 = 128.0;
for (; (y_9440 < 390.0); (void)(y_9440 = (y_9440 + 18.0))) {
(void)({ const Value t1553 = P15_9434; ({ const Value t1554[] = {({ const Value t1555[] = {Value(118.4), Value(y_9440), Value(3.2)}; call(G.ov3_446, undefined, t1555, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t1553, NM(129), SITE(718), t1554, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t1556 = P15_9434; ({ const Value t1557[] = {TX(140), Value(4.0), TX(128), Value(1.0)}; invoke(t1556, NM(128), SITE(719), t1557, uint32_t(4)); }); });
if (truthy(back6_9435)) {
for (Walk t1558(listed({Value(58.0)})); t1558.next();) { Value x_9441 = t1558.now();
{
Value r4_9442 = ({ const Value t1559[] = {Value((num(x_9441) - 20.0)), Value(92.0), add(x_9441, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx3_445, undefined, t1559, uint32_t(5)); });
(void)({ const Value t1560 = P15_9434; ({ const Value t1561[] = {r4_9442, TX(129)}; invoke(t1560, NM(129), SITE(720), t1561, uint32_t(2)); }); });
{ double q2_9443 = (-14.0);
for (; (q2_9443 < 18.0); (void)(q2_9443 = (q2_9443 + 8.0))) {
(void)({ const Value t1563 = P15_9434; ({ const Value t1564[] = {glue({TX(89), add(x_9441, Value(q2_9443)), TX(141), add(x_9441, Value(q2_9443)), TX(142)}), Value(2.0), TX(70), Value(0.7)}; invoke(t1563, NM(128), SITE(721), t1564, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// trace2 23417
Value f239(Value p_10322, Value str_10323, Value ax2_10324, Value voids_10325) { Globals& G = *now_; 
for (Walk t3281(({ const Value t3282 = str_10323; ({ const Value t3283[] = {TX(243)}; invoke(t3282, NM(20), SITE(1632), t3283, uint32_t(1)); }); })); t3281.next();) { Value part3_10326 = t3281.now();
{
Value w_10327 = ({ const Value t3285 = ({ const Value t3284 = part3_10326; invoke(t3284, NM(328), SITE(1633), nullptr, uint32_t(0)); }); ({ const Value t3286[] = {regex(TX(244), "")}; invoke(t3285, NM(20), SITE(1634), t3286, uint32_t(1)); }); });
if (!truthy(element(w_10327, 0.0))) {
continue;
}
if (equal(element(w_10327, 0.0), TX(245))) {
{
{ double i_10334 = 1.0;
for (; ({ double t3288 = i_10334; less(Value(t3288), lengthOf(w_10327, SITE(1635)), 0); }); (i_10334 = (i_10334 + 1.0))) {
{
if (equal(element(w_10327, i_10334), TX(245))) {
continue;
}
const Value t3290 = listOf(({ const Value t3289[] = {element(w_10327, i_10334)}; call(G.num3_687, undefined, t3289, uint32_t(1)); })); Value x_10335 = element(t3290, 0.0); Value y_10336 = element(t3290, 1.0); Value r4_10337 = element(t3290, 2.0);
(void)({ const Value t3291 = p_10322; ({ const Value t3292[] = {add(x_10335, r4_10337), y_10336}; invoke(t3291, NM(326), SITE(1636), t3292, uint32_t(2)); }); });
(void)({ const Value t3293 = p_10322; ({ const Value t3294[] = {x_10335, y_10336, r4_10337, Value(0.0), Value(G.TAU6_678)}; invoke(t3293, NM(275), SITE(1637), t3294, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_10327, 0.0), TX(246))) {
{
{ double i_10338 = 1.0;
for (; ({ double t3296 = i_10338; less(Value(t3296), lengthOf(w_10327, SITE(1638)), 0); }); (i_10338 = (i_10338 + 1.0))) {
{
const Value t3298 = listOf(({ const Value t3297[] = {element(w_10327, i_10338)}; call(G.num3_687, undefined, t3297, uint32_t(1)); })); Value x_10339 = element(t3298, 0.0); Value y_10340 = element(t3298, 1.0); Value W9_10341 = element(t3298, 2.0); Value H7_10342 = element(t3298, 3.0); Value t3299 = element(t3298, 4.0); if (t3299.undef()) t3299 = Value(0.0); Value R6_10343 = t3299; Value t3300 = element(t3298, 5.0); if (t3300.undef()) t3300 = Value(0.0); Value deg_10344 = t3300; double a2_10345 = ((num(deg_10344) * G.TAU6_678) / 360.0); double c2_10346 = std::cos(a2_10345); double d_10347 = std::sin(a2_10345); double q2_10348 = ({ double t3301 = (num(W9_10341) / 2.0); Jmin(Jmin(num(R6_10343), t3301), (num(H7_10342) / 2.0)); });
for (Walk t3302(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t3302.next();) { const Value t3303 = listOf(t3302.now()); Value k_10352 = element(t3303, 0.0); Value sx_10353 = element(t3303, 1.0); Value sy_10354 = element(t3303, 2.0);
{
double u_10355 = (num(sx_10353) * ((num(W9_10341) / 2.0) - q2_10348)); double v_10356 = (num(sy_10354) * ((num(H7_10342) / 2.0) - q2_10348)); const Value t3304 = listOf(f240(u_10355, v_10356, x_10339, c2_10346, d_10347, y_10340)); Value X_10357 = element(t3304, 0.0); Value Y_10358 = element(t3304, 1.0); double b_10359 = (a2_10345 + (({ double t3305 = (num(k_10352) - 1.0); (t3305 * G.TAU6_678); }) / 4.0));
if (!truthy(k_10352)) {
(void)({ const Value t3306 = p_10322; ({ const Value t3307[] = {add(X_10357, Value((q2_10348 * std::cos(b_10359)))), add(Y_10358, Value((q2_10348 * std::sin(b_10359))))}; invoke(t3306, NM(326), SITE(1639), t3307, uint32_t(2)); }); });
}
if (truthy(q2_10348)) {
(void)({ const Value t3308 = p_10322; ({ const Value t3309[] = {X_10357, Y_10358, Value(q2_10348), Value(b_10359), Value((b_10359 + (G.TAU6_678 / 4.0)))}; invoke(t3308, NM(275), SITE(1640), t3309, uint32_t(5)); }); });
} else {
(void)({ const Value t3310 = p_10322; ({ const Value t3311[] = {X_10357, Y_10358}; invoke(t3310, NM(276), SITE(1641), t3311, uint32_t(2)); }); });
}
}
}
(void)({ const Value t3312 = p_10322; invoke(t3312, NM(277), SITE(1642), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_10328 = Value(array()); Box* open11_10329 = box(Value(false));
bool close3_10330 = equal(element(w_10327, (num(lengthOf(w_10327, SITE(1643))) - 1.0)), TX(247));
if (close3_10330) {
(void)({ const Value t3313 = w_10327; invoke(t3313, NM(79), SITE(1644), nullptr, uint32_t(0)); });
}
Value items_10331 = ({ const Value t3314 = w_10327; ({ const Value t3315[] = {Value(function(w241, "", 1, {ax2_10324}, 2))}; invoke(t3314, NM(16), SITE(1645), t3315, uint32_t(1)); }); });
(void)({ const Value t3316 = items_10331; ({ const Value t3317[] = {Value(function(w242, "", 2, {items_10331}, 2))}; invoke(t3316, NM(21), SITE(1646), t3317, uint32_t(1)); }); });
Value go4_10332 = Value(function(w243, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_10329), 0), p_10322}, 2));

if (!truthy(({ const Value t3318 = items_10331; ({ const Value t3319[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3318, NM(73), SITE(1647), t3319, uint32_t(1)); }); }))) {
{
(void)f244(items_10331, Value(close3_10330), go4_10332, p_10322);
if (close3_10330) {
(void)({ const Value t3320 = p_10322; invoke(t3320, NM(277), SITE(1648), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t3321(items_10331); t3321.next();) { Value t_10413 = t3321.now();
if (truthy(get(t_10413, NM(209), SITE(1649)))) {
{
double s2_10414 = std::sqrt(({ double t3324 = ({ Value t3322 = get(t_10413, NM(329), SITE(1650)); (num(t3322) * num(get(t_10413, NM(329), SITE(1651)))); }); (t3324 - Jpow(({ Value t3323 = get(t_10413, NM(60), SITE(1652)); (num(t3323) - num(get(t_10413, NM(330), SITE(1653)))); }), 2.0)); })); double e_10415 = std::sqrt(({ double t3327 = ({ Value t3325 = get(t_10413, NM(329), SITE(1654)); (num(t3325) * num(get(t_10413, NM(329), SITE(1655)))); }); (t3327 - Jpow(({ Value t3326 = get(t_10413, NM(129), SITE(1656)); (num(t3326) - num(get(t_10413, NM(330), SITE(1657)))); }), 2.0)); })); double a0_10416 = std::atan2(({ Value t3328 = get(t_10413, NM(60), SITE(1658)); (num(t3328) - num(get(t_10413, NM(330), SITE(1659)))); }), s2_10414); double a1_10417 = ({ double t3331 = std::atan2(({ Value t3329 = get(t_10413, NM(129), SITE(1660)); (num(t3329) - num(get(t_10413, NM(330), SITE(1661)))); }), (-e_10415)); (t3331 + (({ Value t3330 = get(t_10413, NM(129), SITE(1662)); less(t3330, get(t_10413, NM(330), SITE(1663)), 0); }) ? G.TAU6_678 : 0.0)); });
(void)({ const Value t3332 = run9_10328; ({ const Value t3333[] = {made(SHAPE(30), {add(get(t_10413, NM(331), SITE(1664)), Value(s2_10414)), get(t_10413, NM(60), SITE(1665)), Value(1.0)})}; invoke(t3332, NM(2), SITE(1666), t3333, uint32_t(1)); }); });
(void)f244(run9_10328, undefined, go4_10332, p_10322);
(void)({ const Value t3334 = p_10322; ({ const Value t3335[] = {get(t_10413, NM(331), SITE(1667)), get(t_10413, NM(330), SITE(1668)), get(t_10413, NM(329), SITE(1669)), Value(a0_10416), Value(a1_10417), Value(false)}; invoke(t3334, NM(275), SITE(1670), t3335, uint32_t(6)); }); });
(void)(run9_10328 = listed({made(SHAPE(30), {Value((num(get(t_10413, NM(331), SITE(1671))) - e_10415)), get(t_10413, NM(129), SITE(1672)), Value(1.0)})}));
if (truthy(voids_10325)) {
{
Value j_10418 = ({ const Value t3336 = items_10331; ({ const Value t3337[] = {t_10413}; invoke(t3336, NM(229), SITE(1673), t3337, uint32_t(1)); }); }); Value f3_10419 = ({ const Value t3339 = element(items_10331, (num(j_10418) - 1.0)); truthy(t3339) ? t3339 : ({ const bool t3338 = close3_10330; !t3338 ? Value(t3338) : element(items_10331, (num(lengthOf(items_10331, SITE(1674))) - 1.0)); }); }); Value g_10420 = ({ const Value t3341 = element(items_10331, add(j_10418, Value(1.0))); truthy(t3341) ? t3341 : ({ const bool t3340 = close3_10330; !t3340 ? Value(t3340) : element(items_10331, 0.0); }); });
if (truthy(f249(f3_10419, add(get(t_10413, NM(331), SITE(1675)), Value(s2_10414))))) {
{
(void)({ const Value t3342 = voids_10325; ({ const Value t3343[] = {get(f3_10419, NM(7), SITE(1676)), get(f3_10419, NM(8), SITE(1677))}; invoke(t3342, NM(326), SITE(1678), t3343, uint32_t(2)); }); });
(void)({ const Value t3344 = voids_10325; ({ const Value t3345[] = {add(get(t_10413, NM(331), SITE(1679)), Value(s2_10414)), get(t_10413, NM(60), SITE(1680))}; invoke(t3344, NM(276), SITE(1681), t3345, uint32_t(2)); }); });
}
} else {
(void)({ const Value t3346 = voids_10325; ({ const Value t3347[] = {add(get(t_10413, NM(331), SITE(1682)), Value(s2_10414)), get(t_10413, NM(60), SITE(1683))}; invoke(t3346, NM(326), SITE(1684), t3347, uint32_t(2)); }); });
}
(void)({ const Value t3348 = voids_10325; ({ const Value t3349[] = {get(t_10413, NM(331), SITE(1685)), get(t_10413, NM(330), SITE(1686)), get(t_10413, NM(329), SITE(1687)), Value(a0_10416), Value(a1_10417), Value(false)}; invoke(t3348, NM(275), SITE(1688), t3349, uint32_t(6)); }); });
if (truthy(f249(g_10420, Value((num(get(t_10413, NM(331), SITE(1689))) - e_10415))))) {
(void)({ const Value t3350 = voids_10325; ({ const Value t3351[] = {get(g_10420, NM(7), SITE(1690)), get(g_10420, NM(8), SITE(1691))}; invoke(t3350, NM(276), SITE(1692), t3351, uint32_t(2)); }); });
}
(void)({ const Value t3352 = voids_10325; invoke(t3352, NM(277), SITE(1693), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t3353 = run9_10328; ({ const Value t3354[] = {t_10413}; invoke(t3353, NM(2), SITE(1694), t3354, uint32_t(1)); }); });
}
}
(void)f244(run9_10328, undefined, go4_10332, p_10322);
if (close3_10330) {
(void)({ const Value t3355 = p_10322; invoke(t3355, NM(277), SITE(1695), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 38902
Value w419(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11535 = c.fn->held_()[0]; const Value j_11534 = c.fn->held_()[1]; const double k_11537 = num(c.fn->held_()[2]);  Value e_11538 = c[0]; 
return ({ const Value t6278[] = {Value((({ double t6279 = double(i32(num(seed2_11535)) | i32(0.0)); (t6279 + (97.0 * num(e_11538))); }) + 33.0)), j_11534, Value(k_11537)}; call(G.hash_268, undefined, t6278, uint32_t(3)); });
}
// half6 39272
Value f442(Value l_11691) { 
Value r4_11692 = Value(array());
for (Walk t6480(l_11691); t6480.next();) { Value q2_11693 = t6480.now();
{
while ((less(lengthOf(r4_11692, SITE(4065)), Value(1.0), 1) && (({ Value t6481 = element(r4_11692, (num(lengthOf(r4_11692, SITE(4066))) - 2.0)); f441(t6481, element(r4_11692, (num(lengthOf(r4_11692, SITE(4067))) - 1.0)), q2_11693); }) <= 0.0))) {
(void)({ const Value t6482 = r4_11692; invoke(t6482, NM(79), SITE(4068), nullptr, uint32_t(0)); });
}
(void)({ const Value t6483 = r4_11692; ({ const Value t6484[] = {q2_11693}; invoke(t6483, NM(2), SITE(4069), t6484, uint32_t(1)); }); });
}
}
(void)({ const Value t6485 = r4_11692; invoke(t6485, NM(79), SITE(4070), nullptr, uint32_t(0)); });
return r4_11692;
}
// function 48905
Value w718(const Call& c) { (void)c;   const double y_13762 = num(c.fn->held_()[0]);  Value t_13765 = c[0]; 
return Value((less(Value((y_13762 + 300.0)), element(t_13765, 0.0), 1) && less(Value((y_13762 - 300.0)), element(t_13765, 1.0), 0)));
}
// function 48585
Value w761(const Call& c) { (void)c;   Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13910 = c[0]; 
return f740(q2_13910, TX(634), REG_13435);
}
// function 52183
Value w897(const Call& c) { (void)c;   const Value out10_14796 = c.fn->held_()[0]; const Value o_14795 = c.fn->held_()[1]; const Value mid6_14801 = c.fn->held_()[2]; const double y_14799 = num(c.fn->held_()[3]); const Value g_14797 = c.fn->held_()[4]; const Value w_14800 = c.fn->held_()[5];  Value e_14802 = c[0]; Value n3_14803 = c[1]; 
return ({ const Value t12549 = out10_14796; ({ const Value t12550[] = {made(SHAPE(153), {({ Value t12552 = get(o_14795, NM(103), SITE(8169)); add(t12552, Value(({ Value t12551 = get(o_14795, NM(370), SITE(8170)); (num(t12551) * (num(get(e_14802, NM(81), SITE(8171))) - num(mid6_14801))); }))); }), Value((y_14799 + (truthy(({ const Value t12554 = n3_14803; !truthy(t12554) ? t12554 : g_14797; })) ? ({ Value t12553 = get(g_14797, NM(394), SITE(8172)); (num(t12553) * num(get(o_14795, NM(370), SITE(8173)))); }) : 0.0))), (truthy(g_14797) ? (truthy(n3_14803) ? get(g_14797, NM(848), SITE(8174)) : get(g_14797, NM(847), SITE(8175))) : Value(0.0)), Value((num(get(e_14802, NM(85), SITE(8176))) / 2.0)), w_14800})}; invoke(t12549, NM(2), SITE(8177), t12550, uint32_t(1)); }); });
}
// function 56893
Value w947(const Call& c) { (void)c;   const Value c2_15161 = c.fn->held_()[0];  Value q2_15255 = c[0]; Value i_15256 = c[1]; 
return ({ const Value t13481 = c2_15161; const Value t13482 = element(t13481, (truthy(i_15256) ? TX(257) : TX(258))); ({ const Value t13483[] = {element(q2_15255, 0.0), element(q2_15255, 1.0)}; call(t13482, t13481, t13483, uint32_t(2)); }); });
}
// function 57312
Value w968(const Call& c) { (void)c;   const Value q2_15361 = c.fn->held_()[0]; const Value c2_15326 = c.fn->held_()[1]; const Value X_15359 = c.fn->held_()[2]; const double Y_15360 = num(c.fn->held_()[3]);  const Value t13876 = listOf(c[0]); Value a2_15362 = element(t13876, 0.0); Value b_15363 = element(t13876, 1.0); Value i_15364 = c[1]; 
Value n3_15365 = element(q2_15361, ({ Value t13877 = add(i_15364, Value(1.0)); Jmod(num(t13877), num(lengthOf(q2_15361, SITE(9087)))); }));
if (!truthy(i_15364)) {
(void)({ const Value t13878 = c2_15326; ({ const Value t13879[] = {add(X_15359, Value((num(add(a2_15362, element(n3_15365, 0.0))) / 2.0))), Value((Y_15360 + (num(add(b_15363, element(n3_15365, 1.0))) / 2.0)))}; invoke(t13878, NM(326), SITE(9088), t13879, uint32_t(2)); }); });
} else {
(void)({ const Value t13880 = c2_15326; ({ const Value t13881[] = {add(X_15359, a2_15362), add(Value(Y_15360), b_15363), add(X_15359, Value((num(add(a2_15362, element(n3_15365, 0.0))) / 2.0))), Value((Y_15360 + (num(add(b_15363, element(n3_15365, 1.0))) / 2.0)))}; invoke(t13880, NM(327), SITE(9089), t13881, uint32_t(4)); }); });
}
return undefined;
}
// broom 57423
Value w992(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
(void)({ Value t13996 = listed({listed({Value((num(x_15337) - 0.06)), add(y_15338, Value(0.5))}), listed({add(x_15337, Value(0.16)), Value(0.06)})}); f964(t13996, 0.03, ({ const Value t13995[] = {TX(826)}; call(tint4_15329, undefined, t13995, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t13997[] = {listed({listed({add(x_15337, Value(0.1)), Value(0.12)}), listed({add(x_15337, Value(0.2)), Value(0.12)}), listed({add(x_15337, Value(0.3)), Value(0.0)}), listed({add(x_15337, Value(0.06)), Value(0.0)})}), ({ const Value t13998[] = {TX(827)}; call(tint4_15329, undefined, t13998, uint32_t(1)); })}; call(area6_15332, undefined, t13997, uint32_t(2)); });
return undefined;
}
// stick 57480
Value w1008(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
return ({ Value t14059 = listed({listed({Value((num(x_15337) - 0.02)), add(y_15338, Value(0.06))}), listed({add(x_15337, Value(0.1)), Value(0.02)})}); f964(t14059, 0.028, ({ const Value t14058[] = {TX(489)}; call(tint4_15329, undefined, t14058, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
}
// sack 57641
Value w1053(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15326 = c.fn->held_()[0]; const Value S44_15334 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value w_15327 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4];   
(void)({ const Value t14270 = c2_15326; invoke(t14270, NM(119), SITE(9146), nullptr, uint32_t(0)); });
(void)({ const Value t14271 = c2_15326; ({ const Value t14272[] = {Value((num(element(S44_15334, 0.0)) - 0.2)), add(element(S44_15334, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1841)}; invoke(t14271, NM(324), SITE(9147), t14272, uint32_t(7)); }); });
(void)({ const Value t14274 = ({ const Value t14273[] = {TX(889)}; call(tint4_15329, undefined, t14273, uint32_t(1)); }); set(c2_15326, NM(27), t14274, SITE(9148)); t14274; });
(void)({ const Value t14275 = c2_15326; invoke(t14275, NM(204), SITE(9149), nullptr, uint32_t(0)); });
if (less(w_15327, Value(0.11), 0)) {
{
(void)({ const Value t14276 = line10_15330; set(c2_15326, NM(289), t14276, SITE(9150)); t14276; });
(void)({ const double t14277 = (0.8 * num(w_15327)); set(c2_15326, NM(290), Value(t14277), SITE(9151)); t14277; });
(void)({ const Value t14278 = c2_15326; invoke(t14278, NM(291), SITE(9152), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trace_ 58321
Value f1079(Value l_15656, Box* c2_15418) { 
(void)({ const Value t15120 = c2_15418->v; ({ const Value t15121[] = {element(element(l_15656, 0.0), 0.0), element(element(l_15656, 0.0), 1.0)}; invoke(t15120, NM(326), SITE(9624), t15121, uint32_t(2)); }); });
{ double i_15657 = 1.0;
for (; ({ double t15123 = i_15657; less(Value(t15123), lengthOf(l_15656, SITE(9625)), 2); }); (i_15657 = (i_15657 + 1.0))) {
{
Value a2_15658 = element(l_15656, ({ double t15124 = i_15657; Jmod(t15124, num(lengthOf(l_15656, SITE(9626)))); })); Value b_15659 = element(l_15656, ({ double t15125 = (i_15657 + 1.0); Jmod(t15125, num(lengthOf(l_15656, SITE(9627)))); }));
if ((i_15657 < 7.0)) {
(void)({ const Value t15126 = c2_15418->v; ({ const Value t15127[] = {element(a2_15658, 0.0), element(a2_15658, 1.0), Value((num(({ Value t15128 = element(a2_15658, 0.0); add(t15128, element(b_15659, 0.0)); })) / 2.0)), Value((num(({ Value t15129 = element(a2_15658, 1.0); add(t15129, element(b_15659, 1.0)); })) / 2.0))}; invoke(t15126, NM(327), SITE(9628), t15127, uint32_t(4)); }); });
} else {
(void)({ const Value t15130 = c2_15418->v; ({ const Value t15131[] = {element(a2_15658, 0.0), element(a2_15658, 1.0)}; invoke(t15130, NM(276), SITE(9629), t15131, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t15132 = c2_15418->v; invoke(t15132, NM(277), SITE(9630), nullptr, uint32_t(0)); });
return undefined;
}
// function 61794
Value w1198(const Call& c) { (void)c;   const Value x_16640 = c.fn->held_()[0]; const double w_16642 = num(c.fn->held_()[1]);  Value y_16643 = c[0]; 
return listed({listed({x_16640, y_16643}), listed({add(x_16640, Value(w_16642)), y_16643})});
}
// slab4 63274
Value f1272(Value xa_17077, Value xb_17078, Value za_17079, Value zb_17080, Value q2_17081, Value al_17082, Value X0_17050, Value X1_17051, Value c2_17043, Value css12_17045, Value PX_17048, Value PY_17049, Value world_17044) { Globals& G = *now_; if (missing(al_17082)) al_17082 = Value(1.0); 
if ((less(xb_17078, X0_17050, 0) || less(xa_17077, X1_17051, 1))) {
return undefined;
}
(void)({ const Value t19616 = c2_17043; invoke(t19616, NM(119), SITE(12493), nullptr, uint32_t(0)); });
(void)({ const Value t19617 = c2_17043; ({ Arr* t19618 = array(1); spread(t19618, f1269(xa_17077, za_17079, PX_17048, PY_17049, world_17044)); const Value t19618r = invoke(t19617, NM(326), SITE(12494), t19618->a, uint32_t(t19618->n)); keep(t19618); t19618r; }); });
(void)({ const Value t19619 = c2_17043; ({ Arr* t19620 = array(1); spread(t19620, f1269(xb_17078, za_17079, PX_17048, PY_17049, world_17044)); const Value t19620r = invoke(t19619, NM(276), SITE(12495), t19620->a, uint32_t(t19620->n)); keep(t19620); t19620r; }); });
(void)({ const Value t19621 = c2_17043; ({ Arr* t19622 = array(1); spread(t19622, f1269(xb_17078, zb_17080, PX_17048, PY_17049, world_17044)); const Value t19622r = invoke(t19621, NM(276), SITE(12496), t19622->a, uint32_t(t19622->n)); keep(t19622); t19622r; }); });
(void)({ const Value t19623 = c2_17043; ({ Arr* t19624 = array(1); spread(t19624, f1269(xa_17077, zb_17080, PX_17048, PY_17049, world_17044)); const Value t19624r = invoke(t19623, NM(276), SITE(12497), t19624->a, uint32_t(t19624->n)); keep(t19624); t19624r; }); });
(void)({ const Value t19625 = c2_17043; invoke(t19625, NM(277), SITE(12498), nullptr, uint32_t(0)); });
(void)({ const Value t19627 = ({ const Value t19626[] = {q2_17081, al_17082}; call(css12_17045, undefined, t19626, uint32_t(2)); }); set(c2_17043, NM(27), t19627, SITE(12499)); t19627; });
(void)({ const Value t19628[] = {Value(function(w1273, "", 0, {c2_17043}, 2))}; call(G.plain2_1087, undefined, t19628, uint32_t(1)); });
return undefined;
}
Value w1272(const Call& c) { (void)c; const Value X0_17050 = c.fn->held_()[0]; const Value X1_17051 = c.fn->held_()[1]; const Value c2_17043 = c.fn->held_()[2]; const Value css12_17045 = c.fn->held_()[3]; const Value PX_17048 = c.fn->held_()[4]; const Value PY_17049 = c.fn->held_()[5]; const Value world_17044 = c.fn->held_()[6]; return Value(f1272(c[0], c[1], c[2], c[3], c[4], c[5], X0_17050, X1_17051, c2_17043, css12_17045, PX_17048, PY_17049, world_17044)); }
// function 64126
Value w1382(const Call& c) { (void)c;   const Value c2_17443 = c.fn->held_()[0];   
return ({ const Value t21011 = c2_17443; ({ const Value t21012[] = {Value(function(w1383, "", 1, {}, 2))}; invoke(t21011, NM(597), SITE(13270), t21012, uint32_t(1)); }); });
}
// function 64530
static Sleeper g1448(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17588 = c[0]; 
Value l_17589 = ({ const Value t21854[] = {S44_17588, listed({TX(53), TX(1118)}), Value(3.0)}; call(G.group2_2133, undefined, t21854, uint32_t(3)); });
(void)({ const Value t21855 = l_17589; ({ const Value t21856[] = {Value(function(w1449, "", 1, {}, 2))}; invoke(t21855, NM(21), SITE(13865), t21856, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21857 = S44_17588; ({ Arr* t21858 = array(1); spread(t21858, ({ const Value t21859 = l_17589; ({ const Value t21860[] = {Value(function(w1450, "", 2, {S44_17588}, 2))}; invoke(t21859, NM(16), SITE(13866), t21860, uint32_t(1)); }); })); const Value t21858r = invoke(t21857, NM(292), SITE(13867), t21858->a, uint32_t(t21858->n)); keep(t21858); t21858r; }); })});
for (Walk t21861(listed({TX(1178), TX(1489), TX(1260), TX(1489), TX(691), TX(1178), TX(1364)})); t21861.next();) { Value p_17593 = t21861.now();
{
Value d_17594 = ({ const Value t21862 = S44_17588; ({ const Value t21863[] = {Value((-1.0)), Value(1.0)}; invoke(t21862, NM(1128), SITE(13868), t21863, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21864 = S44_17588; ({ Arr* t21865 = array(1); spread(t21865, ({ const Value t21866 = l_17589; ({ const Value t21867[] = {Value(function(w1451, "", 1, {p_17593, d_17594}, 2))}; invoke(t21866, NM(16), SITE(13869), t21867, uint32_t(1)); }); })); const Value t21865r = invoke(t21864, NM(292), SITE(13870), t21865->a, uint32_t(t21865->n)); keep(t21865); t21865r; }); })});
}
}
(void)(co_await Each{({ const Value t21868 = S44_17588; ({ Arr* t21869 = array(1); spread(t21869, ({ const Value t21870 = l_17589; ({ const Value t21871[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t21870, NM(16), SITE(13871), t21871, uint32_t(1)); }); })); const Value t21869r = invoke(t21868, NM(292), SITE(13872), t21869->a, uint32_t(t21869->n)); keep(t21869); t21869r; }); })});
co_return undefined;
}
Value w1448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64897
static Sleeper g1515(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17726 = c[0]; 
const Value t22716 = listOf(({ const Value t22713[] = {S44_17726, ({ const Value t22714 = S44_17726; ({ const Value t22715[] = {TX(53), TX(1342), TX(1119)}; invoke(t22714, NM(1128), SITE(14442), t22715, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_2133, undefined, t22713, uint32_t(3)); })); Value a2_17727 = element(t22716, 0.0); Value b_17728 = element(t22716, 1.0);
(void)(co_await Each{({ const Value t22717 = S44_17726; ({ const Value t22718[] = {({ const Value t22719 = a2_17727; ({ const Value t22720[] = {add(get(S44_17726, NM(7), SITE(14443)), Value(0.5)), get(S44_17726, NM(493), SITE(14444))}; invoke(t22719, NM(1127), SITE(14445), t22720, uint32_t(2)); }); }), ({ const Value t22721 = b_17728; ({ const Value t22722[] = {Value((num(get(S44_17726, NM(7), SITE(14446))) - 0.5)), get(S44_17726, NM(493), SITE(14447))}; invoke(t22721, NM(1127), SITE(14448), t22722, uint32_t(2)); }); })}; invoke(t22717, NM(292), SITE(14449), t22718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22723 = a2_17727; ({ const Value t22724[] = {TX(925), Value(2.4)}; invoke(t22723, NM(1131), SITE(14450), t22724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22725 = S44_17726; ({ const Value t22726[] = {({ const Value t22727 = a2_17727; ({ const Value t22728[] = {TX(1071), Value(5.0)}; invoke(t22727, NM(1131), SITE(14451), t22728, uint32_t(2)); }); }), ({ const Value t22729 = b_17728; ({ const Value t22730[] = {TX(499), Value(5.0)}; invoke(t22729, NM(1131), SITE(14452), t22730, uint32_t(2)); }); })}; invoke(t22725, NM(292), SITE(14453), t22726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22731 = S44_17726; ({ const Value t22732[] = {({ const Value t22733 = a2_17727; ({ const Value t22734[] = {TX(499), Value(2.0)}; invoke(t22733, NM(1131), SITE(14454), t22734, uint32_t(2)); }); }), ({ const Value t22735 = b_17728; ({ const Value t22736[] = {TX(1364), Value(1.7)}; invoke(t22735, NM(1131), SITE(14455), t22736, uint32_t(2)); }); })}; invoke(t22731, NM(292), SITE(14456), t22732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22737[] = {S44_17726, a2_17727, b_17728, Value(10.0)}; call(G.chat_7506, undefined, t22737, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22738 = S44_17726; ({ const Value t22739[] = {({ const Value t22740 = a2_17727; ({ const Value t22741[] = {Value(1.0)}; invoke(t22740, NM(143), SITE(14457), t22741, uint32_t(1)); }); }), ({ const Value t22742 = b_17728; ({ const Value t22743[] = {Value(1.0)}; invoke(t22742, NM(143), SITE(14458), t22743, uint32_t(1)); }); })}; invoke(t22738, NM(292), SITE(14459), t22739, uint32_t(2)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65190
static Sleeper g1553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17813 = c[0]; 
Value a2_17814 = ({ const Value t23373 = S44_17813; ({ const Value t23374[] = {TX(1165), TX(13)}; invoke(t23373, NM(1129), SITE(14857), t23374, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23375 = a2_17814; ({ const Value t23376[] = {get(S44_17813, NM(7), SITE(14858)), get(S44_17813, NM(493), SITE(14859))}; invoke(t23375, NM(1127), SITE(14860), t23376, uint32_t(2)); }); })});
(void)({ const Value t23377 = S44_17813; ({ const Value t23378[] = {({ const Value t23379 = a2_17814; ({ const Value t23380[] = {TX(1427), Value(26.0)}; invoke(t23379, NM(1131), SITE(14861), t23380, uint32_t(2)); }); })}; invoke(t23377, NM(453), SITE(14862), t23378, uint32_t(1)); }); });
Value l_17815 = Value(array());
{ double i_17816 = 0.0;
for (; (i_17816 < 5.0); (i_17816 = (i_17816 + 1.0))) {
{
Value b_17817 = ({ const Value t23382 = S44_17813; ({ const Value t23383[] = {TX(1131), ({ const Value t23384 = S44_17813; ({ const Value t23385[] = {TX(13), TX(9)}; invoke(t23384, NM(1128), SITE(14863), t23385, uint32_t(2)); }); })}; invoke(t23382, NM(1129), SITE(14864), t23383, uint32_t(2)); }); });
(void)({ const Value t23386 = l_17815; ({ const Value t23387[] = {b_17817}; invoke(t23386, NM(2), SITE(14865), t23387, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23388 = b_17817; ({ const Value t23389[] = {({ Value t23391 = get(S44_17813, NM(7), SITE(14866)); add(t23391, Value(({ double t23390 = (truthy(double(i32(i_17816) & i32(1.0))) ? 1.0 : (-1.0)); (t23390 * (0.9 + (double(i32(i_17816) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S44_17813, NM(493), SITE(14867))}; invoke(t23388, NM(1127), SITE(14868), t23389, uint32_t(2)); }); })});
(void)({ const double t23392 = 1.0; set(b_17817, NM(370), Value(t23392), SITE(14869)); t23392; });
(void)({ const Value t23393 = S44_17813; ({ const Value t23394[] = {({ const Value t23395 = b_17817; ({ const Value t23396[] = {TX(1427), Value((26.0 - (i_17816 * 3.0)))}; invoke(t23395, NM(1131), SITE(14870), t23396, uint32_t(2)); }); })}; invoke(t23393, NM(453), SITE(14871), t23394, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t23397 = S44_17813; ({ const Value t23398[] = {Value(4.0)}; invoke(t23397, NM(1069), SITE(14872), t23398, uint32_t(1)); }); })});
for (Walk t23399(listed({TX(1429), TX(1428), TX(286)})); t23399.next();) { Value p_17818 = t23399.now();
(void)(co_await Each{({ const Value t23400 = S44_17813; ({ Arr* t23401 = array(1); spread(t23401, ({ const Value t23402 = l_17815; ({ const Value t23403[] = {Value(function(w1554, "", 1, {p_17818}, 2))}; invoke(t23402, NM(16), SITE(14873), t23403, uint32_t(1)); }); })); const Value t23401r = invoke(t23400, NM(292), SITE(14874), t23401->a, uint32_t(t23401->n)); keep(t23401); t23401r; }); })});
}
(void)({ const Value t23404 = S44_17813; ({ const Value t23405[] = {TX(1236), Value((-14.0)), a2_17814}; invoke(t23404, NM(1113), SITE(14875), t23405, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23406 = S44_17813; ({ Arr* t23407 = array(2); t23407->push(({ const Value t23408 = a2_17814; ({ const Value t23409[] = {TX(1364), Value(2.0)}; invoke(t23408, NM(1131), SITE(14876), t23409, uint32_t(2)); }); })); spread(t23407, ({ const Value t23410 = l_17815; ({ const Value t23411[] = {Value(function(w1555, "", 1, {}, 2))}; invoke(t23410, NM(16), SITE(14877), t23411, uint32_t(1)); }); })); const Value t23407r = invoke(t23406, NM(292), SITE(14878), t23407->a, uint32_t(t23407->n)); keep(t23407); t23407r; }); })});
(void)(co_await Each{({ const Value t23412 = S44_17813; ({ Arr* t23413 = array(2); t23413->push(({ const Value t23414 = a2_17814; ({ const Value t23415[] = {Value(1.0)}; invoke(t23414, NM(143), SITE(14879), t23415, uint32_t(1)); }); })); spread(t23413, ({ const Value t23416 = l_17815; ({ const Value t23417[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t23416, NM(16), SITE(14880), t23417, uint32_t(1)); }); })); const Value t23413r = invoke(t23412, NM(292), SITE(14881), t23413->a, uint32_t(t23413->n)); keep(t23413); t23413r; }); })});
co_return undefined;
}
Value w1553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65208
static Sleeper g1557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17822 = c[0]; 
Value l_17823 = ({ const Value t23423 = S44_17822; ({ const Value t23424[] = {TX(1578), get(S44_17822, NM(7), SITE(14885)), get(S44_17822, NM(493), SITE(14886))}; invoke(t23423, NM(411), SITE(14887), t23424, uint32_t(3)); }); }); Value a2_17824 = ({ const Value t23425 = S44_17822; ({ const Value t23426[] = {({ Obj* t23427 = object(6); copyInto(t23427, ({ const Value t23428 = S44_17822; ({ const Value t23429[] = {TX(1126)}; invoke(t23428, NM(425), SITE(14888), t23429, uint32_t(1)); }); })); t23427->put(NM(890), Value(0.0)); t23427->put(NM(297), Value(1.0)); t23427->put(NM(469), TX(519)); t23427->put(NM(460), TX(519)); t23427->put(NM(258), TX(519)); Value{t23427}; }), TX(13)}; invoke(t23425, NM(1129), SITE(14889), t23426, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23430 = a2_17824; ({ const Value t23431[] = {Value((num(get(S44_17822, NM(7), SITE(14890))) - 0.3)), get(S44_17822, NM(493), SITE(14891))}; invoke(t23430, NM(1127), SITE(14892), t23431, uint32_t(2)); }); })});
double t_17825 = 0.0;
while ((t_17825 < 1.0)) {
{
(void)(t_17825 = ({ double t23432 = t_17825; (t23432 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23433 = (1.6 * t_17825); set(a2_17824, NM(145), Value(t23433), SITE(14893)); t23433; });
(void)({ const Value t23434 = TX(1375); set(a2_17824, NM(361), t23434, SITE(14894)); t23434; });
}
}
(void)({ const Value t23435 = TX(1077); set(a2_17824, NM(84), t23435, SITE(14895)); t23435; });
{ double i_17826 = 0.0;
for (; (i_17826 < 4.0); (i_17826 = (i_17826 + 1.0))) {
(void)(co_await Each{({ const Value t23437 = a2_17824; ({ const Value t23438[] = {TX(1138), ({ const Value t23439 = S44_17822; ({ const Value t23440[] = {Value(4.0), Value(7.0)}; invoke(t23439, NM(126), SITE(14896), t23440, uint32_t(2)); }); }), made(SHAPE(322), {Value(1.0), Value(true)})}; invoke(t23437, NM(1131), SITE(14897), t23438, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t23441 = S44_17822; ({ const Value t23442[] = {Value(0.5)}; invoke(t23441, NM(124), SITE(14898), t23442, uint32_t(1)); }); }))) {
{
Value b_17827 = ({ const Value t23443 = S44_17822; ({ const Value t23444[] = {TX(1436), add(get(S44_17822, NM(7), SITE(14899)), Value(0.6)), Value((num(get(S44_17822, NM(493), SITE(14900))) - 0.1))}; invoke(t23443, NM(411), SITE(14901), t23444, uint32_t(3)); }); });
(void)({ const Value t23445 = S44_17822; ({ const Value t23446[] = {TX(1421), Value((-12.0)), b_17827}; invoke(t23445, NM(1113), SITE(14902), t23446, uint32_t(3)); }); });
(void)({ const Value t23447 = S44_17822; ({ const Value t23448[] = {TX(1449), add(get(S44_17822, NM(7), SITE(14903)), Value(0.8)), Value((num(get(S44_17822, NM(493), SITE(14904))) - 0.1)), Value(120.0), made(SHAPE(286), {Value(0.7)})}; invoke(t23447, NM(1140), SITE(14905), t23448, uint32_t(5)); }); });
(void)({ const Value t23449 = ({ 0.0; undefined; }); set(a2_17824, NM(84), t23449, SITE(14906)); t23449; });
(void)(co_await Each{({ const Value t23450 = a2_17824; ({ const Value t23451[] = {TX(1382), Value(2.4), made(SHAPE(323), {Value(true)})}; invoke(t23450, NM(1131), SITE(14907), t23451, uint32_t(3)); }); })});
(void)({ const bool t23452 = true; set(b_17827, NM(1135), Value(t23452), SITE(14908)); t23452; });
}
}
(void)({ const Value t23453 = ({ 0.0; undefined; }); set(a2_17824, NM(84), t23453, SITE(14909)); t23453; });
while ((t_17825 > 0.0)) {
{
(void)(t_17825 = ({ double t23454 = t_17825; (t23454 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23455 = Jmax(0.0, (1.6 * t_17825)); set(a2_17824, NM(145), Value(t23455), SITE(14910)); t23455; });
}
}
(void)({ const double t23456 = 0.0; set(a2_17824, NM(145), Value(t23456), SITE(14911)); t23456; });
(void)(co_await Each{({ const Value t23457 = a2_17824; ({ const Value t23458[] = {TX(1209), Value(3.0)}; invoke(t23457, NM(1131), SITE(14912), t23458, uint32_t(2)); }); })});
(void)({ const bool t23459 = true; set(l_17823, NM(1135), Value(t23459), SITE(14913)); t23459; });
(void)(co_await Each{({ const Value t23460 = a2_17824; ({ const Value t23461[] = {Value((-1.0))}; invoke(t23460, NM(143), SITE(14914), t23461, uint32_t(1)); }); })});
co_return undefined;
}
Value w1557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65295
Value w1561(const Call& c) { (void)c;   const Value a2_17840 = c.fn->held_()[0];   
return Value((!truthy(get(a2_17840, NM(1158), SITE(15027))) && !truthy(get(a2_17840, NM(664), SITE(15028)))));
}
// function 65512
Value w1597(const Call& c) { (void)c;   const Value outside5_17893 = c.fn->held_()[0];   
return get(outside5_17893, NM(1072), SITE(15378));
}
// function 65842
static Sleeper g1615(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_17968 = c.fn->held_()[0]; const Value s2_17966 = c.fn->held_()[1]; const Value S44_17965 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24750 = h4_17968; ({ const Value t24751[] = {(less(s2_17966, Value(0.0), 1) ? Value((num(element(get(S44_17965, NM(603), SITE(15812)), 0.0)) - 4.0)) : add(element(get(S44_17965, NM(603), SITE(15813)), 1.0), Value(4.0))), get(S44_17965, NM(493), SITE(15814)), made(SHAPE(270), {Value(4.4)})}; invoke(t24750, NM(1127), SITE(15815), t24751, uint32_t(3)); }); })});
(void)({ const bool t24752 = true; set(h4_17968, NM(1135), Value(t24752), SITE(15816)); t24752; });
co_return undefined;
}
Value w1615(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1615(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66566
Value w1711(const Call& c) { (void)c;     Value a2_18190 = c[0]; 
return ({ const Value t26180 = a2_18190; ({ const Value t26181[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t26180, NM(143), SITE(16752), t26181, uint32_t(2)); }); });
}
// function 67005
static Sleeper g1758(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18346 = c[0]; 
Value o_18347 = ({ const Value t27099 = S44_18346; ({ const Value t27100[] = {({ const Value t27101 = S44_18346; ({ const Value t27102[] = {TX(1165), TX(1119), TX(1168)}; invoke(t27101, NM(1128), SITE(17365), t27102, uint32_t(3)); }); }), TX(13)}; invoke(t27099, NM(1129), SITE(17366), t27100, uint32_t(2)); }); }); Value d_18348 = ({ const Value t27103 = S44_18346; ({ const Value t27104[] = {({ const Value t27105 = S44_18346; ({ const Value t27106[] = {TX(1410), TX(1587), TX(1719)}; invoke(t27105, NM(1128), SITE(17367), t27106, uint32_t(3)); }); }), o_18347, made(SHAPE(273), {Value(false)})}; invoke(t27103, NM(1130), SITE(17368), t27104, uint32_t(3)); }); }); Value b_18349 = ({ const Value t27107 = S44_18346; ({ const Value t27108[] = {TX(1400), Value(0.0), Value((num(get(S44_18346, NM(493), SITE(17369))) - 0.04)), made(SHAPE(279), {TX(1416)})}; invoke(t27107, NM(411), SITE(17370), t27108, uint32_t(4)); }); });
(void)({ const bool t27109 = true; set(b_18349, NM(1158), Value(t27109), SITE(17371)); t27109; });
(void)(co_await Each{({ const Value t27110 = o_18347; ({ const Value t27111[] = {Value((num(get(S44_18346, NM(7), SITE(17372))) - 3.0)), get(S44_18346, NM(493), SITE(17373)), G.slow2_2145}; invoke(t27110, NM(1127), SITE(17374), t27111, uint32_t(3)); }); })});
(void)({ const double t27112 = 1.0; set(o_18347, NM(370), Value(t27112), SITE(17375)); t27112; });
{ double i_18350 = 0.0;
for (; ({ double t27116 = i_18350; less(Value(t27116), ({ const Value t27114 = S44_18346; ({ const Value t27115[] = {Value(2.0), Value(3.0)}; invoke(t27114, NM(1128), SITE(17376), t27115, uint32_t(2)); }); }), 0); }); (i_18350 = (i_18350 + 1.0))) {
{
(void)({ const Value t27117 = add(get(o_18347, NM(7), SITE(17377)), Value(0.3)); set(b_18349, NM(7), t27117, SITE(17378)); t27117; });
(void)({ const double t27118 = 1.1; set(b_18349, NM(145), Value(t27118), SITE(17379)); t27118; });
(void)({ const bool t27119 = false; set(b_18349, NM(1158), Value(t27119), SITE(17380)); t27119; });
Value to2_18351 = ({ Value t27122 = get(S44_18346, NM(7), SITE(17381)); add(t27122, ({ const Value t27120 = S44_18346; ({ const Value t27121[] = {Value(1.6), Value(3.2)}; invoke(t27120, NM(126), SITE(17382), t27121, uint32_t(2)); }); })); }); Value high4_18352 = ({ const Value t27123 = S44_18346; ({ const Value t27124[] = {Value(1.6), Value(2.6)}; invoke(t27123, NM(126), SITE(17383), t27124, uint32_t(2)); }); });
(void)({ const bool t27125 = true; set(d_18348, NM(1132), Value(t27125), SITE(17384)); t27125; });
(void)(co_await Each{({ const Value t27126 = o_18347; ({ const Value t27127[] = {TX(1390), Value(0.5)}; invoke(t27126, NM(1131), SITE(17385), t27127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27128 = S44_18346; ({ const Value t27129[] = {({ const Value t27130[] = {S44_18346, b_18349, to2_18351, Value(0.0), high4_18352}; call(G.lob_7495, undefined, t27130, uint32_t(5)); }), ({ const Value t27131 = d_18348; ({ const Value t27132[] = {Value((num(to2_18351) - 1.0)), Value((num(get(S44_18346, NM(493), SITE(17386))) - 0.1)), made(SHAPE(270), {Value(Jmax(1.2, ({ double t27134 = (num(to2_18351) - num(get(d_18348, NM(7), SITE(17387)))); (t27134 / num(({ const Value t27133[] = {Value(1.1), Value(0.0), high4_18352}; call(G.flight_2148, undefined, t27133, uint32_t(3)); }))); })))})}; invoke(t27131, NM(1127), SITE(17388), t27132, uint32_t(3)); }); })}; invoke(t27128, NM(292), SITE(17389), t27129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27135 = d_18348; ({ const Value t27136[] = {Value((num(to2_18351) - 0.3)), Value((num(get(S44_18346, NM(493), SITE(17390))) - 0.1))}; invoke(t27135, NM(1127), SITE(17391), t27136, uint32_t(2)); }); })});
(void)({ const double t27137 = 0.9; set(d_18348, NM(990), Value(t27137), SITE(17392)); t27137; });
(void)(co_await Each{({ const Value t27138 = S44_18346; ({ const Value t27139[] = {Value(0.6)}; invoke(t27138, NM(1069), SITE(17393), t27139, uint32_t(1)); }); })});
(void)({ const double t27140 = 0.0; set(d_18348, NM(990), Value(t27140), SITE(17394)); t27140; });
(void)({ const bool t27141 = true; set(b_18349, NM(1158), Value(t27141), SITE(17395)); t27141; });
(void)(co_await Each{({ const Value t27142 = d_18348; ({ const Value t27143[] = {add(get(o_18347, NM(7), SITE(17396)), Value(0.7)), Value((num(get(S44_18346, NM(493), SITE(17397))) - 0.1)), made(SHAPE(270), {Value(2.4)})}; invoke(t27142, NM(1127), SITE(17398), t27143, uint32_t(3)); }); })});
(void)({ const double t27144 = (-1.0); set(d_18348, NM(370), Value(t27144), SITE(17399)); t27144; });
(void)(co_await Each{({ const Value t27145 = o_18347; ({ const Value t27146[] = {TX(1235), Value(1.6)}; invoke(t27145, NM(1131), SITE(17400), t27146, uint32_t(2)); }); })});
}
} }
(void)({ const bool t27147 = true; set(b_18349, NM(1135), Value(t27147), SITE(17401)); t27147; });
(void)({ const bool t27148 = false; set(d_18348, NM(1132), Value(t27148), SITE(17402)); t27148; });
(void)(co_await Each{({ const Value t27149 = o_18347; ({ const Value t27150[] = {Value((-1.0)), G.slow2_2145}; invoke(t27149, NM(143), SITE(17403), t27150, uint32_t(2)); }); })});
co_return undefined;
}
Value w1758(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1758(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68956
Value w1852(const Call& c) { (void)c;     Value a2_18652 = c[0]; 
return Value(({ const double t29077 = 1.0; set(a2_18652, NM(370), Value(t29077), SITE(18643)); t29077; }));
}
// function 69146
Value w1888(const Call& c) { (void)c;     Value a2_18737 = c[0]; Value i_18738 = c[1]; 
return ({ const Value t29543 = a2_18737; ({ const Value t29544[] = {(truthy(i_18738) ? TX(499) : TX(925)), Value(3.0)}; invoke(t29543, NM(1131), SITE(18956), t29544, uint32_t(2)); }); });
}
// col 71088
Value f1923(Value o_18957, Value css12_18945, Value mixc18_18946, Value L5_18947, double air_18953) { 
return ({ const Value t30092[] = {({ const Value t30093[] = {({ const Value t30094[] = {({ const Value t30095 = L5_18947; ({ const Value t30096[] = {o_18957}; invoke(t30095, NM(193), SITE(19451), t30096, uint32_t(1)); }); }), get(L5_18947, NM(579), SITE(19452)), Value((air_18953 * 0.8))}; call(mixc18_18946, undefined, t30094, uint32_t(3)); }), get(L5_18947, NM(104), SITE(19453)), Value((0.35 * num(get(L5_18947, NM(65), SITE(19454)))))}; call(mixc18_18946, undefined, t30093, uint32_t(3)); })}; call(css12_18945, undefined, t30092, uint32_t(1)); });
}
Value w1923(const Call& c) { (void)c; const Value css12_18945 = c.fn->held_()[0]; const Value mixc18_18946 = c.fn->held_()[1]; const Value L5_18947 = c.fn->held_()[2]; const double air_18953 = num(c.fn->held_()[3]); return Value(f1923(c[0], css12_18945, mixc18_18946, L5_18947, air_18953)); }
// function 71884
Value w1936(const Call& c) { (void)c;   const Value q2_18986 = c.fn->held_()[0]; const double W9_19066 = num(c.fn->held_()[1]); const Value o_18985 = c.fn->held_()[2]; const Value c2_18980 = c.fn->held_()[3];   
return f1931(((truthy(get(q2_18986, NM(162), SITE(19620))) ? 0.05 : 0.12) + W9_19066), q2_18986, o_18985, c2_18980);
}
// pose2 72370
Value f1945(Value g_19099, Value q2_19100, Value K2_19101) { Globals& G = *now_; 
Value T6_19102 = get(g_19099, NM(1195), SITE(19860)); Value B14_19103 = ({ const Value t30489 = ({ Value t30486; t30486 = ({ const Value t30487 = get(get(get(K2_19101, NM(500), SITE(19861)), NM(104), SITE(19862)), NM(1219), SITE(19863)); if (t30487.none()) goto L30485; element(t30487, get(q2_19100, NM(152), SITE(19864))); }); L30485: t30486; }); truthy(t30489) ? t30489 : ({ Value t30488 = G.BEASTS_1948; element(t30488, get(q2_19100, NM(152), SITE(19865))); }); }); Value wild3_19104 = ({ Value t30490 = G.WILD3_2230; element(t30490, get(q2_19100, NM(152), SITE(19866))); }); bool still13_19105 = (!truthy(get(q2_19100, NM(220), SITE(19867))) && !truthy(get(q2_19100, NM(1220), SITE(19868)))); Value sit2_19106 = ({ const Value t30493 = ({ const Value t30492 = ({ const Value t30491 = get(T6_19102, NM(363), SITE(19869)); !truthy(t30491) ? t30491 : Value(equal(get(q2_19100, NM(1221), SITE(19870)), TX(500))); }); !truthy(t30492) ? t30492 : Value(less(get(q2_19100, NM(990), SITE(19871)), Value(0.6), 0)); }); !truthy(t30493) ? t30493 : Value(still13_19105); }); double r4_19107 = std::sin(({ double t30495 = ({ Value t30494 = get(K2_19101, NM(502), SITE(19872)); (num(t30494) * (0.13 + (0.1 * num(get(q2_19100, NM(990), SITE(19873)))))); }); (t30495 + (num(get(q2_19100, NM(632), SITE(19874))) * 2.1)); })); Value hide_19108 = ({ Value t30497; t30497 = ({ const Value t30499 = ({ Value t30498 = G.HIDES_2245; element(t30498, get(q2_19100, NM(152), SITE(19875))); }); if (t30499.none()) goto L30496; element(t30499, std::floor(({ Value t30501 = get(q2_19100, NM(990), SITE(19876)); (num(t30501) * num(lengthOf(({ Value t30500 = G.HIDES_2245; element(t30500, get(q2_19100, NM(152), SITE(19877))); }), SITE(19878)))); }))); }); L30496: t30497; }); double hop2_19109 = (truthy(({ const Value t30503 = get(q2_19100, NM(145), SITE(19881)); !truthy(t30503) ? t30503 : get(T6_19102, NM(1222), SITE(19882)); })) ? ({ Value t30502 = get(T6_19102, NM(1222), SITE(19879)); (num(t30502) * std::fabs(std::sin((num(get(q2_19100, NM(302), SITE(19880))) * 0.9)))); }) : 0.0);
if (!truthy(B14_19103)) {
return null;
}
return made(SHAPE(372), {B14_19103, (truthy(sit2_19106) ? get(T6_19102, NM(363), SITE(19883)) : get(q2_19100, NM(152), SITE(19884))), made(SHAPE(373), {get(q2_19100, NM(370), SITE(19885)), (still13_19105 ? ({ 0.0; undefined; }) : (truthy(wild3_19104) ? get(q2_19100, NM(302), SITE(19886)) : Value(({ double t30506 = ((num(get(q2_19100, NM(302), SITE(19887))) * 2.0) * M_PI); (t30506 / num(({ const Value t30505 = ({ const Value t30504[] = {get(q2_19100, NM(152), SITE(19888)), Value((!!truthy(get(q2_19100, NM(617), SITE(19889))) && !!truthy(get(q2_19100, NM(220), SITE(19890))))), get(q2_19100, NM(111), SITE(19891))}; call(G.STRIDE_1901, undefined, t30504, uint32_t(3)); }); truthy(t30505) ? t30505 : Value((0.8 * num(get(B14_19103, NM(227), SITE(19892))))); }))); })))), ({ double t30507 = (num(get(g_19099, NM(126), SITE(19893))) * 31.0); add(Value(t30507), get(q2_19100, NM(632), SITE(19894))); }), Value((!!truthy(get(q2_19100, NM(617), SITE(19895))) && !!truthy(get(q2_19100, NM(220), SITE(19896))))), (truthy(({ const Value t30508 = wild3_19104; !truthy(t30508) ? t30508 : Value(hop2_19109); })) ? Value(hop2_19109) : ({ 0.0; undefined; })), Value((((still13_19105 && !equal(get(q2_19100, NM(1221), SITE(19897)), TX(1794))) && !truthy(get(g_19099, NM(1224), SITE(19898)))) ? (num(({ const Value t30509[] = {Value(r4_19107), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t30509, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t30510 = (num(get(K2_19101, NM(502), SITE(19899))) * 1.4); (t30510 + (num(get(q2_19100, NM(632), SITE(19900))) * 2.0)); })), get(q2_19100, NM(111), SITE(19901)), (equal(get(q2_19100, NM(152), SITE(19904)), TX(1610)) ? ({ Value t30512 = G.COATS3_2244; element(t30512, std::floor(({ Value t30511 = get(q2_19100, NM(990), SITE(19902)); (num(t30511) * num(lengthOf(G.COATS3_2244, SITE(19903)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_19100, NM(152), SITE(19906)), TX(1610)) ? Value(Jmod(num(get(q2_19100, NM(632), SITE(19905))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_19100, NM(152), SITE(19908)), TX(1795)) ? Value((Jmod(num(get(q2_19100, NM(632), SITE(19907))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t30514; t30514 = ({ const Value t30515 = hide_19108; if (t30515.none()) goto L30513; element(t30515, 0.0); }); L30513: t30514; }), ({ Value t30517; t30517 = ({ const Value t30518 = hide_19108; if (t30518.none()) goto L30516; element(t30518, 1.0); }); L30516: t30517; }), get(T6_19102, NM(1010), SITE(19909)), (equal(get(q2_19100, NM(152), SITE(19912)), TX(1604)) ? Value((truthy(({ const Value t30519 = get(q2_19100, NM(1220), SITE(19910)); truthy(t30519) ? t30519 : get(g_19099, NM(1224), SITE(19911)); })) ? 0.9 : (0.3 + (0.3 * r4_19107)))) : ({ 0.0; undefined; }))})});
}
// put7 75542
Value f2026(Value kind3_20325, double n3_20326, Value hues_20327, Value o_20328, Value l_20301) { 
if ((n3_20326 >= 0.6)) {
(void)({ const Value t32639 = l_20301; ({ const Value t32640[] = {({ Obj* t32641 = object(10); t32641->put(NM(83), kind3_20325); t32641->put(NM(126), Value(n3_20326)); t32641->put(NM(1388), hues_20327); t32641->put(NM(111), Value(0.035)); t32641->put(NM(227), Value(2.4)); t32641->put(NM(319), Value(0.28)); t32641->put(NM(320), Value(0.62)); t32641->put(NM(87), Value(0.0)); t32641->put(NM(780), Value(false)); copyInto(t32641, o_20328); Value{t32641}; })}; invoke(t32639, NM(2), SITE(21129), t32640, uint32_t(1)); }); });
}
return undefined;
}
// cyl2 78428
Value f2046(double a2_20429, Value p_20425, Value hot3_20427, Value s2_20426) { Globals& G = *now_; 
double c2_20430 = std::cos(a2_20429); double z_20431 = std::fabs(std::sin(a2_20429)); double y02_20432 = (0.2 * c2_20430); double y12_20433 = (0.62 * c2_20430); double w_20434 = 0.13; double lo_20435 = (Jmin(y02_20432, y12_20433) - ((w_20434 * z_20431) * 0.8)); double hi_20436 = (Jmax(y02_20432, y12_20433) + ((w_20434 * z_20431) * 0.8)); Value G22_20437 = ({ const Value t32961 = p_20425; ({ const Value t32962[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.45), TX(1883)}), listed({Value(1.0), TX(1882)})}; invoke(t32961, NM(127), SITE(21280), t32962, uint32_t(7)); }); });
(void)({ const Value t32963 = p_20425; ({ const Value t32964[] = {Value((-0.13)), Value(lo_20435), Value(0.26), Value((hi_20436 - lo_20435)), G22_20437, G.INK5_2470, Value(0.02)}; invoke(t32963, NM(61), SITE(21281), t32964, uint32_t(7)); }); });
{ double y_20438 = (lo_20435 + 0.02);
for (; (y_20438 < hi_20436); (void)(y_20438 = (y_20438 + 0.026))) {
(void)({ const Value t32966 = p_20425; ({ const Value t32967[] = {listed({listed({Value((-0.135)), Value(y_20438)}), listed({Value(0.135), Value(y_20438)})}), TX(1875), Value(0.007)}; invoke(t32966, NM(117), SITE(21282), t32967, uint32_t(3)); }); });
} }
if (less(hot3_20427, Value(0.02), 1)) {
(void)({ const Value t32968 = p_20425; ({ const Value t32969[] = {Value((num(hot3_20427) * 0.55)), Value(function(w2047, "", 1, {Value(lo_20435), Value(hi_20436)}, 2))}; invoke(t32968, NM(1191), SITE(21283), t32969, uint32_t(2)); }); });
}
if ((z_20431 > 0.7)) {
{
(void)({ const Value t32970 = p_20425; ({ const Value t32971[] = {Value(0.0), Value(((lo_20435 + hi_20436) / 2.0)), Value(0.085), TX(1884)}; invoke(t32970, NM(171), SITE(21284), t32971, uint32_t(4)); }); });
for (Walk t32972(listed({Value((-1.0)), Value(1.0)})); t32972.next();) { Value d_20440 = t32972.now();
(void)({ const Value t32973 = p_20425; ({ const Value t32974[] = {Value(((num(d_20440) * 0.075) - 0.04)), Value((((lo_20435 + hi_20436) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1859), G.INK5_2470, Value(0.02)}; invoke(t32973, NM(61), SITE(21285), t32974, uint32_t(7)); }); });
}
}
} else {
{
double q2_20441 = ((c2_20430 > 0.0) ? hi_20436 : lo_20435);
(void)({ const Value t32975 = p_20425; ({ const Value t32976[] = {Value((-0.11)), Value((q2_20441 - ((c2_20430 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1859), G.INK5_2470, Value(0.015)}; invoke(t32975, NM(61), SITE(21286), t32976, uint32_t(7)); }); });
(void)({ const Value t32977 = p_20425; ({ const Value t32978[] = {Value(0.01), Value((q2_20441 - ((c2_20430 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1859), G.INK5_2470, Value(0.015)}; invoke(t32977, NM(61), SITE(21287), t32978, uint32_t(7)); }); });
(void)({ const Value t32979 = p_20425; ({ const Value t32980[] = {listed({listed({Value(0.12), Value(((c2_20430 > 0.0) ? lo_20435 : hi_20436))}), listed({Value(0.1), Value(q2_20441)})}), TX(1876), Value(0.014)}; invoke(t32979, NM(117), SITE(21288), t32980, uint32_t(3)); }); });
}
}
if (((c2_20430 < 0.0) && !equal(get(s2_20426, NM(1391), SITE(21289)), Value(0.0)))) {
{
(void)({ const Value t32981 = p_20425; ({ const Value t32982[] = {Value((-0.12)), Value((lo_20435 + 0.01)), Value(0.24), Value(0.028), G.EARTH_2473, Value(0.0)}; invoke(t32981, NM(61), SITE(21290), t32982, uint32_t(6)); }); });
(void)({ const Value t32983 = p_20425; ({ const Value t32984[] = {Value((-0.04)), Value((lo_20435 + 0.06)), Value(0.12), Value(0.022), G.CLOD_2474, Value(0.0)}; invoke(t32983, NM(61), SITE(21291), t32984, uint32_t(6)); }); });
(void)({ const Value t32985 = p_20425; ({ const Value t32986[] = {Value((-0.13)), Value((lo_20435 + 0.11)), Value(0.1), Value(0.02), G.EARTH_2473, Value(0.0)}; invoke(t32985, NM(61), SITE(21292), t32986, uint32_t(6)); }); });
}
}
return undefined;
}
// near15 79682
Value f2113(Value X_20955, Value world_20934) { Globals& G = *now_; 
return ({ const Value t34049[] = {({ const Value t34050 = world_20934; ({ const Value t34051[] = {X_20955}; invoke(t34050, NM(497), SITE(21942), t34051, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34049, uint32_t(1)); });
}
Value w2113(const Call& c) { (void)c; const Value world_20934 = c.fn->held_()[0]; return Value(f2113(c[0], world_20934)); }
// function 80029
Value w2185(const Call& c) { (void)c;   const Value blind_21189 = c.fn->held_()[0];  Value q2_21292 = c[0]; Value i_21293 = c[1]; 
return Value(((f2182(q2_21292) && !f2180(q2_21292)) && !truthy(element(blind_21189, i_21293))));
}
// function 80683
Value w2239(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21527 = c.fn->held_()[0];  Value o_21737 = c[0]; 
return ({ const Value t35365[] = {({ const Value t35366 = L5_21527; ({ const Value t35367[] = {o_21737}; invoke(t35366, NM(193), SITE(22538), t35367, uint32_t(1)); }); }), ({ const Value t35368[] = {({ const Value t35369 = L5_21527; ({ const Value t35370[] = {o_21737}; invoke(t35369, NM(66), SITE(22539), t35370, uint32_t(1)); }); }), get(L5_21527, NM(349), SITE(22540)), Value(0.34)}; call(G.mixc3_2555, undefined, t35368, uint32_t(3)); }), Value((0.85 * num(get(L5_21527, NM(1439), SITE(22541)))))}; call(G.mixc3_2555, undefined, t35365, uint32_t(3)); });
}
// finely 80760
Value f2244(Value T6_21774, Value into2_21775, double W9_21776, double H7_21777) { Globals& G = *now_; 
Value row9_21778 = ({ const Value t35420[] = {Value((G.TX_2585 * 3.0))}; construct(global(NM(205), SITE(22549)), t35420, uint32_t(1)); }); double S44_21780 = 8.0; double C7_21781 = (std::ceil((W9_21776 / S44_21780)) + 1.0); Value at19_21782 = Value(array()); Value a2_21783 = ({ const Value t35421[] = {Value((C7_21781 * 3.0))}; construct(global(NM(205), SITE(22550)), t35421, uint32_t(1)); });
{ double k_21789 = 0.0;
for (; (k_21789 < C7_21781); (k_21789 = (k_21789 + 1.0))) {
(void)({ const Value t35423 = at19_21782; ({ const Value t35424[] = {({ double t35427 = ({ double t35426 = (G.TX_2585 - 1.0); Jmin(t35426, ({ double t35425 = (((k_21789 * S44_21780) + 0.5) / W9_21776); (t35425 * (G.TX_2585 - 1.0)); })); }); f2245(t35427, G.TX_2585); })}; invoke(t35423, NM(2), SITE(22551), t35424, uint32_t(1)); }); });
} }
{ double y_21790 = 0.0;
for (; (y_21790 < H7_21777); (y_21790 = (y_21790 + 1.0))) {
{
const Value t35431 = listOf(({ double t35430 = ({ double t35429 = ((y_21790 + 0.5) / H7_21777); (t35429 * (G.TY_2586 - 1.0)); }); f2245(t35430, G.TY_2586); })); Value i_21791 = element(t35431, 0.0); Value p_21792 = element(t35431, 1.0); Value q2_21793 = element(t35431, 2.0); Value r4_21794 = element(t35431, 3.0); Value s2_21795 = element(t35431, 4.0); double o0_21796 = (({ double t35432 = Jmax(0.0, (num(i_21791) - 1.0)); (t35432 * G.TX_2585); }) * 4.0); double o1_21797 = ((num(i_21791) * G.TX_2585) * 4.0); double o2_21798 = (({ Value t35433 = add(i_21791, Value(1.0)); (num(t35433) * G.TX_2585); }) * 4.0); double o3_21799 = (({ double t35435 = ({ double t35434 = (G.TY_2586 - 1.0); Jmin(t35434, num(add(i_21791, Value(2.0)))); }); (t35435 * G.TX_2585); }) * 4.0);
{ double x_21802 = 0.0; double n3_21803 = 0.0;
for (; ({ double t35437 = x_21802; (t35437 < G.TX_2585); }); (x_21802 = (x_21802 + 1.0))) {
{ double e_21804 = 0.0;
for (; (e_21804 < 3.0); (e_21804 = (e_21804 + 1.0)), (n3_21803 = (n3_21803 + 1.0))) {
{
double j_21805 = ({ double t35439 = (x_21802 * 4.0); (t35439 + e_21804); });
(void)({ double t35444 = n3_21803; ({ const double t35443 = ({ double t35442 = ({ double t35441 = ({ double t35440 = (num(p_21792) * num(element(T6_21774, (o0_21796 + j_21805)))); (t35440 + (num(q2_21793) * num(element(T6_21774, (o1_21797 + j_21805))))); }); (t35441 + (num(r4_21794) * num(element(T6_21774, (o2_21798 + j_21805))))); }); (t35442 + (num(s2_21795) * num(element(T6_21774, (o3_21799 + j_21805))))); }); put(row9_21778, Value(t35444), Value(t35443)); t35443; }); });
}
} }
} }
{ double k_21806 = 0.0;
for (; (k_21806 < C7_21781); (k_21806 = (k_21806 + 1.0))) {
{
const Value t35446 = listOf(element(at19_21782, k_21806)); Value i2_21807 = element(t35446, 0.0); Value p2_21808 = element(t35446, 1.0); Value q3_21809 = element(t35446, 2.0); Value r5_21810 = element(t35446, 3.0); Value s3_21811 = element(t35446, 4.0); double b0_21812 = (Jmax(0.0, (num(i2_21807) - 1.0)) * 3.0); double b1_21813 = (num(i2_21807) * 3.0); double b2_21814 = (b1_21813 + 3.0); double b3_21815 = (({ double t35447 = (G.TX_2585 - 1.0); Jmin(t35447, num(add(i2_21807, Value(2.0)))); }) * 3.0);
{ double e_21816 = 0.0;
for (; (e_21816 < 3.0); (e_21816 = (e_21816 + 1.0))) {
(void)({ double t35454 = ({ double t35452 = (k_21806 * 3.0); (t35452 + e_21816); }); ({ const double t35453 = ({ double t35451 = ({ double t35450 = ({ double t35449 = (num(p2_21808) * num(element(row9_21778, (b0_21812 + e_21816)))); (t35449 + (num(q3_21809) * num(element(row9_21778, (b1_21813 + e_21816))))); }); (t35450 + (num(r5_21810) * num(element(row9_21778, (b2_21814 + e_21816))))); }); (t35451 + (num(s3_21811) * num(element(row9_21778, (b3_21815 + e_21816))))); }); put(a2_21783, Value(t35454), Value(t35453)); t35453; }); });
} }
}
} }
double o_21800 = ((y_21790 * W9_21776) * 4.0); double g_21801 = double(i32(double(u32(Jimul((y_21790 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_21817 = 0.0; double x_21818 = 0.0;
for (; (x_21818 < W9_21776); (k_21817 = (k_21817 + 1.0))) {
{
Value R6_21819 = element(a2_21783, (k_21817 * 3.0)); Value G22_21820 = element(a2_21783, ((k_21817 * 3.0) + 1.0)); Value B14_21821 = element(a2_21783, ((k_21817 * 3.0) + 2.0));
double dR_21822 = (({ Value t35456 = element(a2_21783, ((k_21817 * 3.0) + 3.0)); (num(t35456) - num(R6_21819)); }) / S44_21780); double dG_21823 = (({ Value t35457 = element(a2_21783, ((k_21817 * 3.0) + 4.0)); (num(t35457) - num(G22_21820)); }) / S44_21780); double dB_21824 = (({ Value t35458 = element(a2_21783, ((k_21817 * 3.0) + 5.0)); (num(t35458) - num(B14_21821)); }) / S44_21780);
{ double n3_21825 = Jmin(S44_21780, (W9_21776 - x_21818));
for (; (n3_21825 > 0.0); (n3_21825 = (n3_21825 - 1.0)), (x_21818 = (x_21818 + 1.0)), (void)(o_21800 = (o_21800 + 4.0))) {
{
(void)({ double t35463 = o_21800; ({ const double t35462 = (num(({ Value t35461 = R6_21819; add(t35461, ({ Value t35460 = G.GRAIN_271; element(t35460, g_21801); })); })) - 0.5); put(into2_21775, Value(t35463), Value(t35462)); t35462; }); });
(void)({ double t35467 = (o_21800 + 1.0); ({ const double t35466 = (num(({ Value t35465 = G22_21820; add(t35465, ({ Value t35464 = G.GRAIN_271; element(t35464, double(i32((g_21801 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21775, Value(t35467), Value(t35466)); t35466; }); });
(void)({ double t35471 = (o_21800 + 2.0); ({ const double t35470 = (num(({ Value t35469 = B14_21821; add(t35469, ({ Value t35468 = G.GRAIN_271; element(t35468, double(i32((g_21801 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21775, Value(t35471), Value(t35470)); t35470; }); });
(void)({ const double t35472 = 255.0; put(into2_21775, Value((o_21800 + 3.0)), Value(t35472)); t35472; });
(void)(g_21801 = double(i32((g_21801 + 1.0)) & i32(8191.0)));
(void)(R6_21819 = add(R6_21819, Value(dR_21822)));
(void)(G22_21820 = add(G22_21820, Value(dG_21823)));
(void)(B14_21821 = add(B14_21821, Value(dB_21824)));
}
} }
}
} }
}
} }
return undefined;
}
// end2 82899
Value f2291(Value i_22547, double to2_22548, bool back7_22549, Value k2_22541, double m3_22529, Box* c2_22021, Value world_22023, Box* X0_22157, double dX_22156, Box* PX_22057, Value za_22527, Box* PY_22058, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Value P15_22160, Value V5_22161, Box* yh_22054, Box* H0_22051, Value way4_22522, Value zc_22528) { Globals& G = *now_; 
if (!truthy(k2_22541)) {
return undefined;
}
Value A_3_22550 = f2289(i_22547, k2_22541, PX_22057, X0_22157, dX_22156, za_22527, PY_22058, m3_22529, carX_22052, s2_22044, f3_22042, dz_22034, P15_22160, V5_22161, yh_22054, H0_22051, way4_22522, world_22023); Value B_2_22551 = f2290(i_22547, k2_22541, PX_22057, X0_22157, dX_22156, zc_22528, way4_22522, m3_22529, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, P15_22160, V5_22161, yh_22054, H0_22051); double L__22552 = ({ double t37769 = ({ Value t37767 = element(B_2_22551, 0.0); (num(t37767) - num(element(A_3_22550, 0.0))); }); Jhypot(t37769, ({ Value t37768 = element(B_2_22551, 1.0); (num(t37768) - num(element(A_3_22550, 1.0))); })); }); double g_22553 = (1.5 * m3_22529); double N_e_22554 = Jmin(40.0, std::ceil((L__22552 / g_22553)));
{ double e_22555 = 1.0;
for (; (e_22555 < N_e_22554); (e_22555 = (e_22555 + 1.0))) {
{
double j_22556 = (back7_22549 ? (N_e_22554 - e_22555) : e_22555); double v2_22557 = ((j_22556 * g_22553) / L__22552);
(void)({ const Value t37771 = c2_22021->v; ({ const Value t37772[] = {({ Value t37778 = ({ const Value t37773[] = {element(A_3_22550, 0.0), element(B_2_22551, 0.0), Value(v2_22557)}; call(G.mix3_265, undefined, t37773, uint32_t(3)); }); add(t37778, Value(({ double t37777 = ((((to2_22548 * num(k2_22541)) * m3_22529) * 0.8) * Jmin(Jmin(1.0, ((L__22552 / g_22553) - j_22556)), (40.0 - j_22556))); (t37777 * Jmax(0.0, ({ double t37776 = (0.9 + (1.4 * num(({ const Value t37774[] = {get(world_22023, NM(492), SITE(24207)), Value(1766.0), Value(((j_22556 / 2.1) + (90.0 * Jround((num(add(X0_22157->v, Value((num(i_22547) * dX_22156)))) / dX_22156)))))}; call(G.noise_269, undefined, t37774, uint32_t(3)); })))); (t37776 + (1.1 * (num(({ const Value t37775[] = {get(world_22023, NM(492), SITE(24208)), Value(1767.0), Value((j_22556 + (64.0 * Jround((num(add(X0_22157->v, Value((num(i_22547) * dX_22156)))) / dX_22156)))))}; call(G.hash_268, undefined, t37775, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t37779[] = {element(A_3_22550, 1.0), element(B_2_22551, 1.0), Value(v2_22557)}; call(G.mix3_265, undefined, t37779, uint32_t(3)); })}; invoke(t37771, NM(276), SITE(24209), t37772, uint32_t(2)); }); });
}
} }
return undefined;
}
// slew 85940
Value f2525(Value dir_24303, Value side8_24304, Value v__24305, Value x_24306, double y_24307, Value long4_24308, Box* c2_22021, Box* eye5_22050) { Globals& G = *now_; if (missing(long4_24308)) long4_24308 = Value(4.5); 
double a2_24309 = ({ Value t42247 = ({ const Value t42246[] = {Value((num(side8_24304) / Jmax(9.0, std::fabs(num(v__24305))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_264, undefined, t42246, uint32_t(3)); }); (num(t42247) * Jmin(1.0, (5.0 / num(long4_24308)))); });
if ((std::fabs(a2_24309) < 0.01)) {
return undefined;
}
(void)({ const Value t42248 = c2_22021->v; ({ const Value t42249[] = {x_24306, Value(y_24307)}; invoke(t42248, NM(187), SITE(26728), t42249, uint32_t(2)); }); });
(void)({ const Value t42250 = c2_22021->v; ({ const Value t42251[] = {Value((((((-num(dir_24303)) * a2_24309) * num(eye5_22050->v)) / 30.0) * 1.2))}; invoke(t42250, NM(279), SITE(26729), t42251, uint32_t(1)); }); });
(void)({ const Value t42252 = c2_22021->v; ({ const Value t42253[] = {Value(std::cos(a2_24309)), Value(1.0)}; invoke(t42252, NM(188), SITE(26730), t42253, uint32_t(2)); }); });
(void)({ const Value t42254 = c2_22021->v; ({ const Value t42255[] = {Value((-num(x_24306))), Value((-y_24307))}; invoke(t42254, NM(187), SITE(26731), t42255, uint32_t(2)); }); });
return undefined;
}
// function 85684
Value w2678(const Call& c) { (void)c;   const Value X_25080 = c.fn->held_()[0];  Value i_25081 = c[0]; 
return Value(((equal(get(i_25081, NM(83), SITE(27483)), TX(492)) && less(X_25080, get(i_25081, NM(103), SITE(27484)), 1)) && less(X_25080, get(i_25081, NM(101), SITE(27485)), 0)));
}
// function 86586
Value w2704(const Call& c) { (void)c;   const Value c2_25190 = c.fn->held_()[0]; const Value x_25194 = c.fn->held_()[1]; const double a2_25199 = num(c.fn->held_()[2]); const Value b_25200 = c.fn->held_()[3]; const Value w_25196 = c.fn->held_()[4]; const double base11_25215 = num(c.fn->held_()[5]); Box* lo_25210 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_25214 = num(c.fn->held_()[7]); const Value h4_25197 = c.fn->held_()[8]; const Value air_25212 = c.fn->held_()[9];  Value q2_25251 = c[0]; Value i_25252 = c[1]; 
return ({ const Value t43934 = c2_25190; const Value t43935 = element(t43934, (truthy(i_25252) ? TX(257) : TX(258))); ({ const Value t43936[] = {f2700(element(q2_25251, 0.0), x_25194, a2_25199, b_25200, w_25196), Value(f2701(element(q2_25251, 1.0), base11_25215, lo_25210, span7_25214, h4_25197, air_25212))}; call(t43935, t43934, t43936, uint32_t(2)); }); });
}
// near15 86624
bool f2710(Value p_25274, Value q2_25275, double own9_25231, double past_25232, double per_25220) { 
return ({ double t43950 = ({ Value t43947 = get(q2_25275, NM(103), SITE(27860)); (num(t43947) - num(get(p_25274, NM(103), SITE(27861)))); }); (t43950 < (num(({ Value t43949 = add(({ Value t43948 = get(p_25274, NM(997), SITE(27862)); add(t43948, get(q2_25275, NM(997), SITE(27863))); }), Value(9.0)); add(t43949, Value(Jmax(0.0, ((num(get(p_25274, NM(997), SITE(27864))) - own9_25231) + (past_25232 / per_25220))))); })) * per_25220)); });
}
// h4 88351
Value f2750(double n3_25472, Value sd_25447, Box* g_25458) { Globals& G = *now_; 
return ({ const Value t44385[] = {sd_25447, Value((1740.0 + n3_25472)), g_25458->v}; call(G.hash_268, undefined, t44385, uint32_t(3)); });
}
// footAt2 89998
Value f2776(Value i_25639, Value i0_25616, Value feet4_25630, Value Rw_25629, Value K2_25613, Value n3_25614, Value z_25615) { Globals& G = *now_; 
double u_25640 = (num(add(i0_25616, i_25639)) / 32.0); double b_25641 = std::floor(u_25640);
return ({ const Value t44716[] = {f2775(b_25641, feet4_25630, Rw_25629, K2_25613, n3_25614, z_25615), f2775((b_25641 + 1.0), feet4_25630, Rw_25629, K2_25613, n3_25614, z_25615), Value((u_25640 - b_25641))}; call(G.mix3_265, undefined, t44716, uint32_t(3)); });
}
// at19 90146
Value f2790(double e_25741, Value Y_25729, Value K2_25721, Value i0_25724, Value dx_25727, Value z_25723, Value n3_25722) { 
return ({ const Value t44901 = element(Y_25729, e_25741); !t44901.none() ? t44901 : ({ const Value t44897 = K2_25721; ({ const Value t44898[] = {element(({ const Value t44899 = get(K2_25721, NM(104), SITE(28497)); ({ const Value t44900[] = {Value((num(add(i0_25724, Value(e_25741))) * num(dx_25727))), z_25723, add(Value(700.0), n3_25722)}; invoke(t44899, NM(42), SITE(28498), t44900, uint32_t(3)); }); }), 0.0), z_25723}; invoke(t44897, NM(593), SITE(28499), t44898, uint32_t(2)); }); }); });
}
// camping 98543
Value f2992(Value K2_27155, Value X_27156, Value z_27157, Value i_27158, Value T6_27159) { Globals& G = *now_; 
Value P15_27160 = ({ const Value t47925[] = {K2_27155, X_27156, z_27157}; call(G.spot_3091, undefined, t47925, uint32_t(3)); }); Value Q6_27161 = Value(function(w2993, "Q6", 1, {K2_27155, X_27156, z_27157}, 2)); Value wood5_27162 = ({ const Value t47926 = T6_27159; ({ const Value t47927[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t47926, NM(204), SITE(30273), t47927, uint32_t(1)); }); }); bool big4_27163 = less(({ const Value t47928[] = {i_27158, Value(5.0)}; call(G.hash_268, undefined, t47928, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t47929 = add(X_27156, Value(9.0)); Value t47930 = add(z_27157, Value(1.5)); f2980(K2_27155, TX(2167), t47929, t47930, Value(7.0), i_27158, Value(function(w2994, "", 1, {T6_27159}, 2)), undefined, undefined); });
(void)({ const Value t47931 = K2_27155; ({ const Value t47932[] = {made(SHAPE(520), {(big4_27163 ? TX(2168) : TX(2169)), X_27156, Value(1.0), Value(0.0), Value(5.2), (big4_27163 ? TX(820) : TX(2170)), Value(0.0), Value(1.0), Value(true)}), z_27157, Value(function(w2995, "", 1, {z_27157, K2_27155}, 2))}; invoke(t47931, NM(1596), SITE(30274), t47932, uint32_t(3)); }); });
(void)({ const Value t47933 = P15_27160; ({ const Value t47934[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t47935 = T6_27159; ({ const Value t47936[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t47935, NM(204), SITE(30275), t47936, uint32_t(1)); }); })}; invoke(t47933, NM(562), SITE(30276), t47934, uint32_t(2)); }); });
(void)({ const Value t47937 = P15_27160; ({ const Value t47938[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood5_27162, Value(1.3)}; invoke(t47937, NM(210), SITE(30277), t47938, uint32_t(3)); }); });
for (Walk t47939(listed({Value((-3.9)), Value((-2.9))})); t47939.next();) { Value a2_27168 = t47939.now();
(void)({ const Value t47940 = P15_27160; ({ const Value t47941[] = {listed({listed({listed({Value((num(a2_27168) - 0.25)), Value(0.0)}), listed({add(a2_27168, Value(0.2)), Value(0.46)}), listed({Value((num(a2_27168) - 0.3)), Value(0.5)}), listed({Value((num(a2_27168) - 0.42)), Value(1.0)})}), listed({listed({add(a2_27168, Value(0.22)), Value(0.0)}), listed({Value((num(a2_27168) - 0.22)), Value(0.46)})})}), get(T6_27159, NM(190), SITE(30278)), Value(1.1)}; invoke(t47940, NM(210), SITE(30279), t47941, uint32_t(3)); }); });
}
Value nite_27164 = ({ const Value t47942[] = {K2_27155, i_27158}; call(G.lamp4_3081, undefined, t47942, uint32_t(2)); });
(void)({ const Value t47943[] = {K2_27155, nite_27164, Value(function(w2996, "", 0, {K2_27155, P15_27160, X_27156, z_27157, i_27158}, 2))}; call(G.show_3082, undefined, t47943, uint32_t(3)); });
(void)({ const Value t47944[] = {K2_27155, Value((1.0 - num(nite_27164))), Value(function(w2997, "", 0, {K2_27155, X_27156, z_27157, i_27158}, 2))}; call(G.show_3082, undefined, t47944, uint32_t(3)); });
(void)({ Q6_27161; undefined; });
return undefined;
}
// function 99940
Value w3046(const Call& c) { (void)c;     Value q2_27563 = c[0]; 
return add(q2_27563, Value(((250.0 - num(q2_27563)) * 0.35)));
}
// stallRow 99969
Value f3051(Value K2_27607, Value o_27608) { Globals& G = *now_; 
const Value t48830 = K2_27607; needObject(t48830); Value world_27609 = get(t48830, NM(500), SITE(30833)); Value box11_27610 = get(t48830, NM(476), SITE(30834)); Value right2_27611 = get(t48830, NM(595), SITE(30835)); Value PX_27612 = get(t48830, NM(592), SITE(30836)); Value around2_27613 = get(t48830, NM(450), SITE(30837)); Value z_27614 = ({ const Value t48831 = get(o_27608, NM(493), SITE(30838)); truthy(t48831) ? t48831 : Value(47.0); }); double m3_27615 = ({ Value t48832 = get(K2_27607, NM(116), SITE(30839)); (num(t48832) / num(add(z_27614, get(K2_27607, NM(587), SITE(30840))))); }); Value G22_27616 = ({ const Value t48833 = get(o_27608, NM(703), SITE(30841)); truthy(t48833) ? t48833 : Value(5.4); }); Value sd_27617 = ({ const Value t48834 = get(o_27608, NM(492), SITE(30842)); truthy(t48834) ? t48834 : Value(2700.0); }); Value xl_27618 = ({ const Value t48835[] = {get(K2_27607, NM(103), SITE(30843)), z_27614}; call(PX_27612, undefined, t48835, uint32_t(2)); }); double a2_27619 = (std::floor((({ Value t48836 = get(K2_27607, NM(103), SITE(30844)); (num(t48836) - ((num(xl_27618) - num(get(box11_27610, NM(7), SITE(30845)))) / m3_27615)); }) / num(G22_27616))) - 1.0); double b_27620 = (std::ceil((num(({ Value t48837 = get(K2_27607, NM(103), SITE(30846)); add(t48837, Value(((num(right2_27611) - num(xl_27618)) / m3_27615))); })) / num(G22_27616))) + 1.0);
(void)({ const double t48838 = 0.9; set(get(K2_27607, NM(186), SITE(30847)), NM(290), Value(t48838), SITE(30848)); t48838; });
(void)({ const Value t48839 = TX(225); set(get(K2_27607, NM(186), SITE(30849)), NM(303), t48839, SITE(30850)); t48839; });
{ double i_27621 = a2_27619;
for (; (i_27621 <= b_27620); (i_27621 = (i_27621 + 1.0))) {
{
double X_27622 = (({ double t48843 = (i_27621 + 0.5); (t48843 + ({ double t48842 = (truthy(get(get(K2_27607, NM(268), SITE(30851)), NM(1455), SITE(30852))) ? 0.0 : 0.24); (t48842 * (num(({ const Value t48841[] = {get(world_27609, NM(492), SITE(30853)), sd_27617, Value(i_27621)}; call(G.hash_268, undefined, t48841, uint32_t(3)); })) - 0.5)); })); }) * num(G22_27616)); Value t_27623 = ({ const Value t48844 = around2_27613; ({ const Value t48845[] = {Value(function(w3052, "", 1, {Value(X_27622)}, 2))}; invoke(t48844, NM(208), SITE(30854), t48845, uint32_t(1)); }); });
if (!truthy(t_27623)) {
continue;
}
Value kinds4_27624 = ({ const Value t48846 = o_27608; ({ const Value t48847[] = {({ Value t48850 = get(K2_27607, NM(646), SITE(30855)); element(t48850, get(({ const Value t48848 = world_27609; ({ const Value t48849[] = {Value(X_27622)}; invoke(t48848, NM(480), SITE(30856), t48849, uint32_t(1)); }); }), NM(199), SITE(30857))); })}; invoke(t48846, NM(1665), SITE(30858), t48847, uint32_t(1)); }); });
if (!truthy(kinds4_27624)) {
continue;
}
Value crowd6_27625 = ({ const Value t48851[] = {({ const Value t48852[] = {get(world_27609, NM(492), SITE(30859)), add(sd_27617, Value(1.0)), Value((X_27622 / 210.0))}; call(G.noise_269, undefined, t48852, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_267, undefined, t48851, uint32_t(3)); });
if (truthy(({ const bool t48864 = (({ Value t48859 = ({ const Value t48853[] = {get(world_27609, NM(492), SITE(30860)), add(sd_27617, Value(2.0)), Value(i_27621)}; call(G.hash_268, undefined, t48853, uint32_t(3)); }); less(t48859, Value(({ Value t48858 = ({ const Value t48854 = get(o_27608, NM(735), SITE(30861)); !t48854.none() ? t48854 : Value(0.86); }); (num(t48858) * num(({ Value t48857 = ({ const Value t48855 = get(o_27608, NM(1666), SITE(30862)); !t48855.none() ? t48855 : Value(0.22); }); add(t48857, Value(((1.0 - num(({ const Value t48856 = get(o_27608, NM(1666), SITE(30863)); !t48856.none() ? t48856 : Value(0.22); }))) * num(crowd6_27625)))); }))); })), 1); }) || !truthy(({ const Value t48860 = K2_27607; ({ const Value t48861[] = {Value(X_27622), Value(((num(G22_27616) * 0.6) + 9.0))}; invoke(t48860, NM(598), SITE(30864), t48861, uint32_t(2)); }); }))); t48864 ? Value(t48864) : ({ const Value t48862 = around2_27613; ({ const Value t48863[] = {Value(function(w3053, "", 1, {Value(X_27622), o_27608, G22_27616}, 2))}; invoke(t48862, NM(73), SITE(30865), t48863, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_27626 = lengthOf(kinds4_27624, SITE(30866)); double R6_27627 = std::floor((i_27621 / num(n3_27626))); double e_27628 = Jmod(num(add(Value(Jmod(i_27621, num(n3_27626))), n3_27626)), num(n3_27626)); double off3_27629 = double(i32((num(({ const Value t48865[] = {get(world_27609, NM(492), SITE(30867)), add(sd_27617, Value(3.0)), Value(R6_27627)}; call(G.hash_268, undefined, t48865, uint32_t(3)); })) * num(n3_27626))) | i32(0.0)); Value step5_27630 = ({ const Value t48866 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t48867[] = {Value(function(w3054, "", 1, {n3_27626}, 2))}; invoke(t48866, NM(208), SITE(30868), t48867, uint32_t(1)); }); }); Value name_27631 = element(kinds4_27624, Jmod(((e_27628 * num(step5_27630)) + off3_27629), num(n3_27626))); Value S44_27632 = ({ double t48868 = double(i32(num(add(Value((i_27621 * 7.0)), sd_27617))) & i32(65535.0)); f3035(K2_27607, Value(X_27622), z_27614, t48868, made(SHAPE(526), {get(o_27608, NM(505), SITE(30869)), get(o_27608, NM(656), SITE(30870))})); }); Value alone_27633 = get(get(K2_27607, NM(268), SITE(30871)), NM(1455), SITE(30872));
if (truthy(alone_27633)) {
{
(void)({ const Value t48869 = get(K2_27607, NM(186), SITE(30873)); invoke(t48869, NM(35), SITE(30874), nullptr, uint32_t(0)); });
(void)({ const Value t48870 = get(K2_27607, NM(186), SITE(30875)); invoke(t48870, NM(119), SITE(30876), nullptr, uint32_t(0)); });
(void)({ const Value t48871 = get(K2_27607, NM(186), SITE(30877)); ({ const Value t48872[] = {({ const Value t48873[] = {Value((i_27621 * num(G22_27616))), z_27614}; call(PX_27612, undefined, t48873, uint32_t(2)); }), Value((num(get(box11_27610, NM(8), SITE(30878))) - 4000.0)), Value((num(G22_27616) * m3_27615)), Value(9000.0)}; invoke(t48871, NM(120), SITE(30879), t48872, uint32_t(4)); }); });
(void)({ const Value t48874 = get(K2_27607, NM(186), SITE(30880)); invoke(t48874, NM(121), SITE(30881), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48875 = get(o_27608, NM(451), SITE(30882)); const Value t48876 = element(t48875, name_27631); ({ const Value t48877[] = {S44_27632}; call(t48876, t48875, t48877, uint32_t(1)); }); });
if (less(({ const Value t48878 = S44_27632; ({ const Value t48879[] = {Value(77.0)}; invoke(t48878, NM(61), SITE(30883), t48879, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t48880 = S44_27632; ({ const Value t48881[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t48880, NM(1664), SITE(30884), t48881, uint32_t(3)); }); });
}
if (truthy(alone_27633)) {
(void)({ const Value t48882 = get(K2_27607, NM(186), SITE(30885)); invoke(t48882, NM(40), SITE(30886), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// tint4 101005
Value f3086(Value q2_27817, Value mixc18_27802, Value L5_27800, double air_27804) { 
return ({ const Value t49320[] = {({ const Value t49321[] = {({ const Value t49322 = L5_27800; ({ const Value t49323[] = {q2_27817}; invoke(t49322, NM(193), SITE(31135), t49323, uint32_t(1)); }); }), get(L5_27800, NM(579), SITE(31136)), Value(air_27804)}; call(mixc18_27802, undefined, t49321, uint32_t(3)); }), get(L5_27800, NM(104), SITE(31137)), Value((0.18 * (1.0 - num(get(L5_27800, NM(576), SITE(31138))))))}; call(mixc18_27802, undefined, t49320, uint32_t(3)); });
}
// function 112047
Value w3344(const Call& c) { (void)c;   const double a2_30269 = num(c.fn->held_()[0]); const double b_30270 = num(c.fn->held_()[1]);  Value __30271 = c[0]; Value e_30272 = c[1]; 
return listed({listed({Value((a2_30269 + ((num(e_30272) * (b_30270 - a2_30269)) / 14.0))), Value(3.3)}), listed({Value((a2_30269 + ((num(e_30272) * (b_30270 - a2_30269)) / 14.0))), Value(4.2)})});
}
// tower4 113792
Value f3360(Value K2_30399, Value P15_30400, double i_30401, double w_30402, double fl_30403) { Globals& G = *now_; 
const Value t54854 = K2_30399; needObject(t54854); Value c2_30404 = get(t54854, NM(186), SITE(34144)); Value L5_30405 = get(t54854, NM(207), SITE(34145)); Value mat5_30407 = ({ const Value t54855[] = {K2_30399}; call(G.near6_3171, undefined, t54855, uint32_t(1)); }); double F6_30408 = 3.25; double form2_30409 = double(i32((num(f3361(1.0, i_30401)) * 4.0)) | i32(0.0)); double y02_30410 = 8.0; double H7_30411 = (y02_30410 + (fl_30403 * F6_30408)); Value wall6_30412 = ({ const Value t54856[] = {((form2_30409 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t54857 = G.PASTEL_3414; element(t54857, double(i32((num(f3361(2.0, i_30401)) * 8.0)) | i32(0.0))); }))}; call(mat5_30407, undefined, t54856, uint32_t(1)); }); Value pale2_30413 = ({ const Value t54858[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30407, undefined, t54858, uint32_t(1)); }); Value glassy_30414 = ({ const Value t54859 = K2_30399; ({ const Value t54860[] = {({ const Value t54861 = K2_30399; ({ const Value t54862[] = {({ const Value t54863 = K2_30399; ({ const Value t54864[] = {({ const Value t54865 = L5_30405; ({ const Value t54866[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t54865, NM(193), SITE(34146), t54866, uint32_t(1)); }); }), get(L5_30405, NM(579), SITE(34147)), Value(0.28)}; invoke(t54863, NM(556), SITE(34148), t54864, uint32_t(3)); }); }), get(L5_30405, NM(104), SITE(34149)), Value(0.1)}; invoke(t54861, NM(556), SITE(34150), t54862, uint32_t(3)); }); })}; invoke(t54859, NM(555), SITE(34151), t54860, uint32_t(1)); }); }); Value col_30415 = ({ Value t54868 = G.NEON3_3169; element(t54868, ({ Value t54867 = listed({TX(2253), TX(2255), TX(2254), TX(2256)}); element(t54867, double(i32((num(f3361(3.0, i_30401)) * 4.0)) | i32(0.0))); })); }); bool big4_30416 = less(get(P15_30400, NM(302), SITE(34152)), Value(2.4), 1);
(void)({ const Value t54869 = P15_30400; ({ const Value t54870[] = {Value((-1.6)), Value((-1.5)), Value((w_30402 + 3.2)), Value((y02_30410 + 1.5)), ({ const Value t54871[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_30407, undefined, t54871, uint32_t(1)); })}; invoke(t54869, NM(476), SITE(34153), t54870, uint32_t(5)); }); });
(void)({ const Value t54872 = P15_30400; ({ const Value t54873[] = {Value(0.6), Value(0.4), Value((w_30402 - 1.2)), Value(4.0), ({ const Value t54874 = K2_30399; ({ const Value t54875[] = {({ const Value t54876 = K2_30399; ({ const Value t54877[] = {({ const Value t54878 = L5_30405; ({ const Value t54879[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t54878, NM(193), SITE(34154), t54879, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t54880 = L5_30405; ({ const Value t54881[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54880, NM(220), SITE(34155), t54881, uint32_t(4)); }); }))))}; invoke(t54876, NM(556), SITE(34156), t54877, uint32_t(3)); }); })}; invoke(t54874, NM(555), SITE(34157), t54875, uint32_t(1)); }); })}; invoke(t54872, NM(476), SITE(34158), t54873, uint32_t(5)); }); });
(void)f615(K2_30399, P15_30400, Value(0.6), 0.4, (w_30402 - 1.2), 4.0, Value(i_30401), ({ const Value t54882 = L5_30405; ({ const Value t54883[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54882, NM(220), SITE(34159), t54883, uint32_t(4)); }); }));
(void)({ const Value t54884 = P15_30400; ({ const Value t54885[] = {Value((-2.0)), Value((y02_30410 - 0.7)), Value((w_30402 + 4.0)), Value(0.9), pale2_30413}; invoke(t54884, NM(476), SITE(34160), t54885, uint32_t(5)); }); });
for (Walk t54886(listed({Value(0.06), Value(0.5), Value(0.94)})); t54886.next();) { Value e_30418 = t54886.now();
(void)({ Value t54893 = ({ const Value t54887[] = {K2_30399, ({ const Value t54888 = P15_30400; ({ const Value t54889[] = {Value(0.0)}; invoke(t54888, NM(477), SITE(34161), t54889, uint32_t(1)); }); }), ({ const Value t54890 = P15_30400; ({ const Value t54891[] = {Value(y02_30410)}; invoke(t54890, NM(560), SITE(34162), t54891, uint32_t(1)); }); }), get(P15_30400, NM(302), SITE(34163)), get(P15_30400, NM(190), SITE(34164))}; call(G.pen5_3174, undefined, t54887, uint32_t(5)); }); double t54894 = (w_30402 * num(e_30418)); double t54895 = double(i32((i_30401 + (num(e_30418) * 9.0))) | i32(0.0)); f3284(K2_30399, t54893, Value(t54894), Value(5.4), Value(t54895), ({ const Value t54892[] = {G.LEAF3_3536}; call(mat5_30407, undefined, t54892, uint32_t(1)); }), undefined); });
}
(void)({ const Value t54896 = P15_30400; ({ const Value t54897[] = {Value(0.0), Value(y02_30410), Value(w_30402), Value((H7_30411 - y02_30410)), wall6_30412}; invoke(t54896, NM(476), SITE(34165), t54897, uint32_t(5)); }); });
(void)({ const Value t54898 = P15_30400; ({ const Value t54899[] = {Value((w_30402 * 0.04)), Value(y02_30410), Value((w_30402 * 0.92)), Value((H7_30411 - y02_30410)), glassy_30414, Value(false)}; invoke(t54898, NM(476), SITE(34166), t54899, uint32_t(6)); }); });
if (less(get(L5_30405, NM(65), SITE(34167)), Value(0.01), 1)) {
{ double g_30419 = 0.0;
for (; (g_30419 < 7.0); (g_30419 = (g_30419 + 1.0))) {
{
Value on14_30420 = ({ const Value t54901 = L5_30405; ({ const Value t54902[] = {({ const Value t54903[] = {Value(i_30401), Value(g_30419), Value(5.0)}; call(G.hash_268, undefined, t54903, uint32_t(3)); }), ({ const Value t54904[] = {Value(i_30401), Value(g_30419), Value(6.0)}; call(G.hash_268, undefined, t54904, uint32_t(3)); })}; invoke(t54901, NM(154), SITE(34168), t54902, uint32_t(2)); }); });
if (less(on14_30420, Value(0.03), 0)) {
continue;
}
(void)({ const Value t54905 = c2_30404; invoke(t54905, NM(119), SITE(34169), nullptr, uint32_t(0)); });
double n3_30421 = 6.0;
{ double f3_30422 = 0.0;
for (; (f3_30422 < fl_30403); (f3_30422 = (f3_30422 + 1.0))) {
{ double e_30423 = 0.0;
for (; (e_30423 < n3_30421); (e_30423 = (e_30423 + 1.0))) {
if (({ double t54909 = double(i32((num(({ const Value t54908[] = {Value(i_30401), Value(f3_30422), Value(e_30423)}; call(G.hash_268, undefined, t54908, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t54909 == g_30419); })) {
(void)({ const Value t54910 = c2_30404; ({ const Value t54911[] = {({ const Value t54912 = P15_30400; ({ const Value t54913[] = {Value((w_30402 * (0.06 + ((e_30423 * 0.9) / n3_30421))))}; invoke(t54912, NM(477), SITE(34170), t54913, uint32_t(1)); }); }), ({ const Value t54914 = P15_30400; ({ const Value t54915[] = {Value(((y02_30410 + (f3_30422 * F6_30408)) + 2.7))}; invoke(t54914, NM(560), SITE(34171), t54915, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_30402 * 0.11) * num(get(P15_30400, NM(302), SITE(34172)))))), Value(Jmax(1.1, (2.0 * num(get(P15_30400, NM(302), SITE(34173))))))}; invoke(t54910, NM(120), SITE(34174), t54911, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t54918 = ({ const Value t54916 = K2_30399; ({ const Value t54917[] = {((g_30419 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM20_3535), Value((0.84 * num(on14_30420)))}; invoke(t54916, NM(555), SITE(34175), t54917, uint32_t(2)); }); }); set(c2_30404, NM(27), t54918, SITE(34176)); t54918; });
(void)({ const Value t54919 = c2_30404; invoke(t54919, NM(204), SITE(34177), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t54920 = c2_30404; invoke(t54920, NM(119), SITE(34178), nullptr, uint32_t(0)); });
{ double f3_30424 = 0.0;
for (; (f3_30424 <= fl_30403); (f3_30424 = (f3_30424 + 1.0))) {
{
Value y_30425 = ({ const Value t54922 = P15_30400; ({ const Value t54923[] = {Value((y02_30410 + (f3_30424 * F6_30408)))}; invoke(t54922, NM(560), SITE(34179), t54923, uint32_t(1)); }); }); double q2_30426 = ({ double t54924 = (f3_30424 * 0.42); (t54924 + (num(f3361(4.0, i_30401)) * 6.0)); }); double a2_30427 = ((form2_30409 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_30426))))) : ((form2_30409 == 1.0) ? (-0.3) : ((form2_30409 == 2.0) ? (truthy(Jmod(double(i32(f3_30424) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_30428 = ((form2_30409 == 0.0) ? ((w_30402 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_30426 + 2.4)))))) : ((form2_30409 == 1.0) ? (w_30402 + 0.3) : ((form2_30409 == 2.0) ? (truthy(Jmod(double(i32(f3_30424) >> (u32(2.0) & 31)), 2.0)) ? (w_30402 + 0.2) : (w_30402 + 1.6)) : (w_30402 + 1.2))));
(void)({ const Value t54925 = c2_30404; ({ const Value t54926[] = {({ const Value t54927 = P15_30400; ({ const Value t54928[] = {Value(a2_30427)}; invoke(t54927, NM(477), SITE(34180), t54928, uint32_t(1)); }); }), y_30425}; invoke(t54925, NM(326), SITE(34181), t54926, uint32_t(2)); }); });
(void)({ const Value t54929 = c2_30404; ({ const Value t54930[] = {({ const Value t54931 = P15_30400; ({ const Value t54932[] = {Value(b_30428)}; invoke(t54931, NM(477), SITE(34182), t54932, uint32_t(1)); }); }), y_30425}; invoke(t54929, NM(276), SITE(34183), t54930, uint32_t(2)); }); });
}
} }
(void)({ const Value t54933 = pale2_30413; set(c2_30404, NM(289), t54933, SITE(34184)); t54933; });
(void)({ const double t54934 = Jmax(1.1, (0.5 * num(get(P15_30400, NM(302), SITE(34185))))); set(c2_30404, NM(290), Value(t54934), SITE(34186)); t54934; });
(void)({ const Value t54935 = c2_30404; invoke(t54935, NM(291), SITE(34187), nullptr, uint32_t(0)); });
if (big4_30416) {
{
(void)({ const double t54936 = 0.7; set(c2_30404, NM(290), Value(t54936), SITE(34188)); t54936; });
(void)({ const Value t54939 = ({ const Value t54937 = K2_30399; ({ const Value t54938[] = {get(K2_30399, NM(49), SITE(34189)), Value(0.3)}; invoke(t54937, NM(555), SITE(34190), t54938, uint32_t(2)); }); }); set(c2_30404, NM(289), t54939, SITE(34191)); t54939; });
(void)({ const Value t54940 = c2_30404; invoke(t54940, NM(119), SITE(34192), nullptr, uint32_t(0)); });
{ double f3_30429 = 0.0;
for (; (f3_30429 < fl_30403); (f3_30429 = (f3_30429 + 1.0))) {
{
Value y_30430 = ({ const Value t54942 = P15_30400; ({ const Value t54943[] = {Value(((y02_30410 + (f3_30429 * F6_30408)) + 1.15))}; invoke(t54942, NM(560), SITE(34193), t54943, uint32_t(1)); }); });
(void)({ const Value t54944 = c2_30404; ({ const Value t54945[] = {({ const Value t54946 = P15_30400; ({ const Value t54947[] = {Value((-0.2))}; invoke(t54946, NM(477), SITE(34194), t54947, uint32_t(1)); }); }), y_30430}; invoke(t54944, NM(326), SITE(34195), t54945, uint32_t(2)); }); });
(void)({ const Value t54948 = c2_30404; ({ const Value t54949[] = {({ const Value t54950 = P15_30400; ({ const Value t54951[] = {Value((w_30402 * 0.3))}; invoke(t54950, NM(477), SITE(34196), t54951, uint32_t(1)); }); }), y_30430}; invoke(t54948, NM(276), SITE(34197), t54949, uint32_t(2)); }); });
(void)({ const Value t54952 = c2_30404; ({ const Value t54953[] = {({ const Value t54954 = P15_30400; ({ const Value t54955[] = {Value((w_30402 * 0.68))}; invoke(t54954, NM(477), SITE(34198), t54955, uint32_t(1)); }); }), y_30430}; invoke(t54952, NM(326), SITE(34199), t54953, uint32_t(2)); }); });
(void)({ const Value t54956 = c2_30404; ({ const Value t54957[] = {({ const Value t54958 = P15_30400; ({ const Value t54959[] = {Value((w_30402 + 0.2))}; invoke(t54958, NM(477), SITE(34200), t54959, uint32_t(1)); }); }), y_30430}; invoke(t54956, NM(276), SITE(34201), t54957, uint32_t(2)); }); });
}
} }
(void)({ const Value t54960 = c2_30404; invoke(t54960, NM(291), SITE(34202), nullptr, uint32_t(0)); });
}
}
if (!(form2_30409 == 1.0)) {
(void)({ const Value t54961 = P15_30400; ({ const Value t54962[] = {Value((w_30402 * 0.44)), Value(y02_30410), Value((w_30402 * 0.1)), Value(((H7_30411 - y02_30410) + 2.0)), wall6_30412}; invoke(t54961, NM(476), SITE(34203), t54962, uint32_t(5)); }); });
}
if ((form2_30409 == 1.0)) {
{
(void)({ const Value t54963 = P15_30400; ({ const Value t54964[] = {listed({listed({Value(0.0), Value(H7_30411)}), listed({Value((w_30402 * 0.2)), Value((H7_30411 + 3.4))}), listed({Value(w_30402), Value((H7_30411 + 6.4))}), listed({Value(w_30402), Value(H7_30411)})}), wall6_30412}; invoke(t54963, NM(562), SITE(34204), t54964, uint32_t(2)); }); });
(void)({ const Value t54965 = P15_30400; ({ const Value t54966[] = {listed({listed({Value((w_30402 * 0.08)), Value((H7_30411 + 0.5))}), listed({Value((w_30402 * 0.22)), Value((H7_30411 + 2.8))}), listed({Value((w_30402 * 0.94)), Value((H7_30411 + 5.4))}), listed({Value((w_30402 * 0.94)), Value((H7_30411 + 0.5))})}), glassy_30414}; invoke(t54965, NM(562), SITE(34205), t54966, uint32_t(2)); }); });
}
} else {
if ((form2_30409 == 3.0)) {
{ double e_30431 = 0.0;
for (; (e_30431 < 3.0); (e_30431 = (e_30431 + 1.0))) {
(void)({ const Value t54968 = P15_30400; ({ const Value t54969[] = {Value((w_30402 * (0.12 + (0.1 * e_30431)))), Value((H7_30411 + (e_30431 * 3.0))), Value((w_30402 * (0.76 - (0.2 * e_30431)))), Value(3.0), (truthy(double(i32(e_30431) & i32(1.0))) ? pale2_30413 : wall6_30412)}; invoke(t54968, NM(476), SITE(34206), t54969, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54970 = P15_30400; ({ const Value t54971[] = {Value((w_30402 * 0.2)), Value(H7_30411), Value((w_30402 * 0.6)), Value(4.4), pale2_30413}; invoke(t54970, NM(476), SITE(34207), t54971, uint32_t(5)); }); });
}
}
if (less(get(L5_30405, NM(65), SITE(34208)), Value(0.01), 1)) {
{
(void)({ const Value t54972[] = {K2_30399, P15_30400, ((form2_30409 == 1.0) ? listed({listed({listed({Value(0.0), Value((H7_30411 + 0.3))}), listed({Value((w_30402 * 0.2)), Value((H7_30411 + 3.7))}), listed({Value(w_30402), Value((H7_30411 + 6.7))})})}) : listed({listed({listed({Value((w_30402 * 0.1)), Value((H7_30411 + 0.4))}), listed({Value((w_30402 * 0.9)), Value((H7_30411 + 0.4))})}), listed({listed({Value((w_30402 * 0.44)), Value(y02_30410)}), listed({Value((w_30402 * 0.44)), Value(H7_30411)})})})), col_30415, Value(1.3), ({ const Value t54973 = L5_30405; ({ const Value t54974[] = {f3361(7.0, i_30401), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54973, NM(220), SITE(34209), t54974, uint32_t(4)); }); })}; call(G.tube6_3176, undefined, t54972, uint32_t(6)); });
(void)({ const Value t54975 = P15_30400; ({ const Value t54976[] = {Value((w_30402 * 0.5)), Value((H7_30411 + ((form2_30409 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t54977 = K2_30399; ({ const Value t54978[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_30405, NM(65), SITE(34210))}; invoke(t54977, NM(555), SITE(34211), t54978, uint32_t(2)); }); }), Value(false)}; invoke(t54975, NM(349), SITE(34212), t54976, uint32_t(5)); }); });
}
}
return undefined;
}
// function 116691
Value w3412(const Call& c) { (void)c;     Value v2_30805 = c[0]; 
return Value((num(v2_30805) * 0.7));
}
// function 117301
Value w3468(const Call& c) { (void)c;   Box* e_31223 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_31221 = c.fn->held_()[1];  Value B14_31225 = c[0]; 
return f3495(B14_31225, (equal(e_31223->v, Value(0.0)) ? 1.0 : (equal(e_31223->v, Value(2.0)) ? (-1.0) : 0.0)), j_31221);
}
// bridge 117861
Value f3541(Value K2_31587, Value Q6_31588, double z_31589) { Globals& G = *now_; 
if (truthy(get(K2_31587, NM(1720), SITE(35967)))) {
{
(void)({ const Value t57756 = K2_31587; ({ const Value t57757[] = {TX(495), made(SHAPE(560), {Value(z_31589)})}; invoke(t57756, NM(1720), SITE(35968), t57757, uint32_t(2)); }); });
return undefined;
}
}
const Value t57758 = K2_31587; needObject(t57758); Value c2_31590 = get(t57758, NM(186), SITE(35969)); Value f3_31591 = get(t57758, NM(116), SITE(35970)); Value dz_31592 = get(t57758, NM(587), SITE(35971)); Value time_31593 = get(t57758, NM(502), SITE(35972)); double m3_31594 = (num(f3_31591) / num(add(Value(z_31589), dz_31592))); const Value t57760 = listOf(({ const Value t57759[] = {K2_31587, Value(z_31589), Value(90.0)}; call(G.span3_3681, undefined, t57759, uint32_t(3)); })); Value x02_31595 = element(t57760, 0.0); Value x12_31596 = element(t57760, 1.0); double a2_31597 = Jmax(num(x02_31595), num(({ const Value t57761 = Q6_31588; ({ const Value t57762[] = {Value(z_31589)}; invoke(t57761, NM(60), SITE(35973), t57762, uint32_t(1)); }); }))); double b_31598 = Jmin(num(x12_31596), num(({ const Value t57763 = Q6_31588; ({ const Value t57764[] = {Value(z_31589)}; invoke(t57763, NM(129), SITE(35974), t57764, uint32_t(1)); }); })));
if ((b_31598 <= a2_31597)) {
return undefined;
}
double S44_31599 = 150.0; double H7_31600 = 13.0; Value st6_31602 = ({ const Value t57765 = K2_31587; ({ const Value t57766[] = {({ const Value t57767 = K2_31587; ({ const Value t57768[] = {({ const Value t57769 = get(K2_31587, NM(207), SITE(35975)); ({ const Value t57770[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t57769, NM(193), SITE(35976), t57770, uint32_t(1)); }); }), get(get(K2_31587, NM(207), SITE(35977)), NM(104), SITE(35978)), Value(0.12)}; invoke(t57767, NM(556), SITE(35979), t57768, uint32_t(3)); }); })}; invoke(t57765, NM(555), SITE(35980), t57766, uint32_t(1)); }); }); Value ln_31603 = ({ const Value t57771 = K2_31587; ({ const Value t57772[] = {get(K2_31587, NM(49), SITE(35981)), Value(0.6)}; invoke(t57771, NM(555), SITE(35982), t57772, uint32_t(2)); }); });
(void)({ const Value t57773 = c2_31590; invoke(t57773, NM(119), SITE(35983), nullptr, uint32_t(0)); });
{ double i_31606 = std::floor((a2_31597 / S44_31599));
for (; (i_31606 <= std::ceil((b_31598 / S44_31599))); (i_31606 = (i_31606 + 1.0))) {
{
double X_31607 = (i_31606 * S44_31599);
if ((less(Value(X_31607), ({ const Value t57775 = Q6_31588; ({ const Value t57776[] = {Value(z_31589)}; invoke(t57775, NM(60), SITE(35984), t57776, uint32_t(1)); }); }), 0) || less(Value(X_31607), ({ const Value t57777 = Q6_31588; ({ const Value t57778[] = {Value(z_31589)}; invoke(t57777, NM(129), SITE(35985), t57778, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t57779 = c2_31590; ({ const Value t57780[] = {Value((num(({ const Value t57781 = K2_31587; ({ const Value t57782[] = {Value(X_31607), Value(z_31589)}; invoke(t57781, NM(592), SITE(35986), t57782, uint32_t(2)); }); })) - (2.0 * m3_31594))), f3542(Value(X_31607), (-G.DEEP2_3717), K2_31587, Q6_31588, z_31589)}; invoke(t57779, NM(326), SITE(35987), t57780, uint32_t(2)); }); });
(void)({ const Value t57783 = c2_31590; ({ const Value t57784[] = {Value((num(({ const Value t57785 = K2_31587; ({ const Value t57786[] = {Value(X_31607), Value(z_31589)}; invoke(t57785, NM(592), SITE(35988), t57786, uint32_t(2)); }); })) - (0.8 * m3_31594))), f3542(Value(X_31607), 46.0, K2_31587, Q6_31588, z_31589)}; invoke(t57783, NM(276), SITE(35989), t57784, uint32_t(2)); }); });
(void)({ const Value t57787 = c2_31590; ({ const Value t57788[] = {add(({ const Value t57789 = K2_31587; ({ const Value t57790[] = {Value(X_31607), Value(z_31589)}; invoke(t57789, NM(592), SITE(35990), t57790, uint32_t(2)); }); }), Value((0.8 * m3_31594))), f3542(Value(X_31607), 46.0, K2_31587, Q6_31588, z_31589)}; invoke(t57787, NM(276), SITE(35991), t57788, uint32_t(2)); }); });
(void)({ const Value t57791 = c2_31590; ({ const Value t57792[] = {add(({ const Value t57793 = K2_31587; ({ const Value t57794[] = {Value(X_31607), Value(z_31589)}; invoke(t57793, NM(592), SITE(35992), t57794, uint32_t(2)); }); }), Value((2.0 * m3_31594))), f3542(Value(X_31607), (-G.DEEP2_3717), K2_31587, Q6_31588, z_31589)}; invoke(t57791, NM(276), SITE(35993), t57792, uint32_t(2)); }); });
}
} }
(void)({ const Value t57795 = st6_31602; set(c2_31590, NM(27), t57795, SITE(35994)); t57795; });
(void)({ const Value t57796 = c2_31590; invoke(t57796, NM(204), SITE(35995), nullptr, uint32_t(0)); });
(void)({ const Value t57797 = ln_31603; set(c2_31590, NM(289), t57797, SITE(35996)); t57797; });
(void)({ const double t57798 = 0.8; set(c2_31590, NM(290), Value(t57798), SITE(35997)); t57798; });
(void)({ const Value t57799 = c2_31590; invoke(t57799, NM(291), SITE(35998), nullptr, uint32_t(0)); });
(void)({ const Value t57800 = c2_31590; invoke(t57800, NM(119), SITE(35999), nullptr, uint32_t(0)); });
{ double i_31608 = std::floor((a2_31597 / S44_31599));
for (; (i_31608 <= std::ceil((b_31598 / S44_31599))); (i_31608 = (i_31608 + 1.0))) {
{
double X_31609 = (i_31608 * S44_31599);
if ((less(Value(X_31609), ({ const Value t57802 = Q6_31588; ({ const Value t57803[] = {Value(z_31589)}; invoke(t57802, NM(60), SITE(36000), t57803, uint32_t(1)); }); }), 0) || less(Value(X_31609), ({ const Value t57804 = Q6_31588; ({ const Value t57805[] = {Value(z_31589)}; invoke(t57804, NM(129), SITE(36001), t57805, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_31610 = 1.0;
for (; (e_31610 < 8.0); (e_31610 = (e_31610 + 1.0))) {
for (Walk t57807(listed({Value((-1.0)), Value(1.0)})); t57807.next();) { Value s2_31611 = t57807.now();
{
Value p_31612 = ({ const Value t57808[] = {Value((X_31609 + (((num(s2_31611) * e_31610) * S44_31599) * 0.062))), ({ const Value t57809 = Q6_31588; ({ const Value t57810[] = {Value(z_31589)}; invoke(t57809, NM(60), SITE(36002), t57810, uint32_t(1)); }); }), ({ const Value t57811 = Q6_31588; ({ const Value t57812[] = {Value(z_31589)}; invoke(t57811, NM(129), SITE(36003), t57812, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t57808, uint32_t(3)); });
(void)({ const Value t57813 = c2_31590; ({ const Value t57814[] = {({ const Value t57815 = K2_31587; ({ const Value t57816[] = {Value(X_31609), Value(z_31589)}; invoke(t57815, NM(592), SITE(36004), t57816, uint32_t(2)); }); }), f3542(Value(X_31609), (45.0 - (e_31610 * 3.0)), K2_31587, Q6_31588, z_31589)}; invoke(t57813, NM(326), SITE(36005), t57814, uint32_t(2)); }); });
(void)({ const Value t57817 = c2_31590; ({ const Value t57818[] = {({ const Value t57819 = K2_31587; ({ const Value t57820[] = {p_31612, Value(z_31589)}; invoke(t57819, NM(592), SITE(36006), t57820, uint32_t(2)); }); }), f3542(p_31612, H7_31600, K2_31587, Q6_31588, z_31589)}; invoke(t57817, NM(276), SITE(36007), t57818, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t57823 = ({ const Value t57821 = K2_31587; ({ const Value t57822[] = {get(K2_31587, NM(49), SITE(36008)), Value(0.45)}; invoke(t57821, NM(555), SITE(36009), t57822, uint32_t(2)); }); }); set(c2_31590, NM(289), t57823, SITE(36010)); t57823; });
(void)({ const Value t57824 = c2_31590; invoke(t57824, NM(291), SITE(36011), nullptr, uint32_t(0)); });
(void)({ const Value t57825 = c2_31590; invoke(t57825, NM(119), SITE(36012), nullptr, uint32_t(0)); });
(void)({ const Value t57826 = c2_31590; ({ const Value t57827[] = {({ const Value t57828 = K2_31587; ({ const Value t57829[] = {Value(a2_31597), Value(z_31589)}; invoke(t57828, NM(592), SITE(36013), t57829, uint32_t(2)); }); }), f3542(Value(a2_31597), H7_31600, K2_31587, Q6_31588, z_31589)}; invoke(t57826, NM(326), SITE(36014), t57827, uint32_t(2)); }); });
(void)({ const Value t57830 = c2_31590; ({ const Value t57831[] = {({ const Value t57832 = K2_31587; ({ const Value t57833[] = {Value(b_31598), Value(z_31589)}; invoke(t57832, NM(592), SITE(36015), t57833, uint32_t(2)); }); }), f3542(Value(b_31598), H7_31600, K2_31587, Q6_31588, z_31589)}; invoke(t57830, NM(276), SITE(36016), t57831, uint32_t(2)); }); });
(void)({ const Value t57834 = c2_31590; ({ const Value t57835[] = {({ const Value t57836 = K2_31587; ({ const Value t57837[] = {Value(b_31598), Value(z_31589)}; invoke(t57836, NM(592), SITE(36017), t57837, uint32_t(2)); }); }), f3542(Value(b_31598), (H7_31600 - 2.0), K2_31587, Q6_31588, z_31589)}; invoke(t57834, NM(276), SITE(36018), t57835, uint32_t(2)); }); });
(void)({ const Value t57838 = c2_31590; ({ const Value t57839[] = {({ const Value t57840 = K2_31587; ({ const Value t57841[] = {Value(a2_31597), Value(z_31589)}; invoke(t57840, NM(592), SITE(36019), t57841, uint32_t(2)); }); }), f3542(Value(a2_31597), (H7_31600 - 2.0), K2_31587, Q6_31588, z_31589)}; invoke(t57838, NM(276), SITE(36020), t57839, uint32_t(2)); }); });
(void)({ const Value t57842 = st6_31602; set(c2_31590, NM(27), t57842, SITE(36021)); t57842; });
(void)({ const Value t57843 = c2_31590; invoke(t57843, NM(204), SITE(36022), nullptr, uint32_t(0)); });
(void)({ const Value t57844 = ln_31603; set(c2_31590, NM(289), t57844, SITE(36023)); t57844; });
(void)({ const Value t57845 = c2_31590; invoke(t57845, NM(291), SITE(36024), nullptr, uint32_t(0)); });
(void)({ const Value t57848 = ({ const Value t57846 = K2_31587; ({ const Value t57847[] = {G.WARM21_3624, Value(0.95)}; invoke(t57846, NM(555), SITE(36025), t57847, uint32_t(2)); }); }); set(c2_31590, NM(27), t57848, SITE(36026)); t57848; });
{ double X_31613 = (std::ceil((a2_31597 / 18.0)) * 18.0);
for (; (X_31613 < b_31598); (void)(X_31613 = (X_31613 + 18.0))) {
(void)({ const Value t57850 = c2_31590; ({ const Value t57851[] = {Value((num(({ const Value t57852 = K2_31587; ({ const Value t57853[] = {Value(X_31613), Value(z_31589)}; invoke(t57852, NM(592), SITE(36027), t57853, uint32_t(2)); }); })) - 0.8)), f3542(Value(X_31613), (H7_31600 + 3.0), K2_31587, Q6_31588, z_31589), Value(1.6), Value(1.6)}; invoke(t57850, NM(46), SITE(36028), t57851, uint32_t(4)); }); });
} }
for (Walk t57854(listed({Value(1.0), Value((-1.0))})); t57854.next();) { Value d_31614 = t57854.now();
{
(void)({ const Value t57857 = ({ const Value t57855 = K2_31587; ({ const Value t57856[] = {(less(d_31614, Value(0.0), 1) ? G.WHITE20_3678 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t57855, NM(555), SITE(36029), t57856, uint32_t(2)); }); }); set(c2_31590, NM(27), t57857, SITE(36030)); t57857; });
double off3_31615 = ((num(d_31614) * 13.0) * num(time_31593));
{ double i_31616 = std::floor(((a2_31597 - off3_31615) / 37.0));
for (; (i_31616 <= std::ceil(((b_31598 - off3_31615) / 37.0))); (i_31616 = (i_31616 + 1.0))) {
if (less(({ const Value t57859[] = {get(Q6_31588, NM(492), SITE(36031)), add(Value(7640.0), d_31614), Value(i_31616)}; call(G.hash_268, undefined, t57859, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t57860 = c2_31590; ({ const Value t57861[] = {({ const Value t57862 = K2_31587; ({ const Value t57863[] = {Value(((i_31616 * 37.0) + off3_31615)), Value(z_31589)}; invoke(t57862, NM(592), SITE(36032), t57863, uint32_t(2)); }); }), f3542(get(K2_31587, NM(103), SITE(36033)), (H7_31600 + 0.6), K2_31587, Q6_31588, z_31589), Value(2.2), Value(1.4)}; invoke(t57860, NM(46), SITE(36034), t57861, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 118075
Value w3560(const Call& c) { (void)c;   const Value PX_31726 = c.fn->held_()[0]; const double TZ2_31734 = num(c.fn->held_()[1]); const Value PY_31727 = c.fn->held_()[2];  const Value t58215 = listOf(c[0]); Value X_31748 = element(t58215, 0.0); Value H7_31749 = element(t58215, 1.0); 
return listed({({ const Value t58216[] = {X_31748, Value(TZ2_31734)}; call(PX_31726, undefined, t58216, uint32_t(2)); }), ({ const Value t58217[] = {H7_31749, Value(TZ2_31734)}; call(PY_31727, undefined, t58217, uint32_t(2)); })});
}
// G22 118104
Value f3564(double X_31772, Value world_31760) { 
return ({ const Value t58300 = world_31760; ({ const Value t58301[] = {Value(X_31772)}; invoke(t58300, NM(42), SITE(36304), t58301, uint32_t(1)); }); });
}
// function 122806
Value w3798(const Call& c) { (void)c;   const Value key7_33519 = c.fn->held_()[0];  Value q2_33576 = c[0]; 
return ({ const Value t61957 = element(q2_33576, key7_33519); truthy(t61957) ? t61957 : Value(0.0); });
}
// function 123046
Value w3821(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33747 = c.fn->held_()[0]; const double w_33748 = num(c.fn->held_()[1]); const Value s2_33750 = c.fn->held_()[2];  Value K3_33768 = c[0]; Value P16_33769 = c[1]; 
return ({ const Value t62576[] = {K3_33768, P16_33769, add(a2_33747, Value((w_33748 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t62577[] = {listed({TX(2426), TX(2404), TX(2427)}), ({ const Value t62578[] = {s2_33750, Value(9.0)}; call(G.hash_268, undefined, t62578, uint32_t(2)); })}; call(G.pickOf3_3959, undefined, t62577, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3917, undefined, t62576, uint32_t(10)); });
}
// function 124592
Value w3968(const Call& c) { (void)c;     Value a2_34806 = c[0]; 
return listed({listed({a2_34806, Value(0.0)}), listed({a2_34806, Value(6.6)})});
}
// centre 125799
Value w3996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_35020 = c[0]; const Value t66013 = c[1]; needObject(t66013); Value P15_35021 = get(t66013, NM(876), SITE(40503)); Value M7_35022 = get(t66013, NM(1416), SITE(40504)); Value X0_35023 = get(t66013, NM(498), SITE(40505)); Value dX_35024 = get(t66013, NM(1414), SITE(40506)); 
const Value t66014 = K2_35020; needObject(t66014); Value c2_35025 = get(t66014, NM(186), SITE(40507)); Value L5_35026 = get(t66014, NM(207), SITE(40508)); Value css12_35027 = get(t66014, NM(555), SITE(40509)); Value mixc18_35028 = get(t66014, NM(556), SITE(40510)); Value PX_35029 = get(t66014, NM(592), SITE(40511)); Value PY_35030 = get(t66014, NM(593), SITE(40512)); double z_35031 = ({ double t66018 = ({ double t66015 = G.OURS_289; (t66015 + (G.LANE_288 / 2.0)); }); (t66018 + (num(get(({ const Value t66016 = get(K2_35020, NM(500), SITE(40513)); ({ const Value t66017[] = {get(K2_35020, NM(103), SITE(40514))}; invoke(t66016, NM(497), SITE(40515), t66017, uint32_t(1)); }); }), NM(1422), SITE(40516))) / 2.0)); }); Value col_35032 = ({ const Value t66019[] = {({ const Value t66020[] = {({ const Value t66021 = L5_35026; ({ const Value t66022[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t66021, NM(193), SITE(40517), t66022, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t66023[] = {K2_35020}; call(G.eve3_3904, undefined, t66023, uint32_t(1)); }))))}; call(mixc18_35028, undefined, t66020, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t66024[] = {Value(((num(get(K2_35020, NM(613), SITE(40518))) - 0.3) * 2.0))}; call(G.clamp4_264, undefined, t66024, uint32_t(1)); })))))}; call(css12_35027, undefined, t66019, uint32_t(2)); });
Value on14_35033 = Value(false); bool any2_35034 = false;
(void)({ const Value t66025 = c2_35025; invoke(t66025, NM(119), SITE(40519), nullptr, uint32_t(0)); });
{ double i_35035 = 0.0;
for (; less(Value(i_35035), M7_35022, 2); (i_35035 = (i_35035 + 1.0))) {
{
Value X_35036 = add(X0_35023, Value((i_35035 * num(dX_35024)))); Value q2_35037 = ({ const Value t66034 = ({ const Value t66031 = ({ const Value t66027[] = {K2_35020, X_35036}; call(G.solid2_4042, undefined, t66027, uint32_t(2)); }); !truthy(t66031) ? t66031 : ({ const Value t66028[] = {({ const Value t66029 = get(K2_35020, NM(500), SITE(40520)); ({ const Value t66030[] = {X_35036}; invoke(t66029, NM(497), SITE(40521), t66030, uint32_t(1)); }); })}; call(G.plain8_4040, undefined, t66028, uint32_t(1)); }); }); !truthy(t66034) ? t66034 : ({ const Value t66032 = K2_35020; ({ const Value t66033[] = {X_35036, Value(10.0)}; invoke(t66032, NM(598), SITE(40522), t66033, uint32_t(2)); }); }); });
if (truthy(q2_35037)) {
{
Value x_35038 = ({ const Value t66035[] = {X_35036, Value(z_35031)}; call(PX_35029, undefined, t66035, uint32_t(2)); }); Value y_35039 = ({ const Value t66036[] = {element(P15_35021, i_35035), Value(z_35031)}; call(PY_35030, undefined, t66036, uint32_t(2)); });
if (truthy(on14_35033)) { (void)({ const Value t66037 = c2_35025; ({ const Value t66038[] = {x_35038, y_35039}; invoke(t66037, NM(276), SITE(40523), t66038, uint32_t(2)); }); });
 } else { (void)({ const Value t66039 = c2_35025; ({ const Value t66040[] = {x_35038, y_35039}; invoke(t66039, NM(326), SITE(40524), t66040, uint32_t(2)); }); });
 }
(void)(any2_35034 = true);
}
}
(void)(on14_35033 = q2_35037);
}
} }
if (!any2_35034) {
return undefined;
}
(void)({ const Value t66045 = ({ const Value t66041[] = {(truthy(get(K2_35020, NM(640), SITE(40527))) ? ({ const Value t66042[] = {({ const Value t66043 = L5_35026; ({ const Value t66044[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t66043, NM(193), SITE(40525), t66044, uint32_t(1)); }); }), get(L5_35026, NM(104), SITE(40526)), Value(0.1)}; call(mixc18_35028, undefined, t66042, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_35027, undefined, t66041, uint32_t(1)); }); set(c2_35025, NM(289), t66045, SITE(40528)); t66045; });
(void)({ const double t66046 = 2.4; set(c2_35025, NM(290), Value(t66046), SITE(40529)); t66046; });
(void)({ const Value t66047 = c2_35025; invoke(t66047, NM(291), SITE(40530), nullptr, uint32_t(0)); });
(void)({ const Value t66048 = col_35032; set(c2_35025, NM(289), t66048, SITE(40531)); t66048; });
(void)({ const double t66049 = 2.0; set(c2_35025, NM(290), Value(t66049), SITE(40532)); t66049; });
(void)({ const Value t66050 = c2_35025; invoke(t66050, NM(291), SITE(40533), nullptr, uint32_t(0)); });
return undefined;
}
// own9 129750
Value f4133(Value e_36133, Value tiled2_36131, double j_36116, Value c2_36129) { Globals& G = *now_; 
return (truthy(tiled2_36131) ? ((less(get(e_36133, NM(550), SITE(41815)), Value(0.1), 0) || (j_36116 == 0.0)) ? G.KERBS_4215 : ({ const Value t67993[] = {c2_36129, Value(1.04)}; call(G.dim5_4191, undefined, t67993, uint32_t(2)); })) : c2_36129);
}
// function 129843
Value w4171(const Call& c) { (void)c;     Value e_36209 = c[0]; 
return get(get(e_36209, NM(1195), SITE(41939)), NM(61), SITE(41940));
}
// function 129848
Value w4175(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36210 = c.fn->held_()[0];  Value e_36217 = c[0]; 
return ({ const Value t68093[] = {sc_36210, get(e_36217, NM(1195), SITE(41955))}; call(G.R__4209, undefined, t68093, uint32_t(2)); });
}
// mantle 130162
Value w4215(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36603 = c[0]; Value out10_36604 = c[1]; Value S03_36605 = c[2]; Value S110_36606 = c[3]; Value all6_36607 = c[4]; const Value t68685 = c[5]; needObject(t68685); Value tun_36608 = get(t68685, NM(1793), SITE(42372)); Value bri_36609 = get(t68685, NM(1810), SITE(42373)); Value town2_36610 = get(t68685, NM(487), SITE(42374)); Value stops2_36611 = get(t68685, NM(1811), SITE(42375)); Value rl2_36612 = c[6]; 
Value w_36613 = get(sc_36603, NM(4), SITE(42376)); Value st6_36614 = get(sc_36603, NM(268), SITE(42377)); Value sd_36615 = get(w_36613, NM(492), SITE(42378)); Value land2_36616 = get(sc_36603, NM(104), SITE(42379)); Value keep4_36617 = ({ const Value t68694 = ({ const Value t68688 = ({ const Value t68687 = out10_36604; Value t68686 = get(t68687, NM(400), SITE(42380)); if (!truthy(t68686)) { t68686 = construct(global(NM(679), SITE(42382)), nullptr, uint32_t(0)); set(t68687, NM(400), t68686, SITE(42381)); } t68686; }); ({ const Value t68689[] = {S03_36605}; invoke(t68688, NM(75), SITE(42383), t68689, uint32_t(1)); }); }); truthy(t68694) ? t68694 : ({ const Value t68692 = ({ const Value t68690 = get(out10_36604, NM(400), SITE(42384)); ({ const Value t68691[] = {S03_36605, f4222(sc_36603, S03_36605, S110_36606)}; invoke(t68690, NM(76), SITE(42385), t68691, uint32_t(2)); }); }); ({ const Value t68693[] = {S03_36605}; invoke(t68692, NM(75), SITE(42386), t68693, uint32_t(1)); }); }); }); Value look7_36618 = ({ Value t68696 = (less(get(sc_36603, NM(613), SITE(42387)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68696, ({ const Value t68695 = get(st6_36614, NM(1460), SITE(42388)); truthy(t68695) ? t68695 : TX(2); })); }); const Value t68699 = listOf(({ const Value t68697 = w_36613; ({ const Value t68698[] = {Value((num(add(S03_36605, S110_36606)) / 2.0))}; invoke(t68697, NM(684), SITE(42389), t68698, uint32_t(1)); }); })); Value ra_36619 = element(t68699, 0.0); Value rb_36620 = element(t68699, 1.0); Value rt_36621 = element(t68699, 2.0); bool hill2_36622 = (equal(get(get(w_36613, NM(104), SITE(42390)), NM(80), SITE(42391)), TX(509)) && !!truthy(get(({ Value t68700 = get(land2_36616, NM(646), SITE(42392)); element(t68700, (less(rt_36621, Value(0.5), 0) ? ra_36619 : rb_36620)); }), NM(1671), SITE(42393)))); Value kinds4_36623 = ({ Value t68701 = G.CROWNS_4232; element(t68701, (hill2_36622 ? TX(1289) : get(get(w_36613, NM(104), SITE(42394)), NM(80), SITE(42395)))); });
{ Box* j_36624 = box(Value(0.0)); double d_36625 = 5.0;
for (bool t68703 = false;; t68703 = true) { if (t68703) { j_36624 = box(j_36624->v); (j_36624->v = Value((num(j_36624->v) + 1.0)));
(void)(d_36625 = ({ double t68702 = d_36625; (t68702 + (5.4 + (d_36625 * 0.042))); }));
 } if (!(d_36625 < 185.0)) break;
for (Walk t68704(listed({Value((-1.0)), Value(1.0)})); t68704.next();) { Value side8_36626 = t68704.now();
{
double G22_36627 = (5.6 + (d_36625 * 0.038));
{ Box* i_36628 = box(Value(std::ceil((num(S03_36605) / G22_36627))));
for (bool t68705 = false;; t68705 = true) { if (t68705) { i_36628 = box(i_36628->v); (i_36628->v = Value((num(i_36628->v) + 1.0)));
 } if (!less(Value((num(i_36628->v) * G22_36627)), S110_36606, 0)) break;
{
if (less(({ const Value t68706 = get(out10_36604, NM(1806), SITE(42396)); truthy(t68706) ? t68706 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36629 = Value(function(w4216, "r4", 1, {sd_36615, Value(reinterpret_cast<uint64_t>(i_36628), 0), Value(reinterpret_cast<uint64_t>(j_36624), 0), side8_36626}, 2)); double X_36630 = ({ double t68708 = (num(S110_36606) - 0.01); Jmin(t68708, (num(({ Value t68707 = i_36628->v; add(t68707, Value((0.9 * num(f4216(Value(0.0), sd_36615, i_36628, j_36624, side8_36626))))); })) * G22_36627)); });
if (truthy(({ const Value t68718 = ({ const Value t68714 = ({ const Value t68709 = tun_36608; ({ const Value t68710[] = {Value(function(w4217, "", 1, {Value(X_36630)}, 2))}; invoke(t68709, NM(73), SITE(42397), t68710, uint32_t(1)); }); }); truthy(t68714) ? t68714 : ({ const bool t68713 = less(side8_36626, Value(0.0), 1); !t68713 ? Value(t68713) : ({ const Value t68711 = stops2_36611; ({ const Value t68712[] = {Value(function(w4218, "", 1, {Value(X_36630)}, 2))}; invoke(t68711, NM(73), SITE(42398), t68712, uint32_t(1)); }); }); }); }); truthy(t68718) ? t68718 : ({ const bool t68717 = (d_36625 < 60.0); !t68717 ? Value(t68717) : ({ const Value t68715 = town2_36610; ({ const Value t68716[] = {Value(function(w4219, "", 1, {Value(X_36630)}, 2))}; invoke(t68715, NM(73), SITE(42399), t68716, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_36631 = ({ const Value t68719 = sc_36603; ({ const Value t68720[] = {Value(X_36630), out10_36604}; invoke(t68719, NM(178), SITE(42400), t68720, uint32_t(2)); }); }); double D11_36632 = ({ double t68721 = d_36625; (t68721 * (1.0 + (0.1 * (num(f4216(Value(1.0), sd_36615, i_36628, j_36624, side8_36626)) - 0.5)))); }); Value o_36633 = add((less(side8_36626, Value(0.0), 0) ? get(p_36631, NM(1784), SITE(42401)) : get(p_36631, NM(1785), SITE(42402))), Value(D11_36632)); Value z_36634 = ({ const Value t68722 = sc_36603; ({ const Value t68723[] = {p_36631, Value((num(side8_36626) * num(o_36633)))}; invoke(t68722, NM(1807), SITE(42403), t68723, uint32_t(2)); }); }); Value h4_36635 = ({ const Value t68724 = sc_36603; ({ const Value t68725[] = {p_36631, side8_36626, o_36633, Value(X_36630)}; invoke(t68724, NM(1264), SITE(42404), t68725, uint32_t(4)); }); }); double hx7_36636 = (num(({ const Value t68726 = sc_36603; ({ const Value t68727[] = {({ const Value t68728 = sc_36603; ({ const Value t68729[] = {Value((X_36630 + 3.0)), out10_36604}; invoke(t68728, NM(178), SITE(42405), t68729, uint32_t(2)); }); }), side8_36626, o_36633, Value((X_36630 + 3.0))}; invoke(t68726, NM(1264), SITE(42406), t68727, uint32_t(4)); }); })) - num(h4_36635)); double hd_36637 = (num(({ const Value t68730 = sc_36603; ({ const Value t68731[] = {p_36631, side8_36626, add(o_36633, Value(3.0)), Value(X_36630)}; invoke(t68730, NM(1264), SITE(42407), t68731, uint32_t(4)); }); })) - num(h4_36635)); double steep3_36638 = (Jhypot(hx7_36636, hd_36637) / 3.0);
if (truthy(({ const bool t68733 = ((steep3_36638 < 0.32) || (steep3_36638 > 2.4)); t68733 ? Value(t68733) : ({ const Value t68732[] = {keep4_36617, Value(X_36630), Value(D11_36632), side8_36626}; call(G.held3_4242, undefined, t68732, uint32_t(4)); }); }))) {
continue;
}
double k_36639 = f4036(sc_36603, Value(X_36630), z_36634, Value(D11_36632), Value(steep3_36638));
if (((k_36639 < 0.3) || ({ Value t68741 = f4216(Value(2.0), sd_36615, i_36628, j_36624, side8_36626); less(t68741, Value(({ double t68740 = ({ double t68737 = (0.94 * num(({ const Value t68734[] = {Value(k_36639), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t68734, uint32_t(3)); }))); (t68737 * num((hill2_36622 ? ({ const Value t68735[] = {Value(0.62), Value(0.16), ({ const Value t68736[] = {Value(steep3_36638), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68736, uint32_t(3)); })}; call(G.mix3_265, undefined, t68735, uint32_t(3)); }) : Value(1.0)))); }); (t68740 * num(({ const Value t68738 = land2_36616; ({ const Value t68739[] = {Value(X_36630), z_36634}; invoke(t68738, NM(137), SITE(42408), t68739, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t68746 = less(({ const Value t68742 = land2_36616; ({ const Value t68743[] = {Value(X_36630), Value(((less(side8_36626, Value(0.0), 0) ? 36.0 : 49.0) + D11_36632)), side8_36626}; invoke(t68742, NM(599), SITE(42409), t68743, uint32_t(3)); }); }), Value(1.4), 1); !t68746 ? Value(t68746) : ({ const Value t68744 = bri_36609; ({ const Value t68745[] = {Value(function(w4220, "", 1, {Value(X_36630)}, 2))}; invoke(t68744, NM(73), SITE(42410), t68745, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t68756 = ({ const bool t68753 = !equal(({ const Value t68747 = sc_36603; ({ const Value t68748[] = {Value(X_36630), z_36634, h4_36635}; invoke(t68747, NM(1592), SITE(42411), t68748, uint32_t(3)); }); }), null); t68753 ? Value(t68753) : ({ const Value t68752 = ({ const bool t68749 = less(side8_36626, Value(0.0), 0); !t68749 ? Value(t68749) : lengthOf(rl2_36612, SITE(42412)); }); !truthy(t68752) ? t68752 : Value(less(({ const Value t68750 = get(sc_36603, NM(342), SITE(42413)); ({ const Value t68751[] = {rl2_36612, Value(X_36630), add(Value(30.0), o_36633)}; invoke(t68750, NM(530), SITE(42414), t68751, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68756) ? t68756 : get(({ const Value t68754 = sc_36603; ({ const Value t68755[] = {Value(X_36630), z_36634, h4_36635, side8_36626}; invoke(t68754, NM(1787), SITE(42415), t68755, uint32_t(4)); }); }), NM(586), SITE(42416)); }))) {
continue;
}
double up6_36640 = (4.0 / steep3_36638); double uX_36641 = (X_36630 + (up6_36640 * hx7_36636)); bool deep4_36642 = (less(j_36624->v, Value(1.0), 1) && ({ Value t68762 = ({ const Value t68757 = sc_36603; ({ const Value t68758[] = {({ const Value t68759 = sc_36603; ({ const Value t68760[] = {Value(uX_36641), out10_36604}; invoke(t68759, NM(178), SITE(42417), t68760, uint32_t(2)); }); }), side8_36626, Value(({ double t68761 = (num(o_36633) - D11_36632); Jmax(t68761, num(add(o_36633, Value((up6_36640 * hd_36637))))); })), Value(uX_36641)}; invoke(t68757, NM(1264), SITE(42418), t68758, uint32_t(4)); }); }); less(t68762, add(h4_36635, Value(2.5)), 1); })); Value kind3_36643 = ({ const Value t68763[] = {sc_36603, Value(X_36630), z_36634, f4216(Value(12.0), sd_36615, i_36628, j_36624, side8_36626), kinds4_36623}; call(G.kindAt2_4241, undefined, t68763, uint32_t(5)); }); Value at19_36644 = ({ const Value t68764[] = {Value(D11_36632), Value((num(get(p_36631, NM(542), SITE(42419))) - num(h4_36635)))}; call(G.stood_4239, undefined, t68764, uint32_t(2)); }); Value name_36645 = ({ const Value t68765[] = {kind3_36643, at19_36644, ({ Value t68766 = G.LOW8_4235; element(t68766, (hill2_36622 ? TX(1289) : get(get(w_36613, NM(104), SITE(42420)), NM(80), SITE(42421)))); }), Value(D11_36632), Value((num(get(p_36631, NM(542), SITE(42422))) - num(h4_36635)))}; call(G.young_4240, undefined, t68765, uint32_t(5)); });
{ Box* m3_36651 = box(Value(0.0));
for (bool t68767 = false;; t68767 = true) { if (t68767) { m3_36651 = box(m3_36651->v); (m3_36651->v = Value((num(m3_36651->v) + 1.0)));
 } if (!({ Value t68768 = m3_36651->v; less(t68768, Value(((less(at19_36644, Value(28.0), 0) && less(j_36624->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_36652 = (truthy(m3_36651->v) ? ({ const Value t68769[] = {Value((X_36630 + (((num(f4216(add(Value(20.0), m3_36651->v), sd_36615, i_36628, j_36624, side8_36626)) - 0.5) * 1.7) * G22_36627))), S03_36605, Value((num(S110_36606) - 0.01))}; call(G.clamp4_264, undefined, t68769, uint32_t(3)); }) : Value(X_36630)); Value o2_36653 = (truthy(m3_36651->v) ? Value(({ double t68770 = ((num(o_36633) - D11_36632) + 3.6); Jmax(t68770, num(add(o_36633, Value((((num(f4216(add(Value(24.0), m3_36651->v), sd_36615, i_36628, j_36624, side8_36626)) - 0.5) * 1.5) * G22_36627))))); })) : o_36633); Value p2_36654 = (truthy(m3_36651->v) ? ({ const Value t68771 = sc_36603; ({ const Value t68772[] = {X2_36652, out10_36604}; invoke(t68771, NM(178), SITE(42423), t68772, uint32_t(2)); }); }) : p_36631); Value h22_36655 = ({ const Value t68773 = sc_36603; ({ const Value t68774[] = {p2_36654, side8_36626, o2_36653, X2_36652}; invoke(t68773, NM(1809), SITE(42424), t68774, uint32_t(4)); }); });
if (equal(h22_36655, null)) {
continue;
}
if (truthy(({ const Value t68782 = m3_36651->v; !truthy(t68782) ? t68782 : ({ const Value t68781 = ({ const Value t68776 = ({ const Value t68775[] = {keep4_36617, X2_36652, Value(((num(o2_36653) - num(o_36633)) + D11_36632)), side8_36626}; call(G.held3_4242, undefined, t68775, uint32_t(4)); }); truthy(t68776) ? t68776 : Value((std::fabs((num(h22_36655) - num(h4_36635))) > 9.0)); }); truthy(t68781) ? t68781 : Value(!equal(({ const Value t68777 = sc_36603; ({ const Value t68778[] = {X2_36652, ({ const Value t68779 = sc_36603; ({ const Value t68780[] = {p2_36654, Value((num(side8_36626) * num(o2_36653)))}; invoke(t68779, NM(1807), SITE(42425), t68780, uint32_t(2)); }); }), h22_36655}; invoke(t68777, NM(1592), SITE(42426), t68778, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t68787 = (less(at19_36644, Value(12.0), 0) ? (1.3 + (1.3 * num(f4216(add(Value(5.0), m3_36651->v), sd_36615, i_36628, j_36624, side8_36626)))) : ({ Value t68784 = ({ const Value t68783[] = {name_36645, f4216(add(Value(5.0), m3_36651->v), sd_36615, i_36628, j_36624, side8_36626), Value(steep3_36638), at19_36644}; call(G.grown4_4237, undefined, t68783, uint32_t(4)); }); (num(t68784) * (truthy(m3_36651->v) ? 0.8 : 1.0)); })); Value t68788 = ({ const Value t68785[] = {name_36645, at19_36644}; call(G.below3_4238, undefined, t68785, uint32_t(2)); }); Value t68789 = (truthy(m3_36651->v) ? Value(function(w4221, "", 1, {r4_36629, Value(reinterpret_cast<uint64_t>(m3_36651), 0), sd_36615, Value(reinterpret_cast<uint64_t>(i_36628), 0), Value(reinterpret_cast<uint64_t>(j_36624), 0), side8_36626}, 2)) : r4_36629); Value t68790 = ({ Value t68786 = i_36628->v; add(t68786, m3_36651->v); }); f4226(out10_36604, all6_36607, st6_36614, p2_36654, side8_36626, o2_36653, X2_36652, h22_36655, hx7_36636, hd_36637, name_36645, Value(t68787), t68788, t68789, num(t68790), look7_36618, Value(0.0), Value((deep4_36642 || less(m3_36651->v, Value(0.0), 1))), undefined); });
}
} }
}
} }
}
}
} }
return undefined;
}
// function 130225
Value w4237(const Call& c) { (void)c;   const double X_36780 = num(c.fn->held_()[0]);  Value q2_36795 = c[0]; 
return Value(((X_36780 > (num(get(q2_36795, NM(103), SITE(42581))) - 14.0)) && less(Value(X_36780), add(get(q2_36795, NM(101), SITE(42582)), Value(14.0)), 0)));
}
// function 130230
Value w4240(const Call& c) { (void)c;   const Value u_36791 = c.fn->held_()[0];  Value q2_36798 = c[0]; 
return Value(less(u_36791, element(q2_36798, 1.0), 0));
}
// riverside 130307
Value f4258(Value sc_36894, Value out10_36895, Value S03_36896, Value S110_36897, Value all6_36898, Value bri_36899) { 
Value w_36900 = get(sc_36894, NM(4), SITE(42698)); Value land2_36901 = get(sc_36894, NM(104), SITE(42699)); Value look7_36902 = ({ const Value t69173 = get(get(sc_36894, NM(268), SITE(42700)), NM(1460), SITE(42701)); truthy(t69173) ? t69173 : TX(2); });
for (Walk t69174(bri_36899); t69174.next();) { Value b_36903 = t69174.now();
{
if (truthy(({ const Value t69177 = ({ const Value t69176 = ({ const Value t69175 = get(b_36903, NM(137), SITE(42702)); truthy(t69175) ? t69175 : Value(less(get(b_36903, NM(718), SITE(42703)), Value(7.0), 0)); }); truthy(t69176) ? t69176 : Value(less(S110_36897, Value((num(get(b_36903, NM(103), SITE(42704))) - 260.0)), 0)); }); truthy(t69177) ? t69177 : Value(less(S03_36896, add(get(b_36903, NM(101), SITE(42705)), Value(260.0)), 1)); }))) {
continue;
}
for (Walk t69178(listed({Value((-1.0)), Value(1.0)})); t69178.next();) { Value side8_36904 = t69178.now();
{ Box* j_36905 = box(Value(0.0)); double d_36906 = 4.0;
for (bool t69180 = false;; t69180 = true) { if (t69180) { j_36905 = box(j_36905->v); (j_36905->v = Value((num(j_36905->v) + 1.0)));
(void)(d_36906 = ({ double t69179 = d_36906; (t69179 + (3.0 + (d_36906 * 0.03))); }));
 } if (!(d_36906 < 420.0)) break;
for (Walk t69181(listed({Value((-1.0)), Value(1.0)})); t69181.next();) { Value bank7_36907 = t69181.now();
{ Box* m3_36908 = box(Value(0.0));
for (bool t69182 = false;; t69182 = true) { if (t69182) { m3_36908 = box(m3_36908->v); (m3_36908->v = Value((num(m3_36908->v) + 1.0)));
 } if (!less(m3_36908->v, Value(2.0), 0)) break;
{
double z_36910 = ({ double t69183 = (less(side8_36904, Value(0.0), 0) ? 36.0 : 49.0); (t69183 + d_36906); }); Value at19_36911 = ({ const Value t69188 = f4086(land2_36901, b_36903, z_36910, side8_36904); !t69188.none() ? t69188 : ({ double t69187 = (num(({ Value t69184 = get(b_36903, NM(103), SITE(42706)); add(t69184, get(b_36903, NM(101), SITE(42707))); })) / 2.0); add(Value(t69187), ({ const Value t69185 = land2_36901; ({ const Value t69186[] = {b_36903, Value(z_36910), side8_36904}; invoke(t69185, NM(245), SITE(42708), t69186, uint32_t(3)); }); })); }); }); Value X_36912 = add(at19_36911, Value((num(bank7_36907) * (truthy(m3_36908->v) ? (7.0 + (3.0 * num(f4259(Value(1.0), b_36903, j_36905, bank7_36907, m3_36908, side8_36904)))) : (12.0 + (13.0 * num(f4259(Value(1.0), b_36903, j_36905, bank7_36907, m3_36908, side8_36904))))))));
if (((((less(X_36912, S03_36896, 0) || less(X_36912, S110_36897, 3)) || (((d_36906 < 12.0) && less(X_36912, Value((num(get(b_36903, NM(103), SITE(42709))) - 3.0)), 1)) && less(X_36912, add(get(b_36903, NM(101), SITE(42710)), Value(3.0)), 0))) || less(f4259(Value(0.0), b_36903, j_36905, bank7_36907, m3_36908, side8_36904), Value(0.86), 1)) || less(({ const Value t69189 = get(out10_36895, NM(1806), SITE(42711)); truthy(t69189) ? t69189 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
Value p_36913 = ({ const Value t69190 = sc_36894; ({ const Value t69191[] = {X_36912, out10_36895}; invoke(t69190, NM(178), SITE(42712), t69191, uint32_t(2)); }); }); Value o_36914 = ({ Value t69192 = (less(side8_36904, Value(0.0), 0) ? get(p_36913, NM(1784), SITE(42713)) : get(p_36913, NM(1785), SITE(42714))); add(t69192, Value(d_36906)); }); Value h4_36915 = ({ const Value t69193 = sc_36894; ({ const Value t69194[] = {p_36913, side8_36904, o_36914, X_36912}; invoke(t69193, NM(1264), SITE(42715), t69194, uint32_t(4)); }); });
if ((({ double t69195 = (num(get(p_36913, NM(542), SITE(42716))) - num(h4_36915)); (t69195 < (num(get(b_36903, NM(718), SITE(42717))) * 0.55)); }) || !equal(({ const Value t69196 = sc_36894; ({ const Value t69197[] = {X_36912, ({ const Value t69198 = sc_36894; ({ const Value t69199[] = {p_36913, Value((num(side8_36904) * num(o_36914)))}; invoke(t69198, NM(1807), SITE(42718), t69199, uint32_t(2)); }); }), h4_36915}; invoke(t69196, NM(1592), SITE(42719), t69197, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36916 = (num(({ const Value t69200 = sc_36894; ({ const Value t69201[] = {({ const Value t69202 = sc_36894; ({ const Value t69203[] = {add(X_36912, Value(3.0)), out10_36895}; invoke(t69202, NM(178), SITE(42720), t69203, uint32_t(2)); }); }), side8_36904, o_36914, add(X_36912, Value(3.0))}; invoke(t69200, NM(1264), SITE(42721), t69201, uint32_t(4)); }); })) - num(h4_36915)); double hd_36917 = (num(({ const Value t69204 = sc_36894; ({ const Value t69205[] = {p_36913, side8_36904, add(o_36914, Value(3.0)), X_36912}; invoke(t69204, NM(1264), SITE(42722), t69205, uint32_t(4)); }); })) - num(h4_36915));
if ((Jhypot(hx7_36916, hd_36917) > 2.6)) {
continue;
}
Value u_36918 = f4259(Value(2.0), b_36903, j_36905, bank7_36907, m3_36908, side8_36904); Value name_36919 = (truthy(m3_36908->v) ? TX(2568) : (less(u_36918, Value(0.45), 0) ? TX(1980) : (less(u_36918, Value(0.8), 0) ? TX(1981) : TX(2569))));
(void)({ Value t69207 = get(sc_36894, NM(268), SITE(42723)); double t69208 = (truthy(m3_36908->v) ? (1.6 + (1.2 * num(f4259(Value(3.0), b_36903, j_36905, bank7_36907, m3_36908, side8_36904)))) : (equal(name_36919, TX(2569)) ? (3.0 + (2.0 * num(f4259(Value(3.0), b_36903, j_36905, bank7_36907, m3_36908, side8_36904)))) : ({ double t69206 = (num(get(b_36903, NM(718), SITE(42724))) * 0.85); Jmin(t69206, (7.0 + (5.0 * num(f4259(Value(3.0), b_36903, j_36905, bank7_36907, m3_36908, side8_36904))))); }))); Value t69209 = Value(function(w4260, "", 1, {b_36903, Value(reinterpret_cast<uint64_t>(j_36905), 0), bank7_36907, Value(reinterpret_cast<uint64_t>(m3_36908), 0), side8_36904}, 2)); f4226(out10_36895, all6_36898, t69207, p_36913, side8_36904, o_36914, X_36912, h4_36915, hx7_36916, hd_36917, name_36919, Value(t69208), Value(0.05), t69209, num(j_36905->v), look7_36902, Value(0.0), Value(false), undefined); });
}
} }
}
} }
}
}
}
return undefined;
}
// function 130496
Value w4283(const Call& c) { (void)c;   const Value tun_37131 = c.fn->held_()[0]; const Value bri_37132 = c.fn->held_()[1]; const Value town2_37133 = c.fn->held_()[2]; const Value stops2_37134 = c.fn->held_()[3];  Value X_37148 = c[0]; Value r4_37149 = c[1]; 
return Value((((!truthy(({ const Value t69585 = tun_37131; ({ const Value t69586[] = {Value(function(w4284, "", 1, {X_37148, r4_37149}, 2))}; invoke(t69585, NM(73), SITE(42962), t69586, uint32_t(1)); }); })) && !truthy(({ const Value t69587 = bri_37132; ({ const Value t69588[] = {Value(function(w4285, "", 1, {X_37148, r4_37149}, 2))}; invoke(t69587, NM(73), SITE(42963), t69588, uint32_t(1)); }); }))) && !truthy(({ const Value t69589 = town2_37133; ({ const Value t69590[] = {Value(function(w4286, "", 1, {X_37148, r4_37149}, 2))}; invoke(t69589, NM(73), SITE(42964), t69590, uint32_t(1)); }); }))) && !truthy(({ const Value t69591 = stops2_37134; ({ const Value t69592[] = {Value(function(w4287, "", 1, {X_37148, r4_37149}, 2))}; invoke(t69591, NM(73), SITE(42965), t69592, uint32_t(1)); }); }))));
}
// p 130532
Value w4303(const Call& c) { (void)c;   const Value p_37195 = c.fn->held_()[0]; const Value v_37198 = c.fn->held_()[1]; const Value out10_37177 = c.fn->held_()[2];  Value y_37200 = c[0]; 
return listed({({ Value t69781 = get(p_37195, NM(7), SITE(43141)); add(t69781, element(v_37198, 0.0)); }), Value((num(y_37200) - num(get(out10_37177, NM(8), SITE(43142))))), ({ Value t69782 = get(p_37195, NM(493), SITE(43143)); add(t69782, element(v_37198, 1.0)); })});
}
// a2 131160
Value f4340(Value s2_37536, Value o_37537, Value h4_37538, Value sc_37527, Value out10_37529) { Globals& G = *now_; 
Value p_37539 = ({ const Value t70207 = sc_37527; ({ const Value t70208[] = {s2_37536, out10_37529}; invoke(t70207, NM(178), SITE(43409), t70208, uint32_t(2)); }); }); Value l_37540 = ({ const Value t70209[] = {p_37539, o_37537}; call(G.lay3_4147, undefined, t70209, uint32_t(2)); });
return listed({({ Value t70210 = get(p_37539, NM(7), SITE(43410)); add(t70210, element(l_37540, 0.0)); }), add(Value(({ Value t70211 = get(p_37539, NM(542), SITE(43411)); (num(t70211) - num(get(out10_37529, NM(8), SITE(43412)))); })), h4_37538), ({ Value t70212 = get(p_37539, NM(493), SITE(43413)); add(t70212, element(l_37540, 1.0)); })});
}
// wall6 132024
Value f4388(Value p_37950, Value e_37951) { 
return (less(e_37951, Value(0.0), 0) ? Value(((-num(get(p_37950, NM(1784), SITE(43911)))) - 1.0)) : add(get(p_37950, NM(1785), SITE(43912)), Value(1.0)));
}
// hoop 132080
Value f4402(Value s0_38017, Value s1_38018, double d_38019, Value c0_38020, Value c1_38021, double u0_38022, double u1_38023, double m3_38024, double N8_37929, Value L5_37904, Value C7_37911, Value sc_37903, Value out10_37905) { Globals& G = *now_; if (missing(u0_38022)) u0_38022 = 0.0; if (missing(u1_38023)) u1_38023 = 1.0; if (missing(m3_38024)) m3_38024 = Jmax(2.0, Jround((N8_37929 * (u1_38023 - u0_38022)))); 
Value p_38025 = f4386(s0_38017, C7_37911, sc_37903, out10_37905); Value q2_38026 = f4386(s1_38018, C7_37911, sc_37903, out10_37905);
{ double j_38027 = 0.0;
for (; (j_38027 < m3_38024); (j_38027 = (j_38027 + 1.0))) {
{
Value a3_38028 = ({ const Value t71311[] = {Value(u0_38022), Value(u1_38023), Value((j_38027 / m3_38024))}; call(G.mix3_265, undefined, t71311, uint32_t(3)); }); Value b2_38029 = ({ const Value t71312[] = {Value(u0_38022), Value(u1_38023), Value(((j_38027 + 1.0) / m3_38024))}; call(G.mix3_265, undefined, t71312, uint32_t(3)); });
(void)({ const Value t71313 = L5_37904; ({ const Value t71314[] = {f4400(p_38025, a3_38028, Value(d_38019), out10_37905), f4400(q2_38026, a3_38028, Value(d_38019), out10_37905), f4400(q2_38026, b2_38029, Value(d_38019), out10_37905), f4400(p_38025, b2_38029, Value(d_38019), out10_37905), c0_38020, Value(18.0)}; invoke(t71313, NM(1749), SITE(43932), t71314, uint32_t(6)); }); });
}
} }
(void)({ c1_38021; undefined; });
return undefined;
}
// function 137409
Value w4594(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39580 = c.fn->held_()[0]; const double G22_39563 = num(c.fn->held_()[1]);  Value e_39587 = c[0]; 
return (less(({ const Value t73658[] = {Value(({ Value t73659 = element(e_39587, 1.0); (num(t73659) - num(get(s2_39580, NM(369), SITE(45398)))); }))}; call(G.abs10_4496, undefined, t73658, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_39587, 0.0), Value((num(element(e_39587, 1.0)) - G22_39563))}) : e_39587);
}
// atCut 137650
Value f4620(Value a2_39673, Value b_39674, Value cut3_39660, Value c0_39661, Value c1_39662) { Globals& G = *now_; 
return ({ const Value t73983 = cut3_39660; !truthy(t73983) ? t73983 : Value((((!truthy(element(cut3_39660, 2.0)) && less(({ const Value t73979[] = {Value((num(element(a2_39673, 0.0)) - num(c0_39661)))}; call(G.abs10_4496, undefined, t73979, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t73980[] = {Value((num(element(b_39674, 0.0)) - num(c0_39661)))}; call(G.abs10_4496, undefined, t73980, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_39660, 3.0)) && less(({ const Value t73981[] = {Value((num(element(a2_39673, 0.0)) - num(c1_39662)))}; call(G.abs10_4496, undefined, t73981, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t73982[] = {Value((num(element(b_39674, 0.0)) - num(c1_39662)))}; call(G.abs10_4496, undefined, t73982, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 137903
Value w4684(const Call& c) { (void)c;   Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39690 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_40006 = num(c.fn->held_()[2]);  Value q2_40035 = c[0]; 
return listed({element(q2_40035, 0.0), element(q2_40035, 1.0), add(add(B14_39689->v, D11_39690->v), Value(o_40006))});
}
// box11 137937
Value f4689(Value l_40063) { 
return ({ const Value t74431 = l_40063; ({ const Value t74432[] = {Value(function(w4690, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t74431, NM(132), SITE(46043), t74432, uint32_t(2)); }); });
}
// function 138079
Value w4715(const Call& c) { (void)c;     Value s2_40206 = c[0]; 
return get(s2_40206, NM(129), SITE(46248));
}
// function 138883
Value w4789(const Call& c) { Globals& G = *now_; (void)c;   const double j_40696 = num(c.fn->held_()[0]); const double m3_40697 = num(c.fn->held_()[1]);  Value e_40701 = c[0]; 
return Value(double(i32(num(({ Value t75442 = element(element(G.HEAT_4581, j_40696), e_40701); add(t75442, Value((({ Value t75441 = element(element(G.HEAT_4581, (j_40696 + 1.0)), e_40701); (num(t75441) - num(element(element(G.HEAT_4581, j_40696), e_40701))); }) * m3_40697))); }))) | i32(0.0)));
}
// up6 140501
double f4947(Value X_41746, Value hh_41727, double H7_41711, Value a0_41723, Value b0_41724) { 
return (f4942(X_41746, H7_41711, a0_41723, b0_41724) + 1.0);
}
Value w4947(const Call& c) { (void)c; const Value hh_41727 = c.fn->held_()[0]; const double H7_41711 = num(c.fn->held_()[1]); const Value a0_41723 = c.fn->held_()[2]; const Value b0_41724 = c.fn->held_()[3]; return Value(f4947(c[0], hh_41727, H7_41711, a0_41723, b0_41724)); }
// trim 140772
Value f4997(Value v_42044, double i_42045, Value half6_42046, Value tall2_42047) { 
if ((({ Value t77648 = element(v_42044, (i_42045 + 4.0)); !equal(t77648, element(v_42044, (i_42045 + 9.0))); }) || ({ Value t77649 = element(v_42044, (i_42045 + 8.0)); !equal(t77649, element(v_42044, (i_42045 + 13.0))); }))) {
return undefined;
}
Value A3_42048 = ({ const Value t77650 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77651[] = {Value(function(w4998, "", 1, {v_42044, Value(i_42045)}, 2))}; invoke(t77650, NM(16), SITE(48257), t77651, uint32_t(1)); }); }); Value R6_42049 = ({ const Value t77652 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77653[] = {Value(function(w4999, "", 1, {v_42044, Value(i_42045)}, 2))}; invoke(t77652, NM(16), SITE(48258), t77653, uint32_t(1)); }); }); Value U2_42050 = ({ const Value t77654 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77655[] = {Value(function(w5000, "", 1, {v_42044, Value(i_42045)}, 2))}; invoke(t77654, NM(16), SITE(48259), t77655, uint32_t(1)); }); }); double a2_42051 = Jmax(0.0, (0.5 - (num(half6_42046) / 0.984))); double b_42052 = Jmin(1.0, (num(tall2_42047) / 0.984));
{ double e_42056 = i_42045;
for (; (e_42056 < (i_42045 + 30.0)); (void)(e_42056 = (e_42056 + 5.0))) {
{
double r4_42057 = (({ Value t77657 = element(v_42044, (e_42056 + 3.0)); equal(t77657, element(A3_42048, 3.0)); }) ? a2_42051 : (1.0 - a2_42051)); double t_42058 = (({ Value t77658 = element(v_42044, (e_42056 + 4.0)); equal(t77658, element(A3_42048, 4.0)); }) ? 0.0 : b_42052);
{ double k_42059 = 0.0;
for (; (k_42059 < 5.0); (k_42059 = (k_42059 + 1.0))) {
(void)({ double t77664 = ({ double t77662 = e_42056; (t77662 + k_42059); }); ({ const Value t77663 = ({ Value t77661 = ({ Value t77660 = element(A3_42048, k_42059); add(t77660, Value((num(element(R6_42049, k_42059)) * r4_42057))); }); add(t77661, Value((num(element(U2_42050, k_42059)) * t_42058))); }); put(v_42044, Value(t77664), t77663); t77663; }); });
} }
}
} }
return undefined;
}
// function 143920
Value w5033(const Call& c) { (void)c;   const Value z_42214 = c.fn->held_()[0]; const double d_42215 = num(c.fn->held_()[1]); Box* y_42220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_42122 = c.fn->held_()[3]; const Value high4_42121 = c.fn->held_()[4]; const Value S44_42120 = c.fn->held_()[5];  Value e_42221 = c[0]; 
return Value(({ Value t77990 = f5019(add(z_42214, Value(((d_42215 * num(e_42221)) * 0.6))), A3_42122); f5018(t77990, f5020(y_42220->v, A3_42122), high4_42121, S44_42120); }));
}
// bare6 144312
Value f5096(Value z_42571, Value Ol_42482, Value len3_42474) { Globals& G = *now_; 
return element(({ const Value t79207 = Ol_42482; ({ const Value t79208[] = {({ const Value t79209[] = {z_42571, Value(1.0), Value((num(len3_42474) - 1.0))}; call(G.clamp4_264, undefined, t79209, uint32_t(3)); })}; invoke(t79207, NM(81), SITE(49187), t79208, uint32_t(1)); }); }), 0.0);
}
// uR 144424
Value f5111(Value x_42678, Value y_42679, Value r4_42680, double tw_42478, double kE_42480, double S44_42468, double sideY_42477, double th2_42479, double TT_42470) { 
return listed({Value((((tw_42478 / 2.0) + (num(x_42678) * kE_42480)) / S44_42468)), Value((({ double t79273 = (((sideY_42477 + (num(r4_42680) * th2_42479)) + th2_42479) - 2.0); (t79273 - (num(y_42679) * kE_42480)); }) / TT_42470))});
}
// at20 144667
Value f5178(Value l_42973, Value m3_42733, double M7_42726, double x_42969) { Globals& G = *now_; 
{ double j_42974 = (num(m3_42733) - 1.0);
for (; (j_42974 > M7_42726); (j_42974 = (j_42974 - 1.0))) {
if (less(element(element(l_42973, (j_42974 - 1.0)), 0.0), Value(x_42969), 3)) {
return ({ const Value t79617[] = {element(element(l_42973, j_42974), 1.0), element(element(l_42973, (j_42974 - 1.0)), 1.0), Value(({ double t79619 = (x_42969 - num(element(element(l_42973, j_42974), 0.0))); (t79619 / Jmax(0.01, ({ Value t79618 = element(element(l_42973, (j_42974 - 1.0)), 0.0); (num(t79618) - num(element(element(l_42973, j_42974), 0.0))); }))); }))}; call(G.mix3_265, undefined, t79617, uint32_t(3)); });
}
} }
return element(element(l_42973, M7_42726), 1.0);
}
// function 146221
Value w5297(const Call& c) { (void)c;     Value h4_43674 = c[0]; 
return listed({add(get(h4_43674, NM(60), SITE(49639)), Value(20.0)), Value((num(get(h4_43674, NM(129), SITE(49640))) - 20.0))});
}
// y 151843
double f5363(double u_44368, double bow4_44361) { 
return ((-bow4_44361) * (1.0 - ((4.0 * u_44368) * u_44368)));
}
// function 154446
Value w5379(const Call& c) { (void)c;   const Value x_44445 = c.fn->held_()[0]; const Value o_44473 = c.fn->held_()[1]; const Value cx_44448 = c.fn->held_()[2]; const Value k_44447 = c.fn->held_()[3]; const Value cy_44449 = c.fn->held_()[4];  const Value t81865 = listOf(c[0]); Value a2_44477 = element(t81865, 0.0); Value b_44478 = element(t81865, 1.0); Value i_44479 = c[1]; 
return ({ const Value t81866 = x_44445; const Value t81867 = element(t81866, (truthy(i_44479) ? TX(257) : TX(258))); ({ Arr* t81868 = array(1); spread(t81868, ({ Value t81869 = add(a2_44477, o_44473); f5377(t81869, Value((num(b_44478) - num(o_44473))), cx_44448, k_44447, cy_44449); })); const Value t81868r = call(t81867, t81866, t81868->a, uint32_t(t81868->n)); keep(t81868); t81868r; }); });
}
// course 164771
Value f5497(Value x_45208, Value box11_45209, Value h4_45210, Value world_45211, Value air_45212) { Globals& G = *now_; 
Value c2_45213 = get(h4_45210, NM(1830), SITE(51822)); Value L5_45214 = f5496(h4_45210, world_45211); double n3_45215 = (num(lengthOf(L5_45214, SITE(51823))) - 1.0); Value l_45216 = ({ Value t83160 = get(box11_45209, NM(7), SITE(51824)); add(t83160, Value((truthy(({ const Value t83159 = air_45212; !truthy(t83159) ? t83159 : Value(less(get(box11_45209, NM(4), SITE(51825)), Value(400.0), 0)); })) ? 6.0 : 16.0))); }); double r4_45217 = (num(({ Value t83161 = get(box11_45209, NM(7), SITE(51826)); add(t83161, get(box11_45209, NM(4), SITE(51827))); })) - 16.0); bool slim4_45218 = less(get(box11_45209, NM(140), SITE(51828)), Value(34.0), 0); double base11_45219 = (num(({ Value t83162 = get(box11_45209, NM(8), SITE(51829)); add(t83162, get(box11_45209, NM(140), SITE(51830))); })) - (slim4_45218 ? 7.0 : 16.0)); double lo_45220 = num(({ const Value t83163 = global(NM(14), SITE(51831)); ({ Arr* t83164 = array(1); spread(t83164, L5_45214); const Value t83164r = invoke(t83163, NM(134), SITE(51832), t83164->a, uint32_t(t83164->n)); keep(t83164); t83164r; }); })); double hi_45221 = num(({ const Value t83165 = global(NM(14), SITE(51833)); ({ Arr* t83166 = array(1); spread(t83166, L5_45214); const Value t83166r = invoke(t83165, NM(130), SITE(51834), t83166->a, uint32_t(t83166->n)); keep(t83166); t83166r; }); })); double T6_45222 = Jmax(4.0, (num(get(box11_45209, NM(140), SITE(51835))) - (slim4_45218 ? 18.0 : 39.0))); double span7_45223 = Jmax(40.0, (hi_45221 - lo_45220));
Value me_45228 = ({ const Value t83167[] = {get(h4_45210, NM(81), SITE(51836)), get(c2_45213, NM(103), SITE(51837)), ({ Value t83168 = get(c2_45213, NM(103), SITE(51838)); add(t83168, get(c2_45213, NM(85), SITE(51839))); })}; call(G.clamp27_5428, undefined, t83167, uint32_t(3)); });
(void)({ const Value t83169 = listed({l_45216, Value(((base11_45219 - T6_45222) - 9.0)), Value(r4_45217), Value(base11_45219)}); set(h4_45210, NM(2069), t83169, SITE(51840)); t83169; });
(void)({ const Value t83170 = x_45208; invoke(t83170, NM(35), SITE(51841), nullptr, uint32_t(0)); });
(void)({ const Value t83171 = x_45208; invoke(t83171, NM(119), SITE(51842), nullptr, uint32_t(0)); });
(void)({ Value t83173 = get(c2_45213, NM(103), SITE(51843)); f5501(t83173, ({ Value t83172 = get(c2_45213, NM(103), SITE(51844)); add(t83172, get(c2_45213, NM(85), SITE(51845))); }), c2_45213, n3_45215, x_45208, l_45216, r4_45217, base11_45219, lo_45220, span7_45223, T6_45222, L5_45214); });
(void)({ const Value t83174 = x_45208; ({ const Value t83175[] = {Value(r4_45217), Value(base11_45219)}; invoke(t83174, NM(276), SITE(51846), t83175, uint32_t(2)); }); });
(void)({ const Value t83176 = x_45208; ({ const Value t83177[] = {l_45216, Value(base11_45219)}; invoke(t83176, NM(276), SITE(51847), t83177, uint32_t(2)); }); });
(void)({ const Value t83178 = x_45208; invoke(t83178, NM(277), SITE(51848), nullptr, uint32_t(0)); });
(void)({ const Value t83179 = (truthy(air_45212) ? TX(2923) : TX(2069)); set(x_45208, NM(27), t83179, SITE(51849)); t83179; });
(void)({ const Value t83180 = x_45208; invoke(t83180, NM(204), SITE(51850), nullptr, uint32_t(0)); });
if (truthy(air_45212)) {
{
(void)({ const double t83181 = 4.0; set(x_45208, NM(25), Value(t83181), SITE(51851)); t83181; });
(void)({ const Value t83182[] = {x_45208}; call(G.thin_5446, undefined, t83182, uint32_t(1)); });
}
}
(void)({ const double t83183 = 2.0; set(x_45208, NM(290), Value(t83183), SITE(51852)); t83183; });
(void)({ const Value t83184 = TX(225); set(x_45208, NM(303), t83184, SITE(51853)); t83184; });
(void)({ const Value t83185 = x_45208; invoke(t83185, NM(119), SITE(51854), nullptr, uint32_t(0)); });
(void)({ Value t83187 = get(c2_45213, NM(103), SITE(51855)); f5501(t83187, ({ Value t83186 = get(c2_45213, NM(103), SITE(51856)); add(t83186, get(c2_45213, NM(85), SITE(51857))); }), c2_45213, n3_45215, x_45208, l_45216, r4_45217, base11_45219, lo_45220, span7_45223, T6_45222, L5_45214); });
(void)({ const Value t83188 = (truthy(air_45212) ? TX(2924) : TX(2925)); set(x_45208, NM(289), t83188, SITE(51858)); t83188; });
(void)({ const Value t83189 = x_45208; invoke(t83189, NM(291), SITE(51859), nullptr, uint32_t(0)); });
if (less(me_45228, add(get(c2_45213, NM(103), SITE(51860)), Value(1.0)), 1)) {
{
(void)({ const Value t83190 = x_45208; invoke(t83190, NM(119), SITE(51861), nullptr, uint32_t(0)); });
(void)f5501(get(c2_45213, NM(103), SITE(51862)), me_45228, c2_45213, n3_45215, x_45208, l_45216, r4_45217, base11_45219, lo_45220, span7_45223, T6_45222, L5_45214);
(void)({ const Value t83191 = get(G.C_30, NM(1627), SITE(51863)); set(x_45208, NM(289), t83191, SITE(51864)); t83191; });
(void)({ const Value t83192 = x_45208; invoke(t83192, NM(291), SITE(51865), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83193[] = {x_45208, Value(r4_45217), Value(f5500(({ Value t83194 = get(c2_45213, NM(103), SITE(51866)); add(t83194, get(c2_45213, NM(85), SITE(51867))); }), base11_45219, lo_45220, span7_45223, T6_45222, c2_45213, n3_45215, L5_45214)), Value((slim4_45218 ? 0.8 : 1.0))}; call(G.FLAG_5453, undefined, t83193, uint32_t(4)); });
if (!slim4_45218) {
{
Value grey2_45240 = (truthy(air_45212) ? TX(235) : get(G.C_30, NM(215), SITE(51868)));
(void)({ const Value t83195[] = {x_45208, TX(2926), l_45216, Value((base11_45219 + 13.0)), Value(11.0), grey2_45240, TX(13), Value(600.0)}; call(G.label_60, undefined, t83195, uint32_t(8)); });
(void)({ const Value t83196[] = {x_45208, TX(2909), Value(r4_45217), Value((base11_45219 + 13.0)), Value(11.0), grey2_45240, TX(9), Value(600.0)}; call(G.label_60, undefined, t83196, uint32_t(8)); });
(void)({ const Value t83198 = ({ const Value t83197[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t83197, uint32_t(2)); }); set(x_45208, NM(26), t83198, SITE(51869)); t83198; });
const Value t83201 = listOf(({ const Value t83199 = listed({TX(2926), TX(2909), get(c2_45213, NM(91), SITE(51870))}); ({ const Value t83200[] = {Value(function(w5502, "", 1, {x_45208}, 2))}; invoke(t83199, NM(16), SITE(51871), t83200, uint32_t(1)); }); })); Value a2_45241 = element(t83201, 0.0); Value b_45242 = element(t83201, 1.0); Value m3_45243 = element(t83201, 2.0);
if (({ Value t83202 = add(add(m3_45243, Value((2.0 * Jmax(num(a2_45241), num(b_45242))))), Value(16.0)); less(t83202, Value((r4_45217 - num(l_45216))), 0); })) {
(void)({ const Value t83203[] = {x_45208, get(c2_45213, NM(91), SITE(51872)), Value((num(add(l_45216, Value(r4_45217))) / 2.0)), Value((base11_45219 + 13.0)), Value(11.0), grey2_45240, TX(11), Value(600.0)}; call(G.label_60, undefined, t83203, uint32_t(8)); });
}
}
}
Value F_2_45229 = ({ const Value t83206 = ({ Arr* t83204 = array(1); spread(t83204, ({ const Value t83205 = get(get(h4_45210, NM(219), SITE(51873)), NM(1558), SITE(51874)); truthy(t83205) ? t83205 : Value(array()); })); Value{t83204}; }); ({ const Value t83207[] = {Value(function(w5503, "", 2, {}, 2))}; invoke(t83206, NM(78), SITE(51875), t83207, uint32_t(1)); }); });
for (Walk t83208(F_2_45229); t83208.next();) { Value q2_45247 = t83208.now();
{
Value px3_45248 = f5498((truthy(get(q2_45247, NM(1062), SITE(51878))) ? get(h4_45210, NM(81), SITE(51876)) : get(q2_45247, NM(103), SITE(51877))), l_45216, c2_45213, r4_45217); double py2_45249 = f5500((truthy(get(q2_45247, NM(1062), SITE(51881))) ? get(h4_45210, NM(81), SITE(51879)) : get(q2_45247, NM(103), SITE(51880))), base11_45219, lo_45220, span7_45223, T6_45222, c2_45213, n3_45215, L5_45214);
if (truthy(get(q2_45247, NM(1062), SITE(51882)))) {
{
(void)({ const Value t83209 = get(G.C_30, NM(1627), SITE(51883)); set(x_45208, NM(27), t83209, SITE(51884)); t83209; });
(void)({ const Value t83210 = TX(2927); set(x_45208, NM(289), t83210, SITE(51885)); t83210; });
(void)({ const double t83211 = 1.0; set(x_45208, NM(290), Value(t83211), SITE(51886)); t83211; });
(void)({ const Value t83212 = x_45208; invoke(t83212, NM(119), SITE(51887), nullptr, uint32_t(0)); });
(void)({ const Value t83213 = x_45208; ({ const Value t83214[] = {px3_45248, Value((py2_45249 - 2.0))}; invoke(t83213, NM(326), SITE(51888), t83214, uint32_t(2)); }); });
(void)({ const Value t83215 = x_45208; ({ const Value t83216[] = {Value((num(px3_45248) - 5.5)), Value((py2_45249 - 11.0))}; invoke(t83215, NM(276), SITE(51889), t83216, uint32_t(2)); }); });
(void)({ const Value t83217 = x_45208; ({ const Value t83218[] = {add(px3_45248, Value(5.5)), Value((py2_45249 - 11.0))}; invoke(t83217, NM(276), SITE(51890), t83218, uint32_t(2)); }); });
(void)({ const Value t83219 = x_45208; invoke(t83219, NM(277), SITE(51891), nullptr, uint32_t(0)); });
(void)({ const Value t83220 = x_45208; invoke(t83220, NM(204), SITE(51892), nullptr, uint32_t(0)); });
(void)({ const Value t83221 = x_45208; invoke(t83221, NM(291), SITE(51893), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t83222 = x_45208; invoke(t83222, NM(119), SITE(51894), nullptr, uint32_t(0)); });
(void)({ const Value t83223 = x_45208; ({ const Value t83224[] = {px3_45248, Value(py2_45249), Value(3.6), Value(0.0), Value(G.TAU68_5429)}; invoke(t83223, NM(275), SITE(51895), t83224, uint32_t(5)); }); });
(void)({ const Value t83225 = (truthy(get(q2_45247, NM(143), SITE(51896))) ? TX(2928) : TX(309)); set(x_45208, NM(27), t83225, SITE(51897)); t83225; });
(void)({ const Value t83226 = x_45208; invoke(t83226, NM(204), SITE(51898), nullptr, uint32_t(0)); });
(void)({ const Value t83227 = TX(2927); set(x_45208, NM(289), t83227, SITE(51899)); t83227; });
(void)({ const double t83228 = 1.2; set(x_45208, NM(290), Value(t83228), SITE(51900)); t83228; });
(void)({ const Value t83229 = x_45208; invoke(t83229, NM(291), SITE(51901), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t83230 = x_45208; invoke(t83230, NM(40), SITE(51902), nullptr, uint32_t(0)); });
return undefined;
}
// function 171001
Value w5567(const Call& c) { (void)c;   const Value s2_45622 = c.fn->held_()[0];  Value id_45644 = c[0]; 
return Value(less(get(element(get(s2_45622, NM(2166), SITE(52689)), id_45644), NM(117), SITE(52690)), Value(0.0), 1));
}
// restOf 170892
Value f5642(Value c2_45849, Box* round53_45511, Box* HANDS3_45479) { Globals& G = *now_; 
Value l_45850 = ({ const Value t84606 = get(({ Value t84605 = G.KITS_130; element(t84605, get(get(c2_45849, NM(717), SITE(53258)), NM(152), SITE(53259))); }), NM(869), SITE(53260)); ({ const Value t84607[] = {Value(function(w5643, "", 1, {c2_45849}, 2))}; invoke(t84606, NM(70), SITE(53261), t84607, uint32_t(1)); }); });
return made(SHAPE(870), {({ const Value t84608[] = {({ const Value t84609 = l_45850; ({ const Value t84610[] = {Value(function(w5644, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS3_45479), 0)}, 2)), Value(0.0)}; invoke(t84609, NM(132), SITE(53262), t84610, uint32_t(2)); }); })}; call(round53_45511->v, undefined, t84608, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t84611 = l_45850; ({ const Value t84612[] = {Value(function(w5645, "", 2, {}, 2)), Value(0.0)}; invoke(t84611, NM(132), SITE(53263), t84612, uint32_t(2)); }); })) / 8.0))))});
}
// ctx 172040
Value f5688(Value s2_45990, Box* n3_45897, Value D11_45896) { 
Value st6_45991 = ({ const Value t84893 = get(s2_45990, NM(2197), SITE(53567)); truthy(t84893) ? t84893 : made(SHAPE(879), {Value(object()), Value(object())}); }); Value bests_45992 = ({ const Value t84896 = ({ const Value t84894 = global(NM(50), SITE(53568)); ({ const Value t84895[] = {get(get(s2_45990, NM(2089), SITE(53569)), NM(2071), SITE(53570))}; invoke(t84894, NM(71), SITE(53571), t84895, uint32_t(1)); }); }); ({ const Value t84897[] = {Value(function(w5689, "", 1, {}, 2))}; invoke(t84896, NM(16), SITE(53572), t84897, uint32_t(1)); }); }); Value best2_45993 = element(({ const Value t84898 = bests_45992; ({ const Value t84899[] = {Value(function(w5690, "", 2, {}, 2))}; invoke(t84898, NM(78), SITE(53573), t84899, uint32_t(1)); }); }), 0.0); Value both2_45994 = ({ const Value t84903 = ({ const Value t84900 = global(NM(50), SITE(53574)); ({ const Value t84901[] = {({ const Value t84902 = get(get(s2_45990, NM(2089), SITE(53575)), NM(57), SITE(53576)); truthy(t84902) ? t84902 : Value(object()); })}; invoke(t84900, NM(112), SITE(53577), t84901, uint32_t(1)); }); }); ({ const Value t84904[] = {Value(function(w5691, "", 1, {s2_45990}, 2))}; invoke(t84903, NM(208), SITE(53578), t84904, uint32_t(1)); }); });
return made(SHAPE(880), {s2_45990, get(st6_45991, NM(116), SITE(53579)), get(st6_45991, NM(2123), SITE(53580)), Value(f5687(s2_45990, D11_45896)), ({ const Value t84905 = D11_45896; ({ const Value t84906[] = {s2_45990}; invoke(t84905, NM(1455), SITE(53581), t84906, uint32_t(1)); }); }), ({ const Value t84907 = best2_45993; !truthy(t84907) ? t84907 : element(best2_45993, 1.0); }), (truthy(both2_45994) ? element(get(get(s2_45990, NM(2089), SITE(53582)), NM(2071), SITE(53583)), both2_45994) : Value(0.0)), (truthy(both2_45994) ? element(get(get(s2_45990, NM(2089), SITE(53584)), NM(57), SITE(53585)), both2_45994) : Value(0.0)), ({ const Value t84909 = get(get(st6_45991, NM(116), SITE(53586)), NM(154), SITE(53587)); !t84909.none() ? t84909 : Value((less(get(get(s2_45990, NM(2089), SITE(53588)), NM(2220), SITE(53589)), Value(4.0), 1) && (({ Value t84908 = get(get(s2_45990, NM(2089), SITE(53590)), NM(2220), SITE(53591)); (num(t84908) / Jmax(1.0, num(get(get(s2_45990, NM(2089), SITE(53592)), NM(1168), SITE(53593))))); }) > 0.55))); })});
}
Value w5688(const Call& c) { (void)c; Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45896 = c.fn->held_()[1]; return Value(f5688(c[0], n3_45897, D11_45896)); }
// of4 172284
Value f5708(Value s2_46074, double k_46075, Value l_46076, Value stamp3_46041) { 
return element(l_46076, std::floor(({ Value t84983 = f5707(s2_46074, k_46075, stamp3_46041); (num(t84983) * num(lengthOf(l_46076, SITE(53673)))); })));
}
// settle 172385
Value w5735(const Call& c) { Globals& G = *now_; (void)c;   const Value need3_46042 = c.fn->held_()[0]; const Value own9_46054 = c.fn->held_()[1]; const Value CARS7_46039 = c.fn->held_()[2]; const Value simOf2_46050 = c.fn->held_()[3]; const Value D11_46038 = c.fn->held_()[4]; const Value round53_46048 = c.fn->held_()[5]; const Value prize2_46045 = c.fn->held_()[6]; const Value known5_46046 = c.fn->held_()[7]; const Value pay3_46044 = c.fn->held_()[8]; const Value stamp3_46041 = c.fn->held_()[9]; const Value the2_46056 = c.fn->held_()[10]; const Value money2_46047 = c.fn->held_()[11]; const Value The2_46057 = c.fn->held_()[12]; const Value cap5_46058 = c.fn->held_()[13]; const Value note2_46043 = c.fn->held_()[14];  Value s2_46146 = c[0]; Value res_46147 = c[1]; 
Value e_46148 = get(s2_46146, NM(2240), SITE(53829)); Value W9_46149 = get(s2_46146, NM(2075), SITE(53830));
(void)({ const Value t85144[] = {Value((equal(({ Value t85146; t85146 = ({ const Value t85147 = e_46148; if (t85147.none()) goto L85145; get(t85147, NM(83), SITE(53831)); }); L85145: t85146; }), TX(3297)) && equal(get(e_46148, NM(1912), SITE(53832)), TX(2396)))), TX(3300)}; call(need3_46042, undefined, t85144, uint32_t(2)); });
(void)eraseName(e_46148, NM(176));
(void)eraseName(e_46148, NM(1567));
(void)({ const Value t85148 = Value(array()); set(s2_46146, NM(2239), t85148, SITE(53833)); t85148; });
Value c2_46150 = ({ const Value t85149[] = {s2_46146, get(e_46148, NM(2237), SITE(53834))}; call(own9_46054, undefined, t85149, uint32_t(2)); }); Value C7_46151 = element(CARS7_46039, get(c2_46150, NM(495), SITE(53835))); Value k_46152 = ({ const Value t85150[] = {get(e_46148, NM(80), SITE(53836))}; call(G.courseIn_5701, undefined, t85150, uint32_t(1)); }); Value was_46153 = made(SHAPE(892), {get(c2_46150, NM(2000), SITE(53837)), get(c2_46150, NM(2007), SITE(53838)), get(c2_46150, NM(2137), SITE(53839))}); Value start3_46154 = ({ const Value t85151[] = {s2_46146, c2_46150}; call(simOf2_46050, undefined, t85151, uint32_t(2)); }); Value km_46155 = ({ const Value t85152[] = {Value(({ const double t85153 = num(get(res_46147, NM(1620), SITE(53840))); truthy(t85153) ? t85153 : 0.0; })), Value(0.0), Value(((num(get(k_46152, NM(85), SITE(53841))) / 1000.0) + 3.0))}; call(G.clamp39_5698, undefined, t85152, uint32_t(3)); }); bool quit_46156 = equal(get(res_46147, NM(143), SITE(53842)), TX(3301)); bool out10_46157 = !!truthy(get(res_46147, NM(143), SITE(53843)));
double r4_46159 = ({ double t85159 = ({ double t85156 = (num(km_46155) / G.UNIT_5695); (t85156 * num(({ const Value t85154 = D11_46038; ({ const Value t85155[] = {s2_46146}; invoke(t85154, NM(2241), SITE(53844), t85155, uint32_t(1)); }); }))); }); (t85159 * num(({ const Value t85157 = D11_46038; ({ const Value t85158[] = {c2_46150}; invoke(t85157, NM(2242), SITE(53845), t85158, uint32_t(1)); }); }))); });
(void)({ const Value t85160 = c2_46150; const Value t85162 = get(t85160, NM(2000), SITE(53846)); const double t85163 = (num(t85162) - ({ double t85172 = f5736(TX(1563), get(res_46147, NM(2000), SITE(53847)), start3_46154); (t85172 + ({ double t85171 = ({ double t85169 = ({ double t85166 = (num(get(C7_46151, NM(504), SITE(53848))) * r4_46159); (t85166 * num(({ const Value t85164 = D11_46038; ({ const Value t85165[] = {c2_46150, TX(3027)}; invoke(t85164, NM(2243), SITE(53849), t85165, uint32_t(2)); }); }))); }); (t85169 * num(({ const Value t85167 = D11_46038; ({ const Value t85168[] = {c2_46150}; invoke(t85167, NM(2244), SITE(53850), t85168, uint32_t(1)); }); }))); }); (t85171 * num(({ const Value t85170 = get(c2_46150, NM(2138), SITE(53851)); truthy(t85170) ? t85170 : Value(1.0); }))); })); })); set(t85160, NM(2000), Value(t85163), SITE(53852)); t85163; });
(void)({ const Value t85173 = c2_46150; const Value t85175 = get(t85173, NM(2007), SITE(53853)); const double t85176 = (num(t85175) - ({ double t85179 = f5736(TX(3005), get(res_46147, NM(2007), SITE(53854)), start3_46154); (t85179 + ((0.38 * r4_46159) * num(({ const Value t85177 = D11_46038; ({ const Value t85178[] = {c2_46150, TX(178)}; invoke(t85177, NM(2243), SITE(53855), t85178, uint32_t(2)); }); })))); })); set(t85173, NM(2007), Value(t85176), SITE(53856)); t85176; });
(void)({ const Value t85180 = c2_46150; const Value t85182 = get(t85180, NM(2137), SITE(53857)); const double t85183 = (num(t85182) - (0.5 * r4_46159)); set(t85180, NM(2137), Value(t85183), SITE(53858)); t85183; });
if (truthy(get(C7_46151, NM(2136), SITE(53859)))) {
(void)({ const double t85184 = (truthy(get(res_46147, NM(2139), SITE(53861))) ? 0.0 : Jmax(0.0, (num(get(c2_46150, NM(2139), SITE(53860))) - (0.35 * r4_46159)))); set(c2_46150, NM(2139), Value(t85184), SITE(53862)); t85184; });
}
(void)({ Value t85190 = get(c2_46150, NM(1844), SITE(53869)); ({ const double t85189 = (truthy(get(res_46147, NM(2245), SITE(53868))) ? 0.0 : Jmax(0.0, ({ Value t85188 = get(get(c2_46150, NM(1844), SITE(53863)), NM(12), SITE(53864)); (num(t85188) - ({ double t85187 = (f5736(TX(3302), get(res_46147, NM(1844), SITE(53865)), start3_46154) * 0.5); Jmax(t85187, (({ double t85186 = (num(km_46155) * G.RACEKM_5694); (t85186 / num(({ Value t85185 = G.TYREKM_5697; element(t85185, get(get(c2_46150, NM(1844), SITE(53866)), NM(83), SITE(53867))); }))); }) * 100.0)); })); }))); set(t85190, NM(12), Value(t85189), SITE(53870)); t85189; }); });
if (!looseEqual(get(c2_46150, NM(2149), SITE(53871)), null)) {
(void)({ const double t85191 = Jround(num(add(add(get(c2_46150, NM(2149), SITE(53872)), km_46155), Value(2.0)))); set(c2_46150, NM(2149), Value(t85191), SITE(53873)); t85191; });
}
(void)({ const Value t85192 = D11_46038; ({ const Value t85193[] = {c2_46150, Value(0.05)}; invoke(t85192, NM(2097), SITE(53874), t85193, uint32_t(2)); }); });
(void)({ const Value t85194 = D11_46038; ({ const Value t85195[] = {s2_46146, c2_46150, Value(1.0)}; invoke(t85194, NM(1236), SITE(53875), t85195, uint32_t(3)); }); });
Value broke_46160 = ({ const Value t85196 = listed({TX(1563), TX(3005)}); ({ const Value t85197[] = {Value(function(w5737, "", 1, {c2_46150}, 2))}; invoke(t85196, NM(70), SITE(53876), t85197, uint32_t(1)); }); }); Value lose_46161 = ({ const Value t85198[] = {Value((100.0 - num(({ const Value t85199 = get(res_46147, NM(2033), SITE(53877)); !t85199.none() ? t85199 : Value(100.0); })))), Value(0.0), Value(100.0)}; call(G.clamp39_5698, undefined, t85198, uint32_t(3)); });
double bill_46162 = ((({ double t85201 = (less(lose_46161, Value(4.0), 0) ? 0.0 : (num(lose_46161) * G.BENT_5696)); (t85201 * ({ Value t85200 = get(C7_46151, NM(2246), SITE(53878)); (num(t85200) - num(get(C7_46151, NM(2247), SITE(53879)))); })); }) / 55.0) * 1.9);
if (truthy(({ const Value t85202 = broke_46160; ({ const Value t85203[] = {TX(1563)}; invoke(t85202, NM(443), SITE(53880), t85203, uint32_t(1)); }); }))) {
(void)(bill_46162 = ({ double t85204 = bill_46162; (t85204 + (num(get(C7_46151, NM(2134), SITE(53881))) * 0.3)); }));
}
if (truthy(({ const Value t85205 = broke_46160; ({ const Value t85206[] = {TX(3005)}; invoke(t85205, NM(443), SITE(53882), t85206, uint32_t(1)); }); }))) {
(void)(bill_46162 = ({ double t85207 = bill_46162; (t85207 + (num(get(C7_46151, NM(476), SITE(53883))) * 0.3)); }));
}
for (Walk t85208(listed({TX(1563), TX(3005), TX(3006)})); t85208.next();) { Value f3_46181 = t85208.now();
(void)({ const double t85210 = ({ double t85209 = Jmin(num(element(was_46153, f3_46181)), 12.0); Jmax(t85209, num(element(c2_46150, f3_46181))); }); put(c2_46150, f3_46181, Value(t85210)); t85210; });
}
(void)(bill_46162 = (truthy(bill_46162) ? Jmax(15.0, num(({ const Value t85211[] = {Value(bill_46162)}; call(round53_46048, undefined, t85211, uint32_t(1)); }))) : 0.0));
bool wreck3_46163 = ((out10_46157 && !quit_46156) || less(lengthOf(broke_46160, SITE(53884)), Value(0.0), 1)); Value paid2_46164 = ((wreck3_46163 || out10_46157) ? Value(0.0) : ({ const Value t85213 = ({ Value t85212 = get(e_46148, NM(2233), SITE(53885)); element(t85212, (num(get(res_46147, NM(1136), SITE(53886))) - 1.0)); }); truthy(t85213) ? t85213 : Value(0.0); }));
if (equal(get(res_46147, NM(476), SITE(53887)), Value(2.0))) {
(void)({ const bool t85214 = true; set(e_46148, NM(2137), Value(t85214), SITE(53888)); t85214; });
}
({ const Value t85215 = W9_46149; const Value t85217 = get(t85215, NM(126), SITE(53889)); const double t85218 = (num(t85217) + 1.0); set(t85215, NM(126), Value(t85218), SITE(53890)); t85218; });
(void)({ const Value t85219 = get(W9_46149, NM(2089), SITE(53891)); ({ const Value t85220[] = {Value((wreck3_46163 ? 1.0 : 0.0))}; invoke(t85219, NM(2), SITE(53892), t85220, uint32_t(1)); }); });
if (less(lengthOf(get(W9_46149, NM(2089), SITE(53893)), SITE(53894)), Value(5.0), 1)) {
(void)({ const Value t85221 = get(W9_46149, NM(2089), SITE(53895)); invoke(t85221, NM(224), SITE(53896), nullptr, uint32_t(0)); });
}
Value got_46165 = (truthy(paid2_46164) ? ({ const Value t85222[] = {s2_46146, paid2_46164}; call(prize2_46045, undefined, t85222, uint32_t(2)); }) : Value(0.0)); bool won_46166 = (!out10_46157 && equal(get(res_46147, NM(1136), SITE(53897)), Value(1.0)));
if (won_46166) {
({ const Value t85223 = W9_46149; const Value t85225 = get(t85223, NM(2220), SITE(53898)); const double t85226 = (num(t85225) + 1.0); set(t85223, NM(2220), Value(t85226), SITE(53899)); t85226; });
}
(void)({ const Value t85227[] = {s2_46146, (out10_46157 ? Value(0.0) : ({ const Value t85229 = ({ Value t85228 = listed({Value(2.0), Value(0.8), Value(0.4)}); element(t85228, (num(get(res_46147, NM(1136), SITE(53900))) - 1.0)); }); !t85229.none() ? t85229 : Value(0.2); }))}; call(known5_46046, undefined, t85227, uint32_t(2)); });
double fuel2_46167 = ({ double t85234 = Jmax(0.0, num(get(s2_46146, NM(2106), SITE(53901)))); Jmin(t85234, Jround(({ double t85233 = ({ const double t85230 = num(get(res_46147, NM(2248), SITE(53902))); truthy(t85230) ? t85230 : 0.0; }); (t85233 * num(({ const Value t85231 = D11_46038; ({ const Value t85232[] = {s2_46146, get(e_46148, NM(104), SITE(53903))}; invoke(t85231, NM(2249), SITE(53904), t85232, uint32_t(2)); }); }))); }))); });
if (truthy(fuel2_46167)) {
(void)({ const Value t85235[] = {s2_46146, Value((-fuel2_46167)), TX(54)}; call(pay3_46044, undefined, t85235, uint32_t(3)); });
}
double mine7_46168 = ({ double t85237 = Jround((bill_46162 / 2.0)); Value t85238 = get(e_46148, NM(484), SITE(53905)); Jmin(Jmin(t85237, num(t85238)), Jmax(0.0, ({ Value t85236 = get(s2_46146, NM(2106), SITE(53906)); (num(t85236) - G.KEEP9_5700); }))); });
if (truthy(mine7_46168)) {
(void)({ const Value t85239[] = {s2_46146, Value((-mine7_46168)), TX(3303)}; call(pay3_46044, undefined, t85239, uint32_t(3)); });
}
double tow_46169 = (wreck3_46163 ? ({ double t85241 = G.TOW2_5699; Jmin(t85241, Jmax(0.0, ({ Value t85240 = get(s2_46146, NM(2106), SITE(53907)); (num(t85240) - G.KEEP9_5700); }))); }) : 0.0);
if (truthy(tow_46169)) {
(void)({ const Value t85242[] = {s2_46146, Value((-tow_46169)), TX(3304)}; call(pay3_46044, undefined, t85242, uint32_t(3)); });
}
Value old3_46170 = ({ Value t85243 = get(W9_46149, NM(2071), SITE(53908)); element(t85243, get(e_46148, NM(80), SITE(53909))); }); bool best2_46171 = ((!out10_46157 && less(get(res_46147, NM(502), SITE(53910)), Value(0.0), 1)) && (!truthy(old3_46170) || ({ Value t85244 = get(res_46147, NM(502), SITE(53911)); less(t85244, element(old3_46170, 0.0), 0); })));
if (best2_46171) {
(void)({ Value t85246 = get(W9_46149, NM(2071), SITE(53914)); Value t85247 = get(e_46148, NM(80), SITE(53915)); ({ const Value t85245 = listed({Value((Jround((num(get(res_46147, NM(502), SITE(53912))) * 10.0)) / 10.0)), get(c2_46150, NM(495), SITE(53913))}); put(t85246, t85247, t85245); t85245; }); });
}
Value his2_46172 = ({ const Value t85251 = get(e_46148, NM(1913), SITE(53916)); !truthy(t85251) ? t85251 : ({ const Value t85249 = ({ const Value t85248 = get(res_46147, NM(855), SITE(53917)); truthy(t85248) ? t85248 : Value(array()); }); ({ const Value t85250[] = {Value(function(w5738, "", 1, {e_46148}, 2))}; invoke(t85249, NM(208), SITE(53918), t85250, uint32_t(1)); }); }); }); bool beat3_46173 = ((!!truthy(his2_46172) && !out10_46157) && (!!truthy(get(his2_46172, NM(143), SITE(53919))) || ({ Value t85252 = get(his2_46172, NM(1136), SITE(53920)); less(t85252, get(res_46147, NM(1136), SITE(53921)), 1); })));
if (truthy(get(e_46148, NM(1913), SITE(53922)))) {
{
Value m3_46183 = ({ const Value t85254 = get(W9_46149, NM(2211), SITE(53923)); const Value t85255 = get(e_46148, NM(1913), SITE(53924)); Value t85253 = element(t85254, t85255); if (!truthy(t85253)) { t85253 = listed({Value(0.0), Value(0.0)}); put(t85254, t85255, t85253); } t85253; });
({ const Value t85256 = m3_46183; const Value t85257 = Value((beat3_46173 ? 0.0 : 1.0)); const Value t85258 = element(t85256, t85257); const double t85259 = (num(t85258) + 1.0); put(t85256, t85257, Value(t85259)); t85259; });
(void)({ const Value t85261 = element(({ Value t85260 = G.MEET_5687; element(t85260, get(e_46148, NM(1913), SITE(53925))); }), (beat3_46173 ? TX(3305) : TX(3306))); set(e_46148, NM(2250), t85261, SITE(53926)); t85261; });
}
}
(void)({ const Value t85262 = TX(2895); set(e_46148, NM(1912), t85262, SITE(53927)); t85262; });
(void)({ const bool t85263 = won_46166; set(e_46148, NM(2251), Value(t85263), SITE(53928)); t85263; });
(void)({ const Value t85276 = made(SHAPE(893), {get(res_46147, NM(1136), SITE(53929)), get(res_46147, NM(267), SITE(53930)), ({ const Value t85264 = get(res_46147, NM(143), SITE(53931)); truthy(t85264) ? t85264 : TX(2); }), (out10_46157 ? null : get(res_46147, NM(502), SITE(53932))), Value(Jround(num(({ const Value t85265 = get(res_46147, NM(13), SITE(53933)); truthy(t85265) ? t85265 : Value(0.0); })))), Value(Jround(num(lose_46161))), ({ const Value t85266 = get(res_46147, NM(1984), SITE(53934)); truthy(t85266) ? t85266 : Value(0.0); }), Value(!!truthy(get(res_46147, NM(2253), SITE(53935)))), Value((Jround((num(km_46155) * 10.0)) / 10.0)), ({ const Value t85270 = ({ Value t85268; t85268 = ({ const Value t85269 = old3_46170; if (t85269.none()) goto L85267; element(t85269, 0.0); }); L85267: t85268; }); truthy(t85270) ? t85270 : Value(0.0); }), Value(best2_46171), ({ const Value t85274 = ({ const Value t85272 = ({ const Value t85271 = get(res_46147, NM(855), SITE(53936)); truthy(t85271) ? t85271 : Value(array()); }); ({ const Value t85273[] = {Value(0.0), Value(4.0)}; invoke(t85272, NM(74), SITE(53937), t85273, uint32_t(2)); }); }); ({ const Value t85275[] = {Value(function(w5739, "", 1, {}, 2))}; invoke(t85274, NM(16), SITE(53938), t85275, uint32_t(1)); }); }), got_46165, Value(fuel2_46167), Value(bill_46162), Value(mine7_46168), Value((bill_46162 - mine7_46168)), Value(tow_46169), broke_46160, Value(wreck3_46163)}); set(e_46148, NM(1312), t85276, SITE(53939)); t85276; });
Value b_46174 = f5722(s2_46146, TX(2895), made(SHAPE(894), {e_46148, Value(out10_46157), Value(wreck3_46163), get(res_46147, NM(1136), SITE(53940)), Value(won_46166)}));
if (truthy(b_46174)) {
{
(void)({ const Value t85277 = b_46174; set(e_46148, NM(1441), t85277, SITE(53941)); t85277; });
(void)({ Value t85280 = get(W9_46149, NM(2236), SITE(53942)); Value t85281 = get(b_46174, NM(152), SITE(53943)); ({ const Value t85279 = ({ const Value t85278[] = {s2_46146}; call(stamp3_46041, undefined, t85278, uint32_t(1)); }); put(t85280, t85281, t85279); t85279; }); });
}
}
Value C22_46175 = ({ Value t85282 = G.CIRCLES_5686; element(t85282, get(e_46148, NM(104), SITE(53944))); }); Value at19_46176 = ({ const Value t85284 = ({ Value t85283 = G.NTH2_5685; element(t85283, get(res_46147, NM(1136), SITE(53945))); }); truthy(t85284) ? t85284 : TX(3307); }); Value line10_46177 = (won_46166 ? listed({glue({get(k_46152, NM(91), SITE(53946)), TX(2834), get(C22_46175, NM(91), SITE(53947)), TX(3308), ({ const Value t85285[] = {get(c2_46150, NM(495), SITE(53948))}; call(the2_46056, undefined, t85285, uint32_t(1)); }), TX(3038), ({ const Value t85286[] = {got_46165}; call(money2_46047, undefined, t85286, uint32_t(1)); }), TX(2883)}), glue({TX(3309), get(k_46152, NM(91), SITE(53949)), TX(3038), ({ const Value t85287[] = {got_46165}; call(money2_46047, undefined, t85287, uint32_t(1)); }), TX(3102), get(C22_46175, NM(906), SITE(53950)), TX(2883)}), glue({TX(3310), get(k_46152, NM(91), SITE(53951)), TX(3311), ({ const Value t85288[] = {got_46165}; call(money2_46047, undefined, t85288, uint32_t(1)); }), TX(2883)})}) : (quit_46156 ? listed({glue({get(k_46152, NM(91), SITE(53952)), TX(2834), get(C22_46175, NM(91), SITE(53953)), TX(3312)})}) : (wreck3_46163 ? listed({glue({get(k_46152, NM(91), SITE(53954)), TX(3038), ({ const Value t85289[] = {get(c2_46150, NM(495), SITE(53955))}; call(The2_46057, undefined, t85289, uint32_t(1)); }), TX(3313)}), glue({TX(3314), get(k_46152, NM(91), SITE(53956)), TX(3315)})}) : (truthy(got_46165) ? listed({glue({get(k_46152, NM(91), SITE(53957)), TX(2834), get(C22_46175, NM(91), SITE(53958)), TX(3038), ({ const Value t85290[] = {at19_46176}; call(cap5_46058, undefined, t85290, uint32_t(1)); }), TX(2834), ({ const Value t85291[] = {got_46165}; call(money2_46047, undefined, t85291, uint32_t(1)); }), TX(2883)}), glue({({ const Value t85292[] = {at19_46176}; call(cap5_46058, undefined, t85292, uint32_t(1)); }), TX(2860), get(k_46152, NM(91), SITE(53959)), TX(3038), ({ const Value t85293[] = {got_46165}; call(money2_46047, undefined, t85293, uint32_t(1)); }), TX(3316)})}) : listed({glue({get(k_46152, NM(91), SITE(53960)), TX(2834), get(C22_46175, NM(91), SITE(53961)), TX(3038), ({ const Value t85294[] = {at19_46176}; call(cap5_46058, undefined, t85294, uint32_t(1)); }), TX(2937), get(res_46147, NM(267), SITE(53962)), TX(3317)}), glue({TX(3318), at19_46176, TX(2860), get(k_46152, NM(91), SITE(53963)), TX(3319)})})))));
(void)({ const Value t85295[] = {s2_46146, ({ Value t85297 = f5708(s2_46146, 8.0, line10_46177, stamp3_46041); add(t85297, (truthy(mine7_46168) ? glue({TX(67), ({ const Value t85296[] = {Value(mine7_46168)}; call(money2_46047, undefined, t85296, uint32_t(1)); }), TX(3320)}) : TX(2))); }), (won_46166 ? TX(3061) : (wreck3_46163 ? TX(3030) : TX(2)))}; call(note2_46043, undefined, t85295, uint32_t(3)); });
(void)({ const Value t85298 = null; set(W9_46149, NM(219), t85298, SITE(53964)); t85298; });
return undefined;
}
// function 172594
Value w5758(const Call& c) { (void)c;     Value d_46227 = c[0]; 
return get(d_46227, NM(2021), SITE(54161));
}
// skyFor 174418
Value f5862(Value s2_46610, Value q2_46611) { Globals& G = *now_; 
Value a2_46613 = ({ const Value t86662 = ({ Value t86660 = G.AWAY2_5914; element(t86660, get(q2_46611, NM(1902), SITE(55148))); }); truthy(t86662) ? t86662 : ({ Value t86661 = G.AWAY2_5914; element(t86661, get(q2_46611, NM(1571), SITE(55149))); }); }); const Value t86666 = listOf(({ const Value t86665 = ({ const Value t86664 = a2_46613; truthy(t86664) ? t86664 : ({ Value t86663 = G.HOURS4_5913; element(t86663, get(q2_46611, NM(83), SITE(55150))); }); }); truthy(t86665) ? t86665 : listed({Value(13.0), Value(1.0)}); })); Value h4_46614 = element(t86666, 0.0); Value step5_46615 = element(t86666, 1.0); Value x_46616 = f5863(1.0, s2_46610, q2_46611); Value lots_46617 = listed({listed({TX(3546), Value(0.36)}), listed({TX(3547), Value(0.28)}), listed({TX(3548), Value(0.14)}), listed({TX(3549), Value(0.12)}), listed({TX(3550), Value(0.1)})});
double k_46618 = 0.0; Value y_46619 = f5863(2.0, s2_46610, q2_46611);
while (((k_46618 < 4.0) && less((y_46619 = Value(({ Value t86667 = y_46619; (num(t86667) - num(element(element(lots_46617, k_46618), 1.0))); }))), Value(0.0), 1))) {
(k_46618 = (k_46618 + 1.0));
}
Value sky3_46620 = made(SHAPE(941), {({ const Value t86671 = ({ Value t86669; t86669 = ({ const Value t86670 = a2_46613; if (t86670.none()) goto L86668; element(t86670, 2.0); }); L86668: t86669; }); truthy(t86671) ? t86671 : element(element(lots_46617, k_46618), 0.0); }), ({ const Value t86672[] = {add(h4_46614, Value((0.8 * num(f5863(3.0, s2_46610, q2_46611)))))}; call(G.r2_5706, undefined, t86672, uint32_t(1)); }), step5_46615, TX(2)});
if ((equal(get(q2_46611, NM(83), SITE(55151)), TX(3551)) && equal(get(sky3_46620, NM(4), SITE(55152)), TX(3549)))) {
(void)({ const Value t86673 = TX(3546); set(sky3_46620, NM(4), t86673, SITE(55153)); t86673; });
}
if (truthy(({ const Value t86680 = ({ const Value t86677 = ({ const bool t86674 = equal(get(q2_46611, NM(221), SITE(55154)), TX(3552)); t86674 ? Value(t86674) : get(q2_46611, NM(1902), SITE(55155)); }); truthy(t86677) ? t86677 : ({ const Value t86675 = listed({TX(3551), TX(3553)}); ({ const Value t86676[] = {get(q2_46611, NM(83), SITE(55156))}; invoke(t86675, NM(443), SITE(55157), t86676, uint32_t(1)); }); }); }); truthy(t86680) ? t86680 : ({ const Value t86678 = listed({TX(48), TX(493)}); ({ const Value t86679[] = {get(q2_46611, NM(1571), SITE(55158))}; invoke(t86678, NM(443), SITE(55159), t86679, uint32_t(1)); }); }); }))) {
return sky3_46620;
}
if (equal(get(q2_46611, NM(83), SITE(55160)), TX(3554))) {
{
if (less(x_46616, Value(0.2), 0)) {
(void)({ const Value t86681 = TX(3555); set(sky3_46620, NM(489), t86681, SITE(55161)); t86681; });
}
return sky3_46620;
}
}
if (less(x_46616, Value(0.12), 0)) {
return ({ Obj* t86682 = object(5); copyInto(t86682, sky3_46620); t86682->put(NM(4), TX(3547)); t86682->put(NM(140), ({ const Value t86683[] = {Value((Jmax(num(h4_46614), 17.6) + (0.4 * num(f5863(4.0, s2_46610, q2_46611)))))}; call(G.r2_5706, undefined, t86683, uint32_t(1)); })); t86682->put(NM(681), Value(Jmin(num(step5_46615), 0.8))); t86682->put(NM(489), TX(3556)); Value{t86682}; });
}
if ((less(x_46616, Value(0.16), 0) && equal(get(q2_46611, NM(576), SITE(55162)), TX(3235)))) {
return ({ Obj* t86684 = object(3); copyInto(t86684, sky3_46620); t86684->put(NM(4), TX(3548)); t86684->put(NM(489), TX(3557)); Value{t86684}; });
}
return sky3_46620;
}
// function 174650
Value w5892(const Call& c) { (void)c;   const Value e_46694 = c.fn->held_()[0];  Value k3_46702 = c[0]; 
return Value(({ Value t87108 = element(get(e_46694, NM(2334), SITE(55580)), k3_46702); !equal(t87108, get(e_46694, NM(2333), SITE(55581))); }));
}
// d 175754
double f6003(Value i_47063) { Globals& G = *now_; 
return (truthy(element(G.T5_5725, i_47063)) ? ({ double t88724 = G.SHORT5_5811; (t88724 / (num(element(get(element(G.T5_5725, i_47063), NM(2022), SITE(57277)), 2.0)) / 3.6)); }) : 0.0);
}
// function 176296
Value w6015(const Call& c) { (void)c;     Value __47121 = c[0]; Value k_47122 = c[1]; 
return k_47122;
}
// function 176537
Value w6031(const Call& c) { (void)c;   const Value w_47234 = c.fn->held_()[0]; const Value k_47231 = c.fn->held_()[1]; const double top3_47239 = num(c.fn->held_()[2]); const Value X_47232 = c.fn->held_()[3]; const Value P15_47229 = c.fn->held_()[4];  Value p2_47256 = c[0]; 
double L5_47257 = (num(w_47234) / num(k_47231)); double up6_47258 = (top3_47239 / num(k_47231));
{ double a2_47259 = (Jmod((num(({ const Value t89170[] = {get(P15_47229, NM(186), SITE(57537))}; call(X_47232, undefined, t89170, uint32_t(1)); })) / num(k_47231)), 1.4) - 1.4);
for (; (a2_47259 < L5_47257); (void)(a2_47259 = (a2_47259 + 1.4))) {
{
(void)({ const Value t89171 = p2_47256; ({ const Value t89172[] = {Value(a2_47259), Value(0.0), Value(0.1), Value(up6_47258), TX(4127), Value(0.0)}; invoke(t89171, NM(61), SITE(57538), t89172, uint32_t(6)); }); });
if ((up6_47258 > 0.5)) {
(void)({ const Value t89173 = p2_47256; ({ const Value t89174[] = {listed({listed({Value((a2_47259 + 0.05)), Value(0.0)}), listed({Value((a2_47259 + 0.75)), Value(Jmin(up6_47258, 0.75))}), listed({Value((a2_47259 + 1.45)), Value(0.0)})}), TX(4128), Value(0.05)}; invoke(t89173, NM(117), SITE(57539), t89174, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t89175 = p2_47256; ({ const Value t89176[] = {Value(0.0), Value(0.0), Value(L5_47257), Value(0.1), TX(4129)}; invoke(t89175, NM(61), SITE(57540), t89176, uint32_t(5)); }); });
return undefined;
}
// function 176600
Value w6046(const Call& c) { (void)c;     Value p2_47285 = c[0]; 
(void)({ const Value t89219 = p2_47285; ({ const Value t89220[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(4144)}; invoke(t89219, NM(61), SITE(57571), t89220, uint32_t(5)); }); });
for (Walk t89221(listed({Value(0.12), Value(1.1)})); t89221.next();) { Value a2_47286 = t89221.now();
(void)({ const Value t89222 = p2_47285; ({ const Value t89223[] = {listed({listed({a2_47286, Value(0.0)}), listed({a2_47286, Value((-0.16))}), listed({add(a2_47286, Value(0.001)), Value(0.0)})}), TX(1840), Value(0.02)}; invoke(t89222, NM(117), SITE(57572), t89223, uint32_t(3)); }); });
}
return undefined;
}
// function 176634
Value w6060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47300 = c[0]; 
return ({ const Value t89266[] = {p3_47300, Value(2.0)}; call(G.lying_2414, undefined, t89266, uint32_t(2)); });
}
// plan8 179225
Value f6266(Value i_48038, Value wide4_48039, Value G22_48040, Value q2_48041) { Globals& G = *now_; if (missing(wide4_48039)) wide4_48039 = Value(0.0); if (missing(q2_48041)) q2_48041 = Value(object()); 
if (truthy(({ const Value t91151 = G22_48040; !truthy(t91151) ? t91151 : Value(!truthy(({ const Value t91150[] = {G22_48040}; call(G.fits2_6155, undefined, t91150, uint32_t(1)); }))); }))) {
return f6222(i_48038, wide4_48039, G22_48040, made(SHAPE(1034), {TX(3335)}));
}
Value H7_48042 = ({ const Value t91152 = get(q2_48041, NM(715), SITE(58628)); truthy(t91152) ? t91152 : G.NONE11_6157; }); Value A3_48043 = element(G.ART2_708, i_48038); double c2_48044 = (num(({ Value t91153 = get(A3_48043, NM(394), SITE(58629)); add(t91153, get(A3_48043, NM(166), SITE(58630))); })) / 2.0); double h4_48045 = ({ double t91154 = G.HALF8_6154; Jmax(t91154, (num(lengthOf(A3_48043, SITE(58631))) / 2.0)); }); double l_48046 = ((c2_48044 - h4_48045) - 0.22); double r4_48047 = ((c2_48044 + h4_48045) + 0.2); Value W9_48048 = Value(array()); Value bench2_48050 = ({ const Value t91155[] = {H7_48042, TX(2018)}; call(G.has9_6159, undefined, t91155, uint32_t(2)); });
(void)f6267(TX(2018), (l_48046 - 1.62), 0.0, TX(2604), made(SHAPE(286), {(truthy(bench2_48050) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_6146, NM(2440), SITE(58632)))}), W9_48048);
double top3_48051 = (truthy(bench2_48050) ? 0.88 : 0.8);
if (truthy(bench2_48050)) {
(void)f6267(TX(4090), (l_48046 - 0.5), 0.88, TX(2018), undefined, W9_48048);
}
(void)f6267(TX(4091), (l_48046 - 1.56), top3_48051, TX(2018), undefined, W9_48048);
(void)f6267(TX(4488), (l_48046 - 1.14), top3_48051, TX(2018), made(SHAPE(286), {listed({Value(0.3), Value(0.06)})}), W9_48048);
(void)f6267(TX(1534), (l_48046 - 0.74), top3_48051, TX(2018), made(SHAPE(286), {listed({Value(0.16), Value(0.09)})}), W9_48048);
(void)f6267(TX(4489), (l_48046 - 1.6), 1.24, TX(1531), made(SHAPE(286), {listed({Value(1.25), Value(0.78)})}), W9_48048);
(void)f6267(TX(4095), (c2_48044 - 2.0), 1.4, TX(1531), made(SHAPE(286), {listed({Value(0.92), Value(0.72)})}), W9_48048);
(void)f6267(TX(4096), (c2_48044 - 0.94), 1.42, TX(1531), made(SHAPE(286), {listed({Value(0.4), Value(0.59)})}), W9_48048);
(void)f6267(TX(596), (c2_48044 - 0.34), 1.9, TX(1531), made(SHAPE(286), {listed({Value(1.7), Value(0.03)})}), W9_48048);
(void)({ const Value t91158 = ({ const Value t91156 = get(H7_48042, NM(1477), SITE(58633)); ({ const Value t91157[] = {Value((-2.0))}; invoke(t91156, NM(74), SITE(58634), t91157, uint32_t(1)); }); }); ({ const Value t91159[] = {Value(function(w6268, "", 2, {Value(c2_48044), W9_48048}, 2))}; invoke(t91158, NM(21), SITE(58635), t91159, uint32_t(1)); }); });
{ double n3_48061 = 0.0;
for (; ({ double t91161 = n3_48061; (t91161 < Jmin(5.0, num(get(H7_48042, NM(2279), SITE(58636))))); }); (n3_48061 = (n3_48061 + 1.0))) {
(void)({ Value t91162 = add(TX(1074), Value(n3_48061)); double t91163 = ((c2_48044 + 1.12) - (n3_48061 * 0.15)); f6267(t91162, t91163, 1.93, TX(596), made(SHAPE(286), {listed({Value(0.13), Value(0.24)})}), W9_48048); });
} }
(void)f6267(TX(4104), (c2_48044 - 0.34), 1.36, TX(1531), made(SHAPE(286), {listed({Value(1.7), Value(0.03)})}), W9_48048);
(void)f6267(TX(557), (c2_48044 - 0.3), 1.39, TX(4104), made(SHAPE(286), {listed({Value(0.62), Value(0.2)})}), W9_48048);
if (truthy(get(get(H7_48042, NM(38), SITE(58637)), NM(310), SITE(58638)))) {
(void)f6267(TX(2774), (c2_48044 + 0.42), 1.39, TX(4104), made(SHAPE(286), {listed({Value(0.3), Value(0.26)})}), W9_48048);
}
(void)f6267(TX(4254), (c2_48044 + 0.8), 1.39, TX(4104), made(SHAPE(286), {listed({Value(0.46), Value(0.15)})}), W9_48048);
(void)f6267(TX(4490), (c2_48044 + 1.52), 1.72, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.24)})}), W9_48048);
if (truthy(get(H7_48042, NM(1215), SITE(58639)))) {
(void)f6267(TX(3024), (c2_48044 + 1.56), 1.2, TX(1531), made(SHAPE(286), {listed({Value(0.3), Value(0.4)})}), W9_48048);
}
(void)f6267(TX(4491), (r4_48047 + 0.04), 0.0, TX(2604), undefined, W9_48048);
(void)f6267(TX(4492), (r4_48047 + 0.1), 0.85, TX(4491), made(SHAPE(286), {listed({Value(0.2), Value(0.26)})}), W9_48048);
(void)f6267(TX(4493), (r4_48047 + 0.14), 1.42, TX(1531), undefined, W9_48048);
(void)f6267(TX(77), (r4_48047 + 0.76), 0.0, TX(2604), undefined, W9_48048);
(void)f6267(TX(4494), (r4_48047 + 0.92), 2.24, TX(1531), made(SHAPE(286), {listed({Value(0.14), Value(0.06)})}), W9_48048);
if (truthy(get(get(H7_48042, NM(38), SITE(58640)), NM(2441), SITE(58641)))) {
(void)f6267(TX(3359), (r4_48047 + 0.8), 1.44, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.32)})}), W9_48048);
}
if (truthy(lengthOf(get(H7_48042, NM(2184), SITE(58642)), SITE(58643)))) {
(void)f6267(TX(53), (r4_48047 + 1.38), 0.0, TX(2604), made(SHAPE(992), {TX(4495)}), W9_48048);
} else {
if (truthy(({ const Value t91164[] = {H7_48042, TX(4209)}; call(G.has9_6159, undefined, t91164, uint32_t(2)); }))) {
(void)f6267(TX(4209), (r4_48047 + 1.42), 0.0, TX(2604), undefined, W9_48048);
} else {
(void)f6267(TX(71), (r4_48047 + 1.42), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.5), Value(0.9)})}), W9_48048);
}
}
(void)f6267(TX(1368), (r4_48047 + 1.46), 1.06, TX(1531), made(SHAPE(286), {listed({Value(0.56), Value(1.1)})}), W9_48048);
if (less(wide4_48039, Value(0.9), 1)) {
(void)f6267(TX(1578), (l_48046 - 2.12), 0.0, TX(2604), undefined, W9_48048);
}
if (truthy(({ const Value t91167 = ({ const bool t91166 = less(wide4_48039, Value(0.75), 1); !t91166 ? Value(t91166) : ({ const Value t91165[] = {H7_48042, TX(4209)}; call(G.has9_6159, undefined, t91165, uint32_t(2)); }); }); !truthy(t91167) ? t91167 : lengthOf(get(H7_48042, NM(2184), SITE(58644)), SITE(58645)); }))) {
(void)f6267(TX(4209), (r4_48047 + 2.3), 0.0, TX(2604), undefined, W9_48048);
}
if (truthy(({ const Value t91168[] = {H7_48042, TX(4496)}; call(G.has9_6159, undefined, t91168, uint32_t(2)); }))) {
(void)f6267(TX(4089), (l_48046 - 1.42), 0.155, TX(2018), undefined, W9_48048);
}
return made(SHAPE(1035), {W9_48048, ({ const Value t91169 = global(NM(50), SITE(58646)); ({ const Value t91170[] = {({ const Value t91171 = W9_48048; ({ const Value t91172[] = {Value(function(w6269, "", 1, {}, 2))}; invoke(t91171, NM(16), SITE(58647), t91172, uint32_t(1)); }); })}; invoke(t91169, NM(1380), SITE(58648), t91170, uint32_t(1)); }); }), Value(l_48046), Value(r4_48047), Value(c2_48044), Value((l_48046 - 0.62)), Value((l_48046 - 0.06)), H7_48042, Value(top3_48051), Value((c2_48044 + 0.15)), Value((r4_48047 + 0.34)), Value(1.0)});
}
Value w6266(const Call& c) { (void)c;  return Value(f6266(c[0], c[1], c[2], c[3])); }
// function 179577
Value w6279(const Call& c) { (void)c;     Value p2_48114 = c[0]; 
(void)({ const Value t91421 = p2_48114; ({ const Value t91422[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(1036), {Value(1.0)})}; invoke(t91421, NM(1137), SITE(58795), t91422, uint32_t(5)); }); });
return undefined;
}
// at19 179580
Value f6280(Value id_48115, Value P15_48065) { 
return element(get(P15_48065, NM(81), SITE(58796)), id_48115);
}
// function 179599
Value w6287(const Call& c) { (void)c;   const Value H7_48076 = c.fn->held_()[0]; Box* n3_48126 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_48127 = c[0]; 
return ({ const Value t91448 = p2_48127; ({ const Value t91449[] = {Value(0.065), Value(0.0), Value(function(w6288, "", 1, {H7_48076, Value(reinterpret_cast<uint64_t>(n3_48126), 0)}, 2))}; invoke(t91448, NM(664), SITE(58811), t91449, uint32_t(3)); }); });
}
// idle3 179947
Value f6326(Value t_48186, Value P15_48187, Value s2_48188) { 
Value l_48189 = listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4578)})}), listed({TX(1381), made(SHAPE(184), {TX(4620), TX(4377)})}), listed({TX(1209)}), listed({TX(1442)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(1396)}), listed({TX(498), made(SHAPE(181), {TX(498)})})}); double q2_48190 = (num(t_48186) / 7.4); double i_48191 = std::floor(q2_48190); const Value t91689 = listOf(element(l_48189, ({ Value t91688 = add(Value((i_48191 * 3.0)), ({ const Value t91687 = get(s2_48188, NM(126), SITE(58927)); truthy(t91687) ? t91687 : Value(0.0); })); Jmod(num(t91688), num(lengthOf(l_48189, SITE(58928)))); }))); Value pose4_48192 = element(t91689, 0.0); Value o_48193 = element(t91689, 1.0);
return ({ Obj* t91690 = object(6); t91690->put(NM(425), TX(3154)); t91690->put(NM(7), get(P15_48187, NM(715), SITE(58929))); t91690->put(NM(361), pose4_48192); t91690->put(NM(174), Value(((q2_48190 - i_48191) * 7.4))); t91690->put(NM(370), Value(1.0)); copyInto(t91690, o_48193); Value{t91690}; });
}
Value w6326(const Call& c) { (void)c;  return Value(f6326(c[0], c[1], c[2])); }
// room6 181432
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value x_48895 = c[0]; Value V5_48896 = c[1]; Value X_48897 = c[2]; Value w_48898 = c[3]; Value h4_48899 = c[4]; const Value t93087 = c[5]; needObject(t93087); Value G22_48900 = get(t93087, NM(703), SITE(59838)); Value high4_48901 = get(t93087, NM(227), SITE(59839)); Value wx_48902 = get(t93087, NM(2462), SITE(59840)); Value host5_48903 = get(t93087, NM(2415), SITE(59841)); Value t_48904 = get(t93087, NM(174), SITE(59842)); Value L5_48905 = get(t93087, NM(256), SITE(59843)); 
Value k_48906 = get(V5_48896, NM(152), SITE(59844)); Value y_48907 = get(V5_48896, NM(8), SITE(59845)); Value p_48908 = ({ const Value t93088[] = {x_48895, k_48906}; construct(G.Pen2_2405, t93088, uint32_t(2)); }); double l_48909 = (((-num(get(V5_48896, NM(331), SITE(59846)))) / num(k_48906)) - 0.1); double r4_48910 = ((l_48909 + (num(w_48898) / num(k_48906))) + 0.2); double W9_48911 = (r4_48910 - l_48909);
(void)({ const Value t93089 = TX(825); set(x_48895, NM(27), t93089, SITE(59847)); t93089; });
(void)({ const Value t93090 = x_48895; ({ const Value t93091[] = {Value(0.0), Value(0.0), w_48898, h4_48899}; invoke(t93090, NM(46), SITE(59848), t93091, uint32_t(4)); }); });
(void)({ const Value t93092 = p_48908; ({ const Value t93093[] = {({ const Value t93094[] = {Value(0.0)}; call(X_48897, undefined, t93094, uint32_t(1)); }), y_48907, Value(function(w6543, "", 1, {Value(l_48909), Value(W9_48911), high4_48901, Value(r4_48910), V5_48896, G22_48900, k_48906, wx_48902}, 2))}; invoke(t93092, NM(81), SITE(59849), t93093, uint32_t(3)); }); });
(void)({ const Value t93095 = x_48895; invoke(t93095, NM(35), SITE(59850), nullptr, uint32_t(0)); });
(void)({ const Value t93096 = x_48895; invoke(t93096, NM(119), SITE(59851), nullptr, uint32_t(0)); });
(void)({ const Value t93097 = x_48895; ({ const Value t93098[] = {({ const Value t93099[] = {wx_48902}; call(X_48897, undefined, t93099, uint32_t(1)); }), Value((num(y_48907) - (1.94 * num(k_48906)))), Value((0.8 * num(k_48906))), Value((0.82 * num(k_48906)))}; invoke(t93097, NM(120), SITE(59852), t93098, uint32_t(4)); }); });
(void)({ const Value t93100 = x_48895; invoke(t93100, NM(121), SITE(59853), nullptr, uint32_t(0)); });
if (truthy(L5_48905)) {
(void)({ Value t93103 = ({ const Value t93101[] = {get(host5_48903, NM(7), SITE(59854))}; call(X_48897, undefined, t93101, uint32_t(1)); }); f931(x_48895, t93103, y_48907, k_48906, ({ Obj* t93102 = object(6); copyInto(t93102, L5_48905); copyInto(t93102, host5_48903); t93102->put(NM(7), ({ 0.0; undefined; })); t93102->put(NM(256), ({ 0.0; undefined; })); t93102->put(NM(502), t_48904); t93102->put(NM(174), t_48904); Value{t93102}; })); });
}
(void)({ const Value t93104 = TX(4786); set(x_48895, NM(27), t93104, SITE(59855)); t93104; });
(void)({ const Value t93105 = x_48895; invoke(t93105, NM(119), SITE(59856), nullptr, uint32_t(0)); });
(void)({ const Value t93106 = x_48895; ({ const Value t93107[] = {({ const Value t93108[] = {add(wx_48902, Value(0.1))}; call(X_48897, undefined, t93108, uint32_t(1)); }), Value((num(y_48907) - (1.12 * num(k_48906))))}; invoke(t93106, NM(326), SITE(59857), t93107, uint32_t(2)); }); });
(void)({ const Value t93109 = x_48895; ({ const Value t93110[] = {({ const Value t93111[] = {add(wx_48902, Value(0.42))}; call(X_48897, undefined, t93111, uint32_t(1)); }), Value((num(y_48907) - (1.94 * num(k_48906))))}; invoke(t93109, NM(276), SITE(59858), t93110, uint32_t(2)); }); });
(void)({ const Value t93112 = x_48895; ({ const Value t93113[] = {({ const Value t93114[] = {add(wx_48902, Value(0.6))}; call(X_48897, undefined, t93114, uint32_t(1)); }), Value((num(y_48907) - (1.94 * num(k_48906))))}; invoke(t93112, NM(276), SITE(59859), t93113, uint32_t(2)); }); });
(void)({ const Value t93115 = x_48895; ({ const Value t93116[] = {({ const Value t93117[] = {add(wx_48902, Value(0.28))}; call(X_48897, undefined, t93117, uint32_t(1)); }), Value((num(y_48907) - (1.12 * num(k_48906))))}; invoke(t93115, NM(276), SITE(59860), t93116, uint32_t(2)); }); });
(void)({ const Value t93118 = x_48895; invoke(t93118, NM(204), SITE(59861), nullptr, uint32_t(0)); });
(void)({ const Value t93119 = x_48895; invoke(t93119, NM(40), SITE(59862), nullptr, uint32_t(0)); });
(void)({ const Value t93120 = p_48908; ({ const Value t93121[] = {({ const Value t93122[] = {Value(0.0)}; call(X_48897, undefined, t93122, uint32_t(1)); }), y_48907, Value(function(w6545, "", 1, {wx_48902, h4_48899, y_48907, k_48906, Value(l_48909), Value(W9_48911), Value(r4_48910), t_48904}, 2))}; invoke(t93120, NM(81), SITE(59863), t93121, uint32_t(3)); }); });
return undefined;
}
// function 181631
Value w6579(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49040 = c.fn->held_()[0];  Value p2_49053 = c[0]; 
(void)({ const Value t93414 = p2_49053; ({ const Value t93415[] = {Value((-0.5)), Value(0.0), G.creeper_2420}; invoke(t93414, NM(664), SITE(60001), t93415, uint32_t(3)); }); });
(void)({ const Value t93416 = p2_49053; ({ const Value t93417[] = {Value(0.0), Value(0.1), Value(function(w6580, "", 1, {G22_49040}, 2)), Value(0.0), Value(0.72)}; invoke(t93416, NM(664), SITE(60002), t93417, uint32_t(5)); }); });
return undefined;
}
// function 181733
Value w6610(const Call& c) { (void)c;   const Value hx7_49155 = c.fn->held_()[0]; const Value hy2_49156 = c.fn->held_()[1]; const Value t_49153 = c.fn->held_()[2];  Value p_49158 = c[0]; 
return ({ const Value t93578 = p_49158; ({ const Value t93579[] = {hx7_49155, hy2_49156, Value(function(w6611, "", 1, {t_49153}, 2)), Value(0.16)}; invoke(t93578, NM(664), SITE(60089), t93579, uint32_t(4)); }); });
}
// function 181733
Value w6611(const Call& c) { (void)c;   const Value t_49153 = c.fn->held_()[0];  Value p2_49159 = c[0]; 
(void)({ const Value t93580 = p2_49159; ({ const Value t93581[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t93582 = p2_49159; ({ const Value t93583[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4818)}), listed({Value(0.6), TX(1938)}), listed({Value(1.0), TX(4819)})}; invoke(t93582, NM(127), SITE(60090), t93583, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t93580, NM(61), SITE(60091), t93581, uint32_t(7)); }); });
(void)({ const Value t93584 = p2_49159; ({ const Value t93585[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(4147)}; invoke(t93584, NM(61), SITE(60092), t93585, uint32_t(5)); }); });
if (less(t_49153, Value(2.2), 1)) {
(void)({ const Value t93586 = p2_49159; ({ const Value t93587[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(376), Value(0.025)}; invoke(t93586, NM(117), SITE(60093), t93587, uint32_t(3)); }); });
}
return undefined;
}
// talk2 182883
Value f6662(Value ctx_49393, Value st6_49394, Value id_49395) { Globals& G = *now_; 
Value q2_49396 = get(st6_49394, NM(2238), SITE(60309));
(void)({ const Value t93965[] = {G.soon_6303}; call(global(NM(1327), SITE(60310)), undefined, t93965, uint32_t(1)); });
if ((!truthy(q2_49396) || !truthy(ctx_49393))) {
return undefined;
}
(void)({ const Value t93966 = G.voice2_6301; ({ const Value t93967[] = {ctx_49393, get(st6_49394, NM(673), SITE(60311))}; invoke(t93966, NM(818), SITE(60312), t93967, uint32_t(2)); }); });
Value now4_49397 = call(G.clock4_6304, undefined, nullptr, uint32_t(0)); double rest5_49398 = (num(G.until_6302) - num(now4_49397)); double first4_49399 = Jmax(0.0, (-num(get(q2_49396, NM(174), SITE(60313)))));
if ((((rest5_49398 <= 0.0) || (rest5_49398 > 1.6)) || !truthy(get(get(G.voice2_6301, NM(220), SITE(60314)), NM(111), SITE(60315))))) {
(void)({ const Value t93968 = G.voice2_6301; invoke(t93968, NM(1150), SITE(60316), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t93969 = ((rest5_49398 > first4_49399) && (rest5_49398 <= 1.6)); !t93969 ? Value(t93969) : get(get(G.voice2_6301, NM(220), SITE(60317)), NM(111), SITE(60318)); }))) {
{
(void)({ const double t93970 = Jmin(num(get(q2_49396, NM(174), SITE(60319))), ((-rest5_49398) - 0.12)); set(q2_49396, NM(174), Value(t93970), SITE(60320)); t93970; });
(void)(G.soon_6303 = ({ const Value t93971[] = {Value(function(w6664, "", 0, {st6_49394, q2_49396, id_49395}, 2)), Value(((rest5_49398 + 0.12) * 1000.0))}; call(global(NM(223), SITE(60321)), undefined, t93971, uint32_t(2)); }));
}
} else {
(void)f6663(first4_49399, id_49395, st6_49394, q2_49396);
}
return undefined;
}
// function 184593
Value w6749(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49729 = c.fn->held_()[0]; const double B14_49725 = num(c.fn->held_()[1]); const Value d_49718 = c.fn->held_()[2];  Value p3_49750 = c[0]; 
return ({ const Value t94578[] = {p3_49750, Value(0.46), made(SHAPE(1179), {Value(less(t_49729, Value(B14_49725), 1)), Value(toStr(get(d_49718, NM(126), SITE(60806))))})}; call(G.trophy_6369, undefined, t94578, uint32_t(3)); });
}
// tempOf 193521
Value f6817(Value i_50027) { Globals& G = *now_; 
if (truthy(get(G.S43_6763, NM(680), SITE(61411)))) {
return ({ const Value t95302 = get(get(G.S43_6763, NM(680), SITE(61412)), NM(2529), SITE(61413)); !t95302.none() ? t95302 : Value(18.0); });
}
Value w_50028 = element(get(G.S43_6763, NM(2530), SITE(61414)), i_50027);
return Value((truthy(w_50028) ? (18.0 + ({ double t95305 = (num(element(w_50028, 0.0)) - 18.0); (t95305 * std::exp(((-({ Value t95304 = ({ const Value t95303 = global(NM(768), SITE(61415)); invoke(t95303, NM(219), SITE(61416), nullptr, uint32_t(0)); }); (num(t95304) - num(element(w_50028, 1.0))); })) / 900000.0))); })) : 18.0));
}
// el2 10
Value f6926(Value no_50403) { 
return made(SHAPE(1252), {Value(object()), made(SHAPE(1253), {Value(function(w6927, "contains", 0, {}, 2)), no_50403, no_50403}), Value(object()), no_50403, no_50403, no_50403, Value(function(w6928, "getContext", 0, {}, 2))});
}
Value w6926(const Call& c) { (void)c; const Value no_50403 = c.fn->held_()[0]; return Value(f6926(no_50403)); }
// constructor 481
Value w6988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98056 = c[0]; if (t98056.undef()) t98056 = Value(0.7); Value hz_50528 = t98056; Value t98057 = c[1]; if (t98057.undef()) t98057 = Value(6.0); Value follow3_50529 = t98057; Value t98058 = c[2]; if (t98058.undef()) t98058 = Value(60.0); Value every2_50530 = t98058; 
(void)({ const Value t98059 = hz_50528; set(self, NM(2690), t98059, SITE(64450)); t98059; });
(void)({ const Value t98060 = follow3_50529; set(self, NM(2691), t98060, SITE(64451)); t98060; });
(void)({ const Value t98061 = every2_50530; set(self, NM(597), t98061, SITE(64452)); t98061; });
(void)({ const Value t98062 = Value(object()); set(self, NM(302), t98062, SITE(64453)); t98062; });
return self;
}
// nook 703
Value w7014(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50639 = c[0]; Value y_50640 = c[1]; 
Value o_50641 = ({ const Value t98274 = G.nk_72; ({ const Value t98275[] = {get(c2_50639, NM(80), SITE(64643))}; invoke(t98274, NM(75), SITE(64644), t98275, uint32_t(1)); }); }); Value key7_50642 = glue({y_50640, TX(1), get(c2_50639, NM(29), SITE(64645)), TX(1), get(c2_50639, NM(42), SITE(64646)), TX(1), global(NM(9), SITE(64647)), TX(1), global(NM(10), SITE(64648)), TX(1), get(G.HUD_71, NM(551), SITE(64649)), TX(1), get(get(global(NM(5), SITE(64650)), NM(6), SITE(64651)), NM(2555), SITE(64652))});
if ((equal(({ Value t98277; t98277 = ({ const Value t98278 = o_50641; if (t98278.none()) goto L98276; get(t98278, NM(221), SITE(64653)); }); L98276: t98277; }), key7_50642) && (({ const Value t98279 = o_50641; const Value t98281 = get(t98279, NM(12), SITE(64654)); const double t98282 = (num(t98281) - 1.0); set(t98279, NM(12), Value(t98282), SITE(64655)); t98282; }) > 0.0))) {
return get(o_50641, NM(296), SITE(64656));
}
Value R6_50643 = ({ const Value t98283 = c2_50639; invoke(t98283, NM(11), SITE(64657), nullptr, uint32_t(0)); }); double e_50644 = (({ Value t98284 = global(NM(10), SITE(64658)); (num(t98284) - num(get(R6_50643, NM(13), SITE(64659)))); }) - num(y_50640)); bool round14_50645 = (less(({ const Value t98285[] = {get(({ const Value t98286[] = {get(global(NM(5), SITE(64662)), NM(6), SITE(64663))}; call(global(NM(2643), SITE(64661)), undefined, t98286, uint32_t(1)); }), NM(2693), SITE(64664))}; call(global(NM(352), SITE(64660)), undefined, t98285, uint32_t(1)); }), Value(0.0), 1) && (e_50644 < 62.0)); double bite_50646 = (round14_50645 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_50644)), 2.0)))) + 3.0) : 0.0);
Value v_50647 = listed({Value(Jmax(0.0, (bite_50646 - num(get(R6_50643, NM(12), SITE(64665)))))), Value(Jmax(0.0, (bite_50646 - ({ Value t98287 = global(NM(9), SITE(64666)); (num(t98287) - num(get(R6_50643, NM(595), SITE(64667)))); }))))});
(void)({ const Value t98288 = G.nk_72; ({ const Value t98289[] = {get(c2_50639, NM(80), SITE(64668)), made(SHAPE(1261), {key7_50642, v_50647, Value(90.0)})}; invoke(t98288, NM(76), SITE(64669), t98289, uint32_t(2)); }); });
return v_50647;
}
// function 792
Value w7041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50699 = c.fn->held_()[0]; const Value calm2_50700 = c.fn->held_()[1];  Value c2_50704 = c[0]; 
return ({ const Value t98443[] = {c2_50704, t_50699, calm2_50700}; call(G.value_106, undefined, t98443, uint32_t(3)); });
}
// at 980
Value w7078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50837 = c[0]; 
Value k_50838 = element(c2_50837, 0.0);
return ({ const Value t98746 = G.GROUPED_118; ({ const Value t98747[] = {((equal(k_50838, TX(5227)) || equal(k_50838, TX(1663))) ? TX(2680) : k_50838)}; invoke(t98746, NM(229), SITE(65012), t98747, uint32_t(1)); }); });
}
// worn4 1015
Value w7089(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__50868 = c.fn->held_()[0]; const Value x_50872 = c.fn->held_()[1]; const Value grey2_50856 = c.fn->held_()[2]; const Value G22_50852 = c.fn->held_()[3];  Value l_50887 = c[0]; Value y_50888 = c[1]; 
Value X_50889 = l_50887;
for (Walk t98897(worn__50868); t98897.next();) { const Value t98898 = listOf(t98897.now()); Value n3_50890 = element(t98898, 0.0); Value q2_50891 = element(t98898, 1.0);
{
(void)({ const Value t98899 = self; ({ const Value t98900[] = {x_50872, n3_50890, X_50889, y_50888, q2_50891, grey2_50856, get(G22_50852, NM(2697), SITE(65234))}; invoke(t98899, NM(2236), SITE(65235), t98900, uint32_t(7)); }); });
(void)(X_50889 = ({ Value t98901 = X_50889; add(t98901, Value((truthy(get(G22_50852, NM(2697), SITE(65236))) ? 35.0 : 50.0))); }));
}
}
return undefined;
}
// live 1741
Value w7180(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51220 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value fuel2_51222 = c.fn->held_()[2]; const Value oilP2_51219 = c.fn->held_()[3]; const Value volt2_51224 = c.fn->held_()[4]; const Value ITAL_51233 = c.fn->held_()[5];  Value p_51406 = c[0]; Value S44_51407 = c[1]; Value D11_51408 = c[2]; Value v_51409 = c[3]; 
Value t_51410 = get(v_51409, NM(174), SITE(66000));
(void)({ const Value t99904 = listed({({ const Value t99899[] = {t_51410}; call(oilT2_51220, undefined, t99899, uint32_t(1)); }), ({ const Value t99900[] = {t_51410}; call(water5_51221, undefined, t99900, uint32_t(1)); }), ({ const Value t99901[] = {t_51410, D11_51408}; call(fuel2_51222, undefined, t99901, uint32_t(2)); }), ({ const Value t99902[] = {t_51410}; call(oilP2_51219, undefined, t99902, uint32_t(1)); }), ({ const Value t99903[] = {t_51410}; call(volt2_51224, undefined, t99903, uint32_t(1)); })}); ({ const Value t99905[] = {Value(function(w7181, "", 2, {p_51406, self}, 2))}; invoke(t99904, NM(21), SITE(66001), t99905, uint32_t(1)); }); });
(void)({ const Value t99906 = p_51406; ({ const Value t99907[] = {get(v_51409, NM(38), SITE(66002)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t99908 = v_51409; ({ const Value t99909[] = {TX(5599), TX(5612)}; invoke(t99908, NM(190), SITE(66003), t99909, uint32_t(2)); }); }), ({ Obj* t99910 = object(2); copyInto(t99910, ITAL_51233); t99910->put(NM(1960), Value(17.0)); Value{t99910}; })}; invoke(t99906, NM(2732), SITE(66004), t99907, uint32_t(6)); }); });
(void)({ const Value t99911 = p_51406; ({ const Value t99912[] = {get(v_51409, NM(1110), SITE(66005)), Value((-28.0)), Value(54.0), Value(14.5), TX(5599), ({ Obj* t99913 = object(2); copyInto(t99913, ITAL_51233); t99913->put(NM(1960), Value(36.0)); Value{t99913}; })}; invoke(t99911, NM(2732), SITE(66006), t99912, uint32_t(6)); }); });
(void)({ const Value t99914 = p_51406; ({ const Value t99915[] = {get(v_51409, NM(2740), SITE(66007)), Value((-28.0)), Value(66.6), Value(6.8), TX(5600), made(SHAPE(1301), {Value(1.0), Value(36.0)})}; invoke(t99914, NM(39), SITE(66008), t99915, uint32_t(6)); }); });
(void)({ const Value t99916 = p_51406; ({ const Value t99917[] = {Value((-40.0)), Value(0.0), ({ const Value t99918 = p_51406; ({ const Value t99919[] = {S44_51407, get(v_51409, NM(0), SITE(66009))}; invoke(t99918, NM(1502), SITE(66010), t99919, uint32_t(2)); }); }), TX(5613), Value(82.0), Value(5.4), TX(5599), Value(18.0)}; invoke(t99916, NM(1512), SITE(66011), t99917, uint32_t(8)); }); });
(void)({ const Value t99920 = p_51406; ({ const Value t99921[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5614)}; invoke(t99920, NM(349), SITE(66012), t99921, uint32_t(4)); }); });
(void)({ const Value t99922 = p_51406; ({ const Value t99923[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5615)}; invoke(t99922, NM(48), SITE(66013), t99923, uint32_t(5)); }); });
return undefined;
}
// live 2324
Value w7219(const Call& c) { (void)c; Value self = c.self;  const Value water5_51221 = c.fn->held_()[0]; const Value oilP2_51219 = c.fn->held_()[1]; const Value fuel2_51222 = c.fn->held_()[2]; const Value TAU90_51226 = c.fn->held_()[3]; const Value clk2_51216 = c.fn->held_()[4]; const Value SOFT11_51234 = c.fn->held_()[5]; const Value TOP17_51238 = c.fn->held_()[6]; const Value bodyOf3_51228 = c.fn->held_()[7]; const Value clamp64_51218 = c.fn->held_()[8]; const Value U2_51227 = c.fn->held_()[9];  Value p_51680 = c[0]; Value S44_51681 = c[1]; Value D11_51682 = c[2]; Value v_51683 = c[3]; 
Value t_51684 = get(v_51683, NM(174), SITE(66478)); Value N8_51685 = TX(5819); Value d_51686 = construct(global(NM(768), SITE(66479)), nullptr, uint32_t(0));
(void)({ const Value t100734 = listed({({ const Value t100731[] = {t_51684}; call(water5_51221, undefined, t100731, uint32_t(1)); }), ({ const Value t100732[] = {t_51684}; call(oilP2_51219, undefined, t100732, uint32_t(1)); }), ({ const Value t100733[] = {t_51684, D11_51682}; call(fuel2_51222, undefined, t100733, uint32_t(2)); }), Value((truthy(get(t_51684, NM(2532), SITE(66481))) ? 0.56 : (truthy(get(v_51683, NM(220), SITE(66480))) ? 0.36 : 0.5)))}); ({ const Value t100735[] = {Value(function(w7220, "", 2, {p_51680, N8_51685, self}, 2))}; invoke(t100734, NM(21), SITE(66482), t100735, uint32_t(1)); }); });
double h4_51687 = ({ double t100738 = Jmod(num(({ const Value t100736 = d_51686; invoke(t100736, NM(1381), SITE(66483), nullptr, uint32_t(0)); })), 12.0); (t100738 + (num(({ const Value t100737 = d_51686; invoke(t100737, NM(1382), SITE(66484), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51688 = ({ const Value t100739 = d_51686; invoke(t100739, NM(1382), SITE(66485), nullptr, uint32_t(0)); });
(void)({ const Value t100740 = p_51680; ({ const Value t100741[] = {Value(70.0), Value(6.0), Value((((h4_51687 / 12.0) * num(TAU90_51226)) - (M_PI / 2.0))), TX(5537), Value(8.4), Value(2.0), N8_51685, Value(0.0)}; invoke(t100740, NM(1512), SITE(66486), t100741, uint32_t(8)); }); });
(void)({ const Value t100742 = p_51680; ({ const Value t100743[] = {Value(70.0), Value(6.0), Value((((num(m3_51688) / 60.0) * num(TAU90_51226)) - (M_PI / 2.0))), TX(5537), Value(12.6), Value(1.6), N8_51685, Value(0.0)}; invoke(t100742, NM(1512), SITE(66487), t100743, uint32_t(8)); }); });
(void)f7152(p_51680, get(v_51683, NM(1110), SITE(66488)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ Value t100746 = get(v_51683, NM(38), SITE(66489)); f7152(p_51680, t100746, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t100744 = v_51683; ({ const Value t100745[] = {TX(5515), TX(5536)}; invoke(t100744, NM(190), SITE(66490), t100745, uint32_t(2)); }); }), undefined, SOFT11_51234); });
for (Walk t100747(listed({listed({Value((-70.0)), ({ const Value t100749[] = {Value(((-130.0) + (260.0 * num(f7157(v_51683, f7153(D11_51682, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t100749, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t100750 = p_51680; ({ const Value t100751[] = {S44_51681, get(v_51683, NM(0), SITE(66491))}; invoke(t100750, NM(1502), SITE(66492), t100751, uint32_t(2)); }); })})})); t100747.next();) { const Value t100748 = listOf(t100747.now()); Value X_51691 = element(t100748, 0.0); Value w_51692 = element(t100748, 1.0);
{
(void)({ const Value t100752 = p_51680; ({ const Value t100753[] = {X_51691, Value((-30.0)), w_51692, TX(5613), Value(54.0), Value(3.4), N8_51685, Value(10.0)}; invoke(t100752, NM(1512), SITE(66493), t100753, uint32_t(8)); }); });
(void)({ const Value t100754 = p_51680; ({ const Value t100755[] = {X_51691, Value((-30.0)), Value(7.4), TX(5820)}; invoke(t100754, NM(349), SITE(66494), t100755, uint32_t(4)); }); });
(void)({ const Value t100756 = p_51680; ({ const Value t100757[] = {X_51691, Value((-30.0)), Value(3.0), TX(5821)}; invoke(t100756, NM(349), SITE(66495), t100757, uint32_t(4)); }); });
}
}
return undefined;
}
// rect 4952
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53061 = c[0]; Value t_53062 = c[1]; Value w_53063 = c[2]; Value h4_53064 = c[3]; Value c2_53065 = c[4]; 
if (truthy(({ const Value t103709 = get(self, NM(36), SITE(68291)); !truthy(t103709) ? t103709 : ({ const Value t103707 = self; ({ const Value t103708[] = {add(l_53061, Value((num(w_53063) / 2.0))), add(t_53062, Value((num(h4_53064) / 2.0)))}; invoke(t103707, NM(159), SITE(68292), t103708, uint32_t(2)); }); }); }))) {
(void)({ const Value t103710[] = {l_53061, t_53062, w_53063, h4_53064, c2_53065}; call(superGet(HOMECLASS, NM(120), false, self), self, t103710, uint32_t(5)); });
} else {
if (truthy(({ const bool t103716 = equal(Value(kindOf(c2_53065)), TX(523)); !t103716 ? Value(t103716) : ({ const Value t103715 = ({ const Value t103711 = self; ({ const Value t103712[] = {c2_53065}; invoke(t103711, NM(1744), SITE(68293), t103712, uint32_t(1)); }); }); truthy(t103715) ? t103715 : Value((less(get(({ const Value t103713[] = {c2_53065}; call(G.hue_149, undefined, t103713, uint32_t(1)); }), NM(103), SITE(68294)), Value(0.5), 1) && less(get(({ const Value t103714[] = {c2_53065}; call(G.hue_149, undefined, t103714, uint32_t(1)); }), NM(117), SITE(68295)), Value(0.3), 1))); }); }))) {
(void)({ const Value t103717[] = {l_53061, t_53062, w_53063, h4_53064, c2_53065}; call(superGet(HOMECLASS, NM(120), false, self), self, t103717, uint32_t(5)); });
}
}
return undefined;
}
// live 6194
Value w7527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53601 = c[0]; Value S44_53602 = c[1]; Value D11_53603 = c[2]; Value v_53604 = c[3]; 
(void)({ const Value t105585 = self; ({ const Value t105586[] = {p_53601, S44_53602, Value(function(w7528, "", 1, {v_53604}, 2))}; invoke(t105585, NM(275), SITE(69471), t105586, uint32_t(3)); }); });
(void)({ const Value t105587 = p_53601; ({ const Value t105588[] = {get(v_53604, NM(38), SITE(69472)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t105589 = v_53604; ({ const Value t105590[] = {TX(6508), TX(6518)}; invoke(t105589, NM(190), SITE(69473), t105590, uint32_t(2)); }); }), TX(6519), made(SHAPE(1332), {Value(40.0), Value(0.06)})}; invoke(t105587, NM(2739), SITE(69474), t105588, uint32_t(7)); }); });
(void)({ const Value t105591 = p_53601; ({ const Value t105592[] = {get(v_53604, NM(1110), SITE(69475)), Value((-64.0)), Value(36.0), Value(21.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t105591, NM(2739), SITE(69476), t105592, uint32_t(7)); }); });
(void)({ const Value t105593 = p_53601; ({ const Value t105594[] = {get(v_53604, NM(2740), SITE(69477)), Value((-39.0)), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1343), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105593, NM(39), SITE(69478), t105594, uint32_t(6)); }); });
(void)({ const Value t105595 = p_53601; ({ const Value t105596[] = {get(v_53604, NM(2760), SITE(69479)), Value(64.0), Value(36.0), Value(17.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t105595, NM(2739), SITE(69480), t105596, uint32_t(7)); }); });
(void)({ const Value t105597 = p_53601; ({ const Value t105598[] = {TX(5532), Value(39.0), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1343), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105597, NM(39), SITE(69481), t105598, uint32_t(6)); }); });
if (((8.0 * num(get(p_53601, NM(152), SITE(69482)))) > 7.4)) {
(void)({ const Value t105599 = p_53601; ({ const Value t105600[] = {(truthy(get(v_53604, NM(220), SITE(69486))) ? Value(Jround(num(({ const Value t105601 = G.U_21; ({ const Value t105602[] = {TX(5299), get(get(v_53604, NM(174), SITE(69483)), NM(2694), SITE(69484))}; invoke(t105601, NM(267), SITE(69485), t105602, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105599, NM(2739), SITE(69487), t105600, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_53601, NM(152), SITE(69488)))) > 7.4)) {
(void)({ const Value t105603 = p_53601; ({ const Value t105604[] = {(truthy(get(v_53604, NM(220), SITE(69492))) ? Value(Jround(num(({ const Value t105605 = G.U_21; ({ const Value t105606[] = {TX(5299), get(get(v_53604, NM(174), SITE(69489)), NM(2533), SITE(69490))}; invoke(t105605, NM(267), SITE(69491), t105606, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105603, NM(2739), SITE(69493), t105604, uint32_t(7)); }); });
}
for (Walk t105607(listed({Value((-1.0)), Value(1.0)})); t105607.next();) { Value m3_53606 = t105607.now();
(void)({ const Value t105608 = p_53601; ({ const Value t105609[] = {Value((num(m3_53606) * 118.0)), Value((-58.0)), Value(8.0), TX(6520), get(v_53604, NM(224), SITE(69494)), TX(6521)}; invoke(t105608, NM(133), SITE(69495), t105609, uint32_t(6)); }); });
}
return undefined;
}
// cell 6471
Value w7564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53734 = c[0]; Value m3_53735 = c[1]; Value f3_53736 = c[2]; Value c2_53737 = c[3]; Value t105986 = c[4]; if (t105986.undef()) t105986 = Value(26.0); Value n3_53738 = t105986; 
const Value t105989 = listOf(({ const Value t105987 = self; ({ const Value t105988[] = {m3_53735, f3_53736}; invoke(t105987, NM(876), SITE(69740), t105988, uint32_t(2)); }); })); Value x_53739 = element(t105989, 0.0); Value y_53740 = element(t105989, 1.0); Value w_53741 = ({ const Value t105990[] = {Value(20.0), Value(9.0), f3_53736}; call(G.mix_138, undefined, t105990, uint32_t(3)); }); double h4_53742 = ((100.0 / num(n3_53738)) * 0.74);
(void)({ const Value t105991 = p_53734; ({ const Value t105992[] = {listed({Value((num(x_53739) - ({ double t105993 = (num(w_53741) / 2.0); (t105993 * (less(m3_53735, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_53740, Value((h4_53742 / 2.0))), add(x_53739, Value((num(w_53741) / 2.0))), add(y_53740, Value((h4_53742 / 2.0))), Value(({ Value t105994 = add(x_53739, Value((num(w_53741) / 2.0))); (num(t105994) - ((num(m3_53735) * h4_53742) * 0.6)); })), Value((num(y_53740) - (h4_53742 / 2.0))), Value(({ double t105995 = (num(x_53739) - (num(w_53741) / 2.0)); (t105995 - ((num(m3_53735) * h4_53742) * 0.6)); })), Value((num(y_53740) - (h4_53742 / 2.0)))})}; invoke(t105991, NM(314), SITE(69741), t105992, uint32_t(1)); }); });
(void)({ const Value t105996 = c2_53737; set(get(p_53734, NM(7), SITE(69742)), NM(27), t105996, SITE(69743)); t105996; });
(void)({ const Value t105997 = get(p_53734, NM(7), SITE(69744)); invoke(t105997, NM(204), SITE(69745), nullptr, uint32_t(0)); });
return undefined;
}
// function 6544
Value w7576(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53783 = c.fn->held_()[0]; const Value S44_53781 = c.fn->held_()[1]; const Value p_53780 = c.fn->held_()[2];  Value i_53784 = c[0]; Value f3_53785 = c[1]; 
if (truthy(({ const Value t106098 = v_53783; ({ const Value t106099[] = {Value((num(f3_53785) * num(get(S44_53781, NM(130), SITE(69820)))))}; invoke(t106098, NM(66), SITE(69821), t106099, uint32_t(1)); }); }))) {
(void)({ const Value t106100 = self; ({ const Value t106101[] = {p_53780, f3_53785, (({ double t106102 = (num(f3_53785) * num(get(S44_53781, NM(130), SITE(69822)))); less(Value(t106102), get(S44_53781, NM(24), SITE(69823)), 3); }) ? TX(6606) : TX(6607))}; invoke(t106100, NM(1726), SITE(69824), t106101, uint32_t(3)); }); });
}
return undefined;
}
// pos 6730
Value w7597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53864 = c[0]; Value r4_53865 = c[1]; 
return listed({({ const Value t106361 = self; ({ const Value t106362[] = {({ const Value t106363[] = {Value((num(r4_53865) / num(get(S44_53864, NM(130), SITE(69992)))))}; call(G.clamp2_136, undefined, t106363, uint32_t(1)); })}; invoke(t106361, NM(477), SITE(69993), t106362, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// cog 6989
Value w7623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_53959 = c[0]; Value gear_53960 = c[1]; Value X_53961 = c[2]; Value y_53962 = c[3]; Value c2_53963 = c[4]; Value r4_53964 = c[5]; 
(void)({ const Value t106693 = TX(6689); set(x_53959, NM(27), t106693, SITE(70235)); t106693; });
(void)({ const Value t106694 = x_53959; invoke(t106694, NM(119), SITE(70236), nullptr, uint32_t(0)); });
(void)({ const Value t106695 = x_53959; ({ const Value t106696[] = {X_53961, y_53962, r4_53964, Value(0.0), Value(G.TAU2_135)}; invoke(t106695, NM(275), SITE(70237), t106696, uint32_t(5)); }); });
(void)({ const Value t106697 = x_53959; invoke(t106697, NM(204), SITE(70238), nullptr, uint32_t(0)); });
(void)({ Value t106699 = add(y_53962, Value(7.3)); f4(x_53959, gear_53960, X_53961, t106699, ({ const Value t106698[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t106698, uint32_t(2)); }), c2_53963, TX(11)); });
return undefined;
}
// function 7038
Value w7628(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_54030 = c.fn->held_()[0]; const Value f3_54032 = c.fn->held_()[1];  Value q2_54033 = c[0]; Value i_54034 = c[1]; 
(void)({ const Value t106775 = (truthy(get(q2_54033, NM(61), SITE(70343))) ? listed({Value(({ double t106767 = ({ Value t106766 = get(q2_54033, NM(302), SITE(70326)); (num(t106766) - num(get(q2_54033, NM(7), SITE(70327)))); }); (t106767 / num(get(q2_54033, NM(152), SITE(70328)))); })), Value(({ double t106769 = ({ Value t106768 = get(q2_54033, NM(186), SITE(70329)); (num(t106768) - num(get(q2_54033, NM(8), SITE(70330)))); }); (t106769 / num(get(q2_54033, NM(152), SITE(70331)))); })), Value(({ Value t106770 = get(q2_54033, NM(61), SITE(70332)); (num(t106770) / num(get(q2_54033, NM(152), SITE(70333)))); }))}) : (truthy(get(self, NM(15), SITE(70342))) ? listed({get(get(self, NM(846), SITE(70334)), NM(7), SITE(70335)), get(get(self, NM(846), SITE(70336)), NM(8), SITE(70337)), Value(({ double t106774 = (num(get(get(self, NM(846), SITE(70338)), NM(61), SITE(70339))) * 1.17); (t106774 * num(({ const Value t106773 = ({ Value t106772 = G.CLEAN_180; element(t106772, ({ const Value t106771[] = {get(get(self, NM(1137), SITE(70340)), NM(495), SITE(70341))}; call(G.bodyOf_127, undefined, t106771, uint32_t(1)); })); }); truthy(t106773) ? t106773 : Value(1.0); }))); }))}) : null)); set(self, NM(219), t106775, SITE(70344)); t106775; });
(void)({ const Value t106776 = x_54030; invoke(t106776, NM(35), SITE(70345), nullptr, uint32_t(0)); });
if (truthy(get(q2_54033, NM(61), SITE(70346)))) {
{
(void)({ const Value t106777 = x_54030; invoke(t106777, NM(119), SITE(70347), nullptr, uint32_t(0)); });
(void)({ const Value t106778 = x_54030; ({ const Value t106779[] = {get(q2_54033, NM(302), SITE(70348)), get(q2_54033, NM(186), SITE(70349)), get(q2_54033, NM(61), SITE(70350)), Value(0.0), Value(G.TAU2_135)}; invoke(t106778, NM(275), SITE(70351), t106779, uint32_t(5)); }); });
(void)({ const Value t106780 = x_54030; invoke(t106780, NM(121), SITE(70352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106781 = x_54030; ({ const Value t106782[] = {get(q2_54033, NM(7), SITE(70353)), get(q2_54033, NM(8), SITE(70354))}; invoke(t106781, NM(187), SITE(70355), t106782, uint32_t(2)); }); });
(void)({ const Value t106783 = x_54030; ({ const Value t106784[] = {get(q2_54033, NM(152), SITE(70356)), get(q2_54033, NM(152), SITE(70357))}; invoke(t106783, NM(188), SITE(70358), t106784, uint32_t(2)); }); });
(void)({ const Value t106785[] = {get(q2_54033, NM(152), SITE(70359)), i_54034}; call(f3_54032, undefined, t106785, uint32_t(2)); });
(void)({ const Value t106786 = x_54030; invoke(t106786, NM(40), SITE(70360), nullptr, uint32_t(0)); });
return undefined;
}
// function 7374
Value w7653(const Call& c) { (void)c;     Value c2_54208 = c[0]; 
return element(c2_54208, 0.0);
}
// wedge 7564
Value w7687(const Call& c) { (void)c;     Value p_54346 = c[0]; Value x_54347 = c[1]; Value y_54348 = c[2]; Value r0_54349 = c[3]; Value r12_54350 = c[4]; Value a2_54351 = c[5]; Value b_54352 = c[6]; Value c2_54353 = c[7]; 
Value q2_54354 = get(p_54346, NM(7), SITE(71113));
(void)({ const Value t107483 = c2_54353; set(q2_54354, NM(27), t107483, SITE(71114)); t107483; });
(void)({ const Value t107484 = q2_54354; invoke(t107484, NM(119), SITE(71115), nullptr, uint32_t(0)); });
(void)({ const Value t107485 = q2_54354; ({ const Value t107486[] = {x_54347, y_54348, r12_54350, a2_54351, b_54352}; invoke(t107485, NM(275), SITE(71116), t107486, uint32_t(5)); }); });
(void)({ const Value t107487 = q2_54354; ({ const Value t107488[] = {x_54347, y_54348, r0_54349, b_54352, a2_54351, Value(true)}; invoke(t107487, NM(275), SITE(71117), t107488, uint32_t(6)); }); });
(void)({ const Value t107489 = q2_54354; invoke(t107489, NM(277), SITE(71118), nullptr, uint32_t(0)); });
(void)({ const Value t107490 = q2_54354; invoke(t107490, NM(204), SITE(71119), nullptr, uint32_t(0)); });
return undefined;
}
// step 8415
Value w7787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54817 = c[0]; Value dt_54818 = c[1]; 
Value on14_54819 = ({ const Value t108474[] = {t_54817}; call(G.lit_238, undefined, t108474, uint32_t(1)); });
if (truthy(get(self, NM(1390), SITE(72019)))) {
{
(void)({ const Value t108475 = on14_54819; set(self, NM(220), t108475, SITE(72020)); t108475; });
}
} else {
if (truthy(({ const Value t108476 = on14_54819; !truthy(t108476) ? t108476 : Value(!truthy(get(self, NM(220), SITE(72021)))); }))) {
(void)({ const double t108477 = 1.5; set(self, NM(665), Value(t108477), SITE(72022)); t108477; });
}
}
(void)({ const Value t108478 = on14_54819; set(self, NM(220), t108478, SITE(72023)); t108478; });
if (less(get(self, NM(665), SITE(72024)), Value(0.0), 1)) {
(void)({ const Value t108479 = self; const Value t108481 = get(t108479, NM(665), SITE(72025)); const double t108482 = (num(t108481) - num(dt_54818)); set(t108479, NM(665), Value(t108482), SITE(72026)); t108482; });
}
double sw_54820 = (less(get(self, NM(665), SITE(72028)), Value(0.3), 1) ? std::sin((num(({ const Value t108483[] = {Value(((1.5 - num(get(self, NM(665), SITE(72027)))) / 1.2))}; call(G.clamp3_188, undefined, t108483, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_54821 = ({ const Value t108484 = get(self, NM(1390), SITE(72029)); truthy(t108484) ? t108484 : Value(less(dt_54818, Value(0.3), 1)); });
(void)({ const double t108485 = 0.0; set(self, NM(1390), Value(t108485), SITE(72030)); t108485; });
(void)({ const Value t108486 = self; const Value t108488 = get(t108486, NM(474), SITE(72031)); const Value t108489 = add(t108488, Value(((std::fabs(num(({ const Value t108490 = get(t_54817, NM(1991), SITE(72032)); truthy(t108490) ? t108490 : Value(0.0); }))) * num(dt_54818)) / 3600.0))); set(t108486, NM(474), t108489, SITE(72033)); t108489; });
Value v_54822 = get(self, NM(296), SITE(72034));
for (Walk t108491(get(self, NM(207), SITE(72035))); t108491.next();) { Value c2_54825 = t108491.now();
{
if (!truthy(get(c2_54825, NM(296), SITE(72036)))) {
continue;
}
if (truthy(get(c2_54825, NM(2176), SITE(72037)))) {
{
bool wheel6_54826 = (equal(get(c2_54825, NM(152), SITE(72038)), TX(5465)) && equal(get(c2_54825, NM(2729), SITE(72039)), TX(5482)));
Value aim3_54827 = (truthy(({ const Value t108494 = on14_54819; truthy(t108494) ? t108494 : Value(wheel6_54826); })) ? ({ const Value t108492 = c2_54825; ({ const Value t108493[] = {t_54817}; invoke(t108492, NM(296), SITE(72040), t108493, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t108495 = get(c2_54825, NM(665), SITE(72041)); !truthy(t108495) ? t108495 : Value(sw_54820); }))) {
(void)(aim3_54827 = Value(({ Value t108496 = aim3_54827; Jmax(num(t108496), (sw_54820 * num(get(c2_54825, NM(320), SITE(72042))))); })));
}
(void)(aim3_54827 = Value(({ Value t108497 = aim3_54827; Jmin(num(t108497), (num(get(c2_54825, NM(320), SITE(72043))) * 1.02)); })));
if (truthy(quick2_54821)) {
{
(void)({ const Value t108498 = aim3_54827; set(c2_54825, NM(2779), t108498, SITE(72044)); t108498; });
(void)({ const double t108499 = 0.0; set(c2_54825, NM(1190), Value(t108499), SITE(72045)); t108499; });
}
} else {
{
const Value t108502 = listOf(({ const Value t108501 = ({ Value t108500 = G.MOVE2_206; element(t108500, get(c2_54825, NM(2729), SITE(72046))); }); truthy(t108501) ? t108501 : get(G.MOVE2_206, NM(366), SITE(72047)); })); Value q2_54828 = element(t108502, 0.0); Value z_54829 = element(t108502, 1.0); double m3_54830 = std::ceil((Jmin(num(dt_54818), 0.1) / 0.008)); double e_54831 = (Jmin(num(dt_54818), 0.1) / m3_54830);
{ double i_54832 = 0.0;
for (; (i_54832 < m3_54830); (i_54832 = (i_54832 + 1.0))) {
{
(void)({ const Value t108504 = c2_54825; const Value t108506 = get(t108504, NM(1190), SITE(72048)); const Value t108507 = add(t108506, Value((({ double t108511 = ({ double t108509 = (num(q2_54828) * num(q2_54828)); (t108509 * ({ Value t108508 = aim3_54827; (num(t108508) - num(get(c2_54825, NM(2779), SITE(72049)))); })); }); (t108511 - ({ double t108510 = ((2.0 * num(z_54829)) * num(q2_54828)); (t108510 * num(get(c2_54825, NM(1190), SITE(72050)))); })); }) * e_54831))); set(t108504, NM(1190), t108507, SITE(72051)); t108507; });
(void)({ const Value t108512 = c2_54825; const Value t108514 = get(t108512, NM(2779), SITE(72052)); const Value t108515 = add(t108514, Value((num(get(c2_54825, NM(1190), SITE(72053))) * e_54831))); set(t108512, NM(2779), t108515, SITE(72054)); t108515; });
}
} }
if (!(std::fabs(num(get(c2_54825, NM(2779), SITE(72055)))) < 1000000.0)) {
{
(void)({ const Value t108516 = aim3_54827; set(c2_54825, NM(2779), t108516, SITE(72056)); t108516; });
(void)({ const double t108517 = 0.0; set(c2_54825, NM(1190), Value(t108517), SITE(72057)); t108517; });
}
}
}
}
}
} else {
{
Value aim3_54833 = (truthy(on14_54819) ? ({ const Value t108518[] = {({ const Value t108519 = c2_54825; ({ const Value t108520[] = {t_54817, get(self, NM(2431), SITE(72058))}; invoke(t108519, NM(296), SITE(72059), t108520, uint32_t(2)); }); }), element(get(c2_54825, NM(103), SITE(72060)), 0.0), element(get(c2_54825, NM(103), SITE(72061)), 1.0)}; call(G.clamp3_188, undefined, t108518, uint32_t(3)); }) : ({ const Value t108521 = get(c2_54825, NM(723), SITE(72062)); !t108521.none() ? t108521 : element(get(c2_54825, NM(103), SITE(72063)), 0.0); }));
if (truthy(({ const Value t108522 = get(c2_54825, NM(665), SITE(72064)); !truthy(t108522) ? t108522 : Value(sw_54820); }))) {
(void)(aim3_54833 = Value(({ Value t108524 = aim3_54833; Jmax(num(t108524), num(({ const Value t108523[] = {element(get(c2_54825, NM(103), SITE(72065)), 0.0), element(get(c2_54825, NM(103), SITE(72066)), 1.0), Value(sw_54820)}; call(G.mix2_189, undefined, t108523, uint32_t(3)); }))); })));
}
(void)({ const Value t108528 = (truthy(quick2_54821) ? aim3_54833 : ({ Value t108527 = get(c2_54825, NM(2779), SITE(72067)); add(t108527, Value(({ double t108526 = ({ Value t108525 = aim3_54833; (num(t108525) - num(get(c2_54825, NM(2779), SITE(72068)))); }); (t108526 * Jmin(1.0, (num(dt_54818) * num(get(c2_54825, NM(806), SITE(72069)))))); }))); })); set(c2_54825, NM(2779), t108528, SITE(72070)); t108528; });
}
}
}
}
double f3_54823 = (truthy(quick2_54821) ? 1.0 : Jmin(1.0, (num(dt_54818) * 14.0)));
(void)({ const Value t108529 = v_54822; const Value t108531 = get(t108529, NM(0), SITE(72071)); const Value t108532 = add(t108531, Value((({ Value t108534 = ({ const Value t108533 = get(t_54817, NM(0), SITE(72072)); truthy(t108533) ? t108533 : Value(0.0); }); (num(t108534) - num(get(v_54822, NM(0), SITE(72073)))); }) * f3_54823))); set(t108529, NM(0), t108532, SITE(72074)); t108532; });
double s2_54824 = ({ double t108536 = std::fabs(num(({ const Value t108535 = get(t_54817, NM(1991), SITE(72075)); truthy(t108535) ? t108535 : Value(0.0); }))); (t108536 * num(get(G.U_21, NM(152), SITE(72076)))); });
if ((std::fabs((s2_54824 - num(get(v_54822, NM(1110), SITE(72077))))) > 0.62)) {
(void)({ const double t108537 = Jround(s2_54824); set(v_54822, NM(1110), Value(t108537), SITE(72078)); t108537; });
}
(void)({ const Value t108538 = (equal(get(t_54817, NM(38), SITE(72081)), Value((-1.0))) ? TX(17) : (!truthy(get(t_54817, NM(38), SITE(72080))) ? TX(18) : Value(toStr(get(t_54817, NM(38), SITE(72079)))))); set(v_54822, NM(38), t108538, SITE(72082)); t108538; });
(void)({ const Value t108540 = ({ const Value t108539 = get(t_54817, NM(2694), SITE(72083)); !t108539.none() ? t108539 : Value(20.0); }); set(v_54822, NM(1592), t108540, SITE(72084)); t108540; });
(void)({ const Value t108542 = ({ const Value t108541 = get(t_54817, NM(2533), SITE(72085)); !t108541.none() ? t108541 : Value(20.0); }); set(v_54822, NM(2533), t108542, SITE(72086)); t108542; });
(void)({ const Value t108544 = ({ const Value t108543 = get(t_54817, NM(2054), SITE(72087)); truthy(t108543) ? t108543 : Value(0.0); }); set(v_54822, NM(2054), t108544, SITE(72088)); t108544; });
(void)({ const Value t108548 = ({ const Value t108545[] = {({ const Value t108546 = get(G.KIND_205, NM(710), SITE(72089)); ({ const Value t108547[] = {t_54817, get(self, NM(2431), SITE(72090))}; invoke(t108546, NM(296), SITE(72091), t108547, uint32_t(2)); }); })}; call(G.clamp3_188, undefined, t108545, uint32_t(1)); }); set(v_54822, NM(710), t108548, SITE(72092)); t108548; });
(void)({ const Value t108549 = get(self, NM(24), SITE(72093)); set(v_54822, NM(24), t108549, SITE(72094)); t108549; });
(void)({ const Value t108550 = get(self, NM(13), SITE(72095)); set(v_54822, NM(130), t108550, SITE(72096)); t108550; });
(void)({ const double t108551 = (less(get(G.U_21, NM(152), SITE(72097)), Value(1.0), 0) ? 220.0 : 350.0); set(v_54822, NM(2776), Value(t108551), SITE(72098)); t108551; });
(void)({ const Value t108552 = (less(get(t_54817, NM(2620), SITE(72101)), Value(0.0), 1) ? get(t_54817, NM(2620), SITE(72099)) : Value((num(get(self, NM(24), SITE(72100))) * 0.985))); set(v_54822, NM(2071), t108552, SITE(72102)); t108552; });
return undefined;
}
// noise 9042
Value w7871(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55090 = c[0]; Value k_55091 = c[1]; Value x_55092 = c[2]; 
double i_55093 = std::floor(num(x_55092));
return Value(((num(({ const Value t109380[] = {({ const Value t109381[] = {seed2_55090, k_55091, Value(i_55093)}; call(G.hash_268, undefined, t109381, uint32_t(3)); }), ({ const Value t109382[] = {seed2_55090, k_55091, Value((i_55093 + 1.0))}; call(G.hash_268, undefined, t109382, uint32_t(3)); }), ({ const Value t109383[] = {Value((num(x_55092) - i_55093))}; call(G.S2_266, undefined, t109383, uint32_t(1)); })}; call(G.mix3_265, undefined, t109380, uint32_t(3)); })) * 2.0) - 1.0));
}
// rungs 12123
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56303 = c[0]; Value x02_56304 = c[1]; Value x12_56305 = c[2]; Value y02_56306 = c[3]; Value y12_56307 = c[4]; Value t111887 = c[5]; if (t111887.undef()) t111887 = Value(6.0); Value n3_56308 = t111887; Value t111888 = c[6]; if (t111888.undef()) t111888 = TX(152); Value col_56309 = t111888; 
for (Walk t111889(listed({x02_56304, x12_56305})); t111889.next();) { Value x_56310 = t111889.now();
(void)({ const Value t111890 = P15_56303; ({ const Value t111891[] = {glue({TX(89), x_56310, TX(1), y02_56306, TX(69), x_56310, TX(1), y12_56307}), Value(2.4), col_56309, Value(1.0)}; invoke(t111890, NM(117), SITE(74152), t111891, uint32_t(4)); }); });
}
{ double i_56311 = 0.0;
for (; less(Value(i_56311), n3_56308, 0); (i_56311 = (i_56311 + 1.0))) {
{
Value y_56312 = ({ const Value t111893[] = {({ const Value t111894[] = {y02_56306, y12_56307, Value(((i_56311 + 0.5) / num(n3_56308)))}; call(G.I_443, undefined, t111894, uint32_t(3)); })}; call(G.N2_442, undefined, t111893, uint32_t(1)); });
(void)({ const Value t111895 = P15_56303; ({ const Value t111896[] = {glue({TX(89), x02_56304, TX(1), y_56312, TX(69), x12_56305, TX(1), y_56312}), Value(1.9), col_56309, Value(1.0)}; invoke(t111895, NM(117), SITE(74153), t111896, uint32_t(4)); }); });
(void)({ const Value t111897 = P15_56303; ({ const Value t111898[] = {glue({TX(89), x02_56304, TX(1), Value((num(y_56312) - 1.0)), TX(69), x12_56305, TX(1), Value((num(y_56312) - 1.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t111897, NM(117), SITE(74154), t111898, uint32_t(4)); }); });
}
} }
return undefined;
}
// discs 12432
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56368 = c[0]; Value x_56369 = c[1]; Value r4_56370 = c[2]; Value l_56371 = c[3]; Value t112248 = c[4]; if (t112248.undef()) t112248 = TX(119); Value rim4_56372 = t112248; 
for (Walk t112249(l_56371); t112249.next();) { const Value t112250 = listOf(t112249.now()); Value k_56373 = element(t112250, 0.0); Value y_56374 = element(t112250, 1.0);
{
(void)({ const Value t112251 = P15_56368; ({ const Value t112252[] = {({ const Value t112253[] = {x_56369, y_56374, add(r4_56370, Value(1.3))}; call(G.ov3_446, undefined, t112253, uint32_t(3)); }), rim4_56372}; invoke(t112251, NM(129), SITE(74247), t112252, uint32_t(2)); }); });
(void)({ const Value t112254 = P15_56368; ({ const Value t112255[] = {k_56373, ({ const Value t112256[] = {x_56369, y_56374, r4_56370}; call(G.ov3_446, undefined, t112256, uint32_t(3)); })}; invoke(t112254, NM(133), SITE(74248), t112255, uint32_t(2)); }); });
if (truthy(({ const Value t112257[] = {P15_56368}; call(G.dim_454, undefined, t112257, uint32_t(1)); }))) {
(void)({ const Value t112258 = P15_56368; ({ const Value t112259[] = {({ const Value t112260[] = {x_56369, y_56374, r4_56370}; call(G.ov3_446, undefined, t112260, uint32_t(3)); }), Value((num(y_56374) - num(r4_56370))), add(y_56374, r4_56370), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t112258, NM(135), SITE(74249), t112259, uint32_t(4)); }); });
}
}
}
return undefined;
}
// nose 13364
Value w8231(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56519 = c[0]; 
(void)f115(P15_56519, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t113396 = ({ const Value t113395[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t113395, uint32_t(4)); }); f97(P15_56519, t113396, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t113397 = P15_56519; ({ const Value t113398[] = {TX(143), ({ const Value t113399[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t113399, uint32_t(5)); })}; invoke(t113397, NM(133), SITE(74571), t113398, uint32_t(2)); }); });
(void)({ const Value t113400 = P15_56519; ({ const Value t113401[] = {({ const Value t113402[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx3_445, undefined, t113402, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113400, NM(117), SITE(74572), t113401, uint32_t(4)); }); });
(void)({ const Value t113403[] = {P15_56519, ({ const Value t113404[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t113404, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole_470, undefined, t113403, uint32_t(4)); });
(void)({ const Value t113405[] = {P15_56519, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7234, undefined, t113405, uint32_t(6)); });
(void)({ const Value t113406[] = {P15_56519, Value(44.0)}; call(G.keip_516, undefined, t113406, uint32_t(2)); });
return undefined;
}
// back 15825
Value w8410(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57005 = c[0]; 
for (Walk t116027(listed({Value((-34.0)), Value(34.0)})); t116027.next();) { Value x_57007 = t116027.now();
{
(void)f142(P15_57005, x_57007, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t116028 = P15_57005; ({ const Value t116029[] = {({ const Value t116030[] = {Value((num(x_57007) - 25.0)), Value(72.0), add(x_57007, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116030, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t116028, NM(116), SITE(75463), t116029, uint32_t(2)); }); });
{ double i_57008 = 0.0;
for (; (i_57008 < 5.0); (i_57008 = (i_57008 + 1.0))) {
(void)({ const Value t116032 = P15_57005; ({ const Value t116033[] = {glue({TX(89), Value((num(x_57007) - 23.0)), TX(1), Value((80.0 + (i_57008 * 9.0))), TX(69), add(x_57007, Value(23.0)), TX(1), Value((80.0 + (i_57008 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t116032, NM(117), SITE(75464), t116033, uint32_t(4)); }); });
} }
(void)({ const Value t116034 = P15_57005; ({ const Value t116035[] = {({ const Value t116036[] = {Value((num(x_57007) - 25.0)), Value(72.0), add(x_57007, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116036, uint32_t(5)); }), Value(2.2), TX(152), Value(1.0)}; invoke(t116034, NM(117), SITE(75465), t116035, uint32_t(4)); }); });
}
}
Value t_57006 = ({ const Value t116037[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t116037, uint32_t(5)); });
(void)({ const Value t116038 = P15_57005; ({ const Value t116039[] = {t_57006, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t116038, NM(116), SITE(75466), t116039, uint32_t(2)); }); });
(void)({ const Value t116040 = P15_57005; ({ const Value t116041[] = {t_57006, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116040, NM(127), SITE(75467), t116041, uint32_t(4)); }); });
for (Walk t116042(listed({Value((-20.0)), Value(18.0)})); t116042.next();) { Value x_57009 = t116042.now();
(void)({ const Value t116043 = P15_57005; ({ const Value t116044[] = {glue({TX(89), x_57009, TX(7234), add(x_57009, Value(3.0)), TX(7235)}), Value(0.6), TX(70), Value(0.4)}; invoke(t116043, NM(117), SITE(75468), t116044, uint32_t(4)); }); });
}
(void)({ const Value t116045 = P15_57005; ({ const Value t116046[] = {t_57006, Value(0.6), TX(70), Value(0.7)}; invoke(t116045, NM(117), SITE(75469), t116046, uint32_t(4)); }); });
(void)({ const Value t116047[] = {P15_57005, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(7137), Value(false), Value(2.0)}; call(G.lam_7231, undefined, t116047, uint32_t(5)); });
(void)({ const Value t116048 = P15_57005; ({ const Value t116049[] = {({ const Value t116050[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t116050, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116048, NM(116), SITE(75470), t116049, uint32_t(3)); }); });
return undefined;
}
// k 17145
Value f8488(Value q2_57305, Value x_57303) { Globals& G = *now_; 
return ({ const Value t118354[] = {Value((num(x_57303) * (0.94 + ((num(q2_57305) - 21.0) * 0.0019))))}; call(G.n2_574, undefined, t118354, uint32_t(1)); });
}
// arc 23792
Value w8639(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_57972 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57968 = c.fn->held_()[2]; const Value B14_57970 = c.fn->held_()[3]; const Value P15_57971 = c.fn->held_()[4];  Value x_57999 = c[0]; Value y_58000 = c[1]; Value r4_58001 = c[2]; Value a3_58002 = c[3]; Value b2_58003 = c[4]; Value cc_58004 = c[5]; 
double d_58005 = (num(b2_58003) - num(a3_58002));
if (truthy(({ const Value t121580 = cc_58004; !truthy(t121580) ? t121580 : Value((d_58005 > 0.0)); }))) {
(void)(d_58005 = ({ double t121581 = d_58005; (t121581 - G.TAU6_678); }));
}
if ((!truthy(cc_58004) && (d_58005 < 0.0))) {
(void)(d_58005 = ({ double t121582 = d_58005; (t121582 + G.TAU6_678); }));
}
{ double i_58006 = 0.0;
for (; (i_58006 <= 8.0); (i_58006 = (i_58006 + 1.0))) {
(void)({ Value t121588 = ({ Value t121585 = add(x_57999, ox_57972->v); add(t121585, Value((num(r4_58001) * std::cos(num(add(a3_58002, Value((({ double t121584 = d_58005; (t121584 * i_58006); }) / 8.0)))))))); }); f8634(t121588, ({ Value t121587 = add(y_58000, oy_57973->v); add(t121587, Value((num(r4_58001) * std::sin(num(add(a3_58002, Value((({ double t121586 = d_58005; (t121586 * i_58006); }) / 8.0)))))))); }), B14_57970, P15_57971); });
} }
(void)({ const Value t121589 = p_57968; ({ const Value t121590[] = {add(x_57999, ox_57972->v), add(y_58000, oy_57973->v), r4_58001, a3_58002, b2_58003, cc_58004}; invoke(t121589, NM(275), SITE(77508), t121590, uint32_t(6)); }); });
return undefined;
}
// function 24037
Value w8683(const Call& c) { (void)c;   const Value h4_58087 = c.fn->held_()[0];  Value n3_58088 = c[0]; 
return ({ const Value t121835[] = {({ const Value t121836 = h4_58087; ({ const Value t121837[] = {n3_58088, add(n3_58088, Value(2.0))}; invoke(t121836, NM(74), SITE(77681), t121837, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77680)), undefined, t121835, uint32_t(2)); });
}
// R 25403
Value w8695(const Call& c) { (void)c;     Value n3_58122 = c[0]; 
return Value((Jround((num(n3_58122) * 100.0)) / 100.0));
}
// rear 26045
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58368 = c[0]; 
(void)({ const Value t123181 = P15_58368; ({ const Value t123182[] = {({ const Value t123183[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box4_742, undefined, t123183, uint32_t(4)); }), TX(70)}; invoke(t123181, NM(116), SITE(78116), t123182, uint32_t(2)); }); });
(void)({ const Value t123184 = P15_58368; ({ const Value t123185[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t123184, NM(150), SITE(78117), t123185, uint32_t(3)); }); });
(void)({ const Value t123186 = P15_58368; ({ const Value t123187[] = {({ const Value t123188[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123188, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t123186, NM(127), SITE(78118), t123187, uint32_t(4)); }); });
(void)({ const Value t123189 = P15_58368; ({ const Value t123190[] = {({ const Value t123191[] = {G.E56r_761}; call(G.half_737, undefined, t123191, uint32_t(1)); }), TX(119)}; invoke(t123189, NM(116), SITE(78119), t123190, uint32_t(2)); }); });
(void)({ const Value t123192 = P15_58368; ({ const Value t123193[] = {({ const Value t123194[] = {TX(8383)}; call(G.half_737, undefined, t123194, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t123192, NM(127), SITE(78120), t123193, uint32_t(4)); }); });
(void)({ const Value t123195 = P15_58368; ({ const Value t123196[] = {({ const Value t123197[] = {TX(8384)}; call(G.arch_738, undefined, t123197, uint32_t(1)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t123195, NM(117), SITE(78121), t123196, uint32_t(4)); }); });
(void)({ const Value t123198 = P15_58368; ({ const Value t123199[] = {({ const Value t123200[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t123200, uint32_t(5)); }), TX(70)}; invoke(t123198, NM(116), SITE(78122), t123199, uint32_t(2)); }); });
(void)({ const Value t123201 = P15_58368; ({ const Value t123202[] = {({ const Value t123203[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box4_742, undefined, t123203, uint32_t(5)); }), TX(70)}; invoke(t123201, NM(116), SITE(78123), t123202, uint32_t(2)); }); });
(void)({ const Value t123204 = P15_58368; ({ const Value t123205[] = {({ const Value t123206[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box4_742, undefined, t123206, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t123204, NM(127), SITE(78124), t123205, uint32_t(4)); }); });
(void)({ const Value t123207 = P15_58368; ({ const Value t123208[] = {({ const Value t123209[] = {TX(8385)}; call(G.shut_739, undefined, t123209, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t123207, NM(135), SITE(78125), t123208, uint32_t(4)); }); });
(void)({ const Value t123210 = P15_58368; ({ const Value t123211[] = {({ const Value t123212[] = {TX(8386)}; call(G.run2_740, undefined, t123212, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123210, NM(128), SITE(78126), t123211, uint32_t(4)); }); });
(void)({ const Value t123213 = P15_58368; ({ const Value t123214[] = {({ const Value t123215[] = {TX(8387)}; call(G.half_737, undefined, t123215, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t123213, NM(127), SITE(78127), t123214, uint32_t(4)); }); });
Value b_58369 = ({ const Value t123216[] = {TX(8388)}; call(G.half_737, undefined, t123216, uint32_t(1)); });
(void)({ const Value t123217 = P15_58368; ({ const Value t123218[] = {b_58369}; invoke(t123217, NM(116), SITE(78128), t123218, uint32_t(1)); }); });
(void)({ const Value t123219 = P15_58368; ({ const Value t123220[] = {b_58369, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.2), TX(1971), Value(0.4)}), listed({Value(0.42), TX(1971), Value(0.05)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.82), TX(113), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123219, NM(127), SITE(78129), t123220, uint32_t(4)); }); });
(void)({ const Value t123221 = P15_58368; ({ const Value t123222[] = {b_58369, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.08), TX(1971), Value(0.25)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.92), TX(1971), Value(0.25)}), listed({Value(1.0), TX(1971), Value(0.65)})})}; invoke(t123221, NM(131), SITE(78130), t123222, uint32_t(4)); }); });
(void)({ const Value t123223 = P15_58368; ({ const Value t123224[] = {({ const Value t123225[] = {TX(8389)}; call(G.half_737, undefined, t123225, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.75), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123223, NM(127), SITE(78131), t123224, uint32_t(4)); }); });
(void)({ const Value t123226 = P15_58368; ({ const Value t123227[] = {({ const Value t123228[] = {TX(8390)}; call(G.arch_738, undefined, t123228, uint32_t(1)); }), Value(0.45), TX(123), Value(0.28)}; invoke(t123226, NM(117), SITE(78132), t123227, uint32_t(4)); }); });
(void)({ const Value t123229 = P15_58368; ({ const Value t123230[] = {({ const Value t123231[] = {TX(8391)}; call(G.run2_740, undefined, t123231, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123229, NM(128), SITE(78133), t123230, uint32_t(4)); }); });
(void)({ const Value t123232 = P15_58368; ({ const Value t123233[] = {({ const Value t123234[] = {TX(8392)}; call(G.run2_740, undefined, t123234, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123232, NM(128), SITE(78134), t123233, uint32_t(4)); }); });
(void)({ const Value t123235 = P15_58368; ({ const Value t123236[] = {({ const Value t123237[] = {TX(8393)}; call(G.half_737, undefined, t123237, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123235, NM(127), SITE(78135), t123236, uint32_t(4)); }); });
(void)({ const Value t123238 = P15_58368; ({ const Value t123239[] = {({ const Value t123240[] = {TX(8394)}; call(G.arch_738, undefined, t123240, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t123238, NM(117), SITE(78136), t123239, uint32_t(4)); }); });
(void)({ const Value t123241 = P15_58368; ({ const Value t123242[] = {({ const Value t123243[] = {TX(8395)}; call(G.arch_738, undefined, t123243, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123241, NM(117), SITE(78137), t123242, uint32_t(4)); }); });
(void)({ const Value t123244 = P15_58368; ({ const Value t123245[] = {({ const Value t123246[] = {TX(8396)}; call(G.arch_738, undefined, t123246, uint32_t(1)); }), Value(0.4), TX(123), Value(0.3)}; invoke(t123244, NM(117), SITE(78138), t123245, uint32_t(4)); }); });
(void)({ const Value t123247 = P15_58368; ({ const Value t123248[] = {({ const Value t123249[] = {TX(8397)}; call(G.half_737, undefined, t123249, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t123247, NM(127), SITE(78139), t123248, uint32_t(4)); }); });
(void)({ const Value t123250 = P15_58368; ({ const Value t123251[] = {({ const Value t123252[] = {TX(8398)}; call(G.half_737, undefined, t123252, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1971), Value(0.12)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t123250, NM(127), SITE(78140), t123251, uint32_t(4)); }); });
(void)({ const Value t123253 = P15_58368; ({ const Value t123254[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t123253, NM(136), SITE(78141), t123254, uint32_t(4)); }); });
(void)({ const Value t123255 = P15_58368; ({ const Value t123256[] = {({ const Value t123257[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov4_741, undefined, t123257, uint32_t(3)); }), TX(119)}; invoke(t123255, NM(116), SITE(78142), t123256, uint32_t(2)); }); });
(void)({ const Value t123258 = P15_58368; ({ const Value t123259[] = {({ const Value t123260[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box4_742, undefined, t123260, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t123258, NM(116), SITE(78143), t123259, uint32_t(3)); }); });
(void)({ const Value t123261 = P15_58368; ({ const Value t123262[] = {TX(287), ({ const Value t123263[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box4_742, undefined, t123263, uint32_t(5)); }), TX(6947)}; invoke(t123261, NM(133), SITE(78144), t123262, uint32_t(3)); }); });
Value L5_58370 = TX(8399);
(void)({ const Value t123264 = P15_58368; ({ const Value t123265[] = {({ const Value t123266[] = {TX(8400)}; call(G.shut_739, undefined, t123266, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123264, NM(129), SITE(78145), t123265, uint32_t(3)); }); });
(void)({ const Value t123267 = P15_58368; ({ const Value t123268[] = {TX(60), ({ const Value t123269[] = {L5_58370}; call(G.shut_739, undefined, t123269, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t123267, NM(133), SITE(78146), t123268, uint32_t(3)); }); });
(void)({ const Value t123270 = P15_58368; ({ const Value t123271[] = {TX(143), ({ const Value t123272[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov4_741, undefined, t123272, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123270, NM(133), SITE(78147), t123271, uint32_t(3)); }); });
(void)({ const Value t123273 = P15_58368; ({ const Value t123274[] = {TX(144), ({ const Value t123275[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov4_741, undefined, t123275, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t123273, NM(133), SITE(78148), t123274, uint32_t(3)); }); });
(void)({ const Value t123276 = P15_58368; ({ const Value t123277[] = {({ const Value t123278[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov4_741, undefined, t123278, uint32_t(4)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t123276, NM(128), SITE(78149), t123277, uint32_t(4)); }); });
(void)({ const Value t123279 = P15_58368; ({ const Value t123280[] = {({ const Value t123281[] = {L5_58370}; call(G.shut_739, undefined, t123281, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123279, NM(135), SITE(78150), t123280, uint32_t(4)); }); });
(void)({ const Value t123282 = P15_58368; ({ const Value t123283[] = {({ const Value t123284[] = {TX(8401)}; call(G.shut_739, undefined, t123284, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123282, NM(129), SITE(78151), t123283, uint32_t(2)); }); });
(void)({ const Value t123285 = P15_58368; ({ const Value t123286[] = {({ const Value t123287[] = {TX(8402)}; call(G.shut_739, undefined, t123287, uint32_t(1)); }), TX(70)}; invoke(t123285, NM(116), SITE(78152), t123286, uint32_t(2)); }); });
(void)({ const Value t123288 = P15_58368; ({ const Value t123289[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t123288, NM(153), SITE(78153), t123289, uint32_t(5)); }); });
(void)({ const Value t123290 = P15_58368; ({ const Value t123291[] = {({ const Value t123292[] = {TX(8403)}; call(G.run2_740, undefined, t123292, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123290, NM(128), SITE(78154), t123291, uint32_t(4)); }); });
(void)({ const Value t123293 = P15_58368; ({ const Value t123294[] = {({ const Value t123295[] = {TX(8404)}; call(G.run2_740, undefined, t123295, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123293, NM(128), SITE(78155), t123294, uint32_t(4)); }); });
return undefined;
}
// function 29764
Value w8913(const Call& c) { (void)c;     Value n3_59186 = c[0]; 
return Value(num(({ const Value t129123 = n3_59186; ({ const Value t129124[] = {Value(2.0)}; invoke(t129123, NM(437), SITE(80306), t129124, uint32_t(1)); }); })));
}
// knob 29825
Value w8929(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59252 = c[0]; Value x_59253 = c[1]; Value y_59254 = c[2]; Value r4_59255 = c[3]; Value t129231 = c[4]; if (t129231.undef()) t129231 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_59256 = t129231; 
(void)({ const Value t129232 = P15_59252; ({ const Value t129233[] = {({ const Value t129234[] = {x_59253, y_59254, r4_59255}; call(G.el_838, undefined, t129234, uint32_t(3)); }), TX(70)}; invoke(t129232, NM(116), SITE(80354), t129233, uint32_t(2)); }); });
(void)({ const Value t129235 = P15_59252; ({ const Value t129236[] = {({ const Value t129237[] = {x_59253, y_59254, Value((num(r4_59255) * 0.8))}; call(G.el_838, undefined, t129237, uint32_t(3)); }), col_59256}; invoke(t129235, NM(116), SITE(80355), t129236, uint32_t(2)); }); });
(void)({ const Value t129238 = P15_59252; ({ const Value t129239[] = {glue({TX(89), x_59253, TX(1), add(y_59254, Value((num(r4_59255) * 0.2))), TX(69), x_59253, TX(1), add(y_59254, Value((num(r4_59255) * 0.75)))}), Value((num(r4_59255) * 0.18)), TX(152), Value(0.8)}; invoke(t129238, NM(117), SITE(80356), t129239, uint32_t(4)); }); });
return undefined;
}
// X 30901
double f8971(double x_59482, Value s2_59479) { 
return (33.0 + (num(s2_59479) * x_59482));
}
// draw 31491
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59616 = c[0]; 
Value s2_59617 = TX(10116);
(void)({ const Value t132135 = P15_59616; ({ const Value t132136[] = {s2_59617, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t132135, NM(129), SITE(81474), t132136, uint32_t(2)); }); });
(void)({ const Value t132137 = P15_59616; ({ const Value t132138[] = {s2_59617, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t132137, NM(135), SITE(81475), t132138, uint32_t(4)); }); });
(void)({ const Value t132139 = P15_59616; ({ const Value t132140[] = {s2_59617, Value(0.35), TX(70), Value(0.8)}; invoke(t132139, NM(128), SITE(81476), t132140, uint32_t(4)); }); });
for (Walk t132141(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t132141.next();) { Value y_59620 = t132141.now();
(void)({ const Value t132142 = P15_59616; ({ const Value t132143[] = {({ const Value t132144[] = {Value(11.0), y_59620, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_837, undefined, t132144, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132142, NM(116), SITE(81477), t132143, uint32_t(2)); }); });
}
Value l_59618 = TX(10117);
(void)({ const Value t132145 = P15_59616; ({ const Value t132146[] = {l_59618, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132145, NM(116), SITE(81478), t132146, uint32_t(2)); }); });
(void)({ const Value t132147 = P15_59616; ({ const Value t132148[] = {l_59618, Value(0.4), TX(70), Value(0.8)}; invoke(t132147, NM(117), SITE(81479), t132148, uint32_t(4)); }); });
(void)({ const Value t132149[] = {P15_59616, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim2_848, undefined, t132149, uint32_t(5)); });
Value b_59619 = TX(10118);
(void)({ const Value t132150 = P15_59616; ({ const Value t132151[] = {b_59619, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132150, NM(116), SITE(81480), t132151, uint32_t(2)); }); });
(void)({ const Value t132152 = P15_59616; ({ const Value t132153[] = {b_59619, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t132152, NM(127), SITE(81481), t132153, uint32_t(4)); }); });
(void)({ const Value t132154 = P15_59616; ({ const Value t132155[] = {b_59619, Value(0.45), TX(70), Value(0.85)}; invoke(t132154, NM(117), SITE(81482), t132155, uint32_t(4)); }); });
(void)({ const Value t132156 = P15_59616; ({ const Value t132157[] = {({ const Value t132158[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_838, undefined, t132158, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t132156, NM(117), SITE(81483), t132157, uint32_t(4)); }); });
return undefined;
}
// pump 31514
Value w8993(const Call& c) { (void)c;     Value t_59623 = c[0]; 
return Value(!!truthy(get(t_59623, NM(2696), SITE(81486))));
}
// form 31515
Value w8996(const Call& c) { (void)c;     Value x_59627 = c[0]; Value y_59628 = c[1]; Value w_59629 = c[2]; Value h4_59630 = c[3]; 
double c2_59631 = (Jmin(num(w_59629), num(h4_59630)) * 0.24);
return glue({TX(89), Value(((num(x_59627) - (num(w_59629) / 2.0)) + c2_59631)), TX(1), Value((num(y_59628) - (num(h4_59630) / 2.0))), TX(2725), Value((num(w_59629) - (2.0 * c2_59631))), TX(155), Value(c2_59631), TX(1), Value(c2_59631), TX(2726), Value((num(h4_59630) - (2.0 * c2_59631))), TX(155), Value((-c2_59631)), TX(1), Value(c2_59631), TX(2725), Value(((2.0 * c2_59631) - num(w_59629))), TX(155), Value((-c2_59631)), TX(1), Value((-c2_59631)), TX(2726), Value(((2.0 * c2_59631) - num(h4_59630))), TX(91)});
}
// draw 32023
Value w9020(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59800 = c[0]; 
(void)({ const Value t132960 = P15_59800; ({ const Value t132961[] = {({ const Value t132962[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t132962, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t132960, NM(117), SITE(81800), t132961, uint32_t(4)); }); });
(void)({ const Value t132963 = P15_59800; ({ const Value t132964[] = {({ const Value t132965[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_805, undefined, t132965, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t132963, NM(117), SITE(81801), t132964, uint32_t(4)); }); });
(void)({ const Value t132966 = P15_59800; ({ const Value t132967[] = {({ const Value t132968[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_805, undefined, t132968, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t132966, NM(117), SITE(81802), t132967, uint32_t(4)); }); });
{ double i_59801 = 0.0;
for (; (i_59801 < 44.0); (i_59801 = (i_59801 + 1.0))) {
{
double a2_59802 = (i_59801 * 0.1428); double r4_59803 = (18.3 + (Jmod(i_59801, 3.0) * 0.35));
(void)({ const Value t132970 = P15_59800; ({ const Value t132971[] = {glue({TX(89), ({ const Value t132972 = Value((r4_59803 * std::cos(a2_59802))); ({ const Value t132973[] = {Value(2.0)}; invoke(t132972, NM(437), SITE(81803), t132973, uint32_t(1)); }); }), TX(1), ({ const Value t132974 = Value((r4_59803 * std::sin(a2_59802))); ({ const Value t132975[] = {Value(2.0)}; invoke(t132974, NM(437), SITE(81804), t132975, uint32_t(1)); }); }), TX(69), ({ const Value t132976 = Value((r4_59803 * std::cos((a2_59802 + 0.1)))); ({ const Value t132977[] = {Value(2.0)}; invoke(t132976, NM(437), SITE(81805), t132977, uint32_t(1)); }); }), TX(1), ({ const Value t132978 = Value((r4_59803 * std::sin((a2_59802 + 0.1)))); ({ const Value t132979[] = {Value(2.0)}; invoke(t132978, NM(437), SITE(81806), t132979, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t132970, NM(117), SITE(81807), t132971, uint32_t(4)); }); });
}
} }
for (Walk t132980(listed({Value(8.0), Value(172.0), Value(270.0)})); t132980.next();) { Value a2_59804 = t132980.now();
{
double c2_59805 = std::cos(((num(a2_59804) * M_PI) / 180.0)); double s2_59806 = std::sin(((num(a2_59804) * M_PI) / 180.0)); Value S44_59808 = glue({TX(89), f9021(4.0, 3.4, c2_59805, s2_59806), TX(124), f9021(9.0, 2.0, c2_59805, s2_59806), TX(67), f9021(13.0, 1.9, c2_59805, s2_59806), TX(67), f9021(18.2, 2.8, c2_59805, s2_59806), TX(69), f9021(18.2, (-2.8), c2_59805, s2_59806), TX(124), f9021(13.0, (-1.9), c2_59805, s2_59806), TX(67), f9021(9.0, (-2.0), c2_59805, s2_59806), TX(67), f9021(4.0, (-3.4), c2_59805, s2_59806), TX(91)});
(void)({ const Value t132981 = P15_59800; ({ const Value t132982[] = {S44_59808, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t132981, NM(116), SITE(81808), t132982, uint32_t(2)); }); });
(void)({ const Value t132983 = P15_59800; ({ const Value t132984[] = {S44_59808, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t132983, NM(117), SITE(81809), t132984, uint32_t(4)); }); });
(void)({ const Value t132985 = P15_59800; ({ const Value t132986[] = {glue({TX(89), f9021(11.0, 0.8, c2_59805, s2_59806), TX(69), f9021(15.4, 0.9, c2_59805, s2_59806), TX(69), f9021(15.4, (-0.9), c2_59805, s2_59806), TX(69), f9021(11.0, (-0.8), c2_59805, s2_59806), TX(91)}), TX(70)}; invoke(t132985, NM(116), SITE(81810), t132986, uint32_t(2)); }); });
}
}
(void)({ const Value t132987 = P15_59800; ({ const Value t132988[] = {({ const Value t132989[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t132989, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t132987, NM(116), SITE(81811), t132988, uint32_t(2)); }); });
(void)({ const Value t132990 = P15_59800; ({ const Value t132991[] = {({ const Value t132992[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t132992, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t132990, NM(127), SITE(81812), t132991, uint32_t(4)); }); });
(void)({ const Value t132993 = P15_59800; ({ const Value t132994[] = {({ const Value t132995[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t132995, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132993, NM(117), SITE(81813), t132994, uint32_t(4)); }); });
(void)({ const Value t132996 = P15_59800; ({ const Value t132997[] = {({ const Value t132998[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_805, undefined, t132998, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t132996, NM(117), SITE(81814), t132997, uint32_t(4)); }); });
(void)({ const Value t132999 = P15_59800; ({ const Value t133000[] = {({ const Value t133001[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_805, undefined, t133001, uint32_t(3)); }), TX(152)}; invoke(t132999, NM(116), SITE(81815), t133000, uint32_t(2)); }); });
(void)({ const Value t133002 = P15_59800; ({ const Value t133003[] = {({ const Value t133004[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_805, undefined, t133004, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t133002, NM(116), SITE(81816), t133003, uint32_t(2)); }); });
return undefined;
}
// bonnet 32162
Value w9024(const Call& c) { (void)c;     Value P15_59835 = c[0]; 
Value N8_59836 = TX(10341); Value T6_59837 = ({ const Value t133198 = N8_59836; ({ const Value t133199[] = {Value(0.0), Value((-2.0))}; invoke(t133198, NM(74), SITE(81895), t133199, uint32_t(2)); }); });
(void)({ const Value t133200 = P15_59835; ({ const Value t133201[] = {N8_59836, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133200, NM(127), SITE(81896), t133201, uint32_t(4)); }); });
(void)({ const Value t133202 = P15_59835; ({ const Value t133203[] = {T6_59837, Value(0.4), TX(123), Value(0.6)}; invoke(t133202, NM(117), SITE(81897), t133203, uint32_t(4)); }); });
(void)({ const Value t133204 = P15_59835; ({ const Value t133205[] = {TX(10342), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133204, NM(127), SITE(81898), t133205, uint32_t(4)); }); });
(void)({ const Value t133206 = P15_59835; ({ const Value t133207[] = {TX(10343), Value(0.8), TX(281), Value(0.4)}; invoke(t133206, NM(117), SITE(81899), t133207, uint32_t(4)); }); });
for (Walk t133208(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t133208.next();) { const Value t133209 = listOf(t133208.now()); Value a2_59838 = element(t133209, 0.0); Value b_59839 = element(t133209, 1.0);
{ double i_59840 = 0.0;
for (; (i_59840 < 5.0); (i_59840 = (i_59840 + 1.0))) {
(void)({ const Value t133211 = P15_59835; ({ const Value t133212[] = {glue({TX(89), Value((num(a2_59838) - (6.0 * num(b_59839)))), TX(1), Value(((-12.4) - (i_59840 * 0.7))), TX(69), add(a2_59838, Value((9.0 * num(b_59839)))), TX(1), Value(((-12.6) - (i_59840 * 0.7)))}), Value(0.35), TX(281), Value(0.85)}; invoke(t133211, NM(117), SITE(81900), t133212, uint32_t(4)); }); });
} }
}
return undefined;
}
// q2 32861
Value f9044(Value p_60029, Value s2_60026) { 
return ({ const Value t134531 = p_60029; ({ const Value t134532[] = {Value(function(w9045, "", 1, {s2_60026}, 2))}; invoke(t134531, NM(16), SITE(82423), t134532, uint32_t(1)); }); });
}
// front 33423
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60171 = c[0]; 
(void)({ const Value t135424 = P15_60171; ({ const Value t135425[] = {({ const Value t135426[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135426, uint32_t(4)); }), TX(70)}; invoke(t135424, NM(116), SITE(82749), t135425, uint32_t(2)); }); });
(void)({ const Value t135427 = P15_60171; ({ const Value t135428[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135427, NM(150), SITE(82750), t135428, uint32_t(3)); }); });
(void)({ const Value t135429[] = {P15_60171, ({ const Value t135430[] = {G.E47f_893}; call(G.half_737, undefined, t135430, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135429, uint32_t(6)); });
(void)({ const Value t135431 = P15_60171; ({ const Value t135432[] = {({ const Value t135433[] = {TX(10765)}; call(G.half_737, undefined, t135433, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135431, NM(127), SITE(82751), t135432, uint32_t(4)); }); });
(void)({ const Value t135434[] = {P15_60171, ({ const Value t135435[] = {TX(10766)}; call(G.half_737, undefined, t135435, uint32_t(1)); }), ({ const Value t135436[] = {TX(10767)}; call(G.half_737, undefined, t135436, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane2_746, undefined, t135434, uint32_t(5)); });
(void)({ const Value t135437 = P15_60171; ({ const Value t135438[] = {({ const Value t135439[] = {TX(10768)}; call(G.run2_740, undefined, t135439, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t135437, NM(128), SITE(82752), t135438, uint32_t(4)); }); });
(void)({ const Value t135440 = P15_60171; ({ const Value t135441[] = {({ const Value t135442[] = {TX(10769)}; call(G.run2_740, undefined, t135442, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135440, NM(117), SITE(82753), t135441, uint32_t(4)); }); });
(void)({ const Value t135443 = P15_60171; ({ const Value t135444[] = {({ const Value t135445[] = {TX(10770)}; call(G.run2_740, undefined, t135445, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135443, NM(117), SITE(82754), t135444, uint32_t(4)); }); });
(void)({ const Value t135446 = P15_60171; ({ const Value t135447[] = {({ const Value t135448[] = {TX(10771)}; call(G.half_737, undefined, t135448, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.42)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t135446, NM(127), SITE(82755), t135447, uint32_t(4)); }); });
(void)({ const Value t135449 = P15_60171; ({ const Value t135450[] = {({ const Value t135451[] = {TX(10772)}; call(G.run2_740, undefined, t135451, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t135449, NM(128), SITE(82756), t135450, uint32_t(4)); }); });
(void)({ const Value t135452 = P15_60171; ({ const Value t135453[] = {({ const Value t135454[] = {TX(10773)}; call(G.shut_739, undefined, t135454, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135452, NM(135), SITE(82757), t135453, uint32_t(4)); }); });
if (truthy(({ const Value t135455[] = {P15_60171}; call(G.LIT2_752, undefined, t135455, uint32_t(1)); }))) {
{
(void)({ const Value t135456 = P15_60171; ({ const Value t135457[] = {({ const Value t135458[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box4_742, undefined, t135458, uint32_t(5)); }), TX(70)}; invoke(t135456, NM(129), SITE(82758), t135457, uint32_t(2)); }); });
(void)({ const Value t135459 = P15_60171; ({ const Value t135460[] = {({ const Value t135461[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box4_742, undefined, t135461, uint32_t(5)); }), TX(120)}; invoke(t135459, NM(129), SITE(82759), t135460, uint32_t(2)); }); });
(void)({ const Value t135462 = P15_60171; ({ const Value t135463[] = {TX(117), ({ const Value t135464[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov4_741, undefined, t135464, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135462, NM(133), SITE(82760), t135463, uint32_t(3)); }); });
(void)({ const Value t135465 = P15_60171; ({ const Value t135466[] = {({ const Value t135467[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov4_741, undefined, t135467, uint32_t(3)); }), Value(0.9), TX(116), Value(0.9)}; invoke(t135465, NM(128), SITE(82761), t135466, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t135468 = P15_60171; ({ const Value t135469[] = {({ const Value t135470[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135470, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135468, NM(135), SITE(82762), t135469, uint32_t(4)); }); });
(void)({ const Value t135471 = P15_60171; ({ const Value t135472[] = {({ const Value t135473[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135473, uint32_t(5)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135471, NM(128), SITE(82763), t135472, uint32_t(4)); }); });
}
}
(void)({ const Value t135474 = P15_60171; ({ const Value t135475[] = {({ const Value t135476[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov4_741, undefined, t135476, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t135474, NM(129), SITE(82764), t135475, uint32_t(3)); }); });
(void)({ const Value t135477 = P15_60171; ({ const Value t135478[] = {TX(143), TX(10774), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t135477, NM(133), SITE(82765), t135478, uint32_t(3)); }); });
(void)({ const Value t135479 = P15_60171; ({ const Value t135480[] = {TX(7020), TX(10775), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t135479, NM(133), SITE(82766), t135480, uint32_t(3)); }); });
(void)({ const Value t135481 = P15_60171; ({ const Value t135482[] = {TX(10776), Value(0.4), TX(92), Value(0.25)}; invoke(t135481, NM(128), SITE(82767), t135482, uint32_t(4)); }); });
(void)({ const Value t135483 = P15_60171; ({ const Value t135484[] = {({ const Value t135485[] = {TX(10777)}; call(G.half_737, undefined, t135485, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135483, NM(127), SITE(82768), t135484, uint32_t(4)); }); });
(void)({ const Value t135486 = P15_60171; ({ const Value t135487[] = {({ const Value t135488[] = {TX(10778)}; call(G.half_737, undefined, t135488, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135486, NM(127), SITE(82769), t135487, uint32_t(4)); }); });
(void)({ const Value t135489 = P15_60171; ({ const Value t135490[] = {({ const Value t135491[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box4_742, undefined, t135491, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135489, NM(129), SITE(82770), t135490, uint32_t(2)); }); });
for (Walk t135492(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t135492.next();) { Value y_60172 = t135492.now();
(void)({ const Value t135493 = P15_60171; ({ const Value t135494[] = {glue({TX(10779), y_60172, TX(8344)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t135493, NM(128), SITE(82771), t135494, uint32_t(4)); }); });
}
(void)({ const Value t135495 = P15_60171; ({ const Value t135496[] = {({ const Value t135497[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov4_741, undefined, t135497, uint32_t(3)); }), TX(70)}; invoke(t135495, NM(129), SITE(82772), t135496, uint32_t(2)); }); });
(void)({ const Value t135498 = P15_60171; ({ const Value t135499[] = {({ const Value t135500[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135500, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135498, NM(129), SITE(82773), t135499, uint32_t(2)); }); });
(void)({ const Value t135501 = P15_60171; ({ const Value t135502[] = {({ const Value t135503[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135503, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135501, NM(135), SITE(82774), t135502, uint32_t(4)); }); });
(void)({ const Value t135504 = P15_60171; ({ const Value t135505[] = {({ const Value t135506[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135506, uint32_t(3)); }), Value(0.4), TX(116), Value(0.8)}; invoke(t135504, NM(128), SITE(82775), t135505, uint32_t(4)); }); });
(void)({ const Value t135507 = P15_60171; ({ const Value t135508[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t135507, NM(136), SITE(82776), t135508, uint32_t(4)); }); });
(void)({ const Value t135509 = P15_60171; ({ const Value t135510[] = {({ const Value t135511[] = {TX(10780)}; call(G.half_737, undefined, t135511, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135509, NM(127), SITE(82777), t135510, uint32_t(4)); }); });
(void)({ const Value t135512 = P15_60171; ({ const Value t135513[] = {({ const Value t135514[] = {TX(10781)}; call(G.arch_738, undefined, t135514, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135512, NM(117), SITE(82778), t135513, uint32_t(4)); }); });
(void)({ const Value t135515 = P15_60171; ({ const Value t135516[] = {({ const Value t135517[] = {TX(10782)}; call(G.run2_740, undefined, t135517, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135515, NM(128), SITE(82779), t135516, uint32_t(4)); }); });
return undefined;
}
// COLOUR 35604
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value i_60999 = c[0]; Value v_61000 = c[1]; 
Value p_61001 = ({ const Value t139526 = ({ const Value t139525[] = {i_60999, v_61000}; call(G.paintOf_378, undefined, t139525, uint32_t(2)); }); truthy(t139526) ? t139526 : Value(object()); }); Value t_61002 = ({ const Value t139527[] = {p_61001, Value(!!truthy(({ Value t139529; t139529 = ({ const Value t139530 = element(G.ENDS_940, i_60999); if (t139530.none()) goto L139528; get(t139530, NM(212), SITE(84017)); }); L139528: t139529; })))}; call(G.second2_942, undefined, t139527, uint32_t(2)); });
return listed({({ const Value t139531[] = {(truthy(({ const Value t139532 = regex(TX(11337), ""); ({ const Value t139533[] = {({ const Value t139534 = get(p_61001, NM(186), SITE(84019)); truthy(t139534) ? t139534 : TX(2); })}; invoke(t139532, NM(72), SITE(84020), t139533, uint32_t(1)); }); })) ? get(p_61001, NM(186), SITE(84018)) : TX(11336))}; call(G.hex2_941, undefined, t139531, uint32_t(1)); }), (truthy(t_61002) ? ({ const Value t139535[] = {t_61002}; call(G.hex2_941, undefined, t139535, uint32_t(1)); }) : null)});
}
// top 35655
Value w9218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61043 = c[0]; 
const Value t139603 = listOf(get(self, NM(49), SITE(84051))); Value a2_61044 = element(t139603, 0.0); Value b_61045 = element(t139603, 1.0); Value c2_61046 = element(t139603, 2.0);
if ((({ Value t139604 = element(b_61045, 0.0); (num(t139604) - num(element(a2_61044, 0.0))); }) < 1.0)) {
return ({ const Value t139605[] = {element(b_61045, 1.0), element(c2_61046, 1.0), Value(({ double t139607 = (num(u_61043) - num(element(b_61045, 0.0))); (t139607 / ({ Value t139606 = element(c2_61046, 0.0); (num(t139606) - num(element(b_61045, 0.0))); })); }))}; call(G.mix5_947, undefined, t139605, uint32_t(3)); });
}
return (less(u_61043, element(b_61045, 0.0), 0) ? ({ const Value t139608[] = {element(a2_61044, 1.0), element(b_61045, 1.0), Value(({ double t139610 = (num(u_61043) - num(element(a2_61044, 0.0))); (t139610 / ({ Value t139609 = element(b_61045, 0.0); (num(t139609) - num(element(a2_61044, 0.0))); })); }))}; call(G.mix5_947, undefined, t139608, uint32_t(3)); }) : ({ const Value t139611[] = {element(b_61045, 1.0), element(c2_61046, 1.0), Value(({ double t139613 = (num(u_61043) - num(element(b_61045, 0.0))); (t139613 / ({ Value t139612 = element(c2_61046, 0.0); (num(t139612) - num(element(b_61045, 0.0))); })); }))}; call(G.mix5_947, undefined, t139611, uint32_t(3)); }));
}
// lookOf 37812
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value w_61717 = c[0]; Value X_61718 = c[1]; 
Value M7_61719 = ({ const Value t142102 = w_61717; Value t142101 = get(t142102, NM(783), SITE(85306)); if (!truthy(t142101)) { t142101 = construct(global(NM(679), SITE(85308)), nullptr, uint32_t(0)); set(t142102, NM(783), t142101, SITE(85307)); } t142101; }); Value q2_61720 = ({ const Value t142103 = w_61717; ({ const Value t142104[] = {X_61718}; invoke(t142103, NM(480), SITE(85309), t142104, uint32_t(1)); }); }); Value key7_61721 = get(q2_61720, NM(486), SITE(85310));
Value e_61722 = ({ const Value t142105 = M7_61719; ({ const Value t142106[] = {key7_61721}; invoke(t142105, NM(75), SITE(85311), t142106, uint32_t(1)); }); });
if (!truthy(e_61722)) {
{
Value a2_61723 = get(({ const Value t142107 = w_61717; ({ const Value t142108[] = {Value((num(get(q2_61720, NM(486), SITE(85312))) - 5.0))}; invoke(t142107, NM(480), SITE(85313), t142108, uint32_t(1)); }); }), NM(329), SITE(85314)); Value b_61724 = get(({ const Value t142109 = w_61717; ({ const Value t142110[] = {add(get(q2_61720, NM(101), SITE(85315)), Value(5.0))}; invoke(t142109, NM(480), SITE(85316), t142110, uint32_t(1)); }); }), NM(329), SITE(85317));
(void)({ const Value t142111 = M7_61719; ({ const Value t142112[] = {key7_61721, (e_61722 = made(SHAPE(1508), {get(get(q2_61720, NM(329), SITE(85318)), NM(256), SITE(85319)), ({ Value t142113 = get(q2_61720, NM(486), SITE(85320)); add(t142113, Value((truthy(get(a2_61723, NM(256), SITE(85321))) ? 0.0 : G.OPEN_1024))); }), Value(({ Value t142114 = get(q2_61720, NM(101), SITE(85322)); (num(t142114) - (truthy(get(b_61724, NM(256), SITE(85323))) ? 0.0 : G.OPEN_1024)); })), get(q2_61720, NM(486), SITE(85324)), get(q2_61720, NM(101), SITE(85325)), Value((num(({ Value t142115 = get(q2_61720, NM(486), SITE(85326)); add(t142115, get(q2_61720, NM(101), SITE(85327))); })) / 2.0)), get(q2_61720, NM(329), SITE(85328)), get(get(q2_61720, NM(329), SITE(85329)), NM(1244), SITE(85330)), Value(!!truthy(get(a2_61723, NM(256), SITE(85331)))), Value(!!truthy(get(b_61724, NM(256), SITE(85332))))}))}; invoke(t142111, NM(76), SITE(85333), t142112, uint32_t(2)); }); });
if (less(get(M7_61719, NM(111), SITE(85334)), Value(60.0), 1)) {
(void)({ const Value t142116 = M7_61719; ({ const Value t142117[] = {get(({ const Value t142119 = ({ const Value t142118 = M7_61719; invoke(t142118, NM(112), SITE(85335), nullptr, uint32_t(0)); }); invoke(t142119, NM(113), SITE(85336), nullptr, uint32_t(0)); }), NM(114), SITE(85337))}; invoke(t142116, NM(115), SITE(85338), t142117, uint32_t(1)); }); });
}
}
}
return ((less(X_61718, get(e_61722, NM(60), SITE(85339)), 1) && less(X_61718, get(e_61722, NM(129), SITE(85340)), 0)) ? e_61722 : null);
}
// cell 40063
Value w9558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62377 = c[0]; 
Value b_62378 = ({ const Value t143127 = get(self, NM(1735), SITE(86105)); ({ const Value t143128[] = {i_62377}; invoke(t143127, NM(75), SITE(86106), t143128, uint32_t(1)); }); });
if (({ Value t143129 = b_62378; !equal(t143129, ({ 0.0; undefined; })); })) {
return b_62378;
}
Value w_62379 = get(self, NM(4), SITE(86107)); Value sd_62380 = get(w_62379, NM(492), SITE(86108)); Value RG_62382 = get(get(w_62379, NM(104), SITE(86109)), NM(675), SITE(86110));
(void)(b_62378 = null);
{ double t_62384 = 0.0;
for (; ((t_62384 < 7.0) && !truthy(b_62378)); (t_62384 = (t_62384 + 1.0))) {
{
double s2_62385 = ({ Value t143133 = ({ Value t143132 = add(i_62377, Value(0.2)); add(t143132, Value((0.6 * num(({ const Value t143131[] = {sd_62380, Value((2620.0 + t_62384)), i_62377}; call(G.hash_268, undefined, t143131, uint32_t(3)); }))))); }); (num(t143133) * G.CELL4_1171); }); const Value t143136 = listOf(({ const Value t143134 = w_62379; ({ const Value t143135[] = {Value(s2_62385)}; invoke(t143134, NM(684), SITE(86111), t143135, uint32_t(1)); }); })); Value ka_62386 = element(t143136, 0.0); Value kb_62387 = element(t143136, 1.0); Value u_62388 = element(t143136, 2.0); Value name_62389 = (less(u_62388, Value(0.5), 1) ? kb_62387 : ka_62386); Value T6_62390 = element(get(self, NM(1165), SITE(86112)), name_62389);
if ((!truthy(T6_62390) || ({ Value t143137 = f9559(0.0, sd_62380, i_62377); less(t143137, element(T6_62390, 0.0), 1); }))) {
continue;
}
(void)(b_62378 = ({ const Value t143138 = self; ({ const Value t143139[] = {Value(s2_62385), element(T6_62390, (1.0 + ({ double t143142 = ({ double t143141 = std::floor(({ Value t143140 = f9559(1.0, sd_62380, i_62377); (num(t143140) * (num(lengthOf(T6_62390, SITE(86113))) - 1.0)); })); (t143141 + double(i32(t_62384) >> (u32(1.0) & 31))); }); Jmod(t143142, (num(lengthOf(T6_62390, SITE(86114))) - 1.0)); }))), name_62389, i_62377, Value(t_62384)}; invoke(t143138, NM(222), SITE(86115), t143139, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1735), SITE(86116)), NM(111), SITE(86117)), Value(400.0), 1)) {
(void)({ const Value t143143 = get(self, NM(1735), SITE(86118)); invoke(t143143, NM(530), SITE(86119), nullptr, uint32_t(0)); });
}
(void)({ const Value t143144 = get(self, NM(1735), SITE(86120)); ({ const Value t143145[] = {i_62377, b_62378}; invoke(t143144, NM(76), SITE(86121), t143145, uint32_t(2)); }); });
return b_62378;
}
// function 41717
Value w9709(const Call& c) { (void)c;   const Value c2_63209 = c.fn->held_()[0];  Value v_63237 = c[0]; Value e_63238 = c[1]; 
return ({ const Value t145282 = c2_63209; const Value t145283 = element(t145282, (truthy(e_63238) ? TX(257) : TX(258))); ({ const Value t145284[] = {element(v_63237, 0.0), element(v_63237, 1.0)}; call(t145283, t145282, t145284, uint32_t(2)); }); });
}
// edged 42189
Value w9770(const Call& c) { (void)c;     Value B14_63459 = c[0]; Value t_63460 = c[1]; Value x_63461 = c[2]; Value y_63462 = c[3]; Value h4_63463 = c[4]; Value col_63464 = c[5]; 
double e_63465 = (num(h4_63463) * 0.07);
for (Walk t145819(listed({listed({Value((-e_63465)), Value(0.0)}), listed({Value(e_63465), Value(0.0)}), listed({Value(0.0), Value((-e_63465))}), listed({Value(0.0), Value(e_63465)})})); t145819.next();) { const Value t145820 = listOf(t145819.now()); Value u_63466 = element(t145820, 0.0); Value v_63467 = element(t145820, 1.0);
(void)({ const Value t145821 = B14_63459; ({ const Value t145822[] = {t_63460, add(x_63461, u_63466), add(y_63462, v_63467), h4_63463, col_63464, Value(700.0), TX(11)}; invoke(t145821, NM(39), SITE(87911), t145822, uint32_t(7)); }); });
}
return undefined;
}
// function 42500
Value w9818(const Call& c) { (void)c;     Value __63719 = c[0]; Value e_63720 = c[1]; 
return listed({listed({add(Value((-8.8)), e_63720), Value(3.2)}), listed({add(Value((-8.8)), e_63720), Value(5.2)})});
}
// function 42536
Value w9824(const Call& c) { (void)c;   const double a2_63747 = num(c.fn->held_()[0]); const Value b_63748 = c.fn->held_()[1];  Value __63751 = c[0]; Value e_63752 = c[1]; 
return Value((a2_63747 + (((num(b_63748) - a2_63747) * num(e_63752)) / 16.0)));
}
// rim4 43235
Value f9891(Value q2_64115, double d_64116, double n3_64102, Value c2_64090, Value X_64094, double w_64098, Value m3_64093, Value y_64095) { 
{ double e_64117 = 0.0;
for (; (e_64117 <= n3_64102); (e_64117 = (e_64117 + 1.0))) {
{
double u_64118 = (((((d_64116 > 0.0) ? e_64117 : (n3_64102 - e_64117)) / n3_64102) * 2.0) - 1.0);
(void)({ const Value t147619 = c2_64090; ({ const Value t147620[] = {add(X_64094, Value(((u_64118 * w_64098) * num(m3_64093)))), Value((num(y_64095) - (num(({ const Value t147621[] = {Value(u_64118)}; call(q2_64115, undefined, t147621, uint32_t(1)); })) * num(m3_64093))))}; invoke(t147619, NM(276), SITE(89068), t147620, uint32_t(2)); }); });
}
} }
return undefined;
}
// hill2 43353
Value f9898(double d_64171, Value c2_64161, Value X_64165, double w_64167, Value m3_64164, Value y_64166, double h4_64168, double top3_64169, Value i_64159, Value K2_64158, Value L5_64163, Value T6_64160, Value css12_64162) { Globals& G = *now_; 
(void)({ const Value t147688 = c2_64161; invoke(t147688, NM(119), SITE(89111), nullptr, uint32_t(0)); });
(void)({ const Value t147689 = c2_64161; ({ const Value t147690[] = {add(X_64165, Value((((d_64171 * w_64167) * 0.55) * num(m3_64164)))), add(y_64166, Value((8.0 * num(m3_64164))))}; invoke(t147689, NM(326), SITE(89112), t147690, uint32_t(2)); }); });
(void)({ const Value t147691 = c2_64161; ({ const Value t147692[] = {add(X_64165, Value((((d_64171 * w_64167) * 0.8) * num(m3_64164)))), Value((num(y_64166) - ((h4_64168 * 0.5) * num(m3_64164))))}; invoke(t147691, NM(276), SITE(89113), t147692, uint32_t(2)); }); });
(void)({ const Value t147693 = c2_64161; ({ const Value t147694[] = {add(X_64165, Value((((d_64171 * w_64167) * 0.97) * num(m3_64164)))), Value((top3_64169 - (3.0 * num(m3_64164))))}; invoke(t147693, NM(276), SITE(89114), t147694, uint32_t(2)); }); });
{ double e_64174 = 1.0;
for (; (e_64174 <= 6.0); (e_64174 = (e_64174 + 1.0))) {
(void)({ const Value t147696 = c2_64161; ({ const Value t147697[] = {add(X_64165, Value(((d_64171 * (w_64167 + (e_64174 * 34.0))) * num(m3_64164)))), Value((top3_64169 - (({ double t147701 = ({ double t147699 = (10.0 + (26.0 * std::sin((e_64174 * 0.52)))); (t147699 - (({ double t147698 = e_64174; (t147698 * e_64174); }) * 1.6)); }); (t147701 + (9.0 * num(({ const Value t147700[] = {add(get(i_64159, NM(492), SITE(89115)), Value(d_64171)), Value(5.0), Value((e_64174 * 1.3))}; call(G.noise_269, undefined, t147700, uint32_t(3)); })))); }) * num(m3_64164))))}; invoke(t147696, NM(276), SITE(89116), t147697, uint32_t(2)); }); });
} }
Value g_64172 = ({ const Value t147702 = c2_64161; ({ const Value t147703[] = {Value(0.0), Value(top3_64169), Value(0.0), add(y_64166, Value((8.0 * num(m3_64164))))}; invoke(t147702, NM(301), SITE(89117), t147703, uint32_t(4)); }); }); Value far8_64173 = ({ const Value t147704 = K2_64158; ({ const Value t147705[] = {get(K2_64158, NM(640), SITE(89118)), get(L5_64163, NM(579), SITE(89119)), get(T6_64160, NM(641), SITE(89120))}; invoke(t147704, NM(556), SITE(89121), t147705, uint32_t(3)); }); });
(void)({ const Value t147706 = g_64172; ({ const Value t147707[] = {Value(0.0), ({ const Value t147708[] = {K2_64158, get(i_64159, NM(493), SITE(89122)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1352, undefined, t147708, uint32_t(3)); })}; invoke(t147706, NM(45), SITE(89123), t147707, uint32_t(2)); }); });
(void)({ const Value t147709 = g_64172; ({ const Value t147710[] = {Value(0.72), ({ const Value t147711[] = {K2_64158, get(i_64159, NM(493), SITE(89124)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1352, undefined, t147711, uint32_t(3)); })}; invoke(t147709, NM(45), SITE(89125), t147710, uint32_t(2)); }); });
(void)({ const Value t147712 = g_64172; ({ const Value t147713[] = {Value(1.0), ({ const Value t147714[] = {far8_64173}; call(css12_64162, undefined, t147714, uint32_t(1)); })}; invoke(t147712, NM(45), SITE(89126), t147713, uint32_t(2)); }); });
(void)({ const Value t147715 = get(T6_64160, NM(49), SITE(89127)); set(c2_64161, NM(289), t147715, SITE(89128)); t147715; });
(void)({ const double t147716 = 0.8; set(c2_64161, NM(290), Value(t147716), SITE(89129)); t147716; });
(void)({ const Value t147717 = c2_64161; invoke(t147717, NM(291), SITE(89130), nullptr, uint32_t(0)); });
(void)({ const Value t147718 = c2_64161; ({ const Value t147719[] = {add(X_64165, Value(((d_64171 * (w_64167 + 260.0)) * num(m3_64164)))), add(y_64166, Value((8.0 * num(m3_64164))))}; invoke(t147718, NM(276), SITE(89131), t147719, uint32_t(2)); }); });
(void)({ const Value t147720 = c2_64161; invoke(t147720, NM(277), SITE(89132), nullptr, uint32_t(0)); });
(void)({ const Value t147721 = g_64172; set(c2_64161, NM(27), t147721, SITE(89133)); t147721; });
(void)({ const Value t147722 = c2_64161; invoke(t147722, NM(204), SITE(89134), nullptr, uint32_t(0)); });
return undefined;
}
// high4 43401
double f9900(double u_64187, Value i_64179) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_64187)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t147768[] = {get(i_64179, NM(492), SITE(89174)), Value(4.0), Value((u_64187 * 5.0))}; call(G.noise_269, undefined, t147768, uint32_t(3)); }))) * (1.0 - (u_64187 * u_64187))));
}
// ruin 45593
Value w10016(const Call& c) { (void)c;     Value K2_65184 = c[0]; Value i_65185 = c[1]; Value T6_65186 = c[2]; 
double g_65187 = (num(({ const Value t150977 = K2_65184; ({ const Value t150978[] = {Value(0.5), get(T6_65186, NM(302), SITE(91344))}; invoke(t150977, NM(34), SITE(91345), t150978, uint32_t(2)); }); })) * 1.2); Value P15_65188 = f477(K2_65184, T6_65186, made(SHAPE(1565), {Value(g_65187), Value((less(({ const Value t150979 = T6_65186; ({ const Value t150980[] = {Value(1.0)}; invoke(t150979, NM(61), SITE(91346), t150980, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_65189 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t150981 = P15_65188; ({ const Value t150982[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T6_65186, NM(1405), SITE(91347))}; invoke(t150981, NM(562), SITE(91348), t150982, uint32_t(2)); }); });
(void)({ const Value t150983 = P15_65188; ({ const Value t150984[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_65189}; invoke(t150983, NM(562), SITE(91349), t150984, uint32_t(2)); }); });
(void)({ const Value t150985 = P15_65188; ({ const Value t150986[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_65189}; invoke(t150985, NM(562), SITE(91350), t150986, uint32_t(2)); }); });
(void)({ const Value t150987 = P15_65188; ({ const Value t150988[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_65189}; invoke(t150987, NM(562), SITE(91351), t150988, uint32_t(2)); }); });
(void)({ const Value t150989 = P15_65188; ({ const Value t150990[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1569), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t150989, NM(569), SITE(91352), t150990, uint32_t(10)); }); });
(void)({ const Value t150991 = P15_65188; ({ const Value t150992[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1569), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t150991, NM(569), SITE(91353), t150992, uint32_t(10)); }); });
(void)({ const Value t150993 = P15_65188; ({ const Value t150994[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1569), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t150993, NM(569), SITE(91354), t150994, uint32_t(10)); }); });
(void)({ const Value t150995 = P15_65188; ({ const Value t150996[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t150995, NM(215), SITE(91355), t150996, uint32_t(2)); }); });
(void)({ const Value t150997 = P15_65188; ({ const Value t150998[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(225), Value(2.0)}; invoke(t150997, NM(574), SITE(91356), t150998, uint32_t(5)); }); });
(void)({ const Value t150999 = P15_65188; ({ const Value t151000[] = {Value(30.0), Value(0.0), Value(8.0), TX(225), Value(4.0)}; invoke(t150999, NM(574), SITE(91357), t151000, uint32_t(5)); }); });
(void)({ const Value t151001 = P15_65188; ({ const Value t151002[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_65188, NM(190), SITE(91358)), Value(0.8)}; invoke(t151001, NM(210), SITE(91359), t151002, uint32_t(3)); }); });
double t_65190 = (num(get(K2_65184, NM(502), SITE(91360))) * 3.0);
(void)({ const Value t151003 = P15_65188; ({ const Value t151004[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_65190))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_65190))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t151003, NM(562), SITE(91361), t151004, uint32_t(2)); }); });
(void)({ const Value t151005 = P15_65188; ({ const Value t151006[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t151005, NM(567), SITE(91362), t151006, uint32_t(3)); }); });
return undefined;
}
// function 45760
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65277 = c[0]; Value i_65278 = c[1]; Value T6_65279 = c[2]; 
Value P15_65280 = f477(K2_65277, T6_65279, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151295 = T6_65279; ({ const Value t151296[] = {Value(1.0)}; invoke(t151295, NM(61), SITE(91551), t151296, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65281 = ({ Value t151299 = G.PALE_1379; element(t151299, double(i32((num(({ const Value t151297 = T6_65279; ({ const Value t151298[] = {Value(2.0)}; invoke(t151297, NM(61), SITE(91552), t151298, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof6_65282 = (less(({ const Value t151300 = T6_65279; ({ const Value t151301[] = {Value(3.0)}; invoke(t151300, NM(61), SITE(91553), t151301, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_1161 : G.SLATE_1160); double w_65283 = (9.0 + (2.0 * num(({ const Value t151302 = T6_65279; ({ const Value t151303[] = {Value(4.0)}; invoke(t151302, NM(61), SITE(91554), t151303, uint32_t(1)); }); })))); bool cap5_65284 = less(({ const Value t151304 = T6_65279; ({ const Value t151305[] = {Value(5.0)}; invoke(t151304, NM(61), SITE(91555), t151305, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t151306 = P15_65280; ({ const Value t151307[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t151308 = T6_65279; ({ const Value t151309[] = {Value(6.0)}; invoke(t151308, NM(61), SITE(91556), t151309, uint32_t(1)); }); }))))), TX(225), Value(Jmod(num(get(i_65278, NM(492), SITE(91557))), 5.0))}; invoke(t151306, NM(574), SITE(91558), t151307, uint32_t(5)); }); });
(void)({ const Value t151310 = P15_65280; ({ const Value t151311[] = {Value(0.0), Value((-0.3)), Value(w_65283), Value(4.4), Value(4.0), wall6_65281, roof6_65282, Value(0.0)}; invoke(t151310, NM(282), SITE(91559), t151311, uint32_t(8)); }); });
(void)({ const Value t151312 = P15_65280; ({ const Value t151313[] = {listed({listed({Value((w_65283 - 0.2)), Value((-0.3))}), listed({Value((w_65283 - 0.2)), Value(3.8)}), listed({Value((w_65283 + 2.4)), Value(3.4)}), listed({Value((w_65283 + 3.0)), Value((-0.3))})}), wall6_65281}; invoke(t151312, NM(562), SITE(91560), t151313, uint32_t(2)); }); });
(void)({ const Value t151314 = P15_65280; ({ const Value t151315[] = {listed({listed({Value((w_65283 - 0.4)), Value(3.7)}), listed({Value((w_65283 - 0.2)), Value(6.6)}), listed({Value((w_65283 + 1.4)), Value(5.4)}), listed({Value((w_65283 + 3.3)), Value(3.2)})}), ({ const Value t151316 = P15_65280; ({ const Value t151317[] = {roof6_65282}; invoke(t151316, NM(565), SITE(91561), t151317, uint32_t(1)); }); })}; invoke(t151314, NM(562), SITE(91562), t151315, uint32_t(2)); }); });
(void)({ const Value t151318 = P15_65280; ({ const Value t151319[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall6_65281}; invoke(t151318, NM(476), SITE(91563), t151319, uint32_t(5)); }); });
(void)({ const Value t151320 = P15_65280; ({ const Value t151321[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t151320, NM(476), SITE(91564), t151321, uint32_t(6)); }); });
if (cap5_65284) {
(void)({ const Value t151322 = P15_65280; ({ const Value t151323[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t151324 = P15_65280; ({ const Value t151325[] = {G.COPPER2_1376}; invoke(t151324, NM(565), SITE(91565), t151325, uint32_t(1)); }); })}; invoke(t151322, NM(562), SITE(91566), t151323, uint32_t(2)); }); });
} else {
(void)({ const Value t151326 = P15_65280; ({ const Value t151327[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t151328 = P15_65280; ({ const Value t151329[] = {G.SLATE_1160}; invoke(t151328, NM(565), SITE(91567), t151329, uint32_t(1)); }); })}; invoke(t151326, NM(562), SITE(91568), t151327, uint32_t(2)); }); });
}
(void)({ const Value t151330 = P15_65280; ({ const Value t151331[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_65280, NM(190), SITE(91569)), Value(1.0)}; invoke(t151330, NM(210), SITE(91570), t151331, uint32_t(3)); }); });
(void)({ const Value t151332 = P15_65280; ({ const Value t151333[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t151332, NM(562), SITE(91571), t151333, uint32_t(2)); }); });
(void)({ const Value t151334 = P15_65280; ({ const Value t151335[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_65283 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_65278, NM(492), SITE(91572)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t151334, NM(569), SITE(91573), t151335, uint32_t(10)); }); });
(void)({ const Value t151336 = P15_65280; ({ const Value t151337[] = {Value((w_65283 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t151338 = T6_65279; ({ const Value t151339[] = {Value(7.0)}; invoke(t151338, NM(61), SITE(91574), t151339, uint32_t(1)); }); }))))), TX(225), Value((2.0 + Jmod(num(get(i_65278, NM(492), SITE(91575))), 3.0)))}; invoke(t151336, NM(574), SITE(91576), t151337, uint32_t(5)); }); });
(void)({ const Value t151340 = P15_65280; ({ const Value t151341[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151340, NM(476), SITE(91577), t151341, uint32_t(6)); }); });
(void)({ const Value t151342 = P15_65280; ({ const Value t151343[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151342, NM(476), SITE(91578), t151343, uint32_t(6)); }); });
(void)({ const Value t151344 = P15_65280; ({ const Value t151345[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t151344, NM(476), SITE(91579), t151345, uint32_t(6)); }); });
(void)({ const Value t151346 = P15_65280; ({ const Value t151347[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_65283), Value(4.0)}), listed({Value(w_65283), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t151346, NM(567), SITE(91580), t151347, uint32_t(3)); }); });
return undefined;
}
// near22 46242
Value w10078(const Call& c) { (void)c;     Value K2_65625 = c[0]; Value z_65626 = c[1]; 
const Value t152150 = K2_65625; needObject(t152150); Value css12_65627 = get(t152150, NM(555), SITE(92037)); Value mixc18_65628 = get(t152150, NM(556), SITE(92038)); Value L5_65629 = get(t152150, NM(207), SITE(92039)); double dark5_65630 = (0.5 * (1.0 - num(get(L5_65629, NM(576), SITE(92040))))); Value mat5_65631 = Value(function(w10079, "mat5", 1, {css12_65627, mixc18_65628, K2_65625, z_65626, L5_65629, Value(dark5_65630)}, 2));
(void)({ const Value t152151 = Value(function(w10080, "", 1, {K2_65625, mat5_65631, css12_65627, mixc18_65628, z_65626, L5_65629, Value(dark5_65630)}, 2)); set(mat5_65631, NM(575), t152151, SITE(92041)); t152151; });
return mat5_65631;
}
// move 46737
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65779 = c[0]; Value i_65780 = c[1]; Value T6_65781 = c[2]; Value z_65782 = c[3]; 
double m3_65783 = ({ Value t152449 = get(K2_65779, NM(116), SITE(92231)); (num(t152449) / num(add(z_65782, get(K2_65779, NM(587), SITE(92232))))); });
return listed({({ Obj* t152450 = object(2); copyInto(t152450, i_65780); t152450->put(NM(493), z_65782); Value{t152450}; }), ({ Obj* t152451 = object(5); copyInto(t152451, T6_65781); t152451->put(NM(477), ({ const Value t152452 = K2_65779; ({ const Value t152453[] = {get(i_65780, NM(103), SITE(92233)), z_65782}; invoke(t152452, NM(592), SITE(92234), t152453, uint32_t(2)); }); })); t152451->put(NM(8), ({ const Value t152454 = K2_65779; ({ const Value t152455[] = {({ const Value t152456 = get(K2_65779, NM(104), SITE(92235)); ({ const Value t152457[] = {get(i_65780, NM(103), SITE(92236)), z_65782}; invoke(t152456, NM(81), SITE(92237), t152457, uint32_t(2)); }); }), z_65782}; invoke(t152454, NM(593), SITE(92238), t152455, uint32_t(2)); }); })); t152451->put(NM(302), Value(m3_65783)); t152451->put(NM(559), ({ const Value t152458[] = {K2_65779, z_65782}; call(G.near22_1401, undefined, t152458, uint32_t(2)); })); Value{t152451}; })});
}
// species 46912
Value w10138(const Call& c) { (void)c;     Value r4_65837 = c[0]; 
return (less(r4_65837, Value(0.4), 0) ? listed({TX(1979), Value(12.0), Value(18.0)}) : (less(r4_65837, Value(0.75), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)})));
}
// at4 49445
Value w10278(const Call& c) { (void)c;     Value C7_66514 = c[0]; Value u_66515 = c[1]; 
const Value t154089 = listOf(get(C7_66514, NM(186), SITE(93228))); Value c42_66516 = element(t154089, 0.0); Value c5_66517 = element(t154089, 1.0); Value c6_66518 = element(t154089, 2.0); Value c7_66519 = element(t154089, 3.0); Value T6_66520 = get(C7_66514, NM(790), SITE(93229));
return listed({Value((num(u_66515) * num(({ Value t154092 = get(C7_66514, NM(296), SITE(93230)); add(t154092, Value((num(u_66515) * ({ double t154091 = (num(get(C7_66514, NM(60), SITE(93231))) / 2.0); (t154091 + (num(u_66515) * ({ double t154090 = (num(get(C7_66514, NM(632), SITE(93232))) / 6.0); (t154090 + (num(u_66515) * num(add(c42_66516, Value((num(u_66515) * num(add(c5_66517, Value((num(u_66515) * num(add(c6_66518, Value((num(u_66515) * num(c7_66519))))))))))))))); }))); })))); })))), Value((num(({ Value t154098 = get(C7_66514, NM(296), SITE(93233)); add(t154098, Value((num(u_66515) * num(({ Value t154097 = get(C7_66514, NM(60), SITE(93234)); add(t154097, Value((num(u_66515) * ({ double t154096 = (num(get(C7_66514, NM(632), SITE(93235))) / 2.0); (t154096 + (num(u_66515) * ({ double t154095 = (4.0 * num(c42_66516)); (t154095 + (num(u_66515) * ({ double t154094 = (5.0 * num(c5_66517)); (t154094 + (num(u_66515) * ({ double t154093 = (6.0 * num(c6_66518)); (t154093 + ((num(u_66515) * 7.0) * num(c7_66519))); }))); }))); }))); })))); }))))); })) / num(T6_66520))), Value(((num(({ Value t154103 = get(C7_66514, NM(60), SITE(93236)); add(t154103, Value((num(u_66515) * num(({ Value t154102 = get(C7_66514, NM(632), SITE(93237)); add(t154102, Value((num(u_66515) * ({ double t154101 = (12.0 * num(c42_66516)); (t154101 + (num(u_66515) * ({ double t154100 = (20.0 * num(c5_66517)); (t154100 + (num(u_66515) * ({ double t154099 = (30.0 * num(c6_66518)); (t154099 + ((num(u_66515) * 42.0) * num(c7_66519))); }))); }))); })))); }))))); })) / num(T6_66520)) / num(T6_66520))), Value((((num(({ Value t154107 = get(C7_66514, NM(632), SITE(93238)); add(t154107, Value((num(u_66515) * ({ double t154106 = (24.0 * num(c42_66516)); (t154106 + (num(u_66515) * ({ double t154105 = (60.0 * num(c5_66517)); (t154105 + (num(u_66515) * ({ double t154104 = (120.0 * num(c6_66518)); (t154104 + ((num(u_66515) * 210.0) * num(c7_66519))); }))); }))); })))); })) / num(T6_66520)) / num(T6_66520)) / num(T6_66520)))});
}
// wait 51283
Value w10394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66835 = c[0]; 
return Value((3600.0 * num(({ Value t154833 = get(q2_66835, NM(1666), SITE(93840)); add(t154833, Value(({ double t154832 = ({ Value t154830 = get(q2_66835, NM(597), SITE(93841)); (num(t154830) - num(get(q2_66835, NM(1666), SITE(93842)))); }); (t154832 * (-std::log((1.0 - (0.985 * num(({ const Value t154831 = self; invoke(t154831, NM(1383), SITE(93843), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// asphalt 52499
Value w10514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67459 = c[0]; Value W9_67460 = c[1]; 
Value w_67461 = get(get(self, NM(790), SITE(95563)), NM(4), SITE(95564)); double X_67462 = (({ Value t156453 = get(o_67459, NM(370), SITE(95565)); (num(t156453) * num(get(o_67459, NM(296), SITE(95566)))); }) * Jmin(num(W9_67460), 4.0)); Value l_67463 = listed({({ const Value t156454 = w_67461; ({ const Value t156455[] = {get(o_67459, NM(103), SITE(95567))}; invoke(t156454, NM(497), SITE(95568), t156455, uint32_t(1)); }); }), ({ const Value t156456 = w_67461; ({ const Value t156457[] = {add(get(o_67459, NM(103), SITE(95569)), Value((X_67462 / 2.0)))}; invoke(t156456, NM(497), SITE(95570), t156457, uint32_t(1)); }); }), ({ const Value t156458 = w_67461; ({ const Value t156459[] = {add(get(o_67459, NM(103), SITE(95571)), Value(X_67462))}; invoke(t156458, NM(497), SITE(95572), t156459, uint32_t(1)); }); })});
double lo_67464 = 0.0; double hi_67465 = 99.0; bool rail4_67466 = false;
for (Walk t156460(l_67463); t156460.next();) { Value q3_67468 = t156460.now();
{
(void)(lo_67464 = ({ double t156462 = lo_67464; Jmax(t156462, num(({ const Value t156461[] = {q3_67468}; call(G.nearOf_298, undefined, t156461, uint32_t(1)); }))); }));
(void)(hi_67465 = ({ double t156464 = hi_67465; Jmin(t156464, num(({ const Value t156463[] = {q3_67468}; call(G.farOf_299, undefined, t156463, uint32_t(1)); }))); }));
if (less(get(q3_67468, NM(763), SITE(95573)), Value(0.02), 1)) {
(void)(rail4_67466 = true);
}
}
}
if (rail4_67466) {
for (Walk t156465(l_67463); t156465.next();) { Value q3_67469 = t156465.now();
if (less(get(o_67459, NM(370), SITE(95574)), Value(0.0), 1)) {
(void)(hi_67465 = ({ double t156468 = hi_67465; Jmin(t156468, (({ double t156467 = G.OURS_289; (t156467 + ({ double t156466 = G.LANE_288; (t156466 * (num(get(q3_67469, NM(126), SITE(95575))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_67464 = ({ double t156470 = lo_67464; Jmax(t156470, (num(({ const Value t156469[] = {q3_67469}; call(G.base_295, undefined, t156469, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_67467 = element(l_67463, 0.0);
return made(SHAPE(1643), {Value(lo_67464), Value(hi_67465), Value(rail4_67466), q2_67467, Value((num(({ double t156474 = ({ double t156472 = G.OURS_289; (t156472 + ({ double t156471 = G.LANE_288; (t156471 * (num(get(q2_67467, NM(126), SITE(95576))) - 1.0)); })); }); add(Value(t156474), ({ const Value t156473[] = {q2_67467}; call(G.base_295, undefined, t156473, uint32_t(1)); })); })) / 2.0))});
}
// pick 54259
Value w10653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68299 = c[0]; 
Value e_68300 = ({ const Value t158889 = self; ({ const Value t158890[] = {p_68299}; invoke(t158889, NM(3071), SITE(98053), t158890, uint32_t(1)); }); });
if (truthy(({ const bool t158891 = equal(element(e_68300, 0.0), TX(757)); !t158891 ? Value(t158891) : get(get(self, NM(790), SITE(98054)), NM(830), SITE(98055)); }))) {
(void)(e_68300 = ({ Arr* t158892 = array(2); t158892->push(element(({ const Value t158893[] = {({ const Value t158894 = get(get(get(self, NM(790), SITE(98056)), NM(830), SITE(98057)), NM(1508), SITE(98058)); ({ const Value t158895[] = {Value(function(w10654, "", 1, {self}, 2))}; invoke(t158894, NM(70), SITE(98059), t158895, uint32_t(1)); }); }), ({ const Value t158896 = self; invoke(t158896, NM(1383), SITE(98060), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t158893, uint32_t(2)); }), 0.0)); spread(t158892, ({ const Value t158897 = e_68300; ({ const Value t158898[] = {Value(1.0)}; invoke(t158897, NM(74), SITE(98061), t158898, uint32_t(1)); }); })); Value{t158892}; }));
}
return (truthy(({ const bool t158905 = equal(Value(kindOf(element(e_68300, 0.0))), TX(1960)); t158905 ? Value(t158905) : ({ const Value t158904[] = {element(e_68300, 0.0)}; call(G.isCar_1596, undefined, t158904, uint32_t(1)); }); })) ? e_68300 : ({ Arr* t158899 = array(2); t158899->push(({ const Value t158901 = ({ Value t158900 = G.STAND_1632; element(t158900, element(e_68300, 0.0)); }); truthy(t158901) ? t158901 : TX(139); })); spread(t158899, ({ const Value t158902 = e_68300; ({ const Value t158903[] = {Value(1.0)}; invoke(t158902, NM(74), SITE(98062), t158903, uint32_t(1)); }); })); Value{t158899}; }));
}
// asks 54738
Value w10701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68544 = c[0]; 
Value H7_68545 = get(self, NM(1512), SITE(98935));
if (truthy(({ const bool t159657 = less(side8_68544, Value(0.0), 0); !t159657 ? Value(t159657) : get(self, NM(1930), SITE(98936)); }))) {
{
(void)({ const double t159658 = 0.0; set(self, NM(1930), Value(t159658), SITE(98937)); t159658; });
return Value(true);
}
}
Value waits_68546 = ({ const bool t159661 = (((less(side8_68544, Value(0.0), 1) && !truthy(get(H7_68545, NM(220), SITE(98938)))) && less(get(self, NM(1509), SITE(98939)), Value(2.0), 0)) && !less(get(self, NM(1123), SITE(98940)), Value(0.0), 1)); !t159661 ? Value(t159661) : ({ const Value t159659 = get(self, NM(117), SITE(98941)); ({ const Value t159660[] = {Value(function(w10702, "", 1, {self}, 2))}; invoke(t159659, NM(73), SITE(98942), t159660, uint32_t(1)); }); }); });
if (truthy(({ const Value t159665 = ({ const bool t159663 = (less(side8_68544, Value(0.0), 1) && !truthy(waits_68546)); !t159663 ? Value(t159663) : ({ const Value t159662 = get(H7_68545, NM(220), SITE(98943)); truthy(t159662) ? t159662 : Value((!truthy(get(self, NM(12), SITE(98944))) && !less(get(self, NM(1127), SITE(98945)), Value(0.0), 1))); }); }); !truthy(t159665) ? t159665 : ({ const Value t159664 = self; invoke(t159664, NM(2057), SITE(98946), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
if (truthy(get(H7_68545, NM(220), SITE(98947)))) {
{
return ({ const Value t159666 = H7_68545; ({ const Value t159667[] = {side8_68544}; invoke(t159666, NM(774), SITE(98948), t159667, uint32_t(1)); }); });
}
}
if (less(side8_68544, Value(0.0), 0)) {
{
Value N8_68548 = get(self, NM(1509), SITE(98949)); Value out10_68549 = ({ const Value t159669 = ({ const Value t159668 = get(self, NM(12), SITE(98950)); truthy(t159668) ? t159668 : Value(less(get(self, NM(1127), SITE(98951)), Value(0.0), 1)); }); truthy(t159669) ? t159669 : Value(less(get(self, NM(143), SITE(98952)), Value(0.5), 1)); }); Value busy3_68550 = ({ const bool t159672 = less(N8_68548, Value(2.0), 0); !t159672 ? Value(t159672) : ({ const Value t159670 = get(self, NM(117), SITE(98953)); ({ const Value t159671[] = {Value(function(w10703, "", 1, {self}, 2))}; invoke(t159670, NM(73), SITE(98954), t159671, uint32_t(1)); }); }); });
if (truthy((less(N8_68548, Value(2.0), 0) ? ({ const Value t159673 = out10_68549; truthy(t159673) ? t159673 : Value(!truthy(busy3_68550)); }) : out10_68549))) {
{
(void)({ const Value t159674 = N8_68548; set(H7_68545, NM(126), t159674, SITE(98955)); t159674; });
(void)({ const double t159677 = (less(N8_68548, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t159676 = (num(N8_68548) - 1.0); Jmin(t159676, Jround(({ Value t159675 = get(self, NM(143), SITE(98956)); Jmax(num(t159675), num(get(self, NM(792), SITE(98957)))); }))); }))); set(H7_68545, NM(776), Value(t159677), SITE(98958)); t159677; });
Value ok2_68552 = ({ const Value t159678 = H7_68545; ({ const Value t159679[] = {Value((-1.0))}; invoke(t159678, NM(774), SITE(98959), t159679, uint32_t(1)); }); });
if (truthy(ok2_68552)) {
{
(void)({ const bool t159681 = ({ const bool t159680 = true; set(H7_68545, NM(220), Value(t159680), SITE(98960)); t159680; }); set(self, NM(1891), Value(t159681), SITE(98961)); t159681; });
(void)({ const bool t159682 = false; set(self, NM(12), Value(t159682), SITE(98962)); t159682; });
(void)({ const double t159683 = 0.0; set(self, NM(1127), Value(t159683), SITE(98963)); t159683; });
return Value(true);
}
}
if (less(N8_68548, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1509), SITE(98964)), Value(1.0), 1)) {
(void)({ const bool t159684 = less(side8_68544, Value(0.0), 0); set(self, NM(12), Value(t159684), SITE(98965)); t159684; });
} else {
{
(void)({ const bool t159685 = false; set(self, NM(12), Value(t159685), SITE(98966)); t159685; });
(void)({ const double t159686 = (less(side8_68544, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1127), Value(t159686), SITE(98967)); t159686; });
(void)({ const double t159687 = (less(side8_68544, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1123), Value(t159687), SITE(98968)); t159687; });
}
}
return Value(true);
}
// halt 54773
Value w10704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68553 = c[0]; 
Value r4_68554 = null;
for (Walk t159698(get(self, NM(2985), SITE(98991))); t159698.next();) { Value h4_68555 = t159698.now();
if (truthy(get(h4_68555, NM(189), SITE(98992)))) {
{
double d_68556 = ({ double t159700 = (({ double t159699 = (num(get(h4_68555, NM(103), SITE(98993))) - num(s2_68553)); (t159699 - num(get(h4_68555, NM(295), SITE(98994)))); }) - 7.5); (t159700 - (num(get(self, NM(85), SITE(98995))) / 2.0)); });
if ((((d_68556 > (-1.0)) && (!truthy(r4_68554) || less(Value(d_68556), get(r4_68554, NM(550), SITE(98996)), 0))) && !({ Value t159701 = get(self, NM(3088), SITE(98997)); equal(t159701, get(h4_68555, NM(103), SITE(98998))); }))) {
(void)(r4_68554 = made(SHAPE(1666), {Value(d_68556), Value(0.0), get(h4_68555, NM(103), SITE(98999))}));
}
}
}
}
if ((!truthy(r4_68554) || less(get(r4_68554, NM(550), SITE(99000)), Value(260.0), 1))) {
return null;
}
for (Walk t159702(get(self, NM(117), SITE(99001))); t159702.next();) { Value o_68557 = t159702.now();
if (((less(get(o_68557, NM(370), SITE(99002)), Value(0.0), 1) && !truthy(get(o_68557, NM(780), SITE(99003)))) && (std::fabs(({ Value t159703 = get(o_68557, NM(81), SITE(99004)); (num(t159703) - Jmax(0.0, num(get(self, NM(143), SITE(99005))))); })) < 0.5))) {
{
double d_68558 = (({ double t159705 = (num(get(o_68557, NM(103), SITE(99006))) - num(s2_68553)); (t159705 - (num(({ Value t159704 = get(o_68557, NM(85), SITE(99007)); add(t159704, get(self, NM(85), SITE(99008))); })) / 2.0)); }) - 2.5);
if ((((d_68558 > (-1.0)) && less(Value(d_68558), get(r4_68554, NM(550), SITE(99009)), 0)) && ({ Value t159706 = get(o_68557, NM(103), SITE(99010)); less(t159706, get(r4_68554, NM(103), SITE(99011)), 0); }))) {
(void)(r4_68554 = made(SHAPE(1666), {Value(d_68558), Value((less(get(o_68557, NM(296), SITE(99013)), Value(1.0), 0) ? 0.0 : (num(get(o_68557, NM(296), SITE(99012))) * 0.6))), get(r4_68554, NM(103), SITE(99014))}));
}
}
}
}
return r4_68554;
}
// function 55399
Value w10719(const Call& c) { (void)c;   const Value m3_68776 = c.fn->held_()[0]; const Value o_68764 = c.fn->held_()[1];  Value h4_68788 = c[0]; 
return Value(((!truthy(({ const Value t160712 = get(h4_68788, NM(189), SITE(100335)); !truthy(t160712) ? t160712 : m3_68776; })) && (({ double t160714 = ({ Value t160713 = get(h4_68788, NM(103), SITE(100336)); (num(t160713) - num(get(o_68764, NM(103), SITE(100337)))); }); (t160714 * num(get(o_68764, NM(370), SITE(100338)))); }) > (-20.0))) && (({ double t160716 = ({ Value t160715 = get(h4_68788, NM(103), SITE(100339)); (num(t160715) - num(get(o_68764, NM(103), SITE(100340)))); }); (t160716 * num(get(o_68764, NM(370), SITE(100341)))); }) < 330.0)));
}
// function 56078
Value w10761(const Call& c) { (void)c;     Value i_68927 = c[0]; 
return Value(equal(get(i_68927, NM(83), SITE(100640)), TX(644)));
}
// thumb 56563
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value t_69474 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.48), Value((-0.04))}), G.E_1856, Value((0.1 * num(({ const Value t162011[] = {Value((num(t_69474) * 4.0))}; call(G.sin3_1842, undefined, t162011, uint32_t(1)); }))))});
}
// listen 56772
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value t_69615 = c[0]; 
return made(SHAPE(1702), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t162239[] = {Value((num(t_69615) * 2.0))}; call(G.sin3_1842, undefined, t162239, uint32_t(1)); })))))});
}
// blend3 57702
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69632 = c[0]; Value b_69633 = c[1]; Value k_69634 = c[2]; 
Value l_69635 = ({ const Value t162285 = G.MIX_1877; ({ const Value t162286[] = {a2_69632}; invoke(t162285, NM(75), SITE(101044), t162286, uint32_t(1)); }); });
if (!truthy(l_69635)) {
{
if (less(get(G.MIX_1877, NM(111), SITE(101045)), Value(500.0), 1)) {
(void)({ const Value t162287 = G.MIX_1877; invoke(t162287, NM(530), SITE(101046), nullptr, uint32_t(0)); });
}
(void)({ const Value t162288 = G.MIX_1877; ({ const Value t162289[] = {a2_69632, (l_69635 = construct(global(NM(679), SITE(101047)), nullptr, uint32_t(0)))}; invoke(t162288, NM(76), SITE(101048), t162289, uint32_t(2)); }); });
}
}
Value e_69636 = add(b_69633, Value(double(i32((num(k_69634) * 1000.0)) | i32(0.0)))); Value r4_69637 = ({ const Value t162290 = l_69635; ({ const Value t162291[] = {e_69636}; invoke(t162290, NM(75), SITE(101049), t162291, uint32_t(1)); }); });
if (truthy(r4_69637)) {
return r4_69637;
}
Value p_69638 = ({ const Value t162292[] = {a2_69632}; call(G.rgb6_1876, undefined, t162292, uint32_t(1)); }); Value q2_69639 = ({ const Value t162293[] = {b_69633}; call(G.rgb6_1876, undefined, t162293, uint32_t(1)); }); Value s2_69640 = glue({TX(470), ({ const Value t162296 = ({ const Value t162294 = p_69638; ({ const Value t162295[] = {Value(function(w10996, "", 2, {q2_69639, k_69634}, 2))}; invoke(t162294, NM(16), SITE(101050), t162295, uint32_t(1)); }); }); invoke(t162296, NM(17), SITE(101051), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_69635, NM(111), SITE(101052)), Value(90.0), 1)) {
(void)({ const Value t162297 = l_69635; invoke(t162297, NM(530), SITE(101053), nullptr, uint32_t(0)); });
}
(void)({ const Value t162298 = l_69635; ({ const Value t162299[] = {e_69636, s2_69640}; invoke(t162298, NM(76), SITE(101054), t162299, uint32_t(2)); }); });
return s2_69640;
}
// curveTo 59116
Value w11016(const Call& c) { (void)c;     Value c2_69756 = c[0]; Value a2_69757 = c[1]; Value b_69758 = c[2]; Value d_69759 = c[3]; 
return ({ const Value t162472 = c2_69756; ({ Arr* t162473 = array(3); t162473->push(a2_69757); t162473->push(b_69758); spread(t162473, d_69759); const Value t162473r = invoke(t162472, NM(327), SITE(101132), t162473->a, uint32_t(t162473->n)); keep(t162473); t162473r; }); });
}
// bring 62935
Value w11270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t165270 = c[0]; if (t165270.undef()) t165270 = Value(object()); Value o_70789 = t165270; 
Value i_70790 = get(self, NM(495), SITE(102983)); bool rest5_70791 = equal(({ Value t165272; t165272 = ({ const Value t165273 = i_70790; if (t165273.none()) goto L165271; get(t165273, NM(83), SITE(102984)); }); L165271: t165272; }), TX(55)); Value lane3_70792 = (rest5_70791 ? TX(1561) : ({ const Value t165274 = get(o_70789, NM(776), SITE(102985)); truthy(t165274) ? t165274 : TX(1561); })); Value land2_70793 = get(get(get(self, NM(4), SITE(102986)), NM(104), SITE(102987)), NM(827), SITE(102988));
if ((!truthy(i_70790) || less(lengthOf(get(self, NM(117), SITE(102989)), SITE(102990)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t165281 = equal(lane3_70792, TX(1387)); !t165281 ? Value(t165281) : ({ const Value t165280 = ({ const bool t165277 = (equal(get(self, NM(1494), SITE(102991)), TX(1561)) || equal(get(self, NM(1494), SITE(102992)), TX(1387))); t165277 ? Value(t165277) : ({ const Value t165275 = get(self, NM(117), SITE(102993)); ({ const Value t165276[] = {Value(function(w11271, "", 1, {}, 2))}; invoke(t165275, NM(73), SITE(102994), t165276, uint32_t(1)); }); }); }); truthy(t165280) ? t165280 : Value(less(lengthOf(({ const Value t165278 = get(self, NM(117), SITE(102995)); ({ const Value t165279[] = {Value(function(w11272, "", 1, {i_70790}, 2))}; invoke(t165278, NM(70), SITE(102996), t165279, uint32_t(1)); }); }), SITE(102997)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_70794 = ({ const Value t165294 = get(o_70789, NM(152), SITE(102998)); truthy(t165294) ? t165294 : element(({ const Value t165282[] = {({ const Value t165291 = ({ const Value t165290 = ({ const Value t165289 = ({ const Value t165288 = ({ Value t165284; t165284 = ({ const Value t165285 = get(get(self, NM(4), SITE(102999)), NM(104), SITE(103000)); const Value t165286 = get(t165285, NM(634), SITE(103001)); if (t165286.none()) goto L165283; ({ const Value t165287[] = {get(self, NM(4), SITE(103002)), get(i_70790, NM(103), SITE(103003))}; call(t165286, t165285, t165287, uint32_t(2)); }); }); L165283: t165284; }); !truthy(t165288) ? t165288 : get(land2_70793, NM(1862), SITE(103004)); }); truthy(t165289) ? t165289 : get(land2_70793, NM(1516), SITE(103005)); }); truthy(t165290) ? t165290 : G.KINDS6_2096; }); ({ const Value t165292[] = {Value(function(w11273, "", 1, {}, 2))}; invoke(t165291, NM(70), SITE(103006), t165292, uint32_t(1)); }); }), ({ const Value t165293 = self; invoke(t165293, NM(61), SITE(103007), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165282, uint32_t(2)); }), 0.0); }); Value sort2_70795 = (equal(k_70794, TX(175)) ? ({ const Value t165295[] = {get(self, NM(4), SITE(103008)), get(i_70790, NM(103), SITE(103009))}; call(G.tukAt_993, undefined, t165295, uint32_t(2)); }) : TX(2)); Value len3_70796 = get(f852(k_70794, sort2_70795), NM(85), SITE(103010)); Value p_70797 = (equal(lane3_70792, TX(1387)) ? made(SHAPE(1759), {Value((-1.0)), ({ Value t165297 = get(i_70790, NM(103), SITE(103011)); add(t165297, ({ const Value t165296 = get(o_70789, NM(7), SITE(103012)); !t165296.none() ? t165296 : Value((-3.0)); })); })}) : (truthy(get(o_70789, NM(761), SITE(103016))) ? ({ const Value t165302 = ({ const Value t165298 = self; ({ const Value t165299[] = {lane3_70792, len3_70796, Value(false)}; invoke(t165298, NM(3125), SITE(103013), t165299, uint32_t(3)); }); }); truthy(t165302) ? t165302 : ({ const Value t165300 = self; ({ const Value t165301[] = {lane3_70792, len3_70796, Value(true)}; invoke(t165300, NM(3125), SITE(103014), t165301, uint32_t(3)); }); }); }) : ({ const Value t165303 = self; ({ const Value t165304[] = {lane3_70792, len3_70796}; invoke(t165303, NM(3125), SITE(103015), t165304, uint32_t(2)); }); })));
if (!truthy(p_70797)) {
return null;
}
Value c2_70798 = get(land2_70793, NM(193), SITE(103017)); Value g_70799 = made(SHAPE(1760), {lane3_70792, (rest5_70791 ? TX(17) : element(G.HOME2_2099, lane3_70792)), element(G.YARD_2000, (rest5_70791 ? TX(17) : lane3_70792)), Value(0.0), get(p_70797, NM(1098), SITE(103018)), k_70794, sort2_70795, Value(1.0), len3_70796, get(p_70797, NM(1123), SITE(103019)), Value(({ double t165306 = ({ Value t165305 = get(i_70790, NM(103), SITE(103020)); (num(t165305) - num(get(G.STOP_1480, NM(123), SITE(103021)))); }); (t165306 - (truthy(get(o_70789, NM(1155), SITE(103022))) ? 20.0 : 60.0)); })), Value((truthy(get(o_70789, NM(1155), SITE(103023))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t165309 = get(o_70789, NM(193), SITE(103024)); truthy(t165309) ? t165309 : element(c2_70798, double(i32(({ Value t165308 = ({ const Value t165307 = self; invoke(t165307, NM(61), SITE(103025), nullptr, uint32_t(0)); }); (num(t165308) * num(lengthOf(c2_70798, SITE(103026)))); })) | i32(0.0))); }), ({ const Value t165310 = get(o_70789, NM(1141), SITE(103027)); truthy(t165310) ? t165310 : TX(2610); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165311 = self; invoke(t165311, NM(61), SITE(103028), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_70789, NM(761), SITE(103029)))), Value(1000000000.0), Value(!!truthy(get(o_70789, NM(1155), SITE(103030))))});
(void)({ const Value t165312 = get(g_70799, NM(715), SITE(103031)); set(g_70799, NM(428), t165312, SITE(103032)); t165312; });
Value L5_70800 = (equal(Value(kindOf(get(land2_70793, NM(1560), SITE(103036)))), TX(543)) ? ({ const Value t165313 = land2_70793; ({ const Value t165314[] = {k_70794, ({ const Value t165315 = get(self, NM(219), SITE(103033)); truthy(t165315) ? t165315 : made(SHAPE(478), {Value(0.0)}); })}; invoke(t165313, NM(1560), SITE(103034), t165314, uint32_t(2)); }); }) : ({ Value t165317; t165317 = ({ const Value t165318 = get(land2_70793, NM(1560), SITE(103035)); if (t165318.none()) goto L165316; element(t165318, k_70794); }); L165316: t165317; }));
if (truthy(({ const Value t165321 = L5_70800; !truthy(t165321) ? t165321 : Value(({ Value t165320 = ({ const Value t165319 = self; invoke(t165319, NM(61), SITE(103037), nullptr, uint32_t(0)); }); less(t165320, element(L5_70800, 1.0), 0); })); }))) {
(void)({ const Value t165324 = element(({ const Value t165322[] = {element(L5_70800, 0.0), ({ const Value t165323 = self; invoke(t165323, NM(61), SITE(103038), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165322, uint32_t(2)); }), 0.0); set(g_70799, NM(818), t165324, SITE(103039)); t165324; });
}
for (Walk t165325(get(self, NM(117), SITE(103040))); t165325.next();) { Value q2_70804 = t165325.now();
if (({ double t165328 = std::fabs(({ Value t165326 = get(q2_70804, NM(103), SITE(103041)); (num(t165326) - num(get(g_70799, NM(103), SITE(103042)))); })); (t165328 < ((num(({ Value t165327 = get(q2_70804, NM(85), SITE(103043)); add(t165327, get(g_70799, NM(85), SITE(103044))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t165329 = get(self, NM(117), SITE(103045)); ({ const Value t165330[] = {g_70799}; invoke(t165329, NM(2), SITE(103046), t165330, uint32_t(1)); }); });
return g_70799;
}
// function 62938
Value w11272(const Call& c) { (void)c;   const Value i_70790 = c.fn->held_()[0];  Value g2_70802 = c[0]; 
return Value((equal(get(g2_70802, NM(776), SITE(103048)), TX(1561)) && (std::fabs(({ Value t165331 = get(g2_70802, NM(103), SITE(103049)); (num(t165331) - num(get(i_70790, NM(103), SITE(103050)))); })) < 60.0)));
}
// move 62960
Value w11275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70811 = c[0]; Value i_70812 = c[1]; Value st6_70813 = c[2]; Value f3_70814 = c[3]; Value dt_70815 = c[4]; Value n3_70816 = c[5]; Value walkers4_70817 = c[6]; 
if (truthy(({ const Value t165355 = get(g_70811, NM(1585), SITE(103073)); truthy(t165355) ? t165355 : Value(!truthy(dt_70815)); }))) {
return undefined;
}
double hot3_70818 = (truthy(get(g_70811, NM(1155), SITE(103074))) ? 2.6 : 1.0); bool still13_70819 = (less(get(g_70811, NM(174), SITE(103075)), Value(0.0), 3) && !truthy(get(g_70811, NM(1135), SITE(103076)))); double d_70820 = ({ Value t165356 = get(g_70811, NM(103), SITE(103077)); (num(t165356) - num(get(i_70812, NM(103), SITE(103078)))); }); bool rest5_70821 = equal(get(i_70812, NM(83), SITE(103079)), TX(55)); Value home2_70822 = (rest5_70821 ? TX(17) : get(g_70811, NM(715), SITE(103080)));
if (still13_70819) {
{
(void)({ const Value t165357 = g_70811; const Value t165359 = get(t165357, NM(174), SITE(103081)); const Value t165360 = add(t165359, dt_70815); set(t165357, NM(174), t165360, SITE(103082)); t165360; });
(void)({ const bool t165361 = (!truthy(get(g_70811, NM(1166), SITE(103083))) && less(get(g_70811, NM(174), SITE(103084)), Value(0.8), 1)); set(g_70811, NM(172), Value(t165361), SITE(103085)); t165361; });
if ((!truthy(get(g_70811, NM(761), SITE(103086))) && ({ Value t165362 = get(g_70811, NM(174), SITE(103087)); less(t165362, get(g_70811, NM(101), SITE(103088)), 1); }))) {
{
(void)({ const bool t165363 = true; set(g_70811, NM(1135), Value(t165363), SITE(103089)); t165363; });
(void)({ const bool t165364 = false; set(g_70811, NM(172), Value(t165364), SITE(103090)); t165364; });
(void)({ const double t165368 = ({ const double t165367 = ({ const double t165366 = ({ const double t165365 = 0.0; set(g_70811, NM(1068), Value(t165365), SITE(103091)); t165365; }); set(g_70811, NM(1876), Value(t165366), SITE(103092)); t165366; }); set(g_70811, NM(3126), Value(t165367), SITE(103093)); t165367; }); set(g_70811, NM(1069), Value(t165368), SITE(103094)); t165368; });
}
}
(void)({ const double t165369 = 0.0; set(g_70811, NM(296), Value(t165369), SITE(103095)); t165369; });
(void)({ const double t165370 = (less(get(g_70811, NM(174), SITE(103096)), Value(0.8), 0) ? 1.0 : 0.0); set(g_70811, NM(392), Value(t165370), SITE(103097)); t165370; });
(void)({ const bool t165371 = false; set(g_70811, NM(653), Value(t165371), SITE(103098)); t165371; });
return undefined;
}
}
Value bodies8_70823 = ({ Arr* t165372 = array(1); spread(t165372, get(self, NM(985), SITE(103099))); Value{t165372}; }); Value own9_70824 = Value(array());
double ahead3_70825 = 1000000000.0;
for (Walk t165373(get(self, NM(117), SITE(103100))); t165373.next();) { Value q2_70841 = t165373.now();
{
if (equal(q2_70841, g_70811)) {
continue;
}
Value same_70842 = ({ const bool t165374 = ((std::fabs(d_70820) > 60.0) && !truthy(get(q2_70841, NM(1585), SITE(103101)))); !t165374 ? Value(t165374) : ((d_70820 > 0.0) ? get(q2_70841, NM(1135), SITE(103102)) : Value((!truthy(get(q2_70841, NM(1135), SITE(103103))) && less(get(q2_70841, NM(174), SITE(103104)), Value(0.0), 0)))); }); bool first4_70843 = (({ Value t165375 = get(q2_70841, NM(103), SITE(103105)); less(t165375, get(g_70811, NM(103), SITE(103106)), 1); }) || (({ Value t165376 = get(q2_70841, NM(103), SITE(103107)); equal(t165376, get(g_70811, NM(103), SITE(103108))); }) && ({ Value t165377 = get(q2_70841, NM(492), SITE(103109)); less(t165377, get(g_70811, NM(492), SITE(103110)), 1); })));
if (truthy(({ const Value t165378 = same_70842; !truthy(t165378) ? t165378 : Value(first4_70843); }))) {
(void)(ahead3_70825 = ({ double t165382 = ahead3_70825; Jmin(t165382, (({ double t165381 = ({ Value t165379 = get(q2_70841, NM(103), SITE(103111)); (num(t165379) - num(get(g_70811, NM(103), SITE(103112)))); }); (t165381 - (num(({ Value t165380 = get(q2_70841, NM(85), SITE(103113)); add(t165380, get(g_70811, NM(85), SITE(103114))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t165384 = ({ const Value t165383 = same_70842; !truthy(t165383) ? t165383 : Value(!first4_70843); }); !truthy(t165384) ? t165384 : Value(!less(get(g_70811, NM(158), SITE(103115)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t165385 = bodies8_70823; ({ const Value t165386[] = {q2_70841}; invoke(t165385, NM(2), SITE(103116), t165386, uint32_t(1)); }); });
if (truthy(get(q2_70841, NM(639), SITE(103117)))) {
for (Walk t165387(get(get(q2_70841, NM(639), SITE(103118)), NM(117), SITE(103119))); t165387.next();) { Value e_70844 = t165387.now();
(void)({ const Value t165388 = own9_70824; ({ const Value t165389[] = {e_70844}; invoke(t165388, NM(2), SITE(103120), t165389, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(1062), SITE(103121)))) {
(void)({ const Value t165390 = bodies8_70823; ({ const Value t165391[] = {get(self, NM(1062), SITE(103122))}; invoke(t165390, NM(2), SITE(103123), t165391, uint32_t(1)); }); });
}
Value all6_70826 = ({ Arr* t165392 = array(2); spread(t165392, bodies8_70823); spread(t165392, walkers4_70817); Value{t165392}; }); Value U2_70827 = ({ Value t165393 = G.YARD_2000; element(t165393, get(g_70811, NM(428), SITE(103124))); }); bool straight4_70828 = ((!truthy(get(g_70811, NM(639), SITE(103125))) && (std::fabs((num(get(g_70811, NM(442), SITE(103126))) - num(U2_70827))) < 0.21)) && (std::fabs(num(get(g_70811, NM(847), SITE(103127)))) < 0.065)); Value goal_70829 = (truthy(get(g_70811, NM(1135), SITE(103131))) ? add(({ Value t165394 = get(i_70812, NM(103), SITE(103128)); add(t165394, get(G.STOP_1480, NM(123), SITE(103129))); }), Value(300.0)) : get(g_70811, NM(1123), SITE(103130))); double near15_70830 = Jmax(0.0, (num(goal_70829) - num(get(g_70811, NM(103), SITE(103132)))));
if (less(get(g_70811, NM(158), SITE(103133)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t165395 = self; ({ const Value t165396[] = {g_70811, i_70812, all6_70826, Value(0.7)}; invoke(t165395, NM(1499), SITE(103134), t165396, uint32_t(4)); }); }))) {
{
(void)({ const double t165397 = 0.0; set(g_70811, NM(158), Value(t165397), SITE(103135)); t165397; });
(void)({ const double t165398 = 0.0; set(g_70811, NM(296), Value(t165398), SITE(103136)); t165398; });
(void)({ const double t165399 = 0.3; set(g_70811, NM(3127), Value(t165399), SITE(103137)); t165399; });
}
} else {
{
(void)({ const double t165402 = ({ double t165401 = ({ Value t165400 = get(g_70811, NM(296), SITE(103138)); (num(t165400) - (1.2 * num(dt_70815))); }); Jmax(Jmax((-1.1), t165401), (-std::sqrt(((2.0 * 0.9) * num(get(g_70811, NM(158), SITE(103139))))))); }); set(g_70811, NM(296), Value(t165402), SITE(103140)); t165402; });
double q2_70845 = (num(get(g_70811, NM(296), SITE(103141))) * num(dt_70815));
(void)({ const Value t165403 = g_70811; const Value t165405 = get(t165403, NM(158), SITE(103142)); const Value t165406 = add(t165405, Value(q2_70845)); set(t165403, NM(158), t165406, SITE(103143)); t165406; });
(void)({ const double t165407 = 0.0; set(g_70811, NM(392), Value(t165407), SITE(103144)); t165407; });
if (!truthy(({ const Value t165408 = self; ({ const Value t165409[] = {g_70811, get(g_70811, NM(442), SITE(103145)), Value(q2_70845), Value(1.0), i_70812, all6_70826, dt_70815}; invoke(t165408, NM(716), SITE(103146), t165409, uint32_t(7)); }); }))) {
{
(void)({ const double t165410 = 0.0; set(g_70811, NM(158), Value(t165410), SITE(103147)); t165410; });
(void)({ const double t165411 = 0.0; set(g_70811, NM(296), Value(t165411), SITE(103148)); t165411; });
(void)({ const double t165412 = 0.4; set(g_70811, NM(3127), Value(t165412), SITE(103149)); t165412; });
return undefined;
}
}
if (less(get(g_70811, NM(158), SITE(103150)), Value(0.03), 0)) {
{
(void)({ const double t165413 = 0.0; set(g_70811, NM(158), Value(t165413), SITE(103151)); t165413; });
(void)({ const double t165414 = 0.0; set(g_70811, NM(296), Value(t165414), SITE(103152)); t165414; });
(void)({ const double t165415 = 0.0; set(g_70811, NM(3127), Value(t165415), SITE(103153)); t165415; });
}
}
return undefined;
}
}
}
}
Value p_70831 = (truthy(get(g_70811, NM(639), SITE(103162))) ? ({ Value t165416 = get(i_70812, NM(103), SITE(103154)); f1165(g_70811, U2_70827, t165416, all6_70826, Value(9.0), 0.0, get(get(g_70811, NM(639), SITE(103155)), NM(2697), SITE(103156)), null, Value(true)); }) : (straight4_70828 ? ({ Value t165420 = get(i_70812, NM(103), SITE(103157)); Value t165421 = ({ Arr* t165417 = array(3); spread(t165417, bodies8_70823); spread(t165417, own9_70824); spread(t165417, walkers4_70817); Value{t165417}; }); Value t165422 = ({ const Value t165418[] = {Value(((({ Value t165419 = get(g_70811, NM(296), SITE(103158)); (num(t165419) * num(get(g_70811, NM(296), SITE(103159)))); }) / (3.0 * hot3_70818)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_264, undefined, t165418, uint32_t(3)); }); Value t165423 = ({ 0.0; undefined; }); f1165(g_70811, U2_70827, t165420, t165421, t165422, 0.0, t165423, null, Value(less(get(g_70811, NM(1068), SITE(103160)), Value(3.0), 1))); }) : made(SHAPE(1761), {Value(0.0), ({ const Value t165424 = get(g_70811, NM(1070), SITE(103161)); truthy(t165424) ? t165424 : null; })})));
Value hit3_70832 = get(p_70831, NM(1070), SITE(103163)); Value stands5_70833 = ({ const Value t165426 = hit3_70832; !truthy(t165426) ? t165426 : Value((std::fabs(num(({ const Value t165425 = get(hit3_70832, NM(296), SITE(103164)); truthy(t165425) ? t165425 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t165427 = get(p_70831, NM(735), SITE(103165)); set(g_70811, NM(735), t165427, SITE(103166)); t165427; });
(void)({ const Value t165428 = hit3_70832; set(g_70811, NM(1070), t165428, SITE(103167)); t165428; });
(void)({ const Value t165433 = (truthy(({ const bool t165432 = !straight4_70828; t165432 ? Value(t165432) : ({ const Value t165431 = ({ const Value t165430 = hit3_70832; !truthy(t165430) ? t165430 : Value(less(get(p_70831, NM(735), SITE(103169)), Value(Jmin(near15_70830, 26.0)), 0)); }); !truthy(t165431) ? t165431 : stands5_70833; }); })) ? add(({ const Value t165429 = get(g_70811, NM(1876), SITE(103168)); truthy(t165429) ? t165429 : Value(0.0); }), dt_70815) : Value(0.0)); set(g_70811, NM(1876), t165433, SITE(103170)); t165433; });
(void)({ const double t165435 = (num(({ const Value t165434 = get(g_70811, NM(3127), SITE(103171)); truthy(t165434) ? t165434 : Value(0.0); })) - num(dt_70815)); set(g_70811, NM(3127), Value(t165435), SITE(103172)); t165435; });
if ((less(get(g_70811, NM(1876), SITE(103173)), Value(0.1), 1) && less(get(g_70811, NM(296), SITE(103174)), Value(0.5), 0))) {
{
(void)({ const Value t165437 = add(({ const Value t165436 = get(g_70811, NM(1068), SITE(103175)); truthy(t165436) ? t165436 : Value(0.0); }), dt_70815); set(g_70811, NM(1068), t165437, SITE(103176)); t165437; });
(void)({ const Value t165439 = g_70811; Value t165438 = get(t165439, NM(3128), SITE(103177)); if (t165438.none()) { t165438 = get(g_70811, NM(374), SITE(103179)); set(t165439, NM(3128), t165438, SITE(103178)); } t165438; });
}
} else {
if ((({ Value t165440 = get(g_70811, NM(3128), SITE(103180)); equal(t165440, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t165441 = get(g_70811, NM(374), SITE(103181)); (num(t165441) - num(get(g_70811, NM(3128), SITE(103182)))); })) > 3.0))) {
{
(void)({ const double t165442 = 0.0; set(g_70811, NM(1068), Value(t165442), SITE(103183)); t165442; });
(void)({ const Value t165443 = ({ 0.0; undefined; }); set(g_70811, NM(3128), t165443, SITE(103184)); t165443; });
}
}
}
if (truthy(get(g_70811, NM(639), SITE(103185)))) {
{
if (truthy(({ const Value t165449 = ({ const Value t165445 = ({ const bool t165444 = less(get(g_70811, NM(296), SITE(103186)), Value(0.05), 0); !t165444 ? Value(t165444) : stands5_70833; }); !truthy(t165445) ? t165445 : Value(!truthy(get(hit3_70832, NM(211), SITE(103187)))); }); !truthy(t165449) ? t165449 : Value(less(({ Value t165448 = get(g_70811, NM(639), SITE(103190)); ({ const Value t165447 = add(({ const Value t165446 = get(get(g_70811, NM(639), SITE(103188)), NM(1567), SITE(103189)); truthy(t165446) ? t165446 : Value(0.0); }), dt_70815); set(t165448, NM(1567), t165447, SITE(103191)); t165447; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t165450 = null; set(g_70811, NM(639), t165450, SITE(103192)); t165450; });
(void)({ const double t165451 = 0.0; set(g_70811, NM(3127), Value(t165451), SITE(103193)); t165451; });
}
}
}
} else {
if (((less(get(g_70811, NM(3127), SITE(103194)), Value(0.0), 2) && less(get(g_70811, NM(296), SITE(103195)), Value(3.4), 0)) && (std::fabs(d_70820) < 170.0))) {
{
(void)({ const double t165452 = 0.2; set(g_70811, NM(3127), Value(t165452), SITE(103196)); t165452; });
(void)({ const Value t165453 = null; set(g_70811, NM(1513), t165453, SITE(103197)); t165453; });
Value solid3_70846 = ({ Arr* t165454 = array(2); spread(t165454, bodies8_70823); spread(t165454, own9_70824); Value{t165454}; }); Value l_70847 = (rest5_70821 ? listed({TX(17), TX(89)}) : (equal(get(g_70811, NM(715), SITE(103200)), TX(11862)) ? listed({TX(11862), TX(392)}) : ((equal(get(g_70811, NM(715), SITE(103198)), TX(1387)) && !truthy(get(g_70811, NM(1135), SITE(103199)))) ? listed({TX(1387)}) : listed({TX(1561), TX(1387)}))));
if (truthy(({ const Value t165457 = ({ const Value t165456 = ({ const bool t165455 = (std::fabs(d_70820) > (num(get(G.STOP_1480, NM(428), SITE(103201))) - 20.0)); !t165455 ? Value(t165455) : get(g_70811, NM(1135), SITE(103202)); }); !truthy(t165456) ? t165456 : Value(!rest5_70821); }); truthy(t165457) ? t165457 : Value((rest5_70821 && (d_70820 > 30.0))); }))) {
(void)({ const Value t165458 = l_70847; ({ const Value t165459[] = {TX(11862), TX(392)}; invoke(t165458, NM(2), SITE(103203), t165459, uint32_t(2)); }); });
}
if ((less(get(g_70811, NM(3126), SITE(103204)), Value(11.0), 1) && (equal(get(g_70811, NM(715), SITE(103205)), TX(11862)) || (std::fabs(d_70820) > (num(get(G.STOP_1480, NM(428), SITE(103206))) - 20.0))))) {
(void)({ const bool t165460 = true; set(g_70811, NM(452), Value(t165460), SITE(103207)); t165460; });
}
if (truthy(get(g_70811, NM(452), SITE(103208)))) {
(void)({ const Value t165461 = l_70847; ({ const Value t165462[] = {TX(1845), TX(11911)}; invoke(t165461, NM(2), SITE(103209), t165462, uint32_t(2)); }); });
}

Box* plan9_70849 = box(null);
double far_2_70850 = Jmax(24.0, (3.5 * num(get(g_70811, NM(85), SITE(103210)))));
if ((!truthy(get(g_70811, NM(1135), SITE(103211))) && !equal(get(g_70811, NM(428), SITE(103212)), home2_70822))) {
{
Value q2_70857 = f11276(home2_70822, 40.0, 0.0, undefined, g_70811, i_70812, solid3_70846);
if (truthy(({ const Value t165469 = ({ const Value t165464 = q2_70857; !truthy(t165464) ? t165464 : Value(({ Value t165463 = get(get(q2_70857, NM(117), SITE(103213)), NM(101), SITE(103214)); less(t165463, add(get(g_70811, NM(1123), SITE(103215)), Value(1.2)), 2); })); }); !truthy(t165469) ? t165469 : Value(!truthy(({ const Value t165468 = get(q2_70857, NM(1070), SITE(103216)); !truthy(t165468) ? t165468 : Value(({ Value t165467 = get(q2_70857, NM(735), SITE(103217)); less(t165467, Value(({ double t165466 = ({ Value t165465 = get(g_70811, NM(1123), SITE(103218)); Jmax(num(t165465), num(get(get(q2_70857, NM(117), SITE(103219)), NM(101), SITE(103220)))); }); (t165466 - num(get(g_70811, NM(103), SITE(103221)))); })), 0); })); }))); }))) {
{
(void)(plan9_70849->v = q2_70857);
(void)({ Value t165472 = plan9_70849->v; ({ const double t165471 = ({ Value t165470 = get(g_70811, NM(1123), SITE(103222)); Jmax(num(t165470), num(add(get(get(q2_70857, NM(117), SITE(103223)), NM(101), SITE(103224)), Value(0.1)))); }); set(t165472, NM(1123), Value(t165471), SITE(103225)); t165471; }); });
}
}
}
}
if ((!truthy(plan9_70849->v) && ((!straight4_70828 || less(get(g_70811, NM(1876), SITE(103226)), Value(0.5), 1)) || less(get(g_70811, NM(3126), SITE(103227)), Value(3.0), 1)))) {
{
Value tights_70859 = (less(get(g_70811, NM(1068), SITE(103229)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t165473[] = {get(g_70811, NM(85), SITE(103228))}; call(G.tight_2018, undefined, t165473, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach9_70860 = (truthy(({ const bool t165477 = less(get(g_70811, NM(296), SITE(103230)), Value(0.1), 0); !t165477 ? Value(t165477) : ({ const Value t165476 = ({ const Value t165475 = ({ const Value t165474 = get(g_70811, NM(1135), SITE(103231)); truthy(t165474) ? t165474 : Value(!straight4_70828); }); truthy(t165475) ? t165475 : Value(!equal(get(g_70811, NM(428), SITE(103232)), home2_70822)); }); truthy(t165476) ? t165476 : Value(less(get(g_70811, NM(1876), SITE(103233)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r4_70862 = box(Value(0.0));
for (bool t165478 = false;; t165478 = true) { if (t165478) { r4_70862 = box(r4_70862->v); (void)(r4_70862->v = add(r4_70862->v, Value(0.4)));
 } if (!(less(r4_70862->v, Value(reach9_70860), 0) && !truthy(plan9_70849->v))) break;
{
if (truthy(({ const Value t165481 = r4_70862->v; !truthy(t165481) ? t165481 : Value(!truthy(({ const Value t165479 = self; ({ const Value t165480[] = {g_70811, i_70812, all6_70826, add(r4_70862->v, Value(0.5))}; invoke(t165479, NM(1499), SITE(103234), t165480, uint32_t(4)); }); }))); }))) {
{
Value q2_70863 = ({ const bool t165484 = (less(r4_70862->v, Value(2.0), 0) && less(get(g_70811, NM(1068), SITE(103235)), Value(8.0), 1)); !t165484 ? Value(t165484) : ({ const Value t165482 = get(self, NM(117), SITE(103236)); ({ const Value t165483[] = {Value(function(w11278, "", 1, {g_70811, i_70812, Value(reinterpret_cast<uint64_t>(r4_70862), 0), self}, 2))}; invoke(t165482, NM(208), SITE(103237), t165483, uint32_t(1)); }); }); });
if (truthy(({ const Value t165490 = q2_70863; !truthy(t165490) ? t165490 : ({ const Value t165485 = self; ({ const Value t165486[] = {q2_70863, i_70812, ({ Arr* t165487 = array(4); spread(t165487, get(self, NM(985), SITE(103238))); spread(t165487, ({ const Value t165488 = get(self, NM(117), SITE(103239)); ({ const Value t165489[] = {Value(function(w11279, "", 1, {q2_70863}, 2))}; invoke(t165488, NM(70), SITE(103240), t165489, uint32_t(1)); }); })); spread(t165487, walkers4_70817); spread(t165487, (truthy(get(self, NM(1062), SITE(103242))) ? listed({get(self, NM(1062), SITE(103241))}) : Value(array()))); Value{t165487}; }), Value(2.2)}; invoke(t165485, NM(1499), SITE(103243), t165486, uint32_t(4)); }); }); }))) {
{
(void)({ const double t165491 = 1.7; set(q2_70863, NM(158), Value(t165491), SITE(103244)); t165491; });
(void)({ const double t165492 = 0.0; set(q2_70863, NM(296), Value(t165492), SITE(103245)); t165492; });
}
}
break;
}
}
for (Walk t165493(({ const Value t165494[] = {l_70847}; construct(global(NM(306), SITE(103246)), t165494, uint32_t(1)); })); t165493.next();) { Value V5_70866 = t165493.now();
{
if ((equal(V5_70866, get(g_70811, NM(428), SITE(103247))) && straight4_70828)) {
continue;
}
for (Walk t165495(tights_70859); t165495.next();) { Value T6_70867 = t165495.now();
if (!truthy(plan9_70849->v)) {
{
Value q2_70868 = f11276(V5_70866, far_2_70850, num(r4_70862->v), T6_70867, g_70811, i_70812, solid3_70846);
if (truthy(({ const Value t165499 = ({ const Value t165496 = q2_70868; !truthy(t165496) ? t165496 : Value(f11277(q2_70868, hit3_70832, g_70811)); }); !truthy(t165499) ? t165499 : ({ const Value t165497 = self; ({ const Value t165498[] = {g_70811, element(G.YARD_2000, V5_70866)}; invoke(t165497, NM(359), SITE(103248), t165498, uint32_t(2)); }); }); }))) {
(void)(plan9_70849->v = q2_70868);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_70849->v) && !straight4_70828)) {
{
for (Walk t165500(({ const Value t165501[] = {l_70847}; construct(global(NM(306), SITE(103249)), t165501, uint32_t(1)); })); t165500.next();) { Value V5_70869 = t165500.now();
if (!truthy(plan9_70849->v)) {
{
Value q2_70870 = f11276(V5_70869, far_2_70850, 0.0, undefined, g_70811, i_70812, solid3_70846);
if (truthy(({ const Value t165507 = ({ const Value t165504 = q2_70870; !truthy(t165504) ? t165504 : Value((!truthy(get(q2_70870, NM(1070), SITE(103250))) || ({ Value t165503 = get(q2_70870, NM(735), SITE(103251)); less(t165503, add(({ Value t165502 = get(q2_70870, NM(1072), SITE(103252)); add(t165502, Value(G.KEEP6_2002)); }), Value(0.6)), 1); }))); }); !truthy(t165507) ? t165507 : ({ const Value t165505 = self; ({ const Value t165506[] = {g_70811, element(G.YARD_2000, V5_70869)}; invoke(t165505, NM(359), SITE(103253), t165506, uint32_t(2)); }); }); }))) {
(void)(plan9_70849->v = q2_70870);
}
}
}
}
}
}
}
}
if (truthy(plan9_70849->v)) {
{
Value on14_70871 = ({ const Value t165508 = walkers4_70817; ({ const Value t165509[] = {Value(function(w11280, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_70849), 0), g_70811}, 2))}; invoke(t165508, NM(70), SITE(103254), t165509, uint32_t(1)); }); });
for (Walk t165510(on14_70871); t165510.next();) { Value t_70874 = t165510.now();
(void)({ Value t165512; t165512 = ({ const Value t165513 = self; const Value t165514 = get(t165513, NM(2454), SITE(103255)); if (t165514.none()) goto L165511; ({ const Value t165515[] = {get(t_70874, NM(60), SITE(103256)), Value((30.0 - num(({ const Value t165516[] = {Value(d_70820), ({ Value t165517 = G.YARD_2000; element(t165517, get(plan9_70849->v, NM(428), SITE(103257))); })}; call(G.lat_2008, undefined, t165516, uint32_t(2)); })))), Value(0.2), Value(less(get(g_70811, NM(1068), SITE(103258)), Value(6.0), 1)), Value((30.0 - num(({ const Value t165518[] = {Value(d_70820), get(g_70811, NM(442), SITE(103259))}; call(G.lat_2008, undefined, t165518, uint32_t(2)); }))))}; call(t165514, t165513, t165515, uint32_t(5)); }); }); L165511: t165512; });
}
if (truthy(({ const Value t165519 = lengthOf(on14_70871, SITE(103260)); !truthy(t165519) ? t165519 : Value(less(get(g_70811, NM(1068), SITE(103261)), Value(15.0), 0)); }))) {
{
(void)({ const Value t165520 = plan9_70849->v; set(g_70811, NM(1513), t165520, SITE(103262)); t165520; });
(void)({ const Value t165521 = element(on14_70871, 0.0); set(g_70811, NM(2386), t165521, SITE(103263)); t165521; });
}
} else {
if (truthy(get(plan9_70849->v, NM(158), SITE(103264)))) {
(void)({ const Value t165522 = get(plan9_70849->v, NM(158), SITE(103265)); set(g_70811, NM(158), t165522, SITE(103266)); t165522; });
} else {
{
(void)({ const Value t165523 = made(SHAPE(1762), {get(plan9_70849->v, NM(117), SITE(103267)), get(plan9_70849->v, NM(2697), SITE(103268)), get(g_70811, NM(374), SITE(103269))}); set(g_70811, NM(639), t165523, SITE(103270)); t165523; });
(void)({ const Value t165524 = get(plan9_70849->v, NM(428), SITE(103271)); set(g_70811, NM(428), t165524, SITE(103272)); t165524; });
if (truthy(get(plan9_70849->v, NM(1123), SITE(103273)))) {
(void)({ const Value t165525 = get(plan9_70849->v, NM(1123), SITE(103274)); set(g_70811, NM(1123), t165525, SITE(103275)); t165525; });
}
(void)({ const double t165526 = 0.0; set(g_70811, NM(1876), Value(t165526), SITE(103276)); t165526; });
(void)({ const double t165527 = 0.0; set(g_70811, NM(1068), Value(t165527), SITE(103277)); t165527; });
(void)({ const Value t165528 = ({ 0.0; undefined; }); set(g_70811, NM(3128), t165528, SITE(103278)); t165528; });
(void)(p_70831 = ({ Value t165530 = ({ Value t165529 = G.YARD_2000; element(t165529, get(g_70811, NM(428), SITE(103279))); }); Value t165531 = get(i_70812, NM(103), SITE(103280)); f1165(g_70811, t165530, t165531, all6_70826, Value(9.0), 0.0, get(plan9_70849->v, NM(2697), SITE(103281)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_70834 = (!truthy(get(p_70831, NM(1070), SITE(103298))) ? 0.0 : (truthy(get(get(p_70831, NM(1070), SITE(103296)), NM(211), SITE(103297))) ? 0.6 : (truthy(({ const Value t165539 = get(g_70811, NM(639), SITE(103293)); truthy(t165539) ? t165539 : get(get(p_70831, NM(1070), SITE(103294)), NM(621), SITE(103295)); })) ? 0.1 : (truthy(({ const Value t165538 = ({ const bool t165536 = less(get(get(p_70831, NM(1070), SITE(103285)), NM(174), SITE(103286)), Value(0.0), 3); t165536 ? Value(t165536) : get(get(p_70831, NM(1070), SITE(103287)), NM(1062), SITE(103288)); }); truthy(t165538) ? t165538 : Value((!truthy(get(get(p_70831, NM(1070), SITE(103289)), NM(639), SITE(103290))) && (std::fabs(num(({ const Value t165537 = get(get(p_70831, NM(1070), SITE(103291)), NM(296), SITE(103292)); truthy(t165537) ? t165537 : Value(0.0); }))) < 0.3))); })) ? ({ double t165535 = ({ double t165534 = ({ double t165533 = G.KEEP6_2002; Jmax(t165533, num(add(({ const Value t165532[] = {get(g_70811, NM(85), SITE(103282))}; call(G.need_2027, undefined, t165532, uint32_t(1)); }), Value(0.1)))); }); (t165534 + (truthy(get(g_70811, NM(1135), SITE(103283))) ? 0.5 : 0.0)); }); (t165535 + ((std::fabs(d_70820) > 60.0) ? (0.7 * num(get(g_70811, NM(85), SITE(103284)))) : 0.0)); }) : 1.6))));
double left_70835 = ({ double t165541 = (truthy(({ const Value t165540 = get(g_70811, NM(639), SITE(103299)); truthy(t165540) ? t165540 : Value(!equal(get(g_70811, NM(428), SITE(103300)), home2_70822)); })) ? 1000000000.0 : near15_70830); double t165542 = (num(get(p_70831, NM(735), SITE(103301))) - keep4_70834); Jmin(Jmin(t165541, t165542), ahead3_70825); });
if (truthy(({ const Value t165547 = ({ const Value t165546 = ({ const Value t165545 = ({ const Value t165544 = ({ const Value t165543 = get(g_70811, NM(1135), SITE(103302)); !truthy(t165543) ? t165543 : Value(!truthy(get(g_70811, NM(639), SITE(103303)))); }); !truthy(t165544) ? t165544 : Value(less(get(g_70811, NM(296), SITE(103304)), Value(0.1), 0)); }); !truthy(t165545) ? t165545 : stands5_70833; }); !truthy(t165546) ? t165546 : Value(!truthy(get(hit3_70832, NM(211), SITE(103305)))); }); !truthy(t165547) ? t165547 : Value((left_70835 < 2.0)); }))) {
(void)(left_70835 = 0.0);
}
if (truthy(({ const bool t165550 = !truthy(get(g_70811, NM(639), SITE(103306))); !t165550 ? Value(t165550) : ({ const bool t165549 = !straight4_70828; t165549 ? Value(t165549) : ({ const Value t165548 = get(g_70811, NM(1513), SITE(103307)); !truthy(t165548) ? t165548 : stands5_70833; }); }); }))) {
(void)(left_70835 = 0.0);
}
if (truthy(({ const Value t165554 = ({ const Value t165551 = get(g_70811, NM(1135), SITE(103308)); !truthy(t165551) ? t165551 : Value((d_70820 > 120.0)); }); !truthy(t165554) ? t165554 : Value(equal(({ const Value t165552 = self; ({ const Value t165553[] = {g_70811, i_70812, dt_70815}; invoke(t165552, NM(3100), SITE(103309), t165553, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_70835 = ({ double t165564 = left_70835; Jmin(t165564, ({ double t165563 = ({ Value t165562 = add(get(i_70812, NM(103), SITE(103310)), Value(152.0)); Jmin(num(t165562), (truthy(({ const Value t165561 = ({ const Value t165559 = get(self, NM(1062), SITE(103317)); !truthy(t165559) ? t165559 : Value(({ Value t165558 = get(get(self, NM(1062), SITE(103318)), NM(103), SITE(103319)); less(t165558, add(get(i_70812, NM(103), SITE(103320)), Value(100.0)), 1); })); }); !truthy(t165561) ? t165561 : Value(({ Value t165560 = get(get(self, NM(1062), SITE(103321)), NM(103), SITE(103322)); less(t165560, get(g_70811, NM(103), SITE(103323)), 1); })); })) ? (({ double t165557 = ({ Value t165556 = get(get(self, NM(1062), SITE(103311)), NM(103), SITE(103312)); (num(t165556) - (num(({ Value t165555 = get(get(self, NM(1062), SITE(103313)), NM(85), SITE(103314)); add(t165555, get(g_70811, NM(85), SITE(103315))); })) / 2.0)); }); (t165557 - (1.3 * num(get(g_70811, NM(85), SITE(103316))))); }) - 3.0) : 1000000000000.0)); }); (t165563 - num(get(g_70811, NM(103), SITE(103324)))); })); }));
}
Value slow5_70836 = ({ const Value t165569 = ({ const Value t165565 = get(g_70811, NM(639), SITE(103325)); truthy(t165565) ? t165565 : Value((!truthy(get(g_70811, NM(1135), SITE(103326))) && !equal(get(g_70811, NM(428), SITE(103327)), home2_70822))); }); truthy(t165569) ? t165569 : ({ const Value t165568 = ({ const Value t165567 = ({ const Value t165566 = hit3_70832; !truthy(t165566) ? t165566 : stands5_70833; }); !truthy(t165567) ? t165567 : Value(!truthy(get(hit3_70832, NM(211), SITE(103328)))); }); !truthy(t165568) ? t165568 : Value((d_70820 > (-num(get(G.STOP_1480, NM(428), SITE(103329)))))); }); }); double top3_70837 = ({ double t165575 = (truthy(({ const bool t165573 = (d_70820 < (-num(get(G.STOP_1480, NM(428), SITE(103332))))); t165573 ? Value(t165573) : ({ const Value t165572 = get(g_70811, NM(1135), SITE(103333)); !truthy(t165572) ? t165572 : Value((d_70820 > 20.0)); }); })) ? ({ double t165571 = (truthy(({ const Value t165570 = get(g_70811, NM(1135), SITE(103330)); !truthy(t165570) ? t165570 : Value((d_70820 > 150.0)); })) ? 24.0 : 15.0); (t165571 * (truthy(get(g_70811, NM(1155), SITE(103331))) ? 1.7 : 1.0)); }) : (5.5 * hot3_70818)); double t165576 = (truthy(({ const Value t165574 = slow5_70836; !truthy(t165574) ? t165574 : Value((std::fabs(d_70820) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_70811, NM(85), SITE(103334))))) : 99.0); Jmin(Jmin(t165575, t165576), std::sqrt((((2.0 * 1.6) * hot3_70818) * Jmax(0.0, left_70835)))); }); Value was_70838 = get(g_70811, NM(296), SITE(103335));
(void)({ const double t165582 = Jmax(0.0, num(({ Value t165581 = get(g_70811, NM(296), SITE(103336)); add(t165581, ({ const Value t165577[] = {Value((top3_70837 - num(get(g_70811, NM(296), SITE(103337))))), Value((((-(({ Value t165579 = get(p_70831, NM(735), SITE(103338)); less(t165579, Value((1.0 + (({ Value t165578 = get(g_70811, NM(296), SITE(103339)); (num(t165578) * num(get(g_70811, NM(296), SITE(103340)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_70818) * num(dt_70815))), Value((((truthy(({ const Value t165580 = get(g_70811, NM(1135), SITE(103341)); !truthy(t165580) ? t165580 : Value((d_70820 > 150.0)); })) ? 2.6 : 1.7) * hot3_70818) * num(dt_70815)))}; call(G.clamp4_264, undefined, t165577, uint32_t(3)); })); }))); set(g_70811, NM(296), Value(t165582), SITE(103342)); t165582; });
if ((left_70835 < 0.05)) {
(void)({ const double t165583 = 0.0; set(g_70811, NM(296), Value(t165583), SITE(103343)); t165583; });
}
double go4_70839 = ({ double t165584 = (num(get(g_70811, NM(296), SITE(103344))) * num(dt_70815)); Jmin(t165584, Jmax(0.0, num(get(p_70831, NM(735), SITE(103345))))); });
if (((go4_70839 > 0.0) && !truthy(({ const Value t165585 = self; ({ const Value t165586[] = {g_70811, ({ Value t165587 = G.YARD_2000; element(t165587, get(g_70811, NM(428), SITE(103346))); }), Value(go4_70839), get(g_70811, NM(296), SITE(103347)), i_70812, all6_70826, dt_70815}; invoke(t165585, NM(716), SITE(103348), t165586, uint32_t(7)); }); })))) {
(void)({ const double t165588 = 0.0; set(g_70811, NM(296), Value(t165588), SITE(103349)); t165588; });
}
(void)({ const double t165590 = ((({ Value t165589 = get(g_70811, NM(296), SITE(103350)); less(t165589, Value((num(was_70838) - (0.4 * num(dt_70815)))), 0); }) || (!truthy(get(g_70811, NM(1135), SITE(103351))) && less(get(g_70811, NM(296), SITE(103352)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_70811, NM(392), Value(t165590), SITE(103353)); t165590; });
(void)({ const Value t165594 = ({ const Value t165593 = ({ const bool t165592 = (d_70820 < ((-num(get(G.STOP_1480, NM(428), SITE(103354)))) - 20.0)); t165592 ? Value(t165592) : ({ const Value t165591 = get(g_70811, NM(1135), SITE(103355)); !truthy(t165591) ? t165591 : Value(less(Value(d_70820), get(G.STOP_1480, NM(428), SITE(103356)), 1)); }); }); truthy(t165593) ? t165593 : Value(!!truthy(get(g_70811, NM(639), SITE(103357)))); }); set(g_70811, NM(653), t165594, SITE(103358)); t165594; });
if (truthy(get(g_70811, NM(639), SITE(103359)))) {
{
double gone2_70875 = ({ Value t165595 = get(g_70811, NM(374), SITE(103360)); (num(t165595) - num(get(get(g_70811, NM(639), SITE(103361)), NM(123), SITE(103362)))); });
(void)({ Value t165599 = get(g_70811, NM(639), SITE(103366)); ({ const Value t165598 = ({ const Value t165596 = get(get(g_70811, NM(639), SITE(103363)), NM(117), SITE(103364)); ({ const Value t165597[] = {Value(function(w11282, "", 1, {Value(gone2_70875)}, 2))}; invoke(t165596, NM(70), SITE(103365), t165597, uint32_t(1)); }); }); set(t165599, NM(117), t165598, SITE(103367)); t165598; }); });
if (truthy(({ const Value t165600[] = {Value(({ Value t165602 = get(g_70811, NM(442), SITE(103368)); (num(t165602) - num(({ Value t165601 = G.YARD_2000; element(t165601, get(g_70811, NM(428), SITE(103369))); }))); })), get(g_70811, NM(847), SITE(103370))}; call(G.inLane_2023, undefined, t165600, uint32_t(2)); }))) {
(void)({ const Value t165603 = null; set(g_70811, NM(639), t165603, SITE(103371)); t165603; });
}
}
}
bool waits_70840 = less(get(g_70811, NM(296), SITE(103372)), Value(0.1), 0);
(void)({ const Value t165605 = (waits_70840 ? add(({ const Value t165604 = get(g_70811, NM(1069), SITE(103373)); truthy(t165604) ? t165604 : Value(0.0); }), dt_70815) : Value(0.0)); set(g_70811, NM(1069), t165605, SITE(103374)); t165605; });
(void)({ const Value t165614 = (truthy(({ const bool t165613 = waits_70840; !t165613 ? Value(t165613) : ({ Value t165611; t165611 = ({ const Value t165612 = get(p_70831, NM(1070), SITE(103378)); if (t165612.none()) goto L165610; get(t165612, NM(1062), SITE(103379)); }); L165610: t165611; }); })) ? add(({ const Value t165606 = get(g_70811, NM(3126), SITE(103375)); truthy(t165606) ? t165606 : Value(0.0); }), dt_70815) : (waits_70840 ? ({ const Value t165607 = get(g_70811, NM(3126), SITE(103376)); truthy(t165607) ? t165607 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t165609 = ({ const Value t165608 = get(g_70811, NM(3126), SITE(103377)); truthy(t165608) ? t165608 : Value(0.0); }); (num(t165609) - (num(dt_70815) * 0.5)); }))))); set(g_70811, NM(3126), t165614, SITE(103380)); t165614; });
if (truthy(({ const Value t165626 = ({ const Value t165625 = ({ const Value t165623 = ({ const Value t165619 = ({ const Value t165618 = ({ Value t165616; t165616 = ({ const Value t165617 = get(p_70831, NM(1070), SITE(103381)); if (t165617.none()) goto L165615; get(t165617, NM(1062), SITE(103382)); }); L165615: t165616; }); !truthy(t165618) ? t165618 : Value(waits_70840); }); !truthy(t165619) ? t165619 : Value(!truthy(get(g_70811, NM(3129), SITE(103383)))); }); !truthy(t165623) ? t165623 : Value(({ Value t165622 = get(g_70811, NM(3126), SITE(103384)); less(t165622, ({ const Value t165621 = ({ Value t165620 = G.PATIENCE2_2100; element(t165620, get(get(get(self, NM(4), SITE(103385)), NM(104), SITE(103386)), NM(80), SITE(103387))); }); truthy(t165621) ? t165621 : Value(4.0); }), 1); })); }); !truthy(t165625) ? t165625 : Value(({ Value t165624 = get(self, NM(502), SITE(103388)); less(t165624, get(self, NM(2335), SITE(103389)), 1); })); }); !truthy(t165626) ? t165626 : Value((std::fabs(num(get(get(self, NM(1062), SITE(103390)), NM(296), SITE(103391)))) < 0.5)); }))) {
{
if (!equal(({ Value t165628; t165628 = ({ const Value t165629 = self; const Value t165630 = get(t165629, NM(1012), SITE(103392)); if (t165630.none()) goto L165627; ({ const Value t165631[] = {g_70811, Value((30.0 - num(({ const Value t165632[] = {Value(d_70820), get(g_70811, NM(442), SITE(103393))}; call(G.lat_2008, undefined, t165632, uint32_t(2)); }))))}; call(t165630, t165629, t165631, uint32_t(2)); }); }); L165627: t165628; }), Value(false))) {
{
(void)({ const bool t165633 = true; set(g_70811, NM(3129), Value(t165633), SITE(103394)); t165633; });
(void)({ const Value t165634 = add(get(self, NM(502), SITE(103395)), Value(9.0)); set(self, NM(2335), t165634, SITE(103396)); t165634; });
}
}
}
}
if (waits_70840) {
{
for (Walk t165635(walkers4_70817); t165635.next();) { Value t_70877 = t165635.now();
if (({ Value t165636 = get(g_70811, NM(476), SITE(103397)); f1163(t165636, get(t_70877, NM(476), SITE(103398)), Value((-0.1)), undefined); })) {
(void)({ Value t165638; t165638 = ({ const Value t165639 = self; const Value t165640 = get(t165639, NM(2454), SITE(103399)); if (t165640.none()) goto L165637; ({ const Value t165641[] = {get(t_70877, NM(60), SITE(103400)), Value((30.0 - num(({ const Value t165642[] = {Value(d_70820), get(g_70811, NM(442), SITE(103401))}; call(G.lat_2008, undefined, t165642, uint32_t(2)); })))), dt_70815, Value(true)}; call(t165640, t165639, t165641, uint32_t(4)); }); }); L165637: t165638; });
}
}
if (truthy(({ const Value t165648 = ({ const Value t165647 = ({ Value t165644; t165644 = ({ const Value t165645 = get(p_70831, NM(1070), SITE(103402)); if (t165645.none()) goto L165643; get(t165645, NM(211), SITE(103403)); }); L165643: t165644; }); !truthy(t165647) ? t165647 : Value(({ Value t165646 = get(g_70811, NM(1069), SITE(103404)); less(t165646, Value((truthy(get(g_70811, NM(639), SITE(103405))) ? 0.3 : 2.5)), 1); })); }); !truthy(t165648) ? t165648 : get(get(p_70831, NM(1070), SITE(103406)), NM(60), SITE(103407)); }))) {
(void)({ Value t165650; t165650 = ({ const Value t165651 = self; const Value t165652 = get(t165651, NM(2454), SITE(103408)); if (t165652.none()) goto L165649; ({ const Value t165653[] = {get(get(p_70831, NM(1070), SITE(103409)), NM(60), SITE(103410)), Value((30.0 - num(({ const Value t165654[] = {Value(d_70820), ({ Value t165655 = G.YARD_2000; element(t165655, get(g_70811, NM(428), SITE(103411))); })}; call(G.lat_2008, undefined, t165654, uint32_t(2)); })))), dt_70815, Value(less(get(g_70811, NM(1068), SITE(103412)), Value(8.0), 1)), Value((30.0 - num(({ const Value t165656[] = {Value(d_70820), get(g_70811, NM(442), SITE(103413))}; call(G.lat_2008, undefined, t165656, uint32_t(2)); }))))}; call(t165652, t165651, t165653, uint32_t(5)); }); }); L165649: t165650; });
}
}
}
if ((!truthy(get(g_70811, NM(1135), SITE(103414))) && !truthy(get(g_70811, NM(639), SITE(103415))))) {
{
bool row9_70878 = (equal(get(g_70811, NM(428), SITE(103416)), home2_70822) && straight4_70828);
if (((row9_70878 && less(get(g_70811, NM(296), SITE(103417)), Value(0.05), 0)) && (({ Value t165657 = get(g_70811, NM(1123), SITE(103418)); (num(t165657) - num(get(g_70811, NM(103), SITE(103419)))); }) < 0.4))) {
{
(void)({ const double t165658 = 0.0; set(g_70811, NM(174), Value(t165658), SITE(103420)); t165658; });
(void)({ const bool t165659 = false; set(g_70811, NM(1155), Value(t165659), SITE(103421)); t165659; });
(void)({ const double t165660 = 0.0; set(g_70811, NM(1069), Value(t165660), SITE(103422)); t165660; });
}
} else {
if ((!equal(get(g_70811, NM(776), SITE(103423)), TX(1387)) && ((!equal(get(g_70811, NM(428), SITE(103424)), home2_70822) && (near15_70830 < 2.5)) || less(get(g_70811, NM(1069), SITE(103425)), Value(3.0), 1)))) {
{
Value q2_70880 = ({ const Value t165661 = self; ({ const Value t165662[] = {get(g_70811, NM(776), SITE(103426)), get(g_70811, NM(85), SITE(103427)), Value(true), g_70811}; invoke(t165661, NM(3125), SITE(103428), t165662, uint32_t(4)); }); });
if ((row9_70878 && (std::fabs(({ Value t165663 = get(g_70811, NM(1123), SITE(103429)); (num(t165663) - num(get(g_70811, NM(103), SITE(103430)))); })) < 2.4))) {
(void)({ const Value t165664 = get(g_70811, NM(103), SITE(103431)); set(g_70811, NM(1123), t165664, SITE(103432)); t165664; });
} else {
if (truthy(({ const Value t165671 = ({ const Value t165669 = q2_70880; !truthy(t165669) ? t165669 : Value(({ Value t165668 = get(q2_70880, NM(1123), SITE(103433)); less(t165668, ({ Value t165667 = get(g_70811, NM(103), SITE(103434)); add(t165667, (row9_70878 ? Value((-0.3)) : ({ Value t165666 = get(g_70811, NM(85), SITE(103435)); add(t165666, ({ const Value t165665[] = {get(g_70811, NM(85), SITE(103436))}; call(G.into_2025, undefined, t165665, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t165671) ? t165671 : Value((std::fabs(({ Value t165670 = get(q2_70880, NM(1123), SITE(103437)); (num(t165670) - num(get(g_70811, NM(1123), SITE(103438)))); })) > 0.3)); }))) {
{
(void)({ const Value t165672 = get(q2_70880, NM(1123), SITE(103439)); set(g_70811, NM(1123), t165672, SITE(103440)); t165672; });
(void)({ const Value t165673 = get(q2_70880, NM(1098), SITE(103441)); set(g_70811, NM(1098), t165673, SITE(103442)); t165673; });
}
} else {
if ((!equal(get(g_70811, NM(428), SITE(103443)), home2_70822) || less(get(g_70811, NM(1069), SITE(103444)), Value(25.0), 1))) {
(void)f11283(g_70811);
}
}
}
}
} else {
if ((equal(get(g_70811, NM(776), SITE(103445)), TX(1387)) && less(get(g_70811, NM(1069), SITE(103446)), Value(25.0), 1))) {
(void)({ const Value t165674 = get(g_70811, NM(103), SITE(103447)); set(g_70811, NM(1123), t165674, SITE(103448)); t165674; });
}
}
}
(void)({ const bool t165675 = false; set(g_70811, NM(172), Value(t165675), SITE(103449)); t165675; });
}
}
if (({ Value t165677 = get(g_70811, NM(103), SITE(103450)); less(t165677, add(({ Value t165676 = get(i_70812, NM(103), SITE(103451)); add(t165676, get(G.STOP_1480, NM(123), SITE(103452))); }), Value(90.0)), 1); })) {
(void)({ const Value t165678 = get(self, NM(117), SITE(103453)); ({ const Value t165679[] = {n3_70816, Value(1.0)}; invoke(t165678, NM(526), SITE(103454), t165679, uint32_t(2)); }); });
}
return undefined;
}
// function 63657
static Sleeper g11317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_70999 = c.fn->held_()[0]; const Value eat_71000 = c.fn->held_()[1]; Value S44_71001 = c[0]; 
Value c2_71002 = ({ const Value t166057 = S44_71001; ({ const Value t166058[] = {TX(1613), get(S44_71001, NM(7), SITE(103774)), get(S44_71001, NM(493), SITE(103775)), ({ Obj* t166059 = object(3); t166059->put(NM(62), Value(1.6)); copyInto(t166059, get(o_70999, NM(1118), SITE(103776))); t166059->put(NM(39), ({ const Value t166068 = (({ Value t166064 = get(get(S44_71001, NM(1083), SITE(103783)), NM(81), SITE(103784)); equal(t166064, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t166060[] = {get(get(S44_71001, NM(1083), SITE(103777)), NM(4), SITE(103778)), get(get(S44_71001, NM(1083), SITE(103779)), NM(81), SITE(103780)), ({ Value t166062; t166062 = ({ const Value t166063 = get(o_70999, NM(1118), SITE(103781)); if (t166063.none()) goto L166061; get(t166063, NM(39), SITE(103782)); }); L166061: t166062; })}; call(G.wordAt_998, undefined, t166060, uint32_t(3)); })); !t166068.none() ? t166068 : ({ Value t166066; t166066 = ({ const Value t166067 = get(o_70999, NM(1118), SITE(103785)); if (t166067.none()) goto L166065; get(t166067, NM(39), SITE(103786)); }); L166065: t166066; }); })); Value{t166059}; })}; invoke(t166057, NM(411), SITE(103787), t166058, uint32_t(4)); }); }); Value a2_71003 = ({ const Value t166069 = S44_71001; ({ const Value t166070[] = {({ const Value t166071 = get(o_70999, NM(425), SITE(103788)); truthy(t166071) ? t166071 : TX(1161); }), TX(13), add(get(S44_71001, NM(493), SITE(103789)), Value(0.12))}; invoke(t166069, NM(1129), SITE(103790), t166070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166072 = a2_71003; ({ const Value t166073[] = {Value((num(get(S44_71001, NM(7), SITE(103791))) - 0.3)), add(get(S44_71001, NM(493), SITE(103792)), Value(0.12))}; invoke(t166072, NM(1127), SITE(103793), t166073, uint32_t(2)); }); })});
(void)({ const double t166074 = 1.0; set(a2_71003, NM(370), Value(t166074), SITE(103794)); t166074; });
{ double i_71004 = 0.0;
for (; ({ double t166078 = i_71004; less(Value(t166078), ({ const Value t166076 = S44_71001; ({ const Value t166077[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166076, NM(1128), SITE(103795), t166077, uint32_t(3)); }); }), 0); }); (i_71004 = (i_71004 + 1.0))) {
{
Value b_71005 = ({ const Value t166079 = S44_71001; ({ const Value t166080[] = {({ const Value t166081 = get(o_70999, NM(1119), SITE(103796)); truthy(t166081) ? t166081 : TX(1131); }), TX(9)}; invoke(t166079, NM(1129), SITE(103797), t166080, uint32_t(2)); }); });
if (truthy(get(o_70999, NM(1113), SITE(103798)))) {
(void)({ const Value t166082 = S44_71001; ({ const Value t166083[] = {get(o_70999, NM(1113), SITE(103799)), ({ const Value t166084 = get(o_70999, NM(1114), SITE(103800)); truthy(t166084) ? t166084 : Value((-24.0)); }), c2_71002}; invoke(t166082, NM(1113), SITE(103801), t166083, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166085 = S44_71001; ({ const Value t166086[] = {({ const Value t166087 = b_71005; ({ const Value t166088[] = {add(get(S44_71001, NM(7), SITE(103802)), Value(1.5)), get(S44_71001, NM(493), SITE(103803))}; invoke(t166087, NM(1127), SITE(103804), t166088, uint32_t(2)); }); }), ({ const Value t166089 = a2_71003; ({ const Value t166090[] = {({ const Value t166091 = S44_71001; ({ const Value t166092[] = {TX(117), TX(1138), TX(1209), TX(1242)}; invoke(t166091, NM(1128), SITE(103805), t166092, uint32_t(4)); }); }), ({ const Value t166093 = S44_71001; ({ const Value t166094[] = {Value(4.0), Value(8.0)}; invoke(t166093, NM(126), SITE(103806), t166094, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t166089, NM(1131), SITE(103807), t166090, uint32_t(3)); }); })}; invoke(t166085, NM(292), SITE(103808), t166086, uint32_t(2)); }); })});
(void)({ const double t166095 = (-1.0); set(b_71005, NM(370), Value(t166095), SITE(103809)); t166095; });
(void)(co_await Each{({ const Value t166096 = b_71005; ({ const Value t166097[] = {TX(925), Value(1.4)}; invoke(t166096, NM(1131), SITE(103810), t166097, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166098 = S44_71001; ({ const Value t166099[] = {({ const Value t166100 = a2_71003; ({ const Value t166101[] = {({ const Value t166102 = get(o_70999, NM(1288), SITE(103811)); truthy(t166102) ? t166102 : TX(117); }), ({ const Value t166103 = S44_71001; ({ const Value t166104[] = {Value(3.0), Value(6.0)}; invoke(t166103, NM(126), SITE(103812), t166104, uint32_t(2)); }); })}; invoke(t166100, NM(1131), SITE(103813), t166101, uint32_t(2)); }); }), ({ const Value t166105 = b_71005; ({ const Value t166106[] = {TX(499), ({ const Value t166107 = S44_71001; ({ const Value t166108[] = {Value(3.0), Value(5.0)}; invoke(t166107, NM(126), SITE(103814), t166108, uint32_t(2)); }); })}; invoke(t166105, NM(1131), SITE(103815), t166106, uint32_t(2)); }); })}; invoke(t166098, NM(292), SITE(103816), t166099, uint32_t(2)); }); })});
(void)({ const Value t166110 = ({ const Value t166109 = get(o_70999, NM(84), SITE(103817)); truthy(t166109) ? t166109 : TX(1279); }); set(b_71005, NM(84), t166110, SITE(103818)); t166110; });
if (truthy(get(o_70999, NM(512), SITE(103819)))) {
(void)({ const Value t166113 = ({ const Value t166111 = S44_71001; ({ const Value t166112[] = {get(o_70999, NM(512), SITE(103820))}; invoke(t166111, NM(1128), SITE(103821), t166112, uint32_t(1)); }); }); set(b_71005, NM(512), t166113, SITE(103822)); t166113; });
}
(void)(co_await Each{({ const Value t166114 = b_71005; ({ const Value t166115[] = {({ Value t166118 = get(S44_71001, NM(7), SITE(103823)); add(t166118, ({ const Value t166116 = S44_71001; ({ const Value t166117[] = {Value(2.0), Value(3.0)}; invoke(t166116, NM(126), SITE(103824), t166117, uint32_t(2)); }); })); }), get(S44_71001, NM(493), SITE(103825))}; invoke(t166114, NM(1127), SITE(103826), t166115, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166119 = b_71005; ({ const Value t166120[] = {eat_71000, ({ const Value t166121 = S44_71001; ({ const Value t166122[] = {Value(6.0), Value(14.0)}; invoke(t166121, NM(126), SITE(103827), t166122, uint32_t(2)); }); })}; invoke(t166119, NM(1131), SITE(103828), t166120, uint32_t(2)); }); })});
if (truthy(({ const Value t166123 = S44_71001; ({ const Value t166124[] = {Value(0.35)}; invoke(t166123, NM(124), SITE(103829), t166124, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166125 = b_71005; ({ const Value t166126[] = {TX(1261), Value(1.6)}; invoke(t166125, NM(1131), SITE(103830), t166126, uint32_t(2)); }); })});
}
(void)({ const Value t166127 = ({ 0.0; undefined; }); set(b_71005, NM(84), t166127, SITE(103831)); t166127; });
(void)({ const Value t166128 = S44_71001; ({ const Value t166129[] = {({ const Value t166130 = b_71005; ({ const Value t166131[] = {Value(1.0)}; invoke(t166130, NM(143), SITE(103832), t166131, uint32_t(1)); }); })}; invoke(t166128, NM(453), SITE(103833), t166129, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t166132 = a2_71003; ({ const Value t166133[] = {TX(1209), Value(3.0)}; invoke(t166132, NM(1131), SITE(103834), t166133, uint32_t(2)); }); })});
(void)({ const bool t166134 = true; set(c2_71002, NM(1135), Value(t166134), SITE(103835)); t166134; });
(void)(co_await Each{({ const Value t166135 = a2_71003; ({ const Value t166136[] = {Value((-1.0))}; invoke(t166135, NM(143), SITE(103836), t166136, uint32_t(1)); }); })});
co_return undefined;
}
Value w11317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 69721
Value w11496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71547 = c[0]; Value b_71548 = c[1]; 
return add(a2_71547, Value(({ double t169061 = (num(b_71548) - num(a2_71547)); (t169061 * num(({ const Value t169060 = self; invoke(t169060, NM(61), SITE(105998), nullptr, uint32_t(0)); }))); })));
}
// also 69853
Value w11513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_71612 = c[0]; 
Value q2_71613 = made(SHAPE(1787), {gen_71612, Value(false)});
(void)({ const Value t169287 = get(self, NM(1615), SITE(106167)); ({ const Value t169288[] = {q2_71613}; invoke(t169287, NM(2), SITE(106168), t169288, uint32_t(1)); }); });
if (truthy(get(({ const Value t169289 = get(q2_71613, NM(1148), SITE(106169)); invoke(t169289, NM(113), SITE(106170), nullptr, uint32_t(0)); }), NM(1072), SITE(106171)))) {
(void)({ const bool t169290 = true; set(q2_71613, NM(1072), Value(t169290), SITE(106172)); t169290; });
}
return q2_71613;
}
// pace 70191
Value w11564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_71740 = get(self, NM(219), SITE(106701)); Value H7_71741 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_71742 = Jmod(num(({ const Value t169810 = get(N8_71740, NM(488), SITE(106702)); !t169810.none() ? t169810 : Value(13.0); })), 24.0); Value i_71743 = ({ const Value t169811 = H7_71741; ({ const Value t169812[] = {Value(function(w11565, "", 1, {Value(h4_71742)}, 2))}; invoke(t169811, NM(711), SITE(106703), t169812, uint32_t(1)); }); }); const Value t169813 = listOf(element(H7_71741, (num(i_71743) - 1.0))); Value a2_71744 = element(t169813, 0.0); Value p_71745 = element(t169813, 1.0); const Value t169814 = listOf(element(H7_71741, i_71743)); Value b_71746 = element(t169814, 0.0); Value q2_71747 = element(t169814, 1.0); double c2_71748 = (Jmod((num(({ const Value t169818 = ({ Value t169816; t169816 = ({ const Value t169817 = get(self, NM(1136), SITE(106704)); if (t169817.none()) goto L169815; get(t169817, NM(492), SITE(106705)); }); L169815: t169816; }); truthy(t169818) ? t169818 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t169819[] = {Value(({ double t169826 = (({ Value t169824 = add(p_71745, Value(({ double t169821 = ({ double t169820 = (num(q2_71747) - num(p_71745)); (t169820 * (h4_71742 - num(a2_71744))); }); (t169821 / (num(b_71746) - num(a2_71744))); }))); (num(t169824) * num(({ const Value t169823 = ({ Value t169822 = made(SHAPE(1798), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t169822, get(N8_71740, NM(104), SITE(106706))); }); truthy(t169823) ? t169823 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_71748))); (t169826 * (truthy(({ const bool t169825 = less(get(N8_71740, NM(489), SITE(106707)), Value(0.3), 1); t169825 ? Value(t169825) : get(N8_71740, NM(561), SITE(106708)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp7_2194, undefined, t169819, uint32_t(3)); });
}
// outside 70482
Value w11632(const Call& c) { (void)c;     Value K2_71976 = c[0]; Value a2_71977 = c[1]; 
return Value(((equal(get(get(get(K2_71976, NM(500), SITE(107237)), NM(104), SITE(107238)), NM(80), SITE(107239)), TX(191)) && !truthy(get(a2_71977, NM(664), SITE(107240)))) && !truthy(({ Value t170402; t170402 = ({ const Value t170404 = ({ const Value t170403 = get(K2_71976, NM(1083), SITE(107241)); if (t170403.none()) goto L170401; get(t170403, NM(219), SITE(107242)); }); if (t170404.none()) goto L170401; get(t170404, NM(756), SITE(107243)); }); L170401: t170402; }))));
}
// skateboard 70829
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72376 = c[0]; Value a2_72377 = c[1]; Value x_72378 = c[2]; Value y_72379 = c[3]; Value m3_72380 = c[4]; Value t_72381 = c[5]; 
Value P15_72382 = ({ const Value t170914[] = {K2_72376, a2_72377, x_72378, y_72379, m3_72380}; call(G.pen2_2212, undefined, t170914, uint32_t(5)); });
(void)({ const Value t170915 = P15_72382; ({ const Value t170916[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t170917[] = {TX(887)}; call(t_72381, undefined, t170917, uint32_t(1)); }), Value(0.035)}; invoke(t170915, NM(49), SITE(107478), t170916, uint32_t(3)); }); });
(void)({ const Value t170918 = P15_72382; ({ const Value t170919[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t170920[] = {TX(519)}; call(t_72381, undefined, t170920, uint32_t(1)); }), Value(false)}; invoke(t170918, NM(349), SITE(107479), t170919, uint32_t(5)); }); });
(void)({ const Value t170921 = P15_72382; ({ const Value t170922[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t170923[] = {TX(519)}; call(t_72381, undefined, t170923, uint32_t(1)); }), Value(false)}; invoke(t170921, NM(349), SITE(107480), t170922, uint32_t(5)); }); });
return undefined;
}
// reach 72187
Value w11745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_72719 = Jmax(20.0, std::fabs(num(get(self, NM(296), SITE(108203)))));
return Value(((260.0 + (v_72719 * 8.0)) + ((v_72719 * v_72719) / 6.0)));
}
// ENGINES 72569
Value w11780(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_2421;
}
// mam 73245
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73367 = c[0]; Value ph_73368 = c[1]; Value r4_73369 = c[2]; 
Value a2_73370 = ({ const Value t172883[] = {Value((-0.8)), Value(0.8)}; call(r4_73369, undefined, t172883, uint32_t(2)); }); double ca_73371 = std::cos(num(a2_73370)); double sa_73372 = std::sin(num(a2_73370)); Value k_73373 = ({ const Value t172884[] = {Value(1.15), Value(1.6)}; call(r4_73369, undefined, t172884, uint32_t(2)); }); Value s0_73374 = ({ const Value t172885[] = {s2_73367, Value(7.0)}; call(G.hash_268, undefined, t172885, uint32_t(2)); }); Value s1_73375 = ({ const Value t172886[] = {s2_73367, Value(8.0)}; call(G.hash_268, undefined, t172886, uint32_t(2)); });
return Value(function(w11894, "", 3, {s0_73374, s1_73375, ph_73368, Value(ca_73371), Value(sa_73372), k_73373, s2_73367}, 2));
}
// function 73790
Value w11913(const Call& c) { (void)c;     const Value t173063 = listOf(c[0]); Value z_73505 = element(t173063, 0.0); Value gap3_73506 = element(t173063, 1.0); Value w_73507 = element(t173063, 2.0); Value h4_73508 = element(t173063, 3.0); 
return made(SHAPE(1832), {TX(12027), z_73505, gap3_73506, w_73507, h4_73508, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// blend_ 73942
Value w11926(const Call& c) { (void)c;   const Value world_73547 = c.fn->held_()[0]; const Value s2_73548 = c.fn->held_()[1];  Value k_73556 = c[0]; 
return ({ const Value t173193 = world_73547; ({ const Value t173194[] = {s2_73548, Value(function(w11927, "", 1, {k_73556}, 2))}; invoke(t173193, NM(267), SITE(108689), t173194, uint32_t(2)); }); });
}
// paper 75800
Value w12034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74110 = c[0]; Value e_74111 = c[1]; Value c2_74112 = c[2]; Value P15_74113 = c[3]; Value t_74114 = c[4]; 
(void)({ const Value t175157 = ({ const Value t175156[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_74113, undefined, t175156, uint32_t(1)); }); set(c2_74112, NM(27), t175157, SITE(110566)); t175157; });
{ double i_74115 = 0.0;
for (; (i_74115 < 3.0); (i_74115 = (i_74115 + 1.0))) {
{
double a2_74116 = ({ double t175159 = (num(t_74114) * (5.0 + i_74115)); (t175159 + (i_74115 * 2.0)); }); double x_74117 = (((-i_74115) * 1.1) + (0.4 * std::sin((a2_74116 * 0.5)))); double y_74118 = (0.5 * std::sin(((a2_74116 * 0.7) + i_74115)));
(void)({ const Value t175160 = c2_74112; invoke(t175160, NM(119), SITE(110567), nullptr, uint32_t(0)); });
(void)({ const Value t175161 = c2_74112; ({ const Value t175162[] = {Value((x_74117 - (0.24 * std::cos(a2_74116)))), Value((y_74118 - 0.15))}; invoke(t175161, NM(326), SITE(110568), t175162, uint32_t(2)); }); });
(void)({ const Value t175163 = c2_74112; ({ const Value t175164[] = {Value((x_74117 + (0.24 * std::cos(a2_74116)))), Value(((y_74118 - 0.15) + (0.2 * std::sin(a2_74116))))}; invoke(t175163, NM(276), SITE(110569), t175164, uint32_t(2)); }); });
(void)({ const Value t175165 = c2_74112; ({ const Value t175166[] = {Value((x_74117 + (0.2 * std::cos(a2_74116)))), Value((y_74118 + 0.2))}; invoke(t175165, NM(276), SITE(110570), t175166, uint32_t(2)); }); });
(void)({ const Value t175167 = c2_74112; ({ const Value t175168[] = {Value((x_74117 - (0.24 * std::cos(a2_74116)))), Value(((y_74118 + 0.16) - (0.2 * std::sin(a2_74116))))}; invoke(t175167, NM(276), SITE(110571), t175168, uint32_t(2)); }); });
(void)({ const Value t175169 = c2_74112; invoke(t175169, NM(277), SITE(110572), nullptr, uint32_t(0)); });
(void)({ const Value t175170 = c2_74112; invoke(t175170, NM(204), SITE(110573), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at19 75983
Value w12050(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74183 = c.fn->held_()[0]; const Value y_74184 = c.fn->held_()[1];  Value X_74208 = c[0]; 
return add(({ const Value t175456 = K2_74183; ({ const Value t175457[] = {({ const Value t175458 = self; ({ const Value t175459[] = {K2_74183, add(get(y_74184, NM(477), SITE(110787)), X_74208), get(y_74184, NM(493), SITE(110788))}; invoke(t175458, NM(640), SITE(110789), t175459, uint32_t(3)); }); }), get(y_74184, NM(493), SITE(110790))}; invoke(t175456, NM(593), SITE(110791), t175457, uint32_t(2)); }); }), Value(1.0));
}
// off3 75992
double f12052(double a2_74212, double b_74213, Value v_74214, Value st6_74195) { Globals& G = *now_; if (missing(v_74214)) v_74214 = st6_74195; 
return (1.0 - num(({ const Value t175469[] = {v_74214, Value(a2_74212), Value(b_74213)}; call(G.ease_267, undefined, t175469, uint32_t(3)); })));
}
// puddles 76935
Value w12130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74720 = c[0]; Value R6_74721 = c[1]; 
const Value t176828 = K2_74720; needObject(t176828); Value c2_74722 = get(t176828, NM(186), SITE(111917)); Value css12_74723 = get(t176828, NM(555), SITE(111918)); Value mixc18_74724 = get(t176828, NM(556), SITE(111919)); Value L5_74725 = get(t176828, NM(207), SITE(111920)); Value here3_74726 = get(t176828, NM(501), SITE(111921)); Value PX_74727 = get(t176828, NM(592), SITE(111922)); Value PY_74728 = get(t176828, NM(593), SITE(111923)); Value world_74729 = get(t176828, NM(500), SITE(111924)); Value f3_74730 = get(t176828, NM(116), SITE(111925)); Value dz_74731 = get(t176828, NM(587), SITE(111926)); Value WHITE36_74732 = get(t176828, NM(1225), SITE(111927)); Value smear_74733 = get(t176828, NM(645), SITE(111928)); Value time_74734 = get(t176828, NM(502), SITE(111929)); Value W9_74735 = get(self, NM(997), SITE(111930)); Value g_74736 = get(W9_74735, NM(640), SITE(111931));
Value l_74737 = ({ const Value t176829 = W9_74735; ({ const Value t176830[] = {Value((num(get(K2_74720, NM(498), SITE(111932))) - 6.0)), add(get(K2_74720, NM(499), SITE(111933)), Value(6.0))}; invoke(t176829, NM(1977), SITE(111934), t176830, uint32_t(2)); }); });
if ((less(get(g_74736, NM(1817), SITE(111935)), Value(0.6), 0) || less(get(here3_74726, NM(1385), SITE(111936)), Value(0.7), 1))) {
return undefined;
}
Value sky3_74738 = ({ const Value t176831[] = {({ const Value t176832[] = {get(L5_74725, NM(579), SITE(111937)), get(L5_74725, NM(13), SITE(111938)), Value(0.25)}; call(mixc18_74724, undefined, t176832, uint32_t(3)); }), WHITE36_74732, Value((0.22 * num(get(L5_74725, NM(576), SITE(111939)))))}; call(mixc18_74724, undefined, t176831, uint32_t(3)); }); double i0_74739 = (std::floor((num(get(K2_74720, NM(498), SITE(111940))) / 26.0)) - 1.0); double i1_74740 = std::ceil((num(get(K2_74720, NM(499), SITE(111941))) / 26.0)); Value rim4_74741 = Value(array()); Value fill_74742 = Value(array()); Value land2_74743 = Value(array());
{ double i_74746 = i0_74739;
for (; (i_74746 <= i1_74740); (i_74746 = (i_74746 + 1.0))) {
{
double a2_74747 = ({ double t176835 = (i_74746 * 26.0); (t176835 + (20.0 * num(({ const Value t176834[] = {get(world_74729, NM(492), SITE(111942)), Value(2102.0), Value(i_74746)}; call(G.hash_268, undefined, t176834, uint32_t(3)); })))); });
if (less(get(g_74736, NM(1817), SITE(111943)), Value(5.0), 1)) {
for (Walk t176836(listed({Value(0.0), Value(1.0)})); t176836.next();) { Value e_74748 = t176836.now();
{
double Z7_74749 = (38.0 + (46.0 * num(({ const Value t176837[] = {get(world_74729, NM(492), SITE(111944)), add(Value(2105.0), e_74748), Value(i_74746)}; call(G.hash_268, undefined, t176837, uint32_t(3)); })))); double X_74750 = (a2_74747 + (40.0 * num(({ const Value t176838[] = {get(world_74729, NM(492), SITE(111945)), add(Value(2107.0), e_74748), Value(i_74746)}; call(G.hash_268, undefined, t176838, uint32_t(3)); })))); double M7_74751 = (num(f3_74730) / num(add(Value(Z7_74749), dz_74731))); Value xx_74752 = ({ const Value t176839[] = {Value(X_74750), Value(Z7_74749)}; call(PX_74727, undefined, t176839, uint32_t(2)); }); Value yy_74753 = ((Z7_74749 < 52.0) ? add(({ const Value t176840[] = {({ const Value t176841 = world_74729; ({ const Value t176842[] = {Value(X_74750)}; invoke(t176841, NM(42), SITE(111946), t176842, uint32_t(1)); }); }), Value(Z7_74749)}; call(PY_74728, undefined, t176840, uint32_t(2)); }), Value(1.0)) : add(({ const Value t176843[] = {({ const Value t176844 = get(K2_74720, NM(104), SITE(111947)); ({ const Value t176845[] = {Value(X_74750), Value(Z7_74749)}; invoke(t176844, NM(81), SITE(111948), t176845, uint32_t(2)); }); }), Value(Z7_74749)}; call(PY_74728, undefined, t176843, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z7_74749), add(get(R6_74721, NM(1593), SITE(111949)), Value(2.0)), 1)) {
(void)({ const Value t176846 = land2_74743; ({ const Value t176847[] = {listed({xx_74752, yy_74753, Value(({ double t176850 = ((2.0 + (6.0 * num(({ const Value t176848[] = {get(world_74729, NM(492), SITE(111950)), Value(2109.0), Value(i_74746)}; call(G.hash_268, undefined, t176848, uint32_t(3)); })))) * M7_74751); (t176850 * num(({ const Value t176849[] = {get(g_74736, NM(1817), SITE(111951)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t176849, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_74751) * M7_74751) / 14.0) * 0.1))), Value(0.0)})}; invoke(t176846, NM(2), SITE(111952), t176847, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t176851(l_74737); t176851.next();) { Value o_74754 = t176851.now();
{ double j_74755 = 0.0;
for (; (j_74755 < 16.0); (void)(j_74755 = (j_74755 + 4.0))) {
{
Value bx4_74756 = ({ Value t176853 = get(o_74754, NM(129), SITE(111953)); element(t176853, j_74755); }); Value by3_74757 = ({ Value t176854 = get(o_74754, NM(129), SITE(111954)); element(t176854, (j_74755 + 1.0)); }); Value rx_74758 = ({ Value t176855 = get(o_74754, NM(129), SITE(111955)); element(t176855, (j_74755 + 2.0)); }); Value ry_74759 = ({ Value t176856 = get(o_74754, NM(129), SITE(111956)); element(t176856, (j_74755 + 3.0)); }); double z_74760 = (({ double t176857 = G.OURS_289; (t176857 - num(get(o_74754, NM(7), SITE(111957)))); }) - num(bx4_74756)); double m3_74761 = (num(f3_74730) / num(add(Value(z_74760), dz_74731))); double a2_74762 = (num(add(get(o_74754, NM(103), SITE(111958)), by3_74757)) - num(ry_74759)); Value b_74763 = add(add(get(o_74754, NM(103), SITE(111959)), by3_74757), ry_74759); Value h4_74764 = ({ const Value t176858 = world_74729; ({ const Value t176859[] = {add(get(o_74754, NM(103), SITE(111960)), by3_74757)}; invoke(t176858, NM(42), SITE(111961), t176859, uint32_t(1)); }); });
if ((less(b_74763, get(K2_74720, NM(498), SITE(111962)), 0) || less(Value(a2_74762), get(K2_74720, NM(499), SITE(111963)), 1))) {
continue;
}
(void)({ const Value t176860 = fill_74742; ({ const Value t176861[] = {listed({({ const Value t176862[] = {add(get(o_74754, NM(103), SITE(111964)), by3_74757), Value(z_74760)}; call(PX_74727, undefined, t176862, uint32_t(2)); }), ({ const Value t176863[] = {h4_74764, Value(z_74760)}; call(PY_74728, undefined, t176863, uint32_t(2)); }), Value((num(ry_74759) * m3_74761)), Value(({ double t176867 = (truthy(j_74755) ? 0.8 : 1.5); Jmax(t176867, (0.5 * std::fabs(({ Value t176866 = ({ const Value t176864[] = {h4_74764, Value((z_74760 - num(rx_74758)))}; call(PY_74728, undefined, t176864, uint32_t(2)); }); (num(t176866) - num(({ const Value t176865[] = {h4_74764, add(Value(z_74760), rx_74758)}; call(PY_74728, undefined, t176865, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t176873 = ({ Value t176872 = ({ const Value t176868 = world_74729; ({ const Value t176869[] = {b_74763}; invoke(t176868, NM(42), SITE(111965), t176869, uint32_t(1)); }); }); (num(t176872) - num(({ const Value t176870 = world_74729; ({ const Value t176871[] = {Value(a2_74762)}; invoke(t176870, NM(42), SITE(111966), t176871, uint32_t(1)); }); }))); }); (t176873 / (num(b_74763) - a2_74762)); }))), Value(({ double t176874 = (num(get(o_74754, NM(495), SITE(111967))) * 4.0); (t176874 + (j_74755 / 4.0)); }))})}; invoke(t176860, NM(2), SITE(111968), t176861, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_74741; undefined; });
if (truthy(lengthOf(land2_74743, SITE(111969)))) {
{
(void)f12131(land2_74743, undefined, c2_74722);
(void)({ const Value t176877 = ({ const Value t176875[] = {({ const Value t176876[] = {sky3_74738, get(L5_74725, NM(104), SITE(111970)), Value(0.22)}; call(mixc18_74724, undefined, t176876, uint32_t(3)); }), Value(0.42)}; call(css12_74723, undefined, t176875, uint32_t(2)); }); set(c2_74722, NM(27), t176877, SITE(111971)); t176877; });
(void)({ const Value t176878 = c2_74722; invoke(t176878, NM(204), SITE(111972), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_74742, SITE(111973)))) {
return undefined;
}
double blur3_74745 = (1.0 / (1.0 + (num(smear_74733) * 0.25)));
(void)f12131(fill_74742, Value(true), c2_74722);
(void)({ const Value t176880 = ({ const Value t176879[] = {sky3_74738, Value((0.5 + (0.22 * blur3_74745)))}; call(css12_74723, undefined, t176879, uint32_t(2)); }); set(c2_74722, NM(27), t176880, SITE(111974)); t176880; });
(void)({ const Value t176881 = c2_74722; invoke(t176881, NM(204), SITE(111975), nullptr, uint32_t(0)); });
(void)({ const Value t176882 = c2_74722; invoke(t176882, NM(119), SITE(111976), nullptr, uint32_t(0)); });
for (Walk t176883(fill_74742); t176883.next();) { const Value t176884 = listOf(t176883.now()); Value x_74774 = element(t176884, 0.0); Value y_74775 = element(t176884, 1.0); Value rx_74776 = element(t176884, 2.0); Value ry_74777 = element(t176884, 3.0);
{
(void)({ const Value t176885 = c2_74722; ({ const Value t176886[] = {Value((num(x_74774) - (num(rx_74776) * 0.7))), Value((num(y_74775) - (num(ry_74777) * 0.35)))}; invoke(t176885, NM(326), SITE(111977), t176886, uint32_t(2)); }); });
(void)({ const Value t176887 = c2_74722; ({ const Value t176888[] = {x_74774, Value((num(y_74775) - (num(ry_74777) * 0.75))), add(x_74774, Value((num(rx_74776) * 0.55))), Value((num(y_74775) - (num(ry_74777) * 0.4)))}; invoke(t176887, NM(327), SITE(111978), t176888, uint32_t(4)); }); });
}
}
(void)({ const Value t176891 = ({ const Value t176889[] = {({ const Value t176890[] = {sky3_74738, WHITE36_74732, Value(0.5)}; call(mixc18_74724, undefined, t176890, uint32_t(3)); }), Value((0.45 * blur3_74745))}; call(css12_74723, undefined, t176889, uint32_t(2)); }); set(c2_74722, NM(289), t176891, SITE(111979)); t176891; });
(void)({ const double t176892 = 0.7; set(c2_74722, NM(290), Value(t176892), SITE(111980)); t176892; });
(void)({ const Value t176893 = c2_74722; invoke(t176893, NM(291), SITE(111981), nullptr, uint32_t(0)); });
if ((less(get(here3_74726, NM(489), SITE(111982)), Value(0.05), 1) && less(smear_74733, Value(1.6), 0))) {
{
(void)({ const Value t176894 = c2_74722; invoke(t176894, NM(119), SITE(111983), nullptr, uint32_t(0)); });
for (Walk t176895(fill_74742); t176895.next();) { const Value t176896 = listOf(t176895.now()); Value x_74778 = element(t176896, 0.0); Value y_74779 = element(t176896, 1.0); Value rx_74780 = element(t176896, 2.0); Value ry_74781 = element(t176896, 3.0); Value i_74782 = element(t176896, 5.0);
{ double e_74783 = 0.0;
for (; (e_74783 < 3.0); (e_74783 = (e_74783 + 1.0))) {
{
Value u_74784 = ({ double t176899 = (num(time_74734) * 1.7); add(Value(t176899), ({ const Value t176898[] = {i_74782, Value(e_74783)}; call(G.hash_268, undefined, t176898, uint32_t(2)); })); }); double n3_74785 = std::floor(num(u_74784)); double q2_74786 = (num(u_74784) - n3_74785); Value X_74787 = add(x_74778, Value(({ double t176901 = (num(rx_74780) * 1.4); (t176901 * (num(({ const Value t176900[] = {i_74782, Value(e_74783), Value(n3_74785)}; call(G.hash_268, undefined, t176900, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t176902 = c2_74722; ({ const Value t176903[] = {add(X_74787, Value(((num(ry_74781) * 1.8) * q2_74786))), y_74779}; invoke(t176902, NM(326), SITE(111984), t176903, uint32_t(2)); }); });
(void)({ const Value t176904 = c2_74722; ({ const Value t176905[] = {X_74787, y_74779, Value((((num(ry_74781) * 1.8) * q2_74786) + 0.3)), Value((((num(ry_74781) * 0.6) * q2_74786) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_2389)}; invoke(t176904, NM(324), SITE(111985), t176905, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t176907 = ({ const Value t176906[] = {WHITE36_74732, Value(0.35)}; call(css12_74723, undefined, t176906, uint32_t(2)); }); set(c2_74722, NM(289), t176907, SITE(111986)); t176907; });
(void)({ const double t176908 = 0.6; set(c2_74722, NM(290), Value(t176908), SITE(111987)); t176908; });
(void)({ const Value t176909 = c2_74722; invoke(t176909, NM(291), SITE(111988), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// all6 76952
Value f12131(Value l2_74765, Value plain12_74766, Value c2_74722) { Globals& G = *now_; 
(void)({ const Value t176910 = c2_74722; invoke(t176910, NM(119), SITE(111989), nullptr, uint32_t(0)); });
for (Walk t176911(l2_74765); t176911.next();) { const Value t176912 = listOf(t176911.now()); Value x_74767 = element(t176912, 0.0); Value y_74768 = element(t176912, 1.0); Value rx_74769 = element(t176912, 2.0); Value ry_74770 = element(t176912, 3.0); Value p_74771 = element(t176912, 4.0);
{
double u_74772 = (num(rx_74769) * 0.45); double d_74773 = (num(ry_74770) * 0.3);
(void)({ const Value t176913 = c2_74722; ({ const Value t176914[] = {add(x_74767, rx_74769), y_74768}; invoke(t176913, NM(326), SITE(111990), t176914, uint32_t(2)); }); });
(void)({ const Value t176915 = c2_74722; ({ const Value t176916[] = {x_74767, y_74768, rx_74769, ry_74770, Value((-num(p_74771))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176915, NM(324), SITE(111991), t176916, uint32_t(7)); }); });
if (truthy(plain12_74766)) {
continue;
}
(void)({ const Value t176917 = c2_74722; ({ const Value t176918[] = {Value((num(x_74767) - (u_74772 * 0.2))), add(y_74768, Value(d_74773))}; invoke(t176917, NM(326), SITE(111992), t176918, uint32_t(2)); }); });
(void)({ const Value t176919 = c2_74722; ({ const Value t176920[] = {Value((num(x_74767) - (num(rx_74769) * 0.75))), add(y_74768, Value(d_74773)), Value(u_74772), Value((num(ry_74770) * 0.62)), Value((-num(p_74771))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176919, NM(324), SITE(111993), t176920, uint32_t(7)); }); });
(void)({ const Value t176921 = c2_74722; ({ const Value t176922[] = {add(add(x_74767, Value((num(rx_74769) * 0.7))), Value(u_74772)), Value((num(y_74768) - d_74773))}; invoke(t176921, NM(326), SITE(111994), t176922, uint32_t(2)); }); });
(void)({ const Value t176923 = c2_74722; ({ const Value t176924[] = {add(x_74767, Value((num(rx_74769) * 0.7))), Value((num(y_74768) - d_74773)), Value(u_74772), Value((num(ry_74770) * 0.55)), Value((-num(p_74771))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176923, NM(324), SITE(111995), t176924, uint32_t(7)); }); });
}
}
return undefined;
}
// sky_ 77239
Value w12145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75014 = c[0]; 
const Value t177378 = K2_75014; needObject(t177378); Value box11_75015 = get(t177378, NM(476), SITE(112433)); Value f3_75016 = get(t177378, NM(116), SITE(112434)); Value dz_75017 = get(t177378, NM(587), SITE(112435)); Value PX_75018 = get(t177378, NM(592), SITE(112436)); Value PY_75019 = get(t177378, NM(593), SITE(112437)); Value here3_75020 = get(t177378, NM(501), SITE(112438)); double E2_75021 = 26.0; Value own9_75022 = get(get(K2_75014, NM(268), SITE(112439)), NM(103), SITE(112440)); Value g_75023 = ({ const Value t177379 = get(here3_75020, NM(674), SITE(112441)); truthy(t177379) ? t177379 : Value(0.0); }); Value c0_75024 = ({ const Value t177380[] = {get(K2_75014, NM(103), SITE(112442)), Value(1.0)}; call(PX_75018, undefined, t177380, uint32_t(2)); }); Value o_75028 = made(SHAPE(1867), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1868), {Value(function(w12150, "more", 1, {box11_75015, f3_75016, Value(E2_75021)}, 2)), Value(function(w12151, "at", 6, {f3_75016, dz_75017, o_75028, PX_75018, box11_75015, PY_75019, here3_75020, g_75023, own9_75022, Value(E2_75021), K2_75014, c0_75024, self}, 2))});
}
// function 78255
Value w12244(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75664 = c.fn->held_()[0]; const Value f3_75665 = c.fn->held_()[1]; const Value d_75666 = c.fn->held_()[2]; const Value w_75667 = c.fn->held_()[3];  Value p2_75677 = c[0]; 
return ({ const Value t178752[] = {p2_75677, s2_75664, f3_75665, d_75666, w_75667}; call(G.head3_2456, undefined, t178752, uint32_t(5)); });
}
// function 78346
Value w12264(const Call& c) { (void)c;   Box* s2_75718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_75718->v = Value(Jmod((num(s2_75718->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// bolts 78355
Value w12271(const Call& c) { (void)c;     Value p_75723 = c[0]; Value l_75724 = c[1]; Value r4_75725 = c[2]; 
return ({ const Value t178887 = l_75724; ({ const Value t178888[] = {Value(function(w12272, "", 2, {p_75723, r4_75725}, 2))}; invoke(t178887, NM(21), SITE(113374), t178888, uint32_t(1)); }); });
}
// function 78519
Value w12283(const Call& c) { (void)c;   const Value G22_75745 = c.fn->held_()[0]; const Value p_75744 = c.fn->held_()[1]; const Value hx7_75749 = c.fn->held_()[2]; const Value hy2_75750 = c.fn->held_()[3]; const double a2_75751 = num(c.fn->held_()[4]);  Value p3_75756 = c[0]; 
return f12280(Value(function(w12284, "", 1, {G22_75745}, 2)), p_75744, hx7_75749, hy2_75750, G22_75745, a2_75751);
}
// put7 79403
Value w12360(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76021 = c.fn->held_()[0]; const Value dir_76027 = c.fn->held_()[1]; const Value rnd5_76030 = c.fn->held_()[2]; const Value ds_76024 = c.fn->held_()[3]; const Value col_76026 = c.fn->held_()[4];  Value o_76038 = c[0]; 
if (({ Value t179435 = lengthOf(get(self, NM(117), SITE(113628)), SITE(113629)); less(t179435, Value((G.MOST8_2527 + 190.0)), 0); })) {
(void)({ const Value t179436 = get(self, NM(117), SITE(113630)); ({ const Value t179437[] = {({ Obj* t179438 = object(10); t179438->put(NM(477), Value((num(X_76021) - ((num(dir_76027) * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))) * num(ds_76024))))); t179438->put(NM(140), Value((0.06 + (0.1 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))); t179438->put(NM(174), Value(0.0)); t179438->put(NM(203), Value(false)); t179438->put(NM(83), TX(2766)); t179438->put(NM(178), col_76026); t179438->put(NM(127), call(rnd5_76030, undefined, nullptr, uint32_t(0))); t179438->put(NM(126), Value(Jmod(({ const Value t179439 = self; const double t179441 = num(get(t179439, NM(126), SITE(113631))); const double t179442 = (t179441 + 1.0); set(t179439, NM(126), Value(t179442), SITE(113632)); t179441; }), 3.0))); t179438->put(NM(103), Value(1.0)); copyInto(t179438, o_76038); Value{t179438}; })}; invoke(t179436, NM(2), SITE(113633), t179437, uint32_t(1)); }); });
}
return undefined;
}
// step 79475
Value w12369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76107 = c[0]; Value T6_76108 = c[1]; Value o_76109 = c[2]; 
(void)({ const Value t179550 = self; ({ const Value t179551[] = {K2_76107, T6_76108, o_76109}; invoke(t179550, NM(3243), SITE(113708), t179551, uint32_t(3)); }); });
(void)({ const Value t179552 = self; ({ const Value t179553[] = {K2_76107, T6_76108, o_76109}; invoke(t179552, NM(66), SITE(113709), t179553, uint32_t(3)); }); });
return undefined;
}
// s8 80304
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
return ({ Value t180020 = element(G.TO8_2563, i_76345); add(t180020, Value((({ Value t180019 = element(G.TO8_2563, (i_76345 + 1.0)); (num(t180019) - num(element(G.TO8_2563, i_76345))); }) * (q2_76344 - i_76345)))); });
}
// firm 81355
Value w12459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76627 = c[0]; Value z_76628 = c[1]; Value t180653 = c[2]; if (t180653.undef()) t180653 = Value(0.0); Value side8_76629 = t180653; 
Value id_76630 = add(add(Value((num(add(Value((Jround((num(X_76627) * 2.0)) * 1024.0)), z_76628)) * 3.0)), side8_76629), Value(1.0)); Value was_76631 = ({ const Value t180654 = get(self, NM(3250), SITE(114441)); ({ const Value t180655[] = {id_76630}; invoke(t180654, NM(75), SITE(114442), t180655, uint32_t(1)); }); });
if (!equal(was_76631, ({ 0.0; undefined; }))) {
return was_76631;
}
bool ok2_76632 = true;
if (less(get(get(self, NM(3250), SITE(114443)), NM(111), SITE(114444)), Value(3000.0), 1)) {
(void)({ const Value t180656 = get(self, NM(3250), SITE(114445)); invoke(t180656, NM(530), SITE(114446), nullptr, uint32_t(0)); });
}
if (less(side8_76629, Value(0.0), 2)) {
{
(void)({ const Value t180657 = self; ({ const Value t180658[] = {X_76627, Value(1000000000.0), Value(0.0)}; invoke(t180657, NM(622), SITE(114447), t180658, uint32_t(3)); }); });
for (Walk t180659(get(self, NM(530), SITE(114448))); t180659.next();) { Value i_76633 = t180659.now();
if (((equal(get(i_76633, NM(478), SITE(114449)), TX(12329)) && less(z_76628, add(get(i_76633, NM(493), SITE(114450)), Value(30.0)), 0)) && (std::fabs((num(X_76627) - num(get(i_76633, NM(103), SITE(114451))))) < 78.0))) {
(void)(ok2_76632 = false);
}
}
}
}
for (Walk t180660(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t180660.next();) { const Value t180661 = listOf(t180660.now()); Value a2_76634 = element(t180661, 0.0); Value b_76635 = element(t180661, 1.0);
if (truthy(({ const bool t180667 = (ok2_76632 && less(add(z_76628, b_76635), Value(30.0), 1)); !t180667 ? Value(t180667) : ({ const bool t180666 = less(({ const Value t180662 = self; ({ const Value t180663[] = {add(X_76627, a2_76634), add(z_76628, b_76635), side8_76629}; invoke(t180662, NM(599), SITE(114452), t180663, uint32_t(3)); }); }), Value(0.6), 1); t180666 ? Value(t180666) : ({ const Value t180664 = get(self, NM(615), SITE(114453)); ({ const Value t180665[] = {add(X_76627, a2_76634), add(z_76628, b_76635)}; invoke(t180664, NM(754), SITE(114454), t180665, uint32_t(2)); }); }); }); }))) {
(void)(ok2_76632 = false);
}
}
(void)({ const Value t180668 = get(self, NM(3250), SITE(114455)); ({ const Value t180669[] = {id_76630, Value(ok2_76632)}; invoke(t180668, NM(76), SITE(114456), t180669, uint32_t(2)); }); });
return Value(ok2_76632);
}
// topOf 81753
Value w12504(const Call& c) { Globals& G = *now_; (void)c;     Value l_76936 = c[0]; 
Value y_76937 = ({ const Value t181212 = G.TOPS3_2658; ({ const Value t181213[] = {l_76936}; invoke(t181212, NM(75), SITE(114816), t181213, uint32_t(1)); }); });
if (({ Value t181214 = y_76937; equal(t181214, ({ 0.0; undefined; })); })) {
{
(void)(y_76937 = Value(1.0));
for (Walk t181215(({ const Value t181216 = get(l_76936, NM(51), SITE(114817)); truthy(t181216) ? t181216 : Value(array()); })); t181215.next();) { Value q2_76938 = t181215.now();
if (less(lengthOf(q2_76938, SITE(114818)), Value(5.0), 1)) {
{ double i_76939 = 0.0;
for (; ({ double t181218 = i_76939; less(Value(t181218), lengthOf(q2_76938, SITE(114819)), 0); }); (i_76939 = (i_76939 + 1.0))) {
{
Value a2_76940 = element(q2_76938, i_76939); Value b_76941 = element(q2_76938, ({ double t181219 = (i_76939 + 1.0); Jmod(t181219, num(lengthOf(q2_76938, SITE(114820)))); }));
if (({ bool t181220 = less(element(a2_76940, 0.0), Value(0.0), 2); !(t181220 == less(element(b_76941, 0.0), Value(0.0), 2)); })) {
{
Value v_76942 = ({ Value t181225 = element(a2_76940, 1.0); add(t181225, Value(({ double t181224 = ({ double t181222 = ({ Value t181221 = element(b_76941, 1.0); (num(t181221) - num(element(a2_76940, 1.0))); }); (t181222 * (0.0 - num(element(a2_76940, 0.0)))); }); (t181224 / ({ Value t181223 = element(b_76941, 0.0); (num(t181223) - num(element(a2_76940, 0.0))); })); }))); });
if (less(v_76942, Value(0.1), 1)) {
(void)(y_76937 = Value(Jmin(num(y_76937), num(v_76942))));
}
}
}
}
} }
}
}
(void)({ const Value t181226 = G.TOPS3_2658; ({ const Value t181227[] = {l_76936, (y_76937 = (less(y_76937, Value(1.0), 0) ? add(y_76937, Value(0.015)) : Value(0.42)))}; invoke(t181226, NM(76), SITE(114821), t181227, uint32_t(2)); }); });
}
}
return y_76937;
}
// function 87676
Value w12611(const Call& c) { (void)c;   const Value K2_77647 = c.fn->held_()[0]; const Value X_77650 = c.fn->held_()[1]; const Value i_77648 = c.fn->held_()[2]; const double dir_77649 = num(c.fn->held_()[3]);  const Value t183075 = listOf(c[0]); Value z_77653 = element(t183075, 0.0); Value h4_77654 = element(t183075, 1.0); 
return listed({z_77653, add(({ const Value t183076 = get(K2_77647, NM(104), SITE(115951)); ({ const Value t183077[] = {f12610(z_77653, i_77648, dir_77649), z_77653}; invoke(t183076, NM(81), SITE(115952), t183077, uint32_t(2)); }); }), h4_77654)});
}
// h4 87841
Value f12624(double n3_77721, Value sd_77718) { Globals& G = *now_; 
return ({ const Value t183410[] = {sd_77718, Value(n3_77721)}; call(G.hash_268, undefined, t183410, uint32_t(2)); });
}
// function 88090
Value w12663(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_77897 = c.fn->held_()[0];  Value K2_77898 = c[0]; Value l_77899 = c[1]; Value T6_77900 = c[2]; 
for (Walk t183712(l_77899); t183712.next();) { Value p_77901 = t183712.now();
{
Value P15_77902 = ({ const Value t183713 = global(NM(50), SITE(116300)); ({ const Value t183714[] = {f477(K2_77898, made(SHAPE(88), {get(p_77901, NM(7), SITE(116301)), get(p_77901, NM(8), SITE(116302)), get(T6_77900, NM(302), SITE(116303)), ({ const Value t183715[] = {K2_77898, get(T6_77900, NM(493), SITE(116304))}; call(G.near23_2756, undefined, t183715, uint32_t(2)); }), get(T6_77900, NM(190), SITE(116305)), get(T6_77900, NM(61), SITE(116306))}), undefined), made(SHAPE(507), {K2_77898})}; invoke(t183713, NM(55), SITE(116307), t183714, uint32_t(2)); }); });
(void)({ const Value t183716[] = {P15_77902, p_77901, T6_77900}; call(f3_77897, undefined, t183716, uint32_t(3)); });
}
}
return undefined;
}
// scooters 88755
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78175 = c[0]; Value q2_78176 = c[1]; Value T6_78177 = c[2]; 
Value P15_78178 = f477(K2_78175, T6_78177, undefined);
{ double e_78179 = 0.0;
for (; (e_78179 < 4.0); (e_78179 = (e_78179 + 1.0))) {
{
double a2_78180 = ((-4.0) + (e_78179 * 1.9)); Value c2_78181 = ({ Value t184192 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t184192, double(i32(num(({ double t184191 = e_78179; add(Value(t184191), get(q2_78176, NM(495), SITE(116649))); }))) & i32(3.0))); });
for (Walk t184193(listed({Value((-0.55)), Value(0.6)})); t184193.next();) { Value b_78182 = t184193.now();
(void)({ const Value t184194 = P15_78178; ({ const Value t184195[] = {add(Value(a2_78180), b_78182), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t184194, NM(349), SITE(116650), t184195, uint32_t(4)); }); });
}
(void)({ const Value t184196 = P15_78178; ({ const Value t184197[] = {listed({listed({Value((a2_78180 - 0.9)), Value(0.4)}), listed({Value((a2_78180 - 0.75)), Value(0.85)}), listed({Value((a2_78180 - 0.1)), Value(0.8)}), listed({Value((a2_78180 + 0.05)), Value(0.38)}), listed({Value((a2_78180 + 0.35)), Value(0.36)}), listed({Value((a2_78180 + 0.5)), Value(1.02)}), listed({Value((a2_78180 + 0.64)), Value(0.98)}), listed({Value((a2_78180 + 0.55)), Value(0.24)}), listed({Value((a2_78180 - 0.3)), Value(0.22)})}), c2_78181}; invoke(t184196, NM(562), SITE(116651), t184197, uint32_t(2)); }); });
(void)({ const Value t184198 = P15_78178; ({ const Value t184199[] = {listed({listed({Value((a2_78180 - 0.75)), Value(0.85)}), listed({Value((a2_78180 - 0.7)), Value(0.98)}), listed({Value((a2_78180 - 0.05)), Value(0.95)}), listed({Value((a2_78180 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t184198, NM(562), SITE(116652), t184199, uint32_t(2)); }); });
(void)({ const Value t184200 = P15_78178; ({ const Value t184201[] = {listed({listed({listed({Value((a2_78180 + 0.5)), Value(1.02)}), listed({Value((a2_78180 + 0.36)), Value(1.12)})})}), get(P15_78178, NM(190), SITE(116653)), Value(1.1)}; invoke(t184200, NM(210), SITE(116654), t184201, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t184202[] = {K2_78175}; call(G.out4_2789, undefined, t184202, uint32_t(1)); }))) {
{
(void)({ const Value t184203[] = {K2_78175, q2_78176, Value(4.0), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one6_2792, undefined, t184203, uint32_t(4)); });
(void)({ const Value t184204[] = {K2_78175, q2_78176, Value(4.9), made(SHAPE(1579), {Value((-1.0)), TX(1413)}), Value(1.0)}; call(G.one6_2792, undefined, t184204, uint32_t(5)); });
}
}
return undefined;
}
// function 89555
Value w12809(const Call& c) { (void)c;   const Value dx_78500 = c.fn->held_()[0];  Value __78501 = c[0]; Value k_78502 = c[1]; Value a2_78503 = c[2]; 
Value n3_78504 = ({ const Value t184971 = ({ const Value t184970 = ({ const Value t184968 = a2_78503; ({ const Value t184969[] = {regex(TX(7215), "g")}; invoke(t184968, NM(309), SITE(117113), t184969, uint32_t(1)); }); }); truthy(t184970) ? t184970 : Value(array()); }); ({ const Value t184972[] = {global(NM(305), SITE(117114))}; invoke(t184971, NM(16), SITE(117115), t184972, uint32_t(1)); }); });
(void)({ const Value t184973 = n3_78504; ({ const Value t184974[] = {Value(function(w12810, "", 2, {k_78502, dx_78500, n3_78504}, 2))}; invoke(t184973, NM(21), SITE(117116), t184974, uint32_t(1)); }); });
return add(k_78502, ({ const Value t184975 = n3_78504; ({ const Value t184976[] = {TX(67)}; invoke(t184975, NM(17), SITE(117117), t184976, uint32_t(1)); }); }));
}
// arch 90703
Value w12899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79008 = c[0]; Value i_79009 = c[1]; Value T6_79010 = c[2]; 
const Value t186366 = T6_79010; needObject(t186366); Value r4_79011 = get(t186366, NM(61), SITE(117875)); const Value t186367 = K2_79008; needObject(t186367); Value c2_79012 = get(t186367, NM(186), SITE(117876)); Value L5_79013 = get(t186367, NM(207), SITE(117877)); double m3_79014 = (num(get(T6_79010, NM(302), SITE(117878))) * 1.5); double way4_79015 = (less(({ const Value t186368[] = {Value(9.0)}; call(r4_79011, undefined, t186368, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79016 = ({ const Value t186369[] = {K2_79008, get(T6_79010, NM(477), SITE(117879)), add(get(T6_79010, NM(8), SITE(117880)), Value(2.0)), Value(m3_79014), get(T6_79010, NM(49), SITE(117881)), Value(way4_79015)}; call(G.pen4_2825, undefined, t186369, uint32_t(6)); }); Value g_79017 = ({ const Value t186370[] = {K2_79008}; call(G.dusk2_2854, undefined, t186370, uint32_t(1)); });
(void)({ const double t186371 = 0.9; set(c2_79012, NM(290), Value(t186371), SITE(117882)); t186371; });
(void)({ const Value t186372 = c2_79012; invoke(t186372, NM(119), SITE(117883), nullptr, uint32_t(0)); });
Value l_79019 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_79020 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t186373 = l_79019; ({ const Value t186374[] = {Value(function(w12901, "", 2, {c2_79012, P15_79016}, 2))}; invoke(t186373, NM(21), SITE(117884), t186374, uint32_t(1)); }); });
(void)({ const Value t186375 = c2_79012; invoke(t186375, NM(277), SITE(117885), nullptr, uint32_t(0)); });
(void)({ const Value t186376 = q2_79020; ({ const Value t186377[] = {Value(function(w12902, "", 2, {c2_79012, P15_79016}, 2))}; invoke(t186376, NM(21), SITE(117886), t186377, uint32_t(1)); }); });
(void)({ const Value t186378 = c2_79012; invoke(t186378, NM(277), SITE(117887), nullptr, uint32_t(0)); });
(void)({ const Value t186379 = f12900(listed({Value(188.0), Value(104.0), Value(70.0)}), K2_79008, i_79009, L5_79013, g_79017); set(c2_79012, NM(27), t186379, SITE(117888)); t186379; });
(void)({ const Value t186380 = c2_79012; ({ const Value t186381[] = {TX(194)}; invoke(t186380, NM(204), SITE(117889), t186381, uint32_t(1)); }); });
(void)({ const Value t186382 = get(T6_79010, NM(49), SITE(117890)); set(c2_79012, NM(289), t186382, SITE(117891)); t186382; });
(void)({ const Value t186383 = c2_79012; invoke(t186383, NM(291), SITE(117892), nullptr, uint32_t(0)); });
(void)({ const Value t186384[] = {Value((num(({ const Value t186385[] = {K2_79008}; call(G.sunSide_1153, undefined, t186385, uint32_t(1)); })) * way4_79015)), Value(function(w12903, "", 2, {P15_79016, K2_79008, L5_79013}, 2))}; call(G.halves_1154, undefined, t186384, uint32_t(2)); });
(void)({ const Value t186386 = P15_79016; ({ const Value t186387[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t186388 = K2_79008; ({ const Value t186389[] = {({ const Value t186390 = get(K2_79008, NM(207), SITE(117893)); ({ const Value t186391[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t186390, NM(193), SITE(117894), t186391, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L5_79013, NM(575), SITE(117895)))))))}; invoke(t186388, NM(555), SITE(117896), t186389, uint32_t(2)); }); }), Value(false)}; invoke(t186386, NM(562), SITE(117897), t186387, uint32_t(3)); }); });
(void)({ const Value t186392 = P15_79016; ({ const Value t186393[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t186394 = K2_79008; ({ const Value t186395[] = {({ const Value t186396 = get(K2_79008, NM(207), SITE(117898)); ({ const Value t186397[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t186396, NM(193), SITE(117899), t186397, uint32_t(1)); }); }), Value(0.6)}; invoke(t186394, NM(555), SITE(117900), t186395, uint32_t(2)); }); }), Value(0.8)}; invoke(t186392, NM(210), SITE(117901), t186393, uint32_t(3)); }); });
(void)({ r4_79011; undefined; });
return undefined;
}
// cells2 92117
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79716 = c[0]; Value type_79717 = c[1]; Value z_79718 = c[2]; Value G22_79719 = c[3]; Value key7_79720 = c[4]; Value f3_79721 = c[5]; 
double m3_79722 = ({ Value t188051 = get(K2_79716, NM(116), SITE(118979)); (num(t188051) / num(add(z_79718, get(K2_79716, NM(587), SITE(118980))))); }); Value sd_79723 = get(get(K2_79716, NM(500), SITE(118981)), NM(492), SITE(118982)); Value xl_79724 = ({ const Value t188052 = K2_79716; ({ const Value t188053[] = {get(K2_79716, NM(103), SITE(118983)), z_79718}; invoke(t188052, NM(592), SITE(118984), t188053, uint32_t(2)); }); }); double a2_79725 = (std::floor((({ Value t188054 = get(K2_79716, NM(103), SITE(118985)); (num(t188054) - ((num(xl_79724) - num(get(get(K2_79716, NM(476), SITE(118986)), NM(7), SITE(118987)))) / m3_79722)); }) / num(G22_79719))) - 1.0); double b_79726 = std::ceil((num(({ Value t188055 = get(K2_79716, NM(103), SITE(118988)); add(t188055, Value(((num(get(K2_79716, NM(595), SITE(118989))) - num(xl_79724)) / m3_79722))); })) / num(G22_79719))); Value ink2_79727 = ({ const Value t188056 = K2_79716; ({ const Value t188057[] = {get(K2_79716, NM(49), SITE(118990)), Value(0.75)}; invoke(t188056, NM(555), SITE(118991), t188057, uint32_t(2)); }); });
{ Box* i_79728 = box(Value(a2_79725));
for (bool t188058 = false;; t188058 = true) { if (t188058) { i_79728 = box(i_79728->v); (i_79728->v = Value((num(i_79728->v) + 1.0)));
 } if (!less(i_79728->v, Value(b_79726), 2)) break;
{
double X_79729 = (num(i_79728->v) * num(G22_79719)); Value t_79730 = ({ const Value t188059[] = {K2_79716, Value(X_79729), add(Value(X_79729), G22_79719)}; call(G.homeAt_1029, undefined, t188059, uint32_t(3)); });
if (truthy(({ const bool t188065 = ((!truthy(t_79730) || !equal(({ const Value t188060[] = {K2_79716, t_79730}; call(G.typeOf_2922, undefined, t188060, uint32_t(2)); }), type_79717)) || !truthy(({ const Value t188061 = K2_79716; ({ const Value t188062[] = {Value((X_79729 + (num(G22_79719) / 2.0))), Value(((num(G22_79719) / 2.0) + 18.0))}; invoke(t188061, NM(598), SITE(118992), t188062, uint32_t(2)); }); }))); t188065 ? Value(t188065) : ({ const Value t188063 = get(K2_79716, NM(450), SITE(118993)); ({ const Value t188064[] = {Value(function(w13046, "", 1, {Value(X_79729), G22_79719}, 2))}; invoke(t188063, NM(73), SITE(118994), t188064, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_79731 = Value(function(w13047, "r4", 1, {sd_79723, key7_79720, Value(reinterpret_cast<uint64_t>(i_79728), 0)}, 2)); Value x_79732 = ({ const Value t188066 = K2_79716; ({ const Value t188067[] = {Value(X_79729), z_79718}; invoke(t188066, NM(592), SITE(118995), t188067, uint32_t(2)); }); }); Value y_79733 = add(({ const Value t188068 = K2_79716; ({ const Value t188069[] = {({ const Value t188070 = get(K2_79716, NM(500), SITE(118996)); ({ const Value t188071[] = {Value((X_79729 + (num(G22_79719) / 2.0)))}; invoke(t188070, NM(42), SITE(118997), t188071, uint32_t(1)); }); }), z_79718}; invoke(t188068, NM(593), SITE(118998), t188069, uint32_t(2)); }); }), Value(2.0));
Value on14_79734 = ({ const Value t188072[] = {K2_79716, i_79728->v}; call(G.flick2_2829, undefined, t188072, uint32_t(2)); });
(void)({ const Value t188073 = K2_79716; ({ const Value t188074[] = {glue({type_79717, on14_79734, TX(115), i_79728->v}), x_79732, y_79733, Value(m3_79722), listed({Value((-4.0)), Value(26.0), add(G22_79719, Value(5.0)), Value(2.5)}), Value(function(w13048, "", 2, {f3_79721, r4_79731, Value(reinterpret_cast<uint64_t>(i_79728), 0), Value(X_79729), on14_79734}, 2)), Value(function(w13049, "", 1, {x_79732, y_79733, Value(m3_79722), ink2_79727, r4_79731}, 2))}; invoke(t188073, NM(400), SITE(118999), t188074, uint32_t(7)); }); });
}
} }
return undefined;
}
// fountains 93834
Value w13163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80229 = c[0]; Value i_80230 = c[1]; Value T6_80231 = c[2]; 
Value P15_80232 = ({ const Value t189118[] = {K2_80229, T6_80231}; call(G.kit3_2978, undefined, t189118, uint32_t(2)); }); Value c2_80233 = get(K2_80229, NM(186), SITE(119586)); Value d_80234 = get(get(K2_80229, NM(207), SITE(119587)), NM(65), SITE(119588)); Value t_80235 = get(K2_80229, NM(502), SITE(119589)); double on14_80236 = (0.35 + (0.65 * num(({ const Value t189119[] = {Value(std::sin(num(({ double t189120 = (num(t_80235) * 0.05); add(Value(t189120), get(i_80230, NM(492), SITE(119590))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t189119, uint32_t(3)); }))));
(void)({ const Value t189121 = P15_80232; ({ const Value t189122[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t189121, NM(476), SITE(119591), t189122, uint32_t(5)); }); });
(void)({ const Value t189123 = P15_80232; ({ const Value t189124[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t189125 = K2_80229; ({ const Value t189126[] = {({ const Value t189127 = K2_80229; ({ const Value t189128[] = {get(get(K2_80229, NM(207), SITE(119592)), NM(579), SITE(119593)), get(get(K2_80229, NM(207), SITE(119594)), NM(104), SITE(119595)), Value(0.5)}; invoke(t189127, NM(556), SITE(119596), t189128, uint32_t(3)); }); })}; invoke(t189125, NM(555), SITE(119597), t189126, uint32_t(1)); }); }), Value(false)}; invoke(t189123, NM(562), SITE(119598), t189124, uint32_t(3)); }); });
Value water5_80237 = ({ const Value t189129 = K2_80229; ({ const Value t189130[] = {get(get(K2_80229, NM(207), SITE(119599)), NM(104), SITE(119600)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K2_80229, NM(207), SITE(119601)), NM(576), SITE(119602))))))}; invoke(t189129, NM(556), SITE(119603), t189130, uint32_t(3)); }); }); Value l_80238 = Value(array()); Value g_80239 = Value(array());
{ double e_80244 = 0.0;
for (; (e_80244 < 26.0); (e_80244 = (e_80244 + 1.0))) {
{
double a2_80245 = ((-38.0) + (e_80244 * 3.04)); double h4_80246 = f13164(e_80244, on14_80236, t_80235); double lean6_80247 = (2.4 * std::sin(({ double t189132 = (num(t_80235) * 0.5); (t189132 + (e_80244 * 0.3)); })));
(void)({ const Value t189133 = l_80238; ({ const Value t189134[] = {listed({listed({Value(a2_80245), Value(0.9)}), listed({Value((a2_80245 + (lean6_80247 * 0.4))), Value((h4_80246 * 0.7))}), listed({Value((a2_80245 + lean6_80247)), Value(h4_80246)})})}; invoke(t189133, NM(2), SITE(119604), t189134, uint32_t(1)); }); });
(void)({ const Value t189135 = g_80239; ({ const Value t189136[] = {listed({Value((a2_80245 + lean6_80247)), Value(h4_80246), Value(e_80244)})}; invoke(t189135, NM(2), SITE(119605), t189136, uint32_t(1)); }); });
}
} }

{ Box* e_80250 = box(Value(0.0));
for (bool t189137 = false;; t189137 = true) { if (t189137) { e_80250 = box(e_80250->v); (e_80250->v = Value((num(e_80250->v) + 1.0)));
 } if (!less(e_80250->v, Value(6.0), 0)) break;
{
Value q2_80251 = (less(d_80234, Value(0.02), 1) ? ({ const Value t189138 = l_80238; ({ const Value t189139[] = {Value(function(w13167, "", 1, {Value(reinterpret_cast<uint64_t>(e_80250), 0)}, 2))}; invoke(t189138, NM(70), SITE(119606), t189139, uint32_t(1)); }); }) : (truthy(e_80250->v) ? Value(array()) : l_80238));
if (!truthy(lengthOf(q2_80251, SITE(119607)))) {
continue;
}
Value col_80252 = (less(d_80234, Value(0.02), 1) ? f13165(e_80250->v, K2_80229, water5_80237, d_80234) : water5_80237);
(void)({ const Value t189140 = P15_80232; ({ const Value t189141[] = {q2_80251, ({ const Value t189142 = K2_80229; ({ const Value t189143[] = {col_80252, Value((0.22 + (0.1 * num(d_80234))))}; invoke(t189142, NM(555), SITE(119608), t189143, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_80232, NM(302), SITE(119609))))))}; invoke(t189140, NM(210), SITE(119610), t189141, uint32_t(3)); }); });
(void)({ const Value t189144 = P15_80232; ({ const Value t189145[] = {q2_80251, ({ const Value t189146 = K2_80229; ({ const Value t189147[] = {col_80252, Value((0.5 + (0.2 * num(d_80234))))}; invoke(t189146, NM(555), SITE(119611), t189147, uint32_t(2)); }); }), Value(1.4)}; invoke(t189144, NM(210), SITE(119612), t189145, uint32_t(3)); }); });
}
} }
for (Walk t189148(g_80239); t189148.next();) { const Value t189149 = listOf(t189148.now()); Value a2_80254 = element(t189149, 0.0); Value h4_80255 = element(t189149, 1.0); Value e_80256 = element(t189149, 2.0);
(void)({ Value t189155 = ({ const Value t189150 = P15_80232; ({ const Value t189151[] = {a2_80254}; invoke(t189150, NM(477), SITE(119613), t189151, uint32_t(1)); }); }); Value t189156 = ({ const Value t189152 = P15_80232; ({ const Value t189153[] = {h4_80255}; invoke(t189152, NM(560), SITE(119614), t189153, uint32_t(1)); }); }); double t189157 = ({ double t189154 = (0.7 + (num(h4_80255) * 0.07)); (t189154 * num(get(P15_80232, NM(302), SITE(119615)))); }); f425(c2_80233, t189155, t189156, t189157, (less(d_80234, Value(0.02), 1) ? f13165(f13166(a2_80254), K2_80229, water5_80237, d_80234) : water5_80237), Value(0.3), e_80256); });
}
if (less(d_80234, Value(0.02), 1)) {
{ double e_80257 = 0.0;
for (; (e_80257 < 6.0); (e_80257 = (e_80257 + 1.0))) {
(void)({ const Value t189159 = P15_80232; ({ const Value t189160[] = {Value(((-32.0) + (e_80257 * 13.0))), Value(4.0), Value(11.0), ({ const Value t189161[] = {K2_80229, Value((e_80257 + 1.0)), Value(15.0)}; call(G.hue2_2912, undefined, t189161, uint32_t(3)); }), Value(0.3)}; invoke(t189159, NM(572), SITE(119616), t189160, uint32_t(5)); }); });
} }
}
(void)({ const Value t189162[] = {K2_80229, i_80230, Value((num(get(i_80230, NM(493), SITE(119617))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-12.0)), made(SHAPE(272), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(56), {TX(1413), Value(1.0)})}), listed({Value(16.0), made(SHAPE(272), {Value((-1.0))})})})}; call(G.people3_2984, undefined, t189162, uint32_t(4)); });
return undefined;
}
// manAt 94898
Value w13267(const Call& c) { (void)c;     Value K2_80865 = c[0]; Value z_80866 = c[1]; Value x_80867 = c[2]; Value y_80868 = c[3]; Value seed2_80869 = c[4]; Value o_80870 = c[5]; 
Value l_80871 = ({ Obj* t190985 = object(2); copyInto(t190985, ({ const Value t190986 = K2_80865; ({ const Value t190987[] = {seed2_80869}; invoke(t190986, NM(631), SITE(120735), t190987, uint32_t(1)); }); })); copyInto(t190985, o_80870); Value{t190985}; });
(void)({ Value t190995 = get(K2_80865, NM(186), SITE(120736)); double t190996 = ({ Value t190988 = get(K2_80865, NM(116), SITE(120737)); (num(t190988) / num(add(z_80866, get(K2_80865, NM(587), SITE(120738))))); }); f931(t190995, x_80867, y_80868, Value(t190996), ({ Obj* t190989 = object(6); copyInto(t190989, l_80871); t190989->put(NM(502), get(K2_80865, NM(502), SITE(120739))); t190989->put(NM(284), ({ const Value t190990 = get(l_80871, NM(284), SITE(120740)); truthy(t190990) ? t190990 : TX(374); })); t190989->put(NM(510), get(o_80870, NM(510), SITE(120741))); t190989->put(NM(168), Value(function(w13268, "tint", 1, {K2_80865, z_80866}, 2))); t190989->put(NM(49), ({ const Value t190991 = K2_80865; ({ const Value t190992[] = {get(K2_80865, NM(49), SITE(120742)), Value((0.7 * (1.0 - num(({ const Value t190993 = K2_80865; ({ const Value t190994[] = {z_80866}; invoke(t190993, NM(589), SITE(120743), t190994, uint32_t(1)); }); })))))}; invoke(t190991, NM(555), SITE(120744), t190992, uint32_t(2)); }); })); Value{t190989}; })); });
return undefined;
}
// fig 97656
Value w13540(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194451[] = {Value(5.0), Value(function(w13541, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194451, uint32_t(2)); });
}
// craft 98295
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82833 = c[0]; Value q2_82834 = c[1]; Value T6_82835 = c[2]; 
Value P15_82836 = ({ const Value t195310[] = {K2_82833, q2_82834, T6_82835}; call(G.straight3_3097, undefined, t195310, uint32_t(3)); }); Value wood5_82837 = ({ const Value t195311 = T6_82835; ({ const Value t195312[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t195311, NM(204), SITE(123281), t195312, uint32_t(1)); }); });
(void)({ const Value t195313[] = {K2_82833, P15_82836, Value(0.0), Value(4.4), Value(2.2), ({ const Value t195314 = T6_82835; ({ const Value t195315[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t195314, NM(204), SITE(123282), t195315, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195313, uint32_t(6)); });
(void)({ const Value t195316 = P15_82836; ({ const Value t195317[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood5_82837, Value(1.4)}; invoke(t195316, NM(210), SITE(123283), t195317, uint32_t(3)); }); });
{ double e_82838 = 0.0;
for (; (e_82838 < 6.0); (e_82838 = (e_82838 + 1.0))) {
{
double a2_82839 = ((-1.85) + (e_82838 * 0.66)); Value col_82840 = ({ const Value t195319 = T6_82835; ({ const Value t195320[] = {({ Value t195323 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t195323, double(i32((num(({ const Value t195321 = T6_82835; ({ const Value t195322[] = {Value((10.0 + e_82838))}; invoke(t195321, NM(61), SITE(123284), t195322, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t195319, NM(204), SITE(123285), t195320, uint32_t(1)); }); });
(void)({ const Value t195324 = P15_82836; ({ const Value t195325[] = {listed({listed({Value(a2_82839), Value(1.56)}), listed({Value(a2_82839), Value(0.86)}), listed({Value((a2_82839 + 0.5)), Value(0.88)}), listed({Value((a2_82839 + 0.5)), Value(1.58)})}), col_82840}; invoke(t195324, NM(562), SITE(123286), t195325, uint32_t(2)); }); });
(void)({ const Value t195326 = P15_82836; ({ const Value t195327[] = {listed({listed({listed({Value(a2_82839), Value(1.34)}), listed({Value((a2_82839 + 0.25)), Value(1.12)}), listed({Value((a2_82839 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_82839), Value(1.16)}), listed({Value((a2_82839 + 0.25)), Value(0.94)}), listed({Value((a2_82839 + 0.5)), Value(1.16)})})}), ({ const Value t195328 = K2_82833; ({ const Value t195329[] = {G.BLACK10_3087, Value(0.4)}; invoke(t195328, NM(555), SITE(123287), t195329, uint32_t(2)); }); }), Value(0.9)}; invoke(t195326, NM(210), SITE(123288), t195327, uint32_t(3)); }); });
}
} }
{ double e_82841 = 0.0;
for (; (e_82841 < 5.0); (e_82841 = (e_82841 + 1.0))) {
{
double a2_82842 = ((-1.7) + (e_82841 * 0.8));
(void)({ const Value t195331 = P15_82836; ({ const Value t195332[] = {listed({listed({Value((a2_82842 - 0.2)), Value(0.0)}), listed({Value((a2_82842 - 0.28)), Value(0.2)}), listed({Value((a2_82842 - 0.12)), Value(0.42)}), listed({Value((a2_82842 + 0.12)), Value(0.42)}), listed({Value((a2_82842 + 0.28)), Value(0.2)}), listed({Value((a2_82842 + 0.2)), Value(0.0)})}), ({ const Value t195333 = T6_82835; ({ const Value t195334[] = {({ Value t195335 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t195335, Jmod(e_82841, 3.0)); })}; invoke(t195333, NM(204), SITE(123289), t195334, uint32_t(1)); }); })}; invoke(t195331, NM(562), SITE(123290), t195332, uint32_t(2)); }); });
}
} }
(void)({ Value t195336 = add(get(q2_82834, NM(103), SITE(123291)), Value(2.9)); Value t195337 = get(q2_82834, NM(493), SITE(123292)); Value t195338 = get(q2_82834, NM(495), SITE(123293)); f2984(K2_82833, t195336, t195337, t195338, made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))})); });
if (less(({ const Value t195339 = T6_82835; ({ const Value t195340[] = {Value(4.0)}; invoke(t195339, NM(61), SITE(123294), t195340, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195341 = K2_82833; ({ const Value t195342[] = {Value((num(get(q2_82834, NM(103), SITE(123295))) - 2.9)), Value((num(get(q2_82834, NM(493), SITE(123296))) - 0.4)), ({ Obj* t195343 = object(4); copyInto(t195343, ({ const Value t195344 = K2_82833; ({ const Value t195345[] = {add(get(q2_82834, NM(495), SITE(123297)), Value(5.0))}; invoke(t195344, NM(631), SITE(123298), t195345, uint32_t(1)); }); })); t195343->put(NM(284), TX(2019)); t195343->put(NM(283), TX(13060)); t195343->put(NM(84), TX(1075)); Value{t195343}; })}; invoke(t195341, NM(505), SITE(123299), t195342, uint32_t(3)); }); });
}
return undefined;
}
// function 100253
Value w13850(const Call& c) { (void)c;   const Value P15_83814 = c.fn->held_()[0]; const Value mat5_83815 = c.fn->held_()[1]; const Value S44_83813 = c.fn->held_()[2];   
(void)({ const Value t198388 = P15_83814; ({ const Value t198389[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t198390[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_83815, undefined, t198390, uint32_t(1)); }), Value(false)}; invoke(t198388, NM(476), SITE(125311), t198389, uint32_t(6)); }); });
{ double e_83817 = 0.0;
for (; (e_83817 < 8.0); (e_83817 = (e_83817 + 1.0))) {
{
double x_83818 = ((-1.45) + (e_83817 * 0.41)); Value q2_83819 = ({ Value t198393 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t198393, Jmod(num(({ double t198392 = e_83817; add(Value(t198392), get(S44_83813, NM(495), SITE(125312))); })), 3.0)); });
(void)({ const Value t198394 = P15_83814; ({ const Value t198395[] = {listed({listed({Value((x_83818 - 0.19)), Value(0.82)}), listed({Value((x_83818 - 0.05)), Value(0.92)}), listed({Value((x_83818 + 0.12)), Value(0.84)}), listed({Value((x_83818 + 0.2)), Value(0.92)}), listed({Value((x_83818 + 0.2)), Value(0.76)}), listed({Value((x_83818 + 0.12)), Value(0.8)}), listed({Value((x_83818 - 0.05)), Value(0.75)})}), ({ const Value t198396[] = {q2_83819}; call(mat5_83815, undefined, t198396, uint32_t(1)); })}; invoke(t198394, NM(562), SITE(125313), t198395, uint32_t(2)); }); });
}
} }
(void)f3049(S44_83813, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// function 100336
Value w13860(const Call& c) { (void)c;   const Value P15_83846 = c.fn->held_()[0]; const Value mat5_83847 = c.fn->held_()[1]; const Value S44_83845 = c.fn->held_()[2];   
(void)({ const Value t198510 = P15_83846; ({ const Value t198511[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t198512[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_83847, undefined, t198512, uint32_t(1)); })}; invoke(t198510, NM(562), SITE(125376), t198511, uint32_t(2)); }); });
if (truthy(get(S44_83845, NM(34), SITE(125377)))) {
(void)({ const Value t198513 = P15_83846; ({ const Value t198514[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t198515[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_83847, undefined, t198515, uint32_t(1)); }), Value(1.1)}; invoke(t198513, NM(210), SITE(125378), t198514, uint32_t(3)); }); });
}
return undefined;
}
// bamboo 100892
Value w13935(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199209[] = {Value(5.0), ({ const Value t199210[] = {G.bamboo_3192}; call(G.mid3_3204, undefined, t199210, uint32_t(1)); })}; call(G.set7_3181, undefined, t199209, uint32_t(2)); });
}
// plant4 101580
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84295 = c[0]; Value P15_84296 = c[1]; Value a2_84297 = c[2]; Value h4_84298 = c[3]; Value s2_84299 = c[4]; Value q2_84300 = c[5]; 
const Value t199348 = K2_84295; needObject(t199348); Value c2_84301 = get(t199348, NM(186), SITE(125783)); Value G22_84302 = ({ const Value t199349[] = {s2_84299}; call(G.palm4_3189, undefined, t199349, uint32_t(1)); });
(void)({ const Value t199356 = ({ const Value t199350 = K2_84295; ({ const Value t199351[] = {({ const Value t199352 = K2_84295; ({ const Value t199353[] = {({ const Value t199354 = get(K2_84295, NM(207), SITE(125784)); ({ const Value t199355[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t199354, NM(193), SITE(125785), t199355, uint32_t(1)); }); }), get(get(K2_84295, NM(207), SITE(125786)), NM(104), SITE(125787)), Value((0.35 * num(get(get(K2_84295, NM(207), SITE(125788)), NM(65), SITE(125789)))))}; invoke(t199352, NM(556), SITE(125790), t199353, uint32_t(3)); }); })}; invoke(t199350, NM(555), SITE(125791), t199351, uint32_t(1)); }); }); set(c2_84301, NM(27), t199356, SITE(125792)); t199356; });
(void)f13964(listed({get(G22_84302, NM(52), SITE(125793))}), c2_84301, P15_84296, a2_84297, h4_84298);
(void)({ const Value t199357 = q2_84300; set(c2_84301, NM(27), t199357, SITE(125794)); t199357; });
(void)f13964(({ const Value t199358 = get(G22_84302, NM(51), SITE(125795)); ({ const Value t199359[] = {Value(function(w13965, "", 1, {G22_84302}, 2))}; invoke(t199358, NM(70), SITE(125796), t199359, uint32_t(1)); }); }), c2_84301, P15_84296, a2_84297, h4_84298);
return undefined;
}
// tarp2 102345
Value w14017(const Call& c) { (void)c;     Value K2_84853 = c[0]; Value P15_84854 = c[1]; Value a2_84855 = c[2]; Value w_84856 = c[3]; Value h4_84857 = c[4]; Value col_84858 = c[5]; Value t201073 = c[6]; if (t201073.undef()) t201073 = Value(0.25); Value sag_84859 = t201073; 
(void)({ const Value t201074 = P15_84854; ({ const Value t201075[] = {listed({listed({a2_84855, h4_84857}), listed({add(a2_84855, Value((num(w_84856) / 2.0))), Value((num(h4_84857) - num(sag_84859))), add(a2_84855, w_84856), add(h4_84857, Value(0.15))}), listed({add(a2_84855, Value((num(w_84856) * 0.96))), add(h4_84857, Value(0.32))}), listed({add(a2_84855, Value((num(w_84856) / 2.0))), add(h4_84857, Value(0.06)), add(a2_84855, Value((num(w_84856) * 0.04))), add(h4_84857, Value(0.18))})}), col_84858}; invoke(t201074, NM(747), SITE(126888), t201075, uint32_t(2)); }); });
return undefined;
}
// rainbow 104229
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85662 = c[0]; Value i_85663 = c[1]; Value T6_85664 = c[2]; 
const Value t203382 = T6_85664; needObject(t203382); Value r4_85665 = get(t203382, NM(61), SITE(128402)); Value P15_85666 = ({ const Value t203383[] = {K2_85662, T6_85664, Value((less(({ const Value t203384[] = {Value(1.0)}; call(r4_85665, undefined, t203384, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t203383, uint32_t(4)); }); const Value t203385 = K2_85662; needObject(t203385); Value L5_85667 = get(t203385, NM(207), SITE(128403)); double rows6_85668 = 6.0; Value PAL_85669 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_85670 = Value(array());
(void)({ const Value t203386 = P15_85666; ({ const Value t203387[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t203388 = T6_85664; ({ const Value t203389[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t203388, NM(559), SITE(128404), t203389, uint32_t(1)); }); })}; invoke(t203386, NM(747), SITE(128405), t203387, uint32_t(2)); }); });
{ Box* y_85671 = box(Value((rows6_85668 - 1.0)));
for (bool t203390 = false;; t203390 = true) { if (t203390) { y_85671 = box(y_85671->v); (y_85671->v = Value((num(y_85671->v) - 1.0)));
 } if (!less(y_85671->v, Value(0.0), 3)) break;
{
double w_85672 = (38.0 - (num(y_85671->v) * 4.6));
{ Box* a2_85673 = box(Value(((-w_85672) + (2.0 * num(({ const Value t203394[] = {add(y_85671->v, Value(2.0))}; call(r4_85665, undefined, t203394, uint32_t(1)); }))))));
for (bool t203393 = false;; t203393 = true) { if (t203393) { a2_85673 = box(a2_85673->v); (void)(a2_85673->v = ({ Value t203392 = a2_85673->v; add(t203392, Value((5.4 + (1.8 * num(({ const Value t203391[] = {get(i_85663, NM(492), SITE(128406)), y_85671->v, Value(double(i32(num(a2_85673->v)) | i32(0.0)))}; call(G.hash_268, undefined, t203391, uint32_t(3)); })))))); }));
 } if (!less(a2_85673->v, Value((w_85672 - 4.0)), 0)) break;
{
double b_85675 = (({ double t203395 = (num(y_85671->v) * 4.1); (t203395 + (0.8 * num(f14126(1.0, i_85663, y_85671, a2_85673)))); }) - 1.0); double ww_85676 = (4.4 + (1.4 * num(f14126(2.0, i_85663, y_85671, a2_85673)))); double h4_85677 = (less(f14126(3.0, i_85663, y_85671, a2_85673), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t203396 = P15_85666; ({ const Value t203397[] = {a2_85673->v, Value(b_85675), Value(ww_85676), Value(h4_85677), ({ const Value t203398 = T6_85664; ({ const Value t203399[] = {element(PAL_85669, double(i32((num(f14126(4.0, i_85663, y_85671, a2_85673)) * 9.0)) | i32(0.0)))}; invoke(t203398, NM(559), SITE(128407), t203399, uint32_t(1)); }); })}; invoke(t203396, NM(476), SITE(128408), t203397, uint32_t(5)); }); });
if (less(f14126(5.0, i_85663, y_85671, a2_85673), Value(0.6), 0)) {
(void)({ const Value t203400 = P15_85666; ({ const Value t203401[] = {listed({listed({Value((num(a2_85673->v) - 0.4)), Value(((b_85675 + h4_85677) - 0.1))}), listed({add(a2_85673->v, Value(0.5)), Value(((b_85675 + h4_85677) + 1.3))}), listed({Value((num(add(a2_85673->v, Value(ww_85676))) - 0.5)), Value(((b_85675 + h4_85677) + 1.3))}), listed({add(add(a2_85673->v, Value(ww_85676)), Value(0.4)), Value(((b_85675 + h4_85677) - 0.1))})}), ({ const Value t203402 = T6_85664; ({ const Value t203403[] = {({ Value t203404 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t203404, double(i32((num(f14126(6.0, i_85663, y_85671, a2_85673)) * 3.0)) | i32(0.0))); })}; invoke(t203402, NM(559), SITE(128409), t203403, uint32_t(1)); }); })}; invoke(t203400, NM(562), SITE(128410), t203401, uint32_t(2)); }); });
} else {
(void)({ const Value t203405 = P15_85666; ({ const Value t203406[] = {Value((num(a2_85673->v) - 0.1)), Value((b_85675 + h4_85677)), Value((ww_85676 + 0.2)), Value(0.4), ({ const Value t203407 = T6_85664; ({ const Value t203408[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t203407, NM(559), SITE(128411), t203408, uint32_t(1)); }); })}; invoke(t203405, NM(476), SITE(128412), t203406, uint32_t(5)); }); });
}
(void)({ const Value t203409 = P15_85666; ({ const Value t203410[] = {add(a2_85673->v, Value(0.6)), Value(((b_85675 + 0.5) + ((h4_85677 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t203411[] = {K2_85662, f14126(7.0, i_85663, y_85671, a2_85673), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203411, uint32_t(3)); })}; invoke(t203409, NM(476), SITE(128413), t203410, uint32_t(5)); }); });
(void)({ const Value t203412 = P15_85666; ({ const Value t203413[] = {Value((num(add(a2_85673->v, Value(ww_85676))) - 1.8)), Value((b_85675 + 0.5)), Value(1.0), Value(((h4_85677 > 4.0) ? 1.2 : 1.9)), ({ const Value t203414[] = {K2_85662, f14126(8.0, i_85663, y_85671, a2_85673), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203414, uint32_t(3)); })}; invoke(t203412, NM(476), SITE(128414), t203413, uint32_t(5)); }); });
if (less(f14126(9.0, i_85663, y_85671, a2_85673), Value(0.16), 0)) {
(void)({ const Value t203415 = P15_85666; ({ const Value t203416[] = {({ const Value t203417[] = {Value(double(i32((num(a2_85673->v) * 3.0)) | i32(0.0))), add(add(a2_85673->v, Value(ww_85676)), Value(0.6)), Value((b_85675 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t203417, uint32_t(7)); }), ({ const Value t203418 = T6_85664; ({ const Value t203419[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t203418, NM(559), SITE(128415), t203419, uint32_t(1)); }); })}; invoke(t203415, NM(562), SITE(128416), t203416, uint32_t(2)); }); });
}
if (less(f14126(10.0, i_85663, y_85671, a2_85673), Value(0.3), 0)) {
(void)({ const Value t203420 = l_85670; ({ const Value t203421[] = {listed({add(a2_85673->v, Value((ww_85676 * 0.5))), Value(((b_85675 + h4_85677) - 0.4))})}; invoke(t203420, NM(2), SITE(128417), t203421, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t203422 = P15_85666; ({ const Value t203423[] = {listed({listed({listed({Value(((-3.0) + (num(y_85671->v) * 0.8))), Value(((num(y_85671->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_85671->v) * 0.8))), Value(((num(y_85671->v) * 4.1) + 2.1))})})}), ({ const Value t203424 = T6_85664; ({ const Value t203425[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t203424, NM(559), SITE(128418), t203425, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T6_85664, NM(302), SITE(128419))))))}; invoke(t203422, NM(210), SITE(128420), t203423, uint32_t(3)); }); });
}
} }
if (less(get(L5_85667, NM(65), SITE(128421)), Value(0.01), 1)) {
(void)({ const Value t203426[] = {K2_85662, P15_85666, l_85670, G.WARM16_3251, Value(0.9), Value(2.4)}; call(G.lampRow_3234, undefined, t203426, uint32_t(6)); });
}
return undefined;
}
// dawnballoons 104375
Value w14139(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85777 = c[0]; Value i_85778 = c[1]; Value T6_85779 = c[2]; 
double t_85780 = Jmod((Jmod(num(get(get(K2_85777, NM(268), SITE(128604)), NM(174), SITE(128605))), 24.0) + 24.0), 24.0); double up6_85781 = ({ double t203741 = ({ Value t203738 = ({ const Value t203736[] = {Value(t_85780), Value(5.2), Value(6.0)}; call(G.ease_267, undefined, t203736, uint32_t(3)); }); (num(t203738) * (1.0 - num(({ const Value t203737[] = {Value(t_85780), Value(8.2), Value(9.0)}; call(G.ease_267, undefined, t203737, uint32_t(3)); })))); }); (t203741 * (1.0 - num(({ const Value t203739[] = {({ Value t203740 = get(get(K2_85777, NM(501), SITE(128606)), NM(489), SITE(128607)); add(t203740, Value((num(get(get(K2_85777, NM(501), SITE(128608)), NM(600), SITE(128609))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t203739, uint32_t(3)); })))); }); const Value t203742 = K2_85777; needObject(t203742); Value c2_85782 = get(t203742, NM(186), SITE(128610)); Value L5_85783 = get(t203742, NM(207), SITE(128611)); Value css12_85784 = get(t203742, NM(555), SITE(128612)); Value mixc18_85785 = get(t203742, NM(556), SITE(128613));
if ((up6_85781 < 0.02)) {
return undefined;
}
{ Box* j_85786 = box(Value(0.0));
for (bool t203743 = false;; t203743 = true) { if (t203743) { j_85786 = box(j_85786->v); (j_85786->v = Value((num(j_85786->v) + 1.0)));
 } if (!less(j_85786->v, Value(9.0), 0)) break;
{
double z_85788 = (700.0 + (1500.0 * num(f14140(1.0, i_85778, j_85786)))); double m3_85789 = ({ Value t203744 = get(K2_85777, NM(116), SITE(128614)); (num(t203744) / num(add(Value(z_85788), get(K2_85777, NM(587), SITE(128615))))); }); double h4_85790 = ({ double t203748 = ({ double t203746 = (40.0 + (260.0 * num(f14140(2.0, i_85778, j_85786)))); (t203746 * num(({ const Value t203745[] = {Value(t_85780), Value(5.2), Value(6.8)}; call(G.ease_267, undefined, t203745, uint32_t(3)); }))); }); (t203748 + (8.0 * std::sin(num(({ double t203747 = (num(get(K2_85777, NM(502), SITE(128616))) * 0.05); add(Value(t203747), j_85786->v); }))))); }); Value X_85791 = add(({ Value t203749 = get(i_85778, NM(103), SITE(128617)); add(t203749, Value(((num(f14140(3.0, i_85778, j_85786)) - 0.5) * 1100.0))); }), Value(((t_85780 - 6.0) * 160.0))); Value x_85792 = ({ const Value t203750 = K2_85777; ({ const Value t203751[] = {X_85791, Value(z_85788)}; invoke(t203750, NM(592), SITE(128618), t203751, uint32_t(2)); }); }); Value y_85793 = ({ const Value t203752 = K2_85777; ({ const Value t203753[] = {add(({ const Value t203754 = get(K2_85777, NM(500), SITE(128619)); ({ const Value t203755[] = {get(i_85778, NM(103), SITE(128620))}; invoke(t203754, NM(42), SITE(128621), t203755, uint32_t(1)); }); }), Value(h4_85790)), Value(z_85788)}; invoke(t203752, NM(593), SITE(128622), t203753, uint32_t(2)); }); }); double R6_85794 = (11.0 * m3_85789); Value q2_85795 = ({ Value t203756 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t203756, double(i32((num(f14140(4.0, i_85778, j_85786)) * 4.0)) | i32(0.0))); }); double burn2_85796 = Jpow(Jmax(0.0, std::sin(({ double t203757 = (num(get(K2_85777, NM(502), SITE(128623))) * 0.7); (t203757 + (num(j_85786->v) * 2.0)); }))), 8.0);
if ((less(x_85792, Value((num(get(get(K2_85777, NM(476), SITE(128624)), NM(7), SITE(128625))) - (R6_85794 * 2.0))), 0) || less(x_85792, add(get(K2_85777, NM(595), SITE(128626)), Value((R6_85794 * 2.0))), 1))) {
continue;
}
(void)({ const Value t203758 = c2_85782; invoke(t203758, NM(35), SITE(128627), nullptr, uint32_t(0)); });
(void)({ const Value t203759 = c2_85782; const Value t203761 = get(t203759, NM(30), SITE(128628)); const double t203762 = (num(t203761) * up6_85781); set(t203759, NM(30), Value(t203762), SITE(128629)); t203762; });
Value col_85797 = ({ const Value t203763[] = {({ const Value t203764[] = {({ const Value t203765 = L5_85783; ({ const Value t203766[] = {q2_85795}; invoke(t203765, NM(193), SITE(128630), t203766, uint32_t(1)); }); }), get(L5_85783, NM(579), SITE(128631)), Value((0.2 + (z_85788 / 8000.0)))}; call(mixc18_85785, undefined, t203764, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_85796) * num(get(L5_85783, NM(65), SITE(128632)))))}; call(mixc18_85785, undefined, t203763, uint32_t(3)); });
(void)({ const Value t203767 = c2_85782; invoke(t203767, NM(119), SITE(128633), nullptr, uint32_t(0)); });
(void)({ const Value t203768 = c2_85782; ({ const Value t203769[] = {Value((num(x_85792) - (R6_85794 * 0.22))), y_85793}; invoke(t203768, NM(326), SITE(128634), t203769, uint32_t(2)); }); });
(void)({ const Value t203770 = c2_85782; ({ const Value t203771[] = {Value((num(x_85792) - (R6_85794 * 0.5))), Value((num(y_85793) - (R6_85794 * 0.6))), Value((num(x_85792) - R6_85794)), Value((num(y_85793) - (R6_85794 * 1.0))), Value((num(x_85792) - R6_85794)), Value((num(y_85793) - (R6_85794 * 1.5)))}; invoke(t203770, NM(338), SITE(128635), t203771, uint32_t(6)); }); });
(void)({ const Value t203772 = c2_85782; ({ const Value t203773[] = {x_85792, Value((num(y_85793) - (R6_85794 * 1.5))), Value(R6_85794), Value(M_PI), Value(0.0)}; invoke(t203772, NM(275), SITE(128636), t203773, uint32_t(5)); }); });
(void)({ const Value t203774 = c2_85782; ({ const Value t203775[] = {add(x_85792, Value(R6_85794)), Value((num(y_85793) - R6_85794)), add(x_85792, Value((R6_85794 * 0.5))), Value((num(y_85793) - (R6_85794 * 0.6))), add(x_85792, Value((R6_85794 * 0.22))), y_85793}; invoke(t203774, NM(338), SITE(128637), t203775, uint32_t(6)); }); });
(void)({ const Value t203776 = c2_85782; invoke(t203776, NM(277), SITE(128638), nullptr, uint32_t(0)); });
(void)({ const Value t203778 = ({ const Value t203777[] = {col_85797}; call(css12_85784, undefined, t203777, uint32_t(1)); }); set(c2_85782, NM(27), t203778, SITE(128639)); t203778; });
(void)({ const Value t203779 = c2_85782; invoke(t203779, NM(204), SITE(128640), nullptr, uint32_t(0)); });
(void)({ const Value t203781 = ({ const Value t203780[] = {get(K2_85777, NM(49), SITE(128641)), Value(0.4)}; call(css12_85784, undefined, t203780, uint32_t(2)); }); set(c2_85782, NM(289), t203781, SITE(128642)); t203781; });
(void)({ const double t203782 = 0.7; set(c2_85782, NM(290), Value(t203782), SITE(128643)); t203782; });
(void)({ const Value t203783 = c2_85782; invoke(t203783, NM(291), SITE(128644), nullptr, uint32_t(0)); });
if ((R6_85794 > 5.0)) {
{
(void)({ const Value t203784 = c2_85782; invoke(t203784, NM(119), SITE(128645), nullptr, uint32_t(0)); });
for (Walk t203785(listed({Value((-0.45)), Value(0.45)})); t203785.next();) { Value e_85799 = t203785.now();
{
(void)({ const Value t203786 = c2_85782; ({ const Value t203787[] = {add(x_85792, Value(((num(e_85799) * R6_85794) * 0.3))), y_85793}; invoke(t203786, NM(326), SITE(128646), t203787, uint32_t(2)); }); });
(void)({ const Value t203788 = c2_85782; ({ const Value t203789[] = {add(x_85792, Value(((num(e_85799) * R6_85794) * 1.5))), Value((num(y_85793) - (R6_85794 * 1.3))), x_85792, Value((num(y_85793) - (R6_85794 * 2.5)))}; invoke(t203788, NM(327), SITE(128647), t203789, uint32_t(4)); }); });
}
}
(void)({ const Value t203790 = c2_85782; invoke(t203790, NM(291), SITE(128648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t203795 = ({ const Value t203791[] = {({ const Value t203792[] = {({ const Value t203793 = L5_85783; ({ const Value t203794[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t203793, NM(193), SITE(128649), t203794, uint32_t(1)); }); }), get(L5_85783, NM(579), SITE(128650)), Value(0.2)}; call(mixc18_85785, undefined, t203792, uint32_t(3)); })}; call(css12_85784, undefined, t203791, uint32_t(1)); }); set(c2_85782, NM(27), t203795, SITE(128651)); t203795; });
(void)({ const Value t203796 = c2_85782; ({ const Value t203797[] = {Value((num(x_85792) - (R6_85794 * 0.16))), add(y_85793, Value((R6_85794 * 0.32))), Value((R6_85794 * 0.32)), Value((R6_85794 * 0.24))}; invoke(t203796, NM(46), SITE(128652), t203797, uint32_t(4)); }); });
if (((burn2_85796 > 0.1) && less(get(L5_85783, NM(65), SITE(128653)), Value(0.1), 1))) {
(void)({ const Value t203798[] = {K2_85777, x_85792, Value((num(y_85793) - (R6_85794 * 0.1))), Value((R6_85794 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_85796))}; call(G.glow3_3175, undefined, t203798, uint32_t(6)); });
}
(void)({ const Value t203799 = c2_85782; invoke(t203799, NM(40), SITE(128654), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// grapepickers 106268
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86895 = c[0]; Value q2_86896 = c[1]; Value T6_86897 = c[2]; 
Value f3_86898 = get(T6_86897, NM(204), SITE(130507));
{ double j_86900 = 0.0;
for (; (j_86900 < 4.0); (j_86900 = (j_86900 + 1.0))) {
(void)({ const Value t206939 = K2_86895; ({ const Value t206940[] = {Value(({ double t206941 = (num(get(q2_86896, NM(103), SITE(130508))) - 6.0); (t206941 + (j_86900 * 3.2)); })), ({ Value t206942 = get(q2_86896, NM(493), SITE(130509)); add(t206942, Value(double(i32(j_86900) & i32(1.0)))); }), ({ Obj* t206943 = object(5); copyInto(t206943, ({ const Value t206944 = K2_86895; ({ const Value t206945[] = {({ Value t206946 = get(q2_86896, NM(495), SITE(130510)); add(t206946, Value(j_86900)); })}; invoke(t206944, NM(631), SITE(130511), t206945, uint32_t(1)); }); })); t206943->put(NM(361), TX(1076)); t206943->put(NM(370), Value((truthy(double(i32(j_86900) & i32(1.0))) ? (-1.0) : 1.0))); t206943->put(NM(297), Value(1.0)); t206943->put(NM(469), ({ Value t206947 = listed({TX(13085), TX(13057), TX(13199)}); element(t206947, Jmod(j_86900, 3.0)); })); Value{t206943}; })}; invoke(t206939, NM(505), SITE(130512), t206940, uint32_t(3)); }); });
} }
Value P15_86899 = ({ const Value t206948[] = {K2_86895, get(T6_86897, NM(7), SITE(130513)), get(T6_86897, NM(8), SITE(130514)), get(T6_86897, NM(302), SITE(130515)), get(T6_86897, NM(190), SITE(130516))}; call(G.pen5_3174, undefined, t206948, uint32_t(5)); });
{ double e_86901 = 0.0;
for (; (e_86901 < 5.0); (e_86901 = (e_86901 + 1.0))) {
{
(void)({ const Value t206950 = P15_86899; ({ const Value t206951[] = {Value((4.6 + (Jmod(e_86901, 3.0) * 0.72))), Value((double(i32((e_86901 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t206952[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_86898, undefined, t206952, uint32_t(1)); })}; invoke(t206950, NM(476), SITE(130517), t206951, uint32_t(5)); }); });
(void)({ const Value t206953 = P15_86899; ({ const Value t206954[] = {({ const Value t206955[] = {Value(double(i32(num(({ Value t206956 = get(q2_86896, NM(495), SITE(130518)); add(t206956, Value(e_86901)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_86901, 3.0) * 0.72))), Value(((double(i32((e_86901 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t206955, uint32_t(7)); }), ({ const Value t206957[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_86898, undefined, t206957, uint32_t(1)); }), Value(false)}; invoke(t206953, NM(562), SITE(130519), t206954, uint32_t(3)); }); });
}
} }
(void)({ const Value t206958 = K2_86895; ({ const Value t206959[] = {made(SHAPE(520), {TX(180), add(get(q2_86896, NM(103), SITE(130520)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(13200), Value(0.0), Value(1.0), Value(true)}), get(q2_86896, NM(493), SITE(130521)), Value(function(w14292, "", 1, {q2_86896, K2_86895}, 2))}; invoke(t206958, NM(1596), SITE(130522), t206959, uint32_t(3)); }); });
return undefined;
}
// cart 107835
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87259 = c[0]; Value x_87260 = c[1]; Value w_87261 = c[2]; Value q2_87262 = c[3]; 
const Value t207626 = S44_87259; needObject(t207626); Value P15_87263 = get(t207626, NM(876), SITE(130915)); Value mat5_87264 = get(t207626, NM(559), SITE(130916));
(void)({ const Value t207627 = P15_87263; ({ const Value t207628[] = {Value((num(x_87260) - (num(w_87261) / 2.0))), Value(0.5), w_87261, Value(0.62), ({ const Value t207629[] = {q2_87262}; call(mat5_87264, undefined, t207629, uint32_t(1)); })}; invoke(t207627, NM(476), SITE(130917), t207628, uint32_t(5)); }); });
if (truthy(get(S44_87259, NM(34), SITE(130918)))) {
(void)({ const Value t207630 = P15_87263; ({ const Value t207631[] = {listed({listed({listed({Value((num(x_87260) - (num(w_87261) / 2.0))), Value(0.8)}), listed({add(x_87260, Value((num(w_87261) / 2.0))), Value(0.8)})})}), ({ const Value t207632[] = {S44_87259, Value(0.2)}; call(G.K__3144, undefined, t207632, uint32_t(2)); }), Value(0.8)}; invoke(t207630, NM(210), SITE(130919), t207631, uint32_t(3)); }); });
}
for (Walk t207633(listed({Value((-0.32)), Value(0.32)})); t207633.next();) { Value a2_87265 = t207633.now();
{
(void)({ const Value t207634 = P15_87263; ({ const Value t207635[] = {add(x_87260, Value((num(a2_87265) * num(w_87261)))), Value(0.3), Value(0.3), get(S44_87259, NM(190), SITE(130920)), Value(false)}; invoke(t207634, NM(349), SITE(130921), t207635, uint32_t(5)); }); });
(void)({ const Value t207636 = P15_87263; ({ const Value t207637[] = {add(x_87260, Value((num(a2_87265) * num(w_87261)))), Value(0.3), Value(0.2), ({ const Value t207638[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_87264, undefined, t207638, uint32_t(1)); }), Value(false)}; invoke(t207636, NM(349), SITE(130922), t207637, uint32_t(5)); }); });
}
}
(void)({ const Value t207639 = P15_87263; ({ const Value t207640[] = {listed({listed({listed({add(x_87260, Value((num(w_87261) / 2.0))), Value(1.0)}), listed({add(add(x_87260, Value((num(w_87261) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S44_87259, NM(190), SITE(130923)), Value(1.4)}; invoke(t207639, NM(210), SITE(130924), t207640, uint32_t(3)); }); });
return undefined;
}
// bikes 108030
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87343 = c[0]; 
const Value t207948 = S44_87343; needObject(t207948); Value K2_87344 = get(t207948, NM(1195), SITE(131101)); Value r4_87345 = get(t207948, NM(61), SITE(131102)); double n3_87346 = (3.0 + double(i32((num(({ const Value t207949[] = {Value(1.0)}; call(r4_87345, undefined, t207949, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_87347 = 0.0;
for (; (e_87347 < (n3_87346 + 1.0)); (e_87347 = (e_87347 + 1.0))) {
(void)({ const Value t207951[] = {({ const Value t207952[] = {K2_87344, ({ const Value t207953 = K2_87344; ({ const Value t207954[] = {({ Value t207955 = get(S44_87343, NM(477), SITE(131103)); add(t207955, Value(((e_87347 - (n3_87346 / 2.0)) * 0.86))); }), get(S44_87343, NM(493), SITE(131104))}; invoke(t207953, NM(592), SITE(131105), t207954, uint32_t(2)); }); }), ({ const Value t207956 = K2_87344; ({ const Value t207957[] = {({ const Value t207958 = get(K2_87344, NM(500), SITE(131106)); ({ const Value t207959[] = {get(S44_87343, NM(477), SITE(131107))}; invoke(t207958, NM(42), SITE(131108), t207959, uint32_t(1)); }); }), get(S44_87343, NM(493), SITE(131109))}; invoke(t207956, NM(593), SITE(131110), t207957, uint32_t(2)); }); }), Value(({ Value t207961 = get(K2_87344, NM(116), SITE(131111)); (num(t207961) / num(({ Value t207960 = get(S44_87343, NM(493), SITE(131112)); add(t207960, get(K2_87344, NM(587), SITE(131113))); }))); })), get(S44_87343, NM(190), SITE(131114))}; call(G.pen5_3174, undefined, t207952, uint32_t(5)); }), Value(double(i32(({ double t207962 = (num(get(S44_87343, NM(495), SITE(131115))) * 3.0); (t207962 + e_87347); })) & i32(1023.0))), get(S44_87343, NM(559), SITE(131116))}; call(G.rear_3240, undefined, t207951, uint32_t(3)); });
} }
(void)({ const Value t207963 = S44_87343; ({ const Value t207964[] = {Value(function(w14421, "", 0, {S44_87343}, 2))}; invoke(t207963, NM(233), SITE(131117), t207964, uint32_t(1)); }); });
return undefined;
}
// eve2 108301
Value w14462(const Call& c) { (void)c;     Value e_87505 = c[0]; 
return Value(less(get(e_87505, NM(65), SITE(131332)), Value(0.3), 1));
}
// cars4 109192
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87642 = c[0]; Value i_87643 = c[1]; Value z_87644 = c[2]; Value l_87645 = c[3]; 
for (Walk t208520(l_87645); t208520.next();) { const Value t208521 = listOf(t208520.now()); Value x_87646 = element(t208521, 0.0); Value k_87647 = element(t208521, 1.0); Value col_87648 = element(t208521, 2.0); Value dir_87649 = element(t208521, 3.0);
(void)({ const Value t208522[] = {K2_87642, made(SHAPE(520), {k_87647, add(get(i_87643, NM(103), SITE(131428)), x_87646), ({ const Value t208523 = dir_87649; truthy(t208523) ? t208523 : Value(1.0); }), Value(0.0), Value(5.0), col_87648, Value(0.0), Value(1.0), Value(true)}), z_87644, Value(function(w14517, "", 1, {z_87644, K2_87642}, 2))}; call(G.park_3425, undefined, t208522, uint32_t(4)); });
}
return undefined;
}
// seagrape 109286
Value w14527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87718 = c[0]; 
Value m3_87719 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_87721 = 0.0;
for (; (i_87721 < 9.0); (i_87721 = (i_87721 + 1.0))) {
{
double u_87722 = (((i_87721 / 8.0) * 2.0) - 1.0);
(void)({ const Value t208644 = m3_87719; ({ const Value t208645[] = {({ const Value t208646[] = {Value(({ double t208647 = (num(s2_87718) * 5.0); (t208647 + i_87721); })), Value((u_87722 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_87722 * u_87722))) * num(({ const Value t208648[] = {s2_87718, Value(i_87721)}; call(G.hash_268, undefined, t208648, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t208646, uint32_t(7)); })}; invoke(t208644, NM(2), SITE(131489), t208645, uint32_t(1)); }); });
}
} }
(void)({ const Value t208649 = m3_87719; ({ const Value t208650[] = {({ const Value t208651[] = {s2_87718, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t208651, uint32_t(7)); })}; invoke(t208649, NM(2), SITE(131490), t208650, uint32_t(1)); }); });
Value g_87720 = ({ const Value t208652[] = {m3_87719}; call(G.many3_3183, undefined, t208652, uint32_t(1)); });
(void)({ const Value t208653 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_87720, NM(57), t208653, SITE(131491)); t208653; });
return g_87720;
}
// function 109377
Value w14549(const Call& c) { (void)c;   const Value k_87767 = c.fn->held_()[0];  Value q2_87768 = c[0]; 
return Value((truthy(element(q2_87768, k_87767)) ? 1.0 : 0.0));
}
// function 112364
Value w14749(const Call& c) { (void)c;     Value __89210 = c[0]; Value e_89211 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_89211) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_89211) * 3.4)))})});
}
// trainingtrack 112714
Value w14779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89418 = c[0]; Value i_89419 = c[1]; Value T6_89420 = c[2]; 
Value P15_89421 = ({ const Value t213775[] = {K2_89418, T6_89420}; call(G.P04_3484, undefined, t213775, uint32_t(2)); }); const Value t213776 = T6_89420; needObject(t213776); Value mat5_89422 = get(t213776, NM(559), SITE(134528)); Value r4_89423 = get(t213776, NM(61), SITE(134529));
(void)({ const Value t213777 = P15_89421; ({ const Value t213778[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t213779[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_89422, undefined, t213779, uint32_t(1)); }), Value(false)}; invoke(t213777, NM(562), SITE(134530), t213778, uint32_t(3)); }); });
Value w_89424 = ({ const Value t213780[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_89422, undefined, t213780, uint32_t(1)); });
(void)({ const Value t213781 = P15_89421; ({ const Value t213782[] = {({ Arr* t213783 = array(2); t213783->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t213783, ({ const Value t213784[] = {P15_89421, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__3524, undefined, t213784, uint32_t(6)); })); Value{t213783}; }), w_89424, Value(1.1)}; invoke(t213781, NM(210), SITE(134531), t213782, uint32_t(3)); }); });
{ double e_89426 = 0.0;
for (; (e_89426 < 5.0); (e_89426 = (e_89426 + 1.0))) {
{
double x_89427 = ((-80.0) + (e_89426 * 40.0));
(void)({ const Value t213786 = P15_89421; ({ const Value t213787[] = {Value((x_89427 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_89424}; invoke(t213786, NM(476), SITE(134532), t213787, uint32_t(5)); }); });
(void)({ const Value t213788 = P15_89421; ({ const Value t213789[] = {Value((x_89427 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t213790[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89422, undefined, t213790, uint32_t(1)); }), Value(false)}; invoke(t213788, NM(476), SITE(134533), t213789, uint32_t(6)); }); });
(void)({ const Value t213791 = P15_89421; ({ const Value t213792[] = {Value((x_89427 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t213793[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89422, undefined, t213793, uint32_t(1)); }), Value(false)}; invoke(t213791, NM(476), SITE(134534), t213792, uint32_t(6)); }); });
}
} }
(void)({ const Value t213794 = P15_89421; ({ const Value t213795[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t213796[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_89422, undefined, t213796, uint32_t(1)); })}; invoke(t213794, NM(476), SITE(134535), t213795, uint32_t(5)); }); });
(void)({ const Value t213797 = P15_89421; ({ const Value t213798[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_89424, Value(1.3)}; invoke(t213797, NM(210), SITE(134536), t213798, uint32_t(3)); }); });
(void)({ const Value t213799 = P15_89421; ({ const Value t213800[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t213801[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_89422, undefined, t213801, uint32_t(1)); })}; invoke(t213799, NM(562), SITE(134537), t213800, uint32_t(2)); }); });
{ double e_89428 = 0.0;
for (; (e_89428 < 3.0); (e_89428 = (e_89428 + 1.0))) {
(void)({ const Value t213803[] = {K2_89418, P15_89421, Value(((-12.4) + (e_89428 * 2.6))), Value(5.4), ({ const Value t213804[] = {({ Value t213806 = G.SHADE_3417; element(t213806, Jmod(num(({ Value t213805 = get(i_89419, NM(492), SITE(134538)); add(t213805, Value(e_89428)); })), 6.0)); })}; call(mat5_89422, undefined, t213804, uint32_t(1)); }), ({ const Value t213807[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89422, undefined, t213807, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213803, uint32_t(7)); });
} }
bool early3_89425 = (less(get(get(K2_89418, NM(268), SITE(134539)), NM(174), SITE(134540)), Value(6.0), 1) && less(get(get(K2_89418, NM(268), SITE(134541)), NM(174), SITE(134542)), Value(12.5), 0));
if ((early3_89425 || (less(get(get(K2_89418, NM(268), SITE(134543)), NM(174), SITE(134544)), Value(17.0), 0) && less(get(get(K2_89418, NM(268), SITE(134545)), NM(174), SITE(134546)), Value(14.0), 1)))) {
{
Value t_89429 = ({ Value t213809 = get(K2_89418, NM(502), SITE(134547)); add(t213809, Value((num(({ const Value t213808[] = {Value(1.0)}; call(r4_89423, undefined, t213808, uint32_t(1)); })) * 50.0))); });
{ double e_89430 = 2.0;
for (; (e_89430 >= 0.0); (e_89430 = (e_89430 - 1.0))) {
{
const Value t213812 = listOf(({ const Value t213811[] = {Value((num(t_89429) - (e_89430 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2972, undefined, t213811, uint32_t(4)); })); Value u_89431 = element(t213812, 0.0); Value off3_89432 = element(t213812, 1.0); Value h4_89433 = element(t213812, 2.0);
(void)({ Value t213817 = add(get(i_89419, NM(103), SITE(134548)), u_89431); double t213818 = ({ double t213814 = ({ double t213813 = (num(get(i_89419, NM(493), SITE(134549))) - 3.0); (t213813 - (e_89430 * 1.1)); }); (t213814 + (num(off3_89432) * 0.4)); }); Value t213819 = ({ Value t213815 = get(i_89419, NM(492), SITE(134550)); add(t213815, Value(e_89430)); }); double t213820 = (less(h4_89433, Value(0.0), 0) ? (-1.0) : 1.0); f3358(K2_89418, t213817, Value(t213818), t213819, t213820, ({ double t213816 = ((num(t_89429) * 12.0) * 0.55); (t213816 + e_89430); }), T6_89420, true); });
}
} }
}
}
(void)({ const Value t213821 = P15_89421; ({ const Value t213822[] = {({ Arr* t213823 = array(2); t213823->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t213823, ({ const Value t213824[] = {P15_89421, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__3524, undefined, t213824, uint32_t(6)); })); Value{t213823}; }), w_89424, Value(1.1)}; invoke(t213821, NM(210), SITE(134551), t213822, uint32_t(3)); }); });
return undefined;
}
// function 114048
Value w14920(const Call& c) { (void)c;     Value e_90277 = c[0]; 
return Value(less(get(get(e_90277, NM(501), SITE(135966)), NM(489), SITE(135967)), Value(0.3), 0));
}
// rest 115032
Value w14993(const Call& c) { (void)c;     Value q2_90424 = c[0]; Value i_90425 = c[1]; 
if (!truthy(get(q2_90424, NM(271), SITE(136088)))) {
return Value(1.0);
}
Value u_90426 = (less(get(q2_90424, NM(271), SITE(136090)), Value(0.0), 1) ? i_90425 : Value(((num(get(q2_90424, NM(1711), SITE(136089))) - 1.0) - num(i_90425))));
return ({ const Value t216537 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_90426); !t216537.none() ? t216537 : Value(1.0); });
}
// football 116461
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91215 = c[0]; 
(void)({ const Value t218187 = E2_91215; ({ const Value t218188[] = {TX(13607), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t218187, NM(716), SITE(136963), t218188, uint32_t(5)); }); });
(void)({ Value t218192 = get(get(E2_91215, NM(1195), SITE(136965)), NM(186), SITE(136966)); ({ const Value t218191 = ({ const Value t218189 = E2_91215; ({ const Value t218190[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t218189, NM(178), SITE(136964), t218190, uint32_t(1)); }); }); set(t218192, NM(289), t218191, SITE(136967)); t218191; }); });
if (less(get(E2_91215, NM(1132), SITE(136968)), Value(0.25), 0)) {
return undefined;
}
double t_91216 = (num(get(E2_91215, NM(174), SITE(136969))) * 0.5); double bx4_91217 = ((6.0 * std::sin((t_91216 * 0.9))) + (1.5 * std::sin((t_91216 * 2.3)))); Value b_91218 = ({ const Value t218193[] = {get(E2_91215, NM(174), SITE(136970)), Value(1.7)}; call(G.flight2_3666, undefined, t218193, uint32_t(2)); });
{ double k_91219 = 0.0;
for (; (k_91219 < 7.0); (k_91219 = (k_91219 + 1.0))) {
{
double T6_91220 = ((t_91216 - 0.25) - (0.13 * k_91219)); Value x_91221 = ((k_91219 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_91216)))) : ({ const Value t218195[] = {Value(({ double t218196 = (((6.0 * std::sin((T6_91220 * 0.9))) + (1.5 * std::sin((T6_91220 * 2.3)))) * (0.6 + (0.1 * k_91219))); (t218196 + ((k_91219 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_264, undefined, t218195, uint32_t(3)); })); double v_91222 = ((((6.0 * 0.9) * 0.5) * std::cos((T6_91220 * 0.9))) + (1.7 * std::cos((T6_91220 * 2.3)))); bool go4_91223 = ((std::fabs(v_91222) > 0.5) && (k_91219 < 6.0));
(void)({ const Value t218197 = E2_91215; ({ const Value t218198[] = {Value((1.0 + k_91219)), x_91221, made(SHAPE(2160), {Value(go4_91223), (go4_91223 ? Value(({ double t218199 = (num(get(E2_91215, NM(174), SITE(136971))) * 5.0); (t218199 + k_91219); })) : ({ 0.0; undefined; })), (go4_91223 ? ({ 0.0; undefined; }) : TX(499)), Value(((k_91219 == 6.0) ? (-1.0) : ((v_91222 > 0.0) ? 1.0 : (-1.0)))), ((k_91219 == 6.0) ? TX(13608) : (truthy(double(i32(k_91219) & i32(1.0))) ? TX(11700) : TX(2319))), (truthy(double(i32(k_91219) & i32(1.0))) ? TX(2318) : TX(12930)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_91219, 3.0) - 1.0) * 1.0))}; invoke(t218197, NM(425), SITE(136972), t218198, uint32_t(5)); }); });
}
} }
(void)({ const Value t218200[] = {E2_91215, Value(bx4_91217), Value((0.12 + (num(get(b_91218, NM(140), SITE(136973))) * 0.5))), G.WHITE19_3644, Value(0.12)}; call(G.ball3_3669, undefined, t218200, uint32_t(5)); });
return undefined;
}
// function 116717
Value w15178(const Call& c) { (void)c;   const Value s2_91293 = c.fn->held_()[0];  Value i_91294 = c[0]; 
return ({ const Value t218373[] = {({ const Value t218374 = s2_91293; ({ const Value t218375[] = {i_91294, add(i_91294, Value(2.0))}; invoke(t218374, NM(74), SITE(137097), t218375, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137096)), undefined, t218373, uint32_t(2)); });
}
// get 118387
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value t_91480 = c[0]; Value k_91481 = c[1]; 
return (equal(k_91481, get(global(NM(2519), SITE(137335)), NM(3336), SITE(137336))) ? Value(function(w15250, "", 0, {}, 2)) : G.NOTHING_3724);
}
// add6 119958
Value w15337(const Call& c) { Globals& G = *now_; (void)c;     Value name_91919 = c[0]; Value q2_91920 = c[1]; Value can5_91921 = c[2]; 
for (Walk t219848(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t219848.next();) { Value k_91922 = t219848.now();
if (equal(Value(kindOf(element(q2_91920, k_91922))), TX(523))) {
(void)({ const Value t219850 = ({ const Value t219849[] = {element(q2_91920, k_91922)}; call(G.P23_2812, undefined, t219849, uint32_t(1)); }); put(q2_91920, k_91922, t219850); t219850; });
}
}
(void)({ const Value t219852 = G.CARS_1592; const Value t219853 = name_91919; Value t219851 = element(t219852, t219853); if (!truthy(t219851)) { t219851 = q2_91920; put(t219852, t219853, t219851); } t219851; });
(void)({ const Value t219855 = G.CAN_1626; const Value t219856 = name_91919; Value t219854 = element(t219855, t219856); if (!truthy(t219854)) { t219854 = can5_91921; put(t219855, t219856, t219854); } t219854; });
return undefined;
}
// function 120468
Value w15372(const Call& c) { (void)c;   const Value s2_92150 = c.fn->held_()[0];  Value q2_92153 = c[0]; 
return Value((less(s2_92150, Value((num(get(q2_92153, NM(60), SITE(138377))) - 210.0)), 1) && less(s2_92150, add(get(q2_92153, NM(129), SITE(138378)), Value(300.0)), 0)));
}
// rocketgarden 121099
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92396 = c[0]; Value i_92397 = c[1]; Value T6_92398 = c[2]; 
Value P15_92399 = ({ const Value t221166[] = {K2_92396, i_92397, T6_92398}; call(G.begin2_3838, undefined, t221166, uint32_t(3)); }); Value mat5_92400 = ({ const Value t221167[] = {K2_92396, T6_92398}; call(G.matOf_3855, undefined, t221167, uint32_t(2)); });
(void)({ const Value t221168 = P15_92399; ({ const Value t221169[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t221170[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_92400, undefined, t221170, uint32_t(1)); })}; invoke(t221168, NM(476), SITE(138740), t221169, uint32_t(5)); }); });
for (Walk t221171(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t221171.next();) { const Value t221172 = listOf(t221171.now()); Value x_92401 = element(t221172, 0.0); Value h4_92402 = element(t221172, 1.0); Value b_92403 = element(t221172, 2.0); Value f3_92404 = element(t221172, 3.0);
{
(void)f3726(K2_92396, P15_92399, x_92401, h4_92402, mat5_92400, made(SHAPE(2197), {b_92403, f3_92404}));
(void)({ const Value t221173[] = {K2_92396, P15_92399, x_92401, add(h4_92402, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_92401}; call(G.blinker_3856, undefined, t221173, uint32_t(7)); });
}
}
(void)({ const Value t221174 = P15_92399; ({ const Value t221175[] = {f3724(P15_92399, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t221174, NM(210), SITE(138741), t221175, uint32_t(3)); }); });
(void)({ const Value t221176 = P15_92399; ({ const Value t221177[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t221176, NM(210), SITE(138742), t221177, uint32_t(3)); }); });
if (less(get(get(K2_92396, NM(207), SITE(138743)), NM(65), SITE(138744)), Value(0.02), 1)) {
for (Walk t221178(listed({Value((-30.0)), Value(30.0)})); t221178.next();) { Value x_92405 = t221178.now();
(void)({ const Value t221179[] = {K2_92396, ({ const Value t221180 = P15_92399; ({ const Value t221181[] = {x_92405}; invoke(t221180, NM(477), SITE(138745), t221181, uint32_t(1)); }); }), ({ const Value t221182 = P15_92399; ({ const Value t221183[] = {Value(6.0)}; invoke(t221182, NM(560), SITE(138746), t221183, uint32_t(1)); }); }), Value((34.0 * num(get(P15_92399, NM(302), SITE(138747))))), G.WARM24_3827, Value((0.4 * num(get(get(K2_92396, NM(207), SITE(138748)), NM(65), SITE(138749)))))}; call(G.glow3_3175, undefined, t221179, uint32_t(6)); });
}
}
return undefined;
}
// plate5 121856
Value w15497(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92736 = c[0]; Value P15_92737 = c[1]; Value a2_92738 = c[2]; Value b_92739 = c[3]; Value w_92740 = c[4]; Value h4_92741 = c[5]; Value t_92742 = c[6]; Value q2_92743 = c[7]; Value t221884 = c[8]; if (t221884.undef()) t221884 = Value(object()); Value o_92744 = t221884; 
Value ink2_92745 = ({ const Value t221887 = get(o_92744, NM(190), SITE(139179)); truthy(t221887) ? t221887 : (less(({ Value t221886 = ({ Value t221885 = element(q2_92743, 0.0); add(t221885, element(q2_92743, 1.0)); }); add(t221886, element(q2_92743, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on14_92746 = ({ const Value t221888 = get(o_92744, NM(220), SITE(139180)); !t221888.none() ? t221888 : Value(1.0); });
if (!equal(get(o_92744, NM(1281), SITE(139181)), Value(0.0))) {
(void)({ const Value t221889[] = {K2_92736, P15_92737, a2_92738, b_92739, w_92740, h4_92741, q2_92743, Value(((num(({ const Value t221890 = get(o_92744, NM(1281), SITE(139182)); !t221890.none() ? t221890 : Value(1.0); })) * 0.5) * num(on14_92746)))}; call(G.halo4_3909, undefined, t221889, uint32_t(8)); });
}
(void)({ const Value t221891[] = {Value(function(w15498, "", 0, {P15_92737, a2_92738, b_92739, w_92740, h4_92741, K2_92736, q2_92743, on14_92746, o_92744}, 2))}; call(G.plain2_1087, undefined, t221891, uint32_t(1)); });
if (!truthy(t_92742)) {
return undefined;
}
Value col_92747 = ({ const Value t221892 = K2_92736; ({ const Value t221893[] = {({ const Value t221894 = K2_92736; ({ const Value t221895[] = {({ const Value t221896 = get(K2_92736, NM(207), SITE(139183)); ({ const Value t221897[] = {ink2_92745}; invoke(t221896, NM(193), SITE(139184), t221897, uint32_t(1)); }); }), ink2_92745, Value((num(({ const Value t221898[] = {K2_92736}; call(G.eve3_3904, undefined, t221898, uint32_t(1)); })) * num(on14_92746)))}; invoke(t221894, NM(556), SITE(139185), t221895, uint32_t(3)); }); }), Value(0.97)}; invoke(t221892, NM(555), SITE(139186), t221893, uint32_t(2)); }); });
if (truthy(get(o_92744, NM(993), SITE(139187)))) {
{
Value n3_92748 = lengthOf(({ Arr* t221899 = array(1); spread(t221899, t_92742); Value{t221899}; }), SITE(139188)); double e_92749 = ({ double t221900 = (num(w_92740) * 0.82); Jmin(t221900, ((num(h4_92741) / num(n3_92748)) / 1.1)); });
(void)({ const Value t221901[] = {K2_92736, P15_92737, t_92742, add(a2_92738, Value((num(w_92740) / 2.0))), Value(({ Value t221902 = add(b_92739, h4_92741); (num(t221902) - ((num(h4_92741) - ((num(n3_92748) * e_92749) * 1.08)) / 2.0)); })), Value(e_92749), col_92747, get(o_92744, NM(4), SITE(139189))}; call(G.down2_3903, undefined, t221901, uint32_t(8)); });
}
} else {
{
Value n3_92750 = ({ const Value t221904 = ({ Arr* t221903 = array(1); spread(t221903, t_92742); Value{t221903}; }); ({ const Value t221905[] = {Value(function(w15499, "", 2, {}, 2)), Value(0.0)}; invoke(t221904, NM(132), SITE(139190), t221905, uint32_t(2)); }); }); double e_92751 = ({ double t221906 = (num(h4_92741) * 0.74); Jmin(t221906, ((num(w_92740) * 0.92) / num(n3_92750))); });
(void)({ const Value t221907 = P15_92737; ({ const Value t221908[] = {t_92742, add(a2_92738, Value((num(w_92740) / 2.0))), Value((num(add(b_92739, Value((num(h4_92741) / 2.0)))) - (e_92751 * 0.36))), Value(e_92751), col_92747, TX(11), ({ const Value t221909 = get(o_92744, NM(4), SITE(139191)); truthy(t221909) ? t221909 : Value(700.0); })}; invoke(t221907, NM(39), SITE(139192), t221908, uint32_t(7)); }); });
}
}
return undefined;
}
// higan 122092
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92995 = c[0]; 
Value m3_92996 = Value(array());
{ double i_92997 = 0.0;
for (; (i_92997 < 5.0); (i_92997 = (i_92997 + 1.0))) {
{
double x_92998 = ((((i_92997 / 4.0) * 2.0) - 1.0) * 0.4); double y_92999 = (0.8 + (0.16 * num(({ const Value t222314[] = {s2_92995, Value(i_92997)}; call(G.hash_268, undefined, t222314, uint32_t(2)); }))));
(void)({ const Value t222315 = m3_92996; ({ const Value t222316[] = {({ const Value t222317[] = {Value((x_92998 * 0.8)), Value(0.0), Value(x_92998), Value(y_92999), Value(0.012), Value(0.01)}; call(G.stick3_3184, undefined, t222317, uint32_t(6)); })}; invoke(t222315, NM(2), SITE(139354), t222316, uint32_t(1)); }); });
{ double e_93000 = 0.0;
for (; (e_93000 < 5.0); (e_93000 = (e_93000 + 1.0))) {
{
double a2_93001 = ((-1.2) + ((2.4 * e_93000) / 4.0));
(void)({ const Value t222319 = m3_92996; ({ const Value t222320[] = {({ const Value t222321[] = {Value(x_92998), Value(y_92999), Value((x_92998 + (std::sin(a2_93001) * 0.16))), Value((y_92999 + (std::cos(a2_93001) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_3184, undefined, t222321, uint32_t(6)); })}; invoke(t222319, NM(2), SITE(139355), t222320, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t222322[] = {m3_92996}; call(G.many3_3183, undefined, t222322, uint32_t(1)); });
}
// pierAt 123522
Value w15599(const Call& c) { (void)c;     Value list5_93320 = c[0]; Value i_93321 = c[1]; 
return Value(((Jmod(num(i_93321), 3.0) == 0.0) && !truthy(({ const Value t222818 = list5_93320; ({ const Value t222819[] = {Value(function(w15600, "", 1, {i_93321}, 2))}; invoke(t222818, NM(73), SITE(139585), t222819, uint32_t(1)); }); }))));
}
// rockpair 125374
Value w15681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93915 = c[0]; Value i_93916 = c[1]; Value T6_93917 = c[2]; 
Value P15_93918 = ({ const Value t224351[] = {K2_93915, get(T6_93917, NM(477), SITE(140361)), ({ const Value t224352 = K2_93915; ({ const Value t224353[] = {Value(0.0), get(i_93916, NM(493), SITE(140362))}; invoke(t224352, NM(593), SITE(140363), t224353, uint32_t(2)); }); }), get(T6_93917, NM(302), SITE(140364)), get(T6_93917, NM(49), SITE(140365))}; call(G.pen6_3895, undefined, t224351, uint32_t(5)); }); Value q2_93919 = ({ const Value t224354 = T6_93917; ({ const Value t224355[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t224354, NM(559), SITE(140366), t224355, uint32_t(1)); }); }); Value g_93920 = ({ const Value t224356 = T6_93917; ({ const Value t224357[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t224356, NM(559), SITE(140367), t224357, uint32_t(1)); }); });
(void)({ const Value t224358 = P15_93918; ({ const Value t224359[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_93919}; invoke(t224358, NM(562), SITE(140368), t224359, uint32_t(2)); }); });
(void)({ const Value t224360 = P15_93918; ({ const Value t224361[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_93920, Value(false)}; invoke(t224360, NM(562), SITE(140369), t224361, uint32_t(3)); }); });
(void)({ const Value t224362 = P15_93918; ({ const Value t224363[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_93919}; invoke(t224362, NM(562), SITE(140370), t224363, uint32_t(2)); }); });
(void)({ const Value t224364 = P15_93918; ({ const Value t224365[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t224366 = T6_93917; ({ const Value t224367[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t224366, NM(559), SITE(140371), t224367, uint32_t(1)); }); }), Value(1.0)}; invoke(t224364, NM(210), SITE(140372), t224365, uint32_t(3)); }); });
(void)({ const Value t224368[] = {K2_93915, P15_93918, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3916, undefined, t224368, uint32_t(7)); });
(void)({ const Value t224369[] = {K2_93915, P15_93918, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t224369, uint32_t(6)); });
(void)({ const Value t224370 = get(K2_93915, NM(186), SITE(140373)); invoke(t224370, NM(35), SITE(140374), nullptr, uint32_t(0)); });
(void)({ const Value t224371 = get(K2_93915, NM(186), SITE(140375)); ({ const Value t224372[] = {Value(0.0), Value(((-9.0) * num(get(P15_93918, NM(302), SITE(140376)))))}; invoke(t224371, NM(187), SITE(140377), t224372, uint32_t(2)); }); });
(void)({ const Value t224373 = get(K2_93915, NM(186), SITE(140378)); invoke(t224373, NM(40), SITE(140379), nullptr, uint32_t(0)); });
(void)({ const Value t224374[] = {K2_93915, P15_93918, Value((-10.0)), Value(11.0)}; call(G.surf_4036, undefined, t224374, uint32_t(4)); });
return undefined;
}
// tsunamisign 126855
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94891 = c[0]; Value q2_94892 = c[1]; Value T6_94893 = c[2]; 
Value P15_94894 = ({ const Value t227190[] = {K2_94891, T6_94893}; call(G.at11_4051, undefined, t227190, uint32_t(2)); }); Value f3_94895 = ({ const Value t227191[] = {K2_94891}; call(G.near6_3171, undefined, t227191, uint32_t(1)); });
(void)({ const Value t227192[] = {K2_94891, P15_94894, Value(0.0), Value(2.6)}; call(G.mast3_4060, undefined, t227192, uint32_t(4)); });
(void)({ const Value t227193 = P15_94894; ({ const Value t227194[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t227195[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_94895, undefined, t227195, uint32_t(1)); })}; invoke(t227193, NM(476), SITE(141967), t227194, uint32_t(5)); }); });
(void)({ const Value t227196 = P15_94894; ({ const Value t227197[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t227198[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94895, undefined, t227198, uint32_t(1)); }), Value(false)}; invoke(t227196, NM(562), SITE(141968), t227197, uint32_t(3)); }); });
(void)({ const Value t227199 = P15_94894; ({ const Value t227200[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t227201[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94895, undefined, t227201, uint32_t(1)); }), null}; invoke(t227199, NM(747), SITE(141969), t227200, uint32_t(3)); }); });
(void)({ const Value t227202 = P15_94894; ({ const Value t227203[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t227204[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94895, undefined, t227204, uint32_t(1)); }), Value(false)}; invoke(t227202, NM(349), SITE(141970), t227203, uint32_t(5)); }); });
(void)({ const Value t227205 = P15_94894; ({ const Value t227206[] = {TX(13794), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t227205, NM(39), SITE(141971), t227206, uint32_t(5)); }); });
(void)({ const Value t227207 = P15_94894; ({ const Value t227208[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t227209[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94895, undefined, t227209, uint32_t(1)); })}; invoke(t227207, NM(476), SITE(141972), t227208, uint32_t(5)); }); });
(void)({ const Value t227210 = P15_94894; ({ const Value t227211[] = {TX(13794), Value(0.0), Value(1.32), Value(0.22), ({ const Value t227212[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_94895, undefined, t227212, uint32_t(1)); })}; invoke(t227210, NM(39), SITE(141973), t227211, uint32_t(5)); }); });
return undefined;
}
// function 127293
Value w15875(const Call& c) { (void)c;   const Value P15_95156 = c.fn->held_()[0]; const Value K2_95151 = c.fn->held_()[1]; const Value T6_95154 = c.fn->held_()[2];  const Value t227936 = listOf(c[0]); Value t_95162 = element(t227936, 0.0); Value p_95163 = element(t227936, 1.0); Value q2_95164 = element(t227936, 2.0); Value lit8_95165 = element(t227936, 3.0); Value e_95166 = c[1]; 
double y_95167 = (4.9 - (num(e_95166) * 1.14));
(void)({ const Value t227937 = P15_95156; ({ const Value t227938[] = {Value((-1.7)), Value(y_95167), Value(3.4), Value(1.06), f15873(listed({Value(24.0), Value(26.0), Value(30.0)}), K2_95151, T6_95154)}; invoke(t227937, NM(476), SITE(142351), t227938, uint32_t(5)); }); });
(void)({ const Value t227939 = P15_95156; ({ const Value t227940[] = {t_95162, Value((-1.55)), Value((y_95167 + 0.34)), Value(0.32), ({ const Value t227941 = K2_95151; ({ const Value t227942[] = {q2_95164, Value(1.0)}; invoke(t227941, NM(555), SITE(142352), t227942, uint32_t(2)); }); }), TX(13)}; invoke(t227939, NM(39), SITE(142353), t227940, uint32_t(6)); }); });
(void)({ const Value t227943 = P15_95156; ({ const Value t227944[] = {f15874(p_95163), Value(1.55), Value((y_95167 + 0.18)), Value(0.78), ({ const Value t227945 = K2_95151; ({ const Value t227946[] = {lit8_95165, Value(0.98)}; invoke(t227945, NM(555), SITE(142354), t227946, uint32_t(2)); }); }), TX(9)}; invoke(t227943, NM(39), SITE(142355), t227944, uint32_t(6)); }); });
return undefined;
}
// f3 127517
Value w15893(const Call& c) { (void)c;      
return Value(true);
}
// size2 128711
Value f15992(double q2_95648, Value most2_95584) { Globals& G = *now_; 
return ({ const Value t228746 = ({ const Value t228744 = G.STEPS4_4158; ({ const Value t228745[] = {Value(function(w15993, "", 1, {Value(q2_95648)}, 2))}; invoke(t228744, NM(208), SITE(142865), t228745, uint32_t(1)); }); }); truthy(t228746) ? t228746 : most2_95584; });
}
// function 129018
Value w16023(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z7_95765 = c.fn->held_()[0];  Value K2_95767 = c[0]; 
(void)({ const Value t228982 = get(K2_95767, NM(104), SITE(143084)); set(self, NM(104), t228982, SITE(143085)); t228982; });
{ double i_95768 = 6.0;
for (; (i_95768 < 12.0); (i_95768 = (i_95768 + 1.0))) {
(void)({ Value t228987 = get(self, NM(3389), SITE(143087)); double t228988 = i_95768; ({ const Value t228986 = ({ const Value t228984 = K2_95767; ({ const Value t228985[] = {Value(i_95768), element(Z7_95765, i_95768)}; invoke(t228984, NM(552), SITE(143086), t228985, uint32_t(2)); }); }); put(t228987, Value(t228988), t228986); t228986; }); });
} }
return Value(1.0);
}
// dim5 129538
Value w16044(const Call& c) { (void)c;     Value c2_95817 = c[0]; Value k_95818 = c[1]; 
return listed({Value((num(element(c2_95817, 0.0)) * num(k_95818))), Value((num(element(c2_95817, 1.0)) * num(k_95818))), Value((num(element(c2_95817, 2.0)) * num(k_95818)))});
}
// hides 130241
Value w16073(const Call& c) { (void)c;     Value signs_95919 = c[0]; Value X_95920 = c[1]; Value d_95921 = c[2]; Value k_95922 = c[3]; 
return ({ const Value t229188 = signs_95919; ({ const Value t229189[] = {Value(function(w16074, "", 1, {X_95920, d_95921, k_95922}, 2))}; invoke(t229188, NM(73), SITE(143252), t229189, uint32_t(1)); }); });
}
// coop 130845
Value w16108(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96166 = c[0]; Value sc_96167 = c[1]; Value L5_96168 = c[2]; Value i_96169 = c[3]; 
const Value t229469 = T6_96166; needObject(t229469); Value a2_96170 = get(t229469, NM(60), SITE(143357)); Value box11_96171 = get(t229469, NM(476), SITE(143358)); Value m3_96172 = get(i_96169, NM(103), SITE(143359)); Value steel_96173 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_96174 = 4.55; double w_96175 = 6.4;
(void)({ const Value t229470[] = {Value((num(m3_96172) - w_96175)), add(m3_96172, Value(w_96175)), Value(7.0), Value(17.6), Value(y_96174), Value((y_96174 + 0.42)), ({ const Value t229471 = sc_96167; ({ const Value t229472[] = {steel_96173}; invoke(t229471, NM(584), SITE(143360), t229472, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box11_96171, undefined, t229470, uint32_t(9)); });
(void)({ const Value t229473[] = {T6_96166, L5_96168, Value(((num(m3_96172) - w_96175) - 0.02)), add(add(m3_96172, Value(w_96175)), Value(0.02)), Value(6.98), Value(17.62), Value((y_96174 + 0.13)), Value((y_96174 + 0.29)), G.BARN_1284}; call(G.ring4_4284, undefined, t229473, uint32_t(9)); });
for (Walk t229474(listed({Value((-4.8)), Value(4.8)})); t229474.next();) { Value s2_96186 = t229474.now();
(void)({ const Value t229475[] = {Value((num(add(m3_96172, s2_96186)) - 0.09)), add(add(m3_96172, s2_96186), Value(0.09)), Value((G.P13_4270 - 0.09)), Value((G.P13_4270 + 0.09)), Value(0.15), Value(y_96174), steel_96173}; call(box11_96171, undefined, t229475, uint32_t(7)); });
}
Value wall6_96176 = (truthy(Jmod(num(get(i_96169, NM(492), SITE(143361))), 3.0)) ? steel_96173 : ({ const Value t229476[] = {i_96169}; call(G.brickOf_1285, undefined, t229476, uint32_t(1)); })); Value s0_96177 = add(m3_96172, Value(9.4)); Value s1_96178 = add(m3_96172, Value(14.2)); double o0_96179 = 28.0; double o1_96180 = 33.6; double O2_96181 = ((o0_96179 + o1_96180) / 2.0); double h4_96182 = 16.4; double r4_96183 = 18.2; Value cap5_96184 = ({ const Value t229477 = sc_96167; ({ const Value t229478[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t229477, NM(584), SITE(143362), t229478, uint32_t(1)); }); }); Value dark5_96185 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t229479[] = {s0_96177, s1_96178, Value(o0_96179), Value(o1_96180), Value((num(({ const Value t229480 = global(NM(14), SITE(143363)); ({ Arr* t229481 = array(2); t229481->push(Value(0.0)); spread(t229481, ({ const Value t229482 = listed({s0_96177, s1_96178}); ({ const Value t229483[] = {Value(function(w16109, "", 1, {Value(o0_96179), Value(o1_96180), T6_96166}, 2))}; invoke(t229482, NM(206), SITE(143364), t229483, uint32_t(1)); }); })); const Value t229481r = invoke(t229480, NM(134), SITE(143365), t229481->a, uint32_t(t229481->n)); keep(t229481); t229481r; }); })) - 0.25)), Value(h4_96182), wall6_96176}; call(box11_96171, undefined, t229479, uint32_t(7)); });
(void)({ const Value t229484 = L5_96168; ({ const Value t229485[] = {({ const Value t229486[] = {Value((num(s0_96177) - 0.3)), Value((o0_96179 - 0.3)), Value((h4_96182 - 0.1))}; call(a2_96170, undefined, t229486, uint32_t(3)); }), ({ const Value t229487[] = {Value((num(s0_96177) - 0.3)), Value((o1_96180 + 0.3)), Value((h4_96182 - 0.1))}; call(a2_96170, undefined, t229487, uint32_t(3)); }), ({ const Value t229488[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value((o1_96180 + 0.3)), Value(r4_96183)}; call(a2_96170, undefined, t229488, uint32_t(3)); }), ({ const Value t229489[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value((o0_96179 - 0.3)), Value(r4_96183)}; call(a2_96170, undefined, t229489, uint32_t(3)); }), cap5_96184, Value(3.0)}; invoke(t229484, NM(1749), SITE(143366), t229485, uint32_t(6)); }); });
(void)({ const Value t229490 = L5_96168; ({ const Value t229491[] = {({ const Value t229492[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value((o0_96179 - 0.3)), Value(r4_96183)}; call(a2_96170, undefined, t229492, uint32_t(3)); }), ({ const Value t229493[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value((o1_96180 + 0.3)), Value(r4_96183)}; call(a2_96170, undefined, t229493, uint32_t(3)); }), ({ const Value t229494[] = {add(s1_96178, Value(0.3)), Value((o1_96180 + 0.3)), Value((h4_96182 - 0.1))}; call(a2_96170, undefined, t229494, uint32_t(3)); }), ({ const Value t229495[] = {add(s1_96178, Value(0.3)), Value((o0_96179 - 0.3)), Value((h4_96182 - 0.1))}; call(a2_96170, undefined, t229495, uint32_t(3)); }), ({ const Value t229496[] = {cap5_96184, Value(0.8)}; call(G.dim6_4271, undefined, t229496, uint32_t(2)); }), Value(3.0)}; invoke(t229490, NM(1749), SITE(143367), t229491, uint32_t(6)); }); });
(void)({ const Value t229497 = L5_96168; ({ const Value t229498[] = {({ const Value t229499[] = {s1_96178, Value(o0_96179), Value(h4_96182)}; call(a2_96170, undefined, t229499, uint32_t(3)); }), ({ const Value t229500[] = {s0_96177, Value(o0_96179), Value(h4_96182)}; call(a2_96170, undefined, t229500, uint32_t(3)); }), ({ const Value t229501[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value(o0_96179), Value((r4_96183 - 0.1))}; call(a2_96170, undefined, t229501, uint32_t(3)); }), ({ const Value t229502[] = {Value((num(add(s0_96177, s1_96178)) / 2.0)), Value(o0_96179), Value((r4_96183 - 0.1))}; call(a2_96170, undefined, t229502, uint32_t(3)); }), ({ const Value t229503[] = {wall6_96176, Value(0.76)}; call(G.dim6_4271, undefined, t229503, uint32_t(2)); }), Value(3.0)}; invoke(t229497, NM(1749), SITE(143368), t229498, uint32_t(6)); }); });
{
double q2_96189 = 14.2;
(void)({ const Value t229504 = L5_96168; ({ const Value t229505[] = {({ const Value t229506[] = {Value((num(s0_96177) - 0.03)), Value((O2_96181 - 0.4)), Value(q2_96189)}; call(a2_96170, undefined, t229506, uint32_t(3)); }), ({ const Value t229507[] = {Value((num(s0_96177) - 0.03)), Value((O2_96181 + 0.4)), Value(q2_96189)}; call(a2_96170, undefined, t229507, uint32_t(3)); }), ({ const Value t229508[] = {Value((num(s0_96177) - 0.03)), Value((O2_96181 + 0.4)), Value((q2_96189 + 0.7))}; call(a2_96170, undefined, t229508, uint32_t(3)); }), ({ const Value t229509[] = {Value((num(s0_96177) - 0.03)), Value((O2_96181 - 0.4)), Value((q2_96189 + 0.7))}; call(a2_96170, undefined, t229509, uint32_t(3)); }), dark5_96185, Value(3.0)}; invoke(t229504, NM(1749), SITE(143369), t229505, uint32_t(6)); }); });
(void)({ const Value t229510 = L5_96168; ({ const Value t229511[] = {({ const Value t229512[] = {add(s0_96177, Value(2.8)), Value((o0_96179 - 0.03)), Value(q2_96189)}; call(a2_96170, undefined, t229512, uint32_t(3)); }), ({ const Value t229513[] = {add(s0_96177, Value(2.0)), Value((o0_96179 - 0.03)), Value(q2_96189)}; call(a2_96170, undefined, t229513, uint32_t(3)); }), ({ const Value t229514[] = {add(s0_96177, Value(2.0)), Value((o0_96179 - 0.03)), Value((q2_96189 + 0.7))}; call(a2_96170, undefined, t229514, uint32_t(3)); }), ({ const Value t229515[] = {add(s0_96177, Value(2.8)), Value((o0_96179 - 0.03)), Value((q2_96189 + 0.7))}; call(a2_96170, undefined, t229515, uint32_t(3)); }), dark5_96185, Value(3.0)}; invoke(t229510, NM(1749), SITE(143370), t229511, uint32_t(6)); }); });
(void)({ const Value t229516 = L5_96168; ({ const Value t229517[] = {({ const Value t229518[] = {Value((num(s0_96177) - 0.06)), Value((o0_96179 + 0.8)), Value(0.0)}; call(a2_96170, undefined, t229518, uint32_t(3)); }), ({ const Value t229519[] = {Value((num(s0_96177) - 0.06)), Value((o0_96179 + 1.0)), Value(0.0)}; call(a2_96170, undefined, t229519, uint32_t(3)); }), ({ const Value t229520[] = {Value((num(s0_96177) - 0.06)), Value((o0_96179 + 1.0)), Value(15.8)}; call(a2_96170, undefined, t229520, uint32_t(3)); }), ({ const Value t229521[] = {Value((num(s0_96177) - 0.06)), Value((o0_96179 + 0.8)), Value(15.8)}; call(a2_96170, undefined, t229521, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t229516, NM(1749), SITE(143371), t229517, uint32_t(6)); }); });
}
return Value(y_96174);
}
// function 131498
Value w16165(const Call& c) { (void)c;   const double a2_96486 = num(c.fn->held_()[0]);  Value t_96490 = c[0]; 
return Value(less(get(t_96490, NM(101), SITE(143667)), Value(a2_96486), 1));
}
// bulbs 132728
Value w16240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96923 = c[0]; Value X1_96924 = c[1]; Value d_96925 = c[2]; Value y_96926 = c[3]; Value n3_96927 = c[4]; Value t230514 = c[5]; if (t230514.undef()) t230514 = Value(0.4); Value sag_96928 = t230514; Value t230515 = c[6]; if (t230515.undef()) t230515 = get(G.C2_4379, NM(133), SITE(144000)); Value c2_96929 = t230515; 
{ double i_96930 = 0.0;
for (; less(Value(i_96930), n3_96927, 0); (i_96930 = (i_96930 + 1.0))) {
{
double u_96931 = ((i_96930 + 0.5) / num(n3_96927)); Value X_96932 = add(X0_96923, Value(((num(X1_96924) - num(X0_96923)) * u_96931))); double Y_96933 = (num(y_96926) - (((num(sag_96928) * 4.0) * u_96931) * (1.0 - u_96931)));
{
double e_96934 = (truthy(get(get(self, NM(1902), SITE(144001)), NM(1512), SITE(144002))) ? 0.045 : 0.07);
(void)({ const Value t230517 = self; ({ const Value t230518[] = {Value((num(X_96932) - e_96934)), add(X_96932, Value(e_96934)), Value((Y_96933 - (e_96934 * 1.3))), Value((Y_96933 + e_96934)), d_96925, c2_96929, Value(2.0)}; invoke(t230517, NM(621), SITE(144003), t230518, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1902), SITE(144004)), NM(1512), SITE(144005)))) {
{
double u1_96935 = ((i_96930 + 1.5) / num(n3_96927)); double Z7_96936 = ((u1_96935 > 1.0) ? 0.0 : 1.0);
if (truthy(Z7_96936)) {
(void)({ const Value t230519 = self; ({ const Value t230520[] = {X_96932, Value((Y_96933 + e_96934)), d_96925, add(X0_96923, Value(((num(X1_96924) - num(X0_96923)) * u1_96935))), Value(((num(y_96926) - (((num(sag_96928) * 4.0) * u1_96935) * (1.0 - u1_96935))) + e_96934)), d_96925, Value(0.018), get(G.C2_4379, NM(65), SITE(144006))}; invoke(t230519, NM(146), SITE(144007), t230520, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t230521 = get(self, NM(197), SITE(144008)); ({ const Value t230522[] = {made(SHAPE(717), {Value((num(add(X0_96923, X1_96924)) / 2.0)), d_96925, Value((num(y_96926) - num(sag_96928))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t230521, NM(2), SITE(144009), t230522, uint32_t(1)); }); });
return undefined;
}
// camper 132830
Value w16248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96993 = c[0]; Value d_96994 = c[1]; Value t230673 = c[2]; if (t230673.undef()) t230673 = get(G.C2_4379, NM(613), SITE(144088)); Value c2_96995 = t230673; 
(void)({ const Value t230674 = self; ({ const Value t230675[] = {X_96993, d_96994}; invoke(t230674, NM(81), SITE(144089), t230675, uint32_t(2)); }); });
Value D11_96996 = add(d_96994, Value(2.2));
(void)({ const Value t230676 = self; ({ const Value t230677[] = {X_96993, add(X_96993, Value(6.4)), d_96994, D11_96996, Value(0.45), Value(2.95), c2_96995}; invoke(t230676, NM(476), SITE(144090), t230677, uint32_t(7)); }); });
(void)({ const Value t230678 = self; ({ const Value t230679[] = {X_96993, add(X_96993, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_96994) - 0.015)), ({ const Value t230680[] = {({ const Value t230681 = self; ({ const Value t230682[] = {G.TENTS_4380}; invoke(t230681, NM(1128), SITE(144091), t230682, uint32_t(1)); }); }), Value(0.95)}; call(G.dim10_4378, undefined, t230680, uint32_t(2)); })}; invoke(t230678, NM(621), SITE(144092), t230679, uint32_t(6)); }); });
for (Walk t230683(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t230683.next();) { const Value t230684 = listOf(t230683.now()); Value a2_96997 = element(t230684, 0.0); Value b_96998 = element(t230684, 1.0);
(void)({ const Value t230685 = self; ({ const Value t230686[] = {add(X_96993, a2_96997), add(X_96993, b_96998), Value(1.65), Value(2.3), Value((num(d_96994) - 0.02)), get(G.C2_4379, NM(228), SITE(144093))}; invoke(t230685, NM(621), SITE(144094), t230686, uint32_t(6)); }); });
}
(void)({ const Value t230687 = self; ({ const Value t230688[] = {add(X_96993, Value(2.2)), add(X_96993, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_96994) - 0.02)), ({ const Value t230689[] = {c2_96995, Value(0.84)}; call(G.dim10_4378, undefined, t230689, uint32_t(2)); })}; invoke(t230687, NM(621), SITE(144095), t230688, uint32_t(6)); }); });
(void)({ const Value t230690 = self; ({ const Value t230691[] = {listed({add(X_96993, Value(1.5)), add(X_96993, Value(5.2))}), Value((num(d_96994) - 0.03)), Value(0.36)}; invoke(t230690, NM(1555), SITE(144096), t230691, uint32_t(3)); }); });
return undefined;
}
// up 134410
Value w16382(const Call& c) { (void)c;     Value X_97895 = c[0]; 
return (less(X_97895, Value(60.0), 0) ? TX(13860) : TX(2600));
}
// function 136375
Value w16578(const Call& c) { (void)c;     Value q3_98883 = c[0]; 
return listed({Value((num(get(q3_98883, NM(60), SITE(146292))) - 0.3)), get(q3_98883, NM(60), SITE(146293)), get(q3_98883, NM(129), SITE(146294)), add(get(q3_98883, NM(129), SITE(146295)), Value(0.3))});
}
// function 136983
Value w16716(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99521 = c.fn->held_()[0];  Value q2_99540 = c[0]; 
return Value(({ double t235684 = std::fabs((num(get(q2_99540, NM(103), SITE(147073))) - num(s2_99521))); less(Value(t235684), add(get(G.STOP_1480, NM(123), SITE(147074)), Value(20.0)), 0); }));
}
// F6 136989
Value w16719(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_99522 = c.fn->held_()[0]; const Value V5_99509 = c.fn->held_()[1]; const Value x_99527 = c.fn->held_()[2]; const Value f3_99523 = c.fn->held_()[3]; const double y_99529 = num(c.fn->held_()[4]); const Value z_99528 = c.fn->held_()[5]; const Value b0_99533 = c.fn->held_()[6]; const Value t_99535 = c.fn->held_()[7]; const Value d_99520 = c.fn->held_()[8]; const Value e_99519 = c.fn->held_()[9]; const Value N8_99510 = c.fn->held_()[10]; const Value NH2_99511 = c.fn->held_()[11];  Value m3_99545 = c[0]; Value dp_99546 = c[1]; Value h4_99547 = c[2]; Value tex2_99548 = c[3]; Value sh4_99549 = c[4]; 
Value w_99550 = (less(side8_99522, Value(0.0), 0) ? m3_99545 : Value((-num(m3_99545))));
(void)({ const Value t235691 = V5_99509; ({ const Value t235692[] = {({ Value t235693 = add(x_99527, Value((num(get(f3_99523, NM(126), SITE(147084))) * num(w_99550)))); add(t235693, Value(((num(get(f3_99523, NM(186), SITE(147085))) * num(side8_99522)) * num(dp_99546)))); }), add(Value(y_99529), h4_99547), Value(({ double t235694 = (num(z_99528) - (num(get(f3_99523, NM(186), SITE(147086))) * num(w_99550))); (t235694 + ((num(get(f3_99523, NM(126), SITE(147087))) * num(side8_99522)) * num(dp_99546))); })), Value(f16717(tex2_99548, d_99520, e_99519, N8_99510)), Value(f16718(({ const Value t235695[] = {h4_99547, b0_99533, t_99535}; call(G.clamp4_264, undefined, t235695, uint32_t(3)); }), d_99520, NH2_99511)), Value(0.0), sh4_99549}; invoke(t235691, NM(2), SITE(147088), t235692, uint32_t(7)); }); });
return undefined;
}
// spark 138945
Value w16838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99925 = c[0]; Value y_99926 = c[1]; Value vx_99927 = c[2]; Value vy_99928 = c[3]; Value life_99929 = c[4]; 
Value s2_99930 = get(self, NM(1195), SITE(147526)); double i_99931 = (num(get(self, NM(3446), SITE(147527))) * 6.0);
(void)({ const double t236249 = ({ Value t236248 = add(get(self, NM(3446), SITE(147528)), Value(1.0)); Jmod(num(t236248), G.NK_4568); }); set(self, NM(3446), Value(t236249), SITE(147529)); t236249; });
(void)({ const Value t236250 = x_99925; put(s2_99930, Value(i_99931), t236250); t236250; });
(void)({ const Value t236251 = y_99926; put(s2_99930, Value((i_99931 + 1.0)), t236251); t236251; });
(void)({ const Value t236252 = vx_99927; put(s2_99930, Value((i_99931 + 2.0)), t236252); t236252; });
(void)({ const Value t236253 = vy_99928; put(s2_99930, Value((i_99931 + 3.0)), t236253); t236253; });
(void)({ const Value t236254 = life_99929; put(s2_99930, Value((i_99931 + 4.0)), t236254); t236254; });
(void)({ const Value t236255 = life_99929; put(s2_99930, Value((i_99931 + 5.0)), t236255); t236255; });
return undefined;
}
// calm_ 141137
Value w16940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100367 = c[0]; Value side8_100368 = c[1]; Value o_100369 = c[2]; Value z_100370 = c[3]; 
Value f0_100371 = Value(function(w16941, "f0", 1, {side8_100368, z_100370, self}, 2)); Value k_100372 = (less(side8_100368, Value(0.0), 0) ? get(p_100367, NM(1858), SITE(148328)) : get(p_100367, NM(1495), SITE(148329)));
if ((!less(k_100372, Value(0.00002), 1) || less(o_100369, Value(80.0), 0))) {
return ({ const Value t237383[] = {get(p_100367, NM(103), SITE(148330))}; call(f0_100371, undefined, t237383, uint32_t(1)); });
}
double b0_100373 = std::fabs(num(({ const Value t237384[] = {p_100367, Value((num(side8_100368) * num(o_100369)))}; call(G.bow2_4151, undefined, t237384, uint32_t(2)); }))); double r0_100374 = ((b0_100373 * num(k_100372)) / 0.9); double out10_100375 = (truthy(get(self, NM(606), SITE(148331))) ? 0.0 : ({ Value t237387 = ({ const Value t237385[] = {Value(r0_100374), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t237385, uint32_t(3)); }); Jmax(num(t237387), num(({ const Value t237386[] = {Value((num(o_100369) - b0_100373)), Value(120.0), Value(480.0)}; call(G.ease_267, undefined, t237386, uint32_t(3)); }))); })); Value H8_100376 = ((out10_100375 > 0.0) ? ({ const Value t237388[] = {Value((num(({ const Value t237389 = get(self, NM(4), SITE(148332)); ({ const Value t237390[] = {get(p_100367, NM(103), SITE(148333))}; invoke(t237389, NM(42), SITE(148334), t237390, uint32_t(1)); }); })) - 8.0)), ({ const Value t237391 = self; ({ const Value t237392[] = {get(p_100367, NM(103), SITE(148335)), o_100369}; invoke(t237391, NM(3474), SITE(148336), t237392, uint32_t(2)); }); }), Value(({ Value t237395 = ({ const Value t237393[] = {Value(r0_100374), Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t237393, uint32_t(3)); }); Jmax(num(t237395), num(({ const Value t237394[] = {Value((num(o_100369) - b0_100373)), Value(200.0), Value(800.0)}; call(G.ease_267, undefined, t237394, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t237388, uint32_t(3)); }) : Value(0.0));
Value u_100378 = ({ const Value t237396[] = {Value((num(k_100372) * std::fabs(num(({ const Value t237397[] = {p_100367, o_100369}; call(G.bow2_4151, undefined, t237397, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_267, undefined, t237396, uint32_t(3)); });
if (less(u_100378, Value(0.02), 0)) {
return f16942(get(p_100367, NM(103), SITE(148337)), f0_100371, out10_100375, H8_100376);
}
double W9_100379 = (num(u_100378) * Jmin(620.0, (0.8 / num(k_100372))));
Value at__100380 = ({ Value t237402 = get(p_100367, NM(103), SITE(148338)); add(t237402, Value((truthy(get(self, NM(606), SITE(148341))) ? 0.0 : ({ double t237401 = ((num(u_100378) * num(({ const Value t237398[] = {o_100369, Value(400.0), Value(1300.0)}; call(G.ease_267, undefined, t237398, uint32_t(3)); }))) * 0.7); (t237401 * num(({ const Value t237399 = self; ({ const Value t237400[] = {get(p_100367, NM(103), SITE(148339)), o_100369}; invoke(t237399, NM(2635), SITE(148340), t237400, uint32_t(2)); }); }))); })))); });
double a2_100381 = 0.0; double n3_100382 = 0.0;
{ double e_100387 = (-3.0);
for (; (e_100387 <= 3.0); (e_100387 = (e_100387 + 1.0))) {
{
double g_100388 = (1.0 - (std::fabs(e_100387) / 4.5));
(void)(a2_100381 = ({ double t237404 = a2_100381; (t237404 + (g_100388 * num(f16942(add(at__100380, Value(((e_100387 * W9_100379) / 3.0))), f0_100371, out10_100375, H8_100376)))); }));
(void)(n3_100382 = (n3_100382 + g_100388));
}
} }
(void)(a2_100381 = ({ double t237405 = a2_100381; (t237405 / n3_100382); }));
double v_100383 = (truthy(get(self, NM(606), SITE(148342))) ? 0.0 : (num(u_100378) * num(({ const Value t237406[] = {o_100369, Value(480.0), Value(1250.0)}; call(G.ease_267, undefined, t237406, uint32_t(3)); }))));
if ((v_100383 > 0.0)) {
{
Value sd_100389 = get(get(self, NM(4), SITE(148343)), NM(492), SITE(148344)); double q2_100390 = ({ double t237409 = (26.0 * num(({ const Value t237407[] = {sd_100389, Value(633.0), Value((num(o_100369) / 830.0)), Value((num(get(p_100367, NM(103), SITE(148345))) / 210.0))}; call(G.noise2_270, undefined, t237407, uint32_t(4)); }))); (t237409 + (13.0 * num(({ const Value t237408[] = {sd_100389, Value(634.0), Value((num(o_100369) / 390.0)), Value((num(get(p_100367, NM(103), SITE(148346))) / 90.0))}; call(G.noise2_270, undefined, t237408, uint32_t(4)); })))); });
(void)(a2_100381 = ({ double t237412 = a2_100381; (t237412 + (v_100383 * ((q2_100390 > 0.0) ? q2_100390 : (q2_100390 * num(({ const Value t237410 = get(self, NM(104), SITE(148347)); ({ const Value t237411[] = {get(p_100367, NM(103), SITE(148348)), Value(100.0)}; invoke(t237410, NM(3258), SITE(148349), t237411, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_100381);
}
// function 141177
Value w16946(const Call& c) { Globals& G = *now_; (void)c;   const double a2_100403 = num(c.fn->held_()[0]);  Value b_100404 = c[0]; 
return Value((((!truthy(get(b_100404, NM(137), SITE(148393))) && less(get(b_100404, NM(718), SITE(148394)), Value(7.0), 1)) && ({ Value t237451 = get(b_100404, NM(103), SITE(148395)); less(t237451, Value(((a2_100403 + G.PIECE_4679) + 130.0)), 0); })) && less(get(b_100404, NM(101), SITE(148396)), Value((a2_100403 - 130.0)), 1)));
}
// G22 141711
Value f17026(Value q2_100920, Value up6_100909, Value LG_100739, Box* i_100892, Value lp_100910, Value at19_100742, double o_100911, Value oy_100720) { 
Value p_100921 = (equal(q2_100920, up6_100909) ? (truthy(get(element(LG_100739, i_100892->v), NM(1793), SITE(149449))) ? element(LG_100739, i_100892->v) : element(LG_100739, add(i_100892->v, Value(1.0)))) : lp_100910);
return f17000(p_100921, Value(o_100911), Value((num(get(p_100921, NM(542), SITE(149450))) - 0.6)), oy_100720);
}
// post 142014
Value w17086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101125 = c[0]; Value p_101126 = c[1]; Value at19_101127 = c[2]; Value o_101128 = c[3]; Value w_101129 = c[4]; Box* h4_101130 = box(c[5]); Value d_101131 = c[6]; Value col_101132 = c[7]; Value t238955 = c[8]; if (t238955.undef()) t238955 = Value(0.0); Value up6_101133 = t238955; Value t238956 = c[9]; if (t238956.undef()) t238956 = Value(3.0); Value kind3_101134 = t238956; 
if (less(up6_101133, Value(0.0), 2)) {
{
double u_101143 = ({ Value t238959 = up6_101133; Jmin(Jmin(num(t238959), (-0.3)), (num(({ const Value t238957 = self; ({ const Value t238958[] = {p_101126, o_101128}; invoke(t238957, NM(1933), SITE(149754), t238958, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_101130->v = ({ Value t238960 = h4_101130->v; add(t238960, Value((num(up6_101133) - u_101143))); }));
(void)(up6_101133 = Value(u_101143));
}
}
Value y_101135 = ({ Value t238961 = get(p_101126, NM(542), SITE(149755)); add(t238961, up6_101133); }); Value a2_101136 = ({ const Value t238962[] = {p_101126, Value((num(o_101128) - (num(w_101129) / 2.0))), y_101135}; call(at19_101127, undefined, t238962, uint32_t(3)); }); Value b_101137 = ({ const Value t238963[] = {p_101126, add(o_101128, Value((num(w_101129) / 2.0))), y_101135}; call(at19_101127, undefined, t238963, uint32_t(3)); }); double dx_101138 = (num(get(p_101126, NM(126), SITE(149756))) * num(d_101131)); double dz_101139 = ((-num(get(p_101126, NM(186), SITE(149757)))) * num(d_101131));
(void)({ const Value t238964 = L5_101125; ({ const Value t238965[] = {a2_101136, b_101137, f17087(b_101137, h4_101130), f17087(a2_101136, h4_101130), f17089(col_101132, (equal(kind3_101134, Value(2.0)) ? 1.0 : 0.86)), kind3_101134}; invoke(t238964, NM(1749), SITE(149758), t238965, uint32_t(6)); }); });
if (less(o_101128, Value(0.0), 1)) {
(void)({ const Value t238966 = L5_101125; ({ const Value t238967[] = {f17088(a2_101136, dx_101138, dz_101139), a2_101136, f17087(a2_101136, h4_101130), f17087(f17088(a2_101136, dx_101138, dz_101139), h4_101130), f17089(col_101132, (equal(kind3_101134, Value(2.0)) ? 1.0 : 0.72)), kind3_101134}; invoke(t238966, NM(1749), SITE(149759), t238967, uint32_t(6)); }); });
} else {
(void)({ const Value t238968 = L5_101125; ({ const Value t238969[] = {b_101137, f17088(b_101137, dx_101138, dz_101139), f17087(f17088(b_101137, dx_101138, dz_101139), h4_101130), f17087(b_101137, h4_101130), f17089(col_101132, (equal(kind3_101134, Value(2.0)) ? 1.0 : 0.72)), kind3_101134}; invoke(t238968, NM(1749), SITE(149760), t238969, uint32_t(6)); }); });
}
(void)({ const Value t238970 = L5_101125; ({ const Value t238971[] = {f17087(a2_101136, h4_101130), f17087(b_101137, h4_101130), f17087(f17088(b_101137, dx_101138, dz_101139), h4_101130), f17087(f17088(a2_101136, dx_101138, dz_101139), h4_101130), f17089(col_101132, 1.06), kind3_101134}; invoke(t238970, NM(1749), SITE(149761), t238971, uint32_t(6)); }); });
if (less(up6_101133, Value(0.0), 1)) {
(void)({ const Value t238972 = L5_101125; ({ const Value t238973[] = {f17088(a2_101136, dx_101138, dz_101139), f17088(b_101137, dx_101138, dz_101139), b_101137, a2_101136, f17089(col_101132, 0.5), kind3_101134}; invoke(t238972, NM(1749), SITE(149762), t238973, uint32_t(6)); }); });
}
return undefined;
}
// function 142500
Value w17172(const Call& c) { (void)c;     Value i_101699 = c[0]; 
return Value((equal(get(i_101699, NM(83), SITE(150649)), TX(492)) && !truthy(get(i_101699, NM(484), SITE(150650)))));
}
// paintSky 145561
Value w17425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102979 = c[0]; 
(void)({ const Value t242898 = self; ({ const Value t242899[] = {TX(1718), get(q2_102979, NM(126), SITE(153570)), ({ const Value t242900 = get(self, NM(602), SITE(153571)); ({ const Value t242901[] = {q2_102979}; invoke(t242900, NM(193), SITE(153572), t242901, uint32_t(1)); }); })}; invoke(t242898, NM(1173), SITE(153573), t242899, uint32_t(3)); }); });
(void)({ const Value t242902 = get(self, NM(522), SITE(153574)); invoke(t242902, NM(172), SITE(153575), nullptr, uint32_t(0)); });
return undefined;
}
// function 146195
Value w17504(const Call& c) { (void)c;     Value c2_103310 = c[0]; 
return Value((num(c2_103310) / 255.0));
}
// beside6 148132
Value w17639(const Call& c) { Globals& G = *now_; (void)c;     Value w_104222 = c[0]; Value s2_104223 = c[1]; Value A3_104224 = c[2]; 
double k_104225 = std::floor((num(s2_104223) / G.LOT2_4931)); Value S44_104226 = get(A3_104224, NM(1290), SITE(156387));
if ((equal(({ Value t246123; t246123 = ({ const Value t246124 = S44_104226; if (t246124.none()) goto L246122; get(t246124, NM(152), SITE(156388)); }); L246122: t246123; }), Value(k_104225)) && equal(get(S44_104226, NM(4), SITE(156389)), w_104222))) {
return S44_104226;
}
Value n3_104227 = ({ const Value t246125 = made(SHAPE(2411), {Value(k_104225), w_104222, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_104224, NM(1290), t246125, SITE(156390)); t246125; }); Value id_104228 = get(get(w_104222, NM(104), SITE(156391)), NM(80), SITE(156392)); double a2_104229 = ((num(s2_104223) - G.BACK5_4930) - 6.0); Value b_104230 = add(s2_104223, Value(G.LOT2_4931)); Value G22_104231 = element(G.GROWS_4929, id_104228);
if ((!truthy(G22_104231) || !truthy(element(G.TOWN3_4927, id_104228)))) {
return n3_104227;
}
Value shut3_104232 = ({ Arr* t246126 = array(2); spread(t246126, ({ const Value t246127 = w_104222; ({ const Value t246128[] = {Value(a2_104229), b_104230, TX(61)}; invoke(t246127, NM(100), SITE(156393), t246128, uint32_t(3)); }); })); spread(t246126, ({ const Value t246129 = w_104222; ({ const Value t246130[] = {Value(a2_104229), b_104230, TX(495)}; invoke(t246129, NM(100), SITE(156394), t246130, uint32_t(3)); }); })); Value{t246126}; });
(void)({ const Value t246131 = element(G22_104231, 2.0); set(n3_104227, NM(97), t246131, SITE(156395)); t246131; });
(void)({ const Value t246132 = element(G22_104231, 3.0); set(n3_104227, NM(3621), t246132, SITE(156396)); t246132; });
Value rows6_104234 = f383(w_104222, Value(a2_104229), b_104230);
for (Walk t246133(rows6_104234); t246133.next();) { Value t_104242 = t246133.now();
{
Value type_104243 = ({ const Value t246138 = ({ const Value t246137 = get(t_104242, NM(256), SITE(156397)); truthy(t246137) ? t246137 : get(({ const Value t246134 = w_104222; ({ const Value t246135[] = {Value((({ double t246136 = Jmax(num(get(t_104242, NM(60), SITE(156398))), a2_104229); (t246136 + Jmin(num(get(t_104242, NM(129), SITE(156399))), num(b_104230))); }) / 2.0))}; invoke(t246134, NM(480), SITE(156400), t246135, uint32_t(1)); }); }), NM(199), SITE(156401)); }); truthy(t246138) ? t246138 : TX(2); }); Value H7_104244 = (truthy(({ const Value t246139 = G.HIGH5_4928; ({ const Value t246140[] = {type_104243}; invoke(t246139, NM(72), SITE(156402), t246140, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4925}) : element(G.TOWN3_4927, id_104228)); Value g_104245 = ({ const Value t246141[] = {get(t_104242, NM(256), SITE(156403))}; call(G.lotOf_1027, undefined, t246141, uint32_t(1)); });
(void)({ const Value t246142 = element(H7_104244, 2.0); set(n3_104227, NM(1197), t246142, SITE(156404)); t246142; });
{ double i_104246 = std::floor((Jmax(num(get(t_104242, NM(60), SITE(156405))), a2_104229) / num(g_104245)));
for (; ({ double t246144 = (i_104246 * num(g_104245)); (t246144 < Jmin(num(get(t_104242, NM(129), SITE(156406))), num(b_104230))); }); (i_104246 = (i_104246 + 1.0))) {
for (Walk t246145(listed({Value((-1.0)), Value(1.0)})); t246145.next();) { Value side8_104247 = t246145.now();
{
double p_104248 = ({ Value t246146 = get(t_104242, NM(60), SITE(156407)); Jmax(num(t246146), (i_104246 * num(g_104245))); }); double q2_104249 = ({ Value t246147 = get(t_104242, NM(129), SITE(156408)); Jmin(num(t246147), num(add(Value((i_104246 * num(g_104245))), g_104245))); });
if (truthy(({ const Value t246150 = ({ const bool t246148 = ((q2_104249 - p_104248) < 3.0); t246148 ? Value(t246148) : f17640(((p_104248 + q2_104249) / 2.0), shut3_104232); }); truthy(t246150) ? t246150 : Value(less(({ const Value t246149[] = {get(w_104222, NM(492), SITE(156409)), Value(881.0), Value(i_104246), side8_104247}; call(G.hash_268, undefined, t246149, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t246151 = get(n3_104227, NM(479), SITE(156410)); ({ const Value t246152[] = {listed({Value(p_104248), Value(q2_104249), side8_104247, ({ const Value t246153[] = {element(H7_104244, 0.0), element(H7_104244, 1.0), ({ const Value t246154[] = {get(w_104222, NM(492), SITE(156411)), Value(882.0), Value(i_104246), side8_104247}; call(G.hash_268, undefined, t246154, uint32_t(4)); })}; call(G.mix3_265, undefined, t246153, uint32_t(3)); }), Value(double(i32((num(({ const Value t246155[] = {get(w_104222, NM(492), SITE(156412)), Value(883.0), Value(i_104246), side8_104247}; call(G.hash_268, undefined, t246155, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t246151, NM(2), SITE(156413), t246152, uint32_t(1)); }); });
}
}
} }
{ double X_104250 = (std::ceil((Jmax(num(get(t_104242, NM(60), SITE(156414))), a2_104229) / 35.0)) * 35.0);
for (; ({ double t246157 = X_104250; (t246157 < Jmin(num(get(t_104242, NM(129), SITE(156415))), num(b_104230))); }); (void)(X_104250 = (X_104250 + 35.0))) {
(void)({ const Value t246158 = get(n3_104227, NM(197), SITE(156416)); ({ const Value t246159[] = {Value(X_104250)}; invoke(t246158, NM(2), SITE(156417), t246159, uint32_t(1)); }); });
} }
}
}
const Value t246162 = listOf(({ const Value t246160 = w_104222; ({ const Value t246161[] = {Value((num(s2_104223) - 40.0))}; invoke(t246160, NM(684), SITE(156418), t246161, uint32_t(1)); }); })); Value ra_104235 = element(t246162, 0.0); Value rb_104236 = element(t246162, 1.0); Value u_104237 = element(t246162, 2.0); Value R6_104238 = get(get(w_104222, NM(104), SITE(156419)), NM(675), SITE(156420)); double thick_104239 = Jmin(1.0, num(({ const Value t246163[] = {({ const Value t246167 = ({ Value t246165; t246165 = ({ const Value t246166 = element(R6_104238, ra_104235); if (t246166.none()) goto L246164; get(t246166, NM(552), SITE(156421)); }); L246164: t246165; }); truthy(t246167) ? t246167 : Value(0.0); }), ({ const Value t246171 = ({ Value t246169; t246169 = ({ const Value t246170 = element(R6_104238, rb_104236); if (t246170.none()) goto L246168; get(t246170, NM(552), SITE(156422)); }); L246168: t246169; }); truthy(t246171) ? t246171 : Value(0.0); }), u_104237}; call(G.mix3_265, undefined, t246163, uint32_t(3)); })));
{ double i_104251 = std::floor((a2_104229 / 8.0));
for (; less(Value((i_104251 * 8.0)), b_104230, 0); (i_104251 = (i_104251 + 1.0))) {
for (Walk t246173(listed({Value((-1.0)), Value(1.0)})); t246173.next();) { Value side8_104252 = t246173.now();
{ double r4_104253 = 0.0;
for (; (r4_104253 < 2.0); (r4_104253 = (r4_104253 + 1.0))) {
{
double X_104254 = (num(({ double t246176 = i_104251; add(Value(t246176), ({ const Value t246175[] = {get(w_104222, NM(492), SITE(156423)), Value((884.0 + r4_104253)), Value(i_104251), side8_104252}; call(G.hash_268, undefined, t246175, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t246181 = ({ const bool t246178 = less(({ const Value t246177[] = {get(w_104222, NM(492), SITE(156424)), Value((886.0 + r4_104253)), Value(i_104251), side8_104252}; call(G.hash_268, undefined, t246177, uint32_t(4)); }), Value((thick_104239 * 0.92)), 1); t246178 ? Value(t246178) : f17640(X_104254, shut3_104232); }); truthy(t246181) ? t246181 : ({ const Value t246179 = rows6_104234; ({ const Value t246180[] = {Value(function(w17642, "", 1, {Value(X_104254)}, 2))}; invoke(t246179, NM(73), SITE(156425), t246180, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t246182 = get(n3_104227, NM(552), SITE(156426)); ({ const Value t246183[] = {listed({Value(X_104254), side8_104252, Value(({ double t246185 = (7.0 + (13.0 * r4_104253)); (t246185 + (8.0 * num(({ const Value t246184[] = {get(w_104222, NM(492), SITE(156427)), Value((888.0 + r4_104253)), Value(i_104251), side8_104252}; call(G.hash_268, undefined, t246184, uint32_t(4)); })))); })), ({ const Value t246186[] = {element(G22_104231, 0.0), element(G22_104231, 1.0), ({ const Value t246187[] = {get(w_104222, NM(492), SITE(156428)), Value((890.0 + r4_104253)), Value(i_104251), side8_104252}; call(G.hash_268, undefined, t246187, uint32_t(4)); })}; call(G.mix3_265, undefined, t246186, uint32_t(3)); })})}; invoke(t246182, NM(2), SITE(156429), t246183, uint32_t(1)); }); });
}
} }
}
} }
return n3_104227;
}
// function 149273
Value w17739(const Call& c) { (void)c;   const Value v_104677 = c.fn->held_()[0];  Value q2_104693 = c[0]; 
return ({ const Value t247739 = ({ const Value t247737 = ({ const Value t247735 = get(q2_104693, NM(171), SITE(157793)); !truthy(t247735) ? t247735 : Value(less(get(q2_104693, NM(550), SITE(157794)), Value(90.0), 0)); }); !truthy(t247737) ? t247737 : Value(less(({ const Value t247736 = get(get(q2_104693, NM(171), SITE(157795)), NM(370), SITE(157796)); !t247736.none() ? t247736 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t247739) ? t247739 : Value((std::fabs((num(({ const Value t247738 = get(get(q2_104693, NM(171), SITE(157797)), NM(296), SITE(157798)); truthy(t247738) ? t247738 : Value(0.0); })) - num(v_104677))) < (std::fabs(num(v_104677)) * 0.28))); });
}
// function 150697
Value w17865(const Call& c) { (void)c;   const double v_105690 = num(c.fn->held_()[0]); const Value L5_105662 = c.fn->held_()[1];  Value q3_105691 = c[0]; 
return Value(Jmax(num(q3_105691), (v_105690 * num(({ const Value t250018 = get(L5_105662, NM(65), SITE(159823)); truthy(t250018) ? t250018 : Value(0.0); })))));
}
// function 156711
Value w18342(const Call& c) { (void)c;   const Value no_108194 = c.fn->held_()[0];  Value b_108195 = c[0]; 
return Value(equal(get(b_108195, NM(1283), SITE(166446)), no_108194));
}
// lame 157465
Value w18403(const Call& c) { Globals& G = *now_; (void)c;     Value b_108462 = c[0]; 
return Value((truthy(({ const Value t258268 = get(b_108462, NM(3911), SITE(167218)); !truthy(t258268) ? t258268 : Value(!truthy(get(b_108462, NM(143), SITE(167219)))); })) ? ({ Value t258267 = get(b_108462, NM(2024), SITE(167215)); less(t258267, Value(G.IDLE3_5274), 1); }) : (less(get(b_108462, NM(296), SITE(167216)), Value(9.0), 0) || !looseEqual(get(b_108462, NM(474), SITE(167217)), null))));
}
// typed 158251
Value w18473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108819 = c[0]; 
Value n3_108820 = get(self, NM(1392), SITE(168255));
if (((!truthy(n3_108820) || !equal(get(self, NM(2526), SITE(168256)), TX(14299))) || less(lengthOf(({ const Value t259241 = s2_108819; ({ const Value t259242[] = {regex(TX(14304), "g"), TX(2)}; invoke(t259241, NM(1654), SITE(168257), t259242, uint32_t(2)); }); }), SITE(168258)), Value(4.0), 0))) {
return Value(false);
}
(void)({ const Value t259243 = TX(2); set(self, NM(3944), t259243, SITE(168259)); t259243; });
if (truthy(({ const Value t259244 = n3_108820; ({ const Value t259245[] = {s2_108819}; invoke(t259244, NM(17), SITE(168260), t259245, uint32_t(1)); }); }))) {
return Value(true);
}
(void)({ const Value t259246 = get(self, NM(60), SITE(168261)); ({ const Value t259247[] = {TX(14305), TX(5301), Value(3000.0)}; invoke(t259246, NM(1173), SITE(168262), t259247, uint32_t(3)); }); });
return Value(false);
}
// count 158758
Value w18517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(219), SITE(168960)), NM(3935), SITE(168961)))) {
{
(void)({ const bool t259829 = true; set(get(self, NM(219), SITE(168962)), NM(3935), Value(t259829), SITE(168963)); t259829; });
({ const Value t259830 = self; const Value t259832 = get(t259830, NM(617), SITE(168964)); const double t259833 = (num(t259832) + 1.0); set(t259830, NM(617), Value(t259833), SITE(168965)); t259833; });
}
}
return undefined;
}
// function 158769
Value w18519(const Call& c) { (void)c;     Value q2_108973 = c[0]; 
return Value(equal(get(q2_108973, NM(4010), SITE(168976)), Value(0.0)));
}
// G22 159328
Value f18588(double v_109201, Value c2_109186) { 
Value g_109202 = ({ const Value t260838 = c2_109186; invoke(t260838, NM(4044), SITE(169936), nullptr, uint32_t(0)); });
(void)({ const double t260839 = v_109201; set(get(g_109202, NM(870), SITE(169937)), NM(114), Value(t260839), SITE(169938)); t260839; });
return g_109202;
}
// at16 159546
Value w18608(const Call& c) { (void)c;     Value e_109270 = c[0]; Value r4_109271 = restArgs(c, 1); 
return Value((truthy(({ const Value t261095 = r4_109271; ({ const Value t261096[] = {get(e_109270, NM(650), SITE(170196))}; invoke(t261095, NM(443), SITE(170197), t261096, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 159596
Value w18654(const Call& c) { Globals& G = *now_; (void)c;     Value e_109322 = c[0]; 
return Value(({ double t261463 = ({ double t261461 = ({ Value t261458 = ({ Value t261456 = ({ const Value t261452[] = {e_109322, TX(11888)}; call(G.at16_5326, undefined, t261452, uint32_t(2)); }); add(t261456, Value(({ double t261455 = (truthy(get(e_109322, NM(1441), SITE(170377))) ? 1.0 : 0.0); (t261455 * num(({ const Value t261453 = e_109322; ({ const Value t261454[] = {TX(14440), TX(636), TX(1966)}; invoke(t261453, NM(81), SITE(170378), t261454, uint32_t(3)); }); }))); }))); }); (num(t261458) * num(({ Value t261457 = get(e_109322, NM(607), SITE(170379)); add(t261457, Value((0.6 * num(get(e_109322, NM(426), SITE(170380)))))); }))); }); (t261461 * num(({ const Value t261459 = e_109322; ({ const Value t261460[] = {Value(90.0), Value(262.0)}; invoke(t261459, NM(678), SITE(170381), t261460, uint32_t(2)); }); }))); }); (t261463 * num(({ const Value t261462[] = {get(e_109322, NM(490), SITE(170382)), Value(13.0), Value(18.0)}; call(G.up3_5324, undefined, t261462, uint32_t(3)); }))); }));
}
// function 159672
Value w18724(const Call& c) { Globals& G = *now_; (void)c;     Value e_109392 = c[0]; 
return Value((({ double t261913 = ({ double t261911 = ({ Value t261908 = ({ const Value t261905 = e_109392; ({ const Value t261906[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t261905, NM(678), SITE(170599), t261906, uint32_t(3)); }); }); (num(t261908) * num(({ Value t261907 = get(e_109392, NM(607), SITE(170600)); add(t261907, Value((0.8 * num(get(e_109392, NM(426), SITE(170601)))))); }))); }); (t261911 * num(({ const Value t261909 = e_109392; ({ const Value t261910[] = {TX(3653), TX(628), TX(492)}; invoke(t261909, NM(81), SITE(170602), t261910, uint32_t(3)); }); }))); }); (t261913 * num(({ const Value t261912[] = {get(e_109392, NM(490), SITE(170603)), Value(9.0), Value(14.0)}; call(G.up3_5324, undefined, t261912, uint32_t(3)); }))); }) * 1.3));
}
// function 159698
Value w18747(const Call& c) { Globals& G = *now_; (void)c;     Value e_109415 = c[0]; 
return Value((({ double t262103 = ({ Value t262101 = ({ Value t262099 = ({ const Value t262095 = e_109415; ({ const Value t262096[] = {Value(1800.0)}; invoke(t262095, NM(450), SITE(170680), t262096, uint32_t(1)); }); }); add(t262099, Value((0.5 * num(({ const Value t262097 = e_109415; ({ const Value t262098[] = {TX(492)}; invoke(t262097, NM(81), SITE(170681), t262098, uint32_t(1)); }); }))))); }); (num(t262101) * num(({ const Value t262100[] = {e_109415}; call(G.work_5329, undefined, t262100, uint32_t(1)); }))); }); (t262103 * num(({ const Value t262102[] = {get(e_109415, NM(490), SITE(170682)), Value((-4.0)), Value(3.0)}; call(G.up3_5324, undefined, t262102, uint32_t(3)); }))); }) * 0.3));
}
// function 159853
Value w18842(const Call& c) { (void)c;     Value e_109518 = c[0]; 
return Value((({ double t262628 = ({ double t262625 = ({ Value t262622 = ({ const Value t262620 = e_109518; ({ const Value t262621[] = {TX(2054)}; invoke(t262620, NM(81), SITE(170919), t262621, uint32_t(1)); }); }); (num(t262622) * (equal(get(e_109518, NM(104), SITE(170920)), TX(56)) ? 1.0 : 0.3)); }); (t262625 * num(({ const Value t262623 = e_109518; ({ const Value t262624[] = {Value((-2.0)), Value(3.0)}; invoke(t262623, NM(651), SITE(170921), t262624, uint32_t(2)); }); }))); }); (t262628 * num(add(({ const Value t262626 = e_109518; ({ const Value t262627[] = {Value(30.0), Value(190.0)}; invoke(t262626, NM(678), SITE(170922), t262627, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 159940
Value w18924(const Call& c) { (void)c;     Value e_109600 = c[0]; 
return Value(({ double t263183 = ({ double t263181 = (0.4 * num(({ const Value t263177 = e_109600; ({ const Value t263178[] = {TX(628), TX(492), TX(3653)}; invoke(t263177, NM(81), SITE(171229), t263178, uint32_t(3)); }); }))); (t263181 + (0.7 * num(({ const Value t263179 = e_109600; ({ const Value t263180[] = {Value(1500.0)}; invoke(t263179, NM(450), SITE(171230), t263180, uint32_t(1)); }); })))); }); (t263183 * ({ double t263182 = (0.4 + (0.8 * num(get(e_109600, NM(426), SITE(171231))))); (t263182 + (0.9 * num(get(e_109600, NM(607), SITE(171232))))); })); }));
}
// near_ 160087
Value w18992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_109694 = c[0]; Value r4_109695 = c[1]; 
return Value((truthy(({ Value t263770; t263770 = ({ const Value t263771 = get(self, NM(721), SITE(171591)); if (t263771.none()) goto L263769; ({ const Value t263772[] = {Value(function(w18993, "", 1, {what_109694, r4_109695, self}, 2))}; invoke(t263771, NM(73), SITE(171592), t263772, uint32_t(1)); }); }); L263769: t263770; })) ? 1.0 : 0.0));
}
// function 161077
Value w19103(const Call& c) { (void)c;   const Value H7_110138 = c.fn->held_()[0];  Value k2_110150 = c[0]; 
return element(H7_110138, k2_110150);
}
// function 161174
Value w19119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110187 = c.fn->held_()[0];   
(void)({ const bool t265630 = true; set(b_110187, NM(2360), Value(t265630), SITE(173368)); t265630; });
(void)({ const Value t265631 = self; ({ const Value t265632[] = {b_110187, Value(0.5)}; invoke(t265631, NM(4113), SITE(173369), t265632, uint32_t(2)); }); });
return undefined;
}
// ctxOk 161238
Value w19133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t265729; t265729 = ({ const Value t265730 = get(self, NM(140), SITE(173464)); if (t265730.none()) goto L265728; get(t265730, NM(2205), SITE(173465)); }); L265728: t265729; })) && !equal(get(get(get(self, NM(140), SITE(173466)), NM(2205), SITE(173467)), NM(777), SITE(173468)), TX(4861))));
}
// function 162154
Value w19234(const Call& c) { (void)c;      
return null;
}
// function 162266
Value w19269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_110745 = c[0]; 
return ({ const Value t267400 = ({ const Value t267398 = G.ONCE3_5395; ({ const Value t267399[] = {w_110745}; invoke(t267398, NM(84), SITE(174957), t267399, uint32_t(1)); }); }); !truthy(t267400) ? t267400 : element(get(get(self, NM(876), SITE(174958)), NM(789), SITE(174959)), w_110745); });
}
// P15 164389
Value f19496(Value q2_111935, Value y_111936, Value finish2_111892, double m3_111912, double foot8_111911, Value box11_111896, Value K2_111894, Value s2_111898, Value k_111893) { 
return listed({({ Value t270595 = f19490(finish2_111892, box11_111896, K2_111894, s2_111898, k_111893); add(t270595, Value((num(q2_111935) * m3_111912))); }), Value((foot8_111911 - (num(y_111936) * m3_111912)))});
}
// LEN 164508
Value w19513(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? TX(1251) : TX(762));
}
// step 165107
Value w19560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271053 = c[0]; needObject(t271053); Value s2_112169 = get(t271053, NM(103), SITE(178123)); Value v_112170 = get(t271053, NM(296), SITE(178124)); Value dt_112171 = get(t271053, NM(2637), SITE(178125)); Value t271054 = get(t271053, NM(761), SITE(178126)); if (t271054.undef()) t271054 = Value(0.92); Value hold4_112172 = t271054; Value t271055 = get(t271053, NM(774), SITE(178127)); if (t271055.undef()) t271055 = Value(false); Value ask2_112173 = t271055; Value t271056 = get(t271053, NM(1512), SITE(178128)); if (t271056.undef()) t271056 = Value(1.0); Value hand7_112174 = t271056; Value t271057 = get(t271053, NM(673), SITE(178129)); if (t271057.undef()) t271057 = Value(0.0); Value room9_112175 = t271057; Value t271058 = get(t271053, NM(775), SITE(178130)); if (t271058.undef()) t271058 = Value(60.0); Value tank3_112176 = t271058; Value t271059 = get(t271053, NM(1221), SITE(178131)); if (t271059.undef()) t271059 = Value(1.0); Value mode_112177 = t271059; Value t271060 = get(t271053, NM(433), SITE(178132)); if (t271060.undef()) t271060 = Value(false); Value low9_112178 = t271060; Value t271061 = get(t271053, NM(85), SITE(178133)); if (t271061.undef()) t271061 = Value(4.5); Value len3_112179 = t271061; Value t271062 = get(t271053, NM(1477), SITE(178134)); if (t271062.undef()) t271062 = Value(array()); Value things21_112180 = t271062; Value t271063 = get(t271053, NM(505), SITE(178135)); if (t271063.undef()) t271063 = Value(array()); Value folk4_112181 = t271063; 
Value w_112182 = get(self, NM(4), SITE(178136)); Value tap_112183 = ({ const Value t271064 = ask2_112173; !truthy(t271064) ? t271064 : Value(!truthy(get(self, NM(1305), SITE(178137)))); }); Value span7_112184 = ({ const Value t271068 = ({ const Value t271065 = w_112182; ({ const Value t271066[] = {Value((num(s2_112169) - 1600.0)), ({ Value t271067 = add(s2_112169, get(G.FUEL_1487, NM(653), SITE(178138))); add(t271067, get(G.STOP_1480, NM(123), SITE(178139))); })}; invoke(t271065, NM(100), SITE(178140), t271066, uint32_t(2)); }); }); ({ const Value t271069[] = {Value(function(w19561, "", 1, {}, 2))}; invoke(t271068, NM(70), SITE(178141), t271069, uint32_t(1)); }); });
(void)({ const Value t271070 = ask2_112173; set(self, NM(1305), t271070, SITE(178142)); t271070; });
Value ahead3_112185 = ({ const Value t271075 = element(({ const Value t271073 = ({ const Value t271071 = span7_112184; ({ const Value t271072[] = {Value(function(w19562, "", 1, {s2_112169}, 2))}; invoke(t271071, NM(70), SITE(178143), t271072, uint32_t(1)); }); }); ({ const Value t271074[] = {Value(function(w19563, "", 2, {}, 2))}; invoke(t271073, NM(78), SITE(178144), t271074, uint32_t(1)); }); }), 0.0); truthy(t271075) ? t271075 : null; }); Value behind6_112186 = ({ const Value t271081 = ({ const Value t271080 = ({ const Value t271078 = ({ const Value t271076 = span7_112184; ({ const Value t271077[] = {Value(function(w19564, "", 1, {s2_112169}, 2))}; invoke(t271076, NM(70), SITE(178145), t271077, uint32_t(1)); }); }); ({ const Value t271079[] = {Value(function(w19565, "", 2, {}, 2))}; invoke(t271078, NM(78), SITE(178146), t271079, uint32_t(1)); }); }); invoke(t271080, NM(79), SITE(178147), nullptr, uint32_t(0)); }); truthy(t271081) ? t271081 : null; }); Value here3_112187 = ({ const Value t271084 = ({ const Value t271082 = span7_112184; ({ const Value t271083[] = {Value(function(w19566, "", 1, {s2_112169}, 2))}; invoke(t271082, NM(208), SITE(178148), t271083, uint32_t(1)); }); }); truthy(t271084) ? t271084 : null; });
Value back6_112188 = (truthy(({ const Value t271090 = ({ const Value t271087 = ({ const Value t271086 = ({ const Value t271085 = tap_112183; !truthy(t271085) ? t271085 : Value(less(v_112170, Value(0.3), 0)); }); !truthy(t271086) ? t271086 : behind6_112186; }); !truthy(t271087) ? t271087 : Value(((num(s2_112169) - num(get(behind6_112186, NM(103), SITE(178149)))) < 1500.0)); }); !truthy(t271090) ? t271090 : Value(!truthy(({ const Value t271089 = ahead3_112185; !truthy(t271089) ? t271089 : Value(({ double t271088 = (num(get(ahead3_112185, NM(103), SITE(178150))) - num(s2_112169)); (t271088 < (num(s2_112169) - num(get(behind6_112186, NM(103), SITE(178151))))); })); }))); })) ? behind6_112186 : null);
Value i_112189 = ({ const Value t271100 = ({ const Value t271093 = ({ const Value t271092 = here3_112187; truthy(t271092) ? t271092 : ({ const bool t271091 = less(v_112170, Value((-0.3)), 0); !t271091 ? Value(t271091) : behind6_112186; }); }); truthy(t271093) ? t271093 : back6_112188; }); truthy(t271100) ? t271100 : (truthy(({ const Value t271099 = ({ const Value t271097 = ({ const Value t271094 = behind6_112186; !truthy(t271094) ? t271094 : Value(equal(behind6_112186, get(self, NM(1286), SITE(178152)))); }); !truthy(t271097) ? t271097 : ({ const Value t271096 = get(self, NM(639), SITE(178153)); truthy(t271096) ? t271096 : ({ const Value t271095 = low9_112178; !truthy(t271095) ? t271095 : Value(equal(get(behind6_112186, NM(83), SITE(178154)), TX(54))); }); }); }); !truthy(t271099) ? t271099 : Value(({ double t271098 = (num(s2_112169) - num(get(behind6_112186, NM(103), SITE(178155)))); (t271098 < (truthy(ahead3_112185) ? 500.0 : 1500.0)); })); })) ? behind6_112186 : ahead3_112185); });
if (truthy(({ const Value t271101 = i_112189; !truthy(t271101) ? t271101 : Value(!equal(i_112189, get(self, NM(1286), SITE(178156)))); }))) {
{
(void)({ const Value t271102 = i_112189; set(self, NM(1286), t271102, SITE(178157)); t271102; });
(void)({ const Value t271105 = ({ const bool t271104 = less(v_112170, Value((-0.3)), 0); !t271104 ? Value(t271104) : ({ const Value t271103 = get(self, NM(639), SITE(178158)); truthy(t271103) ? t271103 : get(self, NM(3159), SITE(178159)); }); }); set(self, NM(639), t271105, SITE(178160)); t271105; });
(void)({ const bool t271106 = false; set(self, NM(3159), Value(t271106), SITE(178161)); t271106; });
}
}
if (equal(({ Value t271108; t271108 = ({ const Value t271109 = i_112189; if (t271109.none()) goto L271107; get(t271109, NM(83), SITE(178162)); }); L271107: t271108; }), TX(55))) {
(void)(mode_112177 = Value(1.0));
}
if (!equal(i_112189, get(self, NM(81), SITE(178163)))) {
{
(void)({ const Value t271110 = i_112189; set(self, NM(81), t271110, SITE(178164)); t271110; });
(void)({ const Value t271113 = (truthy(({ const Value t271112 = i_112189; !truthy(t271112) ? t271112 : get(w_112182, NM(104), SITE(178167)); })) ? ({ const Value t271111[] = {get(get(w_112182, NM(104), SITE(178165)), NM(80), SITE(178166)), i_112189}; call(G.bayOf_5462, undefined, t271111, uint32_t(2)); }) : Value(0.0)); set(self, NM(1500), t271113, SITE(178168)); t271113; });
}
}
if (!truthy(i_112189)) {
{
(void)({ const bool t271114 = false; set(self, NM(664), Value(t271114), SITE(178169)); t271114; });
(void)({ const Value t271115 = self; ({ const Value t271116[] = {Value(0.0), v_112170, dt_112171, hold4_112172, s2_112169, Value(false)}; invoke(t271115, NM(1300), SITE(178170), t271116, uint32_t(6)); }); });
(void)({ const Value t271117 = self; ({ const Value t271118[] = {s2_112169, v_112170, dt_112171, Value(0.0), len3_112179, Value(array()), TX(54)}; invoke(t271117, NM(3015), SITE(178171), t271118, uint32_t(7)); }); });
(void)({ const bool t271119 = false; set(self, NM(639), Value(t271119), SITE(178172)); t271119; });
return ({ const Value t271120 = made(SHAPE(2695), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(710), t271120, SITE(178173)); t271120; });
}
}
double d_112190 = (num(s2_112169) - num(get(i_112189, NM(103), SITE(178174)))); double a2_112191 = std::fabs(d_112190); double gate3_112192 = (-Jmax(95.0, ({ double t271121 = (num(get(G.STOP_1480, NM(123), SITE(178175))) - 12.0); Jmin(t271121, (26.0 + (num(v_112170) * 2.6))); })));
if (truthy(({ const Value t271122 = tap_112183; !truthy(t271122) ? t271122 : Value(!truthy(get(self, NM(664), SITE(178176)))); }))) {
{
(void)({ const bool t271123 = !truthy(get(self, NM(639), SITE(178177))); set(self, NM(639), Value(t271123), SITE(178178)); t271123; });
if (truthy(({ const Value t271125 = ({ const Value t271124 = get(self, NM(639), SITE(178179)); !truthy(t271124) ? t271124 : Value(less(v_112170, Value(1.0), 1)); }); !truthy(t271125) ? t271125 : Value((d_112190 > gate3_112192)); }))) {
(void)({ const Value t271126 = self; invoke(t271126, NM(699), SITE(178180), nullptr, uint32_t(0)); });
} else {
(void)({ const bool t271127 = false; set(self, NM(3159), Value(t271127), SITE(178181)); t271127; });
}
}
}
if (truthy(({ const Value t271130 = ({ const Value t271129 = ({ const Value t271128 = get(self, NM(639), SITE(178182)); !truthy(t271128) ? t271128 : Value(!truthy(get(self, NM(664), SITE(178183)))); }); !truthy(t271129) ? t271129 : Value(less(v_112170, Value(1.0), 1)); }); !truthy(t271130) ? t271130 : Value((d_112190 > gate3_112192)); }))) {
(void)({ const Value t271131 = self; invoke(t271131, NM(699), SITE(178184), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t271132 = get(self, NM(3159), SITE(178185)); !truthy(t271132) ? t271132 : Value(less(v_112170, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t271133 = true; set(self, NM(639), Value(t271133), SITE(178186)); t271133; });
(void)({ const bool t271134 = false; set(self, NM(3159), Value(t271134), SITE(178187)); t271134; });
}
}
Value wants_112193 = ({ const Value t271135 = get(self, NM(639), SITE(178188)); truthy(t271135) ? t271135 : get(self, NM(3159), SITE(178189)); });
if (less(Value(a2_112191), get(G.STOP_1480, NM(123), SITE(178190)), 1)) {
{
if (truthy(({ const Value t271136 = get(self, NM(664), SITE(178191)); !truthy(t271136) ? t271136 : Value(less(v_112170, Value(0.0), 1)); }))) {
(void)({ const bool t271137 = false; set(self, NM(639), Value(t271137), SITE(178192)); t271137; });
}
(void)({ const bool t271138 = false; set(self, NM(664), Value(t271138), SITE(178193)); t271138; });
}
} else {
if (!truthy(get(self, NM(664), SITE(178194)))) {
{
if (((less(v_112170, Value(0.0), 1) && (d_112190 < gate3_112192)) && !truthy(get(self, NM(1283), SITE(178195))))) {
{
if (truthy(get(self, NM(639), SITE(178196)))) {
(void)({ const bool t271139 = true; set(self, NM(664), Value(t271139), SITE(178197)); t271139; });
}
}
} else {
if (truthy(({ const bool t271140 = (less(v_112170, Value(0.0), 0) && (d_112190 > 95.0)); !t271140 ? Value(t271140) : wants_112193; }))) {
(void)({ const bool t271141 = true; set(self, NM(664), Value(t271141), SITE(178198)); t271141; });
}
}
}
}
}
(void)({ const double t271142 = d_112190; set(self, NM(550), Value(t271142), SITE(178199)); t271142; });
(void)({ const double t271144 = (truthy(({ const Value t271143 = tap_112183; !truthy(t271143) ? t271143 : get(self, NM(664), SITE(178201)); })) ? 4.0 : Jmax(0.0, (num(get(self, NM(2236), SITE(178200))) - num(dt_112171)))); set(self, NM(2236), Value(t271144), SITE(178202)); t271144; });
if (truthy(({ const Value t271146 = ({ const Value t271145 = get(self, NM(664), SITE(178203)); !truthy(t271145) ? t271145 : Value((d_112190 > (num(get(G.STOP_1480, NM(123), SITE(178204))) - 8.0))); }); !truthy(t271146) ? t271146 : Value(less(v_112170, Value(0.0), 1)); }))) {
{
(void)({ const bool t271147 = false; set(self, NM(639), Value(t271147), SITE(178205)); t271147; });
}
}
(void)({ const Value t271148 = self; ({ const Value t271149[] = {Value(d_112190), v_112170, dt_112171, hold4_112172, s2_112169, ({ const Value t271153 = get(self, NM(664), SITE(178206)); truthy(t271153) ? t271153 : ({ const Value t271152 = ({ const Value t271151 = ({ const Value t271150 = get(self, NM(639), SITE(178207)); !truthy(t271150) ? t271150 : Value(!truthy(get(self, NM(1283), SITE(178208)))); }); !truthy(t271151) ? t271151 : Value(less(v_112170, Value(0.0), 1)); }); !truthy(t271152) ? t271152 : Value((d_112190 < gate3_112192)); }); })}; invoke(t271148, NM(1300), SITE(178209), t271149, uint32_t(6)); }); });
(void)({ const Value t271154 = self; ({ const Value t271155[] = {s2_112169, v_112170, dt_112171, Value(d_112190), len3_112179, things21_112180, get(i_112189, NM(83), SITE(178210)), folk4_112181}; invoke(t271154, NM(3015), SITE(178211), t271155, uint32_t(8)); }); });
double near15_112194 = (truthy(({ const Value t271156 = get(self, NM(664), SITE(178213)); truthy(t271156) ? t271156 : Value((a2_112191 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_112191 - 20.0)) / 230.0))) * (truthy(get(self, NM(664), SITE(178212))) ? 1.0 : 0.6)) : 0.0); Value out10_112195 = made(SHAPE(2696), {TX(305), Value(0.0), Value(near15_112194), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_112189, NM(103), SITE(178214))) - num(s2_112169))), i_112189, get(self, NM(442), SITE(178215)), get(self, NM(1092), SITE(178216))});
(void)({ const Value t271157 = out10_112195; set(self, NM(710), t271157, SITE(178217)); t271157; });
if (equal(mode_112177, Value(0.0))) {
{
Value at19_112205 = ({ const bool t271158 = less(Value(std::fabs(num(v_112170))), get(G.FUEL_1487, NM(780), SITE(178218)), 0); !t271158 ? Value(t271158) : get(self, NM(664), SITE(178219)); });
(void)({ const Value t271159 = (truthy(at19_112205) ? add(get(self, NM(174), SITE(178220)), dt_112171) : Value(0.0)); set(self, NM(174), t271159, SITE(178221)); t271159; });
Value f3_112206 = ({ const Value t271160[] = {w_112182, Value((num(s2_112169) - (num(v_112170) * num(dt_112171)))), s2_112169, dt_112171, made(SHAPE(2697), {({ const Value t271162 = ({ const Value t271161 = at19_112205; !truthy(t271161) ? t271161 : Value(less(get(self, NM(174), SITE(178222)), Value(0.7), 1)); }); !truthy(t271162) ? t271162 : Value(!truthy(get(out10_112195, NM(57), SITE(178223)))); }), room9_112175, tank3_112176})}; call(G.fuelStop_7379, undefined, t271160, uint32_t(5)); });
(void)({ const Value t271167 = (truthy(({ const Value t271166 = get(self, NM(664), SITE(178228)); !truthy(t271166) ? t271166 : Value((d_112190 < (-num(get(G.FUEL_1487, NM(776), SITE(178229)))))); })) ? TX(3024) : (truthy(({ const Value t271165 = ({ const Value t271164 = wants_112193; !truthy(t271164) ? t271164 : Value(!truthy(get(self, NM(664), SITE(178227)))); }); !truthy(t271165) ? t271165 : Value((d_112190 > gate3_112192)); })) ? TX(14400) : (truthy(({ const Value t271163 = get(out10_112195, NM(57), SITE(178225)); !truthy(t271163) ? t271163 : Value(equal(get(f3_112206, NM(777), SITE(178226)), TX(650))); })) ? TX(40) : get(f3_112206, NM(777), SITE(178224))))); set(out10_112195, NM(777), t271167, SITE(178230)); t271167; });
(void)({ const Value t271168 = get(f3_112206, NM(778), SITE(178231)); set(out10_112195, NM(778), t271168, SITE(178232)); t271168; });
(void)({ const bool t271169 = less(get(f3_112206, NM(778), SITE(178233)), Value(0.0), 1); set(out10_112195, NM(4108), Value(t271169), SITE(178234)); t271169; });
if (!equal(get(f3_112206, NM(777), SITE(178235)), TX(305))) {
(void)({ const Value t271170 = get(f3_112206, NM(12), SITE(178236)); set(out10_112195, NM(12), t271170, SITE(178237)); t271170; });
}
(void)({ const Value t271174 = (truthy(({ const bool t271173 = (equal(get(out10_112195, NM(777), SITE(178240)), TX(265)) || equal(get(out10_112195, NM(777), SITE(178241)), TX(63))); t271173 ? Value(t271173) : ({ const Value t271172 = ({ const Value t271171 = get(self, NM(639), SITE(178242)); !truthy(t271171) ? t271171 : Value(!truthy(get(self, NM(664), SITE(178243)))); }); !truthy(t271172) ? t271172 : Value((d_112190 < (-num(get(G.STOP_1480, NM(123), SITE(178244)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_1480, NM(123), SITE(178238)))) - d_112190))) : get(f3_112206, NM(12), SITE(178239))); set(out10_112195, NM(3956), t271174, SITE(178245)); t271174; });
(void)({ const Value t271175 = get(f3_112206, NM(781), SITE(178246)); set(out10_112195, NM(781), t271175, SITE(178247)); t271175; });
if (truthy(get(f3_112206, NM(779), SITE(178248)))) {
(void)({ const Value t271176 = get(f3_112206, NM(779), SITE(178249)); set(out10_112195, NM(779), t271176, SITE(178250)); t271176; });
}
return out10_112195;
}
}
if (truthy(({ const Value t271177 = get(self, NM(664), SITE(178251)); !truthy(t271177) ? t271177 : Value(equal(get(i_112189, NM(83), SITE(178252)), TX(55))); }))) {
{
(void)({ const double t271178 = 0.0; set(out10_112195, NM(1098), Value(t271178), SITE(178253)); t271178; });
{ double q2_112207 = 1.0;
for (; ({ double t271180 = q2_112207; less(Value(t271180), get(G.STOP_1480, NM(1089), SITE(178254)), 0); }); (q2_112207 = (q2_112207 + 1.0))) {
if (({ double t271183 = std::fabs((num(({ const Value t271181[] = {i_112189, Value(q2_112207)}; call(G.dockAt_1486, undefined, t271181, uint32_t(2)); })) - num(s2_112169))); (t271183 < std::fabs((num(({ const Value t271182[] = {i_112189, get(out10_112195, NM(1098), SITE(178255))}; call(G.dockAt_1486, undefined, t271182, uint32_t(2)); })) - num(s2_112169)))); })) {
(void)({ const double t271184 = q2_112207; set(out10_112195, NM(1098), Value(t271184), SITE(178256)); t271184; });
}
} }
(void)({ const Value t271185 = ((d_112190 < (-num(get(G.STOP_1480, NM(428), SITE(178260))))) ? TX(3024) : (less(Value(d_112190), get(G.STOP_1480, NM(428), SITE(178259)), 1) ? TX(5030) : ((((std::fabs(num(v_112170)) < 0.3) && less(Value(std::fabs(d_112190)), get(G.REST6_5463, NM(450), SITE(178257)), 2)) && less(get(self, NM(442), SITE(178258)), Value(7.0), 1)) ? TX(55) : TX(40)))); set(out10_112195, NM(777), t271185, SITE(178261)); t271185; });
(void)({ const double t271186 = ((d_112190 < (-num(get(G.REST6_5463, NM(450), SITE(178265))))) ? ((-num(get(G.REST6_5463, NM(450), SITE(178262)))) - d_112190) : (less(Value(d_112190), get(G.REST6_5463, NM(450), SITE(178264)), 1) ? (num(get(G.REST6_5463, NM(450), SITE(178263))) - d_112190) : 0.0)); set(out10_112195, NM(3956), Value(t271186), SITE(178266)); t271186; });
return out10_112195;
}
}
if (truthy(get(self, NM(664), SITE(178267)))) {
{
Value on__112208 = get(self, NM(642), SITE(178268));
double n3_112209 = (-1.0); double best2_112210 = 1000000000.0;
{ double q2_112213 = 0.0;
for (; ({ double t271188 = q2_112213; less(Value(t271188), get(G.STOP_1480, NM(1089), SITE(178269)), 0); }); (q2_112213 = (q2_112213 + 1.0))) {
{
double e_112214 = (num(add(({ const Value t271189[] = {i_112189, Value(q2_112213)}; call(G.dockAt_1486, undefined, t271189, uint32_t(2)); }), on__112208)) - num(s2_112169));
if (((e_112214 > (-num(get(G.STOP_1480, NM(450), SITE(178270))))) && (e_112214 < best2_112210))) {
{
(void)(best2_112210 = e_112214);
(void)(n3_112209 = q2_112213);
}
}
}
} }
if ((n3_112209 < 0.0)) {
{
(void)(n3_112209 = (num(get(G.STOP_1480, NM(1089), SITE(178271))) - 1.0));
(void)(best2_112210 = (num(add(({ const Value t271190[] = {i_112189, Value(n3_112209)}; call(G.dockAt_1486, undefined, t271190, uint32_t(2)); }), on__112208)) - num(s2_112169)));
}
}
(void)({ const double t271191 = n3_112209; set(out10_112195, NM(1098), Value(t271191), SITE(178272)); t271191; });
(void)({ const double t271192 = best2_112210; set(out10_112195, NM(3956), Value(t271192), SITE(178273)); t271192; });
bool still13_112211 = (std::fabs(num(v_112170)) < 0.15); bool on14_112212 = ((still13_112211 && ({ double t271193 = std::fabs(best2_112210); less(Value(t271193), get(G.STOP_1480, NM(450), SITE(178274)), 2); })) && ((std::fabs(({ Value t271194 = get(self, NM(442), SITE(178275)); (num(t271194) - num(get(G.YARD_2000, NM(1502), SITE(178276)))); })) < 0.7) || (std::fabs(({ Value t271195 = get(self, NM(442), SITE(178277)); (num(t271195) - num(get(G.YARD_2000, NM(365), SITE(178278)))); })) < 0.7)));
(void)({ const Value t271196 = ((d_112190 < (-num(get(G.STOP_1480, NM(428), SITE(178280))))) ? TX(3024) : (less(Value(d_112190), get(G.STOP_1480, NM(428), SITE(178279)), 1) ? TX(5030) : TX(40))); set(out10_112195, NM(777), t271196, SITE(178281)); t271196; });
if (on14_112212) {
{
(void)({ const Value t271197 = (less(hand7_112174, Value(0.5), 1) ? (less(room9_112175, Value(0.05), 0) ? TX(1104) : TX(530)) : TX(1103)); set(out10_112195, NM(777), t271197, SITE(178282)); t271197; });
(void)({ const Value t271198 = (less(hand7_112174, Value(0.5), 1) ? add(get(self, NM(174), SITE(178283)), dt_112171) : Value(0.0)); set(self, NM(174), t271198, SITE(178284)); t271198; });
if ((equal(get(out10_112195, NM(777), SITE(178285)), TX(530)) && ({ Value t271199 = get(self, NM(174), SITE(178286)); less(t271199, get(G.STOP_1480, NM(1139), SITE(178287)), 1); }))) {
{
(void)({ const double t271200 = Jmin(num(room9_112175), (num(get(G.FUEL_1487, NM(1154), SITE(178288))) * num(dt_112171))); set(out10_112195, NM(778), Value(t271200), SITE(178289)); t271200; });
(void)({ const bool t271201 = true; set(out10_112195, NM(4108), Value(t271201), SITE(178290)); t271201; });
(void)({ const double t271203 = ({ Value t271202 = get(out10_112195, NM(778), SITE(178291)); (num(t271202) * num(get(i_112189, NM(743), SITE(178292)))); }); set(out10_112195, NM(781), Value(t271203), SITE(178293)); t271203; });
}
}
}
} else {
(void)({ const double t271204 = 0.0; set(self, NM(174), Value(t271204), SITE(178294)); t271204; });
}
return out10_112195;
}
}
(void)({ const double t271205 = 0.0; set(self, NM(174), Value(t271205), SITE(178295)); t271205; });
double to2_112196 = ((-num(get(G.STOP_1480, NM(123), SITE(178296)))) - d_112190);
if (((d_112190 > gate3_112192) && (d_112190 < 1500.0))) {
{
(void)({ const Value t271207 = (truthy(({ const bool t271206 = (d_112190 > 0.0); t271206 ? Value(t271206) : wants_112193; })) ? TX(14400) : TX(305)); set(out10_112195, NM(777), t271207, SITE(178297)); t271207; });
(void)({ const double t271208 = (d_112190 - gate3_112192); set(out10_112195, NM(3956), Value(t271208), SITE(178298)); t271208; });
if ((((d_112190 > 0.0) && (!truthy(low9_112178) || equal(get(i_112189, NM(83), SITE(178299)), TX(55)))) && !truthy(wants_112193))) {
(void)({ const Value t271209 = TX(305); set(out10_112195, NM(777), t271209, SITE(178300)); t271209; });
}
}
} else {
if (less(Value(to2_112196), (equal(get(i_112189, NM(83), SITE(178303)), TX(55)) ? get(G.REST6_5463, NM(653), SITE(178301)) : get(G.FUEL_1487, NM(653), SITE(178302))), 0)) {
{
(void)({ const Value t271210 = (less(Value(to2_112196), get(G.FUEL_1487, NM(137), SITE(178304)), 0) ? TX(265) : TX(63)); set(out10_112195, NM(777), t271210, SITE(178305)); t271210; });
(void)({ const double t271211 = Jmax(0.0, to2_112196); set(out10_112195, NM(3956), Value(t271211), SITE(178306)); t271211; });
}
}
}
return out10_112195;
}
// busy 165747
Value w19602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(2335), SITE(178950)), Value(4.0), 0));
}
// leave 165913
Value w19614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
{ double n3_112492 = 0.0;
for (; ({ double t272120 = n3_112492; (t272120 < G.MOST21_5500); }); (n3_112492 = (n3_112492 + 1.0))) {
(void)({ const Value t272121 = self; ({ const Value t272122[] = {Value(n3_112492), Value(false)}; invoke(t272121, NM(844), SITE(179188), t272122, uint32_t(2)); }); });
} }
return undefined;
}
// put 166124
Value w19638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112556 = get(self, NM(790), SITE(179400)); Value y_112557 = get(get(self, NM(150), SITE(179401)), NM(8), SITE(179402)); Value q2_112558 = ({ const Value t272332 = self; invoke(t272332, NM(732), SITE(179403), nullptr, uint32_t(0)); });
(void)({ const Value t272335 = (less(y_112557, Value(0.0), 0) ? Value((num(y_112557) / 2.4)) : ({ const Value t272333 = get(T6_112556, NM(1512), SITE(179404)); ({ const Value t272334[] = {Value((num(y_112557) / G.LANE_288)), q2_112558}; invoke(t272333, NM(143), SITE(179405), t272334, uint32_t(2)); }); })); set(T6_112556, NM(143), t272335, SITE(179406)); t272335; });
(void)({ const double t272336 = 0.0; set(T6_112556, NM(1583), Value(t272336), SITE(179407)); t272336; });
(void)({ const Value t272337 = get(get(self, NM(150), SITE(179408)), NM(851), SITE(179409)); set(T6_112556, NM(3012), t272337, SITE(179410)); t272337; });
(void)({ const double t272338 = 0.0; set(T6_112556, NM(1930), Value(t272338), SITE(179411)); t272338; });
(void)({ const Value t272339 = null; set(T6_112556, NM(1634), t272339, SITE(179412)); t272339; });
return undefined;
}
// wedge2 167819
Value w19792(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_113137 = c.fn->held_()[0]; const Value soft9_113162 = c.fn->held_()[1];  Value X_113303 = c[0]; Value y2_113304 = c[1]; 
return f19789((truthy(get(self, NM(1257), SITE(183012))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_113303, y2_113304, x_113137, soft9_113162);
}
// function 168280
Value w19837(const Call& c) { (void)c;     Value q2_113469 = c[0]; 
return get(q2_113469, NM(140), SITE(183251));
}
// get 169021
Value w19916(const Call& c) { (void)c;      
return ({ const Value t276639 = ({ Value t276636; t276636 = ({ const Value t276637 = global(NM(2651), SITE(183999)); const Value t276638 = get(t276637, NM(4270), SITE(184000)); if (t276638.none()) goto L276635; call(t276638, t276637, nullptr, uint32_t(0)); }); L276635: t276636; }); truthy(t276639) ? t276639 : Value(array()); });
}
// test 169331
Value w19956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277026 = Value(array()); set(self, NM(1984), t277026, SITE(184359)); t277026; });
(void)({ const Value t277027 = self; ({ const Value t277028[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t277027, NM(1070), SITE(184360), t277028, uint32_t(3)); }); });
(void)({ const Value t277029 = self; ({ const Value t277030[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t277029, NM(1070), SITE(184361), t277030, uint32_t(4)); }); });
(void)({ const Value t277031 = self; ({ const Value t277032[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t277031, NM(1070), SITE(184362), t277032, uint32_t(4)); }); });
(void)({ const Value t277033 = self; ({ const Value t277034[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t277033, NM(1070), SITE(184363), t277034, uint32_t(4)); }); });
{ double i_113936 = 0.0;
for (; (i_113936 < 9.0); (i_113936 = (i_113936 + 1.0))) {
(void)({ const Value t277036 = self; ({ const Value t277037[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_113936 * 75.0)))}; invoke(t277036, NM(1070), SITE(184364), t277037, uint32_t(4)); }); });
} }
return undefined;
}
// constructor 170112
Value w19997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114187 = c[0]; 
Value seed2_114188 = ({ const Value t277851 = ({ const Value t277850 = get(o_114187, NM(492), SITE(185188)); !t277850.none() ? t277850 : Value(1.0); }); set(self, NM(492), t277851, SITE(185189)); t277851; });
Box* n3_114189 = box(Value(0.0));
(void)({ const Value t277852 = Value(function(w19998, "", 0, {seed2_114188, Value(reinterpret_cast<uint64_t>(n3_114189), 0)}, 2)); set(self, NM(61), t277852, SITE(185190)); t277852; });
(void)({ const double t277855 = double(i32(num(({ const Value t277853[] = {({ const Value t277854 = get(o_114187, NM(702), SITE(185191)); !t277854.none() ? t277854 : Value(1.0); }), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t277853, uint32_t(3)); }))) | i32(0.0)); set(self, NM(702), Value(t277855), SITE(185192)); t277855; });
(void)({ const Value t277858 = ({ const Value t277857 = get(o_114187, NM(3879), SITE(185193)); !t277857.none() ? t277857 : ({ Value t277856 = G.DAMAGE2_5637; element(t277856, get(self, NM(702), SITE(185194))); }); }); set(self, NM(3879), t277858, SITE(185195)); t277858; });
Value X_114190 = ({ const Value t277860 = ({ const Value t277859[] = {get(o_114187, NM(1830), SITE(185196)), get(o_114187, NM(500), SITE(185197)), made(SHAPE(2782), {get(o_114187, NM(2019), SITE(185198))})}; construct(G.Track2_5609, t277859, uint32_t(3)); }); set(self, NM(1556), t277860, SITE(185199)); t277860; });
(void)({ const Value t277861 = get(o_114187, NM(1830), SITE(185200)); set(self, NM(1830), t277861, SITE(185201)); t277861; });
Value L5_114191 = ({ const Value t277863 = ({ const Value t277862 = get(o_114187, NM(2597), SITE(185202)); truthy(t277862) ? t277862 : null; }); set(self, NM(2597), t277863, SITE(185203)); t277863; }); bool fed_114192 = (!!truthy(L5_114191) && !truthy(get(L5_114191, NM(2415), SITE(185204))));
Value q2_114193 = f5444(get(get(o_114187, NM(1137), SITE(185205)), NM(495), SITE(185206))); Value kg_114194 = ({ const Value t277868 = ({ const Value t277867 = get(get(o_114187, NM(1137), SITE(185207)), NM(2010), SITE(185208)); truthy(t277867) ? t277867 : ({ Value t277865; t277865 = ({ const Value t277866 = q2_114193; if (t277866.none()) goto L277864; get(t277866, NM(2010), SITE(185209)); }); L277864: t277865; }); }); truthy(t277868) ? t277868 : Value(1400.0); }); double count_114195 = double(i32(num(({ const Value t277869[] = {({ const Value t277870 = get(o_114187, NM(2166), SITE(185210)); !t277870.none() ? t277870 : Value(3.0); }), Value((truthy(L5_114191) ? 0.0 : 1.0)), Value(5.0)}; call(G.clamp4_264, undefined, t277869, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t277875 = ({ const Value t277874 = get(o_114187, NM(2589), SITE(185211)); truthy(t277874) ? t277874 : ({ Value t277871 = made(SHAPE(2783), {get(get(o_114187, NM(1137), SITE(185212)), NM(495), SITE(185213)), kg_114194, get(get(o_114187, NM(1137), SITE(185214)), NM(449), SITE(185215)), get(get(o_114187, NM(1137), SITE(185216)), NM(502), SITE(185217))}); Value t277872 = get(o_114187, NM(1508), SITE(185218)); Value t277873 = get(self, NM(702), SITE(185219)); f5447(t277871, X_114190, t277872, count_114195, t277873, get(self, NM(61), SITE(185220))); }); }); set(self, NM(2589), t277875, SITE(185221)); t277875; });
(void)({ const Value t277878 = (truthy(L5_114191) ? ({ const Value t277876 = get(o_114187, NM(200), SITE(185222)); ({ const Value t277877[] = {Value(function(w19999, "", 1, {X_114190}, 2))}; invoke(t277876, NM(16), SITE(185223), t277877, uint32_t(1)); }); }) : Value(array())); set(self, NM(200), t277878, SITE(185224)); t277878; });
(void)({ const Value t277881 = (fed_114192 ? ({ const Value t277879 = get(self, NM(2589), SITE(185225)); ({ const Value t277880[] = {Value(function(w20000, "", 1, {X_114190}, 2))}; invoke(t277879, NM(16), SITE(185226), t277880, uint32_t(1)); }); }) : Value(array())); set(self, NM(3913), t277881, SITE(185227)); t277881; });
(void)({ const Value t277885 = (fed_114192 ? ({ const Value t277882 = get(self, NM(3913), SITE(185228)); invoke(t277882, NM(74), SITE(185229), nullptr, uint32_t(0)); }) : ({ const Value t277883 = get(self, NM(2589), SITE(185230)); ({ const Value t277884[] = {Value(function(w20001, "", 1, {X_114190, self}, 2))}; invoke(t277883, NM(16), SITE(185231), t277884, uint32_t(1)); }); })); set(self, NM(2166), t277885, SITE(185232)); t277885; });
if (truthy(({ const Value t277886 = L5_114191; !truthy(t277886) ? t277886 : Value(!fed_114192); }))) {
(void)({ const Value t277887 = get(self, NM(2166), SITE(185233)); ({ const Value t277888[] = {Value(function(w20002, "", 2, {}, 2))}; invoke(t277887, NM(21), SITE(185234), t277888, uint32_t(1)); }); });
}
Value of4_114196 = add(({ Value t277889 = lengthOf(get(self, NM(2166), SITE(185235)), SITE(185236)); add(t277889, lengthOf(get(self, NM(200), SITE(185237)), SITE(185238))); }), Value(1.0));
Value me_114197 = ({ const Value t277904 = made(SHAPE(2784), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t277893 = ({ Value t277891; t277891 = ({ const Value t277892 = q2_114193; if (t277892.none()) goto L277890; get(t277892, NM(85), SITE(185239)); }); L277890: t277891; }); truthy(t277893) ? t277893 : Value(4.5); }), ({ const Value t277897 = ({ Value t277895; t277895 = ({ const Value t277896 = q2_114193; if (t277896.none()) goto L277894; get(t277896, NM(62), SITE(185240)); }); L277894: t277895; }); truthy(t277897) ? t277897 : Value(1.84); }), kg_114194, Value(100.0), Value(true), Value(true), G.NONE10_5646, null, TX(2624), ({ const Value t277902 = ({ const Value t277901 = get(get(o_114187, NM(1137), SITE(185241)), NM(91), SITE(185242)); truthy(t277901) ? t277901 : ({ Value t277899; t277899 = ({ const Value t277900 = q2_114193; if (t277900.none()) goto L277898; get(t277900, NM(91), SITE(185243)); }); L277898: t277899; }); }); truthy(t277902) ? t277902 : TX(2); }), get(get(o_114187, NM(1137), SITE(185244)), NM(495), SITE(185245)), ({ const Value t277903[] = {get(get(o_114187, NM(1137), SITE(185246)), NM(495), SITE(185247))}; call(G.softOf_5265, undefined, t277903, uint32_t(1)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1062), t277904, SITE(185248)); t277904; });
(void)({ const Value t277907 = (truthy(L5_114191) ? ({ Arr* t277905 = array(3); t277905->push(me_114197); spread(t277905, get(self, NM(200), SITE(185249))); spread(t277905, get(self, NM(2166), SITE(185250))); Value{t277905}; }) : ({ Arr* t277906 = array(2); t277906->push(me_114197); spread(t277906, get(self, NM(2166), SITE(185251))); Value{t277906}; })); set(self, NM(3902), t277907, SITE(185252)); t277907; });
if (truthy(L5_114191)) {
(void)({ const Value t277908 = get(L5_114191, NM(1283), SITE(185253)); set(me_114197, NM(1283), t277908, SITE(185254)); t277908; });
}
for (Walk t277909(get(self, NM(3902), SITE(185255))); t277909.next();) { Value b_114209 = t277909.now();
(void)({ const Value t277911 = ({ Value t277910 = G.DEAREST_5636; element(t277910, get(self, NM(702), SITE(185256))); }); set(b_114209, NM(3), t277911, SITE(185257)); t277911; });
}
if (truthy(q2_114193)) {
(void)({ const Value t277912 = f5445(q2_114193, X_114190, Value(0.87), Value(0.7), kg_114194, get(X_114190, NM(2019), SITE(185258)), undefined); set(me_114197, NM(142), t277912, SITE(185259)); t277912; });
} else {
(void)({ const Value t277916 = ({ const Value t277914 = ({ const Value t277913[] = {add(get(X_114190, NM(126), SITE(185260)), Value(2.0))}; construct(global(NM(205), SITE(185261)), t277913, uint32_t(1)); }); ({ const Value t277915[] = {Value(999.0)}; invoke(t277914, NM(204), SITE(185262), t277915, uint32_t(1)); }); }); set(me_114197, NM(142), t277916, SITE(185263)); t277916; });
}
double slot_114198 = double(i32(num(({ const Value t277917[] = {({ const Value t277918 = get(o_114187, NM(1747), SITE(185264)); !t277918.none() ? t277918 : Value(2.0); }), Value(0.0), Value((num(of4_114196) - 1.0))}; call(G.clamp4_264, undefined, t277917, uint32_t(3)); }))) | i32(0.0)); double longest2_114199 = num(({ const Value t277919 = global(NM(14), SITE(185265)); ({ Arr* t277920 = array(1); spread(t277920, ({ const Value t277921 = get(self, NM(3902), SITE(185266)); ({ const Value t277922[] = {Value(function(w20003, "", 1, {}, 2))}; invoke(t277921, NM(16), SITE(185267), t277922, uint32_t(1)); }); })); const Value t277920r = invoke(t277919, NM(130), SITE(185268), t277920->a, uint32_t(t277920->n)); keep(t277920); t277920r; }); }));
double p_114200 = 0.0;
Value taken2_114201 = (truthy(L5_114191) ? ({ const Value t277923 = get(o_114187, NM(200), SITE(185269)); ({ const Value t277924[] = {Value(function(w20004, "", 1, {}, 2))}; invoke(t277923, NM(16), SITE(185270), t277924, uint32_t(1)); }); }) : null);
for (Walk t277925(get(self, NM(2166), SITE(185271))); t277925.next();) { Value b_114212 = t277925.now();
{
while (truthy(({ const bool t277930 = (p_114200 == slot_114198); t277930 ? Value(t277930) : ({ Value t277927; t277927 = ({ const Value t277928 = taken2_114201; if (t277928.none()) goto L277926; ({ const Value t277929[] = {Value(p_114200)}; invoke(t277928, NM(443), SITE(185272), t277929, uint32_t(1)); }); }); L277926: t277927; }); }))) {
(p_114200 = (p_114200 + 1.0));
}
(void)({ const Value t277931 = self; ({ const Value t277932[] = {b_114212, Value(({ const double t277933 = p_114200; p_114200 = (t277933 + 1.0); t277933; })), Value(longest2_114199)}; invoke(t277931, NM(875), SITE(185273), t277932, uint32_t(3)); }); });
}
}
(void)({ const Value t277934 = get(self, NM(200), SITE(185274)); ({ const Value t277935[] = {Value(function(w20005, "", 2, {taken2_114201, Value(longest2_114199), self}, 2))}; invoke(t277934, NM(21), SITE(185275), t277935, uint32_t(1)); }); });
(void)({ const Value t277936 = self; ({ const Value t277937[] = {me_114197, Value(slot_114198), Value(longest2_114199)}; invoke(t277936, NM(875), SITE(185276), t277937, uint32_t(3)); }); });
(void)({ const Value t277938 = made(SHAPE(2541), {get(me_114197, NM(103), SITE(185277)), get(me_114197, NM(8), SITE(185278))}); set(self, NM(1136), t277938, SITE(185279)); t277938; });
(void)({ const Value t277939 = get(me_114197, NM(8), SITE(185280)); set(self, NM(1164), t277939, SITE(185281)); t277939; });
(void)({ const Value t277941 = ({ const Value t277940[] = {X_114190, get(self, NM(702), SITE(185282)), seed2_114188, made(SHAPE(2785), {get(o_114187, NM(87), SITE(185283)), get(o_114187, NM(65), SITE(185284)), get(o_114187, NM(1117), SITE(185285))})}; construct((fed_114192 ? G.FedOthers_5634 : G.Others2_5621), t277940, uint32_t(4)); }); set(self, NM(1186), t277941, SITE(185286)); t277941; });
(void)({ const Value t277944 = ({ const Value t277942[] = {Value((std::ceil(({ Value t277943 = get(X_114190, NM(85), SITE(185287)); (num(t277943) / G.MARK3_5639); })) + 1.0))}; construct(global(NM(213), SITE(185288)), t277942, uint32_t(1)); }); set(self, NM(1579), t277944, SITE(185289)); t277944; });
(void)({ const double t277945 = 0.0; set(self, NM(986), Value(t277945), SITE(185290)); t277945; });
(void)({ const double t277952 = ({ Value t277951 = ({ const Value t277949 = ({ Value t277947; t277947 = ({ const Value t277948 = q2_114193; if (t277948.none()) goto L277946; get(t277948, NM(13), SITE(185291)); }); L277946: t277947; }); truthy(t277949) ? t277949 : Value(60.0); }); (num(t277951) * Jcbrt(num(({ const Value t277950 = get(get(o_114187, NM(1137), SITE(185292)), NM(449), SITE(185293)); truthy(t277950) ? t277950 : Value(1.0); })))); }); set(self, NM(2071), Value(t277952), SITE(185294)); t277952; });
(void)({ const double t277953 = 1.0; set(self, NM(2348), Value(t277953), SITE(185295)); t277953; });
(void)({ const double t277954 = 0.0; set(self, NM(1592), Value(t277954), SITE(185296)); t277954; });
(void)({ const double t277955 = G.START4_5643; set(self, NM(735), Value(t277955), SITE(185297)); t277955; });
(void)({ const Value t277956 = Value(array()); set(self, NM(292), t277956, SITE(185298)); t277956; });
(void)({ const double t277957 = 0.0; set(self, NM(126), Value(t277957), SITE(185299)); t277957; });
(void)({ const bool t277958 = false; set(self, NM(1127), Value(t277958), SITE(185300)); t277958; });
(void)({ const double t277959 = 0.0; set(self, NM(780), Value(t277959), SITE(185301)); t277959; });
(void)({ const double t277960 = 0.0; set(self, NM(2212), Value(t277960), SITE(185302)); t277960; });
(void)({ const double t277962 = (0.5 + (2.1 * num(({ const Value t277961 = self; invoke(t277961, NM(61), SITE(185303), nullptr, uint32_t(0)); })))); set(self, NM(761), Value(t277962), SITE(185304)); t277962; });
(void)({ const Value t277963 = made(SHAPE(2786), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), G.NONE10_5646}); set(self, NM(1070), t277963, SITE(185305)); t277963; });
(void)({ const Value t277964 = null; set(self, NM(440), t277964, SITE(185306)); t277964; });
(void)({ const double t277965 = 0.0; set(self, NM(4295), Value(t277965), SITE(185307)); t277965; });
(void)({ const Value t277967 = ({ const Value t277966 = get(self, NM(3902), SITE(185308)); invoke(t277966, NM(74), SITE(185309), nullptr, uint32_t(0)); }); set(self, NM(3732), t277967, SITE(185310)); t277967; });
(void)({ const bool t277968 = false; set(self, NM(446), Value(t277968), SITE(185311)); t277968; });
(void)({ const double t277969 = 0.0; set(self, NM(3186), Value(t277969), SITE(185312)); t277969; });
(void)({ const Value t277983 = (fed_114192 ? ({ const Value t277970 = get(self, NM(2589), SITE(185313)); ({ const Value t277971[] = {Value(function(w20006, "", 1, {}, 2))}; invoke(t277970, NM(16), SITE(185314), t277971, uint32_t(1)); }); }) : ({ Value t277980 = ({ const Value t277972 = get(self, NM(2589), SITE(185315)); ({ const Value t277973[] = {Value(function(w20007, "", 1, {}, 2))}; invoke(t277972, NM(16), SITE(185316), t277973, uint32_t(1)); }); }); Value t277981 = ({ const Value t277977 = ({ const Value t277976 = get(get(o_114187, NM(1137), SITE(185317)), NM(1223), SITE(185318)); truthy(t277976) ? t277976 : ({ const Value t277974[] = {({ const Value t277975[] = {get(get(o_114187, NM(1137), SITE(185319)), NM(495), SITE(185320))}; call(G.bodyOf_127, undefined, t277975, uint32_t(1)); })}; call(G.worn_383, undefined, t277974, uint32_t(1)); }); }); truthy(t277977) ? t277977 : element(G.PLAIN2_376, 13.0); }); Value t277982 = get(self, NM(61), SITE(185321)); f5534(t277980, t277981, t277982, (truthy(L5_114191) ? ({ const Value t277978 = get(o_114187, NM(200), SITE(185322)); ({ const Value t277979[] = {Value(function(w20008, "", 1, {}, 2))}; invoke(t277978, NM(16), SITE(185323), t277979, uint32_t(1)); }); }) : null)); })); set(self, NM(984), t277983, SITE(185324)); t277983; });
(void)({ const Value t277984 = made(SHAPE(2787), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(148), t277984, SITE(185325)); t277984; });
Value wears2_114202 = Value(function(w20009, "wears2", 1, {self}, 2)); Value row9_114203 = Value(function(w20010, "row9", 1, {wears2_114202, self}, 2));
(void)({ const Value t277987 = made(SHAPE(2788), {TX(2396), Value(false), Value(0.0), Value(0.0), Value((slot_114198 + 1.0)), of4_114196, get(X_114190, NM(85), SITE(185326)), null, null, Value(100.0), Value(false), Value(0.0), made(SHAPE(2789), {Value(0.0), Value(1.0), Value(0.0), Value(false)}), G.NONE10_5646, ({ const Value t277985 = get(self, NM(3902), SITE(185327)); ({ const Value t277986[] = {row9_114203}; invoke(t277985, NM(16), SITE(185328), t277986, uint32_t(1)); }); }), get(get(self, NM(1186), SITE(185329)), NM(117), SITE(185330)), null}); set(self, NM(219), t277987, SITE(185331)); t277987; });
(void)({ const Value t277988 = made(SHAPE(2790), {G.NONE10_5646, Value(0.0), Value(0.0)}); set(self, NM(60), t277988, SITE(185332)); t277988; });
(void)({ const Value t277989 = made(SHAPE(2790), {G.NONE10_5646, Value(0.0), Value(0.0)}); set(self, NM(129), t277989, SITE(185333)); t277989; });
(void)({ const Value t277990 = Value(function(w20011, "", 5, {self}, 2)); set(self, NM(4297), t277990, SITE(185334)); t277990; });
(void)({ const Value t277991 = self; invoke(t277991, NM(1694), SITE(185335), nullptr, uint32_t(0)); });
return self;
}
// wears2 170168
Value w20009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_114218 = c[0]; 
return (truthy(get(b_114218, NM(1606), SITE(185349))) ? get(b_114218, NM(1223), SITE(185345)) : ({ Value t278001 = get(self, NM(984), SITE(185346)); element(t278001, ({ const Value t277999 = get(self, NM(2166), SITE(185347)); ({ const Value t278000[] = {b_114218}; invoke(t277999, NM(229), SITE(185348), t278000, uint32_t(1)); }); })); }));
}
// know 171123
Value w20050(const Call& c) { (void)c;     Value x_114379 = c[0]; 
return Value(!!truthy(get(get(x_114379, NM(116), SITE(186012)), NM(2214), SITE(186013))));
}
// tease 171282
Value w20095(const Call& c) { (void)c;      
return TX(15093);
}
// log 171570
Value w20190(const Call& c) { Globals& G = *now_; (void)c;     Value x_114503 = c[0]; Value k_114504 = c[1]; 
return (equal(k_114504, TX(15435)) ? glue({TX(15447), G.FOOT4_5663, TX(15448)}) : TX(15449));
}
// act 171593
Value w20197(const Call& c) { (void)c;     Value x_114508 = c[0]; Value k_114509 = c[1]; 
if (equal(k_114509, TX(15469))) {
(void)({ Value t278585 = get(x_114508, NM(116), SITE(186135)); ({ const double t278584 = ({ const double t278583 = 1.0; set(get(x_114508, NM(116), SITE(186133)), NM(4304), Value(t278583), SITE(186134)); t278583; }); set(t278585, NM(2214), Value(t278584), SITE(186136)); t278584; }); });
}
(void)({ const Value t278586 = k_114509; set(get(x_114508, NM(116), SITE(186137)), NM(4307), t278586, SITE(186138)); t278586; });
return undefined;
}
// lines 171702
Value w20226(const Call& c) { (void)c;     Value x_114538 = c[0]; 
return listed({listed({TX(2649), TX(15599), TX(15600)}), listed({TX(2649), TX(15601), TX(15602)}), listed({TX(2), TX(15603)}), listed({TX(2), TX(15604)}), listed({TX(14952), TX(15605), TX(15606)}), listed({TX(15607), TX(15608), TX(15606)}), listed({TX(3642), TX(15609), TX(15610)}), listed({TX(248), TX(15611)}), listed({TX(2), TX(15612)}), listed({TX(15120), TX(15613), TX(15614)}), listed({TX(15116), TX(15615), TX(4391)}), listed({TX(248), TX(15616), TX(3249)}), listed({TX(2), TX(15617), TX(15618)}), listed({TX(248), TX(15619)}), listed({TX(2650), TX(15620), TX(15621)}), listed({TX(2651), TX(15622), TX(3248)}), listed({TX(2651), TX(15623), TX(3248)}), listed({TX(2), TX(15624)}), listed({TX(248), TX(15616), TX(15625)}), listed({TX(14952), TX(15626), TX(15627)})});
}
// sum3 172501
Value w20345(const Call& c) { (void)c;     Value a2_114665 = c[0]; 
return ({ const Value t278718 = a2_114665; ({ const Value t278719[] = {Value(function(w20346, "", 2, {}, 2)), Value(0.0)}; invoke(t278718, NM(132), SITE(186405), t278719, uint32_t(2)); }); });
}
// kindOf8 172618
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value i_114714 = c[0]; 
return ({ const Value t278771 = ({ Value t278769; t278769 = ({ const Value t278770 = element(G.CARS6_5720, i_114714); if (t278770.none()) goto L278768; get(t278770, NM(83), SITE(186421)); }); L278768: t278769; }); truthy(t278771) ? t278771 : TX(2743); });
}
// over22 172866
Value w20415(const Call& c) { Globals& G = *now_; (void)c;     Value i_114803 = c[0]; Value dist_114804 = c[1]; Value ground8_114805 = c[2]; 
return (truthy(({ const Value t278927 = ({ const Value t278923 = ground8_114805; !truthy(t278923) ? t278923 : Value(!equal(ground8_114805, TX(3991))); }); !truthy(t278927) ? t278927 : ({ Value t278925; t278925 = ({ const Value t278926 = element(G.T5_5725, i_114803); if (t278926.none()) goto L278924; get(t278926, NM(1189), SITE(186534)); }); L278924: t278925; }); })) ? ({ const Value t278921[] = {get(element(G.T5_5725, i_114803), NM(1189), SITE(186533)), (equal(ground8_114805, TX(14618)) ? TX(52) : ground8_114805), element(G.METRES_5808, dist_114804), made(SHAPE(2814), {(less(i_114803, Value(0.0), 0) ? ({ const Value t278922[] = {i_114803}; call(G.bodyOf_127, undefined, t278922, uint32_t(1)); }) : i_114803), Value(equal(ground8_114805, TX(14618)))})}; call(G.longer_8185, undefined, t278921, uint32_t(4)); }) : Value(1.0));
}
// function 172996
Value w20454(const Call& c) { (void)c;   const Value n3_114888 = c.fn->held_()[0];  Value h4_114889 = c[0]; 
return Value(equal(get(h4_114889, NM(126), SITE(186627)), n3_114888));
}
// function 173446
Value w20544(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115005 = c.fn->held_()[0];  Value c3_115007 = c[0]; 
return ({ const Value t279312 = ({ const Value t279311[] = {s2_115005, c3_115007}; call(G.fit2_5888, undefined, t279311, uint32_t(2)); }); !truthy(t279312) ? t279312 : Value((f5771(c3_115007) > 1200.0)); });
}
// buy 173650
Value w20624(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115092 = c[0]; Value id_115093 = c[1]; 
(void)({ const Value t279515[] = {s2_115092}; call(G.free2_5897, undefined, t279515, uint32_t(1)); });
Value l_115094 = ({ const Value t279516 = get(s2_115092, NM(1310), SITE(186975)); ({ const Value t279517[] = {Value(function(w20625, "", 1, {id_115093}, 2))}; invoke(t279516, NM(208), SITE(186976), t279517, uint32_t(1)); }); });
(void)({ const Value t279518[] = {l_115094, TX(16005)}; call(G.need2_5896, undefined, t279518, uint32_t(2)); });
(void)({ const Value t279519[] = {Value(less(lengthOf(get(s2_115092, NM(1508), SITE(186977)), SITE(186978)), Value(4.0), 0)), TX(16013)}; call(G.need2_5896, undefined, t279519, uint32_t(2)); });
(void)({ const Value t279520[] = {s2_115092, get(l_115094, NM(774), SITE(186979))}; call(G.cash_5899, undefined, t279520, uint32_t(2)); });
(void)f5767(s2_115092, Value((-num(get(l_115094, NM(774), SITE(186980))))), TX(3572));
Value car3_115095 = get(l_115094, NM(1137), SITE(186981));
for (Walk t279521(get(l_115094, NM(2116), SITE(186982))); t279521.next();) { Value f3_115097 = t279521.now();
{
Value x_115098 = ({ const Value t279522 = get(car3_115095, NM(2132), SITE(186983)); ({ const Value t279523[] = {Value(function(w20626, "", 1, {f3_115097}, 2))}; invoke(t279522, NM(208), SITE(186984), t279523, uint32_t(1)); }); });
if (truthy(x_115098)) {
(void)({ const bool t279524 = true; set(x_115098, NM(2116), Value(t279524), SITE(186985)); t279524; });
}
}
}
(void)({ const Value t279525 = get(l_115094, NM(774), SITE(186986)); set(car3_115095, NM(2150), t279525, SITE(186987)); t279525; });
(void)({ const Value t279526 = get(s2_115092, NM(1508), SITE(186988)); ({ const Value t279527[] = {car3_115095}; invoke(t279526, NM(2), SITE(186989), t279527, uint32_t(1)); }); });
(void)({ const Value t279530 = ({ const Value t279528 = get(s2_115092, NM(1310), SITE(186990)); ({ const Value t279529[] = {Value(function(w20627, "", 1, {l_115094}, 2))}; invoke(t279528, NM(70), SITE(186991), t279529, uint32_t(1)); }); }); set(s2_115092, NM(1310), t279530, SITE(186992)); t279530; });
(void)({ Value t279533 = get(s2_115092, NM(2143), SITE(186995)); ({ const Value t279532 = add(({ const Value t279531 = get(get(s2_115092, NM(2143), SITE(186993)), NM(2349), SITE(186994)); truthy(t279531) ? t279531 : Value(0.0); }), Value(1.0)); set(t279533, NM(2349), t279532, SITE(186996)); t279532; }); });
(void)({ const Value t279534[] = {s2_115092, ({ const Value t279535[] = {s2_115092, TX(4890), listed({glue({TX(16014), ({ const Value t279536[] = {get(car3_115095, NM(495), SITE(186997))}; call(G.a_5738, undefined, t279536, uint32_t(1)); }), TX(3448), ({ const Value t279537[] = {get(l_115094, NM(774), SITE(186998))}; call(G.money_5709, undefined, t279537, uint32_t(1)); }), TX(3038), (truthy(({ const Value t279539 = get(l_115094, NM(2116), SITE(187000)); ({ const Value t279540[] = {Value(function(w20628, "", 1, {}, 2))}; invoke(t279539, NM(73), SITE(187001), t279540, uint32_t(1)); }); })) ? TX(16015) : ({ const Value t279538[] = {get(car3_115095, NM(495), SITE(186999)), TX(16016), TX(16017)}; call(G.by2_5737, undefined, t279538, uint32_t(3)); }))}), glue({({ const Value t279541[] = {get(l_115094, NM(774), SITE(187002))}; call(G.money_5709, undefined, t279541, uint32_t(1)); }), TX(16018), ({ const Value t279542[] = {get(car3_115095, NM(495), SITE(187003))}; call(G.a_5738, undefined, t279542, uint32_t(1)); }), TX(2883)}), glue({({ const Value t279543[] = {({ const Value t279544[] = {get(car3_115095, NM(495), SITE(187004))}; call(G.a_5738, undefined, t279544, uint32_t(1)); })}; call(G.cap3_5783, undefined, t279543, uint32_t(1)); }), TX(16019), ({ const Value t279545[] = {get(l_115094, NM(774), SITE(187005))}; call(G.money_5709, undefined, t279545, uint32_t(1)); }), TX(16020), (truthy(get(l_115094, NM(2316), SITE(187006))) ? TX(16021) : TX(16022))})})}; call(G.say3_5718, undefined, t279535, uint32_t(3)); })}; call(G.note_5786, undefined, t279534, uint32_t(2)); });
return undefined;
}
// gain 174680
Value w20743(const Call& c) { (void)c;     Value s2_115409 = c[0]; Value e_115410 = c[1]; Value id_115411 = c[2]; Value p_115412 = c[3]; 
Value l_115413 = ({ Value t280729; t280729 = ({ const Value t280731 = ({ Value t280730 = get(s2_115409, NM(2274), SITE(187902)); element(t280730, get(e_115410, NM(2295), SITE(187903))); }); if (t280731.none()) goto L280728; element(t280731, id_115411); }); L280728: t280729; }); double k_115414 = (std::ceil((num(get(s2_115409, NM(2121), SITE(187904))) / 2.0)) - 1.0);
if (truthy(l_115413)) {
(void)({ const Value t280733 = add(({ const Value t280732 = element(l_115413, k_115414); truthy(t280732) ? t280732 : Value(0.0); }), p_115412); put(l_115413, Value(k_115414), t280733); t280733; });
}
return undefined;
}
// function 175904
Value w20970(const Call& c) { (void)c;   const Value v_115862 = c.fn->held_()[0];  Value l2_115864 = c[0]; 
return Value(equal(get(l2_115864, NM(80), SITE(189757)), v_115862));
}
// HIGH 176211
Value w21016(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_6002);
}
// function 176731
Value w21033(const Call& c) { (void)c;   const Value c2_116018 = c.fn->held_()[0];  Value p_116019 = c[0]; 
return ({ const Value t282966 = p_116019; ({ const Value t282967[] = {Value(0.37), Value(0.28), Value(function(w21034, "", 1, {}, 2)), ({ Value t282969 = ({ const Value t282968 = get(get(c2_116018, NM(103), SITE(190407)), NM(1228), SITE(190408)); !t282968.none() ? t282968 : Value((-0.02)); }); add(t282969, Value((0.003 * std::sin((num(get(c2_116018, NM(174), SITE(190409))) * 2.2))))); })}; invoke(t282966, NM(664), SITE(190410), t282967, uint32_t(4)); }); });
}
// coated 176916
Value w21082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116116 = c[0]; Value V5_116117 = c[1]; Value s2_116118 = c[2]; 
Value q2_116119 = get(s2_116118, NM(1800), SITE(190722)); Value to2_116120 = get(self, NM(1223), SITE(190723)); Value rest5_116121 = ({ Obj* t283238 = object(2); copyInto(t283238, s2_116118); t283238->put(NM(1800), null); Value{t283238}; }); Value M7_116122 = ({ const Value t283243 = get(q2_116119, NM(1054), SITE(190724)); !truthy(t283243) ? t283243 : ({ Value t283240; t283240 = ({ const Value t283241 = x_116116; const Value t283242 = get(t283241, NM(548), SITE(190725)); if (t283242.none()) goto L283239; call(t283242, t283241, nullptr, uint32_t(0)); }); L283239: t283240; }); }); Value k_116123 = get(V5_116117, NM(152), SITE(190726)); Value X_116124 = ({ const Value t283244 = V5_116117; ({ const Value t283245[] = {get(get(self, NM(1245), SITE(190727)), NM(321), SITE(190728))}; invoke(t283244, NM(477), SITE(190729), t283245, uint32_t(1)); }); });
if (truthy(get(q2_116119, NM(1054), SITE(190730)))) {
{
(void)({ const Value t283246 = get(q2_116119, NM(123), SITE(190731)); set(self, NM(1223), t283246, SITE(190732)); t283246; });
(void)({ const Value t283247 = self; ({ const Value t283248[] = {x_116116, V5_116117, rest5_116121}; invoke(t283247, NM(451), SITE(190733), t283248, uint32_t(3)); }); });
(void)({ const Value t283249 = to2_116120; set(self, NM(1223), t283249, SITE(190734)); t283249; });
}
} else {
(void)({ const Value t283250 = self; ({ const Value t283251[] = {x_116116, V5_116117, rest5_116121}; invoke(t283250, NM(451), SITE(190735), t283251, uint32_t(3)); }); });
}
if (truthy(({ const Value t283252 = M7_116122; !truthy(t283252) ? t283252 : lengthOf(get(q2_116119, NM(1054), SITE(190736)), SITE(190737)); }))) {
{
Value W9_116125 = get(get(x_116116, NM(1618), SITE(190738)), NM(29), SITE(190739)); Value H7_116126 = get(get(x_116116, NM(1618), SITE(190740)), NM(42), SITE(190741)); Value page4_116127 = Value(function(w21083, "page4", 1, {W9_116125, H7_116126, M7_116122, self}, 2)); Value a2_116128 = ({ const Value t283253[] = {Value(0.0)}; call(page4_116127, undefined, t283253, uint32_t(1)); }); Value b_116129 = ({ const Value t283254[] = {Value(1.0)}; call(page4_116127, undefined, t283254, uint32_t(1)); });
(void)({ const Value t283255 = self; ({ const Value t283256[] = {a2_116128, V5_116117, rest5_116121}; invoke(t283255, NM(451), SITE(190742), t283256, uint32_t(3)); }); });
(void)({ const Value t283257 = TX(15); set(b_116129, NM(27), t283257, SITE(190743)); t283257; });
(void)({ const double t283258 = 0.34; set(b_116129, NM(30), Value(t283258), SITE(190744)); t283258; });
for (Walk t283259(get(q2_116119, NM(1054), SITE(190745))); t283259.next();) { const Value t283260 = listOf(t283259.now()); Value x02_116132 = element(t283260, 0.0); Value x12_116133 = element(t283260, 1.0); Value y02_116134 = element(t283260, 2.0); Value y12_116135 = element(t283260, 3.0);
{ double n3_116136 = 0.0;
for (; (n3_116136 < 8.0); (n3_116136 = (n3_116136 + 1.0))) {
{
double e_116137 = (((n3_116136 - 5.0) * 0.022) * num(k_116123));
(void)({ const Value t283262 = b_116129; ({ const Value t283263[] = {Value((num(add(X_116124, Value((num(x02_116132) * num(k_116123))))) - e_116137)), Value((({ Value t283264 = get(V5_116117, NM(8), SITE(190746)); (num(t283264) - (num(y12_116135) * num(k_116123))); }) - e_116137)), Value((((num(x12_116133) - num(x02_116132)) * num(k_116123)) + (2.0 * e_116137))), Value((((num(y12_116135) - num(y02_116134)) * num(k_116123)) + (2.0 * e_116137)))}; invoke(t283262, NM(46), SITE(190747), t283263, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t283265 = a2_116128; ({ const Value t283266[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283265, NM(118), SITE(190748), t283266, uint32_t(6)); }); });
(void)({ const Value t283267 = TX(2068); set(a2_116128, NM(517), t283267, SITE(190749)); t283267; });
(void)({ const Value t283268 = a2_116128; ({ const Value t283269[] = {get(b_116129, NM(1618), SITE(190750)), Value(0.0), Value(0.0)}; invoke(t283268, NM(47), SITE(190751), t283269, uint32_t(3)); }); });
(void)({ const Value t283270 = x_116116; invoke(t283270, NM(35), SITE(190752), nullptr, uint32_t(0)); });
(void)({ const Value t283271 = x_116116; ({ const Value t283272[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283271, NM(118), SITE(190753), t283272, uint32_t(6)); }); });
(void)({ const Value t283273 = x_116116; ({ const Value t283274[] = {get(a2_116128, NM(1618), SITE(190754)), Value(0.0), Value(0.0)}; invoke(t283273, NM(47), SITE(190755), t283274, uint32_t(3)); }); });
(void)({ const Value t283275 = x_116116; invoke(t283275, NM(40), SITE(190756), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_116119, NM(1063), SITE(190757)))) {
(void)({ const Value t283276 = self; ({ const Value t283277[] = {x_116116, V5_116117, get(q2_116119, NM(1063), SITE(190758))}; invoke(t283276, NM(1063), SITE(190759), t283277, uint32_t(3)); }); });
}
return undefined;
}
// DIM 177427
Value w21150(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_6063;
}
// extras 177439
Value w21162(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_8341;
}
// function 177505
Value w21190(const Call& c) { (void)c;   const Value x_116352 = c.fn->held_()[0]; const Value pull2_116354 = c.fn->held_()[1];  Value p_116355 = c[0]; 
(void)({ const Value t283743 = p_116355; ({ const Value t283744[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t283743, NM(239), SITE(191183), t283744, uint32_t(3)); }); });
for (Walk t283745(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t283745.next();) { const Value t283746 = listOf(t283745.now()); Value a2_116356 = element(t283746, 0.0); Value r4_116357 = element(t283746, 1.0);
(void)({ const Value t283747 = p_116355; ({ const Value t283748[] = {({ Value t283749 = add(x_116352, a2_116356); add(t283749, Value((0.012 * num(pull2_116354)))); }), Value(0.0), Value(function(w21191, "", 1, {}, 2)), add(r4_116357, Value((0.05 * num(pull2_116354))))}; invoke(t283747, NM(664), SITE(191184), t283748, uint32_t(4)); }); });
}
return undefined;
}
// function 178271
Value w21265(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116562 = c.fn->held_()[0];  Value p2_116568 = c[0]; 
(void)({ const Value t284372[] = {p2_116568, made(SHAPE(927), {get(c2_116562, NM(174), SITE(191589))})}; call(G.mouse_2457, undefined, t284372, uint32_t(2)); });
(void)({ const Value t284373 = p2_116568; ({ const Value t284374[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4568), TX(4296), Value(0.003)}; invoke(t284373, NM(61), SITE(191590), t284374, uint32_t(7)); }); });
return undefined;
}
// key4 178327
Value w21275(const Call& c) { (void)c;     Value s2_116615 = c[0]; 
return ({ const Value t284435 = listed({get(s2_116615, NM(294), SITE(191637)), get(s2_116615, NM(3448), SITE(191638)), get(s2_116615, NM(2424), SITE(191639)), get(s2_116615, NM(137), SITE(191640)), get(s2_116615, NM(2248), SITE(191641)), get(s2_116615, NM(2425), SITE(191642)), get(s2_116615, NM(167), SITE(191643))}); invoke(t284435, NM(17), SITE(191644), nullptr, uint32_t(0)); });
}
// function 179147
Value w21416(const Call& c) { (void)c;   const Value n3_116852 = c.fn->held_()[0]; const double pk_116856 = num(c.fn->held_()[1]); const double u_116854 = num(c.fn->held_()[2]); const Value z_116853 = c.fn->held_()[3];  Value p_116857 = c[0]; 
return ({ const Value t285071 = p_116857; ({ const Value t285072[] = {Value(0.0), Value(0.0), Value(function(w21417, "", 1, {n3_116852, Value(pk_116856)}, 2)), Value(0.0), ((std::cos(u_116854) > 0.0) ? z_116853 : Value((-num(z_116853)))), z_116853}; invoke(t285071, NM(664), SITE(192165), t285072, uint32_t(6)); }); });
}
// function 179806
Value w21474(const Call& c) { (void)c;     const Value t285589 = listOf(c[0]); Value k_117010 = element(t285589, 0.0); const Value t285590 = listOf(element(t285589, 1.0)); Value l_117011 = element(t285590, 0.0); Value f3_117012 = element(t285590, 1.0); 
return listed({add(TX(17065), k_117010), listed({l_117011, Value(function(w21475, "", 1, {f3_117012}, 2))})});
}
// function 179806
Value w21475(const Call& c) { (void)c;   const Value f3_117012 = c.fn->held_()[0];  Value c2_117013 = c[0]; 
if (truthy(get(get(c2_117013, NM(876), SITE(192471)), NM(143), SITE(192472)))) {
(void)({ const Value t285591[] = {c2_117013}; call(f3_117012, undefined, t285591, uint32_t(1)); });
}
return undefined;
}
// play 180726
Value w21663(const Call& c) { (void)c;   const Value d_117492 = c.fn->held_()[0];  Value c2_117493 = c[0]; 
return f6454(c2_117493, d_117492);
}
// function 181015
Value w21691(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117567 = c.fn->held_()[0];  Value p2_117568 = c[0]; 
(void)({ const Value t287080 = p2_117568; ({ const Value t287081[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(12236), G.INK14_6194, Value(0.004)}; invoke(t287080, NM(549), SITE(193444), t287081, uint32_t(7)); }); });
(void)({ const Value t287082 = p2_117568; ({ const Value t287083[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(17227), Value(0.0)}; invoke(t287082, NM(549), SITE(193445), t287083, uint32_t(6)); }); });
{ double n3_117569 = 0.0;
for (; (n3_117569 < 2.0); (n3_117569 = (n3_117569 + 1.0))) {
(void)({ const Value t287085 = p2_117568; ({ const Value t287086[] = {glue({TX(89), Value(((-0.04) + (n3_117569 * 0.03))), TX(17228)}), Value(0.0), glue({TX(17229), Value((0.45 + (0.2 * std::sin(({ double t287087 = (num(t_117567) * 5.0); (t287087 + n3_117569); }))))), TX(22)}), Value(0.006)}; invoke(t287085, NM(550), SITE(193446), t287086, uint32_t(4)); }); });
} }
return undefined;
}
// function 182465
Value w21816(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117911 = c[0]; 
const Value t287789 = c2_117911; needObject(t287789); Value P15_117912 = get(t287789, NM(876), SITE(193999)); Value x_117913 = add(get(get(get(P15_117912, NM(81), SITE(194000)), NM(4392), SITE(194001)), NM(7), SITE(194002)), Value(0.2)); Value w_117914 = ({ const Value t287790[] = {TX(3160), get(P15_117912, NM(715), SITE(194003)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287790, uint32_t(3)); });
(void)({ const Value t287803 = ({ const Value t287801 = ({ const Value t287799 = ({ const Value t287797 = ({ const Value t287795 = ({ const Value t287793 = ({ const Value t287791 = w_117914; ({ const Value t287792[] = {x_117913, Value(1.0)}; invoke(t287791, NM(1127), SITE(194004), t287792, uint32_t(2)); }); }); ({ const Value t287794[] = {Value((-1.0))}; invoke(t287793, NM(169), SITE(194005), t287794, uint32_t(1)); }); }); ({ const Value t287796[] = {TX(1209), Value(1.2), made(SHAPE(1026), {Value(1.0)})}; invoke(t287795, NM(1131), SITE(194006), t287796, uint32_t(3)); }); }); ({ const Value t287798[] = {TX(286), Value(1.8), made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t287797, NM(1131), SITE(194007), t287798, uint32_t(3)); }); }); ({ const Value t287800[] = {TX(1209), Value(1.6)}; invoke(t287799, NM(1131), SITE(194008), t287800, uint32_t(2)); }); }); ({ const Value t287802[] = {get(P15_117912, NM(715), SITE(194009)), Value(1.0)}; invoke(t287801, NM(1127), SITE(194010), t287802, uint32_t(2)); }); }); invoke(t287803, NM(101), SITE(194011), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117914, NM(174), SITE(194012)), listed({listed({Value(3.2), TX(3160), TX(17265)})}), Value(array()), Value(function(w21817, "at", 1, {w_117914}, 2))});
}
// extras 183891
Value w22034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118539 = c[0]; Value where_118540 = c[1]; 
const Value t289934 = c2_118539; needObject(t289934); Value p_118541 = get(t289934, NM(124), SITE(196080)); Value P15_118542 = get(t289934, NM(876), SITE(196081)); Value V5_118543 = get(t289934, NM(789), SITE(196082)); Value X_118544 = get(t289934, NM(477), SITE(196083)); Value s2_118545 = get(t289934, NM(103), SITE(196084)); Value t_118546 = get(t289934, NM(174), SITE(196085)); Value B14_118547 = get(V5_118543, NM(481), SITE(196086)); Value k_118548 = get(V5_118543, NM(152), SITE(196087)); Value at19_118549 = Value(function(w22035, "at19", 3, {p_118541, X_118544, B14_118547, k_118548}, 2));
if (truthy(({ Value t289935 = G.PLACE5_6236; element(t289935, get(self, NM(673), SITE(196088))); }))) {
(void)({ Value t289937; t289937 = ({ const Value t289939 = ({ Value t289938 = G.PLACE5_6236; element(t289938, get(self, NM(673), SITE(196089))); }); const Value t289940 = get(t289939, NM(3808), SITE(196090)); if (t289940.none()) goto L289936; ({ const Value t289941[] = {c2_118539, where_118540, at19_118549}; call(t289940, t289939, t289941, uint32_t(3)); }); }); L289936: t289937; });
} else {
if (equal(get(self, NM(673), SITE(196091)), TX(3158))) {
{
if (equal(where_118540, TX(1531))) {
{
if (truthy(get(s2_118545, NM(1107), SITE(196092)))) {
(void)({ Value t289942 = add(get(get(get(P15_118542, NM(81), SITE(196093)), NM(1565), SITE(196094)), NM(7), SITE(196095)), Value(0.16)); f22035(t289942, Value(0.0), Value(function(w22036, "", 1, {t_118546}, 2)), p_118541, X_118544, B14_118547, k_118548); });
} else {
(void)({ Value t289943 = add(get(get(get(P15_118542, NM(81), SITE(196096)), NM(1565), SITE(196097)), NM(7), SITE(196098)), Value(0.16)); f22035(t289943, Value(0.0), Value(function(w22038, "", 1, {}, 2)), p_118541, X_118544, B14_118547, k_118548); });
}
}
}
if (truthy(({ const bool t289944 = equal(where_118540, TX(132)); !t289944 ? Value(t289944) : get(s2_118545, NM(4414), SITE(196099)); }))) {
{
double u_118558 = Jmod((num(t_118546) * 0.05), 1.0); Value a2_118559 = ({ const Value t289945[] = {add(element(get(P15_118542, NM(648), SITE(196100)), 1.0), Value(0.5)), add(get(P15_118542, NM(595), SITE(196101)), Value(0.3)), Value(u_118558)}; call(G.mix28_6319, undefined, t289945, uint32_t(3)); }); double y_118560 = (0.62 + (0.1 * std::sin((u_118558 * 9.0))));
(void)({ const Value t289946 = p_118541; ({ const Value t289947[] = {({ const Value t289948[] = {a2_118559}; call(X_118544, undefined, t289948, uint32_t(1)); }), ({ Value t289949 = get(V5_118543, NM(8), SITE(196102)); add(t289949, Value((y_118560 * num(k_118548)))); }), Value(function(w22040, "", 1, {t_118546}, 2))}; invoke(t289946, NM(81), SITE(196103), t289947, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t289950 = equal(where_118540, TX(132)); !t289950 ? Value(t289950) : get(s2_118545, NM(607), SITE(196104)); }))) {
(void)({ const Value t289951 = p_118541; ({ const Value t289952[] = {({ const Value t289953[] = {add(get(P15_118542, NM(715), SITE(196105)), Value(0.7))}; call(X_118544, undefined, t289953, uint32_t(1)); }), get(V5_118543, NM(8), SITE(196106)), Value(function(w22041, "", 1, {t_118546}, 2))}; invoke(t289951, NM(81), SITE(196107), t289952, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_118540, TX(1531))) {
(void)({ Value t289954 = get(get(get(P15_118542, NM(81), SITE(196108)), NM(4392), SITE(196109)), NM(7), SITE(196110)); Value t289955 = get(get(get(P15_118542, NM(81), SITE(196111)), NM(4392), SITE(196112)), NM(8), SITE(196113)); f22035(t289954, t289955, Value(function(w22043, "", 1, {s2_118545}, 2)), p_118541, X_118544, B14_118547, k_118548); });
}
if (truthy(({ const bool t289956 = equal(where_118540, TX(1531)); !t289956 ? Value(t289956) : get(s2_118545, NM(4417), SITE(196114)); }))) {
(void)({ Value t289957 = add(get(P15_118542, NM(254), SITE(196115)), Value(0.6)); f22035(t289957, Value(1.6), Value(function(w22044, "", 1, {}, 2)), p_118541, X_118544, B14_118547, k_118548); });
}
Value w_118565 = get(get(P15_118542, NM(81), SITE(196116)), NM(2407), SITE(196117));
if (truthy(({ const bool t289958 = equal(where_118540, TX(1531)); !t289958 ? Value(t289958) : get(s2_118545, NM(4418), SITE(196118)); }))) {
(void)({ Value t289960 = ({ Value t289959 = get(w_118565, NM(7), SITE(196119)); add(t289959, Value((num(get(w_118565, NM(4), SITE(196120))) * 0.62))); }); Value t289961 = add(get(w_118565, NM(8), SITE(196121)), Value(0.3)); f22035(t289960, t289961, Value(function(w22045, "", 1, {}, 2)), p_118541, X_118544, B14_118547, k_118548); });
}
if (truthy(({ const bool t289962 = equal(where_118540, TX(1531)); !t289962 ? Value(t289962) : get(s2_118545, NM(2926), SITE(196122)); }))) {
(void)({ Value t289964 = ({ Value t289963 = get(w_118565, NM(7), SITE(196123)); add(t289963, Value((num(get(w_118565, NM(4), SITE(196124))) * 0.3))); }); Value t289965 = add(get(w_118565, NM(8), SITE(196125)), Value(0.5)); f22035(t289964, t289965, Value(function(w22046, "", 1, {}, 2)), p_118541, X_118544, B14_118547, k_118548); });
}
if (truthy(({ const Value t289967 = ({ const bool t289966 = equal(where_118540, TX(132)); !t289966 ? Value(t289966) : get(s2_118545, NM(4420), SITE(196126)); }); !truthy(t289967) ? t289967 : Value(!truthy(get(self, NM(617), SITE(196127)))); }))) {
{
double L5_118571 = (({ Value t289968 = get(P15_118542, NM(595), SITE(196128)); (num(t289968) - num(get(P15_118542, NM(12), SITE(196129)))); }) + 1.0); double a2_118572 = ({ double t289969 = (num(get(P15_118542, NM(12), SITE(196130))) - 0.4); (t289969 + Jmod((num(t_118546) * 0.16), L5_118571)); });
(void)({ const Value t289970 = p_118541; ({ const Value t289971[] = {({ const Value t289972[] = {Value(a2_118572)}; call(X_118544, undefined, t289972, uint32_t(1)); }), get(V5_118543, NM(8), SITE(196131)), Value(function(w22047, "", 1, {t_118546}, 2))}; invoke(t289970, NM(81), SITE(196132), t289971, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 184008
Value w22066(const Call& c) { (void)c;   const Value c2_118593 = c.fn->held_()[0];  Value q2_118600 = c[0]; 
return Value(({ Value t290154 = get(q2_118600, NM(495), SITE(196281)); equal(t290154, get(c2_118593, NM(495), SITE(196282))); }));
}
// function 184046
Value w22080(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room9_118627 = c.fn->held_()[0]; const Value next3_118625 = c.fn->held_()[1]; const Value id_118626 = c.fn->held_()[2]; const Value act5_118628 = c.fn->held_()[3]; const Value o_118629 = c.fn->held_()[4];   
(void)({ const Value t290225 = self; ({ const Value t290226[] = {room9_118627}; invoke(t290225, NM(1138), SITE(196354), t290226, uint32_t(1)); }); });
(void)({ Value t290229 = get(self, NM(636), SITE(196361)); ({ const Value t290228 = (truthy(({ const Value t290227 = get(get(self, NM(636), SITE(196357)), NM(221), SITE(196358)); !truthy(t290227) ? t290227 : Value(equal(get(get(self, NM(636), SITE(196359)), NM(673), SITE(196360)), room9_118627)); })) ? get(get(self, NM(636), SITE(196355)), NM(221), SITE(196356)) : null); set(t290229, NM(221), t290228, SITE(196362)); t290228; }); });
if (!truthy(({ const Value t290230 = self; ({ const Value t290231[] = {next3_118625, id_118626, Value(true)}; invoke(t290230, NM(716), SITE(196363), t290231, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t290232 = get(self, NM(636), SITE(196364)); invoke(t290232, NM(451), SITE(196365), nullptr, uint32_t(0)); });
Value c2_118630 = ({ const Value t290233 = get(next3_118625, NM(1508), SITE(196366)); ({ const Value t290234[] = {Value(function(w22081, "", 1, {id_118626}, 2))}; invoke(t290233, NM(208), SITE(196367), t290234, uint32_t(1)); }); }); bool stays2_118631 = (!!truthy(c2_118630) && ({ Value t290237 = get(c2_118630, NM(143), SITE(196368)); less(t290237, ({ double t290236 = ({ double t290235 = (num(get(next3_118625, NM(678), SITE(196369))) - 1.0); (t290235 * G.WEEKS_5703); }); add(Value(t290236), get(next3_118625, NM(2121), SITE(196370))); }), 1); }));
(void)({ const Value t290238 = get(self, NM(636), SITE(196371)); ({ const Value t290239[] = {act5_118628, ({ Obj* t290240 = object(3); copyInto(t290240, o_118629); t290240->put(NM(3090), Value(stays2_118631)); t290240->put(NM(1072), Value(function(w22082, "done", 0, {self}, 2))); Value{t290240}; })}; invoke(t290238, NM(2190), SITE(196372), t290239, uint32_t(2)); }); });
(void)({ const Value t290241 = self; invoke(t290241, NM(2169), SITE(196373), nullptr, uint32_t(0)); });
return undefined;
}
// see2 184313
Value w22129(const Call& c) { (void)c;     Value G22_118768 = c[0]; Value m3_118769 = c[1]; Value t_118770 = c[2]; Value u_118771 = c[3]; 
return made(SHAPE(3039), {listed({Value(function(w22130, "", 1, {G22_118768, m3_118769, u_118771}, 2))}), listed({Value(function(w22131, "", 1, {G22_118768, m3_118769, t_118770}, 2))})});
}
// away 184350
Value w22133(const Call& c) { Globals& G = *now_; (void)c;     Value G22_118775 = c[0]; Value t_118776 = c[1]; 
return Value((truthy(({ const Value t290540[] = {G22_118775}; call(G.pushed2_6354, undefined, t290540, uint32_t(1)); })) ? ({ double t290539 = ((-0.95) * num(({ const Value t290538[] = {Value(Jmin(1.0, (num(t_118776) / 1.2)))}; call(G.ease25_6337, undefined, t290538, uint32_t(1)); }))); (t290539 * Jmax(0.0, (num(t_118776) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_118776)), 2.0))));
}
// ends 184743
Value w22185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t290801 = get(self, NM(617), SITE(196843)); invoke(t290801, NM(1127), SITE(196844), nullptr, uint32_t(0)); });
return undefined;
}
// rng7 184877
Value w22210(const Call& c) { (void)c;     Box* s2_118944 = box(c[0]); 
return Value(function(w22211, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118944), 0)}, 2));
}
// light 185184
Value w22248(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119151 = c[0]; 
return Value(({ Value t291432 = ({ const Value t291431[] = {get(c2_119151, NM(174), SITE(197191)), Value(0.12), Value(0.3)}; call(G.st3_6395, undefined, t291431, uint32_t(3)); }); (num(t291432) * (1.0 - (0.05 * (truthy(get(c2_119151, NM(4429), SITE(197192))) ? 1.0 : 0.0)))); }));
}
// place7 185268
Value w22261(const Call& c) { (void)c;     Value d_119223 = c[0]; 
Box* a2_119224 = box(Value(0.0));
return ({ const Value t291553 = ({ const Value t291551 = get(d_119223, NM(1310), SITE(197254)); ({ const Value t291552[] = {Value(0.0), Value(5.0)}; invoke(t291551, NM(74), SITE(197255), t291552, uint32_t(2)); }); }); ({ const Value t291554[] = {Value(function(w22262, "", 1, {Value(reinterpret_cast<uint64_t>(a2_119224), 0)}, 2))}; invoke(t291553, NM(16), SITE(197256), t291554, uint32_t(1)); }); });
}
// function 185584
Value w22309(const Call& c) { (void)c;   Box* s2_119403 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119403->v = Value(Jmod((num(s2_119403->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// heap5 186436
Value w22399(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L5_119837 = c.fn->held_()[0];  Value s2_119856 = c[0]; Value m3_119857 = c[1]; 
const Value t293395 = listOf(({ const Value t293393 = self; ({ const Value t293394[] = {s2_119856}; invoke(t293393, NM(1803), SITE(198780), t293394, uint32_t(1)); }); })); Value X_119858 = element(t293395, 0.0); Value Y_119859 = element(t293395, 1.0);
(void)({ Value t293397 = get(self, NM(7), SITE(198781)); Value t293398 = add(X_119858, Value(2.0)); Value t293399 = add(Y_119859, Value(3.0)); double t293400 = (0.1 * num(get(L5_119837, NM(152), SITE(198782)))); double t293401 = ({ double t293396 = (0.05 * num(get(L5_119837, NM(152), SITE(198783)))); (t293396 * G.F5_6452); }); Value t293402 = listed({Value(18.0), Value(9.0), Value(4.0)}); f2028(t293397, t293398, t293399, Value(t293400), Value(t293401), t293402, Value((0.5 * Jmin(1.0, (num(m3_119857) / 4.0))))); });
{ Box* i_119860 = box(Value(0.0));
for (bool t293403 = false;; t293403 = true) { if (t293403) { i_119860 = box(i_119860->v); (i_119860->v = Value((num(i_119860->v) + 1.0)));
 } if (!less(i_119860->v, m3_119857, 0)) break;
{
const Value t293405 = listOf(f22398(num(({ double t293404 = (num(s2_119856) * 10.0); add(Value(t293404), i_119860->v); })))); Value r4_119861 = element(t293405, 0.0); Value u_119862 = element(t293405, 1.0); Value v_119863 = element(t293405, 2.0);
if (truthy(({ const bool t293407 = ({ Value t293406 = i_119860->v; less(t293406, Value((num(m3_119857) - 1.0)), 0); }); !t293407 ? Value(t293407) : Value(Jmod(num(i_119860->v), 2.0)); }))) {
continue;
}
(void)({ const Value t293408 = self; ({ const Value t293409[] = {listed({X_119858, Y_119859}), Value((num(i_119860->v) * 0.0011)), Value(function(w22400, "", 1, {u_119862, v_119863, Value(reinterpret_cast<uint64_t>(i_119860), 0), m3_119857, r4_119861, self}, 2))}; invoke(t293408, NM(1301), SITE(198784), t293409, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 186451
Value w22404(const Call& c) { (void)c;   const double w_119844 = num(c.fn->held_()[0]); const double h4_119845 = num(c.fn->held_()[1]); const Value col_119869 = c.fn->held_()[2]; const Value line10_119870 = c.fn->held_()[3];  Value p2_119872 = c[0]; 
(void)({ const Value t293421 = p2_119872; ({ const Value t293422[] = {listed({listed({Value(((-w_119844) / 2.0)), Value((((-h4_119845) / 2.0) + 0.003))}), listed({Value((((-w_119844) / 2.0) + 0.004)), Value(((-h4_119845) / 2.0))}), listed({Value(((w_119844 / 2.0) - 0.003)), Value(((-h4_119845) / 2.0))}), listed({Value((w_119844 / 2.0)), Value((((-h4_119845) / 2.0) + 0.004))}), listed({Value((w_119844 / 2.0)), Value((h4_119845 / 2.0))}), listed({Value(((-w_119844) / 2.0)), Value((h4_119845 / 2.0))})}), col_119869, line10_119870, Value(0.001)}; invoke(t293421, NM(124), SITE(198789), t293422, uint32_t(4)); }); });
return undefined;
}
// function 186776
Value w22456(const Call& c) { Globals& G = *now_; (void)c;   const Value skin4_120032 = c.fn->held_()[0]; const bool oil3_120033 = truthy(c.fn->held_()[1]); const Value cloth4_120030 = c.fn->held_()[2]; const Value cuff2_120031 = c.fn->held_()[3]; const Value a2_120029 = c.fn->held_()[4];  Value p2_120034 = c[0]; 
(void)({ const Value t293728 = p2_120034; ({ const Value t293729[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin4_120032, Value(0.017)}; invoke(t293728, NM(570), SITE(199029), t293729, uint32_t(3)); }); });
(void)({ const Value t293730 = p2_120034; ({ const Value t293731[] = {TX(17726), skin4_120032, G.INK19_6473, Value(0.0018)}; invoke(t293730, NM(550), SITE(199030), t293731, uint32_t(4)); }); });
(void)({ const Value t293732 = p2_120034; ({ const Value t293733[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin4_120032, Value(0.0185)}; invoke(t293732, NM(570), SITE(199031), t293733, uint32_t(3)); }); });
(void)({ const Value t293734 = p2_120034; ({ const Value t293735[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin4_120032, Value(0.017)}; invoke(t293734, NM(117), SITE(199032), t293735, uint32_t(3)); }); });
(void)({ const Value t293736 = p2_120034; ({ const Value t293737[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17727), Value(0.0014)}; invoke(t293736, NM(117), SITE(199033), t293737, uint32_t(3)); }); });
(void)({ const Value t293738 = p2_120034; ({ const Value t293739[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin4_120032, Value(0.0185)}; invoke(t293738, NM(570), SITE(199034), t293739, uint32_t(3)); }); });
(void)({ const Value t293740 = p2_120034; ({ const Value t293741[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin4_120032, Value(0.017)}; invoke(t293740, NM(117), SITE(199035), t293741, uint32_t(3)); }); });
(void)({ const Value t293742 = p2_120034; ({ const Value t293743[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17391), Value(0.0)}; invoke(t293742, NM(549), SITE(199036), t293743, uint32_t(6)); }); });
if (oil3_120033) {
{
(void)({ const Value t293744 = p2_120034; ({ const Value t293745[] = {Value(0.09), Value(0.006), Value(0.006), TX(17728), Value(0.0)}; invoke(t293744, NM(171), SITE(199037), t293745, uint32_t(5)); }); });
(void)({ const Value t293746 = p2_120034; ({ const Value t293747[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17728), Value(0.0)}; invoke(t293746, NM(171), SITE(199038), t293747, uint32_t(5)); }); });
}
}
(void)({ const Value t293748 = p2_120034; ({ const Value t293749[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t293750 = p2_120034; ({ const Value t293751[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(4078)}), listed({Value(1.0), TX(308)})}; invoke(t293750, NM(127), SITE(199039), t293751, uint32_t(6)); }); }), Value(0.0)}; invoke(t293748, NM(124), SITE(199040), t293749, uint32_t(3)); }); });
(void)({ const Value t293752 = p2_120034; ({ const Value t293753[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_120030, G.INK19_6473, Value(0.002)}; invoke(t293752, NM(124), SITE(199041), t293753, uint32_t(4)); }); });
(void)({ const Value t293754 = p2_120034; ({ const Value t293755[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17729), Value(0.0)}; invoke(t293754, NM(124), SITE(199042), t293755, uint32_t(3)); }); });
for (Walk t293756(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t293756.next();) { const Value t293757 = listOf(t293756.now()); Value u_120035 = element(t293757, 0.0); Value h4_120036 = element(t293757, 1.0);
(void)({ const Value t293758 = p2_120034; ({ const Value t293759[] = {listed({listed({u_120035, h4_120036}), listed({add(u_120035, Value(0.022)), Value((num(h4_120036) - 0.032))})}), TX(17730), Value(0.002)}; invoke(t293758, NM(117), SITE(199043), t293759, uint32_t(3)); }); });
}
(void)({ const Value t293760 = p2_120034; ({ const Value t293761[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_120031, G.INK19_6473, Value(0.005), Value(0.0018)}; invoke(t293760, NM(61), SITE(199044), t293761, uint32_t(8)); }); });
if (equal(get(a2_120029, NM(425), SITE(199045)), TX(3353))) {
(void)({ const Value t293762 = p2_120034; ({ const Value t293763[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17731), G.INK19_6473, Value(0.001)}; invoke(t293762, NM(171), SITE(199046), t293763, uint32_t(6)); }); });
}
if ((equal(get(a2_120029, NM(425), SITE(199047)), TX(3880)) || equal(cuff2_120031, TX(2715)))) {
(void)({ const Value t293764 = p2_120034; ({ const Value t293765[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17732), Value(0.0)}; invoke(t293764, NM(171), SITE(199048), t293765, uint32_t(5)); }); });
}
return undefined;
}
// box 188240
Value w22668(const Call& c) { (void)c;     Value q2_120812 = c[0]; 
return made(SHAPE(3089), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4721), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(923), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4246), Value((-10.0)), Value(0.2)})}), Value(function(w22669, "back", 3, {}, 2)), Value(function(w22673, "live", 2, {}, 2))});
}
// constructor 188717
Value w22750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_121013 = c[0]; 
(void)({ const Value t296371[] = {app_121013, TX(18072), Value(array())}; superCall(self, c.fn, t296371, uint32_t(3), fresh); });
(void)({ const Value t296372 = get(self, NM(476), SITE(200312)); ({ const Value t296373[] = {TX(17595), TX(17792)}; invoke(t296372, NM(106), SITE(200313), t296373, uint32_t(2)); }); });
(void)({ const Value t296374 = self; invoke(t296374, NM(1972), SITE(200314), nullptr, uint32_t(0)); });
return self;
}
// hole4 189198
Value w22798(const Call& c) { (void)c;     Value p_121231 = c[0]; Value a2_121232 = c[1]; Value b_121233 = c[2]; Value fresh5_121234 = c[3]; 
(void)({ const Value t296740 = p_121231; ({ const Value t296741[] = {a2_121232, b_121233, Value(0.05), Value(0.022), (truthy(fresh5_121234) ? TX(5879) : TX(18126))}; invoke(t296740, NM(549), SITE(200561), t296741, uint32_t(5)); }); });
if (!truthy(fresh5_121234)) {
(void)({ const Value t296742 = p_121231; ({ const Value t296743[] = {a2_121232, b_121233, Value(0.034), Value(0.013), TX(18127), Value(0.0)}; invoke(t296742, NM(549), SITE(200562), t296743, uint32_t(6)); }); });
} else {
(void)({ const Value t296744 = p_121231; ({ const Value t296745[] = {a2_121232, add(b_121233, Value(0.012)), Value(0.02), TX(1864)}; invoke(t296744, NM(171), SITE(200563), t296745, uint32_t(4)); }); });
}
return undefined;
}
// function 189567
Value w22864(const Call& c) { Globals& G = *now_; (void)c;     Value p_121416 = c[0]; Value w_121417 = c[1]; Value h4_121418 = c[2]; Value q2_121419 = c[3]; 
(void)({ const Value t297289 = p_121416; ({ const Value t297290[] = {Value((-0.1)), Value((-0.2)), add(w_121417, Value(0.2)), add(h4_121418, Value(0.3)), TX(6052), Value(0.0)}; invoke(t297289, NM(61), SITE(200842), t297290, uint32_t(6)); }); });
{ double i_121420 = 0.0;
for (; (i_121420 < 700.0); (i_121420 = (i_121420 + 1.0))) {
(void)({ const Value t297292 = p_121416; ({ const Value t297293[] = {Value((num(({ const Value t297294[] = {Value(1.0), Value(i_121420)}; call(G.hash_268, undefined, t297294, uint32_t(2)); })) * num(w_121417))), Value(((-0.1) + ({ Value t297296 = ({ const Value t297295[] = {Value(2.0), Value(i_121420)}; call(G.hash_268, undefined, t297295, uint32_t(2)); }); (num(t297296) * num(add(h4_121418, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_121420, 2.0)) ? TX(18221) : TX(18222)), Value(0.0)}; invoke(t297292, NM(61), SITE(200843), t297293, uint32_t(6)); }); });
} }
(void)({ const Value t297297 = p_121416; ({ const Value t297298[] = {Value((-0.1)), Value(0.41), add(w_121417, Value(0.2)), Value(0.1), TX(18223), Value(0.0)}; invoke(t297297, NM(61), SITE(200844), t297298, uint32_t(6)); }); });
{ double i_121421 = 0.0;
for (; (i_121421 < 30.0); (i_121421 = (i_121421 + 1.0))) {
(void)({ const Value t297300 = p_121416; ({ const Value t297301[] = {Value((num(({ const Value t297302[] = {Value(i_121421), Value(3.0)}; call(G.hash_268, undefined, t297302, uint32_t(2)); })) * num(w_121417))), Value((0.41 + (0.1 * num(({ const Value t297303[] = {Value(i_121421), Value(4.0)}; call(G.hash_268, undefined, t297303, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(6052), Value(0.0)}; invoke(t297300, NM(549), SITE(200845), t297301, uint32_t(6)); }); });
} }
if (truthy(({ const Value t297304 = q2_121419; ({ const Value t297305[] = {TX(3244), TX(628)}; invoke(t297304, NM(4446), SITE(200846), t297305, uint32_t(2)); }); }))) {
(void)({ const Value t297306 = p_121416; ({ const Value t297307[] = {Value((-0.1)), Value(0.13), Value(function(w22865, "", 1, {}, 2)), Value(0.012)}; invoke(t297306, NM(664), SITE(200847), t297307, uint32_t(4)); }); });
} else {
(void)({ const Value t297308 = p_121416; ({ const Value t297309[] = {Value((-0.1)), Value(0.13), Value(function(w22866, "", 1, {}, 2)), Value(0.012)}; invoke(t297308, NM(664), SITE(200848), t297309, uint32_t(4)); }); });
}
(void)({ const Value t297310 = p_121416; ({ const Value t297311[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4332), Value(0.016)}; invoke(t297310, NM(117), SITE(200849), t297311, uint32_t(3)); }); });
(void)({ const Value t297312[] = {p_121416, TX(18224), Value(0.8), Value(0.25), Value(0.11), TX(4332), Value(0.06)}; call(G.hand5_6619, undefined, t297312, uint32_t(7)); });
for (Walk t297313(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t297313.next();) { const Value t297314 = listOf(t297313.now()); Value a2_121429 = element(t297314, 0.0); Value b_121430 = element(t297314, 1.0);
{
(void)({ const Value t297315 = p_121416; ({ const Value t297316[] = {a2_121429, b_121430, Value(0.03), TX(18126), G.INK22_6575, Value(0.003)}; invoke(t297315, NM(171), SITE(200850), t297316, uint32_t(6)); }); });
(void)({ const Value t297317 = p_121416; ({ const Value t297318[] = {a2_121429, b_121430, Value(0.02), TX(18127), Value(0.0)}; invoke(t297317, NM(171), SITE(200851), t297318, uint32_t(5)); }); });
}
}
(void)({ const Value t297319 = p_121416; ({ const Value t297320[] = {Value(1.36), Value(0.6), Value(function(w22867, "", 1, {}, 2))}; invoke(t297319, NM(664), SITE(200852), t297320, uint32_t(3)); }); });
return undefined;
}
// live 189647
Value w22874(const Call& c) { Globals& G = *now_; (void)c;     Value p_121448 = c[0]; Value t_121449 = c[1]; Value q3_121450 = c[2]; 
(void)({ const Value t297411 = p_121448; ({ const Value t297412[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w22875, "", 1, {q3_121450, t_121449}, 2))}; invoke(t297411, NM(121), SITE(200887), t297412, uint32_t(5)); }); });
(void)({ const Value t297413 = p_121448; ({ const Value t297414[] = {Value(1.85), Value(0.0), Value(function(w22876, "", 1, {q3_121450}, 2)), Value(0.022)}; invoke(t297413, NM(664), SITE(200888), t297414, uint32_t(4)); }); });
(void)({ const Value t297415 = q3_121450; ({ const Value t297416[] = {p_121448, t_121449, TX(14952), Value(4.75), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297415, NM(2190), SITE(200889), t297416, uint32_t(5)); }); });
(void)({ const Value t297417 = q3_121450; ({ const Value t297418[] = {p_121448, t_121449, TX(3160), Value(1.1), made(SHAPE(1926), {TX(1381), TX(1139)})}; invoke(t297417, NM(2190), SITE(200890), t297418, uint32_t(5)); }); });
(void)({ const Value t297419[] = {p_121448, t_121449, Value(3.7), Value(1.2)}; call(G.steam3_6538, undefined, t297419, uint32_t(4)); });
return undefined;
}
// tint 189981
Value w22936(const Call& c) { (void)c;     Value c2_121585 = c[0]; 
return c2_121585;
}
// function 190066
Value w22952(const Call& c) { (void)c;     Value p2_121622 = c[0]; 
(void)({ const Value t297998 = p2_121622; ({ const Value t297999[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t297998, NM(239), SITE(201128), t297999, uint32_t(4)); }); });
(void)({ const Value t298000 = p2_121622; ({ const Value t298001[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(12184)}; invoke(t298000, NM(61), SITE(201129), t298001, uint32_t(5)); }); });
for (Walk t298002(listed({Value(0.14), Value(0.28)})); t298002.next();) { Value y_121623 = t298002.now();
(void)({ const Value t298003 = p2_121622; ({ const Value t298004[] = {listed({listed({Value((-0.34)), y_121623}), listed({Value(0.34), y_121623})}), TX(18355), Value(0.012)}; invoke(t298003, NM(117), SITE(201130), t298004, uint32_t(3)); }); });
}
(void)({ const Value t298005 = p2_121622; ({ const Value t298006[] = {TX(18356), Value(0.0), Value(0.16), Value(0.12), TX(6653)}; invoke(t298005, NM(174), SITE(201131), t298006, uint32_t(5)); }); });
return undefined;
}
// function 190425
Value w23004(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121777 = c.fn->held_()[0];  Value p2_121779 = c[0]; 
(void)({ const Value t298404 = p2_121779; ({ const Value t298405[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_6575, Value(0.022)}; invoke(t298404, NM(275), SITE(201317), t298405, uint32_t(7)); }); });
(void)({ const Value t298406 = p2_121779; ({ const Value t298407[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_121777, Value(0.015)}; invoke(t298406, NM(275), SITE(201318), t298407, uint32_t(7)); }); });
(void)({ const Value t298408 = p2_121779; ({ const Value t298409[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_121777, G.INK22_6575, Value(0.01), Value(0.003)}; invoke(t298408, NM(61), SITE(201319), t298409, uint32_t(8)); }); });
(void)({ const Value t298410 = p2_121779; ({ const Value t298411[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18405), G.INK22_6575, Value(0.002)}; invoke(t298410, NM(549), SITE(201320), t298411, uint32_t(7)); }); });
(void)({ const Value t298412 = p2_121779; ({ const Value t298413[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18406), Value(0.0)}; invoke(t298412, NM(61), SITE(201321), t298413, uint32_t(6)); }); });
return undefined;
}
// live 190658
Value w23054(const Call& c) { (void)c;     Value p_121939 = c[0]; Value t_121940 = c[1]; Value q3_121941 = c[2]; 
double a2_121942 = (0.1 + (0.32 * Jmod((num(t_121940) * 0.03), 1.6)));
(void)({ const Value t298828 = p_121939; ({ const Value t298829[] = {listed({listed({Value(a2_121942), Value(0.0)}), listed({Value((a2_121942 + 0.05)), Value(0.0)}), listed({Value((a2_121942 + 0.16)), get(q3_121941, NM(542), SITE(201510))}), listed({Value((a2_121942 + 0.11)), get(q3_121941, NM(542), SITE(201511))})}), TX(677), Value(0.0)}; invoke(t298828, NM(124), SITE(201512), t298829, uint32_t(3)); }); });
return undefined;
}
// what 190870
Value w23105(const Call& c) { Globals& G = *now_; (void)c;   const bool chain3_122094 = truthy(c.fn->held_()[0]);  Value p2_122096 = c[0]; Value h4_122097 = c[1]; 
if (chain3_122094) {
{ double i_122098 = 0.0;
for (; (i_122098 < 9.0); (i_122098 = (i_122098 + 1.0))) {
(void)({ const Value t299168 = p2_122096; ({ const Value t299169[] = {({ Value t299171 = add(element(h4_122097, 0.0), Value(0.09)); add(t299171, Value((0.04 * num(({ const Value t299170[] = {Value((i_122098 * 2.4))}; call(G.sin12_6578, undefined, t299170, uint32_t(1)); }))))); }), Value(({ double t299172 = (num(element(h4_122097, 1.0)) - 0.02); (t299172 - (i_122098 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4470), Value(0.009)}; invoke(t299168, NM(549), SITE(201679), t299169, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t299173 = p2_122096; ({ const Value t299174[] = {listed({listed({add(element(h4_122097, 0.0), Value(0.1)), add(element(h4_122097, 1.0), Value(0.06))}), listed({add(element(h4_122097, 0.0), Value(0.12)), Value((-0.95))})}), TX(18539), Value(0.024)}; invoke(t299173, NM(570), SITE(201680), t299174, uint32_t(3)); }); });
(void)({ const Value t299175 = p2_122096; ({ const Value t299176[] = {add(element(h4_122097, 0.0), Value(0.06)), add(element(h4_122097, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_6575, Value(0.032)}; invoke(t299175, NM(275), SITE(201681), t299176, uint32_t(7)); }); });
(void)({ const Value t299177 = p2_122096; ({ const Value t299178[] = {add(element(h4_122097, 0.0), Value(0.06)), add(element(h4_122097, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18539), Value(0.022)}; invoke(t299177, NM(275), SITE(201682), t299178, uint32_t(7)); }); });
}
}
return undefined;
}
// function 190885
Value w23109(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122109 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_122110 = c[0]; 
(void)({ const Value t299192 = p2_122110; ({ const Value t299193[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t299194 = listed({TX(18196), TX(18388), TX(17422), TX(18541)}); element(t299194, i_122109->v); }), G.INK22_6575, Value(0.002), Value(0.0018)}; invoke(t299192, NM(61), SITE(201689), t299193, uint32_t(8)); }); });
if (!truthy(i_122109->v)) {
{
(void)({ const Value t299195 = p2_122110; ({ const Value t299196[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18542), G.INK22_6575, Value(0.0018)}; invoke(t299195, NM(124), SITE(201690), t299196, uint32_t(4)); }); });
(void)({ const Value t299197 = p2_122110; ({ const Value t299198[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18543), G.INK22_6575, Value(0.0), Value(0.0014)}; invoke(t299197, NM(61), SITE(201691), t299198, uint32_t(8)); }); });
(void)({ const Value t299199 = p2_122110; ({ const Value t299200[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(18196), Value(0.0)}; invoke(t299199, NM(124), SITE(201692), t299200, uint32_t(3)); }); });
(void)({ const Value t299201 = p2_122110; ({ const Value t299202[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18544), Value(0.0018)}; invoke(t299201, NM(117), SITE(201693), t299202, uint32_t(3)); }); });
(void)({ const Value t299203[] = {p2_122110, TX(18545), Value((-0.07)), Value((-0.05)), Value(0.045), TX(18194)}; call(G.hand5_6619, undefined, t299203, uint32_t(6)); });
}
}
return undefined;
}
// busy 191225
Value w23179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(550), SITE(201919))) && !truthy(get(self, NM(1820), SITE(201920)))) && !truthy(get(self, NM(780), SITE(201921)))) && less(get(self, NM(2024), SITE(201922)), Value(45.0), 0)));
}
// pic 191239
Value w23181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122324 = c[0]; Value t299701 = c[1]; if (t299701.undef()) t299701 = TX(2); Value here3_122325 = t299701; 
(void)({ const Value t299702 = name_122324; set(self, NM(91), t299702, SITE(201940)); t299702; });
(void)({ const Value t299703 = Value(object()); set(self, NM(177), t299703, SITE(201941)); t299703; });
(void)({ const Value t299707 = ({ const Value t299704[] = {({ const Value t299705 = here3_122325; ({ const Value t299706[] = {TX(67)}; invoke(t299705, NM(20), SITE(201942), t299706, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201943)), t299704, uint32_t(1)); }); set(self, NM(501), t299707, SITE(201944)); t299707; });
(void)({ const Value t299708 = Value(object()); set(self, NM(4448), t299708, SITE(201945)); t299708; });
for (Walk t299709(get(self, NM(501), SITE(201946))); t299709.next();) { Value q2_122326 = t299709.now();
if (({ Value t299711 = ({ const Value t299710[] = {q2_122326}; call(G.LOOK9_6582, undefined, t299710, uint32_t(1)); }); !equal(t299711, get(G.LOOKS6_6282, NM(1119), SITE(201947))); })) {
(void)({ Value t299713; t299713 = ({ const Value t299714 = get(self, NM(234), SITE(201948)); if (t299714.none()) goto L299712; ({ const Value t299715[] = {q2_122326}; invoke(t299714, NM(307), SITE(201949), t299715, uint32_t(1)); }); }); L299712: t299713; });
}
}
(void)({ const Value t299716 = null; set(self, NM(425), t299716, SITE(201950)); t299716; });
(void)({ const Value t299717 = ({ 0.0; undefined; }); set(self, NM(2335), t299717, SITE(201951)); t299717; });
(void)({ const Value t299721 = ({ const Value t299719 = ({ const Value t299718 = element(G.PLACES9_6622, name_122324); truthy(t299718) ? t299718 : get(G.PLACES9_6622, NM(4451), SITE(201952)); }); ({ const Value t299720[] = {made(SHAPE(3213), {get(self, NM(267), SITE(201953)), get(self, NM(1128), SITE(201954))})}; call(t299719, undefined, t299720, uint32_t(1)); }); }); set(self, NM(704), t299721, SITE(201955)); t299721; });
(void)({ const double t299723 = (truthy(({ const Value t299722 = get(self, NM(1820), SITE(201956)); truthy(t299722) ? t299722 : get(self, NM(780), SITE(201957)); })) ? 30.0 : 0.0); set(self, NM(174), Value(t299723), SITE(201958)); t299723; });
(void)({ const double t299724 = 0.0; set(self, NM(2024), Value(t299724), SITE(201959)); t299724; });
(void)({ const double t299725 = 0.0; set(self, NM(4023), Value(t299725), SITE(201960)); t299725; });
(void)({ const Value t299730 = made(SHAPE(3212), {Value(0.0), ({ const Value t299728 = ({ const Value t299727 = ({ const Value t299726 = get(get(self, NM(704), SITE(201961)), NM(2345), SITE(201962)); truthy(t299726) ? t299726 : Value(array()); }); invoke(t299727, NM(74), SITE(201963), nullptr, uint32_t(0)); }); ({ const Value t299729[] = {Value(function(w23182, "", 2, {}, 2))}; invoke(t299728, NM(78), SITE(201964), t299729, uint32_t(1)); }); })}); set(self, NM(876), t299730, SITE(201965)); t299730; });
(void)({ const Value t299735 = ({ Arr* t299731 = array(1); spread(t299731, ({ const Value t299732[] = {({ const Value t299733 = get(get(self, NM(876), SITE(201966)), NM(2345), SITE(201967)); ({ const Value t299734[] = {Value(function(w23183, "", 1, {}, 2))}; invoke(t299733, NM(16), SITE(201968), t299734, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201969)), t299732, uint32_t(1)); })); Value{t299731}; }); set(self, NM(2116), t299735, SITE(201970)); t299735; });
(void)({ const Value t299736 = null; set(self, NM(481), t299736, SITE(201971)); t299736; });
(void)({ const bool t299737 = true; set(self, NM(1390), Value(t299737), SITE(201972)); t299737; });
return undefined;
}
// mine5 192038
Value w23317(const Call& c) { Globals& G = *now_; (void)c;     Value p_122797 = c[0]; Value q2_122798 = c[1]; Value a2_122799 = c[2]; Value t_122800 = c[3]; Value t301016 = c[4]; if (t301016.undef()) t301016 = Value(object()); Value o_122801 = t301016; 
return ({ const Value t301017[] = {p_122797, get(q2_122798, NM(1062), SITE(203045)), a2_122799, ({ const Value t301018 = get(o_122801, NM(370), SITE(203046)); truthy(t301018) ? t301018 : Value(1.0); }), o_122801}; call(G.auto_6534, undefined, t301017, uint32_t(5)); });
}
// function 192173
Value w23348(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122880 = c.fn->held_()[0]; const Value t_122884 = c.fn->held_()[1]; const Value p_122883 = c.fn->held_()[2];  Value v_122887 = c[0]; Value k_122888 = c[1]; 
if (truthy(v_122887)) {
{
Value a2_122889 = ({ const Value t301184[] = {Value((num(W9_122880) * (0.3 + (num(k_122888) * 0.36)))), Value(({ double t301185 = (num(W9_122880) * 1.5); (t301185 + (num(k_122888) * 3.0)); })), ({ const Value t301186[] = {t_122884, Value((0.4 + (num(k_122888) * 0.5))), Value((6.5 - num(k_122888)))}; call(G.st5_6477, undefined, t301186, uint32_t(3)); })}; call(G.mix39_6660, undefined, t301184, uint32_t(3)); });
if (less(a2_122889, add(W9_122880, Value(3.0)), 0)) {
(void)({ const Value t301187 = p_122883; ({ const Value t301188[] = {a2_122889, Value(0.3), Value(function(w23349, "", 1, {v_122887, a2_122889}, 2)), Value(0.0), Value(0.84)}; invoke(t301187, NM(664), SITE(203118), t301188, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 192411
Value w23389(const Call& c) { (void)c;     const Value t301464 = listOf(c[0]); Value t_122988 = element(t301464, 0.0); Value n3_122989 = element(t301464, 1.0); Value v_122990 = element(t301464, 2.0); Value o_122991 = tail(t301464, 3); 
return ({ Arr* t301465 = array(4); t301465->push(t_122988); t301465->push(n3_122989); t301465->push(Value((num(v_122990) - 3.0))); spread(t301465, o_122991); Value{t301465}; });
}
// feel 193141
Value w23568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_123359 = c[0]; 
Value n3_123360 = ({ const Value t302902[] = {made(SHAPE(932), {get(f3_123359, NM(296), SITE(204751))})}; call(G.feelAt_5841, undefined, t302902, uint32_t(1)); }); Value l_123361 = element(G.FEEL3_5840, n3_123360); Value x_123362 = ({ Value t302903 = G.FEEL3_5840; element(t302903, add(n3_123360, Value(1.0))); }); double up6_123363 = (looseEqual(get(f3_123359, NM(1305), SITE(204754)), null) ? 0.0 : ({ double t302904 = std::floor(num(get(f3_123359, NM(296), SITE(204752)))); (t302904 - std::floor(num(get(f3_123359, NM(1305), SITE(204753))))); }));
return glue({TX(19069), ((up6_123363 > 0.0) ? glue({TX(19070), Value(up6_123363), TX(2964)}) : TX(2)), TX(19071), Value(std::floor(num(get(f3_123359, NM(296), SITE(204755))))), TX(19072), ({ const Value t302905[] = {get(l_123361, NM(681), SITE(204756))}; call(G.h3_6722, undefined, t302905, uint32_t(1)); }), TX(19073), (looseEqual(get(f3_123359, NM(1305), SITE(204757)), null) ? TX(2) : TX(3121)), TX(19074), get(f3_123359, NM(296), SITE(204758)), TX(19075), (looseEqual(get(f3_123359, NM(1305), SITE(204760)), null) ? TX(2) : glue({TX(19076), get(f3_123359, NM(1305), SITE(204759)), TX(19075)})), ({ const Value t302910 = ({ const Value t302908 = ({ const Value t302906 = G.FEEL3_5840; ({ const Value t302907[] = {Value(1.0)}; invoke(t302906, NM(74), SITE(204761), t302907, uint32_t(1)); }); }); ({ const Value t302909[] = {Value(function(w23569, "", 1, {}, 2))}; invoke(t302908, NM(16), SITE(204762), t302909, uint32_t(1)); }); }); ({ const Value t302911[] = {TX(2)}; invoke(t302910, NM(17), SITE(204763), t302911, uint32_t(1)); }); }), TX(19077), ({ const Value t302912[] = {get(l_123361, NM(2194), SITE(204764))}; call(G.h3_6722, undefined, t302912, uint32_t(1)); }), TX(2803), (truthy(x_123362) ? glue({TX(19078), get(x_123362, NM(81), SITE(204765)), TX(19079), ({ const Value t302913[] = {({ Value t302917 = ({ const Value t302914 = element(get(x_123362, NM(2194), SITE(204766)), 0.0); invoke(t302914, NM(2193), SITE(204767), nullptr, uint32_t(0)); }); add(t302917, ({ const Value t302915 = get(x_123362, NM(2194), SITE(204768)); ({ const Value t302916[] = {Value(1.0)}; invoke(t302915, NM(74), SITE(204769), t302916, uint32_t(1)); }); })); })}; call(G.h3_6722, undefined, t302913, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(2848)});
}
// wall 193165
Value w23582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123390 = get(self, NM(103), SITE(204873)); Value o_123391 = get(s2_123390, NM(159), SITE(204874)); Value raced3_123392 = ({ const Value t302994 = ({ Arr* t302988 = array(1); spread(t302988, ({ const Value t302989[] = {({ const Value t302992 = ({ const Value t302990 = global(NM(50), SITE(204875)); ({ const Value t302991[] = {get(s2_123390, NM(2274), SITE(204876))}; invoke(t302990, NM(1411), SITE(204877), t302991, uint32_t(1)); }); }); ({ const Value t302993[] = {Value(function(w23583, "", 1, {}, 2))}; invoke(t302992, NM(206), SITE(204878), t302993, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204879)), t302989, uint32_t(1)); })); Value{t302988}; }); ({ const Value t302995[] = {Value(function(w23585, "", 2, {}, 2))}; invoke(t302994, NM(78), SITE(204880), t302995, uint32_t(1)); }); }); bool won_123393 = less(lengthOf(get(o_123391, NM(107), SITE(204881)), SITE(204882)), Value(0.0), 1);
(void)({ const Value t302996 = get(self, NM(101), SITE(204883)); ({ const Value t302997[] = {made(SHAPE(3266), {glue({get(s2_123390, NM(492), SITE(204884)), TX(67), get(o_123391, NM(678), SITE(204885)), TX(67), raced3_123392, TX(67), get(o_123391, NM(107), SITE(204886))}), raced3_123392, (won_123393 ? lengthOf(get(s2_123390, NM(2279), SITE(204887)), SITE(204888)) : Value(0.0)), glue({TX(19098), (truthy(lengthOf(raced3_123392, SITE(204890))) ? glue({TX(19099), lengthOf(raced3_123392, SITE(204889)), TX(19100)}) : TX(19101)), TX(19102), (won_123393 ? TX(19103) : TX(2))})})}; invoke(t302996, NM(716), SITE(204891), t302997, uint32_t(1)); }); });
return TX(19104);
}
// $ 193308
Value w23636(const Call& c) { (void)c;     Value q2_123493 = c[0]; 
return ({ const Value t303372 = global(NM(5), SITE(205226)); ({ const Value t303373[] = {q2_123493}; invoke(t303372, NM(2575), SITE(205227), t303373, uint32_t(1)); }); });
}
// function 193442
Value w23652(const Call& c) { (void)c;      
return Value(1.0);
}
// paced 193713
Value w23682(const Call& c) { (void)c;     Value g_123545 = c[0]; Value k_123546 = c[1]; 
return (equal(k_123546, Value(1.0)) ? g_123545 : ({ const Value t303560 = global(NM(122), SITE(205441)); ({ const Value t303561[] = {made(SHAPE(6), {Value((std::floor(((num(lengthOf(g_123545, SITE(205442))) - 1.0) / num(k_123546))) + 1.0))}), Value(function(w23683, "", 2, {g_123545, k_123546}, 2))}; invoke(t303560, NM(123), SITE(205443), t303561, uint32_t(2)); }); }));
}
// function 194172
Value w23706(const Call& c) { (void)c;     Value p_123597 = c[0]; 
return Value(({ Value t303953 = global(NM(10), SITE(205771)); (num(t303953) - num(get(({ const Value t303952 = p_123597; invoke(t303952, NM(11), SITE(205772), nullptr, uint32_t(0)); }), NM(13), SITE(205773)))); }));
}
// nosNow 194231
Value w23711(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303973 = ({ const Value t303970 = call(G.nosOn_6828, undefined, nullptr, uint32_t(0)); !truthy(t303970) ? t303970 : Value(less(get(G.S43_6763, NM(2026), SITE(205790)), Value(0.5), 1)); }); !truthy(t303973) ? t303973 : ({ const bool t303972 = equal(get(G.S43_6763, NM(1221), SITE(205791)), TX(52)); t303972 ? Value(t303972) : ({ const Value t303971 = call(G.auto2_6938, undefined, nullptr, uint32_t(0)); !truthy(t303971) ? t303971 : Value(less(get(get(G.host4_6744, NM(219), SITE(205792)), NM(908), SITE(205793)), Value(0.0), 1)); }); }); });
}
// noBack 194793
Value w23794(const Call& c) { Globals& G = *now_; (void)c;     Value t_123695 = c[0]; 
return Value(((((!!truthy(get(G.S43_6763, NM(1904), SITE(206254))) && equal(get(G.S43_6763, NM(1221), SITE(206255)), TX(52))) && equal(get(t_123695, NM(38), SITE(206256)), Value(0.0))) && !truthy(G.back5_6925)) && !truthy(({ const bool t304445 = equal(get(t_123695, NM(1912), SITE(206257)), Value(0.0)); !t304445 ? Value(t304445) : get(({ const Value t304444[] = {get(t_123695, NM(2622), SITE(206258))}; call(G.beams2_4548, undefined, t304444, uint32_t(1)); }), NM(159), SITE(206259)); }))));
}
// cycBox 195101
Value w23840(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6763, NM(1221), SITE(206518)), TX(52)) ? f6857(TX(178), Value((equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S43_6763, NM(2537), SITE(206514)), NM(476), SITE(206515)), Value(0.0)) && less(get(get(G.S43_6763, NM(2537), SITE(206516)), NM(1487), SITE(206517)), Value(2.0), 0)) ? f6857(TX(307), add(get(get(G.S43_6763, NM(2537), SITE(206510)), NM(1487), SITE(206511)), Value(1.0))) : ({ ({ const bool t304696 = equal(get(get(G.S43_6763, NM(2537), SITE(206512)), NM(476), SITE(206513)), Value(2.0)); !t304696 ? Value(t304696) : f6857(TX(307), Value(0.0)); }); (({ const Value t304697[] = {TX(178), Value(3.0)}; call(G.flip3_6967, undefined, t304697, uint32_t(2)); })); })));
}
// spellOut 195126
Value w23845(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123742 = c[0]; 
if ((equal(get(G.HUD_71, NM(551), SITE(206543)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(206544)), Value(2.0)))) {
(void)({ const Value t304722[] = {s2_123742, TX(2), Value(1600.0)}; call(G.say4_8458, undefined, t304722, uint32_t(3)); });
}
return undefined;
}
// tiltNow 195256
static Sleeper g23859(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
(void)({ Value t304753 = G.tilt_6985; ({ const Value t304752 = ({ const Value t304751 = get(get(G.S43_6763, NM(2566), SITE(206571)), NM(2186), SITE(206572)); truthy(t304751) ? t304751 : Value(0.0); }); set(t304753, NM(2186), t304752, SITE(206573)); t304752; }); });
Value was_123750 = get(G.tilt_6985, NM(777), SITE(206574)); Value now4_123751 = (co_await Wait{({ const Value t304754 = G.tilt_6985; ({ const Value t304755[] = {Value(!!truthy(get(get(G.S43_6763, NM(2566), SITE(206575)), NM(1228), SITE(206576))))}; invoke(t304754, NM(76), SITE(206577), t304755, uint32_t(1)); }); })});
if (truthy(({ const Value t304757 = ({ const bool t304756 = !equal(now4_123751, was_123750); !t304756 ? Value(t304756) : element(G.TILTED_6983, now4_123751); }); !truthy(t304757) ? t304757 : G.sheet9_6988; }))) {
{
(void)({ const Value t304758 = G.shown2_6992; ({ const Value t304759[] = {TX(19287)}; invoke(t304758, NM(307), SITE(206578), t304759, uint32_t(1)); }); });
(void)({ const Value t304760[] = {(equal(now4_123751, TX(3058)) ? TX(19288) : TX(19289)), TX(5301), Value(4000.0)}; call(G.say4_8458, undefined, t304760, uint32_t(3)); });
}
}
if (truthy(G.sheet9_6988)) {
(void)f6862(G.sheet9_6988, Value(true));
}
co_return undefined;
}
Value w23859(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23859(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// groupOf 195310
Value w23881(const Call& c) { Globals& G = *now_; (void)c;     Value k_123796 = c[0]; Value on14_123797 = c[1]; 
return ({ const Value t304844 = ({ Value t304838; t304838 = ({ const Value t304843 = ({ const Value t304841 = ({ const Value t304840 = ({ const Value t304839 = element(G.BAND4_7015, k_123796); truthy(t304839) ? t304839 : Value(array()); }); invoke(t304840, NM(212), SITE(206614), nullptr, uint32_t(0)); }); ({ const Value t304842[] = {Value(function(w23882, "", 1, {on14_123797}, 2))}; invoke(t304841, NM(208), SITE(206615), t304842, uint32_t(1)); }); }); if (t304843.none()) goto L304837; element(t304843, 0.0); }); L304837: t304838; }); truthy(t304844) ? t304844 : TX(2); });
}
// function 195408
Value w23936(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123881 = c.fn->held_()[0];  const Value t305209 = listOf(c[0]); Value a2_123884 = element(t305209, 0.0); 
return ({ const Value t305211 = ({ const Value t305210[] = {element(get(G.pad2_7151, NM(16), SITE(206963)), a2_123884)}; call(G.codes_5586, undefined, t305210, uint32_t(1)); }); ({ const Value t305212[] = {add(c2_123881, TX(975))}; invoke(t305211, NM(443), SITE(206964), t305212, uint32_t(1)); }); });
}
// function 196237
Value w24101(const Call& c) { (void)c;     Value l_124066 = c[0]; Value n3_124067 = c[1]; 
return listed({n3_124067, get(l_124066, NM(91), SITE(207753))});
}
// function 196431
Value w24118(const Call& c) { (void)c;   const Value c2_124088 = c.fn->held_()[0];  Value l_124089 = c[0]; 
return Value(({ Value t306213 = get(l_124089, NM(80), SITE(207818)); equal(t306213, get(c2_124088, NM(104), SITE(207819))); }));
}
// function 196528
Value w24132(const Call& c) { (void)c;     Value e_124098 = c[0]; 
return ({ const Value t306303 = get(e_124098, NM(2602), SITE(207879)); !truthy(t306303) ? t306303 : lengthOf(({ const Value t306302 = e_124098; invoke(t306302, NM(4514), SITE(207880), nullptr, uint32_t(0)); }), SITE(207881)); });
}
// function 196616
Value w24147(const Call& c) { (void)c;     Value e_124128 = c[0]; 
return ({ const Value t306434 = e_124128; ({ const Value t306435[] = {TX(19330)}; invoke(t306434, NM(2568), SITE(207964), t306435, uint32_t(1)); }); });
}
// still_ 196619
Value w24151(const Call& c) { (void)c;     Value e_124132 = c[0]; 
return Value((equal(({ Value t306448; t306448 = ({ const Value t306449 = get(e_124132, NM(2562), SITE(207969)); if (t306449.none()) goto L306447; get(t306449, NM(4517), SITE(207970)); }); L306447: t306448; }), TX(19783)) && !truthy(({ const Value t306450 = get(e_124132, NM(109), SITE(207971)); invoke(t306450, NM(328), SITE(207972), nullptr, uint32_t(0)); }))));
}
// function 196714
Value w24195(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6962, undefined, nullptr, uint32_t(0));
}
// function 197907
Value w24276(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124258 = c.fn->held_()[0];   
return ({ const Value t306978[] = {get(e_124258, NM(235), SITE(208458))}; call(G.take2_7205, undefined, t306978, uint32_t(1)); });
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f44, "roadshape.js:44 stretches"},
{(const void*)f76, "loads.js:51 ROUND2"},
{(const void*)f128, "traffic.js:380 rack"},
{(const void*)f239, "carart.js:1338 trace2"},
{(const void*)w419, "flow.js:11 function"},
{(const void*)f442, "shadows.js:40 half6"},
{(const void*)w718, "road.js:144 function"},
{(const void*)w761, "road.js:38 function"},
{(const void*)w897, "roadsolid.js:22 function"},
{(const void*)w947, "figure.js:159 function"},
{(const void*)w968, "figure.js:204 function"},
{(const void*)w992, "figure.js:210 broom"},
{(const void*)w1008, "figure.js:211 stick"},
{(const void*)w1053, "figure.js:215 sack"},
{(const void*)f1079, "fauna.js:187 trace_"},
{(const void*)w1198, "stationroom.js:97 function"},
{(const void*)f1272, "restplace.js:25 slab4"}, {(const void*)w1272, "restplace.js:25 slab4"},
{(const void*)w1382, "stationlocal.js:81 function"},
{(const void*)g1448, "stationlocal.js:126 function"}, {(const void*)w1448, "stationlocal.js:126 function"},
{(const void*)g1515, "stationlocal.js:168 function"}, {(const void*)w1515, "stationlocal.js:168 function"},
{(const void*)g1553, "stationwild.js:24 function"}, {(const void*)w1553, "stationwild.js:24 function"},
{(const void*)g1557, "stationwild.js:25 function"}, {(const void*)w1557, "stationwild.js:25 function"},
{(const void*)w1561, "stationwild.js:28 function"},
{(const void*)w1597, "stationwild.js:42 function"},
{(const void*)g1615, "stationwild.js:54 function"}, {(const void*)w1615, "stationwild.js:54 function"},
{(const void*)w1711, "stationrest.js:59 function"},
{(const void*)g1758, "stationmoonrest.js:17 function"}, {(const void*)w1758, "stationmoonrest.js:17 function"},
{(const void*)w1852, "stationmoon.js:25 function"},
{(const void*)w1888, "stationmoon.js:35 function"},
{(const void*)f1923, "roadsky.js:54 col"}, {(const void*)w1923, "roadsky.js:54 col"},
{(const void*)w1936, "africabeasts.js:102 function"},
{(const void*)f1945, "roadherd.js:71 pose2"},
{(const void*)f2026, "drift.js:11 put7"},
{(const void*)f2046, "shopwrecks.js:35 cyl2"},
{(const void*)f2113, "roadpaint.js:16 near15"}, {(const void*)w2113, "roadpaint.js:16 near15"},
{(const void*)w2185, "roadpaint.js:78 function"},
{(const void*)w2239, "light.js:129 function"},
{(const void*)f2244, "light.js:166 finely"},
{(const void*)f2291, "roadview.js:381 end2"},
{(const void*)f2525, "roadview.js:812 slew"},
{(const void*)w2678, "roadview.js:775 function"},
{(const void*)w2704, "roadview.js:938 function"},
{(const void*)f2710, "roadview.js:949 near15"},
{(const void*)f2750, "alpsland.js:81 h4"},
{(const void*)f2776, "nevadaview.js:107 footAt2"},
{(const void*)f2790, "nevadaview.js:130 at19"},
{(const void*)f2992, "africalittles.js:105 camping"},
{(const void*)w3046, "stalls.js:40 function"},
{(const void*)f3051, "stalls.js:48 stallRow"},
{(const void*)f3086, "asiaview.js:114 tint4"},
{(const void*)w3344, "floridaplaces.js:107 function"},
{(const void*)f3360, "floridacity.js:12 tower4"},
{(const void*)w3412, "moontown.js:149 function"},
{(const void*)w3468, "mooncity.js:106 function"},
{(const void*)f3541, "mooncity.js:179 bridge"},
{(const void*)w3560, "mooncity.js:193 function"},
{(const void*)f3564, "mooncity.js:199 G22"},
{(const void*)w3798, "japantokyo.js:51 function"},
{(const void*)w3821, "japantokyo.js:97 function"},
{(const void*)w3968, "japansights.js:72 function"},
{(const void*)w3996, "japanroad.js:7 centre"},
{(const void*)f4133, "earth.js:73 own9"},
{(const void*)w4171, "earth.js:90 function"},
{(const void*)w4175, "earth.js:93 function"},
{(const void*)w4215, "gorge.js:53 mantle"},
{(const void*)w4237, "gorge.js:82 function"},
{(const void*)w4240, "gorge.js:84 function"},
{(const void*)f4258, "stand.js:36 riverside"},
{(const void*)w4283, "sown.js:48 function"},
{(const void*)w4303, "terraces.js:7 p"},
{(const void*)f4340, "roofs.js:153 a2"},
{(const void*)f4388, "borewall.js:7 wall6"},
{(const void*)f4402, "borewall.js:29 hoop"},
{(const void*)w4594, "form3.js:69 function"},
{(const void*)f4620, "form3.js:113 atCut"},
{(const void*)w4684, "form3.js:138 function"},
{(const void*)f4689, "form3.js:172 box11"},
{(const void*)w4715, "form3.js:202 function"},
{(const void*)w4789, "loose.js:35 function"},
{(const void*)f4947, "tokyo.js:35 up6"}, {(const void*)w4947, "tokyo.js:35 up6"},
{(const void*)f4997, "scene.js:30 trim"},
{(const void*)w5033, "skin.js:26 function"},
{(const void*)f5096, "solid.js:45 bare6"},
{(const void*)f5111, "solid.js:59 uR"},
{(const void*)f5178, "solid.js:87 at20"},
{(const void*)w5297, "moonview.js:38 function"},
{(const void*)f5363, "scene.js:231 y"},
{(const void*)w5379, "crash.js:137 function"},
{(const void*)f5497, "board.js:78 course"},
{(const void*)w5567, "builder.js:90 function"},
{(const void*)f5642, "builder.js:59 restOf"},
{(const void*)f5688, "story.js:531 ctx"}, {(const void*)w5688, "story.js:531 ctx"},
{(const void*)f5708, "careerroad.js:18 of4"},
{(const void*)w5735, "careerroad.js:47 settle"},
{(const void*)w5758, "career.js:75 function"},
{(const void*)f5862, "career.js:662 skyFor"},
{(const void*)w5892, "career.js:733 function"},
{(const void*)f6003, "career.js:1065 d"},
{(const void*)w6015, "shopcal.js:15 function"},
{(const void*)w6031, "shoprudy.js:25 function"},
{(const void*)w6046, "shoprudy.js:34 function"},
{(const void*)w6060, "shoprudy.js:39 function"},
{(const void*)f6266, "shophome.js:13 plan8"}, {(const void*)w6266, "shophome.js:13 plan8"},
{(const void*)w6279, "shophome.js:52 function"},
{(const void*)f6280, "shophome.js:53 at19"},
{(const void*)w6287, "shophome.js:56 function"},
{(const void*)f6326, "shophome.js:106 idle3"}, {(const void*)w6326, "shophome.js:106 idle3"},
{(const void*)w6542, "shoppaint.js:56 room6"},
{(const void*)w6579, "shopacts.js:56 function"},
{(const void*)w6610, "shopacts.js:98 function"},
{(const void*)w6611, "shopacts.js:98 function"},
{(const void*)f6662, "shopvoice.js:76 talk2"},
{(const void*)w6749, "shopbig.js:54 function"},
{(const void*)f6817, "main.js:70 tempOf"},
{(const void*)f6926, "shim.js:2 el2"}, {(const void*)w6926, "shim.js:2 el2"},
{(const void*)w6988, "draw.js:94 constructor"},
{(const void*)w7014, "draw.js:177 nook"},
{(const void*)w7041, "draw.js:210 function"},
{(const void*)w7078, "draw.js:255 at"},
{(const void*)w7089, "draw.js:267 worn4"},
{(const void*)w7180, "dials2.js:57 live"},
{(const void*)w7219, "dials2.js:171 live"},
{(const void*)w7424, "dials.js:141 rect"},
{(const void*)w7527, "dials.js:370 live"},
{(const void*)w7564, "dials.js:413 cell"},
{(const void*)w7576, "dials.js:422 function"},
{(const void*)w7597, "dials.js:445 pos"},
{(const void*)w7623, "dials.js:502 cog"},
{(const void*)w7628, "dials.js:526 function"},
{(const void*)w7653, "dials.js:593 function"},
{(const void*)w7687, "clocks.js:41 wedge"},
{(const void*)w7787, "clocks.js:315 step"},
{(const void*)w7871, "noise.js:7 noise"},
{(const void*)w8139, "traffic.js:159 rungs"},
{(const void*)w8160, "traffic.js:208 discs"},
{(const void*)w8231, "traffic.js:317 nose"},
{(const void*)w8410, "traffic.js:641 back"},
{(const void*)f8488, "eight.js:344 k"},
{(const void*)w8639, "carart.js:1430 arc"},
{(const void*)w8683, "carart.js:1501 function"},
{(const void*)w8695, "young.js:5 R"},
{(const void*)w8740, "young.js:221 rear"},
{(const void*)w8913, "icons.js:3 function"},
{(const void*)w8929, "icons.js:26 knob"},
{(const void*)f8971, "icons.js:495 X"},
{(const void*)w8990, "icons.js:715 draw"},
{(const void*)w8993, "tells.js:5 pump"},
{(const void*)w8996, "tells.js:6 form"},
{(const void*)w9020, "cars3.js:159 draw"},
{(const void*)w9024, "cars3.js:199 bonnet"},
{(const void*)f9044, "cars3.js:382 q2"},
{(const void*)w9062, "cars2.js:103 front"},
{(const void*)w9208, "ends.js:7 COLOUR"},
{(const void*)w9218, "room.js:22 top"},
{(const void*)w9399, "built.js:11 lookOf"},
{(const void*)w9558, "water.js:46 cell"},
{(const void*)w9709, "germanydom.js:66 function"},
{(const void*)w9770, "pumproofs.js:56 edged"},
{(const void*)w9818, "germanystation.js:77 function"},
{(const void*)w9824, "germanystation.js:96 function"},
{(const void*)f9891, "alpsview.js:85 rim4"},
{(const void*)f9898, "alpsview.js:97 hill2"},
{(const void*)f9900, "alpsview.js:103 high4"},
{(const void*)w10016, "germanysights.js:128 ruin"},
{(const void*)w10030, "germanysights.js:155 function"},
{(const void*)w10078, "germanyland.js:57 near22"},
{(const void*)w10115, "germanyland.js:169 move"},
{(const void*)w10138, "germanyregions.js:23 species"},
{(const void*)w10278, "roadlean.js:13 at4"},
{(const void*)w10394, "roadfast.js:13 wait"},
{(const void*)w10514, "roadroom.js:34 asphalt"},
{(const void*)w10653, "traffic.js:27 pick"},
{(const void*)w10701, "traffic.js:138 asks"},
{(const void*)w10704, "traffic.js:143 halt"},
{(const void*)w10719, "traffic.js:244 function"},
{(const void*)w10761, "roadage.js:53 function"},
{(const void*)w10875, "figure.js:22 thumb"},
{(const void*)w10989, "figure.js:138 listen"},
{(const void*)w10995, "fauna.js:11 blend3"},
{(const void*)w11016, "fauna.js:272 curveTo"},
{(const void*)w11270, "roadstop.js:139 bring"},
{(const void*)w11272, "roadstop.js:140 function"},
{(const void*)w11275, "roadstop.js:148 move"},
{(const void*)g11317, "stationlocal.js:20 function"}, {(const void*)w11317, "stationlocal.js:20 function"},
{(const void*)w11496, "stationlife.js:73 n"},
{(const void*)w11513, "stationlife.js:101 also"},
{(const void*)w11564, "stationlife.js:156 pace"},
{(const void*)w11632, "stationlife.js:231 outside"},
{(const void*)w11689, "stationlife.js:264 skateboard"},
{(const void*)w11745, "roadherd.js:20 reach"},
{(const void*)w11780, "shopthings.js:1 ENGINES"},
{(const void*)w11893, "cloudpaint.js:188 mam"},
{(const void*)w11913, "clouds.js:79 function"},
{(const void*)w11926, "clouds.js:129 blend_"},
{(const void*)w12034, "wild.js:65 paper"},
{(const void*)w12050, "wild.js:83 at19"},
{(const void*)f12052, "wild.js:83 off3"},
{(const void*)w12130, "weatherview.js:95 puddles"},
{(const void*)f12131, "weatherview.js:101 all6"},
{(const void*)w12145, "weatherview.js:151 sky_"},
{(const void*)w12244, "shopthings.js:127 function"},
{(const void*)w12264, "shopwrecks.js:4 function"},
{(const void*)w12271, "shopwrecks.js:8 bolts"},
{(const void*)w12283, "shopwrecks.js:67 function"},
{(const void*)w12360, "roaddust.js:30 put7"},
{(const void*)w12369, "roaddust.js:55 step"},
{(const void*)w12402, "light.js:16 s8"},
{(const void*)w12459, "roadview.js:70 firm"},
{(const void*)w12504, "roadview.js:157 topOf"},
{(const void*)w12611, "alpsvillage.js:18 function"},
{(const void*)f12624, "alpsvillage.js:50 h4"},
{(const void*)w12663, "alpsland.js:23 function"},
{(const void*)w12739, "alpslittles.js:21 scooters"},
{(const void*)w12809, "tow.js:6 function"},
{(const void*)w12899, "nevadaview.js:233 arch"},
{(const void*)w13045, "nevadaland.js:147 cells2"},
{(const void*)w13163, "nevadasights.js:62 fountains"},
{(const void*)w13267, "nevadalittles.js:14 manAt"},
{(const void*)w13540, "africaplants.js:35 fig"},
{(const void*)w13650, "africalittles.js:74 craft"},
{(const void*)w13850, "africamarket.js:37 function"},
{(const void*)w13860, "africamarket.js:44 function"},
{(const void*)w13935, "asiaview.js:65 bamboo"},
{(const void*)w13963, "asiaview.js:220 plant4"},
{(const void*)w14017, "asiaview.js:340 tarp2"},
{(const void*)w14125, "asiaplaces.js:179 rainbow"},
{(const void*)w14139, "asiaplaces.js:195 dawnballoons"},
{(const void*)w14291, "africaplaces.js:205 grapepickers"},
{(const void*)w14392, "asiabazaar.js:11 cart"},
{(const void*)w14420, "asiabazaar.js:35 bikes"},
{(const void*)w14462, "asia.js:5 eve2"},
{(const void*)w14516, "floridaview.js:13 cars4"},
{(const void*)w14527, "floridaview.js:25 seagrape"},
{(const void*)w14549, "floridaview.js:62 function"},
{(const void*)w14749, "floridaplaces.js:158 function"},
{(const void*)w14779, "floridaplaces.js:190 trainingtrack"},
{(const void*)w14920, "floridacity.js:60 function"},
{(const void*)w14993, "moonlock.js:23 rest"},
{(const void*)w15157, "moontown.js:104 football"},
{(const void*)w15178, "mooncity.js:5 function"},
{(const void*)w15249, "mooncity.js:244 get"},
{(const void*)w15337, "mooncars.js:4 add6"},
{(const void*)w15372, "moonrest.js:48 function"},
{(const void*)w15417, "dreamview.js:126 rocketgarden"},
{(const void*)w15497, "japankit.js:50 plate5"},
{(const void*)w15530, "japankit.js:101 higan"},
{(const void*)w15599, "japantokyo.js:190 pierAt"},
{(const void*)w15681, "japanplaces.js:60 rockpair"},
{(const void*)w15828, "japanlittles.js:124 tsunamisign"},
{(const void*)w15875, "japancars.js:44 function"},
{(const void*)w15893, "japan.js:5 f3"},
{(const void*)f15992, "stamps.js:27 size2"},
{(const void*)w16023, "stamps.js:77 function"},
{(const void*)w16044, "earth.js:8 dim5"},
{(const void*)w16073, "stand.js:7 hides"},
{(const void*)w16108, "roofs.js:51 coop"},
{(const void*)w16165, "rails.js:19 function"},
{(const void*)w16240, "sites.js:38 bulbs"},
{(const void*)w16248, "sites.js:50 camper"},
{(const void*)w16382, "sites.js:284 up"},
{(const void*)w16578, "moon.js:127 function"},
{(const void*)w16716, "moon.js:222 function"},
{(const void*)w16719, "moon.js:224 F6"},
{(const void*)w16838, "loose.js:44 spark"},
{(const void*)w16940, "scene.js:103 calm_"},
{(const void*)w16946, "scene.js:111 function"},
{(const void*)f17026, "scene.js:210 G22"},
{(const void*)w17086, "scene.js:269 post"},
{(const void*)w17172, "scene.js:365 function"},
{(const void*)w17425, "maker.js:40 paintSky"},
{(const void*)w17504, "moonview.js:23 function"},
{(const void*)w17639, "rear.js:12 beside6"},
{(const void*)w17739, "view.js:102 function"},
{(const void*)w17865, "glass.js:94 function"},
{(const void*)w18342, "link.js:17 function"},
{(const void*)w18403, "rivals.js:60 lame"},
{(const void*)w18473, "evening.js:45 typed"},
{(const void*)w18517, "crowd.js:98 count"},
{(const void*)w18519, "crowd.js:99 function"},
{(const void*)f18588, "crowd.js:271 G22"},
{(const void*)w18608, "surroundlife.js:6 at16"},
{(const void*)w18654, "surroundlife.js:53 function"},
{(const void*)w18724, "surroundlife.js:127 function"},
{(const void*)w18747, "surroundlife.js:152 function"},
{(const void*)w18842, "surround.js:41 function"},
{(const void*)w18924, "surround.js:126 function"},
{(const void*)w18992, "surround.js:189 near_"},
{(const void*)w19103, "station.js:126 function"},
{(const void*)w19119, "station.js:142 function"},
{(const void*)w19133, "station.js:158 ctxOk"},
{(const void*)w19234, "announcer.js:64 function"},
{(const void*)w19269, "announcer.js:93 function"},
{(const void*)f19496, "venue.js:168 P15"},
{(const void*)w19513, "board.js:11 LEN"},
{(const void*)w19560, "roaddock.js:31 step"},
{(const void*)w19602, "plume.js:29 busy"},
{(const void*)w19614, "heard.js:14 leave"},
{(const void*)w19638, "reins.js:23 put"},
{(const void*)w19792, "tour.js:259 wedge2"},
{(const void*)w19837, "jpg.js:24 function"},
{(const void*)w19916, "pad.js:31 get"},
{(const void*)w19956, "rumble.js:14 test"},
{(const void*)w19997, "heat.js:32 constructor"},
{(const void*)w20009, "heat.js:40 wears2"},
{(const void*)w20050, "story.js:24 know"},
{(const void*)w20095, "story.js:115 tease"},
{(const void*)w20190, "story.js:280 log"},
{(const void*)w20197, "story.js:294 act"},
{(const void*)w20226, "story.js:340 lines"},
{(const void*)w20345, "career.js:14 sum3"},
{(const void*)w20365, "career.js:83 kindOf8"},
{(const void*)w20415, "career.js:236 over22"},
{(const void*)w20454, "career.js:301 function"},
{(const void*)w20544, "career.js:492 function"},
{(const void*)w20624, "career.js:558 buy"},
{(const void*)w20743, "career.js:740 gain"},
{(const void*)w20970, "careerrun.js:48 function"},
{(const void*)w21016, "shoprudy.js:1 HIGH"},
{(const void*)w21033, "shoprudy.js:61 function"},
{(const void*)w21082, "shopcar.js:16 coated"},
{(const void*)w21150, "shopollie.js:1 DIM"},
{(const void*)w21162, "shopollie.js:1 extras"},
{(const void*)w21190, "shopunder.js:23 function"},
{(const void*)w21265, "shopollie.js:110 function"},
{(const void*)w21275, "shopollie.js:120 key4"},
{(const void*)w21416, "shopdrive.js:65 function"},
{(const void*)w21474, "shophome.js:85 function"},
{(const void*)w21475, "shophome.js:85 function"},
{(const void*)w21663, "shopshed.js:115 play"},
{(const void*)w21691, "shopshed.js:213 function"},
{(const void*)w21816, "shoplife.js:41 function"},
{(const void*)w22034, "shop.js:110 extras"},
{(const void*)w22066, "shopview.js:26 function"},
{(const void*)w22080, "shopview.js:40 function"},
{(const void*)w22129, "shopdeal.js:60 see2"},
{(const void*)w22133, "shopdeal.js:81 away"},
{(const void*)w22185, "shopfilm.js:30 ends"},
{(const void*)w22210, "firstplaces.js:7 rng7"},
{(const void*)w22248, "firstplaces.js:76 light"},
{(const void*)w22261, "firstplaces.js:101 place7"},
{(const void*)w22309, "firstevening.js:7 function"},
{(const void*)w22399, "firstevening.js:176 heap5"},
{(const void*)w22404, "firstevening.js:178 function"},
{(const void*)w22456, "tin.js:63 function"},
{(const void*)w22668, "weekcard.js:145 box"},
{(const void*)w22750, "weekcard.js:199 constructor"},
{(const void*)w22798, "storyart.js:39 hole4"},
{(const void*)w22864, "storyart.js:95 function"},
{(const void*)w22874, "storyart.js:100 live"},
{(const void*)w22936, "storyart.js:131 tint"},
{(const void*)w22952, "storyart.js:136 function"},
{(const void*)w23004, "storyart.js:169 function"},
{(const void*)w23054, "storyart.js:190 live"},
{(const void*)w23105, "storyart.js:208 what"},
{(const void*)w23109, "storyart.js:209 function"},
{(const void*)w23179, "storyart.js:245 busy"},
{(const void*)w23181, "storyart.js:247 pic"},
{(const void*)w23317, "roadcards.js:58 mine5"},
{(const void*)w23348, "roadcards.js:81 function"},
{(const void*)w23389, "roadcards.js:111 function"},
{(const void*)w23568, "careerview.js:245 feel"},
{(const void*)w23582, "careerview.js:259 wall"},
{(const void*)w23636, "main.js:14 $"},
{(const void*)w23652, "main.js:43 function"},
{(const void*)w23682, "main.js:114 paced"},
{(const void*)w23706, "main.js:216 function"},
{(const void*)w23711, "main.js:229 nosNow"},
{(const void*)w23794, "main.js:305 noBack"},
{(const void*)w23840, "main.js:348 cycBox"},
{(const void*)w23845, "main.js:351 spellOut"},
{(const void*)g23859, "main.js:373 tiltNow"}, {(const void*)w23859, "main.js:373 tiltNow"},
{(const void*)w23881, "main.js:397 groupOf"},
{(const void*)w23936, "main.js:434 function"},
{(const void*)w24101, "main.js:558 function"},
{(const void*)w24118, "main.js:587 function"},
{(const void*)w24132, "main.js:604 function"},
{(const void*)w24147, "main.js:620 function"},
{(const void*)w24151, "main.js:623 still_"},
{(const void*)w24195, "main.js:635 function"},
{(const void*)w24276, "makerwork.js:5 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
