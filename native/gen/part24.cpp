#include "game.hpp"
// round2 11372
Value f84(Value P15_9243, Value s2_9244, Value k_9245) { Globals& G = *now_; if (missing(k_9245)) k_9245 = Value(1.0); 
Value d_9246 = ({ const Value t928[] = {s2_9244}; call(G.shell_450, undefined, t928, uint32_t(1)); }); Value h4_9247 = element(element(s2_9244, (num(lengthOf(s2_9244, SITE(438))) - 1.0)), 1.0); Value y_9248 = element(element(s2_9244, 0.0), 1.0); double w_9249 = num(({ const Value t929 = global(NM(14), SITE(439)); ({ Arr* t930 = array(1); spread(t930, ({ const Value t931 = s2_9244; ({ const Value t932[] = {Value(function(w85, "", 1, {}, 2))}; invoke(t931, NM(16), SITE(440), t932, uint32_t(1)); }); })); const Value t930r = invoke(t929, NM(130), SITE(441), t930->a, uint32_t(t930->n)); keep(t930); t930r; }); }));
(void)({ const Value t933 = P15_9243; ({ const Value t934[] = {d_9246, y_9248, h4_9247, listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.14), G.SH_453, Value(0.27)}), listed({Value(0.4), G.SH_453, Value(0.0)})})}; invoke(t933, NM(127), SITE(442), t934, uint32_t(4)); }); });
(void)({ const Value t935 = P15_9243; ({ const Value t936[] = {d_9246, y_9248, h4_9247, listed({listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.25 + (0.2 * num(k_9245))))})})}; invoke(t935, NM(127), SITE(443), t936, uint32_t(4)); }); });
double a2_9250 = (0.15 + (0.2 * num(k_9245)));
(void)({ const Value t937 = P15_9243; ({ const Value t938[] = {d_9246, Value((-w_9249)), Value(w_9249), listed({listed({Value(0.0), G.SH_453, Value(a2_9250)}), listed({Value(0.05), G.SH_453, Value((a2_9250 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_9245)))), G.SH_453, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_9245)))), G.SH_453, Value(0.0)}), listed({Value(0.95), G.SH_453, Value((a2_9250 * 0.45))}), listed({Value(1.0), G.SH_453, Value(a2_9250)})})}; invoke(t937, NM(131), SITE(444), t938, uint32_t(4)); }); });
return undefined;
}
// function 11388
Value w91(const Call& c) { (void)c;     Value q2_9273 = c[0]; Value e_9274 = c[1]; 
return add(q2_9273, Value(num(element(e_9274, 1.0))));
}
// trace2 23417
Value f239(Value p_10320, Value str_10321, Value ax2_10322, Value voids_10323) { Globals& G = *now_; 
for (Walk t3281(({ const Value t3282 = str_10321; ({ const Value t3283[] = {TX(243)}; invoke(t3282, NM(20), SITE(1632), t3283, uint32_t(1)); }); })); t3281.next();) { Value part3_10324 = t3281.now();
{
Value w_10325 = ({ const Value t3285 = ({ const Value t3284 = part3_10324; invoke(t3284, NM(328), SITE(1633), nullptr, uint32_t(0)); }); ({ const Value t3286[] = {regex(TX(244), "")}; invoke(t3285, NM(20), SITE(1634), t3286, uint32_t(1)); }); });
if (!truthy(element(w_10325, 0.0))) {
continue;
}
if (equal(element(w_10325, 0.0), TX(245))) {
{
{ double i_10332 = 1.0;
for (; ({ double t3288 = i_10332; less(Value(t3288), lengthOf(w_10325, SITE(1635)), 0); }); (i_10332 = (i_10332 + 1.0))) {
{
if (equal(element(w_10325, i_10332), TX(245))) {
continue;
}
const Value t3290 = listOf(({ const Value t3289[] = {element(w_10325, i_10332)}; call(G.num3_687, undefined, t3289, uint32_t(1)); })); Value x_10333 = element(t3290, 0.0); Value y_10334 = element(t3290, 1.0); Value r4_10335 = element(t3290, 2.0);
(void)({ const Value t3291 = p_10320; ({ const Value t3292[] = {add(x_10333, r4_10335), y_10334}; invoke(t3291, NM(326), SITE(1636), t3292, uint32_t(2)); }); });
(void)({ const Value t3293 = p_10320; ({ const Value t3294[] = {x_10333, y_10334, r4_10335, Value(0.0), Value(G.TAU6_678)}; invoke(t3293, NM(275), SITE(1637), t3294, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_10325, 0.0), TX(246))) {
{
{ double i_10336 = 1.0;
for (; ({ double t3296 = i_10336; less(Value(t3296), lengthOf(w_10325, SITE(1638)), 0); }); (i_10336 = (i_10336 + 1.0))) {
{
const Value t3298 = listOf(({ const Value t3297[] = {element(w_10325, i_10336)}; call(G.num3_687, undefined, t3297, uint32_t(1)); })); Value x_10337 = element(t3298, 0.0); Value y_10338 = element(t3298, 1.0); Value W9_10339 = element(t3298, 2.0); Value H7_10340 = element(t3298, 3.0); Value t3299 = element(t3298, 4.0); if (t3299.undef()) t3299 = Value(0.0); Value R6_10341 = t3299; Value t3300 = element(t3298, 5.0); if (t3300.undef()) t3300 = Value(0.0); Value deg_10342 = t3300; double a2_10343 = ((num(deg_10342) * G.TAU6_678) / 360.0); double c2_10344 = std::cos(a2_10343); double d_10345 = std::sin(a2_10343); double q2_10346 = ({ double t3301 = (num(W9_10339) / 2.0); Jmin(Jmin(num(R6_10341), t3301), (num(H7_10340) / 2.0)); });
for (Walk t3302(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t3302.next();) { const Value t3303 = listOf(t3302.now()); Value k_10350 = element(t3303, 0.0); Value sx_10351 = element(t3303, 1.0); Value sy_10352 = element(t3303, 2.0);
{
double u_10353 = (num(sx_10351) * ((num(W9_10339) / 2.0) - q2_10346)); double v_10354 = (num(sy_10352) * ((num(H7_10340) / 2.0) - q2_10346)); const Value t3304 = listOf(f240(u_10353, v_10354, x_10337, c2_10344, d_10345, y_10338)); Value X_10355 = element(t3304, 0.0); Value Y_10356 = element(t3304, 1.0); double b_10357 = (a2_10343 + (({ double t3305 = (num(k_10350) - 1.0); (t3305 * G.TAU6_678); }) / 4.0));
if (!truthy(k_10350)) {
(void)({ const Value t3306 = p_10320; ({ const Value t3307[] = {add(X_10355, Value((q2_10346 * std::cos(b_10357)))), add(Y_10356, Value((q2_10346 * std::sin(b_10357))))}; invoke(t3306, NM(326), SITE(1639), t3307, uint32_t(2)); }); });
}
if (truthy(q2_10346)) {
(void)({ const Value t3308 = p_10320; ({ const Value t3309[] = {X_10355, Y_10356, Value(q2_10346), Value(b_10357), Value((b_10357 + (G.TAU6_678 / 4.0)))}; invoke(t3308, NM(275), SITE(1640), t3309, uint32_t(5)); }); });
} else {
(void)({ const Value t3310 = p_10320; ({ const Value t3311[] = {X_10355, Y_10356}; invoke(t3310, NM(276), SITE(1641), t3311, uint32_t(2)); }); });
}
}
}
(void)({ const Value t3312 = p_10320; invoke(t3312, NM(277), SITE(1642), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_10326 = Value(array()); Box* open11_10327 = box(Value(false));
bool close3_10328 = equal(element(w_10325, (num(lengthOf(w_10325, SITE(1643))) - 1.0)), TX(247));
if (close3_10328) {
(void)({ const Value t3313 = w_10325; invoke(t3313, NM(79), SITE(1644), nullptr, uint32_t(0)); });
}
Value items_10329 = ({ const Value t3314 = w_10325; ({ const Value t3315[] = {Value(function(w241, "", 1, {ax2_10322}, 2))}; invoke(t3314, NM(16), SITE(1645), t3315, uint32_t(1)); }); });
(void)({ const Value t3316 = items_10329; ({ const Value t3317[] = {Value(function(w242, "", 2, {items_10329}, 2))}; invoke(t3316, NM(21), SITE(1646), t3317, uint32_t(1)); }); });
Value go4_10330 = Value(function(w243, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_10327), 0), p_10320}, 2));

if (!truthy(({ const Value t3318 = items_10329; ({ const Value t3319[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3318, NM(73), SITE(1647), t3319, uint32_t(1)); }); }))) {
{
(void)f244(items_10329, Value(close3_10328), go4_10330, p_10320);
if (close3_10328) {
(void)({ const Value t3320 = p_10320; invoke(t3320, NM(277), SITE(1648), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t3321(items_10329); t3321.next();) { Value t_10411 = t3321.now();
if (truthy(get(t_10411, NM(209), SITE(1649)))) {
{
double s2_10412 = std::sqrt(({ double t3324 = ({ Value t3322 = get(t_10411, NM(329), SITE(1650)); (num(t3322) * num(get(t_10411, NM(329), SITE(1651)))); }); (t3324 - Jpow(({ Value t3323 = get(t_10411, NM(60), SITE(1652)); (num(t3323) - num(get(t_10411, NM(330), SITE(1653)))); }), 2.0)); })); double e_10413 = std::sqrt(({ double t3327 = ({ Value t3325 = get(t_10411, NM(329), SITE(1654)); (num(t3325) * num(get(t_10411, NM(329), SITE(1655)))); }); (t3327 - Jpow(({ Value t3326 = get(t_10411, NM(129), SITE(1656)); (num(t3326) - num(get(t_10411, NM(330), SITE(1657)))); }), 2.0)); })); double a0_10414 = std::atan2(({ Value t3328 = get(t_10411, NM(60), SITE(1658)); (num(t3328) - num(get(t_10411, NM(330), SITE(1659)))); }), s2_10412); double a1_10415 = ({ double t3331 = std::atan2(({ Value t3329 = get(t_10411, NM(129), SITE(1660)); (num(t3329) - num(get(t_10411, NM(330), SITE(1661)))); }), (-e_10413)); (t3331 + (({ Value t3330 = get(t_10411, NM(129), SITE(1662)); less(t3330, get(t_10411, NM(330), SITE(1663)), 0); }) ? G.TAU6_678 : 0.0)); });
(void)({ const Value t3332 = run9_10326; ({ const Value t3333[] = {made(SHAPE(30), {add(get(t_10411, NM(331), SITE(1664)), Value(s2_10412)), get(t_10411, NM(60), SITE(1665)), Value(1.0)})}; invoke(t3332, NM(2), SITE(1666), t3333, uint32_t(1)); }); });
(void)f244(run9_10326, undefined, go4_10330, p_10320);
(void)({ const Value t3334 = p_10320; ({ const Value t3335[] = {get(t_10411, NM(331), SITE(1667)), get(t_10411, NM(330), SITE(1668)), get(t_10411, NM(329), SITE(1669)), Value(a0_10414), Value(a1_10415), Value(false)}; invoke(t3334, NM(275), SITE(1670), t3335, uint32_t(6)); }); });
(void)(run9_10326 = listed({made(SHAPE(30), {Value((num(get(t_10411, NM(331), SITE(1671))) - e_10413)), get(t_10411, NM(129), SITE(1672)), Value(1.0)})}));
if (truthy(voids_10323)) {
{
Value j_10416 = ({ const Value t3336 = items_10329; ({ const Value t3337[] = {t_10411}; invoke(t3336, NM(229), SITE(1673), t3337, uint32_t(1)); }); }); Value f3_10417 = ({ const Value t3339 = element(items_10329, (num(j_10416) - 1.0)); truthy(t3339) ? t3339 : ({ const bool t3338 = close3_10328; !t3338 ? Value(t3338) : element(items_10329, (num(lengthOf(items_10329, SITE(1674))) - 1.0)); }); }); Value g_10418 = ({ const Value t3341 = element(items_10329, add(j_10416, Value(1.0))); truthy(t3341) ? t3341 : ({ const bool t3340 = close3_10328; !t3340 ? Value(t3340) : element(items_10329, 0.0); }); });
if (truthy(f249(f3_10417, add(get(t_10411, NM(331), SITE(1675)), Value(s2_10412))))) {
{
(void)({ const Value t3342 = voids_10323; ({ const Value t3343[] = {get(f3_10417, NM(7), SITE(1676)), get(f3_10417, NM(8), SITE(1677))}; invoke(t3342, NM(326), SITE(1678), t3343, uint32_t(2)); }); });
(void)({ const Value t3344 = voids_10323; ({ const Value t3345[] = {add(get(t_10411, NM(331), SITE(1679)), Value(s2_10412)), get(t_10411, NM(60), SITE(1680))}; invoke(t3344, NM(276), SITE(1681), t3345, uint32_t(2)); }); });
}
} else {
(void)({ const Value t3346 = voids_10323; ({ const Value t3347[] = {add(get(t_10411, NM(331), SITE(1682)), Value(s2_10412)), get(t_10411, NM(60), SITE(1683))}; invoke(t3346, NM(326), SITE(1684), t3347, uint32_t(2)); }); });
}
(void)({ const Value t3348 = voids_10323; ({ const Value t3349[] = {get(t_10411, NM(331), SITE(1685)), get(t_10411, NM(330), SITE(1686)), get(t_10411, NM(329), SITE(1687)), Value(a0_10414), Value(a1_10415), Value(false)}; invoke(t3348, NM(275), SITE(1688), t3349, uint32_t(6)); }); });
if (truthy(f249(g_10418, Value((num(get(t_10411, NM(331), SITE(1689))) - e_10413))))) {
(void)({ const Value t3350 = voids_10323; ({ const Value t3351[] = {get(g_10418, NM(7), SITE(1690)), get(g_10418, NM(8), SITE(1691))}; invoke(t3350, NM(276), SITE(1692), t3351, uint32_t(2)); }); });
}
(void)({ const Value t3352 = voids_10323; invoke(t3352, NM(277), SITE(1693), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t3353 = run9_10326; ({ const Value t3354[] = {t_10411}; invoke(t3353, NM(2), SITE(1694), t3354, uint32_t(1)); }); });
}
}
(void)f244(run9_10326, undefined, go4_10330, p_10320);
if (close3_10328) {
(void)({ const Value t3355 = p_10320; invoke(t3355, NM(277), SITE(1695), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// roof2 37326
Value f375(Value P15_11230, Value i_11231, double room9_11232, Value side8_11233) { 
double e_11234 = 47.4; double s2_11235 = (equal(side8_11233, TX(9)) ? 1.0 : (-1.0)); double y_11236 = (e_11234 + 2.6);
if ((room9_11232 < (e_11234 - 1.0))) {
return undefined;
}

(void)({ const Value t5802 = P15_11230; ({ const Value t5803[] = {glue({TX(474), Value((e_11234 - 0.5)), TX(475), Value((e_11234 + 0.4)), TX(476), Value((e_11234 + 0.6)), TX(477), Value((e_11234 + 0.6)), TX(478), Value((e_11234 + 0.6)), TX(479), Value((e_11234 + 0.4)), TX(480), Value((e_11234 - 0.5)), TX(91)}), Value((e_11234 - 1.0)), Value((e_11234 + 34.0)), listed({listed({Value(0.0), TX(119)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t5802, NM(127), SITE(3491), t5803, uint32_t(4)); }); });
for (Walk t5804(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t5804.next();) { const Value t5805 = listOf(t5804.now()); Value a2_11240 = element(t5805, 0.0); Value b_11241 = element(t5805, 1.0);
{
Value v_11242 = f376(a2_11240, b_11241, s2_11235, y_11236);
(void)({ const Value t5806 = P15_11230; ({ const Value t5807[] = {v_11242, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t5806, NM(116), SITE(3492), t5807, uint32_t(2)); }); });
(void)({ const Value t5808 = P15_11230; ({ const Value t5809[] = {v_11242, Value(y_11236), Value((y_11236 + 14.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t5808, NM(127), SITE(3493), t5809, uint32_t(4)); }); });
(void)({ const Value t5810 = P15_11230; ({ const Value t5811[] = {v_11242, Value(0.5), TX(70), Value(0.75)}; invoke(t5810, NM(117), SITE(3494), t5811, uint32_t(4)); }); });
(void)({ const Value t5812 = P15_11230; ({ const Value t5813[] = {glue({TX(89), Value(((num(a2_11240) - 3.0) * s2_11235)), TX(1), Value((y_11236 + 1.5)), TX(69), Value((num(add(b_11241, Value(3.0))) * s2_11235)), TX(1), Value((y_11236 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t5812, NM(117), SITE(3495), t5813, uint32_t(4)); }); });
(void)({ const Value t5814 = P15_11230; ({ const Value t5815[] = {glue({TX(89), Value(((num(a2_11240) - 6.0) * s2_11235)), TX(1), Value((y_11236 + 13.4)), TX(69), Value((num(add(b_11241, Value(6.0))) * s2_11235)), TX(1), Value((y_11236 + 13.4))}), Value(0.9), TX(70), Value(0.6)}; invoke(t5814, NM(117), SITE(3496), t5815, uint32_t(4)); }); });
}
}
return undefined;
}
// box 39646
Value w484(const Call& c) { (void)c;   Box* P15_11900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11911 = c[0]; Value b_11912 = c[1]; Value w_11913 = c[2]; Value h4_11914 = c[3]; Value q2_11915 = c[4]; Value t6743 = c[5]; if (t6743.undef()) t6743 = Value(true); Value s2_11916 = t6743; 
(void)({ const Value t6744 = P15_11900->v; ({ const Value t6745[] = {listed({listed({a2_11911, b_11912}), listed({add(a2_11911, w_11913), b_11912}), listed({add(a2_11911, w_11913), add(b_11912, h4_11914)}), listed({a2_11911, add(b_11912, h4_11914)})}), q2_11915, s2_11916}; invoke(t6744, NM(562), SITE(4223), t6745, uint32_t(3)); }); });
return undefined;
}
// panes 39722
Value w495(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11887 = num(c.fn->held_()[0]); const Value X_11893 = c.fn->held_()[1]; const Value dir_11888 = c.fn->held_()[2]; const Value Y_11894 = c.fn->held_()[3]; const Value c2_11882 = c.fn->held_()[4]; const Value css12_11883 = c.fn->held_()[5]; const Value mixc18_11884 = c.fn->held_()[6]; const Value L5_11885 = c.fn->held_()[7]; const Value col_11898 = c.fn->held_()[8]; const Value x_11889 = c.fn->held_()[9]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_11890 = num(c.fn->held_()[11]); const Value mat5_11892 = c.fn->held_()[12];  Value a2_11977 = c[0]; Value b_11978 = c[1]; Value nx_11979 = c[2]; Value ny_11980 = c[3]; Value dx_11981 = c[4]; Value dy_11982 = c[5]; Value w_11983 = c[6]; Value h4_11984 = c[7]; Value t6836 = c[8]; if (t6836.undef()) t6836 = Value(1.0); Value seed2_11985 = t6836; Value t6837 = c[9]; if (t6837.undef()) t6837 = Value(object()); Value q2_11986 = t6837; 
if (((m3_11887 * num(w_11983)) < 0.34)) {
return undefined;
}
bool big4_11987 = ((num(nx_11979) * num(ny_11980)) > 14.0); double G22_11988 = (big4_11987 ? 7.0 : (num(nx_11979) * num(ny_11980))); double W9_11989 = Jmax(0.9, (num(w_11983) * m3_11887)); double H7_11990 = Jmax(0.9, (num(h4_11984) * m3_11887)); Value at19_11991 = Value(array());
{ double e_11992 = 0.0;
for (; ({ double t6839 = e_11992; (t6839 < (num(nx_11979) * num(ny_11980))); }); (e_11992 = (e_11992 + 1.0))) {
if ((!truthy(get(q2_11986, NM(87), SITE(4264))) || ({ Value t6841 = ({ const Value t6840[] = {seed2_11985, Value(500.0), Value(e_11992)}; call(G.hash_268, undefined, t6840, uint32_t(3)); }); less(t6841, get(q2_11986, NM(87), SITE(4265)), 0); }))) {
(void)({ const Value t6842 = at19_11991; ({ const Value t6843[] = {listed({f478(({ Value t6844 = add(a2_11977, Value((Jmod(e_11992, num(nx_11979)) * num(dx_11981)))); add(t6844, (less(dir_11888, Value(0.0), 0) ? w_11983 : Value(0.0))); }), x_11889, ox_11899, m3_11887, dir_11888), Value(f479(add(add(b_11978, Value((double(i32((e_11992 / num(nx_11979))) | i32(0.0)) * num(dy_11982)))), h4_11984), y_11890, m3_11887)), Value((big4_11987 ? double(i32((num(({ const Value t6845[] = {seed2_11985, Value(501.0), Value(e_11992)}; call(G.hash_268, undefined, t6845, uint32_t(3)); })) * G22_11988)) | i32(0.0)) : e_11992))})}; invoke(t6842, NM(2), SITE(4266), t6843, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at19_11991, SITE(4267)))) {
return undefined;
}
(void)({ const Value t6846 = c2_11882; invoke(t6846, NM(119), SITE(4268), nullptr, uint32_t(0)); });
for (Walk t6847(at19_11991); t6847.next();) { const Value t6848 = listOf(t6847.now()); Value u_11993 = element(t6848, 0.0); Value v_11994 = element(t6848, 1.0);
(void)({ const Value t6849 = c2_11882; ({ const Value t6850[] = {u_11993, v_11994, Value(W9_11989), Value(H7_11990)}; invoke(t6849, NM(120), SITE(4269), t6850, uint32_t(4)); }); });
}
(void)({ const Value t6856 = ({ const Value t6851[] = {({ const Value t6852[] = {({ const Value t6853 = L5_11885; ({ const Value t6854[] = {({ const Value t6855 = get(q2_11986, NM(228), SITE(4270)); truthy(t6855) ? t6855 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t6853, NM(193), SITE(4271), t6854, uint32_t(1)); }); }), get(L5_11885, NM(104), SITE(4272)), Value(0.3)}; call(mixc18_11884, undefined, t6852, uint32_t(3)); })}; call(css12_11883, undefined, t6851, uint32_t(1)); }); set(c2_11882, NM(27), t6856, SITE(4273)); t6856; });
(void)({ const Value t6857 = c2_11882; invoke(t6857, NM(204), SITE(4274), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6858 = get(q2_11986, NM(386), SITE(4275)); !truthy(t6858) ? t6858 : Value(((m3_11887 * num(w_11983)) > 5.0)); }))) {
{
(void)({ const Value t6859 = f480(get(q2_11986, NM(386), SITE(4276)), mat5_11892); set(c2_11882, NM(289), t6859, SITE(4277)); t6859; });
(void)({ const double t6860 = Jmax(0.7, (0.09 * m3_11887)); set(c2_11882, NM(290), Value(t6860), SITE(4278)); t6860; });
(void)({ const Value t6861 = c2_11882; invoke(t6861, NM(291), SITE(4279), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_11885, NM(65), SITE(4280)), Value(0.01), 0)) {
return undefined;
}
{ double g_11995 = 0.0;
for (; (g_11995 < G22_11988); (g_11995 = (g_11995 + 1.0))) {
{
Value on14_11996 = (truthy(get(q2_11986, NM(292), SITE(4283))) ? ({ const Value t6863 = L5_11885; ({ const Value t6864[] = {({ const Value t6865[] = {seed2_11985, Value(502.0)}; call(G.hash_268, undefined, t6865, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t6863, NM(220), SITE(4281), t6864, uint32_t(4)); }); }) : ({ const Value t6866 = L5_11885; ({ const Value t6867[] = {({ const Value t6868[] = {seed2_11985, Value(503.0), Value(g_11995)}; call(G.hash_268, undefined, t6868, uint32_t(3)); }), ({ const Value t6869[] = {seed2_11985, Value(504.0), Value(g_11995)}; call(G.hash_268, undefined, t6869, uint32_t(3)); })}; invoke(t6866, NM(154), SITE(4282), t6867, uint32_t(2)); }); }));
if (less(on14_11996, Value(0.02), 0)) {
continue;
}
(void)({ const Value t6870 = c2_11882; invoke(t6870, NM(119), SITE(4284), nullptr, uint32_t(0)); });
for (Walk t6871(at19_11991); t6871.next();) { const Value t6872 = listOf(t6871.now()); Value u_11997 = element(t6872, 0.0); Value v_11998 = element(t6872, 1.0); Value e_11999 = element(t6872, 2.0);
if (equal(e_11999, Value(g_11995))) {
(void)({ const Value t6873 = c2_11882; ({ const Value t6874[] = {u_11997, v_11998, Value(W9_11989), Value(H7_11990)}; invoke(t6873, NM(120), SITE(4285), t6874, uint32_t(4)); }); });
}
}
(void)({ const Value t6878 = ({ const Value t6875[] = {({ const Value t6876 = get(q2_11986, NM(189), SITE(4286)); truthy(t6876) ? t6876 : G.WARM4_1157; }), Value((num(({ const Value t6877 = get(q2_11986, NM(265), SITE(4287)); truthy(t6877) ? t6877 : Value(0.9); })) * num(on14_11996)))}; call(css12_11883, undefined, t6875, uint32_t(2)); }); set(c2_11882, NM(27), t6878, SITE(4288)); t6878; });
(void)({ const Value t6879 = c2_11882; invoke(t6879, NM(204), SITE(4289), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// order3 48548
Value f742(double b_13857, Box* JOURNEYS_13434, Box* seed2_13430) { Globals& G = *now_; 
Value l_13858 = ({ const Value t10719 = JOURNEYS_13434->v; ({ const Value t10720[] = {Value(function(w743, "", 2, {}, 2))}; invoke(t10719, NM(16), SITE(6690), t10720, uint32_t(1)); }); });
{ double i_13861 = (num(lengthOf(l_13858, SITE(6691))) - 1.0);
for (; (i_13861 > 0.0); (i_13861 = (i_13861 - 1.0))) {
{
double k_13862 = std::floor(({ Value t10723 = ({ const Value t10722[] = {seed2_13430->v, Value(11.0), Value(b_13857), Value(i_13861)}; call(G.hash_268, undefined, t10722, uint32_t(4)); }); (num(t10723) * (i_13861 + 1.0)); }));
(void)({ const Value t10724 = listed({element(l_13858, k_13862), element(l_13858, i_13861)}); const Value t10725 = listOf(t10724); ({ const Value t10726 = element(t10725, 0.0); put(l_13858, Value(i_13861), t10726); t10726; }); ({ const Value t10727 = element(t10725, 1.0); put(l_13858, Value(k_13862), t10727); t10727; }); t10724; });
}
} }
return l_13858;
}
// classOf2 49014
Value f787(Value c2_13962, Box* REG_13433, Box* seed2_13430) { Globals& G = *now_; 
Value R6_13963 = element(REG_13433->v, get(c2_13962, NM(199), SITE(6797)));
return (truthy(get(R6_13963, NM(366), SITE(6802))) ? TX(621) : ({ const Value t10869 = ({ const Value t10868[] = {seed2_13430->v, add(Value(100.0), get(c2_13962, NM(495), SITE(6798))), get(c2_13962, NM(632), SITE(6799))}; call(G.dice2_1468, undefined, t10868, uint32_t(3)); }); ({ const Value t10870[] = {get(R6_13963, NM(695), SITE(6800))}; invoke(t10869, NM(267), SITE(6801), t10870, uint32_t(1)); }); }));
}
// function 49106
Value w804(const Call& c) { (void)c;     Value R6_14042 = c[0]; 
return Value((truthy(get(R6_14042, NM(744), SITE(6912))) ? 1.0 : 0.0));
}
// function 49175
Value w814(const Call& c) { (void)c;   const Value b_14065 = c.fn->held_()[0]; const Value a2_14064 = c.fn->held_()[1]; const Value kind4_14066 = c.fn->held_()[2]; const Value out10_14067 = c.fn->held_()[3];  Value c2_14068 = c[0]; 
for (Walk t11014(get(c2_14068, NM(663), SITE(6931))); t11014.next();) { Value i_14069 = t11014.now();
if (((less(get(i_14069, NM(103), SITE(6932)), b_14065, 0) && less(({ const Value t11015 = get(i_14069, NM(101), SITE(6933)); !t11015.none() ? t11015 : get(i_14069, NM(103), SITE(6934)); }), a2_14064, 3)) && (!truthy(kind4_14066) || equal(get(i_14069, NM(83), SITE(6935)), kind4_14066)))) {
(void)({ const Value t11016 = out10_14067; ({ const Value t11017[] = {i_14069}; invoke(t11016, NM(2), SITE(6936), t11017, uint32_t(1)); }); });
}
}
return undefined;
}
// when 49553
Value f839(Value C7_14280, Value d_14281, double m3_14282) { Globals& G = *now_; 
double u_14283 = ({ const double t11305 = Jsign(m3_14282); truthy(t11305) ? t11305 : 1.0; });
if (less(Value((num(element(({ const Value t11306[] = {C7_14280, Value(1.0)}; call(G.at4_1531, undefined, t11306, uint32_t(2)); }), 0.0)) * u_14283)), d_14281, 2)) {
return get(C7_14280, NM(790), SITE(7168));
}
double a2_14284 = 0.0; double b_14285 = 1.0;
{ double i_14286 = 15.0;
for (; (i_14286 > 0.0); (i_14286 = (i_14286 - 1.0))) {
if (less(Value((num(element(({ const Value t11308[] = {C7_14280, Value((i_14286 / 16.0))}; call(G.at4_1531, undefined, t11308, uint32_t(2)); }), 0.0)) * u_14283)), d_14281, 0)) {
{
(void)(a2_14284 = (i_14286 / 16.0));
(void)(b_14285 = (a2_14284 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_14284) && less(d_14281, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_14287 = 0.0;
for (; (i_14287 < 6.0); (i_14287 = (i_14287 + 1.0))) {
{
double c2_14288 = (({ double t11310 = a2_14284; (t11310 + b_14285); }) / 2.0);
if (less(Value((num(element(({ const Value t11311[] = {C7_14280, Value(c2_14288)}; call(G.at4_1531, undefined, t11311, uint32_t(2)); }), 0.0)) * u_14283)), d_14281, 0)) {
(void)(a2_14284 = c2_14288);
} else {
(void)(b_14285 = c2_14288);
}
}
} }
return Value(({ double t11312 = b_14285; (t11312 * num(get(C7_14280, NM(790), SITE(7169)))); }));
}
// foot8 56791
Value f933(Value b_15214, double run9_15212) { Globals& G = *now_; 
Value S45_15215 = ({ const Value t13401[] = {b_15214}; call(G.sin3_1842, undefined, t13401, uint32_t(1)); }); Value C7_15216 = ({ const Value t13402[] = {Value(0.0), ({ const Value t13403[] = {b_15214}; call(G.cos2_1843, undefined, t13403, uint32_t(1)); })}; call(G.max3_1845, undefined, t13402, uint32_t(2)); });
return listed({Value((num(S45_15215) * (truthy(run9_15212) ? 0.5 : 0.33))), Value((num(C7_15216) * (truthy(run9_15212) ? 0.3 : 0.09)))});
}
// baby 57634
Value w1051(const Call& c) { (void)c;   const Value bone2_15329 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value o_15333 = c.fn->held_()[4]; const Value disc2_15331 = c.fn->held_()[5];   
(void)({ const Value t14261[] = {listed({listed({Value((num(x_15335) - 0.1)), add(y_15336, Value(0.02))}), listed({add(x_15335, Value(0.14)), add(y_15336, Value(0.08))})}), Value(0.13), ({ const Value t14262[] = {({ const Value t14263 = get(o_15333, NM(512), SITE(9144)); truthy(t14263) ? t14263 : TX(488); })}; call(tint4_15327, undefined, t14262, uint32_t(1)); })}; call(bone2_15329, undefined, t14261, uint32_t(3)); });
(void)({ const Value t14264[] = {add(x_15335, Value(0.2)), add(y_15336, Value(0.13)), Value(0.075), ({ const Value t14265[] = {({ const Value t14266 = get(o_15333, NM(284), SITE(9145)); truthy(t14266) ? t14266 : TX(888); })}; call(tint4_15327, undefined, t14265, uint32_t(1)); })}; call(disc2_15331, undefined, t14264, uint32_t(4)); });
return undefined;
}
// R6 57952
Value w1062(const Call& c) { (void)c;   const Value px0_15467 = c.fn->held_()[0]; const Value py0_15468 = c.fn->held_()[1]; const Value ct_15469 = c.fn->held_()[2]; const Value st6_15470 = c.fn->held_()[3]; const double drop4_15463 = num(c.fn->held_()[4]); const double bob_15461 = num(c.fn->held_()[5]);  Value X_15510 = c[0]; Value Y_15511 = c[1]; 
double u_15512 = (num(X_15510) - num(px0_15467)); double v_15513 = (num(Y_15511) - num(py0_15468));
return listed({Value(({ Value t14694 = add(px0_15467, Value((u_15512 * num(ct_15469)))); (num(t14694) - (v_15513 * num(st6_15470))); })), Value(((num(({ Value t14695 = add(py0_15468, Value((u_15512 * num(st6_15470)))); add(t14695, Value((v_15513 * num(ct_15469)))); })) - drop4_15463) + bob_15461))});
}
// function 60765
Value w1155(const Call& c) { (void)c;     Value q2_16354 = c[0]; 
return f1151(q2_16354, false);
}
// rect 62387
Value w1216(const Call& c) { (void)c;   const Value N8_16688 = c.fn->held_()[0]; const double x02_16700 = num(c.fn->held_()[1]); const Value z_16701 = c.fn->held_()[2]; const Value y2_16749 = c.fn->held_()[3];  Value x_16751 = c[0]; Value u_16752 = c[1]; Value w_16753 = c[2]; Value h4_16754 = c[3]; Value f3_16755 = c[4]; Value s2_16756 = c[5]; 
return ({ const Value t18945 = N8_16688; ({ const Value t18946[] = {Value((x02_16700 + (num(x_16751) * num(z_16701)))), add(y2_16749, Value((num(u_16752) * num(z_16701)))), Value((num(w_16753) * num(z_16701))), Value((num(h4_16754) * num(z_16701))), f3_16755, s2_16756}; invoke(t18945, NM(120), SITE(12012), t18946, uint32_t(6)); }); });
}
// function 63846
static Sleeper g1326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17338 = c[0]; 
Value o_17339 = ({ const Value t20372 = S44_17338; ({ const Value t20373[] = {({ const Value t20374 = S44_17338; ({ const Value t20375[] = {TX(53), TX(1168), TX(1118)}; invoke(t20374, NM(1128), SITE(12849), t20375, uint32_t(3)); }); }), TX(13)}; invoke(t20372, NM(1129), SITE(12850), t20373, uint32_t(2)); }); }); Value g_17340 = ({ const Value t20376 = S44_17338; ({ const Value t20377[] = {TX(1142), o_17339, made(SHAPE(273), {Value(false)})}; invoke(t20376, NM(1130), SITE(12851), t20377, uint32_t(3)); }); }); Value k_17341 = ({ const Value t20378 = listed({Value(0.0), Value(1.0)}); ({ const Value t20379[] = {Value(function(w1327, "", 1, {S44_17338, o_17339}, 2))}; invoke(t20378, NM(16), SITE(12852), t20379, uint32_t(1)); }); });
(void)({ const bool t20380 = true; set(g_17340, NM(1132), Value(t20380), SITE(12853)); t20380; });
(void)({ const double t20381 = (num(get(o_17339, NM(7), SITE(12854))) - 0.95); set(g_17340, NM(7), Value(t20381), SITE(12855)); t20381; });
(void)({ const Value t20382 = S44_17338; ({ const Value t20383[] = {TX(1142), Value((-18.0)), g_17340}; invoke(t20382, NM(1113), SITE(12856), t20383, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20384 = S44_17338; ({ Arr* t20385 = array(3); t20385->push(({ const Value t20386 = o_17339; ({ const Value t20387[] = {Value((num(get(S44_17338, NM(7), SITE(12857))) - 2.6)), add(get(S44_17338, NM(493), SITE(12858)), Value(0.25)), made(SHAPE(270), {Value(0.8)})}; invoke(t20386, NM(1127), SITE(12859), t20387, uint32_t(3)); }); })); t20385->push(({ const Value t20388 = g_17340; ({ const Value t20389[] = {Value((num(get(S44_17338, NM(7), SITE(12860))) - 0.9)), get(S44_17338, NM(493), SITE(12861)), made(SHAPE(270), {Value(0.8)})}; invoke(t20388, NM(1127), SITE(12862), t20389, uint32_t(3)); }); })); spread(t20385, ({ const Value t20390 = k_17341; ({ const Value t20391[] = {Value(function(w1328, "", 2, {S44_17338}, 2))}; invoke(t20390, NM(16), SITE(12863), t20391, uint32_t(1)); }); })); const Value t20385r = invoke(t20384, NM(292), SITE(12864), t20385->a, uint32_t(t20385->n)); keep(t20385); t20385r; }); })});
(void)({ const double t20392 = 1.0; set(o_17339, NM(370), Value(t20392), SITE(12865)); t20392; });
(void)({ const Value t20393 = TX(1209); set(o_17339, NM(723), t20393, SITE(12866)); t20393; });
(void)({ const Value t20394 = TX(1209); set(o_17339, NM(361), t20394, SITE(12867)); t20394; });
(void)({ const double t20395 = 1.0; set(g_17340, NM(990), Value(t20395), SITE(12868)); t20395; });

(void)(co_await Each{({ const Value t20396 = S44_17338; ({ const Value t20397[] = {({ Value t20398 = element(k_17341, 0.0); f1329(t20398, add(get(S44_17338, NM(7), SITE(12869)), Value(2.4)), S44_17338); }), ({ Value t20399 = element(k_17341, 1.0); f1329(t20399, add(get(S44_17338, NM(7), SITE(12870)), Value(0.9)), S44_17338); }), ({ const Value t20400 = Value(function(w1331, "", 0, {S44_17338, g_17340}, 0)); call(t20400, undefined, nullptr, uint32_t(0)); })}; invoke(t20396, NM(292), SITE(12871), t20397, uint32_t(3)); }); })});
(void)({ const double t20401 = 0.0; set(g_17340, NM(990), Value(t20401), SITE(12872)); t20401; });
(void)(co_await Each{({ const Value t20402 = o_17339; ({ const Value t20403[] = {TX(1183), Value(1.4)}; invoke(t20402, NM(1131), SITE(12873), t20403, uint32_t(2)); }); })});
(void)({ const double t20404 = 0.0; set(o_17339, NM(723), Value(t20404), SITE(12874)); t20404; });
(void)({ const Value t20405 = TX(500); set(o_17339, NM(361), t20405, SITE(12875)); t20405; });
(void)(co_await Each{({ const Value t20406 = S44_17338; ({ Arr* t20407 = array(2); t20407->push(({ const Value t20408 = o_17339; ({ const Value t20409[] = {Value(1.0), made(SHAPE(270), {Value(0.85)})}; invoke(t20408, NM(143), SITE(12876), t20409, uint32_t(2)); }); })); spread(t20407, ({ const Value t20411 = ({ Arr* t20410 = array(2); t20410->push(g_17340); spread(t20410, k_17341); Value{t20410}; }); ({ const Value t20412[] = {Value(function(w1332, "", 2, {S44_17338}, 2))}; invoke(t20411, NM(16), SITE(12877), t20412, uint32_t(1)); }); })); const Value t20407r = invoke(t20406, NM(292), SITE(12878), t20407->a, uint32_t(t20407->n)); keep(t20407); t20407r; }); })});
co_return undefined;
}
Value w1326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63928
Value w1338(const Call& c) { (void)c;   const Value S44_17361 = c.fn->held_()[0];  Value a2_17364 = c[0]; Value i_17365 = c[1]; 
return ({ const Value t20565 = a2_17364; ({ const Value t20566[] = {Value(({ Value t20567 = get(S44_17361, NM(7), SITE(12974)); (num(t20567) - (num(i_17365) * 0.9)); })), get(S44_17361, NM(493), SITE(12975)), made(SHAPE(270), {Value(1.7)})}; invoke(t20565, NM(1127), SITE(12976), t20566, uint32_t(3)); }); });
}
// function 64030
Value w1357(const Call& c) { (void)c;     Value a2_17408 = c[0]; 
return ({ const Value t20793 = get(a2_17408, NM(1143), SITE(13131)); truthy(t20793) ? t20793 : get(a2_17408, NM(1135), SITE(13132)); });
}
// function 64578
Value w1459(const Call& c) { (void)c;   const Value s2_17599 = c.fn->held_()[0]; const Value S44_17598 = c.fn->held_()[1];  Value c2_17608 = c[0]; 
return ({ const Value t21968 = Value(function(w1460, "", 0, {c2_17608, s2_17599, S44_17598}, 0)); call(t21968, undefined, nullptr, uint32_t(0)); });
}
// function 65924
Value w1630(const Call& c) { (void)c;   const Value S44_17986 = c.fn->held_()[0];  Value a2_17992 = c[0]; 
return ({ const Value t24915 = Value(function(w1631, "", 0, {S44_17986, a2_17992}, 0)); call(t24915, undefined, nullptr, uint32_t(0)); });
}
// function 66093
Value w1648(const Call& c) { (void)c;   const Value S44_18020 = c.fn->held_()[0];  Value m3_18031 = c[0]; Value i_18032 = c[1]; 
return ({ const Value t25254 = Value(function(w1649, "", 0, {S44_18020, i_18032, m3_18031}, 0)); call(t25254, undefined, nullptr, uint32_t(0)); });
}
// function 66388
static Sleeper g1682(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18116 = c[0]; 
Value g_18117 = ({ const Value t25753[] = {S44_18116}; call(G.truck_2143, undefined, t25753, uint32_t(1)); }); Value a2_18118 = ({ const Value t25754 = S44_18116; ({ const Value t25755[] = {TX(1135), TX(9)}; invoke(t25754, NM(1129), SITE(16493), t25755, uint32_t(2)); }); });
if (!truthy(g_18117)) {
{
(void)(co_await Each{({ const Value t25756 = a2_18118; ({ const Value t25757[] = {get(S44_18116, NM(7), SITE(16494)), get(G.Z_2151, NM(496), SITE(16495))}; invoke(t25756, NM(1127), SITE(16496), t25757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25758[] = {S44_18116, a2_18118, Value(14.0)}; call(G.idle_7504, undefined, t25758, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25759 = a2_18118; ({ const Value t25760[] = {Value(1.0)}; invoke(t25759, NM(143), SITE(16497), t25760, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t25762 = listOf(({ const Value t25761[] = {S44_18116, g_18117}; call(G.ends_2144, undefined, t25761, uint32_t(2)); })); Value b_18119 = element(t25762, 0.0); Value f3_18120 = element(t25762, 1.0);
for (Walk t25763(listed({Value(0.82), Value(0.4), Value(0.18)})); t25763.next();) { Value u_18121 = t25763.now();
{
(void)(co_await Each{({ const Value t25764 = a2_18118; ({ const Value t25765[] = {add(b_18119, Value(((num(f3_18120) - num(b_18119)) * num(u_18121)))), Value(21.0)}; invoke(t25764, NM(1127), SITE(16498), t25765, uint32_t(2)); }); })});
(void)({ const double t25768 = (truthy(({ const Value t25766 = S44_18116; ({ const Value t25767[] = {Value(0.5)}; invoke(t25766, NM(124), SITE(16499), t25767, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18118, NM(370), Value(t25768), SITE(16500)); t25768; });
(void)(co_await Each{({ const Value t25769 = a2_18118; ({ const Value t25770[] = {TX(1212), Value(1.6)}; invoke(t25769, NM(1131), SITE(16501), t25770, uint32_t(2)); }); })});
(void)({ const Value t25771 = S44_18116; ({ const Value t25772[] = {TX(1438), Value((-24.0)), a2_18118, Value(0.1)}; invoke(t25771, NM(1113), SITE(16502), t25772, uint32_t(4)); }); });
if (truthy(({ const Value t25773 = S44_18116; ({ const Value t25774[] = {Value(0.5)}; invoke(t25773, NM(124), SITE(16503), t25774, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25775 = a2_18118; ({ const Value t25776[] = {TX(1235), Value(2.4)}; invoke(t25775, NM(1131), SITE(16504), t25776, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t25777 = a2_18118; ({ const Value t25778[] = {TX(1209), Value(2.0)}; invoke(t25777, NM(1131), SITE(16505), t25778, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25779 = a2_18118; ({ const Value t25780[] = {Value(1.0)}; invoke(t25779, NM(143), SITE(16506), t25780, uint32_t(1)); }); })});
co_return undefined;
}
Value w1682(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1682(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66841
Value w1736(const Call& c) { (void)c;   const Value S44_18266 = c.fn->held_()[0];  Value a2_18273 = c[0]; 
return ({ const Value t26791 = a2_18273; ({ const Value t26792[] = {get(a2_18273, NM(428), SITE(17172)), get(S44_18266, NM(493), SITE(17173))}; invoke(t26791, NM(1127), SITE(17174), t26792, uint32_t(2)); }); });
}
// bring 67397
static Sleeper g1799(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18460 = c[0]; Value a2_18461 = c[1]; Value x_18462 = c[2]; 
Value b_18463 = ({ const Value t27959 = S44_18460; ({ const Value t27960[] = {TX(1734), get(a2_18461, NM(7), SITE(17902)), Value((num(get(S44_18460, NM(493), SITE(17903))) - 0.05)), made(SHAPE(358), {Value(true)})}; invoke(t27959, NM(411), SITE(17904), t27960, uint32_t(4)); }); }); Value q2_18464 = ({ const Value t27961[] = {S44_18460, a2_18461, b_18463}; call(G.wheel2_2157, undefined, t27961, uint32_t(3)); });
(void)({ const double t27962 = 1.0; set(a2_18461, NM(400), Value(t27962), SITE(17905)); t27962; });
(void)({ const Value t27963 = TX(1375); set(a2_18461, NM(361), t27963, SITE(17906)); t27963; });
(void)(co_await Each{({ const Value t27964 = a2_18461; ({ const Value t27965[] = {add(x_18462, Value((less(x_18462, get(a2_18461, NM(7), SITE(17907)), 0) ? 0.5 : (-0.5)))), get(S44_18460, NM(493), SITE(17908)), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27964, NM(1127), SITE(17909), t27965, uint32_t(3)); }); })});
(void)({ const bool t27966 = false; set(q2_18464, NM(220), Value(t27966), SITE(17910)); t27966; });
(void)({ const double t27967 = 0.0; set(b_18463, NM(1177), Value(t27967), SITE(17911)); t27967; });
(void)({ const double t27968 = 0.0; set(a2_18461, NM(400), Value(t27968), SITE(17912)); t27968; });
(void)({ const Value t27969 = TX(500); set(a2_18461, NM(361), t27969, SITE(17913)); t27969; });
co_return b_18463;
}
Value w1799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69107
Value w1879(const Call& c) { (void)c;   const Value S44_18713 = c.fn->held_()[0];  Value a2_18721 = c[0]; 
return ({ const Value t29453 = a2_18721; ({ const Value t29454[] = {({ const Value t29455 = S44_18713; ({ const Value t29456[] = {TX(1133), TX(1179), TX(1178)}; invoke(t29455, NM(1128), SITE(18898), t29456, uint32_t(3)); }); }), Value(2.6)}; invoke(t29453, NM(1131), SITE(18899), t29454, uint32_t(2)); }); });
}
// function 69110
static Sleeper g1881(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18723 = c[0]; 
Value a2_18724 = ({ const Value t29459 = S44_18723; ({ const Value t29460[] = {TX(1399), TX(13)}; invoke(t29459, NM(1129), SITE(18901), t29460, uint32_t(2)); }); }); Value b_18725 = ({ const Value t29461 = S44_18723; ({ const Value t29462[] = {TX(1118), TX(13)}; invoke(t29461, NM(1129), SITE(18902), t29462, uint32_t(2)); }); }); Value c2_18726 = ({ const Value t29463 = S44_18723; ({ const Value t29464[] = {TX(1366), null, made(SHAPE(287), {add(element(get(S44_18723, NM(603), SITE(18903)), 1.0), Value(1.0)), get(S44_18723, NM(493), SITE(18904))})}; invoke(t29463, NM(1130), SITE(18905), t29464, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29465 = S44_18723; ({ const Value t29466[] = {({ const Value t29467 = a2_18724; ({ const Value t29468[] = {Value((num(get(S44_18723, NM(7), SITE(18906))) - 0.8)), get(S44_18723, NM(493), SITE(18907))}; invoke(t29467, NM(1127), SITE(18908), t29468, uint32_t(2)); }); }), ({ const Value t29469 = b_18725; ({ const Value t29470[] = {Value((num(get(S44_18723, NM(7), SITE(18909))) - 1.9)), get(S44_18723, NM(493), SITE(18910))}; invoke(t29469, NM(1127), SITE(18911), t29470, uint32_t(2)); }); })}; invoke(t29465, NM(292), SITE(18912), t29466, uint32_t(2)); }); })});
(void)({ const double t29472 = ({ const double t29471 = 1.0; set(b_18725, NM(370), Value(t29471), SITE(18913)); t29471; }); set(a2_18724, NM(370), Value(t29472), SITE(18914)); t29472; });
(void)({ const double t29473 = (-1.0); set(c2_18726, NM(370), Value(t29473), SITE(18915)); t29473; });
(void)(co_await Each{({ const Value t29474 = c2_18726; ({ const Value t29475[] = {add(get(S44_18723, NM(7), SITE(18916)), Value(1.6)), get(S44_18723, NM(493), SITE(18917)), made(SHAPE(270), {Value(1.0)})}; invoke(t29474, NM(1127), SITE(18918), t29475, uint32_t(3)); }); })});
double t_18727 = 0.0;
Value x02_18728 = get(c2_18726, NM(7), SITE(18919));
while ((t_18727 < 1.0)) {
{
(void)(t_18727 = Jmin(1.0, ({ double t29476 = t_18727; (t29476 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t29477 = (num(x02_18728) - (1.7 * t_18727)); set(c2_18726, NM(7), Value(t29477), SITE(18920)); t29477; });
(void)({ const double t29479 = ({ double t29478 = ((4.0 * 1.35) * t_18727); (t29478 * (1.0 - t_18727)); }); set(c2_18726, NM(145), Value(t29479), SITE(18921)); t29479; });
}
}
(void)({ const double t29480 = 0.0; set(c2_18726, NM(145), Value(t29480), SITE(18922)); t29480; });
(void)({ const Value t29481 = S44_18723; ({ const Value t29482[] = {TX(1440), Value((-22.0)), b_18725}; invoke(t29481, NM(1113), SITE(18923), t29482, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29483 = S44_18723; ({ const Value t29484[] = {({ const Value t29485 = a2_18724; ({ const Value t29486[] = {TX(1428), Value(2.0)}; invoke(t29485, NM(1131), SITE(18924), t29486, uint32_t(2)); }); }), ({ const Value t29487 = b_18725; ({ const Value t29488[] = {TX(1382), Value(2.0)}; invoke(t29487, NM(1131), SITE(18925), t29488, uint32_t(2)); }); })}; invoke(t29483, NM(292), SITE(18926), t29484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29489 = a2_18724; ({ const Value t29490[] = {TX(1235), Value(4.0)}; invoke(t29489, NM(1131), SITE(18927), t29490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29491 = S44_18723; ({ const Value t29492[] = {({ const Value t29493 = c2_18726; ({ const Value t29494[] = {Value((num(element(get(S44_18723, NM(603), SITE(18928)), 0.0)) - 2.0)), get(S44_18723, NM(493), SITE(18929)), made(SHAPE(270), {Value(2.0)})}; invoke(t29493, NM(1127), SITE(18930), t29494, uint32_t(3)); }); }), ({ const Value t29495 = Value(function(w1882, "", 0, {S44_18723, a2_18724}, 0)); call(t29495, undefined, nullptr, uint32_t(0)); }), ({ const Value t29496 = Value(function(w1883, "", 0, {S44_18723, b_18725}, 0)); call(t29496, undefined, nullptr, uint32_t(0)); })}; invoke(t29491, NM(292), SITE(18931), t29492, uint32_t(3)); }); })});
(void)({ const bool t29497 = true; set(c2_18726, NM(1135), Value(t29497), SITE(18932)); t29497; });
co_return undefined;
}
Value w1881(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1881(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69138
Value w1885(const Call& c) { (void)c;   const Value S44_18729 = c.fn->held_()[0];  Value a2_18731 = c[0]; Value i_18732 = c[1]; 
return ({ const Value t29536 = a2_18731; ({ const Value t29537[] = {Value(({ double t29538 = (num(get(S44_18729, NM(7), SITE(18951))) - 2.0); (t29538 + (num(i_18732) * 1.3)); })), get(S44_18729, NM(493), SITE(18952))}; invoke(t29536, NM(1127), SITE(18953), t29537, uint32_t(2)); }); });
}
// function 69374
Value w1910(const Call& c) { (void)c;   const Value last4_18858 = c.fn->held_()[0];  Value q2_18885 = c[0]; 
return Value(((num(q2_18885) * num(last4_18858)) < 0.0));
}
// tail4 71835
Value f1933(double T6_19056, Value q2_18984, Value c2_18978, double swing3_19005, Value run9_18992, bool moving_18991, Value o_18983) { 
if (truthy(get(q2_18984, NM(1206), SITE(19579)))) {
{
const Value t30259 = listOf(get(q2_18984, NM(1206), SITE(19580))); Value a2_19062 = element(t30259, 0.0); Value b_19063 = element(t30259, 1.0);
(void)({ const Value t30260 = c2_18978; invoke(t30260, NM(119), SITE(19581), nullptr, uint32_t(0)); });
(void)({ const Value t30261 = c2_18978; ({ const Value t30262[] = {a2_19062, b_19063}; invoke(t30261, NM(326), SITE(19582), t30262, uint32_t(2)); }); });
(void)({ const Value t30263 = c2_18978; ({ const Value t30264[] = {Value((num(a2_19062) - 0.1)), add(b_19063, Value(0.22)), Value((num(a2_19062) - 0.24)), add(b_19063, Value(0.1))}; invoke(t30263, NM(327), SITE(19583), t30264, uint32_t(4)); }); });
(void)({ const Value t30265 = c2_18978; ({ const Value t30266[] = {Value(((num(a2_19062) - 0.32) - (0.02 * swing3_19005))), Value((num(b_19063) - 0.32))}; invoke(t30265, NM(276), SITE(19584), t30266, uint32_t(2)); }); });
(void)({ const double t30267 = (0.045 + T6_19056); set(c2_18978, NM(290), Value(t30267), SITE(19585)); t30267; });
(void)({ const Value t30268 = c2_18978; invoke(t30268, NM(291), SITE(19586), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_18984, NM(174), SITE(19587)))) {
return undefined;
}
const Value t30269 = listOf(get(q2_18984, NM(174), SITE(19588))); Value X_19057 = element(t30269, 0.0); Value Y_19058 = element(t30269, 1.0); Value dx_19059 = element(t30269, 2.0); Value dy_19060 = element(t30269, 3.0); Value t_19061 = element(t30269, 4.0);
(void)({ const Value t30270 = c2_18978; invoke(t30270, NM(119), SITE(19589), nullptr, uint32_t(0)); });
(void)({ const Value t30271 = c2_18978; ({ const Value t30272[] = {X_19057, Y_19058}; invoke(t30271, NM(326), SITE(19590), t30272, uint32_t(2)); }); });
if (truthy(({ const Value t30274 = get(q2_18984, NM(145), SITE(19591)); !truthy(t30274) ? t30274 : ({ const Value t30273 = run9_18992; truthy(t30273) ? t30273 : Value((moving_18991 && !equal(get(o_18983, NM(381), SITE(19592)), Value(false)))); }); }))) {
{
(void)({ const Value t30275 = c2_18978; ({ const Value t30276[] = {add(X_19057, Value((num(element(get(q2_18984, NM(145), SITE(19593)), 0.0)) * 0.6))), add(Y_19058, Value((num(element(get(q2_18984, NM(145), SITE(19594)), 1.0)) * 0.8)))}; invoke(t30275, NM(276), SITE(19595), t30276, uint32_t(2)); }); });
(void)({ const Value t30277 = c2_18978; ({ const Value t30278[] = {add(X_19057, element(get(q2_18984, NM(145), SITE(19596)), 0.0)), add(Y_19058, element(get(q2_18984, NM(145), SITE(19597)), 1.0))}; invoke(t30277, NM(276), SITE(19598), t30278, uint32_t(2)); }); });
}
} else {
if (truthy(run9_18992)) {
(void)({ const Value t30279 = c2_18978; ({ const Value t30280[] = {Value((num(X_19057) - (0.2 * num(get(q2_18984, NM(227), SITE(19599)))))), add(Y_19058, Value(0.06)), Value((num(X_19057) - (0.42 * num(get(q2_18984, NM(227), SITE(19600)))))), Value((num(Y_19058) - (0.14 * num(get(q2_18984, NM(227), SITE(19601))))))}; invoke(t30279, NM(327), SITE(19602), t30280, uint32_t(4)); }); });
} else {
(void)({ const Value t30281 = c2_18978; ({ const Value t30282[] = {add(X_19057, Value((num(dx_19059) * 1.2))), add(Y_19058, Value((num(dy_19060) * 0.4))), add(add(X_19057, dx_19059), Value(((swing3_19005 * 0.16) * std::fabs(num(dy_19060))))), add(Y_19058, dy_19060)}; invoke(t30281, NM(327), SITE(19603), t30282, uint32_t(4)); }); });
}
}
(void)({ const Value t30283 = add(t_19061, Value(T6_19056)); set(c2_18978, NM(290), t30283, SITE(19604)); t30283; });
(void)({ const Value t30284 = c2_18978; invoke(t30284, NM(291), SITE(19605), nullptr, uint32_t(0)); });
return undefined;
}
// horn3 71858
Value f1934(Value c2_18978, Value q2_18984, double turn8_19003) { 
(void)({ const Value t30285 = c2_18978; invoke(t30285, NM(35), SITE(19606), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30286 = get(q2_18984, NM(1207), SITE(19607)); !truthy(t30286) ? t30286 : Value((turn8_19003 < (-0.8))); }))) {
{
(void)({ const Value t30287 = c2_18978; ({ Arr* t30288 = array(1); spread(t30288, get(q2_18984, NM(1207), SITE(19608))); const Value t30288r = invoke(t30287, NM(187), SITE(19609), t30288->a, uint32_t(t30288->n)); keep(t30288); t30288r; }); });
(void)({ const Value t30289 = c2_18978; ({ const Value t30290[] = {Value((0.62 * ((-turn8_19003) - 0.8)))}; invoke(t30289, NM(279), SITE(19610), t30290, uint32_t(1)); }); });
(void)({ const Value t30291 = c2_18978; ({ const Value t30292[] = {Value((-num(element(get(q2_18984, NM(1207), SITE(19611)), 0.0)))), Value((-num(element(get(q2_18984, NM(1207), SITE(19612)), 1.0))))}; invoke(t30291, NM(187), SITE(19613), t30292, uint32_t(2)); }); });
}
}
(void)({ const Value t30293 = c2_18978; ({ const Value t30294[] = {get(q2_18984, NM(1012), SITE(19614))}; invoke(t30293, NM(291), SITE(19615), t30294, uint32_t(1)); }); });
(void)({ const Value t30295 = c2_18978; invoke(t30295, NM(40), SITE(19616), nullptr, uint32_t(0)); });
return undefined;
}
// tint3 73378
Value w1970(const Call& c) { Globals& G = *now_; (void)c;     Value a2_19523 = c[0]; Value b_19524 = c[1]; Value u_19525 = c[2]; Value dst_19526 = c[3]; Value lut_19527 = c[4]; const Value t31224 = c[5]; needObject(t31224); Value lx2_19528 = get(t31224, NM(1240), SITE(20161)); Value ly2_19529 = get(t31224, NM(1241), SITE(20162)); Value lz_19530 = get(t31224, NM(1242), SITE(20163)); Value t31225 = get(t31224, NM(484), SITE(20164)); if (t31225.undef()) t31225 = Value(1.0); Value own9_19531 = t31225; Value t31226 = get(t31224, NM(68), SITE(20165)); if (t31226.undef()) t31226 = Value(0.0); Value rim4_19532 = t31226; Value t31227 = get(t31224, NM(1243), SITE(20166)); if (t31227.undef()) t31227 = Value(0.5); Value amb_19533 = t31227; Value t31228 = get(t31224, NM(870), SITE(20167)); if (t31228.undef()) t31228 = Value(0.5); Value gain2_19534 = t31228; Value t31229 = get(t31224, NM(162), SITE(20168)); if (t31229.undef()) t31229 = Value(1.0); Value thin4_19535 = t31229; Value from4_19536 = c[6]; Value to2_19537 = c[7]; 
double amp_19538 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin4_19535)))); double U2_19539 = (truthy(b_19524) ? double(i32((num(u_19525) * 256.0)) | i32(0.0)) : 0.0); double V5_19540 = (256.0 - U2_19539); double kx2_19541 = ((num(lx2_19528) * num(gain2_19534)) * 2.0); double ky2_19542 = ((num(ly2_19529) * num(gain2_19534)) * 2.0); double kz_19543 = ((num(lz_19530) * num(gain2_19534)) * 2.0); double k0_19544 = (num(amb_19533) * 256.0); Value ko_19545 = own9_19531; Value kr_19546 = rim4_19532;
{ double i_19547 = (num(from4_19536) * 4.0); double e_19548 = (num(to2_19537) * 4.0);
for (; (i_19547 < e_19548); (void)(i_19547 = (i_19547 + 4.0))) {
{
Value A3_19549 = element(a2_19523, i_19547); Value x_19550 = element(a2_19523, (i_19547 + 1.0)); Value y_19551 = element(a2_19523, (i_19547 + 2.0)); Value o_19552 = element(a2_19523, (i_19547 + 3.0));
if (truthy(U2_19539)) {
{
(void)(A3_19549 = Value(double(i32(({ double t31231 = (num(A3_19549) * V5_19540); (t31231 + (num(element(b_19524, i_19547)) * U2_19539)); })) >> (u32(8.0) & 31))));
(void)(x_19550 = Value(double(i32(({ double t31232 = (num(x_19550) * V5_19540); (t31232 + (num(element(b_19524, (i_19547 + 1.0))) * U2_19539)); })) >> (u32(8.0) & 31))));
(void)(y_19551 = Value(double(i32(({ double t31233 = (num(y_19551) * V5_19540); (t31233 + (num(element(b_19524, (i_19547 + 2.0))) * U2_19539)); })) >> (u32(8.0) & 31))));
(void)(o_19552 = Value(double(i32(({ double t31234 = (num(o_19552) * V5_19540); (t31234 + (num(element(b_19524, (i_19547 + 3.0))) * U2_19539)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_19549)) {
{
(void)({ const double t31235 = 0.0; put(dst_19526, Value((i_19547 + 3.0)), Value(t31235)); t31235; });
continue;
}
}
(void)({ double t31243 = (i_19547 + 3.0); ({ const Value t31242 = (less(A3_19549, Value(250.0), 1) ? A3_19549 : ({ Value t31241 = A3_19549; add(t31241, Value(({ double t31240 = (num(({ Value t31237 = G.GRAIN_271; element(t31237, double(i32(({ double t31236 = (double(i32(i_19547) >> (u32(2.0) & 31)) * 5.0); (t31236 + (double(i32(i_19547) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t31240 * num((less(({ Value t31239 = A3_19549; add(t31239, A3_19549); }), Value(amp_19538), 0) ? ({ Value t31238 = A3_19549; add(t31238, A3_19549); }) : Value(amp_19538)))); }))); })); put(dst_19526, Value(t31243), t31242); t31242; }); });
(void)(x_19550 = Value((num(x_19550) - 128.0)));
(void)(y_19551 = Value((num(y_19551) - 128.0)));
Value n3_19553 = ({ Value t31245 = G.NZ_2281; element(t31245, ({ double t31244 = (num((less(y_19551, Value(0.0), 0) ? Value((-num(y_19551))) : y_19551)) * 129.0); add(Value(t31244), (less(x_19550, Value(0.0), 0) ? Value((-num(x_19550))) : x_19550)); })); });
double v_19554 = double(i32(({ double t31249 = ({ double t31248 = ({ double t31247 = ({ double t31246 = (k0_19544 + (num(x_19550) * kx2_19541)); (t31246 + (num(y_19551) * ky2_19542)); }); (t31247 + (num(n3_19553) * kz_19543)); }); (t31248 - (num(o_19552) * num(ko_19545))); }); (t31249 + ((255.0 - num(A3_19549)) * num(kr_19546))); })) | i32(0.0));
(void)(v_19554 = ((v_19554 < 0.0) ? 0.0 : ((v_19554 > 255.0) ? 255.0 : v_19554)));
(void)(v_19554 = (v_19554 * 3.0));
(void)({ double t31251 = i_19547; ({ const Value t31250 = element(lut_19527, v_19554); put(dst_19526, Value(t31251), t31250); t31250; }); });
(void)({ double t31253 = (i_19547 + 1.0); ({ const Value t31252 = element(lut_19527, (v_19554 + 1.0)); put(dst_19526, Value(t31253), t31252); t31252; }); });
(void)({ double t31255 = (i_19547 + 2.0); ({ const Value t31254 = element(lut_19527, (v_19554 + 2.0)); put(dst_19526, Value(t31255), t31254); t31254; }); });
}
} }
return undefined;
}
// is 73728
Value f1978(Value k_19811, Value R6_19777) { 
return (truthy(get(R6_19777, NM(1282), SITE(20458))) ? ({ const Value t31889 = R6_19777; ({ const Value t31890[] = {k_19811}; invoke(t31889, NM(1282), SITE(20457), t31890, uint32_t(1)); }); }) : Value((truthy(element(R6_19777, k_19811)) ? 1.0 : 0.0)));
}
// heaven 74388
Value f1983(Value K2_19853) { Globals& G = *now_; 
const Value t31916 = K2_19853; needObject(t31916); Value c2_19854 = get(t31916, NM(186), SITE(20474)); Value L5_19855 = get(t31916, NM(207), SITE(20475)); Value box11_19856 = get(t31916, NM(476), SITE(20476)); Value right2_19857 = get(t31916, NM(595), SITE(20477)); Value w_19858 = get(t31916, NM(4), SITE(20478)); Value yh_19859 = get(t31916, NM(856), SITE(20479)); Value f3_19860 = get(t31916, NM(116), SITE(20480)); Value dz_19861 = get(t31916, NM(587), SITE(20481)); Value s2_19862 = get(t31916, NM(103), SITE(20482)); Value st6_19863 = get(t31916, NM(268), SITE(20483)); Value time_19864 = get(t31916, NM(502), SITE(20484)); Value here3_19865 = get(t31916, NM(501), SITE(20485)); Value world_19866 = get(t31916, NM(500), SITE(20486)); Value carX_19867 = get(t31916, NM(1284), SITE(20487)); Value H7_19868 = ({ const Value t31917[] = {world_19866}; call(G.heavenOf_2335, undefined, t31917, uint32_t(1)); });
(void)({ const Value t31919 = K2_19853; Value t31918 = get(t31919, NM(603), SITE(20488)); if (t31918.none()) { t31918 = Value((num(({ const Value t31920 = world_19866; ({ const Value t31921[] = {s2_19862}; invoke(t31920, NM(694), SITE(20490), t31921, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t31919, NM(603), t31918, SITE(20489)); } t31918; });
(void)({ const Value t31922 = H7_19868; ({ const Value t31923[] = {K2_19853}; invoke(t31922, NM(1285), SITE(20491), t31923, uint32_t(1)); }); });
(void)({ const Value t31924 = H7_19868; ({ const Value t31925[] = {K2_19853}; invoke(t31924, NM(699), SITE(20492), t31925, uint32_t(1)); }); });
Value a2_19869 = get(get(H7_19868, NM(329), SITE(20493)), NM(60), SITE(20494)); Value cx_19870 = ({ Value t31926 = get(box11_19856, NM(7), SITE(20495)); add(t31926, Value((num(w_19858) / 2.0))); }); double sandy2_19871 = (1.0 - num(({ const Value t31927[] = {({ const Value t31928 = get(here3_19865, NM(534), SITE(20496)); truthy(t31928) ? t31928 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31927, uint32_t(3)); }))); double clear2_19872 = ((1.0 - num(get(L5_19855, NM(1246), SITE(20497)))) * sandy2_19871); Value rain2_19873 = ({ const Value t31929 = get(here3_19865, NM(489), SITE(20498)); truthy(t31929) ? t31929 : Value(0.0); });
if ((clear2_19872 < 0.02)) {
{
(void)({ const Value t31930 = null; set(H7_19868, NM(1286), t31930, SITE(20499)); t31930; });
(void)({ const Value t31931 = Value(array()); set(H7_19868, NM(1287), t31931, SITE(20500)); t31931; });
(void)({ const Value t31932 = H7_19868; invoke(t31932, NM(1288), SITE(20501), nullptr, uint32_t(0)); });
return get(H7_19868, NM(329), SITE(20502));
}
}
if (less(get(get(H7_19868, NM(329), SITE(20503)), NM(1281), SITE(20504)), Value(0.02), 1)) {
(void)f2001(K2_19853, (num(get(get(H7_19868, NM(329), SITE(20505)), NM(1281), SITE(20506))) * clear2_19872));
}
Value stay_19874 = get(st6_19863, NM(1123), SITE(20507)); Value S03_19875 = (truthy(stay_19874) ? get(stay_19874, NM(103), SITE(20508)) : s2_19862); Value da_19876 = (truthy(stay_19874) ? get(stay_19874, NM(1289), SITE(20509)) : Value(0.0)); Value STILL2_19877 = made(SHAPE(382), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)}); bool begun_19878 = (!!truthy(stay_19874) && !truthy(get(get(stay_19874, NM(855), SITE(20510)), NM(111), SITE(20511))));

double soon2_19880 = (num(w_19858) * 0.3); double up6_19881 = (((num(yh_19859) - num(get(box11_19856, NM(8), SITE(20512)))) / num(f3_19860)) * 1.16); double tall2_19883 = ({ const double t31936 = (({ double t31935 = f1985(up6_19881); less(Value(t31935), ({ const Value t31934 = get(H7_19868, NM(226), SITE(20514)); !t31934.none() ? t31934 : Value((-1.0)); }), 1); }) ? f1985(up6_19881) : ({ Value t31933 = get(H7_19868, NM(226), SITE(20513)); Jmin(num(t31933), f1985((up6_19881 * 1.15))); })); set(H7_19868, NM(226), Value(t31936), SITE(20515)); t31936; });
Box* drawn2_19884 = box(Value(0.0));
(void)({ const Value t31937 = Value(array()); set(H7_19868, NM(1287), t31937, SITE(20516)); t31937; });
(void)({ const Value t31938 = get(H7_19868, NM(1290), SITE(20517)); set(H7_19868, NM(1291), t31938, SITE(20518)); t31938; });
(void)({ const Value t31939 = Value(array()); set(H7_19868, NM(1290), t31939, SITE(20519)); t31939; });
Value calm2_19885 = Value(array());
bool swift_19887 = less(({ const Value t31943 = ({ Value t31941; t31941 = ({ const Value t31942 = get(world_19866, NM(693), SITE(20520)); if (t31942.none()) goto L31940; get(t31942, NM(1292), SITE(20521)); }); L31940: t31941; }); truthy(t31943) ? t31943 : Value(0.0); }), Value(0.0), 1); double half0_19888 = (truthy(stay_19874) ? ({ double t31944 = (num(w_19858) / 2.0); (t31944 - (0.4 * num(f3_19860))); }) : 0.0);



Value near15_19893 = ({ const Value t31947 = ({ const Value t31945 = G.ROWS2_2315; ({ const Value t31946[] = {Value(function(w1993, "", 1, {}, 2))}; invoke(t31945, NM(70), SITE(20522), t31946, uint32_t(1)); }); }); ({ const Value t31948[] = {Value((-1.0))}; invoke(t31947, NM(81), SITE(20523), t31948, uint32_t(1)); }); }); Value front7_19894 = (truthy(stay_19874) ? listed({f1990(near15_19893, 0.0, undefined, stay_19874, swift_19887, a2_19869, H7_19868, f3_19860, dz_19861, st6_19863, S03_19875, w_19858, soon2_19880, carX_19867, box11_19856, right2_19857, begun_19878, STILL2_19877, da_19876, calm2_19885, half0_19888), f1990(near15_19893, 1.0, undefined, stay_19874, swift_19887, a2_19869, H7_19868, f3_19860, dz_19861, st6_19863, S03_19875, w_19858, soon2_19880, carX_19867, box11_19856, right2_19857, begun_19878, STILL2_19877, da_19876, calm2_19885, half0_19888)}) : listed({f1990(near15_19893, 0.0, undefined, stay_19874, swift_19887, a2_19869, H7_19868, f3_19860, dz_19861, st6_19863, S03_19875, w_19858, soon2_19880, carX_19867, box11_19856, right2_19857, begun_19878, STILL2_19877, da_19876, calm2_19885, half0_19888)})); Value ahead__19895 = ({ const Value t31949 = front7_19894; ({ const Value t31950[] = {Value(function(w1994, "", 1, {}, 2))}; invoke(t31949, NM(206), SITE(20524), t31950, uint32_t(1)); }); });
(void)({ const Value t31951 = Value(array()); set(H7_19868, NM(446), t31951, SITE(20525)); t31951; });
(void)f1973(K2_19853, (num(({ const Value t31952[] = {Value(({ double t31954 = (({ Value t31953 = get(a2_19869, NM(1244), SITE(20526)); Jmax(num(t31953), num(get(a2_19869, NM(417), SITE(20527)))); }) * 1.1); (t31954 + (0.35 * num(get(a2_19869, NM(1245), SITE(20528))))); }))}; call(G.clamp4_264, undefined, t31952, uint32_t(1)); })) * clear2_19872), rain2_19873);
Box* SPOT2_19896 = box(STILL2_19877);

for (Walk t31955(G.ROWS2_2315); t31955.next();) { Value r4_20014 = t31955.now();
{ double gen_20015 = 0.0;
for (; ({ double t31958 = gen_20015; (t31958 < (truthy(({ const Value t31957 = stay_19874; !truthy(t31957) ? t31957 : Value(!truthy(get(r4_20014, NM(1264), SITE(20529)))); })) ? 2.0 : 1.0)); }); (gen_20015 = (gen_20015 + 1.0))) {
{
if (truthy(get(r4_20014, NM(1293), SITE(20530)))) {
{
bool cb_20030 = equal(get(r4_20014, NM(83), SITE(20531)), TX(1797)); Value S44_20031 = (equal(r4_20014, near15_19893) ? element(front7_19894, gen_20015) : f1990(r4_20014, gen_20015, ahead__19895, stay_19874, swift_19887, a2_19869, H7_19868, f3_19860, dz_19861, st6_19863, S03_19875, w_19858, soon2_19880, carX_19867, box11_19856, right2_19857, begun_19878, STILL2_19877, da_19876, calm2_19885, half0_19888));
(void)(SPOT2_19896->v = made(SHAPE(383), {get(S44_20031, NM(124), SITE(20532)), get(S44_20031, NM(527), SITE(20533))}));
for (Walk t31959(get(S44_20031, NM(117), SITE(20544))); t31959.next();) { const Value t31960 = t31959.now(); needObject(t31960); Value g_20032 = get(t31960, NM(806), SITE(20534)); Value id_20033 = get(t31960, NM(80), SITE(20535)); Value I2_20034 = get(t31960, NM(1294), SITE(20536)); Value X_20035 = get(t31960, NM(477), SITE(20537)); Value ww_20036 = get(t31960, NM(1295), SITE(20538)); Value hh_20037 = get(t31960, NM(1296), SITE(20539)); Value m4_20038 = get(t31960, NM(302), SITE(20540)); Value z2_20039 = get(t31960, NM(493), SITE(20541)); Value kin5_20040 = get(t31960, NM(1057), SITE(20542)); Value h4_20041 = get(t31960, NM(140), SITE(20543));
{
double seed2_20042 = double(i32((num(({ const Value t31961[] = {get(H7_19868, NM(492), SITE(20545)), add(Value(3190.0), get(r4_20014, NM(1283), SITE(20546))), I2_20034}; call(G.hash_268, undefined, t31961, uint32_t(3)); })) * 60000.0)) | i32(0.0)); Value alt_20043 = ({ const Value t31962[] = {element(get(r4_20014, NM(1297), SITE(20547)), 0.0), element(get(r4_20014, NM(1297), SITE(20548)), 1.0), ({ const Value t31963[] = {Value(4.0)}; call(h4_20041, undefined, t31963, uint32_t(1)); })}; call(G.mix3_265, undefined, t31962, uint32_t(3)); }); double come_20044 = ({ Value t31964 = get(g_20032, NM(296), SITE(20549)); (num(t31964) * num(get(g_20032, NM(116), SITE(20550)))); }); double on14_20045 = (((come_20044 > 0.0) && !truthy(get(g_20032, NM(1298), SITE(20551)))) ? 1.0 : 0.0);

Value old3_20047 = ({ const Value t31965[] = {Value(6.0)}; call(h4_20041, undefined, t31965, uint32_t(1)); }); double hour_20048 = Jmod((Jmod(num(get(st6_19863, NM(174), SITE(20552))), 24.0) + 24.0), 24.0); Value full_20049 = (cb_20030 ? ({ const Value t31966[] = {({ Value t31972 = ({ const Value t31967[] = {Value(0.05), Value(1.15), ({ const Value t31968[] = {old3_20047, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t31969[] = {Value(hour_20048), Value(13.0), Value(17.0)}; call(G.ease_267, undefined, t31969, uint32_t(3)); })))))}; call(G.ease_267, undefined, t31968, uint32_t(3)); })}; call(G.mix3_265, undefined, t31967, uint32_t(3)); }); add(t31972, Value((0.85 * num(({ const Value t31970[] = {old3_20047, Value((0.97 - (0.3 * num(({ const Value t31971[] = {Value(hour_20048), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t31971, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_267, undefined, t31970, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t31966, uint32_t(3)); }) : Value(0.0));
Value age2_20050 = (equal(get(g_20032, NM(717), SITE(20555)), Value(1.0)) ? Value((Jmin(num(full_20049), 1.9) * 0.62)) : (equal(get(g_20032, NM(717), SITE(20554)), Value(2.0)) ? Value(Jmin((num(full_20049) * 0.25), 0.28)) : (equal(get(g_20032, NM(717), SITE(20553)), Value(3.0)) ? Value(Jmax(0.86, num(full_20049))) : full_20049)));
(void)({ const Value t31973 = get(kin5_20040, NM(117), SITE(20556)); ({ const Value t31974[] = {Value(function(w1998, "", 2, {z2_20039, f3_19860, dz_19861, id_20033, stay_19874, X_20035, m4_20038, carX_19867, S44_20031, Value(come_20044), H7_19868, Value(on14_20045), Value(swift_19887), r4_20014, Value(seed2_20042), Value(half0_19888), box11_19856, right2_19857, yh_19859, Value(soon2_19880), here3_19865, Value(clear2_19872), L5_19855, K2_19853, cx_19870, rain2_19873, Value(reinterpret_cast<uint64_t>(SPOT2_19896), 0), Value(reinterpret_cast<uint64_t>(drawn2_19884), 0), time_19864, c2_19854}, 2))}; invoke(t31973, NM(21), SITE(20557), t31974, uint32_t(1)); }); });
(void)({ Value t31975 = get(r4_20014, NM(83), SITE(20558)); Value t31976 = get(r4_20014, NM(1299), SITE(20559)); Value t31977 = (cb_20030 ? made(SHAPE(384), {Value(1.0), age2_20050, get(g_20032, NM(717), SITE(20560))}) : Value(object())); Value t31978 = ({ 0.0; undefined; }); f1995(r4_20014, t31975, id_20033, seed2_20042, z2_20039, m4_20038, X_20035, ww_20036, hh_20037, alt_20043, Value(come_20044), t31976, t31977, t31978, ({ 0.0; undefined; }), g_20032, f3_19860, yh_19859, dz_19861, box11_19856, soon2_19880, right2_19857, here3_19865, clear2_19872, L5_19855, H7_19868, K2_19853, cx_19870, stay_19874, rain2_19873, carX_19867, SPOT2_19896, drawn2_19884, time_19864, c2_19854); });
(void)({ const Value t31979 = get(kin5_20040, NM(117), SITE(20561)); ({ const Value t31980[] = {Value(function(w1999, "", 2, {z2_20039, f3_19860, dz_19861, id_20033, stay_19874, X_20035, m4_20038, carX_19867, S44_20031, Value(come_20044), H7_19868, Value(on14_20045), Value(swift_19887), r4_20014, Value(seed2_20042), Value(half0_19888), box11_19856, right2_19857, yh_19859, Value(soon2_19880), here3_19865, Value(clear2_19872), L5_19855, K2_19853, cx_19870, rain2_19873, Value(reinterpret_cast<uint64_t>(SPOT2_19896), 0), Value(reinterpret_cast<uint64_t>(drawn2_19884), 0), time_19864, c2_19854}, 2))}; invoke(t31979, NM(21), SITE(20562), t31980, uint32_t(1)); }); });
double half6_20051 = ((cb_20030 ? (Jmax(num(ww_20036), 25000.0) * 0.62) : (num(ww_20036) * 0.9)) * num(m4_20038));
(void)({ const Value t31981 = calm2_19885; ({ const Value t31982[] = {listed({add(X_20035, Value((cb_20030 ? ({ double t31984 = (num(ww_20036) * num(m4_20038)); (t31984 * num(get(({ Value t31983 = G.BUILD_2316; element(t31983, get(g_20032, NM(717), SITE(20563))); }), NM(58), SITE(20564)))); }) : 0.0))), Value((half6_20051 * (cb_20030 ? 1.25 : 1.5))), z2_20039, Value((come_20044 * (cb_20030 ? 1.0 : 0.55)))})}; invoke(t31981, NM(2), SITE(20565), t31982, uint32_t(1)); }); });
}
}
continue;
}
}
bool plane2_20016 = !!truthy(get(r4_20014, NM(1264), SITE(20566))); Value am_20017 = element(a2_19869, get(r4_20014, NM(83), SITE(20567)));
if ((!less(am_20017, Value(0.015), 1) && (plane2_20016 || !({ Value t31986 = ({ Value t31985 = get(H7_19868, NM(1015), SITE(20568)); element(t31985, get(r4_20014, NM(1283), SITE(20569))); }); less(t31986, Value((num(get(H7_19868, NM(639), SITE(20570))) - 2.0)), 3); })))) {
continue;
}
Value N8_20018 = (SPOT2_19896->v = f1984(r4_20014, gen_20015, stay_19874, STILL2_19877, da_19876, dz_19861, H7_19868));
if (truthy(({ const double t31988 = gen_20015; !truthy(t31988) ? Value(t31988) : Value((({ Value t31987 = get(N8_20018, NM(124), SITE(20571)); (num(t31987) * num(get(N8_20018, NM(527), SITE(20572)))); }) < (-1100.0))); }))) {
continue;
}
Value z_20019 = (plane2_20016 ? Value((num(get(r4_20014, NM(1264), SITE(20573))) / 0.3)) : get(N8_20018, NM(867), SITE(20574))); double m3_20020 = (num(f3_19860) / num(add(z_20019, dz_19861))); Value gap3_20021 = (plane2_20016 ? Value((({ Value t31989 = get(r4_20014, NM(62), SITE(20575)); (num(t31989) * num(get(r4_20014, NM(681), SITE(20576)))); }) * num(z_20019))) : get(r4_20014, NM(359), SITE(20577))); double t1_20022 = (plane2_20016 ? ({ Value t31990 = element(get(r4_20014, NM(174), SITE(20578)), 1.0); Jmax(num(t31990), (equal(get(r4_20014, NM(83), SITE(20579)), TX(1806)) ? 0.0 : tall2_19883)); }) : 0.0); double wide4_20023 = (plane2_20016 ? ((num(get(r4_20014, NM(62), SITE(20580))) * 2.0) * num(f3_19860)) : (num(element(get(r4_20014, NM(4), SITE(20581)), 1.0)) * m3_20020)); double dr_20024 = ({ double t31999 = ({ double t31997 = ({ Value t31993 = ({ Value t31991 = get(H7_19868, NM(1300), SITE(20582)); element(t31991, get(r4_20014, NM(1301), SITE(20583))); }); (num(t31993) * num(({ const Value t31992 = get(r4_20014, NM(845), SITE(20584)); truthy(t31992) ? t31992 : Value(1.0); }))); }); (t31997 + ({ double t31996 = (({ Value t31995 = get(st6_19863, NM(174), SITE(20585)); (num(t31995) * num((truthy(({ const Value t31994 = stay_19874; !truthy(t31994) ? t31994 : Value(!plane2_20016); })) ? Value((num(get(r4_20014, NM(493), SITE(20586))) * 0.12)) : z_20019))); }) * 0.5); (t31996 * (truthy(get(r4_20014, NM(1301), SITE(20587))) ? 1.0 : 0.8)); })); }); (t31999 + (num(gap3_20021) * num(({ const Value t31998[] = {get(H7_19868, NM(492), SITE(20588)), add(Value(3100.0), get(r4_20014, NM(1283), SITE(20589)))}; call(G.hash_268, undefined, t31998, uint32_t(2)); })))); }); double more8_20025 = (1.0 + std::ceil(((((wide4_20023 * 0.5) + soon2_19880) / m3_20020) / num(gap3_20021))));
Value s1_20026 = add(S03_19875, (plane2_20016 ? Value((num(da_19876) * num(add(z_20019, dz_19861)))) : get(N8_20018, NM(171), SITE(20590)))); double i0_20027 = (std::floor((({ Value t32000 = add(s1_20026, Value(dr_20024)); (num(t32000) - ((num(carX_19867) - num(get(box11_19856, NM(7), SITE(20591)))) / m3_20020)); }) / num(gap3_20021))) - more8_20025); double i1_20028 = (std::ceil((num(({ Value t32001 = add(s1_20026, Value(dr_20024)); add(t32001, Value(((num(right2_19857) - num(carX_19867)) / m3_20020))); })) / num(gap3_20021))) + more8_20025); bool seen__20029 = (!truthy(stay_19874) || (less(get(N8_20018, NM(124), SITE(20592)), Value(0.02), 1) && less(get(N8_20018, NM(124), SITE(20593)), Value(0.98), 0)));
{ double i_20065 = i0_20027;
for (; (i_20065 <= i1_20028); (i_20065 = (i_20065 + 1.0))) {
{
double I2_20066 = ({ double t32003 = i_20065; (t32003 + (num(get(N8_20018, NM(126), SITE(20594))) * 7919.0)); }); bool heap5_20068 = (equal(get(r4_20014, NM(83), SITE(20595)), TX(1805)) || equal(get(r4_20014, NM(83), SITE(20596)), TX(1804))); double at19_20069 = ({ double t32006 = (i_20065 * num(gap3_20021)); (t32006 + (plane2_20016 ? 0.0 : ({ double t32005 = ((num(f2000(1.0, H7_19868, r4_20014, I2_20066)) - 0.5) * num(gap3_20021)); (t32005 * num(({ const Value t32004 = get(r4_20014, NM(1302), SITE(20597)); truthy(t32004) ? t32004 : Value(0.85); }))); }))); }); Value thick_20070 = (heap5_20068 ? ({ const Value t32007[] = {Value(0.35), Value(1.2), ({ const Value t32008[] = {({ const Value t32009[] = {get(H7_19868, NM(492), SITE(20598)), Value(3305.0), Value(((at19_20069 / 10500.0) + (num(z_20019) / 6100.0)))}; call(G.noise_269, undefined, t32009, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t32008, uint32_t(3)); })}; call(G.mix3_265, undefined, t32007, uint32_t(3)); }) : Value(1.0)); double die2_20071 = ({ Value t32011 = f2000(0.0, H7_19868, r4_20014, I2_20066); (num(t32011) / (num(({ const Value t32010 = get(r4_20014, NM(87), SITE(20599)); truthy(t32010) ? t32010 : Value(1.0); })) * num(thick_20070))); });
if ((die2_20071 > 1.0)) {
continue;
}
Value X_20072 = add(carX_19867, Value((((at19_20069 - dr_20024) - num(s1_20026)) * m3_20020))); double id_20073 = ((num(get(r4_20014, NM(1283), SITE(20600))) * 1000000.0) + Jmod((Jmod(I2_20066, 100000.0) + 100000.0), 100000.0)); double seed2_20074 = double(i32((num(({ const Value t32012[] = {get(H7_19868, NM(492), SITE(20601)), add(Value(3190.0), get(r4_20014, NM(1283), SITE(20602))), Value(I2_20066)}; call(G.hash_268, undefined, t32012, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_20016) {
{
Value come2_20081 = ({ const Value t32013[] = {am_20017, Value((die2_20071 * 0.28)), Value(((die2_20071 * 0.28) + 0.42))}; call(G.ease_267, undefined, t32013, uint32_t(3)); });
if (less(come2_20081, Value(0.0), 1)) {
(void)({ Value t32016 = get(r4_20014, NM(83), SITE(20603)); Value t32017 = get(r4_20014, NM(1299), SITE(20604)); f1995(r4_20014, t32016, Value(id_20073), seed2_20074, z_20019, Value(m3_20020), X_20072, Value(0.0), Value(0.0), Value(0.0), come2_20081, t32017, ({ Obj* t32014 = object(6); t32014->put(NM(1237), element(get(r4_20014, NM(174), SITE(20605)), 0.0)); t32014->put(NM(1238), Value(t1_20022)); t32014->put(NM(62), get(r4_20014, NM(62), SITE(20606))); t32014->put(NM(111), ({ const Value t32015 = get(r4_20014, NM(111), SITE(20607)); truthy(t32015) ? t32015 : Value(1.0); })); t32014->put(NM(225), Value(0.2)); copyInto(t32014, get(r4_20014, NM(124), SITE(20608))); Value{t32014}; }), Value(wide4_20023), Value(t1_20022), undefined, f3_19860, yh_19859, dz_19861, box11_19856, soon2_19880, right2_19857, here3_19865, clear2_19872, L5_19855, H7_19868, K2_19853, cx_19870, stay_19874, rain2_19873, carX_19867, SPOT2_19896, drawn2_19884, time_19864, c2_19854); });
}
continue;
}
}
Value u_20075 = f2000(2.0, H7_19868, r4_20014, I2_20066); Value ww_20076 = (heap5_20068 ? Value(({ Value t32019 = element(get(r4_20014, NM(4), SITE(20609)), 0.0); (num(t32019) / (1.0 - (num(u_20075) * (1.0 - ({ Value t32018 = element(get(r4_20014, NM(4), SITE(20610)), 0.0); (num(t32018) / num(element(get(r4_20014, NM(4), SITE(20611)), 1.0))); }))))); })) : ({ const Value t32020[] = {element(get(r4_20014, NM(4), SITE(20612)), 0.0), element(get(r4_20014, NM(4), SITE(20613)), 1.0), Value(Jpow(num(u_20075), 1.5))}; call(G.mix3_265, undefined, t32020, uint32_t(3)); })); double hh_20077 = ({ Value t32022 = get(r4_20014, NM(140), SITE(20614)); (num(t32022) * num((heap5_20068 ? ({ const Value t32021[] = {Value(0.72), Value(1.22), f2000(3.0, H7_19868, r4_20014, I2_20066)}; call(G.mix3_265, undefined, t32021, uint32_t(3)); }) : Value(1.0)))); }); Value alt_20078 = ({ const Value t32023[] = {element(get(r4_20014, NM(1297), SITE(20615)), 0.0), element(get(r4_20014, NM(1297), SITE(20616)), 1.0), f2000(4.0, H7_19868, r4_20014, I2_20066)}; call(G.mix3_265, undefined, t32023, uint32_t(3)); });
Value come_20079 = ({ const Value t32024 = H7_19868; ({ const Value t32025[] = {Value(id_20073), Value(({ Value t32027 = ({ const Value t32026[] = {Value((((num(am_20017) * 1.12) - die2_20071) / 0.16))}; call(G.clamp4_264, undefined, t32026, uint32_t(1)); }); (num(t32027) * (heap5_20068 ? f1986(X_20072, z_20019, get(r4_20014, NM(83), SITE(20617)), calm2_19885, stay_19874) : 1.0)); })), Value((seen__20029 && ({ double t32028 = (num(X_20072) - ((num(ww_20076) * m3_20020) / 2.0)); f1987(t32028, add(X_20072, Value(((num(ww_20076) * m3_20020) / 2.0))), stay_19874, carX_19867, half0_19888, box11_19856, right2_19857); }))), Value(swift_19887)}; invoke(t32024, NM(461), SITE(20618), t32025, uint32_t(4)); }); });
if (less(come_20079, Value(0.0), 2)) {
continue;
}
(void)({ Value t32030 = get(H7_19868, NM(1015), SITE(20620)); Value t32031 = get(r4_20014, NM(1283), SITE(20621)); ({ const Value t32029 = get(H7_19868, NM(639), SITE(20619)); put(t32030, t32031, t32029); t32029; }); });
(void)({ Value t32032 = get(r4_20014, NM(83), SITE(20622)); double t32033 = (truthy(get(r4_20014, NM(226), SITE(20624))) ? (num(get(r4_20014, NM(226), SITE(20623))) / num(ww_20076)) : hh_20077); Value t32034 = get(r4_20014, NM(1299), SITE(20625)); f1995(r4_20014, t32032, Value(id_20073), seed2_20074, z_20019, Value(m3_20020), X_20072, ww_20076, Value(t32033), alt_20078, come_20079, t32034, ((equal(get(r4_20014, NM(83), SITE(20626)), TX(1805)) && less(element(get(r4_20014, NM(4), SITE(20627)), 0.0), Value(4000.0), 1)) ? made(SHAPE(385), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, undefined, f3_19860, yh_19859, dz_19861, box11_19856, soon2_19880, right2_19857, here3_19865, clear2_19872, L5_19855, H7_19868, K2_19853, cx_19870, stay_19874, rain2_19873, carX_19867, SPOT2_19896, drawn2_19884, time_19864, c2_19854); });
}
} }
}
} }
}
(void)({ const double t32035 = 1.0; set(c2_19854, NM(30), Value(t32035), SITE(20628)); t32035; });
(void)({ const Value t32036 = drawn2_19884->v; set(H7_19868, NM(1303), t32036, SITE(20629)); t32036; });
(void)({ const Value t32037 = H7_19868; invoke(t32037, NM(1288), SITE(20630), nullptr, uint32_t(0)); });
return get(H7_19868, NM(329), SITE(20631));
}
// fetchLive 75437
static Sleeper g2011(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_20233 = c[0]; Value t32490 = c[1]; if (t32490.undef()) t32490 = get(global(NM(421), SITE(21028)), NM(1321), SITE(21029)); Value get_20234 = t32490; 
{ bool t32493 = false; Value t32492; try {
Value u_20235 = glue({TX(1812), get(place9_20233, NM(677), SITE(21030)), TX(1813), get(place9_20233, NM(1322), SITE(21031)), TX(1814)}); Value stop2_20236 = construct(global(NM(1323), SITE(21032)), nullptr, uint32_t(0)); Value k_20237 = ({ const Value t32494[] = {Value(function(w2012, "", 0, {stop2_20236}, 2)), Value(8000.0)}; call(global(NM(223), SITE(21033)), undefined, t32494, uint32_t(2)); }); Value r4_20238 = (co_await Wait{({ const Value t32495[] = {u_20235, made(SHAPE(393), {get(stop2_20236, NM(1324), SITE(21034)), TX(1815), TX(1816)})}; call(get_20234, undefined, t32495, uint32_t(2)); })});
(void)({ const Value t32496[] = {k_20237}; call(global(NM(1327), SITE(21035)), undefined, t32496, uint32_t(1)); });
if (!truthy(get(r4_20238, NM(1328), SITE(21036)))) {
co_return null;
}
Value d_20239 = (co_await Wait{({ const Value t32497 = r4_20238; invoke(t32497, NM(1329), SITE(21037), nullptr, uint32_t(0)); })});
co_return f2014(d_20239);
}
 catch (Thrown& t32491) { t32493 = true; t32492 = t32491.v; } if (t32493) { 
co_return null;
} }
}
Value w2011(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g2011(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78490
Value w2053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20464 = c[0]; 
for (Walk t33061(listed({Value((-1.0)), Value(1.0)})); t33061.next();) { Value d_20465 = t33061.now();
{
(void)({ const Value t33062 = p2_20464; ({ const Value t33063[] = {glue({TX(1918), Value((num(d_20465) * 0.06)), TX(1919), Value((num(d_20465) * 0.1)), TX(1920), Value((num(d_20465) * 0.1)), TX(1921)}), Value(0.0), TX(1922), Value(0.013)}; invoke(t33062, NM(550), SITE(21325), t33063, uint32_t(4)); }); });
(void)({ const Value t33064 = p2_20464; ({ const Value t33065[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_20465) * 0.05)), Value((-0.12))})}), TX(1922), Value(0.012)}; invoke(t33064, NM(117), SITE(21326), t33065, uint32_t(3)); }); });
}
}
(void)({ const Value t33066 = p2_20464; ({ const Value t33067[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1922), Value(0.009)}; invoke(t33066, NM(117), SITE(21327), t33067, uint32_t(3)); }); });
(void)({ const Value t33068 = p2_20464; ({ const Value t33069[] = {Value(0.0), Value(0.0), Value(0.015), TX(1923), G.INK5_2470, Value(0.003)}; invoke(t33068, NM(171), SITE(21328), t33069, uint32_t(6)); }); });
return undefined;
}
// ink2 79913
Value f2150(Value k_21190, Value mixc18_21151, Value WHITE36_21153, Value L5_21152, Value BLACK23_21154, Value white2_21169) { Globals& G = *now_; 
return (equal(k_21190, TX(58)) ? ({ const Value t34368[] = {f2149(G.YELLOW2_2533, mixc18_21151, L5_21152), WHITE36_21153, Value((0.12 * num(get(L5_21152, NM(576), SITE(22143)))))}; call(mixc18_21151, undefined, t34368, uint32_t(3)); }) : (equal(k_21190, TX(1959)) ? f2149(G.ORANGE3_2534, mixc18_21151, L5_21152) : (equal(k_21190, TX(70)) ? ({ const Value t34369[] = {f2149(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc18_21151, L5_21152), BLACK23_21154, Value(0.3)}; call(mixc18_21151, undefined, t34369, uint32_t(3)); }) : white2_21169)));
}
// function 80000
Value w2171(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21264 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34456 = G.OURS_289; (t34456 + ({ double t34455 = G.LANE_288; (t34455 * (num(l_21264->v) - 0.5)); })); }));
}
// function 83580
Value w2357(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38812 = c2_22019->v; invoke(t38812, NM(204), SITE(24671), nullptr, uint32_t(0)); });
}
// body3 83953
Value f2386(double q2_23333, Value all6_23334, Value lay__23335, Box* c2_22019, Value l_23313, double tk_23326, Box* WX_22078, Value name_23314, double blur3_23257, Value whole3_23328, Box* behind6_22062, Box* sunX_22061, Box* w_22024) { Globals& G = *now_; if (missing(all6_23334)) all6_23334 = Value(true); if (missing(lay__23335)) lay__23335 = G.area4_2671; 
(void)({ const Value t39532 = c2_22019->v; invoke(t39532, NM(119), SITE(25136), nullptr, uint32_t(0)); });
{ double i_23336 = 0.0;
for (; ({ double t39534 = i_23336; less(Value(t39534), lengthOf(l_23313, SITE(25137)), 0); }); (void)(i_23336 = (i_23336 + 5.0))) {
{
Value T7_23337 = element(l_23313, (i_23336 + 3.0)); double e_23338 = (truthy(q2_23333) ? (tk_23326 * Jmin(2.4, (0.7 + (num(T7_23337) * 0.016)))) : 0.0); Value X_23339 = element(l_23313, (i_23336 + 1.0));
if (truthy(WX_22078->v)) {
(void)(G.BEND_2670 = ({ const Value t39535 = WX_22078->v; ({ const Value t39536[] = {X_23339, element(l_23313, (i_23336 + 4.0)), name_23314}; invoke(t39535, NM(708), SITE(25138), t39536, uint32_t(3)); }); }));
}
if (((q2_23333 == 2.0) && less(T7_23337, Value(11.0), 1))) {
{
(void)({ const Value t39537 = c2_22019->v; invoke(t39537, NM(119), SITE(25139), nullptr, uint32_t(0)); });
(void)({ const Value t39538[] = {c2_22019->v, f2385(element(l_23313, i_23336), T7_23337, whole3_23328), Value((num(X_23339) - ({ double t39539 = (tk_23326 * Jmin(2.4, (0.7 + (num(T7_23337) * 0.016)))); (t39539 * f2574(X_23339, behind6_22062, sunX_22061, w_22024)); }))), ({ Value t39540 = element(l_23313, (i_23336 + 2.0)); add(t39540, Value(((tk_23326 * Jmin(2.4, (0.7 + (num(T7_23337) * 0.016)))) * 0.45))); }), T7_23337, Value((1.0 + (blur3_23257 / ((num(T7_23337) * 0.5) + 4.0))))}; call(G.area4_2671, undefined, t39538, uint32_t(6)); });
(void)({ const Value t39541 = c2_22019->v; invoke(t39541, NM(204), SITE(25140), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t39543 = (q2_23333 < 2.0); !t39543 ? Value(t39543) : ({ const Value t39542 = all6_23334; truthy(t39542) ? t39542 : Value(less(T7_23337, Value(11.0), 2)); }); }))) {
(void)({ const Value t39544[] = {c2_22019->v, f2385(element(l_23313, i_23336), T7_23337, whole3_23328), (truthy(e_23338) ? Value((num(X_23339) - (e_23338 * f2574(X_23339, behind6_22062, sunX_22061, w_22024)))) : X_23339), (truthy(e_23338) ? add(element(l_23313, (i_23336 + 2.0)), Value((e_23338 * 0.45))) : element(l_23313, (i_23336 + 2.0))), T7_23337, Value((1.0 + (blur3_23257 / ((num(T7_23337) * 0.5) + 4.0))))}; call(lay__23335, undefined, t39544, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// lives 84752
Value f2436(Value q2_23698, Box* note2_22125, Box* rests_22023, Box* f3_22040, Box* dz_22032, Box* PX_22055, Box* PY_22056, Value world_22021, Box* land2_22037, Box* line10_22116, Box* airy2_22118, Box* tone3_22120, Box* L5_22077, Box* c2_22019, Box* SOFT11_22080, Box* herd_22248, Box* time_22034, Box* here3_22047, Box* dust2_22249, Box* veh_22290, Box* turn8_22036, Box* white2_22071, Box* blinkOn_22250, Box* folk4_22244, Box* looks_22243, Box* RG_22033, Box* v_22029, Box* s2_22042, Box* frost_22110, Box* LEAFS2_22105, Box* stroll2_22245, Value st6_22022, Box* carX_22050, Box* yh_22052, Box* H0_22049, Box* keep4_22131, Box* big4_22124, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Value box11_22020, Box* right2_22054, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* pale2_22115, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* lives_22240, Box* animal_22246, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127, Box* WX_22078, Box* gone__22035, Box* snowy7_22109, Box* mo_22026, Box* need3_22085, Box* LIT6_22162, Box* facing_22064, Box* w_22024) { 
Value l_23699 = (note2_22125->v = Value(array()));
{ Finally fin_40625([&] {
(void)(note2_22125->v = null);
});
{
(void)f2437(q2_23698, rests_22023, f3_22040, dz_22032, PX_22055, PY_22056, world_22021, land2_22037, line10_22116, airy2_22118, tone3_22120, L5_22077, c2_22019, SOFT11_22080, herd_22248, time_22034, here3_22047, dust2_22249, veh_22290, turn8_22036, white2_22071, blinkOn_22250, folk4_22244, looks_22243, RG_22033, v_22029, s2_22042, frost_22110, LEAFS2_22105, stroll2_22245, st6_22022, carX_22050, yh_22052, H0_22049, keep4_22131, big4_22124, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, lives_22240, animal_22246, headlamp_22292, near15_22171, clearOf_22178, kit__22127, WX_22078, note2_22125, gone__22035, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
}
}
return l_23699;
}
Value w2436(const Call& c) { (void)c; Box* note2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_22023 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22021 = c.fn->held_()[6]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT11_22080 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_22105 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st6_22022 = c.fn->held_()[30]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box11_22020 = c.fn->held_()[40]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22035 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22109 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22026 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22085 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22162 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22064 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[91].b); return Value(f2436(c[0], note2_22125, rests_22023, f3_22040, dz_22032, PX_22055, PY_22056, world_22021, land2_22037, line10_22116, airy2_22118, tone3_22120, L5_22077, c2_22019, SOFT11_22080, herd_22248, time_22034, here3_22047, dust2_22249, veh_22290, turn8_22036, white2_22071, blinkOn_22250, folk4_22244, looks_22243, RG_22033, v_22029, s2_22042, frost_22110, LEAFS2_22105, stroll2_22245, st6_22022, carX_22050, yh_22052, H0_22049, keep4_22131, big4_22124, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, lives_22240, animal_22246, headlamp_22292, near15_22171, clearOf_22178, kit__22127, WX_22078, gone__22035, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024)); }
// function 85539
Value w2501(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24096 = c[0]; Value i_24097 = c[1]; 
return ({ const Value t41785 = c2_22019->v; const Value t41786 = element(t41785, (truthy(i_24097) ? TX(257) : TX(258))); ({ Arr* t41787 = array(1); spread(t41787, p_24096); const Value t41787r = call(t41786, t41785, t41787->a, uint32_t(t41787->n)); keep(t41787); t41787r; }); });
}
// function 85916
Value w2522(const Call& c) { (void)c;   Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_24293 = c[0]; 
return listed({({ Value t42240 = element(q2_24293, 0.0); f2571(t42240, element(q2_24293, 2.0), carX_22050, s2_22042, f3_22040, dz_22032); }), Value((({ Value t42241 = element(q2_24293, 1.0); f2572(t42241, element(q2_24293, 2.0), yh_22052, H0_22049, f3_22040, dz_22032); }) + 0.6))});
}
// function 85998
Value w2529(const Call& c) { (void)c;   Box* o_24334 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24335 = c.fn->held_()[1]; const Value H7_24336 = c.fn->held_()[2]; const Value beam2_24337 = c.fn->held_()[3]; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22021 = c.fn->held_()[6]; Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22026 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_22085 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* LIT6_22162 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* facing_22064 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st6_22022 = c.fn->held_()[26]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value box11_22020 = c.fn->held_()[33]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[88].b);   
return f2530(o_24334->v, z_24335, H7_24336, beam2_24337, f3_22040, dz_22032, world_22021, tone3_22120, L5_22077, airy2_22118, pale2_22115, time_22034, c2_22019, PX_22055, PY_22056, mo_22026, need3_22085, LIT6_22162, near15_22171, carX_22050, s2_22042, yh_22052, H0_22049, facing_22064, sunX_22061, w_22024, st6_22022, keep4_22131, big4_22124, turn8_22036, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127);
}
// function 86341
Value w2557(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t43010 = c2_22019->v; invoke(t43010, NM(204), SITE(27184), nullptr, uint32_t(0)); });
}
// own10 82698
Value f2651(Value k2_24935, Value R6_24894, Box* land2_22037, Box* n3_24888, Box* f3_22040, double i0_24891) { 
return ({ Value t43459 = get(R6_24894, NM(724), SITE(27454)); element(t43459, ({ const Value t43457 = land2_22037->v; ({ const Value t43458[] = {n3_24888->v, f3_22040->v, add(Value(i0_24891), k2_24935)}; invoke(t43457, NM(1494), SITE(27455), t43458, uint32_t(3)); }); })); });
}
// function 86584
Value w2704(const Call& c) { (void)c;   const Value c2_25188 = c.fn->held_()[0]; const Value x_25192 = c.fn->held_()[1]; const double a2_25197 = num(c.fn->held_()[2]); const Value b_25198 = c.fn->held_()[3]; const Value w_25194 = c.fn->held_()[4]; const double base11_25213 = num(c.fn->held_()[5]); Box* lo_25208 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_25212 = num(c.fn->held_()[7]); const Value h4_25195 = c.fn->held_()[8]; const Value air_25210 = c.fn->held_()[9];  Value q2_25249 = c[0]; Value i_25250 = c[1]; 
return ({ const Value t43934 = c2_25188; const Value t43935 = element(t43934, (truthy(i_25250) ? TX(257) : TX(258))); ({ const Value t43936[] = {f2700(element(q2_25249, 0.0), x_25192, a2_25197, b_25198, w_25194), Value(f2701(element(q2_25249, 1.0), base11_25213, lo_25208, span7_25212, h4_25195, air_25210))}; call(t43935, t43934, t43936, uint32_t(2)); }); });
}
// function 86652
Value w2717(const Call& c) { (void)c;   const Value marks5_25223 = c.fn->held_()[0]; const double per_25218 = num(c.fn->held_()[1]);  Value q2_25294 = c[0]; 
return ({ const Value t43967 = get(q2_25294, NM(1622), SITE(27885)); !truthy(t43967) ? t43967 : Value(f2707(q2_25294, marks5_25223, per_25218)); });
}
// h4 91189
Value f2805(double n3_25830, Value sd_25824, double b_25825) { Globals& G = *now_; 
return ({ const Value t45074[] = {sd_25824, Value(1902.0), Value(((b_25825 * 40.0) + n3_25830))}; call(G.hash_268, undefined, t45074, uint32_t(3)); });
}
// function 92035
Value w2870(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26313 = c.fn->held_()[0];  Value t_26323 = c[0]; 
return ({ const Value t46052[] = {K2_26313, t_26323}; call(G.greats_2919, undefined, t46052, uint32_t(2)); });
}
// function 99977
Value w3053(const Call& c) { (void)c;   const double X_27620 = num(c.fn->held_()[0]); const Value o_27606 = c.fn->held_()[1]; const Value G22_27614 = c.fn->held_()[2];  Value q2_27633 = c[0]; 
return Value(((equal(get(q2_27633, NM(83), SITE(30890)), TX(616)) && less(get(q2_27633, NM(493), SITE(30891)), Value(70.0), 0)) && ({ double t48885 = std::fabs((X_27620 - num(get(q2_27633, NM(103), SITE(30892))))); less(Value(t48885), ({ Value t48884 = ({ const Value t48883 = get(o_27606, NM(359), SITE(30893)); !t48883.none() ? t48883 : Value(9.0); }); add(t48884, Value((num(G22_27614) / 2.0))); }), 0); })));
}
// h4 100938
Value f3077(double q2_27771, Value sd_27740, Box* i_27753, Value n3_27721) { Globals& G = *now_; 
return ({ const Value t49215[] = {sd_27740, Value((1400.0 + q2_27771)), i_27753->v, n3_27721}; call(G.hash_268, undefined, t49215, uint32_t(4)); });
}
// path4 101486
Value f3132(double up6_28209, Value c2_28201, Value N8_28192, Value i0_28191, Value dx_28194, Value x02_28193, Value SP_28195, Value Y_28196, double m3_28204, Value K2_28188) { 
bool p_28210 = false;
(void)({ const Value t50115 = c2_28201; invoke(t50115, NM(119), SITE(31608), nullptr, uint32_t(0)); });
{ double i_28211 = 0.0;
for (; less(Value(i_28211), N8_28192, 0); (i_28211 = (i_28211 + 1.0))) {
{
if (!f3130((num(add(i0_28191, Value(i_28211))) * num(dx_28194)), K2_28188)) {
{
(void)(p_28210 = false);
continue;
}
}
(void)({ const Value t50117 = c2_28201; const Value t50118 = element(t50117, (p_28210 ? TX(257) : TX(258))); ({ const Value t50119[] = {add(x02_28193, Value((i_28211 * num(SP_28195)))), Value((num(element(Y_28196, i_28211)) - (up6_28209 * m3_28204)))}; call(t50118, t50117, t50119, uint32_t(2)); }); });
(void)(p_28210 = true);
}
} }
return undefined;
}
// function 103895
Value w3201(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28909 = num(c.fn->held_()[0]); const double D11_28911 = num(c.fn->held_()[1]);  Value __28912 = c[0]; Value e_28913 = c[1]; 
return listed({listed({Value((((-h4_28909) + 2.0) + ((num(e_28913) * (G.STOPS_3275 - 4.0)) / 8.0))), Value((D11_28911 + 1.2))}), listed({Value((((-h4_28909) + 2.0) + ((num(e_28913) * (G.STOPS_3275 - 4.0)) / 8.0))), Value(((D11_28911 + 5.9) + (std::sin(((num(e_28913) / 8.0) * M_PI)) * 1.0)))})});
}
// function 105107
Value w3210(const Call& c) { (void)c;     Value q2_28962 = c[0]; 
return ({ const Value t51850 = get(q2_28962, NM(1700), SITE(32551)); truthy(t51850) ? t51850 : Value(0.0); });
}
// medinahouse 105350
Value f3232(Value K2_29173, Value P15_29174, Value r4_29175, Value mat5_29176, Value i_29177, Value W9_29178, Value X_29179) { Globals& G = *now_; 
const Value t52164 = K2_29173; needObject(t52164); Value L5_29180 = get(t52164, NM(207), SITE(32723)); Value w_29181 = add(W9_29178, Value(0.03)); double fl_29182 = (less(({ const Value t52166[] = {Value(1.0)}; call(r4_29175, undefined, t52166, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t52165[] = {Value(1.0)}; call(r4_29175, undefined, t52165, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_29183 = ((3.4 * fl_29182) + 0.4); Value wall6_29184 = ({ const Value t52167[] = {({ Value t52169 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t52169, double(i32((num(({ const Value t52168[] = {Value(2.0)}; call(r4_29175, undefined, t52168, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29176, undefined, t52167, uint32_t(1)); }); Value wood5_29185 = ({ const Value t52170[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_29176, undefined, t52170, uint32_t(1)); }); Value pale2_29186 = ({ const Value t52171[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_29176, undefined, t52171, uint32_t(1)); }); bool big4_29187 = less(get(P15_29174, NM(302), SITE(32724)), Value(4.0), 1); Value q2_29188 = ({ Value t52173 = G.STRONG_3088; element(t52173, double(i32((num(({ const Value t52172[] = {Value(3.0)}; call(r4_29175, undefined, t52172, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_29189 = (less(get(get(K2_29173, NM(268), SITE(32725)), NM(174), SITE(32726)), Value(8.0), 1) && less(get(get(K2_29173, NM(268), SITE(32727)), NM(174), SITE(32728)), Value(22.0), 0));
(void)({ const Value t52174 = P15_29174; ({ const Value t52175[] = {Value(0.0), Value(0.0), w_29181, Value(h4_29183), wall6_29184}; invoke(t52174, NM(476), SITE(32729), t52175, uint32_t(5)); }); });
{ double e_29191 = 0.0;
for (; ({ double t52177 = e_29191; (t52177 < ((num(w_29181) / 1.2) - 0.5)); }); (e_29191 = (e_29191 + 1.0))) {
(void)({ const Value t52178 = P15_29174; ({ const Value t52179[] = {listed({listed({Value(((e_29191 * 1.2) + 0.15)), Value(h4_29183)}), listed({Value(((e_29191 * 1.2) + 0.15)), Value((h4_29183 + 0.5))}), listed({Value(((e_29191 * 1.2) + 0.45)), Value((h4_29183 + 0.8))}), listed({Value(((e_29191 * 1.2) + 0.75)), Value((h4_29183 + 0.5))}), listed({Value(((e_29191 * 1.2) + 0.75)), Value(h4_29183)})}), wall6_29184}; invoke(t52178, NM(562), SITE(32730), t52179, uint32_t(2)); }); });
} }
double x_29190 = (num(w_29181) * (0.24 + (0.1 * num(({ const Value t52180[] = {Value(4.0)}; call(r4_29175, undefined, t52180, uint32_t(1)); })))));
(void)({ const Value t52181 = P15_29174; ({ const Value t52182[] = {Value((x_29190 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_29186}; invoke(t52181, NM(476), SITE(32731), t52182, uint32_t(5)); }); });
(void)({ const Value t52183 = P15_29174; ({ const Value t52184[] = {listed({listed({Value((x_29190 - 0.7)), Value(0.0)}), listed({Value((x_29190 - 0.7)), Value(1.5)}), listed({Value((x_29190 - 1.0)), Value(2.5), Value(x_29190), Value(2.8)}), listed({Value((x_29190 + 1.0)), Value(2.5), Value((x_29190 + 0.7)), Value(1.5)}), listed({Value((x_29190 + 0.7)), Value(0.0)})}), ({ const Value t52185[] = {({ Value t52187 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t52187, double(i32((num(({ const Value t52186[] = {Value(5.0)}; call(r4_29175, undefined, t52186, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29176, undefined, t52185, uint32_t(1)); })}; invoke(t52183, NM(747), SITE(32732), t52184, uint32_t(2)); }); });
if (less(({ const Value t52188[] = {Value(6.0)}; call(r4_29175, undefined, t52188, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_29192 = (num(w_29181) * 0.5); double b_29193 = (num(w_29181) * 0.42);
(void)({ const Value t52189 = P15_29174; ({ const Value t52190[] = {Value(a2_29192), Value(0.0), Value(b_29193), Value(2.4), ({ const Value t52191 = K2_29173; ({ const Value t52192[] = {({ const Value t52193 = K2_29173; ({ const Value t52194[] = {({ const Value t52195 = L5_29180; ({ const Value t52196[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t52195, NM(193), SITE(32733), t52196, uint32_t(1)); }); }), G.OIL_3289, Value(((0.8 * num(get(L5_29180, NM(65), SITE(32734)))) * (open11_29189 ? 1.0 : 0.1)))}; invoke(t52193, NM(556), SITE(32735), t52194, uint32_t(3)); }); })}; invoke(t52191, NM(555), SITE(32736), t52192, uint32_t(1)); }); })}; invoke(t52189, NM(476), SITE(32737), t52190, uint32_t(5)); }); });
(void)({ const Value t52197 = P15_29174; ({ const Value t52198[] = {listed({listed({Value((a2_29192 - 0.2)), Value(2.9)}), listed({Value(a2_29192), Value(3.1)}), listed({Value((a2_29192 + b_29193)), Value(3.1)}), listed({Value(((a2_29192 + b_29193) + 0.3)), Value(2.3)}), listed({Value((a2_29192 - 0.4)), Value(2.3)})}), ({ const Value t52199[] = {q2_29188}; call(mat5_29176, undefined, t52199, uint32_t(1)); })}; invoke(t52197, NM(562), SITE(32738), t52198, uint32_t(2)); }); });
if (open11_29189) {
{
double kind3_29194 = double(i32((num(({ const Value t52200[] = {Value(7.0)}; call(r4_29175, undefined, t52200, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_29195 = 0.0;
for (; (e_29195 < 5.0); (e_29195 = (e_29195 + 1.0))) {
{
double g_29196 = ((a2_29192 + 0.3) + ((e_29195 * b_29193) / 5.4));
if ((kind3_29194 == 0.0)) {
{
(void)({ const Value t52202 = P15_29174; ({ const Value t52203[] = {Value(g_29196), Value(0.3), Value((b_29193 / 6.6)), Value(1.7), ({ const Value t52204[] = {({ Value t52205 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t52205, Jmod(double(i32(num(add(Value(e_29195), i_29177))) & i32(255.0)), 5.0)); })}; call(mat5_29176, undefined, t52204, uint32_t(1)); })}; invoke(t52202, NM(476), SITE(32739), t52203, uint32_t(5)); }); });
if (big4_29187) {
(void)({ const Value t52206 = P15_29174; ({ const Value t52207[] = {listed({listed({listed({Value((g_29196 + 0.1)), Value(1.6)}), listed({Value((g_29196 + (b_29193 / 7.6))), Value(1.6)})}), listed({listed({Value((g_29196 + 0.1)), Value(0.8)}), listed({Value((g_29196 + (b_29193 / 7.6))), Value(0.8)})})}), pale2_29186, Value(0.8)}; invoke(t52206, NM(210), SITE(32740), t52207, uint32_t(3)); }); });
}
}
} else {
if ((kind3_29194 == 1.0)) {
{
(void)({ const Value t52208 = P15_29174; ({ const Value t52209[] = {Value((g_29196 + 0.24)), Value(0.34), Value(0.32), ({ const Value t52210[] = {({ Value t52211 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t52211, e_29195); })}; call(mat5_29176, undefined, t52210, uint32_t(1)); })}; invoke(t52208, NM(349), SITE(32741), t52209, uint32_t(4)); }); });
(void)({ const Value t52212 = P15_29174; ({ const Value t52213[] = {listed({listed({Value(g_29196), Value(0.5)}), listed({Value((g_29196 + 0.24)), Value(1.05)}), listed({Value((g_29196 + 0.5)), Value(0.5)})}), ({ const Value t52214[] = {({ Value t52215 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t52215, e_29195); })}; call(mat5_29176, undefined, t52214, uint32_t(1)); }), Value(false)}; invoke(t52212, NM(562), SITE(32742), t52213, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t52216 = P15_29174; ({ const Value t52217[] = {Value((g_29196 + 0.25)), Value((1.9 - (0.5 * double(i32(e_29195) & i32(1.0))))), Value(0.24), ({ const Value t52218[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_29176, undefined, t52218, uint32_t(1)); })}; invoke(t52216, NM(349), SITE(32743), t52217, uint32_t(4)); }); });
(void)({ const Value t52219 = P15_29174; ({ const Value t52220[] = {Value((g_29196 + 0.25)), Value(0.3), Value(0.28), ({ const Value t52221[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_29176, undefined, t52221, uint32_t(1)); })}; invoke(t52219, NM(349), SITE(32744), t52220, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t52222[] = {Value(8.0)}; call(r4_29175, undefined, t52222, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t52223 = K2_29173; ({ const Value t52224[] = {add(add(X_29179, Value(a2_29192)), Value((b_29193 * 0.4))), Value(60.0), ({ Obj* t52225 = object(4); copyInto(t52225, ({ const Value t52226 = K2_29173; ({ const Value t52227[] = {i_29177}; invoke(t52226, NM(631), SITE(32745), t52227, uint32_t(1)); }); })); t52225->put(NM(361), (less(({ const Value t52228[] = {Value(9.0)}; call(r4_29175, undefined, t52228, uint32_t(1)); }), Value(0.5), 0) ? TX(1320) : TX(500))); t52225->put(NM(801), TX(1384)); t52225->put(NM(370), Value((less(({ const Value t52229[] = {Value(10.0)}; call(r4_29175, undefined, t52229, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52225}; })}; invoke(t52223, NM(505), SITE(32746), t52224, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_29197 = 1.0;
for (; (f3_29197 < fl_29182); (f3_29197 = (f3_29197 + 1.0))) {
(void)({ const Value t52231[] = {K2_29173, P15_29174, Value(0.5), Value((num(w_29181) - 1.0)), Value(((3.4 * f3_29197) + 0.7)), Value(2.0), Value(1.3), r4_29175, Value((20.0 + (f3_29197 * 3.0))), ({ const Value t52232[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_29176, undefined, t52232, uint32_t(1)); }), Value((f3_29197 == 1.0))}; call(G.wins_3309, undefined, t52231, uint32_t(11)); });
} }
if (less(get(L5_29180, NM(65), SITE(32747)), Value(0.01), 1)) {
(void)({ const Value t52233[] = {K2_29173, P15_29174, listed({listed({Value(x_29190), Value(3.2)})}), G.OIL_3289, Value(1.0), Value(2.2)}; call(G.lampRow_3234, undefined, t52233, uint32_t(6)); });
}
return undefined;
}
Value w3232(const Call& c) { (void)c;  return Value(f3232(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// pools 109597
Value f3278(Value K2_29622, Value n3_29623, Value z_29624, Value i0_29625, Value N8_29626, Value dx_29627) { Globals& G = *now_; 
const Value t53167 = K2_29622; needObject(t53167); Value c2_29628 = get(t53167, NM(186), SITE(33278)); Value css12_29629 = get(t53167, NM(555), SITE(33279)); Value mixc18_29630 = get(t53167, NM(556), SITE(33280)); Value L5_29631 = get(t53167, NM(207), SITE(33281)); Value world_29632 = get(t53167, NM(500), SITE(33282)); Value PX_29633 = get(t53167, NM(592), SITE(33283)); Value PY_29634 = get(t53167, NM(593), SITE(33284)); Value land2_29635 = get(t53167, NM(104), SITE(33285)); Value f3_29636 = get(t53167, NM(116), SITE(33286)); Value dz_29637 = get(t53167, NM(587), SITE(33287)); Value G22_29638 = element(G.POOLS_3449, z_29624); double m3_29639 = (num(f3_29636) / num(add(z_29624, dz_29637))); double a2_29640 = (std::floor(((num(i0_29625) * num(dx_29627)) / num(G22_29638))) - 1.0); double b_29641 = (std::ceil(((num(add(i0_29625, N8_29626)) * num(dx_29627)) / num(G22_29638))) + 1.0); Value water5_29642 = (truthy(get(L5_29631, NM(602), SITE(33291))) ? ({ const Value t53168[] = {get(L5_29631, NM(579), SITE(33288)), get(L5_29631, NM(13), SITE(33289)), Value(0.3)}; call(mixc18_29630, undefined, t53168, uint32_t(3)); }) : get(L5_29631, NM(579), SITE(33290)));
{ Box* i_29643 = box(Value(a2_29640));
for (bool t53169 = false;; t53169 = true) { if (t53169) { i_29643 = box(i_29643->v); (i_29643->v = Value((num(i_29643->v) + 1.0)));
 } if (!less(i_29643->v, Value(b_29641), 2)) break;
{

if (less(f3279(0.0, world_29632, n3_29623, i_29643), Value(0.5), 1)) {
continue;
}
double X_29645 = (num(({ Value t53170 = i_29643->v; add(t53170, f3279(1.0, world_29632, n3_29623, i_29643)); })) * num(G22_29638));
if ((less(({ const Value t53171[] = {K2_29622, Value(X_29645), TX(2237)}; call(G.share5_3445, undefined, t53171, uint32_t(3)); }), Value(0.8), 0) || (({ Value t53176 = ({ const Value t53172 = land2_29635; ({ const Value t53173[] = {Value(X_29645), z_29624}; invoke(t53172, NM(81), SITE(33292), t53173, uint32_t(2)); }); }); Jmin(num(t53176), num(({ const Value t53174 = land2_29635; ({ const Value t53175[] = {Value(X_29645), Value((num(z_29624) * 0.8))}; invoke(t53174, NM(81), SITE(33293), t53175, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_29646 = ({ const Value t53177[] = {({ Value t53180 = get(element(get(land2_29635, NM(855), SITE(33294)), n3_29623), NM(140), SITE(33295)); element(t53180, ({ const Value t53178 = land2_29635; ({ const Value t53179[] = {n3_29623, f3_29636, Value(Jround((X_29645 / num(dx_29627))))}; invoke(t53178, NM(1494), SITE(33296), t53179, uint32_t(3)); }); })); }), z_29624}; call(PY_29634, undefined, t53177, uint32_t(2)); }); double deep4_29647 = ({ Value t53183 = ({ const Value t53181[] = {Value(0.0), Value((num(z_29624) * 0.72))}; call(PY_29634, undefined, t53181, uint32_t(2)); }); (num(t53183) - num(({ const Value t53182[] = {Value(0.0), z_29624}; call(PY_29634, undefined, t53182, uint32_t(2)); }))); }); double w_29648 = ((num(G22_29638) * (0.22 + (0.3 * num(f3279(2.0, world_29632, n3_29623, i_29643))))) * m3_29639); double h4_29649 = Jmin((deep4_29647 * 0.34), (w_29648 * 0.12)); Value x_29650 = ({ const Value t53184[] = {Value(X_29645), z_29624}; call(PX_29633, undefined, t53184, uint32_t(2)); }); Value Y0_29651 = add(y_29646, Value((deep4_29647 * (0.3 + (0.35 * num(f3279(3.0, world_29632, n3_29623, i_29643)))))));
(void)({ const Value t53185 = c2_29628; invoke(t53185, NM(119), SITE(33297), nullptr, uint32_t(0)); });
(void)({ const Value t53186 = c2_29628; ({ const Value t53187[] = {x_29650, Y0_29651, Value(w_29648), Value(h4_29649), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53186, NM(324), SITE(33298), t53187, uint32_t(7)); }); });
(void)({ const Value t53188 = c2_29628; ({ const Value t53189[] = {add(x_29650, Value((w_29648 * (0.5 - num(f3279(4.0, world_29632, n3_29623, i_29643)))))), add(Y0_29651, Value((h4_29649 * 0.5))), Value((w_29648 * 0.62)), Value((h4_29649 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53188, NM(324), SITE(33299), t53189, uint32_t(7)); }); });
(void)({ const Value t53196 = ({ const Value t53190[] = {({ const Value t53191[] = {({ const Value t53192 = K2_29622; ({ const Value t53193[] = {z_29624, ({ const Value t53194 = L5_29631; ({ const Value t53195[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t53194, NM(193), SITE(33300), t53195, uint32_t(1)); }); })}; invoke(t53192, NM(372), SITE(33301), t53193, uint32_t(2)); }); }), water5_29642, Value(0.35)}; call(mixc18_29630, undefined, t53191, uint32_t(3)); })}; call(css12_29629, undefined, t53190, uint32_t(1)); }); set(c2_29628, NM(27), t53196, SITE(33302)); t53196; });
(void)({ const Value t53197 = c2_29628; invoke(t53197, NM(204), SITE(33303), nullptr, uint32_t(0)); });
(void)({ const Value t53198 = c2_29628; invoke(t53198, NM(119), SITE(33304), nullptr, uint32_t(0)); });
(void)({ const Value t53199 = c2_29628; ({ const Value t53200[] = {x_29650, add(Y0_29651, Value((h4_29649 * 0.22))), Value((w_29648 * 0.95)), Value((h4_29649 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53199, NM(324), SITE(33305), t53200, uint32_t(7)); }); });
(void)({ const Value t53203 = ({ const Value t53201[] = {({ const Value t53202[] = {water5_29642, get(L5_29631, NM(104), SITE(33306)), Value(0.16)}; call(mixc18_29630, undefined, t53202, uint32_t(3)); })}; call(css12_29629, undefined, t53201, uint32_t(1)); }); set(c2_29628, NM(27), t53203, SITE(33307)); t53203; });
(void)({ const Value t53204 = c2_29628; invoke(t53204, NM(204), SITE(33308), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 111374
Value w3317(const Call& c) { (void)c;   const Value G22_29915 = c.fn->held_()[0];  Value __29943 = c[0]; Value e_29944 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_29944) * (num(G22_29915) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_29944) * (num(G22_29915) - 0.2)) / 24.0))), Value(0.95)})});
}
// P15 115224
Value f3391(Value i_30644, Value lo_30558, Value q2_30529, Value hi_30559, Box* S44_30530) { 
return (less(i_30644, Value(0.0), 0) ? lo_30558 : (less(i_30644, get(q2_30529, NM(1711), SITE(34662)), 3) ? hi_30559 : element(get(S44_30530->v, NM(124), SITE(34661)), i_30644)));
}
// r4 116812
Value f3423(double n3_30876, Value Q6_30864, double z_30865, Box* i_30871) { Globals& G = *now_; 
return ({ const Value t56004[] = {get(Q6_30864, NM(492), SITE(34948)), Value((7140.0 + n3_30876)), Value(double(i32(z_30865) | i32(0.0))), i_30871->v}; call(G.hash_268, undefined, t56004, uint32_t(4)); });
}
// function 117372
Value w3488(const Call& c) { (void)c;     Value p_31251 = c[0]; Value q2_31252 = c[1]; 
return Value(({ Value t56903 = element(q2_31252, 0.0); (num(t56903) - num(element(p_31251, 0.0))); }));
}
// bridge 117859
Value f3541(Value K2_31585, Value Q6_31586, double z_31587) { Globals& G = *now_; 
if (truthy(get(K2_31585, NM(1720), SITE(35967)))) {
{
(void)({ const Value t57756 = K2_31585; ({ const Value t57757[] = {TX(495), made(SHAPE(560), {Value(z_31587)})}; invoke(t57756, NM(1720), SITE(35968), t57757, uint32_t(2)); }); });
return undefined;
}
}
const Value t57758 = K2_31585; needObject(t57758); Value c2_31588 = get(t57758, NM(186), SITE(35969)); Value f3_31589 = get(t57758, NM(116), SITE(35970)); Value dz_31590 = get(t57758, NM(587), SITE(35971)); Value time_31591 = get(t57758, NM(502), SITE(35972)); double m3_31592 = (num(f3_31589) / num(add(Value(z_31587), dz_31590))); const Value t57760 = listOf(({ const Value t57759[] = {K2_31585, Value(z_31587), Value(90.0)}; call(G.span3_3681, undefined, t57759, uint32_t(3)); })); Value x02_31593 = element(t57760, 0.0); Value x12_31594 = element(t57760, 1.0); double a2_31595 = Jmax(num(x02_31593), num(({ const Value t57761 = Q6_31586; ({ const Value t57762[] = {Value(z_31587)}; invoke(t57761, NM(60), SITE(35973), t57762, uint32_t(1)); }); }))); double b_31596 = Jmin(num(x12_31594), num(({ const Value t57763 = Q6_31586; ({ const Value t57764[] = {Value(z_31587)}; invoke(t57763, NM(129), SITE(35974), t57764, uint32_t(1)); }); })));
if ((b_31596 <= a2_31595)) {
return undefined;
}
double S44_31597 = 150.0; double H7_31598 = 13.0; Value st6_31600 = ({ const Value t57765 = K2_31585; ({ const Value t57766[] = {({ const Value t57767 = K2_31585; ({ const Value t57768[] = {({ const Value t57769 = get(K2_31585, NM(207), SITE(35975)); ({ const Value t57770[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t57769, NM(193), SITE(35976), t57770, uint32_t(1)); }); }), get(get(K2_31585, NM(207), SITE(35977)), NM(104), SITE(35978)), Value(0.12)}; invoke(t57767, NM(556), SITE(35979), t57768, uint32_t(3)); }); })}; invoke(t57765, NM(555), SITE(35980), t57766, uint32_t(1)); }); }); Value ln_31601 = ({ const Value t57771 = K2_31585; ({ const Value t57772[] = {get(K2_31585, NM(49), SITE(35981)), Value(0.6)}; invoke(t57771, NM(555), SITE(35982), t57772, uint32_t(2)); }); });
(void)({ const Value t57773 = c2_31588; invoke(t57773, NM(119), SITE(35983), nullptr, uint32_t(0)); });
{ double i_31604 = std::floor((a2_31595 / S44_31597));
for (; (i_31604 <= std::ceil((b_31596 / S44_31597))); (i_31604 = (i_31604 + 1.0))) {
{
double X_31605 = (i_31604 * S44_31597);
if ((less(Value(X_31605), ({ const Value t57775 = Q6_31586; ({ const Value t57776[] = {Value(z_31587)}; invoke(t57775, NM(60), SITE(35984), t57776, uint32_t(1)); }); }), 0) || less(Value(X_31605), ({ const Value t57777 = Q6_31586; ({ const Value t57778[] = {Value(z_31587)}; invoke(t57777, NM(129), SITE(35985), t57778, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t57779 = c2_31588; ({ const Value t57780[] = {Value((num(({ const Value t57781 = K2_31585; ({ const Value t57782[] = {Value(X_31605), Value(z_31587)}; invoke(t57781, NM(592), SITE(35986), t57782, uint32_t(2)); }); })) - (2.0 * m3_31592))), f3542(Value(X_31605), (-G.DEEP2_3717), K2_31585, Q6_31586, z_31587)}; invoke(t57779, NM(326), SITE(35987), t57780, uint32_t(2)); }); });
(void)({ const Value t57783 = c2_31588; ({ const Value t57784[] = {Value((num(({ const Value t57785 = K2_31585; ({ const Value t57786[] = {Value(X_31605), Value(z_31587)}; invoke(t57785, NM(592), SITE(35988), t57786, uint32_t(2)); }); })) - (0.8 * m3_31592))), f3542(Value(X_31605), 46.0, K2_31585, Q6_31586, z_31587)}; invoke(t57783, NM(276), SITE(35989), t57784, uint32_t(2)); }); });
(void)({ const Value t57787 = c2_31588; ({ const Value t57788[] = {add(({ const Value t57789 = K2_31585; ({ const Value t57790[] = {Value(X_31605), Value(z_31587)}; invoke(t57789, NM(592), SITE(35990), t57790, uint32_t(2)); }); }), Value((0.8 * m3_31592))), f3542(Value(X_31605), 46.0, K2_31585, Q6_31586, z_31587)}; invoke(t57787, NM(276), SITE(35991), t57788, uint32_t(2)); }); });
(void)({ const Value t57791 = c2_31588; ({ const Value t57792[] = {add(({ const Value t57793 = K2_31585; ({ const Value t57794[] = {Value(X_31605), Value(z_31587)}; invoke(t57793, NM(592), SITE(35992), t57794, uint32_t(2)); }); }), Value((2.0 * m3_31592))), f3542(Value(X_31605), (-G.DEEP2_3717), K2_31585, Q6_31586, z_31587)}; invoke(t57791, NM(276), SITE(35993), t57792, uint32_t(2)); }); });
}
} }
(void)({ const Value t57795 = st6_31600; set(c2_31588, NM(27), t57795, SITE(35994)); t57795; });
(void)({ const Value t57796 = c2_31588; invoke(t57796, NM(204), SITE(35995), nullptr, uint32_t(0)); });
(void)({ const Value t57797 = ln_31601; set(c2_31588, NM(289), t57797, SITE(35996)); t57797; });
(void)({ const double t57798 = 0.8; set(c2_31588, NM(290), Value(t57798), SITE(35997)); t57798; });
(void)({ const Value t57799 = c2_31588; invoke(t57799, NM(291), SITE(35998), nullptr, uint32_t(0)); });
(void)({ const Value t57800 = c2_31588; invoke(t57800, NM(119), SITE(35999), nullptr, uint32_t(0)); });
{ double i_31606 = std::floor((a2_31595 / S44_31597));
for (; (i_31606 <= std::ceil((b_31596 / S44_31597))); (i_31606 = (i_31606 + 1.0))) {
{
double X_31607 = (i_31606 * S44_31597);
if ((less(Value(X_31607), ({ const Value t57802 = Q6_31586; ({ const Value t57803[] = {Value(z_31587)}; invoke(t57802, NM(60), SITE(36000), t57803, uint32_t(1)); }); }), 0) || less(Value(X_31607), ({ const Value t57804 = Q6_31586; ({ const Value t57805[] = {Value(z_31587)}; invoke(t57804, NM(129), SITE(36001), t57805, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_31608 = 1.0;
for (; (e_31608 < 8.0); (e_31608 = (e_31608 + 1.0))) {
for (Walk t57807(listed({Value((-1.0)), Value(1.0)})); t57807.next();) { Value s2_31609 = t57807.now();
{
Value p_31610 = ({ const Value t57808[] = {Value((X_31607 + (((num(s2_31609) * e_31608) * S44_31597) * 0.062))), ({ const Value t57809 = Q6_31586; ({ const Value t57810[] = {Value(z_31587)}; invoke(t57809, NM(60), SITE(36002), t57810, uint32_t(1)); }); }), ({ const Value t57811 = Q6_31586; ({ const Value t57812[] = {Value(z_31587)}; invoke(t57811, NM(129), SITE(36003), t57812, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t57808, uint32_t(3)); });
(void)({ const Value t57813 = c2_31588; ({ const Value t57814[] = {({ const Value t57815 = K2_31585; ({ const Value t57816[] = {Value(X_31607), Value(z_31587)}; invoke(t57815, NM(592), SITE(36004), t57816, uint32_t(2)); }); }), f3542(Value(X_31607), (45.0 - (e_31608 * 3.0)), K2_31585, Q6_31586, z_31587)}; invoke(t57813, NM(326), SITE(36005), t57814, uint32_t(2)); }); });
(void)({ const Value t57817 = c2_31588; ({ const Value t57818[] = {({ const Value t57819 = K2_31585; ({ const Value t57820[] = {p_31610, Value(z_31587)}; invoke(t57819, NM(592), SITE(36006), t57820, uint32_t(2)); }); }), f3542(p_31610, H7_31598, K2_31585, Q6_31586, z_31587)}; invoke(t57817, NM(276), SITE(36007), t57818, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t57823 = ({ const Value t57821 = K2_31585; ({ const Value t57822[] = {get(K2_31585, NM(49), SITE(36008)), Value(0.45)}; invoke(t57821, NM(555), SITE(36009), t57822, uint32_t(2)); }); }); set(c2_31588, NM(289), t57823, SITE(36010)); t57823; });
(void)({ const Value t57824 = c2_31588; invoke(t57824, NM(291), SITE(36011), nullptr, uint32_t(0)); });
(void)({ const Value t57825 = c2_31588; invoke(t57825, NM(119), SITE(36012), nullptr, uint32_t(0)); });
(void)({ const Value t57826 = c2_31588; ({ const Value t57827[] = {({ const Value t57828 = K2_31585; ({ const Value t57829[] = {Value(a2_31595), Value(z_31587)}; invoke(t57828, NM(592), SITE(36013), t57829, uint32_t(2)); }); }), f3542(Value(a2_31595), H7_31598, K2_31585, Q6_31586, z_31587)}; invoke(t57826, NM(326), SITE(36014), t57827, uint32_t(2)); }); });
(void)({ const Value t57830 = c2_31588; ({ const Value t57831[] = {({ const Value t57832 = K2_31585; ({ const Value t57833[] = {Value(b_31596), Value(z_31587)}; invoke(t57832, NM(592), SITE(36015), t57833, uint32_t(2)); }); }), f3542(Value(b_31596), H7_31598, K2_31585, Q6_31586, z_31587)}; invoke(t57830, NM(276), SITE(36016), t57831, uint32_t(2)); }); });
(void)({ const Value t57834 = c2_31588; ({ const Value t57835[] = {({ const Value t57836 = K2_31585; ({ const Value t57837[] = {Value(b_31596), Value(z_31587)}; invoke(t57836, NM(592), SITE(36017), t57837, uint32_t(2)); }); }), f3542(Value(b_31596), (H7_31598 - 2.0), K2_31585, Q6_31586, z_31587)}; invoke(t57834, NM(276), SITE(36018), t57835, uint32_t(2)); }); });
(void)({ const Value t57838 = c2_31588; ({ const Value t57839[] = {({ const Value t57840 = K2_31585; ({ const Value t57841[] = {Value(a2_31595), Value(z_31587)}; invoke(t57840, NM(592), SITE(36019), t57841, uint32_t(2)); }); }), f3542(Value(a2_31595), (H7_31598 - 2.0), K2_31585, Q6_31586, z_31587)}; invoke(t57838, NM(276), SITE(36020), t57839, uint32_t(2)); }); });
(void)({ const Value t57842 = st6_31600; set(c2_31588, NM(27), t57842, SITE(36021)); t57842; });
(void)({ const Value t57843 = c2_31588; invoke(t57843, NM(204), SITE(36022), nullptr, uint32_t(0)); });
(void)({ const Value t57844 = ln_31601; set(c2_31588, NM(289), t57844, SITE(36023)); t57844; });
(void)({ const Value t57845 = c2_31588; invoke(t57845, NM(291), SITE(36024), nullptr, uint32_t(0)); });
(void)({ const Value t57848 = ({ const Value t57846 = K2_31585; ({ const Value t57847[] = {G.WARM21_3624, Value(0.95)}; invoke(t57846, NM(555), SITE(36025), t57847, uint32_t(2)); }); }); set(c2_31588, NM(27), t57848, SITE(36026)); t57848; });
{ double X_31611 = (std::ceil((a2_31595 / 18.0)) * 18.0);
for (; (X_31611 < b_31596); (void)(X_31611 = (X_31611 + 18.0))) {
(void)({ const Value t57850 = c2_31588; ({ const Value t57851[] = {Value((num(({ const Value t57852 = K2_31585; ({ const Value t57853[] = {Value(X_31611), Value(z_31587)}; invoke(t57852, NM(592), SITE(36027), t57853, uint32_t(2)); }); })) - 0.8)), f3542(Value(X_31611), (H7_31598 + 3.0), K2_31585, Q6_31586, z_31587), Value(1.6), Value(1.6)}; invoke(t57850, NM(46), SITE(36028), t57851, uint32_t(4)); }); });
} }
for (Walk t57854(listed({Value(1.0), Value((-1.0))})); t57854.next();) { Value d_31612 = t57854.now();
{
(void)({ const Value t57857 = ({ const Value t57855 = K2_31585; ({ const Value t57856[] = {(less(d_31612, Value(0.0), 1) ? G.WHITE20_3678 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t57855, NM(555), SITE(36029), t57856, uint32_t(2)); }); }); set(c2_31588, NM(27), t57857, SITE(36030)); t57857; });
double off3_31613 = ((num(d_31612) * 13.0) * num(time_31591));
{ double i_31614 = std::floor(((a2_31595 - off3_31613) / 37.0));
for (; (i_31614 <= std::ceil(((b_31596 - off3_31613) / 37.0))); (i_31614 = (i_31614 + 1.0))) {
if (less(({ const Value t57859[] = {get(Q6_31586, NM(492), SITE(36031)), add(Value(7640.0), d_31612), Value(i_31614)}; call(G.hash_268, undefined, t57859, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t57860 = c2_31588; ({ const Value t57861[] = {({ const Value t57862 = K2_31585; ({ const Value t57863[] = {Value(((i_31614 * 37.0) + off3_31613)), Value(z_31587)}; invoke(t57862, NM(592), SITE(36032), t57863, uint32_t(2)); }); }), f3542(get(K2_31585, NM(103), SITE(36033)), (H7_31598 + 0.6), K2_31585, Q6_31586, z_31587), Value(2.2), Value(1.4)}; invoke(t57860, NM(46), SITE(36034), t57861, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// stands 119475
Value f3667(Value K2_32552, Value w_32553) { Globals& G = *now_; 
double m3_32554 = ({ Value t59904 = get(K2_32552, NM(116), SITE(37302)); (num(t59904) / num(({ Value t59903 = get(w_32553, NM(493), SITE(37303)); add(t59903, get(K2_32552, NM(587), SITE(37304))); }))); }); Value x_32555 = ({ const Value t59905 = K2_32552; ({ const Value t59906[] = {get(w_32553, NM(477), SITE(37305)), get(w_32553, NM(493), SITE(37306))}; invoke(t59905, NM(592), SITE(37307), t59906, uint32_t(2)); }); });
if ((less(x_32555, Value((num(get(get(K2_32552, NM(476), SITE(37308)), NM(7), SITE(37309))) - 20.0)), 0) || less(x_32555, add(get(K2_32552, NM(595), SITE(37310)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_32553, NM(880), SITE(37311)))) {
(void)({ Value t59913 = ({ const Value t59907 = K2_32552; ({ const Value t59908[] = {add(({ const Value t59909 = get(K2_32552, NM(500), SITE(37312)); ({ const Value t59910[] = {get(w_32553, NM(477), SITE(37313))}; invoke(t59909, NM(42), SITE(37314), t59910, uint32_t(1)); }); }), Value(0.22)), get(w_32553, NM(493), SITE(37315))}; invoke(t59907, NM(593), SITE(37316), t59908, uint32_t(2)); }); }); f3692(K2_32552, x_32555, t59913, m3_32554, made(SHAPE(593), {get(w_32553, NM(80), SITE(37317)), get(w_32553, NM(370), SITE(37318)), get(w_32553, NM(361), SITE(37319)), ({ const Value t59911 = K2_32552; ({ const Value t59912[] = {G.BLACK18_3752, Value(0.55)}; invoke(t59911, NM(555), SITE(37320), t59912, uint32_t(2)); }); }), Value(function(w3668, "tone", 1, {K2_32552}, 2))})); });
} else {
(void)({ Value t59915 = get(w_32553, NM(477), SITE(37321)); Value t59916 = get(w_32553, NM(493), SITE(37322)); f3442(K2_32552, t59915, t59916, ({ Obj* t59914 = object(7); copyInto(t59914, f3439(get(w_32553, NM(80), SITE(37323)))); copyInto(t59914, (truthy(get(w_32553, NM(455), SITE(37324))) ? made(SHAPE(594), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t59914, (truthy(get(w_32553, NM(281), SITE(37325))) ? made(SHAPE(595), {Value(4.0), TX(2377), TX(1777)}) : Value(0.0))); t59914->put(NM(370), get(w_32553, NM(370), SITE(37326))); t59914->put(NM(361), get(w_32553, NM(361), SITE(37327))); t59914->put(NM(80), Value(Jmod(num(get(w_32553, NM(80), SITE(37328))), 97.0))); t59914->put(NM(323), Value(0.8)); Value{t59914}; }), 0.22); });
}
return undefined;
}
// townhouse_ 123361
Value f3852(Value K2_33962, Value P15_33963, Value a2_33964, Value w_33965, Value s2_33966, Value X_33967) { Globals& G = *now_; 
const Value t63042 = K2_33962; needObject(t63042); Value L5_33968 = get(t63042, NM(207), SITE(39095)); Value f3_33969 = ({ const Value t63043[] = {K2_33962}; call(G.near6_3171, undefined, t63043, uint32_t(1)); }); double fl_33971 = (2.0 + (less(f3853(1.0, s2_33966), Value(0.4), 0) ? 1.0 : 0.0)); double h4_33972 = 2.85; double top3_33973 = (fl_33971 * h4_33972); Value ti_33974 = ({ Value t63044 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t63044, double(i32((num(f3853(2.0, s2_33966)) * 6.0)) | i32(0.0))); }); Value tile2_33975 = ({ const Value t63045[] = {({ Value t63046 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t63046, double(i32((num(f3853(3.0, s2_33966)) * 3.0)) | i32(0.0))); })}; call(f3_33969, undefined, t63045, uint32_t(1)); });
(void)({ const Value t63047[] = {K2_33962, P15_33963, X_33967, add(a2_33964, Value(0.25)), Value((num(w_33965) - 0.5)), Value(top3_33973), Value(G.FZ_3957), Value(8.0), ({ const Value t63048[] = {({ const Value t63049 = ti_33974; ({ const Value t63050[] = {Value(function(w3854, "", 1, {}, 2))}; invoke(t63049, NM(16), SITE(39096), t63050, uint32_t(1)); }); })}; call(f3_33969, undefined, t63048, uint32_t(1)); })}; call(G.flank2_3965, undefined, t63047, uint32_t(9)); });
(void)({ const Value t63051 = P15_33963; ({ const Value t63052[] = {add(a2_33964, Value(0.25)), Value(0.0), Value((num(w_33965) - 0.5)), Value(top3_33973), ({ const Value t63053[] = {ti_33974}; call(f3_33969, undefined, t63053, uint32_t(1)); })}; invoke(t63051, NM(476), SITE(39097), t63052, uint32_t(5)); }); });
if (less(f3853(4.0, s2_33966), Value(0.5), 0)) {
(void)({ const Value t63054 = P15_33963; ({ const Value t63055[] = {add(a2_33964, Value(0.25)), Value(0.0), Value((num(w_33965) - 0.5)), Value(h4_33972), ({ const Value t63056[] = {({ const Value t63057 = ti_33974; ({ const Value t63058[] = {Value(function(w3855, "", 1, {}, 2))}; invoke(t63057, NM(16), SITE(39098), t63058, uint32_t(1)); }); })}; call(f3_33969, undefined, t63056, uint32_t(1)); })}; invoke(t63054, NM(476), SITE(39099), t63055, uint32_t(5)); }); });
}
(void)({ const Value t63059[] = {K2_33962, P15_33963, add(a2_33964, Value(0.6)), Value(h4_33972), Value((num(w_33965) - 1.2)), Value(((fl_33971 - 1.0) * h4_33972)), Value(2.0), Value((fl_33971 - 1.0)), s2_33966, made(SHAPE(615), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3911, undefined, t63059, uint32_t(10)); });
(void)({ const Value t63060 = P15_33963; ({ const Value t63061[] = {add(a2_33964, Value((num(w_33965) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t63062[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_33969, undefined, t63062, uint32_t(1)); })}; invoke(t63060, NM(476), SITE(39100), t63061, uint32_t(5)); }); });
(void)({ const Value t63063 = P15_33963; ({ const Value t63064[] = {add(add(a2_33964, Value((num(w_33965) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t63065[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_33969, undefined, t63065, uint32_t(1)); })}; invoke(t63063, NM(476), SITE(39101), t63064, uint32_t(5)); }); });
(void)({ const Value t63066 = P15_33963; ({ const Value t63067[] = {add(a2_33964, Value(0.5)), Value(0.0), Value((num(w_33965) * 0.42)), Value(2.2), ({ const Value t63068[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_33969, undefined, t63068, uint32_t(1)); })}; invoke(t63066, NM(476), SITE(39102), t63067, uint32_t(5)); }); });
double y_33976 = (h4_33972 + 0.2);
if (less(f3853(5.0, s2_33966), Value(0.7), 0)) {
{
(void)({ const Value t63069 = P15_33963; ({ const Value t63070[] = {add(a2_33964, Value(0.5)), Value(y_33976), Value((num(w_33965) - 1.0)), Value(0.85), ({ const Value t63071[] = {({ const Value t63072 = ti_33974; ({ const Value t63073[] = {Value(function(w3856, "", 1, {}, 2))}; invoke(t63072, NM(16), SITE(39103), t63073, uint32_t(1)); }); })}; call(f3_33969, undefined, t63071, uint32_t(1)); })}; invoke(t63069, NM(476), SITE(39104), t63070, uint32_t(5)); }); });
if (((less(get(get(K2_33962, NM(501), SITE(39105)), NM(489), SITE(39106)), Value(0.05), 0) && less(get(L5_33968, NM(576), SITE(39107)), Value(0.4), 1)) && less(f3853(6.0, s2_33966), Value(0.7), 0))) {
{
{ double e_33981 = 0.0;
for (; (e_33981 < 5.0); (e_33981 = (e_33981 + 1.0))) {
if (less(({ const Value t63075[] = {s2_33966, Value(e_33981), Value(8.0)}; call(G.hash_268, undefined, t63075, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t63076 = P15_33963; ({ const Value t63077[] = {({ Value t63079 = add(a2_33964, Value(0.8)); add(t63079, Value((({ double t63078 = e_33981; (t63078 * (num(w_33965) - 1.8)); }) / 5.0))); }), Value((y_33976 + 0.55)), Value(0.5), Value(0.9), ({ const Value t63080[] = {({ Value t63082 = G.BAND_3891; element(t63082, double(i32((num(({ const Value t63081[] = {s2_33966, Value(e_33981), Value(9.0)}; call(G.hash_268, undefined, t63081, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33969, undefined, t63080, uint32_t(1)); }), Value(false)}; invoke(t63076, NM(476), SITE(39108), t63077, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3853(7.0, s2_33966), Value(0.7), 0)) {
(void)({ const Value t63083[] = {K2_33962, P15_33963, add(a2_33964, Value((num(w_33965) / 2.0))), Value((num(w_33965) - 0.5)), Value(top3_33973), Value(1.7), tile2_33975, made(SHAPE(623), {(less(f3853(8.0, s2_33966), Value(0.5), 0) ? TX(603) : TX(607)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof4_3913, undefined, t63083, uint32_t(8)); });
} else {
(void)({ const Value t63084 = P15_33963; ({ const Value t63085[] = {add(a2_33964, Value(0.15)), Value(top3_33973), Value((num(w_33965) - 0.3)), Value(0.6), ({ const Value t63086[] = {({ const Value t63087 = ti_33974; ({ const Value t63088[] = {Value(function(w3857, "", 1, {}, 2))}; invoke(t63087, NM(16), SITE(39109), t63088, uint32_t(1)); }); })}; call(f3_33969, undefined, t63086, uint32_t(1)); })}; invoke(t63084, NM(476), SITE(39110), t63085, uint32_t(5)); }); });
}
if (less(({ const Value t63089[] = {K2_33962}; call(G.eve3_3904, undefined, t63089, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63090[] = {K2_33962, P15_33963, listed({listed({add(add(a2_33964, Value((num(w_33965) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM25_3885, ({ const Value t63091[] = {K2_33962, f3853(9.0, s2_33966), Value(0.3)}; call(G.windows2_3905, undefined, t63091, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_3234, undefined, t63090, uint32_t(6)); });
}
return undefined;
}
Value w3852(const Call& c) { (void)c;  return Value(f3852(c[0], c[1], c[2], c[3], c[4], c[5])); }
// zn 123429
double f3867(Value X_34054, double Zn_34016, double H7_34018, Value a0_34041, Value b0_34042) { Globals& G = *now_; 
return (Zn_34016 + (5.5 * (1.0 - num(({ const Value t63329[] = {Value(f3866(X_34054, H7_34018, a0_34041, b0_34042)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t63329, uint32_t(3)); })))));
}
Value w3867(const Call& c) { (void)c; const double Zn_34016 = num(c.fn->held_()[0]); const double H7_34018 = num(c.fn->held_()[1]); const Value a0_34041 = c.fn->held_()[2]; const Value b0_34042 = c.fn->held_()[3]; return Value(f3867(c[0], Zn_34016, H7_34018, a0_34041, b0_34042)); }
// g 123714
Value f3895(Value X_34265, Value world_34241) { 
return add(({ const Value t63820 = world_34241; ({ const Value t63821[] = {X_34265}; invoke(t63820, NM(42), SITE(39462), t63821, uint32_t(1)); }); }), Value(0.12));
}
// shrine2 123989
Value f3925(Value K2_34420, Value P15_34421, double x_34422, double w_34423, Value o_34424) { Globals& G = *now_; if (missing(o_34424)) o_34424 = Value(object()); 
Value f3_34425 = ({ const Value t64155[] = {K2_34420}; call(G.near6_3171, undefined, t64155, uint32_t(1)); }); Value s2_34426 = ({ const Value t64156 = get(o_34424, NM(103), SITE(39687)); truthy(t64156) ? t64156 : Value(1.0); }); Value red_34427 = get(o_34424, NM(24), SITE(39688)); Value wood5_34428 = ({ const Value t64157[] = {(truthy(red_34427) ? G.VERM_3889 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_34425, undefined, t64157, uint32_t(1)); }); Value top3_34429 = ({ const Value t64158[] = {({ const Value t64161 = get(o_34424, NM(565), SITE(39689)); truthy(t64161) ? t64161 : ({ Value t64160 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_4003, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t64160, ({ const Value t64159[] = {s2_34426, Value(3.0)}; call(G.mod2_3958, undefined, t64159, uint32_t(2)); })); }); })}; call(f3_34425, undefined, t64158, uint32_t(1)); }); double h4_34430 = (w_34423 * 0.3);
(void)({ const Value t64162 = P15_34421; ({ const Value t64163[] = {Value(((x_34422 - (w_34423 / 2.0)) - 0.6)), Value(0.0), Value((w_34423 + 1.2)), Value(0.8), ({ const Value t64164[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34425, undefined, t64164, uint32_t(1)); })}; invoke(t64162, NM(476), SITE(39690), t64163, uint32_t(5)); }); });
(void)({ const Value t64165 = P15_34421; ({ const Value t64166[] = {listed({listed({Value((x_34422 - (w_34423 * 0.18))), Value(0.0)}), listed({Value((x_34422 - (w_34423 * 0.16))), Value(0.8)}), listed({Value((x_34422 + (w_34423 * 0.16))), Value(0.8)}), listed({Value((x_34422 + (w_34423 * 0.18))), Value(0.0)})}), ({ const Value t64167[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_34425, undefined, t64167, uint32_t(1)); })}; invoke(t64165, NM(562), SITE(39691), t64166, uint32_t(2)); }); });
(void)({ const Value t64168[] = {K2_34420, P15_34421, Value(x_34422), Value(w_34423), Value(0.8), Value(h4_34430), Value(5.0), red_34427, s2_34426}; call(G.bays_4008, undefined, t64168, uint32_t(9)); });
(void)({ const Value t64169[] = {K2_34420, P15_34421, Value(x_34422), Value(w_34423), Value((h4_34430 + 0.8)), Value((w_34423 * 0.32)), top3_34429, made(SHAPE(631), {TX(603), Value((w_34423 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof4_3913, undefined, t64169, uint32_t(8)); });
(void)({ const Value t64170[] = {K2_34420, P15_34421, Value(x_34422), Value((w_34423 * 0.52)), Value(((h4_34430 + 0.8) + (w_34423 * 0.32))), wood5_34428, Value((w_34423 * 0.07))}; call(G.chigi_3914, undefined, t64170, uint32_t(7)); });
(void)({ const Value t64171 = P15_34421; ({ const Value t64172[] = {listed({listed({Value((x_34422 - (w_34423 * 0.24))), Value((h4_34430 + 1.0))}), listed({Value((x_34422 - (w_34423 * 0.02))), Value(((h4_34430 + 1.0) + (w_34423 * 0.12)))}), listed({Value(x_34422), Value(((h4_34430 + 1.1) + (w_34423 * 0.13)))}), listed({Value((x_34422 + (w_34423 * 0.02))), Value(((h4_34430 + 1.0) + (w_34423 * 0.12)))}), listed({Value((x_34422 + (w_34423 * 0.24))), Value((h4_34430 + 1.0))})}), top3_34429}; invoke(t64171, NM(562), SITE(39692), t64172, uint32_t(2)); }); });
(void)({ const Value t64173[] = {K2_34420, P15_34421, Value((x_34422 - (w_34423 * 0.2))), Value((x_34422 + (w_34423 * 0.2))), Value((h4_34430 + 0.9)), Value(0.5)}; call(G.rope_3916, undefined, t64173, uint32_t(6)); });
(void)({ const Value t64174 = P15_34421; ({ const Value t64175[] = {Value((x_34422 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t64176[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_34425, undefined, t64176, uint32_t(1)); })}; invoke(t64174, NM(476), SITE(39693), t64175, uint32_t(5)); }); });
(void)({ const Value t64177 = P15_34421; ({ const Value t64178[] = {listed({listed({listed({Value(x_34422), Value((h4_34430 + 0.8))}), listed({Value((x_34422 + (0.04 * std::sin(num(get(K2_34420, NM(502), SITE(39694))))))), Value(1.8)})})}), ({ const Value t64179[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_34425, undefined, t64179, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34421, NM(302), SITE(39695))))))}; invoke(t64177, NM(210), SITE(39696), t64178, uint32_t(3)); }); });
if (!equal(get(o_34424, NM(1729), SITE(39697)), Value(false))) {
{
(void)({ const Value t64180[] = {K2_34420, P15_34421, Value((x_34422 - (w_34423 * 0.62))), Value(1.0)}; call(G.komainu_4007, undefined, t64180, uint32_t(4)); });
(void)({ const Value t64181[] = {K2_34420, P15_34421, Value((x_34422 + (w_34423 * 0.62))), Value((-1.0))}; call(G.komainu_4007, undefined, t64181, uint32_t(4)); });
}
}
return undefined;
}
// nakamise 124461
Value f3958(Value K2_34689, Value i_34690, Value T6_34691) { Globals& G = *now_; 
Value P15_34692 = ({ const Value t64986[] = {K2_34689, T6_34691}; call(G.at10_4012, undefined, t64986, uint32_t(2)); }); Value f3_34693 = ({ const Value t64987[] = {K2_34689}; call(G.near6_3171, undefined, t64987, uint32_t(1)); }); const Value t64988 = K2_34689; needObject(t64988); Value L5_34694 = get(t64988, NM(207), SITE(40014)); Value s2_34695 = get(i_34690, NM(492), SITE(40015)); double n3_34696 = 6.0; double w_34697 = 3.6; Value GOODS4_34698 = listed({listed({TX(2501), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2502), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2503), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2504), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2505), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2506), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2507), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2508), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_34699 = ({ const Value t64989[] = {K2_34689}; call(G.hourOf_3893, undefined, t64989, uint32_t(1)); }); bool open11_34700 = (less(t_34699, Value(9.0), 1) && less(t_34699, Value(19.5), 0));
{ double e_34701 = 0.0;
for (; (e_34701 < n3_34696); (e_34701 = (e_34701 + 1.0))) {
{
double a2_34702 = ((e_34701 - (n3_34696 / 2.0)) * w_34697); const Value t64992 = listOf(element(GOODS4_34698, ({ const Value t64991[] = {add(s2_34695, Value(e_34701)), Value(8.0)}; call(G.mod2_3958, undefined, t64991, uint32_t(2)); }))); Value name_34703 = element(t64992, 0.0); Value q2_34704 = element(t64992, 1.0);
(void)({ const Value t64993 = P15_34692; ({ const Value t64994[] = {Value(a2_34702), Value(0.0), Value(w_34697), Value(4.4), ({ const Value t64995[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_34693, undefined, t64995, uint32_t(1)); })}; invoke(t64993, NM(476), SITE(40016), t64994, uint32_t(5)); }); });
if (open11_34700) {
{
(void)({ const Value t64996 = P15_34692; ({ const Value t64997[] = {Value((a2_34702 + 0.25)), Value(0.0), Value((w_34697 - 0.5)), Value(2.6), ({ const Value t64998 = K2_34689; ({ const Value t64999[] = {({ const Value t65000 = K2_34689; ({ const Value t65001[] = {({ const Value t65002 = L5_34694; ({ const Value t65003[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t65002, NM(193), SITE(40017), t65003, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t65004[] = {K2_34689}; call(G.eve3_3904, undefined, t65004, uint32_t(1)); })))))}; invoke(t65000, NM(556), SITE(40018), t65001, uint32_t(3)); }); })}; invoke(t64998, NM(555), SITE(40019), t64999, uint32_t(1)); }); })}; invoke(t64996, NM(476), SITE(40020), t64997, uint32_t(5)); }); });
{ double k_34705 = 0.0;
for (; (k_34705 < 10.0); (k_34705 = (k_34705 + 1.0))) {
(void)({ const Value t65006 = P15_34692; ({ const Value t65007[] = {Value(((a2_34702 + 0.35) + (Jmod(k_34705, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_34705 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t65008[] = {({ const Value t65009 = K2_34689; ({ const Value t65010[] = {q2_34704, ({ Value t65013 = G.BAND_3891; element(t65013, ({ const Value t65011[] = {Value(({ double t65012 = k_34705; (t65012 + e_34701); })), Value(8.0)}; call(G.mod2_3958, undefined, t65011, uint32_t(2)); })); }), Value(0.35)}; invoke(t65009, NM(556), SITE(40021), t65010, uint32_t(3)); }); })}; call(f3_34693, undefined, t65008, uint32_t(1)); }), Value(false)}; invoke(t65006, NM(476), SITE(40022), t65007, uint32_t(6)); }); });
} }
(void)({ const Value t65014 = P15_34692; ({ const Value t65015[] = {Value((a2_34702 + 0.2)), Value(0.1), Value((w_34697 - 0.4)), Value(0.5), ({ const Value t65016[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_34693, undefined, t65016, uint32_t(1)); })}; invoke(t65014, NM(476), SITE(40023), t65015, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t65017 = P15_34692; ({ const Value t65018[] = {Value((a2_34702 + 0.2)), Value(0.0), Value((w_34697 - 0.4)), Value(2.7), ({ const Value t65019[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34693, undefined, t65019, uint32_t(1)); })}; invoke(t65017, NM(476), SITE(40024), t65018, uint32_t(5)); }); });
(void)({ const Value t65020 = P15_34692; ({ const Value t65021[] = {({ const Value t65022 = global(NM(122), SITE(40025)); ({ const Value t65023[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3959, "", 2, {Value(a2_34702), Value(w_34697)}, 2))}; invoke(t65022, NM(123), SITE(40026), t65023, uint32_t(2)); }); }), ({ const Value t65024[] = {K2_34689, Value(0.2)}; call(G.shade9_3912, undefined, t65024, uint32_t(2)); }), Value(0.8)}; invoke(t65020, NM(210), SITE(40027), t65021, uint32_t(3)); }); });
}
}
(void)({ const Value t65025[] = {K2_34689, P15_34692, Value((a2_34702 + 0.2)), Value(2.8), Value((w_34697 - 0.4)), Value(0.8), name_34703, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(613), {Value((open11_34700 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate5_3910, undefined, t65025, uint32_t(9)); });
(void)({ const Value t65026 = P15_34692; ({ const Value t65027[] = {listed({listed({Value((a2_34702 - 0.1)), Value(4.3)}), listed({Value((a2_34702 + 0.2)), Value(5.1)}), listed({Value(((a2_34702 + w_34697) - 0.2)), Value(5.1)}), listed({Value(((a2_34702 + w_34697) + 0.1)), Value(4.3)})}), ({ const Value t65028[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_34693, undefined, t65028, uint32_t(1)); })}; invoke(t65026, NM(562), SITE(40028), t65027, uint32_t(2)); }); });
(void)({ const Value t65029[] = {K2_34689, P15_34692, Value((a2_34702 + (w_34697 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3917, undefined, t65029, uint32_t(7)); });
}
} }
if (open11_34700) {
{ double e_34708 = 0.0;
for (; (e_34708 < 5.0); (e_34708 = (e_34708 + 1.0))) {
(void)({ const Value t65031[] = {K2_34689, get(i_34690, NM(103), SITE(40029)), Value((num(get(i_34690, NM(493), SITE(40030))) - 0.7)), Value(({ double t65032 = (num(s2_34695) * 11.0); (t65032 + e_34708); })), Value(26.0), Value((0.6 + (0.1 * e_34708))), (truthy(Jmod(e_34708, 2.0)) ? Value(object()) : made(SHAPE(248), {({ Value t65033 = listed({TX(2509), TX(2510), TX(2511)}); element(t65033, Jmod(e_34708, 3.0)); }), ({ Value t65034 = listed({TX(2509), TX(2510), TX(2511)}); element(t65034, Jmod(e_34708, 3.0)); })}))}; call(G.goes_4016, undefined, t65031, uint32_t(7)); });
} }
}
return undefined;
}
Value w3958(const Call& c) { (void)c;  return Value(f3958(c[0], c[1], c[2])); }
// kombinat 124738
Value f3975(Value K2_34895, Value i_34896, Value T6_34897) { Globals& G = *now_; 
Value P15_34898 = ({ const Value t65664[] = {K2_34895, T6_34897}; call(G.at10_4012, undefined, t65664, uint32_t(2)); }); Value q2_34899 = get(T6_34897, NM(559), SITE(40348)); const Value t65665 = K2_34895; needObject(t65665); Value L5_34900 = get(t65665, NM(207), SITE(40349)); double n3_34901 = 9.0; Value st6_34902 = ({ const Value t65666 = T6_34897; ({ const Value t65667[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t65666, NM(559), SITE(40350), t65667, uint32_t(1)); }); });
(void)({ const Value t65668[] = {K2_34895, P15_34898, Value(190.0), T6_34897}; call(G.quay3_4025, undefined, t65668, uint32_t(4)); });
{ double e_34905 = 0.0;
for (; (e_34905 < 7.0); (e_34905 = (e_34905 + 1.0))) {
{
double a2_34906 = ({ double t65672 = ((-150.0) + (e_34905 * 22.0)); (t65672 + (6.0 * num(({ const Value t65670 = T6_34897; ({ const Value t65671[] = {Value(e_34905)}; invoke(t65670, NM(61), SITE(40351), t65671, uint32_t(1)); }); })))); });
(void)({ const Value t65673 = P15_34898; ({ const Value t65674[] = {Value(a2_34906), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t65675 = T6_34897; ({ const Value t65676[] = {Value((20.0 + e_34905))}; invoke(t65675, NM(61), SITE(40352), t65676, uint32_t(1)); }); }))))), ({ const Value t65677[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_34899, undefined, t65677, uint32_t(1)); })}; invoke(t65673, NM(476), SITE(40353), t65674, uint32_t(5)); }); });
}
} }
{ double e_34907 = 0.0;
for (; (e_34907 < 6.0); (e_34907 = (e_34907 + 1.0))) {
{
double a2_34908 = (14.0 + (e_34907 * 21.0)); double h4_34909 = (34.0 + (40.0 * num(({ const Value t65679 = T6_34897; ({ const Value t65680[] = {Value((40.0 + e_34907))}; invoke(t65679, NM(61), SITE(40354), t65680, uint32_t(1)); }); }))));
(void)({ const Value t65681 = P15_34898; ({ const Value t65682[] = {Value(a2_34908), Value(0.0), Value(5.0), Value(h4_34909), st6_34902}; invoke(t65681, NM(476), SITE(40355), t65682, uint32_t(5)); }); });
(void)({ const Value t65683 = P15_34898; ({ const Value t65684[] = {({ const Value t65685 = global(NM(122), SITE(40356)); ({ const Value t65686[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3976, "", 2, {Value(a2_34908), Value(h4_34909)}, 2))}; invoke(t65685, NM(123), SITE(40357), t65686, uint32_t(2)); }); }), st6_34902, Value(1.0)}; invoke(t65683, NM(210), SITE(40358), t65684, uint32_t(3)); }); });
}
} }
Value l_34903 = Value(array());
{ double e_34912 = 0.0;
for (; (e_34912 < 14.0); (e_34912 = (e_34912 + 1.0))) {
(void)({ const Value t65688 = l_34903; ({ const Value t65689[] = {listed({listed({Value((10.0 + (e_34912 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_34912 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_34912 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65690 = T6_34897; ({ const Value t65691[] = {Value((60.0 + e_34912))}; invoke(t65690, NM(61), SITE(40359), t65691, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_34912 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65692 = T6_34897; ({ const Value t65693[] = {Value((60.0 + e_34912))}; invoke(t65692, NM(61), SITE(40360), t65693, uint32_t(1)); }); })))))})})}; invoke(t65688, NM(2), SITE(40361), t65689, uint32_t(2)); }); });
} }
(void)({ const Value t65694 = P15_34898; ({ const Value t65695[] = {l_34903, st6_34902, Value(1.1)}; invoke(t65694, NM(210), SITE(40362), t65695, uint32_t(3)); }); });
for (Walk t65696(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t65696.next();) { const Value t65697 = listOf(t65696.now()); Value a2_34913 = element(t65697, 0.0); Value h4_34914 = element(t65697, 1.0); Value red_34915 = element(t65697, 2.0);
{
(void)({ const Value t65698 = P15_34898; ({ const Value t65699[] = {listed({listed({Value((num(a2_34913) - 3.4)), Value(0.0)}), listed({Value((num(a2_34913) - 2.0)), h4_34914}), listed({add(a2_34913, Value(2.0)), h4_34914}), listed({add(a2_34913, Value(3.4)), Value(0.0)})}), ({ const Value t65700[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_34899, undefined, t65700, uint32_t(1)); })}; invoke(t65698, NM(562), SITE(40363), t65699, uint32_t(2)); }); });
if (truthy(red_34915)) {
{ double e_34916 = 0.0;
for (; (e_34916 < 4.0); (e_34916 = (e_34916 + 1.0))) {
(void)({ const Value t65702 = P15_34898; ({ const Value t65703[] = {Value(({ double t65704 = (num(a2_34913) - 2.8); (t65704 + (0.16 * e_34916)); })), Value((num(h4_34914) * (0.32 + (e_34916 * 0.19)))), Value((5.4 - (0.3 * e_34916))), Value((num(h4_34914) * 0.09)), ({ const Value t65705[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_34899, undefined, t65705, uint32_t(1)); }), Value(false)}; invoke(t65702, NM(476), SITE(40364), t65703, uint32_t(6)); }); });
} }
}
(void)({ const Value t65706[] = {K2_34895, P15_34898, a2_34913, h4_34914, Value(5.0), Value(60.0), Value(0.8), a2_34913}; call(G.steam_3953, undefined, t65706, uint32_t(8)); });
if ((less(({ const Value t65707[] = {K2_34895}; call(G.eve3_3904, undefined, t65707, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K2_34895, NM(502), SITE(40365))) * 2.2)), a2_34913))) > 0.0))) {
(void)({ const Value t65708 = T6_34897; ({ const Value t65709[] = {({ const Value t65710 = P15_34898; ({ const Value t65711[] = {a2_34913}; invoke(t65710, NM(477), SITE(40366), t65711, uint32_t(1)); }); }), ({ const Value t65712 = P15_34898; ({ const Value t65713[] = {h4_34914}; invoke(t65712, NM(560), SITE(40367), t65713, uint32_t(1)); }); }), Value(2.0), G.RED17_3888}; invoke(t65708, NM(66), SITE(40368), t65709, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t65714[] = {K2_34895}; call(G.eve3_3904, undefined, t65714, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_34917 = Value(array());
{ double e_34918 = 0.0;
for (; (e_34918 < 90.0); (e_34918 = (e_34918 + 1.0))) {
(void)({ const Value t65716 = pts3_34917; ({ const Value t65717[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t65718 = T6_34897; ({ const Value t65719[] = {Value((100.0 + e_34918))}; invoke(t65718, NM(61), SITE(40369), t65719, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t65720 = T6_34897; ({ const Value t65721[] = {Value((200.0 + e_34918))}; invoke(t65720, NM(61), SITE(40370), t65721, uint32_t(1)); }); })), 2.4))))})}; invoke(t65716, NM(2), SITE(40371), t65717, uint32_t(1)); }); });
} }
(void)({ const Value t65722[] = {K2_34895, P15_34898, pts3_34917, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t65723[] = {K2_34895}; call(G.eve3_3904, undefined, t65723, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_3234, undefined, t65722, uint32_t(6)); });
}
}
double fl_34904 = (6.0 + (2.0 * num(({ const Value t65724[] = {Value(3.0), Value(9.0), Value((num(get(K2_34895, NM(502), SITE(40372))) * 3.0))}; call(G.noise_269, undefined, t65724, uint32_t(3)); }))));
(void)({ const Value t65725 = P15_34898; ({ const Value t65726[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_34904 * 0.6))), Value((-60.0)), Value((58.0 + fl_34904))}), listed({Value((-57.6)), Value((58.0 + (fl_34904 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t65727 = K2_34895; ({ const Value t65728[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t65727, NM(555), SITE(40373), t65728, uint32_t(2)); }); })}; invoke(t65725, NM(747), SITE(40374), t65726, uint32_t(2)); }); });
(void)({ const Value t65729 = P15_34898; ({ const Value t65730[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st6_34902, Value(1.4)}; invoke(t65729, NM(210), SITE(40375), t65730, uint32_t(3)); }); });
if (less(({ const Value t65731[] = {K2_34895}; call(G.eve3_3904, undefined, t65731, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t65732[] = {K2_34895, ({ const Value t65733 = P15_34898; ({ const Value t65734[] = {Value((-60.0))}; invoke(t65733, NM(477), SITE(40376), t65734, uint32_t(1)); }); }), ({ const Value t65735 = P15_34898; ({ const Value t65736[] = {Value(62.0)}; invoke(t65735, NM(560), SITE(40377), t65736, uint32_t(1)); }); }), Value((30.0 * num(get(P15_34898, NM(302), SITE(40378))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t65737[] = {K2_34895}; call(G.eve3_3904, undefined, t65737, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t65732, uint32_t(6)); });
}
return undefined;
}
Value w3975(const Call& c) { (void)c;  return Value(f3975(c[0], c[1], c[2])); }
// gasholder 124790
Value f3979(Value K2_34935, Value i_34936, Value T6_34937) { Globals& G = *now_; 
Value P15_34938 = ({ const Value t65788[] = {K2_34935, T6_34937}; call(G.at10_4012, undefined, t65788, uint32_t(2)); }); Value q2_34939 = get(T6_34937, NM(559), SITE(40397)); Value side8_34940 = (({ Value t65790 = get(K2_34935, NM(864), SITE(40398)); equal(t65790, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t65789[] = {K2_34935}; call(G.sunSide_1153, undefined, t65789, uint32_t(1)); }));
for (Walk t65791(listed({Value((-24.0)), Value(24.0)})); t65791.next();) { Value a2_34941 = t65791.now();
{
(void)({ const Value t65792 = P15_34938; ({ const Value t65793[] = {Value((num(a2_34941) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t65794[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_34939, undefined, t65794, uint32_t(1)); })}; invoke(t65792, NM(476), SITE(40399), t65793, uint32_t(5)); }); });
(void)({ const Value t65795 = P15_34938; ({ const Value t65796[] = {a2_34941, Value(19.0), Value(16.0), ({ const Value t65797[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_34939, undefined, t65797, uint32_t(1)); })}; invoke(t65795, NM(349), SITE(40400), t65796, uint32_t(4)); }); });
(void)({ const Value t65798 = P15_34938; ({ const Value t65799[] = {({ const Value t65800 = global(NM(122), SITE(40401)); ({ const Value t65801[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3980, "", 2, {a2_34941}, 2))}; invoke(t65800, NM(123), SITE(40402), t65801, uint32_t(2)); }); }), ({ const Value t65802[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_34939, undefined, t65802, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_34938, NM(302), SITE(40403))))))}; invoke(t65798, NM(210), SITE(40404), t65799, uint32_t(3)); }); });
(void)({ const Value t65803 = P15_34938; ({ const Value t65804[] = {({ const Value t65807 = ({ const Value t65805 = listed({Value(1.0), Value(2.0)}); ({ const Value t65806[] = {Value(function(w3981, "", 1, {a2_34941}, 2))}; invoke(t65805, NM(16), SITE(40405), t65806, uint32_t(1)); }); }); ({ const Value t65808[] = {({ const Value t65809 = listed({Value(1.0), Value(2.0)}); ({ const Value t65810[] = {Value(function(w3982, "", 1, {a2_34941}, 2))}; invoke(t65809, NM(16), SITE(40406), t65810, uint32_t(1)); }); })}; invoke(t65807, NM(358), SITE(40407), t65808, uint32_t(1)); }); }), ({ const Value t65811[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_34939, undefined, t65811, uint32_t(1)); }), Value(1.0)}; invoke(t65803, NM(210), SITE(40408), t65804, uint32_t(3)); }); });
(void)({ const Value t65812 = P15_34938; ({ const Value t65813[] = {listed({listed({listed({Value((num(a2_34941) - 15.6)), Value(21.0)}), listed({Value((num(a2_34941) - 19.0)), Value(12.0)}), listed({Value((num(a2_34941) - 17.0)), Value(6.0)}), listed({Value((num(a2_34941) - 19.0)), Value(0.7)})})}), ({ const Value t65814[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_34939, undefined, t65814, uint32_t(1)); }), Value(1.4)}; invoke(t65812, NM(210), SITE(40409), t65813, uint32_t(3)); }); });
for (Walk t65815(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t65815.next();) { const Value t65816 = listOf(t65815.now()); Value y_34946 = element(t65816, 0.0); Value r4_34947 = element(t65816, 1.0);
(void)({ const Value t65817 = P15_34938; ({ const Value t65818[] = {listed({listed({Value((num(a2_34941) - num(r4_34947))), y_34946}), listed({a2_34941, Value((num(y_34946) - 1.6)), add(a2_34941, r4_34947), y_34946})}), null, ({ const Value t65819[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_34939, undefined, t65819, uint32_t(1)); })}; invoke(t65817, NM(747), SITE(40410), t65818, uint32_t(3)); }); });
}
(void)({ const Value t65820 = P15_34938; ({ const Value t65821[] = {listed({listed({add(a2_34941, Value((num(side8_34940) * 13.4))), Value(27.0)}), listed({add(a2_34941, Value((num(side8_34940) * 15.2))), Value(20.0), add(a2_34941, Value((num(side8_34940) * 12.0))), Value(9.0)}), listed({add(a2_34941, Value((num(side8_34940) * 11.4))), Value(19.0), add(a2_34941, Value((num(side8_34940) * 13.4))), Value(27.0)})}), ({ const Value t65822 = K2_34935; ({ const Value t65823[] = {({ const Value t65824 = K2_34935; ({ const Value t65825[] = {get(get(K2_34935, NM(207), SITE(40411)), NM(579), SITE(40412)), G.WHITE25_3884, Value(0.3)}; invoke(t65824, NM(556), SITE(40413), t65825, uint32_t(3)); }); }), Value((0.22 * num(get(get(K2_34935, NM(207), SITE(40414)), NM(576), SITE(40415)))))}; invoke(t65822, NM(555), SITE(40416), t65823, uint32_t(2)); }); }), Value(false)}; invoke(t65820, NM(747), SITE(40417), t65821, uint32_t(3)); }); });
}
}
if (less(({ const Value t65826[] = {K2_34935}; call(G.eve3_3904, undefined, t65826, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t65827 = T6_34937; ({ const Value t65828[] = {({ const Value t65829 = P15_34938; ({ const Value t65830[] = {Value((-24.0))}; invoke(t65829, NM(477), SITE(40418), t65830, uint32_t(1)); }); }), ({ const Value t65831 = P15_34938; ({ const Value t65832[] = {Value(35.0)}; invoke(t65831, NM(560), SITE(40419), t65832, uint32_t(1)); }); }), Value(1.8), G.RED17_3888}; invoke(t65827, NM(66), SITE(40420), t65828, uint32_t(4)); }); });
(void)({ const Value t65833 = T6_34937; ({ const Value t65834[] = {({ const Value t65835 = P15_34938; ({ const Value t65836[] = {Value(24.0)}; invoke(t65835, NM(477), SITE(40421), t65836, uint32_t(1)); }); }), ({ const Value t65837 = P15_34938; ({ const Value t65838[] = {Value(35.0)}; invoke(t65837, NM(560), SITE(40422), t65838, uint32_t(1)); }); }), Value(1.8), G.RED17_3888}; invoke(t65833, NM(66), SITE(40423), t65834, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3979(const Call& c) { (void)c;  return Value(f3979(c[0], c[1], c[2])); }
// F6 129356
Value f4074(Value s2_35714, Value C7_35710, Value sc_35701, Value out10_35705) { 
Value p_35715 = ({ const Value t67227 = C7_35710; ({ const Value t67228[] = {s2_35714}; invoke(t67227, NM(75), SITE(41209), t67228, uint32_t(1)); }); });
if (!truthy(p_35715)) {
(void)({ const Value t67229 = C7_35710; ({ const Value t67230[] = {s2_35714, (p_35715 = ({ const Value t67231 = sc_35701; ({ const Value t67232[] = {s2_35714, out10_35705}; invoke(t67231, NM(178), SITE(41210), t67232, uint32_t(2)); }); }))}; invoke(t67229, NM(76), SITE(41211), t67230, uint32_t(2)); }); });
}
return p_35715;
}
Value w4074(const Call& c) { (void)c; const Value C7_35710 = c.fn->held_()[0]; const Value sc_35701 = c.fn->held_()[1]; const Value out10_35705 = c.fn->held_()[2]; return Value(f4074(c[0], C7_35710, sc_35701, out10_35705)); }
// function 129775
Value w4146(const Call& c) { (void)c;   const Value wall6_36143 = c.fn->held_()[0];  Value e_36147 = c[0]; 
return Value(Jmax(Jmax(0.004, num(wall6_36143)), num(get(get(e_36147, NM(1195), SITE(41852)), NM(61), SITE(41853)))));
}
// function 130200
Value w4231(const Call& c) { (void)c;   Box* s2_36729 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36746 = c[0]; 
return Value((({ Value t68911 = s2_36729->v; less(t68911, Value((num(get(q2_36746, NM(103), SITE(42516))) - 4.0)), 1); }) && ({ Value t68912 = s2_36729->v; less(t68912, add(get(q2_36746, NM(101), SITE(42517)), Value(4.0)), 0); })));
}
// function 130200
Value w4233(const Call& c) { (void)c;   Box* s2_36729 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36748 = c[0]; 
return Value((({ Value t68914 = s2_36729->v; less(t68914, get(q2_36748, NM(103), SITE(42519)), 1); }) && ({ Value t68915 = s2_36729->v; less(t68915, get(q2_36748, NM(101), SITE(42520)), 0); })));
}
// q2 130418
Value f4270(Value v_37044, Value A3_37031, Value along4_37034, Value u_37040, Value road7_37036, Value o_37041, Value dir_37042) { 
return listed({({ Value t69416 = ({ Value t69415 = ({ Value t69414 = element(A3_37031, 0.0); add(t69414, Value((num(element(along4_37034, 0.0)) * num(u_37040)))); }); add(t69415, Value((num(element(road7_37036, 0.0)) * num(o_37041)))); }); add(t69416, Value((num(element(dir_37042, 0.0)) * num(v_37044)))); }), ({ Value t69417 = element(A3_37031, 1.0); add(t69417, Value((num(element(along4_37034, 1.0)) * num(u_37040)))); }), ({ Value t69420 = ({ Value t69419 = ({ Value t69418 = element(A3_37031, 2.0); add(t69418, Value((num(element(along4_37034, 2.0)) * num(u_37040)))); }); add(t69419, Value((num(element(road7_37036, 1.0)) * num(o_37041)))); }); add(t69420, Value((num(element(dir_37042, 1.0)) * num(v_37044)))); })});
}
Value w4270(const Call& c) { (void)c; const Value A3_37031 = c.fn->held_()[0]; const Value along4_37034 = c.fn->held_()[1]; const Value u_37040 = c.fn->held_()[2]; const Value road7_37036 = c.fn->held_()[3]; const Value o_37041 = c.fn->held_()[4]; const Value dir_37042 = c.fn->held_()[5]; return Value(f4270(c[0], A3_37031, along4_37034, u_37040, road7_37036, o_37041, dir_37042)); }
// function 130497
Value w4292(const Call& c) { (void)c;   const Value X_37157 = c.fn->held_()[0];  Value q2_37167 = c[0]; 
return Value((less(X_37157, Value((num(get(q2_37167, NM(103), SITE(42980))) - 6.0)), 1) && less(X_37157, add(get(q2_37167, NM(101), SITE(42981)), Value(6.0)), 0)));
}
// build4 131378
Value f4349(Value sc_37645, Value L5_37646, Value out10_37647, Value step5_37648, Value fine2_37649) { Globals& G = *now_; 
Value w_37650 = get(sc_37645, NM(4), SITE(43502)); Value S03_37651 = get(out10_37647, NM(103), SITE(43503)); Value S110_37652 = add(S03_37651, get(out10_37647, NM(85), SITE(43504)));
for (Walk t70385(get(out10_37647, NM(100), SITE(43505))); t70385.next();) { Value g_37653 = t70385.now();
{
if (((!equal(get(g_37653, NM(83), SITE(43506)), TX(62)) || less(get(g_37653, NM(101), SITE(43507)), S03_37651, 2)) || less(get(g_37653, NM(103), SITE(43508)), S110_37652, 3))) {
continue;
}
double a2_37654 = Jmax(num(get(g_37653, NM(103), SITE(43509))), num(S03_37651)); double b_37655 = Jmin(num(get(g_37653, NM(101), SITE(43510))), num(S110_37652)); Value l_37656 = listed({Value(a2_37654)});
{ Value s2_37665 = add(S03_37651, step5_37648);
for (; less(s2_37665, Value(b_37655), 0); (void)(s2_37665 = add(s2_37665, step5_37648))) {
if (less(s2_37665, Value((a2_37654 + 0.5)), 1)) {
(void)({ const Value t70387 = l_37656; ({ const Value t70388[] = {s2_37665}; invoke(t70387, NM(2), SITE(43511), t70388, uint32_t(1)); }); });
}
} }
(void)({ const Value t70389 = l_37656; ({ const Value t70390[] = {Value(b_37655)}; invoke(t70389, NM(2), SITE(43512), t70390, uint32_t(1)); }); });
Value C7_37657 = construct(global(NM(679), SITE(43513)), nullptr, uint32_t(0)); Value lo_37660 = Value(function(w4352, "lo", 1, {}, 2)); Value ro_37661 = Value(function(w4353, "ro", 1, {}, 2)); Value roof6_37663 = (less(get(sc_37645, NM(613), SITE(43514)), Value(0.2), 1) ? f4354(({ const Value t70391[] = {G.CON_4310, Value(0.9)}; call(G.dim7_4311, undefined, t70391, uint32_t(2)); }), sc_37645) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade10_37664 = ({ const Value t70392[] = {G.CON_4310, Value(0.42)}; call(G.dim7_4311, undefined, t70392, uint32_t(2)); });
{ double i_37674 = 0.0;
for (; ({ double t70394 = (i_37674 + 1.0); less(Value(t70394), lengthOf(l_37656, SITE(43515)), 0); }); (i_37674 = (i_37674 + 1.0))) {
{
Value p_37675 = f4350(element(l_37656, i_37674), C7_37657, sc_37645, out10_37647); Value q2_37676 = f4350(element(l_37656, (i_37674 + 1.0)), C7_37657, sc_37645, out10_37647);
(void)f4355(lo_37660, (-0.4), lo_37660, G.ROOF4_4307, shade10_37664, MISSING, L5_37646, p_37675, q2_37676, out10_37647);
(void)({ double t70396 = G.ROOF4_4307; double t70397 = G.ROOF4_4307; f4355(lo_37660, t70396, ro_37661, t70397, ({ const Value t70395[] = {G.CON_4310, Value(0.32)}; call(G.dim7_4311, undefined, t70395, uint32_t(2)); }), MISSING, L5_37646, p_37675, q2_37676, out10_37647); });
(void)({ double t70399 = G.ROOF4_4307; double t70400 = (G.ROOF4_4307 + 1.0); f4355(ro_37661, t70399, ro_37661, t70400, ({ const Value t70398[] = {G.CON_4310, Value(0.8)}; call(G.dim7_4311, undefined, t70398, uint32_t(2)); }), MISSING, L5_37646, p_37675, q2_37676, out10_37647); });
(void)({ Value t70401 = Value(function(w4356, "", 1, {ro_37661}, 2)); double t70402 = G.ROOF4_4307; Value t70403 = Value(function(w4357, "", 1, {ro_37661}, 2)); double t70404 = (G.ROOF4_4307 + 1.0); f4355(t70401, t70402, t70403, t70404, G.CON_4310, MISSING, L5_37646, p_37675, q2_37676, out10_37647); });
(void)({ double t70406 = G.ROOF4_4307; Value t70407 = Value(function(w4358, "", 1, {ro_37661}, 2)); double t70408 = G.ROOF4_4307; f4355(ro_37661, t70406, t70407, t70408, ({ const Value t70405[] = {G.CON_4310, Value(0.3)}; call(G.dim7_4311, undefined, t70405, uint32_t(2)); }), MISSING, L5_37646, p_37675, q2_37676, out10_37647); });
(void)({ Value t70409 = Value(function(w4359, "", 1, {ro_37661}, 2)); double t70410 = (G.ROOF4_4307 + 1.0); Value t70411 = Value(function(w4360, "", 1, {lo_37660}, 2)); double t70412 = (G.TOP5_4308 + 0.3); f4355(t70409, t70410, t70411, t70412, roof6_37663, (less(get(sc_37645, NM(613), SITE(43516)), Value(0.2), 1) ? 3.0 : 0.0), L5_37646, p_37675, q2_37676, out10_37647); });
(void)({ Value t70414 = Value(function(w4361, "", 1, {lo_37660}, 2)); f4355(lo_37660, 0.0, t70414, 0.16, ({ const Value t70413[] = {G.CON_4310, Value(0.5)}; call(G.dim7_4311, undefined, t70413, uint32_t(2)); }), MISSING, L5_37646, p_37675, q2_37676, out10_37647); });
}
} }
for (Walk t70415(listed({get(g_37653, NM(103), SITE(43517)), get(g_37653, NM(101), SITE(43518))})); t70415.next();) { Value s2_37690 = t70415.now();
if ((less(s2_37690, S03_37651, 3) && less(s2_37690, S110_37652, 0))) {
{
Value p_37691 = f4350(s2_37690, C7_37657, sc_37645, out10_37647); Value r4_37693 = add(f4353(p_37691), Value(0.4)); double k_37694 = f4352(p_37691);
(void)({ double t70416 = G.ROOF4_4307; double t70417 = G.ROOF4_4307; double t70418 = (G.ROOF4_4307 + 1.0); double t70419 = (G.TOP5_4308 + 0.1); f4362((k_37694 - 0.5), t70416, r4_37693, t70417, t70418, t70419, G.CON_4310, L5_37646, p_37691, out10_37647); });
(void)({ double t70420 = G.ROOF4_4307; double t70421 = G.ROOF4_4307; f4362((k_37694 - 0.5), (-1.0), Value(k_37694), (-1.0), t70420, t70421, G.CON_4310, L5_37646, p_37691, out10_37647); });
(void)({ double t70423 = (G.TOP5_4308 + 0.5); double t70424 = (G.TOP5_4308 + 3.6); f4362((k_37694 - 7.0), (-1.0), Value((k_37694 - 0.5)), (-1.0), t70423, t70424, ({ const Value t70422[] = {G.CON_4310, Value(0.94)}; call(G.dim7_4311, undefined, t70422, uint32_t(2)); }), L5_37646, p_37691, out10_37647); });
(void)({ double t70425 = (num(r4_37693) - 0.6); double t70426 = G.ROOF4_4307; double t70427 = G.ROOF4_4307; f4362(t70425, 0.0, r4_37693, 0.0, t70426, t70427, G.CON_4310, L5_37646, p_37691, out10_37647); });
}
}
}
if (!truthy(fine2_37649)) {
continue;
}
{ double s2_37702 = ({ double t70430 = std::ceil((a2_37654 / G.BAY2_4309)); (t70430 * G.BAY2_4309); });
for (; (s2_37702 < b_37655); (void)(s2_37702 = ({ double t70428 = s2_37702; (t70428 + G.BAY2_4309); }))) {
{
Value p_37703 = f4350(Value(s2_37702), C7_37657, sc_37645, out10_37647);
(void)({ const Value t70431 = sc_37645; ({ const Value t70432[] = {L5_37646, p_37703, Value(function(w4363, "", 3, {out10_37647}, 2)), add(f4353(p_37703), Value(0.2)), Value(0.44), Value(G.ROOF4_4307), Value(0.55), G.CON_4310}; invoke(t70431, NM(1097), SITE(43519), t70432, uint32_t(8)); }); });
(void)({ const Value t70433 = L5_37646; ({ const Value t70434[] = {f4351(p_37703, Value((f4352(p_37703) + 0.03)), 0.0, out10_37647), ({ Value t70435 = f4350(Value(Jmin(b_37655, (s2_37702 + 0.5))), C7_37657, sc_37645, out10_37647); f4351(t70435, Value((f4352(p_37703) + 0.03)), 0.0, out10_37647); }), ({ Value t70436 = f4350(Value(Jmin(b_37655, (s2_37702 + 0.5))), C7_37657, sc_37645, out10_37647); double t70437 = (f4352(p_37703) + 0.03); f4351(t70436, Value(t70437), G.ROOF4_4307, out10_37647); }), ({ double t70438 = (f4352(p_37703) + 0.03); f4351(p_37703, Value(t70438), G.ROOF4_4307, out10_37647); }), ({ const Value t70439[] = {G.CON_4310, Value(0.54)}; call(G.dim7_4311, undefined, t70439, uint32_t(2)); }), Value(3.0)}; invoke(t70433, NM(1749), SITE(43520), t70434, uint32_t(6)); }); });
double y_37704 = (G.ROOF4_4307 - 0.05);
for (Walk t70440(listed({listed({Value(f4352(p_37703)), f4353(p_37703)})})); t70440.next();) { const Value t70441 = listOf(t70440.now()); Value o_37708 = element(t70441, 0.0); Value e_37709 = element(t70441, 1.0);
(void)({ const Value t70442 = L5_37646; ({ const Value t70443[] = {f4351(p_37703, o_37708, (y_37704 - 0.28), out10_37647), f4351(p_37703, e_37709, (y_37704 - 0.28), out10_37647), f4351(p_37703, e_37709, y_37704, out10_37647), f4351(p_37703, o_37708, y_37704, out10_37647), ({ const Value t70444[] = {G.CON_4310, Value(0.46)}; call(G.dim7_4311, undefined, t70444, uint32_t(2)); }), Value(3.0)}; invoke(t70442, NM(1749), SITE(43521), t70443, uint32_t(6)); }); });
}
}
} }
{ double s2_37710 = (std::ceil((a2_37654 / 14.0)) * 14.0);
for (; (s2_37710 < b_37655); (void)(s2_37710 = (s2_37710 + 14.0))) {
{
Value p_37711 = f4350(Value(s2_37710), C7_37657, sc_37645, out10_37647); double o_37712 = ((-num(get(p_37711, NM(1784), SITE(43522)))) + 1.4);
(void)({ const Value t70446 = L5_37646; ({ const Value t70447[] = {f4351(p_37711, Value((o_37712 - 0.3)), (G.ROOF4_4307 - 0.3), out10_37647), f4351(p_37711, Value((o_37712 + 0.3)), (G.ROOF4_4307 - 0.3), out10_37647), ({ Value t70448 = f4350(Value(Jmin(b_37655, (s2_37710 + 1.4))), C7_37657, sc_37645, out10_37647); f4351(t70448, Value((o_37712 + 0.3)), (G.ROOF4_4307 - 0.3), out10_37647); }), ({ Value t70449 = f4350(Value(Jmin(b_37655, (s2_37710 + 1.4))), C7_37657, sc_37645, out10_37647); f4351(t70449, Value((o_37712 - 0.3)), (G.ROOF4_4307 - 0.3), out10_37647); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t70446, NM(1749), SITE(43523), t70447, uint32_t(6)); }); });
(void)({ const Value t70450 = get(out10_37647, NM(197), SITE(43524)); ({ const Value t70451[] = {made(SHAPE(675), {f4351(p_37711, Value(o_37712), (G.ROOF4_4307 - 0.4), out10_37647), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f4351(p_37711, Value((o_37712 + 1.5)), 0.05, out10_37647)})}; invoke(t70450, NM(2), SITE(43525), t70451, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// Q6 131891
Value f4373(Value a2_37798, Value b_37799, Value c2_37800, Value d_37801, Value col_37802, Value L5_37752) { 
return ({ const Value t70696 = L5_37752; ({ const Value t70697[] = {a2_37798, b_37799, c2_37800, d_37801, col_37802, Value(3.0)}; invoke(t70696, NM(1749), SITE(43646), t70697, uint32_t(6)); }); });
}
// pool4 132017
double f4390(Value s2_37951, Value t_37904) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t71283 = (num(s2_37951) - num(get(t_37904, NM(103), SITE(43913)))); (t71283 / G.LAMPS2_1018); }) * 2.0) * M_PI))));
}
// x 132490
Value f4436(double t_38366, Value a2_38357, Value b_38358) { 
return ({ Value t71481 = element(a2_38357, 0.0); add(t71481, Value((({ Value t71480 = element(b_38358, 0.0); (num(t71480) - num(element(a2_38357, 0.0))); }) * t_38366))); });
}
// along4 134556
Value f4452(Value o_38480, double f3_38481, double w_38482, Value out10_38458, Value a2_38455, Value b_38456) { if (missing(f3_38481)) f3_38481 = 0.66; if (missing(w_38482)) w_38482 = 0.05; 
return ({ const Value t71766 = out10_38458; ({ const Value t71767[] = {made(SHAPE(684), {listed({listed({Value((std::floor((num(a2_38455) / 50.0)) * 50.0)), o_38480}), listed({Value((std::ceil((num(b_38456) / 50.0)) * 50.0)), o_38480})}), Value(w_38482), listed({Value(f3_38481), Value(f3_38481), Value(f3_38481)})})}; invoke(t71766, NM(2), SITE(44148), t71767, uint32_t(1)); }); });
}
// function 134707
Value w4481(const Call& c) { (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value R6_38460 = c.fn->held_()[1]; const Value out10_38458 = c.fn->held_()[2];  Value i_38661 = c[0]; Value X_38662 = c[1]; Value h4_38663 = c[2]; 
(void)f4451(X_38662, 0.74, 0.035, out10_38458, L5_38459, R6_38460);
for (Walk t71956(({ const Value t71959 = listed({listed({L5_38459, Value((-1.85))}), listed({Value((-1.85)), R6_38460})}); invoke(t71959, NM(71), SITE(44171), nullptr, uint32_t(0)); })); t71956.next();) { const Value t71957 = listOf(t71956.now()); Value j_38664 = element(t71957, 0.0); const Value t71958 = listOf(element(t71957, 1.0)); Value o0_38665 = element(t71958, 0.0); Value o1_38666 = element(t71958, 1.0);
{
double v_38667 = (0.965 + (0.07 * num(({ const Value t71960[] = {j_38664}; call(h4_38663, undefined, t71960, uint32_t(1)); }))));
(void)({ const Value t71961 = out10_38458; ({ const Value t71962[] = {made(SHAPE(683), {listed({listed({X_38662, o0_38665}), listed({add(X_38662, Value(8.0)), o0_38665}), listed({add(X_38662, Value(8.0)), o1_38666}), listed({X_38662, o1_38666})}), listed({Value(v_38667), Value(v_38667), Value(v_38667)})})}; invoke(t71961, NM(2), SITE(44172), t71962, uint32_t(1)); }); });
if (less(({ const Value t71963[] = {j_38664, Value(1.0)}; call(h4_38663, undefined, t71963, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t71968 = add(X_38662, Value((6.0 * num(({ const Value t71964[] = {j_38664, Value(2.0)}; call(h4_38663, undefined, t71964, uint32_t(2)); }))))); Value t71969 = add(o0_38665, Value((3.6 * num(({ const Value t71965[] = {j_38664, Value(3.0)}; call(h4_38663, undefined, t71965, uint32_t(2)); }))))); double t71970 = (0.5 + (1.4 * num(({ const Value t71966[] = {j_38664, Value(4.0)}; call(h4_38663, undefined, t71966, uint32_t(2)); })))); double t71971 = (0.3 + (0.8 * num(({ const Value t71967[] = {j_38664, Value(5.0)}; call(h4_38663, undefined, t71967, uint32_t(2)); })))); f4448(t71968, t71969, t71970, t71971, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_38458); });
}
}
}
return undefined;
}
// stake 135141
Value f4535(Value S44_39077, Value L5_39078, Value p_39079, Value at19_39080, double o_39081, Value side8_39082, Value kind3_39083, Value out10_39084, Value q2_39085) { Globals& G = *now_; 
if (equal(kind3_39083, TX(761))) {
{
Value e_39092 = (less(side8_39082, Value(0.0), 0) ? get(p_39079, NM(1784), SITE(44414)) : get(p_39079, NM(1785), SITE(44415)));
if (truthy(({ Value t72486; t72486 = ({ const Value t72487 = q2_39085; if (t72487.none()) goto L72485; get(t72487, NM(34), SITE(44416)); }); L72485: t72486; }))) {
(void)({ double t72489 = (o_39081 + ({ double t72488 = (num(side8_39082) * 0.38); (t72488 * (num(get(q2_39085, NM(34), SITE(44417))) - 1.0)); })); Value t72490 = get(q2_39085, NM(34), SITE(44418)); Value t72491 = get(q2_39085, NM(256), SITE(44419)); f4539(S44_39077, L5_39078, p_39079, at19_39080, t72489, side8_39082, out10_39084, t72490, t72491, get(q2_39085, NM(1055), SITE(44420))); });
} else {
(void)f4539(S44_39077, L5_39078, p_39079, at19_39080, (num(side8_39082) * Jmax(num(add(e_39092, Value(0.5))), (std::fabs(o_39081) - 0.35))), side8_39082, out10_39084, undefined, undefined, undefined);
}
return undefined;
}
}
Value K2_39086 = ({ const Value t72492 = element(G.POST_1663, kind3_39083); truthy(t72492) ? t72492 : get(G.POST_1663, NM(1227), SITE(44421)); }); Value w_39087 = get(K2_39086, NM(4), SITE(44422)); Value H7_39088 = get(K2_39086, NM(227), SITE(44423)); Value face7_39089 = (less(side8_39082, Value(0.0), 1) ? get(K2_39086, NM(484), SITE(44424)) : get(K2_39086, NM(57), SITE(44425))); Value f3_39090 = ({ const Value t72493 = S44_39077; ({ const Value t72494[] = {p_39079, Value(0.03)}; invoke(t72493, NM(158), SITE(44426), t72494, uint32_t(2)); }); });
if (truthy(get(K2_39086, NM(255), SITE(44427)))) {
{
bool top3_39095 = ({ Value t72495 = element(get(K2_39086, NM(255), SITE(44428)), 1.0); less(t72495, Value((num(H7_39088) - 0.01)), 3); });
(void)({ const Value t72496 = S44_39077; ({ const Value t72497[] = {L5_39078, p_39079, at19_39080, Value(o_39081), w_39087, (top3_39095 ? element(get(K2_39086, NM(255), SITE(44429)), 0.0) : H7_39088), Value((num(w_39087) * 0.8)), get(K2_39086, NM(6), SITE(44430))}; invoke(t72496, NM(1097), SITE(44431), t72497, uint32_t(8)); }); });
(void)({ double t72498 = (num(w_39087) * 1.12); double t72499 = (num(w_39087) * 0.9); Value t72500 = element(get(K2_39086, NM(255), SITE(44432)), 0.0); Value t72501 = element(get(K2_39086, NM(255), SITE(44433)), 1.0); Value t72502 = get(K2_39086, NM(1228), SITE(44434)); f4533(S44_39077, L5_39078, p_39079, at19_39080, o_39081, t72498, t72499, t72500, t72501, t72502, get(K2_39086, NM(178), SITE(44435))); });
if (top3_39095) {
{
Value a2_39096 = ({ const Value t72503 = S44_39077; ({ const Value t72504[] = {p_39079, Value(0.02)}; invoke(t72503, NM(158), SITE(44436), t72504, uint32_t(2)); }); }); Value b_39097 = ({ const Value t72505 = S44_39077; ({ const Value t72506[] = {p_39079, Value(((-num(w_39087)) * 0.9))}; invoke(t72505, NM(158), SITE(44437), t72506, uint32_t(2)); }); }); double l_39098 = (o_39081 - (num(w_39087) * 0.56)); double r4_39099 = (o_39081 + (num(w_39087) * 0.56));
(void)({ const Value t72507 = L5_39078; ({ const Value t72508[] = {({ const Value t72509[] = {a2_39096, Value(l_39098), add(get(p_39079, NM(542), SITE(44438)), H7_39088)}; call(at19_39080, undefined, t72509, uint32_t(3)); }), ({ const Value t72510[] = {a2_39096, Value(r4_39099), add(get(p_39079, NM(542), SITE(44439)), H7_39088)}; call(at19_39080, undefined, t72510, uint32_t(3)); }), ({ const Value t72511[] = {b_39097, Value(r4_39099), add(get(p_39079, NM(542), SITE(44440)), H7_39088)}; call(at19_39080, undefined, t72511, uint32_t(3)); }), ({ const Value t72512[] = {b_39097, Value(l_39098), add(get(p_39079, NM(542), SITE(44441)), H7_39088)}; call(at19_39080, undefined, t72512, uint32_t(3)); }), ({ const Value t72513[] = {get(K2_39086, NM(178), SITE(44442)), Value(1.06)}; call(G.dim11_4437, undefined, t72513, uint32_t(2)); }), Value(3.0)}; invoke(t72507, NM(1749), SITE(44443), t72508, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t72514 = S44_39077; ({ const Value t72515[] = {L5_39078, p_39079, at19_39080, Value(o_39081), w_39087, H7_39088, Value((num(w_39087) * 0.8)), get(K2_39086, NM(6), SITE(44444))}; invoke(t72514, NM(1097), SITE(44445), t72515, uint32_t(8)); }); });
}
if (truthy(({ const Value t72516 = face7_39089; !truthy(t72516) ? t72516 : get(K2_39086, NM(15), SITE(44446)); }))) {
{
Value R6_39100 = get(K2_39086, NM(15), SITE(44447)); double n3_39101 = 8.0; Value y_39102 = get(K2_39086, NM(287), SITE(44448)); Value q3_39103 = ({ const Value t72517 = global(NM(122), SITE(44449)); ({ const Value t72518[] = {made(SHAPE(6), {Value(n3_39101)}), Value(function(w4537, "", 2, {Value(o_39081), R6_39100, Value(n3_39101), y_39102, at19_39080, f3_39090, p_39079}, 2))}; invoke(t72517, NM(123), SITE(44450), t72518, uint32_t(2)); }); });
{ double i_39106 = 1.0;
for (; ((i_39106 + 2.0) < n3_39101); (void)(i_39106 = (i_39106 + 2.0))) {
(void)({ const Value t72520 = L5_39078; ({ const Value t72521[] = {element(q3_39103, 0.0), element(q3_39103, i_39106), element(q3_39103, (i_39106 + 1.0)), element(q3_39103, (i_39106 + 2.0)), face7_39089, Value(3.0)}; invoke(t72520, NM(1749), SITE(44451), t72521, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t72522 = face7_39089; !truthy(t72522) ? t72522 : Value(equal(kind3_39083, TX(758))); }))) {
{
(void)({ const Value t72523 = S44_39077; ({ const Value t72524[] = {L5_39078, ({ const Value t72525 = S44_39077; ({ const Value t72526[] = {p_39079, Value(0.03)}; invoke(t72525, NM(158), SITE(44452), t72526, uint32_t(2)); }); }), at19_39080, Value(o_39081), Value(0.11), Value(0.13), Value(0.05), face7_39089, Value(1.05)}; invoke(t72523, NM(1097), SITE(44453), t72524, uint32_t(9)); }); });
}
} else {
if (truthy(face7_39089)) {
{
Value y_39107 = get(K2_39086, NM(287), SITE(44454));
if ((((!equal(kind3_39083, TX(759)) && !equal(kind3_39083, TX(760))) && !equal(kind3_39083, TX(452))) && less(side8_39082, Value(0.0), 0))) {
{
(void)f4538(add(y_39107, Value(0.055)), 0.032, L5_39078, o_39081, w_39087, face7_39089, at19_39080, f3_39090, p_39079);
(void)f4538(Value((num(y_39107) - 0.055)), 0.032, L5_39078, o_39081, w_39087, face7_39089, at19_39080, f3_39090, p_39079);
}
} else {
(void)f4538(y_39107, 0.085, L5_39078, o_39081, w_39087, face7_39089, at19_39080, f3_39090, p_39079);
}
}
}
}
}
(void)({ const Value t72527 = get(out10_39084, NM(1088), SITE(44455)); ({ const Value t72528[] = {made(SHAPE(693), {({ const Value t72529[] = {({ const Value t72530 = S44_39077; ({ const Value t72531[] = {p_39079, Value(0.14)}; invoke(t72530, NM(158), SITE(44456), t72531, uint32_t(2)); }); }), Value(o_39081), ({ Value t72532 = get(p_39079, NM(542), SITE(44457)); add(t72532, get(K2_39086, NM(287), SITE(44458))); })}; call(at19_39080, undefined, t72529, uint32_t(3)); }), side8_39082, ({ const Value t72534 = ({ const Value t72533[] = {face7_39089}; call(G.shine4_4438, undefined, t72533, uint32_t(1)); }); truthy(t72534) ? t72534 : (equal(kind3_39083, TX(25)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t72527, NM(2), SITE(44459), t72528, uint32_t(1)); }); });
return undefined;
}
// function 137637
Value w4618(const Call& c) { (void)c;     Value q2_39669 = c[0]; 
return element(q2_39669, 0.0);
}
// function 137788
Value w4659(const Call& c) { (void)c;   Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B14_39687->v;
}
// function 137789
Value w4660(const Call& c) { (void)c;   Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39688 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39911 = c[0]; 
return listed({element(q2_39911, 0.0), element(q2_39911, 1.0), add(B14_39687->v, D11_39688->v)});
}
// aside4 139214
Value f4801(Value c2_40772, Value V5_40773, Value F6_40774, Value week2_40775) { Globals& G = *now_; 
Value key7_40776 = add(F6_40774, week2_40775);
Value l_40777 = ({ const Value t75618 = G.kept13_4585; ({ const Value t75619[] = {key7_40776}; invoke(t75618, NM(75), SITE(47037), t75619, uint32_t(1)); }); });
if (!truthy(l_40777)) {
{
if (less(get(G.kept13_4585, NM(111), SITE(47038)), Value(6.0), 1)) {
(void)({ const Value t75620 = G.kept13_4585; invoke(t75620, NM(530), SITE(47039), nullptr, uint32_t(0)); });
}
(void)(l_40777 = Value(array()));
for (Walk t75621(f4790(made(SHAPE(718), {F6_40774}), week2_40775)); t75621.next();) { Value q2_40778 = t75621.now();
{
Value K2_40779 = ({ const Value t75622[] = {Value(std::floor(({ Value t75623 = add(get(q2_40778, NM(477), SITE(47040)), Value(5.0)); (num(t75623) / G.G13_4377); }))), Value((-1.0)), made(SHAPE(719), {Value(0.0)})}; construct(G.Kit_4387, t75622, uint32_t(3)); });
(void)({ const Value t75624 = q2_40778; ({ const Value t75625[] = {K2_40779, q2_40778}; invoke(t75624, NM(716), SITE(47041), t75625, uint32_t(2)); }); });
(void)({ const Value t75626 = get(K2_40779, NM(116), SITE(47042)); ({ const Value t75627[] = {Value(function(w4802, "", 2, {}, 2))}; invoke(t75626, NM(21), SITE(47043), t75627, uint32_t(1)); }); });
(void)({ const Value t75628 = l_40777; ({ const Value t75629[] = {made(SHAPE(720), {get(q2_40778, NM(477), SITE(47044)), get(q2_40778, NM(550), SITE(47045)), ({ const Value t75630 = get(K2_40779, NM(116), SITE(47046)); ({ const Value t75631[] = {Value(function(w4803, "", 2, {}, 2))}; invoke(t75630, NM(78), SITE(47047), t75631, uint32_t(1)); }); })})}; invoke(t75628, NM(2), SITE(47048), t75629, uint32_t(1)); }); });
}
}
(void)({ const Value t75632 = l_40777; ({ const Value t75633[] = {Value(function(w4804, "", 2, {}, 2))}; invoke(t75632, NM(78), SITE(47049), t75633, uint32_t(1)); }); });
(void)({ const Value t75634 = G.kept13_4585; ({ const Value t75635[] = {key7_40776, l_40777}; invoke(t75634, NM(76), SITE(47050), t75635, uint32_t(2)); }); });
}
}
for (Walk t75636(l_40777); t75636.next();) { Value q2_40786 = t75636.now();
{
Value x02_40787 = ({ const Value t75637 = V5_40773; ({ const Value t75638[] = {get(q2_40786, NM(477), SITE(47051))}; invoke(t75637, NM(477), SITE(47052), t75638, uint32_t(1)); }); });
if ((less(x02_40787, add(get(V5_40773, NM(595), SITE(47053)), Value(20.0)), 1) || less(x02_40787, Value(({ Value t75639 = get(V5_40773, NM(12), SITE(47054)); (num(t75639) - (9.0 * num(get(V5_40773, NM(302), SITE(47055))))); })), 0))) {
continue;
}

Value col_40791 = TX(2);
for (Walk t75640(get(q2_40786, NM(116), SITE(47056))); t75640.next();) { Value f3_40797 = t75640.now();
{
Value p_40798 = get(f3_40797, NM(124), SITE(47057)); Value k_40799 = ({ const Value t75641 = V5_40773; ({ const Value t75642[] = {get(f3_40797, NM(186), SITE(47058)), Value((less(get(q2_40786, NM(550), SITE(47059)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t75641, NM(372), SITE(47060), t75642, uint32_t(2)); }); });
if (!equal(k_40799, col_40791)) {
{
if (truthy(col_40791)) {
(void)({ const Value t75643 = c2_40772; invoke(t75643, NM(204), SITE(47061), nullptr, uint32_t(0)); });
}
(void)({ const Value t75644 = (col_40791 = k_40799); set(c2_40772, NM(27), t75644, SITE(47062)); t75644; });
(void)({ const Value t75645 = c2_40772; invoke(t75645, NM(119), SITE(47063), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_40797, NM(171), SITE(47064)))) {
{
double r4_40800 = ({ double t75648 = ({ double t75647 = (({ Value t75646 = element(element(p_40798, 1.0), 0.0); (num(t75646) - num(element(element(p_40798, 0.0), 0.0))); }) / 2.0); (t75647 * num(get(V5_40773, NM(302), SITE(47065)))); }); (t75648 * f4805(get(f3_40797, NM(550), SITE(47066)))); }); Value x_40801 = ({ double t75650 = (num(({ Value t75649 = element(element(p_40798, 0.0), 0.0); add(t75649, element(element(p_40798, 1.0), 0.0)); })) / 2.0); f4807(Value(t75650), get(f3_40797, NM(550), SITE(47067)), V5_40773, q2_40786); }); double y_40802 = ({ double t75652 = (num(({ Value t75651 = element(element(p_40798, 0.0), 1.0); add(t75651, element(element(p_40798, 2.0), 1.0)); })) / 2.0); f4806(Value(t75652), get(f3_40797, NM(550), SITE(47068)), V5_40773); });
(void)({ const Value t75653 = c2_40772; ({ const Value t75654[] = {add(x_40801, Value(r4_40800)), Value(y_40802)}; invoke(t75653, NM(326), SITE(47069), t75654, uint32_t(2)); }); });
(void)({ const Value t75655 = c2_40772; ({ const Value t75656[] = {x_40801, Value(y_40802), Value(r4_40800), Value(0.0), Value((M_PI * 2.0))}; invoke(t75655, NM(275), SITE(47070), t75656, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t75657 = p_40798; ({ const Value t75658[] = {Value(function(w4808, "", 2, {c2_40772, V5_40773, q2_40786}, 2))}; invoke(t75657, NM(21), SITE(47071), t75658, uint32_t(1)); }); });
(void)({ const Value t75659 = c2_40772; invoke(t75659, NM(277), SITE(47072), nullptr, uint32_t(0)); });
}
}
if (truthy(col_40791)) {
(void)({ const Value t75660 = c2_40772; invoke(t75660, NM(204), SITE(47073), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// Y 140609
Value f4967(double i2_41870, double j_41871, Value l_41826, Value N8_41860) { 
return ({ Value t77471 = get(element(l_41826, i2_41870), NM(191), SITE(48176)); add(t77471, Value(({ double t77470 = (({ Value t77469 = get(element(l_41826, i2_41870), NM(140), SITE(48177)); (num(t77469) - num(get(element(l_41826, i2_41870), NM(191), SITE(48178)))); }) * j_41871); (t77470 / (num(N8_41860) - 1.0)); }))); });
}
// function 140694
Value w4976(const Call& c) { (void)c;   const double M7_41918 = num(c.fn->held_()[0]); const Value seed2_41917 = c.fn->held_()[1]; const double X_41912 = num(c.fn->held_()[2]); const double wide4_41915 = num(c.fn->held_()[3]); const double z_41913 = num(c.fn->held_()[4]); const double deep4_41919 = num(c.fn->held_()[5]); const Value side8_41914 = c.fn->held_()[6]; const Value c0_41921 = c.fn->held_()[7]; const double H7_41916 = num(c.fn->held_()[8]); const Value sc_41895 = c.fn->held_()[9]; const Value out10_41899 = c.fn->held_()[10];  const Value t77594 = listOf(c[0]); Value u_41924 = element(t77594, 0.0); Value k_41925 = element(t77594, 1.0); Value e_41926 = c[1]; 
return ({ const Value t77595 = global(NM(122), SITE(48232)); ({ const Value t77596[] = {made(SHAPE(6), {Value(M7_41918)}), Value(function(w4977, "", 2, {Value(M7_41918), k_41925, seed2_41917, Value(X_41912), Value(wide4_41915), Value(z_41913), Value(deep4_41919), side8_41914, c0_41921, u_41924, Value(H7_41916), e_41926, sc_41895, out10_41899}, 2))}; invoke(t77595, NM(123), SITE(48233), t77596, uint32_t(2)); }); });
}
// function 140715
Value w4996(const Call& c) { (void)c;     Value v_42041 = c[0]; 
return Value((num(v_42041) * 0.95));
}
// function 143959
Value w5036(const Call& c) { (void)c;     Value l2_42267 = c[0]; 
return ({ const Value t77988 = l2_42267; ({ const Value t77989[] = {Value(function(w5037, "", 1, {}, 2))}; invoke(t77988, NM(16), SITE(48421), t77989, uint32_t(1)); }); });
}
// function 144352
Value w5099(const Call& c) { (void)c;   const Value Ol_42464 = c.fn->held_()[0]; Box* z0_42592 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __42610 = c[0]; Value i_42611 = c[1]; 
return ({ const Value t79236 = Ol_42464; ({ const Value t79237[] = {add(z0_42592->v, i_42611)}; invoke(t79236, NM(285), SITE(49207), t79237, uint32_t(1)); }); });
}
// function 164967
Value w5515(const Call& c) { (void)c;   const double n3_45313 = num(c.fn->held_()[0]); const double lo_45310 = num(c.fn->held_()[1]); const double span7_45312 = num(c.fn->held_()[2]);  Value v_45325 = c[0]; Value i_45326 = c[1]; 
return listed({Value((2.0 + ((num(i_45326) / n3_45313) * 96.0))), Value((25.0 - (((num(v_45325) - lo_45310) / span7_45312) * 20.0)))});
}
// builder 170584
Value f5538(Value K2_45459) { Globals& G = *now_; 
Box* HANDS3_45461 = box();
Box* FAULTS2_45462 = box();
Box* GEAR2_45463 = box();
Box* RIVALS2_45464 = box();
Box* note2_45465 = box();
Box* pay3_45466 = box();
Box* cash3_45467 = box();
Box* known5_45470 = box();
Box* stamp3_45472 = box();
Box* own9_45473 = box();
Box* ready7_45474 = box();
Box* between6_45476 = box();
Box* pick7_45477 = box();
Box* die2_45478 = box();
Box* ch2_45479 = box();
Box* go4_45480 = box();
Box* cond2_45481 = box();
Box* carName2_45482 = box();
Box* ours3_45483 = box();
Box* the2_45484 = box();
Box* a2_45486 = box();
Box* makeCar2_45487 = box();
Box* he2_45488 = box();
Box* his2_45489 = box();
Box* cap5_45490 = box();
Box* low9_45491 = box();
Box* money2_45492 = box();
Box* round53_45493 = box();
Box* clamp64_45494 = box();
Box* sec7_45495 = box();
Box* par_45496 = box();
Box* needs2_45497 = box();
Box* worth3_45499 = box();
Box* canHave2_45500 = box();
Box* show4_45501 = box();
Box* sponsorOffers2_45502 = box();
Box* OWNED2_45519 = box();
Box* bodily_45520 = box();
Box* fell_45528 = box();
Value did_45523 = Value(function(w5543, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0), Value(reinterpret_cast<uint64_t>(cap5_45490), 0), Value(reinterpret_cast<uint64_t>(the2_45484), 0), Value(reinterpret_cast<uint64_t>(canHave2_45500), 0), Value(reinterpret_cast<uint64_t>(bodily_45520), 0), Value(reinterpret_cast<uint64_t>(known5_45470), 0), Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45502), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45519), 0)}, 0));
fell_45528->v = Value(function(w5552, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(note2_45465), 0)}, 0));
Value answer3_45533 = Value(function(w5557, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(note2_45465), 0), Value(reinterpret_cast<uint64_t>(a2_45486), 0), Value(reinterpret_cast<uint64_t>(own9_45473), 0), Value(reinterpret_cast<uint64_t>(cash3_45467), 0), Value(reinterpret_cast<uint64_t>(pay3_45466), 0), Value(reinterpret_cast<uint64_t>(worth3_45499), 0), Value(reinterpret_cast<uint64_t>(bodily_45520), 0), Value(reinterpret_cast<uint64_t>(show4_45501), 0), Value(reinterpret_cast<uint64_t>(money2_45492), 0), Value(reinterpret_cast<uint64_t>(between6_45476), 0), Value(reinterpret_cast<uint64_t>(known5_45470), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45519), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45487), 0), Value(reinterpret_cast<uint64_t>(pick7_45477), 0), Value(reinterpret_cast<uint64_t>(carName2_45482), 0), Value(reinterpret_cast<uint64_t>(low9_45491), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 0));
Value week2_45534 = Value(function(w5559, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(die2_45478), 0), Value(reinterpret_cast<uint64_t>(own9_45473), 0), Value(reinterpret_cast<uint64_t>(fell_45528), 0), Value(reinterpret_cast<uint64_t>(note2_45465), 0), Value(reinterpret_cast<uint64_t>(cap5_45490), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_45464), 0), Value(reinterpret_cast<uint64_t>(he2_45488), 0), Value(reinterpret_cast<uint64_t>(his2_45489), 0), Value(reinterpret_cast<uint64_t>(a2_45486), 0)}, 0));
Value door5_45540 = Value(function(w5565, "door5", 2, {Value(reinterpret_cast<uint64_t>(cap5_45490), 0), Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(die2_45478), 0)}, 0));
Value page4_45541 = Value(function(w5570, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_45473), 0), K2_45459, Value(reinterpret_cast<uint64_t>(ours3_45483), 0), Value(reinterpret_cast<uint64_t>(cap5_45490), 0), Value(reinterpret_cast<uint64_t>(sec7_45495), 0), Value(reinterpret_cast<uint64_t>(par_45496), 0), Value(reinterpret_cast<uint64_t>(ch2_45479), 0), Value(reinterpret_cast<uint64_t>(go4_45480), 0), Value(reinterpret_cast<uint64_t>(money2_45492), 0), Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(low9_45491), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45461), 0), Value(reinterpret_cast<uint64_t>(ready7_45474), 0), Value(reinterpret_cast<uint64_t>(cond2_45481), 0), Value(reinterpret_cast<uint64_t>(round53_45493), 0), Value(reinterpret_cast<uint64_t>(clamp64_45494), 0), Value(reinterpret_cast<uint64_t>(needs2_45497), 0), Value(reinterpret_cast<uint64_t>(GEAR2_45463), 0), Value(reinterpret_cast<uint64_t>(die2_45478), 0)}, 0));
Value wonder_45545 = Value(function(w5586, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(ours3_45483), 0), K2_45459, Value(reinterpret_cast<uint64_t>(ch2_45479), 0)}, 0));
const Value t83729 = K2_45459; needObject(t83729); Value CARS7_45460 = get(t83729, NM(2091), SITE(52333)); HANDS3_45461->v = get(t83729, NM(2092), SITE(52334)); FAULTS2_45462->v = get(t83729, NM(2093), SITE(52335)); GEAR2_45463->v = get(t83729, NM(2094), SITE(52336)); RIVALS2_45464->v = get(t83729, NM(2095), SITE(52337)); note2_45465->v = get(t83729, NM(742), SITE(52338)); pay3_45466->v = get(t83729, NM(1075), SITE(52339)); cash3_45467->v = get(t83729, NM(935), SITE(52340)); Value evening3_45468 = get(t83729, NM(2096), SITE(52341)); Value need3_45469 = get(t83729, NM(1320), SITE(52342)); known5_45470->v = get(t83729, NM(817), SITE(52343)); Value learn3_45471 = get(t83729, NM(2097), SITE(52344)); stamp3_45472->v = get(t83729, NM(1455), SITE(52345)); own9_45473->v = get(t83729, NM(484), SITE(52346)); ready7_45474->v = get(t83729, NM(2098), SITE(52347)); Value hit3_45475 = get(t83729, NM(1070), SITE(52348)); between6_45476->v = get(t83729, NM(1492), SITE(52349)); pick7_45477->v = get(t83729, NM(1128), SITE(52350)); die2_45478->v = get(t83729, NM(2099), SITE(52351)); ch2_45479->v = get(t83729, NM(1252), SITE(52352)); go4_45480->v = get(t83729, NM(1127), SITE(52353)); cond2_45481->v = get(t83729, NM(2100), SITE(52354)); carName2_45482->v = get(t83729, NM(2101), SITE(52355)); ours3_45483->v = get(t83729, NM(491), SITE(52356)); the2_45484->v = get(t83729, NM(2102), SITE(52357)); Value The2_45485 = get(t83729, NM(2103), SITE(52358)); a2_45486->v = get(t83729, NM(60), SITE(52359)); makeCar2_45487->v = get(t83729, NM(2104), SITE(52360)); he2_45488->v = get(t83729, NM(1001), SITE(52361)); his2_45489->v = get(t83729, NM(2105), SITE(52362)); cap5_45490->v = get(t83729, NM(440), SITE(52363)); low9_45491->v = get(t83729, NM(433), SITE(52364)); money2_45492->v = get(t83729, NM(2106), SITE(52365)); round53_45493->v = get(t83729, NM(2107), SITE(52366)); clamp64_45494->v = get(t83729, NM(1602), SITE(52367)); sec7_45495->v = get(t83729, NM(141), SITE(52368)); par_45496->v = get(t83729, NM(2021), SITE(52369)); needs2_45497->v = get(t83729, NM(2108), SITE(52370)); Value free4_45498 = get(t83729, NM(735), SITE(52371)); worth3_45499->v = get(t83729, NM(2109), SITE(52372)); canHave2_45500->v = get(t83729, NM(2110), SITE(52373)); show4_45501->v = get(t83729, NM(233), SITE(52374)); sponsorOffers2_45502->v = get(t83729, NM(2111), SITE(52375));





OWNED2_45519->v = listed({TX(3004), TX(1563), TX(2875), TX(3005), TX(3006), TX(762), TX(2557), TX(165), TX(3007), TX(2575), TX(3008), TX(3009), TX(3010), TX(3011), TX(3012), TX(3013), TX(3014), TX(3015)}); bodily_45520->v = Value(function(w5608, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 2));



Value A3_45526 = made(SHAPE(828), {Value(function(w5614, "rumour", 2, {free4_45498, Value(reinterpret_cast<uint64_t>(own9_45473), 0), need3_45469, evening3_45468, Value(reinterpret_cast<uint64_t>(note2_45465), 0), Value(reinterpret_cast<uint64_t>(the2_45484), 0)}, 0)), Value(function(w5616, "engine", 4, {free4_45498, Value(reinterpret_cast<uint64_t>(own9_45473), 0), need3_45469, Value(reinterpret_cast<uint64_t>(ready7_45474), 0), evening3_45468, Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0), Value(reinterpret_cast<uint64_t>(show4_45501), 0), Value(reinterpret_cast<uint64_t>(note2_45465), 0), Value(reinterpret_cast<uint64_t>(the2_45484), 0), Value(reinterpret_cast<uint64_t>(cash3_45467), 0), Value(reinterpret_cast<uint64_t>(pay3_45466), 0), Value(reinterpret_cast<uint64_t>(between6_45476), 0), Value(reinterpret_cast<uint64_t>(canHave2_45500), 0), hit3_45475, Value(reinterpret_cast<uint64_t>(pick7_45477), 0), Value(reinterpret_cast<uint64_t>(cap5_45490), 0), Value(reinterpret_cast<uint64_t>(money2_45492), 0), Value(reinterpret_cast<uint64_t>(stamp3_45472), 0)}, 0)), Value(function(w5621, "begin", 3, {free4_45498, Value(reinterpret_cast<uint64_t>(own9_45473), 0), need3_45469, Value(reinterpret_cast<uint64_t>(ready7_45474), 0), Value(reinterpret_cast<uint64_t>(cash3_45467), 0), Value(reinterpret_cast<uint64_t>(pay3_45466), 0), K2_45459, Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(bodily_45520), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45519), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 0)), Value(function(w5627, "step", 4, {free4_45498, Value(reinterpret_cast<uint64_t>(own9_45473), 0), need3_45469, Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(cash3_45467), 0), Value(reinterpret_cast<uint64_t>(pay3_45466), 0), K2_45459, Value(reinterpret_cast<uint64_t>(note2_45465), 0), The2_45485, hit3_45475, did_45523, Value(reinterpret_cast<uint64_t>(HANDS3_45461), 0), Value(reinterpret_cast<uint64_t>(show4_45501), 0), Value(reinterpret_cast<uint64_t>(clamp64_45494), 0), Value(reinterpret_cast<uint64_t>(round53_45493), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0), Value(reinterpret_cast<uint64_t>(cap5_45490), 0), Value(reinterpret_cast<uint64_t>(the2_45484), 0), Value(reinterpret_cast<uint64_t>(canHave2_45500), 0), Value(reinterpret_cast<uint64_t>(bodily_45520), 0), Value(reinterpret_cast<uint64_t>(known5_45470), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45502), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45519), 0)}, 0)), Value(function(w5628, "rest", 2, {free4_45498, Value(reinterpret_cast<uint64_t>(own9_45473), 0), need3_45469, Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(cash3_45467), 0), Value(reinterpret_cast<uint64_t>(pay3_45466), 0), did_45523, hit3_45475, Value(reinterpret_cast<uint64_t>(HANDS3_45461), 0), Value(reinterpret_cast<uint64_t>(show4_45501), 0), Value(reinterpret_cast<uint64_t>(note2_45465), 0), Value(reinterpret_cast<uint64_t>(carName2_45482), 0), Value(reinterpret_cast<uint64_t>(money2_45492), 0), Value(reinterpret_cast<uint64_t>(round53_45493), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0), Value(reinterpret_cast<uint64_t>(cap5_45490), 0), Value(reinterpret_cast<uint64_t>(the2_45484), 0), Value(reinterpret_cast<uint64_t>(canHave2_45500), 0), Value(reinterpret_cast<uint64_t>(bodily_45520), 0), Value(reinterpret_cast<uint64_t>(known5_45470), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45502), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45519), 0)}, 0)), Value(function(w5631, "unswap", 2, {free4_45498, Value(reinterpret_cast<uint64_t>(own9_45473), 0), need3_45469, Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(cash3_45467), 0), Value(reinterpret_cast<uint64_t>(pay3_45466), 0), K2_45459}, 0)), Value(function(w5633, "sellengine", 2, {free4_45498, need3_45469, Value(reinterpret_cast<uint64_t>(pay3_45466), 0), Value(reinterpret_cast<uint64_t>(note2_45465), 0), Value(reinterpret_cast<uint64_t>(money2_45492), 0), Value(reinterpret_cast<uint64_t>(round53_45493), 0)}, 0)), Value(function(w5636, "dream", 3, {free4_45498, Value(reinterpret_cast<uint64_t>(own9_45473), 0), need3_45469, Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(between6_45476), 0), Value(reinterpret_cast<uint64_t>(note2_45465), 0), Value(reinterpret_cast<uint64_t>(die2_45478), 0)}, 0)), Value(function(w5637, "idle", 2, {free4_45498, Value(reinterpret_cast<uint64_t>(own9_45473), 0), need3_45469, Value(reinterpret_cast<uint64_t>(ready7_45474), 0), Value(reinterpret_cast<uint64_t>(fell_45528), 0), Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(note2_45465), 0)}, 0))});

Value SITS5_45531 = made(SHAPE(829), {made(SHAPE(830), {Value(2.0), Value(function(w5642, "ok", 0, {}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5643, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45473), 0), Value(reinterpret_cast<uint64_t>(stamp3_45472), 0)}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5644, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45473), 0), Value(reinterpret_cast<uint64_t>(stamp3_45472), 0)}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5645, "ok", 0, {}, 2))})});

Value late3_45535 = Value(function(w5647, "late3", 1, {answer3_45533, Value(reinterpret_cast<uint64_t>(stamp3_45472), 0), Value(reinterpret_cast<uint64_t>(note2_45465), 0), Value(reinterpret_cast<uint64_t>(a2_45486), 0), Value(reinterpret_cast<uint64_t>(own9_45473), 0), Value(reinterpret_cast<uint64_t>(cash3_45467), 0), Value(reinterpret_cast<uint64_t>(pay3_45466), 0), Value(reinterpret_cast<uint64_t>(worth3_45499), 0), Value(reinterpret_cast<uint64_t>(bodily_45520), 0), Value(reinterpret_cast<uint64_t>(show4_45501), 0), Value(reinterpret_cast<uint64_t>(money2_45492), 0), Value(reinterpret_cast<uint64_t>(between6_45476), 0), Value(reinterpret_cast<uint64_t>(known5_45470), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45519), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45487), 0), Value(reinterpret_cast<uint64_t>(pick7_45477), 0), Value(reinterpret_cast<uint64_t>(carName2_45482), 0), Value(reinterpret_cast<uint64_t>(low9_45491), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 2));
Value seen4_45536 = Value(function(w5648, "seen4", 2, {Value(reinterpret_cast<uint64_t>(cond2_45481), 0)}, 2));


Value shelfGroup_45546 = Value(function(w5654, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap5_45490), 0), Value(reinterpret_cast<uint64_t>(ch2_45479), 0), Value(reinterpret_cast<uint64_t>(cond2_45481), 0), Value(reinterpret_cast<uint64_t>(round53_45493), 0)}, 2));
return made(SHAPE(831), {A3_45526, SITS5_45531, week2_45534, late3_45535, answer3_45533, did_45523, fell_45528->v, seen4_45536, door5_45540, page4_45541, wonder_45545, shelfGroup_45546, Value(function(w5659, "price", 1, {}, 2)), Value(function(w5660, "stepOf", 1, {}, 2)), G.kitOf_132, G.doomOf_133, G.bodyOf_127, G.engineOf_128});
}
// function 171015
Value w5583(const Call& c) { (void)c;   Box* ch2_45479 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS3_45461 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45674 = c.fn->held_()[2]; const Value x_45677 = c.fn->held_()[3]; const Value off3_45684 = c.fn->held_()[4]; const Value s2_45673 = c.fn->held_()[5]; Box* round53_45493 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp64_45494 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_45685 = c[0]; 
return ({ const Value t84185[] = {(equal(h4_45685, TX(3154)) ? TX(3153) : get(element(HANDS3_45461->v, h4_45685), NM(91), SITE(52905))), listed({TX(604), get(c2_45674, NM(80), SITE(52906)), get(x_45677, NM(80), SITE(52907)), h4_45685}), made(SHAPE(857), {f5605(x_45677, h4_45685, round53_45493, HANDS3_45461), (equal(h4_45685, TX(3154)) ? get(x_45677, NM(2173), SITE(52908)) : Value(0.0)), Value(1.0), off3_45684, (equal(h4_45685, TX(3154)) ? glue({TX(3101), Value(Jround((num(f5604(s2_45673, c2_45674, x_45677, h4_45685, clamp64_45494, HANDS3_45461)) * 100.0))), TX(3155)}) : (equal(h4_45685, TX(3158)) ? TX(3156) : TX(3157)))})}; call(ch2_45479->v, undefined, t84185, uint32_t(3)); });
}
// shareOf 172238
Value f5712(Value s2_46070, Value c2_46071, Value wrecks_46047, Value round53_46030, Value worth3_46031) { Globals& G = *now_; 
double k_46072 = (less(f5710(s2_46070), Value(2.0), 3) ? 1.0 : 0.0);
return ({ const Value t84991[] = {({ const Value t84992[] = {Value(({ Value t84994 = ({ const Value t84993[] = {c2_46071}; call(worth3_46031, undefined, t84993, uint32_t(1)); }); (num(t84994) * num(element(G.SHARE6_5691, k_46072))); })), Value((60.0 * (1.0 + k_46072))), Value((1200.0 * (1.0 + k_46072)))}; call(G.clamp39_5696, undefined, t84992, uint32_t(3)); })}; call(round53_46030, undefined, t84991, uint32_t(1)); });
}
// function 172542
Value w5753(const Call& c) { (void)c;     Value c2_46208 = c[0]; 
return listed({get(c2_46208, NM(495), SITE(54142)), made(SHAPE(904), {get(get(c2_46208, NM(1266), SITE(54143)), NM(91), SITE(54144)), ({ const Value t85455 = get(c2_46208, NM(1450), SITE(54145)); ({ const Value t85456[] = {Value(function(w5754, "", 1, {}, 2))}; invoke(t85455, NM(16), SITE(54146), t85456, uint32_t(1)); }); }), ({ const Value t85457 = get(c2_46208, NM(1450), SITE(54147)); ({ const Value t85458[] = {Value(function(w5755, "", 1, {}, 2))}; invoke(t85457, NM(16), SITE(54148), t85458, uint32_t(1)); }); }), get(get(c2_46208, NM(1266), SITE(54149)), NM(2058), SITE(54150)), ({ const Value t85459 = get(c2_46208, NM(1450), SITE(54151)); ({ const Value t85460[] = {Value(function(w5756, "", 1, {}, 2))}; invoke(t85459, NM(16), SITE(54152), t85460, uint32_t(1)); }); }), get(c2_46208, NM(1189), SITE(54153)), get(get(c2_46208, NM(1266), SITE(54154)), NM(778), SITE(54155)), Value(!!truthy(get(get(c2_46208, NM(1266), SITE(54156)), NM(2266), SITE(54157))))})});
}
// newCareer 172681
Value w5760(const Call& c) { Globals& G = *now_; (void)c;     Value t85463 = c[0]; if (t85463.undef()) t85463 = Value(1.0); Value seed2_46226 = t85463; Value t85464 = c[1]; if (t85464.undef()) t85464 = Value(object()); const Value t85465 = t85464; needObject(t85465); Value t85466 = get(t85465, NM(702), SITE(54164)); if (t85466.undef()) t85466 = Value(2.0); Value level2_46227 = t85466; Value t85467 = get(t85465, NM(91), SITE(54165)); if (t85467.undef()) t85467 = TX(2); Value name_46228 = t85467; Value t85468 = get(t85465, NM(1285), SITE(54166)); if (t85468.undef()) t85468 = TX(3343); Value begin4_46229 = t85468; Value t85469 = get(t85465, NM(1139), SITE(54167)); if (t85469.undef()) t85469 = ({ const Value t85470 = element(made(SHAPE(905), {Value(3600.0), Value(8000.0)}), begin4_46229); truthy(t85470) ? t85470 : Value(5000.0); }); Value start3_46230 = t85469; Value t85471 = get(t85465, NM(817), SITE(54168)); if (t85471.undef()) t85471 = Value(5.0); Value fame_46231 = t85471; 
Value s2_46232 = made(SHAPE(906), {Value(G.VERSION_5700), seed2_46226, Value(double(i32((num(seed2_46226) * 2654435761.0)) | i32(0.0))), name_46228, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_46230, fame_46231, Value(25.0), level2_46227, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), call(G.tunedNow_5654, undefined, nullptr, uint32_t(0)), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(907), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t85472(({ const Value t85474 = global(NM(50), SITE(54169)); ({ const Value t85475[] = {G.RIVALS_5771}; invoke(t85474, NM(71), SITE(54170), t85475, uint32_t(1)); }); })); t85472.next();) { const Value t85473 = listOf(t85472.now()); Value id_46236 = element(t85473, 0.0); Value r4_46237 = element(t85473, 1.0);
(void)({ Value t85477 = get(s2_46232, NM(2166), SITE(54172)); ({ const Value t85476 = made(SHAPE(908), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r4_46237, NM(2233), SITE(54171)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t85477, id_46236, t85476); t85476; }); });
}
Value f3_46233 = ({ const Value t85478[] = {s2_46232, G.FIRST5_5774}; call(G.shuffle_5715, undefined, t85478, uint32_t(2)); }); Value l_46234 = ({ const Value t85479[] = {s2_46232, G.LAST_5775}; call(G.shuffle_5715, undefined, t85479, uint32_t(2)); });
Box* n3_46235 = box(Value(0.0));
for (Walk t85480(({ const Value t85481 = global(NM(50), SITE(54173)); ({ const Value t85482[] = {G.CLASSES_5754}; invoke(t85481, NM(112), SITE(54174), t85482, uint32_t(1)); }); })); t85480.next();) { Value c2_46238 = t85480.now();
(void)({ Value t85486 = get(s2_46232, NM(2160), SITE(54177)); ({ const Value t85485 = ({ const Value t85483 = global(NM(122), SITE(54175)); ({ const Value t85484[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w5761, "", 2, {c2_46238, Value(reinterpret_cast<uint64_t>(n3_46235), 0), f3_46233, l_46234, s2_46232}, 2))}; invoke(t85483, NM(123), SITE(54176), t85484, uint32_t(2)); }); }); put(t85486, c2_46238, t85485); t85485; }); });
}
(void)({ const Value t85489 = ({ const Value t85487 = global(NM(50), SITE(54178)); ({ const Value t85488[] = {G.CLASSES_5754}; invoke(t85487, NM(112), SITE(54179), t85488, uint32_t(1)); }); }); ({ const Value t85490[] = {Value(function(w5762, "", 1, {s2_46232}, 2))}; invoke(t85489, NM(21), SITE(54180), t85490, uint32_t(1)); }); });
(void)({ const Value t85491 = listed({f5813(s2_46232, Value(19.0), undefined), f5813(s2_46232, Value(14.0), undefined), f5813(s2_46232, Value(22.0), Value(0.2)), (equal(begin4_46229, TX(3344)) ? f5815(f5813(s2_46232, Value(9.0), Value(0.6)), 7400.0) : f5813(s2_46232, Value(9.0), Value(0.15))), f5813(s2_46232, Value(61.0), undefined)}); set(s2_46232, NM(1310), t85491, SITE(54181)); t85491; });
if (equal(begin4_46229, TX(3345))) {
{
Value c2_46244 = f5765(s2_46232, Value(19.0), Value(0.75));
(void)({ const Value t85492 = global(NM(50), SITE(54182)); ({ const Value t85493[] = {c2_46244, made(SHAPE(909), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(910), {TX(619), Value(64.0)}), listed({made(SHAPE(836), {TX(1210), Value(false)})})})}; invoke(t85492, NM(55), SITE(54183), t85493, uint32_t(2)); }); });
(void)({ const Value t85494 = get(s2_46232, NM(1508), SITE(54184)); ({ const Value t85495[] = {c2_46244}; invoke(t85494, NM(2), SITE(54185), t85495, uint32_t(1)); }); });
}
}
if (equal(begin4_46229, TX(3344))) {
(void)({ const Value t85496 = made(SHAPE(911), {Value(3400.0), Value(3000.0)}); set(s2_46232, NM(2175), t85496, SITE(54186)); t85496; });
}
(void)f5822(s2_46232);
(void)({ const Value t85497[] = {s2_46232, (equal(begin4_46229, TX(3345)) ? TX(3346) : (equal(begin4_46229, TX(3344)) ? TX(3347) : ({ const Value t85498[] = {s2_46232, TX(265), listed({TX(3348), TX(3349), TX(3350)})}; call(G.say3_5716, undefined, t85498, uint32_t(3)); })))}; call(G.note_5784, undefined, t85497, uint32_t(2)); });
return s2_46232;
}
// ptip 173061
Value w5799(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46370 = c.fn->held_()[0];   
return glue({TX(3408), get(r4_46370, NM(126), SITE(54512)), TX(3409), ({ const Value t85945[] = {get(r4_46370, NM(495), SITE(54513))}; call(G.ride5_5733, undefined, t85945, uint32_t(1)); }), TX(3410)});
}
// drop4 173084
double f5808(Value f3_46419, Value v_46420, Value start3_46396) { 
return (looseEqual(v_46420, null) ? 0.0 : Jmax(0.0, (num(element(start3_46396, f3_46419)) - num(v_46420))));
}
// function 173253
Value w5823(const Call& c) { (void)c;   const Value now4_46465 = c.fn->held_()[0];  Value l_46471 = c[0]; 
return Value(less(get(l_46471, NM(1081), SITE(54878)), now4_46465, 3));
}
// function 174447
Value w5865(const Call& c) { (void)c;   const Value s2_46614 = c.fn->held_()[0];  Value g_46620 = c[0]; 
return ({ const bool t86771 = !equal(g_46620, TX(3574)); t86771 ? Value(t86771) : ({ const Value t86769 = get(s2_46614, NM(1508), SITE(55250)); ({ const Value t86770[] = {Value(function(w5866, "", 1, {}, 2))}; invoke(t86769, NM(73), SITE(55251), t86770, uint32_t(1)); }); }); });
}
// pairOff 174652
Value f5894(Value s2_46709, Value e_46710, Value x_46711, Value y_46712) { Globals& G = *now_; 

return (truthy(get(({ const Value t87145[] = {f5895(x_46711, e_46710, s2_46709), f5895(y_46712, e_46710, s2_46709), made(SHAPE(951), {get(e_46710, NM(2290), SITE(55641)), get(e_46710, NM(211), SITE(55642))})}; call(G.decide_8251, undefined, t87145, uint32_t(3)); }), NM(154), SITE(55643))) ? x_46711 : y_46712);
}
// settle3 174719
Value f5906(Value s0_46748, Value result_46749) { 
Value s2_46750 = ({ const Value t87299[] = {s0_46748}; call(global(NM(2188), SITE(55841)), undefined, t87299, uint32_t(1)); });
(void)f5907(s2_46750, result_46749);
return s2_46750;
}
// function 176402
Value w6022(const Call& c) { (void)c;     Value __47188 = c[0]; Value q2_47189 = c[1]; 
return q2_47189;
}
// function 176553
Value w6044(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47270 = c[0]; 
return ({ const Value t89207[] = {p2_47270, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1832), TX(4146)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1834), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(4147), TX(4148)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(4149), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1835), TX(4150)})})}; call(G.tins_2452, undefined, t89207, uint32_t(2)); });
}
// onStand 177148
Value f6101(Value p_47437, Value u_47438) { 
(void)({ const Value t89576 = p_47437; ({ const Value t89577[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t89576, NM(239), SITE(57833), t89577, uint32_t(3)); }); });
(void)({ const Value t89578 = p_47437; ({ const Value t89579[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1840), Value(0.05)}; invoke(t89578, NM(570), SITE(57834), t89579, uint32_t(3)); }); });
(void)({ const Value t89580 = p_47437; ({ const Value t89581[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1840), Value(0.055)}; invoke(t89580, NM(570), SITE(57835), t89581, uint32_t(3)); }); });
for (Walk t89582(listed({Value(0.02), Value(0.94)})); t89582.next();) { Value q2_47439 = t89582.now();
(void)({ const Value t89583 = p_47437; ({ const Value t89584[] = {q2_47439, Value(0.035), Value(0.035), TX(672)}; invoke(t89583, NM(171), SITE(57836), t89584, uint32_t(4)); }); });
}
(void)({ const Value t89585 = p_47437; ({ const Value t89586[] = {Value(0.42), Value(0.62), Value(function(w6102, "", 1, {u_47438}, 2))}; invoke(t89585, NM(664), SITE(57837), t89586, uint32_t(3)); }); });
return undefined;
}
// function 177861
Value w6157(const Call& c) { (void)c;     Value p2_47671 = c[0]; 
(void)({ const Value t90034 = p2_47671; ({ const Value t90035[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4297)}; invoke(t90034, NM(61), SITE(58086), t90035, uint32_t(5)); }); });
(void)({ const Value t90036 = p2_47671; ({ const Value t90037[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4298)}; invoke(t90036, NM(61), SITE(58087), t90037, uint32_t(5)); }); });
return undefined;
}
// function 179619
Value w6298(const Call& c) { (void)c;   const double L5_48134 = num(c.fn->held_()[0]);  Value p3_48135 = c[0]; 
return ({ const Value t91552 = p3_48135; ({ const Value t91553[] = {Value(0.5), Value(function(w6299, "", 0, {p3_48135, Value(L5_48134)}, 2))}; invoke(t91552, NM(1191), SITE(58868), t91553, uint32_t(2)); }); });
}
// function 180160
Value w6338(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48229 = c.fn->held_()[0];  Value p2_48232 = c[0]; 
if (equal(n3_48229, Value(0.0))) {
{
(void)({ const Value t91810 = p2_48232; ({ const Value t91811[] = {({ const Value t91812 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91813[] = {Value(function(w6339, "", 1, {}, 2))}; invoke(t91812, NM(16), SITE(59016), t91813, uint32_t(1)); }); }), TX(1864), G.INK14_6192, Value(0.003)}; invoke(t91810, NM(124), SITE(59017), t91811, uint32_t(4)); }); });
}
}
if (equal(n3_48229, Value(1.0))) {
{
(void)({ const Value t91814 = p2_48232; ({ const Value t91815[] = {Value(0.0), Value(0.0), Value(0.015), TX(1839), G.INK14_6192, Value(0.003)}; invoke(t91814, NM(171), SITE(59018), t91815, uint32_t(6)); }); });
(void)({ const Value t91816 = p2_48232; ({ const Value t91817[] = {({ const Value t91818 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91819[] = {Value(function(w6340, "", 1, {}, 2))}; invoke(t91818, NM(16), SITE(59019), t91819, uint32_t(1)); }); }), TX(4654), Value(0.0)}; invoke(t91816, NM(124), SITE(59020), t91817, uint32_t(3)); }); });
}
}
if (equal(n3_48229, Value(2.0))) {
{
(void)({ const Value t91820 = p2_48232; ({ const Value t91821[] = {Value(0.0), Value(0.0), Value(0.015), TX(1863), G.INK14_6192, Value(0.003)}; invoke(t91820, NM(171), SITE(59021), t91821, uint32_t(6)); }); });
(void)({ const Value t91822 = p2_48232; ({ const Value t91823[] = {Value(0.0), Value(0.0), Value(function(w6341, "", 1, {}, 2)), Value(0.5)}; invoke(t91822, NM(664), SITE(59022), t91823, uint32_t(4)); }); });
}
}
if (equal(n3_48229, Value(3.0))) {
{
(void)({ const Value t91824 = p2_48232; ({ const Value t91825[] = {Value(0.0), Value(0.0), Value(0.009), TX(4655), G.INK14_6192, Value(0.003)}; invoke(t91824, NM(171), SITE(59023), t91825, uint32_t(6)); }); });
for (Walk t91826(listed({Value((-1.0)), Value(1.0)})); t91826.next();) { Value d_48236 = t91826.now();
(void)({ const Value t91827 = p2_48232; ({ const Value t91828[] = {Value((num(d_48236) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4656), G.INK14_6192, Value(0.003)}; invoke(t91827, NM(549), SITE(59024), t91828, uint32_t(7)); }); });
}
}
}
return undefined;
}
// blanket 180218
Value f6346(Value p_48256, Value w_48257, Value h4_48258, Value u_48259, double x_48260, double y_48261, Value t_48262) { Globals& G = *now_; 
Value P15_48263 = listed({listed({Value(((-num(w_48257)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_48257)) - 0.06)), Value((num(h4_48258) * 0.5))}), listed({Value(((-num(w_48257)) + 0.02)), Value((num(h4_48258) * 0.9))}), listed({Value(((-num(w_48257)) * 0.45)), add(h4_48258, Value(0.015))}), listed({Value(0.0), add(h4_48258, Value(0.03))}), listed({Value((num(w_48257) * 0.5)), add(h4_48258, Value(0.01))}), listed({Value((num(w_48257) - 0.02)), Value((num(h4_48258) * 0.88))}), listed({add(w_48257, Value(0.07)), Value((num(h4_48258) * 0.45))}), listed({add(w_48257, Value(0.12)), Value(0.02)}), listed({Value((num(w_48257) * 0.6)), Value(0.05)}), listed({Value((num(w_48257) * 0.2)), Value(0.0)}), listed({Value(((-num(w_48257)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_48257)) * 0.7)), Value(0.01)})}); Value n3_48264 = lengthOf(P15_48263, SITE(59044)); Value Q6_48265 = ({ const Value t91873 = P15_48263; ({ const Value t91874[] = {Value(function(w6347, "", 2, {u_48259, n3_48264, Value(x_48260), t_48262, Value(y_48261)}, 2))}; invoke(t91873, NM(16), SITE(59045), t91874, uint32_t(1)); }); });
(void)({ const Value t91875 = p_48256; ({ const Value t91876[] = {Q6_48265, TX(4665), G.INK14_6192, Value(0.012)}; invoke(t91875, NM(124), SITE(59046), t91876, uint32_t(4)); }); });
if (less(u_48259, Value(0.5), 0)) {
{
(void)({ const Value t91877 = get(p_48256, NM(7), SITE(59047)); invoke(t91877, NM(35), SITE(59048), nullptr, uint32_t(0)); });
(void)({ const Value t91878 = get(p_48256, NM(7), SITE(59049)); const Value t91880 = get(t91878, NM(30), SITE(59050)); const double t91881 = (num(t91880) * (1.0 - (num(u_48259) * 2.0))); set(t91878, NM(30), Value(t91881), SITE(59051)); t91881; });
for (Walk t91882(listed({listed({Value(1.0), Value(7.0), TX(4666)}), listed({Value(0.0), Value(8.0), TX(4377)})})); t91882.next();) { const Value t91883 = listOf(t91882.now()); Value i_48272 = element(t91883, 0.0); Value j_48273 = element(t91883, 1.0); Value c2_48274 = element(t91883, 2.0);
(void)({ const Value t91884 = p_48256; ({ const Value t91885[] = {listed({element(Q6_48265, i_48272), ({ const Value t91886 = element(Q6_48265, (equal(i_48272, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t91887[] = {Value(function(w6348, "", 2, {Q6_48265, i_48272, j_48273}, 2))}; invoke(t91886, NM(16), SITE(59052), t91887, uint32_t(1)); }); }), element(Q6_48265, j_48273)}), c2_48274, Value(0.03)}; invoke(t91884, NM(117), SITE(59053), t91885, uint32_t(3)); }); });
}
for (Walk t91888(listed({Value(3.0), Value(5.0)})); t91888.next();) { Value i_48277 = t91888.now();
(void)({ const Value t91889 = p_48256; ({ const Value t91890[] = {listed({element(Q6_48265, i_48277), listed({Value((num(element(element(Q6_48265, i_48277), 0.0)) * 1.1)), Value((num(element(element(Q6_48265, i_48277), 1.0)) * 0.35))})}), TX(4667), Value(0.02)}; invoke(t91889, NM(117), SITE(59054), t91890, uint32_t(3)); }); });
}
(void)({ const Value t91891 = p_48256; ({ const Value t91892[] = {TX(4668), Value(0.0), Value((num(h4_48258) * 0.3)), Value(0.085), TX(4666), TX(11), Value(600.0)}; invoke(t91891, NM(174), SITE(59055), t91892, uint32_t(7)); }); });
(void)({ const Value t91893 = get(p_48256, NM(7), SITE(59056)); invoke(t91893, NM(40), SITE(59057), nullptr, uint32_t(0)); });
}
}
{ double i_48278 = 0.0;
for (; (i_48278 < 6.0); (i_48278 = (i_48278 + 1.0))) {
(void)({ const Value t91895 = p_48256; ({ const Value t91896[] = {listed({listed({Value(({ double t91897 = (num(element(element(Q6_48265, 8.0), 0.0)) - 0.02); (t91897 - (i_48278 * 0.03)); })), element(element(Q6_48265, 8.0), 1.0)}), listed({Value(({ double t91898 = (num(element(element(Q6_48265, 8.0), 0.0)) - 0.02); (t91898 - (i_48278 * 0.03)); })), Value((num(element(element(Q6_48265, 8.0), 1.0)) - 0.03))})}), TX(4666), Value(0.008)}; invoke(t91895, NM(117), SITE(59058), t91896, uint32_t(3)); }); });
} }
return undefined;
}
// function 180712
Value w6362(const Call& c) { (void)c;   const Value t_48298 = c.fn->held_()[0]; const Value X_48294 = c.fn->held_()[1]; const Value u_48299 = c.fn->held_()[2];  Value p_48303 = c[0]; 
if (less(t_48298, Value(10.6), 1)) {
(void)({ const Value t92029 = p_48303; ({ const Value t92030[] = {add(X_48294, Value(1.62)), Value(0.0), Value(function(w6363, "", 1, {}, 2))}; invoke(t92029, NM(664), SITE(59109), t92030, uint32_t(3)); }); });
} else {
(void)({ const Value t92031 = p_48303; ({ const Value t92032[] = {X_48294, Value(0.12), Value(function(w6364, "", 1, {u_48299, t_48298}, 2))}; invoke(t92031, NM(664), SITE(59110), t92032, uint32_t(3)); }); });
}
return undefined;
}
// folds2 180899
Value f6400(Value c2_48405, Value d_48406) { 
const Value t92293 = c2_48405; needObject(t92293); Value P15_48407 = get(t92293, NM(876), SITE(59261)); Value G22_48408 = get(t92293, NM(703), SITE(59262)); Value X_48409 = add(get(G22_48408, NM(166), SITE(59263)), Value(0.42)); double t0_48410 = 5.0; double t1_48411 = 6.5; double len3_48412 = 15.4; Value f3_48413 = get(G22_48408, NM(149), SITE(59264)); double mid6_48414 = (num(add(add(get(G22_48408, NM(394), SITE(59265)), X_48409), Value(1.05))) / 2.0);
return made(SHAPE(1050), {Value(len3_48412), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len3_48412 - 0.1)), Value(function(w6401, "view", 1, {Value(mid6_48414), f3_48413}, 2)), listed({listed({Value(1.4), TX(3051), TX(4706)}), listed({Value(9.0), TX(3051), TX(4707)})}), listed({listed({Value(0.8), TX(4708), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4708), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4708), Value(1.0), Value(0.3)}), listed({Value((t0_48410 - 0.3)), TX(4709), Value(6.0), Value(0.7), Value(t1_48411)}), listed({Value(t1_48411), TX(4710), Value(3.0), Value(0.7)}), listed({Value((t1_48411 + 0.01)), TX(4246), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1469), Value(0.0), Value(0.3)})}), Value(function(w6402, "at", 1, {Value(t0_48410), Value(t1_48411), X_48409, G22_48408, d_48406, f3_48413}, 0))});
}
Value w6400(const Call& c) { (void)c;  return Value(f6400(c[0], c[1])); }
// fx 181027
Value w6449(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48557 = c.fn->held_()[0]; const double t0_48549 = num(c.fn->held_()[1]); const double x02_48550 = num(c.fn->held_()[2]); const Value G22_48547 = c.fn->held_()[3];  Value x__48564 = c[0]; Value V5_48565 = c[1]; 
if (truthy(({ const Value t92490[] = {t_48557, Value((t0_48549 + 0.28)), Value((t0_48549 + 1.6))}; call(G.on7_6194, undefined, t92490, uint32_t(3)); }))) {
(void)({ const Value t92491[] = {x__48564, ({ const Value t92492 = V5_48565; ({ const Value t92493[] = {add(f6444(t_48557, x02_48550, G22_48547, t0_48549), Value(0.4))}; invoke(t92492, NM(477), SITE(59418), t92493, uint32_t(1)); }); }), Value(({ Value t92494 = get(V5_48565, NM(8), SITE(59419)); (num(t92494) - (0.04 * num(get(V5_48565, NM(152), SITE(59420))))); })), get(V5_48565, NM(152), SITE(59421)), t_48557, Value(16.0), Value(0.9)}; call(G.sparks2_6013, undefined, t92491, uint32_t(7)); });
}
return undefined;
}
// function 181231
Value w6517(const Call& c) { (void)c;   const Value c2_48750 = c.fn->held_()[0];  Value q2_48755 = c[0]; 
return Value(({ Value t92927 = get(q2_48755, NM(80), SITE(59711)); equal(t92927, ({ Value t92925; t92925 = ({ const Value t92926 = c2_48750; if (t92926.none()) goto L92924; get(t92926, NM(80), SITE(59712)); }); L92924: t92925; })); }));
}
// function 184370
Value w6695(const Call& c) { (void)c;   const Value g_49558 = c.fn->held_()[0]; const Value G22_49540 = c.fn->held_()[1]; const Value d_49538 = c.fn->held_()[2]; const Value t_49557 = c.fn->held_()[3];  Value p_49566 = c[0]; 
return ({ const Value t94331 = p_49566; ({ const Value t94332[] = {g_49558, Value(0.0), Value(function(w6696, "", 1, {G22_49540, d_49538, t_49557}, 2))}; invoke(t94331, NM(664), SITE(60646), t94332, uint32_t(3)); }); });
}
// function 193261
Value w6804(const Call& c) { (void)c;   const Value l_49982 = c.fn->held_()[0];   
return ({ const Value t95179 = l_49982; const Value t95180 = element(t95179, get(global(NM(2519), SITE(61288)), NM(2520), SITE(61289))); call(t95180, t95179, nullptr, uint32_t(0)); });
}
// function 193365
Value w6808(const Call& c) { (void)c;   const Value l_49987 = c.fn->held_()[0];  Value q2_49989 = c[0]; 
return Value(equal(get(q2_49989, NM(80), SITE(61309)), l_49987));
}
// still 197646
Value w6912(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S43_6761, NM(233), SITE(63949)), NM(2573), SITE(63950))));
}
// function 472
Value w6983(const Call& c) { (void)c;   const Value a2_50506 = c.fn->held_()[0]; Box* l_50504 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_50507 = c[0]; Value i_50508 = c[1]; 
if (equal(q2_50507, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_50509 = ({ const Value t98041 = element(a2_50506, (num(i_50508) - 1.0)); !t98041.none() ? t98041 : q2_50507; }); Value r4_50510 = ({ const Value t98042 = element(a2_50506, add(i_50508, Value(1.0))); !t98042.none() ? t98042 : q2_50507; });
(void)({ Value t98044 = l_50504->v; ({ const double t98043 = (num(add(add(p_50509, Value((2.0 * num(q2_50507)))), r4_50510)) / 4.0); put(t98044, i_50508, Value(t98043)); t98043; }); });
return undefined;
}
// at 490
Value w6986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50514 = c[0]; Value v_50515 = c[1]; Value span7_50516 = c[2]; Value dec_50517 = c[3]; Value t98053 = c[4]; if (t98053.undef()) t98053 = ({ const Value t98054 = global(NM(218), SITE(64460)); invoke(t98054, NM(219), SITE(64461), nullptr, uint32_t(0)); }); Value now4_50518 = t98053; 
double unit5_50519 = Jpow(10.0, (-num(dec_50517)));
Value o_50520 = element(get(self, NM(302), SITE(64462)), k_50514);
if (((!truthy(o_50520) || ((num(now4_50518) - num(get(o_50520, NM(174), SITE(64463)))) > 400.0)) || less(now4_50518, get(o_50520, NM(174), SITE(64464)), 0))) {
(void)(o_50520 = ({ Value t98058 = get(self, NM(302), SITE(64466)); ({ const Value t98057 = made(SHAPE(1259), {v_50515, Value(0.0), Value(0.0), v_50515, now4_50518, Value(num(({ const Value t98055 = v_50515; ({ const Value t98056[] = {dec_50517}; invoke(t98055, NM(437), SITE(64465), t98056, uint32_t(1)); }); }))), Value(0.0)}); put(t98058, k_50514, t98057); t98057; }); }));
}
double dt_50521 = ((num(now4_50518) - num(get(o_50520, NM(174), SITE(64467)))) / 1000.0);
if ((dt_50521 > 0.0)) {
{
double step5_50523 = (num(v_50515) - num(get(o_50520, NM(1750), SITE(64468))));
(void)({ const Value t98059 = o_50520; const Value t98061 = get(t98059, NM(550), SITE(64469)); const Value t98062 = add(t98061, Value(({ double t98063 = ((step5_50523 / dt_50521) - num(get(o_50520, NM(550), SITE(64470)))); (t98063 * f6987(Value(2.2), dt_50521)); }))); set(t98059, NM(550), t98062, SITE(64471)); t98062; });
(void)({ const Value t98064 = o_50520; const Value t98066 = get(t98064, NM(126), SITE(64472)); const Value t98067 = add(t98066, Value(({ double t98070 = ({ double t98069 = ({ double t98068 = std::fabs((step5_50523 - (num(get(o_50520, NM(550), SITE(64473))) * dt_50521))); Jmin(t98068, (num(span7_50516) * 0.1)); }); (t98069 - num(get(o_50520, NM(126), SITE(64474)))); }); (t98070 * f6987(Value(0.6), dt_50521)); }))); set(t98064, NM(126), t98067, SITE(64475)); t98067; });
double real3_50524 = Jmax(0.0, ({ double t98071 = std::fabs(num(get(o_50520, NM(550), SITE(64476)))); (t98071 - ((num(get(o_50520, NM(126), SITE(64477))) * 0.25) / dt_50521)); }));
double go4_50525 = ((Jsign(num(get(o_50520, NM(550), SITE(64478)))) * real3_50524) * dt_50521); double left_50526 = (num(v_50515) - num(get(o_50520, NM(7), SITE(64479))));
if (((go4_50525 * left_50526) > 0.0)) {
(void)({ const Value t98072 = o_50520; const Value t98074 = get(t98072, NM(7), SITE(64480)); const Value t98075 = add(t98074, Value(((std::fabs(go4_50525) < std::fabs(left_50526)) ? go4_50525 : left_50526))); set(t98072, NM(7), t98075, SITE(64481)); t98075; });
}
(void)({ const Value t98076 = o_50520; const Value t98078 = get(t98076, NM(7), SITE(64482)); const Value t98079 = add(t98078, Value(({ double t98081 = (num(v_50515) - num(get(o_50520, NM(7), SITE(64483)))); (t98081 * f6987(({ Value t98080 = get(self, NM(2690), SITE(64484)); add(t98080, Value(((num(get(self, NM(2691), SITE(64485))) * real3_50524) / num(span7_50516)))); }), dt_50521)); }))); set(t98076, NM(7), t98079, SITE(64486)); t98079; });
(void)({ const Value t98082 = v_50515; set(o_50520, NM(1750), t98082, SITE(64487)); t98082; });
(void)({ const Value t98083 = now4_50518; set(o_50520, NM(174), t98083, SITE(64488)); t98083; });
}
}
if ((less(now4_50518, get(o_50520, NM(113), SITE(64489)), 3) && ({ double t98085 = std::fabs(({ Value t98084 = get(o_50520, NM(7), SITE(64490)); (num(t98084) - num(get(o_50520, NM(610), SITE(64491)))); })); (t98085 > Jmax((unit5_50519 * 0.7), (num(get(o_50520, NM(126), SITE(64492))) * 0.8))); }))) {
{
(void)({ Value t98089 = o_50520; ({ const double t98088 = num(({ const Value t98086 = get(o_50520, NM(7), SITE(64493)); ({ const Value t98087[] = {dec_50517}; invoke(t98086, NM(437), SITE(64494), t98087, uint32_t(1)); }); })); set(t98089, NM(610), Value(t98088), SITE(64495)); t98088; }); });
(void)({ Value t98091 = o_50520; ({ const Value t98090 = add(now4_50518, get(self, NM(597), SITE(64496))); set(t98091, NM(113), t98090, SITE(64497)); t98090; }); });
}
}
return get(o_50520, NM(610), SITE(64498));
}
// function 744
Value w7026(const Call& c) { (void)c;     Value g_50646 = c[0]; 
return element(g_50646, 1.0);
}
// flank 911
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value w_50779 = c[0]; 
return (truthy(get(G.HUD_71, NM(551), SITE(64924))) ? Value(0.0) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? call(G.slim_77, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_67, NM(2568), SITE(64923))) ? ({ const Value t98614[] = {Value((num(w_50779) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t98614, uint32_t(3)); }) : (truthy(({ const Value t98616 = get(G.low_68, NM(2568), SITE(64922)); !truthy(t98616) ? t98616 : call(G.there_69, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t98615[] = {Value((num(w_50779) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98615, uint32_t(3)); }) : Value(0.0)))));
}
// berth 913
Value w7056(const Call& c) { Globals& G = *now_; (void)c;     Value w_50781 = c[0]; 
return ((!truthy(get(G.low_68, NM(2568), SITE(64935))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? ({ const Value t98620[] = {w_50781}; call(G.flanks_110, undefined, t98620, uint32_t(1)); }) : (truthy(call(G.eights_108, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_107 + 3.0)), Value((({ double t98621 = (num(w_50781) - num(call(G.eights_108, undefined, nullptr, uint32_t(0)))); (t98621 + G.COL_107); }) + 3.0))}) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t98625 = !truthy(get(G.EYE_113, NM(680), SITE(64933))); !t98625 ? Value(t98625) : get(G.HUD_71, NM(551), SITE(64934)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_77, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_113, NM(680), SITE(64932))) ? Value((truthy(({ const bool t98624 = less(global(NM(9), SITE(64927)), Value(700.0), 0); !t98624 ? Value(t98624) : ({ const Value t98622 = get(get(global(NM(5), SITE(64928)), NM(6), SITE(64929)), NM(18), SITE(64930)); ({ const Value t98623[] = {TX(2903)}; invoke(t98622, NM(2082), SITE(64931), t98623, uint32_t(1)); }); }); })) ? Jmax(14.0, (num(w_50781) - 246.0)) : 14.0)) : add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t98626[] = {Value((num(w_50781) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98626, uint32_t(3)); }), Value(0.0)}))));
}
// function 1334
Value w7121(const Call& c) { Globals& G = *now_; (void)c;   const double base11_51094 = num(c.fn->held_()[0]); const Value w_51089 = c.fn->held_()[1]; const bool two11_51091 = truthy(c.fn->held_()[2]); const Value h4_51090 = c.fn->held_()[3];  Value q2_51102 = c[0]; 
(void)({ const Value t99351 = get(G.C_30, NM(49), SITE(65625)); set(q2_51102, NM(27), t99351, SITE(65626)); t99351; });
(void)({ const Value t99352 = q2_51102; ({ const Value t99353[] = {Value(0.0), Value(base11_51094), w_51089, Value(1.0)}; invoke(t99352, NM(46), SITE(65627), t99353, uint32_t(4)); }); });
Value marks5_51103 = (two11_51091 ? listed({listed({Value(0.0), TX(3002)}), listed({Value(0.5), TX(80)}), listed({Value(1.0), TX(3002)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two11_51091) {
(void)({ const Value t99354 = listed({TX(5475), TX(5476), TX(2823), TX(4240)}); ({ const Value t99355[] = {Value(function(w7122, "", 2, {q2_51102, w_51089, h4_51090}, 2))}; invoke(t99354, NM(21), SITE(65628), t99355, uint32_t(1)); }); });
}
for (Walk t99356(marks5_51103); t99356.next();) { const Value t99357 = listOf(t99356.now()); Value f3_51106 = element(t99357, 0.0); Value n4_51107 = element(t99357, 1.0);
{
(void)({ const Value t99358 = TX(357); set(q2_51102, NM(27), t99358, SITE(65629)); t99358; });
if (truthy(({ const Value t99359 = f3_51106; !truthy(t99359) ? t99359 : Value(less(f3_51106, Value(1.0), 0)); }))) {
(void)({ const Value t99360 = q2_51102; ({ const Value t99361[] = {Value((num(w_51089) * num(f3_51106))), Value(0.0), Value(1.0), Value(base11_51094)}; invoke(t99360, NM(46), SITE(65630), t99361, uint32_t(4)); }); });
}
(void)({ const Value t99362[] = {q2_51102, n4_51107, ({ const Value t99363[] = {Value(({ double t99364 = (num(f3_51106) * num(w_51089)); (t99364 + (truthy(f3_51106) ? 0.0 : 0.0)); })), Value(0.0), w_51089}; call(G.clamp_34, undefined, t99363, uint32_t(3)); }), Value((num(h4_51090) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65631)), (equal(f3_51106, Value(0.0)) ? TX(13) : (equal(f3_51106, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_60, undefined, t99362, uint32_t(7)); });
}
}
return undefined;
}
// live 3291
Value w7298(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51205 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value clamp64_51201 = c.fn->held_()[3]; const Value SANS3_51213 = c.fn->held_()[4]; const Value SOFT11_51217 = c.fn->held_()[5]; const Value TOP17_51221 = c.fn->held_()[6]; const Value bodyOf3_51211 = c.fn->held_()[7]; const Value U2_51210 = c.fn->held_()[8];  Value p_52279 = c[0]; Value S44_52280 = c[1]; Value D11_52281 = c[2]; Value v_52282 = c[3]; 
Value t_52283 = get(v_52282, NM(174), SITE(67345)); Value N8_52284 = TX(6062); Value hub2_52285 = TX(1913);
(void)({ const Value t102214 = listed({({ const Value t102212[] = {t_52283, D11_52281}; call(fuel2_51205, undefined, t102212, uint32_t(2)); }), ({ const Value t102213[] = {t_52283}; call(water5_51204, undefined, t102213, uint32_t(1)); })}); ({ const Value t102215[] = {Value(function(w7299, "", 2, {p_52279, clk2_51199, clamp64_51201, N8_52284, hub2_52285, self}, 2))}; invoke(t102214, NM(21), SITE(67346), t102215, uint32_t(1)); }); });
(void)({ const Value t102221 = listed({listed({TX(5833), ({ const Value t102216 = get(v_52282, NM(220), SITE(67347)); !truthy(t102216) ? t102216 : Value(!truthy(get(t_52283, NM(2532), SITE(67348)))); })}), listed({TX(5833), ({ const Value t102219 = ({ const Value t102217 = get(v_52282, NM(220), SITE(67349)); !truthy(t102217) ? t102217 : get(t_52283, NM(2532), SITE(67350)); }); !truthy(t102219) ? t102219 : Value(less(({ const Value t102218 = get(t_52283, NM(2695), SITE(67351)); truthy(t102218) ? t102218 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102220 = get(v_52282, NM(220), SITE(67352)); !truthy(t102220) ? t102220 : Value(!!truthy(get(t_52283, NM(2696), SITE(67353)))); })}), listed({TX(5833), Value(!!truthy(get(t_52283, NM(1512), SITE(67354))))})}); ({ const Value t102222[] = {Value(function(w7300, "", 2, {p_52279}, 2))}; invoke(t102221, NM(21), SITE(67355), t102222, uint32_t(1)); }); });
(void)f7148(p_52279, get(v_52282, NM(1110), SITE(67356)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t102223 = p_52279; ({ const Value t102224[] = {get(v_52282, NM(38), SITE(67357)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t102225 = v_52282; ({ const Value t102226[] = {TX(6047), TX(5844)}; invoke(t102225, NM(190), SITE(67358), t102226, uint32_t(2)); }); }), ({ Obj* t102227 = object(2); copyInto(t102227, SANS3_51213); t102227->put(NM(1960), Value(14.0)); Value{t102227}; })}; invoke(t102223, NM(2732), SITE(67359), t102224, uint32_t(6)); }); });
for (Walk t102228(listed({listed({Value((-54.0)), ({ const Value t102230[] = {Value(((-112.0) + (224.0 * num(f7153(v_52282, f7149(D11_52281, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t102230, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t102231 = p_52279; ({ const Value t102232[] = {S44_52280, get(v_52282, NM(0), SITE(67360))}; invoke(t102231, NM(1502), SITE(67361), t102232, uint32_t(2)); }); })})})); t102228.next();) { const Value t102229 = listOf(t102228.now()); Value X_52294 = element(t102229, 0.0); Value w_52295 = element(t102229, 1.0);
{
(void)({ const Value t102233 = p_52279; ({ const Value t102234[] = {X_52294, Value(12.0), w_52295, TX(5566), Value(48.0), Value(3.0), N8_52284, Value(0.0)}; invoke(t102233, NM(1512), SITE(67362), t102234, uint32_t(8)); }); });
(void)({ const Value t102235 = p_52279; ({ const Value t102236[] = {X_52294, Value(12.0), Value(10.0), hub2_52285}; invoke(t102235, NM(349), SITE(67363), t102236, uint32_t(4)); }); });
(void)({ const Value t102237 = p_52279; ({ const Value t102238[] = {X_52294, Value(12.0), Value(10.0), Value(0.8), TX(6063)}; invoke(t102237, NM(48), SITE(67364), t102238, uint32_t(5)); }); });
}
}
return undefined;
}
// screw 4997
Value w7428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// cell 6471
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53717 = c[0]; Value m3_53718 = c[1]; Value f3_53719 = c[2]; Value c2_53720 = c[3]; Value t105975 = c[4]; if (t105975.undef()) t105975 = Value(26.0); Value n3_53721 = t105975; 
const Value t105978 = listOf(({ const Value t105976 = self; ({ const Value t105977[] = {m3_53718, f3_53719}; invoke(t105976, NM(876), SITE(69745), t105977, uint32_t(2)); }); })); Value x_53722 = element(t105978, 0.0); Value y_53723 = element(t105978, 1.0); Value w_53724 = ({ const Value t105979[] = {Value(20.0), Value(9.0), f3_53719}; call(G.mix_138, undefined, t105979, uint32_t(3)); }); double h4_53725 = ((100.0 / num(n3_53721)) * 0.74);
(void)({ const Value t105980 = p_53717; ({ const Value t105981[] = {listed({Value((num(x_53722) - ({ double t105982 = (num(w_53724) / 2.0); (t105982 * (less(m3_53718, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_53723, Value((h4_53725 / 2.0))), add(x_53722, Value((num(w_53724) / 2.0))), add(y_53723, Value((h4_53725 / 2.0))), Value(({ Value t105983 = add(x_53722, Value((num(w_53724) / 2.0))); (num(t105983) - ((num(m3_53718) * h4_53725) * 0.6)); })), Value((num(y_53723) - (h4_53725 / 2.0))), Value(({ double t105984 = (num(x_53722) - (num(w_53724) / 2.0)); (t105984 - ((num(m3_53718) * h4_53725) * 0.6)); })), Value((num(y_53723) - (h4_53725 / 2.0)))})}; invoke(t105980, NM(314), SITE(69746), t105981, uint32_t(1)); }); });
(void)({ const Value t105985 = c2_53720; set(get(p_53717, NM(7), SITE(69747)), NM(27), t105985, SITE(69748)); t105985; });
(void)({ const Value t105986 = get(p_53717, NM(7), SITE(69749)); invoke(t105986, NM(204), SITE(69750), nullptr, uint32_t(0)); });
return undefined;
}
// function 6598
Value w7580(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53791 = c.fn->held_()[0]; const Value S44_53789 = c.fn->held_()[1]; const Value p_53788 = c.fn->held_()[2];  Value i_53792 = c[0]; Value f3_53793 = c[1]; 
if (truthy(({ const Value t106158 = v_53791; ({ const Value t106159[] = {Value((num(f3_53793) * num(get(S44_53789, NM(130), SITE(69872)))))}; invoke(t106158, NM(66), SITE(69873), t106159, uint32_t(1)); }); }))) {
(void)({ const Value t106160 = self; ({ const Value t106161[] = {p_53788, f3_53793, (({ double t106163 = (num(f3_53793) * num(get(S44_53789, NM(130), SITE(69876)))); less(Value(t106163), get(S44_53789, NM(24), SITE(69877)), 3); }) ? TX(6620) : (({ double t106162 = (num(f3_53793) * num(get(S44_53789, NM(130), SITE(69874)))); (t106162 > (num(get(S44_53789, NM(24), SITE(69875))) * 0.78)); }) ? TX(6615) : TX(6618)))}; invoke(t106160, NM(1726), SITE(69878), t106161, uint32_t(3)); }); });
}
return undefined;
}
// state 7388
Value w7650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54196 = c[0]; Value t_54197 = c[1]; Value L5_54198 = c[2]; Value left_54199 = c[3]; 
bool slides_54200 = (std::fabs(num(get(t_54197, NM(2207), SITE(70953)))) > 0.3); double turns_54201 = std::fabs(num(get(t_54197, NM(2774), SITE(70954))));
Value s2_54202 = (!truthy(get(t_54197, NM(449), SITE(70978))) ? null : (truthy(get(t_54197, NM(2618), SITE(70977))) ? listed({TX(6699), get(G.C_30, NM(32), SITE(70955))}) : (!truthy(get(t_54197, NM(2532), SITE(70976))) ? listed({TX(6700), get(G.C_30, NM(32), SITE(70956))}) : (truthy(get(t_54197, NM(2245), SITE(70975))) ? listed({TX(6701), get(G.C_30, NM(24), SITE(70957))}) : (truthy(get(t_54197, NM(2139), SITE(70974))) ? listed({TX(6702), get(G.C_30, NM(24), SITE(70958))}) : (truthy(get(t_54197, NM(1799), SITE(70973))) ? listed({TX(6703), get(G.C_30, NM(32), SITE(70959))}) : (truthy(get(t_54197, NM(2552), SITE(70972))) ? listed({TX(6704), TX(6705)}) : (truthy(get(t_54197, NM(2006), SITE(70971))) ? listed({TX(6706), get(G.C_30, NM(24), SITE(70960))}) : (((slides_54200 && (turns_54201 > 6.0)) && (turns_54201 > std::fabs(num(get(t_54197, NM(1991), SITE(70970)))))) ? listed({TX(6707), get(G.C_30, NM(32), SITE(70961))}) : (((slides_54200 && (std::fabs(num(get(t_54197, NM(1991), SITE(70968)))) > 5.0)) && (turns_54201 < std::fabs(num(get(t_54197, NM(1991), SITE(70969)))))) ? listed({TX(6708), get(G.C_30, NM(32), SITE(70962))}) : (truthy(get(t_54197, NM(2761), SITE(70967))) ? listed({TX(6709), get(G.C_30, NM(211), SITE(70963))}) : (((less(get(t_54197, NM(1512), SITE(70965)), Value(0.05), 1) && less(get(t_54197, NM(1991), SITE(70966)), Value(3.0), 1)) && !truthy(left_54199)) ? listed({TX(6710), get(G.C_30, NM(24), SITE(70964))}) : null))))))))))));
if (!truthy(s2_54202)) {
return undefined;
}
double room9_54203 = (({ Value t107286 = get(self, NM(2702), SITE(70979)); (num(t107286) - num(get(self, NM(1419), SITE(70980)))); }) - 12.0);
double q2_54205 = f7651(element(s2_54202, 0.0), x_54196, room9_54203);
if ((q2_54205 < 9.9)) {
{
Value k_54207 = ({ Value t107287 = G.SHORT2_179; element(t107287, element(s2_54202, 0.0)); });
if ((!truthy(k_54207) || ((q2_54205 = f7651(k_54207, x_54196, room9_54203)) < 9.9))) {
return undefined;
}
(void)({ const Value t107288 = k_54207; put(s2_54202, Value(0.0), t107288); t107288; });
}
}
(void)({ const Value t107290 = ({ const Value t107289[] = {Value(q2_54205), Value(600.0)}; call(G.F_31, undefined, t107289, uint32_t(2)); }); set(x_54196, NM(26), t107290, SITE(70981)); t107290; });
(void)({ const Value t107291 = (truthy(left_54199) ? TX(13) : TX(11)); set(x_54196, NM(31), t107291, SITE(70982)); t107291; });
(void)({ const Value t107292 = TX(2629); set(x_54196, NM(1896), t107292, SITE(70983)); t107292; });
(void)({ const Value t107294 = ((({ Value t107293 = element(s2_54202, 1.0); equal(t107293, get(G.C_30, NM(24), SITE(70984))); }) && less(get(x_54196, NM(25), SITE(70985)), Value(0.0), 1)) ? G.BLUSH_56 : element(s2_54202, 1.0)); set(x_54196, NM(27), t107294, SITE(70986)); t107294; });
(void)({ const Value t107295[] = {x_54196, element(s2_54202, 0.0), (truthy(left_54199) ? add(get(self, NM(1419), SITE(70987)), Value(6.0)) : Value((num(({ Value t107296 = get(self, NM(1419), SITE(70988)); add(t107296, get(self, NM(2702), SITE(70989))); })) / 2.0))), Value((num(get(L5_54198, NM(2081), SITE(70990))) - 3.0)), Value(2.0)}; call(G.ink_55, undefined, t107295, uint32_t(5)); });
(void)({ const Value t107297 = TX(13); set(x_54196, NM(31), t107297, SITE(70991)); t107297; });
return undefined;
}
// on 7788
Value w7702(const Call& c) { (void)c;     Value p_54418 = c[0]; Value v_54419 = c[1]; Value t_54420 = c[2]; 
(void)({ const Value t107645 = listed({listed({TX(5505), Value((num(add(get(v_54419, NM(2054), SITE(71258)), Value(1.0))) / 2.6))}), listed({TX(4146), Value(((num(get(v_54419, NM(2533), SITE(71259))) - 40.0) / 110.0))}), listed({TX(5495), Value(((num(get(v_54419, NM(1592), SITE(71260))) - 40.0) / 90.0))})}); ({ const Value t107646[] = {Value(function(w7703, "", 2, {v_54419, p_54418}, 2))}; invoke(t107645, NM(21), SITE(71261), t107646, uint32_t(1)); }); });
return undefined;
}
// function 8085
Value w7743(const Call& c) { (void)c;   const Value n3_54545 = c.fn->held_()[0]; const Value D11_54544 = c.fn->held_()[1];  Value c2_54553 = c[0]; Value j_54554 = c[1]; 
return ({ const bool t107927 = !equal(j_54554, n3_54545); !t107927 ? Value(t107927) : ({ const Value t107926 = ({ const Value t107921 = ({ const Value t107920 = get(c2_54553, NM(2176), SITE(71534)); truthy(t107920) ? t107920 : Value(equal(get(c2_54553, NM(152), SITE(71535)), TX(6760))); }); truthy(t107921) ? t107921 : get(c2_54553, NM(150), SITE(71536)); }); truthy(t107926) ? t107926 : Value(({ double t107925 = ({ double t107924 = ({ Value t107922 = get(c2_54553, NM(7), SITE(71537)); (num(t107922) - num(get(D11_54544, NM(7), SITE(71538)))); }); Jhypot(t107924, ({ Value t107923 = get(c2_54553, NM(8), SITE(71539)); (num(t107923) - num(get(D11_54544, NM(8), SITE(71540)))); })); }); (t107925 > (num(get(D11_54544, NM(61), SITE(71541))) * 0.95)); })); }); });
}
// start 8700
Value w7818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_54907 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72459)))) {
return undefined;
}
Value t_54908 = ({ const Value t108883 = ({ const Value t108882 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(2823), t108882, SITE(72460)); t108882; }); set(self, NM(1237), t108883, SITE(72461)); t108883; }); double gap3_54909 = (truthy(get(self, NM(1286), SITE(72463))) ? (num(ts_54907) - num(get(self, NM(1286), SITE(72462)))) : 0.0);
(void)({ const Value t108884 = ts_54907; set(self, NM(1286), t108884, SITE(72464)); t108884; });
(void)({ const Value t108885 = Value(object()); set(self, NM(124), t108885, SITE(72465)); t108885; });
if (truthy(get(self, NM(2824), SITE(72466)))) {
{
const Value t108886 = get(self, NM(2824), SITE(72467)); needObject(t108886); Value g_54910 = get(t108886, NM(127), SITE(72468)); Value s2_54911 = get(t108886, NM(103), SITE(72469));
{ try {
if (({ Value t108890 = ({ const Value t108888 = g_54910; ({ const Value t108889[] = {s2_54911, get(g_54910, NM(2825), SITE(72470))}; invoke(t108888, NM(2826), SITE(72471), t108889, uint32_t(2)); }); }); !equal(t108890, get(g_54910, NM(2827), SITE(72472))); })) {
({ const Value t108891 = self; const Value t108893 = get(t108891, NM(1499), SITE(72473)); const double t108894 = (num(t108893) + 1.0); set(t108891, NM(1499), Value(t108894), SITE(72474)); t108894; });
}
(void)({ const Value t108895 = g_54910; ({ const Value t108896[] = {s2_54911}; invoke(t108895, NM(2828), SITE(72475), t108896, uint32_t(1)); }); });
}
 catch (Thrown& t108887) { (void)t108887; 
} }
(void)({ const Value t108897 = null; set(self, NM(2824), t108897, SITE(72476)); t108897; });
}
}
if ((((gap3_54909 > 0.0) && (gap3_54909 < 60000.0)) && !truthy(get(global(NM(5), SITE(72477)), NM(1158), SITE(72478))))) {
{
(void)({ const Value t108898 = get(self, NM(1421), SITE(72479)); ({ const Value t108899[] = {Value(gap3_54909)}; invoke(t108898, NM(2), SITE(72480), t108899, uint32_t(1)); }); });
if ((gap3_54909 > 250.0)) {
(void)({ const Value t108900 = self; ({ const Value t108901[] = {TX(6819), made(SHAPE(1398), {Value(Jround(gap3_54909)), get(self, NM(1305), SITE(72481))})}; invoke(t108900, NM(2240), SITE(72482), t108901, uint32_t(2)); }); });
} else {
if (((gap3_54909 > 28.0) && less(lengthOf(get(self, NM(1154), SITE(72483)), SITE(72484)), Value(12.0), 0))) {
(void)({ const Value t108902 = get(self, NM(1154), SITE(72485)); ({ const Value t108903[] = {({ Arr* t108904 = array(2); t108904->push(Value(Jround(gap3_54909))); spread(t108904, ({ const Value t108905 = get(self, NM(1305), SITE(72486)); truthy(t108905) ? t108905 : Value(array()); })); Value{t108904}; })}; invoke(t108902, NM(2), SITE(72487), t108903, uint32_t(1)); }); });
}
}
}
}
(void)({ t_54908; undefined; });
return undefined;
}
// noise2 9046
Value w7868(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55077 = c[0]; Value k_55078 = c[1]; Value x_55079 = c[2]; Value y_55080 = c[3]; 
double i_55081 = std::floor(num(x_55079)); double j_55082 = std::floor(num(y_55080)); Value u_55083 = ({ const Value t109373[] = {Value((num(x_55079) - i_55081))}; call(G.S2_266, undefined, t109373, uint32_t(1)); });
return Value(((num(({ const Value t109374[] = {({ const Value t109375[] = {({ const Value t109376[] = {seed2_55077, k_55078, Value(i_55081), Value(j_55082)}; call(G.hash_268, undefined, t109376, uint32_t(4)); }), ({ const Value t109377[] = {seed2_55077, k_55078, Value((i_55081 + 1.0)), Value(j_55082)}; call(G.hash_268, undefined, t109377, uint32_t(4)); }), u_55083}; call(G.mix3_265, undefined, t109375, uint32_t(3)); }), ({ const Value t109378[] = {({ const Value t109379[] = {seed2_55077, k_55078, Value(i_55081), Value((j_55082 + 1.0))}; call(G.hash_268, undefined, t109379, uint32_t(4)); }), ({ const Value t109380[] = {seed2_55077, k_55078, Value((i_55081 + 1.0)), Value((j_55082 + 1.0))}; call(G.hash_268, undefined, t109380, uint32_t(4)); }), u_55083}; call(G.mix3_265, undefined, t109378, uint32_t(3)); }), ({ const Value t109381[] = {Value((num(y_55080) - j_55082))}; call(G.S2_266, undefined, t109381, uint32_t(1)); })}; call(G.mix3_265, undefined, t109374, uint32_t(3)); })) * 2.0) - 1.0));
}
// oursAt 9541
Value w7884(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55156 = c[0]; Value out10_55157 = c[1]; 
return Value((less(out10_55157, Value(0.0), 0) ? (2.4 * num(out10_55157)) : ({ double t109468 = (G.LANE_288 * num(out10_55157)); (t109468 + ({ Value t109467 = get(q2_55156, NM(1422), SITE(72910)); (num(t109467) * Jmax(0.0, Jmin(1.0, ((num(out10_55157) - num(get(q2_55156, NM(126), SITE(72911)))) + 1.0)))); })); })));
}
// trailOf 9957
Value w7918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55344 = c[0]; Value o_55345 = c[1]; Value x_55346 = c[2]; Value y_55347 = c[3]; Value m3_55348 = c[4]; Value lit8_55349 = c[5]; 
if (((less(get(o_55345, NM(85), SITE(73264)), Value(8.0), 1) && less(get(o_55345, NM(296), SITE(73265)), Value(14.0), 1)) && less(get(get(K2_55344, NM(501), SITE(73266)), NM(754), SITE(73267)), Value(0.3), 0))) {
(void)({ const Value t109911 = self; ({ const Value t109912[] = {K2_55344, Value(({ Value t109914 = get(o_55345, NM(103), SITE(73268)); (num(t109914) - (({ Value t109913 = get(o_55345, NM(370), SITE(73269)); (num(t109913) * num(get(o_55345, NM(85), SITE(73270)))); }) * 0.5)); })), Value(({ Value t109915 = get(o_55345, NM(296), SITE(73271)); (num(t109915) * num(get(o_55345, NM(370), SITE(73272)))); })), Value(5.0), Value(({ double t109916 = (num(get(K2_55344, NM(116), SITE(73273))) / num(m3_55348)); (t109916 - num(get(K2_55344, NM(587), SITE(73274)))); })), Value(0.5)}; invoke(t109911, NM(2865), SITE(73275), t109912, uint32_t(6)); }); });
}
const Value t109917 = K2_55344; needObject(t109917); Value c2_55350 = get(t109917, NM(186), SITE(73276)); Value css12_55351 = get(t109917, NM(555), SITE(73277)); Value L5_55352 = get(t109917, NM(207), SITE(73278));
if (((!truthy(lit8_55349) || !truthy(get(self, NM(1579), SITE(73279)))) || less(get(L5_55352, NM(65), SITE(73280)), Value(0.25), 0))) {
return undefined;
}
double rel_55353 = ({ Value t109919 = get(K2_55344, NM(1519), SITE(73281)); (num(t109919) - ({ Value t109918 = get(o_55345, NM(370), SITE(73282)); (num(t109918) * num(get(o_55345, NM(296), SITE(73283)))); })); }); Value l_55354 = ({ const Value t109920[] = {Value(((rel_55353 * num(get(self, NM(1579), SITE(73284)))) * num(m3_55348))), Value((-170.0)), Value(170.0)}; call(G.clamp4_264, undefined, t109920, uint32_t(3)); });
if ((std::fabs(num(l_55354)) < 5.0)) {
return undefined;
}
double a2_55355 = ({ double t109922 = Jmin(0.75, num(get(L5_55352, NM(65), SITE(73285)))); (t109922 * num(({ const Value t109921[] = {Value((std::fabs(num(l_55354)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t109921, uint32_t(3)); }))); });
for (Walk t109923((less(get(o_55345, NM(370), SITE(73289)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K2_55344, NM(1445), SITE(73286)), Value(1.6)})}) : listed({listed({Value(0.49), get(K2_55344, NM(1443), SITE(73287)), Value(2.0)}), listed({Value((-0.49)), get(K2_55344, NM(1445), SITE(73288)), Value(1.4)})}))); t109923.next();) { const Value t109924 = listOf(t109923.now()); Value e_55356 = element(t109924, 0.0); Value col_55357 = element(t109924, 1.0); Value w_55358 = element(t109924, 2.0);
(void)({ const Value t109925 = self; ({ const Value t109926[] = {c2_55350, css12_55351, add(x_55346, Value((({ double t109927 = (num(get(o_55345, NM(370), SITE(73290))) * num(e_55356)); (t109927 * num(get(o_55345, NM(85), SITE(73291)))); }) * num(m3_55348)))), Value((num(y_55347) - (0.72 * num(m3_55348)))), l_55354, col_55357, Value((a2_55355 * (less(e_55356, Value(0.0), 1) ? 0.8 : 1.0))), w_55358}; invoke(t109925, NM(49), SITE(73292), t109926, uint32_t(8)); }); });
}
return undefined;
}
// back 13914
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56588 = c[0]; 
Value l_56589 = ({ const Value t113776[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx3_445, undefined, t113776, uint32_t(5)); });
(void)f117(P15_56588, 104.0, 198.0, 312.0, made(SHAPE(1419), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t113777 = P15_56588; ({ const Value t113778[] = {l_56589, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t113777, NM(116), SITE(74685), t113778, uint32_t(2)); }); });
(void)({ const Value t113779 = P15_56588; ({ const Value t113780[] = {l_56589, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t113779, NM(127), SITE(74686), t113780, uint32_t(4)); }); });
{ double x_56590 = 8.0;
for (; (x_56590 < 104.0); (void)(x_56590 = (x_56590 + 12.0))) {
(void)({ const Value t113782 = P15_56588; ({ const Value t113783[] = {glue({TX(89), Value(x_56590), TX(7091), Value(x_56590), TX(7092)}), Value(0.8), TX(70), Value(0.22)}; invoke(t113782, NM(128), SITE(74687), t113783, uint32_t(4)); }); });
} }
(void)({ const Value t113784 = P15_56588; ({ const Value t113785[] = {l_56589, Value(0.9), TX(70), Value(0.7)}; invoke(t113784, NM(117), SITE(74688), t113785, uint32_t(4)); }); });
(void)({ const Value t113786 = P15_56588; ({ const Value t113787[] = {({ const Value t113788[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx3_445, undefined, t113788, uint32_t(5)); }), TX(119)}; invoke(t113786, NM(129), SITE(74689), t113787, uint32_t(2)); }); });
(void)({ const Value t113789 = P15_56588; ({ const Value t113790[] = {TX(7093), Value(3.0), TX(152), Value(0.9)}; invoke(t113789, NM(128), SITE(74690), t113790, uint32_t(4)); }); });
(void)f131(P15_56588, 92.0, made(SHAPE(1313), {Value(104.0)}));
(void)({ const Value t113791[] = {P15_56588, Value(100.0), Value(312.0)}; call(G.tops_524, undefined, t113791, uint32_t(3)); });
(void)({ const Value t113792 = P15_56588; ({ const Value t113793[] = {({ const Value t113794[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_444, undefined, t113794, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t113792, NM(129), SITE(74691), t113793, uint32_t(2)); }); });
return undefined;
}
// arm 14945
Value w8345(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56803 = c[0]; Value s2_56804 = c[1]; Value e_56805 = c[2]; Value h4_56806 = c[3]; Value col_56807 = c[4]; Value t114925 = c[5]; if (t114925.undef()) t114925 = Value(10.0); Value w_56808 = t114925; Value t114926 = c[6]; if (t114926.undef()) t114926 = TX(119); Value glove_56809 = t114926; 
if (truthy(({ const Value t114927 = P15_56803; invoke(t114927, NM(200), SITE(75054), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114928 = P15_56803; ({ const Value t114929[] = {glue({TX(89), element(s2_56804, 0.0), TX(1), element(s2_56804, 1.0), TX(69), element(e_56805, 0.0), TX(1), element(e_56805, 1.0), TX(69), element(h4_56806, 0.0), TX(1), element(h4_56806, 1.0)}), w_56808, col_56807, Value(1.0)}; invoke(t114928, NM(128), SITE(75055), t114929, uint32_t(4)); }); });
(void)({ const Value t114930 = P15_56803; ({ const Value t114931[] = {glue({TX(89), ({ Value t114932 = element(s2_56804, 0.0); add(t114932, Value((num(w_56808) * 0.2))); }), TX(1), Value((num(element(s2_56804, 1.0)) - 1.0)), TX(69), ({ Value t114933 = element(e_56805, 0.0); add(t114933, Value((num(w_56808) * 0.2))); }), TX(1), Value((num(element(e_56805, 1.0)) - 1.0)), TX(69), element(h4_56806, 0.0), TX(1), Value(({ Value t114934 = element(h4_56806, 1.0); (num(t114934) - (num(w_56808) * 0.3)); }))}), Value((num(w_56808) * 0.3)), TX(70), Value(0.22)}; invoke(t114930, NM(128), SITE(75056), t114931, uint32_t(4)); }); });
(void)({ const Value t114935 = P15_56803; ({ const Value t114936[] = {({ const Value t114937[] = {element(h4_56806, 0.0), element(h4_56806, 1.0), Value((num(w_56808) * 0.5)), Value((num(w_56808) * 0.46))}; call(G.ov3_446, undefined, t114937, uint32_t(4)); }), glove_56809}; invoke(t114935, NM(129), SITE(75057), t114936, uint32_t(2)); }); });
return undefined;
}
// lid 15552
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56928 = c[0]; 
(void)({ const Value t115748 = P15_56928; ({ const Value t115749[] = {({ const Value t115750[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t115750, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115748, NM(116), SITE(75391), t115749, uint32_t(3)); }); });
return undefined;
}
// nose 15564
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56931 = c[0]; 
(void)f144(P15_56931);
(void)({ const Value t115761[] = {P15_56931, TX(117), ({ const Value t115762[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t115762, uint32_t(5)); })}; call(G.strip_564, undefined, t115761, uint32_t(3)); });
(void)({ const Value t115763[] = {P15_56931, TX(143), ({ const Value t115764[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t115764, uint32_t(5)); })}; call(G.strip_564, undefined, t115763, uint32_t(3)); });
return undefined;
}
// rear 17281
Value w8491(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57329 = c[0]; 
(void)({ const Value t118601 = P15_57329; ({ const Value t118602[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t118601, NM(150), SITE(76328), t118602, uint32_t(3)); }); });
(void)({ const Value t118603 = P15_57329; ({ const Value t118604[] = {({ const Value t118605[] = {TX(7746)}; call(G.m_577, undefined, t118605, uint32_t(1)); }), TX(70)}; invoke(t118603, NM(116), SITE(76329), t118604, uint32_t(2)); }); });
Value Q6_57330 = ({ const Value t118606[] = {G.S7_587, TX(7747)}; call(G.hull_578, undefined, t118606, uint32_t(2)); });
(void)({ const Value t118607 = P15_57329; ({ const Value t118608[] = {Q6_57330}; invoke(t118607, NM(116), SITE(76330), t118608, uint32_t(1)); }); });
(void)({ const Value t118609[] = {P15_57329, Q6_57330, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round3_581, undefined, t118609, uint32_t(6)); });
(void)({ const Value t118610 = P15_57329; ({ const Value t118611[] = {({ const Value t118612[] = {TX(7748)}; call(G.m_577, undefined, t118612, uint32_t(1)); }), TX(70)}; invoke(t118610, NM(116), SITE(76331), t118611, uint32_t(2)); }); });
(void)({ const Value t118613 = P15_57329; ({ const Value t118614[] = {({ const Value t118615[] = {TX(7749)}; call(G.m_577, undefined, t118615, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t118613, NM(127), SITE(76332), t118614, uint32_t(4)); }); });
{ double y_57333 = 102.4;
for (; (y_57333 < 120.0); (void)(y_57333 = (y_57333 + 1.6))) {
(void)({ const Value t118617 = P15_57329; ({ const Value t118618[] = {glue({TX(89), Value((-(50.0 - ((y_57333 - 101.0) * 0.5)))), TX(1), Value(y_57333), TX(7341), Value((50.0 - ((y_57333 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t118617, NM(117), SITE(76333), t118618, uint32_t(4)); }); });
} }
(void)({ const Value t118619 = P15_57329; ({ const Value t118620[] = {({ const Value t118621[] = {TX(7750)}; call(G.s_576, undefined, t118621, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t118619, NM(135), SITE(76334), t118620, uint32_t(4)); }); });
(void)({ const Value t118622 = P15_57329; ({ const Value t118623[] = {({ const Value t118624[] = {TX(7751)}; call(G.s_576, undefined, t118624, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118622, NM(135), SITE(76335), t118623, uint32_t(4)); }); });
(void)({ const Value t118625 = P15_57329; ({ const Value t118626[] = {TX(7752), Value(1.5), TX(70)}; invoke(t118625, NM(117), SITE(76336), t118626, uint32_t(3)); }); });
(void)({ const Value t118627 = P15_57329; ({ const Value t118628[] = {TX(7753), Value(0.8), TX(70)}; invoke(t118627, NM(117), SITE(76337), t118628, uint32_t(3)); }); });
(void)({ const Value t118629 = P15_57329; ({ const Value t118630[] = {TX(7754), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t118629, NM(117), SITE(76338), t118630, uint32_t(3)); }); });
Value K2_57331 = ({ const Value t118631[] = {TX(7755)}; call(G.m_577, undefined, t118631, uint32_t(1)); });
(void)({ const Value t118632 = P15_57329; ({ const Value t118633[] = {K2_57331, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.5), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118632, NM(127), SITE(76339), t118633, uint32_t(4)); }); });
(void)({ const Value t118634 = P15_57329; ({ const Value t118635[] = {({ const Value t118636[] = {TX(7756)}; call(G.s_576, undefined, t118636, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t118634, NM(128), SITE(76340), t118635, uint32_t(4)); }); });
(void)({ const Value t118637 = P15_57329; ({ const Value t118638[] = {TX(7757), Value(0.5), TX(123), Value(0.85)}; invoke(t118637, NM(117), SITE(76341), t118638, uint32_t(4)); }); });
(void)({ const Value t118639 = P15_57329; ({ const Value t118640[] = {({ const Value t118641[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box3_580, undefined, t118641, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t118639, NM(116), SITE(76342), t118640, uint32_t(2)); }); });
(void)({ const Value t118642 = P15_57329; ({ const Value t118643[] = {TX(287), ({ const Value t118644[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box3_580, undefined, t118644, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t118642, NM(133), SITE(76343), t118643, uint32_t(3)); }); });
{ double x_57334 = (-18.0);
for (; (x_57334 < 19.0); (void)(x_57334 = (x_57334 + 1.8))) {
(void)({ const Value t118646 = P15_57329; ({ const Value t118647[] = {glue({TX(89), Value(x_57334), TX(7758)}), Value(0.18), TX(70), Value(0.3)}; invoke(t118646, NM(117), SITE(76344), t118647, uint32_t(4)); }); });
} }
Value L5_57332 = ({ const Value t118648[] = {TX(7759)}; call(G.s_576, undefined, t118648, uint32_t(1)); });
(void)({ const Value t118649 = P15_57329; ({ const Value t118650[] = {L5_57332, TX(70)}; invoke(t118649, NM(129), SITE(76345), t118650, uint32_t(2)); }); });
(void)({ const Value t118651 = P15_57329; ({ const Value t118652[] = {L5_57332, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t118651, NM(135), SITE(76346), t118652, uint32_t(4)); }); });
(void)({ const Value t118653 = P15_57329; ({ const Value t118654[] = {L5_57332, Value(0.7), TX(70), Value(0.95)}; invoke(t118653, NM(128), SITE(76347), t118654, uint32_t(4)); }); });
(void)({ const Value t118655 = P15_57329; ({ const Value t118656[] = {TX(143), ({ const Value t118657[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring_579, undefined, t118657, uint32_t(3)); })}; invoke(t118655, NM(133), SITE(76348), t118656, uint32_t(2)); }); });
(void)({ const Value t118658 = P15_57329; ({ const Value t118659[] = {TX(60), ({ const Value t118660[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring_579, undefined, t118660, uint32_t(3)); })}; invoke(t118658, NM(133), SITE(76349), t118659, uint32_t(2)); }); });
(void)({ const Value t118661 = P15_57329; ({ const Value t118662[] = {TX(60), ({ const Value t118663[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring_579, undefined, t118663, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t118661, NM(133), SITE(76350), t118662, uint32_t(3)); }); });
(void)({ const Value t118664 = P15_57329; ({ const Value t118665[] = {TX(144), ({ const Value t118666[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring_579, undefined, t118666, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t118664, NM(133), SITE(76351), t118665, uint32_t(3)); }); });
(void)({ const Value t118667 = P15_57329; ({ const Value t118668[] = {({ const Value t118669[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring_579, undefined, t118669, uint32_t(3)); }), Value(0.8), TX(6947), Value(0.8)}; invoke(t118667, NM(128), SITE(76352), t118668, uint32_t(4)); }); });
for (Walk t118670(listed({Value(57.2), Value(36.4), Value(25.8)})); t118670.next();) { Value x_57335 = t118670.now();
{ double i_57336 = (-3.0);
for (; (i_57336 < 4.0); (i_57336 = (i_57336 + 1.0))) {
{
double h4_57337 = std::sqrt((20.0 - (({ double t118672 = i_57336; (t118672 * i_57336); }) * 1.44)));
(void)({ const Value t118673 = P15_57329; ({ const Value t118674[] = {glue({TX(89), add(x_57335, Value((i_57336 * 1.2))), TX(1), Value((81.2 - (h4_57337 * 0.8))), TX(7684), Value((81.2 + (h4_57337 * 0.8)))}), Value(0.2), TX(70), Value(0.3)}; invoke(t118673, NM(128), SITE(76353), t118674, uint32_t(4)); }); });
}
} }
}
for (Walk t118675(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t118675.next();) { Value x_57338 = t118675.now();
(void)({ const Value t118676 = P15_57329; ({ const Value t118677[] = {({ const Value t118678[] = {x_57338, Value(81.2), Value(4.6)}; call(G.ring_579, undefined, t118678, uint32_t(3)); }), Value(0.3), TX(92), Value(0.16)}; invoke(t118676, NM(128), SITE(76354), t118677, uint32_t(4)); }); });
}
(void)({ const Value t118679 = P15_57329; ({ const Value t118680[] = {({ const Value t118681[] = {TX(7760)}; call(G.s_576, undefined, t118681, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118679, NM(128), SITE(76355), t118680, uint32_t(4)); }); });
(void)({ const Value t118682 = P15_57329; ({ const Value t118683[] = {({ const Value t118684[] = {TX(7761)}; call(G.s_576, undefined, t118684, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118682, NM(135), SITE(76356), t118683, uint32_t(4)); }); });
(void)({ const Value t118685 = P15_57329; ({ const Value t118686[] = {({ const Value t118687[] = {TX(7762)}; call(G.s_576, undefined, t118687, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t118685, NM(128), SITE(76357), t118686, uint32_t(4)); }); });
(void)({ const Value t118688[] = {P15_57329, Q6_57330, Value(66.0), Value(74.6), TX(113), Value(0.42)}; call(G.band2_582, undefined, t118688, uint32_t(6)); });
(void)({ const Value t118689 = P15_57329; ({ const Value t118690[] = {({ const Value t118691[] = {TX(7763)}; call(G.m_577, undefined, t118691, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t118689, NM(127), SITE(76358), t118690, uint32_t(4)); }); });
(void)({ const Value t118692 = P15_57329; ({ const Value t118693[] = {({ const Value t118694[] = {TX(7764)}; call(G.s_576, undefined, t118694, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; invoke(t118692, NM(135), SITE(76359), t118693, uint32_t(4)); }); });
(void)({ const Value t118695 = P15_57329; ({ const Value t118696[] = {({ const Value t118697[] = {TX(7765)}; call(G.m_577, undefined, t118697, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118695, NM(127), SITE(76360), t118696, uint32_t(4)); }); });
(void)({ const Value t118698 = P15_57329; ({ const Value t118699[] = {({ const Value t118700[] = {TX(7766)}; call(G.s_576, undefined, t118700, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t118698, NM(117), SITE(76361), t118699, uint32_t(4)); }); });
(void)({ const Value t118701 = P15_57329; ({ const Value t118702[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t118701, NM(136), SITE(76362), t118702, uint32_t(4)); }); });
(void)({ const Value t118703[] = {P15_57329, Q6_57330, Value(34.0), Value(42.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t118703, uint32_t(6)); });
(void)({ const Value t118704 = P15_57329; ({ const Value t118705[] = {({ const Value t118706[] = {TX(7767)}; call(G.s_576, undefined, t118706, uint32_t(1)); }), TX(70)}; invoke(t118704, NM(116), SITE(76363), t118705, uint32_t(2)); }); });
(void)({ const Value t118707 = P15_57329; ({ const Value t118708[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t118707, NM(153), SITE(76364), t118708, uint32_t(5)); }); });
(void)({ const Value t118709 = P15_57329; ({ const Value t118710[] = {({ const Value t118711[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring_579, undefined, t118711, uint32_t(4)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t118709, NM(117), SITE(76365), t118710, uint32_t(4)); }); });
if (!truthy(get(get(P15_57329, NM(171), SITE(76366)), NM(1185), SITE(76367)))) {
{
Value W9_57339 = ({ const Value t118712[] = {TX(7768)}; call(G.m_577, undefined, t118712, uint32_t(1)); });
(void)({ const Value t118713 = P15_57329; ({ const Value t118714[] = {W9_57339}; invoke(t118713, NM(116), SITE(76368), t118714, uint32_t(1)); }); });
(void)({ const Value t118715 = P15_57329; ({ const Value t118716[] = {W9_57339, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.24)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t118715, NM(127), SITE(76369), t118716, uint32_t(4)); }); });
(void)({ const Value t118717 = P15_57329; ({ const Value t118718[] = {W9_57339, Value(0.4), TX(123), Value(0.75)}; invoke(t118717, NM(117), SITE(76370), t118718, uint32_t(4)); }); });
(void)({ const Value t118719 = P15_57329; ({ const Value t118720[] = {({ const Value t118721[] = {TX(7769)}; call(G.s_576, undefined, t118721, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118719, NM(128), SITE(76371), t118720, uint32_t(4)); }); });
(void)({ const Value t118722 = P15_57329; ({ const Value t118723[] = {TX(7770), Value(0.3), TX(123), Value(0.5)}; invoke(t118722, NM(128), SITE(76372), t118723, uint32_t(4)); }); });
}
}
return undefined;
}
// front 17530
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57377 = c[0]; 
Value B14_57378 = ({ const Value t119125[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119125, uint32_t(2)); }); Value Q6_57379 = ({ const Value t119126[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119126, uint32_t(5)); });
(void)({ const Value t119127 = P15_57377; ({ const Value t119128[] = {Q6_57379, TX(154)}; invoke(t119127, NM(129), SITE(76513), t119128, uint32_t(2)); }); });
(void)({ const Value t119129 = P15_57377; ({ const Value t119130[] = {Q6_57379, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119129, NM(135), SITE(76514), t119130, uint32_t(4)); }); });
(void)({ const Value t119131 = P15_57377; ({ const Value t119132[] = {({ const Value t119133[] = {TX(7845)}; call(G.m_577, undefined, t119133, uint32_t(1)); }), TX(70)}; invoke(t119131, NM(116), SITE(76515), t119132, uint32_t(2)); }); });
(void)({ const Value t119134 = P15_57377; ({ const Value t119135[] = {B14_57378}; invoke(t119134, NM(116), SITE(76516), t119135, uint32_t(1)); }); });
(void)({ const Value t119136[] = {P15_57377, B14_57378, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round3_581, undefined, t119136, uint32_t(6)); });
Value G22_57380 = ({ const Value t119137[] = {TX(7846)}; call(G.m_577, undefined, t119137, uint32_t(1)); });
(void)({ const Value t119138 = P15_57377; ({ const Value t119139[] = {G22_57380, TX(70)}; invoke(t119138, NM(116), SITE(76517), t119139, uint32_t(2)); }); });
(void)({ const Value t119140 = P15_57377; ({ const Value t119141[] = {({ const Value t119142[] = {TX(7847)}; call(G.m_577, undefined, t119142, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119140, NM(127), SITE(76518), t119141, uint32_t(4)); }); });
(void)({ const Value t119143 = P15_57377; ({ const Value t119144[] = {G22_57380, Value(0.4), TX(123), Value(0.6)}; invoke(t119143, NM(117), SITE(76519), t119144, uint32_t(4)); }); });
(void)({ const Value t119145 = P15_57377; ({ const Value t119146[] = {({ const Value t119147[] = {TX(7848)}; call(G.s_576, undefined, t119147, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119145, NM(135), SITE(76520), t119146, uint32_t(4)); }); });
Value F6_57381 = ({ const Value t119148[] = {TX(7849)}; call(G.m_577, undefined, t119148, uint32_t(1)); });
(void)({ const Value t119149 = P15_57377; ({ const Value t119150[] = {F6_57381, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t119149, NM(116), SITE(76521), t119150, uint32_t(2)); }); });
(void)({ const Value t119151 = P15_57377; ({ const Value t119152[] = {F6_57381, Value(0.5), TX(123), Value(0.8)}; invoke(t119151, NM(117), SITE(76522), t119152, uint32_t(4)); }); });
(void)({ const Value t119153 = P15_57377; ({ const Value t119154[] = {({ const Value t119155[] = {TX(7850)}; call(G.s_576, undefined, t119155, uint32_t(1)); }), Value(0.9), TX(113), Value(0.35)}; invoke(t119153, NM(128), SITE(76523), t119154, uint32_t(4)); }); });
(void)({ const Value t119156 = P15_57377; ({ const Value t119157[] = {({ const Value t119158[] = {TX(7851)}; call(G.m_577, undefined, t119158, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119156, NM(116), SITE(76524), t119157, uint32_t(2)); }); });
(void)({ const Value t119159 = P15_57377; ({ const Value t119160[] = {({ const Value t119161[] = {TX(7851)}; call(G.m_577, undefined, t119161, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119159, NM(127), SITE(76525), t119160, uint32_t(4)); }); });
(void)({ const Value t119162 = P15_57377; ({ const Value t119163[] = {({ const Value t119164[] = {TX(7852)}; call(G.s_576, undefined, t119164, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t119162, NM(129), SITE(76526), t119163, uint32_t(2)); }); });
(void)({ const Value t119165 = P15_57377; ({ const Value t119166[] = {({ const Value t119167[] = {TX(7853)}; call(G.s_576, undefined, t119167, uint32_t(1)); }), TX(116)}; invoke(t119165, NM(129), SITE(76527), t119166, uint32_t(2)); }); });
(void)({ const Value t119168 = P15_57377; ({ const Value t119169[] = {({ const Value t119170[] = {TX(7853)}; call(G.s_576, undefined, t119170, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t119168, NM(135), SITE(76528), t119169, uint32_t(4)); }); });
(void)({ const Value t119171 = P15_57377; ({ const Value t119172[] = {({ const Value t119173[] = {TX(7853)}; call(G.s_576, undefined, t119173, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119171, NM(128), SITE(76529), t119172, uint32_t(4)); }); });
(void)({ const Value t119174 = P15_57377; ({ const Value t119175[] = {TX(7854), Value(0.8), TX(59), Value(0.9)}; invoke(t119174, NM(128), SITE(76530), t119175, uint32_t(4)); }); });
(void)({ const Value t119176 = P15_57377; ({ const Value t119177[] = {TX(7855), Value(0.8), TX(59), Value(0.9)}; invoke(t119176, NM(128), SITE(76531), t119177, uint32_t(4)); }); });
Value H7_57382 = ({ const Value t119178[] = {TX(7856)}; call(G.s_576, undefined, t119178, uint32_t(1)); });
(void)({ const Value t119179 = P15_57377; ({ const Value t119180[] = {H7_57382, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t119179, NM(128), SITE(76532), t119180, uint32_t(4)); }); });
(void)({ const Value t119181 = P15_57377; ({ const Value t119182[] = {H7_57382, Value(6.0), TX(128), Value(1.0)}; invoke(t119181, NM(128), SITE(76533), t119182, uint32_t(4)); }); });
(void)({ const Value t119183 = P15_57377; ({ const Value t119184[] = {({ const Value t119185[] = {TX(7857)}; call(G.s_576, undefined, t119185, uint32_t(1)); }), Value(1.6), TX(92), Value(0.6)}; invoke(t119183, NM(128), SITE(76534), t119184, uint32_t(4)); }); });
(void)({ const Value t119186 = P15_57377; ({ const Value t119187[] = {({ const Value t119188[] = {TX(7858)}; call(G.s_576, undefined, t119188, uint32_t(1)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t119186, NM(128), SITE(76535), t119187, uint32_t(4)); }); });
(void)({ const Value t119189 = P15_57377; ({ const Value t119190[] = {({ const Value t119191[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring_579, undefined, t119191, uint32_t(4)); }), TX(70)}; invoke(t119189, NM(129), SITE(76536), t119190, uint32_t(2)); }); });
(void)({ const Value t119192 = P15_57377; ({ const Value t119193[] = {({ const Value t119194[] = {TX(7859)}; call(G.m_577, undefined, t119194, uint32_t(1)); }), TX(128)}; invoke(t119192, NM(116), SITE(76537), t119193, uint32_t(2)); }); });
(void)({ const Value t119195 = P15_57377; ({ const Value t119196[] = {({ const Value t119197[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119197, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t119195, NM(116), SITE(76538), t119196, uint32_t(2)); }); });
(void)({ const Value t119198 = P15_57377; ({ const Value t119199[] = {({ const Value t119200[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119200, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119198, NM(127), SITE(76539), t119199, uint32_t(4)); }); });
for (Walk t119201(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t119201.next();) { Value y_57388 = t119201.now();
(void)({ const Value t119202 = P15_57377; ({ const Value t119203[] = {glue({TX(7080), y_57388, TX(7860)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t119202, NM(128), SITE(76540), t119203, uint32_t(4)); }); });
}
Value Z7_57383 = ({ const Value t119204[] = {TX(7861)}; call(G.m_577, undefined, t119204, uint32_t(1)); });
(void)({ const Value t119205 = P15_57377; ({ const Value t119206[] = {Z7_57383}; invoke(t119205, NM(116), SITE(76541), t119206, uint32_t(1)); }); });
(void)({ const Value t119207 = P15_57377; ({ const Value t119208[] = {Z7_57383, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119207, NM(127), SITE(76542), t119208, uint32_t(4)); }); });
(void)({ const Value t119209 = P15_57377; ({ const Value t119210[] = {Z7_57383, Value(0.4), TX(123), Value(0.7)}; invoke(t119209, NM(117), SITE(76543), t119210, uint32_t(4)); }); });
Value Y_57384 = ({ const Value t119211[] = {TX(7862)}; call(G.m_577, undefined, t119211, uint32_t(1)); });
(void)({ const Value t119212 = P15_57377; ({ const Value t119213[] = {Y_57384, TX(70)}; invoke(t119212, NM(116), SITE(76544), t119213, uint32_t(2)); }); });
(void)({ const Value t119214 = P15_57377; ({ const Value t119215[] = {Y_57384, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119214, NM(127), SITE(76545), t119215, uint32_t(4)); }); });
(void)({ const Value t119216 = P15_57377; ({ const Value t119217[] = {Y_57384, Value(0.5), TX(152), Value(0.55)}; invoke(t119216, NM(117), SITE(76546), t119217, uint32_t(4)); }); });
for (Walk t119218(listed({Value((-6.4)), Value(6.4)})); t119218.next();) { Value x_57389 = t119218.now();
(void)({ const Value t119219 = P15_57377; ({ const Value t119220[] = {glue({TX(89), x_57389, TX(7863)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t119219, NM(117), SITE(76547), t119220, uint32_t(4)); }); });
}
(void)({ const Value t119221 = P15_57377; ({ const Value t119222[] = {({ const Value t119223[] = {TX(7864)}; call(G.s_576, undefined, t119223, uint32_t(1)); }), Value(2.2), TX(128), Value(1.0)}; invoke(t119221, NM(128), SITE(76548), t119222, uint32_t(4)); }); });
(void)({ const Value t119224 = P15_57377; ({ const Value t119225[] = {({ const Value t119226[] = {TX(7865)}; call(G.s_576, undefined, t119226, uint32_t(1)); }), Value(0.5), TX(92), Value(0.4)}; invoke(t119224, NM(128), SITE(76549), t119225, uint32_t(4)); }); });
(void)({ const Value t119227 = P15_57377; ({ const Value t119228[] = {TX(7866), Value(1.4), TX(128), Value(1.0)}; invoke(t119227, NM(128), SITE(76550), t119228, uint32_t(4)); }); });
Value N8_57385 = ({ const Value t119229[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box3_580, undefined, t119229, uint32_t(5)); });
(void)({ const Value t119230 = P15_57377; ({ const Value t119231[] = {N8_57385, TX(152)}; invoke(t119230, NM(116), SITE(76551), t119231, uint32_t(2)); }); });
(void)({ const Value t119232 = P15_57377; ({ const Value t119233[] = {N8_57385, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.45), TX(70), Value(0.05)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119232, NM(127), SITE(76552), t119233, uint32_t(4)); }); });
(void)({ const Value t119234 = P15_57377; ({ const Value t119235[] = {N8_57385, Value(0.4), TX(70), Value(0.6)}; invoke(t119234, NM(117), SITE(76553), t119235, uint32_t(4)); }); });
for (Walk t119236(listed({Value(10.0)})); t119236.next();) { Value x_57390 = t119236.now();
(void)({ const Value t119237 = P15_57377; ({ const Value t119238[] = {({ const Value t119239[] = {x_57390, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box3_580, undefined, t119239, uint32_t(5)); }), TX(70)}; invoke(t119237, NM(129), SITE(76554), t119238, uint32_t(2)); }); });
}
(void)({ const Value t119240 = P15_57377; ({ const Value t119241[] = {TX(7867), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t119240, NM(117), SITE(76555), t119241, uint32_t(4)); }); });
(void)({ const Value t119242 = P15_57377; ({ const Value t119243[] = {TX(7867), Value(3.6), TX(128), Value(1.0)}; invoke(t119242, NM(117), SITE(76556), t119243, uint32_t(4)); }); });
(void)({ const Value t119244 = P15_57377; ({ const Value t119245[] = {TX(7868), Value(0.8), TX(92), Value(0.45)}; invoke(t119244, NM(117), SITE(76557), t119245, uint32_t(4)); }); });
(void)({ const Value t119246 = P15_57377; ({ const Value t119247[] = {TX(7869), Value(0.8), TX(70), Value(0.35)}; invoke(t119246, NM(117), SITE(76558), t119247, uint32_t(4)); }); });
(void)({ const Value t119248 = P15_57377; ({ const Value t119249[] = {TX(7870), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t119248, NM(117), SITE(76559), t119249, uint32_t(4)); }); });
(void)({ const Value t119250 = P15_57377; ({ const Value t119251[] = {({ const Value t119252[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box3_580, undefined, t119252, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t119250, NM(129), SITE(76560), t119251, uint32_t(2)); }); });
Value J4_57386 = ({ const Value t119253[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box3_580, undefined, t119253, uint32_t(5)); });
(void)({ const Value t119254 = P15_57377; ({ const Value t119255[] = {({ const Value t119256[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box3_580, undefined, t119256, uint32_t(5)); }), TX(152)}; invoke(t119254, NM(129), SITE(76561), t119255, uint32_t(2)); }); });
(void)({ const Value t119257 = P15_57377; ({ const Value t119258[] = {J4_57386, TX(154)}; invoke(t119257, NM(129), SITE(76562), t119258, uint32_t(2)); }); });
(void)({ const Value t119259 = P15_57377; ({ const Value t119260[] = {J4_57386, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119259, NM(135), SITE(76563), t119260, uint32_t(4)); }); });
for (Walk t119261(listed({Value(63.8), Value(66.0), Value(68.2)})); t119261.next();) { Value x_57391 = t119261.now();
(void)({ const Value t119262 = P15_57377; ({ const Value t119263[] = {glue({TX(89), x_57391, TX(7871)}), Value(0.4), TX(70), Value(0.8)}; invoke(t119262, NM(128), SITE(76564), t119263, uint32_t(4)); }); });
}
(void)({ const Value t119264 = P15_57377; ({ const Value t119265[] = {J4_57386, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t119264, NM(128), SITE(76565), t119265, uint32_t(4)); }); });
Value K2_57387 = ({ const Value t119266[] = {TX(7872)}; call(G.m_577, undefined, t119266, uint32_t(1)); });
(void)({ const Value t119267 = P15_57377; ({ const Value t119268[] = {K2_57387}; invoke(t119267, NM(116), SITE(76566), t119268, uint32_t(1)); }); });
(void)({ const Value t119269 = P15_57377; ({ const Value t119270[] = {K2_57387, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119269, NM(127), SITE(76567), t119270, uint32_t(4)); }); });
(void)({ const Value t119271 = P15_57377; ({ const Value t119272[] = {K2_57387, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.2), TX(1971), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.8), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t119271, NM(131), SITE(76568), t119272, uint32_t(4)); }); });
(void)({ const Value t119273 = P15_57377; ({ const Value t119274[] = {K2_57387, Value(0.5), TX(123), Value(0.8)}; invoke(t119273, NM(117), SITE(76569), t119274, uint32_t(4)); }); });
return undefined;
}
// g 19749
Value f8564(double i_57762, Value S44_57757, Value n3_57760) { 
return element(S44_57757, Jmax(0.0, Jmin((num(n3_57760) - 1.0), i_57762)));
}
// function 25423
Value w8700(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58138 = c[0]; 
Value a2_58139 = ({ const Value t121925[] = {s2_58138}; call(G.list_734, undefined, t121925, uint32_t(1)); }); Value m3_58140 = ({ const Value t121926[] = {a2_58139}; call(G.flip_736, undefined, t121926, uint32_t(1)); });
if (equal(element(element(m3_58140, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t121927 = m3_58140; invoke(t121927, NM(224), SITE(77717), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_58140, (num(lengthOf(m3_58140, SITE(77718))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t121928 = m3_58140; invoke(t121928, NM(79), SITE(77719), nullptr, uint32_t(0)); });
}
return ({ const Value t121929[] = {({ Arr* t121930 = array(2); spread(t121930, a2_58139); spread(t121930, m3_58140); Value{t121930}; }), Value(true)}; call(G.curve_735, undefined, t121929, uint32_t(2)); });
}
// rear 26045
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58351 = c[0]; 
(void)({ const Value t123170 = P15_58351; ({ const Value t123171[] = {({ const Value t123172[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box4_742, undefined, t123172, uint32_t(4)); }), TX(70)}; invoke(t123170, NM(116), SITE(78121), t123171, uint32_t(2)); }); });
(void)({ const Value t123173 = P15_58351; ({ const Value t123174[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t123173, NM(150), SITE(78122), t123174, uint32_t(3)); }); });
(void)({ const Value t123175 = P15_58351; ({ const Value t123176[] = {({ const Value t123177[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123177, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t123175, NM(127), SITE(78123), t123176, uint32_t(4)); }); });
(void)({ const Value t123178 = P15_58351; ({ const Value t123179[] = {({ const Value t123180[] = {G.E56r_761}; call(G.half_737, undefined, t123180, uint32_t(1)); }), TX(119)}; invoke(t123178, NM(116), SITE(78124), t123179, uint32_t(2)); }); });
(void)({ const Value t123181 = P15_58351; ({ const Value t123182[] = {({ const Value t123183[] = {TX(8383)}; call(G.half_737, undefined, t123183, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t123181, NM(127), SITE(78125), t123182, uint32_t(4)); }); });
(void)({ const Value t123184 = P15_58351; ({ const Value t123185[] = {({ const Value t123186[] = {TX(8384)}; call(G.arch_738, undefined, t123186, uint32_t(1)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t123184, NM(117), SITE(78126), t123185, uint32_t(4)); }); });
(void)({ const Value t123187 = P15_58351; ({ const Value t123188[] = {({ const Value t123189[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t123189, uint32_t(5)); }), TX(70)}; invoke(t123187, NM(116), SITE(78127), t123188, uint32_t(2)); }); });
(void)({ const Value t123190 = P15_58351; ({ const Value t123191[] = {({ const Value t123192[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box4_742, undefined, t123192, uint32_t(5)); }), TX(70)}; invoke(t123190, NM(116), SITE(78128), t123191, uint32_t(2)); }); });
(void)({ const Value t123193 = P15_58351; ({ const Value t123194[] = {({ const Value t123195[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box4_742, undefined, t123195, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t123193, NM(127), SITE(78129), t123194, uint32_t(4)); }); });
(void)({ const Value t123196 = P15_58351; ({ const Value t123197[] = {({ const Value t123198[] = {TX(8385)}; call(G.shut_739, undefined, t123198, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t123196, NM(135), SITE(78130), t123197, uint32_t(4)); }); });
(void)({ const Value t123199 = P15_58351; ({ const Value t123200[] = {({ const Value t123201[] = {TX(8386)}; call(G.run2_740, undefined, t123201, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123199, NM(128), SITE(78131), t123200, uint32_t(4)); }); });
(void)({ const Value t123202 = P15_58351; ({ const Value t123203[] = {({ const Value t123204[] = {TX(8387)}; call(G.half_737, undefined, t123204, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t123202, NM(127), SITE(78132), t123203, uint32_t(4)); }); });
Value b_58352 = ({ const Value t123205[] = {TX(8388)}; call(G.half_737, undefined, t123205, uint32_t(1)); });
(void)({ const Value t123206 = P15_58351; ({ const Value t123207[] = {b_58352}; invoke(t123206, NM(116), SITE(78133), t123207, uint32_t(1)); }); });
(void)({ const Value t123208 = P15_58351; ({ const Value t123209[] = {b_58352, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.2), TX(1971), Value(0.4)}), listed({Value(0.42), TX(1971), Value(0.05)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.82), TX(113), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123208, NM(127), SITE(78134), t123209, uint32_t(4)); }); });
(void)({ const Value t123210 = P15_58351; ({ const Value t123211[] = {b_58352, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.08), TX(1971), Value(0.25)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.92), TX(1971), Value(0.25)}), listed({Value(1.0), TX(1971), Value(0.65)})})}; invoke(t123210, NM(131), SITE(78135), t123211, uint32_t(4)); }); });
(void)({ const Value t123212 = P15_58351; ({ const Value t123213[] = {({ const Value t123214[] = {TX(8389)}; call(G.half_737, undefined, t123214, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.75), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123212, NM(127), SITE(78136), t123213, uint32_t(4)); }); });
(void)({ const Value t123215 = P15_58351; ({ const Value t123216[] = {({ const Value t123217[] = {TX(8390)}; call(G.arch_738, undefined, t123217, uint32_t(1)); }), Value(0.45), TX(123), Value(0.28)}; invoke(t123215, NM(117), SITE(78137), t123216, uint32_t(4)); }); });
(void)({ const Value t123218 = P15_58351; ({ const Value t123219[] = {({ const Value t123220[] = {TX(8391)}; call(G.run2_740, undefined, t123220, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123218, NM(128), SITE(78138), t123219, uint32_t(4)); }); });
(void)({ const Value t123221 = P15_58351; ({ const Value t123222[] = {({ const Value t123223[] = {TX(8392)}; call(G.run2_740, undefined, t123223, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123221, NM(128), SITE(78139), t123222, uint32_t(4)); }); });
(void)({ const Value t123224 = P15_58351; ({ const Value t123225[] = {({ const Value t123226[] = {TX(8393)}; call(G.half_737, undefined, t123226, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123224, NM(127), SITE(78140), t123225, uint32_t(4)); }); });
(void)({ const Value t123227 = P15_58351; ({ const Value t123228[] = {({ const Value t123229[] = {TX(8394)}; call(G.arch_738, undefined, t123229, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t123227, NM(117), SITE(78141), t123228, uint32_t(4)); }); });
(void)({ const Value t123230 = P15_58351; ({ const Value t123231[] = {({ const Value t123232[] = {TX(8395)}; call(G.arch_738, undefined, t123232, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123230, NM(117), SITE(78142), t123231, uint32_t(4)); }); });
(void)({ const Value t123233 = P15_58351; ({ const Value t123234[] = {({ const Value t123235[] = {TX(8396)}; call(G.arch_738, undefined, t123235, uint32_t(1)); }), Value(0.4), TX(123), Value(0.3)}; invoke(t123233, NM(117), SITE(78143), t123234, uint32_t(4)); }); });
(void)({ const Value t123236 = P15_58351; ({ const Value t123237[] = {({ const Value t123238[] = {TX(8397)}; call(G.half_737, undefined, t123238, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t123236, NM(127), SITE(78144), t123237, uint32_t(4)); }); });
(void)({ const Value t123239 = P15_58351; ({ const Value t123240[] = {({ const Value t123241[] = {TX(8398)}; call(G.half_737, undefined, t123241, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1971), Value(0.12)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t123239, NM(127), SITE(78145), t123240, uint32_t(4)); }); });
(void)({ const Value t123242 = P15_58351; ({ const Value t123243[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t123242, NM(136), SITE(78146), t123243, uint32_t(4)); }); });
(void)({ const Value t123244 = P15_58351; ({ const Value t123245[] = {({ const Value t123246[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov4_741, undefined, t123246, uint32_t(3)); }), TX(119)}; invoke(t123244, NM(116), SITE(78147), t123245, uint32_t(2)); }); });
(void)({ const Value t123247 = P15_58351; ({ const Value t123248[] = {({ const Value t123249[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box4_742, undefined, t123249, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t123247, NM(116), SITE(78148), t123248, uint32_t(3)); }); });
(void)({ const Value t123250 = P15_58351; ({ const Value t123251[] = {TX(287), ({ const Value t123252[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box4_742, undefined, t123252, uint32_t(5)); }), TX(6947)}; invoke(t123250, NM(133), SITE(78149), t123251, uint32_t(3)); }); });
Value L5_58353 = TX(8399);
(void)({ const Value t123253 = P15_58351; ({ const Value t123254[] = {({ const Value t123255[] = {TX(8400)}; call(G.shut_739, undefined, t123255, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123253, NM(129), SITE(78150), t123254, uint32_t(3)); }); });
(void)({ const Value t123256 = P15_58351; ({ const Value t123257[] = {TX(60), ({ const Value t123258[] = {L5_58353}; call(G.shut_739, undefined, t123258, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t123256, NM(133), SITE(78151), t123257, uint32_t(3)); }); });
(void)({ const Value t123259 = P15_58351; ({ const Value t123260[] = {TX(143), ({ const Value t123261[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov4_741, undefined, t123261, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123259, NM(133), SITE(78152), t123260, uint32_t(3)); }); });
(void)({ const Value t123262 = P15_58351; ({ const Value t123263[] = {TX(144), ({ const Value t123264[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov4_741, undefined, t123264, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t123262, NM(133), SITE(78153), t123263, uint32_t(3)); }); });
(void)({ const Value t123265 = P15_58351; ({ const Value t123266[] = {({ const Value t123267[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov4_741, undefined, t123267, uint32_t(4)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t123265, NM(128), SITE(78154), t123266, uint32_t(4)); }); });
(void)({ const Value t123268 = P15_58351; ({ const Value t123269[] = {({ const Value t123270[] = {L5_58353}; call(G.shut_739, undefined, t123270, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123268, NM(135), SITE(78155), t123269, uint32_t(4)); }); });
(void)({ const Value t123271 = P15_58351; ({ const Value t123272[] = {({ const Value t123273[] = {TX(8401)}; call(G.shut_739, undefined, t123273, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123271, NM(129), SITE(78156), t123272, uint32_t(2)); }); });
(void)({ const Value t123274 = P15_58351; ({ const Value t123275[] = {({ const Value t123276[] = {TX(8402)}; call(G.shut_739, undefined, t123276, uint32_t(1)); }), TX(70)}; invoke(t123274, NM(116), SITE(78157), t123275, uint32_t(2)); }); });
(void)({ const Value t123277 = P15_58351; ({ const Value t123278[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t123277, NM(153), SITE(78158), t123278, uint32_t(5)); }); });
(void)({ const Value t123279 = P15_58351; ({ const Value t123280[] = {({ const Value t123281[] = {TX(8403)}; call(G.run2_740, undefined, t123281, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123279, NM(128), SITE(78159), t123280, uint32_t(4)); }); });
(void)({ const Value t123282 = P15_58351; ({ const Value t123283[] = {({ const Value t123284[] = {TX(8404)}; call(G.run2_740, undefined, t123284, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123282, NM(128), SITE(78160), t123283, uint32_t(4)); }); });
return undefined;
}
// function 28244
Value w8841(const Call& c) { (void)c;   const Value w_58773 = c.fn->held_()[0]; const Value p_58767 = c.fn->held_()[1];  Value j_58774 = c[0]; 
return Value((Jround((num(({ const Value t126600 = w_58773; ({ const Value t126601[] = {Value(function(w8842, "", 3, {p_58767, j_58774}, 2)), Value(0.0)}; invoke(t126600, NM(132), SITE(79306), t126601, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// bonnet 30415
Value w8947(const Call& c) { (void)c;     Value P15_59342 = c[0]; 
Value mid6_59343 = TX(9751); Value wl_59344 = TX(9752); Value wr_59345 = TX(9753);
(void)({ const Value t130290 = P15_59342; ({ const Value t130291[] = {mid6_59343, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130290, NM(127), SITE(80761), t130291, uint32_t(4)); }); });
(void)({ const Value t130292 = P15_59342; ({ const Value t130293[] = {TX(9754), Value(0.4), TX(123), Value(0.4)}; invoke(t130292, NM(117), SITE(80762), t130293, uint32_t(4)); }); });
for (Walk t130294(listed({wl_59344, wr_59345})); t130294.next();) { Value d_59346 = t130294.now();
{
(void)({ const Value t130295 = P15_59342; ({ const Value t130296[] = {d_59346, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130295, NM(127), SITE(80763), t130296, uint32_t(4)); }); });
(void)({ const Value t130297 = P15_59342; ({ const Value t130298[] = {d_59346, Value(0.4), TX(123), Value(0.5)}; invoke(t130297, NM(117), SITE(80764), t130298, uint32_t(4)); }); });
}
}
return undefined;
}
// rod2 34445
Value w9101(const Call& c) { (void)c;     Value P15_60371 = c[0]; Value x_60372 = c[1]; Value y_60373 = c[2]; Value u_60374 = c[3]; Value v_60375 = c[4]; Value w_60376 = c[5]; 
(void)({ const Value t137474 = P15_60371; ({ const Value t137475[] = {glue({TX(89), x_60372, TX(1), y_60373, TX(69), u_60374, TX(1), v_60375}), add(w_60376, Value(0.5)), TX(70), Value(0.5)}; invoke(t137474, NM(128), SITE(83453), t137475, uint32_t(4)); }); });
(void)({ const Value t137476 = P15_60371; ({ const Value t137477[] = {glue({TX(89), x_60372, TX(1), y_60373, TX(69), u_60374, TX(1), v_60375}), w_60376, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t137476, NM(128), SITE(83454), t137477, uint32_t(4)); }); });
(void)({ const Value t137478 = P15_60371; ({ const Value t137479[] = {glue({TX(89), x_60372, TX(1), add(y_60373, Value((num(w_60376) * 0.22))), TX(69), u_60374, TX(1), add(v_60375, Value((num(w_60376) * 0.22)))}), Value((num(w_60376) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t137478, NM(128), SITE(83455), t137479, uint32_t(4)); }); });
return undefined;
}
// draw 35501
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60897 = c[0]; Value L5_60898 = c[1]; Value X_60899 = c[2]; 
const Value t139335 = listOf(({ const Value t139334[] = {P15_60897, L5_60898, X_60899, made(SHAPE(1477), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap_926, undefined, t139334, uint32_t(4)); })); Value x_60900 = element(t139335, 0.0); Value y_60901 = element(t139335, 1.0);
(void)({ const Value t139336[] = {P15_60897, ({ const Value t139337[] = {Value((num(x_60900) * 0.52)), Value(0.0), Value((num(x_60900) * 0.42)), Value((num(y_60901) - 3.0)), Value(4.0)}; call(G.between_937, undefined, t139337, uint32_t(5)); }), Value(0.0), y_60901, Value(0.1)}; call(G.raise_929, undefined, t139336, uint32_t(5)); });
(void)({ const Value t139338[] = {P15_60897, ({ const Value t139339[] = {Value((num(x_60900) * 0.52)), Value(0.0), Value((num(x_60900) * 0.42)), Value((num(y_60901) - 3.0)), Value(4.0)}; call(G.two3_935, undefined, t139339, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139338, uint32_t(4)); });
Value q2_60902 = ({ const Value t139340[] = {Value((num(L5_60898) - 40.0))}; call(X_60899, undefined, t139340, uint32_t(1)); });
(void)({ const Value t139341[] = {P15_60897, Value((num(({ const Value t139342[] = {Value(4.0)}; call(X_60899, undefined, t139342, uint32_t(1)); })) * 0.84)), Value((num(q2_60902) * 0.78)), Value(0.0), add(L5_60898, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139341, uint32_t(8)); });
(void)({ const Value t139343[] = {P15_60897, Value((num(q2_60902) * 0.5)), Value((num(q2_60902) * 0.84)), Value((num(L5_60898) - 56.0)), Value((num(L5_60898) - 28.0))}; call(G.lid3_933, undefined, t139343, uint32_t(5)); });
return undefined;
}
// draw 35577
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60961 = c[0]; Value L5_60962 = c[1]; Value X_60963 = c[2]; 
const Value t139485 = listOf(({ const Value t139484[] = {P15_60961, L5_60962, X_60963, made(SHAPE(1477), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap_926, undefined, t139484, uint32_t(4)); })); Value x_60964 = element(t139485, 0.0); Value y_60965 = element(t139485, 1.0);
(void)({ const Value t139486[] = {P15_60961, ({ const Value t139487[] = {Value((num(x_60964) * 0.56)), Value(0.0), Value((num(x_60964) * 0.5)), Value((num(y_60965) - 3.0))}; call(G.between_937, undefined, t139487, uint32_t(4)); }), Value(0.0), y_60965, Value(0.08)}; call(G.raise_929, undefined, t139486, uint32_t(5)); });
(void)({ const Value t139488[] = {P15_60961, ({ const Value t139489[] = {Value((num(x_60964) * 0.56)), Value(0.0), Value((num(x_60964) * 0.5)), Value((num(y_60965) - 3.0))}; call(G.two3_935, undefined, t139489, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139488, uint32_t(3)); });
(void)({ const Value t139490[] = {P15_60961, Value((num(x_60964) * 0.34)), Value(14.0)}; call(G.jets_934, undefined, t139490, uint32_t(3)); });
return undefined;
}
// function 35741
Value w9238(const Call& c) { (void)c;   const Value w_61127 = c.fn->held_()[0];  const Value t139778 = listOf(c[0]); Value u_61134 = element(t139778, 0.0); Value v_61135 = element(t139778, 1.0); Value c2_61136 = element(t139778, 2.0); 
return listed({add(u_61134, Value((num(w_61127) * 0.85))), Value((num(v_61135) - 0.3)), c2_61136});
}
// speaker 35860
Value w9259(const Call& c) { (void)c;     Value D11_61254 = c[0]; Value b_61255 = c[1]; Value h4_61256 = c[2]; Value r4_61257 = c[3]; Value t140013 = c[4]; if (t140013.undef()) t140013 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61258 = t140013; 
(void)({ const Value t140014 = D11_61254; ({ const Value t140015[] = {({ const Value t140016 = D11_61254; ({ const Value t140017[] = {b_61255, h4_61256, r4_61257}; invoke(t140016, NM(15), SITE(84294), t140017, uint32_t(3)); }); }), col_61258}; invoke(t140014, NM(116), SITE(84295), t140015, uint32_t(2)); }); });
(void)({ const Value t140018 = D11_61254; ({ const Value t140019[] = {({ const Value t140020 = D11_61254; ({ const Value t140021[] = {b_61255, h4_61256, r4_61257}; invoke(t140020, NM(15), SITE(84296), t140021, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140018, NM(48), SITE(84297), t140019, uint32_t(4)); }); });
(void)({ const Value t140022 = D11_61254; ({ const Value t140023[] = {({ const Value t140024 = D11_61254; ({ const Value t140025[] = {b_61255, h4_61256, Value((num(r4_61257) * 0.72))}; invoke(t140024, NM(15), SITE(84298), t140025, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140022, NM(48), SITE(84299), t140023, uint32_t(4)); }); });
return undefined;
}
// opener 36115
Value w9273(const Call& c) { (void)c;     Value D11_61299 = c[0]; Value b_61300 = c[1]; Value h4_61301 = c[2]; Value t140338 = c[3]; if (t140338.undef()) t140338 = TX(152); Value col_61302 = t140338; Value t140339 = c[4]; if (t140339.undef()) t140339 = Value(9.0); Value w_61303 = t140339; 
(void)({ const Value t140340 = D11_61299; ({ const Value t140341[] = {({ const Value t140342 = D11_61299; ({ const Value t140343[] = {b_61300, h4_61301, add(b_61300, w_61303), add(h4_61301, Value(5.0)), Value(1.6)}; invoke(t140342, NM(476), SITE(84449), t140343, uint32_t(5)); }); }), TX(70)}; invoke(t140340, NM(116), SITE(84450), t140341, uint32_t(2)); }); });
(void)({ const Value t140344 = D11_61299; ({ const Value t140345[] = {({ const Value t140346 = D11_61299; ({ const Value t140347[] = {add(b_61300, Value(1.2)), add(h4_61301, Value(1.0)), Value((num(add(b_61300, w_61303)) - 1.0)), add(h4_61301, Value(3.2)), Value(0.9)}; invoke(t140346, NM(476), SITE(84451), t140347, uint32_t(5)); }); }), col_61302, Value(1.0), Value(1.2)}; invoke(t140344, NM(116), SITE(84452), t140345, uint32_t(4)); }); });
(void)({ const Value t140348 = D11_61299; ({ const Value t140349[] = {listed({listed({add(b_61300, Value(1.6)), add(h4_61301, Value(1.3))}), listed({Value((num(add(b_61300, w_61303)) - 1.4)), add(h4_61301, Value(1.3))})}), Value(0.3), TX(92), Value(0.4), Value(1.2)}; invoke(t140348, NM(117), SITE(84453), t140349, uint32_t(5)); }); });
return undefined;
}
// door 36256
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61318 = c[0]; 
(void)({ const Value t140484 = D11_61318; ({ const Value t140485[] = {({ const Value t140486 = D11_61318; ({ const Value t140487[] = {Value(0.0), Value(60.0)}; invoke(t140486, NM(1266), SITE(84516), t140487, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140484, NM(127), SITE(84517), t140485, uint32_t(2)); }); });
Value I2_61319 = TX(11407);
(void)({ const Value t140488 = D11_61318; ({ const Value t140489[] = {I2_61319, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t140488, NM(116), SITE(84518), t140489, uint32_t(2)); }); });
(void)({ const Value t140490 = D11_61318; ({ const Value t140491[] = {I2_61319, Value(0.6), TX(70), Value(0.8)}; invoke(t140490, NM(48), SITE(84519), t140491, uint32_t(4)); }); });
(void)({ const Value t140492 = D11_61318; ({ const Value t140493[] = {TX(11408), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t140492, NM(117), SITE(84520), t140493, uint32_t(4)); }); });
(void)({ const Value t140494 = D11_61318; ({ const Value t140495[] = {TX(11409), Value(0.4), TX(70), Value(0.8)}; invoke(t140494, NM(117), SITE(84521), t140495, uint32_t(4)); }); });
(void)({ const Value t140496 = D11_61318; ({ const Value t140497[] = {TX(11410), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t140496, NM(117), SITE(84522), t140497, uint32_t(4)); }); });
(void)({ const Value t140498 = D11_61318; ({ const Value t140499[] = {({ const Value t140500 = D11_61318; ({ const Value t140501[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t140500, NM(476), SITE(84523), t140501, uint32_t(5)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140498, NM(116), SITE(84524), t140499, uint32_t(4)); }); });
(void)({ const Value t140502 = D11_61318; ({ const Value t140503[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(92), Value(0.5), Value(2.0)}; invoke(t140502, NM(117), SITE(84525), t140503, uint32_t(5)); }); });
(void)({ const Value t140504 = D11_61318; ({ const Value t140505[] = {({ const Value t140506 = D11_61318; ({ const Value t140507[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t140506, NM(15), SITE(84526), t140507, uint32_t(3)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140504, NM(116), SITE(84527), t140505, uint32_t(4)); }); });
(void)({ const Value t140508[] = {D11_61318, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_955, undefined, t140508, uint32_t(5)); });
(void)({ const Value t140509 = D11_61318; ({ const Value t140510[] = {TX(11411), Value(1.8), TX(70), Value(1.0), Value(5.0)}; invoke(t140509, NM(117), SITE(84528), t140510, uint32_t(5)); }); });
(void)({ const Value t140511 = D11_61318; ({ const Value t140512[] = {TX(11412), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t140511, NM(117), SITE(84529), t140512, uint32_t(5)); }); });
return undefined;
}
// door 36443
Value w9291(const Call& c) { (void)c;     Value D11_61354 = c[0]; 
(void)({ const Value t140713 = D11_61354; ({ const Value t140714[] = {TX(11445), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t140713, NM(116), SITE(84621), t140714, uint32_t(2)); }); });
(void)({ const Value t140715 = D11_61354; ({ const Value t140716[] = {TX(11445), Value(0.4), TX(70), Value(0.7)}; invoke(t140715, NM(48), SITE(84622), t140716, uint32_t(4)); }); });
(void)({ const Value t140717 = D11_61354; ({ const Value t140718[] = {TX(11446), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t140717, NM(117), SITE(84623), t140718, uint32_t(4)); }); });
(void)({ const Value t140719 = D11_61354; ({ const Value t140720[] = {TX(11447), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t140719, NM(116), SITE(84624), t140720, uint32_t(4)); }); });
(void)({ const Value t140721 = D11_61354; ({ const Value t140722[] = {TX(11448), TX(70), Value(0.85), Value(1.5)}; invoke(t140721, NM(116), SITE(84625), t140722, uint32_t(4)); }); });
(void)({ const Value t140723 = D11_61354; ({ const Value t140724[] = {TX(11449), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t140723, NM(116), SITE(84626), t140724, uint32_t(4)); }); });
(void)({ const Value t140725 = D11_61354; ({ const Value t140726[] = {TX(11449), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(3.0)}; invoke(t140725, NM(127), SITE(84627), t140726, uint32_t(3)); }); });
(void)({ const Value t140727 = D11_61354; ({ const Value t140728[] = {TX(11450), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t140727, NM(116), SITE(84628), t140728, uint32_t(2)); }); });
(void)({ const Value t140729 = D11_61354; ({ const Value t140730[] = {TX(11450), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t140729, NM(48), SITE(84629), t140730, uint32_t(4)); }); });
return undefined;
}
// door 36808
Value w9318(const Call& c) { (void)c;     Value D11_61439 = c[0]; 
(void)({ const Value t141193 = D11_61439; ({ const Value t141194[] = {TX(11502), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t141193, NM(116), SITE(84851), t141194, uint32_t(2)); }); });
(void)({ const Value t141195 = D11_61439; ({ const Value t141196[] = {TX(11503), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t141195, NM(117), SITE(84852), t141196, uint32_t(4)); }); });
(void)({ const Value t141197 = D11_61439; ({ const Value t141198[] = {TX(11502), Value(0.35), TX(70), Value(0.8)}; invoke(t141197, NM(48), SITE(84853), t141198, uint32_t(4)); }); });
(void)({ const Value t141199 = D11_61439; ({ const Value t141200[] = {({ const Value t141201 = D11_61439; ({ const Value t141202[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t141201, NM(476), SITE(84854), t141202, uint32_t(5)); }); }), TX(70)}; invoke(t141199, NM(116), SITE(84855), t141200, uint32_t(2)); }); });
(void)({ const Value t141203 = D11_61439; ({ const Value t141204[] = {TX(11504), TX(116), Value(0.85), Value(1.6)}; invoke(t141203, NM(116), SITE(84856), t141204, uint32_t(4)); }); });
(void)({ const Value t141205 = D11_61439; ({ const Value t141206[] = {TX(11505), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141205, NM(116), SITE(84857), t141206, uint32_t(4)); }); });
(void)({ const Value t141207 = D11_61439; ({ const Value t141208[] = {TX(11506), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t141207, NM(117), SITE(84858), t141208, uint32_t(5)); }); });
(void)({ const Value t141209 = D11_61439; ({ const Value t141210[] = {TX(11507), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t141209, NM(116), SITE(84859), t141210, uint32_t(4)); }); });
(void)({ const Value t141211 = D11_61439; ({ const Value t141212[] = {TX(11508), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t141211, NM(117), SITE(84860), t141212, uint32_t(5)); }); });
return undefined;
}
// wearAt 37701
Value w9390(const Call& c) { Globals& G = *now_; (void)c;     Value w_61682 = c[0]; Value X_61683 = c[1]; 
Value t_61684 = ({ const Value t142070[] = {w_61682, X_61683}; call(G.typeAt_990, undefined, t142070, uint32_t(2)); }); Value k_61685 = ({ const Value t142071[] = {get(get(w_61682, NM(104), SITE(85287)), NM(80), SITE(85288)), t_61684}; call(G.peopleOf_986, undefined, t142071, uint32_t(2)); }); Value c2_61686 = element(G.CITY2_1012, t_61684);
Value n3_61687 = (truthy(({ const Value t142074 = c2_61686; !truthy(t142074) ? t142074 : ({ const Value t142072 = c2_61686; ({ const Value t142073[] = {k_61685}; invoke(t142072, NM(201), SITE(85289), t142073, uint32_t(1)); }); }); })) ? c2_61686 : k_61685);
return (truthy(element(G.WEAR_1010, n3_61687)) ? n3_61687 : TX(2));
}
// arc 38282
Value w9418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61764 = c[0]; Value y_61765 = c[1]; Value r4_61766 = c[2]; Value a2_61767 = c[3]; Value b_61768 = c[4]; Value q2_61769 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142190[] = {Value((num(x_61764) - num(r4_61766))), Value((num(y_61765) - num(r4_61766)))}; call(G.see_1066, undefined, t142190, uint32_t(2)); });
(void)({ const Value t142191[] = {add(x_61764, r4_61766), add(y_61765, r4_61766)}; call(G.see_1066, undefined, t142191, uint32_t(2)); });
(void)({ const Value t142192 = get(G.P_1053, NM(275), SITE(85412)); ({ const Value t142193[] = {self, x_61764, y_61765, r4_61766, a2_61767, b_61768, q2_61769}; invoke(t142192, NM(516), SITE(85413), t142193, uint32_t(7)); }); });
return undefined;
}
// function 39324
Value w9530(const Call& c) { Globals& G = *now_; (void)c;   const Value t_62275 = c.fn->held_()[0]; const Value G22_62276 = c.fn->held_()[1]; const Value world_62274 = c.fn->held_()[2]; const Value key7_62278 = c.fn->held_()[3]; const Value n3_62277 = c.fn->held_()[4];  Value __62280 = c[0]; Value e_62281 = c[1]; 
double a2_62282 = std::ceil((num(add(get(t_62275, NM(103), SITE(86028)), Value(170.0))) / num(G22_62276))); double b_62283 = std::floor(((num(get(t_62275, NM(101), SITE(86029))) - 190.0) / num(G22_62276)));
return Value(std::floor((a2_62282 + (((b_62283 - a2_62282) * num(({ Value t143010 = add(e_62281, Value(0.2)); add(t143010, Value((0.6 * num(({ const Value t143009[] = {get(world_62274, NM(492), SITE(86030)), add(Value(1990.0), e_62281), key7_62278, Value(double(i32(num(get(t_62275, NM(103), SITE(86031)))) | i32(0.0)))}; call(G.hash_268, undefined, t143009, uint32_t(4)); }))))); }))) / num(n3_62277)))));
}
// river 40770
Value w9602(const Call& c) { (void)c;     Value K2_62698 = c[0]; 
return ({ const Value t144016 = get(({ Value t144014 = get(K2_62698, NM(646), SITE(86766)); element(t144014, get(K2_62698, NM(647), SITE(86767))); }), NM(701), SITE(86768)); truthy(t144016) ? t144016 : get(({ Value t144015 = get(K2_62698, NM(646), SITE(86769)); element(t144015, get(K2_62698, NM(649), SITE(86770))); }), NM(701), SITE(86771)); });
}
// function 42157
Value w9751(const Call& c) { Globals& G = *now_; (void)c;     Value x_63429 = c[0]; 
return add(({ Value t145784 = get(G.PLANE_1305, NM(176), SITE(87894)); add(t145784, ({ const Value t145782 = G.PLANE_1305; ({ const Value t145783[] = {x_63429}; invoke(t145782, NM(1205), SITE(87895), t145783, uint32_t(1)); }); })); }), Value(0.02));
}
// shop 42374
Value w9794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63606 = c[0]; Value i_63607 = c[1]; Value B14_63608 = c[2]; Value T6_63609 = c[3]; 
Value P15_63610 = get(T6_63609, NM(876), SITE(88177)); Value wall6_63611 = ({ const Value t146228[] = {i_63607}; call(G.brickOf_1285, undefined, t146228, uint32_t(1)); }); Value sheet10_63612 = ({ const Value t146229[] = {G.SHEET_1325}; call(P15_63610, undefined, t146229, uint32_t(1)); }); double plain12_63613 = Jmod(num(get(i_63607, NM(492), SITE(88178))), 3.0);
if (!truthy(get(T6_63609, NM(682), SITE(88179)))) {
{
(void)({ const Value t146230 = B14_63608; ({ const Value t146231[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t146232[] = {(truthy(plain12_63613) ? G.SHEET_1325 : wall6_63611)}; call(P15_63610, undefined, t146232, uint32_t(1)); })}; invoke(t146230, NM(120), SITE(88180), t146231, uint32_t(5)); }); });
(void)({ const Value t146233 = B14_63608; ({ const Value t146234[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t146235[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_63610, undefined, t146235, uint32_t(1)); })}; invoke(t146233, NM(581), SITE(88181), t146234, uint32_t(2)); }); });
(void)({ const Value t146236 = B14_63608; ({ const Value t146237[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t146238[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_63610, undefined, t146238, uint32_t(1)); }), Value(false)}; invoke(t146236, NM(120), SITE(88182), t146237, uint32_t(6)); }); });
(void)({ const Value t146239 = B14_63608; ({ const Value t146240[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t146241[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_63610, undefined, t146241, uint32_t(1)); }), Value(false)}; invoke(t146239, NM(120), SITE(88183), t146240, uint32_t(6)); }); });
if (truthy(plain12_63613)) {
(void)({ const Value t146242 = B14_63608; ({ const Value t146243[] = {({ const Value t146244 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t146245[] = {Value(function(w9795, "", 1, {}, 2))}; invoke(t146244, NM(16), SITE(88184), t146245, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t146242, NM(210), SITE(88185), t146243, uint32_t(3)); }); });
}
(void)({ const Value t146246 = B14_63608; ({ const Value t146247[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t146246, NM(210), SITE(88186), t146247, uint32_t(3)); }); });
}
}
(void)({ const Value t146248 = B14_63608; ({ const Value t146249[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t146250[] = {wall6_63611}; call(P15_63610, undefined, t146250, uint32_t(1)); })}; invoke(t146248, NM(120), SITE(88187), t146249, uint32_t(5)); }); });
(void)({ const Value t146251 = B14_63608; ({ const Value t146252[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t146253[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_63610, undefined, t146253, uint32_t(1)); })}; invoke(t146251, NM(581), SITE(88188), t146252, uint32_t(2)); }); });
if ((less(get(B14_63608, NM(302), SITE(88189)), Value(6.0), 1) && less(element(wall6_63611, 0.0), Value(180.0), 0))) {
(void)({ const Value t146254 = B14_63608; ({ const Value t146255[] = {({ const Value t146256 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t146257[] = {Value(function(w9796, "", 1, {}, 2))}; invoke(t146256, NM(16), SITE(88190), t146257, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t146254, NM(210), SITE(88191), t146255, uint32_t(3)); }); });
}
(void)({ const Value t146258 = T6_63609; ({ const Value t146259[] = {B14_63608}; invoke(t146258, NM(673), SITE(88192), t146259, uint32_t(1)); }); });
(void)({ const Value t146260 = B14_63608; ({ const Value t146261[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t146262[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_63610, undefined, t146262, uint32_t(1)); })}; invoke(t146260, NM(120), SITE(88193), t146261, uint32_t(5)); }); });
(void)({ const Value t146263 = B14_63608; ({ const Value t146264[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t146265[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_63610, undefined, t146265, uint32_t(1)); })}; invoke(t146263, NM(120), SITE(88194), t146264, uint32_t(5)); }); });
(void)({ const Value t146266 = B14_63608; ({ const Value t146267[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t146266, NM(210), SITE(88195), t146267, uint32_t(3)); }); });
(void)({ const Value t146268 = B14_63608; ({ const Value t146269[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_63612}; invoke(t146268, NM(581), SITE(88196), t146269, uint32_t(2)); }); });
{ double e_63616 = 0.0;
for (; (e_63616 < 5.0); (e_63616 = (e_63616 + 1.0))) {
(void)({ const Value t146271 = B14_63608; ({ const Value t146272[] = {Value(((-4.9) + (Jmod(e_63616, 3.0) * 0.4))), Value((0.9 + ((e_63616 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t146273[] = {({ Value t146274 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t146274, double(i32(e_63616) & i32(1.0))); })}; call(P15_63610, undefined, t146273, uint32_t(1)); }), Value(false)}; invoke(t146271, NM(120), SITE(88197), t146272, uint32_t(6)); }); });
} }
(void)({ const Value t146275 = B14_63608; ({ const Value t146276[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t146277 = K2_63606; ({ const Value t146278[] = {({ const Value t146279 = K2_63606; ({ const Value t146280[] = {({ const Value t146281[] = {G.CREAM3_1283}; call(P15_63610, undefined, t146281, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K2_63606, NM(207), SITE(88198)), NM(65), SITE(88199)))))}; invoke(t146279, NM(556), SITE(88200), t146280, uint32_t(3)); }); })}; invoke(t146277, NM(555), SITE(88201), t146278, uint32_t(1)); }); })}; invoke(t146275, NM(120), SITE(88202), t146276, uint32_t(5)); }); });
(void)({ const Value t146282 = B14_63608; ({ const Value t146283[] = {TX(11676), Value(0.3), Value(3.34), Value(0.62), ({ const Value t146284 = K2_63606; ({ const Value t146285[] = {({ const Value t146286[] = {G.BARN_1284}; call(P15_63610, undefined, t146286, uint32_t(1)); })}; invoke(t146284, NM(555), SITE(88203), t146285, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146282, NM(39), SITE(88204), t146283, uint32_t(7)); }); });
(void)({ const Value t146287 = B14_63608; ({ const Value t146288[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t146287, NM(120), SITE(88205), t146288, uint32_t(5)); }); });
{ double e_63617 = 0.0;
for (; (e_63617 < 2.0); (e_63617 = (e_63617 + 1.0))) {
{ double q2_63618 = 0.0;
for (; (q2_63618 < 3.0); (q2_63618 = (q2_63618 + 1.0))) {
(void)({ const Value t146291 = B14_63608; ({ const Value t146292[] = {Value((8.36 + (q2_63618 * 0.31))), Value((0.06 + (e_63617 * 0.6))), Value(0.25), Value(0.48), ({ const Value t146293[] = {(truthy(e_63617) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_63610, undefined, t146293, uint32_t(1)); }), Value(false)}; invoke(t146291, NM(120), SITE(88206), t146292, uint32_t(6)); }); });
} }
} }
(void)({ const Value t146294 = B14_63608; ({ const Value t146295[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t146294, NM(210), SITE(88207), t146295, uint32_t(1)); }); });
return undefined;
}
// function 42443
Value w9803(const Call& c) { (void)c;   const Value x_63652 = c.fn->held_()[0];  Value y_63655 = c[0]; 
return listed({listed({x_63652, y_63655}), listed({add(x_63652, Value(3.6)), y_63655})});
}
// sag 43145
Value f9871(Value p_64005, Value q2_64006, double u2_64007, double d_64008) { Globals& G = *now_; 
return listed({({ const Value t147336[] = {element(p_64005, 0.0), element(q2_64006, 0.0), Value(u2_64007)}; call(G.mix3_265, undefined, t147336, uint32_t(3)); }), Value((num(({ const Value t147337[] = {element(p_64005, 1.0), element(q2_64006, 1.0), Value(u2_64007)}; call(G.mix3_265, undefined, t147337, uint32_t(3)); })) - (((d_64008 * 4.0) * u2_64007) * (1.0 - u2_64007))))});
}
// function 43182
Value w9877(const Call& c) { (void)c;   const Value z_64032 = c.fn->held_()[0]; const double z2_64034 = num(c.fn->held_()[1]); const Value i_64027 = c.fn->held_()[2]; const double up6_64033 = num(c.fn->held_()[3]); const Value K2_64026 = c.fn->held_()[4]; const double w_64035 = num(c.fn->held_()[5]);  Value e_64041 = c[0]; 
return f9876((num(e_64041) / 12.0), z_64032, z2_64034, i_64027, up6_64033, K2_64026, w_64035);
}
// langlauf 43815
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64300 = c[0]; Value q2_64301 = c[1]; Value T6_64302 = c[2]; 
const Value t148173 = K2_64300; needObject(t148173); Value c2_64303 = get(t148173, NM(186), SITE(89509)); Value css12_64304 = get(t148173, NM(555), SITE(89510)); Value L5_64305 = get(t148173, NM(207), SITE(89511));
{ double j_64306 = 0.0;
for (; ({ double t148177 = j_64306; (t148177 < (2.0 + (num(({ const Value t148175 = T6_64302; ({ const Value t148176[] = {Value(1.0)}; invoke(t148175, NM(61), SITE(89512), t148176, uint32_t(1)); }); })) * 3.0))); }); (j_64306 = (j_64306 + 1.0))) {
{
Value a2_64307 = ({ const Value t148178[] = {K2_64300, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t148179 = T6_64302; ({ const Value t148180[] = {Value(j_64306)}; invoke(t148179, NM(61), SITE(89513), t148180, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t148181 = T6_64302; ({ const Value t148182[] = {Value((j_64306 + 4.0))}; invoke(t148181, NM(61), SITE(89514), t148182, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148178, uint32_t(5)); }); Value X_64308 = ({ Value t148183 = get(q2_64301, NM(103), SITE(89515)); add(t148183, get(a2_64307, NM(7), SITE(89516))); }); const Value t148186 = listOf(({ const Value t148184 = T6_64302; ({ const Value t148185[] = {X_64308}; invoke(t148184, NM(81), SITE(89517), t148185, uint32_t(1)); }); })); Value x_64309 = element(t148186, 0.0); Value y_64310 = element(t148186, 1.0); Value m3_64311 = get(T6_64302, NM(302), SITE(89518));
(void)({ const Value t148187 = K2_64300; ({ const Value t148188[] = {X_64308, get(q2_64301, NM(493), SITE(89519)), ({ Obj* t148189 = object(7); copyInto(t148189, ({ const Value t148190 = K2_64300; ({ const Value t148191[] = {({ Value t148192 = get(q2_64301, NM(495), SITE(89520)); add(t148192, Value(j_64306)); })}; invoke(t148190, NM(631), SITE(89521), t148191, uint32_t(1)); }); })); t148189->put(NM(496), Value((num(get(a2_64307, NM(474), SITE(89522))) * 1.15))); t148189->put(NM(370), get(a2_64307, NM(370), SITE(89523))); t148189->put(NM(84), TX(1070)); t148189->put(NM(297), Value(3.0)); t148189->put(NM(469), ({ Value t148194 = G.HATS_1355; element(t148194, Jmod(double(i32(num(({ Value t148193 = get(q2_64301, NM(495), SITE(89524)); add(t148193, Value(j_64306)); }))) & i32(7.0)), 5.0)); })); t148189->put(NM(510), get(({ const Value t148195 = K2_64300; ({ const Value t148196[] = {({ Value t148197 = get(q2_64301, NM(495), SITE(89525)); add(t148197, Value(j_64306)); })}; invoke(t148195, NM(631), SITE(89526), t148196, uint32_t(1)); }); }), NM(460), SITE(89527))); Value{t148189}; })}; invoke(t148187, NM(505), SITE(89528), t148188, uint32_t(3)); }); });
(void)({ const Value t148203 = ({ const Value t148198[] = {({ const Value t148199 = K2_64300; ({ const Value t148200[] = {({ const Value t148201 = L5_64305; ({ const Value t148202[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t148201, NM(193), SITE(89529), t148202, uint32_t(1)); }); }), get(L5_64305, NM(49), SITE(89530)), Value(0.2)}; invoke(t148199, NM(556), SITE(89531), t148200, uint32_t(3)); }); })}; call(css12_64304, undefined, t148198, uint32_t(1)); }); set(c2_64303, NM(289), t148203, SITE(89532)); t148203; });
(void)({ const double t148204 = Jmax(1.0, (0.06 * num(m3_64311))); set(c2_64303, NM(290), Value(t148204), SITE(89533)); t148204; });
(void)({ const Value t148205 = c2_64303; invoke(t148205, NM(119), SITE(89534), nullptr, uint32_t(0)); });
(void)({ const Value t148206 = c2_64303; ({ const Value t148207[] = {Value((num(x_64309) - (0.9 * num(m3_64311)))), add(y_64310, Value(0.5))}; invoke(t148206, NM(326), SITE(89535), t148207, uint32_t(2)); }); });
(void)({ const Value t148208 = c2_64303; ({ const Value t148209[] = {add(x_64309, Value((0.9 * num(m3_64311)))), add(y_64310, Value(0.5))}; invoke(t148208, NM(276), SITE(89536), t148209, uint32_t(2)); }); });
(void)({ const Value t148210 = c2_64303; invoke(t148210, NM(291), SITE(89537), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// interchange 45612
Value w10013(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65174 = c[0]; Value i_65175 = c[1]; Value T6_65176 = c[2]; 
Value P15_65177 = f477(K2_65174, T6_65176, undefined); double D11_65178 = 8.4; double W9_65179 = 230.0;
if (truthy(get(get(K2_65174, NM(268), SITE(91368)), NM(1455), SITE(91369)))) {
(void)({ const Value t150996 = P15_65177; ({ const Value t150997[] = {listed({listed({Value(((-W9_65179) - 136.0)), Value((-0.9))}), listed({Value((W9_65179 + 136.0)), Value((-0.9))}), listed({Value((W9_65179 + 136.0)), Value((-50.0))}), listed({Value(((-W9_65179) - 136.0)), Value((-50.0))})}), get(T6_65176, NM(1405), SITE(91370)), Value(false)}; invoke(t150996, NM(562), SITE(91371), t150997, uint32_t(3)); }); });
}
(void)({ const Value t150998 = P15_65177; ({ const Value t150999[] = {listed({listed({Value(((-W9_65179) - 130.0)), Value((-1.0))}), listed({Value((-W9_65179)), Value((D11_65178 - 1.6))}), listed({Value(W9_65179), Value((D11_65178 - 1.6))}), listed({Value((W9_65179 + 130.0)), Value((-1.0))})}), get(T6_65176, NM(1405), SITE(91372)), Value(false)}; invoke(t150998, NM(562), SITE(91373), t150999, uint32_t(3)); }); });
(void)({ const Value t151000 = P15_65177; ({ const Value t151001[] = {listed({listed({Value(((-W9_65179) - 130.0)), Value((-0.6))}), listed({Value((-W9_65179)), Value(D11_65178)}), listed({Value(W9_65179), Value(D11_65178)}), listed({Value((W9_65179 + 130.0)), Value((-0.6))}), listed({Value((W9_65179 + 130.0)), Value((-2.0))}), listed({Value(W9_65179), Value((D11_65178 - 1.7))}), listed({Value((-W9_65179)), Value((D11_65178 - 1.7))}), listed({Value(((-W9_65179) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t151000, NM(562), SITE(91374), t151001, uint32_t(2)); }); });
(void)({ const Value t151002 = P15_65177; ({ const Value t151003[] = {listed({listed({Value((-60.0)), Value((D11_65178 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D11_65178 - 1.6))})}), ({ const Value t151004 = K2_65174; ({ const Value t151005[] = {({ const Value t151006 = K2_65174; ({ const Value t151007[] = {({ const Value t151008 = K2_65174; ({ const Value t151009[] = {get(i_65175, NM(493), SITE(91375))}; invoke(t151008, NM(372), SITE(91376), t151009, uint32_t(1)); }); }), get(get(K2_65174, NM(207), SITE(91377)), NM(104), SITE(91378)), Value(0.45)}; invoke(t151006, NM(556), SITE(91379), t151007, uint32_t(3)); }); })}; invoke(t151004, NM(555), SITE(91380), t151005, uint32_t(1)); }); }), Value(false)}; invoke(t151002, NM(562), SITE(91381), t151003, uint32_t(3)); }); });
for (Walk t151010(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t151010.next();) { Value a2_65181 = t151010.now();
(void)({ const Value t151011 = P15_65177; ({ const Value t151012[] = {Value((num(a2_65181) - 1.0)), Value((-3.0)), Value(2.0), Value((D11_65178 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t151011, NM(476), SITE(91382), t151012, uint32_t(5)); }); });
}
(void)({ const Value t151013 = P15_65177; ({ const Value t151014[] = {listed({listed({listed({Value((-W9_65179)), Value((D11_65178 + 1.0))}), listed({Value(W9_65179), Value((D11_65178 + 1.0))})})}), get(P15_65177, NM(190), SITE(91383)), Value(0.8)}; invoke(t151013, NM(210), SITE(91384), t151014, uint32_t(3)); }); });

{ double e_65183 = 0.0;
for (; (e_65183 < 13.0); (e_65183 = (e_65183 + 1.0))) {
{
double d_65184 = (truthy(double(i32(e_65183) & i32(1.0))) ? 1.0 : (-1.0)); Value x_65185 = ({ const Value t151016[] = {K2_65174, Value(1300.0), Value(({ double t151018 = ((Jmod(e_65183, 4.0) == 1.0) ? 23.0 : 31.0); (t151018 + (2.0 * num(({ const Value t151017[] = {get(i_65175, NM(492), SITE(91385)), Value(e_65183)}; call(G.hash_268, undefined, t151017, uint32_t(2)); })))); })), ({ const Value t151019[] = {get(i_65175, NM(492), SITE(91386)), Value((e_65183 + 9.0))}; call(G.hash_268, undefined, t151019, uint32_t(2)); }), Value(d_65184)}; call(G.run3_1163, undefined, t151016, uint32_t(5)); });
if ((std::fabs(num(x_65185)) > (W9_65179 + 120.0))) {
continue;
}
bool lorry_65186 = (Jmod(e_65183, 4.0) == 1.0); double b_65187 = f10014(x_65185, D11_65178, W9_65179);
if (lorry_65186) {
{
(void)({ const Value t151020 = P15_65177; ({ const Value t151021[] = {Value((num(x_65185) - 6.0)), Value((b_65187 + 1.0)), Value(12.0), Value(2.9), ({ Value t151022 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t151022, Jmod(double(i32(e_65183) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t151020, NM(476), SITE(91387), t151021, uint32_t(5)); }); });
(void)({ const Value t151023 = P15_65177; ({ const Value t151024[] = {((d_65184 > 0.0) ? add(x_65185, Value(6.4)) : Value((num(x_65185) - 8.6))), Value((b_65187 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t151023, NM(476), SITE(91388), t151024, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t151025 = P15_65177; ({ const Value t151026[] = {listed({listed({Value((num(x_65185) - 2.2)), Value((b_65187 + 0.3))}), listed({Value((num(x_65185) - 2.1)), Value((b_65187 + 0.9))}), listed({Value((num(x_65185) - 1.2)), Value((b_65187 + 1.45))}), listed({add(x_65185, Value(0.8)), Value((b_65187 + 1.45))}), listed({add(x_65185, Value(1.6)), Value((b_65187 + 0.95))}), listed({add(x_65185, Value(2.2)), Value((b_65187 + 0.8))}), listed({add(x_65185, Value(2.2)), Value((b_65187 + 0.3))})}), ({ Value t151027 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t151027, Jmod(e_65183, 4.0)); }), Value(less(get(T6_65176, NM(302), SITE(91389)), Value(1.4), 1))}; invoke(t151025, NM(562), SITE(91390), t151026, uint32_t(3)); }); });
}
}
(void)({ const Value t151028 = P15_65177; ({ const Value t151029[] = {add(x_65185, Value((d_65184 * (lorry_65186 ? 8.4 : 2.2)))), Value((b_65187 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t151028, NM(133), SITE(91391), t151029, uint32_t(6)); }); });
(void)({ const Value t151030 = P15_65177; ({ const Value t151031[] = {Value((num(x_65185) - (d_65184 * (lorry_65186 ? 6.0 : 2.2)))), Value((b_65187 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t151030, NM(133), SITE(91392), t151031, uint32_t(6)); }); });
}
} }
(void)({ const Value t151032 = P15_65177; ({ const Value t151033[] = {Value((-128.0)), Value(D11_65178), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t151032, NM(476), SITE(91393), t151033, uint32_t(5)); }); });
(void)({ const Value t151034 = P15_65177; ({ const Value t151035[] = {Value((-128.0)), Value((D11_65178 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t151034, NM(476), SITE(91394), t151035, uint32_t(5)); }); });
if (less(get(T6_65176, NM(302), SITE(91395)), Value(1.0), 1)) {
(void)({ const Value t151036 = P15_65177; ({ const Value t151037[] = {listed({listed({listed({Value((-126.0)), Value((D11_65178 + 6.6))}), listed({Value((-119.0)), Value((D11_65178 + 6.6))})}), listed({listed({Value((-126.0)), Value((D11_65178 + 5.4))}), listed({Value((-121.0)), Value((D11_65178 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t151036, NM(210), SITE(91396), t151037, uint32_t(3)); }); });
}
return undefined;
}
// function 46745
Value w10114(const Call& c) { (void)c;     Value R6_65773 = c[0]; 
return Value((truthy(get(R6_65773, NM(648), SITE(92260))) ? 1.0 : 0.0));
}
// function 47608
Value w10183(const Call& c) { (void)c;     Value e_66069 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_66069) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_66069)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_66069) * 0.45))), Value(9.5)})});
}
// function 47974
Value w10212(const Call& c) { (void)c;     Value h4_66281 = c[0]; 
return ({ const Value t153790[] = {h4_66281, Value(16.0)}; call(global(NM(414), SITE(93125)), undefined, t153790, uint32_t(2)); });
}
// manned 49822
Value w10303(const Call& c) { Globals& G = *now_; (void)c;     Value k_66556 = c[0]; 
return ({ const Value t154182 = ({ const Value t154181 = ({ const Value t154180 = ({ const Value t154178 = G.OPEN3_1568; ({ const Value t154179[] = {k_66556}; invoke(t154178, NM(84), SITE(93289), t154179, uint32_t(1)); }); }); truthy(t154180) ? t154180 : Value(isIn(k_66556, G.RIDER_1570)); }); truthy(t154181) ? t154181 : Value(equal(k_66556, TX(11800))); }); truthy(t154182) ? t154182 : Value(equal(k_66556, TX(2384))); });
}
// posed 49846
Value w10304(const Call& c) { Globals& G = *now_; (void)c;     Value k_66557 = c[0]; Value t154183 = c[1]; if (t154183.undef()) t154183 = Value(0.0); Value turn8_66558 = t154183; 
Value R6_66559 = element(G.RIDER_1570, k_66557); double n3_66560 = (truthy(get(R6_66559, NM(803), SITE(93290))) ? ({ double t154187 = ({ double t154186 = ({ double t154185 = Jround(({ double t154184 = (num(turn8_66558) / G.TAU13_1534); (t154184 * G.STEPS2_1572); })); Jmod(t154185, G.STEPS2_1572); }); (t154186 + G.STEPS2_1572); }); Jmod(t154187, G.STEPS2_1572); }) : 0.0);
return ({ const Value t154189 = G.RODE_1571; const Value t154190 = add(k_66557, Value(n3_66560)); Value t154188 = element(t154189, t154190); if (t154188.none()) { t154188 = ({ const Value t154191 = Value(function(w10305, "", 0, {Value(n3_66560), R6_66559}, 2)); call(t154191, undefined, nullptr, uint32_t(0)); }); put(t154189, t154190, t154188); } t154188; });
}
// see 50763
Value w10359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66726 = c[0]; Value lane3_66727 = c[1]; 
Value T6_66728 = get(self, NM(790), SITE(93619)); Value q2_66729 = ({ Obj* t154628 = object(2); copyInto(t154628, G.DARK7_1622); copyInto(t154628, get(get(self, NM(1253), SITE(93620)), NM(65), SITE(93621))); Value{t154628}; }); bool day17_66730 = !truthy(get(T6_66728, NM(393), SITE(93622))); Value used_66731 = (truthy(lane3_66727) ? Value(1.0) : ({ const Value t154629[] = {Value(std::exp(((30.0 - num(get(T6_66728, NM(2024), SITE(93623)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t154629, uint32_t(3)); })); double p_66732 = (num((less(get(o_66726, NM(370), SITE(93625)), Value(0.0), 1) ? Value(0.95) : get(q2_66729, NM(2954), SITE(93624)))) * num(used_66731));
(void)({ const double t154630 = 0.0; set(o_66726, NM(2953), Value(t154630), SITE(93626)); t154630; });
if (less(({ const Value t154631 = self; invoke(t154631, NM(1383), SITE(93627), nullptr, uint32_t(0)); }), Value(p_66732), 1)) {
return undefined;
}
Value r4_66733 = ({ const Value t154632 = self; invoke(t154632, NM(1383), SITE(93628), nullptr, uint32_t(0)); });
bool f3_66734 = less(r4_66733, (day17_66730 ? Value(0.4) : get(q2_66729, NM(399), SITE(93629))), 0);
if (truthy(({ const bool t154638 = (less(r4_66733, Value((1.0 - num((day17_66730 ? Value(0.8) : get(q2_66729, NM(2943), SITE(93630)))))), 1) && ({ Value t154633 = get(T6_66728, NM(502), SITE(93631)); less(t154633, get(self, NM(761), SITE(93632)), 1); })); !t154638 ? Value(t154638) : ({ const Value t154634 = self; ({ const Value t154635[] = {o_66726, ({ const Value t154636[] = {get(q2_66729, NM(2075), SITE(93633)), ({ const Value t154637 = self; invoke(t154637, NM(1383), SITE(93634), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154636, uint32_t(2)); }), (day17_66730 ? TX(11816) : TX(281))}; invoke(t154634, NM(2943), SITE(93635), t154635, uint32_t(3)); }); }); }))) {
{
(void)({ const double t154639 = 1.0; set(o_66726, NM(2953), Value(t154639), SITE(93636)); t154639; });
(void)({ const Value t154642 = ({ Value t154641 = add(get(T6_66728, NM(502), SITE(93637)), Value(0.6)); add(t154641, Value((1.6 * num(({ const Value t154640 = self; invoke(t154640, NM(1383), SITE(93638), nullptr, uint32_t(0)); }))))); }); set(self, NM(761), t154642, SITE(93639)); t154642; });
}
} else {
(void)(f3_66734 = true);
}
if (f3_66734) {
(void)({ const double t154644 = (0.9 + (0.6 * num(({ const Value t154643 = self; invoke(t154643, NM(1383), SITE(93640), nullptr, uint32_t(0)); })))); set(o_66726, NM(66), Value(t154644), SITE(93641)); t154644; });
}
return undefined;
}
// hunt 51429
Value w10402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66894 = c[0]; Value v_66895 = c[1]; Value here3_66896 = c[2]; Value st6_66897 = c[3]; 
Value T6_66898 = get(self, NM(790), SITE(94105)); Value Q6_66899 = get(T6_66898, NM(790), SITE(94106)); Value P15_66900 = get(Q6_66899, NM(2961), SITE(94107)); Value S44_66901 = get(Q6_66899, NM(2980), SITE(94108)); Value e_66902 = ({ const Value t155077 = self; ({ const Value t155078[] = {S44_66901}; invoke(t155077, NM(1137), SITE(94109), t155078, uint32_t(1)); }); }); Value k0_66903 = element(e_66902, 0.0);
if ((equal(k0_66903, Value(12.0)) || equal(k0_66903, Value(1.0)))) {
return Value(false);
}
double top3_66904 = ((({ Value t155079 = get(P15_66900, NM(13), SITE(94110)); Jmin(num(t155079), num(element(element(G.CAN_1626, k0_66903), 1.0))); }) / 3.6) * 0.97); double lim9_66905 = (num(get(here3_66896, NM(733), SITE(94111))) / 3.6); Value moto2_66906 = get(T6_66898, NM(346), SITE(94112)); bool ours3_66907 = (({ Value t155081 = ({ const Value t155080 = self; invoke(t155080, NM(1383), SITE(94113), nullptr, uint32_t(0)); }); less(t155081, get(get(Q6_66899, NM(2971), SITE(94114)), NM(760), SITE(94115)), 1); }) && less(add(v_66895, Value(15.0)), Value(top3_66904), 0)); double base11_66908 = (truthy(moto2_66906) ? ({ double t155085 = ({ const double t155082 = lim9_66905; truthy(t155082) ? t155082 : 47.0; }); (t155085 * num(({ const Value t155083 = self; ({ const Value t155084[] = {Value(1.42), Value(1.62)}; invoke(t155083, NM(664), SITE(94116), t155084, uint32_t(2)); }); }))); }) : ({ Value t155090 = ({ const Value t155086 = T6_66898; ({ const Value t155087[] = {here3_66896}; invoke(t155086, NM(746), SITE(94117), t155087, uint32_t(1)); }); }); (num(t155090) * num(({ const Value t155088 = self; ({ const Value t155089[] = {Value(1.45), Value(1.6)}; invoke(t155088, NM(664), SITE(94118), t155089, uint32_t(2)); }); }))); })); Value V5_66909 = ({ const Value t155091[] = {Value((ours3_66907 ? Jmax(base11_66908, num(add(v_66895, ({ const Value t155092 = self; ({ const Value t155093[] = {Value(14.0), Value(20.0)}; invoke(t155092, NM(664), SITE(94119), t155093, uint32_t(2)); }); })))) : base11_66908)), Value(30.0), Value(top3_66904)}; call(G.clamp4_264, undefined, t155091, uint32_t(3)); }); double dir_66910 = (ours3_66907 ? 1.0 : (-1.0));
Value D11_66911 = (ours3_66907 ? ({ const Value t155094[] = {Value(((num(V5_66909) - num(v_66895)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_264, undefined, t155094, uint32_t(3)); }) : ({ const Value t155095[] = {Value((num(add(V5_66909, v_66895)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_264, undefined, t155095, uint32_t(3)); })); Value at19_66912 = (ours3_66907 ? Value((num(s2_66894) - num(D11_66911))) : add(s2_66894, D11_66911)); double n3_66913 = (({ Value t155098 = ({ const Value t155096 = self; invoke(t155096, NM(1383), SITE(94120), nullptr, uint32_t(0)); }); less(t155098, ({ const Value t155097 = get(P15_66900, NM(760), SITE(94121)); !t155097.none() ? t155097 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_66914 = listed({Value(0.0), ({ const Value t155099 = self; ({ const Value t155100[] = {Value(30.0), Value(42.0)}; invoke(t155099, NM(664), SITE(94122), t155100, uint32_t(2)); }); })});
(void)({ const Value t155101 = gaps_66914; ({ const Value t155102[] = {({ Value t155105 = element(gaps_66914, 1.0); add(t155105, ({ const Value t155103 = self; ({ const Value t155104[] = {Value(24.0), Value(34.0)}; invoke(t155103, NM(664), SITE(94123), t155104, uint32_t(2)); }); })); })}; invoke(t155101, NM(2), SITE(94124), t155102, uint32_t(1)); }); });
{ double i_66919 = (num(lengthOf(get(T6_66898, NM(117), SITE(94125)), SITE(94126))) - 1.0);
for (; (i_66919 >= 0.0); (i_66919 = (i_66919 - 1.0))) {
{
Value o_66920 = ({ Value t155107 = get(T6_66898, NM(117), SITE(94127)); element(t155107, i_66919); }); double x_66921 = (num(get(o_66920, NM(103), SITE(94128))) - num(s2_66894));
if ((!truthy(get(o_66920, NM(845), SITE(94129))) && (((equal(get(o_66920, NM(370), SITE(94130)), Value(dir_66910)) && (std::fabs(x_66921) > 130.0)) && ((std::fabs((num(get(o_66920, NM(103), SITE(94131))) - num(at19_66912))) < 190.0) || (!ours3_66907 && !truthy(moto2_66906)))) || (((!truthy(moto2_66906) && ours3_66907) && less(get(o_66920, NM(370), SITE(94132)), Value(0.0), 0)) && (x_66921 > 200.0))))) {
(void)({ const Value t155108 = get(T6_66898, NM(117), SITE(94133)); ({ const Value t155109[] = {Value(i_66919), Value(1.0)}; invoke(t155108, NM(526), SITE(94134), t155109, uint32_t(2)); }); });
}
}
} }
Value L5_66915 = Value(array());
Value a2_66917 = f10403(k0_66903, at19_66912, Value(function(w10405, "", 1, {k0_66903, e_66902, S44_66901, self}, 2)), T6_66898, dir_66910, moto2_66906, st6_66897, L5_66915, V5_66909);
bool ok2_66918 = !!truthy(a2_66917);
{ double i_66928 = 1.0;
for (; (ok2_66918 && (i_66928 <= n3_66913)); (i_66928 = (i_66928 + 1.0))) {
(void)(ok2_66918 = !!truthy(({ Value t155112 = element(({ Value t155111 = get(P15_66900, NM(1508), SITE(94135)); element(t155111, (i_66928 - 1.0)); }), 0.0); double t155113 = (num(at19_66912) - (dir_66910 * num(element(gaps_66914, i_66928)))); f10403(t155112, Value(t155113), Value(function(w10406, "", 1, {P15_66900, self}, 2)), T6_66898, dir_66910, moto2_66906, st6_66897, L5_66915, V5_66909); })));
} }
if (!ok2_66918) {
{
for (Walk t155114(L5_66915); t155114.next();) { Value o_66930 = t155114.now();
(void)({ const Value t155115 = get(T6_66898, NM(117), SITE(94136)); ({ const Value t155116[] = {({ const Value t155117 = get(T6_66898, NM(117), SITE(94137)); ({ const Value t155118[] = {o_66930}; invoke(t155117, NM(229), SITE(94138), t155118, uint32_t(1)); }); }), Value(1.0)}; invoke(t155115, NM(526), SITE(94139), t155116, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t155119 = made(SHAPE(1622), {L5_66915, Value(dir_66910), V5_66909, Value(top3_66904), Value(0.0), Value(0.0)}); set(self, NM(2971), t155119, SITE(94140)); t155119; });
({ const Value t155120 = get(self, NM(1972), SITE(94141)); const Value t155122 = get(t155120, NM(2971), SITE(94142)); const double t155123 = (num(t155122) + 1.0); set(t155120, NM(2971), Value(t155123), SITE(94143)); t155123; });
return Value(true);
}
// word 52261
Value w10485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67295 = get(self, NM(790), SITE(95236));
return (((({ Value t156126 = get(T6_67295, NM(502), SITE(95237)); (num(t156126) - num(get(self, NM(1499), SITE(95238)))); }) < 1.6) && ({ Value t156127 = get(T6_67295, NM(502), SITE(95239)); less(t156127, get(self, NM(1499), SITE(95240)), 3); })) ? listed({TX(11830), TX(5301)}) : null);
}
// constructor 52663
Value w10532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67577 = c[0]; 
(void)({ const Value t156707 = T6_67577; set(self, NM(790), t156707, SITE(95776)); t156707; });
(void)({ const bool t156708 = false; set(self, NM(220), Value(t156708), SITE(95777)); t156708; });
(void)({ const double t156709 = 0.0; set(self, NM(117), Value(t156709), SITE(95778)); t156709; });
(void)({ const Value t156710 = null; set(self, NM(152), t156710, SITE(95779)); t156710; });
(void)({ const double t156711 = 1.0; set(self, NM(126), Value(t156711), SITE(95780)); t156711; });
(void)({ const Value t156712 = null; set(self, NM(806), t156712, SITE(95781)); t156712; });
(void)({ const Value t156713 = made(SHAPE(1648), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t156713, SITE(95782)); t156713; });
(void)({ const Value t156714 = null; set(self, NM(359), t156714, SITE(95783)); t156714; });
(void)({ const double t156715 = 0.0; set(self, NM(2437), Value(t156715), SITE(95784)); t156715; });
(void)({ const Value t156716 = null; set(self, NM(1286), t156716, SITE(95785)); t156716; });
(void)({ const Value t156718 = ({ const Value t156717[] = {T6_67577}; construct(G.Strips_1708, t156717, uint32_t(1)); }); set(self, NM(846), t156718, SITE(95786)); t156718; });
(void)({ Value t156720 = get(self, NM(846), SITE(95787)); ({ const Value t156719 = Value(function(w10533, "", 1, {self}, 2)); set(t156720, NM(2666), t156719, SITE(95788)); t156719; }); });
(void)({ const Value t156722 = ({ const Value t156721[] = {Value((G.SEE_1710 + 1.0))}; construct(global(NM(205), SITE(95789)), t156721, uint32_t(1)); }); set(self, NM(1556), t156722, SITE(95790)); t156722; });
(void)({ const Value t156723 = construct(global(NM(679), SITE(95791)), nullptr, uint32_t(0)); set(self, NM(1847), t156723, SITE(95792)); t156723; });
(void)({ const Value t156724 = null; set(self, NM(146), t156724, SITE(95793)); t156724; });
(void)({ const bool t156725 = false; set(self, NM(656), Value(t156725), SITE(95794)); t156725; });
(void)({ const double t156726 = 0.0; set(self, NM(2993), Value(t156726), SITE(95795)); t156726; });
(void)({ const Value t156727 = null; set(self, NM(2089), t156727, SITE(95796)); t156727; });
return self;
}
// pick 54258
Value w10649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68282 = c[0]; 
Value e_68283 = ({ const Value t158877 = self; ({ const Value t158878[] = {p_68282}; invoke(t158877, NM(3070), SITE(98057), t158878, uint32_t(1)); }); });
if (truthy(({ const bool t158879 = equal(element(e_68283, 0.0), TX(757)); !t158879 ? Value(t158879) : get(get(self, NM(790), SITE(98058)), NM(830), SITE(98059)); }))) {
(void)(e_68283 = ({ Arr* t158880 = array(2); t158880->push(element(({ const Value t158881[] = {({ const Value t158882 = get(get(get(self, NM(790), SITE(98060)), NM(830), SITE(98061)), NM(1508), SITE(98062)); ({ const Value t158883[] = {Value(function(w10650, "", 1, {self}, 2))}; invoke(t158882, NM(70), SITE(98063), t158883, uint32_t(1)); }); }), ({ const Value t158884 = self; invoke(t158884, NM(1383), SITE(98064), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t158881, uint32_t(2)); }), 0.0)); spread(t158880, ({ const Value t158885 = e_68283; ({ const Value t158886[] = {Value(1.0)}; invoke(t158885, NM(74), SITE(98065), t158886, uint32_t(1)); }); })); Value{t158880}; }));
}
return (truthy(({ const bool t158893 = equal(Value(kindOf(element(e_68283, 0.0))), TX(1960)); t158893 ? Value(t158893) : ({ const Value t158892[] = {element(e_68283, 0.0)}; call(G.isCar_1596, undefined, t158892, uint32_t(1)); }); })) ? e_68283 : ({ Arr* t158887 = array(2); t158887->push(({ const Value t158889 = ({ Value t158888 = G.STAND_1632; element(t158888, element(e_68283, 0.0)); }); truthy(t158889) ? t158889 : TX(139); })); spread(t158887, ({ const Value t158890 = e_68283; ({ const Value t158891[] = {Value(1.0)}; invoke(t158890, NM(74), SITE(98066), t158891, uint32_t(1)); }); })); Value{t158887}; }));
}
// forget 54702
Value w10694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_68514 = get(self, NM(1512), SITE(98876)); double x_68515 = Jmax(0.0, Jround(num(get(self, NM(143), SITE(98877))))); Value n3_68516 = ({ const Value t159606 = ({ Value t159604; t159604 = ({ const Value t159605 = get(H7_68514, NM(806), SITE(98878)); if (t159605.none()) goto L159603; get(t159605, NM(126), SITE(98879)); }); L159603: t159604; }); !t159606.none() ? t159606 : get(H7_68514, NM(126), SITE(98880)); });
(void)({ const Value t159607 = null; set(self, NM(1634), t159607, SITE(98881)); t159607; });
(void)({ const Value t159609 = (less(get(self, NM(143), SITE(98883)), Value((-0.35)), 0) ? ({ const Value t159608 = get(self, NM(1930), SITE(98882)); truthy(t159608) ? t159608 : Value(1.0); }) : Value(0.0)); set(self, NM(1930), t159609, SITE(98884)); t159609; });
if (!truthy(get(H7_68514, NM(220), SITE(98885)))) {
{
(void)({ const bool t159610 = ((x_68515 > 0.0) && less(get(self, NM(1509), SITE(98886)), Value(1.0), 1)); set(self, NM(12), Value(t159610), SITE(98887)); t159610; });
(void)({ const double t159611 = 0.0; set(self, NM(1127), Value(t159611), SITE(98888)); t159611; });
}
} else {
if ((!(!equal(get(H7_68514, NM(146), SITE(98889)), null) && equal(get(H7_68514, NM(152), SITE(98890)), null)) && !truthy(get(H7_68514, NM(656), SITE(98891))))) {
{
if (truthy(({ const Value t159616 = ({ const Value t159614 = get(H7_68514, NM(3009), SITE(98892)); !truthy(t159614) ? t159614 : Value(({ Value t159613 = get(self, NM(143), SITE(98893)); less(t159613, Value(({ Value t159612 = get(H7_68514, NM(776), SITE(98894)); (num(t159612) - (num(get(H7_68514, NM(62), SITE(98895))) * 0.6)); })), 1); })); }); truthy(t159616) ? t159616 : ({ const Value t159615 = H7_68514; invoke(t159615, NM(3084), SITE(98896), nullptr, uint32_t(0)); }); }))) {
return undefined;
}
(void)({ const bool t159617 = false; set(H7_68514, NM(3009), Value(t159617), SITE(98897)); t159617; });
if ((x_68515 > (num(n3_68516) - 0.5))) {
(void)({ const double t159618 = Jround((x_68515 - num(n3_68516))); set(H7_68514, NM(152), Value(t159618), SITE(98898)); t159618; });
} else {
{
(void)({ const Value t159619 = null; set(H7_68514, NM(152), t159619, SITE(98899)); t159619; });
(void)({ const double t159620 = Jmax(0.0, Jmin(x_68515, (std::floor(num(add(n3_68516, Value(0.02)))) - 1.0))); set(H7_68514, NM(117), Value(t159620), SITE(98900)); t159620; });
}
}
}
}
}
return undefined;
}
// function 55415
Value w10717(const Call& c) { (void)c;   const Value o_68745 = c.fn->held_()[0]; const Value s2_68747 = c.fn->held_()[1]; const Value me_68758 = c.fn->held_()[2];  Value x_68778 = c[0]; 
return Value(((((!equal(x_68778, o_68745) && less(get(x_68778, NM(370), SITE(100350)), Value(0.0), 1)) && !truthy(get(x_68778, NM(780), SITE(100351)))) && ({ Value t160701 = get(x_68778, NM(103), SITE(100352)); less(t160701, get(o_68745, NM(103), SITE(100353)), 1); })) && ({ double t160703 = ({ Value t160702 = get(x_68778, NM(103), SITE(100354)); (num(t160702) - (num(get(x_68778, NM(85), SITE(100355))) / 2.0)); }); less(Value(t160703), add(s2_68747, me_68758), 0); })));
}
// end 56080
Value w10758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68909 = c[0]; 
return Value(({ Value t160990 = ({ const Value t160984[] = {Value(({ double t160989 = ({ Value t160988 = ({ Value t160987 = add(i_68909, Value(0.15)); add(t160987, Value((0.7 * num(({ const Value t160985 = self; ({ const Value t160986[] = {Value(0.0), i_68909}; invoke(t160985, NM(140), SITE(100640), t160986, uint32_t(2)); }); }))))); }); (num(t160988) * G.G7_1819); }); (t160989 / G.STEP3_1814); }))}; call(G.round7_1821, undefined, t160984, uint32_t(1)); }); (num(t160990) * G.STEP3_1814); }));
}
// toss 56707
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value t_69551 = c[0]; 
Value u_69552 = ({ const Value t162151[] = {t_69551, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1853, undefined, t162151, uint32_t(4)); });
return made(SHAPE(714), {({ const Value t162152[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_69552}; call(G.mid2_1854, undefined, t162152, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_69552))))});
}
// kind 57784
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value b_69651 = c[0]; Value h4_69652 = c[1]; Value o_69653 = c[2]; 
return ({ Obj* t162341 = object(5); t162341->put(NM(6), element(G.BODY2_1885, b_69651)); copyInto(t162341, ({ Value t162342 = G.LEGS3_1886; element(t162342, (truthy(get(element(G.HEAD2_1887, h4_69652), NM(995), SITE(101085))) ? TX(11855) : TX(11856))); })); copyInto(t162341, element(G.HEAD2_1887, h4_69652)); t162341->put(NM(681), Value(0.24)); copyInto(t162341, o_69653); Value{t162341}; });
}
// reach_ 57860
Value w11000(const Call& c) { (void)c;     Value q2_69669 = c[0]; Value run9_69670 = c[1]; Value duty_69671 = c[2]; 
return Value(({ double t162369 = ({ Value t162368 = get(q2_69669, NM(681), SITE(101097)); (num(t162368) * (truthy(run9_69670) ? 1.4 : 1.25)); }); (t162369 * num(add(duty_69671, Value(0.36)))); }));
}
// furry 59592
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value l_69757 = c[0]; Value i_69758 = c[1]; Value j_69759 = c[2]; Value len3_69760 = c[3]; Value gap3_69761 = c[4]; 
Value s2_69762 = Value(array());
{ double n3_69763 = 0.0;
for (; ({ double t162475 = n3_69763; less(Value(t162475), lengthOf(l_69757, SITE(101138)), 0); }); (n3_69763 = (n3_69763 + 1.0))) {
{
Value a2_69764 = element(l_69757, n3_69763); Value b_69765 = element(l_69757, ({ double t162476 = (n3_69763 + 1.0); Jmod(t162476, num(lengthOf(l_69757, SITE(101139)))); }));
if ((less(Value(n3_69763), i_69758, 0) || less(Value(n3_69763), j_69759, 3))) {
{
(void)({ const Value t162477 = s2_69762; ({ const Value t162478[] = {glue({TX(473), element(a2_69764, 0.0), TX(67), element(a2_69764, 1.0)})}; invoke(t162477, NM(2), SITE(101140), t162478, uint32_t(1)); }); });
continue;
}
}
double d_69766 = ({ double t162481 = ({ Value t162479 = element(b_69765, 0.0); (num(t162479) - num(element(a2_69764, 0.0))); }); Jhypot(t162481, ({ Value t162480 = element(b_69765, 1.0); (num(t162480) - num(element(a2_69764, 1.0))); })); }); Value k_69767 = ({ const Value t162482[] = {Value(1.0), Value(Jround((d_69766 / num(gap3_69761))))}; call(G.max5_1918, undefined, t162482, uint32_t(2)); }); double u_69768 = (({ Value t162483 = element(b_69765, 0.0); (num(t162483) - num(element(a2_69764, 0.0))); }) / d_69766); double v_69769 = (({ Value t162484 = element(b_69765, 1.0); (num(t162484) - num(element(a2_69764, 1.0))); }) / d_69766);
{ double e_69770 = 0.0;
for (; less(Value(e_69770), k_69767, 0); (e_69770 = (e_69770 + 1.0))) {
{
Value x_69771 = ({ const Value t162486[] = {element(a2_69764, 0.0), element(b_69765, 0.0), Value((e_69770 / num(k_69767)))}; call(G.mix3_265, undefined, t162486, uint32_t(3)); }); Value y_69772 = ({ const Value t162487[] = {element(a2_69764, 1.0), element(b_69765, 1.0), Value((e_69770 / num(k_69767)))}; call(G.mix3_265, undefined, t162487, uint32_t(3)); }); double h4_69773 = (num(len3_69760) * (0.7 + (0.6 * num(({ const Value t162488[] = {Value(n3_69763), Value(e_69770), Value(5.0)}; call(G.hash_268, undefined, t162488, uint32_t(3)); }))))); double r4_69774 = (d_69766 / num(k_69767));
(void)({ const Value t162489 = s2_69762; ({ const Value t162490[] = {glue({TX(473), ({ const Value t162491 = x_69771; ({ const Value t162492[] = {Value(4.0)}; invoke(t162491, NM(437), SITE(101141), t162492, uint32_t(1)); }); }), TX(67), ({ const Value t162493 = y_69772; ({ const Value t162494[] = {Value(4.0)}; invoke(t162493, NM(437), SITE(101142), t162494, uint32_t(1)); }); }), TX(393), ({ const Value t162495 = Value((num(add(x_69771, Value(((u_69768 * r4_69774) * 0.5)))) - ((v_69769 * h4_69773) * 0.6))); ({ const Value t162496[] = {Value(4.0)}; invoke(t162495, NM(437), SITE(101143), t162496, uint32_t(1)); }); }), TX(67), ({ const Value t162497 = add(add(y_69772, Value(((v_69769 * r4_69774) * 0.5))), Value(((u_69768 * h4_69773) * 0.6))); ({ const Value t162498[] = {Value(4.0)}; invoke(t162497, NM(437), SITE(101144), t162498, uint32_t(1)); }); }), TX(67), ({ const Value t162499 = Value((num(add(x_69771, Value(((u_69768 * r4_69774) * 1.15)))) - (v_69769 * h4_69773))); ({ const Value t162500[] = {Value(4.0)}; invoke(t162499, NM(437), SITE(101145), t162500, uint32_t(1)); }); }), TX(67), ({ const Value t162501 = add(add(y_69772, Value(((v_69769 * r4_69774) * 1.15))), Value((u_69768 * h4_69773))); ({ const Value t162502[] = {Value(4.0)}; invoke(t162501, NM(437), SITE(101146), t162502, uint32_t(1)); }); })})}; invoke(t162489, NM(2), SITE(101147), t162490, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(89), ({ const Value t162505 = ({ const Value t162503 = s2_69762; ({ const Value t162504[] = {TX(2)}; invoke(t162503, NM(17), SITE(101148), t162504, uint32_t(1)); }); }); ({ const Value t162506[] = {Value(1.0)}; invoke(t162505, NM(74), SITE(101149), t162506, uint32_t(1)); }); })), TX(4007));
}
// ready2 60393
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69827 = c[0]; 
if (!truthy(get(q2_69827, NM(1328), SITE(101192)))) {
{
for (Walk t162595(listed({TX(74), TX(975), TX(249), TX(11864), TX(11865), TX(774)})); t162595.next();) { Value k_69828 = t162595.now();
if (equal(Value(kindOf(element(q2_69827, k_69828))), TX(523))) {
{
if (equal(k_69828, TX(975))) {
{
(void)({ const Value t162596 = element(q2_69827, k_69828); set(q2_69827, NM(1061), t162596, SITE(101193)); t162596; });
if (truthy(({ const Value t162598 = ({ const Value t162597 = get(q2_69827, NM(990), SITE(101194)); !truthy(t162597) ? t162597 : get(q2_69827, NM(124), SITE(101195)); }); !truthy(t162598) ? t162598 : get(q2_69827, NM(258), SITE(101196)); }))) {
(void)({ const Value t162600 = ({ const Value t162599[] = {q2_69827}; call(G.reach3_1951, undefined, t162599, uint32_t(1)); }); set(q2_69827, NM(1058), t162600, SITE(101197)); t162600; });
}
}
}
if (equal(k_69828, TX(74))) {
(void)({ const Value t162602 = ({ const Value t162601[] = {element(q2_69827, k_69828), get(q2_69827, NM(227), SITE(101198))}; call(G.ridge_1952, undefined, t162601, uint32_t(2)); }); set(q2_69827, NM(158), t162602, SITE(101199)); t162602; });
}
(void)({ const Value t162604 = ({ const Value t162603[] = {element(q2_69827, k_69828)}; call(G.P7_1947, undefined, t162603, uint32_t(1)); }); put(q2_69827, k_69828, t162604); t162604; });
}
}
}
(void)({ const bool t162605 = true; set(q2_69827, NM(1328), Value(t162605), SITE(101200)); t162605; });
}
}
return q2_69827;
}
// colour 60739
Value w11050(const Call& c) { (void)c;     Value q2_69886 = c[0]; 
return ({ const Value t162710 = ({ const Value t162709 = ({ const Value t162708 = ({ const Value t162707 = ({ const Value t162705 = global(NM(122), SITE(101269)); ({ const Value t162706[] = {q2_69886}; invoke(t162705, NM(785), SITE(101270), t162706, uint32_t(1)); }); }); !truthy(t162707) ? t162707 : Value(equal(lengthOf(q2_69886, SITE(101271)), Value(3.0))); }); !truthy(t162708) ? t162708 : Value(equal(Value(kindOf(element(q2_69886, 0.0))), TX(1960))); }); !truthy(t162709) ? t162709 : Value(equal(Value(kindOf(element(q2_69886, 1.0))), TX(1960))); }); !truthy(t162710) ? t162710 : Value(equal(Value(kindOf(element(q2_69886, 2.0))), TX(1960))); });
}
// function 61027
Value w11096(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_70088 = c.fn->held_()[0]; const Value side8_70089 = c.fn->held_()[1];   
return ({ const Value t163117 = self; ({ const Value t163118[] = {Value(((std::floor((num(s2_70088) / 10.0)) * 10.0) + 5.0)), side8_70089}; invoke(t163117, NM(3114), SITE(101563), t163118, uint32_t(2)); }); });
}
// others 62888
Value w11248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(495), SITE(102849))) ? ({ const Value t165119 = get(self, NM(117), SITE(102847)); ({ const Value t165120[] = {Value(function(w11249, "", 1, {}, 2))}; invoke(t165119, NM(70), SITE(102848), t165120, uint32_t(1)); }); }) : Value(array()));
}
// function 62937
Value w11269(const Call& c) { (void)c;     Value q2_70784 = c[0]; 
return Value(equal(Value(kindOf(element(q2_70784, 0.0))), TX(523)));
}
// beastBy 63587
Value w11301(const Call& c) { (void)c;     Value kind3_70949 = c[0]; Value t165871 = c[1]; if (t165871.undef()) t165871 = Value(object()); Value o_70950 = t165871; 
return Value(function(w11302, "", 1, {o_70950, kind3_70949}, 0));
}
// function 63692
static Sleeper g11317(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_70988 = c.fn->held_()[0]; const double i_70999 = num(c.fn->held_()[1]); const Value o_70987 = c.fn->held_()[2]; const Value h4_70992 = c.fn->held_()[3];  
Value b_71000 = ({ const Value t166171 = S44_70988; ({ const Value t166172[] = {TX(1131), ({ const Value t166173 = S44_70988; ({ const Value t166174[] = {TX(13), TX(9)}; invoke(t166173, NM(1128), SITE(103883), t166174, uint32_t(2)); }); })}; invoke(t166171, NM(1129), SITE(103884), t166172, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166175 = b_71000; ({ const Value t166176[] = {add(add(get(S44_70988, NM(7), SITE(103885)), Value(1.5)), Value((Jmod(i_70999, 4.0) * 0.75))), get(S44_70988, NM(493), SITE(103886))}; invoke(t166175, NM(1127), SITE(103887), t166176, uint32_t(2)); }); })});
(void)({ const double t166177 = (-1.0); set(b_71000, NM(370), Value(t166177), SITE(103888)); t166177; });
Value how_71001 = ({ const Value t166178 = S44_70988; ({ const Value t166179[] = {TX(1428), TX(1427), TX(1184), TX(499), TX(1430), TX(1071), TX(1429)}; invoke(t166178, NM(1128), SITE(103889), t166179, uint32_t(7)); }); });
if (truthy(({ const bool t166180 = equal(how_71001, TX(1184)); !t166180 ? Value(t166180) : get(o_70987, NM(1124), SITE(103890)); }))) {
(void)({ const Value t166181 = S44_70988; ({ const Value t166182[] = {TX(1180), Value((-26.0)), b_71000}; invoke(t166181, NM(1113), SITE(103891), t166182, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166183 = b_71000; ({ const Value t166184[] = {how_71001, ({ const Value t166185 = S44_70988; ({ const Value t166186[] = {Value(6.0), Value(18.0)}; invoke(t166185, NM(126), SITE(103892), t166186, uint32_t(2)); }); }), made(SHAPE(181), {(equal(how_71001, TX(1071)) ? TX(498) : ({ 0.0; undefined; }))})}; invoke(t166183, NM(1131), SITE(103893), t166184, uint32_t(3)); }); })});
if (truthy(({ const Value t166187 = S44_70988; ({ const Value t166188[] = {Value(0.6)}; invoke(t166187, NM(124), SITE(103894), t166188, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166189 = b_71000; ({ const Value t166190[] = {add(get(h4_70992, NM(7), SITE(103895)), Value(0.5)), get(S44_70988, NM(493), SITE(103896))}; invoke(t166189, NM(1127), SITE(103897), t166190, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166191 = b_71000; ({ const Value t166192[] = {TX(1234), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t166191, NM(1131), SITE(103898), t166192, uint32_t(3)); }); })});
(void)({ const Value t166193 = S44_70988; ({ const Value t166194[] = {TX(1405), Value((-22.0)), h4_70992}; invoke(t166193, NM(1113), SITE(103899), t166194, uint32_t(3)); }); });
({ const Value t166195 = h4_70992; const Value t166197 = get(t166195, NM(3129), SITE(103900)); const double t166198 = (num(t166197) + 1.0); set(t166195, NM(3129), Value(t166198), SITE(103901)); t166198; });
}
}
if (truthy(({ const Value t166199 = S44_70988; ({ const Value t166200[] = {Value(0.4)}; invoke(t166199, NM(124), SITE(103902), t166200, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166201 = b_71000; ({ const Value t166202[] = {TX(1261), Value(1.3)}; invoke(t166201, NM(1131), SITE(103903), t166202, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t166203 = b_71000; invoke(t166203, NM(143), SITE(103904), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68655
static Sleeper g11447(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71357 = c[0]; 
Value l_71358 = Value(array());
{ double i_71360 = 0.0;
for (; (i_71360 < 4.0); (i_71360 = (i_71360 + 1.0))) {
{
Value a2_71361 = ({ const Value t168459 = S44_71357; ({ const Value t168460[] = {({ const Value t168461 = S44_71357; ({ const Value t168462[] = {TX(1119), TX(1342), TX(1399), TX(1118), TX(53), TX(1165)}; invoke(t168461, NM(1128), SITE(105512), t168462, uint32_t(6)); }); }), TX(13)}; invoke(t168459, NM(1129), SITE(105513), t168460, uint32_t(2)); }); });
(void)({ const Value t168463 = a2_71361; const Value t168465 = get(t168463, NM(7), SITE(105514)); const double t168466 = (num(t168465) - (i_71360 * 0.8)); set(t168463, NM(7), Value(t168466), SITE(105515)); t168466; });
(void)({ const Value t168467 = l_71358; ({ const Value t168468[] = {a2_71361}; invoke(t168467, NM(2), SITE(105516), t168468, uint32_t(1)); }); });
}
} }
Value f3_71359 = ({ const Value t168469 = S44_71357; ({ const Value t168470[] = {({ const Value t168471 = S44_71357; ({ const Value t168472[] = {TX(1119), TX(1165)}; invoke(t168471, NM(1128), SITE(105517), t168472, uint32_t(2)); }); }), TX(13)}; invoke(t168469, NM(1129), SITE(105518), t168470, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168473 = S44_71357; ({ Arr* t168474 = array(2); t168474->push(({ const Value t168475 = f3_71359; ({ const Value t168476[] = {add(get(S44_71357, NM(7), SITE(105519)), Value(2.4)), get(S44_71357, NM(493), SITE(105520))}; invoke(t168475, NM(1127), SITE(105521), t168476, uint32_t(2)); }); })); spread(t168474, ({ const Value t168477 = l_71358; ({ const Value t168478[] = {Value(function(w11448, "", 2, {S44_71357}, 2))}; invoke(t168477, NM(16), SITE(105522), t168478, uint32_t(1)); }); })); const Value t168474r = invoke(t168473, NM(292), SITE(105523), t168474->a, uint32_t(t168474->n)); keep(t168474); t168474r; }); })});
(void)({ const double t168479 = (-1.0); set(f3_71359, NM(370), Value(t168479), SITE(105524)); t168479; });
(void)({ const Value t168480 = l_71358; ({ const Value t168481[] = {Value(function(w11449, "", 1, {}, 2))}; invoke(t168480, NM(21), SITE(105525), t168481, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168482 = S44_71357; ({ Arr* t168483 = array(2); t168483->push(({ const Value t168484 = f3_71359; ({ const Value t168485[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t168484, NM(1131), SITE(105526), t168485, uint32_t(3)); }); })); spread(t168483, ({ const Value t168486 = l_71358; ({ const Value t168487[] = {Value(function(w11450, "", 1, {S44_71357}, 2))}; invoke(t168486, NM(16), SITE(105527), t168487, uint32_t(1)); }); })); const Value t168483r = invoke(t168482, NM(292), SITE(105528), t168483->a, uint32_t(t168483->n)); keep(t168483); t168483r; }); })});
(void)({ const Value t168488 = S44_71357; ({ const Value t168489[] = {TX(1664), Value((-24.0)), f3_71359}; invoke(t168488, NM(1113), SITE(105529), t168489, uint32_t(3)); }); });
if (truthy(({ const Value t168490 = S44_71357; ({ const Value t168491[] = {Value(0.4)}; invoke(t168490, NM(124), SITE(105530), t168491, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168492 = element(l_71358, 0.0); ({ const Value t168493[] = {TX(1470), Value(2.0)}; invoke(t168492, NM(1131), SITE(105531), t168493, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168494 = f3_71359; ({ const Value t168495[] = {TX(1237), Value(2.0)}; invoke(t168494, NM(1131), SITE(105532), t168495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168496 = f3_71359; ({ const Value t168497[] = {TX(1071), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t168496, NM(1131), SITE(105533), t168497, uint32_t(3)); }); })});
(void)({ const Value t168498 = S44_71357; ({ const Value t168499[] = {TX(1664), Value((-24.0)), f3_71359}; invoke(t168498, NM(1113), SITE(105534), t168499, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t168500 = f3_71359; ({ const Value t168501[] = {TX(1261), Value(1.6)}; invoke(t168500, NM(1131), SITE(105535), t168501, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168502 = S44_71357; ({ Arr* t168503 = array(2); t168503->push(({ const Value t168504 = f3_71359; ({ const Value t168505[] = {Value(1.0)}; invoke(t168504, NM(143), SITE(105536), t168505, uint32_t(1)); }); })); spread(t168503, ({ const Value t168506 = l_71358; ({ const Value t168507[] = {Value(function(w11451, "", 1, {}, 2))}; invoke(t168506, NM(16), SITE(105537), t168507, uint32_t(1)); }); })); const Value t168503r = invoke(t168502, NM(292), SITE(105538), t168503->a, uint32_t(t168503->n)); keep(t168503); t168503r; }); })});
co_return undefined;
}
Value w11447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 69598
static Sleeper g11481(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t168908 = c[0]; if (t168908.undef()) t168908 = Value(12.0); Value secs2_71488 = t168908; Value t168909 = c[1]; if (t168909.undef()) t168909 = Value(object()); Value o_71489 = t168909; 
Value P15_71490 = get(get(self, NM(1083), SITE(105876)), NM(1136), SITE(105877));
if (({ Value t168910 = get(P15_71490, NM(1073), SITE(105878)); equal(t168910, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t168911 = self; ({ const Value t168912[] = {get(P15_71490, NM(1073), SITE(105879)), get(G.Z2_2196, NM(621), SITE(105880)), o_71489}; invoke(t168911, NM(1127), SITE(105881), t168912, uint32_t(3)); }); })});
(void)({ const Value t168913 = get(self, NM(846), SITE(105882)); ({ const Value t168914[] = {TX(1589), Value((-20.0)), self}; invoke(t168913, NM(1113), SITE(105883), t168914, uint32_t(3)); }); });
Value R6_71491 = get(get(self, NM(1083), SITE(105884)), NM(673), SITE(105885));
if (truthy(R6_71491)) {
{
(void)(co_await Each{({ const Value t168915 = R6_71491; ({ const Value t168916[] = {self, secs2_71488, o_71489}; invoke(t168915, NM(2588), SITE(105886), t168916, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168917 = self; ({ const Value t168918[] = {get(P15_71490, NM(1073), SITE(105887)), get(G.Z2_2196, NM(621), SITE(105888)), o_71489}; invoke(t168917, NM(1127), SITE(105889), t168918, uint32_t(3)); }); })});
(void)({ const Value t168919 = get(self, NM(846), SITE(105890)); ({ const Value t168920[] = {TX(1589), Value((-22.0)), self}; invoke(t168919, NM(1113), SITE(105891), t168920, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t168921 = true; set(self, NM(1158), Value(t168921), SITE(105892)); t168921; });
(void)(co_await Each{({ const Value t168922 = get(self, NM(846), SITE(105893)); ({ const Value t168923[] = {secs2_71488}; invoke(t168922, NM(1069), SITE(105894), t168923, uint32_t(1)); }); })});
(void)({ const bool t168924 = false; set(self, NM(1158), Value(t168924), SITE(105895)); t168924; });
(void)({ const Value t168925 = get(P15_71490, NM(1073), SITE(105896)); set(self, NM(7), t168925, SITE(105897)); t168925; });
(void)({ const Value t168926 = get(G.Z2_2196, NM(621), SITE(105898)); set(self, NM(493), t168926, SITE(105899)); t168926; });
co_return undefined;
}
Value w11481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wide 70262
Value w11570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t169889 = get(self, NM(3146), SITE(106784)); ({ const Value t169890[] = {Value(function(w11571, "", 1, {}, 2))}; invoke(t169889, NM(73), SITE(106785), t169890, uint32_t(1)); }); });
}
// blanket 70711
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72170 = c[0]; Value a2_72171 = c[1]; Value x_72172 = c[2]; Value y_72173 = c[3]; Value m3_72174 = c[4]; Value t_72175 = c[5]; 
Value P15_72176 = ({ const Value t170667[] = {K2_72170, a2_72171, x_72172, y_72173, m3_72174}; call(G.pen2_2212, undefined, t170667, uint32_t(5)); });
(void)({ const Value t170668 = P15_72176; ({ const Value t170669[] = {Value(0.0), Value(0.01), ({ const Value t170670 = get(a2_72171, NM(111), SITE(107373)); truthy(t170670) ? t170670 : Value(1.1); }), Value(0.055), ({ const Value t170671[] = {({ const Value t170672 = get(a2_72171, NM(512), SITE(107374)); truthy(t170672) ? t170672 : TX(1665); })}; call(t_72175, undefined, t170671, uint32_t(1)); })}; invoke(t170668, NM(564), SITE(107375), t170669, uint32_t(5)); }); });
return undefined;
}
// ease 72590
Value w11799(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_2400;
}
// function 72841
Value w11849(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_72883 = c.fn->held_()[0]; const Value ox_72896 = c.fn->held_()[1]; const Value oy_72897 = c.fn->held_()[2]; const Value foot8_72888 = c.fn->held_()[3]; const Value torn_72890 = c.fn->held_()[4]; const Value crisp_72889 = c.fn->held_()[5]; const Value base11_72893 = c.fn->held_()[6]; const Value hazy2_72894 = c.fn->held_()[7]; const Value airy2_72895 = c.fn->held_()[8]; const Value Z7_72884 = c.fn->held_()[9]; const Value dark5_72891 = c.fn->held_()[10]; const Value high4_72892 = c.fn->held_()[11]; const Value C7_72885 = c.fn->held_()[12];  Value x_72898 = c[0]; Value y_72899 = c[1]; Value o_72900 = c[2]; 
Value s2_72901 = element(S44_72883, o_72900);
if (less(s2_72901, Value((-0.075)), 0)) {
{
(void)(G.A_2266 = (G.H3_2267 = (G.O_2268 = Value(0.0))));
(void)(G.F__2269 = Value(0.0));
return undefined;
}
}
(void)(G.F__2269 = ({ const Value t172191[] = {s2_72901, Value((-0.012)), Value(0.035)}; call(G.ease_267, undefined, t172191, uint32_t(3)); }));
Value g_72902 = ({ const Value t172192[] = {add(Value((num(x_72898) * 0.95)), ox_72896), add(Value((num(y_72899) * 0.95)), oy_72897)}; call(G.wo_2265, undefined, t172192, uint32_t(2)); }); Value f3_72903 = ({ const Value t172193[] = {add(Value((num(x_72898) * 1.3)), ox_72896), add(Value((num(y_72899) * 1.3)), oy_72897)}; call(G.fb_2264, undefined, t172193, uint32_t(2)); }); Value f22_72904 = ({ const Value t172194[] = {add(Value((num(x_72898) * 4.3)), oy_72897), add(Value((num(y_72899) * 4.3)), ox_72896)}; call(G.fb_2264, undefined, t172194, uint32_t(2)); }); Value f32_72905 = ({ const Value t172195[] = {add(Value((num(x_72898) * 9.1)), ox_72896), add(Value((num(y_72899) * 9.1)), oy_72897)}; call(G.fb_2264, undefined, t172195, uint32_t(2)); }); double low9_72906 = (1.0 - num(({ const Value t172196[] = {y_72899, foot8_72888, add(foot8_72888, Value(0.22))}; call(G.ease_267, undefined, t172196, uint32_t(3)); }))); Value t_72907 = ({ const Value t172197[] = {add(torn_72890, Value((0.5 * low9_72906)))}; call(G.clamp4_264, undefined, t172197, uint32_t(1)); }); double q2_72908 = (num(({ Value t172200 = ({ Value t172199 = ({ Value t172198 = add(s2_72901, Value((0.012 * (num(g_72902) - 0.52)))); add(t172198, Value(((0.012 + (0.022 * num(t_72907))) * num(f22_72904)))); }); add(t172199, Value(((0.008 + (0.008 * num(t_72907))) * num(f32_72905)))); }); add(t172200, Value((num(torn_72890) * ((0.05 * num(f3_72903)) - 0.012)))); })) - (0.01 * low9_72906)); double e_72909 = ({ double t172201 = ((0.022 + (0.035 * (1.0 - num(crisp_72889)))) + (0.055 * low9_72906)); (t172201 + (0.045 * num(torn_72890))); });
(void)(G.A_2266 = Value(({ double t172215 = ({ double t172212 = ({ Value t172208 = ({ const Value t172202[] = {Value(q2_72908), Value((-0.004)), Value(e_72909)}; call(G.ease_267, undefined, t172202, uint32_t(3)); }); Jmax(num(t172208), ({ double t172207 = (0.42 * num(({ const Value t172203[] = {({ Value t172204 = add(s2_72901, Value((0.03 * num(f3_72903)))); add(t172204, Value((0.034 * num(f22_72904)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_267, undefined, t172203, uint32_t(3)); }))); (t172207 * num(({ const Value t172205[] = {({ Value t172206 = add(Value(0.55), f3_72903); add(t172206, Value((0.8 * num(f22_72904)))); })}; call(G.clamp4_264, undefined, t172205, uint32_t(1)); }))); })); }); (t172212 * num(({ const Value t172209[] = {y_72899, Value(({ double t172210 = (num(foot8_72888) - 0.016); (t172210 + (num(base11_72893) * num(f3_72903))); })), ({ Value t172211 = add(foot8_72888, Value(0.03)); add(t172211, Value((num(base11_72893) * num(add(Value(1.4), f3_72903))))); })}; call(G.ease_267, undefined, t172209, uint32_t(3)); }))); }); (t172215 * num(({ const Value t172213[] = {Value((1.0 - num(hazy2_72894))), Value(1.0), ({ const Value t172214[] = {y_72899, foot8_72888, add(foot8_72888, Value(0.3))}; call(G.ease_267, undefined, t172214, uint32_t(3)); })}; call(G.mix3_265, undefined, t172213, uint32_t(3)); }))); })));
if (less(airy2_72895, Value(0.0), 1)) {
(void)(G.A_2266 = Value(({ Value t172218 = G.A_2266; (num(t172218) * (1.0 - (num(airy2_72895) * (1.0 - num(({ const Value t172216[] = {({ Value t172217 = add(s2_72901, Value((0.03 * num(f3_72903)))); add(t172217, Value((0.02 * num(f22_72904)))); }), Value(0.0), Value(0.13)}; call(G.ease_267, undefined, t172216, uint32_t(3)); })))))); })));
}
(void)(G.H3_2267 = ({ Value t172220 = ({ Value t172219 = element(Z7_72884, o_72900); add(t172219, Value((0.004 * num(g_72902)))); }); add(t172220, Value((0.01 * num(f3_72903)))); }));
(void)(G.O_2268 = ({ const Value t172221[] = {({ Value t172227 = ({ Value t172226 = ({ Value t172225 = ({ double t172224 = (num(dark5_72891) * (1.0 - num(({ const Value t172222[] = {y_72899, foot8_72888, add(foot8_72888, high4_72892)}; call(G.ease_267, undefined, t172222, uint32_t(3)); })))); add(Value(t172224), ({ const Value t172223[] = {element(C7_72885, o_72900)}; call(G.clamp4_264, undefined, t172223, uint32_t(1)); })); }); add(t172225, Value((0.5 * Jmin(0.0, num(element(C7_72885, o_72900)))))); }); add(t172226, Value((0.05 * (1.0 - num(g_72902))))); }); add(t172227, Value((0.1 * num(f3_72903)))); })}; call(G.clamp4_264, undefined, t172221, uint32_t(1)); }));
return undefined;
}
// frac 73191
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73267 = c[0]; Value seed2_73268 = c[1]; Value ph_73269 = c[2]; 
Value r4_73270 = ({ const Value t172784[] = {seed2_73268, Value(25.0)}; call(G.dice3_2270, undefined, t172784, uint32_t(2)); }); Value s2_73271 = ({ const Value t172785[] = {Value(0.0), Value(9.0)}; call(r4_73270, undefined, t172785, uint32_t(2)); }); Value s22_73272 = ({ const Value t172786[] = {Value(0.0), Value(9.0)}; call(r4_73270, undefined, t172786, uint32_t(2)); }); Value lean6_73273 = ({ const Value t172787[] = {Value(0.25), Value(0.6)}; call(r4_73270, undefined, t172787, uint32_t(2)); });
return Value(function(w11880, "", 2, {lean6_73273, s2_73271, ph_73269, s22_73272, W9_73267}, 2));
}
// holes 75331
Value w11985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73893 = c[0]; Value b_73894 = c[1]; 
return (truthy(get(get(self, NM(500), SITE(110132)), NM(497), SITE(110133))) ? ({ const Value t174585 = ({ const Value t174583 = ({ const Value t174582[] = {get(self, NM(500), SITE(110129))}; call(G.ageOf_1840, undefined, t174582, uint32_t(1)); }); ({ const Value t174584[] = {a2_73893, b_73894}; invoke(t174583, NM(1974), SITE(110130), t174584, uint32_t(2)); }); }); ({ const Value t174586[] = {Value(function(w11986, "", 1, {}, 2))}; invoke(t174585, NM(70), SITE(110131), t174586, uint32_t(1)); }); }) : Value(array()));
}
// function 76844
Value w12117(const Call& c) { (void)c;     Value a2_74644 = c[0]; Value b_74645 = c[1]; 
return add(a2_74644, b_74645);
}
// puddles 76933
Value w12126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74701 = c[0]; Value R6_74702 = c[1]; 
const Value t176808 = K2_74701; needObject(t176808); Value c2_74703 = get(t176808, NM(186), SITE(111916)); Value css12_74704 = get(t176808, NM(555), SITE(111917)); Value mixc18_74705 = get(t176808, NM(556), SITE(111918)); Value L5_74706 = get(t176808, NM(207), SITE(111919)); Value here3_74707 = get(t176808, NM(501), SITE(111920)); Value PX_74708 = get(t176808, NM(592), SITE(111921)); Value PY_74709 = get(t176808, NM(593), SITE(111922)); Value world_74710 = get(t176808, NM(500), SITE(111923)); Value f3_74711 = get(t176808, NM(116), SITE(111924)); Value dz_74712 = get(t176808, NM(587), SITE(111925)); Value WHITE36_74713 = get(t176808, NM(1225), SITE(111926)); Value smear_74714 = get(t176808, NM(645), SITE(111927)); Value time_74715 = get(t176808, NM(502), SITE(111928)); Value W9_74716 = get(self, NM(997), SITE(111929)); Value g_74717 = get(W9_74716, NM(640), SITE(111930));
Value l_74718 = ({ const Value t176809 = W9_74716; ({ const Value t176810[] = {Value((num(get(K2_74701, NM(498), SITE(111931))) - 6.0)), add(get(K2_74701, NM(499), SITE(111932)), Value(6.0))}; invoke(t176809, NM(1977), SITE(111933), t176810, uint32_t(2)); }); });
if ((less(get(g_74717, NM(1817), SITE(111934)), Value(0.6), 0) || less(get(here3_74707, NM(1385), SITE(111935)), Value(0.7), 1))) {
return undefined;
}
Value sky3_74719 = ({ const Value t176811[] = {({ const Value t176812[] = {get(L5_74706, NM(579), SITE(111936)), get(L5_74706, NM(13), SITE(111937)), Value(0.25)}; call(mixc18_74705, undefined, t176812, uint32_t(3)); }), WHITE36_74713, Value((0.22 * num(get(L5_74706, NM(576), SITE(111938)))))}; call(mixc18_74705, undefined, t176811, uint32_t(3)); }); double i0_74720 = (std::floor((num(get(K2_74701, NM(498), SITE(111939))) / 26.0)) - 1.0); double i1_74721 = std::ceil((num(get(K2_74701, NM(499), SITE(111940))) / 26.0)); Value rim4_74722 = Value(array()); Value fill_74723 = Value(array()); Value land2_74724 = Value(array());
{ double i_74727 = i0_74720;
for (; (i_74727 <= i1_74721); (i_74727 = (i_74727 + 1.0))) {
{
double a2_74728 = ({ double t176815 = (i_74727 * 26.0); (t176815 + (20.0 * num(({ const Value t176814[] = {get(world_74710, NM(492), SITE(111941)), Value(2102.0), Value(i_74727)}; call(G.hash_268, undefined, t176814, uint32_t(3)); })))); });
if (less(get(g_74717, NM(1817), SITE(111942)), Value(5.0), 1)) {
for (Walk t176816(listed({Value(0.0), Value(1.0)})); t176816.next();) { Value e_74729 = t176816.now();
{
double Z7_74730 = (38.0 + (46.0 * num(({ const Value t176817[] = {get(world_74710, NM(492), SITE(111943)), add(Value(2105.0), e_74729), Value(i_74727)}; call(G.hash_268, undefined, t176817, uint32_t(3)); })))); double X_74731 = (a2_74728 + (40.0 * num(({ const Value t176818[] = {get(world_74710, NM(492), SITE(111944)), add(Value(2107.0), e_74729), Value(i_74727)}; call(G.hash_268, undefined, t176818, uint32_t(3)); })))); double M7_74732 = (num(f3_74711) / num(add(Value(Z7_74730), dz_74712))); Value xx_74733 = ({ const Value t176819[] = {Value(X_74731), Value(Z7_74730)}; call(PX_74708, undefined, t176819, uint32_t(2)); }); Value yy_74734 = ((Z7_74730 < 52.0) ? add(({ const Value t176820[] = {({ const Value t176821 = world_74710; ({ const Value t176822[] = {Value(X_74731)}; invoke(t176821, NM(42), SITE(111945), t176822, uint32_t(1)); }); }), Value(Z7_74730)}; call(PY_74709, undefined, t176820, uint32_t(2)); }), Value(1.0)) : add(({ const Value t176823[] = {({ const Value t176824 = get(K2_74701, NM(104), SITE(111946)); ({ const Value t176825[] = {Value(X_74731), Value(Z7_74730)}; invoke(t176824, NM(81), SITE(111947), t176825, uint32_t(2)); }); }), Value(Z7_74730)}; call(PY_74709, undefined, t176823, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z7_74730), add(get(R6_74702, NM(1593), SITE(111948)), Value(2.0)), 1)) {
(void)({ const Value t176826 = land2_74724; ({ const Value t176827[] = {listed({xx_74733, yy_74734, Value(({ double t176830 = ((2.0 + (6.0 * num(({ const Value t176828[] = {get(world_74710, NM(492), SITE(111949)), Value(2109.0), Value(i_74727)}; call(G.hash_268, undefined, t176828, uint32_t(3)); })))) * M7_74732); (t176830 * num(({ const Value t176829[] = {get(g_74717, NM(1817), SITE(111950)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t176829, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_74732) * M7_74732) / 14.0) * 0.1))), Value(0.0)})}; invoke(t176826, NM(2), SITE(111951), t176827, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t176831(l_74718); t176831.next();) { Value o_74735 = t176831.now();
{ double j_74736 = 0.0;
for (; (j_74736 < 16.0); (void)(j_74736 = (j_74736 + 4.0))) {
{
Value bx4_74737 = ({ Value t176833 = get(o_74735, NM(129), SITE(111952)); element(t176833, j_74736); }); Value by3_74738 = ({ Value t176834 = get(o_74735, NM(129), SITE(111953)); element(t176834, (j_74736 + 1.0)); }); Value rx_74739 = ({ Value t176835 = get(o_74735, NM(129), SITE(111954)); element(t176835, (j_74736 + 2.0)); }); Value ry_74740 = ({ Value t176836 = get(o_74735, NM(129), SITE(111955)); element(t176836, (j_74736 + 3.0)); }); double z_74741 = (({ double t176837 = G.OURS_289; (t176837 - num(get(o_74735, NM(7), SITE(111956)))); }) - num(bx4_74737)); double m3_74742 = (num(f3_74711) / num(add(Value(z_74741), dz_74712))); double a2_74743 = (num(add(get(o_74735, NM(103), SITE(111957)), by3_74738)) - num(ry_74740)); Value b_74744 = add(add(get(o_74735, NM(103), SITE(111958)), by3_74738), ry_74740); Value h4_74745 = ({ const Value t176838 = world_74710; ({ const Value t176839[] = {add(get(o_74735, NM(103), SITE(111959)), by3_74738)}; invoke(t176838, NM(42), SITE(111960), t176839, uint32_t(1)); }); });
if ((less(b_74744, get(K2_74701, NM(498), SITE(111961)), 0) || less(Value(a2_74743), get(K2_74701, NM(499), SITE(111962)), 1))) {
continue;
}
(void)({ const Value t176840 = fill_74723; ({ const Value t176841[] = {listed({({ const Value t176842[] = {add(get(o_74735, NM(103), SITE(111963)), by3_74738), Value(z_74741)}; call(PX_74708, undefined, t176842, uint32_t(2)); }), ({ const Value t176843[] = {h4_74745, Value(z_74741)}; call(PY_74709, undefined, t176843, uint32_t(2)); }), Value((num(ry_74740) * m3_74742)), Value(({ double t176847 = (truthy(j_74736) ? 0.8 : 1.5); Jmax(t176847, (0.5 * std::fabs(({ Value t176846 = ({ const Value t176844[] = {h4_74745, Value((z_74741 - num(rx_74739)))}; call(PY_74709, undefined, t176844, uint32_t(2)); }); (num(t176846) - num(({ const Value t176845[] = {h4_74745, add(Value(z_74741), rx_74739)}; call(PY_74709, undefined, t176845, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t176853 = ({ Value t176852 = ({ const Value t176848 = world_74710; ({ const Value t176849[] = {b_74744}; invoke(t176848, NM(42), SITE(111964), t176849, uint32_t(1)); }); }); (num(t176852) - num(({ const Value t176850 = world_74710; ({ const Value t176851[] = {Value(a2_74743)}; invoke(t176850, NM(42), SITE(111965), t176851, uint32_t(1)); }); }))); }); (t176853 / (num(b_74744) - a2_74743)); }))), Value(({ double t176854 = (num(get(o_74735, NM(495), SITE(111966))) * 4.0); (t176854 + (j_74736 / 4.0)); }))})}; invoke(t176840, NM(2), SITE(111967), t176841, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_74722; undefined; });
if (truthy(lengthOf(land2_74724, SITE(111968)))) {
{
(void)f12127(land2_74724, undefined, c2_74703);
(void)({ const Value t176857 = ({ const Value t176855[] = {({ const Value t176856[] = {sky3_74719, get(L5_74706, NM(104), SITE(111969)), Value(0.22)}; call(mixc18_74705, undefined, t176856, uint32_t(3)); }), Value(0.42)}; call(css12_74704, undefined, t176855, uint32_t(2)); }); set(c2_74703, NM(27), t176857, SITE(111970)); t176857; });
(void)({ const Value t176858 = c2_74703; invoke(t176858, NM(204), SITE(111971), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_74723, SITE(111972)))) {
return undefined;
}
double blur3_74726 = (1.0 / (1.0 + (num(smear_74714) * 0.25)));
(void)f12127(fill_74723, Value(true), c2_74703);
(void)({ const Value t176860 = ({ const Value t176859[] = {sky3_74719, Value((0.5 + (0.22 * blur3_74726)))}; call(css12_74704, undefined, t176859, uint32_t(2)); }); set(c2_74703, NM(27), t176860, SITE(111973)); t176860; });
(void)({ const Value t176861 = c2_74703; invoke(t176861, NM(204), SITE(111974), nullptr, uint32_t(0)); });
(void)({ const Value t176862 = c2_74703; invoke(t176862, NM(119), SITE(111975), nullptr, uint32_t(0)); });
for (Walk t176863(fill_74723); t176863.next();) { const Value t176864 = listOf(t176863.now()); Value x_74755 = element(t176864, 0.0); Value y_74756 = element(t176864, 1.0); Value rx_74757 = element(t176864, 2.0); Value ry_74758 = element(t176864, 3.0);
{
(void)({ const Value t176865 = c2_74703; ({ const Value t176866[] = {Value((num(x_74755) - (num(rx_74757) * 0.7))), Value((num(y_74756) - (num(ry_74758) * 0.35)))}; invoke(t176865, NM(326), SITE(111976), t176866, uint32_t(2)); }); });
(void)({ const Value t176867 = c2_74703; ({ const Value t176868[] = {x_74755, Value((num(y_74756) - (num(ry_74758) * 0.75))), add(x_74755, Value((num(rx_74757) * 0.55))), Value((num(y_74756) - (num(ry_74758) * 0.4)))}; invoke(t176867, NM(327), SITE(111977), t176868, uint32_t(4)); }); });
}
}
(void)({ const Value t176871 = ({ const Value t176869[] = {({ const Value t176870[] = {sky3_74719, WHITE36_74713, Value(0.5)}; call(mixc18_74705, undefined, t176870, uint32_t(3)); }), Value((0.45 * blur3_74726))}; call(css12_74704, undefined, t176869, uint32_t(2)); }); set(c2_74703, NM(289), t176871, SITE(111978)); t176871; });
(void)({ const double t176872 = 0.7; set(c2_74703, NM(290), Value(t176872), SITE(111979)); t176872; });
(void)({ const Value t176873 = c2_74703; invoke(t176873, NM(291), SITE(111980), nullptr, uint32_t(0)); });
if ((less(get(here3_74707, NM(489), SITE(111981)), Value(0.05), 1) && less(smear_74714, Value(1.6), 0))) {
{
(void)({ const Value t176874 = c2_74703; invoke(t176874, NM(119), SITE(111982), nullptr, uint32_t(0)); });
for (Walk t176875(fill_74723); t176875.next();) { const Value t176876 = listOf(t176875.now()); Value x_74759 = element(t176876, 0.0); Value y_74760 = element(t176876, 1.0); Value rx_74761 = element(t176876, 2.0); Value ry_74762 = element(t176876, 3.0); Value i_74763 = element(t176876, 5.0);
{ double e_74764 = 0.0;
for (; (e_74764 < 3.0); (e_74764 = (e_74764 + 1.0))) {
{
Value u_74765 = ({ double t176879 = (num(time_74715) * 1.7); add(Value(t176879), ({ const Value t176878[] = {i_74763, Value(e_74764)}; call(G.hash_268, undefined, t176878, uint32_t(2)); })); }); double n3_74766 = std::floor(num(u_74765)); double q2_74767 = (num(u_74765) - n3_74766); Value X_74768 = add(x_74759, Value(({ double t176881 = (num(rx_74761) * 1.4); (t176881 * (num(({ const Value t176880[] = {i_74763, Value(e_74764), Value(n3_74766)}; call(G.hash_268, undefined, t176880, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t176882 = c2_74703; ({ const Value t176883[] = {add(X_74768, Value(((num(ry_74762) * 1.8) * q2_74767))), y_74760}; invoke(t176882, NM(326), SITE(111983), t176883, uint32_t(2)); }); });
(void)({ const Value t176884 = c2_74703; ({ const Value t176885[] = {X_74768, y_74760, Value((((num(ry_74762) * 1.8) * q2_74767) + 0.3)), Value((((num(ry_74762) * 0.6) * q2_74767) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_2389)}; invoke(t176884, NM(324), SITE(111984), t176885, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t176887 = ({ const Value t176886[] = {WHITE36_74713, Value(0.35)}; call(css12_74704, undefined, t176886, uint32_t(2)); }); set(c2_74703, NM(289), t176887, SITE(111985)); t176887; });
(void)({ const double t176888 = 0.6; set(c2_74703, NM(290), Value(t176888), SITE(111986)); t176888; });
(void)({ const Value t176889 = c2_74703; invoke(t176889, NM(291), SITE(111987), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wrap2 77238
double f12144(double v_75013, double from5_75014, double n3_75015) { 
return (from5_75014 + Jmod((Jmod((v_75013 - from5_75014), n3_75015) + n3_75015), n3_75015));
}
// boxstand 77726
Value w12186(const Call& c) { (void)c;     Value p_75462 = c[0]; Value h4_75463 = c[1]; 
(void)({ const Value t178010 = p_75462; ({ const Value t178011[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_75463}), listed({Value((-0.17)), h4_75463})}), TX(12076)}; invoke(t178010, NM(124), SITE(112906), t178011, uint32_t(2)); }); });
(void)({ const Value t178012 = p_75462; ({ const Value t178013[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_75463) - 0.07))}), listed({Value((-0.1)), Value((num(h4_75463) - 0.07))})}), TX(12077), Value(0.0)}; invoke(t178012, NM(124), SITE(112907), t178013, uint32_t(3)); }); });
(void)({ const Value t178014 = p_75462; ({ const Value t178015[] = {Value((-0.19)), Value((num(h4_75463) - 0.025)), Value(0.38), Value(0.025), TX(652), Value(1.0), Value(0.008)}; invoke(t178014, NM(61), SITE(112908), t178015, uint32_t(7)); }); });
return undefined;
}
// gearbox 77892
Value w12196(const Call& c) { Globals& G = *now_; (void)c;     Value p_75492 = c[0]; Value t178124 = c[1]; if (t178124.undef()) t178124 = Value(object()); Value s2_75493 = t178124; 
if (truthy(get(s2_75493, NM(497), SITE(112969)))) {
{
(void)({ const Value t178125 = p_75492; ({ const Value t178126[] = {TX(12094), ({ const Value t178127 = p_75492; ({ const Value t178128[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(12095)}), listed({Value(1.0), TX(1836)})}; invoke(t178127, NM(127), SITE(112970), t178128, uint32_t(6)); }); })}; invoke(t178125, NM(550), SITE(112971), t178126, uint32_t(2)); }); });
(void)({ const Value t178129 = p_75492; ({ const Value t178130[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1829)}; invoke(t178129, NM(171), SITE(112972), t178130, uint32_t(4)); }); });
(void)({ const Value t178131 = p_75492; ({ const Value t178132[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1833)}; invoke(t178131, NM(171), SITE(112973), t178132, uint32_t(4)); }); });
(void)({ const Value t178133 = p_75492; ({ const Value t178134[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1840)}; invoke(t178133, NM(61), SITE(112974), t178134, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t178135 = p_75492; ({ const Value t178136[] = {TX(12096), ({ const Value t178137 = p_75492; ({ const Value t178138[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(12095)}), listed({Value(1.0), TX(1836)})}; invoke(t178137, NM(127), SITE(112975), t178138, uint32_t(6)); }); })}; invoke(t178135, NM(550), SITE(112976), t178136, uint32_t(2)); }); });
(void)({ const Value t178139 = p_75492; ({ const Value t178140[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL4_2406}; invoke(t178139, NM(61), SITE(112977), t178140, uint32_t(5)); }); });
for (Walk t178141(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t178141.next();) { Value a2_75494 = t178141.now();
(void)({ const Value t178142 = p_75492; ({ const Value t178143[] = {listed({listed({a2_75494, Value(0.09)}), listed({a2_75494, Value(0.28)})}), TX(12097), Value(0.01)}; invoke(t178142, NM(117), SITE(112978), t178143, uint32_t(3)); }); });
}
(void)({ const Value t178144 = p_75492; ({ const Value t178145[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1840)}; invoke(t178144, NM(61), SITE(112979), t178145, uint32_t(5)); }); });
(void)({ const Value t178146 = p_75492; ({ const Value t178147[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL4_2406, Value(0.016)}; invoke(t178146, NM(570), SITE(112980), t178147, uint32_t(3)); }); });
(void)({ const Value t178148 = p_75492; ({ const Value t178149[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK6_2411}; invoke(t178148, NM(171), SITE(112981), t178149, uint32_t(4)); }); });
}
}
if (truthy(get(s2_75493, NM(137), SITE(112982)))) {
{
double X_75495 = (truthy(get(s2_75493, NM(497), SITE(112983))) ? 0.2 : 0.3);
(void)({ const Value t178150 = p_75492; ({ const Value t178151[] = {Value(X_75495), Value(0.16), Value(0.045), Value(0.035), G.STEEL4_2406}; invoke(t178150, NM(61), SITE(112984), t178151, uint32_t(5)); }); });
}
}
return undefined;
}
// step 79473
Value w12365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76088 = c[0]; Value T6_76089 = c[1]; Value o_76090 = c[2]; 
(void)({ const Value t179530 = self; ({ const Value t179531[] = {K2_76088, T6_76089, o_76090}; invoke(t179530, NM(3242), SITE(113707), t179531, uint32_t(3)); }); });
(void)({ const Value t179532 = self; ({ const Value t179533[] = {K2_76088, T6_76089, o_76090}; invoke(t179532, NM(66), SITE(113708), t179533, uint32_t(3)); }); });
return undefined;
}
// soilWet 79911
Value w12391(const Call& c) { (void)c;     Value w_76305 = c[0]; 
return Value(equal(get(get(w_76305, NM(104), SITE(114105)), NM(80), SITE(114106)), TX(509)));
}
// leaf4 86827
Value f12529(double e_77060, double len3_77061, Value col_77062, Value X_77050, Value Y_77051, Value P15_77044) { 
double u_77063 = (M_PI * e_77060); Value up6_77064 = Value(array()); Value lo_77065 = Value(array());
{ double k_77066 = 0.0;
for (; (k_77066 <= 6.0); (k_77066 = (k_77066 + 1.0))) {
{
double v_77067 = (k_77066 / 6.0); Value x_77068 = add(X_77050, Value(((std::cos(u_77063) * len3_77061) * v_77067))); double y_77069 = (num(add(Y_77051, Value((((std::sin(u_77063) * len3_77061) * v_77067) * 0.92)))) - ((0.95 * v_77067) * v_77067)); double w_77070 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_77067 * 0.9))))), 0.7));
(void)({ const Value t181510 = up6_77064; ({ const Value t181511[] = {listed({x_77068, Value((y_77069 + (w_77070 * 0.45)))})}; invoke(t181510, NM(2), SITE(114995), t181511, uint32_t(1)); }); });
(void)({ const Value t181512 = lo_77065; ({ const Value t181513[] = {listed({x_77068, Value((y_77069 - (w_77070 * 0.75)))})}; invoke(t181512, NM(1181), SITE(114996), t181513, uint32_t(1)); }); });
}
} }
(void)({ const Value t181514 = P15_77044; ({ const Value t181515[] = {({ Arr* t181516 = array(2); spread(t181516, up6_77064); spread(t181516, lo_77065); Value{t181516}; }), ({ const Value t181517 = get(P15_77044, NM(1195), SITE(114997)); ({ const Value t181518[] = {col_77062, Value(0.35)}; invoke(t181517, NM(584), SITE(114998), t181518, uint32_t(2)); }); }), Value(false)}; invoke(t181514, NM(562), SITE(114999), t181515, uint32_t(3)); }); });
return undefined;
}
// kit2 86840
Value w12530(const Call& c) { (void)c;     Value K2_77073 = c[0]; Value T6_77074 = c[1]; Value o_77075 = c[2]; 
return ({ const Value t181519 = global(NM(50), SITE(115000)); ({ const Value t181520[] = {f477(K2_77073, T6_77074, o_77075), made(SHAPE(507), {K2_77073})}; invoke(t181519, NM(55), SITE(115001), t181520, uint32_t(2)); }); });
}
// casa 86841
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77076 = c[0]; Value a2_77077 = c[1]; Value b_77078 = c[2]; Value w_77079 = c[3]; Value f3_77080 = c[4]; Value s2_77081 = c[5]; Value t181521 = c[6]; if (t181521.undef()) t181521 = Value(object()); Value o_77082 = t181521; 
double h4_77083 = ((num(f3_77080) * 3.0) + 0.8); Value q2_77084 = ({ Value t181523 = G.SKIN4_2694; element(t181523, double(i32((num(({ const Value t181522[] = {s2_77081, Value(1.0)}; call(G.hash_268, undefined, t181522, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t181524 = P15_77076; ({ const Value t181525[] = {a2_77077, b_77078, w_77079, Value(h4_77083), q2_77084}; invoke(t181524, NM(476), SITE(115002), t181525, uint32_t(5)); }); });
(void)({ const Value t181526 = P15_77076; ({ const Value t181527[] = {listed({listed({Value((num(a2_77077) - 0.6)), Value((num(add(b_77078, Value(h4_77083))) - 0.1))}), listed({add(a2_77077, Value(1.6)), add(add(b_77078, Value(h4_77083)), Value(1.7))}), listed({Value((num(add(a2_77077, w_77079)) - 1.6)), add(add(b_77078, Value(h4_77083)), Value(1.7))}), listed({add(add(a2_77077, w_77079), Value(0.6)), Value((num(add(b_77078, Value(h4_77083))) - 0.1))})}), ({ const Value t181528 = P15_77076; ({ const Value t181529[] = {G.TERRA_2695}; invoke(t181528, NM(565), SITE(115003), t181529, uint32_t(1)); }); })}; invoke(t181526, NM(562), SITE(115004), t181527, uint32_t(2)); }); });
double n3_77085 = Jmax(2.0, Jround((num(w_77079) / 3.0))); double d_77086 = (num(w_77079) / n3_77085);
if (less(get(P15_77076, NM(302), SITE(115005)), Value(1.6), 1)) {
{
Value sh4_77087 = ({ Value t181531 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t181531, double(i32((num(({ const Value t181530[] = {s2_77081, Value(2.0)}; call(G.hash_268, undefined, t181530, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_77088 = 0.0;
for (; (e_77088 < n3_77085); (e_77088 = (e_77088 + 1.0))) {
{ double g_77089 = 0.0;
for (; less(Value(g_77089), f3_77080, 0); (g_77089 = (g_77089 + 1.0))) {
(void)({ const Value t181534 = P15_77076; ({ const Value t181535[] = {Value((num(add(a2_77077, Value((d_77086 * (e_77088 + 0.5))))) - 1.0)), add(add(b_77078, Value((g_77089 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh4_77087, Value(false)}; invoke(t181534, NM(476), SITE(115006), t181535, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t181536 = P15_77076; ({ const Value t181537[] = {Value((num(add(a2_77077, Value((d_77086 * 0.5)))) - 0.5)), add(b_77078, Value(1.0)), Value(n3_77085), f3_77080, Value(d_77086), Value(3.0), Value(1.0), Value(1.6), s2_77081}; invoke(t181536, NM(569), SITE(115007), t181537, uint32_t(9)); }); });
if (truthy(get(o_77082, NM(275), SITE(115008)))) {
{ double e_77090 = 0.0;
for (; (e_77090 < n3_77085); (e_77090 = (e_77090 + 1.0))) {
{
Value x_77091 = add(a2_77077, Value((d_77086 * (e_77090 + 0.5))));
(void)({ const Value t181539 = P15_77076; ({ const Value t181540[] = {listed({listed({Value((num(x_77091) - 0.9)), b_77078}), listed({Value((num(x_77091) - 0.9)), add(b_77078, Value(1.8))}), listed({x_77091, add(b_77078, Value(2.6))}), listed({add(x_77091, Value(0.9)), add(b_77078, Value(1.8))}), listed({add(x_77091, Value(0.9)), b_77078})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t181539, NM(562), SITE(115009), t181540, uint32_t(3)); }); });
}
} }
}
return Value(h4_77083);
}
// ashore 88398
Value w12691(const Call& c) { (void)c;     Value f3_78043 = c[0]; 
return ({ const Value t184018 = global(NM(50), SITE(116525)); ({ const Value t184019[] = {Value(function(w12692, "", 3, {f3_78043}, 2)), made(SHAPE(1000), {f3_78043})}; invoke(t184018, NM(55), SITE(116526), t184019, uint32_t(2)); }); });
}
// function 89000
Value w12759(const Call& c) { (void)c;   const Value l_78294 = c.fn->held_()[0]; const Value c2_78295 = c.fn->held_()[1]; const Value T6_78291 = c.fn->held_()[2];  const Value t184512 = listOf(c[0]); Value x_78300 = element(t184512, 0.0); Value y_78301 = element(t184512, 1.0); Value e_78302 = c[1]; 
if (truthy(e_78302)) {
{
const Value t184513 = listOf(element(l_78294, (num(e_78302) - 1.0))); Value a2_78303 = element(t184513, 0.0); Value b_78304 = element(t184513, 1.0);
(void)({ const Value t184514 = c2_78295; ({ const Value t184515[] = {Value((num(add(a2_78303, x_78300)) / 2.0)), Value(({ double t184516 = (num(add(b_78304, y_78301)) / 2.0); (t184516 + (0.3 * num(get(T6_78291, NM(302), SITE(116843))))); })), x_78300, y_78301}; invoke(t184514, NM(327), SITE(116844), t184515, uint32_t(4)); }); });
}
} else {
(void)({ const Value t184517 = c2_78295; ({ const Value t184518[] = {x_78300, y_78301}; invoke(t184517, NM(326), SITE(116845), t184518, uint32_t(2)); }); });
}
return undefined;
}
// text 89641
Value w12821(const Call& c) { (void)c;   const Value m3_78500 = c.fn->held_()[0]; const Value K2_78497 = c.fn->held_()[1]; const Value c2_78503 = c.fn->held_()[2]; const Value X_78504 = c.fn->held_()[3]; const Value Y_78505 = c.fn->held_()[4]; const Value x_78498 = c.fn->held_()[5]; const Value dir_78502 = c.fn->held_()[6]; const Value y_78499 = c.fn->held_()[7];  Value t_78529 = c[0]; Value a2_78530 = c[1]; Value b_78531 = c[2]; Value h4_78532 = c[3]; Value col_78533 = c[4]; Value t185021 = c[5]; if (t185021.undef()) t185021 = TX(11); Value al_78534 = t185021; Value t185022 = c[6]; if (t185022.undef()) t185022 = Value(700.0); Value w_78535 = t185022; 
if (((num(h4_78532) * num(m3_78500)) < 3.4)) {
return undefined;
}
(void)({ const Value t185025 = ({ const Value t185023 = K2_78497; ({ const Value t185024[] = {Value((num(h4_78532) * num(m3_78500))), w_78535}; invoke(t185023, NM(586), SITE(117159), t185024, uint32_t(2)); }); }); set(c2_78503, NM(26), t185025, SITE(117160)); t185025; });
(void)({ const Value t185026 = al_78534; set(c2_78503, NM(31), t185026, SITE(117161)); t185026; });
(void)({ const Value t185027 = col_78533; set(c2_78503, NM(27), t185027, SITE(117162)); t185027; });
(void)({ const Value t185028 = c2_78503; ({ const Value t185029[] = {t_78529, f12815(a2_78530, x_78498, m3_78500, dir_78502), Value(f12816(b_78531, y_78499, m3_78500))}; invoke(t185028, NM(33), SITE(117163), t185029, uint32_t(3)); }); });
(void)({ const Value t185030 = TX(13); set(c2_78503, NM(31), t185030, SITE(117164)); t185030; });
return undefined;
}
// function 90795
Value w12909(const Call& c) { (void)c;   const Value T6_79053 = c.fn->held_()[0];  Value q2_79071 = c[0]; 
return ({ const Value t186680 = T6_79053; ({ const Value t186681[] = {q2_79071}; invoke(t186680, NM(559), SITE(118119), t186681, uint32_t(1)); }); });
}
// kit3 93372
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79873 = c[0]; Value T6_79874 = c[1]; Value o_79875 = c[2]; 
return ({ const Value t188245 = global(NM(50), SITE(119102)); ({ const Value t188246[] = {f477(({ const Value t188247[] = {K2_79873}; call(G.wintry_2977, undefined, t188247, uint32_t(1)); }), T6_79874, o_79875), made(SHAPE(507), {K2_79873})}; invoke(t188245, NM(55), SITE(119103), t188246, uint32_t(2)); }); });
}
// function 93681
Value w13145(const Call& c) { (void)c;   const Value c2_80120 = c.fn->held_()[0]; const Value P15_80119 = c.fn->held_()[1];  Value p_80124 = c[0]; Value e_80125 = c[1]; 
return ({ const Value t188856 = c2_80120; const Value t188857 = element(t188856, (truthy(e_80125) ? TX(257) : TX(258))); ({ const Value t188858[] = {({ const Value t188859 = P15_80119; ({ const Value t188860[] = {element(p_80124, 0.0)}; invoke(t188859, NM(477), SITE(119444), t188860, uint32_t(1)); }); }), ({ const Value t188861 = P15_80119; ({ const Value t188862[] = {element(p_80124, 1.0)}; invoke(t188861, NM(560), SITE(119445), t188862, uint32_t(1)); }); })}; call(t188857, t188856, t188858, uint32_t(2)); }); });
}
// function 94018
Value w13175(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80315 = c.fn->held_()[0];  Value __80323 = c[0]; Value e_80324 = c[1]; 
return listed({Value(((-32.0) + (num(e_80324) * 8.6))), ({ Value t189434 = listed({TX(139), TX(1735), TX(186), TX(138)}); element(t189434, double(i32(num(add(e_80324, get(i_80315, NM(492), SITE(119802))))) & i32(3.0))); }), ({ Value t189436 = G.PAINT_2988; element(t189436, Jmod(num(({ double t189435 = (num(e_80324) * 3.0); add(Value(t189435), get(i_80315, NM(492), SITE(119803))); })), 7.0)); }), Value((truthy(double(i32(num(e_80324)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// marina 94090
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80358 = c[0]; Value i_80359 = c[1]; Value T6_80360 = c[2]; 
Value o_80361 = ({ const Value t189547[] = {K2_80358, i_80359, T6_80360, Value(0.0), Value(1.0)}; call(G.afloat2_2700, undefined, t189547, uint32_t(5)); });
if (!truthy(o_80361)) {
return undefined;
}
Value P15_80362 = ({ const Value t189548[] = {K2_80358, get(o_80361, NM(790), SITE(119877)), made(SHAPE(963), {Value(Jmax(1.0, (2.6 / num(get(o_80361, NM(302), SITE(119878))))))})}; call(G.kit3_2978, undefined, t189548, uint32_t(3)); });
(void)({ const Value t189549 = P15_80362; ({ const Value t189550[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t189549, NM(476), SITE(119879), t189550, uint32_t(5)); }); });
{ double e_80363 = 0.0;
for (; (e_80363 < 3.0); (e_80363 = (e_80363 + 1.0))) {
{
double a2_80364 = ((-44.0) + (e_80363 * 19.0));
(void)({ const Value t189552 = P15_80362; ({ const Value t189553[] = {({ const Value t189554 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t189555[] = {Value(function(w13183, "", 1, {Value(a2_80364)}, 2))}; invoke(t189554, NM(16), SITE(119880), t189555, uint32_t(1)); }); }), get(P15_80362, NM(190), SITE(119881)), Value(1.0)}; invoke(t189552, NM(210), SITE(119882), t189553, uint32_t(3)); }); });
(void)({ const Value t189556 = P15_80362; ({ const Value t189557[] = {listed({listed({Value((a2_80364 - 1.0)), Value(4.0)}), listed({Value((a2_80364 + 8.4)), Value(5.2)}), listed({Value((a2_80364 + 17.8)), Value(4.0)}), listed({Value((a2_80364 + 17.8)), Value(3.6)}), listed({Value((a2_80364 - 1.0)), Value(3.6)})}), ({ const Value t189558 = P15_80362; ({ const Value t189559[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t189558, NM(565), SITE(119883), t189559, uint32_t(1)); }); })}; invoke(t189556, NM(562), SITE(119884), t189557, uint32_t(2)); }); });
{ double q2_80366 = 0.0;
for (; (q2_80366 < 3.0); (q2_80366 = (q2_80366 + 1.0))) {
{
double b_80367 = ((a2_80364 + 0.6) + (q2_80366 * 5.7)); double h4_80368 = (0.9 + (0.3 * num(({ const Value t189561[] = {get(i_80359, NM(492), SITE(119885)), Value(e_80363), Value(q2_80366)}; call(G.hash_268, undefined, t189561, uint32_t(3)); }))));
(void)({ const Value t189562 = P15_80362; ({ const Value t189563[] = {listed({listed({Value(b_80367), Value(0.1)}), listed({Value((b_80367 - 0.2)), Value(h4_80368)}), listed({Value((b_80367 + 3.4)), Value(h4_80368)}), listed({Value((b_80367 + 4.8)), Value(0.8)}), listed({Value((b_80367 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t189562, NM(562), SITE(119886), t189563, uint32_t(2)); }); });
(void)({ const Value t189564 = P15_80362; ({ const Value t189565[] = {listed({listed({Value((b_80367 + 0.9)), Value(h4_80368)}), listed({Value((b_80367 + 1.3)), Value((h4_80368 + 0.8))}), listed({Value((b_80367 + 2.8)), Value((h4_80368 + 0.7))}), listed({Value((b_80367 + 3.4)), Value(h4_80368)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t189564, NM(562), SITE(119887), t189565, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t189566 = P15_80362; ({ const Value t189567[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t189566, NM(476), SITE(119888), t189567, uint32_t(5)); }); });
(void)({ const Value t189568 = P15_80362; ({ const Value t189569[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t189568, NM(476), SITE(119889), t189569, uint32_t(5)); }); });
(void)({ const Value t189570 = P15_80362; ({ const Value t189571[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_80359, NM(492), SITE(119890)), made(SHAPE(518), {Value(0.9)})}; invoke(t189570, NM(569), SITE(119891), t189571, uint32_t(10)); }); });
(void)({ const Value t189572 = P15_80362; ({ const Value t189573[] = {TX(12866), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t189572, NM(39), SITE(119892), t189573, uint32_t(5)); }); });
{ double e_80369 = 0.0;
for (; (e_80369 < 6.0); (e_80369 = (e_80369 + 1.0))) {
(void)({ const Value t189575 = P15_80362; ({ const Value t189576[] = {Value((17.0 + (e_80369 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t189575, NM(133), SITE(119893), t189576, uint32_t(4)); }); });
} }
for (Walk t189577(listed({Value(36.0), Value(41.0)})); t189577.next();) { Value a2_80370 = t189577.now();
(void)({ const Value t189578 = P15_80362; ({ const Value t189579[] = {listed({listed({listed({a2_80370, Value(0.0)}), listed({a2_80370, Value(11.0)})}), listed({listed({a2_80370, Value(2.0)}), listed({add(a2_80370, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t189578, NM(210), SITE(119894), t189579, uint32_t(3)); }); });
}
(void)({ const Value t189580 = P15_80362; ({ const Value t189581[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t189580, NM(562), SITE(119895), t189581, uint32_t(2)); }); });
(void)({ const Value t189582 = P15_80362; ({ const Value t189583[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t189582, NM(562), SITE(119896), t189583, uint32_t(2)); }); });
(void)({ const Value t189584[] = {K2_80358, P15_80362, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror3_1168, undefined, t189584, uint32_t(5)); });
(void)({ const double t189585 = 1.0; set(get(K2_80358, NM(186), SITE(119897)), NM(30), Value(t189585), SITE(119898)); t189585; });
return undefined;
}
// function 94122
Value w13185(const Call& c) { (void)c;     Value v_80378 = c[0]; 
return Value((num(v_80378) * 0.5));
}
// function 94474
Value w13215(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80579 = c.fn->held_()[0]; const Value T6_80581 = c.fn->held_()[1]; const Value i_80580 = c.fn->held_()[2];   
Value P15_80582 = ({ const Value t190206[] = {K2_80579, T6_80581}; call(G.kit3_2978, undefined, t190206, uint32_t(2)); }); Value q2_80583 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t190207 = P15_80582; ({ const Value t190208[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_80583}; invoke(t190207, NM(562), SITE(120281), t190208, uint32_t(2)); }); });
(void)({ const Value t190209 = P15_80582; ({ const Value t190210[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t190209, NM(215), SITE(120282), t190210, uint32_t(2)); }); });
(void)({ const Value t190211 = P15_80582; ({ const Value t190212[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t190213 = K2_80579; ({ const Value t190214[] = {({ const Value t190215 = K2_80579; ({ const Value t190216[] = {({ const Value t190217 = get(K2_80579, NM(207), SITE(120283)); ({ const Value t190218[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t190217, NM(193), SITE(120284), t190218, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t190219 = get(K2_80579, NM(207), SITE(120285)); ({ const Value t190220[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t190219, NM(220), SITE(120286), t190220, uint32_t(4)); }); }))))}; invoke(t190215, NM(556), SITE(120287), t190216, uint32_t(3)); }); })}; invoke(t190213, NM(555), SITE(120288), t190214, uint32_t(1)); }); })}; invoke(t190211, NM(562), SITE(120289), t190212, uint32_t(2)); }); });
(void)({ const Value t190221 = P15_80582; ({ const Value t190222[] = {({ const Value t190223 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t190224[] = {Value(function(w13216, "", 1, {}, 2))}; invoke(t190223, NM(16), SITE(120290), t190224, uint32_t(1)); }); }), q2_80583, Value(1.2)}; invoke(t190221, NM(210), SITE(120291), t190222, uint32_t(3)); }); });
(void)({ const Value t190225 = P15_80582; ({ const Value t190226[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_80583}; invoke(t190225, NM(476), SITE(120292), t190226, uint32_t(5)); }); });
(void)({ const Value t190227 = P15_80582; ({ const Value t190228[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_80582, NM(190), SITE(120293)), Value(1.0)}; invoke(t190227, NM(210), SITE(120294), t190228, uint32_t(3)); }); });
(void)({ const Value t190229 = P15_80582; ({ const Value t190230[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190229, NM(133), SITE(120295), t190230, uint32_t(4)); }); });
{
double u_80586 = (Jmod(num(get(K2_80579, NM(502), SITE(120296))), 5.0) / 5.0); double v_80587 = Jpow(Jmax(0.0, std::cos((u_80586 * G.TAU8_1155))), 10.0);
(void)({ const Value t190231 = P15_80582; ({ const Value t190232[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_80587) + 1.0)), ((u_80586 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_80587))}; invoke(t190231, NM(572), SITE(120297), t190232, uint32_t(5)); }); });
}
(void)({ const Value t190233 = P15_80582; ({ const Value t190234[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_80583, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t190233, NM(282), SITE(120298), t190234, uint32_t(8)); }); });
(void)({ const Value t190235 = P15_80582; ({ const Value t190236[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_80580, NM(492), SITE(120299))}; invoke(t190235, NM(569), SITE(120300), t190236, uint32_t(9)); }); });
(void)({ const Value t190237 = P15_80582; ({ const Value t190238[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_80582, NM(190), SITE(120301)), Value(1.2)}; invoke(t190237, NM(210), SITE(120302), t190238, uint32_t(3)); }); });
double s2_80584 = (0.3 * std::sin((num(get(K2_80579, NM(502), SITE(120303))) * 1.4)));
(void)({ const Value t190239 = P15_80582; ({ const Value t190240[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_80584))}), listed({Value(19.0), Value((7.4 + s2_80584))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t190239, NM(562), SITE(120304), t190240, uint32_t(2)); }); });
(void)({ const Value t190241[] = {P15_80582, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2993, undefined, t190241, uint32_t(4)); });
return undefined;
}
// bearbin 95638
Value w13351(const Call& c) { (void)c;     Value K2_81340 = c[0]; Value q2_81341 = c[1]; Value T6_81342 = c[2]; 
Value P15_81343 = f477(K2_81340, T6_81342, undefined);
(void)({ const Value t192116 = P15_81343; ({ const Value t192117[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t192116, NM(476), SITE(121476), t192117, uint32_t(5)); }); });
(void)({ const Value t192118 = P15_81343; ({ const Value t192119[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t192118, NM(476), SITE(121477), t192119, uint32_t(5)); }); });
(void)({ const Value t192120 = P15_81343; ({ const Value t192121[] = {TX(12929), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t192120, NM(39), SITE(121478), t192121, uint32_t(5)); }); });
(void)({ const Value t192122 = P15_81343; ({ const Value t192123[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t192122, NM(210), SITE(121479), t192123, uint32_t(3)); }); });
{ double e_81344 = 0.0;
for (; (e_81344 < 3.0); (e_81344 = (e_81344 + 1.0))) {
(void)({ const Value t192125 = P15_81343; ({ const Value t192126[] = {listed({listed({listed({Value((0.5 + (e_81344 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_81344 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t192125, NM(210), SITE(121480), t192126, uint32_t(3)); }); });
} }
return undefined;
}
// species 97309
Value w13486(const Call& c) { (void)c;     Value r4_82122 = c[0]; 
return (less(r4_82122, Value(0.4), 0) ? listed({TX(12810), Value(7.0), Value(12.0)}) : (less(r4_82122, Value(0.7), 0) ? listed({TX(12632), Value(1.0), Value(2.0)}) : listed({TX(12633), Value(1.0), Value(2.0)})));
}
// cushion2 97441
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82155 = c[0]; Value x_82156 = c[1]; Value y_82157 = c[2]; Value rx_82158 = c[3]; Value ry_82159 = c[4]; Value t194150 = c[5]; if (t194150.undef()) t194150 = Value(9.0); Value n3_82160 = t194150; 
Value l_82161 = listed({listed({Value((num(x_82156) - num(rx_82158))), y_82157})});
{ double e_82162 = 0.0;
for (; less(Value(e_82162), n3_82160, 2); (e_82162 = (e_82162 + 1.0))) {
{
double u_82163 = (e_82162 / num(n3_82160)); double a2_82164 = (M_PI * (1.0 - u_82163));
(void)({ const Value t194152 = l_82161; ({ const Value t194153[] = {listed({add(x_82156, Value(({ double t194155 = (std::cos(a2_82164) * num(rx_82158)); (t194155 * (0.94 + (0.1 * num(({ const Value t194154[] = {s2_82155, Value(e_82162)}; call(G.hash_268, undefined, t194154, uint32_t(2)); }))))); }))), add(y_82157, Value(({ double t194157 = (Jpow(std::sin(a2_82164), 0.7) * num(ry_82159)); (t194157 * (0.8 + (0.34 * num(({ const Value t194156[] = {s2_82155, Value(e_82162), Value(2.0)}; call(G.hash_268, undefined, t194156, uint32_t(3)); }))))); })))})}; invoke(t194152, NM(2), SITE(122726), t194153, uint32_t(1)); }); });
}
} }
(void)({ const Value t194158 = l_82161; ({ const Value t194159[] = {listed({add(x_82156, rx_82158), y_82157})}; invoke(t194158, NM(2), SITE(122727), t194159, uint32_t(1)); }); });
{ double e_82165 = 1.0;
for (; (e_82165 < 6.0); (e_82165 = (e_82165 + 1.0))) {
(void)({ const Value t194161 = l_82161; ({ const Value t194162[] = {listed({Value(({ Value t194164 = add(x_82156, rx_82158); (num(t194164) - (({ double t194163 = (2.0 * num(rx_82158)); (t194163 * e_82165); }) / 6.0)); })), Value((num(y_82157) - ({ double t194166 = (num(ry_82159) * 0.22); (t194166 * num(({ const Value t194165[] = {s2_82155, Value(e_82165), Value(3.0)}; call(G.hash_268, undefined, t194165, uint32_t(3)); }))); })))})}; invoke(t194161, NM(2), SITE(122728), t194162, uint32_t(1)); }); });
} }
return l_82161;
}
// thorn 97654
Value w13530(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194425[] = {Value(6.0), G.thorn_3063}; call(G.set6_3053, undefined, t194425, uint32_t(2)); });
}
// guineas 98076
Value w13603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82628 = c[0]; Value q2_82629 = c[1]; Value T6_82630 = c[2]; 
(void)({ Value t194795 = ({ const Value t194794[] = {T6_82630, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_3098, undefined, t194794, uint32_t(4)); }); f2983(K2_82628, q2_82629, T6_82630, TX(1327), t194795, 0.55, 0.55, 26.0, made(SHAPE(2018), {Value(function(w13604, "each", 1, {K2_82628}, 2))})); });
return undefined;
}
// pumpWheel 98585
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82998 = c[0]; Value P15_82999 = c[1]; Value mat5_83000 = c[2]; Value x_83001 = c[3]; Value t195862 = c[4]; if (t195862.undef()) t195862 = Value(8.4); Value h4_83002 = t195862; 
Value steel_83003 = ({ const Value t195863[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_83000, undefined, t195863, uint32_t(1)); });
(void)({ const Value t195864 = P15_82999; ({ const Value t195865[] = {listed({listed({listed({Value((num(x_83001) - 1.2)), Value(0.0)}), listed({x_83001, h4_83002})}), listed({listed({add(x_83001, Value(1.2)), Value(0.0)}), listed({x_83001, h4_83002})}), listed({listed({Value((num(x_83001) - 0.85)), Value((num(h4_83002) * 0.3))}), listed({add(x_83001, Value(0.85)), Value((num(h4_83002) * 0.3))})}), listed({listed({Value((num(x_83001) - 0.55)), Value((num(h4_83002) * 0.56))}), listed({add(x_83001, Value(0.55)), Value((num(h4_83002) * 0.56))})}), listed({listed({Value((num(x_83001) - 1.15)), Value(0.1)}), listed({add(x_83001, Value(0.8)), Value((num(h4_83002) * 0.3))})}), listed({listed({add(x_83001, Value(0.85)), Value((num(h4_83002) * 0.3))}), listed({Value((num(x_83001) - 0.55)), Value((num(h4_83002) * 0.56))})})}), steel_83003, Value(Jmax(1.0, (0.11 * num(get(P15_82999, NM(302), SITE(123654))))))}; invoke(t195864, NM(210), SITE(123655), t195865, uint32_t(3)); }); });
(void)({ const Value t195866 = P15_82999; ({ const Value t195867[] = {listed({listed({Value((num(x_83001) - 1.2)), add(h4_83002, Value(0.1))}), listed({Value((num(x_83001) - 3.1)), add(h4_83002, Value(0.8))}), listed({Value((num(x_83001) - 3.1)), Value((num(h4_83002) - 0.5))})}), steel_83003}; invoke(t195866, NM(562), SITE(123656), t195867, uint32_t(2)); }); });
(void)({ const Value t195868[] = {K2_82998, P15_82999, x_83001, add(h4_83002, Value(0.1)), Value(1.7), Value(14.0), steel_83003}; call(G.wheel5_3119, undefined, t195868, uint32_t(7)); });
return undefined;
}
// function 99038
Value w13735(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83296 = c.fn->held_()[0]; const Value i_83297 = c.fn->held_()[1]; const Value T6_83298 = c.fn->held_()[2];   
double u_83308 = (num(get(K2_83296, NM(502), SITE(124377))) * 0.12); double bx4_83309 = ((24.0 * num(({ const Value t196866[] = {get(i_83297, NM(492), SITE(124378)), Value(5.0), Value(u_83308)}; call(G.noise_269, undefined, t196866, uint32_t(3)); }))) * 1.5); double bz_83310 = (4.0 * num(({ const Value t196867[] = {get(i_83297, NM(492), SITE(124379)), Value(6.0), Value(u_83308)}; call(G.noise_269, undefined, t196867, uint32_t(3)); })));
{ double j_83311 = 0.0;
for (; (j_83311 < 13.0); (j_83311 = (j_83311 + 1.0))) {
{
bool keep4_83312 = (j_83311 < 2.0); double X_83313 = (keep4_83312 ? (truthy(j_83311) ? 30.0 : (-30.0)) : ({ double t196874 = ({ double t196871 = (bx4_83309 * (0.35 + (0.06 * j_83311))); (t196871 + ({ double t196870 = ((j_83311 - 7.0) * 4.0); (t196870 * (1.0 - (0.2 * std::fabs(num(({ const Value t196869[] = {Value(j_83311), Value(7.0), Value(u_83308)}; call(G.noise_269, undefined, t196869, uint32_t(3)); })))))); })); }); (t196874 + (3.0 * num(({ const Value t196872[] = {({ Value t196873 = get(i_83297, NM(492), SITE(124380)); add(t196873, Value(j_83311)); }), Value(8.0), Value((u_83308 * 2.4))}; call(G.noise_269, undefined, t196872, uint32_t(3)); })))); })); Value z_83314 = ({ Value t196875 = add(add(get(i_83297, NM(493), SITE(124381)), Value(3.0)), Value(bz_83310)); add(t196875, Value(((Jmod(j_83311, 5.0) - 2.0) * 2.0))); }); double d_83315 = ((X_83313 < bx4_83309) ? 1.0 : (-1.0));
if ((keep4_83312 || (std::fabs(X_83313) < 33.0))) {
(void)({ const Value t196876 = K2_83296; ({ const Value t196877[] = {add(get(i_83297, NM(103), SITE(124382)), Value(X_83313)), z_83314, ({ Obj* t196878 = object(5); copyInto(t196878, ({ const Value t196879 = K2_83296; ({ const Value t196880[] = {Value(Jmod(num(({ Value t196881 = get(i_83297, NM(492), SITE(124383)); add(t196881, Value(j_83311)); })), 53.0))}; invoke(t196879, NM(631), SITE(124384), t196880, uint32_t(1)); }); })); t196878->put(NM(460), (truthy(double(i32(j_83311) & i32(1.0))) ? TX(13087) : TX(13088))); t196878->put(NM(152), Value(0.86)); t196878->put(NM(370), Value(d_83315)); t196878->put(NM(496), (keep4_83312 ? ({ 0.0; undefined; }) : Value(({ double t196882 = (num(get(K2_83296, NM(502), SITE(124385))) * 7.0); (t196882 + j_83311); })))); Value{t196878}; })}; invoke(t196876, NM(505), SITE(124386), t196877, uint32_t(3)); }); });
}
}
} }
{
Value P15_83316 = ({ const Value t196883[] = {K2_83296, add(get(i_83297, NM(103), SITE(124387)), Value(bx4_83309)), add(add(get(i_83297, NM(493), SITE(124388)), Value(3.0)), Value(bz_83310)), get(T6_83298, NM(49), SITE(124389))}; call(G.spot_3091, undefined, t196883, uint32_t(4)); });
(void)({ const Value t196884 = P15_83316; ({ const Value t196885[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t196886[] = {get(i_83297, NM(492), SITE(124390)), Value(9.0), Value((u_83308 * 5.0))}; call(G.noise_269, undefined, t196886, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t196887 = T6_83298; ({ const Value t196888[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t196887, NM(559), SITE(124391), t196888, uint32_t(1)); }); }), Value(true)}; invoke(t196884, NM(349), SITE(124392), t196885, uint32_t(5)); }); });
}
{ double j_83317 = 0.0;
for (; (j_83317 < 9.0); (j_83317 = (j_83317 + 1.0))) {
(void)({ const Value t196890 = K2_83296; ({ const Value t196891[] = {Value(({ double t196895 = ({ double t196892 = (num(get(i_83297, NM(103), SITE(124393))) - 26.0); (t196892 + (j_83317 * 6.2)); }); (t196895 + (num(({ const Value t196893 = T6_83298; ({ const Value t196894[] = {Value((j_83317 + 20.0))}; invoke(t196893, NM(61), SITE(124394), t196894, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83297, NM(493), SITE(124395))) - 7.0)), ({ Obj* t196896 = object(2); copyInto(t196896, ({ const Value t196897 = K2_83296; ({ const Value t196898[] = {Value(Jmod(num(({ Value t196899 = get(i_83297, NM(492), SITE(124396)); add(t196899, Value(j_83317)); })), 61.0))}; invoke(t196897, NM(631), SITE(124397), t196898, uint32_t(1)); }); })); t196896->put(NM(361), (truthy(Jmod(j_83317, 3.0)) ? TX(500) : TX(1320))); Value{t196896}; })}; invoke(t196890, NM(505), SITE(124398), t196891, uint32_t(3)); }); });
} }
return undefined;
}
// function 99862
Value w13793(const Call& c) { (void)c;   const Value K3_83635 = c.fn->held_()[0]; const Value X_83632 = c.fn->held_()[1]; const Value z_83633 = c.fn->held_()[2]; const Value o_83634 = c.fn->held_()[3];   
return ({ const Value t197873 = K3_83635; ({ const Value t197874[] = {X_83632, z_83633, o_83634}; invoke(t197873, NM(505), SITE(125030), t197874, uint32_t(3)); }); });
}
// function 100251
Value w13846(const Call& c) { (void)c;   const Value P15_83795 = c.fn->held_()[0]; const Value mat5_83796 = c.fn->held_()[1]; const Value S44_83794 = c.fn->held_()[2];   
(void)({ const Value t198368 = P15_83795; ({ const Value t198369[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t198370[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_83796, undefined, t198370, uint32_t(1)); }), Value(false)}; invoke(t198368, NM(476), SITE(125310), t198369, uint32_t(6)); }); });
{ double e_83798 = 0.0;
for (; (e_83798 < 8.0); (e_83798 = (e_83798 + 1.0))) {
{
double x_83799 = ((-1.45) + (e_83798 * 0.41)); Value q2_83800 = ({ Value t198373 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t198373, Jmod(num(({ double t198372 = e_83798; add(Value(t198372), get(S44_83794, NM(495), SITE(125311))); })), 3.0)); });
(void)({ const Value t198374 = P15_83795; ({ const Value t198375[] = {listed({listed({Value((x_83799 - 0.19)), Value(0.82)}), listed({Value((x_83799 - 0.05)), Value(0.92)}), listed({Value((x_83799 + 0.12)), Value(0.84)}), listed({Value((x_83799 + 0.2)), Value(0.92)}), listed({Value((x_83799 + 0.2)), Value(0.76)}), listed({Value((x_83799 + 0.12)), Value(0.8)}), listed({Value((x_83799 - 0.05)), Value(0.75)})}), ({ const Value t198376[] = {q2_83800}; call(mat5_83796, undefined, t198376, uint32_t(1)); })}; invoke(t198374, NM(562), SITE(125312), t198375, uint32_t(2)); }); });
}
} }
(void)f3049(S44_83794, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// coconuts 100264
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83801 = c[0]; 
const Value t198377 = S44_83801; needObject(t198377); Value P15_83802 = get(t198377, NM(876), SITE(125313)); Value mat5_83803 = get(t198377, NM(559), SITE(125314)); Value K2_83804 = get(t198377, NM(1195), SITE(125315));
(void)({ const Value t198378[] = {S44_83801, Value((-0.5)), ({ const Value t198379 = S44_83801; ({ const Value t198380[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198379, NM(1128), SITE(125316), t198380, uint32_t(2)); }); })}; call(G.sunshade_7675, undefined, t198378, uint32_t(3)); });
(void)({ const Value t198381 = P15_83802; ({ const Value t198382[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t198383[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_83803, undefined, t198383, uint32_t(1)); })}; invoke(t198381, NM(476), SITE(125317), t198382, uint32_t(5)); }); });
(void)({ const Value t198384 = P15_83802; ({ const Value t198385[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t198386[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_83803, undefined, t198386, uint32_t(1)); })}; invoke(t198384, NM(349), SITE(125318), t198385, uint32_t(4)); }); });
(void)({ const Value t198387 = P15_83802; ({ const Value t198388[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t198389[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_83803, undefined, t198389, uint32_t(1)); })}; invoke(t198387, NM(349), SITE(125319), t198388, uint32_t(4)); }); });
(void)({ const Value t198390 = S44_83801; ({ const Value t198391[] = {Value(function(w13848, "", 0, {S44_83801}, 2))}; invoke(t198390, NM(233), SITE(125320), t198391, uint32_t(1)); }); });
(void)({ const Value t198392[] = {S44_83801, listed({Value(0.0)})}; call(G.buyers_3153, undefined, t198392, uint32_t(2)); });
(void)({ K2_83804; undefined; });
return undefined;
}
// function 100270
Value w13848(const Call& c) { (void)c;   const Value S44_83801 = c.fn->held_()[0];   
(void)f3045(S44_83801, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f3045(S44_83801, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t198393 = S44_83801; ({ const Value t198394[] = {Value(2.4), made(SHAPE(2070), {Value(0.1), TX(1076), Value((-1.0))})}; invoke(t198393, NM(505), SITE(125321), t198394, uint32_t(2)); }); });
return undefined;
}
// disc 100569
Value w13885(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83898 = c.fn->held_()[0]; const Value X_83899 = c.fn->held_()[1]; const Value Y_83900 = c.fn->held_()[2]; const Value m3_83895 = c.fn->held_()[3]; const Value ink2_83896 = c.fn->held_()[4]; const Value x_83893 = c.fn->held_()[5]; const Value dir_83897 = c.fn->held_()[6]; const Value y_83894 = c.fn->held_()[7];  Value a2_83924 = c[0]; Value b_83925 = c[1]; Value r4_83926 = c[2]; Value f3_83927 = c[3]; Value s2_83928 = c[4]; 
(void)({ const Value t198735 = c2_83898; invoke(t198735, NM(119), SITE(125533), nullptr, uint32_t(0)); });
(void)({ const Value t198736 = c2_83898; ({ const Value t198737[] = {f13879(a2_83924, x_83893, m3_83895, dir_83897), Value(f13880(b_83925, y_83894, m3_83895)), Value(std::fabs((num(r4_83926) * num(m3_83895)))), Value(0.0), Value(G.TAU41_3163)}; invoke(t198736, NM(275), SITE(125534), t198737, uint32_t(5)); }); });
if (truthy(f3_83927)) {
{
(void)({ const Value t198738 = f3_83927; set(c2_83898, NM(27), t198738, SITE(125535)); t198738; });
(void)({ const Value t198739 = c2_83898; invoke(t198739, NM(204), SITE(125536), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83928)) {
{
(void)({ const Value t198740 = ink2_83896; set(c2_83898, NM(289), t198740, SITE(125537)); t198740; });
(void)({ const Value t198741 = c2_83898; invoke(t198741, NM(291), SITE(125538), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ohi 100857
Value w13923(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84191 = c[0]; 
double y02_84192 = (0.17 + (0.05 * num(({ const Value t199142[] = {s2_84191, Value(1.0)}; call(G.hash_268, undefined, t199142, uint32_t(2)); })))); Value C7_84193 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_84194 = listed({({ const Value t199143[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_84192 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_3184, undefined, t199143, uint32_t(6)); })}); Value m3_84195 = Value(array());
(void)({ const Value t199144 = C7_84193; ({ const Value t199145[] = {Value(function(w13924, "", 2, {s2_84191, Value(y02_84192), bark2_84194, m3_84195}, 2))}; invoke(t199144, NM(21), SITE(125674), t199145, uint32_t(1)); }); });
Value g_84196 = ({ const Value t199146[] = {({ Arr* t199147 = array(2); spread(t199147, bark2_84194); spread(t199147, m3_84195); Value{t199147}; })}; call(G.many3_3183, undefined, t199146, uint32_t(1)); });
(void)({ const Value t199148 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_84192)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_84192 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_84192 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_84192 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_84192)}), listed({Value(0.026), Value(0.0)})}); set(g_84196, NM(52), t199148, SITE(125675)); t199148; });
(void)({ const double t199149 = 13.0; set(g_84196, NM(56), Value(t199149), SITE(125676)); t199149; });
(void)({ const Value t199150 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_84196, NM(57), t199150, SITE(125677)); t199150; });
return g_84196;
}
// mid3 100883
Value w13926(const Call& c) { (void)c;     Value f3_84211 = c[0]; 
return Value(function(w13927, "", 1, {f3_84211}, 2));
}
// function 104102
Value w14109(const Call& c) { (void)c;   const double a2_85552 = num(c.fn->held_()[0]);  Value q2_85553 = c[0]; 
return listed({listed({add(Value(a2_85552), q2_85553), Value(3.9)}), listed({add(Value(a2_85552), q2_85553), Value(5.6)})});
}
// function 104519
Value w14150(const Call& c) { (void)c;   Box* a2_85877 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_85879 = num(c.fn->held_()[1]); const double up6_85880 = num(c.fn->held_()[2]);  Value __85884 = c[0]; Value e_85885 = c[1]; 
return listed({listed({({ Value t204077 = add(a2_85877->v, Value(0.3)); add(t204077, Value(((num(e_85885) * (w_85879 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t204078 = add(a2_85877->v, Value(0.3)); add(t204078, Value(((num(e_85885) * (w_85879 - 0.6)) / 5.0))); }), Value(up6_85880)})});
}
// function 104886
Value w14178(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_86134 = c.fn->held_()[0]; Box* j_86136 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_86133 = c.fn->held_()[2];  Value K3_86140 = c[0]; 
{ double e_86141 = 0.0;
for (; (e_86141 < 14.0); (e_86141 = (e_86141 + 1.0))) {
if (less(({ const Value t204822 = T6_86134; ({ const Value t204823[] = {Value(({ double t204824 = (20.0 + e_86141); (t204824 + (num(j_86136->v) * 20.0)); }))}; invoke(t204822, NM(61), SITE(129305), t204823, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t204829 = listOf(({ const Value t204825[] = {K3_86140, ({ Value t204827 = ({ Value t204826 = get(q2_86133, NM(103), SITE(129306)); add(t204826, Value(((e_86141 - 6.0) * 0.86))); }); add(t204827, Value((num(j_86136->v) * 0.3))); }), ({ Value t204828 = get(q2_86133, NM(493), SITE(129307)); add(t204828, Value((num(j_86136->v) * 1.9))); })}; call(G.foot4_3225, undefined, t204825, uint32_t(3)); })); Value x_86142 = element(t204829, 0.0); Value y_86143 = element(t204829, 1.0); Value m3_86144 = element(t204829, 2.0);
(void)({ const Value t204830[] = {({ const Value t204831[] = {K3_86140, x_86142, y_86143, m3_86144, get(T6_86134, NM(190), SITE(129308))}; call(G.pen5_3174, undefined, t204831, uint32_t(5)); }), Value(std::fabs(num(({ double t204833 = ({ double t204832 = (num(get(q2_86133, NM(495), SITE(129309))) * 3.0); (t204832 + (e_86141 * 5.0)); }); add(Value(t204833), j_86136->v); })))), get(T6_86134, NM(204), SITE(129310))}; call(G.rear_3240, undefined, t204830, uint32_t(3)); });
}
}
} }
return undefined;
}
// S14 104985
Value w14187(const Call& c) { (void)c;     Value w_86215 = c[0]; Value d_86216 = c[1]; Value h4_86217 = c[2]; Value at19_86218 = c[3]; Value m3_86219 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_86215, d_86216, h4_86217}), at19_86218, m3_86219});
}
// snowline 107683
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value d_87211 = c[0]; 
return Value(((less(d_87211, Value(150.0), 1) && less(d_87211, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t207536[] = {Value(std::fabs((num(d_87211) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_267, undefined, t207536, uint32_t(3)); })))) : 9000.0));
}
// kh 108356
Value w14474(const Call& c) { (void)c;      
return null;
}
// rocketpark 110469
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88311 = c[0]; Value i_88312 = c[1]; Value T6_88313 = c[2]; 
Value P15_88314 = ({ const Value t210617[] = {K2_88311, i_88312, T6_88313}; call(G.begin_3421, undefined, t210617, uint32_t(3)); }); Value w_88315 = ({ const Value t210618 = T6_88313; ({ const Value t210619[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t210618, NM(559), SITE(132628), t210619, uint32_t(1)); }); }); Value b_88316 = ({ const Value t210620 = T6_88313; ({ const Value t210621[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t210620, NM(559), SITE(132629), t210621, uint32_t(1)); }); }); Value o_88317 = ({ const Value t210622 = T6_88313; ({ const Value t210623[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t210622, NM(559), SITE(132630), t210623, uint32_t(1)); }); });

(void)f14609((-26.0), 1.7, 34.0, w_88315, P15_88314, b_88316);
(void)f14609((-13.0), 1.5, 28.0, w_88315, P15_88314, b_88316);
(void)f14609((-2.0), 1.2, 22.0, o_88317, P15_88314, b_88316);
(void)f14609(8.0, 2.0, 40.0, w_88315, P15_88314, b_88316);
(void)f14609(19.0, 1.1, 18.0, w_88315, P15_88314, b_88316);
(void)({ const Value t210624 = P15_88314; ({ const Value t210625[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t210626 = T6_88313; ({ const Value t210627[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t210626, NM(559), SITE(132631), t210627, uint32_t(1)); }); })}; invoke(t210624, NM(476), SITE(132632), t210625, uint32_t(5)); }); });
(void)({ const Value t210628 = P15_88314; ({ const Value t210629[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t210630 = T6_88313; ({ const Value t210631[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t210630, NM(559), SITE(132633), t210631, uint32_t(1)); }); })}; invoke(t210628, NM(562), SITE(132634), t210629, uint32_t(2)); }); });
(void)({ const Value t210632 = P15_88314; ({ const Value t210633[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t210634 = T6_88313; ({ const Value t210635[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t210634, NM(559), SITE(132635), t210635, uint32_t(1)); }); })}; invoke(t210632, NM(476), SITE(132636), t210633, uint32_t(5)); }); });
(void)({ const Value t210636 = P15_88314; ({ const Value t210637[] = {TX(13389), Value(50.0), Value(5.0), Value(3.0), ({ const Value t210638 = K2_88311; ({ const Value t210639[] = {({ const Value t210640 = K2_88311; ({ const Value t210641[] = {({ const Value t210642 = get(K2_88311, NM(207), SITE(132637)); ({ const Value t210643[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t210642, NM(193), SITE(132638), t210643, uint32_t(1)); }); }), get(get(K2_88311, NM(207), SITE(132639)), NM(104), SITE(132640)), Value(0.1)}; invoke(t210640, NM(556), SITE(132641), t210641, uint32_t(3)); }); })}; invoke(t210638, NM(555), SITE(132642), t210639, uint32_t(1)); }); })}; invoke(t210636, NM(39), SITE(132643), t210637, uint32_t(5)); }); });
(void)({ const Value t210644[] = {K2_88311, P15_88314, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE17_3410, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t210644, uint32_t(6)); });
return undefined;
}
// function 110984
Value w14662(const Call& c) { (void)c;   const Value T6_88689 = c.fn->held_()[0];  Value q22_88697 = c[0]; 
return ({ const Value t211710 = T6_88689; ({ const Value t211711[] = {q22_88697}; invoke(t211710, NM(204), SITE(133350), t211711, uint32_t(1)); }); });
}
// cranes 111083
Value w14677(const Call& c) { (void)c;     Value K2_88782 = c[0]; Value q2_88783 = c[1]; Value T6_88784 = c[2]; 
double n3_88785 = (2.0 + double(i32((num(({ const Value t211955 = T6_88784; ({ const Value t211956[] = {Value(1.0)}; invoke(t211955, NM(61), SITE(133513), t211956, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_88786 = 0.0;
for (; (j_88786 < n3_88785); (j_88786 = (j_88786 + 1.0))) {
(void)({ const Value t211958 = K2_88782; ({ const Value t211959[] = {TX(13443), ({ Value t211962 = ({ Value t211960 = get(q2_88783, NM(103), SITE(133514)); add(t211960, Value((j_88786 * 1.7))); }); add(t211962, Value((0.4 * std::sin(({ double t211961 = (num(get(K2_88782, NM(502), SITE(133515))) * 0.25); (t211961 + j_88786); }))))); }), ({ Value t211963 = get(q2_88783, NM(493), SITE(133516)); add(t211963, Value((0.6 * j_88786))); }), made(SHAPE(1931), {Value((less(({ const Value t211964 = T6_88784; ({ const Value t211965[] = {Value(2.0)}; invoke(t211964, NM(61), SITE(133517), t211965, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13444)})}; invoke(t211958, NM(1152), SITE(133518), t211959, uint32_t(4)); }); });
} }
if (less(({ const Value t211966 = T6_88784; ({ const Value t211967[] = {Value(5.0)}; invoke(t211966, NM(61), SITE(133519), t211967, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t211968 = K2_88782; ({ const Value t211969[] = {TX(1015), add(get(q2_88783, NM(103), SITE(133520)), Value(0.8)), Value((num(get(q2_88783, NM(493), SITE(133521))) - 0.3)), made(SHAPE(2124), {Value(1.0), TX(1620), Value(0.5)})}; invoke(t211968, NM(1152), SITE(133522), t211969, uint32_t(4)); }); });
}
return undefined;
}
// megayacht 112242
Value w14736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89091 = c[0]; Value i_89092 = c[1]; Value T6_89093 = c[2]; 
Value P15_89094 = ({ const Value t212688[] = {K2_89091, i_89092, T6_89093}; call(G.float_3423, undefined, t212688, uint32_t(3)); }); const Value t212689 = T6_89093; needObject(t212689); Value mat5_89095 = get(t212689, NM(559), SITE(133958)); Value r4_89096 = get(t212689, NM(61), SITE(133959)); Value q2_89097 = ({ const Value t212690[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89095, undefined, t212690, uint32_t(1)); }); Value g_89098 = ({ const Value t212691 = K2_89091; ({ const Value t212692[] = {({ const Value t212693 = K2_89091; ({ const Value t212694[] = {({ const Value t212695 = get(K2_89091, NM(207), SITE(133960)); ({ const Value t212696[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t212695, NM(193), SITE(133961), t212696, uint32_t(1)); }); }), G.WARM19_3477, Value((0.8 * num(({ const Value t212697 = get(K2_89091, NM(207), SITE(133962)); ({ const Value t212698[] = {Value(0.4), Value(0.5)}; invoke(t212697, NM(154), SITE(133963), t212698, uint32_t(2)); }); }))))}; invoke(t212693, NM(556), SITE(133964), t212694, uint32_t(3)); }); })}; invoke(t212691, NM(555), SITE(133965), t212692, uint32_t(1)); }); }); Value hull6_89099 = ((Jmod(num(get(i_89092, NM(492), SITE(133966))), 3.0) == 1.0) ? ({ const Value t212699[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_89095, undefined, t212699, uint32_t(1)); }) : q2_89097); double k_89100 = (less(({ const Value t212700[] = {Value(1.0)}; call(r4_89096, undefined, t212700, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_89101 = ({ const Value t212701[] = {K2_89091, ({ const Value t212702 = P15_89094; ({ const Value t212703[] = {Value(0.0)}; invoke(t212702, NM(477), SITE(133967), t212703, uint32_t(1)); }); }), ({ const Value t212704 = P15_89094; ({ const Value t212705[] = {Value(0.0)}; invoke(t212704, NM(560), SITE(133968), t212705, uint32_t(1)); }); }), Value((num(get(P15_89094, NM(302), SITE(133969))) * k_89100)), get(P15_89094, NM(190), SITE(133970)), Value((less(({ const Value t212706[] = {Value(2.0)}; call(r4_89096, undefined, t212706, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t212701, uint32_t(6)); });
if (less(get(get(K2_89091, NM(207), SITE(133971)), NM(65), SITE(133972)), Value(0.02), 1)) {
(void)({ const Value t212707[] = {K2_89091, ({ const Value t212708 = Q6_89101; ({ const Value t212709[] = {Value(0.0)}; invoke(t212708, NM(477), SITE(133973), t212709, uint32_t(1)); }); }), ({ const Value t212710 = Q6_89101; ({ const Value t212711[] = {Value(0.0)}; invoke(t212710, NM(560), SITE(133974), t212711, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_89101, NM(302), SITE(133975))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K2_89091, NM(207), SITE(133976)), NM(65), SITE(133977)))))}; call(G.glow3_3175, undefined, t212707, uint32_t(6)); });
}
(void)({ const Value t212712 = Q6_89101; ({ const Value t212713[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_89099}; invoke(t212712, NM(747), SITE(133978), t212713, uint32_t(2)); }); });
(void)({ const Value t212714 = Q6_89101; ({ const Value t212715[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_89097}; invoke(t212714, NM(476), SITE(133979), t212715, uint32_t(5)); }); });
(void)({ const Value t212716 = Q6_89101; ({ const Value t212717[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_89097}; invoke(t212716, NM(562), SITE(133980), t212717, uint32_t(2)); }); });
(void)({ const Value t212718 = Q6_89101; ({ const Value t212719[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_89097}; invoke(t212718, NM(562), SITE(133981), t212719, uint32_t(2)); }); });
(void)({ const Value t212720 = Q6_89101; ({ const Value t212721[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_89097}; invoke(t212720, NM(562), SITE(133982), t212721, uint32_t(2)); }); });
for (Walk t212722(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t212722.next();) { const Value t212723 = listOf(t212722.now()); Value a2_89102 = element(t212723, 0.0); Value b_89103 = element(t212723, 1.0); Value w_89104 = element(t212723, 2.0);
(void)({ const Value t212724 = Q6_89101; ({ const Value t212725[] = {listed({listed({a2_89102, b_89103}), listed({a2_89102, add(b_89103, Value(1.2))}), listed({Value((num(add(a2_89102, w_89104)) - 1.0)), add(b_89103, Value(1.2))}), listed({add(add(a2_89102, w_89104), Value(1.0)), b_89103})}), g_89098, Value(false)}; invoke(t212724, NM(562), SITE(133983), t212725, uint32_t(3)); }); });
}
(void)({ const Value t212726 = Q6_89101; ({ const Value t212727[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_89097}; invoke(t212726, NM(562), SITE(133984), t212727, uint32_t(2)); }); });
(void)({ const Value t212728 = Q6_89101; ({ const Value t212729[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t212730[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_89095, undefined, t212730, uint32_t(1)); }), Value(1.2)}; invoke(t212728, NM(210), SITE(133985), t212729, uint32_t(3)); }); });
(void)({ const Value t212731 = Q6_89101; ({ const Value t212732[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_89097}; invoke(t212731, NM(349), SITE(133986), t212732, uint32_t(4)); }); });
(void)({ const Value t212733 = Q6_89101; ({ const Value t212734[] = {({ Arr* t212735 = array(3); t212735->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t212735, ({ const Value t212736[] = {Q6_89101, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__3524, undefined, t212736, uint32_t(6)); })); t212735->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t212735}; }), ({ const Value t212737[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_89095, undefined, t212737, uint32_t(1)); }), Value(0.9)}; invoke(t212733, NM(210), SITE(133987), t212734, uint32_t(3)); }); });
{ double e_89105 = 0.0;
for (; (e_89105 < 3.0); (e_89105 = (e_89105 + 1.0))) {
(void)({ const Value t212739[] = {K2_89091, Q6_89101, Value(((-28.0) + (e_89105 * 2.4))), Value(4.7), ({ const Value t212740[] = {({ Value t212742 = G.SHADE_3417; element(t212742, Jmod(num(({ double t212741 = e_89105; add(Value(t212741), get(i_89092, NM(492), SITE(133988))); })), 6.0)); })}; call(mat5_89095, undefined, t212740, uint32_t(1)); }), ({ const Value t212743[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89095, undefined, t212743, uint32_t(1)); }), Value(double(i32(e_89105) & i32(1.0)))}; call(G.body_3494, undefined, t212739, uint32_t(7)); });
} }
(void)({ const Value t212744[] = {K2_89091, Q6_89101, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM19_3477}; call(G.lampRow_3234, undefined, t212744, uint32_t(4)); });
return undefined;
}
// function 112874
Value w14791(const Call& c) { (void)c;   const double H7_89532 = num(c.fn->held_()[0]);  Value __89537 = c[0]; Value e_89538 = c[1]; 
return listed({listed({f14789((num(e_89538) * 5.0), H7_89532), Value((num(e_89538) * 5.0))}), listed({Value((-num(f14789(((num(e_89538) * 5.0) + 5.0), H7_89532)))), Value(((num(e_89538) * 5.0) + 5.0))})});
}
// function 112929
Value w14805(const Call& c) { (void)c;     Value x_89591 = c[0]; 
return listed({listed({x_89591, Value(3.0)}), listed({x_89591, Value((less(x_89591, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// function 113172
Value w14822(const Call& c) { (void)c;     Value __89753 = c[0]; Value e_89754 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_89754)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_89754) * 8.0)))}), listed({Value((truthy(double(i32(num(e_89754)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_89754) * 8.0)))})});
}
// function 113308
Value w14840(const Call& c) { (void)c;     Value x_89853 = c[0]; 
return listed({listed({x_89853, Value((-0.5))}), listed({x_89853, Value(2.2)})});
}
// function 114942
Value w14980(const Call& c) { (void)c;     Value p_90374 = c[0]; 
return add(({ const Value t216485 = Value((std::floor((num(p_90374) * 190.0)) / 100.0)); ({ const Value t216486[] = {Value(2.0)}; invoke(t216485, NM(437), SITE(136067), t216486, uint32_t(1)); }); }), TX(14));
}
// function 115277
Value w15001(const Call& c) { (void)c;     Value k_90439 = c[0]; 
return Value(!equal(k_90439, TX(601)));
}
// clock 116213
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91061 = c[0]; Value w_91062 = c[1]; Value h4_91063 = c[2]; 
(void)({ const Value t217799 = B14_91061; ({ const Value t217800[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_91063, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t217799, NM(476), SITE(136720), t217800, uint32_t(5)); }); });
(void)({ const Value t217801 = B14_91061; ({ const Value t217802[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t217801, NM(476), SITE(136721), t217802, uint32_t(5)); }); });
(void)({ const Value t217803 = B14_91061; ({ const Value t217804[] = {Value((-1.8)), h4_91063, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t217803, NM(476), SITE(136722), t217804, uint32_t(5)); }); });
(void)({ const Value t217805[] = {B14_91061, listed({listed({Value((-1.9)), add(h4_91063, Value(0.5))}), listed({Value(0.0), add(h4_91063, Value(5.0))}), listed({Value(1.9), add(h4_91063, Value(0.5))})}), element(G.ROOFS4_3655, 0.0)}; call(G.tiles2_3653, undefined, t217805, uint32_t(3)); });
(void)({ const Value t217806 = B14_91061; ({ const Value t217807[] = {listed({listed({Value(0.0), add(h4_91063, Value(5.0))}), listed({Value(0.0), add(h4_91063, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t217806, NM(49), SITE(136723), t217807, uint32_t(3)); }); });
(void)({ const Value t217808 = B14_91061; ({ const Value t217809[] = {Value(0.0), add(h4_91063, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t217808, NM(349), SITE(136724), t217809, uint32_t(4)); }); });
(void)({ const Value t217810 = B14_91061; ({ const Value t217811[] = {Value(0.0), Value((num(h4_91063) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t217810, NM(349), SITE(136725), t217811, uint32_t(4)); }); });
(void)({ const Value t217812 = B14_91061; ({ const Value t217813[] = {Value(0.0), Value((num(h4_91063) - 1.8)), Value(1.0), ({ const Value t217814 = B14_91061; ({ const Value t217815[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t217814, NM(220), SITE(136726), t217815, uint32_t(3)); }); })}; invoke(t217812, NM(349), SITE(136727), t217813, uint32_t(4)); }); });
{ double i_91064 = 0.0;
for (; (i_91064 < 12.0); (i_91064 = (i_91064 + 1.0))) {
{
double a2_91065 = ({ double t217817 = (i_91064 / 12.0); (t217817 * G.TAU48_3642); });
(void)({ const Value t217818 = B14_91061; ({ const Value t217819[] = {listed({listed({Value((std::cos(a2_91065) * 0.78)), Value(((num(h4_91063) - 1.8) + (std::sin(a2_91065) * 0.78)))}), listed({Value((std::cos(a2_91065) * 0.92)), Value(((num(h4_91063) - 1.8) + (std::sin(a2_91065) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t217818, NM(49), SITE(136728), t217819, uint32_t(3)); }); });
}
} }
{ double y_91066 = 2.4;
for (; ({ double t217821 = y_91066; (t217821 < (num(h4_91063) - 4.0)); }); (void)(y_91066 = (y_91066 + 3.0))) {
(void)({ const Value t217822[] = {B14_91061, Value((-0.45)), Value(y_91066), Value(0.9), Value(1.4), G.WARM21_3624, Value(1.0), Value(0.0)}; call(G.win2_3651, undefined, t217822, uint32_t(8)); });
} }
(void)({ const Value t217823 = B14_91061; ({ const Value t217824[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t217823, NM(562), SITE(136729), t217824, uint32_t(3)); }); });
return undefined;
}
// clock 116366
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91156 = c[0]; 
(void)({ const Value t218031 = E2_91156; ({ const Value t218032[] = {TX(13598), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t218031, NM(716), SITE(136854), t218032, uint32_t(5)); }); });
Value h4_91157 = get(get(E2_91156, NM(1195), SITE(136855)), NM(488), SITE(136856)); double y_91158 = 13.2; double a2_91159 = ((M_PI / 2.0) - ({ double t218033 = (num(h4_91157) / 12.0); (t218033 * G.TAU48_3642); })); double b_91160 = ((M_PI / 2.0) - ({ double t218034 = Jmod(num(h4_91157), 1.0); (t218034 * G.TAU48_3642); })); double m3_91161 = ({ Value t218036 = get(get(E2_91156, NM(1195), SITE(136857)), NM(116), SITE(136858)); (num(t218036) / num(({ Value t218035 = add(get(E2_91156, NM(493), SITE(136859)), Value(1.6)); add(t218035, get(get(E2_91156, NM(1195), SITE(136860)), NM(587), SITE(136861))); }))); }); Value P15_91162 = ({ const Value t218037[] = {get(E2_91156, NM(1195), SITE(136862)), ({ const Value t218038 = get(E2_91156, NM(1195), SITE(136863)); ({ const Value t218039[] = {get(E2_91156, NM(477), SITE(136864)), add(get(E2_91156, NM(493), SITE(136865)), Value(1.6))}; invoke(t218038, NM(592), SITE(136866), t218039, uint32_t(2)); }); }), ({ const Value t218040 = get(E2_91156, NM(1195), SITE(136867)); ({ const Value t218041[] = {add(({ const Value t218042 = get(E2_91156, NM(1253), SITE(136868)); ({ const Value t218043[] = {get(E2_91156, NM(477), SITE(136869))}; invoke(t218042, NM(640), SITE(136870), t218043, uint32_t(1)); }); }), Value(0.3)), add(get(E2_91156, NM(493), SITE(136871)), Value(1.6))}; invoke(t218040, NM(593), SITE(136872), t218041, uint32_t(2)); }); }), Value(m3_91161), TX(704)}; call(G.pen5_3174, undefined, t218037, uint32_t(5)); });
(void)({ const Value t218044 = P15_91162; ({ const Value t218045[] = {listed({listed({listed({Value(0.0), Value(y_91158)}), listed({Value((std::cos(a2_91159) * 0.55)), Value((y_91158 + (std::sin(a2_91159) * 0.55)))})})}), TX(13599), Value(Jmax(1.3, (0.1 * m3_91161)))}; invoke(t218044, NM(210), SITE(136873), t218045, uint32_t(3)); }); });
(void)({ const Value t218046 = P15_91162; ({ const Value t218047[] = {listed({listed({listed({Value(0.0), Value(y_91158)}), listed({Value((std::cos(b_91160) * 0.84)), Value((y_91158 + (std::sin(b_91160) * 0.84)))})})}), TX(13599), Value(Jmax(1.0, (0.06 * m3_91161)))}; invoke(t218046, NM(210), SITE(136874), t218047, uint32_t(3)); }); });
if (less(get(E2_91156, NM(1132), SITE(136875)), Value(0.5), 1)) {
{
(void)({ const Value t218048 = E2_91156; ({ const Value t218049[] = {Value(1.0), Value(2.6), made(SHAPE(56), {TX(1071), Value((-1.0))})}; invoke(t218048, NM(425), SITE(136876), t218049, uint32_t(3)); }); });
(void)({ const Value t218050 = E2_91156; ({ const Value t218051[] = {Value(2.0), Value(3.3), made(SHAPE(56), {TX(925), Value((-1.0))})}; invoke(t218050, NM(425), SITE(136877), t218051, uint32_t(3)); }); });
}
}
return undefined;
}
// css 117464
Value w15221(const Call& c) { (void)c;     Value q2_91411 = c[0]; Value t218571 = c[1]; if (t218571.undef()) t218571 = Value(1.0); Value a2_91412 = t218571; 
return glue({TX(218), Value(double(i32(num(element(q2_91411, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91411, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91411, 2.0))) | i32(0.0))), TX(1), a2_91412, TX(22)});
}
// quadOf 119266
Value w15285(const Call& c) { (void)c;     Value K2_91628 = c[0]; Value X_91629 = c[1]; 
Value G22_91630 = ({ const Value t219061 = get(K2_91628, NM(500), SITE(137520)); ({ const Value t219062[] = {X_91629}; invoke(t219061, NM(42), SITE(137521), t219062, uint32_t(1)); }); }); Value p_91631 = Value(function(w15286, "p", 2, {K2_91628, X_91629, G22_91630}, 2));
return made(SHAPE(2181), {G22_91630, p_91631, Value(function(w15287, "quad", 5, {K2_91628, p_91631, X_91629, G22_91630}, 2))});
}
// room 120278
Value w15353(const Call& c) { Globals& G = *now_; (void)c;     Value i_92068 = c[0]; 
return ({ Obj* t220424 = object(1); copyInto(t220424, ({ Value t220426 = G.ROOM10_3807; element(t220426, ({ const Value t220425[] = {i_92068}; call(G.kindOf7_3803, undefined, t220425, uint32_t(1)); })); })); Value{t220424}; });
}
// oldcar 121326
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92532 = c[0]; Value q2_92533 = c[1]; 
const Value t221575 = K2_92532; needObject(t221575); Value c2_92534 = get(t221575, NM(186), SITE(139046)); Value y_92535 = ({ const Value t221576 = K2_92532; ({ const Value t221577[] = {({ const Value t221578 = get(K2_92532, NM(500), SITE(139047)); ({ const Value t221579[] = {get(q2_92533, NM(103), SITE(139048))}; invoke(t221578, NM(42), SITE(139049), t221579, uint32_t(1)); }); }), get(q2_92533, NM(493), SITE(139050))}; invoke(t221576, NM(593), SITE(139051), t221577, uint32_t(2)); }); }); double m3_92536 = ({ Value t221581 = get(K2_92532, NM(116), SITE(139052)); (num(t221581) / num(({ Value t221580 = get(q2_92533, NM(493), SITE(139053)); add(t221580, get(K2_92532, NM(587), SITE(139054))); }))); });
(void)({ const Value t221582 = c2_92534; invoke(t221582, NM(35), SITE(139055), nullptr, uint32_t(0)); });
(void)({ const Value t221583 = c2_92534; invoke(t221583, NM(119), SITE(139056), nullptr, uint32_t(0)); });
(void)({ const Value t221584 = c2_92534; ({ const Value t221585[] = {Value((num(({ const Value t221586 = K2_92532; ({ const Value t221587[] = {get(q2_92533, NM(103), SITE(139057)), get(q2_92533, NM(493), SITE(139058))}; invoke(t221586, NM(592), SITE(139059), t221587, uint32_t(2)); }); })) - (2.0 * m3_92536))), Value((num(y_92535) - (3.0 * m3_92536))), Value((4.0 * m3_92536)), Value((2.45 * m3_92536))}; invoke(t221584, NM(120), SITE(139060), t221585, uint32_t(4)); }); });
(void)({ const Value t221588 = c2_92534; invoke(t221588, NM(121), SITE(139061), nullptr, uint32_t(0)); });
(void)({ const Value t221589[] = {K2_92532, Value((num(get(q2_92533, NM(103), SITE(139062))) - 0.3)), Value((num(get(q2_92533, NM(493), SITE(139063))) - 0.3)), made(SHAPE(2204), {Value(1.0), TX(1320), Value((-0.08))})}; call(G.who_3848, undefined, t221589, uint32_t(4)); });
(void)({ const Value t221590 = c2_92534; invoke(t221590, NM(40), SITE(139064), nullptr, uint32_t(0)); });
(void)({ const Value t221591 = K2_92532; ({ const Value t221592[] = {made(SHAPE(562), {TX(265), get(q2_92533, NM(495), SITE(139065)), get(q2_92533, NM(103), SITE(139066)), Value(1.0), Value(0.0), Value(4.4), TX(12589), Value(0.0), Value(1.0), Value(true)}), get(q2_92533, NM(493), SITE(139067)), Value(function(w15434, "", 1, {K2_92532}, 2))}; invoke(t221591, NM(1596), SITE(139068), t221592, uint32_t(3)); }); });
return undefined;
}
// function 121738
Value w15461(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_92623 = c.fn->held_()[0]; const Value K2_92620 = c.fn->held_()[1]; const Value P15_92626 = c.fn->held_()[2];  Value t_92627 = c[0]; Value a2_92628 = c[1]; Value b_92629 = c[2]; Value h4_92630 = c[3]; Value col_92631 = c[4]; Value t221709 = c[5]; if (t221709.undef()) t221709 = TX(11); Value al_92632 = t221709; Value t221710 = c[6]; if (t221710.undef()) t221710 = Value(700.0); Value w_92633 = t221710; 
if (((num(h4_92630) * num(m3_92623)) < 3.2)) {
return undefined;
}
const Value t221711 = K2_92620; needObject(t221711); Value c2_92634 = get(t221711, NM(186), SITE(139099));
(void)({ const Value t221713 = ({ const Value t221712[] = {Value((num(h4_92630) * num(m3_92623))), w_92633}; call(G.JF_3894, undefined, t221712, uint32_t(2)); }); set(c2_92634, NM(26), t221713, SITE(139100)); t221713; });
(void)({ const Value t221714 = al_92632; set(c2_92634, NM(31), t221714, SITE(139101)); t221714; });
(void)({ const Value t221715 = col_92631; set(c2_92634, NM(27), t221715, SITE(139102)); t221715; });
(void)({ const Value t221716 = c2_92634; ({ const Value t221717[] = {t_92627, ({ const Value t221718 = P15_92626; ({ const Value t221719[] = {a2_92628}; invoke(t221718, NM(477), SITE(139103), t221719, uint32_t(1)); }); }), ({ const Value t221720 = P15_92626; ({ const Value t221721[] = {b_92629}; invoke(t221720, NM(560), SITE(139104), t221721, uint32_t(1)); }); })}; invoke(t221716, NM(33), SITE(139105), t221717, uint32_t(3)); }); });
(void)({ const Value t221722 = TX(13); set(c2_92634, NM(31), t221722, SITE(139106)); t221722; });
return undefined;
}
// panes4 121868
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92735 = c[0]; Value P15_92736 = c[1]; Value a2_92737 = c[2]; Value b_92738 = c[3]; Value w_92739 = c[4]; Value h4_92740 = c[5]; Value cols3_92741 = c[6]; Value rows6_92742 = c[7]; Value seed2_92743 = c[8]; Value t221896 = c[9]; if (t221896.undef()) t221896 = Value(object()); Value o_92744 = t221896; 
const Value t221897 = K2_92735; needObject(t221897); Value c2_92745 = get(t221897, NM(186), SITE(139196)); Value L5_92746 = get(t221897, NM(207), SITE(139197)); Value q2_92747 = Value(object()); double ww_92748 = (num(w_92739) / num(cols3_92741)); double hh_92749 = (num(h4_92740) / num(rows6_92742)); double W9_92750 = ({ double t221899 = (ww_92748 * num(({ const Value t221898 = get(o_92744, NM(4), SITE(139198)); truthy(t221898) ? t221898 : Value(0.66); }))); (t221899 * num(get(P15_92736, NM(302), SITE(139199)))); }); double H7_92751 = ({ double t221901 = (hh_92749 * num(({ const Value t221900 = get(o_92744, NM(140), SITE(139200)); truthy(t221900) ? t221900 : Value(0.52); }))); (t221901 * num(get(P15_92736, NM(302), SITE(139201)))); });
if (((W9_92750 < 0.6) || (H7_92751 < 0.5))) {
return undefined;
}
{ double e_92754 = 0.0;
for (; less(Value(e_92754), rows6_92742, 0); (e_92754 = (e_92754 + 1.0))) {
{ double k_92755 = 0.0;
for (; less(Value(k_92755), cols3_92741, 0); (k_92755 = (k_92755 + 1.0))) {
{
Value v_92756 = ({ const Value t221904[] = {seed2_92743, Value(((e_92754 * 31.0) + 7.0)), Value(k_92755)}; call(G.hash_268, undefined, t221904, uint32_t(3)); }); double g_92757 = std::floor((num(v_92756) * 6.0));
(void)({ const Value t221908 = ({ const Value t221906 = q2_92747; const Value t221907 = Value(g_92757); Value t221905 = element(t221906, t221907); if (!truthy(t221905)) { t221905 = Value(array()); put(t221906, t221907, t221905); } t221905; }); ({ const Value t221909[] = {Value((num(({ const Value t221910 = P15_92736; ({ const Value t221911[] = {add(a2_92737, Value((ww_92748 * (k_92755 + 0.5))))}; invoke(t221910, NM(477), SITE(139202), t221911, uint32_t(1)); }); })) - (W9_92750 / 2.0))), ({ const Value t221912 = P15_92736; ({ const Value t221913[] = {add(b_92738, Value((hh_92749 * ({ double t221915 = (e_92754 + 0.5); (t221915 + (num(({ const Value t221914 = get(o_92744, NM(140), SITE(139203)); truthy(t221914) ? t221914 : Value(0.52); })) / 2.0)); }))))}; invoke(t221912, NM(560), SITE(139204), t221913, uint32_t(1)); }); })}; invoke(t221908, NM(2), SITE(139205), t221909, uint32_t(2)); }); });
}
} }
} }
Value dark5_92752 = ({ const Value t221916 = get(o_92744, NM(65), SITE(139206)); truthy(t221916) ? t221916 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_92753 = ({ const Value t221917 = get(o_92744, NM(1764), SITE(139207)); !t221917.none() ? t221917 : Value(0.5); });
for (Keys t221918(q2_92747); t221918.next();) { Value g_92758 = t221918.now();
{
Value on14_92759 = ({ const Value t221919[] = {K2_92735, Value(((num(g_92758) + 0.5) / 6.0)), Value((0.1 + (num(late3_92753) * (0.2 + (0.13 * num(g_92758))))))}; call(G.windows2_3905, undefined, t221919, uint32_t(3)); });
(void)({ const Value t221920 = c2_92745; invoke(t221920, NM(119), SITE(139208), nullptr, uint32_t(0)); });
{ double i_92760 = 0.0;
for (; ({ double t221922 = i_92760; less(Value(t221922), lengthOf(element(q2_92747, g_92758), SITE(139209)), 0); }); (void)(i_92760 = (i_92760 + 2.0))) {
(void)({ const Value t221923 = c2_92745; ({ const Value t221924[] = {({ Value t221925 = element(q2_92747, g_92758); element(t221925, i_92760); }), ({ Value t221926 = element(q2_92747, g_92758); element(t221926, (i_92760 + 1.0)); }), Value(W9_92750), Value(H7_92751)}; invoke(t221923, NM(120), SITE(139210), t221924, uint32_t(4)); }); });
} }
(void)({ const Value t221937 = ({ const Value t221927 = K2_92735; ({ const Value t221928[] = {({ const Value t221929 = K2_92735; ({ const Value t221930[] = {({ const Value t221931 = K2_92735; ({ const Value t221932[] = {({ const Value t221933 = L5_92746; ({ const Value t221934[] = {dark5_92752}; invoke(t221933, NM(193), SITE(139211), t221934, uint32_t(1)); }); }), get(L5_92746, NM(579), SITE(139212)), ({ Value t221936 = ({ const Value t221935 = get(o_92744, NM(602), SITE(139213)); !t221935.none() ? t221935 : Value(0.2); }); add(t221936, Value((0.06 * num(g_92758)))); })}; invoke(t221931, NM(556), SITE(139214), t221932, uint32_t(3)); }); }), ((Jmod(num(g_92758), 3.0) == 1.0) ? G.COOL5_3886 : (looseEqual(g_92758, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM25_3885)), Value((0.92 * num(on14_92759)))}; invoke(t221929, NM(556), SITE(139215), t221930, uint32_t(3)); }); })}; invoke(t221927, NM(555), SITE(139216), t221928, uint32_t(1)); }); }); set(c2_92745, NM(27), t221937, SITE(139217)); t221937; });
(void)({ const Value t221938[] = {Value(function(w15497, "", 0, {c2_92745}, 2))}; call(G.plain2_1087, undefined, t221938, uint32_t(1)); });
}
}
return undefined;
}
// pick7 124237
Value f15628(double q2_93497, Value seed2_93485) { Globals& G = *now_; 
return ({ Value t223172 = G.BAND_3891; element(t223172, ({ const Value t223171[] = {add(Value((q2_93497 * 5.0)), seed2_93485), Value(8.0)}; call(G.mod2_3958, undefined, t223171, uint32_t(2)); })); });
}
// function 127245
Value w15865(const Call& c) { (void)c;   const Value K2_95090 = c.fn->held_()[0];  Value __95108 = c[0]; Value e_95109 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K2_95090, NM(502), SITE(142293)), e_95109)))))), Value((0.3 + (num(e_95109) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_95109) * 0.28)))})});
}
// behind 127501
Value w15880(const Call& c) { (void)c;     Value K2_95175 = c[0]; 
(void)f3934(K2_95175);
(void)f3904(K2_95175, undefined);
(void)f3997(K2_95175);
(void)f4012(K2_95175);
return undefined;
}
// ribs2 127521
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95197 = c[0]; Value k_95198 = c[1]; Value X_95199 = c[2]; Value a2_95200 = c[3]; 
Value r4_95201 = ({ const Value t227955[] = {sd_95197, k_95198, X_95199, a2_95200}; call(G.ridge6_4102, undefined, t227955, uint32_t(4)); });
return Value(({ double t227957 = ((num(r4_95201) * num(r4_95201)) * 0.62); (t227957 + ((0.38 * Jpow(num(({ const Value t227956[] = {sd_95197, add(k_95198, Value(31.0)), X_95199, Value((num(a2_95200) * 0.34))}; call(G.ridge6_4102, undefined, t227956, uint32_t(4)); })), 2.0)) * num(r4_95201))); }));
}
// turn3 128253
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value k0_95322 = c[0]; Value a0_95323 = c[1]; Value want_95324 = c[2]; Value was_95325 = c[3]; 
Value k_95326 = ({ const Value t228081[] = {({ double t228084 = ({ double t228082 = (num(want_95324) - num(was_95325)); (t228082 / G.STEP9_4130); }); add(Value(t228084), ({ const Value t228083[] = {Value(((num(want_95324) - num(a0_95323)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_264, undefined, t228083, uint32_t(3)); })); }), Value((-G.BEND2_4135)), Value(G.BEND2_4135)}; call(G.clamp4_264, undefined, t228081, uint32_t(3)); });
return add(k0_95322, ({ const Value t228085[] = {Value((num(k_95326) - num(k0_95322))), Value(((-0.000022) * G.STEP9_4130)), Value((0.000022 * G.STEP9_4130))}; call(G.clamp4_264, undefined, t228085, uint32_t(3)); }));
}
// near_ 128502
Value w15955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95457 = c[0]; Value z_95458 = c[1]; Value s2_95459 = c[2]; 
double l_95460 = 0.0;
{ double e_95461 = 0.0;
for (; (e_95461 < 16.0); (e_95461 = (e_95461 + 1.0))) {
{
Value p_95462 = ({ const Value t228493 = self; ({ const Value t228494[] = {s2_95459, G.P11_4144}; invoke(t228493, NM(81), SITE(142672), t228494, uint32_t(2)); }); }); Value px3_95463 = get(p_95462, NM(7), SITE(142673)); Value pz_95464 = get(p_95462, NM(493), SITE(142674)); Value pa2_95465 = get(p_95462, NM(60), SITE(142675));
(void)(l_95460 = ({ double t228495 = ((num(x_95457) - num(px3_95463)) * std::cos(num(pa2_95465))); (t228495 + ((num(z_95458) - num(pz_95464)) * std::sin(num(pa2_95465)))); }));
double c2_95466 = 0.0; double n3_95467 = 0.0;
{ double i_95470 = 0.0;
for (; (i_95470 < 3.0); (i_95470 = (i_95470 + 1.0))) {
{
double d2_95471 = std::fabs(l_95460); Value a2_95472 = ((d2_95471 > G.PLAIN4_4138) ? ({ const Value t228497 = self; ({ const Value t228498[] = {s2_95459, Value(d2_95471)}; invoke(t228497, NM(169), SITE(142676), t228498, uint32_t(2)); }); }) : pa2_95465); Value t_95473 = ((d2_95471 > G.PLAIN4_4138) ? ({ const Value t228499 = self; ({ const Value t228500[] = {s2_95459, Value(d2_95471), a2_95472}; invoke(t228499, NM(1175), SITE(142677), t228500, uint32_t(3)); }); }) : Value(0.0));
(void)(c2_95466 = std::cos(num(a2_95472)));
(void)(n3_95467 = std::sin(num(a2_95472)));
(void)(l_95460 = ({ double t228505 = ({ double t228502 = ({ double t228501 = (num(x_95457) - num(px3_95463)); (t228501 - (n3_95467 * num(t_95473))); }); (t228502 * c2_95466); }); (t228505 + ({ double t228504 = ({ double t228503 = (num(z_95458) - num(pz_95464)); (t228503 + (c2_95466 * num(t_95473))); }); (t228504 * n3_95467); })); }));
}
} }
Value v_95468 = (({ double t228508 = std::fabs(l_95460); (t228508 > G.PLAIN4_4138); }) ? ({ const Value t228506 = self; ({ const Value t228507[] = {s2_95459, Value(l_95460)}; invoke(t228506, NM(3376), SITE(142678), t228507, uint32_t(2)); }); }) : listed({Value((std::cos(num(pa2_95465)) * l_95460)), Value((std::sin(num(pa2_95465)) * l_95460))})); double d_95469 = ({ double t228513 = ({ double t228510 = ({ double t228509 = (num(x_95457) - num(px3_95463)); (t228509 - num(element(v_95468, 0.0))); }); (t228510 * n3_95467); }); (t228513 - ({ double t228512 = ({ double t228511 = (num(z_95458) - num(pz_95464)); (t228511 - num(element(v_95468, 1.0))); }); (t228512 * c2_95466); })); });
if ((std::fabs(d_95469) < 0.01)) {
break;
}
(void)(s2_95459 = ({ Value t228517 = s2_95459; add(t228517, ({ const Value t228514[] = {Value((d_95469 / Jmax(0.25, num(({ const Value t228515 = self; ({ const Value t228516[] = {s2_95459, Value(l_95460)}; invoke(t228515, NM(1857), SITE(142679), t228516, uint32_t(2)); }); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t228514, uint32_t(3)); })); }));
}
} }
return listed({s2_95459, Value(l_95460)});
}
// function 128607
Value w15970(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95531 = c[0]; 
if (less(get(self, NM(1063), SITE(142747)), Value(0.02), 1)) {
(void)({ const double t228595 = ({ Value t228594 = ({ const Value t228593 = get(o_95531, NM(1063), SITE(142748)); truthy(t228593) ? t228593 : Value(0.0); }); Jmax(num(t228594), num(get(self, NM(1063), SITE(142749)))); }); set(o_95531, NM(1063), Value(t228595), SITE(142750)); t228595; });
}
return undefined;
}
// paint 128635
Value w15975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95543 = c[0]; Value draw5_95544 = c[1]; 
(void)({ const Value t228613 = ({ const Value t228612 = get(at19_95543, NM(613), SITE(142763)); truthy(t228612) ? t228612 : Value(0.0); }); set(self, NM(1063), t228613, SITE(142764)); t228613; });
{ Finally fin_228614([&] {
(void)({ const double t228615 = 0.0; set(self, NM(1063), Value(t228615), SITE(142765)); t228615; });
});
{
return ({ const Value t228616 = self; ({ const Value t228617[] = {at19_95543, draw5_95544}; invoke(t228616, NM(3379), SITE(142766), t228617, uint32_t(2)); }); });
}
}
}
// function 128650
Value w15978(const Call& c) { (void)c;   const Value draw__95558 = c.fn->held_()[0]; const Value K2_95589 = c.fn->held_()[1];   
return ({ const Value t228669[] = {K2_95589}; call(draw__95558, undefined, t228669, uint32_t(1)); });
}
// fanOf 129570
Value w16046(const Call& c) { (void)c;     Value sc_95823 = c[0]; Value p_95824 = c[1]; Value step5_95825 = c[2]; 
Value q2_95826 = ({ const Value t229053 = get(sc_95823, NM(174), SITE(143167)); ({ const Value t229054[] = {Value((num(get(p_95824, NM(103), SITE(143168))) - num(step5_95825))), Value(object())}; invoke(t229053, NM(81), SITE(143169), t229054, uint32_t(2)); }); }); Value r4_95827 = ({ const Value t229055 = get(sc_95823, NM(174), SITE(143170)); ({ const Value t229056[] = {add(get(p_95824, NM(103), SITE(143171)), step5_95825), Value(object())}; invoke(t229055, NM(81), SITE(143172), t229056, uint32_t(2)); }); });
return listed({Value(({ Value t229057 = get(r4_95827, NM(7), SITE(143173)); (num(t229057) - num(get(q2_95826, NM(7), SITE(143174)))); })), Value(({ Value t229058 = get(r4_95827, NM(493), SITE(143175)); (num(t229058) - num(get(q2_95826, NM(493), SITE(143176)))); })), Value(({ double t229059 = std::cos(num(get(r4_95827, NM(60), SITE(143177)))); (t229059 - std::cos(num(get(q2_95826, NM(60), SITE(143178))))); })), Value(({ double t229060 = std::sin(num(get(r4_95827, NM(60), SITE(143179)))); (t229060 - std::sin(num(get(q2_95826, NM(60), SITE(143180))))); }))});
}
// far_ 129575
Value w16047(const Call& c) { (void)c;     Value a2_95828 = c[0]; Value b_95829 = c[1]; 
return Value(({ double t229063 = ({ Value t229061 = element(get(a2_95828, NM(124), SITE(143181)), 0.0); (num(t229061) - num(element(get(b_95829, NM(124), SITE(143182)), 0.0))); }); Jhypot(t229063, ({ Value t229062 = element(get(a2_95828, NM(124), SITE(143183)), 2.0); (num(t229062) - num(element(get(b_95829, NM(124), SITE(143184)), 2.0))); })); }));
}
// function 131037
Value w16129(const Call& c) { (void)c;   const Value T6_96322 = c.fn->held_()[0]; const double m3_96328 = num(c.fn->held_()[1]); const double O2_96329 = num(c.fn->held_()[2]);  Value x_96334 = c[0]; 
return ({ const Value t229786 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t229787[] = {Value(function(w16130, "", 1, {T6_96322, Value(m3_96328), x_96334, Value(O2_96329)}, 2))}; invoke(t229786, NM(16), SITE(143543), t229787, uint32_t(1)); }); });
}
// h4 132354
Value f16212(Value v_96801) { Globals& G = *now_; 
return ({ const Value t230363 = element(G.HUE3_4368, v_96801); truthy(t230363) ? t230363 : get(G.HUE3_4368, NM(1834), SITE(143926)); });
}
// function 132633
Value w16215(const Call& c) { (void)c;     Value l_96805 = c[0]; 
return ({ const Value t230372 = ({ const Value t230370 = l_96805; ({ const Value t230371[] = {regex(TX(13830), "g")}; invoke(t230370, NM(309), SITE(143930), t230371, uint32_t(1)); }); }); ({ const Value t230373[] = {Value(function(w16216, "", 1, {}, 2))}; invoke(t230372, NM(16), SITE(143931), t230373, uint32_t(1)); }); });
}
// each 132939
Value w16257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97074 = c[0]; Value fn_97075 = c[1]; 
{ Box* i_97076 = box(Value(std::ceil((((num(get(self, NM(477), SITE(144184))) - 4.0) / num(e_97074)) - 0.000001))));
for (bool t230848 = false;; t230848 = true) { if (t230848) { i_97076 = box(i_97076->v); (i_97076->v = Value((num(i_97076->v) + 1.0)));
 } if (!({ double t230849 = (num(i_97076->v) * num(e_97074)); less(Value(t230849), add(get(self, NM(477), SITE(144185)), Value(29.999)), 0); })) break;
(void)({ const Value t230850[] = {Value((num(i_97076->v) * num(e_97074))), i_97076->v, Value(function(w16258, "", 0, {Value(reinterpret_cast<uint64_t>(i_97076), 0), self}, 2))}; call(fn_97075, undefined, t230850, uint32_t(3)); });
} }
return undefined;
}
// shrine 133083
Value w16272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97199 = c[0]; Value d_97200 = c[1]; Value t231070 = c[2]; if (t231070.undef()) t231070 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_97201 = t231070; 
(void)({ const Value t231071 = self; ({ const Value t231072[] = {X_97199, d_97200}; invoke(t231071, NM(81), SITE(144277), t231072, uint32_t(2)); }); });
double w_97202 = 2.2; Value t_97203 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t231073 = self; ({ const Value t231074[] = {Value(((num(X_97199) - w_97202) - 0.5)), add(add(X_97199, Value(w_97202)), Value(0.5)), Value(((num(d_97200) - w_97202) - 0.5)), add(add(d_97200, Value(w_97202)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t231075[] = {get(G.C2_4379, NM(3395), SITE(144278)), Value(0.92)}; call(G.dim10_4378, undefined, t231075, uint32_t(2)); })}; invoke(t231073, NM(476), SITE(144279), t231074, uint32_t(7)); }); });
(void)({ const Value t231076 = self; ({ const Value t231077[] = {Value((num(X_97199) - w_97202)), add(X_97199, Value(w_97202)), Value((num(d_97200) - w_97202)), add(d_97200, Value(w_97202)), Value(0.5), Value(3.0), c2_97201}; invoke(t231076, NM(476), SITE(144280), t231077, uint32_t(7)); }); });
(void)({ const Value t231078 = self; ({ const Value t231079[] = {Value((num(X_97199) - 0.6)), add(X_97199, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_97200) - w_97202) - 0.02)), t_97203}; invoke(t231078, NM(621), SITE(144281), t231079, uint32_t(6)); }); });
(void)({ const Value t231080 = self; ({ const Value t231081[] = {Value((num(X_97199) - 0.45)), add(X_97199, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_97200) - w_97202) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t231080, NM(621), SITE(144282), t231081, uint32_t(6)); }); });
(void)({ const Value t231082 = self; ({ const Value t231083[] = {Value(((num(X_97199) - w_97202) - 0.02)), Value((num(d_97200) - 0.6)), add(d_97200, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t231084[] = {t_97203, Value(0.85)}; call(G.dim10_4378, undefined, t231084, uint32_t(2)); })}; invoke(t231082, NM(271), SITE(144283), t231083, uint32_t(6)); }); });
(void)({ const Value t231085 = self; ({ const Value t231086[] = {Value(((num(X_97199) - w_97202) - 0.25)), add(add(X_97199, Value(w_97202)), Value(0.25)), Value(((num(d_97200) - w_97202) - 0.25)), add(add(d_97200, Value(w_97202)), Value(0.25)), Value(3.0), Value(3.25), t_97203}; invoke(t231085, NM(476), SITE(144284), t231086, uint32_t(7)); }); });
{ double i_97204 = 0.0;
for (; (i_97204 < 7.0); (i_97204 = (i_97204 + 1.0))) {
{
double u_97205 = (i_97204 / 7.0); double q2_97206 = ((w_97202 * 0.82) * (1.0 - Jpow(u_97205, 1.7))); double y_97207 = (3.25 + (i_97204 * 0.62));
(void)({ const Value t231088 = self; ({ const Value t231089[] = {Value((num(X_97199) - q2_97206)), add(X_97199, Value(q2_97206)), Value((num(d_97200) - q2_97206)), add(d_97200, Value(q2_97206)), Value(y_97207), Value((y_97207 + 0.54)), ({ const Value t231090[] = {c2_97201, Value((truthy(double(i32(i_97204) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim10_4378, undefined, t231090, uint32_t(2)); })}; invoke(t231088, NM(476), SITE(144285), t231089, uint32_t(7)); }); });
(void)({ const Value t231091 = self; ({ const Value t231092[] = {Value(((num(X_97199) - q2_97206) - 0.08)), add(add(X_97199, Value(q2_97206)), Value(0.08)), Value(((num(d_97200) - q2_97206) - 0.08)), add(add(d_97200, Value(q2_97206)), Value(0.08)), Value((y_97207 + 0.54)), Value((y_97207 + 0.62)), ({ const Value t231093[] = {t_97203, Value(0.96)}; call(G.dim10_4378, undefined, t231093, uint32_t(2)); })}; invoke(t231091, NM(476), SITE(144286), t231092, uint32_t(7)); }); });
}
} }
(void)({ const Value t231094 = self; ({ const Value t231095[] = {X_97199, Value(7.9), d_97200, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t231094, NM(261), SITE(144287), t231095, uint32_t(6)); }); });
(void)({ const Value t231096 = self; ({ const Value t231097[] = {X_97199, d_97200, Value(8.0), Value(10.0), Value(0.06), get(G.C2_4379, NM(53), SITE(144288))}; invoke(t231096, NM(725), SITE(144289), t231097, uint32_t(6)); }); });
(void)({ const Value t231098 = self; ({ const Value t231099[] = {listed({listed({X_97199, Value(9.2), d_97200}), listed({add(X_97199, Value(1.1)), Value(9.5), d_97200}), listed({add(X_97199, Value(1.1)), Value(9.5), d_97200}), listed({X_97199, Value(9.95), d_97200})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231098, NM(169), SITE(144290), t231099, uint32_t(2)); }); });
for (Walk t231100(listed({Value((-1.0)), Value(1.0)})); t231100.next();) { Value e_97208 = t231100.now();
(void)({ const Value t231101 = self; ({ const Value t231102[] = {Value((num(add(X_97199, Value((num(e_97208) * 1.5)))) - 0.16)), add(add(X_97199, Value((num(e_97208) * 1.5))), Value(0.16)), Value(((num(d_97200) - w_97202) - 1.9)), Value(((num(d_97200) - w_97202) - 1.6)), Value(0.0), Value(2.4), ({ const Value t231103[] = {c2_97201, Value(0.95)}; call(G.dim10_4378, undefined, t231103, uint32_t(2)); })}; invoke(t231101, NM(476), SITE(144291), t231102, uint32_t(7)); }); });
}
(void)({ const Value t231104 = self; ({ const Value t231105[] = {Value((num(X_97199) - 1.8)), add(X_97199, Value(1.8)), Value(((num(d_97200) - w_97202) - 1.95)), Value(((num(d_97200) - w_97202) - 1.55)), Value(2.4), Value(2.7), t_97203}; invoke(t231104, NM(476), SITE(144292), t231105, uint32_t(7)); }); });
return undefined;
}
// build 134364
Value w16376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97859 = c[0]; Value X_97860 = c[1]; Value near15_97861 = c[2]; Value s2_97862 = c[3]; 
Value n3_97863 = get(K2_97859, NM(126), SITE(145240)); Value shell5_97864 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near15_97861, Value(0.3), 1)) {
{
(void)({ const Value t233035 = K2_97859; ({ const Value t233036[] = {add(X_97860, Value(12.0)), Value(3.0)}; invoke(t233035, NM(81), SITE(145241), t233036, uint32_t(2)); }); });
(void)({ const Value t233037 = K2_97859; ({ const Value t233038[] = {Value((num(X_97860) - 4.0)), add(X_97860, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_97864}; invoke(t233037, NM(476), SITE(145242), t233038, uint32_t(7)); }); });
(void)({ const Value t233039 = K2_97859; ({ const Value t233040[] = {Value((num(X_97860) - 4.0)), add(X_97860, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t233039, NM(621), SITE(145243), t233040, uint32_t(6)); }); });
(void)({ const Value t233041 = K2_97859; ({ const Value t233042[] = {Value((num(X_97860) - 4.0)), add(X_97860, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t233041, NM(621), SITE(145244), t233042, uint32_t(6)); }); });
(void)({ const Value t233043 = K2_97859; ({ const Value t233044[] = {Value((num(X_97860) - 4.0)), add(X_97860, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_4379, NM(458), SITE(145245)), Value(2.0)}; invoke(t233043, NM(621), SITE(145246), t233044, uint32_t(7)); }); });
(void)({ const Value t233045 = K2_97859; ({ const Value t233046[] = {Value((num(X_97860) - 4.0)), add(X_97860, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233047[] = {shell5_97864, Value(1.05)}; call(G.dim10_4378, undefined, t233047, uint32_t(2)); })}; invoke(t233045, NM(700), SITE(145247), t233046, uint32_t(7)); }); });
(void)({ const Value t233048 = K2_97859; ({ const Value t233049[] = {Value((num(X_97860) - 4.0)), add(X_97860, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233050[] = {shell5_97864, Value(0.82)}; call(G.dim10_4378, undefined, t233050, uint32_t(2)); })}; invoke(t233048, NM(700), SITE(145248), t233049, uint32_t(7)); }); });
(void)({ const Value t233051 = K2_97859; ({ const Value t233052[] = {Value((num(X_97860) - 4.0)), add(X_97860, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_97864}; invoke(t233051, NM(621), SITE(145249), t233052, uint32_t(6)); }); });
(void)({ const Value t233053 = near15_97861; set(K2_97859, NM(280), t233053, SITE(145250)); t233053; });
{ double r4_97865 = 0.0;
for (; (r4_97865 < 2.0); (r4_97865 = (r4_97865 + 1.0))) {
(void)({ const Value t233055 = K2_97859; ({ const Value t233056[] = {Value((num(X_97860) - 3.6)), add(X_97860, Value(29.6)), Value((5.6 - (r4_97865 * 1.4))), Value((1.75 - (r4_97865 * 0.45)))}; invoke(t233055, NM(3396), SITE(145251), t233056, uint32_t(4)); }); });
} }
(void)({ const double t233057 = 1.0; set(K2_97859, NM(280), Value(t233057), SITE(145252)); t233057; });
{ double i_97866 = 0.0;
for (; (i_97866 < 9.0); (i_97866 = (i_97866 + 1.0))) {
{
double a2_97867 = ({ double t233059 = (num(X_97860) - 4.0); (t233059 + (i_97866 * 4.25)); });
(void)({ const Value t233060 = K2_97859; ({ const Value t233061[] = {Value((a2_97867 - 0.1)), Value((a2_97867 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_97864}; invoke(t233060, NM(476), SITE(145253), t233061, uint32_t(7)); }); });
}
} }
(void)({ const Value t233062 = get(K2_97859, NM(197), SITE(145254)); ({ const Value t233063[] = {made(SHAPE(2251), {add(X_97860, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t233062, NM(2), SITE(145255), t233063, uint32_t(1)); }); });
}
} else {
if (({ double t233064 = Jmod((Jmod(num(n3_97863), 4.0) + 4.0), 4.0); (t233064 == (less(s2_97862, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t233065 = K2_97859; ({ const Value t233066[] = {add(X_97860, Value(8.0)), Value(14.0)}; invoke(t233065, NM(81), SITE(145256), t233066, uint32_t(2)); }); });
(void)({ const Value t233067 = K2_97859; ({ const Value t233068[] = {add(X_97860, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_97864}; invoke(t233067, NM(725), SITE(145257), t233068, uint32_t(6)); }); });
{ double i_97868 = 0.0;
for (; (i_97868 < 6.0); (i_97868 = (i_97868 + 1.0))) {
{
double t_97869 = (((i_97868 / 6.0) * M_PI) * 2.0); double u_97870 = (t_97869 + (M_PI / 3.0));
(void)({ const Value t233070 = K2_97859; ({ const Value t233071[] = {listed({listed({add(add(X_97860, Value(8.0)), Value((3.0 * std::cos(t_97869)))), Value((5.0 + (3.0 * std::sin(t_97869)))), Value((13.0 - 0.4))}), listed({add(add(X_97860, Value(8.0)), Value((3.0 * std::cos(u_97870)))), Value((5.0 + (3.0 * std::sin(u_97870)))), Value((13.0 - 0.4))}), listed({add(X_97860, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_97860, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t233072[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_97868)))}; call(G.dim10_4378, undefined, t233072, uint32_t(2)); })}; invoke(t233070, NM(169), SITE(145258), t233071, uint32_t(2)); }); });
}
} }
(void)({ const Value t233073 = K2_97859; ({ const Value t233074[] = {add(X_97860, Value(8.0)), Value(5.0), Value(13.8), add(X_97860, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_4379, NM(1847), SITE(145259))}; invoke(t233073, NM(146), SITE(145260), t233074, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_97863), 4.0) == 2.0)) {
{
{ double i_97871 = 0.0;
for (; (i_97871 < 3.0); (i_97871 = (i_97871 + 1.0))) {
{
(void)({ const Value t233076 = K2_97859; ({ const Value t233077[] = {({ Value t233078 = add(X_97860, Value(4.0)); add(t233078, Value((i_97871 * 7.0))); }), Value(13.0)}; invoke(t233076, NM(81), SITE(145261), t233077, uint32_t(2)); }); });
(void)({ const Value t233079 = K2_97859; ({ const Value t233080[] = {({ Value t233081 = add(X_97860, Value(4.0)); add(t233081, Value((i_97871 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_4379, NM(1847), SITE(145262))}; invoke(t233079, NM(725), SITE(145263), t233080, uint32_t(6)); }); });
(void)({ const Value t233082 = K2_97859; ({ const Value t233083[] = {({ Value t233084 = add(X_97860, Value(1.2)); add(t233084, Value((i_97871 * 7.0))); }), ({ Value t233085 = add(X_97860, Value(6.8)); add(t233085, Value((i_97871 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t233082, NM(700), SITE(145264), t233083, uint32_t(7)); }); });
{ double j_97872 = 1.0;
for (; (j_97872 < 4.0); (j_97872 = (j_97872 + 1.0))) {
(void)({ const Value t233087 = K2_97859; ({ const Value t233088[] = {({ Value t233090 = ({ Value t233089 = add(X_97860, Value(1.2)); add(t233089, Value((i_97871 * 7.0))); }); add(t233090, Value((j_97872 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t233092 = ({ Value t233091 = add(X_97860, Value(1.24)); add(t233091, Value((i_97871 * 7.0))); }); add(t233092, Value((j_97872 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t233087, NM(146), SITE(145265), t233088, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_97863), 2.0) == 0.0)) {
(void)({ const Value t233093 = K2_97859; ({ const Value t233094[] = {Value((num(X_97860) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(1033), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t233093, NM(745), SITE(145266), t233094, uint32_t(4)); }); });
}
return undefined;
}
// bore 136067
Value w16506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98443 = c[0]; Value t_98444 = c[1]; Value a2_98445 = c[2]; Value b_98446 = c[3]; 
if (((num(b_98446) - num(a2_98445)) < 0.3)) {
return undefined;
}
const Value t234056 = k_98443; needObject(t234056); Value L5_98447 = get(t234056, NM(207), SITE(145991)); Value F6_98448 = get(t234056, NM(586), SITE(145992)); Value pt_98449 = get(t234056, NM(3428), SITE(145993)); Value band7_98450 = get(t234056, NM(417), SITE(145994)); Value line10_98451 = get(t234056, NM(49), SITE(145995)); Value fine2_98452 = get(t234056, NM(285), SITE(145996)); Value out10_98453 = get(t234056, NM(143), SITE(145997)); Value S03_98454 = get(t234056, NM(3429), SITE(145998)); Value col_98455 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_98456 = ({ Value t234058 = G.TONE_4478; element(t234058, ({ const Value t234057 = get(t_98444, NM(373), SITE(145999)); truthy(t234057) ? t234057 : Value(0.0); })); }); Value l_98457 = ({ const Value t234059[] = {a2_98445, b_98446, Value((truthy(fine2_98452) ? 6.0 : 24.0))}; call(line10_98451, undefined, t234059, uint32_t(3)); }); Value A3_98459 = get(_Moon_98248->v, NM(3431), SITE(146000)); double N8_98461 = (truthy(fine2_98452) ? 24.0 : 12.0);
{
Value was_98469 = null;
for (Walk t234060(l_98457); t234060.next();) { Value s2_98470 = t234060.now();
{
Value f3_98471 = ({ const Value t234061[] = {s2_98470}; call(F6_98448, undefined, t234061, uint32_t(1)); }); Value P15_98472 = Value(array()); Value c2_98473 = Value(array()); Value w_98474 = Value(array());
{ double j_98475 = (-1.0);
for (; (j_98475 <= (N8_98461 + 1.0)); (j_98475 = (j_98475 + 1.0))) {
{
const Value t234064 = listOf(((j_98475 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_98475 > N8_98461) ? listed({add(get(f3_98471, NM(1788), SITE(146001)), Value(1.4)), Value((-0.02))}) : ({ const Value t234063[] = {f3_98471, Value((j_98475 / N8_98461))}; call(A3_98459, undefined, t234063, uint32_t(2)); })))); Value o_98476 = element(t234064, 0.0); Value y_98477 = element(t234064, 1.0); double near15_98478 = (1.0 / (1.0 + (({ double t234065 = Jpow(num(add(o_98476, Value(3.75))), 2.0); (t234065 + Jpow((num(y_98477) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t234066 = P15_98472; ({ const Value t234067[] = {({ const Value t234068[] = {f3_98471, o_98476, y_98477}; call(pt_98449, undefined, t234068, uint32_t(3)); })}; invoke(t234066, NM(2), SITE(146002), t234067, uint32_t(1)); }); });
(void)({ const Value t234069 = c2_98473; ({ const Value t234070[] = {f16507(f3_98471, ({ const Value t234071[] = {col_98455, add(({ const Value t234072[] = {Value(0.98), Value(0.6), ({ const Value t234073[] = {y_98477, Value(2.0), Value(6.9)}; call(G.ease_267, undefined, t234073, uint32_t(3)); })}; call(G.mix3_265, undefined, t234072, uint32_t(3)); }), Value((0.55 * near15_98478)))}; call(G.dim12_4476, undefined, t234071, uint32_t(2)); }), fine2_98452)}; invoke(t234069, NM(2), SITE(146003), t234070, uint32_t(1)); }); });
(void)({ const Value t234074 = w_98474; ({ const Value t234075[] = {listed({Value((1.0 + ((j_98475 < 0.0) ? 0.0 : ((j_98475 > N8_98461) ? 24.0 : (3.2 + ((17.6 * j_98475) / N8_98461)))))), Value((num(add(Value((3.0 + Jmod(num(S03_98454), 4000.0))), s2_98470)) - num(S03_98454)))})}; invoke(t234074, NM(2), SITE(146004), t234075, uint32_t(1)); }); });
}
} }
if (truthy(was_98469)) {
{ double j_98479 = 0.0;
for (; ({ double t234077 = (j_98479 + 1.0); less(Value(t234077), lengthOf(P15_98472, SITE(146005)), 0); }); (j_98479 = (j_98479 + 1.0))) {
{
Value q2_98480 = was_98469;
(void)({ const Value t234078 = L5_98447; ({ Arr* t234079 = array(4); t234079->push(({ Value t234080 = get(q2_98480, NM(876), SITE(146006)); element(t234080, j_98479); })); t234079->push(({ Value t234081 = get(q2_98480, NM(186), SITE(146007)); element(t234081, j_98479); })); t234079->push(Value(18.0)); spread(t234079, ({ Value t234082 = get(q2_98480, NM(4), SITE(146008)); element(t234082, j_98479); })); const Value t234079r = invoke(t234078, NM(716), SITE(146009), t234079->a, uint32_t(t234079->n)); keep(t234079); t234079r; }); });
(void)({ const Value t234083 = L5_98447; ({ Arr* t234084 = array(4); t234084->push(element(P15_98472, j_98479)); t234084->push(element(c2_98473, j_98479)); t234084->push(Value(18.0)); spread(t234084, element(w_98474, j_98479)); const Value t234084r = invoke(t234083, NM(716), SITE(146010), t234084->a, uint32_t(t234084->n)); keep(t234084); t234084r; }); });
(void)({ const Value t234085 = L5_98447; ({ Arr* t234086 = array(4); t234086->push(element(P15_98472, (j_98479 + 1.0))); t234086->push(element(c2_98473, (j_98479 + 1.0))); t234086->push(Value(18.0)); spread(t234086, element(w_98474, (j_98479 + 1.0))); const Value t234086r = invoke(t234085, NM(716), SITE(146011), t234086->a, uint32_t(t234086->n)); keep(t234086); t234086r; }); });
(void)({ const Value t234087 = L5_98447; ({ Arr* t234088 = array(4); t234088->push(({ Value t234089 = get(q2_98480, NM(876), SITE(146012)); element(t234089, j_98479); })); t234088->push(({ Value t234090 = get(q2_98480, NM(186), SITE(146013)); element(t234090, j_98479); })); t234088->push(Value(18.0)); spread(t234088, ({ Value t234091 = get(q2_98480, NM(4), SITE(146014)); element(t234091, j_98479); })); const Value t234088r = invoke(t234087, NM(716), SITE(146015), t234088->a, uint32_t(t234088->n)); keep(t234088); t234088r; }); });
(void)({ const Value t234092 = L5_98447; ({ Arr* t234093 = array(4); t234093->push(element(P15_98472, (j_98479 + 1.0))); t234093->push(element(c2_98473, (j_98479 + 1.0))); t234093->push(Value(18.0)); spread(t234093, element(w_98474, (j_98479 + 1.0))); const Value t234093r = invoke(t234092, NM(716), SITE(146016), t234093->a, uint32_t(t234093->n)); keep(t234093); t234093r; }); });
(void)({ const Value t234094 = L5_98447; ({ Arr* t234095 = array(4); t234095->push(({ Value t234096 = get(q2_98480, NM(876), SITE(146017)); element(t234096, (j_98479 + 1.0)); })); t234095->push(({ Value t234097 = get(q2_98480, NM(186), SITE(146018)); element(t234097, (j_98479 + 1.0)); })); t234095->push(Value(18.0)); spread(t234095, ({ Value t234098 = get(q2_98480, NM(4), SITE(146019)); element(t234098, (j_98479 + 1.0)); })); const Value t234095r = invoke(t234094, NM(716), SITE(146020), t234095->a, uint32_t(t234095->n)); keep(t234095); t234095r; }); });
}
} }
}
(void)(was_98469 = made(SHAPE(677), {P15_98472, c2_98473, w_98474}));
}
}
}
(void)({ const Value t234099[] = {l_98457, Value(function(w16509, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w16510, "", 1, {fine2_98452}, 2)), Value(18.0)}; call(band7_98450, undefined, t234099, uint32_t(7)); });
(void)({ const Value t234100[] = {l_98457, Value(function(w16511, "", 1, {}, 2)), Value(0.0), Value(function(w16512, "", 1, {}, 2)), Value(0.2), Value(function(w16513, "", 1, {fine2_98452}, 2)), Value(18.0)}; call(band7_98450, undefined, t234100, uint32_t(7)); });
(void)({ const Value t234101[] = {l_98457, Value(function(w16514, "", 1, {}, 2)), Value(0.0), Value(function(w16515, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98450, undefined, t234101, uint32_t(7)); });
(void)({ const Value t234102[] = {l_98457, Value(function(w16516, "", 1, {}, 2)), Value(0.0), Value(function(w16517, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98450, undefined, t234102, uint32_t(7)); });
(void)({ const Value t234103[] = {l_98457, Value(function(w16518, "", 1, {}, 2)), Value(0.0), Value(function(w16519, "", 1, {}, 2)), Value(0.2), Value(function(w16520, "", 1, {fine2_98452}, 2)), Value(18.0)}; call(band7_98450, undefined, t234103, uint32_t(7)); });
(void)({ const Value t234104[] = {l_98457, Value(function(w16521, "", 1, {}, 2)), Value(0.2), Value(function(w16522, "", 1, {}, 2)), Value(0.2), Value(function(w16523, "", 1, {fine2_98452}, 2)), Value(18.0)}; call(band7_98450, undefined, t234104, uint32_t(7)); });
if (!truthy(fine2_98452)) {
{
(void)({ const Value t234105[] = {l_98457, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t234106[] = {tone3_98456, Value(0.8)}; call(G.dim12_4476, undefined, t234106, uint32_t(2)); }), Value(2.0)}; call(band7_98450, undefined, t234105, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t234107[] = {l_98457, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t234108[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4476, undefined, t234108, uint32_t(2)); }), Value(18.0)}; call(band7_98450, undefined, t234107, uint32_t(7)); });
(void)({ const Value t234109[] = {l_98457, Value(function(w16524, "", 1, {}, 2)), Value(1.1), Value(function(w16525, "", 1, {}, 2)), Value(1.2), ({ const Value t234110[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4476, undefined, t234110, uint32_t(2)); }), Value(18.0)}; call(band7_98450, undefined, t234109, uint32_t(7)); });

(void)f16526(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_98457, F6_98448, L5_98447, fine2_98452, pt_98449, A3_98459);
(void)f16526(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98457, F6_98448, L5_98447, fine2_98452, pt_98449, A3_98459);
(void)f16526(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98457, F6_98448, L5_98447, fine2_98452, pt_98449, A3_98459);

{ double n3_98530 = std::ceil((num(a2_98445) / 4.0));
for (; ({ double t234112 = (n3_98530 * 4.0); (t234112 < (num(b_98446) - 0.7)); }); (n3_98530 = (n3_98530 + 1.0))) {
{
double s2_98531 = (n3_98530 * 4.0); Value f3_98532 = ({ const Value t234113[] = {Value(s2_98531)}; call(F6_98448, undefined, t234113, uint32_t(1)); });
if (truthy(Jmod(n3_98530, 3.0))) {
{
Value q3_98534 = f16507(f3_98532, listed({Value(80.0), Value(83.0), Value(90.0)}), fine2_98452);
(void)f16527(s2_98531, 0.12, 0.07, q3_98534, ({ const Value t234114[] = {q3_98534, Value(0.6)}; call(G.dim12_4476, undefined, t234114, uint32_t(2)); }), MISSING, F6_98448, N8_98461, L5_98447, pt_98449, A3_98459);
continue;
}
}
Value q2_98533 = f16507(f3_98532, ({ const Value t234115[] = {({ const Value t234116[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_98456, Value(0.24)}; call(G.mixc11_4475, undefined, t234116, uint32_t(3)); }), Value(0.95)}; call(G.dim12_4476, undefined, t234115, uint32_t(2)); }), fine2_98452);
(void)f16527(s2_98531, 0.5, 0.2, q2_98533, ({ const Value t234117[] = {q2_98533, Value(0.66)}; call(G.dim12_4476, undefined, t234117, uint32_t(2)); }), MISSING, F6_98448, N8_98461, L5_98447, pt_98449, A3_98459);
if ((Jmod(n3_98530, 12.0) == 6.0)) {
(void)f16527((s2_98531 + 0.18), 0.12, 0.22, ({ const Value t234118[] = {tone3_98456, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc11_4475, undefined, t234118, uint32_t(3)); }), null, 2.0, F6_98448, N8_98461, L5_98447, pt_98449, A3_98459);
}
for (Walk t234119(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_98532, NM(1788), SITE(146021)), Value(1.4)), Value((-1.0))})})); t234119.next();) { const Value t234120 = listOf(t234119.now()); Value o_98535 = element(t234120, 0.0); Value i_98536 = element(t234120, 1.0);
{
Value f4_98537 = ({ const Value t234121[] = {Value((s2_98531 - 0.02))}; call(F6_98448, undefined, t234121, uint32_t(1)); }); Value g_98538 = ({ const Value t234122[] = {Value((s2_98531 + 0.52))}; call(F6_98448, undefined, t234122, uint32_t(1)); }); Value x_98539 = add(o_98535, Value((num(i_98536) * 0.22))); Value c2_98540 = (less(i_98536, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t234123 = L5_98447; ({ const Value t234124[] = {({ const Value t234125[] = {f4_98537, x_98539, Value(0.62)}; call(pt_98449, undefined, t234125, uint32_t(3)); }), ({ const Value t234126[] = {g_98538, x_98539, Value(0.62)}; call(pt_98449, undefined, t234126, uint32_t(3)); }), ({ const Value t234127[] = {g_98538, x_98539, Value(0.8)}; call(pt_98449, undefined, t234127, uint32_t(3)); }), ({ const Value t234128[] = {f4_98537, x_98539, Value(0.8)}; call(pt_98449, undefined, t234128, uint32_t(3)); }), c2_98540, Value(2.0)}; invoke(t234123, NM(1749), SITE(146022), t234124, uint32_t(6)); }); });
(void)({ const Value t234129 = L5_98447; ({ const Value t234130[] = {({ const Value t234131[] = {f4_98537, o_98535, Value(0.62)}; call(pt_98449, undefined, t234131, uint32_t(3)); }), ({ const Value t234132[] = {f4_98537, x_98539, Value(0.62)}; call(pt_98449, undefined, t234132, uint32_t(3)); }), ({ const Value t234133[] = {f4_98537, x_98539, Value(0.8)}; call(pt_98449, undefined, t234133, uint32_t(3)); }), ({ const Value t234134[] = {f4_98537, o_98535, Value(0.8)}; call(pt_98449, undefined, t234134, uint32_t(3)); }), c2_98540, Value(2.0)}; invoke(t234129, NM(1749), SITE(146023), t234130, uint32_t(6)); }); });
}
}
}
} }
{ double s2_98541 = (std::ceil((num(a2_98445) / 24.0)) * 24.0);
for (; less(Value(s2_98541), b_98446, 0); (void)(s2_98541 = (s2_98541 + 24.0))) {
{
if ((less(Value((s2_98541 + 9.0)), b_98446, 1) || less(Value((s2_98541 - 1.0)), a2_98445, 0))) {
continue;
}
Value f3_98542 = ({ const Value t234136[] = {Value(s2_98541)}; call(F6_98448, undefined, t234136, uint32_t(1)); }); Value g_98543 = ({ const Value t234137[] = {Value((s2_98541 + 9.0))}; call(F6_98448, undefined, t234137, uint32_t(1)); });
(void)({ const Value t234138 = L5_98447; ({ const Value t234139[] = {({ const Value t234140[] = {f3_98542, Value((-4.5)), Value(6.0)}; call(pt_98449, undefined, t234140, uint32_t(3)); }), ({ const Value t234141[] = {f3_98542, Value((-3.0)), Value(6.0)}; call(pt_98449, undefined, t234141, uint32_t(3)); }), ({ const Value t234142[] = {g_98543, Value((-3.0)), Value(6.0)}; call(pt_98449, undefined, t234142, uint32_t(3)); }), ({ const Value t234143[] = {g_98543, Value((-4.5)), Value(6.0)}; call(pt_98449, undefined, t234143, uint32_t(3)); }), ({ const Value t234144[] = {tone3_98456, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc11_4475, undefined, t234144, uint32_t(3)); }), Value(2.0)}; invoke(t234138, NM(1749), SITE(146024), t234139, uint32_t(6)); }); });
(void)({ const Value t234145 = L5_98447; ({ const Value t234146[] = {({ const Value t234147[] = {f3_98542, Value((-4.5)), Value(6.0)}; call(pt_98449, undefined, t234147, uint32_t(3)); }), ({ const Value t234148[] = {f3_98542, Value((-3.0)), Value(6.0)}; call(pt_98449, undefined, t234148, uint32_t(3)); }), ({ const Value t234149[] = {f3_98542, Value((-3.0)), Value(6.12)}; call(pt_98449, undefined, t234149, uint32_t(3)); }), ({ const Value t234150[] = {f3_98542, Value((-4.5)), Value(6.12)}; call(pt_98449, undefined, t234150, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t234145, NM(1749), SITE(146025), t234146, uint32_t(6)); }); });
(void)({ const Value t234151 = get(out10_98453, NM(197), SITE(146026)); ({ const Value t234152[] = {made(SHAPE(678), {({ const Value t234153[] = {({ const Value t234154[] = {Value((s2_98541 + 4.0))}; call(F6_98448, undefined, t234154, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_98449, undefined, t234153, uint32_t(3)); }), Value(3.0), ({ const Value t234155 = tone3_98456; ({ const Value t234156[] = {Value(function(w16528, "", 1, {}, 2))}; invoke(t234155, NM(16), SITE(146027), t234156, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t234151, NM(2), SITE(146028), t234152, uint32_t(1)); }); });
}
} }
{ double s2_98545 = ((std::ceil(((num(a2_98445) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_98545), b_98446, 0); (void)(s2_98545 = (s2_98545 + 96.0))) {
{
if ((less(Value((s2_98545 - 3.0)), a2_98445, 0) || less(Value((s2_98545 + 3.0)), b_98446, 1))) {
continue;
}
Value l2_98546 = listed({Value((s2_98545 - 1.1)), Value((s2_98545 + 1.1))}); Value q2_98547 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t234158[] = {l2_98546, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_98450, undefined, t234158, uint32_t(7)); });
(void)({ const Value t234159[] = {listed({Value((s2_98545 - 0.8)), Value((s2_98545 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_98547, Value(2.0)}; call(band7_98450, undefined, t234159, uint32_t(7)); });
if (truthy(get(self, NM(522), SITE(146029)))) { (void)({ const Value t234160 = get(out10_98453, NM(197), SITE(146030)); ({ const Value t234161[] = {made(SHAPE(678), {({ const Value t234162[] = {({ const Value t234163[] = {Value(s2_98545)}; call(F6_98448, undefined, t234163, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_98449, undefined, t234162, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t234160, NM(2), SITE(146031), t234161, uint32_t(1)); }); });
 }
Value f3_98548 = ({ const Value t234164[] = {Value((s2_98545 - 1.1))}; call(F6_98448, undefined, t234164, uint32_t(1)); });
(void)({ const Value t234165 = L5_98447; ({ const Value t234166[] = {({ const Value t234167[] = {f3_98548, Value((-8.3)), Value(2.66)}; call(pt_98449, undefined, t234167, uint32_t(3)); }), ({ const Value t234168[] = {f3_98548, Value((-7.5)), Value(2.66)}; call(pt_98449, undefined, t234168, uint32_t(3)); }), ({ const Value t234169[] = {f3_98548, Value((-7.5)), Value(3.14)}; call(pt_98449, undefined, t234169, uint32_t(3)); }), ({ const Value t234170[] = {f3_98548, Value((-8.3)), Value(3.14)}; call(pt_98449, undefined, t234170, uint32_t(3)); }), q2_98547, Value(2.0)}; invoke(t234165, NM(1749), SITE(146032), t234166, uint32_t(6)); }); });
(void)({ const Value t234171 = get(out10_98453, NM(663), SITE(146033)); ({ const Value t234172[] = {made(SHAPE(2284), {TX(762), Value(true), ({ const Value t234174 = Value((({ double t234173 = s2_98545; (t234173 - num(get(t_98444, NM(103), SITE(146034)))); }) / 1000.0)); ({ const Value t234175[] = {Value(1.0)}; invoke(t234174, NM(437), SITE(146035), t234175, uint32_t(1)); }); }), Value(s2_98545), Value(1.0)})}; invoke(t234171, NM(2), SITE(146036), t234172, uint32_t(1)); }); });
}
} }
return undefined;
}
// o 136639
Value w16669(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99285 = c.fn->held_()[0]; const Value z_99287 = c.fn->held_()[1];  Value f3_99302 = c[0]; 
return ({ const Value t235254 = self; ({ const Value t235255[] = {get(Q6_99285, NM(271), SITE(146628)), f3_99302, z_99287}; invoke(t235254, NM(677), SITE(146629), t235255, uint32_t(3)); }); });
}
// area5 137069
Value w16735(const Call& c) { (void)c;     Value p_99643 = c[0]; 
double a2_99644 = 0.0;
{ double i_99645 = 0.0; double j_99646 = (num(lengthOf(p_99643, SITE(147173))) - 1.0);
for (; ({ double t235769 = i_99645; less(Value(t235769), lengthOf(p_99643, SITE(147174)), 0); }); (void)(j_99646 = ({ const double t235767 = i_99645; i_99645 = (t235767 + 1.0); t235767; }))) {
(void)(a2_99644 = ({ double t235773 = a2_99644; (t235773 + ({ double t235772 = ({ Value t235770 = element(element(p_99643, j_99646), 0.0); (num(t235770) * num(element(element(p_99643, i_99645), 1.0))); }); (t235772 - ({ Value t235771 = element(element(p_99643, i_99645), 0.0); (num(t235771) * num(element(element(p_99643, j_99646), 1.0))); })); })); }));
} }
return Value((a2_99644 / 2.0));
}
// left 140923
Value w16908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100175 = c[0]; Value z_100176 = c[1]; 
Value h4_100177 = ({ const Value t237027 = self; ({ const Value t237028[] = {X_100175, z_100176}; invoke(t237027, NM(3461), SITE(148107), t237028, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148109)), NM(482), SITE(148110))) ? ({ const Value t237029 = self; ({ const Value t237030[] = {X_100175, Value((num(z_100176) - 30.0)), h4_100177}; invoke(t237029, NM(3462), SITE(148108), t237030, uint32_t(3)); }); }) : h4_100177);
}
// beneath 141109
Value w16934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100329 = c[0]; Value side8_100330 = c[1]; Value o0_100331 = c[2]; Value h4_100332 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(148304)), NM(482), SITE(148305)))) {
return h4_100332;
}
Value q2_100333 = ({ const Value t237329 = get(self, NM(174), SITE(148306)); ({ const Value t237330[] = {get(p_100329, NM(103), SITE(148307)), Value(object())}; invoke(t237329, NM(81), SITE(148308), t237330, uint32_t(2)); }); }); double c2_100334 = (std::cos(num(get(q2_100333, NM(60), SITE(148309)))) * num(side8_100330)); double n3_100335 = (std::sin(num(get(q2_100333, NM(60), SITE(148310)))) * num(side8_100330)); double i0_100336 = Jmax(0.0, std::ceil(({ double t237332 = ({ Value t237331 = get(p_100329, NM(103), SITE(148311)); (num(t237331) - G.REACH9_4686); }); (t237332 / G.KNOT_4134); }))); double i1_100337 = std::floor(({ Value t237334 = ({ Value t237333 = get(p_100329, NM(103), SITE(148312)); add(t237333, Value(G.REACH9_4686)); }); (num(t237334) / G.KNOT_4134); }));
Value low9_100338 = h4_100332;
{ double i_100339 = i0_100336;
for (; (i_100339 <= i1_100337); (i_100339 = (i_100339 + 1.0))) {
{
Value k_100340 = ({ const Value t237336 = get(self, NM(174), SITE(148313)); ({ const Value t237337[] = {Value(i_100339)}; invoke(t237336, NM(1854), SITE(148314), t237337, uint32_t(1)); }); }); double dx_100341 = ({ Value t237338 = element(k_100340, 0.0); (num(t237338) - num(get(q2_100333, NM(7), SITE(148315)))); }); double dz_100342 = ({ Value t237339 = element(k_100340, 1.0); (num(t237339) - num(get(q2_100333, NM(493), SITE(148316)))); }); double l_100343 = ((dx_100341 * c2_100334) + (dz_100342 * n3_100335));
if (((l_100343 < (0.6 * num(o0_100331))) || (l_100343 > 8000.0))) {
continue;
}
double y_100344 = (num(({ const Value t237340 = get(self, NM(4), SITE(148317)); ({ const Value t237341[] = {Value(({ double t237342 = i_100339; (t237342 * G.KNOT_4134); }))}; invoke(t237340, NM(42), SITE(148318), t237341, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_100344), low9_100338, 0)) {
(void)(low9_100338 = Value(({ Value t237352 = low9_100338; Jmin(num(t237352), num(({ const Value t237343[] = {h4_100332, Value(y_100344), Value(({ double t237351 = ({ Value t237346 = ({ const Value t237344[] = {Value((l_100343 / num(o0_100331))), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t237344, uint32_t(3)); }); (num(t237346) * (1.0 - num(({ const Value t237345[] = {Value((std::fabs(((dz_100342 * c2_100334) - (dx_100341 * n3_100335))) / l_100343)), Value(0.9), Value(1.6)}; call(G.ease_267, undefined, t237345, uint32_t(3)); })))); }); (t237351 * num(({ const Value t237347[] = {Value(({ double t237350 = G.REACH9_4686; (t237350 - std::fabs(({ double t237349 = ({ double t237348 = i_100339; (t237348 * G.KNOT_4134); }); (t237349 - num(get(p_100329, NM(103), SITE(148319)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t237347, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t237343, uint32_t(3)); }))); })));
}
}
} }
return low9_100338;
}
// frost 141460
Value w16979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100672 = c[0]; Value t237963 = c[1]; if (t237963.undef()) t237963 = Value(1.0); Value k_100673 = t237963; 
return (less(get(self, NM(613), SITE(148799)), Value(0.01), 1) ? ({ const Value t237964[] = {c2_100672, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(613), SITE(148798))) * 0.88) * num(k_100673)))}; call(G.mixc12_4698, undefined, t237964, uint32_t(3)); }) : c2_100672);
}
// function 142067
Value w17094(const Call& c) { (void)c;   Box* X_101206 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101209 = c[0]; 
return Value((({ Value t239174 = X_101206->v; less(t239174, Value((num(get(i_101209, NM(103), SITE(149873))) - 5.0)), 1); }) && ({ Value t239175 = X_101206->v; less(t239175, add(get(i_101209, NM(101), SITE(149874)), Value(5.0)), 0); })));
}
// function 142557
Value w17179(const Call& c) { (void)c;   const Value i_101686 = c.fn->held_()[0];  Value K2_101730 = c[0]; 
return f4338(K2_101730, get(i_101686, NM(495), SITE(151229)));
}
// rise 142890
Value w17214(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_102002 = c.fn->held_()[0]; const Value out10_101994 = c.fn->held_()[1]; const double lat2_102001 = num(c.fn->held_()[2]); const Value sg_102000 = c.fn->held_()[3]; const Value i_101993 = c.fn->held_()[4];  Value X_102013 = c[0]; 
(void)(X_102013 = Value(Jround(num(X_102013))));
Value v_102014 = ({ const Value t240779 = hs_102002; ({ const Value t240780[] = {X_102013}; invoke(t240779, NM(75), SITE(151631), t240780, uint32_t(1)); }); });
if (({ Value t240781 = v_102014; equal(t240781, ({ 0.0; undefined; })); })) {
{
Value p_102015 = ({ const Value t240782 = self; ({ const Value t240783[] = {X_102013, out10_101994}; invoke(t240782, NM(178), SITE(151632), t240783, uint32_t(2)); }); }); double o_102016 = std::fabs(lat2_102001);
(void)(v_102014 = Value(({ Value t240795 = ({ const Value t240784 = self; ({ const Value t240785[] = {({ Obj* t240786 = object(2); copyInto(t240786, p_102015); t240786->put(NM(103), X_102013); Value{t240786}; }), sg_102000, Value(o_102016), ({ const Value t240787 = self; ({ const Value t240788[] = {p_102015, Value(lat2_102001)}; invoke(t240787, NM(1807), SITE(151633), t240788, uint32_t(2)); }); })}; invoke(t240784, NM(989), SITE(151634), t240785, uint32_t(4)); }); }); (num(t240795) - num(({ const Value t240789 = get(self, NM(3389), SITE(151635)); ({ const Value t240790[] = {({ Value t240794 = get(i_101993, NM(1937), SITE(151636)); add(t240794, Value(({ double t240793 = ({ double t240792 = ({ Value t240791 = X_102013; (num(t240791) - num(get(i_101993, NM(477), SITE(151637)))); }); (t240792 - (num(get(i_101993, NM(997), SITE(151638))) / 2.0)); }); (t240793 * (-num(sg_102000))); }))); }), get(i_101993, NM(493), SITE(151639))}; invoke(t240789, NM(81), SITE(151640), t240790, uint32_t(2)); }); }))); })));
(void)({ const Value t240796 = hs_102002; ({ const Value t240797[] = {X_102013, v_102014}; invoke(t240796, NM(76), SITE(151641), t240797, uint32_t(2)); }); });
}
}
return v_102014;
}
// at19 143005
Value f17230(Value o3_102173, Value y_102174, Value p_102166, Value out10_102124) { Globals& G = *now_; 
Value v_102175 = ({ const Value t241008[] = {p_102166, o3_102173}; call(G.lay3_4147, undefined, t241008, uint32_t(2)); });
return listed({({ Value t241009 = get(p_102166, NM(7), SITE(151831)); add(t241009, element(v_102175, 0.0)); }), add(Value(({ Value t241010 = get(p_102166, NM(542), SITE(151832)); (num(t241010) - num(get(out10_102124, NM(8), SITE(151833)))); })), y_102174), ({ Value t241011 = get(p_102166, NM(493), SITE(151834)); add(t241011, element(v_102175, 1.0)); })});
}
// function 145089
Value w17345(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102661 = c.fn->held_()[0];  Value q2_102664 = c[0]; 
return Value(less(({ const Value t242301[] = {q2_102664, n3_102661}; call(G.dot3_4759, undefined, t242301, uint32_t(2)); }), Value(0.98), 0));
}
// css6 148201
Value w17637(const Call& c) { (void)c;     Value c2_104229 = c[0]; Value t246134 = c[1]; if (t246134.undef()) t246134 = Value(1.0); Value a2_104230 = t246134; 
return glue({TX(218), Value(double(i32(num(element(c2_104229, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104229, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104229, 2.0))) | i32(0.0))), TX(1), a2_104230, TX(22)});
}
// flake 150354
Value w17835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105401 = c[0]; Value w_105402 = c[1]; Value r4_105403 = c[2]; Value life_105404 = c[3]; 
Value D11_105405 = get(self, NM(1074), SITE(159396)); Value c2_105406 = ({ const Value t249491 = self; ({ const Value t249492[] = {u_105401, w_105402}; invoke(t249491, NM(1726), SITE(159397), t249492, uint32_t(2)); }); });
double last4_105407 = (-1.0); double many4_105408 = 0.0;
{ Value j_105409 = (truthy(get(self, NM(126), SITE(159400))) ? element(get(self, NM(255), SITE(159399)), c2_105406) : Value((-1.0))); double k_105410 = 0.0;
for (; ((less(j_105409, Value(0.0), 3) && ({ Value t249495 = j_105409; less(t249495, get(self, NM(126), SITE(159401)), 0); })) && (k_105410 < 12.0)); (void)(j_105409 = ({ Value t249493 = get(self, NM(113), SITE(159398)); element(t249493, j_105409); })), (k_105410 = (k_105410 + 1.0))) {
{
double e_105411 = ({ Value t249496 = j_105409; (num(t249496) * G.S21_4986); });
if ((!equal(element(D11_105405, (e_105411 + 7.0)), Value(1.0)) || less(element(D11_105405, (e_105411 + 2.0)), Value(0.0), 2))) {
continue;
}
(many4_105408 = (many4_105408 + 1.0));
if (((last4_105407 < 0.0) || ({ Value t249497 = element(D11_105405, (e_105411 + 2.0)); less(t249497, element(D11_105405, (last4_105407 + 2.0)), 0); }))) {
(void)(last4_105407 = e_105411);
}
}
} }
if ((({ double t249498 = many4_105408; (t249498 >= G.MANY4_4990); }) && !truthy(life_105404))) {
{
Value m3_105412 = element(D11_105405, (last4_105407 + 2.0));
(void)({ double t249501 = (last4_105407 + 2.0); ({ const double t249500 = Jmin(1.1, std::sqrt(({ double t249499 = (num(m3_105412) * num(m3_105412)); (t249499 + (num(r4_105403) * num(r4_105403))); }))); put(D11_105405, Value(t249501), Value(t249500)); t249500; }); });
return undefined;
}
}
(void)({ const Value t249502 = self; ({ const Value t249503[] = {u_105401, w_105402, r4_105403, Value(1.0), life_105404}; invoke(t249502, NM(307), SITE(159402), t249503, uint32_t(5)); }); });
return undefined;
}
// camera 152742
Value w18005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106399 = c[0]; Value dt_106400 = c[1]; 
Value c2_106401 = get(self, NM(1456), SITE(161522)); Value g_106402 = get(self, NM(3448), SITE(161523)); Value k_106403 = get(self, NM(83), SITE(161524)); bool big4_106404 = (equal(k_106403, TX(766)) || equal(k_106403, TX(558))); bool small11_106405 = (equal(k_106403, TX(772)) || equal(k_106403, TX(4197))); Value d_106406 = get(self, NM(557), SITE(161525)); Value v_106407 = get(self, NM(296), SITE(161526)); Value ph_106408 = ({ const Value t252273 = get(t_106399, NM(1912), SITE(161527)); truthy(t252273) ? t252273 : Value(0.0); }); double m3_106409 = (truthy(({ const Value t252275 = get(self, NM(1778), SITE(161531)); !truthy(t252275) ? t252275 : Value(!truthy(get(get(self, NM(1778), SITE(161532)), NM(1072), SITE(161533)))); })) ? ({ Value t252274 = get(get(self, NM(1778), SITE(161528)), NM(7), SITE(161529)); (num(t252274) - num(get(self, NM(166), SITE(161530)))); }) : 0.0);
Value zoom_106410 = Value(1.0); Value off3_106411 = Value(0.0); Value at19_106412 = Value(0.36); double fast_106413 = 2.6;
if (less(get(self, NM(702), SITE(161534)), Value(1.0), 1)) {
{
if (truthy(({ const Value t252277 = ({ const Value t252276 = get(self, NM(101), SITE(161535)); !truthy(t252276) ? t252276 : Value(less(ph_106408, Value(2.0), 0)); }); !truthy(t252277) ? t252277 : Value(less(get(self, NM(166), SITE(161536)), Value(3.0), 0)); }))) {
{
(void)(zoom_106410 = Value((big4_106404 ? 1.0 : (small11_106405 ? 1.8 : 1.35))));
(void)(at19_106412 = Value(0.6));
}
} else {
if ((equal(ph_106408, Value(2.0)) && less(get(self, NM(166), SITE(161537)), Value(14.0), 0))) {
{
Value f4_106415 = ({ const Value t252278[] = {Value((num(get(self, NM(166), SITE(161538))) / 14.0))}; call(G.clamp19_5013, undefined, t252278, uint32_t(1)); });
(void)(zoom_106410 = ({ const Value t252279[] = {Value((small11_106405 ? 1.8 : 1.35)), Value(1.0), f4_106415}; call(G.mix12_5014, undefined, t252279, uint32_t(3)); }));
(void)(at19_106412 = ({ const Value t252280[] = {Value(0.5), Value(0.36), f4_106415}; call(G.mix12_5014, undefined, t252280, uint32_t(3)); }));
(void)(fast_106413 = 4.0);
}
} else {
if (truthy(({ const Value t252282 = ({ const Value t252281 = get(self, NM(1929), SITE(161539)); !truthy(t252281) ? t252281 : Value(!truthy(get(get(self, NM(1929), SITE(161540)), NM(2324), SITE(161541)))); }); !truthy(t252282) ? t252282 : Value(less(v_106407, Value(3.0), 1)); }))) {
(void)(at19_106412 = Value(0.52));
} else {
if (truthy(({ const Value t252284 = get(self, NM(2195), SITE(161542)); !truthy(t252284) ? t252284 : ({ const double t252283 = m3_106409; truthy(t252283) ? Value(t252283) : Value(less(get(get(self, NM(2195), SITE(161543)), NM(174), SITE(161544)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_106410 = Value((big4_106404 ? 1.4 : 1.75)));
(void)(at19_106412 = Value(0.56));
(void)(off3_106411 = (truthy(m3_106409) ? ({ const Value t252285[] = {({ const Value t252286[] = {Value((num(d_106406) - 1.2)), Value(m3_106409), Value(0.55)}; call(G.mix12_5014, undefined, t252286, uint32_t(3)); }), Value((num(d_106406) - 14.0)), d_106406}; call(G.clamp19_5013, undefined, t252285, uint32_t(3)); }) : Value((num(d_106406) - 0.6))));
(void)(fast_106413 = (less(get(get(self, NM(2195), SITE(161545)), NM(174), SITE(161546)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_106409 < (num(d_106406) - 14.0))) {
(void)(zoom_106410 = Value(1.0));
}
if ((equal(k_106403, TX(772)) && less(get(get(self, NM(2195), SITE(161547)), NM(174), SITE(161548)), Value(4.0), 0))) {
(void)(off3_106411 = Value((num(d_106406) - 0.3)));
}
}
} else {
if (truthy(m3_106409)) {
{
(void)(zoom_106410 = Value(((m3_106409 < (-14.0)) ? 1.0 : (big4_106404 ? 1.4 : 1.75))));
(void)(off3_106411 = ({ const Value t252287[] = {({ const Value t252288[] = {Value((({ Value t252289 = get(g_106402, NM(394), SITE(161549)); (num(t252289) - num(get(g_106402, NM(166), SITE(161550)))); }) / 2.0)), Value(m3_106409), Value(0.55)}; call(G.mix12_5014, undefined, t252288, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_5013, undefined, t252287, uint32_t(3)); }));
(void)(at19_106412 = Value(0.5));
}
} else {
if (truthy(get(self, NM(404), SITE(161551)))) {
{
(void)(zoom_106410 = Value((big4_106404 ? 1.4 : 1.7)));
(void)(off3_106411 = Value((({ Value t252290 = get(g_106402, NM(394), SITE(161552)); (num(t252290) - num(get(g_106402, NM(166), SITE(161553)))); }) / 2.0)));
(void)(at19_106412 = Value(0.5));
}
} else {
if (truthy(({ const Value t252291 = get(self, NM(2255), SITE(161554)); !truthy(t252291) ? t252291 : Value(less(get(get(self, NM(2255), SITE(161555)), NM(174), SITE(161556)), Value(40.0), 0)); }))) {
{
(void)(zoom_106410 = Value(1.0));
(void)(off3_106411 = ({ double t252293 = ({ Value t252292 = get(g_106402, NM(394), SITE(161557)); (num(t252292) - num(get(g_106402, NM(166), SITE(161558)))); }); add(Value(t252293), get(get(self, NM(2255), SITE(161559)), NM(1571), SITE(161560))); }));
(void)(at19_106412 = Value(0.5));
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
double f3_106414 = (1.0 - std::exp(({ double t252294 = (-num(dt_106400)); (t252294 * fast_106413); })));
(void)({ const Value t252296 = ({ const Value t252295[] = {get(c2_106401, NM(1453), SITE(161561)), zoom_106410, Value(f3_106414)}; call(G.mix12_5014, undefined, t252295, uint32_t(3)); }); set(c2_106401, NM(1453), t252296, SITE(161562)); t252296; });
(void)({ const Value t252298 = ({ const Value t252297[] = {get(c2_106401, NM(81), SITE(161563)), at19_106412, Value(f3_106414)}; call(G.mix12_5014, undefined, t252297, uint32_t(3)); }); set(c2_106401, NM(81), t252298, SITE(161564)); t252298; });
(void)({ const Value t252300 = ({ const Value t252299[] = {get(c2_106401, NM(442), SITE(161565)), off3_106411, Value(f3_106414)}; call(G.mix12_5014, undefined, t252299, uint32_t(3)); }); set(c2_106401, NM(442), t252300, SITE(161566)); t252300; });
(void)({ const Value t252302 = ({ Value t252301 = get(self, NM(166), SITE(161567)); add(t252301, get(c2_106401, NM(442), SITE(161568))); }); set(c2_106401, NM(3733), t252302, SITE(161569)); t252302; });
(void)({ const double t252303 = Jmax(num(add(get(g_106402, NM(227), SITE(161570)), Value(0.5))), 2.2); set(c2_106401, NM(226), Value(t252303), SITE(161571)); t252303; });
return undefined;
}
// h 155779
Value w18243(const Call& c) { (void)c;     Value s2_107909 = c[0]; 
return ({ const Value t256614 = Value(toStr(s2_107909)); ({ const Value t256615[] = {regex(TX(14135), "g"), Value(function(w18244, "", 1, {}, 2))}; invoke(t256614, NM(1654), SITE(165692), t256615, uint32_t(2)); }); });
}
// function 155893
Value w18260(const Call& c) { (void)c;   Box* id_107924 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_107925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on14_107930 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_107926 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at19_107934 = c.fn->held_()[4]; Box* last4_107929 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_107927 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_107928 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_107931 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way4_107932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_107937 = c.fn->held_()[10];  Value e_107960 = c[0]; 
if (({ Value t256728 = get(e_107960, NM(2564), SITE(165828)); !equal(t256728, id_107924->v); })) {
return undefined;
}
double n3_107961 = ({ Value t256729 = get(e_107960, NM(2559), SITE(165829)); (num(t256729) - num(x02_107925->v)); });
if (!truthy(on14_107930->v)) {
{
if (((std::fabs(n3_107961) < 8.0) || (std::fabs(n3_107961) < std::fabs(({ Value t256730 = get(e_107960, NM(2560), SITE(165830)); (num(t256730) - num(y02_107926->v)); }))))) {
return undefined;
}
if (!truthy(call(at19_107934, undefined, nullptr, uint32_t(0)))) {
return ({ (id_107924->v = null); undefined; });
}
(void)(on14_107930->v = Value(true));
(void)(x02_107925->v = add(x02_107925->v, Value((Jsign(n3_107961) * 8.0))));
return undefined;
}
}
double dt_107962 = Jmax(1.0, ({ Value t256731 = get(e_107960, NM(2673), SITE(165831)); (num(t256731) - num(last4_107929->v)); }));
(void)(vx_107928->v = ({ Value t256733 = vx_107928->v; add(t256733, Value((({ double t256732 = ((n3_107961 - num(dx_107927->v)) / dt_107962); (t256732 - num(vx_107928->v)); }) * Jmin(1.0, (dt_107962 / 40.0))))); }));
(void)(last4_107929->v = get(e_107960, NM(2673), SITE(165832)));
(void)(dx_107927->v = Value(({ double t256734 = (-num(W9_107931->v)); Jmax(t256734, Jmin(num(W9_107931->v), n3_107961)); })));
(void)(way4_107932->v = Value((-Jsign(num(dx_107927->v)))));
if (truthy(way4_107932->v)) {
(void)({ const Value t256735[] = {way4_107932->v}; call(show4_107937, undefined, t256735, uint32_t(1)); });
}
(void)f18254(num(dx_107927->v), MISSING, at19_107934);
return undefined;
}
// db 158466
Value w18491(const Call& c) { (void)c;     Value x_108900 = c[0]; 
return Value(Jpow(10.0, (num(x_108900) / 20.0)));
}
// pick 159124
Value w18546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109057 = c[0]; Value want_109058 = c[1]; Value many4_109059 = c[2]; Value t260392 = c[3]; if (t260392.undef()) t260392 = add(({ const Value t260393 = get(self, NM(3978), SITE(169499)); truthy(t260393) ? t260393 : Value(1.0); }), Value(1.0)); Value most2_109060 = t260392; 
double top3_109061 = (0.36 + (0.7 * num(get(self, NM(110), SITE(169500))))); Value S44_109062 = ({ const Value t260394 = get(self, NM(3978), SITE(169501)); truthy(t260394) ? t260394 : Value(1.0); }); Value L5_109063 = ({ const Value t260395 = element(get(self, NM(1625), SITE(169502)), g_109057); ({ const Value t260396[] = {Value(function(w18547, "", 1, {Value(top3_109061), many4_109059, most2_109060, want_109058, S44_109062, self}, 2))}; invoke(t260395, NM(70), SITE(169503), t260396, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109063, SITE(169504)))) {
return null;
}
Value has10_109064 = ({ const Value t260397[] = {({ const Value t260398 = element(get(self, NM(1512), SITE(169505)), g_109057); truthy(t260398) ? t260398 : Value(array()); })}; construct(global(NM(306), SITE(169506)), t260397, uint32_t(1)); }); Value w_109065 = ({ const Value t260399 = L5_109063; ({ const Value t260400[] = {Value(function(w18548, "", 1, {want_109058, has10_109064, self}, 2))}; invoke(t260399, NM(16), SITE(169507), t260400, uint32_t(1)); }); });
double r4_109066 = ({ Value t260404 = ({ const Value t260401 = self; invoke(t260401, NM(1383), SITE(169508), nullptr, uint32_t(0)); }); (num(t260404) * num(({ const Value t260402 = w_109065; ({ const Value t260403[] = {Value(function(w18549, "", 2, {}, 2)), Value(0.0)}; invoke(t260402, NM(132), SITE(169509), t260403, uint32_t(2)); }); }))); }); double i_109067 = 0.0;
while ((({ double t260405 = i_109067; (t260405 < (num(lengthOf(w_109065, SITE(169510))) - 1.0)); }) && ((r4_109066 = ({ double t260406 = r4_109066; (t260406 - num(element(w_109065, i_109067))); })) > 0.0))) {
(i_109067 = (i_109067 + 1.0));
}
Value c2_109068 = element(L5_109063, i_109067);
(void)({ Value t260408 = get(self, NM(3166), SITE(169512)); Value t260409 = get(c2_109068, NM(80), SITE(169513)); ({ const Value t260407 = get(self, NM(617), SITE(169511)); put(t260408, t260409, t260407); t260407; }); });
if (truthy(element(get(self, NM(1512), SITE(169514)), g_109057))) {
(void)({ Value t260413 = get(self, NM(1512), SITE(169517)); ({ const Value t260412 = ({ const Value t260410 = element(get(self, NM(1512), SITE(169515)), g_109057); ({ const Value t260411[] = {Value(function(w18550, "", 1, {c2_109068}, 2))}; invoke(t260410, NM(70), SITE(169516), t260411, uint32_t(1)); }); }); put(t260413, g_109057, t260412); t260412; }); });
}
return c2_109068;
}
// function 159471
Value w18595(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_109217 = c.fn->held_()[0];  Value b_109220 = c[0]; 
(void)({ const Value t261007 = b_109220; set(L5_109217, NM(129), t261007, SITE(170153)); t261007; });
(void)({ const bool t261008 = false; set(L5_109217, NM(1132), Value(t261008), SITE(170154)); t261008; });
if (!truthy(b_109220)) {
(void)({ const Value t261009 = add(get(self, NM(174), SITE(170155)), Value(60.0)); set(L5_109217, NM(1683), t261009, SITE(170156)); t261009; });
}
return undefined;
}
// function 159739
Value w18816(const Call& c) { (void)c;     Value e_109455 = c[0]; 
return Value(1.0);
}
// function 159819
Value w18848(const Call& c) { (void)c;     Value e_109492 = c[0]; 
return Value((({ double t262664 = ({ bool t262661 = less(get(e_109492, NM(140), SITE(170937)), Value(1700.0), 1); (double(t262661) * num(({ const Value t262659 = e_109492; ({ const Value t262660[] = {TX(14439), TX(1966)}; invoke(t262659, NM(81), SITE(170938), t262660, uint32_t(2)); }); }))); }); (t262664 * num(({ const Value t262662 = e_109492; ({ const Value t262663[] = {Value(0.0), Value(6.0)}; invoke(t262662, NM(651), SITE(170939), t262663, uint32_t(2)); }); }))); }) * 1.4));
}
// function 159828
Value w18857(const Call& c) { (void)c;     Value e_109501 = c[0]; 
return Value(({ double t262747 = ({ double t262746 = ({ Value t262743 = ({ const Value t262739 = e_109501; ({ const Value t262740[] = {TX(265), TX(179), TX(14434)}; invoke(t262739, NM(81), SITE(170982), t262740, uint32_t(3)); }); }); (num(t262743) * num(({ const Value t262741 = e_109501; ({ const Value t262742[] = {Value(3.0), Value(8.0)}; invoke(t262741, NM(651), SITE(170983), t262742, uint32_t(2)); }); }))); }); (t262746 * num(({ const Value t262744 = e_109501; ({ const Value t262745[] = {Value(65.0), Value(310.0)}; invoke(t262744, NM(678), SITE(170984), t262745, uint32_t(2)); }); }))); }); (t262747 * (truthy(get(e_109501, NM(4063), SITE(170985))) ? 0.05 : 0.4)); }));
}
// function 159847
Value w18875(const Call& c) { (void)c;     Value e_109519 = c[0]; 
return Value(({ double t262876 = ({ double t262873 = ({ double t262870 = (truthy(({ const Value t262868 = get(e_109519, NM(1441), SITE(171053)); truthy(t262868) ? t262868 : Value(less(get(e_109519, NM(489), SITE(171054)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t262870 * num(({ Value t262869 = get(e_109519, NM(607), SITE(171055)); add(t262869, Value((0.8 * num(get(e_109519, NM(426), SITE(171056)))))); }))); }); (t262873 * num(({ const Value t262871 = e_109519; ({ const Value t262872[] = {Value(180.0), Value(265.0)}; invoke(t262871, NM(678), SITE(171057), t262872, uint32_t(2)); }); }))); }); (t262876 * num(({ const Value t262874 = e_109519; ({ const Value t262875[] = {TX(14440), TX(636), TX(26)}; invoke(t262874, NM(81), SITE(171058), t262875, uint32_t(3)); }); }))); }));
}
// function 159927
Value w18958(const Call& c) { (void)c;     Value e_109602 = c[0]; 
return Value(({ double t263440 = ({ Value t263437 = ({ Value t263435 = ({ Value t263434 = get(e_109602, NM(607), SITE(171368)); add(t263434, get(e_109602, NM(426), SITE(171369))); }); add(t263435, Value((0.2 * num(get(e_109602, NM(576), SITE(171370)))))); }); (num(t263437) * (truthy(({ const Value t263436 = get(e_109602, NM(1441), SITE(171371)); truthy(t263436) ? t263436 : Value(less(get(e_109602, NM(489), SITE(171372)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t263440 * num(({ const Value t263438 = e_109602; ({ const Value t263439[] = {TX(3653), TX(496), TX(628)}; invoke(t263438, NM(81), SITE(171373), t263439, uint32_t(3)); }); }))); }));
}
// function 160038
Value w18983(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_109652 = c.fn->held_()[0]; const Value r4_109653 = c.fn->held_()[1];  Value i_109654 = c[0]; 
return Value((equal(get(i_109654, NM(478), SITE(171554)), what_109652) && less(Value(({ double t263694 = ({ Value t263693 = get(i_109654, NM(103), SITE(171555)); (num(t263693) - num(get(self, NM(1911), SITE(171556)))); }); Jhypot(t263694, num(get(i_109654, NM(493), SITE(171557)))); })), r4_109653, 0)));
}
// home 160040
Value w18984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_109655 = c[0]; 
return ({ const Value t263695 = get(self, NM(479), SITE(171558)); ({ const Value t263696[] = {Value(function(w18985, "", 1, {r4_109655, self}, 2))}; invoke(t263695, NM(208), SITE(171559), t263696, uint32_t(1)); }); });
}
// stop 160662
Value w19058(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109949 = c[0]; Value s2_109950 = c[1]; 
return ({ const Value t264776 = self; ({ const Value t264777[] = {v_109949, s2_109950}; invoke(t264776, NM(1122), SITE(172619), t264777, uint32_t(2)); }); });
}
// pick 161024
Value w19091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_110096 = ({ const Value t265384 = self; Value t265383 = get(t265384, NM(2116), SITE(173166)); if (!truthy(t265383)) { t265383 = Value(object()); set(t265384, NM(2116), t265383, SITE(173167)); } t265383; }); Value L5_110097 = ({ const Value t265387 = ({ const Value t265385 = global(NM(50), SITE(173168)); ({ const Value t265386[] = {get(self, NM(4100), SITE(173169))}; invoke(t265385, NM(112), SITE(173170), t265386, uint32_t(1)); }); }); ({ const Value t265388[] = {Value(function(w19092, "", 1, {self}, 2))}; invoke(t265387, NM(70), SITE(173171), t265388, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110097, SITE(173172)))) {
return null;
}
Value old3_110098 = ({ const Value t265389 = L5_110097; ({ const Value t265390[] = {Value(function(w19093, "", 1, {H7_110096}, 2))}; invoke(t265389, NM(70), SITE(173173), t265390, uint32_t(1)); }); }); double base11_110099 = num((truthy(lengthOf(old3_110098, SITE(173177))) ? ({ const Value t265391 = global(NM(14), SITE(173174)); ({ Arr* t265392 = array(1); spread(t265392, ({ const Value t265393 = old3_110098; ({ const Value t265394[] = {Value(function(w19094, "", 1, {H7_110096}, 2))}; invoke(t265393, NM(16), SITE(173175), t265394, uint32_t(1)); }); })); const Value t265392r = invoke(t265391, NM(134), SITE(173176), t265392->a, uint32_t(t265392->n)); keep(t265392); t265392r; }); }) : Value(0.0)));
for (Walk t265395(L5_110097); t265395.next();) { Value k2_110110 = t265395.now();
(void)({ const Value t265397 = H7_110096; const Value t265398 = k2_110110; Value t265396 = element(t265397, t265398); if (!truthy(t265396)) { t265396 = listed({Value(base11_110099), Value(0.0)}); put(t265397, t265398, t265396); } t265396; });
}
double few2_110100 = num(({ const Value t265399 = global(NM(14), SITE(173178)); ({ Arr* t265400 = array(1); spread(t265400, ({ const Value t265401 = L5_110097; ({ const Value t265402[] = {Value(function(w19095, "", 1, {H7_110096}, 2))}; invoke(t265401, NM(16), SITE(173179), t265402, uint32_t(1)); }); })); const Value t265400r = invoke(t265399, NM(134), SITE(173180), t265400->a, uint32_t(t265400->n)); keep(t265400); t265400r; }); })); Value late3_110101 = ({ const Value t265408 = ({ const Value t265406 = ({ const Value t265404 = ({ Arr* t265403 = array(1); spread(t265403, L5_110097); Value{t265403}; }); ({ const Value t265405[] = {Value(function(w19096, "", 1, {H7_110096}, 2))}; invoke(t265404, NM(70), SITE(173181), t265405, uint32_t(1)); }); }); ({ const Value t265407[] = {Value(function(w19097, "", 2, {H7_110096}, 2))}; invoke(t265406, NM(78), SITE(173182), t265407, uint32_t(1)); }); }); ({ const Value t265409[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L5_110097, SITE(173183))) / 3.0)) | i32(0.0))))}; invoke(t265408, NM(74), SITE(173184), t265409, uint32_t(2)); }); }); Value F6_110102 = ({ const Value t265410 = L5_110097; ({ const Value t265411[] = {Value(function(w19098, "", 1, {H7_110096, Value(few2_110100)}, 2))}; invoke(t265410, NM(70), SITE(173185), t265411, uint32_t(1)); }); }); Value G22_110103 = ({ const Value t265412 = F6_110102; ({ const Value t265413[] = {Value(function(w19099, "", 1, {late3_110101}, 2))}; invoke(t265412, NM(70), SITE(173186), t265413, uint32_t(1)); }); }); Value N8_110104 = ({ const Value t265414 = F6_110102; ({ const Value t265415[] = {Value(function(w19100, "", 1, {late3_110101}, 2))}; invoke(t265414, NM(70), SITE(173187), t265415, uint32_t(1)); }); });
Value from4_110105 = (truthy(lengthOf(G22_110103, SITE(173189))) ? G22_110103 : (truthy(lengthOf(N8_110104, SITE(173188))) ? N8_110104 : F6_110102)); Value k_110106 = element(from4_110105, double(i32(({ Value t265417 = ({ const Value t265416 = self; invoke(t265416, NM(1383), SITE(173190), nullptr, uint32_t(0)); }); (num(t265417) * num(lengthOf(from4_110105, SITE(173191)))); })) | i32(0.0)));
(void)({ const Value t265420 = listed({Value((few2_110100 + 1.0)), ({ const Value t265419 = add(({ const Value t265418 = get(H7_110096, NM(81), SITE(173192)); truthy(t265418) ? t265418 : Value(0.0); }), Value(1.0)); set(H7_110096, NM(81), t265419, SITE(173193)); t265419; })}); put(H7_110096, k_110106, t265420); t265420; });
(void)({ Value t265422; t265422 = ({ const Value t265423 = self; const Value t265424 = get(t265423, NM(3150), SITE(173194)); if (t265424.none()) goto L265421; ({ const Value t265425[] = {H7_110096}; call(t265424, t265423, t265425, uint32_t(1)); }); }); L265421: t265422; });
return k_110106;
}
// eddies 161307
Value w19131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110207 = c[0]; Value seed2_110208 = c[1]; Value t265785 = c[2]; if (t265785.undef()) t265785 = Value(0.0); Value h4_110209 = t265785; 
Value t_110210 = get(self, NM(174), SITE(173616)); double n3_110211 = ({ double t265790 = ({ double t265788 = (std::sin(({ double t265786 = (num(t_110210) * 1.27); (t265786 + (num(seed2_110208) * 5.0)); })) * 0.4); (t265788 + (std::sin(({ double t265787 = (num(t_110210) * 3.1); (t265787 + (num(seed2_110208) * 11.0)); })) * 0.3)); }); (t265790 + (std::sin(({ double t265789 = (num(t_110210) * 0.43); (t265789 + (num(seed2_110208) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t265795 = Jmin(1.0, (num(d_110207) / 800.0)); (t265795 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t265794 = ({ Value t265792; t265792 = ({ const Value t265793 = get(get(self, NM(4103), SITE(173617)), NM(549), SITE(173618)); if (t265793.none()) goto L265791; get(t265793, NM(578), SITE(173619)); }); L265791: t265792; }); !t265794.none() ? t265794 : Value(3.0); })))))); }) * ((0.9 * n3_110211) - 0.35))));
}
// function 162018
Value w19205(const Call& c) { (void)c;      
return Value(object());
}
// share 163766
Value w19409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_111360 = c[0]; 
Value h4_111361 = get(self, NM(501), SITE(176694));
if (truthy(({ const bool t269411 = !truthy(h4_111361); t269411 ? Value(t269411) : get(self, NM(628), SITE(176695)); }))) {
return Value(1.0);
}
Value g_111362 = ({ const Value t269412[] = {v_111360, ({ const Value t269413 = get(h4_111361, NM(2017), SITE(176696)); truthy(t269413) ? t269413 : Value(0.0); })}; call(G.wetShare_5164, undefined, t269412, uint32_t(2)); });
(void)(g_111362 = ({ Value t269417 = g_111362; add(t269417, Value(({ double t269416 = ({ double t269414 = Jmin(num(g_111362), 0.1); (t269414 - num(g_111362)); }); (t269416 * num(({ const Value t269415[] = {get(h4_111361, NM(1385), SITE(176697)), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t269415, uint32_t(3)); }))); }))); }));
return ({ Value t269420 = g_111362; add(t269420, Value(({ double t269419 = ({ double t269418 = Jmin(num(g_111362), 0.04); (t269418 - num(g_111362)); }); (t269419 * num(get(h4_111361, NM(3171), SITE(176698)))); }))); });
}
// function 165987
Value w19614(const Call& c) { (void)c;   const Value tour2_112493 = c.fn->held_()[0];  Value k_112494 = c[0]; Value v_112495 = c[1]; 
return ({ const Value t272179 = get(tour2_112493, NM(3849), SITE(179273)); ({ const Value t272180[] = {k_112494, v_112495}; invoke(t272179, NM(2528), SITE(179274), t272180, uint32_t(2)); }); });
}
// step 166188
Value w19635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112565 = c[0]; Value q2_112566 = c[1]; Value v_112567 = c[2]; 
Value tour2_112568 = get(self, NM(3843), SITE(179467)); Value w_112569 = get(tour2_112568, NM(500), SITE(179468)); Value s2_112570 = get(tour2_112568, NM(1911), SITE(179469)); Value T6_112571 = get(({ const Value t272356[] = {w_112569}; call(G.liveOf_2669, undefined, t272356, uint32_t(1)); }), NM(827), SITE(179470)); Value g_112572 = ({ const Value t272357 = get(tour2_112568, NM(3849), SITE(179471)); invoke(t272357, NM(4190), SITE(179472), nullptr, uint32_t(0)); }); Value W9_112573 = get(self, NM(150), SITE(179473)); Value me_112574 = get(self, NM(1062), SITE(179474));
(void)({ const Value t272358 = self; ({ const Value t272359[] = {t_112565}; invoke(t272358, NM(1960), SITE(179475), t272359, uint32_t(1)); }); });
if (truthy(({ Value t272361; t272361 = ({ const Value t272362 = get(tour2_112568, NM(2529), SITE(179476)); if (t272362.none()) goto L272360; get(t272362, NM(681), SITE(179477)); }); L272360: t272361; }))) {
(void)({ const bool t272363 = true; set(get(tour2_112568, NM(2529), SITE(179478)), NM(2598), Value(t272363), SITE(179479)); t272363; });
}
if (truthy(({ const Value t272365 = ({ const bool t272364 = !equal(get(self, NM(500), SITE(179480)), w_112569); t272364 ? Value(t272364) : get(self, NM(4187), SITE(179481)); }); truthy(t272365) ? t272365 : Value((std::fabs((num(s2_112570) - num(get(me_112574, NM(103), SITE(179482))))) > 400.0)); }))) {
{
(void)({ const Value t272366 = w_112569; set(self, NM(500), t272366, SITE(179483)); t272366; });
(void)({ const bool t272367 = false; set(self, NM(4187), Value(t272367), SITE(179484)); t272367; });
(void)({ const Value t272368 = W9_112573; ({ const Value t272369[] = {({ const Value t272374 = ({ Value t272371; t272371 = ({ const Value t272373 = ({ const Value t272372 = get(tour2_112568, NM(2529), SITE(179485)); if (t272372.none()) goto L272370; get(t272372, NM(1136), SITE(179486)); }); if (t272373.none()) goto L272370; get(t272373, NM(8), SITE(179487)); }); L272370: t272371; }); !t272374.none() ? t272374 : Value(0.0); })}; invoke(t272368, NM(1390), SITE(179488), t272369, uint32_t(1)); }); });
(void)({ const Value t272375 = get(self, NM(708), SITE(179489)); invoke(t272375, NM(1390), SITE(179490), nullptr, uint32_t(0)); });
(void)({ const Value t272377 = ({ const Value t272376 = null; set(self, NM(117), t272376, SITE(179491)); t272376; }); set(self, NM(61), t272377, SITE(179492)); t272377; });
}
}
(void)({ const Value t272378 = s2_112570; set(me_112574, NM(103), t272378, SITE(179493)); t272378; });
(void)({ const Value t272379 = v_112567; set(me_112574, NM(296), t272379, SITE(179494)); t272379; });
(void)({ const Value t272380 = self; ({ const Value t272381[] = {T6_112571}; invoke(t272380, NM(304), SITE(179495), t272381, uint32_t(1)); }); });
Value Q6_112575 = ({ const Value t272382 = self; invoke(t272382, NM(732), SITE(179496), nullptr, uint32_t(0)); }); double h4_112576 = (num(get(me_112574, NM(4), SITE(179497))) / 2.0); bool off3_112577 = less(({ Value t272384; t272384 = ({ const Value t272385 = get(tour2_112568, NM(1098), SITE(179498)); if (t272385.none()) goto L272383; get(t272385, NM(442), SITE(179499)); }); L272383: t272384; }), Value(0.3), 1);
Value X_112578 = ({ const Value t272389 = ({ Value t272387; t272387 = ({ const Value t272388 = get(tour2_112568, NM(2462), SITE(179500)); if (t272388.none()) goto L272386; get(t272388, NM(1286), SITE(179501)); }); L272386: t272387; }); truthy(t272389) ? t272389 : Value(object()); }); Value here3_112579 = ({ const Value t272395 = ({ Value t272391; t272391 = ({ const Value t272392 = w_112569; const Value t272393 = get(t272392, NM(93), SITE(179502)); if (t272393.none()) goto L272390; ({ const Value t272394[] = {s2_112570}; call(t272393, t272392, t272394, uint32_t(1)); }); }); L272390: t272391; }); truthy(t272395) ? t272395 : TX(2); }); Value soft9_112580 = ({ const Value t272403 = ({ Value t272397; t272397 = ({ const Value t272402 = ({ const Value t272400 = ({ const Value t272398 = global(NM(50), SITE(179503)); ({ const Value t272399[] = {G.SOFT7_5506}; invoke(t272398, NM(71), SITE(179504), t272399, uint32_t(1)); }); }); ({ const Value t272401[] = {Value(function(w19636, "", 1, {here3_112579}, 2))}; invoke(t272400, NM(208), SITE(179505), t272401, uint32_t(1)); }); }); if (t272402.none()) goto L272396; element(t272402, 1.0); }); L272396: t272397; }); !t272403.none() ? t272403 : Value(1.0); }); bool easy2_112581 = equal(get(g_112572, NM(702), SITE(179506)), Value(0.0)); double by3_112582 = (num(soft9_112580) * num(({ const Value t272404[] = {made(SHAPE(2714), {get(X_112578, NM(754), SITE(179507)), get(X_112578, NM(1385), SITE(179508)), get(X_112578, NM(3171), SITE(179509)), Value(easy2_112581)})}; call(G.ground5_5230, undefined, t272404, uint32_t(1)); }))); Value way4_112583 = (less(({ Value t272406; t272406 = ({ const Value t272407 = t_112565; if (t272407.none()) goto L272405; get(t272407, NM(474), SITE(179511)); }); L272405: t272406; }), Value(0.0), 1) ? get(t_112565, NM(474), SITE(179510)) : Value(by3_112582)); double own9_112584 = ({ Value t272413 = get(get(self, NM(273), SITE(179512)), NM(2019), SITE(179513)); (num(t272413) * num(({ const Value t272412 = ({ Value t272409; t272409 = ({ const Value t272411 = ({ const Value t272410 = get(tour2_112568, NM(2529), SITE(179514)); if (t272410.none()) goto L272408; get(t272410, NM(2070), SITE(179515)); }); if (t272411.none()) goto L272408; get(t272411, NM(183), SITE(179516)); }); L272408: t272409; }); truthy(t272412) ? t272412 : Value(1.0); }))); }); double mu_112585 = ({ const double t272414 = (own9_112584 * num(way4_112583)); set(self, NM(2019), Value(t272414), SITE(179517)); t272414; }); double firm2_112586 = (own9_112584 * Jmax(num(way4_112583), (0.85 * by3_112582))); Value R6_112587 = ({ const Value t272415 = self; ({ const Value t272416[] = {s2_112570, v_112567, Q6_112575, T6_112571, Value(h4_112576)}; invoke(t272415, NM(673), SITE(179518), t272416, uint32_t(5)); }); });
if (equal(get(self, NM(61), SITE(179519)), null)) {
(void)({ const Value t272417 = get(R6_112587, NM(621), SITE(179522)); const Value t272418 = listOf(t272417); ({ const Value t272419 = element(t272418, 0.0); set(self, NM(61), t272419, SITE(179520)); t272419; }); ({ const Value t272420 = element(t272418, 1.0); set(self, NM(117), t272420, SITE(179521)); t272420; }); t272417; });
} else {
{
double d_112604 = (2.6 * num(q2_112566));
(void)({ const double t272422 = ({ Value t272421 = add(get(self, NM(61), SITE(179523)), Value(d_112604)); Jmin(num(t272421), num(element(get(R6_112587, NM(621), SITE(179524)), 0.0))); }); set(self, NM(61), Value(t272422), SITE(179525)); t272422; });
(void)({ const double t272424 = ({ double t272423 = (num(get(self, NM(117), SITE(179526))) - d_112604); Jmax(t272423, num(element(get(R6_112587, NM(621), SITE(179527)), 1.0))); }); set(self, NM(117), Value(t272424), SITE(179528)); t272424; });
}
}
if (less(q2_112566, Value(0.0), 1)) {
{
Value a2_112605 = (equal(get(self, NM(1305), SITE(179530)), null) ? Value(0.0) : ({ const Value t272425[] = {Value(((num(v_112567) - num(get(self, NM(1305), SITE(179529)))) / num(q2_112566))), Value((-30.0)), Value(30.0)}; call(G.clamp31_5505, undefined, t272425, uint32_t(3)); }));
(void)({ const Value t272426 = self; const Value t272428 = get(t272426, NM(791), SITE(179531)); const Value t272429 = add(t272428, Value(({ double t272430 = (num(a2_112605) - num(get(self, NM(791), SITE(179532)))); (t272430 * (1.0 - std::exp(((-num(q2_112566)) / 0.12)))); }))); set(t272426, NM(791), t272429, SITE(179533)); t272429; });
(void)({ const Value t272431 = v_112567; set(self, NM(1305), t272431, SITE(179534)); t272431; });
}
}
double air_112588 = ({ double t272432 = ((num(get(self, NM(756), SITE(179535))) * num(v_112567)) * num(v_112567)); (t272432 / num(get(me_112574, NM(2010), SITE(179536)))); }); Value lon_112589 = ({ Value t272434 = add(get(self, NM(791), SITE(179537)), Value(air_112588)); add(t272434, ({ const Value t272433 = element(get(self, NM(2238), SITE(179538)), 151.0); truthy(t272433) ? t272433 : Value(0.0); })); }); Value look7_112590 = Value(function(w19637, "look7", 1, {w_112569}, 2)); Value at19_112591 = ({ const Value t272436 = self; Value t272435 = get(t272436, NM(81), SITE(179539)); if (!truthy(t272435)) { t272435 = (truthy(({ Value t272438; t272438 = ({ const Value t272440 = ({ const Value t272439 = get(tour2_112568, NM(2529), SITE(179541)); if (t272439.none()) goto L272437; get(t272439, NM(1830), SITE(179542)); }); if (t272440.none()) goto L272437; get(t272440, NM(81), SITE(179543)); }); L272437: t272438; })) ? Value(function(w19638, "", 1, {tour2_112568}, 2)) : look7_112590); set(t272436, NM(81), t272435, SITE(179540)); } t272435; }); double load_112592 = (1.0 + ((num(get(get(self, NM(273), SITE(179544)), NM(186), SITE(179545))) * num(v_112567)) * num(v_112567)));
double out10_112593 = (({ Value t272442 = get(W9_112573, NM(8), SITE(179548)); less(t272442, Value((num(element(get(R6_112587, NM(673), SITE(179549)), 0.0)) - 0.05)), 0); }) ? 1.0 : (({ Value t272441 = get(W9_112573, NM(8), SITE(179546)); less(t272441, add(element(get(R6_112587, NM(673), SITE(179547)), 1.0), Value(0.05)), 1); }) ? (-1.0) : 0.0)); double home2_112594 = (truthy(({ const Value t272447 = ({ const Value t272446 = ({ const Value t272445 = ({ const double t272444 = out10_112593; !truthy(t272444) ? Value(t272444) : Value(!truthy(get(W9_112573, NM(2062), SITE(179550)))); }); !truthy(t272445) ? t272445 : Value(!truthy(get(W9_112573, NM(639), SITE(179551)))); }); !truthy(t272446) ? t272446 : Value(less(v_112567, Value(2.0), 1)); }); !truthy(t272447) ? t272447 : Value((std::fabs(num(get(self, NM(774), SITE(179552)))) < 0.08)); })) ? ((out10_112593 * 0.35) * num(({ const Value t272443[] = {Value(((28.0 - num(v_112567)) / 8.0))}; call(G.clamp31_5505, undefined, t272443, uint32_t(1)); }))) : 0.0);
Value H7_112595 = get(tour2_112568, NM(2529), SITE(179553)); Value N8_112596 = ({ Value t272449; t272449 = ({ const Value t272450 = H7_112595; if (t272450.none()) goto L272448; get(t272450, NM(219), SITE(179554)); }); L272448: t272449; });
(void)({ const Value t272451 = W9_112573; ({ const Value t272452[] = {made(SHAPE(2715), {v_112567, q2_112566, (off3_112577 ? Value(0.0) : ({ const Value t272453[] = {add(({ Value t272464 = (truthy(({ const Value t272458 = get(tour2_112568, NM(687), SITE(179557)); !truthy(t272458) ? t272458 : ({ Value t272456; t272456 = ({ const Value t272457 = H7_112595; if (t272457.none()) goto L272455; get(t272457, NM(2597), SITE(179558)); }); L272455: t272456; }); })) ? ({ const Value t272454[] = {Value(((-num(get(W9_112573, NM(8), SITE(179555)))) * 0.3)), Value((-0.4)), Value(0.4)}; call(G.clamp31_5505, undefined, t272454, uint32_t(3)); }) : get(self, NM(774), SITE(179556))); add(t272464, Value((0.5 * num(({ const Value t272463 = ({ Value t272460; t272460 = ({ const Value t272462 = ({ const Value t272461 = N8_112596; if (t272461.none()) goto L272459; get(t272461, NM(504), SITE(179559)); }); if (t272462.none()) goto L272459; get(t272462, NM(2057), SITE(179560)); }); L272459: t272460; }); truthy(t272463) ? t272463 : Value(0.0); }))))); }), Value(home2_112594)), Value((-1.0)), Value(1.0)}; call(G.clamp31_5505, undefined, t272453, uint32_t(3)); })), ({ const Value t272465[] = {s2_112570}; call(at19_112591, undefined, t272465, uint32_t(1)); }), Value(mu_112585), Value(load_112592), get(R6_112587, NM(673), SITE(179561)), listed({get(self, NM(61), SITE(179562)), get(self, NM(117), SITE(179563))}), get(R6_112587, NM(203), SITE(179564)), Value(G.LOOSE3_5507), lon_112589, ({ const Value t272466 = get(g_112572, NM(2026), SITE(179565)); truthy(t272466) ? t272466 : Value(0.0); }), ({ const Value t272467 = get(g_112572, NM(392), SITE(179566)); truthy(t272467) ? t272467 : Value(0.0); }), Value((less(get(g_112572, NM(702), SITE(179567)), Value(1.0), 1) && !truthy(({ Value t272469; t272469 = ({ const Value t272470 = get(tour2_112568, NM(2529), SITE(179568)); if (t272470.none()) goto L272468; get(t272470, NM(989), SITE(179569)); }); L272468: t272469; }))))})}; invoke(t272451, NM(681), SITE(179570), t272452, uint32_t(1)); }); });
if (!off3_112577) {
(void)({ const Value t272471 = self; invoke(t272471, NM(716), SITE(179571), nullptr, uint32_t(0)); });
}
(void)({ const Value t272472 = get(W9_112573, NM(8), SITE(179572)); set(me_112574, NM(8), t272472, SITE(179573)); t272472; });
(void)({ const Value t272473 = get(W9_112573, NM(850), SITE(179574)); set(me_112574, NM(850), t272473, SITE(179575)); t272473; });
(void)({ const Value t272474 = get(W9_112573, NM(847), SITE(179576)); set(me_112574, NM(847), t272474, SITE(179577)); t272474; });
if (truthy(get(T6_112571, NM(1512), SITE(179578)))) {
(void)({ Value t272476 = get(T6_112571, NM(1512), SITE(179580)); ({ const bool t272475 = !!truthy(get(W9_112573, NM(2062), SITE(179579))); set(t272476, NM(2062), Value(t272475), SITE(179581)); t272475; }); });
}
if (truthy(get(W9_112573, NM(452), SITE(179582)))) {
{
(void)({ const Value t272477 = get(tour2_112568, NM(1452), SITE(179583)); ({ const Value t272478[] = {Value((1.0 + (0.5 * Jmin(2.0, num(get(W9_112573, NM(452), SITE(179584)))))))}; invoke(t272477, NM(1070), SITE(179585), t272478, uint32_t(1)); }); });
if (truthy(get(get(self, NM(3843), SITE(179586)), NM(2186), SITE(179587)))) {
(void)({ Value t272481 = get(get(self, NM(3843), SITE(179591)), NM(2186), SITE(179592)); ({ const double t272480 = Jmax(0.5, num(({ const Value t272479 = get(get(get(self, NM(3843), SITE(179588)), NM(2186), SITE(179589)), NM(1851), SITE(179590)); truthy(t272479) ? t272479 : Value(0.0); }))); set(t272481, NM(1851), Value(t272480), SITE(179593)); t272480; }); });
}
(void)({ const double t272482 = 0.0; set(W9_112573, NM(452), Value(t272482), SITE(179594)); t272482; });
}
}
if (truthy(get(W9_112573, NM(2895), SITE(179595)))) {
{
if (truthy(({ const Value t272486 = ({ Value t272484; t272484 = ({ const Value t272485 = H7_112595; if (t272485.none()) goto L272483; get(t272485, NM(1062), SITE(179596)); }); L272483: t272484; }); !truthy(t272486) ? t272486 : Value(equal(get(N8_112596, NM(1912), SITE(179597)), TX(2896))); }))) {
(void)({ Value t272491 = get(H7_112595, NM(1062), SITE(179602)); ({ const double t272490 = Jmax(0.0, ({ Value t272489 = get(get(H7_112595, NM(1062), SITE(179598)), NM(2033), SITE(179599)); (num(t272489) - ({ double t272488 = (num(({ const Value t272487 = get(H7_112595, NM(3877), SITE(179600)); truthy(t272487) ? t272487 : Value(0.0); })) * 9.0); (t272488 * num(get(W9_112573, NM(2895), SITE(179601)))); })); })); set(t272491, NM(2033), Value(t272490), SITE(179603)); t272490; }); });
}
if (truthy(H7_112595)) {
(void)({ const Value t272492 = get(N8_112596, NM(174), SITE(179604)); set(H7_112595, NM(4177), t272492, SITE(179605)); t272492; });
}
(void)({ const Value t272493 = get(tour2_112568, NM(1452), SITE(179606)); ({ const Value t272494[] = {add(Value(1.0), get(W9_112573, NM(2895), SITE(179607)))}; invoke(t272493, NM(1070), SITE(179608), t272494, uint32_t(1)); }); });
(void)({ const double t272495 = 0.0; set(W9_112573, NM(2895), Value(t272495), SITE(179609)); t272495; });
}
}
if (truthy(get(W9_112573, NM(1070), SITE(179610)))) {
{
(void)({ const Value t272496 = self; ({ const Value t272497[] = {Value((num(get(get(W9_112573, NM(1070), SITE(179611)), NM(296), SITE(179612))) / 5.0)), get(get(W9_112573, NM(1070), SITE(179613)), NM(271), SITE(179614))}; invoke(t272496, NM(1851), SITE(179615), t272497, uint32_t(2)); }); });
(void)({ Value t272499; t272499 = ({ const Value t272500 = H7_112595; if (t272500.none()) goto L272498; const Value t272501 = get(t272500, NM(196), SITE(179616)); if (t272501.none()) goto L272498; ({ const Value t272502[] = {get(get(W9_112573, NM(1070), SITE(179617)), NM(296), SITE(179618))}; call(t272501, t272500, t272502, uint32_t(1)); }); }); L272498: t272499; });
}
}
if (truthy(({ const Value t272507 = ({ const bool t272506 = (less(get(W9_112573, NM(2341), SITE(179619)), Value(1.5), 1) && (std::fabs(num(v_112567)) > 3.0)); !t272506 ? Value(t272506) : ({ Value t272504; t272504 = ({ const Value t272505 = H7_112595; if (t272505.none()) goto L272503; get(t272505, NM(1062), SITE(179620)); }); L272503: t272504; }); }); !truthy(t272507) ? t272507 : Value(equal(get(N8_112596, NM(1912), SITE(179621)), TX(2896))); }))) {
(void)({ Value t272512 = get(H7_112595, NM(1062), SITE(179626)); ({ const double t272511 = Jmax(0.0, ({ Value t272510 = get(get(H7_112595, NM(1062), SITE(179622)), NM(2033), SITE(179623)); (num(t272510) - (({ double t272509 = (num(({ const Value t272508 = get(H7_112595, NM(3877), SITE(179624)); truthy(t272508) ? t272508 : Value(0.0); })) * 0.3); (t272509 * num(get(W9_112573, NM(2341), SITE(179625)))); }) * num(q2_112566))); })); set(t272512, NM(2033), Value(t272511), SITE(179627)); t272511; }); });
}
if (truthy(({ const bool t272521 = (std::fabs(num(v_112567)) > 2.0); !t272521 ? Value(t272521) : ({ const Value t272520 = ({ const bool t272516 = less(get(W9_112573, NM(2341), SITE(179628)), Value(1.5), 1); t272516 ? Value(t272516) : ({ const Value t272515 = ({ const Value t272514 = element(get(R6_112587, NM(203), SITE(179629)), 0.0); !truthy(t272514) ? t272514 : Value(({ Value t272513 = get(W9_112573, NM(8), SITE(179630)); less(t272513, add(get(self, NM(61), SITE(179631)), Value(0.02)), 0); })); }); !truthy(t272515) ? t272515 : Value(less(get(self, NM(774), SITE(179632)), Value((-0.1)), 0)); }); }); truthy(t272520) ? t272520 : ({ const Value t272519 = ({ const Value t272518 = element(get(R6_112587, NM(203), SITE(179633)), 1.0); !truthy(t272518) ? t272518 : Value(({ Value t272517 = get(W9_112573, NM(8), SITE(179634)); less(t272517, Value((num(get(self, NM(117), SITE(179635))) - 0.02)), 1); })); }); !truthy(t272519) ? t272519 : Value(less(get(self, NM(774), SITE(179636)), Value(0.1), 1)); }); }); }))) {
{
if (less(({ const Value t272523 = add(({ const Value t272522 = get(self, NM(3817), SITE(179637)); truthy(t272522) ? t272522 : Value(0.0); }), q2_112566); set(self, NM(3817), t272523, SITE(179638)); t272523; }), Value(0.1), 1)) {
{
(void)({ const double t272524 = 0.0; set(self, NM(3817), Value(t272524), SITE(179639)); t272524; });
(void)({ const Value t272525 = get(tour2_112568, NM(3849), SITE(179640)); ({ const Value t272526[] = {TX(3009), made(SHAPE(1209), {Value(145.0), Value(({ double t272527 = (less(get(W9_112573, NM(8), SITE(179641)), Value(0.0), 1) ? (-1.0) : 1.0); (t272527 * (truthy(get(tour2_112568, NM(2629), SITE(179642))) ? (-1.0) : 1.0)); }))})}; invoke(t272525, NM(2528), SITE(179643), t272526, uint32_t(2)); }); });
(void)({ const Value t272528 = W9_112573; const Value t272530 = get(t272528, NM(2995), SITE(179644)); const double t272531 = (num(t272530) - 0.25); set(t272528, NM(2995), Value(t272531), SITE(179645)); t272531; });
}
}
}
}
Value tow_112597 = ({ const Value t272535 = ({ Value t272533; t272533 = ({ const Value t272534 = N8_112596; if (t272534.none()) goto L272532; get(t272534, NM(2255), SITE(179646)); }); L272532: t272533; }); truthy(t272535) ? t272535 : Value(0.0); });
if (!truthy(({ Value t272537; t272537 = ({ const Value t272538 = H7_112595; if (t272538.none()) goto L272536; get(t272538, NM(681), SITE(179647)); }); L272536: t272537; }))) {
for (Walk t272539(get(T6_112571, NM(117), SITE(179648))); t272539.next();) { Value o_112608 = t272539.now();
{
if (truthy(({ const Value t272541 = ({ const bool t272540 = less(get(o_112608, NM(370), SITE(179649)), Value(0.0), 0); t272540 ? Value(t272540) : get(o_112608, NM(780), SITE(179650)); }); truthy(t272541) ? t272541 : Value(!less(get(o_112608, NM(296), SITE(179651)), Value(8.0), 1)); }))) {
continue;
}
double gap3_112609 = ({ double t272543 = (num(get(o_112608, NM(103), SITE(179652))) - num(s2_112570)); (t272543 - (num(({ Value t272542 = get(o_112608, NM(85), SITE(179653)); add(t272542, get(me_112574, NM(85), SITE(179654))); })) / 2.0)); });
if (((gap3_112609 > 0.0) && (gap3_112609 < 45.0))) {
(void)(tow_112597 = Value(({ Value t272547 = tow_112597; Jmax(num(t272547), num(({ const Value t272544[] = {Value(gap3_112609), Value(({ double t272546 = ({ double t272545 = G.LANE_288; (t272545 * num(get(o_112608, NM(81), SITE(179655)))); }); (t272546 - num(get(W9_112573, NM(8), SITE(179656)))); })), Value(!!truthy(get(o_112608, NM(834), SITE(179657))))}; call(G.wake4_5504, undefined, t272544, uint32_t(3)); }))); })));
}
}
}
}
(void)({ const Value t272548 = self; const Value t272550 = get(t272548, NM(2255), SITE(179658)); const Value t272551 = add(t272550, Value(({ double t272553 = ({ Value t272552 = tow_112597; (num(t272552) - num(get(self, NM(2255), SITE(179659)))); }); (t272553 * (1.0 - std::exp(((-num(q2_112566)) / 0.4)))); }))); set(t272548, NM(2255), t272551, SITE(179660)); t272551; });
(void)({ const Value t272554 = self; ({ const Value t272555[] = {Value(155.0), Value(1.0)}; invoke(t272554, NM(1173), SITE(179661), t272555, uint32_t(2)); }); });
(void)({ const Value t272556 = self; ({ const Value t272557[] = {Value(151.0), Value((Jround((num(get(W9_112573, NM(1538), SITE(179662))) * 20.0)) / 20.0)), Value(0.04)}; invoke(t272556, NM(1173), SITE(179663), t272557, uint32_t(3)); }); });
(void)({ const Value t272558 = self; ({ const Value t272559[] = {Value(154.0), Value((Jround((num(get(W9_112573, NM(3382), SITE(179664))) * 50.0)) / 50.0))}; invoke(t272558, NM(1173), SITE(179665), t272559, uint32_t(2)); }); });
if (truthy(({ const double t272561 = Jmod(num(add(({ const Value t272560 = get(self, NM(126), SITE(179666)); truthy(t272560) ? t272560 : Value(0.0); }), Value(1.0))), 2.0); set(self, NM(126), Value(t272561), SITE(179667)); t272561; }))) {
{
(void)({ const Value t272562 = self; ({ const Value t272563[] = {Value(150.0), Value((Jround((({ double t272567 = ({ Value t272564 = get(W9_112573, NM(2207), SITE(179668)); (num(t272564) * (1.0 - (0.7 * num(get(W9_112573, NM(442), SITE(179669)))))); }); (t272567 * (1.0 - (0.22 * num(({ const Value t272565[] = {({ const Value t272566 = get(g_112572, NM(2026), SITE(179670)); truthy(t272566) ? t272566 : Value(0.0); })}; call(G.clamp31_5505, undefined, t272565, uint32_t(1)); }))))); }) * 25.0)) / 25.0))}; invoke(t272562, NM(1173), SITE(179671), t272563, uint32_t(2)); }); });
(void)({ const Value t272568 = self; ({ const Value t272569[] = {Value(152.0), Value((less(get(self, NM(2255), SITE(179673)), Value(0.015), 0) ? 0.0 : (Jround((num(get(self, NM(2255), SITE(179672))) * 50.0)) / 50.0)))}; invoke(t272568, NM(1173), SITE(179674), t272569, uint32_t(2)); }); });
}
}
if ((std::fabs(num(get(W9_112573, NM(2995), SITE(179675)))) > 0.02)) {
{
(void)({ const Value t272570 = get(tour2_112568, NM(3849), SITE(179676)); ({ const Value t272571[] = {TX(3009), made(SHAPE(1209), {Value(153.0), Value((Jround((num(get(W9_112573, NM(2995), SITE(179677))) * 100.0)) / 100.0))})}; invoke(t272570, NM(2528), SITE(179678), t272571, uint32_t(2)); }); });
(void)({ const double t272572 = 0.0; set(W9_112573, NM(2995), Value(t272572), SITE(179679)); t272572; });
}
}
(void)({ Value t272574; t272574 = ({ const Value t272575 = H7_112595; if (t272575.none()) goto L272573; const Value t272576 = get(t272575, NM(693), SITE(179680)); if (t272576.none()) goto L272573; ({ const Value t272577[] = {({ const Value t272578[] = {made(SHAPE(2716), {get(X_112578, NM(754), SITE(179681)), get(X_112578, NM(1385), SITE(179682)), get(X_112578, NM(3171), SITE(179683))})}; call(G.ground5_5230, undefined, t272578, uint32_t(1)); }), ({ const Value t272579 = get(X_112578, NM(2017), SITE(179684)); truthy(t272579) ? t272579 : Value(0.0); })}; call(t272576, t272575, t272577, uint32_t(2)); }); }); L272573: t272574; });
if (truthy(({ const Value t272590 = ({ const Value t272583 = ({ Value t272581; t272581 = ({ const Value t272582 = H7_112595; if (t272582.none()) goto L272580; get(t272582, NM(1062), SITE(179685)); }); L272580: t272581; }); !truthy(t272583) ? t272583 : Value(equal(get(N8_112596, NM(1912), SITE(179686)), TX(2896))); }); !truthy(t272590) ? t272590 : Value((less(({ Value t272585; t272585 = ({ const Value t272586 = t_112565; if (t272586.none()) goto L272584; get(t272586, NM(2000), SITE(179687)); }); L272584: t272585; }), Value(0.0), 2) || less(({ Value t272588; t272588 = ({ const Value t272589 = t_112565; if (t272589.none()) goto L272587; get(t272589, NM(2007), SITE(179688)); }); L272587: t272588; }), Value(0.0), 2))); }))) {
(void)({ const double t272591 = 0.0; set(get(H7_112595, NM(1062), SITE(179689)), NM(2033), Value(t272591), SITE(179690)); t272591; });
}
Value u_112598 = ({ Value t272593; t272593 = ({ const Value t272594 = H7_112595; if (t272594.none()) goto L272592; const Value t272595 = get(t272594, NM(681), SITE(179691)); if (t272595.none()) goto L272592; ({ const Value t272596[] = {q2_112566, me_112574}; call(t272595, t272594, t272596, uint32_t(2)); }); }); L272592: t272593; });
if (truthy(u_112598)) {
{
if (truthy(({ const Value t272597 = get(u_112598, NM(2995), SITE(179692)); truthy(t272597) ? t272597 : get(u_112598, NM(3899), SITE(179693)); }))) {
(void)({ const Value t272598 = W9_112573; ({ const Value t272599[] = {get(u_112598, NM(2995), SITE(179694)), get(u_112598, NM(3899), SITE(179695))}; invoke(t272598, NM(2), SITE(179696), t272599, uint32_t(2)); }); });
}
if (truthy(get(u_112598, NM(2047), SITE(179697)))) {
(void)({ const Value t272600 = W9_112573; ({ const Value t272601[] = {get(u_112598, NM(2047), SITE(179698))}; invoke(t272600, NM(2047), SITE(179699), t272601, uint32_t(1)); }); });
}
if (less(get(u_112598, NM(2983), SITE(179700)), Value(0.3), 1)) {
(void)({ const Value t272602 = self; ({ const Value t272603[] = {Value((num(get(u_112598, NM(2983), SITE(179701))) / 5.0)), Value(({ const double t272604 = (-num(get(u_112598, NM(271), SITE(179702)))); truthy(t272604) ? t272604 : 1.0; }))}; invoke(t272602, NM(1851), SITE(179703), t272603, uint32_t(2)); }); });
}
if (truthy(({ const Value t272605 = get(u_112598, NM(2047), SITE(179704)); !truthy(t272605) ? t272605 : Value(!off3_112577); }))) {
(void)({ const Value t272606 = self; invoke(t272606, NM(716), SITE(179705), nullptr, uint32_t(0)); });
}
(void)({ const Value t272607 = get(W9_112573, NM(8), SITE(179706)); set(me_112574, NM(8), t272607, SITE(179707)); t272607; });
}
}
if (truthy(({ Value t272609; t272609 = ({ const Value t272611 = ({ const Value t272610 = H7_112595; if (t272610.none()) goto L272608; get(t272610, NM(219), SITE(179708)); }); if (t272611.none()) goto L272608; get(t272611, NM(1558), SITE(179709)); }); L272608: t272609; }))) {
(void)({ const Value t272612 = get(self, NM(2116), SITE(179710)); ({ const Value t272613[] = {q2_112566, made(SHAPE(2717), {H7_112595, s2_112570, get(W9_112573, NM(8), SITE(179711)), Value(!!truthy(({ Value t272615; t272615 = ({ const Value t272616 = get(tour2_112568, NM(3849), SITE(179712)); const Value t272617 = get(t272616, NM(3178), SITE(179713)); if (t272617.none()) goto L272614; call(t272617, t272616, nullptr, uint32_t(0)); }); L272614: t272615; })))})}; invoke(t272612, NM(681), SITE(179714), t272613, uint32_t(2)); }); });
}
double slide4_112599 = ({ Value t272619 = ({ const Value t272618[] = {Value(((num(get(W9_112573, NM(2207), SITE(179715))) - 0.4) / 0.6))}; call(G.clamp31_5505, undefined, t272618, uint32_t(1)); }); (num(t272619) * (1.0 - num(get(W9_112573, NM(442), SITE(179716))))); });
if (truthy(get(tour2_112568, NM(2202), SITE(179717)))) { (void)({ Value t272622 = get(tour2_112568, NM(2202), SITE(179721)); ({ const double t272621 = (slide4_112599 * Jpow(num(({ const Value t272620[] = {made(SHAPE(2716), {Value((less(get(X_112578, NM(754), SITE(179718)), Value(0.2), 1) ? 1.0 : 0.0)), get(X_112578, NM(1385), SITE(179719)), get(X_112578, NM(3171), SITE(179720))})}; call(G.ground5_5230, undefined, t272620, uint32_t(1)); })), 2.0)); set(t272622, NM(1175), Value(t272621), SITE(179722)); t272621; }); });
 }
(void)({ Value t272624; t272624 = ({ const Value t272625 = get(self, NM(234), SITE(179723)); if (t272625.none()) goto L272623; const Value t272626 = get(t272625, NM(756), SITE(179724)); if (t272626.none()) goto L272623; ({ const Value t272627[] = {q2_112566, made(SHAPE(2718), {s2_112570, get(W9_112573, NM(8), SITE(179725)), v_112567, ({ const Value t272631 = ({ Value t272629; t272629 = ({ const Value t272630 = get(tour2_112568, NM(2202), SITE(179726)); if (t272630.none()) goto L272628; get(t272630, NM(1175), SITE(179727)); }); L272628: t272629; }); truthy(t272631) ? t272631 : Value(0.0); }), ({ const Value t272636 = ({ Value t272633; t272633 = ({ const Value t272635 = ({ const Value t272634 = N8_112596; if (t272634.none()) goto L272632; get(t272634, NM(504), SITE(179728)); }); if (t272635.none()) goto L272632; get(t272635, NM(573), SITE(179729)); }); L272632: t272633; }); truthy(t272636) ? t272636 : Value(0.0); }), Value(!!truthy(({ Value t272638; t272638 = ({ const Value t272640 = ({ const Value t272639 = N8_112596; if (t272639.none()) goto L272637; get(t272639, NM(504), SITE(179730)); }); if (t272640.none()) goto L272637; get(t272640, NM(1318), SITE(179731)); }); L272637: t272638; }))), ({ const Value t272641[] = {({ const Value t272642 = get(tour2_112568, NM(3849), SITE(179732)); invoke(t272642, NM(1137), SITE(179733), nullptr, uint32_t(0)); })}; call(G.bodyOf_127, undefined, t272641, uint32_t(1)); })})}; call(t272626, t272625, t272627, uint32_t(2)); }); }); L272623: t272624; });
if (truthy(get(tour2_112568, NM(2529), SITE(179734)))) {
(void)({ Value t272649 = get(tour2_112568, NM(2529), SITE(179739)); ({ const double t272648 = ({ double t272647 = (num(({ const Value t272646 = ({ Value t272644; t272644 = ({ const Value t272645 = f5440(get(self, NM(6), SITE(179735))); if (t272645.none()) goto L272643; get(t272645, NM(392), SITE(179736)); }); L272643: t272644; }); truthy(t272646) ? t272646 : Value(9.0); })) * firm2_112586); (t272647 / num(get(get(self, NM(273), SITE(179737)), NM(2019), SITE(179738)))); }); set(t272649, NM(1150), Value(t272648), SITE(179740)); t272648; }); });
}
Value B14_112600 = get(self, NM(708), SITE(179741)); bool kept17_112601 = !truthy(({ const Value t272650 = get(get(g_112572, NM(2537), SITE(179742)), NM(708), SITE(179743)); !t272650.none() ? t272650 : Value((truthy(get(g_112572, NM(702), SITE(179744))) ? 1.0 : 0.0)); })); bool told5_112602 = less(get(g_112572, NM(702), SITE(179745)), Value(2.0), 0);
if (truthy(({ const Value t272655 = ({ const bool t272651 = kept17_112601; !t272651 ? Value(t272651) : H7_112595; }); !truthy(t272655) ? t272655 : Value(equal(({ Value t272653; t272653 = ({ const Value t272654 = N8_112596; if (t272654.none()) goto L272652; get(t272654, NM(1912), SITE(179746)); }); L272652: t272653; }), TX(2896))); }))) {
(void)({ const bool t272656 = true; set(H7_112595, NM(1308), Value(t272656), SITE(179747)); t272656; });
}
if ((told5_112602 || kept17_112601)) {
(void)({ const Value t272657 = B14_112600; ({ const Value t272658[] = {made(SHAPE(2719), {s2_112570, v_112567, at19_112591, Value(firm2_112586), get(get(self, NM(273), SITE(179748)), NM(186), SITE(179749)), Value((kept17_112601 ? 0.78 : 0.86))})}; invoke(t272657, NM(256), SITE(179750), t272658, uint32_t(1)); }); });
}
(void)({ const Value t272672 = (((kept17_112601 && less(v_112567, Value(0.0), 1)) && !equal(({ Value t272669; t272669 = ({ const Value t272671 = ({ const Value t272670 = get(tour2_112568, NM(2529), SITE(179760)); if (t272670.none()) goto L272668; get(t272670, NM(219), SITE(179761)); }); if (t272671.none()) goto L272668; get(t272671, NM(1912), SITE(179762)); }); L272668: t272669; }), TX(2895))) ? ({ const Value t272659 = B14_112600; ({ const Value t272660[] = {made(SHAPE(2720), {v_112567, q2_112566, get(g_112572, NM(2026), SITE(179751)), get(g_112572, NM(392), SITE(179752)), Value(((firm2_112586 * 10.5) * load_112592))})}; invoke(t272659, NM(400), SITE(179753), t272660, uint32_t(1)); }); }) : ((((told5_112602 && less(v_112567, Value(8.0), 1)) && less(v_112567, Value((num(get(B14_112600, NM(13), SITE(179756))) - 1.0)), 1)) && equal(({ Value t272665; t272665 = ({ const Value t272667 = ({ const Value t272666 = get(tour2_112568, NM(2529), SITE(179757)); if (t272666.none()) goto L272664; get(t272666, NM(219), SITE(179758)); }); if (t272667.none()) goto L272664; get(t272667, NM(1912), SITE(179759)); }); L272664: t272665; }), TX(2896))) ? made(SHAPE(2701), {Value(0.0), Value(({ Value t272663 = ({ const Value t272661 = get(g_112572, NM(2026), SITE(179754)); truthy(t272661) ? t272661 : Value(0.0); }); Jmin(num(t272663), num(({ const Value t272662[] = {Value(((num(add(get(B14_112600, NM(13), SITE(179755)), Value(2.0))) - num(v_112567)) / 3.0))}; call(G.clamp31_5505, undefined, t272662, uint32_t(1)); }))); })), Value(true), Value(array())}) : null)); set(self, NM(1574), t272672, SITE(179763)); t272672; });
(void)({ const Value t272675 = ((told5_112602 && !kept17_112601) ? ({ const Value t272673 = B14_112600; ({ const Value t272674[] = {v_112567, q2_112566}; invoke(t272673, NM(653), SITE(179764), t272674, uint32_t(2)); }); }) : null); set(self, NM(653), t272675, SITE(179765)); t272675; });
if (truthy(({ const Value t272680 = ({ const Value t272679 = get(tour2_112568, NM(687), SITE(179766)); !truthy(t272679) ? t272679 : ({ Value t272677; t272677 = ({ const Value t272678 = H7_112595; if (t272678.none()) goto L272676; get(t272678, NM(2597), SITE(179767)); }); L272676: t272677; }); }); !truthy(t272680) ? t272680 : Value(less(v_112567, Value((-1.0)), 1)); }))) {
{
(void)({ const Value t272681 = B14_112600; ({ const Value t272682[] = {made(SHAPE(2719), {s2_112570, v_112567, at19_112591, Value(firm2_112586), get(get(self, NM(273), SITE(179768)), NM(186), SITE(179769)), Value(0.74)})}; invoke(t272681, NM(256), SITE(179770), t272682, uint32_t(1)); }); });
double want_112610 = Jmin((num(get(B14_112600, NM(13), SITE(179771))) - 1.0), 50.0);
{ double i_112612 = 0.0;
for (; ({ double t272685 = i_112612; less(Value(t272685), ({ const Value t272684 = get(H7_112595, NM(126), SITE(179772)); truthy(t272684) ? t272684 : Value(0.0); }), 0); }); (i_112612 = (i_112612 + 1.0))) {
{
Value b_112613 = ({ Value t272686 = get(H7_112595, NM(292), SITE(179773)); element(t272686, i_112612); }); double gap3_112614 = ({ double t272689 = (num(get(b_112613, NM(103), SITE(179774))) - num(s2_112570)); (t272689 - (num(({ Value t272688 = ({ const Value t272687 = get(b_112613, NM(85), SITE(179775)); truthy(t272687) ? t272687 : Value(4.0); }); add(t272688, get(me_112574, NM(85), SITE(179776))); })) / 2.0)); });
if (truthy(({ const Value t272696 = ({ const Value t272692 = ({ const Value t272691 = ({ const bool t272690 = equal(b_112613, get(H7_112595, NM(1062), SITE(179777))); t272690 ? Value(t272690) : get(b_112613, NM(1062), SITE(179778)); }); truthy(t272691) ? t272691 : Value(less(get(b_112613, NM(103), SITE(179779)), s2_112570, 2)); }); truthy(t272692) ? t272692 : Value((gap3_112614 > 220.0)); }); truthy(t272696) ? t272696 : Value(({ double t272695 = std::fabs(({ Value t272693 = get(b_112613, NM(8), SITE(179780)); (num(t272693) - num(get(W9_112573, NM(8), SITE(179781)))); })); (t272695 > ((num(({ Value t272694 = get(b_112613, NM(4), SITE(179782)); add(t272694, get(me_112574, NM(4), SITE(179783))); })) / 2.0) + 0.4)); })); }))) {
continue;
}
(void)(want_112610 = ({ double t272698 = want_112610; Jmin(t272698, (({ double t272697 = Jmax(0.0, num(get(b_112613, NM(296), SITE(179784)))); (t272697 + std::sqrt(((2.0 * 5.0) * Jmax(0.0, ((gap3_112614 - 4.0) - (0.3 * num(v_112567))))))); }) - ((gap3_112614 < 4.0) ? 1.0 : 0.0))); }));
}
} }
double over25_112611 = (num(v_112567) - want_112610);
(void)({ const Value t272701 = made(SHAPE(2701), {((over25_112611 > 0.3) ? ({ const Value t272699[] = {Value((0.15 + (over25_112611 * 0.2)))}; call(G.clamp31_5505, undefined, t272699, uint32_t(1)); }) : Value(0.0)), Value((num(({ const Value t272700[] = {Value(((-over25_112611) / 3.0))}; call(G.clamp31_5505, undefined, t272700, uint32_t(1)); })) * 0.9)), Value(true), Value(array())}); set(self, NM(1574), t272701, SITE(179785)); t272701; });
if (truthy(({ const bool t272703 = !truthy(({ const Value t272702 = get(tour2_112568, NM(3849), SITE(179786)); invoke(t272702, NM(1487), SITE(179787), nullptr, uint32_t(0)); })); !t272703 ? Value(t272703) : t_112565; }))) {
{
double k_112615 = (truthy(get(t_112565, NM(2596), SITE(179794))) ? 0.0 : ((less(get(t_112565, NM(38), SITE(179791)), Value(1.0), 0) || (({ Value t272705 = get(t_112565, NM(0), SITE(179792)); less(t272705, Value((num(get(t_112565, NM(2005), SITE(179793))) * 0.9)), 1); }) && less(v_112567, Value(3.0), 1))) ? 1.0 : ((less(get(t_112565, NM(38), SITE(179788)), Value(1.0), 1) && ({ Value t272704 = get(t_112565, NM(0), SITE(179789)); less(t272704, Value((num(get(t_112565, NM(2005), SITE(179790))) * 0.42)), 0); })) ? (-1.0) : 0.0)));
if (less(get(self, NM(882), SITE(179795)), Value(0.0), 1)) {
{
(void)({ const double t272706 = 0.0; set(get(self, NM(1574), SITE(179796)), NM(2026), Value(t272706), SITE(179797)); t272706; });
if ((({ const Value t272707 = self; const Value t272709 = get(t272707, NM(882), SITE(179798)); const double t272710 = (num(t272709) - num(q2_112566)); set(t272707, NM(882), Value(t272710), SITE(179799)); t272710; }) <= 0.0)) {
{
(void)({ const double t272711 = 0.8; set(self, NM(224), Value(t272711), SITE(179800)); t272711; });
(void)({ const Value t272712 = get(tour2_112568, NM(3849), SITE(179801)); ({ const Value t272713[] = {TX(5200), made(SHAPE(119), {get(self, NM(4191), SITE(179802))})}; invoke(t272712, NM(2528), SITE(179803), t272713, uint32_t(2)); }); });
}
}
}
} else {
if (truthy(({ const bool t272716 = (({ const double t272715 = (num(({ const Value t272714 = get(self, NM(224), SITE(179804)); truthy(t272714) ? t272714 : Value(0.0); })) - num(q2_112566)); set(self, NM(224), Value(t272715), SITE(179805)); t272715; }) <= 0.0); !t272716 ? Value(t272716) : Value(k_112615); }))) {
{
(void)({ const double t272717 = k_112615; set(self, NM(4191), Value(t272717), SITE(179806)); t272717; });
(void)({ const double t272718 = 0.25; set(self, NM(882), Value(t272718), SITE(179807)); t272718; });
}
}
}
}
}
}
} else {
(void)({ const double t272719 = 0.0; set(self, NM(882), Value(t272719), SITE(179808)); t272719; });
}
if (truthy(get(W9_112573, NM(639), SITE(179809)))) {
(void)({ const Value t272720 = made(SHAPE(2701), {Value(0.0), Value(0.0), Value(true), Value(array())}); set(self, NM(1574), t272720, SITE(179810)); t272720; });
} else {
if (truthy(({ const Value t272725 = ({ Value t272722; t272722 = ({ const Value t272723 = N8_112596; if (t272723.none()) goto L272721; get(t272723, NM(504), SITE(179811)); }); L272721: t272722; }); !truthy(t272725) ? t272725 : Value((less(get(get(N8_112596, NM(504), SITE(179812)), NM(449), SITE(179813)), Value(1.0), 0) || less(v_112567, Value((num(({ const Value t272724 = get(get(N8_112596, NM(504), SITE(179814)), NM(2011), SITE(179815)); !t272724.none() ? t272724 : Value(999.0); })) - 1.0)), 1))); }))) {
(void)({ const Value t272738 = ({ Obj* t272726 = object(3); copyInto(t272726, ({ const Value t272727 = get(self, NM(1574), SITE(179816)); truthy(t272727) ? t272727 : made(SHAPE(2721), {Value(0.0), Value(array())}); })); t272726->put(NM(2026), Value(({ double t272737 = ({ double t272734 = ({ Value t272733 = ({ const Value t272731 = ({ Value t272729; t272729 = ({ const Value t272730 = get(self, NM(1574), SITE(179817)); if (t272730.none()) goto L272728; get(t272730, NM(2026), SITE(179818)); }); L272728: t272729; }); !t272731.none() ? t272731 : Value(1.0); }); Jmin(Jmin(1.0, num(t272733)), num(({ const Value t272732 = get(g_112572, NM(2026), SITE(179819)); truthy(t272732) ? t272732 : Value(0.0); }))); }); (t272734 * num(get(get(N8_112596, NM(504), SITE(179820)), NM(449), SITE(179821)))); }); (t272737 * num(({ const Value t272735[] = {Value((num(({ const Value t272736 = get(get(N8_112596, NM(504), SITE(179822)), NM(2011), SITE(179823)); !t272736.none() ? t272736 : Value(999.0); })) - num(v_112567)))}; call(G.clamp31_5505, undefined, t272735, uint32_t(1)); }))); }))); t272726->put(NM(485), Value(true)); Value{t272726}; }); set(self, NM(1574), t272738, SITE(179824)); t272738; });
}
}
return W9_112573;
}
// q2 167313
Value f19732(Value text2_112952, Value cls_112953, Value first4_112954, bool rest5_112947, Value n3_112944) { if (missing(first4_112954)) first4_112954 = Value(true); 
return ({ const Value t274201 = global(NM(50), SITE(181446)); ({ const Value t274202[] = {listed({text2_112952, glue({cls_112953, TX(14707), ((rest5_112947 && !equal(({ Value t274204; t274204 = ({ const Value t274205 = n3_112944; if (t274205.none()) goto L274203; get(t274205, NM(152), SITE(181447)); }); L274203: t274204; }), TX(305))) ? TX(14708) : TX(2))})}), made(SHAPE(2755), {first4_112954})}; invoke(t274201, NM(55), SITE(181448), t274202, uint32_t(2)); }); });
}
// need3 167875
Value f19795(Box* L5_113303, Value x_113094) { 
return ({ const Value t275483 = L5_113303->v; ({ const Value t275484[] = {Value(function(w19796, "", 2, {x_113094}, 2)), Value((-7.0))}; invoke(t275483, NM(132), SITE(183042), t275484, uint32_t(2)); }); });
}
// fill 168622
Value w19879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113607 = c[0]; Value j_113608 = c[1]; 
Value w_113609 = get(f3_113607, NM(3839), SITE(183615)); Value h4_113610 = get(f3_113607, NM(3880), SITE(183616)); Value c2_113611 = ({ const Value t276154 = f3_113607; ({ const Value t276155[] = {TX(19)}; invoke(t276154, NM(2575), SITE(183617), t276155, uint32_t(1)); }); });
if ((!truthy(w_113609) || !truthy(h4_113610))) {
return undefined;
}
double k_113612 = ({ double t276156 = (num(w_113609) / num(get(j_113608, NM(4), SITE(183618)))); Jmax(t276156, (num(h4_113610) / num(get(j_113608, NM(140), SITE(183619))))); }); double W9_113613 = (num(get(j_113608, NM(4), SITE(183620))) * k_113612); double H7_113614 = (num(get(j_113608, NM(140), SITE(183621))) * k_113612);
(void)({ Value t276160 = get(c2_113611, NM(22), SITE(183623)); ({ const Value t276159 = add(({ const Value t276157 = Value(W9_113613); ({ const Value t276158[] = {Value(1.0)}; invoke(t276157, NM(437), SITE(183622), t276158, uint32_t(1)); }); }), TX(8)); set(t276160, NM(29), t276159, SITE(183624)); t276159; }); });
(void)({ Value t276164 = get(c2_113611, NM(22), SITE(183626)); ({ const Value t276163 = add(({ const Value t276161 = Value(H7_113614); ({ const Value t276162[] = {Value(1.0)}; invoke(t276161, NM(437), SITE(183625), t276162, uint32_t(1)); }); }), TX(8)); set(t276164, NM(42), t276163, SITE(183627)); t276163; }); });
(void)({ Value t276168 = get(c2_113611, NM(22), SITE(183629)); ({ const Value t276167 = add(({ const Value t276165 = Value(((num(w_113609) - W9_113613) / 2.0)); ({ const Value t276166[] = {Value(1.0)}; invoke(t276165, NM(437), SITE(183628), t276166, uint32_t(1)); }); }), TX(8)); set(t276168, NM(12), t276167, SITE(183630)); t276167; }); });
(void)({ Value t276172 = get(c2_113611, NM(22), SITE(183632)); ({ const Value t276171 = add(({ const Value t276169 = Value(((num(h4_113610) - H7_113614) / 2.0)); ({ const Value t276170[] = {Value(1.0)}; invoke(t276169, NM(437), SITE(183631), t276170, uint32_t(1)); }); }), TX(8)); set(t276172, NM(13), t276171, SITE(183633)); t276171; }); });
(void)({ Value t276174 = get(f3_113607, NM(105), SITE(183634)); ({ const Value t276173 = add(add(w_113609, TX(2686)), h4_113610); set(t276174, NM(81), t276173, SITE(183635)); t276173; }); });
return undefined;
}
// function 168948
Value w19897(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_113773 = c.fn->held_()[0]; const Value c2_113776 = c.fn->held_()[1];  Value a2_113777 = c[0]; 
return ({ const Value t276539 = ({ const Value t276532 = G.LONG11_5586; ({ const Value t276533[] = {a2_113777}; invoke(t276532, NM(84), SITE(183942), t276533, uint32_t(1)); }); }); !truthy(t276539) ? t276539 : ({ const Value t276535 = ({ const Value t276534[] = {element(m3_113773, a2_113777)}; call(G.codes_5584, undefined, t276534, uint32_t(1)); }); ({ const Value t276536[] = {({ const Value t276537 = c2_113776; ({ const Value t276538[] = {Value(0.0), Value((-1.0))}; invoke(t276537, NM(74), SITE(183943), t276538, uint32_t(2)); }); })}; invoke(t276535, NM(443), SITE(183944), t276536, uint32_t(1)); }); }); });
}
// send 169364
Value w19950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113924 = c[0]; Value w_113925 = c[1]; 
(void)({ const Value t277056 = s2_113924; set(self, NM(103), t277056, SITE(184408)); t277056; });
(void)({ const Value t277057 = w_113925; set(self, NM(4), t277057, SITE(184409)); t277057; });
const Value t277058 = listOf(get(self, NM(2319), SITE(184410))); Value a2_113926 = element(t277058, 0.0); Value b_113927 = element(t277058, 1.0); bool quiet4_113928 = (less(s2_113924, Value(0.03), 0) && less(w_113925, Value(0.03), 0)); Value n3_113929 = ({ const Value t277059 = global(NM(218), SITE(184411)); invoke(t277059, NM(219), SITE(184412), nullptr, uint32_t(0)); });
if (((quiet4_113928 && !truthy(a2_113926)) && !truthy(b_113927))) {
return undefined;
}
bool moved2_113930 = ((std::fabs((num(s2_113924) - num(a2_113926))) > 0.04) || (std::fabs((num(w_113925) - num(b_113927))) > 0.04));
if ((quiet4_113928 ? false : ((num(n3_113929) - num(get(self, NM(152), SITE(184413)))) < (moved2_113930 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t277060 = n3_113929; set(self, NM(152), t277060, SITE(184414)); t277060; });
(void)({ const Value t277061 = (quiet4_113928 ? listed({Value(0.0), Value(0.0)}) : listed({s2_113924, w_113925})); set(self, NM(2319), t277061, SITE(184415)); t277061; });
if (truthy(get(self, NM(3849), SITE(184416)))) {
{
{ try {
(void)({ const Value t277063 = get(self, NM(3849), SITE(184417)); ({ const Value t277064[] = {listed({(quiet4_113928 ? Value(0.0) : s2_113924), (quiet4_113928 ? Value(0.0) : w_113925)})}; invoke(t277063, NM(2805), SITE(184418), t277064, uint32_t(1)); }); });
}
 catch (Thrown& t277062) { (void)t277062; 
} }
return undefined;
}
}
Value m3_113931 = ({ Value t277066; t277066 = ({ const Value t277068 = ({ const Value t277067 = get(self, NM(969), SITE(184419)); invoke(t277067, NM(208), SITE(184420), nullptr, uint32_t(0)); }); if (t277068.none()) goto L277065; get(t277068, NM(4281), SITE(184421)); }); L277065: t277066; });
{ try {
if (quiet4_113928) {
(void)({ Value t277071; t277071 = ({ const Value t277074 = ({ const Value t277072 = m3_113931; if (t277072.none()) goto L277070; const Value t277073 = get(t277072, NM(2649), SITE(184422)); if (t277073.none()) goto L277070; call(t277073, t277072, nullptr, uint32_t(0)); }); if (t277074.none()) goto L277070; const Value t277075 = get(t277074, NM(2816), SITE(184423)); if (t277075.none()) goto L277070; ({ const Value t277076[] = {Value(function(w19951, "", 0, {}, 2))}; call(t277075, t277074, t277076, uint32_t(1)); }); }); L277070: t277071; });
} else {
(void)({ Value t277078; t277078 = ({ const Value t277082 = ({ const Value t277079 = m3_113931; if (t277079.none()) goto L277077; const Value t277080 = get(t277079, NM(4282), SITE(184424)); if (t277080.none()) goto L277077; ({ const Value t277081[] = {TX(14905), made(SHAPE(2775), {Value(190.0), s2_113924, w_113925})}; call(t277080, t277079, t277081, uint32_t(2)); }); }); if (t277082.none()) goto L277077; const Value t277083 = get(t277082, NM(2816), SITE(184425)); if (t277083.none()) goto L277077; ({ const Value t277084[] = {Value(function(w19952, "", 0, {}, 2))}; call(t277083, t277082, t277084, uint32_t(1)); }); }); L277077: t277078; });
}
}
 catch (Thrown& t277069) { (void)t277069; 
} }
return undefined;
}
// room 169542
Value w19957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113959 = c[0]; Value ahead3_113960 = c[1]; 
Value n3_113961 = Value(9.0);
{ Value k_113962 = ({ const Value t277190 = self; ({ const Value t277191[] = {x_113959}; invoke(t277190, NM(152), SITE(184492), t277191, uint32_t(1)); }); }); Value e_113963 = ({ const Value t277192 = self; ({ const Value t277193[] = {add(x_113959, ahead3_113960)}; invoke(t277192, NM(152), SITE(184493), t277193, uint32_t(1)); }); });
for (; less(k_113962, e_113963, 2); (k_113962 = Value((num(k_113962) + 1.0)))) {
if (({ Value t277195 = ({ Value t277194 = get(self, NM(685), SITE(184494)); element(t277194, k_113962); }); less(t277195, n3_113961, 0); })) {
(void)(n3_113961 = ({ Value t277196 = get(self, NM(685), SITE(184495)); element(t277196, k_113962); }));
}
} }
return n3_113961;
}
// weight 169560
Value w19959(const Call& c) { Globals& G = *now_; (void)c;     Value o_113968 = c[0]; 
return ({ const Value t277203 = ({ Value t277202 = G.KG_5617; element(t277202, get(o_113968, NM(152), SITE(184497))); }); truthy(t277203) ? t277203 : Value((less(get(o_113968, NM(85), SITE(184499)), Value(7.5), 1) ? 12000.0 : (1100.0 + ((110.0 * Jmax(0.0, (num(get(o_113968, NM(85), SITE(184498))) - 3.4))) * 4.0)))); });
}
// rnd 169582
Value w19962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t277237[] = {get(self, NM(492), SITE(184523)), Value(771.0), Value(({ const Value t277238 = self; const Value t277240 = get(t277238, NM(126), SITE(184524)); const double t277241 = (num(t277240) + 1.0); set(t277238, NM(126), Value(t277241), SITE(184525)); t277241; }))}; call(G.hash_268, undefined, t277237, uint32_t(3)); });
}
// cued 170140
Value w20002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114186 = c[0]; 
Value W9_114187 = get(self, NM(219), SITE(185368)); Value L5_114188 = get(self, NM(2597), SITE(185369)); Value m3_114189 = get(self, NM(1062), SITE(185370));
if (equal(get(L5_114188, NM(3895), SITE(185371)), null)) {
{
(void)({ const Value t277954 = TX(2396); set(W9_114187, NM(1912), t277954, SITE(185372)); t277954; });
(void)({ const double t277955 = 0.0; set(W9_114187, NM(197), Value(t277955), SITE(185373)); t277955; });
(void)({ const bool t277956 = false; set(W9_114187, NM(2253), Value(t277956), SITE(185374)); t277956; });
return undefined;
}
}
Value c2_114190 = ({ const Value t277957 = L5_114188; const Value t277959 = get(t277957, NM(518), SITE(185375)); const Value t277960 = add(t277959, Value((num(dt_114186) * 1000.0))); set(t277957, NM(518), t277960, SITE(185376)); t277960; });
if (less(c2_114190, get(L5_114188, NM(123), SITE(185377)), 0)) {
{
(void)({ const Value t277961 = TX(2396); set(W9_114187, NM(1912), t277961, SITE(185378)); t277961; });
(void)({ const double t277962 = 0.0; set(W9_114187, NM(197), Value(t277962), SITE(185379)); t277962; });
return undefined;
}
}
if (equal(get(W9_114187, NM(1912), SITE(185380)), TX(2396))) {
{
(void)({ const Value t277963 = TX(644); set(W9_114187, NM(1912), t277963, SITE(185381)); t277963; });
(void)({ const Value t277964 = get(m3_114189, NM(103), SITE(185382)); set(self, NM(123), t277964, SITE(185383)); t277964; });
(void)({ const bool t277965 = false; set(W9_114187, NM(2253), Value(t277965), SITE(185384)); t277965; });
}
}
(void)({ const double t277967 = ({ double t277966 = G.LAMPS8_5636; Jmin(t277966, double(i32(((num(c2_114190) - num(get(L5_114188, NM(123), SITE(185385)))) / 900.0)) | i32(0.0))); }); set(W9_114187, NM(197), Value(t277967), SITE(185386)); t277967; });
if ((!truthy(get(W9_114187, NM(2253), SITE(185387))) && (({ Value t277968 = get(m3_114189, NM(103), SITE(185388)); (num(t277968) - num(get(self, NM(123), SITE(185389)))); }) > 0.4))) {
(void)({ const bool t277969 = true; set(W9_114187, NM(2253), Value(t277969), SITE(185390)); t277969; });
}
if (less(c2_114190, get(L5_114188, NM(3895), SITE(185391)), 3)) {
{
(void)({ const Value t277970 = TX(2896); set(W9_114187, NM(1912), t277970, SITE(185392)); t277970; });
(void)({ const double t277971 = 0.0; set(W9_114187, NM(197), Value(t277971), SITE(185393)); t277971; });
(void)({ const double t277972 = ((num(c2_114190) - num(get(L5_114188, NM(3895), SITE(185394)))) / 1000.0); set(W9_114187, NM(174), Value(t277972), SITE(185395)); t277972; });
(void)({ const bool t277973 = true; set(self, NM(1127), Value(t277973), SITE(185396)); t277973; });
}
}
return undefined;
}
// key 170403
Value w20012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114267 = c[0]; 
return Value((!equal(get(b_114267, NM(502), SITE(185778)), null) ? (1000000000.0 - num(get(b_114267, NM(502), SITE(185770)))) : (truthy(get(b_114267, NM(143), SITE(185777))) ? ({ Value t278299 = add(Value((-1000000000.0)), get(b_114267, NM(103), SITE(185771))); (num(t278299) - num(get(get(self, NM(1556), SITE(185772)), NM(486), SITE(185773)))); }) : ({ Value t278300 = get(b_114267, NM(103), SITE(185774)); (num(t278300) - num(get(get(self, NM(1556), SITE(185775)), NM(486), SITE(185776)))); }))));
}
// lines 171156
Value w20061(const Call& c) { (void)c;     Value x_114355 = c[0]; 
return listed({listed({TX(2), TX(15010)}), listed({TX(3234), TX(15011), TX(15012)}), listed({TX(3234), TX(15013), TX(15012)}), listed({TX(248), TX(1139)}), listed({TX(2), TX(15014)}), listed({TX(2649), TX(15015), TX(15016)}), listed({TX(3234), TX(15017), TX(15018)}), listed({TX(2), TX(15019)})});
}
// log 171193
Value w20072(const Call& c) { (void)c;     Value x_114365 = c[0]; Value k_114366 = c[1]; 
return (equal(k_114366, TX(3555)) ? TX(15059) : TX(15060));
}
// with 171199
Value w20074(const Call& c) { (void)c;      
return made(SHAPE(2795), {TX(15062)});
}
// act 171563
Value w20192(const Call& c) { (void)c;     Value x_114469 = c[0]; 
(void)({ const double t278518 = 1.0; set(get(x_114469, NM(116), SITE(186103)), NM(2218), Value(t278518), SITE(186104)); t278518; });
return undefined;
}
// lines 171578
Value w20197(const Call& c) { Globals& G = *now_; (void)c;     Value x_114473 = c[0]; 
return ({ Arr* t278520 = array(10); t278520->push(listed({TX(2), TX(15527)})); spread(t278520, (truthy(({ const Value t278521[] = {x_114473}; call(G.know_5667, undefined, t278521, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2649), TX(15528), TX(15529)}), listed({TX(2), TX(15530)}), listed({TX(3159), TX(15531), TX(2579)})}))); t278520->push(listed({TX(248), TX(5255)})); t278520->push(listed({TX(2649), TX(15532), TX(14956)})); t278520->push(listed({TX(3159), TX(15533), TX(2579)})); t278520->push(listed({TX(15116), TX(15534), TX(15535)})); t278520->push(listed({TX(2649), TX(15536), TX(15537)})); t278520->push(listed({TX(2), TX(15538)})); spread(t278520, (truthy(get(get(x_114473, NM(116), SITE(186107)), NM(2215), SITE(186108))) ? listed({listed({TX(15116), TX(15539), TX(15135)}), listed({TX(2), TX(15540)})}) : Value(array()))); t278520->push(listed({TX(2649), TX(15541), TX(15542)})); Value{t278520}; });
}
// then 171845
Value w20261(const Call& c) { (void)c;     Value x_114551 = c[0]; Value k_114552 = c[1]; 
return (equal(k_114552, TX(3231)) ? listed({listed({TX(248), TX(15374)}), listed({TX(2), TX(15828)}), listed({TX(2651), TX(15829), TX(15135)}), listed({TX(2), (truthy(get(get(x_114551, NM(116), SITE(186264)), NM(133), SITE(186265))) ? TX(15830) : (equal(get(get(get(x_114551, NM(103), SITE(186261)), NM(2197), SITE(186262)), NM(101), SITE(186263)), TX(3238)) ? TX(15831) : TX(15832)))}), listed({TX(2651), (truthy(get(get(x_114551, NM(116), SITE(186269)), NM(133), SITE(186270))) ? TX(15833) : (equal(get(get(get(x_114551, NM(103), SITE(186266)), NM(2197), SITE(186267)), NM(101), SITE(186268)), TX(3238)) ? TX(15834) : TX(15835))), TX(14045)}), listed({TX(2651), TX(15286), TX(15836)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15837)})}) : (equal(k_114552, TX(2680)) ? listed({listed({TX(2651), TX(15838), TX(15135)}), listed({TX(2), TX(15839)})}) : (equal(k_114552, TX(2576)) ? listed({listed({TX(2651), TX(15840), TX(14045)})}) : listed({listed({TX(2651), TX(15841), TX(14045)}), listed({TX(2), TX(15842)})}))));
}
// text 173406
Value w20567(const Call& c) { (void)c;      
return TX(15994);
}
// function 173750
Value w20629(const Call& c) { (void)c;     Value x_115104 = c[0]; 
return get(x_115104, NM(2116), SITE(187131));
}
// winterCar 175268
Value w20744(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115393 = c[0]; 
return Value((((less(get(({ Value t280708 = G.CARS6_5718; element(t280708, get(c2_115393, NM(495), SITE(187915))); }), NM(2246), SITE(187916)), Value(100000.0), 0) && !truthy(get(c2_115393, NM(2146), SITE(187917)))) && !truthy(get(c2_115393, NM(288), SITE(187918)))) && !equal(({ Value t280710; t280710 = ({ const Value t280711 = get(c2_115393, NM(2133), SITE(187919)); if (t280711.none()) goto L280709; get(t280711, NM(478), SITE(187920)); }); L280709: t280710; }), TX(3019))));
}
// function 175505
Value w20786(const Call& c) { (void)c;     Value m3_115481 = c[0]; 
return ({ const Value t280984 = get(m3_115481, NM(2330), SITE(188233)); !t280984.none() ? t280984 : Value(0.0); });
}
// diary 175691
Value w20912(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115722 = c[0]; 
Value k_115723 = ({ const Value t282188 = G.TALE_5976; ({ const Value t282189[] = {s2_115722}; invoke(t282188, NM(817), SITE(189448), t282189, uint32_t(1)); }); }); Value t_115724 = ({ const Value t282193 = ({ Value t282191; t282191 = ({ const Value t282192 = get(s2_115722, NM(2197), SITE(189449)); if (t282192.none()) goto L282190; get(t282192, NM(1477), SITE(189450)); }); L282190: t282191; }); truthy(t282193) ? t282193 : Value(array()); });
return made(SHAPE(2902), {TX(3931), TX(3966), TX(2), G.SCREENS_5967, get(s2_115722, NM(2278), SITE(189451)), ({ Arr* t282194 = array(2); spread(t282194, (truthy(lengthOf(k_115723, SITE(189453))) ? listed({made(SHAPE(2903), {Value(1.0), TX(16705), Value(toStr(lengthOf(k_115723, SITE(189452)))), k_115723, Value(array())})}) : Value(array()))); spread(t282194, (truthy(lengthOf(t_115724, SITE(189456))) ? listed({made(SHAPE(2903), {Value(1.0), TX(16706), Value(toStr(lengthOf(t_115724, SITE(189454)))), ({ const Value t282195 = t_115724; ({ const Value t282196[] = {Value(function(w20913, "", 1, {}, 2))}; invoke(t282195, NM(16), SITE(189455), t282196, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t282194}; })});
}
// trap 175696
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value i_115727 = c[0]; 
return element(get(element(G.T5_5723, i_115727), NM(2022), SITE(189460)), 2.0);
}
// heard 175742
Value w20932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115757 = c[0]; 
return ({ const Value t282230 = G.TALE_5976; ({ const Value t282231[] = {s2_115757}; invoke(t282230, NM(2116), SITE(189488), t282231, uint32_t(1)); }); });
}
// function 176413
Value w21017(const Call& c) { (void)c;   Box* s2_115967 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_115967->v = Value(Jmod((num(s2_115967->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 177252
Value w21112(const Call& c) { (void)c;   const Value c2_116227 = c.fn->held_()[0];  Value p_116228 = c[0]; 
(void)({ const Value t283563 = p_116228; ({ const Value t283564[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1938), Value(1.0), Value(0.02)}; invoke(t283563, NM(61), SITE(191065), t283564, uint32_t(7)); }); });
(void)({ const Value t283565 = p_116228; ({ const Value t283566[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1938), Value(0.02)}; invoke(t283565, NM(570), SITE(191066), t283566, uint32_t(3)); }); });
double u_116229 = Jmod(num(get(c2_116227, NM(174), SITE(191067))), 6.0);
if ((u_116229 < 0.5)) {
(void)({ const Value t283567 = p_116228; ({ const Value t283568[] = {Value(0.2), Value((0.15 - ((u_116229 * u_116229) * 0.6))), Value(0.006), Value(0.01), TX(4037), Value(0.0)}; invoke(t283567, NM(549), SITE(191068), t283568, uint32_t(6)); }); });
}
return undefined;
}
// lathe 177393
Value w21156(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_6075;
}
// burrow 177987
Value w21207(const Call& c) { (void)c;     Value p_116403 = c[0]; Value V5_116404 = c[1]; Value P15_116405 = c[2]; Value s2_116406 = c[3]; 
return ({ const Value t283971 = p_116403; ({ const Value t283972[] = {({ const Value t283973 = V5_116404; ({ const Value t283974[] = {get(P15_116405, NM(2423), SITE(191300))}; invoke(t283973, NM(477), SITE(191301), t283974, uint32_t(1)); }); }), ({ Value t283975 = get(V5_116404, NM(8), SITE(191302)); add(t283975, Value((0.47 * num(get(V5_116404, NM(152), SITE(191303)))))); }), Value(function(w21208, "", 1, {}, 2))}; invoke(t283971, NM(81), SITE(191304), t283972, uint32_t(3)); }); });
}
// function 178161
Value w21234(const Call& c) { (void)c;   const Value o_116482 = c.fn->held_()[0];  Value p2_116485 = c[0]; 
(void)({ const Value t284206 = p2_116485; ({ const Value t284207[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6539), Value(0.014)}; invoke(t284206, NM(117), SITE(191457), t284207, uint32_t(3)); }); });
(void)({ const Value t284208 = p2_116485; ({ const Value t284209[] = {TX(16905), TX(16906)}; invoke(t284208, NM(550), SITE(191458), t284209, uint32_t(2)); }); });
(void)({ const Value t284210 = p2_116485; ({ const Value t284211[] = {TX(16907), (less(o_116482, Value(0.1), 1) ? TX(16908) : TX(16763))}; invoke(t284210, NM(550), SITE(191459), t284211, uint32_t(2)); }); });
if (less(o_116482, Value(0.1), 1)) {
{
(void)({ const Value t284212 = p2_116485; ({ const Value t284213[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_116482))), Value(0.5)}; invoke(t284212, NM(524), SITE(191460), t284213, uint32_t(6)); }); });
(void)({ const Value t284214 = p2_116485; ({ const Value t284215[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_116482))), Value(1.4)}; invoke(t284214, NM(524), SITE(191461), t284215, uint32_t(6)); }); });
}
}
return undefined;
}
// function 178536
Value w21313(const Call& c) { (void)c;     Value q2_116693 = c[0]; 
return listed({q2_116693, TX(2784), Value(0.0), Value(0.2)});
}
// function 179297
Value w21438(const Call& c) { (void)c;   const Value p_116893 = c.fn->held_()[0];  const Value t285267 = listOf(c[0]); Value a2_116894 = element(t285267, 0.0); Value c2_116895 = element(t285267, 1.0); Value q2_116896 = element(t285267, 2.0); Value n3_116897 = c[1]; 
(void)({ const Value t285268 = p_116893; ({ const Value t285269[] = {a2_116894, Value(0.175), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t285268, NM(61), SITE(192307), t285269, uint32_t(7)); }); });
(void)({ const Value t285270 = p_116893; ({ const Value t285271[] = {a2_116894, Value(0.225), Value(0.18), Value(0.09), c2_116895, Value(0.0)}; invoke(t285270, NM(61), SITE(192308), t285271, uint32_t(6)); }); });
(void)({ const Value t285272 = p_116893; ({ const Value t285273[] = {q2_116896, add(a2_116894, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_116897, Value(1.0)) ? TX(2720) : TX(4484))}; invoke(t285272, NM(174), SITE(192309), t285273, uint32_t(5)); }); });
return undefined;
}
// function 179785
Value w21470(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116982 = c[0]; 
const Value t285563 = c2_116982; needObject(t285563); Value P15_116983 = get(t285563, NM(876), SITE(192472)); Value V5_116984 = get(t285563, NM(789), SITE(192473)); Value X_116985 = get(t285563, NM(477), SITE(192474)); Value s2_116986 = get(t285563, NM(103), SITE(192475)); Value t_116987 = get(t285563, NM(174), SITE(192476));
if (truthy(({ const Value t285566 = get(s2_116986, NM(4377), SITE(192477)); truthy(t285566) ? t285566 : Value(less(({ const Value t285564[] = {({ const Value t285565 = get(s2_116986, NM(488), SITE(192478)); !t285565.none() ? t285565 : Value(14.0); })}; call(G.dayOf4_5993, undefined, t285564, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_116988 = (num(t_116987) * 3.1); Value tube8_116989 = ({ const Value t285567[] = {get(P15_116983, NM(542), SITE(192479)), TX(4502)}; call(G.has9_6157, undefined, t285567, uint32_t(2)); }); Value m3_116990 = (truthy(tube8_116989) ? Value((num(get(P15_116983, NM(186), SITE(192480))) - 1.15)) : get(P15_116983, NM(133), SITE(192481)));
(void)({ const Value t285568 = get(c2_116982, NM(124), SITE(192482)); ({ const Value t285569[] = {({ const Value t285570[] = {add(m3_116990, Value(((0.22 * std::sin(a2_116988)) * std::cos((num(t_116987) * 0.7)))))}; call(X_116985, undefined, t285570, uint32_t(1)); }), Value(({ Value t285573 = get(V5_116984, NM(481), SITE(192483)); (num(t285573) - ({ double t285572 = (({ double t285571 = G.HIGH10_6149; (t285571 - (truthy(tube8_116989) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_116988 * 1.7)))); (t285572 * num(get(V5_116984, NM(152), SITE(192484)))); })); })), Value(function(w21471, "", 1, {t_116987}, 2))}; invoke(t285568, NM(81), SITE(192485), t285569, uint32_t(3)); }); });
return undefined;
}
// function 180120
Value w21554(const Call& c) { (void)c;      
return Value(1.0);
}
// rest 180133
Value w21560(const Call& c) { (void)c;      
return Value(0.0);
}
// cheese 180234
Value w21565(const Call& c) { (void)c;     Value p_117181 = c[0]; Value t286119 = c[1]; if (t286119.undef()) t286119 = Value(0.3); Value r4_117182 = t286119; Value cut3_117183 = c[2]; 
(void)({ const Value t286120 = p_117181; ({ const Value t286121[] = {Value(0.0), Value(0.0), r4_117182, TX(17103)}; invoke(t286120, NM(171), SITE(192907), t286121, uint32_t(4)); }); });
(void)({ const Value t286122 = p_117181; ({ const Value t286123[] = {Value(0.0), Value(0.0), Value((num(r4_117182) * 0.9)), TX(4760), Value(0.0)}; invoke(t286122, NM(171), SITE(192908), t286123, uint32_t(5)); }); });
(void)({ const Value t286124 = p_117181; ({ const Value t286125[] = {TX(17104), Value(0.0), Value(((-num(r4_117182)) * 0.16)), Value((num(r4_117182) * 0.34)), TX(17105), TX(11), Value(600.0)}; invoke(t286124, NM(174), SITE(192909), t286125, uint32_t(7)); }); });
(void)({ const Value t286126 = p_117181; ({ const Value t286127[] = {Value(0.0), Value(0.0), Value((num(r4_117182) * 0.72)), Value(0.2), Value(5.9), TX(17106), Value(0.008)}; invoke(t286126, NM(275), SITE(192910), t286127, uint32_t(7)); }); });
if (truthy(cut3_117183)) {
(void)({ const Value t286128 = p_117181; ({ const Value t286129[] = {Value((-num(r4_117182))), Value((-num(r4_117182))), Value((num(r4_117182) * 2.0)), r4_117182, TX(15), Value(0.0)}; invoke(t286128, NM(61), SITE(192911), t286129, uint32_t(6)); }); });
}
return undefined;
}
// function 180398
Value w21584(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117249 = c[0]; 
return ({ const Value t286413[] = {p3_117249, Value(1.0)}; call(G.lying_2414, undefined, t286413, uint32_t(2)); });
}
// function 181826
Value w21705(const Call& c) { Globals& G = *now_; (void)c;     Value t_117615 = c[0]; 
return Value((num(t_117615) - G.HALF9_6266));
}
// function 182311
Value w21777(const Call& c) { (void)c;   const Value t_117779 = c.fn->held_()[0]; const Value t0_117777 = c.fn->held_()[1]; const double x_117775 = num(c.fn->held_()[2]);  Value p_117780 = c[0]; 
double u_117781 = std::fabs(std::sin(((num(t_117779) - num(t0_117777)) * 3.4)));
(void)({ const Value t287469 = p_117780; ({ const Value t287470[] = {listed({listed({Value((x_117775 + 0.14)), Value(1.9)}), listed({Value((x_117775 + 0.22)), Value((2.55 + (0.12 * u_117781)))})}), TX(2782), Value(0.028)}; invoke(t287469, NM(570), SITE(193776), t287470, uint32_t(3)); }); });
(void)({ const Value t287471 = p_117780; ({ const Value t287472[] = {listed({listed({Value((x_117775 + 0.14)), Value((2.55 + (0.12 * u_117781)))}), listed({Value((x_117775 + 0.32)), Value((2.55 + (0.12 * u_117781)))}), listed({Value((x_117775 + 0.3)), Value((2.72 + (0.12 * u_117781)))}), listed({Value((x_117775 + 0.16)), Value((2.72 + (0.12 * u_117781)))})}), TX(17249)}; invoke(t287471, NM(124), SITE(193777), t287472, uint32_t(2)); }); });
return undefined;
}
// function 182351
Value w21785(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117809 = c[0]; 
const Value t287548 = c2_117809; needObject(t287548); Value P15_117810 = get(t287548, NM(876), SITE(193841)); Value G22_117811 = get(t287548, NM(703), SITE(193842)); Value r4_117812 = get(get(G22_117811, NM(149), SITE(193843)), NM(61), SITE(193844)); double e_117813 = (num(get(P15_117810, NM(12), SITE(193845))) - 0.7); double a2_117814 = (({ Value t287549 = get(P15_117810, NM(186), SITE(193846)); (num(t287549) - (num(get(G22_117811, NM(85), SITE(193847))) / 2.0)); }) + 0.1); Value k_117815 = ({ const Value t287550[] = {TX(1399), Value(e_117813), made(SHAPE(1047), {made(SHAPE(272), {Value(1.0)})})}; construct(G.Way2_6034, t287550, uint32_t(3)); }); Value h4_117816 = ({ const Value t287551[] = {TX(3160), get(P15_117810, NM(715), SITE(193848))}; construct(G.Way2_6034, t287551, uint32_t(2)); });
(void)({ const Value t287554 = ({ const Value t287552 = k_117815; ({ const Value t287553[] = {Value(a2_117814), Value(1.0)}; invoke(t287552, NM(1127), SITE(193849), t287553, uint32_t(2)); }); }); ({ const Value t287555[] = {Value(1.0)}; invoke(t287554, NM(169), SITE(193850), t287555, uint32_t(1)); }); });
Value t0_117817 = get(k_117815, NM(174), SITE(193851));
(void)({ const Value t287560 = ({ const Value t287558 = ({ const Value t287556 = k_117815; ({ const Value t287557[] = {TX(1237), Value(3.0)}; invoke(t287556, NM(1131), SITE(193852), t287557, uint32_t(2)); }); }); ({ const Value t287559[] = {Value(e_117813), Value(1.2)}; invoke(t287558, NM(1127), SITE(193853), t287559, uint32_t(2)); }); }); ({ const Value t287561[] = {Value(1.0)}; invoke(t287560, NM(101), SITE(193854), t287561, uint32_t(1)); }); });
Value t1_117818 = get(k_117815, NM(174), SITE(193855));
Value k2_117819 = ({ const Value t287562[] = {TX(1399), Value(e_117813), made(SHAPE(2991), {add(t1_117818, Value(1.0)), Value(1.0)})}; construct(G.Way2_6034, t287562, uint32_t(3)); });
(void)({ const Value t287565 = ({ const Value t287563 = k2_117819; ({ const Value t287564[] = {Value(a2_117814), Value(1.1)}; invoke(t287563, NM(1127), SITE(193856), t287564, uint32_t(2)); }); }); ({ const Value t287566[] = {Value(1.0)}; invoke(t287565, NM(169), SITE(193857), t287566, uint32_t(1)); }); });
Value t2_117820 = get(k2_117819, NM(174), SITE(193858));
(void)({ const Value t287571 = ({ const Value t287569 = ({ const Value t287567 = k2_117819; ({ const Value t287568[] = {TX(1237), Value(3.4)}; invoke(t287567, NM(1131), SITE(193859), t287568, uint32_t(2)); }); }); ({ const Value t287570[] = {Value(e_117813), Value(1.2)}; invoke(t287569, NM(1127), SITE(193860), t287570, uint32_t(2)); }); }); ({ const Value t287572[] = {Value(1.0)}; invoke(t287571, NM(101), SITE(193861), t287572, uint32_t(1)); }); });
(void)({ const Value t287585 = ({ const Value t287583 = ({ const Value t287581 = ({ const Value t287579 = ({ const Value t287577 = ({ const Value t287575 = ({ const Value t287573 = h4_117816; ({ const Value t287574[] = {t0_117817}; invoke(t287573, NM(1142), SITE(193862), t287574, uint32_t(1)); }); }); ({ const Value t287576[] = {Value((-1.0))}; invoke(t287575, NM(169), SITE(193863), t287576, uint32_t(1)); }); }); ({ const Value t287578[] = {TX(1209), Value(2.4)}; invoke(t287577, NM(1131), SITE(193864), t287578, uint32_t(2)); }); }); ({ const Value t287580[] = {t2_117820}; invoke(t287579, NM(1142), SITE(193865), t287580, uint32_t(1)); }); }); ({ const Value t287582[] = {Value((-1.0))}; invoke(t287581, NM(169), SITE(193866), t287582, uint32_t(1)); }); }); ({ const Value t287584[] = {TX(925), Value(2.6)}; invoke(t287583, NM(1131), SITE(193867), t287584, uint32_t(2)); }); }); invoke(t287585, NM(101), SITE(193868), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(k2_117819, NM(174), SITE(193869)), listed({listed({add(t0_117817, Value(0.3)), TX(1399), TX(17252)}), listed({add(t2_117820, Value(1.0)), TX(3160), TX(17253)})}), listed({listed({Value(0.0), TX(4682), Value((-6.0)), Value(0.15), t0_117817}), listed({add(t1_117818, Value(1.0)), TX(4682), Value((-6.0)), Value(0.15), t2_117820})}), Value(function(w21786, "at", 1, {t1_117818, k_117815, k2_117819, h4_117816, r4_117812, G22_117811, c2_117809}, 0))});
}
// function 183465
Value w21955(const Call& c) { (void)c;   const Value q2_118264 = c.fn->held_()[0]; const Value now4_118261 = c.fn->held_()[1];   
return Value(({ Value t289099 = element(q2_118264, 4.0); (num(t289099) - num(call(now4_118261, undefined, nullptr, uint32_t(0)))); }));
}
// hang 183643
Value w21991(const Call& c) { (void)c;   const Value P15_118346 = c.fn->held_()[0]; const Value p_118365 = c.fn->held_()[1]; const Value X_118366 = c.fn->held_()[2]; const Value B14_118364 = c.fn->held_()[3]; const Value k_118347 = c.fn->held_()[4];  Value id_118377 = c[0]; Value f3_118378 = c[1]; 
Value q2_118379 = element(get(P15_118346, NM(81), SITE(195842)), id_118377);
if (truthy(q2_118379)) {
(void)({ const Value t289686 = p_118365; ({ const Value t289687[] = {({ const Value t289688[] = {get(q2_118379, NM(7), SITE(195843))}; call(X_118366, undefined, t289688, uint32_t(1)); }), Value((num(B14_118364) - (num(get(q2_118379, NM(8), SITE(195844))) * num(k_118347)))), f3_118378}; invoke(t289686, NM(81), SITE(195845), t289687, uint32_t(3)); }); });
}
return undefined;
}
// make6 183777
Value w22014(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_118440 = c.fn->held_()[0]; const Value d_118442 = c.fn->held_()[1]; const Value h4_118441 = c.fn->held_()[2]; const Value s2_118446 = c.fn->held_()[3];  Value z2_118451 = c[0]; Value ox2_118452 = c[1]; Value oy2_118453 = c[2]; 
Value c2_118454 = ((!equal(Value(kindOf(globalOr(NM(2080)))), TX(0)) && !truthy(get(self, NM(2916), SITE(195942)))) ? ({ const Value t289769[] = {Value(Jround((num(w_118440) * num(d_118442)))), Value(Jround((num(h4_118441) * num(d_118442))))}; construct(global(NM(2080), SITE(195937)), t289769, uint32_t(2)); }) : ({ const Value t289770 = global(NM(50), SITE(195938)); ({ const Value t289771[] = {({ const Value t289772 = global(NM(5), SITE(195939)); ({ const Value t289773[] = {TX(19)}; invoke(t289772, NM(41), SITE(195940), t289773, uint32_t(1)); }); }), made(SHAPE(726), {Value(Jround((num(w_118440) * num(d_118442)))), Value(Jround((num(h4_118441) * num(d_118442))))})}; invoke(t289770, NM(55), SITE(195941), t289771, uint32_t(2)); }); })); Value b_118455 = ({ const Value t289774 = c2_118454; ({ const Value t289775[] = {TX(20)}; invoke(t289774, NM(43), SITE(195943), t289775, uint32_t(1)); }); });
(void)({ const Value t289776 = b_118455; ({ const Value t289777[] = {Value((num(d_118442) * num(z2_118451))), Value(0.0), Value(0.0), Value((num(d_118442) * num(z2_118451))), Value((num(d_118442) * num(ox2_118452))), Value((num(d_118442) * num(oy2_118453)))}; invoke(t289776, NM(118), SITE(195944), t289777, uint32_t(6)); }); });
if (truthy(get(s2_118446, NM(2398), SITE(195945)))) {
(void)({ const Value t289778[] = {b_118455}; call(G.readable_6327, undefined, t289778, uint32_t(1)); });
}
Value was_118456 = get(G.Pen2_2405, NM(493), SITE(195946));
(void)({ const Value t289779 = z2_118451; set(G.Pen2_2405, NM(493), t289779, SITE(195947)); t289779; });
if (truthy(({ Value t289780 = G.PLACE5_6234; element(t289780, get(self, NM(673), SITE(195948))); }))) {
(void)({ const Value t289782 = ({ Value t289781 = G.PLACE5_6234; element(t289781, get(self, NM(673), SITE(195949))); }); ({ const Value t289783[] = {b_118455, get(self, NM(789), SITE(195950)), get(self, NM(142), SITE(195951)), s2_118446, self}; invoke(t289782, NM(780), SITE(195952), t289783, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(673), SITE(195953)), TX(3158))) {
(void)({ Value t289784 = get(self, NM(789), SITE(195954)); f6026(b_118455, t289784, get(self, NM(142), SITE(195955)), s2_118446); });
} else {
(void)({ Value t289785 = get(self, NM(789), SITE(195956)); Value t289786 = get(self, NM(142), SITE(195957)); f6090(b_118455, t289785, t289786, s2_118446, get(self, NM(1709), SITE(195958))); });
}
}
(void)({ const Value t289787 = was_118456; set(G.Pen2_2405, NM(493), t289787, SITE(195959)); t289787; });
return c2_118454;
}
// function 183887
Value w22035(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118500 = c.fn->held_()[0];  Value p2_118527 = c[0]; 
(void)({ const Value t289941 = p2_118527; ({ const Value t289942[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t289941, NM(524), SITE(196113), t289942, uint32_t(6)); }); });
(void)({ const Value t289943[] = {p2_118527, made(SHAPE(3030), {t_118500, Value(1.0), Value(1.0)})}; call(G.robot_2459, undefined, t289943, uint32_t(2)); });
return undefined;
}
// back 184216
Value w22103(const Call& c) { (void)c;     Value p_118680 = c[0]; Value P15_118681 = c[1]; 
return ({ const Value t290399 = p_118680; ({ const Value t290400[] = {add(get(P15_118681, NM(61), SITE(196541)), Value(0.15)), Value(0.02), Value(function(w22104, "", 1, {}, 2))}; invoke(t290399, NM(664), SITE(196542), t290400, uint32_t(3)); }); });
}
// function 184224
Value w22106(const Call& c) { (void)c;   const Value q2_118687 = c.fn->held_()[0]; const Value c2_118688 = c.fn->held_()[1]; const Value t_118689 = c.fn->held_()[2];  Value p_118691 = c[0]; 
return ({ Value t290413; t290413 = ({ const Value t290414 = q2_118687; const Value t290415 = get(t290414, NM(158), SITE(196560)); if (t290415.none()) goto L290412; ({ const Value t290416[] = {p_118691, get(c2_118688, NM(876), SITE(196561)), t_118689}; call(t290415, t290414, t290416, uint32_t(3)); }); }); L290412: t290413; });
}
// hold 184711
Value w22178(const Call& c) { (void)c;   const Value snd_118865 = c.fn->held_()[0];  Value q2_118868 = restArgs(c, 0); 
return ({ Value t290768; t290768 = ({ const Value t290769 = snd_118865; if (t290769.none()) goto L290767; ({ Arr* t290770 = array(1); spread(t290770, q2_118868); const Value t290770r = invoke(t290769, NM(761), SITE(196838), t290770->a, uint32_t(t290770->n)); keep(t290770); t290770r; }); }); L290767: t290768; });
}
// box 185402
Value w22278(const Call& c) { (void)c;     Value v_119284 = c[0]; 
return listed({Value((((-num(v_119284)) / 2.0) - 0.5)), Value(((num(v_119284) / 2.0) + 1.8))});
}
// over 185502
Value w22290(const Call& c) { Globals& G = *now_; (void)c;     Value p_119341 = c[0]; Value c2_119342 = c[1]; 
(void)({ const Value t291986 = ({ Arr* t291985 = array(1); spread(t291985, TX(17588)); Value{t291985}; }); ({ const Value t291987[] = {Value(function(w22291, "", 2, {c2_119342, p_119341}, 2))}; invoke(t291986, NM(21), SITE(197545), t291987, uint32_t(1)); }); });
Value G22_119343 = ({ const Value t291988 = G.bank6_6439; ({ const Value t291989[] = {c2_119342}; invoke(t291988, NM(292), SITE(197546), t291989, uint32_t(1)); }); });
if (less(G22_119343, Value(0.01), 1)) {
(void)({ const Value t291990 = p_119341; ({ const Value t291991[] = {Value((0.5 * num(G22_119343))), Value(function(w22293, "", 1, {}, 2))}; invoke(t291990, NM(1191), SITE(197547), t291991, uint32_t(2)); }); });
}
for (Walk t291992(listed({Value((-5.25)), Value(4.98)})); t291992.next();) { Value a2_119352 = t291992.now();
{
(void)({ const Value t291993 = p_119341; ({ const Value t291994[] = {listed({listed({Value((num(a2_119352) - 0.2)), Value(3.95)}), listed({Value((num(a2_119352) - 0.14)), Value(4.36)}), listed({add(a2_119352, Value(0.14)), Value(4.36)}), listed({add(a2_119352, Value(0.2)), Value(3.95)})}), TX(17589), Value(0.0)}; invoke(t291993, NM(124), SITE(197548), t291994, uint32_t(3)); }); });
(void)({ const Value t291995 = p_119341; ({ const Value t291996[] = {a2_119352, Value(4.15), Value(1.3), G.WARM27_6398, Value(0.5)}; invoke(t291995, NM(524), SITE(197549), t291996, uint32_t(5)); }); });
}
}
Value w_119344 = (({ Value t291999 = get(c2_119342, NM(174), SITE(197551)); less(t291999, Value(G.COME_6432), 1); }) ? ({ const Value t291997 = G.bank6_6439; ({ const Value t291998[] = {c2_119342}; invoke(t291997, NM(474), SITE(197550), t291998, uint32_t(1)); }); }) : null);
if (truthy(({ Value t292001; t292001 = ({ const Value t292002 = w_119344; if (t292002.none()) goto L292000; get(t292002, NM(446), SITE(197552)); }); L292000: t292001; }))) {
(void)({ const Value t292003 = p_119341; ({ const Value t292004[] = {get(w_119344, NM(477), SITE(197553)), Value((-0.42)), Value(function(w22294, "", 1, {}, 2))}; invoke(t292003, NM(664), SITE(197554), t292004, uint32_t(3)); }); });
}
return undefined;
}
// function 186776
Value w22451(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120008 = c.fn->held_()[0]; const Value h4_120009 = c.fn->held_()[1]; const Value c2_120010 = c.fn->held_()[2]; const Value e_120011 = c.fn->held_()[3];  Value p3_120012 = c[0]; 
(void)({ const Value t293780 = p3_120012; ({ const Value t293781[] = {Value(0.0), Value((num(w_120008) * 1.4)), Value(0.45), Value(0.007)}; invoke(t293780, NM(239), SITE(199082), t293781, uint32_t(4)); }); });
(void)({ const Value t293782 = p3_120012; ({ const Value t293783[] = {Value((-num(w_120008))), Value(0.0), Value((2.0 * num(w_120008))), h4_120009, ({ const Value t293784 = p3_120012; ({ const Value t293785[] = {Value((-num(w_120008))), Value(0.0), w_120008, Value(0.0), listed({Value(0.0), TX(17741)}), listed({Value(0.35), c2_120010}), listed({Value(1.0), TX(17742)})}; invoke(t293784, NM(127), SITE(199083), t293785, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t293782, NM(61), SITE(199084), t293783, uint32_t(8)); }); });
(void)({ const Value t293786 = p3_120012; ({ const Value t293787[] = {Value(((-num(w_120008)) - 0.002)), Value((num(h4_120009) - 0.004)), Value(((2.0 * num(w_120008)) + 0.004)), Value(0.016), ({ const Value t293788 = p3_120012; ({ const Value t293789[] = {Value((-num(w_120008))), Value(0.0), w_120008, Value(0.0), listed({Value(0.0), TX(17743)}), listed({Value(0.35), e_120011}), listed({Value(1.0), TX(17744)})}; invoke(t293788, NM(127), SITE(199085), t293789, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t293786, NM(61), SITE(199086), t293787, uint32_t(8)); }); });
(void)({ const Value t293790 = p3_120012; ({ const Value t293791[] = {Value(0.0), add(h4_120009, Value(0.018)), Value(0.008), e_120011, G.INK19_6471, Value(0.0014)}; invoke(t293790, NM(171), SITE(199087), t293791, uint32_t(6)); }); });
(void)({ const Value t293792 = p3_120012; ({ const Value t293793[] = {Value(((-num(w_120008)) + 0.001)), Value(0.012), Value(((2.0 * num(w_120008)) - 0.002)), Value(0.006), e_120011, Value(0.0)}; invoke(t293792, NM(61), SITE(199088), t293793, uint32_t(6)); }); });
return undefined;
}
// function 187189
Value w22508(const Call& c) { (void)c;     Value p3_120252 = c[0]; 
(void)({ const Value t294437 = p3_120252; ({ const Value t294438[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17445), Value(0.0)}; invoke(t294437, NM(549), SITE(199508), t294438, uint32_t(6)); }); });
(void)({ const Value t294439 = p3_120252; ({ const Value t294440[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t294439, NM(524), SITE(199509), t294440, uint32_t(5)); }); });
(void)({ const Value t294441 = p3_120252; ({ const Value t294442[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t294441, NM(524), SITE(199510), t294442, uint32_t(6)); }); });
return undefined;
}
// function 187465
Value w22544(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120446 = c[0]; 
(void)({ const Value t294779 = p2_120446; ({ const Value t294780[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t294781 = p2_120446; ({ const Value t294782[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1840)}), listed({Value(0.4), TX(1864)}), listed({Value(1.0), TX(12075)})}; invoke(t294781, NM(127), SITE(199683), t294782, uint32_t(7)); }); }), G.INK21_6518, Value(0.03)}; invoke(t294779, NM(61), SITE(199684), t294780, uint32_t(7)); }); });
(void)({ const Value t294783 = p2_120446; ({ const Value t294784[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(17191), G.INK21_6518, Value(0.01)}; invoke(t294783, NM(61), SITE(199685), t294784, uint32_t(7)); }); });
(void)({ const Value t294785 = p2_120446; ({ const Value t294786[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1900)}; invoke(t294785, NM(61), SITE(199686), t294786, uint32_t(5)); }); });
(void)({ const Value t294787 = p2_120446; ({ const Value t294788[] = {Value(0.15), Value(0.42), Value(0.02), TX(17850), Value(0.0)}; invoke(t294787, NM(171), SITE(199687), t294788, uint32_t(5)); }); });
(void)({ const Value t294789 = p2_120446; ({ const Value t294790[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(12175), Value(0.0)}; invoke(t294789, NM(61), SITE(199688), t294790, uint32_t(6)); }); });
return undefined;
}
// board9 187493
Value w22549(const Call& c) { Globals& G = *now_; (void)c;     Value p_120463 = c[0]; Value w_120464 = c[1]; Value h4_120465 = c[2]; Value t294830 = c[3]; if (t294830.undef()) t294830 = Value(0.0); Value y_120466 = t294830; 
(void)({ const Value t294831 = p_120463; ({ const Value t294832[] = {Value((-0.05)), Value((num(y_120466) - 0.05)), add(w_120464, Value(0.1)), add(h4_120465, Value(0.1)), TX(17859), Value(0.0)}; invoke(t294831, NM(61), SITE(199704), t294832, uint32_t(6)); }); });
{ double i_120467 = 0.0;
for (; ({ double t294834 = (i_120467 * 0.19); less(Value(t294834), add(h4_120465, Value(0.1)), 0); }); (i_120467 = (i_120467 + 1.0))) {
{
(void)({ const Value t294835 = p_120463; ({ const Value t294836[] = {listed({listed({Value(0.0), add(y_120466, Value((i_120467 * 0.19)))}), listed({w_120464, add(y_120466, Value((i_120467 * 0.19)))})}), TX(17860), Value(0.004)}; invoke(t294835, NM(117), SITE(199705), t294836, uint32_t(3)); }); });
{ double n3_120468 = 0.0;
for (; (n3_120468 < 9.0); (n3_120468 = (n3_120468 + 1.0))) {
{
double a2_120469 = (num(({ const Value t294838[] = {Value(i_120467), Value(n3_120468)}; call(G.hash_268, undefined, t294838, uint32_t(2)); })) * num(w_120464)); Value b_120470 = ({ Value t294840 = add(add(y_120466, Value((i_120467 * 0.19))), Value(0.02)); add(t294840, Value((0.15 * num(({ const Value t294839[] = {Value(i_120467), Value(n3_120468), Value(2.0)}; call(G.hash_268, undefined, t294839, uint32_t(3)); }))))); });
(void)({ const Value t294841 = p_120463; ({ const Value t294842[] = {listed({listed({Value(a2_120469), b_120470}), listed({Value(((a2_120469 + 0.1) + (0.2 * num(({ const Value t294843[] = {Value(i_120467), Value(n3_120468), Value(3.0)}; call(G.hash_268, undefined, t294843, uint32_t(3)); }))))), add(b_120470, Value(0.004))})}), TX(17861), Value(0.0025)}; invoke(t294841, NM(117), SITE(199706), t294842, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 187528
Value w22555(const Call& c) { Globals& G = *now_; (void)c;   const double w_120487 = num(c.fn->held_()[0]); const Value k_120485 = c.fn->held_()[1];  Value p2_120497 = c[0]; 
double W9_120498 = (w_120487 / num(k_120485));
{ double i_120499 = 0.0;
for (; (i_120499 < 15.0); (i_120499 = (i_120499 + 1.0))) {
{
double a2_120500 = (0.3 + ((W9_120498 - 0.6) * num(({ const Value t294909[] = {Value(i_120499), Value(2.0)}; call(G.hash_268, undefined, t294909, uint32_t(2)); })))); double l_120501 = (0.25 + (0.7 * num(({ const Value t294910[] = {Value(i_120499), Value(3.0)}; call(G.hash_268, undefined, t294910, uint32_t(2)); }))));
(void)({ const Value t294911 = p2_120497; ({ const Value t294912[] = {listed({listed({Value(a2_120500), Value(0.05)}), listed({Value((a2_120500 + (0.16 * (num(({ const Value t294913[] = {Value(i_120499), Value(4.0)}; call(G.hash_268, undefined, t294913, uint32_t(2)); })) - 0.5)))), Value(l_120501)})}), (truthy(Jmod(i_120499, 2.0)) ? TX(17871) : TX(17872)), Value(0.025)}; invoke(t294911, NM(117), SITE(199743), t294912, uint32_t(3)); }); });
}
} }
(void)({ const Value t294914 = p2_120497; ({ const Value t294915[] = {Value(0.0), Value(0.02), Value(W9_120498), Value(0.02), TX(17873), Value(0.0)}; invoke(t294914, NM(61), SITE(199744), t294915, uint32_t(6)); }); });
return undefined;
}
// live 188381
Value w22689(const Call& c) { Globals& G = *now_; (void)c;     Value p_120851 = c[0]; Value t_120852 = c[1]; 
(void)({ const Value t295928 = p_120851; ({ const Value t295929[] = {Value(3.35), Value(0.0), Value(function(w22690, "", 1, {}, 2))}; invoke(t295928, NM(664), SITE(200133), t295929, uint32_t(3)); }); });
(void)({ const Value t295930[] = {p_120851, Value(2.25), TX(18014), ({ Obj* t295931 = object(2); t295931->put(NM(174), t_120852); copyInto(t295931, (less(t_120852, Value(3.4), 0) ? made(SHAPE(635), {TX(1209)}) : (less(t_120852, Value(5.8), 0) ? made(SHAPE(3076), {TX(925), made(SHAPE(1697), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t295932[] = {Value((num(t_120852) * 3.0))}; call(G.sin10_6523, undefined, t295932, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(635), {TX(1237)})))); Value{t295931}; })}; call(G.man2_6528, undefined, t295930, uint32_t(4)); });
(void)({ const Value t295933[] = {p_120851, Value(7.0), Value((-0.02)), Value(function(w22692, "", 2, {t_120852}, 2))}; call(G.px2_6400, undefined, t295933, uint32_t(4)); });
return undefined;
}
// function 188640
Value w22735(const Call& c) { (void)c;   const double W9_120939 = num(c.fn->held_()[0]); const double H7_120940 = num(c.fn->held_()[1]); const double Y_120938 = num(c.fn->held_()[2]);  Value p2_120960 = c[0]; 
(void)({ const Value t296293 = p2_120960; ({ const Value t296294[] = {Value(0.0), Value(0.0), Value(W9_120939), Value(H7_120940), TX(17859), Value(0.0)}; invoke(t296293, NM(61), SITE(200271), t296294, uint32_t(6)); }); });
{ double i_120961 = 0.0;
for (; ((i_120961 * 0.19) < H7_120940); (i_120961 = (i_120961 + 1.0))) {
(void)({ const Value t296296 = p2_120960; ({ const Value t296297[] = {listed({listed({Value(0.0), Value(((i_120961 * 0.19) - Y_120938))}), listed({Value(W9_120939), Value(((i_120961 * 0.19) - Y_120938))})}), TX(17860), Value(0.004)}; invoke(t296296, NM(117), SITE(200272), t296297, uint32_t(3)); }); });
} }
return undefined;
}
// stars 189063
Value w22768(const Call& c) { Globals& G = *now_; (void)c;     Value p_121099 = c[0]; Value w_121100 = c[1]; Value h4_121101 = c[2]; Value y_121102 = c[3]; Value t296515 = c[4]; if (t296515.undef()) t296515 = Value(40.0); Value n3_121103 = t296515; 
{ double i_121104 = 0.0;
for (; less(Value(i_121104), n3_121103, 0); (i_121104 = (i_121104 + 1.0))) {
(void)({ const Value t296517 = p_121099; ({ const Value t296518[] = {Value((num(({ const Value t296519[] = {Value(7.0), Value(i_121104)}; call(G.hash_268, undefined, t296519, uint32_t(2)); })) * num(w_121100))), ({ const Value t296520[] = {y_121102, h4_121101, ({ const Value t296521[] = {Value(8.0), Value(i_121104)}; call(G.hash_268, undefined, t296521, uint32_t(2)); })}; call(G.mix38_6575, undefined, t296520, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(18108), Value((0.3 + (0.5 * num(({ const Value t296522[] = {Value(9.0), Value(i_121104)}; call(G.hash_268, undefined, t296522, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t296517, NM(61), SITE(200461), t296518, uint32_t(6)); }); });
} }
return undefined;
}
// function 189098
Value w22775(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121134 = c.fn->held_()[0];  Value p2_121135 = c[0]; 

(void)({ const Value t296590 = p2_121135; ({ const Value t296591[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f22776(0.35, t_121134)))}), listed({Value(0.68), Value(((-0.05) + f22776(0.7, t_121134)))}), listed({Value(1.0), Value(((-0.12) + f22776(1.0, t_121134)))}), listed({Value(0.68), Value(((-0.2) + f22776(0.7, t_121134)))}), listed({Value(0.32), Value(((-0.27) + f22776(0.35, t_121134)))}), listed({Value(0.0), Value((-0.32))})}), TX(796), G.INK22_6573, Value(0.012)}; invoke(t296590, NM(124), SITE(200497), t296591, uint32_t(4)); }); });
return undefined;
}
// function 189250
Value w22805(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121259 = c[0]; 
return ({ const Value t296873[] = {p2_121259}; call(G.drum_2444, undefined, t296873, uint32_t(1)); });
}
// function 189265
Value w22809(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121265 = c.fn->held_()[0];  Value p2_121267 = c[0]; 
return ({ const Value t296900[] = {p2_121267, t_121265, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_6533, undefined, t296900, uint32_t(6)); });
}
// there 190053
Value w22947(const Call& c) { (void)c;      
return f6787(2.0);
}
// what 190818
Value w23093(const Call& c) { Globals& G = *now_; (void)c;   const bool chain3_122048 = truthy(c.fn->held_()[0]);  Value p2_122050 = c[0]; Value h4_122051 = c[1]; 
if (chain3_122048) {
{ double i_122052 = 0.0;
for (; (i_122052 < 9.0); (i_122052 = (i_122052 + 1.0))) {
(void)({ const Value t299096 = p2_122050; ({ const Value t299097[] = {({ Value t299099 = add(element(h4_122051, 0.0), Value(0.09)); add(t299099, Value((0.04 * num(({ const Value t299098[] = {Value((i_122052 * 2.4))}; call(G.sin12_6576, undefined, t299098, uint32_t(1)); }))))); }), Value(({ double t299100 = (num(element(h4_122051, 1.0)) - 0.02); (t299100 - (i_122052 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4470), Value(0.009)}; invoke(t299096, NM(549), SITE(201643), t299097, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t299101 = p2_122050; ({ const Value t299102[] = {listed({listed({add(element(h4_122051, 0.0), Value(0.1)), add(element(h4_122051, 1.0), Value(0.06))}), listed({add(element(h4_122051, 0.0), Value(0.12)), Value((-0.95))})}), TX(18539), Value(0.024)}; invoke(t299101, NM(570), SITE(201644), t299102, uint32_t(3)); }); });
(void)({ const Value t299103 = p2_122050; ({ const Value t299104[] = {add(element(h4_122051, 0.0), Value(0.06)), add(element(h4_122051, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_6573, Value(0.032)}; invoke(t299103, NM(275), SITE(201645), t299104, uint32_t(7)); }); });
(void)({ const Value t299105 = p2_122050; ({ const Value t299106[] = {add(element(h4_122051, 0.0), Value(0.06)), add(element(h4_122051, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18539), Value(0.022)}; invoke(t299105, NM(275), SITE(201646), t299106, uint32_t(7)); }); });
}
}
return undefined;
}
// easel 191956
Value w23297(const Call& c) { Globals& G = *now_; (void)c;     Value p_122723 = c[0]; Value a2_122724 = c[1]; Value l_122725 = c[2]; Value t_122726 = c[3]; 
(void)({ const Value t300892 = p_122723; ({ const Value t300893[] = {listed({listed({Value((num(a2_122724) - 0.62)), Value(0.0)}), listed({Value((num(a2_122724) - 0.3)), Value(1.9)})}), TX(17859), Value(0.05)}; invoke(t300892, NM(570), SITE(202989), t300893, uint32_t(3)); }); });
(void)({ const Value t300894 = p_122723; ({ const Value t300895[] = {listed({listed({add(a2_122724, Value(0.62)), Value(0.0)}), listed({add(a2_122724, Value(0.3)), Value(1.9)})}), TX(17859), Value(0.05)}; invoke(t300894, NM(570), SITE(202990), t300895, uint32_t(3)); }); });
(void)({ const Value t300896 = p_122723; ({ const Value t300897[] = {Value((num(a2_122724) - 0.82)), Value(0.62), Value(1.64), Value(1.14), TX(18118), G.INK23_6656, Value(0.02)}; invoke(t300896, NM(61), SITE(202991), t300897, uint32_t(7)); }); });
(void)({ const Value t300898 = p_122723; ({ const Value t300899[] = {Value((num(a2_122724) - 0.82)), Value(0.62), Value(1.64), Value(1.14), Value(0.0), TX(17859), Value(0.0), Value(0.04)}; invoke(t300898, NM(61), SITE(202992), t300899, uint32_t(8)); }); });
if (!truthy(({ Value t300901; t300901 = ({ const Value t300902 = l_122725; if (t300902.none()) goto L300900; lengthOf(t300902, SITE(202993)); }); L300900: t300901; }))) {
return undefined;
}
double n3_122727 = Jmax(2.0, std::ceil((num(lengthOf(l_122725, SITE(202994))) * num(t_122726)))); Value P15_122728 = ({ const Value t300905 = ({ const Value t300903 = l_122725; ({ const Value t300904[] = {Value(0.0), Value(n3_122727)}; invoke(t300903, NM(74), SITE(202995), t300904, uint32_t(2)); }); }); ({ const Value t300906[] = {Value(function(w23298, "", 1, {a2_122724}, 2))}; invoke(t300905, NM(16), SITE(202996), t300906, uint32_t(1)); }); });
(void)({ const Value t300907 = p_122723; ({ const Value t300908[] = {P15_122728, TX(18765), Value(0.05)}; invoke(t300907, NM(117), SITE(202997), t300908, uint32_t(3)); }); });
(void)({ const Value t300909 = p_122723; ({ const Value t300910[] = {element(element(P15_122728, 0.0), 0.0), element(element(P15_122728, 0.0), 1.0), Value(0.05), TX(18118), TX(18826), Value(0.025)}; invoke(t300909, NM(171), SITE(202998), t300910, uint32_t(6)); }); });
if (less(t_122726, Value(1.0), 3)) {
{
Value z_122731 = ({ const Value t300911 = P15_122728; ({ const Value t300912[] = {Value((-1.0))}; invoke(t300911, NM(81), SITE(202999), t300912, uint32_t(1)); }); });
(void)({ const Value t300913 = p_122723; ({ const Value t300914[] = {listed({listed({element(z_122731, 0.0), element(z_122731, 1.0)}), listed({element(z_122731, 0.0), add(element(z_122731, 1.0), Value(0.24))})}), TX(18826), Value(0.018)}; invoke(t300913, NM(117), SITE(203000), t300914, uint32_t(3)); }); });
{ double i_122732 = 0.0;
for (; (i_122732 < 6.0); (i_122732 = (i_122732 + 1.0))) {
(void)({ const Value t300916 = p_122723; ({ const Value t300917[] = {({ Value t300918 = element(z_122731, 0.0); add(t300918, Value((Jmod(i_122732, 3.0) * 0.05))); }), ({ Value t300919 = add(element(z_122731, 1.0), Value(0.14)); add(t300919, Value((double(i32((i_122732 / 3.0)) | i32(0.0)) * 0.05))); }), Value(0.05), Value(0.05), (truthy(Jmod(i_122732, 2.0)) ? TX(18826) : TX(6411)), Value(0.0)}; invoke(t300916, NM(61), SITE(203001), t300917, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 192902
Value w23460(const Call& c) { (void)c;   const Value s2_123086 = c.fn->held_()[0];  Value __123087 = c[0]; Value k_123088 = c[1]; 
return glue({TX(18920), (less(k_123088, get(s2_123086, NM(2173), SITE(204033)), 0) ? TX(2612) : TX(2)), TX(14141)});
}
// welcome 193577
Value w23663(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6761, NM(603), SITE(205389)), TX(52)) && !less(get(get(G.host4_6742, NM(219), SITE(205390)), NM(1912), SITE(205391)), Value(1.0), 3))) {
(void)({ const Value t303470 = G.pa_6743; ({ const Value t303471[] = {Value(1.0), Value(0.8), TX(19165), Value(0.35), TX(40), add(TX(2743), ({ const Value t303472[] = {get(G.S43_6761, NM(495), SITE(205392))}; call(G.engineOf_128, undefined, t303472, uint32_t(1)); }))}; invoke(t303470, NM(1173), SITE(205393), t303471, uint32_t(6)); }); });
}
return undefined;
}
// slide4 194192
Value f23702(bool v_123565, Box* gone2_123563, Value el2_123556, Value out10_123559) { 
(void)(gone2_123563->v = Value(v_123565));
(void)({ const Value t303910 = get(el2_123556, NM(18), SITE(205761)); ({ const Value t303911[] = {TX(3232), Value(!v_123565)}; invoke(t303910, NM(19), SITE(205762), t303911, uint32_t(2)); }); });
(void)({ const Value t303912[] = {Value(v_123565)}; call(out10_123559, undefined, t303912, uint32_t(1)); });
return undefined;
}
// auto2 194764
Value w23787(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t304388; t304388 = ({ const Value t304389 = get(G.S43_6761, NM(1137), SITE(206242)); if (t304389.none()) goto L304387; get(t304389, NM(411), SITE(206243)); }); L304387: t304388; }))));
}
// bUp 194771
Value w23790(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6935, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t304401 = G.cranking_6921; !truthy(t304401) ? t304401 : Value(!truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t304402[] = {Value(false)}; call(G.crank7_6922, undefined, t304402, uint32_t(1)); });
}
if (truthy(G.spraying_6828)) {
(void)f6847(Value(false));
}
return undefined;
}
// function 194776
Value w23791(const Call& c) { Globals& G = *now_; (void)c;     Value v_123650 = c[0]; 
(void)(G.byDown_6851 = (truthy(v_123650) ? 0.0 : 1.0));
(void)call(G.foot7_6854, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194833
Value w23811(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304460 = get(G.S43_6761, NM(680), SITE(206301)); truthy(t304460) ? t304460 : f6866(TX(637), undefined); });
}
// function 195363
Value w23934(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123851 = c.fn->held_()[0];  const Value t305174 = listOf(c[0]); Value a2_123852 = element(t305174, 0.0); 
return ({ const Value t305176 = ({ const Value t305175[] = {element(get(G.pad2_7150, NM(16), SITE(206953)), a2_123852)}; call(G.codes_5584, undefined, t305175, uint32_t(1)); }); ({ const Value t305177[] = {c2_123851}; invoke(t305176, NM(443), SITE(206954), t305177, uint32_t(1)); }); });
}
// function 195459
Value w23970(const Call& c) { (void)c;     Value k_123913 = c[0]; 
return Value((!equal(k_123913, TX(14309)) && !equal(k_123913, TX(14675))));
}
// level 196144
Value w24069(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6761, NM(702), SITE(207595));
}
// heatBest 196372
Value w24112(const Call& c) { Globals& G = *now_; (void)c;     Value id_124048 = c[0]; Value t306143 = c[1]; if (t306143.undef()) t306143 = get(G.S43_6761, NM(702), SITE(207777)); Value level2_124049 = t306143; 
return ({ const Value t306144 = G.store4_5144; ({ const Value t306145[] = {({ const Value t306146[] = {id_124048, level2_124049}; call(G.heatKey_7108, undefined, t306146, uint32_t(2)); }), null}; invoke(t306144, NM(75), SITE(207778), t306145, uint32_t(2)); }); });
}
// room8 196496
Value w24132(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_6982) ? ({ const Value t306252[] = {TX(5363)}; call(G.__6734, undefined, t306252, uint32_t(1)); }) : (truthy(G.sheet9_6985) ? ({ const Value t306255 = ({ const Value t306253 = G.shEl_6987; ({ const Value t306254[] = {TX(5134)}; invoke(t306253, NM(2575), SITE(207863), t306254, uint32_t(1)); }); }); truthy(t306255) ? t306255 : G.shEl_6987; }) : (!truthy(get(G.S43_6761, NM(2547), SITE(207865))) ? ({ const Value t306256[] = {TX(5365)}; call(G.__6734, undefined, t306256, uint32_t(1)); }) : (truthy(call(G.open9_7118, undefined, nullptr, uint32_t(0))) ? ({ const Value t306257[] = {TX(5065)}; call(G.__6734, undefined, t306257, uint32_t(1)); }) : (truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0))) ? ({ const Value t306258[] = {(equal(get(G.S43_6761, NM(603), SITE(207864)), TX(637)) ? TX(5194) : TX(5195))}; call(G.__6734, undefined, t306258, uint32_t(1)); }) : ({ const Value t306259[] = {TX(5193)}; call(G.__6734, undefined, t306259, uint32_t(1)); }))))));
}
// function 197746
Value w24244(const Call& c) { (void)c;     Value b_124212 = c[0]; 
return ({ const Value t306876 = Value(function(w24245, "", 0, {b_124212}, 2)); set(b_124212, NM(3866), t306876, SITE(208380)); t306876; });
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f84, "traffic.js:20 round2"},
{(const void*)w91, "traffic.js:26 function"},
{(const void*)f239, "carart.js:1338 trace2"},
{(const void*)f375, "sides.js:14 roof2"},
{(const void*)w484, "germanykit.js:11 box"},
{(const void*)w495, "germanykit.js:24 panes"},
{(const void*)f742, "road.js:23 order3"},
{(const void*)f787, "road.js:183 classOf2"},
{(const void*)w804, "road.js:203 function"},
{(const void*)w814, "road.js:219 function"},
{(const void*)f839, "roadlean.js:37 when"},
{(const void*)f933, "figure.js:147 foot8"},
{(const void*)w1051, "figure.js:215 baby"},
{(const void*)w1062, "fauna.js:138 R6"},
{(const void*)w1155, "nature.js:22 function"},
{(const void*)w1216, "stationkinds.js:146 rect"},
{(const void*)g1326, "stationlocal.js:53 function"}, {(const void*)w1326, "stationlocal.js:53 function"},
{(const void*)w1338, "stationlocal.js:58 function"},
{(const void*)w1357, "stationlocal.js:65 function"},
{(const void*)w1459, "stationlocal.js:128 function"},
{(const void*)w1630, "stationwild.js:56 function"},
{(const void*)w1648, "stationwild.js:61 function"},
{(const void*)g1682, "stationrest.js:48 function"}, {(const void*)w1682, "stationrest.js:48 function"},
{(const void*)w1736, "stationrest.js:71 function"},
{(const void*)g1799, "stationplays.js:21 bring"}, {(const void*)w1799, "stationplays.js:21 bring"},
{(const void*)w1879, "stationmoon.js:33 function"},
{(const void*)g1881, "stationmoon.js:34 function"}, {(const void*)w1881, "stationmoon.js:34 function"},
{(const void*)w1885, "stationmoon.js:35 function"},
{(const void*)w1910, "stationway.js:57 function"},
{(const void*)f1933, "africabeasts.js:99 tail4"},
{(const void*)f1934, "africabeasts.js:100 horn3"},
{(const void*)w1970, "cloudpaint.js:221 tint3"},
{(const void*)f1978, "clouds.js:54 is"},
{(const void*)f1983, "clouds.js:213 heaven"},
{(const void*)g2011, "weather.js:233 fetchLive"}, {(const void*)w2011, "weather.js:233 fetchLive"},
{(const void*)w2053, "shopwrecks.js:56 function"},
{(const void*)f2150, "roadpaint.js:59 ink2"},
{(const void*)w2171, "roadpaint.js:73 function"},
{(const void*)w2357, "roadview.js:491 function"},
{(const void*)f2386, "roadview.js:554 body3"},
{(const void*)f2436, "roadview.js:630 lives"}, {(const void*)w2436, "roadview.js:630 lives"},
{(const void*)w2501, "roadview.js:759 function"},
{(const void*)w2522, "roadview.js:808 function"},
{(const void*)w2529, "roadview.js:825 function"},
{(const void*)w2557, "roadview.js:888 function"},
{(const void*)f2651, "roadview.js:342 own10"},
{(const void*)w2704, "roadview.js:938 function"},
{(const void*)w2717, "roadview.js:955 function"},
{(const void*)f2805, "nevadaview.js:314 h4"},
{(const void*)w2870, "nevadaland.js:128 function"},
{(const void*)w3053, "stalls.js:53 function"},
{(const void*)f3077, "asiaview.js:101 h4"},
{(const void*)f3132, "asiaview.js:197 path4"},
{(const void*)w3201, "asiaplaces.js:133 function"},
{(const void*)w3210, "africaplaces.js:35 function"},
{(const void*)f3232, "africaplaces.js:84 medinahouse"}, {(const void*)w3232, "africaplaces.js:84 medinahouse"},
{(const void*)f3278, "floridaview.js:105 pools"},
{(const void*)w3317, "floridaview.js:346 function"},
{(const void*)f3391, "moonlock.js:72 P15"},
{(const void*)f3423, "mooncity.js:38 r4"},
{(const void*)w3488, "mooncity.js:113 function"},
{(const void*)f3541, "mooncity.js:179 bridge"},
{(const void*)f3667, "moonlockview.js:108 stands"},
{(const void*)f3852, "japantokyo.js:161 townhouse_"}, {(const void*)w3852, "japantokyo.js:161 townhouse_"},
{(const void*)f3867, "japantokyo.js:174 zn"}, {(const void*)w3867, "japantokyo.js:174 zn"},
{(const void*)f3895, "japantokyo.js:217 g"},
{(const void*)f3925, "japantowns.js:25 shrine2"},
{(const void*)f3958, "japansights.js:55 nakamise"}, {(const void*)w3958, "japansights.js:55 nakamise"},
{(const void*)f3975, "japansights.js:86 kombinat"}, {(const void*)w3975, "japansights.js:86 kombinat"},
{(const void*)f3979, "japansights.js:90 gasholder"}, {(const void*)w3979, "japansights.js:90 gasholder"},
{(const void*)f4074, "bridges.js:12 F6"}, {(const void*)w4074, "bridges.js:12 F6"},
{(const void*)w4146, "earth.js:77 function"},
{(const void*)w4231, "gorge.js:74 function"},
{(const void*)w4233, "gorge.js:74 function"},
{(const void*)f4270, "sown.js:31 q2"}, {(const void*)w4270, "sown.js:31 q2"},
{(const void*)w4292, "sown.js:49 function"},
{(const void*)f4349, "gallery.js:13 build4"},
{(const void*)f4373, "portal.js:34 Q6"},
{(const void*)f4390, "borewall.js:8 pool4"},
{(const void*)f4436, "fans.js:50 x"},
{(const void*)f4452, "sites.js:312 along4"},
{(const void*)w4481, "sites.js:340 function"},
{(const void*)f4535, "stakes.js:10 stake"},
{(const void*)w4618, "form3.js:113 function"},
{(const void*)w4659, "form3.js:127 function"},
{(const void*)w4660, "form3.js:127 function"},
{(const void*)f4801, "storypeople.js:34 aside4"},
{(const void*)f4967, "cliffs.js:15 Y"},
{(const void*)w4976, "wetland.js:24 function"},
{(const void*)w4996, "wetland.js:27 function"},
{(const void*)w5036, "skin.js:32 function"},
{(const void*)w5099, "solid.js:52 function"},
{(const void*)w5515, "board.js:140 function"},
{(const void*)f5538, "builder.js:12 builder"},
{(const void*)w5583, "builder.js:125 function"},
{(const void*)f5712, "careerroad.js:21 shareOf"},
{(const void*)w5753, "career.js:75 function"},
{(const void*)w5760, "career.js:177 newCareer"},
{(const void*)w5799, "career.js:365 ptip"},
{(const void*)f5808, "career.js:377 drop4"},
{(const void*)w5823, "career.js:423 function"},
{(const void*)w5865, "career.js:695 function"},
{(const void*)f5894, "career.js:746 pairOff"},
{(const void*)f5906, "career.js:772 settle3"},
{(const void*)w6022, "shopyard.js:29 function"},
{(const void*)w6044, "shoprudy.js:34 function"},
{(const void*)f6101, "shopmarta.js:26 onStand"},
{(const void*)w6157, "shopollie.js:65 function"},
{(const void*)w6298, "shophome.js:64 function"},
{(const void*)w6338, "shopshed.js:17 function"},
{(const void*)f6346, "shopshed.js:29 blanket"},
{(const void*)w6362, "shopshed.js:130 function"},
{(const void*)f6400, "shopshed.js:189 folds2"}, {(const void*)w6400, "shopshed.js:189 folds2"},
{(const void*)w6449, "shopshed.js:240 fx"},
{(const void*)w6517, "shopshed.js:301 function"},
{(const void*)w6695, "shopdeal.js:100 function"},
{(const void*)w6804, "main.js:19 function"},
{(const void*)w6808, "main.js:38 function"},
{(const void*)w6912, "main.js:819 still"},
{(const void*)w6983, "draw.js:92 function"},
{(const void*)w6986, "draw.js:96 at"},
{(const void*)w7026, "draw.js:195 function"},
{(const void*)w7054, "draw.js:239 flank"},
{(const void*)w7056, "draw.js:239 berth"},
{(const void*)w7121, "draw.js:340 function"},
{(const void*)w7298, "dials2.js:376 live"},
{(const void*)w7428, "dials.js:148 screw"},
{(const void*)w7560, "dials.js:413 cell"},
{(const void*)w7580, "dials.js:428 function"},
{(const void*)w7650, "dials.js:597 state"},
{(const void*)w7702, "clocks.js:121 on"},
{(const void*)w7743, "clocks.js:233 function"},
{(const void*)w7818, "report.js:27 start"},
{(const void*)w7868, "noise.js:8 noise2"},
{(const void*)w7884, "roadshape.js:20 oursAt"},
{(const void*)w7918, "motion.js:98 trailOf"},
{(const void*)w8264, "traffic.js:405 back"},
{(const void*)w8345, "traffic.js:536 arm"},
{(const void*)w8380, "traffic.js:606 lid"},
{(const void*)w8383, "traffic.js:606 nose"},
{(const void*)w8491, "eight.js:388 rear"},
{(const void*)w8497, "eight.js:467 front"},
{(const void*)f8564, "bones.js:29 g"},
{(const void*)w8700, "young.js:12 function"},
{(const void*)w8736, "young.js:221 rear"},
{(const void*)w8841, "street.js:5 function"},
{(const void*)w8947, "icons.js:293 bonnet"},
{(const void*)w9101, "groupc.js:11 rod2"},
{(const void*)w9187, "hoods.js:96 draw"},
{(const void*)w9198, "hoods.js:108 draw"},
{(const void*)w9238, "room.js:45 function"},
{(const void*)w9259, "young.js:2 speaker"},
{(const void*)w9273, "street.js:5 opener"},
{(const void*)w9279, "street.js:41 door"},
{(const void*)w9291, "eight.js:39 door"},
{(const void*)w9318, "icons.js:54 door"},
{(const void*)w9390, "peoples.js:70 wearAt"},
{(const void*)w9418, "form.js:40 arc"},
{(const void*)w9530, "many.js:26 function"},
{(const void*)w9602, "germanyview.js:81 river"},
{(const void*)w9751, "pumproofs.js:39 function"},
{(const void*)w9794, "germanystation.js:45 shop"},
{(const void*)w9803, "germanystation.js:63 function"},
{(const void*)f9871, "alpsview.js:70 sag"},
{(const void*)w9877, "alpsview.js:79 function"},
{(const void*)w9916, "alpsview.js:143 langlauf"},
{(const void*)w10013, "germanysights.js:131 interchange"},
{(const void*)w10114, "germanyland.js:170 function"},
{(const void*)w10183, "germanylittles.js:67 function"},
{(const void*)w10212, "germanylittles.js:111 function"},
{(const void*)w10303, "roadfine.js:58 manned"},
{(const void*)w10304, "roadfine.js:74 posed"},
{(const void*)w10359, "roadhorn.js:49 see"},
{(const void*)w10402, "roadfast.js:46 hunt"},
{(const void*)w10485, "roadsolid.js:45 word"},
{(const void*)w10532, "roadhand.js:13 constructor"},
{(const void*)w10649, "traffic.js:27 pick"},
{(const void*)w10694, "traffic.js:130 forget"},
{(const void*)w10717, "traffic.js:251 function"},
{(const void*)w10758, "roadage.js:55 end"},
{(const void*)w10950, "figure.js:102 toss"},
{(const void*)w10997, "fauna.js:49 kind"},
{(const void*)w11000, "fauna.js:108 reach_"},
{(const void*)w11017, "wildkin.js:11 furry"},
{(const void*)w11035, "roadbeasts.js:28 ready2"},
{(const void*)w11050, "nature.js:16 colour"},
{(const void*)w11096, "roadside.js:98 function"},
{(const void*)w11248, "roadstop.js:123 others"},
{(const void*)w11269, "roadstop.js:141 function"},
{(const void*)w11301, "stationlocal.js:8 beastBy"},
{(const void*)g11317, "stationlocal.js:26 function"}, {(const void*)w11317, "stationlocal.js:26 function"},
{(const void*)g11447, "stationplays.js:127 function"}, {(const void*)w11447, "stationplays.js:127 function"},
{(const void*)g11481, "stationlife.js:54 shop"}, {(const void*)w11481, "stationlife.js:54 shop"},
{(const void*)w11570, "stationlife.js:174 wide"},
{(const void*)w11661, "stationlife.js:262 blanket"},
{(const void*)w11799, "shopthings.js:1 ease"},
{(const void*)w11849, "cloudpaint.js:64 function"},
{(const void*)w11879, "cloudpaint.js:174 frac"},
{(const void*)w11985, "weather.js:196 holes"},
{(const void*)w12117, "weatherview.js:84 function"},
{(const void*)w12126, "weatherview.js:95 puddles"},
{(const void*)f12144, "weatherview.js:152 wrap2"},
{(const void*)w12186, "shopthings.js:49 boxstand"},
{(const void*)w12196, "shopthings.js:81 gearbox"},
{(const void*)w12365, "roaddust.js:55 step"},
{(const void*)w12391, "roadpaint.js:54 soilWet"},
{(const void*)f12529, "alpssights.js:15 leaf4"},
{(const void*)w12530, "alpssights.js:19 kit2"},
{(const void*)w12531, "alpssights.js:21 casa"},
{(const void*)w12691, "alpsland.js:94 ashore"},
{(const void*)w12759, "alpslittles.js:58 function"},
{(const void*)w12821, "nevadaview.js:17 text"},
{(const void*)w12909, "nevadaview.js:245 function"},
{(const void*)w13106, "nevadasights.js:6 kit3"},
{(const void*)w13145, "nevadasights.js:47 function"},
{(const void*)w13175, "nevadasights.js:79 function"},
{(const void*)w13182, "nevadasights.js:88 marina"},
{(const void*)w13185, "nevadasights.js:90 function"},
{(const void*)w13215, "nevadasights.js:128 function"},
{(const void*)w13351, "nevadalittles.js:126 bearbin"},
{(const void*)w13486, "nevada.js:52 species"},
{(const void*)w13496, "africaplants.js:7 cushion2"},
{(const void*)w13530, "africaplants.js:35 thorn"},
{(const void*)w13603, "africalittles.js:43 guineas"},
{(const void*)w13679, "africaview.js:9 pumpWheel"},
{(const void*)w13735, "africaview.js:60 function"},
{(const void*)w13793, "stalls.js:22 function"},
{(const void*)w13846, "africamarket.js:37 function"},
{(const void*)w13847, "africamarket.js:38 coconuts"},
{(const void*)w13848, "africamarket.js:38 function"},
{(const void*)w13885, "asiaview.js:16 disc"},
{(const void*)w13923, "asiaview.js:61 ohi"},
{(const void*)w13926, "asiaview.js:64 mid3"},
{(const void*)w14109, "asiaplaces.js:166 function"},
{(const void*)w14150, "asiaplaces.js:206 function"},
{(const void*)w14178, "asiaplaces.js:243 function"},
{(const void*)w14187, "asiaplaces.js:258 S14"},
{(const void*)w14376, "africa.js:169 snowline"},
{(const void*)w14474, "asia.js:33 kh"},
{(const void*)w14608, "floridaview.js:210 rocketpark"},
{(const void*)w14662, "floridaview.js:267 function"},
{(const void*)w14677, "floridaview.js:283 cranes"},
{(const void*)w14736, "floridaplaces.js:147 megayacht"},
{(const void*)w14791, "floridaplaces.js:206 function"},
{(const void*)w14805, "floridaplaces.js:211 function"},
{(const void*)w14822, "floridaplaces.js:231 function"},
{(const void*)w14840, "floridaplaces.js:245 function"},
{(const void*)w14980, "florida.js:155 function"},
{(const void*)w15001, "moonplace.js:11 function"},
{(const void*)w15119, "moontown.js:62 clock"},
{(const void*)w15141, "moontown.js:89 clock"},
{(const void*)w15221, "mooncity.js:127 css"},
{(const void*)w15285, "moonlockview.js:73 quadOf"},
{(const void*)w15353, "moonstation.js:70 room"},
{(const void*)w15433, "dreamview.js:163 oldcar"},
{(const void*)w15461, "japankit.js:10 function"},
{(const void*)w15496, "japankit.js:53 panes4"},
{(const void*)f15628, "japansights.js:26 pick7"},
{(const void*)w15865, "japancars.js:41 function"},
{(const void*)w15880, "japanview.js:38 behind"},
{(const void*)w15893, "japan.js:8 ribs2"},
{(const void*)w15930, "track.js:5 turn3"},
{(const void*)w15955, "track.js:56 near_"},
{(const void*)w15970, "stamps.js:11 function"},
{(const void*)w15975, "stamps.js:19 paint"},
{(const void*)w15978, "stamps.js:22 function"},
{(const void*)w16046, "earth.js:32 fanOf"},
{(const void*)w16047, "earth.js:35 far_"},
{(const void*)w16129, "roofs.js:112 function"},
{(const void*)f16212, "fans.js:25 h4"},
{(const void*)w16215, "sites.js:15 function"},
{(const void*)w16257, "sites.js:69 each"},
{(const void*)w16272, "sites.js:90 shrine"},
{(const void*)w16376, "sites.js:277 build"},
{(const void*)w16506, "moon.js:68 bore"},
{(const void*)w16669, "moon.js:167 o"},
{(const void*)w16735, "form3.js:7 area5"},
{(const void*)w16908, "scene.js:48 left"},
{(const void*)w16934, "scene.js:93 beneath"},
{(const void*)w16979, "scene.js:176 frost"},
{(const void*)w17094, "scene.js:275 function"},
{(const void*)w17179, "scene.js:370 function"},
{(const void*)w17214, "scene.js:427 rise"},
{(const void*)f17230, "scene.js:450 at19"},
{(const void*)w17345, "out.js:17 function"},
{(const void*)w17637, "rear.js:35 css6"},
{(const void*)w17835, "glass.js:48 flake"},
{(const void*)w18005, "scene.js:504 camera"},
{(const void*)w18243, "garage.js:13 h"},
{(const void*)w18260, "garage.js:39 function"},
{(const void*)w18491, "crowd.js:24 db"},
{(const void*)w18546, "crowd.js:229 pick"},
{(const void*)w18595, "crowd.js:314 function"},
{(const void*)w18816, "surroundlife.js:211 function"},
{(const void*)w18848, "surround.js:57 function"},
{(const void*)w18857, "surround.js:66 function"},
{(const void*)w18875, "surround.js:85 function"},
{(const void*)w18958, "surround.js:164 function"},
{(const void*)w18983, "surround.js:189 function"},
{(const void*)w18984, "surround.js:190 home"},
{(const void*)w19058, "station.js:37 stop"},
{(const void*)w19091, "station.js:125 pick"},
{(const void*)w19131, "station.js:175 eddies"},
{(const void*)w19205, "announcer.js:39 function"},
{(const void*)w19409, "venue.js:69 share"},
{(const void*)w19614, "reins.js:8 function"},
{(const void*)w19635, "reins.js:40 step"},
{(const void*)f19732, "tour.js:150 q2"},
{(const void*)f19795, "tour.js:292 need3"},
{(const void*)w19879, "hello.js:57 fill"},
{(const void*)w19897, "pad.js:16 function"},
{(const void*)w19950, "rumble.js:38 send"},
{(const void*)w19957, "track.js:25 room"},
{(const void*)w19959, "others.js:10 weight"},
{(const void*)w19962, "others.js:17 rnd"},
{(const void*)w20002, "heat.js:47 cued"},
{(const void*)w20012, "heat.js:84 key"},
{(const void*)w20061, "story.js:75 lines"},
{(const void*)w20072, "story.js:95 log"},
{(const void*)w20074, "story.js:100 with"},
{(const void*)w20192, "story.js:306 act"},
{(const void*)w20197, "story.js:313 lines"},
{(const void*)w20261, "story.js:423 then"},
{(const void*)w20567, "career.js:502 text"},
{(const void*)w20629, "career.js:571 function"},
{(const void*)w20744, "career.js:890 winterCar"},
{(const void*)w20786, "career.js:973 function"},
{(const void*)w20912, "career.js:1057 diary"},
{(const void*)w20915, "career.js:1060 trap"},
{(const void*)w20932, "career.js:1075 heard"},
{(const void*)w21017, "shoprudy.js:6 function"},
{(const void*)w21112, "shopmarta.js:45 function"},
{(const void*)w21156, "shopollie.js:1 lathe"},
{(const void*)w21207, "shopollie.js:79 burrow"},
{(const void*)w21234, "shopollie.js:103 function"},
{(const void*)w21313, "shopollie.js:184 function"},
{(const void*)w21438, "shophome.js:30 function"},
{(const void*)w21470, "shophome.js:90 function"},
{(const void*)w21554, "shophome.js:146 function"},
{(const void*)w21560, "shopshed.js:5 rest"},
{(const void*)w21565, "shopshed.js:34 cheese"},
{(const void*)w21584, "shopshed.js:54 function"},
{(const void*)w21705, "shopacts.js:169 function"},
{(const void*)w21777, "shoplife.js:32 function"},
{(const void*)w21785, "shoplife.js:36 function"},
{(const void*)w21955, "shop.js:47 function"},
{(const void*)w21991, "shop.js:83 hang"},
{(const void*)w22014, "shop.js:102 make6"},
{(const void*)w22035, "shop.js:117 function"},
{(const void*)w22103, "shopdeal.js:50 back"},
{(const void*)w22106, "shopdeal.js:54 function"},
{(const void*)w22178, "shopfilm.js:37 hold"},
{(const void*)w22278, "firstplaces.js:142 box"},
{(const void*)w22290, "firstplaces.js:161 over"},
{(const void*)w22451, "tin.js:79 function"},
{(const void*)w22508, "lastweek.js:69 function"},
{(const void*)w22544, "weekcard.js:49 function"},
{(const void*)w22549, "weekcard.js:54 board9"},
{(const void*)w22555, "weekcard.js:58 function"},
{(const void*)w22689, "weekcard.js:170 live"},
{(const void*)w22735, "weekcard.js:193 function"},
{(const void*)w22768, "storyart.js:24 stars"},
{(const void*)w22775, "storyart.js:32 function"},
{(const void*)w22805, "storyart.js:60 function"},
{(const void*)w22809, "storyart.js:63 function"},
{(const void*)w22947, "storyart.js:138 there"},
{(const void*)w23093, "storyart.js:208 what"},
{(const void*)w23297, "roadcards.js:55 easel"},
{(const void*)w23460, "careerview.js:143 function"},
{(const void*)w23663, "main.js:94 welcome"},
{(const void*)f23702, "main.js:233 slide4"},
{(const void*)w23787, "main.js:310 auto2"},
{(const void*)w23790, "main.js:311 bUp"},
{(const void*)w23791, "main.js:311 function"},
{(const void*)w23811, "main.js:316 function"},
{(const void*)w23934, "main.js:438 function"},
{(const void*)w23970, "main.js:468 function"},
{(const void*)w24069, "main.js:557 level"},
{(const void*)w24112, "main.js:588 heatBest"},
{(const void*)w24132, "main.js:608 room8"},
{(const void*)w24244, "main.js:828 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
