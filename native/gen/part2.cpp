#include "game.hpp"
// stem2 9145
bool f15(Value l_8680, Value sh4_8662, Value all6_8666, Value name_8661, Value kind3_8664) { Globals& G = *now_; 
return (equal(l_8680, get(sh4_8662, NM(52), SITE(197))) || ((((!!truthy(get(sh4_8662, NM(51), SITE(198))) && less(lengthOf(all6_8666, SITE(199)), Value(1.0), 1)) && less(element(({ const Value t369[] = {listed({l_8680})}; call(G.box_278, undefined, t369, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t370 = regex(TX(36), ""); ({ const Value t371[] = {name_8661}; invoke(t370, NM(72), SITE(200), t371, uint32_t(1)); }); }))) && !equal(kind3_8664, TX(33))));
}
// function 13736
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const double o_9439 = num(c.fn->held_()[0]); const Value P15_9438 = c.fn->held_()[1];  const Value t1486 = listOf(c[0]); Value y_9441 = element(t1486, 0.0); Value r4_9442 = element(t1486, 1.0); Value n3_9443 = element(t1486, 2.0); Value j_9444 = c[1]; 
{ double i_9445 = 0.0;
for (; less(Value(i_9445), n3_9443, 0); (i_9445 = (i_9445 + 1.0))) {
{
double h4_9446 = (Jmod((({ double t1488 = (i_9445 * 37.0); (t1488 + (num(j_9444) * 53.0)); }) + (o_9439 * 11.0)), 17.0) / 17.0); double w_9447 = (equal(n3_9443, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t1489[] = {P15_9438, add(({ const Value t1490[] = {Value((-w_9447)), Value(w_9447), Value(({ double t1491 = i_9445; (t1491 / (num(n3_9443) - 1.0)); }))}; call(G.I_443, undefined, t1490, uint32_t(3)); }), Value((3.0 * (h4_9446 - 0.5)))), add(y_9441, Value((4.0 * (h4_9446 - 0.5)))), Value((num(r4_9442) * (0.84 + (0.2 * h4_9446)))), Value((({ double t1492 = i_9445; (t1492 + (num(j_9444) * 3.0)); }) + o_9439))}; call(G.LOG_528, undefined, t1489, uint32_t(5)); });
}
} }
return undefined;
}
// function 19933
Value w216(const Call& c) { (void)c;     Value h4_10184 = c[0]; Value v_10185 = c[1]; 
return Value((less(v_10185, Value(12.0), 1) || (std::fabs(num(h4_10184)) > 95.0)));
}
// trace2 23413
Value f239(Value p_10346, Value str_10347, Value ax2_10348, Value voids_10349) { Globals& G = *now_; 
for (Walk t3281(({ const Value t3282 = str_10347; ({ const Value t3283[] = {TX(243)}; invoke(t3282, NM(20), SITE(1632), t3283, uint32_t(1)); }); })); t3281.next();) { Value part3_10350 = t3281.now();
{
Value w_10351 = ({ const Value t3285 = ({ const Value t3284 = part3_10350; invoke(t3284, NM(328), SITE(1633), nullptr, uint32_t(0)); }); ({ const Value t3286[] = {regex(TX(244), "")}; invoke(t3285, NM(20), SITE(1634), t3286, uint32_t(1)); }); });
if (!truthy(element(w_10351, 0.0))) {
continue;
}
if (equal(element(w_10351, 0.0), TX(245))) {
{
{ double i_10358 = 1.0;
for (; ({ double t3288 = i_10358; less(Value(t3288), lengthOf(w_10351, SITE(1635)), 0); }); (i_10358 = (i_10358 + 1.0))) {
{
if (equal(element(w_10351, i_10358), TX(245))) {
continue;
}
const Value t3290 = listOf(({ const Value t3289[] = {element(w_10351, i_10358)}; call(G.num3_687, undefined, t3289, uint32_t(1)); })); Value x_10359 = element(t3290, 0.0); Value y_10360 = element(t3290, 1.0); Value r4_10361 = element(t3290, 2.0);
(void)({ const Value t3291 = p_10346; ({ const Value t3292[] = {add(x_10359, r4_10361), y_10360}; invoke(t3291, NM(326), SITE(1636), t3292, uint32_t(2)); }); });
(void)({ const Value t3293 = p_10346; ({ const Value t3294[] = {x_10359, y_10360, r4_10361, Value(0.0), Value(G.TAU6_678)}; invoke(t3293, NM(275), SITE(1637), t3294, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_10351, 0.0), TX(246))) {
{
{ double i_10362 = 1.0;
for (; ({ double t3296 = i_10362; less(Value(t3296), lengthOf(w_10351, SITE(1638)), 0); }); (i_10362 = (i_10362 + 1.0))) {
{
const Value t3298 = listOf(({ const Value t3297[] = {element(w_10351, i_10362)}; call(G.num3_687, undefined, t3297, uint32_t(1)); })); Value x_10363 = element(t3298, 0.0); Value y_10364 = element(t3298, 1.0); Value W9_10365 = element(t3298, 2.0); Value H7_10366 = element(t3298, 3.0); Value t3299 = element(t3298, 4.0); if (t3299.undef()) t3299 = Value(0.0); Value R6_10367 = t3299; Value t3300 = element(t3298, 5.0); if (t3300.undef()) t3300 = Value(0.0); Value deg_10368 = t3300; double a2_10369 = ((num(deg_10368) * G.TAU6_678) / 360.0); double c2_10370 = std::cos(a2_10369); double d_10371 = std::sin(a2_10369); double q2_10372 = ({ double t3301 = (num(W9_10365) / 2.0); Jmin(Jmin(num(R6_10367), t3301), (num(H7_10366) / 2.0)); });
for (Walk t3302(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t3302.next();) { const Value t3303 = listOf(t3302.now()); Value k_10376 = element(t3303, 0.0); Value sx_10377 = element(t3303, 1.0); Value sy_10378 = element(t3303, 2.0);
{
double u_10379 = (num(sx_10377) * ((num(W9_10365) / 2.0) - q2_10372)); double v_10380 = (num(sy_10378) * ((num(H7_10366) / 2.0) - q2_10372)); const Value t3304 = listOf(f240(u_10379, v_10380, x_10363, c2_10370, d_10371, y_10364)); Value X_10381 = element(t3304, 0.0); Value Y_10382 = element(t3304, 1.0); double b_10383 = (a2_10369 + (({ double t3305 = (num(k_10376) - 1.0); (t3305 * G.TAU6_678); }) / 4.0));
if (!truthy(k_10376)) {
(void)({ const Value t3306 = p_10346; ({ const Value t3307[] = {add(X_10381, Value((q2_10372 * std::cos(b_10383)))), add(Y_10382, Value((q2_10372 * std::sin(b_10383))))}; invoke(t3306, NM(326), SITE(1639), t3307, uint32_t(2)); }); });
}
if (truthy(q2_10372)) {
(void)({ const Value t3308 = p_10346; ({ const Value t3309[] = {X_10381, Y_10382, Value(q2_10372), Value(b_10383), Value((b_10383 + (G.TAU6_678 / 4.0)))}; invoke(t3308, NM(275), SITE(1640), t3309, uint32_t(5)); }); });
} else {
(void)({ const Value t3310 = p_10346; ({ const Value t3311[] = {X_10381, Y_10382}; invoke(t3310, NM(276), SITE(1641), t3311, uint32_t(2)); }); });
}
}
}
(void)({ const Value t3312 = p_10346; invoke(t3312, NM(277), SITE(1642), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_10352 = Value(array()); Box* open11_10353 = box(Value(false));
bool close3_10354 = equal(element(w_10351, (num(lengthOf(w_10351, SITE(1643))) - 1.0)), TX(247));
if (close3_10354) {
(void)({ const Value t3313 = w_10351; invoke(t3313, NM(79), SITE(1644), nullptr, uint32_t(0)); });
}
Value items_10355 = ({ const Value t3314 = w_10351; ({ const Value t3315[] = {Value(function(w241, "", 1, {ax2_10348}, 2))}; invoke(t3314, NM(16), SITE(1645), t3315, uint32_t(1)); }); });
(void)({ const Value t3316 = items_10355; ({ const Value t3317[] = {Value(function(w242, "", 2, {items_10355}, 2))}; invoke(t3316, NM(21), SITE(1646), t3317, uint32_t(1)); }); });
Value go4_10356 = Value(function(w243, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_10353), 0), p_10346}, 2));

if (!truthy(({ const Value t3318 = items_10355; ({ const Value t3319[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3318, NM(73), SITE(1647), t3319, uint32_t(1)); }); }))) {
{
(void)f244(items_10355, Value(close3_10354), go4_10356, p_10346);
if (close3_10354) {
(void)({ const Value t3320 = p_10346; invoke(t3320, NM(277), SITE(1648), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t3321(items_10355); t3321.next();) { Value t_10437 = t3321.now();
if (truthy(get(t_10437, NM(209), SITE(1649)))) {
{
double s2_10438 = std::sqrt(({ double t3324 = ({ Value t3322 = get(t_10437, NM(329), SITE(1650)); (num(t3322) * num(get(t_10437, NM(329), SITE(1651)))); }); (t3324 - Jpow(({ Value t3323 = get(t_10437, NM(60), SITE(1652)); (num(t3323) - num(get(t_10437, NM(330), SITE(1653)))); }), 2.0)); })); double e_10439 = std::sqrt(({ double t3327 = ({ Value t3325 = get(t_10437, NM(329), SITE(1654)); (num(t3325) * num(get(t_10437, NM(329), SITE(1655)))); }); (t3327 - Jpow(({ Value t3326 = get(t_10437, NM(129), SITE(1656)); (num(t3326) - num(get(t_10437, NM(330), SITE(1657)))); }), 2.0)); })); double a0_10440 = std::atan2(({ Value t3328 = get(t_10437, NM(60), SITE(1658)); (num(t3328) - num(get(t_10437, NM(330), SITE(1659)))); }), s2_10438); double a1_10441 = ({ double t3331 = std::atan2(({ Value t3329 = get(t_10437, NM(129), SITE(1660)); (num(t3329) - num(get(t_10437, NM(330), SITE(1661)))); }), (-e_10439)); (t3331 + (({ Value t3330 = get(t_10437, NM(129), SITE(1662)); less(t3330, get(t_10437, NM(330), SITE(1663)), 0); }) ? G.TAU6_678 : 0.0)); });
(void)({ const Value t3332 = run9_10352; ({ const Value t3333[] = {made(SHAPE(30), {add(get(t_10437, NM(331), SITE(1664)), Value(s2_10438)), get(t_10437, NM(60), SITE(1665)), Value(1.0)})}; invoke(t3332, NM(2), SITE(1666), t3333, uint32_t(1)); }); });
(void)f244(run9_10352, undefined, go4_10356, p_10346);
(void)({ const Value t3334 = p_10346; ({ const Value t3335[] = {get(t_10437, NM(331), SITE(1667)), get(t_10437, NM(330), SITE(1668)), get(t_10437, NM(329), SITE(1669)), Value(a0_10440), Value(a1_10441), Value(false)}; invoke(t3334, NM(275), SITE(1670), t3335, uint32_t(6)); }); });
(void)(run9_10352 = listed({made(SHAPE(30), {Value((num(get(t_10437, NM(331), SITE(1671))) - e_10439)), get(t_10437, NM(129), SITE(1672)), Value(1.0)})}));
if (truthy(voids_10349)) {
{
Value j_10442 = ({ const Value t3336 = items_10355; ({ const Value t3337[] = {t_10437}; invoke(t3336, NM(229), SITE(1673), t3337, uint32_t(1)); }); }); Value f3_10443 = ({ const Value t3339 = element(items_10355, (num(j_10442) - 1.0)); truthy(t3339) ? t3339 : ({ const bool t3338 = close3_10354; !t3338 ? Value(t3338) : element(items_10355, (num(lengthOf(items_10355, SITE(1674))) - 1.0)); }); }); Value g_10444 = ({ const Value t3341 = element(items_10355, add(j_10442, Value(1.0))); truthy(t3341) ? t3341 : ({ const bool t3340 = close3_10354; !t3340 ? Value(t3340) : element(items_10355, 0.0); }); });
if (truthy(f249(f3_10443, add(get(t_10437, NM(331), SITE(1675)), Value(s2_10438))))) {
{
(void)({ const Value t3342 = voids_10349; ({ const Value t3343[] = {get(f3_10443, NM(7), SITE(1676)), get(f3_10443, NM(8), SITE(1677))}; invoke(t3342, NM(326), SITE(1678), t3343, uint32_t(2)); }); });
(void)({ const Value t3344 = voids_10349; ({ const Value t3345[] = {add(get(t_10437, NM(331), SITE(1679)), Value(s2_10438)), get(t_10437, NM(60), SITE(1680))}; invoke(t3344, NM(276), SITE(1681), t3345, uint32_t(2)); }); });
}
} else {
(void)({ const Value t3346 = voids_10349; ({ const Value t3347[] = {add(get(t_10437, NM(331), SITE(1682)), Value(s2_10438)), get(t_10437, NM(60), SITE(1683))}; invoke(t3346, NM(326), SITE(1684), t3347, uint32_t(2)); }); });
}
(void)({ const Value t3348 = voids_10349; ({ const Value t3349[] = {get(t_10437, NM(331), SITE(1685)), get(t_10437, NM(330), SITE(1686)), get(t_10437, NM(329), SITE(1687)), Value(a0_10440), Value(a1_10441), Value(false)}; invoke(t3348, NM(275), SITE(1688), t3349, uint32_t(6)); }); });
if (truthy(f249(g_10444, Value((num(get(t_10437, NM(331), SITE(1689))) - e_10439))))) {
(void)({ const Value t3350 = voids_10349; ({ const Value t3351[] = {get(g_10444, NM(7), SITE(1690)), get(g_10444, NM(8), SITE(1691))}; invoke(t3350, NM(276), SITE(1692), t3351, uint32_t(2)); }); });
}
(void)({ const Value t3352 = voids_10349; invoke(t3352, NM(277), SITE(1693), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t3353 = run9_10352; ({ const Value t3354[] = {t_10437}; invoke(t3353, NM(2), SITE(1694), t3354, uint32_t(1)); }); });
}
}
(void)f244(run9_10352, undefined, go4_10356, p_10346);
if (close3_10354) {
(void)({ const Value t3355 = p_10346; invoke(t3355, NM(277), SITE(1695), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// put7 24068
Value f304(Value q2_10820, Value f3_10821, Value w_10822, Value al_10823, Value base11_10773, Value ctx_10745, Value P15_10762, Value grey2_10784, Value edge8_10778, Value ink2_10764, double u_10771) { Globals& G = *now_; 
if (!truthy(q2_10820)) {
return undefined;
}
if (truthy(f3_10821)) {
{
(void)({ const Value t4324 = base11_10773; set(ctx_10745, NM(30), t4324, SITE(2410)); t4324; });
(void)({ const Value t4325 = f3_10821; set(ctx_10745, NM(27), t4325, SITE(2411)); t4325; });
(void)({ const Value t4326 = ctx_10745; ({ const Value t4327[] = {q2_10820}; invoke(t4326, NM(204), SITE(2412), t4327, uint32_t(1)); }); });
}
}
if (truthy(w_10822)) {
{
(void)f303(w_10822, al_10823, u_10771, ctx_10745, base11_10773);
(void)({ const Value t4328 = (truthy(P15_10762) ? (((equal(q2_10820, G.hat_696) || equal(q2_10820, G.visor_697)) || equal(q2_10820, G.peak_698)) ? grey2_10784 : edge8_10778) : ink2_10764); set(ctx_10745, NM(289), t4328, SITE(2413)); t4328; });
(void)({ const Value t4329 = ctx_10745; ({ const Value t4330[] = {q2_10820}; invoke(t4329, NM(291), SITE(2414), t4330, uint32_t(1)); }); });
}
}
return undefined;
}
// seam 24235
Value f321(Value q2_10899, double w_10900, double al_10901, Value lit8_10780, Value lum2_10766, Value ctx_10745, Value o_10750, double u_10771, Value base11_10773, Value topL_10776, Value footL_10777, Value fill_10765, Value d_10752) { 
if ((!truthy(q2_10899) || !truthy(lengthOf(lit8_10780, SITE(2598))))) {
return undefined;
}
(void)({ const Value t4573 = (less(lum2_10766, Value(0.1), 0) ? TX(365) : TX(370)); set(ctx_10745, NM(289), t4573, SITE(2599)); t4573; });
(void)f303(Value(w_10900), Value((al_10901 * 0.85)), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4574 = ctx_10745; ({ const Value t4575[] = {q2_10899}; invoke(t4574, NM(291), SITE(2600), t4575, uint32_t(1)); }); });
if (!truthy(({ const Value t4576 = get(o_10750, NM(233), SITE(2601)); !truthy(t4576) ? t4576 : Value((w_10900 > 1.3)); }))) {
(void)f320(q2_10899, (w_10900 * 0.8), (al_10901 * 0.38), 0.0, lit8_10780, ctx_10745, u_10771, topL_10776, footL_10777, lum2_10766, fill_10765, d_10752, base11_10773);
}
return undefined;
}
// lens5 25242
Value f358(Value y2_11134, double h4_11135, Value L5_11136, Value ctx_10745, Value tone3_10763) { 
Value g_11137 = ({ const Value t5699 = ctx_10745; ({ const Value t5700[] = {Value(0.0), add(y2_11134, Value(h4_11135)), Value(0.0), Value((num(y2_11134) - h4_11135))}; invoke(t5699, NM(301), SITE(3437), t5700, uint32_t(4)); }); });
(void)({ const Value t5701 = L5_11136; ({ const Value t5702[] = {Value(function(w359, "", 2, {g_11137, L5_11136, tone3_10763}, 2))}; invoke(t5701, NM(21), SITE(3438), t5702, uint32_t(1)); }); });
return g_11137;
}
// put7 37774
Value f380(Value every2_11294, double from4_11295, Value sides3_11296, Value what_11297, double a2_11288, Value t_11287, double len3_11292, double b_11289, Value l_11291) { 
if (!truthy(every2_11294)) {
return undefined;
}
{ double n3_11298 = Jmax(0.0, std::floor((((a2_11288 - num(get(t_11287, NM(103), SITE(3569)))) - from4_11295) / num(every2_11294))));
for (; ((from4_11295 + (n3_11298 * num(every2_11294))) < (len3_11292 - 14.0)); (n3_11298 = (n3_11298 + 1.0))) {
{
Value X_11299 = ({ Value t5896 = add(get(t_11287, NM(103), SITE(3570)), Value(from4_11295)); add(t5896, Value((n3_11298 * num(every2_11294)))); });
if (less(X_11299, Value(b_11289), 3)) {
break;
}
if ((less(X_11299, Value(a2_11288), 0) || less(X_11299, add(get(t_11287, NM(103), SITE(3571)), Value(14.0)), 0))) {
continue;
}
for (Walk t5897(sides3_11296); t5897.next();) { Value side8_11300 = t5897.now();
if (!truthy(({ const Value t5898 = l_11291; ({ const Value t5899[] = {Value(function(w381, "", 1, {side8_11300, X_11299}, 2))}; invoke(t5898, NM(73), SITE(3572), t5899, uint32_t(1)); }); }))) {
(void)({ const Value t5900 = l_11291; ({ const Value t5901[] = {made(SHAPE(54), {X_11299, side8_11300, what_11297})}; invoke(t5900, NM(2), SITE(3573), t5901, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// narrow 41547
Value f570(Value P15_12732, double a2_12733, double w_12734, double h4_12735, Value q2_12736, double i_12737, Value m3_12738) { 
double R6_12739 = Jmin((w_12734 * 0.85), 8.0);
(void)({ const Value t8263 = P15_12732; ({ const Value t8264[] = {Value(a2_12733), Value((-2.0)), Value(w_12734), Value((h4_12735 + 2.0)), q2_12736}; invoke(t8263, NM(476), SITE(5158), t8264, uint32_t(5)); }); });
double k_12741 = double(i32((num(f571(1.0, i_12737)) * 3.0)) | i32(0.0));
if ((k_12741 == 0.0)) {
(void)({ const Value t8265 = P15_12732; ({ const Value t8266[] = {Value(a2_12733), Value((h4_12735 - 0.1)), Value(w_12734), Value(0.1), Value(R6_12739), q2_12736, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t8265, NM(568), SITE(5159), t8266, uint32_t(8)); }); });
} else {
if ((k_12741 == 1.0)) {
{
(void)({ const Value t8267 = P15_12732; ({ const Value t8268[] = {listed({listed({Value(a2_12733), Value(h4_12735)}), listed({Value(a2_12733), Value((h4_12735 + (R6_12739 * 0.3)))}), listed({Value((a2_12733 + (w_12734 * 0.16))), Value((h4_12735 + (R6_12739 * 0.3)))}), listed({Value((a2_12733 + (w_12734 * 0.16))), Value((h4_12735 + (R6_12739 * 0.66)))}), listed({Value((a2_12733 + (w_12734 * 0.34))), Value((h4_12735 + (R6_12739 * 0.66)))}), listed({Value((a2_12733 + (w_12734 * 0.34))), Value((h4_12735 + R6_12739))}), listed({Value((a2_12733 + (w_12734 * 0.66))), Value((h4_12735 + R6_12739))}), listed({Value((a2_12733 + (w_12734 * 0.66))), Value((h4_12735 + (R6_12739 * 0.66)))}), listed({Value((a2_12733 + (w_12734 * 0.84))), Value((h4_12735 + (R6_12739 * 0.66)))}), listed({Value((a2_12733 + (w_12734 * 0.84))), Value((h4_12735 + (R6_12739 * 0.3)))}), listed({Value((a2_12733 + w_12734)), Value((h4_12735 + (R6_12739 * 0.3)))}), listed({Value((a2_12733 + w_12734)), Value(h4_12735)})}), q2_12736}; invoke(t8267, NM(562), SITE(5160), t8268, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8269 = P15_12732; ({ const Value t8270[] = {listed({listed({Value((a2_12733 - 0.2)), Value((h4_12735 - 0.1))}), listed({Value((a2_12733 + (w_12734 * 0.12))), Value((h4_12735 + (R6_12739 * 0.9)))}), listed({Value((a2_12733 + (w_12734 * 0.88))), Value((h4_12735 + (R6_12739 * 0.9)))}), listed({Value(((a2_12733 + w_12734) + 0.2)), Value((h4_12735 - 0.1))})}), ({ const Value t8271 = P15_12732; ({ const Value t8272[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t8271, NM(565), SITE(5161), t8272, uint32_t(1)); }); })}; invoke(t8269, NM(562), SITE(5162), t8270, uint32_t(2)); }); });
if (less(m3_12738, Value(1.2), 1)) {
{ double e_12746 = 0.0; double l_12747 = ((w_12734 > 9.5) ? 3.0 : 2.0);
for (; (e_12746 < l_12747); (e_12746 = (e_12746 + 1.0))) {
{
double u_12748 = ((a2_12733 + ((w_12734 * (e_12746 + 1.0)) / (l_12747 + 1.0))) - 0.85);
(void)({ const Value t8274 = P15_12732; ({ const Value t8275[] = {Value(u_12748), Value((h4_12735 + 1.0)), Value(1.7), Value(2.1), q2_12736}; invoke(t8274, NM(476), SITE(5163), t8275, uint32_t(5)); }); });
(void)({ const Value t8276 = P15_12732; ({ const Value t8277[] = {listed({listed({Value((u_12748 - 0.2)), Value((h4_12735 + 3.1))}), listed({Value((u_12748 + 0.2)), Value((h4_12735 + 3.7))}), listed({Value((u_12748 + 1.5)), Value((h4_12735 + 3.7))}), listed({Value((u_12748 + 1.9)), Value((h4_12735 + 3.1))})}), ({ const Value t8278 = P15_12732; ({ const Value t8279[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t8278, NM(565), SITE(5164), t8279, uint32_t(1)); }); })}; invoke(t8276, NM(562), SITE(5165), t8277, uint32_t(2)); }); });
(void)({ const Value t8280 = P15_12732; ({ const Value t8281[] = {Value((u_12748 + 0.4)), Value((h4_12735 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_12737 * 5.0) + e_12746)), (less(m3_12738, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8280, NM(569), SITE(5166), t8281, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_12741 < 2.0) && less(m3_12738, Value(1.2), 1))) {
{
(void)({ const Value t8282 = P15_12732; ({ const Value t8283[] = {Value(((a2_12733 + (w_12734 / 2.0)) - 0.5)), Value((h4_12735 + (R6_12739 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_12737 * 5.0) + 9.0)), (less(m3_12738, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8282, NM(569), SITE(5167), t8283, uint32_t(10)); }); });
if ((w_12734 > 7.5)) {
(void)({ const Value t8284 = P15_12732; ({ const Value t8285[] = {Value(((a2_12733 + (w_12734 * 0.27)) - 0.4)), Value((h4_12735 + 0.55)), Value(2.0), Value(1.0), Value((w_12734 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_12737 * 5.0) + 11.0)), (less(m3_12738, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8284, NM(569), SITE(5168), t8285, uint32_t(10)); }); });
}
}
}
double fl_12742 = Jmax(3.0, Jround(((h4_12735 - 3.4) / 3.0))); double n3_12743 = Jmax(2.0, Jround((w_12734 / 2.6))); double up6_12744 = ((h4_12735 - 4.4) / (fl_12742 - 1.0));
(void)({ const Value t8286 = P15_12732; ({ const Value t8287[] = {Value((a2_12733 + (w_12734 * 0.14))), Value(4.5), Value(n3_12743), Value((fl_12742 - 1.0)), Value((((w_12734 * 0.74) / (n3_12743 - 0.28)) * 0.98)), Value(up6_12744), Value((((w_12734 * 0.74) / n3_12743) * 0.52)), Value(1.7), Value(((i_12737 * 7.0) + 3.0)), (less(m3_12738, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8286, NM(569), SITE(5169), t8287, uint32_t(10)); }); });
return undefined;
}
// fronts2 46629
Value f647(Value K2_13357) { Globals& G = *now_; 
(void)({ const Value t9766[] = {K2_13357}; call(G.squares_1258, undefined, t9766, uint32_t(1)); });
const Value t9767 = K2_13357; needObject(t9767); Value world_13358 = get(t9767, NM(500), SITE(6078)); Value items_13359 = get(t9767, NM(450), SITE(6079)); Value f3_13360 = get(t9767, NM(116), SITE(6080)); Value dz_13361 = get(t9767, NM(587), SITE(6081)); double z_13362 = 60.0; double m3_13363 = (num(f3_13360) / num(add(Value(z_13362), dz_13361))); Value sd_13364 = get(world_13358, NM(492), SITE(6082)); double G23_13365 = 60.0; double a2_13366 = std::floor(((({ Value t9769 = get(K2_13357, NM(103), SITE(6083)); (num(t9769) - (({ Value t9768 = get(K2_13357, NM(103), SITE(6084)); (num(t9768) - num(get(K2_13357, NM(498), SITE(6085)))); }) * 1.4)); }) - 40.0) / G23_13365)); double b_13367 = std::ceil((num(({ Value t9771 = get(K2_13357, NM(103), SITE(6086)); add(t9771, Value((({ Value t9770 = get(K2_13357, NM(499), SITE(6087)); (num(t9770) - num(get(K2_13357, NM(103), SITE(6088)))); }) * 1.4))); })) / G23_13365));
{ Box* g_13368 = box(Value(a2_13366));
for (bool t9772 = false;; t9772 = true) { if (t9772) { g_13368 = box(g_13368->v); (g_13368->v = Value((num(g_13368->v) + 1.0)));
 } if (!less(g_13368->v, Value(b_13367), 2)) break;
{
double A3_13369 = (num(g_13368->v) * G23_13365); Value t_13370 = ({ const Value t9773[] = {K2_13357, Value(A3_13369), Value((A3_13369 + G23_13365))}; call(G.homeAt_1029, undefined, t9773, uint32_t(3)); });
if ((!truthy(t_13370) || !truthy(({ const Value t9774 = K2_13357; ({ const Value t9775[] = {Value((A3_13369 + (G23_13365 / 2.0))), Value(46.0)}; invoke(t9774, NM(598), SITE(6089), t9775, uint32_t(2)); }); })))) {
continue;
}
double mid6_13371 = Jround(((num(({ Value t9776 = get(t_13370, NM(103), SITE(6090)); add(t9776, get(t_13370, NM(101), SITE(6091))); })) / 2.0) / G23_13365)); Value look7_13372 = ({ const Value t9777[] = {world_13358, Value((A3_13369 + (G23_13365 / 2.0))), g_13368->v}; call(G.lookOf2_1408, undefined, t9777, uint32_t(3)); }); bool dense_13374 = (((equal(look7_13372, TX(601)) || equal(look7_13372, TX(610))) || equal(look7_13372, TX(53))) || equal(look7_13372, TX(545))); bool heart2_13375 = ((!equal(look7_13372, TX(601)) && !equal(look7_13372, TX(545))) && equal(g_13368->v, Value(mid6_13371)));
if (heart2_13375) {
{
if (!truthy(get(K2_13357, NM(660), SITE(6092)))) {
(void)f644(K2_13357, t_13370);
}
if ((({ Value t9780 = ({ const Value t9778 = K2_13357; ({ const Value t9779[] = {Value((A3_13369 + 46.0)), Value(z_13362)}; invoke(t9778, NM(592), SITE(6093), t9779, uint32_t(2)); }); }); less(t9780, Value((num(get(get(K2_13357, NM(476), SITE(6094)), NM(7), SITE(6095))) - 40.0)), 1); }) && equal(look7_13372, TX(53)))) {
(void)({ const Value t9781[] = {K2_13357, Value((A3_13369 + 47.0)), Value(z_13362), f648(9.0, sd_13364, g_13368)}; call(G.fountain_1426, undefined, t9781, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_13372, TX(53)) && ({ Value t9782 = g_13368->v; equal(t9782, Value((std::floor((num(add(get(t_13370, NM(103), SITE(6096)), Value(120.0))) / G23_13365)) + 1.0))); }))) {
{
(void)({ const Value t9783[] = {K2_13357, Value((A3_13369 + 8.0)), Value(z_13362), Value(m3_13363), f648(2.0, sd_13364, g_13368)}; call(G.gate_1427, undefined, t9783, uint32_t(5)); });
continue;
}
}
bool chem_13376 = (equal(look7_13372, TX(53)) && ({ Value t9785 = g_13368->v; equal(t9785, ({ const Value t9784[] = {world_13358, t_13370}; call(G.chemistAt_1424, undefined, t9784, uint32_t(2)); })); }));
double at19_13377 = (A3_13369 + (dense_13374 ? 0.0 : (4.0 * num(f648(3.0, sd_13364, g_13368))))); Box* e_13378 = box(Value(0.0));
while ((at19_13377 < ((A3_13369 + G23_13365) - 8.0))) {
{
Value r4_13380 = Value(function(w649, "r4", 1, {sd_13364, Value(reinterpret_cast<uint64_t>(g_13368), 0), Value(reinterpret_cast<uint64_t>(e_13378), 0)}, 2)); Value range3_13381 = element(G.FLOORS_1420, look7_13372); Value fl_13382 = ({ Value t9788 = element(range3_13381, 0.0); add(t9788, Value(double(i32(({ Value t9787 = f649(Value(1.0), sd_13364, g_13368, e_13378); (num(t9787) * (({ Value t9786 = element(range3_13381, 1.0); (num(t9786) - num(element(range3_13381, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_13383 = ((chem_13376 && equal(e_13378->v, Value(2.0))) ? 10.6 : ({ double t9792 = ((A3_13369 + G23_13365) - at19_13377); Jmin(t9792, num(({ Value t9791 = (equal(look7_13372, TX(601)) ? Value(15.0) : (equal(look7_13372, TX(53)) ? Value(7.5) : (equal(look7_13372, TX(545)) ? element(({ Value t9789 = G.DOM__1416; element(t9789, double(i32((num(f649(Value(14.0), sd_13364, g_13368, e_13378)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t9791, Value(({ double t9790 = (equal(look7_13372, TX(601)) ? 6.0 : (equal(look7_13372, TX(545)) ? 3.0 : 5.0)); (t9790 * num(f649(Value(2.0), sd_13364, g_13368, e_13378))); }))); }))); })); double w_13384 = ((dense_13374 && ((((A3_13369 + G23_13365) - at19_13377) - w0_13383) < 3.0)) ? ((A3_13369 + G23_13365) - at19_13377) : w0_13383); Value x_13385 = ({ const Value t9793 = K2_13357; ({ const Value t9794[] = {Value(at19_13377), Value(z_13362)}; invoke(t9793, NM(592), SITE(6097), t9794, uint32_t(2)); }); }); Value y_13386 = add(({ const Value t9795 = K2_13357; ({ const Value t9796[] = {({ const Value t9797 = world_13358; ({ const Value t9798[] = {Value((at19_13377 + (w_13384 / 2.0)))}; invoke(t9797, NM(42), SITE(6098), t9798, uint32_t(1)); }); }), Value(z_13362)}; invoke(t9795, NM(593), SITE(6099), t9796, uint32_t(2)); }); }), Value(2.0));
if ((w_13384 < 6.2)) {
break;
}
(e_13378->v = Value((num(e_13378->v) + 1.0)));
bool third_13387 = (chem_13376 && equal(e_13378->v, Value(3.0))); double gap3_13388 = (dense_13374 ? ((less(f649(Value(3.0), sd_13364, g_13368, e_13378), Value(0.07), 0) && !third_13387) ? 7.0 : 0.0) : (less(f649(Value(3.0), sd_13364, g_13368, e_13378), Value(0.55), 0) ? (2.0 + (6.0 * num(f649(Value(4.0), sd_13364, g_13368, e_13378)))) : 0.0)); double here3_13389 = at19_13377;
(void)(at19_13377 = (at19_13377 + (w_13384 + gap3_13388)));
if ((less(x_13385, add(get(K2_13357, NM(595), SITE(6100)), Value(10.0)), 1) || ({ Value t9799 = add(x_13385, Value((w_13384 * m3_13363))); less(t9799, Value((num(get(get(K2_13357, NM(476), SITE(6101)), NM(7), SITE(6102))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_13374 && less(f649(Value(5.0), sd_13364, g_13368, e_13378), Value(0.1), 0))) {
continue;
}
Value seed2_13390 = add(Value(({ double t9800 = (num(g_13368->v) * 31.0); (t9800 + (num(e_13378->v) * 7.0)); })), sd_13364);
if (equal(look7_13372, TX(545))) {
{
Value kind3_13392 = element(({ Value t9801 = G.DOM__1416; element(t9801, double(i32((num(f649(Value(14.0), sd_13364, g_13368, e_13378)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t9802 = items_13359; ({ const Value t9803[] = {Value(function(w650, "", 1, {Value(here3_13389), Value(w_13384)}, 2))}; invoke(t9802, NM(73), SITE(6103), t9803, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_13392, TX(611))) {
{
(void)f536(K2_13357, x_13385, y_13386, Value(m3_13363), made(SHAPE(93), {Value(((w_13384 > 11.0) ? 8.6 : w_13384)), Value(3.0), seed2_13390, ({ double t9804 = (num(g_13368->v) * 5.0); add(Value(t9804), e_13378->v); })}));
continue;
}
}
if ((equal(kind3_13392, TX(612)) || equal(kind3_13392, TX(613)))) {
{
Value P15_13394 = f477(K2_13357, made(SHAPE(88), {x_13385, y_13386, Value(m3_13363), ({ const Value t9805[] = {K2_13357}; call(G.near_1192, undefined, t9805, uint32_t(1)); }), get(K2_13357, NM(190), SITE(6104)), r4_13380}), undefined);
if (equal(kind3_13392, TX(612))) {
{
(void)({ double t9806 = (13.0 + (6.0 * num(f649(Value(9.0), sd_13364, g_13368, e_13378)))); f572(P15_13394, 0.0, (w_13384 + 0.03), t9806, double(i32(num(seed2_13390)) & i32(1023.0)), Value(m3_13363), Value(true)); });
(void)f643(K2_13357, P15_13394, w_13384, num(({ double t9807 = (num(g_13368->v) * 5.0); add(Value(t9807), e_13378->v); })), r4_13380);
}
} else {
{
(void)({ double t9809 = (13.0 + (5.0 * num(f649(Value(9.0), sd_13364, g_13368, e_13378)))); Value t9810 = ({ Value t9808 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t9808, double(i32((num(f649(Value(10.0), sd_13364, g_13368, e_13378)) * 6.0)) | i32(0.0))); }); f570(P15_13394, 0.0, (w_13384 + 0.03), t9809, t9810, double(i32(num(seed2_13390)) & i32(4095.0)), Value(m3_13363)); });
(void)f643(K2_13357, P15_13394, w_13384, num(({ double t9811 = (num(g_13368->v) * 5.0); add(Value(t9811), e_13378->v); })), r4_13380);
}
}
continue;
}
}
(void)f632(K2_13357, x_13385, y_13386, m3_13363, made(SHAPE(94), {TX(601), Value((w_13384 + 0.03)), fl_13382, seed2_13390, ({ double t9812 = (num(g_13368->v) * 5.0); add(Value(t9812), e_13378->v); }), G.STREET_1418, ({ Value t9813 = get(G.FORM2_1419, NM(661), SITE(6105)); element(t9813, double(i32((num(f649(Value(7.0), sd_13364, g_13368, e_13378)) * 4.0)) | i32(0.0))); }), Value(less(f649(Value(8.0), sd_13364, g_13368, e_13378), Value(0.7), 0))}));
continue;
}
}
if (third_13387) {
{
(void)f579(K2_13357, f477(K2_13357, made(SHAPE(88), {add(x_13385, Value(((w_13384 / 2.0) * m3_13363))), y_13386, Value(m3_13363), ({ const Value t9814[] = {K2_13357}; call(G.near_1192, undefined, t9814, uint32_t(1)); }), get(K2_13357, NM(190), SITE(6106)), r4_13380}), undefined));
continue;
}
}
if (((((equal(look7_13372, TX(611)) || equal(look7_13372, TX(53))) || equal(look7_13372, TX(614))) || equal(look7_13372, TX(615))) && ({ Value t9815 = f649(Value(6.0), sd_13364, g_13368, e_13378); less(t9815, element(made(SHAPE(95), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_13372), 0); }))) {
{
(void)f536(K2_13357, x_13385, y_13386, Value(m3_13363), made(SHAPE(96), {Value(((dense_13374 && (w_13384 < 10.5)) ? w_13384 : Jmin((w_13384 - 0.2), (6.6 + (4.0 * num(f649(Value(1.0), sd_13364, g_13368, e_13378))))))), Value(((equal(look7_13372, TX(53)) || less(f649(Value(16.0), sd_13364, g_13368, e_13378), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_13390, ({ double t9816 = (num(g_13368->v) * 5.0); add(Value(t9816), e_13378->v); }), Value(equal(look7_13372, TX(615)))}));
continue;
}
}
(void)f632(K2_13357, x_13385, y_13386, m3_13363, made(SHAPE(97), {look7_13372, Value((w_13384 + (dense_13374 ? 0.03 : (-0.2)))), fl_13382, seed2_13390, ({ double t9817 = (num(g_13368->v) * 5.0); add(Value(t9817), e_13378->v); }), ({ Value t9819 = element(G.FORM2_1419, look7_13372); element(t9819, double(i32(({ Value t9818 = f649(Value(7.0), sd_13364, g_13368, e_13378); (num(t9818) * num(lengthOf(element(G.FORM2_1419, look7_13372), SITE(6107)))); })) | i32(0.0))); }), Value(({ Value t9821 = f649(Value(8.0), sd_13364, g_13368, e_13378); less(t9821, ({ const Value t9820 = element(made(SHAPE(98), {Value(0.62), Value(0.55), Value(0.5)}), look7_13372); truthy(t9820) ? t9820 : Value(0.36); }), 0); }))}));
if (((gap3_13388 > 3.0) && less(f649(Value(9.0), sd_13364, g_13368, e_13378), Value(0.7), 0))) {
{
Value P15_13395 = f477(K2_13357, made(SHAPE(88), {x_13385, y_13386, Value(m3_13363), ({ const Value t9822[] = {K2_13357}; call(G.near_1192, undefined, t9822, uint32_t(1)); }), get(K2_13357, NM(190), SITE(6108)), r4_13380}), undefined);
(void)({ const Value t9823 = P15_13395; ({ const Value t9824[] = {Value((w_13384 + (gap3_13388 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f649(Value(1.0), sd_13364, g_13368, e_13378))))), TX(225), e_13378->v}; invoke(t9823, NM(574), SITE(6109), t9824, uint32_t(5)); }); });
}
}
(void)({ here3_13389; undefined; });
}
}
}
} }
return undefined;
}
Value w647(const Call& c) { (void)c;  return Value(f647(c[0])); }
// name 48828
Value w703(const Call& c) { (void)c;   const Value r4_13527 = c.fn->held_()[0]; const Value c2_13525 = c.fn->held_()[1]; Box* NAMES14_13461 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f745(r4_13527, get(c2_13525, NM(199), SITE(6567)), NAMES14_13461);
}
// function 48936
Value w722(const Call& c) { (void)c;   const Value out10_13532 = c.fn->held_()[0]; const Value L5_13529 = c.fn->held_()[1]; const Value zones_13585 = c.fn->held_()[2];  Value q2_13805 = c[0]; Value i_13806 = c[1]; 
if ((equal(get(q2_13805, NM(91), SITE(6591)), TX(641)) || equal(get(q2_13805, NM(91), SITE(6592)), TX(42)))) {
(void)({ Value t10632 = get(q2_13805, NM(7), SITE(6593)); f721(t10632, ({ const Value t10631 = ({ Value t10628; t10628 = ({ const Value t10630 = ({ Value t10629 = get(out10_13532, NM(728), SITE(6594)); element(t10629, add(i_13806, Value(1.0))); }); if (t10630.none()) goto L10627; get(t10630, NM(7), SITE(6595)); }); L10627: t10628; }); !t10631.none() ? t10631 : L5_13529; }), 80.0, zones_13585); });
}
return undefined;
}
// function 48943
Value w723(const Call& c) { (void)c;     Value z_13807 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_13807, 0.0)))), element(z_13807, 2.0)});
}
// code 48595
Value f768(Value t_13949) { 
return ({ const Value t10822 = ({ Arr* t10821 = array(1); spread(t10821, t_13949); Value{t10821}; }); ({ const Value t10823[] = {Value(function(w769, "", 2, {}, 2)), Value(7.0)}; invoke(t10822, NM(132), SITE(6759), t10823, uint32_t(2)); }); });
}
// function 49178
Value w817(const Call& c) { (void)c;   const Value s2_14098 = c.fn->held_()[0];  Value i_14103 = c[0]; 
return Value(less(get(i_14103, NM(103), SITE(6940)), s2_14098, 1));
}
// carried2 50273
Value w866(const Call& c) { Globals& G = *now_; (void)c;     Value c2_14567 = c[0]; Value o_14568 = c[1]; const Value t11951 = listOf(c[2]); Value k_14569 = element(t11951, 0.0); Value x_14570 = element(t11951, 1.0); Value y_14571 = element(t11951, 2.0); Value i_14572 = c[3]; Value m3_14573 = c[4]; Value w_14574 = c[5]; Value T6_14575 = c[6]; 
Value q2_14576 = element(G.CARS_1592, k_14569); Value col_14577 = ({ Value t11954 = G.LOTS_1602; element(t11954, double(i32(({ Value t11953 = ({ const Value t11952[] = {add(Value((double(i32(num(get(o_14568, NM(80), SITE(7668)))) | i32(0.0)) * 9.0)), i_14572), Value(63.0)}; call(G.hashOf_1582, undefined, t11952, uint32_t(2)); }); (num(t11953) * num(lengthOf(G.LOTS_1602, SITE(7669)))); })) | i32(0.0))); });
(void)({ const Value t11955 = c2_14567; invoke(t11955, NM(35), SITE(7670), nullptr, uint32_t(0)); });
(void)({ const Value t11956 = c2_14567; ({ const Value t11957[] = {x_14570, y_14571}; invoke(t11956, NM(187), SITE(7671), t11957, uint32_t(2)); }); });
Value p_14578 = made(SHAPE(147), {k_14569, i_14572, Value(0.0)});
(void)f841(c2_14567, q2_14576, T6_14575, k_14569);
for (Walk t11958(get(q2_14576, NM(4), SITE(7672))); t11958.next();) { const Value t11959 = listOf(t11958.now()); Value a2_14579 = element(t11959, 0.0); Value r4_14580 = element(t11959, 1.0);
(void)f842(c2_14567, p_14578, q2_14576, a2_14579, r4_14580, m3_14573, w_14574, T6_14575, TX(702), Value(0.0));
}
(void)({ const Value t11961 = ({ const Value t11960[] = {col_14577}; call(T6_14575, undefined, t11960, uint32_t(1)); }); set(c2_14567, NM(27), t11961, SITE(7673)); t11961; });
(void)({ const Value t11962 = c2_14567; ({ const Value t11963[] = {get(q2_14576, NM(129), SITE(7674))}; invoke(t11962, NM(204), SITE(7675), t11963, uint32_t(1)); }); });
(void)({ const Value t11965 = ({ const Value t11964[] = {TX(688)}; call(T6_14575, undefined, t11964, uint32_t(1)); }); set(c2_14567, NM(289), t11965, SITE(7676)); t11965; });
(void)({ const double t11966 = (num(w_14574) * 0.7); set(c2_14567, NM(290), Value(t11966), SITE(7677)); t11966; });
(void)({ const Value t11967 = c2_14567; ({ const Value t11968[] = {get(q2_14576, NM(129), SITE(7678))}; invoke(t11967, NM(291), SITE(7679), t11968, uint32_t(1)); }); });
if (truthy(get(q2_14576, NM(127), SITE(7680)))) {
{
(void)({ const Value t11970 = ({ const Value t11969[] = {TX(703)}; call(T6_14575, undefined, t11969, uint32_t(1)); }); set(c2_14567, NM(27), t11970, SITE(7681)); t11970; });
(void)({ const Value t11971 = c2_14567; ({ const Value t11972[] = {get(q2_14576, NM(127), SITE(7682))}; invoke(t11971, NM(204), SITE(7683), t11972, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14576, NM(268), SITE(7684)))) {
(void)f851(c2_14567, get(q2_14576, NM(268), SITE(7685)), T6_14575, TX(704), w_14574);
}
if (less(m3_14573, Value(8.0), 1)) {
(void)f844(c2_14567, q2_14576, T6_14575, p_14578);
}
(void)({ const Value t11973 = c2_14567; invoke(t11973, NM(40), SITE(7686), nullptr, uint32_t(0)); });
return undefined;
}
// all6 55632
Value f910(Value c2_14904, Value Y_14902, double N8_14899, Value bot_14903, Value x02_14900, double SP_14901) { 
(void)({ const Value t12911 = c2_14904; invoke(t12911, NM(119), SITE(8467), nullptr, uint32_t(0)); });
(void)({ const Value t12912 = c2_14904; ({ const Value t12913[] = {f908(0.0, x02_14900, SP_14901), element(Y_14902, 0.0)}; invoke(t12912, NM(326), SITE(8468), t12913, uint32_t(2)); }); });
{ double i_14941 = 1.0;
for (; (i_14941 < N8_14899); (i_14941 = (i_14941 + 1.0))) {
(void)({ const Value t12915 = c2_14904; ({ const Value t12916[] = {f908(i_14941, x02_14900, SP_14901), element(Y_14902, i_14941)}; invoke(t12915, NM(276), SITE(8469), t12916, uint32_t(2)); }); });
} }
(void)({ const Value t12917 = c2_14904; ({ const Value t12918[] = {f908(N8_14899, x02_14900, SP_14901), bot_14903}; invoke(t12917, NM(276), SITE(8470), t12918, uint32_t(2)); }); });
(void)({ const Value t12919 = c2_14904; ({ const Value t12920[] = {f908(0.0, x02_14900, SP_14901), bot_14903}; invoke(t12919, NM(276), SITE(8471), t12920, uint32_t(2)); }); });
(void)({ const Value t12921 = c2_14904; invoke(t12921, NM(277), SITE(8472), nullptr, uint32_t(0)); });
return undefined;
}
// high 55846
double f917(double a2_15050, double b_15051, double v_15052, Value gap3_15053) { Globals& G = *now_; if (missing(gap3_15053)) gap3_15053 = Value(0.55); 
if ((a2_15050 < 2.0)) {
return 0.0;
}
Value w_15054 = add(add(gap3_15053, Value(0.9)), Value((0.1 * a2_15050))); double u_15055 = Jmax(0.0, (v_15052 - (0.035 * a2_15050)));
return (({ double t13029 = (num(({ const Value t13028[] = {Value(a2_15050), Value(2.0), Value(34.0)}; call(G.ease_267, undefined, t13028, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_15050 - 34.0))) / 95.0))); (t13029 * std::exp((((-b_15051) * b_15051) / (num(w_15054) * num(w_15054))))); }) * std::exp((((-u_15055) * u_15055) / (0.3 + ((0.0016 * a2_15050) * a2_15050)))));
}
// pipe 57665
Value w1046(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
return ({ Value t14243 = listed({listed({Value((num(x_15361) - 0.13)), add(y_15362, Value(0.05))}), listed({add(x_15361, Value(0.34)), Value((num(y_15362) - 0.12))})}); f964(t14243, 0.032, ({ const Value t14242[] = {TX(884)}; call(tint4_15353, undefined, t14242, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
}
// limb2 57882
Value f1060(Value c2_15425, Value p_15426, Value w_15427) { Globals& G = *now_; 
Value n3_15428 = lengthOf(p_15426, SITE(9160)); Value L5_15429 = Value(array()); Value R6_15430 = Value(array());
{ double i_15433 = 0.0;
for (; less(Value(i_15433), n3_15428, 0); (i_15433 = (i_15433 + 1.0))) {
{
Value a2_15434 = element(p_15426, ({ const Value t14313[] = {Value(0.0), Value((i_15433 - 1.0))}; call(G.max4_1867, undefined, t14313, uint32_t(2)); })); Value b_15435 = element(p_15426, ({ const Value t14314[] = {Value((num(n3_15428) - 1.0)), Value((i_15433 + 1.0))}; call(G.min4_1866, undefined, t14314, uint32_t(2)); })); Value d_15436 = ({ const Value t14318 = ({ const Value t14315[] = {Value(({ Value t14316 = element(b_15435, 0.0); (num(t14316) - num(element(a2_15434, 0.0))); })), Value(({ Value t14317 = element(b_15435, 1.0); (num(t14317) - num(element(a2_15434, 1.0))); }))}; call(G.hypot3_1871, undefined, t14315, uint32_t(2)); }); truthy(t14318) ? t14318 : Value(0.000001); }); double u_15437 = ({ double t14320 = ((-({ Value t14319 = element(b_15435, 1.0); (num(t14319) - num(element(a2_15434, 1.0))); })) / num(d_15436)); (t14320 * num(element(w_15427, i_15433))); }); double v_15438 = ({ double t14322 = (({ Value t14321 = element(b_15435, 0.0); (num(t14321) - num(element(a2_15434, 0.0))); }) / num(d_15436)); (t14322 * num(element(w_15427, i_15433))); });
(void)({ const Value t14323 = L5_15429; ({ const Value t14324[] = {listed({add(element(element(p_15426, i_15433), 0.0), Value(u_15437)), add(element(element(p_15426, i_15433), 1.0), Value(v_15438))})}; invoke(t14323, NM(2), SITE(9161), t14324, uint32_t(1)); }); });
(void)({ const Value t14325 = R6_15430; ({ const Value t14326[] = {listed({Value((num(element(element(p_15426, i_15433), 0.0)) - u_15437)), Value((num(element(element(p_15426, i_15433), 1.0)) - v_15438))})}; invoke(t14325, NM(2), SITE(9162), t14326, uint32_t(1)); }); });
}
} }
Value q2_15431 = ({ Arr* t14327 = array(2); spread(t14327, L5_15429); spread(t14327, ({ const Value t14328 = R6_15430; invoke(t14328, NM(59), SITE(9163), nullptr, uint32_t(0)); })); Value{t14327}; }); Value k_15432 = lengthOf(q2_15431, SITE(9164));
(void)({ const Value t14329 = c2_15425; ({ const Value t14330[] = {Value((num(({ Value t14331 = element(element(q2_15431, 0.0), 0.0); add(t14331, element(element(q2_15431, (num(k_15432) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t14332 = element(element(q2_15431, 0.0), 1.0); add(t14332, element(element(q2_15431, (num(k_15432) - 1.0)), 1.0)); })) / 2.0))}; invoke(t14329, NM(326), SITE(9165), t14330, uint32_t(2)); }); });
{ double i_15439 = 0.0;
for (; less(Value(i_15439), k_15432, 0); (i_15439 = (i_15439 + 1.0))) {
{
Value a2_15440 = element(q2_15431, i_15439); Value b_15441 = element(q2_15431, Jmod((i_15439 + 1.0), num(k_15432)));
(void)({ const Value t14334 = c2_15425; ({ const Value t14335[] = {element(a2_15440, 0.0), element(a2_15440, 1.0), Value((num(({ Value t14336 = element(a2_15440, 0.0); add(t14336, element(b_15441, 0.0)); })) / 2.0)), Value((num(({ Value t14337 = element(a2_15440, 1.0); add(t14337, element(b_15441, 1.0)); })) / 2.0))}; invoke(t14334, NM(327), SITE(9166), t14335, uint32_t(4)); }); });
}
} }
(void)({ const Value t14338 = c2_15425; invoke(t14338, NM(277), SITE(9167), nullptr, uint32_t(0)); });
return undefined;
}
// on 59655
Value w1115(const Call& c) { (void)c;   Box* c2_15981 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_15999 = c[0]; 
(void)(c2_15981->v = x2_15999);
return undefined;
}
// function 64222
static Sleeper g1368(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17507 = c[0]; 
Value v_17508 = (co_await Each{({ const Value t20854 = S44_17507; ({ const Value t20855[] = {made(SHAPE(283), {TX(1387), TX(768), Value((num(({ const Value t20856 = get(get(S44_17507, NM(1140), SITE(13151)), NM(1078), SITE(13152)); !t20856.none() ? t20856 : Value(0.0); })) - 5.0)), TX(1401), TX(1402)})}; invoke(t20854, NM(1141), SITE(13153), t20855, uint32_t(1)); }); })});
if (!truthy(v_17508)) {
co_return undefined;
}
(void)({ const Value t20857 = S44_17507; ({ const Value t20858[] = {TX(1403), Value((-14.0)), v_17508}; invoke(t20857, NM(1117), SITE(13154), t20858, uint32_t(3)); }); });
Value l_17509 = ({ const Value t20859[] = {S44_17507, listed({TX(1399), TX(1168), TX(1399), TX(1342)}), ({ const Value t20860 = S44_17507; ({ const Value t20861[] = {Value(3.0), Value(4.0)}; invoke(t20860, NM(1132), SITE(13155), t20861, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_2145, undefined, t20859, uint32_t(5)); });
(void)(co_await Each{({ const Value t20862 = S44_17507; ({ Arr* t20863 = array(1); spread(t20863, ({ const Value t20864 = l_17509; ({ const Value t20865[] = {Value(function(w1369, "", 2, {v_17508, S44_17507}, 2))}; invoke(t20864, NM(16), SITE(13156), t20865, uint32_t(1)); }); })); const Value t20863r = invoke(t20862, NM(292), SITE(13157), t20863->a, uint32_t(t20863->n)); keep(t20863); t20863r; }); })});
(void)({ const Value t20866 = l_17509; ({ const Value t20867[] = {Value(function(w1370, "", 1, {}, 2))}; invoke(t20866, NM(21), SITE(13158), t20867, uint32_t(1)); }); });
for (Walk t20868(l_17509); t20868.next();) { Value a2_17513 = t20868.now();
{
(void)(co_await Each{({ const Value t20869 = a2_17513; ({ const Value t20870[] = {({ const Value t20871 = S44_17507; ({ const Value t20872[] = {TX(1404), TX(925), TX(499)}; invoke(t20871, NM(1132), SITE(13159), t20872, uint32_t(3)); }); }), ({ const Value t20873 = S44_17507; ({ const Value t20874[] = {Value(2.0), Value(3.0)}; invoke(t20873, NM(126), SITE(13160), t20874, uint32_t(2)); }); })}; invoke(t20869, NM(1135), SITE(13161), t20870, uint32_t(2)); }); })});
(void)({ const Value t20875 = S44_17507; ({ const Value t20876[] = {TX(1405), Value((-24.0)), a2_17513}; invoke(t20875, NM(1117), SITE(13162), t20876, uint32_t(3)); }); });
(void)({ const Value t20877 = TX(998); set(a2_17513, NM(84), t20877, SITE(13163)); t20877; });
(void)({ const Value t20880 = ({ const Value t20878 = S44_17507; ({ const Value t20879[] = {TX(809), TX(1406), TX(1407), TX(1408)}; invoke(t20878, NM(1132), SITE(13164), t20879, uint32_t(4)); }); }); set(a2_17513, NM(512), t20880, SITE(13165)); t20880; });
(void)({ const Value t20881 = S44_17507; ({ const Value t20882[] = {({ const Value t20883 = Value(function(w1371, "", 0, {a2_17513, S44_17507}, 0)); call(t20883, undefined, nullptr, uint32_t(0)); })}; invoke(t20881, NM(453), SITE(13166), t20882, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20884 = S44_17507; ({ const Value t20885[] = {Value(function(w1372, "", 0, {S44_17507}, 2)), Value(40.0)}; invoke(t20884, NM(1146), SITE(13167), t20885, uint32_t(2)); }); })});
(void)({ const Value t20886 = v_17508; invoke(t20886, NM(1143), SITE(13168), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20887 = S44_17507; ({ const Value t20888[] = {Value(1.0)}; invoke(t20887, NM(1074), SITE(13169), t20888, uint32_t(1)); }); })});
(void)({ const Value t20889 = v_17508; invoke(t20889, NM(1144), SITE(13170), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64234
static Sleeper g1371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17513 = c.fn->held_()[0]; const Value S44_17507 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20895 = a2_17513; ({ const Value t20896[] = {TX(1409), ({ const Value t20897 = S44_17507; ({ const Value t20898[] = {Value(8.0), Value(14.0)}; invoke(t20897, NM(126), SITE(13178), t20898, uint32_t(2)); }); })}; invoke(t20895, NM(1135), SITE(13179), t20896, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20899 = a2_17513; ({ const Value t20900[] = {Value(1.0)}; invoke(t20899, NM(143), SITE(13180), t20900, uint32_t(1)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64810
static Sleeper g1478(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17718 = c[0]; 
const Value t22112 = listOf(({ const Value t22111[] = {S44_17718, listed({TX(1165), TX(1119), TX(1126)}), Value(2.0)}; call(G.group2_2145, undefined, t22111, uint32_t(3)); })); Value a2_17719 = element(t22112, 0.0); Value b_17720 = element(t22112, 1.0);
(void)(co_await Each{({ const Value t22113 = S44_17718; ({ const Value t22114[] = {({ const Value t22115 = a2_17719; ({ const Value t22116[] = {add(get(S44_17718, NM(7), SITE(14032)), Value(1.5)), get(S44_17718, NM(493), SITE(14033))}; invoke(t22115, NM(1131), SITE(14034), t22116, uint32_t(2)); }); }), ({ const Value t22117 = b_17720; ({ const Value t22118[] = {Value((num(get(S44_17718, NM(7), SITE(14035))) - 1.5)), get(S44_17718, NM(493), SITE(14036))}; invoke(t22117, NM(1131), SITE(14037), t22118, uint32_t(2)); }); })}; invoke(t22113, NM(292), SITE(14038), t22114, uint32_t(2)); }); })});
(void)({ const double t22119 = (-1.0); set(a2_17719, NM(370), Value(t22119), SITE(14039)); t22119; });
(void)({ const double t22120 = 1.0; set(b_17720, NM(370), Value(t22120), SITE(14040)); t22120; });
Value o_17721 = ({ const Value t22121 = S44_17718; ({ const Value t22122[] = {TX(1400), get(S44_17718, NM(7), SITE(14041)), get(S44_17718, NM(493), SITE(14042)), made(SHAPE(280), {TX(1493)})}; invoke(t22121, NM(411), SITE(14043), t22122, uint32_t(4)); }); });
{ double i_17722 = 0.0;
for (; (i_17722 < 10.0); (i_17722 = (i_17722 + 1.0))) {
{
const Value t22124 = listOf((truthy(double(i32(i_17722) & i32(1.0))) ? listed({a2_17719, b_17720}) : listed({b_17720, a2_17719}))); Value p_17723 = element(t22124, 0.0); Value q2_17724 = element(t22124, 1.0);
(void)({ const Value t22125 = S44_17718; ({ const Value t22126[] = {TX(1400), Value((-24.0)), p_17723}; invoke(t22125, NM(1117), SITE(14044), t22126, uint32_t(3)); }); });
(void)({ const Value t22127 = S44_17718; ({ const Value t22128[] = {({ const Value t22129 = p_17723; ({ const Value t22130[] = {({ const Value t22131 = S44_17718; ({ const Value t22132[] = {TX(1212), TX(1404), TX(1494)}; invoke(t22131, NM(1132), SITE(14045), t22132, uint32_t(3)); }); }), Value(0.8)}; invoke(t22129, NM(1135), SITE(14046), t22130, uint32_t(2)); }); })}; invoke(t22127, NM(453), SITE(14047), t22128, uint32_t(1)); }); });
double t_17725 = 0.0;
while ((t_17725 < 1.0)) {
{
(void)(t_17725 = ({ double t22133 = t_17725; (t22133 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t22137 = ({ Value t22136 = get(p_17723, NM(7), SITE(14048)); add(t22136, Value(({ double t22135 = ({ Value t22134 = get(q2_17724, NM(7), SITE(14049)); (num(t22134) - num(get(p_17723, NM(7), SITE(14050)))); }); (t22135 * t_17725); }))); }); set(o_17721, NM(7), t22137, SITE(14051)); t22137; });
(void)({ const double t22139 = (0.7 + ({ double t22138 = (7.0 * t_17725); (t22138 * (1.0 - t_17725)); })); set(o_17721, NM(145), Value(t22139), SITE(14052)); t22139; });
}
}
}
} }
(void)({ const double t22140 = 0.0; set(o_17721, NM(145), Value(t22140), SITE(14053)); t22140; });
(void)(co_await Each{({ const Value t22141 = S44_17718; ({ const Value t22142[] = {({ const Value t22143 = a2_17719; ({ const Value t22144[] = {TX(1179), Value(2.0)}; invoke(t22143, NM(1135), SITE(14054), t22144, uint32_t(2)); }); }), ({ const Value t22145 = b_17720; ({ const Value t22146[] = {TX(1382), Value(2.0)}; invoke(t22145, NM(1135), SITE(14055), t22146, uint32_t(2)); }); })}; invoke(t22141, NM(292), SITE(14056), t22142, uint32_t(2)); }); })});
(void)({ const bool t22147 = true; set(o_17721, NM(1139), Value(t22147), SITE(14057)); t22147; });
(void)(co_await Each{({ const Value t22148 = S44_17718; ({ const Value t22149[] = {({ const Value t22150 = a2_17719; ({ const Value t22151[] = {Value(1.0)}; invoke(t22150, NM(143), SITE(14058), t22151, uint32_t(1)); }); }), ({ const Value t22152 = b_17720; ({ const Value t22153[] = {Value((-1.0))}; invoke(t22152, NM(143), SITE(14059), t22153, uint32_t(1)); }); })}; invoke(t22148, NM(292), SITE(14060), t22149, uint32_t(2)); }); })});
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65071
static Sleeper g1521(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17808 = c.fn->held_()[0]; const Value i_17816 = c.fn->held_()[1]; const Value a2_17815 = c.fn->held_()[2]; const Value p_17813 = c.fn->held_()[3]; const Value d_17814 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t22731 = S44_17808; ({ const Value t22732[] = {({ double t22735 = (0.12 * num(i_17816)); add(Value(t22735), ({ const Value t22733 = S44_17808; ({ const Value t22734[] = {Value(0.0), Value(0.2)}; invoke(t22733, NM(126), SITE(14442), t22734, uint32_t(2)); }); })); })}; invoke(t22731, NM(1074), SITE(14443), t22732, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22736 = a2_17815; ({ const Value t22737[] = {p_17813, d_17814}; invoke(t22736, NM(1135), SITE(14444), t22737, uint32_t(2)); }); })});
co_return undefined;
}
Value w1521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65355
static Sleeper g1567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17907 = c[0]; 
Value c2_17908 = TX(1576); Value a2_17909 = ({ const Value t23391 = S44_17907; ({ const Value t23392[] = {made(SHAPE(322), {c2_17908, c2_17908, c2_17908, c2_17908, Value(2.0), c2_17908, c2_17908, TX(1119)}), TX(13)}; invoke(t23391, NM(1133), SITE(14844), t23392, uint32_t(2)); }); }); Value h4_17910 = ({ const Value t23393 = S44_17907; ({ const Value t23394[] = {TX(88), add(get(S44_17907, NM(7), SITE(14845)), Value(0.8)), Value((num(get(S44_17907, NM(493), SITE(14846))) - 0.06))}; invoke(t23393, NM(411), SITE(14847), t23394, uint32_t(3)); }); }); Value b_17911 = ({ const Value t23395 = S44_17907; ({ const Value t23396[] = {TX(178), get(S44_17907, NM(7), SITE(14848)), add(get(S44_17907, NM(493), SITE(14849)), Value(0.02))}; invoke(t23395, NM(411), SITE(14850), t23396, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23397 = a2_17909; ({ const Value t23398[] = {get(S44_17907, NM(7), SITE(14851)), get(S44_17907, NM(493), SITE(14852))}; invoke(t23397, NM(1131), SITE(14853), t23398, uint32_t(2)); }); })});
(void)({ const double t23399 = 0.32; set(a2_17909, NM(145), Value(t23399), SITE(14854)); t23399; });
(void)({ const Value t23401 = ({ const Value t23400 = TX(1375); set(a2_17909, NM(361), t23400, SITE(14855)); t23400; }); set(a2_17909, NM(723), t23401, SITE(14856)); t23401; });
{ double i_17912 = 0.0;
for (; (i_17912 < 3.0); (i_17912 = (i_17912 + 1.0))) {
{
Value q2_17913 = ({ const Value t23403 = S44_17907; ({ const Value t23404[] = {TX(1131), ({ const Value t23405 = S44_17907; ({ const Value t23406[] = {TX(13), TX(9)}; invoke(t23405, NM(1132), SITE(14857), t23406, uint32_t(2)); }); })}; invoke(t23403, NM(1133), SITE(14858), t23404, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23407 = q2_17913; ({ const Value t23408[] = {add(get(S44_17907, NM(7), SITE(14859)), Value(1.3)), get(S44_17907, NM(493), SITE(14860))}; invoke(t23407, NM(1131), SITE(14861), t23408, uint32_t(2)); }); })});
(void)({ const double t23409 = (-1.0); set(q2_17913, NM(370), Value(t23409), SITE(14862)); t23409; });
(void)(co_await Each{({ const Value t23410 = q2_17913; ({ const Value t23411[] = {TX(1209), Value(3.0)}; invoke(t23410, NM(1135), SITE(14863), t23411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23412 = q2_17913; ({ const Value t23413[] = {TX(117), Value(1.0)}; invoke(t23412, NM(1135), SITE(14864), t23413, uint32_t(2)); }); })});
(void)({ const Value t23414 = S44_17907; ({ const Value t23415[] = {TX(1405), Value((-22.0)), q2_17913}; invoke(t23414, NM(1117), SITE(14865), t23415, uint32_t(3)); }); });
(void)({ const Value t23417 = ({ const Value t23416 = TX(1364); set(a2_17909, NM(723), t23416, SITE(14866)); t23416; }); set(a2_17909, NM(361), t23417, SITE(14867)); t23417; });
if (truthy(({ const Value t23418 = S44_17907; ({ const Value t23419[] = {Value(0.5)}; invoke(t23418, NM(124), SITE(14868), t23419, uint32_t(1)); }); }))) {
{
(void)({ const Value t23420 = S44_17907; ({ const Value t23421[] = {TX(1440), Value((-16.0)), q2_17913}; invoke(t23420, NM(1117), SITE(14869), t23421, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23422 = q2_17913; ({ const Value t23423[] = {TX(1382), Value(1.6)}; invoke(t23422, NM(1135), SITE(14870), t23423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23424 = q2_17913; ({ const Value t23425[] = {TX(1179), Value(1.8)}; invoke(t23424, NM(1135), SITE(14871), t23425, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t23426 = S44_17907; ({ const Value t23427[] = {Value(2.4)}; invoke(t23426, NM(1074), SITE(14872), t23427, uint32_t(1)); }); })});
}
(void)({ const Value t23431 = ({ const Value t23430 = ({ const Value t23428 = S44_17907; ({ const Value t23429[] = {TX(1375), TX(925), TX(1413)}; invoke(t23428, NM(1132), SITE(14873), t23429, uint32_t(3)); }); }); set(a2_17909, NM(723), t23430, SITE(14874)); t23430; }); set(a2_17909, NM(361), t23431, SITE(14875)); t23431; });
(void)({ const Value t23432 = S44_17907; ({ const Value t23433[] = {({ const Value t23434 = q2_17913; invoke(t23434, NM(143), SITE(14876), nullptr, uint32_t(0)); })}; invoke(t23432, NM(453), SITE(14877), t23433, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23435 = S44_17907; ({ const Value t23436[] = {({ const Value t23437 = S44_17907; ({ const Value t23438[] = {Value(2.0), Value(5.0)}; invoke(t23437, NM(126), SITE(14878), t23438, uint32_t(2)); }); })}; invoke(t23435, NM(1074), SITE(14879), t23436, uint32_t(1)); }); })});
}
} }
(void)({ const double t23439 = 0.0; set(a2_17909, NM(723), Value(t23439), SITE(14880)); t23439; });
(void)({ const double t23440 = 0.0; set(a2_17909, NM(145), Value(t23440), SITE(14881)); t23440; });
(void)({ const bool t23442 = ({ const bool t23441 = true; set(h4_17910, NM(1139), Value(t23441), SITE(14882)); t23441; }); set(b_17911, NM(1139), Value(t23442), SITE(14883)); t23442; });
(void)(co_await Each{({ const Value t23443 = a2_17909; ({ const Value t23444[] = {TX(1507), Value(3.0)}; invoke(t23443, NM(1135), SITE(14884), t23444, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23445 = a2_17909; ({ const Value t23446[] = {Value((-1.0))}; invoke(t23445, NM(143), SITE(14885), t23446, uint32_t(1)); }); })});
co_return undefined;
}
Value w1567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65613
Value w1591(const Call& c) { (void)c;   const Value S44_17974 = c.fn->held_()[0];  Value r4_17980 = c[0]; Value i_17981 = c[1]; 
return ({ const Value t23971 = r4_17980; ({ const Value t23972[] = {Value(({ double t23973 = (num(get(S44_17974, NM(7), SITE(15257))) - 0.3); (t23973 - (num(i_17981) * 0.5)); })), Value((num(get(S44_17974, NM(493), SITE(15258))) - 0.06)), made(SHAPE(271), {Value(1.0)})}; invoke(t23971, NM(1131), SITE(15259), t23972, uint32_t(3)); }); });
}
// function 66113
static Sleeper g1643(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18096 = c.fn->held_()[0]; const Value S44_18092 = c.fn->held_()[1]; const Value i_18097 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25009 = a2_18096; ({ const Value t25010[] = {({ Value t25011 = add(get(S44_18092, NM(7), SITE(15986)), Value(4.0)); add(t25011, Value((num(i_18097) * 0.8))); }), get(G.Z_2163, NM(496), SITE(15987))}; invoke(t25009, NM(1131), SITE(15988), t25010, uint32_t(2)); }); })});
(void)({ const double t25012 = (-1.0); set(a2_18096, NM(370), Value(t25012), SITE(15989)); t25012; });
(void)(co_await Each{({ const Value t25013 = a2_18096; ({ const Value t25014[] = {({ const Value t25015 = S44_18092; ({ const Value t25016[] = {TX(1071), TX(1382), TX(925)}; invoke(t25015, NM(1132), SITE(15990), t25016, uint32_t(3)); }); }), Value(12.0), made(SHAPE(182), {(truthy(({ const Value t25017 = S44_18092; ({ const Value t25018[] = {Value(0.5)}; invoke(t25017, NM(124), SITE(15991), t25018, uint32_t(1)); }); })) ? TX(498) : ({ 0.0; undefined; }))})}; invoke(t25013, NM(1135), SITE(15992), t25014, uint32_t(3)); }); })});
co_return undefined;
}
Value w1643(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1643(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66439
Value w1688(const Call& c) { (void)c;   const Value S44_18175 = c.fn->held_()[0]; const Value t0_18190 = c.fn->held_()[1]; const Value secs2_18188 = c.fn->held_()[2];   
return ({ const Value t25676 = get(S44_18175, NM(158), SITE(16466)); truthy(t25676) ? t25676 : Value(less(Value((num(get(S44_18175, NM(174), SITE(16467))) - num(t0_18190))), secs2_18188, 1)); });
}
// function 67486
Value w1808(const Call& c) { (void)c;   const Value p_18543 = c.fn->held_()[0];  Value a2_18544 = c[0]; Value i_18545 = c[1]; 
return ({ const Value t27895 = a2_18544; ({ const Value t27896[] = {p_18543, Value((3.6 + (num(i_18545) * 0.15))), made(SHAPE(273), {Value(1.0)})}; invoke(t27895, NM(1135), SITE(17838), t27896, uint32_t(3)); }); });
}
// moon 68979
Value f1834(Value P15_18673) { Globals& G = *now_; 
Value MO_18674 = listed({TX(191)});
(void)({ Value t28681 = made(SHAPE(349), {TX(501), Value(3.0)}); f1835(TX(1747), 0.0, t28681, Value(function(w1838, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28682 = made(SHAPE(349), {listed({TX(501), TX(1125)}), Value(3.0)}); f1835(TX(1748), 0.0, t28682, Value(function(w1839, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28683 = made(SHAPE(349), {listed({TX(1116), TX(1125)}), Value(6.0)}); f1835(TX(1749), 0.0, t28683, Value(function(w1840, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28684 = made(SHAPE(349), {listed({TX(1125), TX(1116), TX(501)}), Value(5.0)}); f1835(TX(1750), 0.0, t28684, Value(function(w1841, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28685 = made(SHAPE(349), {listed({TX(1125), TX(1116)}), Value(7.0)}); f1835(TX(1751), 0.0, t28685, Value(function(w1847, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28686 = made(SHAPE(349), {listed({TX(501), TX(1125)}), Value(4.0)}); f1835(TX(1752), 2.0, t28686, Value(function(w1852, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28687 = made(SHAPE(349), {listed({TX(1125), TX(501)}), Value(4.0)}); f1835(TX(1753), 1.0, t28687, Value(function(w1853, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28688 = made(SHAPE(363), {listed({TX(501), TX(1125)}), Value(6.0), TX(1718)}); f1835(TX(1754), 2.0, t28688, Value(function(w1856, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28689 = made(SHAPE(363), {listed({TX(1125), TX(501)}), Value(6.0), TX(1718)}); f1835(TX(1755), 3.0, t28689, Value(function(w1861, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28690 = made(SHAPE(364), {TX(1116), Value(1.0), TX(1718), Value(true)}); f1835(TX(1756), 3.0, t28690, Value(function(w1864, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28691 = made(SHAPE(349), {listed({TX(1116), TX(1125)}), Value(5.0)}); f1836(TX(1757), 0.0, t28691, Value(function(w1865, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28692 = made(SHAPE(349), {listed({TX(501), TX(1125), TX(1116)}), Value(3.4)}); f1836(TX(1758), 0.0, t28692, Value(function(w1872, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28693 = made(SHAPE(349), {listed({TX(501), TX(1125)}), Value(3.0)}); f1837(TX(1759), 0.0, t28693, Value(function(w1873, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28694 = made(SHAPE(352), {TX(501), Value(1.0), TX(1703)}); f1837(TX(1760), 0.0, t28694, Value(function(w1874, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28695 = made(SHAPE(349), {listed({TX(1125), TX(1116)}), Value(5.0)}); f1836(TX(1761), 1.0, t28695, Value(function(w1875, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28696 = made(SHAPE(349), {listed({TX(501), TX(1125), TX(1116)}), Value(6.0)}); f1836(TX(1762), 1.0, t28696, Value(function(w1876, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28697 = made(SHAPE(349), {listed({TX(501), TX(1125)}), Value(6.0)}); f1836(TX(1763), 1.0, t28697, Value(function(w1883, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28698 = made(SHAPE(349), {listed({TX(1125), TX(1116)}), Value(5.0)}); f1836(TX(1764), 1.0, t28698, Value(function(w1890, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28699 = made(SHAPE(363), {TX(501), Value(6.0), TX(1718)}); f1836(TX(1765), 2.0, t28699, Value(function(w1891, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28700 = made(SHAPE(349), {listed({TX(501), TX(1125)}), Value(4.0)}); f1836(TX(1766), 2.0, t28700, Value(function(w1897, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ Value t28701 = made(SHAPE(363), {listed({TX(501), TX(1125)}), Value(6.0), TX(1718)}); f1836(TX(1767), 3.0, t28701, Value(function(w1900, "", 1, {}, 0)), P15_18673, MO_18674); });
(void)({ G.idle_7529; undefined; });
return undefined;
}
// function 69042
static Sleeper g1847(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18713 = c[0]; 
Value l_18714 = ({ const Value t28886[] = {S44_18713, listed({TX(1399), TX(1168)}), Value(3.0)}; call(G.group5_2176, undefined, t28886, uint32_t(3)); }); Value m3_18715 = ({ const Value t28887 = S44_18713; ({ const Value t28888[] = {TX(1342), TX(13)}; invoke(t28887, NM(1133), SITE(18496), t28888, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28889 = S44_18713; ({ Arr* t28890 = array(2); t28890->push(({ const Value t28891 = m3_18715; ({ const Value t28892[] = {Value((num(get(S44_18713, NM(7), SITE(18497))) - 3.2)), get(S44_18713, NM(493), SITE(18498)), G.slow3_2175}; invoke(t28891, NM(1131), SITE(18499), t28892, uint32_t(3)); }); })); spread(t28890, ({ const Value t28893 = l_18714; ({ const Value t28894[] = {Value(function(w1848, "", 2, {S44_18713}, 2))}; invoke(t28893, NM(16), SITE(18500), t28894, uint32_t(1)); }); })); const Value t28890r = invoke(t28889, NM(292), SITE(18501), t28890->a, uint32_t(t28890->n)); keep(t28890); t28890r; }); })});
(void)({ const double t28895 = 1.0; set(m3_18715, NM(370), Value(t28895), SITE(18502)); t28895; });
Value far8_18716 = ({ const Value t28896 = l_18714; ({ const Value t28897[] = {Value(function(w1849, "", 2, {S44_18713}, 2))}; invoke(t28896, NM(16), SITE(18503), t28897, uint32_t(1)); }); });
for (Walk t28898(far8_18716); t28898.next();) { const Value t28899 = listOf(t28898.now()); Value a2_18722 = element(t28899, 0.0); Value x_18723 = element(t28899, 1.0);
{
(void)(co_await Each{({ const Value t28900[] = {S44_18713, a2_18722, x_18723, Value(0.5)}; call(G.bound_7537, undefined, t28900, uint32_t(4)); })});
(void)({ const double t28901 = (-1.0); set(a2_18722, NM(370), Value(t28901), SITE(18504)); t28901; });
(void)(co_await Each{({ const Value t28902 = a2_18722; ({ const Value t28903[] = {TX(1236), Value(1.4)}; invoke(t28902, NM(1135), SITE(18505), t28903, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28904 = m3_18715; ({ const Value t28905[] = {TX(1428), Value(2.0)}; invoke(t28904, NM(1135), SITE(18506), t28905, uint32_t(2)); }); })});
const Value t28908 = listOf(element(({ const Value t28906 = far8_18716; ({ const Value t28907[] = {Value(function(w1850, "", 2, {}, 2))}; invoke(t28906, NM(78), SITE(18507), t28907, uint32_t(1)); }); }), 0.0)); Value w_18717 = element(t28908, 0.0);
(void)(co_await Each{({ const Value t28909 = S44_18713; ({ const Value t28910[] = {({ const Value t28911 = w_18717; ({ const Value t28912[] = {TX(286), Value(2.4)}; invoke(t28911, NM(1135), SITE(18508), t28912, uint32_t(2)); }); }), ({ const Value t28913 = m3_18715; ({ const Value t28914[] = {TX(1261), Value(2.0)}; invoke(t28913, NM(1135), SITE(18509), t28914, uint32_t(2)); }); })}; invoke(t28909, NM(292), SITE(18510), t28910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28915 = S44_18713; ({ Arr* t28916 = array(2); t28916->push(({ const Value t28917 = m3_18715; ({ const Value t28918[] = {Value(1.0), G.slow3_2175}; invoke(t28917, NM(143), SITE(18511), t28918, uint32_t(2)); }); })); spread(t28916, ({ const Value t28919 = l_18714; ({ const Value t28920[] = {Value(function(w1851, "", 1, {}, 2))}; invoke(t28919, NM(16), SITE(18512), t28920, uint32_t(1)); }); })); const Value t28916r = invoke(t28915, NM(292), SITE(18513), t28916->a, uint32_t(t28916->n)); keep(t28916); t28916r; }); })});
co_return undefined;
}
Value w1847(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1847(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69162
Value w1867(const Call& c) { (void)c;   const Value S44_18751 = c.fn->held_()[0];  Value a2_18754 = c[0]; Value i_18755 = c[1]; 
return ({ const Value t29184 = a2_18754; ({ const Value t29185[] = {Value(({ double t29186 = (num(get(S44_18751, NM(7), SITE(18692))) - 1.8); (t29186 + (num(i_18755) * 1.2)); })), get(S44_18751, NM(493), SITE(18693))}; invoke(t29184, NM(1131), SITE(18694), t29185, uint32_t(2)); }); });
}
// at19 69469
Value f1918(Value q2_18905, Value X_18900, Box* x_18876, Box* z_18877, Value Z7_18901) { Globals& G = *now_; 
return (less(({ const Value t29751[] = {Value((num(X_18900) - num(x_18876->v)))}; call(G.abs7_2182, undefined, t29751, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t29745[] = {z_18877->v, Z7_18901}; call(G.max8_2184, undefined, t29745, uint32_t(2)); }) : ({ Value t29750 = z_18877->v; add(t29750, Value(({ double t29749 = (num(Z7_18901) - num(z_18877->v)); (t29749 * num(({ const Value t29746[] = {Value(1.0), ({ const Value t29747[] = {Value(0.0), Value(({ double t29748 = (num(q2_18905) - num(x_18876->v)); (t29748 / (num(X_18900) - num(x_18876->v))); }))}; call(G.max8_2184, undefined, t29747, uint32_t(2)); })}; call(G.min8_2183, undefined, t29746, uint32_t(2)); }))); }))); }));
}
// function 72087
Value w1951(const Call& c) { (void)c;   const double W9_19170 = num(c.fn->held_()[0]); const Value c2_19084 = c.fn->held_()[1]; const Value q2_19090 = c.fn->held_()[2];   
(void)({ const double t30406 = W9_19170; set(c2_19084, NM(290), Value(t30406), SITE(19669)); t30406; });
(void)({ const Value t30407 = c2_19084; ({ const Value t30408[] = {get(q2_19090, NM(129), SITE(19670))}; invoke(t30407, NM(291), SITE(19671), t30408, uint32_t(1)); }); });
return undefined;
}
// function 72092
Value w1953(const Call& c) { (void)c;   const double W9_19170 = num(c.fn->held_()[0]); const Value c2_19084 = c.fn->held_()[1]; const Value q2_19090 = c.fn->held_()[2]; const Value o_19089 = c.fn->held_()[3]; const Value wag_19096 = c.fn->held_()[4]; const bool moving_19097 = truthy(c.fn->held_()[5]); const double ph_19101 = num(c.fn->held_()[6]);   
(void)({ const double t30409 = W9_19170; set(c2_19084, NM(290), Value(t30409), SITE(19673)); t30409; });
(void)({ const Value t30410 = c2_19084; ({ const Value t30411[] = {get(q2_19090, NM(140), SITE(19674))}; invoke(t30410, NM(291), SITE(19675), t30411, uint32_t(1)); }); });
if (truthy(get(q2_19090, NM(52), SITE(19676)))) {
{
(void)f1948(0.0, q2_19090, o_19089, wag_19096, moving_19097, ph_19101, c2_19084);
(void)({ const double t30412 = W9_19170; set(c2_19084, NM(290), Value(t30412), SITE(19677)); t30412; });
(void)({ const Value t30413 = c2_19084; invoke(t30413, NM(291), SITE(19678), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_19090, NM(1212), SITE(19679)))) {
(void)({ const Value t30414 = c2_19084; ({ const Value t30415[] = {get(q2_19090, NM(1212), SITE(19680))}; invoke(t30414, NM(291), SITE(19681), t30415, uint32_t(1)); }); });
}
if (truthy(({ const Value t30416 = get(q2_19090, NM(1213), SITE(19682)); !truthy(t30416) ? t30416 : get(o_19089, NM(1214), SITE(19683)); }))) {
(void)({ const Value t30417 = c2_19084; ({ const Value t30418[] = {get(q2_19090, NM(1213), SITE(19684))}; invoke(t30417, NM(291), SITE(19685), t30418, uint32_t(1)); }); });
}
return undefined;
}
// box11 73000
static Sleeper g1977(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_19395 = num(c.fn->held_()[0]); const Value h4_19384 = c.fn->held_()[1]; const Value w_19383 = c.fn->held_()[2]; const Value S44_19397 = c.fn->held_()[3]; const Value Z7_19398 = c.fn->held_()[4]; Value rad3_19457 = c[0]; 
Value a2_19458 = ({ const Value t31064[] = {Value(n3_19395)}; construct(global(NM(205), SITE(20185)), t31064, uint32_t(1)); }); Value q2_19459 = ({ const Value t31065[] = {Value(n3_19395)}; construct(global(NM(205), SITE(20186)), t31065, uint32_t(1)); }); Value B14_19460 = ({ const Value t31066[] = {Value(n3_19395)}; construct(global(NM(205), SITE(20187)), t31066, uint32_t(1)); });
{ double j_19463 = 0.0;
for (; less(Value(j_19463), h4_19384, 0); (j_19463 = (j_19463 + 1.0))) {
{
Value s3_19464 = Value(0.0); double t2_19465 = 0.0;
double o_19466 = (j_19463 * num(w_19383));
{ double i_19467 = (-num(rad3_19457));
for (; less(Value(i_19467), w_19383, 0); (i_19467 = (i_19467 + 1.0))) {
{
if ((less(add(Value(i_19467), rad3_19457), w_19383, 0) && less(element(S44_19397, add(Value((o_19466 + i_19467)), rad3_19457)), Value(0.0), 1))) {
{
(void)(s3_19464 = ({ Value t31069 = s3_19464; add(t31069, element(Z7_19398, add(Value((o_19466 + i_19467)), rad3_19457))); }));
(t2_19465 = (t2_19465 + 1.0));
}
}
if (((((i_19467 - num(rad3_19457)) - 1.0) >= 0.0) && less(element(S44_19397, (((o_19466 + i_19467) - num(rad3_19457)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_19464 = Value(({ Value t31070 = s3_19464; (num(t31070) - num(element(Z7_19398, (((o_19466 + i_19467) - num(rad3_19457)) - 1.0)))); })));
(t2_19465 = (t2_19465 - 1.0));
}
}
if ((i_19467 >= 0.0)) {
{
(void)({ double t31072 = (o_19466 + i_19467); ({ const Value t31071 = s3_19464; put(a2_19458, Value(t31072), t31071); t31071; }); });
(void)({ double t31074 = (o_19466 + i_19467); ({ const double t31073 = t2_19465; put(q2_19459, Value(t31074), Value(t31073)); t31073; }); });
}
}
}
} }
if ((Jmod(j_19463, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19383) * 0.5))});
}
}
} }
Value s2_19461 = ({ const Value t31075[] = {w_19383}; construct(global(NM(205), SITE(20188)), t31075, uint32_t(1)); }); Value t_19462 = ({ const Value t31076[] = {w_19383}; construct(global(NM(205), SITE(20189)), t31076, uint32_t(1)); });
{ double j_19468 = (-num(rad3_19457));
for (; less(Value(j_19468), h4_19384, 0); (j_19468 = (j_19468 + 1.0))) {
{
double add11_19469 = (num(add(Value(j_19468), rad3_19457)) * num(w_19383)); double off3_19470 = (((j_19468 - num(rad3_19457)) - 1.0) * num(w_19383)); double to2_19471 = (j_19468 * num(w_19383));
if (less(add(Value(j_19468), rad3_19457), h4_19384, 0)) {
{ double i_19472 = 0.0;
for (; less(Value(i_19472), w_19383, 0); (i_19472 = (i_19472 + 1.0))) {
{
(void)({ const Value t31079 = s2_19461; const Value t31080 = Value(i_19472); const Value t31081 = element(t31079, t31080); const Value t31082 = add(t31081, element(a2_19458, (add11_19469 + i_19472))); put(t31079, t31080, t31082); t31082; });
(void)({ const Value t31083 = t_19462; const Value t31084 = Value(i_19472); const Value t31085 = element(t31083, t31084); const Value t31086 = add(t31085, element(q2_19459, (add11_19469 + i_19472))); put(t31083, t31084, t31086); t31086; });
}
} }
}
if ((((j_19468 - num(rad3_19457)) - 1.0) >= 0.0)) {
{ double i_19473 = 0.0;
for (; less(Value(i_19473), w_19383, 0); (i_19473 = (i_19473 + 1.0))) {
{
(void)({ const Value t31088 = s2_19461; const Value t31089 = Value(i_19473); const Value t31090 = element(t31088, t31089); const double t31091 = (num(t31090) - num(element(a2_19458, (off3_19470 + i_19473)))); put(t31088, t31089, Value(t31091)); t31091; });
(void)({ const Value t31092 = t_19462; const Value t31093 = Value(i_19473); const Value t31094 = element(t31092, t31093); const double t31095 = (num(t31094) - num(element(q2_19459, (off3_19470 + i_19473)))); put(t31092, t31093, Value(t31095)); t31095; });
}
} }
}
if ((j_19468 >= 0.0)) {
{ double i_19474 = 0.0;
for (; less(Value(i_19474), w_19383, 0); (i_19474 = (i_19474 + 1.0))) {
(void)({ double t31099 = (to2_19471 + i_19474); ({ const double t31098 = (less(element(t_19462, i_19474), Value(0.5), 1) ? ({ Value t31097 = element(s2_19461, i_19474); (num(t31097) / num(element(t_19462, i_19474))); }) : 0.0); put(B14_19460, Value(t31099), Value(t31098)); t31098; }); });
} }
}
if ((Jmod(j_19468, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19383) * 0.4))});
}
}
} }
co_return B14_19460;
}
Value w1977(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1977(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put7 75749
Value f2042(Value kind3_20429, double n3_20430, Value hues_20431, Value o_20432, Value l_20405) { 
if ((n3_20430 >= 0.6)) {
(void)({ const Value t32749 = l_20405; ({ const Value t32750[] = {({ Obj* t32751 = object(10); t32751->put(NM(83), kind3_20429); t32751->put(NM(126), Value(n3_20430)); t32751->put(NM(1392), hues_20431); t32751->put(NM(111), Value(0.035)); t32751->put(NM(227), Value(2.4)); t32751->put(NM(319), Value(0.28)); t32751->put(NM(320), Value(0.62)); t32751->put(NM(87), Value(0.0)); t32751->put(NM(780), Value(false)); copyInto(t32751, o_20432); Value{t32751}; })}; invoke(t32749, NM(2), SITE(21181), t32750, uint32_t(1)); }); });
}
return undefined;
}
// ink2 80122
Value f2166(Value k_21296, Value mixc18_21257, Value WHITE36_21259, Value L5_21258, Value BLACK23_21260, Value white2_21275) { Globals& G = *now_; 
return (equal(k_21296, TX(58)) ? ({ const Value t34478[] = {f2165(G.YELLOW2_2545, mixc18_21257, L5_21258), WHITE36_21259, Value((0.12 * num(get(L5_21258, NM(576), SITE(22195)))))}; call(mixc18_21257, undefined, t34478, uint32_t(3)); }) : (equal(k_21296, TX(1959)) ? f2165(G.ORANGE3_2546, mixc18_21257, L5_21258) : (equal(k_21296, TX(70)) ? ({ const Value t34479[] = {f2165(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc18_21257, L5_21258), BLACK23_21260, Value(0.3)}; call(mixc18_21257, undefined, t34479, uint32_t(3)); }) : white2_21275)));
}
// function 80254
Value w2206(const Call& c) { (void)c;     Value q2_21410 = c[0]; 
return Value(less(get(q2_21410, NM(763), SITE(22268)), Value(0.02), 1));
}
// function 80280
Value w2218(const Call& c) { (void)c;     Value q2_21439 = c[0]; 
return Value((f2207(q2_21439) + 0.6));
}
// litAt 82641
Value f2294(Value t_22588, double N8_22589, Box* doy_22172, Value world_22127, Box* now4_22208, Box* RG_22139, Box* near14_22277) { Globals& G = *now_; 
double day17_22590 = std::floor(num(doy_22172->v)); Value m3_22591 = (((equal(({ Value t37716; t37716 = ({ const Value t37717 = get(G.drawRoad_7626, NM(1528), SITE(24144)); if (t37717.none()) goto L37715; get(t37717, NM(500), SITE(24145)); }); L37715: t37716; }), world_22127) && equal(get(get(G.drawRoad_7626, NM(1528), SITE(24146)), NM(576), SITE(24147)), Value(day17_22590))) && less(get(get(get(G.drawRoad_7626, NM(1528), SITE(24148)), NM(292), SITE(24149)), NM(111), SITE(24150)), Value(300.0), 0)) ? get(G.drawRoad_7626, NM(1528), SITE(24141)) : ({ const Value t37714 = made(SHAPE(461), {world_22127, Value(day17_22590), construct(global(NM(679), SITE(24142)), nullptr, uint32_t(0))}); set(G.drawRoad_7626, NM(1528), t37714, SITE(24143)); t37714; }));
Value l_22592 = ({ const Value t37718 = get(m3_22591, NM(292), SITE(24151)); ({ const Value t37719[] = {Value(N8_22589)}; invoke(t37718, NM(75), SITE(24152), t37719, uint32_t(1)); }); });
if (truthy(l_22592)) {
return l_22592;
}
double X_22593 = (N8_22589 * 35.0); Value own__22594 = f2601(({ const Value t37722 = get(element(RG_22139->v, get(({ const Value t37720 = world_22127; ({ const Value t37721[] = {Value(X_22593), Value(12.0)}; invoke(t37720, NM(81), SITE(24153), t37721, uint32_t(2)); }); }), NM(650), SITE(24154))), NM(1529), SITE(24155)); !t37722.none() ? t37722 : get(get(world_22127, NM(104), SITE(24156)), NM(1529), SITE(24157)); }), doy_22172);
(void)(l_22592 = made(SHAPE(462), {Value(X_22593), ({ const Value t37723[] = {get(world_22127, NM(492), SITE(24158)), Value(1400.0), Value(N8_22589)}; call(G.hash_268, undefined, t37723, uint32_t(3)); }), ({ const Value t37724 = near14_22277->v; ({ const Value t37725[] = {Value(function(w2297, "", 1, {Value(X_22593)}, 2))}; invoke(t37724, NM(73), SITE(24159), t37725, uint32_t(1)); }); }), f2633(Value(X_22593), world_22127), f2632(Value(X_22593), world_22127), ({ const Value t37726 = world_22127; ({ const Value t37727[] = {Value(X_22593)}; invoke(t37726, NM(42), SITE(24160), t37727, uint32_t(1)); }); }), Value((({ Value t37732 = ({ const Value t37728 = world_22127; ({ const Value t37729[] = {Value((X_22593 - 12.0))}; invoke(t37728, NM(42), SITE(24161), t37729, uint32_t(1)); }); }); (num(t37732) - num(({ const Value t37730 = world_22127; ({ const Value t37731[] = {Value((X_22593 + 12.0))}; invoke(t37730, NM(42), SITE(24162), t37731, uint32_t(1)); }); }))); }) / 24.0)), ({ const Value t37740 = ({ Value t37734; t37734 = ({ const Value t37735 = get(get(world_22127, NM(104), SITE(24163)), NM(1531), SITE(24164)); if (t37735.none()) goto L37733; ({ const Value t37736[] = {({ const Value t37737 = world_22127; ({ const Value t37738[] = {Value((num(({ Value t37739 = get(t_22588, NM(103), SITE(24165)); add(t37739, get(t_22588, NM(101), SITE(24166))); })) / 2.0))}; invoke(t37737, NM(480), SITE(24167), t37738, uint32_t(1)); }); })}; invoke(t37735, NM(493), SITE(24168), t37736, uint32_t(1)); }); }); L37733: t37734; }); !t37740.none() ? t37740 : Value(60.0); }), Value(({ Value t37743 = ({ const Value t37741[] = {Value(X_22593), add(get(t_22588, NM(103), SITE(24169)), Value(50.0)), add(get(t_22588, NM(103), SITE(24170)), Value(95.0))}; call(G.ease_267, undefined, t37741, uint32_t(3)); }); (num(t37743) * num(({ const Value t37742[] = {Value((num(get(t_22588, NM(101), SITE(24171))) - X_22593)), Value(70.0), Value(115.0)}; call(G.ease_267, undefined, t37742, uint32_t(3)); }))); })), f2295(get(({ const Value t37745 = ({ const Value t37744[] = {world_22127}; call(G.ageOf_1840, undefined, t37744, uint32_t(1)); }); ({ const Value t37746[] = {Value(X_22593)}; invoke(t37745, NM(256), SITE(24172), t37746, uint32_t(1)); }); }), NM(168), SITE(24173))), f2295((truthy(({ const Value t37747 = global(NM(122), SITE(24174)); ({ const Value t37748[] = {own__22594}; invoke(t37747, NM(785), SITE(24175), t37748, uint32_t(1)); }); })) ? own__22594 : listed({Value(138.0), Value(134.0), Value(126.0)}))), Value(NAN), null, null, null}));
(void)({ Value t37753 = l_22592; ({ const Value t37752 = (less(get(l_22592, NM(1498), SITE(24179)), Value(0.01), 1) ? ({ Value t37749 = get(l_22592, NM(60), SITE(24176)); Value t37750 = get(l_22592, NM(129), SITE(24177)); Value t37751 = get(l_22592, NM(1530), SITE(24178)); f925(t37749, t37750, t37751, listed({Value(104.0), Value(100.0), Value(96.0)})); }) : null); set(t37753, NM(621), t37752, SITE(24180)); t37752; }); });
(void)({ const Value t37754 = get(m3_22591, NM(292), SITE(24181)); ({ const Value t37755[] = {Value(N8_22589), l_22592}; invoke(t37754, NM(76), SITE(24182), t37755, uint32_t(2)); }); });
return l_22592;
}
// yard3 83879
Value f2380(Box* near14_22277, Box* X1_22262, Box* X0_22261, Box* FARS2_22256, Value world_22127, double dX_22260, double M7_22263, Value P15_22264, Box* along4_22357, Box* frost_22216, Box* L5_22183, Box* c2_22125, Box* PX_22161, Box* PY_22162, Box* smear_22227, Box* line10_22222, Value box11_22126, Box* right2_22160, Box* tone3_22226, Box* airy2_22224, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155, Box* snowy7_22215, Box* white2_22177, Box* ground8_22219, Value st6_22128, Box* here3_22153) { 
for (Walk t39054(near14_22277->v); t39054.next();) { Value t_23237 = t39054.now();
if ((((equal(get(t_23237, NM(83), SITE(24812)), TX(492)) && !truthy(get(t_23237, NM(484), SITE(24813)))) && ({ Value t39055 = add(get(t_23237, NM(103), SITE(24814)), Value(60.0)); less(t39055, add(X1_22262->v, Value(12.0)), 0); })) && ({ double t39056 = (num(get(t_23237, NM(101), SITE(24815))) - 80.0); (t39056 > (num(X0_22261->v) - 12.0)); }))) {
(void)f2381(t_23237, X0_22261, dX_22260, M7_22263, P15_22264, X1_22262, along4_22357, world_22127, frost_22216, L5_22183, FARS2_22256, c2_22125, PX_22161, PY_22162, smear_22227, line10_22222, snowy7_22215, white2_22177, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
}
}
(void)({ Value t39057 = add(FARS2_22256->v, Value(0.3)); Value t39058 = get(world_22127, NM(42), SITE(24816)); f2337(Value(60.5), t39057, t39058, get(world_22127, NM(42), SITE(24817)), near14_22277, box11_22126, right2_22160, c2_22125, tone3_22226, line10_22222, L5_22183, airy2_22224, PX_22161, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, frost_22216, snowy7_22215, white2_22177, ground8_22219, st6_22128, here3_22153); });
return undefined;
}
// inner 84254
Value f2411(Value l_23466, Value name_23467, Value paint4_23468, Value leaf4_23469, Value z_23470, double crisp_23471, Box* c2_22125, Box* L5_22183, Box* airy2_22224, Box* WX_22184, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
double s0_23473 = f2412(0.0, l_23466);
{ double i_23485 = 5.0;
for (; ({ double t39691 = i_23485; less(Value(t39691), lengthOf(l_23466, SITE(25218)), 0); }); (void)(i_23485 = (i_23485 + 5.0))) {
if (!(f2412(i_23485, l_23466) == s0_23473)) {
{
Value parts5_23486 = construct(global(NM(679), SITE(25219)), nullptr, uint32_t(0));
{ double e_23487 = 0.0;
for (; ({ double t39693 = e_23487; less(Value(t39693), lengthOf(l_23466, SITE(25220)), 0); }); (void)(e_23487 = (e_23487 + 5.0))) {
{
double k2_23488 = f2412(e_23487, l_23466);
if ((k2_23488 > 0.0)) {
(void)({ const Value t39701 = ({ const Value t39700 = ({ const Value t39694 = parts5_23486; ({ const Value t39695[] = {Value(k2_23488)}; invoke(t39694, NM(75), SITE(25221), t39695, uint32_t(1)); }); }); truthy(t39700) ? t39700 : ({ const Value t39698 = ({ const Value t39696 = parts5_23486; ({ const Value t39697[] = {Value(k2_23488), Value(array())}; invoke(t39696, NM(76), SITE(25222), t39697, uint32_t(2)); }); }); ({ const Value t39699[] = {Value(k2_23488)}; invoke(t39698, NM(75), SITE(25223), t39699, uint32_t(1)); }); }); }); ({ const Value t39702[] = {element(l_23466, e_23487), element(l_23466, (e_23487 + 1.0)), element(l_23466, (e_23487 + 2.0)), element(l_23466, (e_23487 + 3.0)), element(l_23466, (e_23487 + 4.0))}; invoke(t39701, NM(2), SITE(25224), t39702, uint32_t(5)); }); });
}
}
} }
for (Walk t39703(({ const Value t39704 = parts5_23486; invoke(t39704, NM(1415), SITE(25225), nullptr, uint32_t(0)); })); t39703.next();) { Value p_23489 = t39703.now();
(void)f2411(p_23489, name_23467, paint4_23468, leaf4_23469, z_23470, crisp_23471, c2_22125, L5_22183, airy2_22224, WX_22184, st6_22128, here3_22153);
}
return undefined;
}
}
} }
Value P16_23474 = ({ const Value t39705 = global(NM(50), SITE(25226)); ({ const Value t39706[] = {c2_22125->v}; invoke(t39705, NM(543), SITE(25227), t39706, uint32_t(1)); }); }); Value move__23475 = ({ const Value t39707 = get(P16_23474, NM(326), SITE(25228)); truthy(t39707) ? t39707 : get(c2_22125->v, NM(326), SITE(25229)); }); Value line_2_23476 = ({ const Value t39708 = get(P16_23474, NM(276), SITE(25230)); truthy(t39708) ? t39708 : get(c2_22125->v, NM(276), SITE(25231)); });
double day17_23477 = (0.28 + (0.72 * num(get(L5_22183->v, NM(576), SITE(25232))))); Value sun_23478 = ({ const Value t39709[] = {Value((0.45 + (0.55 * ({ Value t39711 = get(L5_22183->v, NM(575), SITE(25233)); Jmax(num(t39711), ({ const double t39710 = (0.7 * num(get(L5_22183->v, NM(585), SITE(25234)))); truthy(t39710) ? t39710 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t39709, uint32_t(1)); }); Value big5_23480 = ({ const Value t39712 = l_23466; ({ const Value t39713[] = {Value(function(w2414, "", 3, {l_23466}, 2)), Value(0.0)}; invoke(t39712, NM(132), SITE(25235), t39713, uint32_t(2)); }); }); double A4_23481 = ({ double t39714 = ((crisp_23471 * num(f2413(big5_23480))) * day17_23477); (t39714 * (1.0 - f2607(z_23470, st6_22128, here3_22153))); });
if ((A4_23481 < 0.03)) {
return undefined;
}

if (((crisp_23471 * num(f2413(big5_23480))) <= 0.85)) {
(void)({ Value t39715 = Value(function(w2417, "", 1, {}, 2)); f2415(t39715, paint4_23468, (crisp_23471 * num(f2413(big5_23480))), 22.0, c2_22125, l_23466, name_23467, WX_22184, line_2_23476, move__23475); });
} else {
{
(void)({ Value t39718 = c2_22125->v; ({ const Value t39717 = ({ const Value t39716[] = {paint4_23468, Value((crisp_23471 * num(f2413(big5_23480))))}; call(G.css2_2566, undefined, t39716, uint32_t(2)); }); set(t39718, NM(27), t39717, SITE(25236)); t39717; }); });
{ Box* i_23510 = box(Value(0.0));
for (bool t39719 = false;; t39719 = true) { if (t39719) { i_23510 = box(i_23510->v); (void)(i_23510->v = add(i_23510->v, Value(5.0)));
 } if (!({ Value t39720 = i_23510->v; less(t39720, lengthOf(l_23466, SITE(25237)), 0); })) break;
{
Value T7_23511 = element(l_23466, add(i_23510->v, Value(3.0))); Value X_23512 = element(l_23466, add(i_23510->v, Value(1.0))); Value Y2_23513 = element(l_23466, add(i_23510->v, Value(2.0))); Value w2_23514 = ({ const Value t39721[] = {name_23467, element(l_23466, i_23510->v)}; call(G.workOf_284, undefined, t39721, uint32_t(2)); });
if ((!truthy(w2_23514) || !truthy(lengthOf(get(w2_23514, NM(68), SITE(25238)), SITE(25239))))) {
continue;
}
if (truthy(WX_22184->v)) {
(void)(G.BEND_2682 = ({ const Value t39722 = WX_22184->v; ({ const Value t39723[] = {X_23512, element(l_23466, add(i_23510->v, Value(4.0))), name_23467}; invoke(t39722, NM(708), SITE(25240), t39723, uint32_t(3)); }); }));
}
const Value t39727 = listOf(({ const Value t39725 = w2_23514; Value t39724 = get(t39725, NM(476), SITE(25241)); if (!truthy(t39724)) { t39724 = ({ const Value t39726 = Value(function(w2418, "", 0, {l_23466, Value(reinterpret_cast<uint64_t>(i_23510), 0)}, 2)); call(t39726, undefined, nullptr, uint32_t(0)); }); set(t39725, NM(476), t39724, SITE(25242)); } t39724; })); Value a2_23515 = element(t39727, 0.0); Value b_23516 = element(t39727, 1.0); Value d_23517 = element(t39727, 2.0); Value e_23518 = element(t39727, 3.0);
(void)({ const Value t39728 = c2_22125->v; invoke(t39728, NM(119), SITE(25243), nullptr, uint32_t(0)); });
if (equal(get(c2_22125->v, NM(522), SITE(25244)), Value(true))) {
(void)({ const Value t39729 = c2_22125->v; ({ const Value t39730[] = {({ const Value t39731[] = {get(w2_23514, NM(68), SITE(25245))}; call(G.massOf_283, undefined, t39731, uint32_t(1)); }), X_23512, Y2_23513, T7_23511, Value(1.0), G.BEND_2682}; invoke(t39729, NM(1459), SITE(25246), t39730, uint32_t(6)); }); });
} else {
for (Walk t39732(get(w2_23514, NM(68), SITE(25247))); t39732.next();) { Value q2_23526 = t39732.now();
{ double o_23527 = 0.0;
for (; ({ double t39734 = o_23527; less(Value(t39734), lengthOf(q2_23526, SITE(25248)), 0); }); (o_23527 = (o_23527 + 1.0))) {
{
Value y_23528 = element(element(q2_23526, o_23527), 1.0); Value x_23529 = add(X_23512, Value((num(({ Value t39735 = element(element(q2_23526, o_23527), 0.0); add(t39735, Value(((num(G.BEND_2682) * num(y_23528)) * num(y_23528)))); })) * num(T7_23511))));
if (truthy(o_23527)) { (void)({ const Value t39736 = c2_22125->v; ({ const Value t39737[] = {x_23529, Value((num(Y2_23513) - (num(y_23528) * num(T7_23511))))}; invoke(t39736, NM(276), SITE(25249), t39737, uint32_t(2)); }); });
 } else { (void)({ const Value t39738 = c2_22125->v; ({ const Value t39739[] = {x_23529, Value((num(Y2_23513) - (num(y_23528) * num(T7_23511))))}; invoke(t39738, NM(326), SITE(25250), t39739, uint32_t(2)); }); });
 }
}
} }
}
}
(void)({ const Value t39740[] = {add(X_23512, Value((num(a2_23515) * num(T7_23511)))), Value((num(Y2_23513) - (num(e_23518) * num(T7_23511)))), add(X_23512, Value((num(b_23516) * num(T7_23511)))), Value((num(Y2_23513) - (num(d_23517) * num(T7_23511)))), Value(function(w2419, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.partOf_1086, undefined, t39740, uint32_t(5)); });
}
} }
}
}
(void)({ Value t39742 = Value(function(w2420, "", 1, {}, 2)); f2415(t39742, ({ const Value t39741[] = {paint4_23468, G.BLACK8_2646, Value(0.36)}; call(G.mixc3_2567, undefined, t39741, uint32_t(3)); }), (0.6 * A4_23481), MISSING, c2_22125, l_23466, name_23467, WX_22184, line_2_23476, move__23475); });
Value light5_23483 = ({ const Value t39743[] = {paint4_23468, ({ const Value t39744[] = {({ const Value t39745 = L5_22183->v; ({ const Value t39746[] = {leaf4_23469}; invoke(t39745, NM(66), SITE(25251), t39746, uint32_t(1)); }); }), get(L5_22183->v, NM(349), SITE(25252)), Value(0.22)}; call(G.mixc3_2567, undefined, t39744, uint32_t(3)); }), Value(0.62)}; call(G.mixc3_2567, undefined, t39743, uint32_t(3)); });
(void)({ const Value t39747[] = {({ const Value t39748[] = {({ const Value t39749 = get(L5_22183->v, NM(271), SITE(25253)); truthy(t39749) ? t39749 : Value(0.0); })}; call(G.sunLean_1152, undefined, t39748, uint32_t(1)); }), Value(function(w2421, "", 2, {light5_23483, Value(A4_23481), sun_23478, Value(reinterpret_cast<uint64_t>(c2_22125), 0), l_23466, name_23467, Value(reinterpret_cast<uint64_t>(WX_22184), 0), line_2_23476, move__23475}, 2))}; call(G.halves_1154, undefined, t39747, uint32_t(2)); });
(void)({ Value t39751 = Value(function(w2423, "", 1, {}, 2)); f2415(t39751, ({ const Value t39750[] = {paint4_23468, G.BLACK8_2646, Value(0.72)}; call(G.mixc3_2567, undefined, t39750, uint32_t(3)); }), (0.6 * A4_23481), 34.0, c2_22125, l_23466, name_23467, WX_22184, line_2_23476, move__23475); });
return undefined;
}
// put7 85000
Value f2458(Value n3_23833, Value x2_23834, Value y2_23835, Value col_23836, Value o_23837, Box* c2_22125, double m3_23814, Value ink2_23817, Value fill_23818, Box* tone3_22226, Value z_23811, Box* L5_22183, Box* ground8_22219, Box* airy2_22224, Value st6_22128, Box* here3_22153) { if (missing(o_23837)) o_23837 = Value(object()); 
return ({ Value t40979 = c2_22125->v; f902(t40979, n3_23833, x2_23834, y2_23835, Value(m3_23814), ({ Obj* t40978 = object(4); t40978->put(NM(49), ink2_23817); t40978->put(NM(204), f2456(col_23836, undefined, tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); t40978->put(NM(4), Value(1.0)); copyInto(t40978, o_23837); Value{t40978}; })); });
}
Value w2458(const Call& c) { (void)c; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23814 = num(c.fn->held_()[1]); const Value ink2_23817 = c.fn->held_()[2]; const Value fill_23818 = c.fn->held_()[3]; Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_23811 = c.fn->held_()[5]; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22128 = c.fn->held_()[9]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2458(c[0], c[1], c[2], c[3], c[4], c2_22125, m3_23814, ink2_23817, fill_23818, tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); }
// function 86232
Value w2551(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24455 = num(c.fn->held_()[0]); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24451 = c.fn->held_()[2]; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24450 = c.fn->held_()[4]; const double lit__24456 = num(c.fn->held_()[5]); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22128 = c.fn->held_()[8]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24475 = c[0]; 
return ({ const Value t42584[] = {f2548(h5_24475, kin6_24455, tone3_22226, z_24451, L5_22183, o_24450, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153)}; call(G.css2_2566, undefined, t42584, uint32_t(1)); });
}
// parked 86436
Value w2569(const Call& c) { (void)c;   const Value rested_22344 = c.fn->held_()[0]; const Value world_22127 = c.fn->held_()[1]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value a3_24584 = c[0]; Value b2_24585 = c[1]; 
return ({ const Value t43121 = f2447(a3_24584, b2_24585, Value(1.0), world_22127, land2_22143, L5_22183, white2_22177, here3_22153, bare6_22174, autumn2_22173, sunEl_22165, doy_22172); ({ const Value t43122[] = {Value(function(w2570, "", 1, {}, 2))}; invoke(t43121, NM(73), SITE(27246), t43122, uint32_t(1)); }); });
}
// toSun 82136
double f2591(Value x_24761, Box* behind6_22168, Box* sunX_22167, Box* w_22130) { Globals& G = *now_; 
return (num(behind6_22168->v) * num(({ const Value t43198[] = {Value(({ double t43199 = (num(sunX_22167->v) - num(x_24761)); (t43199 / (num(w_22130->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t43198, uint32_t(3)); })));
}
// big4 82159
Value f2610(Value v2_24790, Value m3_24791, Value real3_24792, Value st6_22128, Box* f3_22146) { 
return ({ const Value t43236 = ({ const Value t43235 = get(st6_22128, NM(1459), SITE(27298)); !truthy(t43235) ? t43235 : real3_24792; }); truthy(t43236) ? t43236 : Value(Jmax(1.0, (num(v2_24790) / num((truthy(get(st6_22128, NM(1459), SITE(27299))) ? Value(((900.0 * num(m3_24791)) / num(f3_22146->v))) : m3_24791))))); });
}
Value w2610(const Call& c) { (void)c; const Value st6_22128 = c.fn->held_()[0]; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2610(c[0], c[1], c[2], st6_22128, f3_22146)); }
// e 88001
Value f2743(double d_25456, Value zs_25447, Value K2_25439, Value R6_25445) { 
return ({ const Value t44293 = zs_25447; ({ const Value t44294[] = {Value(function(w2744, "", 1, {K2_25439, R6_25445, Value(d_25456)}, 2))}; invoke(t44293, NM(16), SITE(28074), t44294, uint32_t(1)); }); });
}
// sash 91460
Value f2832(double a2_26003, double b_26004, double w_26005, double h4_26006, double u_26007, Value P15_25981, Value K2_25980, Value r4_25982, bool all6_25992) { Globals& G = *now_; 
(void)({ const Value t45475 = P15_25981; ({ const Value t45476[] = {Value(a2_26003), Value(b_26004), Value(w_26005), Value(h4_26006), ({ const Value t45477[] = {K2_25980, ({ const Value t45478[] = {Value(u_26007)}; call(r4_25982, undefined, t45478, uint32_t(1)); })}; call(G.pane6_2836, undefined, t45477, uint32_t(2)); })}; invoke(t45475, NM(476), SITE(28805), t45476, uint32_t(5)); }); });
if (all6_25992) {
(void)({ const Value t45479 = P15_25981; ({ const Value t45480[] = {listed({listed({listed({Value((a2_26003 + (w_26005 / 2.0))), Value(b_26004)}), listed({Value((a2_26003 + (w_26005 / 2.0))), Value((b_26004 + h4_26006))})}), listed({listed({Value(a2_26003), Value((b_26004 + (h4_26006 * 0.5)))}), listed({Value((a2_26003 + w_26005)), Value((b_26004 + (h4_26006 * 0.5)))})})}), ({ const Value t45481 = K2_25980; ({ const Value t45482[] = {G.BLACK9_2832, Value(0.3)}; invoke(t45481, NM(555), SITE(28806), t45482, uint32_t(2)); }); }), Value(0.6)}; invoke(t45479, NM(210), SITE(28807), t45480, uint32_t(3)); }); });
}
return undefined;
}
// r 97219
Value w2979(const Call& c) { (void)c;      
return Value(0.0);
}
// eyes 98741
Value f3008(Value K2_27244, Value q2_27245, Value T6_27246, double r4_27247, double h4_27248) { Globals& G = *now_; 
Value see3_27249 = ({ const Value t48005 = get(K2_27244, NM(207), SITE(30311)); ({ const Value t48006[] = {({ const Value t48007 = T6_27246; ({ const Value t48008[] = {Value(89.0)}; invoke(t48007, NM(61), SITE(30312), t48008, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t48005, NM(220), SITE(30313), t48006, uint32_t(4)); }); });
if (less(see3_27249, Value(0.01), 0)) {
return undefined;
}
{ double j_27250 = 0.0;
for (; (j_27250 < 2.0); (j_27250 = (j_27250 + 1.0))) {
{
Value P15_27251 = ({ const Value t48010[] = {K2_27244, ({ Value t48013 = get(q2_27245, NM(103), SITE(30314)); add(t48013, Value(((r4_27247 * (num(({ const Value t48011 = T6_27246; ({ const Value t48012[] = {Value((90.0 + j_27250))}; invoke(t48011, NM(61), SITE(30315), t48012, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_27245, NM(493), SITE(30316))}; call(G.spot_3103, undefined, t48010, uint32_t(3)); });
if ((std::sin(({ double t48014 = (num(get(K2_27244, NM(502), SITE(30317))) * 0.7); (t48014 + (j_27250 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t48015(listed({Value(0.0), Value(0.14)})); t48015.next();) { Value a2_27252 = t48015.now();
{
(void)({ Value t48019 = get(K2_27244, NM(186), SITE(30319)); ({ const Value t48018 = ({ const Value t48016 = K2_27244; ({ const Value t48017[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_27249)))}; invoke(t48016, NM(555), SITE(30318), t48017, uint32_t(2)); }); }); set(t48019, NM(27), t48018, SITE(30320)); t48018; }); });
(void)({ const Value t48020 = get(K2_27244, NM(186), SITE(30321)); ({ const Value t48021[] = {({ const Value t48022 = P15_27251; ({ const Value t48023[] = {a2_27252}; invoke(t48022, NM(477), SITE(30322), t48023, uint32_t(1)); }); }), ({ const Value t48024 = P15_27251; ({ const Value t48025[] = {Value(h4_27248)}; invoke(t48024, NM(560), SITE(30323), t48025, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t48020, NM(46), SITE(30324), t48021, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// stallRow 100199
Value f3070(Value K2_27721, Value o_27722) { Globals& G = *now_; 
const Value t48969 = K2_27721; needObject(t48969); Value world_27723 = get(t48969, NM(500), SITE(30909)); Value box11_27724 = get(t48969, NM(476), SITE(30910)); Value right2_27725 = get(t48969, NM(595), SITE(30911)); Value PX_27726 = get(t48969, NM(592), SITE(30912)); Value around2_27727 = get(t48969, NM(450), SITE(30913)); Value z_27728 = ({ const Value t48970 = get(o_27722, NM(493), SITE(30914)); truthy(t48970) ? t48970 : Value(47.0); }); double m3_27729 = ({ Value t48971 = get(K2_27721, NM(116), SITE(30915)); (num(t48971) / num(add(z_27728, get(K2_27721, NM(587), SITE(30916))))); }); Value G23_27730 = ({ const Value t48972 = get(o_27722, NM(703), SITE(30917)); truthy(t48972) ? t48972 : Value(5.4); }); Value sd_27731 = ({ const Value t48973 = get(o_27722, NM(492), SITE(30918)); truthy(t48973) ? t48973 : Value(2700.0); }); Value xl_27732 = ({ const Value t48974[] = {get(K2_27721, NM(103), SITE(30919)), z_27728}; call(PX_27726, undefined, t48974, uint32_t(2)); }); double a2_27733 = (std::floor((({ Value t48975 = get(K2_27721, NM(103), SITE(30920)); (num(t48975) - ((num(xl_27732) - num(get(box11_27724, NM(7), SITE(30921)))) / m3_27729)); }) / num(G23_27730))) - 1.0); double b_27734 = (std::ceil((num(({ Value t48976 = get(K2_27721, NM(103), SITE(30922)); add(t48976, Value(((num(right2_27725) - num(xl_27732)) / m3_27729))); })) / num(G23_27730))) + 1.0);
(void)({ const double t48977 = 0.9; set(get(K2_27721, NM(186), SITE(30923)), NM(290), Value(t48977), SITE(30924)); t48977; });
(void)({ const Value t48978 = TX(225); set(get(K2_27721, NM(186), SITE(30925)), NM(303), t48978, SITE(30926)); t48978; });
{ double i_27735 = a2_27733;
for (; (i_27735 <= b_27734); (i_27735 = (i_27735 + 1.0))) {
{
double X_27736 = (({ double t48982 = (i_27735 + 0.5); (t48982 + ({ double t48981 = (truthy(get(get(K2_27721, NM(268), SITE(30927)), NM(1459), SITE(30928))) ? 0.0 : 0.24); (t48981 * (num(({ const Value t48980[] = {get(world_27723, NM(492), SITE(30929)), sd_27731, Value(i_27735)}; call(G.hash_268, undefined, t48980, uint32_t(3)); })) - 0.5)); })); }) * num(G23_27730)); Value t_27737 = ({ const Value t48983 = around2_27727; ({ const Value t48984[] = {Value(function(w3071, "", 1, {Value(X_27736)}, 2))}; invoke(t48983, NM(208), SITE(30930), t48984, uint32_t(1)); }); });
if (!truthy(t_27737)) {
continue;
}
Value kinds4_27738 = ({ const Value t48985 = o_27722; ({ const Value t48986[] = {({ Value t48989 = get(K2_27721, NM(646), SITE(30931)); element(t48989, get(({ const Value t48987 = world_27723; ({ const Value t48988[] = {Value(X_27736)}; invoke(t48987, NM(480), SITE(30932), t48988, uint32_t(1)); }); }), NM(199), SITE(30933))); })}; invoke(t48985, NM(1670), SITE(30934), t48986, uint32_t(1)); }); });
if (!truthy(kinds4_27738)) {
continue;
}
Value crowd6_27739 = ({ const Value t48990[] = {({ const Value t48991[] = {get(world_27723, NM(492), SITE(30935)), add(sd_27731, Value(1.0)), Value((X_27736 / 210.0))}; call(G.noise_269, undefined, t48991, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_267, undefined, t48990, uint32_t(3)); });
if (truthy(({ const bool t49003 = (({ Value t48998 = ({ const Value t48992[] = {get(world_27723, NM(492), SITE(30936)), add(sd_27731, Value(2.0)), Value(i_27735)}; call(G.hash_268, undefined, t48992, uint32_t(3)); }); less(t48998, Value(({ Value t48997 = ({ const Value t48993 = get(o_27722, NM(735), SITE(30937)); !t48993.none() ? t48993 : Value(0.86); }); (num(t48997) * num(({ Value t48996 = ({ const Value t48994 = get(o_27722, NM(1671), SITE(30938)); !t48994.none() ? t48994 : Value(0.22); }); add(t48996, Value(((1.0 - num(({ const Value t48995 = get(o_27722, NM(1671), SITE(30939)); !t48995.none() ? t48995 : Value(0.22); }))) * num(crowd6_27739)))); }))); })), 1); }) || !truthy(({ const Value t48999 = K2_27721; ({ const Value t49000[] = {Value(X_27736), Value(((num(G23_27730) * 0.6) + 9.0))}; invoke(t48999, NM(598), SITE(30940), t49000, uint32_t(2)); }); }))); t49003 ? Value(t49003) : ({ const Value t49001 = around2_27727; ({ const Value t49002[] = {Value(function(w3072, "", 1, {Value(X_27736), o_27722, G23_27730}, 2))}; invoke(t49001, NM(73), SITE(30941), t49002, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_27740 = lengthOf(kinds4_27738, SITE(30942)); double R6_27741 = std::floor((i_27735 / num(n3_27740))); double e_27742 = Jmod(num(add(Value(Jmod(i_27735, num(n3_27740))), n3_27740)), num(n3_27740)); double off3_27743 = double(i32((num(({ const Value t49004[] = {get(world_27723, NM(492), SITE(30943)), add(sd_27731, Value(3.0)), Value(R6_27741)}; call(G.hash_268, undefined, t49004, uint32_t(3)); })) * num(n3_27740))) | i32(0.0)); Value step5_27744 = ({ const Value t49005 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t49006[] = {Value(function(w3073, "", 1, {n3_27740}, 2))}; invoke(t49005, NM(208), SITE(30944), t49006, uint32_t(1)); }); }); Value name_27745 = element(kinds4_27738, Jmod(((e_27742 * num(step5_27744)) + off3_27743), num(n3_27740))); Value S44_27746 = ({ double t49007 = double(i32(num(add(Value((i_27735 * 7.0)), sd_27731))) & i32(65535.0)); f3054(K2_27721, Value(X_27736), z_27728, t49007, made(SHAPE(527), {get(o_27722, NM(505), SITE(30945)), get(o_27722, NM(656), SITE(30946))})); }); Value alone_27747 = get(get(K2_27721, NM(268), SITE(30947)), NM(1459), SITE(30948));
if (truthy(alone_27747)) {
{
(void)({ const Value t49008 = get(K2_27721, NM(186), SITE(30949)); invoke(t49008, NM(35), SITE(30950), nullptr, uint32_t(0)); });
(void)({ const Value t49009 = get(K2_27721, NM(186), SITE(30951)); invoke(t49009, NM(119), SITE(30952), nullptr, uint32_t(0)); });
(void)({ const Value t49010 = get(K2_27721, NM(186), SITE(30953)); ({ const Value t49011[] = {({ const Value t49012[] = {Value((i_27735 * num(G23_27730))), z_27728}; call(PX_27726, undefined, t49012, uint32_t(2)); }), Value((num(get(box11_27724, NM(8), SITE(30954))) - 4000.0)), Value((num(G23_27730) * m3_27729)), Value(9000.0)}; invoke(t49010, NM(120), SITE(30955), t49011, uint32_t(4)); }); });
(void)({ const Value t49013 = get(K2_27721, NM(186), SITE(30956)); invoke(t49013, NM(121), SITE(30957), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49014 = get(o_27722, NM(451), SITE(30958)); const Value t49015 = element(t49014, name_27745); ({ const Value t49016[] = {S44_27746}; call(t49015, t49014, t49016, uint32_t(1)); }); });
if (less(({ const Value t49017 = S44_27746; ({ const Value t49018[] = {Value(77.0)}; invoke(t49017, NM(61), SITE(30959), t49018, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t49019 = S44_27746; ({ const Value t49020[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t49019, NM(1669), SITE(30960), t49020, uint32_t(3)); }); });
}
if (truthy(alone_27747)) {
(void)({ const Value t49021 = get(K2_27721, NM(186), SITE(30961)); invoke(t49021, NM(40), SITE(30962), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 101464
Value w3121(const Call& c) { (void)c;   const Value c2_27995 = c.fn->held_()[0]; const double A3_28092 = num(c.fn->held_()[1]);  Value p_28094 = c[0]; Value i_28095 = c[1]; 
return ({ const Value t49775 = c2_27995; const Value t49776 = element(t49775, (truthy(i_28095) ? TX(257) : TX(258))); ({ const Value t49777[] = {element(p_28094, 0.0), ({ Value t49778 = element(p_28094, 1.0); add(t49778, Value((num(element(p_28094, 3.0)) * A3_28092))); })}; call(t49776, t49775, t49777, uint32_t(2)); }); });
}
// r4 101576
Value f3134(double n3_28198, Value sd_28162, Value k_28195) { Globals& G = *now_; 
return ({ const Value t50055[] = {sd_28162, Value((1920.0 + n3_28198)), k_28195}; call(G.hash_268, undefined, t50055, uint32_t(3)); });
}
// function 101659
Value w3141(const Call& c) { (void)c;     Value q2_28281 = c[0]; 
return Value((truthy(get(q2_28281, NM(1412), SITE(31653))) ? 1.0 : 0.0));
}
// at19 105341
Value f3230(Value X_29079, Value z_29080, Value PX_29072, Value PY_29073, Value H7_29076) { 
return listed({({ const Value t51990[] = {X_29079, z_29080}; call(PX_29072, undefined, t51990, uint32_t(2)); }), ({ const Value t51991[] = {H7_29076, z_29080}; call(PY_29073, undefined, t51991, uint32_t(2)); })});
}
// function 105725
Value w3264(const Call& c) { (void)c;   const double X_29422 = num(c.fn->held_()[0]); const double G23_29400 = num(c.fn->held_()[1]); const Value rooms2_29403 = c.fn->held_()[2];  Value q2_29428 = c[0]; 
return Value(((equal(get(q2_29428, NM(83), SITE(32951)), TX(616)) && less(get(q2_29428, NM(493), SITE(32952)), Value(90.0), 0)) && ({ double t52667 = std::fabs(((X_29422 + (G23_29400 / 2.0)) - num(get(q2_29428, NM(103), SITE(32953))))); less(Value(t52667), add(({ const Value t52666 = element(rooms2_29403, get(q2_29428, NM(478), SITE(32954))); truthy(t52666) ? t52666 : Value(11.0); }), Value((G23_29400 / 2.0))), 0); })));
}
// function 111549
Value w3328(const Call& c) { (void)c;   const double a2_29980 = num(c.fn->held_()[0]); const double w_29981 = num(c.fn->held_()[1]);  Value __30016 = c[0]; Value e_30017 = c[1]; 
return listed({listed({Value((a2_29980 + ((num(e_30017) * w_29981) / 4.0))), Value(0.5)}), listed({Value((a2_29980 + ((num(e_30017) * w_29981) / 4.0))), Value(3.1)})});
}
// since2 115369
double f3402(Value o_30713, Value W9_30664, Value now4_30665) { 
return (truthy(({ const Value t55720 = W9_30664; ({ const Value t55721[] = {o_30713}; invoke(t55720, NM(84), SITE(34717), t55721, uint32_t(1)); }); })) ? (num(now4_30665) - num(({ const Value t55718 = W9_30664; ({ const Value t55719[] = {o_30713}; invoke(t55718, NM(75), SITE(34716), t55719, uint32_t(1)); }); }))) : 0.0);
}
// one11 117016
double f3438(double e_30957, Value Q6_30941, Value z_30942, Value o_30943) { Globals& G = *now_; 
return double(i32(({ Value t56094 = ({ const Value t56092[] = {get(Q6_30941, NM(492), SITE(34987)), Value(7122.0), Value(double(i32(num(z_30942)) | i32(0.0))), Value(e_30957)}; call(G.hash_268, undefined, t56092, uint32_t(4)); }); (num(t56094) * num(({ const Value t56093 = get(o_30943, NM(51), SITE(34988)); truthy(t56093) ? t56093 : Value(9.0); }))); })) | i32(0.0));
}
// function 117574
Value w3496(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31266 = c.fn->held_()[0]; const double X_31342 = num(c.fn->held_()[1]); const double z_31344 = num(c.fn->held_()[2]); const Value K2_31254 = c.fn->held_()[3]; const Value c2_31257 = c.fn->held_()[4]; const Value time_31259 = c.fn->held_()[5]; const Value Q6_31255 = c.fn->held_()[6]; const Value seen4_31264 = c.fn->held_()[7];   
(void)f3479(TX(2317), Value(X_31342), Value(z_31344), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3720, seen4_31264, K2_31254, Q6_31255);
double m3_31356 = ({ Value t57005 = get(K2_31254, NM(116), SITE(35578)); (num(t57005) / num(add(Value(z_31344), get(K2_31254, NM(587), SITE(35579))))); });
(void)({ const Value t57008 = ({ const Value t57006 = K2_31254; ({ const Value t57007[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t57006, NM(555), SITE(35580), t57007, uint32_t(2)); }); }); set(c2_31257, NM(289), t57008, SITE(35581)); t57008; });
(void)({ const double t57009 = 1.0; set(c2_31257, NM(290), Value(t57009), SITE(35582)); t57009; });
(void)({ const Value t57010 = c2_31257; invoke(t57010, NM(119), SITE(35583), nullptr, uint32_t(0)); });
{ double e_31357 = 0.0;
for (; (e_31357 < 7.0); (e_31357 = (e_31357 + 1.0))) {
{
double a2_31358 = ({ double t57013 = ((e_31357 - 3.0) * 0.4); (t57013 * (0.9 + (0.1 * std::sin(({ double t57012 = (num(time_31259) * 3.0); (t57012 + e_31357); }))))); }); Value x_31359 = ({ const Value t57014 = K2_31254; ({ const Value t57015[] = {Value(X_31342), Value(z_31344)}; invoke(t57014, NM(592), SITE(35584), t57015, uint32_t(2)); }); }); Value y_31360 = ({ const Value t57016 = K2_31254; ({ const Value t57017[] = {add(({ const Value t57018 = Q6_31255; ({ const Value t57019[] = {Value(X_31342)}; invoke(t57018, NM(640), SITE(35585), t57019, uint32_t(1)); }); }), Value(2.3)), Value(z_31344)}; invoke(t57016, NM(593), SITE(35586), t57017, uint32_t(2)); }); });
(void)({ const Value t57020 = c2_31257; ({ const Value t57021[] = {x_31359, y_31360}; invoke(t57020, NM(326), SITE(35587), t57021, uint32_t(2)); }); });
(void)({ const Value t57022 = c2_31257; ({ const Value t57023[] = {add(x_31359, Value(((a2_31358 * 0.7) * m3_31356))), Value((num(y_31360) - (1.3 * m3_31356))), add(x_31359, Value(((a2_31358 * 1.9) * m3_31356))), add(y_31360, Value((1.6 * m3_31356)))}; invoke(t57022, NM(327), SITE(35588), t57023, uint32_t(4)); }); });
}
} }
(void)({ const Value t57024 = c2_31257; invoke(t57024, NM(291), SITE(35589), nullptr, uint32_t(0)); });
return undefined;
}
// r4 117611
Value f3509(double n4_31385, Value Q6_31371, Value key7_31376, Box* i_31380) { Globals& G = *now_; 
return ({ const Value t57067[] = {add(get(Q6_31371, NM(492), SITE(35607)), key7_31376), Value((7380.0 + n4_31385)), i_31380->v}; call(G.hash_268, undefined, t57067, uint32_t(3)); });
}
// cut3 118464
Value f3595(Value p_31969, Value q2_31970, double near14_31956) { 
if ((less(element(p_31969, 1.0), Value(near14_31956), 0) && less(element(q2_31970, 1.0), Value(near14_31956), 0))) {
return null;
}
if ((less(element(p_31969, 1.0), Value(near14_31956), 3) && less(element(q2_31970, 1.0), Value(near14_31956), 3))) {
return listed({p_31969, q2_31970});
}
double u_31971 = ({ double t58711 = (near14_31956 - num(element(p_31969, 1.0))); (t58711 / ({ Value t58710 = element(q2_31970, 1.0); (num(t58710) - num(element(p_31969, 1.0))); })); }); Value m3_31972 = ({ const Value t58712 = p_31969; ({ const Value t58713[] = {Value(function(w3596, "", 2, {q2_31970, Value(u_31971)}, 2))}; invoke(t58712, NM(16), SITE(36570), t58713, uint32_t(1)); }); });
return (less(element(p_31969, 1.0), Value(near14_31956), 0) ? listed({m3_31972, q2_31970}) : listed({p_31969, m3_31972}));
}
// section 119564
Value f3668(Value K2_32566, Value P15_32567, double a2_32568, double b_32569, double seal_32570) { Globals& G = *now_; if (missing(seal_32570)) seal_32570 = 0.0; 
if (((b_32569 - a2_32568) < 0.02)) {
return undefined;
}
(void)({ const Value t59786 = P15_32567; ({ const Value t59787[] = {Value((-G.T2_3788)), Value(a2_32568), Value((2.0 * G.T2_3788)), Value((b_32569 - a2_32568)), ({ const Value t59788[] = {K2_32566, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3769, undefined, t59788, uint32_t(3)); }), Value(true)}; invoke(t59786, NM(476), SITE(37257), t59787, uint32_t(6)); }); });
if (less(get(P15_32567, NM(302), SITE(37258)), Value(9.0), 1)) {
{
Value l_32571 = Value(array());
{ double y_32572 = (std::ceil((a2_32568 / 0.3)) * 0.3);
for (; (y_32572 < (b_32569 - 0.05)); (void)(y_32572 = (y_32572 + 0.3))) {
(void)({ const Value t59790 = l_32571; ({ const Value t59791[] = {listed({listed({Value(((-G.T2_3788) + 0.05)), Value(y_32572)}), listed({Value(0.0), Value(Jmin(b_32569, (y_32572 + 0.14)))}), listed({Value((G.T2_3788 - 0.05)), Value(y_32572)})})}; invoke(t59790, NM(2), SITE(37259), t59791, uint32_t(1)); }); });
} }
(void)({ const Value t59792 = P15_32567; ({ const Value t59793[] = {l_32571, ({ const Value t59794[] = {K2_32566, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3769, undefined, t59794, uint32_t(3)); }), Value(0.8)}; invoke(t59792, NM(210), SITE(37260), t59793, uint32_t(3)); }); });
}
}
if (truthy(seal_32570)) {
(void)({ const Value t59795 = P15_32567; ({ const Value t59796[] = {Value((-G.T2_3788)), Value(((seal_32570 > 0.0) ? (b_32569 - 0.12) : a2_32568)), Value((2.0 * G.T2_3788)), Value(0.12), ({ const Value t59797[] = {K2_32566, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3769, undefined, t59797, uint32_t(3)); }), Value(false)}; invoke(t59795, NM(476), SITE(37261), t59796, uint32_t(6)); }); });
}
return undefined;
}
// slab2 119649
Value f3680(Value K2_32618, Value q2_32619, Value S44_32620, double k_32621) { Globals& G = *now_; 
Value X_32622 = element(get(q2_32619, NM(1715), SITE(37329)), k_32621); Value o_32623 = element(get(S44_32620, NM(171), SITE(37330)), k_32621); const Value t59944 = K2_32618; needObject(t59944); Value c2_32624 = get(t59944, NM(186), SITE(37331)); const Value t59946 = ({ const Value t59945[] = {K2_32618, X_32622}; call(G.quadOf_3787, undefined, t59945, uint32_t(2)); }); needObject(t59946); Value p_32625 = get(t59946, NM(124), SITE(37332)); Value quad2_32626 = get(t59946, NM(1069), SITE(37333)); double s2_32627 = (less(get(K2_32618, NM(103), SITE(37334)), X_32622, 1) ? G.T2_3788 : (-G.T2_3788)); Value inner_32628 = (truthy(get(q2_32619, NM(271), SITE(37336))) ? Value(equal(({ const Value t59947[] = {q2_32619, Value(Jmin((num(get(q2_32619, NM(1716), SITE(37335))) - 1.0), k_32621))}; call(G.role_3771, undefined, t59947, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face7_32629 = (truthy(inner_32628) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_32630 = (G.HALF4_3762 * num(o_32623)); double z1_32631 = (num(G.Z1_3760) - 0.5);
(void)({ const Value t59948 = c2_32624; invoke(t59948, NM(35), SITE(37337), nullptr, uint32_t(0)); });
(void)({ const Value t59949 = c2_32624; invoke(t59949, NM(119), SITE(37338), nullptr, uint32_t(0)); });
(void)({ const Value t59950 = c2_32624; ({ Arr* t59951 = array(1); spread(t59951, ({ const Value t59952[] = {G.Z0_3759, Value(0.0), Value(s2_32627)}; call(p_32625, undefined, t59952, uint32_t(3)); })); const Value t59951r = invoke(t59950, NM(326), SITE(37339), t59951->a, uint32_t(t59951->n)); keep(t59951); t59951r; }); });
(void)({ const Value t59953 = c2_32624; ({ Arr* t59954 = array(1); spread(t59954, ({ const Value t59955[] = {Value(z1_32631), Value(0.0), Value(s2_32627)}; call(p_32625, undefined, t59955, uint32_t(3)); })); const Value t59954r = invoke(t59953, NM(276), SITE(37340), t59954->a, uint32_t(t59954->n)); keep(t59954); t59954r; }); });
(void)({ const Value t59956 = c2_32624; ({ Arr* t59957 = array(1); spread(t59957, ({ const Value t59958[] = {Value(z1_32631), Value(G.H4_3761), Value(s2_32627)}; call(p_32625, undefined, t59958, uint32_t(3)); })); const Value t59957r = invoke(t59956, NM(276), SITE(37341), t59957->a, uint32_t(t59957->n)); keep(t59957); t59957r; }); });
(void)({ const Value t59959 = c2_32624; ({ Arr* t59960 = array(1); spread(t59960, ({ const Value t59961[] = {G.Z0_3759, Value(G.H4_3761), Value(s2_32627)}; call(p_32625, undefined, t59961, uint32_t(3)); })); const Value t59960r = invoke(t59959, NM(276), SITE(37342), t59960->a, uint32_t(t59960->n)); keep(t59960); t59960r; }); });
(void)({ const Value t59962 = c2_32624; invoke(t59962, NM(277), SITE(37343), nullptr, uint32_t(0)); });
(void)({ const Value t59963 = c2_32624; invoke(t59963, NM(121), SITE(37344), nullptr, uint32_t(0)); });
for (Walk t59964(listed({listed({Value((-up6_32630)), Value(0.0)}), listed({Value((G.HALF4_3762 + up6_32630)), Value(1.0)})})); t59964.next();) { const Value t59965 = listOf(t59964.now()); Value y_32632 = element(t59965, 0.0); Value e_32633 = element(t59965, 1.0);
{
(void)({ const Value t59966[] = {G.Z0_3759, Value(z1_32631), y_32632, add(y_32632, Value(G.HALF4_3762)), ({ const Value t59967[] = {K2_32618, face7_32629, Value((0.8 * num(({ const Value t59968[] = {K2_32618}; call(G.soft5_3768, undefined, t59968, uint32_t(1)); }))))}; call(G.lit5_3769, undefined, t59967, uint32_t(3)); }), Value(s2_32627)}; call(quad2_32626, undefined, t59966, uint32_t(6)); });
(void)({ const Value t59969[] = {G.Z0_3759, Value(z1_32631), (truthy(e_32633) ? y_32632 : Value((num(add(y_32632, Value(G.HALF4_3762))) - 0.16))), (truthy(e_32633) ? add(y_32632, Value(0.16)) : add(y_32632, Value(G.HALF4_3762))), ({ const Value t59970[] = {K2_32618, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3769, undefined, t59970, uint32_t(3)); }), Value(s2_32627), Value(s2_32627), Value(0.0)}; call(quad2_32626, undefined, t59969, uint32_t(8)); });
Value h4_32634 = (truthy(e_32633) ? add(y_32632, Value(0.3)) : Value((num(add(y_32632, Value(G.HALF4_3762))) - 0.75)));
{ double i_32635 = 0.0;
for (; (i_32635 < 9.0); (i_32635 = (i_32635 + 1.0))) {
{
Value a2_32636 = ({ const Value t59972[] = {G.Z0_3759, Value(z1_32631), Value((i_32635 / 9.0))}; call(G.mix3_265, undefined, t59972, uint32_t(3)); }); Value b_32637 = ({ const Value t59973[] = {G.Z0_3759, Value(z1_32631), Value(((i_32635 + 0.5) / 9.0))}; call(G.mix3_265, undefined, t59973, uint32_t(3)); }); Value g_32638 = ({ const Value t59974[] = {G.Z0_3759, Value(z1_32631), Value(Jmin(1.0, ((i_32635 + 0.75) / 9.0)))}; call(G.mix3_265, undefined, t59974, uint32_t(3)); }); Value d_32639 = ({ const Value t59975[] = {G.Z0_3759, Value(z1_32631), Value(((i_32635 + 0.25) / 9.0))}; call(G.mix3_265, undefined, t59975, uint32_t(3)); });
(void)({ const Value t59976 = c2_32624; invoke(t59976, NM(119), SITE(37345), nullptr, uint32_t(0)); });
(void)({ const Value t59977 = c2_32624; ({ Arr* t59978 = array(1); spread(t59978, ({ const Value t59979[] = {a2_32636, h4_32634, Value(s2_32627)}; call(p_32625, undefined, t59979, uint32_t(3)); })); const Value t59978r = invoke(t59977, NM(326), SITE(37346), t59978->a, uint32_t(t59978->n)); keep(t59978); t59978r; }); });
(void)({ const Value t59980 = c2_32624; ({ Arr* t59981 = array(1); spread(t59981, ({ const Value t59982[] = {b_32637, h4_32634, Value(s2_32627)}; call(p_32625, undefined, t59982, uint32_t(3)); })); const Value t59981r = invoke(t59980, NM(276), SITE(37347), t59981->a, uint32_t(t59981->n)); keep(t59981); t59981r; }); });
(void)({ const Value t59983 = c2_32624; ({ Arr* t59984 = array(1); spread(t59984, ({ const Value t59985[] = {g_32638, add(h4_32634, Value(0.45)), Value(s2_32627)}; call(p_32625, undefined, t59985, uint32_t(3)); })); const Value t59984r = invoke(t59983, NM(276), SITE(37348), t59984->a, uint32_t(t59984->n)); keep(t59984); t59984r; }); });
(void)({ const Value t59986 = c2_32624; ({ Arr* t59987 = array(1); spread(t59987, ({ const Value t59988[] = {d_32639, add(h4_32634, Value(0.45)), Value(s2_32627)}; call(p_32625, undefined, t59988, uint32_t(3)); })); const Value t59987r = invoke(t59986, NM(276), SITE(37349), t59987->a, uint32_t(t59987->n)); keep(t59987); t59987r; }); });
(void)({ const Value t59989 = c2_32624; invoke(t59989, NM(277), SITE(37350), nullptr, uint32_t(0)); });
(void)({ const Value t59992 = ({ const Value t59990[] = {K2_32618, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t59991[] = {K2_32618}; call(G.soft5_3768, undefined, t59991, uint32_t(1)); }))))}; call(G.lit5_3769, undefined, t59990, uint32_t(3)); }); set(c2_32624, NM(27), t59992, SITE(37351)); t59992; });
(void)({ const Value t59993 = c2_32624; invoke(t59993, NM(204), SITE(37352), nullptr, uint32_t(0)); });
}
} }
for (Walk t59994(listed({Value(0.9), Value(1.5), Value(2.1)})); t59994.next();) { Value r4_32640 = t59994.now();
{
Value hh_32641 = (truthy(e_32633) ? add(add(y_32632, r4_32640), Value(0.2)) : Value(((num(add(y_32632, Value(G.HALF4_3762))) - num(r4_32640)) - 0.4)));
(void)({ const Value t59995[] = {G.Z0_3759, Value(z1_32631), hh_32641, add(hh_32641, Value(0.14)), ({ const Value t59996[] = {K2_32618, ({ const Value t59997 = face7_32629; ({ const Value t59998[] = {Value(function(w3681, "", 1, {}, 2))}; invoke(t59997, NM(16), SITE(37353), t59998, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3769, undefined, t59996, uint32_t(3)); }), Value(s2_32627), Value(s2_32627), Value(0.3)}; call(quad2_32626, undefined, t59995, uint32_t(8)); });
}
}
}
}
(void)({ const Value t60000 = ({ const Value t59999[] = {K2_32618, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3769, undefined, t59999, uint32_t(3)); }); set(c2_32624, NM(27), t60000, SITE(37354)); t60000; });
for (Walk t60001(listed({Value(((G.HALF4_3762 + up6_32630) + 0.5)), Value(((G.HALF4_3762 + up6_32630) + 2.2)), Value(((G.HALF4_3762 - up6_32630) - 0.6))})); t60001.next();) { Value y_32643 = t60001.now();
{
const Value t60003 = listOf(({ const Value t60002[] = {Value(z1_32631), y_32643, Value(s2_32627)}; call(p_32625, undefined, t60002, uint32_t(3)); })); Value x_32644 = element(t60003, 0.0); Value yy_32645 = element(t60003, 1.0);
(void)({ const Value t60004 = c2_32624; invoke(t60004, NM(119), SITE(37355), nullptr, uint32_t(0)); });
(void)({ const Value t60005 = c2_32624; ({ const Value t60006[] = {x_32644, yy_32645, Value(Jmax(1.0, ({ double t60007 = (0.16 * num(get(K2_32618, NM(116), SITE(37356)))); (t60007 / num(add(Value(z1_32631), get(K2_32618, NM(587), SITE(37357))))); }))), Value(0.0), Value(7.0)}; invoke(t60005, NM(275), SITE(37358), t60006, uint32_t(5)); }); });
(void)({ const Value t60008 = c2_32624; invoke(t60008, NM(204), SITE(37359), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60009 = c2_32624; invoke(t60009, NM(40), SITE(37360), nullptr, uint32_t(0)); });
return undefined;
}
// el2 120865
Value f3725(Value l2_32981, double k_32982, Value c2_32876) { Globals& G = *now_; 
(void)({ const Value t60720 = c2_32876; invoke(t60720, NM(119), SITE(37797), nullptr, uint32_t(0)); });
{ double i_32983 = 0.0;
for (; ({ double t60722 = i_32983; less(Value(t60722), lengthOf(l2_32981, SITE(37798)), 0); }); (void)(i_32983 = (i_32983 + 3.0))) {
{
(void)({ const Value t60723 = c2_32876; ({ const Value t60724[] = {({ Value t60725 = element(l2_32981, i_32983); add(t60725, element(l2_32981, (i_32983 + 2.0))); }), element(l2_32981, (i_32983 + 1.0))}; invoke(t60723, NM(326), SITE(37799), t60724, uint32_t(2)); }); });
(void)({ const Value t60726 = c2_32876; ({ const Value t60727[] = {element(l2_32981, i_32983), element(l2_32981, (i_32983 + 1.0)), element(l2_32981, (i_32983 + 2.0)), Value(Jmax(0.5, (num(element(l2_32981, (i_32983 + 2.0))) * k_32982))), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t60726, NM(324), SITE(37800), t60727, uint32_t(7)); }); });
}
} }
(void)({ const Value t60728 = c2_32876; invoke(t60728, NM(204), SITE(37801), nullptr, uint32_t(0)); });
return undefined;
}
// r4 120891
Value f3727(double n3_33007, Value world_32991, Box* e_32997, Box* i_33003) { Globals& G = *now_; 
return ({ const Value t60772[] = {get(world_32991, NM(492), SITE(37848)), add(add(Value(3400.0), e_32997->v), Value((n3_33007 * 9.0))), i_33003->v}; call(G.hash_268, undefined, t60772, uint32_t(3)); });
}
// function 121617
Value w3762(const Call& c) { (void)c;   const Value u_33213 = c.fn->held_()[0];  Value __33214 = c[0]; Value e_33215 = c[1]; 
double a2_33216 = ((M_PI * num(e_33215)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_33216) * 9.0) * num(u_33213)))), Value(((std::sin(a2_33216) * 9.2) * num(u_33213)))});
}
// function 122886
Value w3810(const Call& c) { (void)c;   const double mid6_33623 = num(c.fn->held_()[0]); const Value B14_33614 = c.fn->held_()[1]; const double G23_33595 = num(c.fn->held_()[2]);  Value q2_33626 = c[0]; 
return Value(({ double t61995 = std::fabs((mid6_33623 - num(get(q2_33626, NM(103), SITE(38594))))); (t61995 < (((num(({ const Value t61994 = ({ Value t61992; t61992 = element(({ const Value t61993 = element(B14_33614, get(q2_33626, NM(478), SITE(38595))); if (t61993.none()) goto L61991; get(t61993, NM(111), SITE(38596)); }), 0.0); L61991: t61992; }); truthy(t61994) ? t61994 : Value(14.0); })) / 2.0) + (G23_33595 / 2.0)) + 0.5)); }));
}
// function 123104
Value w3826(const Call& c) { (void)c;   const Value c2_33703 = c.fn->held_()[0];   
return ({ const Value t62274 = c2_33703; invoke(t62274, NM(204), SITE(38798), nullptr, uint32_t(0)); });
}
// function 123288
Value w3842(const Call& c) { (void)c;   const Value K2_33859 = c.fn->held_()[0];  Value __33890 = c[0]; Value e_33891 = c[1]; 
return Value(Jmod(num(add(e_33891, Value(std::floor((num(get(K2_33859, NM(502), SITE(38992))) * 3.0))))), 3.0));
}
// function 123450
Value w3864(const Call& c) { (void)c;   const Value a2_34009 = c.fn->held_()[0]; const Value w_34010 = c.fn->held_()[1]; const double g_34019 = num(c.fn->held_()[2]);  Value __34027 = c[0]; Value e_34028 = c[1]; 
return listed({listed({({ Value t63012 = add(a2_34009, Value(1.0)); add(t63012, Value(({ double t63011 = (num(e_34028) * (num(w_34010) - 2.0)); (t63011 / Jround((num(w_34010) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t63014 = add(a2_34009, Value(1.0)); add(t63014, Value(({ double t63013 = (num(e_34028) * (num(w_34010) - 2.0)); (t63013 / Jround((num(w_34010) / 3.0))); }))); }), Value((g_34019 - 1.0))})});
}
// r4 123615
Value f3878(double n3_34115, Value s2_34103) { Globals& G = *now_; 
return ({ const Value t63289[] = {s2_34103, Value(n3_34115), Value(41.0)}; call(G.hash_268, undefined, t63289, uint32_t(3)); });
}
// behindTown 124316
Value f3953(Value K2_34613) { Globals& G = *now_; 
if (truthy(({ const Value t64505[] = {K2_34613, listed({TX(2476)})}; call(G.looksAt_4022, undefined, t64505, uint32_t(2)); }))) {
(void)({ double t64506 = G.FZ_3969; Value t64507 = listed({TX(2476)}); f3806(K2_34613, t64506, 13.0, t64507, Value(function(w3954, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64508[] = {K2_34613, listed({TX(1780)})}; call(G.looksAt_4022, undefined, t64508, uint32_t(2)); }))) {
(void)({ double t64509 = G.FZ_3969; Value t64510 = listed({TX(1780)}); f3806(K2_34613, t64509, 9.4, t64510, Value(function(w3955, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64511[] = {K2_34613, listed({TX(602)})}; call(G.looksAt_4022, undefined, t64511, uint32_t(2)); }))) {
(void)({ double t64512 = G.FZ_3969; Value t64513 = listed({TX(602)}); f3806(K2_34613, t64512, 15.0, t64513, Value(function(w3957, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// mid6 129683
Value f4108(Value z_35960, Value side8_35961, double c0_35953, Value sc_35943, Value b_35949, Value bend4_35954) { 
return ({ Value t67522 = add(Value(c0_35953), ({ const Value t67519 = get(sc_35943, NM(104), SITE(41380)); ({ const Value t67520[] = {b_35949, z_35960, side8_35961}; invoke(t67519, NM(245), SITE(41381), t67520, uint32_t(3)); }); })); add(t67522, ({ const Value t67521[] = {z_35960}; call(bend4_35954, undefined, t67521, uint32_t(1)); })); });
}
// function 130490
Value w4265(const Call& c) { (void)c;   const double X_36945 = num(c.fn->held_()[0]); const Value D11_36947 = c.fn->held_()[1];  Value q2_36962 = c[0]; 
return Value((((X_36945 > (num(get(q2_36962, NM(103), SITE(42723))) - 5.0)) && less(Value(X_36945), add(get(q2_36962, NM(101), SITE(42724)), Value(5.0)), 0)) && less(D11_36947, Value(30.0), 0)));
}
// function 130876
Value w4333(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37444 = c.fn->held_()[0]; const Value S03_37445 = c.fn->held_()[1]; const Value list5_37447 = c.fn->held_()[2]; const Value S110_37446 = c.fn->held_()[3];  Value d_37452 = c[0]; 
return ({ const Value t70062 = ({ const Value t70060[] = {w_37444, add(S03_37445, Value(5.0)), list5_37447, d_37452}; call(G.deckOn_1809, undefined, t70060, uint32_t(4)); }); truthy(t70062) ? t70062 : ({ const Value t70061[] = {w_37444, Value((num(S110_37446) - 5.0)), list5_37447, d_37452}; call(G.deckOn_1809, undefined, t70061, uint32_t(4)); }); });
}
// function 134791
Value w4473(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value out10_38494 = c.fn->held_()[1];  Value i_38622 = c[0]; Value X_38623 = c[1]; Value h4_38624 = c[2]; 
if (less(({ const Value t71929[] = {Value(0.0)}; call(h4_38624, undefined, t71929, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_38625 = (less(({ const Value t71933[] = {Value(1.0)}; call(h4_38624, undefined, t71933, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t71931 = add(L5_38495, Value(0.9)); add(t71931, Value((1.2 * num(({ const Value t71930[] = {Value(2.0)}; call(h4_38624, undefined, t71930, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t71932[] = {Value(2.0)}; call(h4_38624, undefined, t71932, uint32_t(1)); })))))); double r4_38626 = (0.3 + (0.3 * num(({ const Value t71934[] = {Value(3.0)}; call(h4_38624, undefined, t71934, uint32_t(1)); })))); Value x_38627 = add(X_38623, Value((9.0 * num(({ const Value t71935[] = {Value(4.0)}; call(h4_38624, undefined, t71935, uint32_t(1)); }))))); bool brick2_38628 = less(({ const Value t71936[] = {Value(5.0)}; call(h4_38624, undefined, t71936, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t71937 = listed({listed({x_38627, Value((num(o_38625) - r4_38626))}), listed({add(x_38627, Value((1.5 * r4_38626))), Value((num(o_38625) - (r4_38626 * 0.7)))}), listed({add(x_38627, Value((1.6 * r4_38626))), add(o_38625, Value(r4_38626))}), listed({Value((num(x_38627) - (0.2 * r4_38626))), add(o_38625, Value((r4_38626 * 0.8)))})}); f4462(t71937, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_38494); });
{ double k_38629 = 0.0;
for (; (k_38629 < 4.0); (k_38629 = (k_38629 + 1.0))) {
{
Value u_38630 = ({ Value t71939 = add(x_38627, Value(0.12)); add(t71939, Value(((double(i32(k_38629) & i32(1.0)) * r4_38626) * 0.72))); }); double g_38631 = ({ double t71940 = (num(o_38625) - (r4_38626 * 0.55)); (t71940 + ((double(i32(k_38629) >> (u32(1.0) & 31)) * r4_38626) * 0.68)); });
(void)({ Value t71943 = listed({listed({u_38630, Value(g_38631)}), listed({add(u_38630, Value((r4_38626 * 0.6))), Value((g_38631 + 0.03))}), listed({add(u_38630, Value((r4_38626 * 0.6))), Value((g_38631 + (r4_38626 * 0.5)))}), listed({u_38630, Value((g_38631 + (r4_38626 * 0.52)))})}); f4462(t71943, ({ const Value t71941[] = {(brick2_38628 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t71942[] = {Value(6.0), Value(k_38629)}; call(h4_38624, undefined, t71942, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim10_4379, undefined, t71941, uint32_t(2)); }), 4.0, undefined, out10_38494); });
}
} }
}
}
return undefined;
}
// over25 135009
Value f4503(Value f3_38807, double s2_38808, Value A3_38779, Value w_38773) { Globals& G = *now_; 
const Value t72186 = ({ const Value t72184 = A3_38779; ({ const Value t72185[] = {Value(s2_38808)}; invoke(t72184, NM(256), SITE(44294), t72185, uint32_t(1)); }); }); needObject(t72186); Value t_38809 = get(t72186, NM(168), SITE(44295)); Value paint4_38810 = get(t72186, NM(193), SITE(44296)); Value c2_38811 = ({ const Value t72188 = ({ Value t72187 = G.PAINT3_4405; element(t72187, get(f883(w_38773, Value(s2_38808)), NM(452), SITE(44297))); }); truthy(t72188) ? t72188 : get(G.PAINT3_4405, NM(613), SITE(44298)); }); double k_38812 = ((0.36 + (0.64 * num(({ const Value t72189[] = {Value(1.0), paint4_38810}; call(G.min10_4406, undefined, t72189, uint32_t(2)); })))) * 0.87);
return ({ const Value t72190 = f3_38807; ({ const Value t72191[] = {Value(function(w4504, "", 2, {t_38809, Value(k_38812), c2_38811}, 2))}; invoke(t72190, NM(16), SITE(44299), t72191, uint32_t(1)); }); });
}
// edge8 135229
double f4527(Value X_38989, Value sd_38981) { Globals& G = *now_; 
return ({ double t72394 = ({ double t72391 = ({ double t72388 = G.OUT3_4423; (t72388 - (230.0 * Jpow(num(({ const Value t72387[] = {sd_38981, Value(2001.0), Value((num(X_38989) / 1150.0))}; call(G.ridge7_4432, undefined, t72387, uint32_t(3)); })), 2.0))); }); (t72391 + (460.0 * num(({ const Value t72389[] = {({ const Value t72390[] = {sd_38981, Value(2003.0), Value((num(X_38989) / 1700.0))}; call(G.noise_269, undefined, t72390, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_267, undefined, t72389, uint32_t(3)); })))); }); (t72394 + (380.0 * num(({ const Value t72392[] = {({ const Value t72393[] = {sd_38981, Value(2008.0), Value((num(X_38989) / 5200.0))}; call(G.noise_269, undefined, t72393, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_267, undefined, t72392, uint32_t(3)); })))); });
}
// function 137282
Value w4574(const Call& c) { (void)c;   const Value r4_39500 = c.fn->held_()[0];  const Value t73443 = listOf(c[0]); Value x_39508 = element(t73443, 0.0); Value y_39509 = element(t73443, 1.0); 
return Value((((less(x_39508, get(r4_39500, NM(321), SITE(45102)), 1) && less(x_39508, get(r4_39500, NM(322), SITE(45103)), 0)) && less(y_39509, Value((num(get(r4_39500, NM(368), SITE(45104))) - 0.1)), 1)) && less(y_39509, get(r4_39500, NM(369), SITE(45105)), 0)));
}
// function 137329
Value w4577(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39521 = c.fn->held_()[0];  Value s2_39528 = c[0]; 
return Value((((!truthy(get(s2_39528, NM(136), SITE(45127))) && ({ Value t73453 = ({ const Value t73452[] = {get(s2_39528, NM(321), SITE(45128)), get(s2_39528, NM(322), SITE(45129)), get(q2_39521, NM(321), SITE(45130)), get(q2_39521, NM(322), SITE(45131))}; call(G.cross4_4506, undefined, t73452, uint32_t(4)); }); less(t73453, Value((0.3 * num(get(q2_39521, NM(4), SITE(45132))))), 1); })) && ({ Value t73454 = get(s2_39528, NM(368), SITE(45133)); less(t73454, Value((num(get(q2_39521, NM(368), SITE(45134))) - 0.3)), 0); })) && ({ Value t73455 = get(s2_39528, NM(369), SITE(45135)); less(t73455, Value((num(get(q2_39521, NM(368), SITE(45136))) - 0.5)), 1); })));
}
// function 137934
Value w4661(const Call& c) { (void)c;   Box* i_39927 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_39929 = c[0]; Value y2_39930 = c[1]; Value b_39931 = c[2]; 
return listed({(truthy(double(i32(num(i_39927->v)) & i32(1.0))) ? b_39931 : x_39929), Value((num(y2_39930) * 1.3))});
}
// lanes 139681
Value w4825(const Call& c) { (void)c;      
return Value(0.0);
}
// at19 139986
Value f4863(double X_41162, Value o_41163, double h4_41164, Value d_41165, Value mid6_41156, double ca_41154, double sa_41155) { 
double n3_41166 = std::exp((-Jpow(((num(o_41163) - num(mid6_41156)) / 1.7), 4.0))); double Q6_41167 = (X_41162 + (num(d_41165) * n3_41166));
return listed({Value(((ca_41154 * num(o_41163)) + (sa_41155 * Q6_41167))), Value(h4_41164), Value(((sa_41155 * num(o_41163)) - (ca_41154 * Q6_41167)))});
}
// function 140120
Value w4883(const Call& c) { Globals& G = *now_; (void)c;   const double o0_41289 = num(c.fn->held_()[0]); const Value i_41296 = c.fn->held_()[1]; const Value A3_41283 = c.fn->held_()[2]; const Value m3_41285 = c.fn->held_()[3]; const Value e_41288 = c.fn->held_()[4];  const Value t76631 = listOf(c[0]); Value u_41299 = element(t76631, 0.0); Value v_41300 = element(t76631, 1.0); 
return ({ Value t76635 = ({ Value t76633 = ({ Value t76632 = get(G.TOWER3_4399, NM(477), SITE(47625)); add(t76632, get(G.TOWER3_4399, NM(220), SITE(47626))); }); add(t76633, Value((num(u_41299) * num(get(G.TOWER3_4399, NM(61), SITE(47627)))))); }); double t76636 = ((o0_41289 + 0.09) + (0.02 * num(i_41296))); f4880(t76635, t76636, ({ Value t76634 = get(G.TOWER3_4399, NM(8), SITE(47628)); add(t76634, Value((num(v_41300) * num(get(G.TOWER3_4399, NM(61), SITE(47629)))))); }), A3_41283, m3_41285, e_41288); });
}
// v 140753
double f4967(double b_41888, Value n3_41879, Value sd_41849, Value C7_41852, Value X_41866, double z_41858) { Globals& G = *now_; 
return ((b_41888 + (((b_41888 > 0.0) && less(Value(b_41888), n3_41879, 0)) ? (0.7 * num(({ const Value t77495[] = {add(sd_41849, get(C7_41852, NM(221), SITE(48196))), Value((1621.0 + b_41888)), Value(((num(X_41866) / 130.0) + z_41858))}; call(G.noise_269, undefined, t77495, uint32_t(3)); }))) : 0.0)) / num(n3_41879));
}
// dice6 140857
double f4998(double X_42068, Value side8_42063, Value sd_41939, Value n3_42065, Value free4_41937, Value sc_41931, Value z_42064, Value w_41938) { Globals& G = *now_; 
double j_42069 = (std::floor((X_42068 / 260.0)) + (less(side8_42063, Value(0.0), 1) ? G.OTHER4_4677 : 0.0));
return ((((less(({ const Value t77674[] = {sd_41939, add(Value(1773.0), n3_42065), Value(j_42069)}; call(G.hash_268, undefined, t77674, uint32_t(3)); }), Value(0.9), 1) || less(f4983(Value(X_42068), TX(2251), w_41938), Value(0.6), 0)) || !truthy(({ const Value t77675[] = {Value(X_42068), Value(24.0)}; call(free4_41937, undefined, t77675, uint32_t(2)); }))) || less(({ const Value t77676 = get(sc_41931, NM(104), SITE(48279)); ({ const Value t77677[] = {Value(X_42068), z_42064}; invoke(t77676, NM(599), SITE(48280), t77677, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t77673[] = {sd_41939, add(Value(1770.0), n3_42065), Value(j_42069)}; call(G.hash_268, undefined, t77673, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// deep4 144266
double f5072(Value q2_42456, double k_42435) { 
return (({ Value t78209 = element(q2_42456, 1.0); (num(t78209) - num(element(q2_42456, 0.0))); }) / k_42435);
}
// patch6 144731
Value f5153(Value poly2_42916, Value what_42917, Value sx_42918, Value own__42919, Value E2_42493, Box* trim2_42495, Value bay4_42755, Value Hd_42529, double zH_42531, Value uH_42536, Value put7_42550, Value V5_42549, Value len3_42508, double kS_42510, double S44_42502, double sideY_42511, double TT_42504, double tw_42512, double kE_42514, double th2_42513) { 
if (!truthy(poly2_42916)) {
return undefined;
}
double s2_42920 = Jsign(num(sx_42918));
Value k_42921 = Value(0.0); Value f3_42922 = undefined; double mode_42923 = 0.0;
if (equal(what_42917, Value(3.0))) {
(void)(f3_42922 = Value(function(w5154, "f3", 1, {Value(kS_42510), Value(S44_42502), Value(sideY_42511), Value(TT_42504)}, 2)));
} else {
if (equal(what_42917, Value(1.0))) {
{
(void)(f3_42922 = Value(function(w5155, "f3", 1, {Value(tw_42512), Value(kE_42514), Value(S44_42502), Value(sideY_42511), Value(th2_42513), Value(TT_42504)}, 2)));
(void)(mode_42923 = 1.0);
}
} else {
if (equal(what_42917, Value(2.0))) {
{
(void)(f3_42922 = Value(function(w5156, "f3", 1, {Value(tw_42512), Value(kE_42514), Value(S44_42502), Value(sideY_42511), Value(th2_42513), Value(TT_42504)}, 2)));
(void)(mode_42923 = 2.0);
}
} else {
{
Value z_42927 = ({ const Value t79512 = poly2_42916; ({ const Value t79513[] = {Value(function(w5157, "", 1, {}, 2))}; invoke(t79512, NM(16), SITE(49329), t79513, uint32_t(1)); }); }); double zm_42928 = (num(({ Value t79518 = ({ const Value t79514 = global(NM(14), SITE(49330)); ({ Arr* t79515 = array(1); spread(t79515, z_42927); const Value t79515r = invoke(t79514, NM(134), SITE(49331), t79515->a, uint32_t(t79515->n)); keep(t79515); t79515r; }); }); add(t79518, ({ const Value t79516 = global(NM(14), SITE(49332)); ({ Arr* t79517 = array(1); spread(t79517, z_42927); const Value t79517r = invoke(t79516, NM(130), SITE(49333), t79517->a, uint32_t(t79517->n)); keep(t79517); t79517r; }); })); })) / 2.0); double y_42929 = ({ Value t79521 = ({ const Value t79519 = poly2_42916; ({ const Value t79520[] = {Value(function(w5158, "", 2, {}, 2)), Value(0.0)}; invoke(t79519, NM(132), SITE(49334), t79520, uint32_t(2)); }); }); (num(t79521) / num(lengthOf(poly2_42916, SITE(49335)))); });
(void)(k_42921 = ({ const Value t79526 = own__42919; truthy(t79526) ? t79526 : Value((less(Value(y_42929), ({ const Value t79525 = get(E2_42493, NM(386), SITE(49338)); truthy(t79525) ? t79525 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t79524 = trim2_42495->v; !truthy(t79524) ? t79524 : Value(less(Value(y_42929), ({ const Value t79523 = ({ const Value t79522 = get(E2_42493, NM(760), SITE(49336)); truthy(t79522) ? t79522 : get(E2_42493, NM(138), SITE(49337)); }); truthy(t79523) ? t79523 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_42922 = Value(function(w5159, "f3", 0, {}, 2)));
if (truthy(({ const Value t79528 = ({ const Value t79527 = bay4_42755; !truthy(t79527) ? t79527 : Value((zm_42928 > (num(element(bay4_42755, 0.0)) - 2.0))); }); !truthy(t79528) ? t79528 : Value(less(Value(zm_42928), element(bay4_42755, 1.0), 0)); }))) {
(void)(k_42921 = Value(4.0));
}
if (truthy(({ const Value t79532 = ({ const Value t79529 = Hd_42529; !truthy(t79529) ? t79529 : Value(less(k_42921, Value(3.0), 0)); }); !truthy(t79532) ? t79532 : Value(less(({ const Value t79530 = global(NM(14), SITE(49339)); ({ Arr* t79531 = array(1); spread(t79531, z_42927); const Value t79531r = invoke(t79530, NM(134), SITE(49340), t79531->a, uint32_t(t79531->n)); keep(t79531); t79531r; }); }), Value((zH_42531 - 4.0)), 1)); }))) {
{
(void)(k_42921 = Value((truthy(({ const Value t79535 = trim2_42495->v; !truthy(t79535) ? t79535 : Value(less(Value(y_42929), (truthy(({ const Value t79534 = get(get(E2_42493, NM(164), SITE(49344)), NM(760), SITE(49345)); !truthy(t79534) ? t79534 : Value(less(element(get(element(poly2_42916, 0.0), NM(126), SITE(49346)), 1.0), Value(0.45), 1)); })) ? get(get(E2_42493, NM(164), SITE(49341)), NM(760), SITE(49342)) : ({ const Value t79533 = get(E2_42493, NM(760), SITE(49343)); truthy(t79533) ? t79533 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42922 = uH_42536);
}
}
}
}
}
}
{ double i_42933 = 1.0;
for (; ({ double t79537 = i_42933; (t79537 < (num(lengthOf(poly2_42916, SITE(49347))) - 1.0)); }); (i_42933 = (i_42933 + 1.0))) {
for (Walk t79538(((s2_42920 > 0.0) ? listed({element(poly2_42916, 0.0), element(poly2_42916, i_42933), element(poly2_42916, (i_42933 + 1.0))}) : listed({element(poly2_42916, (i_42933 + 1.0)), element(poly2_42916, i_42933), element(poly2_42916, 0.0)}))); t79538.next();) { Value q2_42934 = t79538.now();
(void)({ Value t79540 = get(q2_42934, NM(124), SITE(49348)); Value t79541 = ({ const Value t79539[] = {get(q2_42934, NM(124), SITE(49349))}; call(f3_42922, undefined, t79539, uint32_t(1)); }); Value t79542 = k_42921; double t79543 = mode_42923; f5115(t79540, t79541, t79542, Value(t79543), get(q2_42934, NM(126), SITE(49350)), V5_42549, len3_42508); });
}
} }
return undefined;
}
// function 144835
Value w5184(const Call& c) { (void)c;     Value p_43023 = c[0]; 
return p_43023;
}
// nt 145075
Value f5228(Value t2_43385, Value i_43386, Value s2_43377, double N8_43362) { Globals& G = *now_; 
return ({ const Value t79784[] = {listed({Value((num(s2_43377) * std::cos((((num(t2_43385) / N8_43362) * 2.0) * M_PI)))), Value(std::sin((((num(t2_43385) / N8_43362) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_43386)})}; call(G.norm2_4754, undefined, t79784, uint32_t(1)); });
}
// function 156440
Value w5423(const Call& c) { Globals& G = *now_; (void)c;     Value v_44706 = c[0]; 
return Value(({ double t82300 = G.COLD_5163; (t82300 * num(({ const Value t82299[] = {v_44706, Value(G.FILM_5162)}; call(G.wetShare_5168, undefined, t82299, uint32_t(2)); }))); }));
}
// X 165137
Value f5503(Value s2_45353, Value l_45339, Value c2_45336, double r4_45340) { Globals& G = *now_; 
return add(l_45339, Value(({ Value t83501 = ({ const Value t83499[] = {Value(({ double t83500 = (num(s2_45353) - num(get(c2_45336, NM(103), SITE(52109)))); (t83500 / num(get(c2_45336, NM(85), SITE(52110)))); }))}; call(G.clamp28_5445, undefined, t83499, uint32_t(1)); }); (num(t83501) * (r4_45340 - num(l_45339))); })));
}
// function 165352
Value w5517(const Call& c) { (void)c;     Value q2_45436 = c[0]; 
return element(q2_45436, 0.0);
}
// function 171289
Value w5555(const Call& c) { (void)c;   Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_45715 = c[0]; 
return ({ const Value t84099 = listed({TX(3027), TX(3028)}); ({ const Value t84100[] = {get(element(FAULTS2_45603->v, get(x2_45715, NM(116), SITE(52705))), NM(1946), SITE(52706))}; invoke(t84099, NM(443), SITE(52707), t84100, uint32_t(1)); }); });
}
// function 171456
Value w5639(const Call& c) { (void)c;     Value x2_45951 = c[0]; 
return get(x2_45951, NM(798), SITE(53423));
}
// function 172806
Value w5689(const Call& c) { (void)c;   const Value l_46090 = c.fn->held_()[0];  Value k2_46103 = c[0]; 
return element(element(l_46090, k2_46103), 1.0);
}
// page 173068
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46187 = c.fn->held_()[0]; const Value speedOf_46184 = c.fn->held_()[1]; const Value D11_46161 = c.fn->held_()[2]; const Value terms_46190 = c.fn->held_()[3]; const Value day17_46192 = c.fn->held_()[4]; const Value wrecks_46188 = c.fn->held_()[5]; const Value the2_46179 = c.fn->held_()[6]; const Value stamp3_46164 = c.fn->held_()[7]; const Value ready7_46174 = c.fn->held_()[8]; const Value round53_46171 = c.fn->held_()[9]; const Value worth3_46172 = c.fn->held_()[10];  Value s2_46317 = c[0]; Value ref_46318 = c[1]; 
Value q2_46319 = ({ Value t85593; t85593 = ({ const Value t85594 = get(s2_46317, NM(2089), SITE(54208)); if (t85594.none()) goto L85592; get(t85594, NM(219), SITE(54209)); }); L85592: t85593; });
if (!truthy(q2_46319)) {
return null;
}
Value k_46320 = ({ const Value t85595[] = {get(q2_46319, NM(80), SITE(54210))}; call(G.courseIn_5720, undefined, t85595, uint32_t(1)); }); Value C7_46321 = ({ Value t85596 = G.CIRCLES_5705; element(t85596, get(q2_46319, NM(104), SITE(54211))); }); Value ok2_46322 = ({ const Value t85599 = ({ const Value t85597 = get(s2_46317, NM(1512), SITE(54212)); ({ const Value t85598[] = {Value(function(w5750, "", 1, {may_46187, s2_46317, D11_46161, stamp3_46164, ready7_46174}, 2))}; invoke(t85597, NM(70), SITE(54213), t85598, uint32_t(1)); }); }); ({ const Value t85600[] = {Value(function(w5751, "", 2, {speedOf_46184, D11_46161}, 2))}; invoke(t85599, NM(78), SITE(54214), t85600, uint32_t(1)); }); }); Value c2_46323 = ({ const Value t85607 = ({ const Value t85606 = ({ const Value t85603 = ({ const Value t85601 = get(s2_46317, NM(1512), SITE(54215)); ({ const Value t85602[] = {Value(function(w5752, "", 1, {ref_46318}, 2))}; invoke(t85601, NM(208), SITE(54216), t85602, uint32_t(1)); }); }); truthy(t85603) ? t85603 : element(ok2_46322, 0.0); }); truthy(t85606) ? t85606 : ({ const Value t85604 = get(s2_46317, NM(1512), SITE(54217)); ({ const Value t85605[] = {Value(function(w5753, "", 1, {D11_46161}, 2))}; invoke(t85604, NM(208), SITE(54218), t85605, uint32_t(1)); }); }); }); truthy(t85607) ? t85607 : element(get(s2_46317, NM(1512), SITE(54219)), 0.0); }); Value no_46324 = f5718(s2_46317, c2_46323, D11_46161, stamp3_46164, ready7_46174); Value t_46325 = (truthy(({ const Value t85611 = ({ const Value t85608 = c2_46323; !truthy(t85608) ? t85608 : Value(less(f5715(c2_46323, speedOf_46184, D11_46161), Value(0.0), 3)); }); !truthy(t85611) ? t85611 : ({ Value t85610 = G.SPEED3_5708; element(t85610, ({ const Value t85609[] = {get(c2_46323, NM(495), SITE(54220))}; call(G.bodyOf_127, undefined, t85609, uint32_t(1)); })); }); })) ? f5722(s2_46317, c2_46323, undefined, round53_46171, speedOf_46184, D11_46161, wrecks_46188, worth3_46172) : null); Value d_46326 = f5726(s2_46317, stamp3_46164);
return made(SHAPE(899), {TX(3297), k_46320, C7_46321, get(q2_46319, NM(104), SITE(54221)), ({ Value t85613; t85613 = ({ const Value t85614 = c2_46323; if (t85614.none()) goto L85612; get(t85614, NM(495), SITE(54222)); }); L85612: t85613; }), (truthy(c2_46323) ? ({ const Value t85615 = D11_46161; ({ const Value t85616[] = {c2_46323}; invoke(t85615, NM(2186), SITE(54223), t85616, uint32_t(1)); }); }) : Value(0.0)), ({ Value t85618; t85618 = ({ const Value t85619 = c2_46323; if (t85619.none()) goto L85617; get(t85619, NM(80), SITE(54224)); }); L85617: t85618; }), c2_46323, ({ const Value t85623 = t_46325; !truthy(t85623) ? t85623 : ({ Obj* t85620 = object(2); copyInto(t85620, t_46325); t85620->put(NM(2247), ({ const Value t85621 = get(t_46325, NM(2247), SITE(54225)); ({ const Value t85622[] = {Value(function(w5754, "", 1, {D11_46161, s2_46317}, 2))}; invoke(t85621, NM(16), SITE(54226), t85622, uint32_t(1)); }); })); Value{t85620}; }); }), get(q2_46319, NM(2249), SITE(54227)), d_46326, get(k_46320, NM(91), SITE(54228)), glue({d_46326, TX(2834), get(C7_46321, NM(91), SITE(54229))}), (equal(d_46326, TX(3292)) ? TX(3327) : get(C7_46321, NM(2273), SITE(54230))), ({ const Value t85625 = ({ Value t85624 = get(get(s2_46317, NM(2089), SITE(54231)), NM(2085), SITE(54232)); element(t85624, get(q2_46319, NM(80), SITE(54233))); }); truthy(t85625) ? t85625 : null; }), ({ const Value t85629 = ({ Value t85627; t85627 = ({ const Value t85628 = get(get(s2_46317, NM(2089), SITE(54234)), NM(1309), SITE(54235)); if (t85628.none()) goto L85626; element(t85628, get(q2_46319, NM(80), SITE(54236))); }); L85626: t85627; }); truthy(t85629) ? t85629 : null; }), Value(less(f5719(s2_46317), Value(2.0), 3)), f5727(s2_46317, TX(3294), undefined), listed({TX(3166)}), listed({made(SHAPE(847), {TX(2), ({ Arr* t85630 = array(3); t85630->push(({ const Value t85631 = D11_46161; ({ const Value t85632[] = {TX(3328), listed({TX(3297), ({ const Value t85636 = ({ Value t85634; t85634 = ({ const Value t85635 = c2_46323; if (t85635.none()) goto L85633; get(t85635, NM(80), SITE(54237)); }); L85633: t85634; }); !t85636.none() ? t85636 : Value(0.0); })}), made(SHAPE(900), {({ const Value t85640 = ({ Value t85638; t85638 = ({ const Value t85639 = t_46325; if (t85639.none()) goto L85637; get(t85639, NM(2248), SITE(54238)); }); L85637: t85638; }); truthy(t85640) ? t85640 : Value(0.0); }), Value(1.0), Value(true), ({ const Value t85641 = no_46324; truthy(t85641) ? t85641 : (less(get(s2_46317, NM(2120), SITE(54239)), Value(0.0), 0) ? TX(3296) : TX(2)); })})}; invoke(t85631, NM(1256), SITE(54240), t85632, uint32_t(3)); }); })); spread(t85630, ({ const Value t85644 = ({ const Value t85642 = ok2_46322; ({ const Value t85643[] = {Value(function(w5755, "", 1, {c2_46323}, 2))}; invoke(t85642, NM(70), SITE(54241), t85643, uint32_t(1)); }); }); ({ const Value t85645[] = {Value(function(w5756, "", 1, {D11_46161, the2_46179}, 2))}; invoke(t85644, NM(16), SITE(54242), t85645, uint32_t(1)); }); })); t85630->push(({ const Value t85646 = D11_46161; ({ const Value t85647[] = {TX(3329), listed({TX(3330)}), made(SHAPE(852), {TX(3331)})}; invoke(t85646, NM(1256), SITE(54243), t85647, uint32_t(3)); }); })); Value{t85630}; })})})});
}
// prize 173383
Value f5773(Value s2_46389, Value v_46390, Value what_46391, Value bonus_46392) { Globals& G = *now_; if (missing(what_46391)) what_46391 = TX(3351); if (missing(bonus_46392)) bonus_46392 = Value(true); 
(void)(v_46390 = Value(Jround(({ double t85823 = ({ Value t85818 = v_46390; (num(t85818) * num((truthy(bonus_46392) ? ({ Value t85817 = G.LEVELPAY_5778; element(t85817, get(s2_46389, NM(702), SITE(54414))); }) : Value(1.0)))); }); (t85823 * (truthy(({ const bool t85822 = equal(what_46391, TX(3351)); !t85822 ? Value(t85822) : ({ Value t85820; t85820 = ({ const Value t85821 = get(s2_46389, NM(2254), SITE(54415)); if (t85821.none()) goto L85819; get(t85821, NM(2151), SITE(54416)); }); L85819: t85820; }); })) ? G.CLUTCHPAY_5781 : 1.0)); }))));
if (truthy(({ const Value t85827 = ({ Value t85825; t85825 = ({ const Value t85826 = get(s2_46389, NM(2254), SITE(54417)); if (t85826.none()) goto L85824; get(t85826, NM(87), SITE(54418)); }); L85824: t85825; }); !truthy(t85827) ? t85827 : Value(equal(what_46391, TX(3351))); }))) {
(void)(v_46390 = Value(Jround(({ Value t85828 = v_46390; (num(t85828) * num(get(get(s2_46389, NM(2254), SITE(54419)), NM(87), SITE(54420)))); }))));
}
(void)f5772(s2_46389, v_46390, what_46391);
if (truthy(({ const Value t85832 = ({ const Value t85829 = get(s2_46389, NM(2189), SITE(54421)); !truthy(t85829) ? t85829 : Value(less(v_46390, Value(0.0), 1)); }); !truthy(t85832) ? t85832 : ({ const Value t85830 = listed({TX(3351), TX(3352)}); ({ const Value t85831[] = {what_46391}; invoke(t85830, NM(443), SITE(54422), t85831, uint32_t(1)); }); }); }))) {
{
double q2_46393 = ({ Value t85833 = get(get(s2_46389, NM(2189), SITE(54423)), NM(12), SITE(54424)); Jmin(num(t85833), Jround((num(v_46390) * 0.3))); });
(void)({ const Value t85834 = get(s2_46389, NM(2189), SITE(54425)); const Value t85836 = get(t85834, NM(12), SITE(54426)); const double t85837 = (num(t85836) - q2_46393); set(t85834, NM(12), Value(t85837), SITE(54427)); t85837; });
(void)f5772(s2_46389, Value((-q2_46393)), TX(3353));
if (less(get(get(s2_46389, NM(2189), SITE(54428)), NM(12), SITE(54429)), Value(0.0), 2)) {
{
(void)({ const Value t85838 = null; set(s2_46389, NM(2189), t85838, SITE(54430)); t85838; });
(void)({ const Value t85839[] = {s2_46389, TX(3354)}; call(G.note_5805, undefined, t85839, uint32_t(2)); });
}
}
}
}
return v_46390;
}
Value w5773(const Call& c) { (void)c;  return Value(f5773(c[0], c[1], c[2], c[3])); }
// on14 173522
Value f5780(Value k_46432, Value mine7_46423, Value car3_46420, Value out10_46427) { 
if (truthy(({ const Value t85973 = mine7_46423; !truthy(t85973) ? t85973 : Value(!truthy(element(get(car3_46420, NM(2073), SITE(54538)), k_46432))); }))) {
(void)({ const Value t85974 = out10_46427; ({ const Value t85975[] = {k_46432}; invoke(t85974, NM(2), SITE(54539), t85975, uint32_t(1)); }); });
}
return undefined;
}
// function 173709
Value w5806(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46505 = c.fn->held_()[0];  Value i2_46521 = c[0]; 
return Value(({ Value t86225 = get(element(G.CARS6_5739, i2_46521), NM(2177), SITE(54717)); less(t86225, Value(Jmin(3.0, num(add(({ const Value t86224[] = {s2_46505}; call(G.tier_5898, undefined, t86224, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 177192
Value w6041(const Call& c) { (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p2_47393 = c[0]; 
return f6076(p2_47393);
}
// function 177195
Value w6046(const Call& c) { (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p5_47398 = c[0]; 
return f6011(p5_47398, get(s2_47353, NM(2411), SITE(57764)), undefined);
}
// function 177776
Value w6097(const Call& c) { (void)c;     Value q2_47551 = c[0]; 
return Value(!equal(get(q2_47551, NM(220), SITE(57996)), TX(305)));
}
// function 178113
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47630 = truthy(c.fn->held_()[0]); const Value t_47632 = c.fn->held_()[1];  Value p2_47642 = c[0]; 
return (clu_47630 ? ({ const Value t89983[] = {p2_47642, made(SHAPE(1008), {Value(less(t_47632, Value(2.6), 1))})}; call(G.clutch_2439, undefined, t89983, uint32_t(2)); }) : ({ const Value t89984[] = {p2_47642}; call(G.gears_2476, undefined, t89984, uint32_t(1)); }));
}
// plan7 179320
Value f6227(Value i_48008, Value wide4_48009, Value G23_48010, Value q2_48011) { Globals& G = *now_; if (missing(wide4_48009)) wide4_48009 = Value(0.0); if (missing(q2_48011)) q2_48011 = Value(object()); 
Value A3_48012 = element(G.ART2_708, i_48008); double c2_48013 = (num(({ Value t90811 = get(A3_48012, NM(394), SITE(58537)); add(t90811, get(A3_48012, NM(166), SITE(58538))); })) / 2.0); double h4_48014 = ({ double t90812 = G.HALF7_6148; Jmax(t90812, (num(lengthOf(A3_48012, SITE(58539))) / 2.0)); }); double l_48015 = ((c2_48013 - h4_48014) - 0.22); double r4_48016 = ((c2_48013 + h4_48014) + 0.2); Value W9_48017 = Value(array()); Value D11_48019 = ({ Value t90814 = G.PLACES7_6152; element(t90814, ({ const Value t90813 = get(q2_48011, NM(1140), SITE(58540)); truthy(t90813) ? t90813 : TX(3335); })); });
if (equal(get(D11_48019, NM(83), SITE(58541)), TX(1107))) {
{
(void)f6228(TX(4395), (c2_48013 - 1.05), 1.42, TX(1531), made(SHAPE(287), {listed({Value(1.25), Value(1.0)})}), W9_48017);
(void)f6228(TX(4396), (c2_48013 + 0.62), 0.02, TX(1531), made(SHAPE(287), {listed({Value(0.86), Value(2.02)})}), W9_48017);
(void)f6228(TX(4397), (c2_48013 + 1.62), 1.1, TX(1531), made(SHAPE(287), {listed({Value(0.36), Value(0.46)})}), W9_48017);
(void)f6228(TX(1960), (c2_48013 + 0.34), 1.75, TX(1531), made(SHAPE(287), {listed({Value(0.2), Value(0.16)})}), W9_48017);
(void)f6228(TX(4398), (c2_48013 + 0.97), 2.2, TX(1531), made(SHAPE(287), {listed({Value(0.18), Value(0.28)})}), W9_48017);
(void)f6228(TX(1734), (l_48015 - 0.5), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.56), Value(1.07)})}), W9_48017);
(void)f6228(TX(4399), (r4_48016 + 0.02), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.24), Value(0.5)})}), W9_48017);
}
}
if (equal(get(D11_48019, NM(83), SITE(58542)), TX(4400))) {
{
(void)f6228(TX(4401), (c2_48013 - 1.5), 0.02, TX(1531), made(SHAPE(287), {listed({Value(2.7), Value(2.7)})}), W9_48017);
(void)f6228(TX(4402), (c2_48013 + 1.45), 1.9, TX(1531), made(SHAPE(287), {listed({Value(0.16), Value(0.16)})}), W9_48017);
(void)f6228(TX(2017), (r4_48016 - 0.05), 0.0, TX(2604), made(SHAPE(287), {listed({Value(1.15), Value(1.35)})}), W9_48017);
(void)f6228(TX(4403), (l_48015 - 0.5), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.36), Value(0.72)})}), W9_48017);
}
}
if (equal(get(D11_48019, NM(83), SITE(58543)), TX(2161))) {
{
(void)f6228(TX(1960), (c2_48013 - 0.1), 2.12, TX(1531), made(SHAPE(287), {listed({Value(0.34), Value(0.22)})}), W9_48017);
(void)f6228(TX(2347), (l_48015 - 0.34), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.16), Value(0.95)})}), W9_48017);
(void)f6228(TX(4404), (r4_48016 + 0.15), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.78), Value(1.0)})}), W9_48017);
}
}
if (equal(get(D11_48019, NM(83), SITE(58544)), TX(3637))) {
{
(void)f6228(TX(4405), (r4_48016 - 0.35), 0.02, TX(2604), made(SHAPE(287), {listed({Value(2.2), Value(2.5)})}), W9_48017);
(void)f6228(TX(4406), (r4_48016 + 0.1), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.52), Value(0.4)})}), W9_48017);
(void)f6228(TX(1108), (l_48015 - 1.0), 0.02, TX(1531), made(SHAPE(287), {listed({Value(0.8), Value(1.3)})}), W9_48017);
}
}
return made(SHAPE(1034), {W9_48017, ({ const Value t90815 = global(NM(50), SITE(58545)); ({ const Value t90816[] = {({ const Value t90817 = W9_48017; ({ const Value t90818[] = {Value(function(w6229, "", 1, {}, 2))}; invoke(t90817, NM(16), SITE(58546), t90818, uint32_t(1)); }); })}; invoke(t90815, NM(1384), SITE(58547), t90816, uint32_t(1)); }); }), Value(l_48015), Value(r4_48016), Value(c2_48013), Value(1.0), ({ const Value t90819 = get(q2_48011, NM(1140), SITE(58548)); truthy(t90819) ? t90819 : TX(3335); }), Value((l_48015 - 0.72)), Value((l_48015 - 0.06)), (equal(get(D11_48019, NM(83), SITE(58549)), TX(1107)) ? listed({Value((c2_48013 - 2.35)), Value((c2_48013 + 2.45))}) : listed({Value((c2_48013 - 1.9)), Value((c2_48013 + 2.25))})), Value(Jmax((r4_48016 + 0.5), (c2_48013 + 2.95)))});
}
Value w6227(const Call& c) { (void)c;  return Value(f6227(c[0], c[1], c[2], c[3])); }
// function 179347
Value w6229(const Call& c) { (void)c;     Value q3_48025 = c[0]; 
return listed({get(q3_48025, NM(80), SITE(58553)), q3_48025});
}
// function 180263
Value w6304(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48199 = c.fn->held_()[0];  Value p2_48267 = c[0]; 
if (truthy(({ const Value t91790[] = {H7_48199, TX(2018)}; call(G.has9_6178, undefined, t91790, uint32_t(2)); }))) {
{
(void)({ const Value t91791[] = {p2_48267}; call(G.bench_2449, undefined, t91791, uint32_t(1)); });
if (!truthy(({ const Value t91792[] = {H7_48199, TX(4496)}; call(G.has9_6178, undefined, t91792, uint32_t(2)); }))) {
(void)({ const Value t91793[] = {p2_48267}; call(G.under10_6183, undefined, t91793, uint32_t(1)); });
}
}
} else {
(void)({ const Value t91794[] = {p2_48267}; call(G.trestle_6182, undefined, t91794, uint32_t(1)); });
}
return undefined;
}
// view 181346
Value w6359(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48421 = c.fn->held_()[0];  Value t_48425 = c[0]; 
return (less(t_48425, Value(7.6), 0) ? listed({X_48421, Value(0.95), ({ const Value t92232[] = {Value(1.55), Value(1.85), ({ const Value t92233[] = {t_48425, Value(0.0), Value(6.0)}; call(G.S37_6214, undefined, t92233, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92232, uint32_t(3)); })}) : (less(t_48425, Value(12.9), 0) ? listed({({ const Value t92234[] = {add(X_48421, Value(0.02)), Value((num(X_48421) - 0.28)), ({ const Value t92235[] = {t_48425, Value(10.0), Value(11.2)}; call(G.S37_6214, undefined, t92235, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92234, uint32_t(3)); }), ({ const Value t92236[] = {Value(0.66), Value(0.36), ({ const Value t92237[] = {t_48425, Value(10.0), Value(11.2)}; call(G.S37_6214, undefined, t92237, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92236, uint32_t(3)); }), ({ const Value t92238[] = {Value(6.0), Value(8.0), ({ const Value t92239[] = {t_48425, Value(10.0), Value(11.2)}; call(G.S37_6214, undefined, t92239, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92238, uint32_t(3)); })}) : listed({Value((num(X_48421) - 0.1)), Value(0.95), Value(1.7)})));
}
// shedTruck 181364
Value w6366(const Call& c) { Globals& G = *now_; (void)c;     const Value t92268 = c[0]; needObject(t92268); Value P15_48434 = get(t92268, NM(876), SITE(59298)); 
Value X_48435 = add(get(P15_48434, NM(186), SITE(59299)), Value(0.1)); Value r4_48436 = ({ const Value t92269[] = {TX(3051), add(X_48435, Value(1.3))}; construct(G.Way2_6055, t92269, uint32_t(2)); }); Value y_48437 = ({ const Value t92270[] = {TX(3154), Value((num(X_48435) - 2.3))}; construct(G.Way2_6055, t92270, uint32_t(2)); });
(void)({ const Value t92281 = ({ const Value t92279 = ({ const Value t92277 = ({ const Value t92275 = ({ const Value t92273 = ({ const Value t92271 = r4_48436; ({ const Value t92272[] = {Value((-1.0))}; invoke(t92271, NM(169), SITE(59300), t92272, uint32_t(1)); }); }); ({ const Value t92274[] = {TX(1209), Value(3.0)}; invoke(t92273, NM(1135), SITE(59301), t92274, uint32_t(2)); }); }); ({ const Value t92276[] = {TX(4243), Value(1.3), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92275, NM(1135), SITE(59302), t92276, uint32_t(3)); }); }); ({ const Value t92278[] = {TX(1375), Value(9.0)}; invoke(t92277, NM(1135), SITE(59303), t92278, uint32_t(2)); }); }); ({ const Value t92280[] = {TX(1237), Value(40.0)}; invoke(t92279, NM(1135), SITE(59304), t92280, uint32_t(2)); }); }); invoke(t92281, NM(101), SITE(59305), nullptr, uint32_t(0)); });
(void)({ const Value t92292 = ({ const Value t92290 = ({ const Value t92288 = ({ const Value t92286 = ({ const Value t92284 = ({ const Value t92282 = y_48437; ({ const Value t92283[] = {Value((num(X_48435) - 1.42)), Value(0.9)}; invoke(t92282, NM(1131), SITE(59306), t92283, uint32_t(2)); }); }); ({ const Value t92285[] = {Value(1.0)}; invoke(t92284, NM(169), SITE(59307), t92285, uint32_t(1)); }); }); ({ const Value t92287[] = {TX(500), Value(4.0)}; invoke(t92286, NM(1135), SITE(59308), t92287, uint32_t(2)); }); }); ({ const Value t92289[] = {TX(286), Value(1.2), made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t92288, NM(1135), SITE(59309), t92289, uint32_t(3)); }); }); ({ const Value t92291[] = {TX(4669), Value(40.0)}; invoke(t92290, NM(1135), SITE(59310), t92291, uint32_t(2)); }); }); invoke(t92292, NM(101), SITE(59311), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w6367, "view", 1, {X_48435}, 2)), listed({listed({Value(0.3), TX(3051), TX(4675)}), listed({Value(7.7), TX(3051), TX(4676)}), listed({Value(12.2), TX(3051), TX(4677)})}), listed({listed({Value(3.02), TX(1077), Value(5.0)}), listed({Value(11.73), TX(1470), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(906), Value(0.0), Value(0.1)})}), Value(function(w6368, "at", 1, {r4_48436, y_48437, X_48435}, 0))});
}
// function 181553
Value w6408(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48534 = c.fn->held_()[0]; const double x02_48530 = num(c.fn->held_()[1]);  Value p_48543 = c[0]; 
if (less(t_48534, Value(6.6), 1)) {
{
Value q2_48544 = ({ const Value t92575[] = {t_48534, Value(6.6), Value(9.6)}; call(G.S37_6214, undefined, t92575, uint32_t(3)); });
(void)({ const Value t92576[] = {p_48543, Value(x02_48530), q2_48544, t_48534}; call(G.glitter_6245, undefined, t92576, uint32_t(4)); });
double f3_48545 = Jmod((num(t_48534) * 1.1), 1.0);
if (less(t_48534, Value(12.0), 0)) {
(void)({ const Value t92577 = p_48543; ({ const Value t92578[] = {Value((x02_48530 + 0.01)), ({ const Value t92579[] = {Value(0.21), Value(0.015), Value((f3_48545 * f3_48545))}; call(G.mix24_6209, undefined, t92579, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4705), Value(0.0)}; invoke(t92577, NM(549), SITE(59469), t92578, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 181590
Value w6421(const Call& c) { (void)c;   const bool v_48579 = truthy(c.fn->held_()[0]); const Value t_48588 = c.fn->held_()[1]; const double dead2_48581 = num(c.fn->held_()[2]); const Value G23_48578 = c.fn->held_()[3]; const double dx_48589 = num(c.fn->held_()[4]);  Value p_48592 = c[0]; 
if ((v_48579 && less(t_48588, Value(dead2_48581), 1))) {
{
Value a2_48593 = ({ double t92631 = f6417(Value(dead2_48581)); add(Value(t92631), get(G23_48578, NM(2148), SITE(59521))); });
(void)({ const Value t92632 = p_48592; ({ const Value t92633[] = {listed({listed({a2_48593, Value(0.02)}), listed({add(Value(dx_48589), get(G23_48578, NM(2148), SITE(59522))), Value(0.02)})}), TX(4705), Value(0.02)}; invoke(t92632, NM(117), SITE(59523), t92633, uint32_t(3)); }); });
}
}
return undefined;
}
// leaves4 181666
Value f6445(Value c2_48660, Value d_48661) { 
const Value t92724 = c2_48660; needObject(t92724); Value P15_48662 = get(t92724, NM(876), SITE(59588)); Value G23_48663 = get(t92724, NM(703), SITE(59589)); Value X_48664 = add(get(G23_48663, NM(166), SITE(59590)), Value(0.42)); double t0_48665 = 5.0; double t1_48666 = 5.55; double len3_48667 = 15.0; double x02_48668 = (num(get(G23_48663, NM(394), SITE(59591))) - 0.3); double mid6_48669 = (num(add(add(Value((num(get(G23_48663, NM(394), SITE(59592))) - 1.2)), X_48664), Value(1.1))) / 2.0);
return made(SHAPE(1052), {Value(len3_48667), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len3_48667 - 0.1)), Value(function(w6446, "view", 1, {Value(mid6_48669), G23_48663}, 2)), listed({listed({Value(1.4), TX(3051), TX(4706)}), listed({Value(9.4), TX(3051), TX(4707)})}), listed({listed({Value(0.8), TX(4708), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4708), Value(0.0), Value(0.3)}), listed({Value((t0_48665 - 0.5)), TX(4709), Value(4.0), Value(0.4), Value((t0_48665 - 0.2))}), listed({Value(t0_48665), TX(268), Value(5.0), Value(0.3)}), listed({Value(t1_48666), TX(4710), Value(4.0), Value(0.7)}), listed({Value((t1_48666 + 0.02)), TX(4246), Value(2.0), Value(0.7)})}), Value(function(w6447, "at", 1, {Value(t0_48665), Value(t1_48666), X_48664, d_48661, G23_48663, Value(x02_48668)}, 0))});
}
Value w6445(const Call& c) { (void)c;  return Value(f6445(c[0], c[1])); }
// caught 181772
Value f6485(Value c2_48779) { Globals& G = *now_; 
const Value t92929 = c2_48779; needObject(t92929); Value P15_48780 = get(t92929, NM(876), SITE(59743)); Value G23_48781 = get(t92929, NM(703), SITE(59744)); double hit3_48782 = 1.3; double len3_48785 = 13.6; Value d_48786 = ({ const Value t92930[] = {TX(4719), Value((num(get(G23_48781, NM(186), SITE(59745))) - 0.25)), made(SHAPE(1080), {Value(4.0), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t92930, uint32_t(3)); });
(void)({ const Value t92939 = ({ const Value t92937 = ({ const Value t92935 = ({ const Value t92933 = ({ const Value t92931 = d_48786; ({ const Value t92932[] = {Value((num(get(G23_48781, NM(394), SITE(59746))) - 0.45)), Value(0.9)}; invoke(t92931, NM(1131), SITE(59747), t92932, uint32_t(2)); }); }); ({ const Value t92934[] = {Value(1.0)}; invoke(t92933, NM(169), SITE(59748), t92934, uint32_t(1)); }); }); ({ const Value t92936[] = {TX(500), Value(0.8)}; invoke(t92935, NM(1135), SITE(59749), t92936, uint32_t(2)); }); }); ({ const Value t92938[] = {TX(1121), Value(40.0), made(SHAPE(182), {TX(1074)})}; invoke(t92937, NM(1135), SITE(59750), t92938, uint32_t(3)); }); }); invoke(t92939, NM(101), SITE(59751), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(len3_48785), listed({Value(9.6)}), Value(function(w6488, "view", 1, {P15_48780, G23_48781}, 2)), Value(array()), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value((hit3_48782 + 1.26))}), listed({Value((hit3_48782 + 0.02)), TX(4709), Value(5.0), Value(0.1), Value((hit3_48782 + 0.88))}), listed({Value((hit3_48782 + 0.02)), TX(4722), Value(4.0), Value(0.15)}), listed({Value((hit3_48782 + 0.9)), TX(4246), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1419), Value(3.0)})}), Value(function(w6489, "at", 1, {P15_48780, G23_48781, Value(hit3_48782), d_48786}, 0))});
}
Value w6485(const Call& c) { (void)c;  return Value(f6485(c[0])); }
// at 181975
Value w6533(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48932 = c.fn->held_()[0]; const double D11_48937 = num(c.fn->held_()[1]); const double A3_48934 = num(c.fn->held_()[2]); const Value px3_48940 = c.fn->held_()[3]; const Value from4_48931 = c.fn->held_()[4]; const Value way4_48938 = c.fn->held_()[5]; const double B14_48935 = num(c.fn->held_()[6]); const double C7_48936 = num(c.fn->held_()[7]); const Value col_48933 = c.fn->held_()[8]; const Value drip2_48941 = c.fn->held_()[9]; const double dy_48942 = num(c.fn->held_()[10]);  Value t_48944 = c[0]; 
Value sheet10_48945 = Value(function(w6534, "sheet10", 1, {G23_48932, t_48944, Value(D11_48937), Value(A3_48934)}, 2));
if (less(t_48944, Value(A3_48934), 0)) {
{
Value n3_48959 = ({ const Value t93237[] = {Value((num(t_48944) / 0.82))}; call(G.clamp51_6257, undefined, t93237, uint32_t(1)); }); Value m4_48960 = ({ Value t93238 = listed({listed({Value(0.0), px3_48940, TX(4391)})}); f6113(t_48944, TX(3158), t93238, made(SHAPE(273), {Value((-1.0))})); });
(void)({ double t93241 = ({ double t93239 = (num(px3_48940) - 0.5); (t93239 + (0.1 * std::sin((num(t_48944) * 11.0)))); }); double t93242 = ({ double t93240 = (truthy(get(G23_48932, NM(461), SITE(59978))) ? 0.62 : (num(get(G23_48932, NM(227), SITE(59977))) * 0.8)); (t93240 + (0.05 * std::sin((num(t_48944) * 7.0)))); }); f6114(m4_48960, Value(t93241), Value(t93242), made(SHAPE(1101), {Value(1.0), Value(0.12)})); });
return made(SHAPE(1102), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48931, Value(array()), made(SHAPE(1105), {add(Value(0.25), n3_48959), Value(1.0)})})}), made(SHAPE(1106), {null}), listed({sheet10_48945}), listed({m4_48960})});
}
}
if (less(t_48944, Value(D11_48937), 0)) {
{
Value q2_48961 = ({ Obj* t93243 = object(2); copyInto(t93243, ({ const Value t93244 = way4_48938; ({ const Value t93245[] = {t_48944}; invoke(t93244, NM(81), SITE(59979), t93245, uint32_t(1)); }); })); t93243->put(NM(174), t_48944); Value{t93243}; }); Value m4_48962 = f6529(TX(3158), q2_48961, t_48944, 0.0, made(SHAPE(1107), {Value(1.0), TX(4723)})); Value go4_48963 = ({ const Value t93248 = ({ const Value t93246[] = {t_48944, Value((A3_48934 + 0.06)), Value((B14_48935 - 0.02))}; call(G.on8_6260, undefined, t93246, uint32_t(3)); }); truthy(t93248) ? t93248 : ({ const Value t93247[] = {t_48944, Value((C7_48936 + 0.06)), Value((D11_48937 - 0.04))}; call(G.on8_6260, undefined, t93247, uint32_t(3)); }); });
return made(SHAPE(1108), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48931, get(q2_48961, NM(1054), SITE(59980)), made(SHAPE(1105), {Value(2.0), Value(1.0)})})}), made(SHAPE(1109), {Value(true), null}), listed({sheet10_48945}), listed({m4_48962}), listed({({ const Value t93249[] = {m4_48962, Value((num(get(G23_48932, NM(394), SITE(59981))) - 2.4)), Value(0.3), TX(4769)}; call(G.hose_6267, undefined, t93249, uint32_t(4)); })}), (truthy(go4_48963) ? ({ const Value t93250[] = {q2_48961, col_48933, Value(false)}; call(G.mist4_6266, undefined, t93250, uint32_t(3)); }) : null)});
}
}
double u_48946 = (num(t_48944) - D11_48937); Value run9_48947 = ({ const Value t93251[] = {Value(u_48946), Value(0.1), Value(1.0)}; call(G.S38_6259, undefined, t93251, uint32_t(3)); }); Value m3_48948 = ({ Value t93252 = listed({listed({Value(0.0), add(drip2_48941, Value(0.72)), TX(4243), made(SHAPE(182), {TX(1227)})}), listed({Value(0.62), add(drip2_48941, Value(0.72)), TX(1442)})}); f6113(Value(u_48946), TX(3158), t93252, made(SHAPE(1110), {Value((-1.0)), Value(0.0)})); });
if ((u_48946 < 0.55)) {
(void)f6114(m3_48948, add(drip2_48941, Value(0.2)), Value((dy_48942 + 0.12)), undefined);
}
Value deep4_48949 = glue({TX(218), ({ const Value t93254 = ({ const Value t93253[] = {col_48933}; call(G.rgb11_6264, undefined, t93253, uint32_t(1)); }); ({ const Value t93255[] = {Value(function(w6536, "", 1, {}, 2))}; invoke(t93254, NM(16), SITE(59982), t93255, uint32_t(1)); }); }), TX(4770)}); Value lit8_48950 = glue({TX(218), ({ const Value t93257 = ({ const Value t93256[] = {col_48933}; call(G.rgb11_6264, undefined, t93256, uint32_t(1)); }); ({ const Value t93258[] = {Value(function(w6537, "", 1, {}, 2))}; invoke(t93257, NM(16), SITE(59983), t93258, uint32_t(1)); }); }), TX(4771)});
return made(SHAPE(1111), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48931, null, made(SHAPE(1105), {Value(2.0), Value(1.0)})})}), listed({sheet10_48945}), listed({m3_48948}), listed({Value(function(w6538, "", 1, {Value(dy_48942), run9_48947, G23_48932, drip2_48941, deep4_48949, lit8_48950}, 2))})});
}
// function 185034
Value w6704(const Call& c) { (void)c;   const Value g_49699 = c.fn->held_()[0]; const Value G23_49681 = c.fn->held_()[1]; const Value d_49679 = c.fn->held_()[2]; const Value t_49698 = c.fn->held_()[3];  Value p_49707 = c[0]; 
return ({ const Value t94618 = p_49707; ({ const Value t94619[] = {g_49699, Value(0.0), Value(function(w6705, "", 1, {G23_49681, d_49679, t_49698}, 2))}; invoke(t94618, NM(664), SITE(60855), t94619, uint32_t(3)); }); });
}
// function 185034
Value w6706(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49701 = c.fn->held_()[0];  Value p_49709 = c[0]; 
return ({ const Value t94620[] = {p_49709, Value((num(get(y_49701, NM(7), SITE(60857))) - 0.36)), Value(1.72), TX(4878)}; call(G.over23_6376, undefined, t94620, uint32_t(4)); });
}
// function 185047
Value w6712(const Call& c) { (void)c;   const Value q2_49719 = c.fn->held_()[0];  Value o2_49723 = c[0]; 
return Value(({ Value t94678 = get(o2_49723, NM(80), SITE(60897)); equal(t94678, get(q2_49719, NM(80), SITE(60898))); }));
}
// fuelOn 196716
Value f6876() { Globals& G = *now_; 
if ((less(get(get(G.host4_6763, NM(219), SITE(62597)), NM(2595), SITE(62598)), Value(0.0), 2) && less(get(get(G.host4_6763, NM(219), SITE(62599)), NM(1992), SITE(62600)), Value(2.0), 0))) {
return ({ const Value t96479 = G.host4_6763; ({ const Value t96480[] = {TX(54), made(SHAPE(1228), {Value(Jmin(10.0, num(get(get(get(G.S43_6782, NM(1141), SITE(62601)), NM(775), SITE(62602)), NM(130), SITE(62603)))))})}; invoke(t96479, NM(2538), SITE(62604), t96480, uint32_t(2)); }); });
}
(void)({ Value t96483 = G.tour_7099; ({ const bool t96482 = ({ const bool t96481 = true; set(G.tour_7099, NM(2596), Value(t96481), SITE(62605)); t96481; }); set(t96483, NM(774), Value(t96482), SITE(62606)); t96482; }); });
(void)({ const Value t96484[] = {Value(15.0)}; call(G.buzz_6821, undefined, t96484, uint32_t(1)); });
if (less(get(G.HUD_71, NM(551), SITE(62607)), Value(2.0), 1)) {
{
(void)({ const Value t96485 = get(G.body2_6756, NM(18), SITE(62608)); ({ const Value t96486[] = {TX(3231)}; invoke(t96485, NM(307), SITE(62609), t96486, uint32_t(1)); }); });
(void)({ const Value t96487[] = {G.tellT_7101}; call(global(NM(1331), SITE(62610)), undefined, t96487, uint32_t(1)); });
(void)(G.tellT_7101 = ({ const Value t96488[] = {Value(function(w6877, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(223), SITE(62611)), undefined, t96488, uint32_t(2)); }));
}
}
return undefined;
}
// greetings 198289
Value f6919(Value again4_50514) { Globals& G = *now_; if (missing(again4_50514)) again4_50514 = Value(false); 
if (truthy(G.hello_7003)) {
return undefined;
}
Value runs5_50515 = get(G.S43_6782, NM(2557), SITE(64134));
if (truthy(runs5_50515)) {
{
(void)({ const Value t97828[] = {Value(0.0)}; call(G.setGas_6850, undefined, t97828, uint32_t(1)); });
(void)({ const Value t97829[] = {Value(0.0)}; call(G.setBrake_6851, undefined, t97829, uint32_t(1)); });
(void)call(G.aUp_6939, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6960, undefined, nullptr, uint32_t(0));
(void)({ const Value t97830[] = {Value(false)}; call(G.horn2_6908, undefined, t97830, uint32_t(1)); });
(void)({ const Value t97831 = G.rum_7169; invoke(t97831, NM(780), SITE(64135), nullptr, uint32_t(0)); });
(void)({ const Value t97832 = G.host4_6763; ({ const Value t97833[] = {Value(true)}; invoke(t97832, NM(1573), SITE(64136), t97833, uint32_t(1)); }); });
}
}

(void)(G.hello_7003 = ({ const Value t97834[] = {({ const Value t97835[] = {TX(5360)}; call(G.__6755, undefined, t97835, uint32_t(1)); }), made(SHAPE(1251), {again4_50514, Value((!truthy(again4_50514) && !!truthy(({ const Value t97836 = G.store4_5148; ({ const Value t97837[] = {TX(5361), Value(0.0)}; invoke(t97836, NM(75), SITE(64137), t97837, uint32_t(2)); }); })))), G.LANDS6_5565, G.PADPIC_7051, Value(function(w6921, "still", 0, {}, 2)), ({ Obj* t97838 = object(2); accessor(t97838, NM(2663), Value(function(w6922, "angle", 0, {}, 0)), false); t97838->put(NM(774), Value(function(w6923, "ask", 0, {}, 0))); Value{t97838}; }), Value(function(w6924, "pad", 0, {}, 2)), Value(function(w6925, "moved", 0, {}, 2)), Value(function(w6926, "done", 1, {runs5_50515}, 0))})}; construct(G.Hello_5602, t97834, uint32_t(2)); }));
return undefined;
}
// Q6 1964
Value f7203(double m3_51641, Value f3_51642, Value clk2_51342, Value clamp65_51344, Value p_51634, Value R6_51639) { 
Value w_51643 = ({ const Value t100521[] = {Value(((m3_51641 - 34.0) + (68.0 * num(({ const Value t100522[] = {f3_51642}; call(clamp65_51344, undefined, t100522, uint32_t(1)); })))))}; call(clk2_51342, undefined, t100521, uint32_t(1)); });
(void)({ const Value t100523 = p_51634; ({ const Value t100524[] = {R6_51639, Value(2.2), Value(((-108.0) + (std::cos(num(w_51643)) * 27.0))), Value(((-38.0) + (std::sin(num(w_51643)) * 27.0))), Value(((-108.0) + (std::cos(num(w_51643)) * 36.0))), Value(((-38.0) + (std::sin(num(w_51643)) * 36.0)))}; invoke(t100523, NM(49), SITE(66396), t100524, uint32_t(6)); }); });
return undefined;
}
// function 3507
Value w7333(const Call& c) { (void)c;   const Value p_52570 = c.fn->held_()[0];  const Value t102839 = listOf(c[0]); Value c2_52586 = element(t102839, 0.0); Value on14_52587 = element(t102839, 1.0); Value i_52588 = c[1]; 
return ({ const Value t102840 = p_52570; ({ const Value t102841[] = {Value((-3.4)), Value(((-52.0) + (num(i_52588) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on14_52587) ? c2_52586 : TX(5644))}; invoke(t102840, NM(476), SITE(67742), t102841, uint32_t(6)); }); });
}
// live 3614
Value w7341(const Call& c) { (void)c;   const Value clamp65_51344 = c.fn->held_()[0]; const Value fuel2_51348 = c.fn->held_()[1]; const Value W0_51367 = c.fn->held_()[2]; const Value SOFT11_51360 = c.fn->held_()[3]; const Value clk2_51342 = c.fn->held_()[4]; const Value TOP17_51364 = c.fn->held_()[5]; const Value bodyOf3_51354 = c.fn->held_()[6]; const Value U2_51353 = c.fn->held_()[7];  Value p_52644 = c[0]; Value S44_52645 = c[1]; Value D11_52646 = c[2]; Value v_52647 = c[3]; 
Value t_52648 = get(v_52647, NM(174), SITE(67826)); Value f3_52649 = ({ const Value t102985[] = {({ const Value t102986[] = {t_52648, D11_52646}; call(fuel2_51348, undefined, t102986, uint32_t(2)); })}; call(clamp65_51344, undefined, t102985, uint32_t(1)); }); Value R6_52650 = TX(5674);
(void)({ const Value t102987 = p_52644; ({ const Value t102988[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_52649)))), Value(5.8), Value((68.0 * num(f3_52649))), TX(6119)}; invoke(t102987, NM(120), SITE(67827), t102988, uint32_t(5)); }); });
(void)({ const Value t102989 = p_52644; ({ const Value t102990[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_52649)))), Value(5.8), Value(1.6), TX(6120)}; invoke(t102989, NM(120), SITE(67828), t102990, uint32_t(5)); }); });
(void)({ const Value t102991 = p_52644; ({ const Value t102992[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(6121), ({ const Value t102993 = get(v_52647, NM(220), SITE(67829)); !truthy(t102993) ? t102993 : Value(!truthy(get(t_52648, NM(2542), SITE(67830)))); }), TX(6112)}; invoke(t102991, NM(133), SITE(67831), t102992, uint32_t(6)); }); });
(void)f7158(p_52644, get(v_52647, NM(1114), SITE(67832)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t102994 = p_52644; ({ const Value t102995[] = {get(v_52647, NM(38), SITE(67833)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t102996 = v_52647; ({ const Value t102997[] = {W0_51367, TX(6122)}; invoke(t102996, NM(190), SITE(67834), t102997, uint32_t(2)); }); }), ({ Obj* t102998 = object(2); copyInto(t102998, SOFT11_51360); t102998->put(NM(1961), Value(18.0)); Value{t102998}; })}; invoke(t102994, NM(2746), SITE(67835), t102995, uint32_t(6)); }); });
for (Walk t102999(listed({listed({Value((-64.0)), ({ const Value t103001[] = {Value(((-132.0) + (264.0 * num(f7163(v_52647, f7160(D11_52646, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t103001, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t103002 = p_52644; ({ const Value t103003[] = {S44_52645, get(v_52647, NM(0), SITE(67836))}; invoke(t103002, NM(1506), SITE(67837), t103003, uint32_t(2)); }); }), Value(46.0)})})); t102999.next();) { const Value t103000 = listOf(t102999.now()); Value x_52651 = element(t103000, 0.0); Value w_52652 = element(t103000, 1.0); Value L5_52653 = element(t103000, 2.0);
{
(void)({ const Value t103004 = p_52644; ({ const Value t103005[] = {x_52651, Value(8.0), w_52652, TX(5536), L5_52653, Value(4.4), R6_52650, Value(12.0)}; invoke(t103004, NM(1516), SITE(67838), t103005, uint32_t(8)); }); });
(void)({ const Value t103006 = p_52644; ({ const Value t103007[] = {x_52651, Value(8.0), Value(7.4), TX(5776)}; invoke(t103006, NM(349), SITE(67839), t103007, uint32_t(4)); }); });
(void)({ const Value t103008 = p_52644; ({ const Value t103009[] = {x_52651, Value(8.0), Value(7.4), Value(1.0), TX(6122)}; invoke(t103008, NM(48), SITE(67840), t103009, uint32_t(5)); }); });
}
}
return undefined;
}
// back 5051
Value w7452(const Call& c) { Globals& G = *now_; (void)c;     Value p_53255 = c[0]; Value S44_53256 = c[1]; 
Value H7_53257 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t104087 = p_53255; ({ const Value t104088[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(414), TX(6170), Value(1.2)}; invoke(t104087, NM(581), SITE(68568), t104088, uint32_t(5)); }); });
(void)({ const Value t104089 = p_53255; ({ const Value t104090[] = {H7_53257, Value(10.0), ({ const Value t104091 = p_53255; ({ const Value t104092[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(658), TX(409), TX(6171)}; invoke(t104091, NM(335), SITE(68569), t104092, uint32_t(7)); }); }), TX(4646), Value(1.4)}; invoke(t104089, NM(581), SITE(68570), t104090, uint32_t(5)); }); });
(void)({ const Value t104093 = p_53255; ({ const Value t104094[] = {({ const Value t104095 = H7_53257; ({ const Value t104096[] = {Value(function(w7453, "", 2, {}, 2))}; invoke(t104095, NM(16), SITE(68571), t104096, uint32_t(1)); }); }), Value(9.0), ({ const Value t104097 = p_53255; ({ const Value t104098[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(404), TX(414)}; invoke(t104097, NM(335), SITE(68572), t104098, uint32_t(6)); }); }), TX(15)}; invoke(t104093, NM(581), SITE(68573), t104094, uint32_t(4)); }); });
(void)({ const Value t104099 = p_53255; ({ const Value t104100[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t104101 = p_53255; ({ const Value t104102[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t104101, NM(1848), SITE(68574), t104102, uint32_t(3)); }); })}; invoke(t104099, NM(349), SITE(68575), t104100, uint32_t(4)); }); });
(void)({ const Value t104103 = p_53255; ({ const Value t104104[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5715)}; invoke(t104103, NM(349), SITE(68576), t104104, uint32_t(4)); }); });
(void)({ const Value t104105 = p_53255; ({ const Value t104106[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(6172), TX(316)}; invoke(t104105, NM(914), SITE(68577), t104106, uint32_t(5)); }); });
(void)({ const Value t104107 = p_53255; ({ const Value t104108[] = {S44_53256, Value(81.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6173), TX(6174), TX(6175)}), TX(6176)})}; invoke(t104107, NM(2747), SITE(68578), t104108, uint32_t(3)); }); });
(void)({ const Value t104109 = p_53255; ({ const Value t104110[] = {S44_53256, get(S44_53256, NM(24), SITE(68579)), get(S44_53256, NM(130), SITE(68580)), Value(82.4), Value(2.6), TX(6176)}; invoke(t104109, NM(1116), SITE(68581), t104110, uint32_t(6)); }); });
(void)({ const Value t104111 = p_53255; ({ const Value t104112[] = {S44_53256, Value(56.0), Value(14.0), TX(6173), made(SHAPE(1298), {made(SHAPE(1271), {Value(0.7), Value(0.13), Value(0.62)}), TX(317)})}; invoke(t104111, NM(2748), SITE(68582), t104112, uint32_t(5)); }); });
(void)({ const Value t104113 = p_53255; ({ const Value t104114[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(6177)}; invoke(t104113, NM(48), SITE(68583), t104114, uint32_t(5)); }); });
(void)({ const Value t104115 = p_53255; ({ const Value t104116[] = {add(TX(5780), get(S44_53256, NM(2749), SITE(68584))), Value((-40.0)), Value(24.5), Value(7.6), TX(6174), made(SHAPE(1301), {Value(44.0)})}; invoke(t104115, NM(440), SITE(68585), t104116, uint32_t(6)); }); });
(void)({ const Value t104117 = p_53255; ({ const Value t104118[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(6178), TX(6179)}; invoke(t104117, NM(154), SITE(68586), t104118, uint32_t(7)); }); });
if (!truthy(get(p_53255, NM(2348), SITE(68587)))) {
(void)({ const Value t104119 = p_53255; ({ const Value t104120[] = {TX(6180), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t104119, NM(49), SITE(68588), t104120, uint32_t(6)); }); });
}
for (Walk t104121(({ const Value t104123 = listed({TX(6181), TX(4146), TX(5491), TX(5490)}); invoke(t104123, NM(71), SITE(68589), nullptr, uint32_t(0)); })); t104121.next();) { const Value t104122 = listOf(t104121.now()); Value i_53260 = element(t104122, 0.0); Value n3_53261 = element(t104122, 1.0);
{
double x_53262 = (64.0 + (double(i32(num(i_53260)) & i32(1.0)) * 40.0)); double y_53263 = ((-56.0) + (double(i32(num(i_53260)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t104124 = p_53255; ({ const Value t104125[] = {Value(x_53262), Value(y_53263), Value(36.0), Value(42.0), Value(4.0), ({ const Value t104126 = p_53255; ({ const Value t104127[] = {Value(x_53262), Value((y_53263 + 20.0)), Value(26.0)}; invoke(t104126, NM(1848), SITE(68590), t104127, uint32_t(3)); }); })}; invoke(t104124, NM(476), SITE(68591), t104125, uint32_t(6)); }); });
(void)({ const Value t104128 = p_53255; ({ const Value t104129[] = {Value((x_53262 + 1.6)), Value((y_53263 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(6182)}; invoke(t104128, NM(476), SITE(68592), t104129, uint32_t(6)); }); });
{ double k_53264 = 0.0;
for (; (k_53264 <= 4.0); (k_53264 = (k_53264 + 1.0))) {
{
Value a2_53265 = ({ const Value t104131[] = {Value(((-58.0) + (k_53264 * 29.0)))}; call(G.clk_137, undefined, t104131, uint32_t(1)); }); double c2_53266 = std::cos(num(a2_53265)); double q2_53267 = std::sin(num(a2_53265));
(void)({ const Value t104132 = p_53255; ({ const Value t104133[] = {(((!equal(i_53260, Value(3.0)) && (k_53264 == 4.0)) || (equal(i_53260, Value(3.0)) && !truthy(k_53264))) ? TX(317) : TX(6173)), Value((truthy(Jmod(k_53264, 2.0)) ? 1.0 : 2.0)), Value(((x_53262 + 18.0) + (c2_53266 * 18.0))), Value(((y_53263 + 25.0) + (q2_53267 * 18.0))), Value(((x_53262 + 18.0) + (c2_53266 * 13.5))), Value(((y_53263 + 25.0) + (q2_53267 * 13.5)))}; invoke(t104132, NM(49), SITE(68593), t104133, uint32_t(6)); }); });
}
} }
(void)({ const Value t104134 = p_53255; ({ const Value t104135[] = {n3_53261, Value((x_53262 + 18.0)), Value((y_53263 + 34.5)), Value(7.4), TX(6174), made(SHAPE(1311), {Value(6.0), Value(27.0)})}; invoke(t104134, NM(440), SITE(68594), t104135, uint32_t(6)); }); });
}
}
return undefined;
}
// lit 7154
Value w7641(const Call& c) { (void)c;   const bool on14_54178 = truthy(c.fn->held_()[0]); const bool test_54191 = truthy(c.fn->held_()[1]); const double rpm_54192 = num(c.fn->held_()[2]);  Value f3_54222 = c[0]; 
return Value((on14_54178 && (test_54191 || less(Value(rpm_54192), f3_54222, 3))));
}
// bed3 7427
Value w7664(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_54351 = c.fn->held_()[0]; const Value cx_54363 = c.fn->held_()[1]; const Value y_54365 = c.fn->held_()[2];  Value r4_54376 = c[0]; Value h4_54377 = c[1]; 
if ((!truthy(get(self, NM(991), SITE(71222))) && !truthy(get(self, NM(294), SITE(71223))))) {
return undefined;
}
(void)({ const Value t107626 = TX(6714); set(x_54351, NM(27), t107626, SITE(71224)); t107626; });
(void)({ const Value t107627 = x_54351; invoke(t107627, NM(119), SITE(71225), nullptr, uint32_t(0)); });
if (truthy(get(x_54351, NM(1631), SITE(71226)))) { (void)({ const Value t107628 = x_54351; ({ const Value t107629[] = {Value((num(cx_54363) - num(r4_54376))), Value((num(y_54365) - num(h4_54377))), Value((num(r4_54376) * 2.0)), Value((num(h4_54377) * 2.0)), h4_54377}; invoke(t107628, NM(1631), SITE(71227), t107629, uint32_t(5)); }); });
 } else { (void)({ const Value t107630 = x_54351; ({ const Value t107631[] = {Value((num(cx_54363) - num(r4_54376))), Value((num(y_54365) - num(h4_54377))), Value((num(r4_54376) * 2.0)), Value((num(h4_54377) * 2.0))}; invoke(t107630, NM(120), SITE(71228), t107631, uint32_t(4)); }); });
 }
(void)({ const Value t107632 = x_54351; invoke(t107632, NM(204), SITE(71229), nullptr, uint32_t(0)); });
return undefined;
}
// on 7928
Value w7721(const Call& c) { Globals& G = *now_; (void)c;     Value p_54598 = c[0]; Value v_54599 = c[1]; Value t_54600 = c[2]; Value c2_54601 = c[3]; 
Value I2_54602 = TX(6753); Value x_54603 = get(p_54598, NM(7), SITE(71486));
if (truthy(get(c2_54601, NM(158), SITE(71487)))) {
{
(void)({ const Value t107966 = x_54603; invoke(t107966, NM(119), SITE(71488), nullptr, uint32_t(0)); });
(void)({ const Value t107967 = x_54603; ({ const Value t107968[] = {Value((-7.7)), Value(3.6)}; invoke(t107967, NM(326), SITE(71489), t107968, uint32_t(2)); }); });
(void)({ const Value t107969 = x_54603; ({ const Value t107970[] = {Value((-7.7)), Value((-0.4))}; invoke(t107969, NM(276), SITE(71490), t107970, uint32_t(2)); }); });
(void)({ const Value t107971 = x_54603; ({ const Value t107972[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t107971, NM(327), SITE(71491), t107972, uint32_t(4)); }); });
(void)({ const Value t107973 = x_54603; ({ const Value t107974[] = {Value(5.1), Value((-3.2))}; invoke(t107973, NM(276), SITE(71492), t107974, uint32_t(2)); }); });
(void)({ const Value t107975 = x_54603; ({ const Value t107976[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t107975, NM(327), SITE(71493), t107976, uint32_t(4)); }); });
(void)({ const Value t107977 = x_54603; ({ const Value t107978[] = {Value(7.7), Value(3.6)}; invoke(t107977, NM(276), SITE(71494), t107978, uint32_t(2)); }); });
(void)({ const Value t107979 = x_54603; invoke(t107979, NM(277), SITE(71495), nullptr, uint32_t(0)); });
(void)({ const Value t107980 = get(c2_54601, NM(158), SITE(71496)); set(x_54603, NM(27), t107980, SITE(71497)); t107980; });
(void)({ const Value t107981 = x_54603; invoke(t107981, NM(204), SITE(71498), nullptr, uint32_t(0)); });
}
}
Value f3_54604 = ({ const Value t107982[] = {Value(((({ Value t107983 = get(v_54599, NM(0), SITE(71499)); (num(t107983) / num(get(v_54599, NM(24), SITE(71500)))); }) - 0.72) / 0.26))}; call(G.clamp3_188, undefined, t107982, uint32_t(1)); });
{ double i_54605 = 0.0;
for (; (i_54605 < 9.0); (i_54605 = (i_54605 + 1.0))) {
{
double a2_54606 = (M_PI * (0.12 + (0.095 * i_54605)));
if (({ double t107985 = (num(f3_54604) * 9.0); (t107985 > i_54605); })) {
(void)({ const Value t107986 = p_54598; ({ const Value t107987[] = {Value(((-std::cos(a2_54606)) * 9.0)), Value((1.6 - (std::sin(a2_54606) * 7.6))), Value(0.46), ((i_54605 < 4.0) ? TX(6756) : ((i_54605 < 7.0) ? TX(6757) : TX(5832)))}; invoke(t107986, NM(349), SITE(71501), t107987, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t107988[] = {p_54598, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t107989 = get(v_54599, NM(0), SITE(71502)); (num(t107989) / num(get(v_54599, NM(130), SITE(71503)))); })), I2_54602, TX(6758)}; call(G.bar_214, undefined, t107988, uint32_t(8)); });
(void)({ const Value t107990 = p_54598; ({ const Value t107991[] = {get(v_54599, NM(38), SITE(71504)), Value(0.0), Value(1.0), Value(2.9), I2_54602}; invoke(t107990, NM(2680), SITE(71505), t107991, uint32_t(5)); }); });
(void)({ const Value t107992 = p_54598; ({ const Value t107993[] = {({ const Value t107994 = G.U_21; ({ const Value t107995[] = {TX(5296), get(v_54599, NM(1597), SITE(71506))}; invoke(t107994, NM(2680), SITE(71507), t107995, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_54602}; invoke(t107992, NM(2680), SITE(71508), t107993, uint32_t(5)); }); });
(void)({ const Value t107996 = p_54598; ({ const Value t107997[] = {TX(5494), Value((-4.9)), Value(2.4), Value(0.8), I2_54602}; invoke(t107996, NM(2790), SITE(71509), t107997, uint32_t(5)); }); });
(void)({ const Value t107998 = p_54598; ({ const Value t107999[] = {({ const Value t108000 = G.U_21; ({ const Value t108001[] = {TX(5296), get(v_54599, NM(2543), SITE(71510))}; invoke(t108000, NM(2680), SITE(71511), t108001, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_54602}; invoke(t107998, NM(2680), SITE(71512), t107999, uint32_t(5)); }); });
(void)({ const Value t108002 = p_54598; ({ const Value t108003[] = {TX(4146), Value(4.9), Value(2.4), Value(0.8), I2_54602}; invoke(t108002, NM(2790), SITE(71513), t108003, uint32_t(5)); }); });
return undefined;
}
// function 8494
Value w7796(const Call& c) { (void)c;     Value d_54982 = c[0]; 
return ({ Value t108926 = ({ const Value t108924 = d_54982; invoke(t108924, NM(1385), SITE(72429), nullptr, uint32_t(0)); }); add(t108926, Value((num(({ const Value t108925 = d_54982; invoke(t108925, NM(1386), SITE(72430), nullptr, uint32_t(0)); })) / 60.0))); });
}
// mid 8581
Value w7804(const Call& c) { Globals& G = *now_; (void)c;     Value l_55018 = c[0]; Value f3_55019 = c[1]; 
if (!truthy(lengthOf(l_55018, SITE(72491)))) {
return Value(0.0);
}
Value a2_55020 = ({ const Value t108979 = ({ const Value t108978 = l_55018; invoke(t108978, NM(74), SITE(72492), nullptr, uint32_t(0)); }); ({ const Value t108980[] = {Value(function(w7805, "", 2, {}, 2))}; invoke(t108979, NM(78), SITE(72493), t108980, uint32_t(1)); }); });
return ({ const Value t108981[] = {element(a2_55020, ({ double t108982 = (num(lengthOf(a2_55020, SITE(72494))) - 1.0); Jmin(t108982, double(i32((num(lengthOf(a2_55020, SITE(72495))) * num(f3_55019))) | i32(0.0))); }))}; call(G.r1_244, undefined, t108981, uint32_t(1)); });
}
// rgb2 8964
Value w7866(const Call& c) { (void)c;     Value c2_55161 = c[0]; Value a2_55162 = c[1]; 
return glue({TX(218), Value(double(i32(num(element(c2_55161, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55161, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55161, 2.0))) | i32(0.0))), TX(1), a2_55162, TX(22)});
}
// shape 9512
Value w7890(const Call& c) { (void)c;     Value id_55281 = c[0]; Value n3_55282 = c[1]; Value m3_55283 = c[2]; Value sep_55284 = c[3]; Value hard_55285 = c[4]; Value far8_55286 = c[5]; Value rail4_55287 = c[6]; Value mid6_55288 = c[7]; Value edge8_55289 = c[8]; 
return made(SHAPE(1410), {id_55281, n3_55282, m3_55283, sep_55284, hard_55285, far8_55286, rail4_55287, mid6_55288, edge8_55289, Value(0.0)});
}
// rnd 9720
Value w7913(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_340 = ({ double t109831 = G.dice_340; double(i32(t109831) ^ i32(double(int32_t(u32(G.dice_340) << (u32(13.0) & 31))))); }));
(void)(G.dice_340 = ({ double t109832 = G.dice_340; double(i32(t109832) ^ i32(double(u32(G.dice_340) >> (u32(17.0) & 31)))); }));
(void)(G.dice_340 = ({ double t109833 = G.dice_340; double(i32(t109833) ^ i32(double(int32_t(u32(G.dice_340) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_340) >> (u32(0.0) & 31)) / 4294967296.0));
}
// worn 10597
Value w7984(const Call& c) { Globals& G = *now_; (void)c;     Value i_55893 = c[0]; 
return ({ const Value t110896[] = {i_55893, ({ const Value t110898 = element(G.mine_381, i_55893); !t110898.none() ? t110898 : ({ const Value t110897[] = {i_55893}; call(G.first_380, undefined, t110897, uint32_t(1)); }); })}; call(G.paintOf_378, undefined, t110896, uint32_t(2)); });
}
// function 10683
Value w8002(const Call& c) { (void)c;   const double k_55956 = num(c.fn->held_()[0]);  Value v_55957 = c[0]; 
return Value(Jmin(255.0, (num(v_55957) * k_55956)));
}
// function 10686
Value w8004(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55958 = c.fn->held_()[0]; const Value top3_55959 = c.fn->held_()[1];  Value P15_55960 = c[0]; Value w_55961 = c[1]; Value h4_55962 = c[2]; 
{ double e_55963 = 0.0;
for (; (e_55963 < 9.0); (e_55963 = (e_55963 + 1.0))) {
{
double a2_55964 = (((e_55963 / 8.0) - 0.5) * 1.9); double l_55965 = (num(h4_55962) * (0.72 + (0.24 * num(({ const Value t110973[] = {Value(e_55963), Value(5.0)}; call(G.hash_268, undefined, t110973, uint32_t(2)); }))))); double X_55966 = ((num(w_55961) / 2.0) + ((l_55965 * 0.62) * std::sin(a2_55964))); double Y_55967 = (l_55965 * std::cos((a2_55964 * 0.75))); double k_55968 = (0.7 + (0.4 * num(({ const Value t110974[] = {Value(e_55963), Value(8.0)}; call(G.hash_268, undefined, t110974, uint32_t(2)); }))));
(void)({ const Value t110975 = P15_55960; ({ const Value t110976[] = {glue({TX(89), Value(((num(w_55961) / 2.0) - 2.0)), TX(6903), Value(((((num(w_55961) / 2.0) + X_55966) / 2.0) - 5.0)), TX(1), Value((Y_55967 * 0.6)), TX(67), Value(X_55966), TX(1), Value(Y_55967), TX(90), Value(((((num(w_55961) / 2.0) + X_55966) / 2.0) + 5.0)), TX(1), Value((Y_55967 * 0.5)), TX(67), Value(((num(w_55961) / 2.0) + 2.0)), TX(6904)}), ({ const Value t110977 = q2_55958; ({ const Value t110978[] = {Value(function(w8005, "", 1, {Value(k_55968)}, 2))}; invoke(t110977, NM(16), SITE(73981), t110978, uint32_t(1)); }); })}; invoke(t110975, NM(116), SITE(73982), t110976, uint32_t(2)); }); });
if (truthy(top3_55959)) {
(void)({ const Value t110979 = P15_55960; ({ const Value t110980[] = {({ const Value t110981[] = {Value(X_55966), Value((Y_55967 - 1.0)), Value(4.2)}; call(G.ov_401, undefined, t110981, uint32_t(3)); }), ({ const Value t110982 = top3_55959; ({ const Value t110983[] = {Value(function(w8006, "", 1, {Value(k_55968)}, 2))}; invoke(t110982, NM(16), SITE(73983), t110983, uint32_t(1)); }); })}; invoke(t110979, NM(116), SITE(73984), t110980, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// roadster 10921
Value w8023(const Call& c) { (void)c;     Value q2_56020 = c[0]; 
return Value(function(w8024, "", 3, {q2_56020}, 2));
}
// pan 11327
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value y02_56254 = c[0]; Value w0_56255 = c[1]; Value y12_56256 = c[2]; Value w1_56257 = c[3]; Value t111511 = c[4]; if (t111511.undef()) t111511 = Value(4.0); Value r4_56258 = t111511; Value t111512 = c[5]; if (t111512.undef()) t111512 = Value(0.0); Value b0_56259 = t111512; Value t111513 = c[6]; if (t111513.undef()) t111513 = Value(0.0); Value b1_56260 = t111513; 
double l_56261 = ({ double t111514 = (num(w1_56257) - num(w0_56255)); Jhypot(t111514, (num(y12_56256) - num(y02_56254))); }); double k_56262 = (Jmin(num(r4_56258), (l_56261 / 2.0)) / l_56261); Value X_56264 = f8083(w0_56255, w1_56257, k_56262); Value Y_56265 = f8083(y02_56254, y12_56256, k_56262); Value U2_56266 = f8083(w1_56257, w0_56255, k_56262); Value V5_56267 = f8083(y12_56256, y02_56254, k_56262); Value p_56268 = ({ const Value t111515[] = {Value((num(w0_56255) - num(r4_56258)))}; call(G.N2_442, undefined, t111515, uint32_t(1)); }); Value q2_56269 = ({ const Value t111516[] = {Value((num(w1_56257) - num(r4_56258)))}; call(G.N2_442, undefined, t111516, uint32_t(1)); });
return glue({TX(89), Value((-num(p_56268))), TX(1), y02_56254, TX(125), ({ const Value t111517[] = {add(y02_56254, Value((2.0 * num(b0_56259))))}; call(G.N2_442, undefined, t111517, uint32_t(1)); }), TX(67), p_56268, TX(1), y02_56254, TX(90), w0_56255, TX(1), y02_56254, TX(67), X_56264, TX(1), Y_56265, TX(69), U2_56266, TX(1), V5_56267, TX(90), w1_56257, TX(1), y12_56256, TX(67), q2_56269, TX(1), y12_56256, TX(125), ({ const Value t111518[] = {add(y12_56256, Value((2.0 * num(b1_56260))))}; call(G.N2_442, undefined, t111518, uint32_t(1)); }), TX(67), Value((-num(q2_56269))), TX(1), y12_56256, TX(90), Value((-num(w1_56257))), TX(1), y12_56256, TX(67), Value((-num(U2_56266))), TX(1), V5_56267, TX(69), Value((-num(X_56264))), TX(1), Y_56265, TX(90), Value((-num(w0_56255))), TX(1), y02_56254, TX(67), Value((-num(p_56268))), TX(1), y02_56254, TX(91)});
}
// face 13208
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56625 = c[0]; 
(void)({ const Value t113482 = P15_56625; ({ const Value t113483[] = {({ const Value t113484[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113484, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113482, NM(116), SITE(74712), t113483, uint32_t(3)); }); });
return undefined;
}
// first 13625
Value w8257(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56695 = c[0]; 
(void)({ const Value t113865[] = {P15_56695, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113865, uint32_t(3)); });
return undefined;
}
// function 14524
Value w8326(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56866 = c.fn->held_()[0];   
(void)({ const Value t114713 = P15_56866; ({ const Value t114714[] = {({ const Value t114715[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_444, undefined, t114715, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t114713, NM(129), SITE(75081), t114714, uint32_t(3)); }); });
return undefined;
}
// back 15577
Value w8395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57076 = c[0]; 
Value d_57077 = ({ const Value t116033[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t116033, uint32_t(5)); });
(void)({ const Value t116034 = P15_57076; ({ const Value t116035[] = {d_57077, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t116034, NM(116), SITE(75576), t116035, uint32_t(2)); }); });
(void)({ const Value t116036 = P15_57076; ({ const Value t116037[] = {({ const Value t116038[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx3_445, undefined, t116038, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116036, NM(116), SITE(75577), t116037, uint32_t(3)); }); });
{ double y_57078 = 74.0;
for (; (y_57078 < 204.0); (void)(y_57078 = (y_57078 + 14.0))) {
{
(void)({ const Value t116040 = P15_57076; ({ const Value t116041[] = {glue({TX(7221), Value(y_57078), TX(7222), Value(y_57078)}), Value(0.9), TX(70), Value(0.3)}; invoke(t116040, NM(117), SITE(75578), t116041, uint32_t(4)); }); });
(void)({ const Value t116042 = P15_57076; ({ const Value t116043[] = {glue({TX(7221), Value((y_57078 - 1.2)), TX(7222), Value((y_57078 - 1.2))}), Value(0.7), TX(92), Value(0.4)}; invoke(t116042, NM(117), SITE(75579), t116043, uint32_t(4)); }); });
}
} }
(void)({ const Value t116044 = P15_57076; ({ const Value t116045[] = {d_57077, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t116044, NM(127), SITE(75580), t116045, uint32_t(4)); }); });
(void)({ const Value t116046 = P15_57076; ({ const Value t116047[] = {d_57077, Value(1.2), TX(119), Value(0.8)}; invoke(t116046, NM(117), SITE(75581), t116047, uint32_t(4)); }); });
(void)({ const Value t116048 = P15_57076; ({ const Value t116049[] = {({ const Value t116050[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx3_445, undefined, t116050, uint32_t(5)); }), TX(119)}; invoke(t116048, NM(116), SITE(75582), t116049, uint32_t(2)); }); });
(void)({ const Value t116051[] = {P15_57076, TX(60), ({ const Value t116052[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116052, uint32_t(5)); })}; call(G.strip_564, undefined, t116051, uint32_t(3)); });
(void)({ const Value t116053[] = {P15_57076, TX(143), ({ const Value t116054[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx3_445, undefined, t116054, uint32_t(5)); })}; call(G.strip_564, undefined, t116053, uint32_t(3)); });
(void)({ const Value t116055 = P15_57076; ({ const Value t116056[] = {TX(287), ({ const Value t116057[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx3_445, undefined, t116057, uint32_t(5)); })}; invoke(t116055, NM(133), SITE(75583), t116056, uint32_t(2)); }); });
(void)({ const Value t116058[] = {P15_57076, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7256, undefined, t116058, uint32_t(6)); });
(void)({ const Value t116059 = P15_57076; ({ const Value t116060[] = {TX(144), ({ const Value t116061[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx3_445, undefined, t116061, uint32_t(5)); })}; invoke(t116059, NM(133), SITE(75584), t116060, uint32_t(2)); }); });
return undefined;
}
// back 16030
Value w8433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57171 = c[0]; 
(void)({ const Value t116522[] = {P15_57171, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116522, uint32_t(5)); });
(void)({ const Value t116523[] = {P15_57171, ({ const Value t116524[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116524, uint32_t(4)); }), Value(function(w8434, "", 0, {P15_57171}, 2))}; call(G.inside3_452, undefined, t116523, uint32_t(3)); });
(void)({ const Value t116525[] = {P15_57171, TX(60), ({ const Value t116526[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t116526, uint32_t(5)); })}; call(G.strip_564, undefined, t116525, uint32_t(3)); });
(void)({ const Value t116527[] = {P15_57171, TX(143), ({ const Value t116528[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx3_445, undefined, t116528, uint32_t(5)); })}; call(G.strip_564, undefined, t116527, uint32_t(3)); });
return undefined;
}
// draw 18371
Value w8530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57749 = c[0]; 
Value R6_57750 = ({ const Value t121053[] = {TX(8133)}; call(G.m_577, undefined, t121053, uint32_t(1)); });
(void)({ const Value t121054 = P15_57749; ({ const Value t121055[] = {R6_57750, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t121054, NM(117), SITE(77282), t121055, uint32_t(4)); }); });
(void)({ const Value t121056 = P15_57749; ({ const Value t121057[] = {R6_57750, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t121056, NM(117), SITE(77283), t121057, uint32_t(4)); }); });
(void)({ const Value t121058 = P15_57749; ({ const Value t121059[] = {({ const Value t121060[] = {TX(8134)}; call(G.s_576, undefined, t121060, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t121058, NM(117), SITE(77284), t121059, uint32_t(4)); }); });
(void)({ const Value t121061 = P15_57749; ({ const Value t121062[] = {({ const Value t121063[] = {TX(8135)}; call(G.s_576, undefined, t121063, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t121061, NM(117), SITE(77285), t121062, uint32_t(4)); }); });
(void)({ const Value t121064 = P15_57749; ({ const Value t121065[] = {({ const Value t121066[] = {TX(8136)}; call(G.s_576, undefined, t121066, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t121064, NM(117), SITE(77286), t121065, uint32_t(4)); }); });
(void)({ const Value t121067 = P15_57749; ({ const Value t121068[] = {({ const Value t121069[] = {TX(8137)}; call(G.s_576, undefined, t121069, uint32_t(1)); }), TX(70)}; invoke(t121067, NM(116), SITE(77287), t121068, uint32_t(2)); }); });
(void)({ const Value t121070 = P15_57749; ({ const Value t121071[] = {({ const Value t121072[] = {TX(8138)}; call(G.s_576, undefined, t121072, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t121070, NM(128), SITE(77288), t121071, uint32_t(4)); }); });
(void)({ const Value t121073 = P15_57749; ({ const Value t121074[] = {({ const Value t121075[] = {TX(8139)}; call(G.s_576, undefined, t121075, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t121073, NM(128), SITE(77289), t121074, uint32_t(4)); }); });
Value F6_57751 = ({ const Value t121076[] = {TX(8140)}; call(G.s_576, undefined, t121076, uint32_t(1)); });
(void)({ const Value t121077 = P15_57749; ({ const Value t121078[] = {F6_57751, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t121077, NM(116), SITE(77290), t121078, uint32_t(2)); }); });
(void)({ const Value t121079 = P15_57749; ({ const Value t121080[] = {F6_57751, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t121079, NM(127), SITE(77291), t121080, uint32_t(4)); }); });
(void)({ const Value t121081 = P15_57749; ({ const Value t121082[] = {F6_57751, Value(0.3), TX(70), Value(0.8)}; invoke(t121081, NM(117), SITE(77292), t121082, uint32_t(4)); }); });
(void)({ const Value t121083 = P15_57749; ({ const Value t121084[] = {({ const Value t121085[] = {TX(8141)}; call(G.s_576, undefined, t121085, uint32_t(1)); }), TX(70)}; invoke(t121083, NM(129), SITE(77293), t121084, uint32_t(2)); }); });
(void)({ const Value t121086 = P15_57749; ({ const Value t121087[] = {({ const Value t121088[] = {TX(8142)}; call(G.s_576, undefined, t121088, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t121086, NM(128), SITE(77294), t121087, uint32_t(4)); }); });
(void)({ const Value t121089 = P15_57749; ({ const Value t121090[] = {({ const Value t121091[] = {TX(8143)}; call(G.s_576, undefined, t121091, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t121089, NM(129), SITE(77295), t121090, uint32_t(2)); }); });
(void)({ const Value t121092 = P15_57749; ({ const Value t121093[] = {({ const Value t121094[] = {TX(8143)}; call(G.s_576, undefined, t121094, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t121092, NM(128), SITE(77296), t121093, uint32_t(4)); }); });
Value A3_57752 = ({ const Value t121095[] = {TX(8144)}; call(G.m_577, undefined, t121095, uint32_t(1)); });
(void)({ const Value t121096 = P15_57749; ({ const Value t121097[] = {A3_57752, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t121096, NM(116), SITE(77297), t121097, uint32_t(2)); }); });
(void)({ const Value t121098 = P15_57749; ({ const Value t121099[] = {A3_57752, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t121098, NM(127), SITE(77298), t121099, uint32_t(4)); }); });
(void)({ const Value t121100 = P15_57749; ({ const Value t121101[] = {A3_57752, Value(0.35), TX(70), Value(0.8)}; invoke(t121100, NM(117), SITE(77299), t121101, uint32_t(4)); }); });
(void)({ const Value t121102 = P15_57749; ({ const Value t121103[] = {({ const Value t121104[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring_579, undefined, t121104, uint32_t(3)); }), TX(70)}; invoke(t121102, NM(116), SITE(77300), t121103, uint32_t(2)); }); });
(void)({ const Value t121105 = P15_57749; ({ const Value t121106[] = {({ const Value t121107[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring_579, undefined, t121107, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t121105, NM(116), SITE(77301), t121106, uint32_t(2)); }); });
(void)({ const Value t121108 = P15_57749; ({ const Value t121109[] = {({ const Value t121110[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t121110, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t121108, NM(116), SITE(77302), t121109, uint32_t(2)); }); });
(void)({ const Value t121111 = P15_57749; ({ const Value t121112[] = {({ const Value t121113[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t121113, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t121111, NM(117), SITE(77303), t121112, uint32_t(4)); }); });
(void)({ const Value t121114 = P15_57749; ({ const Value t121115[] = {({ const Value t121116[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t121116, uint32_t(3)); }), TX(70)}; invoke(t121114, NM(116), SITE(77304), t121115, uint32_t(2)); }); });
(void)({ const Value t121117 = P15_57749; ({ const Value t121118[] = {({ const Value t121119[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t121119, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t121117, NM(117), SITE(77305), t121118, uint32_t(4)); }); });
(void)({ const Value t121120 = P15_57749; ({ const Value t121121[] = {({ const Value t121122[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring_579, undefined, t121122, uint32_t(3)); }), TX(70)}; invoke(t121120, NM(116), SITE(77306), t121121, uint32_t(2)); }); });
(void)({ const Value t121123 = P15_57749; ({ const Value t121124[] = {({ const Value t121125[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring_579, undefined, t121125, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t121123, NM(117), SITE(77307), t121124, uint32_t(4)); }); });
(void)({ const Value t121126 = P15_57749; ({ const Value t121127[] = {TX(8145), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t121126, NM(117), SITE(77308), t121127, uint32_t(4)); }); });
(void)({ const Value t121128 = P15_57749; ({ const Value t121129[] = {({ const Value t121130[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box3_580, undefined, t121130, uint32_t(5)); }), TX(70)}; invoke(t121128, NM(116), SITE(77309), t121129, uint32_t(2)); }); });
(void)({ const Value t121131 = P15_57749; ({ const Value t121132[] = {TX(8146), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t121131, NM(117), SITE(77310), t121132, uint32_t(4)); }); });
return undefined;
}
// function 19788
Value w8585(const Call& c) { (void)c;     Value q2_57939 = c[0]; 
return get(q2_57939, NM(124), SITE(77521));
}
// at19 23766
Value f8640(Value x_58113, Value y_58114, Value B14_58096, Value P15_58097) { 
(void)({ const double t121818 = Jmin(num(element(B14_58096, 0.0)), num(x_58113)); put(B14_58096, Value(0.0), Value(t121818)); t121818; });
(void)({ const double t121819 = Jmin(num(element(B14_58096, 1.0)), num(y_58114)); put(B14_58096, Value(1.0), Value(t121819)); t121819; });
(void)({ const double t121820 = Jmax(num(element(B14_58096, 2.0)), num(x_58113)); put(B14_58096, Value(2.0), Value(t121820)); t121820; });
(void)({ const double t121821 = Jmax(num(element(B14_58096, 3.0)), num(y_58114)); put(B14_58096, Value(3.0), Value(t121821)); t121821; });
if (less(lengthOf(P15_58097, SITE(77688)), Value(400.0), 0)) {
(void)({ const Value t121822 = P15_58097; ({ const Value t121823[] = {listed({x_58113, y_58114})}; invoke(t121822, NM(2), SITE(77689), t121823, uint32_t(1)); }); });
}
return undefined;
}
// draw 27330
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58701 = c[0]; 
(void)({ const Value t126061 = P15_58701; ({ const Value t126062[] = {TX(8882), Value(1.6), TX(70), Value(1.0)}; invoke(t126061, NM(128), SITE(79179), t126062, uint32_t(4)); }); });
(void)({ const Value t126063 = P15_58701; ({ const Value t126064[] = {({ const Value t126065[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov4_741, undefined, t126065, uint32_t(4)); }), TX(70)}; invoke(t126063, NM(129), SITE(79180), t126064, uint32_t(2)); }); });
(void)({ const Value t126066 = P15_58701; ({ const Value t126067[] = {({ const Value t126068[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov4_741, undefined, t126068, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t126066, NM(148), SITE(79181), t126067, uint32_t(4)); }); });
(void)({ const Value t126069[] = {P15_58701, ({ const Value t126070[] = {TX(8883)}; call(G.run2_740, undefined, t126070, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube4_756, undefined, t126069, uint32_t(5)); });
(void)({ const Value t126071[] = {P15_58701, ({ const Value t126072[] = {TX(8884)}; call(G.run2_740, undefined, t126072, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126071, uint32_t(5)); });
(void)({ const Value t126073 = P15_58701; ({ const Value t126074[] = {({ const Value t126075[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box4_742, undefined, t126075, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t126073, NM(129), SITE(79182), t126074, uint32_t(2)); }); });
(void)({ const Value t126076 = P15_58701; ({ const Value t126077[] = {({ const Value t126078[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov4_741, undefined, t126078, uint32_t(3)); }), TX(59), Value(0.8)}; invoke(t126076, NM(129), SITE(79183), t126077, uint32_t(3)); }); });
(void)({ const Value t126079 = P15_58701; ({ const Value t126080[] = {({ const Value t126081[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t126081, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t126079, NM(129), SITE(79184), t126080, uint32_t(2)); }); });
(void)({ const Value t126082[] = {P15_58701, TX(8885), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126082, uint32_t(5)); });
return undefined;
}
// dash 28741
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59062 = c[0]; 
(void)({ const Value t127623 = P15_59062; ({ const Value t127624[] = {TX(9155), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t127623, NM(116), SITE(79794), t127624, uint32_t(2)); }); });
(void)({ const Value t127625 = P15_59062; ({ const Value t127626[] = {TX(9156), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t127625, NM(127), SITE(79795), t127626, uint32_t(4)); }); });
(void)({ const Value t127627 = P15_59062; ({ const Value t127628[] = {TX(9157), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t127627, NM(116), SITE(79796), t127628, uint32_t(2)); }); });
(void)({ const Value t127629 = P15_59062; ({ const Value t127630[] = {TX(9158), Value(0.6), TX(70), Value(0.7)}; invoke(t127629, NM(117), SITE(79797), t127630, uint32_t(4)); }); });
(void)({ const Value t127631 = P15_59062; ({ const Value t127632[] = {TX(9159), TX(70)}; invoke(t127631, NM(116), SITE(79798), t127632, uint32_t(2)); }); });
(void)({ const Value t127633 = P15_59062; ({ const Value t127634[] = {TX(9160), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t127633, NM(117), SITE(79799), t127634, uint32_t(4)); }); });
(void)({ const Value t127635[] = {P15_59062, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_832, undefined, t127635, uint32_t(6)); });
(void)({ const Value t127636[] = {P15_59062, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127636, uint32_t(6)); });
(void)({ const Value t127637[] = {P15_59062, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127637, uint32_t(6)); });
for (Walk t127638(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t127638.next();) { Value x_59063 = t127638.now();
(void)({ const Value t127639 = P15_59062; ({ const Value t127640[] = {({ const Value t127641[] = {x_59063, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box5_806, undefined, t127641, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t127639, NM(116), SITE(79800), t127640, uint32_t(3)); }); });
}
(void)({ const Value t127642 = P15_59062; ({ const Value t127643[] = {TX(9161), TX(59)}; invoke(t127642, NM(116), SITE(79801), t127643, uint32_t(2)); }); });
(void)({ const Value t127644 = P15_59062; ({ const Value t127645[] = {TX(9162), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t127644, NM(116), SITE(79802), t127645, uint32_t(2)); }); });
(void)({ const Value t127646 = P15_59062; ({ const Value t127647[] = {({ const Value t127648[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t127648, uint32_t(5)); }), TX(70)}; invoke(t127646, NM(116), SITE(79803), t127647, uint32_t(2)); }); });
(void)({ const Value t127649 = P15_59062; ({ const Value t127650[] = {({ const Value t127651[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127651, uint32_t(5)); }), TX(70)}; invoke(t127649, NM(116), SITE(79804), t127650, uint32_t(2)); }); });
(void)({ const Value t127652 = P15_59062; ({ const Value t127653[] = {({ const Value t127654[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127654, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127652, NM(116), SITE(79805), t127653, uint32_t(2)); }); });
(void)({ const Value t127655 = P15_59062; ({ const Value t127656[] = {({ const Value t127657[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127657, uint32_t(5)); }), TX(70)}; invoke(t127655, NM(116), SITE(79806), t127656, uint32_t(2)); }); });
(void)({ const Value t127658 = P15_59062; ({ const Value t127659[] = {({ const Value t127660[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127660, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127658, NM(116), SITE(79807), t127659, uint32_t(2)); }); });
(void)({ const Value t127661 = P15_59062; ({ const Value t127662[] = {TX(9163), Value(0.5), TX(70), Value(0.5)}; invoke(t127661, NM(117), SITE(79808), t127662, uint32_t(4)); }); });
(void)({ const Value t127663[] = {P15_59062, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t127663, uint32_t(6)); });
(void)({ const Value t127664 = P15_59062; ({ const Value t127665[] = {TX(9164), Value(0.4), TX(70), Value(0.5)}; invoke(t127664, NM(117), SITE(79809), t127665, uint32_t(4)); }); });
(void)({ const Value t127666 = P15_59062; ({ const Value t127667[] = {({ const Value t127668[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t127668, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t127666, NM(116), SITE(79810), t127667, uint32_t(3)); }); });
(void)({ const Value t127669[] = {P15_59062, Value(51.0), Value(20.0)}; call(G.mirror_811, undefined, t127669, uint32_t(3)); });
return undefined;
}
// f3 28973
Value f8885(double d_59107, Value x_59105) { 
return glue({TX(89), Value((num(add(x_59105, Value(0.2))) - d_59107)), TX(1), Value((66.6 - d_59107)), TX(69), add(add(x_59105, Value(6.2)), Value(d_59107)), TX(1), Value((66.6 - d_59107)), TX(124), add(add(x_59105, Value(6.8)), Value(d_59107)), TX(1), Value((66.6 - d_59107)), TX(67), add(add(x_59105, Value(7.0)), Value(d_59107)), TX(1), Value((67.0 - d_59107)), TX(67), add(add(x_59105, Value(7.0)), Value(d_59107)), TX(1), Value(67.6), TX(124), add(add(x_59105, Value(6.8)), Value(d_59107)), TX(9257), add(add(x_59105, Value(7.6)), Value(d_59107)), TX(9258), add(add(x_59105, Value(8.6)), Value(d_59107)), TX(1), Value(78.6), TX(124), add(add(x_59105, Value(8.8)), Value(d_59107)), TX(1), Value((79.4 + d_59107)), TX(67), add(add(x_59105, Value(8.4)), Value(d_59107)), TX(1), Value((79.8 + d_59107)), TX(67), add(add(x_59105, Value(7.6)), Value(d_59107)), TX(1), Value((79.8 + d_59107)), TX(69), Value((num(add(x_59105, Value(2.6))) - d_59107)), TX(1), Value((79.8 + d_59107)), TX(124), Value((num(add(x_59105, Value(1.8))) - d_59107)), TX(1), Value((79.8 + d_59107)), TX(67), Value((num(add(x_59105, Value(1.4))) - d_59107)), TX(1), Value((79.4 + d_59107)), TX(67), Value((num(add(x_59105, Value(1.2))) - d_59107)), TX(9259), Value((num(add(x_59105, Value(0.2))) - d_59107)), TX(9258), Value(((num(x_59105) - 0.6) - d_59107)), TX(9257), Value(((num(x_59105) - 0.6) - d_59107)), TX(9260), Value(((num(x_59105) - 0.6) - d_59107)), TX(1), Value((67.0 - d_59107)), TX(67), Value(((num(x_59105) - 0.4) - d_59107)), TX(1), Value((66.6 - d_59107)), TX(67), Value((num(add(x_59105, Value(0.2))) - d_59107)), TX(1), Value((66.6 - d_59107)), TX(91)});
}
// rr 29771
Value w8924(const Call& c) { (void)c;     Value x_59323 = c[0]; Value y_59324 = c[1]; Value w_59325 = c[2]; Value h4_59326 = c[3]; Value t129392 = c[4]; if (t129392.undef()) t129392 = Value(1.0); Value r4_59327 = t129392; 
return glue({TX(89), add(x_59323, r4_59327), TX(1), y_59324, TX(69), Value((num(add(x_59323, w_59325)) - num(r4_59327))), TX(1), y_59324, TX(90), add(x_59323, w_59325), TX(1), y_59324, TX(67), add(x_59323, w_59325), TX(1), add(y_59324, r4_59327), TX(69), add(x_59323, w_59325), TX(1), Value((num(add(y_59324, h4_59326)) - num(r4_59327))), TX(90), add(x_59323, w_59325), TX(1), add(y_59324, h4_59326), TX(67), Value((num(add(x_59323, w_59325)) - num(r4_59327))), TX(1), add(y_59324, h4_59326), TX(69), add(x_59323, r4_59327), TX(1), add(y_59324, h4_59326), TX(90), x_59323, TX(1), add(y_59324, h4_59326), TX(67), x_59323, TX(1), Value((num(add(y_59324, h4_59326)) - num(r4_59327))), TX(69), x_59323, TX(1), add(y_59324, r4_59327), TX(90), x_59323, TX(1), y_59324, TX(67), add(x_59323, r4_59327), TX(1), y_59324, TX(91)});
}
// front 30833
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59589 = c[0]; 
Value roof6_59590 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131258 = P15_59589; ({ const Value t131259[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131258, NM(150), SITE(81216), t131259, uint32_t(3)); }); });
(void)({ const Value t131260 = P15_59589; ({ const Value t131261[] = {TX(9891), TX(70)}; invoke(t131260, NM(116), SITE(81217), t131261, uint32_t(2)); }); });
Value G23_59591 = ({ const Value t131262[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131262, uint32_t(1)); });
(void)({ const Value t131263[] = {P15_59589, G23_59591, Value(54.0), Value(160.0), made(SHAPE(1418), {Value(0.4)})}; call(G.shell2_839, undefined, t131263, uint32_t(5)); });
Value c2_59592 = ({ const Value t131264[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull2_835, undefined, t131264, uint32_t(1)); });
(void)({ const Value t131265 = P15_59589; ({ const Value t131266[] = {c2_59592, roof6_59590}; invoke(t131265, NM(116), SITE(81218), t131266, uint32_t(2)); }); });
(void)({ const Value t131267 = P15_59589; ({ const Value t131268[] = {c2_59592, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131267, NM(127), SITE(81219), t131268, uint32_t(4)); }); });
(void)({ const Value t131269 = P15_59589; ({ const Value t131270[] = {c2_59592, Value(0.5), TX(70), Value(0.8)}; invoke(t131269, NM(117), SITE(81220), t131270, uint32_t(4)); }); });
(void)({ const Value t131271[] = {P15_59589, ({ const Value t131272[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull2_835, undefined, t131272, uint32_t(1)); }), ({ const Value t131273[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull2_835, undefined, t131273, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane4_840, undefined, t131271, uint32_t(5)); });
(void)({ const Value t131274 = P15_59589; ({ const Value t131275[] = {TX(9892), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131274, NM(117), SITE(81221), t131275, uint32_t(4)); }); });
(void)({ const Value t131276 = P15_59589; ({ const Value t131277[] = {TX(9893), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131276, NM(117), SITE(81222), t131277, uint32_t(4)); }); });
(void)({ const Value t131278 = P15_59589; ({ const Value t131279[] = {({ const Value t131280[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131280, uint32_t(5)); }), TX(120)}; invoke(t131278, NM(116), SITE(81223), t131279, uint32_t(2)); }); });
(void)({ const Value t131281 = P15_59589; ({ const Value t131282[] = {({ const Value t131283[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131283, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t131281, NM(117), SITE(81224), t131282, uint32_t(4)); }); });
(void)({ const Value t131284 = P15_59589; ({ const Value t131285[] = {TX(9894), Value(0.5), TX(116), Value(0.8)}; invoke(t131284, NM(117), SITE(81225), t131285, uint32_t(4)); }); });
Value w_59593 = TX(9895);
(void)({ const Value t131286 = P15_59589; ({ const Value t131287[] = {w_59593, TX(120)}; invoke(t131286, NM(129), SITE(81226), t131287, uint32_t(2)); }); });
(void)({ const Value t131288[] = {P15_59589, w_59593, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.22), TX(1971), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; call(G.side3_843, undefined, t131288, uint32_t(5)); });
(void)({ const Value t131289 = P15_59589; ({ const Value t131290[] = {w_59593, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.35), TX(1971), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131289, NM(135), SITE(81227), t131290, uint32_t(4)); }); });
(void)({ const Value t131291 = P15_59589; ({ const Value t131292[] = {w_59593, Value(0.5), TX(123), Value(0.7)}; invoke(t131291, NM(128), SITE(81228), t131292, uint32_t(4)); }); });
Value b_59594 = ({ const Value t131293[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull2_835, undefined, t131293, uint32_t(1)); });
(void)({ const Value t131294 = P15_59589; ({ const Value t131295[] = {b_59594, TX(120)}; invoke(t131294, NM(116), SITE(81229), t131295, uint32_t(2)); }); });
(void)({ const Value t131296 = P15_59589; ({ const Value t131297[] = {b_59594, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.5)}), listed({Value(0.32), TX(113), Value(0.15)}), listed({Value(0.5), TX(113), Value(0.05)}), listed({Value(0.68), TX(113), Value(0.15)}), listed({Value(0.8), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t131296, NM(131), SITE(81230), t131297, uint32_t(4)); }); });
(void)({ const Value t131298 = P15_59589; ({ const Value t131299[] = {b_59594, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.2), TX(281), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t131298, NM(127), SITE(81231), t131299, uint32_t(4)); }); });
(void)({ const Value t131300 = P15_59589; ({ const Value t131301[] = {b_59594, Value(0.55), TX(123), Value(0.8)}; invoke(t131300, NM(117), SITE(81232), t131301, uint32_t(4)); }); });
for (Walk t131302(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t131302.next();) { const Value t131303 = listOf(t131302.now()); Value a2_59598 = element(t131303, 0.0); Value c1_59599 = element(t131303, 1.0); Value y_59600 = element(t131303, 2.0);
(void)({ const Value t131304 = P15_59589; ({ const Value t131305[] = {glue({TX(89), a2_59598, TX(9896), Value((num(a2_59598) - 1.0)), TX(9897), add(c1_59599, Value(1.0)), TX(8230), c1_59599, TX(1), y_59600}), Value(0.7), ((equal(a2_59598, Value(13.0)) || equal(a2_59598, Value(30.0))) ? TX(113) : TX(1971)), Value(0.6)}; invoke(t131304, NM(128), SITE(81233), t131305, uint32_t(4)); }); });
}
(void)({ const Value t131306 = P15_59589; ({ const Value t131307[] = {TX(9898), Value(0.5), TX(113), Value(0.5)}; invoke(t131306, NM(117), SITE(81234), t131307, uint32_t(4)); }); });
(void)({ const Value t131308 = P15_59589; ({ const Value t131309[] = {TX(9899), Value(0.4), TX(113), Value(0.5)}; invoke(t131308, NM(128), SITE(81235), t131309, uint32_t(4)); }); });
Value f3_59595 = TX(9900); Value i_59596 = TX(9901);
(void)({ const Value t131310 = P15_59589; ({ const Value t131311[] = {f3_59595, TX(116)}; invoke(t131310, NM(116), SITE(81236), t131311, uint32_t(2)); }); });
(void)({ const Value t131312 = P15_59589; ({ const Value t131313[] = {f3_59595, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131312, NM(127), SITE(81237), t131313, uint32_t(4)); }); });
(void)({ const Value t131314 = P15_59589; ({ const Value t131315[] = {f3_59595, Value(0.4), TX(70), Value(0.7)}; invoke(t131314, NM(117), SITE(81238), t131315, uint32_t(4)); }); });
(void)({ const Value t131316 = P15_59589; ({ const Value t131317[] = {i_59596, TX(70)}; invoke(t131316, NM(116), SITE(81239), t131317, uint32_t(2)); }); });
for (Walk t131318(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t131318.next();) { const Value t131319 = listOf(t131318.now()); Value y_59601 = element(t131319, 0.0); Value x_59602 = element(t131319, 1.0);
{
(void)({ const Value t131320 = P15_59589; ({ const Value t131321[] = {glue({TX(89), Value((-num(x_59602))), TX(1), y_59601, TX(69), x_59602, TX(1), y_59601}), Value(1.0), TX(152), Value(1.0)}; invoke(t131320, NM(117), SITE(81240), t131321, uint32_t(4)); }); });
(void)({ const Value t131322 = P15_59589; ({ const Value t131323[] = {glue({TX(89), Value((-num(x_59602))), TX(1), Value((num(y_59601) - 0.5)), TX(69), x_59602, TX(1), Value((num(y_59601) - 0.5))}), Value(0.3), TX(70), Value(0.6)}; invoke(t131322, NM(117), SITE(81241), t131323, uint32_t(4)); }); });
}
}
(void)({ const Value t131324 = P15_59589; ({ const Value t131325[] = {TX(9902), Value(0.8), TX(152), Value(0.9)}; invoke(t131324, NM(128), SITE(81242), t131325, uint32_t(4)); }); });
(void)({ const Value t131326 = P15_59589; ({ const Value t131327[] = {TX(9903), TX(128)}; invoke(t131326, NM(129), SITE(81243), t131327, uint32_t(2)); }); });
(void)({ const Value t131328 = P15_59589; ({ const Value t131329[] = {TX(9904), Value(0.4), TX(70), Value(0.7)}; invoke(t131328, NM(128), SITE(81244), t131329, uint32_t(4)); }); });
(void)({ const Value t131330[] = {P15_59589, Value(49.6), Value(81.4), Value(7.4), TX(117)}; call(G.glassRound_845, undefined, t131330, uint32_t(5)); });
(void)({ const Value t131331 = P15_59589; ({ const Value t131332[] = {({ const Value t131333[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_838, undefined, t131333, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t131331, NM(129), SITE(81245), t131332, uint32_t(3)); }); });
(void)({ const Value t131334 = P15_59589; ({ const Value t131335[] = {({ const Value t131336[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_838, undefined, t131336, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t131334, NM(129), SITE(81246), t131335, uint32_t(2)); }); });
(void)({ const Value t131337 = P15_59589; ({ const Value t131338[] = {TX(143), ({ const Value t131339[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_838, undefined, t131339, uint32_t(3)); })}; invoke(t131337, NM(133), SITE(81247), t131338, uint32_t(2)); }); });
(void)({ const Value t131340 = P15_59589; ({ const Value t131341[] = {({ const Value t131342[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_838, undefined, t131342, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t131340, NM(128), SITE(81248), t131341, uint32_t(4)); }); });
(void)({ const Value t131343 = P15_59589; ({ const Value t131344[] = {TX(9905), TX(92), Value(0.5)}; invoke(t131343, NM(129), SITE(81249), t131344, uint32_t(3)); }); });
Value m3_59597 = TX(9906);
(void)({ const Value t131345 = P15_59589; ({ const Value t131346[] = {m3_59597, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131345, NM(116), SITE(81250), t131346, uint32_t(2)); }); });
(void)({ const Value t131347 = P15_59589; ({ const Value t131348[] = {m3_59597, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131347, NM(127), SITE(81251), t131348, uint32_t(4)); }); });
(void)({ const Value t131349 = P15_59589; ({ const Value t131350[] = {m3_59597, Value(0.45), TX(70), Value(0.7)}; invoke(t131349, NM(117), SITE(81252), t131350, uint32_t(4)); }); });
(void)({ const Value t131351 = P15_59589; ({ const Value t131352[] = {({ const Value t131353[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131353, uint32_t(3)); }), TX(128)}; invoke(t131351, NM(129), SITE(81253), t131352, uint32_t(2)); }); });
(void)({ const Value t131354 = P15_59589; ({ const Value t131355[] = {({ const Value t131356[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131356, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131354, NM(128), SITE(81254), t131355, uint32_t(4)); }); });
(void)({ const Value t131357 = P15_59589; ({ const Value t131358[] = {TX(9907), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t131357, NM(129), SITE(81255), t131358, uint32_t(2)); }); });
(void)({ const Value t131359 = P15_59589; ({ const Value t131360[] = {TX(9907), Value(0.4), TX(70), Value(0.7)}; invoke(t131359, NM(128), SITE(81256), t131360, uint32_t(4)); }); });
(void)({ const Value t131361 = P15_59589; ({ const Value t131362[] = {({ const Value t131363[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_837, undefined, t131363, uint32_t(5)); }), TX(70)}; invoke(t131361, NM(129), SITE(81257), t131362, uint32_t(2)); }); });
(void)({ const Value t131364 = P15_59589; ({ const Value t131365[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t131364, NM(136), SITE(81258), t131365, uint32_t(4)); }); });
return undefined;
}
// draw 32463
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60040 = c[0]; 
(void)({ const Value t134010 = P15_60040; ({ const Value t134011[] = {({ const Value t134012[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134012, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t134010, NM(117), SITE(82306), t134011, uint32_t(4)); }); });
(void)({ const Value t134013 = P15_60040; ({ const Value t134014[] = {({ const Value t134015[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t134015, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t134013, NM(117), SITE(82307), t134014, uint32_t(4)); }); });
(void)({ const Value t134016 = P15_60040; ({ const Value t134017[] = {({ const Value t134018[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134018, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t134016, NM(117), SITE(82308), t134017, uint32_t(4)); }); });
Value H7_60041 = TX(10457);
(void)({ const Value t134019 = P15_60040; ({ const Value t134020[] = {H7_60041, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t134019, NM(116), SITE(82309), t134020, uint32_t(2)); }); });
(void)({ const Value t134021 = P15_60040; ({ const Value t134022[] = {H7_60041, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t134021, NM(127), SITE(82310), t134022, uint32_t(4)); }); });
(void)({ const Value t134023 = P15_60040; ({ const Value t134024[] = {H7_60041, Value(0.35), TX(70), Value(0.8)}; invoke(t134023, NM(117), SITE(82311), t134024, uint32_t(4)); }); });
for (Walk t134025(listed({Value((-1.0)), Value(1.0)})); t134025.next();) { Value s2_60042 = t134025.now();
{
(void)({ const Value t134026 = P15_60040; ({ const Value t134027[] = {glue({TX(89), Value((num(s2_60042) * 9.0)), TX(10458), Value((num(s2_60042) * 9.6)), TX(484), Value((num(s2_60042) * 10.0)), TX(10459), Value((num(s2_60042) * 9.4)), TX(10460)}), Value(0.3), TX(70), Value(0.7)}; invoke(t134026, NM(117), SITE(82312), t134027, uint32_t(4)); }); });
}
}
(void)({ const Value t134028 = P15_60040; ({ const Value t134029[] = {({ const Value t134030[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t134030, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t134028, NM(116), SITE(82313), t134029, uint32_t(2)); }); });
(void)({ const Value t134031 = P15_60040; ({ const Value t134032[] = {({ const Value t134033[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t134033, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134031, NM(127), SITE(82314), t134032, uint32_t(4)); }); });
{ double i_60043 = 0.0;
for (; (i_60043 < 6.0); (i_60043 = (i_60043 + 1.0))) {
{
double a2_60044 = (((i_60043 * M_PI) / 3.0) + 0.5);
(void)({ const Value t134035 = P15_60040; ({ const Value t134036[] = {({ const Value t134037[] = {Value((3.7 * std::cos(a2_60044))), Value((3.7 * std::sin(a2_60044))), Value(0.42)}; call(G.ell_805, undefined, t134037, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134035, NM(116), SITE(82315), t134036, uint32_t(2)); }); });
}
} }
(void)({ const Value t134038 = P15_60040; ({ const Value t134039[] = {({ const Value t134040[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t134040, uint32_t(3)); }), TX(70)}; invoke(t134038, NM(116), SITE(82316), t134039, uint32_t(2)); }); });
(void)({ const Value t134041 = P15_60040; ({ const Value t134042[] = {({ const Value t134043[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t134043, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134041, NM(117), SITE(82317), t134042, uint32_t(4)); }); });
(void)({ const Value t134044 = P15_60040; ({ const Value t134045[] = {({ const Value t134046[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134046, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t134044, NM(116), SITE(82318), t134045, uint32_t(3)); }); });
return undefined;
}
// draw 33692
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60336 = c[0]; 
(void)({ const Value t136253[] = {P15_60336, Value(3.4), Value(25.0)}; call(G.stalks_751, undefined, t136253, uint32_t(3)); });
Value c2_60337 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t136254(listed({Value((-1.0)), Value(1.0)})); t136254.next();) { Value k_60339 = t136254.now();
{
(void)({ const Value t136255[] = {P15_60336, listed({listed({Value((num(k_60339) * 4.0)), Value(2.4)}), listed({Value((num(k_60339) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_60337}; call(G.spoke2_749, undefined, t136255, uint32_t(5)); });
(void)({ const Value t136256 = P15_60336; ({ const Value t136257[] = {glue({TX(89), Value((num(k_60339) * 8.0)), TX(10869), Value((num(k_60339) * 16.4)), TX(10870)}), Value(0.4), TX(92), Value(0.25)}; invoke(t136256, NM(117), SITE(83138), t136257, uint32_t(4)); }); });
}
}
(void)({ const Value t136258[] = {P15_60336, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_60337}; call(G.spoke2_749, undefined, t136258, uint32_t(5)); });
(void)({ const Value t136259[] = {P15_60336, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim_748, undefined, t136259, uint32_t(4)); });
Value h4_60338 = ({ const Value t136260[] = {TX(10871)}; call(G.half_737, undefined, t136260, uint32_t(1)); });
(void)({ const Value t136261 = P15_60336; ({ const Value t136262[] = {h4_60338, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t136261, NM(127), SITE(83139), t136262, uint32_t(4)); }); });
(void)({ const Value t136263 = P15_60336; ({ const Value t136264[] = {h4_60338, Value(0.45), TX(70), Value(0.8)}; invoke(t136263, NM(117), SITE(83140), t136264, uint32_t(4)); }); });
(void)({ const Value t136265 = P15_60336; ({ const Value t136266[] = {({ const Value t136267[] = {TX(10872)}; call(G.half_737, undefined, t136267, uint32_t(1)); }), Value(0.3), TX(70), Value(0.5)}; invoke(t136265, NM(117), SITE(83141), t136266, uint32_t(4)); }); });
return undefined;
}
// lid3 35129
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60776 = c[0]; Value x02_60777 = c[1]; Value x12_60778 = c[2]; Value y02_60779 = c[3]; Value y12_60780 = c[4]; 
return ({ const Value t138999 = P15_60776; ({ const Value t139000[] = {({ const Value t139001[] = {x02_60777, y02_60779, x12_60778, y12_60780, Value(3.0)}; call(G.box6_932, undefined, t139001, uint32_t(5)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t138999, NM(128), SITE(84099), t139000, uint32_t(4)); }); });
}
// draw 35284
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60890 = c[0]; Value L5_60891 = c[1]; Value X_60892 = c[2]; 
const Value t139258 = listOf(({ const Value t139257[] = {P15_60890, L5_60891, X_60892, made(SHAPE(1479), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139257, uint32_t(4)); })); Value x_60893 = element(t139258, 0.0); Value y_60894 = element(t139258, 1.0);
(void)({ const Value t139259[] = {P15_60890, ({ const Value t139260[] = {Value((num(x_60893) * 0.66)), Value(0.0), Value((num(x_60893) * 0.44)), y_60894}; call(G.between_937, undefined, t139260, uint32_t(4)); }), Value(0.0), y_60894, Value(0.07)}; call(G.raise_929, undefined, t139259, uint32_t(5)); });
(void)({ const Value t139261[] = {P15_60890, ({ const Value t139262[] = {Value((num(x_60893) * 0.66)), Value(0.0), Value((num(x_60893) * 0.44)), y_60894}; call(G.two3_935, undefined, t139262, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139261, uint32_t(3)); });
(void)({ const Value t139263[] = {P15_60890, Value((num(x_60893) * 0.34)), Value((num(L5_60891) * 0.38))}; call(G.jets_934, undefined, t139263, uint32_t(3)); });
return undefined;
}
// second2 35599
Value w9213(const Call& c) { (void)c;     Value p_61123 = c[0]; Value flat12_61124 = c[1]; 
return ({ const Value t139778 = ({ const Value t139777 = ({ const Value t139775 = get(p_61123, NM(13), SITE(84199)); truthy(t139775) ? t139775 : get(p_61123, NM(760), SITE(84200)); }); truthy(t139777) ? t139777 : (truthy(flat12_61124) ? ({ const Value t139776 = get(p_61123, NM(433), SITE(84201)); truthy(t139776) ? t139776 : get(p_61123, NM(328), SITE(84202)); }) : Value(0.0)); }); truthy(t139778) ? t139778 : null; });
}
// door 36637
Value w9319(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61557 = c[0]; 
(void)({ const Value t141271 = D11_61557; ({ const Value t141272[] = {TX(11475), Value(0.45), TX(70), Value(0.75)}; invoke(t141271, NM(117), SITE(84944), t141272, uint32_t(4)); }); });
Value I2_61558 = TX(11476);
(void)({ const Value t141273 = D11_61557; ({ const Value t141274[] = {I2_61558, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t141273, NM(116), SITE(84945), t141274, uint32_t(2)); }); });
(void)({ const Value t141275 = D11_61557; ({ const Value t141276[] = {I2_61558, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t141275, NM(127), SITE(84946), t141276, uint32_t(2)); }); });
(void)({ const Value t141277 = D11_61557; ({ const Value t141278[] = {I2_61558, Value(0.4), TX(70), Value(0.7)}; invoke(t141277, NM(48), SITE(84947), t141278, uint32_t(4)); }); });
(void)({ const Value t141279 = D11_61557; ({ const Value t141280[] = {({ const Value t141281 = D11_61557; ({ const Value t141282[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t141281, NM(476), SITE(84948), t141282, uint32_t(5)); }); }), TX(70)}; invoke(t141279, NM(116), SITE(84949), t141280, uint32_t(2)); }); });
(void)({ const Value t141283 = D11_61557; ({ const Value t141284[] = {({ const Value t141285 = D11_61557; ({ const Value t141286[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t141285, NM(476), SITE(84950), t141286, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t141283, NM(116), SITE(84951), t141284, uint32_t(4)); }); });
(void)({ const Value t141287 = D11_61557; ({ const Value t141288[] = {TX(11477), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141287, NM(116), SITE(84952), t141288, uint32_t(4)); }); });
(void)({ const Value t141289 = D11_61557; ({ const Value t141290[] = {TX(11478), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t141289, NM(117), SITE(84953), t141290, uint32_t(5)); }); });
for (Walk t141291(listed({Value(13.0), Value(17.0)})); t141291.next();) { Value b_61559 = t141291.now();
(void)({ const Value t141292 = D11_61557; ({ const Value t141293[] = {({ const Value t141294 = D11_61557; ({ const Value t141295[] = {b_61559, Value(19.8), add(b_61559, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t141294, NM(476), SITE(84954), t141295, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t141292, NM(116), SITE(84955), t141293, uint32_t(4)); }); });
}
(void)({ const Value t141296[] = {D11_61557, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_962, undefined, t141296, uint32_t(4)); });
return undefined;
}
// mm 37611
Value w9381(const Call& c) { Globals& G = *now_; (void)c;     Value p_61789 = c[0]; 
return ({ const Value t142289[] = {Value((Jround((num(p_61789) * 17.4)) * 100.0)), TX(1)}; call(G.dots_994, undefined, t142289, uint32_t(2)); });
}
// townOf 37912
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61881 = c[0]; 
Value t_61882 = ({ const Value t142407 = G.towns_1044; ({ const Value t142408[] = {c2_61881}; invoke(t142407, NM(75), SITE(85563), t142408, uint32_t(1)); }); });
if (({ Value t142409 = t_61882; equal(t142409, ({ 0.0; undefined; })); })) {
(void)({ const Value t142410 = G.towns_1044; ({ const Value t142411[] = {c2_61881, (t_61882 = ({ const Value t142416 = ({ Value t142413; t142413 = ({ const Value t142414 = get(c2_61881, NM(663), SITE(85564)); if (t142414.none()) goto L142412; ({ const Value t142415[] = {Value(function(w9417, "", 1, {}, 2))}; invoke(t142414, NM(208), SITE(85565), t142415, uint32_t(1)); }); }); L142412: t142413; }); truthy(t142416) ? t142416 : null; }))}; invoke(t142410, NM(76), SITE(85566), t142411, uint32_t(2)); }); });
}
return t_61882;
}
// high 38652
Value w9477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62095 = c[0]; 
return add(({ const Value t142789 = self; ({ const Value t142790[] = {get(get(self, NM(81), SITE(85822)), NM(876), SITE(85823)), X_62095}; invoke(t142789, NM(2921), SITE(85824), t142790, uint32_t(2)); }); }), Value(0.12));
}
// n 38940
Value w9519(const Call& c) { (void)c;     Value r4_62335 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t143166[] = {Value(4.0)}; call(r4_62335, undefined, t143166, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// function 39320
Value w9540(const Call& c) { Globals& G = *now_; (void)c;   const Value t_62418 = c.fn->held_()[0]; const Value G23_62419 = c.fn->held_()[1]; const Value world_62417 = c.fn->held_()[2]; const Value key7_62421 = c.fn->held_()[3]; const Value n3_62420 = c.fn->held_()[4];  Value __62423 = c[0]; Value e_62424 = c[1]; 
double a2_62425 = std::ceil((num(add(get(t_62418, NM(103), SITE(86209)), Value(170.0))) / num(G23_62419))); double b_62426 = std::floor(((num(get(t_62418, NM(101), SITE(86210))) - 190.0) / num(G23_62419)));
return Value(std::floor((a2_62425 + (((b_62426 - a2_62425) * num(({ Value t143275 = add(e_62424, Value(0.2)); add(t143275, Value((0.6 * num(({ const Value t143274[] = {get(world_62417, NM(492), SITE(86211)), add(Value(1990.0), e_62424), key7_62421, Value(double(i32(num(get(t_62418, NM(103), SITE(86212)))) | i32(0.0)))}; call(G.hash_268, undefined, t143274, uint32_t(4)); }))))); }))) / num(n3_62420)))));
}
// function 41308
Value w9665(const Call& c) { (void)c;     Value __63133 = c[0]; Value e_63134 = c[1]; 
return listed({Value((3.4 + (num(e_63134) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// function 41336
Value w9667(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_63136 = c.fn->held_()[0]; const Value P15_63135 = c.fn->held_()[1]; const Value r4_63138 = c.fn->held_()[2]; const Value seed2_63139 = c.fn->held_()[3];   
return ({ const Value t144979 = element(G.CHURCH_1226, kind3_63136); ({ const Value t144980[] = {P15_63135, r4_63138, seed2_63139}; invoke(t144979, NM(451), SITE(87351), t144980, uint32_t(3)); }); });
}
// day 41971
Value w9724(const Call& c) { (void)c;     Value e_63515 = c[0]; 
return Value(less(get(e_63515, NM(604), SITE(87967)), Value((-4.0)), 1));
}
// alpchurch 42924
Value w9853(const Call& c) { (void)c;     Value K2_63982 = c[0]; Value i_63983 = c[1]; Value T6_63984 = c[2]; 
(void)({ Value t147119 = get(T6_63984, NM(477), SITE(88717)); Value t147120 = add(get(T6_63984, NM(8), SITE(88718)), Value(1.0)); Value t147121 = get(T6_63984, NM(302), SITE(88719)); f589(K2_63982, t147119, t147120, t147121, made(SHAPE(1541), {get(i_63983, NM(492), SITE(88720)), get(T6_63984, NM(559), SITE(88721)), get(T6_63984, NM(49), SITE(88722))})); });
if (truthy(get(i_63983, NM(294), SITE(88723)))) {
return undefined;
}
Value P15_63985 = f477(K2_63982, T6_63984, undefined); Value kind3_63986 = (less(({ const Value t147122 = T6_63984; ({ const Value t147123[] = {Value(3.0)}; invoke(t147122, NM(61), SITE(88724), t147123, uint32_t(1)); }); }), Value(0.5), 0) ? TX(225) : TX(537));
(void)({ const Value t147124 = P15_63985; ({ const Value t147125[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_63986, Value(Jmod(num(get(i_63983, NM(492), SITE(88725))), 5.0))}; invoke(t147124, NM(574), SITE(88726), t147125, uint32_t(5)); }); });
if (less(({ const Value t147126 = T6_63984; ({ const Value t147127[] = {Value(4.0)}; invoke(t147126, NM(61), SITE(88727), t147127, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147128 = P15_63985; ({ const Value t147129[] = {Value(23.0), Value(0.0), Value(11.0), kind3_63986, Value((Jmod(num(get(i_63983, NM(492), SITE(88728))), 5.0) + 1.0))}; invoke(t147128, NM(574), SITE(88729), t147129, uint32_t(5)); }); });
}
return undefined;
}
// function 45025
Value w9986(const Call& c) { (void)c;     Value e_64989 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_64989) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_64989) * 0.7))), Value(2.2)})});
}
// house7 45747
Value w10034(const Call& c) { (void)c;   const Value K2_65381 = c.fn->held_()[0]; const Value T6_65383 = c.fn->held_()[1]; const double m3_65385 = num(c.fn->held_()[2]); const Value i_65382 = c.fn->held_()[3];  const Value t151524 = listOf(c[0]); Value a2_65397 = element(t151524, 0.0); Value up6_65398 = element(t151524, 1.0); Value e_65399 = element(t151524, 2.0); 
return ({ const Value t151525 = get(get(K2_65381, NM(500), SITE(91718)), NM(104), SITE(91719)); ({ const Value t151526[] = {K2_65381, ({ Value t151527 = get(T6_65383, NM(477), SITE(91720)); add(t151527, Value((num(a2_65397) * m3_65385))); }), Value((({ Value t151528 = get(T6_65383, NM(8), SITE(91721)); (num(t151528) - (num(up6_65398) * m3_65385)); }) + 1.0)), Value((m3_65385 * (0.94 + (0.12 * num(({ const Value t151529 = T6_65383; ({ const Value t151530[] = {Value(3.0), e_65399}; invoke(t151529, NM(61), SITE(91722), t151530, uint32_t(2)); }); })))))), made(SHAPE(467), {({ Value t151531 = get(i_65382, NM(492), SITE(91723)); add(t151531, Value((num(e_65399) * 7.0))); }), Value((21.0 + Jmod(num(e_65399), 3.0))), get(i_65382, NM(493), SITE(91724)), get(i_65382, NM(103), SITE(91725)), ({ const Value t151532 = get(K2_65381, NM(207), SITE(91726)); ({ const Value t151533[] = {({ const Value t151534 = T6_65383; ({ const Value t151535[] = {Value(4.0), e_65399}; invoke(t151534, NM(61), SITE(91727), t151535, uint32_t(2)); }); }), ({ const Value t151536 = T6_65383; ({ const Value t151537[] = {Value(5.0), e_65399}; invoke(t151536, NM(61), SITE(91728), t151537, uint32_t(2)); }); })}; invoke(t151532, NM(154), SITE(91729), t151533, uint32_t(2)); }); }), Value((less(({ const Value t151538 = T6_65383; ({ const Value t151539[] = {Value(6.0), e_65399}; invoke(t151538, NM(61), SITE(91730), t151539, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_65398)))})}; invoke(t151525, NM(1541), SITE(91731), t151526, uint32_t(5)); }); });
}
// heap 47280
Value w10167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66031 = c[0]; Value a2_66032 = c[1]; Value b_66033 = c[2]; Value n3_66034 = c[3]; Value cols3_66035 = c[4]; Value t152865 = c[5]; if (t152865.undef()) t152865 = Value(0.16); Value s2_66036 = t152865; 
{ double e_66037 = 0.0;
for (; less(Value(e_66037), n3_66034, 0); (e_66037 = (e_66037 + 1.0))) {
(void)({ const Value t152867 = P15_66031; ({ const Value t152868[] = {add(a2_66032, Value((num(({ const Value t152869[] = {Value(e_66037), n3_66034}; call(G.hash_268, undefined, t152869, uint32_t(2)); })) * num(b_66033)))), Value((0.35 + (0.35 * num(({ const Value t152870[] = {Value(e_66037), n3_66034, Value(2.0)}; call(G.hash_268, undefined, t152870, uint32_t(3)); }))))), s2_66036, element(cols3_66035, ({ double t152871 = e_66037; Jmod(t152871, num(lengthOf(cols3_66035, SITE(92549)))); })), Value(false)}; invoke(t152867, NM(349), SITE(92550), t152868, uint32_t(5)); }); });
} }
return undefined;
}
// hayracks 47532
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66160 = c[0]; Value q2_66161 = c[1]; Value T6_66162 = c[2]; 
Value P15_66163 = f477(K2_66160, T6_66162, undefined);
(void)({ const Value t153243 = P15_66163; ({ const Value t153244[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t153243, NM(568), SITE(92791), t153244, uint32_t(8)); }); });
(void)({ const Value t153245 = P15_66163; ({ const Value t153246[] = {({ const Value t153247 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t153248[] = {Value(function(w10186, "", 1, {}, 2))}; invoke(t153247, NM(16), SITE(92792), t153248, uint32_t(1)); }); }), get(P15_66163, NM(190), SITE(92793)), Value(0.6)}; invoke(t153245, NM(210), SITE(92794), t153246, uint32_t(3)); }); });
(void)({ const Value t153249 = P15_66163; ({ const Value t153250[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t153249, NM(476), SITE(92795), t153250, uint32_t(5)); }); });
(void)({ const Value t153251 = P15_66163; ({ const Value t153252[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_66163, NM(190), SITE(92796)), Value(0.7)}; invoke(t153251, NM(210), SITE(92797), t153252, uint32_t(3)); }); });
if ((less(get(K2_66160, NM(613), SITE(92798)), Value(0.5), 1) || less(get(K2_66160, NM(294), SITE(92799)), Value(0.7), 1))) {
return undefined;
}
{ double e_66165 = 0.0;
for (; (e_66165 < 5.0); (e_66165 = (e_66165 + 1.0))) {
{
double a2_66166 = (e_66165 * 2.6);
(void)({ const Value t153254 = P15_66163; ({ const Value t153255[] = {listed({listed({Value((a2_66166 - 0.95)), Value(0.25)}), listed({Value((a2_66166 - 0.8)), Value(1.2)}), listed({Value((a2_66166 - 0.1)), Value(2.0)}), listed({Value((a2_66166 + 0.6)), Value(1.3)}), listed({Value((a2_66166 + 0.95)), Value(0.3)})}), ({ Value t153256 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t153256, double(i32(e_66165) & i32(1.0))); })}; invoke(t153254, NM(562), SITE(92800), t153255, uint32_t(2)); }); });
(void)({ const Value t153257 = P15_66163; ({ const Value t153258[] = {listed({listed({listed({Value(a2_66166), Value(0.0)}), listed({Value(a2_66166), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t153257, NM(210), SITE(92801), t153258, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t153261 = ({ const Value t153259[] = {K2_66160}; call(G.out_1443, undefined, t153259, uint32_t(1)); }); !truthy(t153261) ? t153261 : ({ const Value t153260[] = {K2_66160}; call(G.warm3_1444, undefined, t153260, uint32_t(1)); }); }))) {
(void)({ const Value t153262[] = {K2_66160, q2_66161, Value(12.4), made(SHAPE(1582), {TX(1076), TX(1389), Value(2.0), TX(11763)})}; call(G.one5_1445, undefined, t153262, uint32_t(4)); });
}
return undefined;
}
// species 48227
Value w10242(const Call& c) { (void)c;     Value r4_66507 = c[0]; 
return (less(r4_66507, Value(0.74), 0) ? listed({TX(537), Value(13.0), Value(25.0)}) : (less(r4_66507, Value(0.93), 0) ? listed({TX(225), Value(11.0), Value(19.0)}) : listed({TX(24), Value(1.5), Value(3.5)})));
}
// altaz 49225
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value ha_66532 = c[0]; Value dec_66533 = c[1]; Value lat2_66534 = c[2]; 
double s2_66535 = ((std::sin(num(lat2_66534)) * std::sin(num(dec_66533))) + ((std::cos(num(lat2_66534)) * std::cos(num(dec_66533))) * std::cos(num(ha_66532)))); double el2_66536 = std::asin(num(({ const Value t154228[] = {Value(s2_66535), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t154228, uint32_t(3)); })));
return made(SHAPE(1603), {Value(el2_66536), Value(std::atan2(((-std::cos(num(dec_66533))) * std::sin(num(ha_66532))), ((std::sin(num(dec_66533)) * std::cos(num(lat2_66534))) - ((std::cos(num(dec_66533)) * std::sin(num(lat2_66534))) * std::cos(num(ha_66532))))))});
}
// trike 49775
Value w10306(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t154425[] = {TX(11798)}; call(G.posed_1573, undefined, t154425, uint32_t(1)); }), NM(800), SITE(93461)), Value(0.0), Value(2.0)})});
}
// function 49925
Value w10326(const Call& c) { (void)c;     Value i_66737 = c[0]; 
return glue({TX(89), Value(((-10.7) + (num(i_66737) * 1.36))), TX(11803)});
}
// function 49980
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     const Value t154547 = listOf(c[0]); Value p_66747 = element(t154547, 0.0); Value col_66748 = element(t154547, 1.0); Value back6_66749 = element(t154547, 2.0); 
return listed({({ const Value t154548[] = {p_66747}; call(G.P3_1581, undefined, t154548, uint32_t(1)); }), col_66748, back6_66749});
}
// put7 51435
Value f10413(Value k_67065, Value x_67066, Value prep_67067, Value T6_67041, double dir_67053, Value moto2_67049, Value st6_67040, Value L5_67058, Value V5_67052) { 
Value o_67068 = ({ const Value t155389 = T6_67041; ({ const Value t155390[] = {x_67066, Value(dir_67053), ({ const Value t155391 = get(T6_67041, NM(4), SITE(94325)); ({ const Value t155392[] = {x_67066, Value(0.0)}; invoke(t155391, NM(81), SITE(94326), t155392, uint32_t(2)); }); }), Value((truthy(moto2_67049) ? 1.0 : 0.0)), get(st6_67040, NM(1514), SITE(94327)), listed({k_67065, Value(1.0), Value(1.0)}), Value(function(w10414, "", 1, {prep_67067, L5_67058, V5_67052, moto2_67049}, 2))}; invoke(t155389, NM(307), SITE(94328), t155390, uint32_t(7)); }); });
if (truthy(o_67068)) {
(void)({ const Value t155393 = L5_67058; ({ const Value t155394[] = {o_67068}; invoke(t155393, NM(2), SITE(94329), t155394, uint32_t(1)); }); });
}
return o_67068;
}
// constructor 52417
Value w10507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67529 = c[0]; 
(void)({ const Value t156616 = T6_67529; set(self, NM(790), t156616, SITE(95676)); t156616; });
(void)({ const double t156617 = 1.0; set(self, NM(183), Value(t156617), SITE(95677)); t156617; });
(void)({ const double t156618 = 0.95; set(self, NM(1892), Value(t156618), SITE(95678)); t156618; });
(void)({ const double t156619 = 0.0; set(self, NM(989), Value(t156619), SITE(95679)); t156619; });
return self;
}
// list 52570
Value w10527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67641 = c[0]; Value t_67642 = c[1]; Value me_67643 = c[2]; Value W9_67644 = c[3]; 
Value l_67645 = ({ const Value t156817 = self; ({ const Value t156818[] = {o_67641, W9_67644}; invoke(t156817, NM(1190), SITE(95835), t156818, uint32_t(2)); }); }); Value us_67646 = made(SHAPE(1647), {get(self, NM(790), SITE(95836)), get(me_67643, NM(60), SITE(95837)), get(me_67643, NM(129), SITE(95838)), Value(Jmax(0.0, num(t_67642))), W9_67644, get(me_67643, NM(101), SITE(95839))});
(void)({ const Value t156819 = l_67645; ({ const Value t156820[] = {us_67646}; invoke(t156819, NM(2), SITE(95840), t156820, uint32_t(1)); }); });
return l_67645;
}
// secs 53847
Value w10626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68281 = c[0]; Value miss_68282 = c[1]; 
return Value((less(get(o_68281, NM(296), SITE(97737)), Value(4.0), 0) ? ({ double t158684 = ({ Value t158683 = ({ const Value t158681 = self; ({ const Value t158682[] = {o_68281, miss_68282}; invoke(t158681, NM(617), SITE(97730), t158682, uint32_t(2)); }); }); (num(t158683) / Jmax(1.0, num(get(o_68281, NM(296), SITE(97731))))); }); Jmax(t158684, (2.0 * std::sqrt((num(miss_68282) / 0.5)))); }) : ({ double t158689 = ((num(({ const Value t158685 = get(get(get(self, NM(790), SITE(97732)), NM(1516), SITE(97733)), NM(846), SITE(97734)); ({ const Value t158686[] = {o_68281, Value((num(miss_68282) * G.LANE4_1723))}; invoke(t158685, NM(166), SITE(97735), t158686, uint32_t(2)); }); })) * 1.4) + 0.2); (t158689 + (less(miss_68282, Value(0.03), 1) ? ({ Value t158688 = ({ const Value t158687[] = {o_68281}; call(G.tailWay_1691, undefined, t158687, uint32_t(1)); }); (num(t158688) / num(get(o_68281, NM(296), SITE(97736)))); }) : 0.0)); })));
}
// halt 54795
Value w10711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68687 = c[0]; 
Value r4_68688 = null;
for (Walk t160013(get(self, NM(2996), SITE(99230))); t160013.next();) { Value h4_68689 = t160013.now();
if (truthy(get(h4_68689, NM(189), SITE(99231)))) {
{
double d_68690 = ({ double t160015 = (({ double t160014 = (num(get(h4_68689, NM(103), SITE(99232))) - num(s2_68687)); (t160014 - num(get(h4_68689, NM(295), SITE(99233)))); }) - 7.5); (t160015 - (num(get(self, NM(85), SITE(99234))) / 2.0)); });
if ((((d_68690 > (-1.0)) && (!truthy(r4_68688) || less(Value(d_68690), get(r4_68688, NM(550), SITE(99235)), 0))) && !({ Value t160016 = get(self, NM(3099), SITE(99236)); equal(t160016, get(h4_68689, NM(103), SITE(99237))); }))) {
(void)(r4_68688 = made(SHAPE(1668), {Value(d_68690), Value(0.0), get(h4_68689, NM(103), SITE(99238))}));
}
}
}
}
if ((!truthy(r4_68688) || less(get(r4_68688, NM(550), SITE(99239)), Value(260.0), 1))) {
return null;
}
for (Walk t160017(get(self, NM(117), SITE(99240))); t160017.next();) { Value o_68691 = t160017.now();
if (((less(get(o_68691, NM(370), SITE(99241)), Value(0.0), 1) && !truthy(get(o_68691, NM(780), SITE(99242)))) && (std::fabs(({ Value t160018 = get(o_68691, NM(81), SITE(99243)); (num(t160018) - Jmax(0.0, num(get(self, NM(143), SITE(99244))))); })) < 0.5))) {
{
double d_68692 = (({ double t160020 = (num(get(o_68691, NM(103), SITE(99245))) - num(s2_68687)); (t160020 - (num(({ Value t160019 = get(o_68691, NM(85), SITE(99246)); add(t160019, get(self, NM(85), SITE(99247))); })) / 2.0)); }) - 2.5);
if ((((d_68692 > (-1.0)) && less(Value(d_68692), get(r4_68688, NM(550), SITE(99248)), 0)) && ({ Value t160021 = get(o_68691, NM(103), SITE(99249)); less(t160021, get(r4_68688, NM(103), SITE(99250)), 0); }))) {
(void)(r4_68688 = made(SHAPE(1668), {Value(d_68692), Value((less(get(o_68691, NM(296), SITE(99252)), Value(1.0), 0) ? 0.0 : (num(get(o_68691, NM(296), SITE(99251))) * 0.6))), get(r4_68688, NM(103), SITE(99253))}));
}
}
}
}
return r4_68688;
}
// function 56130
Value w10776(const Call& c) { (void)c;   const double x_69082 = num(c.fn->held_()[0]);  Value t_69100 = c[0]; 
return Value((less(Value(x_69082), get(t_69100, NM(103), SITE(100933)), 1) && less(Value(x_69082), get(t_69100, NM(101), SITE(100934)), 0)));
}
// drip2 56376
Value w10829(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_69172 = num(c.fn->held_()[0]); const Value pit3_69187 = c.fn->held_()[1]; const bool slabs2_69191 = truthy(c.fn->held_()[2]);  Value X_69373 = c[0]; Value o_69374 = c[1]; Value u_69375 = c[2]; Value i_69376 = c[3]; 
if (((less(X_69373, Value(S03_69172), 0) || less(X_69373, Value((S03_69172 + G.CELL6_1813)), 3)) || !truthy(get(({ const Value t161950 = self; ({ const Value t161951[] = {X_69373}; invoke(t161950, NM(256), SITE(101148), t161951, uint32_t(1)); }); }), NM(1720), SITE(101149))))) {
return undefined;
}
Value h4_69377 = Value(function(w10830, "h4", 1, {X_69373, i_69376, self}, 2)); double r4_69378 = (0.16 + (0.15 * num(({ const Value t161952[] = {Value(1.0)}; call(h4_69377, undefined, t161952, uint32_t(1)); }))));
if (less(({ const Value t161953[] = {Value(0.0)}; call(h4_69377, undefined, t161953, uint32_t(1)); }), u_69375, 0)) {
(void)({ const Value t161954[] = {Value(2.0), add(X_69373, Value((1.2 * (num(({ const Value t161955[] = {Value(2.0)}; call(h4_69377, undefined, t161955, uint32_t(1)); })) - 0.5)))), add(o_69374, Value(((num(({ const Value t161956[] = {Value(3.0)}; call(h4_69377, undefined, t161956, uint32_t(1)); })) - 0.5) * 0.34))), f10811(h4_69377, r4_69378, (1.5 + (1.4 * num(({ const Value t161957[] = {Value(4.0)}; call(h4_69377, undefined, t161957, uint32_t(1)); }))))), made(SHAPE(1491), {Value(((slabs2_69191 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t161958[] = {Value(5.0)}; call(h4_69377, undefined, t161958, uint32_t(1)); }))))))})}; call(pit3_69187, undefined, t161954, uint32_t(5)); });
}
return undefined;
}
// function 56502
Value w10849(const Call& c) { (void)c;   const Value area6_69511 = c.fn->held_()[0]; const Value k_69509 = c.fn->held_()[1];  Value p_69531 = c[0]; 
return ({ const Value t162196[] = {p_69531, ({ const Value t162197 = get(k_69509, NM(168), SITE(101213)); ({ const Value t162198[] = {Value(function(w10850, "", 2, {}, 2))}; invoke(t162197, NM(16), SITE(101214), t162198, uint32_t(1)); }); }), made(SHAPE(287), {Value(2.0)})}; call(area6_69511, undefined, t162196, uint32_t(3)); });
}
// dustoff 56776
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value t_69738 = c[0]; 
return made(SHAPE(1710), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t162550[] = {Value((num(t_69738) * 12.0))}; call(G.sin3_1842, undefined, t162550, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t162551[] = {Value(((num(t_69738) * 12.0) + 2.0))}; call(G.sin3_1842, undefined, t162551, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// gunup 56792
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value t_69749 = c[0]; 
return made(SHAPE(1737), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t162569[] = {Value((num(t_69749) * 70.0))}; call(G.sin3_1842, undefined, t162569, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 57929
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value __69870 = c[0]; Value i_69871 = c[1]; 
double x_69872 = ({ double t162765 = ((-0.56) + ((0.94 * ({ double t162763 = Jmod(num(i_69871), 10.0); (t162763 + (0.5 * double(i32(num(({ const Value t162762[] = {Value((num(i_69871) / 10.0))}; call(G.floor2_1872, undefined, t162762, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t162765 + (0.02 * num(({ const Value t162764[] = {Value(3.0), i_69871}; call(G.hash_268, undefined, t162764, uint32_t(2)); })))); }); double y_69873 = ({ double t162768 = (0.92 - (0.085 * num(({ const Value t162766[] = {Value((num(i_69871) / 10.0))}; call(G.floor2_1872, undefined, t162766, uint32_t(1)); })))); (t162768 + (0.02 * num(({ const Value t162767[] = {Value(4.0), i_69871}; call(G.hash_268, undefined, t162767, uint32_t(2)); })))); }); double r4_69874 = (0.013 + (0.006 * num(({ const Value t162769[] = {Value(8.0), i_69871}; call(G.hash_268, undefined, t162769, uint32_t(2)); }))));
return glue({TX(89), Value((x_69872 - r4_69874)), TX(67), Value(y_69873), TX(72), Value(r4_69874), TX(67), Value(r4_69874), TX(2757), Value((2.0 * r4_69874)), TX(11856), Value(r4_69874), TX(67), Value(r4_69874), TX(2757), Value(((-2.0) * r4_69874)), TX(11857)});
}
// P6 59620
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69907 = c[0]; 
return (G.DOM4_1923 ? ({ const Value t162813[] = {s2_69907}; construct(global(NM(274), SITE(101388)), t162813, uint32_t(1)); }) : s2_69907);
}
// function 59732
Value w11032(const Call& c) { (void)c;   const Value x_69943 = c.fn->held_()[0]; const Value k_69942 = c.fn->held_()[1]; const Value y_69944 = c.fn->held_()[2];  Value p_69945 = c[0]; 
return listed({add(x_69943, Value(((num(element(p_69945, 0.0)) - num(x_69943)) * num(k_69942)))), (less(element(p_69945, 1.0), Value(0.01), 0) ? element(p_69945, 1.0) : add(y_69944, Value(((num(element(p_69945, 1.0)) - num(y_69944)) * num(k_69942)))))});
}
// island 61220
Value w11126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70310 = c[0]; 
Value w_70311 = get(self, NM(4), SITE(101917));
for (Walk t163601(({ const Value t163602 = w_70311; ({ const Value t163603[] = {Value(((num(s2_70310) - num(get(G.STOP_1480, NM(123), SITE(101918)))) - 50.0)), add(add(s2_70310, get(G.STOP_1480, NM(123), SITE(101919))), Value(50.0))}; invoke(t163602, NM(100), SITE(101920), t163603, uint32_t(2)); }); })); t163601.next();) { Value i_70312 = t163601.now();
if ((equal(get(i_70312, NM(83), SITE(101921)), TX(54)) || equal(get(i_70312, NM(83), SITE(101922)), TX(55)))) {
{
double d_70313 = (num(s2_70310) - num(get(i_70312, NM(103), SITE(101923))));
if (less(Value(std::fabs(d_70313)), add(get(G.STOP_1480, NM(123), SITE(101924)), Value(45.0)), 1)) {
continue;
}
if (less(Value(std::fabs(d_70313)), add(get(G.STOP_1480, NM(123), SITE(101925)), Value(8.0)), 1)) {
return Value(G.ROOM3_1989);
}
double b_70314 = ({ double t163607 = ((((num(({ const Value t163604[] = {Value(d_70313)}; call(G.slip_1485, undefined, t163604, uint32_t(1)); })) * 7.4) - 1.75) - 0.15) - 1.9); (t163607 - num(get(({ const Value t163605 = w_70311; ({ const Value t163606[] = {s2_70310}; invoke(t163605, NM(497), SITE(101926), t163606, uint32_t(1)); }); }), NM(203), SITE(101927)))); });
return Value(((b_70314 > 2.1) ? b_70314 : 0.9));
}
}
}
return null;
}
// tarmac 61296
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value d_70352 = c[0]; 
return ({ const Value t163720[] = {d_70352, Value(({ double t163723 = G.SIDE4_2013; (t163723 * (1.0 - (0.54 * num(({ const Value t163721[] = {({ const Value t163722[] = {d_70352}; call(G.abs5_2004, undefined, t163722, uint32_t(1)); }), add(get(G.STOP_1480, NM(428), SITE(101991)), Value(6.0)), add(get(G.STOP_1480, NM(428), SITE(101992)), Value(40.0))}; call(G.ease_267, undefined, t163721, uint32_t(3)); }))))); }))}; call(G.edge3_2021, undefined, t163720, uint32_t(2)); });
}
// bring 63142
Value w11295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t165762 = c[0]; if (t165762.undef()) t165762 = Value(object()); Value o_70997 = t165762; 
Value i_70998 = get(self, NM(495), SITE(103351)); bool rest5_70999 = equal(({ Value t165764; t165764 = ({ const Value t165765 = i_70998; if (t165765.none()) goto L165763; get(t165765, NM(83), SITE(103352)); }); L165763: t165764; }), TX(55)); Value lane3_71000 = (rest5_70999 ? TX(1561) : ({ const Value t165766 = get(o_70997, NM(776), SITE(103353)); truthy(t165766) ? t165766 : TX(1561); })); Value land2_71001 = get(get(get(self, NM(4), SITE(103354)), NM(104), SITE(103355)), NM(827), SITE(103356));
if ((!truthy(i_70998) || less(lengthOf(get(self, NM(117), SITE(103357)), SITE(103358)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t165773 = equal(lane3_71000, TX(1387)); !t165773 ? Value(t165773) : ({ const Value t165772 = ({ const bool t165769 = (equal(get(self, NM(1498), SITE(103359)), TX(1561)) || equal(get(self, NM(1498), SITE(103360)), TX(1387))); t165769 ? Value(t165769) : ({ const Value t165767 = get(self, NM(117), SITE(103361)); ({ const Value t165768[] = {Value(function(w11296, "", 1, {}, 2))}; invoke(t165767, NM(73), SITE(103362), t165768, uint32_t(1)); }); }); }); truthy(t165772) ? t165772 : Value(less(lengthOf(({ const Value t165770 = get(self, NM(117), SITE(103363)); ({ const Value t165771[] = {Value(function(w11297, "", 1, {i_70998}, 2))}; invoke(t165770, NM(70), SITE(103364), t165771, uint32_t(1)); }); }), SITE(103365)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_71002 = ({ const Value t165786 = get(o_70997, NM(152), SITE(103366)); truthy(t165786) ? t165786 : element(({ const Value t165774[] = {({ const Value t165783 = ({ const Value t165782 = ({ const Value t165781 = ({ const Value t165780 = ({ Value t165776; t165776 = ({ const Value t165777 = get(get(self, NM(4), SITE(103367)), NM(104), SITE(103368)); const Value t165778 = get(t165777, NM(634), SITE(103369)); if (t165778.none()) goto L165775; ({ const Value t165779[] = {get(self, NM(4), SITE(103370)), get(i_70998, NM(103), SITE(103371))}; call(t165778, t165777, t165779, uint32_t(2)); }); }); L165775: t165776; }); !truthy(t165780) ? t165780 : get(land2_71001, NM(1863), SITE(103372)); }); truthy(t165781) ? t165781 : get(land2_71001, NM(1520), SITE(103373)); }); truthy(t165782) ? t165782 : G.KINDS6_2108; }); ({ const Value t165784[] = {Value(function(w11298, "", 1, {}, 2))}; invoke(t165783, NM(70), SITE(103374), t165784, uint32_t(1)); }); }), ({ const Value t165785 = self; invoke(t165785, NM(61), SITE(103375), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165774, uint32_t(2)); }), 0.0); }); Value sort2_71003 = (equal(k_71002, TX(175)) ? ({ const Value t165787[] = {get(self, NM(4), SITE(103376)), get(i_70998, NM(103), SITE(103377))}; call(G.tukAt_993, undefined, t165787, uint32_t(2)); }) : TX(2)); Value len3_71004 = get(f852(k_71002, sort2_71003), NM(85), SITE(103378)); Value p_71005 = (equal(lane3_71000, TX(1387)) ? made(SHAPE(1761), {Value((-1.0)), ({ Value t165789 = get(i_70998, NM(103), SITE(103379)); add(t165789, ({ const Value t165788 = get(o_70997, NM(7), SITE(103380)); !t165788.none() ? t165788 : Value((-3.0)); })); })}) : (truthy(get(o_70997, NM(761), SITE(103384))) ? ({ const Value t165794 = ({ const Value t165790 = self; ({ const Value t165791[] = {lane3_71000, len3_71004, Value(false)}; invoke(t165790, NM(3140), SITE(103381), t165791, uint32_t(3)); }); }); truthy(t165794) ? t165794 : ({ const Value t165792 = self; ({ const Value t165793[] = {lane3_71000, len3_71004, Value(true)}; invoke(t165792, NM(3140), SITE(103382), t165793, uint32_t(3)); }); }); }) : ({ const Value t165795 = self; ({ const Value t165796[] = {lane3_71000, len3_71004}; invoke(t165795, NM(3140), SITE(103383), t165796, uint32_t(2)); }); })));
if (!truthy(p_71005)) {
return null;
}
Value c2_71006 = get(land2_71001, NM(193), SITE(103385)); Value g_71007 = made(SHAPE(1762), {lane3_71000, (rest5_70999 ? TX(17) : element(G.HOME2_2111, lane3_71000)), element(G.YARD_2012, (rest5_70999 ? TX(17) : lane3_71000)), Value(0.0), get(p_71005, NM(1102), SITE(103386)), k_71002, sort2_71003, Value(1.0), len3_71004, get(p_71005, NM(1127), SITE(103387)), Value(({ double t165798 = ({ Value t165797 = get(i_70998, NM(103), SITE(103388)); (num(t165797) - num(get(G.STOP_1480, NM(123), SITE(103389)))); }); (t165798 - (truthy(get(o_70997, NM(1159), SITE(103390))) ? 20.0 : 60.0)); })), Value((truthy(get(o_70997, NM(1159), SITE(103391))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t165801 = get(o_70997, NM(193), SITE(103392)); truthy(t165801) ? t165801 : element(c2_71006, double(i32(({ Value t165800 = ({ const Value t165799 = self; invoke(t165799, NM(61), SITE(103393), nullptr, uint32_t(0)); }); (num(t165800) * num(lengthOf(c2_71006, SITE(103394)))); })) | i32(0.0))); }), ({ const Value t165802 = get(o_70997, NM(1145), SITE(103395)); truthy(t165802) ? t165802 : TX(2610); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165803 = self; invoke(t165803, NM(61), SITE(103396), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_70997, NM(761), SITE(103397)))), Value(1000000000.0), Value(!!truthy(get(o_70997, NM(1159), SITE(103398))))});
(void)({ const Value t165804 = get(g_71007, NM(715), SITE(103399)); set(g_71007, NM(428), t165804, SITE(103400)); t165804; });
Value L5_71008 = (equal(Value(kindOf(get(land2_71001, NM(1565), SITE(103404)))), TX(543)) ? ({ const Value t165805 = land2_71001; ({ const Value t165806[] = {k_71002, ({ const Value t165807 = get(self, NM(219), SITE(103401)); truthy(t165807) ? t165807 : made(SHAPE(479), {Value(0.0)}); })}; invoke(t165805, NM(1565), SITE(103402), t165806, uint32_t(2)); }); }) : ({ Value t165809; t165809 = ({ const Value t165810 = get(land2_71001, NM(1565), SITE(103403)); if (t165810.none()) goto L165808; element(t165810, k_71002); }); L165808: t165809; }));
if (truthy(({ const Value t165813 = L5_71008; !truthy(t165813) ? t165813 : Value(({ Value t165812 = ({ const Value t165811 = self; invoke(t165811, NM(61), SITE(103405), nullptr, uint32_t(0)); }); less(t165812, element(L5_71008, 1.0), 0); })); }))) {
(void)({ const Value t165816 = element(({ const Value t165814[] = {element(L5_71008, 0.0), ({ const Value t165815 = self; invoke(t165815, NM(61), SITE(103406), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165814, uint32_t(2)); }), 0.0); set(g_71007, NM(818), t165816, SITE(103407)); t165816; });
}
for (Walk t165817(get(self, NM(117), SITE(103408))); t165817.next();) { Value q2_71012 = t165817.now();
if (({ double t165820 = std::fabs(({ Value t165818 = get(q2_71012, NM(103), SITE(103409)); (num(t165818) - num(get(g_71007, NM(103), SITE(103410)))); })); (t165820 < ((num(({ Value t165819 = get(q2_71012, NM(85), SITE(103411)); add(t165819, get(g_71007, NM(85), SITE(103412))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t165821 = get(self, NM(117), SITE(103413)); ({ const Value t165822[] = {g_71007}; invoke(t165821, NM(2), SITE(103414), t165822, uint32_t(1)); }); });
return g_71007;
}
// function 63864
static Sleeper g11342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71207 = c.fn->held_()[0]; const Value eat_71208 = c.fn->held_()[1]; Value S44_71209 = c[0]; 
Value c2_71210 = ({ const Value t166549 = S44_71209; ({ const Value t166550[] = {TX(1613), get(S44_71209, NM(7), SITE(104142)), get(S44_71209, NM(493), SITE(104143)), ({ Obj* t166551 = object(3); t166551->put(NM(62), Value(1.6)); copyInto(t166551, get(o_71207, NM(1122), SITE(104144))); t166551->put(NM(39), ({ const Value t166560 = (({ Value t166556 = get(get(S44_71209, NM(1088), SITE(104151)), NM(81), SITE(104152)); equal(t166556, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t166552[] = {get(get(S44_71209, NM(1088), SITE(104145)), NM(4), SITE(104146)), get(get(S44_71209, NM(1088), SITE(104147)), NM(81), SITE(104148)), ({ Value t166554; t166554 = ({ const Value t166555 = get(o_71207, NM(1122), SITE(104149)); if (t166555.none()) goto L166553; get(t166555, NM(39), SITE(104150)); }); L166553: t166554; })}; call(G.wordAt_998, undefined, t166552, uint32_t(3)); })); !t166560.none() ? t166560 : ({ Value t166558; t166558 = ({ const Value t166559 = get(o_71207, NM(1122), SITE(104153)); if (t166559.none()) goto L166557; get(t166559, NM(39), SITE(104154)); }); L166557: t166558; }); })); Value{t166551}; })}; invoke(t166549, NM(411), SITE(104155), t166550, uint32_t(4)); }); }); Value a2_71211 = ({ const Value t166561 = S44_71209; ({ const Value t166562[] = {({ const Value t166563 = get(o_71207, NM(425), SITE(104156)); truthy(t166563) ? t166563 : TX(1161); }), TX(13), add(get(S44_71209, NM(493), SITE(104157)), Value(0.12))}; invoke(t166561, NM(1133), SITE(104158), t166562, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166564 = a2_71211; ({ const Value t166565[] = {Value((num(get(S44_71209, NM(7), SITE(104159))) - 0.3)), add(get(S44_71209, NM(493), SITE(104160)), Value(0.12))}; invoke(t166564, NM(1131), SITE(104161), t166565, uint32_t(2)); }); })});
(void)({ const double t166566 = 1.0; set(a2_71211, NM(370), Value(t166566), SITE(104162)); t166566; });
{ double i_71212 = 0.0;
for (; ({ double t166570 = i_71212; less(Value(t166570), ({ const Value t166568 = S44_71209; ({ const Value t166569[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166568, NM(1132), SITE(104163), t166569, uint32_t(3)); }); }), 0); }); (i_71212 = (i_71212 + 1.0))) {
{
Value b_71213 = ({ const Value t166571 = S44_71209; ({ const Value t166572[] = {({ const Value t166573 = get(o_71207, NM(1123), SITE(104164)); truthy(t166573) ? t166573 : TX(1131); }), TX(9)}; invoke(t166571, NM(1133), SITE(104165), t166572, uint32_t(2)); }); });
if (truthy(get(o_71207, NM(1117), SITE(104166)))) {
(void)({ const Value t166574 = S44_71209; ({ const Value t166575[] = {get(o_71207, NM(1117), SITE(104167)), ({ const Value t166576 = get(o_71207, NM(1118), SITE(104168)); truthy(t166576) ? t166576 : Value((-24.0)); }), c2_71210}; invoke(t166574, NM(1117), SITE(104169), t166575, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166577 = S44_71209; ({ const Value t166578[] = {({ const Value t166579 = b_71213; ({ const Value t166580[] = {add(get(S44_71209, NM(7), SITE(104170)), Value(1.5)), get(S44_71209, NM(493), SITE(104171))}; invoke(t166579, NM(1131), SITE(104172), t166580, uint32_t(2)); }); }), ({ const Value t166581 = a2_71211; ({ const Value t166582[] = {({ const Value t166583 = S44_71209; ({ const Value t166584[] = {TX(117), TX(1138), TX(1209), TX(1242)}; invoke(t166583, NM(1132), SITE(104173), t166584, uint32_t(4)); }); }), ({ const Value t166585 = S44_71209; ({ const Value t166586[] = {Value(4.0), Value(8.0)}; invoke(t166585, NM(126), SITE(104174), t166586, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t166581, NM(1135), SITE(104175), t166582, uint32_t(3)); }); })}; invoke(t166577, NM(292), SITE(104176), t166578, uint32_t(2)); }); })});
(void)({ const double t166587 = (-1.0); set(b_71213, NM(370), Value(t166587), SITE(104177)); t166587; });
(void)(co_await Each{({ const Value t166588 = b_71213; ({ const Value t166589[] = {TX(925), Value(1.4)}; invoke(t166588, NM(1135), SITE(104178), t166589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166590 = S44_71209; ({ const Value t166591[] = {({ const Value t166592 = a2_71211; ({ const Value t166593[] = {({ const Value t166594 = get(o_71207, NM(1292), SITE(104179)); truthy(t166594) ? t166594 : TX(117); }), ({ const Value t166595 = S44_71209; ({ const Value t166596[] = {Value(3.0), Value(6.0)}; invoke(t166595, NM(126), SITE(104180), t166596, uint32_t(2)); }); })}; invoke(t166592, NM(1135), SITE(104181), t166593, uint32_t(2)); }); }), ({ const Value t166597 = b_71213; ({ const Value t166598[] = {TX(499), ({ const Value t166599 = S44_71209; ({ const Value t166600[] = {Value(3.0), Value(5.0)}; invoke(t166599, NM(126), SITE(104182), t166600, uint32_t(2)); }); })}; invoke(t166597, NM(1135), SITE(104183), t166598, uint32_t(2)); }); })}; invoke(t166590, NM(292), SITE(104184), t166591, uint32_t(2)); }); })});
(void)({ const Value t166602 = ({ const Value t166601 = get(o_71207, NM(84), SITE(104185)); truthy(t166601) ? t166601 : TX(1279); }); set(b_71213, NM(84), t166602, SITE(104186)); t166602; });
if (truthy(get(o_71207, NM(512), SITE(104187)))) {
(void)({ const Value t166605 = ({ const Value t166603 = S44_71209; ({ const Value t166604[] = {get(o_71207, NM(512), SITE(104188))}; invoke(t166603, NM(1132), SITE(104189), t166604, uint32_t(1)); }); }); set(b_71213, NM(512), t166605, SITE(104190)); t166605; });
}
(void)(co_await Each{({ const Value t166606 = b_71213; ({ const Value t166607[] = {({ Value t166610 = get(S44_71209, NM(7), SITE(104191)); add(t166610, ({ const Value t166608 = S44_71209; ({ const Value t166609[] = {Value(2.0), Value(3.0)}; invoke(t166608, NM(126), SITE(104192), t166609, uint32_t(2)); }); })); }), get(S44_71209, NM(493), SITE(104193))}; invoke(t166606, NM(1131), SITE(104194), t166607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166611 = b_71213; ({ const Value t166612[] = {eat_71208, ({ const Value t166613 = S44_71209; ({ const Value t166614[] = {Value(6.0), Value(14.0)}; invoke(t166613, NM(126), SITE(104195), t166614, uint32_t(2)); }); })}; invoke(t166611, NM(1135), SITE(104196), t166612, uint32_t(2)); }); })});
if (truthy(({ const Value t166615 = S44_71209; ({ const Value t166616[] = {Value(0.35)}; invoke(t166615, NM(124), SITE(104197), t166616, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166617 = b_71213; ({ const Value t166618[] = {TX(1261), Value(1.6)}; invoke(t166617, NM(1135), SITE(104198), t166618, uint32_t(2)); }); })});
}
(void)({ const Value t166619 = ({ 0.0; undefined; }); set(b_71213, NM(84), t166619, SITE(104199)); t166619; });
(void)({ const Value t166620 = S44_71209; ({ const Value t166621[] = {({ const Value t166622 = b_71213; ({ const Value t166623[] = {Value(1.0)}; invoke(t166622, NM(143), SITE(104200), t166623, uint32_t(1)); }); })}; invoke(t166620, NM(453), SITE(104201), t166621, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t166624 = a2_71211; ({ const Value t166625[] = {TX(1209), Value(3.0)}; invoke(t166624, NM(1135), SITE(104202), t166625, uint32_t(2)); }); })});
(void)({ const bool t166626 = true; set(c2_71210, NM(1139), Value(t166626), SITE(104203)); t166626; });
(void)(co_await Each{({ const Value t166627 = a2_71211; ({ const Value t166628[] = {Value((-1.0))}; invoke(t166627, NM(143), SITE(104204), t166628, uint32_t(1)); }); })});
co_return undefined;
}
Value w11342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63971
Value w11355(const Call& c) { (void)c;   const Value S44_71241 = c.fn->held_()[0]; const Value X_71246 = c.fn->held_()[1];  Value a2_71250 = c[0]; Value i_71251 = c[1]; 
return ({ const Value t166863 = a2_71250; ({ const Value t166864[] = {({ Value t166865 = get(S44_71241, NM(7), SITE(104369)); add(t166865, element(X_71246, i_71251)); }), ({ Value t166866 = get(S44_71241, NM(493), SITE(104370)); add(t166866, Value((less(i_71251, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t166863, NM(1131), SITE(104371), t166864, uint32_t(2)); }); });
}
// group2 63997
Value w11362(const Call& c) { (void)c;     Value S44_71262 = c[0]; Value who3_71263 = c[1]; Value n3_71264 = c[2]; Value t166889 = c[3]; if (t166889.undef()) t166889 = TX(13); Value from4_71265 = t166889; Value t166890 = c[4]; if (t166890.undef()) t166890 = Value(0.9); Value gap3_71266 = t166890; 
return ({ const Value t166891 = global(NM(122), SITE(104388)); ({ const Value t166892[] = {made(SHAPE(6), {n3_71264}), Value(function(w11363, "", 2, {S44_71262, who3_71263, from4_71265, gap3_71266}, 2))}; invoke(t166891, NM(123), SITE(104389), t166892, uint32_t(2)); }); });
}
// seats2 66469
Value w11369(const Call& c) { Globals& G = *now_; (void)c;     Value T6_71284 = c[0]; 
return listed({listed({Value(({ Value t166935 = get(T6_71284, NM(7), SITE(104426)); (num(t166935) - G.SEAT2_2117); })), Value((G.TZ_2118 - 0.04)), Value(1.0)}), listed({({ Value t166936 = get(T6_71284, NM(7), SITE(104427)); add(t166936, Value(G.SEAT2_2117)); }), Value((G.TZ_2118 - 0.04)), Value((-1.0))}), listed({Value((({ Value t166937 = get(T6_71284, NM(7), SITE(104428)); (num(t166937) - G.SEAT2_2117); }) - 0.16)), Value((G.TZ_2118 + 0.42)), Value(1.0)}), listed({add(({ Value t166938 = get(T6_71284, NM(7), SITE(104429)); add(t166938, Value(G.SEAT2_2117)); }), Value(0.16)), Value((G.TZ_2118 + 0.42)), Value((-1.0))})});
}
// function 68428
Value w11428(const Call& c) { (void)c;   const Value p_71454 = c.fn->held_()[0];  Value a2_71455 = c[0]; 
return ({ const Value t168076 = a2_71455; ({ const Value t168077[] = {p_71454, Value(3.3), made(SHAPE(273), {Value(1.0)})}; invoke(t168076, NM(1135), SITE(105255), t168077, uint32_t(3)); }); });
}
// function 68648
Value w11452(const Call& c) { (void)c;   const Value S44_71511 = c.fn->held_()[0];  Value b_71526 = c[0]; 
return ({ const Value t168550 = Value(function(w11453, "", 0, {b_71526, S44_71511}, 0)); call(t168550, undefined, nullptr, uint32_t(0)); });
}
// go 69638
static Sleeper g11499(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71653 = c[0]; Value z_71654 = c[1]; Value t169208 = c[2]; if (t169208.undef()) t169208 = Value(object()); Value o_71655 = t169208; 
if (({ Value t169209 = z_71654; equal(t169209, ({ 0.0; undefined; })); })) {
{
(void)(z_71654 = get(self, NM(493), SITE(106053)));
if (truthy(({ const Value t169211 = get(self, NM(664), SITE(106054)); !truthy(t169211) ? t169211 : Value(({ Value t169210 = get(o_71655, NM(664), SITE(106055)); equal(t169210, ({ 0.0; undefined; })); })); }))) {
(void)(o_71655 = ({ Obj* t169212 = object(2); copyInto(t169212, o_71655); t169212->put(NM(664), Value(true)); Value{t169212}; }));
}
}
}
double v_71656 = ({ Value t169216 = ({ const Value t169214 = get(o_71655, NM(1114), SITE(106056)); truthy(t169214) ? t169214 : (truthy(get(o_71655, NM(617), SITE(106058))) ? Value(3.6) : ({ const Value t169213 = get(self, NM(1158), SITE(106057)); truthy(t169213) ? t169213 : Value(1.25); })); }); (num(t169216) * (truthy(({ const Value t169215 = get(self, NM(152), SITE(106059)); !truthy(t169215) ? t169215 : Value(less(get(self, NM(152), SITE(106060)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_71655, NM(400), SITE(106061)))) {
(void)({ const bool t169217 = true; set(self, NM(400), Value(t169217), SITE(106062)); t169217; });
}
Value mine7_71657 = ({ const Value t169218 = Value(object()); set(self, NM(3004), t169218, SITE(106063)); t169218; });
(void)({ const Value t169219 = listed({x_71653, z_71654}); set(self, NM(792), t169219, SITE(106064)); t169219; });
Value L5_71658 = get(get(self, NM(846), SITE(106065)), NM(1088), SITE(106066));
if (((({ Value t169220 = get(self, NM(474), SITE(106067)); equal(t169220, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(664), SITE(106068)))) && !truthy(get(self, NM(1147), SITE(106069))))) {
{
if ((({ Value t169221 = get(self, NM(7), SITE(106070)); less(t169221, Value((num(element(get(L5_71658, NM(603), SITE(106071)), 0.0)) - 0.5)), 0); }) || ({ Value t169222 = get(self, NM(7), SITE(106072)); less(t169222, add(element(get(L5_71658, NM(603), SITE(106073)), 1.0), Value(0.5)), 1); }))) {
{ double n3_71661 = 0.0;
for (; truthy(({ const bool t169228 = (n3_71661 < 12.0); !t169228 ? Value(t169228) : ({ const Value t169227 = ({ const Value t169224 = get(get(self, NM(846), SITE(106074)), NM(117), SITE(106075)); ({ const Value t169225[] = {Value(function(w11500, "", 1, {self}, 2))}; invoke(t169224, NM(73), SITE(106076), t169225, uint32_t(1)); }); }); truthy(t169227) ? t169227 : ({ const Value t169226[] = {L5_71658, self, get(self, NM(7), SITE(106077)), get(self, NM(493), SITE(106078)), made(SHAPE(1773), {Value(false)})}; call(G.touch_7543, undefined, t169226, uint32_t(5)); }); }); })); (n3_71661 = (n3_71661 + 1.0))) {
(void)({ const Value t169229 = self; const Value t169231 = get(t169229, NM(7), SITE(106079)); const Value t169232 = add(t169231, Value(((({ Value t169233 = get(self, NM(7), SITE(106080)); less(t169233, element(get(L5_71658, NM(603), SITE(106081)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t169229, NM(7), t169232, SITE(106082)); t169232; });
} }
}
}
}
Value W9_71659 = ({ const Value t169234 = L5_71658; ({ const Value t169235[] = {get(self, NM(7), SITE(106083)), get(self, NM(493), SITE(106084)), x_71653, z_71654, self, get(o_71655, NM(664), SITE(106085))}; invoke(t169234, NM(474), SITE(106086), t169235, uint32_t(6)); }); }); double last4_71660 = (num(lengthOf(W9_71659, SITE(106087))) - 1.0);
{ double n3_71663 = 0.0;
for (; (n3_71663 <= last4_71660); (n3_71663 = (n3_71663 + 1.0))) {
{
const Value t169237 = listOf(element(W9_71659, n3_71663)); Value X_71664 = element(t169237, 0.0); Value Y_71665 = element(t169237, 1.0); Value into2_71666 = element(t169237, 2.0); bool seen4_71667 = false; Value best2_71668 = Value(1000000000.0); Value slow5_71669 = Value(0.0); double free4_71670 = 0.0; double tries_71671 = 0.0;
if (truthy(({ const bool t169239 = ({ bool t169238 = !!truthy(into2_71666); !(t169238 == !!truthy(get(self, NM(664), SITE(106088)))); }); !t169239 ? Value(t169239) : get(get(self, NM(1088), SITE(106089)), NM(1130), SITE(106090)); }))) {
{
(void)(co_await Each{({ const Value t169240 = self; ({ const Value t169241[] = {Value(!!truthy(into2_71666))}; invoke(t169240, NM(2019), SITE(106091), t169241, uint32_t(1)); }); })});
if (!equal(get(self, NM(3004), SITE(106092)), mine7_71657)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(3004), SITE(106093)), mine7_71657)) {
co_return undefined;
}
double dx_71672 = ({ Value t169243 = X_71664; (num(t169243) - num(get(self, NM(7), SITE(106094)))); }); double dz_71673 = ({ Value t169244 = Y_71665; (num(t169244) - num(get(self, NM(493), SITE(106095)))); }); Value d_71674 = ({ const Value t169245[] = {Value(dx_71672), Value(dz_71673)}; call(G.hypot5_2203, undefined, t169245, uint32_t(2)); });
if ((((((((n3_71663 == last4_71660) && !truthy(into2_71666)) && !truthy(get(self, NM(664), SITE(106096)))) && !seen4_71667) && less(d_71674, Value(1.6), 0)) && !truthy(get(o_71655, NM(3148), SITE(106097)))) && !equal(get(self, NM(83), SITE(106098)), TX(1083)))) {
{
(void)(seen4_71667 = true);
(void)({ const Value t169246 = ({ Value t169248 = X_71664; f1921(L5_71658, self, t169248, Y_71665, undefined); }); const Value t169247 = listOf(t169246); X_71664 = element(t169247, 0.0); Y_71665 = element(t169247, 1.0); t169246; });
continue;
}
}
if (less(d_71674, Value((((((n3_71663 < last4_71660) && !truthy(into2_71666)) && !truthy(get(self, NM(664), SITE(106099)))) && !truthy(element(element(W9_71659, (n3_71663 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t169249 = !!truthy(into2_71666); set(self, NM(664), Value(t169249), SITE(106100)); t169249; });
break;
}
}
Value dt_71675 = (co_await Rest{undefined}); Value q2_71676 = ({ const Value t169250[] = {d_71674, Value((v_71656 * num(dt_71675)))}; call(G.min9_2200, undefined, t169250, uint32_t(2)); });
if (less(get(self, NM(2969), SITE(106101)), Value(0.0), 1)) {
{
(void)({ const Value t169251 = self; const Value t169253 = get(t169251, NM(2969), SITE(106102)); const double t169254 = (num(t169253) - num(dt_71675)); set(t169251, NM(2969), Value(t169254), SITE(106103)); t169254; });
continue;
}
}
Value ux_71677 = Value((dx_71672 / num(d_71674))); Value uz_71678 = Value((dz_71673 / num(d_71674)));
if ((!truthy(get(self, NM(664), SITE(106104))) && !truthy(into2_71666))) {
{
if (less(d_71674, Value((num(best2_71668) - 0.25)), 0)) {
{
(void)(best2_71668 = d_71674);
(void)(slow5_71669 = Value(0.0));
}
} else {
(void)(slow5_71669 = add(slow5_71669, dt_71675));
}
if (less(slow5_71669, Value(11.0), 1)) {
{
(void)(free4_71670 = 1.6);
(void)(slow5_71669 = Value(0.0));
(tries_71671 = (tries_71671 + 1.0));
}
}
(void)(free4_71670 = ({ double t169255 = free4_71670; (t169255 - (num(dt_71675) * v_71656)); }));
Value to2_71679 = (truthy(get(L5_71658, NM(687), SITE(106105))) ? listed({ux_71677, uz_71678}) : ((free4_71670 > 0.0) ? ({ const Value t169258 = ({ const bool t169257 = (tries_71671 < 3.0); !t169257 ? Value(t169257) : ({ const Value t169256[] = {L5_71658, self, X_71664, Y_71665, made(SHAPE(119), {Value(v_71656)}), made(SHAPE(1774), {Value(true)})}; call(G.ahead_7545, undefined, t169256, uint32_t(6)); }); }); truthy(t169258) ? t169258 : listed({ux_71677, uz_71678}); }) : ({ const Value t169259[] = {L5_71658, self, X_71664, Y_71665, made(SHAPE(119), {Value(v_71656)}), made(SHAPE(1775), {Value((less(slow5_71669, Value(9.0), 1) ? 0.3 : (less(slow5_71669, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_7545, undefined, t169259, uint32_t(6)); })));
if (!truthy(to2_71679)) {
{
(void)({ const Value t169260 = self; invoke(t169260, NM(780), SITE(106106), nullptr, uint32_t(0)); });
(void)({ const Value t169261 = null; set(self, NM(1194), t169261, SITE(106107)); t169261; });
continue;
}
}
(void)({ const Value t169262 = to2_71679; const Value t169263 = listOf(t169262); ux_71677 = element(t169263, 0.0); uz_71678 = element(t169263, 1.0); t169262; });
Value nx_71680 = ({ Value t169265 = get(self, NM(7), SITE(106108)); add(t169265, Value(({ Value t169264 = ux_71677; (num(t169264) * num(add(q2_71676, Value(0.15)))); }))); }); Value nz_71681 = ({ Value t169267 = get(self, NM(493), SITE(106109)); add(t169267, Value(({ Value t169266 = uz_71678; (num(t169266) * num(add(q2_71676, Value(0.15)))); }))); }); Value g_71682 = ({ const Value t169277 = ({ const Value t169268 = L5_71658; ({ const Value t169269[] = {nx_71680, nz_71681, get(self, NM(7), SITE(106110)), get(self, NM(493), SITE(106111))}; invoke(t169268, NM(1151), SITE(106112), t169269, uint32_t(4)); }); }); truthy(t169277) ? t169277 : ({ const bool t169276 = (!truthy(({ const Value t169270 = L5_71658; ({ const Value t169271[] = {x_71653, z_71654}; invoke(t169270, NM(1192), SITE(106113), t169271, uint32_t(2)); }); })) && !truthy(({ const Value t169272 = L5_71658; ({ const Value t169273[] = {get(self, NM(7), SITE(106114)), get(self, NM(493), SITE(106115))}; invoke(t169272, NM(1192), SITE(106116), t169273, uint32_t(2)); }); }))); !t169276 ? Value(t169276) : ({ const Value t169274 = L5_71658; ({ const Value t169275[] = {nx_71680, nz_71681}; invoke(t169274, NM(1192), SITE(106117), t169275, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t169283 = g_71682; !truthy(t169283) ? t169283 : Value(({ Value t169282 = ({ const Value t169279 = add(({ const Value t169278 = get(self, NM(1572), SITE(106118)); truthy(t169278) ? t169278 : Value(0.0); }), dt_71675); set(self, NM(1572), t169279, SITE(106119)); t169279; }); less(t169282, Value((truthy(({ const Value t169281 = get(g_71682, NM(85), SITE(106120)); !truthy(t169281) ? t169281 : ({ const Value t169280 = get(g_71682, NM(1139), SITE(106121)); truthy(t169280) ? t169280 : Value(less(get(g_71682, NM(174), SITE(106122)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t169284 = self; invoke(t169284, NM(780), SITE(106123), nullptr, uint32_t(0)); });
(void)(slow5_71669 = Value(0.0));
if (truthy(({ const bool t169289 = less(get(g_71682, NM(296), SITE(106124)), Value(0.1), 1); t169289 ? Value(t169289) : ({ const Value t169288 = ({ const Value t169286 = get(g_71682, NM(85), SITE(106125)); !truthy(t169286) ? t169286 : ({ const Value t169285 = get(g_71682, NM(1139), SITE(106126)); truthy(t169285) ? t169285 : Value(less(get(g_71682, NM(174), SITE(106127)), Value(0.0), 0)); }); }); !truthy(t169288) ? t169288 : Value(less(({ const Value t169287 = get(self, NM(1760), SITE(106128)); truthy(t169287) ? t169287 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t169291 = add(({ const Value t169290 = get(self, NM(1760), SITE(106129)); truthy(t169290) ? t169290 : Value(0.0); }), Value(1.0)); set(self, NM(1760), t169291, SITE(106130)); t169291; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t169292 = self; ({ const Value t169293[] = {x_71653, z_71654, o_71655}; invoke(t169292, NM(1131), SITE(106131), t169293, uint32_t(3)); }); })});
(void)({ const double t169294 = 0.0; set(self, NM(1760), Value(t169294), SITE(106132)); t169294; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t169298 = ({ const Value t169295[] = {Value(0.0), Value(({ Value t169297 = ({ const Value t169296 = get(self, NM(1572), SITE(106133)); truthy(t169296) ? t169296 : Value(0.0); }); (num(t169297) - (num(dt_71675) * 0.5)); }))}; call(G.max9_2201, undefined, t169295, uint32_t(2)); }); set(self, NM(1572), t169298, SITE(106134)); t169298; });
(void)({ const Value t169299 = self; const Value t169301 = get(t169299, NM(7), SITE(106135)); const Value t169302 = add(t169301, Value((num(ux_71677) * num(q2_71676)))); set(t169299, NM(7), t169302, SITE(106136)); t169302; });
(void)({ const Value t169303 = self; const Value t169305 = get(t169303, NM(493), SITE(106137)); const Value t169306 = add(t169305, Value((num(uz_71678) * num(q2_71676)))); set(t169303, NM(493), t169306, SITE(106138)); t169306; });
if ((less(({ const Value t169307[] = {ux_71677}; call(G.abs8_2202, undefined, t169307, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t169308[] = {Value(dx_71672)}; call(G.abs8_2202, undefined, t169308, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t169309 = (less(ux_71677, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169309), SITE(106139)); t169309; });
}
(void)({ const Value t169310 = listed({Value((num(ux_71677) * v_71656)), Value((num(uz_71678) * v_71656))}); set(self, NM(1194), t169310, SITE(106140)); t169310; });
(void)({ const Value t169311 = self; ({ const Value t169312[] = {q2_71676, Value(v_71656)}; invoke(t169311, NM(1878), SITE(106141), t169312, uint32_t(2)); }); });
if (truthy(({ Value t169314; t169314 = ({ const Value t169315 = o_71655; const Value t169316 = get(t169315, NM(1154), SITE(106142)); if (t169316.none()) goto L169313; call(t169316, t169315, nullptr, uint32_t(0)); }); L169313: t169314; }))) {
{
(void)({ const Value t169317 = self; invoke(t169317, NM(780), SITE(106143), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t169318 = self; invoke(t169318, NM(780), SITE(106144), nullptr, uint32_t(0)); });
(void)({ const bool t169319 = false; set(self, NM(400), Value(t169319), SITE(106145)); t169319; });
co_return undefined;
}
Value w11499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// block 70562
Value w11626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72077 = c[0]; Value z_72078 = c[1]; Value x02_72079 = c[2]; Value z0_72080 = c[3]; 
if (truthy(({ const Value t170625 = ({ const Value t170622 = get(self, NM(374), SITE(107391)); !truthy(t170622) ? t170622 : ({ const Value t170620 = self; ({ const Value t170621[] = {x_72077, z_72078}; invoke(t170620, NM(3161), SITE(107392), t170621, uint32_t(2)); }); }); }); !truthy(t170625) ? t170625 : Value(!truthy(({ const Value t170623 = self; ({ const Value t170624[] = {x02_72079, z0_72080}; invoke(t170623, NM(3161), SITE(107393), t170624, uint32_t(2)); }); }))); }))) {
return made(SHAPE(119), {({ const Value t170626[] = {get(self, NM(374), SITE(107394))}; call(G.abs8_2202, undefined, t170626, uint32_t(1)); })});
}
Value P15_72081 = get(get(self, NM(1140), SITE(107395)), NM(103), SITE(107396));
for (Walk t170627(get(get(self, NM(1520), SITE(107397)), NM(117), SITE(107398))); t170627.next();) { Value g_72086 = t170627.now();
{
Value l_72087 = ({ const Value t170634 = ({ Value t170629; t170629 = ({ const Value t170630 = get(g_72086, NM(639), SITE(107399)); if (t170630.none()) goto L170628; get(t170630, NM(117), SITE(107400)); }); L170628: t170629; }); truthy(t170634) ? t170634 : ({ Value t170632; t170632 = ({ const Value t170633 = get(g_72086, NM(1517), SITE(107401)); if (t170633.none()) goto L170631; get(t170633, NM(117), SITE(107402)); }); L170631: t170632; }); });
if (truthy(l_72087)) {
{

if (truthy(({ const Value t170635 = f11628(x_72077, z_72078, l_72087, P15_72081); !truthy(t170635) ? t170635 : Value(!truthy(f11628(x02_72079, z0_72080, l_72087, P15_72081))); }))) {
return g_72086;
}
}
}
}
}
for (Walk t170636(get(get(self, NM(1520), SITE(107403)), NM(117), SITE(107404))); t170636.next();) { Value g_72094 = t170636.now();
{
Value b_72095 = get(g_72094, NM(476), SITE(107405));
if ((!truthy(b_72095) || (less(({ const Value t170637[] = {get(g_72094, NM(296), SITE(107406))}; call(G.abs8_2202, undefined, t170637, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_72094, NM(847), SITE(107407)))))) {
continue;
}
Value n3_72097 = f11630(x_72077, z_72078, P15_72081, b_72095);
if ((less(n3_72097, Value(0.3), 0) && less(n3_72097, Value((num(f11630(x02_72079, z0_72080, P15_72081, b_72095)) - 0.0001)), 0))) {
return g_72094;
}
}
}
for (Walk t170638(get(get(self, NM(1520), SITE(107408)), NM(117), SITE(107409))); t170638.next();) { Value g_72102 = t170638.now();
if (truthy(({ const Value t170649 = f11627(g_72102, x_72077, z_72078, P15_72081); !truthy(t170649) ? t170649 : ({ const bool t170648 = !truthy(f11627(g_72102, x02_72079, z0_72080, P15_72081)); t170648 ? Value(t170648) : ({ const Value t170647 = ({ const Value t170639 = get(g_72102, NM(1139), SITE(107410)); truthy(t170639) ? t170639 : Value(less(get(g_72102, NM(174), SITE(107411)), Value(0.0), 0)); }); !truthy(t170647) ? t170647 : Value(({ Value t170646 = ({ const Value t170640[] = {Value(({ Value t170641 = add(x_72077, P15_72081); (num(t170641) - num(get(g_72102, NM(103), SITE(107412)))); })), Value((({ double t170642 = (30.0 - num(z_72078)); (t170642 - num(get(g_72102, NM(442), SITE(107413)))); }) * 2.0))}; call(G.hypot5_2203, undefined, t170640, uint32_t(2)); }); less(t170646, ({ const Value t170643[] = {Value(({ Value t170644 = add(x02_72079, P15_72081); (num(t170644) - num(get(g_72102, NM(103), SITE(107414)))); })), Value((({ double t170645 = (30.0 - num(z0_72080)); (t170645 - num(get(g_72102, NM(442), SITE(107415)))); }) * 2.0))}; call(G.hypot5_2203, undefined, t170643, uint32_t(2)); }), 0); })); }); }); }))) {
return g_72102;
}
}
return null;
}
// tins 72829
Value w11858(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_2464;
}
// st 73471
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73603 = c[0]; Value ph_73604 = c[1]; 
Value s0_73605 = ({ const Value t173402[] = {s2_73603, Value(7.0)}; call(G.hash_268, undefined, t173402, uint32_t(2)); }); Value s1_73606 = ({ const Value t173403[] = {s2_73603, Value(8.0)}; call(G.hash_268, undefined, t173403, uint32_t(2)); });
return Value(function(w11921, "", 3, {s0_73605, s1_73606, ph_73604}, 2));
}
// rise 74339
Value w11964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73844 = c[0]; Value now4_73845 = c[1]; 
if (!truthy(get(q2_73844, NM(129), SITE(109306)))) {
return Value(0.0);
}
if (({ Value t173915 = get(q2_73844, NM(3179), SITE(109307)); equal(t173915, get(q2_73844, NM(655), SITE(109308))); })) {
return ({ const Value t173916[] = {Value(({ double t173918 = ({ Value t173917 = get(self, NM(502), SITE(109309)); (num(t173917) - num(get(q2_73844, NM(123), SITE(109310)))); }); (t173918 / num(get(get(q2_73844, NM(1057), SITE(109311)), NM(597), SITE(109312)))); }))}; call(G.clamp4_264, undefined, t173916, uint32_t(1)); });
}
Value to2_73846 = (({ Value t173924 = get(q2_73844, NM(3179), SITE(109318)); less(t173924, Value(G.FORMS3_2343), 1); }) ? ({ const Value t173919[] = {get(q2_73844, NM(456), SITE(109313))}; call(G.clamp4_264, undefined, t173919, uint32_t(1)); }) : ({ const Value t173920[] = {Value(({ double t173923 = ({ Value t173921 = get(q2_73844, NM(428), SITE(109314)); (num(t173921) - num(get(q2_73844, NM(655), SITE(109315)))); }); (t173923 / ({ Value t173922 = get(q2_73844, NM(3179), SITE(109316)); (num(t173922) - num(get(q2_73844, NM(655), SITE(109317)))); })); }))}; call(G.clamp4_264, undefined, t173920, uint32_t(1)); }));
return (truthy(now4_73845) ? to2_73846 : Value(Jmin(num(to2_73846), num(({ Value t173927 = get(q2_73844, NM(125), SITE(109319)); add(t173927, Value((num(({ const Value t173925[] = {Value(({ Value t173926 = get(self, NM(502), SITE(109320)); (num(t173926) - num(get(q2_73844, NM(3181), SITE(109321)))); })), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t173925, uint32_t(3)); })) * 0.12))); })))));
}
// hat 75930
Value w12054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74290 = c[0]; Value e_74291 = c[1]; Value c2_74292 = c[2]; Value P15_74293 = c[3]; Value t_74294 = c[4]; 
(void)({ const Value t175537 = c2_74292; ({ const Value t175538[] = {Value(0.0), Value(0.16)}; invoke(t175537, NM(187), SITE(110869), t175538, uint32_t(2)); }); });
(void)({ const Value t175539 = c2_74292; ({ const Value t175540[] = {Value(({ double t175541 = ((-num(t_74294)) * 7.0); (t175541 * Jsign(num(get(e_74291, NM(3223), SITE(110870))))); }))}; invoke(t175539, NM(279), SITE(110871), t175540, uint32_t(1)); }); });
(void)({ const Value t175543 = ({ const Value t175542[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_74293, undefined, t175542, uint32_t(1)); }); set(c2_74292, NM(27), t175543, SITE(110872)); t175543; });
(void)({ const Value t175544 = c2_74292; invoke(t175544, NM(119), SITE(110873), nullptr, uint32_t(0)); });
(void)({ const Value t175545 = c2_74292; ({ const Value t175546[] = {Value((-0.25)), Value((-0.05))}; invoke(t175545, NM(326), SITE(110874), t175546, uint32_t(2)); }); });
(void)({ const Value t175547 = c2_74292; ({ const Value t175548[] = {Value(0.25), Value((-0.05))}; invoke(t175547, NM(276), SITE(110875), t175548, uint32_t(2)); }); });
(void)({ const Value t175549 = c2_74292; ({ const Value t175550[] = {Value(0.13), Value((-0.02))}; invoke(t175549, NM(276), SITE(110876), t175550, uint32_t(2)); }); });
(void)({ const Value t175551 = c2_74292; ({ const Value t175552[] = {Value(0.1), Value(0.15)}; invoke(t175551, NM(276), SITE(110877), t175552, uint32_t(2)); }); });
(void)({ const Value t175553 = c2_74292; ({ const Value t175554[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t175553, NM(327), SITE(110878), t175554, uint32_t(4)); }); });
(void)({ const Value t175555 = c2_74292; ({ const Value t175556[] = {Value((-0.13)), Value((-0.02))}; invoke(t175555, NM(276), SITE(110879), t175556, uint32_t(2)); }); });
(void)({ const Value t175557 = c2_74292; invoke(t175557, NM(277), SITE(110880), nullptr, uint32_t(0)); });
(void)({ const Value t175558 = c2_74292; invoke(t175558, NM(204), SITE(110881), nullptr, uint32_t(0)); });
(void)({ const Value t175559 = c2_74292; invoke(t175559, NM(291), SITE(110882), nullptr, uint32_t(0)); });
return undefined;
}
// side8 76671
Value f12113(double d_74615, double k_74616, Value hs_74601, double m3_74588, Value K2_74578, Value q2_74579, Value time_74585, Value z_74587, double slim4_74594, double H7_74590, double tip2_74593, Value G23_74589) { if (missing(k_74616)) k_74616 = 1.0; 
return ({ const Value t176749 = hs_74601; ({ const Value t176750[] = {Value(function(w12114, "", 1, {Value(d_74615), Value(k_74616), Value(m3_74588), K2_74578, q2_74579, time_74585, z_74587, Value(slim4_74594), Value(H7_74590), Value(tip2_74593), G23_74589}, 2))}; invoke(t176749, NM(16), SITE(111778), t176750, uint32_t(1)); }); });
}
// basket 78422
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value p_75867 = c[0]; Value t179173 = c[1]; if (t179173.undef()) t179173 = Value(object()); Value s2_75868 = t179173; 
(void)({ const Value t179174 = p_75867; ({ const Value t179175[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t179174, NM(239), SITE(113622), t179175, uint32_t(3)); }); });
(void)({ const Value t179176 = p_75867; ({ const Value t179177[] = {TX(12182), ({ const Value t179178 = p_75867; ({ const Value t179179[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(12183)}), listed({Value(1.0), TX(12184)})}; invoke(t179178, NM(127), SITE(113623), t179179, uint32_t(6)); }); })}; invoke(t179176, NM(550), SITE(113624), t179177, uint32_t(2)); }); });
{ double n3_75869 = 0.0;
for (; (n3_75869 < 9.0); (n3_75869 = (n3_75869 + 1.0))) {
(void)({ const Value t179181 = p_75867; ({ const Value t179182[] = {listed({listed({Value((0.06 + (n3_75869 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_75869 * 0.078))), Value(0.15)})}), TX(12185), Value(0.01)}; invoke(t179181, NM(117), SITE(113625), t179182, uint32_t(3)); }); });
} }
(void)({ const Value t179183 = p_75867; ({ const Value t179184[] = {TX(12186), TX(12187), Value(0.0)}; invoke(t179183, NM(550), SITE(113626), t179184, uint32_t(3)); }); });
if (truthy(get(s2_75868, NM(476), SITE(113627)))) {
{
(void)({ const Value t179185 = p_75867; ({ const Value t179186[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_2420, Value(0.025)}; invoke(t179185, NM(117), SITE(113628), t179186, uint32_t(3)); }); });
(void)({ const Value t179187 = p_75867; ({ const Value t179188[] = {Value(0.68), Value(0.66), Value(function(w12266, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t179187, NM(664), SITE(113629), t179188, uint32_t(4)); }); });
(void)({ const Value t179189 = p_75867; ({ const Value t179190[] = {TX(12188), Value(0.68), Value(0.665), Value(0.085), TX(12189)}; invoke(t179189, NM(174), SITE(113630), t179190, uint32_t(5)); }); });
(void)({ const Value t179191 = p_75867; ({ const Value t179192[] = {TX(4162), Value(0.68), Value(0.575), Value(0.085), TX(12189)}; invoke(t179191, NM(174), SITE(113631), t179192, uint32_t(5)); }); });
}
}
if (truthy(get(s2_75868, NM(653), SITE(113632)))) {
{
(void)({ const Value t179193 = p_75867; ({ const Value t179194[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_2420, Value(0.025)}; invoke(t179193, NM(117), SITE(113633), t179194, uint32_t(3)); }); });
(void)({ const Value t179195 = p_75867; ({ const Value t179196[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(12129)}; invoke(t179195, NM(61), SITE(113634), t179196, uint32_t(5)); }); });
(void)({ const Value t179197 = p_75867; ({ const Value t179198[] = {element(get(s2_75868, NM(653), SITE(113635)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3995)}; invoke(t179197, NM(174), SITE(113636), t179198, uint32_t(5)); }); });
(void)({ const Value t179199 = p_75867; ({ const Value t179200[] = {element(get(s2_75868, NM(653), SITE(113637)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4309)}; invoke(t179199, NM(174), SITE(113638), t179200, uint32_t(5)); }); });
}
}
return undefined;
}
// mixc_ 79869
Value w12416(const Call& c) { (void)c;     Value K2_76504 = c[0]; Value q2_76505 = c[1]; Value t_76506 = c[2]; 
return ({ const Value t180450 = K2_76504; ({ const Value t180451[] = {({ const Value t180452 = K2_76504; ({ const Value t180453[] = {({ const Value t180454 = get(K2_76504, NM(207), SITE(114446)); ({ const Value t180455[] = {q2_76505}; invoke(t180454, NM(193), SITE(114447), t180455, uint32_t(1)); }); }), Value(0.3)}; invoke(t180452, NM(584), SITE(114448), t180453, uint32_t(2)); }); }), get(get(K2_76504, NM(207), SITE(114449)), NM(49), SITE(114450)), t_76506}; invoke(t180450, NM(556), SITE(114451), t180451, uint32_t(3)); }); });
}
// fivetowers 87402
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77501 = c[0]; Value i_77502 = c[1]; Value T6_77503 = c[2]; 
Value g_77504 = ({ const Value t182618 = K2_77501; ({ const Value t182619[] = {Value(0.42), get(T6_77503, NM(302), SITE(115704)), Value(2.2)}; invoke(t182618, NM(34), SITE(115705), t182619, uint32_t(3)); }); }); Value P15_77505 = f477(K2_77501, T6_77503, made(SHAPE(1567), {g_77504, Value((less(({ const Value t182620 = T6_77503; ({ const Value t182621[] = {Value(1.0)}; invoke(t182620, NM(61), SITE(115706), t182621, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182622[] = {K2_77501, P15_77505, Value(190.0), Value(24.0), get(i_77502, NM(492), SITE(115707))}; call(G.scree_2720, undefined, t182622, uint32_t(5)); });
for (Walk t182623(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t182623.next();) { const Value t182624 = listOf(t182623.now()); Value a2_77506 = element(t182624, 0.0); Value w_77507 = element(t182624, 1.0); Value h4_77508 = element(t182624, 2.0);
(void)({ const Value t182625[] = {K2_77501, P15_77505, a2_77506, Value((num(w_77507) * (0.9 + (0.3 * num(({ const Value t182626 = T6_77503; ({ const Value t182627[] = {Value(4.0), a2_77506}; invoke(t182626, NM(61), SITE(115708), t182627, uint32_t(2)); }); })))))), Value((num(h4_77508) * (0.85 + (0.3 * num(({ const Value t182628 = T6_77503; ({ const Value t182629[] = {Value(5.0), a2_77506}; invoke(t182628, NM(61), SITE(115709), t182629, uint32_t(2)); }); })))))), add(get(i_77502, NM(492), SITE(115710)), a2_77506)}; call(G.tower2_2719, undefined, t182625, uint32_t(6)); });
}
(void)({ const Value t182630[] = {K2_77501, P15_77505, Value(185.0), Value(15.0), add(get(i_77502, NM(492), SITE(115711)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2720, undefined, t182630, uint32_t(6)); });
return undefined;
}
// skijump 87669
Value w12602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77684 = c[0]; Value i_77685 = c[1]; Value T6_77686 = c[2]; 
Value g_77687 = ({ const Value t183146 = K2_77684; ({ const Value t183147[] = {Value(0.5), get(T6_77686, NM(302), SITE(115988))}; invoke(t183146, NM(34), SITE(115989), t183147, uint32_t(2)); }); }); Value P15_77688 = f477(K2_77684, T6_77686, made(SHAPE(1567), {g_77687, Value((less(({ const Value t183148 = T6_77686; ({ const Value t183149[] = {Value(1.0)}; invoke(t183148, NM(61), SITE(115990), t183149, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__77689 = ({ const Value t183150 = K2_77684; ({ const Value t183151[] = {(less(get(K2_77684, NM(613), SITE(115998)), Value(0.3), 1) ? ({ const Value t183152 = K2_77684; ({ const Value t183153[] = {get(get(K2_77684, NM(207), SITE(115991)), NM(104), SITE(115992)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_77684, NM(207), SITE(115993)), NM(576), SITE(115994))))))}; invoke(t183152, NM(556), SITE(115995), t183153, uint32_t(3)); }); }) : ({ const Value t183154 = get(K2_77684, NM(207), SITE(115996)); ({ const Value t183155[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t183154, NM(193), SITE(115997), t183155, uint32_t(1)); }); }))}; invoke(t183150, NM(555), SITE(115999), t183151, uint32_t(1)); }); });
(void)({ const Value t183156 = P15_77688; ({ const Value t183157[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t183158[] = {K2_77684, get(i_77685, NM(493), SITE(116000)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__1352, undefined, t183158, uint32_t(3)); })}; invoke(t183156, NM(562), SITE(116001), t183157, uint32_t(2)); }); });
(void)({ const Value t183159 = P15_77688; ({ const Value t183160[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t183159, NM(562), SITE(116002), t183160, uint32_t(2)); }); });
(void)({ const Value t183161 = P15_77688; ({ const Value t183162[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__77689}; invoke(t183161, NM(562), SITE(116003), t183162, uint32_t(2)); }); });
(void)({ const Value t183163 = P15_77688; ({ const Value t183164[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t183163, NM(476), SITE(116004), t183164, uint32_t(5)); }); });
(void)({ const Value t183165 = P15_77688; ({ const Value t183166[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183165, NM(562), SITE(116005), t183166, uint32_t(2)); }); });
(void)({ const Value t183167 = P15_77688; ({ const Value t183168[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_77685, NM(492), SITE(116006)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183167, NM(569), SITE(116007), t183168, uint32_t(10)); }); });
(void)({ const Value t183169 = P15_77688; ({ const Value t183170[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t183169, NM(562), SITE(116008), t183170, uint32_t(2)); }); });
(void)({ const Value t183171 = P15_77688; ({ const Value t183172[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_77688, NM(302), SITE(116009))))))}; invoke(t183171, NM(210), SITE(116010), t183172, uint32_t(3)); }); });
(void)({ const Value t183173 = P15_77688; ({ const Value t183174[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t183173, NM(133), SITE(116011), t183174, uint32_t(4)); }); });
(void)({ const Value t183175 = P15_77688; ({ const Value t183176[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_1157, Value(0.3)}; invoke(t183175, NM(572), SITE(116012), t183176, uint32_t(5)); }); });
if ((less(get(K2_77684, NM(613), SITE(116013)), Value(0.4), 1) && less(get(get(K2_77684, NM(207), SITE(116014)), NM(630), SITE(116015)), Value((-6.0)), 1))) {
{
double u_77690 = Jmod(num(({ double t183179 = (num(get(K2_77684, NM(502), SITE(116016))) / 9.0); add(Value(t183179), ({ const Value t183177 = T6_77686; ({ const Value t183178[] = {Value(6.0)}; invoke(t183177, NM(61), SITE(116017), t183178, uint32_t(1)); }); })); })), 1.0); Value v_77691 = ({ const Value t183180[] = {Value((u_77690 / 0.5))}; call(G.clamp4_264, undefined, t183180, uint32_t(1)); });
if ((u_77690 < 0.5)) {
{
Value a2_77692 = ({ const Value t183181[] = {Value(118.0), Value(20.0), v_77691}; call(G.mix3_265, undefined, t183181, uint32_t(3)); }); Value b_77693 = (less(v_77691, Value(0.45), 0) ? ({ const Value t183182[] = {Value(112.0), Value(60.0), Value((num(v_77691) / 0.45))}; call(G.mix3_265, undefined, t183182, uint32_t(3)); }) : ({ const Value t183183[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_77691) - 0.45) / 0.55), 1.4))}; call(G.mix3_265, undefined, t183183, uint32_t(3)); }));
(void)({ const Value t183184 = P15_77688; ({ const Value t183185[] = {a2_77692, b_77693, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t183184, NM(476), SITE(116018), t183185, uint32_t(6)); }); });
(void)({ const Value t183186 = P15_77688; ({ const Value t183187[] = {listed({listed({listed({Value((num(a2_77692) - 2.6)), Value((num(b_77693) - 0.2))}), listed({add(a2_77692, Value(2.0)), add(b_77693, Value(0.7))})})}), get(P15_77688, NM(190), SITE(116019)), Value(1.0)}; invoke(t183186, NM(210), SITE(116020), t183187, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// coaster 88125
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77953 = c[0]; Value i_77954 = c[1]; 
const Value t183908 = K2_77953; needObject(t183908); Value c2_77955 = get(t183908, NM(186), SITE(116514)); double d_77956 = (truthy(double(i32(num(get(i_77954, NM(492), SITE(116515)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_77957 = 90.0;
if ((({ Value t183909 = element(f12658(0.0, K2_77953, i_77954, d_77956), 0.0); less(t183909, Value((num(get(get(K2_77953, NM(476), SITE(116516)), NM(7), SITE(116517))) - 260.0)), 0); }) || ({ Value t183910 = element(f12658(0.0, K2_77953, i_77954, d_77956), 0.0); less(t183910, add(get(K2_77953, NM(595), SITE(116518)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_77962 = ({ const Value t183911[] = {K2_77953, Value(160.0)}; call(G.matAt2_2728, undefined, t183911, uint32_t(2)); });
(void)({ const Value t183912 = c2_77955; invoke(t183912, NM(119), SITE(116519), nullptr, uint32_t(0)); });
{ double e_77967 = 0.0;
for (; (e_77967 <= n3_77957); (void)(e_77967 = (e_77967 + 3.0))) {
{
double u_77968 = (e_77967 / n3_77957); const Value t183914 = listOf(f12658(u_77968, K2_77953, i_77954, d_77956)); Value x_77969 = element(t183914, 0.0); Value y_77970 = element(t183914, 1.0);
(void)({ const Value t183915 = c2_77955; ({ const Value t183916[] = {x_77969, y_77970}; invoke(t183915, NM(326), SITE(116520), t183916, uint32_t(2)); }); });
(void)({ const Value t183917 = c2_77955; ({ const Value t183918[] = {x_77969, ({ const Value t183919 = K2_77953; ({ const Value t183920[] = {({ const Value t183921 = get(K2_77953, NM(104), SITE(116521)); ({ const Value t183922[] = {f12656(u_77968, i_77954, d_77956), Value(f12655(u_77968))}; invoke(t183921, NM(81), SITE(116522), t183922, uint32_t(2)); }); }), Value(f12655(u_77968))}; invoke(t183919, NM(593), SITE(116523), t183920, uint32_t(2)); }); })}; invoke(t183917, NM(276), SITE(116524), t183918, uint32_t(2)); }); });
}
} }
(void)({ const Value t183924 = ({ const Value t183923[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_77962, undefined, t183923, uint32_t(1)); }); set(c2_77955, NM(289), t183924, SITE(116525)); t183924; });
(void)({ const double t183925 = 0.8; set(c2_77955, NM(290), Value(t183925), SITE(116526)); t183925; });
(void)({ const Value t183926 = c2_77955; invoke(t183926, NM(291), SITE(116527), nullptr, uint32_t(0)); });
for (Walk t183927(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t183927.next();) { const Value t183928 = listOf(t183927.now()); Value o_77971 = element(t183928, 0.0); Value w_77972 = element(t183928, 1.0); Value q2_77973 = element(t183928, 2.0);
{
(void)({ const Value t183929 = c2_77955; invoke(t183929, NM(119), SITE(116528), nullptr, uint32_t(0)); });
{ double e_77974 = 0.0;
for (; (e_77974 <= n3_77957); (e_77974 = (e_77974 + 1.0))) {
{
const Value t183931 = listOf(f12658((e_77974 / n3_77957), K2_77953, i_77954, d_77956)); Value x_77975 = element(t183931, 0.0); Value y_77976 = element(t183931, 1.0);
(void)({ const Value t183932 = c2_77955; const Value t183933 = element(t183932, (truthy(e_77974) ? TX(257) : TX(258))); ({ const Value t183934[] = {x_77975, add(y_77976, o_77971)}; call(t183933, t183932, t183934, uint32_t(2)); }); });
}
} }
(void)({ const Value t183936 = ({ const Value t183935[] = {q2_77973}; call(mat5_77962, undefined, t183935, uint32_t(1)); }); set(c2_77955, NM(289), t183936, SITE(116529)); t183936; });
(void)({ const Value t183937 = w_77972; set(c2_77955, NM(290), t183937, SITE(116530)); t183937; });
(void)({ const Value t183938 = c2_77955; invoke(t183938, NM(291), SITE(116531), nullptr, uint32_t(0)); });
}
}
{
const Value t183945 = listOf(listed({({ const Value t183939 = K2_77953; ({ const Value t183940[] = {f12656(0.0, i_77954, d_77956), Value(f12655(0.0))}; invoke(t183939, NM(592), SITE(116532), t183940, uint32_t(2)); }); }), ({ const Value t183941 = K2_77953; ({ const Value t183942[] = {({ const Value t183943 = get(K2_77953, NM(104), SITE(116533)); ({ const Value t183944[] = {f12656(0.0, i_77954, d_77956), Value(f12655(0.0))}; invoke(t183943, NM(81), SITE(116534), t183944, uint32_t(2)); }); }), Value(f12655(0.0))}; invoke(t183941, NM(593), SITE(116535), t183942, uint32_t(2)); }); })})); Value x_77977 = element(t183945, 0.0); Value y_77978 = element(t183945, 1.0); double m3_77979 = ({ Value t183947 = get(K2_77953, NM(116), SITE(116536)); (num(t183947) / num(({ double t183946 = f12655(0.0); add(Value(t183946), get(K2_77953, NM(587), SITE(116537))); }))); });
(void)({ Value t183949 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f12659(t183949, ({ const Value t183948[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_77962, undefined, t183948, uint32_t(1)); }), c2_77955, x_77977, d_77956, m3_77979, y_77978, K2_77953); });
(void)({ Value t183952 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f12659(t183952, (less(get(K2_77953, NM(613), SITE(116538)), Value(0.3), 1) ? ({ const Value t183950[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_77962, undefined, t183950, uint32_t(1)); }) : ({ const Value t183951[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_77962, undefined, t183951, uint32_t(1)); })), c2_77955, x_77977, d_77956, m3_77979, y_77978, K2_77953); });
(void)({ Value t183954 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f12659(t183954, ({ const Value t183953[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_77962, undefined, t183953, uint32_t(1)); }), c2_77955, x_77977, d_77956, m3_77979, y_77978, K2_77953); });
(void)({ Value t183963 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f12659(t183963, ({ const Value t183955 = K2_77953; ({ const Value t183956[] = {({ const Value t183957 = K2_77953; ({ const Value t183958[] = {({ const Value t183959 = get(K2_77953, NM(207), SITE(116539)); ({ const Value t183960[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t183959, NM(193), SITE(116540), t183960, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t183961 = get(K2_77953, NM(207), SITE(116541)); ({ const Value t183962[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t183961, NM(220), SITE(116542), t183962, uint32_t(4)); }); }))))}; invoke(t183957, NM(556), SITE(116543), t183958, uint32_t(3)); }); })}; invoke(t183955, NM(555), SITE(116544), t183956, uint32_t(1)); }); }), c2_77955, x_77977, d_77956, m3_77979, y_77978, K2_77953); });
}
if (((less(get(K2_77953, NM(488), SITE(116545)), Value(9.0), 1) && less(get(K2_77953, NM(488), SITE(116546)), Value(18.5), 0)) && less(get(get(K2_77953, NM(501), SITE(116547)), NM(489), SITE(116548)), Value(0.4), 0))) {
{ double e_77986 = 0.0;
for (; (e_77986 < 4.0); (e_77986 = (e_77986 + 1.0))) {
{
double u_77987 = (1.0 - Jmod(({ double t183966 = ({ double t183965 = (num(get(K2_77953, NM(502), SITE(116549))) / 34.0); (t183965 + (e_77986 / 4.0)); }); (t183966 + (num(get(i_77954, NM(492), SITE(116550))) * 0.1)); }), 1.0)); const Value t183967 = listOf(f12658(u_77987, K2_77953, i_77954, d_77956)); Value x_77988 = element(t183967, 0.0); Value y_77989 = element(t183967, 1.0); double m3_77990 = ({ Value t183969 = get(K2_77953, NM(116), SITE(116551)); (num(t183969) / num(({ double t183968 = f12655(u_77987); add(Value(t183968), get(K2_77953, NM(587), SITE(116552))); }))); });
(void)({ const Value t183971 = ({ const Value t183970[] = {G.RED10_2724}; call(mat5_77962, undefined, t183970, uint32_t(1)); }); set(c2_77955, NM(27), t183971, SITE(116553)); t183971; });
(void)({ const Value t183972 = c2_77955; ({ const Value t183973[] = {Value((num(x_77988) - (0.8 * m3_77990))), Value((num(y_77989) - (0.45 * m3_77990))), Value((1.6 * m3_77990)), Value((0.5 * m3_77990))}; invoke(t183972, NM(46), SITE(116554), t183973, uint32_t(4)); }); });
for (Walk t183974(listed({Value((-0.35)), Value(0.3)})); t183974.next();) { Value a2_77991 = t183974.now();
{
(void)({ const Value t183978 = ({ const Value t183975[] = {({ Value t183977 = G.SUITS__2742; element(t183977, Jmod(({ double t183976 = (e_77986 * 2.0); (t183976 + double(less(a2_77991, Value(0.0), 1))); }), 6.0)); })}; call(mat5_77962, undefined, t183975, uint32_t(1)); }); set(c2_77955, NM(27), t183978, SITE(116555)); t183978; });
(void)({ const Value t183979 = c2_77955; ({ const Value t183980[] = {Value((num(add(x_77988, Value((num(a2_77991) * m3_77990)))) - (0.2 * m3_77990))), Value((num(y_77989) - (1.2 * m3_77990))), Value((0.42 * m3_77990)), Value((0.8 * m3_77990))}; invoke(t183979, NM(46), SITE(116556), t183980, uint32_t(4)); }); });
(void)({ const Value t183981 = c2_77955; invoke(t183981, NM(119), SITE(116557), nullptr, uint32_t(0)); });
(void)({ const Value t183982 = c2_77955; ({ const Value t183983[] = {add(x_77988, Value((num(a2_77991) * m3_77990))), Value((num(y_77989) - (1.4 * m3_77990))), Value((0.2 * m3_77990)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183982, NM(275), SITE(116558), t183983, uint32_t(5)); }); });
(void)({ const Value t183985 = ({ const Value t183984[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_77962, undefined, t183984, uint32_t(1)); }); set(c2_77955, NM(27), t183985, SITE(116559)); t183985; });
(void)({ const Value t183986 = c2_77955; invoke(t183986, NM(204), SITE(116560), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// on14 88419
bool f12706(double i_78207, Value N8_78136, Value d_78190, Box* e_78203) { 
return (less(Value(i_78207), N8_78136, 0) && ({ Value t184410 = element(d_78190, i_78207); less(t184410, Value((0.03 + (0.05 * num(e_78203->v)))), 1); }));
}
// vintage 89071
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78433 = c[0]; Value q2_78434 = c[1]; Value T6_78435 = c[2]; 
Value P15_78436 = f477(K2_78433, T6_78435, undefined);
(void)({ const Value t184796 = P15_78436; ({ const Value t184797[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t184796, NM(210), SITE(117076), t184797, uint32_t(3)); }); });
double u_78437 = ((std::sin(num(({ double t184798 = (num(get(K2_78433, NM(502), SITE(117077))) * 0.12); add(Value(t184798), get(q2_78434, NM(495), SITE(117078))); }))) + 1.0) / 2.0); double a2_78438 = ((-9.0) + (5.6 * u_78437)); double b_78439 = ((u_78437 < 0.53) ? (0.3 + ((2.9 * u_78437) / 0.53)) : (3.2 + ((1.2 * (u_78437 - 0.53)) / 0.47)));
(void)({ const Value t184799 = P15_78436; ({ const Value t184800[] = {Value((a2_78438 - 0.7)), Value((b_78439 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t184799, NM(476), SITE(117079), t184800, uint32_t(5)); }); });
(void)({ const Value t184801 = P15_78436; ({ const Value t184802[] = {Value((a2_78438 - 0.6)), Value((b_78439 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t184801, NM(476), SITE(117080), t184802, uint32_t(6)); }); });
(void)({ const Value t184803 = P15_78436; ({ const Value t184804[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t184803, NM(476), SITE(117081), t184804, uint32_t(5)); }); });
for (Walk t184805(listed({Value(0.7), Value(2.5)})); t184805.next();) { Value e_78440 = t184805.now();
(void)({ const Value t184806 = P15_78436; ({ const Value t184807[] = {e_78440, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t184806, NM(349), SITE(117082), t184807, uint32_t(4)); }); });
}
{ double e_78441 = 0.0;
for (; (e_78441 < 3.0); (e_78441 = (e_78441 + 1.0))) {
{
(void)({ const Value t184809 = P15_78436; ({ const Value t184810[] = {Value((0.1 + (e_78441 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t184809, NM(570), SITE(117083), t184810, uint32_t(5)); }); });
(void)({ const Value t184811 = P15_78436; ({ const Value t184812[] = {Value((0.57 + (e_78441 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_78441) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t184811, NM(564), SITE(117084), t184812, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t184813[] = {K2_78433}; call(G.out4_2801, undefined, t184813, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t184814[] = {K2_78433, q2_78434, Value(4.0), made(SHAPE(1909), {TX(1076), Value((-1.0)), TX(511), TX(12464)})}; call(G.one6_2804, undefined, t184814, uint32_t(4)); });
(void)({ const Value t184815[] = {K2_78433, q2_78434, Value(5.4), made(SHAPE(1910), {Value((-1.0)), TX(511), TX(12465), Value(2.0), TX(11763)}), Value(1.0)}; call(G.one6_2804, undefined, t184815, uint32_t(5)); });
(void)({ const Value t184816[] = {K2_78433, q2_78434, Value((-1.4)), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(2.0)}; call(G.one6_2804, undefined, t184816, uint32_t(5)); });
return undefined;
}
// carver 89196
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78504 = c[0]; Value q2_78505 = c[1]; Value T6_78506 = c[2]; 
Value P15_78507 = f477(K2_78504, T6_78506, undefined);
for (Walk t184968(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t184968.next();) { const Value t184969 = listOf(t184968.now()); Value a2_78508 = element(t184969, 0.0); Value h4_78509 = element(t184969, 1.0);
{
(void)({ const Value t184970 = P15_78507; ({ const Value t184971[] = {listed({listed({Value((num(a2_78508) - 0.32)), Value(0.0)}), listed({Value((num(a2_78508) - 0.42)), Value((num(h4_78509) * 0.5))}), listed({Value((num(a2_78508) - 0.26)), Value((num(h4_78509) * 0.8))}), listed({Value((num(a2_78508) - 0.22)), h4_78509}), listed({add(a2_78508, Value(0.22)), h4_78509}), listed({add(a2_78508, Value(0.26)), Value((num(h4_78509) * 0.8))}), listed({add(a2_78508, Value(0.42)), Value((num(h4_78509) * 0.5))}), listed({add(a2_78508, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t184970, NM(562), SITE(117183), t184971, uint32_t(2)); }); });
(void)({ const Value t184972 = P15_78507; ({ const Value t184973[] = {Value((num(a2_78508) - 0.1)), Value((num(h4_78509) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t184972, NM(349), SITE(117184), t184973, uint32_t(5)); }); });
(void)({ const Value t184974 = P15_78507; ({ const Value t184975[] = {add(a2_78508, Value(0.12)), Value((num(h4_78509) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t184974, NM(349), SITE(117185), t184975, uint32_t(5)); }); });
}
}
(void)({ const Value t184976 = P15_78507; ({ const Value t184977[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t184976, NM(570), SITE(117186), t184977, uint32_t(5)); }); });
(void)({ const Value t184978 = P15_78507; ({ const Value t184979[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t184978, NM(562), SITE(117187), t184979, uint32_t(3)); }); });
if (truthy(({ const Value t184980[] = {K2_78504}; call(G.out4_2801, undefined, t184980, uint32_t(1)); }))) {
(void)({ const Value t184981[] = {K2_78504, q2_78505, Value(0.9), made(SHAPE(1584), {TX(1076), Value((-1.0)), Value(2.0), TX(12475)})}; call(G.one6_2804, undefined, t184981, uint32_t(4)); });
}
return undefined;
}
// stick 89925
Value w12860(const Call& c) { (void)c;     Value x02_78805 = c[0]; Value y02_78806 = c[1]; Value x12_78807 = c[2]; Value y12_78808 = c[3]; Value w0_78809 = c[4]; Value t185638 = c[5]; if (t185638.undef()) t185638 = w0_78809; Value w1_78810 = t185638; 
double d_78811 = ({ const double t185640 = ({ double t185639 = (num(x12_78807) - num(x02_78805)); Jhypot(t185639, (num(y12_78808) - num(y02_78806))); }); truthy(t185640) ? t185640 : 1.0; }); double a2_78812 = ((-(num(y12_78808) - num(y02_78806))) / d_78811); double b_78813 = ((num(x12_78807) - num(x02_78805)) / d_78811);
return listed({listed({add(x02_78805, Value((a2_78812 * num(w0_78809)))), add(y02_78806, Value((b_78813 * num(w0_78809))))}), listed({add(x12_78807, Value((a2_78812 * num(w1_78810)))), add(y12_78808, Value((b_78813 * num(w1_78810))))}), listed({Value((num(x12_78807) - (a2_78812 * num(w1_78810)))), Value((num(y12_78808) - (b_78813 * num(w1_78810))))}), listed({Value((num(x02_78805) - (a2_78812 * num(w0_78809)))), Value((num(y02_78806) - (b_78813 * num(w0_78809))))})});
}
// motel 90486
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78974 = c[0]; Value i_78975 = c[1]; Value T6_78976 = c[2]; 
const Value t185844 = T6_78976; needObject(t185844); Value r4_78977 = get(t185844, NM(61), SITE(117649)); Value P15_78978 = ({ const Value t185845[] = {K2_78974, get(T6_78976, NM(477), SITE(117650)), add(get(T6_78976, NM(8), SITE(117651)), Value(1.0)), get(T6_78976, NM(302), SITE(117652)), get(T6_78976, NM(49), SITE(117653))}; call(G.pen4_2837, undefined, t185845, uint32_t(5)); }); Value mat5_78979 = ({ const Value t185846[] = {K2_78974}; call(G.near5_2835, undefined, t185846, uint32_t(1)); }); double n3_78980 = 7.0; Value wall6_78981 = ({ const Value t185847[] = {({ Value t185849 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t185849, double(i32((num(({ const Value t185848[] = {Value(1.0)}; call(r4_78977, undefined, t185848, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78979, undefined, t185847, uint32_t(1)); }); Value door5_78982 = ({ const Value t185850[] = {({ Value t185852 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t185852, double(i32((num(({ const Value t185851[] = {Value(2.0)}; call(r4_78977, undefined, t185851, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78979, undefined, t185850, uint32_t(1)); }); Value roof6_78983 = ({ const Value t185853[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_78979, undefined, t185853, uint32_t(1)); }); const Value t185854 = K2_78974; needObject(t185854); Value c2_78984 = get(t185854, NM(186), SITE(117654));
(void)({ const double t185855 = 0.9; set(c2_78984, NM(290), Value(t185855), SITE(117655)); t185855; });
(void)({ const Value t185856 = P15_78978; ({ const Value t185857[] = {Value(4.0), Value(0.0), Value((n3_78980 * 4.3)), Value(2.9), wall6_78981}; invoke(t185856, NM(476), SITE(117656), t185857, uint32_t(5)); }); });
{ double e_78987 = 0.0;
for (; (e_78987 < n3_78980); (e_78987 = (e_78987 + 1.0))) {
{
double a2_78988 = (4.0 + (e_78987 * 4.3));
(void)({ const Value t185859 = P15_78978; ({ const Value t185860[] = {Value((a2_78988 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door5_78982}; invoke(t185859, NM(476), SITE(117657), t185860, uint32_t(5)); }); });
(void)({ const Value t185861 = P15_78978; ({ const Value t185862[] = {Value((a2_78988 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t185863[] = {K2_78974, ({ const Value t185864[] = {Value((20.0 + e_78987))}; call(r4_78977, undefined, t185864, uint32_t(1)); })}; call(G.pane6_2836, undefined, t185863, uint32_t(2)); }), Value(true)}; invoke(t185861, NM(476), SITE(117658), t185862, uint32_t(6)); }); });
(void)({ const Value t185865 = P15_78978; ({ const Value t185866[] = {Value((a2_78988 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t185867[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_78979, undefined, t185867, uint32_t(1)); }), Value(false)}; invoke(t185865, NM(476), SITE(117659), t185866, uint32_t(6)); }); });
if (less(get(get(K2_78974, NM(207), SITE(117660)), NM(65), SITE(117661)), Value(0.01), 1)) {
{
(void)({ const Value t185870 = ({ const Value t185868 = K2_78974; ({ const Value t185869[] = {G.WARM12_2831, get(get(K2_78974, NM(207), SITE(117662)), NM(65), SITE(117663))}; invoke(t185868, NM(555), SITE(117664), t185869, uint32_t(2)); }); }); set(c2_78984, NM(27), t185870, SITE(117665)); t185870; });
(void)({ const Value t185871 = c2_78984; ({ const Value t185872[] = {Value((num(({ const Value t185873 = P15_78978; ({ const Value t185874[] = {Value((a2_78988 + 1.62))}; invoke(t185873, NM(477), SITE(117666), t185874, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t185875 = P15_78978; ({ const Value t185876[] = {Value(2.2)}; invoke(t185875, NM(560), SITE(117667), t185876, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t185871, NM(46), SITE(117668), t185872, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185877 = P15_78978; ({ const Value t185878[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_78980 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_78980 * 4.3))), Value(2.8)})}), roof6_78983}; invoke(t185877, NM(562), SITE(117669), t185878, uint32_t(2)); }); });
Value eave_78985 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_78980 * 4.3))), Value(3.3)})});
if (less(get(get(K2_78974, NM(207), SITE(117670)), NM(65), SITE(117671)), Value(0.01), 1)) {
(void)({ const Value t185879[] = {K2_78974, P15_78978, listed({eave_78985}), ({ Value t185881 = G.NEON2_2834; element(t185881, ({ Value t185880 = G.COLS2_2869; element(t185880, Jmod(num(get(i_78975, NM(492), SITE(117672))), 6.0)); })); }), Value(1.0)}; call(G.tube5_2839, undefined, t185879, uint32_t(5)); });
} else {
(void)({ const Value t185882[] = {c2_78984, ({ const Value t185883 = eave_78985; ({ const Value t185884[] = {Value(function(w12897, "", 1, {P15_78978}, 2))}; invoke(t185883, NM(16), SITE(117673), t185884, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t185882, uint32_t(2)); });
}
(void)({ const Value t185885 = P15_78978; ({ const Value t185886[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall6_78981}; invoke(t185885, NM(562), SITE(117674), t185886, uint32_t(2)); }); });
(void)({ const Value t185887 = P15_78978; ({ const Value t185888[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof6_78983}; invoke(t185887, NM(562), SITE(117675), t185888, uint32_t(2)); }); });
(void)({ const Value t185889 = P15_78978; ({ const Value t185890[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t185891 = K2_78974; ({ const Value t185892[] = {({ const Value t185893 = K2_78974; ({ const Value t185894[] = {({ const Value t185895 = get(K2_78974, NM(207), SITE(117676)); ({ const Value t185896[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t185895, NM(193), SITE(117677), t185896, uint32_t(1)); }); }), G.WARM12_2831, Value((0.75 * num(get(get(K2_78974, NM(207), SITE(117678)), NM(65), SITE(117679)))))}; invoke(t185893, NM(556), SITE(117680), t185894, uint32_t(3)); }); })}; invoke(t185891, NM(555), SITE(117681), t185892, uint32_t(1)); }); })}; invoke(t185889, NM(562), SITE(117682), t185890, uint32_t(2)); }); });
(void)({ const Value t185897 = P15_78978; ({ const Value t185898[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t185897, NM(210), SITE(117683), t185898, uint32_t(1)); }); });
(void)({ const Value t185899 = P15_78978; ({ const Value t185900[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door5_78982}; invoke(t185899, NM(476), SITE(117684), t185900, uint32_t(5)); }); });
(void)({ const Value t185901 = P15_78978; ({ const Value t185902[] = {TX(12504), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t185903 = K2_78974; ({ const Value t185904[] = {G.WHITE11_2830, Value(0.8)}; invoke(t185903, NM(555), SITE(117685), t185904, uint32_t(2)); }); })}; invoke(t185901, NM(39), SITE(117686), t185902, uint32_t(5)); }); });
if (less(({ const Value t185905[] = {Value(3.0)}; call(r4_78977, undefined, t185905, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t185906 = P15_78978; ({ const Value t185907[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t185908[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_78979, undefined, t185908, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T6_78976, NM(302), SITE(117687))))))}; invoke(t185906, NM(210), SITE(117688), t185907, uint32_t(3)); }); });
Value l2_78991 = Value(array());
{ double e_78992 = 0.0;
for (; (e_78992 < 11.0); (e_78992 = (e_78992 + 1.0))) {
{
double t_78993 = ((-0.35) + ((e_78992 / 10.0) * 3.85));
(void)({ const Value t185910 = l2_78991; ({ const Value t185911[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_78993) * 1.4))), Value((8.3 + (std::sin(t_78993) * 1.2)))}), listed({Value((37.2 + (std::cos(t_78993) * 2.3))), Value((7.9 + (std::sin(t_78993) * 1.0)))})})}; invoke(t185910, NM(2), SITE(117689), t185911, uint32_t(1)); }); });
}
} }
(void)({ const Value t185912 = P15_78978; ({ const Value t185913[] = {l2_78991, ({ const Value t185914[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_78979, undefined, t185914, uint32_t(1)); }), Value(1.5)}; invoke(t185912, NM(210), SITE(117690), t185913, uint32_t(3)); }); });
}
}
(void)f2822(K2_78974, P15_78978, (-17.0), made(SHAPE(1927), {get(i_78975, NM(492), SITE(117691)), ({ Value t185915 = get(G.NAMES6_2868, NM(3294), SITE(117692)); element(t185915, Jmod(num(get(i_78975, NM(492), SITE(117693))), 6.0)); })}));
Value l_78986 = Value(array());
{ double e_78994 = 0.0;
for (; (e_78994 < 4.0); (e_78994 = (e_78994 + 1.0))) {
if (less(({ const Value t185917[] = {Value((40.0 + e_78994))}; call(r4_78977, undefined, t185917, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t185918 = l_78986; ({ const Value t185919[] = {listed({Value((7.0 + (e_78994 * 8.2))), ({ Value t185921 = listed({TX(1735), TX(139), TX(186), TX(11711), TX(757)}); element(t185921, double(i32((num(({ const Value t185920[] = {Value((44.0 + e_78994))}; call(r4_78977, undefined, t185920, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t185923 = listed({TX(2158), TX(2155), TX(820), TX(12505), TX(12506)}); element(t185923, double(i32((num(({ const Value t185922[] = {Value((48.0 + e_78994))}; call(r4_78977, undefined, t185922, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t185924[] = {Value((52.0 + e_78994))}; call(r4_78977, undefined, t185924, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t185918, NM(2), SITE(117694), t185919, uint32_t(1)); }); });
}
} }
(void)({ const Value t185925[] = {K2_78974, i_78975, Value((num(get(i_78975, NM(493), SITE(117695))) - 6.0)), l_78986}; call(G.cars_2870, undefined, t185925, uint32_t(4)); });
if (less(({ const Value t185926[] = {Value(6.0)}; call(r4_78977, undefined, t185926, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t185927[] = {K2_78974, Value((1.0 - num(({ const Value t185928[] = {K2_78974, ({ const Value t185929[] = {Value(61.0)}; call(r4_78977, undefined, t185929, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2871, undefined, t185928, uint32_t(4)); })))), Value(function(w12898, "", 0, {K2_78974, i_78975, r4_78977}, 2))}; call(G.shown_2872, undefined, t185927, uint32_t(3)); });
}
return undefined;
}
// skihill 94510
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80682 = c[0]; Value i_80683 = c[1]; Value T6_80684 = c[2]; 
Value P15_80685 = ({ const Value t190388[] = {K2_80682, T6_80684, made(SHAPE(1567), {({ const Value t190389 = K2_80682; ({ const Value t190390[] = {Value(0.55), get(T6_80684, NM(302), SITE(120460))}; invoke(t190389, NM(34), SITE(120461), t190390, uint32_t(2)); }); }), Value((less(({ const Value t190391 = T6_80684; ({ const Value t190392[] = {Value(1.0)}; invoke(t190391, NM(61), SITE(120462), t190392, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190388, uint32_t(3)); }); Value run__80686 = (less(get(K2_80682, NM(613), SITE(120469)), Value(0.3), 1) ? ({ const Value t190393 = K2_80682; ({ const Value t190394[] = {({ const Value t190395 = K2_80682; ({ const Value t190396[] = {get(get(K2_80682, NM(207), SITE(120463)), NM(104), SITE(120464)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_80682, NM(207), SITE(120465)), NM(576), SITE(120466))))))}; invoke(t190395, NM(556), SITE(120467), t190396, uint32_t(3)); }); })}; invoke(t190393, NM(555), SITE(120468), t190394, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_80687 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_80688 = 0.0;
for (; (e_80688 <= 26.0); (e_80688 = (e_80688 + 1.0))) {
{
double a2_80689 = ((-300.0) + (e_80688 * 24.0));
(void)({ const Value t190398 = l_80687; ({ const Value t190399[] = {listed({Value(a2_80689), Value((((((116.0 * std::exp((-Jpow(((a2_80689 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_80689 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_80689 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t190400[] = {get(i_80683, NM(492), SITE(120470)), Value(e_80688)}; call(G.hash_268, undefined, t190400, uint32_t(2)); })))))})}; invoke(t190398, NM(2), SITE(120471), t190399, uint32_t(1)); }); });
}
} }
(void)({ const Value t190401 = l_80687; ({ const Value t190402[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t190401, NM(2), SITE(120472), t190402, uint32_t(1)); }); });
(void)({ const Value t190403 = P15_80685; ({ const Value t190404[] = {l_80687, ({ const Value t190405 = K2_80682; ({ const Value t190406[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t190405, NM(584), SITE(120473), t190406, uint32_t(2)); }); })}; invoke(t190403, NM(562), SITE(120474), t190404, uint32_t(2)); }); });
(void)({ const Value t190407 = P15_80685; ({ const Value t190408[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__80686, Value(false)}; invoke(t190407, NM(562), SITE(120475), t190408, uint32_t(3)); }); });
(void)({ const Value t190409 = P15_80685; ({ const Value t190410[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__80686, Value(false)}; invoke(t190409, NM(562), SITE(120476), t190410, uint32_t(3)); }); });
{ double e_80690 = 0.0;
for (; (e_80690 < 20.0); (e_80690 = (e_80690 + 1.0))) {
{
double a2_80691 = ((-88.0) + (e_80690 * 10.4));
(void)({ const Value t190412 = P15_80685; ({ const Value t190413[] = {Value(a2_80691), Value((4.0 + (14.0 * num(({ const Value t190414[] = {get(i_80683, NM(492), SITE(120477)), Value(e_80690), Value(2.0)}; call(G.hash_268, undefined, t190414, uint32_t(3)); }))))), Value(13.0), TX(537), Value(e_80690)}; invoke(t190412, NM(574), SITE(120478), t190413, uint32_t(5)); }); });
}
} }
(void)({ const Value t190415 = P15_80685; ({ const Value t190416[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_80685, NM(190), SITE(120479)), Value(0.7)}; invoke(t190415, NM(210), SITE(120480), t190416, uint32_t(3)); }); });
{ double e_80692 = 0.0;
for (; (e_80692 < 5.0); (e_80692 = (e_80692 + 1.0))) {
(void)({ const Value t190418 = P15_80685; ({ const Value t190419[] = {listed({listed({listed({Value((14.6 + (e_80692 * 1.7))), Value((2.0 + (e_80692 * 22.0)))}), listed({Value((14.6 + (e_80692 * 1.7))), Value((9.0 + (e_80692 * 22.0)))})})}), get(P15_80685, NM(190), SITE(120481)), Value(1.1)}; invoke(t190418, NM(210), SITE(120482), t190419, uint32_t(3)); }); });
} }
{ double e_80693 = 0.0;
for (; (e_80693 < 9.0); (e_80693 = (e_80693 + 1.0))) {
{
double u_80694 = Jmod(({ double t190421 = (num(get(K2_80682, NM(502), SITE(120483))) * 0.014); (t190421 + (e_80693 / 9.0)); }), 1.0);
(void)({ const Value t190422 = P15_80685; ({ const Value t190423[] = {Value((14.0 + (8.0 * u_80694))), Value(((-1.0) + (104.0 * u_80694))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t190422, NM(476), SITE(120484), t190423, uint32_t(6)); }); });
}
} }
(void)({ const Value t190424 = P15_80685; ({ const Value t190425[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t190424, NM(282), SITE(120485), t190425, uint32_t(8)); }); });
(void)({ const Value t190426 = P15_80685; ({ const Value t190427[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_80683, NM(492), SITE(120486))}; invoke(t190426, NM(569), SITE(120487), t190427, uint32_t(9)); }); });
if (less(get(K2_80682, NM(613), SITE(120488)), Value(0.4), 1)) {
{ double e_80695 = 0.0;
for (; (e_80695 < 5.0); (e_80695 = (e_80695 + 1.0))) {
(void)({ const Value t190429 = P15_80685; ({ const Value t190430[] = {Value((18.0 - (e_80695 * 8.0))), Value((90.0 - (e_80695 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t190429, NM(133), SITE(120489), t190430, uint32_t(6)); }); });
} }
}
return undefined;
}
// chair 95095
Value w13283(const Call& c) { (void)c;     Value K2_81038 = c[0]; Value X_81039 = c[1]; Value z_81040 = c[2]; Value d_81041 = c[3]; Value t191416 = c[4]; if (t191416.undef()) t191416 = Value(0.0); Value i_81042 = t191416; 
const Value t191417 = K2_81038; needObject(t191417); Value c2_81043 = get(t191417, NM(186), SITE(121045)); double m3_81044 = ({ Value t191418 = get(K2_81038, NM(116), SITE(121046)); (num(t191418) / num(add(z_81040, get(K2_81038, NM(587), SITE(121047))))); }); Value x_81045 = ({ const Value t191419 = K2_81038; ({ const Value t191420[] = {X_81039, z_81040}; invoke(t191419, NM(592), SITE(121048), t191420, uint32_t(2)); }); }); Value y_81046 = (less(z_81040, Value(52.0), 0) ? ({ const Value t191421 = K2_81038; ({ const Value t191422[] = {({ const Value t191423 = get(K2_81038, NM(500), SITE(121049)); ({ const Value t191424[] = {X_81039}; invoke(t191423, NM(42), SITE(121050), t191424, uint32_t(1)); }); }), z_81040}; invoke(t191421, NM(593), SITE(121051), t191422, uint32_t(2)); }); }) : add(({ const Value t191425 = K2_81038; ({ const Value t191426[] = {({ const Value t191427 = get(K2_81038, NM(104), SITE(121052)); ({ const Value t191428[] = {X_81039, z_81040}; invoke(t191427, NM(81), SITE(121053), t191428, uint32_t(2)); }); }), z_81040}; invoke(t191425, NM(593), SITE(121054), t191426, uint32_t(2)); }); }), Value(1.0))); Value q2_81047 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_81042))) & i32(3.0)));
(void)({ const Value t191429 = c2_81043; invoke(t191429, NM(35), SITE(121055), nullptr, uint32_t(0)); });
(void)({ const Value t191430 = TX(225); set(c2_81043, NM(325), t191430, SITE(121056)); t191430; });
(void)({ Value t191431 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f13284(t191431, Jmax(0.7, (0.035 * m3_81044)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_81043, x_81045, d_81041, m3_81044, y_81046, K2_81038); });
(void)({ Value t191432 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f13284(t191432, Jmax(0.7, (0.035 * m3_81044)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_81043, x_81045, d_81041, m3_81044, y_81046, K2_81038); });
(void)f13284(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_81044)), q2_81047, c2_81043, x_81045, d_81041, m3_81044, y_81046, K2_81038);
(void)({ const Value t191433 = c2_81043; invoke(t191433, NM(40), SITE(121057), nullptr, uint32_t(0)); });
return undefined;
}
// function 95944
Value w13390(const Call& c) { (void)c;     const Value t192726 = listOf(c[0]); Value a2_81607 = element(t192726, 0.0); Value b_81608 = element(t192726, 1.0); 
return listed({Value(({ double t192727 = (num(a2_81607) * 0.95); (t192727 - (num(b_81608) * 0.3)); })), Value(({ double t192728 = (4.8 + (num(b_81608) * 0.95)); (t192728 + (num(a2_81607) * 0.3)); }))});
}
// ditchkids 96203
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81786 = c[0]; Value q2_81787 = c[1]; Value T6_81788 = c[2]; 
if (!truthy(({ const Value t193140[] = {K2_81786}; call(G.out5_3013, undefined, t193140, uint32_t(1)); }))) {
return undefined;
}
Value P15_81789 = f477(K2_81786, T6_81788, undefined);
(void)({ const Value t193141 = P15_81789; ({ const Value t193142[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t193143 = K2_81786; ({ const Value t193144[] = {({ const Value t193145 = K2_81786; ({ const Value t193146[] = {get(get(K2_81786, NM(207), SITE(122147)), NM(579), SITE(122148)), get(get(K2_81786, NM(207), SITE(122149)), NM(104), SITE(122150)), Value(0.4)}; invoke(t193145, NM(556), SITE(122151), t193146, uint32_t(3)); }); })}; invoke(t193143, NM(555), SITE(122152), t193144, uint32_t(1)); }); }), Value(false)}; invoke(t193141, NM(562), SITE(122153), t193142, uint32_t(3)); }); });
{ double e_81790 = 0.0;
for (; (e_81790 < 2.0); (e_81790 = (e_81790 + 1.0))) {
{
double a2_81791 = ({ double t193149 = ((-1.6) + (e_81790 * 2.6)); (t193149 + (0.5 * std::sin(({ double t193148 = (num(get(K2_81786, NM(502), SITE(122154))) * 0.3); (t193148 + e_81790); })))); });
(void)({ const Value t193150 = P15_81789; ({ const Value t193151[] = {Value(a2_81791), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t193150, NM(564), SITE(122155), t193151, uint32_t(5)); }); });
(void)({ const Value t193152 = K2_81786; ({ const Value t193153[] = {add(get(q2_81787, NM(103), SITE(122156)), Value(a2_81791)), get(q2_81787, NM(493), SITE(122157)), ({ const Value t193154[] = {K2_81786, ({ Value t193155 = get(q2_81787, NM(495), SITE(122158)); add(t193155, Value(e_81790)); }), made(SHAPE(1600), {TX(1320), Value((truthy(e_81790) ? (-1.0) : 1.0)), TX(12911)})}; call(G.kids_1166, undefined, t193154, uint32_t(3)); })}; invoke(t193152, NM(505), SITE(122159), t193153, uint32_t(3)); }); });
}
} }
(void)({ const Value t193156 = K2_81786; ({ const Value t193157[] = {add(get(q2_81787, NM(103), SITE(122160)), Value(4.6)), get(q2_81787, NM(493), SITE(122161)), ({ const Value t193158[] = {K2_81786, add(get(q2_81787, NM(495), SITE(122162)), Value(4.0)), made(SHAPE(56), {TX(1413), Value((-1.0))})}; call(G.kids_1166, undefined, t193158, uint32_t(3)); })}; invoke(t193156, NM(505), SITE(122163), t193157, uint32_t(3)); }); });
return undefined;
}
// gnus 98234
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82779 = c[0]; Value q2_82780 = c[1]; Value T6_82781 = c[2]; 
(void)({ Value t195167 = (less(({ const Value t195164 = T6_82781; ({ const Value t195165[] = {Value(2.0)}; invoke(t195164, NM(61), SITE(123258), t195165, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(13030), TX(13030), TX(1792)}) : TX(13030)); f3000(K2_82779, q2_82780, T6_82781, t195167, ({ const Value t195166[] = {T6_82781, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3110, undefined, t195166, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// loading 100700
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84098 = c[0]; Value i_84099 = c[1]; Value T6_84100 = c[2]; 
Value z_84101 = get(i_84099, NM(493), SITE(125819)); Value mat5_84102 = get(T6_84100, NM(559), SITE(125820)); Value P15_84103 = ({ const Value t199130[] = {K2_84098, ({ const Value t199131 = K2_84098; ({ const Value t199132[] = {get(i_84099, NM(103), SITE(125821)), z_84101}; invoke(t199131, NM(592), SITE(125822), t199132, uint32_t(2)); }); }), add(({ const Value t199133 = K2_84098; ({ const Value t199134[] = {({ const Value t199135 = get(K2_84098, NM(104), SITE(125823)); ({ const Value t199136[] = {get(i_84099, NM(103), SITE(125824)), z_84101}; invoke(t199135, NM(81), SITE(125825), t199136, uint32_t(2)); }); }), z_84101}; invoke(t199133, NM(593), SITE(125826), t199134, uint32_t(2)); }); }), Value(1.0)), get(T6_84100, NM(302), SITE(125827)), get(T6_84100, NM(49), SITE(125828))}; call(G.pen4_2837, undefined, t199130, uint32_t(5)); });
if ((({ Value t199139 = ({ const Value t199137 = P15_84103; ({ const Value t199138[] = {Value((-26.0))}; invoke(t199137, NM(477), SITE(125829), t199138, uint32_t(1)); }); }); less(t199139, get(K2_84098, NM(595), SITE(125830)), 1); }) || ({ Value t199142 = ({ const Value t199140 = P15_84103; ({ const Value t199141[] = {Value(26.0)}; invoke(t199140, NM(477), SITE(125831), t199141, uint32_t(1)); }); }); less(t199142, get(get(K2_84098, NM(476), SITE(125832)), NM(7), SITE(125833)), 0); }))) {
return undefined;
}
(void)({ const Value t199143 = P15_84103; ({ const Value t199144[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t199145[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_84102, undefined, t199145, uint32_t(1)); })}; invoke(t199143, NM(476), SITE(125834), t199144, uint32_t(5)); }); });
(void)({ const Value t199146 = P15_84103; ({ const Value t199147[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t199148[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_84102, undefined, t199148, uint32_t(1)); })}; invoke(t199146, NM(562), SITE(125835), t199147, uint32_t(2)); }); });
{ double e_84104 = 0.0;
for (; (e_84104 < 3.0); (e_84104 = (e_84104 + 1.0))) {
(void)({ const Value t199150 = P15_84103; ({ const Value t199151[] = {Value(((-20.4) + (e_84104 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t199152[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_84102, undefined, t199152, uint32_t(1)); })}; invoke(t199150, NM(476), SITE(125836), t199151, uint32_t(5)); }); });
} }
(void)({ const Value t199153 = P15_84103; ({ const Value t199154[] = {TX(13112), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t199155 = K2_84098; ({ const Value t199156[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t199155, NM(555), SITE(125837), t199156, uint32_t(2)); }); })}; invoke(t199153, NM(39), SITE(125838), t199154, uint32_t(5)); }); });
(void)({ Value t199157 = add(get(i_84099, NM(103), SITE(125839)), Value(19.0)); Value t199158 = add(z_84101, Value(2.0)); f2999(K2_84098, TX(2176), t199157, t199158, Value(9.0), Value(double(i32(num(get(i_84099, NM(492), SITE(125840)))) & i32(15.0))), mat5_84102, undefined, undefined); });
(void)({ const Value t199159 = K2_84098; ({ const Value t199160[] = {made(SHAPE(521), {TX(176), add(get(i_84099, NM(103), SITE(125841)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1415), Value(0.0), Value(1.0), Value(true)}), Value((num(z_84101) - 0.8)), Value(function(w13900, "", 1, {K2_84098, z_84101}, 2))}; invoke(t199159, NM(1601), SITE(125842), t199160, uint32_t(3)); }); });
(void)({ const Value t199161[] = {K2_84098, ({ const Value t199162[] = {K2_84098, get(i_84099, NM(492), SITE(125843)), Value((-1.0))}; call(G.day10_3092, undefined, t199162, uint32_t(3)); }), Value(function(w13901, "", 0, {P15_84103, mat5_84102, K2_84098, i_84099, z_84101}, 2))}; call(G.show_3094, undefined, t199161, uint32_t(3)); });
return undefined;
}
// mid3 101115
Value w13955(const Call& c) { (void)c;     Value f3_84438 = c[0]; 
return Value(function(w13956, "", 1, {f3_84438}, 2));
}
// function 102522
Value w14040(const Call& c) { (void)c;     Value a2_85034 = c[0]; 
return listed({a2_85034, Value(7.0)});
}
// spirit 102686
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85142 = c[0]; Value q2_85143 = c[1]; Value T6_85144 = c[2]; 
const Value t201817 = T6_85144; needObject(t201817); Value m3_85145 = get(t201817, NM(302), SITE(127421)); Value P15_85146 = ({ const Value t201818[] = {K2_85142, get(T6_85144, NM(7), SITE(127422)), get(T6_85144, NM(8), SITE(127423)), m3_85145, get(T6_85144, NM(190), SITE(127424))}; call(G.pen5_3186, undefined, t201818, uint32_t(5)); }); Value f3_85147 = get(T6_85144, NM(204), SITE(127425)); const Value t201819 = K2_85142; needObject(t201819); Value c2_85148 = get(t201819, NM(186), SITE(127426)); Value time_85149 = get(t201819, NM(502), SITE(127427));
(void)({ const Value t201820 = T6_85144; ({ const Value t201821[] = {get(T6_85144, NM(7), SITE(127428)), get(T6_85144, NM(8), SITE(127429)), Value(0.7)}; invoke(t201820, NM(239), SITE(127430), t201821, uint32_t(3)); }); });
(void)({ const double t201822 = 0.9; set(c2_85148, NM(290), Value(t201822), SITE(127431)); t201822; });
(void)({ const Value t201823 = P15_85146; ({ const Value t201824[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t201825[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_85147, undefined, t201825, uint32_t(1)); })}; invoke(t201823, NM(476), SITE(127432), t201824, uint32_t(5)); }); });
(void)({ const Value t201826 = P15_85146; ({ const Value t201827[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t201828[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_85147, undefined, t201828, uint32_t(1)); })}; invoke(t201826, NM(476), SITE(127433), t201827, uint32_t(5)); }); });
(void)({ const Value t201829 = P15_85146; ({ const Value t201830[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t201831[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_85147, undefined, t201831, uint32_t(1)); })}; invoke(t201829, NM(476), SITE(127434), t201830, uint32_t(5)); }); });
(void)({ const Value t201832 = P15_85146; ({ const Value t201833[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t201834 = K2_85142; ({ const Value t201835[] = {({ const Value t201836 = K2_85142; ({ const Value t201837[] = {({ const Value t201838 = get(K2_85142, NM(207), SITE(127435)); ({ const Value t201839[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t201838, NM(193), SITE(127436), t201839, uint32_t(1)); }); }), G.WARM15_3177, Value((0.8 * num(get(get(K2_85142, NM(207), SITE(127437)), NM(65), SITE(127438)))))}; invoke(t201836, NM(556), SITE(127439), t201837, uint32_t(3)); }); })}; invoke(t201834, NM(555), SITE(127440), t201835, uint32_t(1)); }); })}; invoke(t201832, NM(476), SITE(127441), t201833, uint32_t(5)); }); });
(void)({ const Value t201840 = P15_85146; ({ const Value t201841[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t201842[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_85147, undefined, t201842, uint32_t(1)); })}; invoke(t201840, NM(747), SITE(127442), t201841, uint32_t(2)); }); });
(void)({ const Value t201843 = P15_85146; ({ const Value t201844[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t201845[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_85147, undefined, t201845, uint32_t(1)); })}; invoke(t201843, NM(747), SITE(127443), t201844, uint32_t(3)); }); });
(void)({ const Value t201846 = P15_85146; ({ const Value t201847[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t201848[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_85147, undefined, t201848, uint32_t(1)); }), Value(false)}; invoke(t201846, NM(349), SITE(127444), t201847, uint32_t(5)); }); });
if (less(get(get(K2_85142, NM(207), SITE(127445)), NM(65), SITE(127446)), Value(0.01), 1)) {
(void)({ const Value t201849[] = {K2_85142, ({ const Value t201850 = P15_85146; ({ const Value t201851[] = {Value(0.0)}; invoke(t201850, NM(477), SITE(127447), t201851, uint32_t(1)); }); }), ({ const Value t201852 = P15_85146; ({ const Value t201853[] = {Value(1.6)}; invoke(t201852, NM(560), SITE(127448), t201853, uint32_t(1)); }); }), Value((1.6 * num(m3_85145))), G.WARM15_3177, Value((0.4 * num(get(get(K2_85142, NM(207), SITE(127449)), NM(65), SITE(127450)))))}; call(G.glow3_3187, undefined, t201849, uint32_t(6)); });
}
{ double e_85150 = 0.0;
for (; (e_85150 < 3.0); (e_85150 = (e_85150 + 1.0))) {
{
Value u_85151 = f417(time_85149, 0.2, e_85150, Value(3.0), undefined);
(void)({ Value t201862 = ({ const Value t201855 = P15_85146; ({ const Value t201856[] = {Value((0.55 + (std::sin(({ double t201857 = (num(u_85151) * 6.0); (t201857 + e_85150); })) * 0.1)))}; invoke(t201855, NM(477), SITE(127451), t201856, uint32_t(1)); }); }); Value t201863 = ({ const Value t201858 = P15_85146; ({ const Value t201859[] = {Value((1.4 + (num(u_85151) * 1.5)))}; invoke(t201858, NM(560), SITE(127452), t201859, uint32_t(1)); }); }); double t201864 = ((0.05 + (num(u_85151) * 0.18)) * num(m3_85145)); Value t201865 = ({ const Value t201860 = K2_85142; ({ const Value t201861[] = {get(get(K2_85142, NM(207), SITE(127453)), NM(579), SITE(127454)), G.WHITE14_3176, Value(0.3)}; invoke(t201860, NM(556), SITE(127455), t201861, uint32_t(3)); }); }); double t201866 = (0.3 * (1.0 - num(u_85151))); f425(c2_85148, t201862, t201863, t201864, t201865, Value(t201866), Value(e_85150)); });
}
} }
return undefined;
}
// function 104284
Value w14134(const Call& c) { (void)c;     const Value t203452 = listOf(c[0]); Value a2_85746 = element(t203452, 0.0); 
return listed({listed({a2_85746, Value(0.9)}), listed({a2_85746, Value(2.3)})});
}
// rainbow 104459
Value w14150(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85870 = c[0]; Value i_85871 = c[1]; Value T6_85872 = c[2]; 
const Value t203874 = T6_85872; needObject(t203874); Value r4_85873 = get(t203874, NM(61), SITE(128770)); Value P15_85874 = ({ const Value t203875[] = {K2_85870, T6_85872, Value((less(({ const Value t203876[] = {Value(1.0)}; call(r4_85873, undefined, t203876, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3266, undefined, t203875, uint32_t(4)); }); const Value t203877 = K2_85870; needObject(t203877); Value L5_85875 = get(t203877, NM(207), SITE(128771)); double rows6_85876 = 6.0; Value PAL_85877 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_85878 = Value(array());
(void)({ const Value t203878 = P15_85874; ({ const Value t203879[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t203880 = T6_85872; ({ const Value t203881[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t203880, NM(559), SITE(128772), t203881, uint32_t(1)); }); })}; invoke(t203878, NM(747), SITE(128773), t203879, uint32_t(2)); }); });
{ Box* y_85879 = box(Value((rows6_85876 - 1.0)));
for (bool t203882 = false;; t203882 = true) { if (t203882) { y_85879 = box(y_85879->v); (y_85879->v = Value((num(y_85879->v) - 1.0)));
 } if (!less(y_85879->v, Value(0.0), 3)) break;
{
double w_85880 = (38.0 - (num(y_85879->v) * 4.6));
{ Box* a2_85881 = box(Value(((-w_85880) + (2.0 * num(({ const Value t203886[] = {add(y_85879->v, Value(2.0))}; call(r4_85873, undefined, t203886, uint32_t(1)); }))))));
for (bool t203885 = false;; t203885 = true) { if (t203885) { a2_85881 = box(a2_85881->v); (void)(a2_85881->v = ({ Value t203884 = a2_85881->v; add(t203884, Value((5.4 + (1.8 * num(({ const Value t203883[] = {get(i_85871, NM(492), SITE(128774)), y_85879->v, Value(double(i32(num(a2_85881->v)) | i32(0.0)))}; call(G.hash_268, undefined, t203883, uint32_t(3)); })))))); }));
 } if (!less(a2_85881->v, Value((w_85880 - 4.0)), 0)) break;
{
double b_85883 = (({ double t203887 = (num(y_85879->v) * 4.1); (t203887 + (0.8 * num(f14151(1.0, i_85871, y_85879, a2_85881)))); }) - 1.0); double ww_85884 = (4.4 + (1.4 * num(f14151(2.0, i_85871, y_85879, a2_85881)))); double h4_85885 = (less(f14151(3.0, i_85871, y_85879, a2_85881), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t203888 = P15_85874; ({ const Value t203889[] = {a2_85881->v, Value(b_85883), Value(ww_85884), Value(h4_85885), ({ const Value t203890 = T6_85872; ({ const Value t203891[] = {element(PAL_85877, double(i32((num(f14151(4.0, i_85871, y_85879, a2_85881)) * 9.0)) | i32(0.0)))}; invoke(t203890, NM(559), SITE(128775), t203891, uint32_t(1)); }); })}; invoke(t203888, NM(476), SITE(128776), t203889, uint32_t(5)); }); });
if (less(f14151(5.0, i_85871, y_85879, a2_85881), Value(0.6), 0)) {
(void)({ const Value t203892 = P15_85874; ({ const Value t203893[] = {listed({listed({Value((num(a2_85881->v) - 0.4)), Value(((b_85883 + h4_85885) - 0.1))}), listed({add(a2_85881->v, Value(0.5)), Value(((b_85883 + h4_85885) + 1.3))}), listed({Value((num(add(a2_85881->v, Value(ww_85884))) - 0.5)), Value(((b_85883 + h4_85885) + 1.3))}), listed({add(add(a2_85881->v, Value(ww_85884)), Value(0.4)), Value(((b_85883 + h4_85885) - 0.1))})}), ({ const Value t203894 = T6_85872; ({ const Value t203895[] = {({ Value t203896 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t203896, double(i32((num(f14151(6.0, i_85871, y_85879, a2_85881)) * 3.0)) | i32(0.0))); })}; invoke(t203894, NM(559), SITE(128777), t203895, uint32_t(1)); }); })}; invoke(t203892, NM(562), SITE(128778), t203893, uint32_t(2)); }); });
} else {
(void)({ const Value t203897 = P15_85874; ({ const Value t203898[] = {Value((num(a2_85881->v) - 0.1)), Value((b_85883 + h4_85885)), Value((ww_85884 + 0.2)), Value(0.4), ({ const Value t203899 = T6_85872; ({ const Value t203900[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t203899, NM(559), SITE(128779), t203900, uint32_t(1)); }); })}; invoke(t203897, NM(476), SITE(128780), t203898, uint32_t(5)); }); });
}
(void)({ const Value t203901 = P15_85874; ({ const Value t203902[] = {add(a2_85881->v, Value(0.6)), Value(((b_85883 + 0.5) + ((h4_85885 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t203903[] = {K2_85870, f14151(7.0, i_85871, y_85879, a2_85881), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t203903, uint32_t(3)); })}; invoke(t203901, NM(476), SITE(128781), t203902, uint32_t(5)); }); });
(void)({ const Value t203904 = P15_85874; ({ const Value t203905[] = {Value((num(add(a2_85881->v, Value(ww_85884))) - 1.8)), Value((b_85883 + 0.5)), Value(1.0), Value(((h4_85885 > 4.0) ? 1.2 : 1.9)), ({ const Value t203906[] = {K2_85870, f14151(8.0, i_85871, y_85879, a2_85881), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t203906, uint32_t(3)); })}; invoke(t203904, NM(476), SITE(128782), t203905, uint32_t(5)); }); });
if (less(f14151(9.0, i_85871, y_85879, a2_85881), Value(0.16), 0)) {
(void)({ const Value t203907 = P15_85874; ({ const Value t203908[] = {({ const Value t203909[] = {Value(double(i32((num(a2_85881->v) * 3.0)) | i32(0.0))), add(add(a2_85881->v, Value(ww_85884)), Value(0.6)), Value((b_85883 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_3199, undefined, t203909, uint32_t(7)); }), ({ const Value t203910 = T6_85872; ({ const Value t203911[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t203910, NM(559), SITE(128783), t203911, uint32_t(1)); }); })}; invoke(t203907, NM(562), SITE(128784), t203908, uint32_t(2)); }); });
}
if (less(f14151(10.0, i_85871, y_85879, a2_85881), Value(0.3), 0)) {
(void)({ const Value t203912 = l_85878; ({ const Value t203913[] = {listed({add(a2_85881->v, Value((ww_85884 * 0.5))), Value(((b_85883 + h4_85885) - 0.4))})}; invoke(t203912, NM(2), SITE(128785), t203913, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t203914 = P15_85874; ({ const Value t203915[] = {listed({listed({listed({Value(((-3.0) + (num(y_85879->v) * 0.8))), Value(((num(y_85879->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_85879->v) * 0.8))), Value(((num(y_85879->v) * 4.1) + 2.1))})})}), ({ const Value t203916 = T6_85872; ({ const Value t203917[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t203916, NM(559), SITE(128786), t203917, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T6_85872, NM(302), SITE(128787))))))}; invoke(t203914, NM(210), SITE(128788), t203915, uint32_t(3)); }); });
}
} }
if (less(get(L5_85875, NM(65), SITE(128789)), Value(0.01), 1)) {
(void)({ const Value t203918[] = {K2_85870, P15_85874, l_85878, G.WARM16_3263, Value(0.9), Value(2.4)}; call(G.lampRow_3246, undefined, t203918, uint32_t(6)); });
}
return undefined;
}
// eve 106735
Value w14352(const Call& c) { (void)c;     Value e_87295 = c[0]; 
return Value((less(get(e_87295, NM(65), SITE(131225)), Value(0.35), 1) && less(get(get(e_87295, NM(501), SITE(131226)), NM(489), SITE(131227)), Value(0.2), 0)));
}
// dry 106792
Value w14370(const Call& c) { Globals& G = *now_; (void)c;     Value d_87400 = c[0]; 
return Value((0.34 * (num(({ const Value t208036[] = {d_87400}; call(G.green3_3336, undefined, t208036, uint32_t(1)); })) - 0.72)));
}
// vn 108586
Value w14501(const Call& c) { (void)c;     Value k_87788 = c[0]; 
return listed({listed({TX(13235), TX(13236), TX(13237), TX(13238), TX(13239), TX(13240), TX(13241), TX(13242), TX(13243), TX(13244), TX(13245)}), (equal(k_87788, TX(2100)) ? listed({TX(13246), TX(13247), TX(13248), TX(13249), TX(13250), TX(13251)}) : ((equal(k_87788, TX(13264)) || equal(k_87788, TX(622))) ? listed({TX(13252), TX(13253), TX(13254), TX(13255), TX(13256)}) : (equal(k_87788, TX(13263)) ? listed({TX(13257), TX(13258), TX(13259), TX(13260)}) : listed({TX(13261), TX(13262), TX(13258), TX(13260), TX(13259)}))))});
}
// cars4 109422
Value w14541(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87850 = c[0]; Value i_87851 = c[1]; Value z_87852 = c[2]; Value l_87853 = c[3]; 
for (Walk t209012(l_87853); t209012.next();) { const Value t209013 = listOf(t209012.now()); Value x_87854 = element(t209013, 0.0); Value k_87855 = element(t209013, 1.0); Value col_87856 = element(t209013, 2.0); Value dir_87857 = element(t209013, 3.0);
(void)({ const Value t209014[] = {K2_87850, made(SHAPE(521), {k_87855, add(get(i_87851, NM(103), SITE(131796)), x_87854), ({ const Value t209015 = dir_87857; truthy(t209015) ? t209015 : Value(1.0); }), Value(0.0), Value(5.0), col_87856, Value(0.0), Value(1.0), Value(true)}), z_87852, Value(function(w14542, "", 1, {z_87852, K2_87850}, 2))}; call(G.park_3437, undefined, t209014, uint32_t(4)); });
}
return undefined;
}
// seaoats 109548
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87949 = c[0]; 
Value m3_87950 = Value(array());
{ double i_87951 = 0.0;
for (; (i_87951 < 9.0); (i_87951 = (i_87951 + 1.0))) {
{
double a2_87952 = ({ double t209169 = ((-0.6) + ((1.2 * i_87951) / 8.0)); (t209169 + (0.1 * (num(({ const Value t209168[] = {s2_87949, Value(i_87951)}; call(G.hash_268, undefined, t209168, uint32_t(2)); })) - 0.5))); }); double L5_87953 = (0.5 + (0.2 * num(({ const Value t209170[] = {s2_87949, Value(i_87951), Value(2.0)}; call(G.hash_268, undefined, t209170, uint32_t(3)); })))); double x_87954 = (std::sin(a2_87952) * L5_87953); double y_87955 = (std::cos(a2_87952) * L5_87953);
(void)({ const Value t209171 = m3_87950; ({ const Value t209172[] = {listed({listed({Value(((a2_87952 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_87954 * 0.55) - 0.006)), Value((y_87955 * 0.7))}), listed({Value((x_87954 * 1.3)), Value((y_87955 * 0.86))}), listed({Value(((x_87954 * 0.55) + 0.01)), Value((y_87955 * 0.68))}), listed({Value(((a2_87952 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t209171, NM(2), SITE(131864), t209172, uint32_t(1)); }); });
if (truthy(Jmod(i_87951, 2.0))) {
{
double h4_87956 = (0.78 + (0.2 * num(({ const Value t209173[] = {s2_87949, Value(i_87951), Value(4.0)}; call(G.hash_268, undefined, t209173, uint32_t(3)); })))); double q2_87957 = (a2_87952 * 0.5);
(void)({ const Value t209174 = m3_87950; ({ const Value t209175[] = {({ const Value t209176[] = {Value((a2_87952 * 0.05)), Value(0.0), Value((q2_87957 * 0.9)), Value(h4_87956), Value(0.004)}; call(G.stick3_3196, undefined, t209176, uint32_t(5)); }), ({ const Value t209177[] = {Value(({ double t209178 = (num(s2_87949) * 3.0); (t209178 + i_87951); })), Value(((q2_87957 * 0.9) + 0.05)), Value((h4_87956 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_3199, undefined, t209177, uint32_t(7)); })}; invoke(t209174, NM(2), SITE(131865), t209175, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t209179[] = {m3_87950}; call(G.many3_3195, undefined, t209179, uint32_t(1)); });
}
// heron 111147
Value w14682(const Call& c) { (void)c;     Value K2_88867 = c[0]; Value q2_88868 = c[1]; Value T6_88869 = c[2]; 
(void)({ const Value t212039 = K2_88867; ({ const Value t212040[] = {TX(13417), get(q2_88868, NM(103), SITE(133598)), get(q2_88868, NM(493), SITE(133599)), made(SHAPE(1933), {Value((less(({ const Value t212041 = T6_88869; ({ const Value t212042[] = {Value(1.0)}; invoke(t212041, NM(61), SITE(133600), t212042, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t212043 = T6_88869; ({ const Value t212044[] = {Value(2.0)}; invoke(t212043, NM(61), SITE(133601), t212044, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13418) : TX(13419))})}; invoke(t212039, NM(1156), SITE(133602), t212040, uint32_t(4)); }); });
return undefined;
}
// yellowbridge 113116
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89770 = c[0]; Value i_89771 = c[1]; Value T6_89772 = c[2]; 
Value z_89773 = get(i_89771, NM(493), SITE(135123)); double m3_89774 = ({ Value t214686 = get(K2_89770, NM(116), SITE(135124)); (num(t214686) / num(add(z_89773, get(K2_89770, NM(587), SITE(135125))))); }); Value P15_89775 = ({ const Value t214687[] = {K2_89770, ({ const Value t214688 = K2_89770; ({ const Value t214689[] = {get(i_89771, NM(103), SITE(135126)), z_89773}; invoke(t214688, NM(592), SITE(135127), t214689, uint32_t(2)); }); }), ({ const Value t214690 = K2_89770; ({ const Value t214691[] = {Value(0.0), z_89773}; invoke(t214690, NM(593), SITE(135128), t214691, uint32_t(2)); }); }), Value(m3_89774), get(T6_89772, NM(49), SITE(135129))}; call(G.pen5_3186, undefined, t214687, uint32_t(5)); }); const Value t214692 = T6_89772; needObject(t214692); Value mat5_89776 = get(t214692, NM(559), SITE(135130)); Value con_89777 = ({ const Value t214693[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_89776, undefined, t214693, uint32_t(1)); }); double E2_89779 = 3400.0; double x02_89780 = Jmax((-E2_89779), ((({ Value t214696 = get(get(K2_89770, NM(476), SITE(135131)), NM(7), SITE(135132)); (num(t214696) - num(({ const Value t214694 = P15_89775; ({ const Value t214695[] = {Value(0.0)}; invoke(t214694, NM(477), SITE(135133), t214695, uint32_t(1)); }); }))); }) / m3_89774) - 60.0)); double x12_89781 = Jmin(E2_89779, ((({ Value t214699 = get(K2_89770, NM(595), SITE(135134)); (num(t214699) - num(({ const Value t214697 = P15_89775; ({ const Value t214698[] = {Value(0.0)}; invoke(t214697, NM(477), SITE(135135), t214698, uint32_t(1)); }); }))); }) / m3_89774) + 60.0));
if ((x12_89781 <= x02_89780)) {
return undefined;
}
(void)({ const double t214700 = 0.7; set(get(K2_89770, NM(186), SITE(135136)), NM(290), Value(t214700), SITE(135137)); t214700; });
Value l_89782 = Value(array());
{ double e_89785 = 0.0;
for (; (e_89785 <= 60.0); (e_89785 = (e_89785 + 1.0))) {
{
Value x_89786 = ({ const Value t214702[] = {Value(x02_89780), Value(x12_89781), Value((e_89785 / 60.0))}; call(G.mix3_265, undefined, t214702, uint32_t(3)); });
(void)({ const Value t214703 = l_89782; ({ const Value t214704[] = {listed({x_89786, Value(f14824(x_89786))})}; invoke(t214703, NM(2), SITE(135138), t214704, uint32_t(1)); }); });
}
} }
(void)({ const Value t214705 = P15_89775; ({ const Value t214706[] = {({ const Value t214711 = ({ const Value t214709 = ({ const Value t214707 = global(NM(122), SITE(135139)); ({ const Value t214708[] = {made(SHAPE(6), {Value((std::floor(((x12_89781 - x02_89780) / 42.0)) + 1.0))}), Value(function(w14825, "", 2, {Value(x02_89780)}, 2))}; invoke(t214707, NM(123), SITE(135140), t214708, uint32_t(2)); }); }); ({ const Value t214710[] = {Value(function(w14826, "", 1, {Value(x12_89781)}, 2))}; invoke(t214709, NM(70), SITE(135141), t214710, uint32_t(1)); }); }); ({ const Value t214712[] = {Value(function(w14827, "", 1, {}, 2))}; invoke(t214711, NM(16), SITE(135142), t214712, uint32_t(1)); }); }), con_89777, Value(Jmax(1.0, (4.0 * m3_89774)))}; invoke(t214705, NM(210), SITE(135143), t214706, uint32_t(3)); }); });
(void)({ const Value t214713 = P15_89775; ({ const Value t214714[] = {({ Arr* t214715 = array(2); spread(t214715, ({ const Value t214716 = l_89782; ({ const Value t214717[] = {Value(function(w14828, "", 1, {}, 2))}; invoke(t214716, NM(16), SITE(135144), t214717, uint32_t(1)); }); })); spread(t214715, ({ const Value t214720 = ({ const Value t214719 = ({ const Value t214718 = l_89782; invoke(t214718, NM(74), SITE(135145), nullptr, uint32_t(0)); }); invoke(t214719, NM(59), SITE(135146), nullptr, uint32_t(0)); }); ({ const Value t214721[] = {Value(function(w14829, "", 1, {}, 2))}; invoke(t214720, NM(16), SITE(135147), t214721, uint32_t(1)); }); })); Value{t214715}; }), con_89777, Value(false)}; invoke(t214713, NM(562), SITE(135148), t214714, uint32_t(3)); }); });
(void)({ const Value t214722 = P15_89775; ({ const Value t214723[] = {listed({({ const Value t214724 = l_89782; ({ const Value t214725[] = {Value(function(w14830, "", 1, {}, 2))}; invoke(t214724, NM(16), SITE(135149), t214725, uint32_t(1)); }); })}), ({ const Value t214726[] = {K2_89770, Value(0.25)}; call(G.dark3_3498, undefined, t214726, uint32_t(2)); }), Value(1.0)}; invoke(t214722, NM(210), SITE(135150), t214723, uint32_t(3)); }); });
for (Walk t214727(listed({Value((-1.0)), Value(1.0)})); t214727.next();) { Value d_89797 = t214727.now();
{
double x_89798 = (num(d_89797) * 183.0);
(void)({ const Value t214728 = P15_89775; ({ const Value t214729[] = {Value((x_89798 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_89777, Value(false)}; invoke(t214728, NM(476), SITE(135151), t214729, uint32_t(6)); }); });
(void)({ const Value t214730 = P15_89775; ({ const Value t214731[] = {listed({listed({Value((x_89798 - 3.6)), Value(0.0)}), listed({Value((x_89798 - 2.0)), Value(131.0)}), listed({Value((x_89798 + 2.0)), Value(131.0)}), listed({Value((x_89798 + 3.6)), Value(0.0)})}), con_89777, Value((m3_89774 > 0.5))}; invoke(t214730, NM(562), SITE(135152), t214731, uint32_t(3)); }); });
Value f3_89799 = Value(array());
{ double e_89800 = 1.0;
for (; (e_89800 <= 21.0); (e_89800 = (e_89800 + 1.0))) {
(void)({ const Value t214733 = f3_89799; ({ const Value t214734[] = {listed({listed({Value(x_89798), Value((76.0 + (e_89800 * 2.3)))}), listed({Value((x_89798 - (e_89800 * 8.2))), Value(59.0)})}), listed({listed({Value(x_89798), Value((76.0 + (e_89800 * 2.3)))}), listed({Value((x_89798 + (e_89800 * 8.2))), Value(59.0)})})}; invoke(t214733, NM(2), SITE(135153), t214734, uint32_t(2)); }); });
} }
(void)({ const Value t214735 = P15_89775; ({ const Value t214736[] = {f3_89799, ({ const Value t214737 = K2_89770; ({ const Value t214738[] = {({ const Value t214739 = K2_89770; ({ const Value t214740[] = {({ const Value t214741 = K2_89770; ({ const Value t214742[] = {({ const Value t214743 = K2_89770; ({ const Value t214744[] = {z_89773, ({ const Value t214745 = get(K2_89770, NM(207), SITE(135154)); ({ const Value t214746[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t214745, NM(193), SITE(135155), t214746, uint32_t(1)); }); })}; invoke(t214743, NM(372), SITE(135156), t214744, uint32_t(2)); }); }), get(get(K2_89770, NM(207), SITE(135157)), NM(104), SITE(135158)), Value((0.4 * (1.0 - num(get(get(K2_89770, NM(207), SITE(135159)), NM(576), SITE(135160))))))}; invoke(t214741, NM(556), SITE(135161), t214742, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K2_89770, NM(207), SITE(135162)), NM(65), SITE(135163)))))}; invoke(t214739, NM(556), SITE(135164), t214740, uint32_t(3)); }); })}; invoke(t214737, NM(555), SITE(135165), t214738, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_89774)))}; invoke(t214735, NM(210), SITE(135166), t214736, uint32_t(3)); }); });
if (less(get(get(K2_89770, NM(207), SITE(135167)), NM(65), SITE(135168)), Value(0.01), 1)) {
(void)({ const Value t214747[] = {K2_89770, ({ const Value t214748 = P15_89775; ({ const Value t214749[] = {Value(x_89798)}; invoke(t214748, NM(477), SITE(135169), t214749, uint32_t(1)); }); }), ({ const Value t214750 = P15_89775; ({ const Value t214751[] = {Value(96.0)}; invoke(t214750, NM(560), SITE(135170), t214751, uint32_t(1)); }); }), Value((60.0 * m3_89774)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K2_89770, NM(207), SITE(135171)), NM(65), SITE(135172)))))}; call(G.glow3_3187, undefined, t214747, uint32_t(6)); });
}
for (Walk t214752(listed({Value((-34.0)), Value(34.0)})); t214752.next();) { Value e_89801 = t214752.now();
(void)({ const Value t214753 = P15_89775; ({ const Value t214754[] = {Value((num(add(Value(x_89798), e_89801)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_89777, Value(false)}; invoke(t214753, NM(476), SITE(135173), t214754, uint32_t(6)); }); });
}
}
}
(void)({ const Value t214755[] = {K2_89770, P15_89775, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED15_3491}; call(G.lampRow_3246, undefined, t214755, uint32_t(4)); });
(void)({ const Value t214756[] = {K2_89770, P15_89775, ({ const Value t214759 = ({ const Value t214757 = global(NM(122), SITE(135174)); ({ const Value t214758[] = {made(SHAPE(6), {Value(Jmin(90.0, std::floor(((x12_89781 - x02_89780) / 45.0))))}), Value(function(w14831, "", 2, {Value(x02_89780)}, 2))}; invoke(t214757, NM(123), SITE(135175), t214758, uint32_t(2)); }); }); ({ const Value t214760[] = {Value(function(w14832, "", 1, {}, 2))}; invoke(t214759, NM(16), SITE(135176), t214760, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_3246, undefined, t214756, uint32_t(6)); });
{ double e_89805 = 0.0;
for (; (e_89805 < 7.0); (e_89805 = (e_89805 + 1.0))) {
{
double u_89806 = (Jmod((Jmod(({ double t214763 = ({ Value t214762 = get(K2_89770, NM(502), SITE(135177)); (num(t214762) * (truthy(double(i32(e_89805) & i32(1.0))) ? 26.0 : (-26.0))); }); (t214763 + (e_89805 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_89806 > x02_89780) && (u_89806 < x12_89781))) {
{
(void)({ Value t214769 = get(K2_89770, NM(186), SITE(135181)); ({ const Value t214768 = (less(get(get(K2_89770, NM(207), SITE(135179)), NM(65), SITE(135180)), Value(0.4), 1) ? ({ const Value t214764 = K2_89770; ({ const Value t214765[] = {(truthy(double(i32(e_89805) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t214764, NM(555), SITE(135178), t214765, uint32_t(2)); }); }) : ({ const Value t214766[] = {({ Value t214767 = G.SHADE_3429; element(t214767, Jmod(e_89805, 6.0)); })}; call(mat5_89776, undefined, t214766, uint32_t(1)); })); set(t214769, NM(27), t214768, SITE(135182)); t214768; }); });
(void)({ const Value t214770 = get(K2_89770, NM(186), SITE(135183)); ({ const Value t214771[] = {({ const Value t214772 = P15_89775; ({ const Value t214773[] = {Value(u_89806)}; invoke(t214772, NM(477), SITE(135184), t214773, uint32_t(1)); }); }), ({ const Value t214774 = P15_89775; ({ const Value t214775[] = {Value((f14824(Value(u_89806)) + 4.6))}; invoke(t214774, NM(560), SITE(135185), t214775, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_89774))), Value(Jmax(1.2, (2.4 * m3_89774)))}; invoke(t214770, NM(46), SITE(135186), t214771, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// species 114820
Value w14986(const Call& c) { (void)c;     Value r4_90561 = c[0]; 
return (less(r4_90561, Value(0.4), 0) ? listed({TX(13514), Value(6.0), Value(13.0)}) : (less(r4_90561, Value(0.62), 0) ? listed({TX(2241), Value(3.4), Value(6.0)}) : (less(r4_90561, Value(0.84), 0) ? listed({TX(2247), Value(5.0), Value(9.0)}) : listed({TX(13511), Value(1.0), Value(2.0)}))));
}
// fresh2 115273
Value w15021(const Call& c) { (void)c;     Value q2_90639 = c[0]; 
return made(SHAPE(2139), {q2_90639, ({ const Value t217034 = get(q2_90639, NM(1715), SITE(136466)); ({ const Value t217035[] = {Value(function(w15022, "", 0, {}, 2))}; invoke(t217034, NM(16), SITE(136467), t217035, uint32_t(1)); }); }), ({ const Value t217036 = get(q2_90639, NM(1715), SITE(136468)); ({ const Value t217037[] = {Value(function(w15023, "", 0, {}, 2))}; invoke(t217036, NM(16), SITE(136469), t217037, uint32_t(1)); }); }), ({ const Value t217038 = global(NM(122), SITE(136470)); ({ const Value t217039[] = {made(SHAPE(6), {get(q2_90639, NM(1716), SITE(136471))}), Value(function(w15024, "", 2, {q2_90639}, 2))}; invoke(t217038, NM(123), SITE(136472), t217039, uint32_t(2)); }); }), ({ const Value t217040[] = {get(q2_90639, NM(1716), SITE(136473))}; construct(global(NM(205), SITE(136474)), t217040, uint32_t(1)); }), ({ const Value t217041[] = {get(q2_90639, NM(1716), SITE(136475))}; construct(global(NM(217), SITE(136476)), t217041, uint32_t(1)); }), ({ const Value t217042 = get(q2_90639, NM(1715), SITE(136477)); ({ const Value t217043[] = {Value(function(w15025, "", 0, {}, 2))}; invoke(t217042, NM(16), SITE(136478), t217043, uint32_t(1)); }); }), construct(global(NM(679), SITE(136479)), nullptr, uint32_t(0)), ({ const Value t217044[] = {lengthOf(get(q2_90639, NM(1715), SITE(136480)), SITE(136481))}; construct(global(NM(77), SITE(136482)), t217044, uint32_t(1)); }), ({ const Value t217045[] = {lengthOf(get(q2_90639, NM(1715), SITE(136483)), SITE(136484))}; construct(global(NM(77), SITE(136485)), t217045, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t217046[] = {get(q2_90639, NM(1716), SITE(136486))}; construct(global(NM(205), SITE(136487)), t217046, uint32_t(1)); }), Value(0.0)});
}
// function 117287
Value w15229(const Call& c) { Globals& G = *now_; (void)c;     Value k_91571 = c[0]; 
return element(G.BEASTS_1948, k_91571);
}
// css 117696
Value w15250(const Call& c) { (void)c;     Value q2_91638 = c[0]; Value t219083 = c[1]; if (t219083.undef()) t219083 = Value(1.0); Value a2_91639 = t219083; 
return glue({TX(218), Value(double(i32(num(element(q2_91638, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91638, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91638, 2.0))) | i32(0.0))), TX(1), a2_91639, TX(22)});
}
// vine 120269
Value w15367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92152 = c[0]; Value P15_92153 = c[1]; Value x_92154 = c[2]; Value y_92155 = c[3]; Value l_92156 = c[4]; Value sd_92157 = c[5]; Value mat5_92158 = c[6]; 
const Value t220388 = K2_92152; needObject(t220388); Value c2_92159 = get(t220388, NM(186), SITE(138392));
(void)({ const Value t220391 = ({ const Value t220389[] = {({ Value t220390 = G.LEAF4_3813; element(t220390, Jmod(num(sd_92157), 3.0)); })}; call(mat5_92158, undefined, t220389, uint32_t(1)); }); set(c2_92159, NM(27), t220391, SITE(138393)); t220391; });
(void)({ const Value t220392 = c2_92159; invoke(t220392, NM(119), SITE(138394), nullptr, uint32_t(0)); });
{ double e_92160 = 0.0;
for (; ({ double t220394 = e_92160; (t220394 < (num(l_92156) / 0.24)); }); (e_92160 = (e_92160 + 1.0))) {
{
Value u_92161 = add(x_92154, Value((0.12 * std::sin(num(add(Value((e_92160 * 1.3)), sd_92157)))))); double v_92162 = (num(y_92155) - (e_92160 * 0.24)); double r4_92163 = (0.15 - (0.02 * double(i32(e_92160) & i32(1.0))));
(void)({ const Value t220395 = c2_92159; ({ const Value t220396[] = {({ Value t220399 = ({ const Value t220397 = P15_92153; ({ const Value t220398[] = {u_92161}; invoke(t220397, NM(477), SITE(138395), t220398, uint32_t(1)); }); }); add(t220399, Value((r4_92163 * num(get(P15_92153, NM(302), SITE(138396)))))); }), ({ const Value t220400 = P15_92153; ({ const Value t220401[] = {Value(v_92162)}; invoke(t220400, NM(560), SITE(138397), t220401, uint32_t(1)); }); })}; invoke(t220395, NM(326), SITE(138398), t220396, uint32_t(2)); }); });
(void)({ const Value t220402 = c2_92159; ({ const Value t220403[] = {({ const Value t220404 = P15_92153; ({ const Value t220405[] = {u_92161}; invoke(t220404, NM(477), SITE(138399), t220405, uint32_t(1)); }); }), ({ const Value t220406 = P15_92153; ({ const Value t220407[] = {Value(v_92162)}; invoke(t220406, NM(560), SITE(138400), t220407, uint32_t(1)); }); }), Value((r4_92163 * num(get(P15_92153, NM(302), SITE(138401))))), Value(0.0), Value(G.TAU52_3805)}; invoke(t220402, NM(275), SITE(138402), t220403, uint32_t(5)); }); });
}
} }
(void)({ const Value t220408 = c2_92159; invoke(t220408, NM(204), SITE(138403), nullptr, uint32_t(0)); });
return undefined;
}
// function 120525
Value w15388(const Call& c) { (void)c;   const Value T6_92307 = c.fn->held_()[0];  Value q2_92312 = c[0]; 
return ({ const Value t220971 = T6_92307; ({ const Value t220972[] = {q2_92312}; invoke(t220971, NM(876), SITE(138693), t220972, uint32_t(1)); }); });
}
// function 121159
Value w15428(const Call& c) { (void)c;     Value __92477 = c[0]; Value e_92478 = c[1]; 
return Value((Jmod(num(e_92478), 2.0) == 0.0));
}
// function 121970
Value w15490(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_92850 = c.fn->held_()[0]; const Value K2_92847 = c.fn->held_()[1]; const Value P15_92853 = c.fn->held_()[2];  Value t_92854 = c[0]; Value a2_92855 = c[1]; Value b_92856 = c[2]; Value h4_92857 = c[3]; Value col_92858 = c[4]; Value t222221 = c[5]; if (t222221.undef()) t222221 = TX(11); Value al_92859 = t222221; Value t222222 = c[6]; if (t222222.undef()) t222222 = Value(700.0); Value w_92860 = t222222; 
if (((num(h4_92857) * num(m3_92850)) < 3.2)) {
return undefined;
}
const Value t222223 = K2_92847; needObject(t222223); Value c2_92861 = get(t222223, NM(186), SITE(139468));
(void)({ const Value t222225 = ({ const Value t222224[] = {Value((num(h4_92857) * num(m3_92850))), w_92860}; call(G.JF_3906, undefined, t222224, uint32_t(2)); }); set(c2_92861, NM(26), t222225, SITE(139469)); t222225; });
(void)({ const Value t222226 = al_92859; set(c2_92861, NM(31), t222226, SITE(139470)); t222226; });
(void)({ const Value t222227 = col_92858; set(c2_92861, NM(27), t222227, SITE(139471)); t222227; });
(void)({ const Value t222228 = c2_92861; ({ const Value t222229[] = {t_92854, ({ const Value t222230 = P15_92853; ({ const Value t222231[] = {a2_92855}; invoke(t222230, NM(477), SITE(139472), t222231, uint32_t(1)); }); }), ({ const Value t222232 = P15_92853; ({ const Value t222233[] = {b_92856}; invoke(t222232, NM(560), SITE(139473), t222233, uint32_t(1)); }); })}; invoke(t222228, NM(33), SITE(139474), t222229, uint32_t(3)); }); });
(void)({ const Value t222234 = TX(13); set(c2_92861, NM(31), t222234, SITE(139475)); t222234; });
return undefined;
}
// tetra 125972
Value w15738(const Call& c) { (void)c;     Value P15_94367 = c[0]; Value a2_94368 = c[1]; Value b_94369 = c[2]; Value q2_94370 = c[3]; Value t225670 = c[4]; if (t225670.undef()) t225670 = Value(1.0); Value k_94371 = t225670; 
(void)({ const Value t225671 = P15_94367; ({ const Value t225672[] = {listed({listed({Value((num(a2_94368) - (1.0 * num(k_94371)))), b_94369}), listed({Value((num(a2_94368) - (0.55 * num(k_94371)))), add(b_94369, Value((0.15 * num(k_94371))))}), listed({Value((num(a2_94368) - (0.25 * num(k_94371)))), add(b_94369, Value((0.8 * num(k_94371))))}), listed({Value((num(a2_94368) - (0.28 * num(k_94371)))), add(b_94369, Value((1.6 * num(k_94371))))}), listed({add(a2_94368, Value((0.28 * num(k_94371)))), add(b_94369, Value((1.6 * num(k_94371))))}), listed({add(a2_94368, Value((0.25 * num(k_94371)))), add(b_94369, Value((0.8 * num(k_94371))))}), listed({add(a2_94368, Value((0.55 * num(k_94371)))), add(b_94369, Value((0.15 * num(k_94371))))}), listed({add(a2_94368, Value((1.0 * num(k_94371)))), b_94369}), listed({add(a2_94368, Value((0.8 * num(k_94371)))), Value((num(b_94369) - (0.4 * num(k_94371))))}), listed({a2_94368, add(b_94369, Value((0.1 * num(k_94371))))}), listed({Value((num(a2_94368) - (0.8 * num(k_94371)))), Value((num(b_94369) - (0.4 * num(k_94371))))})}), q2_94370}; invoke(t225671, NM(562), SITE(141158), t225672, uint32_t(2)); }); });
return undefined;
}
// road5 127554
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95389 = c[0]; Value o_95390 = c[1]; 
(void)({ const Value t228453[] = {K2_95389, o_95390}; call(G.centre_7990, undefined, t228453, uint32_t(2)); });
(void)f3911(K2_95389, o_95390);
(void)f4020(K2_95389);
(void)f3920(K2_95389);
return undefined;
}
// function 129132
Value w16041(const Call& c) { (void)c;   const Value W9_95951 = c.fn->held_()[0];  Value v2_95957 = c[0]; Value i_95958 = c[1]; 
return Value(Jmin(255.0, ({ double t229463 = (num(v2_95957) * 255.0); (t229463 / Jmax(40.0, num(element(W9_95951, i_95958)))); })));
}
// function 129665
Value w16067(const Call& c) { Globals& G = *now_; (void)c;   const double turn8_96020 = num(c.fn->held_()[0]);  Value z_96021 = c[0]; 
return Value((less(z_96021, Value(60.0), 1) ? (((turn8_96020 * 9.0) * std::sin((std::log(num(z_96021)) * 3.4))) * num(({ const Value t229527[] = {z_96021, Value(60.0), Value(140.0)}; call(G.ease_267, undefined, t229527, uint32_t(3)); }))) : 0.0));
}
// function 130310
Value w16090(const Call& c) { (void)c;   const Value r4_96100 = c.fn->held_()[0];  Value q2_96101 = c[0]; 
return Value(less(r4_96100, element(q2_96101, 1.0), 0));
}
// hides 130471
Value w16098(const Call& c) { (void)c;     Value signs_96127 = c[0]; Value X_96128 = c[1]; Value d_96129 = c[2]; Value k_96130 = c[3]; 
return ({ const Value t229680 = signs_96127; ({ const Value t229681[] = {Value(function(w16099, "", 1, {X_96128, d_96129, k_96130}, 2))}; invoke(t229680, NM(73), SITE(143620), t229681, uint32_t(1)); }); });
}
// coop 131075
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96374 = c[0]; Value sc_96375 = c[1]; Value L5_96376 = c[2]; Value i_96377 = c[3]; 
const Value t229961 = T6_96374; needObject(t229961); Value a2_96378 = get(t229961, NM(60), SITE(143725)); Value box11_96379 = get(t229961, NM(476), SITE(143726)); Value m3_96380 = get(i_96377, NM(103), SITE(143727)); Value steel_96381 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_96382 = 4.55; double w_96383 = 6.4;
(void)({ const Value t229962[] = {Value((num(m3_96380) - w_96383)), add(m3_96380, Value(w_96383)), Value(7.0), Value(17.6), Value(y_96382), Value((y_96382 + 0.42)), ({ const Value t229963 = sc_96375; ({ const Value t229964[] = {steel_96381}; invoke(t229963, NM(584), SITE(143728), t229964, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box11_96379, undefined, t229962, uint32_t(9)); });
(void)({ const Value t229965[] = {T6_96374, L5_96376, Value(((num(m3_96380) - w_96383) - 0.02)), add(add(m3_96380, Value(w_96383)), Value(0.02)), Value(6.98), Value(17.62), Value((y_96382 + 0.13)), Value((y_96382 + 0.29)), G.BARN_1284}; call(G.ring4_4296, undefined, t229965, uint32_t(9)); });
for (Walk t229966(listed({Value((-4.8)), Value(4.8)})); t229966.next();) { Value s2_96394 = t229966.now();
(void)({ const Value t229967[] = {Value((num(add(m3_96380, s2_96394)) - 0.09)), add(add(m3_96380, s2_96394), Value(0.09)), Value((G.P13_4282 - 0.09)), Value((G.P13_4282 + 0.09)), Value(0.15), Value(y_96382), steel_96381}; call(box11_96379, undefined, t229967, uint32_t(7)); });
}
Value wall6_96384 = (truthy(Jmod(num(get(i_96377, NM(492), SITE(143729))), 3.0)) ? steel_96381 : ({ const Value t229968[] = {i_96377}; call(G.brickOf_1285, undefined, t229968, uint32_t(1)); })); Value s0_96385 = add(m3_96380, Value(9.4)); Value s1_96386 = add(m3_96380, Value(14.2)); double o0_96387 = 28.0; double o1_96388 = 33.6; double O2_96389 = ((o0_96387 + o1_96388) / 2.0); double h4_96390 = 16.4; double r4_96391 = 18.2; Value cap5_96392 = ({ const Value t229969 = sc_96375; ({ const Value t229970[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t229969, NM(584), SITE(143730), t229970, uint32_t(1)); }); }); Value dark5_96393 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t229971[] = {s0_96385, s1_96386, Value(o0_96387), Value(o1_96388), Value((num(({ const Value t229972 = global(NM(14), SITE(143731)); ({ Arr* t229973 = array(2); t229973->push(Value(0.0)); spread(t229973, ({ const Value t229974 = listed({s0_96385, s1_96386}); ({ const Value t229975[] = {Value(function(w16134, "", 1, {Value(o0_96387), Value(o1_96388), T6_96374}, 2))}; invoke(t229974, NM(206), SITE(143732), t229975, uint32_t(1)); }); })); const Value t229973r = invoke(t229972, NM(134), SITE(143733), t229973->a, uint32_t(t229973->n)); keep(t229973); t229973r; }); })) - 0.25)), Value(h4_96390), wall6_96384}; call(box11_96379, undefined, t229971, uint32_t(7)); });
(void)({ const Value t229976 = L5_96376; ({ const Value t229977[] = {({ const Value t229978[] = {Value((num(s0_96385) - 0.3)), Value((o0_96387 - 0.3)), Value((h4_96390 - 0.1))}; call(a2_96378, undefined, t229978, uint32_t(3)); }), ({ const Value t229979[] = {Value((num(s0_96385) - 0.3)), Value((o1_96388 + 0.3)), Value((h4_96390 - 0.1))}; call(a2_96378, undefined, t229979, uint32_t(3)); }), ({ const Value t229980[] = {Value((num(add(s0_96385, s1_96386)) / 2.0)), Value((o1_96388 + 0.3)), Value(r4_96391)}; call(a2_96378, undefined, t229980, uint32_t(3)); }), ({ const Value t229981[] = {Value((num(add(s0_96385, s1_96386)) / 2.0)), Value((o0_96387 - 0.3)), Value(r4_96391)}; call(a2_96378, undefined, t229981, uint32_t(3)); }), cap5_96392, Value(3.0)}; invoke(t229976, NM(1069), SITE(143734), t229977, uint32_t(6)); }); });
(void)({ const Value t229982 = L5_96376; ({ const Value t229983[] = {({ const Value t229984[] = {Value((num(add(s0_96385, s1_96386)) / 2.0)), Value((o0_96387 - 0.3)), Value(r4_96391)}; call(a2_96378, undefined, t229984, uint32_t(3)); }), ({ const Value t229985[] = {Value((num(add(s0_96385, s1_96386)) / 2.0)), Value((o1_96388 + 0.3)), Value(r4_96391)}; call(a2_96378, undefined, t229985, uint32_t(3)); }), ({ const Value t229986[] = {add(s1_96386, Value(0.3)), Value((o1_96388 + 0.3)), Value((h4_96390 - 0.1))}; call(a2_96378, undefined, t229986, uint32_t(3)); }), ({ const Value t229987[] = {add(s1_96386, Value(0.3)), Value((o0_96387 - 0.3)), Value((h4_96390 - 0.1))}; call(a2_96378, undefined, t229987, uint32_t(3)); }), ({ const Value t229988[] = {cap5_96392, Value(0.8)}; call(G.dim7_4283, undefined, t229988, uint32_t(2)); }), Value(3.0)}; invoke(t229982, NM(1069), SITE(143735), t229983, uint32_t(6)); }); });
(void)({ const Value t229989 = L5_96376; ({ const Value t229990[] = {({ const Value t229991[] = {s1_96386, Value(o0_96387), Value(h4_96390)}; call(a2_96378, undefined, t229991, uint32_t(3)); }), ({ const Value t229992[] = {s0_96385, Value(o0_96387), Value(h4_96390)}; call(a2_96378, undefined, t229992, uint32_t(3)); }), ({ const Value t229993[] = {Value((num(add(s0_96385, s1_96386)) / 2.0)), Value(o0_96387), Value((r4_96391 - 0.1))}; call(a2_96378, undefined, t229993, uint32_t(3)); }), ({ const Value t229994[] = {Value((num(add(s0_96385, s1_96386)) / 2.0)), Value(o0_96387), Value((r4_96391 - 0.1))}; call(a2_96378, undefined, t229994, uint32_t(3)); }), ({ const Value t229995[] = {wall6_96384, Value(0.76)}; call(G.dim7_4283, undefined, t229995, uint32_t(2)); }), Value(3.0)}; invoke(t229989, NM(1069), SITE(143736), t229990, uint32_t(6)); }); });
{
double q2_96397 = 14.2;
(void)({ const Value t229996 = L5_96376; ({ const Value t229997[] = {({ const Value t229998[] = {Value((num(s0_96385) - 0.03)), Value((O2_96389 - 0.4)), Value(q2_96397)}; call(a2_96378, undefined, t229998, uint32_t(3)); }), ({ const Value t229999[] = {Value((num(s0_96385) - 0.03)), Value((O2_96389 + 0.4)), Value(q2_96397)}; call(a2_96378, undefined, t229999, uint32_t(3)); }), ({ const Value t230000[] = {Value((num(s0_96385) - 0.03)), Value((O2_96389 + 0.4)), Value((q2_96397 + 0.7))}; call(a2_96378, undefined, t230000, uint32_t(3)); }), ({ const Value t230001[] = {Value((num(s0_96385) - 0.03)), Value((O2_96389 - 0.4)), Value((q2_96397 + 0.7))}; call(a2_96378, undefined, t230001, uint32_t(3)); }), dark5_96393, Value(3.0)}; invoke(t229996, NM(1069), SITE(143737), t229997, uint32_t(6)); }); });
(void)({ const Value t230002 = L5_96376; ({ const Value t230003[] = {({ const Value t230004[] = {add(s0_96385, Value(2.8)), Value((o0_96387 - 0.03)), Value(q2_96397)}; call(a2_96378, undefined, t230004, uint32_t(3)); }), ({ const Value t230005[] = {add(s0_96385, Value(2.0)), Value((o0_96387 - 0.03)), Value(q2_96397)}; call(a2_96378, undefined, t230005, uint32_t(3)); }), ({ const Value t230006[] = {add(s0_96385, Value(2.0)), Value((o0_96387 - 0.03)), Value((q2_96397 + 0.7))}; call(a2_96378, undefined, t230006, uint32_t(3)); }), ({ const Value t230007[] = {add(s0_96385, Value(2.8)), Value((o0_96387 - 0.03)), Value((q2_96397 + 0.7))}; call(a2_96378, undefined, t230007, uint32_t(3)); }), dark5_96393, Value(3.0)}; invoke(t230002, NM(1069), SITE(143738), t230003, uint32_t(6)); }); });
(void)({ const Value t230008 = L5_96376; ({ const Value t230009[] = {({ const Value t230010[] = {Value((num(s0_96385) - 0.06)), Value((o0_96387 + 0.8)), Value(0.0)}; call(a2_96378, undefined, t230010, uint32_t(3)); }), ({ const Value t230011[] = {Value((num(s0_96385) - 0.06)), Value((o0_96387 + 1.0)), Value(0.0)}; call(a2_96378, undefined, t230011, uint32_t(3)); }), ({ const Value t230012[] = {Value((num(s0_96385) - 0.06)), Value((o0_96387 + 1.0)), Value(15.8)}; call(a2_96378, undefined, t230012, uint32_t(3)); }), ({ const Value t230013[] = {Value((num(s0_96385) - 0.06)), Value((o0_96387 + 0.8)), Value(15.8)}; call(a2_96378, undefined, t230013, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t230008, NM(1069), SITE(143739), t230009, uint32_t(6)); }); });
}
return Value(y_96382);
}
// P15 133137
Value f16290(Value i_97337, Value y_97338, Value X_97328, Value r4_97332, Value d_97329) { 
return listed({add(X_97328, Value((std::cos((((num(i_97337) * M_PI) / 4.0) + 0.39)) * num(r4_97332)))), y_97338, add(d_97329, Value((std::sin((((num(i_97337) * M_PI) / 4.0) + 0.39)) * num(r4_97332))))});
}
// washing 133221
Value w16296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97405 = c[0]; Value X1_97406 = c[1]; Value d_97407 = c[2]; Value y_97408 = c[3]; Value t231558 = c[4]; if (t231558.undef()) t231558 = Value(0.0); Value y02_97409 = t231558; 
for (Walk t231559(listed({X0_97405, X1_97406})); t231559.next();) { Value X_97413 = t231559.now();
(void)({ const Value t231560 = self; ({ const Value t231561[] = {X_97413, d_97407, y02_97409, add(y_97408, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231560, NM(725), SITE(144633), t231561, uint32_t(6)); }); });
}
(void)({ const Value t231562 = self; ({ const Value t231563[] = {X0_97405, y_97408, d_97407, X1_97406, Value((num(y_97408) - 0.04)), d_97407, Value(0.02), get(G.C2_4380, NM(65), SITE(144634))}; invoke(t231562, NM(146), SITE(144635), t231563, uint32_t(8)); }); });
Value x_97410 = add(X0_97405, Value(0.15)); double i_97411 = 0.0;
Value l_97412 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t231564 = x_97410; less(t231564, Value((num(X1_97406) - 0.3)), 0); })) {
{
double w_97414 = ((Jmod(i_97411, 3.0) == 1.0) ? 1.0 : 0.5); double h4_97415 = ((Jmod(i_97411, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_97416 = element(l_97412, Jmod((Jmod((i_97411 + Jround(num(X0_97405))), 6.0) + 6.0), 6.0));
if (less(add(x_97410, Value(w_97414)), X1_97406, 1)) {
break;
}
(void)({ const Value t231565 = self; ({ const Value t231566[] = {listed({listed({x_97410, Value(({ double t231567 = (num(y_97408) - h4_97415); (t231567 - (0.03 * double(i32(i_97411) & i32(1.0)))); })), Value((num(d_97407) - 0.04))}), listed({add(x_97410, Value(w_97414)), Value(({ double t231568 = (num(y_97408) - h4_97415); (t231568 + (0.04 * double(i32(i_97411) & i32(1.0)))); })), add(d_97407, Value(0.03))}), listed({add(x_97410, Value(w_97414)), y_97408, d_97407}), listed({x_97410, y_97408, d_97407})}), c2_97416}; invoke(t231565, NM(169), SITE(144636), t231566, uint32_t(2)); }); });
if (!(Jmod(i_97411, 3.0) == 1.0)) {
for (Walk t231569(listed({Value((-0.12)), Value(w_97414)})); t231569.next();) { Value e_97417 = t231569.now();
(void)({ const Value t231570 = self; ({ const Value t231571[] = {add(x_97410, e_97417), add(add(x_97410, e_97417), Value(0.12)), Value((num(y_97408) - 0.3)), Value((num(y_97408) - 0.04)), d_97407, ({ const Value t231572[] = {c2_97416, Value(0.92)}; call(G.dim10_4379, undefined, t231572, uint32_t(2)); })}; invoke(t231570, NM(621), SITE(144637), t231571, uint32_t(6)); }); });
}
}
(void)(x_97410 = add(x_97410, Value((w_97414 + 0.28))));
(i_97411 = (i_97411 + 1.0));
}
}
return undefined;
}
// cart 133280
Value w16301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97453 = c[0]; Value d_97454 = c[1]; Value t231651 = c[2]; if (t231651.undef()) t231651 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_97455 = t231651; 
(void)({ const Value t231652 = self; ({ const Value t231653[] = {add(X_97453, Value(2.0)), d_97454}; invoke(t231652, NM(81), SITE(144669), t231653, uint32_t(2)); }); });
Value D11_97456 = add(d_97454, Value(1.5)); Value w_97457 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t231654 = self; ({ const Value t231655[] = {X_97453, add(X_97453, Value(2.9)), add(d_97454, Value(0.1)), Value((num(D11_97456) - 0.1)), Value(0.92), Value(1.02), w_97457}; invoke(t231654, NM(476), SITE(144670), t231655, uint32_t(7)); }); });
for (Walk t231656(listed({add(d_97454, Value(0.12)), Value((num(D11_97456) - 0.12))})); t231656.next();) { Value e_97458 = t231656.now();
{
(void)({ const Value t231657 = self; ({ const Value t231658[] = {X_97453, Value(1.42), e_97458, add(X_97453, Value(2.9)), Value(1.42), e_97458, Value(0.07), w_97457}; invoke(t231657, NM(146), SITE(144671), t231658, uint32_t(8)); }); });
{ double i_97459 = 0.0;
for (; (i_97459 < 6.0); (i_97459 = (i_97459 + 1.0))) {
(void)({ const Value t231660 = self; ({ const Value t231661[] = {({ Value t231662 = add(X_97453, Value(0.1)); add(t231662, Value((i_97459 * 0.54))); }), e_97458, Value(1.02), Value(1.45), Value(0.05), ({ const Value t231663[] = {w_97457, Value(0.9)}; call(G.dim10_4379, undefined, t231663, uint32_t(2)); })}; invoke(t231660, NM(725), SITE(144672), t231661, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231664 = self; ({ const Value t231665[] = {add(X_97453, Value(2.9)), Value(0.95), add(d_97454, Value(0.5)), add(X_97453, Value(5.2)), Value(0.16), add(d_97454, Value(0.72)), Value(0.1), w_97457}; invoke(t231664, NM(146), SITE(144673), t231665, uint32_t(8)); }); });
(void)({ const Value t231666 = self; ({ const Value t231667[] = {add(X_97453, Value(2.9)), Value(0.95), Value((num(D11_97456) - 0.5)), add(X_97453, Value(5.2)), Value(0.16), Value((num(D11_97456) - 0.72)), Value(0.1), ({ const Value t231668[] = {w_97457, Value(0.9)}; call(G.dim10_4379, undefined, t231668, uint32_t(2)); })}; invoke(t231666, NM(146), SITE(144674), t231667, uint32_t(8)); }); });
(void)({ const Value t231669 = self; ({ const Value t231670[] = {add(X_97453, Value(5.1)), Value(0.14), add(d_97454, Value(0.1)), add(X_97453, Value(5.22)), Value(0.14), Value((num(D11_97456) - 0.1)), Value(0.1), ({ const Value t231671[] = {w_97457, Value(1.1)}; call(G.dim10_4379, undefined, t231671, uint32_t(2)); })}; invoke(t231669, NM(146), SITE(144675), t231670, uint32_t(8)); }); });
for (Walk t231672(listed({d_97454, D11_97456})); t231672.next();) { Value e_97460 = t231672.now();
{
{ double i_97461 = 0.0;
for (; (i_97461 < 10.0); (i_97461 = (i_97461 + 1.0))) {
{
double a2_97462 = (((i_97461 / 10.0) * M_PI) * 2.0); double b_97463 = (a2_97462 + (M_PI / 5.0)); double r4_97464 = 0.74;
(void)({ const Value t231674 = self; ({ const Value t231675[] = {add(add(X_97453, Value(1.4)), Value((std::cos(a2_97462) * r4_97464))), Value((0.72 + (std::sin(a2_97462) * r4_97464))), e_97460, add(add(X_97453, Value(1.4)), Value((std::cos(b_97463) * r4_97464))), Value((0.72 + (std::sin(b_97463) * r4_97464))), e_97460, Value(0.1), ({ const Value t231676[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim10_4379, undefined, t231676, uint32_t(2)); })}; invoke(t231674, NM(146), SITE(144676), t231675, uint32_t(8)); }); });
if ((i_97461 < 5.0)) {
(void)({ const Value t231677 = self; ({ const Value t231678[] = {Value((num(add(X_97453, Value(1.4))) - (std::cos(a2_97462) * r4_97464))), Value((0.74 - (std::sin(a2_97462) * r4_97464))), e_97460, add(add(X_97453, Value(1.4)), Value((std::cos(a2_97462) * r4_97464))), Value((0.74 + (std::sin(a2_97462) * r4_97464))), e_97460, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t231677, NM(146), SITE(144677), t231678, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t231679 = self; ({ const Value t231680[] = {add(X_97453, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_97460) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t231679, NM(349), SITE(144678), t231680, uint32_t(5)); }); });
}
}
if (truthy(load_97455)) {
{
(void)({ const Value t231681 = self; ({ const Value t231682[] = {add(X_97453, Value(0.9)), Value(1.45), add(d_97454, Value(0.75)), Value(0.72), load_97455, Value(0.8)}; invoke(t231681, NM(261), SITE(144679), t231682, uint32_t(6)); }); });
(void)({ const Value t231683 = self; ({ const Value t231684[] = {add(X_97453, Value(1.95)), Value(1.5), add(d_97454, Value(0.75)), Value(0.78), ({ const Value t231685[] = {load_97455, Value(1.05)}; call(G.dim10_4379, undefined, t231685, uint32_t(2)); }), Value(0.8)}; invoke(t231683, NM(261), SITE(144680), t231684, uint32_t(6)); }); });
}
}
return undefined;
}
// build 133913
Value w16367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97887 = c[0]; Value X_97888 = c[1]; Value near14_97889 = c[2]; Value s2_97890 = c[3]; 
(void)({ const Value t232620 = K2_97887; ({ const Value t232621[] = {add(X_97888, Value(12.0)), Value(0.5)}; invoke(t232620, NM(81), SITE(145112), t232621, uint32_t(2)); }); });
(void)({ const Value t232622 = G.FENCE_4391; ({ const Value t232623[] = {K2_97887, Value((num(X_97888) - 4.0)), add(X_97888, Value(30.0))}; invoke(t232622, NM(3414), SITE(145113), t232623, uint32_t(3)); }); });
(void)({ const double t232624 = (0.35 + (0.65 * num(near14_97889))); set(K2_97887, NM(280), Value(t232624), SITE(145114)); t232624; });
(void)({ const Value t232625 = K2_97887; ({ const Value t232626[] = {Value((num(X_97888) - 4.0)), add(X_97888, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t232625, NM(1838), SITE(145115), t232626, uint32_t(5)); }); });
(void)({ const Value t232627 = K2_97887; ({ const Value t232628[] = {Value((num(X_97888) - 4.0)), add(X_97888, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t232627, NM(1838), SITE(145116), t232628, uint32_t(5)); }); });
(void)({ const double t232629 = 1.0; set(K2_97887, NM(280), Value(t232629), SITE(145117)); t232629; });
Value gl_97891 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_97892 = (num(X_97888) - 3.4);
while (({ double t232630 = x_97892; less(Value(t232630), add(X_97888, Value(27.0)), 0); })) {
{
double w_97895 = (2.6 + (1.4 * num(({ const Value t232631 = K2_97887; invoke(t232631, NM(61), SITE(145118), nullptr, uint32_t(0)); }))));
(void)({ const Value t232632 = K2_97887; ({ const Value t232633[] = {Value(x_97892), Value(3.2), Value(w_97895), ({ const Value t232634 = K2_97887; ({ const Value t232635[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t232634, NM(1132), SITE(145119), t232635, uint32_t(1)); }); }), made(SHAPE(2256), {gl_97891, ({ const Value t232636 = K2_97887; ({ const Value t232637[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_4380, NM(53), SITE(145120)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t232636, NM(1132), SITE(145121), t232637, uint32_t(1)); }); })})}; invoke(t232632, NM(1840), SITE(145122), t232633, uint32_t(5)); }); });
if (less(({ const Value t232638 = K2_97887; invoke(t232638, NM(61), SITE(145123), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_97896 = 0.0;
for (; (i_97896 < 3.0); (i_97896 = (i_97896 + 1.0))) {
(void)({ const Value t232640 = K2_97887; ({ const Value t232641[] = {Value(({ double t232642 = (x_97892 + 0.5); (t232642 + (i_97896 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t232640, NM(349), SITE(145124), t232641, uint32_t(6)); }); });
} }
}
(void)(x_97892 = (x_97892 + (w_97895 + 0.5)));
if (less(({ const Value t232643 = K2_97887; invoke(t232643, NM(61), SITE(145125), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232644 = K2_97887; ({ const Value t232645[] = {Value(x_97892), Value(4.0)}; invoke(t232644, NM(81), SITE(145126), t232645, uint32_t(2)); }); });
{ double i_97897 = 0.0;
for (; (i_97897 < 3.0); (i_97897 = (i_97897 + 1.0))) {
{
(void)({ const Value t232647 = K2_97887; ({ const Value t232648[] = {Value(({ double t232649 = x_97892; (t232649 + (i_97897 * 0.5)); })), Value(({ double t232650 = (x_97892 + 0.3); (t232650 + (i_97897 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t232647, NM(476), SITE(145127), t232648, uint32_t(7)); }); });
if (truthy(double(i32(i_97897) & i32(1.0)))) {
(void)({ const Value t232651 = K2_97887; ({ const Value t232652[] = {Value(({ double t232653 = (x_97892 + 0.15); (t232653 + (i_97897 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t232651, NM(1782), SITE(145128), t232652, uint32_t(4)); }); });
}
}
} }
(void)(x_97892 = (x_97892 + 1.7));
}
}
}
}
(void)({ const Value t232654 = K2_97887; ({ const Value t232655[] = {add(X_97888, Value(12.0)), Value(10.0)}; invoke(t232654, NM(81), SITE(145129), t232655, uint32_t(2)); }); });
double q2_97893 = (num(X_97888) - 4.0);
double deep4_97894 = 9.5;
while (({ double t232656 = q2_97893; less(Value(t232656), add(X_97888, Value(29.9)), 0); })) {
{
double w_97898 = ({ double t232659 = ({ Value t232657 = add(X_97888, Value(30.0)); (num(t232657) - q2_97893); }); Jmin(t232659, (4.6 + (2.4 * num(({ const Value t232658 = K2_97887; invoke(t232658, NM(61), SITE(145130), nullptr, uint32_t(0)); }))))); }); double fl_97899 = (2.0 + double(i32((num(({ const Value t232660 = K2_97887; invoke(t232660, NM(61), SITE(145131), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_97900 = ({ const Value t232661 = K2_97887; ({ const Value t232662[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t232661, NM(1132), SITE(145132), t232662, uint32_t(1)); }); }); double h4_97901 = (3.5 + (fl_97899 * 3.1));
(void)({ const Value t232663 = K2_97887; ({ const Value t232664[] = {Value(q2_97893), Value(((q2_97893 + w_97898) - 0.06)), Value(deep4_97894), Value((deep4_97894 + 11.0)), Value(0.0), Value(h4_97901), c2_97900}; invoke(t232663, NM(476), SITE(145133), t232664, uint32_t(7)); }); });
(void)({ const Value t232665 = K2_97887; ({ const Value t232666[] = {Value((q2_97893 + 0.35)), Value(((q2_97893 + w_97898) - 0.4)), Value(0.1), Value(2.8), Value((deep4_97894 - 0.04)), (less(({ const Value t232667 = K2_97887; invoke(t232667, NM(61), SITE(145134), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t232665, NM(621), SITE(145135), t232666, uint32_t(6)); }); });
if (less(({ const Value t232668 = K2_97887; invoke(t232668, NM(61), SITE(145136), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232669 = K2_97887; ({ const Value t232670[] = {Value((q2_97893 + 0.5)), Value(((q2_97893 + w_97898) - 0.55)), Value(0.3), Value(2.6), Value((deep4_97894 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t232669, NM(621), SITE(145137), t232670, uint32_t(7)); }); });
}
(void)({ const Value t232671 = K2_97887; ({ const Value t232672[] = {Value(q2_97893), Value(((q2_97893 + w_97898) - 0.06)), Value((deep4_97894 - 1.3)), Value(deep4_97894), Value(3.0), Value(3.4), ({ const Value t232673 = K2_97887; ({ const Value t232674[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t232673, NM(1132), SITE(145138), t232674, uint32_t(1)); }); })}; invoke(t232671, NM(700), SITE(145139), t232672, uint32_t(7)); }); });
{ double f3_97902 = 0.0;
for (; (f3_97902 < fl_97899); (f3_97902 = (f3_97902 + 1.0))) {
{
double y_97903 = (3.9 + (f3_97902 * 3.1));
(void)({ const Value t232676 = K2_97887; ({ const Value t232677[] = {Value((q2_97893 + 0.2)), Value(((q2_97893 + w_97898) - 0.25)), Value((y_97903 - 0.2)), Value((y_97903 - 0.08)), Value((deep4_97894 - 0.5)), ({ const Value t232678[] = {c2_97900, Value(0.8)}; call(G.dim10_4379, undefined, t232678, uint32_t(2)); })}; invoke(t232676, NM(621), SITE(145140), t232677, uint32_t(6)); }); });
{ double i_97904 = 0.0;
for (; (i_97904 < 2.0); (i_97904 = (i_97904 + 1.0))) {
{
double a2_97905 = ({ double t232680 = (q2_97893 + 0.45); (t232680 + ((i_97904 * (w_97898 - 0.7)) / 2.0)); });
(void)({ const Value t232681 = K2_97887; ({ Arr* t232682 = array(6); t232682->push(Value(a2_97905)); t232682->push(Value((a2_97905 + ((w_97898 - 1.4) / 2.0)))); t232682->push(Value((y_97903 + 0.5))); t232682->push(Value((y_97903 + 2.1))); t232682->push(Value((deep4_97894 - 0.04))); spread(t232682, (less(({ const Value t232683 = K2_97887; invoke(t232683, NM(61), SITE(145142), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_4380, NM(228), SITE(145141)), Value(3.0)}))); const Value t232682r = invoke(t232681, NM(621), SITE(145143), t232682->a, uint32_t(t232682->n)); keep(t232682); t232682r; }); });
}
} }
(void)({ const Value t232684 = K2_97887; ({ const Value t232685[] = {Value((q2_97893 + 0.2)), Value(((q2_97893 + w_97898) - 0.25)), Value((y_97903 + 0.1)), Value((y_97903 + 0.16)), Value((deep4_97894 - 0.5)), get(G.C2_4380, NM(1848), SITE(145144))}; invoke(t232684, NM(621), SITE(145145), t232685, uint32_t(6)); }); });
if (less(({ const Value t232686 = K2_97887; invoke(t232686, NM(61), SITE(145146), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232687 = K2_97887; ({ const Value t232688[] = {Value(((q2_97893 + w_97898) - 1.4)), Value(((q2_97893 + w_97898) - 0.7)), Value((deep4_97894 - 0.4)), Value(deep4_97894), Value((y_97903 + 2.3)), Value((y_97903 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t232687, NM(476), SITE(145147), t232688, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t232689 = K2_97887; invoke(t232689, NM(61), SITE(145148), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232690 = K2_97887; ({ const Value t232691[] = {Value((q2_97893 + 1.0)), Value((q2_97893 + 2.2)), Value((deep4_97894 + 3.0)), Value((deep4_97894 + 4.2)), Value(h4_97901), Value((h4_97901 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t232690, NM(476), SITE(145149), t232691, uint32_t(7)); }); });
}
(void)(q2_97893 = (q2_97893 + w_97898));
}
}
(void)({ const Value t232692 = K2_97887; ({ const Value t232693[] = {Value((num(X_97888) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_4380, NM(3406), SITE(145150))}; invoke(t232692, NM(725), SITE(145151), t232693, uint32_t(6)); }); });
for (Walk t232694(listed({Value(7.4), Value(7.9), Value(8.2)})); t232694.next();) { Value y_97906 = t232694.now();
{
(void)({ const Value t232695 = K2_97887; ({ const Value t232696[] = {Value((num(X_97888) - 2.0)), y_97906, Value(2.4), add(X_97888, Value(15.0)), Value((num(y_97906) - 0.7)), Value(2.4), Value(0.03), get(G.C2_4380, NM(65), SITE(145152))}; invoke(t232695, NM(146), SITE(145153), t232696, uint32_t(8)); }); });
(void)({ const Value t232697 = K2_97887; ({ const Value t232698[] = {add(X_97888, Value(15.0)), Value((num(y_97906) - 0.7)), Value(2.4), add(X_97888, Value(32.0)), y_97906, Value(2.4), Value(0.03), get(G.C2_4380, NM(65), SITE(145154))}; invoke(t232697, NM(146), SITE(145155), t232698, uint32_t(8)); }); });
}
}
(void)({ const Value t232699 = K2_97887; ({ const Value t232700[] = {Value((num(X_97888) - 2.0)), add(X_97888, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232699, NM(3415), SITE(145156), t232700, uint32_t(6)); }); });
(void)({ const Value t232701 = K2_97887; ({ const Value t232702[] = {add(X_97888, Value(15.0)), add(X_97888, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232701, NM(3415), SITE(145157), t232702, uint32_t(6)); }); });
(void)({ const Value t232703 = K2_97887; ({ const Value t232704[] = {Value((num(X_97888) - 2.1)), Value((num(X_97888) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_4380, NM(1848), SITE(145158))}; invoke(t232703, NM(476), SITE(145159), t232704, uint32_t(7)); }); });
(void)({ const Value t232705 = K2_97887; ({ const Value t232706[] = {Value((num(X_97888) - 2.35)), Value((num(X_97888) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t232705, NM(476), SITE(145160), t232706, uint32_t(7)); }); });
(void)({ const Value t232707 = K2_97887; ({ const Value t232708[] = {Value((num(X_97888) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2260), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t232707, NM(133), SITE(145161), t232708, uint32_t(4)); }); });
return undefined;
}
// over20 135559
Value w16437(const Call& c) { Globals& G = *now_; (void)c;     Value w_98224 = c[0]; Value i_98225 = c[1]; 
Value R6_98226 = (truthy(({ const Value t233779[] = {w_98224, i_98225}; call(G.inIndia_1312, undefined, t233779, uint32_t(2)); })) ? G.FLAT2_4453 : ({ const Value t233778 = ({ Value t233777 = G.ROOFS5_4452; element(t233777, get(get(w_98224, NM(104), SITE(145749)), NM(80), SITE(145750))); }); truthy(t233778) ? t233778 : G.FLAT2_4453; }));
return ({ Value t233780 = get(get(w_98224, NM(104), SITE(145751)), NM(80), SITE(145752)); bool t233781 = equal(element(R6_98226, 0.0), TX(364)); f4355(t233780, i_98225, t233781, equal(element(R6_98226, 0.0), TX(603))); });
}
// near 136035
Value w16489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98471 = c[0]; Value b_98472 = c[1]; 
Value w_98473 = get(self, NM(4), SITE(146120)); Value T6_98474 = construct(global(NM(306), SITE(146121)), nullptr, uint32_t(0));
for (Walk t234292(listed({a2_98471, b_98472})); t234292.next();) { Value s2_98478 = t234292.now();
{
Value t2_98479 = get(({ const Value t234293 = w_98473; ({ const Value t234294[] = {s2_98478}; invoke(t234293, NM(480), SITE(146122), t234294, uint32_t(1)); }); }), NM(176), SITE(146123));
if (truthy(({ const Value t234298 = ({ const Value t234296 = t2_98479; !truthy(t234296) ? t234296 : Value(({ Value t234295 = get(t2_98479, NM(101), SITE(146124)); less(t234295, Value((num(a2_98471) - 60.0)), 1); })); }); !truthy(t234298) ? t234298 : Value(({ Value t234297 = get(t2_98479, NM(103), SITE(146125)); less(t234297, add(b_98472, Value(60.0)), 0); })); }))) {
(void)({ const Value t234299 = T6_98474; ({ const Value t234300[] = {t2_98479}; invoke(t234299, NM(307), SITE(146126), t234300, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T6_98474, NM(111), SITE(146127)))) {
{
for (Walk t234301(({ const Value t234302 = w_98473; ({ const Value t234303[] = {Value((num(a2_98471) - 60.0)), add(b_98472, Value(60.0)), TX(61)}; invoke(t234302, NM(100), SITE(146128), t234303, uint32_t(3)); }); })); t234301.next();) { Value t2_98480 = t234301.now();
if ((({ Value t234304 = get(t2_98480, NM(101), SITE(146129)); less(t234304, Value((num(a2_98471) - 60.0)), 1); }) && ({ Value t234305 = get(t2_98480, NM(103), SITE(146130)); less(t234305, add(b_98472, Value(60.0)), 0); }))) {
(void)({ const Value t234306 = T6_98474; ({ const Value t234307[] = {({ const Value t234308 = self; ({ const Value t234309[] = {t2_98480}; invoke(t234308, NM(424), SITE(146131), t234309, uint32_t(1)); }); })}; invoke(t234306, NM(307), SITE(146132), t234307, uint32_t(1)); }); });
}
}
}
}
Value domes2_98475 = ({ const Value t234311 = ({ const Value t234310[] = {w_98473, Value((num(a2_98471) - 60.0)), add(b_98472, Value(60.0))}; call(G.domesNear_3629, undefined, t234310, uint32_t(3)); }); ({ const Value t234312[] = {Value(function(w16490, "", 1, {a2_98471, b_98472}, 2))}; invoke(t234311, NM(70), SITE(146133), t234312, uint32_t(1)); }); }); Value locks2_98476 = ({ const Value t234313[] = {w_98473, Value((num(a2_98471) - 20.0)), add(b_98472, Value(20.0))}; call(G.locksNear_3602, undefined, t234313, uint32_t(3)); });
if (((!truthy(get(T6_98474, NM(111), SITE(146134))) && !truthy(lengthOf(domes2_98475, SITE(146135)))) && !truthy(lengthOf(locks2_98476, SITE(146136))))) {
return null;
}
Value t_98477 = ({ const Value t234315 = element(({ Arr* t234314 = array(1); spread(t234314, T6_98474); Value{t234314}; }), 0.0); truthy(t234315) ? t234315 : null; });
return made(SHAPE(2281), {t_98477, (truthy(t_98477) ? ({ const Value t234316 = get(t_98477, NM(102), SITE(146137)); ({ const Value t234317[] = {Value(function(w16491, "", 1, {a2_98471, b_98472}, 2))}; invoke(t234316, NM(70), SITE(146138), t234317, uint32_t(1)); }); }) : Value(array())), domes2_98475, locks2_98476});
}
// g 136141
Value f16513(Value v_98587, Value f3_98588) { 
return (equal(Value(kindOf(v_98587)), TX(543)) ? ({ const Value t234487[] = {f3_98588}; call(v_98587, undefined, t234487, uint32_t(1)); }) : v_98587);
}
// function 136245
Value w16535(const Call& c) { (void)c;   const Value fine2_98671 = c.fn->held_()[0];  Value f3_98701 = c[0]; 
return f16532(f3_98701, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98671);
}
// wr 136335
Value f16563(Value e_98829, double o3_98830, Value r4_98831, Value W9_98782) { 
Value v_98832 = ({ const Value t234971[] = {e_98829, Value(o3_98830)}; call(W9_98782, undefined, t234971, uint32_t(2)); });
return listed({({ Value t234972 = element(v_98832, 0.0); add(t234972, Value((num(r4_98831) * 0.55))); }), ({ Value t234973 = element(v_98832, 1.0); add(t234973, Value((num(r4_98831) * 0.5))); })});
}
// function 136354
Value w16565(const Call& c) { (void)c;     Value p_98848 = c[0]; 
return element(p_98848, 0.0);
}
// function 136660
Value w16635(const Call& c) { (void)c;   const Value h4_99248 = c.fn->held_()[0];  Value s2_99266 = c[0]; 
return Value((less(s2_99266, add(get(h4_99248, NM(60), SITE(146809)), Value(12.0)), 1) && less(s2_99266, Value((num(get(h4_99248, NM(129), SITE(146810))) - 12.0)), 0)));
}
// curled 137451
Value w16771(const Call& c) { Globals& G = *now_; (void)c;     Value r4_99900 = c[0]; 
if ((((less(lengthOf(get(r4_99900, NM(124), SITE(147553)), SITE(147554)), Value(8.0), 0) || ({ Value t236321 = get(r4_99900, NM(140), SITE(147555)); less(t236321, Value((0.95 * num(get(r4_99900, NM(4), SITE(147556))))), 1); })) || ({ Value t236322 = get(r4_99900, NM(140), SITE(147557)); less(t236322, Value((0.22 * num(get(r4_99900, NM(4), SITE(147558))))), 0); })) || ({ Value t236323 = get(r4_99900, NM(13), SITE(147559)); less(t236323, Value((0.5 * num(get(r4_99900, NM(433), SITE(147560))))), 1); }))) {
return Value(false);
}
Value p_99901 = ({ const Value t236324[] = {get(r4_99900, NM(124), SITE(147561))}; call(G.ccw_4513, undefined, t236324, uint32_t(1)); }); Value b_99902 = ({ const Value t236325[] = {p_99901, ({ Value t236326 = get(r4_99900, NM(368), SITE(147562)); add(t236326, Value((0.03 * num(get(r4_99900, NM(140), SITE(147563)))))); })}; call(G.span5_4499, undefined, t236325, uint32_t(2)); });
if ((!truthy(b_99902) || ({ double t236328 = ({ Value t236327 = element(b_99902, 1.0); (num(t236327) - num(element(b_99902, 0.0))); }); (t236328 < (0.93 * num(get(r4_99900, NM(4), SITE(147564))))); }))) {
return Value(false);
}
double n3_99903 = 0.0;
{ double i_99904 = 0.0;
for (; ({ double t236330 = i_99904; less(Value(t236330), lengthOf(p_99901, SITE(147565)), 0); }); (i_99904 = (i_99904 + 1.0))) {
{
Value a2_99905 = element(p_99901, i_99904); Value c2_99906 = element(p_99901, ({ double t236331 = (i_99904 + 1.0); Jmod(t236331, num(lengthOf(p_99901, SITE(147566)))); })); Value e_99907 = element(p_99901, ({ double t236332 = (i_99904 + 2.0); Jmod(t236332, num(lengthOf(p_99901, SITE(147567)))); })); Value u_99908 = listed({Value(({ Value t236333 = element(c2_99906, 0.0); (num(t236333) - num(element(a2_99905, 0.0))); })), Value(({ Value t236334 = element(c2_99906, 1.0); (num(t236334) - num(element(a2_99905, 1.0))); }))}); Value v_99909 = listed({Value(({ Value t236335 = element(e_99907, 0.0); (num(t236335) - num(element(c2_99906, 0.0))); })), Value(({ Value t236336 = element(e_99907, 1.0); (num(t236336) - num(element(c2_99906, 1.0))); }))});
if ((({ double t236346 = ({ double t236339 = ({ Value t236337 = element(u_99908, 0.0); (num(t236337) * num(element(v_99909, 1.0))); }); (t236339 - ({ Value t236338 = element(u_99908, 1.0); (num(t236338) * num(element(v_99909, 0.0))); })); }); (t236346 / ({ const double t236345 = ({ Value t236344 = ({ const Value t236340 = global(NM(14), SITE(147568)); ({ Arr* t236341 = array(1); spread(t236341, u_99908); const Value t236341r = invoke(t236340, NM(1882), SITE(147569), t236341->a, uint32_t(t236341->n)); keep(t236341); t236341r; }); }); (num(t236344) * num(({ const Value t236342 = global(NM(14), SITE(147570)); ({ Arr* t236343 = array(1); spread(t236343, v_99909); const Value t236343r = invoke(t236342, NM(1882), SITE(147571), t236343->a, uint32_t(t236343->n)); keep(t236343); t236343r; }); }))); }); truthy(t236345) ? t236345 : 1.0; })); }) < (-0.08))) {
(n3_99903 = (n3_99903 + 1.0));
}
}
} }
return Value((n3_99903 > 1.0));
}
// MID 138642
Value w16811(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID3_4607);
}
// function 141613
Value w17001(const Call& c) { (void)c;   const double k_100872 = num(c.fn->held_()[0]);  Value v_100881 = c[0]; 
return Value((num(v_100881) * k_100872));
}
// function 141776
Value w17031(const Call& c) { (void)c;   const Value X2_101044 = c.fn->held_()[0];  Value t_101047 = c[0]; 
return Value((less(X2_101044, add(get(t_101047, NM(103), SITE(149774)), Value(40.0)), 1) && less(X2_101044, Value((num(get(t_101047, NM(101), SITE(149775))) - 40.0)), 0)));
}
// g 142218
Value f17117(Value q3_101424, double j2_101425, Value m3_101389) { Globals& G = *now_; 
double e_101426 = (M_PI * num(({ const Value t239686[] = {Value(((j2_101425 - 1.0) / (num(lengthOf(m3_101389, SITE(150245))) - 3.0)))}; call(G.clamp4_264, undefined, t239686, uint32_t(1)); })));
return listed({Value((num(element(q3_101424, 0.0)) - (0.6 * std::cos(e_101426)))), add(element(q3_101424, 1.0), Value((0.6 * std::sin(e_101426))))});
}
// function 142545
Value w17179(const Call& c) { (void)c;   const Value X_101824 = c.fn->held_()[0]; const Value r4_101825 = c.fn->held_()[1];  Value q2_101826 = c[0]; 
return Value((less(X_101824, Value((num(get(q2_101826, NM(103), SITE(150915))) - num(r4_101825))), 1) && less(X_101824, add(get(q2_101826, NM(101), SITE(150916)), r4_101825), 0)));
}
// function 142927
Value w17221(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_101912 = c.fn->held_()[0]; const Value out10_101913 = c.fn->held_()[1]; const bool flip4_102034 = truthy(c.fn->held_()[2]); const Value c3_102033 = c.fn->held_()[3]; const Value r0_102035 = c.fn->held_()[4]; const Value l0_102036 = c.fn->held_()[5];  Value x_102037 = c[0]; Value y_102038 = c[1]; 
if (truthy(get(i_101912, NM(282), SITE(151662)))) {
{
Value r4_102039 = ({ const Value t241002 = self; ({ const Value t241003[] = {Value(({ Value t241005 = get(i_101912, NM(477), SITE(151663)); (num(t241005) - ({ Value t241004 = get(i_101912, NM(271), SITE(151664)); (num(t241004) * num(x_102037)); })); })), out10_101913}; invoke(t241002, NM(178), SITE(151665), t241003, uint32_t(2)); }); }); Value l_102040 = ({ const Value t241006[] = {r4_102039, Value(({ Value t241008 = get(i_101912, NM(271), SITE(151666)); (num(t241008) * ({ double t241007 = std::fabs(num(get(i_101912, NM(677), SITE(151667)))); Jmax(t241007, num(add((less(get(i_101912, NM(271), SITE(151670)), Value(0.0), 0) ? get(r4_102039, NM(1070), SITE(151668)) : get(r4_102039, NM(1788), SITE(151669))), Value(12.0)))); })); }))}; call(G.lay3_4159, undefined, t241006, uint32_t(2)); });
return listed({({ Value t241009 = get(r4_102039, NM(7), SITE(151671)); add(t241009, element(l_102040, 0.0)); }), add(Value(({ Value t241010 = get(i_101912, NM(191), SITE(151672)); (num(t241010) - num(get(out10_101913, NM(8), SITE(151673)))); })), y_102038), ({ Value t241011 = get(r4_102039, NM(493), SITE(151674)); add(t241011, element(l_102040, 1.0)); })});
}
}
if (flip4_102034) {
(void)(x_102037 = Value(({ Value t241013 = ({ Value t241012 = get(c3_102033, NM(321), SITE(151675)); add(t241012, get(c3_102033, NM(322), SITE(151676))); }); (num(t241013) - num(x_102037)); })));
}
return listed({({ Value t241015 = get(r0_102035, NM(7), SITE(151677)); add(t241015, Value(({ Value t241014 = get(r0_102035, NM(186), SITE(151678)); (num(t241014) * num(add(l0_102036, x_102037))); }))); }), add(Value(({ Value t241016 = get(i_101912, NM(191), SITE(151679)); (num(t241016) - num(get(out10_101913, NM(8), SITE(151680)))); })), y_102038), ({ Value t241018 = get(r0_102035, NM(493), SITE(151681)); add(t241018, Value(({ Value t241017 = get(r0_102035, NM(126), SITE(151682)); (num(t241017) * num(add(l0_102036, x_102037))); }))); })});
}
// footAt 143244
Value w17269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102450 = c[0]; Value o_102451 = c[1]; 
Value p_102452 = ({ Obj* t241609 = object(2); t241609->put(NM(103), s2_102450); copyInto(t241609, ({ const Value t241610 = get(self, NM(174), SITE(152267)); ({ const Value t241611[] = {s2_102450, Value(object())}; invoke(t241610, NM(1192), SITE(152268), t241611, uint32_t(2)); }); })); Value{t241609}; }); double z_102453 = (30.0 - num(({ const Value t241612[] = {p_102452, o_102451}; call(G.bow2_4163, undefined, t241612, uint32_t(2)); })));
double low9_102454 = 1000000000.0;
for (Walk t241613(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t241613.next();) { Value e_102455 = t241613.now();
(void)(low9_102454 = ({ double t241623 = low9_102454; Value t241624 = ({ const Value t241614 = self; ({ const Value t241615[] = {({ Obj* t241616 = object(2); copyInto(t241616, p_102452); t241616->put(NM(103), add(s2_102450, e_102455)); Value{t241616}; }), Value((-1.0)), Value((-num(o_102451))), Value(z_102453)}; invoke(t241614, NM(989), SITE(152269), t241615, uint32_t(4)); }); }); Jmin(Jmin(t241623, num(t241624)), num(({ const Value t241617 = self; ({ const Value t241618[] = {({ const Value t241619 = self; ({ const Value t241620[] = {add(s2_102450, e_102455), ({ const Value t241622 = self; Value t241621 = get(t241622, NM(3528), SITE(152270)); if (!truthy(t241621)) { t241621 = made(SHAPE(2313), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t241622, NM(3528), t241621, SITE(152271)); } t241621; })}; invoke(t241619, NM(178), SITE(152272), t241620, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_102451))), add(s2_102450, e_102455)}; invoke(t241617, NM(1268), SITE(152273), t241618, uint32_t(4)); }); }))); }));
}
return Value(low9_102454);
}
// function 145295
Value w17386(const Call& c) { Globals& G = *now_; (void)c;   const Value l_102937 = c.fn->held_()[0]; Box* u_102944 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r4_102938 = c.fn->held_()[2]; const Value n3_102940 = c.fn->held_()[3];  Value p_102946 = c[0]; Value i_102947 = c[1]; 
Value d_102948 = ({ const Value t242919[] = {({ const Value t242920[] = {element(l_102937, ({ double t242921 = (num(lengthOf(l_102937, SITE(153500))) - 1.0); Jmin(t242921, num(add(i_102947, Value(1.0)))); })), element(l_102937, Jmax(0.0, (num(i_102947) - 1.0)))}; call(G.sub2_4759, undefined, t242920, uint32_t(2)); })}; call(G.unit3_4762, undefined, t242919, uint32_t(1)); });
(void)(u_102944->v = ({ const Value t242922[] = {(truthy(u_102944->v) ? ({ const Value t242923[] = {u_102944->v, ({ const Value t242924 = d_102948; ({ const Value t242925[] = {Value(function(w17387, "", 1, {Value(reinterpret_cast<uint64_t>(u_102944), 0), d_102948}, 2))}; invoke(t242924, NM(16), SITE(153501), t242925, uint32_t(1)); }); })}; call(G.sub2_4759, undefined, t242923, uint32_t(2)); }) : ((std::fabs(num(element(d_102948, 1.0))) < 0.8) ? ({ const Value t242926[] = {d_102948, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross5_4761, undefined, t242926, uint32_t(2)); }) : ({ const Value t242927[] = {d_102948, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross5_4761, undefined, t242927, uint32_t(2)); })))}; call(G.unit3_4762, undefined, t242922, uint32_t(1)); }));
Value w_102949 = ({ const Value t242928[] = {d_102948, u_102944->v}; call(G.cross5_4761, undefined, t242928, uint32_t(2)); }); Value q2_102950 = (truthy(({ const Value t242929 = global(NM(122), SITE(153502)); ({ const Value t242930[] = {r4_102938}; invoke(t242929, NM(785), SITE(153503), t242930, uint32_t(1)); }); })) ? element(r4_102938, i_102947) : r4_102938);
return made(SHAPE(2366), {p_102946, d_102948, q2_102950, ({ const Value t242931 = global(NM(122), SITE(153504)); ({ const Value t242932[] = {made(SHAPE(6), {n3_102940}), Value(function(w17388, "", 2, {n3_102940, Value(reinterpret_cast<uint64_t>(u_102944), 0), w_102949}, 2))}; invoke(t242931, NM(123), SITE(153505), t242932, uint32_t(2)); }); })});
}
// function 145326
Value w17398(const Call& c) { (void)c;   const Value z0_102988 = c.fn->held_()[0]; const Value z1_102989 = c.fn->held_()[1]; const double n3_102990 = num(c.fn->held_()[2]);  Value __102992 = c[0]; Value i_102993 = c[1]; 
return add(z0_102988, Value((((num(z1_102989) - num(z0_102988)) * num(i_102993)) / n3_102990)));
}
// function 145830
Value w17463(const Call& c) { (void)c;     Value a2_103206 = c[0]; Value b_103207 = c[1]; 
return Value(({ Value t243514 = get(element(a2_103206, 1.0), NM(446), SITE(154082)); (num(t243514) - num(get(element(b_103207, 1.0), NM(446), SITE(154083)))); }));
}
// sh3 146284
Value w17512(const Call& c) { (void)c;     Value c2_103403 = c[0]; Value k_103404 = c[1]; 
return ({ const Value t244083 = c2_103403; ({ const Value t244084[] = {Value(function(w17513, "", 1, {k_103404}, 2))}; invoke(t244083, NM(16), SITE(154598), t244084, uint32_t(1)); }); });
}
// function 146408
Value w17531(const Call& c) { (void)c;   Box* L5_103519 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_103520 = c.fn->held_()[1]; const Value m3_103521 = c.fn->held_()[2];  Value e_103524 = c[0]; Value i_103525 = c[1]; 
Value q2_103526 = ({ const Value t244245 = L5_103519->v; ({ const Value t244246[] = {e_103524}; invoke(t244245, NM(193), SITE(154714), t244246, uint32_t(1)); }); });
{ double k_103527 = 0.0;
for (; (k_103527 < 3.0); (k_103527 = (k_103527 + 1.0))) {
(void)({ double t244251 = ({ double t244249 = (num(i_103525) * 4.0); (t244249 + k_103527); }); ({ const double t244250 = (({ Value t244248 = element(q2_103526, k_103527); (num(t244248) - num(element(z_103520, k_103527))); }) / 255.0); put(m3_103521, Value(t244251), Value(t244250)); t244250; }); });
} }
return undefined;
}
// left 147540
Value w17602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104063 = c[0]; 
return Value((1.0 - num(({ const Value t245642[] = {Value(((({ Value t245644 = get(self, NM(502), SITE(155848)); (num(t245644) - num(({ Value t245643 = get(self, NM(876), SITE(155849)); element(t245643, ((num(i_104063) * G.RP_4856) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4858, undefined, t245642, uint32_t(1)); }))));
}
// keyOf 147838
Value w17612(const Call& c) { Globals& G = *now_; (void)c;     Value o_104098 = c[0]; Value land2_104099 = c[1]; 
return (truthy(get(o_104098, NM(1514), SITE(155893))) ? ({ const Value t245710 = o_104098; Value t245709 = get(t245710, NM(3617), SITE(155885)); if (!truthy(t245709)) { t245709 = ({ const Value t245711 = Value(function(w17613, "", 1, {o_104098}, 2)); ({ const Value t245712[] = {({ const Value t245714 = o_104098; Value t245713 = get(t245714, NM(1227), SITE(155887)); if (!truthy(t245713)) { t245713 = ({ const Value t245715[] = {get(o_104098, NM(152), SITE(155889)), ({ const Value t245716 = get(o_104098, NM(80), SITE(155890)); truthy(t245716) ? t245716 : Value(0.0); })}; call(G.other_387, undefined, t245715, uint32_t(2)); }); set(t245714, NM(1227), t245713, SITE(155888)); } t245713; })}; call(t245711, undefined, t245712, uint32_t(1)); }); }); set(t245710, NM(3617), t245709, SITE(155886)); } t245709; }) : ({ const Value t245718 = o_104098; Value t245717 = get(t245718, NM(3617), SITE(155891)); if (!truthy(t245717)) { t245717 = ({ const Value t245719[] = {o_104098, land2_104099}; call(G.specOf_4774, undefined, t245719, uint32_t(2)); }); set(t245718, NM(3617), t245717, SITE(155892)); } t245717; }));
}
// eaves_ 149611
Value w17775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105051 = c[0]; 
Value l_105052 = ({ const Value t248571 = self; Value t248570 = get(t248571, NM(2099), SITE(158516)); if (!truthy(t248570)) { t248570 = listed({({ const Value t248572[] = {Value(12.0)}; construct(global(NM(205), SITE(158518)), t248572, uint32_t(1)); }), ({ const Value t248573[] = {Value(12.0)}; construct(global(NM(205), SITE(158519)), t248573, uint32_t(1)); })}); set(t248571, NM(2099), t248570, SITE(158517)); } t248570; });
for (Walk t248574(l_105052); t248574.next();) { Value q2_105061 = t248574.now();
{ double n3_105062 = 0.0;
for (; (n3_105062 < 3.0); (n3_105062 = (n3_105062 + 1.0))) {
{
(void)({ double t248578 = (n3_105062 * 4.0); ({ const double t248577 = ({ const double t248576 = 0.0; put(q2_105061, Value(((n3_105062 * 4.0) + 1.0)), Value(t248576)); t248576; }); put(q2_105061, Value(t248578), Value(t248577)); t248577; }); });
(void)({ const double t248579 = (-1000000.0); put(q2_105061, Value(((n3_105062 * 4.0) + 2.0)), Value(t248579)); t248579; });
(void)({ const double t248580 = (-1000000.0); put(q2_105061, Value(((n3_105062 * 4.0) + 3.0)), Value(t248580)); t248580; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(158520)), NM(482), SITE(158521)))) {
return l_105052;
}
Box* i_105053 = box(null);
for (Walk t248581(({ const Value t248582 = get(self, NM(4), SITE(158522)); ({ const Value t248583[] = {Value((num(s2_105051) - 80.0)), add(s2_105051, Value(260.0)), TX(54)}; invoke(t248582, NM(100), SITE(158523), t248583, uint32_t(3)); }); })); t248581.next();) { Value q2_105063 = t248581.now();
if ((!truthy(i_105053->v) || ({ double t248584 = std::fabs((num(get(q2_105063, NM(103), SITE(158524))) - num(s2_105051))); (t248584 < std::fabs((num(get(i_105053->v, NM(103), SITE(158525))) - num(s2_105051)))); }))) {
(void)(i_105053->v = q2_105063);
}
}
if ((!truthy(i_105053->v) || (std::fabs((num(get(i_105053->v, NM(103), SITE(158526))) - num(s2_105051))) > 260.0))) {
return l_105052;
}
Value R6_105054 = ({ const Value t248585[] = {get(self, NM(4), SITE(158527)), i_105053->v}; call(G.over20_4458, undefined, t248585, uint32_t(2)); }); Value e_105055 = get(self, NM(287), SITE(158528)); Value P15_105056 = ({ const Value t248586 = get(R6_105054, NM(124), SITE(158529)); ({ const Value t248587[] = {Value(function(w17776, "", 1, {Value(reinterpret_cast<uint64_t>(i_105053), 0), self}, 2))}; invoke(t248586, NM(16), SITE(158530), t248587, uint32_t(1)); }); }); Value N8_105057 = lengthOf(P15_105056, SITE(158531)); double y_105058 = ({ Value t248591 = ({ Value t248590 = ({ const Value t248588 = get(self, NM(4), SITE(158532)); ({ const Value t248589[] = {get(i_105053->v, NM(103), SITE(158533))}; invoke(t248588, NM(42), SITE(158534), t248589, uint32_t(1)); }); }); add(t248590, get(R6_105054, NM(8), SITE(158535))); }); (num(t248591) - num(element(e_105055, 1.0))); });
double mx_105059 = 0.0; double mz_105060 = 0.0;
for (Walk t248592(P15_105056); t248592.next();) { Value p_105066 = t248592.now();
{
(void)(mx_105059 = ({ double t248593 = mx_105059; (t248593 + (num(element(p_105066, 0.0)) / num(N8_105057))); }));
(void)(mz_105060 = ({ double t248594 = mz_105060; (t248594 + (num(element(p_105066, 2.0)) / num(N8_105057))); }));
}
}
{ double n3_105067 = 0.0;
for (; (n3_105067 < 6.0); (n3_105067 = (n3_105067 + 1.0))) {
{
Value p_105068 = element(P15_105056, Jmod(n3_105067, num(N8_105057))); Value q2_105069 = element(P15_105056, Jmod((n3_105067 + 1.0), num(N8_105057))); double d_105070 = ({ const double t248599 = ({ double t248598 = ({ Value t248596 = element(q2_105069, 0.0); (num(t248596) - num(element(p_105068, 0.0))); }); Jhypot(t248598, ({ Value t248597 = element(q2_105069, 2.0); (num(t248597) - num(element(p_105068, 2.0))); })); }); truthy(t248599) ? t248599 : 1.0; });
double x_105071 = (({ Value t248600 = element(q2_105069, 2.0); (num(t248600) - num(element(p_105068, 2.0))); }) / d_105070); double z_105072 = (({ Value t248601 = element(p_105068, 0.0); (num(t248601) - num(element(q2_105069, 0.0))); }) / d_105070);
if ((({ double t248606 = ({ double t248603 = x_105071; (t248603 * ({ double t248602 = mx_105059; (t248602 - num(element(p_105068, 0.0))); })); }); (t248606 + ({ double t248605 = z_105072; (t248605 * ({ double t248604 = mz_105060; (t248604 - num(element(p_105068, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_105071 = (-x_105071));
(void)(z_105072 = (-z_105072));
}
}
Value t_105073 = element(l_105052, ((n3_105067 < 3.0) ? 0.0 : 1.0)); double j_105074 = (Jmod(n3_105067, 3.0) * 4.0);
(void)({ const double t248607 = x_105071; put(t_105073, Value(j_105074), Value(t248607)); t248607; });
(void)({ const double t248608 = z_105072; put(t_105073, Value((j_105074 + 1.0)), Value(t248608)); t248608; });
(void)({ const double t248614 = ({ double t248613 = ({ double t248610 = x_105071; (t248610 * ({ Value t248609 = element(e_105055, 0.0); (num(t248609) - num(element(p_105068, 0.0))); })); }); (t248613 + ({ double t248612 = z_105072; (t248612 * ({ Value t248611 = element(e_105055, 2.0); (num(t248611) - num(element(p_105068, 2.0))); })); })); }); put(t_105073, Value((j_105074 + 2.0)), Value(t248614)); t248614; });
(void)({ const double t248615 = y_105058; put(t_105073, Value((j_105074 + 3.0)), Value(t248615)); t248615; });
}
} }
return l_105052;
}
// farSpot 149889
Value w17802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105305 = c[0]; Value e_105306 = c[1]; 
Value T6_105307 = get(self, NM(1561), SITE(158879));
if ((!equal(get(q2_105305, NM(220), SITE(158880)), T6_105307) || ({ Value t249083 = get(q2_105305, NM(486), SITE(158881)); !equal(t249083, get(T6_105307, NM(486), SITE(158882))); }))) {
{
Value p_105308 = ({ const Value t249084 = T6_105307; ({ const Value t249085[] = {get(q2_105305, NM(477), SITE(158883)), Value(object())}; invoke(t249084, NM(81), SITE(158884), t249085, uint32_t(2)); }); }); Value l_105309 = ({ const Value t249086 = T6_105307; ({ const Value t249087[] = {p_105308, get(q2_105305, NM(477), SITE(158885)), Value((30.0 - num(get(q2_105305, NM(493), SITE(158886)))))}; invoke(t249086, NM(2466), SITE(158887), t249087, uint32_t(3)); }); });
(void)({ const Value t249088 = T6_105307; set(q2_105305, NM(220), t249088, SITE(158888)); t249088; });
(void)({ const Value t249089 = get(T6_105307, NM(486), SITE(158889)); set(q2_105305, NM(486), t249089, SITE(158890)); t249089; });
(void)({ const Value t249090 = get(p_105308, NM(60), SITE(158891)); set(q2_105305, NM(60), t249090, SITE(158892)); t249090; });
(void)({ const Value t249092 = ({ Value t249091 = get(p_105308, NM(7), SITE(158893)); add(t249091, element(l_105309, 0.0)); }); set(q2_105305, NM(7), t249092, SITE(158894)); t249092; });
(void)({ const Value t249094 = ({ Value t249093 = get(p_105308, NM(493), SITE(158895)); add(t249093, element(l_105309, 1.0)); }); set(q2_105305, NM(1408), t249094, SITE(158896)); t249094; });
if (truthy(get(q2_105305, NM(212), SITE(158897)))) {
{
double R6_105310 = Jmax(400.0, (({ Value t249095 = get(q2_105305, NM(322), SITE(158898)); (num(t249095) - num(get(q2_105305, NM(321), SITE(158899)))); }) * 0.4)); Value A3_105311 = ({ const Value t249096 = T6_105307; ({ const Value t249097[] = {Value((num(get(q2_105305, NM(477), SITE(158900))) - R6_105310)), Value(object())}; invoke(t249096, NM(81), SITE(158901), t249097, uint32_t(2)); }); }); Value B14_105312 = ({ const Value t249098 = T6_105307; ({ const Value t249099[] = {add(get(q2_105305, NM(477), SITE(158902)), Value(R6_105310)), Value(object())}; invoke(t249098, NM(81), SITE(158903), t249099, uint32_t(2)); }); }); double a2_105313 = ({ const double t249103 = ({ double t249102 = ({ Value t249100 = get(B14_105312, NM(7), SITE(158904)); (num(t249100) - num(get(A3_105311, NM(7), SITE(158905)))); }); std::atan2(t249102, ({ Value t249101 = get(A3_105311, NM(493), SITE(158906)); (num(t249101) - num(get(B14_105312, NM(493), SITE(158907)))); })); }); set(q2_105305, NM(60), Value(t249103), SITE(158908)); t249103; });
double far8_105314 = 0.0;
{ double e2_105316 = (-1.0);
for (; (e2_105316 <= 1.0); (void)(e2_105316 = (e2_105316 + 0.1))) {
{
Value w_105317 = ({ const Value t249105 = T6_105307; ({ const Value t249106[] = {({ Value t249107 = get(q2_105305, NM(477), SITE(158909)); add(t249107, Value((e2_105316 * R6_105310))); }), Value(object())}; invoke(t249105, NM(81), SITE(158910), t249106, uint32_t(2)); }); });
(void)(far8_105314 = ({ double t249111 = far8_105314; Jmin(t249111, ({ double t249110 = (({ Value t249108 = get(w_105317, NM(7), SITE(158911)); (num(t249108) - num(get(p_105308, NM(7), SITE(158912)))); }) * std::cos(a2_105313)); (t249110 + (({ Value t249109 = get(w_105317, NM(493), SITE(158913)); (num(t249109) - num(get(p_105308, NM(493), SITE(158914)))); }) * std::sin(a2_105313))); })); }));
}
} }
double o_105315 = ({ double t249112 = (30.0 - num(get(q2_105305, NM(493), SITE(158915)))); Jmin(t249112, (far8_105314 - 300.0)); });
(void)({ const Value t249113 = add(get(p_105308, NM(7), SITE(158916)), Value((std::cos(a2_105313) * o_105315))); set(q2_105305, NM(7), t249113, SITE(158917)); t249113; });
(void)({ const Value t249114 = add(get(p_105308, NM(493), SITE(158918)), Value((std::sin(a2_105313) * o_105315))); set(q2_105305, NM(1408), t249114, SITE(158919)); t249114; });
}
}
}
}
return listed({Value(({ Value t249115 = get(q2_105305, NM(7), SITE(158920)); (num(t249115) - num(element(e_105306, 0.0))); })), Value(({ Value t249116 = get(q2_105305, NM(542), SITE(158921)); (num(t249116) - num(element(e_105306, 1.0))); })), Value(({ Value t249117 = get(q2_105305, NM(1408), SITE(158922)); (num(t249117) - num(element(e_105306, 2.0))); }))});
}
// out10 150092
Value f17837(Value v_105441, Value L5_105420) { 
return ({ const Value t249342 = L5_105420; ({ const Value t249343[] = {v_105441}; invoke(t249342, NM(193), SITE(159122), t249343, uint32_t(1)); }); });
}
Value w17837(const Call& c) { (void)c; const Value L5_105420 = c.fn->held_()[0]; return Value(f17837(c[0], L5_105420)); }
// function 150156
Value w17840(const Call& c) { (void)c;      
return Value(0.755);
}
// clear 150401
Value w17861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249831 = 0.0; set(self, NM(126), Value(t249831), SITE(159682)); t249831; });
(void)({ const double t249837 = ({ const double t249836 = ({ const double t249835 = ({ const double t249834 = ({ const double t249833 = ({ const double t249832 = 0.0; set(self, NM(584), Value(t249832), SITE(159683)); t249832; }); set(self, NM(899), Value(t249833), SITE(159684)); t249833; }); set(self, NM(3731), Value(t249834), SITE(159685)); t249834; }); set(self, NM(458), Value(t249835), SITE(159686)); t249835; }); set(self, NM(285), Value(t249836), SITE(159687)); t249836; }); set(self, NM(2978), Value(t249837), SITE(159688)); t249837; });
(void)({ const bool t249838 = true; set(self, NM(1394), Value(t249838), SITE(159689)); t249838; });
(void)({ const double t249839 = 0.0; set(self, NM(3732), Value(t249839), SITE(159690)); t249839; });
(void)({ const Value t249840 = get(self, NM(818), SITE(159691)); ({ const Value t249841[] = {Value(0.0)}; invoke(t249840, NM(204), SITE(159692), t249841, uint32_t(1)); }); });
(void)({ const Value t249842 = get(self, NM(3730), SITE(159693)); ({ const Value t249843[] = {Value(0.0)}; invoke(t249842, NM(204), SITE(159694), t249843, uint32_t(1)); }); });
return undefined;
}
// walk3 152135
Value w17969(const Call& c) { (void)c;     Value x_106255 = c[0]; Value o_106256 = c[1]; 
return ({ Obj* t251249 = object(3); t251249->put(NM(1131), TX(501)); t251249->put(NM(7), x_106255); copyInto(t251249, o_106256); Value{t251249}; });
}
// function 152142
Value w17977(const Call& c) { (void)c;   const Value w_106268 = c.fn->held_()[0];  Value s2_106269 = c[0]; 
(void)({ const Value t251253 = w_106268; set(s2_106269, NM(84), t251253, SITE(160633)); t251253; });
return undefined;
}
// function 152539
Value w18010(const Call& c) { (void)c;     Value s2_106453 = c[0]; 
(void)({ const double t251903 = 1.0; set(s2_106453, NM(1964), Value(t251903), SITE(161218)); t251903; });
return undefined;
}
// writes 152774
Value w18030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106554 = c[0]; Value dt_106555 = c[1]; Value v_106556 = c[2]; Value w_106557 = c[3]; 
Value R6_106558 = get(self, NM(1972), SITE(161599)); Value g_106559 = get(self, NM(3459), SITE(161600)); Value x_106560 = ({ Value t252442 = get(self, NM(321), SITE(161601)); add(t252442, ({ const Value t252441 = get(self, NM(295), SITE(161602)); truthy(t252441) ? t252441 : Value(0.0); })); }); double m3_106561 = (num(({ Value t252443 = get(g_106559, NM(166), SITE(161603)); add(t252443, get(g_106559, NM(394), SITE(161604))); })) / 2.0); Value lock2_106562 = ({ const Value t252444 = get(t_106554, NM(1188), SITE(161605)); truthy(t252444) ? t252444 : Value(0.0); }); Value hot3_106563 = ({ const Value t252445[] = {Value(((num(({ const Value t252446 = get(t_106554, NM(2633), SITE(161606)); !t252446.none() ? t252446 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_5017, undefined, t252445, uint32_t(3)); }); double over25_106564 = (truthy(get(self, NM(2209), SITE(161607))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_106557)) - std::fabs(num(v_106556)))) * (((num(w_106557) * num(v_106556)) < (-0.5)) ? 0.0 : 1.0))); bool two11_106565 = equal(get(self, NM(83), SITE(161608)), TX(772)); bool foot8_106566 = less(({ const Value t252447 = get(t_106554, NM(392), SITE(161609)); truthy(t252447) ? t252447 : Value(0.0); }), Value(0.05), 1); Value tar5_106567 = ({ const Value t252448 = get(self, NM(1508), SITE(161610)); !t252448.none() ? t252448 : Value((truthy(get(self, NM(86), SITE(161611))) ? 0.0 : 1.0)); });
(void)({ const Value t252449 = R6_106558; ({ const Value t252450[] = {dt_106555}; invoke(t252449, NM(681), SITE(161612), t252450, uint32_t(1)); }); });
{ double a2_106568 = 0.0;
for (; (a2_106568 < 2.0); (a2_106568 = (a2_106568 + 1.0))) {
{
Value d_106569 = (truthy(a2_106568) ? get(g_106559, NM(149), SITE(161613)) : get(g_106559, NM(148), SITE(161614))); bool spins_106570 = (truthy(a2_106568) ? less(get(self, NM(2009), SITE(161615)), Value(0.0), 1) : !equal(get(self, NM(2009), SITE(161616)), Value(1.0))); bool held6_106571 = (foot8_106566 || (two11_106565 ? (a2_106568 == 1.0) : (a2_106568 == 0.0)));
(void)({ const Value t252452 = R6_106558; ({ const Value t252453[] = {Value(a2_106568), add(x_106560, d_106569), ({ Value t252457 = ({ const Value t252454 = get(self, NM(271), SITE(161617)); truthy(t252454) ? t252454 : Value(0.0); }); add(t252457, Value(({ Value t252456 = ({ const Value t252455 = get(self, NM(639), SITE(161618)); truthy(t252455) ? t252455 : Value(0.0); }); (num(t252456) * (num(d_106569) - m3_106561)); }))); }), (truthy(get(self, NM(2209), SITE(161622))) ? Value(0.0) : ({ const Value t252460 = ({ const Value t252458[] = {Value(Jmax(num((held6_106571 ? lock2_106562 : Value(0.0))), num(({ const Value t252459 = get(self, NM(1179), SITE(161619)); truthy(t252459) ? t252459 : Value(0.0); })))), Value((spins_106570 ? over25_106564 : 0.0)), Value(std::fabs(num(v_106556))), hot3_106563, tar5_106567}; call(G.black_4860, undefined, t252458, uint32_t(5)); }); truthy(t252460) ? t252460 : ((less(get(self, NM(3810), SITE(161621)), Value(0.0), 1) && (std::fabs(num(v_106556)) > 0.3)) ? get(self, NM(3810), SITE(161620)) : Value(0.0)); })), dt_106555}; invoke(t252452, NM(3811), SITE(161623), t252453, uint32_t(5)); }); });
}
} }
return undefined;
}
// towing 152942
Value w18038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106662 = c[0]; 
Value g_106663 = get(self, NM(3459), SITE(161943)); Value m3_106664 = get(self, NM(1782), SITE(161944));
if (!truthy(get(self, NM(2269), SITE(161945)))) {
{
if (((({ Value t252858 = get(m3_106664, NM(7), SITE(161946)); less(t252858, Value((num(({ Value t252857 = get(self, NM(321), SITE(161947)); add(t252857, get(g_106663, NM(394), SITE(161948))); })) - 6.0)), 1); }) || less(get(self, NM(1322), SITE(161949)), Value(0.02), 1)) || equal(get(self, NM(83), SITE(161950)), TX(558)))) {
return undefined;
}
(void)({ const Value t252860 = made(SHAPE(2477), {Value(0.0), Value((num(({ Value t252859 = get(self, NM(321), SITE(161951)); add(t252859, get(g_106663, NM(394), SITE(161952))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2269), t252860, SITE(161953)); t252860; });
}
}
Value r4_106665 = get(self, NM(2269), SITE(161954)); double gap3_106666 = ({ double t252862 = (num(({ Value t252861 = get(self, NM(321), SITE(161955)); add(t252861, get(g_106663, NM(394), SITE(161956))); })) - 0.55); (t252862 - num(get(r4_106665, NM(7), SITE(161957)))); });
(void)({ const Value t252863 = r4_106665; const Value t252865 = get(t252863, NM(174), SITE(161958)); const Value t252866 = add(t252865, dt_106662); set(t252863, NM(174), t252866, SITE(161959)); t252866; });
(void)({ const Value t252867 = r4_106665; const Value t252869 = get(t252867, NM(186), SITE(161960)); const Value t252870 = add(t252869, dt_106662); set(t252867, NM(186), t252870, SITE(161961)); t252870; });
if (equal(get(r4_106665, NM(103), SITE(161962)), Value(0.0))) {
{
(void)({ const Value t252871 = r4_106665; const Value t252873 = get(t252871, NM(296), SITE(161963)); const Value t252874 = add(t252873, ({ const Value t252875[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_106666)))) - num(get(r4_106665, NM(296), SITE(161964))))), Value(((-3.0) * num(dt_106662))), Value((1.4 * num(dt_106662)))}; call(G.clamp19_5017, undefined, t252875, uint32_t(3)); })); set(t252871, NM(296), t252874, SITE(161965)); t252874; });
if (((gap3_106666 < 0.03) || (less(get(r4_106665, NM(296), SITE(161966)), Value(0.02), 0) && less(get(r4_106665, NM(174), SITE(161967)), Value(3.0), 1)))) {
{
(void)({ const double t252876 = 1.0; set(r4_106665, NM(103), Value(t252876), SITE(161968)); t252876; });
(void)({ const double t252878 = ({ const double t252877 = 0.0; set(r4_106665, NM(296), Value(t252877), SITE(161969)); t252877; }); set(r4_106665, NM(186), Value(t252878), SITE(161970)); t252878; });
}
}
}
} else {
if (equal(get(r4_106665, NM(103), SITE(161971)), Value(1.0))) {
{
(void)({ const Value t252880 = ({ const Value t252879[] = {Value((num(get(r4_106665, NM(186), SITE(161972))) / 1.4))}; call(G.ease10_5019, undefined, t252879, uint32_t(1)); }); set(r4_106665, NM(3818), t252880, SITE(161973)); t252880; });
if (less(get(r4_106665, NM(186), SITE(161974)), Value(1.8), 1)) {
{
(void)({ const double t252881 = 2.0; set(r4_106665, NM(103), Value(t252881), SITE(161975)); t252881; });
(void)({ const double t252882 = 0.0; set(r4_106665, NM(186), Value(t252882), SITE(161976)); t252882; });
}
}
}
} else {
if (equal(get(r4_106665, NM(103), SITE(161977)), Value(2.0))) {
{
(void)({ const Value t252884 = ({ const Value t252883[] = {Value((num(get(r4_106665, NM(186), SITE(161978))) / 2.2))}; call(G.ease10_5019, undefined, t252883, uint32_t(1)); }); set(r4_106665, NM(145), t252884, SITE(161979)); t252884; });
if (less(get(r4_106665, NM(186), SITE(161980)), Value(2.8), 1)) {
(void)({ const double t252885 = 3.0; set(r4_106665, NM(103), Value(t252885), SITE(161981)); t252885; });
}
}
} else {
{
(void)({ const double t252887 = Jmax((-6.0), ({ Value t252886 = get(r4_106665, NM(296), SITE(161982)); (num(t252886) - (0.7 * num(dt_106662))); })); set(r4_106665, NM(296), Value(t252887), SITE(161983)); t252887; });
(void)({ const Value t252888 = r4_106665; const Value t252890 = get(t252888, NM(1576), SITE(161984)); const Value t252891 = add(t252890, Value((num(get(r4_106665, NM(296), SITE(161985))) * num(dt_106662)))); set(t252888, NM(1576), t252891, SITE(161986)); t252891; });
}
}
}
}
(void)({ const Value t252892 = r4_106665; const Value t252894 = get(t252892, NM(7), SITE(161987)); const Value t252895 = add(t252894, Value((num(get(r4_106665, NM(296), SITE(161988))) * num(dt_106662)))); set(t252892, NM(7), t252895, SITE(161989)); t252895; });
(void)({ const Value t252896 = r4_106665; const Value t252898 = get(t252896, NM(4), SITE(161990)); const Value t252899 = add(t252898, Value(((num(get(r4_106665, NM(296), SITE(161991))) * num(dt_106662)) / 0.42))); set(t252896, NM(4), t252899, SITE(161992)); t252899; });
return undefined;
}
// roof 154856
Value w18164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107674 = c[0]; Value r4_107675 = c[1]; 
return (truthy(get(self, NM(2640), SITE(164329))) ? ({ const Value t255422 = ({ const Value t255421 = get(get(self, NM(1578), SITE(164326)), NM(1022), SITE(164327)); truthy(t255421) ? t255421 : Value(array()); }); ({ const Value t255423[] = {Value(function(w18165, "", 2, {l_107674, r4_107675}, 2)), Value(9999.0)}; invoke(t255422, NM(132), SITE(164328), t255423, uint32_t(2)); }); }) : Value(9999.0));
}
// function 156123
Value w18294(const Call& c) { (void)c;   Box* id_108197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle5_108213 = c.fn->held_()[1]; Box* x02_108198 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_108199 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way4_108205 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_108201 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_108200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on14_108203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_108202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_108207 = c.fn->held_()[9]; Box* W9_108204 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_108206 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_108232 = c[0]; 
if (truthy(({ const Value t257368 = ({ const bool t257365 = !equal(id_108197->v, null); t257365 ? Value(t257365) : get(e_108232, NM(2693), SITE(166309)); }); truthy(t257368) ? t257368 : Value(!truthy(({ const Value t257366 = get(e_108232, NM(3885), SITE(166310)); ({ const Value t257367[] = {TX(14146)}; invoke(t257366, NM(2613), SITE(166311), t257367, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f18291(land2_108206);
(void)(id_108197->v = get(e_108232, NM(2574), SITE(166312)));
(void)(x02_108198->v = get(e_108232, NM(2569), SITE(166313)));
(void)(y02_108199->v = get(e_108232, NM(2570), SITE(166314)));
(void)(dx_108200->v = (vx_108201->v = (way4_108205->v = Value(0.0))));
(void)(on14_108203->v = Value(false));
(void)(last4_108202->v = get(e_108232, NM(2688), SITE(166315)));
(void)(W9_108204->v = ({ const Value t257369 = get(call(at19_108207, undefined, nullptr, uint32_t(0)), NM(3855), SITE(166316)); truthy(t257369) ? t257369 : Value(1.0); }));
return undefined;
}
// softOf 157772
Value w18431(const Call& c) { Globals& G = *now_; (void)c;     Value i_108714 = c[0]; 
return Value((truthy(({ const Value t258900[] = {i_108714}; call(G.bike_5281, undefined, t258900, uint32_t(1)); })) ? 1.5 : 1.0));
}
// want 158325
Value w18476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value yes_109010 = c[0]; 
Value n3_109011 = get(get(self, NM(549), SITE(168372)), NM(1396), SITE(168373));
if ((!truthy(n3_109011) || equal(get(self, NM(1892), SITE(168374)), yes_109010))) {
return undefined;
}
if (truthy(yes_109010)) {
{
Value no_109012 = ({ const Value t259554 = self; ({ const Value t259555[] = {n3_109011}; invoke(t259554, NM(1160), SITE(168375), t259555, uint32_t(1)); }); });
if (truthy(no_109012)) {
return ({ const Value t259556 = get(self, NM(60), SITE(168376)); ({ const Value t259557[] = {no_109012, TX(5298), Value(4000.0)}; invoke(t259556, NM(1177), SITE(168377), t259557, uint32_t(3)); }); });
}
}
}
(void)({ const Value t259558 = yes_109010; set(self, NM(1892), t259558, SITE(168378)); t259558; });
(void)({ const Value t259559 = n3_109011; ({ const Value t259560[] = {listed({get(G.SAY4_5206, NM(3950), SITE(168379)), Value(0.0), Value((truthy(yes_109010) ? 1.0 : 0.0))})}; invoke(t259559, NM(2355), SITE(168380), t259560, uint32_t(1)); }); });
(void)({ const Value t259561 = get(self, NM(60), SITE(168381)); invoke(t259561, NM(3951), SITE(168382), nullptr, uint32_t(0)); });
(void)({ const Value t259562 = self; invoke(t259562, NM(1821), SITE(168383), nullptr, uint32_t(0)); });
if (truthy(get(n3_109011, NM(3948), SITE(168384)))) {
(void)({ const Value t259563 = self; ({ const Value t259564[] = {n3_109011}; invoke(t259563, NM(99), SITE(168385), t259564, uint32_t(1)); }); });
}
return undefined;
}
// function 159667
Value w18618(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t261407 = false; set(self, NM(4044), Value(t261407), SITE(170350)); t261407; });
return undefined;
}
// function 159806
Value w18634(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_109497 = c.fn->held_()[0]; const Value m3_109496 = c.fn->held_()[1];  Value buf2_109499 = c[0]; 
(void)({ const bool t261586 = false; set(b_109497, NM(1074), Value(t261586), SITE(170542)); t261586; });
if (truthy(({ const Value t261591 = ({ const Value t261589 = ({ const bool t261587 = !truthy(buf2_109499); t261587 ? Value(t261587) : get(b_109497, NM(2372), SITE(170543)); }); truthy(t261589) ? t261589 : Value(!truthy(({ const Value t261588 = self; invoke(t261588, NM(4042), SITE(170544), nullptr, uint32_t(0)); }))); }); truthy(t261591) ? t261591 : Value(({ Value t261590 = get(self, NM(2219), SITE(170545)); !equal(t261590, get(get(self, NM(140), SITE(170546)), NM(2219), SITE(170547))); })); }))) {
{
(void)({ const bool t261592 = true; set(b_109497, NM(2372), Value(t261592), SITE(170548)); t261592; });
return undefined;
}
}
Value c2_109500 = get(self, NM(2219), SITE(170549)); Value s2_109501 = ({ const Value t261593 = c2_109500; invoke(t261593, NM(4061), SITE(170550), nullptr, uint32_t(0)); }); Value g_109502 = ({ const Value t261594 = c2_109500; invoke(t261594, NM(4056), SITE(170551), nullptr, uint32_t(0)); });
(void)({ const Value t261595 = buf2_109499; set(s2_109501, NM(1785), t261595, SITE(170552)); t261595; });
(void)({ const bool t261596 = true; set(s2_109501, NM(1148), Value(t261596), SITE(170553)); t261596; });
(void)({ const Value t261597 = element(get(m3_109496, NM(1148), SITE(170554)), 0.0); set(s2_109501, NM(4070), t261597, SITE(170555)); t261597; });
(void)({ const Value t261598 = element(get(m3_109496, NM(1148), SITE(170556)), 1.0); set(s2_109501, NM(4071), t261598, SITE(170557)); t261598; });
(void)({ const double t261599 = 0.0; set(get(g_109502, NM(870), SITE(170558)), NM(114), Value(t261599), SITE(170559)); t261599; });
(void)({ const Value t261600 = s2_109501; ({ const Value t261601[] = {g_109502}; invoke(t261600, NM(4048), SITE(170560), t261601, uint32_t(1)); }); });
(void)({ const Value t261602 = g_109502; ({ const Value t261603[] = {(equal(get(buf2_109499, NM(4067), SITE(170563)), Value(1.0)) ? get(self, NM(62), SITE(170561)) : get(self, NM(158), SITE(170562)))}; invoke(t261602, NM(4048), SITE(170564), t261603, uint32_t(1)); }); });
(void)({ const Value t261604 = Value(function(w18635, "", 0, {g_109502, s2_109501}, 2)); set(s2_109501, NM(4068), t261604, SITE(170565)); t261604; });
(void)({ const Value t261605 = s2_109501; ({ const Value t261606[] = {Value(0.0), ({ Value t261610 = element(get(m3_109496, NM(1148), SITE(170566)), 0.0); add(t261610, Value(({ Value t261609 = ({ const Value t261607 = self; invoke(t261607, NM(1387), SITE(170567), nullptr, uint32_t(0)); }); (num(t261609) * ({ Value t261608 = element(get(m3_109496, NM(1148), SITE(170568)), 1.0); (num(t261608) - num(element(get(m3_109496, NM(1148), SITE(170569)), 0.0))); })); }))); })}; invoke(t261605, NM(1143), SITE(170570), t261606, uint32_t(2)); }); });
(void)({ const Value t261611 = s2_109501; set(b_109497, NM(1061), t261611, SITE(170571)); t261611; });
(void)({ const Value t261612 = g_109502; set(b_109497, NM(870), t261612, SITE(170572)); t261612; });
return undefined;
}
// function 160112
Value w18827(const Call& c) { Globals& G = *now_; (void)c;     Value e_109724 = c[0]; 
return Value(({ double t263087 = ({ double t263085 = ({ Value t263083 = ({ const Value t263080 = e_109724; ({ const Value t263081[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t263080, NM(678), SITE(171333), t263081, uint32_t(3)); }); }); (num(t263083) * num(({ Value t263082 = get(e_109724, NM(607), SITE(171334)); add(t263082, Value((0.5 * num(get(e_109724, NM(426), SITE(171335)))))); }))); }); (t263085 * num(({ const Value t263084[] = {get(e_109724, NM(490), SITE(171336)), Value(14.0), Value(18.0)}; call(G.up3_5341, undefined, t263084, uint32_t(3)); }))); }); (t263087 * num(({ const Value t263086[] = {e_109724, TX(11664), TX(11730), TX(1946)}; call(G.at16_5343, undefined, t263086, uint32_t(4)); }))); }));
}
// function 160230
Value w18888(const Call& c) { (void)c;     Value e_109793 = c[0]; 
return Value((({ double t263360 = ({ double t263359 = ({ Value t263356 = ({ const Value t263354 = e_109793; ({ const Value t263355[] = {TX(2054), TX(179), TX(14433)}; invoke(t263354, NM(81), SITE(171454), t263355, uint32_t(3)); }); }); (num(t263356) * num(get(e_109793, NM(607), SITE(171455)))); }); (t263359 * num(add(Value(0.5), ({ const Value t263357 = e_109793; ({ const Value t263358[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t263357, NM(678), SITE(171456), t263358, uint32_t(3)); }); })))); }); (t263360 * double(less(get(e_109793, NM(140), SITE(171457)), Value(1500.0), 0))); }) * 1.4));
}
// function 160343
Value w19004(const Call& c) { (void)c;     Value e_109909 = c[0]; 
return Value(({ Value t264169 = ({ const Value t264167 = e_109909; ({ const Value t264168[] = {TX(646)}; invoke(t264167, NM(81), SITE(171909), t264168, uint32_t(1)); }); }); (num(t264169) * (equal(get(e_109909, NM(650), SITE(171910)), TX(2273)) ? 0.35 : 1.0)); }));
}
// function 160929
Value w19083(const Call& c) { (void)c;     Value d_110201 = c[0]; 
return ({ const Value t265347 = get(d_110201, NM(80), SITE(172984)); ({ const Value t265348[] = {TX(14511)}; invoke(t265347, NM(201), SITE(172985), t265348, uint32_t(1)); }); });
}
// wipe 162691
Value w19324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t268127(({ const Value t268128 = get(self, NM(2424), SITE(175518)); truthy(t268128) ? t268128 : Value(array()); })); t268127.next();) { Value t_111044 = t268127.now();
(void)({ const Value t268129[] = {t_111044}; call(global(NM(1331), SITE(175519)), undefined, t268129, uint32_t(1)); });
}
(void)({ const Value t268130 = Value(array()); set(self, NM(2424), t268130, SITE(175520)); t268130; });
(void)({ Value t268132; t268132 = ({ const Value t268133 = self; const Value t268134 = get(t268133, NM(4169), SITE(175521)); if (t268134.none()) goto L268131; ({ const Value t268135[] = {TX(2), Value(0.0), TX(2)}; call(t268134, t268133, t268135, uint32_t(3)); }); }); L268131: t268132; });
return undefined;
}
// cup4 163192
Value f19379(double a2_111277, Value c2_111278, Value box11_111243, Box* q2_111247, Value k_111235, double y_111272, Value x_111232) { Globals& G = *now_; 
return ({ Value t268988 = ({ Value t268987 = q2_111247->v; add(t268987, Value((a2_111277 * num(k_111235)))); }); double t268989 = (y_111272 - (0.095 * num(k_111235))); double t268990 = (0.08 * num(k_111235)); double t268991 = (0.095 * num(k_111235)); f19377(t268988, Value(t268989), Value(t268990), Value(t268991), c2_111278, G.INK8_5421, Value(0.6), Value(0.6), x_111232); });
}
// stand 163360
Value w19383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111325 = c[0]; Value c2_111326 = c[1]; Value B14_111327 = c[2]; Value k_111328 = c[3]; Value box11_111329 = c[4]; Value foot8_111330 = c[5]; 
(void)({ const Value t268993[] = {c2_111326, B14_111327, Value((0.6 * num(k_111328)))}; call(foot8_111330, undefined, t268993, uint32_t(3)); });
(void)({ const Value t268994 = G.DARK16_5425; set(x_111325, NM(289), t268994, SITE(176280)); t268994; });
(void)({ const double t268995 = Jmax(1.5, (0.06 * num(k_111328))); set(x_111325, NM(290), Value(t268995), SITE(176281)); t268995; });
(void)({ const Value t268996 = x_111325; invoke(t268996, NM(119), SITE(176282), nullptr, uint32_t(0)); });
(void)({ const Value t268997 = x_111325; ({ const Value t268998[] = {Value((num(c2_111326) - (0.5 * num(k_111328)))), Value((num(B14_111327) - (0.05 * num(k_111328))))}; invoke(t268997, NM(326), SITE(176283), t268998, uint32_t(2)); }); });
(void)({ const Value t268999 = x_111325; ({ const Value t269000[] = {add(c2_111326, Value((0.5 * num(k_111328)))), Value((num(B14_111327) - (0.05 * num(k_111328))))}; invoke(t268999, NM(276), SITE(176284), t269000, uint32_t(2)); }); });
(void)({ const Value t269001 = x_111325; ({ const Value t269002[] = {add(c2_111326, Value((0.4 * num(k_111328)))), Value((num(B14_111327) - (0.05 * num(k_111328))))}; invoke(t269001, NM(326), SITE(176285), t269002, uint32_t(2)); }); });
(void)({ const Value t269003 = x_111325; ({ const Value t269004[] = {add(c2_111326, Value((0.4 * num(k_111328)))), Value((num(B14_111327) - (0.85 * num(k_111328))))}; invoke(t269003, NM(276), SITE(176286), t269004, uint32_t(2)); }); });
(void)({ const Value t269005 = x_111325; ({ const Value t269006[] = {add(c2_111326, Value((0.28 * num(k_111328)))), Value((num(B14_111327) - (0.85 * num(k_111328))))}; invoke(t269005, NM(276), SITE(176287), t269006, uint32_t(2)); }); });
(void)({ const Value t269007 = x_111325; invoke(t269007, NM(291), SITE(176288), nullptr, uint32_t(0)); });
(void)({ const Value t269008 = G.INK8_5421; set(x_111325, NM(27), t269008, SITE(176289)); t269008; });
for (Walk t269009(listed({Value((-0.48)), Value(0.48)})); t269009.next();) { Value d_111331 = t269009.now();
{
(void)({ const Value t269010 = x_111325; invoke(t269010, NM(119), SITE(176290), nullptr, uint32_t(0)); });
(void)({ const Value t269011 = x_111325; ({ const Value t269012[] = {add(c2_111326, Value((num(d_111331) * num(k_111328)))), Value((num(B14_111327) - (0.03 * num(k_111328)))), Value((0.05 * num(k_111328))), Value(0.0), Value(G.TAU66_5419)}; invoke(t269011, NM(275), SITE(176291), t269012, uint32_t(5)); }); });
(void)({ const Value t269013 = x_111325; invoke(t269013, NM(204), SITE(176292), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269014[] = {Value((num(c2_111326) - (0.45 * num(k_111328)))), Value((num(B14_111327) - (1.02 * num(k_111328)))), Value((0.74 * num(k_111328))), Value((0.34 * num(k_111328))), TX(4202), G.INK8_5421, Value(0.9), Value(1.0)}; call(box11_111329, undefined, t269014, uint32_t(8)); });
(void)({ const Value t269015[] = {Value((num(c2_111326) - (0.42 * num(k_111328)))), Value((num(B14_111327) - (0.68 * num(k_111328)))), Value((0.66 * num(k_111328))), Value((0.13 * num(k_111328))), TX(4223), G.INK8_5421, Value(0.8), Value(1.5)}; call(box11_111329, undefined, t269015, uint32_t(8)); });
(void)({ const Value t269016[] = {Value((num(c2_111326) - (0.43 * num(k_111328)))), Value((num(B14_111327) - (1.17 * num(k_111328)))), Value((0.7 * num(k_111328))), Value((0.15 * num(k_111328))), TX(1833), G.INK8_5421, Value(0.8), Value(1.5)}; call(box11_111329, undefined, t269016, uint32_t(8)); });
{ double n3_111332 = 0.0;
for (; (n3_111332 < 6.0); (n3_111332 = (n3_111332 + 1.0))) {
{
(void)({ const Value t269018 = TX(1864); set(x_111325, NM(27), t269018, SITE(176293)); t269018; });
(void)({ const Value t269019 = x_111325; ({ const Value t269020[] = {Value(({ double t269021 = (num(c2_111326) - (0.38 * num(k_111328))); (t269021 + ((n3_111332 * 0.115) * num(k_111328))); })), Value((num(B14_111327) - (1.23 * num(k_111328)))), Value((0.035 * num(k_111328))), Value((0.06 * num(k_111328)))}; invoke(t269019, NM(46), SITE(176294), t269020, uint32_t(4)); }); });
}
} }
(void)({ const Value t269022 = TX(1833); set(x_111325, NM(27), t269022, SITE(176295)); t269022; });
(void)({ const Value t269023 = G.INK8_5421; set(x_111325, NM(289), t269023, SITE(176296)); t269023; });
(void)({ const Value t269024 = x_111325; invoke(t269024, NM(119), SITE(176297), nullptr, uint32_t(0)); });
(void)({ const Value t269025 = x_111325; ({ const Value t269026[] = {Value((num(c2_111326) - (0.47 * num(k_111328)))), Value((num(B14_111327) - (0.78 * num(k_111328)))), Value((0.1 * num(k_111328))), Value(0.0), Value(G.TAU66_5419)}; invoke(t269025, NM(275), SITE(176298), t269026, uint32_t(5)); }); });
(void)({ const Value t269027 = x_111325; invoke(t269027, NM(204), SITE(176299), nullptr, uint32_t(0)); });
(void)({ const Value t269028 = x_111325; invoke(t269028, NM(291), SITE(176300), nullptr, uint32_t(0)); });
return undefined;
}
// heading 164136
Value w19442(const Call& c) { (void)c;   const Value a2_111642 = c.fn->held_()[0];   
return a2_111642;
}
// at 164136
Value w19447(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_111639 = c.fn->held_()[0]; const Value height_111643 = c.fn->held_()[1]; const Value a2_111642 = c.fn->held_()[2]; const Value s2_111640 = c.fn->held_()[3]; const Value H7_111641 = c.fn->held_()[4];  Value X_111649 = c[0]; Value t_111650 = c[1]; 
Value o_111651 = ({ Obj* t270084 = object(9); copyInto(t270084, ({ const Value t270085 = w_111639; ({ const Value t270086[] = {X_111649, t_111650}; invoke(t270085, NM(81), SITE(177173), t270086, uint32_t(2)); }); })); t270084->put(NM(42), f19441(X_111649, s2_111640, H7_111641, w_111639)); t270084->put(NM(674), Value(0.0)); t270084->put(NM(708), Value(0.0)); t270084->put(NM(747), Value(0.0)); t270084->put(NM(694), a2_111642); t270084->put(NM(720), null); t270084->put(NM(751), null); t270084->put(NM(487), null); Value{t270084}; }); Value h4_111652 = get(self, NM(501), SITE(177174));
if (truthy(h4_111652)) {
{
for (Keys t270087(h4_111652); t270087.next();) { Value k_111653 = t270087.now();
if (!truthy(({ const Value t270088 = G.PLACE4_5439; ({ const Value t270089[] = {k_111653}; invoke(t270088, NM(84), SITE(177175), t270089, uint32_t(1)); }); }))) {
(void)({ const Value t270090 = element(h4_111652, k_111653); put(o_111651, k_111653, t270090); t270090; });
}
}
}
}
return o_111651;
}
// bayOf 165390
Value w19584(const Call& c) { Globals& G = *now_; (void)c;     Value land2_112410 = c[0]; Value i_112411 = c[1]; 
if (!equal(get(i_112411, NM(83), SITE(178508)), TX(54))) {
return Value(0.0);
}
const Value t271620 = listOf(({ const Value t271619[] = {land2_112410, i_112411}; call(G.reachOf_1318, undefined, t271619, uint32_t(2)); })); Value a2_112412 = element(t271620, 0.0); Value b_112413 = element(t271620, 1.0);
double x_112414 = 1000000000.0;
{ double q2_112415 = 0.0;
for (; ({ double t271622 = q2_112415; less(Value(t271622), get(G.STOP_1480, NM(1094), SITE(178509)), 0); }); (q2_112415 = (q2_112415 + 1.0))) {
{
double e_112416 = ({ Value t271624 = ({ const Value t271623[] = {i_112411, Value(q2_112415)}; call(G.dockAt_1486, undefined, t271623, uint32_t(2)); }); (num(t271624) - num(get(i_112411, NM(103), SITE(178510)))); });
if (((less(Value(e_112416), a2_112412, 3) && less(Value(e_112416), b_112413, 2)) && (std::fabs(e_112416) < std::fabs(x_112414)))) {
(void)(x_112414 = e_112416);
}
}
} }
return Value(((x_112414 < 100000000.0) ? x_112414 : 0.0));
}
// rand2 166051
Value w19633(const Call& c) { (void)c;     Value n3_112649 = c[0]; 
double s2_112650 = (std::sin(((num(n3_112649) * 91.7) + 3.1)) * 43758.5453);
return Value((s2_112650 - std::floor(s2_112650)));
}
// cross 166631
Value w19683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273180 = get(get(self, NM(3860), SITE(180129)), NM(500), SITE(180130)); ({ const Value t273181[] = {get(get(self, NM(1062), SITE(180131)), NM(103), SITE(180132))}; invoke(t273180, NM(497), SITE(180133), t273181, uint32_t(1)); }); });
}
// constructor 167052
Value w19706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t273915 = ({ const double t273914 = 0.0; set(self, NM(129), Value(t273914), SITE(180771)); t273914; }); set(self, NM(493), Value(t273915), SITE(180772)); t273915; });
return self;
}
// step 167060
Value w19708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_113077 = c[0]; Value dt_113078 = c[1]; 
Value e_113079 = ({ const Value t273929[] = {Value((((-G.Z6_5549) * num(w_113077)) * num(dt_113078)))}; call(G.exp_5540, undefined, t273929, uint32_t(1)); }); Value c2_113080 = ({ const Value t273930[] = {Value(((num(G.ROOT_5550) * num(w_113077)) * num(dt_113078)))}; call(G.cos8_5541, undefined, t273930, uint32_t(1)); }); Value s2_113081 = ({ const Value t273931[] = {Value(((num(G.ROOT_5550) * num(w_113077)) * num(dt_113078)))}; call(G.sin9_5542, undefined, t273931, uint32_t(1)); }); Value z_113082 = get(self, NM(493), SITE(180783));
(void)({ const double t273933 = (num(e_113079) * ({ double t273932 = (num(z_113082) * num(c2_113080)); (t273932 + (num(get(self, NM(129), SITE(180784))) * num(s2_113081))); })); set(self, NM(493), Value(t273933), SITE(180785)); t273933; });
(void)({ const double t273935 = (num(e_113079) * ({ double t273934 = (num(get(self, NM(129), SITE(180786))) * num(c2_113080)); (t273934 - (num(z_113082) * num(s2_113081))); })); set(self, NM(129), Value(t273935), SITE(180787)); t273935; });
if (less(({ const Value t273936[] = {get(self, NM(493), SITE(180788)), get(self, NM(129), SITE(180789))}; call(G.hypot7_5545, undefined, t273936, uint32_t(2)); }), Value(0.00001), 0)) {
(void)({ const double t273938 = ({ const double t273937 = 0.0; set(self, NM(129), Value(t273937), SITE(180790)); t273937; }); set(self, NM(493), Value(t273938), SITE(180791)); t273938; });
}
return undefined;
}
// waits 167555
Value w19751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2602), SITE(181503)))) {
return made(SHAPE(2488), {get(self, NM(2602), SITE(181504))});
}
return ((!truthy(get(self, NM(1850), SITE(181509))) || !truthy(get(self, NM(500), SITE(181510)))) ? null : (truthy(get(self, NM(1600), SITE(181508))) ? ({ const Value t274542 = get(self, NM(1600), SITE(181505)); invoke(t274542, NM(1718), SITE(181506), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(143), SITE(181507))) ? null : made(SHAPE(2384), {G.START_252}))));
}
// out 167652
Value w19770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t274657 = ({ Value t274655; t274655 = ({ const Value t274656 = get(self, NM(1088), SITE(181623)); if (t274656.none()) goto L274654; get(t274656, NM(1892), SITE(181624)); }); L274654: t274655; }); truthy(t274657) ? t274657 : null; });
}
// paint 168263
Value w19818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113514 = c[0]; 
Box* wedge2_113550 = box();
Box* pour_113557 = box();
Box* fuel2_113558 = box();
Box* level2_113560 = box();
if (truthy(({ const bool t275734 = !truthy(({ const Value t275729 = get(self, NM(1850), SITE(182963)); !truthy(t275729) ? t275729 : get(self, NM(1600), SITE(182964)); })); !t275734 ? Value(t275734) : ({ const Value t275730 = get(get(self, NM(103), SITE(182965)), NM(746), SITE(182966)); ({ const Value t275731[] = {({ const Value t275732 = G.TICK_248; invoke(t275732, NM(81), SITE(182967), nullptr, uint32_t(0)); }), ({ const Value t275733 = get(t_113514, NM(1523), SITE(182968)); !t275733.none() ? t275733 : Value((num(get(t_113514, NM(1992), SITE(182969))) / 3.6)); })}; invoke(t275730, NM(681), SITE(182970), t275731, uint32_t(2)); }); }); }))) {
(void)({ const Value t275735 = get(self, NM(103), SITE(182971)); invoke(t275735, NM(1961), SITE(182972), nullptr, uint32_t(0)); });
}
Value x_113515 = ({ const Value t275736 = get(self, NM(103), SITE(182973)); invoke(t275736, NM(1289), SITE(182974), nullptr, uint32_t(0)); });
if ((!truthy(x_113515) || !truthy(get(self, NM(500), SITE(182975))))) {
return undefined;
}
const Value t275737 = get(self, NM(103), SITE(182976)); needObject(t275737); Value w_113516 = get(t275737, NM(4), SITE(182977)); Value h4_113517 = get(t275737, NM(140), SITE(182978)); Value i_113518 = ({ const Value t275738 = get(self, NM(3866), SITE(182979)); invoke(t275738, NM(1141), SITE(182980), nullptr, uint32_t(0)); }); Value g_113519 = ({ const Value t275739 = get(self, NM(3866), SITE(182981)); invoke(t275739, NM(4207), SITE(182982), nullptr, uint32_t(0)); }); bool mph_113520 = less(get(G.U_21, NM(152), SITE(182983)), Value(1.0), 0);
(void)({ g_113519; undefined; });
(void)({ const Value t275740 = self; ({ const Value t275741[] = {i_113518}; invoke(t275740, NM(1083), SITE(182984), t275741, uint32_t(1)); }); });
(void)({ const Value t275743 = ({ const Value t275742 = get(t_113514, NM(1523), SITE(182985)); !t275742.none() ? t275742 : Value((num(get(t_113514, NM(1992), SITE(182986))) / 3.6)); }); set(self, NM(1114), t275743, SITE(182987)); t275743; });
Value f3_113521 = ({ const Value t275744 = self; invoke(t275744, NM(386), SITE(182988), nullptr, uint32_t(0)); }); Value much2_113522 = get(G.HUD_71, NM(551), SITE(182989)); Value two11_113523 = ({ const bool t275747 = (less(h4_113517, Value(170.0), 1) && ({ Value t275745 = get(t_113514, NM(4260), SITE(182990)); !equal(t275745, ({ 0.0; undefined; })); })); !t275747 ? Value(t275747) : ({ const bool t275746 = !truthy(much2_113522); t275746 ? Value(t275746) : get(f3_113521, NM(62), SITE(182991)); }); }); Value cabin__113524 = ({ const bool t275750 = ((!truthy(get(f3_113521, NM(62), SITE(182992))) && less(much2_113522, Value(0.0), 1)) && less(much2_113522, Value(3.0), 0)); !t275750 ? Value(t275750) : ({ const Value t275748 = get(get(global(NM(5), SITE(182993)), NM(6), SITE(182994)), NM(18), SITE(182995)); ({ const Value t275749[] = {TX(5116)}; invoke(t275748, NM(2096), SITE(182996), t275749, uint32_t(1)); }); }); }); double prof_113525 = (truthy(({ const Value t275757 = ({ const Value t275756 = ({ const Value t275755 = ({ const Value t275754 = get(get(self, NM(76), SITE(183001)), NM(682), SITE(183002)); !truthy(t275754) ? t275754 : Value(less(much2_113522, Value(2.0), 0)); }); !truthy(t275755) ? t275755 : Value(less(h4_113517, Value(190.0), 1)); }); !truthy(t275756) ? t275756 : Value(!truthy(get(f3_113521, NM(62), SITE(183003)))); }); !truthy(t275757) ? t275757 : Value(less(global(NM(10), SITE(183004)), Value(680.0), 1)); })) ? (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_113521, NM(434), SITE(182997))) ? 75.0 : 67.0) : (truthy(cabin__113524) ? (107.0 + (truthy(get(self, NM(2539), SITE(182998))) ? 36.0 : 0.0)) : 62.0)) : (truthy(({ const Value t275753 = ({ const Value t275752 = ({ const Value t275751 = get(self, NM(2539), SITE(182999)); !truthy(t275751) ? t275751 : Value(less(much2_113522, Value(2.0), 0)); }); !truthy(t275752) ? t275752 : Value(less(h4_113517, Value(190.0), 1)); }); !truthy(t275753) ? t275753 : Value(!truthy(get(f3_113521, NM(62), SITE(183000)))); })) ? 26.0 : 0.0)); double info_113526 = (truthy(two11_113523) ? 38.0 : (truthy(cabin__113524) ? (less(much2_113522, Value(1.0), 1) ? 0.0 : (truthy(prof_113525) ? 22.0 : (less(global(NM(10), SITE(183005)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t275758 = less(much2_113522, Value(1.0), 1); t275758 ? Value(t275758) : call(G.few_83, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_113527 = (truthy(get(f3_113521, NM(434), SITE(183008))) ? ({ Value t275761 = add(get(f3_113521, NM(434), SITE(183006)), Value(prof_113525)); add(t275761, Value((truthy(({ const Value t275760 = ({ const Value t275759 = get(self, NM(2539), SITE(183007)); !truthy(t275759) ? t275759 : cabin__113524; }); !truthy(t275760) ? t275760 : Value(less(much2_113522, Value(1.0), 1)); })) ? 36.0 : 0.0))); }) : Value(0.0)); Value H7_113528 = (truthy(get(f3_113521, NM(434), SITE(183009))) ? h4_113517 : Value((num(h4_113517) - prof_113525))); double foot8_113529 = (truthy(get(f3_113521, NM(62), SITE(183010))) ? (num(H7_113528) * 0.33) : 0.0);
{
Value wide4_113590 = ({ const Value t275764 = ({ const Value t275763 = ({ const Value t275762 = get(f3_113521, NM(62), SITE(183011)); !truthy(t275762) ? t275762 : Value(!truthy(get(f3_113521, NM(260), SITE(183012)))); }); !truthy(t275763) ? t275763 : Value(!truthy(get(f3_113521, NM(137), SITE(183013)))); }); !truthy(t275764) ? t275764 : get(f3_113521, NM(4253), SITE(183014)); }); double room9_113591 = (truthy(wide4_113590) ? ({ double t275770 = (num(get(get(f3_113521, NM(4253), SITE(183015)), NM(29), SITE(183016))) - 2.0); Jmin(t275770, ({ double t275769 = Jround((num(w_113516) * (truthy(({ const Value t275767 = G.SLIM3_5572; ({ const Value t275768[] = {i_113518}; invoke(t275767, NM(443), SITE(183018), t275768, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t275765 = G.PLATE_5573; ({ const Value t275766[] = {i_113518}; invoke(t275765, NM(443), SITE(183017), t275766, uint32_t(1)); }); })) ? 0.423 : (equal(i_113518, Value(15.0)) ? 0.396 : 0.406))))); (t275769 - Jround(num(get(get(f3_113521, NM(4253), SITE(183019)), NM(12), SITE(183020))))); })); }) : 0.0);
(void)({ Value t275772 = G.HUD_71; ({ const double t275771 = (((room9_113591 >= 186.0) && less(get(G.HUD_71, NM(2713), SITE(183021)), Value(3.0), 1)) ? room9_113591 : 0.0); set(t275772, NM(667), Value(t275771), SITE(183022)); t275771; }); });
(void)({ Value t275776 = G.HUD_71; ({ const double t275775 = (truthy(({ const Value t275774 = ({ const Value t275773 = wide4_113590; !truthy(t275773) ? t275773 : get(self, NM(1850), SITE(183023)); }); !truthy(t275774) ? t275774 : Value(equal(get(g_113519, NM(956), SITE(183024)), Value(0.0))); })) ? room9_113591 : 0.0); set(t275776, NM(673), Value(t275775), SITE(183025)); t275775; }); });
Value B14_113592 = get(get(global(NM(5), SITE(183026)), NM(6), SITE(183027)), NM(18), SITE(183028)); bool on14_113593 = less(call(G.eights_108, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t275777 = B14_113592; ({ const Value t275778[] = {TX(60)}; invoke(t275777, NM(2096), SITE(183029), t275778, uint32_t(1)); }); }), Value(on14_113593))) {
(void)({ const Value t275779 = B14_113592; ({ const Value t275780[] = {TX(60), Value(!!on14_113593)}; invoke(t275779, NM(19), SITE(183030), t275780, uint32_t(2)); }); });
}
}
Value st6_113530 = ({ Obj* t275781 = object(37); t275781->put(NM(1516), get(self, NM(1850), SITE(183031))); t275781->put(NM(1517), ({ const Value t275782 = get(self, NM(4234), SITE(183032)); truthy(t275782) ? t275782 : Value(0.0); })); t275781->put(NM(57), (truthy(get(self, NM(1850), SITE(183033))) ? Value(900.0) : ({ 0.0; undefined; }))); t275781->put(NM(449), Value((({ Value t275783 = get(t_113514, NM(449), SITE(183034)); equal(t275783, ({ 0.0; undefined; })); }) || less(get(t_113514, NM(449), SITE(183035)), Value(0.0), 1)))); t275781->put(NM(103), get(self, NM(1912), SITE(183036))); t275781->put(NM(296), ({ const Value t275784 = get(t_113514, NM(1523), SITE(183037)); !t275784.none() ? t275784 : Value((num(get(t_113514, NM(1992), SITE(183038))) / 3.6)); })); t275781->put(NM(85), lengthOf(element(G.ART2_708, i_113518), SITE(183039))); t275781->put(NM(83), i_113518); t275781->put(NM(81), get(self, NM(81), SITE(183040))); t275781->put(NM(442), get(get(self, NM(1102), SITE(183041)), NM(442), SITE(183042))); t275781->put(NM(1409), get(get(self, NM(1102), SITE(183043)), NM(1409), SITE(183044))); t275781->put(NM(497), get(get(self, NM(1102), SITE(183045)), NM(851), SITE(183046))); t275781->put(NM(847), get(get(get(self, NM(1102), SITE(183047)), NM(2466), SITE(183048)), NM(847), SITE(183049))); t275781->put(NM(1576), get(self, NM(4261), SITE(183050))); t275781->put(NM(2221), (truthy(({ const Value t275785 = get(self, NM(2539), SITE(183053)); !truthy(t275785) ? t275785 : get(self, NM(2652), SITE(183054)); })) ? get(get(self, NM(2652), SITE(183051)), NM(394), SITE(183052)) : Value(0.0))); copyInto(t275781, (truthy(({ const Value t275790 = ({ Value t275787; t275787 = get(({ const Value t275788 = get(self, NM(2652), SITE(183064)); if (t275788.none()) goto L275786; get(t275788, NM(150), SITE(183065)); }), NM(735), SITE(183066)); L275786: t275787; }); !truthy(t275790) ? t275790 : ({ const Value t275789 = get(self, NM(2539), SITE(183067)); truthy(t275789) ? t275789 : get(self, NM(2650), SITE(183068)); }); })) ? made(SHAPE(2764), {get(get(get(self, NM(2652), SITE(183055)), NM(150), SITE(183056)), NM(847), SITE(183057)), Value((-num(get(get(get(self, NM(2652), SITE(183058)), NM(150), SITE(183059)), NM(851), SITE(183060))))), get(get(get(self, NM(2652), SITE(183061)), NM(150), SITE(183062)), NM(125), SITE(183063))}) : Value(object()))); t275781->put(NM(433), (truthy(get(f3_113521, NM(62), SITE(183075))) ? Value(({ Value t275791 = get(f3_113521, NM(433), SITE(183069)); (num(t275791) - (0.12 * num(get(self, NM(1049), SITE(183070))))); })) : (less(much2_113522, Value(2.0), 1) ? Value(0.64) : (less(H7_113528, Value(200.0), 1) ? Value((({ double t275794 = ({ double t275793 = ((num(H7_113528) - num(lie2_113527)) - info_113526); (t275793 - ({ double t275792 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_113522)) * num(H7_113528)); Jmax(t275792, (14.0 + (74.0 * num(get(self, NM(1049), SITE(183071)))))); })); }); Jmin(t275794, num(((less(get(f3_113521, NM(159), SITE(183073)), Value(200.0), 1) && !truthy(get(self, NM(1850), SITE(183074)))) ? Value((num(get(f3_113521, NM(159), SITE(183072))) - 24.0)) : H7_113528))); }) / num(H7_113528))) : ({ 0.0; undefined; }))))); t275781->put(NM(450), Value((9.0 * num(get(self, NM(1049), SITE(183076)))))); t275781->put(NM(1457), Value(({ double t275798 = (truthy(get(f3_113521, NM(260), SITE(183077))) ? 1.16 : 1.0); (t275798 * (1.0 + ({ Value t275797 = get(self, NM(1049), SITE(183078)); (num(t275797) * num(({ const Value t275796 = ({ Value t275795 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t275795, get(self, NM(395), SITE(183079))); }); !t275796.none() ? t275796 : Value(0.0); }))); }))); }))); t275781->put(NM(256), get(self, NM(256), SITE(183080))); t275781->put(NM(1524), Value(function(w19819, "laid", 4, {i_113518, self}, 2))); t275781->put(NM(1972), ({ const Value t275799 = get(self, NM(2216), SITE(183081)); ({ const Value t275800[] = {t_113514, Value(0.0), Value(0.0)}; invoke(t275799, NM(184), SITE(183082), t275800, uint32_t(3)); }); })); t275781->put(NM(1157), Value(Jmin(1.0, ({ Value t275804 = ({ const Value t275801 = get(t_113514, NM(0), SITE(183083)); truthy(t275801) ? t275801 : Value(0.0); }); (num(t275804) / num(({ const Value t275803 = get(({ const Value t275802 = get(self, NM(3866), SITE(183084)); invoke(t275802, NM(2443), SITE(183085), nullptr, uint32_t(0)); }), NM(2006), SITE(183086)); truthy(t275803) ? t275803 : Value(7000.0); }))); })))); t275781->put(NM(1012), get(self, NM(2642), SITE(183087))); t275781->put(NM(710), get(self, NM(710), SITE(183088))); t275781->put(NM(1515), ({ const Value t275806 = self; Value t275805 = get(t275806, NM(1515), SITE(183089)); if (t275805.none()) { t275805 = ({ const Value t275807 = self; invoke(t275807, NM(1559), SITE(183091), nullptr, uint32_t(0)); }); set(t275806, NM(1515), t275805, SITE(183090)); } t275805; })); t275781->put(NM(1456), get(self, NM(1456), SITE(183092))); t275781->put(NM(180), get(self, NM(2649), SITE(183093))); t275781->put(NM(1051), ({ const Value t275808 = get(self, NM(4231), SITE(183094)); !truthy(t275808) ? t275808 : Value((std::fabs(num(get(t_113514, NM(1992), SITE(183095)))) > 1.0)); })); t275781->put(NM(197), ({ const Value t275810 = get(self, NM(197), SITE(183096)); !truthy(t275810) ? t275810 : made(SHAPE(2509), {(truthy(({ const Value t275809 = get(get(self, NM(197), SITE(183099)), NM(1491), SITE(183100)); !truthy(t275809) ? t275809 : Value(less(get(t_113514, NM(449), SITE(183101)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(197), SITE(183097)), NM(433), SITE(183098))), get(get(self, NM(197), SITE(183102)), NM(227), SITE(183103)), get(get(self, NM(197), SITE(183104)), NM(392), SITE(183105)), Value((less(get(t_113514, NM(449), SITE(183106)), Value(0.0), 1) && less(get(t_113514, NM(38), SITE(183107)), Value(0.0), 0)))}); })); t275781->put(NM(174), get(self, NM(488), SITE(183108))); t275781->put(NM(792), ({ Value t275812; t275812 = ({ const Value t275813 = get(self, NM(1226), SITE(183109)); if (t275813.none()) goto L275811; get(t275813, NM(428), SITE(183110)); }); L275811: t275812; })); t275781->put(NM(502), get(self, NM(502), SITE(183111))); t275781->put(NM(1082), (mph_113520 ? TX(1106) : ({ 0.0; undefined; }))); t275781->put(NM(827), ({ const Value t275815 = ({ Value t275814 = G.SHARE3_5564; element(t275814, get(get(self, NM(76), SITE(183112)), NM(827), SITE(183113))); }); !t275815.none() ? t275815 : Value(0.85); })); t275781->put(NM(702), get(g_113519, NM(702), SITE(183114))); t275781->put(NM(1141), Value(function(w19821, "car", 6, {i_113518, w_113516, H7_113528, self}, 2))); Value{t275781}; }); Value box11_113531 = made(SHAPE(2513), {Value(0.0), Value(0.0), w_113516, H7_113528, Value((truthy(get(get(self, NM(103), SITE(183117)), NM(394), SITE(183118))) ? (num(add(get(get(self, NM(103), SITE(183115)), NM(394), SITE(183116)), h4_113517)) - num(H7_113528)) : 0.0))}); Value flat12_113532 = Value(function(w19823, "flat12", 0, {x_113515, box11_113531, st6_113530, self}, 2)); Value r4_113533 = (truthy(({ const Value t275848 = get(self, NM(1850), SITE(183171)); !truthy(t275848) ? t275848 : get(self, NM(1600), SITE(183172)); })) ? ({ const Value t275816 = get(self, NM(1600), SITE(183119)); ({ const Value t275817[] = {x_113515, box11_113531, st6_113530, made(SHAPE(2765), {get(g_113519, NM(956), SITE(183120)), t_113514, (truthy(({ const Value t275821 = get(self, NM(2539), SITE(183123)); truthy(t275821) ? t275821 : get(self, NM(2650), SITE(183124)); })) ? ({ Value t275819; t275819 = ({ const Value t275820 = get(self, NM(2652), SITE(183121)); if (t275820.none()) goto L275818; get(t275820, NM(573), SITE(183122)); }); L275818: t275819; }) : ({ 0.0; undefined; })), lie2_113527, Value(({ double t275829 = (((equal(get(g_113519, NM(956), SITE(183126)), Value(2.0)) && less(much2_113522, Value(3.0), 0)) && less(get(f3_113521, NM(159), SITE(183127)), Value(200.0), 1)) ? ((num(H7_113528) - num(get(f3_113521, NM(159), SITE(183125)))) + 14.0) : 0.0); Jmax(t275829, num(({ Value t275828 = ({ Value t275827 = add(add(Value(((equal(much2_113522, Value(2.0)) && !truthy(get(f3_113521, NM(62), SITE(183132)))) ? (truthy(cabin__113524) ? (less(global(NM(10), SITE(183129)), Value(680.0), 1) ? 58.0 : (truthy(get(f3_113521, NM(260), SITE(183128))) ? 70.0 : 62.0)) : 20.0) : (truthy(({ const Value t275823 = ({ const Value t275822 = cabin__113524; !truthy(t275822) ? t275822 : Value(!truthy(prof_113525)); }); !truthy(t275823) ? t275823 : Value(less(global(NM(10), SITE(183131)), Value(680.0), 2)); })) ? (truthy(get(f3_113521, NM(260), SITE(183130))) ? 70.0 : 62.0) : info_113526))), lie2_113527), Value(4.0)); add(t275827, Value((truthy(({ const Value t275826 = ({ const Value t275825 = ({ const Value t275824 = get(self, NM(2539), SITE(183133)); !truthy(t275824) ? t275824 : get(f3_113521, NM(260), SITE(183134)); }); !truthy(t275825) ? t275825 : Value(equal(get(g_113519, NM(956), SITE(183135)), Value(2.0))); }); !truthy(t275826) ? t275826 : Value(!truthy(get(f3_113521, NM(62), SITE(183136)))); })) ? (!truthy(much2_113522) ? 40.0 : ((equal(much2_113522, Value(1.0)) && (prof_113525 < 30.0)) ? 72.0 : 0.0)) : 0.0))); }); add(t275828, (equal(get(g_113519, NM(956), SITE(183137)), Value(2.0)) ? call(G.stoop_70, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_113522, Value(2.0), 1) && !truthy(get(f3_113521, NM(62), SITE(183138))))), ({ Value t275831; t275831 = ({ const Value t275832 = get(self, NM(3866), SITE(183139)); const Value t275833 = get(t275832, NM(2443), SITE(183140)); if (t275833.none()) goto L275830; call(t275833, t275832, nullptr, uint32_t(0)); }); L275830: t275831; }), (truthy(({ const Value t275846 = ({ const Value t275844 = get(f3_113521, NM(434), SITE(183161)); !truthy(t275844) ? t275844 : Value(!equal(get(g_113519, NM(956), SITE(183162)), Value(2.0))); }); !truthy(t275846) ? t275846 : Value(!truthy(({ const Value t275845 = get(g_113519, NM(956), SITE(183163)); !truthy(t275845) ? t275845 : Value(less(get(element(G.ART2_708, i_113518), NM(42), SITE(183164)), Value(1.9), 2)); }))); })) ? Value((({ double t275838 = (num(h4_113517) * 0.2); Jmax(t275838, ({ double t275837 = ({ double t275835 = (less(get(element(G.ART2_708, i_113518), NM(42), SITE(183142)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113518), NM(42), SITE(183141)), Value(1.9), 1) ? 0.48 : 0.4)); (t275835 * ({ double t275834 = (num(h4_113517) - num(get(f3_113521, NM(434), SITE(183143)))); (t275834 - (less(get(element(G.ART2_708, i_113518), NM(42), SITE(183145)), Value(1.9), 1) ? (less(global(NM(10), SITE(183144)), Value(680.0), 1) ? 62.0 : 0.0) : prof_113525)); })); }); Jmin(t275837, num((less(get(f3_113521, NM(159), SITE(183148)), Value(200.0), 1) ? Value(({ Value t275836 = get(f3_113521, NM(159), SITE(183146)); (num(t275836) - ((less(get(element(G.ART2_708, i_113518), NM(42), SITE(183147)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113516))); })) : h4_113517))); })); }) / num(h4_113517))) : ((((!truthy(get(f3_113521, NM(62), SITE(183158))) && !truthy(much2_113522)) && !truthy(get(g_113519, NM(956), SITE(183159)))) && less(get(f3_113521, NM(159), SITE(183160)), Value(200.0), 1)) ? Value(({ double t275842 = (less(global(NM(10), SITE(183149)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t275842, ({ double t275841 = (({ double t275839 = (less(get(element(G.ART2_708, i_113518), NM(42), SITE(183151)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113518), NM(42), SITE(183150)), Value(1.9), 1) ? 0.48 : 0.42)); (t275839 * (num(H7_113528) - info_113526)); }) / num(H7_113528)); Jmin(t275841, (({ Value t275840 = get(f3_113521, NM(159), SITE(183152)); (num(t275840) - ((less(get(element(G.ART2_708, i_113518), NM(42), SITE(183153)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113516))); }) / num(H7_113528))); })); })) : (((!truthy(get(f3_113521, NM(62), SITE(183156))) && less(much2_113522, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113518), NM(42), SITE(183157)), Value(1.9), 1)) ? Value(({ double t275843 = (less(get(element(G.ART2_708, i_113518), NM(42), SITE(183154)), Value(3.0), 1) ? 0.58 : 0.48); (t275843 * (less(global(NM(10), SITE(183155)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_113525) / num(H7_113528))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_113521, NM(62), SITE(183165))) && less(much2_113522, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113518), NM(42), SITE(183166)), Value(3.0), 1)) ? (num(w_113516) * 0.46) : 0.0)), get(f3_113521, NM(62), SITE(183167)), get(f3_113521, NM(260), SITE(183168)), Value(function(w19824, "floor", 0, {f3_113521}, 2)), Value((truthy(({ const Value t275847 = self; invoke(t275847, NM(572), SITE(183169), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat12_113532}; invoke(t275816, NM(451), SITE(183170), t275817, uint32_t(5)); }); }) : call(flat12_113532, undefined, nullptr, uint32_t(0)));
{
Value c2_113613 = ({ const Value t275850 = self; Value t275849 = get(t275850, NM(1063), SITE(183173)); if (!truthy(t275849)) { t275849 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t275850, NM(1063), t275849, SITE(183174)); } t275849; });
if (less(({ const Value t275851 = c2_113613; ({ const Value t275852[] = {({ const Value t275854 = ({ const Value t275853 = get(self, NM(1850), SITE(183175)); !truthy(t275853) ? t275853 : Value(!truthy(get(self, NM(2602), SITE(183176)))); }); !truthy(t275854) ? t275854 : Value(!truthy(get(self, NM(143), SITE(183177)))); }), (truthy(({ const Value t275858 = get(self, NM(2539), SITE(183179)); !truthy(t275858) ? t275858 : ({ Value t275856; t275856 = ({ const Value t275857 = get(self, NM(1600), SITE(183180)); if (t275857.none()) goto L275855; get(t275857, NM(2372), SITE(183181)); }); L275855: t275856; }); })) ? null : get(self, NM(1600), SITE(183178))), (truthy(get(self, NM(2539), SITE(183184))) ? Value(0.0) : ({ const Value t275859 = get(t_113514, NM(1523), SITE(183182)); !t275859.none() ? t275859 : Value((num(get(t_113514, NM(1992), SITE(183183))) / 3.6)); })), ({ const Value t275861 = ({ const Value t275860 = get(self, NM(2655), SITE(183185)); !t275860.none() ? t275860 : get(self, NM(4240), SITE(183186)); }); !t275861.none() ? t275861 : Value(0.0); })}; invoke(t275851, NM(681), SITE(183187), t275852, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C7_113614 = ({ const Value t275862 = get(self, NM(500), SITE(183188)); ({ const Value t275863[] = {get(self, NM(1912), SITE(183189))}; invoke(t275862, NM(480), SITE(183190), t275863, uint32_t(1)); }); }); Value q2_113615 = ({ const Value t275868 = ({ const Value t275866 = ({ const Value t275864 = listed({get(get(C7_113614, NM(329), SITE(183191)), NM(640), SITE(183192)), get(get(C7_113614, NM(329), SITE(183193)), NM(1465), SITE(183194))}); ({ const Value t275865[] = {Value(function(w19825, "", 1, {self}, 2))}; invoke(t275864, NM(16), SITE(183195), t275865, uint32_t(1)); }); }); ({ const Value t275867[] = {Value(function(w19826, "", 1, {}, 2))}; invoke(t275866, NM(208), SITE(183196), t275867, uint32_t(1)); }); }); truthy(t275868) ? t275868 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_113616 = ({ Value t275870; t275870 = ({ const Value t275872 = ({ Value t275871 = G.GO3_5567; element(t275871, get(get(self, NM(76), SITE(183197)), NM(104), SITE(183198))); }); if (t275872.none()) goto L275869; ({ const Value t275873[] = {Value(function(w19827, "", 1, {C7_113614}, 2))}; invoke(t275872, NM(208), SITE(183199), t275873, uint32_t(1)); }); }); L275869: t275870; });
(void)({ const double t275874 = (truthy(get(f3_113521, NM(62), SITE(183200))) ? (num(H7_113528) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H7_113528) * 0.3))), H7_113528)) - info_113526) / 2.0)); set(c2_113613, NM(58), Value(t275874), SITE(183201)); t275874; });
double lies4_113617 = Jmin(0.92, num(({ const Value t275875 = get(r4_113533, NM(613), SITE(183202)); truthy(t275875) ? t275875 : Value(0.0); }))); Value soil_113618 = ((lies4_113617 > 0.02) ? ({ const Value t275876 = q2_113615; ({ const Value t275877[] = {Value(function(w19828, "", 2, {Value(lies4_113617)}, 2))}; invoke(t275876, NM(16), SITE(183203), t275877, uint32_t(1)); }); }) : q2_113615);
(void)({ const Value t275878 = c2_113613; ({ const Value t275879[] = {x_113515, box11_113531, get(r4_113533, NM(189), SITE(183204)), ({ Value t275881; t275881 = ({ const Value t275882 = get(r4_113533, NM(189), SITE(183205)); if (t275882.none()) goto L275880; const Value t275883 = get(t275882, NM(193), SITE(183206)); if (t275883.none()) goto L275880; ({ const Value t275884[] = {soil_113618}; call(t275883, t275882, t275884, uint32_t(1)); }); }); L275880: t275881; }), ({ const Value t275888 = ({ Value t275886; t275886 = ({ const Value t275887 = get(self, NM(1600), SITE(183207)); if (t275887.none()) goto L275885; get(t275887, NM(579), SITE(183208)); }); L275885: t275886; }); !t275888.none() ? t275888 : Value((truthy(get(f3_113521, NM(62), SITE(183209))) ? 0.3 : 0.5)); }), ({ const Value t275901 = ({ const Value t275900 = ({ const Value t275899 = ({ Value t275890; t275890 = get(({ const Value t275891 = get(self, NM(2539), SITE(183210)); if (t275891.none()) goto L275889; get(t275891, NM(1831), SITE(183211)); }), NM(91), SITE(183212)); L275889: t275890; }); truthy(t275899) ? t275899 : (truthy(({ const Value t275898 = ({ const Value t275896 = get(self, NM(4214), SITE(183214)); !truthy(t275896) ? t275896 : Value(({ Value t275895 = element(get(self, NM(4214), SITE(183215)), 2.0); equal(t275895, get(get(self, NM(76), SITE(183216)), NM(104), SITE(183217))); })); }); !truthy(t275898) ? t275898 : Value((std::fabs(({ Value t275897 = element(get(self, NM(4214), SITE(183218)), 0.0); (num(t275897) - num(get(self, NM(1912), SITE(183219)))); })) < 60.0)); })) ? element(get(self, NM(4214), SITE(183213)), 1.0) : ({ Value t275893; t275893 = ({ const Value t275894 = pick7_113616; if (t275894.none()) goto L275892; element(t275894, 1.0); }); L275892: t275893; })); }); truthy(t275900) ? t275900 : get(get(C7_113614, NM(329), SITE(183220)), NM(91), SITE(183221)); }); truthy(t275901) ? t275901 : TX(2); }), Value(Jmod(num(get(C7_113614, NM(486), SITE(183222))), 9973.0)), get(c2_113613, NM(58), SITE(183223))}; invoke(t275878, NM(451), SITE(183224), t275879, uint32_t(8)); }); });
}
}
}
(void)({ const Value t275902 = get(r4_113533, NM(188), SITE(183225)); set(self, NM(4219), t275902, SITE(183226)); t275902; });
(void)({ const bool t275904 = ({ Value t275903 = get(r4_113533, NM(1526), SITE(183227)); less(t275903, Value((truthy(get(self, NM(65), SITE(183228))) ? 0.12 : 0.3)), 1); }); set(self, NM(65), Value(t275904), SITE(183229)); t275904; });
(void)({ const Value t275905 = get(r4_113533, NM(1526), SITE(183230)); set(self, NM(1526), t275905, SITE(183231)); t275905; });
(void)({ const Value t275907 = (truthy(get(r4_113533, NM(189), SITE(183235))) ? ({ const Value t275906[] = {get(r4_113533, NM(189), SITE(183232)), get(self, NM(500), SITE(183233)), get(self, NM(1912), SITE(183234))}; call(G.within_349, undefined, t275906, uint32_t(3)); }) : null); set(self, NM(756), t275907, SITE(183236)); t275907; });
(void)({ const Value t275908 = get(r4_113533, NM(190), SITE(183237)); set(self, NM(190), t275908, SITE(183238)); t275908; });
(void)({ const Value t275909 = get(r4_113533, NM(372), SITE(183239)); set(self, NM(372), t275909, SITE(183240)); t275909; });
(void)({ const Value t275910 = get(r4_113533, NM(66), SITE(183241)); set(self, NM(66), t275910, SITE(183242)); t275910; });
(void)({ const Value t275913 = ({ const Value t275912 = self; Value t275911 = get(t275912, NM(2200), SITE(183243)); if (!truthy(t275911)) { t275911 = construct(G.RoadFeel_5562, nullptr, uint32_t(0)); set(t275912, NM(2200), t275911, SITE(183244)); } t275911; }); ({ const Value t275914[] = {made(SHAPE(2766), {get(self, NM(500), SITE(183245)), get(r4_113533, NM(501), SITE(183246)), get(self, NM(1912), SITE(183247)), ({ const Value t275915 = get(t_113514, NM(1523), SITE(183248)); !t275915.none() ? t275915 : Value((num(get(t_113514, NM(1992), SITE(183249))) / 3.6)); }), Value(({ Value t275919 = get(({ const Value t275916 = get(element(G.ART2_708, i_113518), NM(236), SITE(183250)); ({ const Value t275917[] = {Value((-1.0))}; invoke(t275916, NM(81), SITE(183251), t275917, uint32_t(1)); }); }), NM(7), SITE(183252)); (num(t275919) - (num(({ Value t275918 = get(element(G.ART2_708, i_113518), NM(166), SITE(183253)); add(t275918, get(element(G.ART2_708, i_113518), NM(394), SITE(183254))); })) / 2.0)); })), get(self, NM(4240), SITE(183255)), ({ Value t275921; t275921 = ({ const Value t275922 = get(get(self, NM(2216), SITE(183256)), NM(186), SITE(183257)); if (t275922.none()) goto L275920; get(t275922, NM(2705), SITE(183258)); }); L275920: t275921; }), get(get(self, NM(2216), SITE(183259)), NM(435), SITE(183260)), ({ const Value t275923 = get(get(self, NM(2216), SITE(183261)), NM(271), SITE(183262)); truthy(t275923) ? t275923 : Value(0.0); }), Value(less(get(g_113519, NM(702), SITE(183263)), Value(2.0), 1)), get(({ const Value t275924[] = {get(self, NM(500), SITE(183264))}; call(G.liveOf_2681, undefined, t275924, uint32_t(1)); }), NM(827), SITE(183265)), get(r4_113533, NM(613), SITE(183266)), get(get(r4_113533, NM(501), SITE(183267)), NM(754), SITE(183268)), Value((less(get(get(self, NM(1102), SITE(183269)), NM(442), SITE(183270)), Value(0.4), 1) || !!truthy(get(self, NM(143), SITE(183271))))), (truthy(get(self, NM(143), SITE(183273))) ? null : get(self, NM(1102), SITE(183272)))}), Value(function(w19829, "", 2, {self}, 2))}; invoke(t275913, NM(681), SITE(183274), t275914, uint32_t(2)); }); });
{
Value A3_113626 = get(self, NM(756), SITE(183275)); double l2_113627 = (truthy(A3_113626) ? (num(({ Value t275926 = ({ Value t275925 = element(A3_113626, 0.0); add(t275925, element(A3_113626, 1.0)); }); add(t275926, element(A3_113626, 2.0)); })) / 3.0) : 0.0); double p_113628 = (l2_113627 * ({ Value t275944 = ({ const Value t275927 = get(r4_113533, NM(613), SITE(183276)); truthy(t275927) ? t275927 : Value(0.0); }); Value t275945 = ({ const Value t275931 = ({ Value t275929; t275929 = ({ const Value t275930 = get(r4_113533, NM(189), SITE(183277)); if (t275930.none()) goto L275928; get(t275930, NM(1250), SITE(183278)); }); L275928: t275929; }); truthy(t275931) ? t275931 : Value(0.0); }); Value t275946 = ({ const Value t275932 = get(get(r4_113533, NM(501), SITE(183279)), NM(534), SITE(183280)); truthy(t275932) ? t275932 : Value(0.0); }); double t275947 = (truthy(({ Value t275934; t275934 = ({ const Value t275936 = ({ const Value t275935 = get(get(get(self, NM(500), SITE(183281)), NM(104), SITE(183282)), NM(675), SITE(183283)); if (t275935.none()) goto L275933; element(t275935, get(get(r4_113533, NM(501), SITE(183284)), NM(650), SITE(183285))); }); if (t275936.none()) goto L275933; get(t275936, NM(744), SITE(183286)); }); L275933: t275934; })) ? 0.7 : 0.0); double t275948 = (truthy(get(get(get(self, NM(500), SITE(183287)), NM(104), SITE(183288)), NM(1064), SITE(183289))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t275944), num(t275945)), num(t275946)), t275947), t275948), num(({ const Value t275943 = ({ const Value t275942 = ({ const Value t275938 = get(self, NM(1850), SITE(183290)); !truthy(t275938) ? t275938 : Value(equal(get(({ const Value t275937 = get(self, NM(3866), SITE(183291)); invoke(t275937, NM(4207), SITE(183292), nullptr, uint32_t(0)); }), NM(956), SITE(183293)), Value(1.0))); }); !truthy(t275942) ? t275942 : ({ Value t275940; t275940 = ({ const Value t275941 = get(self, NM(1600), SITE(183294)); if (t275941.none()) goto L275939; get(t275941, NM(1227), SITE(183295)); }); L275939: t275940; }); }); truthy(t275943) ? t275943 : Value(0.0); }))), 0.3); }));
(void)({ const Value t275949 = G.EYE_113; const Value t275951 = get(t275949, NM(36), SITE(183296)); const Value t275952 = add(t275951, Value((({ Value t275954 = ({ const Value t275953[] = {Value(((p_113628 - 0.3) / 0.2))}; call(G.clamp36_5575, undefined, t275953, uint32_t(1)); }); (num(t275954) - num(get(G.EYE_113, NM(36), SITE(183297)))); }) * 0.06))); set(t275949, NM(36), t275952, SITE(183298)); t275952; });
(void)({ const double t275955 = p_113628; set(self, NM(323), Value(t275955), SITE(183299)); t275955; });
Value B14_113629 = get(get(global(NM(5), SITE(183300)), NM(6), SITE(183301)), NM(18), SITE(183302)); Value on14_113630 = ({ const Value t275956 = B14_113629; ({ const Value t275957[] = {TX(290)}; invoke(t275956, NM(2096), SITE(183303), t275957, uint32_t(1)); }); });
if ((truthy(on14_113630) ? less(get(G.EYE_113, NM(36), SITE(183304)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(183305)), Value(0.65), 1))) {
(void)({ const Value t275958 = B14_113629; ({ const Value t275959[] = {TX(290), Value(!truthy(on14_113630))}; invoke(t275958, NM(19), SITE(183306), t275959, uint32_t(2)); }); });
}
}
(void)({ const Value t275961 = ({ const Value t275960 = get(get(r4_113533, NM(501), SITE(183307)), NM(754), SITE(183308)); truthy(t275960) ? t275960 : Value(0.0); }); set(self, NM(4229), t275961, SITE(183309)); t275961; });
(void)({ const Value t275963 = ({ const Value t275962 = get(r4_113533, NM(613), SITE(183310)); truthy(t275962) ? t275962 : Value(0.0); }); set(self, NM(4230), t275963, SITE(183311)); t275963; });
(void)({ const Value t275964 = get(get(r4_113533, NM(501), SITE(183312)), NM(92), SITE(183313)); set(self, NM(92), t275964, SITE(183314)); t275964; });
(void)({ const bool t275965 = !!truthy(get(get(r4_113533, NM(501), SITE(183315)), NM(751), SITE(183316))); set(self, NM(590), Value(t275965), SITE(183317)); t275965; });
(void)({ const bool t275966 = !!truthy(get(get(r4_113533, NM(501), SITE(183318)), NM(720), SITE(183319))); set(self, NM(720), Value(t275966), SITE(183320)); t275966; });
Value o_113534 = ({ const Value t275967 = get(self, NM(500), SITE(183321)); ({ const Value t275968[] = {get(self, NM(1912), SITE(183322)), get(self, NM(488), SITE(183323))}; invoke(t275967, NM(81), SITE(183324), t275968, uint32_t(2)); }); }); double hh_113535 = std::floor(Jmod(num(get(self, NM(488), SITE(183325))), 24.0)); double mm_113536 = std::floor((Jmod(num(get(self, NM(488), SITE(183326))), 1.0) * 60.0)); double y_113537 = (({ double t275969 = ((num(H7_113528) - num(lie2_113527)) - info_113526); (t275969 - (truthy(get(f3_113521, NM(62), SITE(183328))) ? (num(get(f3_113521, NM(3870), SITE(183327))) - info_113526) : 0.0)); }) + 12.0); Value up6_113538 = ({ const Value t275970 = self; ({ const Value t275971[] = {Value((num(get(o_113534, NM(674), SITE(183329))) * 100.0))}; invoke(t275970, NM(700), SITE(183330), t275971, uint32_t(1)); }); });
(void)({ const Value t275972 = TX(13); set(x_113515, NM(31), t275972, SITE(183331)); t275972; });
{

{
double go4_113638 = (truthy(get(self, NM(530), SITE(183332))) ? 0.3 : 1.0);
(void)({ const Value t275975 = (({ Value t275974 = get(self, NM(1052), SITE(183335)); equal(t275974, ({ 0.0; undefined; })); }) ? Value(go4_113638) : ({ Value t275973 = get(self, NM(1052), SITE(183333)); add(t275973, Value(((go4_113638 - num(get(self, NM(1052), SITE(183334)))) * 0.08))); })); set(self, NM(1052), t275975, SITE(183336)); t275975; });
}
if (truthy(get(f3_113521, NM(13), SITE(183337)))) {
(void)({ double t275977 = ({ Value t275976 = add(get(f3_113521, NM(13), SITE(183338)), Value(34.0)); (num(t275976) * (0.35 + (0.3 * num(get(self, NM(1052), SITE(183339)))))); }); f19831(0.0, Value(t275977), (0.5 * num(get(self, NM(1052), SITE(183340)))), Value(0.0), x_113515, w_113516); });
}
if (truthy(({ const Value t275980 = ({ const Value t275979 = ({ const double t275978 = foot8_113529; !truthy(t275978) ? Value(t275978) : Value(less(much2_113522, Value(3.0), 0)); }); !truthy(t275979) ? t275979 : get(self, NM(1850), SITE(183341)); }); !truthy(t275980) ? t275980 : Value(equal(get(g_113519, NM(956), SITE(183342)), Value(1.0))); }))) {
{
double s2_113639 = ((num(H7_113528) - num(get(f3_113521, NM(3870), SITE(183343)))) - 14.0);
(void)f19831((s2_113639 - 40.0), Value(s2_113639), 0.0, Value(0.56), x_113515, w_113516);
(void)f19831(s2_113639, H7_113528, 0.56, Value(0.82), x_113515, w_113516);
}
} else {
if (truthy(foot8_113529)) {
(void)({ double t275981 = (num(H7_113528) - foot8_113529); f19831(t275981, H7_113528, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(530), SITE(183344))) ? 0.0 : 0.5))}), much2_113522), x_113515, w_113516); });
} else {
if (truthy(info_113526)) {
{
double a2_113640 = (truthy(({ const Value t275982 = get(self, NM(1850), SITE(183345)); !truthy(t275982) ? t275982 : Value(equal(get(g_113519, NM(956), SITE(183346)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t275983 = ((num(H7_113528) - info_113526) - 22.0); f19831(t275983, Value((num(H7_113528) - info_113526)), 0.0, Value(a2_113640), x_113515, w_113516); });
(void)({ const Value t275984 = glue({TX(21), Value(a2_113640), TX(22)}); set(x_113515, NM(27), t275984, SITE(183347)); t275984; });
(void)({ const Value t275985 = x_113515; ({ const Value t275986[] = {Value(0.0), Value((num(H7_113528) - info_113526)), w_113516, Value(info_113526)}; invoke(t275985, NM(46), SITE(183348), t275986, uint32_t(4)); }); });
}
}
}
}
{
(void)({ const Value t275991 = ({ const Value t275990 = ({ const Value t275989 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t275989) ? t275989 : Value(!truthy(({ const Value t275987 = get(get(global(NM(5), SITE(183349)), NM(6), SITE(183350)), NM(18), SITE(183351)); ({ const Value t275988[] = {TX(2903)}; invoke(t275987, NM(2096), SITE(183352), t275988, uint32_t(1)); }); }))); }); !truthy(t275990) ? t275990 : Value((less(get(t_113514, NM(2001), SITE(183353)), Value(99.5), 0) || less(get(t_113514, NM(2008), SITE(183354)), Value(99.5), 0))); }); set(self, NM(4252), t275991, SITE(183355)); t275991; });
Value L5_113641 = ({ const Value t275992 = self; ({ const Value t275993[] = {f3_113521, w_113516, Value(y_113537), H7_113528}; invoke(t275992, NM(433), SITE(183356), t275993, uint32_t(4)); }); }); Value a2_113642 = (truthy(({ const Value t275996 = ({ const Value t275995 = get(f3_113521, NM(62), SITE(183358)); !truthy(t275995) ? t275995 : get(get(self, NM(76), SITE(183359)), NM(682), SITE(183360)); }); !truthy(t275996) ? t275996 : Value(less(much2_113522, Value(2.0), 0)); })) ? (truthy(L5_113641) ? Value(1.0) : ({ const Value t275994[] = {Value(((1.0 - num(get(self, NM(1052), SITE(183357)))) / 0.7))}; call(G.clamp36_5575, undefined, t275994, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t275997 = L5_113641; set(self, NM(535), t275997, SITE(183361)); t275997; });
if (truthy(({ const Value t276004 = ({ const Value t276003 = ({ const Value t276000 = ({ const Value t275999 = ({ const Value t275998 = get(f3_113521, NM(62), SITE(183362)); !truthy(t275998) ? t275998 : Value(!truthy(much2_113522)); }); !truthy(t275999) ? t275999 : get(self, NM(1850), SITE(183363)); }); !truthy(t276000) ? t276000 : get(self, NM(1600), SITE(183364)); }); !truthy(t276003) ? t276003 : ({ const Value t276001 = get(get(global(NM(5), SITE(183365)), NM(6), SITE(183366)), NM(18), SITE(183367)); ({ const Value t276002[] = {TX(5116)}; invoke(t276001, NM(2096), SITE(183368), t276002, uint32_t(1)); }); }); }); !truthy(t276004) ? t276004 : get(f3_113521, NM(4253), SITE(183369)); }))) {
{
Value m4_113643 = get(f3_113521, NM(4253), SITE(183370));
(void)({ double t276006 = (num(get(m4_113643, NM(12), SITE(183371))) - 12.0); double t276007 = ({ Value t276005 = get(m4_113643, NM(2095), SITE(183372)); (num(t276005) - (truthy(get(f3_113521, NM(137), SITE(183373))) ? 80.0 : 114.0)); }); Value t276008 = add(get(m4_113643, NM(595), SITE(183374)), Value(12.0)); f7(x_113515, t276006, t276007, t276008, add(get(m4_113643, NM(2095), SITE(183375)), Value(6.0)), MISSING); });
}
}
if (less(a2_113642, Value(0.02), 1)) {
{
(void)({ const Value t276009 = x_113515; invoke(t276009, NM(35), SITE(183376), nullptr, uint32_t(0)); });
(void)({ const Value t276010 = a2_113642; set(x_113515, NM(30), t276010, SITE(183377)); t276010; });
if (truthy(({ const Value t276013 = L5_113641; !truthy(t276013) ? t276013 : ({ const Value t276011 = get(get(global(NM(5), SITE(183378)), NM(6), SITE(183379)), NM(18), SITE(183380)); ({ const Value t276012[] = {TX(5116)}; invoke(t276011, NM(2096), SITE(183381), t276012, uint32_t(1)); }); }); }))) {
(void)({ double t276016 = (num(get(L5_113641, NM(7), SITE(183382))) - 12.0); double t276017 = (num(get(L5_113641, NM(8), SITE(183383))) - 4.0); Value t276018 = add(({ Value t276014 = get(L5_113641, NM(7), SITE(183384)); add(t276014, get(L5_113641, NM(4), SITE(183385))); }), Value(12.0)); f7(x_113515, t276016, t276017, t276018, add(({ Value t276015 = get(L5_113641, NM(8), SITE(183386)); add(t276015, get(L5_113641, NM(140), SITE(183387))); }), Value(4.0)), MISSING); });
}
(void)({ const Value t276019 = self; ({ const Value t276020[] = {x_113515, ({ const Value t276021 = L5_113641; truthy(t276021) ? t276021 : made(SHAPE(2235), {Value((num(w_113516) * 0.22)), Value(1.0), Value((num(w_113516) * 0.56)), Value(48.0)}); }), get(self, NM(500), SITE(183388)), made(SHAPE(2767), {get(self, NM(1912), SITE(183389)), get(self, NM(488), SITE(183390)), Value(((mph_113520 ? 10.0 : 8.0) * (truthy(({ const Value t276022 = L5_113641; !truthy(t276022) ? t276022 : Value(less(get(L5_113641, NM(4), SITE(183392)), Value(300.0), 0)); })) ? (less(get(L5_113641, NM(4), SITE(183391)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_113520 ? TX(1106) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t276019, NM(4258), SITE(183393), t276020, uint32_t(4)); }); });
(void)({ const Value t276023 = x_113515; invoke(t276023, NM(40), SITE(183394), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_113522, Value(2.0), 0)) {
(void)({ const Value t276024 = self; ({ const Value t276025[] = {x_113515, (truthy(get(f3_113521, NM(62), SITE(183397))) ? Value(((2.0 * num(get(get(self, NM(1044), SITE(183395)), NM(7), SITE(183396)))) + 40.0)) : w_113516), Value((truthy(get(f3_113521, NM(62), SITE(183400))) ? (num(get(get(self, NM(1044), SITE(183398)), NM(8), SITE(183399))) - 12.0) : (y_113537 - (truthy(much2_113522) ? 44.0 : 66.0))))}; invoke(t276024, NM(4262), SITE(183401), t276025, uint32_t(3)); }); });
}
if ((!truthy(get(f3_113521, NM(62), SITE(183402))) && less(much2_113522, Value(3.0), 0))) {
{
double top3_113644 = ({ double t276027 = ((num(H7_113528) - info_113526) - 8.0); (t276027 - (truthy(({ const Value t276026 = get(self, NM(2539), SITE(183403)); !truthy(t276026) ? t276026 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); })) ? 36.0 : 0.0)); }); Value in__113645 = (truthy(({ const Value t276034 = ({ const Value t276029 = get(get(global(NM(5), SITE(183405)), NM(6), SITE(183406)), NM(18), SITE(183407)); ({ const Value t276030[] = {TX(5116)}; invoke(t276029, NM(2096), SITE(183408), t276030, uint32_t(1)); }); }); !truthy(t276034) ? t276034 : ({ Value t276032; t276032 = ({ const Value t276033 = get(self, NM(1600), SITE(183409)); if (t276033.none()) goto L276031; get(t276033, NM(2640), SITE(183410)); }); L276031: t276032; }); })) ? ({ const Value t276028[] = {get(self, NM(1600), SITE(183404)), Value(0.0), w_113516}; call(G.crest_47, undefined, t276028, uint32_t(3)); }) : Value(9999.0)); double lane3_113646 = (num(({ const Value t276035 = get(st6_113530, NM(433), SITE(183411)); !t276035.none() ? t276035 : Value(0.9); })) * num(H7_113528)); double car3_113647 = ((!truthy(get(self, NM(1850), SITE(183414))) && (lane3_113646 > (top3_113644 - 24.0))) ? ((lane3_113646 - ({ Value t276037 = get(element(G.ART2_708, i_113518), NM(42), SITE(183412)); (num(t276037) * num(({ const Value t276036 = get(self, NM(4219), SITE(183413)); truthy(t276036) ? t276036 : Value(14.0); }))); })) - 12.0) : top3_113644);
(void)({ const Value t276038[] = {Value((less(in__113645, Value(9000.0), 0) ? (num(in__113645) - 8.0) : car3_113647))}; call(G.tell_46, undefined, t276038, uint32_t(1)); });
}
}
if (truthy(({ const Value t276042 = ({ const Value t276039 = get(f3_113521, NM(62), SITE(183415)); !truthy(t276039) ? t276039 : Value(less(much2_113522, Value(3.0), 0)); }); !truthy(t276042) ? t276042 : Value(!truthy(({ const Value t276040 = get(get(global(NM(5), SITE(183416)), NM(6), SITE(183417)), NM(18), SITE(183418)); ({ const Value t276041[] = {TX(5116)}; invoke(t276040, NM(2096), SITE(183419), t276041, uint32_t(1)); }); }))); }))) {
(void)({ const Value t276043[] = {x_113515, w_113516, Value((num(h4_113517) * 0.38)), h4_113517, Value(({ double t276045 = (0.35 + (0.16 * num(({ const Value t276044 = get(G.HUD_71, NM(1448), SITE(183420)); truthy(t276044) ? t276044 : Value(0.0); })))); (t276045 * num(get(G.EYE_113, NM(36), SITE(183421)))); }))}; call(G.dusk_102, undefined, t276043, uint32_t(5)); });
}
Value soft9_113540 = (truthy(get(f3_113521, NM(62), SITE(183423))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(183422)));
(void)({ const Value t276047 = ({ const Value t276046[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t276046, uint32_t(2)); }); set(x_113515, NM(26), t276047, SITE(183424)); t276047; });
(void)({ const Value t276048 = TX(13); set(x_113515, NM(31), t276048, SITE(183425)); t276048; });
Value l_113541 = get(f3_113521, NM(117), SITE(183426)); double e_113542 = (num(w_113516) - num(get(f3_113521, NM(61), SITE(183427)))); double m3_113543 = (e_113542 - num(l_113541));
Value inside13_113544 = ({ const bool t276051 = !!truthy(get(self, NM(1600), SITE(183428))); !t276051 ? Value(t276051) : ({ const Value t276049 = get(get(global(NM(5), SITE(183429)), NM(6), SITE(183430)), NM(18), SITE(183431)); ({ const Value t276050[] = {TX(5116)}; invoke(t276049, NM(2096), SITE(183432), t276050, uint32_t(1)); }); }); });
Value trip4_113545 = (({ Value t276055 = get(self, NM(792), SITE(183437)); less(t276055, get(self, NM(2601), SITE(183438)), 1); }) ? glue({({ const Value t276053 = Value(f19830(Value(({ Value t276052 = get(self, NM(792), SITE(183433)); (num(t276052) - num(get(self, NM(2601), SITE(183434)))); })), mph_113520)); ({ const Value t276054[] = {Value(1.0)}; invoke(t276053, NM(437), SITE(183435), t276054, uint32_t(1)); }); }), TX(67), (mph_113520 ? TX(1251) : TX(762)), TX(2640)}) : (truthy(get(self, NM(792), SITE(183436))) ? TX(3486) : TX(2))); Value TRIP0_113546 = TX(14739);
Value lay5_113547 = Value(function(w19832, "lay5", 2, {l_113541, x_113515, Value(e_113542), inside13_113544, Value(reinterpret_cast<uint64_t>(wedge2_113550), 0), soft9_113540, Value(reinterpret_cast<uint64_t>(pour_113557), 0), Value(reinterpret_cast<uint64_t>(fuel2_113558), 0), Value(reinterpret_cast<uint64_t>(level2_113560), 0), self}, 2));

Value peak3_113549 = Value(function(w19842, "peak3", 2, {x_113515, soft9_113540}, 2));
if ((std::fabs(num(up6_113538)) > 0.4)) {
(void)({ const bool t276056 = less(up6_113538, Value(0.0), 0); set(self, NM(1261), Value(t276056), SITE(183439)); t276056; });
}
wedge2_113550->v = Value(function(w19843, "wedge2", 2, {x_113515, soft9_113540, self}, 2));
bool narrow2_113551 = (m3_113543 < 380.0);
if (narrow2_113551) {
(void)({ const Value t276058 = ({ const Value t276057[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t276057, uint32_t(2)); }); set(x_113515, NM(26), t276058, SITE(183440)); t276058; });
}
Value ft_113552 = (mph_113520 ? TX(2995) : TX(249)); Value len3_113553 = (mph_113520 ? TX(1251) : TX(762)); Value limit_113554 = (truthy(get(o_113534, NM(733), SITE(183443))) ? glue({TX(14740), (mph_113520 ? Value((Jround(((num(get(o_113534, NM(733), SITE(183441))) / 1.609) / 5.0)) * 5.0)) : get(o_113534, NM(733), SITE(183442)))}) : TX(14741)); Value dry6_113555 = (truthy(({ const Value t276060 = ({ const Value t276059 = get(t_113514, NM(2711), SITE(183445)); truthy(t276059) ? t276059 : Value(less(get(t_113514, NM(2626), SITE(183446)), Value(30.0), 0)); }); !truthy(t276060) ? t276060 : Value(less(get(t_113514, NM(2626), SITE(183447)), Value(0.0), 3)); })) ? glue({TX(14742), Value(Jround(f19830(Value((num(get(t_113514, NM(2626), SITE(183444))) * 1000.0)), mph_113520))), TX(67), len3_113553}) : TX(2));
if ((f19830(Value((num(get(t_113514, NM(2626), SITE(183448))) * 1000.0)), mph_113520) > 990.0)) {
(void)({ const Value t276061 = i_113518; set(self, NM(4263), t276061, SITE(183449)); t276061; });
}
bool long4_113556 = equal(get(self, NM(4263), SITE(183450)), i_113518);
pour_113557->v = Value((less(get(self, NM(1271), SITE(183451)), Value(0.0), 1) && less(get(t_113514, NM(2595), SITE(183452)), Value(0.0), 1))); fuel2_113558->v = glue({TX(14743), ({ const Value t276062[] = {get(t_113514, NM(2595), SITE(183453))}; call(G.litres_90, undefined, t276062, uint32_t(1)); }), TX(67), ({ const Value t276063 = G.U_21; ({ const Value t276064[] = {TX(5323)}; invoke(t276063, NM(91), SITE(183454), t276064, uint32_t(1)); }); })}); Value FUEL0_113559 = glue({TX(14744), ({ const Value t276065 = G.U_21; ({ const Value t276066[] = {TX(5323)}; invoke(t276065, NM(91), SITE(183455), t276066, uint32_t(1)); }); })}); level2_113560->v = Value(function(w19844, "level2", 2, {x_113515, FUEL0_113559, t_113514, self}, 2));
Value top__113562 = (truthy(get(o_113534, NM(733), SITE(183458))) ? (mph_113520 ? Value((Jround(((num(get(o_113534, NM(733), SITE(183456))) / 1.609) / 5.0)) * 5.0)) : get(o_113534, NM(733), SITE(183457))) : Value(0.0)); bool over25_113563 = (less(top__113562, Value(0.0), 1) && ({ double t276069 = ({ double t276068 = std::fabs(num(({ const Value t276067 = get(t_113514, NM(1992), SITE(183459)); truthy(t276067) ? t276067 : Value(0.0); }))); (t276068 * num(get(G.U_21, NM(152), SITE(183460)))); }); (t276069 > ((num(top__113562) * 1.03) + 1.0)); })); Value S44_113564 = get(G.HUD_71, NM(1177), SITE(183461));
(void)({ const Value t276070 = top__113562; set(S44_113564, NM(13), t276070, SITE(183462)); t276070; });
(void)({ const bool t276071 = (mph_113520 && (equal(get(G.U_21, NM(1225), SITE(183463)), Value(1.0)) || equal(get(get(get(self, NM(500), SITE(183464)), NM(104), SITE(183465)), NM(1431), SITE(183466)), TX(758)))); set(S44_113564, NM(2681), Value(t276071), SITE(183467)); t276071; });
(void)({ const bool t276076 = (truthy(get(self, NM(2539), SITE(183472))) ? !!truthy(({ Value t276073; t276073 = ({ const Value t276075 = ({ const Value t276074 = get(get(self, NM(2539), SITE(183468)), NM(653), SITE(183469)); if (t276074.none()) goto L276072; get(t276074, NM(806), SITE(183470)); }); if (t276075.none()) goto L276072; get(t276075, NM(845), SITE(183471)); }); L276072: t276073; })) : over25_113563); set(S44_113564, NM(159), Value(t276076), SITE(183473)); t276076; });
(void)({ const bool t276077 = !!truthy(dry6_113555); set(S44_113564, NM(433), Value(t276077), SITE(183474)); t276077; });
(void)({ const Value t276078 = pour_113557->v; set(S44_113564, NM(1271), t276078, SITE(183475)); t276078; });
(void)({ const double t276082 = ({ Value t276081 = get(t_113514, NM(2595), SITE(183476)); (num(t276081) / num(({ const Value t276080 = ({ const Value t276079 = get(self, NM(775), SITE(183477)); truthy(t276079) ? t276079 : get(t_113514, NM(2595), SITE(183478)); }); truthy(t276080) ? t276080 : Value(1.0); }))); }); set(S44_113564, NM(280), Value(t276082), SITE(183479)); t276082; });
(void)({ const bool t276083 = long4_113556; set(S44_113564, NM(282), Value(t276083), SITE(183480)); t276083; });
(void)({ const Value t276084 = (less(get(t_113514, NM(2626), SITE(183483)), Value(0.0), 1) ? Value(toStr(Value(Jround(f19830(Value((num(get(t_113514, NM(2626), SITE(183481))) * 1000.0)), mph_113520))))) : (less(get(t_113514, NM(2595), SITE(183482)), Value(0.0), 1) ? TX(2920) : TX(10))); set(S44_113564, NM(2626), t276084, SITE(183484)); t276084; });
(void)({ const Value t276085 = len3_113553; set(S44_113564, NM(85), t276085, SITE(183485)); t276085; });
(void)({ const Value t276089 = (truthy(get(self, NM(792), SITE(183490))) ? listed({TX(2900), ({ const Value t276087 = Value(Jmax(0.0, f19830(Value(({ Value t276086 = get(self, NM(792), SITE(183486)); (num(t276086) - num(get(self, NM(2601), SITE(183487)))); })), mph_113520))); ({ const Value t276088[] = {Value(1.0)}; invoke(t276087, NM(437), SITE(183488), t276088, uint32_t(1)); }); }), len3_113553, get(G.C_30, NM(39), SITE(183489)), TX(2901)}) : null); set(S44_113564, NM(792), t276089, SITE(183491)); t276089; });
{
Value k_113688 = get(self, NM(113), SITE(183492)); Value s2_113689 = get(self, NM(1912), SITE(183493));
if (((((!truthy(k_113688) || ({ Value t276090 = get(k_113688, NM(4), SITE(183494)); !equal(t276090, get(self, NM(500), SITE(183495))); })) || less(s2_113689, get(k_113688, NM(103), SITE(183496)), 1)) || less(s2_113689, Value((num(get(k_113688, NM(123), SITE(183497))) - 50.0)), 0)) || (less(get(k_113688, NM(103), SITE(183498)), Value(100000000.0), 1) && less(s2_113689, add(get(k_113688, NM(123), SITE(183499)), Value(5000.0)), 1)))) {
{
Value q2_113692 = ({ const Value t276091 = get(self, NM(500), SITE(183500)); ({ const Value t276092[] = {s2_113689, TX(54)}; invoke(t276091, NM(682), SITE(183501), t276092, uint32_t(2)); }); });
(void)({ const Value t276093 = made(SHAPE(2768), {get(self, NM(500), SITE(183502)), s2_113689, (truthy(q2_113692) ? get(q2_113692, NM(103), SITE(183503)) : Value(1000000000.0))}); set(self, NM(113), t276093, SITE(183504)); t276093; });
}
}
double m4_113690 = (num(get(get(self, NM(113), SITE(183505)), NM(103), SITE(183506))) - num(s2_113689)); double v_113691 = f19830(Value(m4_113690), mph_113520);
(void)({ const Value t276096 = ((m4_113690 > 100000000.0) ? null : listed({TX(14745), ({ const Value t276094 = Value(v_113691); ({ const Value t276095[] = {Value(((v_113691 < 99.95) ? 1.0 : 0.0))}; invoke(t276094, NM(437), SITE(183507), t276095, uint32_t(1)); }); }), len3_113553, get(G.C_30, NM(39), SITE(183508)), TX(2901)})); set(S44_113564, NM(113), t276096, SITE(183509)); t276096; });
}
(void)({ const Value t276099 = glue({Value(hh_113535), TX(115), ({ const Value t276097 = Value(toStr(Value(mm_113536))); ({ const Value t276098[] = {Value(2.0), TX(10)}; invoke(t276097, NM(1198), SITE(183510), t276098, uint32_t(2)); }); })}); set(S44_113564, NM(502), t276099, SITE(183511)); t276099; });
(void)({ const Value t276102 = glue({(less(up6_113538, Value(0.5), 1) ? TX(2973) : (less(up6_113538, Value((-0.5)), 0) ? TX(5095) : TX(2))), ({ const Value t276100 = Value(std::fabs(num(up6_113538))); ({ const Value t276101[] = {Value(0.0)}; invoke(t276100, NM(437), SITE(183512), t276101, uint32_t(1)); }); })}); set(S44_113564, NM(700), t276102, SITE(183513)); t276102; });
{
Value q2_113693 = ({ const Value t276106 = ({ Value t276104; t276104 = ({ const Value t276105 = get(self, NM(4223), SITE(183514)); if (t276105.none()) goto L276103; get(t276105, NM(39), SITE(183515)); }); L276103: t276104; }); truthy(t276106) ? t276106 : TX(2); }); Value i2_113694 = ({ const Value t276107 = q2_113693; ({ const Value t276108[] = {TX(67)}; invoke(t276107, NM(229), SITE(183516), t276108, uint32_t(1)); }); });
(void)({ const Value t276113 = (less(i2_113694, Value(0.0), 1) ? listed({({ const Value t276109 = q2_113693; ({ const Value t276110[] = {Value(0.0), i2_113694}; invoke(t276109, NM(74), SITE(183517), t276110, uint32_t(2)); }); }), ({ const Value t276111 = q2_113693; ({ const Value t276112[] = {add(i2_113694, Value(1.0))}; invoke(t276111, NM(74), SITE(183518), t276112, uint32_t(1)); }); })}) : listed({TX(2920), TX(2)})); set(S44_113564, NM(219), t276113, SITE(183519)); t276113; });
}
(void)({ const Value t276114[] = {(truthy(get(self, NM(1850), SITE(183521))) ? get(g_113519, NM(956), SITE(183520)) : Value(0.0)), get(self, NM(1600), SITE(183522))}; call(G.glare_101, undefined, t276114, uint32_t(2)); });
if (truthy(({ const Value t276115 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t276115) ? t276115 : get(f3_113521, NM(434), SITE(183523)); }))) {
(void)({ const Value t276116[] = {x_113515, w_113516, Value(({ double t276117 = (((num(h4_113517) - num(get(f3_113521, NM(434), SITE(183524)))) - (truthy(prof_113525) ? prof_113525 : 0.0)) - 30.0); (t276117 - (60.0 * num(get(G.HUD_71, NM(1448), SITE(183525))))); })), h4_113517, Value(({ double t276118 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1448), SITE(183526))))); (t276118 * num(get(G.EYE_113, NM(36), SITE(183527)))); }))}; call(G.dusk_102, undefined, t276116, uint32_t(5)); });
}
Value own9_113565 = (truthy(({ const bool t276129 = equal(much2_113522, Value(1.0)); !t276129 ? Value(t276129) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? get(f3_113521, NM(62), SITE(183537)) : inside13_113544); })) ? ({ const Value t276119[] = {({ const Value t276120 = get(self, NM(3866), SITE(183528)); invoke(t276120, NM(2443), SITE(183529), nullptr, uint32_t(0)); }), t_113514, ({ const Value t276122 = self; Value t276121 = get(t276122, NM(4259), SITE(183530)); if (!truthy(t276121)) { t276121 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276122, NM(4259), t276121, SITE(183531)); } t276121; }), (truthy(inside13_113544) ? get((equal(({ Value t276127; t276127 = ({ const Value t276128 = get(self, NM(2337), SITE(183534)); if (t276128.none()) goto L276126; get(t276128, NM(495), SITE(183535)); }); L276126: t276127; }), i_113518) ? get(self, NM(2337), SITE(183532)) : ({ const Value t276125 = ({ Obj* t276123 = object(2); t276123->put(NM(495), i_113518); copyInto(t276123, ({ const Value t276124[] = {i_113518}; call(G.saying_223, undefined, t276124, uint32_t(1)); })); Value{t276123}; }); set(self, NM(2337), t276125, SITE(183533)); t276125; })), NM(112), SITE(183536)) : ({ 0.0; undefined; }))}; call(G.ownOf_97, undefined, t276119, uint32_t(4)); }) : Value(array()));
Value wordy_113566 = ({ const Value t276130 = own9_113565; ({ const Value t276131[] = {Value(function(w19846, "", 1, {}, 2))}; invoke(t276130, NM(16), SITE(183538), t276131, uint32_t(1)); }); }); Value oneway_113567 = listed({limit_113554, TX(14746), Value(0.0), (over25_113563 ? get(G.C_30, NM(32), SITE(183539)) : get(G.C_30, NM(39), SITE(183540)))}); Value tank4_113568 = listed({fuel2_113558->v, FUEL0_113559, Value(0.0), (truthy(pour_113557->v) ? TX(12) : (truthy(dry6_113555) ? get(G.C_30, NM(32), SITE(183541)) : Value(0.0)))});
double over__113569 = (truthy(({ const Value t276135 = ({ const Value t276134 = ({ const Value t276133 = get(f3_113521, NM(62), SITE(183544)); !truthy(t276133) ? t276133 : Value(!truthy(inside13_113544)); }); !truthy(t276134) ? t276134 : get(self, NM(1850), SITE(183545)); }); !truthy(t276135) ? t276135 : Value(equal(get(g_113519, NM(956), SITE(183546)), Value(0.0))); })) ? (less(w_113516, Value(700.0), 0) ? (truthy(get(f3_113521, NM(137), SITE(183542))) ? 0.0 : 18.0) : (truthy(({ const Value t276132 = get(f3_113521, NM(137), SITE(183543)); !truthy(t276132) ? t276132 : Value(equal(i_113518, Value(15.0))); })) ? 18.0 : 0.0)) : 0.0);
Value L0_113570 = (truthy(({ const Value t276143 = ({ const Value t276142 = get(f3_113521, NM(62), SITE(183551)); !truthy(t276142) ? t276142 : ({ const Value t276140 = get(get(global(NM(5), SITE(183552)), NM(6), SITE(183553)), NM(18), SITE(183554)); ({ const Value t276141[] = {TX(5116)}; invoke(t276140, NM(2096), SITE(183555), t276141, uint32_t(1)); }); }); }); !truthy(t276143) ? t276143 : get(self, NM(1600), SITE(183556)); })) ? Value(Jmin((e_113542 - 104.0), num(({ const Value t276136 = get(self, NM(1600), SITE(183547)); ({ const Value t276137[] = {({ Value t276138 = add(l_113541, Value(G.BIG_65)); add(t276138, Value((truthy(get(f3_113521, NM(137), SITE(183548))) ? 10.0 : 16.0))); }), Value((y_113537 - 11.0)), Value(e_113542), Value((y_113537 + 20.0))}; invoke(t276136, NM(735), SITE(183549), t276137, uint32_t(4)); }); })))) : ({ Value t276139 = add(l_113541, Value(G.BIG_65)); add(t276139, Value((truthy(get(f3_113521, NM(137), SITE(183550))) ? 10.0 : 16.0))); }));
Value seen4_113571 = ({ const Value t276151 = ({ const Value t276146 = get(f3_113521, NM(62), SITE(183557)); !truthy(t276146) ? t276146 : ({ const Value t276144 = get(get(global(NM(5), SITE(183558)), NM(6), SITE(183559)), NM(18), SITE(183560)); ({ const Value t276145[] = {TX(5116)}; invoke(t276144, NM(2096), SITE(183561), t276145, uint32_t(1)); }); }); }); !truthy(t276151) ? t276151 : Value(!!truthy(({ Value t276148; t276148 = ({ const Value t276149 = get(self, NM(1600), SITE(183562)); if (t276149.none()) goto L276147; ({ const Value t276150[] = {l_113541, Value((y_113537 - 14.0)), Value((num(add(l_113541, Value(G.BIG_65))) - 4.0)), Value((y_113537 + 18.0))}; invoke(t276149, NM(176), SITE(183563), t276150, uint32_t(4)); }); }); L276147: t276148; }))); });
Value inCab_113572 = ({ const Value t276156 = ({ const Value t276155 = ({ const Value t276152 = get(f3_113521, NM(62), SITE(183564)); !truthy(t276152) ? t276152 : Value(less(much2_113522, Value(3.0), 0)); }); !truthy(t276155) ? t276155 : ({ const Value t276153 = get(get(global(NM(5), SITE(183565)), NM(6), SITE(183566)), NM(18), SITE(183567)); ({ const Value t276154[] = {TX(5116)}; invoke(t276153, NM(2096), SITE(183568), t276154, uint32_t(1)); }); }); }); !truthy(t276156) ? t276156 : Value(!!truthy(get(self, NM(1600), SITE(183569)))); }); Value swift_113573 = (truthy(inCab_113572) ? Value(function(w19847, "", 0, {x_113515, seen4_113571, L0_113570, l_113541, Value(y_113537), Value(e_113542), t_113514, self}, 2)) : Value(function(w19848, "", 0, {f3_113521, seen4_113571, x_113515, t_113514, Value(e_113542), l_113541, Value(y_113537), Value(over__113569), self}, 2)));
if (truthy(get(self, NM(2539), SITE(183570)))) {
return ({ const Value t276157 = self; ({ const Value t276158[] = {x_113515, made(SHAPE(2769), {f3_113521, w_113516, h4_113517, H7_113528, Value(y_113537), l_113541, Value(e_113542), t_113514, i_113518, much2_113522, Value(prof_113525), inside13_113544, inCab_113572, swift_113573, L0_113570, Value(narrow2_113551), Value(over25_113563), lie2_113527})}; invoke(t276157, NM(1868), SITE(183571), t276158, uint32_t(2)); }); });
}
if (less(much2_113522, Value(2.0), 1)) {
return undefined;
}
Value time_113574 = glue({Value(hh_113535), TX(115), ({ const Value t276159 = Value(toStr(Value(mm_113536))); ({ const Value t276160[] = {Value(2.0), TX(10)}; invoke(t276159, NM(1198), SITE(183572), t276160, uint32_t(2)); }); })}); Value warm16_113575 = ({ const Value t276161 = G.U_21; ({ const Value t276162[] = {TX(5296), ({ const Value t276168 = ({ Value t276164; t276164 = ({ const Value t276165 = get(get(self, NM(500), SITE(183573)), NM(104), SITE(183574)); const Value t276166 = get(t276165, NM(4264), SITE(183575)); if (t276166.none()) goto L276163; ({ const Value t276167[] = {get(self, NM(500), SITE(183576)), get(self, NM(1912), SITE(183577)), get(self, NM(488), SITE(183578))}; call(t276166, t276165, t276167, uint32_t(3)); }); }); L276163: t276164; }); !t276168.none() ? t276168 : get(o_113534, NM(490), SITE(183579)); })}; invoke(t276161, NM(103), SITE(183580), t276162, uint32_t(2)); }); }); Value range3_113576 = (less(get(t_113514, NM(2626), SITE(183582)), Value(0.0), 1) ? glue({TX(14742), Value(Jround(f19830(Value((num(get(t_113514, NM(2626), SITE(183581))) * 1000.0)), mph_113520))), TX(67), len3_113553}) : TX(2)); Value RANGE0_113577 = glue({TX(14742), (long4_113556 ? TX(5449) : TX(2914)), TX(67), len3_113553}); Value high4_113578 = glue({Value(Jround((num(get(o_113534, NM(42), SITE(183583))) * (mph_113520 ? 3.2808 : 1.0)))), TX(67), ft_113552}); Value tilt2_113579 = glue({(less(up6_113538, Value(0.05), 1) ? TX(2973) : (less(up6_113538, Value((-0.05)), 0) ? TX(5095) : TX(2))), ({ const Value t276169 = Value(std::fabs(num(up6_113538))); ({ const Value t276170[] = {Value(1.0)}; invoke(t276169, NM(437), SITE(183584), t276170, uint32_t(1)); }); }), TX(2072)}); Value thirst3_113580 = (truthy(({ const Value t276176 = get(G.HUD_71, NM(2303), SITE(183587)); !truthy(t276176) ? t276176 : much2_113522; })) ? glue({TX(14747), element(({ const Value t276171[] = {t_113514}; call(G.nitrous_84, undefined, t276171, uint32_t(1)); }), 1.0), TX(2072)}) : ({ const Value t276175 = ({ Value t276173; t276173 = ({ const Value t276174 = get(self, NM(4223), SITE(183585)); if (t276174.none()) goto L276172; get(t276174, NM(39), SITE(183586)); }); L276172: t276173; }); truthy(t276175) ? t276175 : TX(2); })); Value THIRST0_113581 = ({ const Value t276179 = ({ const Value t276177 = G.U_21; ({ const Value t276178[] = {Value(88.8)}; invoke(t276177, NM(710), SITE(183588), t276178, uint32_t(1)); }); }); ({ const Value t276180[] = {regex(TX(14748), ""), TX(2901)}; invoke(t276179, NM(1659), SITE(183589), t276180, uint32_t(2)); }); }); Value low9_113582 = (truthy(dry6_113555) ? get(G.C_30, NM(32), SITE(183590)) : Value(0.0)); Value q1_113583 = ({ const Value t276181 = get(self, NM(2656), SITE(183591)); truthy(t276181) ? t276181 : Value(object()); }); double F12_113584 = (mph_113520 ? 60.0 : 100.0);
Value drinks_113585 = (((std::fabs(num(({ const Value t276184 = get(t_113514, NM(1992), SITE(183597)); truthy(t276184) ? t276184 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_113583, NM(219), SITE(183598)), null)) ? listed({glue({TX(14749), Value(F12_113584), TX(67), ({ const Value t276182 = get(q1_113583, NM(219), SITE(183592)); ({ const Value t276183[] = {Value((less(get(q1_113583, NM(219), SITE(183593)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t276182, NM(437), SITE(183594), t276183, uint32_t(1)); }); }), TX(2837)}), THIRST0_113581, Value(2.0), get(G.C_30, NM(39), SITE(183595))}) : listed({thirst3_113580, THIRST0_113581, Value(2.0), get(G.C_30, NM(39), SITE(183596))})); Value cabin2_113586 = listed({(less(much2_113522, Value(1.0), 1) ? ({ Arr* t276185 = array(3); t276185->push((truthy(get(S44_113564, NM(113), SITE(183601))) ? listed({glue({TX(14750), element(get(S44_113564, NM(113), SITE(183599)), 1.0), TX(67), len3_113553}), glue({TX(14751), len3_113553}), Value(1.0), get(G.C_30, NM(39), SITE(183600))}) : listed({TX(2), TX(2), Value(9.0)}))); t276185->push(listed({time_113574, TX(5451), Value(2.0), get(G.C_30, NM(39), SITE(183602))})); spread(t276185, (truthy(top__113562) ? listed({oneway_113567}) : Value(array()))); Value{t276185}; }) : (truthy(much2_113522) ? ({ Arr* t276186 = array(2); spread(t276186, wordy_113566); t276186->push(oneway_113567); Value{t276186}; }) : (truthy(trip4_113545) ? listed({listed({trip4_113545, TRIP0_113546, Value(0.0), get(G.C_30, NM(39), SITE(183603))}), oneway_113567}) : listed({listed({tilt2_113579, TX(14752), Value(3.0), Value(0.0), wedge2_113550->v}), drinks_113585, oneway_113567})))), listed({tank4_113568, (truthy(much2_113522) ? listed({thirst3_113580, THIRST0_113581, Value(3.0), get(G.C_30, NM(39), SITE(183604))}) : listed({time_113574, TX(5451), Value(3.0), get(G.C_30, NM(39), SITE(183605))})), listed({range3_113576, RANGE0_113577, Value(1.0), low9_113582})})});
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113521, NM(62), SITE(183606)))) {
{
(void)({ const Value t276187 = TX(15); set(x_113515, NM(37), t276187, SITE(183607)); t276187; });
(void)({ const double t276188 = 5.0; set(x_113515, NM(25), Value(t276188), SITE(183608)); t276188; });
Value tilt3_113699 = listed({TX(5459), get(S44_113564, NM(700), SITE(183609)), TX(5113), get(G.C_30, NM(39), SITE(183610)), TX(5460)}); Value now4_113700 = listed({TX(5458), element(get(S44_113564, NM(219), SITE(183611)), 0.0), ({ const Value t276189 = element(get(S44_113564, NM(219), SITE(183612)), 1.0); ({ const Value t276190[] = {TX(2036), TX(2)}; invoke(t276189, NM(1659), SITE(183613), t276190, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(183614)), TX(2901)}); Value L5_113701 = (equal(much2_113522, Value(1.0)) ? ({ Arr* t276191 = array(3); t276191->push(now4_113700); spread(t276191, own9_113565); t276191->push(tilt3_113699); Value{t276191}; }) : ({ Arr* t276192 = array(3); t276192->push(now4_113700); spread(t276192, (truthy(get(S44_113564, NM(113), SITE(183616))) ? listed({get(S44_113564, NM(113), SITE(183615))}) : Value(array()))); t276192->push(listed({TX(5450), get(S44_113564, NM(502), SITE(183617)), TX(2), get(G.C_30, NM(39), SITE(183618)), TX(5451)})); Value{t276192}; })); double tight2_113702 = (equal(i_113518, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L5_113701, SITE(183619)), Value(1.0), 1) && ({ double t276193 = (e_113542 - num(f19850(top__113562, L5_113701, tight2_113702))); (t276193 < (num(w_113516) * (truthy(tight2_113702) ? 0.66 : (less(w_113516, Value(700.0), 0) ? (truthy(get(f3_113521, NM(137), SITE(183620))) ? 0.715 : 0.6) : 0.65)))); }))) {
(void)({ const Value t276194 = L5_113701; invoke(t276194, NM(79), SITE(183621), nullptr, uint32_t(0)); });
}
Box* X_113705 = box(Value((e_113542 - num(f19850(top__113562, L5_113701, tight2_113702)))));
if (truthy(top__113562)) {
{
(void)({ const Value t276195[] = {x_113515, add(X_113705->v, Value(14.0)), Value((y_113537 + 7.0)), Value(14.0), top__113562, get(S44_113564, NM(2681), SITE(183622)), Value(over25_113563)}; call(G.roundel_103, undefined, t276195, uint32_t(7)); });
(void)(X_113705->v = add(X_113705->v, Value(36.0)));
}
}
(void)({ const Value t276196 = L5_113701; ({ const Value t276197[] = {Value(function(w19852, "", 2, {x_113515, t_113514, Value(reinterpret_cast<uint64_t>(X_113705), 0), Value(y_113537), soft9_113540, Value(tight2_113702)}, 2))}; invoke(t276196, NM(21), SITE(183623), t276197, uint32_t(1)); }); });
(void)({ const Value t276198 = TX(534); set(x_113515, NM(37), t276198, SITE(183624)); t276198; });
(void)({ const double t276199 = 0.0; set(x_113515, NM(25), Value(t276199), SITE(183625)); t276199; });
}
} else {
if (truthy(({ const double t276203 = prof_113525; !truthy(t276203) ? Value(t276203) : ({ const Value t276202 = get(self, NM(530), SITE(183626)); truthy(t276202) ? t276202 : Value(!truthy(({ const Value t276200 = get(get(global(NM(5), SITE(183627)), NM(6), SITE(183628)), NM(18), SITE(183629)); ({ const Value t276201[] = {TX(1949)}; invoke(t276200, NM(2096), SITE(183630), t276201, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t276204 = self; ({ const Value t276205[] = {x_113515, made(SHAPE(2235), {Value(0.0), Value(({ double t276206 = (num(h4_113517) - num(get(f3_113521, NM(434), SITE(183631)))); (t276206 - ((prof_113525 < 30.0) ? prof_113525 : (truthy(get(f3_113521, NM(434), SITE(183632))) ? 70.0 : 62.0))); })), w_113516, Value(62.0)}), get(self, NM(500), SITE(183633)), made(SHAPE(2767), {get(self, NM(1912), SITE(183634)), get(self, NM(488), SITE(183635)), Value((mph_113520 ? 16.0 : 12.0)), (mph_113520 ? TX(1106) : ({ 0.0; undefined; })), (truthy(get(f3_113521, NM(434), SITE(183636))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t276204, NM(4258), SITE(183637), t276205, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(({ const Value t276209 = get(f3_113521, NM(137), SITE(183638)); !truthy(t276209) ? t276209 : Value(!truthy(({ const Value t276207 = self; ({ const Value t276208[] = {f3_113521}; invoke(t276207, NM(432), SITE(183639), t276208, uint32_t(1)); }); }))); }))) {
{
Value cab3_113711 = ({ const Value t276212 = ({ const Value t276210 = get(get(global(NM(5), SITE(183640)), NM(6), SITE(183641)), NM(18), SITE(183642)); ({ const Value t276211[] = {TX(5116)}; invoke(t276210, NM(2096), SITE(183643), t276211, uint32_t(1)); }); }); !truthy(t276212) ? t276212 : get(self, NM(1600), SITE(183644)); }); bool rest5_113712 = (std::fabs(num(({ const Value t276213 = get(t_113514, NM(1992), SITE(183645)); truthy(t276213) ? t276213 : Value(0.0); }))) < 4.0); Value q2_113713 = ({ const Value t276214 = get(self, NM(2656), SITE(183646)); truthy(t276214) ? t276214 : Value(object()); }); double fast_113714 = (mph_113520 ? 60.0 : 100.0);
(void)call(swift_113573, undefined, nullptr, uint32_t(0));
(void)({ const Value t276216 = ({ const Value t276215[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t276215, uint32_t(2)); }); set(x_113515, NM(26), t276216, SITE(183647)); t276216; });
(void)({ const Value t276217 = TX(16); set(x_113515, NM(37), t276217, SITE(183648)); t276217; });
(void)({ const double t276218 = 5.0; set(x_113515, NM(25), Value(t276218), SITE(183649)); t276218; });

Value x02_113717 = L0_113570; Value F0_113718 = listed({fuel2_113558->v, FUEL0_113559, Value(1.0)}); Value way4_113719 = ({ Arr* t276219 = array(4); t276219->push(listed({warm16_113575, TX(14753), Value(1.0)})); t276219->push(listed({high4_113578, (mph_113520 ? TX(14754) : TX(14755)), Value(3.0), Value(0.0), peak3_113549})); t276219->push(listed({tilt2_113579, TX(14752), Value(0.0), Value(0.0), wedge2_113550->v})); spread(t276219, (truthy(trip4_113545) ? Value(array()) : listed({listed({glue({TX(14756), ({ const Value t276220 = Value(f19830(get(self, NM(2601), SITE(183650)), mph_113520)); ({ const Value t276221[] = {Value(1.0)}; invoke(t276220, NM(437), SITE(183651), t276221, uint32_t(1)); }); }), TX(67), len3_113553}), glue({TX(14757), len3_113553}), Value(2.0)})}))); Value{t276219}; });
if (truthy(cab3_113711)) {
{
(void)({ const Value t276222 = cabin2_113586; ({ const Value t276223[] = {Value(function(w19861, "", 2, {x02_113717, Value(e_113542), Value(y_113537), soft9_113540, x_113515, Value(reinterpret_cast<uint64_t>(pour_113557), 0), Value(reinterpret_cast<uint64_t>(fuel2_113558), 0), Value(reinterpret_cast<uint64_t>(level2_113560), 0)}, 2))}; invoke(t276222, NM(21), SITE(183652), t276223, uint32_t(1)); }); });
(void)({ const Value t276224 = TX(534); set(x_113515, NM(37), t276224, SITE(183653)); t276224; });
(void)({ const double t276225 = 0.0; set(x_113515, NM(25), Value(t276225), SITE(183654)); t276225; });
return undefined;
}
}
(void)f19854(x02_113717, e_113542, y_113537, ({ Arr* t276226 = array(3); t276226->push((truthy(trip4_113545) ? listed({trip4_113545, TRIP0_113546, Value(0.0), get(G.C_30, NM(39), SITE(183655))}) : listed({time_113574, TX(5451), Value(2.0), get(G.C_30, NM(39), SITE(183656))}))); spread(t276226, (truthy(({ const Value t276227 = pour_113557->v; truthy(t276227) ? t276227 : trip4_113545; })) ? Value(array()) : listed({F0_113718}))); t276226->push(oneway_113567); Value{t276226}; }), soft9_113540, x_113515, pour_113557, fuel2_113558, level2_113560);
(void)f19854(x02_113717, e_113542, (y_113537 + 18.0), ({ Arr* t276228 = array(3); t276228->push((truthy(pour_113557->v) ? tank4_113568 : listed({thirst3_113580, THIRST0_113581, Value(1.0), get(G.C_30, NM(39), SITE(183657))}))); spread(t276228, (!rest5_113712 ? Value(array()) : listed({listed({(!looseEqual(get(q2_113713, NM(219), SITE(183661)), null) ? glue({TX(14749), Value(fast_113714), TX(67), ({ const Value t276229 = get(q2_113713, NM(219), SITE(183658)); ({ const Value t276230[] = {Value((less(get(q2_113713, NM(219), SITE(183659)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t276229, NM(437), SITE(183660), t276230, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14749), Value(fast_113714), TX(14758)}), Value(3.0)}), listed({(less(get(q2_113713, NM(13), SITE(183664)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t276231 = G.U_21; ({ const Value t276232[] = {get(q2_113713, NM(13), SITE(183662))}; invoke(t276231, NM(296), SITE(183663), t276232, uint32_t(1)); }); })}) : TX(2)), TX(14759), Value(4.0)})}))); t276228->push(listed({range3_113576, RANGE0_113577, Value(0.0), low9_113582})); Value{t276228}; }), soft9_113540, x_113515, pour_113557, fuel2_113558, level2_113560);
(void)f19854(add(l_113541, Value(over__113569)), e_113542, (y_113537 - 18.0), way4_113719, soft9_113540, x_113515, pour_113557, fuel2_113558, level2_113560);
(void)({ const Value t276233 = TX(534); set(x_113515, NM(37), t276233, SITE(183665)); t276233; });
(void)({ const double t276234 = 0.0; set(x_113515, NM(25), Value(t276234), SITE(183666)); t276234; });
return undefined;
}
}
if (truthy(({ const Value t276236 = get(f3_113521, NM(62), SITE(183667)); !truthy(t276236) ? t276236 : ({ const Value t276235 = much2_113522; truthy(t276235) ? t276235 : two11_113523; }); }))) {
{
Value q0_113743 = ({ const Value t276237 = get(self, NM(2656), SITE(183668)); truthy(t276237) ? t276237 : Value(object()); }); double fast_113744 = (mph_113520 ? 60.0 : 100.0); bool rest5_113745 = (std::fabs(num(({ const Value t276238 = get(t_113514, NM(1992), SITE(183669)); truthy(t276238) ? t276238 : Value(0.0); }))) < 4.0);
(void)call(swift_113573, undefined, nullptr, uint32_t(0));
(void)({ const Value t276240 = ({ const Value t276239[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t276239, uint32_t(2)); }); set(x_113515, NM(26), t276240, SITE(183670)); t276240; });
(void)({ const Value t276241 = TX(16); set(x_113515, NM(37), t276241, SITE(183671)); t276241; });
(void)({ const double t276242 = 5.0; set(x_113515, NM(25), Value(t276242), SITE(183672)); t276242; });
Value at19_113746 = ({ const Value t276243 = self; ({ const Value t276244[] = {f3_113521}; invoke(t276243, NM(432), SITE(183673), t276244, uint32_t(1)); }); });
if (truthy(at19_113746)) {
{
double a2_113771 = (e_113542 - 134.0); bool tiny_113772 = (over__113569 > 0.0); Value rows6_113773 = listed({listed({listed({time_113574, TX(5451), Value(1.0), get(G.C_30, NM(39), SITE(183674))}), listed({limit_113554, TX(14746), Value(0.0), (over25_113563 ? get(G.C_30, NM(32), SITE(183675)) : get(G.C_30, NM(39), SITE(183676)))})}), listed({listed({tilt2_113579, TX(14752), Value(1.0), Value(0.0), wedge2_113550->v}), listed({high4_113578, (mph_113520 ? TX(14754) : TX(14755)), Value(1.0), Value(0.0), peak3_113549})}), listed({listed({warm16_113575, TX(14753), Value(1.0)}), (truthy(trip4_113545) ? listed({trip4_113545, TRIP0_113546, Value(0.0), get(G.C_30, NM(39), SITE(183677))}) : listed({glue({TX(14756), ({ const Value t276245 = Value(f19830(get(self, NM(2601), SITE(183678)), mph_113520)); ({ const Value t276246[] = {Value(1.0)}; invoke(t276245, NM(437), SITE(183679), t276246, uint32_t(1)); }); }), TX(67), len3_113553}), glue({TX(14757), len3_113553}), Value(1.0)}))}), ((rest5_113745 && (!looseEqual(get(q0_113743, NM(219), SITE(183688)), null) || less(get(q0_113743, NM(13), SITE(183689)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_113743, NM(219), SITE(183683)), null) ? glue({TX(14749), Value(fast_113744), TX(67), ({ const Value t276247 = get(q0_113743, NM(219), SITE(183680)); ({ const Value t276248[] = {Value((less(get(q0_113743, NM(219), SITE(183681)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t276247, NM(437), SITE(183682), t276248, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14749), Value(fast_113744), TX(14758)}), Value(1.0)}), listed({(less(get(q0_113743, NM(13), SITE(183686)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t276249 = G.U_21; ({ const Value t276250[] = {get(q0_113743, NM(13), SITE(183684))}; invoke(t276249, NM(296), SITE(183685), t276250, uint32_t(1)); }); })}) : TX(2)), TX(14759), Value(0.0)})}) : listed({listed({thirst3_113580, THIRST0_113581, Value(0.0), get(G.C_30, NM(39), SITE(183687))})})), listed({listed({fuel2_113558->v, FUEL0_113559, Value(0.0), (truthy(pour_113557->v) ? TX(12) : low9_113582)}), listed({range3_113576, RANGE0_113577, Value(0.0), low9_113582})})});
if (tiny_113772) {
{
const Value t276251 = listOf(rows6_113773); Value T6_113774 = element(t276251, 0.0); Value W9_113775 = element(t276251, 2.0);
(void)({ const Value t276252 = listed({element(T6_113774, 1.0)}); put(rows6_113773, Value(0.0), t276252); t276252; });
(void)({ const Value t276253 = listed({element(W9_113775, 1.0)}); put(rows6_113773, Value(2.0), t276253); t276253; });
(void)({ const Value t276254 = listed({element(W9_113775, 0.0), element(element(rows6_113773, 1.0), 0.0)}); put(rows6_113773, Value(1.0), t276254); t276254; });
(void)({ const Value t276255 = element(rows6_113773, 3.0); ({ const Value t276256[] = {element(T6_113774, 0.0)}; invoke(t276255, NM(1185), SITE(183690), t276256, uint32_t(1)); }); });
}
}
(void)({ const Value t276257 = rows6_113773; ({ const Value t276258[] = {Value(function(w19869, "", 2, {Value(y_113537), Value(tiny_113772), Value(e_113542), Value(a2_113771), L0_113570, x_113515, at19_113746, soft9_113540, range3_113576, Value(reinterpret_cast<uint64_t>(pour_113557), 0), Value(reinterpret_cast<uint64_t>(fuel2_113558), 0), Value(reinterpret_cast<uint64_t>(level2_113560), 0)}, 2))}; invoke(t276257, NM(21), SITE(183691), t276258, uint32_t(1)); }); });
(void)({ const Value t276259 = TX(534); set(x_113515, NM(37), t276259, SITE(183692)); t276259; });
(void)({ const double t276260 = 0.0; set(x_113515, NM(25), Value(t276260), SITE(183693)); t276260; });
return undefined;
}
}
if (truthy(inCab_113572)) {
{
(void)({ const Value t276261 = cabin2_113586; ({ const Value t276262[] = {Value(function(w19870, "", 2, {Value(y_113537), L0_113570, Value(e_113542), x_113515, at19_113746, soft9_113540, range3_113576, Value(reinterpret_cast<uint64_t>(pour_113557), 0), Value(reinterpret_cast<uint64_t>(fuel2_113558), 0), Value(reinterpret_cast<uint64_t>(level2_113560), 0)}, 2))}; invoke(t276261, NM(21), SITE(183694), t276262, uint32_t(1)); }); });
(void)({ const Value t276263 = TX(534); set(x_113515, NM(37), t276263, SITE(183695)); t276263; });
(void)({ const double t276264 = 0.0; set(x_113515, NM(25), Value(t276264), SITE(183696)); t276264; });
return undefined;
}
}
Value way4_113748 = ({ Arr* t276265 = array(4); t276265->push(listed({warm16_113575, TX(14753), Value(1.0)})); t276265->push(listed({high4_113578, (mph_113520 ? TX(14754) : TX(14755)), Value(3.0), Value(0.0), peak3_113549})); t276265->push(listed({tilt2_113579, TX(14752), Value(0.0), Value(0.0), wedge2_113550->v})); spread(t276265, (truthy(trip4_113545) ? Value(array()) : listed({listed({glue({TX(14756), ({ const Value t276266 = Value(f19830(get(self, NM(2601), SITE(183697)), mph_113520)); ({ const Value t276267[] = {Value(1.0)}; invoke(t276266, NM(437), SITE(183698), t276267, uint32_t(1)); }); }), TX(67), len3_113553}), glue({TX(14757), len3_113553}), Value(2.0)})}))); Value{t276265}; });
(void)f19862((y_113537 - 16.0), way4_113748, undefined, L0_113570, e_113542, x_113515, at19_113746, soft9_113540, range3_113576, pour_113557, fuel2_113558, level2_113560);
(void)f19862(y_113537, ({ Arr* t276268 = array(3); t276268->push(listed({time_113574, TX(5451), Value(3.0), get(G.C_30, NM(39), SITE(183699))})); spread(t276268, (truthy(trip4_113545) ? listed({listed({trip4_113545, TRIP0_113546, Value(0.0), get(G.C_30, NM(39), SITE(183700))})}) : Value(array()))); t276268->push(oneway_113567); Value{t276268}; }), undefined, L0_113570, e_113542, x_113515, at19_113746, soft9_113540, range3_113576, pour_113557, fuel2_113558, level2_113560);
(void)f19862((y_113537 + 18.0), ({ Arr* t276269 = array(4); t276269->push(listed({thirst3_113580, THIRST0_113581, Value(2.0), get(G.C_30, NM(39), SITE(183701))})); t276269->push(tank4_113568); spread(t276269, (rest5_113745 ? listed({listed({(!looseEqual(get(q0_113743, NM(219), SITE(183705)), null) ? glue({TX(14749), Value(fast_113744), TX(67), ({ const Value t276270 = get(q0_113743, NM(219), SITE(183702)); ({ const Value t276271[] = {Value((less(get(q0_113743, NM(219), SITE(183703)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t276270, NM(437), SITE(183704), t276271, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14749), Value(fast_113744), TX(14758)}), Value(4.0)}), listed({(less(get(q0_113743, NM(13), SITE(183708)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t276272 = G.U_21; ({ const Value t276273[] = {get(q0_113743, NM(13), SITE(183706))}; invoke(t276272, NM(296), SITE(183707), t276273, uint32_t(1)); }); })}) : TX(2)), TX(14759), Value(5.0)})}) : Value(array()))); t276269->push(listed({range3_113576, RANGE0_113577, Value(1.0), low9_113582})); Value{t276269}; }), undefined, L0_113570, e_113542, x_113515, at19_113746, soft9_113540, range3_113576, pour_113557, fuel2_113558, level2_113560);
(void)({ const Value t276274 = TX(534); set(x_113515, NM(37), t276274, SITE(183709)); t276274; });
(void)({ const double t276275 = 0.0; set(x_113515, NM(25), Value(t276275), SITE(183710)); t276275; });
return undefined;
}
}
Value hid_113588 = ({ const bool t276278 = (!truthy(get(f3_113521, NM(62), SITE(183711))) && !truthy(get(self, NM(530), SITE(183712)))); !t276278 ? Value(t276278) : ({ const Value t276276 = get(get(global(NM(5), SITE(183713)), NM(6), SITE(183714)), NM(18), SITE(183715)); ({ const Value t276277[] = {TX(1949)}; invoke(t276276, NM(2096), SITE(183716), t276277, uint32_t(1)); }); }); });
if (truthy(({ const Value t276281 = ({ const Value t276280 = ({ const Value t276279 = inside13_113544; !truthy(t276279) ? t276279 : much2_113522; }); !truthy(t276280) ? t276280 : Value(!truthy(get(f3_113521, NM(62), SITE(183717)))); }); !truthy(t276281) ? t276281 : get(G.HUD_71, NM(539), SITE(183718)); }))) {
{
Value says_113782 = (equal(({ Value t276286; t276286 = ({ const Value t276287 = get(self, NM(2337), SITE(183721)); if (t276287.none()) goto L276285; get(t276287, NM(495), SITE(183722)); }); L276285: t276286; }), i_113518) ? get(self, NM(2337), SITE(183719)) : ({ const Value t276284 = ({ Obj* t276282 = object(2); t276282->put(NM(495), i_113518); copyInto(t276282, ({ const Value t276283[] = {i_113518}; call(G.saying_223, undefined, t276283, uint32_t(1)); })); Value{t276282}; }); set(self, NM(2337), t276284, SITE(183720)); t276284; })); Value blind_113783 = ({ const Value t276288 = hid_113588; !truthy(t276288) ? t276288 : Value(less(global(NM(10), SITE(183723)), Value(680.0), 2)); }); Value now4_113784 = listed({TX(5458), element(get(S44_113564, NM(219), SITE(183724)), 0.0), element(get(S44_113564, NM(219), SITE(183725)), 1.0), get(G.C_30, NM(39), SITE(183726)), TX(2901)}); Value main_113785 = listed({listed({TX(5197), ({ const Value t276289[] = {get(t_113514, NM(2595), SITE(183727))}; call(G.litres_90, undefined, t276289, uint32_t(1)); }), ({ const Value t276290 = G.U_21; ({ const Value t276291[] = {TX(5323)}; invoke(t276290, NM(91), SITE(183728), t276291, uint32_t(1)); }); }), (truthy(pour_113557->v) ? TX(12) : ({ const Value t276292 = low9_113582; truthy(t276292) ? t276292 : get(G.C_30, NM(39), SITE(183729)); })), TX(2901)}), listed({TX(5448), get(S44_113564, NM(2626), SITE(183730)), len3_113553, ({ const Value t276293 = low9_113582; truthy(t276293) ? t276293 : get(G.C_30, NM(39), SITE(183731)); }), (long4_113556 ? TX(5449) : TX(2914))})});
(void)({ const Value t276294[] = {x_113515, w_113516, Value((((num(h4_113517) - num(get(f3_113521, NM(434), SITE(183732)))) - prof_113525) - 40.0)), h4_113517, Value(0.35)}; call(G.dusk_102, undefined, t276294, uint32_t(5)); });
if (!truthy(blind_113783)) {
(void)({ const Value t276295[] = {x_113515, t_113514, l_113541, Value(e_113542), Value(((num(h4_113517) - num(get(f3_113521, NM(434), SITE(183733)))) - 10.0)), says_113782, ({ Arr* t276296 = array(3); spread(t276296, main_113785); spread(t276296, (equal(much2_113522, Value(1.0)) ? ({ Arr* t276297 = array(2); spread(t276297, ({ const Value t276298[] = {({ const Value t276299 = get(self, NM(3866), SITE(183734)); invoke(t276299, NM(2443), SITE(183735), nullptr, uint32_t(0)); }), t_113514, ({ const Value t276301 = self; Value t276300 = get(t276301, NM(4259), SITE(183736)); if (!truthy(t276300)) { t276300 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276301, NM(4259), t276300, SITE(183737)); } t276300; }), get(says_113782, NM(112), SITE(183738))}; call(G.ownOf_97, undefined, t276298, uint32_t(4)); })); t276297->push(now4_113784); Value{t276297}; }) : ({ Arr* t276302 = array(3); spread(t276302, (truthy(get(S44_113564, NM(113), SITE(183740))) ? listed({get(S44_113564, NM(113), SITE(183739))}) : Value(array()))); t276302->push(listed({TX(5450), get(S44_113564, NM(502), SITE(183741)), TX(2), get(G.C_30, NM(39), SITE(183742)), TX(5451)})); t276302->push(now4_113784); Value{t276302}; }))); spread(t276296, (truthy(get(G.HUD_71, NM(147), SITE(183745))) ? listed({listed({TX(5450), get(S44_113564, NM(502), SITE(183743)), TX(2), get(G.C_30, NM(39), SITE(183744)), TX(5451)})}) : Value(array()))); Value{t276296}; }), top__113562, Value(over25_113563), get(S44_113564, NM(2681), SITE(183746)), blind_113783}; call(G.footing_99, undefined, t276295, uint32_t(11)); });
}
if (truthy(({ const bool t276303 = !truthy(blind_113783); !t276303 ? Value(t276303) : get(G.HUD_71, NM(147), SITE(183747)); }))) {
(void)({ const Value t276304[] = {x_113515, t_113514, l_113541, Value(e_113542), Value(((num(h4_113517) - num(get(f3_113521, NM(434), SITE(183748)))) + 25.0)), ({ const Value t276306 = self; Value t276305 = get(t276306, NM(4259), SITE(183749)); if (!truthy(t276305)) { t276305 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276306, NM(4259), t276305, SITE(183750)); } t276305; }), ({ Arr* t276307 = array(2); spread(t276307, get(says_113782, NM(112), SITE(183751))); spread(t276307, ({ const Value t276310 = ({ const Value t276308[] = {({ const Value t276309 = get(self, NM(3866), SITE(183752)); invoke(t276309, NM(2443), SITE(183753), nullptr, uint32_t(0)); })}; call(G.suits_87, undefined, t276308, uint32_t(1)); }); ({ const Value t276311[] = {Value(function(w19873, "", 1, {}, 2))}; invoke(t276310, NM(16), SITE(183754), t276311, uint32_t(1)); }); })); Value{t276307}; })}; call(G.second_100, undefined, t276304, uint32_t(7)); });
}
if (truthy(({ const double t276312 = prof_113525; !truthy(t276312) ? Value(t276312) : Value(!truthy(hid_113588)); }))) {
(void)({ const Value t276313 = self; ({ const Value t276314[] = {x_113515, made(SHAPE(2235), {Value(0.0), Value(((num(h4_113517) - num(get(f3_113521, NM(434), SITE(183755)))) - prof_113525)), w_113516, Value(62.0)}), get(self, NM(500), SITE(183756)), made(SHAPE(2767), {get(self, NM(1912), SITE(183757)), get(self, NM(488), SITE(183758)), Value((mph_113520 ? 16.0 : 12.0)), (mph_113520 ? TX(1106) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t276313, NM(4258), SITE(183759), t276314, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t276316 = ({ const Value t276315 = inside13_113544; !truthy(t276315) ? t276315 : much2_113522; }); !truthy(t276316) ? t276316 : Value(!truthy(get(f3_113521, NM(62), SITE(183760)))); }))) {
{
if (!truthy(prof_113525)) {
{
double a2_113789 = (truthy(get(self, NM(1850), SITE(183761))) ? 0.84 : 0.5); double H0_113790 = (equal(much2_113522, Value(1.0)) ? 62.0 : 46.0); Value q2_113791 = ({ const Value t276317 = x_113515; ({ const Value t276318[] = {Value(0.0), Value((num(h4_113517) - H0_113790)), Value(0.0), Value(((num(h4_113517) - H0_113790) + 26.0))}; invoke(t276317, NM(301), SITE(183762), t276318, uint32_t(4)); }); });
(void)({ const Value t276319 = q2_113791; ({ const Value t276320[] = {Value(0.0), TX(5442)}; invoke(t276319, NM(45), SITE(183763), t276320, uint32_t(2)); }); });
(void)({ const Value t276321 = q2_113791; ({ const Value t276322[] = {Value(1.0), glue({TX(21), Value(a2_113789), TX(22)})}; invoke(t276321, NM(45), SITE(183764), t276322, uint32_t(2)); }); });
(void)({ const Value t276323 = q2_113791; set(x_113515, NM(27), t276323, SITE(183765)); t276323; });
(void)({ const Value t276324 = x_113515; ({ const Value t276325[] = {Value(0.0), Value((num(h4_113517) - H0_113790)), w_113516, Value(H0_113790)}; invoke(t276324, NM(46), SITE(183766), t276325, uint32_t(4)); }); });
}
}
Value F0_113787 = get(x_113515, NM(26), SITE(183767)); Value X_113788 = (truthy(({ const Value t276329 = hid_113588; !truthy(t276329) ? t276329 : ({ const Value t276327 = get(get(global(NM(5), SITE(183768)), NM(6), SITE(183769)), NM(18), SITE(183770)); ({ const Value t276328[] = {TX(3015)}; invoke(t276327, NM(2096), SITE(183771), t276328, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t276326[] = {x_113515, t_113514, l_113541, Value((num(h4_113517) - 9.0)), Value(narrow2_113551), Value(1.0)}; call(G.bigSpeed_95, undefined, t276326, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t276330 = F0_113787; set(x_113515, NM(26), t276330, SITE(183772)); t276330; });
if (truthy(hid_113588)) {
return undefined;
}
if (less(much2_113522, Value(1.0), 1)) {
(void)({ const Value t276331[] = {Value((num(h4_113517) - 10.0)), f19871(({ Arr* t276332 = array(2); spread(t276332, element(cabin2_113586, 0.0)); spread(t276332, element(cabin2_113586, 1.0)); Value{t276332}; })), X_113788}; call(lay5_113547, undefined, t276331, uint32_t(3)); });
} else {
{
(void)({ const Value t276333[] = {Value((num(h4_113517) - 24.0)), f19871(({ Arr* t276334 = array(2); t276334->push(oneway_113567); spread(t276334, wordy_113566); Value{t276334}; })), X_113788}; call(lay5_113547, undefined, t276333, uint32_t(3)); });
(void)({ const Value t276335[] = {Value((num(h4_113517) - 6.0)), f19871(element(cabin2_113586, 1.0)), X_113788}; call(lay5_113547, undefined, t276335, uint32_t(3)); });
}
}
if (truthy(prof_113525)) {
(void)({ const Value t276336 = self; ({ const Value t276337[] = {x_113515, made(SHAPE(2235), {Value(0.0), Value((num(h4_113517) - prof_113525)), w_113516, Value(62.0)}), get(self, NM(500), SITE(183773)), made(SHAPE(2770), {get(self, NM(1912), SITE(183774)), get(self, NM(488), SITE(183775)), Value((mph_113520 ? 16.0 : 12.0)), (mph_113520 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t276336, NM(4258), SITE(183776), t276337, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t276338 = hid_113588; !truthy(t276338) ? t276338 : much2_113522; }))) {
return undefined;
}
if (truthy(much2_113522)) {
{
if (equal(much2_113522, Value(2.0))) {
{
if (truthy(({ const Value t276339 = pour_113557->v; truthy(t276339) ? t276339 : dry6_113555; }))) {
{
if (truthy(get(self, NM(1850), SITE(183777)))) {
{
Value q2_113792 = ({ const Value t276340 = x_113515; ({ const Value t276341[] = {Value(0.0), Value(((num(h4_113517) - prof_113525) - 46.0)), Value(0.0), Value(((num(h4_113517) - prof_113525) - 28.0))}; invoke(t276340, NM(301), SITE(183778), t276341, uint32_t(4)); }); });
(void)({ const Value t276342 = q2_113792; ({ const Value t276343[] = {Value(0.0), TX(5442)}; invoke(t276342, NM(45), SITE(183779), t276343, uint32_t(2)); }); });
(void)({ const Value t276344 = q2_113792; ({ const Value t276345[] = {Value(1.0), TX(14760)}; invoke(t276344, NM(45), SITE(183780), t276345, uint32_t(2)); }); });
(void)({ const Value t276346 = q2_113792; set(x_113515, NM(27), t276346, SITE(183781)); t276346; });
(void)({ const Value t276347 = x_113515; ({ const Value t276348[] = {Value(0.0), Value(((num(h4_113517) - prof_113525) - 46.0)), w_113516, Value(18.0)}; invoke(t276347, NM(46), SITE(183782), t276348, uint32_t(4)); }); });
(void)({ const Value t276349 = TX(14760); set(x_113515, NM(27), t276349, SITE(183783)); t276349; });
(void)({ const Value t276350 = x_113515; ({ const Value t276351[] = {Value(0.0), Value(((num(h4_113517) - prof_113525) - 28.0)), w_113516, Value(28.0)}; invoke(t276350, NM(46), SITE(183784), t276351, uint32_t(4)); }); });
}
}
(void)({ const Value t276352 = TX(16); set(x_113515, NM(37), t276352, SITE(183785)); t276352; });
(void)({ const double t276353 = 5.0; set(x_113515, NM(25), Value(t276353), SITE(183786)); t276353; });
if (truthy(pour_113557->v)) {
(void)f19845(l_113541, ((num(h4_113517) - prof_113525) - 12.0), x_113515, fuel2_113558, level2_113560);
}
if (truthy(dry6_113555)) {
{
(void)({ const Value t276355 = ({ const Value t276354 = low9_113582; truthy(t276354) ? t276354 : soft9_113540; }); set(x_113515, NM(27), t276355, SITE(183787)); t276355; });
(void)({ const Value t276356 = TX(9); set(x_113515, NM(31), t276356, SITE(183788)); t276356; });
(void)({ const Value t276357 = x_113515; ({ const Value t276358[] = {range3_113576, Value(e_113542), Value(((num(h4_113517) - prof_113525) - 12.0))}; invoke(t276357, NM(33), SITE(183789), t276358, uint32_t(3)); }); });
(void)({ const Value t276359 = TX(13); set(x_113515, NM(31), t276359, SITE(183790)); t276359; });
}
}
(void)({ const Value t276360 = TX(534); set(x_113515, NM(37), t276360, SITE(183791)); t276360; });
(void)({ const double t276361 = 0.0; set(x_113515, NM(25), Value(t276361), SITE(183792)); t276361; });
}
}
return undefined;
}
}
(void)({ const Value t276362[] = {Value(y_113537), listed({listed({time_113574, TX(5451), Value(1.0)}), listed({limit_113554, TX(14746), (over25_113563 ? get(G.C_30, NM(32), SITE(183793)) : Value(1.0))}), (truthy(pour_113557->v) ? listed({fuel2_113558->v, FUEL0_113559}) : (truthy(trip4_113545) ? listed({trip4_113545, TRIP0_113546, Value(1.0)}) : listed({thirst3_113580, THIRST0_113581}))), listed({range3_113576, RANGE0_113577, low9_113582})})}; call(lay5_113547, undefined, t276362, uint32_t(2)); });
if (truthy(prof_113525)) {
(void)({ const Value t276363 = self; ({ const Value t276364[] = {x_113515, made(SHAPE(2235), {Value(0.0), Value((num(h4_113517) - prof_113525)), w_113516, Value(prof_113525)}), get(self, NM(500), SITE(183794)), made(SHAPE(2770), {get(self, NM(1912), SITE(183795)), get(self, NM(488), SITE(183796)), Value((mph_113520 ? 16.0 : 12.0)), (mph_113520 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t276363, NM(4258), SITE(183797), t276364, uint32_t(4)); }); });
}
return undefined;
}
}
Value l1_113589 = (truthy(({ const Value t276372 = ({ const Value t276371 = get(f3_113521, NM(62), SITE(183801)); !truthy(t276371) ? t276371 : ({ const Value t276369 = get(get(global(NM(5), SITE(183802)), NM(6), SITE(183803)), NM(18), SITE(183804)); ({ const Value t276370[] = {TX(5116)}; invoke(t276369, NM(2096), SITE(183805), t276370, uint32_t(1)); }); }); }); !truthy(t276372) ? t276372 : get(self, NM(1600), SITE(183806)); })) ? Value(Jmin((e_113542 - 104.0), num(({ const Value t276365 = get(self, NM(1600), SITE(183798)); ({ const Value t276366[] = {l_113541, Value((y_113537 - 11.0)), Value(e_113542), Value((y_113537 + 20.0))}; invoke(t276365, NM(735), SITE(183799), t276366, uint32_t(4)); }); })))) : (truthy(({ const Value t276368 = ({ const Value t276367 = two11_113523; !truthy(t276367) ? t276367 : Value(!truthy(get(f3_113521, NM(62), SITE(183800)))); }); !truthy(t276368) ? t276368 : Value(!truthy(inside13_113544)); })) ? add(l_113541, Value((narrow2_113551 ? 72.0 : 80.0))) : l_113541));
if ((less(l1_113589, l_113541, 1) && !truthy(get(f3_113521, NM(62), SITE(183807))))) {
{
Value F0_113793 = get(x_113515, NM(26), SITE(183808));
(void)({ const Value t276373[] = {x_113515, t_113514, l_113541, Value((y_113537 + 14.5)), Value(narrow2_113551)}; call(G.bigSpeed_95, undefined, t276373, uint32_t(5)); });
(void)({ const Value t276374 = F0_113793; set(x_113515, NM(26), t276374, SITE(183809)); t276374; });
}
}
if (truthy(inside13_113544)) {
{
(void)({ const Value t276375 = cabin2_113586; ({ const Value t276376[] = {Value(function(w19874, "", 2, {lay5_113547, Value(y_113537), l1_113589}, 2))}; invoke(t276375, NM(21), SITE(183810), t276376, uint32_t(1)); }); });
if (truthy(prof_113525)) {
(void)({ const Value t276377 = self; ({ const Value t276378[] = {x_113515, made(SHAPE(2235), {Value(0.0), Value((num(h4_113517) - prof_113525)), w_113516, Value(prof_113525)}), get(self, NM(500), SITE(183811)), made(SHAPE(2770), {get(self, NM(1912), SITE(183812)), get(self, NM(488), SITE(183813)), Value((mph_113520 ? 16.0 : 12.0)), (mph_113520 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t276377, NM(4258), SITE(183814), t276378, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t276379[] = {Value(y_113537), listed({listed({time_113574, TX(5451), Value(1.0)}), listed({warm16_113575, TX(14753)}), listed({high4_113578, (mph_113520 ? TX(14754) : TX(14755)), Value(0.0), peak3_113549}), listed({tilt2_113579, TX(14752), Value(0.0), wedge2_113550->v}), listed({limit_113554, TX(14746), (over25_113563 ? get(G.C_30, NM(32), SITE(183815)) : Value(1.0))}), (truthy(trip4_113545) ? listed({trip4_113545, TRIP0_113546, Value(1.0)}) : listed({glue({TX(14756), ({ const Value t276380 = Value(f19830(get(self, NM(2601), SITE(183816)), mph_113520)); ({ const Value t276381[] = {Value(1.0)}; invoke(t276380, NM(437), SITE(183817), t276381, uint32_t(1)); }); }), TX(67), len3_113553}), glue({TX(14757), len3_113553})}))}), l1_113589}; call(lay5_113547, undefined, t276379, uint32_t(3)); });
if (truthy(two11_113523)) {
{
Value q2_113796 = ({ const Value t276382 = get(self, NM(2656), SITE(183818)); truthy(t276382) ? t276382 : Value(object()); }); double fast_113797 = (mph_113520 ? 60.0 : 100.0);
(void)({ const Value t276383[] = {Value((y_113537 + 18.0)), listed({listed({fuel2_113558->v, FUEL0_113559, low9_113582}), listed({thirst3_113580, THIRST0_113581}), listed({(!looseEqual(get(q2_113796, NM(219), SITE(183822)), null) ? glue({TX(14749), Value(fast_113797), TX(67), ({ const Value t276384 = get(q2_113796, NM(219), SITE(183819)); ({ const Value t276385[] = {Value((less(get(q2_113796, NM(219), SITE(183820)), Value(99.9), 0) ? (1.0 + double((m3_113543 > 400.0))) : 0.0))}; invoke(t276384, NM(437), SITE(183821), t276385, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14749), Value(fast_113797), TX(14761), ((m3_113543 > 400.0) ? Value(8.0) : TX(2)), TX(2837)})}), listed({(less(get(q2_113796, NM(13), SITE(183825)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t276386 = G.U_21; ({ const Value t276387[] = {get(q2_113796, NM(13), SITE(183823))}; invoke(t276386, NM(296), SITE(183824), t276387, uint32_t(1)); }); })}) : TX(2)), TX(14759)}), listed({(less(get(t_113514, NM(2626), SITE(183827)), Value(0.0), 1) ? glue({TX(14742), Value(Jround(f19830(Value((num(get(t_113514, NM(2626), SITE(183826))) * 1000.0)), mph_113520))), TX(67), len3_113553}) : TX(2)), glue({TX(14762), len3_113553}), low9_113582})}), l1_113589}; call(lay5_113547, undefined, t276383, uint32_t(3)); });
}
}
if (truthy(prof_113525)) {
(void)({ const Value t276388 = self; ({ const Value t276389[] = {x_113515, made(SHAPE(2235), {Value(0.0), Value((num(h4_113517) - prof_113525)), w_113516, Value(prof_113525)}), get(self, NM(500), SITE(183828)), made(SHAPE(2770), {get(self, NM(1912), SITE(183829)), get(self, NM(488), SITE(183830)), Value((mph_113520 ? 16.0 : 12.0)), (mph_113520 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t276388, NM(4258), SITE(183831), t276389, uint32_t(4)); }); });
}
return undefined;
}
// lay5 168388
Value w19832(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_113541 = c.fn->held_()[0]; const Value x_113515 = c.fn->held_()[1]; const double e_113542 = num(c.fn->held_()[2]); const Value inside13_113544 = c.fn->held_()[3]; Box* wedge2_113550 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_113540 = c.fn->held_()[5]; Box* pour_113557 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113558 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113560 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_113648 = c[0]; Value L5_113649 = c[1]; Value t276440 = c[2]; if (t276440.undef()) t276440 = l_113541; Value l12_113650 = t276440; 

if (less(l12_113650, l_113541, 1)) {
while ((less(lengthOf(L5_113649, SITE(183884)), Value(2.0), 1) && ({ Value t276443 = ({ const Value t276441 = L5_113649; ({ const Value t276442[] = {Value(function(w19834, "", 2, {x_113515}, 2)), Value((-9.0))}; invoke(t276441, NM(132), SITE(183885), t276442, uint32_t(2)); }); }); less(t276443, Value((e_113542 - num(l12_113650))), 1); }))) {
{
Value k_113661 = ({ const Value t276444 = L5_113649; ({ const Value t276445[] = {Value(function(w19835, "", 2, {}, 2))}; invoke(t276444, NM(711), SITE(183886), t276445, uint32_t(1)); }); });
(void)({ const Value t276446 = L5_113649; ({ const Value t276447[] = {(less(k_113661, Value(0.0), 1) ? k_113661 : Value(1.0)), Value(1.0)}; invoke(t276446, NM(526), SITE(183887), t276447, uint32_t(2)); }); });
}
}
}
Value W9_113652 = ({ const Value t276448 = L5_113649; ({ const Value t276449[] = {Value(function(w19836, "", 1, {x_113515}, 2))}; invoke(t276448, NM(16), SITE(183888), t276449, uint32_t(1)); }); }); double free4_113653 = ({ double t276452 = (e_113542 - num(l12_113650)); (t276452 - num(({ const Value t276450 = W9_113652; ({ const Value t276451[] = {Value(function(w19837, "", 2, {}, 2)), Value(0.0)}; invoke(t276450, NM(132), SITE(183889), t276451, uint32_t(2)); }); }))); }); double n3_113654 = (num(lengthOf(L5_113649, SITE(183890))) - 1.0); Value on14_113655 = Value(function(w19838, "on14", 1, {inside13_113544, y2_113648, self}, 2));
Box* X0_113656 = box(l12_113650); Box* done2_113657 = box(l12_113650);
(void)({ const Value t276453 = L5_113649; ({ const Value t276454[] = {Value(function(w19839, "", 2, {Value(reinterpret_cast<uint64_t>(X0_113656), 0), Value(n3_113654), on14_113655, W9_113652, Value(reinterpret_cast<uint64_t>(done2_113657), 0), Value(reinterpret_cast<uint64_t>(wedge2_113550), 0), inside13_113544, y2_113648, soft9_113540, x_113515, Value(e_113542), Value(reinterpret_cast<uint64_t>(pour_113557), 0), Value(reinterpret_cast<uint64_t>(fuel2_113558), 0), Value(reinterpret_cast<uint64_t>(level2_113560), 0), Value(free4_113653), self}, 2))}; invoke(t276453, NM(21), SITE(183891), t276454, uint32_t(1)); }); });
return undefined;
}
// function 168394
Value w19837(const Call& c) { (void)c;     Value a2_113665 = c[0]; Value b_113666 = c[1]; 
return add(a2_113665, b_113666);
}
// bars5 169060
Value w19901(const Call& c) { (void)c;     Value n3_113954 = c[0]; 
return glue({TX(14777), ({ const Value t276947 = ({ const Value t276945 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t276946[] = {Value(function(w19902, "", 1, {n3_113954}, 2))}; invoke(t276945, NM(16), SITE(184257), t276946, uint32_t(1)); }); }); ({ const Value t276948[] = {TX(2)}; invoke(t276947, NM(17), SITE(184258), t276948, uint32_t(1)); }); }), TX(5179)});
}
// put 169277
Value w19941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114027 = c[0]; Value j_114028 = c[1]; 
Value f3_114029 = ({ const Value t277239 = get(self, NM(605), SITE(184542)); ({ const Value t277240[] = {glue({TX(14835), n3_114027, TX(14271)})}; invoke(t277239, NM(2585), SITE(184543), t277240, uint32_t(1)); }); });
if (!truthy(f3_114029)) {
return undefined;
}
Value c2_114030 = ({ const Value t277241 = f3_114029; ({ const Value t277242[] = {TX(19)}; invoke(t277241, NM(2585), SITE(184544), t277242, uint32_t(1)); }); });
(void)({ const Value t277243 = get(j_114028, NM(4), SITE(184545)); set(c2_114030, NM(29), t277243, SITE(184546)); t277243; });
(void)({ const Value t277244 = get(j_114028, NM(140), SITE(184547)); set(c2_114030, NM(42), t277244, SITE(184548)); t277244; });
(void)({ const Value t277247 = ({ const Value t277245 = c2_114030; ({ const Value t277246[] = {TX(20)}; invoke(t277245, NM(43), SITE(184549), t277246, uint32_t(1)); }); }); ({ const Value t277248[] = {({ const Value t277249[] = {get(j_114028, NM(235), SITE(184550)), get(j_114028, NM(4), SITE(184551)), get(j_114028, NM(140), SITE(184552))}; construct(global(NM(232), SITE(184553)), t277249, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t277247, NM(243), SITE(184554), t277248, uint32_t(3)); }); });
(void)({ const Value t277250 = null; set(j_114028, NM(235), t277250, SITE(184555)); t277250; });
(void)({ const Value t277251 = self; ({ const Value t277252[] = {f3_114029, j_114028}; invoke(t277251, NM(204), SITE(184556), t277252, uint32_t(2)); }); });
(void)({ const Value t277253 = get(f3_114029, NM(18), SITE(184557)); ({ const Value t277254[] = {TX(14836)}; invoke(t277253, NM(307), SITE(184558), t277254, uint32_t(1)); }); });
return undefined;
}
// hints 169306
Value w19944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_114042 = ({ const Value t277286 = get(self, NM(171), SITE(184591)); invoke(t277286, NM(969), SITE(184592), nullptr, uint32_t(0)); }); Value s2_114043 = (truthy(p_114042) ? ({ const Value t277287 = listed({get(p_114042, NM(2175), SITE(184593)), get(p_114042, NM(1287), SITE(184594)), get(p_114042, NM(76), SITE(184595))}); invoke(t277287, NM(17), SITE(184596), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_114043, get(self, NM(4276), SITE(184597)))) {
return undefined;
}
(void)({ const Value t277288 = s2_114043; set(self, NM(4276), t277288, SITE(184598)); t277288; });
Value n3_114044 = ({ const Value t277289 = get(self, NM(605), SITE(184599)); ({ const Value t277290[] = {TX(14808)}; invoke(t277289, NM(2585), SITE(184600), t277290, uint32_t(1)); }); }); Value k_114045 = ({ const Value t277291 = get(self, NM(605), SITE(184601)); ({ const Value t277292[] = {TX(14807)}; invoke(t277291, NM(2585), SITE(184602), t277292, uint32_t(1)); }); });
(void)({ Value t277294 = get(n3_114044, NM(105), SITE(184604)); ({ const Value t277293 = (truthy(p_114042) ? get(p_114042, NM(2175), SITE(184603)) : TX(2)); set(t277294, NM(969), t277293, SITE(184605)); t277293; }); });
(void)({ Value t277296 = get(k_114045, NM(105), SITE(184607)); ({ const Value t277295 = (truthy(p_114042) ? get(p_114042, NM(76), SITE(184606)) : TX(2)); set(t277296, NM(969), t277295, SITE(184608)); t277295; }); });
for (Walk t277297(listed({n3_114044, k_114045})); t277297.next();) { Value b_114047 = t277297.now();
(void)({ const Value t277298 = get(b_114047, NM(18), SITE(184609)); ({ const Value t277299[] = {TX(14090), Value(!!truthy(p_114042))}; invoke(t277298, NM(19), SITE(184610), t277299, uint32_t(2)); }); });
}
Value w_114046 = ({ const Value t277300 = p_114042; truthy(t277300) ? t277300 : made(SHAPE(2775), {TX(14838), TX(14839), TX(14840), TX(14841), TX(14842)}); });
(void)({ Value t277304 = ({ const Value t277301 = get(self, NM(605), SITE(184616)); ({ const Value t277302[] = {TX(14849)}; invoke(t277301, NM(2585), SITE(184617), t277302, uint32_t(1)); }); }); ({ const Value t277303 = glue({(truthy(p_114042) ? TX(14843) : TX(14844)), TX(67), get(w_114046, NM(2027), SITE(184611)), TX(14845), get(w_114046, NM(392), SITE(184612)), TX(14846), get(w_114046, NM(145), SITE(184613)), TX(3817), get(w_114046, NM(993), SITE(184614)), TX(14847), get(w_114046, NM(2621), SITE(184615)), TX(14848)}); set(t277304, NM(109), t277303, SITE(184618)); t277303; }); });
return undefined;
}
// Y 169379
double f19948(Value z_114094, double hy2_114071, double high4_114076, double K2_114080) { 
return (hy2_114071 + ((high4_114076 * K2_114080) / num(z_114094)));
}
// ask 172056
Value w20192(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14993), TX(15321), TX(15322)}), listed({TX(1320), TX(15323), TX(15324)})})});
}
// lines 172086
Value w20205(const Call& c) { Globals& G = *now_; (void)c;     Value x_114852 = c[0]; 
return ({ Arr* t279580 = array(7); t279580->push(listed({TX(2651), TX(14983), TX(606)})); t279580->push(listed({TX(2), glue({TX(15361), ({ const Value t279581[] = {G.FOOT4_5682}; call(G.cap2_5684, undefined, t279581, uint32_t(1)); }), TX(2883)})})); t279580->push(listed({TX(2), TX(15362)})); t279580->push(listed({TX(2651), TX(15285), TX(15103)})); t279580->push(listed({TX(2651), TX(15363), TX(15103)})); spread(t279580, (equal(get(get(x_114852, NM(550), SITE(187007)), NM(1593), SITE(187008)), TX(14993)) ? listed({listed({TX(2651), TX(15364), TX(6778)})}) : listed({listed({TX(2651), TX(15365), TX(6778)})}))); t279580->push(listed({TX(2651), TX(15366), TX(6778)})); Value{t279580}; });
}
// tease 172551
Value w20343(const Call& c) { (void)c;      
return TX(15880);
}
// between5 173126
Value w20404(const Call& c) { (void)c;     Value s2_115054 = c[0]; Value a2_115055 = c[1]; Value b_115056 = c[2]; 
return add(a2_115055, Value(({ double t279756 = (num(b_115056) - num(a2_115055)); (t279756 * f5760(s2_115054)); })));
}
// ride5 173232
Value w20418(const Call& c) { Globals& G = *now_; (void)c;     Value i_115094 = c[0]; 
return ({ const Value t279797 = ({ Value t279796 = made(SHAPE(932), {TX(772), TX(766)}); element(t279796, ({ const Value t279795[] = {i_115094}; call(G.kindOf8_5752, undefined, t279795, uint32_t(1)); })); }); truthy(t279797) ? t279797 : TX(2743); });
}
// flat10 173483
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115187 = c[0]; Value e_115188 = c[1]; Value t279962 = c[2]; if (t279962.undef()) t279962 = Value(2.0); Value dist_115189 = t279962; 
return ({ const bool t279967 = (equal(dist_115189, Value(2.0)) && !truthy(({ Value t279964; t279964 = ({ const Value t279965 = get(s2_115187, NM(2211), SITE(187443)); if (t279965.none()) goto L279963; get(t279965, NM(49), SITE(187444)); }); L279963: t279964; }))); !t279967 ? Value(t279967) : ({ const Value t279966[] = {e_115188}; call(G.atHome_5832, undefined, t279966, uint32_t(1)); }); });
}
// ok 174053
Value w20578(const Call& c) { (void)c;      
return Value(true);
}
// ok 174066
Value w20612(const Call& c) { (void)c;     Value s2_115392 = c[0]; 
return ({ const Value t280345 = get(s2_115392, NM(1512), SITE(187722)); ({ const Value t280346[] = {Value(function(w20613, "", 1, {s2_115392}, 2))}; invoke(t280345, NM(73), SITE(187723), t280346, uint32_t(1)); }); });
}
// function 174071
Value w20639(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115408 = c.fn->held_()[0];  Value c2_115409 = c[0]; 
return ({ const Value t280388 = ({ const Value t280385[] = {s2_115408, c2_115409}; call(G.fit2_5907, undefined, t280385, uint32_t(2)); }); !truthy(t280388) ? t280388 : ({ const Value t280386 = get(c2_115409, NM(2146), SITE(187759)); ({ const Value t280387[] = {Value(function(w20640, "", 1, {}, 2))}; invoke(t280386, NM(73), SITE(187760), t280387, uint32_t(1)); }); }); });
}
// stop 174181
Value w20653(const Call& c) { (void)c;     Value why_115423 = c[0]; 
throw Thrown{({ const Value t280403[] = {why_115423}; construct(global(NM(1616), SITE(187775)), t280403, uint32_t(1)); })};
}
// repay 174594
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115604 = c[0]; Value v_115605 = c[1]; 
(void)({ const Value t281090[] = {s2_115604}; call(G.free2_5916, undefined, t281090, uint32_t(1)); });
(void)({ const Value t281091[] = {get(s2_115604, NM(2189), SITE(188239)), TX(16102)}; call(G.need2_5915, undefined, t281091, uint32_t(2)); });
(void)(v_115605 = Value(({ double t281092 = num(v_115605); Jmin(t281092, std::ceil(num(get(get(s2_115604, NM(2189), SITE(188240)), NM(12), SITE(188241))))); })));
(void)({ const Value t281093[] = {s2_115604, v_115605}; call(G.cash_5918, undefined, t281093, uint32_t(2)); });
(void)f5772(s2_115604, Value((-num(v_115605))), TX(3353));
(void)({ const Value t281094 = get(s2_115604, NM(2189), SITE(188242)); const Value t281096 = get(t281094, NM(12), SITE(188243)); const double t281097 = (num(t281096) - num(v_115605)); set(t281094, NM(12), Value(t281097), SITE(188244)); t281097; });
if (less(get(get(s2_115604, NM(2189), SITE(188245)), NM(12), SITE(188246)), Value(0.0), 2)) {
{
(void)({ const Value t281098 = null; set(s2_115604, NM(2189), t281098, SITE(188247)); t281098; });
(void)({ const Value t281099[] = {s2_115604, TX(16103), TX(3061)}; call(G.note_5805, undefined, t281099, uint32_t(3)); });
}
}
return undefined;
}
// scene 174633
Value w20717(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115616 = c[0]; Value id_115617 = c[1]; Value t281146 = c[2]; if (t281146.undef()) t281146 = TX(14010); Value k_115618 = t281146; 
(void)({ const Value t281147[] = {s2_115616}; call(G.free2_5916, undefined, t281147, uint32_t(1)); });
(void)({ const Value t281148[] = {({ const Value t281151 = get(s2_115616, NM(2211), SITE(188287)); !truthy(t281151) ? t281151 : Value(equal(({ const Value t281149 = G.TALE_5997; ({ const Value t281150[] = {s2_115616}; invoke(t281149, NM(2215), SITE(188288), t281150, uint32_t(1)); }); }), id_115617)); }), TX(3295)}; call(G.need2_5915, undefined, t281148, uint32_t(2)); });
Value q2_115619 = get(({ const Value t281152 = G.TALE_5997; ({ const Value t281153[] = {s2_115616, id_115617}; invoke(t281152, NM(2216), SITE(188289), t281153, uint32_t(2)); }); }), NM(774), SITE(188290));
if (truthy(q2_115619)) {
{
Value c2_115620 = ({ const Value t281154 = get(q2_115619, NM(2182), SITE(188291)); ({ const Value t281155[] = {Value(function(w20718, "", 1, {k_115618}, 2))}; invoke(t281154, NM(208), SITE(188292), t281155, uint32_t(1)); }); });
(void)({ const Value t281156[] = {c2_115620, TX(16115)}; call(G.need2_5915, undefined, t281156, uint32_t(2)); });
(void)({ const Value t281157[] = {Value(!truthy(get(c2_115620, NM(442), SITE(188293)))), get(c2_115620, NM(442), SITE(188294))}; call(G.need2_5915, undefined, t281157, uint32_t(2)); });
}
}
(void)({ const Value t281158 = G.TALE_5997; ({ const Value t281159[] = {s2_115616, id_115617, k_115618}; invoke(t281158, NM(2136), SITE(188295), t281159, uint32_t(3)); }); });
return undefined;
}
// function 175015
Value w20771(const Call& c) { (void)c;   const Value s2_115740 = c.fn->held_()[0];  Value v_115741 = c[0]; 
return Value(less(v_115741, Value((1500.0 + (num(get(s2_115740, NM(91), SITE(188719))) * 90.0))), 2));
}
// isThere 175157
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115771 = c[0]; Value q2_115772 = c[1]; Value car3_115773 = c[2]; 
return Value((((!!truthy(get(q2_115772, NM(1576), SITE(188771))) && ({ Value t281723 = ({ Value t281720; t281720 = ({ const Value t281721 = get(get(s2_115771, NM(2157), SITE(188772)), NM(2324), SITE(188773)); if (t281721.none()) goto L281719; get(t281721, NM(4), SITE(188774)); }); L281719: t281720; }); equal(t281723, ({ const Value t281722[] = {s2_115771}; call(G.stamp2_5842, undefined, t281722, uint32_t(1)); })); })) && ({ Value t281724 = get(get(get(s2_115771, NM(2157), SITE(188775)), NM(2324), SITE(188776)), NM(104), SITE(188777)); equal(t281724, get(q2_115772, NM(1576), SITE(188778))); })) && ({ Value t281725 = get(get(get(s2_115771, NM(2157), SITE(188779)), NM(2324), SITE(188780)), NM(1141), SITE(188781)); equal(t281725, get(car3_115773, NM(80), SITE(188782))); })));
}
// function 176258
Value w20895(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116009 = c[0]; 
return ({ const Value t282620[] = {c3_116009}; call(G.winterCar_5967, undefined, t282620, uint32_t(1)); });
}
// function 176264
Value w20901(const Call& c) { (void)c;   const Value s2_116015 = c.fn->held_()[0];  Value k2_116028 = c[0]; 
return element(get(s2_116015, NM(38), SITE(189958)), k2_116028);
}
// settle 176386
Value w20983(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116154 = c[0]; Value res_116155 = c[1]; 
Value s2_116156 = ({ const Value t283292[] = {s0_116154}; call(global(NM(2202), SITE(190400)), undefined, t283292, uint32_t(1)); });
(void)({ const Value t283293 = G.WAY6_5995; ({ const Value t283294[] = {s2_116156, res_116155}; invoke(t283293, NM(2244), SITE(190401), t283294, uint32_t(2)); }); });
return s2_116156;
}
// function 176404
Value w20989(const Call& c) { (void)c;   const Value n3_116171 = c.fn->held_()[0];  Value x_116172 = c[0]; 
return Value(!equal(get(x_116172, NM(126), SITE(190419)), n3_116171));
}
// lifting 177463
Value w21125(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_6042;
}
// state 179278
Value w21419(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_6199;
}
// overall 180037
Value w21512(const Call& c) { (void)c;     Value p_117344 = c[0]; Value s2_117345 = c[1]; 
(void)({ const Value t286495 = p_117344; ({ const Value t286496[] = {Value(0.28), Value(1.06), Value(0.02), TX(1900)}; invoke(t286495, NM(171), SITE(193307), t286496, uint32_t(4)); }); });
Value c2_117346 = (equal(get(s2_117345, NM(880), SITE(193309)), Value(2.0)) ? TX(4218) : (truthy(get(s2_117345, NM(880), SITE(193308))) ? TX(17047) : TX(4142))); Value e_117347 = (equal(get(s2_117345, NM(880), SITE(193311)), Value(2.0)) ? TX(4484) : (truthy(get(s2_117345, NM(880), SITE(193310))) ? TX(1864) : TX(2719)));
(void)({ const Value t286497 = p_117344; ({ const Value t286498[] = {TX(17048), ({ const Value t286499 = p_117344; ({ const Value t286500[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(17049)}), listed({Value(0.4), c2_117346}), listed({Value(1.0), TX(17050)})}; invoke(t286499, NM(127), SITE(193312), t286500, uint32_t(7)); }); })}; invoke(t286497, NM(550), SITE(193313), t286498, uint32_t(2)); }); });
(void)({ const Value t286501 = p_117344; ({ const Value t286502[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_117347, Value(0.01)}; invoke(t286501, NM(117), SITE(193314), t286502, uint32_t(3)); }); });
for (Walk t286503(listed({Value(0.12), Value(0.44)})); t286503.next();) { Value a2_117348 = t286503.now();
(void)({ const Value t286504 = p_117344; ({ const Value t286505[] = {listed({listed({a2_117348, Value(0.94)}), listed({Value((num(a2_117348) - (less(a2_117348, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_117347, Value(0.018)}; invoke(t286504, NM(117), SITE(193315), t286505, uint32_t(3)); }); });
}
if (equal(get(s2_117345, NM(880), SITE(193316)), Value(2.0))) {
(void)({ const Value t286506 = p_117344; ({ const Value t286507[] = {TX(17051), Value(0.19), Value(0.82), Value(0.045), e_117347}; invoke(t286506, NM(174), SITE(193317), t286507, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_117345, NM(880), SITE(193318)))) {
{
(void)({ const Value t286508 = p_117344; ({ const Value t286509[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2643), Value(0.0)}; invoke(t286508, NM(61), SITE(193319), t286509, uint32_t(6)); }); });
(void)({ const Value t286510 = p_117344; ({ const Value t286511[] = {TX(4750), Value(0.365), Value(0.762), Value(0.03), TX(4134)}; invoke(t286510, NM(174), SITE(193320), t286511, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 180496
Value w21552(const Call& c) { (void)c;   const Value c2_117439 = c.fn->held_()[0]; const double u_117440 = num(c.fn->held_()[1]);  Value p_117442 = c[0]; 
return ({ const Value t286740 = p_117442; ({ const Value t286741[] = {Value(0.0), Value(0.0), Value(function(w21553, "", 1, {c2_117439}, 2)), Value((num(get(c2_117439, NM(174), SITE(193503))) * ((u_117440 < 0.7) ? 2.0 : 0.0)))}; invoke(t286740, NM(664), SITE(193504), t286741, uint32_t(4)); }); });
}
// function 180740
Value w21597(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117560 = c[0]; 
const Value t287087 = c2_117560; needObject(t287087); Value P15_117561 = get(t287087, NM(876), SITE(193766)); Value w_117562 = ({ const Value t287088[] = {TX(3154), get(P15_117561, NM(715), SITE(193767))}; construct(G.Way2_6055, t287088, uint32_t(2)); }); double x_117563 = (num(get(P15_117561, NM(133), SITE(193768))) - 0.1); Value tube8_117564 = ({ const Value t287089[] = {get(P15_117561, NM(542), SITE(193769)), TX(4502)}; call(G.has9_6178, undefined, t287089, uint32_t(2)); });
(void)({ const Value t287096 = ({ const Value t287094 = ({ const Value t287092 = ({ const Value t287090 = w_117562; ({ const Value t287091[] = {TX(500), Value(1.4)}; invoke(t287090, NM(1135), SITE(193770), t287091, uint32_t(2)); }); }); ({ const Value t287093[] = {TX(286), Value(0.2)}; invoke(t287092, NM(1135), SITE(193771), t287093, uint32_t(2)); }); }); ({ const Value t287095[] = {Value(x_117563), Value(0.9)}; invoke(t287094, NM(1131), SITE(193772), t287095, uint32_t(2)); }); }); ({ const Value t287097[] = {Value(1.0)}; invoke(t287096, NM(169), SITE(193773), t287097, uint32_t(1)); }); });
Value t0_117565 = get(w_117562, NM(174), SITE(193774));
(void)({ const Value t287106 = ({ const Value t287104 = ({ const Value t287102 = ({ const Value t287100 = ({ const Value t287098 = w_117562; ({ const Value t287099[] = {TX(286), Value(3.0), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.08), Value(0.56)})})})}; invoke(t287098, NM(1135), SITE(193775), t287099, uint32_t(3)); }); }); ({ const Value t287101[] = {TX(500), Value(0.8)}; invoke(t287100, NM(1135), SITE(193776), t287101, uint32_t(2)); }); }); ({ const Value t287103[] = {get(P15_117561, NM(715), SITE(193777)), Value(1.0)}; invoke(t287102, NM(1131), SITE(193778), t287103, uint32_t(2)); }); }); ({ const Value t287105[] = {TX(1261), Value(1.0)}; invoke(t287104, NM(1135), SITE(193779), t287105, uint32_t(2)); }); }); invoke(t287106, NM(101), SITE(193780), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117562, NM(174), SITE(193781)), Value(array()), listed({listed({Value(1.2), TX(742), Value(2.0), Value(0.5)}), listed({add(t0_117565, Value(2.5)), TX(742), Value(2.0), Value(0.5)})}), Value(function(w21598, "at", 1, {w_117562, t0_117565, P15_117561}, 2))});
}
// stream5 182405
Value w21763(const Call& c) { (void)c;     Value x_118014 = c[0]; Value X_118015 = c[1]; Value Y_118016 = c[2]; Value k_118017 = c[3]; Value t_118018 = c[4]; Value high4_118019 = c[5]; 
(void)({ const Value t288195 = TX(225); set(x_118014, NM(325), t288195, SITE(194421)); t288195; });
{ double i_118020 = 0.0;
for (; (i_118020 < 26.0); (i_118020 = (i_118020 + 1.0))) {
{
const Value t288197 = listOf(f418(t_118018, Value(5.0), Value(i_118020), Value(7.0))); Value u_118021 = element(t288197, 0.0); Value r4_118022 = element(t288197, 1.0); double v_118023 = (1.1 + (1.5 * num(({ const Value t288198[] = {Value(1.0)}; call(r4_118022, undefined, t288198, uint32_t(1)); })))); double h4_118024 = (0.1 + (0.5 * num(({ const Value t288199[] = {Value(2.0)}; call(r4_118022, undefined, t288199, uint32_t(1)); })))); double a2_118025 = ((v_118023 * num(u_118021)) * 0.75); double b_118026 = ({ double t288200 = ((h4_118024 * num(u_118021)) * 0.6); (t288200 - (((1.1 * num(u_118021)) * num(u_118021)) * 0.5)); });
if ((b_118026 < (-num(high4_118019)))) {
continue;
}
(void)({ const Value t288201 = glue({TX(348), Value(double(i32((225.0 - (95.0 * num(u_118021)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_118021)))) | i32(0.0))), TX(1), Value((1.0 - num(u_118021))), TX(22)}); set(x_118014, NM(289), t288201, SITE(194422)); t288201; });
(void)({ const double t288202 = Jmax(1.0, (0.009 * num(k_118017))); set(x_118014, NM(290), Value(t288202), SITE(194423)); t288202; });
(void)({ const Value t288203 = x_118014; invoke(t288203, NM(119), SITE(194424), nullptr, uint32_t(0)); });
(void)({ const Value t288204 = x_118014; ({ const Value t288205[] = {add(X_118015, Value((a2_118025 * num(k_118017)))), Value((num(Y_118016) - (b_118026 * num(k_118017))))}; invoke(t288204, NM(326), SITE(194425), t288205, uint32_t(2)); }); });
(void)({ const Value t288206 = x_118014; ({ const Value t288207[] = {add(X_118015, Value(((a2_118025 + (0.09 * v_118023)) * num(k_118017)))), Value((num(Y_118016) - ((b_118026 + ((h4_118024 - (1.8 * num(u_118021))) * 0.05)) * num(k_118017))))}; invoke(t288206, NM(276), SITE(194426), t288207, uint32_t(2)); }); });
(void)({ const Value t288208 = x_118014; invoke(t288208, NM(291), SITE(194427), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// half4 182490
Value w21766(const Call& c) { Globals& G = *now_; (void)c;     Value a2_118037 = c[0]; 
return ((!equal(get(a2_118037, NM(80), SITE(194446)), TX(3019)) || less(get(a2_118037, NM(85), SITE(194447)), Value(12.0), 0)) ? a2_118037 : ({ Obj* t288215 = object(9); copyInto(t288215, a2_118037); t288215->put(NM(85), Value(({ Value t288216 = get(a2_118037, NM(85), SITE(194433)); (num(t288216) - G.HALF9_6287); }))); t288215->put(NM(485), ({ const Value t288217 = get(a2_118037, NM(485), SITE(194434)); ({ const Value t288218[] = {Value(function(w21767, "", 1, {}, 2))}; invoke(t288217, NM(16), SITE(194435), t288218, uint32_t(1)); }); })); t288215->put(NM(1143), ({ const Value t288219 = get(a2_118037, NM(1143), SITE(194436)); ({ const Value t288220[] = {Value(function(w21768, "", 1, {}, 2))}; invoke(t288219, NM(16), SITE(194437), t288220, uint32_t(1)); }); })); t288215->put(NM(2426), ({ const Value t288223 = ({ const Value t288221 = get(a2_118037, NM(2426), SITE(194438)); ({ const Value t288222[] = {Value(function(w21769, "", 1, {}, 2))}; invoke(t288221, NM(70), SITE(194439), t288222, uint32_t(1)); }); }); ({ const Value t288224[] = {Value(function(w21770, "", 1, {}, 2))}; invoke(t288223, NM(16), SITE(194440), t288224, uint32_t(1)); }); })); t288215->put(NM(603), Value(function(w21771, "view", 1, {a2_118037}, 2))); t288215->put(NM(210), ({ const Value t288225 = get(a2_118037, NM(210), SITE(194441)); ({ const Value t288226[] = {Value(function(w21772, "", 1, {}, 2))}; invoke(t288225, NM(16), SITE(194442), t288226, uint32_t(1)); }); })); t288215->put(NM(2424), ({ const Value t288229 = ({ const Value t288227 = get(a2_118037, NM(2424), SITE(194443)); ({ const Value t288228[] = {Value(function(w21773, "", 1, {}, 2))}; invoke(t288227, NM(70), SITE(194444), t288228, uint32_t(1)); }); }); ({ const Value t288230[] = {Value(function(w21774, "", 1, {}, 2))}; invoke(t288229, NM(16), SITE(194445), t288230, uint32_t(1)); }); })); t288215->put(NM(81), Value(function(w21775, "at", 1, {a2_118037}, 2))); Value{t288215}; }));
}
// function 182847
Value w21796(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118086 = c[0]; 
const Value t288274 = c2_118086; needObject(t288274); Value P15_118087 = get(t288274, NM(876), SITE(194467)); double way4_118088 = Jmod(num(get(c2_118086, NM(126), SITE(194468))), 3.0); Value w_118089 = ({ const Value t288275[] = {TX(3158), get(P15_118087, NM(715), SITE(194469))}; construct(G.Way2_6055, t288275, uint32_t(2)); });
(void)({ const Value t288278 = ({ const Value t288276 = w_118089; ({ const Value t288277[] = {Value(1.0)}; invoke(t288276, NM(169), SITE(194470), t288277, uint32_t(1)); }); }); ({ const Value t288279[] = {TX(1442), Value(2.2)}; invoke(t288278, NM(1135), SITE(194471), t288279, uint32_t(2)); }); });
Value t1_118090 = get(w_118089, NM(174), SITE(194472));
(void)({ const Value t288282 = ({ const Value t288280 = w_118089; ({ const Value t288281[] = {Value((-1.0))}; invoke(t288280, NM(169), SITE(194473), t288281, uint32_t(1)); }); }); ({ const Value t288283[] = {TX(1209), Value(1.6)}; invoke(t288282, NM(1135), SITE(194474), t288283, uint32_t(2)); }); });
(void)({ const Value t288284 = w_118089; ({ const Value t288285[] = {TX(925), Value(1.6)}; invoke(t288284, NM(1135), SITE(194475), t288285, uint32_t(2)); }); });
if ((way4_118088 == 0.0)) {
{
(void)({ const Value t288288 = ({ const Value t288286 = w_118089; ({ const Value t288287[] = {Value(1.0)}; invoke(t288286, NM(169), SITE(194476), t288287, uint32_t(1)); }); }); ({ const Value t288289[] = {TX(1442), Value(2.2)}; invoke(t288288, NM(1135), SITE(194477), t288289, uint32_t(2)); }); });
}
} else {
if ((way4_118088 == 1.0)) {
{
(void)({ const Value t288294 = ({ const Value t288292 = ({ const Value t288290 = w_118089; ({ const Value t288291[] = {add(get(P15_118087, NM(61), SITE(194478)), Value(0.52))}; invoke(t288290, NM(1131), SITE(194479), t288291, uint32_t(1)); }); }); ({ const Value t288293[] = {TX(117), Value(3.0)}; invoke(t288292, NM(1135), SITE(194480), t288293, uint32_t(2)); }); }); ({ const Value t288295[] = {get(P15_118087, NM(715), SITE(194481))}; invoke(t288294, NM(1131), SITE(194482), t288295, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t288300 = ({ const Value t288298 = ({ const Value t288296 = w_118089; ({ const Value t288297[] = {Value((num(get(P15_118087, NM(186), SITE(194483))) - 0.4))}; invoke(t288296, NM(1131), SITE(194484), t288297, uint32_t(1)); }); }); ({ const Value t288299[] = {TX(4391), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.3), Value(0.3)})})})}; invoke(t288298, NM(1135), SITE(194485), t288299, uint32_t(3)); }); }); ({ const Value t288301[] = {get(P15_118087, NM(715), SITE(194486))}; invoke(t288300, NM(1131), SITE(194487), t288301, uint32_t(1)); }); });
}
}
}
(void)({ const Value t288304 = ({ const Value t288302 = w_118089; ({ const Value t288303[] = {TX(1261), Value(1.4)}; invoke(t288302, NM(1135), SITE(194488), t288303, uint32_t(2)); }); }); invoke(t288304, NM(101), SITE(194489), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118089, NM(174), SITE(194490)), listed({listed({Value(0.3), TX(3158), TX(4213)}), listed({((way4_118088 == 0.0) ? add(t1_118090, Value(3.6)) : ((way4_118088 == 1.0) ? ({ Value t288306 = add(t1_118090, Value(4.0)); add(t288306, Value((({ Value t288305 = add(get(P15_118087, NM(61), SITE(194491)), Value(0.52)); (num(t288305) - num(get(P15_118087, NM(715), SITE(194492)))); }) / 1.15))); }) : ({ Value t288308 = add(t1_118090, Value(3.4)); add(t288308, Value((({ double t288307 = (num(get(P15_118087, NM(186), SITE(194493))) - 0.4); (t288307 - num(get(P15_118087, NM(715), SITE(194494)))); }) / 1.15))); }))), TX(3158), element(listed({TX(17232), TX(17233), TX(17234)}), way4_118088)})}), Value(array()), Value(function(w21797, "at", 1, {w_118089, Value(way4_118088), t1_118090, P15_118087, c2_118086}, 0))});
}
// function 182892
Value w21810(const Call& c) { (void)c;     Value c2_118124 = c[0]; 
return ({ const Value t288373 = get(get(c2_118124, NM(703), SITE(194544)), NM(1141), SITE(194545)); !truthy(t288373) ? t288373 : Value(less(get(get(c2_118124, NM(703), SITE(194546)), NM(85), SITE(194547)), Value(5.0), 0)); });
}
// function 183188
Value w21907(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183198
Value w21915(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118387 = c[0]; 
return listed({r4_118387, ({ const Value t289024 = get(element(G.OWN9_6253, r4_118387), NM(4412), SITE(195083)); truthy(t289024) ? t289024 : Value(array()); })});
}
// function 183734
Value w21976(const Call& c) { (void)c;   const Value b_118556 = c.fn->held_()[0]; const double m3_118559 = num(c.fn->held_()[1]); Box* e_118560 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_118561 = c[0]; Value i_118562 = c[1]; 
(void)({ const Value t289568 = ({ const Value t289566 = b_118556; ({ const Value t289567[] = {i_118562}; invoke(t289566, NM(4154), SITE(195554), t289567, uint32_t(1)); }); }); ({ const Value t289569[] = {q2_118561}; invoke(t289568, NM(76), SITE(195555), t289569, uint32_t(1)); }); });
{ double n3_118563 = m3_118559;
for (; ({ double t289571 = n3_118563; less(Value(t289571), lengthOf(q2_118561, SITE(195556)), 2); }); (n3_118563 = (n3_118563 + 1.0))) {
{
Value s2_118564 = Value(0.0);
{ double k_118565 = (n3_118563 - m3_118559);
for (; ({ double t289573 = k_118565; (t289573 < n3_118563); }); (k_118565 = (k_118565 + 1.0))) {
(void)(s2_118564 = ({ Value t289574 = s2_118564; add(t289574, element(q2_118561, k_118565)); }));
} }
(void)(e_118560->v = ({ Value t289576 = e_118560->v; add(t289576, Value((({ Value t289575 = s2_118564; (num(t289575) * num(s2_118564)); }) / m3_118559))); }));
}
} }
return undefined;
}
// where 184118
Value w22014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118678 = c[0]; 
return (truthy(({ Value t290136; t290136 = ({ const Value t290137 = get(self, NM(296), SITE(196149)); if (t290137.none()) goto L290135; get(t290137, NM(2410), SITE(196150)); }); L290135: t290136; })) ? Value((1.0 - num(({ const Value t290133 = q2_118678; !t290133.none() ? t290133 : Value(0.5); })))) : ({ const Value t290134 = q2_118678; !t290134.none() ? t290134 : Value(0.5); }));
}
// function 184133
Value w22020(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118683 = c.fn->held_()[0];   
return ({ Value t290195 = get(s2_118683, NM(174), SITE(196193)); add(t290195, get(self, NM(4425), SITE(196194))); });
}
// function 184181
Value w22033(const Call& c) { (void)c;   const Value V5_118701 = c.fn->held_()[0];  Value q2_118709 = c[0]; 
return Value(((less(({ Value t290290 = get(q2_118709, NM(7), SITE(196305)); add(t290290, get(q2_118709, NM(4), SITE(196306))); }), Value(0.0), 1) && ({ Value t290291 = get(q2_118709, NM(7), SITE(196307)); less(t290291, get(V5_118701, NM(4), SITE(196308)), 0); })) && less(({ Value t290292 = get(q2_118709, NM(8), SITE(196309)); add(t290292, get(q2_118709, NM(140), SITE(196310))); }), Value(0.0), 1)));
}
// layer 184310
Value f22055(Value n3_118804, Value a2_118783, Value live3_118793, Value run9_118772, bool marta_118782, Value c2_118794) { 
if (!truthy(get(a2_118783, NM(2216), SITE(196783)))) {
{
for (Keys t290783(live3_118793); t290783.next();) { Value id_118805 = t290783.now();
if ((equal(element(element(live3_118793, id_118805), 0.0), n3_118804) && !truthy(({ const Value t290785 = ({ const Value t290784 = run9_118772; !truthy(t290784) ? t290784 : Value(marta_118782); }); !truthy(t290785) ? t290785 : Value(equal(id_118805, TX(17308))); })))) {
(void)({ const Value t290786 = element(live3_118793, id_118805); const Value t290787 = element(t290786, Value(1.0)); ({ const Value t290788[] = {c2_118794}; call(t290787, t290786, t290788, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// floor8 184766
Value w22150(const Call& c) { Globals& G = *now_; (void)c;     Value p_119055 = c[0]; Value G23_119056 = c[1]; Value m3_119057 = c[2]; Value t291403 = c[3]; if (t291403.undef()) t291403 = Value(1.0); Value u_119058 = t291403; 
if (less(get(m3_119057, NM(2430), SITE(197408)), Value(0.05), 1)) {
{
double r4_119059 = (0.06 + (0.15 * num(get(m3_119057, NM(2430), SITE(197409)))));
(void)({ const Value t291404 = p_119055; ({ const Value t291405[] = {get(G23_119056, NM(2148), SITE(197410)), Value(0.012), Value((r4_119059 * num(u_119058))), Value(((0.02 * num(u_119058)) + 0.004)), TX(17337), Value(0.0)}; invoke(t291404, NM(549), SITE(197411), t291405, uint32_t(6)); }); });
(void)({ const Value t291406 = p_119055; ({ const Value t291407[] = {Value((num(get(G23_119056, NM(2148), SITE(197412))) - (r4_119059 * 0.3))), Value(0.018), Value((r4_119059 * 0.3)), Value(0.005), TX(17338), Value(0.0)}; invoke(t291406, NM(549), SITE(197413), t291407, uint32_t(6)); }); });
if (less(get(m3_119057, NM(2430), SITE(197414)), Value(0.4), 1)) {
(void)({ const Value t291408 = p_119055; ({ const Value t291409[] = {add(get(G23_119056, NM(2148), SITE(197415)), Value((r4_119059 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17339), Value(0.0)}; invoke(t291408, NM(549), SITE(197416), t291409, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_119057, NM(1597), SITE(197417)))) {
{
Value x_119060 = (equal(get(G23_119056, NM(83), SITE(197420)), TX(772)) ? add(get(G23_119056, NM(2148), SITE(197418)), Value(0.1)) : Value((num(get(G23_119056, NM(166), SITE(197419))) - 0.42)));
(void)({ const Value t291410 = p_119055; ({ const Value t291411[] = {x_119060, Value(0.01), Value(0.19), Value(0.02), TX(17340), Value(0.0)}; invoke(t291410, NM(549), SITE(197421), t291411, uint32_t(6)); }); });
(void)({ const Value t291412 = p_119055; ({ const Value t291413[] = {add(x_119060, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17341), Value(0.0)}; invoke(t291412, NM(549), SITE(197422), t291413, uint32_t(6)); }); });
(void)({ const Value t291414 = p_119055; ({ const Value t291415[] = {Value((num(x_119060) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17342), Value(0.0)}; invoke(t291414, NM(549), SITE(197423), t291415, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119057, NM(38), SITE(197424)))) {
{
(void)({ const Value t291416 = p_119055; ({ const Value t291417[] = {get(G23_119056, NM(476), SITE(197425)), Value(0.01), Value(0.06), Value(0.011), TX(17343), Value(0.0)}; invoke(t291416, NM(549), SITE(197426), t291417, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119057, NM(1508), SITE(197427)))) {
for (Walk t291418(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t291418.next();) { const Value t291419 = listOf(t291418.now()); Value a2_119061 = element(t291419, 0.0); Value r4_119062 = element(t291419, 1.0);
(void)({ const Value t291420 = p_119055; ({ const Value t291421[] = {({ const Value t291422[] = {({ Value t291423 = get(get(G23_119056, NM(158), SITE(197428)), NM(7), SITE(197429)); add(t291423, get(get(G23_119056, NM(158), SITE(197430)), NM(61), SITE(197431))); }), Value(({ Value t291424 = get(get(G23_119056, NM(149), SITE(197432)), NM(7), SITE(197433)); (num(t291424) - num(get(get(G23_119056, NM(149), SITE(197434)), NM(61), SITE(197435)))); })), a2_119061}; call(G.mix29_6355, undefined, t291422, uint32_t(3)); }), Value(0.008), r4_119062, Value(0.008), TX(5526), Value(0.0)}; invoke(t291420, NM(549), SITE(197436), t291421, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119057, NM(2055), SITE(197437)))) {
(void)({ const Value t291425 = p_119055; ({ const Value t291426[] = {Value((num(get(({ const Value t291427[] = {G23_119056}; call(G.pipe5_6361, undefined, t291427, uint32_t(1)); }), NM(7), SITE(197438))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17344), Value(0.0)}; invoke(t291425, NM(549), SITE(197439), t291426, uint32_t(6)); }); });
}
return undefined;
}
// leads 184963
Value w22185(const Call& c) { (void)c;     Value who3_119155 = c[0]; Value G23_119156 = c[1]; Value t_119157 = c[2]; Value dx_119158 = c[3]; 
return made(SHAPE(3046), {who3_119155, add(Value((num(get(get(G23_119156, NM(149), SITE(197539)), NM(7), SITE(197540))) - 0.25)), dx_119158), Value(1.0), TX(500), t_119157, Value(1.0), Value(1.0), Value((num(dx_119158) / 0.42)), made(SHAPE(714), {listed({Value(0.4), Value(((-0.12) + (equal(get(G23_119156, NM(83), SITE(197541)), TX(772)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G23_119156, NM(83), SITE(197542)), TX(772)) ? 0.0 : (-0.3))))}), Value((equal(get(G23_119156, NM(83), SITE(197543)), TX(772)) ? 0.12 : 0.6))})});
}
// page2 185155
Value w22208(const Call& c) { (void)c;     Value p_119206 = c[0]; Value x_119207 = c[1]; Value y_119208 = c[2]; Value d_119209 = c[3]; Value u_119210 = c[4]; 
(void)({ const Value t291633 = p_119206; ({ const Value t291634[] = {Value((num(x_119207) - 3.0)), Value((num(y_119208) - 1.3)), Value(6.0), Value(4.0), TX(17376), Value(0.0)}; invoke(t291633, NM(61), SITE(197592), t291634, uint32_t(6)); }); });
(void)({ const Value t291635 = p_119206; ({ const Value t291636[] = {x_119207, y_119208, Value(function(w22209, "", 1, {d_119209, u_119210}, 2)), Value((-0.03))}; invoke(t291635, NM(664), SITE(197593), t291636, uint32_t(4)); }); });
return undefined;
}
// base 185573
Value w22281(const Call& c) { Globals& G = *now_; (void)c;     Value p_119406 = c[0]; Value b_119407 = c[1]; 
Value R6_119408 = ({ const Value t292149[] = {Value(23.0)}; call(G.rng7_6415, undefined, t292149, uint32_t(1)); });
(void)({ const Value t292150[] = {p_119406, b_119407}; call(G.sky_6426, undefined, t292150, uint32_t(2)); });
for (Walk t292151(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17424), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17425), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17426), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17427), Value(1.6)})})); t292151.next();) { const Value t292152 = listOf(t292151.now()); Value a2_119409 = element(t292152, 0.0); Value w_119410 = element(t292152, 1.0); Value h4_119411 = element(t292152, 2.0); Value c2_119412 = element(t292152, 3.0); Value r4_119413 = element(t292152, 4.0);
{
(void)({ const Value t292153 = p_119406; ({ const Value t292154[] = {a2_119409, Value(0.0), w_119410, h4_119411, c2_119412, Value(0.0)}; invoke(t292153, NM(61), SITE(197975), t292154, uint32_t(6)); }); });
(void)({ const Value t292155 = p_119406; ({ const Value t292156[] = {listed({listed({Value((num(a2_119409) - 0.25)), Value((num(h4_119411) - 0.05))}), listed({add(a2_119409, Value((num(w_119410) * 0.5))), add(h4_119411, r4_119413)}), listed({add(add(a2_119409, w_119410), Value(0.25)), Value((num(h4_119411) - 0.05))})}), TX(17428), Value(0.0)}; invoke(t292155, NM(124), SITE(197976), t292156, uint32_t(3)); }); });
(void)({ const Value t292157 = p_119406; ({ const Value t292158[] = {add(a2_119409, Value((num(w_119410) * 0.68))), add(h4_119411, Value((num(r4_119413) * 0.35))), Value(0.34), Value((num(r4_119413) * 0.75)), TX(17429), Value(0.0)}; invoke(t292157, NM(61), SITE(197977), t292158, uint32_t(6)); }); });
for (Walk t292159(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t292159.next();) { const Value t292160 = listOf(t292159.now()); Value u_119414 = element(t292160, 0.0); Value y_119415 = element(t292160, 1.0);
(void)({ const Value t292161 = p_119406; ({ const Value t292162[] = {add(a2_119409, Value((num(w_119410) * num(u_119414)))), Value((num(h4_119411) * 0.32)), Value(0.62), Value((num(y_119415) * 0.8)), TX(17430), Value(0.0)}; invoke(t292161, NM(61), SITE(197978), t292162, uint32_t(6)); }); });
}
}
}
(void)({ const Value t292163 = p_119406; ({ const Value t292164[] = {element(b_119407, 0.0), Value(0.0), Value(({ Value t292165 = element(b_119407, 1.0); (num(t292165) - num(element(b_119407, 0.0))); })), Value(1.0), TX(17431), Value(0.0)}; invoke(t292163, NM(61), SITE(197979), t292164, uint32_t(6)); }); });
{ Value a2_119416 = element(b_119407, 0.0);
for (; ({ Value t292167 = a2_119416; less(t292167, element(b_119407, 1.0), 0); }); (void)(a2_119416 = add(a2_119416, Value(0.2)))) {
{
(void)({ const Value t292168 = p_119406; ({ const Value t292169[] = {a2_119416, Value(({ double t292170 = (1.0 + (0.07 * std::sin((num(a2_119416) * 3.0)))); (t292170 + (0.06 * num(call(R6_119408, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t292171 = listed({TX(17431), TX(17432), TX(17433)}); element(t292171, double(i32((num(call(R6_119408, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t292168, NM(171), SITE(197980), t292169, uint32_t(5)); }); });
}
} }
{ double i_119417 = 0.0;
for (; ({ double t292174 = i_119417; (t292174 < (({ Value t292173 = element(b_119407, 1.0); (num(t292173) - num(element(b_119407, 0.0))); }) * 14.0)); }); (i_119417 = (i_119417 + 1.0))) {
(void)({ const Value t292175 = p_119406; ({ const Value t292176[] = {({ const Value t292177[] = {element(b_119407, 0.0), element(b_119407, 1.0), call(R6_119408, undefined, nullptr, uint32_t(0))}; call(G.mix31_6412, undefined, t292177, uint32_t(3)); }), Value((0.1 + (num(call(R6_119408, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R6_119408, undefined, nullptr, uint32_t(0)))))), (less(call(R6_119408, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17434) : TX(17435)), Value(0.0)}; invoke(t292175, NM(171), SITE(197981), t292176, uint32_t(5)); }); });
} }
(void)({ const Value t292178[] = {p_119406, b_119407, Value(0.12), TX(17436), TX(17437), R6_119408, Value(16.0)}; call(G.wet6_6427, undefined, t292178, uint32_t(7)); });
(void)({ const Value t292179[] = {p_119406, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_6428, undefined, t292179, uint32_t(2)); });
(void)({ const Value t292180[] = {p_119406, Value((-1.55)), Value(0.0), Value(6.2), R6_119408}; call(G.tree5_6429, undefined, t292180, uint32_t(5)); });
if (less(element(b_119407, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t292181[] = {p_119406, Value((-7.9)), Value(0.0), Value(5.0), R6_119408}; call(G.tree5_6429, undefined, t292181, uint32_t(5)); });
}
(void)({ const Value t292182 = p_119406; ({ const Value t292183[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1840), Value(0.09)}; invoke(t292182, NM(570), SITE(197982), t292183, uint32_t(3)); }); });
(void)({ const Value t292184 = p_119406; ({ const Value t292185[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1840), Value(0.06)}; invoke(t292184, NM(570), SITE(197983), t292185, uint32_t(3)); }); });
(void)({ const Value t292186 = p_119406; ({ const Value t292187[] = {TX(17438), TX(17439)}; invoke(t292186, NM(550), SITE(197984), t292187, uint32_t(2)); }); });
for (Walk t292188(listed({Value(0.55), Value(1.05)})); t292188.next();) { Value y_119418 = t292188.now();
(void)({ const Value t292189 = p_119406; ({ const Value t292190[] = {listed({listed({element(b_119407, 0.0), Value((num(y_119418) - 0.15))}), listed({element(b_119407, 1.0), Value((num(y_119418) - 0.15))})}), TX(17440), Value(0.05)}; invoke(t292189, NM(117), SITE(197985), t292190, uint32_t(3)); }); });
}
{ double a2_119419 = std::ceil(num(element(b_119407, 0.0)));
for (; ({ double t292192 = a2_119419; less(Value(t292192), element(b_119407, 1.0), 0); }); (void)(a2_119419 = (a2_119419 + 1.5))) {
(void)({ const Value t292193 = p_119406; ({ const Value t292194[] = {Value(a2_119419), Value((-0.1)), Value(0.1), Value(1.15), TX(17440), Value(1.0)}; invoke(t292193, NM(61), SITE(197986), t292194, uint32_t(6)); }); });
} }
return undefined;
}
// function 188129
Value w22607(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120870 = c[0]; 
(void)({ const Value t295873 = p2_120870; ({ const Value t295874[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t295875 = p2_120870; ({ const Value t295876[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1840)}), listed({Value(0.4), TX(1864)}), listed({Value(1.0), TX(12075)})}; invoke(t295875, NM(127), SITE(200620), t295876, uint32_t(7)); }); }), G.INK21_6539, Value(0.03)}; invoke(t295873, NM(61), SITE(200621), t295874, uint32_t(7)); }); });
(void)({ const Value t295877 = p2_120870; ({ const Value t295878[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(17190), G.INK21_6539, Value(0.01)}; invoke(t295877, NM(61), SITE(200622), t295878, uint32_t(7)); }); });
(void)({ const Value t295879 = p2_120870; ({ const Value t295880[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1900)}; invoke(t295879, NM(61), SITE(200623), t295880, uint32_t(5)); }); });
(void)({ const Value t295881 = p2_120870; ({ const Value t295882[] = {Value(0.15), Value(0.42), Value(0.02), TX(17849), Value(0.0)}; invoke(t295881, NM(171), SITE(200624), t295882, uint32_t(5)); }); });
(void)({ const Value t295883 = p2_120870; ({ const Value t295884[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(12175), Value(0.0)}; invoke(t295883, NM(61), SITE(200625), t295884, uint32_t(6)); }); });
return undefined;
}
// function 188192
Value w22618(const Call& c) { Globals& G = *now_; (void)c;   const double w_120911 = num(c.fn->held_()[0]); const Value k_120909 = c.fn->held_()[1];  Value p2_120921 = c[0]; 
double W9_120922 = (w_120911 / num(k_120909));
{ double i_120923 = 0.0;
for (; (i_120923 < 15.0); (i_120923 = (i_120923 + 1.0))) {
{
double a2_120924 = (0.3 + ((W9_120922 - 0.6) * num(({ const Value t296003[] = {Value(i_120923), Value(2.0)}; call(G.hash_268, undefined, t296003, uint32_t(2)); })))); double l_120925 = (0.25 + (0.7 * num(({ const Value t296004[] = {Value(i_120923), Value(3.0)}; call(G.hash_268, undefined, t296004, uint32_t(2)); }))));
(void)({ const Value t296005 = p2_120921; ({ const Value t296006[] = {listed({listed({Value(a2_120924), Value(0.05)}), listed({Value((a2_120924 + (0.16 * (num(({ const Value t296007[] = {Value(i_120923), Value(4.0)}; call(G.hash_268, undefined, t296007, uint32_t(2)); })) - 0.5)))), Value(l_120925)})}), (truthy(Jmod(i_120923, 2.0)) ? TX(17870) : TX(17871)), Value(0.025)}; invoke(t296005, NM(117), SITE(200680), t296006, uint32_t(3)); }); });
}
} }
(void)({ const Value t296008 = p2_120921; ({ const Value t296009[] = {Value(0.0), Value(0.02), Value(W9_120922), Value(0.02), TX(17872), Value(0.0)}; invoke(t296008, NM(61), SITE(200681), t296009, uint32_t(6)); }); });
return undefined;
}
// back 188407
Value w22641(const Call& c) { Globals& G = *now_; (void)c;     Value p_120991 = c[0]; 
for (Walk t296236(listed({Value(1.35), Value(3.05)})); t296236.next();) { Value a2_120992 = t296236.now();
(void)({ const Value t296237 = p_120991; ({ const Value t296238[] = {a2_120992, Value(0.0), Value(0.09), Value(1.7), TX(4144)}; invoke(t296237, NM(61), SITE(200771), t296238, uint32_t(5)); }); });
}
(void)({ const Value t296239 = p_120991; ({ const Value t296240[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(4042), G.INK21_6539, Value(0.02)}; invoke(t296239, NM(61), SITE(200772), t296240, uint32_t(7)); }); });
(void)({ const Value t296241 = p_120991; ({ const Value t296242[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17914), G.INK21_6539, Value(0.01)}; invoke(t296241, NM(61), SITE(200773), t296242, uint32_t(7)); }); });
for (Walk t296243(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1941), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4533), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17915), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17916), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1941), Value((-0.05))})})); t296243.next();) { const Value t296244 = listOf(t296243.now()); Value a2_120993 = element(t296244, 0.0); Value y_120994 = element(t296244, 1.0); Value w_120995 = element(t296244, 2.0); Value h4_120996 = element(t296244, 3.0); Value c2_120997 = element(t296244, 4.0); Value r4_120998 = element(t296244, 5.0);
(void)({ const Value t296245 = p_120991; ({ const Value t296246[] = {a2_120993, y_120994, Value(function(w22642, "", 1, {w_120995, h4_120996, c2_120997}, 2)), r4_120998}; invoke(t296245, NM(664), SITE(200774), t296246, uint32_t(4)); }); });
}
return undefined;
}
// doomtruth 189215
Value w22781(const Call& c) { (void)c;     Value q2_121348 = c[0]; 
return made(SHAPE(3089), {Value(8.4), Value(8.0), listed({TX(3335), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14493), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4721), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4713), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4713), Value((-4.0)), Value(0.4)})}), Value(function(w22782, "live", 2, {q2_121348}, 2))});
}
// function 189338
Value w22804(const Call& c) { (void)c;     Value q2_121401 = c[0]; 
return element(q2_121401, 1.0);
}
// back 189866
Value w22858(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_121659 = c.fn->held_()[0]; const Value stop2_121658 = c.fn->held_()[1];  Value p_121660 = c[0]; Value w_121661 = c[1]; Value h4_121662 = c[2]; 
(void)({ const Value t297863[] = {p_121660, w_121661, h4_121662, listed({TX(18136), TX(18137)}), made(SHAPE(1422), {TX(18138)})}; call(G.room7_6623, undefined, t297863, uint32_t(5)); });
(void)({ const Value t297864[] = {p_121660, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_121659) ? TX(18139) : TX(18140)), (truthy(morning_121659) ? TX(18141) : TX(17874))}; call(G.window_2_6621, undefined, t297864, uint32_t(7)); });
if (!truthy(morning_121659)) {
{ double i_121663 = 0.0;
for (; (i_121663 < 5.0); (i_121663 = (i_121663 + 1.0))) {
(void)({ const Value t297866 = p_121660; ({ const Value t297867[] = {Value((0.5 + (num(({ const Value t297868[] = {Value(i_121663), Value(1.0)}; call(G.hash_268, undefined, t297868, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t297869[] = {Value(i_121663), Value(2.0)}; call(G.hash_268, undefined, t297869, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4418), Value(0.0)}; invoke(t297866, NM(61), SITE(201514), t297867, uint32_t(6)); }); });
} }
}
(void)({ const Value t297870 = p_121660; ({ const Value t297871[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t297872 = p_121660; ({ const Value t297873[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(18142)}), listed({Value(0.3), TX(18143)}), listed({Value(1.0), TX(18144)})}; invoke(t297872, NM(127), SITE(201515), t297873, uint32_t(7)); }); }), G.INK22_6594, Value(0.05)}; invoke(t297870, NM(61), SITE(201516), t297871, uint32_t(7)); }); });
(void)({ const Value t297874 = p_121660; ({ const Value t297875[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4420), Value(0.0)}; invoke(t297874, NM(61), SITE(201517), t297875, uint32_t(6)); }); });
for (Walk t297876(listed({Value(0.8), Value(1.26)})); t297876.next();) { Value y_121664 = t297876.now();
(void)({ const Value t297877 = p_121660; ({ const Value t297878[] = {Value(3.7), y_121664, Value(0.035), Value(0.26), TX(4470)}; invoke(t297877, NM(61), SITE(201518), t297878, uint32_t(5)); }); });
}
(void)({ const Value t297879 = p_121660; ({ const Value t297880[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(18145), G.INK22_6594, Value(0.003), Value(0.006)}; invoke(t297879, NM(61), SITE(201519), t297880, uint32_t(8)); }); });
{ double i_121665 = 0.0;
for (; (i_121665 < 4.0); (i_121665 = (i_121665 + 1.0))) {
(void)({ const Value t297882 = p_121660; ({ const Value t297883[] = {Value(3.96), Value((1.58 - (i_121665 * 0.065))), ({ Value t297884 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t297884, i_121665); }), Value(0.014), TX(1840), Value(0.0)}; invoke(t297882, NM(61), SITE(201520), t297883, uint32_t(6)); }); });
} }
(void)({ const Value t297885 = p_121660; ({ const Value t297886[] = {Value(4.06), Value(1.645), Value(0.018), TX(796)}; invoke(t297885, NM(171), SITE(201521), t297886, uint32_t(4)); }); });
(void)({ const Value t297887[] = {p_121660, Value(1.25), Value(1.9)}; call(G.table9_6620, undefined, t297887, uint32_t(3)); });
(void)({ const Value t297888 = p_121660; ({ const Value t297889[] = {Value(1.5), Value(0.74), Value(function(w22859, "", 1, {}, 2))}; invoke(t297888, NM(664), SITE(201522), t297889, uint32_t(3)); }); });
(void)({ const Value t297890 = p_121660; ({ const Value t297891[] = {TX(18146), Value(1.71), Value(0.84), Value(0.085), TX(6652)}; invoke(t297890, NM(174), SITE(201523), t297891, uint32_t(5)); }); });
(void)({ const Value t297892 = p_121660; ({ const Value t297893[] = {TX(18147), TX(18148)}; invoke(t297892, NM(550), SITE(201524), t297893, uint32_t(2)); }); });
(void)({ const Value t297894 = p_121660; ({ const Value t297895[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(18149), Value(0.02)}; invoke(t297894, NM(117), SITE(201525), t297895, uint32_t(3)); }); });
(void)({ const Value t297896 = p_121660; ({ const Value t297897[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(18150), G.INK22_6594, Value(0.02)}; invoke(t297896, NM(61), SITE(201526), t297897, uint32_t(7)); }); });
(void)({ const Value t297898 = p_121660; ({ const Value t297899[] = {Value(3.05), Value(1.37), Value(0.062), TX(18042)}; invoke(t297898, NM(171), SITE(201527), t297899, uint32_t(4)); }); });
{ double i_121667 = 0.0;
for (; (i_121667 < 8.0); (i_121667 = (i_121667 + 1.0))) {
(void)({ const Value t297901 = p_121660; ({ const Value t297902[] = {Value((3.05 + (num(({ const Value t297903[] = {Value((i_121667 * 0.7))}; call(G.cos11_6598, undefined, t297903, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t297904[] = {Value((i_121667 * 0.7))}; call(G.sin12_6597, undefined, t297904, uint32_t(1)); })) * 0.04))), Value(0.008), TX(4032), Value(0.0)}; invoke(t297901, NM(171), SITE(201528), t297902, uint32_t(5)); }); });
} }
(void)({ const Value t297905 = p_121660; ({ const Value t297906[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(18151)}; invoke(t297905, NM(61), SITE(201529), t297906, uint32_t(5)); }); });
if (!truthy(stop2_121658)) {
{
(void)({ const Value t297907 = p_121660; ({ const Value t297908[] = {({ const Value t297909 = global(NM(122), SITE(201530)); ({ const Value t297910[] = {made(SHAPE(6), {Value(60.0)}), Value(function(w22860, "", 2, {}, 2))}; invoke(t297909, NM(123), SITE(201531), t297910, uint32_t(2)); }); }), TX(18151), Value(0.012)}; invoke(t297907, NM(117), SITE(201532), t297908, uint32_t(3)); }); });
}
} else {
(void)({ const Value t297911 = p_121660; ({ const Value t297912[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(18151), Value(0.05)}; invoke(t297911, NM(570), SITE(201533), t297912, uint32_t(3)); }); });
}
return undefined;
}
// function 190263
Value w22928(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121831 = c[0]; 
(void)({ const Value t298459 = p3_121831; ({ const Value t298460[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1864), G.INK22_6594, Value(0.01)}; invoke(t298459, NM(61), SITE(201803), t298460, uint32_t(7)); }); });
(void)({ const Value t298461 = p3_121831; ({ const Value t298462[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(18239), Value(0.0)}; invoke(t298461, NM(61), SITE(201804), t298462, uint32_t(6)); }); });
return undefined;
}
// function 190283
Value w22931(const Call& c) { Globals& G = *now_; (void)c;     Value p_121836 = c[0]; Value t_121837 = c[1]; 
double u_121838 = (Jmod(num(t_121837), 9.0) / 1.1);
if ((u_121838 < 1.0)) {
(void)({ const Value t298478[] = {p_121836, made(SHAPE(1201), {Value(6.0), Value(2.0)}), ({ const Value t298479[] = {Value((-3.0)), Value(9.0), Value(u_121838)}; call(G.mix38_6596, undefined, t298479, uint32_t(3)); }), Value(1.0), made(SHAPE(1203), {Value((num(t_121837) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_6553, undefined, t298478, uint32_t(6)); });
}
return undefined;
}
// function 190413
Value w22955(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121882 = c.fn->held_()[0];  Value p2_121883 = c[0]; 
return ({ const Value t298654[] = {p2_121883, made(SHAPE(1035), {(less(a2_121882, Value(1.5), 0) ? TX(4165) : TX(17829))})}; call(G.mug_2453, undefined, t298654, uint32_t(2)); });
}
// salt 190796
Value w23019(const Call& c) { (void)c;      
return made(SHAPE(3180), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(5030), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23020, "back", 3, {}, 2)), Value(function(w23021, "live", 3, {}, 2))});
}
// pier 190817
Value w23023(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1262), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18376), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18377), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w23024, "back", 3, {}, 2)), Value(function(w23025, "live", 3, {}, 2)), Value(function(w23026, "over", 2, {}, 2))});
}
// back 190854
Value w23028(const Call& c) { Globals& G = *now_; (void)c;     Value p_122063 = c[0]; Value w_122064 = c[1]; Value h4_122065 = c[2]; 
(void)({ const Value t299226[] = {p_122063, w_122064, h4_122065, listed({TX(18136), TX(18137)}), made(SHAPE(1422), {TX(18138)})}; call(G.room7_6623, undefined, t299226, uint32_t(5)); });
(void)({ const Value t299227[] = {p_122063, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18385), TX(18386)}; call(G.window_2_6621, undefined, t299227, uint32_t(7)); });
(void)({ const Value t299228 = p_122063; ({ const Value t299229[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t299230 = p_122063; ({ const Value t299231[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(18142)}), listed({Value(0.3), TX(18143)}), listed({Value(1.0), TX(18144)})}; invoke(t299230, NM(127), SITE(202119), t299231, uint32_t(7)); }); }), G.INK22_6594, Value(0.05)}; invoke(t299228, NM(61), SITE(202120), t299229, uint32_t(7)); }); });
(void)({ const Value t299232 = p_122063; ({ const Value t299233[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4420), Value(0.0)}; invoke(t299232, NM(61), SITE(202121), t299233, uint32_t(6)); }); });
(void)({ const Value t299234 = p_122063; ({ const Value t299235[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(18145), G.INK22_6594, Value(0.003), Value(0.006)}; invoke(t299234, NM(61), SITE(202122), t299235, uint32_t(8)); }); });
return undefined;
}
// function 190892
Value w23036(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122084 = c.fn->held_()[0]; const Value dir_122085 = c.fn->held_()[1]; const Value c2_122086 = c.fn->held_()[2];  Value p2_122088 = c[0]; 
return ({ const Value t299299[] = {p2_122088, a2_122084, dir_122085, c2_122086}; call(G.chair2_6619, undefined, t299299, uint32_t(4)); });
}
// at19 191956
Value w23248(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_122763 = c.fn->held_()[0];  Value f3_122765 = c[0]; 
return ({ const Value t300907 = p_122763; ({ const Value t300908[] = {Value(0.0), get(self, NM(368), SITE(203016)), f3_122765}; invoke(t300907, NM(81), SITE(203017), t300908, uint32_t(3)); }); });
}
// function 192261
Value w23288(const Call& c) { (void)c;     const Value t301295 = listOf(c[0]); Value a2_122847 = element(t301295, 0.0); Value b_122848 = element(t301295, 1.0); 
return glue({({ const Value t301296 = a2_122847; ({ const Value t301297[] = {Value(1.0)}; invoke(t301296, NM(437), SITE(203434), t301297, uint32_t(1)); }); }), TX(1), ({ const Value t301298 = b_122848; ({ const Value t301299[] = {Value(1.0)}; invoke(t301298, NM(437), SITE(203435), t301299, uint32_t(1)); }); })});
}
// function 192294
Value w23298(const Call& c) { Globals& G = *now_; (void)c;   const Value l_122870 = c.fn->held_()[0];  Value p_122873 = c[0]; Value k_122874 = c[1]; 
if (truthy(get(p_122873, NM(80), SITE(203497)))) {
(void)({ const Value t301363 = ({ const Value t301362 = ({ const Value t301360[] = {get(p_122873, NM(495), SITE(203498)), ({ const Value t301361[] = {get(get(p_122873, NM(425), SITE(203499)), NM(91), SITE(203500))}; call(G.idOf_384, undefined, t301361, uint32_t(1)); }), null}; call(G.other_387, undefined, t301360, uint32_t(3)); }); truthy(t301362) ? t301362 : element(l_122870, k_122874); }); put(l_122870, k_122874, t301363); t301363; });
}
return undefined;
}
// florida 192587
Value w23351(const Call& c) { Globals& G = *now_; (void)c;     Value p_123115 = c[0]; 
for (Walk t301931(listed({Value((-1.0)), Value(1.0)})); t301931.next();) { Value s2_123116 = t301931.now();
(void)({ const Value t301932 = p_123115; ({ const Value t301933[] = {listed({listed({Value(((-0.2) * num(s2_123116))), Value(0.0)}), listed({Value((0.17 * num(s2_123116))), Value(0.42)})}), TX(1900), Value(0.03)}; invoke(t301932, NM(117), SITE(203906), t301933, uint32_t(3)); }); });
}
(void)({ const Value t301934 = p_123115; ({ const Value t301935[] = {Value((-0.2)), Value(0.2), Value(0.4), Value(0.04), TX(18815), G.INK23_6677, Value(0.006)}; invoke(t301934, NM(61), SITE(203907), t301935, uint32_t(7)); }); });
(void)({ const Value t301936 = p_123115; ({ const Value t301937[] = {Value((-0.22)), Value(0.42), Value(0.1), Value(0.32), TX(18815), G.INK23_6677, Value(0.006)}; invoke(t301936, NM(61), SITE(203908), t301937, uint32_t(7)); }); });
return undefined;
}
// function 192714
Value w23387(const Call& c) { Globals& G = *now_; (void)c;   const Value p_123217 = c.fn->held_()[0]; const double X_123215 = num(c.fn->held_()[1]); const double gap3_123213 = num(c.fn->held_()[2]); const Value t_123218 = c.fn->held_()[3];  Value c2_123227 = c[0]; Value k_123228 = c[1]; 
if (truthy(c2_123227)) {
{
(void)({ const Value t302134[] = {p_123217, c2_123227, Value(({ double t302136 = ((X_123215 - 0.1) - (num(k_123228) * gap3_123213)); (t302136 - (num(({ const Value t302135[] = {c2_123227}; call(G.long3_6551, undefined, t302135, uint32_t(1)); })) / 2.0)); })), Value(1.0), made(SHAPE(3155), {Value(true)}), Value((f23384(add(k_123228, Value(3.0)), t_123218) - 0.06))}; call(G.auto_6553, undefined, t302134, uint32_t(6)); });
(void)({ const Value t302137[] = {p_123217, add(t_123218, Value((num(k_123228) * 0.7))), Value(({ double t302139 = ((X_123215 - 0.15) - (num(k_123228) * gap3_123213)); (t302139 - num(({ const Value t302138[] = {c2_123227}; call(G.long3_6551, undefined, t302138, uint32_t(1)); }))); })), Value(0.24), Value(2.0)}; call(G.steam3_6557, undefined, t302137, uint32_t(5)); });
}
}
return undefined;
}
// function 193123
Value w23464(const Call& c) { Globals& G = *now_; (void)c;     const Value t302580 = listOf(c[0]); Value n3_123413 = element(t302580, 0.0); Value v_123414 = element(t302580, 1.0); 
return glue({TX(18875), ({ const Value t302581[] = {v_123414}; call(G.low8_6746, undefined, t302581, uint32_t(1)); }), TX(5097), n3_123413, TX(18876), Value(Jmax(3.0, Jround(num(v_123414)))), TX(18877)});
}
// leave 193220
Value w23482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t302742 = get(self, NM(4476), SITE(204383)); invoke(t302742, NM(1144), SITE(204384), nullptr, uint32_t(0)); });
return undefined;
}
// tuneOf 194056
Value w23704(const Call& c) { Globals& G = *now_; (void)c;     Value i_123897 = c[0]; 
Value f3_123898 = ({ const Value t304465[] = {element(G.cars5_6760, i_123897)}; call(G.freshTune_6789, undefined, t304465, uint32_t(1)); });
if (truthy(get(G.S43_6782, NM(680), SITE(206202)))) {
return (equal(i_123897, get(G.S43_6782, NM(495), SITE(206204))) ? ({ const Value t304466 = G.runs4_7107; ({ const Value t304467[] = {f3_123898}; invoke(t304466, NM(2358), SITE(206203), t304467, uint32_t(1)); }); }) : f3_123898);
}
Value t_123899 = ({ Obj* t304468 = object(2); copyInto(t304468, f3_123898); copyInto(t304468, (truthy(get(get(G.S43_6782, NM(2547), SITE(206209)), NM(2358), SITE(206210))) ? ({ const Value t304469 = G.store4_5148; ({ const Value t304470[] = {add(TX(14246), i_123897), Value(object())}; invoke(t304469, NM(75), SITE(206205), t304470, uint32_t(2)); }); }) : made(SHAPE(2751), {({ const Value t304476 = ({ Value t304472; t304472 = ({ const Value t304475 = ({ const Value t304473 = G.store4_5148; ({ const Value t304474[] = {add(TX(14246), i_123897), Value(object())}; invoke(t304473, NM(75), SITE(206206), t304474, uint32_t(2)); }); }); if (t304475.none()) goto L304471; get(t304475, NM(710), SITE(206207)); }); L304471: t304472; }); !t304476.none() ? t304476 : get(f3_123898, NM(710), SITE(206208)); })}))); Value{t304468}; });
if (!truthy(get(get(G.S43_6782, NM(2547), SITE(206211)), NM(710), SITE(206212)))) {
(void)({ const Value t304477 = get(f3_123898, NM(710), SITE(206213)); set(t_123899, NM(710), t304477, SITE(206214)); t304477; });
}
return t_123899;
}
// function 194936
Value w23774(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124007 = G.maybe_6857;
(void)call(G.stays_6864, undefined, nullptr, uint32_t(0));
(void)(G.late2_6858 = m3_124007);
return undefined;
}
// function 195922
Value w23931(const Call& c) { (void)c;     Value x_124171 = c[0]; 
return glue({TX(14347), x_124171, TX(2848)});
}
// padPart 196024
Value w23990(const Call& c) { (void)c;     const Value t306233 = listOf(c[0]); Value n3_124264 = element(t306233, 0.0); Value x_124265 = element(t306233, 1.0); Value y_124266 = element(t306233, 2.0); Value i_124267 = c[1]; Value side8_124268 = c[2]; 
Value c2_124269 = add(TX(74), n3_124264); bool r4_124270 = equal(side8_124268, TX(9)); double ly2_124271 = ((-229.0) + ((19.0 + (42.0 * num(i_124267))) * 1.875)); double ex_124272 = (r4_124270 ? 330.0 : 0.0); double bend4_124273 = (r4_124270 ? (312.0 - (num((less(i_124267, Value(3.0), 1) ? Value((7.0 - num(i_124267))) : i_124267)) * 5.0)) : (18.0 + (num((less(i_124267, Value(3.0), 1) ? Value((7.0 - num(i_124267))) : i_124267)) * 5.0)));
return glue({TX(19559), Value(ex_124272), TX(1), Value(ly2_124271), TX(67), Value(bend4_124273), TX(1), Value(ly2_124271), TX(67), x_124265, TX(1), y_124266, TX(19560), x_124265, TX(2985), y_124266, TX(19561)});
}
// function 196213
Value w24058(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_124343 = c.fn->held_()[0];  Value e_124345 = c[0]; 
Value q2_124346 = ({ const Value t306620 = second4_124343; ({ const Value t306621[] = {get(e_124345, NM(2574), SITE(208178))}; invoke(t306620, NM(75), SITE(208179), t306621, uint32_t(1)); }); });
(void)({ const Value t306622 = second4_124343; ({ const Value t306623[] = {get(e_124345, NM(2574), SITE(208180))}; invoke(t306622, NM(115), SITE(208181), t306623, uint32_t(1)); }); });
if ((!truthy(({ Value t306625; t306625 = ({ const Value t306626 = q2_124346; if (t306626.none()) goto L306624; element(t306626, 0.0); }); L306624: t306625; })) || (({ double t306629 = ({ Value t306627 = get(e_124345, NM(2569), SITE(208182)); (num(t306627) - num(element(q2_124346, 1.0))); }); Jhypot(t306629, ({ Value t306628 = get(e_124345, NM(2570), SITE(208183)); (num(t306628) - num(element(q2_124346, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_7089 = false);
(void)({ const Value t306630[] = {Value(function(w24059, "", 0, {q2_124346}, 2)), Value(30.0)}; call(global(NM(223), SITE(208184)), undefined, t306630, uint32_t(2)); });
return undefined;
}
// voices 196821
Value w24136(const Call& c) { Globals& G = *now_; (void)c;     Value room9_124421 = c[0]; 
return ({ const Value t307085 = get(G.S43_6782, NM(2557), SITE(208580)); !truthy(t307085) ? t307085 : ({ const Value t307083 = G.voice2_6320; ({ const Value t307084[] = {get(G.host4_6763, NM(2219), SITE(208581)), room9_124421}; invoke(t307083, NM(818), SITE(208582), t307084, uint32_t(2)); }); }); });
}
// function 197343
Value w24246(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6782, NM(603), SITE(208959)), TX(2385)) ? call(G.nextTab_7095, undefined, nullptr, uint32_t(0)) : call(G.cycWipe_6918, undefined, nullptr, uint32_t(0)));
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f15, "leafwork.js:27 stem2"},
{(const void*)w126, "traffic.js:376 function"},
{(const void*)w216, "bones.js:90 function"},
{(const void*)f239, "carart.js:1338 trace2"},
{(const void*)f304, "carart.js:1513 put7"},
{(const void*)f321, "carart.js:1544 seam"},
{(const void*)f358, "carart.js:1644 lens5"},
{(const void*)f380, "tunnelwall.js:21 put7"},
{(const void*)f570, "germanydom.js:35 narrow"},
{(const void*)f647, "germanyland.js:147 fronts2"}, {(const void*)w647, "germanyland.js:147 fronts2"},
{(const void*)w703, "road.js:136 name"},
{(const void*)w722, "road.js:160 function"},
{(const void*)w723, "road.js:161 function"},
{(const void*)f768, "road.js:48 code"},
{(const void*)w817, "road.js:220 function"},
{(const void*)w866, "roadcars.js:117 carried2"},
{(const void*)f910, "massif.js:22 all6"},
{(const void*)f917, "lampmap.js:10 high"},
{(const void*)w1046, "figure.js:215 pipe"},
{(const void*)f1060, "fauna.js:101 limb2"},
{(const void*)w1115, "wildkin.js:16 on"},
{(const void*)g1368, "stationlocal.js:65 function"}, {(const void*)w1368, "stationlocal.js:65 function"},
{(const void*)g1371, "stationlocal.js:65 function"}, {(const void*)w1371, "stationlocal.js:65 function"},
{(const void*)g1478, "stationlocal.js:130 function"}, {(const void*)w1478, "stationlocal.js:130 function"},
{(const void*)g1521, "stationlocal.js:161 function"}, {(const void*)w1521, "stationlocal.js:161 function"},
{(const void*)g1567, "stationwild.js:22 function"}, {(const void*)w1567, "stationwild.js:22 function"},
{(const void*)w1591, "stationwild.js:33 function"},
{(const void*)g1643, "stationwild.js:56 function"}, {(const void*)w1643, "stationwild.js:56 function"},
{(const void*)w1688, "stationrest.js:16 function"},
{(const void*)w1808, "stationmoonrest.js:41 function"},
{(const void*)f1834, "stationmoon.js:10 moon"},
{(const void*)g1847, "stationmoon.js:17 function"}, {(const void*)w1847, "stationmoon.js:17 function"},
{(const void*)w1867, "stationmoon.js:25 function"},
{(const void*)f1918, "stationway.js:30 at19"},
{(const void*)w1951, "africabeasts.js:102 function"},
{(const void*)w1953, "africabeasts.js:102 function"},
{(const void*)g1977, "cloudpaint.js:58 box11"}, {(const void*)w1977, "cloudpaint.js:58 box11"},
{(const void*)f2042, "drift.js:11 put7"},
{(const void*)f2166, "roadpaint.js:59 ink2"},
{(const void*)w2206, "roadpaint.js:85 function"},
{(const void*)w2218, "roadpaint.js:88 function"},
{(const void*)f2294, "roadview.js:299 litAt"},
{(const void*)f2380, "roadview.js:502 yard3"},
{(const void*)f2411, "roadview.js:566 inner"},
{(const void*)f2458, "roadview.js:635 put7"}, {(const void*)w2458, "roadview.js:635 put7"},
{(const void*)w2551, "roadview.js:829 function"},
{(const void*)w2569, "roadview.js:877 parked"},
{(const void*)f2591, "roadview.js:195 toSun"},
{(const void*)f2610, "roadview.js:213 big4"}, {(const void*)w2610, "roadview.js:213 big4"},
{(const void*)f2743, "alpsvillage.js:34 e"},
{(const void*)f2832, "nevadaview.js:323 sash"},
{(const void*)w2979, "nevadacity.js:160 r"},
{(const void*)f3008, "africalittles.js:102 eyes"},
{(const void*)f3070, "stalls.js:48 stallRow"},
{(const void*)w3121, "asiaview.js:154 function"},
{(const void*)f3134, "asiaview.js:173 r4"},
{(const void*)w3141, "asiaview.js:189 function"},
{(const void*)f3230, "africaplaces.js:35 at19"},
{(const void*)w3264, "africaplaces.js:108 function"},
{(const void*)w3328, "floridaview.js:333 function"},
{(const void*)f3402, "moonlock.js:54 since2"},
{(const void*)f3438, "mooncity.js:31 one11"},
{(const void*)w3496, "mooncity.js:108 function"},
{(const void*)f3509, "mooncity.js:115 r4"},
{(const void*)f3595, "mooncity.js:212 cut3"},
{(const void*)f3668, "moonlockview.js:86 section"},
{(const void*)f3680, "moonlockview.js:99 slab2"},
{(const void*)f3725, "dreamview.js:43 el2"},
{(const void*)f3727, "dreamview.js:51 r4"},
{(const void*)w3762, "dreamview.js:181 function"},
{(const void*)w3810, "japantokyo.js:15 function"},
{(const void*)w3826, "japantokyo.js:62 function"},
{(const void*)w3842, "japantokyo.js:101 function"},
{(const void*)w3864, "japantokyo.js:139 function"},
{(const void*)f3878, "japantokyo.js:164 r4"},
{(const void*)f3953, "japantowns.js:38 behindTown"},
{(const void*)f4108, "bridges.js:43 mid6"},
{(const void*)w4265, "stand.js:13 function"},
{(const void*)w4333, "shuto.js:6 function"},
{(const void*)w4473, "sites.js:325 function"},
{(const void*)f4503, "mend.js:18 over25"},
{(const void*)f4527, "canyon.js:23 edge8"},
{(const void*)w4574, "form3.js:21 function"},
{(const void*)w4577, "form3.js:24 function"},
{(const void*)w4661, "form3.js:125 function"},
{(const void*)w4825, "meet.js:10 lanes"},
{(const void*)f4863, "meet.js:82 at19"},
{(const void*)w4883, "meet.js:111 function"},
{(const void*)f4967, "cliffs.js:13 v"},
{(const void*)f4998, "wetland.js:26 dice6"},
{(const void*)f5072, "solid.js:20 deep4"},
{(const void*)f5153, "solid.js:80 patch6"},
{(const void*)w5184, "solid.js:88 function"},
{(const void*)f5228, "solid.js:141 nt"},
{(const void*)w5423, "ground.js:41 function"},
{(const void*)f5503, "board.js:79 X"},
{(const void*)w5517, "board.js:131 function"},
{(const void*)w5555, "builder.js:28 function"},
{(const void*)w5639, "builder.js:51 function"},
{(const void*)w5689, "story.js:574 function"},
{(const void*)w5749, "careerroad.js:65 page"},
{(const void*)f5773, "career.js:193 prize"}, {(const void*)w5773, "career.js:193 prize"},
{(const void*)f5780, "career.js:258 on14"},
{(const void*)w5806, "career.js:363 function"},
{(const void*)w6041, "shoprudy.js:31 function"},
{(const void*)w6046, "shoprudy.js:31 function"},
{(const void*)w6097, "shopmarta.js:13 function"},
{(const void*)w6121, "shopunder.js:19 function"},
{(const void*)f6227, "shopdrive.js:17 plan7"}, {(const void*)w6227, "shopdrive.js:17 plan7"},
{(const void*)w6229, "shopdrive.js:23 function"},
{(const void*)w6304, "shophome.js:63 function"},
{(const void*)w6359, "shopshed.js:121 view"},
{(const void*)w6366, "shopshed.js:126 shedTruck"},
{(const void*)w6408, "shopshed.js:186 function"},
{(const void*)w6421, "shopshed.js:201 function"},
{(const void*)f6445, "shopshed.js:229 leaves4"}, {(const void*)w6445, "shopshed.js:229 leaves4"},
{(const void*)f6485, "shopshed.js:267 caught"}, {(const void*)w6485, "shopshed.js:267 caught"},
{(const void*)w6533, "shoppaint.js:31 at"},
{(const void*)w6704, "shopdeal.js:100 function"},
{(const void*)w6706, "shopdeal.js:100 function"},
{(const void*)w6712, "shopdeal.js:113 function"},
{(const void*)f6876, "main.js:539 fuelOn"},
{(const void*)f6919, "main.js:811 greetings"},
{(const void*)f7203, "dials2.js:100 Q6"},
{(const void*)w7333, "dials2.js:427 function"},
{(const void*)w7341, "dials2.js:449 live"},
{(const void*)w7452, "dials.js:168 back"},
{(const void*)w7641, "dials.js:549 lit"},
{(const void*)w7664, "dials.js:605 bed3"},
{(const void*)w7721, "clocks.js:184 on"},
{(const void*)w7796, "clocks.js:328 function"},
{(const void*)w7804, "report.js:7 mid"},
{(const void*)w7866, "ready.js:26 rgb2"},
{(const void*)w7890, "roadshape.js:10 shape"},
{(const void*)w7913, "motion.js:35 rnd"},
{(const void*)w7984, "paint.js:100 worn"},
{(const void*)w8002, "loads.js:23 function"},
{(const void*)w8004, "loads.js:24 function"},
{(const void*)w8023, "stands.js:14 roadster"},
{(const void*)w8082, "traffic.js:13 pan"},
{(const void*)w8225, "traffic.js:293 face"},
{(const void*)w8257, "traffic.js:362 first"},
{(const void*)w8326, "traffic.js:484 function"},
{(const void*)w8395, "traffic.js:609 back"},
{(const void*)w8433, "traffic.js:660 back"},
{(const void*)w8530, "v12.js:88 draw"},
{(const void*)w8585, "bones.js:47 function"},
{(const void*)f8640, "carart.js:1429 at19"},
{(const void*)w8797, "young.js:665 draw"},
{(const void*)w8877, "street.js:198 dash"},
{(const void*)f8885, "street.js:277 f3"},
{(const void*)w8924, "icons.js:6 rr"},
{(const void*)w8975, "icons.js:469 front"},
{(const void*)w9038, "cars3.js:275 draw"},
{(const void*)w9083, "cars2.js:203 draw"},
{(const void*)w9147, "hoods.js:25 lid3"},
{(const void*)w9169, "hoods.js:62 draw"},
{(const void*)w9213, "ends.js:6 second2"},
{(const void*)w9319, "icons.js:10 door"},
{(const void*)w9381, "peoples.js:21 mm"},
{(const void*)w9416, "townfolk.js:30 townOf"},
{(const void*)w9477, "townside.js:54 high"},
{(const void*)w9519, "trains.js:7 n"},
{(const void*)w9540, "many.js:26 function"},
{(const void*)w9665, "germanchurches.js:40 function"},
{(const void*)w9667, "germanchurches.js:54 function"},
{(const void*)w9724, "germanydom.js:101 day"},
{(const void*)w9853, "alpsview.js:38 alpchurch"},
{(const void*)w9986, "germanysights.js:69 function"},
{(const void*)w10034, "germanysights.js:151 house7"},
{(const void*)w10167, "germanylittles.js:13 heap"},
{(const void*)w10185, "germanylittles.js:54 hayracks"},
{(const void*)w10242, "europe.js:44 species"},
{(const void*)w10259, "road.js:244 altaz"},
{(const void*)w10306, "roadfine.js:47 trike"},
{(const void*)w10326, "roadcars.js:15 function"},
{(const void*)w10332, "roadcars.js:67 function"},
{(const void*)f10413, "roadfast.js:49 put7"},
{(const void*)w10507, "roadroom.js:13 constructor"},
{(const void*)w10527, "roadroom.js:50 list"},
{(const void*)w10626, "roadpast.js:21 secs"},
{(const void*)w10711, "traffic.js:143 halt"},
{(const void*)w10776, "roadage.js:59 function"},
{(const void*)w10829, "roadage.js:132 drip2"},
{(const void*)w10849, "roadage.js:161 function"},
{(const void*)w10978, "figure.js:117 dustoff"},
{(const void*)w10987, "figure.js:127 gunup"},
{(const void*)w11021, "fauna.js:118 function"},
{(const void*)w11026, "wildkin.js:6 P6"},
{(const void*)w11032, "wildkin.js:25 function"},
{(const void*)w11126, "roadside.js:123 island"},
{(const void*)w11137, "roadyard.js:22 tarmac"},
{(const void*)w11295, "roadstop.js:139 bring"},
{(const void*)g11342, "stationlocal.js:20 function"}, {(const void*)w11342, "stationlocal.js:20 function"},
{(const void*)w11355, "stationlocal.js:36 function"},
{(const void*)w11362, "stationlocal.js:40 group2"},
{(const void*)w11369, "stationrest.js:25 seats2"},
{(const void*)w11428, "stationplays.js:98 function"},
{(const void*)w11452, "stationplays.js:112 function"},
{(const void*)g11499, "stationlife.js:28 go"}, {(const void*)w11499, "stationlife.js:28 go"},
{(const void*)w11626, "stationlife.js:201 block"},
{(const void*)w11858, "shopthings.js:1 tins"},
{(const void*)w11920, "cloudpaint.js:192 st"},
{(const void*)w11964, "clouds.js:172 rise"},
{(const void*)w12054, "wild.js:55 hat"},
{(const void*)f12113, "wild.js:146 side8"},
{(const void*)w12265, "shopthings.js:121 basket"},
{(const void*)w12416, "roadpaint.js:13 mixc_"},
{(const void*)w12582, "alpssights.js:53 fivetowers"},
{(const void*)w12602, "alpssights.js:87 skijump"},
{(const void*)w12654, "alpsvillage.js:67 coaster"},
{(const void*)f12706, "alpsland.js:42 on14"},
{(const void*)w12771, "alpslittles.js:34 vintage"},
{(const void*)w12784, "alpslittles.js:53 carver"},
{(const void*)w12860, "nevadaview.js:28 stick"},
{(const void*)w12896, "nevadaview.js:159 motel"},
{(const void*)w13228, "nevadasights.js:108 skihill"},
{(const void*)w13283, "nevadalittles.js:9 chair"},
{(const void*)w13390, "nevadalittles.js:134 function"},
{(const void*)w13421, "nevadalittles.js:172 ditchkids"},
{(const void*)w13612, "africalittles.js:31 gnus"},
{(const void*)w13899, "africamarket.js:81 loading"},
{(const void*)w13955, "asiaview.js:64 mid3"},
{(const void*)w14040, "asiaview.js:333 function"},
{(const void*)w14053, "asiaview.js:356 spirit"},
{(const void*)w14134, "asiaplaces.js:162 function"},
{(const void*)w14150, "asiaplaces.js:179 rainbow"},
{(const void*)w14352, "africa.js:9 eve"},
{(const void*)w14370, "africa.js:33 dry"},
{(const void*)w14501, "asia.js:31 vn"},
{(const void*)w14541, "floridaview.js:13 cars4"},
{(const void*)w14555, "floridaview.js:28 seaoats"},
{(const void*)w14682, "floridaview.js:258 heron"},
{(const void*)w14823, "floridaplaces.js:209 yellowbridge"},
{(const void*)w14986, "florida.js:80 species"},
{(const void*)w15021, "moonlock.js:28 fresh2"},
{(const void*)w15229, "mooncity.js:65 function"},
{(const void*)w15250, "mooncity.js:127 css"},
{(const void*)w15367, "moonstation.js:16 vine"},
{(const void*)w15388, "moonstation.js:72 function"},
{(const void*)w15428, "dreamview.js:111 function"},
{(const void*)w15490, "japankit.js:10 function"},
{(const void*)w15738, "japanplaces.js:94 tetra"},
{(const void*)w15904, "japanview.js:19 road5"},
{(const void*)w16041, "stamps.js:59 function"},
{(const void*)w16067, "bridges.js:36 function"},
{(const void*)w16090, "gorge.js:28 function"},
{(const void*)w16098, "stand.js:7 hides"},
{(const void*)w16133, "roofs.js:51 coop"},
{(const void*)f16290, "sites.js:76 P15"},
{(const void*)w16296, "sites.js:88 washing"},
{(const void*)w16301, "sites.js:96 cart"},
{(const void*)w16367, "sites.js:189 build"},
{(const void*)w16437, "stop.js:59 over20"},
{(const void*)w16489, "moon.js:23 near"},
{(const void*)f16513, "moon.js:48 g"},
{(const void*)w16535, "moon.js:74 function"},
{(const void*)f16563, "moon.js:92 wr"},
{(const void*)w16565, "moon.js:96 function"},
{(const void*)w16635, "moon.js:152 function"},
{(const void*)w16771, "form3.js:46 curled"},
{(const void*)w16811, "meet.js:1 MID"},
{(const void*)w17001, "scene.js:177 function"},
{(const void*)w17031, "scene.js:204 function"},
{(const void*)f17117, "scene.js:278 g"},
{(const void*)w17179, "scene.js:348 function"},
{(const void*)w17221, "scene.js:394 function"},
{(const void*)w17269, "scene.js:472 footAt"},
{(const void*)w17386, "out.js:29 function"},
{(const void*)w17398, "out.js:43 function"},
{(const void*)w17463, "mirror.js:21 function"},
{(const void*)w17512, "moonview.js:5 sh3"},
{(const void*)w17531, "moonview.js:48 function"},
{(const void*)w17602, "rubber.js:23 left"},
{(const void*)w17612, "others.js:19 keyOf"},
{(const void*)w17775, "view.js:143 eaves_"},
{(const void*)w17802, "view.js:208 farSpot"},
{(const void*)f17837, "cab.js:51 out10"}, {(const void*)w17837, "cab.js:51 out10"},
{(const void*)w17840, "cab.js:61 function"},
{(const void*)w17861, "glass.js:13 clear"},
{(const void*)w17969, "scene.js:250 walk3"},
{(const void*)w17977, "scene.js:250 function"},
{(const void*)w18010, "scene.js:377 function"},
{(const void*)w18030, "scene.js:438 writes"},
{(const void*)w18038, "scene.js:495 towing"},
{(const void*)w18164, "ride.js:53 roof"},
{(const void*)w18294, "garage.js:38 function"},
{(const void*)w18431, "rivals.js:37 softOf"},
{(const void*)w18476, "eveningroad.js:15 want"},
{(const void*)w18618, "crowd.js:264 function"},
{(const void*)w18634, "crowd.js:290 function"},
{(const void*)w18827, "surroundlife.js:199 function"},
{(const void*)w18888, "surround.js:53 function"},
{(const void*)w19004, "surround.js:165 function"},
{(const void*)w19083, "surround.js:286 function"},
{(const void*)w19324, "announcer.js:108 wipe"},
{(const void*)f19379, "stage.js:92 cup4"},
{(const void*)w19383, "stage.js:110 stand"},
{(const void*)w19442, "venue.js:54 heading"},
{(const void*)w19447, "venue.js:54 at"},
{(const void*)w19584, "roaddock.js:13 bayOf"},
{(const void*)w19633, "plume.js:6 rand2"},
{(const void*)w19683, "reins.js:48 cross"},
{(const void*)w19706, "jolt.js:12 constructor"},
{(const void*)w19708, "jolt.js:14 step"},
{(const void*)w19751, "tour.js:66 waits"},
{(const void*)w19770, "tour.js:93 out"},
{(const void*)w19818, "tour.js:236 paint"},
{(const void*)w19832, "tour.js:260 lay5"},
{(const void*)w19837, "tour.js:260 function"},
{(const void*)w19901, "hello.js:19 bars5"},
{(const void*)w19941, "hello.js:55 put"},
{(const void*)w19944, "hello.js:60 hints"},
{(const void*)f19948, "hello.js:73 Y"},
{(const void*)w20192, "story.js:208 ask"},
{(const void*)w20205, "story.js:229 lines"},
{(const void*)w20343, "story.js:445 tease"},
{(const void*)w20404, "career.js:21 between5"},
{(const void*)w20418, "career.js:83 ride5"},
{(const void*)w20470, "career.js:239 flat10"},
{(const void*)w20578, "career.js:488 ok"},
{(const void*)w20612, "career.js:498 ok"},
{(const void*)w20639, "career.js:503 function"},
{(const void*)w20653, "career.js:546 stop"},
{(const void*)w20710, "career.js:592 repay"},
{(const void*)w20717, "career.js:597 scene"},
{(const void*)w20771, "career.js:654 function"},
{(const void*)w20787, "career.js:707 isThere"},
{(const void*)w20895, "career.js:1015 function"},
{(const void*)w20901, "career.js:1017 function"},
{(const void*)w20983, "career.js:1073 settle"},
{(const void*)w20989, "career.js:1074 function"},
{(const void*)w21125, "shopmarta.js:1 lifting"},
{(const void*)w21419, "shophome.js:1 state"},
{(const void*)w21512, "shophome.js:38 overall"},
{(const void*)w21552, "shophome.js:98 function"},
{(const void*)w21597, "shophome.js:138 function"},
{(const void*)w21763, "shopacts.js:127 stream5"},
{(const void*)w21766, "shopacts.js:169 half4"},
{(const void*)w21796, "shoplife.js:21 function"},
{(const void*)w21810, "shoplife.js:23 function"},
{(const void*)w21907, "shoplife.js:57 function"},
{(const void*)w21915, "shoplife.js:61 function"},
{(const void*)w21976, "shopsound.js:41 function"},
{(const void*)w22014, "shop.js:45 where"},
{(const void*)w22020, "shop.js:48 function"},
{(const void*)w22033, "shop.js:57 function"},
{(const void*)f22055, "shop.js:83 layer"},
{(const void*)w22150, "shopdeal.js:19 floor8"},
{(const void*)w22185, "shopdeal.js:81 leads"},
{(const void*)w22208, "shopbig.js:47 page2"},
{(const void*)w22281, "firstplaces.js:30 base"},
{(const void*)w22607, "weekcard.js:49 function"},
{(const void*)w22618, "weekcard.js:58 function"},
{(const void*)w22641, "weekcard.js:94 back"},
{(const void*)w22781, "weekcard.js:185 doomtruth"},
{(const void*)w22804, "weekcard.js:200 function"},
{(const void*)w22858, "storyart.js:52 back"},
{(const void*)w22928, "storyart.js:100 function"},
{(const void*)w22931, "storyart.js:101 function"},
{(const void*)w22955, "storyart.js:116 function"},
{(const void*)w23019, "storyart.js:143 salt"},
{(const void*)w23023, "storyart.js:144 pier"},
{(const void*)w23028, "storyart.js:145 back"},
{(const void*)w23036, "storyart.js:150 function"},
{(const void*)w23248, "storyart.js:268 at19"},
{(const void*)w23288, "roadpages.js:19 function"},
{(const void*)w23298, "roadpages.js:27 function"},
{(const void*)w23351, "roadcards.js:46 florida"},
{(const void*)w23387, "roadcards.js:72 function"},
{(const void*)w23464, "careerview.js:65 function"},
{(const void*)w23482, "careerview.js:79 leave"},
{(const void*)w23704, "main.js:44 tuneOf"},
{(const void*)w23774, "main.js:242 function"},
{(const void*)w23931, "main.js:394 function"},
{(const void*)w23990, "main.js:435 padPart"},
{(const void*)w24058, "main.js:483 function"},
{(const void*)w24136, "main.js:552 voices"},
{(const void*)w24246, "main.js:635 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
