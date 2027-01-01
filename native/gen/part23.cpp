#include "game.hpp"
// function 10884
Value w80(const Call& c) { (void)c;     Value v_9239 = c[0]; 
return Value((num(v_9239) * 0.84));
}
// function 10906
Value w82(const Call& c) { (void)c;     Value v_9243 = c[0]; 
return Value((num(v_9243) * 0.84));
}
// function 11388
Value w90(const Call& c) { (void)c;     Value q2_9275 = c[0]; 
return ({ const Value t985 = q2_9275; ({ const Value t986[] = {TX(115)}; invoke(t985, NM(20), SITE(463), t986, uint32_t(1)); }); });
}
// function 20241
Value w230(const Call& c) { (void)c;     Value a2_10257 = c[0]; Value b_10258 = c[1]; 
return add(a2_10257, b_10258);
}
// trace2 23417
Value f239(Value p_10323, Value str_10324, Value ax2_10325, Value voids_10326) { Globals& G = *now_; 
for (Walk t3281(({ const Value t3282 = str_10324; ({ const Value t3283[] = {TX(243)}; invoke(t3282, NM(20), SITE(1632), t3283, uint32_t(1)); }); })); t3281.next();) { Value part3_10327 = t3281.now();
{
Value w_10328 = ({ const Value t3285 = ({ const Value t3284 = part3_10327; invoke(t3284, NM(328), SITE(1633), nullptr, uint32_t(0)); }); ({ const Value t3286[] = {regex(TX(244), "")}; invoke(t3285, NM(20), SITE(1634), t3286, uint32_t(1)); }); });
if (!truthy(element(w_10328, 0.0))) {
continue;
}
if (equal(element(w_10328, 0.0), TX(245))) {
{
{ double i_10335 = 1.0;
for (; ({ double t3288 = i_10335; less(Value(t3288), lengthOf(w_10328, SITE(1635)), 0); }); (i_10335 = (i_10335 + 1.0))) {
{
if (equal(element(w_10328, i_10335), TX(245))) {
continue;
}
const Value t3290 = listOf(({ const Value t3289[] = {element(w_10328, i_10335)}; call(G.num3_687, undefined, t3289, uint32_t(1)); })); Value x_10336 = element(t3290, 0.0); Value y_10337 = element(t3290, 1.0); Value r4_10338 = element(t3290, 2.0);
(void)({ const Value t3291 = p_10323; ({ const Value t3292[] = {add(x_10336, r4_10338), y_10337}; invoke(t3291, NM(326), SITE(1636), t3292, uint32_t(2)); }); });
(void)({ const Value t3293 = p_10323; ({ const Value t3294[] = {x_10336, y_10337, r4_10338, Value(0.0), Value(G.TAU6_678)}; invoke(t3293, NM(275), SITE(1637), t3294, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_10328, 0.0), TX(246))) {
{
{ double i_10339 = 1.0;
for (; ({ double t3296 = i_10339; less(Value(t3296), lengthOf(w_10328, SITE(1638)), 0); }); (i_10339 = (i_10339 + 1.0))) {
{
const Value t3298 = listOf(({ const Value t3297[] = {element(w_10328, i_10339)}; call(G.num3_687, undefined, t3297, uint32_t(1)); })); Value x_10340 = element(t3298, 0.0); Value y_10341 = element(t3298, 1.0); Value W9_10342 = element(t3298, 2.0); Value H7_10343 = element(t3298, 3.0); Value t3299 = element(t3298, 4.0); if (t3299.undef()) t3299 = Value(0.0); Value R6_10344 = t3299; Value t3300 = element(t3298, 5.0); if (t3300.undef()) t3300 = Value(0.0); Value deg_10345 = t3300; double a2_10346 = ((num(deg_10345) * G.TAU6_678) / 360.0); double c2_10347 = std::cos(a2_10346); double d_10348 = std::sin(a2_10346); double q2_10349 = ({ double t3301 = (num(W9_10342) / 2.0); Jmin(Jmin(num(R6_10344), t3301), (num(H7_10343) / 2.0)); });
for (Walk t3302(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t3302.next();) { const Value t3303 = listOf(t3302.now()); Value k_10353 = element(t3303, 0.0); Value sx_10354 = element(t3303, 1.0); Value sy_10355 = element(t3303, 2.0);
{
double u_10356 = (num(sx_10354) * ((num(W9_10342) / 2.0) - q2_10349)); double v_10357 = (num(sy_10355) * ((num(H7_10343) / 2.0) - q2_10349)); const Value t3304 = listOf(f240(u_10356, v_10357, x_10340, c2_10347, d_10348, y_10341)); Value X_10358 = element(t3304, 0.0); Value Y_10359 = element(t3304, 1.0); double b_10360 = (a2_10346 + (({ double t3305 = (num(k_10353) - 1.0); (t3305 * G.TAU6_678); }) / 4.0));
if (!truthy(k_10353)) {
(void)({ const Value t3306 = p_10323; ({ const Value t3307[] = {add(X_10358, Value((q2_10349 * std::cos(b_10360)))), add(Y_10359, Value((q2_10349 * std::sin(b_10360))))}; invoke(t3306, NM(326), SITE(1639), t3307, uint32_t(2)); }); });
}
if (truthy(q2_10349)) {
(void)({ const Value t3308 = p_10323; ({ const Value t3309[] = {X_10358, Y_10359, Value(q2_10349), Value(b_10360), Value((b_10360 + (G.TAU6_678 / 4.0)))}; invoke(t3308, NM(275), SITE(1640), t3309, uint32_t(5)); }); });
} else {
(void)({ const Value t3310 = p_10323; ({ const Value t3311[] = {X_10358, Y_10359}; invoke(t3310, NM(276), SITE(1641), t3311, uint32_t(2)); }); });
}
}
}
(void)({ const Value t3312 = p_10323; invoke(t3312, NM(277), SITE(1642), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_10329 = Value(array()); Box* open11_10330 = box(Value(false));
bool close3_10331 = equal(element(w_10328, (num(lengthOf(w_10328, SITE(1643))) - 1.0)), TX(247));
if (close3_10331) {
(void)({ const Value t3313 = w_10328; invoke(t3313, NM(79), SITE(1644), nullptr, uint32_t(0)); });
}
Value items_10332 = ({ const Value t3314 = w_10328; ({ const Value t3315[] = {Value(function(w241, "", 1, {ax2_10325}, 2))}; invoke(t3314, NM(16), SITE(1645), t3315, uint32_t(1)); }); });
(void)({ const Value t3316 = items_10332; ({ const Value t3317[] = {Value(function(w242, "", 2, {items_10332}, 2))}; invoke(t3316, NM(21), SITE(1646), t3317, uint32_t(1)); }); });
Value go4_10333 = Value(function(w243, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_10330), 0), p_10323}, 2));

if (!truthy(({ const Value t3318 = items_10332; ({ const Value t3319[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3318, NM(73), SITE(1647), t3319, uint32_t(1)); }); }))) {
{
(void)f244(items_10332, Value(close3_10331), go4_10333, p_10323);
if (close3_10331) {
(void)({ const Value t3320 = p_10323; invoke(t3320, NM(277), SITE(1648), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t3321(items_10332); t3321.next();) { Value t_10414 = t3321.now();
if (truthy(get(t_10414, NM(209), SITE(1649)))) {
{
double s2_10415 = std::sqrt(({ double t3324 = ({ Value t3322 = get(t_10414, NM(329), SITE(1650)); (num(t3322) * num(get(t_10414, NM(329), SITE(1651)))); }); (t3324 - Jpow(({ Value t3323 = get(t_10414, NM(60), SITE(1652)); (num(t3323) - num(get(t_10414, NM(330), SITE(1653)))); }), 2.0)); })); double e_10416 = std::sqrt(({ double t3327 = ({ Value t3325 = get(t_10414, NM(329), SITE(1654)); (num(t3325) * num(get(t_10414, NM(329), SITE(1655)))); }); (t3327 - Jpow(({ Value t3326 = get(t_10414, NM(129), SITE(1656)); (num(t3326) - num(get(t_10414, NM(330), SITE(1657)))); }), 2.0)); })); double a0_10417 = std::atan2(({ Value t3328 = get(t_10414, NM(60), SITE(1658)); (num(t3328) - num(get(t_10414, NM(330), SITE(1659)))); }), s2_10415); double a1_10418 = ({ double t3331 = std::atan2(({ Value t3329 = get(t_10414, NM(129), SITE(1660)); (num(t3329) - num(get(t_10414, NM(330), SITE(1661)))); }), (-e_10416)); (t3331 + (({ Value t3330 = get(t_10414, NM(129), SITE(1662)); less(t3330, get(t_10414, NM(330), SITE(1663)), 0); }) ? G.TAU6_678 : 0.0)); });
(void)({ const Value t3332 = run9_10329; ({ const Value t3333[] = {made(SHAPE(30), {add(get(t_10414, NM(331), SITE(1664)), Value(s2_10415)), get(t_10414, NM(60), SITE(1665)), Value(1.0)})}; invoke(t3332, NM(2), SITE(1666), t3333, uint32_t(1)); }); });
(void)f244(run9_10329, undefined, go4_10333, p_10323);
(void)({ const Value t3334 = p_10323; ({ const Value t3335[] = {get(t_10414, NM(331), SITE(1667)), get(t_10414, NM(330), SITE(1668)), get(t_10414, NM(329), SITE(1669)), Value(a0_10417), Value(a1_10418), Value(false)}; invoke(t3334, NM(275), SITE(1670), t3335, uint32_t(6)); }); });
(void)(run9_10329 = listed({made(SHAPE(30), {Value((num(get(t_10414, NM(331), SITE(1671))) - e_10416)), get(t_10414, NM(129), SITE(1672)), Value(1.0)})}));
if (truthy(voids_10326)) {
{
Value j_10419 = ({ const Value t3336 = items_10332; ({ const Value t3337[] = {t_10414}; invoke(t3336, NM(229), SITE(1673), t3337, uint32_t(1)); }); }); Value f3_10420 = ({ const Value t3339 = element(items_10332, (num(j_10419) - 1.0)); truthy(t3339) ? t3339 : ({ const bool t3338 = close3_10331; !t3338 ? Value(t3338) : element(items_10332, (num(lengthOf(items_10332, SITE(1674))) - 1.0)); }); }); Value g_10421 = ({ const Value t3341 = element(items_10332, add(j_10419, Value(1.0))); truthy(t3341) ? t3341 : ({ const bool t3340 = close3_10331; !t3340 ? Value(t3340) : element(items_10332, 0.0); }); });
if (truthy(f249(f3_10420, add(get(t_10414, NM(331), SITE(1675)), Value(s2_10415))))) {
{
(void)({ const Value t3342 = voids_10326; ({ const Value t3343[] = {get(f3_10420, NM(7), SITE(1676)), get(f3_10420, NM(8), SITE(1677))}; invoke(t3342, NM(326), SITE(1678), t3343, uint32_t(2)); }); });
(void)({ const Value t3344 = voids_10326; ({ const Value t3345[] = {add(get(t_10414, NM(331), SITE(1679)), Value(s2_10415)), get(t_10414, NM(60), SITE(1680))}; invoke(t3344, NM(276), SITE(1681), t3345, uint32_t(2)); }); });
}
} else {
(void)({ const Value t3346 = voids_10326; ({ const Value t3347[] = {add(get(t_10414, NM(331), SITE(1682)), Value(s2_10415)), get(t_10414, NM(60), SITE(1683))}; invoke(t3346, NM(326), SITE(1684), t3347, uint32_t(2)); }); });
}
(void)({ const Value t3348 = voids_10326; ({ const Value t3349[] = {get(t_10414, NM(331), SITE(1685)), get(t_10414, NM(330), SITE(1686)), get(t_10414, NM(329), SITE(1687)), Value(a0_10417), Value(a1_10418), Value(false)}; invoke(t3348, NM(275), SITE(1688), t3349, uint32_t(6)); }); });
if (truthy(f249(g_10421, Value((num(get(t_10414, NM(331), SITE(1689))) - e_10416))))) {
(void)({ const Value t3350 = voids_10326; ({ const Value t3351[] = {get(g_10421, NM(7), SITE(1690)), get(g_10421, NM(8), SITE(1691))}; invoke(t3350, NM(276), SITE(1692), t3351, uint32_t(2)); }); });
}
(void)({ const Value t3352 = voids_10326; invoke(t3352, NM(277), SITE(1693), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t3353 = run9_10329; ({ const Value t3354[] = {t_10414}; invoke(t3353, NM(2), SITE(1694), t3354, uint32_t(1)); }); });
}
}
(void)f244(run9_10329, undefined, go4_10333, p_10323);
if (close3_10331) {
(void)({ const Value t3355 = p_10323; invoke(t3355, NM(277), SITE(1695), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 23907
Value w290(const Call& c) { (void)c;     Value e_10692 = c[0]; 
return element(e_10692, 1.0);
}
// pen7 24069
Value f303(Value w_10795, Value al_10796, double u_10748, Value ctx_10722, Value base11_10750) { if (missing(al_10796)) al_10796 = Value(1.0); 
(void)({ const double t4322 = (num(w_10795) / u_10748); set(ctx_10722, NM(290), Value(t4322), SITE(2408)); t4322; });
(void)({ const double t4323 = (num(base11_10750) * num(al_10796)); set(ctx_10722, NM(30), Value(t4323), SITE(2409)); t4323; });
return undefined;
}
// streets 37836
Value f383(Value w_11284, Value a2_11285, Value b_11286) { Globals& G = *now_; 
Value out10_11287 = Value(array());
if (truthy(get(w_11284, NM(482), SITE(3591)))) {
return out10_11287;
}
if (!truthy(get(get(w_11284, NM(104), SITE(3592)), NM(483), SITE(3593)))) {
{
for (Walk t5909(({ const Value t5910 = w_11284; ({ const Value t5911[] = {a2_11285, b_11286, TX(492)}; invoke(t5910, NM(100), SITE(3594), t5911, uint32_t(3)); }); })); t5909.next();) { Value t_11288 = t5909.now();
if (!truthy(get(t_11288, NM(484), SITE(3595)))) {
{
const Value t5912 = listOf(f382(w_11284, t_11288)); Value p_11289 = element(t5912, 0.0); Value q2_11290 = element(t5912, 1.0);
if ((less(q2_11290, a2_11285, 1) && less(p_11289, b_11286, 0))) {
(void)({ const Value t5913 = out10_11287; ({ const Value t5914[] = {made(SHAPE(55), {p_11289, q2_11290, get(get(({ const Value t5915 = w_11284; ({ const Value t5916[] = {Value((num(add(p_11289, q2_11290)) / 2.0))}; invoke(t5915, NM(480), SITE(3596), t5916, uint32_t(1)); }); }), NM(329), SITE(3597)), NM(256), SITE(3598)), listed({Value(false), Value(false)})})}; invoke(t5913, NM(2), SITE(3599), t5914, uint32_t(1)); }); });
}
}
}
}
return out10_11287;
}
}
{ Value X_11291 = a2_11285; double n3_11292 = 0.0;
for (; (less(X_11291, b_11286, 0) && (n3_11292 < 20.0)); (n3_11292 = (n3_11292 + 1.0))) {
{
Value c2_11293 = ({ const Value t5918 = w_11284; ({ const Value t5919[] = {X_11291}; invoke(t5918, NM(480), SITE(3600), t5919, uint32_t(1)); }); }); Value m3_11294 = (truthy(({ const Value t5922 = get(get(c2_11293, NM(329), SITE(3603)), NM(487), SITE(3604)); !truthy(t5922) ? t5922 : get(get(c2_11293, NM(329), SITE(3605)), NM(256), SITE(3606)); })) ? ({ const Value t5920[] = {w_11284, Value((num(({ Value t5921 = get(c2_11293, NM(486), SITE(3601)); add(t5921, get(c2_11293, NM(101), SITE(3602))); })) / 2.0))}; call(G.lookOf_1028, undefined, t5920, uint32_t(2)); }) : null);
if (truthy(m3_11294)) {
{
Value G22_11295 = ({ const Value t5923[] = {get(m3_11294, NM(256), SITE(3607))}; call(G.lotOf_1027, undefined, t5923, uint32_t(1)); }); Value p_11296 = (truthy(get(m3_11294, NM(123), SITE(3610))) ? Value((num(G22_11295) * Jround((num(get(m3_11294, NM(60), SITE(3608))) / num(G22_11295))))) : get(m3_11294, NM(60), SITE(3609))); Value q2_11297 = (truthy(get(m3_11294, NM(220), SITE(3613))) ? Value((num(G22_11295) * Jround((num(get(m3_11294, NM(129), SITE(3611))) / num(G22_11295))))) : get(m3_11294, NM(129), SITE(3612)));
if ((less(q2_11297, a2_11285, 1) && less(p_11296, b_11286, 0))) {
(void)({ const Value t5924 = out10_11287; ({ const Value t5925[] = {made(SHAPE(55), {p_11296, q2_11297, get(m3_11294, NM(256), SITE(3614)), listed({get(m3_11294, NM(123), SITE(3615)), get(m3_11294, NM(220), SITE(3616))})})}; invoke(t5924, NM(2), SITE(3617), t5925, uint32_t(1)); }); });
}
}
}
(void)(X_11291 = add(get(c2_11293, NM(101), SITE(3618)), Value(0.5)));
}
} }
return out10_11287;
}
// gust 38904
Value f420(Value s2_11540, double n3_11541, double way4_11542, double seed2_11543, Value f3_11544) { Globals& G = *now_; 
{ Box* j_11545 = box(Value(0.0));
for (bool t6280 = false;; t6280 = true) { if (t6280) { j_11545 = box(j_11545->v); (j_11545->v = Value((num(j_11545->v) + 1.0)));
 } if (!less(j_11545->v, Value(n3_11541), 0)) break;
{
double pace5_11546 = (0.72 + (0.56 * num(({ const Value t6281[] = {Value(seed2_11543), j_11545->v, Value(1.0)}; call(G.hash_268, undefined, t6281, uint32_t(3)); })))); Value p_11547 = ({ double t6285 = ({ double t6283 = (num(s2_11540) * pace5_11546); (t6283 / (way4_11542 * (0.85 + (0.4 * num(({ const Value t6282[] = {Value(seed2_11543), j_11545->v, Value(2.0)}; call(G.hash_268, undefined, t6282, uint32_t(3)); })))))); }); add(Value(t6285), ({ const Value t6284[] = {Value(seed2_11543), j_11545->v, Value(3.0)}; call(G.hash_268, undefined, t6284, uint32_t(3)); })); }); double k_11548 = std::floor(num(p_11547));
(void)({ const Value t6286[] = {Value((num(p_11547) - k_11548)), Value(pace5_11546), Value(function(w421, "", 1, {Value(seed2_11543), Value(reinterpret_cast<uint64_t>(j_11545), 0), Value(k_11548)}, 2)), j_11545->v}; call(f3_11544, undefined, t6286, uint32_t(4)); });
}
} }
return undefined;
}
// f0 40900
Value f540(double X_12511, Value PY_12502, Value land2_12500) { 
return ({ const Value t7913[] = {({ const Value t7914 = land2_12500; ({ const Value t7915[] = {Value(X_12511), Value(112.0)}; invoke(t7914, NM(81), SITE(4964), t7915, uint32_t(2)); }); }), Value(112.0)}; call(PY_12502, undefined, t7913, uint32_t(2)); });
}
// x 40992
Value f555(double a2_12600, Value T6_12578, Value X_12584) { 
return element(({ const Value t8087 = T6_12578; ({ const Value t8088[] = {add(X_12584, Value(a2_12600))}; invoke(t8087, NM(81), SITE(5056), t8088, uint32_t(1)); }); }), 0.0);
}
// turnOf4 48795
double f693(Value i_13691, Value towny_13551, Value c2_13502, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* REG_13436) { 
return (truthy(towny_13551) ? Jmod(num(add(({ const Value t10535 = f746(get(c2_13502, NM(632), SITE(6526)), journeys9_13443, JOURNEYS_13437, seed2_13433); ({ const Value t10536[] = {Value(function(w694, "", 2, {c2_13502, Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2)), get(c2_13502, NM(632), SITE(6527))}; invoke(t10535, NM(132), SITE(6528), t10536, uint32_t(2)); }); }), i_13691)), 2.0) : (truthy(({ const Value t10539 = ({ const Value t10538 = ({ const Value t10537 = i_13691; truthy(t10537) ? t10537 : Value((Jmod(num(get(c2_13502, NM(495), SITE(6529))), 2.0) == 0.0)); }); truthy(t10538) ? t10538 : f740(f754(c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433), TX(492), REG_13436); }); truthy(t10539) ? t10539 : f740(f753(c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433), TX(492), REG_13436); })) ? 1.0 : 0.0));
}
// function 48593
Value w766(const Call& c) { (void)c;   Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13922 = c[0]; 
return f740(c2_13922, TX(622), REG_13436);
}
// pistol 57457
Value w1003(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14041 = listed({listed({x_15338, Value((num(y_15339) - 0.05))}), listed({add(x_15338, Value(0.01)), add(y_15339, Value(0.02))}), listed({add(x_15338, Value(0.17)), add(y_15339, Value(0.03))})}); f964(t14041, 0.045, ({ const Value t14040[] = {TX(834)}; call(tint4_15330, undefined, t14040, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// box 57629
Value w1049(const Call& c) { (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value o_15336 = c.fn->held_()[3]; const Value area6_15333 = c.fn->held_()[4];   
return ({ Value t14250 = add(element(S44_15335, 0.0), Value(0.12)); double t14251 = (num(y_15339) - 0.06); f963(t14250, Value(t14251), 0.42, 0.34, ({ const Value t14248[] = {({ const Value t14249 = get(o_15336, NM(512), SITE(9142)); truthy(t14249) ? t14249 : TX(885); })}; call(tint4_15330, undefined, t14248, uint32_t(1)); }), undefined, area6_15333); });
}
// limb2 57843
Value f1060(Value c2_15402, Value p_15403, Value w_15404) { Globals& G = *now_; 
Value n3_15405 = lengthOf(p_15403, SITE(9160)); Value L5_15406 = Value(array()); Value R6_15407 = Value(array());
{ double i_15410 = 0.0;
for (; less(Value(i_15410), n3_15405, 0); (i_15410 = (i_15410 + 1.0))) {
{
Value a2_15411 = element(p_15403, ({ const Value t14312[] = {Value(0.0), Value((i_15410 - 1.0))}; call(G.max4_1867, undefined, t14312, uint32_t(2)); })); Value b_15412 = element(p_15403, ({ const Value t14313[] = {Value((num(n3_15405) - 1.0)), Value((i_15410 + 1.0))}; call(G.min4_1866, undefined, t14313, uint32_t(2)); })); Value d_15413 = ({ const Value t14317 = ({ const Value t14314[] = {Value(({ Value t14315 = element(b_15412, 0.0); (num(t14315) - num(element(a2_15411, 0.0))); })), Value(({ Value t14316 = element(b_15412, 1.0); (num(t14316) - num(element(a2_15411, 1.0))); }))}; call(G.hypot3_1871, undefined, t14314, uint32_t(2)); }); truthy(t14317) ? t14317 : Value(0.000001); }); double u_15414 = ({ double t14319 = ((-({ Value t14318 = element(b_15412, 1.0); (num(t14318) - num(element(a2_15411, 1.0))); })) / num(d_15413)); (t14319 * num(element(w_15404, i_15410))); }); double v_15415 = ({ double t14321 = (({ Value t14320 = element(b_15412, 0.0); (num(t14320) - num(element(a2_15411, 0.0))); }) / num(d_15413)); (t14321 * num(element(w_15404, i_15410))); });
(void)({ const Value t14322 = L5_15406; ({ const Value t14323[] = {listed({add(element(element(p_15403, i_15410), 0.0), Value(u_15414)), add(element(element(p_15403, i_15410), 1.0), Value(v_15415))})}; invoke(t14322, NM(2), SITE(9161), t14323, uint32_t(1)); }); });
(void)({ const Value t14324 = R6_15407; ({ const Value t14325[] = {listed({Value((num(element(element(p_15403, i_15410), 0.0)) - u_15414)), Value((num(element(element(p_15403, i_15410), 1.0)) - v_15415))})}; invoke(t14324, NM(2), SITE(9162), t14325, uint32_t(1)); }); });
}
} }
Value q2_15408 = ({ Arr* t14326 = array(2); spread(t14326, L5_15406); spread(t14326, ({ const Value t14327 = R6_15407; invoke(t14327, NM(59), SITE(9163), nullptr, uint32_t(0)); })); Value{t14326}; }); Value k_15409 = lengthOf(q2_15408, SITE(9164));
(void)({ const Value t14328 = c2_15402; ({ const Value t14329[] = {Value((num(({ Value t14330 = element(element(q2_15408, 0.0), 0.0); add(t14330, element(element(q2_15408, (num(k_15409) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t14331 = element(element(q2_15408, 0.0), 1.0); add(t14331, element(element(q2_15408, (num(k_15409) - 1.0)), 1.0)); })) / 2.0))}; invoke(t14328, NM(326), SITE(9165), t14329, uint32_t(2)); }); });
{ double i_15416 = 0.0;
for (; less(Value(i_15416), k_15409, 0); (i_15416 = (i_15416 + 1.0))) {
{
Value a2_15417 = element(q2_15408, i_15416); Value b_15418 = element(q2_15408, Jmod((i_15416 + 1.0), num(k_15409)));
(void)({ const Value t14333 = c2_15402; ({ const Value t14334[] = {element(a2_15417, 0.0), element(a2_15417, 1.0), Value((num(({ Value t14335 = element(a2_15417, 0.0); add(t14335, element(b_15418, 0.0)); })) / 2.0)), Value((num(({ Value t14336 = element(a2_15417, 1.0); add(t14336, element(b_15418, 1.0)); })) / 2.0))}; invoke(t14333, NM(327), SITE(9166), t14334, uint32_t(4)); }); });
}
} }
(void)({ const Value t14337 = c2_15402; invoke(t14337, NM(277), SITE(9167), nullptr, uint32_t(0)); });
return undefined;
}
// eye 59666
Value w1120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_15963 = num(c.fn->held_()[0]); Box* c2_15958 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_15973 = truthy(c.fn->held_()[2]);  Value X_15984 = c[0]; Value Y_15985 = c[1]; Value r4_15986 = c[2]; Value iris_15987 = c[3]; 
if (((num(r4_15986) * m3_15963) < 0.2)) {
return undefined;
}
Value R6_15988 = ({ const Value t16681[] = {Value((num(r4_15986) * 1.5)), ({ const Value t16682[] = {r4_15986, Value((0.5 / m3_15963))}; call(G.max5_1918, undefined, t16682, uint32_t(2)); })}; call(G.min5_1919, undefined, t16681, uint32_t(2)); });
(void)({ const Value t16683 = c2_15958->v; invoke(t16683, NM(119), SITE(10600), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1051), SITE(10601)))) {
{
(void)({ const Value t16684 = c2_15958->v; ({ const Value t16685[] = {Value((num(X_15984) - num(R6_15988))), Y_15985}; invoke(t16684, NM(326), SITE(10602), t16685, uint32_t(2)); }); });
(void)({ const Value t16686 = c2_15958->v; ({ const Value t16687[] = {X_15984, Value((num(Y_15985) - (num(R6_15988) * 0.7))), add(X_15984, R6_15988), Y_15985}; invoke(t16686, NM(327), SITE(10603), t16687, uint32_t(4)); }); });
(void)({ const Value t16688 = self; ({ const Value t16689[] = {TX(1020), Value((num(R6_15988) * 0.5))}; invoke(t16688, NM(451), SITE(10604), t16689, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t16690 = c2_15958->v; ({ const Value t16691[] = {X_15984, Y_15985, R6_15988, Value(0.0), Value(G.TAU18_1915)}; invoke(t16690, NM(275), SITE(10605), t16691, uint32_t(5)); }); });
if (truthy(({ const Value t16692 = iris_15987; !truthy(t16692) ? t16692 : Value(close3_15973); }))) {
{
(void)({ const Value t16693 = self; ({ const Value t16694[] = {iris_15987}; invoke(t16693, NM(204), SITE(10606), t16694, uint32_t(1)); }); });
(void)({ const Value t16695 = c2_15958->v; invoke(t16695, NM(119), SITE(10607), nullptr, uint32_t(0)); });
(void)({ const Value t16696 = c2_15958->v; ({ const Value t16697[] = {add(X_15984, Value((num(r4_15986) * 0.12))), Y_15985, Value((num(r4_15986) * 0.62)), Value(0.0), Value(G.TAU18_1915)}; invoke(t16696, NM(275), SITE(10608), t16697, uint32_t(5)); }); });
}
}
(void)({ const Value t16698 = self; ({ const Value t16699[] = {TX(1020)}; invoke(t16698, NM(204), SITE(10609), t16699, uint32_t(1)); }); });
if (((num(r4_15986) * m3_15963) > 1.1)) {
{
(void)({ const Value t16700 = c2_15958->v; invoke(t16700, NM(119), SITE(10610), nullptr, uint32_t(0)); });
(void)({ const Value t16701 = c2_15958->v; ({ const Value t16702[] = {add(X_15984, Value((num(r4_15986) * 0.3))), add(Y_15985, Value((num(r4_15986) * 0.36))), Value((num(r4_15986) * 0.28)), Value(0.0), Value(G.TAU18_1915)}; invoke(t16701, NM(275), SITE(10611), t16702, uint32_t(5)); }); });
(void)({ const Value t16703 = self; ({ const Value t16704[] = {TX(1021)}; invoke(t16703, NM(204), SITE(10612), t16704, uint32_t(1)); }); });
}
}
return undefined;
}
// drive2 61118
Value f1164(Value q2_16410, Value U2_16411, Value ds_16412, Value v_16413, Value len3_16414, Value soft9_16415, Value tightest_16416) { Globals& G = *now_; if (missing(soft9_16415)) soft9_16415 = Value(2.5); if (missing(tightest_16416)) tightest_16416 = ({ const Value t18038[] = {len3_16414}; call(G.tight_2018, undefined, t18038, uint32_t(1)); }); 
double e_16417 = (G.BACK2_2017 * num(len3_16414)); double ru_16418 = ({ Value t18040 = get(q2_16410, NM(125), SITE(11443)); (num(t18040) - (e_16417 * num(({ const Value t18039[] = {get(q2_16410, NM(847), SITE(11444))}; call(G.sin6_1993, undefined, t18039, uint32_t(1)); })))); }); double rs_16419 = ({ Value t18042 = get(q2_16410, NM(103), SITE(11445)); (num(t18042) - (e_16417 * num(({ const Value t18041[] = {get(q2_16410, NM(847), SITE(11446))}; call(G.cos5_1994, undefined, t18041, uint32_t(1)); })))); }); Value R6_16420 = (less(v_16413, Value(3.3), 0) ? tightest_16416 : ({ const Value t18043[] = {tightest_16416, Value(((num(v_16413) * num(v_16413)) / num(soft9_16415)))}; call(G.max6_1996, undefined, t18043, uint32_t(2)); })); double E2_16421 = (num(U2_16411) - ru_16418);
Value turn8_16422 = undefined;
if (less(ds_16412, Value(0.0), 1)) {
{
Value ahead3_16424 = ({ const Value t18044[] = {Value(({ double t18047 = (0.8 * num(len3_16414)); (t18047 * num(({ const Value t18045[] = {Value(1.0), Value((num(tightest_16416) / num(({ const Value t18046[] = {len3_16414}; call(G.tight_2018, undefined, t18046, uint32_t(1)); }))))}; call(G.min6_1995, undefined, t18045, uint32_t(2)); }))); })), Value((less(v_16413, Value(4.0), 1) ? (num(v_16413) * 1.1) : 0.0))}; call(G.max6_1996, undefined, t18044, uint32_t(2)); }); double a2_16425 = ({ double t18053 = std::atan2(E2_16421, num(({ const Value t18048[] = {({ const Value t18049[] = {Value(0.2), Value(({ double t18052 = (num(ahead3_16424) * num(ahead3_16424)); (t18052 - Jpow(num(({ const Value t18050[] = {({ const Value t18051[] = {Value(E2_16421)}; call(G.abs5_1992, undefined, t18051, uint32_t(1)); }), Value((0.9 * num(ahead3_16424)))}; call(G.min6_1995, undefined, t18050, uint32_t(2)); })), 2.0)); }))}; call(G.max6_1996, undefined, t18049, uint32_t(2)); })}; call(G.sqrt4_1998, undefined, t18048, uint32_t(1)); }))); (t18053 - num(get(q2_16410, NM(847), SITE(11447)))); });
(void)(turn8_16422 = ({ const Value t18054[] = {Value(((-num(ds_16412)) / num(R6_16420))), ({ const Value t18055[] = {Value((num(ds_16412) / num(R6_16420))), Value((({ double t18059 = (2.0 * num(({ const Value t18056[] = {Value(a2_16425)}; call(G.sin6_1993, undefined, t18056, uint32_t(1)); }))); (t18059 / num(({ const Value t18057[] = {ahead3_16424, ({ const Value t18058[] = {Value(E2_16421)}; call(G.abs5_1992, undefined, t18058, uint32_t(1)); })}; call(G.max6_1996, undefined, t18057, uint32_t(2)); }))); }) * num(ds_16412)))}; call(G.min6_1995, undefined, t18055, uint32_t(2)); })}; call(G.max6_1996, undefined, t18054, uint32_t(2)); }));
}
} else {
{
Value most2_16426 = (less(({ const Value t18065[] = {Value(E2_16421)}; call(G.abs5_1992, undefined, t18065, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t18060[] = {Value(0.6), ({ const Value t18061[] = {({ const Value t18062[] = {Value(0.5), Value((1.0 - ({ Value t18064 = ({ const Value t18063[] = {Value(E2_16421)}; call(G.abs5_1992, undefined, t18063, uint32_t(1)); }); (num(t18064) / (num(R6_16420) * 1.3)); })))}; call(G.max6_1996, undefined, t18062, uint32_t(2)); })}; call(G.acos_1997, undefined, t18061, uint32_t(1)); })}; call(G.min6_1995, undefined, t18060, uint32_t(2)); })); double want_16427 = ((-num(({ const Value t18066[] = {Value(E2_16421)}; call(G.sign_1999, undefined, t18066, uint32_t(1)); }))) * num(most2_16426));
(void)(turn8_16422 = ({ const Value t18067[] = {Value((num(ds_16412) / num(R6_16420))), ({ const Value t18068[] = {Value(((-num(ds_16412)) / num(R6_16420))), Value((want_16427 - num(get(q2_16410, NM(847), SITE(11448)))))}; call(G.min6_1995, undefined, t18068, uint32_t(2)); })}; call(G.max6_1996, undefined, t18067, uint32_t(2)); }));
}
}
(void)({ const Value t18069 = q2_16410; const Value t18071 = get(t18069, NM(847), SITE(11449)); const Value t18072 = add(t18071, turn8_16422); set(t18069, NM(847), t18072, SITE(11450)); t18072; });
bool done2_16423 = (less(({ const Value t18073[] = {Value(E2_16421)}; call(G.abs5_1992, undefined, t18073, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t18074[] = {get(q2_16410, NM(847), SITE(11451))}; call(G.abs5_1992, undefined, t18074, uint32_t(1)); }), Value(0.02), 0));
if (done2_16423) {
(void)({ const double t18075 = 0.0; set(q2_16410, NM(847), Value(t18075), SITE(11452)); t18075; });
}
(void)({ const double t18078 = (rs_16419 + ({ Value t18077 = add(ds_16412, Value(e_16417)); (num(t18077) * num(({ const Value t18076[] = {get(q2_16410, NM(847), SITE(11453))}; call(G.cos5_1994, undefined, t18076, uint32_t(1)); }))); })); set(q2_16410, NM(103), Value(t18078), SITE(11454)); t18078; });
(void)({ const Value t18081 = (done2_16423 ? U2_16411 : Value((ru_16418 + ({ Value t18080 = add(ds_16412, Value(e_16417)); (num(t18080) * num(({ const Value t18079[] = {get(q2_16410, NM(847), SITE(11455))}; call(G.sin6_1993, undefined, t18079, uint32_t(1)); }))); })))); set(q2_16410, NM(125), t18081, SITE(11456)); t18081; });
return q2_16410;
}
// function 64030
Value w1357(const Call& c) { (void)c;     Value a2_17411 = c[0]; 
return ({ const Value t20793 = get(a2_17411, NM(1143), SITE(13131)); truthy(t20793) ? t20793 : get(a2_17411, NM(1135), SITE(13132)); });
}
// function 64051
Value w1363(const Call& c) { (void)c;     Value a2_17421 = c[0]; 
return ({ const Value t20844 = a2_17421; ({ const Value t20845[] = {TX(1413), Value(2.0)}; invoke(t20844, NM(1131), SITE(13163), t20845, uint32_t(2)); }); });
}
// function 64697
static Sleeper g1478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17652 = c[0]; 
Value c2_17653 = listed({({ const Value t22223 = S44_17652; ({ const Value t22224[] = {TX(1384), Value((num(get(S44_17652, NM(7), SITE(14129))) - 0.4)), get(S44_17652, NM(493), SITE(14130))}; invoke(t22223, NM(411), SITE(14131), t22224, uint32_t(3)); }); }), ({ const Value t22225 = S44_17652; ({ const Value t22226[] = {TX(1384), add(get(S44_17652, NM(7), SITE(14132)), Value(0.5)), get(S44_17652, NM(493), SITE(14133)), made(SHAPE(279), {TX(863)})}; invoke(t22225, NM(411), SITE(14134), t22226, uint32_t(4)); }); }), ({ const Value t22227 = S44_17652; ({ const Value t22228[] = {TX(1499), get(S44_17652, NM(7), SITE(14135)), add(get(S44_17652, NM(493), SITE(14136)), Value(0.1)), made(SHAPE(279), {({ const Value t22229 = S44_17652; ({ const Value t22230[] = {TX(1284), TX(1282), TX(1283)}; invoke(t22229, NM(1128), SITE(14137), t22230, uint32_t(3)); }); })})}; invoke(t22227, NM(411), SITE(14138), t22228, uint32_t(4)); }); })}); Value a2_17654 = ({ const Value t22231 = S44_17652; ({ const Value t22232[] = {TX(1342), TX(13)}; invoke(t22231, NM(1129), SITE(14139), t22232, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22233 = a2_17654; ({ const Value t22234[] = {Value((num(get(S44_17652, NM(7), SITE(14140))) - 1.0)), get(S44_17652, NM(493), SITE(14141))}; invoke(t22233, NM(1127), SITE(14142), t22234, uint32_t(2)); }); })});
(void)({ const double t22235 = 1.0; set(a2_17654, NM(370), Value(t22235), SITE(14143)); t22235; });
(void)({ const Value t22236 = TX(1320); set(a2_17654, NM(723), t22236, SITE(14144)); t22236; });
Value st6_17655 = ({ const Value t22237 = S44_17652; ({ const Value t22238[] = {TX(1497), Value((num(get(S44_17652, NM(7), SITE(14145))) - 1.0)), add(get(S44_17652, NM(493), SITE(14146)), Value(0.02)), made(SHAPE(279), {TX(489)})}; invoke(t22237, NM(411), SITE(14147), t22238, uint32_t(4)); }); });
{ double i_17656 = 0.0;
for (; (i_17656 < 3.0); (i_17656 = (i_17656 + 1.0))) {
{
Value b_17657 = ({ const Value t22240 = S44_17652; ({ const Value t22241[] = {TX(1131), TX(9)}; invoke(t22240, NM(1129), SITE(14148), t22241, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22242 = S44_17652; ({ const Value t22243[] = {({ const Value t22244 = b_17657; ({ const Value t22245[] = {add(get(S44_17652, NM(7), SITE(14149)), Value(1.2)), get(S44_17652, NM(493), SITE(14150))}; invoke(t22244, NM(1127), SITE(14151), t22245, uint32_t(2)); }); }), ({ const Value t22246 = a2_17654; ({ const Value t22247[] = {({ const Value t22248 = S44_17652; ({ const Value t22249[] = {TX(1320), TX(1464), TX(1465)}; invoke(t22248, NM(1128), SITE(14152), t22249, uint32_t(3)); }); }), Value(7.0)}; invoke(t22246, NM(1131), SITE(14153), t22247, uint32_t(2)); }); })}; invoke(t22242, NM(292), SITE(14154), t22243, uint32_t(2)); }); })});
(void)({ const double t22250 = (-1.0); set(b_17657, NM(370), Value(t22250), SITE(14155)); t22250; });
(void)(co_await Each{({ const Value t22251 = b_17657; ({ const Value t22252[] = {TX(925), Value(1.5)}; invoke(t22251, NM(1131), SITE(14156), t22252, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22253 = b_17657; ({ const Value t22254[] = {TX(117), Value(1.5)}; invoke(t22253, NM(1131), SITE(14157), t22254, uint32_t(2)); }); })});
(void)({ const Value t22255 = S44_17652; ({ const Value t22256[] = {TX(1405), Value((-24.0)), b_17657}; invoke(t22255, NM(1113), SITE(14158), t22256, uint32_t(3)); }); });
(void)({ const Value t22257 = TX(1286); set(b_17657, NM(84), t22257, SITE(14159)); t22257; });
(void)({ const Value t22258 = TX(1500); set(b_17657, NM(512), t22258, SITE(14160)); t22258; });
(void)(co_await Each{({ const Value t22259 = b_17657; ({ const Value t22260[] = {TX(1122), ({ const Value t22261 = S44_17652; ({ const Value t22262[] = {Value(4.0), Value(8.0)}; invoke(t22261, NM(126), SITE(14161), t22262, uint32_t(2)); }); })}; invoke(t22259, NM(1131), SITE(14162), t22260, uint32_t(2)); }); })});
(void)({ const Value t22263 = S44_17652; ({ const Value t22264[] = {({ const Value t22265 = b_17657; ({ const Value t22266[] = {Value(1.0)}; invoke(t22265, NM(143), SITE(14163), t22266, uint32_t(1)); }); })}; invoke(t22263, NM(453), SITE(14164), t22264, uint32_t(1)); }); });
}
} }
(void)({ const double t22267 = 0.0; set(a2_17654, NM(723), Value(t22267), SITE(14165)); t22267; });
(void)(co_await Each{({ const Value t22268 = a2_17654; ({ const Value t22269[] = {TX(1178), Value(3.0)}; invoke(t22268, NM(1131), SITE(14166), t22269, uint32_t(2)); }); })});
(void)({ const Value t22270 = c2_17653; ({ const Value t22271[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t22270, NM(21), SITE(14167), t22271, uint32_t(1)); }); });
(void)({ const bool t22272 = true; set(st6_17655, NM(1135), Value(t22272), SITE(14168)); t22272; });
(void)(co_await Each{({ const Value t22273 = a2_17654; ({ const Value t22274[] = {Value((-1.0))}; invoke(t22273, NM(143), SITE(14169), t22274, uint32_t(1)); }); })});
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leap 66953
static Sleeper g1751(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18315 = c[0]; Value a2_18316 = c[1]; Value x_18317 = c[2]; Value t26960 = c[3]; if (t26960.undef()) t26960 = Value(0.3); Value high4_18318 = t26960; 
double d_18319 = (less(x_18317, get(a2_18316, NM(7), SITE(17280)), 1) ? 1.0 : (-1.0));
(void)({ const double t26961 = d_18319; set(a2_18316, NM(370), Value(t26961), SITE(17281)); t26961; });
while ((((num(x_18317) - num(get(a2_18316, NM(7), SITE(17282)))) * d_18319) > 0.05)) {
{
{ double n3_18324 = 0.0;
for (; truthy(({ const bool t26966 = (n3_18324 < 600.0); !t26966 ? Value(t26966) : ({ const Value t26963 = get(S44_18315, NM(1083), SITE(17283)); ({ const Value t26964[] = {({ Value t26965 = get(a2_18316, NM(7), SITE(17284)); add(t26965, Value((d_18319 * Jmin(1.8, (std::fabs((num(x_18317) - num(get(a2_18316, NM(7), SITE(17285))))) + 0.3))))); }), get(a2_18316, NM(493), SITE(17286)), get(a2_18316, NM(7), SITE(17287)), get(a2_18316, NM(493), SITE(17288))}; invoke(t26963, NM(1147), SITE(17289), t26964, uint32_t(4)); }); }); })); (n3_18324 = (n3_18324 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18320 = 0.0;
Value x02_18321 = get(a2_18316, NM(7), SITE(17290)); double w_18322 = Jmin(1.5, std::fabs((num(x_18317) - num(x02_18321)))); double T6_18323 = (2.0 * std::sqrt(((2.0 * num(high4_18318)) / 1.62)));
(void)({ const Value t26967 = TX(1404); set(a2_18316, NM(361), t26967, SITE(17291)); t26967; });
while ((t_18320 < 1.0)) {
{
(void)(t_18320 = Jmin(1.0, ({ double t26968 = t_18320; (t26968 + (num((co_await Rest{undefined})) / T6_18323)); })));
(void)({ const Value t26969 = add(x02_18321, Value(((d_18319 * w_18322) * t_18320))); set(a2_18316, NM(7), t26969, SITE(17292)); t26969; });
(void)({ const double t26972 = ({ double t26971 = ({ double t26970 = (4.0 * num(high4_18318)); (t26970 * t_18320); }); (t26971 * (1.0 - t_18320)); }); set(a2_18316, NM(145), Value(t26972), SITE(17293)); t26972; });
}
}
(void)({ const double t26973 = 0.0; set(a2_18316, NM(145), Value(t26973), SITE(17294)); t26973; });
(void)({ const Value t26974 = TX(500); set(a2_18316, NM(361), t26974, SITE(17295)); t26974; });
(void)(co_await Each{({ const Value t26975 = S44_18315; ({ const Value t26976[] = {Value(0.14)}; invoke(t26975, NM(1069), SITE(17296), t26976, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1751(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1751(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67146
Value w1768(const Call& c) { (void)c;     Value q2_18388 = c[0]; 
return Value(!truthy(get(q2_18388, NM(1072), SITE(17566))));
}
// sniff 67418
static Sleeper g1801(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18471 = c[0]; Value d_18472 = c[1]; Value t27984 = c[2]; if (t27984.undef()) t27984 = Value(2.0); Value n3_18473 = t27984; 
(void)({ const bool t27985 = true; set(d_18472, NM(1132), Value(t27985), SITE(17929)); t27985; });
{ double i_18474 = 0.0;
for (; less(Value(i_18474), n3_18473, 0); (i_18474 = (i_18474 + 1.0))) {
{
(void)(co_await Each{({ const Value t27987 = d_18472; ({ const Value t27988[] = {({ Value t27991 = get(d_18472, NM(7), SITE(17930)); add(t27991, ({ const Value t27989 = S44_18471; ({ const Value t27990[] = {Value((-0.9)), Value(0.9)}; invoke(t27989, NM(126), SITE(17931), t27990, uint32_t(2)); }); })); }), ({ Value t27994 = get(d_18472, NM(493), SITE(17932)); add(t27994, ({ const Value t27992 = S44_18471; ({ const Value t27993[] = {Value((-0.2)), Value(0.2)}; invoke(t27992, NM(126), SITE(17933), t27993, uint32_t(2)); }); })); }), made(SHAPE(270), {Value(0.7)})}; invoke(t27987, NM(1127), SITE(17934), t27988, uint32_t(3)); }); })});
(void)({ const double t27995 = 1.0; set(d_18472, NM(990), Value(t27995), SITE(17935)); t27995; });
(void)(co_await Each{({ const Value t27996 = S44_18471; ({ const Value t27997[] = {({ const Value t27998 = S44_18471; ({ const Value t27999[] = {Value(0.8), Value(2.2)}; invoke(t27998, NM(126), SITE(17936), t27999, uint32_t(2)); }); })}; invoke(t27996, NM(1069), SITE(17937), t27997, uint32_t(1)); }); })});
(void)({ const double t28000 = 0.0; set(d_18472, NM(990), Value(t28000), SITE(17938)); t28000; });
}
} }
co_return undefined;
}
Value w1801(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1801(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68953
Value w1851(const Call& c) { (void)c;   const Value S44_18648 = c.fn->held_()[0];  Value a2_18651 = c[0]; Value i_18652 = c[1]; 
return ({ const Value t29074 = a2_18651; ({ const Value t29075[] = {Value(({ double t29076 = (num(get(S44_18648, NM(7), SITE(18640))) - 1.8); (t29076 + (num(i_18652) * 1.2)); })), get(S44_18648, NM(493), SITE(18641))}; invoke(t29074, NM(1127), SITE(18642), t29075, uint32_t(2)); }); });
}
// function 69142
Value w1887(const Call& c) { (void)c;     Value a2_18737 = c[0]; 
return ({ const Value t29541 = a2_18737; ({ const Value t29542[] = {TX(1129), Value(4.0)}; invoke(t29541, NM(1131), SITE(18955), t29542, uint32_t(2)); }); });
}
// function 71805
Value w1930(const Call& c) { (void)c;   const Value c2_18981 = c.fn->held_()[0]; const Value q2_18987 = c.fn->held_()[1]; const double turn8_19006 = num(c.fn->held_()[2]); const Value f3_19038 = c.fn->held_()[3];   
(void)({ const Value t30221 = c2_18981; ({ Arr* t30222 = array(1); spread(t30222, get(q2_18987, NM(124), SITE(19554))); const Value t30222r = invoke(t30221, NM(187), SITE(19555), t30222->a, uint32_t(t30222->n)); keep(t30222); t30222r; }); });
(void)({ const Value t30223 = c2_18981; ({ const Value t30224[] = {Value(turn8_19006)}; invoke(t30223, NM(279), SITE(19556), t30224, uint32_t(1)); }); });
(void)call(f3_19038, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 71989
Value w1943(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_18981 = c.fn->held_()[0]; const Value C7_18990 = c.fn->held_()[1]; const Value q2_18987 = c.fn->held_()[2]; const Value o_18986 = c.fn->held_()[3];   
(void)({ const Value t30368 = c2_18981; invoke(t30368, NM(35), SITE(19708), nullptr, uint32_t(0)); });
(void)({ const Value t30369 = c2_18981; invoke(t30369, NM(119), SITE(19709), nullptr, uint32_t(0)); });
(void)({ const Value t30370 = get(C7_18990, NM(294), SITE(19710)); set(c2_18981, NM(289), t30370, SITE(19711)); t30370; });
double L5_19092 = ({ Value t30371 = get(q2_18987, NM(226), SITE(19712)); (num(t30371) - num(element(get(q2_18987, NM(124), SITE(19713)), 1.0))); }); Value e_19093 = ({ const bool t30372 = less(get(o_18986, NM(990), SITE(19714)), Value(0.5), 1); !t30372 ? Value(t30372) : get(q2_18987, NM(162), SITE(19715)); }); const Value t30373 = listOf((truthy(e_19093) ? listed({Value(0.32), Value(((-num(element(get(q2_18987, NM(124), SITE(19716)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_18987, NM(162), SITE(19717))) ? 0.14 : 0.16)), Value((truthy(get(q2_18987, NM(162), SITE(19718))) ? (L5_19092 * 0.88) : (L5_19092 * 0.96)))}))); Value hx7_19094 = element(t30373, 0.0); Value hy2_19095 = element(t30373, 1.0);
(void)({ const Value t30374 = get(C7_18990, NM(294), SITE(19719)); set(c2_18981, NM(27), t30374, SITE(19720)); t30374; });
(void)({ const Value t30375 = c2_18981; ({ const Value t30376[] = {add(hx7_19094, Value(0.04)), hy2_19095, Value((truthy(get(q2_18987, NM(162), SITE(19721))) ? 0.07 : 0.1)), Value((truthy(get(q2_18987, NM(162), SITE(19722))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_2222)}; invoke(t30375, NM(324), SITE(19723), t30376, uint32_t(7)); }); });
(void)({ const Value t30377 = c2_18981; invoke(t30377, NM(204), SITE(19724), nullptr, uint32_t(0)); });
(void)({ const Value t30378 = c2_18981; invoke(t30378, NM(119), SITE(19725), nullptr, uint32_t(0)); });
if (truthy(get(q2_18987, NM(162), SITE(19726)))) {
{
(void)({ const Value t30379 = c2_18981; ({ const Value t30380[] = {add(hx7_19094, Value(0.08)), add(hy2_19095, Value(0.03))}; invoke(t30379, NM(326), SITE(19727), t30380, uint32_t(2)); }); });
(void)({ const Value t30381 = c2_18981; ({ const Value t30382[] = {add(hx7_19094, Value(0.2)), Value((num(hy2_19095) - 0.06))}; invoke(t30381, NM(276), SITE(19728), t30382, uint32_t(2)); }); });
(void)({ const Value t30383 = c2_18981; ({ const Value t30384[] = {add(hx7_19094, Value(0.08)), Value((num(hy2_19095) - 0.04))}; invoke(t30383, NM(276), SITE(19729), t30384, uint32_t(2)); }); });
(void)({ const Value t30385 = get(C7_18990, NM(550), SITE(19730)); set(c2_18981, NM(27), t30385, SITE(19731)); t30385; });
}
} else {
{
(void)({ const Value t30386 = c2_18981; ({ const Value t30387[] = {add(hx7_19094, Value(0.1)), add(hy2_19095, Value(0.03))}; invoke(t30386, NM(326), SITE(19732), t30387, uint32_t(2)); }); });
(void)({ const Value t30388 = c2_18981; ({ const Value t30389[] = {add(hx7_19094, Value(0.27)), Value((num(hy2_19095) - 0.01))}; invoke(t30388, NM(276), SITE(19733), t30389, uint32_t(2)); }); });
(void)({ const Value t30390 = c2_18981; ({ const Value t30391[] = {add(hx7_19094, Value(0.1)), Value((num(hy2_19095) - 0.05))}; invoke(t30390, NM(276), SITE(19734), t30391, uint32_t(2)); }); });
(void)({ const Value t30392 = get(C7_18990, NM(1211), SITE(19735)); set(c2_18981, NM(27), t30392, SITE(19736)); t30392; });
}
}
(void)({ const Value t30393 = c2_18981; invoke(t30393, NM(204), SITE(19737), nullptr, uint32_t(0)); });
(void)({ const Value t30394 = c2_18981; invoke(t30394, NM(40), SITE(19738), nullptr, uint32_t(0)); });
return undefined;
}
// function 78769
Value w2056(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20486 = c.fn->held_()[0]; const Value A3_20487 = c.fn->held_()[1]; const Value o_20485 = c.fn->held_()[2];  Value p_20488 = c[0]; 
return ({ const Value t33131 = get(G.W3_2494, NM(1394), SITE(21361)); const Value t33132 = element(t33131, element(q2_20486, 0.0)); ({ const Value t33133[] = {p_20488, made(SHAPE(404), {get(A3_20487, NM(166), SITE(21362)), get(A3_20487, NM(394), SITE(21363)), get(element(get(A3_20487, NM(236), SITE(21364)), 0.0), NM(61), SITE(21365))}), ({ const Value t33134 = get(o_20485, NM(380), SITE(21366)); truthy(t33134) ? t33134 : Value(0.0); }), Value(0.0), made(SHAPE(405), {Value(!!truthy(get(o_20485, NM(617), SITE(21367)))), ({ const Value t33135 = get(o_20485, NM(174), SITE(21368)); truthy(t33135) ? t33135 : Value(0.0); }), Value(1.0), get(o_20485, NM(1223), SITE(21369)), ({ const Value t33136 = get(o_20485, NM(164), SITE(21370)); truthy(t33136) ? t33136 : Value(0.0); }), get(o_20485, NM(294), SITE(21371))})}; call(t33132, t33131, t33133, uint32_t(5)); }); });
}
// stones 79253
Value f2104(Value p_20876, Value x_20877, Value y_20878, Value k_20879, double top3_20880, Value c2_20773) { Globals& G = *now_; 
double N8_20881 = (1.0 + double(i32((num(get(p_20876, NM(632), SITE(21686))) * 3.0)) | i32(0.0)));
{ double e_20882 = 0.0;
for (; (e_20882 < N8_20881); (e_20882 = (e_20882 + 1.0))) {
{
double r4_20883 = ((0.14 + (0.34 * Jpow(num(({ const Value t33781[] = {get(p_20876, NM(495), SITE(21687)), Value((41.0 + e_20882))}; call(G.hash_268, undefined, t33781, uint32_t(2)); })), 2.0))) * num(k_20879)); Value X_20884 = add(x_20877, Value((((num(({ const Value t33782[] = {get(p_20876, NM(495), SITE(21688)), Value((44.0 + e_20882))}; call(G.hash_268, undefined, t33782, uint32_t(2)); })) - 0.5) * 2.4) * num(k_20879)))); Value Y_20885 = add(y_20878, Value((((num(({ const Value t33783[] = {get(p_20876, NM(495), SITE(21689)), Value((47.0 + e_20882))}; call(G.hash_268, undefined, t33783, uint32_t(2)); })) - 0.5) * 0.5) * num(k_20879))));
if ((r4_20883 < 0.7)) {
continue;
}
if (truthy(top3_20880)) {
{
(void)({ const Value t33784 = c2_20773; ({ const Value t33785[] = {Value((num(X_20884) - (r4_20883 * 0.8))), Value((num(Y_20885) - (r4_20883 * 0.5)))}; invoke(t33784, NM(326), SITE(21690), t33785, uint32_t(2)); }); });
(void)({ const Value t33786 = c2_20773; ({ const Value t33787[] = {Value((num(X_20884) - (r4_20883 * 0.25))), Value((num(Y_20885) - (r4_20883 * 1.02)))}; invoke(t33786, NM(276), SITE(21691), t33787, uint32_t(2)); }); });
(void)({ const Value t33788 = c2_20773; ({ const Value t33789[] = {add(X_20884, Value((r4_20883 * 0.55))), Value((num(Y_20885) - (r4_20883 * 0.86)))}; invoke(t33788, NM(276), SITE(21692), t33789, uint32_t(2)); }); });
(void)({ const Value t33790 = c2_20773; ({ const Value t33791[] = {add(X_20884, Value((r4_20883 * 0.75))), Value((num(Y_20885) - (r4_20883 * 0.5)))}; invoke(t33790, NM(276), SITE(21693), t33791, uint32_t(2)); }); });
(void)({ const Value t33792 = c2_20773; invoke(t33792, NM(277), SITE(21694), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33793 = c2_20773; ({ const Value t33794[] = {Value((num(X_20884) - r4_20883)), Y_20885}; invoke(t33793, NM(326), SITE(21695), t33794, uint32_t(2)); }); });
(void)({ const Value t33795 = c2_20773; ({ const Value t33796[] = {Value((num(X_20884) - (r4_20883 * 0.85))), Value((num(Y_20885) - (r4_20883 * 0.6)))}; invoke(t33795, NM(276), SITE(21696), t33796, uint32_t(2)); }); });
(void)({ const Value t33797 = c2_20773; ({ const Value t33798[] = {Value((num(X_20884) - (r4_20883 * 0.25))), Value((num(Y_20885) - (r4_20883 * 1.05)))}; invoke(t33797, NM(276), SITE(21697), t33798, uint32_t(2)); }); });
(void)({ const Value t33799 = c2_20773; ({ const Value t33800[] = {add(X_20884, Value((r4_20883 * 0.6))), Value((num(Y_20885) - (r4_20883 * 0.9)))}; invoke(t33799, NM(276), SITE(21698), t33800, uint32_t(2)); }); });
(void)({ const Value t33801 = c2_20773; ({ const Value t33802[] = {add(X_20884, Value((r4_20883 * 1.05))), Value((num(Y_20885) - (r4_20883 * 0.3)))}; invoke(t33801, NM(276), SITE(21699), t33802, uint32_t(2)); }); });
(void)({ const Value t33803 = c2_20773; ({ const Value t33804[] = {add(X_20884, Value((r4_20883 * 0.95))), add(Y_20885, Value((r4_20883 * 0.05)))}; invoke(t33803, NM(276), SITE(21700), t33804, uint32_t(2)); }); });
(void)({ const Value t33805 = c2_20773; invoke(t33805, NM(277), SITE(21701), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// h4 79793
Value f2130(double e_21036, Value hash3_21021, Value m3_21030, Box* i_21031) { 
return ({ const Value t34102[] = {get(get(m3_21030, NM(648), SITE(21984)), NM(495), SITE(21985)), Value((1760.0 + e_21036)), i_21031->v}; call(hash3_21021, undefined, t34102, uint32_t(3)); });
}
// done2 80052
Value f2198(Box* l_21326, Value z0_21322, Value Q6_21161, Value c2_21149, Value PX_21150, Value X0_21163, Value dX_21165, Value PY_21151, Value P15_21166, double a2_21324, Value z1_21323, double b_21325) { 
if (less(lengthOf(l_21326->v, SITE(22222)), Value(1.0), 1)) {
{
(void)({ const Value t34508 = l_21326->v; ({ const Value t34509[] = {Value(function(w2199, "", 2, {z0_21322, Q6_21161, c2_21149, PX_21150, X0_21163, dX_21165, PY_21151, P15_21166, Value(a2_21324)}, 2))}; invoke(t34508, NM(21), SITE(22223), t34509, uint32_t(1)); }); });
for (Walk t34510(({ const Value t34511 = l_21326->v; invoke(t34511, NM(59), SITE(22224), nullptr, uint32_t(0)); })); t34510.next();) { Value i_21331 = t34510.now();
{
Value z_21332 = ({ const Value t34512[] = {element(Q6_21161, i_21331)}; call(z1_21323, undefined, t34512, uint32_t(1)); });
(void)({ const Value t34513 = c2_21149; ({ const Value t34514[] = {({ const Value t34515[] = {add(X0_21163, Value((num(i_21331) * num(dX_21165)))), z_21332}; call(PX_21150, undefined, t34515, uint32_t(2)); }), ({ const Value t34516[] = {add(element(P15_21166, i_21331), Value(b_21325)), z_21332}; call(PY_21151, undefined, t34516, uint32_t(2)); })}; invoke(t34513, NM(276), SITE(22225), t34514, uint32_t(2)); }); });
}
}
(void)({ const Value t34517 = c2_21149; invoke(t34517, NM(277), SITE(22226), nullptr, uint32_t(0)); });
}
}
(void)(l_21326->v = Value(array()));
return undefined;
}
// function 80654
Value w2231(const Call& c) { Globals& G = *now_; (void)c;   const double b_21718 = num(c.fn->held_()[0]);  Value u_21722 = c[0]; 
double o_21723 = (({ double t35341 = Jround(({ Value t35340 = ({ const Value t35339[] = {u_21722}; call(G.clamp4_264, undefined, t35339, uint32_t(1)); }); (num(t35340) * (G.TX_2585 - 1.0)); })); (t35341 * num(G.NV_2559)); }) * 3.0);
return ({ Value t35342 = f2226(o_21723, Value(0.8), undefined); f2230(t35342, f2226(o_21723, Value(13.0), undefined), b_21718); });
}
// function 83117
Value w2311(const Call& c) { (void)c;   const double lit8_22653 = num(c.fn->held_()[0]);  Value v2_22738 = c[0]; 
return Value(((num(v2_22738) * lit8_22653) * 0.72));
}
// function 83593
Value w2360(const Call& c) { (void)c;     Value R7_23111 = c[0]; 
return get(R7_23111, NM(479), SITE(24741));
}
// inner 84045
Value f2395(Value l_23361, Value name_23362, Value paint4_23363, Value leaf4_23364, Value z_23365, double crisp_23366, Box* c2_22022, Box* L5_22080, Box* airy2_22121, Box* WX_22081, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
double s0_23368 = f2396(0.0, l_23361);
{ double i_23380 = 5.0;
for (; ({ double t39575 = i_23380; less(Value(t39575), lengthOf(l_23361, SITE(25158)), 0); }); (void)(i_23380 = (i_23380 + 5.0))) {
if (!(f2396(i_23380, l_23361) == s0_23368)) {
{
Value parts5_23381 = construct(global(NM(679), SITE(25159)), nullptr, uint32_t(0));
{ double e_23382 = 0.0;
for (; ({ double t39577 = e_23382; less(Value(t39577), lengthOf(l_23361, SITE(25160)), 0); }); (void)(e_23382 = (e_23382 + 5.0))) {
{
double k2_23383 = f2396(e_23382, l_23361);
if ((k2_23383 > 0.0)) {
(void)({ const Value t39585 = ({ const Value t39584 = ({ const Value t39578 = parts5_23381; ({ const Value t39579[] = {Value(k2_23383)}; invoke(t39578, NM(75), SITE(25161), t39579, uint32_t(1)); }); }); truthy(t39584) ? t39584 : ({ const Value t39582 = ({ const Value t39580 = parts5_23381; ({ const Value t39581[] = {Value(k2_23383), Value(array())}; invoke(t39580, NM(76), SITE(25162), t39581, uint32_t(2)); }); }); ({ const Value t39583[] = {Value(k2_23383)}; invoke(t39582, NM(75), SITE(25163), t39583, uint32_t(1)); }); }); }); ({ const Value t39586[] = {element(l_23361, e_23382), element(l_23361, (e_23382 + 1.0)), element(l_23361, (e_23382 + 2.0)), element(l_23361, (e_23382 + 3.0)), element(l_23361, (e_23382 + 4.0))}; invoke(t39585, NM(2), SITE(25164), t39586, uint32_t(5)); }); });
}
}
} }
for (Walk t39587(({ const Value t39588 = parts5_23381; invoke(t39588, NM(1411), SITE(25165), nullptr, uint32_t(0)); })); t39587.next();) { Value p_23384 = t39587.now();
(void)f2395(p_23384, name_23362, paint4_23363, leaf4_23364, z_23365, crisp_23366, c2_22022, L5_22080, airy2_22121, WX_22081, st6_22025, here3_22050);
}
return undefined;
}
}
} }
Value P16_23369 = ({ const Value t39589 = global(NM(50), SITE(25166)); ({ const Value t39590[] = {c2_22022->v}; invoke(t39589, NM(543), SITE(25167), t39590, uint32_t(1)); }); }); Value move__23370 = ({ const Value t39591 = get(P16_23369, NM(326), SITE(25168)); truthy(t39591) ? t39591 : get(c2_22022->v, NM(326), SITE(25169)); }); Value line_2_23371 = ({ const Value t39592 = get(P16_23369, NM(276), SITE(25170)); truthy(t39592) ? t39592 : get(c2_22022->v, NM(276), SITE(25171)); });
double day17_23372 = (0.28 + (0.72 * num(get(L5_22080->v, NM(576), SITE(25172))))); Value sun_23373 = ({ const Value t39593[] = {Value((0.45 + (0.55 * ({ Value t39595 = get(L5_22080->v, NM(575), SITE(25173)); Jmax(num(t39595), ({ const double t39594 = (0.7 * num(get(L5_22080->v, NM(585), SITE(25174)))); truthy(t39594) ? t39594 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t39593, uint32_t(1)); }); Value big5_23375 = ({ const Value t39596 = l_23361; ({ const Value t39597[] = {Value(function(w2398, "", 3, {l_23361}, 2)), Value(0.0)}; invoke(t39596, NM(132), SITE(25175), t39597, uint32_t(2)); }); }); double A4_23376 = ({ double t39598 = ((crisp_23366 * num(f2397(big5_23375))) * day17_23372); (t39598 * (1.0 - f2590(z_23365, st6_22025, here3_22050))); });
if ((A4_23376 < 0.03)) {
return undefined;
}

if (((crisp_23366 * num(f2397(big5_23375))) <= 0.85)) {
(void)({ Value t39599 = Value(function(w2401, "", 1, {}, 2)); f2399(t39599, paint4_23363, (crisp_23366 * num(f2397(big5_23375))), 22.0, c2_22022, l_23361, name_23362, WX_22081, line_2_23371, move__23370); });
} else {
{
(void)({ Value t39602 = c2_22022->v; ({ const Value t39601 = ({ const Value t39600[] = {paint4_23363, Value((crisp_23366 * num(f2397(big5_23375))))}; call(G.css2_2554, undefined, t39600, uint32_t(2)); }); set(t39602, NM(27), t39601, SITE(25176)); t39601; }); });
{ Box* i_23405 = box(Value(0.0));
for (bool t39603 = false;; t39603 = true) { if (t39603) { i_23405 = box(i_23405->v); (void)(i_23405->v = add(i_23405->v, Value(5.0)));
 } if (!({ Value t39604 = i_23405->v; less(t39604, lengthOf(l_23361, SITE(25177)), 0); })) break;
{
Value T7_23406 = element(l_23361, add(i_23405->v, Value(3.0))); Value X_23407 = element(l_23361, add(i_23405->v, Value(1.0))); Value Y2_23408 = element(l_23361, add(i_23405->v, Value(2.0))); Value w2_23409 = ({ const Value t39605[] = {name_23362, element(l_23361, i_23405->v)}; call(G.workOf_284, undefined, t39605, uint32_t(2)); });
if ((!truthy(w2_23409) || !truthy(lengthOf(get(w2_23409, NM(68), SITE(25178)), SITE(25179))))) {
continue;
}
if (truthy(WX_22081->v)) {
(void)(G.BEND_2670 = ({ const Value t39606 = WX_22081->v; ({ const Value t39607[] = {X_23407, element(l_23361, add(i_23405->v, Value(4.0))), name_23362}; invoke(t39606, NM(708), SITE(25180), t39607, uint32_t(3)); }); }));
}
const Value t39611 = listOf(({ const Value t39609 = w2_23409; Value t39608 = get(t39609, NM(476), SITE(25181)); if (!truthy(t39608)) { t39608 = ({ const Value t39610 = Value(function(w2402, "", 0, {l_23361, Value(reinterpret_cast<uint64_t>(i_23405), 0)}, 2)); call(t39610, undefined, nullptr, uint32_t(0)); }); set(t39609, NM(476), t39608, SITE(25182)); } t39608; })); Value a2_23410 = element(t39611, 0.0); Value b_23411 = element(t39611, 1.0); Value d_23412 = element(t39611, 2.0); Value e_23413 = element(t39611, 3.0);
(void)({ const Value t39612 = c2_22022->v; invoke(t39612, NM(119), SITE(25183), nullptr, uint32_t(0)); });
if (equal(get(c2_22022->v, NM(522), SITE(25184)), Value(true))) {
(void)({ const Value t39613 = c2_22022->v; ({ const Value t39614[] = {({ const Value t39615[] = {get(w2_23409, NM(68), SITE(25185))}; call(G.massOf_283, undefined, t39615, uint32_t(1)); }), X_23407, Y2_23408, T7_23406, Value(1.0), G.BEND_2670}; invoke(t39613, NM(1455), SITE(25186), t39614, uint32_t(6)); }); });
} else {
for (Walk t39616(get(w2_23409, NM(68), SITE(25187))); t39616.next();) { Value q2_23421 = t39616.now();
{ double o_23422 = 0.0;
for (; ({ double t39618 = o_23422; less(Value(t39618), lengthOf(q2_23421, SITE(25188)), 0); }); (o_23422 = (o_23422 + 1.0))) {
{
Value y_23423 = element(element(q2_23421, o_23422), 1.0); Value x_23424 = add(X_23407, Value((num(({ Value t39619 = element(element(q2_23421, o_23422), 0.0); add(t39619, Value(((num(G.BEND_2670) * num(y_23423)) * num(y_23423)))); })) * num(T7_23406))));
if (truthy(o_23422)) { (void)({ const Value t39620 = c2_22022->v; ({ const Value t39621[] = {x_23424, Value((num(Y2_23408) - (num(y_23423) * num(T7_23406))))}; invoke(t39620, NM(276), SITE(25189), t39621, uint32_t(2)); }); });
 } else { (void)({ const Value t39622 = c2_22022->v; ({ const Value t39623[] = {x_23424, Value((num(Y2_23408) - (num(y_23423) * num(T7_23406))))}; invoke(t39622, NM(326), SITE(25190), t39623, uint32_t(2)); }); });
 }
}
} }
}
}
(void)({ const Value t39624[] = {add(X_23407, Value((num(a2_23410) * num(T7_23406)))), Value((num(Y2_23408) - (num(e_23413) * num(T7_23406)))), add(X_23407, Value((num(b_23411) * num(T7_23406)))), Value((num(Y2_23408) - (num(d_23412) * num(T7_23406)))), Value(function(w2403, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.partOf_1086, undefined, t39624, uint32_t(5)); });
}
} }
}
}
(void)({ Value t39626 = Value(function(w2404, "", 1, {}, 2)); f2399(t39626, ({ const Value t39625[] = {paint4_23363, G.BLACK8_2634, Value(0.36)}; call(G.mixc3_2555, undefined, t39625, uint32_t(3)); }), (0.6 * A4_23376), MISSING, c2_22022, l_23361, name_23362, WX_22081, line_2_23371, move__23370); });
Value light5_23378 = ({ const Value t39627[] = {paint4_23363, ({ const Value t39628[] = {({ const Value t39629 = L5_22080->v; ({ const Value t39630[] = {leaf4_23364}; invoke(t39629, NM(66), SITE(25191), t39630, uint32_t(1)); }); }), get(L5_22080->v, NM(349), SITE(25192)), Value(0.22)}; call(G.mixc3_2555, undefined, t39628, uint32_t(3)); }), Value(0.62)}; call(G.mixc3_2555, undefined, t39627, uint32_t(3)); });
(void)({ const Value t39631[] = {({ const Value t39632[] = {({ const Value t39633 = get(L5_22080->v, NM(271), SITE(25193)); truthy(t39633) ? t39633 : Value(0.0); })}; call(G.sunLean_1152, undefined, t39632, uint32_t(1)); }), Value(function(w2405, "", 2, {light5_23378, Value(A4_23376), sun_23373, Value(reinterpret_cast<uint64_t>(c2_22022), 0), l_23361, name_23362, Value(reinterpret_cast<uint64_t>(WX_22081), 0), line_2_23371, move__23370}, 2))}; call(G.halves_1154, undefined, t39631, uint32_t(2)); });
(void)({ Value t39635 = Value(function(w2407, "", 1, {}, 2)); f2399(t39635, ({ const Value t39634[] = {paint4_23363, G.BLACK8_2634, Value(0.72)}; call(G.mixc3_2555, undefined, t39634, uint32_t(3)); }), (0.6 * A4_23376), 34.0, c2_22022, l_23361, name_23362, WX_22081, line_2_23371, move__23370); });
return undefined;
}
// function 84057
Value w2398(const Call& c) { (void)c;   const Value l_23361 = c.fn->held_()[0];  Value a2_23386 = c[0]; Value __23387 = c[1]; Value i_23388 = c[2]; 
return ((Jmod(num(i_23388), 5.0) == 3.0) ? Value(Jmax(num(a2_23386), num(element(l_23361, i_23388)))) : a2_23386);
}
// r 84744
Value w2435(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22024 = c.fn->held_()[0]; Box* i_23677 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_23697 = c[0]; 
return ({ const Value t40624[] = {get(world_22024, NM(492), SITE(25746)), add(Value(964.0), n3_23697), i_23677->v}; call(G.hash_268, undefined, t40624, uint32_t(3)); });
}
// put7 84782
Value f2442(Value n3_23727, Value x2_23728, Value y2_23729, Value col_23730, Value o_23731, Box* c2_22022, double m3_23708, Value ink2_23711, Value fill_23712, Box* tone3_22123, Value z_23705, Box* L5_22080, Box* ground8_22116, Box* airy2_22121, Value st6_22025, Box* here3_22050) { if (missing(o_23731)) o_23731 = Value(object()); 
return ({ Value t40857 = c2_22022->v; f902(t40857, n3_23727, x2_23728, y2_23729, Value(m3_23708), ({ Obj* t40856 = object(4); t40856->put(NM(49), ink2_23711); t40856->put(NM(204), f2440(col_23730, undefined, tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); t40856->put(NM(4), Value(1.0)); copyInto(t40856, o_23731); Value{t40856}; })); });
}
Value w2442(const Call& c) { (void)c; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23708 = num(c.fn->held_()[1]); const Value ink2_23711 = c.fn->held_()[2]; const Value fill_23712 = c.fn->held_()[3]; Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_23705 = c.fn->held_()[5]; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22025 = c.fn->held_()[9]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2442(c[0], c[1], c[2], c[3], c[4], c2_22022, m3_23708, ink2_23711, fill_23712, tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); }
// tone 84969
Value w2452(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23818 = c.fn->held_()[1]; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22025 = c.fn->held_()[5]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_23829 = c[0]; 
return ({ const Value t41001[] = {({ const Value t41002[] = {f2592(z_23818, ({ const Value t41003 = L5_22080->v; ({ const Value t41004[] = {v2_23829}; invoke(t41003, NM(193), SITE(25995), t41004, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25996)), Value((0.35 * num(get(L5_22080->v, NM(65), SITE(25997)))))}; call(G.mixc3_2555, undefined, t41002, uint32_t(3)); })}; call(G.css2_2554, undefined, t41001, uint32_t(1)); });
}
// function 85329
Value w2469(const Call& c) { (void)c;   const double X_23953 = num(c.fn->held_()[0]);  Value i_23954 = c[0]; 
return Value(((equal(get(i_23954, NM(83), SITE(26159)), TX(492)) && less(Value(X_23953), get(i_23954, NM(103), SITE(26160)), 1)) && less(Value(X_23953), get(i_23954, NM(101), SITE(26161)), 0)));
}
// seaRaw 81998
bool f2609(Value X_24725, Value world_22024, Box* RG_22036) { 
const Value t43170 = listOf(({ const Value t43168 = world_22024; ({ const Value t43169[] = {X_24725}; invoke(t43168, NM(684), SITE(27253), t43169, uint32_t(1)); }); })); Value a2_24726 = element(t43170, 0.0); Value b_24727 = element(t43170, 1.0); Value t_24728 = element(t43170, 2.0);
return !!truthy(({ const Value t43173 = ({ const Value t43171 = get(element(RG_22036->v, a2_24726), NM(724), SITE(27254)); !truthy(t43171) ? t43171 : Value(less(t_24728, Value(0.985), 0)); }); truthy(t43173) ? t43173 : ({ const Value t43172 = get(element(RG_22036->v, b_24727), NM(724), SITE(27255)); !truthy(t43172) ? t43172 : Value(less(t_24728, Value(0.015), 1)); }); }));
}
// function 82543
Value w2635(const Call& c) { (void)c;   Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22024 = c.fn->held_()[1]; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22023 = c.fn->held_()[4]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_24851 = c[0]; 
Value X_24852 = ({ Value t43379 = get(i_24851, NM(103), SITE(27410)); f2571(t43379, get(i_24851, NM(493), SITE(27411)), carX_22053, s2_22045, f3_22043, dz_22035); }); double far8_24853 = Jmax(260.0, ({ double t43384 = (num(add(Value(150.0), ({ const Value t43383 = ({ Value t43381; t43381 = ({ const Value t43382 = get(get(world_22024, NM(104), SITE(27412)), NM(1614), SITE(27413)); if (t43382.none()) goto L43380; element(t43382, get(i_24851, NM(478), SITE(27414))); }); L43380: t43381; }); truthy(t43383) ? t43383 : Value(0.0); }))) * num(f3_22043->v)); (t43384 / num(add(get(i_24851, NM(493), SITE(27415)), dz_22035->v))); }));
return Value(((less(X_24852, Value((num(get(box11_22023, NM(7), SITE(27416))) - far8_24853)), 1) && less(X_24852, add(right2_22057->v, Value(far8_24853)), 0)) || ({ double t43389 = std::fabs((num(get(i_24851, NM(103), SITE(27417))) - num(s2_22045->v))); less(Value(t43389), (equal(get(i_24851, NM(478), SITE(27421)), TX(1990)) ? Value(3200.0) : ({ const Value t43388 = ({ Value t43386; t43386 = ({ const Value t43387 = get(get(world_22024, NM(104), SITE(27418)), NM(1614), SITE(27419)); if (t43387.none()) goto L43385; element(t43387, get(i_24851, NM(478), SITE(27420))); }); L43385: t43386; }); truthy(t43388) ? t43388 : Value(0.0); })), 0); })));
}
// Y 86583
double f2701(Value m3_25250, double base11_25216, Box* lo_25211, double span7_25215, Value h4_25198, Value air_25213) { 
return ((base11_25216 - 2.0) - ({ double t43929 = ((num(m3_25250) - num(lo_25211->v)) / span7_25215); (t43929 * (num(h4_25198) - (truthy(air_25213) ? 29.0 : 45.0))); }));
}
// Yb 88208
double f2737(Value b_25416, Value y_25391, Value m3_25392) { 
return (num(y_25391) - (num(b_25416) * num(m3_25392)));
}
Value w2737(const Call& c) { (void)c; const Value y_25391 = c.fn->held_()[0]; const Value m3_25392 = c.fn->held_()[1]; return Value(f2737(c[0], y_25391, m3_25392)); }
// dim15 89576
Value f2758(Value v_25513, Value K2_25501, Value L5_25508) { 
return ({ const Value t44429 = K2_25501; ({ const Value t44430[] = {({ const Value t44431 = K2_25501; ({ const Value t44432[] = {({ const Value t44433 = K2_25501; ({ const Value t44434[] = {({ const Value t44435 = L5_25508; ({ const Value t44436[] = {v_25513}; invoke(t44435, NM(193), SITE(28194), t44436, uint32_t(1)); }); }), get(L5_25508, NM(104), SITE(28195)), Value(0.1)}; invoke(t44433, NM(556), SITE(28196), t44434, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L5_25508, NM(65), SITE(28197)))))}; invoke(t44431, NM(556), SITE(28198), t44432, uint32_t(3)); }); })}; invoke(t44429, NM(555), SITE(28199), t44430, uint32_t(1)); }); });
}
Value w2758(const Call& c) { (void)c; const Value K2_25501 = c.fn->held_()[0]; const Value L5_25508 = c.fn->held_()[1]; return Value(f2758(c[0], K2_25501, L5_25508)); }
// rough 89878
Value f2765(Value a2_25551, Value i_25552, Value o_25527) { Globals& G = *now_; 
return add(a2_25551, Value((0.016 * (num(({ const Value t44564[] = {get(o_25527, NM(492), SITE(28286)), add(Value(20.0), i_25552)}; call(G.hash_268, undefined, t44564, uint32_t(2)); })) - 0.5))));
}
// free4 90170
Value f2796(double X_25783, Value busy3_25773) { 
return ({ const Value t44932 = busy3_25773; ({ const Value t44933[] = {Value(function(w2797, "", 2, {Value(X_25783)}, 2)), Value(1.0)}; invoke(t44932, NM(132), SITE(28523), t44933, uint32_t(2)); }); });
}
// function 91289
Value w2818(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25867 = c.fn->held_()[0]; const Value P15_25868 = c.fn->held_()[1]; const double a2_25919 = num(c.fn->held_()[2]); const double H7_25915 = num(c.fn->held_()[3]); const double i_25871 = num(c.fn->held_()[4]); const Value on14_25920 = c.fn->held_()[5];  Value q2_25922 = c[0]; Value e_25923 = c[1]; 
return ({ const Value t45381[] = {K2_25867, P15_25868, q2_25922, Value((a2_25919 + 0.57)), Value(((H7_25915 - 0.75) - (num(e_25923) * 0.9))), Value(0.86), ({ Value t45382 = G.NEON2_2822; element(t45382, element(G.COLS2_2857, (truthy(double(i32(i_25871) & i32(3.0))) ? double(i32((Jmod(i_25871, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on14_25920}; call(G.neonText_2828, undefined, t45381, uint32_t(8)); });
}
// to2 91555
Value f2821(Value q2_25946, Value w_25947, double bare6_25944) { 
return ({ const Value t45398 = q2_25946; ({ const Value t45399[] = {Value(function(w2822, "", 2, {w_25947, Value(bare6_25944)}, 2))}; invoke(t45398, NM(16), SITE(28761), t45399, uint32_t(1)); }); });
}
// function 91747
Value w2845(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26147 = c.fn->held_()[0]; const Value x02_26143 = c.fn->held_()[1]; const Value SP_26145 = c.fn->held_()[2]; const Value Y_26146 = c.fn->held_()[3]; const Value d_26154 = c.fn->held_()[4]; const Value sd_26150 = c.fn->held_()[5]; const Value i0_26141 = c.fn->held_()[6]; const double m3_26151 = num(c.fn->held_()[7]); const Value z_26140 = c.fn->held_()[8];  Value a2_26159 = c[0]; Value b_26160 = c[1]; 
{ Value e_26161 = a2_26159;
for (; less(e_26161, b_26160, 2); (e_26161 = Value((num(e_26161) + 1.0)))) {
(void)({ const Value t45727 = c2_26147; const Value t45728 = element(t45727, (equal(e_26161, a2_26159) ? TX(258) : TX(257))); ({ const Value t45729[] = {add(x02_26143, Value((num(e_26161) * num(SP_26145)))), Value(({ double t45733 = ({ Value t45732 = element(Y_26146, e_26161); (num(t45732) - (({ double t45731 = Jmin(1.0, (num(element(d_26154, e_26161)) * 5.0)); (t45731 * (3.0 + (7.0 * num(({ const Value t45730[] = {sd_26150, Value(1816.0), add(i0_26141, e_26161)}; call(G.hash_268, undefined, t45730, uint32_t(3)); }))))); }) * m3_26151)); }); (t45733 + (((Jmin(1.0, num(element(d_26154, e_26161))) * num(z_26140)) * 0.02) * m3_26151)); }))}; call(t45728, t45727, t45729, uint32_t(2)); }); });
} }
{ Value e_26162 = b_26160;
for (; less(e_26162, a2_26159, 3); (e_26162 = Value((num(e_26162) - 1.0)))) {
(void)({ const Value t45735 = c2_26147; ({ const Value t45736[] = {add(x02_26143, Value((num(e_26162) * num(SP_26145)))), ({ Value t45737 = element(Y_26146, e_26162); add(t45737, Value((((Jmin(1.0, (num(element(d_26154, e_26162)) * 2.2)) * num(z_26140)) * 0.085) * m3_26151))); })}; invoke(t45735, NM(276), SITE(28989), t45736, uint32_t(2)); }); });
} }
(void)({ const Value t45738 = c2_26147; invoke(t45738, NM(277), SITE(28990), nullptr, uint32_t(0)); });
return undefined;
}
// function 92243
Value w2897(const Call& c) { (void)c;   const double a2_26458 = num(c.fn->held_()[0]); const double e_26462 = num(c.fn->held_()[1]); const double b_26459 = num(c.fn->held_()[2]); const double h4_26461 = num(c.fn->held_()[3]); const double W9_26460 = num(c.fn->held_()[4]);  Value __26463 = c[0]; Value k_26464 = c[1]; 
return listed({listed({Value(((a2_26458 - 0.4) + ((e_26462 * num(add(k_26464, Value(1.0)))) / 5.0))), Value((b_26459 + ((h4_26461 * num(add(k_26464, Value(1.0)))) / 5.0)))}), listed({Value((((a2_26458 + W9_26460) + 0.4) - ((e_26462 * num(add(k_26464, Value(1.0)))) / 5.0))), Value((b_26459 + ((h4_26461 * num(add(k_26464, Value(1.0)))) / 5.0)))})});
}
// ride4 96104
Value f2929(Value K2_26730, Value q2_26731, double dx_26732, Value d_26733, double v_26734, Value T6_26735, double e_26736) { if (missing(e_26736)) e_26736 = 0.0; 
Value X_26737 = add(get(q2_26731, NM(103), SITE(29665)), Value(dx_26732)); const Value t46955 = listOf(({ const Value t46953 = T6_26735; ({ const Value t46954[] = {X_26737}; invoke(t46953, NM(81), SITE(29666), t46954, uint32_t(1)); }); })); Value x_26738 = element(t46955, 0.0); Value y_26739 = element(t46955, 1.0); Value P15_26740 = ({ Value t46957 = ({ Obj* t46956 = object(3); copyInto(t46956, T6_26735); t46956->put(NM(7), x_26738); t46956->put(NM(8), y_26739); Value{t46956}; }); f477(K2_26730, t46957, made(SHAPE(272), {d_26733})); });
(void)({ const Value t46958 = K2_26730; ({ const Value t46959[] = {TX(2138), X_26737, get(q2_26731, NM(493), SITE(29667)), made(SHAPE(514), {d_26733, Value(((num(get(K2_26730, NM(502), SITE(29668))) * ((v_26734 > 3.0) ? 8.0 : 3.4)) + e_26736)), ({ Value t46960 = listed({TX(2139), TX(1433), TX(2140)}); element(t46960, Jmod(double(i32(num(add(get(q2_26731, NM(495), SITE(29669)), Value(e_26736)))) & i32(3.0)), 3.0)); }), TX(2141)})}; invoke(t46958, NM(1152), SITE(29670), t46959, uint32_t(4)); }); });
(void)({ const Value t46961 = P15_26740; ({ const Value t46962[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T6_26735, NM(302), SITE(29671))))))}; invoke(t46961, NM(210), SITE(29672), t46962, uint32_t(3)); }); });
(void)({ const Value t46963 = P15_26740; ({ const Value t46964[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26736) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T6_26735, NM(302), SITE(29673))))))}; invoke(t46963, NM(210), SITE(29674), t46964, uint32_t(3)); }); });
(void)({ const Value t46965 = P15_26740; ({ const Value t46966[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26736) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T6_26735, NM(302), SITE(29675))))))}; invoke(t46965, NM(210), SITE(29676), t46966, uint32_t(3)); }); });
(void)({ const Value t46967 = P15_26740; ({ const Value t46968[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t46967, NM(349), SITE(29677), t46968, uint32_t(5)); }); });
(void)({ const Value t46969 = P15_26740; ({ const Value t46970[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_26736) & i32(1.0)))}; invoke(t46969, NM(562), SITE(29678), t46970, uint32_t(2)); }); });
return undefined;
}
// sack2 99946
Value f3048(Value S44_27573, double x_27574, Value col_27575, double w_27576, double h4_27577) { if (missing(w_27576)) w_27576 = 0.62; if (missing(h4_27577)) h4_27577 = 0.62; 
const Value t48788 = S44_27573; needObject(t48788); Value P15_27578 = get(t48788, NM(876), SITE(30803)); Value mat5_27579 = get(t48788, NM(559), SITE(30804));
(void)({ const Value t48789 = P15_27578; ({ const Value t48790[] = {listed({listed({Value((x_27574 - (w_27576 * 0.42))), Value(0.0)}), listed({Value((x_27574 - (w_27576 / 2.0))), Value((h4_27577 * 0.5))}), listed({Value((x_27574 - (w_27576 * 0.46))), Value(h4_27577)}), listed({Value((x_27574 + (w_27576 * 0.46))), Value(h4_27577)}), listed({Value((x_27574 + (w_27576 / 2.0))), Value((h4_27577 * 0.5))}), listed({Value((x_27574 + (w_27576 * 0.42))), Value(0.0)})}), ({ const Value t48791[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_27579, undefined, t48791, uint32_t(1)); })}; invoke(t48789, NM(562), SITE(30805), t48790, uint32_t(2)); }); });
(void)({ const Value t48792 = P15_27578; ({ const Value t48793[] = {listed({listed({Value((x_27574 - (w_27576 * 0.5))), Value((h4_27577 - 0.03))}), listed({Value((x_27574 - (w_27576 * 0.46))), Value((h4_27577 + 0.09))}), listed({Value((x_27574 + (w_27576 * 0.46))), Value((h4_27577 + 0.09))}), listed({Value((x_27574 + (w_27576 * 0.5))), Value((h4_27577 - 0.03))})}), ({ const Value t48794[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_27579, undefined, t48794, uint32_t(1)); })}; invoke(t48792, NM(562), SITE(30806), t48793, uint32_t(2)); }); });
(void)f3045(S44_27573, x_27574, (h4_27577 + 0.07), (w_27576 * 0.84), 0.2, col_27575, 3.0, MISSING);
return undefined;
}
// function 101125
Value w3098(const Call& c) { (void)c;     Value o_27932 = c[0]; 
return ({ const Value t49612 = get(o_27932, NM(1680), SITE(31284)); truthy(t49612) ? t49612 : Value(0.0); });
}
// domes 109561
Value f3276(Value K2_29589, Value n3_29590, Value z_29591, Value i0_29592, Value N8_29593, Value x02_29594, Value dx_29595, Value SP_29596, Value Y_29597) { Globals& G = *now_; 
const Value t53102 = K2_29589; needObject(t53102); Value c2_29598 = get(t53102, NM(186), SITE(33230)); Value css12_29599 = get(t53102, NM(555), SITE(33231)); Value L5_29600 = get(t53102, NM(207), SITE(33232)); Value f3_29601 = get(t53102, NM(116), SITE(33233)); Value dz_29602 = get(t53102, NM(587), SITE(33234)); Value world_29603 = get(t53102, NM(500), SITE(33235)); Value land2_29604 = get(t53102, NM(104), SITE(33236)); double m3_29605 = (num(f3_29601) / num(add(z_29591, dz_29602))); Value G22_29606 = element(G.DOME_3447, z_29591); Value col_29607 = ({ const Value t53103 = K2_29589; ({ const Value t53104[] = {z_29591, ({ const Value t53105 = L5_29600; ({ const Value t53106[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t53105, NM(193), SITE(33237), t53106, uint32_t(1)); }); })}; invoke(t53103, NM(372), SITE(33238), t53104, uint32_t(2)); }); }); double a2_29608 = (std::floor(((num(i0_29592) * num(dx_29595)) / num(G22_29606))) - 1.0); double b_29609 = (std::ceil(((num(add(i0_29592, N8_29593)) * num(dx_29595)) / num(G22_29606))) + 1.0);
(void)({ const double t53107 = 0.8; set(c2_29598, NM(290), Value(t53107), SITE(33239)); t53107; });
{ Box* i_29610 = box(Value(a2_29608));
for (bool t53108 = false;; t53108 = true) { if (t53108) { i_29610 = box(i_29610->v); (i_29610->v = Value((num(i_29610->v) + 1.0)));
 } if (!less(i_29610->v, Value(b_29609), 2)) break;
{

if (less(f3277(0.0, world_29603, n3_29590, i_29610), Value(0.52), 1)) {
continue;
}
double X_29612 = (num(({ Value t53109 = i_29610->v; add(t53109, f3277(1.0, world_29603, n3_29590, i_29610)); })) * num(G22_29606));
if (less(({ const Value t53110[] = {K2_29589, Value(X_29612), TX(2237)}; call(G.share5_3445, undefined, t53110, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_29613 = (num(G22_29606) * (0.16 + (0.26 * num(f3277(2.0, world_29603, n3_29590, i_29610))))); double H7_29614 = (less(z_29591, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3277(3.0, world_29603, n3_29590, i_29610))))); double k_29615 = Jmax(10.0, Jround(((W9_29613 * 2.0) / 5.0))); Value y_29616 = add(({ const Value t53111 = K2_29589; ({ const Value t53112[] = {({ Value t53115 = get(element(get(land2_29604, NM(855), SITE(33240)), n3_29590), NM(140), SITE(33241)); element(t53115, ({ const Value t53113 = land2_29604; ({ const Value t53114[] = {n3_29590, f3_29601, Value(Jround((X_29612 / num(dx_29595))))}; invoke(t53113, NM(1494), SITE(33242), t53114, uint32_t(3)); }); })); }), z_29591}; invoke(t53111, NM(593), SITE(33243), t53112, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t53118 = ({ const Value t53116 = K2_29589; ({ const Value t53117[] = {Value((X_29612 + W9_29613)), z_29591}; invoke(t53116, NM(592), SITE(33244), t53117, uint32_t(2)); }); }); less(t53118, get(get(K2_29589, NM(476), SITE(33245)), NM(7), SITE(33246)), 0); }) || ({ Value t53121 = ({ const Value t53119 = K2_29589; ({ const Value t53120[] = {Value((X_29612 - W9_29613)), z_29591}; invoke(t53119, NM(592), SITE(33247), t53120, uint32_t(2)); }); }); less(t53121, get(K2_29589, NM(595), SITE(33248)), 1); }))) {
continue;
}
(void)({ const Value t53122 = c2_29598; invoke(t53122, NM(119), SITE(33249), nullptr, uint32_t(0)); });
(void)({ const Value t53123 = c2_29598; ({ const Value t53124[] = {({ const Value t53125 = K2_29589; ({ const Value t53126[] = {Value((X_29612 - W9_29613)), z_29591}; invoke(t53125, NM(592), SITE(33250), t53126, uint32_t(2)); }); }), y_29616}; invoke(t53123, NM(326), SITE(33251), t53124, uint32_t(2)); }); });
{ double e_29618 = 0.0;
for (; (e_29618 <= k_29615); (e_29618 = (e_29618 + 1.0))) {
{
double u_29619 = (((e_29618 / k_29615) * 2.0) - 1.0); double h4_29620 = ({ double t53129 = ((H7_29614 * (1.0 - ((u_29619 * u_29619) * 0.82))) * (0.72 + (0.28 * num(({ const Value t53128[] = {i_29610->v, Value(e_29618), n3_29590}; call(G.hash_268, undefined, t53128, uint32_t(3)); }))))); (t53129 * (truthy(double(i32(e_29618) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t53130 = c2_29598; ({ const Value t53131[] = {({ const Value t53132 = K2_29589; ({ const Value t53133[] = {Value((X_29612 + (u_29619 * W9_29613))), z_29591}; invoke(t53132, NM(592), SITE(33252), t53133, uint32_t(2)); }); }), Value((num(y_29616) - (h4_29620 * m3_29605)))}; invoke(t53130, NM(276), SITE(33253), t53131, uint32_t(2)); }); });
}
} }
(void)({ const Value t53134 = c2_29598; ({ const Value t53135[] = {({ const Value t53136 = K2_29589; ({ const Value t53137[] = {Value((X_29612 + W9_29613)), z_29591}; invoke(t53136, NM(592), SITE(33254), t53137, uint32_t(2)); }); }), y_29616}; invoke(t53134, NM(276), SITE(33255), t53135, uint32_t(2)); }); });
(void)({ const Value t53138 = c2_29598; invoke(t53138, NM(277), SITE(33256), nullptr, uint32_t(0)); });
(void)({ const Value t53142 = ({ const Value t53139[] = {(less(f3277(4.0, world_29603, n3_29590, i_29610), Value(0.4), 0) ? ({ const Value t53140 = K2_29589; ({ const Value t53141[] = {col_29607, get(L5_29600, NM(104), SITE(33257)), Value(0.2)}; invoke(t53140, NM(556), SITE(33258), t53141, uint32_t(3)); }); }) : col_29607)}; call(css12_29599, undefined, t53139, uint32_t(1)); }); set(c2_29598, NM(27), t53142, SITE(33259)); t53142; });
(void)({ const Value t53143 = c2_29598; invoke(t53143, NM(204), SITE(33260), nullptr, uint32_t(0)); });
(void)({ const Value t53149 = ({ const Value t53144[] = {({ const Value t53145 = K2_29589; ({ const Value t53146[] = {get(K2_29589, NM(49), SITE(33261)), get(L5_29600, NM(579), SITE(33262)), Value((num(({ const Value t53147 = K2_29589; ({ const Value t53148[] = {z_29591}; invoke(t53147, NM(589), SITE(33263), t53148, uint32_t(1)); }); })) * 0.8))}; invoke(t53145, NM(556), SITE(33264), t53146, uint32_t(3)); }); }), Value(0.5)}; call(css12_29599, undefined, t53144, uint32_t(2)); }); set(c2_29598, NM(289), t53149, SITE(33265)); t53149; });
(void)({ const Value t53150 = c2_29598; invoke(t53150, NM(291), SITE(33266), nullptr, uint32_t(0)); });
if ((less(z_29591, Value(1000.0), 0) && less(get(L5_29600, NM(576), SITE(33267)), Value(0.05), 1))) {
{
(void)({ const Value t53151 = c2_29598; invoke(t53151, NM(119), SITE(33268), nullptr, uint32_t(0)); });
{ double e_29621 = 1.0;
for (; (e_29621 < k_29615); (void)(e_29621 = (e_29621 + 2.0))) {
{
double u_29622 = (((e_29621 / k_29615) * 2.0) - 1.0); Value x_29623 = ({ const Value t53153 = K2_29589; ({ const Value t53154[] = {Value((X_29612 + (u_29622 * W9_29613))), z_29591}; invoke(t53153, NM(592), SITE(33269), t53154, uint32_t(2)); }); }); double h4_29624 = ((H7_29614 * (1.0 - ((u_29622 * u_29622) * 0.82))) * m3_29605);
(void)({ const Value t53155 = c2_29598; ({ const Value t53156[] = {x_29623, y_29616}; invoke(t53155, NM(326), SITE(33270), t53156, uint32_t(2)); }); });
(void)({ const Value t53157 = c2_29598; ({ const Value t53158[] = {x_29623, Value((num(y_29616) - (h4_29624 * 0.55)))}; invoke(t53157, NM(276), SITE(33271), t53158, uint32_t(2)); }); });
}
} }
(void)({ const Value t53164 = ({ const Value t53159[] = {({ const Value t53160 = K2_29589; ({ const Value t53161[] = {({ const Value t53162 = L5_29600; ({ const Value t53163[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t53162, NM(193), SITE(33272), t53163, uint32_t(1)); }); }), get(L5_29600, NM(104), SITE(33273)), Value(0.3)}; invoke(t53160, NM(556), SITE(33274), t53161, uint32_t(3)); }); }), Value(0.55)}; call(css12_29599, undefined, t53159, uint32_t(2)); }); set(c2_29598, NM(289), t53164, SITE(33275)); t53164; });
(void)({ const Value t53165 = c2_29598; invoke(t53165, NM(291), SITE(33276), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// tower4 113790
Value f3360(Value K2_30400, Value P15_30401, double i_30402, double w_30403, double fl_30404) { Globals& G = *now_; 
const Value t54854 = K2_30400; needObject(t54854); Value c2_30405 = get(t54854, NM(186), SITE(34144)); Value L5_30406 = get(t54854, NM(207), SITE(34145)); Value mat5_30408 = ({ const Value t54855[] = {K2_30400}; call(G.near6_3171, undefined, t54855, uint32_t(1)); }); double F6_30409 = 3.25; double form2_30410 = double(i32((num(f3361(1.0, i_30402)) * 4.0)) | i32(0.0)); double y02_30411 = 8.0; double H7_30412 = (y02_30411 + (fl_30404 * F6_30409)); Value wall6_30413 = ({ const Value t54856[] = {((form2_30410 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t54857 = G.PASTEL_3414; element(t54857, double(i32((num(f3361(2.0, i_30402)) * 8.0)) | i32(0.0))); }))}; call(mat5_30408, undefined, t54856, uint32_t(1)); }); Value pale2_30414 = ({ const Value t54858[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30408, undefined, t54858, uint32_t(1)); }); Value glassy_30415 = ({ const Value t54859 = K2_30400; ({ const Value t54860[] = {({ const Value t54861 = K2_30400; ({ const Value t54862[] = {({ const Value t54863 = K2_30400; ({ const Value t54864[] = {({ const Value t54865 = L5_30406; ({ const Value t54866[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t54865, NM(193), SITE(34146), t54866, uint32_t(1)); }); }), get(L5_30406, NM(579), SITE(34147)), Value(0.28)}; invoke(t54863, NM(556), SITE(34148), t54864, uint32_t(3)); }); }), get(L5_30406, NM(104), SITE(34149)), Value(0.1)}; invoke(t54861, NM(556), SITE(34150), t54862, uint32_t(3)); }); })}; invoke(t54859, NM(555), SITE(34151), t54860, uint32_t(1)); }); }); Value col_30416 = ({ Value t54868 = G.NEON3_3169; element(t54868, ({ Value t54867 = listed({TX(2253), TX(2255), TX(2254), TX(2256)}); element(t54867, double(i32((num(f3361(3.0, i_30402)) * 4.0)) | i32(0.0))); })); }); bool big4_30417 = less(get(P15_30401, NM(302), SITE(34152)), Value(2.4), 1);
(void)({ const Value t54869 = P15_30401; ({ const Value t54870[] = {Value((-1.6)), Value((-1.5)), Value((w_30403 + 3.2)), Value((y02_30411 + 1.5)), ({ const Value t54871[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_30408, undefined, t54871, uint32_t(1)); })}; invoke(t54869, NM(476), SITE(34153), t54870, uint32_t(5)); }); });
(void)({ const Value t54872 = P15_30401; ({ const Value t54873[] = {Value(0.6), Value(0.4), Value((w_30403 - 1.2)), Value(4.0), ({ const Value t54874 = K2_30400; ({ const Value t54875[] = {({ const Value t54876 = K2_30400; ({ const Value t54877[] = {({ const Value t54878 = L5_30406; ({ const Value t54879[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t54878, NM(193), SITE(34154), t54879, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t54880 = L5_30406; ({ const Value t54881[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54880, NM(220), SITE(34155), t54881, uint32_t(4)); }); }))))}; invoke(t54876, NM(556), SITE(34156), t54877, uint32_t(3)); }); })}; invoke(t54874, NM(555), SITE(34157), t54875, uint32_t(1)); }); })}; invoke(t54872, NM(476), SITE(34158), t54873, uint32_t(5)); }); });
(void)f615(K2_30400, P15_30401, Value(0.6), 0.4, (w_30403 - 1.2), 4.0, Value(i_30402), ({ const Value t54882 = L5_30406; ({ const Value t54883[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54882, NM(220), SITE(34159), t54883, uint32_t(4)); }); }));
(void)({ const Value t54884 = P15_30401; ({ const Value t54885[] = {Value((-2.0)), Value((y02_30411 - 0.7)), Value((w_30403 + 4.0)), Value(0.9), pale2_30414}; invoke(t54884, NM(476), SITE(34160), t54885, uint32_t(5)); }); });
for (Walk t54886(listed({Value(0.06), Value(0.5), Value(0.94)})); t54886.next();) { Value e_30419 = t54886.now();
(void)({ Value t54893 = ({ const Value t54887[] = {K2_30400, ({ const Value t54888 = P15_30401; ({ const Value t54889[] = {Value(0.0)}; invoke(t54888, NM(477), SITE(34161), t54889, uint32_t(1)); }); }), ({ const Value t54890 = P15_30401; ({ const Value t54891[] = {Value(y02_30411)}; invoke(t54890, NM(560), SITE(34162), t54891, uint32_t(1)); }); }), get(P15_30401, NM(302), SITE(34163)), get(P15_30401, NM(190), SITE(34164))}; call(G.pen5_3174, undefined, t54887, uint32_t(5)); }); double t54894 = (w_30403 * num(e_30419)); double t54895 = double(i32((i_30402 + (num(e_30419) * 9.0))) | i32(0.0)); f3284(K2_30400, t54893, Value(t54894), Value(5.4), Value(t54895), ({ const Value t54892[] = {G.LEAF3_3536}; call(mat5_30408, undefined, t54892, uint32_t(1)); }), undefined); });
}
(void)({ const Value t54896 = P15_30401; ({ const Value t54897[] = {Value(0.0), Value(y02_30411), Value(w_30403), Value((H7_30412 - y02_30411)), wall6_30413}; invoke(t54896, NM(476), SITE(34165), t54897, uint32_t(5)); }); });
(void)({ const Value t54898 = P15_30401; ({ const Value t54899[] = {Value((w_30403 * 0.04)), Value(y02_30411), Value((w_30403 * 0.92)), Value((H7_30412 - y02_30411)), glassy_30415, Value(false)}; invoke(t54898, NM(476), SITE(34166), t54899, uint32_t(6)); }); });
if (less(get(L5_30406, NM(65), SITE(34167)), Value(0.01), 1)) {
{ double g_30420 = 0.0;
for (; (g_30420 < 7.0); (g_30420 = (g_30420 + 1.0))) {
{
Value on14_30421 = ({ const Value t54901 = L5_30406; ({ const Value t54902[] = {({ const Value t54903[] = {Value(i_30402), Value(g_30420), Value(5.0)}; call(G.hash_268, undefined, t54903, uint32_t(3)); }), ({ const Value t54904[] = {Value(i_30402), Value(g_30420), Value(6.0)}; call(G.hash_268, undefined, t54904, uint32_t(3)); })}; invoke(t54901, NM(154), SITE(34168), t54902, uint32_t(2)); }); });
if (less(on14_30421, Value(0.03), 0)) {
continue;
}
(void)({ const Value t54905 = c2_30405; invoke(t54905, NM(119), SITE(34169), nullptr, uint32_t(0)); });
double n3_30422 = 6.0;
{ double f3_30423 = 0.0;
for (; (f3_30423 < fl_30404); (f3_30423 = (f3_30423 + 1.0))) {
{ double e_30424 = 0.0;
for (; (e_30424 < n3_30422); (e_30424 = (e_30424 + 1.0))) {
if (({ double t54909 = double(i32((num(({ const Value t54908[] = {Value(i_30402), Value(f3_30423), Value(e_30424)}; call(G.hash_268, undefined, t54908, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t54909 == g_30420); })) {
(void)({ const Value t54910 = c2_30405; ({ const Value t54911[] = {({ const Value t54912 = P15_30401; ({ const Value t54913[] = {Value((w_30403 * (0.06 + ((e_30424 * 0.9) / n3_30422))))}; invoke(t54912, NM(477), SITE(34170), t54913, uint32_t(1)); }); }), ({ const Value t54914 = P15_30401; ({ const Value t54915[] = {Value(((y02_30411 + (f3_30423 * F6_30409)) + 2.7))}; invoke(t54914, NM(560), SITE(34171), t54915, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_30403 * 0.11) * num(get(P15_30401, NM(302), SITE(34172)))))), Value(Jmax(1.1, (2.0 * num(get(P15_30401, NM(302), SITE(34173))))))}; invoke(t54910, NM(120), SITE(34174), t54911, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t54918 = ({ const Value t54916 = K2_30400; ({ const Value t54917[] = {((g_30420 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM20_3535), Value((0.84 * num(on14_30421)))}; invoke(t54916, NM(555), SITE(34175), t54917, uint32_t(2)); }); }); set(c2_30405, NM(27), t54918, SITE(34176)); t54918; });
(void)({ const Value t54919 = c2_30405; invoke(t54919, NM(204), SITE(34177), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t54920 = c2_30405; invoke(t54920, NM(119), SITE(34178), nullptr, uint32_t(0)); });
{ double f3_30425 = 0.0;
for (; (f3_30425 <= fl_30404); (f3_30425 = (f3_30425 + 1.0))) {
{
Value y_30426 = ({ const Value t54922 = P15_30401; ({ const Value t54923[] = {Value((y02_30411 + (f3_30425 * F6_30409)))}; invoke(t54922, NM(560), SITE(34179), t54923, uint32_t(1)); }); }); double q2_30427 = ({ double t54924 = (f3_30425 * 0.42); (t54924 + (num(f3361(4.0, i_30402)) * 6.0)); }); double a2_30428 = ((form2_30410 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_30427))))) : ((form2_30410 == 1.0) ? (-0.3) : ((form2_30410 == 2.0) ? (truthy(Jmod(double(i32(f3_30425) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_30429 = ((form2_30410 == 0.0) ? ((w_30403 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_30427 + 2.4)))))) : ((form2_30410 == 1.0) ? (w_30403 + 0.3) : ((form2_30410 == 2.0) ? (truthy(Jmod(double(i32(f3_30425) >> (u32(2.0) & 31)), 2.0)) ? (w_30403 + 0.2) : (w_30403 + 1.6)) : (w_30403 + 1.2))));
(void)({ const Value t54925 = c2_30405; ({ const Value t54926[] = {({ const Value t54927 = P15_30401; ({ const Value t54928[] = {Value(a2_30428)}; invoke(t54927, NM(477), SITE(34180), t54928, uint32_t(1)); }); }), y_30426}; invoke(t54925, NM(326), SITE(34181), t54926, uint32_t(2)); }); });
(void)({ const Value t54929 = c2_30405; ({ const Value t54930[] = {({ const Value t54931 = P15_30401; ({ const Value t54932[] = {Value(b_30429)}; invoke(t54931, NM(477), SITE(34182), t54932, uint32_t(1)); }); }), y_30426}; invoke(t54929, NM(276), SITE(34183), t54930, uint32_t(2)); }); });
}
} }
(void)({ const Value t54933 = pale2_30414; set(c2_30405, NM(289), t54933, SITE(34184)); t54933; });
(void)({ const double t54934 = Jmax(1.1, (0.5 * num(get(P15_30401, NM(302), SITE(34185))))); set(c2_30405, NM(290), Value(t54934), SITE(34186)); t54934; });
(void)({ const Value t54935 = c2_30405; invoke(t54935, NM(291), SITE(34187), nullptr, uint32_t(0)); });
if (big4_30417) {
{
(void)({ const double t54936 = 0.7; set(c2_30405, NM(290), Value(t54936), SITE(34188)); t54936; });
(void)({ const Value t54939 = ({ const Value t54937 = K2_30400; ({ const Value t54938[] = {get(K2_30400, NM(49), SITE(34189)), Value(0.3)}; invoke(t54937, NM(555), SITE(34190), t54938, uint32_t(2)); }); }); set(c2_30405, NM(289), t54939, SITE(34191)); t54939; });
(void)({ const Value t54940 = c2_30405; invoke(t54940, NM(119), SITE(34192), nullptr, uint32_t(0)); });
{ double f3_30430 = 0.0;
for (; (f3_30430 < fl_30404); (f3_30430 = (f3_30430 + 1.0))) {
{
Value y_30431 = ({ const Value t54942 = P15_30401; ({ const Value t54943[] = {Value(((y02_30411 + (f3_30430 * F6_30409)) + 1.15))}; invoke(t54942, NM(560), SITE(34193), t54943, uint32_t(1)); }); });
(void)({ const Value t54944 = c2_30405; ({ const Value t54945[] = {({ const Value t54946 = P15_30401; ({ const Value t54947[] = {Value((-0.2))}; invoke(t54946, NM(477), SITE(34194), t54947, uint32_t(1)); }); }), y_30431}; invoke(t54944, NM(326), SITE(34195), t54945, uint32_t(2)); }); });
(void)({ const Value t54948 = c2_30405; ({ const Value t54949[] = {({ const Value t54950 = P15_30401; ({ const Value t54951[] = {Value((w_30403 * 0.3))}; invoke(t54950, NM(477), SITE(34196), t54951, uint32_t(1)); }); }), y_30431}; invoke(t54948, NM(276), SITE(34197), t54949, uint32_t(2)); }); });
(void)({ const Value t54952 = c2_30405; ({ const Value t54953[] = {({ const Value t54954 = P15_30401; ({ const Value t54955[] = {Value((w_30403 * 0.68))}; invoke(t54954, NM(477), SITE(34198), t54955, uint32_t(1)); }); }), y_30431}; invoke(t54952, NM(326), SITE(34199), t54953, uint32_t(2)); }); });
(void)({ const Value t54956 = c2_30405; ({ const Value t54957[] = {({ const Value t54958 = P15_30401; ({ const Value t54959[] = {Value((w_30403 + 0.2))}; invoke(t54958, NM(477), SITE(34200), t54959, uint32_t(1)); }); }), y_30431}; invoke(t54956, NM(276), SITE(34201), t54957, uint32_t(2)); }); });
}
} }
(void)({ const Value t54960 = c2_30405; invoke(t54960, NM(291), SITE(34202), nullptr, uint32_t(0)); });
}
}
if (!(form2_30410 == 1.0)) {
(void)({ const Value t54961 = P15_30401; ({ const Value t54962[] = {Value((w_30403 * 0.44)), Value(y02_30411), Value((w_30403 * 0.1)), Value(((H7_30412 - y02_30411) + 2.0)), wall6_30413}; invoke(t54961, NM(476), SITE(34203), t54962, uint32_t(5)); }); });
}
if ((form2_30410 == 1.0)) {
{
(void)({ const Value t54963 = P15_30401; ({ const Value t54964[] = {listed({listed({Value(0.0), Value(H7_30412)}), listed({Value((w_30403 * 0.2)), Value((H7_30412 + 3.4))}), listed({Value(w_30403), Value((H7_30412 + 6.4))}), listed({Value(w_30403), Value(H7_30412)})}), wall6_30413}; invoke(t54963, NM(562), SITE(34204), t54964, uint32_t(2)); }); });
(void)({ const Value t54965 = P15_30401; ({ const Value t54966[] = {listed({listed({Value((w_30403 * 0.08)), Value((H7_30412 + 0.5))}), listed({Value((w_30403 * 0.22)), Value((H7_30412 + 2.8))}), listed({Value((w_30403 * 0.94)), Value((H7_30412 + 5.4))}), listed({Value((w_30403 * 0.94)), Value((H7_30412 + 0.5))})}), glassy_30415}; invoke(t54965, NM(562), SITE(34205), t54966, uint32_t(2)); }); });
}
} else {
if ((form2_30410 == 3.0)) {
{ double e_30432 = 0.0;
for (; (e_30432 < 3.0); (e_30432 = (e_30432 + 1.0))) {
(void)({ const Value t54968 = P15_30401; ({ const Value t54969[] = {Value((w_30403 * (0.12 + (0.1 * e_30432)))), Value((H7_30412 + (e_30432 * 3.0))), Value((w_30403 * (0.76 - (0.2 * e_30432)))), Value(3.0), (truthy(double(i32(e_30432) & i32(1.0))) ? pale2_30414 : wall6_30413)}; invoke(t54968, NM(476), SITE(34206), t54969, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54970 = P15_30401; ({ const Value t54971[] = {Value((w_30403 * 0.2)), Value(H7_30412), Value((w_30403 * 0.6)), Value(4.4), pale2_30414}; invoke(t54970, NM(476), SITE(34207), t54971, uint32_t(5)); }); });
}
}
if (less(get(L5_30406, NM(65), SITE(34208)), Value(0.01), 1)) {
{
(void)({ const Value t54972[] = {K2_30400, P15_30401, ((form2_30410 == 1.0) ? listed({listed({listed({Value(0.0), Value((H7_30412 + 0.3))}), listed({Value((w_30403 * 0.2)), Value((H7_30412 + 3.7))}), listed({Value(w_30403), Value((H7_30412 + 6.7))})})}) : listed({listed({listed({Value((w_30403 * 0.1)), Value((H7_30412 + 0.4))}), listed({Value((w_30403 * 0.9)), Value((H7_30412 + 0.4))})}), listed({listed({Value((w_30403 * 0.44)), Value(y02_30411)}), listed({Value((w_30403 * 0.44)), Value(H7_30412)})})})), col_30416, Value(1.3), ({ const Value t54973 = L5_30406; ({ const Value t54974[] = {f3361(7.0, i_30402), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54973, NM(220), SITE(34209), t54974, uint32_t(4)); }); })}; call(G.tube6_3176, undefined, t54972, uint32_t(6)); });
(void)({ const Value t54975 = P15_30401; ({ const Value t54976[] = {Value((w_30403 * 0.5)), Value((H7_30412 + ((form2_30410 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t54977 = K2_30400; ({ const Value t54978[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_30406, NM(65), SITE(34210))}; invoke(t54977, NM(555), SITE(34211), t54978, uint32_t(2)); }); }), Value(false)}; invoke(t54975, NM(349), SITE(34212), t54976, uint32_t(5)); }); });
}
}
return undefined;
}
// r4 117092
Value f3451(double i_31119, double sd_31108) { Globals& G = *now_; 
return ({ const Value t56585[] = {Value(sd_31108), Value(80.0), Value(i_31119)}; call(G.hash_268, undefined, t56585, uint32_t(3)); });
}
// under6 118292
Value f3580(Value K2_31899, Value Q6_31900, Value far8_31901, Value z_31902, Value z2_31903, Value P15_31904) { Globals& G = *now_; 
{ double i_31905 = 0.0;
for (; ({ double t58577 = i_31905; less(Value(t58577), lengthOf(G.DZ_3720, SITE(36495)), 0); }); (i_31905 = (i_31905 + 1.0))) {
{
Value Z7_31906 = ({ Value t58578 = G.DZ_3720; element(t58578, i_31905); });
if (((less(Z7_31906, z_31902, 3) || less(Z7_31906, z2_31903, 0)) || less(Z7_31906, Value((num(far8_31901) - 90.0)), 1))) {
continue;
}
double u_31907 = (num(Z7_31906) / 1500.0);
(void)({ Value t58580 = add(Z7_31906, Value(24.0)); f3426(K2_31899, Q6_31900, t58580, ({ const Value t58579[] = {((Jmod(i_31905, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_31905, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_31904, undefined, t58579, uint32_t(1)); }), MISSING); });
if ((i_31905 == 4.0)) {
(void)f3584(K2_31899, Q6_31900, add(Z7_31906, Value(30.0)));
}
if (truthy(Jmod(i_31905, 2.0))) {
(void)f3433(K2_31899, Q6_31900, add(Z7_31906, Value(18.0)), 0.6);
}
if (less(Z7_31906, Value(200.0), 1)) {
(void)f3417(K2_31899, Q6_31900, Z7_31906, made(SHAPE(567), {Value((40.0 + (num(Z7_31906) * 0.02))), Value((0.82 - (0.3 * double((i_31905 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_31907)) + 40.0))}), Value(0.12)}));
} else {
(void)f3417(K2_31899, Q6_31900, Z7_31906, made(SHAPE(571), {(less(Z7_31906, Value(120.0), 1) ? TX(273) : TX(117)), Value(46.0), Value(0.6), (less(Z7_31906, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t58581 = (num(Z7_31906) - 10.0); f3532(K2_31899, Q6_31900, t58581, (less(Z7_31906, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_31905 == 5.0)) {
(void)f3434(K2_31899, Q6_31900, (num(Z7_31906) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// rim4 122221
double f3749(Value r4_33152, Value far8_33126) { Globals& G = *now_; 
return ({ double t61148 = ({ Value t61146 = ({ Value t61144 = ({ const Value t61143[] = {r4_33152}; call(G.high2_3947, undefined, t61143, uint32_t(1)); }); add(t61144, Value(((less(r4_33152, Value((-0.4)), 1) && less(r4_33152, Value(0.4), 0)) ? ((70.0 * std::sin((num(r4_33152) * 21.0))) - 60.0) : 0.0))); }); (num(t61146) - ({ double t61145 = ((less(r4_33152, Value(1.9), 1) && less(r4_33152, Value(3.2), 0)) ? (210.0 * std::sin((((num(r4_33152) - 1.9) / 1.3) * M_PI))) : 0.0); (t61145 * (truthy(far8_33126) ? 0.0 : 1.0)); })); }); (t61148 + ((std::fabs(num(r4_33152)) > 0.5) ? (26.0 * num(({ const Value t61147[] = {Value(5.0), Value(3.0), Value((num(r4_33152) * 3.1))}; call(G.noise_269, undefined, t61147, uint32_t(3)); }))) : 0.0)); });
}
// at19 122225
double f3751(double i_33158, double n3_33154, double R6_33153) { 
double q2_33159 = (((i_33158 / n3_33154) * 2.0) - 1.0);
return ((Jsign(q2_33159) * Jpow(std::fabs(q2_33159), 1.9)) * R6_33153);
}
// function 122845
Value w3806(const Call& c) { (void)c;   const Value c2_33590 = c.fn->held_()[0];   
return ({ const Value t62134 = c2_33590; invoke(t62134, NM(204), SITE(38721), nullptr, uint32_t(0)); });
}
// function 123448
Value w3875(const Call& c) { (void)c;   const double d_34076 = num(c.fn->held_()[0]); const double H7_34021 = num(c.fn->held_()[1]); const Value a0_34044 = c.fn->held_()[2]; const Value b0_34045 = c.fn->held_()[3];  Value X_34077 = c[0]; 
return Value((f3866(X_34077, H7_34021, a0_34044, b0_34045) + d_34076));
}
// function 123972
Value w3923(const Call& c) { (void)c;   const double x_34407 = num(c.fn->held_()[0]); const double w_34408 = num(c.fn->held_()[1]); const double h4_34412 = num(c.fn->held_()[2]);  Value u_34420 = c[0]; 
return listed({listed({Value((x_34407 + (num(u_34420) * w_34408))), Value(0.4)}), listed({Value((x_34407 + (num(u_34420) * w_34408))), Value((0.4 + h4_34412))})});
}
// function 124345
Value w3948(const Call& c) { (void)c;     Value w_34610 = c[0]; 
return Value(less(lengthOf(w_34610, SITE(39916)), Value(4.0), 0));
}
// zojo 124480
Value f3960(Value K2_34712, Value i_34713, Value T6_34714) { Globals& G = *now_; 
Value P15_34715 = ({ const Value t65035[] = {K2_34712, T6_34714}; call(G.at10_4012, undefined, t65035, uint32_t(2)); }); Value s2_34716 = get(i_34713, NM(492), SITE(40031));
(void)({ const Value t65036[] = {K2_34712, P15_34715, listed({listed({Value((-17.0)), Value(12.0), TX(2439)}), listed({Value(17.0), Value(13.0), TX(2445)}), listed({Value((-23.0)), Value(11.0), TX(2431)}), listed({Value(23.0), Value(9.0), TX(2439)})}), s2_34716}; call(G.trees_4017, undefined, t65036, uint32_t(4)); });
(void)f3921(K2_34712, P15_34715, 0.0, 20.0, made(SHAPE(641), {Value(1.0), TX(2512), Value(1.0)}));
Value f3_34717 = ({ const Value t65037[] = {K2_34712}; call(G.near6_3171, undefined, t65037, uint32_t(1)); });
for (Walk t65038(listed({Value((-1.0)), Value(1.0)})); t65038.next();) { Value d_34718 = t65038.now();
{
(void)({ const Value t65039 = P15_34715; ({ const Value t65040[] = {Value(((num(d_34718) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t65041[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34717, undefined, t65041, uint32_t(1)); })}; invoke(t65039, NM(476), SITE(40032), t65040, uint32_t(5)); }); });
(void)({ const Value t65042 = P15_34715; ({ const Value t65043[] = {listed({listed({Value(((num(d_34718) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_34718) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_34718) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_34718) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t65044[] = {element(G.TILE5_4000, 0.0)}; call(f3_34717, undefined, t65044, uint32_t(1)); })}; invoke(t65042, NM(562), SITE(40033), t65043, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3960(const Call& c) { (void)c;  return Value(f3960(c[0], c[1], c[2])); }
// towers2 129114
Value f4038(Value sc_35418, Value L5_35419, Value out10_35420, double S03_35421, Value len3_35422, Value put7_35423) { Globals& G = *now_; 
Value w_35424 = get(sc_35418, NM(4), SITE(40949)); Value sd_35425 = get(w_35424, NM(492), SITE(40950));
if (truthy(({ const bool t66784 = !equal(get(get(w_35424, NM(104), SITE(40951)), NM(80), SITE(40952)), TX(509)); t66784 ? Value(t66784) : get(w_35424, NM(482), SITE(40953)); }))) {
return undefined;
}
Value any2_35426 = ({ const Value t66785 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t66786[] = {Value(function(w4039, "", 1, {w_35424, Value(S03_35421), len3_35422}, 2))}; invoke(t66785, NM(73), SITE(40954), t66786, uint32_t(1)); }); });
if (!truthy(any2_35426)) {
return undefined;
}
for (Walk t66787(listed({Value((-1.0)), Value(1.0)})); t66787.next();) { Value side8_35429 = t66787.now();
for (Walk t66788(listed({listed({G.KARST2_4171, TX(2184)}), listed({G.KARST2_4171, TX(2185)}), listed({G.STACKS2_4172, TX(2186)})})); t66788.next();) { const Value t66789 = listOf(t66788.now()); Value T6_35430 = element(t66789, 0.0); Value kind3_35431 = element(t66789, 1.0);
for (Keys t66790(T6_35430); t66790.next();) { Value key7_35432 = t66790.now();
{
double z_35433 = num(key7_35432); const Value t66791 = listOf(element(T6_35430, key7_35432)); Value G22_35434 = element(t66791, 0.0); Value p_35435 = element(t66791, 1.0); Value lo_35436 = element(t66791, 2.0); Value hi_35437 = element(t66791, 3.0); Value n3_35438 = ({ const Value t66792[] = {Value(z_35433)}; call(G.rowOf2_4165, undefined, t66792, uint32_t(1)); });
if (((equal(kind3_35431, TX(2185)) && (z_35433 < 1000.0)) || (less(side8_35429, Value(0.0), 1) && !equal(kind3_35431, TX(2184))))) {
continue;
}
{ double i_35439 = (std::floor((S03_35421 / num(G22_35434))) - 1.0);
for (; ({ double t66794 = ((i_35439 + 0.1) * num(G22_35434)); less(Value(t66794), add(Value(S03_35421), len3_35422), 0); }); (i_35439 = (i_35439 + 1.0))) {
{
double j_35440 = ({ double t66795 = i_35439; (t66795 + (less(side8_35429, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); }); double X_35442 = (({ double t66796 = (i_35439 + 0.1); (t66796 + (0.8 * num(f4041(1.0, sd_35425, n3_35438, j_35440)))); }) * num(G22_35434));
if ((((X_35442 < S03_35421) || less(Value(X_35442), add(Value(S03_35421), len3_35422), 3)) || less(f4041(0.0, sd_35425, n3_35438, j_35440), p_35435, 1))) {
continue;
}
Value a2_35443 = ({ const Value t66797 = w_35424; ({ const Value t66798[] = {Value(X_35442), Value(function(w4042, "", 1, {kind3_35431}, 2))}; invoke(t66797, NM(267), SITE(40955), t66798, uint32_t(2)); }); });
if ((less(a2_35443, Value((equal(kind3_35431, TX(2186)) ? 0.5 : 0.2)), 0) || (equal(kind3_35431, TX(2186)) ? less(({ const Value t66799[] = {sd_35425, Value(1911.0), Value(((X_35442 / 2100.0) + z_35433))}; call(G.noise_269, undefined, t66799, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t66801 = ({ const Value t66800[] = {sd_35425, Value(1910.0), Value(((X_35442 + (less(side8_35429, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_269, undefined, t66800, uint32_t(3)); }); less(t66801, Value(((1.0 - (2.0 * num((equal(kind3_35431, TX(2185)) ? Value(0.62) : a2_35443)))) * 0.42)), 1); })))) {
continue;
}
bool sea_35444 = !equal(kind3_35431, TX(2184)); double h4_35445 = ({ Value t66803 = ({ const Value t66802[] = {lo_35436, hi_35437, Value(Jpow(num(f4041(3.0, sd_35425, n3_35438, j_35440)), 1.5))}; call(G.mix3_265, undefined, t66802, uint32_t(3)); }); (num(t66803) * (equal(kind3_35431, TX(2185)) ? 0.8 : 1.0)); });
if ((sea_35444 && equal(({ const Value t66804 = sc_35418; ({ const Value t66805[] = {Value(X_35442), Value(z_35433), Value((-1.0))}; invoke(t66804, NM(1592), SITE(40956), t66805, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t66808 = (h4_35445 * num(({ const Value t66806[] = {Value(0.55), Value(1.25), ({ const Value t66807[] = {Value(j_35440), Value(4.0)}; call(G.hash_268, undefined, t66807, uint32_t(2)); })}; call(G.mix3_265, undefined, t66806, uint32_t(3)); }))); f4043(sc_35418, L5_35419, out10_35420, X_35442, z_35433, side8_35429, h4_35445, t66808, add(Value((j_35440 * 31.0)), n3_35438), sea_35444, put7_35423); });
if (less(f4041(6.0, sd_35425, n3_35438, j_35440), Value(0.5), 0)) {
{
double q2_35448 = (h4_35445 * (0.42 + (0.3 * num(f4041(9.0, sd_35425, n3_35438, j_35440)))));
(void)({ double t66812 = (X_35442 + ({ double t66809 = (h4_35445 * (less(f4041(7.0, sd_35425, n3_35438, j_35440), Value(0.5), 0) ? (-1.0) : 1.0)); (t66809 * (0.5 + (0.3 * num(f4041(8.0, sd_35425, n3_35438, j_35440))))); })); double t66813 = (q2_35448 * num(({ const Value t66810[] = {Value(0.55), Value(1.25), ({ const Value t66811[] = {Value((j_35440 + 5000.0)), Value(4.0)}; call(G.hash_268, undefined, t66811, uint32_t(2)); })}; call(G.mix3_265, undefined, t66810, uint32_t(3)); }))); f4043(sc_35418, L5_35419, out10_35420, t66812, z_35433, side8_35429, q2_35448, t66813, add(Value(((j_35440 + 5000.0) * 31.0)), n3_35438), sea_35444, put7_35423); });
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
// function 129117
Value w4040(const Call& c) { (void)c;     Value q2_35428 = c[0]; 
return ({ const Value t66818 = ({ const Value t66817 = ({ const Value t66816 = get(q2_35428, NM(1670), SITE(40958)); truthy(t66816) ? t66816 : get(q2_35428, NM(1669), SITE(40959)); }); truthy(t66817) ? t66817 : get(q2_35428, NM(1408), SITE(40960)); }); truthy(t66818) ? t66818 : Value(0.0); });
}
// facet 129943
Value f4195(Value p_36357, Value q2_36358, Value r4_36359, double bx4_36293, double bz_36294, Value Q6_36268, double dx_36288, double dz_36289) { Globals& G = *now_; 
Value u_36360 = listed({Value(({ Value t68296 = element(q2_36358, 0.0); (num(t68296) - num(element(p_36357, 0.0))); })), Value(({ Value t68297 = element(q2_36358, 1.0); (num(t68297) - num(element(p_36357, 1.0))); })), Value(({ Value t68298 = element(q2_36358, 2.0); (num(t68298) - num(element(p_36357, 2.0))); }))}); Value v_36361 = listed({Value(({ Value t68299 = element(r4_36359, 0.0); (num(t68299) - num(element(p_36357, 0.0))); })), Value(({ Value t68300 = element(r4_36359, 1.0); (num(t68300) - num(element(p_36357, 1.0))); })), Value(({ Value t68301 = element(r4_36359, 2.0); (num(t68301) - num(element(p_36357, 2.0))); }))}); double nx_36362 = ({ double t68304 = ({ Value t68302 = element(u_36360, 1.0); (num(t68302) * num(element(v_36361, 2.0))); }); (t68304 - ({ Value t68303 = element(u_36360, 2.0); (num(t68303) * num(element(v_36361, 1.0))); })); }); double ny_36363 = ({ double t68307 = ({ Value t68305 = element(u_36360, 2.0); (num(t68305) * num(element(v_36361, 0.0))); }); (t68307 - ({ Value t68306 = element(u_36360, 0.0); (num(t68306) * num(element(v_36361, 2.0))); })); }); double nz_36364 = ({ double t68310 = ({ Value t68308 = element(u_36360, 0.0); (num(t68308) * num(element(v_36361, 1.0))); }); (t68310 - ({ Value t68309 = element(u_36360, 1.0); (num(t68309) * num(element(v_36361, 0.0))); })); }); double l_36365 = ({ const double t68311 = Jhypot({nx_36362, ny_36363, nz_36364}); truthy(t68311) ? t68311 : 1.0; }); double s2_36366 = ((((nx_36362 * bx4_36293) + (nz_36364 * bz_36294)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t68312[] = {Value((1.0 + (num(get(Q6_36268, NM(485), SITE(42146))) * ((0.42 * (((s2_36366 * ny_36363) / l_36365) - 0.28)) + (((0.3 * s2_36366) * ((nx_36362 * dx_36288) + (nz_36364 * dz_36289))) / l_36365))))), Value(0.58), Value(1.3)}; call(G.clamp4_264, undefined, t68312, uint32_t(3)); });
}
// function 130258
Value w4246(const Call& c) { (void)c;   const double X_36832 = num(c.fn->held_()[0]); const Value D11_36834 = c.fn->held_()[1];  Value q2_36849 = c[0]; 
return Value((((X_36832 > (num(get(q2_36849, NM(103), SITE(42647))) - 5.0)) && less(Value(X_36832), add(get(q2_36849, NM(101), SITE(42648)), Value(5.0)), 0)) && less(D11_36834, Value(30.0), 0)));
}
// function 134934
Value w4511(const Call& c) { Globals& G = *now_; (void)c;   const double S03_38743 = num(c.fn->held_()[0]); const Value S110_38744 = c.fn->held_()[1]; const Value P15_38741 = c.fn->held_()[2]; const double step5_38748 = num(c.fn->held_()[3]); const Value at19_38742 = c.fn->held_()[4];  Value q2_38854 = c[0]; 
return ((less(element(q2_38854, 0.0), Value((S03_38743 - 0.000001)), 3) && ({ Value t72264 = element(q2_38854, 0.0); less(t72264, add(S110_38744, Value(0.000001)), 2); })) ? ({ Value t72263 = ({ const Value t72261[] = {Value(S03_38743), ({ const Value t72262[] = {S110_38744, element(q2_38854, 0.0)}; call(G.min10_4405, undefined, t72262, uint32_t(2)); })}; call(G.max10_4406, undefined, t72261, uint32_t(2)); }); f4495(t72263, element(q2_38854, 1.0), P15_38741, S03_38743, step5_38748, at19_38742); }) : null);
}
// P15 135154
Value f4536(double x_39096, Value y_39097, Value at19_39083, Value f3_39093, Value p_39082) { 
return ({ const Value t72535[] = {f3_39093, Value(x_39096), add(get(p_39082, NM(542), SITE(44460)), y_39097)}; call(at19_39083, undefined, t72535, uint32_t(3)); });
}
// function 137234
Value w4578(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39488 = c.fn->held_()[0];  Value s3_39506 = c[0]; 
return Value(((((((!truthy(get(s3_39506, NM(136), SITE(45156))) && !truthy(get(s3_39506, NM(565), SITE(45157)))) && less(get(s3_39506, NM(140), SITE(45158)), Value(14.0), 1)) && ({ Value t73446 = get(q2_39488, NM(4), SITE(45159)); less(t73446, Value((0.85 * num(get(s3_39506, NM(4), SITE(45160))))), 0); })) && ({ Value t73448 = ({ const Value t73447[] = {get(q2_39488, NM(321), SITE(45161)), get(q2_39488, NM(322), SITE(45162)), get(s3_39506, NM(321), SITE(45163)), get(s3_39506, NM(322), SITE(45164))}; call(G.cross4_4505, undefined, t73447, uint32_t(4)); }); less(t73448, Value((0.95 * num(get(q2_39488, NM(4), SITE(45165))))), 1); })) && ({ Value t73449 = get(q2_39488, NM(368), SITE(45166)); less(t73449, get(s3_39506, NM(369), SITE(45167)), 1); })) && ({ Value t73450 = get(q2_39488, NM(368), SITE(45168)); less(t73450, add(get(s3_39506, NM(369), SITE(45169)), Value(6.5)), 0); })));
}
// function 137388
Value w4590(const Call& c) { (void)c;     Value s2_39574 = c[0]; Value i_39575 = c[1]; 
return i_39575;
}
// U2 137649
Value f4621(Value x_39676, Value y_39677, Value card5_39657, double W9_39666, double T6_39667) { 
return listed({Value(((num(x_39676) - num(get(card5_39657, NM(321), SITE(45734)))) / W9_39666)), Value(((num(get(card5_39657, NM(369), SITE(45735))) - num(y_39677)) / T6_39667))});
}
Value w4621(const Call& c) { (void)c; const Value card5_39657 = c.fn->held_()[0]; const double W9_39666 = num(c.fn->held_()[1]); const double T6_39667 = num(c.fn->held_()[2]); return Value(f4621(c[0], c[1], card5_39657, W9_39666, T6_39667)); }
// function 137693
Value w4636(const Call& c) { (void)c;   const Value z_39751 = c.fn->held_()[0]; const double ha_39762 = num(c.fn->held_()[1]); const double hb_39763 = num(c.fn->held_()[2]); const Value a2_39760 = c.fn->held_()[3]; const Value b_39761 = c.fn->held_()[4];  Value v_39773 = c[0]; 
return listed({element(v_39773, 0.0), element(v_39773, 1.0), Value((num(z_39751) - num(f4635(element(v_39773, 0.0), ha_39762, hb_39763, a2_39760, b_39761))))});
}
// function 138077
Value w4715(const Call& c) { (void)c;     Value s2_40207 = c[0]; 
return get(s2_40207, NM(129), SITE(46248));
}
// body 138277
Value w4734(const Call& c) { (void)c;   const Value lots_40298 = c.fn->held_()[0]; const Value out10_40266 = c.fn->held_()[1]; const Value ex_40295 = c.fn->held_()[2]; const Value eb_40296 = c.fn->held_()[3]; const Value H7_40274 = c.fn->held_()[4]; const Value swim2_40269 = c.fn->held_()[5]; const Value sc_40264 = c.fn->held_()[6]; const Value X_40289 = c.fn->held_()[7]; const Value Z7_40290 = c.fn->held_()[8]; const Value i_40265 = c.fn->held_()[9]; const Value sg_40272 = c.fn->held_()[10]; const double cs2_40281 = num(c.fn->held_()[11]); const double sn_40282 = num(c.fn->held_()[12]);  Value s2_40335 = c[0]; 
Value e_40336 = ({ const Value t74828 = ({ const Value t74826 = lots_40298; ({ const Value t74827[] = {get(s2_40335, NM(1310), SITE(46388))}; invoke(t74826, NM(75), SITE(46389), t74827, uint32_t(1)); }); }); truthy(t74828) ? t74828 : listed({Value(0.0), Value(0.0), f4731(Value(0.0), Value(0.0), swim2_40269, sc_40264, out10_40266, X_40289, ex_40295, eb_40296, Z7_40290, i_40265, sg_40272, cs2_40281, sn_40282)}); }); double y02_40337 = ({ Value t74829 = element(e_40336, 2.0); (num(t74829) - num(get(out10_40266, NM(8), SITE(46390)))); });
return made(SHAPE(708), {Value(function(w4735, "at", 3, {Value(y02_40337), X_40289, ex_40295, eb_40296, Z7_40290}, 2)), ex_40295, eb_40296, get(H7_40274, NM(619), SITE(46391)), Value((truthy(({ const bool t74834 = !equal(swim2_40269, ({ 0.0; undefined; })); t74834 ? Value(t74834) : get(H7_40274, NM(756), SITE(46396)); })) ? 0.0 : (truthy(({ const Value t74833 = ({ const Value t74832 = get(s2_40335, NM(176), SITE(46393)); truthy(t74832) ? t74832 : Value(equal(get(s2_40335, NM(1869), SITE(46394)), TX(2611))); }); truthy(t74833) ? t74833 : Value(equal(get(s2_40335, NM(1869), SITE(46395)), TX(2299))); })) ? 0.0 : ({ double t74831 = (({ Value t74830 = element(e_40336, 2.0); (num(t74830) - num(element(e_40336, 0.0))); }) + 0.35); (t74831 + Jmax(0.0, num(get(s2_40335, NM(368), SITE(46392))))); }))))});
}
// gap2 138620
Value f4779(Value x_40611, Value X_40612, double Y_40613, Value W9_40614, Value pos_40615) { Globals& G = *now_; 
double a2_40617 = f4780(Value(0.0), X_40612, W9_40614); double b_40618 = f4780(Value(G.WIDE10_4545), X_40612, W9_40614); double p_40619 = f4780(pos_40615, X_40612, W9_40614); bool in__40620 = (less(pos_40615, Value((-G.EARLY_4546)), 3) && less(pos_40615, Value(G.WIDE10_4545), 0)); Value c2_40621 = (in__40620 ? TX(2622) : (less(pos_40615, Value(G.WIDE10_4545), 3) ? get(G.C_30, NM(24), SITE(46771)) : get(G.C_30, NM(39), SITE(46772))));
(void)({ const Value t75219 = TX(2634); set(x_40611, NM(27), t75219, SITE(46773)); t75219; });
(void)({ const Value t75220 = x_40611; invoke(t75220, NM(119), SITE(46774), nullptr, uint32_t(0)); });
(void)({ const Value t75221 = x_40611; ({ const Value t75222[] = {Value(((num(X_40612) - num(W9_40614)) - 8.0)), Value((Y_40613 - 25.0)), add(W9_40614, Value(16.0)), Value(41.0), Value(6.0)}; invoke(t75221, NM(1626), SITE(46775), t75222, uint32_t(5)); }); });
(void)({ const Value t75223 = x_40611; invoke(t75223, NM(204), SITE(46776), nullptr, uint32_t(0)); });
(void)({ const Value t75224 = TX(2620); set(x_40611, NM(27), t75224, SITE(46777)); t75224; });
(void)({ const Value t75225 = x_40611; ({ const Value t75226[] = {Value((num(X_40612) - num(W9_40614))), Value(Y_40613), W9_40614, Value(3.0)}; invoke(t75225, NM(46), SITE(46778), t75226, uint32_t(4)); }); });
(void)({ const Value t75227 = c2_40621; set(x_40611, NM(27), t75227, SITE(46779)); t75227; });
(void)({ const Value t75228 = x_40611; ({ const Value t75229[] = {Value((num(X_40612) - num(W9_40614))), Value(Y_40613), Value(Jmax(0.0, num(add(Value((p_40619 - num(X_40612))), W9_40614)))), Value(3.0)}; invoke(t75228, NM(46), SITE(46780), t75229, uint32_t(4)); }); });
(void)({ const Value t75230 = (in__40620 ? TX(2622) : TX(2635)); set(x_40611, NM(27), t75230, SITE(46781)); t75230; });
(void)({ const Value t75231 = x_40611; ({ const Value t75232[] = {Value(a2_40617), Value((Y_40613 - 4.0)), Value((b_40618 - a2_40617)), Value(11.0)}; invoke(t75231, NM(46), SITE(46782), t75232, uint32_t(4)); }); });
(void)({ const Value t75233 = x_40611; invoke(t75233, NM(119), SITE(46783), nullptr, uint32_t(0)); });
(void)({ const Value t75234 = x_40611; ({ const Value t75235[] = {Value((p_40619 + 5.0)), Value((Y_40613 + 1.5))}; invoke(t75234, NM(326), SITE(46784), t75235, uint32_t(2)); }); });
(void)({ const Value t75236 = x_40611; ({ const Value t75237[] = {Value((p_40619 - 6.0)), Value((Y_40613 - 5.0))}; invoke(t75236, NM(276), SITE(46785), t75237, uint32_t(2)); }); });
(void)({ const Value t75238 = x_40611; ({ const Value t75239[] = {Value((p_40619 - 6.0)), Value((Y_40613 + 8.0))}; invoke(t75238, NM(276), SITE(46786), t75239, uint32_t(2)); }); });
(void)({ const Value t75240 = x_40611; invoke(t75240, NM(277), SITE(46787), nullptr, uint32_t(0)); });
(void)({ const Value t75241 = TX(200); set(x_40611, NM(27), t75241, SITE(46788)); t75241; });
(void)({ const Value t75242 = x_40611; invoke(t75242, NM(204), SITE(46789), nullptr, uint32_t(0)); });
(void)({ const Value t75243 = TX(2636); set(x_40611, NM(289), t75243, SITE(46790)); t75243; });
(void)({ const double t75244 = 1.0; set(x_40611, NM(290), Value(t75244), SITE(46791)); t75244; });
(void)({ const Value t75245 = x_40611; invoke(t75245, NM(291), SITE(46792), nullptr, uint32_t(0)); });
(void)({ const Value t75247 = ({ const Value t75246[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t75246, uint32_t(2)); }); set(x_40611, NM(26), t75247, SITE(46793)); t75247; });
(void)({ const Value t75248 = c2_40621; set(x_40611, NM(27), t75248, SITE(46794)); t75248; });
(void)({ const Value t75249 = x_40611; ({ const Value t75250[] = {(in__40620 ? TX(2637) : (less(pos_40615, Value(0.0), 1) ? glue({({ const Value t75251 = G.U_21; ({ const Value t75252[] = {TX(2638), pos_40615, Value(1.0)}; invoke(t75251, NM(103), SITE(46795), t75252, uint32_t(3)); }); }), TX(2639)}) : glue({({ const Value t75253 = G.U_21; ({ const Value t75254[] = {TX(2638), Value((-num(pos_40615))), Value(1.0)}; invoke(t75253, NM(103), SITE(46796), t75254, uint32_t(3)); }); }), TX(2640)}))), Value((num(X_40612) - num(W9_40614))), Value((Y_40613 - 9.0))}; invoke(t75249, NM(33), SITE(46797), t75250, uint32_t(3)); }); });
return undefined;
}
// across 139532
Value w4820(const Call& c) { (void)c;   const Value WAY7_40859 = c.fn->held_()[0];   
return WAY7_40859;
}
// hall5 139597
double f4855(double n3_41039, Value s2_41040) { Globals& G = *now_; 
return ((less(s2_41040, Value(0.0), 0) && (n3_41039 == 1.0)) ? 0.0 : ((less(s2_41040, Value(0.0), 0) && (n3_41039 == 0.0)) ? 1.0 : ((less(({ const Value t76292[] = {Value(5.0), Value(n3_41039), add(s2_41040, Value(2.0))}; call(G.hash_268, undefined, t76292, uint32_t(3)); }), Value(0.3), 0) && ((n3_41039 * G.G15_4608) < 330.0)) ? 2.0 : 1.0)));
}
// at19 140008
Value f4884(Value u_41302, Value v_41303, Value p_41293, Value e_41294, Value X_41295, double w_41296, double m3_41292) { Globals& G = *now_; 
return listed({Value(({ double t76724 = ({ Value t76723 = element(p_41293, 0.0); (num(t76723) - num(element(e_41294, 0.0))); }); (t76724 + ((num(element(X_41295, 0.0)) * num(u_41302)) * w_41296)); })), Value((({ double t76726 = ({ Value t76725 = element(p_41293, 1.0); (num(t76725) - num(element(e_41294, 1.0))); }); (t76726 + (num(v_41303) * G.TALL9_4627)); }) - (6.0 / m3_41292))), Value(({ double t76728 = ({ Value t76727 = element(p_41293, 2.0); (num(t76727) - num(element(e_41294, 2.0))); }); (t76728 + ((num(element(X_41295, 2.0)) * num(u_41302)) * w_41296)); })), Value((0.5 + (num(u_41302) * 0.5))), Value((1.0 - num(v_41303)))});
}
// function 140316
Value w4923(const Call& c) { (void)c;   const Value g_41556 = c.fn->held_()[0]; const double x02_41552 = num(c.fn->held_()[1]); const double u_41553 = num(c.fn->held_()[2]);  const Value t77084 = listOf(c[0]); Value a2_41567 = element(t77084, 0.0); Value b_41568 = element(t77084, 1.0); Value i_41569 = c[1]; 
return ({ const Value t77085 = g_41556; const Value t77086 = element(t77085, (truthy(i_41569) ? TX(257) : TX(258))); ({ const Value t77087[] = {Value(f4919(a2_41567, x02_41552, u_41553)), Value(f4918(b_41568, u_41553))}; call(t77086, t77085, t77087, uint32_t(2)); }); });
}
// function 140594
Value w4962(const Call& c) { (void)c;   const double z_41825 = num(c.fn->held_()[0]);  Value d_41830 = c[0]; 
return Value(less(add(d_41830, Value(60.0)), Value(z_41825), 1));
}
// draw 144059
Value w5052(const Call& c) { Globals& G = *now_; (void)c;   const Value o_42348 = c.fn->held_()[0]; const Value A3_42361 = c.fn->held_()[1];  Value c2_42365 = c[0]; Value k_42366 = c[1]; 
(void)({ const Value t78082 = c2_42365; invoke(t78082, NM(35), SITE(48526), nullptr, uint32_t(0)); });
(void)({ Value t78084 = get(o_42348, NM(1510), SITE(48527)); double t78085 = (((-num(get(A3_42361, NM(394), SITE(48528)))) * 100.0) * num(k_42366)); double t78086 = (100.0 * num(k_42366)); f301(c2_42365, t78084, Value(t78085), Value(0.0), Value(t78086), made(SHAPE(756), {Value(1.0), get(o_42348, NM(193), SITE(48529)), Value(function(w5053, "tone", 1, {}, 2)), TX(740), Value(false), Value(true), Value(!truthy(get(o_42348, NM(172), SITE(48530)))), (equal(get(o_42348, NM(1510), SITE(48531)), Value(18.0)) ? listed({Value(0.0), Value(1.0)}) : ({ 0.0; undefined; })), (truthy(get(o_42348, NM(680), SITE(48535))) ? ({ const Value t78083[] = {get(o_42348, NM(1510), SITE(48532)), get(get(o_42348, NM(193), SITE(48533)), NM(186), SITE(48534))}; call(G.racer_729, undefined, t78083, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t78087 = c2_42365; invoke(t78087, NM(40), SITE(48536), nullptr, uint32_t(0)); });
return undefined;
}
// function 144146
Value w5078(const Call& c) { (void)c;     Value p_42453 = c[0]; 
return listed({Value((-num(element(p_42453, 0.0)))), element(p_42453, 1.0)});
}
// function 157421
Value w5449(const Call& c) { (void)c;     Value a2_44946 = c[0]; Value b_44947 = c[1]; 
return Value(({ double t82729 = std::fabs((({ Value t82727 = get(a2_44946, NM(2010), SITE(51479)); (num(t82727) / num(get(f5444(get(a2_44946, NM(495), SITE(51480))), NM(2010), SITE(51481)))); }) - 1.0)); (t82729 - std::fabs((({ Value t82728 = get(b_44947, NM(2010), SITE(51482)); (num(t82728) / num(get(f5444(get(b_44947, NM(495), SITE(51483))), NM(2010), SITE(51484)))); }) - 1.0))); }));
}
// function 164668
Value w5483(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45128 = c.fn->held_()[0];  Value k_45135 = c[0]; 
return listed({({ const Value t83064[] = {L5_45128, k_45135}; call(G.of3_5449, undefined, t83064, uint32_t(2)); })});
}
// n3 172036
double f5687(Value s2_45990, Value D11_45897) { 
return (truthy(get(s2_45990, NM(2197), SITE(53566))) ? (({ Value t84892 = ({ const Value t84890 = D11_45897; ({ const Value t84891[] = {s2_45990}; invoke(t84890, NM(1455), SITE(53563), t84891, uint32_t(1)); }); }); (num(t84892) - num(get(get(s2_45990, NM(2197), SITE(53564)), NM(81), SITE(53565)))); }) + 1.0) : 0.0);
}
Value w5687(const Call& c) { (void)c; const Value D11_45897 = c.fn->held_()[0]; return Value(f5687(c[0], D11_45897)); }
// settle 172382
Value w5735(const Call& c) { Globals& G = *now_; (void)c;   const Value need3_46043 = c.fn->held_()[0]; const Value own9_46055 = c.fn->held_()[1]; const Value CARS7_46040 = c.fn->held_()[2]; const Value simOf2_46051 = c.fn->held_()[3]; const Value D11_46039 = c.fn->held_()[4]; const Value round53_46049 = c.fn->held_()[5]; const Value prize2_46046 = c.fn->held_()[6]; const Value known5_46047 = c.fn->held_()[7]; const Value pay3_46045 = c.fn->held_()[8]; const Value stamp3_46042 = c.fn->held_()[9]; const Value the2_46057 = c.fn->held_()[10]; const Value money2_46048 = c.fn->held_()[11]; const Value The2_46058 = c.fn->held_()[12]; const Value cap5_46059 = c.fn->held_()[13]; const Value note2_46044 = c.fn->held_()[14];  Value s2_46147 = c[0]; Value res_46148 = c[1]; 
Value e_46149 = get(s2_46147, NM(2240), SITE(53829)); Value W9_46150 = get(s2_46147, NM(2075), SITE(53830));
(void)({ const Value t85144[] = {Value((equal(({ Value t85146; t85146 = ({ const Value t85147 = e_46149; if (t85147.none()) goto L85145; get(t85147, NM(83), SITE(53831)); }); L85145: t85146; }), TX(3297)) && equal(get(e_46149, NM(1912), SITE(53832)), TX(2396)))), TX(3300)}; call(need3_46043, undefined, t85144, uint32_t(2)); });
(void)eraseName(e_46149, NM(176));
(void)eraseName(e_46149, NM(1567));
(void)({ const Value t85148 = Value(array()); set(s2_46147, NM(2239), t85148, SITE(53833)); t85148; });
Value c2_46151 = ({ const Value t85149[] = {s2_46147, get(e_46149, NM(2237), SITE(53834))}; call(own9_46055, undefined, t85149, uint32_t(2)); }); Value C7_46152 = element(CARS7_46040, get(c2_46151, NM(495), SITE(53835))); Value k_46153 = ({ const Value t85150[] = {get(e_46149, NM(80), SITE(53836))}; call(G.courseIn_5701, undefined, t85150, uint32_t(1)); }); Value was_46154 = made(SHAPE(892), {get(c2_46151, NM(2000), SITE(53837)), get(c2_46151, NM(2007), SITE(53838)), get(c2_46151, NM(2137), SITE(53839))}); Value start3_46155 = ({ const Value t85151[] = {s2_46147, c2_46151}; call(simOf2_46051, undefined, t85151, uint32_t(2)); }); Value km_46156 = ({ const Value t85152[] = {Value(({ const double t85153 = num(get(res_46148, NM(1620), SITE(53840))); truthy(t85153) ? t85153 : 0.0; })), Value(0.0), Value(((num(get(k_46153, NM(85), SITE(53841))) / 1000.0) + 3.0))}; call(G.clamp39_5698, undefined, t85152, uint32_t(3)); }); bool quit_46157 = equal(get(res_46148, NM(143), SITE(53842)), TX(3301)); bool out10_46158 = !!truthy(get(res_46148, NM(143), SITE(53843)));
double r4_46160 = ({ double t85159 = ({ double t85156 = (num(km_46156) / G.UNIT_5695); (t85156 * num(({ const Value t85154 = D11_46039; ({ const Value t85155[] = {s2_46147}; invoke(t85154, NM(2241), SITE(53844), t85155, uint32_t(1)); }); }))); }); (t85159 * num(({ const Value t85157 = D11_46039; ({ const Value t85158[] = {c2_46151}; invoke(t85157, NM(2242), SITE(53845), t85158, uint32_t(1)); }); }))); });
(void)({ const Value t85160 = c2_46151; const Value t85162 = get(t85160, NM(2000), SITE(53846)); const double t85163 = (num(t85162) - ({ double t85172 = f5736(TX(1563), get(res_46148, NM(2000), SITE(53847)), start3_46155); (t85172 + ({ double t85171 = ({ double t85169 = ({ double t85166 = (num(get(C7_46152, NM(504), SITE(53848))) * r4_46160); (t85166 * num(({ const Value t85164 = D11_46039; ({ const Value t85165[] = {c2_46151, TX(3027)}; invoke(t85164, NM(2243), SITE(53849), t85165, uint32_t(2)); }); }))); }); (t85169 * num(({ const Value t85167 = D11_46039; ({ const Value t85168[] = {c2_46151}; invoke(t85167, NM(2244), SITE(53850), t85168, uint32_t(1)); }); }))); }); (t85171 * num(({ const Value t85170 = get(c2_46151, NM(2138), SITE(53851)); truthy(t85170) ? t85170 : Value(1.0); }))); })); })); set(t85160, NM(2000), Value(t85163), SITE(53852)); t85163; });
(void)({ const Value t85173 = c2_46151; const Value t85175 = get(t85173, NM(2007), SITE(53853)); const double t85176 = (num(t85175) - ({ double t85179 = f5736(TX(3005), get(res_46148, NM(2007), SITE(53854)), start3_46155); (t85179 + ((0.38 * r4_46160) * num(({ const Value t85177 = D11_46039; ({ const Value t85178[] = {c2_46151, TX(178)}; invoke(t85177, NM(2243), SITE(53855), t85178, uint32_t(2)); }); })))); })); set(t85173, NM(2007), Value(t85176), SITE(53856)); t85176; });
(void)({ const Value t85180 = c2_46151; const Value t85182 = get(t85180, NM(2137), SITE(53857)); const double t85183 = (num(t85182) - (0.5 * r4_46160)); set(t85180, NM(2137), Value(t85183), SITE(53858)); t85183; });
if (truthy(get(C7_46152, NM(2136), SITE(53859)))) {
(void)({ const double t85184 = (truthy(get(res_46148, NM(2139), SITE(53861))) ? 0.0 : Jmax(0.0, (num(get(c2_46151, NM(2139), SITE(53860))) - (0.35 * r4_46160)))); set(c2_46151, NM(2139), Value(t85184), SITE(53862)); t85184; });
}
(void)({ Value t85190 = get(c2_46151, NM(1844), SITE(53869)); ({ const double t85189 = (truthy(get(res_46148, NM(2245), SITE(53868))) ? 0.0 : Jmax(0.0, ({ Value t85188 = get(get(c2_46151, NM(1844), SITE(53863)), NM(12), SITE(53864)); (num(t85188) - ({ double t85187 = (f5736(TX(3302), get(res_46148, NM(1844), SITE(53865)), start3_46155) * 0.5); Jmax(t85187, (({ double t85186 = (num(km_46156) * G.RACEKM_5694); (t85186 / num(({ Value t85185 = G.TYREKM_5697; element(t85185, get(get(c2_46151, NM(1844), SITE(53866)), NM(83), SITE(53867))); }))); }) * 100.0)); })); }))); set(t85190, NM(12), Value(t85189), SITE(53870)); t85189; }); });
if (!looseEqual(get(c2_46151, NM(2149), SITE(53871)), null)) {
(void)({ const double t85191 = Jround(num(add(add(get(c2_46151, NM(2149), SITE(53872)), km_46156), Value(2.0)))); set(c2_46151, NM(2149), Value(t85191), SITE(53873)); t85191; });
}
(void)({ const Value t85192 = D11_46039; ({ const Value t85193[] = {c2_46151, Value(0.05)}; invoke(t85192, NM(2097), SITE(53874), t85193, uint32_t(2)); }); });
(void)({ const Value t85194 = D11_46039; ({ const Value t85195[] = {s2_46147, c2_46151, Value(1.0)}; invoke(t85194, NM(1236), SITE(53875), t85195, uint32_t(3)); }); });
Value broke_46161 = ({ const Value t85196 = listed({TX(1563), TX(3005)}); ({ const Value t85197[] = {Value(function(w5737, "", 1, {c2_46151}, 2))}; invoke(t85196, NM(70), SITE(53876), t85197, uint32_t(1)); }); }); Value lose_46162 = ({ const Value t85198[] = {Value((100.0 - num(({ const Value t85199 = get(res_46148, NM(2033), SITE(53877)); !t85199.none() ? t85199 : Value(100.0); })))), Value(0.0), Value(100.0)}; call(G.clamp39_5698, undefined, t85198, uint32_t(3)); });
double bill_46163 = ((({ double t85201 = (less(lose_46162, Value(4.0), 0) ? 0.0 : (num(lose_46162) * G.BENT_5696)); (t85201 * ({ Value t85200 = get(C7_46152, NM(2246), SITE(53878)); (num(t85200) - num(get(C7_46152, NM(2247), SITE(53879)))); })); }) / 55.0) * 1.9);
if (truthy(({ const Value t85202 = broke_46161; ({ const Value t85203[] = {TX(1563)}; invoke(t85202, NM(443), SITE(53880), t85203, uint32_t(1)); }); }))) {
(void)(bill_46163 = ({ double t85204 = bill_46163; (t85204 + (num(get(C7_46152, NM(2134), SITE(53881))) * 0.3)); }));
}
if (truthy(({ const Value t85205 = broke_46161; ({ const Value t85206[] = {TX(3005)}; invoke(t85205, NM(443), SITE(53882), t85206, uint32_t(1)); }); }))) {
(void)(bill_46163 = ({ double t85207 = bill_46163; (t85207 + (num(get(C7_46152, NM(476), SITE(53883))) * 0.3)); }));
}
for (Walk t85208(listed({TX(1563), TX(3005), TX(3006)})); t85208.next();) { Value f3_46182 = t85208.now();
(void)({ const double t85210 = ({ double t85209 = Jmin(num(element(was_46154, f3_46182)), 12.0); Jmax(t85209, num(element(c2_46151, f3_46182))); }); put(c2_46151, f3_46182, Value(t85210)); t85210; });
}
(void)(bill_46163 = (truthy(bill_46163) ? Jmax(15.0, num(({ const Value t85211[] = {Value(bill_46163)}; call(round53_46049, undefined, t85211, uint32_t(1)); }))) : 0.0));
bool wreck3_46164 = ((out10_46158 && !quit_46157) || less(lengthOf(broke_46161, SITE(53884)), Value(0.0), 1)); Value paid2_46165 = ((wreck3_46164 || out10_46158) ? Value(0.0) : ({ const Value t85213 = ({ Value t85212 = get(e_46149, NM(2233), SITE(53885)); element(t85212, (num(get(res_46148, NM(1136), SITE(53886))) - 1.0)); }); truthy(t85213) ? t85213 : Value(0.0); }));
if (equal(get(res_46148, NM(476), SITE(53887)), Value(2.0))) {
(void)({ const bool t85214 = true; set(e_46149, NM(2137), Value(t85214), SITE(53888)); t85214; });
}
({ const Value t85215 = W9_46150; const Value t85217 = get(t85215, NM(126), SITE(53889)); const double t85218 = (num(t85217) + 1.0); set(t85215, NM(126), Value(t85218), SITE(53890)); t85218; });
(void)({ const Value t85219 = get(W9_46150, NM(2089), SITE(53891)); ({ const Value t85220[] = {Value((wreck3_46164 ? 1.0 : 0.0))}; invoke(t85219, NM(2), SITE(53892), t85220, uint32_t(1)); }); });
if (less(lengthOf(get(W9_46150, NM(2089), SITE(53893)), SITE(53894)), Value(5.0), 1)) {
(void)({ const Value t85221 = get(W9_46150, NM(2089), SITE(53895)); invoke(t85221, NM(224), SITE(53896), nullptr, uint32_t(0)); });
}
Value got_46166 = (truthy(paid2_46165) ? ({ const Value t85222[] = {s2_46147, paid2_46165}; call(prize2_46046, undefined, t85222, uint32_t(2)); }) : Value(0.0)); bool won_46167 = (!out10_46158 && equal(get(res_46148, NM(1136), SITE(53897)), Value(1.0)));
if (won_46167) {
({ const Value t85223 = W9_46150; const Value t85225 = get(t85223, NM(2220), SITE(53898)); const double t85226 = (num(t85225) + 1.0); set(t85223, NM(2220), Value(t85226), SITE(53899)); t85226; });
}
(void)({ const Value t85227[] = {s2_46147, (out10_46158 ? Value(0.0) : ({ const Value t85229 = ({ Value t85228 = listed({Value(2.0), Value(0.8), Value(0.4)}); element(t85228, (num(get(res_46148, NM(1136), SITE(53900))) - 1.0)); }); !t85229.none() ? t85229 : Value(0.2); }))}; call(known5_46047, undefined, t85227, uint32_t(2)); });
double fuel2_46168 = ({ double t85234 = Jmax(0.0, num(get(s2_46147, NM(2106), SITE(53901)))); Jmin(t85234, Jround(({ double t85233 = ({ const double t85230 = num(get(res_46148, NM(2248), SITE(53902))); truthy(t85230) ? t85230 : 0.0; }); (t85233 * num(({ const Value t85231 = D11_46039; ({ const Value t85232[] = {s2_46147, get(e_46149, NM(104), SITE(53903))}; invoke(t85231, NM(2249), SITE(53904), t85232, uint32_t(2)); }); }))); }))); });
if (truthy(fuel2_46168)) {
(void)({ const Value t85235[] = {s2_46147, Value((-fuel2_46168)), TX(54)}; call(pay3_46045, undefined, t85235, uint32_t(3)); });
}
double mine7_46169 = ({ double t85237 = Jround((bill_46163 / 2.0)); Value t85238 = get(e_46149, NM(484), SITE(53905)); Jmin(Jmin(t85237, num(t85238)), Jmax(0.0, ({ Value t85236 = get(s2_46147, NM(2106), SITE(53906)); (num(t85236) - G.KEEP9_5700); }))); });
if (truthy(mine7_46169)) {
(void)({ const Value t85239[] = {s2_46147, Value((-mine7_46169)), TX(3303)}; call(pay3_46045, undefined, t85239, uint32_t(3)); });
}
double tow_46170 = (wreck3_46164 ? ({ double t85241 = G.TOW2_5699; Jmin(t85241, Jmax(0.0, ({ Value t85240 = get(s2_46147, NM(2106), SITE(53907)); (num(t85240) - G.KEEP9_5700); }))); }) : 0.0);
if (truthy(tow_46170)) {
(void)({ const Value t85242[] = {s2_46147, Value((-tow_46170)), TX(3304)}; call(pay3_46045, undefined, t85242, uint32_t(3)); });
}
Value old3_46171 = ({ Value t85243 = get(W9_46150, NM(2071), SITE(53908)); element(t85243, get(e_46149, NM(80), SITE(53909))); }); bool best2_46172 = ((!out10_46158 && less(get(res_46148, NM(502), SITE(53910)), Value(0.0), 1)) && (!truthy(old3_46171) || ({ Value t85244 = get(res_46148, NM(502), SITE(53911)); less(t85244, element(old3_46171, 0.0), 0); })));
if (best2_46172) {
(void)({ Value t85246 = get(W9_46150, NM(2071), SITE(53914)); Value t85247 = get(e_46149, NM(80), SITE(53915)); ({ const Value t85245 = listed({Value((Jround((num(get(res_46148, NM(502), SITE(53912))) * 10.0)) / 10.0)), get(c2_46151, NM(495), SITE(53913))}); put(t85246, t85247, t85245); t85245; }); });
}
Value his2_46173 = ({ const Value t85251 = get(e_46149, NM(1913), SITE(53916)); !truthy(t85251) ? t85251 : ({ const Value t85249 = ({ const Value t85248 = get(res_46148, NM(855), SITE(53917)); truthy(t85248) ? t85248 : Value(array()); }); ({ const Value t85250[] = {Value(function(w5738, "", 1, {e_46149}, 2))}; invoke(t85249, NM(208), SITE(53918), t85250, uint32_t(1)); }); }); }); bool beat3_46174 = ((!!truthy(his2_46173) && !out10_46158) && (!!truthy(get(his2_46173, NM(143), SITE(53919))) || ({ Value t85252 = get(his2_46173, NM(1136), SITE(53920)); less(t85252, get(res_46148, NM(1136), SITE(53921)), 1); })));
if (truthy(get(e_46149, NM(1913), SITE(53922)))) {
{
Value m3_46184 = ({ const Value t85254 = get(W9_46150, NM(2211), SITE(53923)); const Value t85255 = get(e_46149, NM(1913), SITE(53924)); Value t85253 = element(t85254, t85255); if (!truthy(t85253)) { t85253 = listed({Value(0.0), Value(0.0)}); put(t85254, t85255, t85253); } t85253; });
({ const Value t85256 = m3_46184; const Value t85257 = Value((beat3_46174 ? 0.0 : 1.0)); const Value t85258 = element(t85256, t85257); const double t85259 = (num(t85258) + 1.0); put(t85256, t85257, Value(t85259)); t85259; });
(void)({ const Value t85261 = element(({ Value t85260 = G.MEET_5687; element(t85260, get(e_46149, NM(1913), SITE(53925))); }), (beat3_46174 ? TX(3305) : TX(3306))); set(e_46149, NM(2250), t85261, SITE(53926)); t85261; });
}
}
(void)({ const Value t85262 = TX(2895); set(e_46149, NM(1912), t85262, SITE(53927)); t85262; });
(void)({ const bool t85263 = won_46167; set(e_46149, NM(2251), Value(t85263), SITE(53928)); t85263; });
(void)({ const Value t85276 = made(SHAPE(893), {get(res_46148, NM(1136), SITE(53929)), get(res_46148, NM(267), SITE(53930)), ({ const Value t85264 = get(res_46148, NM(143), SITE(53931)); truthy(t85264) ? t85264 : TX(2); }), (out10_46158 ? null : get(res_46148, NM(502), SITE(53932))), Value(Jround(num(({ const Value t85265 = get(res_46148, NM(13), SITE(53933)); truthy(t85265) ? t85265 : Value(0.0); })))), Value(Jround(num(lose_46162))), ({ const Value t85266 = get(res_46148, NM(1984), SITE(53934)); truthy(t85266) ? t85266 : Value(0.0); }), Value(!!truthy(get(res_46148, NM(2253), SITE(53935)))), Value((Jround((num(km_46156) * 10.0)) / 10.0)), ({ const Value t85270 = ({ Value t85268; t85268 = ({ const Value t85269 = old3_46171; if (t85269.none()) goto L85267; element(t85269, 0.0); }); L85267: t85268; }); truthy(t85270) ? t85270 : Value(0.0); }), Value(best2_46172), ({ const Value t85274 = ({ const Value t85272 = ({ const Value t85271 = get(res_46148, NM(855), SITE(53936)); truthy(t85271) ? t85271 : Value(array()); }); ({ const Value t85273[] = {Value(0.0), Value(4.0)}; invoke(t85272, NM(74), SITE(53937), t85273, uint32_t(2)); }); }); ({ const Value t85275[] = {Value(function(w5739, "", 1, {}, 2))}; invoke(t85274, NM(16), SITE(53938), t85275, uint32_t(1)); }); }), got_46166, Value(fuel2_46168), Value(bill_46163), Value(mine7_46169), Value((bill_46163 - mine7_46169)), Value(tow_46170), broke_46161, Value(wreck3_46164)}); set(e_46149, NM(1312), t85276, SITE(53939)); t85276; });
Value b_46175 = f5722(s2_46147, TX(2895), made(SHAPE(894), {e_46149, Value(out10_46158), Value(wreck3_46164), get(res_46148, NM(1136), SITE(53940)), Value(won_46167)}));
if (truthy(b_46175)) {
{
(void)({ const Value t85277 = b_46175; set(e_46149, NM(1441), t85277, SITE(53941)); t85277; });
(void)({ Value t85280 = get(W9_46150, NM(2236), SITE(53942)); Value t85281 = get(b_46175, NM(152), SITE(53943)); ({ const Value t85279 = ({ const Value t85278[] = {s2_46147}; call(stamp3_46042, undefined, t85278, uint32_t(1)); }); put(t85280, t85281, t85279); t85279; }); });
}
}
Value C22_46176 = ({ Value t85282 = G.CIRCLES_5686; element(t85282, get(e_46149, NM(104), SITE(53944))); }); Value at19_46177 = ({ const Value t85284 = ({ Value t85283 = G.NTH2_5685; element(t85283, get(res_46148, NM(1136), SITE(53945))); }); truthy(t85284) ? t85284 : TX(3307); }); Value line10_46178 = (won_46167 ? listed({glue({get(k_46153, NM(91), SITE(53946)), TX(2834), get(C22_46176, NM(91), SITE(53947)), TX(3308), ({ const Value t85285[] = {get(c2_46151, NM(495), SITE(53948))}; call(the2_46057, undefined, t85285, uint32_t(1)); }), TX(3038), ({ const Value t85286[] = {got_46166}; call(money2_46048, undefined, t85286, uint32_t(1)); }), TX(2883)}), glue({TX(3309), get(k_46153, NM(91), SITE(53949)), TX(3038), ({ const Value t85287[] = {got_46166}; call(money2_46048, undefined, t85287, uint32_t(1)); }), TX(3102), get(C22_46176, NM(906), SITE(53950)), TX(2883)}), glue({TX(3310), get(k_46153, NM(91), SITE(53951)), TX(3311), ({ const Value t85288[] = {got_46166}; call(money2_46048, undefined, t85288, uint32_t(1)); }), TX(2883)})}) : (quit_46157 ? listed({glue({get(k_46153, NM(91), SITE(53952)), TX(2834), get(C22_46176, NM(91), SITE(53953)), TX(3312)})}) : (wreck3_46164 ? listed({glue({get(k_46153, NM(91), SITE(53954)), TX(3038), ({ const Value t85289[] = {get(c2_46151, NM(495), SITE(53955))}; call(The2_46058, undefined, t85289, uint32_t(1)); }), TX(3313)}), glue({TX(3314), get(k_46153, NM(91), SITE(53956)), TX(3315)})}) : (truthy(got_46166) ? listed({glue({get(k_46153, NM(91), SITE(53957)), TX(2834), get(C22_46176, NM(91), SITE(53958)), TX(3038), ({ const Value t85290[] = {at19_46177}; call(cap5_46059, undefined, t85290, uint32_t(1)); }), TX(2834), ({ const Value t85291[] = {got_46166}; call(money2_46048, undefined, t85291, uint32_t(1)); }), TX(2883)}), glue({({ const Value t85292[] = {at19_46177}; call(cap5_46059, undefined, t85292, uint32_t(1)); }), TX(2860), get(k_46153, NM(91), SITE(53959)), TX(3038), ({ const Value t85293[] = {got_46166}; call(money2_46048, undefined, t85293, uint32_t(1)); }), TX(3316)})}) : listed({glue({get(k_46153, NM(91), SITE(53960)), TX(2834), get(C22_46176, NM(91), SITE(53961)), TX(3038), ({ const Value t85294[] = {at19_46177}; call(cap5_46059, undefined, t85294, uint32_t(1)); }), TX(2937), get(res_46148, NM(267), SITE(53962)), TX(3317)}), glue({TX(3318), at19_46177, TX(2860), get(k_46153, NM(91), SITE(53963)), TX(3319)})})))));
(void)({ const Value t85295[] = {s2_46147, ({ Value t85297 = f5708(s2_46147, 8.0, line10_46178, stamp3_46042); add(t85297, (truthy(mine7_46169) ? glue({TX(67), ({ const Value t85296[] = {Value(mine7_46169)}; call(money2_46048, undefined, t85296, uint32_t(1)); }), TX(3320)}) : TX(2))); }), (won_46167 ? TX(3061) : (wreck3_46164 ? TX(3030) : TX(2)))}; call(note2_46044, undefined, t85295, uint32_t(3)); });
(void)({ const Value t85298 = null; set(W9_46150, NM(219), t85298, SITE(53964)); t85298; });
return undefined;
}
// page 172453
Value w5744(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46065 = c.fn->held_()[0]; const Value speedOf_46062 = c.fn->held_()[1]; const Value D11_46039 = c.fn->held_()[2]; const Value terms_46068 = c.fn->held_()[3]; const Value day17_46070 = c.fn->held_()[4]; const Value wrecks_46066 = c.fn->held_()[5]; const Value the2_46057 = c.fn->held_()[6]; const Value stamp3_46042 = c.fn->held_()[7]; const Value ready7_46052 = c.fn->held_()[8]; const Value round53_46049 = c.fn->held_()[9]; const Value worth3_46050 = c.fn->held_()[10];  Value s2_46195 = c[0]; Value ref_46196 = c[1]; 
Value q2_46197 = ({ Value t85325; t85325 = ({ const Value t85326 = get(s2_46195, NM(2075), SITE(54002)); if (t85326.none()) goto L85324; get(t85326, NM(219), SITE(54003)); }); L85324: t85325; });
if (!truthy(q2_46197)) {
return null;
}
Value k_46198 = ({ const Value t85327[] = {get(q2_46197, NM(80), SITE(54004))}; call(G.courseIn_5701, undefined, t85327, uint32_t(1)); }); Value C7_46199 = ({ Value t85328 = G.CIRCLES_5686; element(t85328, get(q2_46197, NM(104), SITE(54005))); }); Value ok2_46200 = ({ const Value t85331 = ({ const Value t85329 = get(s2_46195, NM(1508), SITE(54006)); ({ const Value t85330[] = {Value(function(w5745, "", 1, {may_46065, s2_46195, D11_46039, stamp3_46042, ready7_46052}, 2))}; invoke(t85329, NM(70), SITE(54007), t85330, uint32_t(1)); }); }); ({ const Value t85332[] = {Value(function(w5746, "", 2, {speedOf_46062, D11_46039}, 2))}; invoke(t85331, NM(78), SITE(54008), t85332, uint32_t(1)); }); }); Value c2_46201 = ({ const Value t85339 = ({ const Value t85338 = ({ const Value t85335 = ({ const Value t85333 = get(s2_46195, NM(1508), SITE(54009)); ({ const Value t85334[] = {Value(function(w5747, "", 1, {ref_46196}, 2))}; invoke(t85333, NM(208), SITE(54010), t85334, uint32_t(1)); }); }); truthy(t85335) ? t85335 : element(ok2_46200, 0.0); }); truthy(t85338) ? t85338 : ({ const Value t85336 = get(s2_46195, NM(1508), SITE(54011)); ({ const Value t85337[] = {Value(function(w5748, "", 1, {D11_46039}, 2))}; invoke(t85336, NM(208), SITE(54012), t85337, uint32_t(1)); }); }); }); truthy(t85339) ? t85339 : element(get(s2_46195, NM(1508), SITE(54013)), 0.0); }); Value no_46202 = f5713(s2_46195, c2_46201, D11_46039, stamp3_46042, ready7_46052); Value t_46203 = (truthy(({ const Value t85343 = ({ const Value t85340 = c2_46201; !truthy(t85340) ? t85340 : Value(less(f5710(c2_46201, speedOf_46062, D11_46039), Value(0.0), 3)); }); !truthy(t85343) ? t85343 : ({ Value t85342 = G.SPEED3_5689; element(t85342, ({ const Value t85341[] = {get(c2_46201, NM(495), SITE(54014))}; call(G.bodyOf_127, undefined, t85341, uint32_t(1)); })); }); })) ? f5717(s2_46195, c2_46201, undefined, round53_46049, speedOf_46062, D11_46039, wrecks_46066, worth3_46050) : null); Value d_46204 = f5721(s2_46195, stamp3_46042);
return made(SHAPE(897), {TX(3297), k_46198, C7_46199, get(q2_46197, NM(104), SITE(54015)), ({ Value t85345; t85345 = ({ const Value t85346 = c2_46201; if (t85346.none()) goto L85344; get(t85346, NM(495), SITE(54016)); }); L85344: t85345; }), (truthy(c2_46201) ? ({ const Value t85347 = D11_46039; ({ const Value t85348[] = {c2_46201}; invoke(t85347, NM(2172), SITE(54017), t85348, uint32_t(1)); }); }) : Value(0.0)), ({ Value t85350; t85350 = ({ const Value t85351 = c2_46201; if (t85351.none()) goto L85349; get(t85351, NM(80), SITE(54018)); }); L85349: t85350; }), c2_46201, ({ const Value t85355 = t_46203; !truthy(t85355) ? t85355 : ({ Obj* t85352 = object(2); copyInto(t85352, t_46203); t85352->put(NM(2233), ({ const Value t85353 = get(t_46203, NM(2233), SITE(54019)); ({ const Value t85354[] = {Value(function(w5749, "", 1, {D11_46039, s2_46195}, 2))}; invoke(t85353, NM(16), SITE(54020), t85354, uint32_t(1)); }); })); Value{t85352}; }); }), get(q2_46197, NM(2235), SITE(54021)), d_46204, get(k_46198, NM(91), SITE(54022)), glue({d_46204, TX(2834), get(C7_46199, NM(91), SITE(54023))}), (equal(d_46204, TX(3292)) ? TX(3327) : get(C7_46199, NM(2259), SITE(54024))), ({ const Value t85357 = ({ Value t85356 = get(get(s2_46195, NM(2075), SITE(54025)), NM(2071), SITE(54026)); element(t85356, get(q2_46197, NM(80), SITE(54027))); }); truthy(t85357) ? t85357 : null; }), ({ const Value t85361 = ({ Value t85359; t85359 = ({ const Value t85360 = get(get(s2_46195, NM(2075), SITE(54028)), NM(1305), SITE(54029)); if (t85360.none()) goto L85358; element(t85360, get(q2_46197, NM(80), SITE(54030))); }); L85358: t85359; }); truthy(t85361) ? t85361 : null; }), Value(less(f5714(s2_46195), Value(2.0), 3)), f5722(s2_46195, TX(3294), undefined), listed({TX(3166)}), listed({made(SHAPE(845), {TX(2), ({ Arr* t85362 = array(3); t85362->push(({ const Value t85363 = D11_46039; ({ const Value t85364[] = {TX(3328), listed({TX(3297), ({ const Value t85368 = ({ Value t85366; t85366 = ({ const Value t85367 = c2_46201; if (t85367.none()) goto L85365; get(t85367, NM(80), SITE(54031)); }); L85365: t85366; }); !t85368.none() ? t85368 : Value(0.0); })}), made(SHAPE(898), {({ const Value t85372 = ({ Value t85370; t85370 = ({ const Value t85371 = t_46203; if (t85371.none()) goto L85369; get(t85371, NM(2234), SITE(54032)); }); L85369: t85370; }); truthy(t85372) ? t85372 : Value(0.0); }), Value(1.0), Value(true), ({ const Value t85373 = no_46202; truthy(t85373) ? t85373 : (less(get(s2_46195, NM(2106), SITE(54033)), Value(0.0), 0) ? TX(3296) : TX(2)); })})}; invoke(t85363, NM(1252), SITE(54034), t85364, uint32_t(3)); }); })); spread(t85362, ({ const Value t85376 = ({ const Value t85374 = ok2_46200; ({ const Value t85375[] = {Value(function(w5750, "", 1, {c2_46201}, 2))}; invoke(t85374, NM(70), SITE(54035), t85375, uint32_t(1)); }); }); ({ const Value t85377[] = {Value(function(w5751, "", 1, {D11_46039, the2_46057}, 2))}; invoke(t85376, NM(16), SITE(54036), t85377, uint32_t(1)); }); })); t85362->push(({ const Value t85378 = D11_46039; ({ const Value t85379[] = {TX(3329), listed({TX(3330)}), made(SHAPE(850), {TX(3331)})}; invoke(t85378, NM(1252), SITE(54037), t85379, uint32_t(3)); }); })); Value{t85362}; })})})});
}
// worth 172831
double f5771(Value car3_46280) { Globals& G = *now_; 
Value c2_46281 = ({ Value t85612 = G.CARS6_5720; element(t85612, get(car3_46280, NM(495), SITE(54254))); }); Value b_46282 = ({ const Value t85613[] = {get(car3_46280, NM(495), SITE(54255))}; call(G.baseOf2_5793, undefined, t85613, uint32_t(1)); });
Value v_46283 = ({ Value t85617 = get(c2_46281, NM(2247), SITE(54256)); add(t85617, Value(({ double t85616 = ({ Value t85614 = get(c2_46281, NM(2246), SITE(54257)); (num(t85614) - num(get(c2_46281, NM(2247), SITE(54258)))); }); (t85616 * num(({ const Value t85615[] = {Value(((num(get(car3_46280, NM(6), SITE(54259))) - 40.0) / 55.0))}; call(G.clamp40_5705, undefined, t85615, uint32_t(1)); }))); }))); });
if (truthy(get(car3_46280, NM(2149), SITE(54260)))) {
(void)(v_46283 = Value(({ Value t85621 = v_46283; (num(t85621) * ({ Value t85620 = ({ const Value t85618[] = {get(car3_46280, NM(495), SITE(54261)), get(car3_46280, NM(2149), SITE(54262))}; call(G.odoCurve_5795, undefined, t85618, uint32_t(2)); }); (num(t85620) / num(({ const Value t85619[] = {get(car3_46280, NM(495), SITE(54263)), get(car3_46280, NM(1305), SITE(54264))}; call(G.odoCurve_5795, undefined, t85619, uint32_t(2)); }))); })); })));
}
(void)(v_46283 = ({ Value t85629 = v_46283; add(t85629, Value(({ double t85628 = ({ double t85626 = ({ double t85624 = (({ double t85622 = ((num(get(car3_46280, NM(2000), SITE(54265))) - 72.0) / 100.0); (t85622 * num(get(c2_46281, NM(2134), SITE(54266)))); }) * 0.5); (t85624 + (({ double t85623 = ((num(get(car3_46280, NM(2007), SITE(54267))) - 72.0) / 100.0); (t85623 * num(get(c2_46281, NM(476), SITE(54268)))); }) * 0.5)); }); (t85626 + (({ double t85625 = ((num(get(car3_46280, NM(2137), SITE(54269))) - 60.0) / 100.0); (t85625 * num(get(c2_46281, NM(2264), SITE(54270)))); }) * 0.5)); }); (t85628 + (truthy(get(c2_46281, NM(2136), SITE(54273))) ? (({ double t85627 = ((num(get(car3_46280, NM(2139), SITE(54271))) - 60.0) / 100.0); (t85627 * num(get(c2_46281, NM(2136), SITE(54272)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_46280, NM(1012), SITE(54274)))) {
(void)(v_46283 = ({ Value t85635 = v_46283; add(t85635, Value((num(({ const Value t85634 = ({ Value t85631; t85631 = ({ const Value t85633 = ({ const Value t85632[] = {get(car3_46280, NM(1012), SITE(54275))}; call(G.hornAt_5836, undefined, t85632, uint32_t(1)); }); if (t85633.none()) goto L85630; get(t85633, NM(743), SITE(54276)); }); L85630: t85631; }); truthy(t85634) ? t85634 : Value(0.0); })) * 0.3))); }));
}
for (Walk t85636(get(car3_46280, NM(2132), SITE(54277))); t85636.next();) { Value x_46284 = t85636.now();
(void)(v_46283 = Value(({ Value t85638 = v_46283; (num(t85638) - (num(({ const Value t85637[] = {x_46284, b_46282}; call(G.faultCost_5746, undefined, t85637, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_46280, NM(6), SITE(54278)), Value(40.0), 0)) {
(void)(v_46283 = Value(({ Value t85640 = v_46283; (num(t85640) - (({ double t85639 = ((40.0 - num(get(car3_46280, NM(6), SITE(54279)))) / 40.0); (t85639 * num(get(c2_46281, NM(2247), SITE(54280)))); }) * 0.7)); })));
}
(void)(v_46283 = Value(({ double t85641 = (num(get(c2_46281, NM(2247), SITE(54281))) * 0.15); Jmax(t85641, num(v_46283)); })));
return ({ Value t85645 = ({ Value t85644 = ({ Value t85642 = v_46283; add(t85642, Value((truthy(get(get(car3_46280, NM(798), SITE(54282)), NM(2289), SITE(54283))) ? 200.0 : 0.0))); }); add(t85644, Value((truthy(({ const Value t85643 = get(get(car3_46280, NM(2059), SITE(54284)), NM(2288), SITE(54285)); !truthy(t85643) ? t85643 : Value(!equal(get(c2_46281, NM(83), SITE(54286)), TX(3355))); })) ? 800.0 : 0.0))); }); (num(t85645) - (truthy(get(car3_46280, NM(288), SITE(54287))) ? (0.55 * num(v_46283)) : 0.0)); });
}
Value w5771(const Call& c) { (void)c;  return Value(f5771(c[0])); }
// function 173311
Value w5833(const Call& c) { Globals& G = *now_; (void)c;     Value x_46497 = c[0]; Value y_46498 = c[1]; 
return Value(({ Value t86372 = get(element(G.CARS6_5720, x_46497), NM(2246), SITE(54891)); (num(t86372) - num(get(element(G.CARS6_5720, y_46498), NM(2246), SITE(54892)))); }));
}
// run7 174406
Value w5861(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46608 = c[0]; Value name_46609 = c[1]; Value x_46610 = restArgs(c, 2); 
if (!truthy(element(G.A2_5900, name_46609))) {
(void)({ const Value t86655[] = {add(TX(3545), name_46609)}; call(G.stop_5895, undefined, t86655, uint32_t(1)); });
}
(void)({ const Value t86656 = Value(array()); set(s2_46608, NM(2239), t86656, SITE(55147)); t86656; });
(void)eraseName(s2_46608, NM(233));
(void)({ const Value t86657 = G.A2_5900; const Value t86658 = element(t86657, name_46609); ({ Arr* t86659 = array(2); t86659->push(s2_46608); spread(t86659, x_46610); const Value t86659r = call(t86658, t86657, t86659->a, uint32_t(t86659->n)); keep(t86659); t86659r; }); });
return s2_46608;
}
// function 174612
Value w5886(const Call& c) { (void)c;     Value x_46690 = c[0]; 
return get(x_46690, NM(126), SITE(55535));
}
// function 175484
Value w5990(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46983 = c.fn->held_()[0];  Value d_47035 = c[0]; 
return glue({TX(3973), ({ const Value t88614[] = {({ const Value t88615 = global(NM(14), SITE(57160)); ({ Arr* t88616 = array(1); spread(t88616, ({ const Value t88617[] = {car3_46983, d_47035}; call(G.lastRuns_5816, undefined, t88617, uint32_t(2)); })); const Value t88616r = invoke(t88615, NM(134), SITE(57161), t88616->a, uint32_t(t88616->n)); keep(t88616); t88616r; }); })}; call(G.sec5_5711, undefined, t88614, uint32_t(1)); }), TX(3974), element(G.OVER6_5818, d_47035), TX(2883)});
}
// function 175497
Value w5994(const Call& c) { Globals& G = *now_; (void)c;     Value k_47044 = c[0]; 
return ({ const Value t88641[] = {get(element(G.GEAR_5825, k_47044), NM(91), SITE(57178))}; call(G.low6_5784, undefined, t88641, uint32_t(1)); });
}
// still7 176503
Value f6030(Value x_47228, Value V5_47229, Value P15_47230, Value s2_47231) { Globals& G = *now_; 
const Value t89086 = V5_47229; needObject(t89086); Value k_47232 = get(t89086, NM(152), SITE(57484)); Value X_47233 = get(t89086, NM(477), SITE(57485)); Value g_47234 = get(t89086, NM(8), SITE(57486)); Value w_47235 = get(t89086, NM(4), SITE(57487)); Value h4_47236 = get(t89086, NM(140), SITE(57488)); Value B14_47237 = get(V5_47229, NM(481), SITE(57489)); Value p_47238 = ({ const Value t89087[] = {x_47228, k_47232}; construct(G.Pen2_2405, t89087, uint32_t(2)); }); Value R6_47239 = ({ const Value t89088[] = {Value(11.0)}; call(G.rng2_6004, undefined, t89088, uint32_t(1)); }); double top3_47240 = ({ double t89089 = (num(g_47234) - (0.42 * num(k_47232))); (t89089 - (G.HIGH7_6002 * num(k_47232))); }); double y02_47241 = Jmax(0.0, top3_47240);
Value G22_47242 = undefined;
(void)({ const Value t89090 = TX(4113); set(x_47228, NM(27), t89090, SITE(57490)); t89090; });
(void)({ const Value t89091 = x_47228; ({ const Value t89092[] = {Value(0.0), Value(0.0), w_47235, B14_47237}; invoke(t89091, NM(46), SITE(57491), t89092, uint32_t(4)); }); });
double bh_47243 = (0.075 * num(k_47232)); double bw_47244 = (0.25 * num(k_47232)); double rows6_47245 = std::ceil(((num(B14_47237) - y02_47241) / bh_47243));
{ double r4_47248 = 0.0;
for (; (r4_47248 < rows6_47245); (r4_47248 = (r4_47248 + 1.0))) {
{ double q2_47249 = (-1.0);
for (; ({ double t89095 = (q2_47249 * bw_47244); less(Value(t89095), add(w_47235, Value(bw_47244)), 0); }); (q2_47249 = (q2_47249 + 1.0))) {
{
double a2_47250 = ({ double t89096 = (q2_47249 * bw_47244); (t89096 + (truthy(double(i32(r4_47248) & i32(1.0))) ? (bw_47244 / 2.0) : 0.0)); }); double b_47251 = (num(B14_47237) - ((r4_47248 + 1.0) * bh_47243)); Value u_47252 = call(R6_47239, undefined, nullptr, uint32_t(0)); bool low9_47253 = ((r4_47248 * 0.075) < 1.24);
(void)({ const Value t89097 = (low9_47253 ? glue({TX(470), Value(double(i32((52.0 + (num(u_47252) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47252) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_47252) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((104.0 + (num(u_47252) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47252) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_47252) * 16.0))) | i32(0.0))), TX(22)})); set(x_47228, NM(27), t89097, SITE(57492)); t89097; });
(void)({ const Value t89098 = x_47228; ({ const Value t89099[] = {Value((a2_47250 + 0.5)), Value((b_47251 + 0.5)), Value((bw_47244 - 1.0)), Value((bh_47243 - 1.0))}; invoke(t89098, NM(46), SITE(57493), t89099, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89100 = TX(4114); set(x_47228, NM(27), t89100, SITE(57494)); t89100; });
(void)({ const Value t89101 = x_47228; ({ const Value t89102[] = {Value(0.0), Value((num(B14_47237) - (1.24 * num(k_47232)))), w_47235, Value(Jmax(1.0, (0.012 * num(k_47232))))}; invoke(t89101, NM(46), SITE(57495), t89102, uint32_t(4)); }); });
(void)(G22_47242 = ({ const Value t89103 = x_47228; ({ const Value t89104[] = {Value(0.0), Value(y02_47241), Value(0.0), B14_47237}; invoke(t89103, NM(301), SITE(57496), t89104, uint32_t(4)); }); }));
(void)({ const Value t89105 = G22_47242; ({ const Value t89106[] = {Value(0.0), TX(4115)}; invoke(t89105, NM(45), SITE(57497), t89106, uint32_t(2)); }); });
(void)({ const Value t89107 = G22_47242; ({ const Value t89108[] = {Value(0.35), TX(4116)}; invoke(t89107, NM(45), SITE(57498), t89108, uint32_t(2)); }); });
(void)({ const Value t89109 = G22_47242; ({ const Value t89110[] = {Value(0.8), TX(4117)}; invoke(t89109, NM(45), SITE(57499), t89110, uint32_t(2)); }); });
(void)({ const Value t89111 = G22_47242; ({ const Value t89112[] = {Value(1.0), TX(4118)}; invoke(t89111, NM(45), SITE(57500), t89112, uint32_t(2)); }); });
(void)({ const Value t89113 = G22_47242; set(x_47228, NM(27), t89113, SITE(57501)); t89113; });
(void)({ const Value t89114 = x_47228; ({ const Value t89115[] = {Value(0.0), Value(y02_47241), w_47235, Value((num(B14_47237) - y02_47241))}; invoke(t89114, NM(46), SITE(57502), t89115, uint32_t(4)); }); });
{ double n3_47254 = 0.0;
for (; (n3_47254 < 7.0); (n3_47254 = (n3_47254 + 1.0))) {
{
double a2_47255 = (num(call(R6_47239, undefined, nullptr, uint32_t(0))) * num(w_47235)); double z_47256 = ((0.04 + (num(call(R6_47239, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_47232));
(void)(G22_47242 = ({ const Value t89117 = x_47228; ({ const Value t89118[] = {Value(0.0), Value(y02_47241), Value(0.0), Value((y02_47241 + (num(add(Value(1.0), call(R6_47239, undefined, nullptr, uint32_t(0)))) * num(k_47232))))}; invoke(t89117, NM(301), SITE(57503), t89118, uint32_t(4)); }); }));
(void)({ const Value t89119 = G22_47242; ({ const Value t89120[] = {Value(0.0), TX(4119)}; invoke(t89119, NM(45), SITE(57504), t89120, uint32_t(2)); }); });
(void)({ const Value t89121 = G22_47242; ({ const Value t89122[] = {Value(1.0), TX(4120)}; invoke(t89121, NM(45), SITE(57505), t89122, uint32_t(2)); }); });
(void)({ const Value t89123 = G22_47242; set(x_47228, NM(27), t89123, SITE(57506)); t89123; });
(void)({ const Value t89124 = x_47228; ({ const Value t89125[] = {Value(a2_47255), Value(y02_47241), Value(z_47256), Value((2.2 * num(k_47232)))}; invoke(t89124, NM(46), SITE(57507), t89125, uint32_t(4)); }); });
}
} }
if ((top3_47240 > 0.0)) {
{
(void)({ const Value t89126 = TX(4121); set(x_47228, NM(27), t89126, SITE(57508)); t89126; });
(void)({ const Value t89127 = x_47228; ({ const Value t89128[] = {Value(0.0), Value(0.0), w_47235, Value(top3_47240)}; invoke(t89127, NM(46), SITE(57509), t89128, uint32_t(4)); }); });
(void)({ const Value t89129 = p_47238; ({ const Value t89130[] = {Value(0.0), Value(top3_47240), Value(function(w6031, "", 1, {w_47235, k_47232, Value(top3_47240), X_47233, P15_47230}, 2))}; invoke(t89129, NM(81), SITE(57510), t89130, uint32_t(3)); }); });
if ((top3_47240 > (0.5 * num(k_47232)))) {
{
(void)({ const Value t89131 = p_47238; ({ const Value t89132[] = {({ const Value t89133[] = {Value((num(get(P15_47230, NM(186), SITE(57511))) - 1.7))}; call(X_47233, undefined, t89133, uint32_t(1)); }), Value((top3_47240 - (0.1 * num(k_47232)))), Value(function(w6032, "", 1, {}, 2))}; invoke(t89131, NM(81), SITE(57512), t89132, uint32_t(3)); }); });
(void)({ const Value t89134 = p_47238; ({ const Value t89135[] = {({ const Value t89136[] = {add(get(P15_47230, NM(186), SITE(57513)), Value(0.7))}; call(X_47233, undefined, t89136, uint32_t(1)); }), Value((top3_47240 - (0.1 * num(k_47232)))), Value(function(w6033, "", 1, {}, 2))}; invoke(t89134, NM(81), SITE(57514), t89135, uint32_t(3)); }); });
}
}
}
}
(void)(G22_47242 = ({ const Value t89137 = x_47228; ({ const Value t89138[] = {Value(0.0), B14_47237, Value(0.0), g_47234}; invoke(t89137, NM(301), SITE(57515), t89138, uint32_t(4)); }); }));
(void)({ const Value t89139 = G22_47242; ({ const Value t89140[] = {Value(0.0), TX(4122)}; invoke(t89139, NM(45), SITE(57516), t89140, uint32_t(2)); }); });
(void)({ const Value t89141 = G22_47242; ({ const Value t89142[] = {Value(1.0), TX(4123)}; invoke(t89141, NM(45), SITE(57517), t89142, uint32_t(2)); }); });
(void)({ const Value t89143 = G22_47242; set(x_47228, NM(27), t89143, SITE(57518)); t89143; });
(void)({ const Value t89144 = x_47228; ({ const Value t89145[] = {Value(0.0), B14_47237, w_47235, Value((num(g_47234) - num(B14_47237)))}; invoke(t89144, NM(46), SITE(57519), t89145, uint32_t(4)); }); });
for (Walk t89146(listed({listed({add(get(P15_47230, NM(186), SITE(57520)), Value(0.7)), Value(0.34)}), listed({add(get(P15_47230, NM(117), SITE(57521)), Value(0.3)), Value(0.2)}), listed({add(get(P15_47230, NM(61), SITE(57522)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_47230, NM(186), SITE(57523))) - 1.3)), Value(0.18)})})); t89146.next();) { const Value t89147 = listOf(t89146.now()); Value a2_47264 = element(t89147, 0.0); Value r4_47265 = element(t89147, 1.0);
{
(void)({ const Value t89148 = TX(4124); set(x_47228, NM(27), t89148, SITE(57524)); t89148; });
(void)({ const Value t89149 = x_47228; invoke(t89149, NM(119), SITE(57525), nullptr, uint32_t(0)); });
(void)({ const Value t89150 = x_47228; ({ const Value t89151[] = {({ const Value t89152[] = {a2_47264}; call(X_47233, undefined, t89152, uint32_t(1)); }), Value((num(g_47234) - (0.17 * num(k_47232)))), Value((num(r4_47265) * num(k_47232))), Value((0.055 * num(k_47232))), Value(0.0), Value(0.0), G.TAU70_5996}; invoke(t89150, NM(324), SITE(57526), t89151, uint32_t(7)); }); });
(void)({ const Value t89153 = x_47228; ({ const Value t89154[] = {({ Value t89156 = ({ const Value t89155[] = {a2_47264}; call(X_47233, undefined, t89155, uint32_t(1)); }); add(t89156, Value(((num(r4_47265) * 0.7) * num(k_47232)))); }), Value((num(g_47234) - (0.13 * num(k_47232)))), Value(((num(r4_47265) * 0.5) * num(k_47232))), Value((0.035 * num(k_47232))), Value(0.0), Value(0.0), G.TAU70_5996}; invoke(t89153, NM(324), SITE(57527), t89154, uint32_t(7)); }); });
(void)({ const Value t89157 = x_47228; invoke(t89157, NM(204), SITE(57528), nullptr, uint32_t(0)); });
(void)({ const Value t89158 = TX(4125); set(x_47228, NM(289), t89158, SITE(57529)); t89158; });
(void)({ const double t89159 = 1.0; set(x_47228, NM(290), Value(t89159), SITE(57530)); t89159; });
(void)({ const Value t89160 = x_47228; invoke(t89160, NM(119), SITE(57531), nullptr, uint32_t(0)); });
(void)({ const Value t89161 = x_47228; ({ const Value t89162[] = {Value(({ Value t89164 = ({ const Value t89163[] = {a2_47264}; call(X_47233, undefined, t89163, uint32_t(1)); }); (num(t89164) - ((num(r4_47265) * 0.15) * num(k_47232))); })), Value((num(g_47234) - (0.175 * num(k_47232)))), Value(((num(r4_47265) * 0.6) * num(k_47232))), Value((0.03 * num(k_47232))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t89161, NM(324), SITE(57532), t89162, uint32_t(7)); }); });
(void)({ const Value t89165 = x_47228; invoke(t89165, NM(291), SITE(57533), nullptr, uint32_t(0)); });
}
}
(void)f6072(x_47228, V5_47229, P15_47230, s2_47231, p_47238, R6_47239);

(void)f6035(TX(4095), Value(function(w6036, "", 1, {s2_47231}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4094), Value(function(w6037, "", 1, {s2_47231}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4096), Value(function(w6038, "", 1, {s2_47231}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4097), Value(function(w6042, "", 1, {s2_47231}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4101), Value(function(w6043, "", 1, {s2_47231}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(596), Value(function(w6046, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4098), Value(function(w6047, "", 1, {s2_47231}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4099), Value(function(w6048, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4104), Value(function(w6049, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
if (!equal(get(s2_47231, NM(2395), SITE(57534)), TX(4126))) {
(void)f6035(TX(4103), Value(function(w6050, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
}
(void)f6035(TX(4109), Value(function(w6051, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4111), Value(function(w6052, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(78), Value(function(w6054, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(2018), Value(function(w6055, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4090), G.vice_2435, undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4091), Value(function(w6056, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4093), Value(function(w6057, "", 1, {s2_47231}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(1105), Value(function(w6058, "", 1, {s2_47231}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(2339), Value(function(w6059, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4110), Value(function(w6061, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4112), Value(function(w6063, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4108), Value(function(w6064, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
(void)f6035(TX(4092), Value(function(w6066, "", 1, {s2_47231}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
if (truthy(({ Value t89167; t89167 = ({ const Value t89168 = get(s2_47231, NM(2396), SITE(57535)); if (t89168.none()) goto L89166; get(t89168, NM(441), SITE(57536)); }); L89166: t89167; }))) {
(void)f6035(TX(4092), Value(function(w6068, "", 1, {}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
}
(void)f6035(TX(4107), Value(function(w6070, "", 1, {s2_47231}, 2)), undefined, p_47238, X_47233, B14_47237, k_47232, P15_47230);
return undefined;
}
Value w6030(const Call& c) { (void)c;  return Value(f6030(c[0], c[1], c[2], c[3])); }
// hang3 177165
Value f6095(Value id_47441, Value f3_47442, Value P15_47433, Value p_47439, Value X_47437, Value B14_47438, Value k_47436) { 
Value q2_47443 = element(get(P15_47433, NM(81), SITE(57802)), id_47441);
if (truthy(q2_47443)) {
(void)({ const Value t89557 = p_47439; ({ const Value t89558[] = {({ const Value t89559[] = {get(q2_47443, NM(7), SITE(57803))}; call(X_47437, undefined, t89559, uint32_t(1)); }), Value((num(B14_47438) - (num(get(q2_47443, NM(8), SITE(57804))) * num(k_47436)))), f3_47442}; invoke(t89557, NM(81), SITE(57805), t89558, uint32_t(3)); }); });
}
return undefined;
}
// down3 177484
Value f6111(Value c2_47499, Value what_47500) { Globals& G = *now_; 
const Value t89685 = c2_47499; needObject(t89685); Value G22_47501 = get(t89685, NM(703), SITE(57894)); Value up6_47502 = ({ const Value t89686[] = {G22_47501}; call(G.heightFor_6047, undefined, t89686, uint32_t(1)); }); Value X_47503 = ({ const Value t89687[] = {get(G22_47501, NM(476), SITE(57895)), Value((num(get(G22_47501, NM(186), SITE(57896))) - 1.1)), add(get(G22_47501, NM(186), SITE(57897)), Value(1.1))}; call(G.clamp45_6040, undefined, t89687, uint32_t(3)); }); double d_47504 = (({ Value t89688 = get(G22_47501, NM(476), SITE(57898)); less(t89688, get(G22_47501, NM(186), SITE(57899)), 1); }) ? (-1.0) : 1.0); double y02_47505 = (num(add(up6_47502, get(G22_47501, NM(796), SITE(57900)))) - 0.03); double y12_47506 = 0.19; Value x_47507 = add(X_47503, Value((d_47504 * 0.66))); bool clu_47508 = equal(what_47500, TX(3006)); double s2_47509 = (equal(what_47500, TX(3005)) ? 1.0 : 0.0);
return made(SHAPE(1003), {what_47500, listed({add(X_47503, Value((d_47504 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t89689 = get(c2_47499, NM(1473), SITE(57901)); truthy(t89689) ? t89689 : get(c2_47499, NM(425), SITE(57902)); }), what_47500})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.92), TX(4242), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(650)}), listed({Value(3.8), TX(650)}), listed({Value(4.22), TX(4241)})}), Value(function(w6112, "at", 1, {Value(y02_47505), Value(y12_47506), c2_47499, x_47507, Value(d_47504), X_47503, up6_47502, G22_47501, Value(clu_47508)}, 0))});
}
// function 179668
Value w6302(const Call& c) { (void)c;   const double L5_48153 = num(c.fn->held_()[0]);  Value p3_48154 = c[0]; 
return ({ const Value t91571 = p3_48154; ({ const Value t91572[] = {Value(0.5), Value(function(w6303, "", 0, {p3_48154, Value(L5_48153)}, 2))}; invoke(t91571, NM(1191), SITE(58871), t91572, uint32_t(2)); }); });
}
// at 181053
Value w6442(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48543 = num(c.fn->held_()[0]); const double t1_48544 = num(c.fn->held_()[1]); const Value X_48542 = c.fn->held_()[2]; const Value d_48539 = c.fn->held_()[3]; const Value G22_48541 = c.fn->held_()[4]; const double x02_48546 = num(c.fn->held_()[5]);  Value t_48549 = c[0]; 
bool run9_48550 = less(t_48549, Value(0.6), 1); Value u_48551 = ({ const Value t92457[] = {Value(((num(t_48549) - t0_48543) / (t1_48544 - t0_48543)))}; call(G.clamp49_6191, undefined, t92457, uint32_t(1)); }); double f3_48552 = (num(u_48551) * num(u_48551)); double sag_48553 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t92458[] = {Value((((num(t_48549) - t0_48543) + 0.5) / 0.4))}; call(G.clamp49_6191, undefined, t92458, uint32_t(1)); }))), 3.0)))); double up6_48554 = ({ Value t92463 = ({ const Value t92459[] = {Value(sag_48553), Value(G.UP_6219), ({ const Value t92460[] = {t_48549, Value(t0_48543), Value((t0_48543 + 0.5))}; call(G.S37_6195, undefined, t92460, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92459, uint32_t(3)); }); (num(t92463) - ({ double t92462 = ({ double t92461 = (0.012 * std::sin(((num(t_48549) - t0_48543) * 9.0))); (t92461 * std::exp(((-Jmax(0.0, (num(t_48549) - t0_48543))) * 1.8))); }); (t92462 * (less(t_48549, Value(t0_48543), 1) ? 1.0 : 0.0)); })); }); double j_48555 = (run9_48550 ? (0.013 * std::sin((num(t_48549) * 31.0))) : 0.0); Value y_48556 = ({ Value t92464 = listed({listed({Value(0.0), X_48542, TX(1209)}), listed({Value((t0_48543 + 0.2)), X_48542, TX(1382)}), listed({Value(9.0), X_48542, TX(500)}), listed({Value(10.4), X_48542, TX(1442)})}); f6108(t_48549, TX(3154), t92464, made(SHAPE(272), {Value((-1.0))})); }); Value z_48557 = ({ Value t92465 = listed({listed({Value(0.0), add(X_48542, Value(0.85)), TX(1396)}), listed({Value((t0_48543 + 0.4)), add(X_48542, Value(0.85)), TX(1129)}), listed({Value(9.0), add(X_48542, Value(0.85)), TX(1209)})}); f6108(t_48549, TX(3051), t92465, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1067), {made(SHAPE(1068), {Value(run9_48550), Value(up6_48554), Value((less(t_48549, Value(t0_48543), 0) ? j_48555 : 0.0))}), listed({z_48557, y_48556}), (less(t_48549, Value(t0_48543), 0) ? listed({({ const Value t92466[] = {d_48539, G22_48541, Value(sag_48553), Value(0.0), Value(j_48555), made(SHAPE(1069), {Value(run9_48550), t_48549, Value(less(t_48549, Value((t0_48543 - 0.5)), 1))})}; call(G.ghost_6220, undefined, t92466, uint32_t(6)); })}) : listed({({ const Value t92467[] = {d_48539, G22_48541, Value(up6_48554), Value(0.0), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6220, undefined, t92467, uint32_t(6)); })})), (less(t_48549, Value(t0_48543), 0) ? Value(array()) : listed({Value(function(w6443, "", 1, {u_48551, G22_48541, Value(x02_48546), Value(f3_48552), Value(run9_48550), t_48549, Value(j_48555)}, 2))})), made(SHAPE(1070), {Value(Jmin(num(t_48549), 5.0)), ({ const Value t92468[] = {t_48549, Value(6.0), Value(8.0)}; call(G.S37_6195, undefined, t92468, uint32_t(3)); })}), Value(function(w6445, "fx", 2, {Value(run9_48550), G22_48541, d_48539, t_48549, Value(t1_48544), Value(x02_48546)}, 2))});
}
// filmOf 181279
Value f6518(Value a2_48762, Value s2_48763, Value n3_48764, Value coat3_48765) { Globals& G = *now_; 
Value d0_48766 = ({ Value t92866; t92866 = ({ const Value t92867 = get(s2_48763, NM(2143), SITE(59671)); if (t92867.none()) goto L92865; get(t92867, NM(2146), SITE(59672)); }); L92865: t92866; }); Value d1_48767 = ({ Value t92869; t92869 = ({ const Value t92870 = get(n3_48764, NM(2143), SITE(59673)); if (t92870.none()) goto L92868; get(t92870, NM(2146), SITE(59674)); }); L92868: t92869; }); Value k_48768 = ({ const Value t92877 = ({ Value t92872; t92872 = ({ const Value t92873 = d1_48767; if (t92873.none()) goto L92871; get(t92873, NM(152), SITE(59675)); }); L92871: t92872; }); truthy(t92877) ? t92877 : ({ Value t92875; t92875 = ({ const Value t92876 = d0_48766; if (t92876.none()) goto L92874; get(t92876, NM(152), SITE(59676)); }); L92874: t92875; }); }); Value c2_48769 = ({ const Value t92882 = ({ const Value t92878 = get(n3_48764, NM(1508), SITE(59677)); ({ const Value t92879[] = {Value(function(w6519, "", 1, {d1_48767, d0_48766}, 2))}; invoke(t92878, NM(208), SITE(59678), t92879, uint32_t(1)); }); }); truthy(t92882) ? t92882 : ({ const Value t92880 = get(s2_48763, NM(1508), SITE(59679)); ({ const Value t92881[] = {Value(function(w6520, "", 1, {d1_48767, d0_48766}, 2))}; invoke(t92880, NM(208), SITE(59680), t92881, uint32_t(1)); }); }); }); Value was_48770 = ({ const Value t92883 = get(s2_48763, NM(1508), SITE(59681)); ({ const Value t92884[] = {Value(function(w6521, "", 1, {c2_48769}, 2))}; invoke(t92883, NM(208), SITE(59682), t92884, uint32_t(1)); }); }); Value base11_48771 = ({ const Value t92887 = c2_48769; !truthy(t92887) ? t92887 : made(SHAPE(1093), {k_48768, get(c2_48769, NM(495), SITE(59683)), ({ const Value t92885[] = {c2_48769}; call(coat3_48765, undefined, t92885, uint32_t(1)); }), get(n3_48764, NM(2121), SITE(59684)), ({ double t92886 = ((num(get(n3_48764, NM(678), SITE(59685))) - 1.0) * 20.0); add(Value(t92886), get(n3_48764, NM(2121), SITE(59686))); })}); });
if (!truthy(k_48768)) {
return null;
}
if ((equal(({ Value t92889; t92889 = ({ const Value t92890 = get(n3_48764, NM(244), SITE(59687)); if (t92890.none()) goto L92888; get(t92890, NM(152), SITE(59688)); }); L92888: t92889; }), TX(3042)) && !equal(({ Value t92892; t92892 = ({ const Value t92893 = get(s2_48763, NM(244), SITE(59689)); if (t92893.none()) goto L92891; get(t92893, NM(152), SITE(59690)); }); L92891: t92892; }), TX(3042)))) {
return made(SHAPE(1094), {TX(4243), base11_48771});
}
if ((equal(({ Value t92895; t92895 = ({ const Value t92896 = get(s2_48763, NM(244), SITE(59691)); if (t92896.none()) goto L92894; get(t92896, NM(152), SITE(59692)); }); L92894: t92895; }), TX(3042)) && equal(({ Value t92898; t92898 = ({ const Value t92899 = d1_48767; if (t92899.none()) goto L92897; get(t92899, NM(1613), SITE(59693)); }); L92897: t92898; }), TX(3058)))) {
return (truthy(({ const Value t92900[] = {made(SHAPE(229), {k_48768})}; call(G.kin4_6199, undefined, t92900, uint32_t(1)); })) ? made(SHAPE(1094), {TX(3058), base11_48771}) : null);
}
if ((equal(({ Value t92902; t92902 = ({ const Value t92903 = get(n3_48764, NM(244), SITE(59694)); if (t92903.none()) goto L92901; get(t92903, NM(152), SITE(59695)); }); L92901: t92902; }), TX(3044)) && !equal(({ Value t92905; t92905 = ({ const Value t92906 = get(s2_48763, NM(244), SITE(59696)); if (t92906.none()) goto L92904; get(t92906, NM(152), SITE(59697)); }); L92904: t92905; }), TX(3044)))) {
return made(SHAPE(1094), {TX(4761), base11_48771});
}
if (truthy(({ const Value t92915 = ({ const Value t92914 = ({ const Value t92913 = ({ Value t92908; t92908 = ({ const Value t92909 = c2_48769; if (t92909.none()) goto L92907; get(t92909, NM(2146), SITE(59698)); }); L92907: t92908; }); !truthy(t92913) ? t92913 : ({ Value t92911; t92911 = ({ const Value t92912 = was_48770; if (t92912.none()) goto L92910; get(t92912, NM(2146), SITE(59699)); }); L92910: t92911; }); }); !truthy(t92914) ? t92914 : get(was_48770, NM(143), SITE(59700)); }); !truthy(t92915) ? t92915 : Value(!truthy(get(c2_48769, NM(143), SITE(59701)))); }))) {
return made(SHAPE(1094), {TX(4762), base11_48771});
}
if ((equal(({ Value t92917; t92917 = ({ const Value t92918 = d0_48766; if (t92918.none()) goto L92916; get(t92918, NM(1613), SITE(59702)); }); L92916: t92917; }), TX(272)) && equal(({ Value t92920; t92920 = ({ const Value t92921 = d1_48767; if (t92921.none()) goto L92919; get(t92921, NM(1613), SITE(59703)); }); L92919: t92920; }), TX(3029)))) {
return made(SHAPE(1094), {TX(3029), ({ Obj* t92922 = object(2); copyInto(t92922, base11_48771); t92922->put(NM(2222), (equal(a2_48762, TX(4763)) ? TX(3062) : (equal(a2_48762, TX(3010)) ? TX(3010) : (truthy(({ const Value t92923 = listed({TX(3178), TX(625)}); ({ const Value t92924[] = {a2_48762}; invoke(t92923, NM(443), SITE(59704), t92924, uint32_t(1)); }); })) ? TX(3178) : (equal(a2_48762, TX(3355)) ? TX(52) : TX(3062)))))); Value{t92922}; })});
}
if ((equal(({ Value t92926; t92926 = ({ const Value t92927 = get(n3_48764, NM(244), SITE(59705)); if (t92927.none()) goto L92925; get(t92927, NM(152), SITE(59706)); }); L92925: t92926; }), TX(3057)) && !equal(({ Value t92929; t92929 = ({ const Value t92930 = get(s2_48763, NM(244), SITE(59707)); if (t92930.none()) goto L92928; get(t92930, NM(152), SITE(59708)); }); L92928: t92929; }), TX(3057)))) {
return made(SHAPE(1094), {TX(4764), base11_48771});
}
if (truthy(({ const Value t92932 = ({ const Value t92931 = d0_48766; !truthy(t92931) ? t92931 : Value(!truthy(d1_48767)); }); !truthy(t92932) ? t92932 : Value(equal(get(d0_48766, NM(1613), SITE(59709)), TX(3029))); }))) {
return made(SHAPE(1094), {TX(4765), base11_48771});
}
return null;
}
// function 181280
Value w6520(const Call& c) { (void)c;   const Value d1_48767 = c.fn->held_()[0]; const Value d0_48766 = c.fn->held_()[1];  Value q2_48773 = c[0]; 
return Value(({ Value t92942 = get(q2_48773, NM(80), SITE(59712)); equal(t92942, ({ Value t92939; t92939 = ({ const Value t92941 = ({ const Value t92940 = d1_48767; truthy(t92940) ? t92940 : d0_48766; }); if (t92941.none()) goto L92938; get(t92941, NM(80), SITE(59713)); }); L92938: t92939; })); }));
}
// sheet10 181361
Value f6529(Value p_48829, Value G22_48810, Value t_48822, double D11_48815, double A3_48812) { 
double a2_48830 = (num(get(G22_48810, NM(394), SITE(59778))) - 0.5); Value b_48831 = add(get(G22_48810, NM(166), SITE(59779)), Value(0.55)); double h4_48832 = Jmax(2.6, num(add(get(G22_48810, NM(227), SITE(59780)), Value(0.4))));
(void)({ const Value t92991 = p_48829; ({ const Value t92992[] = {Value(a2_48830), Value(0.01), Value((num(b_48831) - a2_48830)), Value(h4_48832), TX(4772), TX(4773), Value(0.0), Value(0.01)}; invoke(t92991, NM(61), SITE(59781), t92992, uint32_t(8)); }); });
{ double x_48833 = (a2_48830 + 0.22); double n3_48834 = 0.0;
for (; less(Value(x_48833), b_48831, 0); (void)(x_48833 = (x_48833 + 0.31)), (n3_48834 = (n3_48834 + 1.0))) {
(void)({ const Value t92994 = p_48829; ({ const Value t92995[] = {listed({listed({Value(x_48833), Value(h4_48832)}), listed({Value(({ double t92998 = ({ double t92996 = x_48833; (t92996 + (0.05 * std::sin((n3_48834 * 2.3)))); }); (t92998 + ((less(t_48822, Value(D11_48815), 0) && less(t_48822, Value(A3_48812), 1)) ? (0.012 * std::sin(({ double t92997 = (num(t_48822) * 5.0); (t92997 + n3_48834); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_48834) & i32(1.0))) ? TX(4774) : TX(4775)), Value(0.016)}; invoke(t92994, NM(117), SITE(59782), t92995, uint32_t(3)); }); });
} }
{ double x_48835 = (a2_48830 + 0.1);
for (; less(Value(x_48835), b_48831, 0); (void)(x_48835 = (x_48835 + 0.72))) {
(void)({ const Value t93000 = p_48829; ({ const Value t93001[] = {Value(x_48835), Value((h4_48832 - 0.02)), Value(function(w6530, "", 1, {}, 2)), Value((0.06 * std::sin((x_48835 * 5.0))))}; invoke(t93000, NM(664), SITE(59783), t93001, uint32_t(4)); }); });
} }
return undefined;
}
Value w6529(const Call& c) { (void)c; const Value G22_48810 = c.fn->held_()[0]; const Value t_48822 = c.fn->held_()[1]; const double D11_48815 = num(c.fn->held_()[2]); const double A3_48812 = num(c.fn->held_()[3]); return Value(f6529(c[0], G22_48810, t_48822, D11_48815, A3_48812)); }
// function 181539
Value w6554(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48950 = c.fn->held_()[0];  Value p2_48970 = c[0]; 
return ({ const Value t93254 = p2_48970; ({ const Value t93255[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t93256[] = {t_48950, Value(2.6), Value(2.9)}; call(G.S39_6253, undefined, t93256, uint32_t(3)); })))))}; invoke(t93254, NM(239), SITE(59923), t93255, uint32_t(3)); }); });
}
// function 184171
Value w6670(const Call& c) { (void)c;     Value q2_49443 = c[0]; 
return ({ const Value t94093 = ({ Arr* t94090 = array(1); spread(t94090, ({ const Value t94091 = Value(toStr(q2_49443)); ({ const Value t94092[] = {regex(TX(4860), "g")}; invoke(t94091, NM(2489), SITE(60442), t94092, uint32_t(1)); }); })); Value{t94090}; }); ({ const Value t94094[] = {Value(function(w6671, "", 1, {}, 2))}; invoke(t94093, NM(16), SITE(60443), t94094, uint32_t(1)); }); });
}
// at19 184173
Value f6674(Value l_49453, Value y_49454) { Globals& G = *now_; 
Value s2_49455 = ({ const Value t94098 = ({ Arr* t94097 = array(1); spread(t94097, l_49453); Value{t94097}; }); ({ const Value t94099[] = {Value(function(w6675, "", 2, {}, 2))}; invoke(t94098, NM(78), SITE(60446), t94099, uint32_t(1)); }); });
{ double n3_49458 = 1.0;
for (; ({ double t94101 = n3_49458; less(Value(t94101), lengthOf(s2_49455, SITE(60447)), 0); }); (n3_49458 = (n3_49458 + 1.0))) {
if (less(element(element(s2_49455, n3_49458), 1.0), y_49454, 3)) {
return ({ const Value t94102[] = {element(element(s2_49455, (n3_49458 - 1.0)), 0.0), element(element(s2_49455, n3_49458), 0.0), Value(({ double t94105 = (num(y_49454) - num(element(element(s2_49455, (n3_49458 - 1.0)), 1.0))); (t94105 / ({ const double t94104 = ({ Value t94103 = element(element(s2_49455, n3_49458), 1.0); (num(t94103) - num(element(element(s2_49455, (n3_49458 - 1.0)), 1.0))); }); truthy(t94104) ? t94104 : 1.0; })); }))}; call(G.mix29_6336, undefined, t94102, uint32_t(3)); });
}
} }
return element(({ const Value t94106 = s2_49455; ({ const Value t94107[] = {Value((-1.0))}; invoke(t94106, NM(81), SITE(60448), t94107, uint32_t(1)); }); }), 0.0);
}
// function 184430
Value w6704(const Call& c) { (void)c;   const Value l2_49595 = c.fn->held_()[0];  Value q2_49596 = c[0]; 
return Value(({ Value t94402 = get(q2_49596, NM(80), SITE(60683)); equal(t94402, get(l2_49595, NM(80), SITE(60684))); }));
}
// filmsFor 184841
Value f6757(Value a2_49779, Value s2_49780, Value n3_49781, Value show4_49782) { 
Value l_49783 = Value(array());
for (Walk t94661(listed({Value(function(w6758, "", 0, {a2_49779, s2_49780, n3_49781, show4_49782}, 2)), Value(function(w6759, "", 0, {a2_49779, s2_49780, n3_49781}, 2)), Value(function(w6760, "", 0, {a2_49779, s2_49780, n3_49781}, 2))})); t94661.next();) { Value f3_49784 = t94661.now();
{ try {
Value q2_49785 = call(f3_49784, undefined, nullptr, uint32_t(0));
if (truthy(q2_49785)) {
(void)({ const Value t94663 = l_49783; ({ const Value t94664[] = {q2_49785}; invoke(t94663, NM(2), SITE(60903), t94664, uint32_t(1)); }); });
}
}
 catch (Thrown& t94662) { (void)t94662; Value e_49786 = t94662.v;
(void)({ const Value t94665 = global(NM(2498), SITE(60904)); ({ const Value t94666[] = {TX(4924), e_49786}; invoke(t94665, NM(32), SITE(60905), t94666, uint32_t(2)); }); });
} }
}
for (Walk t94667(l_49783); t94667.next();) { Value f3_49787 = t94667.now();
{
Value c2_49788 = (equal(get(f3_49787, NM(80), SITE(60916)), TX(4765)) ? ({ const Value t94668 = get(n3_49781, NM(1508), SITE(60906)); ({ const Value t94669[] = {Value((-1.0))}; invoke(t94668, NM(81), SITE(60907), t94669, uint32_t(1)); }); }) : (equal(get(f3_49787, NM(80), SITE(60915)), TX(4890)) ? ({ const Value t94670 = get(n3_49781, NM(1508), SITE(60908)); ({ const Value t94671[] = {Value((-1.0))}; invoke(t94670, NM(81), SITE(60909), t94671, uint32_t(1)); }); }) : (equal(get(f3_49787, NM(80), SITE(60914)), TX(3026)) ? ({ const Value t94672 = get(n3_49781, NM(1508), SITE(60910)); ({ const Value t94673[] = {Value(function(w6761, "", 1, {f3_49787}, 2))}; invoke(t94672, NM(208), SITE(60911), t94673, uint32_t(1)); }); }) : ({ const Value t94674 = get(s2_49780, NM(1508), SITE(60912)); ({ const Value t94675[] = {Value(function(w6762, "", 1, {f3_49787}, 2))}; invoke(t94674, NM(208), SITE(60913), t94675, uint32_t(1)); }); }))));
if (less(({ Value t94677; t94677 = ({ const Value t94678 = c2_49788; if (t94678.none()) goto L94676; get(t94678, NM(2000), SITE(60917)); }); L94676: t94677; }), Value(0.0), 1)) {
(void)({ const Value t94679 = f5900(n3_49781, c2_49788); set(f3_49787, NM(2499), t94679, SITE(60918)); t94679; });
}
}
}
return l_49783;
}
// front6 195943
Value f6865() { Globals& G = *now_; 
(void)({ Value t96062 = ({ const Value t96060[] = {TX(5156)}; call(G.__6736, undefined, t96060, uint32_t(1)); }); ({ const Value t96061 = get(get(G.drivers_5148, NM(219), SITE(62257)), NM(91), SITE(62258)); set(t96062, NM(109), t96061, SITE(62259)); t96061; }); });
return undefined;
}
// fuelOff 196156
Value f6877() { Globals& G = *now_; 
if (truthy(G.holdOut_7084)) {
{
(void)({ const Value t96255[] = {G.holdOut_7084}; call(global(NM(1327), SITE(62443)), undefined, t96255, uint32_t(1)); });
(void)f6873(TX(1109));
}
}
(void)({ const bool t96256 = false; set(G.tour_7081, NM(774), Value(t96256), SITE(62444)); t96256; });
return undefined;
}
// heatCard 196428
Value f6889() { Globals& G = *now_; 
Value h4_50250 = get(G.tour_7081, NM(2529), SITE(62687)); Value f3_50251 = Value(function(w6890, "f3", 0, {h4_50250}, 2));
(void)({ const Value t96442 = get(get(h4_50250, NM(219), SITE(62688)), NM(2072), SITE(62689)); set(h4_50250, NM(1303), t96442, SITE(62690)); t96442; });
if (truthy(({ const Value t96443 = get(G.pad2_7152, NM(220), SITE(62691)); !truthy(t96443) ? t96443 : call(G.open9_7120, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t96444[] = {f3_50251}; call(G.keep3_7142, undefined, t96444, uint32_t(1)); });
} else {
(void)f6890(h4_50250);
}
return undefined;
}
Value w6889(const Call& c) { (void)c;  return Value(f6889()); }
// large 26
Value w6940(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_227;
}
// set 59
Value w6947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_50410 = c[0]; Value car3_50411 = c[1]; 
if (!looseEqual(mode_50410, null)) {
(void)({ const double t97657 = num(mode_50410); set(self, NM(1221), Value(t97657), SITE(64036)); t97657; });
}
(void)({ const Value t97660 = (equal(get(self, NM(1221), SITE(64040)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t97659 = equal(get(self, NM(1221), SITE(64039)), Value(2.0)); !t97659 ? Value(t97659) : car3_50411; })) ? ({ const Value t97658[] = {get(car3_50411, NM(736), SITE(64037)), get(car3_50411, NM(678), SITE(64038))}; call(G.own_20, undefined, t97658, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(806), t97660, SITE(64041)); t97660; });
(void)({ const Value t97661 = get(get(self, NM(806), SITE(64044)), NM(1110), SITE(64045)); const Value t97662 = listOf(t97661); ({ const Value t97663 = element(t97662, 0.0); set(self, NM(152), t97663, SITE(64042)); t97663; }); ({ const Value t97664 = element(t97662, 1.0); set(self, NM(126), t97664, SITE(64043)); t97664; }); t97661; });
return undefined;
}
// swap 725
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50652 = c[0]; Value t_50653 = c[1]; 
Value o_50654 = ({ Arr* t98327 = array(1); spread(t98327, q2_50652); Value{t98327}; });
if (truthy(get(G.HUD_71, NM(2289), SITE(64725)))) {
(void)({ const Value t98329 = ({ const Value t98328[] = {t_50653}; call(G.nitrous_84, undefined, t98328, uint32_t(1)); }); set(o_50654, NM(664), t98329, SITE(64726)); t98329; });
}
return o_50654;
}
// bigSpeed 765
Value w7037(const Call& c) { Globals& G = *now_; (void)c;     Value x_50684 = c[0]; Value t_50685 = c[1]; Value l_50686 = c[2]; Value y_50687 = c[3]; Value small11_50688 = c[4]; Value gear_50689 = c[5]; 
Value X_50690 = l_50686;
if (truthy(gear_50689)) {
{
(void)({ Value t98415 = (equal(get(t_50685, NM(38), SITE(64776)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50685, NM(38), SITE(64775))) ? TX(18) : get(t_50685, NM(38), SITE(64774)))); Value t98416 = add(X_50690, Value(7.0)); Value t98417 = ({ const Value t98414[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t98414, uint32_t(2)); }); f4(x_50684, t98415, t98416, y_50687, t98417, get(G.C_30, NM(211), SITE(64777)), TX(11)); });
(void)(X_50690 = add(X_50690, Value(21.0)));
}
}
(void)({ const Value t98419 = ({ const Value t98418[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t98418, uint32_t(2)); }); set(x_50684, NM(26), t98419, SITE(64778)); t98419; });
Value W9_50691 = get(({ const Value t98420 = x_50684; ({ const Value t98421[] = {TX(5442)}; invoke(t98420, NM(28), SITE(64779), t98421, uint32_t(1)); }); }), NM(29), SITE(64780));
(void)({ const Value t98422 = TX(9); set(x_50684, NM(31), t98422, SITE(64781)); t98422; });
(void)({ const Value t98423 = get(G.C_30, NM(39), SITE(64782)); set(x_50684, NM(27), t98423, SITE(64783)); t98423; });
(void)({ const Value t98424 = x_50684; ({ const Value t98425[] = {Value(toStr(Value(Jround(({ double t98427 = std::fabs(num(({ const Value t98426 = get(t_50685, NM(1991), SITE(64784)); truthy(t98426) ? t98426 : Value(0.0); }))); (t98427 * num(get(G.U_21, NM(152), SITE(64785)))); }))))), add(X_50690, W9_50691), y_50687}; invoke(t98424, NM(33), SITE(64786), t98425, uint32_t(3)); }); });
(void)({ const Value t98428 = TX(13); set(x_50684, NM(31), t98428, SITE(64787)); t98428; });
(void)({ const Value t98430 = ({ const Value t98429[] = {Value((truthy(small11_50688) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t98429, uint32_t(2)); }); set(x_50684, NM(26), t98430, SITE(64788)); t98430; });
(void)({ const Value t98431 = get(G.C_30, NM(211), SITE(64789)); set(x_50684, NM(27), t98431, SITE(64790)); t98431; });
(void)({ const Value t98432 = x_50684; ({ const Value t98433[] = {get(G.U_21, NM(126), SITE(64791)), add(add(X_50690, W9_50691), Value(4.0)), y_50687}; invoke(t98432, NM(33), SITE(64792), t98433, uint32_t(3)); }); });
return ({ Value t98436 = add(add(X_50690, W9_50691), Value(4.0)); add(t98436, get(({ const Value t98434 = x_50684; ({ const Value t98435[] = {get(G.U_21, NM(126), SITE(64793))}; invoke(t98434, NM(28), SITE(64794), t98435, uint32_t(1)); }); }), NM(29), SITE(64795))); });
}
// function 952
Value w7069(const Call& c) { (void)c;   const Value car3_50815 = c.fn->held_()[0];  Value k_50820 = c[0]; 
return ((equal(k_50820, TX(5413)) && less(({ Value t98733; t98733 = ({ const Value t98734 = get(car3_50815, NM(2346), SITE(65011)); if (t98734.none()) goto L98732; get(t98734, NM(2289), SITE(65012)); }); L98732: t98733; }), Value(0.0), 1)) ? TX(1259) : (truthy(({ const bool t98731 = equal(k_50820, TX(199)); !t98731 ? Value(t98731) : get(car3_50815, NM(1565), SITE(65010)); })) ? TX(5387) : k_50820));
}
// function 1640
Value w7173(const Call& c) { (void)c;   const Value p_51360 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1];  const Value t99780 = listOf(c[0]); Value n3_51367 = element(t99780, 0.0); Value s2_51368 = element(t99780, 1.0); Value f3_51369 = element(t99780, 2.0); Value c2_51370 = element(t99780, 3.0); Value i_51371 = c[1]; 
double y_51372 = ((-51.0) + (num(i_51371) * 27.0));
(void)({ const Value t99781 = p_51360; ({ const Value t99782[] = {n3_51367, Value(58.0), Value(y_51372), Value(9.0), TX(5570), made(SHAPE(1302), {TX(13), Value(47.0)})}; invoke(t99781, NM(39), SITE(65940), t99782, uint32_t(6)); }); });
(void)({ const Value t99783 = p_51360; ({ const Value t99784[] = {s2_51368, Value(140.0), Value(y_51372), Value(9.0), TX(5571), made(SHAPE(1303), {TX(9), Value(700.0), Value(33.0)})}; invoke(t99783, NM(39), SITE(65941), t99784, uint32_t(6)); }); });
(void)({ const Value t99785 = p_51360; ({ const Value t99786[] = {Value(58.0), Value((y_51372 + 9.0)), Value(82.0), Value(4.6), TX(5572)}; invoke(t99785, NM(120), SITE(65942), t99786, uint32_t(5)); }); });
(void)({ const Value t99787 = p_51360; ({ const Value t99788[] = {Value(58.0), Value((y_51372 + 9.0)), Value((82.0 * num(({ const Value t99789[] = {f3_51369}; call(clamp64_51220, undefined, t99789, uint32_t(1)); })))), Value(4.6), c2_51370}; invoke(t99787, NM(120), SITE(65943), t99788, uint32_t(5)); }); });
return undefined;
}
// live 2084
Value w7203(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1]; const Value fuel2_51224 = c.fn->held_()[2]; const Value water5_51223 = c.fn->held_()[3]; const Value oilP2_51221 = c.fn->held_()[4]; const Value volt2_51226 = c.fn->held_()[5]; const Value U2_51229 = c.fn->held_()[6]; const Value num22_51227 = c.fn->held_()[7]; const Value SANS3_51232 = c.fn->held_()[8]; const Value TOP17_51240 = c.fn->held_()[9]; const Value bodyOf3_51230 = c.fn->held_()[10];  Value p_51563 = c[0]; Value S44_51564 = c[1]; Value D11_51565 = c[2]; Value v_51566 = c[3]; 
Value t_51567 = get(v_51566, NM(174), SITE(66292)); Value R6_51568 = TX(5750); Value I2_51569 = TX(5751);
(void)({ const Value t100407 = p_51563; ({ const Value t100408[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100409[] = {Value((320.0 - (100.0 * num(({ const Value t100410[] = {Value((1.0 - num(({ const Value t100411[] = {t_51567, D11_51565}; call(fuel2_51224, undefined, t100411, uint32_t(2)); }))))}; call(clamp64_51220, undefined, t100410, uint32_t(1)); })))))}; call(clk2_51218, undefined, t100409, uint32_t(1)); }), TX(1389), Value(35.0), Value(2.0), R6_51568, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100407, NM(1512), SITE(66293), t100408, uint32_t(9)); }); });
(void)({ const Value t100412 = p_51563; ({ const Value t100413[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100414[] = {Value((140.0 - (100.0 * num(({ const Value t100415[] = {({ const Value t100416[] = {t_51567}; call(water5_51223, undefined, t100416, uint32_t(1)); })}; call(clamp64_51220, undefined, t100415, uint32_t(1)); })))))}; call(clk2_51218, undefined, t100414, uint32_t(1)); }), TX(1389), Value(35.0), Value(2.0), R6_51568, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100412, NM(1512), SITE(66294), t100413, uint32_t(9)); }); });
(void)({ const Value t100417 = p_51563; ({ const Value t100418[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1913)}; invoke(t100417, NM(349), SITE(66295), t100418, uint32_t(4)); }); });
(void)({ const Value t100419 = p_51563; ({ const Value t100420[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4833)}; invoke(t100419, NM(48), SITE(66296), t100420, uint32_t(5)); }); });
(void)({ const Value t100421 = p_51563; ({ const Value t100422[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100423[] = {t_51567}; call(oilP2_51221, undefined, t100423, uint32_t(1)); }), R6_51568}; invoke(t100421, NM(2738), SITE(66297), t100422, uint32_t(7)); }); });
(void)({ const Value t100424 = p_51563; ({ const Value t100425[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100426[] = {t_51567}; call(volt2_51226, undefined, t100426, uint32_t(1)); }), R6_51568}; invoke(t100424, NM(2738), SITE(66298), t100425, uint32_t(7)); }); });
if (truthy(get(v_51566, NM(220), SITE(66299)))) {
(void)({ const Value t100427 = p_51563; ({ const Value t100428[] = {Value(toStr(Value(Jround(num(({ const Value t100429 = U2_51229; ({ const Value t100430[] = {TX(5299), ({ const Value t100431 = get(t_51567, NM(2533), SITE(66300)); !t100431.none() ? t100431 : Value(20.0); })}; invoke(t100429, NM(267), SITE(66301), t100430, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5490), TX(5752), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t100427, NM(2739), SITE(66302), t100428, uint32_t(7)); }); });
}
(void)({ const Value t100432[] = {p_51563, get(v_51566, NM(1110), SITE(66303)), Value(105.0), Value((-7.0)), Value(13.5), I2_51569, Value(34.0)}; call(num22_51227, undefined, t100432, uint32_t(7)); });
(void)({ const Value t100433 = p_51563; ({ const Value t100434[] = {get(v_51566, NM(38), SITE(66304)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t100435 = v_51566; ({ const Value t100436[] = {I2_51569, TX(5753)}; invoke(t100435, NM(190), SITE(66305), t100436, uint32_t(2)); }); }), ({ Obj* t100437 = object(2); copyInto(t100437, SANS3_51232); t100437->put(NM(1960), Value(20.0)); Value{t100437}; })}; invoke(t100433, NM(2732), SITE(66306), t100434, uint32_t(6)); }); });
for (Walk t100438(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t100440[] = {Value(((-128.0) + (256.0 * num(f7157(v_51566, f7153(D11_51565, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t100440, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t100441 = p_51563; ({ const Value t100442[] = {S44_51564, get(v_51566, NM(0), SITE(66307))}; invoke(t100441, NM(1502), SITE(66308), t100442, uint32_t(2)); }); }), Value(54.0)})})); t100438.next();) { const Value t100439 = listOf(t100438.now()); Value x_51570 = element(t100439, 0.0); Value y_51571 = element(t100439, 1.0); Value w_51572 = element(t100439, 2.0); Value L5_51573 = element(t100439, 3.0);
{
(void)({ const Value t100443 = p_51563; ({ const Value t100444[] = {x_51570, y_51571, w_51572, TX(5537), L5_51573, Value(4.0), R6_51568, Value(0.0)}; invoke(t100443, NM(1512), SITE(66309), t100444, uint32_t(8)); }); });
(void)({ const Value t100445 = p_51563; ({ const Value t100446[] = {x_51570, y_51571, Value((truthy(x_51570) ? 7.4 : 10.0)), TX(1913)}; invoke(t100445, NM(349), SITE(66310), t100446, uint32_t(4)); }); });
(void)({ const Value t100447 = p_51563; ({ const Value t100448[] = {x_51570, y_51571, Value((truthy(x_51570) ? 7.4 : 10.0)), Value(1.0), TX(4833)}; invoke(t100447, NM(48), SITE(66311), t100448, uint32_t(5)); }); });
}
}
return undefined;
}
// oilP 5008
Value w7436(const Call& c) { (void)c;     Value t_53108 = c[0]; 
return Value((num(({ const Value t103798 = get(t_53108, NM(2695), SITE(68353)); truthy(t103798) ? t103798 : Value(0.0); })) / 8.0));
}
// back 6108
Value w7521(const Call& c) { Globals& G = *now_; (void)c;     Value p_53576 = c[0]; Value S44_53577 = c[1]; Value D11_53578 = c[2]; 
(void)({ const Value t105463 = p_53576; ({ const Value t105464[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t105465 = p_53576; ({ const Value t105466[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6482), TX(6483), TX(6484)}; invoke(t105465, NM(335), SITE(69396), t105466, uint32_t(7)); }); }), TX(6485), Value(1.2)}; invoke(t105463, NM(476), SITE(69397), t105464, uint32_t(8)); }); });
(void)({ const Value t105467 = p_53576; ({ const Value t105468[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6486)}; invoke(t105467, NM(120), SITE(69398), t105468, uint32_t(5)); }); });
(void)({ const Value t105469 = p_53576; ({ const Value t105470[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6486)}; invoke(t105469, NM(120), SITE(69399), t105470, uint32_t(5)); }); });
for (Walk t105471(listed({Value((-1.0)), Value(1.0)})); t105471.next();) { Value m3_53579 = t105471.now();
{ double i_53580 = 0.0;
for (; (i_53580 < 10.0); (i_53580 = (i_53580 + 1.0))) {
{
(void)({ const Value t105473 = p_53576; ({ const Value t105474[] = {Value(((num(m3_53579) * 119.0) - 16.0)), Value(((-45.0) + (i_53580 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6487)}; invoke(t105473, NM(476), SITE(69400), t105474, uint32_t(6)); }); });
(void)({ const Value t105475 = p_53576; ({ const Value t105476[] = {Value(((num(m3_53579) * 119.0) - 15.0)), Value(((-41.0) + (i_53580 * 9.6))), Value(30.0), Value(1.0), TX(6488)}; invoke(t105475, NM(120), SITE(69401), t105476, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t105477 = p_53576; ({ const Value t105478[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t105479 = p_53576; ({ const Value t105480[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t105479, NM(312), SITE(69402), t105480, uint32_t(3)); }); })}; invoke(t105477, NM(349), SITE(69403), t105478, uint32_t(4)); }); });
(void)({ const Value t105481 = p_53576; ({ const Value t105482[] = {Value(0.0), Value(0.0), Value(91.0), TX(6489)}; invoke(t105481, NM(349), SITE(69404), t105482, uint32_t(4)); }); });
(void)({ const Value t105483 = p_53576; ({ const Value t105484[] = {Value(0.0), Value(0.0), Value(89.0), TX(6490), TX(6491)}; invoke(t105483, NM(914), SITE(69405), t105484, uint32_t(5)); }); });
(void)({ const Value t105485 = p_53576; ({ const Value t105486[] = {S44_53577, Value(87.0), made(SHAPE(1341), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6492), Value(0.0), TX(6492)}), TX(6493)})}; invoke(t105485, NM(2733), SITE(69406), t105486, uint32_t(3)); }); });
(void)({ const Value t105487 = p_53576; ({ const Value t105488[] = {S44_53577, get(S44_53577, NM(24), SITE(69407)), get(S44_53577, NM(130), SITE(69408)), Value(87.6), Value(2.6), TX(6493)}; invoke(t105487, NM(1112), SITE(69409), t105488, uint32_t(6)); }); });
(void)({ const Value t105489 = p_53576; ({ const Value t105490[] = {S44_53577, Value(65.0), Value(15.0), TX(6492), made(SHAPE(1311), {G.THIN_163})}; invoke(t105489, NM(2734), SITE(69410), t105490, uint32_t(5)); }); });
(void)({ const Value t105491 = p_53576; ({ const Value t105492[] = {Value(0.0), Value(0.0), Value(46.0), TX(6494)}; invoke(t105491, NM(349), SITE(69411), t105492, uint32_t(4)); }); });
(void)({ const Value t105493 = p_53576; ({ const Value t105494[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6495)}; invoke(t105493, NM(48), SITE(69412), t105494, uint32_t(5)); }); });
(void)({ const Value t105495 = p_53576; ({ const Value t105496[] = {add(TX(6496), get(S44_53577, NM(2735), SITE(69413))), Value(2.0), Value(61.0), Value(7.6), TX(6497), made(SHAPE(1343), {TX(5979), Value(500.0), Value(52.0)})}; invoke(t105495, NM(440), SITE(69414), t105496, uint32_t(6)); }); });
(void)({ const Value t105497 = p_53576; ({ const Value t105498[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6498), TX(6499)}; invoke(t105497, NM(154), SITE(69415), t105498, uint32_t(7)); }); });
(void)({ const Value t105499 = p_53576; ({ const Value t105500[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6500), TX(6499)}; invoke(t105499, NM(154), SITE(69416), t105500, uint32_t(7)); }); });
return undefined;
}
// function 6174
Value w7525(const Call& c) { (void)c;      
return TX(6517);
}
// function 6903
Value w7615(const Call& c) { (void)c;   const Value p_53939 = c.fn->held_()[0]; const Value x_53945 = c.fn->held_()[1]; const Value v_53942 = c.fn->held_()[2]; const Value f3_53946 = c.fn->held_()[3];  Value i_53947 = c[0]; Value q2_53948 = c[1]; 
return ({ const Value t106629 = p_53939; ({ const Value t106630[] = {add(x_53945, Value((num(i_53947) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t106632 = get(v_53942, NM(72), SITE(70184)); truthy(t106632) ? t106632 : ({ const Value t106631 = get(v_53942, NM(220), SITE(70185)); !truthy(t106631) ? t106631 : Value(less(q2_53948, f3_53946, 0)); }); })) ? TX(6682) : TX(6686))}; invoke(t106629, NM(120), SITE(70186), t106630, uint32_t(5)); }); });
}
// put7 7358
double f7651(Value i_54198, Value p2_54199, Value few2_54193, bool on14_54188, Value all6_54187, Value x_54184, double y_54191) { 
if (truthy(({ const Value t107275 = few2_54193; !truthy(t107275) ? t107275 : Value(!truthy(({ const bool t107274 = on14_54188; !t107274 ? Value(t107274) : ({ const Value t107273 = element(i_54198, 1.0); truthy(t107273) ? t107273 : all6_54187; }); }))); }))) {
return 0.0;
}
(void)({ const Value t107278 = (truthy(({ const bool t107277 = on14_54188; !t107277 ? Value(t107277) : ({ const Value t107276 = element(i_54198, 1.0); truthy(t107276) ? t107276 : all6_54187; }); })) ? element(i_54198, 2.0) : TX(6698)); set(x_54184, NM(27), t107278, SITE(70918)); t107278; });
(void)({ const Value t107279 = x_54184; ({ const Value t107280[] = {element(i_54198, 0.0), p2_54199, Value(y_54191)}; invoke(t107279, NM(33), SITE(70919), t107280, uint32_t(3)); }); });
return 1.0;
}
// clamp3 7469
Value w7659(const Call& c) { (void)c;     Value x_54263 = c[0]; Value t107387 = c[1]; if (t107387.undef()) t107387 = Value(0.0); Value a2_54264 = t107387; Value t107388 = c[2]; if (t107388.undef()) t107388 = Value(1.0); Value b_54265 = t107388; 
return (less(x_54263, a2_54264, 0) ? a2_54264 : (less(x_54263, b_54265, 1) ? b_54265 : x_54263));
}
// function 7479
Value w7665(const Call& c) { Globals& G = *now_; (void)c;     Value n3_54275 = c[0]; 
return Value(Jround(num(({ const Value t107403[] = {n3_54275, Value(0.0), Value(255.0)}; call(G.clamp3_188, undefined, t107403, uint32_t(3)); }))));
}
// function 7580
Value w7689(const Call& c) { (void)c;     Value c2_54359 = c[0]; 
return Value(equal(get(c2_54359, NM(152), SITE(71135)), TX(5465)));
}
// reach 8005
Value w7721(const Call& c) { Globals& G = *now_; (void)c;     Value i_54492 = c[0]; 
Value l_54493 = ({ const Value t107777 = ({ const Value t107776[] = {i_54492}; call(G.norm_225, undefined, t107776, uint32_t(1)); }); ({ const Value t107778[] = {Value(function(w7722, "", 1, {}, 2))}; invoke(t107777, NM(70), SITE(71354), t107778, uint32_t(1)); }); });
return (truthy(lengthOf(l_54493, SITE(71361))) ? listed({({ const Value t107779 = global(NM(14), SITE(71355)); ({ Arr* t107780 = array(1); spread(t107780, ({ const Value t107781 = l_54493; ({ const Value t107782[] = {Value(function(w7724, "", 1, {}, 2))}; invoke(t107781, NM(16), SITE(71356), t107782, uint32_t(1)); }); })); const Value t107780r = invoke(t107779, NM(134), SITE(71357), t107780->a, uint32_t(t107780->n)); keep(t107780); t107780r; }); }), ({ const Value t107783 = global(NM(14), SITE(71358)); ({ Arr* t107784 = array(1); spread(t107784, ({ const Value t107785 = l_54493; ({ const Value t107786[] = {Value(function(w7725, "", 1, {}, 2))}; invoke(t107785, NM(16), SITE(71359), t107786, uint32_t(1)); }); })); const Value t107784r = invoke(t107783, NM(130), SITE(71360), t107784->a, uint32_t(t107784->n)); keep(t107784); t107784r; }); })}) : null);
}
// step 8415
Value w7787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54819 = c[0]; Value dt_54820 = c[1]; 
Value on14_54821 = ({ const Value t108482[] = {t_54819}; call(G.lit_238, undefined, t108482, uint32_t(1)); });
if (truthy(get(self, NM(1390), SITE(72027)))) {
{
(void)({ const Value t108483 = on14_54821; set(self, NM(220), t108483, SITE(72028)); t108483; });
}
} else {
if (truthy(({ const Value t108484 = on14_54821; !truthy(t108484) ? t108484 : Value(!truthy(get(self, NM(220), SITE(72029)))); }))) {
(void)({ const double t108485 = 1.5; set(self, NM(665), Value(t108485), SITE(72030)); t108485; });
}
}
(void)({ const Value t108486 = on14_54821; set(self, NM(220), t108486, SITE(72031)); t108486; });
if (less(get(self, NM(665), SITE(72032)), Value(0.0), 1)) {
(void)({ const Value t108487 = self; const Value t108489 = get(t108487, NM(665), SITE(72033)); const double t108490 = (num(t108489) - num(dt_54820)); set(t108487, NM(665), Value(t108490), SITE(72034)); t108490; });
}
double sw_54822 = (less(get(self, NM(665), SITE(72036)), Value(0.3), 1) ? std::sin((num(({ const Value t108491[] = {Value(((1.5 - num(get(self, NM(665), SITE(72035)))) / 1.2))}; call(G.clamp3_188, undefined, t108491, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_54823 = ({ const Value t108492 = get(self, NM(1390), SITE(72037)); truthy(t108492) ? t108492 : Value(less(dt_54820, Value(0.3), 1)); });
(void)({ const double t108493 = 0.0; set(self, NM(1390), Value(t108493), SITE(72038)); t108493; });
(void)({ const Value t108494 = self; const Value t108496 = get(t108494, NM(474), SITE(72039)); const Value t108497 = add(t108496, Value(((std::fabs(num(({ const Value t108498 = get(t_54819, NM(1991), SITE(72040)); truthy(t108498) ? t108498 : Value(0.0); }))) * num(dt_54820)) / 3600.0))); set(t108494, NM(474), t108497, SITE(72041)); t108497; });
Value v_54824 = get(self, NM(296), SITE(72042));
for (Walk t108499(get(self, NM(207), SITE(72043))); t108499.next();) { Value c2_54827 = t108499.now();
{
if (!truthy(get(c2_54827, NM(296), SITE(72044)))) {
continue;
}
if (truthy(get(c2_54827, NM(2176), SITE(72045)))) {
{
bool wheel6_54828 = (equal(get(c2_54827, NM(152), SITE(72046)), TX(5465)) && equal(get(c2_54827, NM(2729), SITE(72047)), TX(5482)));
Value aim3_54829 = (truthy(({ const Value t108502 = on14_54821; truthy(t108502) ? t108502 : Value(wheel6_54828); })) ? ({ const Value t108500 = c2_54827; ({ const Value t108501[] = {t_54819}; invoke(t108500, NM(296), SITE(72048), t108501, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t108503 = get(c2_54827, NM(665), SITE(72049)); !truthy(t108503) ? t108503 : Value(sw_54822); }))) {
(void)(aim3_54829 = Value(({ Value t108504 = aim3_54829; Jmax(num(t108504), (sw_54822 * num(get(c2_54827, NM(320), SITE(72050))))); })));
}
(void)(aim3_54829 = Value(({ Value t108505 = aim3_54829; Jmin(num(t108505), (num(get(c2_54827, NM(320), SITE(72051))) * 1.02)); })));
if (truthy(quick2_54823)) {
{
(void)({ const Value t108506 = aim3_54829; set(c2_54827, NM(2779), t108506, SITE(72052)); t108506; });
(void)({ const double t108507 = 0.0; set(c2_54827, NM(1190), Value(t108507), SITE(72053)); t108507; });
}
} else {
{
const Value t108510 = listOf(({ const Value t108509 = ({ Value t108508 = G.MOVE2_206; element(t108508, get(c2_54827, NM(2729), SITE(72054))); }); truthy(t108509) ? t108509 : get(G.MOVE2_206, NM(366), SITE(72055)); })); Value q2_54830 = element(t108510, 0.0); Value z_54831 = element(t108510, 1.0); double m3_54832 = std::ceil((Jmin(num(dt_54820), 0.1) / 0.008)); double e_54833 = (Jmin(num(dt_54820), 0.1) / m3_54832);
{ double i_54834 = 0.0;
for (; (i_54834 < m3_54832); (i_54834 = (i_54834 + 1.0))) {
{
(void)({ const Value t108512 = c2_54827; const Value t108514 = get(t108512, NM(1190), SITE(72056)); const Value t108515 = add(t108514, Value((({ double t108519 = ({ double t108517 = (num(q2_54830) * num(q2_54830)); (t108517 * ({ Value t108516 = aim3_54829; (num(t108516) - num(get(c2_54827, NM(2779), SITE(72057)))); })); }); (t108519 - ({ double t108518 = ((2.0 * num(z_54831)) * num(q2_54830)); (t108518 * num(get(c2_54827, NM(1190), SITE(72058)))); })); }) * e_54833))); set(t108512, NM(1190), t108515, SITE(72059)); t108515; });
(void)({ const Value t108520 = c2_54827; const Value t108522 = get(t108520, NM(2779), SITE(72060)); const Value t108523 = add(t108522, Value((num(get(c2_54827, NM(1190), SITE(72061))) * e_54833))); set(t108520, NM(2779), t108523, SITE(72062)); t108523; });
}
} }
if (!(std::fabs(num(get(c2_54827, NM(2779), SITE(72063)))) < 1000000.0)) {
{
(void)({ const Value t108524 = aim3_54829; set(c2_54827, NM(2779), t108524, SITE(72064)); t108524; });
(void)({ const double t108525 = 0.0; set(c2_54827, NM(1190), Value(t108525), SITE(72065)); t108525; });
}
}
}
}
}
} else {
{
Value aim3_54835 = (truthy(on14_54821) ? ({ const Value t108526[] = {({ const Value t108527 = c2_54827; ({ const Value t108528[] = {t_54819, get(self, NM(2431), SITE(72066))}; invoke(t108527, NM(296), SITE(72067), t108528, uint32_t(2)); }); }), element(get(c2_54827, NM(103), SITE(72068)), 0.0), element(get(c2_54827, NM(103), SITE(72069)), 1.0)}; call(G.clamp3_188, undefined, t108526, uint32_t(3)); }) : ({ const Value t108529 = get(c2_54827, NM(723), SITE(72070)); !t108529.none() ? t108529 : element(get(c2_54827, NM(103), SITE(72071)), 0.0); }));
if (truthy(({ const Value t108530 = get(c2_54827, NM(665), SITE(72072)); !truthy(t108530) ? t108530 : Value(sw_54822); }))) {
(void)(aim3_54835 = Value(({ Value t108532 = aim3_54835; Jmax(num(t108532), num(({ const Value t108531[] = {element(get(c2_54827, NM(103), SITE(72073)), 0.0), element(get(c2_54827, NM(103), SITE(72074)), 1.0), Value(sw_54822)}; call(G.mix2_189, undefined, t108531, uint32_t(3)); }))); })));
}
(void)({ const Value t108536 = (truthy(quick2_54823) ? aim3_54835 : ({ Value t108535 = get(c2_54827, NM(2779), SITE(72075)); add(t108535, Value(({ double t108534 = ({ Value t108533 = aim3_54835; (num(t108533) - num(get(c2_54827, NM(2779), SITE(72076)))); }); (t108534 * Jmin(1.0, (num(dt_54820) * num(get(c2_54827, NM(806), SITE(72077)))))); }))); })); set(c2_54827, NM(2779), t108536, SITE(72078)); t108536; });
}
}
}
}
double f3_54825 = (truthy(quick2_54823) ? 1.0 : Jmin(1.0, (num(dt_54820) * 14.0)));
(void)({ const Value t108537 = v_54824; const Value t108539 = get(t108537, NM(0), SITE(72079)); const Value t108540 = add(t108539, Value((({ Value t108542 = ({ const Value t108541 = get(t_54819, NM(0), SITE(72080)); truthy(t108541) ? t108541 : Value(0.0); }); (num(t108542) - num(get(v_54824, NM(0), SITE(72081)))); }) * f3_54825))); set(t108537, NM(0), t108540, SITE(72082)); t108540; });
double s2_54826 = ({ double t108544 = std::fabs(num(({ const Value t108543 = get(t_54819, NM(1991), SITE(72083)); truthy(t108543) ? t108543 : Value(0.0); }))); (t108544 * num(get(G.U_21, NM(152), SITE(72084)))); });
if ((std::fabs((s2_54826 - num(get(v_54824, NM(1110), SITE(72085))))) > 0.62)) {
(void)({ const double t108545 = Jround(s2_54826); set(v_54824, NM(1110), Value(t108545), SITE(72086)); t108545; });
}
(void)({ const Value t108546 = (equal(get(t_54819, NM(38), SITE(72089)), Value((-1.0))) ? TX(17) : (!truthy(get(t_54819, NM(38), SITE(72088))) ? TX(18) : Value(toStr(get(t_54819, NM(38), SITE(72087)))))); set(v_54824, NM(38), t108546, SITE(72090)); t108546; });
(void)({ const Value t108548 = ({ const Value t108547 = get(t_54819, NM(2694), SITE(72091)); !t108547.none() ? t108547 : Value(20.0); }); set(v_54824, NM(1592), t108548, SITE(72092)); t108548; });
(void)({ const Value t108550 = ({ const Value t108549 = get(t_54819, NM(2533), SITE(72093)); !t108549.none() ? t108549 : Value(20.0); }); set(v_54824, NM(2533), t108550, SITE(72094)); t108550; });
(void)({ const Value t108552 = ({ const Value t108551 = get(t_54819, NM(2054), SITE(72095)); truthy(t108551) ? t108551 : Value(0.0); }); set(v_54824, NM(2054), t108552, SITE(72096)); t108552; });
(void)({ const Value t108556 = ({ const Value t108553[] = {({ const Value t108554 = get(G.KIND_205, NM(710), SITE(72097)); ({ const Value t108555[] = {t_54819, get(self, NM(2431), SITE(72098))}; invoke(t108554, NM(296), SITE(72099), t108555, uint32_t(2)); }); })}; call(G.clamp3_188, undefined, t108553, uint32_t(1)); }); set(v_54824, NM(710), t108556, SITE(72100)); t108556; });
(void)({ const Value t108557 = get(self, NM(24), SITE(72101)); set(v_54824, NM(24), t108557, SITE(72102)); t108557; });
(void)({ const Value t108558 = get(self, NM(13), SITE(72103)); set(v_54824, NM(130), t108558, SITE(72104)); t108558; });
(void)({ const double t108559 = (less(get(G.U_21, NM(152), SITE(72105)), Value(1.0), 0) ? 220.0 : 350.0); set(v_54824, NM(2776), Value(t108559), SITE(72106)); t108559; });
(void)({ const Value t108560 = (less(get(t_54819, NM(2620), SITE(72109)), Value(0.0), 1) ? get(t_54819, NM(2620), SITE(72107)) : Value((num(get(self, NM(24), SITE(72108))) * 0.985))); set(v_54824, NM(2071), t108560, SITE(72110)); t108560; });
return undefined;
}
// step 10279
Value w7950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55606 = c[0]; Value t110326 = c[1]; if (t110326.undef()) t110326 = Value(object()); const Value t110327 = t110326; needObject(t110327); Value t110328 = get(t110327, NM(489), SITE(73599)); if (t110328.undef()) t110328 = Value(0.0); Value rain2_55607 = t110328; Value t110329 = get(t110327, NM(561), SITE(73600)); if (t110329.undef()) t110329 = Value(0.0); Value snow2_55608 = t110329; Value t110330 = get(t110327, NM(449), SITE(73601)); if (t110330.undef()) t110330 = Value(true); Value power2_55609 = t110330; Value t110331 = get(t110327, NM(296), SITE(73602)); if (t110331.undef()) t110331 = Value(0.0); Value v_55610 = t110331; Value t110332 = get(t110327, NM(746), SITE(73603)); if (t110332.undef()) t110332 = Value(1.0); Value pace5_55611 = t110332; Value t110333 = c[2]; if (t110333.undef()) t110333 = null; Value send2_55612 = t110333; 
(void)(dt_55606 = Value(Jmin(0.1, num(dt_55606))));
Value fall3_55613 = ({ const Value t110334[] = {({ double t110335 = (num(add(rain2_55607, Value((0.55 * num(snow2_55608))))) * (0.8 + (Jmin(40.0, std::fabs(num(v_55610))) / 60.0))); add(Value(t110335), get(self, NM(1800), SITE(73604))); })}; call(G.clamp4_264, undefined, t110334, uint32_t(1)); });
(void)({ const double t110337 = Jmax(0.0, ({ Value t110336 = get(self, NM(1800), SITE(73605)); (num(t110336) - (num(dt_55606) * 0.9)); })); set(self, NM(1800), Value(t110337), SITE(73606)); t110337; });
(void)({ const Value t110338 = self; const Value t110340 = get(t110338, NM(754), SITE(73607)); const Value t110341 = add(t110340, Value(({ double t110343 = (num(fall3_55613) - num(get(self, NM(754), SITE(73608)))); (t110343 * (1.0 - std::exp(({ double t110342 = (-num(dt_55606)); (t110342 / (less(fall3_55613, get(self, NM(754), SITE(73609)), 1) ? 0.8 : 4.0)); })))); }))); set(t110338, NM(754), t110341, SITE(73610)); t110341; });
if ((less(get(self, NM(754), SITE(73611)), Value(0.002), 0) && !truthy(fall3_55613))) {
(void)({ const double t110344 = 0.0; set(self, NM(754), Value(t110344), SITE(73612)); t110344; });
}
(void)({ const Value t110349 = (truthy(({ const Value t110348 = ({ const bool t110346 = less(get(self, NM(754), SITE(73614)), Value(0.03), 1); t110346 ? Value(t110346) : get(self, NM(1127), SITE(73615)); }); truthy(t110348) ? t110348 : Value(({ Value t110347 = get(self, NM(1221), SITE(73616)); !equal(t110347, Value((truthy(get(self, NM(1891), SITE(73617))) ? G.OFF_357 : 0.0))); })); })) ? Value(0.0) : ({ Value t110345 = get(self, NM(446), SITE(73613)); add(t110345, dt_55606); })); set(self, NM(446), t110349, SITE(73618)); t110349; });
if (truthy(({ const bool t110354 = less(({ const Value t110350 = self; const Value t110352 = get(t110350, NM(2236), SITE(73619)); const Value t110353 = add(t110352, dt_55606); set(t110350, NM(2236), t110353, SITE(73620)); t110353; }), Value(3.0), 1); !t110354 ? Value(t110354) : send2_55612; }))) {
{
(void)({ const double t110355 = 0.0; set(self, NM(2236), Value(t110355), SITE(73621)); t110355; });
(void)({ const Value t110356[] = {Value(137.0), Value(num(({ const Value t110357 = get(self, NM(754), SITE(73622)); ({ const Value t110358[] = {Value(2.0)}; invoke(t110357, NM(437), SITE(73623), t110358, uint32_t(1)); }); })))}; call(send2_55612, undefined, t110356, uint32_t(2)); });
(void)({ const Value t110359[] = {Value(136.0), Value(0.0)}; call(send2_55612, undefined, t110359, uint32_t(2)); });
}
}
if (!truthy(get(self, NM(1127), SITE(73624)))) {
{
Value m3_55614 = get(self, NM(1221), SITE(73625)); Value w_55615 = get(self, NM(754), SITE(73626));
if (less(get(self, NM(723), SITE(73627)), Value(0.0), 1)) {
(void)({ const Value t110360 = self; const Value t110362 = get(t110360, NM(723), SITE(73628)); const double t110363 = (num(t110362) - num(dt_55606)); set(t110360, NM(723), Value(t110363), SITE(73629)); t110363; });
}
if ((((!truthy(power2_55609) || equal(m3_55614, Value(G.OFF_357))) || less(get(self, NM(723), SITE(73630)), Value(0.0), 1)) || (equal(m3_55614, Value(0.0)) && less(w_55615, Value(0.03), 0)))) {
return undefined;
}
(void)({ const double t110364 = (num(((equal(m3_55614, Value(3.0)) || (equal(m3_55614, Value(0.0)) && less(w_55615, Value(0.7), 1))) ? element(G.WAY_358, 3.0) : element(G.WAY_358, 2.0))) * num(pace5_55611)); set(self, NM(474), Value(t110364), SITE(73631)); t110364; });
(void)({ const double t110365 = 1.0; set(self, NM(1127), Value(t110365), SITE(73632)); t110365; });
(void)({ const double t110366 = 0.0; set(self, NM(174), Value(t110366), SITE(73633)); t110366; });
({ const Value t110367 = self; const Value t110369 = get(t110367, NM(2866), SITE(73634)); const double t110370 = (num(t110369) + 1.0); set(t110367, NM(2866), Value(t110370), SITE(73635)); t110370; });
if (truthy(send2_55612)) {
{
(void)({ const double t110371 = 0.0; set(self, NM(2236), Value(t110371), SITE(73636)); t110371; });
(void)({ const Value t110372[] = {Value(137.0), Value(num(({ const Value t110373 = w_55615; ({ const Value t110374[] = {Value(2.0)}; invoke(t110373, NM(437), SITE(73637), t110374, uint32_t(1)); }); })))}; call(send2_55612, undefined, t110372, uint32_t(2)); });
(void)({ const Value t110375[] = {Value(136.0), Value(num(({ const Value t110376 = get(self, NM(474), SITE(73638)); ({ const Value t110377[] = {Value(3.0)}; invoke(t110376, NM(437), SITE(73639), t110377, uint32_t(1)); }); })))}; call(send2_55612, undefined, t110375, uint32_t(2)); });
}
}
}
}
(void)({ const Value t110378 = self; const Value t110380 = get(t110378, NM(174), SITE(73640)); const Value t110381 = add(t110380, Value(({ Value t110382 = dt_55606; (num(t110382) / num(get(self, NM(474), SITE(73641)))); }))); set(t110378, NM(174), t110381, SITE(73642)); t110381; });
if (less(get(self, NM(174), SITE(73643)), Value(2.0), 3)) {
{
Value m3_55616 = get(self, NM(1221), SITE(73644)); Value w_55617 = get(self, NM(754), SITE(73645));
(void)({ const double t110383 = 0.0; set(self, NM(81), Value(t110383), SITE(73646)); t110383; });
(void)({ const double t110384 = 0.0; set(self, NM(174), Value(t110384), SITE(73647)); t110384; });
(void)({ const double t110385 = 0.0; set(self, NM(1127), Value(t110385), SITE(73648)); t110385; });
(void)({ const bool t110386 = false; set(self, NM(158), Value(t110386), SITE(73649)); t110386; });
(void)({ const double t110387 = (equal(m3_55616, Value(1.0)) ? G.REST_359 : ((equal(m3_55616, Value(0.0)) && less(w_55617, Value(0.3), 0)) ? (0.6 + (20.0 * (0.3 - num(w_55617)))) : 0.0)); set(self, NM(723), Value(t110387), SITE(73650)); t110387; });
return undefined;
}
}
(void)({ const bool t110388 = less(get(self, NM(174), SITE(73651)), Value(1.0), 1); set(self, NM(158), Value(t110388), SITE(73652)); t110388; });
(void)({ const double t110389 = (0.5 - (0.5 * std::cos((num(get(self, NM(174), SITE(73653))) * M_PI)))); set(self, NM(81), Value(t110389), SITE(73654)); t110389; });
return undefined;
}
// draw 10459
Value w7958(const Call& c) { (void)c;     Value x_55678 = c[0]; Value w_55679 = c[1]; Value h4_55680 = c[2]; 
Value g_55681 = ({ const Value t110472 = x_55678; ({ const Value t110473[] = {Value(0.0), Value(0.0), w_55679, Value((num(h4_55680) * 0.8))}; invoke(t110472, NM(301), SITE(73695), t110473, uint32_t(4)); }); });
(void)({ const Value t110474 = listed({listed({TX(6849), Value(0.0)}), listed({TX(6850), Value(0.28)}), listed({TX(6851), Value(0.5)}), listed({TX(6852), Value(0.68)}), listed({TX(6853), Value(0.86)}), listed({TX(6854), Value(1.0)})}); ({ const Value t110475[] = {Value(function(w7959, "", 1, {g_55681}, 2))}; invoke(t110474, NM(21), SITE(73696), t110475, uint32_t(1)); }); });
(void)({ const Value t110476 = g_55681; set(x_55678, NM(27), t110476, SITE(73697)); t110476; });
(void)({ const Value t110477 = x_55678; ({ const Value t110478[] = {Value(0.0), Value(0.0), w_55679, h4_55680}; invoke(t110477, NM(46), SITE(73698), t110478, uint32_t(4)); }); });
return undefined;
}
// function 11281
Value w8066(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56094 = c.fn->held_()[0];  Value s2_56099 = c[0]; 
(void)({ const Value t111222[] = {K2_56094, Value((-66.0)), Value(30.0), Value((num(s2_56099) * 66.0)), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111222, uint32_t(6)); });
(void)({ const Value t111223[] = {K2_56094, listed({Value(40.0), Value(48.0), Value((num(s2_56099) * 40.0))}), listed({Value(70.0), Value(74.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111223, uint32_t(5)); });
return undefined;
}
// back 12681
Value w8176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56416 = c[0]; 
Value g_56417 = ({ const Value t112603[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112603, uint32_t(7)); });
(void)({ const Value t112604[] = {P15_56416, g_56417, Value(224.0), Value(326.0), Value(3.0)}; call(G.one_488, undefined, t112604, uint32_t(5)); });
(void)({ const Value t112605 = P15_56416; ({ const Value t112606[] = {({ const Value t112607[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_447, undefined, t112607, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t112605, NM(117), SITE(74354), t112606, uint32_t(4)); }); });
(void)({ const Value t112608[] = {P15_56416, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_508, undefined, t112608, uint32_t(6)); });
(void)({ const Value t112609[] = {P15_56416, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_508, undefined, t112609, uint32_t(6)); });
(void)({ const Value t112610 = P15_56416; ({ const Value t112611[] = {TX(7027), Value(0.5), TX(123), Value(0.4)}; invoke(t112610, NM(117), SITE(74355), t112611, uint32_t(4)); }); });
(void)({ const Value t112612 = P15_56416; ({ const Value t112613[] = {({ const Value t112614[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_447, undefined, t112614, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t112612, NM(116), SITE(74356), t112613, uint32_t(3)); }); });
(void)({ const Value t112615[] = {P15_56416, Value(143.0), TX(121)}; call(G.plate_7236, undefined, t112615, uint32_t(3)); });
(void)({ const Value t112616[] = {P15_56416, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(7028), Value(true), Value(4.0), TX(119)}; call(G.lam_7232, undefined, t112616, uint32_t(6)); });
(void)({ const Value t112617[] = {P15_56416, Value(44.0), Value(72.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7235, undefined, t112617, uint32_t(7)); });
(void)({ const Value t112618 = P15_56416; ({ const Value t112619[] = {({ const Value t112620[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t112620, uint32_t(5)); }), TX(6947)}; invoke(t112618, NM(129), SITE(74357), t112619, uint32_t(2)); }); });
(void)({ const Value t112621 = P15_56416; ({ const Value t112622[] = {TX(287), ({ const Value t112623[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx3_445, undefined, t112623, uint32_t(5)); })}; invoke(t112621, NM(133), SITE(74358), t112622, uint32_t(2)); }); });
(void)({ const Value t112624 = P15_56416; ({ const Value t112625[] = {({ const Value t112626[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx3_445, undefined, t112626, uint32_t(5)); }), TX(59)}; invoke(t112624, NM(129), SITE(74359), t112625, uint32_t(2)); }); });
(void)({ const Value t112627[] = {P15_56416, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe_460, undefined, t112627, uint32_t(4)); });
(void)({ const Value t112628 = P15_56416; ({ const Value t112629[] = {({ const Value t112630[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov3_446, undefined, t112630, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t112628, NM(129), SITE(74360), t112629, uint32_t(3)); }); });
return undefined;
}
// back 12937
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56456 = c[0]; 
(void)({ const Value t112854 = P15_56456; ({ const Value t112855[] = {({ const Value t112856[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t112856, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112854, NM(117), SITE(74426), t112855, uint32_t(4)); }); });
(void)({ const Value t112857 = P15_56456; ({ const Value t112858[] = {({ const Value t112859[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx3_445, undefined, t112859, uint32_t(5)); }), TX(119)}; invoke(t112857, NM(129), SITE(74427), t112858, uint32_t(2)); }); });
(void)({ const Value t112860[] = {P15_56456, Value(20.0), Value(104.0), Value(36.0), TX(129)}; call(G.spare_491, undefined, t112860, uint32_t(5)); });
(void)({ const Value t112861[] = {P15_56456, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(7040), Value(true), Value(1.2), TX(119)}; call(G.lam_7232, undefined, t112861, uint32_t(6)); });
(void)({ const Value t112862 = P15_56456; ({ const Value t112863[] = {({ const Value t112864[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112864, uint32_t(5)); }), TX(119)}; invoke(t112862, NM(116), SITE(74428), t112863, uint32_t(2)); }); });
(void)({ const Value t112865[] = {P15_56456, Value(92.0), TX(121), Value((-46.0))}; call(G.plate_7236, undefined, t112865, uint32_t(4)); });
(void)({ const Value t112866 = P15_56456; ({ const Value t112867[] = {({ const Value t112868[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t112868, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112866, NM(116), SITE(74429), t112867, uint32_t(3)); }); });
(void)({ const Value t112869 = P15_56456; ({ const Value t112870[] = {TX(7049), Value(2.6), TX(119), Value(1.0)}; invoke(t112869, NM(117), SITE(74430), t112870, uint32_t(4)); }); });
(void)({ const Value t112871[] = {P15_56456, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe_460, undefined, t112871, uint32_t(4)); });
return undefined;
}
// lid 13052
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56476 = c[0]; 
(void)({ const Value t113031 = P15_56476; ({ const Value t113032[] = {({ const Value t113033[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113033, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113031, NM(116), SITE(74477), t113032, uint32_t(3)); }); });
(void)({ const Value t113034 = P15_56476; ({ const Value t113035[] = {({ const Value t113036[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113036, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113034, NM(116), SITE(74478), t113035, uint32_t(3)); }); });
return undefined;
}
// back 13060
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56478 = c[0]; 
Value g_56479 = ({ const Value t113043[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113043, uint32_t(7)); });
(void)({ const Value t113044[] = {P15_56478, g_56479, Value(222.0), Value(294.0), Value(3.0)}; call(G.one_488, undefined, t113044, uint32_t(5)); });
(void)({ const Value t113045 = P15_56478; ({ const Value t113046[] = {TX(7054), Value(2.0), TX(70), Value(0.9)}; invoke(t113045, NM(117), SITE(74481), t113046, uint32_t(4)); }); });
(void)({ const Value t113047 = P15_56478; ({ const Value t113048[] = {({ const Value t113049[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t113049, uint32_t(5)); }), Value(0.9), TX(123), Value(0.7)}; invoke(t113047, NM(117), SITE(74482), t113048, uint32_t(4)); }); });
(void)({ const Value t113050[] = {P15_56478, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_508, undefined, t113050, uint32_t(6)); });
(void)({ const Value t113051[] = {P15_56478, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_508, undefined, t113051, uint32_t(6)); });
(void)({ const Value t113052 = P15_56478; ({ const Value t113053[] = {TX(7055), Value(0.5), TX(123), Value(0.5)}; invoke(t113052, NM(117), SITE(74483), t113053, uint32_t(4)); }); });
(void)({ const Value t113054[] = {P15_56478, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(7028), Value(true), Value(1.4), TX(119)}; call(G.lam_7232, undefined, t113054, uint32_t(6)); });
(void)({ const Value t113055[] = {P15_56478, Value(54.0), Value(74.0), TX(119), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump_7235, undefined, t113055, uint32_t(7)); });
(void)({ const Value t113056[] = {P15_56478, Value(122.0), TX(121)}; call(G.plate_7236, undefined, t113056, uint32_t(3)); });
(void)({ const Value t113057 = P15_56478; ({ const Value t113058[] = {({ const Value t113059[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx3_445, undefined, t113059, uint32_t(5)); }), TX(59)}; invoke(t113057, NM(129), SITE(74484), t113058, uint32_t(2)); }); });
(void)({ const Value t113060[] = {P15_56478, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_489, undefined, t113060, uint32_t(6)); });
(void)({ const Value t113061[] = {P15_56478, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe_460, undefined, t113061, uint32_t(4)); });
return undefined;
}
// wire 15376
Value w8372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56917 = c[0]; Value x_56918 = c[1]; Value r4_56919 = c[2]; Value w_56920 = c[3]; 
Value d_56921 = ({ const Value t115594[] = {Value((num(x_56918) - (num(w_56920) / 2.0))), Value(0.0), add(x_56918, Value((num(w_56920) / 2.0))), Value((2.0 * num(r4_56919))), Value((num(w_56920) * 0.3))}; call(G.bx3_445, undefined, t115594, uint32_t(5)); });
(void)({ const Value t115595 = P15_56917; ({ const Value t115596[] = {d_56921, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115595, NM(129), SITE(75334), t115596, uint32_t(2)); }); });
(void)({ const Value t115597 = P15_56917; ({ const Value t115598[] = {d_56921, Value(0.0), Value((2.0 * num(r4_56919))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115597, NM(135), SITE(75335), t115598, uint32_t(4)); }); });
{ double i_56922 = 0.0;
for (; (i_56922 < 9.0); (i_56922 = (i_56922 + 1.0))) {
{
Value y_56923 = ({ const Value t115600[] = {Value(2.0), Value(((2.0 * num(r4_56919)) - 6.0)), Value((i_56922 / 8.0))}; call(G.I_443, undefined, t115600, uint32_t(3)); });
(void)({ const Value t115601 = P15_56917; ({ const Value t115602[] = {glue({TX(89), Value(((num(x_56918) - (num(w_56920) / 2.0)) + 1.0)), TX(1), ({ const Value t115603[] = {y_56923}; call(G.N2_442, undefined, t115603, uint32_t(1)); }), TX(69), x_56918, TX(1), ({ const Value t115604[] = {add(y_56923, Value(5.0))}; call(G.N2_442, undefined, t115604, uint32_t(1)); }), TX(69), Value((num(add(x_56918, Value((num(w_56920) / 2.0)))) - 1.0)), TX(1), ({ const Value t115605[] = {y_56923}; call(G.N2_442, undefined, t115605, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t115601, NM(128), SITE(75336), t115602, uint32_t(4)); }); });
}
} }
(void)({ const Value t115606 = P15_56917; ({ const Value t115607[] = {d_56921, Value(0.7), TX(70), Value(0.8)}; invoke(t115606, NM(128), SITE(75337), t115607, uint32_t(4)); }); });
return undefined;
}
// nose 15643
Value w8395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56962 = c[0]; 
(void)({ Value t115862 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f115(P15_56962, t115862, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t115863 = P15_56962; ({ const Value t115864[] = {({ const Value t115865[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_444, undefined, t115865, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t115863, NM(135), SITE(75419), t115864, uint32_t(4)); }); });
(void)({ const Value t115866[] = {P15_56962, TX(117), ({ const Value t115867[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t115867, uint32_t(4)); })}; call(G.strip_564, undefined, t115866, uint32_t(3)); });
(void)({ const Value t115868[] = {P15_56962, TX(143), ({ const Value t115869[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx3_445, undefined, t115869, uint32_t(5)); })}; call(G.strip_564, undefined, t115868, uint32_t(3)); });
(void)({ const Value t115870 = P15_56962; ({ const Value t115871[] = {({ const Value t115872[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115872, uint32_t(5)); }), TX(165)}; invoke(t115870, NM(116), SITE(75420), t115871, uint32_t(2)); }); });
return undefined;
}
// nose 16154
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57067 = c[0]; 
(void)({ const Value t116392[] = {P15_57067, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_569, undefined, t116392, uint32_t(5)); });
(void)({ const Value t116393[] = {P15_57067, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_566, undefined, t116393, uint32_t(5)); });
(void)({ const Value t116394[] = {P15_57067, ({ const Value t116395[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx3_445, undefined, t116395, uint32_t(4)); }), Value(function(w8443, "", 0, {P15_57067}, 2))}; call(G.inside3_452, undefined, t116394, uint32_t(3)); });
for (Walk t116396(listed({Value(40.0), Value(84.0)})); t116396.next();) { Value x_57068 = t116396.now();
{
(void)({ const Value t116397 = P15_57067; ({ const Value t116398[] = {({ const Value t116399[] = {Value((num(x_57068) - 9.0)), Value(312.0), add(x_57068, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx3_445, undefined, t116399, uint32_t(5)); }), TX(70)}; invoke(t116397, NM(129), SITE(75572), t116398, uint32_t(2)); }); });
(void)({ const Value t116400 = P15_57067; ({ const Value t116401[] = {({ const Value t116402[] = {Value((num(x_57068) - 7.0)), Value(313.4), add(x_57068, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx3_445, undefined, t116402, uint32_t(5)); }), TX(118)}; invoke(t116400, NM(129), SITE(75573), t116401, uint32_t(2)); }); });
}
}
return undefined;
}
// function 16187
Value w8446(const Call& c) { (void)c;   const Value P15_57070 = c.fn->held_()[0];   
return f132(P15_57070, 124.0, 138.0, 112.0);
}
// LEG 19722
Value w8561(const Call& c) { Globals& G = *now_; (void)c;     Value l_57762 = c[0]; 
return listed({({ const Value t121110[] = {({ const Value t121111[] = {get(l_57762, NM(246), SITE(77242)), get(l_57762, NM(250), SITE(77243)), Value(0.02)}; call(G.at2_635, undefined, t121111, uint32_t(3)); }), Value(10.2), Value(9.4)}; call(G.st_636, undefined, t121110, uint32_t(3)); }), ({ const Value t121112[] = {({ const Value t121113[] = {get(l_57762, NM(246), SITE(77244)), get(l_57762, NM(250), SITE(77245)), Value(0.35)}; call(G.at2_635, undefined, t121113, uint32_t(3)); }), Value(9.3), Value(8.6)}; call(G.st_636, undefined, t121112, uint32_t(3)); }), ({ const Value t121114[] = {({ const Value t121115[] = {get(l_57762, NM(246), SITE(77246)), get(l_57762, NM(250), SITE(77247)), Value(0.75)}; call(G.at2_635, undefined, t121115, uint32_t(3)); }), Value(7.5), Value(7.0)}; call(G.st_636, undefined, t121114, uint32_t(3)); }), ({ const Value t121116[] = {({ const Value t121117[] = {get(l_57762, NM(246), SITE(77248)), get(l_57762, NM(250), SITE(77249)), Value(0.95)}; call(G.at2_635, undefined, t121117, uint32_t(3)); }), Value(6.7), Value(6.4)}; call(G.st_636, undefined, t121116, uint32_t(3)); }), ({ const Value t121118[] = {({ const Value t121119[] = {get(l_57762, NM(250), SITE(77250)), get(l_57762, NM(262), SITE(77251)), Value(0.08)}; call(G.at2_635, undefined, t121119, uint32_t(3)); }), Value(6.5), Value(6.2)}; call(G.st_636, undefined, t121118, uint32_t(3)); }), ({ const Value t121120[] = {({ const Value t121121[] = {get(l_57762, NM(250), SITE(77252)), get(l_57762, NM(262), SITE(77253)), Value(0.3)}; call(G.at2_635, undefined, t121121, uint32_t(3)); }), Value(6.3), Value(5.9)}; call(G.st_636, undefined, t121120, uint32_t(3)); }), ({ const Value t121122[] = {({ const Value t121123[] = {get(l_57762, NM(250), SITE(77254)), get(l_57762, NM(262), SITE(77255)), Value(0.62)}; call(G.at2_635, undefined, t121123, uint32_t(3)); }), Value(5.3), Value(5.0)}; call(G.st_636, undefined, t121122, uint32_t(3)); }), ({ const Value t121124[] = {({ const Value t121125[] = {get(l_57762, NM(250), SITE(77256)), get(l_57762, NM(262), SITE(77257)), Value(0.92)}; call(G.at2_635, undefined, t121125, uint32_t(3)); }), Value(4.5), Value(4.4)}; call(G.st_636, undefined, t121124, uint32_t(3)); })});
}
// rear 26045
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58370 = c[0]; 
(void)({ const Value t123189 = P15_58370; ({ const Value t123190[] = {({ const Value t123191[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box4_742, undefined, t123191, uint32_t(4)); }), TX(70)}; invoke(t123189, NM(116), SITE(78124), t123190, uint32_t(2)); }); });
(void)({ const Value t123192 = P15_58370; ({ const Value t123193[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t123192, NM(150), SITE(78125), t123193, uint32_t(3)); }); });
(void)({ const Value t123194 = P15_58370; ({ const Value t123195[] = {({ const Value t123196[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123196, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t123194, NM(127), SITE(78126), t123195, uint32_t(4)); }); });
(void)({ const Value t123197 = P15_58370; ({ const Value t123198[] = {({ const Value t123199[] = {G.E56r_761}; call(G.half_737, undefined, t123199, uint32_t(1)); }), TX(119)}; invoke(t123197, NM(116), SITE(78127), t123198, uint32_t(2)); }); });
(void)({ const Value t123200 = P15_58370; ({ const Value t123201[] = {({ const Value t123202[] = {TX(8383)}; call(G.half_737, undefined, t123202, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t123200, NM(127), SITE(78128), t123201, uint32_t(4)); }); });
(void)({ const Value t123203 = P15_58370; ({ const Value t123204[] = {({ const Value t123205[] = {TX(8384)}; call(G.arch_738, undefined, t123205, uint32_t(1)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t123203, NM(117), SITE(78129), t123204, uint32_t(4)); }); });
(void)({ const Value t123206 = P15_58370; ({ const Value t123207[] = {({ const Value t123208[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t123208, uint32_t(5)); }), TX(70)}; invoke(t123206, NM(116), SITE(78130), t123207, uint32_t(2)); }); });
(void)({ const Value t123209 = P15_58370; ({ const Value t123210[] = {({ const Value t123211[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box4_742, undefined, t123211, uint32_t(5)); }), TX(70)}; invoke(t123209, NM(116), SITE(78131), t123210, uint32_t(2)); }); });
(void)({ const Value t123212 = P15_58370; ({ const Value t123213[] = {({ const Value t123214[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box4_742, undefined, t123214, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t123212, NM(127), SITE(78132), t123213, uint32_t(4)); }); });
(void)({ const Value t123215 = P15_58370; ({ const Value t123216[] = {({ const Value t123217[] = {TX(8385)}; call(G.shut_739, undefined, t123217, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t123215, NM(135), SITE(78133), t123216, uint32_t(4)); }); });
(void)({ const Value t123218 = P15_58370; ({ const Value t123219[] = {({ const Value t123220[] = {TX(8386)}; call(G.run2_740, undefined, t123220, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123218, NM(128), SITE(78134), t123219, uint32_t(4)); }); });
(void)({ const Value t123221 = P15_58370; ({ const Value t123222[] = {({ const Value t123223[] = {TX(8387)}; call(G.half_737, undefined, t123223, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t123221, NM(127), SITE(78135), t123222, uint32_t(4)); }); });
Value b_58371 = ({ const Value t123224[] = {TX(8388)}; call(G.half_737, undefined, t123224, uint32_t(1)); });
(void)({ const Value t123225 = P15_58370; ({ const Value t123226[] = {b_58371}; invoke(t123225, NM(116), SITE(78136), t123226, uint32_t(1)); }); });
(void)({ const Value t123227 = P15_58370; ({ const Value t123228[] = {b_58371, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.2), TX(1971), Value(0.4)}), listed({Value(0.42), TX(1971), Value(0.05)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.82), TX(113), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123227, NM(127), SITE(78137), t123228, uint32_t(4)); }); });
(void)({ const Value t123229 = P15_58370; ({ const Value t123230[] = {b_58371, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.08), TX(1971), Value(0.25)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.92), TX(1971), Value(0.25)}), listed({Value(1.0), TX(1971), Value(0.65)})})}; invoke(t123229, NM(131), SITE(78138), t123230, uint32_t(4)); }); });
(void)({ const Value t123231 = P15_58370; ({ const Value t123232[] = {({ const Value t123233[] = {TX(8389)}; call(G.half_737, undefined, t123233, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.75), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123231, NM(127), SITE(78139), t123232, uint32_t(4)); }); });
(void)({ const Value t123234 = P15_58370; ({ const Value t123235[] = {({ const Value t123236[] = {TX(8390)}; call(G.arch_738, undefined, t123236, uint32_t(1)); }), Value(0.45), TX(123), Value(0.28)}; invoke(t123234, NM(117), SITE(78140), t123235, uint32_t(4)); }); });
(void)({ const Value t123237 = P15_58370; ({ const Value t123238[] = {({ const Value t123239[] = {TX(8391)}; call(G.run2_740, undefined, t123239, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123237, NM(128), SITE(78141), t123238, uint32_t(4)); }); });
(void)({ const Value t123240 = P15_58370; ({ const Value t123241[] = {({ const Value t123242[] = {TX(8392)}; call(G.run2_740, undefined, t123242, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123240, NM(128), SITE(78142), t123241, uint32_t(4)); }); });
(void)({ const Value t123243 = P15_58370; ({ const Value t123244[] = {({ const Value t123245[] = {TX(8393)}; call(G.half_737, undefined, t123245, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123243, NM(127), SITE(78143), t123244, uint32_t(4)); }); });
(void)({ const Value t123246 = P15_58370; ({ const Value t123247[] = {({ const Value t123248[] = {TX(8394)}; call(G.arch_738, undefined, t123248, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t123246, NM(117), SITE(78144), t123247, uint32_t(4)); }); });
(void)({ const Value t123249 = P15_58370; ({ const Value t123250[] = {({ const Value t123251[] = {TX(8395)}; call(G.arch_738, undefined, t123251, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123249, NM(117), SITE(78145), t123250, uint32_t(4)); }); });
(void)({ const Value t123252 = P15_58370; ({ const Value t123253[] = {({ const Value t123254[] = {TX(8396)}; call(G.arch_738, undefined, t123254, uint32_t(1)); }), Value(0.4), TX(123), Value(0.3)}; invoke(t123252, NM(117), SITE(78146), t123253, uint32_t(4)); }); });
(void)({ const Value t123255 = P15_58370; ({ const Value t123256[] = {({ const Value t123257[] = {TX(8397)}; call(G.half_737, undefined, t123257, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t123255, NM(127), SITE(78147), t123256, uint32_t(4)); }); });
(void)({ const Value t123258 = P15_58370; ({ const Value t123259[] = {({ const Value t123260[] = {TX(8398)}; call(G.half_737, undefined, t123260, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1971), Value(0.12)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t123258, NM(127), SITE(78148), t123259, uint32_t(4)); }); });
(void)({ const Value t123261 = P15_58370; ({ const Value t123262[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t123261, NM(136), SITE(78149), t123262, uint32_t(4)); }); });
(void)({ const Value t123263 = P15_58370; ({ const Value t123264[] = {({ const Value t123265[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov4_741, undefined, t123265, uint32_t(3)); }), TX(119)}; invoke(t123263, NM(116), SITE(78150), t123264, uint32_t(2)); }); });
(void)({ const Value t123266 = P15_58370; ({ const Value t123267[] = {({ const Value t123268[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box4_742, undefined, t123268, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t123266, NM(116), SITE(78151), t123267, uint32_t(3)); }); });
(void)({ const Value t123269 = P15_58370; ({ const Value t123270[] = {TX(287), ({ const Value t123271[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box4_742, undefined, t123271, uint32_t(5)); }), TX(6947)}; invoke(t123269, NM(133), SITE(78152), t123270, uint32_t(3)); }); });
Value L5_58372 = TX(8399);
(void)({ const Value t123272 = P15_58370; ({ const Value t123273[] = {({ const Value t123274[] = {TX(8400)}; call(G.shut_739, undefined, t123274, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123272, NM(129), SITE(78153), t123273, uint32_t(3)); }); });
(void)({ const Value t123275 = P15_58370; ({ const Value t123276[] = {TX(60), ({ const Value t123277[] = {L5_58372}; call(G.shut_739, undefined, t123277, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t123275, NM(133), SITE(78154), t123276, uint32_t(3)); }); });
(void)({ const Value t123278 = P15_58370; ({ const Value t123279[] = {TX(143), ({ const Value t123280[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov4_741, undefined, t123280, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123278, NM(133), SITE(78155), t123279, uint32_t(3)); }); });
(void)({ const Value t123281 = P15_58370; ({ const Value t123282[] = {TX(144), ({ const Value t123283[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov4_741, undefined, t123283, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t123281, NM(133), SITE(78156), t123282, uint32_t(3)); }); });
(void)({ const Value t123284 = P15_58370; ({ const Value t123285[] = {({ const Value t123286[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov4_741, undefined, t123286, uint32_t(4)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t123284, NM(128), SITE(78157), t123285, uint32_t(4)); }); });
(void)({ const Value t123287 = P15_58370; ({ const Value t123288[] = {({ const Value t123289[] = {L5_58372}; call(G.shut_739, undefined, t123289, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123287, NM(135), SITE(78158), t123288, uint32_t(4)); }); });
(void)({ const Value t123290 = P15_58370; ({ const Value t123291[] = {({ const Value t123292[] = {TX(8401)}; call(G.shut_739, undefined, t123292, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123290, NM(129), SITE(78159), t123291, uint32_t(2)); }); });
(void)({ const Value t123293 = P15_58370; ({ const Value t123294[] = {({ const Value t123295[] = {TX(8402)}; call(G.shut_739, undefined, t123295, uint32_t(1)); }), TX(70)}; invoke(t123293, NM(116), SITE(78160), t123294, uint32_t(2)); }); });
(void)({ const Value t123296 = P15_58370; ({ const Value t123297[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t123296, NM(153), SITE(78161), t123297, uint32_t(5)); }); });
(void)({ const Value t123298 = P15_58370; ({ const Value t123299[] = {({ const Value t123300[] = {TX(8403)}; call(G.run2_740, undefined, t123300, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123298, NM(128), SITE(78162), t123299, uint32_t(4)); }); });
(void)({ const Value t123301 = P15_58370; ({ const Value t123302[] = {({ const Value t123303[] = {TX(8404)}; call(G.run2_740, undefined, t123303, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123301, NM(128), SITE(78163), t123302, uint32_t(4)); }); });
return undefined;
}
// draw 26447
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58422 = c[0]; 
Value c2_58423 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_58424 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t124094[] = {P15_58422, Value(4.0)}; call(G.stalks_751, undefined, t124094, uint32_t(2)); });
for (Walk t124095(listed({Value((-1.0)), Value(1.0)})); t124095.next();) { Value k_58427 = t124095.now();
{
(void)({ const Value t124096[] = {P15_58422, listed({listed({Value((num(k_58427) * 5.0)), Value((-1.2))}), listed({Value((num(k_58427) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_58423}; call(G.spoke2_749, undefined, t124096, uint32_t(5)); });
(void)({ const Value t124097[] = {P15_58422, listed({listed({Value((num(k_58427) * 9.4)), Value((-3.6))}), listed({Value((num(k_58427) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_58424}; call(G.spoke2_749, undefined, t124097, uint32_t(5)); });
}
}
(void)({ const Value t124098[] = {P15_58422, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_58423}; call(G.spoke2_749, undefined, t124098, uint32_t(5)); });
(void)({ const Value t124099[] = {P15_58422, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_58424}; call(G.spoke2_749, undefined, t124099, uint32_t(5)); });
(void)({ const Value t124100[] = {P15_58422, Value(18.6), Value(3.2), c2_58423}; call(G.rim_748, undefined, t124100, uint32_t(4)); });
Value h4_58425 = ({ const Value t124101[] = {TX(8583)}; call(G.shut_739, undefined, t124101, uint32_t(1)); });
(void)({ const Value t124102 = P15_58422; ({ const Value t124103[] = {h4_58425, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t124102, NM(127), SITE(78424), t124103, uint32_t(4)); }); });
(void)({ const Value t124104 = P15_58422; ({ const Value t124105[] = {h4_58425, Value(0.4), TX(70), Value(0.7)}; invoke(t124104, NM(117), SITE(78425), t124105, uint32_t(4)); }); });
Value q2_58426 = ({ const Value t124106[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124106, uint32_t(5)); });
(void)({ const Value t124107 = P15_58422; ({ const Value t124108[] = {q2_58426, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t124107, NM(116), SITE(78426), t124108, uint32_t(2)); }); });
(void)({ const Value t124109 = P15_58422; ({ const Value t124110[] = {q2_58426, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t124109, NM(117), SITE(78427), t124110, uint32_t(4)); }); });
return undefined;
}
// dash 27075
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58517 = c[0]; 
(void)({ const Value t125415 = P15_58517; ({ const Value t125416[] = {({ const Value t125417[] = {TX(8819)}; call(G.shut_739, undefined, t125417, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125415, NM(116), SITE(78862), t125416, uint32_t(2)); }); });
(void)({ const Value t125418 = P15_58517; ({ const Value t125419[] = {TX(8820), Value(0.4), TX(129), Value(0.5)}; invoke(t125418, NM(117), SITE(78863), t125419, uint32_t(4)); }); });
(void)({ const Value t125420 = P15_58517; ({ const Value t125421[] = {({ const Value t125422[] = {TX(8821)}; call(G.shut_739, undefined, t125422, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t125420, NM(127), SITE(78864), t125421, uint32_t(4)); }); });

(void)f8777(({ const Value t125423[] = {TX(8822)}; call(G.shut_739, undefined, t125423, uint32_t(1)); }), (-46.0), (-16.0), P15_58517);
(void)f8777(({ const Value t125424[] = {TX(8823)}; call(G.shut_739, undefined, t125424, uint32_t(1)); }), (-60.0), (-23.0), P15_58517);
for (Walk t125425(listed({listed({TX(8824), Value(0.0)}), listed({TX(8825), Value(0.0)}), listed({TX(8826), Value(0.0)}), listed({TX(8827), Value(0.0)}), listed({TX(8828), Value(0.0)})})); t125425.next();) { const Value t125426 = listOf(t125425.now()); Value d_58523 = element(t125426, 0.0); Value y_58524 = element(t125426, 1.0);
(void)({ const Value t125427 = P15_58517; ({ const Value t125428[] = {d_58523, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t125427, NM(117), SITE(78865), t125428, uint32_t(4)); }); });
}

(void)f8778(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_58517);
(void)f8778(Value(12.6), (-27.2), 10.2, Value(200.0), P15_58517);
(void)f8778(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_58517);
(void)f8778(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_58517);
(void)f8778(Value(27.0), (-22.8), 3.8, Value(110.0), P15_58517);
(void)f8778(Value(27.0), (-31.6), 3.8, Value(70.0), P15_58517);
for (Walk t125429(listed({Value(42.4), Value(52.0), Value(61.6)})); t125429.next();) { Value x_58529 = t125429.now();
(void)f8778(x_58529, (-31.0), 4.4, undefined, P15_58517);
}
{ double x_58530 = 40.0;
for (; (x_58530 < 68.0); (void)(x_58530 = (x_58530 + 4.0))) {
{
(void)({ const Value t125431 = P15_58517; ({ const Value t125432[] = {glue({TX(89), Value(x_58530), TX(8829)}), Value(1.2), TX(116), Value(1.0)}; invoke(t125431, NM(117), SITE(78866), t125432, uint32_t(4)); }); });
(void)({ const Value t125433 = P15_58517; ({ const Value t125434[] = {({ const Value t125435[] = {Value(x_58530), Value((-46.4)), Value(1.0)}; call(G.ov4_741, undefined, t125435, uint32_t(3)); }), TX(116)}; invoke(t125433, NM(116), SITE(78867), t125434, uint32_t(2)); }); });
}
} }
(void)({ const Value t125436 = P15_58517; ({ const Value t125437[] = {({ const Value t125438[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125438, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t125436, NM(116), SITE(78868), t125437, uint32_t(2)); }); });
(void)({ const Value t125439 = P15_58517; ({ const Value t125440[] = {({ const Value t125441[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125441, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t125439, NM(116), SITE(78869), t125440, uint32_t(2)); }); });
(void)({ const Value t125442[] = {P15_58517, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125442, uint32_t(7)); });
(void)({ const Value t125443[] = {P15_58517, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125443, uint32_t(7)); });
return undefined;
}
// draw 29244
Value w8891(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59037 = c[0]; 
Value o_59038 = ({ const Value t128233[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128233, uint32_t(3)); });
(void)({ const Value t128234 = P15_59037; ({ const Value t128235[] = {o_59038, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t128234, NM(117), SITE(79955), t128235, uint32_t(4)); }); });
(void)({ const Value t128236 = P15_59037; ({ const Value t128237[] = {({ const Value t128238[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128238, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t128236, NM(117), SITE(79956), t128237, uint32_t(4)); }); });
Value H7_59039 = TX(9350);
(void)({ const Value t128239 = P15_59037; ({ const Value t128240[] = {H7_59039, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t128239, NM(116), SITE(79957), t128240, uint32_t(2)); }); });
(void)({ const Value t128241 = P15_59037; ({ const Value t128242[] = {H7_59039, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t128241, NM(127), SITE(79958), t128242, uint32_t(4)); }); });
(void)({ const Value t128243 = P15_59037; ({ const Value t128244[] = {H7_59039, Value(0.4), TX(70), Value(0.7)}; invoke(t128243, NM(117), SITE(79959), t128244, uint32_t(4)); }); });
(void)({ const Value t128245 = P15_59037; ({ const Value t128246[] = {TX(9351), TX(70), Value(0.8)}; invoke(t128245, NM(116), SITE(79960), t128246, uint32_t(3)); }); });
(void)({ const Value t128247 = P15_59037; ({ const Value t128248[] = {TX(9352), Value(0.4), TX(70), Value(0.6)}; invoke(t128247, NM(128), SITE(79961), t128248, uint32_t(4)); }); });
(void)({ const Value t128249 = P15_59037; ({ const Value t128250[] = {({ const Value t128251[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128251, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t128249, NM(116), SITE(79962), t128250, uint32_t(2)); }); });
(void)({ const Value t128252 = P15_59037; ({ const Value t128253[] = {({ const Value t128254[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128254, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t128252, NM(117), SITE(79963), t128253, uint32_t(4)); }); });
return undefined;
}
// rim2 29830
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59259 = c[0]; Value r4_59260 = c[1]; Value t_59261 = c[2]; Value t129248 = c[3]; if (t129248.undef()) t129248 = TX(9539); Value col_59262 = t129248; Value t129249 = c[4]; if (t129249.undef()) t129249 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit8_59263 = t129249; 
Value e_59264 = ({ const Value t129250[] = {Value(0.0), Value(0.0), r4_59260}; call(G.el_838, undefined, t129250, uint32_t(3)); });
(void)({ const Value t129251 = P15_59259; ({ const Value t129252[] = {e_59264, t_59261, col_59262, Value(1.0)}; invoke(t129251, NM(117), SITE(80365), t129252, uint32_t(4)); }); });
(void)({ const Value t129253 = P15_59259; ({ const Value t129254[] = {({ const Value t129255[] = {Value(0.0), Value(0.0), Value((num(r4_59260) - (num(t_59261) * 0.32)))}; call(G.el_838, undefined, t129255, uint32_t(3)); }), Value((num(t_59261) * 0.3)), TX(70), Value(0.5)}; invoke(t129253, NM(117), SITE(80366), t129254, uint32_t(4)); }); });
(void)({ const Value t129256 = P15_59259; ({ const Value t129257[] = {glue({TX(89), Value(((-num(r4_59260)) * 0.82)), TX(1), Value(({ double t129258 = (num(r4_59260) * 0.57); (t129258 + (num(t_59261) * 0.2)); })), TX(6902), add(r4_59260, Value((num(t_59261) * 0.2))), TX(1), add(r4_59260, Value((num(t_59261) * 0.2))), TX(8180), Value((num(r4_59260) * 0.82)), TX(1), Value(({ double t129259 = (num(r4_59260) * 0.57); (t129259 + (num(t_59261) * 0.2)); }))}), Value((num(t_59261) * 0.22)), lit8_59263, Value(0.55)}; invoke(t129256, NM(117), SITE(80367), t129257, uint32_t(4)); }); });
return undefined;
}
// mirror2 29840
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59271 = c[0]; Value x_59272 = c[1]; Value y_59273 = c[2]; Value t129266 = c[3]; if (t129266.undef()) t129266 = Value(25.0); Value w_59274 = t129266; Value t129267 = c[4]; if (t129267.undef()) t129267 = Value(6.4); Value h4_59275 = t129267; 
(void)(y_59273 = add(y_59273, Value(7.0)));
(void)({ const Value t129268 = P15_59271; ({ const Value t129269[] = {({ const Value t129270[] = {x_59272, y_59273, w_59274, h4_59275, Value(2.4)}; call(G.rr_837, undefined, t129270, uint32_t(5)); }), TX(70)}; invoke(t129268, NM(116), SITE(80370), t129269, uint32_t(2)); }); });
(void)({ const Value t129271 = P15_59271; ({ const Value t129272[] = {({ const Value t129273[] = {add(x_59272, Value(1.0)), add(y_59273, Value(1.0)), Value((num(w_59274) - 2.0)), Value((num(h4_59275) - 2.0)), Value(1.8)}; call(G.rr_837, undefined, t129273, uint32_t(5)); }), y_59273, add(y_59273, h4_59275), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t129271, NM(127), SITE(80371), t129272, uint32_t(4)); }); });
(void)({ const Value t129274 = P15_59271; ({ const Value t129275[] = {glue({TX(89), Value((num(add(x_59272, Value((num(w_59274) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_59273, h4_59275)) - 0.5)), TX(9540)}), TX(70)}; invoke(t129274, NM(116), SITE(80372), t129275, uint32_t(2)); }); });
return undefined;
}
// q2 32861
Value f9044(Value p_60031, Value s2_60028) { 
return ({ const Value t134539 = p_60031; ({ const Value t134540[] = {Value(function(w9045, "", 1, {s2_60028}, 2))}; invoke(t134539, NM(16), SITE(82431), t134540, uint32_t(1)); }); });
}
// front 33423
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60173 = c[0]; 
(void)({ const Value t135432 = P15_60173; ({ const Value t135433[] = {({ const Value t135434[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135434, uint32_t(4)); }), TX(70)}; invoke(t135432, NM(116), SITE(82757), t135433, uint32_t(2)); }); });
(void)({ const Value t135435 = P15_60173; ({ const Value t135436[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135435, NM(150), SITE(82758), t135436, uint32_t(3)); }); });
(void)({ const Value t135437[] = {P15_60173, ({ const Value t135438[] = {G.E47f_893}; call(G.half_737, undefined, t135438, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135437, uint32_t(6)); });
(void)({ const Value t135439 = P15_60173; ({ const Value t135440[] = {({ const Value t135441[] = {TX(10765)}; call(G.half_737, undefined, t135441, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135439, NM(127), SITE(82759), t135440, uint32_t(4)); }); });
(void)({ const Value t135442[] = {P15_60173, ({ const Value t135443[] = {TX(10766)}; call(G.half_737, undefined, t135443, uint32_t(1)); }), ({ const Value t135444[] = {TX(10767)}; call(G.half_737, undefined, t135444, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane2_746, undefined, t135442, uint32_t(5)); });
(void)({ const Value t135445 = P15_60173; ({ const Value t135446[] = {({ const Value t135447[] = {TX(10768)}; call(G.run2_740, undefined, t135447, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t135445, NM(128), SITE(82760), t135446, uint32_t(4)); }); });
(void)({ const Value t135448 = P15_60173; ({ const Value t135449[] = {({ const Value t135450[] = {TX(10769)}; call(G.run2_740, undefined, t135450, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135448, NM(117), SITE(82761), t135449, uint32_t(4)); }); });
(void)({ const Value t135451 = P15_60173; ({ const Value t135452[] = {({ const Value t135453[] = {TX(10770)}; call(G.run2_740, undefined, t135453, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135451, NM(117), SITE(82762), t135452, uint32_t(4)); }); });
(void)({ const Value t135454 = P15_60173; ({ const Value t135455[] = {({ const Value t135456[] = {TX(10771)}; call(G.half_737, undefined, t135456, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.42)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t135454, NM(127), SITE(82763), t135455, uint32_t(4)); }); });
(void)({ const Value t135457 = P15_60173; ({ const Value t135458[] = {({ const Value t135459[] = {TX(10772)}; call(G.run2_740, undefined, t135459, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t135457, NM(128), SITE(82764), t135458, uint32_t(4)); }); });
(void)({ const Value t135460 = P15_60173; ({ const Value t135461[] = {({ const Value t135462[] = {TX(10773)}; call(G.shut_739, undefined, t135462, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135460, NM(135), SITE(82765), t135461, uint32_t(4)); }); });
if (truthy(({ const Value t135463[] = {P15_60173}; call(G.LIT2_752, undefined, t135463, uint32_t(1)); }))) {
{
(void)({ const Value t135464 = P15_60173; ({ const Value t135465[] = {({ const Value t135466[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box4_742, undefined, t135466, uint32_t(5)); }), TX(70)}; invoke(t135464, NM(129), SITE(82766), t135465, uint32_t(2)); }); });
(void)({ const Value t135467 = P15_60173; ({ const Value t135468[] = {({ const Value t135469[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box4_742, undefined, t135469, uint32_t(5)); }), TX(120)}; invoke(t135467, NM(129), SITE(82767), t135468, uint32_t(2)); }); });
(void)({ const Value t135470 = P15_60173; ({ const Value t135471[] = {TX(117), ({ const Value t135472[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov4_741, undefined, t135472, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135470, NM(133), SITE(82768), t135471, uint32_t(3)); }); });
(void)({ const Value t135473 = P15_60173; ({ const Value t135474[] = {({ const Value t135475[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov4_741, undefined, t135475, uint32_t(3)); }), Value(0.9), TX(116), Value(0.9)}; invoke(t135473, NM(128), SITE(82769), t135474, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t135476 = P15_60173; ({ const Value t135477[] = {({ const Value t135478[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135478, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135476, NM(135), SITE(82770), t135477, uint32_t(4)); }); });
(void)({ const Value t135479 = P15_60173; ({ const Value t135480[] = {({ const Value t135481[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135481, uint32_t(5)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135479, NM(128), SITE(82771), t135480, uint32_t(4)); }); });
}
}
(void)({ const Value t135482 = P15_60173; ({ const Value t135483[] = {({ const Value t135484[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov4_741, undefined, t135484, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t135482, NM(129), SITE(82772), t135483, uint32_t(3)); }); });
(void)({ const Value t135485 = P15_60173; ({ const Value t135486[] = {TX(143), TX(10774), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t135485, NM(133), SITE(82773), t135486, uint32_t(3)); }); });
(void)({ const Value t135487 = P15_60173; ({ const Value t135488[] = {TX(7020), TX(10775), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t135487, NM(133), SITE(82774), t135488, uint32_t(3)); }); });
(void)({ const Value t135489 = P15_60173; ({ const Value t135490[] = {TX(10776), Value(0.4), TX(92), Value(0.25)}; invoke(t135489, NM(128), SITE(82775), t135490, uint32_t(4)); }); });
(void)({ const Value t135491 = P15_60173; ({ const Value t135492[] = {({ const Value t135493[] = {TX(10777)}; call(G.half_737, undefined, t135493, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135491, NM(127), SITE(82776), t135492, uint32_t(4)); }); });
(void)({ const Value t135494 = P15_60173; ({ const Value t135495[] = {({ const Value t135496[] = {TX(10778)}; call(G.half_737, undefined, t135496, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135494, NM(127), SITE(82777), t135495, uint32_t(4)); }); });
(void)({ const Value t135497 = P15_60173; ({ const Value t135498[] = {({ const Value t135499[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box4_742, undefined, t135499, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135497, NM(129), SITE(82778), t135498, uint32_t(2)); }); });
for (Walk t135500(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t135500.next();) { Value y_60174 = t135500.now();
(void)({ const Value t135501 = P15_60173; ({ const Value t135502[] = {glue({TX(10779), y_60174, TX(8344)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t135501, NM(128), SITE(82779), t135502, uint32_t(4)); }); });
}
(void)({ const Value t135503 = P15_60173; ({ const Value t135504[] = {({ const Value t135505[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov4_741, undefined, t135505, uint32_t(3)); }), TX(70)}; invoke(t135503, NM(129), SITE(82780), t135504, uint32_t(2)); }); });
(void)({ const Value t135506 = P15_60173; ({ const Value t135507[] = {({ const Value t135508[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135508, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135506, NM(129), SITE(82781), t135507, uint32_t(2)); }); });
(void)({ const Value t135509 = P15_60173; ({ const Value t135510[] = {({ const Value t135511[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135511, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135509, NM(135), SITE(82782), t135510, uint32_t(4)); }); });
(void)({ const Value t135512 = P15_60173; ({ const Value t135513[] = {({ const Value t135514[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135514, uint32_t(3)); }), Value(0.4), TX(116), Value(0.8)}; invoke(t135512, NM(128), SITE(82783), t135513, uint32_t(4)); }); });
(void)({ const Value t135515 = P15_60173; ({ const Value t135516[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t135515, NM(136), SITE(82784), t135516, uint32_t(4)); }); });
(void)({ const Value t135517 = P15_60173; ({ const Value t135518[] = {({ const Value t135519[] = {TX(10780)}; call(G.half_737, undefined, t135519, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135517, NM(127), SITE(82785), t135518, uint32_t(4)); }); });
(void)({ const Value t135520 = P15_60173; ({ const Value t135521[] = {({ const Value t135522[] = {TX(10781)}; call(G.arch_738, undefined, t135522, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135520, NM(117), SITE(82786), t135521, uint32_t(4)); }); });
(void)({ const Value t135523 = P15_60173; ({ const Value t135524[] = {({ const Value t135525[] = {TX(10782)}; call(G.run2_740, undefined, t135525, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135523, NM(128), SITE(82787), t135524, uint32_t(4)); }); });
return undefined;
}
// D11 35623
double f9215(Value p_61022, Value q2_61023) { 
return ({ const double t139588 = ({ double t139587 = ({ Value t139585 = element(p_61022, 0.0); (num(t139585) - num(element(q2_61023, 0.0))); }); Jhypot(t139587, ({ Value t139586 = element(p_61022, 1.0); (num(t139586) - num(element(q2_61023, 1.0))); })); }); truthy(t139588) ? t139588 : 0.000001; });
}
// function 35756
Value w9250(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_61190 = c.fn->held_()[0];  Value p_61193 = c[0]; Value i_61194 = c[1]; 
return listed({Value(({ Value t139881 = element(p_61193, 0.0); (num(t139881) * num(get(self, NM(103), SITE(84187)))); })), element(p_61193, 1.0), Value((equal(i_61194, Value(0.0)) || equal(i_61194, Value((num(lengthOf(b_61190, SITE(84188))) - 1.0)))))});
}
// door 36307
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61343 = c[0]; 
(void)({ const Value t140554 = D11_61343; ({ const Value t140555[] = {TX(11398), Value(0.45), TX(70), Value(0.6)}; invoke(t140554, NM(117), SITE(84543), t140555, uint32_t(4)); }); });
(void)({ const Value t140556 = D11_61343; ({ const Value t140557[] = {({ const Value t140558 = D11_61343; ({ const Value t140559[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140558, NM(15), SITE(84544), t140559, uint32_t(3)); }); }), TX(70)}; invoke(t140556, NM(116), SITE(84545), t140557, uint32_t(2)); }); });
(void)({ const Value t140560 = D11_61343; ({ const Value t140561[] = {({ const Value t140562 = D11_61343; ({ const Value t140563[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140562, NM(15), SITE(84546), t140563, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t140560, NM(48), SITE(84547), t140561, uint32_t(4)); }); });
(void)({ const Value t140564[] = {D11_61343, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_957, undefined, t140564, uint32_t(4)); });
Value I2_61344 = TX(11419);
(void)({ const Value t140565 = D11_61343; ({ const Value t140566[] = {I2_61344, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t140565, NM(116), SITE(84548), t140566, uint32_t(2)); }); });
(void)({ const Value t140567 = D11_61343; ({ const Value t140568[] = {I2_61344, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140567, NM(127), SITE(84549), t140568, uint32_t(2)); }); });
(void)({ const Value t140569 = D11_61343; ({ const Value t140570[] = {I2_61344, Value(0.4), TX(70), Value(0.7)}; invoke(t140569, NM(48), SITE(84550), t140570, uint32_t(4)); }); });
(void)({ const Value t140571 = D11_61343; ({ const Value t140572[] = {TX(11420), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t140571, NM(116), SITE(84551), t140572, uint32_t(4)); }); });
(void)({ const Value t140573 = D11_61343; ({ const Value t140574[] = {TX(11421), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t140573, NM(117), SITE(84552), t140574, uint32_t(5)); }); });
(void)({ const Value t140575 = D11_61343; ({ const Value t140576[] = {({ const Value t140577 = D11_61343; ({ const Value t140578[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t140577, NM(476), SITE(84553), t140578, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t140575, NM(116), SITE(84554), t140576, uint32_t(4)); }); });
(void)({ const Value t140579[] = {D11_61343, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_956, undefined, t140579, uint32_t(5)); });
return undefined;
}
// make3 38970
Value w9519(const Call& c) { Globals& G = *now_; (void)c;     Value r4_62217 = c[0]; Value g_62218 = c[1]; Value b_62219 = c[2]; Value n3_62220 = c[3]; 
Value cv_62221 = ({ const Value t142924 = global(NM(5), SITE(85972)); ({ const Value t142925[] = {TX(19)}; invoke(t142924, NM(41), SITE(85973), t142925, uint32_t(1)); }); });
(void)({ const double t142927 = ({ const double t142926 = G.S10_1108; set(cv_62221, NM(42), Value(t142926), SITE(85974)); t142926; }); set(cv_62221, NM(29), Value(t142927), SITE(85975)); t142927; });
Value c2_62222 = ({ const Value t142928 = cv_62221; ({ const Value t142929[] = {TX(20)}; invoke(t142928, NM(43), SITE(85976), t142929, uint32_t(1)); }); });
if (!truthy(({ Value t142931; t142931 = ({ const Value t142932 = c2_62222; if (t142932.none()) goto L142930; get(t142932, NM(44), SITE(85977)); }); L142930: t142931; }))) {
return null;
}
double turn8_62223 = (num(n3_62220) * 2.1); double q2_62224 = (1.0 + (0.12 * (num(n3_62220) - 1.0)));
for (Walk t142933(({ const Value t142936 = G.LOBES_1109; invoke(t142936, NM(71), SITE(85978), nullptr, uint32_t(0)); })); t142933.next();) { const Value t142934 = listOf(t142933.now()); Value i_62225 = element(t142934, 0.0); const Value t142935 = listOf(element(t142934, 1.0)); Value x_62226 = element(t142935, 0.0); Value y_62227 = element(t142935, 1.0); Value w_62228 = element(t142935, 2.0);
{
double X_62229 = ({ double t142939 = (G.S10_1108 / 2.0); (t142939 + ((({ double t142938 = ({ double t142937 = (num(x_62226) * std::cos(turn8_62223)); (t142937 - (num(y_62227) * std::sin(turn8_62223))); }); (t142938 * G.S10_1108); }) / 2.0) * q2_62224)); }); double Y_62230 = ({ double t142942 = (G.S10_1108 / 2.0); (t142942 + (({ double t142941 = ({ double t142940 = (num(x_62226) * std::sin(turn8_62223)); (t142940 + (num(y_62227) * std::cos(turn8_62223))); }); (t142941 * G.S10_1108); }) / 2.0)); }); double R6_62231 = ({ double t142944 = ((num(w_62228) * G.S10_1108) / 2.0); (t142944 * (1.0 + (0.1 * (Jmod(({ double t142943 = (num(i_62225) * 7.0); (t142943 + (num(n3_62220) * 3.0)); }), 3.0) - 1.0)))); }); Value t_62232 = ({ const Value t142945 = c2_62222; ({ const Value t142946[] = {Value(X_62229), Value(Y_62230), Value(0.0), Value(X_62229), Value(Y_62230), Value(R6_62231)}; invoke(t142945, NM(44), SITE(85979), t142946, uint32_t(6)); }); });
(void)({ const Value t142947 = t_62232; ({ const Value t142948[] = {Value(0.0), glue({TX(218), r4_62217, TX(1), g_62218, TX(1), b_62219, TX(11600)})}; invoke(t142947, NM(45), SITE(85980), t142948, uint32_t(2)); }); });
(void)({ const Value t142949 = t_62232; ({ const Value t142950[] = {Value(0.55), glue({TX(218), r4_62217, TX(1), g_62218, TX(1), b_62219, TX(219)})}; invoke(t142949, NM(45), SITE(85981), t142950, uint32_t(2)); }); });
(void)({ const Value t142951 = t_62232; ({ const Value t142952[] = {Value(1.0), glue({TX(218), r4_62217, TX(1), g_62218, TX(1), b_62219, TX(469)})}; invoke(t142951, NM(45), SITE(85982), t142952, uint32_t(2)); }); });
(void)({ const Value t142953 = t_62232; set(c2_62222, NM(27), t142953, SITE(85983)); t142953; });
(void)({ const Value t142954 = c2_62222; ({ const Value t142955[] = {Value(0.0), Value(0.0), Value(G.S10_1108), Value(G.S10_1108)}; invoke(t142954, NM(46), SITE(85984), t142955, uint32_t(4)); }); });
}
}
return cv_62221;
}
// function 39324
Value w9534(const Call& c) { Globals& G = *now_; (void)c;   const Value t_62294 = c.fn->held_()[0]; const Value G22_62295 = c.fn->held_()[1]; const Value world_62293 = c.fn->held_()[2]; const Value key7_62297 = c.fn->held_()[3]; const Value n3_62296 = c.fn->held_()[4];  Value __62299 = c[0]; Value e_62300 = c[1]; 
double a2_62301 = std::ceil((num(add(get(t_62294, NM(103), SITE(86031)), Value(170.0))) / num(G22_62295))); double b_62302 = std::floor(((num(get(t_62294, NM(101), SITE(86032))) - 190.0) / num(G22_62295)));
return Value(std::floor((a2_62301 + (((b_62302 - a2_62301) * num(({ Value t143029 = add(e_62300, Value(0.2)); add(t143029, Value((0.6 * num(({ const Value t143028[] = {get(world_62293, NM(492), SITE(86033)), add(Value(1990.0), e_62300), key7_62297, Value(double(i32(num(get(t_62294, NM(103), SITE(86034)))) | i32(0.0)))}; call(G.hash_268, undefined, t143028, uint32_t(4)); }))))); }))) / num(n3_62296)))));
}
// wet 40185
Value w9573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62483 = c[0]; Value z_62484 = c[1]; 
if (((({ Value t143339 = get(self, NM(60), SITE(86310)); equal(t143339, ({ 0.0; undefined; })); }) || less(X_62483, get(self, NM(60), SITE(86311)), 0)) || less(X_62483, get(self, NM(129), SITE(86312)), 1))) {
(void)({ const Value t143340 = self; ({ const Value t143341[] = {X_62483, X_62483}; invoke(t143340, NM(100), SITE(86313), t143341, uint32_t(2)); }); });
}
for (Walk t143342(get(self, NM(117), SITE(86314))); t143342.next();) { Value b_62485 = t143342.now();
{
Value S44_62486 = ({ const Value t143343 = self; ({ const Value t143344[] = {b_62485, X_62483}; invoke(t143343, NM(625), SITE(86315), t143344, uint32_t(2)); }); });
if (truthy(({ const Value t143346 = ({ const Value t143345 = S44_62486; !truthy(t143345) ? t143345 : Value(less(z_62484, Value((num(get(b_62485, NM(450), SITE(86316))) * 0.93)), 1)); }); !truthy(t143346) ? t143346 : Value(less(z_62484, Value((num(element(S44_62486, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// function 42157
Value w9756(const Call& c) { (void)c;     Value x_63449 = c[0]; 
double a2_63450 = std::fabs(num(x_63449));
return Value(((a2_63450 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_63450 - 9.4) * 0.6)))));
}
// function 42350
Value w9795(const Call& c) { (void)c;   const Value c2_63604 = c.fn->held_()[0]; const double q2_63614 = num(c.fn->held_()[1]);  Value p_63616 = c[0]; Value n3_63617 = c[1]; 
return ({ const Value t146232 = c2_63604; const Value t146233 = element(t146232, (truthy(n3_63617) ? TX(257) : TX(258))); ({ const Value t146234[] = {element(p_63616, 0.0), element(p_63616, q2_63614)}; call(t146233, t146232, t146234, uint32_t(2)); }); });
}
// function 42416
Value w9805(const Call& c) { (void)c;     Value y_63662 = c[0]; 
return listed({listed({Value((-5.4)), y_63662}), listed({Value(5.4), y_63662})});
}
// dam 43351
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64160 = c[0]; Value i_64161 = c[1]; Value T6_64162 = c[2]; 
const Value t147650 = K2_64160; needObject(t147650); Value c2_64163 = get(t147650, NM(186), SITE(89083)); Value css12_64164 = get(t147650, NM(555), SITE(89084)); Value L5_64165 = get(t147650, NM(207), SITE(89085)); const Value t147651 = T6_64162; needObject(t147651); Value m3_64166 = get(t147651, NM(302), SITE(89086)); Value X_64167 = get(t147651, NM(477), SITE(89087)); Value y_64168 = get(t147651, NM(8), SITE(89088)); double w_64169 = (95.0 + (60.0 * num(({ const Value t147652 = T6_64162; ({ const Value t147653[] = {Value(1.0)}; invoke(t147652, NM(61), SITE(89089), t147653, uint32_t(1)); }); })))); double h4_64170 = 62.0; double top3_64171 = (num(y_64168) - (h4_64170 * num(m3_64166)));

(void)({ const Value t147654 = c2_64163; invoke(t147654, NM(119), SITE(89090), nullptr, uint32_t(0)); });
(void)({ const Value t147655 = c2_64163; ({ const Value t147656[] = {Value((num(X_64167) - (w_64169 * num(m3_64166)))), Value(top3_64171)}; invoke(t147655, NM(326), SITE(89091), t147656, uint32_t(2)); }); });
(void)({ const Value t147657 = c2_64163; ({ const Value t147658[] = {X_64167, Value((top3_64171 + (5.0 * num(m3_64166)))), add(X_64167, Value((w_64169 * num(m3_64166)))), Value(top3_64171)}; invoke(t147657, NM(327), SITE(89092), t147658, uint32_t(4)); }); });
(void)({ const Value t147659 = c2_64163; ({ const Value t147660[] = {add(X_64167, Value(((w_64169 * 0.6) * num(m3_64166)))), add(y_64168, Value((6.0 * num(m3_64166))))}; invoke(t147659, NM(276), SITE(89093), t147660, uint32_t(2)); }); });
(void)({ const Value t147661 = c2_64163; ({ const Value t147662[] = {Value((num(X_64167) - ((w_64169 * 0.6) * num(m3_64166)))), add(y_64168, Value((6.0 * num(m3_64166))))}; invoke(t147661, NM(276), SITE(89094), t147662, uint32_t(2)); }); });
(void)({ const Value t147663 = c2_64163; invoke(t147663, NM(277), SITE(89095), nullptr, uint32_t(0)); });
(void)({ const Value t147666 = ({ const Value t147664 = T6_64162; ({ const Value t147665[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t147664, NM(559), SITE(89096), t147665, uint32_t(1)); }); }); set(c2_64163, NM(27), t147666, SITE(89097)); t147666; });
(void)({ const Value t147667 = c2_64163; invoke(t147667, NM(204), SITE(89098), nullptr, uint32_t(0)); });
(void)({ const Value t147668 = get(T6_64162, NM(49), SITE(89099)); set(c2_64163, NM(289), t147668, SITE(89100)); t147668; });
(void)({ const double t147669 = 0.8; set(c2_64163, NM(290), Value(t147669), SITE(89101)); t147669; });
(void)({ const Value t147670 = c2_64163; invoke(t147670, NM(291), SITE(89102), nullptr, uint32_t(0)); });
(void)({ const Value t147671 = c2_64163; invoke(t147671, NM(35), SITE(89103), nullptr, uint32_t(0)); });
(void)({ const double t147672 = 0.3; set(c2_64163, NM(30), Value(t147672), SITE(89104)); t147672; });
(void)({ const Value t147673 = c2_64163; invoke(t147673, NM(119), SITE(89105), nullptr, uint32_t(0)); });
{ double e_64177 = (-5.0);
for (; (e_64177 <= 5.0); (e_64177 = (e_64177 + 1.0))) {
{
(void)({ const Value t147675 = c2_64163; ({ const Value t147676[] = {add(X_64167, Value((((e_64177 * w_64169) * 0.17) * num(m3_64166)))), Value((top3_64171 + (3.0 * num(m3_64166))))}; invoke(t147675, NM(326), SITE(89106), t147676, uint32_t(2)); }); });
(void)({ const Value t147677 = c2_64163; ({ const Value t147678[] = {add(X_64167, Value((((e_64177 * w_64169) * 0.11) * num(m3_64166)))), add(y_64168, Value((4.0 * num(m3_64166))))}; invoke(t147677, NM(276), SITE(89107), t147678, uint32_t(2)); }); });
}
} }
(void)({ const Value t147679 = c2_64163; invoke(t147679, NM(291), SITE(89108), nullptr, uint32_t(0)); });
(void)({ const Value t147680 = c2_64163; invoke(t147680, NM(40), SITE(89109), nullptr, uint32_t(0)); });
(void)({ const Value t147684 = ({ const Value t147681[] = {({ const Value t147682 = K2_64160; ({ const Value t147683[] = {get(L5_64165, NM(579), SITE(89110)), G.WHITE6_1339, Value((0.3 + (0.5 * num(get(L5_64165, NM(576), SITE(89111))))))}; invoke(t147682, NM(556), SITE(89112), t147683, uint32_t(3)); }); }), Value(0.75)}; call(css12_64164, undefined, t147681, uint32_t(2)); }); set(c2_64163, NM(27), t147684, SITE(89113)); t147684; });
if (less(({ const Value t147685 = T6_64162; ({ const Value t147686[] = {Value(2.0)}; invoke(t147685, NM(61), SITE(89114), t147686, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147687 = c2_64163; ({ const Value t147688[] = {Value((num(X_64167) - 1.0)), Value((top3_64171 + (3.0 * num(m3_64166)))), Value(2.2), Value((h4_64170 * num(m3_64166)))}; invoke(t147687, NM(46), SITE(89115), t147688, uint32_t(4)); }); });
}
(void)f9898((-1.0), c2_64163, X_64167, w_64169, m3_64166, y_64168, h4_64170, top3_64171, i_64161, K2_64160, L5_64165, T6_64162, css12_64164);
(void)f9898(1.0, c2_64163, X_64167, w_64169, m3_64166, y_64168, h4_64170, top3_64171, i_64161, K2_64160, L5_64165, T6_64162, css12_64164);
{ double e_64178 = (-6.0);
for (; (e_64178 <= 6.0); (e_64178 = (e_64178 + 1.0))) {
{
Value a2_64179 = ({ const Value t147690 = L5_64165; ({ const Value t147691[] = {Value(((e_64178 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t147690, NM(220), SITE(89116), t147691, uint32_t(4)); }); });
if (less(a2_64179, Value(0.01), 1)) {
(void)({ const Value t147693 = ({ const Value t147692[] = {G.WARM7_1340, Value((0.8 * num(a2_64179)))}; call(css12_64164, undefined, t147692, uint32_t(2)); }); set(c2_64163, NM(27), t147693, SITE(89117)); t147693; });
(void)({ const Value t147694 = c2_64163; ({ const Value t147695[] = {add(X_64167, Value((((e_64178 * w_64169) * 0.15) * num(m3_64166)))), Value((top3_64171 - 1.5)), Value(1.2), Value(1.2)}; invoke(t147694, NM(46), SITE(89118), t147695, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// h4 45620
double f10018(Value x_65201, double D11_65197, double W9_65198) { 
return ((D11_65197 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_65201)) - W9_65198)) / 130.0) * (D11_65197 + 0.6)));
}
// out 47251
Value w10149(const Call& c) { (void)c;     Value K2_65850 = c[0]; 
return Value((less(get(get(K2_65850, NM(207), SITE(92330)), NM(630), SITE(92331)), Value((-4.0)), 1) && less(get(get(K2_65850, NM(501), SITE(92332)), NM(489), SITE(92333)), Value(0.3), 0)));
}
// cyclists 47431
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65976 = c[0]; Value q2_65977 = c[1]; Value T6_65978 = c[2]; 
if (((less(get(get(K2_65976, NM(207), SITE(92516)), NM(630), SITE(92517)), Value((-3.0)), 0) || less(get(get(K2_65976, NM(501), SITE(92518)), NM(489), SITE(92519)), Value(0.3), 1)) || less(get(get(K2_65976, NM(501), SITE(92520)), NM(490), SITE(92521)), Value(3.0), 0))) {
return undefined;
}
Value g_65979 = ({ const Value t152848[] = {K2_65976, Value(110.0), Value(4.4), Value((num(({ const Value t152849 = T6_65978; ({ const Value t152850[] = {Value(1.0)}; invoke(t152849, NM(61), SITE(92522), t152850, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152848, uint32_t(4)); });
{ double e_65980 = 0.0;
for (; ({ double t152854 = e_65980; (t152854 < (3.0 + double(i32((num(({ const Value t152852 = T6_65978; ({ const Value t152853[] = {Value(2.0)}; invoke(t152852, NM(61), SITE(92523), t152853, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_65980 = (e_65980 + 1.0))) {
(void)({ const Value t152855[] = {K2_65976, q2_65977, Value(({ Value t152858 = ({ Value t152856 = get(q2_65977, NM(103), SITE(92524)); add(t152856, get(g_65979, NM(7), SITE(92525))); }); (num(t152858) - (({ Value t152857 = get(g_65979, NM(370), SITE(92526)); (num(t152857) * e_65980); }) * 3.4)); })), get(g_65979, NM(370), SITE(92527)), ({ Value t152859 = get(g_65979, NM(474), SITE(92528)); add(t152859, Value(e_65980)); }), Value(({ double t152860 = e_65980; (t152860 + double(i32(num(get(q2_65977, NM(495), SITE(92529)))) & i32(3.0))); }))}; call(G.cyc_1446, undefined, t152855, uint32_t(6)); });
} }
return undefined;
}
// pt 47785
Value f10201(double a2_66188, Value o_66189, Value T6_66176, Value X_66178, Value d_66179, Value K2_66174, Value P15_66182) { 
const Value t153408 = listOf(({ const Value t153405 = T6_66176; ({ const Value t153406[] = {Value(({ double t153407 = (num(X_66178) - (num(d_66179) * 3.8)); (t153407 + (a2_66188 * num(d_66179))); }))}; invoke(t153405, NM(81), SITE(92868), t153406, uint32_t(1)); }); })); Value x12_66190 = element(t153408, 0.0); Value y12_66191 = element(t153408, 1.0);
(void)({ const Value t153409 = K2_66174; ({ const Value t153410[] = {get(P15_66182, NM(186), SITE(92869)), x12_66190, Value((num(y12_66191) - (0.62 * num(get(T6_66176, NM(302), SITE(92870)))))), get(T6_66176, NM(302), SITE(92871)), ({ Obj* t153411 = object(9); copyInto(t153411, o_66189); t153411->put(NM(460), ({ const Value t153412 = T6_66176; ({ const Value t153413[] = {get(o_66189, NM(186), SITE(92872))}; invoke(t153412, NM(204), SITE(92873), t153413, uint32_t(1)); }); })); t153411->put(NM(258), ({ const Value t153414 = T6_66176; ({ const Value t153415[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t153414, NM(204), SITE(92874), t153415, uint32_t(1)); }); })); t153411->put(NM(284), ({ const Value t153416 = T6_66176; ({ const Value t153417[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153416, NM(204), SITE(92875), t153417, uint32_t(1)); }); })); t153411->put(NM(469), ({ const Value t153418 = T6_66176; ({ const Value t153419[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153418, NM(204), SITE(92876), t153419, uint32_t(1)); }); })); t153411->put(NM(361), TX(1320)); t153411->put(NM(370), d_66179); t153411->put(NM(49), get(T6_66176, NM(190), SITE(92877))); t153411->put(NM(502), get(K2_66174, NM(502), SITE(92878))); Value{t153411}; })}; invoke(t153409, NM(1606), SITE(92879), t153410, uint32_t(5)); }); });
return undefined;
}
// dice2 48519
Value w10246(const Call& c) { (void)c;     Value a2_66397 = c[0]; Value b_66398 = c[1]; Value c2_66399 = c[2]; 
Box* n3_66400 = box(Value(0.0));
Value r4_66401 = Value(function(w10247, "r4", 0, {a2_66397, b_66398, c2_66399, Value(reinterpret_cast<uint64_t>(n3_66400), 0)}, 2));
(void)({ const Value t153973 = Value(function(w10248, "", 2, {r4_66401, a2_66397, b_66398, c2_66399, Value(reinterpret_cast<uint64_t>(n3_66400), 0)}, 2)); set(r4_66401, NM(664), t153973, SITE(93195)); t153973; });
(void)({ const Value t153974 = Value(function(w10249, "", 1, {r4_66401, a2_66397, b_66398, c2_66399, Value(reinterpret_cast<uint64_t>(n3_66400), 0)}, 2)); set(r4_66401, NM(267), t153974, SITE(93196)); t153974; });
(void)({ const Value t153975 = Value(function(w10250, "", 1, {r4_66401, a2_66397, b_66398, c2_66399, Value(reinterpret_cast<uint64_t>(n3_66400), 0)}, 2)); set(r4_66401, NM(668), t153975, SITE(93197)); t153975; });
(void)({ const Value t153976 = Value(function(w10251, "", 0, {r4_66401, a2_66397, b_66398, c2_66399, Value(reinterpret_cast<uint64_t>(n3_66400), 0)}, 2)); set(r4_66401, NM(653), t153976, SITE(93198)); t153976; });
return r4_66401;
}
// tuk 49989
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66628 = c[0]; 
return listed({({ Value t154303 = G.CARS_1592; element(t154303, add(TX(175), (equal(r4_66628, TX(178)) ? TX(2) : r4_66628))); })});
}
// fresh 52060
Value w10476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t155985 = 0.0; set(get(self, NM(117), SITE(95077)), NM(82), Value(t155985), SITE(95078)); t155985; });
(void)({ Value t155988 = get(self, NM(3003), SITE(95080)); ({ const double t155987 = ({ const double t155986 = 0.0; put(get(self, NM(3003), SITE(95079)), Value(1.0), Value(t155986)); t155986; }); put(t155988, Value(0.0), Value(t155987)); t155987; }); });
return undefined;
}
// asphalt 52499
Value w10514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67461 = c[0]; Value W9_67462 = c[1]; 
Value w_67463 = get(get(self, NM(790), SITE(95571)), NM(4), SITE(95572)); double X_67464 = (({ Value t156461 = get(o_67461, NM(370), SITE(95573)); (num(t156461) * num(get(o_67461, NM(296), SITE(95574)))); }) * Jmin(num(W9_67462), 4.0)); Value l_67465 = listed({({ const Value t156462 = w_67463; ({ const Value t156463[] = {get(o_67461, NM(103), SITE(95575))}; invoke(t156462, NM(497), SITE(95576), t156463, uint32_t(1)); }); }), ({ const Value t156464 = w_67463; ({ const Value t156465[] = {add(get(o_67461, NM(103), SITE(95577)), Value((X_67464 / 2.0)))}; invoke(t156464, NM(497), SITE(95578), t156465, uint32_t(1)); }); }), ({ const Value t156466 = w_67463; ({ const Value t156467[] = {add(get(o_67461, NM(103), SITE(95579)), Value(X_67464))}; invoke(t156466, NM(497), SITE(95580), t156467, uint32_t(1)); }); })});
double lo_67466 = 0.0; double hi_67467 = 99.0; bool rail4_67468 = false;
for (Walk t156468(l_67465); t156468.next();) { Value q3_67470 = t156468.now();
{
(void)(lo_67466 = ({ double t156470 = lo_67466; Jmax(t156470, num(({ const Value t156469[] = {q3_67470}; call(G.nearOf_298, undefined, t156469, uint32_t(1)); }))); }));
(void)(hi_67467 = ({ double t156472 = hi_67467; Jmin(t156472, num(({ const Value t156471[] = {q3_67470}; call(G.farOf_299, undefined, t156471, uint32_t(1)); }))); }));
if (less(get(q3_67470, NM(763), SITE(95581)), Value(0.02), 1)) {
(void)(rail4_67468 = true);
}
}
}
if (rail4_67468) {
for (Walk t156473(l_67465); t156473.next();) { Value q3_67471 = t156473.now();
if (less(get(o_67461, NM(370), SITE(95582)), Value(0.0), 1)) {
(void)(hi_67467 = ({ double t156476 = hi_67467; Jmin(t156476, (({ double t156475 = G.OURS_289; (t156475 + ({ double t156474 = G.LANE_288; (t156474 * (num(get(q3_67471, NM(126), SITE(95583))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_67466 = ({ double t156478 = lo_67466; Jmax(t156478, (num(({ const Value t156477[] = {q3_67471}; call(G.base_295, undefined, t156477, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_67469 = element(l_67465, 0.0);
return made(SHAPE(1643), {Value(lo_67466), Value(hi_67467), Value(rail4_67468), q2_67469, Value((num(({ double t156482 = ({ double t156480 = G.OURS_289; (t156480 + ({ double t156479 = G.LANE_288; (t156479 * (num(get(q2_67469, NM(126), SITE(95584))) - 1.0)); })); }); add(Value(t156482), ({ const Value t156481[] = {q2_67469}; call(G.base_295, undefined, t156481, uint32_t(1)); })); })) / 2.0))});
}
// at 53652
Value w10603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68066 = c[0]; 
return (less(get(o_68066, NM(370), SITE(97250)), Value(0.0), 1) ? get(o_68066, NM(81), SITE(97246)) : ({ Value t158129 = get(o_68066, NM(81), SITE(97247)); add(t158129, get(get(o_68066, NM(806), SITE(97248)), NM(302), SITE(97249))); }));
}
// nose 54031
Value w10632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68238 = c[0]; 
double r4_68239 = 99.0;
if ((less(get(o_68238, NM(81), SITE(97862)), Value(0.1), 0) && !(equal(get(o_68238, NM(2986), SITE(97863)), Value(2.0)) && less(get(o_68238, NM(1136), SITE(97864)), Value(0.1), 1)))) {
return Value(r4_68239);
}
for (Walk t158711(get(get(self, NM(790), SITE(97865)), NM(117), SITE(97866))); t158711.next();) { Value x_68240 = t158711.now();
if (((((less(get(x_68240, NM(370), SITE(97867)), Value(0.0), 0) && !equal(x_68240, o_68238)) && ({ Value t158712 = get(x_68240, NM(103), SITE(97868)); less(t158712, Value((num(get(o_68238, NM(103), SITE(97869))) - 1.0)), 1); })) && (({ Value t158713 = get(x_68240, NM(103), SITE(97870)); (num(t158713) - num(get(o_68238, NM(103), SITE(97871)))); }) < 90.0)) && !truthy(({ const Value t158714 = self; ({ const Value t158715[] = {o_68238, Value((({ Value t158717 = get(o_68238, NM(81), SITE(97872)); Jmax(num(t158717), num((equal(get(o_68238, NM(2986), SITE(97874)), Value(2.0)) ? ({ const Value t158716 = get(o_68238, NM(1136), SITE(97873)); truthy(t158716) ? t158716 : Value(0.0); }) : Value(0.0)))); }) - 0.03)), x_68240}; invoke(t158714, NM(1849), SITE(97875), t158715, uint32_t(3)); }); })))) {
{
double g_68241 = ({ double t158722 = (({ double t158720 = ({ Value t158718 = get(x_68240, NM(103), SITE(97876)); (num(t158718) - num(get(o_68238, NM(103), SITE(97877)))); }); (t158720 - (num(({ Value t158719 = get(x_68240, NM(85), SITE(97878)); add(t158719, get(o_68238, NM(85), SITE(97879))); })) / 2.0)); }) - 1.0); (t158722 - (truthy(get(x_68240, NM(780), SITE(97882))) ? 0.0 : (({ Value t158721 = get(x_68240, NM(296), SITE(97880)); (num(t158721) * num(get(x_68240, NM(296), SITE(97881)))); }) / 7.0))); });
if (((g_68241 > (-num(get(o_68238, NM(85), SITE(97883))))) && (g_68241 < r4_68239))) {
(void)(r4_68239 = g_68241);
}
}
}
}
return Value(r4_68239);
}
// over 54465
Value w10675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_68418 = c[0]; 
return (truthy(({ const Value t159263 = get(self, NM(732), SITE(98419)); !truthy(t159263) ? t159263 : Value(less(out10_68418, Value(0.0), 1)); })) ? Value((num(({ const Value t159262[] = {get(self, NM(732), SITE(98418)), out10_68418}; call(G.oursAt_297, undefined, t159262, uint32_t(2)); })) / 3.7)) : out10_68418);
}
// h4 56135
Value w10773(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68984 = c.fn->held_()[0];  Value e_68990 = c[0]; 
return ({ const Value t161162 = self; ({ const Value t161163[] = {add(Value(40.0), e_68990), get(k_68984, NM(495), SITE(100739))}; invoke(t161162, NM(140), SITE(100740), t161163, uint32_t(2)); }); });
}
// ease3 56537
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value x_69451 = c[0]; Value a2_69452 = c[1]; Value b_69453 = c[2]; 
Value u_69454 = ({ const Value t161970[] = {Value(({ double t161971 = (num(x_69451) - num(a2_69452)); (t161971 / (num(b_69453) - num(a2_69452))); }))}; call(G.lim_1850, undefined, t161970, uint32_t(1)); });
return Value(({ double t161972 = (num(u_69454) * num(u_69454)); (t161972 * (3.0 - (2.0 * num(u_69454)))); }));
}
// pocket 56550
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value t_69465 = c[0]; 
Value u_69466 = ({ const Value t161984[] = {t_69465, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1853, undefined, t161984, uint32_t(4)); });
return made(SHAPE(1695), {({ const Value t161985[] = {Value(0.05), Value((-0.03)), u_69466}; call(G.mix6_1851, undefined, t161985, uint32_t(3)); }), Value(0.885), ({ Value t161988 = ({ const Value t161986[] = {Value((-0.07)), Value(0.0), u_69466}; call(G.mix6_1851, undefined, t161986, uint32_t(3)); }); add(t161988, Value((0.008 * num(({ const Value t161987[] = {Value((num(t_69465) * 0.8))}; call(G.sin3_1842, undefined, t161987, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t161989[] = {Value(0.17), Value(0.1), u_69466}; call(G.mix6_1851, undefined, t161989, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t161990[] = {Value((-0.03)), Value((-0.09)), u_69466}; call(G.mix6_1851, undefined, t161990, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t161991[] = {Value((num(t_69465) * 0.3))}; call(G.sin3_1842, undefined, t161991, uint32_t(1)); }))))});
}
// sitAt 57859
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69687 = c[0]; 
return ({ const Value t162377 = q2_69687; Value t162376 = get(t162377, NM(81), SITE(101089)); if (t162376.none()) { t162376 = ({ Value t162386 = ({ const Value t162378[] = {Value(({ Value t162379 = element(get(q2_69687, NM(246), SITE(101091)), 1.0); (num(t162379) - num(element(get(q2_69687, NM(249), SITE(101092)), 1.0))); })), Value(({ Value t162380 = element(get(q2_69687, NM(249), SITE(101093)), 0.0); (num(t162380) - num(element(get(q2_69687, NM(246), SITE(101094)), 0.0))); }))}; call(G.atan2_1870, undefined, t162378, uint32_t(2)); }); add(t162386, Value(std::asin(num(({ const Value t162381[] = {Value(({ double t162385 = (num(element(get(q2_69687, NM(249), SITE(101095)), 1.0)) - 0.17); (t162385 / num(({ const Value t162382[] = {Value(({ Value t162383 = element(get(q2_69687, NM(249), SITE(101096)), 0.0); (num(t162383) - num(element(get(q2_69687, NM(246), SITE(101097)), 0.0))); })), Value(({ Value t162384 = element(get(q2_69687, NM(246), SITE(101098)), 1.0); (num(t162384) - num(element(get(q2_69687, NM(249), SITE(101099)), 1.0))); }))}; call(G.hypot3_1871, undefined, t162382, uint32_t(2)); }))); }))}; call(G.clamp4_264, undefined, t162381, uint32_t(1)); }))))); }); set(t162377, NM(81), t162376, SITE(101090)); } t162376; });
}
// function 60998
Value w11093(const Call& c) { (void)c;     Value q2_70086 = c[0]; 
return ({ Arr* t163105 = array(3); t163105->push(element(q2_70086, 0.0)); t163105->push(Value((num(element(q2_70086, 1.0)) * 0.06))); spread(t163105, ({ const Value t163106 = q2_70086; ({ const Value t163107[] = {Value(2.0)}; invoke(t163106, NM(74), SITE(101546), t163107, uint32_t(1)); }); })); Value{t163105}; });
}
// verge 61088
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value d_70145 = c[0]; 
return ({ const Value t163231[] = {d_70145, Value(G.SIDE4_2001)}; call(G.edge3_2009, undefined, t163231, uint32_t(2)); });
}
// function 61274
Value w11131(const Call& c) { (void)c;   const double mid6_70204 = num(c.fn->held_()[0]);  Value t_70214 = c[0]; 
return ({ Obj* t163417 = object(2); copyInto(t163417, t_70214); t163417->put(NM(476), ({ Obj* t163418 = object(3); copyInto(t163418, get(t_70214, NM(476), SITE(101781))); t163418->put(NM(7), Value(((2.0 * mid6_70204) - num(get(get(t_70214, NM(476), SITE(101782)), NM(7), SITE(101783)))))); t163418->put(NM(103), Value((-num(get(get(t_70214, NM(476), SITE(101784)), NM(103), SITE(101785)))))); Value{t163418}; })); Value{t163417}; });
}
// rice 62285
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70588 = c[0]; Value i_70589 = c[1]; Value B14_70590 = c[2]; Value T6_70591 = c[3]; 
Value P15_70592 = get(T6_70591, NM(876), SITE(102541)); Value tile2_70593 = ({ const Value t164654[] = {K2_70588, T6_70591, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top2_2069, undefined, t164654, uint32_t(3)); }); Value white2_70594 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_70595 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t164655 = B14_70590; ({ const Value t164656[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t164657[] = {white2_70594}; call(P15_70592, undefined, t164657, uint32_t(1)); })}; invoke(t164655, NM(120), SITE(102542), t164656, uint32_t(5)); }); });
(void)({ const Value t164658 = B14_70590; ({ const Value t164659[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t164660[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_70592, undefined, t164660, uint32_t(1)); }), Value(false)}; invoke(t164658, NM(120), SITE(102543), t164659, uint32_t(6)); }); });
if (less(get(B14_70590, NM(302), SITE(102544)), Value(6.0), 1)) {
(void)({ const Value t164661 = B14_70590; ({ const Value t164662[] = {({ Arr* t164663 = array(2); spread(t164663, ({ const Value t164664 = global(NM(122), SITE(102545)); ({ const Value t164665[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11217, "", 2, {}, 2))}; invoke(t164664, NM(123), SITE(102546), t164665, uint32_t(2)); }); })); spread(t164663, ({ const Value t164666 = global(NM(122), SITE(102547)); ({ const Value t164667[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11218, "", 2, {}, 2))}; invoke(t164666, NM(123), SITE(102548), t164667, uint32_t(2)); }); })); Value{t164663}; }), Value(0.8), Value(0.8), white2_70594}; invoke(t164661, NM(210), SITE(102549), t164662, uint32_t(4)); }); });
}
(void)({ const Value t164668 = B14_70590; ({ const Value t164669[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile2_70593}; invoke(t164668, NM(581), SITE(102550), t164669, uint32_t(2)); }); });
if (!truthy(get(T6_70591, NM(682), SITE(102551)))) {
(void)({ const Value t164670 = B14_70590; ({ const Value t164671[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile2_70593}; invoke(t164670, NM(120), SITE(102552), t164671, uint32_t(5)); }); });
}
if (less(get(B14_70590, NM(302), SITE(102553)), Value(5.0), 1)) {
(void)({ const Value t164672 = B14_70590; ({ const Value t164673[] = {({ const Value t164674[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_2068, undefined, t164674, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t164672, NM(210), SITE(102554), t164673, uint32_t(3)); }); });
}
(void)({ const Value t164675[] = {B14_70590, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t164676[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_70592, undefined, t164676, uint32_t(1)); })}; call(G.lone2_2073, undefined, t164675, uint32_t(6)); });
(void)({ const Value t164677[] = {B14_70590, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t164678[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_70592, undefined, t164678, uint32_t(1)); }), Value(false)}; call(G.lone2_2073, undefined, t164677, uint32_t(7)); });
(void)({ const Value t164679 = B14_70590; ({ const Value t164680[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t164681[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_70592, undefined, t164681, uint32_t(1)); })}; invoke(t164679, NM(120), SITE(102555), t164680, uint32_t(5)); }); });
if (less(get(B14_70590, NM(302), SITE(102556)), Value(6.0), 1)) {
(void)({ const Value t164682 = B14_70590; ({ const Value t164683[] = {({ const Value t164684[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_2068, undefined, t164684, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t164682, NM(210), SITE(102557), t164683, uint32_t(3)); }); });
}
(void)({ const Value t164685 = B14_70590; ({ const Value t164686[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t164687[] = {K2_70588, T6_70591, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top2_2069, undefined, t164687, uint32_t(3)); })}; invoke(t164685, NM(581), SITE(102558), t164686, uint32_t(2)); }); });
(void)({ const Value t164688 = T6_70591; ({ const Value t164689[] = {B14_70590}; invoke(t164688, NM(673), SITE(102559), t164689, uint32_t(1)); }); });
(void)({ const Value t164690 = B14_70590; ({ const Value t164691[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t164692[] = {band7_70595}; call(P15_70592, undefined, t164692, uint32_t(1)); })}; invoke(t164690, NM(120), SITE(102560), t164691, uint32_t(5)); }); });
(void)({ const Value t164693 = B14_70590; ({ const Value t164694[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t164695[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_70592, undefined, t164695, uint32_t(1)); }), Value(false)}; invoke(t164693, NM(120), SITE(102561), t164694, uint32_t(6)); }); });
(void)({ const Value t164696[] = {K2_70588, B14_70590, T6_70591, TX(11906), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_2066, undefined, t164696, uint32_t(8)); });
(void)({ const Value t164697 = B14_70590; ({ const Value t164698[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t164699[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70592, undefined, t164699, uint32_t(1)); })}; invoke(t164697, NM(120), SITE(102562), t164698, uint32_t(5)); }); });
(void)({ const Value t164700 = B14_70590; ({ const Value t164701[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t164702[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70592, undefined, t164702, uint32_t(1)); })}; invoke(t164700, NM(120), SITE(102563), t164701, uint32_t(5)); }); });
if (!truthy(get(T6_70591, NM(682), SITE(102564)))) {
{ double e_70600 = 0.0;
for (; (e_70600 < 3.0); (e_70600 = (e_70600 + 1.0))) {
{
double x_70601 = ((-21.0) + (e_70600 * 3.7)); Value q2_70602 = ({ const Value t164704[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_70592, undefined, t164704, uint32_t(1)); });
(void)({ const Value t164705 = B14_70590; ({ const Value t164706[] = {listed({listed({Value(x_70601), Value(0.4)}), listed({Value(x_70601), Value(1.02)}), listed({Value((x_70601 + 1.9)), Value(1.02)}), listed({Value((x_70601 + 1.9)), Value(1.75)}), listed({Value((x_70601 + 2.7)), Value(1.75)}), listed({Value((x_70601 + 3.15)), Value(1.1)}), listed({Value((x_70601 + 3.15)), Value(0.4)})}), q2_70602}; invoke(t164705, NM(581), SITE(102565), t164706, uint32_t(2)); }); });
(void)({ const Value t164707 = B14_70590; ({ const Value t164708[] = {listed({listed({Value((x_70601 + 2.0)), Value(1.1)}), listed({Value((x_70601 + 2.0)), Value(1.62)}), listed({Value((x_70601 + 2.62)), Value(1.62)}), listed({Value((x_70601 + 2.95)), Value(1.1)})}), ({ const Value t164709[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_70592, undefined, t164709, uint32_t(1)); })}; invoke(t164707, NM(581), SITE(102566), t164708, uint32_t(2)); }); });
for (Walk t164710(listed({Value(0.55), Value(2.6)})); t164710.next();) { Value u_70603 = t164710.now();
(void)({ const Value t164711 = B14_70590; ({ const Value t164712[] = {add(Value(x_70601), u_70603), Value(0.3), Value(0.3), ({ const Value t164713[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70592, undefined, t164713, uint32_t(1)); })}; invoke(t164711, NM(349), SITE(102567), t164712, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// constructor 62825
Value w11246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_70722 = c[0]; 
(void)({ const Value t165029 = w_70722; set(self, NM(4), t165029, SITE(102728)); t165029; });
(void)({ const Value t165030 = Value(array()); set(self, NM(117), t165030, SITE(102729)); t165030; });
(void)({ const Value t165031 = null; set(self, NM(495), t165031, SITE(102730)); t165031; });
(void)({ const double t165032 = 0.0; set(self, NM(220), Value(t165032), SITE(102731)); t165032; });
(void)({ const double t165033 = 0.0; set(self, NM(126), Value(t165033), SITE(102732)); t165033; });
(void)({ const Value t165034 = null; set(self, NM(1012), t165034, SITE(102733)); t165034; });
(void)({ const Value t165035 = null; set(self, NM(695), t165035, SITE(102734)); t165035; });
(void)({ const double t165036 = 0.0; set(self, NM(2335), Value(t165036), SITE(102735)); t165036; });
return self;
}
// walkers 62884
Value w11250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165135 = ({ const Value t165134 = ({ Value t165131; t165131 = ({ const Value t165132 = self; const Value t165133 = get(t165132, NM(505), SITE(102845)); if (t165133.none()) goto L165130; call(t165133, t165132, nullptr, uint32_t(0)); }); L165130: t165131; }); truthy(t165134) ? t165134 : Value(array()); }); ({ const Value t165136[] = {Value(function(w11251, "", 1, {}, 2))}; invoke(t165135, NM(16), SITE(102846), t165136, uint32_t(1)); }); });
}
// function 62919
Value w11261(const Call& c) { (void)c;   const Value g_70771 = c.fn->held_()[0]; const Value lane3_70757 = c.fn->held_()[1];  Value q2_70772 = c[0]; 
return Value(((((!equal(q2_70772, g_70771) && equal(get(q2_70772, NM(776), SITE(102971)), lane3_70757)) && less(get(q2_70772, NM(174), SITE(102972)), Value(0.0), 3)) && ({ Value t165243 = get(q2_70772, NM(103), SITE(102973)); less(t165243, get(g_70771, NM(103), SITE(102974)), 1); })) && ({ Value t165244 = get(q2_70772, NM(103), SITE(102975)); less(t165244, get(g_70771, NM(1123), SITE(102976)), 0); })));
}
// bring 62933
Value w11270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t165269 = c[0]; if (t165269.undef()) t165269 = Value(object()); Value o_70789 = t165269; 
Value i_70790 = get(self, NM(495), SITE(102985)); bool rest5_70791 = equal(({ Value t165271; t165271 = ({ const Value t165272 = i_70790; if (t165272.none()) goto L165270; get(t165272, NM(83), SITE(102986)); }); L165270: t165271; }), TX(55)); Value lane3_70792 = (rest5_70791 ? TX(1561) : ({ const Value t165273 = get(o_70789, NM(776), SITE(102987)); truthy(t165273) ? t165273 : TX(1561); })); Value land2_70793 = get(get(get(self, NM(4), SITE(102988)), NM(104), SITE(102989)), NM(827), SITE(102990));
if ((!truthy(i_70790) || less(lengthOf(get(self, NM(117), SITE(102991)), SITE(102992)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t165280 = equal(lane3_70792, TX(1387)); !t165280 ? Value(t165280) : ({ const Value t165279 = ({ const bool t165276 = (equal(get(self, NM(1494), SITE(102993)), TX(1561)) || equal(get(self, NM(1494), SITE(102994)), TX(1387))); t165276 ? Value(t165276) : ({ const Value t165274 = get(self, NM(117), SITE(102995)); ({ const Value t165275[] = {Value(function(w11271, "", 1, {}, 2))}; invoke(t165274, NM(73), SITE(102996), t165275, uint32_t(1)); }); }); }); truthy(t165279) ? t165279 : Value(less(lengthOf(({ const Value t165277 = get(self, NM(117), SITE(102997)); ({ const Value t165278[] = {Value(function(w11272, "", 1, {i_70790}, 2))}; invoke(t165277, NM(70), SITE(102998), t165278, uint32_t(1)); }); }), SITE(102999)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_70794 = ({ const Value t165293 = get(o_70789, NM(152), SITE(103000)); truthy(t165293) ? t165293 : element(({ const Value t165281[] = {({ const Value t165290 = ({ const Value t165289 = ({ const Value t165288 = ({ const Value t165287 = ({ Value t165283; t165283 = ({ const Value t165284 = get(get(self, NM(4), SITE(103001)), NM(104), SITE(103002)); const Value t165285 = get(t165284, NM(634), SITE(103003)); if (t165285.none()) goto L165282; ({ const Value t165286[] = {get(self, NM(4), SITE(103004)), get(i_70790, NM(103), SITE(103005))}; call(t165285, t165284, t165286, uint32_t(2)); }); }); L165282: t165283; }); !truthy(t165287) ? t165287 : get(land2_70793, NM(1862), SITE(103006)); }); truthy(t165288) ? t165288 : get(land2_70793, NM(1516), SITE(103007)); }); truthy(t165289) ? t165289 : G.KINDS6_2096; }); ({ const Value t165291[] = {Value(function(w11273, "", 1, {}, 2))}; invoke(t165290, NM(70), SITE(103008), t165291, uint32_t(1)); }); }), ({ const Value t165292 = self; invoke(t165292, NM(61), SITE(103009), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165281, uint32_t(2)); }), 0.0); }); Value sort2_70795 = (equal(k_70794, TX(175)) ? ({ const Value t165294[] = {get(self, NM(4), SITE(103010)), get(i_70790, NM(103), SITE(103011))}; call(G.tukAt_993, undefined, t165294, uint32_t(2)); }) : TX(2)); Value len3_70796 = get(f852(k_70794, sort2_70795), NM(85), SITE(103012)); Value p_70797 = (equal(lane3_70792, TX(1387)) ? made(SHAPE(1759), {Value((-1.0)), ({ Value t165296 = get(i_70790, NM(103), SITE(103013)); add(t165296, ({ const Value t165295 = get(o_70789, NM(7), SITE(103014)); !t165295.none() ? t165295 : Value((-3.0)); })); })}) : (truthy(get(o_70789, NM(761), SITE(103018))) ? ({ const Value t165301 = ({ const Value t165297 = self; ({ const Value t165298[] = {lane3_70792, len3_70796, Value(false)}; invoke(t165297, NM(3124), SITE(103015), t165298, uint32_t(3)); }); }); truthy(t165301) ? t165301 : ({ const Value t165299 = self; ({ const Value t165300[] = {lane3_70792, len3_70796, Value(true)}; invoke(t165299, NM(3124), SITE(103016), t165300, uint32_t(3)); }); }); }) : ({ const Value t165302 = self; ({ const Value t165303[] = {lane3_70792, len3_70796}; invoke(t165302, NM(3124), SITE(103017), t165303, uint32_t(2)); }); })));
if (!truthy(p_70797)) {
return null;
}
Value c2_70798 = get(land2_70793, NM(193), SITE(103019)); Value g_70799 = made(SHAPE(1760), {lane3_70792, (rest5_70791 ? TX(17) : element(G.HOME2_2099, lane3_70792)), element(G.YARD_2000, (rest5_70791 ? TX(17) : lane3_70792)), Value(0.0), get(p_70797, NM(1098), SITE(103020)), k_70794, sort2_70795, Value(1.0), len3_70796, get(p_70797, NM(1123), SITE(103021)), Value(({ double t165305 = ({ Value t165304 = get(i_70790, NM(103), SITE(103022)); (num(t165304) - num(get(G.STOP_1480, NM(123), SITE(103023)))); }); (t165305 - (truthy(get(o_70789, NM(1155), SITE(103024))) ? 20.0 : 60.0)); })), Value((truthy(get(o_70789, NM(1155), SITE(103025))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t165308 = get(o_70789, NM(193), SITE(103026)); truthy(t165308) ? t165308 : element(c2_70798, double(i32(({ Value t165307 = ({ const Value t165306 = self; invoke(t165306, NM(61), SITE(103027), nullptr, uint32_t(0)); }); (num(t165307) * num(lengthOf(c2_70798, SITE(103028)))); })) | i32(0.0))); }), ({ const Value t165309 = get(o_70789, NM(1141), SITE(103029)); truthy(t165309) ? t165309 : TX(2610); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165310 = self; invoke(t165310, NM(61), SITE(103030), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_70789, NM(761), SITE(103031)))), Value(1000000000.0), Value(!!truthy(get(o_70789, NM(1155), SITE(103032))))});
(void)({ const Value t165311 = get(g_70799, NM(715), SITE(103033)); set(g_70799, NM(428), t165311, SITE(103034)); t165311; });
Value L5_70800 = (equal(Value(kindOf(get(land2_70793, NM(1560), SITE(103038)))), TX(543)) ? ({ const Value t165312 = land2_70793; ({ const Value t165313[] = {k_70794, ({ const Value t165314 = get(self, NM(219), SITE(103035)); truthy(t165314) ? t165314 : made(SHAPE(478), {Value(0.0)}); })}; invoke(t165312, NM(1560), SITE(103036), t165313, uint32_t(2)); }); }) : ({ Value t165316; t165316 = ({ const Value t165317 = get(land2_70793, NM(1560), SITE(103037)); if (t165317.none()) goto L165315; element(t165317, k_70794); }); L165315: t165316; }));
if (truthy(({ const Value t165320 = L5_70800; !truthy(t165320) ? t165320 : Value(({ Value t165319 = ({ const Value t165318 = self; invoke(t165318, NM(61), SITE(103039), nullptr, uint32_t(0)); }); less(t165319, element(L5_70800, 1.0), 0); })); }))) {
(void)({ const Value t165323 = element(({ const Value t165321[] = {element(L5_70800, 0.0), ({ const Value t165322 = self; invoke(t165322, NM(61), SITE(103040), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165321, uint32_t(2)); }), 0.0); set(g_70799, NM(818), t165323, SITE(103041)); t165323; });
}
for (Walk t165324(get(self, NM(117), SITE(103042))); t165324.next();) { Value q2_70804 = t165324.now();
if (({ double t165327 = std::fabs(({ Value t165325 = get(q2_70804, NM(103), SITE(103043)); (num(t165325) - num(get(g_70799, NM(103), SITE(103044)))); })); (t165327 < ((num(({ Value t165326 = get(q2_70804, NM(85), SITE(103045)); add(t165326, get(g_70799, NM(85), SITE(103046))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t165328 = get(self, NM(117), SITE(103047)); ({ const Value t165329[] = {g_70799}; invoke(t165328, NM(2), SITE(103048), t165329, uint32_t(1)); }); });
return g_70799;
}
// move 62958
Value w11275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70811 = c[0]; Value i_70812 = c[1]; Value st6_70813 = c[2]; Value f3_70814 = c[3]; Value dt_70815 = c[4]; Value n3_70816 = c[5]; Value walkers4_70817 = c[6]; 
if (truthy(({ const Value t165354 = get(g_70811, NM(1585), SITE(103075)); truthy(t165354) ? t165354 : Value(!truthy(dt_70815)); }))) {
return undefined;
}
double hot3_70818 = (truthy(get(g_70811, NM(1155), SITE(103076))) ? 2.6 : 1.0); bool still13_70819 = (less(get(g_70811, NM(174), SITE(103077)), Value(0.0), 3) && !truthy(get(g_70811, NM(1135), SITE(103078)))); double d_70820 = ({ Value t165355 = get(g_70811, NM(103), SITE(103079)); (num(t165355) - num(get(i_70812, NM(103), SITE(103080)))); }); bool rest5_70821 = equal(get(i_70812, NM(83), SITE(103081)), TX(55)); Value home2_70822 = (rest5_70821 ? TX(17) : get(g_70811, NM(715), SITE(103082)));
if (still13_70819) {
{
(void)({ const Value t165356 = g_70811; const Value t165358 = get(t165356, NM(174), SITE(103083)); const Value t165359 = add(t165358, dt_70815); set(t165356, NM(174), t165359, SITE(103084)); t165359; });
(void)({ const bool t165360 = (!truthy(get(g_70811, NM(1166), SITE(103085))) && less(get(g_70811, NM(174), SITE(103086)), Value(0.8), 1)); set(g_70811, NM(172), Value(t165360), SITE(103087)); t165360; });
if ((!truthy(get(g_70811, NM(761), SITE(103088))) && ({ Value t165361 = get(g_70811, NM(174), SITE(103089)); less(t165361, get(g_70811, NM(101), SITE(103090)), 1); }))) {
{
(void)({ const bool t165362 = true; set(g_70811, NM(1135), Value(t165362), SITE(103091)); t165362; });
(void)({ const bool t165363 = false; set(g_70811, NM(172), Value(t165363), SITE(103092)); t165363; });
(void)({ const double t165367 = ({ const double t165366 = ({ const double t165365 = ({ const double t165364 = 0.0; set(g_70811, NM(1068), Value(t165364), SITE(103093)); t165364; }); set(g_70811, NM(1876), Value(t165365), SITE(103094)); t165365; }); set(g_70811, NM(3125), Value(t165366), SITE(103095)); t165366; }); set(g_70811, NM(1069), Value(t165367), SITE(103096)); t165367; });
}
}
(void)({ const double t165368 = 0.0; set(g_70811, NM(296), Value(t165368), SITE(103097)); t165368; });
(void)({ const double t165369 = (less(get(g_70811, NM(174), SITE(103098)), Value(0.8), 0) ? 1.0 : 0.0); set(g_70811, NM(392), Value(t165369), SITE(103099)); t165369; });
(void)({ const bool t165370 = false; set(g_70811, NM(653), Value(t165370), SITE(103100)); t165370; });
return undefined;
}
}
Value bodies8_70823 = ({ Arr* t165371 = array(1); spread(t165371, get(self, NM(985), SITE(103101))); Value{t165371}; }); Value own9_70824 = Value(array());
double ahead3_70825 = 1000000000.0;
for (Walk t165372(get(self, NM(117), SITE(103102))); t165372.next();) { Value q2_70841 = t165372.now();
{
if (equal(q2_70841, g_70811)) {
continue;
}
Value same_70842 = ({ const bool t165373 = ((std::fabs(d_70820) > 60.0) && !truthy(get(q2_70841, NM(1585), SITE(103103)))); !t165373 ? Value(t165373) : ((d_70820 > 0.0) ? get(q2_70841, NM(1135), SITE(103104)) : Value((!truthy(get(q2_70841, NM(1135), SITE(103105))) && less(get(q2_70841, NM(174), SITE(103106)), Value(0.0), 0)))); }); bool first4_70843 = (({ Value t165374 = get(q2_70841, NM(103), SITE(103107)); less(t165374, get(g_70811, NM(103), SITE(103108)), 1); }) || (({ Value t165375 = get(q2_70841, NM(103), SITE(103109)); equal(t165375, get(g_70811, NM(103), SITE(103110))); }) && ({ Value t165376 = get(q2_70841, NM(492), SITE(103111)); less(t165376, get(g_70811, NM(492), SITE(103112)), 1); })));
if (truthy(({ const Value t165377 = same_70842; !truthy(t165377) ? t165377 : Value(first4_70843); }))) {
(void)(ahead3_70825 = ({ double t165381 = ahead3_70825; Jmin(t165381, (({ double t165380 = ({ Value t165378 = get(q2_70841, NM(103), SITE(103113)); (num(t165378) - num(get(g_70811, NM(103), SITE(103114)))); }); (t165380 - (num(({ Value t165379 = get(q2_70841, NM(85), SITE(103115)); add(t165379, get(g_70811, NM(85), SITE(103116))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t165383 = ({ const Value t165382 = same_70842; !truthy(t165382) ? t165382 : Value(!first4_70843); }); !truthy(t165383) ? t165383 : Value(!less(get(g_70811, NM(158), SITE(103117)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t165384 = bodies8_70823; ({ const Value t165385[] = {q2_70841}; invoke(t165384, NM(2), SITE(103118), t165385, uint32_t(1)); }); });
if (truthy(get(q2_70841, NM(639), SITE(103119)))) {
for (Walk t165386(get(get(q2_70841, NM(639), SITE(103120)), NM(117), SITE(103121))); t165386.next();) { Value e_70844 = t165386.now();
(void)({ const Value t165387 = own9_70824; ({ const Value t165388[] = {e_70844}; invoke(t165387, NM(2), SITE(103122), t165388, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(1062), SITE(103123)))) {
(void)({ const Value t165389 = bodies8_70823; ({ const Value t165390[] = {get(self, NM(1062), SITE(103124))}; invoke(t165389, NM(2), SITE(103125), t165390, uint32_t(1)); }); });
}
Value all6_70826 = ({ Arr* t165391 = array(2); spread(t165391, bodies8_70823); spread(t165391, walkers4_70817); Value{t165391}; }); Value U2_70827 = ({ Value t165392 = G.YARD_2000; element(t165392, get(g_70811, NM(428), SITE(103126))); }); bool straight4_70828 = ((!truthy(get(g_70811, NM(639), SITE(103127))) && (std::fabs((num(get(g_70811, NM(442), SITE(103128))) - num(U2_70827))) < 0.21)) && (std::fabs(num(get(g_70811, NM(847), SITE(103129)))) < 0.065)); Value goal_70829 = (truthy(get(g_70811, NM(1135), SITE(103133))) ? add(({ Value t165393 = get(i_70812, NM(103), SITE(103130)); add(t165393, get(G.STOP_1480, NM(123), SITE(103131))); }), Value(300.0)) : get(g_70811, NM(1123), SITE(103132))); double near15_70830 = Jmax(0.0, (num(goal_70829) - num(get(g_70811, NM(103), SITE(103134)))));
if (less(get(g_70811, NM(158), SITE(103135)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t165394 = self; ({ const Value t165395[] = {g_70811, i_70812, all6_70826, Value(0.7)}; invoke(t165394, NM(1499), SITE(103136), t165395, uint32_t(4)); }); }))) {
{
(void)({ const double t165396 = 0.0; set(g_70811, NM(158), Value(t165396), SITE(103137)); t165396; });
(void)({ const double t165397 = 0.0; set(g_70811, NM(296), Value(t165397), SITE(103138)); t165397; });
(void)({ const double t165398 = 0.3; set(g_70811, NM(3126), Value(t165398), SITE(103139)); t165398; });
}
} else {
{
(void)({ const double t165401 = ({ double t165400 = ({ Value t165399 = get(g_70811, NM(296), SITE(103140)); (num(t165399) - (1.2 * num(dt_70815))); }); Jmax(Jmax((-1.1), t165400), (-std::sqrt(((2.0 * 0.9) * num(get(g_70811, NM(158), SITE(103141))))))); }); set(g_70811, NM(296), Value(t165401), SITE(103142)); t165401; });
double q2_70845 = (num(get(g_70811, NM(296), SITE(103143))) * num(dt_70815));
(void)({ const Value t165402 = g_70811; const Value t165404 = get(t165402, NM(158), SITE(103144)); const Value t165405 = add(t165404, Value(q2_70845)); set(t165402, NM(158), t165405, SITE(103145)); t165405; });
(void)({ const double t165406 = 0.0; set(g_70811, NM(392), Value(t165406), SITE(103146)); t165406; });
if (!truthy(({ const Value t165407 = self; ({ const Value t165408[] = {g_70811, get(g_70811, NM(442), SITE(103147)), Value(q2_70845), Value(1.0), i_70812, all6_70826, dt_70815}; invoke(t165407, NM(716), SITE(103148), t165408, uint32_t(7)); }); }))) {
{
(void)({ const double t165409 = 0.0; set(g_70811, NM(158), Value(t165409), SITE(103149)); t165409; });
(void)({ const double t165410 = 0.0; set(g_70811, NM(296), Value(t165410), SITE(103150)); t165410; });
(void)({ const double t165411 = 0.4; set(g_70811, NM(3126), Value(t165411), SITE(103151)); t165411; });
return undefined;
}
}
if (less(get(g_70811, NM(158), SITE(103152)), Value(0.03), 0)) {
{
(void)({ const double t165412 = 0.0; set(g_70811, NM(158), Value(t165412), SITE(103153)); t165412; });
(void)({ const double t165413 = 0.0; set(g_70811, NM(296), Value(t165413), SITE(103154)); t165413; });
(void)({ const double t165414 = 0.0; set(g_70811, NM(3126), Value(t165414), SITE(103155)); t165414; });
}
}
return undefined;
}
}
}
}
Value p_70831 = (truthy(get(g_70811, NM(639), SITE(103164))) ? ({ Value t165415 = get(i_70812, NM(103), SITE(103156)); f1165(g_70811, U2_70827, t165415, all6_70826, Value(9.0), 0.0, get(get(g_70811, NM(639), SITE(103157)), NM(2697), SITE(103158)), null, Value(true)); }) : (straight4_70828 ? ({ Value t165419 = get(i_70812, NM(103), SITE(103159)); Value t165420 = ({ Arr* t165416 = array(3); spread(t165416, bodies8_70823); spread(t165416, own9_70824); spread(t165416, walkers4_70817); Value{t165416}; }); Value t165421 = ({ const Value t165417[] = {Value(((({ Value t165418 = get(g_70811, NM(296), SITE(103160)); (num(t165418) * num(get(g_70811, NM(296), SITE(103161)))); }) / (3.0 * hot3_70818)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_264, undefined, t165417, uint32_t(3)); }); Value t165422 = ({ 0.0; undefined; }); f1165(g_70811, U2_70827, t165419, t165420, t165421, 0.0, t165422, null, Value(less(get(g_70811, NM(1068), SITE(103162)), Value(3.0), 1))); }) : made(SHAPE(1761), {Value(0.0), ({ const Value t165423 = get(g_70811, NM(1070), SITE(103163)); truthy(t165423) ? t165423 : null; })})));
Value hit3_70832 = get(p_70831, NM(1070), SITE(103165)); Value stands5_70833 = ({ const Value t165425 = hit3_70832; !truthy(t165425) ? t165425 : Value((std::fabs(num(({ const Value t165424 = get(hit3_70832, NM(296), SITE(103166)); truthy(t165424) ? t165424 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t165426 = get(p_70831, NM(735), SITE(103167)); set(g_70811, NM(735), t165426, SITE(103168)); t165426; });
(void)({ const Value t165427 = hit3_70832; set(g_70811, NM(1070), t165427, SITE(103169)); t165427; });
(void)({ const Value t165432 = (truthy(({ const bool t165431 = !straight4_70828; t165431 ? Value(t165431) : ({ const Value t165430 = ({ const Value t165429 = hit3_70832; !truthy(t165429) ? t165429 : Value(less(get(p_70831, NM(735), SITE(103171)), Value(Jmin(near15_70830, 26.0)), 0)); }); !truthy(t165430) ? t165430 : stands5_70833; }); })) ? add(({ const Value t165428 = get(g_70811, NM(1876), SITE(103170)); truthy(t165428) ? t165428 : Value(0.0); }), dt_70815) : Value(0.0)); set(g_70811, NM(1876), t165432, SITE(103172)); t165432; });
(void)({ const double t165434 = (num(({ const Value t165433 = get(g_70811, NM(3126), SITE(103173)); truthy(t165433) ? t165433 : Value(0.0); })) - num(dt_70815)); set(g_70811, NM(3126), Value(t165434), SITE(103174)); t165434; });
if ((less(get(g_70811, NM(1876), SITE(103175)), Value(0.1), 1) && less(get(g_70811, NM(296), SITE(103176)), Value(0.5), 0))) {
{
(void)({ const Value t165436 = add(({ const Value t165435 = get(g_70811, NM(1068), SITE(103177)); truthy(t165435) ? t165435 : Value(0.0); }), dt_70815); set(g_70811, NM(1068), t165436, SITE(103178)); t165436; });
(void)({ const Value t165438 = g_70811; Value t165437 = get(t165438, NM(3127), SITE(103179)); if (t165437.none()) { t165437 = get(g_70811, NM(374), SITE(103181)); set(t165438, NM(3127), t165437, SITE(103180)); } t165437; });
}
} else {
if ((({ Value t165439 = get(g_70811, NM(3127), SITE(103182)); equal(t165439, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t165440 = get(g_70811, NM(374), SITE(103183)); (num(t165440) - num(get(g_70811, NM(3127), SITE(103184)))); })) > 3.0))) {
{
(void)({ const double t165441 = 0.0; set(g_70811, NM(1068), Value(t165441), SITE(103185)); t165441; });
(void)({ const Value t165442 = ({ 0.0; undefined; }); set(g_70811, NM(3127), t165442, SITE(103186)); t165442; });
}
}
}
if (truthy(get(g_70811, NM(639), SITE(103187)))) {
{
if (truthy(({ const Value t165448 = ({ const Value t165444 = ({ const bool t165443 = less(get(g_70811, NM(296), SITE(103188)), Value(0.05), 0); !t165443 ? Value(t165443) : stands5_70833; }); !truthy(t165444) ? t165444 : Value(!truthy(get(hit3_70832, NM(211), SITE(103189)))); }); !truthy(t165448) ? t165448 : Value(less(({ Value t165447 = get(g_70811, NM(639), SITE(103192)); ({ const Value t165446 = add(({ const Value t165445 = get(get(g_70811, NM(639), SITE(103190)), NM(1567), SITE(103191)); truthy(t165445) ? t165445 : Value(0.0); }), dt_70815); set(t165447, NM(1567), t165446, SITE(103193)); t165446; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t165449 = null; set(g_70811, NM(639), t165449, SITE(103194)); t165449; });
(void)({ const double t165450 = 0.0; set(g_70811, NM(3126), Value(t165450), SITE(103195)); t165450; });
}
}
}
} else {
if (((less(get(g_70811, NM(3126), SITE(103196)), Value(0.0), 2) && less(get(g_70811, NM(296), SITE(103197)), Value(3.4), 0)) && (std::fabs(d_70820) < 170.0))) {
{
(void)({ const double t165451 = 0.2; set(g_70811, NM(3126), Value(t165451), SITE(103198)); t165451; });
(void)({ const Value t165452 = null; set(g_70811, NM(1513), t165452, SITE(103199)); t165452; });
Value solid3_70846 = ({ Arr* t165453 = array(2); spread(t165453, bodies8_70823); spread(t165453, own9_70824); Value{t165453}; }); Value l_70847 = (rest5_70821 ? listed({TX(17), TX(89)}) : (equal(get(g_70811, NM(715), SITE(103202)), TX(11862)) ? listed({TX(11862), TX(392)}) : ((equal(get(g_70811, NM(715), SITE(103200)), TX(1387)) && !truthy(get(g_70811, NM(1135), SITE(103201)))) ? listed({TX(1387)}) : listed({TX(1561), TX(1387)}))));
if (truthy(({ const Value t165456 = ({ const Value t165455 = ({ const bool t165454 = (std::fabs(d_70820) > (num(get(G.STOP_1480, NM(428), SITE(103203))) - 20.0)); !t165454 ? Value(t165454) : get(g_70811, NM(1135), SITE(103204)); }); !truthy(t165455) ? t165455 : Value(!rest5_70821); }); truthy(t165456) ? t165456 : Value((rest5_70821 && (d_70820 > 30.0))); }))) {
(void)({ const Value t165457 = l_70847; ({ const Value t165458[] = {TX(11862), TX(392)}; invoke(t165457, NM(2), SITE(103205), t165458, uint32_t(2)); }); });
}
if ((less(get(g_70811, NM(3125), SITE(103206)), Value(11.0), 1) && (equal(get(g_70811, NM(715), SITE(103207)), TX(11862)) || (std::fabs(d_70820) > (num(get(G.STOP_1480, NM(428), SITE(103208))) - 20.0))))) {
(void)({ const bool t165459 = true; set(g_70811, NM(452), Value(t165459), SITE(103209)); t165459; });
}
if (truthy(get(g_70811, NM(452), SITE(103210)))) {
(void)({ const Value t165460 = l_70847; ({ const Value t165461[] = {TX(1845), TX(11911)}; invoke(t165460, NM(2), SITE(103211), t165461, uint32_t(2)); }); });
}

Box* plan9_70849 = box(null);
double far_2_70850 = Jmax(24.0, (3.5 * num(get(g_70811, NM(85), SITE(103212)))));
if ((!truthy(get(g_70811, NM(1135), SITE(103213))) && !equal(get(g_70811, NM(428), SITE(103214)), home2_70822))) {
{
Value q2_70857 = f11276(home2_70822, 40.0, 0.0, undefined, g_70811, i_70812, solid3_70846);
if (truthy(({ const Value t165468 = ({ const Value t165463 = q2_70857; !truthy(t165463) ? t165463 : Value(({ Value t165462 = get(get(q2_70857, NM(117), SITE(103215)), NM(101), SITE(103216)); less(t165462, add(get(g_70811, NM(1123), SITE(103217)), Value(1.2)), 2); })); }); !truthy(t165468) ? t165468 : Value(!truthy(({ const Value t165467 = get(q2_70857, NM(1070), SITE(103218)); !truthy(t165467) ? t165467 : Value(({ Value t165466 = get(q2_70857, NM(735), SITE(103219)); less(t165466, Value(({ double t165465 = ({ Value t165464 = get(g_70811, NM(1123), SITE(103220)); Jmax(num(t165464), num(get(get(q2_70857, NM(117), SITE(103221)), NM(101), SITE(103222)))); }); (t165465 - num(get(g_70811, NM(103), SITE(103223)))); })), 0); })); }))); }))) {
{
(void)(plan9_70849->v = q2_70857);
(void)({ Value t165471 = plan9_70849->v; ({ const double t165470 = ({ Value t165469 = get(g_70811, NM(1123), SITE(103224)); Jmax(num(t165469), num(add(get(get(q2_70857, NM(117), SITE(103225)), NM(101), SITE(103226)), Value(0.1)))); }); set(t165471, NM(1123), Value(t165470), SITE(103227)); t165470; }); });
}
}
}
}
if ((!truthy(plan9_70849->v) && ((!straight4_70828 || less(get(g_70811, NM(1876), SITE(103228)), Value(0.5), 1)) || less(get(g_70811, NM(3125), SITE(103229)), Value(3.0), 1)))) {
{
Value tights_70859 = (less(get(g_70811, NM(1068), SITE(103231)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t165472[] = {get(g_70811, NM(85), SITE(103230))}; call(G.tight_2018, undefined, t165472, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach9_70860 = (truthy(({ const bool t165476 = less(get(g_70811, NM(296), SITE(103232)), Value(0.1), 0); !t165476 ? Value(t165476) : ({ const Value t165475 = ({ const Value t165474 = ({ const Value t165473 = get(g_70811, NM(1135), SITE(103233)); truthy(t165473) ? t165473 : Value(!straight4_70828); }); truthy(t165474) ? t165474 : Value(!equal(get(g_70811, NM(428), SITE(103234)), home2_70822)); }); truthy(t165475) ? t165475 : Value(less(get(g_70811, NM(1876), SITE(103235)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r4_70862 = box(Value(0.0));
for (bool t165477 = false;; t165477 = true) { if (t165477) { r4_70862 = box(r4_70862->v); (void)(r4_70862->v = add(r4_70862->v, Value(0.4)));
 } if (!(less(r4_70862->v, Value(reach9_70860), 0) && !truthy(plan9_70849->v))) break;
{
if (truthy(({ const Value t165480 = r4_70862->v; !truthy(t165480) ? t165480 : Value(!truthy(({ const Value t165478 = self; ({ const Value t165479[] = {g_70811, i_70812, all6_70826, add(r4_70862->v, Value(0.5))}; invoke(t165478, NM(1499), SITE(103236), t165479, uint32_t(4)); }); }))); }))) {
{
Value q2_70863 = ({ const bool t165483 = (less(r4_70862->v, Value(2.0), 0) && less(get(g_70811, NM(1068), SITE(103237)), Value(8.0), 1)); !t165483 ? Value(t165483) : ({ const Value t165481 = get(self, NM(117), SITE(103238)); ({ const Value t165482[] = {Value(function(w11278, "", 1, {g_70811, i_70812, Value(reinterpret_cast<uint64_t>(r4_70862), 0), self}, 2))}; invoke(t165481, NM(208), SITE(103239), t165482, uint32_t(1)); }); }); });
if (truthy(({ const Value t165489 = q2_70863; !truthy(t165489) ? t165489 : ({ const Value t165484 = self; ({ const Value t165485[] = {q2_70863, i_70812, ({ Arr* t165486 = array(4); spread(t165486, get(self, NM(985), SITE(103240))); spread(t165486, ({ const Value t165487 = get(self, NM(117), SITE(103241)); ({ const Value t165488[] = {Value(function(w11279, "", 1, {q2_70863}, 2))}; invoke(t165487, NM(70), SITE(103242), t165488, uint32_t(1)); }); })); spread(t165486, walkers4_70817); spread(t165486, (truthy(get(self, NM(1062), SITE(103244))) ? listed({get(self, NM(1062), SITE(103243))}) : Value(array()))); Value{t165486}; }), Value(2.2)}; invoke(t165484, NM(1499), SITE(103245), t165485, uint32_t(4)); }); }); }))) {
{
(void)({ const double t165490 = 1.7; set(q2_70863, NM(158), Value(t165490), SITE(103246)); t165490; });
(void)({ const double t165491 = 0.0; set(q2_70863, NM(296), Value(t165491), SITE(103247)); t165491; });
}
}
break;
}
}
for (Walk t165492(({ const Value t165493[] = {l_70847}; construct(global(NM(306), SITE(103248)), t165493, uint32_t(1)); })); t165492.next();) { Value V5_70866 = t165492.now();
{
if ((equal(V5_70866, get(g_70811, NM(428), SITE(103249))) && straight4_70828)) {
continue;
}
for (Walk t165494(tights_70859); t165494.next();) { Value T6_70867 = t165494.now();
if (!truthy(plan9_70849->v)) {
{
Value q2_70868 = f11276(V5_70866, far_2_70850, num(r4_70862->v), T6_70867, g_70811, i_70812, solid3_70846);
if (truthy(({ const Value t165498 = ({ const Value t165495 = q2_70868; !truthy(t165495) ? t165495 : Value(f11277(q2_70868, hit3_70832, g_70811)); }); !truthy(t165498) ? t165498 : ({ const Value t165496 = self; ({ const Value t165497[] = {g_70811, element(G.YARD_2000, V5_70866)}; invoke(t165496, NM(359), SITE(103250), t165497, uint32_t(2)); }); }); }))) {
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
for (Walk t165499(({ const Value t165500[] = {l_70847}; construct(global(NM(306), SITE(103251)), t165500, uint32_t(1)); })); t165499.next();) { Value V5_70869 = t165499.now();
if (!truthy(plan9_70849->v)) {
{
Value q2_70870 = f11276(V5_70869, far_2_70850, 0.0, undefined, g_70811, i_70812, solid3_70846);
if (truthy(({ const Value t165506 = ({ const Value t165503 = q2_70870; !truthy(t165503) ? t165503 : Value((!truthy(get(q2_70870, NM(1070), SITE(103252))) || ({ Value t165502 = get(q2_70870, NM(735), SITE(103253)); less(t165502, add(({ Value t165501 = get(q2_70870, NM(1072), SITE(103254)); add(t165501, Value(G.KEEP6_2002)); }), Value(0.6)), 1); }))); }); !truthy(t165506) ? t165506 : ({ const Value t165504 = self; ({ const Value t165505[] = {g_70811, element(G.YARD_2000, V5_70869)}; invoke(t165504, NM(359), SITE(103255), t165505, uint32_t(2)); }); }); }))) {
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
Value on14_70871 = ({ const Value t165507 = walkers4_70817; ({ const Value t165508[] = {Value(function(w11280, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_70849), 0), g_70811}, 2))}; invoke(t165507, NM(70), SITE(103256), t165508, uint32_t(1)); }); });
for (Walk t165509(on14_70871); t165509.next();) { Value t_70874 = t165509.now();
(void)({ Value t165511; t165511 = ({ const Value t165512 = self; const Value t165513 = get(t165512, NM(2454), SITE(103257)); if (t165513.none()) goto L165510; ({ const Value t165514[] = {get(t_70874, NM(60), SITE(103258)), Value((30.0 - num(({ const Value t165515[] = {Value(d_70820), ({ Value t165516 = G.YARD_2000; element(t165516, get(plan9_70849->v, NM(428), SITE(103259))); })}; call(G.lat_2008, undefined, t165515, uint32_t(2)); })))), Value(0.2), Value(less(get(g_70811, NM(1068), SITE(103260)), Value(6.0), 1)), Value((30.0 - num(({ const Value t165517[] = {Value(d_70820), get(g_70811, NM(442), SITE(103261))}; call(G.lat_2008, undefined, t165517, uint32_t(2)); }))))}; call(t165513, t165512, t165514, uint32_t(5)); }); }); L165510: t165511; });
}
if (truthy(({ const Value t165518 = lengthOf(on14_70871, SITE(103262)); !truthy(t165518) ? t165518 : Value(less(get(g_70811, NM(1068), SITE(103263)), Value(15.0), 0)); }))) {
{
(void)({ const Value t165519 = plan9_70849->v; set(g_70811, NM(1513), t165519, SITE(103264)); t165519; });
(void)({ const Value t165520 = element(on14_70871, 0.0); set(g_70811, NM(2386), t165520, SITE(103265)); t165520; });
}
} else {
if (truthy(get(plan9_70849->v, NM(158), SITE(103266)))) {
(void)({ const Value t165521 = get(plan9_70849->v, NM(158), SITE(103267)); set(g_70811, NM(158), t165521, SITE(103268)); t165521; });
} else {
{
(void)({ const Value t165522 = made(SHAPE(1762), {get(plan9_70849->v, NM(117), SITE(103269)), get(plan9_70849->v, NM(2697), SITE(103270)), get(g_70811, NM(374), SITE(103271))}); set(g_70811, NM(639), t165522, SITE(103272)); t165522; });
(void)({ const Value t165523 = get(plan9_70849->v, NM(428), SITE(103273)); set(g_70811, NM(428), t165523, SITE(103274)); t165523; });
if (truthy(get(plan9_70849->v, NM(1123), SITE(103275)))) {
(void)({ const Value t165524 = get(plan9_70849->v, NM(1123), SITE(103276)); set(g_70811, NM(1123), t165524, SITE(103277)); t165524; });
}
(void)({ const double t165525 = 0.0; set(g_70811, NM(1876), Value(t165525), SITE(103278)); t165525; });
(void)({ const double t165526 = 0.0; set(g_70811, NM(1068), Value(t165526), SITE(103279)); t165526; });
(void)({ const Value t165527 = ({ 0.0; undefined; }); set(g_70811, NM(3127), t165527, SITE(103280)); t165527; });
(void)(p_70831 = ({ Value t165529 = ({ Value t165528 = G.YARD_2000; element(t165528, get(g_70811, NM(428), SITE(103281))); }); Value t165530 = get(i_70812, NM(103), SITE(103282)); f1165(g_70811, t165529, t165530, all6_70826, Value(9.0), 0.0, get(plan9_70849->v, NM(2697), SITE(103283)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_70834 = (!truthy(get(p_70831, NM(1070), SITE(103300))) ? 0.0 : (truthy(get(get(p_70831, NM(1070), SITE(103298)), NM(211), SITE(103299))) ? 0.6 : (truthy(({ const Value t165538 = get(g_70811, NM(639), SITE(103295)); truthy(t165538) ? t165538 : get(get(p_70831, NM(1070), SITE(103296)), NM(621), SITE(103297)); })) ? 0.1 : (truthy(({ const Value t165537 = ({ const bool t165535 = less(get(get(p_70831, NM(1070), SITE(103287)), NM(174), SITE(103288)), Value(0.0), 3); t165535 ? Value(t165535) : get(get(p_70831, NM(1070), SITE(103289)), NM(1062), SITE(103290)); }); truthy(t165537) ? t165537 : Value((!truthy(get(get(p_70831, NM(1070), SITE(103291)), NM(639), SITE(103292))) && (std::fabs(num(({ const Value t165536 = get(get(p_70831, NM(1070), SITE(103293)), NM(296), SITE(103294)); truthy(t165536) ? t165536 : Value(0.0); }))) < 0.3))); })) ? ({ double t165534 = ({ double t165533 = ({ double t165532 = G.KEEP6_2002; Jmax(t165532, num(add(({ const Value t165531[] = {get(g_70811, NM(85), SITE(103284))}; call(G.need_2027, undefined, t165531, uint32_t(1)); }), Value(0.1)))); }); (t165533 + (truthy(get(g_70811, NM(1135), SITE(103285))) ? 0.5 : 0.0)); }); (t165534 + ((std::fabs(d_70820) > 60.0) ? (0.7 * num(get(g_70811, NM(85), SITE(103286)))) : 0.0)); }) : 1.6))));
double left_70835 = ({ double t165540 = (truthy(({ const Value t165539 = get(g_70811, NM(639), SITE(103301)); truthy(t165539) ? t165539 : Value(!equal(get(g_70811, NM(428), SITE(103302)), home2_70822)); })) ? 1000000000.0 : near15_70830); double t165541 = (num(get(p_70831, NM(735), SITE(103303))) - keep4_70834); Jmin(Jmin(t165540, t165541), ahead3_70825); });
if (truthy(({ const Value t165546 = ({ const Value t165545 = ({ const Value t165544 = ({ const Value t165543 = ({ const Value t165542 = get(g_70811, NM(1135), SITE(103304)); !truthy(t165542) ? t165542 : Value(!truthy(get(g_70811, NM(639), SITE(103305)))); }); !truthy(t165543) ? t165543 : Value(less(get(g_70811, NM(296), SITE(103306)), Value(0.1), 0)); }); !truthy(t165544) ? t165544 : stands5_70833; }); !truthy(t165545) ? t165545 : Value(!truthy(get(hit3_70832, NM(211), SITE(103307)))); }); !truthy(t165546) ? t165546 : Value((left_70835 < 2.0)); }))) {
(void)(left_70835 = 0.0);
}
if (truthy(({ const bool t165549 = !truthy(get(g_70811, NM(639), SITE(103308))); !t165549 ? Value(t165549) : ({ const bool t165548 = !straight4_70828; t165548 ? Value(t165548) : ({ const Value t165547 = get(g_70811, NM(1513), SITE(103309)); !truthy(t165547) ? t165547 : stands5_70833; }); }); }))) {
(void)(left_70835 = 0.0);
}
if (truthy(({ const Value t165553 = ({ const Value t165550 = get(g_70811, NM(1135), SITE(103310)); !truthy(t165550) ? t165550 : Value((d_70820 > 120.0)); }); !truthy(t165553) ? t165553 : Value(equal(({ const Value t165551 = self; ({ const Value t165552[] = {g_70811, i_70812, dt_70815}; invoke(t165551, NM(3099), SITE(103311), t165552, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_70835 = ({ double t165563 = left_70835; Jmin(t165563, ({ double t165562 = ({ Value t165561 = add(get(i_70812, NM(103), SITE(103312)), Value(152.0)); Jmin(num(t165561), (truthy(({ const Value t165560 = ({ const Value t165558 = get(self, NM(1062), SITE(103319)); !truthy(t165558) ? t165558 : Value(({ Value t165557 = get(get(self, NM(1062), SITE(103320)), NM(103), SITE(103321)); less(t165557, add(get(i_70812, NM(103), SITE(103322)), Value(100.0)), 1); })); }); !truthy(t165560) ? t165560 : Value(({ Value t165559 = get(get(self, NM(1062), SITE(103323)), NM(103), SITE(103324)); less(t165559, get(g_70811, NM(103), SITE(103325)), 1); })); })) ? (({ double t165556 = ({ Value t165555 = get(get(self, NM(1062), SITE(103313)), NM(103), SITE(103314)); (num(t165555) - (num(({ Value t165554 = get(get(self, NM(1062), SITE(103315)), NM(85), SITE(103316)); add(t165554, get(g_70811, NM(85), SITE(103317))); })) / 2.0)); }); (t165556 - (1.3 * num(get(g_70811, NM(85), SITE(103318))))); }) - 3.0) : 1000000000000.0)); }); (t165562 - num(get(g_70811, NM(103), SITE(103326)))); })); }));
}
Value slow5_70836 = ({ const Value t165568 = ({ const Value t165564 = get(g_70811, NM(639), SITE(103327)); truthy(t165564) ? t165564 : Value((!truthy(get(g_70811, NM(1135), SITE(103328))) && !equal(get(g_70811, NM(428), SITE(103329)), home2_70822))); }); truthy(t165568) ? t165568 : ({ const Value t165567 = ({ const Value t165566 = ({ const Value t165565 = hit3_70832; !truthy(t165565) ? t165565 : stands5_70833; }); !truthy(t165566) ? t165566 : Value(!truthy(get(hit3_70832, NM(211), SITE(103330)))); }); !truthy(t165567) ? t165567 : Value((d_70820 > (-num(get(G.STOP_1480, NM(428), SITE(103331)))))); }); }); double top3_70837 = ({ double t165574 = (truthy(({ const bool t165572 = (d_70820 < (-num(get(G.STOP_1480, NM(428), SITE(103334))))); t165572 ? Value(t165572) : ({ const Value t165571 = get(g_70811, NM(1135), SITE(103335)); !truthy(t165571) ? t165571 : Value((d_70820 > 20.0)); }); })) ? ({ double t165570 = (truthy(({ const Value t165569 = get(g_70811, NM(1135), SITE(103332)); !truthy(t165569) ? t165569 : Value((d_70820 > 150.0)); })) ? 24.0 : 15.0); (t165570 * (truthy(get(g_70811, NM(1155), SITE(103333))) ? 1.7 : 1.0)); }) : (5.5 * hot3_70818)); double t165575 = (truthy(({ const Value t165573 = slow5_70836; !truthy(t165573) ? t165573 : Value((std::fabs(d_70820) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_70811, NM(85), SITE(103336))))) : 99.0); Jmin(Jmin(t165574, t165575), std::sqrt((((2.0 * 1.6) * hot3_70818) * Jmax(0.0, left_70835)))); }); Value was_70838 = get(g_70811, NM(296), SITE(103337));
(void)({ const double t165581 = Jmax(0.0, num(({ Value t165580 = get(g_70811, NM(296), SITE(103338)); add(t165580, ({ const Value t165576[] = {Value((top3_70837 - num(get(g_70811, NM(296), SITE(103339))))), Value((((-(({ Value t165578 = get(p_70831, NM(735), SITE(103340)); less(t165578, Value((1.0 + (({ Value t165577 = get(g_70811, NM(296), SITE(103341)); (num(t165577) * num(get(g_70811, NM(296), SITE(103342)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_70818) * num(dt_70815))), Value((((truthy(({ const Value t165579 = get(g_70811, NM(1135), SITE(103343)); !truthy(t165579) ? t165579 : Value((d_70820 > 150.0)); })) ? 2.6 : 1.7) * hot3_70818) * num(dt_70815)))}; call(G.clamp4_264, undefined, t165576, uint32_t(3)); })); }))); set(g_70811, NM(296), Value(t165581), SITE(103344)); t165581; });
if ((left_70835 < 0.05)) {
(void)({ const double t165582 = 0.0; set(g_70811, NM(296), Value(t165582), SITE(103345)); t165582; });
}
double go4_70839 = ({ double t165583 = (num(get(g_70811, NM(296), SITE(103346))) * num(dt_70815)); Jmin(t165583, Jmax(0.0, num(get(p_70831, NM(735), SITE(103347))))); });
if (((go4_70839 > 0.0) && !truthy(({ const Value t165584 = self; ({ const Value t165585[] = {g_70811, ({ Value t165586 = G.YARD_2000; element(t165586, get(g_70811, NM(428), SITE(103348))); }), Value(go4_70839), get(g_70811, NM(296), SITE(103349)), i_70812, all6_70826, dt_70815}; invoke(t165584, NM(716), SITE(103350), t165585, uint32_t(7)); }); })))) {
(void)({ const double t165587 = 0.0; set(g_70811, NM(296), Value(t165587), SITE(103351)); t165587; });
}
(void)({ const double t165589 = ((({ Value t165588 = get(g_70811, NM(296), SITE(103352)); less(t165588, Value((num(was_70838) - (0.4 * num(dt_70815)))), 0); }) || (!truthy(get(g_70811, NM(1135), SITE(103353))) && less(get(g_70811, NM(296), SITE(103354)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_70811, NM(392), Value(t165589), SITE(103355)); t165589; });
(void)({ const Value t165593 = ({ const Value t165592 = ({ const bool t165591 = (d_70820 < ((-num(get(G.STOP_1480, NM(428), SITE(103356)))) - 20.0)); t165591 ? Value(t165591) : ({ const Value t165590 = get(g_70811, NM(1135), SITE(103357)); !truthy(t165590) ? t165590 : Value(less(Value(d_70820), get(G.STOP_1480, NM(428), SITE(103358)), 1)); }); }); truthy(t165592) ? t165592 : Value(!!truthy(get(g_70811, NM(639), SITE(103359)))); }); set(g_70811, NM(653), t165593, SITE(103360)); t165593; });
if (truthy(get(g_70811, NM(639), SITE(103361)))) {
{
double gone2_70875 = ({ Value t165594 = get(g_70811, NM(374), SITE(103362)); (num(t165594) - num(get(get(g_70811, NM(639), SITE(103363)), NM(123), SITE(103364)))); });
(void)({ Value t165598 = get(g_70811, NM(639), SITE(103368)); ({ const Value t165597 = ({ const Value t165595 = get(get(g_70811, NM(639), SITE(103365)), NM(117), SITE(103366)); ({ const Value t165596[] = {Value(function(w11282, "", 1, {Value(gone2_70875)}, 2))}; invoke(t165595, NM(70), SITE(103367), t165596, uint32_t(1)); }); }); set(t165598, NM(117), t165597, SITE(103369)); t165597; }); });
if (truthy(({ const Value t165599[] = {Value(({ Value t165601 = get(g_70811, NM(442), SITE(103370)); (num(t165601) - num(({ Value t165600 = G.YARD_2000; element(t165600, get(g_70811, NM(428), SITE(103371))); }))); })), get(g_70811, NM(847), SITE(103372))}; call(G.inLane_2023, undefined, t165599, uint32_t(2)); }))) {
(void)({ const Value t165602 = null; set(g_70811, NM(639), t165602, SITE(103373)); t165602; });
}
}
}
bool waits_70840 = less(get(g_70811, NM(296), SITE(103374)), Value(0.1), 0);
(void)({ const Value t165604 = (waits_70840 ? add(({ const Value t165603 = get(g_70811, NM(1069), SITE(103375)); truthy(t165603) ? t165603 : Value(0.0); }), dt_70815) : Value(0.0)); set(g_70811, NM(1069), t165604, SITE(103376)); t165604; });
(void)({ const Value t165613 = (truthy(({ const bool t165612 = waits_70840; !t165612 ? Value(t165612) : ({ Value t165610; t165610 = ({ const Value t165611 = get(p_70831, NM(1070), SITE(103380)); if (t165611.none()) goto L165609; get(t165611, NM(1062), SITE(103381)); }); L165609: t165610; }); })) ? add(({ const Value t165605 = get(g_70811, NM(3125), SITE(103377)); truthy(t165605) ? t165605 : Value(0.0); }), dt_70815) : (waits_70840 ? ({ const Value t165606 = get(g_70811, NM(3125), SITE(103378)); truthy(t165606) ? t165606 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t165608 = ({ const Value t165607 = get(g_70811, NM(3125), SITE(103379)); truthy(t165607) ? t165607 : Value(0.0); }); (num(t165608) - (num(dt_70815) * 0.5)); }))))); set(g_70811, NM(3125), t165613, SITE(103382)); t165613; });
if (truthy(({ const Value t165625 = ({ const Value t165624 = ({ const Value t165622 = ({ const Value t165618 = ({ const Value t165617 = ({ Value t165615; t165615 = ({ const Value t165616 = get(p_70831, NM(1070), SITE(103383)); if (t165616.none()) goto L165614; get(t165616, NM(1062), SITE(103384)); }); L165614: t165615; }); !truthy(t165617) ? t165617 : Value(waits_70840); }); !truthy(t165618) ? t165618 : Value(!truthy(get(g_70811, NM(3128), SITE(103385)))); }); !truthy(t165622) ? t165622 : Value(({ Value t165621 = get(g_70811, NM(3125), SITE(103386)); less(t165621, ({ const Value t165620 = ({ Value t165619 = G.PATIENCE2_2100; element(t165619, get(get(get(self, NM(4), SITE(103387)), NM(104), SITE(103388)), NM(80), SITE(103389))); }); truthy(t165620) ? t165620 : Value(4.0); }), 1); })); }); !truthy(t165624) ? t165624 : Value(({ Value t165623 = get(self, NM(502), SITE(103390)); less(t165623, get(self, NM(2335), SITE(103391)), 1); })); }); !truthy(t165625) ? t165625 : Value((std::fabs(num(get(get(self, NM(1062), SITE(103392)), NM(296), SITE(103393)))) < 0.5)); }))) {
{
if (!equal(({ Value t165627; t165627 = ({ const Value t165628 = self; const Value t165629 = get(t165628, NM(1012), SITE(103394)); if (t165629.none()) goto L165626; ({ const Value t165630[] = {g_70811, Value((30.0 - num(({ const Value t165631[] = {Value(d_70820), get(g_70811, NM(442), SITE(103395))}; call(G.lat_2008, undefined, t165631, uint32_t(2)); }))))}; call(t165629, t165628, t165630, uint32_t(2)); }); }); L165626: t165627; }), Value(false))) {
{
(void)({ const bool t165632 = true; set(g_70811, NM(3128), Value(t165632), SITE(103396)); t165632; });
(void)({ const Value t165633 = add(get(self, NM(502), SITE(103397)), Value(9.0)); set(self, NM(2335), t165633, SITE(103398)); t165633; });
}
}
}
}
if (waits_70840) {
{
for (Walk t165634(walkers4_70817); t165634.next();) { Value t_70877 = t165634.now();
if (({ Value t165635 = get(g_70811, NM(476), SITE(103399)); f1163(t165635, get(t_70877, NM(476), SITE(103400)), Value((-0.1)), undefined); })) {
(void)({ Value t165637; t165637 = ({ const Value t165638 = self; const Value t165639 = get(t165638, NM(2454), SITE(103401)); if (t165639.none()) goto L165636; ({ const Value t165640[] = {get(t_70877, NM(60), SITE(103402)), Value((30.0 - num(({ const Value t165641[] = {Value(d_70820), get(g_70811, NM(442), SITE(103403))}; call(G.lat_2008, undefined, t165641, uint32_t(2)); })))), dt_70815, Value(true)}; call(t165639, t165638, t165640, uint32_t(4)); }); }); L165636: t165637; });
}
}
if (truthy(({ const Value t165647 = ({ const Value t165646 = ({ Value t165643; t165643 = ({ const Value t165644 = get(p_70831, NM(1070), SITE(103404)); if (t165644.none()) goto L165642; get(t165644, NM(211), SITE(103405)); }); L165642: t165643; }); !truthy(t165646) ? t165646 : Value(({ Value t165645 = get(g_70811, NM(1069), SITE(103406)); less(t165645, Value((truthy(get(g_70811, NM(639), SITE(103407))) ? 0.3 : 2.5)), 1); })); }); !truthy(t165647) ? t165647 : get(get(p_70831, NM(1070), SITE(103408)), NM(60), SITE(103409)); }))) {
(void)({ Value t165649; t165649 = ({ const Value t165650 = self; const Value t165651 = get(t165650, NM(2454), SITE(103410)); if (t165651.none()) goto L165648; ({ const Value t165652[] = {get(get(p_70831, NM(1070), SITE(103411)), NM(60), SITE(103412)), Value((30.0 - num(({ const Value t165653[] = {Value(d_70820), ({ Value t165654 = G.YARD_2000; element(t165654, get(g_70811, NM(428), SITE(103413))); })}; call(G.lat_2008, undefined, t165653, uint32_t(2)); })))), dt_70815, Value(less(get(g_70811, NM(1068), SITE(103414)), Value(8.0), 1)), Value((30.0 - num(({ const Value t165655[] = {Value(d_70820), get(g_70811, NM(442), SITE(103415))}; call(G.lat_2008, undefined, t165655, uint32_t(2)); }))))}; call(t165651, t165650, t165652, uint32_t(5)); }); }); L165648: t165649; });
}
}
}
if ((!truthy(get(g_70811, NM(1135), SITE(103416))) && !truthy(get(g_70811, NM(639), SITE(103417))))) {
{
bool row9_70878 = (equal(get(g_70811, NM(428), SITE(103418)), home2_70822) && straight4_70828);
if (((row9_70878 && less(get(g_70811, NM(296), SITE(103419)), Value(0.05), 0)) && (({ Value t165656 = get(g_70811, NM(1123), SITE(103420)); (num(t165656) - num(get(g_70811, NM(103), SITE(103421)))); }) < 0.4))) {
{
(void)({ const double t165657 = 0.0; set(g_70811, NM(174), Value(t165657), SITE(103422)); t165657; });
(void)({ const bool t165658 = false; set(g_70811, NM(1155), Value(t165658), SITE(103423)); t165658; });
(void)({ const double t165659 = 0.0; set(g_70811, NM(1069), Value(t165659), SITE(103424)); t165659; });
}
} else {
if ((!equal(get(g_70811, NM(776), SITE(103425)), TX(1387)) && ((!equal(get(g_70811, NM(428), SITE(103426)), home2_70822) && (near15_70830 < 2.5)) || less(get(g_70811, NM(1069), SITE(103427)), Value(3.0), 1)))) {
{
Value q2_70880 = ({ const Value t165660 = self; ({ const Value t165661[] = {get(g_70811, NM(776), SITE(103428)), get(g_70811, NM(85), SITE(103429)), Value(true), g_70811}; invoke(t165660, NM(3124), SITE(103430), t165661, uint32_t(4)); }); });
if ((row9_70878 && (std::fabs(({ Value t165662 = get(g_70811, NM(1123), SITE(103431)); (num(t165662) - num(get(g_70811, NM(103), SITE(103432)))); })) < 2.4))) {
(void)({ const Value t165663 = get(g_70811, NM(103), SITE(103433)); set(g_70811, NM(1123), t165663, SITE(103434)); t165663; });
} else {
if (truthy(({ const Value t165670 = ({ const Value t165668 = q2_70880; !truthy(t165668) ? t165668 : Value(({ Value t165667 = get(q2_70880, NM(1123), SITE(103435)); less(t165667, ({ Value t165666 = get(g_70811, NM(103), SITE(103436)); add(t165666, (row9_70878 ? Value((-0.3)) : ({ Value t165665 = get(g_70811, NM(85), SITE(103437)); add(t165665, ({ const Value t165664[] = {get(g_70811, NM(85), SITE(103438))}; call(G.into_2025, undefined, t165664, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t165670) ? t165670 : Value((std::fabs(({ Value t165669 = get(q2_70880, NM(1123), SITE(103439)); (num(t165669) - num(get(g_70811, NM(1123), SITE(103440)))); })) > 0.3)); }))) {
{
(void)({ const Value t165671 = get(q2_70880, NM(1123), SITE(103441)); set(g_70811, NM(1123), t165671, SITE(103442)); t165671; });
(void)({ const Value t165672 = get(q2_70880, NM(1098), SITE(103443)); set(g_70811, NM(1098), t165672, SITE(103444)); t165672; });
}
} else {
if ((!equal(get(g_70811, NM(428), SITE(103445)), home2_70822) || less(get(g_70811, NM(1069), SITE(103446)), Value(25.0), 1))) {
(void)f11283(g_70811);
}
}
}
}
} else {
if ((equal(get(g_70811, NM(776), SITE(103447)), TX(1387)) && less(get(g_70811, NM(1069), SITE(103448)), Value(25.0), 1))) {
(void)({ const Value t165673 = get(g_70811, NM(103), SITE(103449)); set(g_70811, NM(1123), t165673, SITE(103450)); t165673; });
}
}
}
(void)({ const bool t165674 = false; set(g_70811, NM(172), Value(t165674), SITE(103451)); t165674; });
}
}
if (({ Value t165676 = get(g_70811, NM(103), SITE(103452)); less(t165676, add(({ Value t165675 = get(i_70812, NM(103), SITE(103453)); add(t165675, get(G.STOP_1480, NM(123), SITE(103454))); }), Value(90.0)), 1); })) {
(void)({ const Value t165677 = get(self, NM(117), SITE(103455)); ({ const Value t165678[] = {n3_70816, Value(1.0)}; invoke(t165677, NM(526), SITE(103456), t165678, uint32_t(2)); }); });
}
return undefined;
}
// on14 63123
Value f11283(Value g_70811) { 
(void)({ const bool t165701 = true; set(g_70811, NM(1135), Value(t165701), SITE(103485)); t165701; });
(void)({ const bool t165704 = ({ const bool t165703 = ({ const bool t165702 = false; set(g_70811, NM(172), Value(t165702), SITE(103486)); t165702; }); set(g_70811, NM(1390), Value(t165703), SITE(103487)); t165703; }); set(g_70811, NM(761), Value(t165704), SITE(103488)); t165704; });
return undefined;
}
// function 63572
static Sleeper g11304(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_70954 = c.fn->held_()[0]; const Value o_70956 = c.fn->held_()[1]; const Value list5_70955 = c.fn->held_()[2]; Value S44_70957 = c[0]; 
Value a2_70958 = ({ const Value t165850 = S44_70957; ({ const Value t165851[] = {(equal(Value(kindOf(who3_70954)), TX(543)) ? ({ const Value t165852[] = {S44_70957}; call(who3_70954, undefined, t165852, uint32_t(1)); }) : (truthy(({ const Value t165855 = global(NM(122), SITE(103623)); ({ const Value t165856[] = {who3_70954}; invoke(t165855, NM(785), SITE(103624), t165856, uint32_t(1)); }); })) ? ({ const Value t165853 = S44_70957; ({ const Value t165854[] = {who3_70954}; invoke(t165853, NM(1128), SITE(103622), t165854, uint32_t(1)); }); }) : who3_70954)), get(o_70956, NM(123), SITE(103625))}; invoke(t165850, NM(1129), SITE(103626), t165851, uint32_t(2)); }); });
if (truthy(get(o_70956, NM(84), SITE(103627)))) {
(void)({ const Value t165859 = (equal(Value(kindOf(get(o_70956, NM(84), SITE(103630)))), TX(543)) ? ({ const Value t165857 = o_70956; ({ const Value t165858[] = {S44_70957}; invoke(t165857, NM(84), SITE(103628), t165858, uint32_t(1)); }); }) : get(o_70956, NM(84), SITE(103629))); set(a2_70958, NM(84), t165859, SITE(103631)); t165859; });
}
Value t_70959 = ({ const Value t165867 = get(o_70956, NM(411), SITE(103632)); !truthy(t165867) ? t165867 : ({ const Value t165860 = S44_70957; ({ const Value t165861[] = {element(get(o_70956, NM(411), SITE(103633)), 0.0), ({ Value t165863 = get(S44_70957, NM(7), SITE(103634)); add(t165863, ({ const Value t165862 = element(get(o_70956, NM(411), SITE(103635)), 1.0); !t165862.none() ? t165862 : Value(0.8); })); }), ({ Value t165865 = get(S44_70957, NM(493), SITE(103636)); add(t165865, ({ const Value t165864 = element(get(o_70956, NM(411), SITE(103637)), 2.0); !t165864.none() ? t165864 : Value((-0.05)); })); }), ({ const Value t165866 = element(get(o_70956, NM(411), SITE(103638)), 3.0); truthy(t165866) ? t165866 : Value(object()); })}; invoke(t165860, NM(411), SITE(103639), t165861, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t165868 = a2_70958; ({ const Value t165869[] = {get(S44_70957, NM(7), SITE(103640)), get(S44_70957, NM(493), SITE(103641)), get(o_70956, NM(1127), SITE(103642))}; invoke(t165868, NM(1127), SITE(103643), t165869, uint32_t(3)); }); })});
for (Walk t165870(list5_70955); t165870.next();) { const Value t165871 = listOf(t165870.now()); Value pose4_70960 = element(t165871, 0.0); Value p_70961 = element(t165871, 1.0); Value q2_70962 = element(t165871, 2.0); Value t165872 = element(t165871, 3.0); if (t165872.undef()) t165872 = Value(object()); Value m3_70963 = t165872;
{
if (truthy(({ const Value t165875 = get(m3_70963, NM(1125), SITE(103644)); !truthy(t165875) ? t165875 : Value(!truthy(({ const Value t165873 = S44_70957; ({ const Value t165874[] = {get(m3_70963, NM(1125), SITE(103645))}; invoke(t165873, NM(124), SITE(103646), t165874, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t165876 = m3_70963; needObject(t165876); Value snd_70964 = get(t165876, NM(1113), SITE(103647)); Value t165877 = get(t165876, NM(1114), SITE(103648)); if (t165877.undef()) t165877 = Value((-20.0)); Value dB_70965 = t165877; Value chance_70966 = get(t165876, NM(1125), SITE(103649)); Value rest5_70967 = restOf(t165876, {NM(1113), NM(1114), NM(1125)});
if (truthy(snd_70964)) {
(void)({ const Value t165878 = S44_70957; ({ const Value t165879[] = {snd_70964, dB_70965, a2_70958, Value(0.3)}; invoke(t165878, NM(1113), SITE(103650), t165879, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t165880 = a2_70958; ({ const Value t165881[] = {pose4_70960, ({ const Value t165882 = S44_70957; ({ const Value t165883[] = {p_70961, q2_70962}; invoke(t165882, NM(126), SITE(103651), t165883, uint32_t(2)); }); }), ({ Obj* t165884 = object(2); copyInto(t165884, ((isIn(TX(11912), rest5_70967) || !truthy(get(o_70956, NM(84), SITE(103653)))) ? Value(object()) : made(SHAPE(181), {get(a2_70958, NM(84), SITE(103652))}))); copyInto(t165884, rest5_70967); Value{t165884}; })}; invoke(t165880, NM(1131), SITE(103654), t165881, uint32_t(3)); }); })});
}
}
if (truthy(t_70959)) {
(void)({ const bool t165885 = true; set(t_70959, NM(1135), Value(t165885), SITE(103655)); t165885; });
}
if (truthy(get(o_70956, NM(1122), SITE(103656)))) {
(void)({ const Value t165886 = ({ 0.0; undefined; }); set(a2_70958, NM(84), t165886, SITE(103657)); t165886; });
}
(void)(co_await Each{({ const Value t165887 = a2_70958; ({ const Value t165888[] = {({ const Value t165889 = get(o_70956, NM(428), SITE(103658)); truthy(t165889) ? t165889 : Value(0.0); }), get(o_70956, NM(1127), SITE(103659))}; invoke(t165887, NM(143), SITE(103660), t165888, uint32_t(2)); }); })});
co_return undefined;
}
Value w11304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oddPet 63721
Value w11325(const Call& c) { (void)c;     Value kind3_71023 = c[0]; Value t166225 = c[1]; if (t166225.undef()) t166225 = Value(object()); Value o_71024 = t166225; 
return Value(function(w11326, "", 1, {o_71024, kind3_71023}, 0));
}
// table3 63752
Value w11327(const Call& c) { (void)c;     Value S44_71030 = c[0]; Value t166290 = c[1]; if (t166290.undef()) t166290 = Value(1.8); Value w_71031 = t166290; 
return ({ const Value t166291 = S44_71030; ({ const Value t166292[] = {(equal(get(get(S44_71030, NM(1136), SITE(103957)), NM(83), SITE(103958)), TX(55)) ? TX(1109) : ({ const Value t166293 = S44_71030; ({ const Value t166294[] = {TX(11913), TX(1109)}; invoke(t166293, NM(1128), SITE(103956), t166294, uint32_t(2)); }); })), get(S44_71030, NM(7), SITE(103959)), Value((num(get(S44_71030, NM(493), SITE(103960))) - 0.04)), made(SHAPE(1767), {({ const Value t166295 = S44_71030; ({ const Value t166296[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t166295, NM(1128), SITE(103961), t166296, uint32_t(3)); }); })})}; invoke(t166291, NM(411), SITE(103962), t166292, uint32_t(4)); }); });
}
// function 66315
Value w11354(const Call& c) { (void)c;   const Value from4_71081 = c.fn->held_()[0];  Value a2_71100 = c[0]; 
return ({ const Value t166570 = a2_71100; ({ const Value t166571[] = {Value((equal(from4_71081, TX(13)) ? (-1.0) : 1.0))}; invoke(t166570, NM(143), SITE(104146), t166571, uint32_t(1)); }); });
}
// moonFits 68745
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value p_71401 = c[0]; Value N8_71402 = c[1]; 
return (truthy(get(N8_71402, NM(756), SITE(105649))) ? ({ const bool t168673 = !truthy(get(p_71401, NM(1126), SITE(105636))); !t168673 ? Value(t168673) : ({ const Value t168672 = ({ const Value t168661 = get(p_71401, NM(606), SITE(105637)); truthy(t168661) ? t168661 : ({ Value t168658; t168658 = ({ const Value t168659 = get(p_71401, NM(1111), SITE(105638)); if (t168659.none()) goto L168657; ({ const Value t168660[] = {TX(191)}; invoke(t168659, NM(443), SITE(105639), t168660, uint32_t(1)); }); }); L168657: t168658; }); }); truthy(t168672) ? t168672 : ({ const bool t168671 = (!truthy(get(p_71401, NM(1111), SITE(105640))) && !truthy(({ const Value t168662 = G.AWAY_2161; ({ const Value t168663[] = {get(p_71401, NM(80), SITE(105641))}; invoke(t168662, NM(84), SITE(105642), t168663, uint32_t(1)); }); }))); !t168671 ? Value(t168671) : ({ const bool t168670 = !truthy(({ Value t168665; t168665 = ({ const Value t168666 = get(p_71401, NM(1156), SITE(105643)); if (t168666.none()) goto L168664; ({ const Value t168667[] = {TX(191)}; invoke(t168666, NM(443), SITE(105644), t168667, uint32_t(1)); }); }); L168664: t168665; })); t168670 ? Value(t168670) : ({ const Value t168668 = G.AIRY_2160; ({ const Value t168669[] = {get(p_71401, NM(80), SITE(105645))}; invoke(t168668, NM(84), SITE(105646), t168669, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_71401, NM(606), SITE(105647))) && !truthy(get(p_71401, NM(756), SITE(105648))))));
}
// constructor 69693
Value w11490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_71544 = c[0]; Value play_71545 = c[1]; Value spot7_71546 = c[2]; 
(void)({ const Value t169042 = life_71544; set(self, NM(1083), t169042, SITE(105978)); t169042; });
(void)({ const Value t169043 = play_71545; set(self, NM(1103), t169043, SITE(105979)); t169043; });
(void)({ const Value t169044 = spot7_71546; set(self, NM(1044), t169044, SITE(105980)); t169044; });
(void)({ const Value t169049 = ({ const Value t169048 = ({ Value t169046; t169046 = ({ const Value t169047 = spot7_71546; if (t169047.none()) goto L169045; get(t169047, NM(7), SITE(105981)); }); L169045: t169046; }); !t169048.none() ? t169048 : Value(0.0); }); set(self, NM(7), t169049, SITE(105982)); t169049; });
(void)({ const Value t169054 = ({ const Value t169053 = ({ Value t169051; t169051 = ({ const Value t169052 = spot7_71546; if (t169052.none()) goto L169050; get(t169052, NM(493), SITE(105983)); }); L169050: t169051; }); !t169053.none() ? t169053 : get(G.Z2_2196, NM(496), SITE(105984)); }); set(self, NM(493), t169054, SITE(105985)); t169054; });
(void)({ const Value t169055 = Value(array()); set(self, NM(117), t169055, SITE(105986)); t169055; });
(void)({ const Value t169056 = Value(array()); set(self, NM(1615), t169056, SITE(105987)); t169056; });
(void)({ const double t169057 = 0.0; set(self, NM(174), Value(t169057), SITE(105988)); t169057; });
(void)({ const Value t169058 = Value(array()); set(self, NM(1508), t169058, SITE(105989)); t169058; });
return self;
}
// q2 69731
Value w11500(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_71565 = c[0]; 
return element(l_71565, double(i32(({ Value t169191 = ({ const Value t169190 = self; invoke(t169190, NM(61), SITE(106086), nullptr, uint32_t(0)); }); (num(t169191) * num(lengthOf(l_71565, SITE(106087)))); })) | i32(0.0)));
}
// play 70120
Value w11548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71714 = c[0]; Value spot7_71715 = c[1]; 
Value S44_71716 = ({ const Value t169723[] = {self, p_71714, spot7_71715}; construct(G.Scene_2204, t169723, uint32_t(3)); });
(void)({ const Value t169724 = self; ({ const Value t169725[] = {S44_71716, ({ const Value t169726 = p_71714; ({ const Value t169727[] = {S44_71716}; invoke(t169726, NM(1103), SITE(106600), t169727, uint32_t(1)); }); })}; invoke(t169724, NM(617), SITE(106601), t169725, uint32_t(2)); }); });
return S44_71716;
}
// function 70413
Value w11611(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71901 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_71900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_71902 = c.fn->held_()[2];  const Value t170284 = listOf(c[0]); Value zb_71923 = element(t170284, 0.0); Value a3_71924 = element(t170284, 1.0); Value b_71925 = element(t170284, 2.0); 
return Value((less(({ const Value t170285[] = {Value((num(zb_71923) - num(z0_71901->v)))}; call(G.abs8_2190, undefined, t170285, uint32_t(1)); }), Value(0.85), 0) && (less(x02_71900->v, a3_71924, 2) ? (({ Value t170286 = x02_71900->v; less(t170286, Value((num(a3_71924) - 1.0)), 1); }) && less(x12_71902, a3_71924, 1)) : (({ Value t170287 = x02_71900->v; less(t170287, add(b_71925, Value(1.0)), 0); }) && less(x12_71902, b_71925, 0)))));
}
// dark2 70520
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value q2_71980 = c[0]; 
return add(TX(1788), ({ const Value t170413 = ({ const Value t170411 = ({ const Value t170410[] = {q2_71980}; call(G.hx4_2195, undefined, t170410, uint32_t(1)); }); ({ const Value t170412[] = {Value(function(w11635, "", 1, {}, 2))}; invoke(t170411, NM(16), SITE(107249), t170412, uint32_t(1)); }); }); ({ const Value t170414[] = {TX(2)}; invoke(t170413, NM(17), SITE(107250), t170414, uint32_t(1)); }); }));
}
// blink 70917
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72455 = c[0]; Value a2_72456 = c[1]; Value x_72457 = c[2]; Value y_72458 = c[3]; Value m3_72459 = c[4]; 
if ((Jmod((num(get(K2_72455, NM(502), SITE(107570))) * 2.4), 1.0) < 0.5)) {
{
Value P15_72460 = ({ const Value t171062[] = {K2_72455, a2_72456, x_72457, y_72458, m3_72459}; call(G.pen2_2212, undefined, t171062, uint32_t(5)); });
for (Walk t171063(listed({Value((-num(({ const Value t171064 = get(a2_72456, NM(62), SITE(107571)); truthy(t171064) ? t171064 : Value(2.1); })))), ({ const Value t171065 = get(a2_72456, NM(62), SITE(107572)); truthy(t171065) ? t171065 : Value(2.1); })})); t171063.next();) { Value u_72461 = t171063.now();
(void)({ const Value t171066 = P15_72460; ({ const Value t171067[] = {u_72461, Value(0.7), Value(0.22), ({ const Value t171068 = K2_72455; ({ const Value t171069[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t171068, NM(555), SITE(107573), t171069, uint32_t(2)); }); }), Value(false)}; invoke(t171066, NM(349), SITE(107574), t171067, uint32_t(5)); }); });
}
}
}
return undefined;
}
// chain 72582
Value w11795(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain2_2432;
}
// drum 72589
Value w11802(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_2444;
}
// P15 75981
Value w12049(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74183 = c.fn->held_()[0]; const Value y_74184 = c.fn->held_()[1];  Value col_74206 = c[0]; Value a2_74207 = c[1]; 
return ({ const Value t175453 = self; ({ const Value t175454[] = {K2_74183, get(y_74184, NM(493), SITE(110787)), col_74206, a2_74207}; invoke(t175453, NM(193), SITE(110788), t175454, uint32_t(4)); }); });
}
// held 76245
Value w12065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74248 = c[0]; Value x_74249 = c[1]; Value y_74250 = c[2]; Value m3_74251 = c[3]; Value o_74252 = c[4]; 
const Value t175813 = K2_74248; needObject(t175813); Value c2_74253 = get(t175813, NM(186), SITE(111016)); Value here3_74254 = get(t175813, NM(501), SITE(111017)); Value time_74255 = get(t175813, NM(502), SITE(111018)); Value d_74256 = ({ const Value t175814 = get(o_74252, NM(370), SITE(111019)); truthy(t175814) ? t175814 : Value(1.0); }); Value k_74257 = ({ const Value t175815 = get(o_74252, NM(152), SITE(111020)); truthy(t175815) ? t175815 : Value(1.0); });
if (truthy(get(o_74252, NM(511), SITE(111021)))) {
{
Value w_74258 = ({ const Value t175816[] = {Value(((-num(get(here3_74254, NM(578), SITE(111022)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t175816, uint32_t(3)); }); double sh4_74259 = (equal(get(o_74252, NM(511), SITE(111023)), Value(2.0)) ? (0.12 * std::sin(({ double t175817 = (num(time_74255) * 17.0); (t175817 + (num(x_74249) * 0.01)); }))) : 0.0);
(void)({ const Value t175818 = c2_74253; invoke(t175818, NM(35), SITE(111024), nullptr, uint32_t(0)); });
(void)({ const Value t175819 = c2_74253; ({ const Value t175820[] = {add(x_74249, Value((((num(d_74256) * 0.2) * num(m3_74251)) * num(k_74257)))), Value((num(y_74250) - (((equal(get(o_74252, NM(361), SITE(111025)), TX(1320)) ? 0.98 : 1.32) * num(m3_74251)) * num(k_74257))))}; invoke(t175819, NM(187), SITE(111026), t175820, uint32_t(2)); }); });
(void)({ const Value t175821 = c2_74253; ({ const Value t175822[] = {Value((((-num(w_74258)) * 0.6) + sh4_74259))}; invoke(t175821, NM(279), SITE(111027), t175822, uint32_t(1)); }); });
(void)({ const Value t175823 = c2_74253; ({ const Value t175824[] = {Value(({ double t175827 = (num(m3_74251) * num(k_74257)); (t175827 * num(({ const Value t175825[] = {Value(0.12), Value(1.0), ({ const Value t175826 = get(o_74252, NM(137), SITE(111028)); !t175826.none() ? t175826 : Value(1.0); })}; call(G.mix3_265, undefined, t175825, uint32_t(3)); }))); })), Value(((-num(m3_74251)) * num(k_74257)))}; invoke(t175823, NM(188), SITE(111029), t175824, uint32_t(2)); }); });
(void)({ const Value t175828 = c2_74253; const Value t175830 = get(t175828, NM(30), SITE(111030)); const double t175831 = (num(t175830) * num(({ const Value t175832[] = {({ const Value t175833 = get(o_74252, NM(137), SITE(111031)); !t175833.none() ? t175833 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t175832, uint32_t(3)); }))); set(t175828, NM(30), Value(t175831), SITE(111032)); t175831; });
(void)({ const Value t175835 = ({ const Value t175834 = TX(225); set(c2_74253, NM(325), t175834, SITE(111033)); t175834; }); set(c2_74253, NM(303), t175835, SITE(111034)); t175835; });
(void)({ const double t175836 = (1.0 / num(m3_74251)); set(c2_74253, NM(290), Value(t175836), SITE(111035)); t175836; });
(void)({ const Value t175837 = get(K2_74248, NM(190), SITE(111036)); set(c2_74253, NM(289), t175837, SITE(111037)); t175837; });
Value col_74260 = ({ const Value t175838 = K2_74248; ({ const Value t175839[] = {({ const Value t175840 = K2_74248; ({ const Value t175841[] = {({ const Value t175842 = get(K2_74248, NM(207), SITE(111038)); ({ const Value t175843[] = {({ const Value t175844 = K2_74248; ({ const Value t175845[] = {get(o_74252, NM(463), SITE(111039))}; invoke(t175844, NM(1594), SITE(111040), t175845, uint32_t(1)); }); })}; invoke(t175842, NM(193), SITE(111041), t175843, uint32_t(1)); }); }), get(get(K2_74248, NM(207), SITE(111042)), NM(104), SITE(111043)), Value((0.3 * num(get(get(K2_74248, NM(207), SITE(111044)), NM(65), SITE(111045)))))}; invoke(t175840, NM(556), SITE(111046), t175841, uint32_t(3)); }); })}; invoke(t175838, NM(555), SITE(111047), t175839, uint32_t(1)); }); });
(void)({ const Value t175846 = c2_74253; invoke(t175846, NM(119), SITE(111048), nullptr, uint32_t(0)); });
(void)({ const Value t175847 = c2_74253; ({ const Value t175848[] = {Value(0.0), Value((-0.12))}; invoke(t175847, NM(326), SITE(111049), t175848, uint32_t(2)); }); });
(void)({ const Value t175849 = c2_74253; ({ const Value t175850[] = {Value(0.0), Value(0.85)}; invoke(t175849, NM(276), SITE(111050), t175850, uint32_t(2)); }); });
(void)({ const Value t175851 = c2_74253; invoke(t175851, NM(291), SITE(111051), nullptr, uint32_t(0)); });
if (equal(get(o_74252, NM(511), SITE(111052)), Value(2.0))) {
{
(void)({ const Value t175852 = c2_74253; ({ const Value t175853[] = {Value(0.0), Value(0.85)}; invoke(t175852, NM(187), SITE(111053), t175853, uint32_t(2)); }); });
(void)({ const Value t175854 = self; ({ const Value t175855[] = {c2_74253, col_74260, Value(0.0)}; invoke(t175854, NM(730), SITE(111054), t175855, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t175856 = c2_74253; ({ const Value t175857[] = {Value(0.0), Value(0.62)}; invoke(t175856, NM(187), SITE(111055), t175857, uint32_t(2)); }); });
(void)({ const Value t175858[] = {c2_74253, Value(0.56), Value(0.28)}; call(G.awning_2384, undefined, t175858, uint32_t(3)); });
(void)({ const Value t175859 = col_74260; set(c2_74253, NM(27), t175859, SITE(111056)); t175859; });
(void)({ const Value t175860 = c2_74253; invoke(t175860, NM(204), SITE(111057), nullptr, uint32_t(0)); });
(void)({ const Value t175861 = c2_74253; invoke(t175861, NM(291), SITE(111058), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175862 = c2_74253; invoke(t175862, NM(40), SITE(111059), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74254, NM(490), SITE(111060)), Value(3.0), 0)) {
(void)({ const Value t175863 = self; ({ const Value t175864[] = {K2_74248, add(x_74249, Value((((num(d_74256) * 0.22) * num(m3_74251)) * num(k_74257)))), Value((num(y_74250) - ((1.55 * num(m3_74251)) * num(k_74257)))), m3_74251, d_74256, Value((num(x_74249) * 0.13))}; invoke(t175863, NM(3217), SITE(111061), t175864, uint32_t(6)); }); });
}
return undefined;
}
// track3 76831
Value f12117(Value z_74654, double w_74655, Value c2_74634, Value R6_74633) { 
(void)({ const Value t176767 = c2_74634; invoke(t176767, NM(119), SITE(111886), nullptr, uint32_t(0)); });
(void)({ const Value t176768 = R6_74633; ({ const Value t176769[] = {({ const Value t176770 = z_74654; ({ const Value t176771[] = {Value(function(w12118, "", 1, {Value(w_74655)}, 2))}; invoke(t176770, NM(16), SITE(111887), t176771, uint32_t(1)); }); })}; invoke(t176768, NM(452), SITE(111888), t176769, uint32_t(1)); }); });
(void)({ const Value t176772 = R6_74633; ({ const Value t176773[] = {({ const Value t176774 = z_74654; ({ const Value t176775[] = {Value(function(w12119, "", 1, {Value(w_74655)}, 2))}; invoke(t176774, NM(16), SITE(111889), t176775, uint32_t(1)); }); })}; invoke(t176772, NM(158), SITE(111890), t176773, uint32_t(1)); }); });
(void)({ const Value t176776 = c2_74634; invoke(t176776, NM(277), SITE(111891), nullptr, uint32_t(0)); });
return undefined;
}
// puddles 76933
Value w12130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74720 = c[0]; Value R6_74721 = c[1]; 
const Value t176827 = K2_74720; needObject(t176827); Value c2_74722 = get(t176827, NM(186), SITE(111919)); Value css12_74723 = get(t176827, NM(555), SITE(111920)); Value mixc18_74724 = get(t176827, NM(556), SITE(111921)); Value L5_74725 = get(t176827, NM(207), SITE(111922)); Value here3_74726 = get(t176827, NM(501), SITE(111923)); Value PX_74727 = get(t176827, NM(592), SITE(111924)); Value PY_74728 = get(t176827, NM(593), SITE(111925)); Value world_74729 = get(t176827, NM(500), SITE(111926)); Value f3_74730 = get(t176827, NM(116), SITE(111927)); Value dz_74731 = get(t176827, NM(587), SITE(111928)); Value WHITE36_74732 = get(t176827, NM(1225), SITE(111929)); Value smear_74733 = get(t176827, NM(645), SITE(111930)); Value time_74734 = get(t176827, NM(502), SITE(111931)); Value W9_74735 = get(self, NM(997), SITE(111932)); Value g_74736 = get(W9_74735, NM(640), SITE(111933));
Value l_74737 = ({ const Value t176828 = W9_74735; ({ const Value t176829[] = {Value((num(get(K2_74720, NM(498), SITE(111934))) - 6.0)), add(get(K2_74720, NM(499), SITE(111935)), Value(6.0))}; invoke(t176828, NM(1977), SITE(111936), t176829, uint32_t(2)); }); });
if ((less(get(g_74736, NM(1817), SITE(111937)), Value(0.6), 0) || less(get(here3_74726, NM(1385), SITE(111938)), Value(0.7), 1))) {
return undefined;
}
Value sky3_74738 = ({ const Value t176830[] = {({ const Value t176831[] = {get(L5_74725, NM(579), SITE(111939)), get(L5_74725, NM(13), SITE(111940)), Value(0.25)}; call(mixc18_74724, undefined, t176831, uint32_t(3)); }), WHITE36_74732, Value((0.22 * num(get(L5_74725, NM(576), SITE(111941)))))}; call(mixc18_74724, undefined, t176830, uint32_t(3)); }); double i0_74739 = (std::floor((num(get(K2_74720, NM(498), SITE(111942))) / 26.0)) - 1.0); double i1_74740 = std::ceil((num(get(K2_74720, NM(499), SITE(111943))) / 26.0)); Value rim4_74741 = Value(array()); Value fill_74742 = Value(array()); Value land2_74743 = Value(array());
{ double i_74746 = i0_74739;
for (; (i_74746 <= i1_74740); (i_74746 = (i_74746 + 1.0))) {
{
double a2_74747 = ({ double t176834 = (i_74746 * 26.0); (t176834 + (20.0 * num(({ const Value t176833[] = {get(world_74729, NM(492), SITE(111944)), Value(2102.0), Value(i_74746)}; call(G.hash_268, undefined, t176833, uint32_t(3)); })))); });
if (less(get(g_74736, NM(1817), SITE(111945)), Value(5.0), 1)) {
for (Walk t176835(listed({Value(0.0), Value(1.0)})); t176835.next();) { Value e_74748 = t176835.now();
{
double Z7_74749 = (38.0 + (46.0 * num(({ const Value t176836[] = {get(world_74729, NM(492), SITE(111946)), add(Value(2105.0), e_74748), Value(i_74746)}; call(G.hash_268, undefined, t176836, uint32_t(3)); })))); double X_74750 = (a2_74747 + (40.0 * num(({ const Value t176837[] = {get(world_74729, NM(492), SITE(111947)), add(Value(2107.0), e_74748), Value(i_74746)}; call(G.hash_268, undefined, t176837, uint32_t(3)); })))); double M7_74751 = (num(f3_74730) / num(add(Value(Z7_74749), dz_74731))); Value xx_74752 = ({ const Value t176838[] = {Value(X_74750), Value(Z7_74749)}; call(PX_74727, undefined, t176838, uint32_t(2)); }); Value yy_74753 = ((Z7_74749 < 52.0) ? add(({ const Value t176839[] = {({ const Value t176840 = world_74729; ({ const Value t176841[] = {Value(X_74750)}; invoke(t176840, NM(42), SITE(111948), t176841, uint32_t(1)); }); }), Value(Z7_74749)}; call(PY_74728, undefined, t176839, uint32_t(2)); }), Value(1.0)) : add(({ const Value t176842[] = {({ const Value t176843 = get(K2_74720, NM(104), SITE(111949)); ({ const Value t176844[] = {Value(X_74750), Value(Z7_74749)}; invoke(t176843, NM(81), SITE(111950), t176844, uint32_t(2)); }); }), Value(Z7_74749)}; call(PY_74728, undefined, t176842, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z7_74749), add(get(R6_74721, NM(1593), SITE(111951)), Value(2.0)), 1)) {
(void)({ const Value t176845 = land2_74743; ({ const Value t176846[] = {listed({xx_74752, yy_74753, Value(({ double t176849 = ((2.0 + (6.0 * num(({ const Value t176847[] = {get(world_74729, NM(492), SITE(111952)), Value(2109.0), Value(i_74746)}; call(G.hash_268, undefined, t176847, uint32_t(3)); })))) * M7_74751); (t176849 * num(({ const Value t176848[] = {get(g_74736, NM(1817), SITE(111953)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t176848, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_74751) * M7_74751) / 14.0) * 0.1))), Value(0.0)})}; invoke(t176845, NM(2), SITE(111954), t176846, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t176850(l_74737); t176850.next();) { Value o_74754 = t176850.now();
{ double j_74755 = 0.0;
for (; (j_74755 < 16.0); (void)(j_74755 = (j_74755 + 4.0))) {
{
Value bx4_74756 = ({ Value t176852 = get(o_74754, NM(129), SITE(111955)); element(t176852, j_74755); }); Value by3_74757 = ({ Value t176853 = get(o_74754, NM(129), SITE(111956)); element(t176853, (j_74755 + 1.0)); }); Value rx_74758 = ({ Value t176854 = get(o_74754, NM(129), SITE(111957)); element(t176854, (j_74755 + 2.0)); }); Value ry_74759 = ({ Value t176855 = get(o_74754, NM(129), SITE(111958)); element(t176855, (j_74755 + 3.0)); }); double z_74760 = (({ double t176856 = G.OURS_289; (t176856 - num(get(o_74754, NM(7), SITE(111959)))); }) - num(bx4_74756)); double m3_74761 = (num(f3_74730) / num(add(Value(z_74760), dz_74731))); double a2_74762 = (num(add(get(o_74754, NM(103), SITE(111960)), by3_74757)) - num(ry_74759)); Value b_74763 = add(add(get(o_74754, NM(103), SITE(111961)), by3_74757), ry_74759); Value h4_74764 = ({ const Value t176857 = world_74729; ({ const Value t176858[] = {add(get(o_74754, NM(103), SITE(111962)), by3_74757)}; invoke(t176857, NM(42), SITE(111963), t176858, uint32_t(1)); }); });
if ((less(b_74763, get(K2_74720, NM(498), SITE(111964)), 0) || less(Value(a2_74762), get(K2_74720, NM(499), SITE(111965)), 1))) {
continue;
}
(void)({ const Value t176859 = fill_74742; ({ const Value t176860[] = {listed({({ const Value t176861[] = {add(get(o_74754, NM(103), SITE(111966)), by3_74757), Value(z_74760)}; call(PX_74727, undefined, t176861, uint32_t(2)); }), ({ const Value t176862[] = {h4_74764, Value(z_74760)}; call(PY_74728, undefined, t176862, uint32_t(2)); }), Value((num(ry_74759) * m3_74761)), Value(({ double t176866 = (truthy(j_74755) ? 0.8 : 1.5); Jmax(t176866, (0.5 * std::fabs(({ Value t176865 = ({ const Value t176863[] = {h4_74764, Value((z_74760 - num(rx_74758)))}; call(PY_74728, undefined, t176863, uint32_t(2)); }); (num(t176865) - num(({ const Value t176864[] = {h4_74764, add(Value(z_74760), rx_74758)}; call(PY_74728, undefined, t176864, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t176872 = ({ Value t176871 = ({ const Value t176867 = world_74729; ({ const Value t176868[] = {b_74763}; invoke(t176867, NM(42), SITE(111967), t176868, uint32_t(1)); }); }); (num(t176871) - num(({ const Value t176869 = world_74729; ({ const Value t176870[] = {Value(a2_74762)}; invoke(t176869, NM(42), SITE(111968), t176870, uint32_t(1)); }); }))); }); (t176872 / (num(b_74763) - a2_74762)); }))), Value(({ double t176873 = (num(get(o_74754, NM(495), SITE(111969))) * 4.0); (t176873 + (j_74755 / 4.0)); }))})}; invoke(t176859, NM(2), SITE(111970), t176860, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_74741; undefined; });
if (truthy(lengthOf(land2_74743, SITE(111971)))) {
{
(void)f12131(land2_74743, undefined, c2_74722);
(void)({ const Value t176876 = ({ const Value t176874[] = {({ const Value t176875[] = {sky3_74738, get(L5_74725, NM(104), SITE(111972)), Value(0.22)}; call(mixc18_74724, undefined, t176875, uint32_t(3)); }), Value(0.42)}; call(css12_74723, undefined, t176874, uint32_t(2)); }); set(c2_74722, NM(27), t176876, SITE(111973)); t176876; });
(void)({ const Value t176877 = c2_74722; invoke(t176877, NM(204), SITE(111974), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_74742, SITE(111975)))) {
return undefined;
}
double blur3_74745 = (1.0 / (1.0 + (num(smear_74733) * 0.25)));
(void)f12131(fill_74742, Value(true), c2_74722);
(void)({ const Value t176879 = ({ const Value t176878[] = {sky3_74738, Value((0.5 + (0.22 * blur3_74745)))}; call(css12_74723, undefined, t176878, uint32_t(2)); }); set(c2_74722, NM(27), t176879, SITE(111976)); t176879; });
(void)({ const Value t176880 = c2_74722; invoke(t176880, NM(204), SITE(111977), nullptr, uint32_t(0)); });
(void)({ const Value t176881 = c2_74722; invoke(t176881, NM(119), SITE(111978), nullptr, uint32_t(0)); });
for (Walk t176882(fill_74742); t176882.next();) { const Value t176883 = listOf(t176882.now()); Value x_74774 = element(t176883, 0.0); Value y_74775 = element(t176883, 1.0); Value rx_74776 = element(t176883, 2.0); Value ry_74777 = element(t176883, 3.0);
{
(void)({ const Value t176884 = c2_74722; ({ const Value t176885[] = {Value((num(x_74774) - (num(rx_74776) * 0.7))), Value((num(y_74775) - (num(ry_74777) * 0.35)))}; invoke(t176884, NM(326), SITE(111979), t176885, uint32_t(2)); }); });
(void)({ const Value t176886 = c2_74722; ({ const Value t176887[] = {x_74774, Value((num(y_74775) - (num(ry_74777) * 0.75))), add(x_74774, Value((num(rx_74776) * 0.55))), Value((num(y_74775) - (num(ry_74777) * 0.4)))}; invoke(t176886, NM(327), SITE(111980), t176887, uint32_t(4)); }); });
}
}
(void)({ const Value t176890 = ({ const Value t176888[] = {({ const Value t176889[] = {sky3_74738, WHITE36_74732, Value(0.5)}; call(mixc18_74724, undefined, t176889, uint32_t(3)); }), Value((0.45 * blur3_74745))}; call(css12_74723, undefined, t176888, uint32_t(2)); }); set(c2_74722, NM(289), t176890, SITE(111981)); t176890; });
(void)({ const double t176891 = 0.7; set(c2_74722, NM(290), Value(t176891), SITE(111982)); t176891; });
(void)({ const Value t176892 = c2_74722; invoke(t176892, NM(291), SITE(111983), nullptr, uint32_t(0)); });
if ((less(get(here3_74726, NM(489), SITE(111984)), Value(0.05), 1) && less(smear_74733, Value(1.6), 0))) {
{
(void)({ const Value t176893 = c2_74722; invoke(t176893, NM(119), SITE(111985), nullptr, uint32_t(0)); });
for (Walk t176894(fill_74742); t176894.next();) { const Value t176895 = listOf(t176894.now()); Value x_74778 = element(t176895, 0.0); Value y_74779 = element(t176895, 1.0); Value rx_74780 = element(t176895, 2.0); Value ry_74781 = element(t176895, 3.0); Value i_74782 = element(t176895, 5.0);
{ double e_74783 = 0.0;
for (; (e_74783 < 3.0); (e_74783 = (e_74783 + 1.0))) {
{
Value u_74784 = ({ double t176898 = (num(time_74734) * 1.7); add(Value(t176898), ({ const Value t176897[] = {i_74782, Value(e_74783)}; call(G.hash_268, undefined, t176897, uint32_t(2)); })); }); double n3_74785 = std::floor(num(u_74784)); double q2_74786 = (num(u_74784) - n3_74785); Value X_74787 = add(x_74778, Value(({ double t176900 = (num(rx_74780) * 1.4); (t176900 * (num(({ const Value t176899[] = {i_74782, Value(e_74783), Value(n3_74785)}; call(G.hash_268, undefined, t176899, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t176901 = c2_74722; ({ const Value t176902[] = {add(X_74787, Value(((num(ry_74781) * 1.8) * q2_74786))), y_74779}; invoke(t176901, NM(326), SITE(111986), t176902, uint32_t(2)); }); });
(void)({ const Value t176903 = c2_74722; ({ const Value t176904[] = {X_74787, y_74779, Value((((num(ry_74781) * 1.8) * q2_74786) + 0.3)), Value((((num(ry_74781) * 0.6) * q2_74786) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_2389)}; invoke(t176903, NM(324), SITE(111987), t176904, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t176906 = ({ const Value t176905[] = {WHITE36_74732, Value(0.35)}; call(css12_74723, undefined, t176905, uint32_t(2)); }); set(c2_74722, NM(289), t176906, SITE(111988)); t176906; });
(void)({ const double t176907 = 0.6; set(c2_74722, NM(290), Value(t176907), SITE(111989)); t176907; });
(void)({ const Value t176908 = c2_74722; invoke(t176908, NM(291), SITE(111990), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// still 78669
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value x_75845 = c[0]; Value V5_75846 = c[1]; Value P15_75847 = c[2]; Value s2_75848 = c[3]; 
const Value t179113 = V5_75846; needObject(t179113); Value k_75849 = get(t179113, NM(152), SITE(113508)); Value X_75850 = get(t179113, NM(477), SITE(113509)); Value g_75851 = get(t179113, NM(8), SITE(113510)); Value w_75852 = get(t179113, NM(4), SITE(113511)); Value h4_75853 = get(t179113, NM(140), SITE(113512)); Value B14_75854 = get(V5_75846, NM(481), SITE(113513)); Value R6_75855 = ({ const Value t179114[] = {Value(37.0)}; call(G.rng_2471, undefined, t179114, uint32_t(1)); }); Value p_75856 = ({ const Value t179115[] = {x_75845, k_75849}; construct(G.Pen2_2405, t179115, uint32_t(2)); }); double L5_75857 = (num(w_75852) / num(k_75849));
Value G22_75858 = ({ const Value t179116 = x_75845; ({ const Value t179117[] = {Value(0.0), Value(0.0), Value(0.0), B14_75854}; invoke(t179116, NM(301), SITE(113514), t179117, uint32_t(4)); }); });
(void)({ const Value t179118 = G22_75858; ({ const Value t179119[] = {Value(0.0), TX(12310)}; invoke(t179118, NM(45), SITE(113515), t179119, uint32_t(2)); }); });
(void)({ const Value t179120 = G22_75858; ({ const Value t179121[] = {Value(1.0), TX(12311)}; invoke(t179120, NM(45), SITE(113516), t179121, uint32_t(2)); }); });
(void)({ const Value t179122 = G22_75858; set(x_75845, NM(27), t179122, SITE(113517)); t179122; });
(void)({ const Value t179123 = x_75845; ({ const Value t179124[] = {Value(0.0), Value(0.0), w_75852, B14_75854}; invoke(t179123, NM(46), SITE(113518), t179124, uint32_t(4)); }); });
(void)({ const Value t179125 = p_75856; ({ const Value t179126[] = {Value(0.0), B14_75854, Value(function(w12312, "", 1, {Value(L5_75857), R6_75855}, 2))}; invoke(t179125, NM(81), SITE(113519), t179126, uint32_t(3)); }); });
(void)(G22_75858 = ({ const Value t179127 = x_75845; ({ const Value t179128[] = {Value(0.0), B14_75854, Value(0.0), g_75851}; invoke(t179127, NM(301), SITE(113520), t179128, uint32_t(4)); }); }));
(void)({ const Value t179129 = G22_75858; ({ const Value t179130[] = {Value(0.0), TX(12312)}; invoke(t179129, NM(45), SITE(113521), t179130, uint32_t(2)); }); });
(void)({ const Value t179131 = G22_75858; ({ const Value t179132[] = {Value(1.0), TX(12313)}; invoke(t179131, NM(45), SITE(113522), t179132, uint32_t(2)); }); });
(void)({ const Value t179133 = G22_75858; set(x_75845, NM(27), t179133, SITE(113523)); t179133; });
(void)({ const Value t179134 = x_75845; ({ const Value t179135[] = {Value(0.0), B14_75854, w_75852, Value((num(h4_75853) - num(B14_75854)))}; invoke(t179134, NM(46), SITE(113524), t179135, uint32_t(4)); }); });
{ double n3_75866 = 0.0;
for (; (n3_75866 < (L5_75857 * 110.0)); (n3_75866 = (n3_75866 + 1.0))) {
{
(void)({ const Value t179137 = (less(call(R6_75855, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(12314) : TX(12315)); set(x_75845, NM(27), t179137, SITE(113525)); t179137; });
(void)({ const Value t179138 = x_75845; ({ const Value t179139[] = {Value((num(call(R6_75855, undefined, nullptr, uint32_t(0))) * num(w_75852))), add(B14_75854, Value(({ Value t179140 = call(R6_75855, undefined, nullptr, uint32_t(0)); (num(t179140) * (num(h4_75853) - num(B14_75854))); }))), Value(2.0), Value(1.4)}; invoke(t179138, NM(46), SITE(113526), t179139, uint32_t(4)); }); });
}
} }
(void)({ const Value t179141 = TX(12316); set(x_75845, NM(289), t179141, SITE(113527)); t179141; });
for (Walk t179142(listed({Value(0.2), Value(0.04)})); t179142.next();) { Value y_75867 = t179142.now();
{
(void)({ const double t179143 = (0.1 * num(k_75849)); set(x_75845, NM(290), Value(t179143), SITE(113528)); t179143; });
(void)({ const Value t179144 = x_75845; invoke(t179144, NM(119), SITE(113529), nullptr, uint32_t(0)); });
(void)({ const Value t179145 = x_75845; ({ const Value t179146[] = {Value(0.0), Value((num(g_75851) - (num(y_75867) * num(k_75849))))}; invoke(t179145, NM(326), SITE(113530), t179146, uint32_t(2)); }); });
(void)({ const Value t179147 = x_75845; ({ const Value t179148[] = {({ const Value t179149[] = {Value((num(get(P15_75847, NM(621), SITE(113531))) - 0.5))}; call(X_75850, undefined, t179149, uint32_t(1)); }), Value((num(g_75851) - (num(y_75867) * num(k_75849))))}; invoke(t179147, NM(276), SITE(113532), t179148, uint32_t(2)); }); });
(void)({ const Value t179150 = x_75845; invoke(t179150, NM(291), SITE(113533), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put7 79370
Value w12357(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value kind3_75996 = c.fn->held_()[0]; const Value rnd5_76005 = c.fn->held_()[1]; const Value ds_76000 = c.fn->held_()[2]; const double a2_76007 = num(c.fn->held_()[3]); const Value H7_76006 = c.fn->held_()[4]; const Value X_75997 = c.fn->held_()[5]; const Value dir_76003 = c.fn->held_()[6]; const Value z_75998 = c.fn->held_()[7]; const Value v_75999 = c.fn->held_()[8]; const Value col_76002 = c.fn->held_()[9];  Value hard_76011 = c[0]; Value n3_76012 = c[1]; 
{ for (; ((less(n3_76012, Value(0.0), 1) && ({ Value t179387 = lengthOf(get(self, NM(117), SITE(113613)), SITE(113614)); less(t179387, Value(G.MOST8_2527), 0); })) && ((!truthy(hard_76011) || ({ Value t179388 = get(self, NM(203), SITE(113615)); less(t179388, Value(G.CLODS_2531), 0); })) || equal(kind3_75996, TX(452)))); (n3_76012 = Value((num(n3_76012) - 1.0)))) {
{
if (truthy(hard_76011)) {
({ const Value t179389 = self; const Value t179391 = get(t179389, NM(203), SITE(113616)); const double t179392 = (num(t179391) + 1.0); set(t179389, NM(203), Value(t179392), SITE(113617)); t179392; });
}
double lag_76013 = (num(call(rnd5_76005, undefined, nullptr, uint32_t(0))) * num(ds_76000)); bool moon3_76014 = equal(kind3_75996, TX(452)); Value u_76015 = call(rnd5_76005, undefined, nullptr, uint32_t(0)); double f3_76016 = (truthy(hard_76011) ? (0.12 + ((0.55 * num(u_76015)) * num(u_76015))) : (0.1 + (0.3 * num(u_76015)))); double up6_76017 = (truthy(hard_76011) ? ({ double t179395 = (0.8 + ({ double t179394 = (4.2 * Jpow(num(call(rnd5_76005, undefined, nullptr, uint32_t(0))), 1.6)); (t179394 * num(({ const Value t179393[] = {Value((a2_76007 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_2523, undefined, t179393, uint32_t(3)); }))); })); (t179395 * num(get(H7_76006, NM(145), SITE(113618)))); }) : ({ double t179398 = ({ double t179396 = (0.25 + (0.9 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0))))); (t179396 * num(get(H7_76006, NM(145), SITE(113619)))); }); (t179398 * num(({ const Value t179397[] = {Value((a2_76007 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_2523, undefined, t179397, uint32_t(3)); }))); }));
(void)({ const Value t179399 = get(self, NM(117), SITE(113620)); ({ const Value t179400[] = {made(SHAPE(1876), {Value((num(X_75997) - (num(dir_76003) * lag_76013))), add(z_75998, Value(((num(call(rnd5_76005, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0)))))), Value((num(v_75999) * f3_76016)), Value((moon3_76014 ? (up6_76017 * 0.8) : up6_76017)), Value(0.0), Value((truthy(hard_76011) ? (moon3_76014 ? 9.0 : 2.2) : ({ double t179401 = (equal(kind3_75996, TX(1210)) ? 0.5 : 0.7); (t179401 + (0.8 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0))))); }))), hard_76011, kind3_75996, col_76002, Value((truthy(hard_76011) ? (0.02 + (0.06 * Jpow(num(call(rnd5_76005, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0))))))), call(rnd5_76005, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t179402 = self; const double t179404 = num(get(t179402, NM(126), SITE(113621))); const double t179405 = (t179404 + 1.0); set(t179402, NM(126), Value(t179405), SITE(113622)); t179404; }), 3.0)), Value((less(call(rnd5_76005, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t179406 = get(H7_76006, NM(152), SITE(113623)); (num(t179406) * (0.6 + (0.7 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t179399, NM(2), SITE(113624), t179400, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 79470
Value w12368(const Call& c) { (void)c;   const Value raw_76087 = c.fn->held_()[0]; Box* w_76089 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* r4_76090 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_76105 = c[0]; Value i_76106 = c[1]; 
return Value(Jmin(255.0, num(({ Value t179548 = add(v_76105, Value(({ double t179545 = ({ Value t179544 = element(raw_76087, i_76106); (num(t179544) * num(w_76089->v)); }); (t179545 * num(element(listed({Value(1.0), Value(0.95), Value(0.84)}), i_76106))); }))); add(t179548, Value(({ double t179547 = ({ double t179546 = (60.0 + (0.7 * num(element(raw_76087, i_76106)))); (t179546 * num(r4_76090->v)); }); (t179547 * num(element(listed({Value(1.0), Value(0.12), Value(0.07)}), i_76106))); }))); }))));
}
// curve4 80348
Value w12407(const Call& c) { Globals& G = *now_; (void)c;     Value X_76384 = c[0]; Value Y_76385 = c[1]; Value x_76386 = c[2]; 
Value i_76387 = ({ const Value t180082[] = {X_76384, x_76386, G.W4_2569}; call(G.near4_2568, undefined, t180082, uint32_t(3)); }); Value n3_76388 = lengthOf(element(Y_76385, 0.0), SITE(114121)); Value out10_76389 = ({ const Value t180084 = ({ const Value t180083[] = {n3_76388}; construct(global(NM(122), SITE(114122)), t180083, uint32_t(1)); }); ({ const Value t180085[] = {Value(0.0)}; invoke(t180084, NM(204), SITE(114123), t180085, uint32_t(1)); }); });
{ double k_76390 = 0.0;
for (; (k_76390 < 4.0); (k_76390 = (k_76390 + 1.0))) {
{
Value w_76391 = ({ Value t180087 = G.W4_2569; element(t180087, k_76390); }); double j_76392 = ({ double t180088 = (num(i_76387) - 1.0); (t180088 + k_76390); });
if (truthy(w_76391)) {
{ double e_76393 = 0.0;
for (; less(Value(e_76393), n3_76388, 0); (e_76393 = (e_76393 + 1.0))) {
(void)({ const Value t180090 = out10_76389; const Value t180091 = Value(e_76393); const Value t180092 = element(t180090, t180091); const Value t180093 = add(t180092, Value((num(w_76391) * num(({ Value t180094 = element(Y_76385, j_76392); element(t180094, e_76393); }))))); put(t180090, t180091, t180093); t180093; });
} }
}
}
} }
return out10_76389;
}
// leaf4 86827
Value f12533(double e_77079, double len3_77080, Value col_77081, Value X_77069, Value Y_77070, Value P15_77063) { 
double u_77082 = (M_PI * e_77079); Value up6_77083 = Value(array()); Value lo_77084 = Value(array());
{ double k_77085 = 0.0;
for (; (k_77085 <= 6.0); (k_77085 = (k_77085 + 1.0))) {
{
double v_77086 = (k_77085 / 6.0); Value x_77087 = add(X_77069, Value(((std::cos(u_77082) * len3_77080) * v_77086))); double y_77088 = (num(add(Y_77070, Value((((std::sin(u_77082) * len3_77080) * v_77086) * 0.92)))) - ((0.95 * v_77086) * v_77086)); double w_77089 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_77086 * 0.9))))), 0.7));
(void)({ const Value t181529 = up6_77083; ({ const Value t181530[] = {listed({x_77087, Value((y_77088 + (w_77089 * 0.45)))})}; invoke(t181529, NM(2), SITE(114998), t181530, uint32_t(1)); }); });
(void)({ const Value t181531 = lo_77084; ({ const Value t181532[] = {listed({x_77087, Value((y_77088 - (w_77089 * 0.75)))})}; invoke(t181531, NM(1181), SITE(114999), t181532, uint32_t(1)); }); });
}
} }
(void)({ const Value t181533 = P15_77063; ({ const Value t181534[] = {({ Arr* t181535 = array(2); spread(t181535, up6_77083); spread(t181535, lo_77084); Value{t181535}; }), ({ const Value t181536 = get(P15_77063, NM(1195), SITE(115000)); ({ const Value t181537[] = {col_77081, Value(0.35)}; invoke(t181536, NM(584), SITE(115001), t181537, uint32_t(2)); }); }), Value(false)}; invoke(t181533, NM(562), SITE(115002), t181534, uint32_t(3)); }); });
return undefined;
}
// function 88110
Value w12666(const Call& c) { (void)c;   const Value c2_77916 = c.fn->held_()[0]; const double h4_77917 = num(c.fn->held_()[1]); const double full_77918 = num(c.fn->held_()[2]);  Value p_77919 = c[0]; Value e_77920 = c[1]; 
return ({ const Value t183764 = c2_77916; const Value t183765 = element(t183764, (truthy(e_77920) ? TX(257) : TX(258))); ({ const Value t183766[] = {get(p_77919, NM(7), SITE(116365)), Value(({ Value t183767 = get(p_77919, NM(8), SITE(116366)); (num(t183767) - ((h4_77917 * (0.8 + (0.4 * num(get(p_77919, NM(140), SITE(116367)))))) * (0.4 + (0.6 * full_77918)))); }))}; call(t183765, t183764, t183766, uint32_t(2)); }); });
}
// function 88664
Value w12725(const Call& c) { (void)c;     Value e_78115 = c[0]; 
return Value(less(get(e_78115, NM(613), SITE(116593)), Value(0.5), 1));
}
// vintage 88839
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78225 = c[0]; Value q2_78226 = c[1]; Value T6_78227 = c[2]; 
Value P15_78228 = f477(K2_78225, T6_78227, undefined);
(void)({ const Value t184303 = P15_78228; ({ const Value t184304[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t184303, NM(210), SITE(116710), t184304, uint32_t(3)); }); });
double u_78229 = ((std::sin(num(({ double t184305 = (num(get(K2_78225, NM(502), SITE(116711))) * 0.12); add(Value(t184305), get(q2_78226, NM(495), SITE(116712))); }))) + 1.0) / 2.0); double a2_78230 = ((-9.0) + (5.6 * u_78229)); double b_78231 = ((u_78229 < 0.53) ? (0.3 + ((2.9 * u_78229) / 0.53)) : (3.2 + ((1.2 * (u_78229 - 0.53)) / 0.47)));
(void)({ const Value t184306 = P15_78228; ({ const Value t184307[] = {Value((a2_78230 - 0.7)), Value((b_78231 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t184306, NM(476), SITE(116713), t184307, uint32_t(5)); }); });
(void)({ const Value t184308 = P15_78228; ({ const Value t184309[] = {Value((a2_78230 - 0.6)), Value((b_78231 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t184308, NM(476), SITE(116714), t184309, uint32_t(6)); }); });
(void)({ const Value t184310 = P15_78228; ({ const Value t184311[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t184310, NM(476), SITE(116715), t184311, uint32_t(5)); }); });
for (Walk t184312(listed({Value(0.7), Value(2.5)})); t184312.next();) { Value e_78232 = t184312.now();
(void)({ const Value t184313 = P15_78228; ({ const Value t184314[] = {e_78232, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t184313, NM(349), SITE(116716), t184314, uint32_t(4)); }); });
}
{ double e_78233 = 0.0;
for (; (e_78233 < 3.0); (e_78233 = (e_78233 + 1.0))) {
{
(void)({ const Value t184316 = P15_78228; ({ const Value t184317[] = {Value((0.1 + (e_78233 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t184316, NM(570), SITE(116717), t184317, uint32_t(5)); }); });
(void)({ const Value t184318 = P15_78228; ({ const Value t184319[] = {Value((0.57 + (e_78233 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_78233) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t184318, NM(564), SITE(116718), t184319, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t184320[] = {K2_78225}; call(G.out4_2789, undefined, t184320, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t184321[] = {K2_78225, q2_78226, Value(4.0), made(SHAPE(1907), {TX(1076), Value((-1.0)), TX(511), TX(12465)})}; call(G.one6_2792, undefined, t184321, uint32_t(4)); });
(void)({ const Value t184322[] = {K2_78225, q2_78226, Value(5.4), made(SHAPE(1908), {Value((-1.0)), TX(511), TX(12466), Value(2.0), TX(11764)}), Value(1.0)}; call(G.one6_2792, undefined, t184322, uint32_t(5)); });
(void)({ const Value t184323[] = {K2_78225, q2_78226, Value((-1.4)), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(2.0)}; call(G.one6_2792, undefined, t184323, uint32_t(5)); });
return undefined;
}
// creosote 89804
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78699 = c[0]; 
Value m3_78700 = Value(array());
{ double i_78701 = 0.0;
for (; (i_78701 < 13.0); (i_78701 = (i_78701 + 1.0))) {
{
double a2_78702 = ({ double t185260 = ((-1.02) + ((2.04 * i_78701) / 12.0)); (t185260 + (0.16 * (num(({ const Value t185259[] = {s2_78699, Value(i_78701)}; call(G.hash_268, undefined, t185259, uint32_t(2)); })) - 0.5))); }); double L5_78703 = (0.66 + (0.34 * num(({ const Value t185261[] = {s2_78699, Value(i_78701), Value(2.0)}; call(G.hash_268, undefined, t185261, uint32_t(3)); })))); double b_78704 = (a2_78702 + (0.24 * (num(({ const Value t185262[] = {s2_78699, Value(i_78701), Value(4.0)}; call(G.hash_268, undefined, t185262, uint32_t(3)); })) - 0.5)));
(void)({ const Value t185263 = m3_78700; ({ const Value t185264[] = {({ const Value t185265[] = {Value(0.0), Value(0.0), Value(((std::sin(a2_78702) * L5_78703) * 0.5)), Value(((std::cos(a2_78702) * L5_78703) * 0.5)), Value(0.009), Value(0.006)}; call(G.stick_2833, undefined, t185265, uint32_t(6)); }), ({ const Value t185266[] = {Value(((std::sin(a2_78702) * L5_78703) * 0.5)), Value(((std::cos(a2_78702) * L5_78703) * 0.5)), Value((std::sin(b_78704) * L5_78703)), Value((std::cos(b_78704) * L5_78703)), Value(0.006), Value(0.003)}; call(G.stick_2833, undefined, t185266, uint32_t(6)); })}; invoke(t185263, NM(2), SITE(117253), t185264, uint32_t(2)); }); });
{ double e_78705 = 0.0;
for (; (e_78705 < 13.0); (e_78705 = (e_78705 + 1.0))) {
{
double u_78706 = (0.4 + (0.05 * e_78705)); double k_78707 = ((u_78706 < 0.55) ? a2_78702 : b_78704); double d_78708 = (truthy(double(i32(e_78705) & i32(1.0))) ? 1.0 : (-1.0)); double x_78709 = (((std::sin(k_78707) * L5_78703) * u_78706) + (d_78708 * (0.018 + (0.05 * num(({ const Value t185268[] = {s2_78699, Value(i_78701), Value((10.0 + e_78705))}; call(G.hash_268, undefined, t185268, uint32_t(3)); })))))); double y_78710 = (((std::cos(k_78707) * L5_78703) * u_78706) + (0.03 * (num(({ const Value t185269[] = {s2_78699, Value(i_78701), Value((20.0 + e_78705))}; call(G.hash_268, undefined, t185269, uint32_t(3)); })) - 0.5))); double w_78711 = (0.021 + (0.012 * num(({ const Value t185270[] = {s2_78699, Value(i_78701), Value((30.0 + e_78705))}; call(G.hash_268, undefined, t185270, uint32_t(3)); }))));
(void)({ const Value t185271 = m3_78700; ({ const Value t185272[] = {listed({listed({Value((x_78709 - w_78711)), Value((y_78710 - (w_78711 * 0.5)))}), listed({Value((x_78709 - (w_78711 * 0.6))), Value((y_78710 + (w_78711 * 0.7)))}), listed({Value((x_78709 + (w_78711 * 0.5))), Value((y_78710 + (w_78711 * 0.9)))}), listed({Value((x_78709 + w_78711)), Value((y_78710 + (w_78711 * 0.1)))}), listed({Value((x_78709 + (w_78711 * 0.2))), Value((y_78710 - (w_78711 * 0.8)))})})}; invoke(t185271, NM(2), SITE(117254), t185272, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t185273[] = {({ const Value t185274[] = {m3_78700}; call(G.many_2831, undefined, t185274, uint32_t(1)); }), Value(0.8)}; call(G.low3_2832, undefined, t185273, uint32_t(2)); });
}
// ghosttown 90359
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78818 = c[0]; Value i_78819 = c[1]; Value T6_78820 = c[2]; 
const Value t185593 = T6_78820; needObject(t185593); Value r4_78821 = get(t185593, NM(61), SITE(117423)); double n3_78822 = (6.0 + double(i32((num(({ const Value t185594[] = {Value(1.0)}; call(r4_78821, undefined, t185594, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_78824 = ({ const Value t185595 = T6_78820; ({ const Value t185596[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t185595, NM(559), SITE(117424), t185596, uint32_t(1)); }); }); Value P15_78825 = ({ const Value t185597[] = {K2_78818, get(T6_78820, NM(477), SITE(117425)), add(get(T6_78820, NM(8), SITE(117426)), Value(1.0)), get(T6_78820, NM(302), SITE(117427)), get(T6_78820, NM(49), SITE(117428))}; call(G.pen4_2825, undefined, t185597, uint32_t(5)); });
(void)({ const double t185598 = 0.9; set(get(K2_78818, NM(186), SITE(117429)), NM(290), Value(t185598), SITE(117430)); t185598; });
double a2_78826 = ((-n3_78822) * 5.6);
{ double j_78828 = 0.0;
for (; (j_78828 < n3_78822); (j_78828 = (j_78828 + 1.0))) {
{
double w_78829 = (6.0 + (4.0 * num(({ const Value t185600[] = {Value((10.0 + j_78828))}; call(r4_78821, undefined, t185600, uint32_t(1)); })))); double h4_78830 = (3.0 + (1.6 * num(({ const Value t185601[] = {Value((20.0 + j_78828))}; call(r4_78821, undefined, t185601, uint32_t(1)); })))); double lean6_78831 = ((num(({ const Value t185602[] = {Value((30.0 + j_78828))}; call(r4_78821, undefined, t185602, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_78832 = ({ const Value t185603[] = {Value((40.0 + j_78828))}; call(r4_78821, undefined, t185603, uint32_t(1)); }); Value f3_78833 = f12880(({ const Value t185604[] = {Value((50.0 + j_78828))}; call(r4_78821, undefined, t185604, uint32_t(1)); }), T6_78820);
if ((j_78828 == double(i32(n3_78822) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t185605 = P15_78825; ({ const Value t185606[] = {Value(a2_78826), Value(0.0), Value(7.0), Value(4.0), f3_78833}; invoke(t185605, NM(476), SITE(117431), t185606, uint32_t(5)); }); });
(void)({ const Value t185607 = P15_78825; ({ const Value t185608[] = {listed({listed({Value((a2_78826 - 0.4)), Value(3.9)}), listed({Value((a2_78826 + 3.5)), Value(7.4)}), listed({Value((a2_78826 + 7.4)), Value(3.9)})}), f3_78833}; invoke(t185607, NM(562), SITE(117432), t185608, uint32_t(2)); }); });
(void)({ const Value t185609 = P15_78825; ({ const Value t185610[] = {Value((a2_78826 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_78833}; invoke(t185609, NM(476), SITE(117433), t185610, uint32_t(5)); }); });
(void)({ const Value t185611 = P15_78825; ({ const Value t185612[] = {listed({listed({Value((a2_78826 + 2.2)), Value(9.6)}), listed({Value((a2_78826 + 3.5)), Value(13.6)}), listed({Value((a2_78826 + 4.8)), Value(9.6)})}), ({ const Value t185613 = T6_78820; ({ const Value t185614[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t185613, NM(559), SITE(117434), t185614, uint32_t(1)); }); })}; invoke(t185611, NM(562), SITE(117435), t185612, uint32_t(2)); }); });
(void)({ const Value t185615 = P15_78825; ({ const Value t185616[] = {Value((a2_78826 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_78824}; invoke(t185615, NM(476), SITE(117436), t185616, uint32_t(5)); }); });
(void)({ const Value t185617 = P15_78825; ({ const Value t185618[] = {listed({listed({listed({Value((a2_78826 + 3.5)), Value(13.6)}), listed({Value((a2_78826 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_78826 + 3.1)), Value(14.2)}), listed({Value((a2_78826 + 3.9)), Value(14.2)})})})}; invoke(t185617, NM(210), SITE(117437), t185618, uint32_t(1)); }); });
(void)(a2_78826 = (a2_78826 + 11.0));
continue;
}
}
(void)({ const Value t185619 = P15_78825; ({ const Value t185620[] = {listed({listed({Value(a2_78826), Value(0.0)}), listed({Value((a2_78826 + lean6_78831)), Value(h4_78830)}), listed({Value(((a2_78826 + w_78829) + lean6_78831)), Value(h4_78830)}), listed({Value((a2_78826 + w_78829)), Value(0.0)})}), f3_78833}; invoke(t185619, NM(562), SITE(117438), t185620, uint32_t(2)); }); });
if (less(kind3_78832, Value(0.45), 0)) {
(void)({ const Value t185621 = P15_78825; ({ const Value t185622[] = {listed({listed({Value(((a2_78826 + lean6_78831) - 0.3)), Value((h4_78830 - 0.3))}), listed({Value(((a2_78826 + lean6_78831) - 0.3)), Value((h4_78830 + 2.0))}), listed({Value(((a2_78826 + (w_78829 * 0.5)) + lean6_78831)), Value((h4_78830 + 2.5))}), listed({Value((((a2_78826 + w_78829) + lean6_78831) + 0.3)), Value((h4_78830 + 1.8))}), listed({Value((((a2_78826 + w_78829) + lean6_78831) + 0.3)), Value((h4_78830 - 0.3))})}), f3_78833}; invoke(t185621, NM(562), SITE(117439), t185622, uint32_t(2)); }); });
} else {
{
(void)({ const Value t185623 = P15_78825; ({ const Value t185624[] = {listed({listed({Value(((a2_78826 + lean6_78831) - 0.5)), Value(h4_78830)}), listed({Value(((a2_78826 + (w_78829 * 0.5)) + lean6_78831)), Value((h4_78830 + 2.4))}), listed({Value((((a2_78826 + w_78829) + lean6_78831) + 0.5)), Value(h4_78830)})}), f3_78833}; invoke(t185623, NM(562), SITE(117440), t185624, uint32_t(2)); }); });
if (less(({ const Value t185625[] = {Value((60.0 + j_78828))}; call(r4_78821, undefined, t185625, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t185626 = P15_78825; ({ const Value t185627[] = {listed({listed({Value(((a2_78826 + (w_78829 * 0.55)) + lean6_78831)), Value((h4_78830 + 0.4))}), listed({Value(((a2_78826 + (w_78829 * 0.6)) + lean6_78831)), Value((h4_78830 + 1.7))}), listed({Value(((a2_78826 + (w_78829 * 0.8)) + lean6_78831)), Value((h4_78830 + 0.6))})}), hole5_78824, Value(false)}; invoke(t185626, NM(562), SITE(117441), t185627, uint32_t(3)); }); });
}
}
}
(void)({ const Value t185628 = P15_78825; ({ const Value t185629[] = {Value((a2_78826 + (w_78829 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_78824}; invoke(t185628, NM(476), SITE(117442), t185629, uint32_t(5)); }); });
(void)({ const Value t185630 = P15_78825; ({ const Value t185631[] = {Value((a2_78826 + (w_78829 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_78824}; invoke(t185630, NM(476), SITE(117443), t185631, uint32_t(5)); }); });
if (less(get(T6_78820, NM(302), SITE(117444)), Value(1.8), 1)) {
{
Value l_78834 = Value(array());
{ double e_78835 = 1.0;
for (; (e_78835 < 6.0); (e_78835 = (e_78835 + 1.0))) {
(void)({ const Value t185633 = l_78834; ({ const Value t185634[] = {listed({listed({Value(({ double t185635 = a2_78826; (t185635 + ((w_78829 * e_78835) / 6.0)); })), Value(0.1)}), listed({Value((({ double t185636 = a2_78826; (t185636 + ((w_78829 * e_78835) / 6.0)); }) + lean6_78831)), Value((h4_78830 - 0.1))})})}; invoke(t185633, NM(2), SITE(117445), t185634, uint32_t(1)); }); });
} }
(void)({ const Value t185637 = P15_78825; ({ const Value t185638[] = {l_78834, ({ const Value t185639 = K2_78818; ({ const Value t185640[] = {G.BLACK9_2820, Value(0.16)}; invoke(t185639, NM(555), SITE(117446), t185640, uint32_t(2)); }); }), Value(0.6)}; invoke(t185637, NM(210), SITE(117447), t185638, uint32_t(3)); }); });
(void)({ const Value t185641 = P15_78825; ({ const Value t185642[] = {listed({listed({listed({Value((a2_78826 + (w_78829 * 0.5))), Value(0.9)}), listed({Value((a2_78826 + (w_78829 * 0.82))), Value(2.3)})})}), f3_78833, Value(1.4)}; invoke(t185641, NM(210), SITE(117448), t185642, uint32_t(3)); }); });
}
}
(void)(a2_78826 = ({ double t185644 = a2_78826; (t185644 + ((w_78829 + 1.5) + (4.0 * num(({ const Value t185643[] = {Value((70.0 + j_78828))}; call(r4_78821, undefined, t185643, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t185645[] = {Value(3.0)}; call(r4_78821, undefined, t185645, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t185646 = P15_78825; ({ const Value t185647[] = {listed({listed({listed({Value((a2_78826 + 3.0)), Value(0.0)}), listed({Value((a2_78826 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_78826 + 7.0)), Value(0.0)}), listed({Value((a2_78826 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_78826 + 3.0)), Value(0.0)}), listed({Value((a2_78826 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_78826 + 7.0)), Value(0.0)}), listed({Value((a2_78826 + 3.6)), Value(7.0)})})})}; invoke(t185646, NM(210), SITE(117449), t185647, uint32_t(1)); }); });
(void)({ const Value t185648 = P15_78825; ({ const Value t185649[] = {Value((a2_78826 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f12880(Value(0.5), T6_78820)}; invoke(t185648, NM(476), SITE(117450), t185649, uint32_t(5)); }); });
}
}
(void)({ const Value t185650 = P15_78825; ({ const Value t185651[] = {listed({listed({listed({Value((((-n3_78822) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_78822) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_78822) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_78822) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t185650, NM(210), SITE(117451), t185651, uint32_t(1)); }); });
if ((less(get(get(K2_78818, NM(207), SITE(117452)), NM(607), SITE(117453)), Value(0.4), 1) && (Jmod(num(get(i_78819, NM(492), SITE(117454))), 5.0) == 0.0))) {
{
(void)({ Value t185655 = get(K2_78818, NM(186), SITE(117456)); ({ const Value t185654 = ({ const Value t185652 = T6_78820; ({ const Value t185653[] = {Value(0.8)}; invoke(t185652, NM(66), SITE(117455), t185653, uint32_t(1)); }); }); set(t185655, NM(27), t185654, SITE(117457)); t185654; }); });
(void)({ const Value t185656 = get(K2_78818, NM(186), SITE(117458)); ({ const Value t185657[] = {({ const Value t185658 = P15_78825; ({ const Value t185659[] = {Value((((-n3_78822) * 5.6) + 5.0))}; invoke(t185658, NM(477), SITE(117459), t185659, uint32_t(1)); }); }), ({ const Value t185660 = P15_78825; ({ const Value t185661[] = {Value(1.8)}; invoke(t185660, NM(560), SITE(117460), t185661, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t185656, NM(46), SITE(117461), t185657, uint32_t(4)); }); });
}
}
return undefined;
}
// coyote 90914
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79179 = c[0]; Value q2_79180 = c[1]; Value T6_79181 = c[2]; 
Value howls_79182 = ({ const Value t186898[] = {K2_79179, ({ const Value t186899 = T6_79181; ({ const Value t186900[] = {Value(5.0)}; invoke(t186899, NM(61), SITE(118276), t186900, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2859, undefined, t186898, uint32_t(4)); });
(void)({ const Value t186901[] = {K2_79179, howls_79182, Value(function(w12933, "", 0, {K2_79179, q2_79180, T6_79181}, 2))}; call(G.shown_2860, undefined, t186901, uint32_t(3)); });
double span7_79183 = 70.0; double t_79184 = Jmod(num(({ double t186904 = (num(get(K2_79179, NM(502), SITE(118277))) * 0.055); add(Value(t186904), ({ const Value t186902 = T6_79181; ({ const Value t186903[] = {Value(1.0)}; invoke(t186902, NM(61), SITE(118278), t186903, uint32_t(1)); }); })); })), 1.0); double go4_79185 = ((t_79184 < 0.4) ? ((t_79184 / 0.4) * 0.5) : ((t_79184 < 0.55) ? 0.5 : (0.5 + (((t_79184 - 0.55) / 0.45) * 0.5)))); bool on14_79186 = ((t_79184 < 0.4) || (t_79184 > 0.55)); double dir_79187 = (less(({ const Value t186905 = T6_79181; ({ const Value t186906[] = {Value(2.0)}; invoke(t186905, NM(61), SITE(118279), t186906, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_79188 = add(get(q2_79180, NM(103), SITE(118280)), Value(((dir_79187 * (go4_79185 - 0.5)) * span7_79183)));
(void)({ const Value t186907[] = {K2_79179, Value((1.0 - num(howls_79182))), Value(function(w12934, "", 0, {K2_79179, X_79188, q2_79180, Value(dir_79187), Value(on14_79186), Value(go4_79185), Value(span7_79183)}, 2))}; call(G.shown_2860, undefined, t186907, uint32_t(3)); });
return undefined;
}
// sierra 91436
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79461 = c[0]; Value X_79462 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t187719[] = {sd_79461, Value(1428.0), Value((num(X_79462) / 3200.0))}; call(G.noise_269, undefined, t187719, uint32_t(3)); })))));
}
// jeffrey 91546
Value w13017(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187852[] = {Value(6.0), G.jeffrey_2899}; call(G.set5_2894, undefined, t187852, uint32_t(2)); });
}
// atSign 92134
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79743 = c[0]; Value X_79744 = c[1]; 
double i_79745 = Jround(((num(X_79744) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_79744) - (i_79745 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t188089[] = {K2_79743, Value(i_79745)}; call(G.kindOf5_2930, undefined, t188089, uint32_t(2)); }), Value(0.3))));
}
// function 93380
Value w13113(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79896 = c.fn->held_()[0]; const Value i_79897 = c.fn->held_()[1]; const Value z_79898 = c.fn->held_()[2];  const Value t188270 = listOf(c[0]); Value d_79900 = element(t188270, 0.0); Value o_79901 = element(t188270, 1.0); Value e_79902 = c[1]; 
if (equal(get(o_79901, NM(361), SITE(119112)), TX(1320))) {
(void)({ const Value t188271[] = {K2_79896, add(get(i_79897, NM(103), SITE(119113)), d_79900), z_79898, ({ const Value t188272 = get(o_79901, NM(370), SITE(119114)); truthy(t188272) ? t188272 : Value(1.0); }), add(get(i_79897, NM(492), SITE(119115)), e_79902)}; call(G.chair_2998, undefined, t188271, uint32_t(5)); });
}
(void)({ const Value t188273 = K2_79896; ({ const Value t188274[] = {add(get(i_79897, NM(103), SITE(119116)), d_79900), z_79898, ({ Obj* t188275 = object(2); copyInto(t188275, ({ const Value t188276 = K2_79896; ({ const Value t188277[] = {({ Value t188278 = get(i_79897, NM(492), SITE(119117)); add(t188278, Value((num(e_79902) * 7.0))); })}; invoke(t188276, NM(631), SITE(119118), t188277, uint32_t(1)); }); })); copyInto(t188275, o_79901); Value{t188275}; })}; invoke(t188273, NM(505), SITE(119119), t188274, uint32_t(3)); }); });
return undefined;
}
// function 94654
Value w13237(const Call& c) { (void)c;     Value a2_80719 = c[0]; 
return listed({listed({a2_80719, Value(0.0)}), listed({a2_80719, Value(7.0)})});
}
// function 94766
Value w13250(const Call& c) { (void)c;   const double a2_80792 = num(c.fn->held_()[0]); const Value h4_80794 = c.fn->held_()[1]; const double w_80793 = num(c.fn->held_()[2]);  Value __80795 = c[0]; Value k_80796 = c[1]; 
return listed({listed({Value(a2_80792), Value(((num(k_80796) * num(h4_80794)) / 6.0))}), listed({Value((a2_80792 + w_80793)), Value(((num(k_80796) * num(h4_80794)) / 6.0))})});
}
// saltphoto 94992
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80979 = c[0]; Value q2_80980 = c[1]; Value T6_80981 = c[2]; 
(void)({ const Value t191190[] = {K2_80979, q2_80980, Value((-2.6)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191190, uint32_t(4)); });
(void)({ const Value t191191[] = {K2_80979, q2_80980, Value(1.0), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(2.0), TX(11780)}), Value(1.0)}; call(G.one7_3004, undefined, t191191, uint32_t(5)); });
(void)({ const Value t191192[] = {K2_80979, q2_80980, Value(2.6), made(SHAPE(56), {((std::sin(num(({ double t191193 = (num(get(K2_80979, NM(502), SITE(120888))) * 0.4); add(Value(t191193), get(q2_80980, NM(495), SITE(120889))); }))) > 0.4) ? TX(1413) : TX(500)), Value((-1.0))}), Value(2.0)}; call(G.one7_3004, undefined, t191192, uint32_t(5)); });
(void)({ const Value t191194[] = {K2_80979, q2_80980, Value(9.0), TX(186), Value(4.8), ({ Value t191195 = G.PAINT2_3008; element(t191195, Jmod(std::fabs(num(get(q2_80980, NM(495), SITE(120890)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191194, uint32_t(7)); });
return undefined;
}
// redjeeps 95168
Value w13304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81074 = c[0]; Value q2_81075 = c[1]; Value T6_81076 = c[2]; 
Value g_81077 = ({ const Value t191424[] = {K2_81074, Value(150.0), Value(2.6), Value((num(({ const Value t191425 = T6_81076; ({ const Value t191426[] = {Value(1.0)}; invoke(t191425, NM(61), SITE(121040), t191426, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191424, uint32_t(4)); });
{ double e_81078 = 0.0;
for (; (e_81078 < 3.0); (e_81078 = (e_81078 + 1.0))) {
{
double X_81079 = ({ Value t191430 = ({ Value t191428 = get(q2_81075, NM(103), SITE(121041)); add(t191428, get(g_81077, NM(7), SITE(121042))); }); (num(t191430) - ({ double t191429 = (e_81078 * 9.0); (t191429 * num(get(g_81077, NM(370), SITE(121043)))); })); });
(void)({ const Value t191431 = K2_81074; ({ const Value t191432[] = {made(SHAPE(476), {TX(186), Value(X_81079), get(g_81077, NM(370), SITE(121044)), Value(2.6), Value(4.4), ({ Value t191433 = listed({TX(12890), TX(12890), TX(12891)}); element(t191433, e_81078); }), get(g_81077, NM(7), SITE(121045))}), get(q2_81075, NM(493), SITE(121046)), Value(function(w13305, "", 1, {K2_81074, q2_81075}, 2))}; invoke(t191431, NM(1596), SITE(121047), t191432, uint32_t(3)); }); });
}
} }
if (less(get(get(K2_81074, NM(501), SITE(121048)), NM(754), SITE(121049)), Value(0.3), 0)) {
(void)({ const Value t191434 = K2_81074; ({ const Value t191435[] = {Value(({ Value t191437 = ({ Value t191436 = get(q2_81075, NM(103), SITE(121050)); add(t191436, get(g_81077, NM(7), SITE(121051))); }); (num(t191437) - (22.0 * num(get(g_81077, NM(370), SITE(121052))))); })), Value(function(w13306, "", 1, {K2_81074, q2_81075}, 2)), get(q2_81075, NM(493), SITE(121053)), get(g_81077, NM(370), SITE(121054)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t191434, NM(899), SITE(121055), t191435, uint32_t(9)); }); });
}
return undefined;
}
// set6 97427
Value w13495(const Call& c) { (void)c;     Value n3_82148 = c[0]; Value f3_82149 = c[1]; 
return ({ const Value t194151 = global(NM(122), SITE(122724)); ({ const Value t194152[] = {made(SHAPE(6), {n3_82148}), Value(function(w13496, "", 2, {f3_82149}, 2))}; invoke(t194151, NM(123), SITE(122725), t194152, uint32_t(2)); }); });
}
// h4 97581
Value f13522(double n3_82348, Value s2_82344) { Globals& G = *now_; 
return ({ const Value t194376[] = {s2_82344, Value(n3_82348)}; call(G.hash_268, undefined, t194376, uint32_t(2)); });
}
// straight3 97922
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82505 = c[0]; Value q2_82506 = c[1]; Value T6_82507 = c[2]; 
return ({ const Value t194613[] = {K2_82505, get(T6_82507, NM(7), SITE(122851)), get(T6_82507, NM(8), SITE(122852)), get(T6_82507, NM(302), SITE(122853)), get(T6_82507, NM(190), SITE(122854))}; call(G.pen4_2825, undefined, t194613, uint32_t(5)); });
}
// tortoises 98132
Value w13624(const Call& c) { (void)c;     Value K2_82703 = c[0]; Value q2_82704 = c[1]; Value T6_82705 = c[2]; 
double u_82706 = ({ double t194897 = (num(get(K2_82703, NM(502), SITE(123028))) * 0.02); (t194897 + (num(({ const Value t194895 = T6_82705; ({ const Value t194896[] = {Value(1.0)}; invoke(t194895, NM(61), SITE(123029), t194896, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t194898 = K2_82703; ({ const Value t194899[] = {TX(1475), add(get(q2_82704, NM(103), SITE(123030)), Value((2.4 * std::sin(u_82706)))), get(q2_82704, NM(493), SITE(123031)), made(SHAPE(2030), {Value(((std::cos(u_82706) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_82703, NM(502), SITE(123032))) * 0.06)), Value(1.25)})}; invoke(t194898, NM(1152), SITE(123033), t194899, uint32_t(4)); }); });
return undefined;
}
// charcoal 98331
Value w13654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82863 = c[0]; Value q2_82864 = c[1]; Value T6_82865 = c[2]; 
Value P15_82866 = ({ const Value t195417[] = {K2_82863, q2_82864, T6_82865}; call(G.straight3_3097, undefined, t195417, uint32_t(3)); });
{ double e_82867 = 0.0;
for (; (e_82867 < 5.0); (e_82867 = (e_82867 + 1.0))) {
{
double a2_82868 = ((-1.8) + (e_82867 * 0.8)); double h4_82869 = (1.0 + (0.2 * num(({ const Value t195419 = T6_82865; ({ const Value t195420[] = {Value((e_82867 + 5.0))}; invoke(t195419, NM(61), SITE(123354), t195420, uint32_t(1)); }); }))));
(void)({ const Value t195421 = P15_82866; ({ const Value t195422[] = {listed({listed({Value((a2_82868 - 0.3)), Value(0.0)}), listed({Value((a2_82868 - 0.34)), Value((h4_82869 * 0.7))}), listed({Value((a2_82868 - 0.2)), Value(h4_82869)}), listed({Value((a2_82868 + 0.2)), Value(h4_82869)}), listed({Value((a2_82868 + 0.34)), Value((h4_82869 * 0.7))}), listed({Value((a2_82868 + 0.3)), Value(0.0)})}), ({ const Value t195423 = T6_82865; ({ const Value t195424[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t195423, NM(204), SITE(123355), t195424, uint32_t(1)); }); })}; invoke(t195421, NM(562), SITE(123356), t195422, uint32_t(2)); }); });
(void)({ const Value t195425 = P15_82866; ({ const Value t195426[] = {listed({listed({Value((a2_82868 - 0.2)), Value(h4_82869)}), listed({Value((a2_82868 - 0.1)), Value((h4_82869 + 0.2))}), listed({Value((a2_82868 + 0.12)), Value((h4_82869 + 0.2))}), listed({Value((a2_82868 + 0.2)), Value(h4_82869)})}), ({ const Value t195427 = T6_82865; ({ const Value t195428[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t195427, NM(204), SITE(123357), t195428, uint32_t(1)); }); })}; invoke(t195425, NM(562), SITE(123358), t195426, uint32_t(2)); }); });
}
} }
(void)({ const Value t195429[] = {K2_82863, ({ const Value t195430[] = {K2_82863, get(q2_82864, NM(495), SITE(123359)), Value((-1.3))}; call(G.day10_3080, undefined, t195430, uint32_t(3)); }), Value(function(w13655, "", 0, {K2_82863, q2_82864}, 2))}; call(G.show_3082, undefined, t195429, uint32_t(3)); });
return undefined;
}
// gate 98829
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83194 = c[0]; Value i_83195 = c[1]; Value T6_83196 = c[2]; 
if (!truthy(({ const Value t196411[] = {K2_83194, i_83195, Value((-14.0)), Value(14.0)}; call(G.wide2_3118, undefined, t196411, uint32_t(4)); }))) {
return undefined;
}
Value P15_83197 = ({ const Value t196412[] = {K2_83194, i_83195, T6_83196}; call(G.at9_3117, undefined, t196412, uint32_t(3)); }); Value w_83198 = ({ const Value t196413 = T6_83196; ({ const Value t196414[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t196413, NM(559), SITE(124026), t196414, uint32_t(1)); }); });
(void)({ const Value t196415[] = {K2_83194, P15_83197, get(T6_83196, NM(559), SITE(124027)), get(i_83195, NM(492), SITE(124028)), made(SHAPE(2057), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t196416[] = {K2_83194}; call(G.lampOn2_3115, undefined, t196416, uint32_t(1)); })})}; call(G.tinhouse_7656, undefined, t196415, uint32_t(5)); });
(void)({ const Value t196417 = P15_83197; ({ const Value t196418[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t196419 = T6_83196; ({ const Value t196420[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t196419, NM(559), SITE(124029), t196420, uint32_t(1)); }); })}; invoke(t196417, NM(476), SITE(124030), t196418, uint32_t(5)); }); });
(void)({ const Value t196421 = P15_83197; ({ const Value t196422[] = {TX(13080), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t196423 = K2_83194; ({ const Value t196424[] = {G.WHITE12_3085, Value(0.9)}; invoke(t196423, NM(555), SITE(124031), t196424, uint32_t(2)); }); })}; invoke(t196421, NM(39), SITE(124032), t196422, uint32_t(5)); }); });
for (Walk t196425(listed({Value(0.0), Value(7.0)})); t196425.next();) { Value a2_83199 = t196425.now();
{
(void)({ const Value t196426 = P15_83197; ({ const Value t196427[] = {Value((num(a2_83199) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_83198}; invoke(t196426, NM(476), SITE(124033), t196427, uint32_t(5)); }); });
(void)({ const Value t196428 = P15_83197; ({ const Value t196429[] = {Value((num(a2_83199) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t196430 = T6_83196; ({ const Value t196431[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t196430, NM(559), SITE(124034), t196431, uint32_t(1)); }); })}; invoke(t196428, NM(476), SITE(124035), t196429, uint32_t(5)); }); });
}
}
(void)({ const Value t196432 = P15_83197; ({ const Value t196433[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_83198, Value(Jmax(1.6, (0.14 * num(get(P15_83197, NM(302), SITE(124036))))))}; invoke(t196432, NM(210), SITE(124037), t196433, uint32_t(3)); }); });
(void)({ const Value t196434 = P15_83197; ({ const Value t196435[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t196436 = T6_83196; ({ const Value t196437[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t196436, NM(559), SITE(124038), t196437, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_83197, NM(302), SITE(124039))))))}; invoke(t196434, NM(210), SITE(124040), t196435, uint32_t(3)); }); });
(void)({ const Value t196438 = K2_83194; ({ const Value t196439[] = {Value((num(get(i_83195, NM(103), SITE(124041))) - 2.0)), Value((num(get(i_83195, NM(493), SITE(124042))) - 0.6)), ({ Obj* t196440 = object(6); copyInto(t196440, ({ const Value t196441 = K2_83194; ({ const Value t196442[] = {Value(Jmod(num(get(i_83195, NM(492), SITE(124043))), 61.0))}; invoke(t196441, NM(631), SITE(124044), t196442, uint32_t(1)); }); })); t196440->put(NM(460), TX(13081)); t196440->put(NM(258), TX(13082)); t196440->put(NM(297), Value(1.0)); t196440->put(NM(469), TX(13082)); t196440->put(NM(361), ((std::fabs(({ Value t196443 = get(i_83195, NM(103), SITE(124045)); (num(t196443) - num(get(K2_83194, NM(103), SITE(124046)))); })) < 60.0) ? TX(1413) : TX(500))); Value{t196440}; })}; invoke(t196438, NM(505), SITE(124047), t196439, uint32_t(3)); }); });
(void)({ const Value t196444 = K2_83194; ({ const Value t196445[] = {Value((num(get(i_83195, NM(103), SITE(124048))) - 7.0)), Value((num(get(i_83195, NM(493), SITE(124049))) - 0.6)), ({ Obj* t196446 = object(3); copyInto(t196446, ({ const Value t196447 = K2_83194; ({ const Value t196448[] = {Value(Jmod(num(get(i_83195, NM(492), SITE(124050))), 59.0))}; invoke(t196447, NM(631), SITE(124051), t196448, uint32_t(1)); }); })); t196446->put(NM(361), TX(1320)); t196446->put(NM(801), TX(1384)); Value{t196446}; })}; invoke(t196444, NM(505), SITE(124052), t196445, uint32_t(3)); }); });
return undefined;
}
// function 100123
Value w13831(const Call& c) { (void)c;   const Value P15_83752 = c.fn->held_()[0]; const Value K2_83754 = c.fn->held_()[1]; const Value S44_83751 = c.fn->held_()[2]; const Value cane2_83755 = c.fn->held_()[3]; const Value mat5_83753 = c.fn->held_()[4];   
{ double e_83756 = 0.0;
for (; (e_83756 < 3.0); (e_83756 = (e_83756 + 1.0))) {
{
double x_83757 = ((-1.6) + (e_83756 * 1.35));
(void)({ const Value t198153 = P15_83752; ({ const Value t198154[] = {listed({listed({Value((x_83757 - 0.56)), Value(0.0)}), listed({Value((x_83757 - 0.54)), Value(0.4)}), listed({Value((x_83757 - 0.3)), Value(0.68)}), listed({Value((x_83757 + 0.3)), Value(0.68)}), listed({Value((x_83757 + 0.54)), Value(0.4)}), listed({Value((x_83757 + 0.56)), Value(0.0)})}), ({ const Value t198155 = K2_83754; ({ const Value t198156[] = {({ const Value t198157 = get(K2_83754, NM(207), SITE(125164)); ({ const Value t198158[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t198157, NM(193), SITE(125165), t198158, uint32_t(1)); }); }), Value(0.35)}; invoke(t198155, NM(555), SITE(125166), t198156, uint32_t(2)); }); })}; invoke(t198153, NM(562), SITE(125167), t198154, uint32_t(2)); }); });
(void)({ const Value t198159 = K2_83754; ({ const Value t198160[] = {TX(1482), Value((num(add(get(S44_83751, NM(477), SITE(125168)), Value(x_83757))) - 0.14)), get(S44_83751, NM(493), SITE(125169)), made(SHAPE(2047), {Value((truthy(double(i32(e_83756) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t198161 = (num(get(K2_83754, NM(502), SITE(125170))) * 1.6); (t198161 + (e_83756 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t198163 = listed({TX(13056), TX(488), TX(13049)}); element(t198163, Jmod(num(({ double t198162 = e_83756; add(Value(t198162), get(S44_83751, NM(495), SITE(125171))); })), 3.0)); })})}; invoke(t198159, NM(1152), SITE(125172), t198160, uint32_t(4)); }); });
(void)({ const Value t198164 = P15_83752; ({ const Value t198165[] = {({ const Value t198168 = ({ const Value t198166 = global(NM(122), SITE(125173)); ({ const Value t198167[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13832, "", 2, {Value(x_83757)}, 2))}; invoke(t198166, NM(123), SITE(125174), t198167, uint32_t(2)); }); }); ({ const Value t198169[] = {listed({listed({listed({Value((x_83757 - 0.56)), Value(0.3)}), listed({Value((x_83757 + 0.56)), Value(0.3)})}), listed({listed({Value((x_83757 - 0.3)), Value(0.68)}), listed({Value((x_83757 + 0.3)), Value(0.68)})})})}; invoke(t198168, NM(358), SITE(125175), t198169, uint32_t(1)); }); }), cane2_83755, Value(1.0)}; invoke(t198164, NM(210), SITE(125176), t198165, uint32_t(3)); }); });
}
} }
{ double e_83760 = 0.0;
for (; (e_83760 < 2.0); (e_83760 = (e_83760 + 1.0))) {
{
double t_83761 = ({ double t198171 = (num(get(K2_83754, NM(502), SITE(125177))) * 0.3); (t198171 + (e_83760 * 2.0)); });
(void)({ const Value t198172 = K2_83754; ({ const Value t198173[] = {TX(1482), add(({ Value t198174 = add(get(S44_83751, NM(477), SITE(125178)), Value(2.1)); add(t198174, Value((e_83760 * 0.8))); }), Value((0.4 * std::sin(t_83761)))), Value((num(get(S44_83751, NM(493), SITE(125179))) - 0.8)), made(SHAPE(2047), {Value(((std::cos(t_83761) > 0.0) ? 1.0 : (-1.0))), Value((t_83761 * 6.0)), Value(((std::sin(({ double t198175 = (num(get(K2_83754, NM(502), SITE(125180))) * 1.9); (t198175 + e_83760); })) > 0.1) ? 1.0 : 0.0)), ({ Value t198176 = listed({TX(13109), TX(872)}); element(t198176, e_83760); })})}; invoke(t198172, NM(1152), SITE(125181), t198173, uint32_t(4)); }); });
}
} }
(void)({ const Value t198177 = P15_83752; ({ const Value t198178[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t198179[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_83753, undefined, t198179, uint32_t(1)); })}; invoke(t198177, NM(562), SITE(125182), t198178, uint32_t(2)); }); });
return undefined;
}
// drybush 100890
Value w13949(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199230[] = {Value(4.0), Value(function(w13950, "", 1, {}, 2))}; call(G.set7_3181, undefined, t199230, uint32_t(2)); });
}
// PT 103281
Value w14081(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85353 = c[0]; Value i_85354 = c[1]; Value T6_85355 = c[2]; 
(void)({ const double t202473 = 0.9; set(get(K2_85353, NM(186), SITE(127902)), NM(290), Value(t202473), SITE(127903)); t202473; });
return ({ const Value t202474[] = {K2_85353, get(T6_85355, NM(477), SITE(127904)), add(({ const Value t202475 = K2_85353; ({ const Value t202476[] = {({ const Value t202477 = get(K2_85353, NM(500), SITE(127905)); ({ const Value t202478[] = {get(i_85354, NM(103), SITE(127906))}; invoke(t202477, NM(42), SITE(127907), t202478, uint32_t(1)); }); }), get(i_85354, NM(493), SITE(127908))}; invoke(t202475, NM(593), SITE(127909), t202476, uint32_t(2)); }); }), Value(2.0)), get(T6_85355, NM(302), SITE(127910)), get(T6_85355, NM(49), SITE(127911))}; call(G.pen5_3174, undefined, t202474, uint32_t(5)); });
}
// function 103308
Value w14086(const Call& c) { (void)c;     Value s2_85370 = c[0]; 
return f9(s2_85370, 0.155, 0.0125, 5.0, undefined);
}
// rainbow 104227
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85662 = c[0]; Value i_85663 = c[1]; Value T6_85664 = c[2]; 
const Value t203381 = T6_85664; needObject(t203381); Value r4_85665 = get(t203381, NM(61), SITE(128404)); Value P15_85666 = ({ const Value t203382[] = {K2_85662, T6_85664, Value((less(({ const Value t203383[] = {Value(1.0)}; call(r4_85665, undefined, t203383, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t203382, uint32_t(4)); }); const Value t203384 = K2_85662; needObject(t203384); Value L5_85667 = get(t203384, NM(207), SITE(128405)); double rows6_85668 = 6.0; Value PAL_85669 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_85670 = Value(array());
(void)({ const Value t203385 = P15_85666; ({ const Value t203386[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t203387 = T6_85664; ({ const Value t203388[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t203387, NM(559), SITE(128406), t203388, uint32_t(1)); }); })}; invoke(t203385, NM(747), SITE(128407), t203386, uint32_t(2)); }); });
{ Box* y_85671 = box(Value((rows6_85668 - 1.0)));
for (bool t203389 = false;; t203389 = true) { if (t203389) { y_85671 = box(y_85671->v); (y_85671->v = Value((num(y_85671->v) - 1.0)));
 } if (!less(y_85671->v, Value(0.0), 3)) break;
{
double w_85672 = (38.0 - (num(y_85671->v) * 4.6));
{ Box* a2_85673 = box(Value(((-w_85672) + (2.0 * num(({ const Value t203393[] = {add(y_85671->v, Value(2.0))}; call(r4_85665, undefined, t203393, uint32_t(1)); }))))));
for (bool t203392 = false;; t203392 = true) { if (t203392) { a2_85673 = box(a2_85673->v); (void)(a2_85673->v = ({ Value t203391 = a2_85673->v; add(t203391, Value((5.4 + (1.8 * num(({ const Value t203390[] = {get(i_85663, NM(492), SITE(128408)), y_85671->v, Value(double(i32(num(a2_85673->v)) | i32(0.0)))}; call(G.hash_268, undefined, t203390, uint32_t(3)); })))))); }));
 } if (!less(a2_85673->v, Value((w_85672 - 4.0)), 0)) break;
{
double b_85675 = (({ double t203394 = (num(y_85671->v) * 4.1); (t203394 + (0.8 * num(f14126(1.0, i_85663, y_85671, a2_85673)))); }) - 1.0); double ww_85676 = (4.4 + (1.4 * num(f14126(2.0, i_85663, y_85671, a2_85673)))); double h4_85677 = (less(f14126(3.0, i_85663, y_85671, a2_85673), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t203395 = P15_85666; ({ const Value t203396[] = {a2_85673->v, Value(b_85675), Value(ww_85676), Value(h4_85677), ({ const Value t203397 = T6_85664; ({ const Value t203398[] = {element(PAL_85669, double(i32((num(f14126(4.0, i_85663, y_85671, a2_85673)) * 9.0)) | i32(0.0)))}; invoke(t203397, NM(559), SITE(128409), t203398, uint32_t(1)); }); })}; invoke(t203395, NM(476), SITE(128410), t203396, uint32_t(5)); }); });
if (less(f14126(5.0, i_85663, y_85671, a2_85673), Value(0.6), 0)) {
(void)({ const Value t203399 = P15_85666; ({ const Value t203400[] = {listed({listed({Value((num(a2_85673->v) - 0.4)), Value(((b_85675 + h4_85677) - 0.1))}), listed({add(a2_85673->v, Value(0.5)), Value(((b_85675 + h4_85677) + 1.3))}), listed({Value((num(add(a2_85673->v, Value(ww_85676))) - 0.5)), Value(((b_85675 + h4_85677) + 1.3))}), listed({add(add(a2_85673->v, Value(ww_85676)), Value(0.4)), Value(((b_85675 + h4_85677) - 0.1))})}), ({ const Value t203401 = T6_85664; ({ const Value t203402[] = {({ Value t203403 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t203403, double(i32((num(f14126(6.0, i_85663, y_85671, a2_85673)) * 3.0)) | i32(0.0))); })}; invoke(t203401, NM(559), SITE(128411), t203402, uint32_t(1)); }); })}; invoke(t203399, NM(562), SITE(128412), t203400, uint32_t(2)); }); });
} else {
(void)({ const Value t203404 = P15_85666; ({ const Value t203405[] = {Value((num(a2_85673->v) - 0.1)), Value((b_85675 + h4_85677)), Value((ww_85676 + 0.2)), Value(0.4), ({ const Value t203406 = T6_85664; ({ const Value t203407[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t203406, NM(559), SITE(128413), t203407, uint32_t(1)); }); })}; invoke(t203404, NM(476), SITE(128414), t203405, uint32_t(5)); }); });
}
(void)({ const Value t203408 = P15_85666; ({ const Value t203409[] = {add(a2_85673->v, Value(0.6)), Value(((b_85675 + 0.5) + ((h4_85677 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t203410[] = {K2_85662, f14126(7.0, i_85663, y_85671, a2_85673), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203410, uint32_t(3)); })}; invoke(t203408, NM(476), SITE(128415), t203409, uint32_t(5)); }); });
(void)({ const Value t203411 = P15_85666; ({ const Value t203412[] = {Value((num(add(a2_85673->v, Value(ww_85676))) - 1.8)), Value((b_85675 + 0.5)), Value(1.0), Value(((h4_85677 > 4.0) ? 1.2 : 1.9)), ({ const Value t203413[] = {K2_85662, f14126(8.0, i_85663, y_85671, a2_85673), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203413, uint32_t(3)); })}; invoke(t203411, NM(476), SITE(128416), t203412, uint32_t(5)); }); });
if (less(f14126(9.0, i_85663, y_85671, a2_85673), Value(0.16), 0)) {
(void)({ const Value t203414 = P15_85666; ({ const Value t203415[] = {({ const Value t203416[] = {Value(double(i32((num(a2_85673->v) * 3.0)) | i32(0.0))), add(add(a2_85673->v, Value(ww_85676)), Value(0.6)), Value((b_85675 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t203416, uint32_t(7)); }), ({ const Value t203417 = T6_85664; ({ const Value t203418[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t203417, NM(559), SITE(128417), t203418, uint32_t(1)); }); })}; invoke(t203414, NM(562), SITE(128418), t203415, uint32_t(2)); }); });
}
if (less(f14126(10.0, i_85663, y_85671, a2_85673), Value(0.3), 0)) {
(void)({ const Value t203419 = l_85670; ({ const Value t203420[] = {listed({add(a2_85673->v, Value((ww_85676 * 0.5))), Value(((b_85675 + h4_85677) - 0.4))})}; invoke(t203419, NM(2), SITE(128419), t203420, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t203421 = P15_85666; ({ const Value t203422[] = {listed({listed({listed({Value(((-3.0) + (num(y_85671->v) * 0.8))), Value(((num(y_85671->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_85671->v) * 0.8))), Value(((num(y_85671->v) * 4.1) + 2.1))})})}), ({ const Value t203423 = T6_85664; ({ const Value t203424[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t203423, NM(559), SITE(128420), t203424, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T6_85664, NM(302), SITE(128421))))))}; invoke(t203421, NM(210), SITE(128422), t203422, uint32_t(3)); }); });
}
} }
if (less(get(L5_85667, NM(65), SITE(128423)), Value(0.01), 1)) {
(void)({ const Value t203425[] = {K2_85662, P15_85666, l_85670, G.WARM16_3251, Value(0.9), Value(2.4)}; call(G.lampRow_3234, undefined, t203425, uint32_t(6)); });
}
return undefined;
}
// q2 104233
Value f14126(double e_85678, Value i_85663, Box* y_85671, Box* a2_85673) { Globals& G = *now_; 
return ({ const Value t203426[] = {get(i_85663, NM(492), SITE(128424)), Value(((num(y_85671->v) * 40.0) + e_85678)), Value(Jround((num(a2_85673->v) * 3.0)))}; call(G.hash_268, undefined, t203426, uint32_t(3)); });
}
// date 105053
Value w14200(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205086[] = {Value(6.0), ({ const Value t205087[] = {Value(function(w14201, "", 1, {}, 2))}; call(G.mid3_3204, undefined, t205087, uint32_t(1)); })}; call(G.set7_3181, undefined, t205086, uint32_t(2)); });
}
// q2 105815
Value f14248(double k_86583, Value i_86565, Box* y_86572, Box* e_86573) { Globals& G = *now_; 
return ({ const Value t205913[] = {get(i_86565, NM(492), SITE(129905)), Value(((num(y_86572->v) * 20.0) + k_86583)), e_86573->v}; call(G.hash_268, undefined, t205913, uint32_t(3)); });
}
// without2 108361
Value w14482(const Call& c) { (void)c;     Value l_87582 = c[0]; Value k_87583 = restArgs(c, 1); 
return ({ const Value t208436 = l_87582; ({ const Value t208437[] = {Value(function(w14483, "", 1, {k_87583}, 2))}; invoke(t208436, NM(70), SITE(131339), t208437, uint32_t(1)); }); });
}
// walk2 109195
Value w14519(const Call& c) { (void)c;     Value K2_87655 = c[0]; Value x_87656 = c[1]; Value z_87657 = c[2]; Value seed2_87658 = c[3]; Value dir_87659 = c[4]; Value u_87660 = c[5]; Value t208530 = c[6]; if (t208530.undef()) t208530 = Value(object()); Value o_87661 = t208530; 
return ({ const Value t208531 = K2_87655; ({ const Value t208532[] = {add(x_87656, Value((num(dir_87659) * num(u_87660)))), z_87657, ({ Obj* t208533 = object(4); copyInto(t208533, ({ const Value t208534 = K2_87655; ({ const Value t208535[] = {seed2_87658}; invoke(t208534, NM(631), SITE(131437), t208535, uint32_t(1)); }); })); t208533->put(NM(370), dir_87659); t208533->put(NM(496), Value((num(add(Value((num(get(K2_87655, NM(502), SITE(131438))) * 1.15)), seed2_87658)) * 4.6))); copyInto(t208533, o_87661); Value{t208533}; })}; invoke(t208531, NM(505), SITE(131439), t208532, uint32_t(3)); }); });
}
// ranch 110349
Value w14606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88238 = c[0]; Value i_88239 = c[1]; Value T6_88240 = c[2]; 
const Value t210334 = T6_88240; needObject(t210334); Value r4_88241 = get(t210334, NM(61), SITE(132473)); Value P15_88242 = ({ const Value t210335[] = {K2_88238, i_88239, T6_88240}; call(G.begin_3421, undefined, t210335, uint32_t(3)); }); Value q2_88243 = ({ const Value t210336 = T6_88240; ({ const Value t210337[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210336, NM(559), SITE(132474), t210337, uint32_t(1)); }); });
(void)({ const Value t210338 = P15_88242; ({ const Value t210339[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t210340 = T6_88240; ({ const Value t210341[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t210340, NM(559), SITE(132475), t210341, uint32_t(1)); }); })}; invoke(t210338, NM(476), SITE(132476), t210339, uint32_t(5)); }); });
(void)({ const Value t210342 = P15_88242; ({ const Value t210343[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t210344 = T6_88240; ({ const Value t210345[] = {element(G.TIN4_3419, 1.0)}; invoke(t210344, NM(559), SITE(132477), t210345, uint32_t(1)); }); })}; invoke(t210342, NM(562), SITE(132478), t210343, uint32_t(2)); }); });
(void)({ const Value t210346 = P15_88242; ({ const Value t210347[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t210348 = T6_88240; ({ const Value t210349[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t210348, NM(559), SITE(132479), t210349, uint32_t(1)); }); })}; invoke(t210346, NM(476), SITE(132480), t210347, uint32_t(5)); }); });
(void)({ const Value t210350 = P15_88242; ({ const Value t210351[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_88243, Value(1.0)}; invoke(t210350, NM(210), SITE(132481), t210351, uint32_t(3)); }); });
(void)({ const Value t210352 = P15_88242; ({ const Value t210353[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_88243}; invoke(t210352, NM(476), SITE(132482), t210353, uint32_t(5)); }); });
(void)({ const Value t210354 = P15_88242; ({ const Value t210355[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t210356 = T6_88240; ({ const Value t210357[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t210356, NM(559), SITE(132483), t210357, uint32_t(1)); }); })}; invoke(t210354, NM(562), SITE(132484), t210355, uint32_t(2)); }); });
(void)({ const Value t210358 = P15_88242; ({ const Value t210359[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t210360[] = {K2_88238, ({ const Value t210361[] = {Value(1.0)}; call(r4_88241, undefined, t210361, uint32_t(1)); })}; call(G.pane7_3173, undefined, t210360, uint32_t(2)); })}; invoke(t210358, NM(476), SITE(132485), t210359, uint32_t(5)); }); });
(void)({ const Value t210362 = P15_88242; ({ const Value t210363[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t210364[] = {K2_88238, ({ const Value t210365[] = {Value(2.0)}; call(r4_88241, undefined, t210365, uint32_t(1)); })}; call(G.pane7_3173, undefined, t210364, uint32_t(2)); })}; invoke(t210362, NM(476), SITE(132486), t210363, uint32_t(5)); }); });
(void)({ const Value t210366 = P15_88242; ({ const Value t210367[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t210368 = T6_88240; ({ const Value t210369[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t210368, NM(559), SITE(132487), t210369, uint32_t(1)); }); })}; invoke(t210366, NM(476), SITE(132488), t210367, uint32_t(5)); }); });
Value l_88244 = Value(array());
{ double x_88245 = (-34.0);
for (; (x_88245 <= 34.0); (void)(x_88245 = (x_88245 + 3.4))) {
(void)({ const Value t210371 = l_88244; ({ const Value t210372[] = {listed({listed({Value(x_88245), Value((-1.4))}), listed({Value(x_88245), Value(0.1)})})}; invoke(t210371, NM(2), SITE(132489), t210372, uint32_t(1)); }); });
} }
for (Walk t210373(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t210373.next();) { Value y_88246 = t210373.now();
(void)({ const Value t210374 = l_88244; ({ const Value t210375[] = {listed({listed({Value((-34.0)), y_88246}), listed({Value(34.0), y_88246})})}; invoke(t210374, NM(2), SITE(132490), t210375, uint32_t(1)); }); });
}
(void)({ const Value t210376 = P15_88242; ({ const Value t210377[] = {l_88244, q2_88243, Value(1.2)}; invoke(t210376, NM(210), SITE(132491), t210377, uint32_t(3)); }); });
if (less(get(get(K2_88238, NM(207), SITE(132492)), NM(65), SITE(132493)), Value(0.7), 0)) {
{ double e_88247 = 0.0;
for (; (e_88247 < 4.0); (e_88247 = (e_88247 + 1.0))) {
(void)({ const Value t210379 = K2_88238; ({ const Value t210380[] = {TX(1431), Value(({ double t210383 = ({ double t210381 = (num(get(i_88239, NM(103), SITE(132494))) - 26.0); (t210381 + (e_88247 * 14.0)); }); (t210383 + (2.0 * std::sin(({ double t210382 = (num(get(K2_88238, NM(502), SITE(132495))) * 0.05); (t210382 + e_88247); })))); })), Value((num(get(i_88239, NM(493), SITE(132496))) - 3.0)), made(SHAPE(1927), {Value((less(({ const Value t210384[] = {Value((10.0 + e_88247))}; call(r4_88241, undefined, t210384, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t210385 = (num(get(K2_88238, NM(502), SITE(132497))) * 0.2); (t210385 + (e_88247 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t210386 = listed({TX(12513), TX(12514), TX(12515), TX(13370)}); element(t210386, e_88247); }), TX(1022), Value(({ double t210387 = (num(get(K2_88238, NM(502), SITE(132498))) * 1.3); (t210387 + e_88247); }))})}; invoke(t210379, NM(1152), SITE(132499), t210380, uint32_t(4)); }); });
} }
}
(void)({ Value t210390 = get(i_88239, NM(492), SITE(132500)); f3284(K2_88238, P15_88242, Value(25.0), Value(12.0), t210390, ({ const Value t210388 = T6_88240; ({ const Value t210389[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t210388, NM(559), SITE(132501), t210389, uint32_t(1)); }); }), TX(2241)); });
return undefined;
}
// firetower 112872
Value w14792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89545 = c[0]; Value i_89546 = c[1]; Value T6_89547 = c[2]; 
Value P15_89548 = ({ const Value t214163[] = {K2_89545, T6_89547}; call(G.P04_3484, undefined, t214163, uint32_t(2)); }); const Value t214164 = T6_89547; needObject(t214164); Value mat5_89549 = get(t214164, NM(559), SITE(134742)); Value st6_89550 = ({ const Value t214165[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_89549, undefined, t214165, uint32_t(1)); }); double H7_89551 = 30.0;
(void)({ const Value t214166 = P15_89548; ({ const Value t214167[] = {({ Arr* t214168 = array(5); t214168->push(listed({listed({Value((-num(f14793(0.0, H7_89551)))), Value(0.0)}), listed({Value((-num(f14793(H7_89551, H7_89551)))), Value(H7_89551)})})); t214168->push(listed({listed({f14793(0.0, H7_89551), Value(0.0)}), listed({f14793(H7_89551, H7_89551), Value(H7_89551)})})); spread(t214168, ({ const Value t214169 = global(NM(122), SITE(134743)); ({ const Value t214170[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14794, "", 2, {Value(H7_89551)}, 2))}; invoke(t214169, NM(123), SITE(134744), t214170, uint32_t(2)); }); })); spread(t214168, ({ const Value t214171 = global(NM(122), SITE(134745)); ({ const Value t214172[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14795, "", 2, {Value(H7_89551)}, 2))}; invoke(t214171, NM(123), SITE(134746), t214172, uint32_t(2)); }); })); spread(t214168, ({ const Value t214173 = global(NM(122), SITE(134747)); ({ const Value t214174[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14796, "", 2, {Value(H7_89551)}, 2))}; invoke(t214173, NM(123), SITE(134748), t214174, uint32_t(2)); }); })); Value{t214168}; }), st6_89550, Value(1.2)}; invoke(t214166, NM(210), SITE(134749), t214167, uint32_t(3)); }); });
(void)({ const Value t214175 = P15_89548; ({ const Value t214176[] = {listed({({ const Value t214177 = global(NM(122), SITE(134750)); ({ const Value t214178[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14797, "", 2, {}, 2))}; invoke(t214177, NM(123), SITE(134751), t214178, uint32_t(2)); }); })}), ({ const Value t214179[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89549, undefined, t214179, uint32_t(1)); }), Value(1.3)}; invoke(t214175, NM(210), SITE(134752), t214176, uint32_t(3)); }); });
(void)({ const Value t214180 = P15_89548; ({ const Value t214181[] = {Value((-2.4)), Value(H7_89551), Value(4.8), Value(0.3), st6_89550}; invoke(t214180, NM(476), SITE(134753), t214181, uint32_t(5)); }); });
(void)({ const Value t214182 = P15_89548; ({ const Value t214183[] = {Value((-2.1)), Value((H7_89551 + 0.3)), Value(4.2), Value(2.6), ({ const Value t214184[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89549, undefined, t214184, uint32_t(1)); })}; invoke(t214182, NM(476), SITE(134754), t214183, uint32_t(5)); }); });
(void)({ const Value t214185 = P15_89548; ({ const Value t214186[] = {Value((-1.8)), Value((H7_89551 + 1.2)), Value(3.6), Value(1.1), ({ const Value t214187[] = {K2_89545, Value(0.3)}; call(G.pane7_3173, undefined, t214187, uint32_t(2)); })}; invoke(t214185, NM(476), SITE(134755), t214186, uint32_t(5)); }); });
(void)({ const Value t214188 = P15_89548; ({ const Value t214189[] = {listed({listed({Value((-2.8)), Value((H7_89551 + 2.8))}), listed({Value(0.0), Value((H7_89551 + 4.8))}), listed({Value(2.8), Value((H7_89551 + 2.8))})}), ({ const Value t214190[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_89549, undefined, t214190, uint32_t(1)); })}; invoke(t214188, NM(562), SITE(134756), t214189, uint32_t(2)); }); });
(void)({ const Value t214191[] = {K2_89545, P15_89548, listed({listed({Value(0.0), Value((H7_89551 + 5.0))})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214191, uint32_t(4)); });
return undefined;
}
// canefire 113026
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89672 = c[0]; Value i_89673 = c[1]; Value T6_89674 = c[2]; 
Value P15_89675 = ({ const Value t214563[] = {K2_89672, T6_89674}; call(G.P04_3484, undefined, t214563, uint32_t(2)); }); const Value t214564 = T6_89674; needObject(t214564); Value m3_89676 = get(t214564, NM(302), SITE(134956)); Value r4_89677 = get(t214564, NM(61), SITE(134957)); double on14_89678 = ({ Value t214566 = ({ const Value t214565[] = {K2_89672}; call(G.season2_3488, undefined, t214565, uint32_t(1)); }); (num(t214566) * (less(get(get(K2_89672, NM(501), SITE(134958)), NM(489), SITE(134959)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t214567 = P15_89675; ({ const Value t214568[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t214569 = T6_89674; ({ const Value t214570[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t214569, NM(559), SITE(134960), t214570, uint32_t(1)); }); }), Value(false)}; invoke(t214567, NM(562), SITE(134961), t214568, uint32_t(3)); }); });
if ((on14_89678 < 0.1)) {
return undefined;
}
double n3_89679 = 26.0;
{ double e_89681 = 0.0;
for (; (e_89681 < n3_89679); (e_89681 = (e_89681 + 1.0))) {
{
double x_89682 = ({ double t214573 = ((-100.0) + (e_89681 * 8.0)); (t214573 + ((num(({ const Value t214572[] = {Value((e_89681 + 80.0))}; call(r4_89677, undefined, t214572, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_89683 = (0.5 + (1.5 * num(({ const Value t214574[] = {Value((e_89681 + 120.0))}; call(r4_89677, undefined, t214574, uint32_t(1)); })))); double lean6_89684 = (0.6 * std::sin(({ double t214575 = (num(get(K2_89672, NM(502), SITE(134962))) * 2.1); (t214575 + (e_89681 * 2.3)); }))); double h4_89685 = ((({ double t214580 = (3.0 + (4.0 * num(({ const Value t214576[] = {Value(e_89681)}; call(r4_89677, undefined, t214576, uint32_t(1)); })))); (t214580 + (2.4 * std::sin(({ double t214579 = ({ Value t214578 = get(K2_89672, NM(502), SITE(134963)); (num(t214578) * (2.4 + (1.6 * num(({ const Value t214577[] = {Value((e_89681 + 60.0))}; call(r4_89677, undefined, t214577, uint32_t(1)); }))))); }); (t214579 + (e_89681 * 1.7)); })))); }) * g_89683) * on14_89678);
(void)({ const Value t214581 = P15_89675; ({ const Value t214582[] = {listed({listed({Value((x_89682 - (3.4 * g_89683))), Value(1.0)}), listed({Value((x_89682 - (1.8 * g_89683))), Value(((h4_89685 * 0.45) + 1.0))}), listed({Value(((x_89682 + lean6_89684) - 0.8)), Value(((h4_89685 * 0.7) + 1.0))}), listed({Value((x_89682 + lean6_89684)), Value((h4_89685 + 1.0))}), listed({Value((x_89682 + (0.9 * g_89683))), Value(((h4_89685 * 0.55) + 1.0))}), listed({Value((x_89682 + (1.9 * g_89683))), Value(((h4_89685 * 0.72) + 1.0))}), listed({Value((x_89682 + (3.4 * g_89683))), Value(1.0)})}), ({ const Value t214583 = K2_89672; ({ const Value t214584[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t214585[] = {Value((e_89681 + 40.0))}; call(r4_89677, undefined, t214585, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t214583, NM(555), SITE(134964), t214584, uint32_t(2)); }); }), Value(false)}; invoke(t214581, NM(562), SITE(134965), t214582, uint32_t(3)); }); });
}
} }
(void)({ const Value t214586[] = {K2_89672, ({ const Value t214587 = P15_89675; ({ const Value t214588[] = {Value(0.0)}; invoke(t214587, NM(477), SITE(134966), t214588, uint32_t(1)); }); }), ({ const Value t214589 = P15_89675; ({ const Value t214590[] = {Value(4.0)}; invoke(t214589, NM(560), SITE(134967), t214590, uint32_t(1)); }); }), Value((90.0 * num(m3_89676))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K2_89672, NM(207), SITE(134968)), NM(65), SITE(134969))))) * on14_89678))}; call(G.glow3_3175, undefined, t214586, uint32_t(6)); });
Value far8_89680 = ({ const Value t214593 = ({ const Value t214591[] = {Value(((-num(({ const Value t214592 = get(get(K2_89672, NM(501), SITE(134970)), NM(578), SITE(134971)); truthy(t214592) ? t214592 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_264, undefined, t214591, uint32_t(3)); }); truthy(t214593) ? t214593 : Value(90.0); });
{ double e_89686 = 0.0;
for (; (e_89686 < 60.0); (e_89686 = (e_89686 + 1.0))) {
{
const Value t214597 = listOf(({ Value t214595 = get(K2_89672, NM(502), SITE(134972)); double t214596 = e_89686; f418(t214595, Value(0.012), Value(t214596), get(i_89673, NM(492), SITE(134973))); })); Value u_89687 = element(t214597, 0.0); Value f3_89688 = element(t214597, 1.0); double x_89689 = ({ double t214600 = ({ double t214599 = (num(({ const Value t214598[] = {Value(1.0)}; call(f3_89688, undefined, t214598, uint32_t(1)); })) - 0.5); (t214599 * (150.0 - (60.0 * num(u_89687)))); }); (t214600 + ((num(u_89687) * num(u_89687)) * num(far8_89680))); }); double y_89690 = (3.0 + (Jpow(num(u_89687), 0.85) * 230.0));
(void)({ Value t214612 = get(K2_89672, NM(186), SITE(134974)); Value t214613 = ({ const Value t214601 = P15_89675; ({ const Value t214602[] = {Value(x_89689)}; invoke(t214601, NM(477), SITE(134975), t214602, uint32_t(1)); }); }); Value t214614 = ({ const Value t214603 = P15_89675; ({ const Value t214604[] = {Value(y_89690)}; invoke(t214603, NM(560), SITE(134976), t214604, uint32_t(1)); }); }); double t214615 = (({ double t214606 = (14.0 + (6.0 * num(({ const Value t214605[] = {Value(2.0)}; call(f3_89688, undefined, t214605, uint32_t(1)); })))); (t214606 + (44.0 * num(u_89687))); }) * num(m3_89676)); Value t214616 = ({ const Value t214607 = K2_89672; ({ const Value t214608[] = {({ const Value t214609 = get(K2_89672, NM(207), SITE(134977)); ({ const Value t214610[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t214609, NM(193), SITE(134978), t214610, uint32_t(1)); }); }), get(get(K2_89672, NM(207), SITE(134979)), NM(579), SITE(134980)), Value((0.25 + (0.55 * num(u_89687))))}; invoke(t214607, NM(556), SITE(134981), t214608, uint32_t(3)); }); }); double t214617 = ({ double t214611 = ((0.34 * on14_89678) * Jpow((1.0 - num(u_89687)), 1.2)); (t214611 * Jmin(1.0, (num(u_89687) * 14.0))); }); f425(t214612, t214613, t214614, t214615, t214616, Value(t214617), Value(e_89686)); });
}
} }
return undefined;
}
// function 113782
Value w14891(const Call& c) { (void)c;   const Value X_90173 = c.fn->held_()[0]; const Value e_90174 = c.fn->held_()[1];  Value q2_90175 = c[0]; 
return Value(((equal(get(q2_90175, NM(83), SITE(135791)), TX(492)) && less(X_90173, add(get(q2_90175, NM(103), SITE(135792)), e_90174), 1)) && less(X_90173, Value((num(get(q2_90175, NM(101), SITE(135793))) - num(e_90174))), 0)));
}
// css3 115394
Value w15028(const Call& c) { (void)c;     Value q2_90551 = c[0]; Value t216736 = c[1]; if (t216736.undef()) t216736 = Value(1.0); Value a2_90552 = t216736; 
return glue({TX(218), Value(double(i32(num(element(q2_90551, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90551, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90551, 2.0))) | i32(0.0))), TX(1), (less(a2_90552, Value(0.004), 0) ? Value(0.0) : ({ const Value t216737 = Value(num(a2_90552)); ({ const Value t216738[] = {Value(3.0)}; invoke(t216737, NM(437), SITE(136257), t216738, uint32_t(1)); }); })), TX(22)});
}
// door2 115900
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90890 = c[0]; Value x_90891 = c[1]; Value w_90892 = c[2]; Value h4_90893 = c[3]; Value q2_90894 = c[4]; 
(void)({ const Value t217356 = B14_90890; ({ const Value t217357[] = {Value((num(x_90891) - 0.1)), Value(0.0), add(w_90892, Value(0.2)), add(h4_90893, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217356, NM(476), SITE(136542), t217357, uint32_t(6)); }); });
(void)({ const Value t217358 = B14_90890; ({ const Value t217359[] = {x_90891, Value(0.0), w_90892, h4_90893, q2_90894, Value(0.5)}; invoke(t217358, NM(476), SITE(136543), t217359, uint32_t(6)); }); });
(void)({ const Value t217360 = B14_90890; ({ const Value t217361[] = {add(x_90891, Value((num(w_90892) * 0.2))), Value((num(h4_90893) * 0.55)), Value((num(w_90892) * 0.6)), Value((num(h4_90893) * 0.32)), ({ const Value t217362 = B14_90890; ({ const Value t217363[] = {G.WARM21_3624, Value(0.9), Value(0.4)}; invoke(t217362, NM(220), SITE(136544), t217363, uint32_t(3)); }); }), Value(0.4)}; invoke(t217360, NM(476), SITE(136545), t217361, uint32_t(6)); }); });
(void)({ const Value t217364 = B14_90890; ({ const Value t217365[] = {add(x_90891, Value((num(w_90892) * 0.85))), Value((num(h4_90893) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t217364, NM(349), SITE(136546), t217365, uint32_t(4)); }); });
return undefined;
}
// JF 121735
Value w15463(const Call& c) { (void)c;     Value px3_92637 = c[0]; Value t221722 = c[1]; if (t221722.undef()) t221722 = Value(700.0); Value w_92638 = t221722; 
return glue({w_92638, TX(67), Value(Jmax(1.0, (Jround((num(px3_92637) * 2.0)) / 2.0))), TX(13658)});
}
// function 123764
Value w15604(const Call& c) { (void)c;   const Value X_93329 = c.fn->held_()[0]; const Value q2_93330 = c.fn->held_()[1]; const Value k_93331 = c.fn->held_()[2];  Value K3_93332 = c[0]; 
return ({ const Value t222830 = ({ const Value t222829 = K3_93332; Value t222828 = get(t222829, NM(1765), SITE(139595)); if (!truthy(t222828)) { t222828 = Value(array()); set(t222829, NM(1765), t222828, SITE(139596)); } t222828; }); ({ const Value t222831[] = {listed({X_93329, q2_93330, k_93331})}; invoke(t222830, NM(2), SITE(139597), t222831, uint32_t(1)); }); });
}
// kiosk 126528
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94651 = c[0]; Value q2_94652 = c[1]; Value T6_94653 = c[2]; 
(void)({ const Value t226446[] = {K2_94651, ({ const Value t226447[] = {K2_94651, T6_94653}; call(G.at11_4051, undefined, t226447, uint32_t(2)); }), Value(3.0), TX(13766), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_94652, NM(495), SITE(141515))}; call(G.stand4_4058, undefined, t226446, uint32_t(7)); });
return undefined;
}
// bearsign 126951
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94963 = c[0]; Value q2_94964 = c[1]; Value T6_94965 = c[2]; 
Value P15_94966 = ({ const Value t227399[] = {K2_94963, T6_94965}; call(G.at11_4051, undefined, t227399, uint32_t(2)); }); Value f3_94967 = ({ const Value t227400[] = {K2_94963}; call(G.near6_3171, undefined, t227400, uint32_t(1)); });
(void)({ const Value t227401[] = {K2_94963, P15_94966, Value(0.0), Value(2.5)}; call(G.mast3_4060, undefined, t227401, uint32_t(4)); });
(void)({ const Value t227402 = P15_94966; ({ const Value t227403[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t227404[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_94967, undefined, t227404, uint32_t(1)); })}; invoke(t227402, NM(476), SITE(142063), t227403, uint32_t(5)); }); });
(void)({ const Value t227405 = P15_94966; ({ const Value t227406[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t227407[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94967, undefined, t227407, uint32_t(1)); })}; invoke(t227405, NM(747), SITE(142064), t227406, uint32_t(2)); }); });
(void)({ const Value t227408 = P15_94966; ({ const Value t227409[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t227410[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94967, undefined, t227410, uint32_t(1)); }), Value(false)}; invoke(t227408, NM(349), SITE(142065), t227409, uint32_t(5)); }); });
(void)({ const Value t227411 = P15_94966; ({ const Value t227412[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t227413[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94967, undefined, t227413, uint32_t(1)); }), Value(false)}; invoke(t227411, NM(349), SITE(142066), t227412, uint32_t(5)); }); });
(void)({ const Value t227414 = P15_94966; ({ const Value t227415[] = {TX(13809), Value(0.0), Value(1.3), Value(0.22), ({ const Value t227416[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_94967, undefined, t227416, uint32_t(1)); })}; invoke(t227414, NM(39), SITE(142067), t227415, uint32_t(5)); }); });
return undefined;
}
// N35 127519
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95206 = c[0]; Value k_95207 = c[1]; Value X_95208 = c[2]; Value a2_95209 = c[3]; Value b_95210 = c[4]; Value c2_95211 = c[5]; 
return Value(({ double t227972 = ({ double t227970 = (num(({ const Value t227968[] = {sd_95206, k_95207, Value((num(X_95208) / num(a2_95209)))}; call(G.noise_269, undefined, t227968, uint32_t(3)); })) * 0.6); (t227970 + (num(({ const Value t227969[] = {sd_95206, add(k_95207, Value(40.0)), Value((num(X_95208) / num(b_95210)))}; call(G.noise_269, undefined, t227969, uint32_t(3)); })) * 0.27)); }); (t227972 + (num(({ const Value t227971[] = {sd_95206, add(k_95207, Value(80.0)), Value((num(X_95208) / num(c2_95211)))}; call(G.noise_269, undefined, t227971, uint32_t(3)); })) * 0.13)); }));
}
// S_2 129700
Value w16058(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95873 = c[0]; Value K2_95874 = c[1]; 
return ({ const Value t229125 = K2_95874; Value t229124 = get(t229125, NM(846), SITE(143219)); if (t229124.none()) { t229124 = ({ const Value t229126 = sc_95873; ({ const Value t229127[] = {({ const Value t229128[] = {({ const Value t229129[] = {get(K2_95874, NM(186), SITE(143221)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_95874, NM(1405), SITE(143222))}; call(G.mixc7_4190, undefined, t229129, uint32_t(3)); }), Value(({ Value t229132 = get(K2_95874, NM(259), SITE(143223)); (num(t229132) * (1.0 - (0.12 * num(({ const Value t229130[] = {({ Value t229131 = get(K2_95874, NM(334), SITE(143224)); add(t229131, get(K2_95874, NM(1405), SITE(143225))); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t229130, uint32_t(3)); }))))); }))}; call(G.dim5_4191, undefined, t229128, uint32_t(2)); })}; invoke(t229126, NM(584), SITE(143226), t229127, uint32_t(1)); }); }); set(t229125, NM(846), t229124, SITE(143220)); } t229124; });
}
// hasWord 131150
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value w_96417 = c[0]; Value i_96418 = c[1]; 
return Value(!!truthy(({ const Value t229870[] = {w_96417, i_96418}; call(G.wordFor_4295, undefined, t229870, uint32_t(2)); })));
}
// function 132639
Value w16221(const Call& c) { (void)c;     Value e_96828 = c[0]; 
return listed({Value(num(element(e_96828, 0.0))), Value(num(element(e_96828, 1.0)))});
}
// lettersWide 132641
Value w16222(const Call& c) { (void)c;     Value t_96829 = c[0]; Value h4_96830 = c[1]; 
return Value(((num(({ const Value t230404 = ({ Arr* t230403 = array(1); spread(t230403, t_96829); Value{t230403}; }); ({ const Value t230405[] = {Value(function(w16223, "", 2, {}, 2)), Value((-1.4))}; invoke(t230404, NM(132), SITE(143942), t230405, uint32_t(2)); }); })) * num(h4_96830)) / 6.0));
}
// build 133719
Value w16345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97681 = c[0]; Value X_97682 = c[1]; Value near15_97683 = c[2]; Value s2_97684 = c[3]; 
(void)({ const Value t232086 = K2_97681; ({ const Value t232087[] = {add(X_97682, Value(12.0)), Value(5.0)}; invoke(t232086, NM(81), SITE(144726), t232087, uint32_t(2)); }); });
if (less(near15_97683, Value(0.04), 1)) {
(void)({ const Value t232088[] = {K2_97681, Value((num(X_97682) - 4.0)), add(X_97682, Value(30.0)), Value(9.0)}; call(G.rope2_4391, undefined, t232088, uint32_t(4)); });
}
Value x_97685 = add(X_97682, Value(1.0));
if ((less(s2_97684, Value(0.0), 0) && equal(get(K2_97681, NM(126), SITE(144727)), Value(0.0)))) {
{
(void)({ const Value t232089 = K2_97681; ({ const Value t232090[] = {add(x_97685, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_4379, NM(1618), SITE(144728)), Value(3.0)}; invoke(t232089, NM(1843), SITE(144729), t232090, uint32_t(5)); }); });
(void)({ const Value t232091 = K2_97681; ({ const Value t232092[] = {add(x_97685, Value(2.0)), add(x_97685, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_4379, NM(613), SITE(144730))}; invoke(t232091, NM(476), SITE(144731), t232092, uint32_t(7)); }); });
(void)({ const Value t232093 = K2_97681; ({ const Value t232094[] = {add(x_97685, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232093, NM(1778), SITE(144732), t232094, uint32_t(4)); }); });
(void)({ const Value t232095 = K2_97681; ({ const Value t232096[] = {add(x_97685, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232095, NM(1778), SITE(144733), t232096, uint32_t(4)); }); });
(void)({ const Value t232097 = K2_97681; ({ const Value t232098[] = {add(x_97685, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t232097, NM(1012), SITE(144734), t232098, uint32_t(3)); }); });
(void)({ const Value t232099 = K2_97681; ({ const Value t232100[] = {add(x_97685, Value(10.0)), Value(13.0)}; invoke(t232099, NM(1845), SITE(144735), t232100, uint32_t(2)); }); });
(void)(x_97685 = add(x_97685, Value(18.0)));
}
}
while (({ Value t232101 = x_97685; less(t232101, add(X_97682, Value(22.0)), 0); })) {
{
Value q2_97686 = ({ const Value t232102 = K2_97681; invoke(t232102, NM(61), SITE(144736), nullptr, uint32_t(0)); });
if (({ Value t232104 = ({ const Value t232103 = K2_97681; invoke(t232103, NM(61), SITE(144737), nullptr, uint32_t(0)); }); less(t232104, Value((0.25 + (0.75 * num(near15_97683)))), 1); })) {
{
(void)(x_97685 = add(x_97685, Value(6.0)));
continue;
}
}
if (less(q2_97686, Value(0.3), 0)) {
{
(void)({ const Value t232105 = K2_97681; ({ const Value t232106[] = {x_97685, Value((11.0 + (3.0 * num(({ const Value t232107 = K2_97681; invoke(t232107, NM(61), SITE(144738), nullptr, uint32_t(0)); }))))), ({ const Value t232108 = K2_97681; ({ const Value t232109[] = {G.CARS3_4382}; invoke(t232108, NM(1128), SITE(144739), t232109, uint32_t(1)); }); }), Value(3.0)}; invoke(t232105, NM(1846), SITE(144740), t232106, uint32_t(4)); }); });
(void)(x_97685 = add(x_97685, Value(6.4)));
}
} else {
if (less(q2_97686, Value(0.55), 0)) {
{
double d_97687 = (11.0 + (2.0 * num(({ const Value t232110 = K2_97681; invoke(t232110, NM(61), SITE(144741), nullptr, uint32_t(0)); }))));
(void)({ const Value t232111 = K2_97681; ({ const Value t232112[] = {x_97685, Value(d_97687), Value(3.4), ({ const Value t232113 = K2_97681; ({ const Value t232114[] = {G.TENTS_4380}; invoke(t232113, NM(1128), SITE(144742), t232114, uint32_t(1)); }); })}; invoke(t232111, NM(1843), SITE(144743), t232112, uint32_t(4)); }); });
{ double i_97688 = 0.0;
for (; (i_97688 < 3.0); (i_97688 = (i_97688 + 1.0))) {
(void)({ const Value t232116 = K2_97681; ({ const Value t232117[] = {({ Value t232118 = add(x_97685, Value(0.6)); add(t232118, Value(i_97688)); }), Value((d_97687 + 0.9))}; invoke(t232116, NM(3402), SITE(144744), t232117, uint32_t(2)); }); });
} }
(void)(x_97685 = add(x_97685, Value(4.6)));
}
} else {
if (less(q2_97686, Value(0.72), 0)) {
{
(void)({ const Value t232119 = K2_97681; ({ const Value t232120[] = {x_97685, Value((15.0 + (4.0 * num(({ const Value t232121 = K2_97681; invoke(t232121, NM(61), SITE(144745), nullptr, uint32_t(0)); })))))}; invoke(t232119, NM(1845), SITE(144746), t232120, uint32_t(2)); }); });
(void)({ const Value t232122 = K2_97681; ({ const Value t232123[] = {add(x_97685, Value(5.4)), Value(12.6), ({ const Value t232124 = K2_97681; ({ const Value t232125[] = {G.TENTS_4380}; invoke(t232124, NM(1128), SITE(144747), t232125, uint32_t(1)); }); })}; invoke(t232122, NM(1841), SITE(144748), t232123, uint32_t(3)); }); });
(void)({ const Value t232126 = K2_97681; ({ const Value t232127[] = {add(x_97685, Value(4.5)), Value(12.8)}; invoke(t232126, NM(3402), SITE(144749), t232127, uint32_t(2)); }); });
(void)(x_97685 = add(x_97685, Value(8.0)));
}
} else {
if (less(q2_97686, Value(0.86), 0)) {
{
(void)({ const Value t232128 = K2_97681; ({ const Value t232129[] = {x_97685, Value(14.0), ({ const Value t232130 = K2_97681; ({ const Value t232131[] = {G.CARS3_4382}; invoke(t232130, NM(1128), SITE(144750), t232131, uint32_t(1)); }); })}; invoke(t232128, NM(1842), SITE(144751), t232129, uint32_t(3)); }); });
(void)(x_97685 = add(x_97685, Value(6.6)));
}
} else {
{
(void)({ const Value t232132 = K2_97681; ({ const Value t232133[] = {x_97685, Value(12.0)}; invoke(t232132, NM(81), SITE(144752), t232133, uint32_t(2)); }); });
(void)({ const Value t232134 = K2_97681; ({ const Value t232135[] = {add(x_97685, Value(1.4)), Value(12.0), ({ const Value t232136 = K2_97681; ({ const Value t232137[] = {G.TENTS_4380}; invoke(t232136, NM(1128), SITE(144753), t232137, uint32_t(1)); }); })}; invoke(t232134, NM(1841), SITE(144754), t232135, uint32_t(3)); }); });
(void)({ const Value t232138 = K2_97681; ({ const Value t232139[] = {add(x_97685, Value(0.7)), Value(12.2)}; invoke(t232138, NM(3402), SITE(144755), t232139, uint32_t(2)); }); });
(void)({ const Value t232140 = K2_97681; ({ const Value t232141[] = {add(x_97685, Value(2.0)), Value(12.2)}; invoke(t232140, NM(3402), SITE(144756), t232141, uint32_t(2)); }); });
(void)(x_97685 = add(x_97685, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K2_97681, NM(126), SITE(144757))), 3.0) == 0.0) && less(X_97682, Value(420.0), 0))) {
(void)({ const Value t232142 = K2_97681; ({ const Value t232143[] = {Value((num(X_97682) - 2.6)), Value(3.4)}; invoke(t232142, NM(3400), SITE(144758), t232143, uint32_t(2)); }); });
}
if ((Jmod(num(get(K2_97681, NM(126), SITE(144759))), 3.0) == 1.0)) {
(void)({ const Value t232144 = K2_97681; ({ const Value t232145[] = {Value((num(X_97682) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232144, NM(3401), SITE(144760), t232145, uint32_t(4)); }); });
}
return undefined;
}
// hoop 136127
Value f16532(double s2_98538, double wide4_98539, double d_98540, Value q2_98541, Value side8_98542, double kind3_98543, Value F6_98470, double N8_98483, Value L5_98469, Value pt_98471, Value A3_98481) { if (missing(kind3_98543)) kind3_98543 = 18.0; 
Value f3_98544 = ({ const Value t234229[] = {Value(s2_98538)}; call(F6_98470, undefined, t234229, uint32_t(1)); }); Value g_98545 = ({ const Value t234230[] = {Value((s2_98538 + wide4_98539))}; call(F6_98470, undefined, t234230, uint32_t(1)); }); Value h4_98546 = add(get(f3_98544, NM(1788), SITE(146068)), Value(1.4));
{ double j_98547 = 0.0;
for (; (j_98547 < N8_98483); (j_98547 = (j_98547 + 1.0))) {
{
double u_98548 = (j_98547 / N8_98483); double v_98549 = ((j_98547 + 1.0) / N8_98483);
(void)({ const Value t234232 = L5_98469; ({ const Value t234233[] = {f16513(f3_98544, Value(u_98548), Value(d_98540), pt_98471, A3_98481), f16513(g_98545, Value(u_98548), Value(d_98540), pt_98471, A3_98481), f16513(g_98545, Value(v_98549), Value(d_98540), pt_98471, A3_98481), f16513(f3_98544, Value(v_98549), Value(d_98540), pt_98471, A3_98481), q2_98541, Value(kind3_98543)}; invoke(t234232, NM(1749), SITE(146069), t234233, uint32_t(6)); }); });
if (truthy(side8_98542)) {
(void)({ const Value t234234 = L5_98469; ({ const Value t234235[] = {f16513(f3_98544, Value(u_98548), Value(0.0), pt_98471, A3_98481), f16513(f3_98544, Value(u_98548), Value(d_98540), pt_98471, A3_98481), f16513(f3_98544, Value(v_98549), Value(d_98540), pt_98471, A3_98481), f16513(f3_98544, Value(v_98549), Value(0.0), pt_98471, A3_98481), side8_98542, Value(kind3_98543)}; invoke(t234234, NM(1749), SITE(146070), t234235, uint32_t(6)); }); });
}
}
} }
for (Walk t234236(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_98546, Value((-1.0))})})); t234236.next();) { const Value t234237 = listOf(t234236.now()); Value o_98550 = element(t234237, 0.0); Value i_98551 = element(t234237, 1.0);
{
(void)({ const Value t234238 = L5_98469; ({ const Value t234239[] = {({ const Value t234240[] = {f3_98544, add(o_98550, Value((num(i_98551) * d_98540))), Value(0.2)}; call(pt_98471, undefined, t234240, uint32_t(3)); }), ({ const Value t234241[] = {g_98545, add(o_98550, Value((num(i_98551) * d_98540))), Value(0.2)}; call(pt_98471, undefined, t234241, uint32_t(3)); }), ({ const Value t234242[] = {g_98545, add(o_98550, Value((num(i_98551) * d_98540))), Value(3.2)}; call(pt_98471, undefined, t234242, uint32_t(3)); }), ({ const Value t234243[] = {f3_98544, add(o_98550, Value((num(i_98551) * d_98540))), Value(3.2)}; call(pt_98471, undefined, t234243, uint32_t(3)); }), q2_98541, Value(kind3_98543)}; invoke(t234238, NM(1749), SITE(146071), t234239, uint32_t(6)); }); });
if (truthy(side8_98542)) {
(void)({ const Value t234244 = L5_98469; ({ const Value t234245[] = {({ const Value t234246[] = {f3_98544, o_98550, Value(0.2)}; call(pt_98471, undefined, t234246, uint32_t(3)); }), ({ const Value t234247[] = {f3_98544, add(o_98550, Value((num(i_98551) * d_98540))), Value(0.2)}; call(pt_98471, undefined, t234247, uint32_t(3)); }), ({ const Value t234248[] = {f3_98544, add(o_98550, Value((num(i_98551) * d_98540))), Value(3.2)}; call(pt_98471, undefined, t234248, uint32_t(3)); }), ({ const Value t234249[] = {f3_98544, o_98550, Value(3.2)}; call(pt_98471, undefined, t234249, uint32_t(3)); }), side8_98542, Value(kind3_98543)}; invoke(t234244, NM(1749), SITE(146072), t234245, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 136533
Value w16630(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99119 = c[0]; 
return add(({ const Value t235058[] = {f3_99119}; call(o_99104, undefined, t235058, uint32_t(1)); }), Value(e_99108));
}
// paint 136830
Value w16701(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99427 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99428 = c[0]; 
return ({ const Value t235500[] = {i_99427->v, B14_99428}; call(G.bystander_3781, undefined, t235500, uint32_t(2)); });
}
// LANE 138494
Value w16790(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE5_4604;
}
// puff 138923
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99911 = c[0]; Value x_99912 = c[1]; Value y_99913 = c[2]; Value vx_99914 = c[3]; Value vy_99915 = c[4]; Value life_99916 = c[5]; Value t236226 = c[6]; if (t236226.undef()) t236226 = Value(1.0); Value size2_99917 = t236226; 
Value s2_99918 = get(self, NM(846), SITE(147523)); double i_99919 = (num(get(self, NM(2776), SITE(147524))) * 9.0);
(void)({ const double t236228 = ({ Value t236227 = add(get(self, NM(2776), SITE(147525)), Value(1.0)); Jmod(num(t236227), G.NS2_4567); }); set(self, NM(2776), Value(t236228), SITE(147526)); t236228; });
(void)({ const Value t236229 = x_99912; put(s2_99918, Value(i_99919), t236229); t236229; });
(void)({ const Value t236230 = y_99913; put(s2_99918, Value((i_99919 + 1.0)), t236230); t236230; });
(void)({ const Value t236231 = vx_99914; put(s2_99918, Value((i_99919 + 2.0)), t236231); t236231; });
(void)({ const Value t236232 = vy_99915; put(s2_99918, Value((i_99919 + 3.0)), t236232); t236232; });
(void)({ const Value t236233 = life_99916; put(s2_99918, Value((i_99919 + 4.0)), t236233); t236233; });
(void)({ const double t236234 = 0.0; put(s2_99918, Value((i_99919 + 5.0)), Value(t236234)); t236234; });
(void)({ const Value t236235 = type_99911; put(s2_99918, Value((i_99919 + 6.0)), t236235); t236235; });
(void)({ const Value t236236 = size2_99917; put(s2_99918, Value((i_99919 + 7.0)), t236236); t236236; });
(void)({ const double t236238 = ({ Value t236237 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t236237) * G.TAU58_4558); }); put(s2_99918, Value((i_99919 + 8.0)), Value(t236238)); t236238; });
return undefined;
}
// gateOf 140102
Value w16861(const Call& c) { (void)c;     Value c2_100063 = c[0]; 
return made(SHAPE(2307), {get(c2_100063, NM(103), SITE(147822)), get(c2_100063, NM(101), SITE(147823)), get(c2_100063, NM(656), SITE(147824)), Value(8.0), Value(0.0), Value(0.3)});
}
// stake 141045
Value w16931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100288 = c[0]; Value side8_100289 = c[1]; Value o_100290 = c[2]; 
double O2_100291 = Jround(num(o_100290)); double k_100292 = (((num(i_100288) * 4096.0) + O2_100291) * num(side8_100289)); Value M7_100293 = ({ const Value t237244 = self; Value t237243 = get(t237244, NM(3469), SITE(148246)); if (t237243.none()) { t237243 = construct(global(NM(679), SITE(148248)), nullptr, uint32_t(0)); set(t237244, NM(3469), t237243, SITE(148247)); } t237243; });
Value v_100294 = ({ const Value t237245 = M7_100293; ({ const Value t237246[] = {Value(k_100292)}; invoke(t237245, NM(75), SITE(148249), t237246, uint32_t(1)); }); });
if (({ Value t237247 = v_100294; equal(t237247, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100293, NM(111), SITE(148250)), Value(6000.0), 1)) {
(void)({ const Value t237248 = M7_100293; invoke(t237248, NM(530), SITE(148251), nullptr, uint32_t(0)); });
}
Value p_100295 = ({ const Value t237249 = self; ({ const Value t237250[] = {i_100288}; invoke(t237249, NM(3470), SITE(148252), t237250, uint32_t(1)); }); }); Value c2_100296 = ({ const Value t237251 = get(self, NM(174), SITE(148253)); ({ const Value t237252[] = {Value((num(i_100288) * 40.0)), ({ const Value t237253[] = {p_100295, Value((num(side8_100289) * O2_100291))}; call(G.bow2_4151, undefined, t237253, uint32_t(2)); })}; invoke(t237251, NM(1044), SITE(148254), t237252, uint32_t(2)); }); });
(void)({ const Value t237254 = M7_100293; ({ const Value t237255[] = {Value(k_100292), (v_100294 = listed({({ const Value t237256 = self; ({ const Value t237257[] = {p_100295, side8_100289, Value(O2_100291), ({ const Value t237258 = self; ({ const Value t237259[] = {p_100295, Value((num(side8_100289) * O2_100291))}; invoke(t237258, NM(1807), SITE(148255), t237259, uint32_t(2)); }); })}; invoke(t237256, NM(1461), SITE(148256), t237257, uint32_t(4)); }); }), element(c2_100296, 0.0), element(c2_100296, 2.0), null, null}))}; invoke(t237254, NM(76), SITE(148257), t237255, uint32_t(2)); }); });
}
}
return v_100294;
}
// o 141832
double f17056(Value q2_101010, Value e_101008) { 
return (num(e_101008) * num(add((less(e_101008, Value(0.0), 0) ? get(q2_101010, NM(1784), SITE(149508)) : get(q2_101010, NM(1785), SITE(149509))), Value(0.5))));
}
// function 141999
Value w17083(const Call& c) { Globals& G = *now_; (void)c;   const Value X_101109 = c.fn->held_()[0];  Value i_101117 = c[0]; 
return Value(((equal(get(i_101117, NM(83), SITE(149738)), TX(54)) || (equal(get(i_101117, NM(83), SITE(149739)), TX(55)) && ({ Value t238939 = get(i_101117, NM(492), SITE(149740)); !equal(t238939, ({ 0.0; undefined; })); }))) && ({ double t238940 = std::fabs((num(X_101109) - num(get(i_101117, NM(103), SITE(149741))))); less(Value(t238940), add(get(G.STOP_1480, NM(123), SITE(149742)), Value(40.0)), 0); })));
}
// function 142087
Value w17098(const Call& c) { (void)c;   Box* X_101232 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101234 = c[0]; 
return Value((({ Value t239211 = X_101232->v; less(t239211, Value((num(get(i_101234, NM(103), SITE(149892))) - 5.0)), 1); }) && ({ Value t239212 = X_101232->v; less(t239212, add(get(i_101234, NM(101), SITE(149893)), Value(5.0)), 0); })));
}
// function 142260
Value w17140(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0]; const Value z_101424 = c.fn->held_()[1];  Value q3_101459 = c[0]; 
return Value(((less(X_101434, Value((num(get(q3_101459, NM(103), SITE(150236))) - 6.0)), 1) && less(X_101434, add(get(q3_101459, NM(101), SITE(150237)), Value(6.0)), 0)) && less(z_101424, Value(300.0), 0)));
}
// function 142941
Value w17224(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_102037 = c.fn->held_()[0]; const Value i_102019 = c.fn->held_()[1]; const Value sg_102026 = c.fn->held_()[2]; const double lat2_102027 = num(c.fn->held_()[3]);  Value m3_102065 = c[0]; Value b_102066 = c[1]; 
Value q2_102067 = ({ const Value t240851[] = {({ const Value t240852[] = {Value(({ Value t240854 = ({ Value t240853 = get(i_102019, NM(477), SITE(151676)); add(t240853, Value((num(get(i_102019, NM(997), SITE(151677))) / 2.0))); }); (num(t240854) - (num(sg_102026) * num(m3_102065))); })), get(i_102019, NM(477), SITE(151678)), ({ Value t240855 = get(i_102019, NM(477), SITE(151679)); add(t240855, get(i_102019, NM(997), SITE(151680))); })}; call(G.clamp4_264, undefined, t240852, uint32_t(3)); }), Value((lat2_102027 + (num(sg_102026) * num(b_102066))))}; call(at19_102037, undefined, t240851, uint32_t(2)); });
return listed({element(q2_102067, 0.0), element(q2_102067, 2.0), element(q2_102067, 1.0)});
}
// hex9 145309
Value w17394(const Call& c) { (void)c;     Value s2_102887 = c[0]; 
Value q2_102888 = ({ const Value t242593 = regex(TX(13934), "i"); ({ const Value t242594[] = {({ const Value t242595 = s2_102887; truthy(t242595) ? t242595 : TX(2); })}; invoke(t242593, NM(553), SITE(153193), t242594, uint32_t(1)); }); });
return (truthy(q2_102888) ? ({ const Value t242596 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t242597[] = {Value(function(w17395, "", 1, {q2_102888}, 2))}; invoke(t242596, NM(16), SITE(153194), t242597, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// drop 145960
Value w17474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103092 = c[0]; 
Value q2_103093 = ({ const Value t243317 = get(self, NM(806), SITE(153976)); ({ const Value t243318[] = {k_103092}; invoke(t243317, NM(75), SITE(153977), t243318, uint32_t(1)); }); });
if (truthy(get(q2_103093, NM(174), SITE(153978)))) {
(void)({ const Value t243319 = self; ({ const Value t243320[] = {get(q2_103093, NM(174), SITE(153979))}; invoke(t243319, NM(2242), SITE(153980), t243320, uint32_t(1)); }); });
}
(void)({ const Value t243321 = get(self, NM(806), SITE(153981)); ({ const Value t243322[] = {k_103092}; invoke(t243321, NM(115), SITE(153982), t243322, uint32_t(1)); }); });
return undefined;
}
// quad2 146435
Value f17531(Value a2_103463, Value b_103464, Value c2_103465, Value d_103466, Value col_103467, double k_103468, Box* n3_103461, Value v_103460) { 
if (({ Value t244112 = add(n3_103461->v, Value(54.0)); less(t244112, lengthOf(v_103460, SITE(154615)), 1); })) {
return undefined;
}
for (Walk t244113(listed({a2_103463, b_103464, c2_103465, a2_103463, c2_103465, d_103466})); t244113.next();) { Value p_103469 = t244113.now();
{
(void)({ double t244116 = ({ const double t244114 = num(n3_103461->v); n3_103461->v = Value((t244114 + 1.0)); t244114; }); ({ const Value t244115 = element(p_103469, 0.0); put(v_103460, Value(t244116), t244115); t244115; }); });
(void)({ double t244119 = ({ const double t244117 = num(n3_103461->v); n3_103461->v = Value((t244117 + 1.0)); t244117; }); ({ const Value t244118 = element(p_103469, 1.0); put(v_103460, Value(t244119), t244118); t244118; }); });
(void)({ double t244122 = ({ const double t244120 = num(n3_103461->v); n3_103461->v = Value((t244120 + 1.0)); t244120; }); ({ const Value t244121 = element(p_103469, 2.0); put(v_103460, Value(t244122), t244121); t244121; }); });
(void)({ const double t244124 = 0.0; put(v_103460, Value(({ const double t244123 = num(n3_103461->v); n3_103461->v = Value((t244123 + 1.0)); t244123; })), Value(t244124)); t244124; });
(void)({ const double t244126 = 0.0; put(v_103460, Value(({ const double t244125 = num(n3_103461->v); n3_103461->v = Value((t244125 + 1.0)); t244125; })), Value(t244126)); t244126; });
(void)({ double t244129 = ({ const double t244127 = num(n3_103461->v); n3_103461->v = Value((t244127 + 1.0)); t244127; }); ({ const double t244128 = (num(element(col_103467, 0.0)) / 255.0); put(v_103460, Value(t244129), Value(t244128)); t244128; }); });
(void)({ double t244132 = ({ const double t244130 = num(n3_103461->v); n3_103461->v = Value((t244130 + 1.0)); t244130; }); ({ const double t244131 = (num(element(col_103467, 1.0)) / 255.0); put(v_103460, Value(t244132), Value(t244131)); t244131; }); });
(void)({ double t244135 = ({ const double t244133 = num(n3_103461->v); n3_103461->v = Value((t244133 + 1.0)); t244133; }); ({ const double t244134 = (num(element(col_103467, 2.0)) / 255.0); put(v_103460, Value(t244135), Value(t244134)); t244134; }); });
(void)({ const double t244137 = k_103468; put(v_103460, Value(({ const double t244136 = num(n3_103461->v); n3_103461->v = Value((t244136 + 1.0)); t244136; })), Value(t244137)); t244137; });
}
}
return undefined;
}
// rested 147852
Value w17606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104004 = c[0]; Value K2_104005 = c[1]; Value s2_104006 = c[2]; Value H7_104007 = c[3]; 
Value w_104008 = get(A3_104004, NM(4), SITE(155991)); Value t_104009 = get(A3_104004, NM(1556), SITE(155992));
for (Walk t245703(({ const Value t245704 = get(get(A3_104004, NM(173), SITE(155993)), NM(450), SITE(155994)); invoke(t245704, NM(1411), SITE(155995), nullptr, uint32_t(0)); })); t245703.next();) { Value e_104010 = t245703.now();
for (Walk t245705(get(e_104010, NM(663), SITE(155996))); t245705.next();) { Value i_104011 = t245705.now();
{
Value v_104012 = ({ Value t245707; t245707 = ({ const Value t245708 = i_104011; if (t245708.none()) goto L245706; get(t245708, NM(1015), SITE(155997)); }); L245706: t245707; });
if (((!truthy(({ Value t245710; t245710 = ({ const Value t245711 = v_104012; if (t245711.none()) goto L245709; get(t245711, NM(1500), SITE(155998)); }); L245709: t245710; })) || ({ Value t245712 = get(i_104011, NM(477), SITE(155999)); less(t245712, Value((num(s2_104006) - 30.0)), 0); })) || ({ Value t245713 = get(i_104011, NM(477), SITE(156000)); less(t245713, add(s2_104006, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t245714 = get(v_104012, NM(2178), SITE(156001)); (num(t245714) - num(get(self, NM(502), SITE(156002)))); })) < 0.4)) {
{
(void)({ const Value t245715 = get(self, NM(502), SITE(156003)); set(v_104012, NM(2178), t245715, SITE(156004)); t245715; });
Value was_104013 = ({ const Value t245716 = get(v_104012, NM(1508), SITE(156005)); truthy(t245716) ? t245716 : Value(array()); });
(void)({ const Value t245723 = ({ const Value t245721 = ({ const Value t245719 = ({ const Value t245717 = K2_104005; ({ const Value t245718[] = {made(SHAPE(2272), {get(v_104012, NM(103), SITE(156006)), get(v_104012, NM(493), SITE(156007)), get(v_104012, NM(495), SITE(156008)), get(v_104012, NM(91), SITE(156009)), get(v_104012, NM(1500), SITE(156010)), Value(function(w17607, "r", 1, {w_104008, v_104012}, 2))})}; invoke(t245717, NM(1597), SITE(156011), t245718, uint32_t(1)); }); }); ({ const Value t245720[] = {Value(function(w17608, "", 1, {}, 2))}; invoke(t245719, NM(70), SITE(156012), t245720, uint32_t(1)); }); }); ({ const Value t245722[] = {Value(function(w17609, "", 2, {was_104013, i_104011, v_104012}, 2))}; invoke(t245721, NM(16), SITE(156013), t245722, uint32_t(1)); }); }); set(v_104012, NM(1508), t245723, SITE(156014)); t245723; });
}
}
for (Walk t245724(get(v_104012, NM(1508), SITE(156015))); t245724.next();) { Value o_104018 = t245724.now();
{
double d_104019 = (num(get(o_104018, NM(103), SITE(156016))) - num(s2_104006));
if ((d_104019 < (-14.0))) {
continue;
}
const Value t245728 = listOf(({ const Value t245726 = o_104018; Value t245725 = get(t245726, NM(3605), SITE(156017)); if (!truthy(t245725)) { t245725 = ({ const Value t245727[] = {o_104018, get(get(w_104008, NM(104), SITE(156019)), NM(80), SITE(156020))}; call(G.specOf_4773, undefined, t245727, uint32_t(2)); }); set(t245726, NM(3605), t245725, SITE(156018)); } t245725; })); Value key7_104020 = element(t245728, 0.0); Value spec2_104021 = element(t245728, 1.0); Value parts5_104022 = ({ const Value t245729 = get(A3_104004, NM(173), SITE(156021)); ({ const Value t245730[] = {key7_104020, spec2_104021}; invoke(t245729, NM(1137), SITE(156022), t245730, uint32_t(2)); }); });
if (!truthy(parts5_104022)) {
continue;
}
Value st6_104023 = ({ const Value t245731[] = {o_104018, Value(function(w17610, "", 0, {o_104018, H7_104007}, 2))}; call(G.sure_4903, undefined, t245731, uint32_t(2)); });
if (truthy(st6_104023)) {
(void)({ const Value t245732 = parts5_104022; ({ const Value t245733[] = {Value(function(w17611, "", 2, {st6_104023, o_104018, t_104009, s2_104006, v_104012, self}, 2))}; invoke(t245732, NM(21), SITE(156023), t245733, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// beside6 148130
Value w17639(const Call& c) { Globals& G = *now_; (void)c;     Value w_104222 = c[0]; Value s2_104223 = c[1]; Value A3_104224 = c[2]; 
double k_104225 = std::floor((num(s2_104223) / G.LOT2_4931)); Value S44_104226 = get(A3_104224, NM(1290), SITE(156389));
if ((equal(({ Value t246122; t246122 = ({ const Value t246123 = S44_104226; if (t246123.none()) goto L246121; get(t246123, NM(152), SITE(156390)); }); L246121: t246122; }), Value(k_104225)) && equal(get(S44_104226, NM(4), SITE(156391)), w_104222))) {
return S44_104226;
}
Value n3_104227 = ({ const Value t246124 = made(SHAPE(2411), {Value(k_104225), w_104222, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_104224, NM(1290), t246124, SITE(156392)); t246124; }); Value id_104228 = get(get(w_104222, NM(104), SITE(156393)), NM(80), SITE(156394)); double a2_104229 = ((num(s2_104223) - G.BACK5_4930) - 6.0); Value b_104230 = add(s2_104223, Value(G.LOT2_4931)); Value G22_104231 = element(G.GROWS_4929, id_104228);
if ((!truthy(G22_104231) || !truthy(element(G.TOWN3_4927, id_104228)))) {
return n3_104227;
}
Value shut3_104232 = ({ Arr* t246125 = array(2); spread(t246125, ({ const Value t246126 = w_104222; ({ const Value t246127[] = {Value(a2_104229), b_104230, TX(61)}; invoke(t246126, NM(100), SITE(156395), t246127, uint32_t(3)); }); })); spread(t246125, ({ const Value t246128 = w_104222; ({ const Value t246129[] = {Value(a2_104229), b_104230, TX(495)}; invoke(t246128, NM(100), SITE(156396), t246129, uint32_t(3)); }); })); Value{t246125}; });
(void)({ const Value t246130 = element(G22_104231, 2.0); set(n3_104227, NM(97), t246130, SITE(156397)); t246130; });
(void)({ const Value t246131 = element(G22_104231, 3.0); set(n3_104227, NM(3620), t246131, SITE(156398)); t246131; });
Value rows6_104234 = f383(w_104222, Value(a2_104229), b_104230);
for (Walk t246132(rows6_104234); t246132.next();) { Value t_104242 = t246132.now();
{
Value type_104243 = ({ const Value t246137 = ({ const Value t246136 = get(t_104242, NM(256), SITE(156399)); truthy(t246136) ? t246136 : get(({ const Value t246133 = w_104222; ({ const Value t246134[] = {Value((({ double t246135 = Jmax(num(get(t_104242, NM(60), SITE(156400))), a2_104229); (t246135 + Jmin(num(get(t_104242, NM(129), SITE(156401))), num(b_104230))); }) / 2.0))}; invoke(t246133, NM(480), SITE(156402), t246134, uint32_t(1)); }); }), NM(199), SITE(156403)); }); truthy(t246137) ? t246137 : TX(2); }); Value H7_104244 = (truthy(({ const Value t246138 = G.HIGH5_4928; ({ const Value t246139[] = {type_104243}; invoke(t246138, NM(72), SITE(156404), t246139, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4925}) : element(G.TOWN3_4927, id_104228)); Value g_104245 = ({ const Value t246140[] = {get(t_104242, NM(256), SITE(156405))}; call(G.lotOf_1027, undefined, t246140, uint32_t(1)); });
(void)({ const Value t246141 = element(H7_104244, 2.0); set(n3_104227, NM(1197), t246141, SITE(156406)); t246141; });
{ double i_104246 = std::floor((Jmax(num(get(t_104242, NM(60), SITE(156407))), a2_104229) / num(g_104245)));
for (; ({ double t246143 = (i_104246 * num(g_104245)); (t246143 < Jmin(num(get(t_104242, NM(129), SITE(156408))), num(b_104230))); }); (i_104246 = (i_104246 + 1.0))) {
for (Walk t246144(listed({Value((-1.0)), Value(1.0)})); t246144.next();) { Value side8_104247 = t246144.now();
{
double p_104248 = ({ Value t246145 = get(t_104242, NM(60), SITE(156409)); Jmax(num(t246145), (i_104246 * num(g_104245))); }); double q2_104249 = ({ Value t246146 = get(t_104242, NM(129), SITE(156410)); Jmin(num(t246146), num(add(Value((i_104246 * num(g_104245))), g_104245))); });
if (truthy(({ const Value t246149 = ({ const bool t246147 = ((q2_104249 - p_104248) < 3.0); t246147 ? Value(t246147) : f17640(((p_104248 + q2_104249) / 2.0), shut3_104232); }); truthy(t246149) ? t246149 : Value(less(({ const Value t246148[] = {get(w_104222, NM(492), SITE(156411)), Value(881.0), Value(i_104246), side8_104247}; call(G.hash_268, undefined, t246148, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t246150 = get(n3_104227, NM(479), SITE(156412)); ({ const Value t246151[] = {listed({Value(p_104248), Value(q2_104249), side8_104247, ({ const Value t246152[] = {element(H7_104244, 0.0), element(H7_104244, 1.0), ({ const Value t246153[] = {get(w_104222, NM(492), SITE(156413)), Value(882.0), Value(i_104246), side8_104247}; call(G.hash_268, undefined, t246153, uint32_t(4)); })}; call(G.mix3_265, undefined, t246152, uint32_t(3)); }), Value(double(i32((num(({ const Value t246154[] = {get(w_104222, NM(492), SITE(156414)), Value(883.0), Value(i_104246), side8_104247}; call(G.hash_268, undefined, t246154, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t246150, NM(2), SITE(156415), t246151, uint32_t(1)); }); });
}
}
} }
{ double X_104250 = (std::ceil((Jmax(num(get(t_104242, NM(60), SITE(156416))), a2_104229) / 35.0)) * 35.0);
for (; ({ double t246156 = X_104250; (t246156 < Jmin(num(get(t_104242, NM(129), SITE(156417))), num(b_104230))); }); (void)(X_104250 = (X_104250 + 35.0))) {
(void)({ const Value t246157 = get(n3_104227, NM(197), SITE(156418)); ({ const Value t246158[] = {Value(X_104250)}; invoke(t246157, NM(2), SITE(156419), t246158, uint32_t(1)); }); });
} }
}
}
const Value t246161 = listOf(({ const Value t246159 = w_104222; ({ const Value t246160[] = {Value((num(s2_104223) - 40.0))}; invoke(t246159, NM(684), SITE(156420), t246160, uint32_t(1)); }); })); Value ra_104235 = element(t246161, 0.0); Value rb_104236 = element(t246161, 1.0); Value u_104237 = element(t246161, 2.0); Value R6_104238 = get(get(w_104222, NM(104), SITE(156421)), NM(675), SITE(156422)); double thick_104239 = Jmin(1.0, num(({ const Value t246162[] = {({ const Value t246166 = ({ Value t246164; t246164 = ({ const Value t246165 = element(R6_104238, ra_104235); if (t246165.none()) goto L246163; get(t246165, NM(552), SITE(156423)); }); L246163: t246164; }); truthy(t246166) ? t246166 : Value(0.0); }), ({ const Value t246170 = ({ Value t246168; t246168 = ({ const Value t246169 = element(R6_104238, rb_104236); if (t246169.none()) goto L246167; get(t246169, NM(552), SITE(156424)); }); L246167: t246168; }); truthy(t246170) ? t246170 : Value(0.0); }), u_104237}; call(G.mix3_265, undefined, t246162, uint32_t(3)); })));
{ double i_104251 = std::floor((a2_104229 / 8.0));
for (; less(Value((i_104251 * 8.0)), b_104230, 0); (i_104251 = (i_104251 + 1.0))) {
for (Walk t246172(listed({Value((-1.0)), Value(1.0)})); t246172.next();) { Value side8_104252 = t246172.now();
{ double r4_104253 = 0.0;
for (; (r4_104253 < 2.0); (r4_104253 = (r4_104253 + 1.0))) {
{
double X_104254 = (num(({ double t246175 = i_104251; add(Value(t246175), ({ const Value t246174[] = {get(w_104222, NM(492), SITE(156425)), Value((884.0 + r4_104253)), Value(i_104251), side8_104252}; call(G.hash_268, undefined, t246174, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t246180 = ({ const bool t246177 = less(({ const Value t246176[] = {get(w_104222, NM(492), SITE(156426)), Value((886.0 + r4_104253)), Value(i_104251), side8_104252}; call(G.hash_268, undefined, t246176, uint32_t(4)); }), Value((thick_104239 * 0.92)), 1); t246177 ? Value(t246177) : f17640(X_104254, shut3_104232); }); truthy(t246180) ? t246180 : ({ const Value t246178 = rows6_104234; ({ const Value t246179[] = {Value(function(w17642, "", 1, {Value(X_104254)}, 2))}; invoke(t246178, NM(73), SITE(156427), t246179, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t246181 = get(n3_104227, NM(552), SITE(156428)); ({ const Value t246182[] = {listed({Value(X_104254), side8_104252, Value(({ double t246184 = (7.0 + (13.0 * r4_104253)); (t246184 + (8.0 * num(({ const Value t246183[] = {get(w_104222, NM(492), SITE(156429)), Value((888.0 + r4_104253)), Value(i_104251), side8_104252}; call(G.hash_268, undefined, t246183, uint32_t(4)); })))); })), ({ const Value t246185[] = {element(G22_104231, 0.0), element(G22_104231, 1.0), ({ const Value t246186[] = {get(w_104222, NM(492), SITE(156430)), Value((890.0 + r4_104253)), Value(i_104251), side8_104252}; call(G.hash_268, undefined, t246186, uint32_t(4)); })}; call(G.mix3_265, undefined, t246185, uint32_t(3)); })})}; invoke(t246181, NM(2), SITE(156431), t246182, uint32_t(1)); }); });
}
} }
}
} }
return n3_104227;
}
// function 148595
Value w17657(const Call& c) { Globals& G = *now_; (void)c;     Value o_104325 = c[0]; 
return ({ const Value t246360[] = {o_104325, Value(0.7)}; call(G.put5_4943, undefined, t246360, uint32_t(2)); });
}
// function 149016
Value w17703(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_104482 = c.fn->held_()[0]; const Value back6_104494 = c.fn->held_()[1]; const Value here3_104515 = c.fn->held_()[2]; const Value open__104516 = c.fn->held_()[3]; const Value L5_104514 = c.fn->held_()[4];   
return ({ double t247471 = ((num(s2_104482) - num(back6_104494)) - 6.0); f5310(self, s2_104482, t247471, (truthy(get(here3_104515, NM(720), SITE(157567))) ? 0.0 : ({ Value t247470 = ({ const Value t247468 = get(open__104516, NM(489), SITE(157565)); truthy(t247468) ? t247468 : Value(0.0); }); (num(t247470) * (1.0 - num(({ const Value t247469 = get(open__104516, NM(1102), SITE(157566)); truthy(t247469) ? t247469 : Value(0.0); })))); })), L5_104514); });
}
// place 149803
Value w17793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_105139 = get(self, NM(550), SITE(158541)); Value w_105140 = get(get(self, NM(103), SITE(158542)), NM(4), SITE(158543)); Value S44_105141 = get(self, NM(846), SITE(158544)); bool round14_105142 = ({ const bool t248634 = ((!truthy(get(self, NM(212), SITE(158545))) && !truthy(get(D11_105139, NM(1911), SITE(158546)))) && !truthy(get(D11_105139, NM(2170), SITE(158547)))); set(self, NM(15), Value(t248634), SITE(158548)); t248634; }); double k_105143 = (round14_105142 ? ({ double t248635 = (num(w_105140) / 2.0); (t248635 / (num(get(S44_105141, NM(61), SITE(158549))) * 1.17)); }) : (num(w_105140) / (200.0 * Jmax(1.0, num(get(D11_105139, NM(2728), SITE(158550)))))));
double X_105144 = ({ double t248636 = (num(w_105140) / 2.0); (t248636 - (round14_105142 ? (num(get(S44_105141, NM(7), SITE(158551))) * k_105143) : 0.0)); }); double Y_105145 = ({ double t248637 = (num(w_105140) / 2.0); (t248637 - (round14_105142 ? (num(get(S44_105141, NM(8), SITE(158552))) * k_105143) : 0.0)); });
return made(SHAPE(1381), {Value(X_105144), Value(Y_105145), Value(k_105143), listed({made(SHAPE(1379), {Value(X_105144), Value(Y_105145), Value(k_105143)})}), Value((200.0 * k_105143)), Value((num(w_105140) / 2.0)), Value(0.0), w_105140, w_105140});
}
// cell 150262
Value w17841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105358 = c[0]; Value w_105359 = c[1]; 
return Value(({ double t249345 = ({ double t249342 = std::floor(num(({ const Value t249341[] = {Value((num(w_105359) / G.CELL17_4989)), Value(0.0), Value((G.GW2_4991 - 1.0))}; call(G.clamp16_4984, undefined, t249341, uint32_t(3)); }))); (t249342 * G.GX_4990); }); (t249345 + std::floor(num(({ const Value t249343[] = {Value(({ Value t249344 = add(u_105358, Value((num(get(get(self, NM(124), SITE(159309)), NM(365), SITE(159310))) / 2.0))); (num(t249344) / G.CELL17_4989); })), Value(0.0), Value((G.GX_4990 - 1.0))}; call(G.clamp16_4984, undefined, t249343, uint32_t(3)); })))); }));
}
// far 150441
Value w17847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_105471 = c[0]; Value a2_105472 = c[1]; 
double s2_105473 = std::sin((2.0 * num(a2_105472)));
return Value((1.0 + (((0.06 * num(get(A3_105471, NM(1535), SITE(159458)))) * s2_105473) * s2_105473)));
}
// function 152908
Value w18021(const Call& c) { (void)c;     Value h4_106510 = c[0]; 
return h4_106510;
}
// function 155400
Value w18199(const Call& c) { (void)c;   const Value air_107821 = c.fn->held_()[0]; const Value x_107814 = c.fn->held_()[1]; const Value FIN_107818 = c.fn->held_()[2]; const Value end2_107817 = c.fn->held_()[3]; const double P15_107823 = num(c.fn->held_()[4]); const double W9_107824 = num(c.fn->held_()[5]);  Value y_107835 = c[0]; Value l_107836 = c[1]; 
(void)({ const Value t256364 = (truthy(air_107821) ? TX(14114) : TX(792)); set(x_107814, NM(27), t256364, SITE(165463)); t256364; });
(void)({ const Value t256365 = x_107814; ({ const Value t256366[] = {Value(f18197(Value(0.0), P15_107823, FIN_107818, end2_107817, W9_107824)), y_107835, Value(({ double t256367 = f18197(FIN_107818, P15_107823, FIN_107818, end2_107817, W9_107824); (t256367 - f18197(Value(0.0), P15_107823, FIN_107818, end2_107817, W9_107824)); })), Value(1.0)}; invoke(t256365, NM(46), SITE(165464), t256366, uint32_t(4)); }); });
{ double p_107837 = f18197(FIN_107818, P15_107823, FIN_107818, end2_107817, W9_107824);
for (; ({ double t256369 = p_107837; (t256369 < f18197(end2_107817, P15_107823, FIN_107818, end2_107817, W9_107824)); }); (void)(p_107837 = (p_107837 + 7.0))) {
(void)({ const Value t256370 = x_107814; ({ const Value t256371[] = {Value(p_107837), y_107835, Value(3.0), Value(1.0)}; invoke(t256370, NM(46), SITE(165465), t256371, uint32_t(4)); }); });
} }
return undefined;
}
// row5 155651
Value w18222(const Call& c) { (void)c;     Value cars6_107908 = c[0]; Value by3_107909 = c[1]; 
return ({ const Value t256533 = f5392(cars6_107908, by3_107909); ({ const Value t256534[] = {Value(function(w18223, "", 1, {}, 2))}; invoke(t256533, NM(206), SITE(165618), t256534, uint32_t(1)); }); });
}
// greeted 155681
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     Value v_107926 = c[0]; 
return (truthy(v_107926) ? ({ const Value t256571[] = {G.HI_5137, Value(2.0)}; call(G.write_5139, undefined, t256571, uint32_t(2)); }) : Value(less(({ const Value t256572[] = {G.HI_5137, Value(0.0)}; call(G.read5_5138, undefined, t256572, uint32_t(2)); }), Value(2.0), 3)));
}
// function 155965
Value w18272(const Call& c) { (void)c;   Box* id_107967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end2_107984 = c.fn->held_()[1];  Value e_108007 = c[0]; 
if (({ Value t256813 = get(e_108007, NM(2564), SITE(165883)); equal(t256813, id_107967->v); })) {
(void)({ const Value t256814[] = {Value(false)}; call(end2_107984, undefined, t256814, uint32_t(1)); });
}
return undefined;
}
// take 158379
Value w18491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108901 = c[0]; 
Value w_108902 = ({ const Value t259459 = self; ({ const Value t259460[] = {n3_108901}; invoke(t259459, NM(554), SITE(168561), t259460, uint32_t(1)); }); }); Value race2_108903 = ({ const Value t259461 = global(NM(2604), SITE(168562)); ({ const Value t259462[] = {w_108902}; invoke(t259461, NM(2605), SITE(168563), t259462, uint32_t(1)); }); });
if (!equal(race2_108903, get(self, NM(2494), SITE(168564)))) {
{
(void)({ const Value t259463 = race2_108903; set(self, NM(2494), t259463, SITE(168565)); t259463; });
(void)({ const Value t259464 = get(self, NM(695), SITE(168566)); invoke(t259464, NM(3873), SITE(168567), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t259465 = get(get(self, NM(60), SITE(168568)), NM(1128), SITE(168569)); ({ const Value t259466[] = {get(w_108902, NM(83), SITE(168570))}; invoke(t259465, NM(233), SITE(168571), t259466, uint32_t(1)); }); });
if (equal(get(w_108902, NM(83), SITE(168572)), TX(3355))) {
return undefined;
}
if (truthy(({ Value t259468; t259468 = ({ const Value t259469 = get(get(get(self, NM(60), SITE(168573)), NM(846), SITE(168574)), NM(617), SITE(168575)); if (t259469.none()) goto L259467; get(t259469, NM(610), SITE(168576)); }); L259467: t259468; }))) {
{
(void)({ const bool t259470 = true; set(self, NM(2162), Value(t259470), SITE(168577)); t259470; });
return undefined;
}
}
(void)({ const bool t259471 = false; set(self, NM(2162), Value(t259471), SITE(168578)); t259471; });
const Value t259472 = get(self, NM(60), SITE(168579)); needObject(t259472); Value S44_108904 = get(t259472, NM(846), SITE(168580)); Value venue2_108905 = get(t259472, NM(3844), SITE(168581)); Value d_108906 = ({ const Value t259473 = G.DIST2_24; ({ const Value t259474[] = {Value(function(w18492, "", 1, {n3_108901}, 2))}; invoke(t259473, NM(711), SITE(168582), t259474, uint32_t(1)); }); }); Value site_108907 = ({ const Value t259475 = n3_108901; ({ const Value t259476[] = {TX(5043)}; invoke(t259475, NM(3952), SITE(168583), t259476, uint32_t(1)); }); });
(void)({ const Value t259478 = self; Value t259477 = get(t259478, NM(1308), SITE(168584)); if (!truthy(t259477)) { t259477 = made(SHAPE(2554), {get(S44_108904, NM(57), SITE(168586)), get(S44_108904, NM(1450), SITE(168587)), get(S44_108904, NM(1894), SITE(168588))}); set(t259478, NM(1308), t259477, SITE(168585)); } t259477; });
Value moved2_108908 = ({ const Value t259484 = ({ const Value t259483 = ({ const Value t259481 = ({ const Value t259479 = global(NM(50), SITE(168589)); ({ const Value t259480[] = {G.SITES_4393}; invoke(t259479, NM(112), SITE(168590), t259480, uint32_t(1)); }); }); ({ const Value t259482[] = {site_108907}; invoke(t259481, NM(443), SITE(168591), t259482, uint32_t(1)); }); }); !truthy(t259483) ? t259483 : Value(!equal(site_108907, get(venue2_108905, NM(80), SITE(168592)))); }); truthy(t259484) ? t259484 : Value((less(d_108906, Value(0.0), 3) && (!equal(d_108906, get(S44_108904, NM(57), SITE(168593))) || !equal(d_108906, get(S44_108904, NM(1450), SITE(168594)))))); });
if (truthy(({ const Value t259487 = ({ const Value t259485 = global(NM(50), SITE(168595)); ({ const Value t259486[] = {G.SITES_4393}; invoke(t259485, NM(112), SITE(168596), t259486, uint32_t(1)); }); }); ({ const Value t259488[] = {site_108907}; invoke(t259487, NM(443), SITE(168597), t259488, uint32_t(1)); }); }))) {
(void)({ const Value t259489 = venue2_108905; ({ const Value t259490[] = {site_108907}; invoke(t259489, NM(1902), SITE(168598), t259490, uint32_t(1)); }); });
}
if (less(d_108906, Value(0.0), 3)) {
(void)({ const Value t259492 = ({ const Value t259491 = d_108906; set(S44_108904, NM(1450), t259491, SITE(168599)); t259491; }); set(S44_108904, NM(57), t259492, SITE(168600)); t259492; });
}
(void)({ const Value t259493 = self; ({ const Value t259494[] = {n3_108901}; invoke(t259493, NM(3965), SITE(168601), t259494, uint32_t(1)); }); });
(void)({ const double t259495 = (truthy(get(n3_108901, NM(1894), SITE(168602))) ? 1.0 : 0.0); set(S44_108904, NM(1894), Value(t259495), SITE(168603)); t259495; });
(void)({ Value t259497 = get(get(self, NM(60), SITE(168605)), NM(1266), SITE(168606)); ({ const Value t259496 = get(S44_108904, NM(1894), SITE(168604)); set(t259497, NM(1894), t259496, SITE(168607)); t259496; }); });
if (truthy(({ const Value t259498 = moved2_108908; !truthy(t259498) ? t259498 : Value(equal(get(S44_108904, NM(1221), SITE(168608)), TX(52))); }))) {
(void)({ const Value t259499 = get(self, NM(60), SITE(168609)); invoke(t259499, NM(3949), SITE(168610), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t259500 = get(self, NM(60), SITE(168611)); invoke(t259500, NM(1543), SITE(168612), nullptr, uint32_t(0)); });
}
return undefined;
}
// work 159548
Value w18611(const Call& c) { Globals& G = *now_; (void)c;     Value e_109278 = c[0]; 
return Value(({ double t261102 = (equal(get(e_109278, NM(2121), SITE(170211)), Value(6.0)) ? (0.35 * num(({ const Value t261095[] = {e_109278, Value(8.0), Value(13.0)}; call(G.hours_5327, undefined, t261095, uint32_t(3)); }))) : ({ Value t261100 = ({ const Value t261096[] = {e_109278}; call(G.week_5328, undefined, t261096, uint32_t(1)); }); (num(t261100) * num(({ Value t261099 = ({ const Value t261097[] = {e_109278, Value(7.2), Value(11.9)}; call(G.hours_5327, undefined, t261097, uint32_t(3)); }); add(t261099, ({ const Value t261098[] = {e_109278, Value(13.0), Value(16.9)}; call(G.hours_5327, undefined, t261098, uint32_t(3)); })); }))); })); (t261102 * num(({ const Value t261101[] = {get(e_109278, NM(575), SITE(170212)), Value(0.0), Value(4.0)}; call(G.up3_5324, undefined, t261101, uint32_t(3)); }))); }));
}
// function 159666
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value e_109389 = c[0]; 
return Value((({ Value t261872 = ({ Value t261870 = ({ const Value t261867 = e_109389; ({ const Value t261868[] = {TX(34)}; invoke(t261867, NM(81), SITE(170593), t261868, uint32_t(1)); }); }); add(t261870, ({ const Value t261869[] = {e_109389, TX(13265)}; call(G.at16_5326, undefined, t261869, uint32_t(2)); })); }); (num(t261872) * num(({ Value t261871 = get(e_109389, NM(576), SITE(170594)); add(t261871, Value((0.5 * num(get(e_109389, NM(426), SITE(170595)))))); }))); }) * 0.35));
}
// function 159861
Value w18851(const Call& c) { (void)c;     Value e_109528 = c[0]; 
return Value((({ Value t262693 = ({ const Value t262689 = e_109528; ({ const Value t262690[] = {TX(600)}; invoke(t262689, NM(81), SITE(170962), t262690, uint32_t(1)); }); }); (num(t262693) * num(add(({ const Value t262691 = e_109528; ({ const Value t262692[] = {Value((-7.0)), Value((-2.0))}; invoke(t262691, NM(651), SITE(170963), t262692, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 159896
Value w18885(const Call& c) { (void)c;     Value e_109562 = c[0]; 
return Value(({ double t262950 = ({ double t262947 = ({ double t262944 = (truthy(({ const Value t262942 = get(e_109562, NM(1441), SITE(171101)); truthy(t262942) ? t262942 : Value(less(get(e_109562, NM(489), SITE(171102)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t262944 * num(({ Value t262943 = get(e_109562, NM(607), SITE(171103)); add(t262943, Value((0.8 * num(get(e_109562, NM(426), SITE(171104)))))); }))); }); (t262947 * num(({ const Value t262945 = e_109562; ({ const Value t262946[] = {Value(180.0), Value(265.0)}; invoke(t262945, NM(678), SITE(171105), t262946, uint32_t(2)); }); }))); }); (t262950 * num(({ const Value t262948 = e_109562; ({ const Value t262949[] = {TX(14440), TX(636), TX(26)}; invoke(t262948, NM(81), SITE(171106), t262949, uint32_t(3)); }); }))); }));
}
// function 159944
Value w18928(const Call& c) { (void)c;     Value e_109605 = c[0]; 
return Value((({ Value t263209 = ({ Value t263206 = ({ const Value t263202 = e_109605; ({ const Value t263203[] = {TX(646), TX(496)}; invoke(t263202, NM(81), SITE(171253), t263203, uint32_t(2)); }); }); add(t263206, Value((0.45 * num(({ const Value t263204 = e_109605; ({ const Value t263205[] = {TX(1966), TX(3653)}; invoke(t263204, NM(81), SITE(171254), t263205, uint32_t(2)); }); }))))); }); (num(t263209) * num(({ const Value t263207 = e_109605; ({ const Value t263208[] = {Value(6.0), Value(14.0)}; invoke(t263207, NM(651), SITE(171255), t263208, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159964
Value w18947(const Call& c) { (void)c;     Value e_109624 = c[0]; 
return Value((({ double t263350 = ({ Value t263347 = ({ Value t263344 = get(e_109624, NM(607), SITE(171326)); add(t263344, Value((0.6 * num(get(e_109624, NM(426), SITE(171327)))))); }); (num(t263347) * num(({ const Value t263345 = e_109624; ({ const Value t263346[] = {TX(2238), TX(14446)}; invoke(t263345, NM(81), SITE(171328), t263346, uint32_t(2)); }); }))); }); (t263350 * num(({ const Value t263348 = e_109624; ({ const Value t263349[] = {Value(70.0), Value(215.0)}; invoke(t263348, NM(678), SITE(171329), t263349, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159965
Value w18948(const Call& c) { (void)c;     Value e_109625 = c[0]; 
return Value((({ Value t263354 = ({ Value t263351 = get(e_109625, NM(607), SITE(171330)); add(t263351, Value((0.3 * num(get(e_109625, NM(426), SITE(171331)))))); }); (num(t263354) * num(({ const Value t263352 = e_109625; ({ const Value t263353[] = {TX(14446), TX(2238)}; invoke(t263352, NM(81), SITE(171332), t263353, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160842
Value w19085(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_110058 = c.fn->held_()[0]; const Value what_110052 = c.fn->held_()[1];  Value k2_110064 = c[0]; 
return Value((less(lengthOf(all6_110058, SITE(172925)), Value(2.0), 0) || !equal(k2_110064, ({ Value t265152; t265152 = ({ const Value t265153 = get(self, NM(2116), SITE(172926)); if (t265153.none()) goto L265151; element(t265153, what_110052); }); L265151: t265152; }))));
}
// turn 161833
Value w19181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266581 = c[0]; if (t266581.undef()) t266581 = Value(0.25); Value s2_110483 = t266581; 
if (truthy(({ const Value t266583 = get(self, NM(143), SITE(174315)); !truthy(t266583) ? t266583 : Value(({ Value t266582 = get(self, NM(2205), SITE(174316)); equal(t266582, get(get(self, NM(140), SITE(174317)), NM(2205), SITE(174318))); })); }))) {
{ try {
(void)({ const Value t266585 = get(get(self, NM(143), SITE(174319)), NM(870), SITE(174320)); ({ const Value t266586[] = {({ const Value t266587 = self; invoke(t266587, NM(870), SITE(174321), nullptr, uint32_t(0)); }), get(get(self, NM(2205), SITE(174322)), NM(4025), SITE(174323)), s2_110483}; invoke(t266585, NM(4027), SITE(174324), t266586, uint32_t(3)); }); });
(void)({ const Value t266588 = get(get(self, NM(621), SITE(174325)), NM(4045), SITE(174326)); ({ const Value t266589[] = {element(({ Value t266590 = G.PLACE3_5377; element(t266590, get(self, NM(956), SITE(174327))); }), 1.0), get(get(self, NM(2205), SITE(174328)), NM(4025), SITE(174329)), Value((num(s2_110483) / 3.0))}; invoke(t266588, NM(4027), SITE(174330), t266589, uint32_t(3)); }); });
}
 catch (Thrown& t266584) { (void)t266584; 
} }
}
return undefined;
}
// names 162038
Value w19208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(76), SITE(174578)), NM(425), SITE(174579)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1186), SITE(174580)), SITE(174581))))) {
return listed({TX(1971)});
}
if (!truthy(get(self, NM(4153), SITE(174582)))) {
{
double n3_110569 = ({ Value t266850 = ({ const Value t266847 = self; invoke(t266847, NM(1383), SITE(174583), nullptr, uint32_t(0)); }); (num(t266850) * num(({ const Value t266848 = get(self, NM(1186), SITE(174584)); ({ const Value t266849[] = {Value(function(w19209, "", 2, {}, 2)), Value(0.0)}; invoke(t266848, NM(132), SITE(174585), t266849, uint32_t(2)); }); }))); }); double k_110570 = 0.0;
while ((({ double t266851 = k_110570; (t266851 < (num(lengthOf(get(self, NM(1186), SITE(174586)), SITE(174587))) - 1.0)); }) && ((n3_110569 = ({ double t266853 = n3_110569; (t266853 - num(element(({ Value t266852 = get(self, NM(1186), SITE(174588)); element(t266852, k_110570); }), 1.0))); })) > 0.0))) {
(k_110570 = (k_110570 + 1.0));
}
(void)({ const Value t266855 = element(({ Value t266854 = get(self, NM(1186), SITE(174589)); element(t266854, k_110570); }), 0.0); set(self, NM(4153), t266855, SITE(174590)); t266855; });
}
}
return listed({TX(1971), get(self, NM(4153), SITE(174591))});
}
// function 162361
Value w19301(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_110816 = c.fn->held_()[0];  Value a2_110817 = c[0]; Value v_110818 = c[1]; 
return add(a2_110817, ({ const Value t267586 = ({ Value t267583; t267583 = lengthOf(({ const Value t267584 = element(v_110818, k2_110816); if (t267584.none()) goto L267582; ({ const Value t267585[] = {Value(function(w19302, "", 1, {self}, 2))}; invoke(t267584, NM(70), SITE(175118), t267585, uint32_t(1)); }); }), SITE(175119)); L267582: t267583; }); truthy(t267586) ? t267586 : Value(0.0); }));
}
// nm 163037
double f19352(Value kw_111099, Value r4_111100) { 
return (((num(kw_111099) * 30000.0) / M_PI) / num(r4_111100));
}
// mouth2 163246
Value f19367(Value a3_111201, double y2_111202, double d_111203, Value x_111181, Value k_111183, double r4_111192) { Globals& G = *now_; 
(void)({ const Value t268724 = x_111181; invoke(t268724, NM(35), SITE(176111), nullptr, uint32_t(0)); });
(void)({ const Value t268725 = x_111181; ({ const Value t268726[] = {a3_111201, Value(y2_111202)}; invoke(t268725, NM(187), SITE(176112), t268726, uint32_t(2)); }); });
(void)({ const Value t268727 = x_111181; ({ const Value t268728[] = {Value(d_111203)}; invoke(t268727, NM(279), SITE(176113), t268728, uint32_t(1)); }); });
(void)({ const Value t268729 = TX(4198); set(x_111181, NM(27), t268729, SITE(176114)); t268729; });
(void)({ const Value t268730 = G.INK8_5404; set(x_111181, NM(289), t268730, SITE(176115)); t268730; });
(void)({ const double t268731 = 1.0; set(x_111181, NM(290), Value(t268731), SITE(176116)); t268731; });
(void)({ const Value t268732 = x_111181; invoke(t268732, NM(119), SITE(176117), nullptr, uint32_t(0)); });
(void)({ const Value t268733 = x_111181; ({ const Value t268734[] = {Value(0.0), Value(((-0.15) * num(k_111183)))}; invoke(t268733, NM(326), SITE(176118), t268734, uint32_t(2)); }); });
(void)({ const Value t268735 = x_111181; ({ const Value t268736[] = {Value(((-0.2) * num(k_111183))), Value(((-r4_111192) / 2.0))}; invoke(t268735, NM(276), SITE(176119), t268736, uint32_t(2)); }); });
(void)({ const Value t268737 = x_111181; ({ const Value t268738[] = {Value(((-0.2) * num(k_111183))), Value((r4_111192 / 2.0))}; invoke(t268737, NM(276), SITE(176120), t268738, uint32_t(2)); }); });
(void)({ const Value t268739 = x_111181; ({ const Value t268740[] = {Value(0.0), Value((0.15 * num(k_111183)))}; invoke(t268739, NM(276), SITE(176121), t268740, uint32_t(2)); }); });
(void)({ const Value t268741 = x_111181; invoke(t268741, NM(277), SITE(176122), nullptr, uint32_t(0)); });
(void)({ const Value t268742 = x_111181; invoke(t268742, NM(204), SITE(176123), nullptr, uint32_t(0)); });
(void)({ const Value t268743 = x_111181; invoke(t268743, NM(291), SITE(176124), nullptr, uint32_t(0)); });
(void)({ const Value t268744 = TX(14603); set(x_111181, NM(27), t268744, SITE(176125)); t268744; });
(void)({ const Value t268745 = x_111181; invoke(t268745, NM(119), SITE(176126), nullptr, uint32_t(0)); });
(void)({ const Value t268746 = x_111181; ({ const Value t268747[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_111183))), Value((0.15 * num(k_111183))), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t268746, NM(324), SITE(176127), t268747, uint32_t(7)); }); });
(void)({ const Value t268748 = x_111181; invoke(t268748, NM(204), SITE(176128), nullptr, uint32_t(0)); });
(void)({ const Value t268749 = x_111181; invoke(t268749, NM(40), SITE(176129), nullptr, uint32_t(0)); });
return undefined;
}
// function 163604
Value w19382(const Call& c) { (void)c;     Value h4_111324 = c[0]; 
return ({ const Value t269152 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269153[] = {Value(function(w19383, "", 1, {h4_111324}, 2))}; invoke(t269152, NM(16), SITE(176448), t269153, uint32_t(1)); }); });
}
// place_ 163725
Value w19396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269356 = ({ Value t269355 = G.SITES_4393; element(t269355, get(self, NM(80), SITE(176623))); }); truthy(t269356) ? t269356 : get(G.SITES_4393, NM(715), SITE(176624)); });
}
// clouds 163907
Value w19431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111494 = c[0]; 
const Value t269707 = K2_111494; needObject(t269707); Value c2_111495 = get(t269707, NM(186), SITE(176954)); Value box11_111496 = get(t269707, NM(476), SITE(176955)); Value right2_111497 = get(t269707, NM(595), SITE(176956)); Value L5_111498 = get(t269707, NM(207), SITE(176957)); Value yh_111499 = get(t269707, NM(856), SITE(176958)); Value here3_111500 = get(t269707, NM(501), SITE(176959)); double H7_111501 = (num(yh_111499) - num(get(box11_111496, NM(8), SITE(176960)))); double n3_111502 = 9.0; Value body3_111503 = ({ const Value t269708[] = {({ const Value t269709[] = {get(L5_111498, NM(579), SITE(176961)), get(L5_111498, NM(13), SITE(176962)), Value(0.35)}; call(G.mixc3_2555, undefined, t269709, uint32_t(3)); }), G.WHITE34_5416, Value((0.3 * num(get(L5_111498, NM(576), SITE(176963)))))}; call(G.mixc3_2555, undefined, t269708, uint32_t(3)); }); double a2_111504 = ({ double t269712 = (0.55 * num(({ const Value t269710[] = {get(here3_111500, NM(533), SITE(176964)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t269710, uint32_t(3)); }))); (t269712 * (1.0 - (0.6 * num(({ const Value t269711[] = {get(here3_111500, NM(533), SITE(176965)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t269711, uint32_t(3)); }))))); });
if ((a2_111504 < 0.02)) {
return undefined;
}
{ double i_111505 = 0.0;
for (; (i_111505 < n3_111502); (i_111505 = (i_111505 + 1.0))) {
{
if (({ Value t269715 = ({ const Value t269714[] = {Value(5.0), Value(31.0), Value(i_111505)}; call(G.hash_268, undefined, t269714, uint32_t(3)); }); less(t269715, add(Value(0.25), get(here3_111500, NM(533), SITE(176966))), 1); })) {
continue;
}
double G22_111506 = (num(get(box11_111496, NM(4), SITE(176967))) * 1.9); double sp_111507 = (0.4 + (0.6 * num(({ const Value t269716[] = {Value(5.0), Value(32.0), Value(i_111505)}; call(G.hash_268, undefined, t269716, uint32_t(3)); })))); Value x_111508 = ({ double t269725 = ({ double t269724 = Jmod((Jmod(({ double t269723 = ({ double t269722 = (num(({ const Value t269717[] = {Value(5.0), Value(33.0), Value(i_111505)}; call(G.hash_268, undefined, t269717, uint32_t(3)); })) * G22_111506); (t269722 + (num(({ const Value t269720 = ({ const Value t269719 = self; Value t269718 = get(t269719, NM(1135), SITE(176968)); if (!truthy(t269718)) { t269718 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t269719, NM(1135), t269718, SITE(176969)); } t269718; }); ({ const Value t269721[] = {TX(1718), Value((num(get(here3_111500, NM(600), SITE(176970))) * 0.5))}; invoke(t269720, NM(639), SITE(176971), t269721, uint32_t(2)); }); })) * sp_111507)); }); (t269723 - ((num(get(K2_111494, NM(103), SITE(176972))) * 0.02) * sp_111507)); }), G22_111506) + G22_111506), G22_111506); (t269724 - (num(get(box11_111496, NM(4), SITE(176973))) * 0.45)); }); add(Value(t269725), get(box11_111496, NM(7), SITE(176974))); }); Value y_111509 = ({ Value t269727 = get(box11_111496, NM(8), SITE(176975)); add(t269727, Value((H7_111501 * (0.12 + (0.6 * num(({ const Value t269726[] = {Value(5.0), Value(34.0), Value(i_111505)}; call(G.hash_268, undefined, t269726, uint32_t(3)); }))))))); }); double r4_111510 = ({ Value t269729 = get(box11_111496, NM(4), SITE(176976)); (num(t269729) * (0.09 + (0.13 * num(({ const Value t269728[] = {Value(5.0), Value(35.0), Value(i_111505)}; call(G.hash_268, undefined, t269728, uint32_t(3)); }))))); });
{ double e_111511 = 0.0;
for (; (e_111511 < 5.0); (e_111511 = (e_111511 + 1.0))) {
{
Value q2_111512 = ({ const Value t269731[] = {Value(i_111505), Value(36.0), Value(e_111511)}; call(G.hash_268, undefined, t269731, uint32_t(3)); });
(void)({ Value t269732 = add(x_111508, Value((((e_111511 - 2.0) * r4_111510) * 0.5))); double t269733 = (num(y_111509) - ((r4_111510 * 0.1) * num(q2_111512))); double t269734 = (r4_111510 * (0.45 + (0.4 * num(q2_111512)))); double t269735 = (r4_111510 * (0.1 + (0.1 * num(q2_111512)))); f2028(c2_111495, t269732, Value(t269733), Value(t269734), Value(t269735), body3_111503, Value((a2_111504 * (0.5 + (0.4 * num(q2_111512)))))); });
}
} }
}
} }
(void)({ right2_111497; undefined; });
return undefined;
}
// function 164127
Value w19468(const Call& c) { (void)c;   const Value L5_111650 = c.fn->held_()[0]; const Value q__111679 = c.fn->held_()[1];  Value p_111714 = c[0]; 
return ({ const Value t270221 = ({ const Value t270219 = L5_111650; ({ const Value t270220[] = {p_111714}; invoke(t270219, NM(193), SITE(177360), t270220, uint32_t(1)); }); }); ({ const Value t270222[] = {q__111679}; invoke(t270221, NM(16), SITE(177361), t270222, uint32_t(1)); }); });
}
// function 164957
Value w19540(const Call& c) { (void)c;   const Value t_112114 = c.fn->held_()[0];  Value m4_112130 = c[0]; 
return Value((!truthy(element(m4_112130, 4.0)) || ((num(t_112114) - num(element(m4_112130, 3.0))) < 3.0)));
}
// step 165106
Value w19560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271047 = c[0]; needObject(t271047); Value s2_112170 = get(t271047, NM(103), SITE(178132)); Value v_112171 = get(t271047, NM(296), SITE(178133)); Value dt_112172 = get(t271047, NM(2637), SITE(178134)); Value t271048 = get(t271047, NM(761), SITE(178135)); if (t271048.undef()) t271048 = Value(0.92); Value hold4_112173 = t271048; Value t271049 = get(t271047, NM(774), SITE(178136)); if (t271049.undef()) t271049 = Value(false); Value ask2_112174 = t271049; Value t271050 = get(t271047, NM(1512), SITE(178137)); if (t271050.undef()) t271050 = Value(1.0); Value hand7_112175 = t271050; Value t271051 = get(t271047, NM(673), SITE(178138)); if (t271051.undef()) t271051 = Value(0.0); Value room9_112176 = t271051; Value t271052 = get(t271047, NM(775), SITE(178139)); if (t271052.undef()) t271052 = Value(60.0); Value tank3_112177 = t271052; Value t271053 = get(t271047, NM(1221), SITE(178140)); if (t271053.undef()) t271053 = Value(1.0); Value mode_112178 = t271053; Value t271054 = get(t271047, NM(433), SITE(178141)); if (t271054.undef()) t271054 = Value(false); Value low9_112179 = t271054; Value t271055 = get(t271047, NM(85), SITE(178142)); if (t271055.undef()) t271055 = Value(4.5); Value len3_112180 = t271055; Value t271056 = get(t271047, NM(1477), SITE(178143)); if (t271056.undef()) t271056 = Value(array()); Value things21_112181 = t271056; Value t271057 = get(t271047, NM(505), SITE(178144)); if (t271057.undef()) t271057 = Value(array()); Value folk4_112182 = t271057; 
Value w_112183 = get(self, NM(4), SITE(178145)); Value tap_112184 = ({ const Value t271058 = ask2_112174; !truthy(t271058) ? t271058 : Value(!truthy(get(self, NM(1305), SITE(178146)))); }); Value span7_112185 = ({ const Value t271062 = ({ const Value t271059 = w_112183; ({ const Value t271060[] = {Value((num(s2_112170) - 1600.0)), ({ Value t271061 = add(s2_112170, get(G.FUEL_1487, NM(653), SITE(178147))); add(t271061, get(G.STOP_1480, NM(123), SITE(178148))); })}; invoke(t271059, NM(100), SITE(178149), t271060, uint32_t(2)); }); }); ({ const Value t271063[] = {Value(function(w19561, "", 1, {}, 2))}; invoke(t271062, NM(70), SITE(178150), t271063, uint32_t(1)); }); });
(void)({ const Value t271064 = ask2_112174; set(self, NM(1305), t271064, SITE(178151)); t271064; });
Value ahead3_112186 = ({ const Value t271069 = element(({ const Value t271067 = ({ const Value t271065 = span7_112185; ({ const Value t271066[] = {Value(function(w19562, "", 1, {s2_112170}, 2))}; invoke(t271065, NM(70), SITE(178152), t271066, uint32_t(1)); }); }); ({ const Value t271068[] = {Value(function(w19563, "", 2, {}, 2))}; invoke(t271067, NM(78), SITE(178153), t271068, uint32_t(1)); }); }), 0.0); truthy(t271069) ? t271069 : null; }); Value behind6_112187 = ({ const Value t271075 = ({ const Value t271074 = ({ const Value t271072 = ({ const Value t271070 = span7_112185; ({ const Value t271071[] = {Value(function(w19564, "", 1, {s2_112170}, 2))}; invoke(t271070, NM(70), SITE(178154), t271071, uint32_t(1)); }); }); ({ const Value t271073[] = {Value(function(w19565, "", 2, {}, 2))}; invoke(t271072, NM(78), SITE(178155), t271073, uint32_t(1)); }); }); invoke(t271074, NM(79), SITE(178156), nullptr, uint32_t(0)); }); truthy(t271075) ? t271075 : null; }); Value here3_112188 = ({ const Value t271078 = ({ const Value t271076 = span7_112185; ({ const Value t271077[] = {Value(function(w19566, "", 1, {s2_112170}, 2))}; invoke(t271076, NM(208), SITE(178157), t271077, uint32_t(1)); }); }); truthy(t271078) ? t271078 : null; });
Value back6_112189 = (truthy(({ const Value t271084 = ({ const Value t271081 = ({ const Value t271080 = ({ const Value t271079 = tap_112184; !truthy(t271079) ? t271079 : Value(less(v_112171, Value(0.3), 0)); }); !truthy(t271080) ? t271080 : behind6_112187; }); !truthy(t271081) ? t271081 : Value(((num(s2_112170) - num(get(behind6_112187, NM(103), SITE(178158)))) < 1500.0)); }); !truthy(t271084) ? t271084 : Value(!truthy(({ const Value t271083 = ahead3_112186; !truthy(t271083) ? t271083 : Value(({ double t271082 = (num(get(ahead3_112186, NM(103), SITE(178159))) - num(s2_112170)); (t271082 < (num(s2_112170) - num(get(behind6_112187, NM(103), SITE(178160))))); })); }))); })) ? behind6_112187 : null);
Value i_112190 = ({ const Value t271094 = ({ const Value t271087 = ({ const Value t271086 = here3_112188; truthy(t271086) ? t271086 : ({ const bool t271085 = less(v_112171, Value((-0.3)), 0); !t271085 ? Value(t271085) : behind6_112187; }); }); truthy(t271087) ? t271087 : back6_112189; }); truthy(t271094) ? t271094 : (truthy(({ const Value t271093 = ({ const Value t271091 = ({ const Value t271088 = behind6_112187; !truthy(t271088) ? t271088 : Value(equal(behind6_112187, get(self, NM(1286), SITE(178161)))); }); !truthy(t271091) ? t271091 : ({ const Value t271090 = get(self, NM(639), SITE(178162)); truthy(t271090) ? t271090 : ({ const Value t271089 = low9_112179; !truthy(t271089) ? t271089 : Value(equal(get(behind6_112187, NM(83), SITE(178163)), TX(54))); }); }); }); !truthy(t271093) ? t271093 : Value(({ double t271092 = (num(s2_112170) - num(get(behind6_112187, NM(103), SITE(178164)))); (t271092 < (truthy(ahead3_112186) ? 500.0 : 1500.0)); })); })) ? behind6_112187 : ahead3_112186); });
if (truthy(({ const Value t271095 = i_112190; !truthy(t271095) ? t271095 : Value(!equal(i_112190, get(self, NM(1286), SITE(178165)))); }))) {
{
(void)({ const Value t271096 = i_112190; set(self, NM(1286), t271096, SITE(178166)); t271096; });
(void)({ const Value t271099 = ({ const bool t271098 = less(v_112171, Value((-0.3)), 0); !t271098 ? Value(t271098) : ({ const Value t271097 = get(self, NM(639), SITE(178167)); truthy(t271097) ? t271097 : get(self, NM(3158), SITE(178168)); }); }); set(self, NM(639), t271099, SITE(178169)); t271099; });
(void)({ const bool t271100 = false; set(self, NM(3158), Value(t271100), SITE(178170)); t271100; });
}
}
if (equal(({ Value t271102; t271102 = ({ const Value t271103 = i_112190; if (t271103.none()) goto L271101; get(t271103, NM(83), SITE(178171)); }); L271101: t271102; }), TX(55))) {
(void)(mode_112178 = Value(1.0));
}
if (!equal(i_112190, get(self, NM(81), SITE(178172)))) {
{
(void)({ const Value t271104 = i_112190; set(self, NM(81), t271104, SITE(178173)); t271104; });
(void)({ const Value t271107 = (truthy(({ const Value t271106 = i_112190; !truthy(t271106) ? t271106 : get(w_112183, NM(104), SITE(178176)); })) ? ({ const Value t271105[] = {get(get(w_112183, NM(104), SITE(178174)), NM(80), SITE(178175)), i_112190}; call(G.bayOf_5462, undefined, t271105, uint32_t(2)); }) : Value(0.0)); set(self, NM(1500), t271107, SITE(178177)); t271107; });
}
}
if (!truthy(i_112190)) {
{
(void)({ const bool t271108 = false; set(self, NM(664), Value(t271108), SITE(178178)); t271108; });
(void)({ const Value t271109 = self; ({ const Value t271110[] = {Value(0.0), v_112171, dt_112172, hold4_112173, s2_112170, Value(false)}; invoke(t271109, NM(1300), SITE(178179), t271110, uint32_t(6)); }); });
(void)({ const Value t271111 = self; ({ const Value t271112[] = {s2_112170, v_112171, dt_112172, Value(0.0), len3_112180, Value(array()), TX(54)}; invoke(t271111, NM(3015), SITE(178180), t271112, uint32_t(7)); }); });
(void)({ const bool t271113 = false; set(self, NM(639), Value(t271113), SITE(178181)); t271113; });
return ({ const Value t271114 = made(SHAPE(2695), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(710), t271114, SITE(178182)); t271114; });
}
}
double d_112191 = (num(s2_112170) - num(get(i_112190, NM(103), SITE(178183)))); double a2_112192 = std::fabs(d_112191); double gate3_112193 = (-Jmax(95.0, ({ double t271115 = (num(get(G.STOP_1480, NM(123), SITE(178184))) - 12.0); Jmin(t271115, (26.0 + (num(v_112171) * 2.6))); })));
if (truthy(({ const Value t271116 = tap_112184; !truthy(t271116) ? t271116 : Value(!truthy(get(self, NM(664), SITE(178185)))); }))) {
{
(void)({ const bool t271117 = !truthy(get(self, NM(639), SITE(178186))); set(self, NM(639), Value(t271117), SITE(178187)); t271117; });
if (truthy(({ const Value t271119 = ({ const Value t271118 = get(self, NM(639), SITE(178188)); !truthy(t271118) ? t271118 : Value(less(v_112171, Value(1.0), 1)); }); !truthy(t271119) ? t271119 : Value((d_112191 > gate3_112193)); }))) {
(void)({ const Value t271120 = self; invoke(t271120, NM(699), SITE(178189), nullptr, uint32_t(0)); });
} else {
(void)({ const bool t271121 = false; set(self, NM(3158), Value(t271121), SITE(178190)); t271121; });
}
}
}
if (truthy(({ const Value t271124 = ({ const Value t271123 = ({ const Value t271122 = get(self, NM(639), SITE(178191)); !truthy(t271122) ? t271122 : Value(!truthy(get(self, NM(664), SITE(178192)))); }); !truthy(t271123) ? t271123 : Value(less(v_112171, Value(1.0), 1)); }); !truthy(t271124) ? t271124 : Value((d_112191 > gate3_112193)); }))) {
(void)({ const Value t271125 = self; invoke(t271125, NM(699), SITE(178193), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t271126 = get(self, NM(3158), SITE(178194)); !truthy(t271126) ? t271126 : Value(less(v_112171, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t271127 = true; set(self, NM(639), Value(t271127), SITE(178195)); t271127; });
(void)({ const bool t271128 = false; set(self, NM(3158), Value(t271128), SITE(178196)); t271128; });
}
}
Value wants_112194 = ({ const Value t271129 = get(self, NM(639), SITE(178197)); truthy(t271129) ? t271129 : get(self, NM(3158), SITE(178198)); });
if (less(Value(a2_112192), get(G.STOP_1480, NM(123), SITE(178199)), 1)) {
{
if (truthy(({ const Value t271130 = get(self, NM(664), SITE(178200)); !truthy(t271130) ? t271130 : Value(less(v_112171, Value(0.0), 1)); }))) {
(void)({ const bool t271131 = false; set(self, NM(639), Value(t271131), SITE(178201)); t271131; });
}
(void)({ const bool t271132 = false; set(self, NM(664), Value(t271132), SITE(178202)); t271132; });
}
} else {
if (!truthy(get(self, NM(664), SITE(178203)))) {
{
if (((less(v_112171, Value(0.0), 1) && (d_112191 < gate3_112193)) && !truthy(get(self, NM(1283), SITE(178204))))) {
{
if (truthy(get(self, NM(639), SITE(178205)))) {
(void)({ const bool t271133 = true; set(self, NM(664), Value(t271133), SITE(178206)); t271133; });
}
}
} else {
if (truthy(({ const bool t271134 = (less(v_112171, Value(0.0), 0) && (d_112191 > 95.0)); !t271134 ? Value(t271134) : wants_112194; }))) {
(void)({ const bool t271135 = true; set(self, NM(664), Value(t271135), SITE(178207)); t271135; });
}
}
}
}
}
(void)({ const double t271136 = d_112191; set(self, NM(550), Value(t271136), SITE(178208)); t271136; });
(void)({ const double t271138 = (truthy(({ const Value t271137 = tap_112184; !truthy(t271137) ? t271137 : get(self, NM(664), SITE(178210)); })) ? 4.0 : Jmax(0.0, (num(get(self, NM(2236), SITE(178209))) - num(dt_112172)))); set(self, NM(2236), Value(t271138), SITE(178211)); t271138; });
if (truthy(({ const Value t271140 = ({ const Value t271139 = get(self, NM(664), SITE(178212)); !truthy(t271139) ? t271139 : Value((d_112191 > (num(get(G.STOP_1480, NM(123), SITE(178213))) - 8.0))); }); !truthy(t271140) ? t271140 : Value(less(v_112171, Value(0.0), 1)); }))) {
{
(void)({ const bool t271141 = false; set(self, NM(639), Value(t271141), SITE(178214)); t271141; });
}
}
(void)({ const Value t271142 = self; ({ const Value t271143[] = {Value(d_112191), v_112171, dt_112172, hold4_112173, s2_112170, ({ const Value t271147 = get(self, NM(664), SITE(178215)); truthy(t271147) ? t271147 : ({ const Value t271146 = ({ const Value t271145 = ({ const Value t271144 = get(self, NM(639), SITE(178216)); !truthy(t271144) ? t271144 : Value(!truthy(get(self, NM(1283), SITE(178217)))); }); !truthy(t271145) ? t271145 : Value(less(v_112171, Value(0.0), 1)); }); !truthy(t271146) ? t271146 : Value((d_112191 < gate3_112193)); }); })}; invoke(t271142, NM(1300), SITE(178218), t271143, uint32_t(6)); }); });
(void)({ const Value t271148 = self; ({ const Value t271149[] = {s2_112170, v_112171, dt_112172, Value(d_112191), len3_112180, things21_112181, get(i_112190, NM(83), SITE(178219)), folk4_112182}; invoke(t271148, NM(3015), SITE(178220), t271149, uint32_t(8)); }); });
double near15_112195 = (truthy(({ const Value t271150 = get(self, NM(664), SITE(178222)); truthy(t271150) ? t271150 : Value((a2_112192 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_112192 - 20.0)) / 230.0))) * (truthy(get(self, NM(664), SITE(178221))) ? 1.0 : 0.6)) : 0.0); Value out10_112196 = made(SHAPE(2696), {TX(305), Value(0.0), Value(near15_112195), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_112190, NM(103), SITE(178223))) - num(s2_112170))), i_112190, get(self, NM(442), SITE(178224)), get(self, NM(1092), SITE(178225))});
(void)({ const Value t271151 = out10_112196; set(self, NM(710), t271151, SITE(178226)); t271151; });
if (equal(mode_112178, Value(0.0))) {
{
Value at19_112206 = ({ const bool t271152 = less(Value(std::fabs(num(v_112171))), get(G.FUEL_1487, NM(780), SITE(178227)), 0); !t271152 ? Value(t271152) : get(self, NM(664), SITE(178228)); });
(void)({ const Value t271153 = (truthy(at19_112206) ? add(get(self, NM(174), SITE(178229)), dt_112172) : Value(0.0)); set(self, NM(174), t271153, SITE(178230)); t271153; });
Value f3_112207 = ({ const Value t271154[] = {w_112183, Value((num(s2_112170) - (num(v_112171) * num(dt_112172)))), s2_112170, dt_112172, made(SHAPE(2697), {({ const Value t271156 = ({ const Value t271155 = at19_112206; !truthy(t271155) ? t271155 : Value(less(get(self, NM(174), SITE(178231)), Value(0.7), 1)); }); !truthy(t271156) ? t271156 : Value(!truthy(get(out10_112196, NM(57), SITE(178232)))); }), room9_112176, tank3_112177})}; call(G.fuelStop_7380, undefined, t271154, uint32_t(5)); });
(void)({ const Value t271161 = (truthy(({ const Value t271160 = get(self, NM(664), SITE(178237)); !truthy(t271160) ? t271160 : Value((d_112191 < (-num(get(G.FUEL_1487, NM(776), SITE(178238)))))); })) ? TX(3024) : (truthy(({ const Value t271159 = ({ const Value t271158 = wants_112194; !truthy(t271158) ? t271158 : Value(!truthy(get(self, NM(664), SITE(178236)))); }); !truthy(t271159) ? t271159 : Value((d_112191 > gate3_112193)); })) ? TX(14400) : (truthy(({ const Value t271157 = get(out10_112196, NM(57), SITE(178234)); !truthy(t271157) ? t271157 : Value(equal(get(f3_112207, NM(777), SITE(178235)), TX(650))); })) ? TX(40) : get(f3_112207, NM(777), SITE(178233))))); set(out10_112196, NM(777), t271161, SITE(178239)); t271161; });
(void)({ const Value t271162 = get(f3_112207, NM(778), SITE(178240)); set(out10_112196, NM(778), t271162, SITE(178241)); t271162; });
(void)({ const bool t271163 = less(get(f3_112207, NM(778), SITE(178242)), Value(0.0), 1); set(out10_112196, NM(4107), Value(t271163), SITE(178243)); t271163; });
if (!equal(get(f3_112207, NM(777), SITE(178244)), TX(305))) {
(void)({ const Value t271164 = get(f3_112207, NM(12), SITE(178245)); set(out10_112196, NM(12), t271164, SITE(178246)); t271164; });
}
(void)({ const Value t271168 = (truthy(({ const bool t271167 = (equal(get(out10_112196, NM(777), SITE(178249)), TX(265)) || equal(get(out10_112196, NM(777), SITE(178250)), TX(63))); t271167 ? Value(t271167) : ({ const Value t271166 = ({ const Value t271165 = get(self, NM(639), SITE(178251)); !truthy(t271165) ? t271165 : Value(!truthy(get(self, NM(664), SITE(178252)))); }); !truthy(t271166) ? t271166 : Value((d_112191 < (-num(get(G.STOP_1480, NM(123), SITE(178253)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_1480, NM(123), SITE(178247)))) - d_112191))) : get(f3_112207, NM(12), SITE(178248))); set(out10_112196, NM(3955), t271168, SITE(178254)); t271168; });
(void)({ const Value t271169 = get(f3_112207, NM(781), SITE(178255)); set(out10_112196, NM(781), t271169, SITE(178256)); t271169; });
if (truthy(get(f3_112207, NM(779), SITE(178257)))) {
(void)({ const Value t271170 = get(f3_112207, NM(779), SITE(178258)); set(out10_112196, NM(779), t271170, SITE(178259)); t271170; });
}
return out10_112196;
}
}
if (truthy(({ const Value t271171 = get(self, NM(664), SITE(178260)); !truthy(t271171) ? t271171 : Value(equal(get(i_112190, NM(83), SITE(178261)), TX(55))); }))) {
{
(void)({ const double t271172 = 0.0; set(out10_112196, NM(1098), Value(t271172), SITE(178262)); t271172; });
{ double q2_112208 = 1.0;
for (; ({ double t271174 = q2_112208; less(Value(t271174), get(G.STOP_1480, NM(1089), SITE(178263)), 0); }); (q2_112208 = (q2_112208 + 1.0))) {
if (({ double t271177 = std::fabs((num(({ const Value t271175[] = {i_112190, Value(q2_112208)}; call(G.dockAt_1486, undefined, t271175, uint32_t(2)); })) - num(s2_112170))); (t271177 < std::fabs((num(({ const Value t271176[] = {i_112190, get(out10_112196, NM(1098), SITE(178264))}; call(G.dockAt_1486, undefined, t271176, uint32_t(2)); })) - num(s2_112170)))); })) {
(void)({ const double t271178 = q2_112208; set(out10_112196, NM(1098), Value(t271178), SITE(178265)); t271178; });
}
} }
(void)({ const Value t271179 = ((d_112191 < (-num(get(G.STOP_1480, NM(428), SITE(178269))))) ? TX(3024) : (less(Value(d_112191), get(G.STOP_1480, NM(428), SITE(178268)), 1) ? TX(5030) : ((((std::fabs(num(v_112171)) < 0.3) && less(Value(std::fabs(d_112191)), get(G.REST6_5463, NM(450), SITE(178266)), 2)) && less(get(self, NM(442), SITE(178267)), Value(7.0), 1)) ? TX(55) : TX(40)))); set(out10_112196, NM(777), t271179, SITE(178270)); t271179; });
(void)({ const double t271180 = ((d_112191 < (-num(get(G.REST6_5463, NM(450), SITE(178274))))) ? ((-num(get(G.REST6_5463, NM(450), SITE(178271)))) - d_112191) : (less(Value(d_112191), get(G.REST6_5463, NM(450), SITE(178273)), 1) ? (num(get(G.REST6_5463, NM(450), SITE(178272))) - d_112191) : 0.0)); set(out10_112196, NM(3955), Value(t271180), SITE(178275)); t271180; });
return out10_112196;
}
}
if (truthy(get(self, NM(664), SITE(178276)))) {
{
Value on__112209 = get(self, NM(642), SITE(178277));
double n3_112210 = (-1.0); double best2_112211 = 1000000000.0;
{ double q2_112214 = 0.0;
for (; ({ double t271182 = q2_112214; less(Value(t271182), get(G.STOP_1480, NM(1089), SITE(178278)), 0); }); (q2_112214 = (q2_112214 + 1.0))) {
{
double e_112215 = (num(add(({ const Value t271183[] = {i_112190, Value(q2_112214)}; call(G.dockAt_1486, undefined, t271183, uint32_t(2)); }), on__112209)) - num(s2_112170));
if (((e_112215 > (-num(get(G.STOP_1480, NM(450), SITE(178279))))) && (e_112215 < best2_112211))) {
{
(void)(best2_112211 = e_112215);
(void)(n3_112210 = q2_112214);
}
}
}
} }
if ((n3_112210 < 0.0)) {
{
(void)(n3_112210 = (num(get(G.STOP_1480, NM(1089), SITE(178280))) - 1.0));
(void)(best2_112211 = (num(add(({ const Value t271184[] = {i_112190, Value(n3_112210)}; call(G.dockAt_1486, undefined, t271184, uint32_t(2)); }), on__112209)) - num(s2_112170)));
}
}
(void)({ const double t271185 = n3_112210; set(out10_112196, NM(1098), Value(t271185), SITE(178281)); t271185; });
(void)({ const double t271186 = best2_112211; set(out10_112196, NM(3955), Value(t271186), SITE(178282)); t271186; });
bool still13_112212 = (std::fabs(num(v_112171)) < 0.15); bool on14_112213 = ((still13_112212 && ({ double t271187 = std::fabs(best2_112211); less(Value(t271187), get(G.STOP_1480, NM(450), SITE(178283)), 2); })) && ((std::fabs(({ Value t271188 = get(self, NM(442), SITE(178284)); (num(t271188) - num(get(G.YARD_2000, NM(1502), SITE(178285)))); })) < 0.7) || (std::fabs(({ Value t271189 = get(self, NM(442), SITE(178286)); (num(t271189) - num(get(G.YARD_2000, NM(365), SITE(178287)))); })) < 0.7)));
(void)({ const Value t271190 = ((d_112191 < (-num(get(G.STOP_1480, NM(428), SITE(178289))))) ? TX(3024) : (less(Value(d_112191), get(G.STOP_1480, NM(428), SITE(178288)), 1) ? TX(5030) : TX(40))); set(out10_112196, NM(777), t271190, SITE(178290)); t271190; });
if (on14_112213) {
{
(void)({ const Value t271191 = (less(hand7_112175, Value(0.5), 1) ? (less(room9_112176, Value(0.05), 0) ? TX(1104) : TX(530)) : TX(1103)); set(out10_112196, NM(777), t271191, SITE(178291)); t271191; });
(void)({ const Value t271192 = (less(hand7_112175, Value(0.5), 1) ? add(get(self, NM(174), SITE(178292)), dt_112172) : Value(0.0)); set(self, NM(174), t271192, SITE(178293)); t271192; });
if ((equal(get(out10_112196, NM(777), SITE(178294)), TX(530)) && ({ Value t271193 = get(self, NM(174), SITE(178295)); less(t271193, get(G.STOP_1480, NM(1139), SITE(178296)), 1); }))) {
{
(void)({ const double t271194 = Jmin(num(room9_112176), (num(get(G.FUEL_1487, NM(1154), SITE(178297))) * num(dt_112172))); set(out10_112196, NM(778), Value(t271194), SITE(178298)); t271194; });
(void)({ const bool t271195 = true; set(out10_112196, NM(4107), Value(t271195), SITE(178299)); t271195; });
(void)({ const double t271197 = ({ Value t271196 = get(out10_112196, NM(778), SITE(178300)); (num(t271196) * num(get(i_112190, NM(743), SITE(178301)))); }); set(out10_112196, NM(781), Value(t271197), SITE(178302)); t271197; });
}
}
}
} else {
(void)({ const double t271198 = 0.0; set(self, NM(174), Value(t271198), SITE(178303)); t271198; });
}
return out10_112196;
}
}
(void)({ const double t271199 = 0.0; set(self, NM(174), Value(t271199), SITE(178304)); t271199; });
double to2_112197 = ((-num(get(G.STOP_1480, NM(123), SITE(178305)))) - d_112191);
if (((d_112191 > gate3_112193) && (d_112191 < 1500.0))) {
{
(void)({ const Value t271201 = (truthy(({ const bool t271200 = (d_112191 > 0.0); t271200 ? Value(t271200) : wants_112194; })) ? TX(14400) : TX(305)); set(out10_112196, NM(777), t271201, SITE(178306)); t271201; });
(void)({ const double t271202 = (d_112191 - gate3_112193); set(out10_112196, NM(3955), Value(t271202), SITE(178307)); t271202; });
if ((((d_112191 > 0.0) && (!truthy(low9_112179) || equal(get(i_112190, NM(83), SITE(178308)), TX(55)))) && !truthy(wants_112194))) {
(void)({ const Value t271203 = TX(305); set(out10_112196, NM(777), t271203, SITE(178309)); t271203; });
}
}
} else {
if (less(Value(to2_112197), (equal(get(i_112190, NM(83), SITE(178312)), TX(55)) ? get(G.REST6_5463, NM(653), SITE(178310)) : get(G.FUEL_1487, NM(653), SITE(178311))), 0)) {
{
(void)({ const Value t271204 = (less(Value(to2_112197), get(G.FUEL_1487, NM(137), SITE(178313)), 0) ? TX(265) : TX(63)); set(out10_112196, NM(777), t271204, SITE(178314)); t271204; });
(void)({ const double t271205 = Jmax(0.0, to2_112197); set(out10_112196, NM(3955), Value(t271205), SITE(178315)); t271205; });
}
}
}
return out10_112196;
}
// to2 165222
double f19568(Value x_112226, Value goes2_112221) { Globals& G = *now_; 
return (truthy(goes2_112221) ? ({ Value t271253 = ({ const Value t271252[] = {x_112226}; call(G.slip_1485, undefined, t271252, uint32_t(1)); }); (num(t271253) * num(get(G.STOP_1480, NM(442), SITE(178367)))); }) : 0.0);
}
// constructor 165498
Value w19583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271575 = false; set(self, NM(220), Value(t271575), SITE(178664)); t271575; });
(void)({ const double t271576 = 0.0; set(self, NM(129), Value(t271576), SITE(178665)); t271576; });
(void)({ const Value t271577 = null; set(self, NM(1305), t271577, SITE(178666)); t271577; });
(void)({ const double t271578 = 0.0; set(self, NM(2664), Value(t271578), SITE(178667)); t271578; });
(void)({ const double t271579 = 0.0; set(self, NM(1069), Value(t271579), SITE(178668)); t271579; });
(void)({ const double t271580 = 0.0; set(self, NM(174), Value(t271580), SITE(178669)); t271580; });
return self;
}
// wake4 166013
Value w19621(const Call& c) { Globals& G = *now_; (void)c;     Value gap3_112530 = c[0]; Value dy_112531 = c[1]; Value t272228 = c[2]; if (t272228.undef()) t272228 = Value(false); Value big4_112532 = t272228; 
return Value(((less(gap3_112530, Value(0.0), 0) || less(gap3_112530, Value(45.0), 1)) ? 0.0 : ({ double t272232 = ({ double t272230 = (truthy(big4_112532) ? 0.42 : 0.32); (t272230 * std::exp(({ double t272229 = (-num(gap3_112530)); (t272229 / (truthy(big4_112532) ? 16.0 : 9.0)); }))); }); (t272232 * num(({ const Value t272231[] = {Value(((1.7 - std::fabs(num(dy_112531))) / 0.9))}; call(G.clamp30_5503, undefined, t272231, uint32_t(1)); }))); })));
}
// ease15 166444
Value w19656(const Call& c) { Globals& G = *now_; (void)c;     Value x_112700 = c[0]; Value a2_112701 = c[1]; Value b_112702 = c[2]; 
(void)(x_112700 = ({ const Value t272949[] = {Value(({ double t272950 = (num(x_112700) - num(a2_112701)); (t272950 / (num(b_112702) - num(a2_112701))); }))}; call(G.clamp33_5517, undefined, t272949, uint32_t(1)); }));
return Value(({ double t272952 = ({ Value t272951 = x_112700; (num(t272951) * num(x_112700)); }); (t272952 * (3.0 - (2.0 * num(x_112700)))); }));
}
// clamp34 166540
Value w19668(const Call& c) { (void)c;     Value x_112736 = c[0]; Value t273076 = c[1]; if (t273076.undef()) t273076 = Value(0.0); Value a2_112737 = t273076; Value t273077 = c[2]; if (t273077.undef()) t273077 = Value(1.0); Value b_112738 = t273077; 
return (less(x_112736, a2_112737, 0) ? a2_112737 : (less(x_112736, b_112738, 1) ? b_112738 : x_112736));
}
// on14 167784
Value w19787(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside13_113166 = c.fn->held_()[0]; const Value y2_113270 = c.fn->held_()[1];  Value X_113289 = c[0]; 
return ({ const Value t275443 = inside13_113166; !truthy(t275443) ? t275443 : ({ const Value t275441 = get(self, NM(1595), SITE(183013)); ({ const Value t275442[] = {element(X_113289, 0.0), Value((num(y2_113270) - 10.0)), element(X_113289, 1.0), add(y2_113270, Value(1.0))}; invoke(t275441, NM(176), SITE(183014), t275442, uint32_t(4)); }); }); });
}
// W0 167900
Value f19799(Value top__113184, Value L5_113323, double tight2_113324) { 
return ({ double t275536 = (truthy(top__113184) ? 36.0 : 0.0); add(Value(t275536), ({ const Value t275534 = L5_113323; ({ const Value t275535[] = {Value(function(w19800, "", 2, {Value(tight2_113324)}, 2)), Value(0.0)}; invoke(t275534, NM(132), SITE(183079), t275535, uint32_t(2)); }); })); });
}
// function 168650
Value w19887(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_113645 = c[0]; 
return ({ const Value t276210 = ({ Value t276209 = get(self, NM(4259), SITE(183643)); element(t276209, get(self, NM(2125), SITE(183644))); }); ({ const Value t276211[] = {glue({TX(14836), element(q2_113645, 0.0), TX(14272)})}; invoke(t276210, NM(2575), SITE(183645), t276211, uint32_t(1)); }); });
}
// constructor 170107
Value w19995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114184 = c[0]; 
Value seed2_114185 = ({ const Value t277850 = ({ const Value t277849 = get(o_114184, NM(492), SITE(185196)); !t277849.none() ? t277849 : Value(1.0); }); set(self, NM(492), t277850, SITE(185197)); t277850; });
Box* n3_114186 = box(Value(0.0));
(void)({ const Value t277851 = Value(function(w19996, "", 0, {seed2_114185, Value(reinterpret_cast<uint64_t>(n3_114186), 0)}, 2)); set(self, NM(61), t277851, SITE(185198)); t277851; });
(void)({ const double t277854 = double(i32(num(({ const Value t277852[] = {({ const Value t277853 = get(o_114184, NM(702), SITE(185199)); !t277853.none() ? t277853 : Value(1.0); }), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t277852, uint32_t(3)); }))) | i32(0.0)); set(self, NM(702), Value(t277854), SITE(185200)); t277854; });
(void)({ const Value t277857 = ({ const Value t277856 = get(o_114184, NM(3879), SITE(185201)); !t277856.none() ? t277856 : ({ Value t277855 = G.DAMAGE2_5637; element(t277855, get(self, NM(702), SITE(185202))); }); }); set(self, NM(3879), t277857, SITE(185203)); t277857; });
Value X_114187 = ({ const Value t277859 = ({ const Value t277858[] = {get(o_114184, NM(1830), SITE(185204)), get(o_114184, NM(500), SITE(185205)), made(SHAPE(2782), {get(o_114184, NM(2019), SITE(185206))})}; construct(G.Track2_5609, t277858, uint32_t(3)); }); set(self, NM(1556), t277859, SITE(185207)); t277859; });
(void)({ const Value t277860 = get(o_114184, NM(1830), SITE(185208)); set(self, NM(1830), t277860, SITE(185209)); t277860; });
Value L5_114188 = ({ const Value t277862 = ({ const Value t277861 = get(o_114184, NM(2597), SITE(185210)); truthy(t277861) ? t277861 : null; }); set(self, NM(2597), t277862, SITE(185211)); t277862; }); bool fed_114189 = (!!truthy(L5_114188) && !truthy(get(L5_114188, NM(2415), SITE(185212))));
Value q2_114190 = f5444(get(get(o_114184, NM(1137), SITE(185213)), NM(495), SITE(185214))); Value kg_114191 = ({ const Value t277867 = ({ const Value t277866 = get(get(o_114184, NM(1137), SITE(185215)), NM(2010), SITE(185216)); truthy(t277866) ? t277866 : ({ Value t277864; t277864 = ({ const Value t277865 = q2_114190; if (t277865.none()) goto L277863; get(t277865, NM(2010), SITE(185217)); }); L277863: t277864; }); }); truthy(t277867) ? t277867 : Value(1400.0); }); double count_114192 = double(i32(num(({ const Value t277868[] = {({ const Value t277869 = get(o_114184, NM(2166), SITE(185218)); !t277869.none() ? t277869 : Value(3.0); }), Value((truthy(L5_114188) ? 0.0 : 1.0)), Value(5.0)}; call(G.clamp4_264, undefined, t277868, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t277874 = ({ const Value t277873 = get(o_114184, NM(2589), SITE(185219)); truthy(t277873) ? t277873 : ({ Value t277870 = made(SHAPE(2783), {get(get(o_114184, NM(1137), SITE(185220)), NM(495), SITE(185221)), kg_114191, get(get(o_114184, NM(1137), SITE(185222)), NM(449), SITE(185223)), get(get(o_114184, NM(1137), SITE(185224)), NM(502), SITE(185225))}); Value t277871 = get(o_114184, NM(1508), SITE(185226)); Value t277872 = get(self, NM(702), SITE(185227)); f5447(t277870, X_114187, t277871, count_114192, t277872, get(self, NM(61), SITE(185228))); }); }); set(self, NM(2589), t277874, SITE(185229)); t277874; });
(void)({ const Value t277877 = (truthy(L5_114188) ? ({ const Value t277875 = get(o_114184, NM(200), SITE(185230)); ({ const Value t277876[] = {Value(function(w19997, "", 1, {X_114187}, 2))}; invoke(t277875, NM(16), SITE(185231), t277876, uint32_t(1)); }); }) : Value(array())); set(self, NM(200), t277877, SITE(185232)); t277877; });
(void)({ const Value t277880 = (fed_114189 ? ({ const Value t277878 = get(self, NM(2589), SITE(185233)); ({ const Value t277879[] = {Value(function(w19998, "", 1, {X_114187}, 2))}; invoke(t277878, NM(16), SITE(185234), t277879, uint32_t(1)); }); }) : Value(array())); set(self, NM(3913), t277880, SITE(185235)); t277880; });
(void)({ const Value t277884 = (fed_114189 ? ({ const Value t277881 = get(self, NM(3913), SITE(185236)); invoke(t277881, NM(74), SITE(185237), nullptr, uint32_t(0)); }) : ({ const Value t277882 = get(self, NM(2589), SITE(185238)); ({ const Value t277883[] = {Value(function(w19999, "", 1, {X_114187, self}, 2))}; invoke(t277882, NM(16), SITE(185239), t277883, uint32_t(1)); }); })); set(self, NM(2166), t277884, SITE(185240)); t277884; });
if (truthy(({ const Value t277885 = L5_114188; !truthy(t277885) ? t277885 : Value(!fed_114189); }))) {
(void)({ const Value t277886 = get(self, NM(2166), SITE(185241)); ({ const Value t277887[] = {Value(function(w20000, "", 2, {}, 2))}; invoke(t277886, NM(21), SITE(185242), t277887, uint32_t(1)); }); });
}
Value of4_114193 = add(({ Value t277888 = lengthOf(get(self, NM(2166), SITE(185243)), SITE(185244)); add(t277888, lengthOf(get(self, NM(200), SITE(185245)), SITE(185246))); }), Value(1.0));
Value me_114194 = ({ const Value t277903 = made(SHAPE(2784), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t277892 = ({ Value t277890; t277890 = ({ const Value t277891 = q2_114190; if (t277891.none()) goto L277889; get(t277891, NM(85), SITE(185247)); }); L277889: t277890; }); truthy(t277892) ? t277892 : Value(4.5); }), ({ const Value t277896 = ({ Value t277894; t277894 = ({ const Value t277895 = q2_114190; if (t277895.none()) goto L277893; get(t277895, NM(62), SITE(185248)); }); L277893: t277894; }); truthy(t277896) ? t277896 : Value(1.84); }), kg_114191, Value(100.0), Value(true), Value(true), G.NONE10_5646, null, TX(2624), ({ const Value t277901 = ({ const Value t277900 = get(get(o_114184, NM(1137), SITE(185249)), NM(91), SITE(185250)); truthy(t277900) ? t277900 : ({ Value t277898; t277898 = ({ const Value t277899 = q2_114190; if (t277899.none()) goto L277897; get(t277899, NM(91), SITE(185251)); }); L277897: t277898; }); }); truthy(t277901) ? t277901 : TX(2); }), get(get(o_114184, NM(1137), SITE(185252)), NM(495), SITE(185253)), ({ const Value t277902[] = {get(get(o_114184, NM(1137), SITE(185254)), NM(495), SITE(185255))}; call(G.softOf_5265, undefined, t277902, uint32_t(1)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1062), t277903, SITE(185256)); t277903; });
(void)({ const Value t277906 = (truthy(L5_114188) ? ({ Arr* t277904 = array(3); t277904->push(me_114194); spread(t277904, get(self, NM(200), SITE(185257))); spread(t277904, get(self, NM(2166), SITE(185258))); Value{t277904}; }) : ({ Arr* t277905 = array(2); t277905->push(me_114194); spread(t277905, get(self, NM(2166), SITE(185259))); Value{t277905}; })); set(self, NM(3902), t277906, SITE(185260)); t277906; });
if (truthy(L5_114188)) {
(void)({ const Value t277907 = get(L5_114188, NM(1283), SITE(185261)); set(me_114194, NM(1283), t277907, SITE(185262)); t277907; });
}
for (Walk t277908(get(self, NM(3902), SITE(185263))); t277908.next();) { Value b_114206 = t277908.now();
(void)({ const Value t277910 = ({ Value t277909 = G.DEAREST_5636; element(t277909, get(self, NM(702), SITE(185264))); }); set(b_114206, NM(3), t277910, SITE(185265)); t277910; });
}
if (truthy(q2_114190)) {
(void)({ const Value t277911 = f5445(q2_114190, X_114187, Value(0.87), Value(0.7), kg_114191, get(X_114187, NM(2019), SITE(185266)), undefined); set(me_114194, NM(142), t277911, SITE(185267)); t277911; });
} else {
(void)({ const Value t277915 = ({ const Value t277913 = ({ const Value t277912[] = {add(get(X_114187, NM(126), SITE(185268)), Value(2.0))}; construct(global(NM(205), SITE(185269)), t277912, uint32_t(1)); }); ({ const Value t277914[] = {Value(999.0)}; invoke(t277913, NM(204), SITE(185270), t277914, uint32_t(1)); }); }); set(me_114194, NM(142), t277915, SITE(185271)); t277915; });
}
double slot_114195 = double(i32(num(({ const Value t277916[] = {({ const Value t277917 = get(o_114184, NM(1747), SITE(185272)); !t277917.none() ? t277917 : Value(2.0); }), Value(0.0), Value((num(of4_114193) - 1.0))}; call(G.clamp4_264, undefined, t277916, uint32_t(3)); }))) | i32(0.0)); double longest2_114196 = num(({ const Value t277918 = global(NM(14), SITE(185273)); ({ Arr* t277919 = array(1); spread(t277919, ({ const Value t277920 = get(self, NM(3902), SITE(185274)); ({ const Value t277921[] = {Value(function(w20001, "", 1, {}, 2))}; invoke(t277920, NM(16), SITE(185275), t277921, uint32_t(1)); }); })); const Value t277919r = invoke(t277918, NM(130), SITE(185276), t277919->a, uint32_t(t277919->n)); keep(t277919); t277919r; }); }));
double p_114197 = 0.0;
Value taken2_114198 = (truthy(L5_114188) ? ({ const Value t277922 = get(o_114184, NM(200), SITE(185277)); ({ const Value t277923[] = {Value(function(w20002, "", 1, {}, 2))}; invoke(t277922, NM(16), SITE(185278), t277923, uint32_t(1)); }); }) : null);
for (Walk t277924(get(self, NM(2166), SITE(185279))); t277924.next();) { Value b_114209 = t277924.now();
{
while (truthy(({ const bool t277929 = (p_114197 == slot_114195); t277929 ? Value(t277929) : ({ Value t277926; t277926 = ({ const Value t277927 = taken2_114198; if (t277927.none()) goto L277925; ({ const Value t277928[] = {Value(p_114197)}; invoke(t277927, NM(443), SITE(185280), t277928, uint32_t(1)); }); }); L277925: t277926; }); }))) {
(p_114197 = (p_114197 + 1.0));
}
(void)({ const Value t277930 = self; ({ const Value t277931[] = {b_114209, Value(({ const double t277932 = p_114197; p_114197 = (t277932 + 1.0); t277932; })), Value(longest2_114196)}; invoke(t277930, NM(875), SITE(185281), t277931, uint32_t(3)); }); });
}
}
(void)({ const Value t277933 = get(self, NM(200), SITE(185282)); ({ const Value t277934[] = {Value(function(w20003, "", 2, {taken2_114198, Value(longest2_114196), self}, 2))}; invoke(t277933, NM(21), SITE(185283), t277934, uint32_t(1)); }); });
(void)({ const Value t277935 = self; ({ const Value t277936[] = {me_114194, Value(slot_114195), Value(longest2_114196)}; invoke(t277935, NM(875), SITE(185284), t277936, uint32_t(3)); }); });
(void)({ const Value t277937 = made(SHAPE(2541), {get(me_114194, NM(103), SITE(185285)), get(me_114194, NM(8), SITE(185286))}); set(self, NM(1136), t277937, SITE(185287)); t277937; });
(void)({ const Value t277938 = get(me_114194, NM(8), SITE(185288)); set(self, NM(1164), t277938, SITE(185289)); t277938; });
(void)({ const Value t277940 = ({ const Value t277939[] = {X_114187, get(self, NM(702), SITE(185290)), seed2_114185, made(SHAPE(2785), {get(o_114184, NM(87), SITE(185291)), get(o_114184, NM(65), SITE(185292)), get(o_114184, NM(1117), SITE(185293))})}; construct((fed_114189 ? G.FedOthers_5634 : G.Others2_5621), t277939, uint32_t(4)); }); set(self, NM(1186), t277940, SITE(185294)); t277940; });
(void)({ const Value t277943 = ({ const Value t277941[] = {Value((std::ceil(({ Value t277942 = get(X_114187, NM(85), SITE(185295)); (num(t277942) / G.MARK3_5639); })) + 1.0))}; construct(global(NM(213), SITE(185296)), t277941, uint32_t(1)); }); set(self, NM(1579), t277943, SITE(185297)); t277943; });
(void)({ const double t277944 = 0.0; set(self, NM(986), Value(t277944), SITE(185298)); t277944; });
(void)({ const double t277951 = ({ Value t277950 = ({ const Value t277948 = ({ Value t277946; t277946 = ({ const Value t277947 = q2_114190; if (t277947.none()) goto L277945; get(t277947, NM(13), SITE(185299)); }); L277945: t277946; }); truthy(t277948) ? t277948 : Value(60.0); }); (num(t277950) * Jcbrt(num(({ const Value t277949 = get(get(o_114184, NM(1137), SITE(185300)), NM(449), SITE(185301)); truthy(t277949) ? t277949 : Value(1.0); })))); }); set(self, NM(2071), Value(t277951), SITE(185302)); t277951; });
(void)({ const double t277952 = 1.0; set(self, NM(2348), Value(t277952), SITE(185303)); t277952; });
(void)({ const double t277953 = 0.0; set(self, NM(1592), Value(t277953), SITE(185304)); t277953; });
(void)({ const double t277954 = G.START4_5643; set(self, NM(735), Value(t277954), SITE(185305)); t277954; });
(void)({ const Value t277955 = Value(array()); set(self, NM(292), t277955, SITE(185306)); t277955; });
(void)({ const double t277956 = 0.0; set(self, NM(126), Value(t277956), SITE(185307)); t277956; });
(void)({ const bool t277957 = false; set(self, NM(1127), Value(t277957), SITE(185308)); t277957; });
(void)({ const double t277958 = 0.0; set(self, NM(780), Value(t277958), SITE(185309)); t277958; });
(void)({ const double t277959 = 0.0; set(self, NM(2212), Value(t277959), SITE(185310)); t277959; });
(void)({ const double t277961 = (0.5 + (2.1 * num(({ const Value t277960 = self; invoke(t277960, NM(61), SITE(185311), nullptr, uint32_t(0)); })))); set(self, NM(761), Value(t277961), SITE(185312)); t277961; });
(void)({ const Value t277962 = made(SHAPE(2786), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), G.NONE10_5646}); set(self, NM(1070), t277962, SITE(185313)); t277962; });
(void)({ const Value t277963 = null; set(self, NM(440), t277963, SITE(185314)); t277963; });
(void)({ const double t277964 = 0.0; set(self, NM(4294), Value(t277964), SITE(185315)); t277964; });
(void)({ const Value t277966 = ({ const Value t277965 = get(self, NM(3902), SITE(185316)); invoke(t277965, NM(74), SITE(185317), nullptr, uint32_t(0)); }); set(self, NM(3731), t277966, SITE(185318)); t277966; });
(void)({ const bool t277967 = false; set(self, NM(446), Value(t277967), SITE(185319)); t277967; });
(void)({ const double t277968 = 0.0; set(self, NM(3185), Value(t277968), SITE(185320)); t277968; });
(void)({ const Value t277982 = (fed_114189 ? ({ const Value t277969 = get(self, NM(2589), SITE(185321)); ({ const Value t277970[] = {Value(function(w20004, "", 1, {}, 2))}; invoke(t277969, NM(16), SITE(185322), t277970, uint32_t(1)); }); }) : ({ Value t277979 = ({ const Value t277971 = get(self, NM(2589), SITE(185323)); ({ const Value t277972[] = {Value(function(w20005, "", 1, {}, 2))}; invoke(t277971, NM(16), SITE(185324), t277972, uint32_t(1)); }); }); Value t277980 = ({ const Value t277976 = ({ const Value t277975 = get(get(o_114184, NM(1137), SITE(185325)), NM(1223), SITE(185326)); truthy(t277975) ? t277975 : ({ const Value t277973[] = {({ const Value t277974[] = {get(get(o_114184, NM(1137), SITE(185327)), NM(495), SITE(185328))}; call(G.bodyOf_127, undefined, t277974, uint32_t(1)); })}; call(G.worn_383, undefined, t277973, uint32_t(1)); }); }); truthy(t277976) ? t277976 : element(G.PLAIN2_376, 13.0); }); Value t277981 = get(self, NM(61), SITE(185329)); f5534(t277979, t277980, t277981, (truthy(L5_114188) ? ({ const Value t277977 = get(o_114184, NM(200), SITE(185330)); ({ const Value t277978[] = {Value(function(w20006, "", 1, {}, 2))}; invoke(t277977, NM(16), SITE(185331), t277978, uint32_t(1)); }); }) : null)); })); set(self, NM(984), t277982, SITE(185332)); t277982; });
(void)({ const Value t277983 = made(SHAPE(2787), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(148), t277983, SITE(185333)); t277983; });
Value wears2_114199 = Value(function(w20007, "wears2", 1, {self}, 2)); Value row9_114200 = Value(function(w20008, "row9", 1, {wears2_114199, self}, 2));
(void)({ const Value t277986 = made(SHAPE(2788), {TX(2396), Value(false), Value(0.0), Value(0.0), Value((slot_114195 + 1.0)), of4_114193, get(X_114187, NM(85), SITE(185334)), null, null, Value(100.0), Value(false), Value(0.0), made(SHAPE(2789), {Value(0.0), Value(1.0), Value(999.0), Value(1.0), Value(0.0), Value(false)}), G.NONE10_5646, ({ const Value t277984 = get(self, NM(3902), SITE(185335)); ({ const Value t277985[] = {row9_114200}; invoke(t277984, NM(16), SITE(185336), t277985, uint32_t(1)); }); }), get(get(self, NM(1186), SITE(185337)), NM(117), SITE(185338)), null}); set(self, NM(219), t277986, SITE(185339)); t277986; });
(void)({ const Value t277987 = made(SHAPE(2790), {G.NONE10_5646, Value(0.0), Value(0.0)}); set(self, NM(60), t277987, SITE(185340)); t277987; });
(void)({ const Value t277988 = made(SHAPE(2790), {G.NONE10_5646, Value(0.0), Value(0.0)}); set(self, NM(129), t277988, SITE(185341)); t277988; });
(void)({ const Value t277989 = Value(function(w20009, "", 5, {self}, 2)); set(self, NM(4296), t277989, SITE(185342)); t277989; });
(void)({ const Value t277990 = self; invoke(t277990, NM(1694), SITE(185343), nullptr, uint32_t(0)); });
return self;
}
// function 172802
Value w20396(const Call& c) { (void)c;   const Value f3_114761 = c.fn->held_()[0];  Value x_114762 = c[0]; 
return Value(equal(get(x_114762, NM(116), SITE(186488)), f3_114761));
}
// function 172872
Value w20424(const Call& c) { (void)c;     Value x_114826 = c[0]; Value y_114827 = c[1]; 
return Value((num(x_114826) - num(y_114827)));
}
// person5 172941
Value w20440(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114858 = c[0]; Value id_114859 = c[1]; 
return ({ const Value t279042 = ({ const Value t279036 = element(G.RIVALS_5773, id_114859); truthy(t279036) ? t279036 : ({ Value t279033; t279033 = ({ const Value t279035 = ({ const Value t279034 = get(s2_114858, NM(2240), SITE(186617)); if (t279034.none()) goto L279032; get(t279034, NM(1516), SITE(186618)); }); if (t279035.none()) goto L279032; element(t279035, id_114859); }); L279032: t279033; }); }); truthy(t279042) ? t279042 : ({ const Value t279040 = ({ const Value t279039 = ({ const Value t279037 = global(NM(50), SITE(186619)); ({ const Value t279038[] = {get(s2_114858, NM(2160), SITE(186620))}; invoke(t279037, NM(1411), SITE(186621), t279038, uint32_t(1)); }); }); invoke(t279039, NM(212), SITE(186622), nullptr, uint32_t(0)); }); ({ const Value t279041[] = {Value(function(w20441, "", 1, {id_114859}, 2))}; invoke(t279040, NM(208), SITE(186623), t279041, uint32_t(1)); }); }); });
}
// text 173454
Value w20574(const Call& c) { (void)c;      
return TX(15992);
}
// spanner 173751
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115134 = c[0]; Value id_115135 = c[1]; 
(void)({ const Value t279693[] = {s2_115134}; call(G.free2_5897, undefined, t279693, uint32_t(1)); });
Value c2_115136 = ({ const Value t279694[] = {s2_115134, id_115135}; call(G.own8_5824, undefined, t279694, uint32_t(2)); });
(void)({ const Value t279695[] = {({ const Value t279699 = ({ Value t279697; t279697 = ({ const Value t279698 = c2_115136; if (t279698.none()) goto L279696; get(t279698, NM(2133), SITE(187120)); }); L279696: t279697; }); !truthy(t279699) ? t279699 : Value(less(get(get(c2_115136, NM(2133), SITE(187121)), NM(12), SITE(187122)), Value(0.0), 1)); }), TX(16053)}; call(G.need2_5896, undefined, t279695, uint32_t(2)); });
(void)({ const Value t279700[] = {s2_115134}; call(G.evening_5898, undefined, t279700, uint32_t(1)); });
(void)({ const Value t279703 = ({ const Value t279701[] = {({ Value t279702 = get(s2_115134, NM(260), SITE(187123)); add(t279702, Value(((100.0 - num(get(s2_115134, NM(260), SITE(187124)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5705, undefined, t279701, uint32_t(3)); }); set(s2_115134, NM(260), t279703, SITE(187125)); t279703; });
(void)({ const Value t279704[] = {c2_115136, Value(0.05)}; call(G.learn_5842, undefined, t279704, uint32_t(2)); });
if (equal(get(get(c2_115136, NM(2133), SITE(187126)), NM(478), SITE(187127)), TX(3019))) {
{
Value x_115137 = ({ const Value t279705 = G.W8_5975; ({ const Value t279706[] = {c2_115136}; invoke(t279705, NM(2127), SITE(187128), t279706, uint32_t(1)); }); }); Value i_115138 = get(c2_115136, NM(495), SITE(187129));
if ((({ const Value t279707 = get(c2_115136, NM(2133), SITE(187130)); const Value t279709 = get(t279707, NM(12), SITE(187131)); const double t279710 = (num(t279709) - 1.0); set(t279707, NM(12), Value(t279710), SITE(187132)); t279710; }) <= 0.0)) {
{
Value bad_115139 = ({ const Value t279711[] = {s2_115134, get(get(c2_115136, NM(2133), SITE(187133)), NM(1125), SITE(187134))}; call(G.hit_5716, undefined, t279711, uint32_t(2)); }); Value t_115140 = ({ const Value t279712 = G.W8_5975; ({ const Value t279713[] = {s2_115134, c2_115136, get(get(c2_115136, NM(2133), SITE(187135)), NM(681), SITE(187136)), bad_115139, TX(3154)}; invoke(t279712, NM(2123), SITE(187137), t279713, uint32_t(5)); }); });
(void)({ const Value t279714[] = {s2_115134, t_115140}; call(G.note_5786, undefined, t279714, uint32_t(2)); });
(void)({ const Value t279715[] = {s2_115134, TX(3154), i_115138, ({ const Value t279719 = ({ Value t279717; t279717 = ({ const Value t279718 = x_115137; if (t279718.none()) goto L279716; get(t279718, NM(91), SITE(187138)); }); L279716: t279717; }); truthy(t279719) ? t279719 : TX(3136); }), ({ const Value t279723 = ({ Value t279721; t279721 = ({ const Value t279722 = x_115137; if (t279722.none()) goto L279720; get(t279722, NM(798), SITE(187139)); }); L279720: t279721; }); truthy(t279723) ? t279723 : listed({TX(1563)}); }), Value((3.0 * num(({ const Value t279727 = ({ Value t279725; t279725 = ({ const Value t279726 = x_115137; if (t279726.none()) goto L279724; get(t279726, NM(2173), SITE(187140)); }); L279724: t279725; }); truthy(t279727) ? t279727 : Value(3.0); })))), bad_115139}; call(G.show3_5893, undefined, t279715, uint32_t(7)); });
}
} else {
(void)({ const Value t279728[] = {s2_115134, TX(3154), i_115138, ({ const Value t279732 = ({ Value t279730; t279730 = ({ const Value t279731 = x_115137; if (t279731.none()) goto L279729; get(t279731, NM(91), SITE(187141)); }); L279729: t279730; }); truthy(t279732) ? t279732 : TX(3136); }), ({ const Value t279736 = ({ Value t279734; t279734 = ({ const Value t279735 = x_115137; if (t279735.none()) goto L279733; get(t279735, NM(798), SITE(187142)); }); L279733: t279734; }); truthy(t279736) ? t279736 : listed({TX(1563)}); }), Value(3.0)}; call(G.show3_5893, undefined, t279728, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t279737[] = {s2_115134, TX(3154), get(c2_115136, NM(495), SITE(187143)), get(({ const Value t279738[] = {get(get(c2_115136, NM(2133), SITE(187144)), NM(478), SITE(187145)), get(c2_115136, NM(495), SITE(187146))}; call(G.jobOf_5753, undefined, t279738, uint32_t(2)); }), NM(91), SITE(187147)), ({ const Value t279740 = ({ Value t279739 = G.BENCH3_5892; element(t279739, get(get(c2_115136, NM(2133), SITE(187148)), NM(478), SITE(187149))); }); truthy(t279740) ? t279740 : listed({TX(3544)}); }), Value(3.0)}; call(G.show3_5893, undefined, t279737, uint32_t(6)); });
if ((({ const Value t279741 = get(c2_115136, NM(2133), SITE(187150)); const Value t279743 = get(t279741, NM(12), SITE(187151)); const double t279744 = (num(t279743) - 1.0); set(t279741, NM(12), Value(t279744), SITE(187152)); t279744; }) <= 0.0)) {
{
Value j_115141 = get(c2_115136, NM(2133), SITE(187153));
(void)({ const Value t279745 = null; set(c2_115136, NM(2133), t279745, SITE(187154)); t279745; });
(void)({ const Value t279746[] = {s2_115134, ({ Value t279749 = ({ const Value t279747[] = {s2_115134, TX(16054), listed({TX(16055), TX(16056), TX(16057), TX(2)})}; call(G.say3_5718, undefined, t279747, uint32_t(3)); }); add(t279749, ({ Value t279748 = get(j_115141, NM(478), SITE(187155)); f5854(s2_115134, c2_115136, t279748, get(j_115141, NM(1125), SITE(187156)), TX(3154)); })); })}; call(G.note_5786, undefined, t279746, uint32_t(2)); });
}
}
return undefined;
}
// function 175553
Value w20792(const Call& c) { (void)c;   const Value day17_115516 = c.fn->held_()[0];  Value x_115520 = c[0]; 
return Value(equal(get(get(x_115520, NM(806), SITE(188261)), NM(576), SITE(188262)), day17_115516));
}
// function 175557
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115530 = c[0]; 
return ({ const Value t281071[] = {glue({TX(16312), ({ const Value t281072[] = {get(c2_115530, NM(495), SITE(188299))}; call(G.the_5730, undefined, t281072, uint32_t(1)); })}), listed({TX(16313), get(c2_115530, NM(80), SITE(188300))}), made(SHAPE(2846), {Value(G.RUNIN_5772), glue({Value(Jround((800.0 - num(get(c2_115530, NM(1620), SITE(188301)))))), TX(16314)}), Value(1.0)})}; call(G.ch_5966, undefined, t281071, uint32_t(3)); });
}
// function 175610
Value w20811(const Call& c) { Globals& G = *now_; (void)c;   const Value l_115561 = c.fn->held_()[0];  Value q2_115572 = c[0]; 
return Value(Jpow((num(q2_115572) - ({ Value t281383 = ({ const Value t281382[] = {l_115561}; call(G.sum3_5708, undefined, t281382, uint32_t(1)); }); (num(t281383) / num(lengthOf(l_115561, SITE(188636)))); })), 2.0));
}
// function 175738
Value w20915(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115754 = c.fn->held_()[0];  Value c2_115756 = c[0]; 
return Value(f5771(({ const Value t282250[] = {s2_115754, c2_115756}; call(G.asLeft_5972, undefined, t282250, uint32_t(2)); })));
}
// startWord 175801
Value w20950(const Call& c) { (void)c;     Value rt_115808 = c[0]; Value pro2_115809 = c[1]; 
Value s2_115810 = ({ const Value t282318 = Value(std::fabs(num(rt_115808))); ({ const Value t282319[] = {Value(2.0)}; invoke(t282318, NM(437), SITE(189542), t282319, uint32_t(1)); }); }); Value when2_115811 = (truthy(pro2_115809) ? TX(16707) : TX(16708));
return (less(rt_115808, Value((-0.25)), 0) ? glue({s2_115810, TX(16709), when2_115811, TX(2883)}) : (less(rt_115808, Value((-0.05)), 0) ? glue({s2_115810, TX(16710)}) : (less(rt_115808, Value(0.0), 0) ? TX(16711) : (less(rt_115808, Value(0.06), 0) ? TX(16712) : (less(rt_115808, Value(0.2), 0) ? TX(2) : (less(rt_115808, Value(0.4), 0) ? glue({TX(16713), when2_115811, TX(16714)}) : (less(rt_115808, Value(1.2), 0) ? glue({TX(16715), s2_115810, TX(16716), when2_115811, TX(2883)}) : glue({s2_115810, TX(16717), when2_115811, TX(2883)}))))))));
}
// quiet 176194
Value w21012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t282949; t282949 = ({ const Value t282950 = get(get(get(self, NM(3851), SITE(190400)), NM(846), SITE(190401)), NM(680), SITE(190402)); if (t282950.none()) goto L282948; get(t282950, NM(2179), SITE(190403)); }); L282948: t282949; }))) {
return undefined;
}
(void)({ const Value t282951[] = {get(self, NM(221), SITE(190405))}; call(global(NM(2545), SITE(190404)), undefined, t282951, uint32_t(1)); });
(void)({ const double t282952 = 0.0; set(self, NM(221), Value(t282952), SITE(190406)); t282952; });
(void)({ const Value t282953 = get(get(self, NM(3851), SITE(190407)), NM(2415), SITE(190408)); ({ const Value t282954[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t282953, NM(2528), SITE(190409), t282954, uint32_t(2)); }); });
(void)({ const bool t282955 = true; set(get(get(get(self, NM(3851), SITE(190410)), NM(846), SITE(190411)), NM(680), SITE(190412)), NM(143), Value(t282955), SITE(190413)); t282955; });
(void)({ const Value t282956 = self; invoke(t282956, NM(40), SITE(190414), nullptr, uint32_t(0)); });
return undefined;
}
// function 177256
Value w21108(const Call& c) { (void)c;   const Value c2_116243 = c.fn->held_()[0];  Value p_116244 = c[0]; 
(void)({ const Value t283565 = p_116244; ({ const Value t283566[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2783), Value(1.0), Value(0.01)}; invoke(t283565, NM(61), SITE(191012), t283566, uint32_t(7)); }); });
(void)({ const Value t283567 = p_116244; ({ const Value t283568[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_116243, NM(174), SITE(191013))), 1.6) < 0.8) ? TX(4220) : TX(16804)), Value(0.0)}; invoke(t283567, NM(171), SITE(191014), t283568, uint32_t(5)); }); });
(void)({ const Value t283569 = p_116244; ({ const Value t283570[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(376), Value(0.012)}; invoke(t283569, NM(117), SITE(191015), t283570, uint32_t(3)); }); });
(void)({ const Value t283571 = p_116244; ({ const Value t283572[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14582), Value(1.0), Value(0.01)}; invoke(t283571, NM(61), SITE(191016), t283572, uint32_t(7)); }); });
return undefined;
}
// on4 177459
Value w21179(const Call& c) { (void)c;     Value t_116326 = c[0]; Value a2_116327 = c[1]; Value b_116328 = c[2]; 
return Value((less(t_116326, a2_116327, 3) && less(t_116326, b_116328, 0)));
}
// function 178257
Value w21262(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116559 = c.fn->held_()[0];  Value p_116560 = c[0]; 
Value d_116561 = ({ const Value t284344 = get(get(c2_116559, NM(103), SITE(191577)), NM(2445), SITE(191578)); truthy(t284344) ? t284344 : construct(global(NM(768), SITE(191579)), nullptr, uint32_t(0)); }); Value lit8_116562 = ({ const Value t284349 = ({ const Value t284348 = ({ const Value t284346 = get(get(c2_116559, NM(103), SITE(191580)), NM(4366), SITE(191581)); truthy(t284346) ? t284346 : Value(less(({ const Value t284345 = d_116561; invoke(t284345, NM(1381), SITE(191582), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t284348) ? t284348 : Value(less(({ const Value t284347 = d_116561; invoke(t284347, NM(1381), SITE(191583), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t284349) ? t284349 : Value((Jmod(num(get(c2_116559, NM(174), SITE(191584))), 40.0) < 26.0)); });
if (truthy(lit8_116562)) {
(void)({ const Value t284350 = p_116560; ({ const Value t284351[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t284350, NM(524), SITE(191585), t284351, uint32_t(6)); }); });
}
(void)({ const Value t284352 = p_116560; ({ const Value t284353[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2643), Value(0.0)}; invoke(t284352, NM(61), SITE(191586), t284353, uint32_t(6)); }); });
if (truthy(lit8_116562)) {
(void)({ const Value t284354 = p_116560; ({ const Value t284355[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_116559, NM(174), SITE(191587))) * 14.0))))), TX(16913), Value(0.0)}; invoke(t284354, NM(549), SITE(191588), t284355, uint32_t(6)); }); });
}
(void)({ const Value t284356 = p_116560; ({ const Value t284357[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_6069}; invoke(t284356, NM(171), SITE(191589), t284357, uint32_t(4)); }); });
(void)({ const Value t284358 = p_116560; ({ const Value t284359[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4568), Value(0.0)}; invoke(t284358, NM(171), SITE(191590), t284359, uint32_t(5)); }); });
double h4_116563 = ({ double t284362 = Jmod(num(({ const Value t284360 = d_116561; invoke(t284360, NM(1381), SITE(191591), nullptr, uint32_t(0)); })), 12.0); (t284362 + (num(({ const Value t284361 = d_116561; invoke(t284361, NM(1382), SITE(191592), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_116564 = (num(({ const Value t284363 = d_116561; invoke(t284363, NM(1382), SITE(191593), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t284364 = p_116560; ({ const Value t284365[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_116563 / 12.0) * num(G.TAU73_6052))) * 0.018))), Value((0.2 + (std::cos(((h4_116563 / 12.0) * num(G.TAU73_6052))) * 0.018)))})}), G.INK11_6056, Value(0.006)}; invoke(t284364, NM(117), SITE(191594), t284365, uint32_t(3)); }); });
(void)({ const Value t284366 = p_116560; ({ const Value t284367[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_116564 * num(G.TAU73_6052))) * 0.029))), Value((0.2 + (std::cos((m3_116564 * num(G.TAU73_6052))) * 0.029)))})}), G.INK11_6056, Value(0.004)}; invoke(t284366, NM(117), SITE(191595), t284367, uint32_t(3)); }); });
if (truthy(get(get(c2_116559, NM(103), SITE(191596)), NM(4367), SITE(191597)))) {
return undefined;
}
if (truthy(lit8_116562)) {
(void)({ const Value t284368 = p_116560; ({ const Value t284369[] = {Value(0.04), Value(0.0), Value(function(w21263, "", 1, {c2_116559}, 2))}; invoke(t284368, NM(664), SITE(191598), t284369, uint32_t(3)); }); });
} else {
{
(void)({ const Value t284370 = p_116560; ({ const Value t284371[] = {TX(16914), TX(12218), Value(0.0)}; invoke(t284370, NM(550), SITE(191599), t284371, uint32_t(3)); }); });
(void)({ const Value t284372 = p_116560; ({ const Value t284373[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16915), Value(0.0)}; invoke(t284372, NM(61), SITE(191600), t284373, uint32_t(6)); }); });
}
}
return undefined;
}
// function 179319
Value w21443(const Call& c) { (void)c;   const Value p_116918 = c.fn->held_()[0];  Value q2_116924 = c[0]; Value n3_116925 = c[1]; 
(void)({ const Value t285306 = p_116918; ({ const Value t285307[] = {q2_116924, Value(0.14), Value((0.735 - (num(n3_116925) * 0.05))), Value(0.036), TX(4550), TX(13)}; invoke(t285306, NM(174), SITE(192339), t285307, uint32_t(6)); }); });
return undefined;
}
// function 180011
Value w21510(const Call& c) { (void)c;     Value q2_117093 = c[0]; 
return Value((equal(element(q2_117093, 2.0), TX(3026)) || equal(element(q2_117093, 2.0), TX(4393))));
}
// at 180011
Value w21512(const Call& c) { (void)c;   const Value a2_117092 = c.fn->held_()[0];  Value t_117096 = c[0]; 
Value q2_117097 = ({ const Value t285814 = a2_117092; ({ const Value t285815[] = {t_117096}; invoke(t285814, NM(81), SITE(192707), t285815, uint32_t(1)); }); });
for (Walk t285816(({ const Value t285817 = get(q2_117097, NM(2413), SITE(192708)); truthy(t285817) ? t285817 : Value(array()); })); t285816.next();) { Value m3_117098 = t285816.now();
{
if ((equal(get(m3_117098, NM(425), SITE(192709)), TX(3636)) || equal(get(m3_117098, NM(425), SITE(192710)), TX(1399)))) {
(void)({ const Value t285818 = TX(4644); set(m3_117098, NM(425), t285818, SITE(192711)); t285818; });
}
}
}
return q2_117097;
}
// function 180103
Value w21536(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117160 = c[0]; 
const Value t286003 = c2_117160; needObject(t286003); Value P15_117161 = get(t286003, NM(876), SITE(192830)); Value w_117162 = ({ const Value t286004[] = {TX(3154), get(P15_117161, NM(715), SITE(192831))}; construct(G.Way2_6036, t286004, uint32_t(2)); }); double x_117163 = (num(get(P15_117161, NM(186), SITE(192832))) - 0.7);
(void)({ const Value t286007 = ({ const Value t286005 = w_117162; ({ const Value t286006[] = {add(get(P15_117161, NM(117), SITE(192833)), Value(0.1)), Value(1.1)}; invoke(t286005, NM(1127), SITE(192834), t286006, uint32_t(2)); }); }); ({ const Value t286008[] = {Value(1.0)}; invoke(t286007, NM(169), SITE(192835), t286008, uint32_t(1)); }); });
Value t0_117164 = get(w_117162, NM(174), SITE(192836));
(void)({ const Value t286025 = ({ const Value t286023 = ({ const Value t286021 = ({ const Value t286019 = ({ const Value t286017 = ({ const Value t286015 = ({ const Value t286013 = ({ const Value t286011 = ({ const Value t286009 = w_117162; ({ const Value t286010[] = {TX(1382), Value(1.1)}; invoke(t286009, NM(1131), SITE(192837), t286010, uint32_t(2)); }); }); ({ const Value t286012[] = {Value(x_117163), Value(1.2)}; invoke(t286011, NM(1127), SITE(192838), t286012, uint32_t(2)); }); }); ({ const Value t286014[] = {Value(1.0)}; invoke(t286013, NM(169), SITE(192839), t286014, uint32_t(1)); }); }); ({ const Value t286016[] = {TX(1568), Value(1.2)}; invoke(t286015, NM(1131), SITE(192840), t286016, uint32_t(2)); }); }); ({ const Value t286018[] = {TX(1512), Value(3.8), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t286017, NM(1131), SITE(192841), t286018, uint32_t(3)); }); }); ({ const Value t286020[] = {TX(1209), Value(1.4)}; invoke(t286019, NM(1131), SITE(192842), t286020, uint32_t(2)); }); }); ({ const Value t286022[] = {TX(1237), Value(2.0)}; invoke(t286021, NM(1131), SITE(192843), t286022, uint32_t(2)); }); }); ({ const Value t286024[] = {get(P15_117161, NM(715), SITE(192844)), Value(1.1)}; invoke(t286023, NM(1127), SITE(192845), t286024, uint32_t(2)); }); }); invoke(t286025, NM(101), SITE(192846), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117162, NM(174), SITE(192847)), Value(array()), listed({listed({add(t0_117164, Value((M_PI / 9.0))), TX(17099), Value((-5.0)), Value(0.45)})}), Value(function(w21537, "at", 1, {t0_117164, w_117162, P15_117161}, 2))});
}
// at 180122
Value w21542(const Call& c) { (void)c;   const Value w_117175 = c.fn->held_()[0];  Value t_117177 = c[0]; 
return made(SHAPE(2937), {({ const Value t286055 = w_117175; ({ const Value t286056[] = {t_117177}; invoke(t286055, NM(81), SITE(192871), t286056, uint32_t(1)); }); })});
}
// function 180173
Value w21565(const Call& c) { (void)c;   const Value f3_117214 = c.fn->held_()[0];  Value q2_117215 = c[0]; 
return ({ const bool t286189 = !equal(({ Value t286186; t286186 = ({ const Value t286187 = get(q2_117215, NM(703), SITE(192951)); if (t286187.none()) goto L286185; get(t286187, NM(83), SITE(192952)); }); L286185: t286186; }), TX(766)); !t286189 ? Value(t286189) : ({ const Value t286188[] = {q2_117215}; call(f3_117214, undefined, t286188, uint32_t(1)); }); });
}
// function 180440
Value w21593(const Call& c) { (void)c;   const Value shop2_117238 = c.fn->held_()[0]; const bool truck3_117250 = truthy(c.fn->held_()[1]);  Value p2_117290 = c[0]; 
if (equal(get(get(shop2_117238, NM(806), SITE(193087)), NM(2146), SITE(193088)), TX(2747))) {
{
(void)({ const Value t286462 = p2_117290; ({ const Value t286463[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t286462, NM(239), SITE(193089), t286463, uint32_t(3)); }); });
(void)({ const Value t286464 = p2_117290; ({ const Value t286465[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(12118)}; invoke(t286464, NM(124), SITE(193090), t286465, uint32_t(2)); }); });
(void)({ const Value t286466 = p2_117290; ({ const Value t286467[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(12118)}; invoke(t286466, NM(124), SITE(193091), t286467, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_117238, NM(806), SITE(193092)), NM(2146), SITE(193093)), TX(4699))) {
{
(void)({ const Value t286468 = p2_117290; ({ const Value t286469[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t286468, NM(239), SITE(193094), t286469, uint32_t(3)); }); });
for (Walk t286470(listed({Value((-0.3)), Value(0.3)})); t286470.next();) { Value a2_117291 = t286470.now();
(void)({ const Value t286471 = p2_117290; ({ const Value t286472[] = {a2_117291, Value(0.0), Value(function(w21594, "", 1, {}, 2))}; invoke(t286471, NM(664), SITE(193095), t286472, uint32_t(3)); }); });
}
}
} else {
if (truck3_117250) {
{
(void)({ const Value t286473 = p2_117290; ({ const Value t286474[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(12118)}; invoke(t286473, NM(61), SITE(193096), t286474, uint32_t(5)); }); });
for (Walk t286475(listed({Value((-0.7)), Value(0.55)})); t286475.next();) { Value a2_117293 = t286475.now();
(void)({ const Value t286476 = p2_117290; ({ const Value t286477[] = {a2_117293, Value((-0.02)), Value(0.16), Value(0.14), TX(17117)}; invoke(t286476, NM(61), SITE(193097), t286477, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t286478 = p2_117290; ({ const Value t286479[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t286478, NM(239), SITE(193098), t286479, uint32_t(3)); }); });
for (Walk t286480(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t286480.next();) { Value a2_117294 = t286480.now();
(void)({ const Value t286481 = p2_117290; ({ const Value t286482[] = {a2_117294, Value(0.0), Value(0.1), Value(0.1), TX(12118)}; invoke(t286481, NM(61), SITE(193099), t286482, uint32_t(5)); }); });
}
(void)({ const Value t286483 = p2_117290; ({ const Value t286484[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(17158)}; invoke(t286483, NM(61), SITE(193100), t286484, uint32_t(5)); }); });
(void)({ const Value t286485 = p2_117290; ({ const Value t286486[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(17159)}; invoke(t286485, NM(61), SITE(193101), t286486, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 180596
Value w21621(const Call& c) { (void)c;     Value p3_117384 = c[0]; 
(void)({ const Value t286695 = p3_117384; ({ const Value t286696[] = {TX(17188), TX(4544)}; invoke(t286695, NM(550), SITE(193252), t286696, uint32_t(2)); }); });
(void)({ const Value t286697 = p3_117384; ({ const Value t286698[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(17189), Value(0.0)}; invoke(t286697, NM(549), SITE(193253), t286698, uint32_t(6)); }); });
(void)({ const Value t286699 = p3_117384; ({ const Value t286700[] = {TX(17190), TX(4544)}; invoke(t286699, NM(550), SITE(193254), t286700, uint32_t(2)); }); });
(void)({ const Value t286701 = p3_117384; ({ const Value t286702[] = {Value(0.5), Value(0.53), Value(0.012), TX(1913), Value(0.0)}; invoke(t286701, NM(171), SITE(193255), t286702, uint32_t(5)); }); });
return undefined;
}
// function 180822
Value w21674(const Call& c) { Globals& G = *now_; (void)c;   const Value o_117515 = c.fn->held_()[0];  Value p2_117517 = c[0]; 
return ({ const Value t286989[] = {p2_117517, o_117515}; call(G.hung_2481, undefined, t286989, uint32_t(2)); });
}
// lean5 181582
Value w21708(const Call& c) { (void)c;     Value G22_117628 = c[0]; 
return (equal(get(G22_117628, NM(83), SITE(193525)), TX(772)) ? add(get(G22_117628, NM(2134), SITE(193516)), Value(0.5)) : Value((truthy(({ const Value t287171 = get(G22_117628, NM(148), SITE(193522)); !truthy(t287171) ? t287171 : ({ const Value t287170 = get(G22_117628, NM(1933), SITE(193523)); truthy(t287170) ? t287170 : Value(less(get(G22_117628, NM(2134), SITE(193524)), Value(0.4), 1)); }); })) ? (num(get(G22_117628, NM(394), SITE(193517))) - 0.2) : (truthy(get(G22_117628, NM(148), SITE(193521))) ? (num(get(G22_117628, NM(2134), SITE(193518))) - 0.55) : ({ double t287169 = (num(get(G22_117628, NM(166), SITE(193519))) - 0.15); Jmin(t287169, num(add(get(G22_117628, NM(2134), SITE(193520)), Value(0.62)))); })))));
}
// function 182564
Value w21845(const Call& c) { (void)c;      
return Value(1.0);
}
// gain 182699
Value w21872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t288044 = ({ double t288043 = Jpow(num(get(self, NM(702), SITE(194225))), 1.5); (t288043 * num(get(self, NM(2539), SITE(194226)))); }); (t288044 * G.LEVEL11_6292); }));
}
// enter 183342
Value w21943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118248 = c[0]; 
Value key7_118249 = ({ const Value t288809 = listed({get(q2_118248, NM(673), SITE(194925)), get(q2_118248, NM(80), SITE(194926)), get(q2_118248, NM(495), SITE(194927)), get(q2_118248, NM(1223), SITE(194928)), get(q2_118248, NM(1455), SITE(194929))}); invoke(t288809, NM(17), SITE(194930), nullptr, uint32_t(0)); });
if (equal(key7_118249, get(self, NM(221), SITE(194931)))) {
{
(void)({ const Value t288811 = ({ Obj* t288810 = object(2); copyInto(t288810, get(self, NM(806), SITE(194932))); copyInto(t288810, q2_118248); Value{t288810}; }); set(self, NM(806), t288811, SITE(194933)); t288811; });
return undefined;
}
}
Value same_118250 = ({ const Value t288813 = get(self, NM(221), SITE(194934)); !truthy(t288813) ? t288813 : Value(({ Value t288812 = get(self, NM(673), SITE(194935)); equal(t288812, get(q2_118248, NM(673), SITE(194936))); })); });
(void)({ const Value t288814 = key7_118249; set(self, NM(221), t288814, SITE(194937)); t288814; });
(void)({ const Value t288815 = q2_118248; set(self, NM(806), t288815, SITE(194938)); t288815; });
(void)({ const Value t288816 = get(q2_118248, NM(673), SITE(194939)); set(self, NM(673), t288816, SITE(194940)); t288816; });
Value d_118251 = ({ const Value t288821 = ({ Value t288818; t288818 = ({ const Value t288819 = get(self, NM(2415), SITE(194941)); const Value t288820 = get(t288819, NM(219), SITE(194942)); if (t288820.none()) goto L288817; call(t288820, t288819, nullptr, uint32_t(0)); }); L288817: t288818; }); truthy(t288821) ? t288821 : construct(global(NM(768), SITE(194943)), nullptr, uint32_t(0)); });
(void)({ const Value t288822 = get(self, NM(1137), SITE(194944)); ({ const Value t288823[] = {get(q2_118248, NM(495), SITE(194945)), ({ const Value t288824 = get(q2_118248, NM(1223), SITE(194946)); truthy(t288824) ? t288824 : Value(0.0); }), get(q2_118248, NM(3740), SITE(194947))}; invoke(t288822, NM(76), SITE(194948), t288823, uint32_t(3)); }); });
(void)({ Value t288826 = get(self, NM(1709), SITE(194949)); ({ const Value t288825 = ({ 0.0; undefined; }); set(t288826, NM(495), t288825, SITE(194950)); t288825; }); });
(void)({ const Value t288827 = get(get(self, NM(1137), SITE(194951)), NM(127), SITE(194952)); set(self, NM(703), t288827, SITE(194953)); t288827; });
(void)({ const Value t288828 = (truthy(same_118250) ? get(self, NM(174), SITE(194954)) : Value(0.0)); set(self, NM(174), t288828, SITE(194955)); t288828; });
(void)({ const Value t288829 = Value(object()); set(self, NM(1439), t288829, SITE(194956)); t288829; });
(void)({ const Value t288830 = null; set(self, NM(256), t288830, SITE(194957)); t288830; });
(void)({ const Value t288831 = null; set(self, NM(428), t288831, SITE(194958)); t288831; });
(void)({ const double t288832 = 1.0; set(get(self, NM(1456), SITE(194959)), NM(493), Value(t288832), SITE(194960)); t288832; });
(void)({ const Value t288833 = Value(object()); set(self, NM(4257), t288833, SITE(194961)); t288833; });
(void)({ const Value t288836 = ({ const Value t288835 = ({ const Value t288834 = null; set(self, NM(2238), t288834, SITE(194962)); t288834; }); set(self, NM(2343), t288835, SITE(194963)); t288835; }); set(self, NM(617), t288836, SITE(194964)); t288836; });
if (!truthy(same_118250)) {
{
(void)({ const double t288839 = ({ const double t288838 = ({ const double t288837 = 0.0; set(self, NM(1092), Value(t288837), SITE(194965)); t288837; }); set(self, NM(4405), Value(t288838), SITE(194966)); t288838; }); set(self, NM(3990), Value(t288839), SITE(194967)); t288839; });
(void)({ const Value t288840 = ({ 0.0; undefined; }); set(self, NM(2253), t288840, SITE(194968)); t288840; });
}
}
(void)({ const Value t288841 = f6651(get(self, NM(673), SITE(194969)), q2_118248); set(self, NM(337), t288841, SITE(194970)); t288841; });
(void)({ const Value t288848 = ({ Value t288846 = get(self, NM(2841), SITE(194971)); Value t288847 = get(self, NM(673), SITE(194972)); f6652(t288846, t288847, ({ Obj* t288842 = object(4); copyInto(t288842, q2_118248); t288842->put(NM(703), get(self, NM(703), SITE(194973))); t288842->put(NM(2445), d_118251); t288842->put(NM(488), ({ Value t288845 = ({ const Value t288843 = d_118251; invoke(t288843, NM(1381), SITE(194974), nullptr, uint32_t(0)); }); add(t288845, Value((num(({ const Value t288844 = d_118251; invoke(t288844, NM(1382), SITE(194975), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t288842}; })); }); set(self, NM(296), t288848, SITE(194976)); t288848; });
if (equal(get(self, NM(673), SITE(194977)), TX(3160))) {
(void)({ const Value t288849 = get(self, NM(337), SITE(194978)); const Value t288851 = get(t288849, NM(1982), SITE(194979)); const Value t288852 = add(t288851, ({ const Value t288853 = get(get(self, NM(2841), SITE(194980)), NM(4406), SITE(194981)); truthy(t288853) ? t288853 : Value(0.0); })); set(t288849, NM(1982), t288852, SITE(194982)); t288852; });
}
(void)({ const Value t288854 = self; invoke(t288854, NM(35), SITE(194983), nullptr, uint32_t(0)); });
(void)({ const Value t288855 = null; set(self, NM(142), t288855, SITE(194984)); t288855; });
(void)({ const Value t288858 = ((equal(get(self, NM(2573), SITE(194988)), Value(2.0)) || equal(get(self, NM(2573), SITE(194989)), Value(1.0))) ? ({ const Value t288856 = get(get(self, NM(296), SITE(194985)), NM(2483), SITE(194986)); ({ const Value t288857[] = {Value(function(w21944, "", 2, {}, 2))}; invoke(t288856, NM(16), SITE(194987), t288857, uint32_t(1)); }); }) : Value(array())); set(self, NM(3378), t288858, SITE(194990)); t288858; });
if (truthy(({ const Value t288859 = get(get(self, NM(296), SITE(194991)), NM(2260), SITE(194992)); !truthy(t288859) ? t288859 : get(self, NM(2573), SITE(194993)); }))) {
(void)({ const Value t288860 = self; ({ const Value t288861[] = {({ const Value t288862[] = {get(self, NM(673), SITE(194994))}; call(G.VOICE3_6327, undefined, t288862, uint32_t(1)); }), get(get(self, NM(296), SITE(194995)), NM(2260), SITE(194996)), Value(1.2)}; invoke(t288860, NM(4373), SITE(194997), t288861, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(296), SITE(194998)), NM(1554), SITE(194999)))) {
(void)({ Value t288866 = ({ const Value t288864 = get(self, NM(2841), SITE(195002)); Value t288863 = get(t288864, NM(4329), SITE(195000)); if (!truthy(t288863)) { t288863 = Value(object()); set(t288864, NM(4329), t288863, SITE(195001)); } t288863; }); ({ const double t288865 = 1.0; put(t288866, get(get(self, NM(296), SITE(195003)), NM(1554), SITE(195004)), Value(t288865)); t288865; }); });
}
return undefined;
}
// next 183586
Value w21985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t289300 = self; invoke(t289300, NM(1757), SITE(195447), nullptr, uint32_t(0)); }))) {
return TX(17289);
}
if (truthy(({ Value t289302; t289302 = ({ const Value t289303 = get(self, NM(2343), SITE(195448)); if (t289303.none()) goto L289301; get(t289303, NM(2190), SITE(195449)); }); L289301: t289302; }))) {
{
(void)({ const Value t289304 = null; set(self, NM(2343), t289304, SITE(195450)); t289304; });
return TX(17289);
}
}
Value l_118339 = ({ const Value t289306 = ({ const Value t289305 = self; invoke(t289305, NM(1477), SITE(195451), nullptr, uint32_t(0)); }); ({ const Value t289307[] = {Value(function(w21986, "", 2, {}, 2))}; invoke(t289306, NM(78), SITE(195452), t289307, uint32_t(1)); }); }); Value n3_118340 = ({ const Value t289309 = add(({ const Value t289308 = get(self, NM(81), SITE(195453)); !t289308.none() ? t289308 : Value((-1.0)); }), Value(1.0)); set(self, NM(81), t289309, SITE(195454)); t289309; });
if (less(n3_118340, lengthOf(l_118339, SITE(195455)), 3)) {
{
(void)({ const double t289310 = (-1.0); set(self, NM(81), Value(t289310), SITE(195456)); t289310; });
(void)({ const Value t289311 = self; invoke(t289311, NM(158), SITE(195457), nullptr, uint32_t(0)); });
return TX(272);
}
}
return ({ const Value t289312 = self; ({ const Value t289313[] = {element(l_118339, n3_118340), Value(9.0)}; invoke(t289312, NM(1090), SITE(195458), t289313, uint32_t(2)); }); });
}
// next 184796
Value w22197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_118922 = ({ const Value t290926 = get(self, NM(4386), SITE(196946)); invoke(t290926, NM(224), SITE(196947), nullptr, uint32_t(0)); });
if (!truthy(q2_118922)) {
return ({ const Value t290927 = self; invoke(t290927, NM(1049), SITE(196948), nullptr, uint32_t(0)); });
}
({ const Value t290928 = self; const Value t290930 = get(t290928, NM(2178), SITE(196949)); const double t290931 = (num(t290930) + 1.0); set(t290928, NM(2178), Value(t290931), SITE(196950)); t290931; });
(void)({ Value t290933; t290933 = ({ const Value t290934 = get(self, NM(3851), SITE(196951)); const Value t290935 = get(t290934, NM(1474), SITE(196952)); if (t290935.none()) goto L290932; ({ const Value t290936[] = {get(q2_118922, NM(673), SITE(196953))}; call(t290935, t290934, t290936, uint32_t(1)); }); }); L290932: t290933; });
(void)({ Value t290938; t290938 = ({ const Value t290939 = get(self, NM(1113), SITE(196954)); if (t290939.none()) goto L290937; ({ const Value t290940[] = {get(q2_118922, NM(673), SITE(196955)), ({ Value t290941 = get(self, NM(1320), SITE(196956)); element(t290941, get(self, NM(2178), SITE(196957))); })}; invoke(t290939, NM(137), SITE(196958), t290940, uint32_t(2)); }); }); L290937: t290938; });
if (truthy(lengthOf(get(self, NM(4386), SITE(196959)), SITE(196960)))) {
(void)({ Value t290943; t290943 = ({ const Value t290944 = get(self, NM(1113), SITE(196961)); if (t290944.none()) goto L290942; ({ const Value t290945[] = {get(element(get(self, NM(4386), SITE(196962)), 0.0), NM(673), SITE(196963)), ({ Value t290946 = get(self, NM(1320), SITE(196964)); element(t290946, add(get(self, NM(2178), SITE(196965)), Value(1.0))); })}; invoke(t290944, NM(137), SITE(196966), t290945, uint32_t(2)); }); }); L290942: t290943; });
}
if (truthy(get(self, NM(1113), SITE(196967)))) {
(void)({ Value t290948 = get(self, NM(1113), SITE(196969)); ({ const Value t290947 = get(q2_118922, NM(673), SITE(196968)); set(t290948, NM(673), t290947, SITE(196970)); t290947; }); });
}
(void)({ const Value t290950 = ({ const Value t290949[] = {q2_118922}; call(G.dateOf_6386, undefined, t290949, uint32_t(1)); }); set(self, NM(219), t290950, SITE(196971)); t290950; });
(void)({ const double t290951 = 0.0; set(get(self, NM(767), SITE(196972)), NM(1072), Value(t290951), SITE(196973)); t290951; });
(void)({ const Value t290952 = get(self, NM(767), SITE(196974)); ({ const Value t290953[] = {({ Obj* t290954 = object(2); t290954->put(NM(3740), ({ const Value t290955 = self; ({ const Value t290956[] = {q2_118922}; invoke(t290955, NM(1137), SITE(196975), t290956, uint32_t(1)); }); })); copyInto(t290954, q2_118922); Value{t290954}; }), made(SHAPE(3050), {Value(function(w22198, "done", 0, {self}, 2)), Value(function(w22199, "engine", 1, {q2_118922, self}, 2))})}; invoke(t290952, NM(233), SITE(196976), t290953, uint32_t(2)); }); });
return undefined;
}
// kept16 184869
Value w22206(const Call& c) { Globals& G = *now_; (void)c;     Value store5_118935 = c[0]; Value s2_118936 = c[1]; Value l_118937 = c[2]; 
return ({ const Value t291022 = ({ Value t291021 = ({ const Value t291018 = store5_118935; ({ const Value t291019[] = {TX(4925), Value(object())}; invoke(t291018, NM(75), SITE(197035), t291019, uint32_t(2)); }); }); element(t291021, ({ const Value t291020[] = {s2_118936, l_118937}; call(G.line7_6388, undefined, t291020, uint32_t(2)); })); }); truthy(t291022) ? t291022 : Value(array()); });
}
// X 185191
Value w22250(const Call& c) { (void)c;   const double K2_119165 = num(c.fn->held_()[0]);  Value m3_119166 = c[0]; 
return Value((num(m3_119166) * K2_119165));
}
// base 185453
Value w22290(const Call& c) { Globals& G = *now_; (void)c;     Value p_119329 = c[0]; Value b_119330 = c[1]; 
Value R6_119331 = ({ const Value t291884[] = {Value(59.0)}; call(G.rng7_6396, undefined, t291884, uint32_t(1)); });
(void)({ const Value t291885[] = {p_119329, b_119330}; call(G.sky_6407, undefined, t291885, uint32_t(2)); });

(void)f22291((-9.9), 5.3, 6.4, TX(17554), TX(17555), TX(17073), p_119329);
(void)f22291(4.6, 5.6, 5.9, TX(17556), TX(17557), TX(17558), p_119329);
(void)({ const Value t291886 = p_119329; ({ const Value t291887[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17559), Value(0.0)}; invoke(t291886, NM(61), SITE(197484), t291887, uint32_t(6)); }); });
{ double y_119342 = 0.1; double i_119343 = 0.0;
for (; (y_119342 < 7.6); (void)(y_119342 = (y_119342 + 0.42)), (i_119343 = (i_119343 + 1.0))) {
{
(void)({ const Value t291889 = p_119329; ({ const Value t291890[] = {listed({listed({Value((-4.6)), Value(y_119342)}), listed({Value(4.6), Value(y_119342)})}), TX(17560), Value(0.018)}; invoke(t291889, NM(117), SITE(197485), t291890, uint32_t(3)); }); });
{ double a2_119344 = ((-4.6) + (double(i32(i_119343) & i32(1.0)) * 0.5));
for (; (a2_119344 < 4.6); (void)(a2_119344 = (a2_119344 + 1.0))) {
{
(void)({ const Value t291892 = p_119329; ({ const Value t291893[] = {listed({listed({Value(a2_119344), Value(y_119342)}), listed({Value(a2_119344), Value((y_119342 + 0.42))})}), TX(17561), Value(0.014)}; invoke(t291892, NM(117), SITE(197486), t291893, uint32_t(3)); }); });
if (less(call(R6_119331, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t291894 = p_119329; ({ const Value t291895[] = {Value(a2_119344), Value(y_119342), Value(1.0), Value(0.42), (less(call(R6_119331, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17562) : TX(952)), Value(0.0)}; invoke(t291894, NM(61), SITE(197487), t291895, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t291896 = p_119329; ({ const Value t291897[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17563)}; invoke(t291896, NM(61), SITE(197488), t291897, uint32_t(5)); }); });
(void)({ const Value t291898 = p_119329; ({ const Value t291899[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17564)}; invoke(t291898, NM(61), SITE(197489), t291899, uint32_t(5)); }); });
(void)({ const Value t291900 = p_119329; ({ const Value t291901[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17564)}; invoke(t291900, NM(61), SITE(197490), t291901, uint32_t(5)); }); });
for (Walk t291902(listed({Value((-3.75)), Value(2.35)})); t291902.next();) { Value a2_119345 = t291902.now();
{
(void)({ const Value t291903 = p_119329; ({ const Value t291904[] = {Value((num(a2_119345) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17564)}; invoke(t291903, NM(61), SITE(197491), t291904, uint32_t(5)); }); });
(void)({ const Value t291905 = p_119329; ({ const Value t291906[] = {a2_119345, Value(1.08), Value(1.4), Value(1.6), TX(17565), Value(1.0), Value(0.0), Value(0.03)}; invoke(t291905, NM(61), SITE(197492), t291906, uint32_t(8)); }); });
{ double q2_119346 = 0.2;
for (; (q2_119346 < 1.4); (void)(q2_119346 = (q2_119346 + 0.2))) {
(void)({ const Value t291908 = p_119329; ({ const Value t291909[] = {listed({listed({add(a2_119345, Value(q2_119346)), Value(1.08)}), listed({add(a2_119345, Value(q2_119346)), Value(2.68)})}), TX(17566), Value(0.035)}; invoke(t291908, NM(117), SITE(197493), t291909, uint32_t(3)); }); });
} }
(void)({ const Value t291910 = p_119329; ({ const Value t291911[] = {listed({listed({a2_119345, Value(1.9)}), listed({add(a2_119345, Value(1.4)), Value(1.9)})}), TX(17566), Value(0.035)}; invoke(t291910, NM(117), SITE(197494), t291911, uint32_t(3)); }); });
}
}
for (Walk t291912(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t291912.next();) { Value a2_119347 = t291912.now();
{
(void)({ const Value t291913 = p_119329; ({ const Value t291914[] = {Value((num(a2_119347) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17564)}; invoke(t291913, NM(61), SITE(197495), t291914, uint32_t(5)); }); });
(void)({ const Value t291915 = p_119329; ({ const Value t291916[] = {a2_119347, Value(4.55), Value(0.88), Value(1.7), TX(17565), Value(1.0), Value(0.0), Value(0.03)}; invoke(t291915, NM(61), SITE(197496), t291916, uint32_t(8)); }); });
(void)({ const Value t291917 = p_119329; ({ const Value t291918[] = {listed({listed({add(a2_119347, Value(0.44)), Value(4.55)}), listed({add(a2_119347, Value(0.44)), Value(6.25)})}), TX(17567), Value(0.04)}; invoke(t291917, NM(117), SITE(197497), t291918, uint32_t(3)); }); });
(void)({ const Value t291919 = p_119329; ({ const Value t291920[] = {listed({listed({a2_119347, Value(5.5)}), listed({add(a2_119347, Value(0.88)), Value(5.5)})}), TX(17567), Value(0.04)}; invoke(t291919, NM(117), SITE(197498), t291920, uint32_t(3)); }); });
}
}
for (Walk t291921(listed({Value((-1.62)), Value(1.18)})); t291921.next();) { Value a2_119348 = t291921.now();
{
(void)({ const Value t291922 = p_119329; ({ const Value t291923[] = {a2_119348, Value(0.3), Value(0.44), Value(2.42), ({ const Value t291924 = p_119329; ({ const Value t291925[] = {a2_119348, Value(0.0), add(a2_119348, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17563)}), listed({Value(0.4), TX(17568)}), listed({Value(1.0), TX(17563)})}; invoke(t291924, NM(127), SITE(197499), t291925, uint32_t(7)); }); })}; invoke(t291922, NM(61), SITE(197500), t291923, uint32_t(5)); }); });
(void)({ const Value t291926 = p_119329; ({ const Value t291927[] = {Value((num(a2_119348) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17569)}; invoke(t291926, NM(61), SITE(197501), t291927, uint32_t(5)); }); });
(void)({ const Value t291928 = p_119329; ({ const Value t291929[] = {Value((num(a2_119348) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17569)}; invoke(t291928, NM(61), SITE(197502), t291929, uint32_t(5)); }); });
}
}
(void)({ const Value t291930 = p_119329; ({ const Value t291931[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17570)}; invoke(t291930, NM(61), SITE(197503), t291931, uint32_t(5)); }); });
for (Walk t291932(listed({Value((-0.98)), Value(0.06)})); t291932.next();) { Value a2_119349 = t291932.now();
{
(void)({ const Value t291933 = p_119329; ({ const Value t291934[] = {a2_119349, Value(0.24), Value(0.92), Value(2.3), TX(17571)}; invoke(t291933, NM(61), SITE(197504), t291934, uint32_t(5)); }); });
for (Walk t291935(listed({Value(0.4), Value(1.2)})); t291935.next();) { Value y_119350 = t291935.now();
(void)({ const Value t291936 = p_119329; ({ const Value t291937[] = {add(a2_119349, Value(0.14)), y_119350, Value(0.64), Value(0.66), TX(17572), TX(17573), Value(0.0), Value(0.014)}; invoke(t291936, NM(61), SITE(197505), t291937, uint32_t(8)); }); });
}
(void)({ const Value t291938 = p_119329; ({ const Value t291939[] = {add(a2_119349, Value((less(a2_119349, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17574)}; invoke(t291938, NM(171), SITE(197506), t291939, uint32_t(4)); }); });
}
}
(void)({ const Value t291940 = p_119329; ({ const Value t291941[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17575)}; invoke(t291940, NM(61), SITE(197507), t291941, uint32_t(5)); }); });
(void)({ const Value t291942 = p_119329; ({ const Value t291943[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17569)}; invoke(t291942, NM(61), SITE(197508), t291943, uint32_t(5)); }); });
(void)({ const Value t291944 = p_119329; ({ const Value t291945[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17576), TX(4161), Value(0.03), Value(0.035)}; invoke(t291944, NM(61), SITE(197509), t291945, uint32_t(8)); }); });
(void)({ const Value t291946 = p_119329; ({ const Value t291947[] = {element(b_119330, 0.0), Value((-0.12)), Value(({ Value t291948 = element(b_119330, 1.0); (num(t291948) - num(element(b_119330, 0.0))); })), Value(0.24), TX(17577), Value(0.0)}; invoke(t291946, NM(61), SITE(197510), t291947, uint32_t(6)); }); });
{ double a2_119351 = std::floor(num(element(b_119330, 0.0)));
for (; ({ double t291950 = a2_119351; less(Value(t291950), element(b_119330, 1.0), 0); }); (void)(a2_119351 = (a2_119351 + 0.8))) {
(void)({ const Value t291951 = p_119329; ({ const Value t291952[] = {listed({listed({Value(a2_119351), Value((-0.12))}), listed({Value((a2_119351 + 0.06)), Value(0.12)})}), TX(17578), Value(0.014)}; invoke(t291951, NM(117), SITE(197511), t291952, uint32_t(3)); }); });
} }
(void)({ const Value t291953 = p_119329; ({ const Value t291954[] = {element(b_119330, 0.0), Value((-0.26)), Value(({ Value t291955 = element(b_119330, 1.0); (num(t291955) - num(element(b_119330, 0.0))); })), Value(0.15), TX(17579), Value(1.0)}; invoke(t291953, NM(61), SITE(197512), t291954, uint32_t(6)); }); });
(void)({ const Value t291956[] = {p_119329, b_119330, Value((-0.26)), TX(17509), TX(17580), R6_119331, Value(16.0)}; call(G.wet6_6408, undefined, t291956, uint32_t(7)); });
(void)({ const Value t291957[] = {p_119329, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_6409, undefined, t291957, uint32_t(2)); });
{ double a2_119352 = (std::floor((num(element(b_119330, 0.0)) / 3.0)) * 3.0);
for (; ({ double t291959 = a2_119352; less(Value(t291959), element(b_119330, 1.0), 0); }); (void)(a2_119352 = (a2_119352 + 3.0))) {
(void)({ const Value t291960 = p_119329; ({ const Value t291961[] = {listed({listed({Value(a2_119352), Value((-1.92))}), listed({Value((a2_119352 + 1.5)), Value((-1.92))}), listed({Value((a2_119352 + 1.46)), Value((-2.06))}), listed({Value((a2_119352 - 0.06)), Value((-2.06))})}), TX(17581), Value(0.0)}; invoke(t291960, NM(124), SITE(197513), t291961, uint32_t(3)); }); });
} }
if (less(element(b_119330, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t291962 = p_119329; ({ const Value t291963[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1882), Value(0.1)}; invoke(t291962, NM(570), SITE(197514), t291963, uint32_t(3)); }); });
(void)({ const Value t291964 = p_119329; ({ const Value t291965[] = {TX(17582), TX(1840)}; invoke(t291964, NM(550), SITE(197515), t291965, uint32_t(2)); }); });
(void)({ const Value t291966 = p_119329; ({ const Value t291967[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17440)}; invoke(t291966, NM(124), SITE(197516), t291967, uint32_t(2)); }); });
}
}
(void)({ const Value t291968 = p_119329; ({ const Value t291969[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1882), Value(0.1)}; invoke(t291968, NM(570), SITE(197517), t291969, uint32_t(3)); }); });
(void)({ const Value t291970 = p_119329; ({ const Value t291971[] = {TX(17583), TX(1840)}; invoke(t291970, NM(550), SITE(197518), t291971, uint32_t(2)); }); });
(void)({ const Value t291972 = p_119329; ({ const Value t291973[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17440)}; invoke(t291972, NM(124), SITE(197519), t291973, uint32_t(2)); }); });
return undefined;
}
// sign 185528
Value w22293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119364 = c[0]; Value n3_119365 = c[1]; 
return ({ const Value t292011[] = {get(c2_119364, NM(174), SITE(197544)), Value(({ double t292012 = G.GLOW3_6433; (t292012 + (num(n3_119365) * 0.16)); })), Value((({ double t292013 = G.GLOW3_6433; (t292013 + (num(n3_119365) * 0.16)); }) + 0.22))}; call(G.st3_6395, undefined, t292011, uint32_t(3)); });
}
// put 185685
Value w22323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119442 = c[0]; 
(void)({ const Value t292209 = made(SHAPE(3061), {get(d_119442, NM(2267), SITE(197687)), get(d_119442, NM(1310), SITE(197688)), get(d_119442, NM(2175), SITE(197689)), get(d_119442, NM(3740), SITE(197690))}); set(self, NM(550), t292209, SITE(197691)); t292209; });
(void)({ const Value t292210 = get(d_119442, NM(2381), SITE(197692)); set(self, NM(2381), t292210, SITE(197693)); t292210; });
for (Walk t292211(get(d_119442, NM(2381), SITE(197694))); t292211.next();) { Value s2_119443 = t292211.now();
(void)({ Value t292214 = ({ Value t292212 = get(self, NM(4422), SITE(197697)); element(t292212, get(s2_119443, NM(80), SITE(197698))); }); ({ const Value t292213 = glue({TX(14161), get(s2_119443, NM(91), SITE(197695)), TX(17597), get(s2_119443, NM(167), SITE(197696)), TX(17598)}); set(t292214, NM(108), t292213, SITE(197699)); t292213; }); });
}
(void)({ const Value t292216 = ({ const Value t292215 = null; set(self, NM(1286), t292215, SITE(197700)); t292215; }); set(self, NM(220), t292216, SITE(197701)); t292216; });
(void)({ const Value t292217 = null; set(self, NM(1427), t292217, SITE(197702)); t292217; });
(void)({ const double t292218 = 0.0; set(self, NM(174), Value(t292218), SITE(197703)); t292218; });
(void)({ const Value t292219 = Value(object()); set(self, NM(3993), t292219, SITE(197704)); t292219; });
(void)({ const bool t292220 = false; set(self, NM(617), Value(t292220), SITE(197705)); t292220; });
(void)({ const Value t292221 = null; set(self, NM(4429), t292221, SITE(197706)); t292221; });
(void)({ const Value t292222 = made(SHAPE(3060), {TX(17590), null, Value(1.0)}); set(self, NM(446), t292222, SITE(197707)); t292222; });
(void)({ const Value t292223 = made(SHAPE(3059), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t292223, SITE(197708)); t292223; });
(void)({ const Value t292224 = Value(object()); set(self, NM(4430), t292224, SITE(197709)); t292224; });
(void)({ const Value t292225 = null; set(self, NM(1137), t292225, SITE(197710)); t292225; });
(void)({ const bool t292226 = true; set(self, NM(1390), Value(t292226), SITE(197711)); t292226; });
(void)({ const Value t292227 = self; invoke(t292227, NM(2169), SITE(197712), nullptr, uint32_t(0)); });
return undefined;
}
// face7 186448
Value w22400(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_119841 = num(c.fn->held_()[0]); const double h4_119842 = num(c.fn->held_()[1]); const double rot_119843 = num(c.fn->held_()[2]);  Value z_119865 = c[0]; Value col_119866 = c[1]; Value t293418 = c[2]; if (t293418.undef()) t293418 = Value(1.0); Value line10_119867 = t293418; 
return ({ const Value t293419 = self; ({ const Value t293420[] = {Value(1.0), z_119865, Value(function(w22401, "", 1, {Value(w_119841), Value(h4_119842), col_119866, line10_119867, Value(rot_119843)}, 2))}; invoke(t293419, NM(1301), SITE(198799), t293420, uint32_t(3)); }); });
}
// function 186502
Value w22420(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_119938 = c.fn->held_()[0]; const Value up6_119910 = c.fn->held_()[1];  Value v_119939 = c[0]; Value i_119940 = c[1]; 
return ({ const Value t293521[] = {v_119939, element(b2_119938, i_119940), up6_119910}; call(G.mix34_6449, undefined, t293521, uint32_t(3)); });
}
// arm 186751
Value w22451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_120007 = get(get(self, NM(876), SITE(199008)), NM(1512), SITE(199009)); Value t_120008 = get(self, NM(174), SITE(199010));
if (((!truthy(lengthOf(H7_120007, SITE(199011))) || less(t_120008, element(({ const Value t293701 = H7_120007; ({ const Value t293702[] = {Value((-1.0))}; invoke(t293701, NM(81), SITE(199012), t293702, uint32_t(1)); }); }), 0.0), 3)) || less(t_120008, element(element(H7_120007, 0.0), 0.0), 0))) {
return null;
}
double i_120009 = 0.0;
while ((({ double t293703 = i_120009; (t293703 < (num(lengthOf(H7_120007, SITE(199013))) - 2.0)); }) && less(element(element(H7_120007, (i_120009 + 1.0)), 0.0), t_120008, 2))) {
(i_120009 = (i_120009 + 1.0));
}
Value a2_120010 = element(H7_120007, i_120009); Value b_120011 = element(H7_120007, (i_120009 + 1.0)); Value u_120012 = ({ const Value t293704[] = {Value(({ double t293706 = (num(t_120008) - num(element(a2_120010, 0.0))); (t293706 / Jmax(0.001, ({ Value t293705 = element(b_120011, 0.0); (num(t293705) - num(element(a2_120010, 0.0))); }))); }))}; call(G.ease29_6476, undefined, t293704, uint32_t(1)); }); Value x_120013 = ({ const Value t293707[] = {element(a2_120010, 1.0), element(b_120011, 1.0), u_120012}; call(G.mix35_6475, undefined, t293707, uint32_t(3)); }); double arc2_120014 = ((((std::fabs(({ Value t293708 = element(a2_120010, 1.0); (num(t293708) - num(element(b_120011, 1.0))); })) > 0.1) && less(element(a2_120010, 1.0), Value(1.0), 0)) && less(element(b_120011, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_120012) * M_PI))) : 0.0);
return made(SHAPE(3071), {x_120013, add(({ const Value t293709[] = {element(a2_120010, 2.0), element(b_120011, 2.0), u_120012}; call(G.mix35_6475, undefined, t293709, uint32_t(3)); }), Value(arc2_120014)), element(a2_120010, 3.0), element(({ const Value t293710[] = {get(get(self, NM(876), SITE(199014)), NM(425), SITE(199015)), t_120008}; call(G.last2_6493, undefined, t293710, uint32_t(2)); }), 1.0)});
}
// splash 187424
Value w22540(const Call& c) { (void)c;     Value p_120401 = c[0]; Value t_120402 = c[1]; Value w_120403 = c[2]; Value n3_120404 = c[3]; Value t294689 = c[4]; if (t294689.undef()) t294689 = Value(5.0); Value seed2_120405 = t294689; 
{ double i_120406 = 0.0;
for (; less(Value(i_120406), n3_120404, 0); (i_120406 = (i_120406 + 1.0))) {
{
const Value t294691 = listOf(f418(t_120402, Value(2.1), Value(i_120406), seed2_120405)); Value u_120407 = element(t294691, 0.0); Value r4_120408 = element(t294691, 1.0);
(void)({ const Value t294692 = p_120401; ({ const Value t294693[] = {Value((num(({ const Value t294694[] = {Value(1.0)}; call(r4_120408, undefined, t294694, uint32_t(1)); })) * num(w_120403))), Value(((-0.02) - (0.24 * num(({ const Value t294695[] = {Value(2.0)}; call(r4_120408, undefined, t294695, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_120407)))), Value((0.004 + (0.012 * num(u_120407)))), Value(0.0), glue({TX(17814), Value((0.42 * (1.0 - num(u_120407)))), TX(22)}), Value(0.006)}; invoke(t294692, NM(549), SITE(199681), t294693, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 188156
Value w22654(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120776 = c[0]; 
(void)({ const Value t295625[] = {p3_120776, made(SHAPE(1033), {TX(17949)})}; call(G.drum_2444, undefined, t295625, uint32_t(2)); });
(void)({ const Value t295626 = p3_120776; ({ const Value t295627[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17950), G.INK21_6520, Value(0.01)}; invoke(t295626, NM(61), SITE(200058), t295627, uint32_t(7)); }); });
(void)({ const Value t295628 = p3_120776; ({ const Value t295629[] = {TX(17951), TX(12075), G.INK21_6520, Value(0.008)}; invoke(t295628, NM(550), SITE(200059), t295629, uint32_t(4)); }); });
(void)({ const Value t295630 = p3_120776; ({ const Value t295631[] = {Value(0.255), Value(0.465), Value(0.011), TX(17894), Value(0.0)}; invoke(t295630, NM(171), SITE(200060), t295631, uint32_t(5)); }); });
(void)({ const Value t295632 = p3_120776; ({ const Value t295633[] = {Value(0.325), Value(0.465), Value(0.011), TX(17894), Value(0.0)}; invoke(t295632, NM(171), SITE(200061), t295633, uint32_t(5)); }); });
(void)({ const Value t295634 = p3_120776; ({ const Value t295635[] = {Value(0.29), Value(0.37), Value(0.014), TX(1913), Value(0.0)}; invoke(t295634, NM(171), SITE(200062), t295635, uint32_t(5)); }); });
return undefined;
}
// function 188431
Value w22700(const Call& c) { (void)c;     Value p2_120896 = c[0]; 
(void)({ const Value t296008 = p2_120896; ({ const Value t296009[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t296008, NM(239), SITE(200182), t296009, uint32_t(3)); }); });
for (Walk t296010(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t296010.next();) { Value a2_120897 = t296010.now();
(void)({ const Value t296011 = p2_120896; ({ const Value t296012[] = {Value((num(a2_120897) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(18015)}; invoke(t296011, NM(61), SITE(200183), t296012, uint32_t(5)); }); });
}
(void)({ const Value t296013 = p2_120896; ({ const Value t296014[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(17158)}; invoke(t296013, NM(61), SITE(200184), t296014, uint32_t(5)); }); });
(void)({ const Value t296015 = p2_120896; ({ const Value t296016[] = {Value(0.0), Value(0.13), Value(function(w22701, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t296015, NM(664), SITE(200185), t296016, uint32_t(5)); }); });
return undefined;
}
// function 188492
Value w22712(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120915 = c.fn->held_()[0];  Value p2_120924 = c[0]; 
(void)({ const Value t296108 = p2_120924; ({ const Value t296109[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1941), G.INK21_6520, Value(0.012)}; invoke(t296108, NM(61), SITE(200218), t296109, uint32_t(7)); }); });
(void)({ const Value t296110 = p2_120924; ({ const Value t296111[] = {Value((less(t_120915, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16955), Value(0.0)}; invoke(t296110, NM(61), SITE(200219), t296111, uint32_t(6)); }); });
for (Walk t296112(listed({Value((-0.055)), Value(0.055)})); t296112.next();) { Value a2_120925 = t296112.now();
(void)({ const Value t296113 = p2_120924; ({ const Value t296114[] = {a2_120925, Value(0.018), Value(0.018), TX(1913)}; invoke(t296113, NM(171), SITE(200220), t296114, uint32_t(4)); }); });
}
return undefined;
}
// live 188525
Value w22718(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120928 = c.fn->held_()[0];  Value p_120935 = c[0]; Value t_120936 = c[1]; 
Value u_120937 = ({ const Value t296143[] = {t_120936, Value(0.3), Value(1.2)}; call(G.st5_6477, undefined, t296143, uint32_t(3)); });
(void)({ const Value t296144[] = {p_120935, get(q2_120928, NM(1062), SITE(200232)), Value((6.6 + (num(({ const Value t296145[] = {get(q2_120928, NM(1062), SITE(200233))}; call(G.long3_6532, undefined, t296145, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6534, undefined, t296144, uint32_t(4)); });
if (equal(get(q2_120928, NM(1625), SITE(200234)), TX(3051))) {
(void)({ const Value t296146[] = {p_120935, t_120936, TX(3051), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t296147 = object(2); t296147->put(NM(361), TX(1396)); copyInto(t296147, (less(t_120936, Value(4.6), 1) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t296148[] = {Value(0.2), Value(0.4), ({ const Value t296149[] = {t_120936, Value(4.6), Value(5.1)}; call(G.st5_6477, undefined, t296149, uint32_t(3)); })}; call(G.mix37_6522, undefined, t296148, uint32_t(3)); }), ({ const Value t296150[] = {Value((-0.22)), Value((-0.14)), ({ const Value t296151[] = {t_120936, Value(4.6), Value(5.1)}; call(G.st5_6477, undefined, t296151, uint32_t(3)); })}; call(G.mix37_6522, undefined, t296150, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t296152[] = {Value((num(t_120936) * 3.0))}; call(G.sin10_6525, undefined, t296152, uint32_t(1)); }))))})}) : Value(0.0))); Value{t296147}; })}; call(G.walk4_6531, undefined, t296146, uint32_t(5)); });
} else {
(void)({ const Value t296153[] = {p_120935, t_120936, TX(3070), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(635), {TX(497)})}; call(G.walk4_6531, undefined, t296153, uint32_t(5)); });
}
(void)({ const Value t296154[] = {p_120935, Value(4.45), TX(3154), made(SHAPE(3081), {add(t_120936, Value(2.0)), Value((-1.0)), (less(t_120936, Value(4.0), 0) ? TX(500) : TX(1396)), (less(t_120936, Value(4.0), 0) ? TX(1227) : Value(0.0))})}; call(G.man2_6530, undefined, t296154, uint32_t(4)); });
return undefined;
}
// function 189285
Value w22810(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121293 = c[0]; 
return ({ const Value t296910[] = {p2_121293, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t296910, uint32_t(2)); });
}
// HALL4 189342
Value w22822(const Call& c) { (void)c;     Value kind3_121317 = c[0]; 
return made(SHAPE(1192), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4709), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w22823, "back", 4, {}, 2)), Value(function(w22826, "live", 3, {kind3_121317}, 2)), Value(function(w22827, "over", 1, {}, 2))});
}
// back 190202
Value w22971(const Call& c) { Globals& G = *now_; (void)c;     Value p_121668 = c[0]; Value w_121669 = c[1]; Value h4_121670 = c[2]; 
(void)({ const Value t298156[] = {p_121668, w_121669, h4_121670, TX(18379), TX(18380)}; call(G.night10_6539, undefined, t298156, uint32_t(5)); });
(void)({ const Value t298157[] = {p_121668, w_121669, h4_121670, Value(2.0), Value(30.0)}; call(G.stars_6587, undefined, t298157, uint32_t(5)); });
(void)({ const Value t298158 = p_121668; ({ const Value t298159[] = {Value((-0.1)), Value(0.3), add(w_121669, Value(0.2)), Value(0.5), TX(18381), Value(0.0)}; invoke(t298158, NM(61), SITE(201210), t298159, uint32_t(6)); }); });
{ double i_121671 = 0.0;
for (; (i_121671 < 26.0); (i_121671 = (i_121671 + 1.0))) {
(void)({ const Value t298161 = p_121668; ({ const Value t298162[] = {Value((num(({ const Value t298163[] = {Value(i_121671), Value(1.0)}; call(G.hash_268, undefined, t298163, uint32_t(2)); })) * num(w_121669))), Value((0.34 + (0.4 * num(({ const Value t298164[] = {Value(i_121671), Value(2.0)}; call(G.hash_268, undefined, t298164, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18382), Value(0.0)}; invoke(t298161, NM(61), SITE(201211), t298162, uint32_t(6)); }); });
} }
(void)({ const Value t298165 = p_121668; ({ const Value t298166[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(18186)}; invoke(t298165, NM(124), SITE(201212), t298166, uint32_t(2)); }); });
{ double i_121672 = 0.0;
for (; (i_121672 < 9.0); (i_121672 = (i_121672 + 1.0))) {
(void)({ const Value t298168 = p_121668; ({ const Value t298169[] = {Value((5.7 + (Jmod(i_121672, 5.0) * 0.5))), Value((1.5 + (double(i32((i_121672 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t298170 = listed({TX(17834), TX(4469), TX(18153), TX(18383)}); element(t298170, Jmod(i_121672, 4.0)); })}; invoke(t298168, NM(61), SITE(201213), t298169, uint32_t(5)); }); });
} }
(void)({ const Value t298171 = p_121668; ({ const Value t298172[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4381), Value(0.12)}; invoke(t298171, NM(570), SITE(201214), t298172, uint32_t(3)); }); });
(void)({ const Value t298173 = p_121668; ({ const Value t298174[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4381), Value(0.12)}; invoke(t298173, NM(570), SITE(201215), t298174, uint32_t(3)); }); });
(void)({ const Value t298175 = p_121668; ({ const Value t298176[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4381), Value(0.14)}; invoke(t298175, NM(570), SITE(201216), t298176, uint32_t(3)); }); });
(void)({ const Value t298177 = p_121668; ({ const Value t298178[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18384), Value(0.05)}; invoke(t298177, NM(570), SITE(201217), t298178, uint32_t(3)); }); });
(void)({ const Value t298179 = p_121668; ({ const Value t298180[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(18043), G.INK22_6575, Value(0.02)}; invoke(t298179, NM(61), SITE(201218), t298180, uint32_t(7)); }); });
(void)({ const Value t298181[] = {p_121668, w_121669, TX(18385), Value(0.36)}; call(G.tarmac2_6541, undefined, t298181, uint32_t(4)); });
(void)({ const Value t298182 = p_121668; ({ const Value t298183[] = {Value((-0.1)), Value(0.36), add(w_121669, Value(0.2)), Value(0.1), TX(4541)}; invoke(t298182, NM(61), SITE(201219), t298183, uint32_t(5)); }); });
{ double a2_121673 = 0.0;
for (; less(Value(a2_121673), w_121669, 0); (void)(a2_121673 = (a2_121673 + 0.5))) {
(void)({ const Value t298185 = p_121668; ({ const Value t298186[] = {Value(a2_121673), Value(0.36), Value(0.25), Value(0.1), TX(4785), Value(0.0)}; invoke(t298185, NM(61), SITE(201220), t298186, uint32_t(6)); }); });
} }
(void)({ const Value t298187[] = {p_121668, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_6590, undefined, t298187, uint32_t(4)); });
for (Walk t298188(listed({Value(0.6), Value(7.2)})); t298188.next();) { Value a2_121674 = t298188.now();
{
(void)({ const Value t298189 = p_121668; ({ const Value t298190[] = {Value((num(a2_121674) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5932)}; invoke(t298189, NM(61), SITE(201221), t298190, uint32_t(5)); }); });
(void)({ const Value t298191 = p_121668; ({ const Value t298192[] = {Value((num(a2_121674) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5932)}; invoke(t298191, NM(61), SITE(201222), t298192, uint32_t(5)); }); });
}
}
return undefined;
}
// live 190947
Value w23117(const Call& c) { Globals& G = *now_; (void)c;     Value p_122134 = c[0]; Value t_122135 = c[1]; Value q3_122136 = c[2]; 
double y_122137 = (num(get(q3_122136, NM(542), SITE(201739))) / 2.0); double d_122138 = (0.005 * num(({ const Value t299279[] = {Value((num(t_122135) * 1.1))}; call(G.sin12_6578, undefined, t299279, uint32_t(1)); }))); double out10_122139 = (equal(get(q3_122136, NM(1128), SITE(201740)), TX(3058)) ? (num(({ const Value t299280[] = {({ const Value t299281[] = {q3_122136, t_122135}; call(G.now3_6625, undefined, t299281, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st5_6477, undefined, t299280, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6779(p_122134, TX(925), Value((0.1 - out10_122139)), Value(((y_122137 - 0.08) + d_122138)), Value(0.3), 1.0, get(G.CUFF_6628, NM(2216), SITE(201741)));
(void)f6779(p_122134, TX(606), Value((0.78 + out10_122139)), Value((y_122137 + 0.1)), Value(0.25), 0.95, ({ Obj* t299282 = object(2); copyInto(t299282, get(G.CUFF_6628, NM(3725), SITE(201742))); t299282->put(NM(370), Value((-1.0))); Value{t299282}; }));
(void)f6779(p_122134, TX(4984), Value((0.76 + out10_122139)), Value((y_122137 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t299283 = object(2); copyInto(t299283, get(G.CUFF_6628, NM(2482), SITE(201743))); t299283->put(NM(370), Value((-1.0))); Value{t299283}; }));
(void)({ const Value t299284[] = {p_122134, Value((0.665 + (out10_122139 * 0.8))), Value((y_122137 - 0.24)), TX(4165), Value(0.8)}; call(G.MUG_6636, undefined, t299284, uint32_t(5)); });
(void)({ const Value t299285 = p_122134; ({ const Value t299286[] = {Value((0.4 + (0.11 * num(({ const Value t299287[] = {Value((num(t_122135) * 1.7))}; call(G.cos11_6579, undefined, t299287, uint32_t(1)); }))))), Value((y_122137 + (0.1 * num(({ const Value t299288[] = {Value((num(t_122135) * 2.3))}; call(G.sin12_6578, undefined, t299288, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18558), Value(0.0)}; invoke(t299285, NM(549), SITE(201744), t299286, uint32_t(6)); }); });
(void)({ const Value t299289[] = {p_122134, t_122135, Value(0.42), Value((y_122137 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_6572, undefined, t299289, uint32_t(6)); });
return undefined;
}
// live 191148
Value w23161(const Call& c) { Globals& G = *now_; (void)c;     Value p_122270 = c[0]; Value t_122271 = c[1]; Value q3_122272 = c[2]; 
Value e_122273 = ({ Value t299584; t299584 = ({ const Value t299587 = ({ const Value t299586 = ({ const Value t299585 = get(q3_122272, NM(267), SITE(201879)); if (t299585.none()) goto L299583; get(t299585, NM(103), SITE(201880)); }); if (t299586.none()) goto L299583; get(t299586, NM(2197), SITE(201881)); }); if (t299587.none()) goto L299583; get(t299587, NM(101), SITE(201882)); }); L299583: t299584; }); bool car3_122274 = (!equal(e_122273, TX(3237)) && !equal(e_122273, TX(2593)));
(void)({ double t299593 = (num(({ const Value t299588[] = {q3_122272, Value(1.25)}; call(G.pit2_6623, undefined, t299588, uint32_t(2)); })) - (car3_122274 ? 0.08 : 0.02)); f6771(p_122270, TX(2650), 0.62, Value(t299593), 1.25, made(SHAPE(3208), {t_122271, TX(1375), listed({Value(0.22), Value((-0.34))}), Value(function(w23162, "what", 2, {}, 2)), ({ const Value t299589 = q3_122272; ({ const Value t299590[] = {TX(2650), t_122271}; invoke(t299589, NM(2503), SITE(201883), t299590, uint32_t(2)); }); }), TX(4957), Value((truthy(get(q3_122272, NM(1128), SITE(201884))) ? 1.2 : 0.6)), (truthy(({ const Value t299592 = get(q3_122272, NM(1128), SITE(201885)); !truthy(t299592) ? t299592 : Value(less(({ const Value t299591[] = {q3_122272, t_122271}; call(G.now3_6625, undefined, t299591, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4937) : TX(2)), Value((truthy(get(q3_122272, NM(1128), SITE(201886))) ? (-0.08) : 0.0))})); });
(void)({ const Value t299594[] = {p_122270, t_122271, Value(1.0), Value((num(({ const Value t299595[] = {q3_122272, Value(1.25)}; call(G.pit2_6623, undefined, t299595, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_6538, undefined, t299594, uint32_t(5)); });
if (car3_122274) {
{
(void)({ const Value t299596 = p_122270; ({ const Value t299597[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122272, NM(542), SITE(201887))) * 0.15)), TX(18517), G.INK22_6575, Value(0.0), Value(0.004)}; invoke(t299596, NM(61), SITE(201888), t299597, uint32_t(8)); }); });
(void)({ const Value t299598 = p_122270; ({ const Value t299599[] = {Value((-0.1)), Value(((num(get(q3_122272, NM(542), SITE(201889))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4785), Value(0.0)}; invoke(t299598, NM(61), SITE(201890), t299599, uint32_t(6)); }); });
(void)({ const Value t299600 = p_122270; ({ const Value t299601[] = {Value((-0.1)), Value((num(get(q3_122272, NM(542), SITE(201891))) - 0.05)), Value(2.0), Value(0.2), TX(18517), G.INK22_6575, Value(0.0), Value(0.004)}; invoke(t299600, NM(61), SITE(201892), t299601, uint32_t(8)); }); });
}
}
return undefined;
}
// function 191644
Value w23233(const Call& c) { (void)c;   const Value pad3_122454 = c.fn->held_()[0]; const double x02_122458 = num(c.fn->held_()[1]); const double k_122460 = num(c.fn->held_()[2]); const double y02_122459 = num(c.fn->held_()[3]);  const Value t300270 = listOf(c[0]); Value a2_122463 = element(t300270, 0.0); Value b_122464 = element(t300270, 1.0); 
return listed({add(pad3_122454, Value(((num(a2_122463) - x02_122458) * k_122460))), add(pad3_122454, Value(((num(b_122464) - y02_122459) * k_122460)))});
}
// live 192216
Value w23358(const Call& c) { Globals& G = *now_; (void)c;   const double W9_122905 = num(c.fn->held_()[0]); const double b0_122908 = num(c.fn->held_()[1]); const double bed3_122904 = num(c.fn->held_()[2]); const double X_122909 = num(c.fn->held_()[3]); const Value q2_122902 = c.fn->held_()[4]; const Value l_122903 = c.fn->held_()[5]; const Value pull2_122907 = c.fn->held_()[6];  Value p_122910 = c[0]; Value t_122911 = c[1]; 
double s2_122912 = (num(t_122911) * 5.4);
{ double a2_122915 = ((2.0 - Jmod(s2_122912, 4.2)) - 4.2);
for (; (a2_122915 < (W9_122905 + 2.0)); (void)(a2_122915 = (a2_122915 + 4.2))) {
{
(void)({ const Value t301226 = p_122910; ({ const Value t301227[] = {Value(a2_122915), Value(G.FAR16_6664), Value(0.07), Value(0.62), TX(18834), Value(0.0)}; invoke(t301226, NM(61), SITE(203143), t301227, uint32_t(6)); }); });
(void)({ const Value t301228 = p_122910; ({ const Value t301229[] = {Value(a2_122915), Value((G.FAR16_6664 + 0.42)), Value(0.07), Value(0.1), TX(18765), Value(0.0)}; invoke(t301228, NM(61), SITE(203144), t301229, uint32_t(6)); }); });
}
} }

(void)({ const Value t301230 = p_122910; ({ const Value t301231[] = {Value((b0_122908 + (bed3_122904 / 2.0))), Value((bed3_122904 * 0.56)), Value(0.5), Value(0.07)}; invoke(t301230, NM(239), SITE(203145), t301231, uint32_t(4)); }); });

(void)({ const Value t301232 = p_122910; ({ const Value t301233[] = {Value(b0_122908), Value((0.5 + f23359(0.0, MISSING, t_122911))), Value(bed3_122904), Value(0.13), TX(1840), G.INK23_6658, Value(0.014)}; invoke(t301232, NM(61), SITE(203146), t301233, uint32_t(7)); }); });
(void)({ const Value t301234 = p_122910; ({ const Value t301235[] = {Value(b0_122908), Value((0.55 + f23359(0.0, MISSING, t_122911))), Value(0.07), Value(0.1), TX(6105), Value(0.0)}; invoke(t301234, NM(61), SITE(203147), t301235, uint32_t(6)); }); });
{ double a2_122922 = (b0_122908 + 0.3);
for (; (a2_122922 < X_122909); (void)(a2_122922 = (a2_122922 + 0.5))) {
(void)({ const Value t301237 = p_122910; ({ const Value t301238[] = {Value(a2_122922), Value((0.505 + f23359(0.0, MISSING, t_122911))), Value(0.25), Value(0.035), TX(18153), Value(0.0)}; invoke(t301237, NM(61), SITE(203148), t301238, uint32_t(6)); }); });
} }
for (Walk t301239(listed({Value((b0_122908 + (bed3_122904 * 0.36))), Value(((b0_122908 + (bed3_122904 * 0.36)) + 0.66))})); t301239.next();) { Value a2_122923 = t301239.now();
(void)f23360(a2_122923, 0.27, undefined, p_122910, s2_122912);
}
(void)({ const Value t301240 = p_122910; ({ const Value t301241[] = {Value((b0_122908 + (bed3_122904 / 2.0))), Value((0.63 + f23359(1.0, MISSING, t_122911))), Value(function(w23361, "", 1, {q2_122902}, 2))}; invoke(t301240, NM(664), SITE(203149), t301241, uint32_t(3)); }); });
for (Walk t301242(listed({Value(((b0_122908 + (bed3_122904 / 2.0)) - (num(l_122903) * 0.42))), Value(((b0_122908 + (bed3_122904 / 2.0)) + (num(l_122903) * 0.42)))})); t301242.next();) { Value a2_122925 = t301242.now();
(void)({ const Value t301243 = p_122910; ({ const Value t301244[] = {listed({listed({a2_122925, Value((0.63 + f23359(1.0, MISSING, t_122911)))}), listed({add(a2_122925, Value((less(a2_122925, Value((b0_122908 + (bed3_122904 / 2.0))), 0) ? (-0.15) : 0.15))), Value((0.6 + f23359(0.0, MISSING, t_122911)))})}), TX(18835), Value(0.03)}; invoke(t301243, NM(570), SITE(203150), t301244, uint32_t(3)); }); });
}
if (truthy(get(q2_122902, NM(2146), SITE(203151)))) {
(void)({ const Value t301245[] = {p_122910, t_122911, Value(((b0_122908 + (bed3_122904 / 2.0)) + (num(l_122903) * 0.3))), Value(1.35), Value(6.0), Value(0.5), Value(0.2), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.3), Value((-1.2)), Value(0.7)}; call(G.smoke5_6537, undefined, t301245, uint32_t(11)); });
}
(void)({ const Value t301246 = p_122910; ({ const Value t301247[] = {Value((X_122909 + 1.9)), Value(2.1), Value(0.5), Value(0.07)}; invoke(t301246, NM(239), SITE(203152), t301247, uint32_t(4)); }); });
(void)({ const Value t301248 = p_122910; ({ const Value t301249[] = {listed({listed({Value((X_122909 - 0.05)), Value((0.56 + f23359(0.0, MISSING, t_122911)))}), listed({Value((X_122909 + 0.55)), Value(0.52)})}), TX(5932), Value(0.07)}; invoke(t301248, NM(570), SITE(203153), t301249, uint32_t(3)); }); });
(void)({ const Value t301250 = p_122910; ({ const Value t301251[] = {Value((X_122909 + 0.45)), Value(f23359(5.0, MISSING, t_122911)), Value(function(w23362, "", 1, {pull2_122907, t_122911, q2_122902, p_122910, Value(s2_122912)}, 2))}; invoke(t301250, NM(664), SITE(203154), t301251, uint32_t(3)); }); });
return undefined;
}
// function 192451
Value w23402(const Call& c) { Globals& G = *now_; (void)c;     Value __123020 = c[0]; Value n3_123021 = c[1]; 
return glue({({ const Value t301537[] = {Value(({ Value t301539 = ({ const Value t301538[] = {n3_123021}; call(G.num6_6719, undefined, t301538, uint32_t(1)); }); (num(t301539) * num(element(get(get(G.U_21, NM(806), SITE(203323)), NM(695), SITE(203324)), 0.0))); }))}; call(G.near14_6718, undefined, t301537, uint32_t(1)); }), TX(18870)});
}
// function 192516
Value w23413(const Call& c) { (void)c;     Value r4_123036 = c[0]; 
return (truthy(get(r4_123036, NM(1328), SITE(203398))) ? ({ const Value t301628 = r4_123036; invoke(t301628, NM(1329), SITE(203397), nullptr, uint32_t(0)); }) : null);
}
// way 192833
Value w23457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t302035 = self; invoke(t302035, NM(2335), SITE(203841), nullptr, uint32_t(0)); });
(void)({ const Value t302036 = listed({TX(3166)}); set(self, NM(81), t302036, SITE(203842)); t302036; });
(void)({ const Value t302037 = get(self, NM(3851), SITE(203843)); ({ const Value t302038[] = {({ const Value t302039 = get(self, NM(695), SITE(203844)); ({ const Value t302040[] = {get(self, NM(103), SITE(203845))}; invoke(t302039, NM(1139), SITE(203846), t302040, uint32_t(1)); }); }), made(SHAPE(3249), {Value(function(w23458, "began", 0, {self}, 2)), Value(function(w23459, "held", 1, {self}, 2)), Value(function(w23460, "done", 1, {self}, 2))})}; invoke(t302037, NM(474), SITE(203847), t302038, uint32_t(2)); }); });
return undefined;
}
// lo 192964
double f23482(Value j_123164, Value pts3_123159) { 
return num(({ const Value t302317 = global(NM(14), SITE(204209)); ({ Arr* t302318 = array(1); spread(t302318, ({ const Value t302319 = pts3_123159; ({ const Value t302320[] = {Value(function(w23483, "", 1, {j_123164}, 2))}; invoke(t302319, NM(16), SITE(204210), t302320, uint32_t(1)); }); })); const Value t302318r = invoke(t302317, NM(134), SITE(204211), t302318->a, uint32_t(t302318->n)); keep(t302318); t302318r; }); }));
}
// function 193031
Value w23517(const Call& c) { (void)c;     Value g_123244 = c[0]; 
return Value(equal(get(g_123244, NM(83), SITE(204503)), TX(1320)));
}
// function 193083
Value w23547(const Call& c) { (void)c;     Value c2_123298 = c[0]; 
return Value(equal(({ Value t302801; t302801 = ({ const Value t302802 = get(c2_123298, NM(1131), SITE(204670)); if (t302802.none()) goto L302800; element(t302802, 0.0); }); L302800: t302801; }), TX(3335)));
}
// function 193168
Value w23585(const Call& c) { (void)c;     Value c2_123399 = c[0]; 
return get(c2_123399, NM(2176), SITE(204920));
}
// table 193176
Value w23595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123410 = c[0]; 
return made(SHAPE(3267), {TX(3962), listed({TX(3166)}), glue({TX(18673), ({ const Value t303055[] = {get(v_123410, NM(39), SITE(204953))}; call(G.h3_6722, undefined, t303055, uint32_t(1)); }), TX(2803), ({ const Value t303058 = ({ const Value t303056 = get(v_123410, NM(1663), SITE(204954)); ({ const Value t303057[] = {Value(function(w23596, "", 1, {}, 2))}; invoke(t303056, NM(16), SITE(204955), t303057, uint32_t(1)); }); }); ({ const Value t303059[] = {TX(2)}; invoke(t303058, NM(17), SITE(204956), t303059, uint32_t(1)); }); }), ({ const Value t303062 = ({ const Value t303060 = get(v_123410, NM(2171), SITE(204957)); ({ const Value t303061[] = {Value(function(w23598, "", 1, {self}, 2))}; invoke(t303060, NM(16), SITE(204958), t303061, uint32_t(1)); }); }); ({ const Value t303063[] = {TX(2)}; invoke(t303062, NM(17), SITE(204959), t303063, uint32_t(1)); }); })})});
}
// function 193317
Value w23639(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123493 = c[0]; 
return ({ const Value t303392 = ({ const Value t303391 = ({ const Value t303390 = ({ Value t303389 = G.cars5_6741; element(t303389, get(c2_123493, NM(495), SITE(205247))); }); !truthy(t303390) ? t303390 : Value(less(get(c2_123493, NM(495), SITE(205248)), Value((-10.0)), 0)); }); !truthy(t303391) ? t303391 : Value(!truthy(get(c2_123493, NM(2146), SITE(205249)))); }); !truthy(t303392) ? t303392 : Value(!truthy(get(c2_123493, NM(2133), SITE(205250)))); });
}
// fitted 193743
Value w23682(const Call& c) { Globals& G = *now_; (void)c;     Value p_123546 = c[0]; Value cls_123547 = c[1]; 
bool bad_123548 = equal(cls_123547, TX(3030));
Value k_123549 = ({ Value t303565 = add(get(G.SAY_39, NM(4), SITE(205456)), cls_123547); add(t303565, get(p_123546, NM(109), SITE(205457))); });
if (equal(get(p_123546, NM(152), SITE(205458)), k_123549)) {
return undefined;
}
(void)({ const Value t303566 = k_123549; set(p_123546, NM(152), t303566, SITE(205459)); t303566; });
double z_123550 = (bad_123548 ? 17.0 : 15.0);
if (truthy(get(G.SAY_39, NM(4), SITE(205460)))) {
{
(void)({ Value t303568 = G.ruler2_6799; ({ const Value t303567 = add((bad_123548 ? TX(19167) : TX(13625)), TX(19168)); set(t303568, NM(26), t303567, SITE(205461)); t303567; }); });
(void)(z_123550 = Jmax((bad_123548 ? 14.0 : 12.5), ({ double t303572 = z_123550; Jmin(t303572, (std::floor(({ double t303571 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(205462))) - (bad_123548 ? 28.0 : 4.0))); (t303571 / Jmax(1.0, num(get(({ const Value t303569 = G.ruler2_6799; ({ const Value t303570[] = {get(p_123546, NM(109), SITE(205463))}; invoke(t303569, NM(28), SITE(205464), t303570, uint32_t(1)); }); }), NM(29), SITE(205465))))); })) / 2.0)); })));
}
}
(void)({ const Value t303573 = get(p_123546, NM(22), SITE(205466)); ({ const Value t303574[] = {TX(19169), add(Value(z_123550), TX(8))}; invoke(t303573, NM(23), SITE(205467), t303574, uint32_t(2)); }); });
return undefined;
}
// f2 193788
Value w23685(const Call& c) { (void)c;     Value v_123555 = c[0]; Value t303593 = c[1]; if (t303593.undef()) t303593 = Value(3.0); Value d_123556 = t303593; 
return (looseEqual(v_123555, null) ? TX(2) : ({ const Value t303594 = v_123555; ({ const Value t303595[] = {d_123556}; invoke(t303594, NM(437), SITE(205482), t303595, uint32_t(1)); }); }));
}
// function 194901
Value w23826(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123712 = c.fn->held_()[0];   
return ({ const Value t304573[] = {e_123712}; call(G.atLine_6950, undefined, t304573, uint32_t(1)); });
}
// function 195145
Value w23847(const Call& c) { (void)c;      
return f6877();
}
// function 195438
Value w23966(const Call& c) { Globals& G = *now_; (void)c;     const Value t305389 = listOf(c[0]); Value k_123933 = element(t305389, 0.0); Value n3_123934 = element(t305389, 1.0); 
return glue({TX(19691), k_123933, TX(5155), (equal(G.asking_7026, k_123933) ? TX(2612) : TX(2)), TX(14159), n3_123934, TX(17601), (equal(G.asking_7026, k_123933) ? TX(19692) : ({ const Value t305392 = ({ const Value t305390 = G.pad2_7152; ({ const Value t305391[] = {element(get(G.pad2_7152, NM(16), SITE(207106)), k_123933)}; invoke(t305390, NM(91), SITE(207107), t305391, uint32_t(1)); }); }); truthy(t305392) ? t305392 : TX(14361); })), TX(19010)});
}
// worth2 195635
Value w24019(const Call& c) { (void)c;     Value i_123984 = c[0]; 
return Value((!equal(get(get(i_123984, NM(105), SITE(207325)), NM(103), SITE(207326)), TX(1192)) ? num(get(i_123984, NM(114), SITE(207321))) : (less(get(i_123984, NM(114), SITE(207324)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t305655 = Value(Jpow(2.0, num(get(i_123984, NM(114), SITE(207322))))); ({ const Value t305656[] = {Value(3.0)}; invoke(t305655, NM(437), SITE(207323), t305656, uint32_t(1)); }); })))));
}
// function 195733
Value w24026(const Call& c) { (void)c;   const Value code_123996 = c.fn->held_()[0];  Value c2_124000 = c[0]; 
return Value(!equal(c2_124000, code_123996));
}
// early2 196355
Value w24118(const Call& c) { Globals& G = *now_; (void)c;      
Value p_124087 = ({ Value t306207; t306207 = get(({ const Value t306208 = get(G.tour_7081, NM(2529), SITE(207813)); if (t306208.none()) goto L306206; get(t306208, NM(219), SITE(207814)); }), NM(1912), SITE(207815)); L306206: t306207; });
return Value((equal(p_124087, TX(2396)) || equal(p_124087, TX(644))));
}
// toward2 196459
Value w24133(const Call& c) { (void)c;     Value v_124107 = c[0]; 
return (equal(v_124107, TX(3355)) ? f6862(TX(3026), undefined) : f6870(v_124107, undefined));
}
// function 196704
Value w24194(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6904, undefined, nullptr, uint32_t(0));
}
// function 196761
Value w24217(const Call& c) { (void)c;   const Value info_124169 = c.fn->held_()[0]; const Value hit3_124170 = c.fn->held_()[1]; const bool up6_124171 = truthy(c.fn->held_()[2]); const Value c2_124167 = c.fn->held_()[3];  Value e_124176 = c[0]; 
return Value(((!equal(e_124176, info_124169) || !truthy(hit3_124170)) && (up6_124171 || ({ bool t306672 = !truthy(({ const Value t306668 = e_124176; ({ const Value t306669[] = {TX(5203)}; invoke(t306668, NM(2603), SITE(208109), t306669, uint32_t(1)); }); })); (t306672 == !truthy(({ const Value t306670 = c2_124167; ({ const Value t306671[] = {TX(5203)}; invoke(t306670, NM(2603), SITE(208110), t306671, uint32_t(1)); }); }))); }))));
}
// function 196855
Value w24225(const Call& c) { (void)c;     Value b_124189 = c[0]; 
return get(get(b_124189, NM(105), SITE(208156)), NM(1127), SITE(208157));
}
// hint2 196871
Value w24227(const Call& c) { Globals& G = *now_; (void)c;     Value e_124190 = c[0]; Value a2_124191 = c[1]; 
Value n3_124192 = (truthy(a2_124191) ? ({ const Value t306751 = G.pad2_7152; ({ const Value t306752[] = {element(get(G.pad2_7152, NM(16), SITE(208159)), a2_124191)}; invoke(t306751, NM(91), SITE(208160), t306752, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_124190, NM(105), SITE(208161)), NM(969), SITE(208162)), n3_124192)) {
(void)({ const Value t306753 = n3_124192; set(get(e_124190, NM(105), SITE(208163)), NM(969), t306753, SITE(208164)); t306753; });
}
return undefined;
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w80, "loads.js:60 function"},
{(const void*)w82, "loads.js:62 function"},
{(const void*)w90, "traffic.js:26 function"},
{(const void*)w230, "carpipes.js:25 function"},
{(const void*)f239, "carart.js:1338 trace2"},
{(const void*)w290, "carart.js:1458 function"},
{(const void*)f303, "carart.js:1513 pen7"},
{(const void*)f383, "built.js:22 streets"},
{(const void*)f420, "flow.js:16 gust"},
{(const void*)f540, "germanyview.js:106 f0"},
{(const void*)f555, "germanyview.js:120 x"},
{(const void*)f693, "road.js:128 turnOf4"},
{(const void*)w766, "road.js:43 function"},
{(const void*)w1003, "figure.js:211 pistol"},
{(const void*)w1049, "figure.js:215 box"},
{(const void*)f1060, "fauna.js:101 limb2"},
{(const void*)w1120, "wildkin.js:21 eye"},
{(const void*)f1164, "roadyard.js:42 drive2"},
{(const void*)w1357, "stationlocal.js:65 function"},
{(const void*)w1363, "stationlocal.js:70 function"},
{(const void*)g1478, "stationlocal.js:141 function"}, {(const void*)w1478, "stationlocal.js:141 function"},
{(const void*)g1751, "stationmoonrest.js:11 leap"}, {(const void*)w1751, "stationmoonrest.js:11 leap"},
{(const void*)w1768, "stationmoonrest.js:30 function"},
{(const void*)g1801, "stationplays.js:23 sniff"}, {(const void*)w1801, "stationplays.js:23 sniff"},
{(const void*)w1851, "stationmoon.js:25 function"},
{(const void*)w1887, "stationmoon.js:35 function"},
{(const void*)w1930, "africabeasts.js:95 function"},
{(const void*)w1943, "africabeasts.js:108 function"},
{(const void*)w2056, "outside.js:17 function"},
{(const void*)f2104, "groundwork.js:21 stones"},
{(const void*)f2130, "roadpaint.js:33 h4"},
{(const void*)f2198, "roadpaint.js:87 done2"},
{(const void*)w2231, "light.js:115 function"},
{(const void*)w2311, "roadview.js:407 function"},
{(const void*)w2360, "roadview.js:494 function"},
{(const void*)f2395, "roadview.js:566 inner"},
{(const void*)w2398, "roadview.js:569 function"},
{(const void*)w2435, "roadview.js:627 r"},
{(const void*)f2442, "roadview.js:635 put7"}, {(const void*)w2442, "roadview.js:635 put7"},
{(const void*)w2452, "roadview.js:656 tone"},
{(const void*)w2469, "roadview.js:725 function"},
{(const void*)f2609, "roadview.js:223 seaRaw"},
{(const void*)w2635, "roadview.js:320 function"},
{(const void*)f2701, "roadview.js:937 Y"},
{(const void*)f2737, "alpsland.js:50 Yb"}, {(const void*)w2737, "alpsland.js:50 Yb"},
{(const void*)f2758, "tow.js:14 dim15"}, {(const void*)w2758, "tow.js:14 dim15"},
{(const void*)f2765, "nevadaview.js:81 rough"},
{(const void*)f2796, "nevadaview.js:136 free4"},
{(const void*)w2818, "nevadaview.js:331 function"},
{(const void*)f2821, "nevadaland.js:34 to2"},
{(const void*)w2845, "nevadaland.js:66 function"},
{(const void*)w2897, "nevadaland.js:168 function"},
{(const void*)f2929, "nevadalittles.js:192 ride4"},
{(const void*)f3048, "stalls.js:43 sack2"},
{(const void*)w3098, "asiaview.js:139 function"},
{(const void*)f3276, "floridaview.js:97 domes"},
{(const void*)f3360, "floridacity.js:12 tower4"},
{(const void*)f3451, "mooncity.js:79 r4"},
{(const void*)f3580, "mooncity.js:219 under6"},
{(const void*)f3749, "japankit.js:127 rim4"},
{(const void*)f3751, "japankit.js:128 at19"},
{(const void*)w3806, "japantokyo.js:61 function"},
{(const void*)w3875, "japantokyo.js:176 function"},
{(const void*)w3923, "japantowns.js:23 function"},
{(const void*)w3948, "japansights.js:39 function"},
{(const void*)f3960, "japansights.js:58 zojo"}, {(const void*)w3960, "japansights.js:58 zojo"},
{(const void*)f4038, "coarse.js:46 towers2"},
{(const void*)w4040, "coarse.js:47 function"},
{(const void*)f4195, "earth.js:129 facet"},
{(const void*)w4246, "stand.js:13 function"},
{(const void*)w4511, "mend.js:23 function"},
{(const void*)f4536, "stakes.js:11 P15"},
{(const void*)w4578, "form3.js:35 function"},
{(const void*)w4590, "form3.js:69 function"},
{(const void*)f4621, "form3.js:114 U2"}, {(const void*)w4621, "form3.js:114 U2"},
{(const void*)w4636, "form3.js:153 function"},
{(const void*)w4715, "form3.js:202 function"},
{(const void*)w4734, "houses.js:23 body"},
{(const void*)f4779, "lineup.js:19 gap2"},
{(const void*)w4820, "meet.js:10 across"},
{(const void*)f4855, "meet.js:27 hall5"},
{(const void*)f4884, "meet.js:120 at19"},
{(const void*)w4923, "lines.js:9 function"},
{(const void*)w4962, "cliffs.js:8 function"},
{(const void*)w5052, "solid.js:8 draw"},
{(const void*)w5078, "solid.js:24 function"},
{(const void*)w5449, "rivals.js:47 function"},
{(const void*)w5483, "board.js:55 function"},
{(const void*)f5687, "story.js:530 n3"}, {(const void*)w5687, "story.js:530 n3"},
{(const void*)w5735, "careerroad.js:47 settle"},
{(const void*)w5744, "careerroad.js:65 page"},
{(const void*)f5771, "career.js:217 worth"}, {(const void*)w5771, "career.js:217 worth"},
{(const void*)w5833, "career.js:426 function"},
{(const void*)w5861, "career.js:656 run7"},
{(const void*)w5886, "career.js:723 function"},
{(const void*)w5990, "career.js:937 function"},
{(const void*)w5994, "career.js:942 function"},
{(const void*)f6030, "shoprudy.js:18 still7"}, {(const void*)w6030, "shoprudy.js:18 still7"},
{(const void*)f6095, "shopmarta.js:16 hang3"},
{(const void*)f6111, "shopunder.js:15 down3"},
{(const void*)w6302, "shophome.js:64 function"},
{(const void*)w6442, "shopshed.js:231 at"},
{(const void*)f6518, "shopshed.js:300 filmOf"},
{(const void*)w6520, "shopshed.js:301 function"},
{(const void*)f6529, "shoppaint.js:32 sheet10"}, {(const void*)w6529, "shoppaint.js:32 sheet10"},
{(const void*)w6554, "shopacts.js:23 function"},
{(const void*)w6670, "shopdeal.js:26 function"},
{(const void*)f6674, "shopdeal.js:27 at19"},
{(const void*)w6704, "shopdeal.js:112 function"},
{(const void*)f6757, "shopfilm.js:50 filmsFor"},
{(const void*)f6865, "main.js:521 front6"},
{(const void*)f6877, "main.js:549 fuelOff"},
{(const void*)f6889, "main.js:590 heatCard"}, {(const void*)w6889, "main.js:590 heatCard"},
{(const void*)w6940, "clocks.js:1 large"},
{(const void*)w6947, "units.js:17 set"},
{(const void*)w7025, "draw.js:192 swap"},
{(const void*)w7037, "draw.js:203 bigSpeed"},
{(const void*)w7069, "draw.js:253 function"},
{(const void*)w7173, "dials2.js:38 function"},
{(const void*)w7203, "dials2.js:122 live"},
{(const void*)w7436, "dials.js:151 oilP"},
{(const void*)w7521, "dials.js:357 back"},
{(const void*)w7525, "dials.js:366 function"},
{(const void*)w7615, "dials.js:464 function"},
{(const void*)f7651, "dials.js:589 put7"},
{(const void*)w7659, "clocks.js:6 clamp3"},
{(const void*)w7665, "clocks.js:7 function"},
{(const void*)w7689, "clocks.js:47 function"},
{(const void*)w7721, "clocks.js:213 reach"},
{(const void*)w7787, "clocks.js:315 step"},
{(const void*)w7950, "wipers.js:15 step"},
{(const void*)w7958, "paint.js:80 draw"},
{(const void*)w8066, "threewheel.js:67 function"},
{(const void*)w8176, "traffic.js:236 back"},
{(const void*)w8195, "traffic.js:268 back"},
{(const void*)w8202, "traffic.js:278 lid"},
{(const void*)w8204, "traffic.js:279 back"},
{(const void*)w8372, "traffic.js:583 wire"},
{(const void*)w8395, "traffic.js:617 nose"},
{(const void*)w8442, "traffic.js:670 nose"},
{(const void*)w8446, "traffic.js:672 function"},
{(const void*)w8561, "bones.js:21 LEG"},
{(const void*)w8740, "young.js:221 rear"},
{(const void*)w8754, "young.js:379 draw"},
{(const void*)w8776, "young.js:592 dash"},
{(const void*)w8891, "street.js:367 draw"},
{(const void*)w8930, "icons.js:27 rim2"},
{(const void*)w8932, "icons.js:30 mirror2"},
{(const void*)f9044, "cars3.js:382 q2"},
{(const void*)w9062, "cars2.js:103 front"},
{(const void*)f9215, "room.js:12 D11"},
{(const void*)w9250, "room.js:52 function"},
{(const void*)w9285, "street.js:53 door"},
{(const void*)w9519, "puff.js:3 make3"},
{(const void*)w9534, "many.js:26 function"},
{(const void*)w9573, "water.js:81 wet"},
{(const void*)w9756, "pumproofs.js:39 function"},
{(const void*)w9795, "germanystation.js:38 function"},
{(const void*)w9805, "germanystation.js:59 function"},
{(const void*)w9897, "alpsview.js:96 dam"},
{(const void*)f10018, "germanysights.js:131 h4"},
{(const void*)w10149, "germanylittles.js:4 out"},
{(const void*)w10171, "germanylittles.js:38 cyclists"},
{(const void*)f10201, "germanylittles.js:91 pt"},
{(const void*)w10246, "road.js:7 dice2"},
{(const void*)w10327, "roadcars.js:68 tuk"},
{(const void*)w10476, "roadknown.js:7 fresh"},
{(const void*)w10514, "roadroom.js:34 asphalt"},
{(const void*)w10603, "roadround.js:9 at"},
{(const void*)w10632, "roadpast.js:70 nose"},
{(const void*)w10675, "traffic.js:73 over"},
{(const void*)w10773, "roadage.js:74 h4"},
{(const void*)w10861, "figure.js:5 ease3"},
{(const void*)w10867, "figure.js:14 pocket"},
{(const void*)w11003, "fauna.js:107 sitAt"},
{(const void*)w11093, "roadside.js:90 function"},
{(const void*)w11113, "roadyard.js:22 verge"},
{(const void*)w11131, "roadyard.js:81 function"},
{(const void*)w11216, "stationkinds.js:127 rice"},
{(const void*)w11246, "roadstop.js:110 constructor"},
{(const void*)w11250, "roadstop.js:121 walkers"},
{(const void*)w11261, "roadstop.js:132 function"},
{(const void*)w11270, "roadstop.js:139 bring"},
{(const void*)w11275, "roadstop.js:148 move"},
{(const void*)f11283, "roadstop.js:179 on14"},
{(const void*)g11304, "stationlocal.js:6 function"}, {(const void*)w11304, "stationlocal.js:6 function"},
{(const void*)w11325, "stationlocal.js:30 oddPet"},
{(const void*)w11327, "stationlocal.js:33 table3"},
{(const void*)w11354, "stationrest.js:32 function"},
{(const void*)w11461, "stationmoon.js:6 moonFits"},
{(const void*)w11490, "stationlife.js:71 constructor"},
{(const void*)w11500, "stationlife.js:76 q2"},
{(const void*)w11548, "stationlife.js:139 play"},
{(const void*)w11611, "stationlife.js:210 function"},
{(const void*)w11634, "stationlife.js:242 dark2"},
{(const void*)w11698, "stationlife.js:267 blink"},
{(const void*)w11795, "shopthings.js:1 chain"},
{(const void*)w11802, "shopthings.js:1 drum"},
{(const void*)w12049, "wild.js:83 P15"},
{(const void*)w12065, "wild.js:107 held"},
{(const void*)f12117, "weatherview.js:83 track3"},
{(const void*)w12130, "weatherview.js:95 puddles"},
{(const void*)w12311, "shopwrecks.js:108 still"},
{(const void*)w12357, "roaddust.js:22 put7"},
{(const void*)w12368, "roaddust.js:53 function"},
{(const void*)w12407, "light.js:27 curve4"},
{(const void*)f12533, "alpssights.js:15 leaf4"},
{(const void*)w12666, "alpsland.js:25 function"},
{(const void*)w12725, "alpsregions.js:53 function"},
{(const void*)w12746, "alpslittles.js:34 vintage"},
{(const void*)w12848, "nevadaview.js:43 creosote"},
{(const void*)w12879, "nevadaview.js:181 ghosttown"},
{(const void*)w12932, "nevadaview.js:274 coyote"},
{(const void*)w12984, "nevadaland.js:4 sierra"},
{(const void*)w13017, "nevadaland.js:30 jeffrey"},
{(const void*)w13052, "nevadaland.js:154 atSign"},
{(const void*)w13113, "nevadasights.js:7 function"},
{(const void*)w13237, "nevadasights.js:146 function"},
{(const void*)w13250, "nevadasights.js:159 function"},
{(const void*)w13286, "nevadalittles.js:34 saltphoto"},
{(const void*)w13304, "nevadalittles.js:63 redjeeps"},
{(const void*)w13495, "africaplants.js:3 set6"},
{(const void*)f13522, "africaplants.js:26 h4"},
{(const void*)w13573, "africalittles.js:4 straight3"},
{(const void*)w13624, "africalittles.js:53 tortoises"},
{(const void*)w13654, "africalittles.js:77 charcoal"},
{(const void*)w13717, "africaview.js:41 gate"},
{(const void*)w13831, "africamarket.js:23 function"},
{(const void*)w13949, "asiaview.js:65 drybush"},
{(const void*)w14081, "asiaplaces.js:8 PT"},
{(const void*)w14086, "asiaplaces.js:16 function"},
{(const void*)w14125, "asiaplaces.js:179 rainbow"},
{(const void*)f14126, "asiaplaces.js:179 q2"},
{(const void*)w14200, "africaplaces.js:11 date"},
{(const void*)f14248, "africaplaces.js:150 q2"},
{(const void*)w14482, "asia.js:36 without2"},
{(const void*)w14519, "floridaview.js:15 walk2"},
{(const void*)w14606, "floridaview.js:199 ranch"},
{(const void*)w14792, "floridaplaces.js:206 firetower"},
{(const void*)w14814, "floridaplaces.js:220 canefire"},
{(const void*)w14891, "floridacity.js:8 function"},
{(const void*)w15028, "moonstamp.js:5 css3"},
{(const void*)w15088, "moontown.js:15 door2"},
{(const void*)w15463, "japankit.js:9 JF"},
{(const void*)w15604, "japantokyo.js:224 function"},
{(const void*)w15791, "japanlittles.js:88 kiosk"},
{(const void*)w15840, "japanlittles.js:136 bearsign"},
{(const void*)w15895, "japan.js:6 N35"},
{(const void*)w16058, "earth.js:51 S_2"},
{(const void*)w16148, "roofs.js:148 hasWord"},
{(const void*)w16221, "sites.js:15 function"},
{(const void*)w16222, "sites.js:16 lettersWide"},
{(const void*)w16345, "sites.js:184 build"},
{(const void*)f16532, "moon.js:81 hoop"},
{(const void*)w16630, "moon.js:155 function"},
{(const void*)w16701, "moon.js:201 paint"},
{(const void*)w16790, "meet.js:1 LANE"},
{(const void*)w16836, "loose.js:42 puff"},
{(const void*)w16861, "gate.js:8 gateOf"},
{(const void*)w16931, "scene.js:83 stake"},
{(const void*)f17056, "scene.js:233 o"},
{(const void*)w17083, "scene.js:264 function"},
{(const void*)w17098, "scene.js:280 function"},
{(const void*)w17140, "scene.js:312 function"},
{(const void*)w17224, "scene.js:436 function"},
{(const void*)w17394, "fleet.js:6 hex9"},
{(const void*)w17474, "herd.js:13 drop"},
{(const void*)f17531, "moonview.js:89 quad2"},
{(const void*)w17606, "others.js:53 rested"},
{(const void*)w17639, "rear.js:12 beside6"},
{(const void*)w17657, "hall.js:10 function"},
{(const void*)w17703, "view.js:67 function"},
{(const void*)w17793, "cab.js:25 place"},
{(const void*)w17841, "glass.js:17 cell"},
{(const void*)w17847, "glass.js:52 far"},
{(const void*)w18021, "scene.js:534 function"},
{(const void*)w18199, "strip.js:102 function"},
{(const void*)w18222, "order.js:15 row5"},
{(const void*)w18234, "profile.js:9 greeted"},
{(const void*)w18272, "garage.js:41 function"},
{(const void*)w18491, "evening.js:98 take"},
{(const void*)w18611, "surroundlife.js:8 work"},
{(const void*)w18720, "surroundlife.js:122 function"},
{(const void*)w18851, "surround.js:50 function"},
{(const void*)w18885, "surround.js:85 function"},
{(const void*)w18928, "surround.js:131 function"},
{(const void*)w18947, "surround.js:151 function"},
{(const void*)w18948, "surround.js:152 function"},
{(const void*)w19085, "station.js:76 function"},
{(const void*)w19181, "radio.js:31 turn"},
{(const void*)w19208, "announcer.js:29 names"},
{(const void*)w19301, "announcer.js:117 function"},
{(const void*)f19352, "stage.js:117 nm"},
{(const void*)f19367, "stage.js:143 mouth2"},
{(const void*)w19382, "venue.js:7 function"},
{(const void*)w19396, "venue.js:37 place_"},
{(const void*)w19431, "venue.js:93 clouds"},
{(const void*)w19468, "venue.js:128 function"},
{(const void*)w19540, "board.js:112 function"},
{(const void*)w19560, "roaddock.js:31 step"},
{(const void*)f19568, "roaddock.js:56 to2"},
{(const void*)w19583, "roadaid.js:46 constructor"},
{(const void*)w19621, "bend.js:26 wake4"},
{(const void*)w19656, "jolt.js:6 ease15"},
{(const void*)w19668, "roadfeel.js:4 clamp34"},
{(const void*)w19787, "tour.js:256 on14"},
{(const void*)f19799, "tour.js:286 W0"},
{(const void*)w19887, "hello.js:54 function"},
{(const void*)w19995, "heat.js:32 constructor"},
{(const void*)w20396, "career.js:204 function"},
{(const void*)w20424, "career.js:242 function"},
{(const void*)w20440, "career.js:276 person5"},
{(const void*)w20574, "career.js:501 text"},
{(const void*)w20637, "career.js:570 spanner"},
{(const void*)w20792, "career.js:973 function"},
{(const void*)w20802, "career.js:974 function"},
{(const void*)w20811, "career.js:1001 function"},
{(const void*)w20915, "career.js:1056 function"},
{(const void*)w20950, "careerrun.js:11 startWord"},
{(const void*)w21012, "careerrun.js:131 quiet"},
{(const void*)w21108, "shopmarta.js:37 function"},
{(const void*)w21179, "shopunder.js:4 on4"},
{(const void*)w21262, "shopollie.js:110 function"},
{(const void*)w21443, "shophome.js:28 function"},
{(const void*)w21510, "shophome.js:122 function"},
{(const void*)w21512, "shophome.js:122 at"},
{(const void*)w21536, "shophome.js:136 function"},
{(const void*)w21542, "shophome.js:137 at"},
{(const void*)w21565, "shophome.js:148 function"},
{(const void*)w21593, "shopshed.js:54 function"},
{(const void*)w21621, "shopshed.js:83 function"},
{(const void*)w21674, "shopshed.js:160 function"},
{(const void*)w21708, "shopacts.js:43 lean5"},
{(const void*)w21845, "shoplife.js:55 function"},
{(const void*)w21872, "shopvoice.js:34 gain"},
{(const void*)w21943, "shop.js:19 enter"},
{(const void*)w21985, "shop.js:61 next"},
{(const void*)w22197, "shopfilm.js:44 next"},
{(const void*)w22206, "shopfilm.js:59 kept16"},
{(const void*)w22250, "firstplaces.js:80 X"},
{(const void*)w22290, "firstplaces.js:143 base"},
{(const void*)w22293, "firstplaces.js:155 sign"},
{(const void*)w22323, "firstevening.js:43 put"},
{(const void*)w22400, "firstevening.js:178 face7"},
{(const void*)w22420, "firstevening.js:189 function"},
{(const void*)w22451, "tin.js:58 arm"},
{(const void*)w22540, "weekcard.js:29 splash"},
{(const void*)w22654, "weekcard.js:135 function"},
{(const void*)w22700, "weekcard.js:170 function"},
{(const void*)w22712, "weekcard.js:175 function"},
{(const void*)w22718, "weekcard.js:179 live"},
{(const void*)w22810, "storyart.js:57 function"},
{(const void*)w22822, "storyart.js:67 HALL4"},
{(const void*)w22971, "storyart.js:144 back"},
{(const void*)w23117, "storyart.js:212 live"},
{(const void*)w23161, "storyart.js:229 live"},
{(const void*)w23233, "roadpages.js:19 function"},
{(const void*)w23358, "roadcards.js:86 live"},
{(const void*)w23402, "careerview.js:12 function"},
{(const void*)w23413, "careerview.js:70 function"},
{(const void*)w23457, "careerview.js:125 way"},
{(const void*)f23482, "careerview.js:152 lo"},
{(const void*)w23517, "careerview.js:189 function"},
{(const void*)w23547, "careerview.js:212 function"},
{(const void*)w23585, "careerview.js:263 function"},
{(const void*)w23595, "careerview.js:265 table"},
{(const void*)w23639, "main.js:21 function"},
{(const void*)w23682, "main.js:125 fitted"},
{(const void*)w23685, "main.js:128 f2"},
{(const void*)w23826, "main.js:320 function"},
{(const void*)w23847, "main.js:352 function"},
{(const void*)w23966, "main.js:453 function"},
{(const void*)w24019, "main.js:495 worth2"},
{(const void*)w24026, "main.js:501 function"},
{(const void*)w24118, "main.js:576 early2"},
{(const void*)w24133, "main.js:594 toward2"},
{(const void*)w24194, "main.js:638 function"},
{(const void*)w24217, "main.js:643 function"},
{(const void*)w24225, "main.js:649 function"},
{(const void*)w24227, "main.js:652 hint2"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
