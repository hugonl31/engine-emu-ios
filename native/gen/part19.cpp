#include "game.hpp"
// function 18551
Value w157(const Call& c) { (void)c;     Value a2_9668 = c[0]; Value b_9669 = c[1]; 
return Value(({ Value t2137 = element(element(get(a2_9668, NM(207), SITE(974)), 0.0), 0.0); (num(t2137) - num(element(element(get(b_9669, NM(207), SITE(975)), 0.0), 0.0))); }));
}
// function 20237
Value w230(const Call& c) { (void)c;     Value a2_10312 = c[0]; Value b_10313 = c[1]; 
return add(a2_10312, b_10313);
}
// trace2 23413
Value f239(Value p_10378, Value str_10379, Value ax2_10380, Value voids_10381) { Globals& G = *now_; 
for (Walk t3281(({ const Value t3282 = str_10379; ({ const Value t3283[] = {TX(243)}; invoke(t3282, NM(20), SITE(1632), t3283, uint32_t(1)); }); })); t3281.next();) { Value part3_10382 = t3281.now();
{
Value w_10383 = ({ const Value t3285 = ({ const Value t3284 = part3_10382; invoke(t3284, NM(328), SITE(1633), nullptr, uint32_t(0)); }); ({ const Value t3286[] = {regex(TX(244), "")}; invoke(t3285, NM(20), SITE(1634), t3286, uint32_t(1)); }); });
if (!truthy(element(w_10383, 0.0))) {
continue;
}
if (equal(element(w_10383, 0.0), TX(245))) {
{
{ double i_10390 = 1.0;
for (; ({ double t3288 = i_10390; less(Value(t3288), lengthOf(w_10383, SITE(1635)), 0); }); (i_10390 = (i_10390 + 1.0))) {
{
if (equal(element(w_10383, i_10390), TX(245))) {
continue;
}
const Value t3290 = listOf(({ const Value t3289[] = {element(w_10383, i_10390)}; call(G.num3_687, undefined, t3289, uint32_t(1)); })); Value x_10391 = element(t3290, 0.0); Value y_10392 = element(t3290, 1.0); Value r4_10393 = element(t3290, 2.0);
(void)({ const Value t3291 = p_10378; ({ const Value t3292[] = {add(x_10391, r4_10393), y_10392}; invoke(t3291, NM(326), SITE(1636), t3292, uint32_t(2)); }); });
(void)({ const Value t3293 = p_10378; ({ const Value t3294[] = {x_10391, y_10392, r4_10393, Value(0.0), Value(G.TAU6_678)}; invoke(t3293, NM(275), SITE(1637), t3294, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_10383, 0.0), TX(246))) {
{
{ double i_10394 = 1.0;
for (; ({ double t3296 = i_10394; less(Value(t3296), lengthOf(w_10383, SITE(1638)), 0); }); (i_10394 = (i_10394 + 1.0))) {
{
const Value t3298 = listOf(({ const Value t3297[] = {element(w_10383, i_10394)}; call(G.num3_687, undefined, t3297, uint32_t(1)); })); Value x_10395 = element(t3298, 0.0); Value y_10396 = element(t3298, 1.0); Value W9_10397 = element(t3298, 2.0); Value H7_10398 = element(t3298, 3.0); Value t3299 = element(t3298, 4.0); if (t3299.undef()) t3299 = Value(0.0); Value R6_10399 = t3299; Value t3300 = element(t3298, 5.0); if (t3300.undef()) t3300 = Value(0.0); Value deg_10400 = t3300; double a2_10401 = ((num(deg_10400) * G.TAU6_678) / 360.0); double c2_10402 = std::cos(a2_10401); double d_10403 = std::sin(a2_10401); double q2_10404 = ({ double t3301 = (num(W9_10397) / 2.0); Jmin(Jmin(num(R6_10399), t3301), (num(H7_10398) / 2.0)); });
for (Walk t3302(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t3302.next();) { const Value t3303 = listOf(t3302.now()); Value k_10408 = element(t3303, 0.0); Value sx_10409 = element(t3303, 1.0); Value sy_10410 = element(t3303, 2.0);
{
double u_10411 = (num(sx_10409) * ((num(W9_10397) / 2.0) - q2_10404)); double v_10412 = (num(sy_10410) * ((num(H7_10398) / 2.0) - q2_10404)); const Value t3304 = listOf(f240(u_10411, v_10412, x_10395, c2_10402, d_10403, y_10396)); Value X_10413 = element(t3304, 0.0); Value Y_10414 = element(t3304, 1.0); double b_10415 = (a2_10401 + (({ double t3305 = (num(k_10408) - 1.0); (t3305 * G.TAU6_678); }) / 4.0));
if (!truthy(k_10408)) {
(void)({ const Value t3306 = p_10378; ({ const Value t3307[] = {add(X_10413, Value((q2_10404 * std::cos(b_10415)))), add(Y_10414, Value((q2_10404 * std::sin(b_10415))))}; invoke(t3306, NM(326), SITE(1639), t3307, uint32_t(2)); }); });
}
if (truthy(q2_10404)) {
(void)({ const Value t3308 = p_10378; ({ const Value t3309[] = {X_10413, Y_10414, Value(q2_10404), Value(b_10415), Value((b_10415 + (G.TAU6_678 / 4.0)))}; invoke(t3308, NM(275), SITE(1640), t3309, uint32_t(5)); }); });
} else {
(void)({ const Value t3310 = p_10378; ({ const Value t3311[] = {X_10413, Y_10414}; invoke(t3310, NM(276), SITE(1641), t3311, uint32_t(2)); }); });
}
}
}
(void)({ const Value t3312 = p_10378; invoke(t3312, NM(277), SITE(1642), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_10384 = Value(array()); Box* open11_10385 = box(Value(false));
bool close3_10386 = equal(element(w_10383, (num(lengthOf(w_10383, SITE(1643))) - 1.0)), TX(247));
if (close3_10386) {
(void)({ const Value t3313 = w_10383; invoke(t3313, NM(79), SITE(1644), nullptr, uint32_t(0)); });
}
Value items_10387 = ({ const Value t3314 = w_10383; ({ const Value t3315[] = {Value(function(w241, "", 1, {ax2_10380}, 2))}; invoke(t3314, NM(16), SITE(1645), t3315, uint32_t(1)); }); });
(void)({ const Value t3316 = items_10387; ({ const Value t3317[] = {Value(function(w242, "", 2, {items_10387}, 2))}; invoke(t3316, NM(21), SITE(1646), t3317, uint32_t(1)); }); });
Value go4_10388 = Value(function(w243, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_10385), 0), p_10378}, 2));

if (!truthy(({ const Value t3318 = items_10387; ({ const Value t3319[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3318, NM(73), SITE(1647), t3319, uint32_t(1)); }); }))) {
{
(void)f244(items_10387, Value(close3_10386), go4_10388, p_10378);
if (close3_10386) {
(void)({ const Value t3320 = p_10378; invoke(t3320, NM(277), SITE(1648), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t3321(items_10387); t3321.next();) { Value t_10469 = t3321.now();
if (truthy(get(t_10469, NM(209), SITE(1649)))) {
{
double s2_10470 = std::sqrt(({ double t3324 = ({ Value t3322 = get(t_10469, NM(329), SITE(1650)); (num(t3322) * num(get(t_10469, NM(329), SITE(1651)))); }); (t3324 - Jpow(({ Value t3323 = get(t_10469, NM(60), SITE(1652)); (num(t3323) - num(get(t_10469, NM(330), SITE(1653)))); }), 2.0)); })); double e_10471 = std::sqrt(({ double t3327 = ({ Value t3325 = get(t_10469, NM(329), SITE(1654)); (num(t3325) * num(get(t_10469, NM(329), SITE(1655)))); }); (t3327 - Jpow(({ Value t3326 = get(t_10469, NM(129), SITE(1656)); (num(t3326) - num(get(t_10469, NM(330), SITE(1657)))); }), 2.0)); })); double a0_10472 = std::atan2(({ Value t3328 = get(t_10469, NM(60), SITE(1658)); (num(t3328) - num(get(t_10469, NM(330), SITE(1659)))); }), s2_10470); double a1_10473 = ({ double t3331 = std::atan2(({ Value t3329 = get(t_10469, NM(129), SITE(1660)); (num(t3329) - num(get(t_10469, NM(330), SITE(1661)))); }), (-e_10471)); (t3331 + (({ Value t3330 = get(t_10469, NM(129), SITE(1662)); less(t3330, get(t_10469, NM(330), SITE(1663)), 0); }) ? G.TAU6_678 : 0.0)); });
(void)({ const Value t3332 = run9_10384; ({ const Value t3333[] = {made(SHAPE(30), {add(get(t_10469, NM(331), SITE(1664)), Value(s2_10470)), get(t_10469, NM(60), SITE(1665)), Value(1.0)})}; invoke(t3332, NM(2), SITE(1666), t3333, uint32_t(1)); }); });
(void)f244(run9_10384, undefined, go4_10388, p_10378);
(void)({ const Value t3334 = p_10378; ({ const Value t3335[] = {get(t_10469, NM(331), SITE(1667)), get(t_10469, NM(330), SITE(1668)), get(t_10469, NM(329), SITE(1669)), Value(a0_10472), Value(a1_10473), Value(false)}; invoke(t3334, NM(275), SITE(1670), t3335, uint32_t(6)); }); });
(void)(run9_10384 = listed({made(SHAPE(30), {Value((num(get(t_10469, NM(331), SITE(1671))) - e_10471)), get(t_10469, NM(129), SITE(1672)), Value(1.0)})}));
if (truthy(voids_10381)) {
{
Value j_10474 = ({ const Value t3336 = items_10387; ({ const Value t3337[] = {t_10469}; invoke(t3336, NM(229), SITE(1673), t3337, uint32_t(1)); }); }); Value f3_10475 = ({ const Value t3339 = element(items_10387, (num(j_10474) - 1.0)); truthy(t3339) ? t3339 : ({ const bool t3338 = close3_10386; !t3338 ? Value(t3338) : element(items_10387, (num(lengthOf(items_10387, SITE(1674))) - 1.0)); }); }); Value g_10476 = ({ const Value t3341 = element(items_10387, add(j_10474, Value(1.0))); truthy(t3341) ? t3341 : ({ const bool t3340 = close3_10386; !t3340 ? Value(t3340) : element(items_10387, 0.0); }); });
if (truthy(f249(f3_10475, add(get(t_10469, NM(331), SITE(1675)), Value(s2_10470))))) {
{
(void)({ const Value t3342 = voids_10381; ({ const Value t3343[] = {get(f3_10475, NM(7), SITE(1676)), get(f3_10475, NM(8), SITE(1677))}; invoke(t3342, NM(326), SITE(1678), t3343, uint32_t(2)); }); });
(void)({ const Value t3344 = voids_10381; ({ const Value t3345[] = {add(get(t_10469, NM(331), SITE(1679)), Value(s2_10470)), get(t_10469, NM(60), SITE(1680))}; invoke(t3344, NM(276), SITE(1681), t3345, uint32_t(2)); }); });
}
} else {
(void)({ const Value t3346 = voids_10381; ({ const Value t3347[] = {add(get(t_10469, NM(331), SITE(1682)), Value(s2_10470)), get(t_10469, NM(60), SITE(1683))}; invoke(t3346, NM(326), SITE(1684), t3347, uint32_t(2)); }); });
}
(void)({ const Value t3348 = voids_10381; ({ const Value t3349[] = {get(t_10469, NM(331), SITE(1685)), get(t_10469, NM(330), SITE(1686)), get(t_10469, NM(329), SITE(1687)), Value(a0_10472), Value(a1_10473), Value(false)}; invoke(t3348, NM(275), SITE(1688), t3349, uint32_t(6)); }); });
if (truthy(f249(g_10476, Value((num(get(t_10469, NM(331), SITE(1689))) - e_10471))))) {
(void)({ const Value t3350 = voids_10381; ({ const Value t3351[] = {get(g_10476, NM(7), SITE(1690)), get(g_10476, NM(8), SITE(1691))}; invoke(t3350, NM(276), SITE(1692), t3351, uint32_t(2)); }); });
}
(void)({ const Value t3352 = voids_10381; invoke(t3352, NM(277), SITE(1693), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t3353 = run9_10384; ({ const Value t3354[] = {t_10469}; invoke(t3353, NM(2), SITE(1694), t3354, uint32_t(1)); }); });
}
}
(void)f244(run9_10384, undefined, go4_10388, p_10378);
if (close3_10386) {
(void)({ const Value t3355 = p_10378; invoke(t3355, NM(277), SITE(1695), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// at19 23468
Value f245(double i2_10446, Value loop2_10439, Value pts3_10438, Value n3_10440) { 
return (truthy(loop2_10439) ? element(pts3_10438, Jmod(num(add(Value(i2_10446), n3_10440)), num(n3_10440))) : element(pts3_10438, i2_10446));
}
// function 24081
Value w305(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_10777 = c.fn->held_()[0]; const Value topL_10808 = c.fn->held_()[1]; const Value footL_10809 = c.fn->held_()[2]; const Value fill_10797 = c.fn->held_()[3]; const Value pale2_10800 = c.fn->held_()[4]; const Value lum2_10798 = c.fn->held_()[5];   
Value g_10856 = ({ const Value t4331 = ctx_10777; ({ const Value t4332[] = {Value(0.0), topL_10808, Value(0.0), footL_10809}; invoke(t4331, NM(301), SITE(2415), t4332, uint32_t(4)); }); }); Value own9_10857 = ({ const Value t4333[] = {fill_10797, pale2_10800, Value(0.1)}; call(G.mix4_712, undefined, t4333, uint32_t(3)); });
(void)({ const Value t4334 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t4335[] = {Value(function(w306, "", 2, {g_10856, lum2_10798, fill_10797, pale2_10800, own9_10857}, 2))}; invoke(t4334, NM(21), SITE(2416), t4335, uint32_t(1)); }); });
return g_10856;
}
// rim4 24103
Value f313(Value q2_10875, Value P15_10794, Value lv_10790, double W9_10802, Value edge8_10810, Value ctx_10777, Value lit8_10812, double fin2_10792, double u_10803, Value base11_10805, Value topL_10808, Value footL_10809, Value lum2_10798, Value fill_10797, Value d_10784) { 
(void)f309(q2_10875, lit8_10812, ctx_10777, W9_10802, lv_10790, fin2_10792, u_10803, base11_10805, P15_10794, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784);
(void)f303(Value((truthy(({ const Value t4377 = P15_10794; !truthy(t4377) ? t4377 : Value(less(lv_10790, Value(2.0), 0)); })) ? (W9_10802 * 0.9) : W9_10802)), Value(0.95), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4378 = edge8_10810; set(ctx_10777, NM(289), t4378, SITE(2433)); t4378; });
(void)({ const Value t4379 = ctx_10777; ({ const Value t4380[] = {q2_10875}; invoke(t4379, NM(291), SITE(2434), t4380, uint32_t(1)); }); });
return undefined;
}
// rect 37912
Value w409(const Call& c) { (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1]; Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11469 = c[0]; Value y_11470 = c[1]; Value w_11471 = c[2]; Value h4_11472 = c[3]; 
(void)(cur_11378->v = null);
for (Walk t6027(listed({listed({x_11469, y_11470}), listed({add(x_11469, w_11471), y_11470}), listed({add(x_11469, w_11471), add(y_11470, h4_11472)}), listed({x_11469, add(y_11470, h4_11472)})})); t6027.next();) { const Value t6028 = listOf(t6027.now()); Value e_11473 = element(t6028, 0.0); Value g_11474 = element(t6028, 1.0);
(void)f394(self, e_11473, g_11474, undefined, cur_11378, subs_11377, M7_11376);
}
(void)(cur_11378->v = null);
(void)({ const Value t6029 = get(own9_11375, NM(120), SITE(3640)); ({ const Value t6030[] = {self, x_11469, y_11470, w_11471, h4_11472}; invoke(t6029, NM(467), SITE(3641), t6030, uint32_t(5)); }); });
return undefined;
}
// ink2 43638
Value f569(Value q2_12853, double up6_12854, Value K2_12839, Value L5_12847, Value on14_12846) { if (missing(up6_12854)) up6_12854 = 0.7; 
return ({ const Value t8881 = K2_12839; ({ const Value t8882[] = {({ const Value t8883 = K2_12839; ({ const Value t8884[] = {({ const Value t8885 = L5_12847; ({ const Value t8886[] = {({ const Value t8887 = q2_12853; ({ const Value t8888[] = {Value(function(w570, "", 2, {}, 2))}; invoke(t8887, NM(16), SITE(5421), t8888, uint32_t(1)); }); })}; invoke(t8885, NM(193), SITE(5422), t8886, uint32_t(1)); }); }), ({ const Value t8889 = q2_12853; ({ const Value t8890[] = {Value(function(w571, "", 1, {Value(up6_12854)}, 2))}; invoke(t8889, NM(16), SITE(5423), t8890, uint32_t(1)); }); }), on14_12846}; invoke(t8883, NM(480), SITE(5424), t8884, uint32_t(3)); }); })}; invoke(t8881, NM(479), SITE(5425), t8882, uint32_t(1)); }); });
}
// fronts2 45674
Value f600(Value K2_13053) { Globals& G = *now_; 
(void)({ const Value t9326[] = {K2_13053}; call(G.squares_1167, undefined, t9326, uint32_t(1)); });
const Value t9327 = K2_13053; needObject(t9327); Value world_13054 = get(t9327, NM(515), SITE(5708)); Value items_13055 = get(t9327, NM(450), SITE(5709)); Value f3_13056 = get(t9327, NM(116), SITE(5710)); Value dz_13057 = get(t9327, NM(517), SITE(5711)); double z_13058 = 60.0; double m3_13059 = (num(f3_13056) / num(add(Value(z_13058), dz_13057))); Value sd_13060 = get(world_13054, NM(516), SITE(5712)); double G23_13061 = 60.0; double a2_13062 = std::floor(((({ Value t9329 = get(K2_13053, NM(103), SITE(5713)); (num(t9329) - (({ Value t9328 = get(K2_13053, NM(103), SITE(5714)); (num(t9328) - num(get(K2_13053, NM(613), SITE(5715)))); }) * 1.4)); }) - 40.0) / G23_13061)); double b_13063 = std::ceil((num(({ Value t9331 = get(K2_13053, NM(103), SITE(5716)); add(t9331, Value((({ Value t9330 = get(K2_13053, NM(614), SITE(5717)); (num(t9330) - num(get(K2_13053, NM(103), SITE(5718)))); }) * 1.4))); })) / G23_13061));
{ Box* g_13064 = box(Value(a2_13062));
for (bool t9332 = false;; t9332 = true) { if (t9332) { g_13064 = box(g_13064->v); (g_13064->v = Value((num(g_13064->v) + 1.0)));
 } if (!less(g_13064->v, Value(b_13063), 2)) break;
{
double A3_13065 = (num(g_13064->v) * G23_13061); Value t_13066 = ({ const Value t9333[] = {K2_13053, Value(A3_13065), Value((A3_13065 + G23_13061))}; call(G.homeAt_996, undefined, t9333, uint32_t(3)); });
if ((!truthy(t_13066) || !truthy(({ const Value t9334 = K2_13053; ({ const Value t9335[] = {Value((A3_13065 + (G23_13061 / 2.0))), Value(46.0)}; invoke(t9334, NM(530), SITE(5719), t9335, uint32_t(2)); }); })))) {
continue;
}
double mid6_13067 = Jround(((num(({ Value t9336 = get(t_13066, NM(103), SITE(5720)); add(t9336, get(t_13066, NM(101), SITE(5721))); })) / 2.0) / G23_13061)); Value look7_13068 = ({ const Value t9337[] = {world_13054, Value((A3_13065 + (G23_13061 / 2.0))), g_13064->v}; call(G.lookOf2_1351, undefined, t9337, uint32_t(3)); }); bool dense_13070 = (((equal(look7_13068, TX(572)) || equal(look7_13068, TX(581))) || equal(look7_13068, TX(53))) || equal(look7_13068, TX(511))); bool heart2_13071 = ((!equal(look7_13068, TX(572)) && !equal(look7_13068, TX(511))) && equal(g_13064->v, Value(mid6_13067)));
if (heart2_13071) {
{
if (!truthy(get(K2_13053, NM(634), SITE(5722)))) {
(void)f597(K2_13053, t_13066);
}
if ((({ Value t9340 = ({ const Value t9338 = K2_13053; ({ const Value t9339[] = {Value((A3_13065 + 46.0)), Value(z_13058)}; invoke(t9338, NM(523), SITE(5723), t9339, uint32_t(2)); }); }); less(t9340, Value((num(get(get(K2_13053, NM(488), SITE(5724)), NM(7), SITE(5725))) - 40.0)), 1); }) && equal(look7_13068, TX(53)))) {
(void)({ const Value t9341[] = {K2_13053, Value((A3_13065 + 47.0)), Value(z_13058), f601(9.0, sd_13060, g_13064)}; call(G.fountain_1369, undefined, t9341, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_13068, TX(53)) && ({ Value t9342 = g_13064->v; equal(t9342, Value((std::floor((num(add(get(t_13066, NM(103), SITE(5726)), Value(120.0))) / G23_13061)) + 1.0))); }))) {
{
(void)({ const Value t9343[] = {K2_13053, Value((A3_13065 + 8.0)), Value(z_13058), Value(m3_13059), f601(2.0, sd_13060, g_13064)}; call(G.gate_1370, undefined, t9343, uint32_t(5)); });
continue;
}
}
bool chem_13072 = (equal(look7_13068, TX(53)) && ({ Value t9345 = g_13064->v; equal(t9345, ({ const Value t9344[] = {world_13054, t_13066}; call(G.chemistAt_1367, undefined, t9344, uint32_t(2)); })); }));
double at19_13073 = (A3_13065 + (dense_13070 ? 0.0 : (4.0 * num(f601(3.0, sd_13060, g_13064))))); Box* e_13074 = box(Value(0.0));
while ((at19_13073 < ((A3_13065 + G23_13061) - 8.0))) {
{
Value r4_13076 = Value(function(w602, "r4", 1, {sd_13060, Value(reinterpret_cast<uint64_t>(g_13064), 0), Value(reinterpret_cast<uint64_t>(e_13074), 0)}, 2)); Value range3_13077 = element(G.FLOORS_1363, look7_13068); Value fl_13078 = ({ Value t9348 = element(range3_13077, 0.0); add(t9348, Value(double(i32(({ Value t9347 = f602(Value(1.0), sd_13060, g_13064, e_13074); (num(t9347) * (({ Value t9346 = element(range3_13077, 1.0); (num(t9346) - num(element(range3_13077, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_13079 = ((chem_13072 && equal(e_13074->v, Value(2.0))) ? 10.6 : ({ double t9352 = ((A3_13065 + G23_13061) - at19_13073); Jmin(t9352, num(({ Value t9351 = (equal(look7_13068, TX(572)) ? Value(15.0) : (equal(look7_13068, TX(53)) ? Value(7.5) : (equal(look7_13068, TX(511)) ? element(({ Value t9349 = G.DOM__1359; element(t9349, double(i32((num(f602(Value(14.0), sd_13060, g_13064, e_13074)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t9351, Value(({ double t9350 = (equal(look7_13068, TX(572)) ? 6.0 : (equal(look7_13068, TX(511)) ? 3.0 : 5.0)); (t9350 * num(f602(Value(2.0), sd_13060, g_13064, e_13074))); }))); }))); })); double w_13080 = ((dense_13070 && ((((A3_13065 + G23_13061) - at19_13073) - w0_13079) < 3.0)) ? ((A3_13065 + G23_13061) - at19_13073) : w0_13079); Value x_13081 = ({ const Value t9353 = K2_13053; ({ const Value t9354[] = {Value(at19_13073), Value(z_13058)}; invoke(t9353, NM(523), SITE(5727), t9354, uint32_t(2)); }); }); Value y_13082 = add(({ const Value t9355 = K2_13053; ({ const Value t9356[] = {({ const Value t9357 = world_13054; ({ const Value t9358[] = {Value((at19_13073 + (w_13080 / 2.0)))}; invoke(t9357, NM(42), SITE(5728), t9358, uint32_t(1)); }); }), Value(z_13058)}; invoke(t9355, NM(524), SITE(5729), t9356, uint32_t(2)); }); }), Value(2.0));
if ((w_13080 < 6.2)) {
break;
}
(e_13074->v = Value((num(e_13074->v) + 1.0)));
bool third_13083 = (chem_13072 && equal(e_13074->v, Value(3.0))); double gap3_13084 = (dense_13070 ? ((less(f602(Value(3.0), sd_13060, g_13064, e_13074), Value(0.07), 0) && !third_13083) ? 7.0 : 0.0) : (less(f602(Value(3.0), sd_13060, g_13064, e_13074), Value(0.55), 0) ? (2.0 + (6.0 * num(f602(Value(4.0), sd_13060, g_13064, e_13074)))) : 0.0)); double here3_13085 = at19_13073;
(void)(at19_13073 = (at19_13073 + (w_13080 + gap3_13084)));
if ((less(x_13081, add(get(K2_13053, NM(526), SITE(5730)), Value(10.0)), 1) || ({ Value t9359 = add(x_13081, Value((w_13080 * m3_13059))); less(t9359, Value((num(get(get(K2_13053, NM(488), SITE(5731)), NM(7), SITE(5732))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_13070 && less(f602(Value(5.0), sd_13060, g_13064, e_13074), Value(0.1), 0))) {
continue;
}
Value seed2_13086 = add(Value(({ double t9360 = (num(g_13064->v) * 31.0); (t9360 + (num(e_13074->v) * 7.0)); })), sd_13060);
if (equal(look7_13068, TX(511))) {
{
Value kind3_13088 = element(({ Value t9361 = G.DOM__1359; element(t9361, double(i32((num(f602(Value(14.0), sd_13060, g_13064, e_13074)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t9362 = items_13055; ({ const Value t9363[] = {Value(function(w603, "", 1, {Value(here3_13085), Value(w_13080)}, 2))}; invoke(t9362, NM(73), SITE(5733), t9363, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_13088, TX(582))) {
{
(void)f484(K2_13053, x_13081, y_13082, Value(m3_13059), made(SHAPE(81), {Value(((w_13080 > 11.0) ? 8.6 : w_13080)), Value(3.0), seed2_13086, ({ double t9364 = (num(g_13064->v) * 5.0); add(Value(t9364), e_13074->v); })}));
continue;
}
}
if ((equal(kind3_13088, TX(583)) || equal(kind3_13088, TX(584)))) {
{
Value P15_13090 = f419(K2_13053, made(SHAPE(76), {x_13081, y_13082, Value(m3_13059), ({ const Value t9365[] = {K2_13053}; call(G.near_1101, undefined, t9365, uint32_t(1)); }), get(K2_13053, NM(190), SITE(5734)), r4_13076}), undefined);
if (equal(kind3_13088, TX(583))) {
{
(void)({ double t9366 = (13.0 + (6.0 * num(f602(Value(9.0), sd_13060, g_13064, e_13074)))); f520(P15_13090, 0.0, (w_13080 + 0.03), t9366, double(i32(num(seed2_13086)) & i32(1023.0)), Value(m3_13059), Value(true)); });
(void)f596(K2_13053, P15_13090, w_13080, num(({ double t9367 = (num(g_13064->v) * 5.0); add(Value(t9367), e_13074->v); })), r4_13076);
}
} else {
{
(void)({ double t9369 = (13.0 + (5.0 * num(f602(Value(9.0), sd_13060, g_13064, e_13074)))); Value t9370 = ({ Value t9368 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t9368, double(i32((num(f602(Value(10.0), sd_13060, g_13064, e_13074)) * 6.0)) | i32(0.0))); }); f518(P15_13090, 0.0, (w_13080 + 0.03), t9369, t9370, double(i32(num(seed2_13086)) & i32(4095.0)), Value(m3_13059)); });
(void)f596(K2_13053, P15_13090, w_13080, num(({ double t9371 = (num(g_13064->v) * 5.0); add(Value(t9371), e_13074->v); })), r4_13076);
}
}
continue;
}
}
(void)f585(K2_13053, x_13081, y_13082, m3_13059, made(SHAPE(82), {TX(572), Value((w_13080 + 0.03)), fl_13078, seed2_13086, ({ double t9372 = (num(g_13064->v) * 5.0); add(Value(t9372), e_13074->v); }), G.STREET_1361, ({ Value t9373 = get(G.FORM2_1362, NM(635), SITE(5735)); element(t9373, double(i32((num(f602(Value(7.0), sd_13060, g_13064, e_13074)) * 4.0)) | i32(0.0))); }), Value(less(f602(Value(8.0), sd_13060, g_13064, e_13074), Value(0.7), 0))}));
continue;
}
}
if (third_13083) {
{
(void)f529(K2_13053, f419(K2_13053, made(SHAPE(76), {add(x_13081, Value(((w_13080 / 2.0) * m3_13059))), y_13082, Value(m3_13059), ({ const Value t9374[] = {K2_13053}; call(G.near_1101, undefined, t9374, uint32_t(1)); }), get(K2_13053, NM(190), SITE(5736)), r4_13076}), undefined));
continue;
}
}
if (((((equal(look7_13068, TX(582)) || equal(look7_13068, TX(53))) || equal(look7_13068, TX(585))) || equal(look7_13068, TX(586))) && ({ Value t9375 = f602(Value(6.0), sd_13060, g_13064, e_13074); less(t9375, element(made(SHAPE(83), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_13068), 0); }))) {
{
(void)f484(K2_13053, x_13081, y_13082, Value(m3_13059), made(SHAPE(84), {Value(((dense_13070 && (w_13080 < 10.5)) ? w_13080 : Jmin((w_13080 - 0.2), (6.6 + (4.0 * num(f602(Value(1.0), sd_13060, g_13064, e_13074))))))), Value(((equal(look7_13068, TX(53)) || less(f602(Value(16.0), sd_13060, g_13064, e_13074), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_13086, ({ double t9376 = (num(g_13064->v) * 5.0); add(Value(t9376), e_13074->v); }), Value(equal(look7_13068, TX(586)))}));
continue;
}
}
(void)f585(K2_13053, x_13081, y_13082, m3_13059, made(SHAPE(85), {look7_13068, Value((w_13080 + (dense_13070 ? 0.03 : (-0.2)))), fl_13078, seed2_13086, ({ double t9377 = (num(g_13064->v) * 5.0); add(Value(t9377), e_13074->v); }), ({ Value t9379 = element(G.FORM2_1362, look7_13068); element(t9379, double(i32(({ Value t9378 = f602(Value(7.0), sd_13060, g_13064, e_13074); (num(t9378) * num(lengthOf(element(G.FORM2_1362, look7_13068), SITE(5737)))); })) | i32(0.0))); }), Value(({ Value t9381 = f602(Value(8.0), sd_13060, g_13064, e_13074); less(t9381, ({ const Value t9380 = element(made(SHAPE(86), {Value(0.62), Value(0.55), Value(0.5)}), look7_13068); truthy(t9380) ? t9380 : Value(0.36); }), 0); }))}));
if (((gap3_13084 > 3.0) && less(f602(Value(9.0), sd_13060, g_13064, e_13074), Value(0.7), 0))) {
{
Value P15_13091 = f419(K2_13053, made(SHAPE(76), {x_13081, y_13082, Value(m3_13059), ({ const Value t9382[] = {K2_13053}; call(G.near_1101, undefined, t9382, uint32_t(1)); }), get(K2_13053, NM(190), SITE(5738)), r4_13076}), undefined);
(void)({ const Value t9383 = P15_13091; ({ const Value t9384[] = {Value((w_13080 + (gap3_13084 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f602(Value(1.0), sd_13060, g_13064, e_13074))))), TX(225), e_13074->v}; invoke(t9383, NM(500), SITE(5739), t9384, uint32_t(5)); }); });
}
}
(void)({ here3_13085; undefined; });
}
}
}
} }
return undefined;
}
Value w600(const Call& c) { (void)c;  return Value(f600(c[0])); }
// function 47834
Value w643(const Call& c) { (void)c;   const Value r4_13223 = c.fn->held_()[0]; const Value L5_13225 = c.fn->held_()[1];  Value __13404 = c[0]; Value i_13405 = c[1]; Value l_13406 = c[2]; 
return Value((({ Value t10091 = ({ Value t10090 = add(i_13405, Value(0.5)); add(t10090, ({ const Value t10088 = r4_13223; ({ const Value t10089[] = {Value((-0.14)), Value(0.14)}; invoke(t10088, NM(638), SITE(6149), t10089, uint32_t(2)); }); })); }); (num(t10091) / num(lengthOf(l_13406, SITE(6150)))); }) * num(L5_13225)));
}
// function 47988
Value w678(const Call& c) { (void)c;   const Value L5_13225 = c.fn->held_()[0];  Value x2_13506 = c[0]; 
return Value(less(x2_13506, L5_13225, 0));
}
// strider 49451
Value f842(Value c2_14283, Value o_14284, double phase2_14285, bool back6_14286, bool stand9_14287) { Globals& G = *now_; 
Value k_14288 = ({ const Value t11245 = get(o_14284, NM(152), SITE(7048)); truthy(t11245) ? t11245 : Value(1.0); }); Value ink2_14289 = TX(649); double s2_14290 = (stand9_14287 ? 0.0 : std::sin(phase2_14285)); double co_14291 = (stand9_14287 ? 0.0 : std::cos(phase2_14285)); double hip_14292 = (0.88 - (0.02 * std::fabs(s2_14290))); double sh4_14293 = (hip_14292 + 0.52); Value L5_14294 = Value(array()); double sway2_14298 = (0.018 * s2_14290); double fat_14299 = (1.0 + (num(({ const Value t11246 = get(o_14284, NM(787), SITE(7049)); truthy(t11246) ? t11246 : Value(0.0); })) * 0.35));


double first4_14302 = (((s2_14290 > 0.0) == !back6_14286) ? (-1.0) : 1.0);
(void)f846(first4_14302, s2_14290, co_14291, back6_14286, o_14284, sway2_14298, hip_14292, L5_14294);
(void)f846((-first4_14302), s2_14290, co_14291, back6_14286, o_14284, sway2_14298, hip_14292, L5_14294);
if (back6_14286) {
{
(void)f847((-1.0), s2_14290, o_14284, fat_14299, sh4_14293, sway2_14298, L5_14294);
(void)f847(1.0, s2_14290, o_14284, fat_14299, sh4_14293, sway2_14298, L5_14294);
}
}
if (truthy(get(o_14284, NM(151), SITE(7050)))) {
{
double w_14331 = (0.17 + (0.05 * num(get(o_14284, NM(151), SITE(7051))))); double y_14332 = (hip_14292 - (0.74 * num(get(o_14284, NM(151), SITE(7052)))));
(void)({ Value t11247 = listed({listed({Value((-0.14)), Value((hip_14292 + 0.06))}), listed({Value(0.14), Value((hip_14292 + 0.06))}), listed({Value((w_14331 + (0.03 * s2_14290))), Value(y_14332)}), listed({Value(((-w_14331) + (0.03 * s2_14290))), Value(y_14332)})}); f845(t11247, get(o_14284, NM(258), SITE(7053)), L5_14294); });
}
}
(void)({ Value t11248 = listed({listed({Value((((-0.145) * fat_14299) + sway2_14298)), Value((hip_14292 - 0.04))}), listed({Value(((0.145 * fat_14299) + sway2_14298)), Value((hip_14292 - 0.04))}), listed({Value((0.2 * fat_14299)), Value((sh4_14293 - 0.03))}), listed({Value(0.1), Value((sh4_14293 + 0.045))}), listed({Value((-0.1)), Value((sh4_14293 + 0.045))}), listed({Value(((-0.2) * fat_14299)), Value((sh4_14293 - 0.03))})}); f845(t11248, get(o_14284, NM(588), SITE(7054)), L5_14294); });
if (truthy(({ const bool t11249 = back6_14286; !t11249 ? Value(t11249) : get(o_14284, NM(790), SITE(7055)); }))) {
(void)({ Value t11250 = listed({listed({Value((-0.15)), Value((sh4_14293 - 0.02))}), listed({Value(0.15), Value((sh4_14293 - 0.02))}), listed({Value(0.17), Value((hip_14292 + 0.1))}), listed({Value((-0.17)), Value((hip_14292 + 0.1))})}); f845(t11250, get(o_14284, NM(790), SITE(7056)), L5_14294); });
}
if (truthy(({ const bool t11251 = !back6_14286; !t11251 ? Value(t11251) : get(o_14284, NM(790), SITE(7057)); }))) {
for (Walk t11252(listed({Value((-1.0)), Value(1.0)})); t11252.next();) { Value d_14333 = t11252.now();
(void)({ Value t11253 = listed({listed({Value((num(d_14333) * 0.12)), Value(sh4_14293)}), listed({Value((num(d_14333) * 0.13)), Value((sh4_14293 - 0.3))})}); f843(t11253, 0.035, get(o_14284, NM(790), SITE(7058)), L5_14294); });
}
}
Value hold4_14303 = null;
if (!back6_14286) {
{
(void)f847((-1.0), s2_14290, o_14284, fat_14299, sh4_14293, sway2_14298, L5_14294);
(void)(hold4_14303 = f847(1.0, s2_14290, o_14284, fat_14299, sh4_14293, sway2_14298, L5_14294));
}
}
double big4_14304 = (less(k_14288, Value(0.8), 0) ? 1.22 : 1.0); double hy2_14305 = (sh4_14293 + (0.22 * (less(k_14288, Value(0.8), 0) ? 1.1 : 1.0))); double R6_14306 = (0.105 * big4_14304); Value hair_14307 = ({ const Value t11254 = get(o_14284, NM(283), SITE(7059)); truthy(t11254) ? t11254 : TX(653); });
if (truthy(({ const bool t11256 = !back6_14286; !t11256 ? Value(t11256) : ({ const Value t11255 = get(o_14284, NM(282), SITE(7060)); truthy(t11255) ? t11255 : get(o_14284, NM(793), SITE(7061)); }); }))) {
(void)({ double t11257 = (hy2_14305 - (R6_14306 * (truthy(get(o_14284, NM(282), SITE(7062))) ? 0.55 : 0.2))); f844(Value(0.0), Value(t11257), (R6_14306 * 1.25), (R6_14306 * (truthy(get(o_14284, NM(282), SITE(7063))) ? 1.7 : 1.3)), hair_14307, L5_14294); });
}
(void)({ Value t11258 = listed({listed({Value(0.0), Value((sh4_14293 + 0.02))}), listed({Value(0.0), Value((hy2_14305 - 0.05))})}); f843(t11258, 0.085, get(o_14284, NM(284), SITE(7064)), L5_14294); });
(void)f844(Value(0.0), Value(hy2_14305), R6_14306, (R6_14306 * 1.2), get(o_14284, NM(284), SITE(7065)), L5_14294);
if (back6_14286) {
{
(void)f844(Value(0.0), Value((hy2_14305 + (R6_14306 * 0.12))), (R6_14306 * 1.06), (R6_14306 * 1.18), hair_14307, L5_14294);
if (truthy(get(o_14284, NM(282), SITE(7066)))) {
(void)f845(listed({listed({Value((-R6_14306)), Value(hy2_14305)}), listed({Value(R6_14306), Value(hy2_14305)}), listed({Value((R6_14306 * 0.8)), Value((hy2_14305 - (R6_14306 * 2.3)))}), listed({Value(((-R6_14306) * 0.8)), Value((hy2_14305 - (R6_14306 * 2.3)))})}), hair_14307, L5_14294);
}
if (truthy(get(o_14284, NM(793), SITE(7067)))) {
(void)f844(Value(0.0), Value((hy2_14305 - (R6_14306 * 0.4))), (R6_14306 * 1.15), (R6_14306 * 1.1), hair_14307, L5_14294);
}
}
} else {
{
(void)f845(listed({listed({Value(((-R6_14306) * 1.08)), Value(hy2_14305)}), listed({Value(((-R6_14306) * 1.05)), Value((hy2_14305 + (R6_14306 * 0.85)))}), listed({Value(((-R6_14306) * 0.5)), Value((hy2_14305 + (R6_14306 * 1.36)))}), listed({Value((R6_14306 * 0.5)), Value((hy2_14305 + (R6_14306 * 1.36)))}), listed({Value((R6_14306 * 1.05)), Value((hy2_14305 + (R6_14306 * 0.85)))}), listed({Value((R6_14306 * 1.08)), Value(hy2_14305)}), listed({Value((R6_14306 * 0.8)), Value((hy2_14305 + (R6_14306 * 0.55)))}), listed({Value(((-R6_14306) * 0.8)), Value((hy2_14305 + (R6_14306 * 0.55)))})}), hair_14307, L5_14294);
if (truthy(get(o_14284, NM(786), SITE(7068)))) {
(void)f845(listed({listed({Value(((-R6_14306) * 0.8)), Value((hy2_14305 - (R6_14306 * 0.25)))}), listed({Value((R6_14306 * 0.8)), Value((hy2_14305 - (R6_14306 * 0.25)))}), listed({Value((R6_14306 * 0.4)), Value((hy2_14305 - (R6_14306 * 1.25)))}), listed({Value(((-R6_14306) * 0.4)), Value((hy2_14305 - (R6_14306 * 1.25)))})}), hair_14307, L5_14294);
}
}
}
if (truthy(get(o_14284, NM(794), SITE(7069)))) {
(void)f844(Value(0.0), Value((hy2_14305 + (R6_14306 * 1.35))), (R6_14306 * 0.45), (R6_14306 * 0.42), hair_14307, L5_14294);
}
if (equal(get(o_14284, NM(297), SITE(7070)), Value(6.0))) {
(void)({ Value t11259 = listed({listed({Value(((-R6_14306) * 2.3)), Value((hy2_14305 + (R6_14306 * 0.5)))}), listed({Value((R6_14306 * 2.3)), Value((hy2_14305 + (R6_14306 * 0.5)))}), listed({Value(0.0), Value((hy2_14305 + (R6_14306 * 1.9)))})}); f845(t11259, get(o_14284, NM(597), SITE(7071)), L5_14294); });
} else {
if (truthy(get(o_14284, NM(297), SITE(7072)))) {
{
(void)({ Value t11260 = listed({listed({Value(((-R6_14306) * 1.12)), Value((hy2_14305 + (R6_14306 * 0.5)))}), listed({Value((R6_14306 * 1.12)), Value((hy2_14305 + (R6_14306 * 0.5)))}), listed({Value((R6_14306 * 0.85)), Value((hy2_14305 + (R6_14306 * 1.45)))}), listed({Value(((-R6_14306) * 0.85)), Value((hy2_14305 + (R6_14306 * 1.45)))})}); f845(t11260, get(o_14284, NM(597), SITE(7073)), L5_14294); });
if (equal(get(o_14284, NM(297), SITE(7074)), Value(2.0))) {
(void)({ Value t11261 = listed({listed({Value(((-R6_14306) * 1.8)), Value((hy2_14305 + (R6_14306 * 0.55)))}), listed({Value((R6_14306 * 1.8)), Value((hy2_14305 + (R6_14306 * 0.55)))})}); f843(t11261, 0.035, get(o_14284, NM(597), SITE(7075)), L5_14294); });
}
if (equal(get(o_14284, NM(297), SITE(7076)), Value(3.0))) {
(void)f844(Value(0.0), Value((hy2_14305 + (R6_14306 * 1.65))), (R6_14306 * 0.35), (R6_14306 * 0.35), TX(654), L5_14294);
}
if ((equal(get(o_14284, NM(297), SITE(7077)), Value(1.0)) && !back6_14286)) {
(void)({ Value t11262 = listed({listed({Value(((-R6_14306) * 0.8)), Value((hy2_14305 + (R6_14306 * 0.5)))}), listed({Value((R6_14306 * 0.8)), Value((hy2_14305 + (R6_14306 * 0.5)))})}); f843(t11262, 0.05, get(o_14284, NM(597), SITE(7078)), L5_14294); });
}
}
}
}
if (truthy(get(o_14284, NM(791), SITE(7079)))) {
{
double x_14334 = 0.12; double y_14335 = (hy2_14305 + 0.32);
(void)f843(listed({({ const Value t11263 = hold4_14303; truthy(t11263) ? t11263 : listed({Value(0.16), Value((sh4_14293 - 0.06))}); }), listed({Value(x_14334), Value((y_14335 + 0.2))})}), 0.02, TX(655), L5_14294);
(void)({ Value t11266 = ({ const Value t11264 = global(NM(122), SITE(7080)); ({ const Value t11265[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w848, "", 2, {Value(x_14334), Value(y_14335)}, 2))}; invoke(t11264, NM(123), SITE(7081), t11265, uint32_t(2)); }); }); f845(t11266, get(o_14284, NM(792), SITE(7082)), L5_14294); });
}
}
(void)({ const Value t11267 = c2_14283; invoke(t11267, NM(35), SITE(7083), nullptr, uint32_t(0)); });
(void)({ const Value t11268 = c2_14283; ({ const Value t11269[] = {k_14288, k_14288}; invoke(t11268, NM(188), SITE(7084), t11269, uint32_t(2)); }); });
(void)({ const Value t11271 = ({ const Value t11270 = TX(225); set(c2_14283, NM(303), t11270, SITE(7085)); t11270; }); set(c2_14283, NM(325), t11271, SITE(7086)); t11271; });
for (Walk t11272(L5_14294); t11272.next();) { const Value t11273 = listOf(t11272.now()); Value t_14339 = element(t11273, 0.0); Value p_14340 = element(t11273, 1.0); Value w_14341 = element(t11273, 2.0); Value col_14342 = element(t11273, 3.0);
for (Walk t11274(listed({Value(0.0), Value(1.0)})); t11274.next();) { Value pass2_14343 = t11274.now();
{
double g_14344 = (truthy(pass2_14343) ? 0.0 : 0.026);
(void)({ const Value t11276 = ({ const Value t11275 = (truthy(pass2_14343) ? col_14342 : ink2_14289); set(c2_14283, NM(289), t11275, SITE(7087)); t11275; }); set(c2_14283, NM(27), t11276, SITE(7088)); t11276; });
(void)({ const Value t11277 = c2_14283; invoke(t11277, NM(119), SITE(7089), nullptr, uint32_t(0)); });
if (equal(t_14339, Value(1.0))) {
{
(void)({ const Value t11278 = c2_14283; ({ const Value t11279[] = {element(p_14340, 0.0), element(p_14340, 1.0), add(element(p_14340, 2.0), Value((g_14344 / 2.0))), add(element(p_14340, 3.0), Value((g_14344 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU12_1547)}; invoke(t11278, NM(324), SITE(7090), t11279, uint32_t(7)); }); });
(void)({ const Value t11280 = c2_14283; invoke(t11280, NM(204), SITE(7091), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t11281 = p_14340; ({ const Value t11282[] = {Value(function(w849, "", 2, {c2_14283}, 2))}; invoke(t11281, NM(21), SITE(7092), t11282, uint32_t(1)); }); });
if (equal(t_14339, Value(0.0))) {
{
(void)({ const Value t11283 = add(w_14341, Value(g_14344)); set(c2_14283, NM(290), t11283, SITE(7093)); t11283; });
(void)({ const Value t11284 = c2_14283; invoke(t11284, NM(291), SITE(7094), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t11285 = c2_14283; invoke(t11285, NM(277), SITE(7095), nullptr, uint32_t(0)); });
(void)({ const Value t11286 = c2_14283; invoke(t11286, NM(204), SITE(7096), nullptr, uint32_t(0)); });
if (truthy(g_14344)) {
{
(void)({ const double t11287 = g_14344; set(c2_14283, NM(290), Value(t11287), SITE(7097)); t11287; });
(void)({ const Value t11288 = c2_14283; invoke(t11288, NM(291), SITE(7098), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t11289 = c2_14283; invoke(t11289, NM(40), SITE(7099), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 57797
Value f977(Value q2_15518, Value far8_15519, Value hx7_15432, Value h4_15431, Value P15_15429, bool going2_15428, Value bone2_15447, Value shorts_15454, Value o_15421, Value skin4_15441, Value tr_15439, bool big4_15430, Value tint4_15426, Value shoe_15442, Box* few2_15443, Value got_15444, Value c2_15417, Value line10_15427, double w_15424) { Globals& G = *now_; 
Value a2_15520 = listed({add(hx7_15432, Value((truthy(far8_15519) ? (-0.02) : 0.02))), h4_15431}); Value b_15521 = (truthy(get(P15_15429, NM(212), SITE(9060))) ? listed({add(element(q2_15518, 0.0), hx7_15432), add(h4_15431, element(q2_15518, 1.0))}) : listed({add(element(q2_15518, 0.0), Value((going2_15428 ? 0.0 : 0.0))), add(element(q2_15518, 1.0), Value(0.05))})); const Value t13887 = listOf(({ const Value t13885[] = {a2_15520, b_15521, Value(0.432), Value(0.422), Value((truthy(({ const Value t13886 = get(P15_15429, NM(250), SITE(9061)); !truthy(t13886) ? t13886 : Value(!truthy(far8_15519)); })) ? 1.0 : 1.0))}; call(G.joint_1948, undefined, t13885, uint32_t(5)); })); Value kn_15522 = element(t13887, 0.0); Value ft_15523 = element(t13887, 1.0);
if (less(get(P15_15429, NM(245), SITE(9062)), Value(1.2), 1)) {
{
(void)({ const Value t13889 = ({ const Value t13888[] = {element(a2_15520, 0.0), element(ft_15523, 0.0), Value(0.5)}; call(G.mix6_1941, undefined, t13888, uint32_t(3)); }); put(kn_15522, Value(0.0), t13889); t13889; });
(void)({ const Value t13891 = add(({ const Value t13890[] = {element(a2_15520, 1.0), element(ft_15523, 1.0), Value(0.5)}; call(G.mix6_1941, undefined, t13890, uint32_t(3)); }), Value(0.02)); put(kn_15522, Value(1.0), t13891); t13891; });
}
}
(void)({ Value t13894 = listed({a2_15520, kn_15522, ft_15523}); f970(t13894, Value(0.125), (truthy(({ const Value t13893 = shorts_15454; truthy(t13893) ? t13893 : ({ const Value t13892 = get(o_15421, NM(151), SITE(9063)); !truthy(t13892) ? t13892 : Value(!truthy(get(o_15421, NM(896), SITE(9064)))); }); })) ? skin4_15441 : tr_15439), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
if (truthy(({ const Value t13899 = ({ const Value t13898 = ({ Value t13896; t13896 = ({ const Value t13897 = get(o_15421, NM(896), SITE(9065)); if (t13897.none()) goto L13895; get(t13897, NM(348), SITE(9066)); }); L13895: t13896; }); !truthy(t13898) ? t13898 : Value(!truthy(far8_15519)); }); !truthy(t13899) ? t13899 : Value(big4_15430); }))) {
(void)({ Value t13901 = listed({a2_15520, kn_15522, ft_15523}); f972(t13901, 0.03, ({ const Value t13900[] = {get(get(o_15421, NM(896), SITE(9067)), NM(348), SITE(9068))}; call(tint4_15426, undefined, t13900, uint32_t(1)); }), c2_15417, w_15424); });
}
if (truthy(shorts_15454)) {
(void)f970(listed({a2_15520, ({ const Value t13902[] = {a2_15520, kn_15522, Value(0.9)}; call(G.mid2_1944, undefined, t13902, uint32_t(3)); })}), Value(0.15), tr_15439, few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424);
}
(void)f970(listed({ft_15523, listed({({ Value t13903 = element(ft_15523, 0.0); add(t13903, Value((truthy(get(P15_15429, NM(212), SITE(9069))) ? 0.0 : 0.11))); }), ({ Value t13904 = element(ft_15523, 1.0); add(t13904, Value((truthy(get(P15_15429, NM(212), SITE(9070))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_15442, few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424);
return undefined;
}
// cup 58222
Value w1000(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value o_15591 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4];   
return ({ double t14284 = (num(x_15593) - 0.03); double t14285 = (num(y_15594) - 0.03); f991(Value(t14284), Value(t14285), 0.075, 0.11, ({ const Value t14282[] = {({ const Value t14283 = get(o_15591, NM(792), SITE(9348)); truthy(t14283) ? t14283 : TX(805); })}; call(tint4_15585, undefined, t14282, uint32_t(1)); }), undefined, area6_15588); });
}
// hose 58321
Value w1025(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value w_15583 = c.fn->held_()[4]; const Value time_15592 = c.fn->held_()[5]; const Value line10_15586 = c.fn->held_()[6];   
(void)({ Value t14404 = listed({listed({Value((num(x_15593) - 0.4)), Value(0.02)}), listed({Value((num(x_15593) - 0.2)), Value((num(y_15594) - 0.4))}), listed({x_15593, y_15594}), listed({add(x_15593, Value(0.1)), add(y_15594, Value(0.04))})}); f992(t14404, 0.035, ({ const Value t14403[] = {TX(835)}; call(tint4_15585, undefined, t14403, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14406 = ({ const Value t14405[] = {TX(809)}; call(tint4_15585, undefined, t14405, uint32_t(1)); }); set(c2_15582, NM(289), t14406, SITE(9377)); t14406; });
(void)({ const Value t14408 = ({ const Value t14407[] = {Value(0.02), Value((0.9 * num(w_15583)))}; call(G.max4_1935, undefined, t14407, uint32_t(2)); }); set(c2_15582, NM(290), t14408, SITE(9378)); t14408; });
(void)({ const Value t14409 = c2_15582; invoke(t14409, NM(119), SITE(9379), nullptr, uint32_t(0)); });
{ double i_15628 = 0.0;
for (; (i_15628 < 6.0); (i_15628 = (i_15628 + 1.0))) {
{
Value u_15629 = f379(time_15592, 2.2, i_15628, Value(6.0), undefined); Value X_15630 = ({ Value t14411 = add(x_15593, Value(0.12)); add(t14411, Value((num(u_15629) * 1.3))); }); double Y_15631 = ({ Value t14413 = ({ Value t14412 = add(y_15594, Value(0.05)); add(t14412, Value((num(u_15629) * 0.25))); }); (num(t14413) - ((num(u_15629) * num(u_15629)) * 0.8)); });
(void)({ const Value t14414 = c2_15582; ({ const Value t14415[] = {X_15630, Value(Y_15631)}; invoke(t14414, NM(326), SITE(9380), t14415, uint32_t(2)); }); });
(void)({ const Value t14416 = c2_15582; ({ const Value t14417[] = {add(X_15630, Value(0.1)), Value((Y_15631 - 0.02))}; invoke(t14416, NM(276), SITE(9381), t14417, uint32_t(2)); }); });
}
} }
(void)({ const Value t14418 = c2_15582; invoke(t14418, NM(291), SITE(9382), nullptr, uint32_t(0)); });
return undefined;
}
// book 58339
Value w1030(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value it_15595 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14428 = (num(x_15593) - 0.02); f991(Value(t14428), Value((num(y_15594) - 0.04)), 0.14, 0.18, it_15595, undefined, area6_15588); });
}
// box 58512
Value w1077(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value o_15591 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4];   
return ({ Value t14639 = add(element(S44_15590, 0.0), Value(0.12)); double t14640 = (num(y_15594) - 0.06); f991(t14639, Value(t14640), 0.42, 0.34, ({ const Value t14637[] = {({ const Value t14638 = get(o_15591, NM(792), SITE(9400)); truthy(t14638) ? t14638 : TX(889); })}; call(tint4_15585, undefined, t14637, uint32_t(1)); }), undefined, area6_15588); });
}
// crate 58513
Value w1078(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4]; const Value area6_15588 = c.fn->held_()[5];   
(void)({ Value t14642 = add(element(S44_15590, 0.0), Value(0.1)); double t14643 = (num(y_15594) - 0.04); f991(t14642, Value(t14643), 0.46, 0.28, ({ const Value t14641[] = {TX(890)}; call(tint4_15585, undefined, t14641, uint32_t(1)); }), undefined, area6_15588); });
{ double i_15652 = 0.0;
for (; (i_15652 < 4.0); (i_15652 = (i_15652 + 1.0))) {
(void)({ const Value t14645[] = {({ Value t14646 = add(element(S44_15590, 0.0), Value(0.17)); add(t14646, Value((i_15652 * 0.1))); }), add(y_15594, Value(0.26)), Value(0.055), ({ const Value t14647[] = {({ const Value t14649 = get(o_15591, NM(792), SITE(9401)); truthy(t14649) ? t14649 : ({ Value t14648 = listed({TX(867), TX(891)}); element(t14648, double(i32(i_15652) & i32(1.0))); }); })}; call(tint4_15585, undefined, t14647, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14645, uint32_t(5)); });
} }
return undefined;
}
// at19 58987
Value f1099(double t_15844, Value l_15837) { 
double u_15845 = (1.0 - t_15844);
if (equal(lengthOf(l_15837, SITE(9733)), Value(3.0))) {
return listed({Value(({ double t15292 = ({ double t15291 = ((u_15845 * u_15845) * num(element(element(l_15837, 0.0), 0.0))); (t15291 + (((2.0 * u_15845) * t_15844) * num(element(element(l_15837, 1.0), 0.0)))); }); (t15292 + ((t_15844 * t_15844) * num(element(element(l_15837, 2.0), 0.0)))); })), Value(({ double t15294 = ({ double t15293 = ((u_15845 * u_15845) * num(element(element(l_15837, 0.0), 1.0))); (t15293 + (((2.0 * u_15845) * t_15844) * num(element(element(l_15837, 1.0), 1.0)))); }); (t15294 + ((t_15844 * t_15844) * num(element(element(l_15837, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t15297 = ({ double t15296 = ({ double t15295 = (((u_15845 * u_15845) * u_15845) * num(element(element(l_15837, 0.0), 0.0))); (t15295 + ((((3.0 * u_15845) * u_15845) * t_15844) * num(element(element(l_15837, 1.0), 0.0)))); }); (t15296 + ((((3.0 * u_15845) * t_15844) * t_15844) * num(element(element(l_15837, 2.0), 0.0)))); }); (t15297 + (((t_15844 * t_15844) * t_15844) * num(element(element(l_15837, 3.0), 0.0)))); })), Value(({ double t15300 = ({ double t15299 = ({ double t15298 = (((u_15845 * u_15845) * u_15845) * num(element(element(l_15837, 0.0), 1.0))); (t15298 + ((((3.0 * u_15845) * u_15845) * t_15844) * num(element(element(l_15837, 1.0), 1.0)))); }); (t15299 + ((((3.0 * u_15845) * t_15844) * t_15844) * num(element(element(l_15837, 2.0), 1.0)))); }); (t15300 + (((t_15844 * t_15844) * t_15844) * num(element(element(l_15837, 3.0), 1.0)))); }))});
}
// function 59343
Value w1120(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_15675 = c.fn->held_()[1]; const Value base11_15697 = c.fn->held_()[2]; const Value other2_15699 = c.fn->held_()[3]; const Value pat_15698 = c.fn->held_()[4]; const bool fine2_15689 = truthy(c.fn->held_()[5]); const bool close3_15691 = truthy(c.fn->held_()[6]); const Value id_15686 = c.fn->held_()[7]; const Value given3_15696 = c.fn->held_()[8]; const Value suit2_15694 = c.fn->held_()[9]; const double drop4_15721 = num(c.fn->held_()[10]); const Value q2_15680 = c.fn->held_()[11]; const Value o_15679 = c.fn->held_()[12]; const double m3_15683 = num(c.fn->held_()[13]);   
return ({ const Value t15646[] = {c2_15674->v, glue({name_15675, TX(254), base11_15697, TX(254), other2_15699, TX(254), pat_15698, TX(254), Value(fine2_15689), Value(close3_15691), TX(254), Value(Jmod(num(id_15686), 997.0)), TX(254), Value((truthy(given3_15696) ? 1.0 : 0.0)), (truthy(suit2_15694) ? TX(295) : TX(2)), TX(254), ({ const Value t15647 = Value(drop4_15721); ({ const Value t15648[] = {Value(2.0)}; invoke(t15647, NM(437), SITE(9971), t15648, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f1118(Value(function(w1121, "", 0, {base11_15697, Value(reinterpret_cast<uint64_t>(c2_15674), 0), q2_15680, Value(fine2_15689), suit2_15694, pat_15698, other2_15699, id_15686, o_15679, Value(drop4_15721), Value(close3_15691), Value(m3_15683)}, 2)), c2_15674)}; call(G.still5_1974, undefined, t15646, uint32_t(4)); });
}
// function 60956
Value w1163(const Call& c) { (void)c;   Box* c2_16347 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16359 = c.fn->held_()[1]; Box* A3_16371 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16352 = c.fn->held_()[3]; const Value f3_16396 = c.fn->held_()[4];  Value g_16397 = c[0]; 
Value k_16398 = c2_16347->v;
(void)(A3_16371->v = (equal(g_16397, c2_16347->v) ? al_16359 : Value(1.0)));
(void)(c2_16347->v = g_16397);
(void)({ const Value t17666 = K2_16352; ({ const Value t17667[] = {g_16397}; invoke(t17666, NM(220), SITE(11170), t17667, uint32_t(1)); }); });
(void)call(f3_16396, undefined, nullptr, uint32_t(0));
(void)(c2_16347->v = k_16398);
(void)({ const Value t17668 = K2_16352; ({ const Value t17669[] = {k_16398}; invoke(t17668, NM(220), SITE(11171), t17669, uint32_t(1)); }); });
return undefined;
}
// function 63036
Value w1279(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_17166 = c.fn->held_()[0]; const Value K2_17164 = c.fn->held_()[1]; const Value i_17165 = c.fn->held_()[2]; const bool m3_17169 = truthy(c.fn->held_()[3]); const Value x_17168 = c.fn->held_()[4];  Value p_17171 = c[0]; Value n3_17172 = c[1]; 
return ({ const Value t19635 = B14_17166; ({ const Value t19636[] = {({ const Value t19640 = ({ const Value t19637[] = {get(K2_17164, NM(515), SITE(12471)), get(i_17165, NM(103), SITE(12472)), p_17171}; call(G.moneyAt_1194, undefined, t19637, uint32_t(3)); }); !t19640.none() ? t19640 : ({ const Value t19638 = (m3_17169 ? Value((num(p_17171) * 1.9)) : p_17171); ({ const Value t19639[] = {Value(2.0)}; invoke(t19638, NM(437), SITE(12473), t19639, uint32_t(1)); }); }); }), x_17168, Value((4.55 - (num(n3_17172) * 0.72))), Value(0.62), ({ const Value t19641 = K2_17164; ({ const Value t19642[] = {(truthy(n3_17172) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t19641, NM(479), SITE(12474), t19642, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19635, NM(39), SITE(12475), t19636, uint32_t(7)); }); });
}
// function 63892
Value w1335(const Call& c) { (void)c;     Value v_17443 = c[0]; 
return Value((num(v_17443) * 0.8));
}
// function 64401
Value w1381(const Call& c) { (void)c;     Value a2_17578 = c[0]; 
return ({ const Value t21018 = a2_17578; ({ const Value t21019[] = {TX(1417), Value(2.0)}; invoke(t21018, NM(1140), SITE(13271), t21019, uint32_t(2)); }); });
}
// function 64454
Value w1395(const Call& c) { (void)c;   const Value S44_17597 = c.fn->held_()[0];  Value a2_17605 = c[0]; Value i_17606 = c[1]; 
return ({ const Value t21159 = a2_17605; ({ const Value t21160[] = {add(Value((num(get(S44_17597, NM(7), SITE(13359))) - 1.0)), i_17606), get(S44_17597, NM(522), SITE(13360))}; invoke(t21159, NM(1136), SITE(13361), t21160, uint32_t(2)); }); });
}
// function 64988
Value w1486(const Call& c) { (void)c;   const Value S44_17781 = c.fn->held_()[0];  Value d_17788 = c[0]; 
return ({ const Value t22270 = Value(function(w1487, "", 0, {d_17788, S44_17781}, 0)); call(t22270, undefined, nullptr, uint32_t(0)); });
}
// function 66793
Value w1708(const Call& c) { (void)c;   const Value a2_18296 = c.fn->held_()[0];  Value q2_18300 = c[0]; 
return Value((({ Value t26059 = get(q2_18300, NM(7), SITE(16683)); less(t26059, get(a2_18296, NM(7), SITE(16684)), 1); }) && !truthy(get(q2_18300, NM(862), SITE(16685)))));
}
// function 67074
static Sleeper g1747(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18398 = c.fn->held_()[0]; const Value o_18402 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26709 = S44_18398; ({ const Value t26710[] = {Value(9.0)}; invoke(t26709, NM(859), SITE(17102), t26710, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26711 = o_18402; ({ const Value t26712[] = {Value((num(get(S44_18398, NM(7), SITE(17103))) - 1.2)), get(S44_18398, NM(522), SITE(17104))}; invoke(t26711, NM(1136), SITE(17105), t26712, uint32_t(2)); }); })});
(void)({ const double t26713 = 1.0; set(o_18402, NM(370), Value(t26713), SITE(17106)); t26713; });
(void)(co_await Each{({ const Value t26714 = o_18402; ({ const Value t26715[] = {TX(1213), Value(5.0)}; invoke(t26714, NM(1140), SITE(17107), t26715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26716 = o_18402; ({ const Value t26717[] = {TX(1265), Value(2.0)}; invoke(t26716, NM(1140), SITE(17108), t26717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26718 = o_18402; ({ const Value t26719[] = {Value((-1.0))}; invoke(t26718, NM(143), SITE(17109), t26719, uint32_t(1)); }); })});
co_return undefined;
}
Value w1747(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1747(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67208
Value w1758(const Call& c) { (void)c;     Value a2_18438 = c[0]; 
return ({ const Value t26974 = a2_18438; ({ const Value t26975[] = {Value((-1.0))}; invoke(t26974, NM(143), SITE(17289), t26975, uint32_t(1)); }); });
}
// function 69419
Value w1888(const Call& c) { (void)c;     Value a2_18857 = c[0]; 
return ({ const Value t29529 = a2_18857; ({ const Value t29530[] = {TX(1133), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29529, NM(1140), SITE(18944), t29530, uint32_t(3)); }); });
}
// function 69449
Value w1894(const Call& c) { (void)c;   const Value S44_18873 = c.fn->held_()[0];  Value a2_18877 = c[0]; Value i_18878 = c[1]; 
return ({ const Value t29618 = a2_18877; ({ const Value t29619[] = {Value(({ double t29620 = (num(get(S44_18873, NM(7), SITE(19000))) - 2.0); (t29620 + (num(i_18878) * 1.1)); })), get(S44_18873, NM(522), SITE(19001))}; invoke(t29618, NM(1136), SITE(19002), t29619, uint32_t(2)); }); });
}
// function 69480
static Sleeper g1901(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18883 = c.fn->held_()[0]; const Value b_18885 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29676 = S44_18883; ({ const Value t29677[] = {Value(1.6)}; invoke(t29676, NM(859), SITE(19043), t29677, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29678 = b_18885; ({ const Value t29679[] = {Value((-1.0))}; invoke(t29678, NM(143), SITE(19044), t29679, uint32_t(1)); }); })});
co_return undefined;
}
Value w1901(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1901(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wide4 80115
Value f2146(Value open11_21130, double sm_21131, Value c2_21089, Value PX_21090, Value PY_21091, Value H7_21099) { 
for (Walk t34269(open11_21130); t34269.next();) { Value m3_21182 = t34269.now();
{
(void)f2144(m3_21182, sm_21131, c2_21089, PX_21090, PY_21091, H7_21099);
(void)({ const Value t34270 = c2_21089; invoke(t34270, NM(277), SITE(22085), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80490
Value w2229(const Call& c) { (void)c;   const Value c2_21523 = c.fn->held_()[0]; const Value PX_21524 = c.fn->held_()[1]; const double X_21532 = num(c.fn->held_()[2]); const double z_21533 = num(c.fn->held_()[3]); const Value PY_21525 = c.fn->held_()[4]; const Value H7_21529 = c.fn->held_()[5];  const Value t34733 = listOf(c[0]); Value a2_21535 = element(t34733, 0.0); Value b_21536 = element(t34733, 1.0); Value k_21537 = c[1]; 
return ({ const Value t34734 = c2_21523; const Value t34735 = element(t34734, (truthy(k_21537) ? TX(257) : TX(258))); ({ const Value t34736[] = {({ const Value t34737[] = {add(Value(X_21532), a2_21535), add(Value(z_21533), b_21536)}; call(PX_21524, undefined, t34737, uint32_t(2)); }), ({ const Value t34738[] = {({ const Value t34739[] = {add(Value(X_21532), a2_21535)}; call(H7_21529, undefined, t34739, uint32_t(1)); }), add(Value(z_21533), b_21536)}; call(PY_21525, undefined, t34738, uint32_t(2)); })}; call(t34735, t34734, t34736, uint32_t(2)); }); });
}
// function 81029
Value w2255(const Call& c) { (void)c;   const Value M1_21755 = c.fn->held_()[0]; const double grey2_21733 = num(c.fn->held_()[1]); const Value land3_21757 = c.fn->held_()[2]; const Value dusty2_21735 = c.fn->held_()[3]; const Value share__21742 = c.fn->held_()[4];  Value o_21893 = c[0]; 
return f2253(o_21893, M1_21755, grey2_21733, land3_21757, dusty2_21735, share__21742);
}
// hornOn 82166
Value f2275(Value w_22164, double dark5_22165) { Globals& G = *now_; if (missing(dark5_22165)) dark5_22165 = 0.0; 
Value l_22166 = ({ const Value t35917[] = {w_22164}; call(G.landOf_2691, undefined, t35917, uint32_t(1)); }); Value t_22167 = ({ const Value t35918 = get(get(l_22166, NM(843), SITE(22897)), NM(507), SITE(22898)); !t35918.none() ? t35918 : Value(0.0); });
(void)({ const Value t35919 = get(get(l_22166, NM(843), SITE(22899)), NM(1454), SITE(22900)); invoke(t35919, NM(1028), SITE(22901), nullptr, uint32_t(0)); });
if (((num(t_22167) - num(({ const Value t35920 = get(l_22166, NM(1455), SITE(22902)); !t35920.none() ? t35920 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t35921 = t_22167; set(l_22166, NM(1455), t35921, SITE(22903)); t35921; });
if ((dark5_22165 < 0.4)) {
(void)({ const Value t35922 = get(l_22166, NM(732), SITE(22904)); invoke(t35922, NM(1456), SITE(22905), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t35927 = ({ const Value t35924 = ({ const Value t35923 = get(l_22166, NM(589), SITE(22906)); truthy(t35923) ? t35923 : Value(array()); }); ({ const Value t35925[] = {Value(function(w2276, "", 1, {l_22166}, 2))}; invoke(t35924, NM(73), SITE(22907), t35925, uint32_t(1)); }); }); !truthy(t35927) ? t35927 : Value(less(({ const Value t35926[] = {get(w_22164, NM(516), SITE(22908)), Value(990.0), Value(double(i32(num(t_22167)) | i32(0.0)))}; call(G.hash_268, undefined, t35926, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t35928 = get(l_22166, NM(1457), SITE(22909)); ({ const Value t35929[] = {made(SHAPE(423), {TX(970), Value(60.0), Value((num(({ const Value t35930[] = {Value(double(i32(num(t_22167)) | i32(0.0)))}; call(G.hash_268, undefined, t35930, uint32_t(1)); })) - 0.5))})}; invoke(t35928, NM(2), SITE(22910), t35929, uint32_t(1)); }); });
}
return undefined;
}
// function 83287
Value w2313(const Call& c) { (void)c;   const double lit8_22686 = num(c.fn->held_()[0]);  Value v2_22746 = c[0]; 
return Value(((num(v2_22746) * lit8_22686) * 0.72));
}
// foam 83815
double f2359(double i_23137, Value world_22181, double n3_23112, double i0_23115, Box* time_22194, Value z_23113) { Globals& G = *now_; 
return ({ Value t38806 = ({ const Value t38802[] = {Value(({ double t38804 = (0.35 + (0.9 * num(({ const Value t38803[] = {get(world_22181, NM(516), SITE(24706)), Value((759.0 + n3_23112)), Value(((i0_23115 + i_23137) * 0.83))}; call(G.noise_269, undefined, t38803, uint32_t(3)); })))); (t38804 + (0.35 * std::sin(((num(time_22194->v) * 0.8) + ((i0_23115 + i_23137) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_264, undefined, t38802, uint32_t(3)); }); (num(t38806) * num(({ const Value t38805[] = {Value((1500.0 / num(z_23113))), Value(0.5), Value(1.5)}; call(G.clamp4_264, undefined, t38805, uint32_t(3)); }))); });
}
// function 83912
Value w2371(const Call& c) { (void)c;   const Value l_23184 = c.fn->held_()[0];  Value v2_23223 = c[0]; Value i_23224 = c[1]; 
return Value(({ double t38965 = (2.0 * num(v2_23223)); (t38965 - num(element(element(l_23184, 2.0), i_23224))); }));
}
// little_ 85130
Value f2456(Value q2_23864, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* land3_22197, Box* line10_22276, Box* airy2_22278, Box* tone3_22280, Box* L5_22237, Box* c2_22179, Box* SOFT11_22240, Box* herd_22408, Box* time_22194, Box* here3_22207, Box* dust2_22409, Box* veh_22452, Box* turn8_22196, Box* white2_22231, Box* blinkOn_22410, Box* folk4_22404, Box* looks_22403, Box* RG_22193, Box* v_22189, Box* s2_22202, Box* frost_22270, Box* LEAFS2_22265, Box* stroll2_22405, Value st6_22182, Box* carX_22210, Box* yh_22212, Box* H0_22209, Box* keep4_22291, Box* big4_22284, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* lives_22400, Box* animal_22406, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* WX_22238, Box* note2_22285, Box* rests_22183, Box* gone__22195, Box* snowy7_22269, Box* mo_22186, Box* need3_22245, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { Globals& G = *now_; 
const Value t40814 = q2_23864; needObject(t40814); Value z_23865 = get(t40814, NM(522), SITE(25873)); Value r4_23866 = get(t40814, NM(61), SITE(25874)); Value name_23867 = get(t40814, NM(91), SITE(25875)); double m3_23868 = (num(f3_22200->v) / num(add(z_23865, dz_22192->v))); Value X_23869 = get(q2_23864, NM(103), SITE(25876)); Value at19_23870 = Value(function(w2457, "at19", 1, {Value(reinterpret_cast<uint64_t>(PX_22215), 0), z_23865, Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2)); Value ink2_23871 = ({ const Value t40815[] = {line10_22276->v, Value((0.66 * (1.0 - (f2609(z_23865, st6_22182, here3_22207) * 0.8))))}; call(G.css2_2578, undefined, t40815, uint32_t(2)); }); Value fill_23872 = Value(function(w2458, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_22280), 0), z_23865, Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2)); const Value t40817 = listOf((truthy(({ const bool t40816 = less(z_23865, Value(52.0), 3); !t40816 ? Value(t40816) : element(G.SPAN2_2686, name_23867); })) ? listed({f2590(X_23869, z_23865, carX_22210, s2_22202, f3_22200, dz_22192), Value((f2591(f2432(name_23867, X_23869, z_23865, st6_22182, land3_22197), z_23865, yh_22212, H0_22209, f3_22200, dz_22192) + 1.0))}) : f2457(X_23869, PX_22215, z_23865, PY_22216, world_22181, land3_22197, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209))); Value x_23873 = element(t40817, 0.0); Value y_23874 = element(t40817, 1.0);
(void)({ const Value t40818 = c2_22179->v; invoke(t40818, NM(35), SITE(25877), nullptr, uint32_t(0)); });
Value shade10_23875 = Value(function(w2459, "shade10", 3, {Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22240), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(m3_23868)}, 2)); Value put7_23876 = Value(function(w2460, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(m3_23868), ink2_23871, fill_23872, Value(reinterpret_cast<uint64_t>(tone3_22280), 0), z_23865, Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2)); Value field5_23877 = Value(function(w2461, "field5", 1, {z_23865, world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0)}, 2)); Value own10_23878 = ({ Value t40820; t40820 = ({ const Value t40821 = get(get(world_22181, NM(104), SITE(25878)), NM(1566), SITE(25879)); if (t40821.none()) goto L40819; element(t40821, name_23867); }); L40819: t40820; });
if (truthy(own10_23878)) {
(void)({ const Value t40822[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), q2_23864, made(SHAPE(475), {x_23873, y_23874, Value(m3_23868), X_23869, z_23865, r4_23866, at19_23870, ink2_23871, fill_23872, shade10_23875, put7_23876, field5_23877})}; call(own10_23878, undefined, t40822, uint32_t(3)); });
} else {
if (equal(name_23867, TX(2005))) {
{
double n3_23893 = double(i32((4.0 + (num(({ const Value t40823[] = {Value(1.0)}; call(r4_23866, undefined, t40823, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_23894 = 0.0;
for (; (j_23894 < n3_23893); (j_23894 = (j_23894 + 1.0))) {
{
const Value t40827 = listOf(f2457(({ Value t40826 = add(X_23869, Value(((j_23894 - (n3_23893 / 2.0)) * 7.0))); add(t40826, Value((4.0 * num(({ const Value t40825[] = {Value(971.0), Value(j_23894), get(q2_23864, NM(532), SITE(25880))}; call(G.hash_268, undefined, t40825, uint32_t(3)); }))))); }), PX_22215, z_23865, PY_22216, world_22181, land3_22197, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); Value x12_23895 = element(t40827, 0.0); Value y12_23896 = element(t40827, 1.0);
bool side8_23897 = less(({ const Value t40828[] = {Value(972.0), Value(j_23894), get(q2_23864, NM(532), SITE(25881))}; call(G.hash_268, undefined, t40828, uint32_t(3)); }), Value(0.45), 0); Value straw3_23898 = ({ Value t40829 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t40829, double(i32(j_23894) & i32(1.0))); });
(void)f2459(x12_23895, y12_23896, Value((side8_23897 ? 0.75 : 0.7)), L5_22237, SOFT11_22240, c2_22179, m3_23868);
(void)f2460((side8_23897 ? TX(2006) : TX(2007)), x12_23895, y12_23896, straw3_23898, undefined, c2_22179, m3_23868, ink2_23871, fill_23872, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207);
}
} }
}
} else {
if (truthy(element(G.HERD_2697, name_23867))) {
(void)f2472(q2_23864, name_23867, undefined, L5_22237, c2_22179, WX_22238, here3_22207, time_22194, s2_22202, v_22189, land3_22197, animal_22406, lampK_22247, glare2_22254, PX_22215, PY_22216, f3_22200, dz_22192, note2_22285, box11_22180, right3_22214, world_22181, tone3_22280, airy2_22278, line10_22276, carX_22210, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
} else {
if (equal(name_23867, TX(180))) {
{
double T7_23899 = 66.0; double u_23900 = Jmod(num(({ double t40831 = (num(time_22194->v) / T7_23899); add(Value(t40831), ({ const Value t40830[] = {Value(1.0)}; call(r4_23866, undefined, t40830, uint32_t(1)); })); })), 2.0); double on14_23901 = ((u_23900 < 1.0) ? u_23900 : (2.0 - u_23900)); double dir_23902 = ((u_23900 < 1.0) ? 1.0 : (-1.0)); double X12_23903 = ((num(X_23869) - 90.0) + (180.0 * on14_23901));
if (less(get(here3_22207->v, NM(729), SITE(25882)), Value(0.3), 0)) {
(void)f2474(Value((X12_23903 - (dir_23902 * 2.5))), field5_23877, z_23865, Value(dir_23902), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_22200, dz_22192, time_22194, c2_22179, PX_22215, PY_22216, tone3_22280, L5_22237, here3_22207, carX_22210, s2_22202, yh_22212, H0_22209, ground9_22273, airy2_22278, st6_22182);
}
(void)f2547(made(SHAPE(476), {(less(({ const Value t40832[] = {Value(3.0)}; call(r4_23866, undefined, t40832, uint32_t(1)); }), Value(0.5), 0) ? TX(179) : TX(180)), (less(({ const Value t40833[] = {Value(3.0)}; call(r4_23866, undefined, t40833, uint32_t(1)); }), Value(0.5), 0) ? TX(181) : TX(2)), Value(X12_23903), Value(dir_23902), Value(2.7), Value(5.0), (less(({ const Value t40834[] = {Value(2.0)}; call(r4_23866, undefined, t40834, uint32_t(1)); }), Value(0.5), 0) ? TX(2008) : TX(2009)), Value((180.0 * on14_23901)), Value(1.0)}), z_23865, field5_23877, undefined, note2_22285, c2_22179, rests_22183, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
} else {
if (equal(name_23867, TX(1824))) {
{
double u_23904 = Jmod(num(({ double t40836 = (num(time_22194->v) / 95.0); add(Value(t40836), ({ const Value t40835[] = {Value(1.0)}; call(r4_23866, undefined, t40835, uint32_t(1)); })); })), 2.0); double dir_23905 = ((u_23904 < 1.0) ? 1.0 : (-1.0)); double X12_23906 = (num(add(X_23869, Value((((u_23904 < 1.0) ? u_23904 : (2.0 - u_23904)) * 640.0)))) - 320.0);
(void)f2474(Value((X12_23906 - (dir_23905 * 2.0))), field5_23877, z_23865, Value(dir_23905), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_22200, dz_22192, time_22194, c2_22179, PX_22215, PY_22216, tone3_22280, L5_22237, here3_22207, carX_22210, s2_22202, yh_22212, H0_22209, ground9_22273, airy2_22278, st6_22182);
(void)f2547(made(SHAPE(477), {TX(1738), Value(X12_23906), Value(dir_23905), Value(6.7), Value(5.2), TX(2010), Value((640.0 * ((u_23904 < 1.0) ? u_23904 : (2.0 - u_23904))))}), z_23865, field5_23877, undefined, note2_22285, c2_22179, rests_22183, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
} else {
if (equal(name_23867, TX(1425))) {
{
double u_23907 = Jmod(num(({ Value t40838 = add(TX(1425), Value(double(i32((num(({ const Value t40837[] = {Value(1.0)}; call(r4_23866, undefined, t40837, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2589(t40838, Value((1.2 + (0.35 * num(get(here3_22207->v, NM(541), SITE(25883)))))), gone__22195); })), 340.0); const Value t40839 = listOf(f2457(Value((num(add(X_23869, Value(170.0))) - u_23907)), PX_22215, z_23865, PY_22216, world_22181, land3_22197, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); Value x12_23908 = element(t40839, 0.0); Value y12_23909 = element(t40839, 1.0);
if (less(get(here3_22207->v, NM(729), SITE(25884)), Value(0.3), 0)) {
{
double hop2_23910 = (std::fabs(std::sin((u_23907 * 1.1))) * 0.45); double R6_23911 = (0.45 * m3_23868);
(void)f2459(x12_23908, y12_23909, Value((0.42 * (1.0 - (0.5 * hop2_23910)))), L5_22237, SOFT11_22240, c2_22179, m3_23868);
(void)({ const Value t40840 = c2_22179->v; ({ const Value t40841[] = {x12_23908, Value(((num(y12_23909) - (hop2_23910 * m3_23868)) - R6_23911))}; invoke(t40840, NM(187), SITE(25885), t40841, uint32_t(2)); }); });
(void)({ const Value t40842 = c2_22179->v; ({ const Value t40843[] = {Value(((-u_23907) / 0.45))}; invoke(t40842, NM(279), SITE(25886), t40843, uint32_t(1)); }); });
(void)({ Value t40845 = c2_22179->v; ({ const Value t40844 = f2458(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40845, NM(289), t40844, SITE(25887)); t40844; }); });
(void)({ const double t40846 = 0.8; set(c2_22179->v, NM(290), Value(t40846), SITE(25888)); t40846; });
(void)({ const Value t40847 = c2_22179->v; invoke(t40847, NM(119), SITE(25889), nullptr, uint32_t(0)); });
{ double j_23912 = 0.0;
for (; (j_23912 < 7.0); (j_23912 = (j_23912 + 1.0))) {
{
double a2_23913 = (j_23912 * 0.9);
(void)({ const Value t40849 = c2_22179->v; ({ const Value t40850[] = {Value((std::cos(a2_23913) * R6_23911)), Value((std::sin(a2_23913) * R6_23911))}; invoke(t40849, NM(326), SITE(25890), t40850, uint32_t(2)); }); });
(void)({ const Value t40851 = c2_22179->v; ({ const Value t40852[] = {Value(((std::sin(j_23912) * R6_23911) * 0.7)), Value(((std::cos((j_23912 * 2.0)) * R6_23911) * 0.7)), Value((std::cos((a2_23913 + 2.4)) * R6_23911)), Value((std::sin((a2_23913 + 2.4)) * R6_23911))}; invoke(t40851, NM(327), SITE(25891), t40852, uint32_t(4)); }); });
}
} }
(void)({ const Value t40853 = c2_22179->v; ({ const Value t40854[] = {Value(0.0), Value(0.0), Value((R6_23911 * 0.9)), Value(0.0), Value(G.TAU35_2641)}; invoke(t40853, NM(275), SITE(25892), t40854, uint32_t(5)); }); });
(void)({ const Value t40855 = c2_22179->v; invoke(t40855, NM(291), SITE(25893), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_23867, TX(2011))) {
{
(void)f2459(x_23873, y_23874, Value(3.0), L5_22237, SOFT11_22240, c2_22179, m3_23868);
(void)f2460(TX(2011), x_23873, y_23874, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_22179, m3_23868, ink2_23871, fill_23872, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207);
double a2_23914 = (std::sin(({ double t40857 = (num(time_22194->v) * 0.9); (t40857 + (num(({ const Value t40856[] = {Value(1.0)}; call(r4_23866, undefined, t40856, uint32_t(1)); })) * 6.0)); })) * 0.3); double S44_23915 = std::sin(a2_23914); double K2_23916 = std::cos(a2_23914);
(void)({ const Value t40858 = ink2_23871; set(c2_22179->v, NM(289), t40858, SITE(25894)); t40858; });
(void)({ const double t40859 = Jmax(1.2, (0.28 * m3_23868)); set(c2_22179->v, NM(290), Value(t40859), SITE(25895)); t40859; });
(void)({ const Value t40860 = c2_22179->v; invoke(t40860, NM(119), SITE(25896), nullptr, uint32_t(0)); });
(void)({ const Value t40861 = c2_22179->v; ({ Arr* t40862 = array(1); spread(t40862, f2462((-1.9), 0.0, x_23873, K2_23916, S44_23915, m3_23868, y_23874)); const Value t40862r = invoke(t40861, NM(326), SITE(25897), t40862->a, uint32_t(t40862->n)); keep(t40862); t40862r; }); });
(void)({ const Value t40863 = c2_22179->v; ({ Arr* t40864 = array(1); spread(t40864, f2462(2.3, 0.0, x_23873, K2_23916, S44_23915, m3_23868, y_23874)); const Value t40864r = invoke(t40863, NM(276), SITE(25898), t40864->a, uint32_t(t40864->n)); keep(t40864); t40864r; }); });
(void)({ const Value t40865 = c2_22179->v; invoke(t40865, NM(291), SITE(25899), nullptr, uint32_t(0)); });
(void)({ const double t40866 = 1.0; set(c2_22179->v, NM(290), Value(t40866), SITE(25900)); t40866; });
(void)({ Value t40868 = c2_22179->v; ({ const Value t40867 = f2458(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40868, NM(27), t40867, SITE(25901)); t40867; }); });
(void)({ const Value t40869 = c2_22179->v; invoke(t40869, NM(119), SITE(25902), nullptr, uint32_t(0)); });
(void)({ const Value t40870 = c2_22179->v; ({ Arr* t40871 = array(1); spread(t40871, f2462(2.2, 0.8, x_23873, K2_23916, S44_23915, m3_23868, y_23874)); const Value t40871r = invoke(t40870, NM(326), SITE(25903), t40871->a, uint32_t(t40871->n)); keep(t40871); t40871r; }); });
(void)({ const Value t40872 = c2_22179->v; ({ Arr* t40873 = array(2); spread(t40873, f2462(3.1, 0.0, x_23873, K2_23916, S44_23915, m3_23868, y_23874)); spread(t40873, f2462(2.2, (-1.1), x_23873, K2_23916, S44_23915, m3_23868, y_23874)); const Value t40873r = invoke(t40872, NM(327), SITE(25904), t40873->a, uint32_t(t40873->n)); keep(t40873); t40873r; }); });
(void)({ const Value t40874 = c2_22179->v; invoke(t40874, NM(277), SITE(25905), nullptr, uint32_t(0)); });
(void)({ const Value t40875 = c2_22179->v; invoke(t40875, NM(204), SITE(25906), nullptr, uint32_t(0)); });
(void)({ const Value t40876 = c2_22179->v; invoke(t40876, NM(291), SITE(25907), nullptr, uint32_t(0)); });
Value e_23918 = f2462(2.65, (-0.4), x_23873, K2_23916, S44_23915, m3_23868, y_23874);
(void)({ const Value t40877 = c2_22179->v; invoke(t40877, NM(119), SITE(25908), nullptr, uint32_t(0)); });
(void)({ const Value t40878 = c2_22179->v; ({ const Value t40879[] = {add(x_23873, Value((2.65 * m3_23868))), element(e_23918, 1.0)}; invoke(t40878, NM(326), SITE(25909), t40879, uint32_t(2)); }); });
(void)({ const Value t40880 = c2_22179->v; ({ const Value t40881[] = {add(x_23873, Value((2.65 * m3_23868))), y_23874}; invoke(t40880, NM(276), SITE(25910), t40881, uint32_t(2)); }); });
Value b_23919 = f2462((-1.8), 0.0, x_23873, K2_23916, S44_23915, m3_23868, y_23874);
(void)({ const Value t40882 = c2_22179->v; ({ const Value t40883[] = {element(b_23919, 0.0), element(b_23919, 1.0)}; invoke(t40882, NM(326), SITE(25911), t40883, uint32_t(2)); }); });
(void)({ const Value t40884 = c2_22179->v; ({ const Value t40885[] = {Value((num(x_23873) - (1.65 * m3_23868))), Value((num(y_23874) - (1.5 * m3_23868)))}; invoke(t40884, NM(276), SITE(25912), t40885, uint32_t(2)); }); });
(void)({ const Value t40886 = c2_22179->v; invoke(t40886, NM(291), SITE(25913), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23867, TX(2012))) {
{
(void)f2460(TX(2012), x_23873, y_23874, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_22179, m3_23868, ink2_23871, fill_23872, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207);
(void)({ const Value t40887 = ink2_23871; set(c2_22179->v, NM(289), t40887, SITE(25914)); t40887; });
(void)({ const double t40888 = 0.8; set(c2_22179->v, NM(290), Value(t40888), SITE(25915)); t40888; });
(void)({ const Value t40889 = c2_22179->v; invoke(t40889, NM(119), SITE(25916), nullptr, uint32_t(0)); });
Value t_23922 = f2589(TX(2013), Value((num(({ const Value t40890[] = {get(here3_22207->v, NM(541), SITE(25917)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t40890, uint32_t(3)); })) * 0.35)), gone__22195);
{ double j_23923 = 0.0;
for (; (j_23923 < 9.0); (j_23923 = (j_23923 + 1.0))) {
{
Value a2_23924 = add(t_23922, Value((({ double t40892 = j_23923; (t40892 * G.TAU35_2641); }) / 9.0)));
(void)({ const Value t40893 = c2_22179->v; ({ const Value t40894[] = {x_23873, Value((num(y_23874) - (8.2 * m3_23868)))}; invoke(t40893, NM(326), SITE(25918), t40894, uint32_t(2)); }); });
(void)({ const Value t40895 = c2_22179->v; ({ const Value t40896[] = {add(x_23873, Value(((std::cos(num(a2_23924)) * 1.5) * m3_23868))), Value((num(y_23874) - ((8.2 + (std::sin(num(a2_23924)) * 1.7)) * m3_23868)))}; invoke(t40895, NM(276), SITE(25919), t40896, uint32_t(2)); }); });
}
} }
(void)({ const Value t40897 = c2_22179->v; ({ const Value t40898[] = {x_23873, Value((num(y_23874) - (8.2 * m3_23868)))}; invoke(t40897, NM(326), SITE(25920), t40898, uint32_t(2)); }); });
(void)({ const Value t40899 = c2_22179->v; ({ const Value t40900[] = {Value((num(x_23873) - (2.2 * m3_23868))), Value((num(y_23874) - (8.2 * m3_23868)))}; invoke(t40899, NM(276), SITE(25921), t40900, uint32_t(2)); }); });
(void)({ const Value t40901 = c2_22179->v; ({ const Value t40902[] = {Value((num(x_23873) - (2.2 * m3_23868))), Value((num(y_23874) - (8.7 * m3_23868)))}; invoke(t40901, NM(326), SITE(25922), t40902, uint32_t(2)); }); });
(void)({ const Value t40903 = c2_22179->v; ({ const Value t40904[] = {Value((num(x_23873) - (3.0 * m3_23868))), Value((num(y_23874) - (8.9 * m3_23868)))}; invoke(t40903, NM(276), SITE(25923), t40904, uint32_t(2)); }); });
(void)({ const Value t40905 = c2_22179->v; ({ const Value t40906[] = {Value((num(x_23873) - (3.0 * m3_23868))), Value((num(y_23874) - (7.5 * m3_23868)))}; invoke(t40905, NM(276), SITE(25924), t40906, uint32_t(2)); }); });
(void)({ const Value t40907 = c2_22179->v; ({ const Value t40908[] = {Value((num(x_23873) - (2.2 * m3_23868))), Value((num(y_23874) - (7.7 * m3_23868)))}; invoke(t40907, NM(276), SITE(25925), t40908, uint32_t(2)); }); });
(void)({ const Value t40909 = c2_22179->v; invoke(t40909, NM(277), SITE(25926), nullptr, uint32_t(0)); });
(void)({ const Value t40910 = c2_22179->v; invoke(t40910, NM(291), SITE(25927), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23867, TX(2014))) {
{
Value B15_23925 = ({ const Value t40911 = get(get(world_22181, NM(104), SITE(25928)), NM(1568), SITE(25929)); truthy(t40911) ? t40911 : Value(object()); }); Value l_23926 = ({ const Value t40913 = ({ const Value t40912 = element(B15_23925, get(here3_22207->v, NM(623), SITE(25930))); truthy(t40912) ? t40912 : element(B15_23925, TX(2)); }); truthy(t40913) ? t40913 : listed({TX(2015)}); }); Value t_23927 = element(l_23926, double(i32(({ Value t40915 = ({ const Value t40914[] = {get(world_22181, NM(516), SITE(25931)), get(q2_23864, NM(532), SITE(25932)), Value(5.0)}; call(G.spread_2701, undefined, t40914, uint32_t(3)); }); (num(t40915) * num(lengthOf(l_23926, SITE(25933)))); })) | i32(0.0)));
(void)({ Value t40917 = c2_22179->v; ({ const Value t40916 = f2458(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40917, NM(27), t40916, SITE(25934)); t40916; }); });
for (Walk t40918(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t40918.next();) { Value u_23928 = t40918.now();
(void)({ const Value t40919 = c2_22179->v; ({ const Value t40920[] = {add(x_23873, Value(((num(u_23928) - 0.13) * m3_23868))), Value((num(y_23874) - (2.5 * m3_23868))), Value((0.26 * m3_23868)), Value((2.55 * m3_23868))}; invoke(t40919, NM(46), SITE(25935), t40920, uint32_t(4)); }); });
}
(void)f2460(TX(2014), x_23873, y_23874, ({ Value t40922 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t40922, double(i32((num(({ const Value t40921[] = {Value(2.0)}; call(r4_23866, undefined, t40921, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_22179, m3_23868, ink2_23871, fill_23872, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207);
(void)({ Value t40925 = c2_22179->v; ({ const Value t40924 = ({ const Value t40923[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_23868)), ((8.4 * m3_23868) / (num(lengthOf(t_23927, SITE(25936))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t40923, uint32_t(2)); }); set(t40925, NM(26), t40924, SITE(25937)); t40924; }); });
(void)({ const Value t40926 = TX(11); set(c2_22179->v, NM(31), t40926, SITE(25938)); t40926; });
(void)({ Value t40929 = c2_22179->v; ({ const Value t40928 = ({ const Value t40927[] = {G.WHITE10_2655, Value((0.5 + (0.4 * num(get(L5_22237->v, NM(502), SITE(25939))))))}; call(G.css2_2578, undefined, t40927, uint32_t(2)); }); set(t40929, NM(27), t40928, SITE(25940)); t40928; }); });
(void)({ const Value t40930 = c2_22179->v; ({ const Value t40931[] = {t_23927, x_23873, Value((num(y_23874) - (3.45 * m3_23868)))}; invoke(t40930, NM(33), SITE(25941), t40931, uint32_t(3)); }); });
(void)({ const Value t40932 = TX(13); set(c2_22179->v, NM(31), t40932, SITE(25942)); t40932; });
}
} else {
if (equal(name_23867, TX(2016))) {
{
Value l_23929 = ({ const Value t40933 = get(get(get(world_22181, NM(104), SITE(25943)), NM(843), SITE(25944)), NM(1524), SITE(25945)); truthy(t40933) ? t40933 : G.PARK_2702; }); Value K_2_23930 = ({ Value t40936 = G.PARKED2_2703; element(t40936, double(i32(({ Value t40935 = ({ const Value t40934[] = {get(world_22181, NM(516), SITE(25946)), get(q2_23864, NM(532), SITE(25947)), Value(6.0)}; call(G.spread_2701, undefined, t40934, uint32_t(3)); }); (num(t40935) * num(lengthOf(G.PARKED2_2703, SITE(25948)))); })) | i32(0.0))); }); Value k2_23931 = (equal(l_23929, G.PARK_2702) ? K_2_23930 : element(element(l_23929, double(i32(({ Value t40938 = ({ const Value t40937[] = {get(world_22181, NM(516), SITE(25949)), get(q2_23864, NM(532), SITE(25950)), Value(6.0)}; call(G.spread_2701, undefined, t40937, uint32_t(3)); }); (num(t40938) * num(lengthOf(l_23929, SITE(25951)))); })) | i32(0.0))), 0.0)); Value len__23932 = get(f884(k2_23931, undefined), NM(85), SITE(25952)); Value P16_23933 = get(get(get(world_22181, NM(104), SITE(25953)), NM(843), SITE(25954)), NM(193), SITE(25955));
(void)({ Value t40955 = made(SHAPE(478), {k2_23931, X_23869, Value((less(({ const Value t40939[] = {Value(1.0)}; call(r4_23866, undefined, t40939, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__23932, element(P16_23933, double(i32(({ Value t40941 = ({ const Value t40940[] = {Value(2.0)}; call(r4_23866, undefined, t40940, uint32_t(1)); }); (num(t40941) * num(lengthOf(P16_23933, SITE(25956)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t40952 = less(({ const Value t40948[] = {Value(7.0)}; call(r4_23866, undefined, t40948, uint32_t(1)); }), Value(0.3), 0); !t40952 ? Value(t40952) : ({ Value t40950; t40950 = ({ const Value t40951 = get(get(get(world_22181, NM(104), SITE(25966)), NM(843), SITE(25967)), NM(1569), SITE(25968)); if (t40951.none()) goto L40949; element(t40951, k2_23931); }); L40949: t40950; }); })) ? element(element(element(element(get(get(get(world_22181, NM(104), SITE(25957)), NM(843), SITE(25958)), NM(1569), SITE(25959)), k2_23931), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_22181, NM(104), SITE(25963)), NM(843), SITE(25964)), NM(1569), SITE(25965)))), TX(505)) && less(({ const Value t40947[] = {Value(7.0)}; call(r4_23866, undefined, t40947, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t40943; t40943 = element(element(({ const Value t40946 = ({ const Value t40944 = get(get(world_22181, NM(104), SITE(25960)), NM(843), SITE(25961)); ({ const Value t40945[] = {k2_23931, made(SHAPE(479), {white2_22231->v})}; invoke(t40944, NM(1569), SITE(25962), t40945, uint32_t(2)); }); }); if (t40946.none()) goto L40942; element(t40946, 0.0); }), 0.0), 0.0); L40942: t40943; }) : null)), Value((({ Value t40954 = get(L5_22237->v, NM(577), SITE(25969)); less(t40954, Value((1.0 - (4.0 * num(({ const Value t40953[] = {Value(13.0)}; call(r4_23866, undefined, t40953, uint32_t(1)); }))))), 0); }) && f2475(Value(1.1), time_22194))), Value(1.0)}); f2547(t40955, z_23865, get(world_22181, NM(42), SITE(25970)), undefined, note2_22285, c2_22179, rests_22183, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287); });
double out__23934 = (1.0 - num(({ const Value t40956[] = {get(L5_22237->v, NM(577), SITE(25971)), ({ const Value t40957[] = {Value(12.0)}; call(r4_23866, undefined, t40957, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2614, undefined, t40956, uint32_t(5)); })));
if ((less(({ const Value t40958[] = {Value(4.0)}; call(r4_23866, undefined, t40958, uint32_t(1)); }), Value(0.6), 0) && (out__23934 > 0.0))) {
{
(void)({ const double t40959 = out__23934; set(c2_22179->v, NM(30), Value(t40959), SITE(25972)); t40959; });
Value pose4_23935 = ({ Value t40961 = listed({TX(636), TX(509), TX(1079), TX(1078)}); element(t40961, double(i32((num(({ const Value t40960[] = {Value(5.0)}; call(r4_23866, undefined, t40960, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t40966 = ({ Value t40963 = add(add(X_23869, Value((num(len__23932) / 2.0))), Value(1.2)); add(t40963, ({ const Value t40962[] = {Value(6.0)}; call(r4_23866, undefined, t40962, uint32_t(1)); })); }); f2465(t40966, z_23865, ({ Obj* t40964 = object(4); copyInto(t40964, f2463(get(q2_23864, NM(532), SITE(25973)), world_22181, s2_22202, here3_22207)); t40964->put(NM(361), (equal(pose4_23935, TX(636)) ? TX(636) : TX(509))); t40964->put(NM(84), ((equal(pose4_23935, TX(1079)) || equal(pose4_23935, TX(1078))) ? pose4_23935 : ({ 0.0; undefined; }))); t40964->put(NM(370), Value((less(({ const Value t40965[] = {Value(6.0)}; call(r4_23866, undefined, t40965, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t40964}; }), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, time_22194, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
if (less(({ const Value t40967[] = {Value(8.0)}; call(r4_23866, undefined, t40967, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t40970 = ((num(X_23869) - (num(len__23932) / 2.0)) - 1.6); f2465(Value(t40970), z_23865, ({ Obj* t40968 = object(3); copyInto(t40968, f2463(add(get(q2_23864, NM(532), SITE(25974)), Value(7.0)), world_22181, s2_22202, here3_22207)); t40968->put(NM(152), Value((less(({ const Value t40969[] = {Value(9.0)}; call(r4_23866, undefined, t40969, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t40968->put(NM(370), Value(1.0)); Value{t40968}; }), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, time_22194, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
}
}
}
}
} else {
if (equal(name_23867, TX(764))) {
{
Value arid_23936 = get(element(RG_22193->v, get(here3_22207->v, NM(623), SITE(25975))), NM(719), SITE(25976)); Value fast_23937 = ({ const Value t40973 = ({ const Value t40972 = get(here3_22207->v, NM(708), SITE(25977)); !truthy(t40972) ? t40972 : Value(({ double t40971 = (num(v_22189->v) * 3.6); (t40971 > (num(get(here3_22207->v, NM(708), SITE(25978))) * 1.12)); })); }); !truthy(t40973) ? t40973 : Value((std::fabs((num(s2_22202->v) - num(X_23869))) < 130.0)); });
(void)({ Value t40977 = ({ Obj* t40974 = object(8); copyInto(t40974, ({ const Value t40975[] = {get(get(land3_22197->v, NM(843), SITE(25979)), NM(807), SITE(25980)), ({ const Value t40976[] = {world_22181, X_23869}; call(G.policeAt_1441, undefined, t40976, uint32_t(2)); })}; call(G.cop_1733, undefined, t40975, uint32_t(2)); })); t40974->put(NM(103), X_23869); t40974->put(NM(370), Value(1.0)); t40974->put(NM(296), Value(0.0)); t40974->put(NM(85), Value(4.7)); t40974->put(NM(374), Value(0.0)); t40974->put(NM(838), fast_23937); t40974->put(NM(442), Value(1.0)); Value{t40974}; }); f2547(t40977, z_23865, get(world_22181, NM(42), SITE(25981)), undefined, note2_22285, c2_22179, rests_22183, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287); });
if (truthy(fast_23937)) {
{
Value X__23940 = add(x_23873, Value((0.3 * m3_23868))); Value g_23941 = ({ const Value t40978 = c2_22179->v; ({ const Value t40979[] = {X__23940, Value((num(y_23874) - (1.5 * m3_23868))), Value(0.0), X__23940, Value((num(y_23874) - (1.5 * m3_23868))), Value((5.0 * m3_23868))}; invoke(t40978, NM(44), SITE(25982), t40979, uint32_t(6)); }); });
(void)({ const Value t40980 = g_23941; ({ const Value t40981[] = {Value(0.0), ({ const Value t40982[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_2578, undefined, t40982, uint32_t(2)); })}; invoke(t40980, NM(45), SITE(25983), t40981, uint32_t(2)); }); });
(void)({ const Value t40983 = g_23941; ({ const Value t40984[] = {Value(1.0), ({ const Value t40985[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_2578, undefined, t40985, uint32_t(2)); })}; invoke(t40983, NM(45), SITE(25984), t40984, uint32_t(2)); }); });
(void)({ const Value t40986 = g_23941; set(c2_22179->v, NM(27), t40986, SITE(25985)); t40986; });
(void)({ const Value t40987 = c2_22179->v; ({ const Value t40988[] = {Value((num(x_23873) - (5.0 * m3_23868))), Value((num(y_23874) - (7.0 * m3_23868))), Value((11.0 * m3_23868)), Value((8.0 * m3_23868))}; invoke(t40987, NM(46), SITE(25986), t40988, uint32_t(4)); }); });
}
}
Value n3_23938 = (truthy(arid_23936) ? TX(2017) : TX(24)); Value b_23939 = ({ Value t40990 = element(G.SHAPES2_2685, n3_23938); element(t40990, double(i32((num(({ const Value t40989[] = {Value(3.0)}; call(r4_23866, undefined, t40989, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t40991 = c2_22179->v; invoke(t40991, NM(119), SITE(25987), nullptr, uint32_t(0)); });
(void)({ const Value t40992[] = {c2_22179->v, b_23939, Value((num(x_23873) - (2.6 * m3_23868))), add(y_23874, Value(1.5)), Value((2.3 * m3_23868)), Value(1.1)}; call(G.poly_2696, undefined, t40992, uint32_t(6)); });
(void)({ const Value t40993[] = {c2_22179->v, b_23939, Value((num(x_23873) - (0.9 * m3_23868))), add(y_23874, Value(1.5)), Value((1.2 * m3_23868)), Value(1.2)}; call(G.poly_2696, undefined, t40993, uint32_t(6)); });
(void)({ Value t40998 = c2_22179->v; ({ const Value t40997 = ({ const Value t40994[] = {f2607(({ const Value t40995 = L5_22237->v; ({ const Value t40996[] = {element(LEAFS2_22265->v, n3_23938)}; invoke(t40995, NM(193), SITE(25988), t40996, uint32_t(1)); }); }), Value(0.5), snowy7_22269, white2_22231)}; call(G.css2_2578, undefined, t40994, uint32_t(1)); }); set(t40998, NM(27), t40997, SITE(25989)); t40997; }); });
(void)({ const Value t40999 = c2_22179->v; invoke(t40999, NM(204), SITE(25990), nullptr, uint32_t(0)); });
(void)({ Value t41002 = c2_22179->v; ({ const Value t41001 = ({ const Value t41000[] = {line10_22276->v, Value(0.4)}; call(G.css2_2578, undefined, t41000, uint32_t(2)); }); set(t41002, NM(289), t41001, SITE(25991)); t41001; }); });
(void)({ const double t41003 = 0.8; set(c2_22179->v, NM(290), Value(t41003), SITE(25992)); t41003; });
(void)({ const Value t41004 = c2_22179->v; invoke(t41004, NM(291), SITE(25993), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23867, TX(2018))) {
{
double out__23942 = (1.0 - num(({ const Value t41005[] = {get(L5_22237->v, NM(577), SITE(25994)), ({ const Value t41006[] = {Value(12.0)}; call(r4_23866, undefined, t41006, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2614, undefined, t41005, uint32_t(5)); })));
(void)({ const double t41007 = out__23942; set(c2_22179->v, NM(30), Value(t41007), SITE(25995)); t41007; });
if ((out__23942 > 0.0)) {
(void)({ Value t41014 = ({ Obj* t41008 = object(4); copyInto(t41008, f2463(get(q2_23864, NM(532), SITE(25996)), world_22181, s2_22202, here3_22207)); t41008->put(NM(84), ({ Value t41010 = listed({TX(510), TX(1393), TX(1074), ({ 0.0; undefined; })}); element(t41010, double(i32((num(({ const Value t41009[] = {Value(2.0)}; call(r4_23866, undefined, t41009, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t41008->put(NM(297), Value((less(({ const Value t41011[] = {Value(5.0)}; call(r4_23866, undefined, t41011, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t41008->put(NM(597), TX(1384)); Value{t41008}; }); Value t41015 = (less(({ const Value t41012[] = {Value(3.0)}; call(r4_23866, undefined, t41012, uint32_t(1)); }), Value(0.35), 0) ? TX(970) : null); f2467(q2_23864, Value(60.0), Value(1.3), t41014, t41015, (less(({ const Value t41013[] = {Value(4.0)}; call(r4_23866, undefined, t41013, uint32_t(1)); }), Value(0.5), 0) ? f2463(add(get(q2_23864, NM(532), SITE(25997)), Value(3.0)), world_22181, s2_22202, here3_22207) : null), time_22194, folk4_22404, animal_22406, note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, lives_22400, herd_22408, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
}
}
} else {
{
(void)f2459(x_23873, y_23874, Value((equal(name_23867, TX(2020)) ? 2.0 : (equal(name_23867, TX(2019)) ? 2.3 : 0.8))), L5_22237, SOFT11_22240, c2_22179, m3_23868);
(void)f2460(name_23867, x_23873, y_23874, ({ const Value t41016 = element(made(SHAPE(480), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_23867); truthy(t41016) ? t41016 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_22179, m3_23868, ink2_23871, fill_23872, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207);
double out__23943 = (1.0 - num(({ const Value t41017[] = {get(L5_22237->v, NM(577), SITE(25998)), ({ const Value t41018[] = {Value(12.0)}; call(r4_23866, undefined, t41018, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2614, undefined, t41017, uint32_t(5)); })));
if (((equal(name_23867, TX(2021)) && less(({ const Value t41019[] = {Value(1.0)}; call(r4_23866, undefined, t41019, uint32_t(1)); }), Value(0.55), 0)) && (out__23943 > 0.0))) {
(void)({ const double t41020 = out__23943; set(c2_22179->v, NM(30), Value(t41020), SITE(25999)); t41020; });
(void)({ double t41022 = (num(X_23869) - 0.3); f2465(Value(t41022), z_23865, ({ Obj* t41021 = object(2); copyInto(t41021, f2463(get(q2_23864, NM(532), SITE(26000)), world_22181, s2_22202, here3_22207)); t41021->put(NM(361), TX(1324)); Value{t41021}; }), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, time_22194, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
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
}
}
}
}
(void)({ const Value t41023 = c2_22179->v; invoke(t41023, NM(40), SITE(26001), nullptr, uint32_t(0)); });
return undefined;
}
// zf 85686
Value f2484(Value X_24109, Value world_22181) { 
return add(f2634(X_24109, world_22181), Value(0.75));
}
// at19 85778
Value f2500(Value z_24171, double d_24172, double z0_24166, Value q2_24165, Value world_22181, Box* land3_22197, Box* PX_22215, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double wide4_24173 = (1.35 + (1.5 * (1.0 - num(({ const Value t41617[] = {z_24171, Value(z0_24166), Value((z0_24166 + 5.0))}; call(G.ease_267, undefined, t41617, uint32_t(3)); }))))); Value X_24174 = add(get(q2_24165, NM(103), SITE(26354)), Value((d_24172 * wide4_24173))); Value h5_24175 = (less(z_24171, Value(46.0), 0) ? ({ const Value t41618 = world_22181; ({ const Value t41619[] = {X_24174}; invoke(t41618, NM(42), SITE(26355), t41619, uint32_t(1)); }); }) : (less(z_24171, Value(53.0), 0) ? ({ const Value t41620[] = {({ const Value t41621 = world_22181; ({ const Value t41622[] = {X_24174}; invoke(t41621, NM(42), SITE(26356), t41622, uint32_t(1)); }); }), ({ const Value t41623 = land3_22197->v; ({ const Value t41624[] = {X_24174, Value(53.0)}; invoke(t41623, NM(81), SITE(26357), t41624, uint32_t(2)); }); }), Value(((num(z_24171) - 46.0) / 7.0))}; call(G.mix3_265, undefined, t41620, uint32_t(3)); }) : ({ const Value t41625 = land3_22197->v; ({ const Value t41626[] = {X_24174, z_24171}; invoke(t41625, NM(81), SITE(26358), t41626, uint32_t(2)); }); })));
return listed({f2590(X_24174, z_24171, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(h5_24175, z_24171, yh_22212, H0_22209, f3_22200, dz_22192))});
}
// H7 86729
double f2581(Value X_24739, Value world_22181) { 
return (num(({ const Value t43217 = world_22181; ({ const Value t43218[] = {X_24739}; invoke(t43217, NM(42), SITE(27318), t43218, uint32_t(1)); }); })) - 0.12);
}
// slipNear 82863
Value f2646(double X_24995, Box* stop2_22335) { Globals& G = *now_; 
return (truthy(({ const Value t43552 = stop2_22335->v; !truthy(t43552) ? t43552 : Value(({ double t43551 = std::fabs((X_24995 - num(get(stop2_22335->v, NM(103), SITE(27507))))); less(Value(t43551), add(get(G.STOP_1423, NM(123), SITE(27508)), Value(36.0)), 0); })); })) ? ({ const Value t43550[] = {Value((X_24995 - num(get(stop2_22335->v, NM(103), SITE(27506)))))}; call(G.verge_1754, undefined, t43550, uint32_t(1)); }) : Value(99.0));
}
// function 86882
Value w2714(const Call& c) { (void)c;   const Value x_25302 = c.fn->held_()[0]; const Value dir_25295 = c.fn->held_()[1]; const Value a2_25333 = c.fn->held_()[2]; const double lean6_25314 = num(c.fn->held_()[3]);  Value b_25334 = c[0]; 
return ({ Value t43869 = add(x_25302, Value((num(dir_25295) * num(a2_25333)))); add(t43869, Value((lean6_25314 * num(b_25334)))); });
}
// function 88143
Value w2746(const Call& c) { (void)c;   const Value K2_25493 = c.fn->held_()[0]; const Value R6_25499 = c.fn->held_()[1]; const double d_25510 = num(c.fn->held_()[2]);  Value z_25511 = c[0]; 
return listed({({ const Value t44359 = K2_25493; ({ const Value t44360[] = {({ Value t44365 = ({ const Value t44361 = R6_25499; ({ const Value t44362[] = {z_25511}; invoke(t44361, NM(481), SITE(28131), t44362, uint32_t(1)); }); }); add(t44365, Value(((d_25510 * num(({ const Value t44363 = R6_25499; ({ const Value t44364[] = {z_25511}; invoke(t44363, NM(4), SITE(28132), t44364, uint32_t(1)); }); }))) / 2.0))); }), z_25511}; invoke(t44359, NM(523), SITE(28133), t44360, uint32_t(2)); }); }), ({ const Value t44366 = K2_25493; ({ const Value t44367[] = {({ const Value t44368 = get(K2_25493, NM(104), SITE(28134)); ({ const Value t44369[] = {({ Value t44374 = ({ const Value t44370 = R6_25499; ({ const Value t44371[] = {z_25511}; invoke(t44370, NM(481), SITE(28135), t44371, uint32_t(1)); }); }); add(t44374, Value(((d_25510 * num(({ const Value t44372 = R6_25499; ({ const Value t44373[] = {z_25511}; invoke(t44372, NM(4), SITE(28136), t44373, uint32_t(1)); }); }))) / 2.0))); }), z_25511}; invoke(t44368, NM(81), SITE(28137), t44369, uint32_t(2)); }); }), z_25511}; invoke(t44366, NM(524), SITE(28138), t44367, uint32_t(2)); }); })});
}
// function 90289
Value w2790(const Call& c) { (void)c;   const Value c2_25695 = c.fn->held_()[0]; const Value x_25690 = c.fn->held_()[1]; const double w_25692 = num(c.fn->held_()[2]); const Value y_25691 = c.fn->held_()[3]; const double h4_25693 = num(c.fn->held_()[4]); const double foot8_25711 = num(c.fn->held_()[5]); const Value css12_25697 = c.fn->held_()[6]; const Value shade10_25713 = c.fn->held_()[7]; const double hard_25714 = num(c.fn->held_()[8]); const Value o_25694 = c.fn->held_()[9];  Value side8_25730 = c[0]; Value share9_25731 = c[1]; 
(void)({ const Value t44791 = c2_25695; invoke(t44791, NM(119), SITE(28429), nullptr, uint32_t(0)); });
Value cx_25732 = add(x_25690, Value(({ double t44792 = (num(side8_25730) * w_25692); (t44792 * (0.02 + (0.06 * num(f2783(5.0, o_25694))))); })));
(void)({ const Value t44793 = c2_25695; ({ const Value t44794[] = {add(cx_25732, Value(((num(side8_25730) * w_25692) * 0.04))), Value((num(y_25691) - (h4_25693 * 1.1)))}; invoke(t44793, NM(326), SITE(28430), t44794, uint32_t(2)); }); });
(void)({ const Value t44795 = c2_25695; ({ const Value t44796[] = {cx_25732, Value((num(y_25691) - (h4_25693 * 0.8)))}; invoke(t44795, NM(276), SITE(28431), t44796, uint32_t(2)); }); });
(void)({ const Value t44797 = c2_25695; ({ const Value t44798[] = {add(cx_25732, Value(((num(side8_25730) * w_25692) * 0.05))), Value((num(y_25691) - (h4_25693 * 0.62)))}; invoke(t44797, NM(276), SITE(28432), t44798, uint32_t(2)); }); });
(void)({ const Value t44799 = c2_25695; ({ const Value t44800[] = {Value((num(cx_25732) - ((num(side8_25730) * w_25692) * 0.02))), Value((num(y_25691) - (h4_25693 * foot8_25711)))}; invoke(t44799, NM(276), SITE(28433), t44800, uint32_t(2)); }); });
(void)({ const Value t44801 = c2_25695; ({ const Value t44802[] = {add(cx_25732, Value(((num(side8_25730) * w_25692) * 0.12))), Value((num(y_25691) - ((h4_25693 * foot8_25711) * 0.55)))}; invoke(t44801, NM(276), SITE(28434), t44802, uint32_t(2)); }); });
(void)({ const Value t44803 = c2_25695; ({ const Value t44804[] = {add(cx_25732, Value(((num(side8_25730) * w_25692) * 0.06))), add(y_25691, Value(6.0))}; invoke(t44803, NM(276), SITE(28435), t44804, uint32_t(2)); }); });
(void)({ const Value t44805 = c2_25695; ({ const Value t44806[] = {add(cx_25732, Value(((num(side8_25730) * w_25692) * 1.2))), add(y_25691, Value(6.0))}; invoke(t44805, NM(276), SITE(28436), t44806, uint32_t(2)); }); });
(void)({ const Value t44807 = c2_25695; ({ const Value t44808[] = {add(cx_25732, Value(((num(side8_25730) * w_25692) * 1.2))), Value((num(y_25691) - (h4_25693 * 1.1)))}; invoke(t44807, NM(276), SITE(28437), t44808, uint32_t(2)); }); });
(void)({ const Value t44809 = c2_25695; invoke(t44809, NM(277), SITE(28438), nullptr, uint32_t(0)); });
(void)({ const Value t44811 = ({ const Value t44810[] = {shade10_25713, Value(((0.72 * hard_25714) * num(share9_25731)))}; call(css12_25697, undefined, t44810, uint32_t(2)); }); set(c2_25695, NM(27), t44811, SITE(28439)); t44811; });
(void)({ const Value t44812 = c2_25695; invoke(t44812, NM(204), SITE(28440), nullptr, uint32_t(0)); });
return undefined;
}
// r4 92615
Value f2916(double n4_26624, double s2_26614) { Globals& G = *now_; 
return ({ const Value t46615[] = {Value(s2_26614), Value(n4_26624)}; call(G.hash_268, undefined, t46615, uint32_t(2)); });
}
// function 92624
Value w2920(const Call& c) { (void)c;   const double w_26613 = num(c.fn->held_()[0]); const double g_26621 = num(c.fn->held_()[1]);  Value b_26633 = c[0]; 
return listed({listed({Value(((w_26613 - g_26621) + 0.7)), b_26633}), listed({Value((w_26613 - 0.7)), b_26633})});
}
// function 97177
Value w2956(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26936 = c.fn->held_()[0]; const Value d_26937 = c.fn->held_()[1];  Value P15_26938 = c[0]; Value r4_26939 = c[1]; Value i_26940 = c[2]; Value X_26941 = c[3]; Value Q6_26942 = c[4]; Value K3_26943 = c[5]; Value on14_26944 = c[6]; 
Value town2_26945 = ({ const Value t47222[] = {K3_26943, X_26941}; call(G.townAt_989, undefined, t47222, uint32_t(2)); }); Value sorts_26946 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_26947 = ({ const Value t47224 = ({ const Value t47223[] = {get(K3_26943, NM(515), SITE(29841)), town2_26945, Value(26.0), Value(18.0), Value(4.0)}; call(G.once2_988, undefined, t47223, uint32_t(5)); }); ({ const Value t47225[] = {i_26940}; invoke(t47224, NM(229), SITE(29842), t47225, uint32_t(1)); }); }); double turn8_26948 = double(i32((num(({ const Value t47226[] = {get(get(K3_26943, NM(515), SITE(29843)), NM(516), SITE(29844)), Value(1911.0), Value(double(i32(num(get(town2_26945, NM(103), SITE(29845)))) | i32(0.0)))}; call(G.hash_268, undefined, t47226, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_26949 = (equal(own9_26947, Value(6.0)) ? Value(4.0) : (equal(own9_26947, Value(11.0)) ? Value(6.0) : (less(own9_26947, Value(0.0), 3) ? Value(((Jmod(num(own9_26947), 3.0) == 1.0) ? 1.0 : (equal(own9_26947, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_26946, Jmod((Jmod(num(i_26940), 6.0) + 6.0), 6.0))))); Value C7_26950 = ({ Value t47228 = G.NEON2_2846; element(t47228, ({ Value t47227 = G.COLS3_2881; element(t47227, Jmod((Jmod(num(i_26940), 6.0) + 6.0), 6.0)); })); }); Value D11_26951 = ({ Value t47230 = G.NEON2_2846; element(t47230, ({ Value t47229 = G.COLS3_2881; element(t47229, Jmod((Jmod(((num(i_26940) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_26949, Value(3.0), 0)) {
{
double h4_26952 = (10.0 + (4.0 * num(({ const Value t47231[] = {Value(1.0)}; call(r4_26939, undefined, t47231, uint32_t(1)); })))); Value n3_26953 = ({ Value t47234 = G.NAMES7_3059; element(t47234, Jmod(({ double t47233 = ({ Value t47232 = add(own9_26947, Value(turn8_26948)); (num(t47232) - double(less(own9_26947, Value(6.0), 1))); }); (t47233 - double(less(own9_26947, Value(11.0), 1))); }), 16.0)); });
(void)f2951(K3_26943, P15_26938, 1.0, 23.0, h4_26952, C7_26950, D11_26951, n3_26953, Value(double(i32(num(i_26940)) & i32(1023.0))));
if (equal(o_26949, Value(1.0))) {
{
(void)({ const Value t47235 = P15_26938; ({ const Value t47236[] = {listed({listed({listed({Value(4.0), Value((h4_26952 - 2.0))}), listed({Value(4.0), Value((h4_26952 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t47235, NM(210), SITE(29846), t47236, uint32_t(3)); }); });
(void)({ const Value t47237 = P15_26938; ({ const Value t47238[] = {Value(2.4), Value(h4_26952), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t47237, NM(488), SITE(29847), t47238, uint32_t(5)); }); });
(void)({ const Value t47239[] = {K3_26943, P15_26938, ({ const Value t47246 = element(({ const Value t47244 = ({ const Value t47242 = ({ const Value t47240 = n3_26953; ({ const Value t47241[] = {TX(2145), TX(2)}; invoke(t47240, NM(1662), SITE(29848), t47241, uint32_t(2)); }); }); ({ const Value t47243[] = {TX(67)}; invoke(t47242, NM(20), SITE(29849), t47243, uint32_t(1)); }); }); ({ const Value t47245[] = {Value(function(w2957, "", 2, {}, 2))}; invoke(t47244, NM(78), SITE(29850), t47245, uint32_t(1)); }); }), 0.0); ({ const Value t47247[] = {Value(0.0), Value(10.0)}; invoke(t47246, NM(74), SITE(29851), t47247, uint32_t(2)); }); }), Value(4.0), Value((h4_26952 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t47252 = ({ const Value t47250 = ({ const Value t47248 = n3_26953; ({ const Value t47249[] = {TX(2145), TX(2)}; invoke(t47248, NM(1662), SITE(29852), t47249, uint32_t(2)); }); }); ({ const Value t47251[] = {TX(67)}; invoke(t47250, NM(20), SITE(29853), t47251, uint32_t(1)); }); }); ({ const Value t47253[] = {Value(function(w2958, "", 2, {}, 2))}; invoke(t47252, NM(78), SITE(29854), t47253, uint32_t(1)); }); }), 0.0), SITE(29855)))) * 0.96))), D11_26951, on14_26944}; call(G.down_3052, undefined, t47239, uint32_t(8)); });
(void)({ const Value t47254[] = {K3_26943, P15_26938, listed({listed({listed({Value(2.4), Value(h4_26952)}), listed({Value(2.4), Value((h4_26952 + 11.0))}), listed({Value(5.6), Value((h4_26952 + 11.0))}), listed({Value(5.6), Value(h4_26952)})})}), C7_26950, Value(1.6)}; call(G.tube5_2851, undefined, t47254, uint32_t(5)); });
}
} else {
if (equal(o_26949, Value(2.0))) {
(void)({ const Value t47255[] = {K3_26943, P15_26938, Value(function(w2959, "", 2, {Value(h4_26952), C7_26950}, 2))}; call(G.alive_2632, undefined, t47255, uint32_t(3)); });
}
}
}
} else {
if (equal(o_26949, Value(3.0))) {
{
(void)({ const Value t47256 = P15_26938; ({ const Value t47257[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t47259 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t47259, double(i32((num(({ const Value t47258[] = {Value(6.0)}; call(r4_26939, undefined, t47258, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47256, NM(488), SITE(29856), t47257, uint32_t(5)); }); });
{ double f3_26960 = 0.0;
for (; (f3_26960 < 2.0); (f3_26960 = (f3_26960 + 1.0))) {
{ double e_26961 = 0.0;
for (; (e_26961 < 6.0); (e_26961 = (e_26961 + 1.0))) {
{
(void)({ const Value t47262 = P15_26938; ({ const Value t47263[] = {Value((1.0 + (e_26961 * 4.0))), Value(((f3_26960 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t47265 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47265, double(i32((num(({ const Value t47264[] = {Value(7.0)}; call(r4_26939, undefined, t47264, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47262, NM(488), SITE(29857), t47263, uint32_t(5)); }); });
(void)({ const Value t47266 = P15_26938; ({ const Value t47267[] = {Value((2.4 + (e_26961 * 4.0))), Value(((f3_26960 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t47269 = ({ double t47268 = (double(i32(num(i_26940)) & i32(127.0)) * 7.0); (t47268 + (f3_26960 * 6.0)); }); (t47269 + e_26961); }))}; invoke(t47266, NM(495), SITE(29858), t47267, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t47270 = P15_26938; ({ const Value t47271[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47270, NM(488), SITE(29859), t47271, uint32_t(5)); }); });
(void)({ const Value t47272 = P15_26938; ({ const Value t47273[] = {({ const Value t47276 = ({ const Value t47274 = global(NM(122), SITE(29860)); ({ const Value t47275[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w2960, "", 2, {}, 2))}; invoke(t47274, NM(123), SITE(29861), t47275, uint32_t(2)); }); }); ({ const Value t47277[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t47276, NM(358), SITE(29862), t47277, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t47272, NM(210), SITE(29863), t47273, uint32_t(3)); }); });
(void)({ const Value t47278 = P15_26938; ({ const Value t47279[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47278, NM(488), SITE(29864), t47279, uint32_t(5)); }); });
{
Value q2_26964 = ({ Value t47281 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47281, double(i32((num(({ const Value t47280[] = {Value(8.0)}; call(r4_26939, undefined, t47280, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_26965 = double(i32((num(({ const Value t47282[] = {Value(9.0)}; call(r4_26939, undefined, t47282, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t47283 = P15_26938; ({ const Value t47284[] = {((e_26965 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_26965 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_26964}; invoke(t47283, NM(487), SITE(29865), t47284, uint32_t(2)); }); });
}
(void)({ const Value t47285[] = {K3_26943, P15_26938, TX(2087), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2846, NM(559), SITE(29866)), on14_26944}; call(G.word2_3051, undefined, t47285, uint32_t(8)); });
(void)({ const Value t47286[] = {K3_26943, P15_26938, (less(({ const Value t47287[] = {Value(5.0)}; call(r4_26939, undefined, t47287, uint32_t(1)); }), Value(0.5), 0) ? TX(2132) : TX(2146)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2846, NM(1663), SITE(29867))}; call(G.word2_3051, undefined, t47286, uint32_t(7)); });
(void)({ const Value t47288[] = {K3_26943, P15_26938, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_3050, undefined, t47288, uint32_t(7)); });
(void)({ const Value t47289[] = {K3_26943, P15_26938, Value(function(w2961, "", 1, {X_26941, r4_26939}, 2))}; call(G.alive_2632, undefined, t47289, uint32_t(3)); });
}
} else {
if (equal(o_26949, Value(4.0))) {
{
(void)({ const Value t47290 = P15_26938; ({ const Value t47291[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t47290, NM(488), SITE(29868), t47291, uint32_t(5)); }); });
(void)({ const Value t47292 = P15_26938; ({ const Value t47293[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t47294 = P15_26938; ({ const Value t47295[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t47294, NM(491), SITE(29869), t47295, uint32_t(1)); }); })}; invoke(t47292, NM(487), SITE(29870), t47293, uint32_t(2)); }); });
(void)({ const Value t47296 = P15_26938; ({ const Value t47297[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t47296, NM(487), SITE(29871), t47297, uint32_t(2)); }); });
Value h4_26967 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t47298[] = {K3_26943, P15_26938, listed({h4_26967, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2846, NM(1042), SITE(29872)), Value(1.8)}; call(G.tube5_2851, undefined, t47298, uint32_t(5)); });
(void)({ const Value t47299 = P15_26938; ({ const Value t47300[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47299, NM(488), SITE(29873), t47300, uint32_t(5)); }); });
(void)({ const Value t47301 = P15_26938; ({ const Value t47302[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t47301, NM(488), SITE(29874), t47302, uint32_t(5)); }); });
(void)({ const Value t47303[] = {K3_26943, P15_26938, TX(2147), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2846, NM(1042), SITE(29875)), on14_26944}; call(G.word2_3051, undefined, t47303, uint32_t(8)); });
(void)({ const Value t47304[] = {K3_26943, P15_26938, TX(2148), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2846, NM(559), SITE(29876))}; call(G.word2_3051, undefined, t47304, uint32_t(7)); });
(void)({ const Value t47305[] = {P15_26938, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_26940)) & i32(15.0)))}; call(G.palm2_2727, undefined, t47305, uint32_t(5)); });
{ double e_26968 = 0.0;
for (; (e_26968 < 5.0); (e_26968 = (e_26968 + 1.0))) {
(void)({ const Value t47307 = P15_26938; ({ const Value t47308[] = {Value((14.0 + (e_26968 * 2.0))), Value(0.0), Value(0.8), TX(24), Value(e_26968)}; invoke(t47307, NM(500), SITE(29877), t47308, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_26949, Value(5.0))) {
{
double h4_26969 = 7.6;
(void)({ const Value t47309 = P15_26938; ({ const Value t47310[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_26969), ({ Value t47312 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t47312, double(i32((num(({ const Value t47311[] = {Value(6.0)}; call(r4_26939, undefined, t47311, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47309, NM(488), SITE(29878), t47310, uint32_t(5)); }); });
{ double e_26970 = 0.0;
for (; (e_26970 < 4.0); (e_26970 = (e_26970 + 1.0))) {
{
double a2_26971 = (0.5 + (e_26970 * 6.3)); Value cc_26972 = ({ Value t47315 = G.NEON2_2846; element(t47315, ({ Value t47314 = G.COLS3_2881; element(t47314, Jmod((Jmod(num(add(i_26940, Value(e_26970))), 6.0) + 6.0), 6.0)); })); });
Value what_26973 = ({ Value t47318 = G.SIDE5_3060; element(t47318, Jmod((Jmod(({ double t47317 = ({ double t47316 = (std::floor((num(i_26940) / 6.0)) * 8.0); (t47316 + ((Jmod((Jmod(num(i_26940), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t47317 + e_26970); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t47319 = P15_26938; ({ const Value t47320[] = {Value(a2_26971), Value(0.3), Value(5.6), Value(2.9), ({ const Value t47321 = K3_26943; ({ const Value t47322[] = {({ const Value t47323 = K3_26943; ({ const Value t47324[] = {({ const Value t47325 = L5_26936; ({ const Value t47326[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t47325, NM(193), SITE(29879), t47326, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t47327 = L5_26936; ({ const Value t47328[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47327, NM(220), SITE(29880), t47328, uint32_t(4)); }); }))))}; invoke(t47323, NM(480), SITE(29881), t47324, uint32_t(3)); }); })}; invoke(t47321, NM(479), SITE(29882), t47322, uint32_t(1)); }); })}; invoke(t47319, NM(488), SITE(29883), t47320, uint32_t(5)); }); });
(void)({ const Value t47329[] = {K3_26943, P15_26938, Value(a2_26971), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(79), {what_26973, Value(({ double t47330 = (num(i_26940) * 4.0); (t47330 + e_26970); })), ({ const Value t47331 = L5_26936; ({ const Value t47332[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47331, NM(220), SITE(29884), t47332, uint32_t(4)); }); })})}; call(G.goods_7402, undefined, t47329, uint32_t(7)); });
(void)({ const Value t47333 = P15_26938; ({ const Value t47334[] = {Value((a2_26971 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t47333, NM(488), SITE(29885), t47334, uint32_t(5)); }); });
(void)({ const Value t47335[] = {K3_26943, P15_26938, what_26973, Value((a2_26971 + 2.8)), Value(3.8), Value(1.2), cc_26972, ((e_26970 == 1.0) ? on14_26944 : Value(1.0))}; call(G.word2_3051, undefined, t47335, uint32_t(8)); });
}
} }
(void)({ const Value t47336 = P15_26938; ({ const Value t47337[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_26940)) & i32(255.0)))}; invoke(t47336, NM(495), SITE(29886), t47337, uint32_t(9)); }); });
}
} else {
if (equal(o_26949, Value(6.0))) {
{
(void)({ const Value t47338 = P15_26938; ({ const Value t47339[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t47338, NM(488), SITE(29887), t47339, uint32_t(5)); }); });
(void)({ const Value t47340 = P15_26938; ({ const Value t47341[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t47342 = K3_26943; ({ const Value t47343[] = {({ const Value t47344 = K3_26943; ({ const Value t47345[] = {({ const Value t47346 = L5_26936; ({ const Value t47347[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t47346, NM(193), SITE(29888), t47347, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_26937)))}; invoke(t47344, NM(480), SITE(29889), t47345, uint32_t(3)); }); })}; invoke(t47342, NM(479), SITE(29890), t47343, uint32_t(1)); }); })}; invoke(t47340, NM(487), SITE(29891), t47341, uint32_t(2)); }); });
(void)({ const Value t47348 = P15_26938; ({ const Value t47349[] = {({ Value t47351 = listed({TX(2149), TX(2150), TX(2151)}); element(t47351, double(i32((num(({ const Value t47350[] = {Value(3.0)}; call(r4_26939, undefined, t47350, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t47348, NM(39), SITE(29892), t47349, uint32_t(5)); }); });
(void)({ const Value t47352[] = {K3_26943, P15_26938, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_3050, undefined, t47352, uint32_t(7)); });
(void)({ const Value t47353[] = {K3_26943, P15_26938, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_3050, undefined, t47353, uint32_t(7)); });
(void)({ const Value t47354 = P15_26938; ({ const Value t47355[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t47354, NM(488), SITE(29893), t47355, uint32_t(5)); }); });
(void)({ const Value t47356[] = {K3_26943, P15_26938, TX(2152), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2846, NM(1116), SITE(29894)), on14_26944}; call(G.down_3052, undefined, t47356, uint32_t(8)); });
(void)({ const Value t47357[] = {K3_26943, P15_26938, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2846, NM(1664), SITE(29895)), Value(1.8)}; call(G.tube5_2851, undefined, t47357, uint32_t(5)); });
(void)({ const Value t47358 = P15_26938; ({ const Value t47359[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t47360 = K3_26943; ({ const Value t47361[] = {({ const Value t47362 = K3_26943; ({ const Value t47363[] = {({ const Value t47364 = L5_26936; ({ const Value t47365[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t47364, NM(193), SITE(29896), t47365, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t47366 = L5_26936; ({ const Value t47367[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47366, NM(220), SITE(29897), t47367, uint32_t(4)); }); }))))}; invoke(t47362, NM(480), SITE(29898), t47363, uint32_t(3)); }); })}; invoke(t47360, NM(479), SITE(29899), t47361, uint32_t(1)); }); }), Value(false)}; invoke(t47358, NM(488), SITE(29900), t47359, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t47368 = P15_26938; ({ const Value t47369[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t47368, NM(488), SITE(29901), t47369, uint32_t(5)); }); });
(void)({ const Value t47370[] = {P15_26938, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26940)) & i32(15.0)))}; call(G.palm2_2727, undefined, t47370, uint32_t(5)); });
(void)({ const Value t47371[] = {P15_26938, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26940, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2727, undefined, t47371, uint32_t(5)); });
(void)({ const Value t47372 = P15_26938; ({ const Value t47373[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t47372, NM(488), SITE(29902), t47373, uint32_t(5)); }); });
(void)({ const Value t47374 = P15_26938; ({ const Value t47375[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t47374, NM(487), SITE(29903), t47375, uint32_t(2)); }); });
(void)({ const Value t47376 = P15_26938; ({ const Value t47377[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_26940)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t47376, NM(495), SITE(29904), t47377, uint32_t(10)); }); });
(void)({ const Value t47378 = P15_26938; ({ const Value t47379[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t47378, NM(488), SITE(29905), t47379, uint32_t(5)); }); });
(void)({ const Value t47380[] = {K3_26943, P15_26938, ({ Value t47381 = listed({TX(2153), TX(2154), TX(2155), TX(2156)}); element(t47381, Jmod((Jmod(std::floor((num(i_26940) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2846, NM(24), SITE(29906)), on14_26944}; call(G.word2_3051, undefined, t47380, uint32_t(8)); });
(void)({ const Value t47382[] = {K3_26943, P15_26938, TX(2157), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2846, NM(1116), SITE(29907))}; call(G.word2_3051, undefined, t47382, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// h4 97361
double f2980(Value X_27088, Value K2_27065) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t47648[] = {get(get(K2_27065, NM(515), SITE(30134)), NM(516), SITE(30135)), Value(1931.0), Value((num(X_27088) / 300.0))}; call(G.noise_269, undefined, t47648, uint32_t(3)); }))));
}
// r4 98302
Value f3003(Value e_27256, Value q2_27231, Box* j_27238) { Globals& G = *now_; 
return ({ const Value t47993[] = {get(q2_27231, NM(532), SITE(30316)), add(Value(340.0), e_27256), j_27238->v}; call(G.hash_268, undefined, t47993, uint32_t(3)); });
}
Value w3003(const Call& c) { (void)c; const Value q2_27231 = c.fn->held_()[0]; Box* j_27238 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3003(c[0], q2_27231, j_27238)); }
// function 98917
Value w3015(const Call& c) { (void)c;   const Value T6_27327 = c.fn->held_()[0];  Value o_27334 = c[0]; 
return ({ const Value t48149 = T6_27327; ({ const Value t48150[] = {o_27334}; invoke(t48149, NM(204), SITE(30412), t48150, uint32_t(1)); }); });
}
// r4 99756
Value f3029(Value n3_27398, Value world_27376, Box* i_27393) { Globals& G = *now_; 
return ({ const Value t48329[] = {get(world_27376, NM(516), SITE(30504)), add(Value(2200.0), n3_27398), i_27393->v}; call(G.hash_268, undefined, t48329, uint32_t(3)); });
}
Value w3029(const Call& c) { (void)c; const Value world_27376 = c.fn->held_()[0]; Box* i_27393 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3029(c[0], world_27376, i_27393)); }
// function 100272
Value w3063(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_27661 = c.fn->held_()[0]; const double out10_27663 = num(c.fn->held_()[1]); const Value P15_27658 = c.fn->held_()[2]; const Value K2_27650 = c.fn->held_()[3]; const double m3_27655 = num(c.fn->held_()[4]);  Value x_27684 = c[0]; Value b_27685 = c[1]; Value t48917 = c[2]; if (t48917.undef()) t48917 = Value(2.6); Value R6_27686 = t48917; Value t48918 = c[3]; if (t48918.undef()) t48918 = G.WARM14_3158; Value col_27687 = t48918; 
if (less(get(L5_27661, NM(65), SITE(30894)), Value(0.03), 0)) {
return undefined;
}
double v_27688 = (num(get(L5_27661, NM(65), SITE(30895))) * (0.35 + (0.65 * out10_27663)));
(void)({ const Value t48919 = P15_27658; ({ const Value t48920[] = {x_27684, b_27685, Value(0.1), ({ const Value t48921 = K2_27650; ({ const Value t48922[] = {col_27687, Value((0.95 * v_27688))}; invoke(t48921, NM(479), SITE(30896), t48922, uint32_t(2)); }); }), Value(false)}; invoke(t48919, NM(349), SITE(30897), t48920, uint32_t(5)); }); });
(void)({ const Value t48923[] = {K2_27650, ({ const Value t48924 = P15_27658; ({ const Value t48925[] = {x_27684}; invoke(t48924, NM(481), SITE(30898), t48925, uint32_t(1)); }); }), ({ const Value t48926 = P15_27658; ({ const Value t48927[] = {b_27685}; invoke(t48926, NM(485), SITE(30899), t48927, uint32_t(1)); }); }), Value((num(R6_27686) * m3_27655)), col_27687, Value((0.34 * v_27688))}; call(G.glow2_2850, undefined, t48923, uint32_t(6)); });
return undefined;
}
// function 101470
Value w3115(const Call& c) { (void)c;     Value a2_28033 = c[0]; Value b_28034 = c[1]; 
return Value(({ Value t49593 = element(b_28034, 2.0); (num(t49593) - num(element(a2_28033, 2.0))); }));
}
// path4 101860
Value f3153(double up6_28379, Value c2_28371, Value N8_28362, Value i0_28361, Value dx_28364, Value x02_28363, Value SP_28365, Value Y_28366, double m3_28374, Value K2_28358) { 
bool p_28380 = false;
(void)({ const Value t50318 = c2_28371; invoke(t50318, NM(119), SITE(31740), nullptr, uint32_t(0)); });
{ double i_28381 = 0.0;
for (; less(Value(i_28381), N8_28362, 0); (i_28381 = (i_28381 + 1.0))) {
{
if (!f3151((num(add(i0_28361, Value(i_28381))) * num(dx_28364)), K2_28358)) {
{
(void)(p_28380 = false);
continue;
}
}
(void)({ const Value t50320 = c2_28371; const Value t50321 = element(t50320, (p_28380 ? TX(257) : TX(258))); ({ const Value t50322[] = {add(x02_28363, Value((i_28381 * num(SP_28365)))), Value((num(element(Y_28366, i_28381)) - (up6_28379 * m3_28374)))}; call(t50321, t50320, t50322, uint32_t(2)); }); });
(void)(p_28380 = true);
}
} }
return undefined;
}
// fronts7 103387
Value f3167(Value K2_28515) { Globals& G = *now_; 
const Value t50659 = K2_28515; needObject(t50659); Value world_28516 = get(t50659, NM(515), SITE(31925)); Value right3_28517 = get(t50659, NM(526), SITE(31926)); Value box11_28518 = get(t50659, NM(488), SITE(31927)); Value PX_28519 = get(t50659, NM(523), SITE(31928)); Value PY_28520 = get(t50659, NM(524), SITE(31929)); Value f3_28521 = get(t50659, NM(116), SITE(31930)); Value dz_28522 = get(t50659, NM(517), SITE(31931)); Value s2_28523 = get(t50659, NM(103), SITE(31932)); Value around2_28524 = get(t50659, NM(450), SITE(31933)); Value clearOf_28525 = get(t50659, NM(530), SITE(31934)); Value c2_28526 = get(t50659, NM(186), SITE(31935)); double z_28527 = 60.0; double m3_28528 = (num(f3_28521) / num(add(Value(z_28527), dz_28522))); double G23_28529 = 5.2; double a2_28530 = std::floor(((num(s2_28523) - ((({ Value t50661 = ({ const Value t50660[] = {s2_28523, Value(z_28527)}; call(PX_28519, undefined, t50660, uint32_t(2)); }); (num(t50661) - num(get(box11_28518, NM(7), SITE(31936)))); }) + 40.0) / m3_28528)) / G23_28529)); double b_28531 = std::ceil((num(add(s2_28523, Value((((num(right3_28517) - num(({ const Value t50662[] = {s2_28523, Value(z_28527)}; call(PX_28519, undefined, t50662, uint32_t(2)); }))) + 40.0) / m3_28528)))) / G23_28529)); Value mat5_28532 = ({ const Value t50663[] = {K2_28515}; call(G.near6_3195, undefined, t50663, uint32_t(1)); }); Value ink2_28533 = ({ const Value t50664 = K2_28515; ({ const Value t50665[] = {get(K2_28515, NM(49), SITE(31937)), Value(0.7)}; invoke(t50664, NM(479), SITE(31938), t50665, uint32_t(2)); }); }); Value wide4_28534 = made(SHAPE(531), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t50666 = 0.9; set(c2_28526, NM(290), Value(t50666), SITE(31939)); t50666; });
(void)({ const Value t50667 = ink2_28533; set(c2_28526, NM(289), t50667, SITE(31940)); t50667; });
{ Box* i_28535 = box(Value(a2_28530));
for (bool t50668 = false;; t50668 = true) { if (t50668) { i_28535 = box(i_28535->v); (i_28535->v = Value((num(i_28535->v) + 1.0)));
 } if (!less(i_28535->v, Value(b_28531), 2)) break;
{
double X_28536 = (num(i_28535->v) * G23_28529); Value r4_28537 = Value(function(w3168, "r4", 1, {world_28516, Value(reinterpret_cast<uint64_t>(i_28535), 0)}, 2)); Value t_28538 = ({ const Value t50669[] = {K2_28515, Value(X_28536)}; call(G.homeAt_996, undefined, t50669, uint32_t(2)); });
if (truthy(({ const bool t50673 = ((!truthy(t_28538) || less(f3168(Value(0.0), world_28516, i_28535), Value(0.9), 1)) || !truthy(({ const Value t50670[] = {Value((X_28536 + 2.6)), Value(24.0)}; call(clearOf_28525, undefined, t50670, uint32_t(2)); }))); t50673 ? Value(t50673) : ({ const Value t50671 = around2_28524; ({ const Value t50672[] = {Value(function(w3169, "", 1, {Value(X_28536), wide4_28534}, 2))}; invoke(t50671, NM(73), SITE(31941), t50672, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t50679 = ({ const Value t50674[] = {K2_28515, ({ const Value t50675[] = {Value(X_28536), Value(z_28527)}; call(PX_28519, undefined, t50675, uint32_t(2)); }), add(({ const Value t50676[] = {({ const Value t50677 = world_28516; ({ const Value t50678[] = {Value((X_28536 + 2.6))}; invoke(t50677, NM(42), SITE(31942), t50678, uint32_t(1)); }); }), Value(z_28527)}; call(PY_28520, undefined, t50676, uint32_t(2)); }), Value(2.0)), Value(m3_28528), ink2_28533}; call(G.pen5_3198, undefined, t50674, uint32_t(5)); }); f3170(K2_28515, t50679, r4_28537, mat5_28532, i_28535->v, G23_28529, Value(X_28536)); });
}
} }
(void)f3172(K2_28515);
return undefined;
}
Value w3167(const Call& c) { (void)c;  return Value(f3167(c[0])); }
// function 103778
Value w3179(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_28639 = c.fn->held_()[0]; const double a2_28640 = num(c.fn->held_()[1]); const double w_28651 = num(c.fn->held_()[2]); const Value h4_28641 = c.fn->held_()[3]; const Value K2_28638 = c.fn->held_()[4];  Value d_28668 = c[0]; Value share9_28669 = c[1]; 
return ({ const Value t51009 = P15_28639; ({ const Value t51010[] = {listed({listed({Value((a2_28640 - ({ double t51011 = ((num(d_28668) * w_28651) * 0.3); (t51011 * num(get(P15_28639, NM(370), SITE(32107)))); }))), Value(0.0)}), listed({Value((a2_28640 - ({ double t51012 = ((num(d_28668) * w_28651) * 0.3); (t51012 * num(get(P15_28639, NM(370), SITE(32108)))); }))), Value((num(h4_28641) * 0.4))}), listed({Value((a2_28640 - ({ double t51013 = ((num(d_28668) * w_28651) * 0.05); (t51013 * num(get(P15_28639, NM(370), SITE(32109)))); }))), Value((num(h4_28641) * 0.7))}), listed({Value((a2_28640 - ({ double t51014 = ((num(d_28668) * w_28651) * 0.5); (t51014 * num(get(P15_28639, NM(370), SITE(32110)))); }))), Value((num(h4_28641) * 0.42))}), listed({Value((a2_28640 - ({ double t51015 = ((num(d_28668) * w_28651) * 0.84); (t51015 * num(get(P15_28639, NM(370), SITE(32111)))); }))), Value((num(h4_28641) * 0.3))}), listed({Value((a2_28640 - ({ double t51016 = ((num(d_28668) * w_28651) * 0.84); (t51016 * num(get(P15_28639, NM(370), SITE(32112)))); }))), Value(0.0)})}), ({ const Value t51017[] = {K2_28638, Value(((0.14 * num(get(get(K2_28638, NM(207), SITE(32113)), NM(501), SITE(32114)))) * num(share9_28669)))}; call(G.shade7_3279, undefined, t51017, uint32_t(2)); }), Value(false)}; invoke(t51009, NM(487), SITE(32115), t51010, uint32_t(3)); }); });
}
// oldhouse 103997
Value f3201(Value K2_28855, Value P15_28856, Value r4_28857, Value mat5_28858, double i_28859, double W9_28860, double X_28861) { Globals& G = *now_; 
const Value t51357 = K2_28855; needObject(t51357); Value L5_28862 = get(t51357, NM(207), SITE(32332)); bool big4_28863 = less(get(P15_28856, NM(302), SITE(32333)), Value(5.0), 1); double w_28864 = (W9_28860 + 0.03); double t_28865 = Jmod((Jmod(num(get(get(K2_28855, NM(268), SITE(32334)), NM(174), SITE(32335))), 24.0) + 24.0), 24.0); bool open11_28866 = ((t_28865 > 6.5) && less(Value(t_28865), add(Value(21.6), ({ const Value t51358[] = {Value(5.0)}; call(r4_28857, undefined, t51358, uint32_t(1)); })), 0)); double kind3_28867 = (less(({ const Value t51361[] = {Value(1.0)}; call(r4_28857, undefined, t51361, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t51360[] = {Value(1.0)}; call(r4_28857, undefined, t51360, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t51359[] = {Value(1.0)}; call(r4_28857, undefined, t51359, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood5_28868 = ({ const Value t51362[] = {({ Value t51364 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t51364, double(i32((num(({ const Value t51363[] = {Value(2.0)}; call(r4_28857, undefined, t51363, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28858, undefined, t51362, uint32_t(1)); }); Value tile2_28869 = ({ const Value t51365[] = {({ Value t51367 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t51367, double(i32((num(({ const Value t51366[] = {Value(3.0)}; call(r4_28857, undefined, t51366, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28858, undefined, t51365, uint32_t(1)); });

if ((kind3_28867 == 0.0)) {
{
Value wall6_28879 = ({ const Value t51368[] = {({ Value t51370 = G.OCHRE_3293; element(t51370, double(i32((num(({ const Value t51369[] = {Value(4.0)}; call(r4_28857, undefined, t51369, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28858, undefined, t51368, uint32_t(1)); });
(void)({ const Value t51371 = P15_28856; ({ const Value t51372[] = {Value(0.0), Value(0.0), Value(w_28864), Value(6.3), wall6_28879}; invoke(t51371, NM(488), SITE(32336), t51372, uint32_t(5)); }); });
(void)f3202(0.5, (w_28864 - 0.5), 2.6, P15_28856, open11_28866, K2_28855, L5_28862, wood5_28868, i_28859, mat5_28858, big4_28863, r4_28857, X_28861, w_28864);
(void)({ const Value t51373 = P15_28856; ({ const Value t51374[] = {Value((-0.05)), Value(2.95), Value((w_28864 + 0.1)), Value(0.3), wood5_28868}; invoke(t51373, NM(488), SITE(32337), t51374, uint32_t(5)); }); });
(void)f3200(K2_28855, P15_28856, 0.0, w_28864, 3.15, 0.55, 0.5, tile2_28869, false);
(void)({ const Value t51375[] = {K2_28855, P15_28856, Value((w_28864 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood5_28868, ({ const Value t51376[] = {Value(20.0)}; call(r4_28857, undefined, t51376, uint32_t(1)); }), Value(big4_28863)}; call(G.louvre_3297, undefined, t51375, uint32_t(9)); });
(void)({ const Value t51377[] = {K2_28855, P15_28856, Value((w_28864 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood5_28868, ({ const Value t51378[] = {Value(21.0)}; call(r4_28857, undefined, t51378, uint32_t(1)); }), Value(big4_28863)}; call(G.louvre_3297, undefined, t51377, uint32_t(9)); });
if (less(({ const Value t51379[] = {Value(6.0)}; call(r4_28857, undefined, t51379, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51380 = P15_28856; ({ const Value t51381[] = {Value(0.2), Value(3.8), Value((w_28864 - 0.4)), Value(0.12), wood5_28868}; invoke(t51380, NM(488), SITE(32338), t51381, uint32_t(5)); }); });
(void)({ const Value t51382 = P15_28856; ({ const Value t51383[] = {({ Arr* t51384 = array(2); t51384->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_28864 - 0.2)), Value(4.55)})})); spread(t51384, ({ const Value t51385 = global(NM(122), SITE(32339)); ({ const Value t51386[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3204, "", 2, {Value(w_28864)}, 2))}; invoke(t51385, NM(123), SITE(32340), t51386, uint32_t(2)); }); })); Value{t51384}; }), wood5_28868, Value(0.9)}; invoke(t51382, NM(210), SITE(32341), t51383, uint32_t(3)); }); });
}
}
(void)f3200(K2_28855, P15_28856, 0.0, w_28864, 6.2, 1.9, 0.55, tile2_28869, big4_28863);
if (less(({ const Value t51387[] = {Value(7.0)}; call(r4_28857, undefined, t51387, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51388[] = {K2_28855, P15_28856, Value((less(({ const Value t51389[] = {Value(8.0)}; call(r4_28857, undefined, t51389, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_28864 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_28859) & i32(63.0))), mat5_28858}; call(G.bougain_3295, undefined, t51388, uint32_t(8)); });
}
{ double e_28882 = 0.0;
for (; (e_28882 < 3.0); (e_28882 = (e_28882 + 1.0))) {
if (less(({ const Value t51391[] = {Value(i_28859), Value(e_28882), Value(9.0)}; call(G.hash_268, undefined, t51391, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51392[] = {K2_28855, P15_28856, Value((w_28864 * (0.2 + (0.3 * e_28882)))), Value(2.55), ({ Value t51394 = G.NEON3_3193; element(t51394, ({ Value t51393 = G.SILK_3294; element(t51393, Jmod(double(i32((i_28859 + e_28882)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3296, undefined, t51392, uint32_t(5)); });
}
} }
if ((big4_28863 && less(({ const Value t51395[] = {Value(9.0)}; call(r4_28857, undefined, t51395, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t51396 = P15_28856; ({ const Value t51397[] = {Value((w_28864 * 0.28)), Value(3.36), Value((w_28864 * 0.44)), Value(0.5), ({ const Value t51398[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_28858, undefined, t51398, uint32_t(1)); })}; invoke(t51396, NM(488), SITE(32342), t51397, uint32_t(5)); }); });
(void)({ const Value t51399 = P15_28856; ({ const Value t51400[] = {({ Value t51402 = listed({TX(2201), TX(2202), TX(2203), TX(2204), TX(2205), TX(2206)}); element(t51402, double(i32((num(({ const Value t51401[] = {Value(10.0)}; call(r4_28857, undefined, t51401, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_28864 / 2.0)), Value(3.46), Value(0.36), ({ const Value t51403 = K2_28855; ({ const Value t51404[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t51403, NM(479), SITE(32343), t51404, uint32_t(2)); }); })}; invoke(t51399, NM(39), SITE(32344), t51400, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_28867 == 1.0)) {
{
Value wall6_28883 = ({ const Value t51405[] = {({ Value t51407 = G.WASH_3246; element(t51407, double(i32((num(({ const Value t51406[] = {Value(4.0)}; call(r4_28857, undefined, t51406, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28858, undefined, t51405, uint32_t(1)); }); Value pale2_28884 = ({ const Value t51408[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_28858, undefined, t51408, uint32_t(1)); }); Value sh4_28885 = ({ const Value t51409[] = {({ Value t51411 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t51411, double(i32((num(({ const Value t51410[] = {Value(5.0)}; call(r4_28857, undefined, t51410, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28858, undefined, t51409, uint32_t(1)); });
(void)({ const Value t51412 = P15_28856; ({ const Value t51413[] = {Value(0.0), Value(0.0), Value(w_28864), Value(8.1), wall6_28883}; invoke(t51412, NM(488), SITE(32345), t51413, uint32_t(5)); }); });
(void)f3202(0.7, (w_28864 - 0.7), 2.7, P15_28856, open11_28866, K2_28855, L5_28862, wood5_28868, i_28859, mat5_28858, big4_28863, r4_28857, X_28861, w_28864);
(void)({ const Value t51414 = P15_28856; ({ const Value t51415[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_28864 / 2.0)), Value(3.4)}), listed({Value((w_28864 - 0.5)), Value(3.3), Value((w_28864 - 0.45)), Value(2.6)}), listed({Value((w_28864 - 0.45)), Value(0.0)}), listed({Value(w_28864), Value(0.0)}), listed({Value(w_28864), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall6_28883}; invoke(t51414, NM(722), SITE(32346), t51415, uint32_t(2)); }); });
(void)({ const Value t51416 = P15_28856; ({ const Value t51417[] = {Value((-0.05)), Value(3.65), Value((w_28864 + 0.1)), Value(0.25), pale2_28884}; invoke(t51416, NM(488), SITE(32347), t51417, uint32_t(5)); }); });
{ double e_28886 = 0.0;
for (; (e_28886 < 3.0); (e_28886 = (e_28886 + 1.0))) {
{
double a2_28887 = (w_28864 * (0.13 + (0.27 * e_28886))); Value q2_28888 = ({ const Value t51419[] = {Value((20.0 + e_28886))}; call(r4_28857, undefined, t51419, uint32_t(1)); });
(void)({ const Value t51420 = P15_28856; ({ const Value t51421[] = {Value(a2_28887), Value(4.0), Value((w_28864 * 0.2)), Value(0.7), ({ const Value t51422[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_28859, 3.0) + ((Jmod(i_28859, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_28858, undefined, t51422, uint32_t(1)); })}; invoke(t51420, NM(488), SITE(32348), t51421, uint32_t(5)); }); });
(void)({ const Value t51423 = P15_28856; ({ const Value t51424[] = {listed({listed({Value(a2_28887), Value(4.7)}), listed({Value(a2_28887), Value(6.3)}), listed({Value(a2_28887), Value(6.95), Value((a2_28887 + (w_28864 * 0.1))), Value(7.0)}), listed({Value((a2_28887 + (w_28864 * 0.2))), Value(6.95), Value((a2_28887 + (w_28864 * 0.2))), Value(6.3)}), listed({Value((a2_28887 + (w_28864 * 0.2))), Value(4.7)})}), (less(q2_28888, Value(0.5), 0) ? ({ const Value t51425[] = {K2_28855, Value((num(q2_28888) * 2.0))}; call(G.pane7_3197, undefined, t51425, uint32_t(2)); }) : sh4_28885)}; invoke(t51423, NM(722), SITE(32349), t51424, uint32_t(2)); }); });
if (big4_28863) {
(void)({ const Value t51426 = P15_28856; ({ const Value t51427[] = {({ Arr* t51428 = array(2); t51428->push(listed({listed({Value((a2_28887 + (w_28864 * 0.1))), Value(4.7)}), listed({Value((a2_28887 + (w_28864 * 0.1))), Value(7.0)})})); spread(t51428, (less(q2_28888, Value(0.5), 0) ? Value(array()) : ({ const Value t51429 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t51430[] = {Value(function(w3205, "", 1, {Value(a2_28887), Value(w_28864)}, 2))}; invoke(t51429, NM(16), SITE(32350), t51430, uint32_t(1)); }); }))); Value{t51428}; }), ({ const Value t51431[] = {K2_28855, Value(0.28)}; call(G.shade7_3279, undefined, t51431, uint32_t(2)); }), Value(0.6)}; invoke(t51426, NM(210), SITE(32351), t51427, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t51432 = P15_28856; ({ const Value t51433[] = {Value((-0.12)), Value(7.95), Value((w_28864 + 0.24)), Value(0.4), pale2_28884}; invoke(t51432, NM(488), SITE(32352), t51433, uint32_t(5)); }); });
if (less(({ const Value t51434[] = {Value(6.0)}; call(r4_28857, undefined, t51434, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51435 = P15_28856; ({ const Value t51436[] = {listed({listed({Value((w_28864 * 0.2)), Value(8.35)}), listed({Value((w_28864 * 0.3)), Value(9.3), Value((w_28864 / 2.0)), Value(9.4)}), listed({Value((w_28864 * 0.7)), Value(9.3), Value((w_28864 * 0.8)), Value(8.35)})}), wall6_28883}; invoke(t51435, NM(722), SITE(32353), t51436, uint32_t(2)); }); });
} else {
{
(void)({ const Value t51437 = P15_28856; ({ const Value t51438[] = {Value(0.0), Value(8.35), Value(w_28864), Value(0.7), wall6_28883}; invoke(t51437, NM(488), SITE(32354), t51438, uint32_t(5)); }); });
{ double e_28890 = 0.0;
for (; (e_28890 < 5.0); (e_28890 = (e_28890 + 1.0))) {
(void)({ const Value t51440 = P15_28856; ({ const Value t51441[] = {Value((0.3 + ((e_28890 * (w_28864 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_28884, Value(false)}; invoke(t51440, NM(488), SITE(32355), t51441, uint32_t(6)); }); });
} }
}
}
(void)f3200(K2_28855, P15_28856, 0.1, (w_28864 - 0.2), 8.6, 1.1, 0.0, tile2_28869, false);
if (less(({ const Value t51442[] = {Value(7.0)}; call(r4_28857, undefined, t51442, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_28891 = ({ Value t51443 = G.NEON3_3193; element(t51443, element(G.SILK_3294, (Jmod(i_28859, 6.0) + ((Jmod(i_28859, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t51444(listed({Value(0.45), Value((w_28864 - 0.45))})); t51444.next();) { Value d_28892 = t51444.now();
(void)({ const Value t51445[] = {K2_28855, P15_28856, d_28892, Value(2.4), q2_28891, Value(0.34)}; call(G.silk_3296, undefined, t51445, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_28867 == 2.0)) {
{
(void)({ const Value t51446 = P15_28856; ({ const Value t51447[] = {Value(0.0), Value(0.0), Value(w_28864), Value(2.9), ({ const Value t51448[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_28858, undefined, t51448, uint32_t(1)); })}; invoke(t51446, NM(488), SITE(32356), t51447, uint32_t(5)); }); });
(void)f3202(0.4, (w_28864 - 0.4), 2.3, P15_28856, open11_28866, K2_28855, L5_28862, wood5_28868, i_28859, mat5_28858, big4_28863, r4_28857, X_28861, w_28864);
(void)f3200(K2_28855, P15_28856, (-0.1), (w_28864 + 0.2), 2.75, 2.2, 0.7, ({ const Value t51449[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_28858, undefined, t51449, uint32_t(1)); }), big4_28863);
if (big4_28863) {
{ double e_28893 = 0.0;
for (; (e_28893 < 4.0); (e_28893 = (e_28893 + 1.0))) {
(void)({ const Value t51451 = P15_28856; ({ const Value t51452[] = {({ const Value t51453[] = {Value(((i_28859 * 3.0) + e_28893)), Value((w_28864 * (0.2 + (0.22 * e_28893)))), Value((3.4 + (1.1 * num(({ const Value t51454[] = {Value(i_28859), Value(e_28893)}; call(G.hash_268, undefined, t51454, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t51453, uint32_t(7)); }), ({ const Value t51455[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_28858, undefined, t51455, uint32_t(1)); }), Value(false)}; invoke(t51451, NM(487), SITE(32357), t51452, uint32_t(3)); }); });
} }
}
{ double e_28894 = 0.0;
for (; (e_28894 < 2.0); (e_28894 = (e_28894 + 1.0))) {
(void)({ const Value t51457[] = {K2_28855, P15_28856, Value((w_28864 * (0.3 + (0.4 * e_28894)))), Value(2.35), ({ Value t51459 = G.NEON3_3193; element(t51459, ({ Value t51458 = G.SILK_3294; element(t51458, Jmod(double(i32((i_28859 + e_28894)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3296, undefined, t51457, uint32_t(5)); });
} }
(void)({ const Value t51460 = P15_28856; ({ const Value t51461[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood5_28868}; invoke(t51460, NM(488), SITE(32358), t51461, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t51462 = P15_28856; ({ const Value t51463[] = {Value(0.0), Value(0.0), Value(w_28864), Value(7.4), ({ const Value t51464[] = {({ Value t51466 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t51466, double(i32((num(({ const Value t51465[] = {Value(30.0)}; call(r4_28857, undefined, t51465, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28858, undefined, t51464, uint32_t(1)); })}; invoke(t51462, NM(488), SITE(32359), t51463, uint32_t(5)); }); });
(void)({ const Value t51467 = P15_28856; ({ const Value t51468[] = {Value(0.0), Value(7.3), Value(w_28864), Value(0.5), ({ const Value t51469[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28858, undefined, t51469, uint32_t(1)); })}; invoke(t51467, NM(488), SITE(32360), t51468, uint32_t(5)); }); });
(void)({ const Value t51470 = P15_28856; ({ const Value t51471[] = {Value(0.1), Value(3.6), Value((w_28864 - 0.2)), Value(0.3), ({ const Value t51472[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28858, undefined, t51472, uint32_t(1)); })}; invoke(t51470, NM(488), SITE(32361), t51471, uint32_t(5)); }); });
Value sh4_28895 = ({ const Value t51473[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_28858, undefined, t51473, uint32_t(1)); });
{ double e_28896 = 0.0;
for (; (e_28896 < 2.0); (e_28896 = (e_28896 + 1.0))) {
{
(void)({ const Value t51475[] = {K2_28855, P15_28856, Value((w_28864 * (0.22 + (0.42 * e_28896)))), Value(4.4), Value(0.75), Value(2.0), sh4_28895, ({ const Value t51476[] = {Value((20.0 + e_28896))}; call(r4_28857, undefined, t51476, uint32_t(1)); }), Value(big4_28863)}; call(G.louvre_3297, undefined, t51475, uint32_t(9)); });
(void)({ const Value t51477[] = {K2_28855, P15_28856, Value((w_28864 * (0.22 + (0.42 * e_28896)))), Value(0.9), Value(0.75), Value(1.9), sh4_28895, ({ const Value t51478[] = {Value((23.0 + e_28896))}; call(r4_28857, undefined, t51478, uint32_t(1)); }), Value(big4_28863)}; call(G.louvre_3297, undefined, t51477, uint32_t(9)); });
}
} }
(void)f3200(K2_28855, P15_28856, 0.3, (w_28864 - 0.6), 7.8, 1.3, 0.1, tile2_28869, big4_28863);
if (less(({ const Value t51479[] = {Value(27.0)}; call(r4_28857, undefined, t51479, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51480[] = {K2_28855, P15_28856, Value((less(({ const Value t51481[] = {Value(28.0)}; call(r4_28857, undefined, t51481, uint32_t(1)); }), Value(0.6), 0) ? (w_28864 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t51482[] = {Value(29.0)}; call(r4_28857, undefined, t51482, uint32_t(1)); }))))), Value(4.0), ({ const Value t51483[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_28858, undefined, t51483, uint32_t(1)); })}; call(G.plant4_3252, undefined, t51480, uint32_t(6)); });
} else {
if (less(({ const Value t51484[] = {Value(28.0)}; call(r4_28857, undefined, t51484, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51485[] = {K2_28855, P15_28856, Value((w_28864 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_28859) & i32(63.0))), mat5_28858}; call(G.bougain_3295, undefined, t51485, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 104038
Value w3205(const Call& c) { (void)c;   const double a2_28887 = num(c.fn->held_()[0]); const double w_28864 = num(c.fn->held_()[1]);  Value y_28889 = c[0]; 
return listed({listed({Value(a2_28887), y_28889}), listed({Value((a2_28887 + (w_28864 * 0.2))), y_28889})});
}
// domes 109935
Value f3297(Value K2_29756, Value n3_29757, Value z_29758, Value i0_29759, Value N8_29760, Value x02_29761, Value dx_29762, Value SP_29763, Value Y_29764) { Globals& G = *now_; 
const Value t53305 = K2_29756; needObject(t53305); Value c2_29765 = get(t53305, NM(186), SITE(33362)); Value css12_29766 = get(t53305, NM(479), SITE(33363)); Value L5_29767 = get(t53305, NM(207), SITE(33364)); Value f3_29768 = get(t53305, NM(116), SITE(33365)); Value dz_29769 = get(t53305, NM(517), SITE(33366)); Value world_29770 = get(t53305, NM(515), SITE(33367)); Value land3_29771 = get(t53305, NM(104), SITE(33368)); double m3_29772 = (num(f3_29768) / num(add(z_29758, dz_29769))); Value G23_29773 = element(G.DOME_3471, z_29758); Value col_29774 = ({ const Value t53306 = K2_29756; ({ const Value t53307[] = {z_29758, ({ const Value t53308 = L5_29767; ({ const Value t53309[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t53308, NM(193), SITE(33369), t53309, uint32_t(1)); }); })}; invoke(t53306, NM(372), SITE(33370), t53307, uint32_t(2)); }); }); double a2_29775 = (std::floor(((num(i0_29759) * num(dx_29762)) / num(G23_29773))) - 1.0); double b_29776 = (std::ceil(((num(add(i0_29759, N8_29760)) * num(dx_29762)) / num(G23_29773))) + 1.0);
(void)({ const double t53310 = 0.8; set(c2_29765, NM(290), Value(t53310), SITE(33371)); t53310; });
{ Box* i_29777 = box(Value(a2_29775));
for (bool t53311 = false;; t53311 = true) { if (t53311) { i_29777 = box(i_29777->v); (i_29777->v = Value((num(i_29777->v) + 1.0)));
 } if (!less(i_29777->v, Value(b_29776), 2)) break;
{

if (less(f3298(0.0, world_29770, n3_29757, i_29777), Value(0.52), 1)) {
continue;
}
double X_29779 = (num(({ Value t53312 = i_29777->v; add(t53312, f3298(1.0, world_29770, n3_29757, i_29777)); })) * num(G23_29773));
if (less(({ const Value t53313[] = {K2_29756, Value(X_29779), TX(2239)}; call(G.share5_3469, undefined, t53313, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_29780 = (num(G23_29773) * (0.16 + (0.26 * num(f3298(2.0, world_29770, n3_29757, i_29777))))); double H7_29781 = (less(z_29758, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3298(3.0, world_29770, n3_29757, i_29777))))); double k_29782 = Jmax(10.0, Jround(((W9_29780 * 2.0) / 5.0))); Value y_29783 = add(({ const Value t53314 = K2_29756; ({ const Value t53315[] = {({ Value t53318 = get(element(get(land3_29771, NM(871), SITE(33372)), n3_29757), NM(140), SITE(33373)); element(t53318, ({ const Value t53316 = land3_29771; ({ const Value t53317[] = {n3_29757, f3_29768, Value(Jround((X_29779 / num(dx_29762))))}; invoke(t53316, NM(1502), SITE(33374), t53317, uint32_t(3)); }); })); }), z_29758}; invoke(t53314, NM(524), SITE(33375), t53315, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t53321 = ({ const Value t53319 = K2_29756; ({ const Value t53320[] = {Value((X_29779 + W9_29780)), z_29758}; invoke(t53319, NM(523), SITE(33376), t53320, uint32_t(2)); }); }); less(t53321, get(get(K2_29756, NM(488), SITE(33377)), NM(7), SITE(33378)), 0); }) || ({ Value t53324 = ({ const Value t53322 = K2_29756; ({ const Value t53323[] = {Value((X_29779 - W9_29780)), z_29758}; invoke(t53322, NM(523), SITE(33379), t53323, uint32_t(2)); }); }); less(t53324, get(K2_29756, NM(526), SITE(33380)), 1); }))) {
continue;
}
(void)({ const Value t53325 = c2_29765; invoke(t53325, NM(119), SITE(33381), nullptr, uint32_t(0)); });
(void)({ const Value t53326 = c2_29765; ({ const Value t53327[] = {({ const Value t53328 = K2_29756; ({ const Value t53329[] = {Value((X_29779 - W9_29780)), z_29758}; invoke(t53328, NM(523), SITE(33382), t53329, uint32_t(2)); }); }), y_29783}; invoke(t53326, NM(326), SITE(33383), t53327, uint32_t(2)); }); });
{ double e_29785 = 0.0;
for (; (e_29785 <= k_29782); (e_29785 = (e_29785 + 1.0))) {
{
double u_29786 = (((e_29785 / k_29782) * 2.0) - 1.0); double h4_29787 = ({ double t53332 = ((H7_29781 * (1.0 - ((u_29786 * u_29786) * 0.82))) * (0.72 + (0.28 * num(({ const Value t53331[] = {i_29777->v, Value(e_29785), n3_29757}; call(G.hash_268, undefined, t53331, uint32_t(3)); }))))); (t53332 * (truthy(double(i32(e_29785) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t53333 = c2_29765; ({ const Value t53334[] = {({ const Value t53335 = K2_29756; ({ const Value t53336[] = {Value((X_29779 + (u_29786 * W9_29780))), z_29758}; invoke(t53335, NM(523), SITE(33384), t53336, uint32_t(2)); }); }), Value((num(y_29783) - (h4_29787 * m3_29772)))}; invoke(t53333, NM(276), SITE(33385), t53334, uint32_t(2)); }); });
}
} }
(void)({ const Value t53337 = c2_29765; ({ const Value t53338[] = {({ const Value t53339 = K2_29756; ({ const Value t53340[] = {Value((X_29779 + W9_29780)), z_29758}; invoke(t53339, NM(523), SITE(33386), t53340, uint32_t(2)); }); }), y_29783}; invoke(t53337, NM(276), SITE(33387), t53338, uint32_t(2)); }); });
(void)({ const Value t53341 = c2_29765; invoke(t53341, NM(277), SITE(33388), nullptr, uint32_t(0)); });
(void)({ const Value t53345 = ({ const Value t53342[] = {(less(f3298(4.0, world_29770, n3_29757, i_29777), Value(0.4), 0) ? ({ const Value t53343 = K2_29756; ({ const Value t53344[] = {col_29774, get(L5_29767, NM(104), SITE(33389)), Value(0.2)}; invoke(t53343, NM(480), SITE(33390), t53344, uint32_t(3)); }); }) : col_29774)}; call(css12_29766, undefined, t53342, uint32_t(1)); }); set(c2_29765, NM(27), t53345, SITE(33391)); t53345; });
(void)({ const Value t53346 = c2_29765; invoke(t53346, NM(204), SITE(33392), nullptr, uint32_t(0)); });
(void)({ const Value t53352 = ({ const Value t53347[] = {({ const Value t53348 = K2_29756; ({ const Value t53349[] = {get(K2_29756, NM(49), SITE(33393)), get(L5_29767, NM(506), SITE(33394)), Value((num(({ const Value t53350 = K2_29756; ({ const Value t53351[] = {z_29758}; invoke(t53350, NM(519), SITE(33395), t53351, uint32_t(1)); }); })) * 0.8))}; invoke(t53348, NM(480), SITE(33396), t53349, uint32_t(3)); }); }), Value(0.5)}; call(css12_29766, undefined, t53347, uint32_t(2)); }); set(c2_29765, NM(289), t53352, SITE(33397)); t53352; });
(void)({ const Value t53353 = c2_29765; invoke(t53353, NM(291), SITE(33398), nullptr, uint32_t(0)); });
if ((less(z_29758, Value(1000.0), 0) && less(get(L5_29767, NM(502), SITE(33399)), Value(0.05), 1))) {
{
(void)({ const Value t53354 = c2_29765; invoke(t53354, NM(119), SITE(33400), nullptr, uint32_t(0)); });
{ double e_29788 = 1.0;
for (; (e_29788 < k_29782); (void)(e_29788 = (e_29788 + 2.0))) {
{
double u_29789 = (((e_29788 / k_29782) * 2.0) - 1.0); Value x_29790 = ({ const Value t53356 = K2_29756; ({ const Value t53357[] = {Value((X_29779 + (u_29789 * W9_29780))), z_29758}; invoke(t53356, NM(523), SITE(33401), t53357, uint32_t(2)); }); }); double h4_29791 = ((H7_29781 * (1.0 - ((u_29789 * u_29789) * 0.82))) * m3_29772);
(void)({ const Value t53358 = c2_29765; ({ const Value t53359[] = {x_29790, y_29783}; invoke(t53358, NM(326), SITE(33402), t53359, uint32_t(2)); }); });
(void)({ const Value t53360 = c2_29765; ({ const Value t53361[] = {x_29790, Value((num(y_29783) - (h4_29791 * 0.55)))}; invoke(t53360, NM(276), SITE(33403), t53361, uint32_t(2)); }); });
}
} }
(void)({ const Value t53367 = ({ const Value t53362[] = {({ const Value t53363 = K2_29756; ({ const Value t53364[] = {({ const Value t53365 = L5_29767; ({ const Value t53366[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t53365, NM(193), SITE(33404), t53366, uint32_t(1)); }); }), get(L5_29767, NM(104), SITE(33405)), Value(0.3)}; invoke(t53363, NM(480), SITE(33406), t53364, uint32_t(3)); }); }), Value(0.55)}; call(css12_29766, undefined, t53362, uint32_t(2)); }); set(c2_29765, NM(289), t53367, SITE(33407)); t53367; });
(void)({ const Value t53368 = c2_29765; invoke(t53368, NM(291), SITE(33408), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// since3 115511
double f3404(Value o_30767, Value W9_30718, Value now5_30719) { 
return (truthy(({ const Value t55784 = W9_30718; ({ const Value t55785[] = {o_30767}; invoke(t55784, NM(84), SITE(34773), t55785, uint32_t(1)); }); })) ? (num(now5_30719) - num(({ const Value t55782 = W9_30718; ({ const Value t55783[] = {o_30767}; invoke(t55782, NM(75), SITE(34772), t55783, uint32_t(1)); }); }))) : 0.0);
}
// person3 117413
Value f3463(Value K2_31217, Value X_31218, Value z_31219, Value o_31220, double up__31221) { Globals& G = *now_; if (missing(up__31221)) up__31221 = 0.0; 
if (truthy(get(K2_31217, NM(1728), SITE(35334)))) {
return undefined;
}
Value x_31222 = ({ const Value t56602 = K2_31217; ({ const Value t56603[] = {X_31218, z_31219}; invoke(t56602, NM(523), SITE(35335), t56603, uint32_t(2)); }); });
if ((less(x_31222, Value((num(get(get(K2_31217, NM(488), SITE(35336)), NM(7), SITE(35337))) - 20.0)), 0) || less(x_31222, add(get(K2_31217, NM(526), SITE(35338)), Value(20.0)), 1))) {
return undefined;
}
double m3_31223 = ({ Value t56604 = get(K2_31217, NM(116), SITE(35339)); (num(t56604) / num(add(z_31219, get(K2_31217, NM(517), SITE(35340))))); }); Value y_31224 = ({ const Value t56605 = K2_31217; ({ const Value t56606[] = {add(({ const Value t56607 = get(K2_31217, NM(515), SITE(35341)); ({ const Value t56608[] = {X_31218}; invoke(t56607, NM(42), SITE(35342), t56608, uint32_t(1)); }); }), Value(up__31221)), z_31219}; invoke(t56605, NM(524), SITE(35343), t56606, uint32_t(2)); }); }); Value n3_31225 = ({ const Value t56609 = get(o_31220, NM(323), SITE(35344)); !t56609.none() ? t56609 : Value((0.74 * num(get(get(K2_31217, NM(207), SITE(35345)), NM(65), SITE(35346))))); }); Value t_31226 = Value(function(w3464, "t", 1, {K2_31217, n3_31225}, 2));
if ((less(get(get(K2_31217, NM(207), SITE(35347)), NM(501), SITE(35348)), Value(0.05), 1) && !truthy(up__31221))) {
{
(void)({ Value t56613 = get(K2_31217, NM(186), SITE(35352)); ({ const Value t56612 = ({ const Value t56610 = K2_31217; ({ const Value t56611[] = {G.BLACK17_3703, Value((0.34 * num(get(get(K2_31217, NM(207), SITE(35349)), NM(501), SITE(35350)))))}; invoke(t56610, NM(479), SITE(35351), t56611, uint32_t(2)); }); }); set(t56613, NM(27), t56612, SITE(35353)); t56612; }); });
(void)({ const Value t56614 = get(K2_31217, NM(186), SITE(35354)); invoke(t56614, NM(119), SITE(35355), nullptr, uint32_t(0)); });
(void)({ const Value t56615 = get(K2_31217, NM(186), SITE(35356)); ({ const Value t56616[] = {x_31222, y_31224, Value((0.4 * m3_31223)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU49_3701)}; invoke(t56615, NM(324), SITE(35357), t56616, uint32_t(7)); }); });
(void)({ const Value t56617 = get(K2_31217, NM(186), SITE(35358)); invoke(t56617, NM(204), SITE(35359), nullptr, uint32_t(0)); });
}
}
(void)({ Value t56627 = get(K2_31217, NM(186), SITE(35360)); f959(t56627, x_31222, y_31224, Value(m3_31223), ({ Obj* t56618 = object(5); copyInto(t56618, o_31220); t56618->put(NM(168), t_31226); t56618->put(NM(49), ({ const Value t56619 = K2_31217; ({ const Value t56620[] = {({ const Value t56621 = K2_31217; ({ const Value t56622[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_31217, NM(207), SITE(35361)), NM(65), SITE(35362))}; invoke(t56621, NM(480), SITE(35363), t56622, uint32_t(3)); }); }), Value(0.62)}; invoke(t56619, NM(479), SITE(35364), t56620, uint32_t(2)); }); })); t56618->put(NM(507), ({ Value t56624 = get(K2_31217, NM(507), SITE(35365)); add(t56624, ({ const Value t56623 = get(o_31220, NM(80), SITE(35366)); truthy(t56623) ? t56623 : Value(0.0); })); })); t56618->put(NM(174), ({ Value t56626 = get(K2_31217, NM(507), SITE(35367)); add(t56626, ({ const Value t56625 = get(o_31220, NM(80), SITE(35368)); truthy(t56625) ? t56625 : Value(0.0); })); })); Value{t56618}; })); });
return undefined;
}
// hauliers 118003
Value f3541(Value K2_31607, Value Q6_31608, double z_31609, double d_31610, double v_31611, double G23_31612) { Globals& G = *now_; 
double off3_31613 = ((d_31610 * v_31611) * num(get(K2_31607, NM(507), SITE(35903)))); const Value t57616 = listOf(({ const Value t57615[] = {K2_31607, Value(z_31609), Value(9.0)}; call(G.span3_3705, undefined, t57615, uint32_t(3)); })); Value x02_31614 = element(t57616, 0.0); Value x12_31615 = element(t57616, 1.0);
if (truthy(get(K2_31607, NM(1728), SITE(35904)))) {
{
{ double i_31616 = std::floor((num(x02_31614) / G23_31612));
for (; ({ double t57618 = i_31616; (t57618 <= std::ceil((num(x12_31615) / G23_31612))); }); (i_31616 = (i_31616 + 1.0))) {
if (((less(({ const Value t57619[] = {Value(double(i32(num(add(get(Q6_31608, NM(516), SITE(35905)), Value(z_31609)))) | i32(0.0))), Value(7391.0), Value(i_31616)}; call(G.hash_268, undefined, t57619, uint32_t(3)); }), Value(0.62), 0) && ({ double t57622 = (i_31616 * G23_31612); less(Value(t57622), add(({ const Value t57620 = Q6_31608; ({ const Value t57621[] = {Value(z_31609)}; invoke(t57620, NM(60), SITE(35906), t57621, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t57625 = (i_31616 * G23_31612); (t57625 < (num(({ const Value t57623 = Q6_31608; ({ const Value t57624[] = {Value(z_31609)}; invoke(t57623, NM(129), SITE(35907), t57624, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t57626[] = {K2_31607, Q6_31608, add(TX(2334), Value(d_31610)), Value(function(w3542, "", 2, {Value(z_31609), Value(d_31610)}, 2)), Value((i_31616 * G23_31612)), Value(z_31609), Value(0.0), Value(14.0), Value(7.0)}; call(G.still6_3738, undefined, t57626, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_31619 = (std::floor(((num(x02_31614) - off3_31613) / G23_31612)) - 1.0);
for (; ({ double t57628 = i_31619; (t57628 <= std::ceil(((num(x12_31615) - off3_31613) / G23_31612))); }); (i_31619 = (i_31619 + 1.0))) {
{
if (less(({ const Value t57629[] = {Value(double(i32(num(add(get(Q6_31608, NM(516), SITE(35908)), Value(z_31609)))) | i32(0.0))), Value(7391.0), Value(i_31619)}; call(G.hash_268, undefined, t57629, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_31620 = ((i_31619 * G23_31612) + off3_31613);
if ((less(Value(X_31620), add(({ const Value t57630 = Q6_31608; ({ const Value t57631[] = {Value(z_31609)}; invoke(t57630, NM(60), SITE(35909), t57631, uint32_t(1)); }); }), Value(20.0)), 0) || (X_31620 > (num(({ const Value t57632 = Q6_31608; ({ const Value t57633[] = {Value(z_31609)}; invoke(t57632, NM(129), SITE(35910), t57633, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_31621 = ({ Value t57634 = get(K2_31607, NM(116), SITE(35911)); (num(t57634) / num(add(Value(z_31609), get(K2_31607, NM(517), SITE(35912))))); }); Value P15_31622 = ({ const Value t57635[] = {K2_31607, ({ const Value t57636 = K2_31607; ({ const Value t57637[] = {Value(X_31620), Value(z_31609)}; invoke(t57636, NM(523), SITE(35913), t57637, uint32_t(2)); }); }), ({ const Value t57638 = K2_31607; ({ const Value t57639[] = {add(({ const Value t57640 = Q6_31608; ({ const Value t57641[] = {Value(X_31620)}; invoke(t57640, NM(611), SITE(35914), t57641, uint32_t(1)); }); }), Value(0.3)), Value(z_31609)}; invoke(t57638, NM(524), SITE(35915), t57639, uint32_t(2)); }); }), Value(m3_31621), ({ const Value t57642 = K2_31607; ({ const Value t57643[] = {get(K2_31607, NM(49), SITE(35916)), Value(0.7)}; invoke(t57642, NM(479), SITE(35917), t57643, uint32_t(2)); }); }), Value(d_31610)}; call(G.pen5_3198, undefined, t57635, uint32_t(6)); }); double roll6_31624 = ((X_31620 / 1.05) * d_31610);
(void)({ Value t57647 = get(K2_31607, NM(186), SITE(35919)); ({ const Value t57646 = ({ const Value t57644 = K2_31607; ({ const Value t57645[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t57644, NM(479), SITE(35918), t57645, uint32_t(2)); }); }); set(t57647, NM(27), t57646, SITE(35920)); t57646; }); });
(void)({ const Value t57648 = get(K2_31607, NM(186), SITE(35921)); invoke(t57648, NM(119), SITE(35922), nullptr, uint32_t(0)); });
(void)({ const Value t57649 = get(K2_31607, NM(186), SITE(35923)); ({ const Value t57650[] = {({ const Value t57651 = P15_31622; ({ const Value t57652[] = {Value(0.0)}; invoke(t57651, NM(481), SITE(35924), t57652, uint32_t(1)); }); }), ({ const Value t57653 = P15_31622; ({ const Value t57654[] = {Value(0.0)}; invoke(t57653, NM(485), SITE(35925), t57654, uint32_t(1)); }); }), Value((5.0 * m3_31621)), Value((0.35 * m3_31621)), Value(0.0), Value(0.0), Value(G.TAU49_3701)}; invoke(t57649, NM(324), SITE(35926), t57650, uint32_t(7)); }); });
(void)({ const Value t57655 = get(K2_31607, NM(186), SITE(35927)); invoke(t57655, NM(204), SITE(35928), nullptr, uint32_t(0)); });
(void)({ const Value t57656 = P15_31622; ({ const Value t57657[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3543(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31607)}; invoke(t57656, NM(487), SITE(35929), t57657, uint32_t(2)); }); });
(void)({ const Value t57658 = P15_31622; ({ const Value t57659[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3543(listed({Value(134.0), Value(122.0), Value(114.0)}), K2_31607)}; invoke(t57658, NM(722), SITE(35930), t57659, uint32_t(2)); }); });
(void)({ const Value t57660 = P15_31622; ({ const Value t57661[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3543(listed({Value(60.0), Value(64.0), Value(70.0)}), K2_31607), Value(true)}; invoke(t57660, NM(488), SITE(35931), t57661, uint32_t(6)); }); });
(void)({ const Value t57662 = P15_31622; ({ const Value t57663[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3543(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31607)}; invoke(t57662, NM(487), SITE(35932), t57663, uint32_t(2)); }); });
(void)({ const Value t57664 = P15_31622; ({ const Value t57665[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t57666 = K2_31607; ({ const Value t57667[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t57666, NM(479), SITE(35933), t57667, uint32_t(2)); }); })}; invoke(t57664, NM(487), SITE(35934), t57665, uint32_t(2)); }); });
(void)({ const Value t57668 = P15_31622; ({ const Value t57669[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3543(listed({Value(214.0), Value(120.0), Value(50.0)}), K2_31607), Value(true)}; invoke(t57668, NM(488), SITE(35935), t57669, uint32_t(6)); }); });
(void)({ const Value t57670 = P15_31622; ({ const Value t57671[] = {Value(2.56), Value(3.0), Value(0.15), f3543(listed({Value(188.0), Value(146.0), Value(112.0)}), K2_31607), Value(true)}; invoke(t57670, NM(349), SITE(35936), t57671, uint32_t(5)); }); });
(void)({ const Value t57672 = P15_31622; ({ const Value t57673[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3543(listed({Value(232.0), Value(210.0), Value(70.0)}), K2_31607), Value(true)}; invoke(t57672, NM(487), SITE(35937), t57673, uint32_t(3)); }); });
for (Walk t57674(listed({Value((-3.1)), Value(2.9)})); t57674.next();) { Value x_31626 = t57674.now();
{
(void)({ const Value t57675 = P15_31622; ({ const Value t57676[] = {x_31626, Value(1.05), Value(1.05), f3543(listed({Value(34.0), Value(36.0), Value(40.0)}), K2_31607), Value(true)}; invoke(t57675, NM(349), SITE(35938), t57676, uint32_t(5)); }); });
(void)({ const Value t57677 = P15_31622; ({ const Value t57678[] = {x_31626, Value(1.05), Value(0.5), f3543(listed({Value(170.0), Value(150.0), Value(90.0)}), K2_31607), Value(true)}; invoke(t57677, NM(349), SITE(35939), t57678, uint32_t(5)); }); });
(void)({ const Value t57679 = P15_31622; ({ const Value t57680[] = {listed({listed({listed({x_31626, Value(1.05)}), listed({add(x_31626, Value((0.45 * std::cos(roll6_31624)))), Value((1.05 - (0.45 * std::sin(roll6_31624))))})})}), f3543(listed({Value(60.0), Value(60.0), Value(60.0)}), K2_31607), Value(1.4)}; invoke(t57679, NM(210), SITE(35940), t57680, uint32_t(3)); }); });
}
}
(void)({ const Value t57681[] = {K2_31607, ({ const Value t57682 = P15_31622; ({ const Value t57683[] = {Value(4.6)}; invoke(t57682, NM(481), SITE(35941), t57683, uint32_t(1)); }); }), ({ const Value t57684 = P15_31622; ({ const Value t57685[] = {Value(2.0)}; invoke(t57684, NM(485), SITE(35942), t57685, uint32_t(1)); }); }), Value((2.4 * m3_31621)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_3199, undefined, t57681, uint32_t(6)); });
(void)({ const Value t57686 = TX(2333); set(get(K2_31607, NM(186), SITE(35943)), NM(27), t57686, SITE(35944)); t57686; });
(void)({ const Value t57687 = get(K2_31607, NM(186), SITE(35945)); ({ const Value t57688[] = {Value((num(({ const Value t57689 = P15_31622; ({ const Value t57690[] = {Value(4.55)}; invoke(t57689, NM(481), SITE(35946), t57690, uint32_t(1)); }); })) - 1.0)), ({ const Value t57691 = P15_31622; ({ const Value t57692[] = {Value(2.15)}; invoke(t57691, NM(485), SITE(35947), t57692, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_31621))}; invoke(t57687, NM(46), SITE(35948), t57688, uint32_t(4)); }); });
if ((Jmod((num(get(K2_31607, NM(507), SITE(35949))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t57693[] = {K2_31607, ({ const Value t57694 = P15_31622; ({ const Value t57695[] = {Value(2.4)}; invoke(t57694, NM(481), SITE(35950), t57695, uint32_t(1)); }); }), ({ const Value t57696 = P15_31622; ({ const Value t57697[] = {Value(3.9)}; invoke(t57696, NM(485), SITE(35951), t57697, uint32_t(1)); }); }), Value((1.8 * m3_31621)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_3199, undefined, t57693, uint32_t(6)); });
}
(void)({ const Value t57698[] = {K2_31607, P15_31622, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_31621), Value(i_31619), Value(4.0)}; call(G.dusty_3740, undefined, t57698, uint32_t(8)); });
}
} }
return undefined;
}
// boats 118284
Value f3564(Value K2_31785, Value Q6_31786) { Globals& G = *now_; 
if (truthy(get(K2_31785, NM(1728), SITE(36169)))) {
return undefined;
}
for (Walk t58071(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t58071.next();) { const Value t58072 = listOf(t58071.now()); Value z_31787 = element(t58072, 0.0); Value v_31788 = element(t58072, 1.0); Value G23_31789 = element(t58072, 2.0);
{
const Value t58074 = listOf(({ const Value t58073[] = {K2_31785, z_31787, Value(20.0)}; call(G.span3_3705, undefined, t58073, uint32_t(3)); })); Value x02_31790 = element(t58074, 0.0); Value x12_31791 = element(t58074, 1.0); double off3_31792 = (num(v_31788) * num(get(K2_31785, NM(507), SITE(36170))));
{ Box* i_31793 = box(Value(std::floor(((num(x02_31790) - off3_31792) / num(G23_31789)))));
for (bool t58075 = false;; t58075 = true) { if (t58075) { i_31793 = box(i_31793->v); (i_31793->v = Value((num(i_31793->v) + 1.0)));
 } if (!({ Value t58076 = i_31793->v; less(t58076, Value(std::ceil(((num(x12_31791) - off3_31792) / num(G23_31789)))), 2); })) break;
{

if (less(f3565(0.0, Q6_31786, z_31787, i_31793), Value(0.7), 1)) {
continue;
}
double X_31795 = ((num(({ Value t58077 = i_31793->v; add(t58077, f3565(1.0, Q6_31786, z_31787, i_31793)); })) * num(G23_31789)) + off3_31792);
if ((less(Value(X_31795), add(({ const Value t58078 = Q6_31786; ({ const Value t58079[] = {z_31787}; invoke(t58078, NM(60), SITE(36171), t58079, uint32_t(1)); }); }), Value(14.0)), 0) || (X_31795 > (num(({ const Value t58080 = Q6_31786; ({ const Value t58081[] = {z_31787}; invoke(t58080, NM(129), SITE(36172), t58081, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_31796 = ({ Value t58082 = get(K2_31785, NM(116), SITE(36173)); (num(t58082) / num(add(z_31787, get(K2_31785, NM(517), SITE(36174))))); }); Value P15_31797 = ({ const Value t58083[] = {K2_31785, ({ const Value t58084 = K2_31785; ({ const Value t58085[] = {Value(X_31795), z_31787}; invoke(t58084, NM(523), SITE(36175), t58085, uint32_t(2)); }); }), ({ const Value t58086 = K2_31785; ({ const Value t58087[] = {Value(({ double t58092 = ({ Value t58090 = ({ const Value t58088 = Q6_31786; ({ const Value t58089[] = {Value(X_31795)}; invoke(t58088, NM(611), SITE(36176), t58089, uint32_t(1)); }); }); (num(t58090) - G.DEEP2_3741); }); (t58092 + (0.06 * std::sin(num(({ double t58091 = (num(get(K2_31785, NM(507), SITE(36177))) * 0.9); add(Value(t58091), i_31793->v); }))))); })), z_31787}; invoke(t58086, NM(524), SITE(36178), t58087, uint32_t(2)); }); }), Value(m3_31796), ({ const Value t58093 = K2_31785; ({ const Value t58094[] = {get(K2_31785, NM(49), SITE(36179)), Value(0.7)}; invoke(t58093, NM(479), SITE(36180), t58094, uint32_t(2)); }); }), Value(Jsign(num(v_31788)))}; call(G.pen5_3198, undefined, t58083, uint32_t(6)); }); bool big4_31799 = less(f3565(2.0, Q6_31786, z_31787, i_31793), Value(0.4), 0);
(void)({ const double t58095 = 0.8; set(get(K2_31785, NM(186), SITE(36181)), NM(290), Value(t58095), SITE(36182)); t58095; });
if (big4_31799) {
{
(void)({ const Value t58096 = P15_31797; ({ const Value t58097[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3566(listed({Value(206.0), Value(208.0), Value(204.0)}), K2_31785)}; invoke(t58096, NM(722), SITE(36183), t58097, uint32_t(2)); }); });
(void)({ const Value t58098 = P15_31797; ({ const Value t58099[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t58100 = K2_31785; ({ const Value t58101[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K2_31785, NM(207), SITE(36184)), NM(65), SITE(36185))))))}; invoke(t58100, NM(479), SITE(36186), t58101, uint32_t(2)); }); })}; invoke(t58098, NM(722), SITE(36187), t58099, uint32_t(2)); }); });
(void)({ const Value t58102 = P15_31797; ({ const Value t58103[] = {({ const Value t58104 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t58105[] = {Value(function(w3567, "", 1, {}, 2))}; invoke(t58104, NM(16), SITE(36188), t58105, uint32_t(1)); }); })}; invoke(t58102, NM(210), SITE(36189), t58103, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t58106 = P15_31797; ({ const Value t58107[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3566(({ const Value t58109 = ({ Value t58108 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t58108, double(i32(Jmod(num(i_31793->v), 3.0)) & i32(3.0))); }); truthy(t58109) ? t58109 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K2_31785)}; invoke(t58106, NM(722), SITE(36190), t58107, uint32_t(2)); }); });
(void)({ const Value t58110 = P15_31797; ({ const Value t58111[] = {Value((-0.6)), Value(1.5), Value(0.24), f3566(listed({Value(180.0), Value(140.0), Value(110.0)}), K2_31785)}; invoke(t58110, NM(349), SITE(36191), t58111, uint32_t(4)); }); });
(void)({ const Value t58112 = P15_31797; ({ const Value t58113[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3566(listed({Value(70.0), Value(90.0), Value(120.0)}), K2_31785), Value(Jmax(1.4, (0.4 * m3_31796)))}; invoke(t58112, NM(210), SITE(36192), t58113, uint32_t(3)); }); });
}
}
(void)({ Value t58117 = get(K2_31785, NM(186), SITE(36194)); ({ const Value t58116 = ({ const Value t58114 = K2_31785; ({ const Value t58115[] = {G.WARM21_3648, Value(0.28)}; invoke(t58114, NM(479), SITE(36193), t58115, uint32_t(2)); }); }); set(t58117, NM(27), t58116, SITE(36195)); t58116; }); });
{ double e_31803 = 0.0;
for (; (e_31803 < 4.0); (e_31803 = (e_31803 + 1.0))) {
(void)({ const Value t58119 = get(K2_31785, NM(186), SITE(36196)); ({ const Value t58120[] = {Value(({ Value t58123 = ({ const Value t58121 = P15_31797; ({ const Value t58122[] = {Value(0.0)}; invoke(t58121, NM(481), SITE(36197), t58122, uint32_t(1)); }); }); (num(t58123) - (((4.0 - e_31803) * m3_31796) * 0.6)); })), ({ const Value t58124 = P15_31797; ({ const Value t58125[] = {Value(((-0.5) - (e_31803 * 0.7)))}; invoke(t58124, NM(485), SITE(36198), t58125, uint32_t(1)); }); }), Value((((4.0 - e_31803) * m3_31796) * 1.2)), Value(1.0)}; invoke(t58119, NM(46), SITE(36199), t58120, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// cave 118427
Value f3578(Value K2_31891, Value t_31892) { Globals& G = *now_; 
const Value t58369 = K2_31891; needObject(t58369); Value c2_31893 = get(t58369, NM(186), SITE(36344)); Value PX_31894 = get(t58369, NM(523), SITE(36345)); Value PY_31895 = get(t58369, NM(524), SITE(36346)); Value world_31896 = get(t58369, NM(515), SITE(36347)); Value box11_31897 = get(t58369, NM(488), SITE(36348)); Value right3_31898 = get(t58369, NM(526), SITE(36349)); Value bot_31899 = get(t58369, NM(521), SITE(36350)); Value X0_31900 = get(t58369, NM(613), SITE(36351)); Value X1_31901 = get(t58369, NM(614), SITE(36352)); double TZ2_31902 = 29.0;
(void)f3584(K2_31891, t_31892);
for (Walk t58370(get(t_31892, NM(102), SITE(36353))); t58370.next();) { Value h4_31903 = t58370.now();
{
if ((({ Value t58371 = get(h4_31903, NM(129), SITE(36354)); less(t58371, Value((num(X0_31900) - 40.0)), 0); }) || ({ Value t58372 = get(h4_31903, NM(60), SITE(36355)); less(t58372, add(X1_31901, Value(40.0)), 1); }))) {
{
if (((({ Value t58373 = get(h4_31903, NM(60), SITE(36356)); (num(t58373) - num(get(K2_31891, NM(103), SITE(36357)))); }) > 0.0) && (({ Value t58374 = get(h4_31903, NM(60), SITE(36358)); (num(t58374) - num(get(K2_31891, NM(103), SITE(36359)))); }) < 900.0))) {
(void)(void)(({ const Value t58375[] = {world_31896, h4_31903}; call(G.hallPlace_3712, undefined, t58375, uint32_t(2)); })), f3583();
}
continue;
}
}
Value Q6_31904 = ({ const Value t58376[] = {world_31896, h4_31903}; call(G.hallPlace_3712, undefined, t58376, uint32_t(2)); });
Value l_31906 = Value(array());
(void)f3580(get(h4_31903, NM(60), SITE(36360)), 1.0, 0.0, l_31906, h4_31903, world_31896);
Value n3_31908 = lengthOf(l_31906, SITE(36361));
(void)f3580(get(h4_31903, NM(129), SITE(36362)), (-1.0), 1.0, l_31906, h4_31903, world_31896);
Value p_31909 = ({ const Value t58383 = ({ Arr* t58377 = array(2); spread(t58377, ({ const Value t58378 = l_31906; ({ const Value t58379[] = {Value(0.0), n3_31908}; invoke(t58378, NM(74), SITE(36363), t58379, uint32_t(2)); }); })); spread(t58377, ({ const Value t58382 = ({ const Value t58380 = l_31906; ({ const Value t58381[] = {n3_31908}; invoke(t58380, NM(74), SITE(36364), t58381, uint32_t(1)); }); }); invoke(t58382, NM(59), SITE(36365), nullptr, uint32_t(0)); })); Value{t58377}; }); ({ const Value t58384[] = {Value(function(w3581, "", 1, {PX_31894, Value(TZ2_31902), PY_31895}, 2))}; invoke(t58383, NM(16), SITE(36366), t58384, uint32_t(1)); }); });
(void)({ const Value t58385 = c2_31893; invoke(t58385, NM(35), SITE(36367), nullptr, uint32_t(0)); });
(void)({ const Value t58386 = c2_31893; invoke(t58386, NM(119), SITE(36368), nullptr, uint32_t(0)); });
(void)({ const Value t58387 = p_31909; ({ const Value t58388[] = {Value(function(w3582, "", 2, {c2_31893}, 2))}; invoke(t58387, NM(21), SITE(36369), t58388, uint32_t(1)); }); });
(void)({ const Value t58389 = c2_31893; invoke(t58389, NM(277), SITE(36370), nullptr, uint32_t(0)); });
(void)({ const Value t58390 = c2_31893; invoke(t58390, NM(121), SITE(36371), nullptr, uint32_t(0)); });
(void)f3544(K2_31891, Q6_31904);
(void)({ const Value t58391 = c2_31893; invoke(t58391, NM(40), SITE(36372), nullptr, uint32_t(0)); });
for (Walk t58392(listed({listed({Value(1.0), n3_31908}), listed({n3_31908, Value((num(lengthOf(p_31909, SITE(36373))) - 1.0))})})); t58392.next();) { const Value t58393 = listOf(t58392.now()); Value a2_31920 = element(t58393, 0.0); Value b_31921 = element(t58393, 1.0);
{
(void)({ const Value t58394 = c2_31893; invoke(t58394, NM(119), SITE(36374), nullptr, uint32_t(0)); });
{ Value i_31922 = a2_31920;
for (; less(i_31922, b_31921, 0); (i_31922 = Value((num(i_31922) + 1.0)))) {
(void)({ const Value t58396 = c2_31893; ({ const Value t58397[] = {element(element(p_31909, i_31922), 0.0), element(element(p_31909, i_31922), 1.0)}; invoke(t58396, NM(276), SITE(36375), t58397, uint32_t(2)); }); });
} }
(void)({ const Value t58404 = ({ const Value t58398 = K2_31891; ({ const Value t58399[] = {({ const Value t58400 = K2_31891; ({ const Value t58401[] = {({ const Value t58402 = get(K2_31891, NM(207), SITE(36376)); ({ const Value t58403[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t58402, NM(193), SITE(36377), t58403, uint32_t(1)); }); }), get(get(K2_31891, NM(207), SITE(36378)), NM(104), SITE(36379)), Value(0.1)}; invoke(t58400, NM(480), SITE(36380), t58401, uint32_t(3)); }); }), Value(0.9)}; invoke(t58398, NM(479), SITE(36381), t58399, uint32_t(2)); }); }); set(c2_31893, NM(289), t58404, SITE(36382)); t58404; });
(void)({ const double t58405 = 2.4; set(c2_31893, NM(290), Value(t58405), SITE(36383)); t58405; });
(void)({ const Value t58406 = c2_31893; invoke(t58406, NM(291), SITE(36384), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box11_31897; undefined; });
(void)({ right3_31898; undefined; });
(void)({ bot_31899; undefined; });
return undefined;
}
Value w3578(const Call& c) { (void)c;  return Value(f3578(c[0], c[1])); }
// slab2 119791
Value f3682(Value K2_32672, Value q2_32673, Value S44_32674, double k_32675) { Globals& G = *now_; 
Value X_32676 = element(get(q2_32673, NM(1718), SITE(37385)), k_32675); Value o_32677 = element(get(S44_32674, NM(171), SITE(37386)), k_32675); const Value t60008 = K2_32672; needObject(t60008); Value c2_32678 = get(t60008, NM(186), SITE(37387)); const Value t60010 = ({ const Value t60009[] = {K2_32672, X_32676}; call(G.quadOf_3799, undefined, t60009, uint32_t(2)); }); needObject(t60010); Value p_32679 = get(t60010, NM(124), SITE(37388)); Value quad2_32680 = get(t60010, NM(767), SITE(37389)); double s2_32681 = (less(get(K2_32672, NM(103), SITE(37390)), X_32676, 1) ? G.T2_3800 : (-G.T2_3800)); Value inner_32682 = (truthy(get(q2_32673, NM(271), SITE(37392))) ? Value(equal(({ const Value t60011[] = {q2_32673, Value(Jmin((num(get(q2_32673, NM(1719), SITE(37391))) - 1.0), k_32675))}; call(G.role_3783, undefined, t60011, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face7_32683 = (truthy(inner_32682) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_32684 = (G.HALF4_3774 * num(o_32677)); double z1_32685 = (num(G.Z1_3772) - 0.5);
(void)({ const Value t60012 = c2_32678; invoke(t60012, NM(35), SITE(37393), nullptr, uint32_t(0)); });
(void)({ const Value t60013 = c2_32678; invoke(t60013, NM(119), SITE(37394), nullptr, uint32_t(0)); });
(void)({ const Value t60014 = c2_32678; ({ Arr* t60015 = array(1); spread(t60015, ({ const Value t60016[] = {G.Z0_3771, Value(0.0), Value(s2_32681)}; call(p_32679, undefined, t60016, uint32_t(3)); })); const Value t60015r = invoke(t60014, NM(326), SITE(37395), t60015->a, uint32_t(t60015->n)); keep(t60015); t60015r; }); });
(void)({ const Value t60017 = c2_32678; ({ Arr* t60018 = array(1); spread(t60018, ({ const Value t60019[] = {Value(z1_32685), Value(0.0), Value(s2_32681)}; call(p_32679, undefined, t60019, uint32_t(3)); })); const Value t60018r = invoke(t60017, NM(276), SITE(37396), t60018->a, uint32_t(t60018->n)); keep(t60018); t60018r; }); });
(void)({ const Value t60020 = c2_32678; ({ Arr* t60021 = array(1); spread(t60021, ({ const Value t60022[] = {Value(z1_32685), Value(G.H4_3773), Value(s2_32681)}; call(p_32679, undefined, t60022, uint32_t(3)); })); const Value t60021r = invoke(t60020, NM(276), SITE(37397), t60021->a, uint32_t(t60021->n)); keep(t60021); t60021r; }); });
(void)({ const Value t60023 = c2_32678; ({ Arr* t60024 = array(1); spread(t60024, ({ const Value t60025[] = {G.Z0_3771, Value(G.H4_3773), Value(s2_32681)}; call(p_32679, undefined, t60025, uint32_t(3)); })); const Value t60024r = invoke(t60023, NM(276), SITE(37398), t60024->a, uint32_t(t60024->n)); keep(t60024); t60024r; }); });
(void)({ const Value t60026 = c2_32678; invoke(t60026, NM(277), SITE(37399), nullptr, uint32_t(0)); });
(void)({ const Value t60027 = c2_32678; invoke(t60027, NM(121), SITE(37400), nullptr, uint32_t(0)); });
for (Walk t60028(listed({listed({Value((-up6_32684)), Value(0.0)}), listed({Value((G.HALF4_3774 + up6_32684)), Value(1.0)})})); t60028.next();) { const Value t60029 = listOf(t60028.now()); Value y_32686 = element(t60029, 0.0); Value e_32687 = element(t60029, 1.0);
{
(void)({ const Value t60030[] = {G.Z0_3771, Value(z1_32685), y_32686, add(y_32686, Value(G.HALF4_3774)), ({ const Value t60031[] = {K2_32672, face7_32683, Value((0.8 * num(({ const Value t60032[] = {K2_32672}; call(G.soft5_3780, undefined, t60032, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t60031, uint32_t(3)); }), Value(s2_32681)}; call(quad2_32680, undefined, t60030, uint32_t(6)); });
(void)({ const Value t60033[] = {G.Z0_3771, Value(z1_32685), (truthy(e_32687) ? y_32686 : Value((num(add(y_32686, Value(G.HALF4_3774))) - 0.16))), (truthy(e_32687) ? add(y_32686, Value(0.16)) : add(y_32686, Value(G.HALF4_3774))), ({ const Value t60034[] = {K2_32672, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3781, undefined, t60034, uint32_t(3)); }), Value(s2_32681), Value(s2_32681), Value(0.0)}; call(quad2_32680, undefined, t60033, uint32_t(8)); });
Value h4_32688 = (truthy(e_32687) ? add(y_32686, Value(0.3)) : Value((num(add(y_32686, Value(G.HALF4_3774))) - 0.75)));
{ double i_32689 = 0.0;
for (; (i_32689 < 9.0); (i_32689 = (i_32689 + 1.0))) {
{
Value a2_32690 = ({ const Value t60036[] = {G.Z0_3771, Value(z1_32685), Value((i_32689 / 9.0))}; call(G.mix3_265, undefined, t60036, uint32_t(3)); }); Value b_32691 = ({ const Value t60037[] = {G.Z0_3771, Value(z1_32685), Value(((i_32689 + 0.5) / 9.0))}; call(G.mix3_265, undefined, t60037, uint32_t(3)); }); Value g_32692 = ({ const Value t60038[] = {G.Z0_3771, Value(z1_32685), Value(Jmin(1.0, ((i_32689 + 0.75) / 9.0)))}; call(G.mix3_265, undefined, t60038, uint32_t(3)); }); Value d_32693 = ({ const Value t60039[] = {G.Z0_3771, Value(z1_32685), Value(((i_32689 + 0.25) / 9.0))}; call(G.mix3_265, undefined, t60039, uint32_t(3)); });
(void)({ const Value t60040 = c2_32678; invoke(t60040, NM(119), SITE(37401), nullptr, uint32_t(0)); });
(void)({ const Value t60041 = c2_32678; ({ Arr* t60042 = array(1); spread(t60042, ({ const Value t60043[] = {a2_32690, h4_32688, Value(s2_32681)}; call(p_32679, undefined, t60043, uint32_t(3)); })); const Value t60042r = invoke(t60041, NM(326), SITE(37402), t60042->a, uint32_t(t60042->n)); keep(t60042); t60042r; }); });
(void)({ const Value t60044 = c2_32678; ({ Arr* t60045 = array(1); spread(t60045, ({ const Value t60046[] = {b_32691, h4_32688, Value(s2_32681)}; call(p_32679, undefined, t60046, uint32_t(3)); })); const Value t60045r = invoke(t60044, NM(276), SITE(37403), t60045->a, uint32_t(t60045->n)); keep(t60045); t60045r; }); });
(void)({ const Value t60047 = c2_32678; ({ Arr* t60048 = array(1); spread(t60048, ({ const Value t60049[] = {g_32692, add(h4_32688, Value(0.45)), Value(s2_32681)}; call(p_32679, undefined, t60049, uint32_t(3)); })); const Value t60048r = invoke(t60047, NM(276), SITE(37404), t60048->a, uint32_t(t60048->n)); keep(t60048); t60048r; }); });
(void)({ const Value t60050 = c2_32678; ({ Arr* t60051 = array(1); spread(t60051, ({ const Value t60052[] = {d_32693, add(h4_32688, Value(0.45)), Value(s2_32681)}; call(p_32679, undefined, t60052, uint32_t(3)); })); const Value t60051r = invoke(t60050, NM(276), SITE(37405), t60051->a, uint32_t(t60051->n)); keep(t60051); t60051r; }); });
(void)({ const Value t60053 = c2_32678; invoke(t60053, NM(277), SITE(37406), nullptr, uint32_t(0)); });
(void)({ const Value t60056 = ({ const Value t60054[] = {K2_32672, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t60055[] = {K2_32672}; call(G.soft5_3780, undefined, t60055, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t60054, uint32_t(3)); }); set(c2_32678, NM(27), t60056, SITE(37407)); t60056; });
(void)({ const Value t60057 = c2_32678; invoke(t60057, NM(204), SITE(37408), nullptr, uint32_t(0)); });
}
} }
for (Walk t60058(listed({Value(0.9), Value(1.5), Value(2.1)})); t60058.next();) { Value r4_32694 = t60058.now();
{
Value hh_32695 = (truthy(e_32687) ? add(add(y_32686, r4_32694), Value(0.2)) : Value(((num(add(y_32686, Value(G.HALF4_3774))) - num(r4_32694)) - 0.4)));
(void)({ const Value t60059[] = {G.Z0_3771, Value(z1_32685), hh_32695, add(hh_32695, Value(0.14)), ({ const Value t60060[] = {K2_32672, ({ const Value t60061 = face7_32683; ({ const Value t60062[] = {Value(function(w3683, "", 1, {}, 2))}; invoke(t60061, NM(16), SITE(37409), t60062, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3781, undefined, t60060, uint32_t(3)); }), Value(s2_32681), Value(s2_32681), Value(0.3)}; call(quad2_32680, undefined, t60059, uint32_t(8)); });
}
}
}
}
(void)({ const Value t60064 = ({ const Value t60063[] = {K2_32672, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3781, undefined, t60063, uint32_t(3)); }); set(c2_32678, NM(27), t60064, SITE(37410)); t60064; });
for (Walk t60065(listed({Value(((G.HALF4_3774 + up6_32684) + 0.5)), Value(((G.HALF4_3774 + up6_32684) + 2.2)), Value(((G.HALF4_3774 - up6_32684) - 0.6))})); t60065.next();) { Value y_32697 = t60065.now();
{
const Value t60067 = listOf(({ const Value t60066[] = {Value(z1_32685), y_32697, Value(s2_32681)}; call(p_32679, undefined, t60066, uint32_t(3)); })); Value x_32698 = element(t60067, 0.0); Value yy_32699 = element(t60067, 1.0);
(void)({ const Value t60068 = c2_32678; invoke(t60068, NM(119), SITE(37411), nullptr, uint32_t(0)); });
(void)({ const Value t60069 = c2_32678; ({ const Value t60070[] = {x_32698, yy_32699, Value(Jmax(1.0, ({ double t60071 = (0.16 * num(get(K2_32672, NM(116), SITE(37412)))); (t60071 / num(add(Value(z1_32685), get(K2_32672, NM(517), SITE(37413))))); }))), Value(0.0), Value(7.0)}; invoke(t60069, NM(275), SITE(37414), t60070, uint32_t(5)); }); });
(void)({ const Value t60072 = c2_32678; invoke(t60072, NM(204), SITE(37415), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60073 = c2_32678; invoke(t60073, NM(40), SITE(37416), nullptr, uint32_t(0)); });
return undefined;
}
// tea 122747
Value f3782(Value K2_33415, Value n3_33416, Value z_33417, Value i0_33418, Value N8_33419, Value x02_33420, Value dx_33421, Value SP_33422, Value Y_33423) { Globals& G = *now_; 
const Value t61575 = K2_33415; needObject(t61575); Value c2_33424 = get(t61575, NM(186), SITE(38371)); Value L5_33425 = get(t61575, NM(207), SITE(38372)); Value css12_33426 = get(t61575, NM(479), SITE(38373)); Value mixc18_33427 = get(t61575, NM(480), SITE(38374)); Value world_33428 = get(t61575, NM(515), SITE(38375)); Value land3_33429 = get(t61575, NM(104), SITE(38376)); Value PY_33430 = get(t61575, NM(524), SITE(38377)); Value tone3_33431 = get(t61575, NM(372), SITE(38378)); Value z2_33432 = ({ Value t61576 = G.ROWS6_3914; element(t61576, add(n3_33416, Value(1.0))); }); Value sd_33433 = get(world_33428, NM(516), SITE(38379)); double dx2_33434 = ({ double t61577 = (num(get(K2_33415, NM(1598), SITE(38380))) * num(z2_33432)); (t61577 / num(get(K2_33415, NM(116), SITE(38381)))); }); Value flush2_33435 = ({ const Value t61578[] = {({ const Value t61579[] = {K2_33415}; call(G.dayOf2_3916, undefined, t61579, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3920, undefined, t61578, uint32_t(5)); }); Value H22_33436 = Value(array()); Value ok2_33437 = Value(array()); Value here3_33438 = Value(array());
bool any2_33439 = false;
{ double i_33447 = 0.0;
for (; less(Value(i_33447), N8_33419, 0); (i_33447 = (i_33447 + 1.0))) {
{
double X_33448 = (num(add(i0_33418, Value(i_33447))) * num(dx_33421)); Value x_33449 = add(x02_33420, Value((i_33447 * num(SP_33422)))); Value X2_33450 = ({ Value t61585 = get(K2_33415, NM(103), SITE(38382)); add(t61585, Value(({ double t61584 = ({ double t61583 = (num(x_33449) - num(({ const Value t61581 = K2_33415; ({ const Value t61582[] = {get(K2_33415, NM(103), SITE(38383)), z2_33432}; invoke(t61581, NM(523), SITE(38384), t61582, uint32_t(2)); }); }))); (t61583 * num(add(z2_33432, get(K2_33415, NM(517), SITE(38385))))); }); (t61584 / num(get(K2_33415, NM(116), SITE(38386)))); }))); });
(void)({ double t61590 = i_33447; ({ const Value t61589 = ({ const Value t61586[] = {({ const Value t61587 = land3_33429; ({ const Value t61588[] = {add(n3_33416, Value(1.0)), get(K2_33415, NM(116), SITE(38387)), Value((num(X2_33450) / dx2_33434))}; invoke(t61587, NM(1500), SITE(38388), t61588, uint32_t(3)); }); }), z2_33432}; call(PY_33430, undefined, t61586, uint32_t(2)); }); put(H22_33436, Value(t61590), t61589); t61589; }); });
Value a2_33451 = ({ const Value t61591 = world_33428; ({ const Value t61592[] = {Value(X_33448), Value(function(w3783, "", 1, {}, 2))}; invoke(t61591, NM(267), SITE(38389), t61592, uint32_t(2)); }); });
(void)({ double t61597 = i_33447; ({ const Value t61596 = (less(a2_33451, Value(0.5), 1) ? ({ const Value t61593[] = {({ Value t61595 = ({ const Value t61594[] = {sd_33433, add(Value(3500.0), n3_33416), Value((X_33448 / (90.0 + (num(z_33417) * 0.5))))}; call(G.noise_269, undefined, t61594, uint32_t(3)); }); add(t61595, Value((num(a2_33451) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t61593, uint32_t(3)); }) : Value(0.0)); put(here3_33438, Value(t61597), t61596); t61596; }); });
(void)({ double t61600 = i_33447; ({ const Value t61599 = (({ Value t61598 = element(H22_33436, i_33447); less(t61598, add(element(Y_33423, i_33447), Value(2.5)), 1); }) ? element(here3_33438, i_33447) : Value(0.0)); put(ok2_33437, Value(t61600), t61599); t61599; }); });
if (less(element(ok2_33437, i_33447), Value(0.0), 1)) {
(void)(any2_33439 = true);
}
}
} }
if (!any2_33439) {
return undefined;
}
Value col_33441 = ({ const Value t61601[] = {z_33417, ({ const Value t61602 = K2_33415; ({ const Value t61603[] = {({ const Value t61604 = L5_33425; ({ const Value t61605[] = {({ const Value t61606[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_33435)))}; call(G.rgb9_3923, undefined, t61606, uint32_t(3)); })}; invoke(t61604, NM(193), SITE(38390), t61605, uint32_t(1)); }); }), Value(1.0)}; invoke(t61602, NM(512), SITE(38391), t61603, uint32_t(2)); }); })}; call(tone3_33431, undefined, t61601, uint32_t(2)); }); Value dk_33442 = ({ const Value t61607[] = {({ const Value t61608[] = {({ const Value t61609[] = {z_33417, ({ const Value t61610 = L5_33425; ({ const Value t61611[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t61610, NM(193), SITE(38392), t61611, uint32_t(1)); }); })}; call(tone3_33431, undefined, t61609, uint32_t(2)); }), get(L5_33425, NM(104), SITE(38393)), Value(0.2)}; call(mixc18_33427, undefined, t61608, uint32_t(3)); })}; call(css12_33426, undefined, t61607, uint32_t(1)); }); Value top3_33443 = ({ const Value t61612[] = {({ const Value t61613[] = {col_33441, ({ const Value t61614 = L5_33425; ({ const Value t61615[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t61614, NM(66), SITE(38394), t61615, uint32_t(1)); }); }), Value((0.28 * num(get(L5_33425, NM(502), SITE(38395)))))}; call(mixc18_33427, undefined, t61613, uint32_t(3)); })}; call(css12_33426, undefined, t61612, uint32_t(1)); });

(void)f3784(Value(function(w3786, "", 1, {N8_33419, c2_33424, x02_33420, SP_33422, Y_33423, H22_33436, css12_33426, col_33441, here3_33438}, 2)), N8_33419, ok2_33437);
Value G23_33445 = ({ const Value t61616[] = {Value(Jround((({ double t61617 = (less(z2_33432, Value(60.0), 0) ? 9.0 : 7.0); (t61617 * ((num(z_33417) / num(z2_33432)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t61616, uint32_t(3)); });
for (Walk t61618(listed({listed({Value(0.0), dk_33442, Value(1.0)}), listed({Value((-0.32)), top3_33443, Value(0.55)})})); t61618.next();) { const Value t61619 = listOf(t61618.now()); Value o_33470 = element(t61619, 0.0); Value st6_33471 = element(t61619, 1.0); Value w_33472 = element(t61619, 2.0);
{
(void)({ const Value t61620 = c2_33424; invoke(t61620, NM(119), SITE(38396), nullptr, uint32_t(0)); });
(void)f3784(Value(function(w3788, "", 1, {G23_33445, o_33470, H22_33436, Y_33423, c2_33424, x02_33420, SP_33422, sd_33433, n3_33416, i0_33418, dx_33421, z_33417, here3_33438}, 2)), N8_33419, ok2_33437);
(void)({ const Value t61621 = st6_33471; set(c2_33424, NM(289), t61621, SITE(38397)); t61621; });
(void)({ const double t61622 = (truthy(o_33470) ? 0.5 : 0.75); set(c2_33424, NM(30), Value(t61622), SITE(38398)); t61622; });
(void)({ const double t61626 = (num(({ const Value t61623[] = {Value((({ double t61625 = ({ double t61624 = (truthy(o_33470) ? 0.34 : 0.5); (t61624 * num(get(K2_33415, NM(116), SITE(38399)))); }); (t61625 / num(add(z2_33432, get(K2_33415, NM(517), SITE(38400))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_264, undefined, t61623, uint32_t(3)); })) * num(w_33472)); set(c2_33424, NM(290), Value(t61626), SITE(38401)); t61626; });
(void)({ const Value t61627 = c2_33424; invoke(t61627, NM(291), SITE(38402), nullptr, uint32_t(0)); });
(void)({ const double t61628 = 1.0; set(c2_33424, NM(30), Value(t61628), SITE(38403)); t61628; });
}
}
if (less(z_33417, Value(480.0), 2)) {
{
double m3_33483 = ({ Value t61629 = get(K2_33415, NM(116), SITE(38404)); (num(t61629) / num(add(z_33417, get(K2_33415, NM(517), SITE(38405))))); }); double Q6_33484 = 46.0;
{ double j_33485 = std::floor(((num(i0_33418) * num(dx_33421)) / Q6_33484));
for (; ({ double t61631 = j_33485; (t61631 <= (((num(add(i0_33418, N8_33419)) * num(dx_33421)) / Q6_33484) + 1.0)); }); (j_33485 = (j_33485 + 1.0))) {
{
double X_33486 = (({ double t61633 = j_33485; (t61633 + (0.6 * num(({ const Value t61632[] = {sd_33433, add(Value(3520.0), n3_33416), Value(j_33485)}; call(G.hash_268, undefined, t61632, uint32_t(3)); })))); }) * Q6_33484); double i_33487 = (Jround((X_33486 / num(dx_33421))) - num(i0_33418));
if ((((i_33487 < 1.0) || (i_33487 >= (num(N8_33419) - 1.0))) || less(element(ok2_33437, i_33487), Value(0.5), 0))) {
continue;
}
Value P15_33488 = ({ const Value t61634[] = {K2_33415, add(x02_33420, Value((i_33487 * num(SP_33422)))), add(element(Y_33423, i_33487), Value(2.0)), Value((m3_33483 * num(({ const Value t61635[] = {Value(((({ Value t61636 = element(H22_33436, i_33487); (num(t61636) - num(element(Y_33423, i_33487))); }) - 2.5) / 3.0))}; call(G.clamp4_264, undefined, t61635, uint32_t(1)); })))), ({ const Value t61637[] = {get(K2_33415, NM(49), SITE(38406)), Value(0.5)}; call(css12_33426, undefined, t61637, uint32_t(2)); })}; call(G.pen6_3919, undefined, t61634, uint32_t(5)); }); Value q2_33489 = ({ const Value t61638[] = {({ const Value t61639[] = {z_33417, ({ const Value t61640 = L5_33425; ({ const Value t61641[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t61640, NM(193), SITE(38407), t61641, uint32_t(1)); }); })}; call(tone3_33431, undefined, t61639, uint32_t(2)); })}; call(css12_33426, undefined, t61638, uint32_t(1)); }); Value a2_33490 = ({ const Value t61642 = K2_33415; ({ const Value t61643[] = {add(add(add(TX(1293), Value(j_33485)), TX(115)), n3_33416), Value((1.4 * (less(get(get(K2_33415, NM(504), SITE(38408)), NM(608), SITE(38409)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t61642, NM(610), SITE(38410), t61643, uint32_t(2)); }); });
(void)({ const Value t61644 = P15_33488; ({ const Value t61645[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_33489, Value(Jmax(1.0, (0.16 * m3_33483)))}; invoke(t61644, NM(210), SITE(38411), t61645, uint32_t(3)); }); });
if ((m3_33483 > 1.2)) {
(void)({ const Value t61646 = P15_33488; ({ const Value t61647[] = {({ const Value t61648 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61649[] = {Value(function(w3789, "", 1, {a2_33490}, 2))}; invoke(t61648, NM(16), SITE(38412), t61649, uint32_t(1)); }); }), q2_33489, Value(Jmax(0.8, (0.1 * m3_33483)))}; invoke(t61646, NM(210), SITE(38413), t61647, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// wood5 122847
Value f3792(double e_33545, Value W_2_33522, Value world_33512) { 
Value v_33546 = ({ const Value t61910 = W_2_33522; ({ const Value t61911[] = {Value(e_33545)}; invoke(t61910, NM(75), SITE(38544), t61911, uint32_t(1)); }); });
if (({ Value t61912 = v_33546; equal(t61912, ({ 0.0; undefined; })); })) {
(void)({ const Value t61913 = W_2_33522; ({ const Value t61914[] = {Value(e_33545), (v_33546 = ({ const Value t61915 = world_33512; ({ const Value t61916[] = {Value((e_33545 * 160.0)), Value(function(w3793, "", 1, {}, 2))}; invoke(t61915, NM(267), SITE(38545), t61916, uint32_t(2)); }); }))}; invoke(t61913, NM(76), SITE(38546), t61914, uint32_t(2)); }); });
}
return v_33546;
}
// cornershrine 123615
Value f3871(Value K2_34102, Value P15_34103, double a2_34104, double w_34105, double s2_34106) { Globals& G = *now_; 
Value f3_34107 = ({ const Value t63112[] = {K2_34102}; call(G.near6_3195, undefined, t63112, uint32_t(1)); }); const Value t63113 = K2_34102; needObject(t63113); Value L5_34108 = get(t63113, NM(207), SITE(39171));
(void)({ const Value t63114 = P15_34103; ({ const Value t63115[] = {Value(a2_34104), Value(0.0), Value(w_34105), Value(0.25), ({ const Value t63116[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_34107, undefined, t63116, uint32_t(1)); })}; invoke(t63114, NM(488), SITE(39172), t63115, uint32_t(5)); }); });
(void)({ const Value t63117[] = {K2_34102, P15_34103, Value(((a2_34104 + w_34105) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t63118[] = {Value(s2_34106), Value(1.0)}; call(G.hash_268, undefined, t63118, uint32_t(2)); }))))), TX(2433), ({ const Value t63119[] = {Value(s2_34106), Value(6.0)}; call(G.mod2_3982, undefined, t63119, uint32_t(2)); })}; call(G.grow2_3969, undefined, t63117, uint32_t(6)); });
(void)({ const Value t63120 = P15_34103; ({ const Value t63121[] = {Value((a2_34104 + (w_34105 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t63122[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_34107, undefined, t63122, uint32_t(1)); })}; invoke(t63120, NM(488), SITE(39173), t63121, uint32_t(5)); }); });
(void)({ const Value t63123 = P15_34103; ({ const Value t63124[] = {Value(((a2_34104 + (w_34105 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t63125 = K2_34102; ({ const Value t63126[] = {({ const Value t63127 = K2_34102; ({ const Value t63128[] = {({ const Value t63129 = L5_34108; ({ const Value t63130[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t63129, NM(193), SITE(39174), t63130, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t63131[] = {K2_34102}; call(G.eve3_3928, undefined, t63131, uint32_t(1)); }))))}; invoke(t63127, NM(480), SITE(39175), t63128, uint32_t(3)); }); })}; invoke(t63125, NM(479), SITE(39176), t63126, uint32_t(1)); }); })}; invoke(t63123, NM(488), SITE(39177), t63124, uint32_t(5)); }); });
(void)({ const Value t63132[] = {K2_34102, P15_34103, Value(((a2_34104 + (w_34105 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t63133[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_34107, undefined, t63133, uint32_t(1)); }), made(SHAPE(623), {Value(0.8)})}; call(G.roof4_3937, undefined, t63132, uint32_t(8)); });
(void)({ const Value t63134[] = {K2_34102, P15_34103, Value((a2_34104 + (w_34105 * 0.3))), Value(3.6), G.VERM_3913, made(SHAPE(93), {TX(2434)})}; call(G.torii_3939, undefined, t63134, uint32_t(6)); });
for (Walk t63135(listed({Value(1.2), Value((w_34105 * 0.56))})); t63135.next();) { Value d_34109 = t63135.now();
{
(void)({ const Value t63136 = P15_34103; ({ const Value t63137[] = {Value((num(add(Value(a2_34104), d_34109)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t63138[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_34107, undefined, t63138, uint32_t(1)); })}; invoke(t63136, NM(488), SITE(39178), t63137, uint32_t(5)); }); });
(void)({ const Value t63139 = P15_34103; ({ const Value t63140[] = {listed({listed({Value((num(add(Value(a2_34104), d_34109)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_34104), d_34109)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_34104), d_34109)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_34104), d_34109), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_34104), d_34109), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_34104), d_34109), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_34104), d_34109), Value(0.26)), Value(1.0)})}), ({ const Value t63141[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_34107, undefined, t63141, uint32_t(1)); })}; invoke(t63139, NM(487), SITE(39179), t63140, uint32_t(2)); }); });
}
}
{ double e_34110 = 0.0;
for (; (e_34110 < 5.0); (e_34110 = (e_34110 + 1.0))) {
(void)({ const Value t63143[] = {K2_34102, P15_34103, Value(((a2_34104 + 0.8) + ((e_34110 * (w_34105 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_34110) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3941, undefined, t63143, uint32_t(8)); });
} }
(void)({ const Value t63144 = P15_34103; ({ const Value t63145[] = {listed({listed({listed({Value(a2_34104), Value(0.0)}), listed({Value(a2_34104), Value(1.1)}), listed({Value((a2_34104 + (w_34105 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_34104 + w_34105)), Value(0.0)}), listed({Value((a2_34104 + w_34105)), Value(1.1)})})}), ({ const Value t63146[] = {G.VERM_3913}; call(f3_34107, undefined, t63146, uint32_t(1)); }), Value(1.4)}; invoke(t63144, NM(210), SITE(39180), t63145, uint32_t(3)); }); });
return undefined;
}
// function 123760
Value w3882(const Call& c) { (void)c;     Value v_34171 = c[0]; 
return Value((num(v_34171) * 0.8));
}
// dome2 124128
Value f3920(Value K2_34457, Value on14_34458) { Globals& G = *now_; 
const Value t64036 = K2_34457; needObject(t64036); Value c2_34459 = get(t64036, NM(186), SITE(39600)); Value L5_34460 = get(t64036, NM(207), SITE(39601)); double a2_34461 = ({ double t64040 = ({ Value t64038 = get(L5_34460, NM(65), SITE(39602)); (num(t64038) * num(({ const Value t64037[] = {on14_34458}; call(G.clamp4_264, undefined, t64037, uint32_t(1)); }))); }); (t64040 * ({ double t64039 = (0.5 + (0.5 * num(get(get(K2_34457, NM(504), SITE(39603)), NM(551), SITE(39604))))); (t64039 + (0.3 * num(get(get(K2_34457, NM(504), SITE(39605)), NM(542), SITE(39606))))); })); });
if ((a2_34461 < 0.03)) {
return undefined;
}
Value y_34462 = add(get(K2_34457, NM(872), SITE(39607)), Value(10.0)); double h4_34463 = (num(get(get(K2_34457, NM(488), SITE(39608)), NM(140), SITE(39609))) * 0.44); Value g_34464 = ({ const Value t64041 = c2_34459; ({ const Value t64042[] = {Value(0.0), y_34462, Value(0.0), Value((num(y_34462) - h4_34463))}; invoke(t64041, NM(301), SITE(39610), t64042, uint32_t(4)); }); }); Value neon_34465 = ({ const Value t64043 = get(K2_34457, NM(515), SITE(39611)); ({ const Value t64044[] = {get(K2_34457, NM(103), SITE(39612)), Value(function(w3921, "", 1, {}, 2))}; invoke(t64043, NM(267), SITE(39613), t64044, uint32_t(2)); }); }); Value q2_34466 = ({ const Value t64045 = K2_34457; ({ const Value t64046[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_34465)))}; invoke(t64045, NM(480), SITE(39614), t64046, uint32_t(3)); }); });
(void)({ const Value t64047 = g_34464; ({ const Value t64048[] = {Value(0.0), ({ const Value t64049 = K2_34457; ({ const Value t64050[] = {q2_34466, Value((0.6 * a2_34461))}; invoke(t64049, NM(479), SITE(39615), t64050, uint32_t(2)); }); })}; invoke(t64047, NM(45), SITE(39616), t64048, uint32_t(2)); }); });
(void)({ const Value t64051 = g_34464; ({ const Value t64052[] = {Value(0.35), ({ const Value t64053 = K2_34457; ({ const Value t64054[] = {({ const Value t64055 = K2_34457; ({ const Value t64056[] = {q2_34466, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t64055, NM(480), SITE(39617), t64056, uint32_t(3)); }); }), Value((0.3 * a2_34461))}; invoke(t64053, NM(479), SITE(39618), t64054, uint32_t(2)); }); })}; invoke(t64051, NM(45), SITE(39619), t64052, uint32_t(2)); }); });
(void)({ const Value t64057 = g_34464; ({ const Value t64058[] = {Value(1.0), ({ const Value t64059 = K2_34457; ({ const Value t64060[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t64059, NM(479), SITE(39620), t64060, uint32_t(2)); }); })}; invoke(t64057, NM(45), SITE(39621), t64058, uint32_t(2)); }); });
(void)({ const Value t64061 = g_34464; set(c2_34459, NM(27), t64061, SITE(39622)); t64061; });
(void)({ const Value t64062 = c2_34459; ({ const Value t64063[] = {get(get(K2_34457, NM(488), SITE(39623)), NM(7), SITE(39624)), Value((num(y_34462) - h4_34463)), get(get(K2_34457, NM(488), SITE(39625)), NM(4), SITE(39626)), Value(h4_34463)}; invoke(t64062, NM(46), SITE(39627), t64063, uint32_t(4)); }); });
return undefined;
}
// function 125170
Value w4003(const Call& c) { (void)c;   const Value a2_35111 = c.fn->held_()[0];  Value e_35115 = c[0]; 
return listed({listed({add(a2_35111, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_35115)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_35111, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_35115)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// h4 129528
Value f4071(double q2_35673, Value w_35664, double k_35669, Value n3_35665) { Globals& G = *now_; 
return ({ const Value t67075[] = {get(w_35664, NM(516), SITE(41113)), Value((1400.0 + q2_35673)), Value(k_35669), n3_35665}; call(G.hash_268, undefined, t67075, uint32_t(4)); });
}
// function 130240
Value w4204(const Call& c) { (void)c;     Value e_36420 = c[0]; 
return ({ const Value t68340 = get(e_36420, NM(58), SITE(42157)); truthy(t68340) ? t68340 : Value(equal(get(e_36420, NM(729), SITE(42158)), null)); });
}
// function 130632
Value w4268(const Call& c) { (void)c;   const double X_36999 = num(c.fn->held_()[0]);  Value q2_37017 = c[0]; 
return Value((std::fabs((X_36999 - num(get(q2_37017, NM(103), SITE(42781))))) < 170.0));
}
// rod3 131361
Value f4348(Value L5_37593, Value a2_37594, Value s2_37595, double o_37596, double r0_37597, double y02_37598, double y12_37599, Value c2_37600, double k_37601, Value lid6_37602, double r12_37603) { Globals& G = *now_; if (missing(r12_37603)) r12_37603 = r0_37597; 

{ double e_37608 = 0.0;
for (; (e_37608 < 8.0); (e_37608 = (e_37608 + 1.0))) {
(void)({ const Value t70230 = L5_37593; ({ const Value t70231[] = {f4349(Value((e_37608 + 1.0)), y02_37598, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(Value(e_37608), y02_37598, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(Value(e_37608), y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(Value((e_37608 + 1.0)), y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), ((k_37601 == G.UNDER3_4297) ? c2_37600 : ({ const Value t70232[] = {c2_37600, ({ Value t70233 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t70233, e_37608); })}; call(G.dim7_4295, undefined, t70232, uint32_t(2)); })), Value(k_37601)}; invoke(t70230, NM(767), SITE(43431), t70231, uint32_t(6)); }); });
} }
if (truthy(lid6_37602)) {
for (Walk t70234(listed({Value(0.0), Value(2.0), Value(4.0)})); t70234.next();) { Value e_37609 = t70234.now();
(void)({ const Value t70235 = L5_37593; ({ const Value t70236[] = {f4349(Value(7.0), y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(add(e_37609, Value(2.0)), y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(add(e_37609, Value(1.0)), y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), f4349(e_37609, y12_37599, y02_37598, r12_37603, r0_37597, a2_37594, s2_37595, o_37596), ((k_37601 == G.UNDER3_4297) ? c2_37600 : ({ const Value t70237[] = {c2_37600, Value(1.05)}; call(G.dim7_4295, undefined, t70237, uint32_t(2)); })), Value(k_37601)}; invoke(t70235, NM(767), SITE(43432), t70236, uint32_t(6)); }); });
}
}
return undefined;
}
// high4 132186
double f4379(Value o_37893, Value B14_37848, double mid6_37861, double wide4_37862) { Globals& G = *now_; 
return ({ double t70793 = (G.TOP6_4348 + 0.75); (t70793 + (truthy(({ const Value t70792 = get(B14_37848, NM(885), SITE(43727)); !truthy(t70792) ? t70792 : Value((std::fabs((num(o_37893) - mid6_37861)) < Jmin((wide4_37862 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// function 137564
Value w4587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39604 = c.fn->held_()[0];  Value q3_39606 = c[0]; 
return Value((((!equal(q3_39606, s2_39604) && equal(get(q3_39606, NM(1870), SITE(45256)), TX(509))) && less(get(q3_39606, NM(368), SITE(45257)), Value(0.3), 0)) && ({ Value t73552 = ({ const Value t73550[] = {get(q3_39606, NM(321), SITE(45258)), get(q3_39606, NM(322), SITE(45259)), get(s2_39604, NM(321), SITE(45260)), get(s2_39604, NM(322), SITE(45261))}; call(G.cross4_4518, undefined, t73550, uint32_t(4)); }); less(t73552, Value((0.9 * ({ Value t73551 = get(q3_39606, NM(4), SITE(45262)); Jmax(num(t73551), num(get(s2_39604, NM(4), SITE(45263)))); }))), 1); })));
}
// tone3 138989
Value w4787(const Call& c) { (void)c;     Value q2_40716 = c[0]; 
return q2_40716;
}
// height 139822
Value f4822(Value X_40952, Value H0_40947, Value w_40943, Value m3_40944) { Globals& G = *now_; 
Value u_40953 = f4821(X_40952, m3_40944);
return (less(u_40953, Value(0.0), 2) ? H0_40947 : ({ const Value t75933[] = {H0_40947, ({ const Value t75934 = w_40943; ({ const Value t75935[] = {X_40952}; invoke(t75934, NM(42), SITE(47293), t75935, uint32_t(1)); }); }), u_40953}; call(G.mix3_265, undefined, t75933, uint32_t(3)); }));
}
Value w4822(const Call& c) { (void)c; const Value H0_40947 = c.fn->held_()[0]; const Value w_40943 = c.fn->held_()[1]; const Value m3_40944 = c.fn->held_()[2]; return Value(f4822(c[0], H0_40947, w_40943, m3_40944)); }
// own9 140453
bool f4906(Value X_41496, Value a2_41468, Value b_41469) { 
return (less(X_41496, a2_41468, 3) && less(X_41496, b_41469, 0));
}
// p 140464
Value f4913(double k_41536, double X_41529, Value o_41530, double r4_41532, double y_41531, Value out10_41465, Value cache2_41470, Value sc_41463) { 
return f4904(Value(X_41529), add(o_41530, Value((std::cos(((k_41536 * M_PI) / 3.0)) * r4_41532))), Value((y_41531 + (std::sin(((k_41536 * M_PI) / 3.0)) * r4_41532))), out10_41465, cache2_41470, sc_41463);
}
// lines3 140655
Value f4934(Value sc_41678, Value L5_41679, Value at19_41680, Value out10_41681) { Globals& G = *now_; 
Value w_41682 = get(sc_41678, NM(4), SITE(48008)); Value land3_41683 = get(sc_41678, NM(104), SITE(48009)); Value V5_41684 = Value(array()); Value S03_41685 = get(out10_41681, NM(103), SITE(48010)); Value S110_41686 = add(S03_41685, get(out10_41681, NM(85), SITE(48011)));
if (truthy(({ const Value t77195 = get(land3_41683, NM(1079), SITE(48012)); truthy(t77195) ? t77195 : get(get(w_41682, NM(104), SITE(48013)), NM(1079), SITE(48014)); }))) {
return undefined;
}
for (Walk t77196(listed({Value(true), Value(false)})); t77196.next();) { Value pole3_41687 = t77196.now();
{
double gap3_41688 = (truthy(pole3_41687) ? 46.0 : 300.0); double z_41689 = (truthy(pole3_41687) ? 59.0 : 150.0);
{ double i_41698 = (std::floor((num(S03_41685) / gap3_41688)) - 1.0);
for (; less(Value((i_41698 * gap3_41688)), S110_41686, 0); (i_41698 = (i_41698 + 1.0))) {
{
Value a2_41699 = f4935(i_41698, w_41682, gap3_41688, pole3_41687, sc_41678, land3_41683, z_41689, out10_41681);
if (((!truthy(a2_41699) || less(get(a2_41699, NM(481), SITE(48015)), S03_41685, 0)) || less(get(a2_41699, NM(481), SITE(48016)), S110_41686, 3))) {
continue;
}
Value b_41700 = f4935((i_41698 + 1.0), w_41682, gap3_41688, pole3_41687, sc_41678, land3_41683, z_41689, out10_41681);
if ((!truthy(b_41700) && !truthy(f4935((i_41698 - 1.0), w_41682, gap3_41688, pole3_41687, sc_41678, land3_41683, z_41689, out10_41681)))) {
continue;
}
Value P15_41701 = ({ Obj* t77198 = object(2); copyInto(t77198, get(a2_41699, NM(124), SITE(48017))); t77198->put(NM(552), get(a2_41699, NM(140), SITE(48018))); Value{t77198}; });
if (truthy(pole3_41687)) {
{
Value col_41702 = ({ const Value t77199 = sc_41678; ({ const Value t77200[] = {G.WOOD6_4662, Value(0.3)}; invoke(t77199, NM(512), SITE(48019), t77200, uint32_t(2)); }); }); double T6_41703 = 8.5;
(void)({ const Value t77201 = sc_41678; ({ const Value t77202[] = {L5_41679, P15_41701, at19_41680, get(a2_41699, NM(171), SITE(48020)), Value(0.26), Value(T6_41703), Value(0.26), col_41702}; invoke(t77201, NM(766), SITE(48021), t77202, uint32_t(8)); }); });
(void)({ const Value t77203 = sc_41678; ({ const Value t77204[] = {L5_41679, P15_41701, at19_41680, get(a2_41699, NM(171), SITE(48022)), Value(1.9), Value(0.12), Value(0.12), col_41702, Value((T6_41703 * 0.93))}; invoke(t77203, NM(766), SITE(48023), t77204, uint32_t(9)); }); });
if (truthy(b_41700)) {
for (Walk t77205(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t77205.next();) { const Value t77206 = listOf(t77205.now()); Value v_41704 = element(t77206, 0.0); Value y_41705 = element(t77206, 1.0);
(void)({ Value t77211 = ({ const Value t77207[] = {sc_41678, out10_41681, get(a2_41699, NM(481), SITE(48024)), add(get(a2_41699, NM(171), SITE(48025)), v_41704), ({ Value t77208 = get(a2_41699, NM(140), SITE(48026)); add(t77208, Value((T6_41703 * num(y_41705)))); })}; call(G.place5_4669, undefined, t77207, uint32_t(5)); }); f4931(V5_41684, t77211, ({ const Value t77209[] = {sc_41678, out10_41681, get(b_41700, NM(481), SITE(48027)), add(get(b_41700, NM(171), SITE(48028)), v_41704), ({ Value t77210 = get(b_41700, NM(140), SITE(48029)); add(t77210, Value((T6_41703 * num(y_41705)))); })}; call(G.place5_4669, undefined, t77209, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_41706 = (num(get(a2_41699, NM(140), SITE(48030))) - 1.0); Value l_41707 = ({ const Value t77212[] = {get(a2_41699, NM(124), SITE(48031)), get(a2_41699, NM(171), SITE(48032))}; call(G.lay3_4171, undefined, t77212, uint32_t(2)); }); Value e_41708 = listed({({ Value t77213 = get(P15_41701, NM(7), SITE(48033)); add(t77213, element(l_41707, 0.0)); }), Value((f3_41706 - num(get(out10_41681, NM(8), SITE(48034))))), ({ Value t77214 = get(P15_41701, NM(522), SITE(48035)); add(t77214, element(l_41707, 1.0)); })}); double T6_41709 = 46.0;
for (Walk t77215(listed({listed({get(P15_41701, NM(186), SITE(48036)), get(P15_41701, NM(126), SITE(48037))}), listed({get(P15_41701, NM(126), SITE(48038)), Value((-num(get(P15_41701, NM(186), SITE(48039)))))})})); t77215.next();) { const Value t77216 = listOf(t77215.now()); Value dx_41710 = element(t77216, 0.0); Value dz_41711 = element(t77216, 1.0);
{
double r4_41712 = 8.6;
(void)({ const Value t77217[] = {V5_41684, f4936((-1.0), 0.0, e_41708, dx_41710, r4_41712, dz_41711), f4936(1.0, 0.0, e_41708, dx_41710, r4_41712, dz_41711), f4936(1.0, T6_41709, e_41708, dx_41710, r4_41712, dz_41711), f4936((-1.0), T6_41709, e_41708, dx_41710, r4_41712, dz_41711), element(G.PYLON_4666, 0.0), Value(0.0), element(G.PYLON_4666, 1.0), Value(1.0)}; call(G.quad_4668, undefined, t77217, uint32_t(9)); });
}
}
if (truthy(b_41700)) {
for (Walk t77218(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t77218.next();) { const Value t77219 = listOf(t77218.now()); Value v_41716 = element(t77219, 0.0); Value y_41717 = element(t77219, 1.0);
(void)({ Value t77222 = ({ const Value t77220[] = {sc_41678, out10_41681, get(a2_41699, NM(481), SITE(48040)), add(get(a2_41699, NM(171), SITE(48041)), v_41716), add(get(a2_41699, NM(140), SITE(48042)), y_41717)}; call(G.place5_4669, undefined, t77220, uint32_t(5)); }); f4931(V5_41684, t77222, ({ const Value t77221[] = {sc_41678, out10_41681, get(b_41700, NM(481), SITE(48043)), add(get(b_41700, NM(171), SITE(48044)), v_41716), add(get(b_41700, NM(140), SITE(48045)), y_41717)}; call(G.place5_4669, undefined, t77221, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t77223[] = {sc_41678, out10_41681, V5_41684}; call(G.hang2_4667, undefined, t77223, uint32_t(3)); });
return undefined;
}
// function 140898
Value w4968(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_41907 = c.fn->held_()[0]; const Value C7_41906 = c.fn->held_()[1]; const Value sd_41903 = c.fn->held_()[2]; const Value side8_41910 = c.fn->held_()[3]; const double z_41912 = num(c.fn->held_()[4]); const Value far8_41914 = c.fn->held_()[5]; const Value sc_41897 = c.fn->held_()[6]; const Value near14_41915 = c.fn->held_()[7]; const Value at19_41900 = c.fn->held_()[8];  Value p_41918 = c[0]; Value i_41919 = c[1]; 
Value X_41920 = get(p_41918, NM(103), SITE(48239)); double q2_41921 = ({ Value t77536 = element(on14_41907, i_41919); (num(t77536) * num(({ const Value t77534 = C7_41906; ({ const Value t77535[] = {sd_41903, (less(side8_41910, Value(0.0), 0) ? X_41920 : add(X_41920, Value(40000.0))), Value(z_41912)}; invoke(t77534, NM(87), SITE(48240), t77535, uint32_t(3)); }); }))); });
if (truthy(({ const bool t77537 = (q2_41921 < 0.02); t77537 ? Value(t77537) : get(p_41918, NM(1797), SITE(48241)); }))) {
return null;
}
Value e_41922 = (less(side8_41910, Value(0.0), 0) ? get(p_41918, NM(768), SITE(48242)) : get(p_41918, NM(774), SITE(48243))); Value o_41923 = add(e_41922, far8_41914);
if (({ double t77539 = std::fabs(num(({ const Value t77538[] = {p_41918, Value((num(side8_41910) * num(o_41923)))}; call(G.bow2_4175, undefined, t77538, uint32_t(2)); }))); (t77539 < (num(o_41923) * 0.7)); })) {
return null;
}
double deep4_41924 = ({ double t77542 = (q2_41921 * num(element(get(C7_41906, NM(64), SITE(48244)), z_41912))); (t77542 * (0.72 + (0.5 * num(({ const Value t77540[] = {add(sd_41903, get(C7_41906, NM(221), SITE(48245))), add(Value(1610.0), ({ const Value t77541[] = {Value(z_41912)}; call(G.rowOf2_4189, undefined, t77541, uint32_t(1)); })), Value((num(X_41920) / ((z_41912 * 0.09) + 20.0)))}; call(G.noise_269, undefined, t77540, uint32_t(3)); }))))); }); Value h1_41925 = ({ const Value t77543 = sc_41897; ({ const Value t77544[] = {p_41918, side8_41910, add(e_41922, far8_41914), X_41920}; invoke(t77543, NM(775), SITE(48246), t77544, uint32_t(4)); }); }); Value h0_41926 = ({ const Value t77545 = sc_41897; ({ const Value t77546[] = {p_41918, side8_41910, add(e_41922, near14_41915), X_41920}; invoke(t77545, NM(775), SITE(48247), t77546, uint32_t(4)); }); }); double rise_41927 = (num(h1_41925) - num(h0_41926));
if ((rise_41927 < 12.0)) {
return null;
}
Value u_41928 = ({ const Value t77547[] = {Value(((deep4_41924 / rise_41927) + ((0.05 * q2_41921) * num(add(Value(1.0), ({ const Value t77548[] = {add(sd_41903, get(C7_41906, NM(221), SITE(48248))), Value(1618.0), Value((num(X_41920) / ((z_41912 * 0.05) + 14.0)))}; call(G.noise_269, undefined, t77548, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_264, undefined, t77547, uint32_t(3)); }); Value d_41929 = ({ const Value t77549[] = {far8_41914, near14_41915, u_41928}; call(G.mix3_265, undefined, t77549, uint32_t(3)); }); double foot8_41930 = (num(h1_41925) - (rise_41927 * num(u_41928)));
double h22_41931 = (num(h1_41925) - (1.5 * num(u_41928))); double H7_41932 = ((h22_41931 - foot8_41930) + 2.0); Value n3_41933 = get(C7_41906, NM(518), SITE(48249)); Value e__41934 = Value(array()); Value o2_41935 = Value(array());
{ double j_41936 = 0.0;
for (; less(Value(j_41936), n3_41933, 0); (j_41936 = (j_41936 + 1.0))) {
{
double y02_41938 = ((foot8_41930 - 2.0) + (H7_41932 * f4969(j_41936, n3_41933, sd_41903, C7_41906, X_41920, z_41912))); double y12_41939 = ((foot8_41930 - 2.0) + (H7_41932 * f4969((j_41936 + 1.0), n3_41933, sd_41903, C7_41906, X_41920, z_41912))); double o__41941 = (num(d_41929) - f4970(j_41936, H7_41932, n3_41933, sd_41903, C7_41906, X_41920, z_41912));
(void)({ const Value t77551 = o2_41935; ({ const Value t77552[] = {Value(o__41941), Value((o__41941 + Jmin(3.0, (H7_41932 * 0.03))))}; invoke(t77551, NM(2), SITE(48250), t77552, uint32_t(2)); }); });
(void)({ const Value t77553 = e__41934; ({ const Value t77554[] = {({ const Value t77555[] = {p_41918, Value((num(side8_41910) * num(add(e_41922, Value(o__41941))))), Value(y02_41938)}; call(at19_41900, undefined, t77555, uint32_t(3)); }), ({ const Value t77556[] = {p_41918, Value((num(side8_41910) * num(add(add(e_41922, Value(o__41941)), Value(Jmin(3.0, (H7_41932 * 0.03))))))), Value((({ double t77557 = j_41936; (t77557 == (num(n3_41933) - 1.0)); }) ? h22_41931 : y12_41939))}; call(at19_41900, undefined, t77556, uint32_t(3)); })}; invoke(t77553, NM(2), SITE(48251), t77554, uint32_t(2)); }); });
}
} }
return made(SHAPE(738), {X_41920, Value(h22_41931), Value((foot8_41930 - 2.0)), e__41934, o2_41935, ({ const Value t77558[] = {p_41918, Value((num(side8_41910) * num(o_41923))), add(h1_41925, Value(0.4))}; call(at19_41900, undefined, t77558, uint32_t(3)); }), Value(q2_41921)});
}
// function 144412
Value w5073(const Call& c) { Globals& G = *now_; (void)c;   const double k_42489 = num(c.fn->held_()[0]); const double kS_42486 = num(c.fn->held_()[1]); const double S44_42485 = num(c.fn->held_()[2]);  Value __42499 = c[0]; Value x_42500 = c[1]; 
return ({ const Value t78272[] = {Value(std::floor(((3.0 + ((num(x_42500) - 3.5) / k_42489)) * kS_42486))), Value(0.0), Value((S44_42485 - 1.0))}; call(G.clamp4_264, undefined, t78272, uint32_t(3)); });
}
// d 144941
double f5170(Value z_43016, Value skin4_42831, Value O2_42803, Value len3_42562, Box* topH_42599, Value base11_42807, Value E2_42547, Box* hem_42813, Value roof6_42808, Value bay4_42809) { 
const Value t79666 = listOf(f5129(z_43016, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808, bay4_42809)); Value t_43017 = element(t79666, 0.0); Value b_43018 = element(t79666, 1.0);
return ({ double t79667 = (num(t_43017) - Jmin(3.2, ((num(t_43017) - num(b_43018)) * 0.25))); Jmin(t79667, num(get(skin4_42831, NM(13), SITE(49448)))); });
}
// metal 145218
Value f5225(double t_43400, Value T6_43386, double S44_42556, double N8_43387, double TT_42558) { 
return listed({Value(((equal(get(T6_43386, NM(152), SITE(49511)), Value(6.0)) ? 71.0 : 58.0) / S44_42556)), Value((((S44_42556 - 6.0) - (std::sin((((t_43400 / N8_43387) * 2.0) * M_PI)) * 5.0)) / TT_42558))});
}
// top3 145311
double f5258(Value m4_43567, Value len3_42562, Value Ol_42570) { 
return (num(f5101(Value((num(len3_42562) - num(m4_43567))), Ol_42570, len3_42562)) / 100.0);
}
// h4 146628
Value f5304(double e_43772, Value w_43753, Value side8_43770, Box* i_43766) { Globals& G = *now_; 
return ({ const Value t80214[] = {get(w_43753, NM(516), SITE(49723)), Value(((7900.0 + e_43772) + (less(side8_43770, Value(0.0), 1) ? 40.0 : 0.0))), i_43766->v}; call(G.hash_268, undefined, t80214, uint32_t(3)); });
}
// lights3 165505
Value f5511(Value x_45432, double cx_45433, double y_45434, Value now5_45435, double k_45436) { Globals& G = *now_; if (missing(k_45436)) k_45436 = 1.0; 
bool on14_45437 = (!truthy(get(now5_45435, NM(1576), SITE(52187))) && (equal(get(now5_45435, NM(1913), SITE(52188)), TX(2398)) || equal(get(now5_45435, NM(1913), SITE(52189)), TX(616)))); bool go4_45438 = (((k_45436 > 0.8) && equal(get(now5_45435, NM(1913), SITE(52190)), TX(2897))) && less(get(now5_45435, NM(174), SITE(52191)), Value(1.5), 0));
if ((!on14_45437 && !go4_45438)) {
return null;
}
double s2_45439 = (38.0 * k_45436); double r4_45440 = (14.5 * k_45436); double W9_45441 = ((G.LAMPS7_5472 * s2_45439) + (14.0 * k_45436)); double H7_45442 = (s2_45439 + (8.0 * k_45436)); double l_45443 = (cx_45433 - (W9_45441 / 2.0));
(void)({ const Value t83604 = x_45432; invoke(t83604, NM(35), SITE(52192), nullptr, uint32_t(0)); });
(void)({ const Value t83605 = TX(496); set(x_45432, NM(37), t83605, SITE(52193)); t83605; });
(void)({ const double t83606 = 0.0; set(x_45432, NM(25), Value(t83606), SITE(52194)); t83606; });
(void)({ const Value t83608 = (go4_45438 ? ({ const Value t83607[] = {Value(((1.5 - num(get(now5_45435, NM(174), SITE(52195)))) / 0.5))}; call(G.clamp30_5469, undefined, t83607, uint32_t(1)); }) : Value(1.0)); set(x_45432, NM(30), t83608, SITE(52196)); t83608; });
(void)({ const Value t83609 = TX(2620); set(x_45432, NM(27), t83609, SITE(52197)); t83609; });
(void)({ const Value t83610 = TX(2621); set(x_45432, NM(289), t83610, SITE(52198)); t83610; });
(void)({ const double t83611 = 1.0; set(x_45432, NM(290), Value(t83611), SITE(52199)); t83611; });
(void)({ const Value t83612 = x_45432; invoke(t83612, NM(119), SITE(52200), nullptr, uint32_t(0)); });
(void)({ const Value t83613 = x_45432; ({ const Value t83614[] = {Value((l_45443 + 0.5)), Value((y_45434 + 0.5)), Value((W9_45441 - 1.0)), Value((H7_45442 - 1.0)), Value(9.0)}; invoke(t83613, NM(1634), SITE(52201), t83614, uint32_t(5)); }); });
(void)({ const Value t83615 = x_45432; invoke(t83615, NM(204), SITE(52202), nullptr, uint32_t(0)); });
(void)({ const Value t83616 = x_45432; invoke(t83616, NM(291), SITE(52203), nullptr, uint32_t(0)); });
{ double i_45444 = 0.0;
for (; ({ double t83618 = i_45444; (t83618 < G.LAMPS7_5472); }); (i_45444 = (i_45444 + 1.0))) {
{
double X_45445 = ((l_45443 + (7.0 * k_45436)) + ((i_45444 + 0.5) * s2_45439)); double Y_45446 = (y_45434 + (H7_45442 / 2.0)); bool lit8_45447 = (!go4_45438 && ({ double t83620 = i_45444; less(Value(t83620), ({ const Value t83619 = get(now5_45435, NM(197), SITE(52204)); truthy(t83619) ? t83619 : Value(0.0); }), 0); }));
if (lit8_45447) {
{
Value g_45448 = ({ const Value t83621 = x_45432; ({ const Value t83622[] = {Value(X_45445), Value(Y_45446), Value(0.0), Value(X_45445), Value(Y_45446), Value((r4_45440 * 1.7))}; invoke(t83621, NM(44), SITE(52205), t83622, uint32_t(6)); }); });
(void)({ const Value t83623 = g_45448; ({ const Value t83624[] = {Value(0.0), TX(2930)}; invoke(t83623, NM(45), SITE(52206), t83624, uint32_t(2)); }); });
(void)({ const Value t83625 = g_45448; ({ const Value t83626[] = {Value(1.0), TX(2931)}; invoke(t83625, NM(45), SITE(52207), t83626, uint32_t(2)); }); });
(void)({ const Value t83627 = g_45448; set(x_45432, NM(27), t83627, SITE(52208)); t83627; });
(void)({ const Value t83628 = x_45432; invoke(t83628, NM(119), SITE(52209), nullptr, uint32_t(0)); });
(void)({ const Value t83629 = x_45432; ({ const Value t83630[] = {Value(X_45445), Value(Y_45446), Value((r4_45440 * 1.7)), Value(0.0), Value(G.TAU68_5470)}; invoke(t83629, NM(275), SITE(52210), t83630, uint32_t(5)); }); });
(void)({ const Value t83631 = x_45432; invoke(t83631, NM(204), SITE(52211), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83632 = x_45432; invoke(t83632, NM(119), SITE(52212), nullptr, uint32_t(0)); });
(void)({ const Value t83633 = x_45432; ({ const Value t83634[] = {Value(X_45445), Value(Y_45446), Value(r4_45440), Value(0.0), Value(G.TAU68_5470)}; invoke(t83633, NM(275), SITE(52213), t83634, uint32_t(5)); }); });
(void)({ const Value t83635 = (lit8_45447 ? TX(2932) : TX(697)); set(x_45432, NM(27), t83635, SITE(52214)); t83635; });
(void)({ const Value t83636 = x_45432; invoke(t83636, NM(204), SITE(52215), nullptr, uint32_t(0)); });
(void)({ const Value t83637 = (lit8_45447 ? TX(2933) : TX(2633)); set(x_45432, NM(289), t83637, SITE(52216)); t83637; });
(void)({ const double t83638 = (lit8_45447 ? 0.8 : 1.1); set(x_45432, NM(290), Value(t83638), SITE(52217)); t83638; });
(void)({ const Value t83639 = x_45432; invoke(t83639, NM(291), SITE(52218), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t83640 = x_45432; invoke(t83640, NM(40), SITE(52219), nullptr, uint32_t(0)); });
return listed({Value(l_45443), Value(y_45434), Value((l_45443 + W9_45441)), Value((y_45434 + H7_45442))});
}
// shelfGroup 172163
Value f5665(Value s2_46058, Box* cap5_45690, Box* ch2_45679, Box* cond2_45681, Box* round53_45693) { 
Value e_46059 = f5598(s2_46058); Value t_46060 = f5599(s2_46058);
return (truthy(({ const Value t85028 = lengthOf(e_46059, SITE(53599)); truthy(t85028) ? t85028 : lengthOf(t_46060, SITE(53600)); })) ? ({ Arr* t85016 = array(2); t85016->push(made(SHAPE(875), {Value(1.0), TX(3227), TX(2), add(({ const Value t85022 = ({ Arr* t85017 = array(2); spread(t85017, ({ const Value t85018 = e_46059; ({ const Value t85019[] = {Value(function(w5666, "", 1, {Value(reinterpret_cast<uint64_t>(cap5_45690), 0)}, 2))}; invoke(t85018, NM(16), SITE(53594), t85019, uint32_t(1)); }); })); spread(t85017, ({ const Value t85020 = t_46060; ({ const Value t85021[] = {Value(function(w5667, "", 1, {}, 2))}; invoke(t85020, NM(16), SITE(53595), t85021, uint32_t(1)); }); })); Value{t85017}; }); ({ const Value t85023[] = {TX(3039)}; invoke(t85022, NM(17), SITE(53596), t85023, uint32_t(1)); }); }), TX(2884)), ({ const Value t85024 = e_46059; ({ const Value t85025[] = {Value(function(w5668, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45679), 0), Value(reinterpret_cast<uint64_t>(cap5_45690), 0), Value(reinterpret_cast<uint64_t>(cond2_45681), 0), Value(reinterpret_cast<uint64_t>(round53_45693), 0)}, 2))}; invoke(t85024, NM(16), SITE(53597), t85025, uint32_t(1)); }); })})); spread(t85016, ({ const Value t85026 = t_46060; ({ const Value t85027[] = {Value(function(w5669, "", 1, {}, 2))}; invoke(t85026, NM(16), SITE(53598), t85027, uint32_t(1)); }); })); Value{t85016}; }) : Value(array()));
}
Value w5665(const Call& c) { (void)c; Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45681 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5665(c[0], cap5_45690, ch2_45679, cond2_45681, round53_45693)); }
// page 173537
Value w5751(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46246 = c.fn->held_()[0]; const Value speedOf_46243 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2]; const Value terms_46249 = c.fn->held_()[3]; const Value day17_46251 = c.fn->held_()[4]; const Value wrecks_46247 = c.fn->held_()[5]; const Value the2_46238 = c.fn->held_()[6]; const Value stamp3_46223 = c.fn->held_()[7]; const Value ready7_46233 = c.fn->held_()[8]; const Value round53_46230 = c.fn->held_()[9]; const Value worth3_46231 = c.fn->held_()[10];  Value s2_46376 = c[0]; Value ref_46377 = c[1]; 
Value q2_46378 = ({ Value t85675; t85675 = ({ const Value t85676 = get(s2_46376, NM(2090), SITE(54267)); if (t85676.none()) goto L85674; get(t85676, NM(219), SITE(54268)); }); L85674: t85675; });
if (!truthy(q2_46378)) {
return null;
}
Value k_46379 = ({ const Value t85677[] = {get(q2_46378, NM(80), SITE(54269))}; call(G.courseIn_5748, undefined, t85677, uint32_t(1)); }); Value C7_46380 = ({ Value t85678 = G.CIRCLES_5733; element(t85678, get(q2_46378, NM(104), SITE(54270))); }); Value ok2_46381 = ({ const Value t85681 = ({ const Value t85679 = get(s2_46376, NM(1516), SITE(54271)); ({ const Value t85680[] = {Value(function(w5752, "", 1, {may_46246, s2_46376, D11_46220, stamp3_46223, ready7_46233}, 2))}; invoke(t85679, NM(70), SITE(54272), t85680, uint32_t(1)); }); }); ({ const Value t85682[] = {Value(function(w5753, "", 2, {speedOf_46243, D11_46220}, 2))}; invoke(t85681, NM(78), SITE(54273), t85682, uint32_t(1)); }); }); Value c2_46382 = ({ const Value t85689 = ({ const Value t85688 = ({ const Value t85685 = ({ const Value t85683 = get(s2_46376, NM(1516), SITE(54274)); ({ const Value t85684[] = {Value(function(w5754, "", 1, {ref_46377}, 2))}; invoke(t85683, NM(208), SITE(54275), t85684, uint32_t(1)); }); }); truthy(t85685) ? t85685 : element(ok2_46381, 0.0); }); truthy(t85688) ? t85688 : ({ const Value t85686 = get(s2_46376, NM(1516), SITE(54276)); ({ const Value t85687[] = {Value(function(w5755, "", 1, {D11_46220}, 2))}; invoke(t85686, NM(208), SITE(54277), t85687, uint32_t(1)); }); }); }); truthy(t85689) ? t85689 : element(get(s2_46376, NM(1516), SITE(54278)), 0.0); }); Value no_46383 = f5720(s2_46376, c2_46382, D11_46220, stamp3_46223, ready7_46233); Value t_46384 = (truthy(({ const Value t85693 = ({ const Value t85690 = c2_46382; !truthy(t85690) ? t85690 : Value(less(f5717(c2_46382, speedOf_46243, D11_46220), Value(0.0), 3)); }); !truthy(t85693) ? t85693 : ({ Value t85692 = G.SPEED3_5736; element(t85692, ({ const Value t85691[] = {get(c2_46382, NM(532), SITE(54279))}; call(G.bodyOf_127, undefined, t85691, uint32_t(1)); })); }); })) ? f5724(s2_46376, c2_46382, undefined, round53_46230, speedOf_46243, D11_46220, wrecks_46247, worth3_46231) : null); Value d_46385 = f5728(s2_46376, stamp3_46223);
return made(SHAPE(899), {TX(3298), k_46379, C7_46380, get(q2_46378, NM(104), SITE(54280)), ({ Value t85695; t85695 = ({ const Value t85696 = c2_46382; if (t85696.none()) goto L85694; get(t85696, NM(532), SITE(54281)); }); L85694: t85695; }), (truthy(c2_46382) ? ({ const Value t85697 = D11_46220; ({ const Value t85698[] = {c2_46382}; invoke(t85697, NM(2187), SITE(54282), t85698, uint32_t(1)); }); }) : Value(0.0)), ({ Value t85700; t85700 = ({ const Value t85701 = c2_46382; if (t85701.none()) goto L85699; get(t85701, NM(80), SITE(54283)); }); L85699: t85700; }), c2_46382, ({ const Value t85705 = t_46384; !truthy(t85705) ? t85705 : ({ Obj* t85702 = object(2); copyInto(t85702, t_46384); t85702->put(NM(2248), ({ const Value t85703 = get(t_46384, NM(2248), SITE(54284)); ({ const Value t85704[] = {Value(function(w5756, "", 1, {D11_46220, s2_46376}, 2))}; invoke(t85703, NM(16), SITE(54285), t85704, uint32_t(1)); }); })); Value{t85702}; }); }), get(q2_46378, NM(2250), SITE(54286)), d_46385, get(k_46379, NM(91), SITE(54287)), glue({d_46385, TX(2835), get(C7_46380, NM(91), SITE(54288))}), (equal(d_46385, TX(3293)) ? TX(3328) : get(C7_46380, NM(2274), SITE(54289))), ({ const Value t85707 = ({ Value t85706 = get(get(s2_46376, NM(2090), SITE(54290)), NM(2086), SITE(54291)); element(t85706, get(q2_46378, NM(80), SITE(54292))); }); truthy(t85707) ? t85707 : null; }), ({ const Value t85711 = ({ Value t85709; t85709 = ({ const Value t85710 = get(get(s2_46376, NM(2090), SITE(54293)), NM(1313), SITE(54294)); if (t85710.none()) goto L85708; element(t85710, get(q2_46378, NM(80), SITE(54295))); }); L85708: t85709; }); truthy(t85711) ? t85711 : null; }), Value(less(f5721(s2_46376), Value(2.0), 3)), f5729(s2_46376, TX(3295), undefined), listed({TX(3167)}), listed({made(SHAPE(847), {TX(2), ({ Arr* t85712 = array(3); t85712->push(({ const Value t85713 = D11_46220; ({ const Value t85714[] = {TX(3329), listed({TX(3298), ({ const Value t85718 = ({ Value t85716; t85716 = ({ const Value t85717 = c2_46382; if (t85717.none()) goto L85715; get(t85717, NM(80), SITE(54296)); }); L85715: t85716; }); !t85718.none() ? t85718 : Value(0.0); })}), made(SHAPE(900), {({ const Value t85722 = ({ Value t85720; t85720 = ({ const Value t85721 = t_46384; if (t85721.none()) goto L85719; get(t85721, NM(2249), SITE(54297)); }); L85719: t85720; }); truthy(t85722) ? t85722 : Value(0.0); }), Value(1.0), Value(true), ({ const Value t85723 = no_46383; truthy(t85723) ? t85723 : (less(get(s2_46376, NM(2121), SITE(54298)), Value(0.0), 0) ? TX(3297) : TX(2)); })})}; invoke(t85713, NM(1261), SITE(54299), t85714, uint32_t(3)); }); })); spread(t85712, ({ const Value t85726 = ({ const Value t85724 = ok2_46381; ({ const Value t85725[] = {Value(function(w5757, "", 1, {c2_46382}, 2))}; invoke(t85724, NM(70), SITE(54300), t85725, uint32_t(1)); }); }); ({ const Value t85727[] = {Value(function(w5758, "", 1, {D11_46220, the2_46238}, 2))}; invoke(t85726, NM(16), SITE(54301), t85727, uint32_t(1)); }); })); t85712->push(({ const Value t85728 = D11_46220; ({ const Value t85729[] = {TX(3330), listed({TX(3331)}), made(SHAPE(852), {TX(3332)})}; invoke(t85728, NM(1261), SITE(54302), t85729, uint32_t(3)); }); })); Value{t85712}; })})})});
}
// function 174052
Value w5794(const Call& c) { (void)c;   const Value got_46539 = c.fn->held_()[0];  Value id_46540 = c[0]; 
return Value(({ const double t86174 = 16.0; put(got_46539, id_46540, Value(t86174)); t86174; }));
}
// function 174592
Value w5862(const Call& c) { (void)c;   const Value what_46770 = c.fn->held_()[0];  Value x_46780 = c[0]; 
return Value(equal(get(x_46780, NM(116), SITE(55403)), what_46770));
}
// function 175602
Value w5881(const Call& c) { (void)c;     Value l_46838 = c[0]; 
return get(l_46838, NM(2105), SITE(55593));
}
// row9 176553
Value f5985(Value r4_47204, Value s2_47162) { Globals& G = *now_; 
return ({ const Value t88953[] = {get(get(r4_47204, NM(779), SITE(57403)), NM(91), SITE(57404)), listed({TX(3933), get(get(r4_47204, NM(779), SITE(57405)), NM(221), SITE(57406))}), made(SHAPE(984), {({ const Value t88954[] = {get(r4_47204, NM(779), SITE(57407)), s2_47162}; call(G.shortly_6004, undefined, t88954, uint32_t(2)); }), get(r4_47204, NM(2344), SITE(57408)), get(r4_47204, NM(442), SITE(57409))})}; call(G.go_6014, undefined, t88953, uint32_t(3)); });
}
Value w5985(const Call& c) { (void)c; const Value s2_47162 = c.fn->held_()[0]; return Value(f5985(c[0], s2_47162)); }
// function 177709
Value w6064(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47479 = c[0]; 
(void)({ const Value t89610[] = {p2_47479, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(4148), (truthy(get(s2_47412, NM(2414), SITE(57854))) ? TX(4163) : TX(4164))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(4165), (truthy(get(s2_47412, NM(2414), SITE(57855))) ? TX(4164) : TX(4163))})})}; call(G.tins_2476, undefined, t89610, uint32_t(2)); });
return undefined;
}
// function 180322
Value w6275(const Call& c) { (void)c;   const double c2_48226 = num(c.fn->held_()[0]); const Value W9_48230 = c.fn->held_()[1];  Value n3_48241 = c[0]; Value k_48242 = c[1]; 
return ({ Value t91537 = add(TX(4498), k_48242); double t91538 = ((c2_48226 - 0.3) + (num(k_48242) * 0.38)); f6274(t91537, t91538, 1.93, TX(567), made(SHAPE(287), {listed({Value(0.34), Value(0.2)})}), W9_48230); });
}
// hang3 180661
Value f6288(Value id_48298, Value f3_48299, Value p_48256, Value X_48251, Value B14_48255, Value k_48250, Value P15_48247) { 
Value q2_48300 = f6287(id_48298, P15_48247);
if (truthy(q2_48300)) {
(void)({ const Value t91773 = p_48256; ({ const Value t91774[] = {({ const Value t91775[] = {get(q2_48300, NM(7), SITE(59062))}; call(X_48251, undefined, t91775, uint32_t(1)); }), Value((num(B14_48255) - (num(get(q2_48300, NM(8), SITE(59063))) * num(k_48250)))), f3_48299}; invoke(t91773, NM(81), SITE(59064), t91774, uint32_t(3)); }); });
}
return undefined;
}
// function 181825
Value w6366(const Call& c) { (void)c;     Value p2_48491 = c[0]; 
(void)({ const Value t92346 = p2_48491; ({ const Value t92347[] = {TX(4675), TX(4666)}; invoke(t92346, NM(473), SITE(59355), t92347, uint32_t(2)); }); });
(void)({ const Value t92348 = p2_48491; ({ const Value t92349[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4667), Value(0.02)}; invoke(t92348, NM(117), SITE(59356), t92349, uint32_t(3)); }); });
return undefined;
}
// function 181829
Value w6367(const Call& c) { (void)c;   const Value u_48486 = c.fn->held_()[0]; const Value t_48485 = c.fn->held_()[1];  Value p2_48492 = c[0]; 
return f6357(p2_48492, Value(0.42), Value(0.62), u_48486, 0.72, 0.92, t_48485);
}
// view 182034
Value w6412(const Call& c) { (void)c;   const double mid6_48614 = num(c.fn->held_()[0]); const Value f3_48613 = c.fn->held_()[1];  Value t_48615 = c[0]; 
return ((less(t_48615, Value(4.3), 0) || less(t_48615, Value(8.2), 1)) ? listed({Value(mid6_48614), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_48613, NM(7), SITE(59534))) - 0.2)), Value(0.62), Value(3.0)}));
}
// fx 182255
Value w6497(const Call& c) { (void)c;   const double hit3_48841 = num(c.fn->held_()[0]); const Value t_48849 = c.fn->held_()[1];  Value x__48862 = c[0]; Value V5_48863 = c[1]; 
{ double n3_48864 = 0.0;
for (; (n3_48864 < 10.0); (n3_48864 = (n3_48864 + 1.0))) {
{
double s2_48865 = ((n3_48864 / 10.0) * hit3_48841); double u_48866 = ((num(t_48849) - s2_48865) / 1.7);
if (((u_48866 > 0.0) && (u_48866 < 1.0))) {
(void)({ Value t93062 = ({ const Value t93059 = V5_48863; ({ const Value t93060[] = {Value((f6488(Value(s2_48865), hit3_48841) + 0.2))}; invoke(t93059, NM(481), SITE(59839), t93060, uint32_t(1)); }); }); double t93063 = ({ Value t93061 = get(V5_48863, NM(8), SITE(59840)); (num(t93061) - ((0.15 + (u_48866 * 0.6)) * num(get(V5_48863, NM(152), SITE(59841))))); }); double t93064 = ((0.2 + (u_48866 * 0.5)) * num(get(V5_48863, NM(152), SITE(59842)))); Value t93065 = listed({Value(206.0), Value(184.0), Value(138.0)}); f417(x__48862, t93062, Value(t93063), t93064, t93065, Value((0.55 * (1.0 - u_48866))), Value(n3_48864)); });
}
}
} }
return undefined;
}
// function 182283
Value w6503(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_48879 = truthy(c.fn->held_()[0]); const double s2_48880 = num(c.fn->held_()[1]); const Value t_48878 = c.fn->held_()[2];  Value p2_48892 = c[0]; 
return ({ const Value t93087[] = {p2_48892, Value((second4_48879 && (s2_48880 > 3.7))), t_48878}; call(G.wreck2_6255, undefined, t93087, uint32_t(3)); });
}
// at 182477
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49036 = num(c.fn->held_()[0]); const Value way4_49037 = c.fn->held_()[1]; const Value base11_49039 = c.fn->held_()[2]; const double A3_49035 = num(c.fn->held_()[3]); const Value from4_49031 = c.fn->held_()[4]; const Value scene3_49044 = c.fn->held_()[5]; const Value host5_49043 = c.fn->held_()[6]; const Value G23_49033 = c.fn->held_()[7]; const Value col_49034 = c.fn->held_()[8]; const Value lx2_49042 = c.fn->held_()[9];  Value t_49053 = c[0]; 
if (less(t_49053, Value(B14_49036), 0)) {
{
Value q2_49060 = ({ Obj* t93376 = object(2); copyInto(t93376, ({ const Value t93377 = way4_49037; ({ const Value t93378[] = {t_49053}; invoke(t93377, NM(81), SITE(60068), t93378, uint32_t(1)); }); })); t93376->put(NM(174), t_49053); Value{t93376}; }); Value m4_49061 = f6531(TX(1534), q2_49060, t_49053, 0.0, base11_49039); Value go4_49062 = ({ const Value t93381 = ({ const Value t93379[] = {t_49053, Value(0.14), Value((A3_49035 - 0.02))}; call(G.on8_6288, undefined, t93379, uint32_t(3)); }); truthy(t93381) ? t93381 : ({ const Value t93380[] = {t_49053, Value((A3_49035 + 0.06)), Value((B14_49036 - 0.06))}; call(G.on8_6288, undefined, t93380, uint32_t(3)); }); });
return made(SHAPE(1116), {made(SHAPE(1103), {made(SHAPE(1104), {from4_49031, get(q2_49060, NM(1069), SITE(60069)), made(SHAPE(1117), {Value(2.0)})})}), scene3_49044, listed({host5_49043, m4_49061}), listed({({ const Value t93382[] = {m4_49061, Value((num(get(G23_49033, NM(394), SITE(60070))) - 2.4)), Value(1.1), TX(4285)}; call(G.hose_6295, undefined, t93382, uint32_t(4)); })}), (truthy(go4_49062) ? ({ const Value t93383[] = {q2_49060, col_49034, Value(true)}; call(G.mist4_6294, undefined, t93383, uint32_t(3)); }) : null)});
}
}
double u_49054 = (num(t_49053) - B14_49036); Value r4_49055 = ({ const Value t93384[] = {Value(u_49054), Value(0.1), Value(0.85)}; call(G.S38_6287, undefined, t93384, uint32_t(3)); }); Value hot3_49056 = ({ const Value t93385[] = {Value(u_49054), Value(0.95), Value(1.35)}; call(G.S38_6287, undefined, t93385, uint32_t(3)); }); Value X_49057 = ({ const Value t93386[] = {add(lx2_49042, Value(0.5)), lx2_49042, r4_49055}; call(G.mix25_6284, undefined, t93386, uint32_t(3)); }); double py2_49058 = (truthy(get(G23_49033, NM(589), SITE(60073))) ? ((num(get(G23_49033, NM(227), SITE(60071))) * 0.95) + 0.42) : Jmax(num(add(get(G23_49033, NM(2419), SITE(60072)), Value(0.55))), 1.35)); Value m3_49059 = ({ Value t93388 = listed({listed({Value(0.0), add(lx2_49042, Value(1.06)), TX(1387)}), listed({Value(0.9), add(lx2_49042, Value(0.56)), TX(1387)}), listed({Value(1.05), add(lx2_49042, Value(0.56)), TX(1213)})}); f6115(Value(u_49054), TX(1534), t93388, ({ Obj* t93387 = object(3); copyInto(t93387, base11_49039); t93387->put(NM(370), Value((-1.0))); t93387->put(NM(84), null); Value{t93387}; })); });
if ((u_49054 < 1.0)) {
{
(void)({ const double t93389 = (-1.0); set(m3_49059, NM(370), Value(t93389), SITE(60074)); t93389; });
(void)({ Value t93390 = add(X_49057, Value(0.06)); f6116(m3_49059, t93390, Value(1.05), made(SHAPE(1013), {Value(1.0)})); });
(void)({ const Value t93391 = ((u_49054 < 0.85) ? Value((num(get(m3_49059, NM(7), SITE(60075))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_49059, NM(784), t93391, SITE(60076)); t93391; });
if (({ Value t93392 = get(m3_49059, NM(784), SITE(60077)); !equal(t93392, ({ 0.0; undefined; })); })) {
(void)({ const double t93393 = 1.0; set(m3_49059, NM(400), Value(t93393), SITE(60078)); t93393; });
}
}
}
return made(SHAPE(1116), {made(SHAPE(1103), {made(SHAPE(1104), {from4_49031, null, made(SHAPE(1117), {Value(2.0)})})}), scene3_49044, listed({host5_49043, m3_49059}), listed({Value(function(w6545, "", 1, {X_49057, Value(py2_49058), hot3_49056, G23_49033}, 2))}), (less(hot3_49056, Value(0.02), 1) ? Value(function(w6546, "", 3, {X_49057, Value(py2_49058), hot3_49056}, 2)) : null)});
}
// function 182768
Value w6599(const Call& c) { (void)c;   const Value X_49278 = c.fn->held_()[0]; const double F6_49276 = num(c.fn->held_()[1]); const Value y_49286 = c.fn->held_()[2]; const bool engine3_49277 = truthy(c.fn->held_()[3]); const Value G23_49273 = c.fn->held_()[4]; const double down5_49285 = num(c.fn->held_()[5]); const Value show4_49287 = c.fn->held_()[6]; const Value mx_49281 = c.fn->held_()[7]; const double dir_49282 = num(c.fn->held_()[8]); const bool fresh5_49288 = truthy(c.fn->held_()[9]);  Value p_49291 = c[0]; 
(void)({ const Value t93839 = p_49291; ({ const Value t93840[] = {X_49278, Value(F6_49276), Value(function(w6600, "", 1, {y_49286, Value(F6_49276)}, 2))}; invoke(t93839, NM(638), SITE(60316), t93840, uint32_t(3)); }); });
(void)({ const Value t93841 = p_49291; ({ const Value t93842[] = {X_49278, y_49286, Value(function(w6601, "", 1, {Value(engine3_49277), G23_49273, Value(down5_49285)}, 2))}; invoke(t93841, NM(638), SITE(60317), t93842, uint32_t(3)); }); });
if (truthy(show4_49287)) {
(void)({ const Value t93843 = p_49291; ({ const Value t93844[] = {add(mx_49281, Value((dir_49282 * 0.36))), Value((F6_49276 + 1.46)), Value(function(w6603, "", 1, {Value(fresh5_49288)}, 2)), Value(0.0), Value(1.15)}; invoke(t93843, NM(638), SITE(60318), t93844, uint32_t(5)); }); });
}
return undefined;
}
// function 182832
Value w6622(const Call& c) { (void)c;   const bool gas_49346 = truthy(c.fn->held_()[0]);  Value p2_49354 = c[0]; 
if (gas_49346) {
{
(void)({ const Value t93958 = p2_49354; ({ const Value t93959[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t93960 = p2_49354; ({ const Value t93961[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4819)}), listed({Value(0.6), TX(1941)}), listed({Value(1.0), TX(4820)})}; invoke(t93960, NM(127), SITE(60368), t93961, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t93958, NM(61), SITE(60369), t93959, uint32_t(7)); }); });
(void)({ const Value t93962 = p2_49354; ({ const Value t93963[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(4148)}; invoke(t93962, NM(61), SITE(60370), t93963, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t93964 = p2_49354; ({ const Value t93965[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1836), Value(1.0), Value(0.015)}; invoke(t93964, NM(61), SITE(60371), t93965, uint32_t(7)); }); });
(void)({ const Value t93966 = p2_49354; ({ const Value t93967[] = {Value(0.03), Value(0.005), Value(0.03), TX(798)}; invoke(t93966, NM(171), SITE(60372), t93967, uint32_t(4)); }); });
(void)({ const Value t93968 = p2_49354; ({ const Value t93969[] = {TX(4822), Value(0.0), TX(4285), Value(0.014)}; invoke(t93968, NM(473), SITE(60373), t93969, uint32_t(4)); }); });
}
}
return undefined;
}
// at 182975
Value w6653(const Call& c) { (void)c;   const Value a2_49474 = c.fn->held_()[0]; const Value c2_49471 = c.fn->held_()[1];  Value t_49477 = c[0]; 
return (less(t_49477, Value(4.0), 0) ? ({ const Value t94168 = a2_49474; ({ const Value t94169[] = {t_49477}; invoke(t94168, NM(81), SITE(60502), t94169, uint32_t(1)); }); }) : (less(t_49477, Value(5.4), 0) ? ({ const Value t94170 = a2_49474; ({ const Value t94171[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_49477) - 4.0) / 1.4)))))}; invoke(t94170, NM(81), SITE(60503), t94171, uint32_t(1)); }); }) : made(SHAPE(1147), {made(SHAPE(1148), {Value((less(t_49477, Value(5.6), 1) ? (0.008 * std::sin((num(t_49477) * 66.0))) : 0.0)), Value(less(t_49477, Value(6.2), 1))}), listed({({ Value t94172 = get(c2_49471, NM(425), SITE(60504)); Value t94173 = listed({listed({Value(5.4), add(element(get(a2_49474, NM(545), SITE(60505)), 0.0), Value(0.3)), TX(272)}), listed({Value(6.8), add(element(get(a2_49474, NM(545), SITE(60506)), 0.0), Value(0.3)), TX(1265)})}); f6115(t_49477, t94172, t94173, made(SHAPE(273), {Value((-1.0))})); })}), (less(t_49477, Value(6.0), 1) ? made(SHAPE(929), {Value((num(t_49477) - 6.0))}) : null)})));
}
// dx 185579
double f6728(Value t_49824, double stop2_49819) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t94803[] = {Value((num(t_49824) / stop2_49819))}; call(G.clamp58_6408, undefined, t94803, uint32_t(1)); }))), 2.0));
}
// function 196295
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value k_50364 = c[0]; 
return listed({k_50364, element(get(G.S43_6810, NM(2548), SITE(62407)), k_50364)});
}
// constructor 550
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50749 = c[0]; 
(void)({ const Value t98503 = ({ const Value t98502[] = {el2_50749}; construct(G.Surface_53, t98502, uint32_t(1)); }); set(self, NM(103), t98503, SITE(64792)); t98503; });
(void)({ const Value t98504 = Value(object()); set(self, NM(2708), t98504, SITE(64793)); t98504; });
(void)({ const Value t98505 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t98505, SITE(64794)); t98505; });
return self;
}
// function 1330
Value w7133(const Call& c) { Globals& G = *now_; (void)c;   const double base11_51297 = num(c.fn->held_()[0]); const Value w_51292 = c.fn->held_()[1]; const bool two11_51294 = truthy(c.fn->held_()[2]); const Value h4_51293 = c.fn->held_()[3];  Value q2_51305 = c[0]; 
(void)({ const Value t99702 = get(G.C_30, NM(49), SITE(65871)); set(q2_51305, NM(27), t99702, SITE(65872)); t99702; });
(void)({ const Value t99703 = q2_51305; ({ const Value t99704[] = {Value(0.0), Value(base11_51297), w_51292, Value(1.0)}; invoke(t99703, NM(46), SITE(65873), t99704, uint32_t(4)); }); });
Value marks5_51306 = (two11_51294 ? listed({listed({Value(0.0), TX(3003)}), listed({Value(0.5), TX(80)}), listed({Value(1.0), TX(3003)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two11_51294) {
(void)({ const Value t99705 = listed({TX(5475), TX(5476), TX(2824), TX(4241)}); ({ const Value t99706[] = {Value(function(w7134, "", 2, {q2_51305, w_51292, h4_51293}, 2))}; invoke(t99705, NM(21), SITE(65874), t99706, uint32_t(1)); }); });
}
for (Walk t99707(marks5_51306); t99707.next();) { const Value t99708 = listOf(t99707.now()); Value f3_51309 = element(t99708, 0.0); Value n4_51310 = element(t99708, 1.0);
{
(void)({ const Value t99709 = TX(357); set(q2_51305, NM(27), t99709, SITE(65875)); t99709; });
if (truthy(({ const Value t99710 = f3_51309; !truthy(t99710) ? t99710 : Value(less(f3_51309, Value(1.0), 0)); }))) {
(void)({ const Value t99711 = q2_51305; ({ const Value t99712[] = {Value((num(w_51292) * num(f3_51309))), Value(0.0), Value(1.0), Value(base11_51297)}; invoke(t99711, NM(46), SITE(65876), t99712, uint32_t(4)); }); });
}
(void)({ const Value t99713[] = {q2_51305, n4_51310, ({ const Value t99714[] = {Value(({ double t99715 = (num(f3_51309) * num(w_51292)); (t99715 + (truthy(f3_51309) ? 0.0 : 0.0)); })), Value(0.0), w_51292}; call(G.clamp_34, undefined, t99714, uint32_t(3)); }), Value((num(h4_51293) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65877)), (equal(f3_51309, Value(0.0)) ? TX(13) : (equal(f3_51309, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_60, undefined, t99713, uint32_t(7)); });
}
}
return undefined;
}
// function 1370
Value w7140(const Call& c) { (void)c;   const Value d_51321 = c.fn->held_()[0];  Value n3_51322 = c[0]; Value i_51323 = c[1]; 
return Value((((num(n3_51322) * num(element(get(d_51321, NM(0), SITE(65905)), i_51323))) * M_PI) / 30000.0));
}
// live 3107
Value w7293(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51410 = c.fn->held_()[0]; const Value oilT2_51406 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value water5_51407 = c.fn->held_()[3]; const Value fuel2_51408 = c.fn->held_()[4]; const Value clk2_51402 = c.fn->held_()[5]; const Value clamp67_51404 = c.fn->held_()[6]; const Value SANS3_51416 = c.fn->held_()[7]; const Value SOFT11_51420 = c.fn->held_()[8]; const Value TOP17_51424 = c.fn->held_()[9]; const Value bodyOf3_51414 = c.fn->held_()[10]; const Value U2_51413 = c.fn->held_()[11];  Value p_52361 = c[0]; Value S44_52362 = c[1]; Value D11_52363 = c[2]; Value v_52364 = c[3]; 
Value t_52365 = get(v_52364, NM(174), SITE(67446)); Value N8_52366 = TX(6027); Value hub2_52367 = TX(685);
(void)({ const Value t102289 = listed({({ const Value t102284[] = {t_52365}; call(volt2_51410, undefined, t102284, uint32_t(1)); }), ({ const Value t102285[] = {t_52365}; call(oilT2_51406, undefined, t102285, uint32_t(1)); }), ({ const Value t102286[] = {t_52365}; call(oilP2_51405, undefined, t102286, uint32_t(1)); }), ({ const Value t102287[] = {t_52365}; call(water5_51407, undefined, t102287, uint32_t(1)); }), ({ const Value t102288[] = {t_52365, D11_52363}; call(fuel2_51408, undefined, t102288, uint32_t(2)); })}); ({ const Value t102290[] = {Value(function(w7294, "", 2, {p_52361, clk2_51402, clamp67_51404, N8_52366, hub2_52367, self}, 2))}; invoke(t102289, NM(21), SITE(67447), t102290, uint32_t(1)); }); });
(void)({ const Value t102296 = listed({listed({TX(5833), ({ const Value t102291 = get(v_52364, NM(220), SITE(67448)); !truthy(t102291) ? t102291 : Value(!truthy(get(t_52365, NM(2543), SITE(67449)))); })}), listed({TX(5833), ({ const Value t102294 = ({ const Value t102292 = get(v_52364, NM(220), SITE(67450)); !truthy(t102292) ? t102292 : get(t_52365, NM(2543), SITE(67451)); }); !truthy(t102294) ? t102294 : Value(less(({ const Value t102293 = get(t_52365, NM(2711), SITE(67452)); truthy(t102293) ? t102293 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102295 = get(v_52364, NM(220), SITE(67453)); !truthy(t102295) ? t102295 : Value(!!truthy(get(t_52365, NM(2712), SITE(67454)))); })}), listed({TX(5833), Value(!!truthy(get(t_52365, NM(1520), SITE(67455))))})}); ({ const Value t102297[] = {Value(function(w7295, "", 2, {p_52361}, 2))}; invoke(t102296, NM(21), SITE(67456), t102297, uint32_t(1)); }); });
(void)f7160(p_52361, get(v_52364, NM(1119), SITE(67457)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102298 = p_52361; ({ const Value t102299[] = {get(v_52364, NM(38), SITE(67458)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t102300 = v_52364; ({ const Value t102301[] = {TX(6020), TX(5958)}; invoke(t102300, NM(190), SITE(67459), t102301, uint32_t(2)); }); }), ({ Obj* t102302 = object(2); copyInto(t102302, SANS3_51416); t102302->put(NM(1961), Value(14.0)); Value{t102302}; })}; invoke(t102298, NM(2747), SITE(67460), t102299, uint32_t(6)); }); });
for (Walk t102303(listed({listed({Value((-57.0)), ({ const Value t102305[] = {Value(((-125.0) + (250.0 * num(f7165(v_52364, f7161(D11_52363, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102305, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t102306 = p_52361; ({ const Value t102307[] = {S44_52362, get(v_52364, NM(0), SITE(67461))}; invoke(t102306, NM(1510), SITE(67462), t102307, uint32_t(2)); }); })})})); t102303.next();) { const Value t102304 = listOf(t102303.now()); Value X_52377 = element(t102304, 0.0); Value w_52378 = element(t102304, 1.0);
{
(void)({ const Value t102308 = p_52361; ({ const Value t102309[] = {X_52377, Value(14.0), w_52378, TX(5566), Value(48.0), Value(3.0), N8_52366, Value(0.0)}; invoke(t102308, NM(1520), SITE(67463), t102309, uint32_t(8)); }); });
(void)({ const Value t102310 = p_52361; ({ const Value t102311[] = {X_52377, Value(14.0), Value(9.4), hub2_52367}; invoke(t102310, NM(349), SITE(67464), t102311, uint32_t(4)); }); });
(void)({ const Value t102312 = p_52361; ({ const Value t102313[] = {X_52377, Value(14.0), Value(9.4), Value(0.9), TX(6018)}; invoke(t102312, NM(48), SITE(67465), t102313, uint32_t(5)); }); });
}
}
return undefined;
}
// back 5051
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value p_53315 = c[0]; Value S44_53316 = c[1]; 
Value H7_53317 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t104173 = p_53315; ({ const Value t104174[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(414), TX(6171), Value(1.2)}; invoke(t104173, NM(509), SITE(68633), t104174, uint32_t(5)); }); });
(void)({ const Value t104175 = p_53315; ({ const Value t104176[] = {H7_53317, Value(10.0), ({ const Value t104177 = p_53315; ({ const Value t104178[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(667), TX(409), TX(6172)}; invoke(t104177, NM(335), SITE(68634), t104178, uint32_t(7)); }); }), TX(4647), Value(1.4)}; invoke(t104175, NM(509), SITE(68635), t104176, uint32_t(5)); }); });
(void)({ const Value t104179 = p_53315; ({ const Value t104180[] = {({ const Value t104181 = H7_53317; ({ const Value t104182[] = {Value(function(w7455, "", 2, {}, 2))}; invoke(t104181, NM(16), SITE(68636), t104182, uint32_t(1)); }); }), Value(9.0), ({ const Value t104183 = p_53315; ({ const Value t104184[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(404), TX(414)}; invoke(t104183, NM(335), SITE(68637), t104184, uint32_t(6)); }); }), TX(15)}; invoke(t104179, NM(509), SITE(68638), t104180, uint32_t(4)); }); });
(void)({ const Value t104185 = p_53315; ({ const Value t104186[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t104187 = p_53315; ({ const Value t104188[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t104187, NM(1848), SITE(68639), t104188, uint32_t(3)); }); })}; invoke(t104185, NM(349), SITE(68640), t104186, uint32_t(4)); }); });
(void)({ const Value t104189 = p_53315; ({ const Value t104190[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5716)}; invoke(t104189, NM(349), SITE(68641), t104190, uint32_t(4)); }); });
(void)({ const Value t104191 = p_53315; ({ const Value t104192[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(6173), TX(316)}; invoke(t104191, NM(930), SITE(68642), t104192, uint32_t(5)); }); });
(void)({ const Value t104193 = p_53315; ({ const Value t104194[] = {S44_53316, Value(81.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6174), TX(6175), TX(6176)}), TX(6177)})}; invoke(t104193, NM(2748), SITE(68643), t104194, uint32_t(3)); }); });
(void)({ const Value t104195 = p_53315; ({ const Value t104196[] = {S44_53316, get(S44_53316, NM(24), SITE(68644)), get(S44_53316, NM(130), SITE(68645)), Value(82.4), Value(2.6), TX(6177)}; invoke(t104195, NM(1121), SITE(68646), t104196, uint32_t(6)); }); });
(void)({ const Value t104197 = p_53315; ({ const Value t104198[] = {S44_53316, Value(56.0), Value(14.0), TX(6174), made(SHAPE(1298), {made(SHAPE(1271), {Value(0.7), Value(0.13), Value(0.62)}), TX(317)})}; invoke(t104197, NM(2749), SITE(68647), t104198, uint32_t(5)); }); });
(void)({ const Value t104199 = p_53315; ({ const Value t104200[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(6178)}; invoke(t104199, NM(48), SITE(68648), t104200, uint32_t(5)); }); });
(void)({ const Value t104201 = p_53315; ({ const Value t104202[] = {add(TX(5781), get(S44_53316, NM(2750), SITE(68649))), Value((-40.0)), Value(24.5), Value(7.6), TX(6175), made(SHAPE(1301), {Value(44.0)})}; invoke(t104201, NM(440), SITE(68650), t104202, uint32_t(6)); }); });
(void)({ const Value t104203 = p_53315; ({ const Value t104204[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(6179), TX(6180)}; invoke(t104203, NM(154), SITE(68651), t104204, uint32_t(7)); }); });
if (!truthy(get(p_53315, NM(2349), SITE(68652)))) {
(void)({ const Value t104205 = p_53315; ({ const Value t104206[] = {TX(6181), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t104205, NM(49), SITE(68653), t104206, uint32_t(6)); }); });
}
for (Walk t104207(({ const Value t104209 = listed({TX(6182), TX(4147), TX(5492), TX(5491)}); invoke(t104209, NM(71), SITE(68654), nullptr, uint32_t(0)); })); t104207.next();) { const Value t104208 = listOf(t104207.now()); Value i_53320 = element(t104208, 0.0); Value n3_53321 = element(t104208, 1.0);
{
double x_53322 = (64.0 + (double(i32(num(i_53320)) & i32(1.0)) * 40.0)); double y_53323 = ((-56.0) + (double(i32(num(i_53320)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t104210 = p_53315; ({ const Value t104211[] = {Value(x_53322), Value(y_53323), Value(36.0), Value(42.0), Value(4.0), ({ const Value t104212 = p_53315; ({ const Value t104213[] = {Value(x_53322), Value((y_53323 + 20.0)), Value(26.0)}; invoke(t104212, NM(1848), SITE(68655), t104213, uint32_t(3)); }); })}; invoke(t104210, NM(488), SITE(68656), t104211, uint32_t(6)); }); });
(void)({ const Value t104214 = p_53315; ({ const Value t104215[] = {Value((x_53322 + 1.6)), Value((y_53323 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(6183)}; invoke(t104214, NM(488), SITE(68657), t104215, uint32_t(6)); }); });
{ double k_53324 = 0.0;
for (; (k_53324 <= 4.0); (k_53324 = (k_53324 + 1.0))) {
{
Value a2_53325 = ({ const Value t104217[] = {Value(((-58.0) + (k_53324 * 29.0)))}; call(G.clk_137, undefined, t104217, uint32_t(1)); }); double c2_53326 = std::cos(num(a2_53325)); double q2_53327 = std::sin(num(a2_53325));
(void)({ const Value t104218 = p_53315; ({ const Value t104219[] = {(((!equal(i_53320, Value(3.0)) && (k_53324 == 4.0)) || (equal(i_53320, Value(3.0)) && !truthy(k_53324))) ? TX(317) : TX(6174)), Value((truthy(Jmod(k_53324, 2.0)) ? 1.0 : 2.0)), Value(((x_53322 + 18.0) + (c2_53326 * 18.0))), Value(((y_53323 + 25.0) + (q2_53327 * 18.0))), Value(((x_53322 + 18.0) + (c2_53326 * 13.5))), Value(((y_53323 + 25.0) + (q2_53327 * 13.5)))}; invoke(t104218, NM(49), SITE(68658), t104219, uint32_t(6)); }); });
}
} }
(void)({ const Value t104220 = p_53315; ({ const Value t104221[] = {n3_53321, Value((x_53322 + 18.0)), Value((y_53323 + 34.5)), Value(7.4), TX(6175), made(SHAPE(1311), {Value(6.0), Value(27.0)})}; invoke(t104220, NM(440), SITE(68659), t104221, uint32_t(6)); }); });
}
}
return undefined;
}
// worn 7307
Value w7653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54347 = c[0]; Value t_54348 = c[1]; 
if (truthy(({ const Value t107526 = call(G.eights_108, undefined, nullptr, uint32_t(0)); truthy(t107526) ? t107526 : get(G.EYE_113, NM(654), SITE(71071)); }))) {
return undefined;
}
double w_54349 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_54350 = (truthy(({ const Value t107527 = call(G.roomy_75, undefined, nullptr, uint32_t(0)); !truthy(t107527) ? t107527 : Value(!truthy(get(G.EYE_113, NM(654), SITE(71072)))); })) ? 40.0 : 0.0); double y_54351 = (((truthy(({ const double t107528 = hi_54350; !truthy(t107528) ? Value(t107528) : Value(less(get(G.HUD_71, NM(2714), SITE(71075)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(103), SITE(71073)), NM(140), SITE(71074))) - hi_54350) / 4.0)) - 6.0) + hi_54350); double l0_54352 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? ({ Value t107529 = get(get(self, NM(103), SITE(71076)), NM(4), SITE(71077)); (num(t107529) - num(call(G.slim_77, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at19_54353 = listed({Value(l0_54352), Value(((l0_54352 + w_54349) + 8.0))});
(void)({ const Value t107530 = listed({listed({TX(5453), get(t_54348, NM(2001), SITE(71078))}), listed({TX(5454), get(t_54348, NM(2008), SITE(71079))})}); ({ const Value t107531[] = {Value(function(w7654, "", 2, {x_54347, at19_54353, Value(y_54351), Value(w_54349), self}, 2))}; invoke(t107530, NM(21), SITE(71080), t107531, uint32_t(1)); }); });
return undefined;
}
// function 8630
Value w7814(const Call& c) { (void)c;   const Value o_55090 = c.fn->held_()[0]; const Value f3_55089 = c.fn->held_()[1];  Value a2_55091 = restArgs(c, 0); 
(void)({ Arr* t109148 = array(1); spread(t109148, a2_55091); const Value t109148r = call(o_55090, undefined, t109148->a, uint32_t(t109148->n)); keep(t109148); t109148r; });
{ try {
(void)({ const Value t109150[] = {({ const Value t109153 = ({ const Value t109151 = a2_55091; ({ const Value t109152[] = {Value(function(w7815, "", 1, {}, 2))}; invoke(t109151, NM(16), SITE(72642), t109152, uint32_t(1)); }); }); ({ const Value t109154[] = {TX(67)}; invoke(t109153, NM(17), SITE(72643), t109154, uint32_t(1)); }); })}; call(f3_55089, undefined, t109150, uint32_t(1)); });
}
 catch (Thrown& t109149) { (void)t109149; 
} }
return undefined;
}
// zOf 9536
Value w7895(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55356 = c[0]; Value at19_55357 = c[1]; Value dir_55358 = c[2]; 
return (less(dir_55358, Value(0.0), 1) ? Value(({ double t109814 = G.OURS_289; (t109814 + (G.LANE_288 * num(at19_55357))); })) : ({ Value t109817 = ({ const Value t109815[] = {q2_55356}; call(G.base_295, undefined, t109815, uint32_t(1)); }); add(t109817, Value(({ double t109816 = G.LANE_288; (t109816 * ((-num(at19_55357)) - 1.0)); }))); }));
}
// step 10275
Value w7958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55790 = c[0]; Value t110658 = c[1]; if (t110658.undef()) t110658 = Value(object()); const Value t110659 = t110658; needObject(t110659); Value t110660 = get(t110659, NM(542), SITE(73842)); if (t110660.undef()) t110660 = Value(0.0); Value rain2_55791 = t110660; Value t110661 = get(t110659, NM(486), SITE(73843)); if (t110661.undef()) t110661 = Value(0.0); Value snow2_55792 = t110661; Value t110662 = get(t110659, NM(449), SITE(73844)); if (t110662.undef()) t110662 = Value(true); Value power2_55793 = t110662; Value t110663 = get(t110659, NM(296), SITE(73845)); if (t110663.undef()) t110663 = Value(0.0); Value v_55794 = t110663; Value t110664 = get(t110659, NM(721), SITE(73846)); if (t110664.undef()) t110664 = Value(1.0); Value pace5_55795 = t110664; Value t110665 = c[2]; if (t110665.undef()) t110665 = null; Value send2_55796 = t110665; 
(void)(dt_55790 = Value(Jmin(0.1, num(dt_55790))));
Value fall3_55797 = ({ const Value t110666[] = {({ double t110667 = (num(add(rain2_55791, Value((0.55 * num(snow2_55792))))) * (0.8 + (Jmin(40.0, std::fabs(num(v_55794))) / 60.0))); add(Value(t110667), get(self, NM(1804), SITE(73847))); })}; call(G.clamp4_264, undefined, t110666, uint32_t(1)); });
(void)({ const double t110669 = Jmax(0.0, ({ Value t110668 = get(self, NM(1804), SITE(73848)); (num(t110668) - (num(dt_55790) * 0.9)); })); set(self, NM(1804), Value(t110669), SITE(73849)); t110669; });
(void)({ const Value t110670 = self; const Value t110672 = get(t110670, NM(729), SITE(73850)); const Value t110673 = add(t110672, Value(({ double t110675 = (num(fall3_55797) - num(get(self, NM(729), SITE(73851)))); (t110675 * (1.0 - std::exp(({ double t110674 = (-num(dt_55790)); (t110674 / (less(fall3_55797, get(self, NM(729), SITE(73852)), 1) ? 0.8 : 4.0)); })))); }))); set(t110670, NM(729), t110673, SITE(73853)); t110673; });
if ((less(get(self, NM(729), SITE(73854)), Value(0.002), 0) && !truthy(fall3_55797))) {
(void)({ const double t110676 = 0.0; set(self, NM(729), Value(t110676), SITE(73855)); t110676; });
}
(void)({ const Value t110681 = (truthy(({ const Value t110680 = ({ const bool t110678 = less(get(self, NM(729), SITE(73857)), Value(0.03), 1); t110678 ? Value(t110678) : get(self, NM(1136), SITE(73858)); }); truthy(t110680) ? t110680 : Value(({ Value t110679 = get(self, NM(1230), SITE(73859)); !equal(t110679, Value((truthy(get(self, NM(1892), SITE(73860))) ? G.OFF_357 : 0.0))); })); })) ? Value(0.0) : ({ Value t110677 = get(self, NM(446), SITE(73856)); add(t110677, dt_55790); })); set(self, NM(446), t110681, SITE(73861)); t110681; });
if (truthy(({ const bool t110686 = less(({ const Value t110682 = self; const Value t110684 = get(t110682, NM(2251), SITE(73862)); const Value t110685 = add(t110684, dt_55790); set(t110682, NM(2251), t110685, SITE(73863)); t110685; }), Value(3.0), 1); !t110686 ? Value(t110686) : send2_55796; }))) {
{
(void)({ const double t110687 = 0.0; set(self, NM(2251), Value(t110687), SITE(73864)); t110687; });
(void)({ const Value t110688[] = {Value(137.0), Value(num(({ const Value t110689 = get(self, NM(729), SITE(73865)); ({ const Value t110690[] = {Value(2.0)}; invoke(t110689, NM(437), SITE(73866), t110690, uint32_t(1)); }); })))}; call(send2_55796, undefined, t110688, uint32_t(2)); });
(void)({ const Value t110691[] = {Value(136.0), Value(0.0)}; call(send2_55796, undefined, t110691, uint32_t(2)); });
}
}
if (!truthy(get(self, NM(1136), SITE(73867)))) {
{
Value m3_55798 = get(self, NM(1230), SITE(73868)); Value w_55799 = get(self, NM(729), SITE(73869));
if (less(get(self, NM(698), SITE(73870)), Value(0.0), 1)) {
(void)({ const Value t110692 = self; const Value t110694 = get(t110692, NM(698), SITE(73871)); const double t110695 = (num(t110694) - num(dt_55790)); set(t110692, NM(698), Value(t110695), SITE(73872)); t110695; });
}
if ((((!truthy(power2_55793) || equal(m3_55798, Value(G.OFF_357))) || less(get(self, NM(698), SITE(73873)), Value(0.0), 1)) || (equal(m3_55798, Value(0.0)) && less(w_55799, Value(0.03), 0)))) {
return undefined;
}
(void)({ const double t110696 = (num(((equal(m3_55798, Value(3.0)) || (equal(m3_55798, Value(0.0)) && less(w_55799, Value(0.7), 1))) ? element(G.WAY_358, 3.0) : element(G.WAY_358, 2.0))) * num(pace5_55795)); set(self, NM(762), Value(t110696), SITE(73874)); t110696; });
(void)({ const double t110697 = 1.0; set(self, NM(1136), Value(t110697), SITE(73875)); t110697; });
(void)({ const double t110698 = 0.0; set(self, NM(174), Value(t110698), SITE(73876)); t110698; });
({ const Value t110699 = self; const Value t110701 = get(t110699, NM(2880), SITE(73877)); const double t110702 = (num(t110701) + 1.0); set(t110699, NM(2880), Value(t110702), SITE(73878)); t110702; });
if (truthy(send2_55796)) {
{
(void)({ const double t110703 = 0.0; set(self, NM(2251), Value(t110703), SITE(73879)); t110703; });
(void)({ const Value t110704[] = {Value(137.0), Value(num(({ const Value t110705 = w_55799; ({ const Value t110706[] = {Value(2.0)}; invoke(t110705, NM(437), SITE(73880), t110706, uint32_t(1)); }); })))}; call(send2_55796, undefined, t110704, uint32_t(2)); });
(void)({ const Value t110707[] = {Value(136.0), Value(num(({ const Value t110708 = get(self, NM(762), SITE(73881)); ({ const Value t110709[] = {Value(3.0)}; invoke(t110708, NM(437), SITE(73882), t110709, uint32_t(1)); }); })))}; call(send2_55796, undefined, t110707, uint32_t(2)); });
}
}
}
}
(void)({ const Value t110710 = self; const Value t110712 = get(t110710, NM(174), SITE(73883)); const Value t110713 = add(t110712, Value(({ Value t110714 = dt_55790; (num(t110714) / num(get(self, NM(762), SITE(73884)))); }))); set(t110710, NM(174), t110713, SITE(73885)); t110713; });
if (less(get(self, NM(174), SITE(73886)), Value(2.0), 3)) {
{
Value m3_55800 = get(self, NM(1230), SITE(73887)); Value w_55801 = get(self, NM(729), SITE(73888));
(void)({ const double t110715 = 0.0; set(self, NM(81), Value(t110715), SITE(73889)); t110715; });
(void)({ const double t110716 = 0.0; set(self, NM(174), Value(t110716), SITE(73890)); t110716; });
(void)({ const double t110717 = 0.0; set(self, NM(1136), Value(t110717), SITE(73891)); t110717; });
(void)({ const bool t110718 = false; set(self, NM(158), Value(t110718), SITE(73892)); t110718; });
(void)({ const double t110719 = (equal(m3_55800, Value(1.0)) ? G.REST_359 : ((equal(m3_55800, Value(0.0)) && less(w_55801, Value(0.3), 0)) ? (0.6 + (20.0 * (0.3 - num(w_55801)))) : 0.0)); set(self, NM(698), Value(t110719), SITE(73893)); t110719; });
return undefined;
}
}
(void)({ const bool t110720 = less(get(self, NM(174), SITE(73894)), Value(1.0), 1); set(self, NM(158), Value(t110720), SITE(73895)); t110720; });
(void)({ const double t110721 = (0.5 - (0.5 * std::cos((num(get(self, NM(174), SITE(73896))) * M_PI)))); set(self, NM(81), Value(t110721), SITE(73897)); t110721; });
return undefined;
}
// draw 10555
Value w7978(const Call& c) { (void)c;     Value x_55925 = c[0]; Value w_55926 = c[1]; Value h4_55927 = c[2]; 
double s2_55928 = (num(h4_55927) * 0.075);
{ double j_55929 = (std::ceil(((num(h4_55927) / s2_55928) / 0.55)) + 1.0);
for (; (j_55929 >= (-1.0)); (j_55929 = (j_55929 - 1.0))) {
{ double i_55930 = (-1.0);
for (; ({ double t110934 = i_55930; (t110934 < ((num(w_55926) / s2_55928) + 1.0)); }); (i_55930 = (i_55930 + 1.0))) {
{
double X_55931 = ({ double t110935 = (i_55930 * s2_55928); (t110935 + (truthy(Jmod(j_55929, 2.0)) ? (s2_55928 / 2.0) : 0.0)); }); double Y_55932 = ((j_55929 * s2_55928) * 0.55); double t_55933 = (X_55931 / num(w_55926)); Value g_55934 = ({ const Value t110936 = x_55925; ({ const Value t110937[] = {Value((X_55931 - (s2_55928 / 2.0))), Value(0.0), Value((X_55931 + (s2_55928 / 2.0))), Value(0.0)}; invoke(t110936, NM(301), SITE(74005), t110937, uint32_t(4)); }); });
(void)({ const Value t110938 = g_55934; ({ const Value t110939[] = {Value(0.0), glue({TX(6895), Value((165.0 - (60.0 * t_55933))), TX(6896)})}; invoke(t110938, NM(45), SITE(74006), t110939, uint32_t(2)); }); });
(void)({ const Value t110940 = g_55934; ({ const Value t110941[] = {Value(0.6), glue({TX(6895), Value((155.0 - (60.0 * t_55933))), TX(6897)})}; invoke(t110940, NM(45), SITE(74007), t110941, uint32_t(2)); }); });
(void)({ const Value t110942 = g_55934; ({ const Value t110943[] = {Value(1.0), glue({TX(6895), Value((150.0 - (60.0 * t_55933))), TX(6898)})}; invoke(t110942, NM(45), SITE(74008), t110943, uint32_t(2)); }); });
(void)({ const Value t110944 = g_55934; set(x_55925, NM(27), t110944, SITE(74009)); t110944; });
(void)({ const Value t110945 = x_55925; invoke(t110945, NM(119), SITE(74010), nullptr, uint32_t(0)); });
(void)({ const Value t110946 = x_55925; ({ const Value t110947[] = {Value(X_55931), Value(Y_55932), Value((s2_55928 * 0.56)), Value(0.0), Value(7.0)}; invoke(t110946, NM(275), SITE(74011), t110947, uint32_t(5)); }); });
(void)({ const Value t110948 = x_55925; invoke(t110948, NM(204), SITE(74012), nullptr, uint32_t(0)); });
(void)({ const Value t110949 = TX(6899); set(x_55925, NM(289), t110949, SITE(74013)); t110949; });
(void)({ const double t110950 = 1.0; set(x_55925, NM(290), Value(t110950), SITE(74014)); t110950; });
(void)({ const Value t110951 = x_55925; invoke(t110951, NM(291), SITE(74015), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// ruby 10631
Value w7990(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55965 = c[0]; Value b_55966 = c[1]; Value lamp8_55967 = c[2]; 
Value r4_55968 = element(q2_55965, 0.0);
if (((((less(r4_55968, Value(40.0), 2) || (less(r4_55968, Value(190.0), 3) && !truthy(lamp8_55967))) || less(r4_55968, Value((num(element(q2_55965, 1.0)) * 2.4)), 0)) || less(r4_55968, Value((num(element(q2_55965, 2.0)) * 2.0)), 0)) || (less(element(q2_55965, 1.0), Value(58.0), 1) && ({ Value t111000 = element(q2_55965, 1.0); less(t111000, Value((num(element(q2_55965, 2.0)) * 1.8)), 1); })))) {
return q2_55965;
}
bool red_55969 = (({ Value t111001 = element(b_55966, 0.0); less(t111001, Value((num(element(b_55966, 1.0)) * 1.8)), 1); }) && ({ Value t111002 = element(b_55966, 0.0); less(t111002, Value((num(element(b_55966, 2.0)) * 1.4)), 1); })); double low9_55970 = (red_55969 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_55966, 0.0))) / 34.0))) : 0.0); double to2_55971 = (truthy(({ const Value t111003[] = {b_55966}; call(G.darkRed_389, undefined, t111003, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r4_55968) * 0.92))) : Jmin(Jmin(num(r4_55968), (97.0 - (low9_55970 * 14.0))), ((38.0 - (low9_55970 * 10.0)) + (num(r4_55968) * (0.37 - (low9_55970 * 0.09)))))); double k_55972 = (to2_55971 / num(r4_55968));
return listed({Value(to2_55971), Value((num(element(q2_55965, 1.0)) * k_55972)), Value((num(element(q2_55965, 2.0)) * k_55972))});
}
// ov 10658
Value w8000(const Call& c) { (void)c;     Value x_55990 = c[0]; Value y_55991 = c[1]; Value a2_55992 = c[2]; Value t111021 = c[3]; if (t111021.undef()) t111021 = a2_55992; Value b_55993 = t111021; 
return glue({TX(89), Value((num(x_55990) - num(a2_55992))), TX(1), y_55991, TX(6902), a2_55992, TX(1), b_55993, TX(2758), add(x_55990, a2_55992), TX(1), y_55991, TX(6902), a2_55992, TX(1), b_55993, TX(2758), Value((num(x_55990) - num(a2_55992))), TX(1), y_55991, TX(91)});
}
// unit 11026
Value w8033(const Call& c) { (void)c;     Value v_56136 = c[0]; 
double g_56137 = ({ const double t111209 = ({ Value t111207 = element(v_56136, 0.0); Value t111208 = element(v_56136, 1.0); Jhypot({num(t111207), num(t111208), num(element(v_56136, 2.0))}); }); truthy(t111209) ? t111209 : 1.0; });
return listed({Value((num(element(v_56136, 0.0)) / g_56137)), Value((num(element(v_56136, 1.0)) / g_56137)), Value((num(element(v_56136, 2.0)) / g_56137))});
}
// function 11063
Value w8045(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56191 = c.fn->held_()[0]; const Value x02_56192 = c.fn->held_()[1]; const Value y_56194 = c.fn->held_()[2]; const Value drop4_56198 = c.fn->held_()[3]; const Value w_56195 = c.fn->held_()[4]; const Value x12_56193 = c.fn->held_()[5]; const double mid6_56203 = num(c.fn->held_()[6]); const double rise_56204 = num(c.fn->held_()[7]); const Value k2_56199 = c.fn->held_()[8];  Value s2_56210 = c[0]; 
(void)({ const Value t111278[] = {K2_56191, listed({listed({x02_56192, Value((num(y_56194) - num(drop4_56198))), Value((num(s2_56210) * num(w_56195)))}), listed({x12_56193, Value((num(y_56194) - num(drop4_56198))), Value((num(s2_56210) * num(w_56195)))}), listed({x12_56193, add(y_56194, Value(0.5)), Value((num(s2_56210) * num(w_56195)))}), listed({Value(mid6_56203), add(add(y_56194, Value(rise_56204)), Value(0.5)), Value((num(s2_56210) * num(w_56195)))})}), k2_56199, listed({Value(0.0), Value(0.0), s2_56210})}; call(G.flat_431, undefined, t111278, uint32_t(4)); });
(void)({ const Value t111279[] = {K2_56191, listed({listed({x02_56192, Value((num(y_56194) - num(drop4_56198))), Value((num(s2_56210) * num(w_56195)))}), listed({Value(mid6_56203), add(add(y_56194, Value(rise_56204)), Value(0.5)), Value((num(s2_56210) * num(w_56195)))}), listed({x02_56192, add(y_56194, Value(0.5)), Value((num(s2_56210) * num(w_56195)))})}), k2_56199, listed({Value(0.0), Value(0.0), s2_56210})}; call(G.flat_431, undefined, t111279, uint32_t(4)); });
return undefined;
}
// function 11134
Value w8056(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56231 = c.fn->held_()[0];  Value s2_56240 = c[0]; 
(void)({ const Value t111371[] = {K2_56231, Value((-146.0)), Value(38.0), Value((less(s2_56240, Value(0.0), 1) ? 60.0 : (-66.0))), Value((-40.0)), Value(98.0), Value((less(s2_56240, Value(0.0), 1) ? 66.0 : (-60.0))), TX(120)}; call(G.box2_432, undefined, t111371, uint32_t(8)); });
(void)({ const Value t111372[] = {K2_56231, Value((-145.0)), Value(91.0), Value((less(s2_56240, Value(0.0), 1) ? 66.0 : (-67.0))), Value((-41.0)), Value(96.0), Value((less(s2_56240, Value(0.0), 1) ? 67.0 : (-66.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111372, uint32_t(8)); });
return undefined;
}
// ears 11430
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56374 = c[0]; Value x_56375 = c[1]; Value y_56376 = c[2]; Value t111711 = c[3]; if (t111711.undef()) t111711 = Value(17.0); Value w_56377 = t111711; Value t111712 = c[4]; if (t111712.undef()) t111712 = Value(12.0); Value h4_56378 = t111712; Value t111713 = c[5]; if (t111713.undef()) t111713 = TX(119); Value col_56379 = t111713; Value t111714 = c[6]; if (t111714.undef()) t111714 = Value(false); Value back6_56380 = t111714; 
(void)({ const Value t111715 = P15_56374; ({ const Value t111716[] = {glue({TX(89), Value((num(x_56375) - 5.0)), TX(1), Value((num(y_56376) - (num(h4_56378) * 0.4))), TX(69), add(x_56375, Value(5.0)), TX(1), Value((num(y_56376) - (num(h4_56378) * 0.1)))}), Value(3.4), TX(119), Value(1.0)}; invoke(t111715, NM(128), SITE(74241), t111716, uint32_t(4)); }); });
Value d_56381 = ({ const Value t111717[] = {listed({add(x_56375, Value(2.0)), Value((num(y_56376) - (num(h4_56378) / 2.0))), Value(4.0)}), listed({add(x_56375, w_56377), Value(((num(y_56376) - (num(h4_56378) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_56375, w_56377)) - 1.0)), add(y_56376, Value((num(h4_56378) / 2.0))), Value(4.0)}), listed({add(x_56375, Value(2.0)), Value((num(add(y_56376, Value((num(h4_56378) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_444, undefined, t111717, uint32_t(4)); });
(void)({ const Value t111718 = P15_56374; ({ const Value t111719[] = {d_56381, col_56379}; invoke(t111718, NM(129), SITE(74242), t111719, uint32_t(2)); }); });
(void)({ const Value t111720 = P15_56374; ({ const Value t111721[] = {d_56381, Value((num(y_56376) - (num(h4_56378) / 2.0))), add(y_56376, Value((num(h4_56378) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t111720, NM(135), SITE(74243), t111721, uint32_t(4)); }); });
if (truthy(back6_56380)) {
(void)({ const Value t111722 = P15_56374; ({ const Value t111723[] = {({ const Value t111724[] = {listed({add(x_56375, Value(4.0)), Value(((num(y_56376) - (num(h4_56378) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_56375, w_56377)) - 2.0)), Value(((num(y_56376) - (num(h4_56378) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_56375, w_56377)) - 3.0)), Value((num(add(y_56376, Value((num(h4_56378) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_56375, Value(4.0)), Value((num(add(y_56376, Value((num(h4_56378) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_444, undefined, t111724, uint32_t(4)); }), Value((num(y_56376) - (num(h4_56378) / 2.0))), add(y_56376, Value((num(h4_56378) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t111722, NM(135), SITE(74244), t111723, uint32_t(4)); }); });
}
return undefined;
}
// over 11725
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56424 = c[0]; 
(void)({ const Value t111892 = P15_56424; ({ const Value t111893[] = {({ const Value t111894[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx3_445, undefined, t111894, uint32_t(5)); }), TX(119)}; invoke(t111892, NM(129), SITE(74293), t111893, uint32_t(2)); }); });
return undefined;
}
// function 11822
Value w8122(const Call& c) { (void)c;   const Value P15_56433 = c.fn->held_()[0]; const Value s2_56434 = c.fn->held_()[1];   
return f108(P15_56433, Value((num(s2_56434) * 34.0)), Value(107.0), 1.0, TX(119), undefined, undefined, undefined);
}
// pane 12072
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56479 = c[0]; Value d_56480 = c[1]; Value y02_56481 = c[2]; Value y12_56482 = c[3]; Value t112221 = c[4]; if (t112221.undef()) t112221 = Value(1.2); Value f3_56483 = t112221; 
(void)({ const Value t112222 = P15_56479; ({ const Value t112223[] = {d_56480, Value((2.0 * num(f3_56483))), TX(70), Value(1.0)}; invoke(t112222, NM(128), SITE(74401), t112223, uint32_t(4)); }); });
(void)({ const Value t112224 = P15_56479; ({ const Value t112225[] = {d_56480, y02_56481, y12_56482, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t112224, NM(135), SITE(74402), t112225, uint32_t(4)); }); });
return undefined;
}
// back 12212
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56523 = c[0]; 
for (Walk t112338(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t112338.next();) { const Value t112339 = listOf(t112338.now()); Value y_56524 = element(t112339, 0.0); Value x_56525 = element(t112339, 1.0);
(void)({ const Value t112340 = P15_56523; ({ const Value t112341[] = {({ const Value t112342[] = {Value((num(x_56525) - 4.0)), y_56524, add(x_56525, Value(3.0)), add(y_56524, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112342, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112340, NM(129), SITE(74436), t112341, uint32_t(3)); }); });
}
(void)({ const Value t112343 = P15_56523; ({ const Value t112344[] = {TX(6992), Value(0.9), TX(123), Value(0.9)}; invoke(t112343, NM(117), SITE(74437), t112344, uint32_t(4)); }); });
(void)({ const Value t112345 = P15_56523; ({ const Value t112346[] = {TX(6993), Value(0.6), TX(123), Value(0.7)}; invoke(t112345, NM(128), SITE(74438), t112346, uint32_t(4)); }); });
(void)({ const Value t112347[] = {P15_56523, ({ const Value t112348[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_444, undefined, t112348, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane_487, undefined, t112347, uint32_t(4)); });
(void)({ const Value t112349[] = {P15_56523, Value(36.0), Value(57.0), TX(119), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump_7286, undefined, t112349, uint32_t(7)); });
(void)({ const Value t112350 = P15_56523; ({ const Value t112351[] = {({ const Value t112352[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx3_445, undefined, t112352, uint32_t(5)); }), TX(70)}; invoke(t112350, NM(116), SITE(74439), t112351, uint32_t(2)); }); });
(void)({ const Value t112353[] = {P15_56523, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7283, undefined, t112353, uint32_t(5)); });
(void)({ const Value t112354 = P15_56523; ({ const Value t112355[] = {({ const Value t112356[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx3_445, undefined, t112356, uint32_t(5)); }), TX(119)}; invoke(t112354, NM(116), SITE(74440), t112355, uint32_t(2)); }); });
(void)({ const Value t112357 = P15_56523; ({ const Value t112358[] = {({ const Value t112359[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t112359, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112357, NM(116), SITE(74441), t112358, uint32_t(3)); }); });
(void)({ const Value t112360[] = {P15_56523, Value(95.0), TX(121), Value((-30.0))}; call(G.plate_7287, undefined, t112360, uint32_t(4)); });
(void)({ const Value t112361 = P15_56523; ({ const Value t112362[] = {TX(287), ({ const Value t112363[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx3_445, undefined, t112363, uint32_t(5)); })}; invoke(t112361, NM(133), SITE(74442), t112362, uint32_t(2)); }); });
(void)({ const Value t112364[] = {P15_56523, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe_460, undefined, t112364, uint32_t(4)); });
return undefined;
}
// function 12697
Value w8186(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56602 = c.fn->held_()[0];   
(void)({ const Value t112985 = P15_56602; ({ const Value t112986[] = {({ const Value t112987[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx3_445, undefined, t112987, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t112985, NM(116), SITE(74608), t112986, uint32_t(2)); }); });
(void)({ const Value t112988 = P15_56602; ({ const Value t112989[] = {({ const Value t112990[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t112990, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112988, NM(116), SITE(74609), t112989, uint32_t(3)); }); });
return undefined;
}
// lid 15745
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57178 = c[0]; 
(void)({ const Value t116267 = P15_57178; ({ const Value t116268[] = {({ const Value t116269[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t116269, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116267, NM(116), SITE(75683), t116268, uint32_t(3)); }); });
return undefined;
}
// back 16137
Value w8449(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57247 = c[0]; 
Value d_57248 = ({ const Value t116699[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx3_445, undefined, t116699, uint32_t(5)); });
(void)({ const Value t116700 = P15_57247; ({ const Value t116701[] = {d_57248, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t116700, NM(116), SITE(75807), t116701, uint32_t(2)); }); });
(void)({ const Value t116702 = P15_57247; ({ const Value t116703[] = {d_57248, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116702, NM(127), SITE(75808), t116703, uint32_t(4)); }); });
{ double x_57249 = 12.0;
for (; (x_57249 < 120.0); (void)(x_57249 = (x_57249 + 18.0))) {
(void)({ const Value t116705 = P15_57247; ({ const Value t116706[] = {glue({TX(89), Value(x_57249), TX(7248), Value(x_57249), TX(7249)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t116705, NM(128), SITE(75809), t116706, uint32_t(4)); }); });
} }
for (Walk t116707(listed({Value(186.0), Value(250.0)})); t116707.next();) { Value y_57250 = t116707.now();
(void)({ const Value t116708 = P15_57247; ({ const Value t116709[] = {({ const Value t116710[] = {Value((-120.0)), y_57250, Value(120.0), add(y_57250, Value(9.0))}; call(G.bx3_445, undefined, t116710, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t116708, NM(116), SITE(75810), t116709, uint32_t(2)); }); });
}
(void)({ const Value t116711 = P15_57247; ({ const Value t116712[] = {d_57248, Value(0.9), TX(70), Value(0.8)}; invoke(t116711, NM(117), SITE(75811), t116712, uint32_t(4)); }); });
(void)({ const Value t116713 = P15_57247; ({ const Value t116714[] = {({ const Value t116715[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx3_445, undefined, t116715, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116713, NM(116), SITE(75812), t116714, uint32_t(2)); }); });
(void)({ const Value t116716 = P15_57247; ({ const Value t116717[] = {({ const Value t116718[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov3_446, undefined, t116718, uint32_t(4)); }), TX(129)}; invoke(t116716, NM(116), SITE(75813), t116717, uint32_t(2)); }); });
(void)({ const Value t116719 = P15_57247; ({ const Value t116720[] = {({ const Value t116721[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx3_445, undefined, t116721, uint32_t(4)); }), TX(70)}; invoke(t116719, NM(116), SITE(75814), t116720, uint32_t(2)); }); });
(void)({ const Value t116722[] = {P15_57247, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_569, undefined, t116722, uint32_t(5)); });
(void)({ const Value t116723[] = {P15_57247, Value(120.0), Value(92.0)}; call(G.moontail_567, undefined, t116723, uint32_t(3)); });
return undefined;
}
// draw 17450
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57570 = c[0]; 
(void)({ const Value t119324 = P15_57570; ({ const Value t119325[] = {({ const Value t119326[] = {TX(7819)}; call(G.s_576, undefined, t119326, uint32_t(1)); }), TX(70), Value(0.0)}; invoke(t119324, NM(129), SITE(76703), t119325, uint32_t(3)); }); });
(void)({ const Value t119327 = P15_57570; ({ const Value t119328[] = {({ const Value t119329[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring_579, undefined, t119329, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t119327, NM(117), SITE(76704), t119328, uint32_t(4)); }); });
(void)({ const Value t119330 = P15_57570; ({ const Value t119331[] = {({ const Value t119332[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring_579, undefined, t119332, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t119330, NM(117), SITE(76705), t119331, uint32_t(4)); }); });
(void)({ const Value t119333 = P15_57570; ({ const Value t119334[] = {({ const Value t119335[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring_579, undefined, t119335, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119333, NM(117), SITE(76706), t119334, uint32_t(4)); }); });
(void)({ const Value t119336 = P15_57570; ({ const Value t119337[] = {({ const Value t119338[] = {TX(7820)}; call(G.s_576, undefined, t119338, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t119336, NM(129), SITE(76707), t119337, uint32_t(2)); }); });
(void)({ const Value t119339 = P15_57570; ({ const Value t119340[] = {({ const Value t119341[] = {TX(7821)}; call(G.m_577, undefined, t119341, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t119339, NM(116), SITE(76708), t119340, uint32_t(2)); }); });
(void)({ const Value t119342 = P15_57570; ({ const Value t119343[] = {({ const Value t119344[] = {TX(7822)}; call(G.m_577, undefined, t119344, uint32_t(1)); }), TX(70)}; invoke(t119342, NM(116), SITE(76709), t119343, uint32_t(2)); }); });
(void)({ const Value t119345 = P15_57570; ({ const Value t119346[] = {({ const Value t119347[] = {TX(7823)}; call(G.s_576, undefined, t119347, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119345, NM(128), SITE(76710), t119346, uint32_t(4)); }); });
Value H7_57571 = ({ const Value t119348[] = {TX(7824)}; call(G.m_577, undefined, t119348, uint32_t(1)); });
(void)({ const Value t119349 = P15_57570; ({ const Value t119350[] = {H7_57571, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t119349, NM(116), SITE(76711), t119350, uint32_t(2)); }); });
(void)({ const Value t119351 = P15_57570; ({ const Value t119352[] = {H7_57571, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t119351, NM(127), SITE(76712), t119352, uint32_t(4)); }); });
(void)({ const Value t119353 = P15_57570; ({ const Value t119354[] = {H7_57571, Value(0.35), TX(70), Value(0.8)}; invoke(t119353, NM(117), SITE(76713), t119354, uint32_t(4)); }); });
(void)({ const Value t119355 = P15_57570; ({ const Value t119356[] = {({ const Value t119357[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring_579, undefined, t119357, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119355, NM(117), SITE(76714), t119356, uint32_t(4)); }); });
return undefined;
}
// room 19364
Value w8554(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_57891 = 0.0;
for (Walk t121337(({ const Value t121338 = G.kept3_617; invoke(t121338, NM(1419), SITE(77429), nullptr, uint32_t(0)); })); t121337.next();) { Value m3_57892 = t121337.now();
(void)(sum5_57891 = ({ double t121340 = sum5_57891; (t121340 + (truthy(m3_57892) ? (({ Value t121339 = get(get(m3_57892, NM(189), SITE(77430)), NM(29), SITE(77431)); (num(t121339) * num(get(get(m3_57892, NM(189), SITE(77432)), NM(42), SITE(77433)))); }) * 8.0) : 0.0)); }));
}
for (Walk t121341(G.kept3_617); t121341.next();) { const Value t121342 = listOf(t121341.now()); Value k_57893 = element(t121342, 0.0); Value m3_57894 = element(t121342, 1.0);
{
if (({ double t121343 = sum5_57891; (t121343 <= G.ROOM_619); })) {
break;
}
if (truthy(({ const Value t121344 = m3_57894; !truthy(t121344) ? t121344 : Value(less(get(G.kept3_617, NM(111), SITE(77434)), Value(1.0), 1)); }))) {
{
(void)(sum5_57891 = ({ double t121346 = sum5_57891; (t121346 - (({ Value t121345 = get(get(m3_57894, NM(189), SITE(77435)), NM(29), SITE(77436)); (num(t121345) * num(get(get(m3_57894, NM(189), SITE(77437)), NM(42), SITE(77438)))); }) * 8.0)); }));
(void)({ Value t121349 = get(m3_57894, NM(189), SITE(77441)); ({ const double t121348 = ({ const double t121347 = 0.0; set(get(m3_57894, NM(239), SITE(77439)), NM(29), Value(t121347), SITE(77440)); t121347; }); set(t121349, NM(29), Value(t121348), SITE(77442)); t121348; }); });
if (truthy(get(m3_57894, NM(216), SITE(77443)))) {
(void)({ const double t121350 = 0.0; set(get(m3_57894, NM(216), SITE(77444)), NM(29), Value(t121350), SITE(77445)); t121350; });
}
(void)({ const Value t121351 = G.kept3_617; ({ const Value t121352[] = {k_57893}; invoke(t121351, NM(115), SITE(77446), t121352, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// PEAK 23848
Value w8652(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121953 = G.peak_698; if (t121953.none()) { t121953 = ({ const Value t121954[] = {TX(8170)}; call(G.make2_690, undefined, t121954, uint32_t(1)); }); G.peak_698 = t121953; } t121953; });
}
// function 24039
Value w8695(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58282 = c.fn->held_()[0];  Value q2_58286 = c[0]; 
return Value(less(({ const Value t122200[] = {element(q2_58286, 0.0), c2_58282}; call(G.apart_725, undefined, t122200, uint32_t(2)); }), Value(125.0), 1));
}
// ring7 27083
Value f8786(Value x_58709, double y_58710, double r4_58711, Value a2_58712, Value P15_58701) { Globals& G = *now_; 
(void)({ const Value t125782 = P15_58701; ({ const Value t125783[] = {({ const Value t125784[] = {x_58709, Value(y_58710), Value(r4_58711)}; call(G.ov4_741, undefined, t125784, uint32_t(3)); }), TX(116)}; invoke(t125782, NM(116), SITE(79116), t125783, uint32_t(2)); }); });
(void)({ const Value t125785 = P15_58701; ({ const Value t125786[] = {({ const Value t125787[] = {x_58709, Value(y_58710), Value(r4_58711)}; call(G.ov4_741, undefined, t125787, uint32_t(3)); }), Value((y_58710 - r4_58711)), Value((y_58710 + r4_58711)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125785, NM(127), SITE(79117), t125786, uint32_t(4)); }); });
(void)({ const Value t125788 = P15_58701; ({ const Value t125789[] = {({ const Value t125790[] = {x_58709, Value(y_58710), Value((r4_58711 * 0.82))}; call(G.ov4_741, undefined, t125790, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t125788, NM(116), SITE(79118), t125789, uint32_t(2)); }); });
return undefined;
}
// at19 27432
double f8814(double y_58824, Value r4_58817) { 
return (1.0 - (0.3 * std::fabs(((y_58824 / num(r4_58817)) - 1.0))));
}
// slats2 28293
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59034 = c[0]; Value x_59035 = c[1]; Value y_59036 = c[2]; Value w_59037 = c[3]; Value h4_59038 = c[4]; Value t127005 = c[5]; if (t127005.undef()) t127005 = Value(4.0); Value n3_59039 = t127005; Value t127006 = c[6]; if (t127006.undef()) t127006 = TX(119); Value rim4_59040 = t127006; 
Value b_59041 = ({ const Value t127007[] = {x_59035, y_59036, w_59037, h4_59038, Value(1.0)}; call(G.box5_806, undefined, t127007, uint32_t(5)); });
(void)({ const Value t127008 = P15_59034; ({ const Value t127009[] = {b_59041, TX(70)}; invoke(t127008, NM(116), SITE(79567), t127009, uint32_t(2)); }); });
{ double i_59042 = 1.0;
for (; less(Value(i_59042), n3_59039, 2); (i_59042 = (i_59042 + 1.0))) {
(void)({ const Value t127011 = P15_59034; ({ const Value t127012[] = {glue({TX(89), Value(((num(x_59035) - (num(w_59037) / 2.0)) + 1.0)), TX(1), Value(({ double t127014 = (num(y_59036) - (num(h4_59038) / 2.0)); (t127014 + ({ double t127013 = (i_59042 * num(h4_59038)); (t127013 / num(add(n3_59039, Value(1.0)))); })); })), TX(2726), Value((num(w_59037) - 2.0))}), Value(0.5), TX(129), Value(0.5)}; invoke(t127011, NM(117), SITE(79568), t127012, uint32_t(4)); }); });
} }
(void)({ const Value t127015 = P15_59034; ({ const Value t127016[] = {glue({TX(89), x_59035, TX(1), Value(((num(y_59036) - (num(h4_59038) / 2.0)) + 1.0)), TX(2727), Value((num(h4_59038) - 2.0))}), Value(0.5), TX(129), Value(0.55)}; invoke(t127015, NM(117), SITE(79569), t127016, uint32_t(4)); }); });
(void)({ const Value t127017 = P15_59034; ({ const Value t127018[] = {b_59041, Value(0.6), rim4_59040, Value(0.9)}; invoke(t127017, NM(117), SITE(79570), t127018, uint32_t(4)); }); });
return undefined;
}
// bonnet 30564
Value w8966(const Call& c) { (void)c;     Value P15_59581 = c[0]; 
Value d_59582 = TX(9813);
(void)({ const Value t130926 = P15_59581; ({ const Value t130927[] = {d_59582, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130926, NM(127), SITE(81115), t130927, uint32_t(4)); }); });
return undefined;
}
// front 30833
Value w8977(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59649 = c[0]; 
Value roof6_59650 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131344 = P15_59649; ({ const Value t131345[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131344, NM(150), SITE(81281), t131345, uint32_t(3)); }); });
(void)({ const Value t131346 = P15_59649; ({ const Value t131347[] = {TX(9892), TX(70)}; invoke(t131346, NM(116), SITE(81282), t131347, uint32_t(2)); }); });
Value G23_59651 = ({ const Value t131348[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131348, uint32_t(1)); });
(void)({ const Value t131349[] = {P15_59649, G23_59651, Value(54.0), Value(160.0), made(SHAPE(1418), {Value(0.4)})}; call(G.shell2_839, undefined, t131349, uint32_t(5)); });
Value c2_59652 = ({ const Value t131350[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull2_835, undefined, t131350, uint32_t(1)); });
(void)({ const Value t131351 = P15_59649; ({ const Value t131352[] = {c2_59652, roof6_59650}; invoke(t131351, NM(116), SITE(81283), t131352, uint32_t(2)); }); });
(void)({ const Value t131353 = P15_59649; ({ const Value t131354[] = {c2_59652, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131353, NM(127), SITE(81284), t131354, uint32_t(4)); }); });
(void)({ const Value t131355 = P15_59649; ({ const Value t131356[] = {c2_59652, Value(0.5), TX(70), Value(0.8)}; invoke(t131355, NM(117), SITE(81285), t131356, uint32_t(4)); }); });
(void)({ const Value t131357[] = {P15_59649, ({ const Value t131358[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull2_835, undefined, t131358, uint32_t(1)); }), ({ const Value t131359[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull2_835, undefined, t131359, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane4_840, undefined, t131357, uint32_t(5)); });
(void)({ const Value t131360 = P15_59649; ({ const Value t131361[] = {TX(9893), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131360, NM(117), SITE(81286), t131361, uint32_t(4)); }); });
(void)({ const Value t131362 = P15_59649; ({ const Value t131363[] = {TX(9894), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131362, NM(117), SITE(81287), t131363, uint32_t(4)); }); });
(void)({ const Value t131364 = P15_59649; ({ const Value t131365[] = {({ const Value t131366[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131366, uint32_t(5)); }), TX(120)}; invoke(t131364, NM(116), SITE(81288), t131365, uint32_t(2)); }); });
(void)({ const Value t131367 = P15_59649; ({ const Value t131368[] = {({ const Value t131369[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131369, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t131367, NM(117), SITE(81289), t131368, uint32_t(4)); }); });
(void)({ const Value t131370 = P15_59649; ({ const Value t131371[] = {TX(9895), Value(0.5), TX(116), Value(0.8)}; invoke(t131370, NM(117), SITE(81290), t131371, uint32_t(4)); }); });
Value w_59653 = TX(9896);
(void)({ const Value t131372 = P15_59649; ({ const Value t131373[] = {w_59653, TX(120)}; invoke(t131372, NM(129), SITE(81291), t131373, uint32_t(2)); }); });
(void)({ const Value t131374[] = {P15_59649, w_59653, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.22), TX(1974), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; call(G.side3_843, undefined, t131374, uint32_t(5)); });
(void)({ const Value t131375 = P15_59649; ({ const Value t131376[] = {w_59653, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.35), TX(1974), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131375, NM(135), SITE(81292), t131376, uint32_t(4)); }); });
(void)({ const Value t131377 = P15_59649; ({ const Value t131378[] = {w_59653, Value(0.5), TX(123), Value(0.7)}; invoke(t131377, NM(128), SITE(81293), t131378, uint32_t(4)); }); });
Value b_59654 = ({ const Value t131379[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull2_835, undefined, t131379, uint32_t(1)); });
(void)({ const Value t131380 = P15_59649; ({ const Value t131381[] = {b_59654, TX(120)}; invoke(t131380, NM(116), SITE(81294), t131381, uint32_t(2)); }); });
(void)({ const Value t131382 = P15_59649; ({ const Value t131383[] = {b_59654, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.5)}), listed({Value(0.32), TX(113), Value(0.15)}), listed({Value(0.5), TX(113), Value(0.05)}), listed({Value(0.68), TX(113), Value(0.15)}), listed({Value(0.8), TX(281), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t131382, NM(131), SITE(81295), t131383, uint32_t(4)); }); });
(void)({ const Value t131384 = P15_59649; ({ const Value t131385[] = {b_59654, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(0.2), TX(281), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t131384, NM(127), SITE(81296), t131385, uint32_t(4)); }); });
(void)({ const Value t131386 = P15_59649; ({ const Value t131387[] = {b_59654, Value(0.55), TX(123), Value(0.8)}; invoke(t131386, NM(117), SITE(81297), t131387, uint32_t(4)); }); });
for (Walk t131388(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t131388.next();) { const Value t131389 = listOf(t131388.now()); Value a2_59658 = element(t131389, 0.0); Value c1_59659 = element(t131389, 1.0); Value y_59660 = element(t131389, 2.0);
(void)({ const Value t131390 = P15_59649; ({ const Value t131391[] = {glue({TX(89), a2_59658, TX(9897), Value((num(a2_59658) - 1.0)), TX(9898), add(c1_59659, Value(1.0)), TX(8231), c1_59659, TX(1), y_59660}), Value(0.7), ((equal(a2_59658, Value(13.0)) || equal(a2_59658, Value(30.0))) ? TX(113) : TX(1974)), Value(0.6)}; invoke(t131390, NM(128), SITE(81298), t131391, uint32_t(4)); }); });
}
(void)({ const Value t131392 = P15_59649; ({ const Value t131393[] = {TX(9899), Value(0.5), TX(113), Value(0.5)}; invoke(t131392, NM(117), SITE(81299), t131393, uint32_t(4)); }); });
(void)({ const Value t131394 = P15_59649; ({ const Value t131395[] = {TX(9900), Value(0.4), TX(113), Value(0.5)}; invoke(t131394, NM(128), SITE(81300), t131395, uint32_t(4)); }); });
Value f3_59655 = TX(9901); Value i_59656 = TX(9902);
(void)({ const Value t131396 = P15_59649; ({ const Value t131397[] = {f3_59655, TX(116)}; invoke(t131396, NM(116), SITE(81301), t131397, uint32_t(2)); }); });
(void)({ const Value t131398 = P15_59649; ({ const Value t131399[] = {f3_59655, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131398, NM(127), SITE(81302), t131399, uint32_t(4)); }); });
(void)({ const Value t131400 = P15_59649; ({ const Value t131401[] = {f3_59655, Value(0.4), TX(70), Value(0.7)}; invoke(t131400, NM(117), SITE(81303), t131401, uint32_t(4)); }); });
(void)({ const Value t131402 = P15_59649; ({ const Value t131403[] = {i_59656, TX(70)}; invoke(t131402, NM(116), SITE(81304), t131403, uint32_t(2)); }); });
for (Walk t131404(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t131404.next();) { const Value t131405 = listOf(t131404.now()); Value y_59661 = element(t131405, 0.0); Value x_59662 = element(t131405, 1.0);
{
(void)({ const Value t131406 = P15_59649; ({ const Value t131407[] = {glue({TX(89), Value((-num(x_59662))), TX(1), y_59661, TX(69), x_59662, TX(1), y_59661}), Value(1.0), TX(152), Value(1.0)}; invoke(t131406, NM(117), SITE(81305), t131407, uint32_t(4)); }); });
(void)({ const Value t131408 = P15_59649; ({ const Value t131409[] = {glue({TX(89), Value((-num(x_59662))), TX(1), Value((num(y_59661) - 0.5)), TX(69), x_59662, TX(1), Value((num(y_59661) - 0.5))}), Value(0.3), TX(70), Value(0.6)}; invoke(t131408, NM(117), SITE(81306), t131409, uint32_t(4)); }); });
}
}
(void)({ const Value t131410 = P15_59649; ({ const Value t131411[] = {TX(9903), Value(0.8), TX(152), Value(0.9)}; invoke(t131410, NM(128), SITE(81307), t131411, uint32_t(4)); }); });
(void)({ const Value t131412 = P15_59649; ({ const Value t131413[] = {TX(9904), TX(128)}; invoke(t131412, NM(129), SITE(81308), t131413, uint32_t(2)); }); });
(void)({ const Value t131414 = P15_59649; ({ const Value t131415[] = {TX(9905), Value(0.4), TX(70), Value(0.7)}; invoke(t131414, NM(128), SITE(81309), t131415, uint32_t(4)); }); });
(void)({ const Value t131416[] = {P15_59649, Value(49.6), Value(81.4), Value(7.4), TX(117)}; call(G.glassRound_845, undefined, t131416, uint32_t(5)); });
(void)({ const Value t131417 = P15_59649; ({ const Value t131418[] = {({ const Value t131419[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_838, undefined, t131419, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t131417, NM(129), SITE(81310), t131418, uint32_t(3)); }); });
(void)({ const Value t131420 = P15_59649; ({ const Value t131421[] = {({ const Value t131422[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_838, undefined, t131422, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t131420, NM(129), SITE(81311), t131421, uint32_t(2)); }); });
(void)({ const Value t131423 = P15_59649; ({ const Value t131424[] = {TX(143), ({ const Value t131425[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_838, undefined, t131425, uint32_t(3)); })}; invoke(t131423, NM(133), SITE(81312), t131424, uint32_t(2)); }); });
(void)({ const Value t131426 = P15_59649; ({ const Value t131427[] = {({ const Value t131428[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_838, undefined, t131428, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t131426, NM(128), SITE(81313), t131427, uint32_t(4)); }); });
(void)({ const Value t131429 = P15_59649; ({ const Value t131430[] = {TX(9906), TX(92), Value(0.5)}; invoke(t131429, NM(129), SITE(81314), t131430, uint32_t(3)); }); });
Value m3_59657 = TX(9907);
(void)({ const Value t131431 = P15_59649; ({ const Value t131432[] = {m3_59657, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131431, NM(116), SITE(81315), t131432, uint32_t(2)); }); });
(void)({ const Value t131433 = P15_59649; ({ const Value t131434[] = {m3_59657, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131433, NM(127), SITE(81316), t131434, uint32_t(4)); }); });
(void)({ const Value t131435 = P15_59649; ({ const Value t131436[] = {m3_59657, Value(0.45), TX(70), Value(0.7)}; invoke(t131435, NM(117), SITE(81317), t131436, uint32_t(4)); }); });
(void)({ const Value t131437 = P15_59649; ({ const Value t131438[] = {({ const Value t131439[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131439, uint32_t(3)); }), TX(128)}; invoke(t131437, NM(129), SITE(81318), t131438, uint32_t(2)); }); });
(void)({ const Value t131440 = P15_59649; ({ const Value t131441[] = {({ const Value t131442[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131442, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131440, NM(128), SITE(81319), t131441, uint32_t(4)); }); });
(void)({ const Value t131443 = P15_59649; ({ const Value t131444[] = {TX(9908), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t131443, NM(129), SITE(81320), t131444, uint32_t(2)); }); });
(void)({ const Value t131445 = P15_59649; ({ const Value t131446[] = {TX(9908), Value(0.4), TX(70), Value(0.7)}; invoke(t131445, NM(128), SITE(81321), t131446, uint32_t(4)); }); });
(void)({ const Value t131447 = P15_59649; ({ const Value t131448[] = {({ const Value t131449[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_837, undefined, t131449, uint32_t(5)); }), TX(70)}; invoke(t131447, NM(129), SITE(81322), t131448, uint32_t(2)); }); });
(void)({ const Value t131450 = P15_59649; ({ const Value t131451[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t131450, NM(136), SITE(81323), t131451, uint32_t(4)); }); });
return undefined;
}
// draw 34039
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60476 = c[0]; 
(void)({ const Value t137041[] = {P15_60476, Value(1.4), Value(24.6)}; call(G.stalks_751, undefined, t137041, uint32_t(3)); });
Value c2_60477 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t137042(listed({Value((-1.0)), Value(1.0)})); t137042.next();) { Value k_60478 = t137042.now();
(void)({ const Value t137043[] = {P15_60476, listed({listed({Value((num(k_60478) * 4.0)), Value(0.4)}), listed({Value((num(k_60478) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_60477}; call(G.spoke2_749, undefined, t137043, uint32_t(5)); });
}
(void)({ const Value t137044[] = {P15_60476, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_60477}; call(G.spoke2_749, undefined, t137044, uint32_t(5)); });
(void)({ const Value t137045[] = {P15_60476, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim_748, undefined, t137045, uint32_t(4)); });
(void)({ const Value t137046 = P15_60476; ({ const Value t137047[] = {({ const Value t137048[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t137048, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t137046, NM(127), SITE(83434), t137047, uint32_t(4)); }); });
(void)({ const Value t137049 = P15_60476; ({ const Value t137050[] = {({ const Value t137051[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t137051, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t137049, NM(117), SITE(83435), t137050, uint32_t(4)); }); });
{ double k_60479 = 0.0;
for (; (k_60479 < 6.0); (k_60479 = (k_60479 + 1.0))) {
(void)({ const Value t137053 = P15_60476; ({ const Value t137054[] = {({ const Value t137055[] = {Value((5.2 * std::cos((k_60479 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_60479 * 1.047))))), Value(0.5)}; call(G.ov4_741, undefined, t137055, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t137053, NM(116), SITE(83436), t137054, uint32_t(2)); }); });
} }
(void)({ const Value t137056 = P15_60476; ({ const Value t137057[] = {({ const Value t137058[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov4_741, undefined, t137058, uint32_t(3)); }), TX(70)}; invoke(t137056, NM(116), SITE(83437), t137057, uint32_t(2)); }); });
(void)({ const Value t137059 = P15_60476; ({ const Value t137060[] = {({ const Value t137061[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t137061, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t137059, NM(116), SITE(83438), t137060, uint32_t(2)); }); });
(void)({ const Value t137062 = P15_60476; ({ const Value t137063[] = {({ const Value t137064[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t137064, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t137062, NM(127), SITE(83439), t137063, uint32_t(4)); }); });
return undefined;
}
// rear 34859
Value w9128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60685 = c[0]; 
Value B14_60686 = ({ const Value t138543[] = {G.E44_915}; call(G.half_737, undefined, t138543, uint32_t(1)); });
(void)({ const Value t138544 = P15_60685; ({ const Value t138545[] = {B14_60686, TX(120)}; invoke(t138544, NM(116), SITE(83966), t138545, uint32_t(2)); }); });
(void)({ const Value t138546 = P15_60685; ({ const Value t138547[] = {B14_60686, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138546, NM(127), SITE(83967), t138547, uint32_t(4)); }); });
(void)({ const Value t138548 = P15_60685; ({ const Value t138549[] = {({ const Value t138550[] = {TX(11269)}; call(G.run2_740, undefined, t138550, uint32_t(1)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t138548, NM(128), SITE(83968), t138549, uint32_t(4)); }); });
if (!truthy(get(get(P15_60685, NM(171), SITE(83969)), NM(172), SITE(83970)))) {
{
(void)({ const Value t138551 = P15_60685; ({ const Value t138552[] = {({ const Value t138553[] = {TX(11270)}; call(G.half_737, undefined, t138553, uint32_t(1)); }), ({ const Value t138554[] = {P15_60685}; call(G.CLOTH_920, undefined, t138554, uint32_t(1)); })}; invoke(t138551, NM(116), SITE(83971), t138552, uint32_t(2)); }); });
(void)({ const Value t138555 = P15_60685; ({ const Value t138556[] = {({ const Value t138557[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138557, uint32_t(4)); }), G.HELM2_919}; invoke(t138555, NM(116), SITE(83972), t138556, uint32_t(2)); }); });
(void)({ const Value t138558 = P15_60685; ({ const Value t138559[] = {({ const Value t138560[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138560, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138558, NM(127), SITE(83973), t138559, uint32_t(4)); }); });
}
}
(void)({ const Value t138561 = P15_60685; ({ const Value t138562[] = {({ const Value t138563[] = {TX(11271)}; call(G.half_737, undefined, t138563, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t138561, NM(116), SITE(83974), t138562, uint32_t(2)); }); });
if (!truthy(get(get(P15_60685, NM(171), SITE(83975)), NM(1194), SITE(83976)))) {
{
(void)({ const Value t138564 = P15_60685; ({ const Value t138565[] = {({ const Value t138566[] = {TX(11272)}; call(G.run2_740, undefined, t138566, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138564, NM(117), SITE(83977), t138565, uint32_t(4)); }); });
(void)({ const Value t138567 = P15_60685; ({ const Value t138568[] = {({ const Value t138569[] = {TX(11273)}; call(G.run2_740, undefined, t138569, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138567, NM(117), SITE(83978), t138568, uint32_t(4)); }); });
}
}
(void)({ const Value t138570 = P15_60685; ({ const Value t138571[] = {({ const Value t138572[] = {TX(11274)}; call(G.half_737, undefined, t138572, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t138570, NM(116), SITE(83979), t138571, uint32_t(2)); }); });
for (Walk t138573(listed({Value(1.0), Value((-1.0))})); t138573.next();) { Value s2_60689 = t138573.now();
{
Value c2_60690 = ({ const Value t138574[] = {glue({Value((num(s2_60689) * 13.0)), TX(11275), Value((num(s2_60689) * 25.4)), TX(11276), Value((num(s2_60689) * 30.6)), TX(11275), Value((num(s2_60689) * 18.6)), TX(11277)})}; call(G.shut_739, undefined, t138574, uint32_t(1)); });
(void)({ const Value t138575 = P15_60685; ({ const Value t138576[] = {c2_60690, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138575, NM(116), SITE(83980), t138576, uint32_t(2)); }); });
(void)({ const Value t138577 = P15_60685; ({ const Value t138578[] = {c2_60690, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138577, NM(127), SITE(83981), t138578, uint32_t(4)); }); });
(void)({ const Value t138579 = P15_60685; ({ const Value t138580[] = {c2_60690, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t138579, NM(117), SITE(83982), t138580, uint32_t(4)); }); });
for (Walk t138581(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t138581.next();) { const Value t138582 = listOf(t138581.now()); Value x_60691 = element(t138582, 0.0); Value y_60692 = element(t138582, 1.0);
(void)({ const Value t138583 = P15_60685; ({ const Value t138584[] = {({ const Value t138585[] = {Value((num(s2_60689) * num(x_60691))), y_60692, Value(0.7)}; call(G.ov4_741, undefined, t138585, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t138583, NM(116), SITE(83983), t138584, uint32_t(2)); }); });
}
(void)({ const Value t138586 = P15_60685; ({ const Value t138587[] = {({ const Value t138588[] = {Value((num(s2_60689) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138588, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t138586, NM(116), SITE(83984), t138587, uint32_t(2)); }); });
(void)({ const Value t138589 = P15_60685; ({ const Value t138590[] = {({ const Value t138591[] = {Value((num(s2_60689) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov4_741, undefined, t138591, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t138589, NM(116), SITE(83985), t138590, uint32_t(2)); }); });
(void)({ const Value t138592 = P15_60685; ({ const Value t138593[] = {({ const Value t138594[] = {Value((num(s2_60689) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138594, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t138592, NM(117), SITE(83986), t138593, uint32_t(4)); }); });
(void)({ const Value t138595 = P15_60685; ({ const Value t138596[] = {({ const Value t138597[] = {Value(((num(s2_60689) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box4_742, undefined, t138597, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t138595, NM(127), SITE(83987), t138596, uint32_t(4)); }); });
}
}
for (Walk t138598(listed({Value(1.0), Value((-1.0))})); t138598.next();) { Value s2_60693 = t138598.now();
{
(void)({ const Value t138599 = P15_60685; ({ const Value t138600[] = {glue({TX(89), Value((num(s2_60693) * 34.0)), TX(11278), Value((num(s2_60693) * 43.0)), TX(11279)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t138599, NM(128), SITE(83988), t138600, uint32_t(4)); }); });
{ double i_60694 = 0.0;
for (; (i_60694 < 7.0); (i_60694 = (i_60694 + 1.0))) {
(void)({ const Value t138602 = P15_60685; ({ const Value t138603[] = {glue({TX(89), Value((num(s2_60693) * (31.4 + (i_60694 * 1.35)))), TX(1), Value((47.4 - (i_60694 * 3.9))), TX(69), Value((num(s2_60693) * (39.0 + (i_60694 * 1.35)))), TX(1), Value((49.0 - (i_60694 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t138602, NM(128), SITE(83989), t138603, uint32_t(4)); }); });
} }
(void)({ const Value t138604[] = {P15_60685, Value((num(s2_60693) * 12.0)), Value(54.0), Value((num(s2_60693) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_917, undefined, t138604, uint32_t(6)); });
(void)({ const Value t138605[] = {P15_60685, Value((num(s2_60693) * 15.0)), Value(33.0), Value((num(s2_60693) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_917, undefined, t138605, uint32_t(6)); });
(void)({ const Value t138606 = P15_60685; ({ const Value t138607[] = {({ const Value t138608[] = {Value((num(s2_60693) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov4_741, undefined, t138608, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138606, NM(129), SITE(83990), t138607, uint32_t(2)); }); });
(void)({ const Value t138609 = P15_60685; ({ const Value t138610[] = {({ const Value t138611[] = {Value((num(s2_60693) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov4_741, undefined, t138611, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138609, NM(129), SITE(83991), t138610, uint32_t(2)); }); });
(void)({ const Value t138612[] = {P15_60685, Value((num(s2_60693) * 12.0)), Value(17.0), Value((num(s2_60693) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_917, undefined, t138612, uint32_t(6)); });
(void)({ const Value t138613[] = {P15_60685, Value((num(s2_60693) * 14.0)), Value(24.0), Value((num(s2_60693) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_917, undefined, t138613, uint32_t(6)); });
(void)({ const Value t138614[] = {P15_60685, Value((num(s2_60693) * 57.0)), Value(53.0), Value((num(s2_60693) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_917, undefined, t138614, uint32_t(6)); });
}
}
Value G23_60687 = ({ const Value t138615[] = {TX(11280)}; call(G.half_737, undefined, t138615, uint32_t(1)); });
(void)({ const Value t138616 = P15_60685; ({ const Value t138617[] = {G23_60687, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138616, NM(116), SITE(83992), t138617, uint32_t(2)); }); });
(void)({ const Value t138618 = P15_60685; ({ const Value t138619[] = {G23_60687, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138618, NM(127), SITE(83993), t138619, uint32_t(4)); }); });
(void)({ const Value t138620 = P15_60685; ({ const Value t138621[] = {G23_60687, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138620, NM(131), SITE(83994), t138621, uint32_t(4)); }); });
(void)({ const Value t138622 = P15_60685; ({ const Value t138623[] = {G23_60687, Value(0.5), TX(70), Value(0.8)}; invoke(t138622, NM(117), SITE(83995), t138623, uint32_t(4)); }); });
for (Walk t138624(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t138624.next();) { Value x_60695 = t138624.now();
(void)({ const Value t138625 = P15_60685; ({ const Value t138626[] = {glue({TX(89), x_60695, TX(11281)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t138625, NM(128), SITE(83996), t138626, uint32_t(4)); }); });
}
for (Walk t138627(listed({Value(23.6), Value(31.0), Value(38.6)})); t138627.next();) { Value y_60696 = t138627.now();
(void)({ const Value t138628 = P15_60685; ({ const Value t138629[] = {glue({TX(11282), y_60696, TX(11283)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t138628, NM(128), SITE(83997), t138629, uint32_t(4)); }); });
}
for (Walk t138630(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t138630.next();) { const Value t138631 = listOf(t138630.now()); Value x_60697 = element(t138631, 0.0); Value y_60698 = element(t138631, 1.0);
(void)({ const Value t138632 = P15_60685; ({ const Value t138633[] = {({ const Value t138634[] = {x_60697, y_60698, Value(0.9)}; call(G.ov4_741, undefined, t138634, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138632, NM(116), SITE(83998), t138633, uint32_t(2)); }); });
}
Value C7_60688 = ({ const Value t138635[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box4_742, undefined, t138635, uint32_t(5)); });
(void)({ const Value t138636 = P15_60685; ({ const Value t138637[] = {C7_60688, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t138636, NM(116), SITE(83999), t138637, uint32_t(2)); }); });
(void)({ const Value t138638 = P15_60685; ({ const Value t138639[] = {C7_60688, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)})})}; invoke(t138638, NM(127), SITE(84000), t138639, uint32_t(4)); }); });
(void)({ const Value t138640 = P15_60685; ({ const Value t138641[] = {C7_60688, Value(0.4), TX(70), Value(0.6)}; invoke(t138640, NM(117), SITE(84001), t138641, uint32_t(4)); }); });
(void)({ const Value t138642 = P15_60685; ({ const Value t138643[] = {TX(11284), Value(1.0), TX(70), Value(0.85)}; invoke(t138642, NM(128), SITE(84002), t138643, uint32_t(4)); }); });
(void)({ const Value t138644 = P15_60685; ({ const Value t138645[] = {({ const Value t138646[] = {TX(11285)}; call(G.run2_740, undefined, t138646, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138644, NM(117), SITE(84003), t138645, uint32_t(4)); }); });
(void)({ const Value t138647 = P15_60685; ({ const Value t138648[] = {({ const Value t138649[] = {TX(11286)}; call(G.run2_740, undefined, t138649, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138647, NM(117), SITE(84004), t138648, uint32_t(4)); }); });
(void)({ const Value t138650 = P15_60685; ({ const Value t138651[] = {({ const Value t138652[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov4_741, undefined, t138652, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138650, NM(116), SITE(84005), t138651, uint32_t(2)); }); });
(void)({ const Value t138653 = P15_60685; ({ const Value t138654[] = {TX(287), ({ const Value t138655[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov4_741, undefined, t138655, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t138653, NM(133), SITE(84006), t138654, uint32_t(3)); }); });
if (!truthy(get(get(P15_60685, NM(171), SITE(84007)), NM(1194), SITE(84008)))) {
for (Walk t138656(listed({Value(1.0), Value((-1.0))})); t138656.next();) { Value s2_60699 = t138656.now();
{
(void)({ const Value t138657 = P15_60685; ({ const Value t138658[] = {glue({TX(89), Value((num(s2_60699) * 14.0)), TX(11287), Value((num(s2_60699) * 24.0)), TX(11288)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138657, NM(128), SITE(84009), t138658, uint32_t(4)); }); });
(void)({ const Value t138659 = P15_60685; ({ const Value t138660[] = {glue({TX(89), Value((num(s2_60699) * 13.4)), TX(11289), Value((num(s2_60699) * 23.0)), TX(11288)}), Value(1.4), TX(92), Value(0.5)}; invoke(t138659, NM(128), SITE(84010), t138660, uint32_t(4)); }); });
}
}
}
(void)({ const Value t138661 = P15_60685; ({ const Value t138662[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t138661, NM(153), SITE(84011), t138662, uint32_t(3)); }); });
(void)({ const Value t138663 = P15_60685; ({ const Value t138664[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138663, NM(150), SITE(84012), t138664, uint32_t(3)); }); });
(void)({ const Value t138665 = P15_60685; ({ const Value t138666[] = {({ const Value t138667[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box4_742, undefined, t138667, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138665, NM(135), SITE(84013), t138666, uint32_t(4)); }); });
{ double y_60700 = 5.0;
for (; (y_60700 < 68.0); (void)(y_60700 = (y_60700 + 4.2))) {
for (Walk t138669(listed({Value(66.0), Value(74.4), Value(82.8)})); t138669.next();) { Value x_60701 = t138669.now();
(void)({ const Value t138670 = P15_60685; ({ const Value t138671[] = {glue({TX(89), x_60701, TX(1), Value(y_60700), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138670, NM(128), SITE(84014), t138671, uint32_t(4)); }); });
}
} }
return undefined;
}
// S44 35800
Value w9264(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_61422 = c.fn->held_()[0]; const Value u_61415 = c.fn->held_()[1]; const Value v_61416 = c.fn->held_()[2];  Value m3_61432 = c[0]; 
return ({ const Value t140356 = self; ({ const Value t140357[] = {({ const Value t140358 = f366(a2_61422, m3_61432); ({ const Value t140359[] = {Value(function(w9265, "", 1, {u_61415, v_61416}, 2))}; invoke(t140358, NM(16), SITE(84536), t140359, uint32_t(1)); }); })}; invoke(t140356, NM(124), SITE(84537), t140357, uint32_t(1)); }); });
}
// door 36903
Value w9335(const Call& c) { (void)c;     Value D11_61657 = c[0]; 
(void)({ const Value t141657 = D11_61657; ({ const Value t141658[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t141657, NM(117), SITE(85150), t141658, uint32_t(4)); }); });
Value I2_61658 = TX(11523);
(void)({ const Value t141659 = D11_61657; ({ const Value t141660[] = {I2_61658, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t141659, NM(116), SITE(85151), t141660, uint32_t(2)); }); });
(void)({ const Value t141661 = D11_61657; ({ const Value t141662[] = {I2_61658, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t141661, NM(127), SITE(85152), t141662, uint32_t(2)); }); });
(void)({ const Value t141663 = D11_61657; ({ const Value t141664[] = {I2_61658, Value(0.35), TX(70), Value(0.6)}; invoke(t141663, NM(48), SITE(85153), t141664, uint32_t(4)); }); });
(void)({ const Value t141665 = D11_61657; ({ const Value t141666[] = {({ const Value t141667 = D11_61657; ({ const Value t141668[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t141667, NM(488), SITE(85154), t141668, uint32_t(5)); }); }), TX(70)}; invoke(t141665, NM(116), SITE(85155), t141666, uint32_t(2)); }); });
(void)({ const Value t141669 = D11_61657; ({ const Value t141670[] = {({ const Value t141671 = D11_61657; ({ const Value t141672[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t141671, NM(488), SITE(85156), t141672, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t141669, NM(116), SITE(85157), t141670, uint32_t(4)); }); });
(void)({ const Value t141673 = D11_61657; ({ const Value t141674[] = {TX(11524), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t141673, NM(116), SITE(85158), t141674, uint32_t(4)); }); });
(void)({ const Value t141675 = D11_61657; ({ const Value t141676[] = {TX(11525), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t141675, NM(117), SITE(85159), t141676, uint32_t(5)); }); });
(void)({ const Value t141677 = D11_61657; ({ const Value t141678[] = {TX(11526), TX(70), Value(0.9), Value(5.6)}; invoke(t141677, NM(116), SITE(85160), t141678, uint32_t(4)); }); });
(void)({ const Value t141679 = D11_61657; ({ const Value t141680[] = {({ const Value t141681 = D11_61657; ({ const Value t141682[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141681, NM(15), SITE(85161), t141682, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141679, NM(116), SITE(85162), t141680, uint32_t(2)); }); });
(void)({ const Value t141683 = D11_61657; ({ const Value t141684[] = {({ const Value t141685 = D11_61657; ({ const Value t141686[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141685, NM(15), SITE(85163), t141686, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141683, NM(48), SITE(85164), t141684, uint32_t(4)); }); });
{ double k_61659 = (-3.0);
for (; (k_61659 < 4.0); (k_61659 = (k_61659 + 1.0))) {
(void)({ const Value t141688 = D11_61657; ({ const Value t141689[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_61659 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_61659 * 1.3)))})}), Value(0.3), TX(129), Value(0.35)}; invoke(t141688, NM(117), SITE(85165), t141689, uint32_t(4)); }); });
} }
return undefined;
}
// door 37220
Value w9351(const Call& c) { (void)c;     Value D11_61712 = c[0]; 
(void)({ const Value t142047 = D11_61712; ({ const Value t142048[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t142047, NM(117), SITE(85336), t142048, uint32_t(4)); }); });
{ double b_61713 = 4.0;
for (; (b_61713 < 60.0); (void)(b_61713 = (b_61713 + 6.0))) {
(void)({ const Value t142050 = D11_61712; ({ const Value t142051[] = {({ const Value t142052 = D11_61712; ({ const Value t142053[] = {Value(b_61713), Value(1.7), Value(0.5)}; invoke(t142052, NM(15), SITE(85337), t142053, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t142050, NM(116), SITE(85338), t142051, uint32_t(2)); }); });
} }
(void)({ const Value t142054 = D11_61712; ({ const Value t142055[] = {({ const Value t142056 = D11_61712; ({ const Value t142057[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t142056, NM(488), SITE(85339), t142057, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t142054, NM(116), SITE(85340), t142055, uint32_t(2)); }); });
(void)({ const Value t142058 = D11_61712; ({ const Value t142059[] = {({ const Value t142060 = D11_61712; ({ const Value t142061[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t142060, NM(488), SITE(85341), t142061, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t142058, NM(48), SITE(85342), t142059, uint32_t(4)); }); });
(void)({ const Value t142062 = D11_61712; ({ const Value t142063[] = {({ const Value t142064 = D11_61712; ({ const Value t142065[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t142064, NM(488), SITE(85343), t142065, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t142062, NM(116), SITE(85344), t142063, uint32_t(2)); }); });
(void)({ const Value t142066 = D11_61712; ({ const Value t142067[] = {TX(11583), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t142066, NM(117), SITE(85345), t142067, uint32_t(5)); }); });
(void)({ const Value t142068 = D11_61712; ({ const Value t142069[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t142068, NM(48), SITE(85346), t142069, uint32_t(4)); }); });
return undefined;
}
// room 37522
Value w9368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61797 = c[0]; Value w_61798 = c[1]; 
return Value((({ double t142279 = (num(get(self, NM(365), SITE(85458))) / 2.0); (t142279 - ({ double t142278 = ((({ Value t142277 = get(self, NM(365), SITE(85459)); (num(t142277) - num(get(self, NM(807), SITE(85460)))); }) / 2.0) * num(w_61798)); (t142278 / num(get(self, NM(678), SITE(85461)))); })); }) - std::fabs(num(u_61797))));
}
// setTransform 38716
Value w9434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62050 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142670 = get(G.P2_1043, NM(118), SITE(85773)); ({ const Value t142671[] = {self, l_62050}; invoke(t142670, NM(469), SITE(85774), t142671, uint32_t(2)); }); });
return undefined;
}
// wAt 39590
Value f9493(double b_62407, double H7_62404) { Globals& G = *now_; 
return ({ const Value t143609[] = {Value(4.2), Value(2.5), Value((b_62407 / H7_62404))}; call(G.mix3_265, undefined, t143609, uint32_t(3)); });
}
// shop 41388
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63384 = c[0]; Value i_63385 = c[1]; Value B14_63386 = c[2]; Value T6_63387 = c[3]; 
Value P15_63388 = get(T6_63387, NM(892), SITE(87912)); Value wall6_63389 = ({ const Value t145902[] = {i_63385}; call(G.brickOf_1224, undefined, t145902, uint32_t(1)); }); Value sheet10_63390 = ({ const Value t145903[] = {G.SHEET_1264}; call(P15_63388, undefined, t145903, uint32_t(1)); }); double plain12_63391 = Jmod(num(get(i_63385, NM(516), SITE(87913))), 3.0);
if (!truthy(get(T6_63387, NM(656), SITE(87914)))) {
{
(void)({ const Value t145904 = B14_63386; ({ const Value t145905[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t145906[] = {(truthy(plain12_63391) ? G.SHEET_1264 : wall6_63389)}; call(P15_63388, undefined, t145906, uint32_t(1)); })}; invoke(t145904, NM(120), SITE(87915), t145905, uint32_t(5)); }); });
(void)({ const Value t145907 = B14_63386; ({ const Value t145908[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t145909[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_63388, undefined, t145909, uint32_t(1)); })}; invoke(t145907, NM(509), SITE(87916), t145908, uint32_t(2)); }); });
(void)({ const Value t145910 = B14_63386; ({ const Value t145911[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t145912[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_63388, undefined, t145912, uint32_t(1)); }), Value(false)}; invoke(t145910, NM(120), SITE(87917), t145911, uint32_t(6)); }); });
(void)({ const Value t145913 = B14_63386; ({ const Value t145914[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t145915[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_63388, undefined, t145915, uint32_t(1)); }), Value(false)}; invoke(t145913, NM(120), SITE(87918), t145914, uint32_t(6)); }); });
if (truthy(plain12_63391)) {
(void)({ const Value t145916 = B14_63386; ({ const Value t145917[] = {({ const Value t145918 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t145919[] = {Value(function(w9716, "", 1, {}, 2))}; invoke(t145918, NM(16), SITE(87919), t145919, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t145916, NM(210), SITE(87920), t145917, uint32_t(3)); }); });
}
(void)({ const Value t145920 = B14_63386; ({ const Value t145921[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t145920, NM(210), SITE(87921), t145921, uint32_t(3)); }); });
}
}
(void)({ const Value t145922 = B14_63386; ({ const Value t145923[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t145924[] = {wall6_63389}; call(P15_63388, undefined, t145924, uint32_t(1)); })}; invoke(t145922, NM(120), SITE(87922), t145923, uint32_t(5)); }); });
(void)({ const Value t145925 = B14_63386; ({ const Value t145926[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t145927[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_63388, undefined, t145927, uint32_t(1)); })}; invoke(t145925, NM(509), SITE(87923), t145926, uint32_t(2)); }); });
if ((less(get(B14_63386, NM(302), SITE(87924)), Value(6.0), 1) && less(element(wall6_63389, 0.0), Value(180.0), 0))) {
(void)({ const Value t145928 = B14_63386; ({ const Value t145929[] = {({ const Value t145930 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t145931[] = {Value(function(w9717, "", 1, {}, 2))}; invoke(t145930, NM(16), SITE(87925), t145931, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t145928, NM(210), SITE(87926), t145929, uint32_t(3)); }); });
}
(void)({ const Value t145932 = T6_63387; ({ const Value t145933[] = {B14_63386}; invoke(t145932, NM(647), SITE(87927), t145933, uint32_t(1)); }); });
(void)({ const Value t145934 = B14_63386; ({ const Value t145935[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t145936[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_63388, undefined, t145936, uint32_t(1)); })}; invoke(t145934, NM(120), SITE(87928), t145935, uint32_t(5)); }); });
(void)({ const Value t145937 = B14_63386; ({ const Value t145938[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t145939[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_63388, undefined, t145939, uint32_t(1)); })}; invoke(t145937, NM(120), SITE(87929), t145938, uint32_t(5)); }); });
(void)({ const Value t145940 = B14_63386; ({ const Value t145941[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t145940, NM(210), SITE(87930), t145941, uint32_t(3)); }); });
(void)({ const Value t145942 = B14_63386; ({ const Value t145943[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_63390}; invoke(t145942, NM(509), SITE(87931), t145943, uint32_t(2)); }); });
{ double e_63394 = 0.0;
for (; (e_63394 < 5.0); (e_63394 = (e_63394 + 1.0))) {
(void)({ const Value t145945 = B14_63386; ({ const Value t145946[] = {Value(((-4.9) + (Jmod(e_63394, 3.0) * 0.4))), Value((0.9 + ((e_63394 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t145947[] = {({ Value t145948 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t145948, double(i32(e_63394) & i32(1.0))); })}; call(P15_63388, undefined, t145947, uint32_t(1)); }), Value(false)}; invoke(t145945, NM(120), SITE(87932), t145946, uint32_t(6)); }); });
} }
(void)({ const Value t145949 = B14_63386; ({ const Value t145950[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t145951 = K2_63384; ({ const Value t145952[] = {({ const Value t145953 = K2_63384; ({ const Value t145954[] = {({ const Value t145955[] = {G.CREAM3_1222}; call(P15_63388, undefined, t145955, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K2_63384, NM(207), SITE(87933)), NM(65), SITE(87934)))))}; invoke(t145953, NM(480), SITE(87935), t145954, uint32_t(3)); }); })}; invoke(t145951, NM(479), SITE(87936), t145952, uint32_t(1)); }); })}; invoke(t145949, NM(120), SITE(87937), t145950, uint32_t(5)); }); });
(void)({ const Value t145956 = B14_63386; ({ const Value t145957[] = {TX(11671), Value(0.3), Value(3.34), Value(0.62), ({ const Value t145958 = K2_63384; ({ const Value t145959[] = {({ const Value t145960[] = {G.BARN_1223}; call(P15_63388, undefined, t145960, uint32_t(1)); })}; invoke(t145958, NM(479), SITE(87938), t145959, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t145956, NM(39), SITE(87939), t145957, uint32_t(7)); }); });
(void)({ const Value t145961 = B14_63386; ({ const Value t145962[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t145961, NM(120), SITE(87940), t145962, uint32_t(5)); }); });
{ double e_63395 = 0.0;
for (; (e_63395 < 2.0); (e_63395 = (e_63395 + 1.0))) {
{ double q2_63396 = 0.0;
for (; (q2_63396 < 3.0); (q2_63396 = (q2_63396 + 1.0))) {
(void)({ const Value t145965 = B14_63386; ({ const Value t145966[] = {Value((8.36 + (q2_63396 * 0.31))), Value((0.06 + (e_63395 * 0.6))), Value(0.25), Value(0.48), ({ const Value t145967[] = {(truthy(e_63395) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_63388, undefined, t145967, uint32_t(1)); }), Value(false)}; invoke(t145965, NM(120), SITE(87941), t145966, uint32_t(6)); }); });
} }
} }
(void)({ const Value t145968 = B14_63386; ({ const Value t145969[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t145968, NM(210), SITE(87942), t145969, uint32_t(1)); }); });
return undefined;
}
// rise 42164
double f9792(Value a3_63768, double peak3_63739, double W9_63738, double h4_63737, Value i_63734, Value K2_63733, Value P15_63736) { 
return ({ double t146973 = f9788(a3_63768, peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736); (t146973 - f9787(a3_63768, K2_63733, i_63734, P15_63736)); });
}
// coaltub 46392
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65705 = c[0]; Value q2_65706 = c[1]; Value T6_65707 = c[2]; 
Value P15_65708 = f419(K2_65705, T6_65707, undefined);
(void)({ const Value t152381 = T6_65707; ({ const Value t152382[] = {get(T6_65707, NM(7), SITE(92160)), get(T6_65707, NM(8), SITE(92161)), Value(1.4)}; invoke(t152381, NM(239), SITE(92162), t152382, uint32_t(3)); }); });
(void)({ const Value t152383 = P15_65708; ({ const Value t152384[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t152383, NM(488), SITE(92163), t152384, uint32_t(5)); }); });
(void)({ const Value t152385 = P15_65708; ({ const Value t152386[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t152385, NM(487), SITE(92164), t152386, uint32_t(2)); }); });
for (Walk t152387(listed({Value((-0.7)), Value(0.7)})); t152387.next();) { Value a2_65709 = t152387.now();
(void)({ const Value t152388 = P15_65708; ({ const Value t152389[] = {a2_65709, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t152388, NM(349), SITE(92165), t152389, uint32_t(4)); }); });
}
if (less(get(K2_65705, NM(294), SITE(92166)), Value(0.4), 0)) {
(void)({ const Value t152390[] = {P15_65708, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_1393, undefined, t152390, uint32_t(7)); });
}
(void)({ const Value t152391 = P15_65708; ({ const Value t152392[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t152391, NM(210), SITE(92167), t152392, uint32_t(3)); }); });
return undefined;
}
// disc 46483
Value w10098(const Call& c) { (void)c;   const Value P15_65751 = c.fn->held_()[0];  Value a2_65755 = c[0]; Value b_65756 = c[1]; Value r4_65757 = c[2]; Value k_65758 = c[3]; Value s2_65759 = c[4]; 
return ({ const Value t152538 = P15_65751; ({ const Value t152539[] = {a2_65755, Value(((num(b_65756) * 0.2) + 0.72)), r4_65757, k_65758, s2_65759}; invoke(t152538, NM(349), SITE(92270), t152539, uint32_t(5)); }); });
}
// dice2 47560
Value w10171(const Call& c) { (void)c;     Value a2_66164 = c[0]; Value b_66165 = c[1]; Value c2_66166 = c[2]; 
Box* n3_66167 = box(Value(0.0));
Value r4_66168 = Value(function(w10172, "r4", 0, {a2_66164, b_66165, c2_66166, Value(reinterpret_cast<uint64_t>(n3_66167), 0)}, 2));
(void)({ const Value t153634 = Value(function(w10173, "", 2, {r4_66168, a2_66164, b_66165, c2_66166, Value(reinterpret_cast<uint64_t>(n3_66167), 0)}, 2)); set(r4_66168, NM(638), t153634, SITE(92929)); t153634; });
(void)({ const Value t153635 = Value(function(w10174, "", 1, {r4_66168, a2_66164, b_66165, c2_66166, Value(reinterpret_cast<uint64_t>(n3_66167), 0)}, 2)); set(r4_66168, NM(267), t153635, SITE(92930)); t153635; });
(void)({ const Value t153636 = Value(function(w10175, "", 1, {r4_66168, a2_66164, b_66165, c2_66166, Value(reinterpret_cast<uint64_t>(n3_66167), 0)}, 2)); set(r4_66168, NM(642), t153636, SITE(92931)); t153636; });
(void)({ const Value t153637 = Value(function(w10176, "", 0, {r4_66168, a2_66164, b_66165, c2_66166, Value(reinterpret_cast<uint64_t>(n3_66167), 0)}, 2)); set(r4_66168, NM(626), t153637, SITE(92932)); t153637; });
return r4_66168;
}
// block 49000
Value w10258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66484 = c[0]; Value side8_66485 = c[1]; 
Value w_66486 = get(self, NM(4), SITE(93342));
if (truthy(get(w_66486, NM(457), SITE(93343)))) {
return null;
}
Value k_66487 = ({ const Value t154209 = self; ({ const Value t154210[] = {X_66484, side8_66485}; invoke(t154209, NM(629), SITE(93344), t154210, uint32_t(2)); }); }); Value q2_66488 = ({ const Value t154211 = w_66486; ({ const Value t154212[] = {X_66484}; invoke(t154211, NM(661), SITE(93345), t154212, uint32_t(1)); }); });
if (equal(k_66487, TX(592))) {
return made(SHAPE(1605), {Value(0.24), TX(11796)});
}
if (equal(k_66487, TX(61))) {
return made(SHAPE(1605), {Value(0.24), TX(11797)});
}
if (equal(k_66487, TX(62))) {
return made(SHAPE(1605), {Value(0.24), TX(11798)});
}
if ((equal(k_66487, TX(779)) || equal(k_66487, TX(1105)))) {
return made(SHAPE(1605), {Value(0.24), TX(11799)});
}
if (equal(k_66487, TX(1806))) {
return made(SHAPE(1605), {Value((num(get(G.WALL_1463, NM(442), SITE(93346))) - 0.03)), TX(11799)});
}
double d_66489 = 99.0;
for (Walk t154213(({ const Value t154214 = w_66486; ({ const Value t154215[] = {Value((num(X_66484) - 40.0)), add(X_66484, Value(40.0)), TX(592)}; invoke(t154214, NM(100), SITE(93347), t154215, uint32_t(3)); }); })); t154213.next();) { Value i_66491 = t154213.now();
(void)(d_66489 = ({ double t154217 = d_66489; Jmin(t154217, ({ double t154216 = (num(get(i_66491, NM(103), SITE(93348))) - num(X_66484)); Jmax(Jmax(0.0, t154216), (num(X_66484) - num(get(i_66491, NM(101), SITE(93349))))); })); }));
}
Value rail4_66490 = ({ const Value t154218 = self; ({ const Value t154219[] = {X_66484, side8_66485}; invoke(t154218, NM(740), SITE(93350), t154219, uint32_t(2)); }); });
if (truthy(({ const Value t154220 = rail4_66490; truthy(t154220) ? t154220 : Value((d_66489 < 16.0)); }))) {
return made(SHAPE(1605), {Value((num(((d_66489 > 26.0) ? ({ const Value t154221[] = {q2_66488, side8_66485}; call(G.railOff_1512, undefined, t154221, uint32_t(2)); }) : ({ const Value t154222[] = {Value(0.24), ({ const Value t154223[] = {q2_66488, side8_66485}; call(G.railOff_1512, undefined, t154223, uint32_t(2)); }), ({ const Value t154224[] = {Value(d_66489), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t154224, uint32_t(3)); })}; call(G.mix3_265, undefined, t154222, uint32_t(3)); }))) - 0.05)), (truthy(({ const Value t154226 = rail4_66490; !truthy(t154226) ? t154226 : Value(equal(get(rail4_66490, NM(83), SITE(93352)), Value(2.0))); })) ? TX(11800) : (truthy(({ const Value t154225 = rail4_66490; !truthy(t154225) ? t154225 : Value(equal(get(rail4_66490, NM(83), SITE(93351)), Value(1.0))); })) ? TX(11799) : ((d_66489 < 26.0) ? TX(11796) : TX(11801))))});
}
for (Walk t154227(({ const Value t154228 = self; ({ const Value t154229[] = {X_66484, add(X_66484, Value(0.01)), side8_66485}; invoke(t154228, NM(1562), SITE(93353), t154229, uint32_t(3)); }); })); t154227.next();) { Value b_66492 = t154227.now();
if (truthy(({ const Value t154238 = ({ const Value t154234 = get(b_66492, NM(779), SITE(93354)); !truthy(t154234) ? t154234 : Value(!truthy(({ Value t154231; t154231 = ({ const Value t154232 = get(w_66486, NM(1561), SITE(93355)); if (t154232.none()) goto L154230; ({ const Value t154233[] = {get(get(b_66492, NM(779), SITE(93356)), NM(532), SITE(93357))}; invoke(t154232, NM(84), SITE(93358), t154233, uint32_t(1)); }); }); L154230: t154231; }))); }); !truthy(t154238) ? t154238 : Value(({ double t154237 = std::fabs((num(X_66484) - num(get(get(b_66492, NM(779), SITE(93359)), NM(103), SITE(93360))))); (t154237 < (equal(get(get(b_66492, NM(779), SITE(93364)), NM(91), SITE(93365)), TX(11802)) ? 13.5 : (truthy(({ const Value t154235 = G.LONGER_1519; ({ const Value t154236[] = {get(get(b_66492, NM(779), SITE(93361)), NM(91), SITE(93362))}; invoke(t154235, NM(84), SITE(93363), t154236, uint32_t(1)); }); })) ? 5.0 : 2.4))); })); }))) {
return made(SHAPE(1605), {Value((num(get(get(b_66492, NM(779), SITE(93366)), NM(442), SITE(93367))) - 0.9)), TX(11803)});
}
}
return (truthy(({ const bool t154244 = less(side8_66485, Value(0.0), 0); !t154244 ? Value(t154244) : ({ Value t154240; t154240 = lengthOf(({ const Value t154241 = get(self, NM(104), SITE(93368)); const Value t154242 = get(t154241, NM(1480), SITE(93369)); if (t154242.none()) goto L154239; ({ const Value t154243[] = {Value((num(X_66484) - 0.5)), add(X_66484, Value(0.5))}; call(t154242, t154241, t154243, uint32_t(2)); }); }), SITE(93370)); L154239: t154240; }); })) ? made(SHAPE(1605), {Value(2.2), TX(11804)}) : null);
}
// cell 49130
Value w10273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_66553 = c[0]; Value X_66554 = c[1]; 
Value q2_66555 = ({ Value t154395; t154395 = ({ const Value t154397 = ({ const Value t154396 = M7_66553; if (t154396.none()) goto L154394; get(t154396, NM(450), SITE(93478)); }); if (t154397.none()) goto L154394; ({ const Value t154398[] = {Value(std::floor((num(X_66554) / 100.0)))}; invoke(t154397, NM(75), SITE(93479), t154398, uint32_t(1)); }); }); L154394: t154395; });
return (truthy(({ Value t154400; t154400 = ({ const Value t154401 = q2_66555; if (t154401.none()) goto L154399; get(t154401, NM(137), SITE(93480)); }); L154399: t154400; })) ? q2_66555 : null);
}
// function 49929
Value w10357(const Call& c) { (void)c;   const Value edge8_67007 = c.fn->held_()[0]; const Value o_66989 = c.fn->held_()[1]; const bool hedge_67012 = truthy(c.fn->held_()[2]); const Value seed2_67009 = c.fn->held_()[3]; const double st6_67018 = num(c.fn->held_()[4]); const Value q2_66994 = c.fn->held_()[5]; const Value c2_66996 = c.fn->held_()[6]; const Value PX_67001 = c.fn->held_()[7]; const Value PY_67002 = c.fn->held_()[8]; const Value high4_67008 = c.fn->held_()[9];  Value X_67044 = c[0]; Value n3_67045 = c[1]; 
return ({ double t155224 = f10348(X_67044, edge8_67007, o_66989); f10351(X_67044, t155224, f10350(X_67044, 1.0, o_66989, hedge_67012, seed2_67009, st6_67018, q2_66994), n3_67045, c2_66996, PX_67001, PY_67002, high4_67008); });
}
// rvtow 50822
Value w10431(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1682, NM(2562), SITE(94190)), get(G.TOW_1683, NM(2965), SITE(94191))});
}
// function 52224
Value w10525(const Call& c) { (void)c;   const Value T6_67608 = c.fn->held_()[0];  Value a2_67629 = c[0]; Value b2_67630 = c[1]; 
return Value(({ double t156589 = std::fabs(({ Value t156587 = get(b2_67630, NM(103), SITE(95233)); (num(t156587) - num(get(T6_67608, NM(103), SITE(95234)))); })); (t156589 - std::fabs(({ Value t156588 = get(a2_67629, NM(103), SITE(95235)); (num(t156588) - num(get(T6_67608, NM(103), SITE(95236)))); }))); }));
}
// need 54714
Value w10747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68863 = c[0]; Value t159841 = c[1]; if (t159841.undef()) t159841 = Value((truthy(({ const Value t159842[] = {o_68863}; call(G.heavy_1831, undefined, t159842, uint32_t(1)); })) ? (G.AIR4_1827 + 0.1) : G.AIR4_1827)); Value air_68864 = t159841; 
return Value(({ Value t159845 = add(({ Value t159844 = get(self, NM(1322), SITE(98553)); add(t159844, ({ const Value t159843[] = {o_68863}; call(G.halfOf_1802, undefined, t159843, uint32_t(1)); })); }), air_68864); (num(t159845) / G.LANE4_1825); }));
}
// function 55423
Value w10814(const Call& c) { (void)c;   Box* x_69168 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_69166 = c.fn->held_()[1];  Value q2_69173 = c[0]; 
return Value(((({ Value t160816 = get(q2_69173, NM(3100), SITE(99570)); equal(t160816, x_69168->v); }) && !equal(q2_69173, o_69166)) && ({ Value t160817 = get(q2_69173, NM(103), SITE(99571)); less(t160817, get(o_69166, NM(103), SITE(99572)), 1); })));
}
// function 57033
Value w10906(const Call& c) { (void)c;   const Value o_69725 = c.fn->held_()[0]; const Value u_69732 = c.fn->held_()[1];   
return Value((num(add(o_69725, u_69732)) - 0.2));
}
// wave 57443
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value t_70190 = c[0]; 
return made(SHAPE(165), {listed({Value((0.2 + (0.1 * num(({ const Value t163483[] = {Value((num(t_70190) * 9.0))}; call(G.sin4_1932, undefined, t163483, uint32_t(1)); }))))), Value(0.46)}), G.E_1946});
}
// smoke 57455
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value t_70198 = c[0]; 
Value u_70199 = ({ const Value t163495[] = {t_70198, Value(6.5), Value(0.9)}; call(G.tog_1943, undefined, t163495, uint32_t(3)); });
return made(SHAPE(714), {({ const Value t163496[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_70199}; call(G.mid2_1944, undefined, t163496, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// under 57512
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value t_70233 = c[0]; 
return made(SHAPE(1719), {Value(0.14), Value(((-num(G.PI3_1937)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t163546[] = {Value((num(t_70233) * 5.0))}; call(G.sin4_1932, undefined, t163546, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// catch 57594
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value t_70289 = c[0]; 
return made(SHAPE(1736), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t163646[] = {Value((num(t_70289) * 3.0))}; call(G.sin4_1932, undefined, t163646, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// bend 58717
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_70390 = c[0]; Value ay2_70391 = c[1]; Value bx4_70392 = c[2]; Value by3_70393 = c[3]; Value la_70394 = c[4]; Value lb_70395 = c[5]; Value sg_70396 = c[6]; 
double dx_70397 = (num(bx4_70392) - num(ax2_70390)); double dy_70398 = (num(by3_70393) - num(ay2_70391)); Value d_70399 = ({ const Value t163837 = ({ const Value t163836[] = {Value(dx_70397), Value(dy_70398)}; call(G.hypot3_1961, undefined, t163836, uint32_t(2)); }); truthy(t163837) ? t163837 : Value(0.000001); });
double m3_70400 = (num(add(la_70394, lb_70395)) * 0.9995);
if (less(d_70399, Value(m3_70400), 1)) {
(void)(d_70399 = Value(m3_70400));
}
Value a2_70401 = ({ const Value t163838[] = {Value(({ double t163842 = ({ double t163841 = ({ double t163839 = (num(la_70394) * num(la_70394)); (t163839 - (num(lb_70395) * num(lb_70395))); }); (t163841 + ({ Value t163840 = d_70399; (num(t163840) * num(d_70399)); })); }); (t163842 / (2.0 * num(d_70399))); })), Value((-num(la_70394))), la_70394}; call(G.clamp4_264, undefined, t163838, uint32_t(3)); }); Value h4_70402 = ({ const Value t163843[] = {({ const Value t163844[] = {Value(0.0), Value(({ double t163845 = (num(la_70394) * num(la_70394)); (t163845 - (num(a2_70401) * num(a2_70401))); }))}; call(G.max5_1957, undefined, t163844, uint32_t(2)); })}; call(G.sqrt4_1959, undefined, t163843, uint32_t(1)); }); Value l_70403 = ({ const Value t163847 = ({ const Value t163846[] = {Value(dx_70397), Value(dy_70398)}; call(G.hypot3_1961, undefined, t163846, uint32_t(2)); }); truthy(t163847) ? t163847 : Value(0.000001); });
(void)(dx_70397 = (dx_70397 / num(l_70403)));
(void)(dy_70398 = (dy_70398 / num(l_70403)));
return listed({Value(({ Value t163848 = add(ax2_70390, Value((dx_70397 * num(a2_70401)))); (num(t163848) - ((dy_70398 * num(h4_70402)) * num(sg_70396))); })), ({ Value t163849 = add(ay2_70391, Value((dy_70398 * num(a2_70401)))); add(t163849, Value(((dx_70397 * num(h4_70402)) * num(sg_70396)))); })});
}
// keep 61886
static Sleeper g11216(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70711 = c[0]; Value k_70712 = c[1]; 
Value p_70713 = get(self, NM(124), SITE(102604));
{ for (; ; ) {
{
if (truthy(get(self, NM(3138), SITE(102605)))) {
{
(void)({ const double t164501 = (-num(get(p_70713, NM(103), SITE(102606)))); set(k_70712, NM(370), Value(t164501), SITE(102607)); t164501; });
(void)({ const Value t164503 = ({ const Value t164502 = TX(286); set(k_70712, NM(698), t164502, SITE(102608)); t164502; }); set(k_70712, NM(361), t164503, SITE(102609)); t164503; });
(void)(co_await Each{({ const Value t164504 = S44_70711; ({ const Value t164505[] = {Value(function(w11217, "", 0, {self}, 2)), Value(60.0)}; invoke(t164504, NM(1151), SITE(102610), t164505, uint32_t(2)); }); })});
(void)({ const double t164506 = 0.0; set(k_70712, NM(698), Value(t164506), SITE(102611)); t164506; });
(void)(co_await Each{({ const Value t164507 = k_70712; ({ const Value t164508[] = {TX(1386), Value(2.4)}; invoke(t164507, NM(1140), SITE(102612), t164508, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164509 = k_70712; ({ const Value t164510[] = {TX(1187), Value(8.0), made(SHAPE(182), {TX(636)})}; invoke(t164509, NM(1140), SITE(102613), t164510, uint32_t(3)); }); })});
continue;
}
}
Value a2_70714 = element(get(self, NM(779), SITE(102614)), 0.0);
if (truthy(({ const Value t164516 = ({ const Value t164514 = ({ const Value t164511 = a2_70714; !truthy(t164511) ? t164511 : get(a2_70714, NM(638), SITE(102615)); }); !truthy(t164514) ? t164514 : Value(less(({ const Value t164512[] = {Value(({ Value t164513 = get(a2_70714, NM(7), SITE(102616)); (num(t164513) - num(get(p_70713, NM(1085), SITE(102617)))); }))}; call(G.abs6_2073, undefined, t164512, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t164516) ? t164516 : Value(({ Value t164515 = get(a2_70714, NM(784), SITE(102618)); equal(t164515, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t164517 = (-num(get(p_70713, NM(103), SITE(102619)))); set(k_70712, NM(370), Value(t164517), SITE(102620)); t164517; });
(void)(co_await Each{({ const Value t164518 = k_70712; ({ const Value t164519[] = {(truthy(get(self, NM(3137), SITE(102622))) ? ({ const Value t164520 = S44_70711; ({ const Value t164521[] = {TX(117), TX(635)}; invoke(t164520, NM(1137), SITE(102621), t164521, uint32_t(2)); }); }) : TX(637)), ({ const Value t164522 = S44_70711; ({ const Value t164523[] = {Value(0.8), Value(1.8)}; invoke(t164522, NM(126), SITE(102623), t164523, uint32_t(2)); }); })}; invoke(t164518, NM(1140), SITE(102624), t164519, uint32_t(2)); }); })});
if (truthy(({ const bool t164526 = !truthy(get(self, NM(3137), SITE(102625))); !t164526 ? Value(t164526) : ({ const Value t164524 = S44_70711; ({ const Value t164525[] = {Value(0.5)}; invoke(t164524, NM(124), SITE(102626), t164525, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t164527 = k_70712; ({ const Value t164528[] = {TX(1417), Value(1.0)}; invoke(t164527, NM(1140), SITE(102627), t164528, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_70715 = Value(function(w11218, "busy3", 0, {self}, 2)); Value r4_70716 = ({ const Value t164529 = S44_70711; invoke(t164529, NM(61), SITE(102628), nullptr, uint32_t(0)); });
if (less(r4_70716, Value(0.22), 0)) {
{
(void)({ const Value t164530 = get(p_70713, NM(103), SITE(102629)); set(k_70712, NM(370), t164530, SITE(102630)); t164530; });
(void)(co_await Each{({ const Value t164531 = k_70712; ({ const Value t164532[] = {TX(929), ({ const Value t164533 = S44_70711; ({ const Value t164534[] = {Value(1.0), Value(3.0)}; invoke(t164533, NM(126), SITE(102631), t164534, uint32_t(2)); }); })}; invoke(t164531, NM(1140), SITE(102632), t164532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164535 = k_70712; ({ const Value t164536[] = {TX(117), ({ const Value t164537 = S44_70711; ({ const Value t164538[] = {Value(1.0), Value(4.0)}; invoke(t164537, NM(126), SITE(102633), t164538, uint32_t(2)); }); }), made(SHAPE(273), {get(p_70713, NM(103), SITE(102634))})}; invoke(t164535, NM(1140), SITE(102635), t164536, uint32_t(3)); }); })});
(void)({ const double t164539 = (-num(get(p_70713, NM(103), SITE(102636)))); set(k_70712, NM(370), Value(t164539), SITE(102637)); t164539; });
}
} else {
if (less(r4_70716, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t164540 = k_70712; ({ const Value t164541[] = {TX(1673), Value(3.4)}; invoke(t164540, NM(1140), SITE(102638), t164541, uint32_t(2)); }); })});
}
} else {
{
Value T6_70717 = ({ Value t164544 = get(S44_70711, NM(174), SITE(102639)); add(t164544, ({ const Value t164542 = S44_70711; ({ const Value t164543[] = {Value(3.0), Value(9.0)}; invoke(t164542, NM(126), SITE(102640), t164543, uint32_t(2)); }); })); }); Value o_70718 = ({ const Value t164545 = S44_70711; ({ const Value t164546[] = {TX(637), TX(1400), TX(636), TX(1142), TX(117), TX(637), TX(1213), TX(1385)}; invoke(t164545, NM(1137), SITE(102641), t164546, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t164547 = k_70712; ({ const Value t164548[] = {o_70718, Value(function(w11219, "", 0, {busy3_70715, S44_70711, T6_70717}, 2)), made(SHAPE(182), {(equal(o_70718, TX(636)) ? TX(636) : (equal(o_70718, TX(1385)) ? TX(1143) : (equal(o_70718, TX(1142)) ? TX(1231) : ({ 0.0; undefined; }))))})}; invoke(t164547, NM(1140), SITE(102642), t164548, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w11216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 62353
Value w11234(const Call& c) { (void)c;     Value x_70807 = c[0]; 
return listed({listed({x_70807, Value(4.2)}), listed({x_70807, Value(6.0)})});
}
// bring 63283
Value w11311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t166049 = c[0]; if (t166049.undef()) t166049 = Value(object()); Value o_71176 = t166049; 
Value i_71177 = get(self, NM(532), SITE(103518)); bool rest5_71178 = equal(({ Value t166051; t166051 = ({ const Value t166052 = i_71177; if (t166052.none()) goto L166050; get(t166052, NM(83), SITE(103519)); }); L166050: t166051; }), TX(55)); Value lane3_71179 = (rest5_71178 ? TX(1565) : ({ const Value t166053 = get(o_71176, NM(753), SITE(103520)); truthy(t166053) ? t166053 : TX(1565); })); Value land3_71180 = get(get(get(self, NM(4), SITE(103521)), NM(104), SITE(103522)), NM(843), SITE(103523));
if ((!truthy(i_71177) || less(lengthOf(get(self, NM(117), SITE(103524)), SITE(103525)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t166060 = equal(lane3_71179, TX(1391)); !t166060 ? Value(t166060) : ({ const Value t166059 = ({ const bool t166056 = (equal(get(self, NM(1502), SITE(103526)), TX(1565)) || equal(get(self, NM(1502), SITE(103527)), TX(1391))); t166056 ? Value(t166056) : ({ const Value t166054 = get(self, NM(117), SITE(103528)); ({ const Value t166055[] = {Value(function(w11312, "", 1, {}, 2))}; invoke(t166054, NM(73), SITE(103529), t166055, uint32_t(1)); }); }); }); truthy(t166059) ? t166059 : Value(less(lengthOf(({ const Value t166057 = get(self, NM(117), SITE(103530)); ({ const Value t166058[] = {Value(function(w11313, "", 1, {i_71177}, 2))}; invoke(t166057, NM(70), SITE(103531), t166058, uint32_t(1)); }); }), SITE(103532)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_71181 = ({ const Value t166073 = get(o_71176, NM(152), SITE(103533)); truthy(t166073) ? t166073 : element(({ const Value t166061[] = {({ const Value t166070 = ({ const Value t166069 = ({ const Value t166068 = ({ const Value t166067 = ({ Value t166063; t166063 = ({ const Value t166064 = get(get(self, NM(4), SITE(103534)), NM(104), SITE(103535)); const Value t166065 = get(t166064, NM(601), SITE(103536)); if (t166065.none()) goto L166062; ({ const Value t166066[] = {get(self, NM(4), SITE(103537)), get(i_71177, NM(103), SITE(103538))}; call(t166065, t166064, t166066, uint32_t(2)); }); }); L166062: t166063; }); !truthy(t166067) ? t166067 : get(land3_71180, NM(1863), SITE(103539)); }); truthy(t166068) ? t166068 : get(land3_71180, NM(1524), SITE(103540)); }); truthy(t166069) ? t166069 : G.KINDS6_2120; }); ({ const Value t166071[] = {Value(function(w11314, "", 1, {}, 2))}; invoke(t166070, NM(70), SITE(103541), t166071, uint32_t(1)); }); }), ({ const Value t166072 = self; invoke(t166072, NM(61), SITE(103542), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t166061, uint32_t(2)); }), 0.0); }); Value sort2_71182 = (equal(k_71181, TX(175)) ? ({ const Value t166074[] = {get(self, NM(4), SITE(103543)), get(i_71177, NM(103), SITE(103544))}; call(G.tukAt_1191, undefined, t166074, uint32_t(2)); }) : TX(2)); Value len3_71183 = get(f884(k_71181, sort2_71182), NM(85), SITE(103545)); Value p_71184 = (equal(lane3_71179, TX(1391)) ? made(SHAPE(1761), {Value((-1.0)), ({ Value t166076 = get(i_71177, NM(103), SITE(103546)); add(t166076, ({ const Value t166075 = get(o_71176, NM(7), SITE(103547)); !t166075.none() ? t166075 : Value((-3.0)); })); })}) : (truthy(get(o_71176, NM(737), SITE(103551))) ? ({ const Value t166081 = ({ const Value t166077 = self; ({ const Value t166078[] = {lane3_71179, len3_71183, Value(false)}; invoke(t166077, NM(3144), SITE(103548), t166078, uint32_t(3)); }); }); truthy(t166081) ? t166081 : ({ const Value t166079 = self; ({ const Value t166080[] = {lane3_71179, len3_71183, Value(true)}; invoke(t166079, NM(3144), SITE(103549), t166080, uint32_t(3)); }); }); }) : ({ const Value t166082 = self; ({ const Value t166083[] = {lane3_71179, len3_71183}; invoke(t166082, NM(3144), SITE(103550), t166083, uint32_t(2)); }); })));
if (!truthy(p_71184)) {
return null;
}
Value c2_71185 = get(land3_71180, NM(193), SITE(103552)); Value g_71186 = made(SHAPE(1762), {lane3_71179, (rest5_71178 ? TX(17) : element(G.HOME2_2123, lane3_71179)), element(G.YARD_1743, (rest5_71178 ? TX(17) : lane3_71179)), Value(0.0), get(p_71184, NM(1107), SITE(103553)), k_71181, sort2_71182, Value(1.0), len3_71183, get(p_71184, NM(1132), SITE(103554)), Value(({ double t166085 = ({ Value t166084 = get(i_71177, NM(103), SITE(103555)); (num(t166084) - num(get(G.STOP_1423, NM(123), SITE(103556)))); }); (t166085 - (truthy(get(o_71176, NM(1164), SITE(103557))) ? 20.0 : 60.0)); })), Value((truthy(get(o_71176, NM(1164), SITE(103558))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t166088 = get(o_71176, NM(193), SITE(103559)); truthy(t166088) ? t166088 : element(c2_71185, double(i32(({ Value t166087 = ({ const Value t166086 = self; invoke(t166086, NM(61), SITE(103560), nullptr, uint32_t(0)); }); (num(t166087) * num(lengthOf(c2_71185, SITE(103561)))); })) | i32(0.0))); }), ({ const Value t166089 = get(o_71176, NM(1150), SITE(103562)); truthy(t166089) ? t166089 : TX(2611); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t166090 = self; invoke(t166090, NM(61), SITE(103563), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_71176, NM(737), SITE(103564)))), Value(1000000000.0), Value(!!truthy(get(o_71176, NM(1164), SITE(103565))))});
(void)({ const Value t166091 = get(g_71186, NM(690), SITE(103566)); set(g_71186, NM(428), t166091, SITE(103567)); t166091; });
Value L5_71187 = (equal(Value(kindOf(get(land3_71180, NM(1569), SITE(103571)))), TX(505)) ? ({ const Value t166092 = land3_71180; ({ const Value t166093[] = {k_71181, ({ const Value t166094 = get(self, NM(219), SITE(103568)); truthy(t166094) ? t166094 : made(SHAPE(479), {Value(0.0)}); })}; invoke(t166092, NM(1569), SITE(103569), t166093, uint32_t(2)); }); }) : ({ Value t166096; t166096 = ({ const Value t166097 = get(land3_71180, NM(1569), SITE(103570)); if (t166097.none()) goto L166095; element(t166097, k_71181); }); L166095: t166096; }));
if (truthy(({ const Value t166100 = L5_71187; !truthy(t166100) ? t166100 : Value(({ Value t166099 = ({ const Value t166098 = self; invoke(t166098, NM(61), SITE(103572), nullptr, uint32_t(0)); }); less(t166099, element(L5_71187, 1.0), 0); })); }))) {
(void)({ const Value t166103 = element(({ const Value t166101[] = {element(L5_71187, 0.0), ({ const Value t166102 = self; invoke(t166102, NM(61), SITE(103573), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t166101, uint32_t(2)); }), 0.0); set(g_71186, NM(834), t166103, SITE(103574)); t166103; });
}
for (Walk t166104(get(self, NM(117), SITE(103575))); t166104.next();) { Value q2_71191 = t166104.now();
if (({ double t166107 = std::fabs(({ Value t166105 = get(q2_71191, NM(103), SITE(103576)); (num(t166105) - num(get(g_71186, NM(103), SITE(103577)))); })); (t166107 < ((num(({ Value t166106 = get(q2_71191, NM(85), SITE(103578)); add(t166106, get(g_71186, NM(85), SITE(103579))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t166108 = get(self, NM(117), SITE(103580)); ({ const Value t166109[] = {g_71186}; invoke(t166108, NM(2), SITE(103581), t166109, uint32_t(1)); }); });
return g_71186;
}
// function 68170
static Sleeper g11418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71540 = c.fn->held_()[0]; const Value c2_71541 = c.fn->held_()[1];  
while ((!truthy(get(a2_71540, NM(1144), SITE(104853))) && !truthy(get(a2_71540, NM(1167), SITE(104854))))) {
{
(void)({ const Value t167577 = ({ Value t167576 = get(a2_71540, NM(7), SITE(104855)); add(t167576, Value((num(get(a2_71540, NM(370), SITE(104856))) * 0.5))); }); set(c2_71541, NM(7), t167577, SITE(104857)); t167577; });
(void)({ const Value t167578 = get(a2_71540, NM(370), SITE(104858)); set(c2_71541, NM(370), t167578, SITE(104859)); t167578; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go 69779
static Sleeper g11515(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71832 = c[0]; Value z_71833 = c[1]; Value t169495 = c[2]; if (t169495.undef()) t169495 = Value(object()); Value o_71834 = t169495; 
if (({ Value t169496 = z_71833; equal(t169496, ({ 0.0; undefined; })); })) {
{
(void)(z_71833 = get(self, NM(522), SITE(106220)));
if (truthy(({ const Value t169498 = get(self, NM(638), SITE(106221)); !truthy(t169498) ? t169498 : Value(({ Value t169497 = get(o_71834, NM(638), SITE(106222)); equal(t169497, ({ 0.0; undefined; })); })); }))) {
(void)(o_71834 = ({ Obj* t169499 = object(2); copyInto(t169499, o_71834); t169499->put(NM(638), Value(true)); Value{t169499}; }));
}
}
}
double v_71835 = ({ Value t169503 = ({ const Value t169501 = get(o_71834, NM(1119), SITE(106223)); truthy(t169501) ? t169501 : (truthy(get(o_71834, NM(563), SITE(106225))) ? Value(3.6) : ({ const Value t169500 = get(self, NM(1163), SITE(106224)); truthy(t169500) ? t169500 : Value(1.25); })); }); (num(t169503) * (truthy(({ const Value t169502 = get(self, NM(152), SITE(106226)); !truthy(t169502) ? t169502 : Value(less(get(self, NM(152), SITE(106227)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_71834, NM(400), SITE(106228)))) {
(void)({ const bool t169504 = true; set(self, NM(400), Value(t169504), SITE(106229)); t169504; });
}
Value mine7_71836 = ({ const Value t169505 = Value(object()); set(self, NM(3016), t169505, SITE(106230)); t169505; });
(void)({ const Value t169506 = listed({x_71832, z_71833}); set(self, NM(809), t169506, SITE(106231)); t169506; });
Value L5_71837 = get(get(self, NM(863), SITE(106232)), NM(1093), SITE(106233));
if (((({ Value t169507 = get(self, NM(762), SITE(106234)); equal(t169507, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(638), SITE(106235)))) && !truthy(get(self, NM(1152), SITE(106236))))) {
{
if ((({ Value t169508 = get(self, NM(7), SITE(106237)); less(t169508, Value((num(element(get(L5_71837, NM(545), SITE(106238)), 0.0)) - 0.5)), 0); }) || ({ Value t169509 = get(self, NM(7), SITE(106239)); less(t169509, add(element(get(L5_71837, NM(545), SITE(106240)), 1.0), Value(0.5)), 1); }))) {
{ double n3_71840 = 0.0;
for (; truthy(({ const bool t169515 = (n3_71840 < 12.0); !t169515 ? Value(t169515) : ({ const Value t169514 = ({ const Value t169511 = get(get(self, NM(863), SITE(106241)), NM(117), SITE(106242)); ({ const Value t169512[] = {Value(function(w11516, "", 1, {self}, 2))}; invoke(t169511, NM(73), SITE(106243), t169512, uint32_t(1)); }); }); truthy(t169514) ? t169514 : ({ const Value t169513[] = {L5_71837, self, get(self, NM(7), SITE(106244)), get(self, NM(522), SITE(106245)), made(SHAPE(1773), {Value(false)})}; call(G.touch_7575, undefined, t169513, uint32_t(5)); }); }); })); (n3_71840 = (n3_71840 + 1.0))) {
(void)({ const Value t169516 = self; const Value t169518 = get(t169516, NM(7), SITE(106246)); const Value t169519 = add(t169518, Value(((({ Value t169520 = get(self, NM(7), SITE(106247)); less(t169520, element(get(L5_71837, NM(545), SITE(106248)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t169516, NM(7), t169519, SITE(106249)); t169519; });
} }
}
}
}
Value W9_71838 = ({ const Value t169521 = L5_71837; ({ const Value t169522[] = {get(self, NM(7), SITE(106250)), get(self, NM(522), SITE(106251)), x_71832, z_71833, self, get(o_71834, NM(638), SITE(106252))}; invoke(t169521, NM(762), SITE(106253), t169522, uint32_t(6)); }); }); double last4_71839 = (num(lengthOf(W9_71838, SITE(106254))) - 1.0);
{ double n3_71842 = 0.0;
for (; (n3_71842 <= last4_71839); (n3_71842 = (n3_71842 + 1.0))) {
{
const Value t169524 = listOf(element(W9_71838, n3_71842)); Value X_71843 = element(t169524, 0.0); Value Y_71844 = element(t169524, 1.0); Value into2_71845 = element(t169524, 2.0); bool seen4_71846 = false; Value best2_71847 = Value(1000000000.0); Value slow5_71848 = Value(0.0); double free4_71849 = 0.0; double tries_71850 = 0.0;
if (truthy(({ const bool t169526 = ({ bool t169525 = !!truthy(into2_71845); !(t169525 == !!truthy(get(self, NM(638), SITE(106255)))); }); !t169526 ? Value(t169526) : get(get(self, NM(1093), SITE(106256)), NM(1135), SITE(106257)); }))) {
{
(void)(co_await Each{({ const Value t169527 = self; ({ const Value t169528[] = {Value(!!truthy(into2_71845))}; invoke(t169527, NM(2019), SITE(106258), t169528, uint32_t(1)); }); })});
if (!equal(get(self, NM(3016), SITE(106259)), mine7_71836)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(3016), SITE(106260)), mine7_71836)) {
co_return undefined;
}
double dx_71851 = ({ Value t169530 = X_71843; (num(t169530) - num(get(self, NM(7), SITE(106261)))); }); double dz_71852 = ({ Value t169531 = Y_71844; (num(t169531) - num(get(self, NM(522), SITE(106262)))); }); Value d_71853 = ({ const Value t169532[] = {Value(dx_71851), Value(dz_71852)}; call(G.hypot5_2215, undefined, t169532, uint32_t(2)); });
if ((((((((n3_71842 == last4_71839) && !truthy(into2_71845)) && !truthy(get(self, NM(638), SITE(106263)))) && !seen4_71846) && less(d_71853, Value(1.6), 0)) && !truthy(get(o_71834, NM(3152), SITE(106264)))) && !equal(get(self, NM(83), SITE(106265)), TX(1087)))) {
{
(void)(seen4_71846 = true);
(void)({ const Value t169533 = ({ Value t169535 = X_71843; f1923(L5_71837, self, t169535, Y_71844, undefined); }); const Value t169534 = listOf(t169533); X_71843 = element(t169534, 0.0); Y_71844 = element(t169534, 1.0); t169533; });
continue;
}
}
if (less(d_71853, Value((((((n3_71842 < last4_71839) && !truthy(into2_71845)) && !truthy(get(self, NM(638), SITE(106266)))) && !truthy(element(element(W9_71838, (n3_71842 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t169536 = !!truthy(into2_71845); set(self, NM(638), Value(t169536), SITE(106267)); t169536; });
break;
}
}
Value dt_71854 = (co_await Rest{undefined}); Value q2_71855 = ({ const Value t169537[] = {d_71853, Value((v_71835 * num(dt_71854)))}; call(G.min9_2212, undefined, t169537, uint32_t(2)); });
if (less(get(self, NM(2981), SITE(106268)), Value(0.0), 1)) {
{
(void)({ const Value t169538 = self; const Value t169540 = get(t169538, NM(2981), SITE(106269)); const double t169541 = (num(t169540) - num(dt_71854)); set(t169538, NM(2981), Value(t169541), SITE(106270)); t169541; });
continue;
}
}
Value ux_71856 = Value((dx_71851 / num(d_71853))); Value uz_71857 = Value((dz_71852 / num(d_71853)));
if ((!truthy(get(self, NM(638), SITE(106271))) && !truthy(into2_71845))) {
{
if (less(d_71853, Value((num(best2_71847) - 0.25)), 0)) {
{
(void)(best2_71847 = d_71853);
(void)(slow5_71848 = Value(0.0));
}
} else {
(void)(slow5_71848 = add(slow5_71848, dt_71854));
}
if (less(slow5_71848, Value(11.0), 1)) {
{
(void)(free4_71849 = 1.6);
(void)(slow5_71848 = Value(0.0));
(tries_71850 = (tries_71850 + 1.0));
}
}
(void)(free4_71849 = ({ double t169542 = free4_71849; (t169542 - (num(dt_71854) * v_71835)); }));
Value to2_71858 = (truthy(get(L5_71837, NM(662), SITE(106272))) ? listed({ux_71856, uz_71857}) : ((free4_71849 > 0.0) ? ({ const Value t169545 = ({ const bool t169544 = (tries_71850 < 3.0); !t169544 ? Value(t169544) : ({ const Value t169543[] = {L5_71837, self, X_71843, Y_71844, made(SHAPE(107), {Value(v_71835)}), made(SHAPE(1774), {Value(true)})}; call(G.ahead_7577, undefined, t169543, uint32_t(6)); }); }); truthy(t169545) ? t169545 : listed({ux_71856, uz_71857}); }) : ({ const Value t169546[] = {L5_71837, self, X_71843, Y_71844, made(SHAPE(107), {Value(v_71835)}), made(SHAPE(1775), {Value((less(slow5_71848, Value(9.0), 1) ? 0.3 : (less(slow5_71848, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_7577, undefined, t169546, uint32_t(6)); })));
if (!truthy(to2_71858)) {
{
(void)({ const Value t169547 = self; invoke(t169547, NM(757), SITE(106273), nullptr, uint32_t(0)); });
(void)({ const Value t169548 = null; set(self, NM(1199), t169548, SITE(106274)); t169548; });
continue;
}
}
(void)({ const Value t169549 = to2_71858; const Value t169550 = listOf(t169549); ux_71856 = element(t169550, 0.0); uz_71857 = element(t169550, 1.0); t169549; });
Value nx_71859 = ({ Value t169552 = get(self, NM(7), SITE(106275)); add(t169552, Value(({ Value t169551 = ux_71856; (num(t169551) * num(add(q2_71855, Value(0.15)))); }))); }); Value nz_71860 = ({ Value t169554 = get(self, NM(522), SITE(106276)); add(t169554, Value(({ Value t169553 = uz_71857; (num(t169553) * num(add(q2_71855, Value(0.15)))); }))); }); Value g_71861 = ({ const Value t169564 = ({ const Value t169555 = L5_71837; ({ const Value t169556[] = {nx_71859, nz_71860, get(self, NM(7), SITE(106277)), get(self, NM(522), SITE(106278))}; invoke(t169555, NM(1156), SITE(106279), t169556, uint32_t(4)); }); }); truthy(t169564) ? t169564 : ({ const bool t169563 = (!truthy(({ const Value t169557 = L5_71837; ({ const Value t169558[] = {x_71832, z_71833}; invoke(t169557, NM(1197), SITE(106280), t169558, uint32_t(2)); }); })) && !truthy(({ const Value t169559 = L5_71837; ({ const Value t169560[] = {get(self, NM(7), SITE(106281)), get(self, NM(522), SITE(106282))}; invoke(t169559, NM(1197), SITE(106283), t169560, uint32_t(2)); }); }))); !t169563 ? Value(t169563) : ({ const Value t169561 = L5_71837; ({ const Value t169562[] = {nx_71859, nz_71860}; invoke(t169561, NM(1197), SITE(106284), t169562, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t169570 = g_71861; !truthy(t169570) ? t169570 : Value(({ Value t169569 = ({ const Value t169566 = add(({ const Value t169565 = get(self, NM(1576), SITE(106285)); truthy(t169565) ? t169565 : Value(0.0); }), dt_71854); set(self, NM(1576), t169566, SITE(106286)); t169566; }); less(t169569, Value((truthy(({ const Value t169568 = get(g_71861, NM(85), SITE(106287)); !truthy(t169568) ? t169568 : ({ const Value t169567 = get(g_71861, NM(1144), SITE(106288)); truthy(t169567) ? t169567 : Value(less(get(g_71861, NM(174), SITE(106289)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t169571 = self; invoke(t169571, NM(757), SITE(106290), nullptr, uint32_t(0)); });
(void)(slow5_71848 = Value(0.0));
if (truthy(({ const bool t169576 = less(get(g_71861, NM(296), SITE(106291)), Value(0.1), 1); t169576 ? Value(t169576) : ({ const Value t169575 = ({ const Value t169573 = get(g_71861, NM(85), SITE(106292)); !truthy(t169573) ? t169573 : ({ const Value t169572 = get(g_71861, NM(1144), SITE(106293)); truthy(t169572) ? t169572 : Value(less(get(g_71861, NM(174), SITE(106294)), Value(0.0), 0)); }); }); !truthy(t169575) ? t169575 : Value(less(({ const Value t169574 = get(self, NM(1763), SITE(106295)); truthy(t169574) ? t169574 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t169578 = add(({ const Value t169577 = get(self, NM(1763), SITE(106296)); truthy(t169577) ? t169577 : Value(0.0); }), Value(1.0)); set(self, NM(1763), t169578, SITE(106297)); t169578; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t169579 = self; ({ const Value t169580[] = {x_71832, z_71833, o_71834}; invoke(t169579, NM(1136), SITE(106298), t169580, uint32_t(3)); }); })});
(void)({ const double t169581 = 0.0; set(self, NM(1763), Value(t169581), SITE(106299)); t169581; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t169585 = ({ const Value t169582[] = {Value(0.0), Value(({ Value t169584 = ({ const Value t169583 = get(self, NM(1576), SITE(106300)); truthy(t169583) ? t169583 : Value(0.0); }); (num(t169584) - (num(dt_71854) * 0.5)); }))}; call(G.max9_2213, undefined, t169582, uint32_t(2)); }); set(self, NM(1576), t169585, SITE(106301)); t169585; });
(void)({ const Value t169586 = self; const Value t169588 = get(t169586, NM(7), SITE(106302)); const Value t169589 = add(t169588, Value((num(ux_71856) * num(q2_71855)))); set(t169586, NM(7), t169589, SITE(106303)); t169589; });
(void)({ const Value t169590 = self; const Value t169592 = get(t169590, NM(522), SITE(106304)); const Value t169593 = add(t169592, Value((num(uz_71857) * num(q2_71855)))); set(t169590, NM(522), t169593, SITE(106305)); t169593; });
if ((less(({ const Value t169594[] = {ux_71856}; call(G.abs8_2214, undefined, t169594, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t169595[] = {Value(dx_71851)}; call(G.abs8_2214, undefined, t169595, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t169596 = (less(ux_71856, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169596), SITE(106306)); t169596; });
}
(void)({ const Value t169597 = listed({Value((num(ux_71856) * v_71835)), Value((num(uz_71857) * v_71835))}); set(self, NM(1199), t169597, SITE(106307)); t169597; });
(void)({ const Value t169598 = self; ({ const Value t169599[] = {q2_71855, Value(v_71835)}; invoke(t169598, NM(1878), SITE(106308), t169599, uint32_t(2)); }); });
if (truthy(({ Value t169601; t169601 = ({ const Value t169602 = o_71834; const Value t169603 = get(t169602, NM(1159), SITE(106309)); if (t169603.none()) goto L169600; call(t169603, t169602, nullptr, uint32_t(0)); }); L169600: t169601; }))) {
{
(void)({ const Value t169604 = self; invoke(t169604, NM(757), SITE(106310), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t169605 = self; invoke(t169605, NM(757), SITE(106311), nullptr, uint32_t(0)); });
(void)({ const bool t169606 = false; set(self, NM(400), Value(t169606), SITE(106312)); t169606; });
co_return undefined;
}
Value w11515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// play 70470
Value w11589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72101 = c[0]; Value spot7_72102 = c[1]; 
Value S44_72103 = ({ const Value t170503[] = {self, p_72101, spot7_72102}; construct(G.Scene_2228, t170503, uint32_t(3)); });
(void)({ const Value t170504 = self; ({ const Value t170505[] = {S44_72103, ({ const Value t170506 = p_72101; ({ const Value t170507[] = {S44_72103}; invoke(t170506, NM(1112), SITE(107133), t170507, uint32_t(1)); }); })}; invoke(t170504, NM(563), SITE(107134), t170505, uint32_t(2)); }); });
return S44_72103;
}
// like 70624
Value w11629(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_72193 = c[0]; 
double h4_72194 = double(i32((num(({ const Value t170789 = get(get(self, NM(1145), SITE(107419)), NM(516), SITE(107420)); truthy(t170789) ? t170789 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t170790(get(get(q2_72193, NM(124), SITE(107421)), NM(80), SITE(107422))); t170790.next();) { Value c2_72195 = t170790.now();
(void)(h4_72194 = Jimul(({ double t170793 = h4_72194; double(i32(t170793) ^ i32(num(({ const Value t170791 = c2_72195; ({ const Value t170792[] = {Value(0.0)}; invoke(t170791, NM(738), SITE(107423), t170792, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_72194) >> (u32(0.0) & 31)), 997.0));
}
// clothes 70831
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72365 = c[0]; Value a2_72366 = c[1]; 
return (!truthy(({ const Value t171189[] = {K2_72365, a2_72366}; call(G.outside_2233, undefined, t171189, uint32_t(2)); })) ? null : (truthy(get(a2_72366, NM(1161), SITE(107781))) ? ({ const Value t171187 = ({ const Value t171184[] = {({ Value t171185 = G.BEASTS_2038; element(t171185, get(a2_72366, NM(1161), SITE(107779))); })}; call(G.DRESS_2066, undefined, t171184, uint32_t(1)); }); !truthy(t171187) ? t171187 : ({ const Value t171186[] = {get(a2_72366, NM(80), SITE(107780))}; call(G.coat_2067, undefined, t171186, uint32_t(1)); }); }) : ({ const Value t171188[] = {K2_72365, a2_72366}; call(G.outfit_2069, undefined, t171188, uint32_t(2)); })));
}
// courier 70970
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72443 = c[0]; Value a2_72444 = c[1]; Value x_72445 = c[2]; Value y_72446 = c[3]; Value m3_72447 = c[4]; Value t_72448 = c[5]; Value line10_72449 = c[6]; 
Value P15_72450 = ({ const Value t171297[] = {K2_72443, a2_72444, x_72445, y_72446, m3_72447, line10_72449}; call(G.pen2_2236, undefined, t171297, uint32_t(6)); });
(void)({ const Value t171298 = P15_72450; ({ const Value t171299[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(11969)}; invoke(t171298, NM(490), SITE(107842), t171299, uint32_t(5)); }); });
for (Walk t171300(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t171300.next();) { Value q2_72451 = t171300.now();
(void)({ const Value t171301[] = {P15_72450, t_72448, q2_72451, Value(0.12)}; call(G.wheel3_2237, undefined, t171301, uint32_t(4)); });
}
(void)({ const Value t171302 = P15_72450; ({ const Value t171303[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t171304[] = {({ const Value t171305 = get(a2_72444, NM(792), SITE(107843)); truthy(t171305) ? t171305 : TX(11970); })}; call(t_72448, undefined, t171304, uint32_t(1)); })}; invoke(t171302, NM(509), SITE(107844), t171303, uint32_t(2)); }); });
(void)({ const Value t171306 = P15_72450; ({ const Value t171307[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t171308[] = {TX(11971)}; call(t_72448, undefined, t171308, uint32_t(1)); })}; invoke(t171306, NM(509), SITE(107845), t171307, uint32_t(2)); }); });
(void)({ const Value t171309 = P15_72450; ({ const Value t171310[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t171311[] = {TX(11972)}; call(t_72448, undefined, t171311, uint32_t(1)); }), Value(0.05)}; invoke(t171309, NM(49), SITE(107846), t171310, uint32_t(3)); }); });
(void)({ const Value t171312 = P15_72450; ({ const Value t171313[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line10_72449, Value(0.014)}; invoke(t171312, NM(49), SITE(107847), t171313, uint32_t(3)); }); });
(void)({ const Value t171314 = P15_72450; ({ const Value t171315[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t171316[] = {TX(1504)}; call(t_72448, undefined, t171316, uint32_t(1)); })}; invoke(t171314, NM(509), SITE(107848), t171315, uint32_t(2)); }); });
(void)({ const Value t171317 = P15_72450; ({ const Value t171318[] = {Value(0.4), Value(0.36), Value(0.03), TX(11973), Value(false)}; invoke(t171317, NM(349), SITE(107849), t171318, uint32_t(5)); }); });
return undefined;
}
// dart 71001
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72478 = c[0]; Value a2_72479 = c[1]; Value x_72480 = c[2]; Value y_72481 = c[3]; Value m3_72482 = c[4]; Value t_72483 = c[5]; Value line10_72484 = c[6]; 
Value P15_72485 = ({ const Value t171359[] = {K2_72478, a2_72479, x_72480, y_72481, m3_72482, line10_72484}; call(G.pen2_2236, undefined, t171359, uint32_t(6)); });
(void)({ const Value t171360 = P15_72485; ({ const Value t171361[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t171362[] = {TX(11984)}; call(t_72483, undefined, t171362, uint32_t(1)); })}; invoke(t171360, NM(509), SITE(107865), t171361, uint32_t(2)); }); });
(void)({ const Value t171363 = P15_72485; ({ const Value t171364[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171365[] = {TX(11985)}; call(t_72483, undefined, t171365, uint32_t(1)); }), Value(0.01)}; invoke(t171363, NM(49), SITE(107866), t171364, uint32_t(3)); }); });
return undefined;
}
// bag 71075
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72599 = c[0]; Value a2_72600 = c[1]; Value x_72601 = c[2]; Value y_72602 = c[3]; Value m3_72603 = c[4]; Value t_72604 = c[5]; Value line10_72605 = c[6]; 
return ({ const Value t171489 = ({ const Value t171488[] = {K2_72599, a2_72600, x_72601, y_72602, m3_72603, line10_72605}; call(G.pen2_2236, undefined, t171488, uint32_t(6)); }); ({ const Value t171490[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t171491[] = {({ const Value t171492 = get(a2_72600, NM(792), SITE(107918)); truthy(t171492) ? t171492 : TX(824); })}; call(t_72604, undefined, t171491, uint32_t(1)); })}; invoke(t171489, NM(488), SITE(107919), t171490, uint32_t(5)); }); });
}
// crate 71119
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72712 = c[0]; Value a2_72713 = c[1]; Value x_72714 = c[2]; Value y_72715 = c[3]; Value m3_72716 = c[4]; Value t_72717 = c[5]; Value line10_72718 = c[6]; 
Value P15_72719 = ({ const Value t171583[] = {K2_72712, a2_72713, x_72714, y_72715, m3_72716, line10_72718}; call(G.pen2_2236, undefined, t171583, uint32_t(6)); });
(void)({ const Value t171584 = P15_72719; ({ const Value t171585[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t171586[] = {TX(890)}; call(t_72717, undefined, t171586, uint32_t(1)); })}; invoke(t171584, NM(488), SITE(107951), t171585, uint32_t(5)); }); });
{ double i_72720 = 0.0;
for (; (i_72720 < 5.0); (i_72720 = (i_72720 + 1.0))) {
(void)({ const Value t171588 = P15_72719; ({ const Value t171589[] = {Value(((-0.26) + (i_72720 * 0.13))), Value(0.36), Value(0.07), ({ const Value t171590[] = {({ const Value t171592 = get(a2_72713, NM(792), SITE(107952)); truthy(t171592) ? t171592 : ({ Value t171591 = listed({TX(867), TX(891), TX(869)}); element(t171591, Jmod(i_72720, 3.0)); }); })}; call(t_72717, undefined, t171590, uint32_t(1)); }), Value(false)}; invoke(t171588, NM(349), SITE(107953), t171589, uint32_t(5)); }); });
} }
return undefined;
}
// bike 71136
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72737 = c[0]; Value a2_72738 = c[1]; Value x_72739 = c[2]; Value y_72740 = c[3]; Value m3_72741 = c[4]; Value t_72742 = c[5]; Value line10_72743 = c[6]; 
Value P15_72744 = ({ const Value t171609[] = {K2_72737, a2_72738, x_72739, y_72740, m3_72741, line10_72743}; call(G.pen2_2236, undefined, t171609, uint32_t(6)); }); Value q2_72745 = ({ const Value t171610[] = {({ const Value t171611 = get(a2_72738, NM(792), SITE(107958)); truthy(t171611) ? t171611 : TX(1399); })}; call(t_72742, undefined, t171610, uint32_t(1)); });
for (Walk t171612(listed({Value((-0.52)), Value(0.52)})); t171612.next();) { Value u_72746 = t171612.now();
{
(void)({ const Value t171613 = get(P15_72744, NM(186), SITE(107959)); invoke(t171613, NM(119), SITE(107960), nullptr, uint32_t(0)); });
(void)({ const Value t171614 = get(P15_72744, NM(186), SITE(107961)); ({ const Value t171615[] = {({ const Value t171616 = P15_72744; ({ const Value t171617[] = {u_72746}; invoke(t171616, NM(481), SITE(107962), t171617, uint32_t(1)); }); }), ({ const Value t171618 = P15_72744; ({ const Value t171619[] = {Value(0.34)}; invoke(t171618, NM(485), SITE(107963), t171619, uint32_t(1)); }); }), Value((0.33 * num(m3_72741))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171614, NM(275), SITE(107964), t171615, uint32_t(5)); }); });
(void)({ Value t171622 = get(P15_72744, NM(186), SITE(107965)); ({ const Value t171621 = ({ const Value t171620[] = {TX(649)}; call(t_72742, undefined, t171620, uint32_t(1)); }); set(t171622, NM(289), t171621, SITE(107966)); t171621; }); });
(void)({ Value t171625 = get(P15_72744, NM(186), SITE(107967)); ({ const Value t171624 = ({ const Value t171623[] = {Value(1.2), Value((0.04 * num(m3_72741)))}; call(G.max9_2213, undefined, t171623, uint32_t(2)); }); set(t171625, NM(290), t171624, SITE(107968)); t171624; }); });
(void)({ const Value t171626 = get(P15_72744, NM(186), SITE(107969)); invoke(t171626, NM(291), SITE(107970), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t171627 = P15_72744; ({ const Value t171628[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_72745, Value(0.04)}; invoke(t171627, NM(49), SITE(107971), t171628, uint32_t(3)); }); });
(void)({ const Value t171629 = P15_72744; ({ const Value t171630[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_72745, Value(0.04)}; invoke(t171629, NM(49), SITE(107972), t171630, uint32_t(3)); }); });
(void)({ const Value t171631 = P15_72744; ({ const Value t171632[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_72745, Value(0.035)}; invoke(t171631, NM(49), SITE(107973), t171632, uint32_t(3)); }); });
(void)({ const Value t171633 = P15_72744; ({ const Value t171634[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_72745}; invoke(t171633, NM(49), SITE(107974), t171634, uint32_t(2)); }); });
(void)({ const Value t171635 = P15_72744; ({ const Value t171636[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t171637[] = {TX(649)}; call(t_72742, undefined, t171637, uint32_t(1)); }), Value(0.035)}; invoke(t171635, NM(49), SITE(107975), t171636, uint32_t(3)); }); });
if (truthy(get(a2_72738, NM(1183), SITE(107976)))) {
{
(void)({ const Value t171638 = P15_72744; ({ const Value t171639[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t171640[] = {TX(12003)}; call(t_72742, undefined, t171640, uint32_t(1)); })}; invoke(t171638, NM(488), SITE(107977), t171639, uint32_t(5)); }); });
(void)({ const Value t171641 = P15_72744; ({ const Value t171642[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t171643[] = {TX(12003)}; call(t_72742, undefined, t171643, uint32_t(1)); })}; invoke(t171641, NM(488), SITE(107978), t171642, uint32_t(5)); }); });
}
}
return undefined;
}
// engineSize 72942
Value w11846(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_2449;
}
// function 74163
Value w11958(const Call& c) { (void)c;     const Value t173846 = listOf(c[0]); Value z_73907 = element(t173846, 0.0); Value gap3_73908 = element(t173846, 1.0); Value share9_73909 = element(t173846, 2.0); Value i_73910 = c[1]; 
return made(SHAPE(1838), {TX(12030), z_73907, gap3_73908, listed({Value((420.0 + (num(z_73907) * 0.12))), Value((900.0 + (num(z_73907) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_73909, Value(0.0), Value(0.74), Value(1.7), i_73910});
}
// function 75278
Value w12006(const Call& c) { (void)c;     Value a2_74147 = c[0]; Value e_74148 = c[1]; 
return add(a2_74147, element(e_74148, 1.0));
}
// news 75322
Value w12015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_74171 = c[0]; 
(void)({ const Value t174727 = d_74171; set(self, NM(780), t174727, SITE(110052)); t174727; });
if (({ Value t174728 = get(self, NM(3192), SITE(110053)); equal(t174728, Value(G.LIVE2_2362)); })) {
(void)({ const Value t174729 = self; ({ const Value t174730[] = {(truthy(d_74171) ? TX(12033) : TX(3549)), Value((truthy(get(self, NM(1398), SITE(110054))) ? 0.0 : 20.0))}; invoke(t174729, NM(610), SITE(110055), t174730, uint32_t(2)); }); });
}
return undefined;
}
// when 75930
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74395 = c[0]; 
return ({ const Value t175600[] = {get(q2_74395, NM(268), SITE(110819)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t175600, uint32_t(3)); });
}
// all6 77300
Value f12172(Value l2_75152, Value plain12_75153, Value c2_75109) { Globals& G = *now_; 
(void)({ const Value t177689 = c2_75109; invoke(t177689, NM(119), SITE(112524), nullptr, uint32_t(0)); });
for (Walk t177690(l2_75152); t177690.next();) { const Value t177691 = listOf(t177690.now()); Value x_75154 = element(t177691, 0.0); Value y_75155 = element(t177691, 1.0); Value rx_75156 = element(t177691, 2.0); Value ry_75157 = element(t177691, 3.0); Value p_75158 = element(t177691, 4.0);
{
double u_75159 = (num(rx_75156) * 0.45); double d_75160 = (num(ry_75157) * 0.3);
(void)({ const Value t177692 = c2_75109; ({ const Value t177693[] = {add(x_75154, rx_75156), y_75155}; invoke(t177692, NM(326), SITE(112525), t177693, uint32_t(2)); }); });
(void)({ const Value t177694 = c2_75109; ({ const Value t177695[] = {x_75154, y_75155, rx_75156, ry_75157, Value((-num(p_75158))), Value(0.0), Value(G.TAU28_2413)}; invoke(t177694, NM(324), SITE(112526), t177695, uint32_t(7)); }); });
if (truthy(plain12_75153)) {
continue;
}
(void)({ const Value t177696 = c2_75109; ({ const Value t177697[] = {Value((num(x_75154) - (u_75159 * 0.2))), add(y_75155, Value(d_75160))}; invoke(t177696, NM(326), SITE(112527), t177697, uint32_t(2)); }); });
(void)({ const Value t177698 = c2_75109; ({ const Value t177699[] = {Value((num(x_75154) - (num(rx_75156) * 0.75))), add(y_75155, Value(d_75160)), Value(u_75159), Value((num(ry_75157) * 0.62)), Value((-num(p_75158))), Value(0.0), Value(G.TAU28_2413)}; invoke(t177698, NM(324), SITE(112528), t177699, uint32_t(7)); }); });
(void)({ const Value t177700 = c2_75109; ({ const Value t177701[] = {add(add(x_75154, Value((num(rx_75156) * 0.7))), Value(u_75159)), Value((num(y_75155) - d_75160))}; invoke(t177700, NM(326), SITE(112529), t177701, uint32_t(2)); }); });
(void)({ const Value t177702 = c2_75109; ({ const Value t177703[] = {add(x_75154, Value((num(rx_75156) * 0.7))), Value((num(y_75155) - d_75160)), Value(u_75159), Value((num(ry_75157) * 0.55)), Value((-num(p_75158))), Value(0.0), Value(G.TAU28_2413)}; invoke(t177702, NM(324), SITE(112530), t177703, uint32_t(7)); }); });
}
}
return undefined;
}
// look 77518
Value w12183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75346 = c[0]; 
double m3_75347 = ({ Value t178037 = get(K2_75346, NM(116), SITE(112822)); (num(t178037) / num(add(Value(30.0), get(K2_75346, NM(517), SITE(112823))))); }); Value X_75348 = ({ Value t178042 = get(K2_75346, NM(103), SITE(112824)); add(t178042, Value((({ Value t178041 = ({ Value t178038 = get(get(K2_75346, NM(488), SITE(112825)), NM(7), SITE(112826)); add(t178038, Value((num(get(get(K2_75346, NM(488), SITE(112827)), NM(4), SITE(112828))) / 2.0))); }); (num(t178041) - num(({ const Value t178039 = K2_75346; ({ const Value t178040[] = {get(K2_75346, NM(103), SITE(112829)), Value(30.0)}; invoke(t178039, NM(523), SITE(112830), t178040, uint32_t(2)); }); }))); }) / m3_75347))); }); Value own9_75349 = ({ const Value t178043 = get(get(K2_75346, NM(268), SITE(112831)), NM(296), SITE(112832)); truthy(t178043) ? t178043 : Value(0.0); }); double d_75350 = ((({ Value t178045 = get(self, NM(3248), SITE(112835)); equal(t178045, ({ 0.0; undefined; })); }) || !less(get(self, NM(2649), SITE(112836)), Value(0.002), 1)) ? 0.0 : (({ double t178044 = (num(X_75348) - num(get(self, NM(3248), SITE(112833)))); (t178044 / num(get(self, NM(2649), SITE(112834)))); }) - num(own9_75349)));
(void)({ const Value t178046 = X_75348; set(self, NM(3248), t178046, SITE(112837)); t178046; });
(void)({ const Value t178051 = ((std::fabs(d_75350) > 25.0) ? Value(0.0) : ({ Value t178050 = ({ const Value t178047 = get(self, NM(1143), SITE(112838)); truthy(t178047) ? t178047 : Value(0.0); }); add(t178050, Value(({ double t178049 = (d_75350 - num(({ const Value t178048 = get(self, NM(1143), SITE(112839)); truthy(t178048) ? t178048 : Value(0.0); }))); (t178049 * Jmin(1.0, (num(get(self, NM(2649), SITE(112840))) * 10.0))); }))); })); set(self, NM(1143), t178051, SITE(112841)); t178051; });
return undefined;
}
// p 77949
Value w12213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75769 = c[0]; Value f3_75770 = c[1]; Value t178686 = c[2]; if (t178686.undef()) t178686 = Value(1.0); Value s2_75771 = t178686; Value lw_75772 = c[3]; 
Value x_75773 = get(self, NM(7), SITE(113357));
(void)({ const Value t178687 = x_75773; invoke(t178687, NM(119), SITE(113358), nullptr, uint32_t(0)); });
(void)({ const Value t178688 = q2_75769; ({ const Value t178689[] = {Value(function(w12214, "", 2, {x_75773}, 2))}; invoke(t178688, NM(21), SITE(113359), t178689, uint32_t(1)); }); });
(void)({ const Value t178690 = x_75773; invoke(t178690, NM(277), SITE(113360), nullptr, uint32_t(0)); });
if (truthy(f3_75770)) {
{
(void)({ const Value t178691 = f3_75770; set(x_75773, NM(27), t178691, SITE(113361)); t178691; });
(void)({ const Value t178692 = x_75773; invoke(t178692, NM(204), SITE(113362), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178693 = self; ({ const Value t178694[] = {s2_75771, lw_75772}; invoke(t178693, NM(190), SITE(113363), t178694, uint32_t(2)); }); });
return undefined;
}
// r4 79201
Value f12373(double e_76306, Value s2_76299) { Globals& G = *now_; 
return ({ const Value t180051[] = {s2_76299, Value(e_76306)}; call(G.hash_268, undefined, t180051, uint32_t(2)); });
}
// function 79912
Value w12412(const Call& c) { (void)c;     Value q2_76564 = c[0]; Value i_76565 = c[1]; 
return Value(Jmin(255.0, (num(q2_76564) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76565)))));
}
// mixc3 80640
Value w12441(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76726 = c[0]; Value b_76727 = c[1]; Value t_76728 = c[2]; 
return listed({({ const Value t180808[] = {element(a2_76726, 0.0), element(b_76727, 0.0), t_76728}; call(G.mix3_265, undefined, t180808, uint32_t(3)); }), ({ const Value t180809[] = {element(a2_76726, 1.0), element(b_76727, 1.0), t_76728}; call(G.mix3_265, undefined, t180809, uint32_t(3)); }), ({ const Value t180810[] = {element(a2_76726, 2.0), element(b_76727, 2.0), t_76728}; call(G.mix3_265, undefined, t180810, uint32_t(3)); })});
}
// constructor 81200
Value w12471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t181025 = Value(array()); set(self, NM(221), t181025, SITE(114697)); t181025; });
(void)({ const Value t181026 = null; set(self, NM(207), t181026, SITE(114698)); t181026; });
(void)({ const double t181027 = 0.0; set(self, NM(126), Value(t181027), SITE(114699)); t181027; });
(void)({ const Value t181030 = ({ const Value t181028[] = {Value((({ double t181029 = G.TX_2609; (t181029 * G.TY_2610); }) * 4.0))}; construct(global(NM(205), SITE(114700)), t181028, uint32_t(1)); }); set(self, NM(1442), t181030, SITE(114701)); t181030; });
return self;
}
// w 88109
Value w12660(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78091 = c.fn->held_()[0];  Value z_78093 = c[0]; 
return Value(({ double t184013 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_78093) / 90.0)), sd_78091))))); (t184013 - (10.0 * num(({ const Value t184012[] = {Value(((num(z_78093) - 90.0) / 160.0))}; call(G.clamp4_264, undefined, t184012, uint32_t(1)); })))); }));
}
// rider3 88111
Value w12661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78094 = c[0]; Value x_78095 = c[1]; Value y_78096 = c[2]; Value h4_78097 = c[3]; Value lean6_78098 = c[4]; Value col_78099 = c[5]; Value board10_78100 = c[6]; 
const Value t184014 = K2_78094; needObject(t184014); Value c2_78101 = get(t184014, NM(186), SITE(116571));
(void)({ const Value t184015 = c2_78101; invoke(t184015, NM(35), SITE(116572), nullptr, uint32_t(0)); });
(void)({ const Value t184016 = c2_78101; ({ const Value t184017[] = {x_78095, y_78096}; invoke(t184016, NM(187), SITE(116573), t184017, uint32_t(2)); }); });
(void)({ const Value t184018 = c2_78101; ({ const Value t184019[] = {Value((num(lean6_78098) * 0.34))}; invoke(t184018, NM(279), SITE(116574), t184019, uint32_t(1)); }); });
(void)({ const Value t184022 = ({ const Value t184020 = K2_78094; ({ const Value t184021[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t184020, NM(479), SITE(116575), t184021, uint32_t(2)); }); }); set(c2_78101, NM(289), t184022, SITE(116576)); t184022; });
(void)({ const double t184023 = Jmax(0.8, (num(h4_78097) * 0.055)); set(c2_78101, NM(290), Value(t184023), SITE(116577)); t184023; });
(void)({ const Value t184024 = c2_78101; invoke(t184024, NM(119), SITE(116578), nullptr, uint32_t(0)); });
if (truthy(board10_78100)) {
{
(void)({ const Value t184025 = c2_78101; ({ const Value t184026[] = {Value(((-num(h4_78097)) * 0.42)), Value(0.0)}; invoke(t184025, NM(326), SITE(116579), t184026, uint32_t(2)); }); });
(void)({ const Value t184027 = c2_78101; ({ const Value t184028[] = {Value((num(h4_78097) * 0.42)), Value(0.0)}; invoke(t184027, NM(276), SITE(116580), t184028, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t184029 = c2_78101; ({ const Value t184030[] = {Value(((-num(h4_78097)) * 0.46)), Value(((-num(h4_78097)) * 0.02))}; invoke(t184029, NM(326), SITE(116581), t184030, uint32_t(2)); }); });
(void)({ const Value t184031 = c2_78101; ({ const Value t184032[] = {Value((num(h4_78097) * 0.5)), Value(((-num(h4_78097)) * 0.02))}; invoke(t184031, NM(276), SITE(116582), t184032, uint32_t(2)); }); });
(void)({ const Value t184033 = c2_78101; ({ const Value t184034[] = {Value(((-num(h4_78097)) * 0.34)), Value((num(h4_78097) * 0.05))}; invoke(t184033, NM(326), SITE(116583), t184034, uint32_t(2)); }); });
(void)({ const Value t184035 = c2_78101; ({ const Value t184036[] = {Value((num(h4_78097) * 0.56)), Value((num(h4_78097) * 0.05))}; invoke(t184035, NM(276), SITE(116584), t184036, uint32_t(2)); }); });
}
}
(void)({ const Value t184037 = c2_78101; invoke(t184037, NM(291), SITE(116585), nullptr, uint32_t(0)); });
(void)({ const Value t184042 = ({ const Value t184038 = K2_78094; ({ const Value t184039[] = {({ const Value t184040 = get(K2_78094, NM(207), SITE(116586)); ({ const Value t184041[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t184040, NM(193), SITE(116587), t184041, uint32_t(1)); }); })}; invoke(t184038, NM(479), SITE(116588), t184039, uint32_t(1)); }); }); set(c2_78101, NM(27), t184042, SITE(116589)); t184042; });
(void)({ const Value t184043 = c2_78101; ({ const Value t184044[] = {Value(((-num(h4_78097)) * 0.1)), Value(((-num(h4_78097)) * 0.45)), Value((num(h4_78097) * 0.2)), Value((num(h4_78097) * 0.45))}; invoke(t184043, NM(46), SITE(116590), t184044, uint32_t(4)); }); });
(void)({ const Value t184045 = col_78099; set(c2_78101, NM(27), t184045, SITE(116591)); t184045; });
(void)({ const Value t184046 = c2_78101; invoke(t184046, NM(119), SITE(116592), nullptr, uint32_t(0)); });
(void)({ const Value t184047 = c2_78101; ({ const Value t184048[] = {Value(0.0), Value(((-num(h4_78097)) * 0.6)), Value((num(h4_78097) * 0.15)), Value((num(h4_78097) * 0.23)), Value((num(lean6_78098) * 0.3)), Value(0.0), Value(G.TAU7_1029)}; invoke(t184047, NM(324), SITE(116593), t184048, uint32_t(7)); }); });
(void)({ const Value t184049 = c2_78101; invoke(t184049, NM(204), SITE(116594), nullptr, uint32_t(0)); });
(void)({ const Value t184050 = c2_78101; invoke(t184050, NM(119), SITE(116595), nullptr, uint32_t(0)); });
(void)({ const Value t184051 = c2_78101; ({ const Value t184052[] = {Value(((num(h4_78097) * 0.03) * num(lean6_78098))), Value(((-num(h4_78097)) * 0.9)), Value((num(h4_78097) * 0.1)), Value(0.0), Value(G.TAU7_1029)}; invoke(t184051, NM(275), SITE(116596), t184052, uint32_t(5)); }); });
(void)({ const Value t184058 = ({ const Value t184053 = K2_78094; ({ const Value t184054[] = {({ const Value t184055 = get(K2_78094, NM(207), SITE(116597)); ({ const Value t184056[] = {({ Value t184057 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t184057, double(i32(Jmod((num(h4_78097) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t184055, NM(193), SITE(116598), t184056, uint32_t(1)); }); })}; invoke(t184053, NM(479), SITE(116599), t184054, uint32_t(1)); }); }); set(c2_78101, NM(27), t184058, SITE(116600)); t184058; });
(void)({ const Value t184059 = c2_78101; invoke(t184059, NM(204), SITE(116601), nullptr, uint32_t(0)); });
(void)({ const Value t184060 = c2_78101; invoke(t184060, NM(40), SITE(116602), nullptr, uint32_t(0)); });
return undefined;
}
// autumn 88788
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value e_78464 = c[0]; 
return ({ const bool t184858 = (less(get(e_78464, NM(560), SITE(117084)), Value(250.0), 1) && less(get(e_78464, NM(560), SITE(117085)), Value(310.0), 0)); !t184858 ? Value(t184858) : ({ const Value t184857[] = {e_78464}; call(G.day2_2798, undefined, t184857, uint32_t(1)); }); });
}
// crystals 89386
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78713 = c[0]; Value q2_78714 = c[1]; Value T6_78715 = c[2]; 
Value P15_78716 = f419(K2_78713, T6_78715, undefined);
(void)({ const Value t185331[] = {P15_78716, Value((-1.4)), Value(2.8)}; call(G.table4_2818, undefined, t185331, uint32_t(3)); });
{ double e_78717 = 0.0;
for (; (e_78717 < 7.0); (e_78717 = (e_78717 + 1.0))) {
{
double a2_78718 = ((-1.2) + (e_78717 * 0.38)); double h4_78719 = (0.16 + (0.22 * num(({ const Value t185333[] = {get(q2_78714, NM(532), SITE(117387)), Value(e_78717)}; call(G.hash_268, undefined, t185333, uint32_t(2)); }))));
(void)({ const Value t185334 = P15_78716; ({ const Value t185335[] = {listed({listed({Value((a2_78718 - 0.09)), Value(0.8)}), listed({Value((a2_78718 - 0.06)), Value((0.8 + (h4_78719 * 0.7)))}), listed({Value(a2_78718), Value((0.8 + h4_78719))}), listed({Value((a2_78718 + 0.08)), Value((0.8 + (h4_78719 * 0.66)))}), listed({Value((a2_78718 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_78717, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t185334, NM(487), SITE(117388), t185335, uint32_t(2)); }); });
}
} }
(void)({ const Value t185336[] = {P15_78716, TX(12483), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2822, undefined, t185336, uint32_t(7)); });
if (truthy(({ const Value t185337[] = {K2_78713}; call(G.out4_2813, undefined, t185337, uint32_t(1)); }))) {
{
(void)({ const Value t185338[] = {K2_78713, q2_78714, Value((-2.3)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11708)})}; call(G.one6_2816, undefined, t185338, uint32_t(4)); });
(void)({ const Value t185339[] = {K2_78713, q2_78714, Value(2.4), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one6_2816, undefined, t185339, uint32_t(5)); });
}
}
return undefined;
}
// col 91076
Value f12941(Value q3_79410, Value K2_79397, Value i_79398, Value L5_79402, Value g_79406) { 
return ({ const Value t187190 = K2_79397; ({ const Value t187191[] = {({ const Value t187192 = K2_79397; ({ const Value t187193[] = {({ const Value t187194 = K2_79397; ({ const Value t187195[] = {get(i_79398, NM(522), SITE(118442)), ({ const Value t187196 = K2_79397; ({ const Value t187197[] = {({ const Value t187198 = L5_79402; ({ const Value t187199[] = {q3_79410}; invoke(t187198, NM(193), SITE(118443), t187199, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_79406)))}; invoke(t187196, NM(480), SITE(118444), t187197, uint32_t(3)); }); })}; invoke(t187194, NM(372), SITE(118445), t187195, uint32_t(2)); }); }), get(L5_79402, NM(104), SITE(118446)), Value((0.3 * (1.0 - num(get(L5_79402, NM(502), SITE(118447))))))}; invoke(t187192, NM(480), SITE(118448), t187193, uint32_t(3)); }); })}; invoke(t187190, NM(479), SITE(118449), t187191, uint32_t(1)); }); });
}
// stall 91418
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79682 = c[0]; Value q2_79683 = c[1]; Value T6_79684 = c[2]; 
Value P15_79685 = ({ const Value t187979[] = {K2_79682, q2_79683, T6_79684}; call(G.straight2_2888, undefined, t187979, uint32_t(3)); }); Value wood5_79686 = ({ const Value t187980 = T6_79684; ({ const Value t187981[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t187980, NM(204), SITE(119014), t187981, uint32_t(1)); }); });
(void)({ const Value t187982 = P15_79685; ({ const Value t187983[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood5_79686, Value(Jmax(1.5, (0.09 * num(get(T6_79684, NM(302), SITE(119015))))))}; invoke(t187982, NM(210), SITE(119016), t187983, uint32_t(3)); }); });
(void)({ const Value t187984 = P15_79685; ({ const Value t187985[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t187986 = T6_79684; ({ const Value t187987[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t187986, NM(204), SITE(119017), t187987, uint32_t(1)); }); })}; invoke(t187984, NM(487), SITE(119018), t187985, uint32_t(2)); }); });
(void)({ const Value t187988 = P15_79685; ({ const Value t187989[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood5_79686}; invoke(t187988, NM(488), SITE(119019), t187989, uint32_t(5)); }); });
{ double e_79687 = 0.0;
for (; (e_79687 < 5.0); (e_79687 = (e_79687 + 1.0))) {
(void)({ const Value t187991 = P15_79685; ({ const Value t187992[] = {Value(((-2.0) + (e_79687 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t187993 = T6_79684; ({ const Value t187994[] = {({ Value t187995 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t187995, Jmod(e_79687, 3.0)); })}; invoke(t187993, NM(204), SITE(119020), t187994, uint32_t(1)); }); }), Value(false)}; invoke(t187991, NM(488), SITE(119021), t187992, uint32_t(6)); }); });
} }
{ double e_79688 = 0.0;
for (; (e_79688 < 9.0); (e_79688 = (e_79688 + 1.0))) {
(void)({ const Value t187997 = P15_79685; ({ const Value t187998[] = {Value(((-1.9) + (e_79688 * 0.46))), Value(0.86), Value(0.06), ({ const Value t187999 = T6_79684; ({ const Value t188000[] = {(truthy(double(i32(e_79688) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t187999, NM(204), SITE(119022), t188000, uint32_t(1)); }); })}; invoke(t187997, NM(349), SITE(119023), t187998, uint32_t(4)); }); });
} }
(void)({ const Value t188001 = P15_79685; ({ const Value t188002[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t188003 = T6_79684; ({ const Value t188004[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t188003, NM(204), SITE(119024), t188004, uint32_t(1)); }); })}; invoke(t188001, NM(488), SITE(119025), t188002, uint32_t(5)); }); });
(void)({ const Value t188005 = P15_79685; ({ const Value t188006[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t188007 = T6_79684; ({ const Value t188008[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t188007, NM(204), SITE(119026), t188008, uint32_t(1)); }); }), Value(1.2)}; invoke(t188005, NM(210), SITE(119027), t188006, uint32_t(3)); }); });
(void)({ const Value t188009 = K2_79682; ({ const Value t188010[] = {Value((num(get(q2_79683, NM(103), SITE(119028))) - 1.2)), add(get(q2_79683, NM(522), SITE(119029)), Value(0.5)), ({ Obj* t188011 = object(4); copyInto(t188011, ({ const Value t188012 = K2_79682; ({ const Value t188013[] = {get(q2_79683, NM(532), SITE(119030))}; invoke(t188012, NM(578), SITE(119031), t188013, uint32_t(1)); }); })); t188011->put(NM(283), TX(907)); t188011->put(NM(361), TX(1324)); t188011->put(NM(818), TX(1388)); Value{t188011}; })}; invoke(t188009, NM(579), SITE(119032), t188010, uint32_t(3)); }); });
if (less(({ const Value t188014 = T6_79684; ({ const Value t188015[] = {Value(1.0)}; invoke(t188014, NM(61), SITE(119033), t188015, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t188016 = K2_79682; ({ const Value t188017[] = {add(get(q2_79683, NM(103), SITE(119034)), Value(3.4)), Value((num(get(q2_79683, NM(522), SITE(119035))) - 0.4)), ({ Obj* t188018 = object(3); copyInto(t188018, ({ const Value t188019 = K2_79682; ({ const Value t188020[] = {add(get(q2_79683, NM(532), SITE(119036)), Value(9.0))}; invoke(t188019, NM(578), SITE(119037), t188020, uint32_t(1)); }); })); t188018->put(NM(370), Value((-1.0))); t188018->put(NM(84), TX(1079)); Value{t188018}; })}; invoke(t188016, NM(579), SITE(119038), t188017, uint32_t(3)); }); });
}
return undefined;
}
// skihill 94652
Value w13244(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80863 = c[0]; Value i_80864 = c[1]; Value T6_80865 = c[2]; 
Value P15_80866 = ({ const Value t190688[] = {K2_80863, T6_80865, made(SHAPE(1560), {({ const Value t190689 = K2_80863; ({ const Value t190690[] = {Value(0.55), get(T6_80865, NM(302), SITE(120632))}; invoke(t190689, NM(34), SITE(120633), t190690, uint32_t(2)); }); }), Value((less(({ const Value t190691 = T6_80865; ({ const Value t190692[] = {Value(1.0)}; invoke(t190691, NM(61), SITE(120634), t190692, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190688, uint32_t(3)); }); Value run__80867 = (less(get(K2_80863, NM(559), SITE(120641)), Value(0.3), 1) ? ({ const Value t190693 = K2_80863; ({ const Value t190694[] = {({ const Value t190695 = K2_80863; ({ const Value t190696[] = {get(get(K2_80863, NM(207), SITE(120635)), NM(104), SITE(120636)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_80863, NM(207), SITE(120637)), NM(502), SITE(120638))))))}; invoke(t190695, NM(480), SITE(120639), t190696, uint32_t(3)); }); })}; invoke(t190693, NM(479), SITE(120640), t190694, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_80868 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_80869 = 0.0;
for (; (e_80869 <= 26.0); (e_80869 = (e_80869 + 1.0))) {
{
double a2_80870 = ((-300.0) + (e_80869 * 24.0));
(void)({ const Value t190698 = l_80868; ({ const Value t190699[] = {listed({Value(a2_80870), Value((((((116.0 * std::exp((-Jpow(((a2_80870 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_80870 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_80870 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t190700[] = {get(i_80864, NM(516), SITE(120642)), Value(e_80869)}; call(G.hash_268, undefined, t190700, uint32_t(2)); })))))})}; invoke(t190698, NM(2), SITE(120643), t190699, uint32_t(1)); }); });
}
} }
(void)({ const Value t190701 = l_80868; ({ const Value t190702[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t190701, NM(2), SITE(120644), t190702, uint32_t(1)); }); });
(void)({ const Value t190703 = P15_80866; ({ const Value t190704[] = {l_80868, ({ const Value t190705 = K2_80863; ({ const Value t190706[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t190705, NM(512), SITE(120645), t190706, uint32_t(2)); }); })}; invoke(t190703, NM(487), SITE(120646), t190704, uint32_t(2)); }); });
(void)({ const Value t190707 = P15_80866; ({ const Value t190708[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__80867, Value(false)}; invoke(t190707, NM(487), SITE(120647), t190708, uint32_t(3)); }); });
(void)({ const Value t190709 = P15_80866; ({ const Value t190710[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__80867, Value(false)}; invoke(t190709, NM(487), SITE(120648), t190710, uint32_t(3)); }); });
{ double e_80871 = 0.0;
for (; (e_80871 < 20.0); (e_80871 = (e_80871 + 1.0))) {
{
double a2_80872 = ((-88.0) + (e_80871 * 10.4));
(void)({ const Value t190712 = P15_80866; ({ const Value t190713[] = {Value(a2_80872), Value((4.0 + (14.0 * num(({ const Value t190714[] = {get(i_80864, NM(516), SITE(120649)), Value(e_80871), Value(2.0)}; call(G.hash_268, undefined, t190714, uint32_t(3)); }))))), Value(13.0), TX(499), Value(e_80871)}; invoke(t190712, NM(500), SITE(120650), t190713, uint32_t(5)); }); });
}
} }
(void)({ const Value t190715 = P15_80866; ({ const Value t190716[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_80866, NM(190), SITE(120651)), Value(0.7)}; invoke(t190715, NM(210), SITE(120652), t190716, uint32_t(3)); }); });
{ double e_80873 = 0.0;
for (; (e_80873 < 5.0); (e_80873 = (e_80873 + 1.0))) {
(void)({ const Value t190718 = P15_80866; ({ const Value t190719[] = {listed({listed({listed({Value((14.6 + (e_80873 * 1.7))), Value((2.0 + (e_80873 * 22.0)))}), listed({Value((14.6 + (e_80873 * 1.7))), Value((9.0 + (e_80873 * 22.0)))})})}), get(P15_80866, NM(190), SITE(120653)), Value(1.1)}; invoke(t190718, NM(210), SITE(120654), t190719, uint32_t(3)); }); });
} }
{ double e_80874 = 0.0;
for (; (e_80874 < 9.0); (e_80874 = (e_80874 + 1.0))) {
{
double u_80875 = Jmod(({ double t190721 = (num(get(K2_80863, NM(507), SITE(120655))) * 0.014); (t190721 + (e_80874 / 9.0)); }), 1.0);
(void)({ const Value t190722 = P15_80866; ({ const Value t190723[] = {Value((14.0 + (8.0 * u_80875))), Value(((-1.0) + (104.0 * u_80875))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t190722, NM(488), SITE(120656), t190723, uint32_t(6)); }); });
}
} }
(void)({ const Value t190724 = P15_80866; ({ const Value t190725[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t190724, NM(282), SITE(120657), t190725, uint32_t(8)); }); });
(void)({ const Value t190726 = P15_80866; ({ const Value t190727[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_80864, NM(516), SITE(120658))}; invoke(t190726, NM(495), SITE(120659), t190727, uint32_t(9)); }); });
if (less(get(K2_80863, NM(559), SITE(120660)), Value(0.4), 1)) {
{ double e_80876 = 0.0;
for (; (e_80876 < 5.0); (e_80876 = (e_80876 + 1.0))) {
(void)({ const Value t190729 = P15_80866; ({ const Value t190730[] = {Value((18.0 - (e_80876 * 8.0))), Value((90.0 - (e_80876 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t190729, NM(133), SITE(120661), t190730, uint32_t(6)); }); });
} }
}
return undefined;
}
// walkers 95350
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81354 = c[0]; Value q2_81355 = c[1]; Value n3_81356 = c[2]; Value wide4_81357 = c[3]; Value t191935 = c[4]; if (t191935.undef()) t191935 = Value(object()); Value o_81358 = t191935; 
{ Box* e_81359 = box(Value(0.0));
for (bool t191936 = false;; t191936 = true) { if (t191936) { e_81359 = box(e_81359->v); (e_81359->v = Value((num(e_81359->v) + 1.0)));
 } if (!less(e_81359->v, n3_81356, 0)) break;
(void)({ const Value t191937 = K2_81354; ({ const Value t191938[] = {({ Obj* t191939 = object(3); copyInto(t191939, q2_81355); t191939->put(NM(103), ({ Value t191941 = get(q2_81355, NM(103), SITE(121394)); add(t191941, Value((({ Value t191940 = e_81359->v; (num(t191940) - ((num(n3_81356) - 1.0) / 2.0)); }) * num(wide4_81357)))); })); t191939->put(NM(61), Value(function(w13325, "r", 1, {q2_81355, Value(reinterpret_cast<uint64_t>(e_81359), 0)}, 2))); Value{t191939}; }), Value((6.0 + (9.0 * num(({ const Value t191942[] = {get(q2_81355, NM(532), SITE(121395)), e_81359->v, Value(3.0)}; call(G.hash_268, undefined, t191942, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t191943[] = {get(q2_81355, NM(532), SITE(121396)), e_81359->v, Value(4.0)}; call(G.hash_268, undefined, t191943, uint32_t(3)); }))))), ({ Obj* t191944 = object(2); copyInto(t191944, ({ const Value t191945 = K2_81354; ({ const Value t191946[] = {({ double t191947 = (num(get(q2_81355, NM(532), SITE(121397))) * 5.0); add(Value(t191947), e_81359->v); })}; invoke(t191945, NM(578), SITE(121398), t191946, uint32_t(1)); }); })); copyInto(t191944, o_81358); Value{t191944}; }), (truthy(({ const bool t191948 = equal(e_81359->v, Value(0.0)); !t191948 ? Value(t191948) : get(o_81358, NM(2327), SITE(121399)); })) ? TX(970) : Value(0.0)), (less(({ const Value t191952[] = {get(q2_81355, NM(532), SITE(121402)), e_81359->v, Value(5.0)}; call(G.hash_268, undefined, t191952, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t191949 = K2_81354; ({ const Value t191950[] = {add(({ double t191951 = (num(get(q2_81355, NM(532), SITE(121400))) * 5.0); add(Value(t191951), e_81359->v); }), Value(30.0))}; invoke(t191949, NM(578), SITE(121401), t191950, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191937, NM(1606), SITE(121403), t191938, uint32_t(6)); }); });
} }
return undefined;
}
// goldcar 95743
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81581 = c[0]; Value q2_81582 = c[1]; Value T6_81583 = c[2]; 
Value P15_81584 = f419(K2_81581, T6_81583, made(SHAPE(273), {Value((less(({ const Value t192487 = T6_81583; ({ const Value t192488[] = {Value(1.0)}; invoke(t192487, NM(61), SITE(121761), t192488, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192489 = T6_81583; ({ const Value t192490[] = {get(T6_81583, NM(7), SITE(121762)), get(T6_81583, NM(8), SITE(121763)), Value(2.4)}; invoke(t192489, NM(239), SITE(121764), t192490, uint32_t(3)); }); });
(void)({ const Value t192491 = P15_81584; ({ const Value t192492[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t192491, NM(487), SITE(121765), t192492, uint32_t(2)); }); });
(void)({ const Value t192493 = P15_81584; ({ const Value t192494[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t192493, NM(487), SITE(121766), t192494, uint32_t(2)); }); });
for (Walk t192495(listed({Value((-1.4)), Value(1.4)})); t192495.next();) { Value a2_81585 = t192495.now();
(void)({ const Value t192496 = P15_81584; ({ const Value t192497[] = {a2_81585, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t192496, NM(349), SITE(121767), t192497, uint32_t(4)); }); });
}
{ double e_81586 = 0.0;
for (; (e_81586 < 5.0); (e_81586 = (e_81586 + 1.0))) {
(void)({ const Value t192499[] = {K2_81581, q2_81582, Value(((e_81586 < 3.0) ? ((-4.4) + (e_81586 * 0.8)) : (1.2 + (e_81586 * 0.8)))), made(SHAPE(1984), {Value(((e_81586 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_81586) & i32(1.0))) ? TX(1079) : ({ 0.0; undefined; })), ((e_81586 == 2.0) ? TX(636) : ({ 0.0; undefined; }))}), Value(e_81586)}; call(G.one7_3028, undefined, t192499, uint32_t(5)); });
} }
return undefined;
}
// haultruck 96136
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81823 = c[0]; Value q2_81824 = c[1]; Value T6_81825 = c[2]; 
Value P15_81826 = f419(K2_81823, T6_81825, made(SHAPE(273), {Value((less(({ const Value t193100 = T6_81825; ({ const Value t193101[] = {Value(1.0)}; invoke(t193100, NM(61), SITE(122115), t193101, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t193102 = T6_81825; ({ const Value t193103[] = {get(T6_81825, NM(7), SITE(122116)), get(T6_81825, NM(8), SITE(122117)), Value(7.0)}; invoke(t193102, NM(239), SITE(122118), t193103, uint32_t(3)); }); });
(void)f2947(P15_81826, Value(0.0), 0.0, 1.0, less(({ const Value t193104 = T6_81825; ({ const Value t193105[] = {Value(2.0)}; invoke(t193104, NM(61), SITE(122119), t193105, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t193106[] = {K2_81823}; call(G.out5_3025, undefined, t193106, uint32_t(1)); }))) {
{
(void)({ const Value t193107[] = {K2_81823, q2_81824, Value((8.4 * num(get(P15_81826, NM(370), SITE(122120))))), made(SHAPE(2000), {Value((-num(get(P15_81826, NM(370), SITE(122121))))), Value(4.0), TX(12947), TX(12948)})}; call(G.one7_3028, undefined, t193107, uint32_t(4)); });
if (less(({ const Value t193108 = T6_81825; ({ const Value t193109[] = {Value(3.0)}; invoke(t193108, NM(61), SITE(122122), t193109, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t193110[] = {K2_81823, q2_81824, Value((9.4 * num(get(P15_81826, NM(370), SITE(122123))))), made(SHAPE(2002), {Value((-num(get(P15_81826, NM(370), SITE(122124))))), Value(4.0), TX(12860), TX(12949), TX(636)}), Value(1.0)}; call(G.one7_3028, undefined, t193110, uint32_t(5)); });
}
}
}
return undefined;
}
// hardhats 96167
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81840 = c[0]; Value q2_81841 = c[1]; Value T6_81842 = c[2]; 
(void)({ const Value t193135[] = {K2_81840, q2_81841, Value((-4.4)), TX(1738), Value(5.6), TX(2287)}; call(G.lying2_3033, undefined, t193135, uint32_t(6)); });
{ double e_81843 = 0.0;
for (; (e_81843 < 4.0); (e_81843 = (e_81843 + 1.0))) {
(void)({ const Value t193137[] = {K2_81840, q2_81841, Value((0.4 + (e_81843 * 1.1))), made(SHAPE(2004), {Value((truthy(double(i32(e_81843) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t193138 = listed({TX(12951), TX(12860), TX(12948), TX(12951)}); element(t193138, e_81843); }), ({ Value t193139 = listed({TX(12948), TX(12949)}); element(t193139, double(i32(e_81843) & i32(1.0))); }), ((e_81843 == 1.0) ? TX(1078) : ({ 0.0; undefined; })), ((e_81843 == 3.0) ? TX(636) : ({ 0.0; undefined; }))}), Value(e_81843)}; call(G.one7_3028, undefined, t193137, uint32_t(5)); });
} }
return undefined;
}
// oldadit 96188
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81850 = c[0]; Value q2_81851 = c[1]; Value T6_81852 = c[2]; 
Value P15_81853 = f419(K2_81850, T6_81852, undefined);
(void)({ const Value t193177 = P15_81853; ({ const Value t193178[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t193179 = K2_81850; ({ const Value t193180[] = {({ const Value t193181 = get(K2_81850, NM(207), SITE(122160)); ({ const Value t193182[] = {({ const Value t193187 = ({ Value t193184; t193184 = ({ const Value t193186 = ({ Value t193185 = get(K2_81850, NM(619), SITE(122161)); element(t193185, get(get(K2_81850, NM(504), SITE(122162)), NM(623), SITE(122163))); }); if (t193186.none()) goto L193183; get(t193186, NM(566), SITE(122164)); }); L193183: t193184; }); truthy(t193187) ? t193187 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t193181, NM(193), SITE(122165), t193182, uint32_t(1)); }); }), Value(0.3)}; invoke(t193179, NM(512), SITE(122166), t193180, uint32_t(2)); }); })}; invoke(t193177, NM(487), SITE(122167), t193178, uint32_t(2)); }); });
(void)({ const Value t193188 = P15_81853; ({ const Value t193189[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t193188, NM(487), SITE(122168), t193189, uint32_t(2)); }); });
(void)({ const Value t193190 = P15_81853; ({ const Value t193191[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81852, NM(302), SITE(122169))))))}; invoke(t193190, NM(210), SITE(122170), t193191, uint32_t(3)); }); });
(void)({ const Value t193192 = P15_81853; ({ const Value t193193[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T6_81852, NM(302), SITE(122171))))))}; invoke(t193192, NM(210), SITE(122172), t193193, uint32_t(3)); }); });
(void)({ const Value t193194[] = {P15_81853, TX(12952), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_3034, undefined, t193194, uint32_t(6)); });
(void)({ const Value t193195 = P15_81853; ({ const Value t193196[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t193195, NM(487), SITE(122173), t193196, uint32_t(2)); }); });
if (((less(({ const Value t193197 = T6_81852; ({ const Value t193198[] = {Value(3.0)}; invoke(t193197, NM(61), SITE(122174), t193198, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K2_81850, NM(207), SITE(122175)), NM(577), SITE(122176)), Value(2.0), 0)) && less(get(get(K2_81850, NM(207), SITE(122177)), NM(577), SITE(122178)), Value((-7.0)), 1))) {
{ double e_81854 = 0.0;
for (; (e_81854 < 5.0); (e_81854 = (e_81854 + 1.0))) {
{
double t_81855 = ({ double t193200 = (num(get(K2_81850, NM(507), SITE(122179))) * 1.4); (t193200 + (e_81854 * 1.3)); }); double a2_81856 = (2.6 * std::sin(((t_81855 * 0.7) + e_81854))); double b_81857 = ((3.0 + (1.6 * std::sin(t_81855))) + (e_81854 * 0.5)); double f3_81858 = (0.2 * std::sin(({ double t193201 = (num(get(K2_81850, NM(507), SITE(122180))) * 16.0); (t193201 + e_81854); })));
(void)({ const Value t193202 = P15_81853; ({ const Value t193203[] = {listed({listed({Value((a2_81856 - 0.32)), Value((b_81857 + f3_81858))}), listed({Value(a2_81856), Value(b_81857)}), listed({Value((a2_81856 + 0.32)), Value((b_81857 + f3_81858))}), listed({Value(a2_81856), Value((b_81857 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t193202, NM(487), SITE(122181), t193203, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 96500
Value w13457(const Call& c) { (void)c;   const Value z_82061 = c.fn->held_()[0]; const Value K2_82059 = c.fn->held_()[1];  Value X_82068 = c[0]; 
return (less(z_82061, Value(52.0), 0) ? ({ const Value t193716 = get(K2_82059, NM(515), SITE(122522)); ({ const Value t193717[] = {X_82068}; invoke(t193716, NM(42), SITE(122523), t193717, uint32_t(1)); }); }) : ({ const Value t193718 = get(K2_82059, NM(104), SITE(122524)); ({ const Value t193719[] = {X_82068, z_82061}; invoke(t193718, NM(81), SITE(122525), t193719, uint32_t(2)); }); }));
}
// function 96530
Value w13465(const Call& c) { (void)c;   const Value f3_82112 = c.fn->held_()[0]; const Value n3_82111 = c.fn->held_()[1];  Value __82113 = c[0]; Value e_82114 = c[1]; 
return ({ const Value t193762[] = {Value((num(e_82114) / num(n3_82111)))}; call(f3_82112, undefined, t193762, uint32_t(1)); });
}
// outlets 96952
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82351 = c[0]; Value i_82352 = c[1]; Value T6_82353 = c[2]; 
Value P15_82354 = ({ const Value t194537[] = {K2_82351, T6_82353}; call(G.kit4_3044, undefined, t194537, uint32_t(2)); }); Value q2_82355 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_82356 = 0.0;
for (; (e_82356 < 6.0); (e_82356 = (e_82356 + 1.0))) {
{
double a2_82357 = ((-48.0) + (e_82356 * 16.0)); double h4_82358 = (6.0 + (2.0 * num(({ const Value t194539[] = {get(i_82352, NM(516), SITE(122995)), Value(e_82356)}; call(G.hash_268, undefined, t194539, uint32_t(2)); }))));
(void)({ const Value t194540 = P15_82354; ({ const Value t194541[] = {Value(a2_82357), Value((-3.0)), Value(16.0), Value((h4_82358 + 3.0)), element(q2_82355, Jmod(e_82356, 3.0))}; invoke(t194540, NM(488), SITE(122996), t194541, uint32_t(5)); }); });
(void)({ const Value t194542 = P15_82354; ({ const Value t194543[] = {Value((a2_82357 - 0.3)), Value(h4_82358), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t194542, NM(488), SITE(122997), t194543, uint32_t(5)); }); });
(void)({ const Value t194544 = P15_82354; ({ const Value t194545[] = {Value((a2_82357 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t194546 = get(i_82352, NM(516), SITE(122998)); add(t194546, Value(e_82356)); }), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t194544, NM(495), SITE(122999), t194545, uint32_t(10)); }); });
(void)({ const Value t194547 = P15_82354; ({ const Value t194548[] = {({ Value t194550 = listed({TX(12986), TX(12987), TX(12988), TX(2270), TX(12989), TX(12990)}); element(t194550, Jmod(num(({ double t194549 = e_82356; add(Value(t194549), get(i_82352, NM(516), SITE(123000))); })), 6.0)); }), Value((a2_82357 + 8.0)), Value((h4_82358 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t194547, NM(39), SITE(123001), t194548, uint32_t(5)); }); });
}
} }
(void)({ const Value t194551 = P15_82354; ({ const Value t194552[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t194551, NM(488), SITE(123002), t194552, uint32_t(5)); }); });
(void)({ const Value t194553 = P15_82354; ({ const Value t194554[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t194555 = P15_82354; ({ const Value t194556[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t194555, NM(491), SITE(123003), t194556, uint32_t(1)); }); })}; invoke(t194553, NM(487), SITE(123004), t194554, uint32_t(2)); }); });
for (Walk t194557(listed({listed({Value((-34.0)), TX(186), TX(2161)}), listed({Value((-27.0)), TX(139), TX(821), Value((-1.0))}), listed({Value((-14.0)), TX(1738), TX(12506)}), listed({Value(8.0), TX(772), TX(824)}), listed({Value(16.0), TX(186), TX(2158), Value((-1.0))}), listed({Value(30.0), TX(139), TX(11718)})})); t194557.next();) { const Value t194558 = listOf(t194557.now()); Value d_82359 = element(t194558, 0.0); Value k_82360 = element(t194558, 1.0); Value paint4_82361 = element(t194558, 2.0); Value dir_82362 = element(t194558, 3.0);
(void)({ const Value t194559 = K2_82351; ({ const Value t194560[] = {made(SHAPE(521), {k_82360, add(get(i_82352, NM(103), SITE(123005)), d_82359), ({ const Value t194561 = dir_82362; truthy(t194561) ? t194561 : Value(1.0); }), Value(0.0), Value(4.7), paint4_82361, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_82352, NM(522), SITE(123006))) - 1.0)), Value(function(w13495, "", 1, {K2_82351, i_82352}, 2))}; invoke(t194559, NM(1604), SITE(123007), t194560, uint32_t(3)); }); });
}
for (Walk t194562(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t194562.next();) { Value a2_82364 = t194562.now();
(void)({ const Value t194563[] = {P15_82354, a2_82364, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_82364)) & i32(15.0)))}; call(G.palm2_2727, undefined, t194563, uint32_t(5)); });
}
return undefined;
}
// function 97797
Value w13535(const Call& c) { (void)c;     Value p_82536 = c[0]; 
return add(({ const Value t194942 = Value((std::floor((num(p_82536) * 190.0)) / 100.0)); ({ const Value t194943[] = {Value(2.0)}; invoke(t194942, NM(437), SITE(123261), t194943, uint32_t(1)); }); }), TX(14));
}
// set6 97801
Value w13536(const Call& c) { (void)c;     Value n3_82537 = c[0]; Value f3_82538 = c[1]; 
return ({ const Value t194944 = global(NM(122), SITE(123262)); ({ const Value t194945[] = {made(SHAPE(6), {n3_82537}), Value(function(w13537, "", 2, {f3_82538}, 2))}; invoke(t194944, NM(123), SITE(123263), t194945, uint32_t(2)); }); });
}
// aloe 97989
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82764 = c[0]; 
double T6_82766 = (0.24 + (0.3 * num(f13568(1.0, s2_82764)))); Value L5_82767 = Value(array()); Value W9_82768 = Value(array()); double n3_82769 = 11.0;
{ double i_82771 = 0.0;
for (; (i_82771 < n3_82769); (i_82771 = (i_82771 + 1.0))) {
{
double a2_82772 = ((-1.7) + ((3.4 * i_82771) / (n3_82769 - 1.0))); double r4_82773 = (0.36 + (0.06 * num(f13568((3.0 + i_82771), s2_82764)))); double x_82774 = (std::sin(a2_82772) * r4_82773); double y_82775 = (T6_82766 + ((std::cos(a2_82772) * r4_82773) * 0.8));
(void)({ const Value t195205 = L5_82767; ({ const Value t195206[] = {listed({listed({Value((-0.03)), Value((T6_82766 - 0.02))}), listed({Value((x_82774 * 0.55)), Value(((T6_82766 + ((y_82775 - T6_82766) * 0.55)) + 0.05))}), listed({Value(x_82774), Value((y_82775 + 0.03))}), listed({Value((x_82774 * 0.6)), Value(((T6_82766 + ((y_82775 - T6_82766) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T6_82766 - 0.02))})})}; invoke(t195205, NM(2), SITE(123315), t195206, uint32_t(1)); }); });
}
} }
(void)({ const Value t195207 = L5_82767; ({ const Value t195208[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T6_82766 * 0.8))}), listed({Value((-0.05)), Value(T6_82766)}), listed({Value(0.05), Value(T6_82766)}), listed({Value(0.09), Value((T6_82766 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t195207, NM(2), SITE(123316), t195208, uint32_t(1)); }); });
{ double i_82776 = 0.0;
for (; (i_82776 < 3.0); (i_82776 = (i_82776 + 1.0))) {
{
double x_82777 = ((i_82776 - 1.0) * 0.13);
(void)({ const Value t195210 = W9_82768; ({ const Value t195211[] = {({ const Value t195212[] = {Value((x_82777 * 0.3)), Value((T6_82766 + 0.1)), Value(x_82777), Value((0.74 + (0.06 * num(f13568((30.0 + i_82776), s2_82764))))), Value(0.008)}; call(G.stick2_3079, undefined, t195212, uint32_t(5)); }), listed({listed({Value((x_82777 - 0.035)), Value((0.72 + (0.06 * num(f13568((30.0 + i_82776), s2_82764)))))}), listed({Value((x_82777 - 0.02)), Value((0.96 + (0.04 * num(f13568((40.0 + i_82776), s2_82764)))))}), listed({Value((x_82777 + 0.02)), Value((0.96 + (0.04 * num(f13568((40.0 + i_82776), s2_82764)))))}), listed({Value((x_82777 + 0.035)), Value((0.72 + (0.06 * num(f13568((30.0 + i_82776), s2_82764)))))})})}; invoke(t195210, NM(2), SITE(123317), t195211, uint32_t(2)); }); });
}
} }
return ({ const Value t195213[] = {L5_82767, W9_82768}; call(G.many2_3078, undefined, t195213, uint32_t(2)); });
}
// umbrella 98028
Value w13574(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195236[] = {Value(7.0), G.umbrella4_3085}; call(G.set6_3077, undefined, t195236, uint32_t(2)); });
}
// panes3 98220
Value w13609(const Call& c) { (void)c;     Value a2_82853 = c[0]; Value b_82854 = c[1]; Value n3_82855 = c[2]; Value y02_82856 = c[3]; Value y12_82857 = c[4]; Value t195326 = c[5]; if (t195326.undef()) t195326 = Value(0.08); Value gap3_82858 = t195326; 
Value t_82859 = TX(2);
double w_82860 = (({ double t195327 = (num(b_82854) - num(a2_82853)); (t195327 - (num(gap3_82858) * (num(n3_82855) - 1.0))); }) / num(n3_82855));
{ double i_82861 = 0.0;
for (; less(Value(i_82861), n3_82855, 0); (i_82861 = (i_82861 + 1.0))) {
{
Value x_82862 = add(a2_82853, Value(({ double t195329 = i_82861; (t195329 * num(add(Value(w_82860), gap3_82858))); })));
(void)(t_82859 = ({ Value t195334 = t_82859; add(t195334, glue({TX(89), ({ const Value t195330 = x_82862; ({ const Value t195331[] = {Value(2.0)}; invoke(t195330, NM(437), SITE(123359), t195331, uint32_t(1)); }); }), TX(67), y02_82856, TX(1829), y12_82857, TX(2092), ({ const Value t195332 = add(x_82862, Value(w_82860)); ({ const Value t195333[] = {Value(2.0)}; invoke(t195332, NM(437), SITE(123360), t195333, uint32_t(1)); }); }), TX(1829), y02_82856, TX(4008)})); }));
}
} }
return t_82859;
}
// each 98388
Value w13634(const Call& c) { (void)c;     Value j_82977 = c[0]; 
return made(SHAPE(230), {Value((equal(j_82977, Value(1.0)) ? 0.7 : 1.0))});
}
// pupils 98568
Value w13676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83153 = c[0]; Value q2_83154 = c[1]; Value T6_83155 = c[2]; 
const Value t195828 = listOf(({ const Value t195827[] = {K2_83153, q2_83154, T6_83155, Value(40.0), Value(1.1)}; call(G.walkOf_3129, undefined, t195827, uint32_t(5)); })); Value X_83156 = element(t195828, 0.0); Value dir_83157 = element(t195828, 1.0); Value walk6_83158 = element(t195828, 2.0); Value col_83159 = ({ Value t195831 = listed({listed({TX(13046), TX(13047)}), listed({TX(13048), TX(13049)}), listed({TX(1012), TX(13050)})}); element(t195831, double(i32((num(({ const Value t195829 = T6_83155; ({ const Value t195830[] = {Value(3.0)}; invoke(t195829, NM(61), SITE(123653), t195830, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_83160 = ({ const Value t195832[] = {T6_83155, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_3122, undefined, t195832, uint32_t(4)); });
{ double j_83161 = 0.0;
for (; less(Value(j_83161), n3_83160, 0); (j_83161 = (j_83161 + 1.0))) {
(void)({ const Value t195834 = K2_83153; ({ const Value t195835[] = {Value((num(X_83156) - (num(dir_83157) * ({ double t195837 = (j_83161 * 0.95); (t195837 + (({ double t195836 = j_83161; (t195836 == (num(n3_83160) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K2_83153, NM(507), SITE(123654))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t195838 = get(q2_83154, NM(522), SITE(123655)); add(t195838, Value((0.5 * Jmod(j_83161, 3.0)))); })) - 0.4)), ({ Obj* t195839 = object(8); copyInto(t195839, ({ const Value t195840 = K2_83153; ({ const Value t195841[] = {({ Value t195842 = get(q2_83154, NM(532), SITE(123656)); add(t195842, Value(j_83161)); })}; invoke(t195840, NM(578), SITE(123657), t195841, uint32_t(1)); }); })); t195839->put(NM(588), element(col_83159, 0.0)); t195839->put(NM(258), element(col_83159, 1.0)); t195839->put(NM(152), Value((0.66 + (0.18 * num(({ const Value t195843 = T6_83155; ({ const Value t195844[] = {Value((10.0 + j_83161))}; invoke(t195843, NM(61), SITE(123658), t195844, uint32_t(1)); }); })))))); t195839->put(NM(370), dir_83157); t195839->put(NM(784), Value(({ double t195845 = (num(walk6_83158) * 1.35); (t195845 + (j_83161 * 2.0)); }))); t195839->put(NM(84), (truthy(double(i32(j_83161) & i32(1.0))) ? TX(510) : ({ 0.0; undefined; }))); t195839->put(NM(790), TX(13051)); Value{t195839}; })}; invoke(t195834, NM(579), SITE(123659), t195835, uint32_t(3)); }); });
} }
return undefined;
}
// hens 98636
Value w13688(const Call& c) { (void)c;     Value K2_83205 = c[0]; Value q2_83206 = c[1]; Value T6_83207 = c[2]; 
{ double j_83208 = 0.0;
for (; (j_83208 < 5.0); (j_83208 = (j_83208 + 1.0))) {
{
double t_83209 = ({ double t196031 = (num(get(K2_83205, NM(507), SITE(123783))) * 0.35); (t196031 + (j_83208 * 1.7)); });
(void)({ const Value t196032 = K2_83205; ({ const Value t196033[] = {TX(1486), add(({ Value t196034 = get(q2_83206, NM(103), SITE(123784)); add(t196034, Value((j_83208 * 0.9))); }), Value((std::sin(t_83209) * 0.7))), Value((num(({ Value t196035 = get(q2_83206, NM(522), SITE(123785)); add(t196035, Value((0.5 * Jmod(j_83208, 3.0)))); })) - 0.5)), made(SHAPE(2049), {Value(((std::cos(t_83209) > 0.0) ? 1.0 : (-1.0))), Value((t_83209 * 7.0)), Value(((std::sin(({ double t196036 = (num(get(K2_83205, NM(507), SITE(123786))) * 2.0); (t196036 + (j_83208 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t196037 = listed({TX(13056), TX(13057), TX(13058)}); element(t196037, Jmod(j_83208, 3.0)); })})}; invoke(t196032, NM(1161), SITE(123787), t196033, uint32_t(4)); }); });
}
} }
return undefined;
}
// wheel5 98948
Value w13723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83395 = c[0]; Value P15_83396 = c[1]; Value x_83397 = c[2]; Value y_83398 = c[3]; Value r4_83399 = c[4]; Value n3_83400 = c[5]; Value col_83401 = c[6]; 
Value t_83402 = ({ const Value t196655 = K2_83395; ({ const Value t196656[] = {TX(13072), Value((num(({ const Value t196657[] = {get(get(K2_83395, NM(504), SITE(124179)), NM(541), SITE(124180)), Value(0.8), Value(9.0)}; call(G.clamp4_264, undefined, t196657, uint32_t(3)); })) * 0.32))}; invoke(t196655, NM(610), SITE(124181), t196656, uint32_t(2)); }); }); Value l_83403 = Value(array());
{ double j_83404 = 0.0;
for (; less(Value(j_83404), n3_83400, 0); (j_83404 = (j_83404 + 1.0))) {
{
Value a2_83405 = add(t_83402, Value((({ double t196659 = j_83404; (t196659 * G.TAU39_3108); }) / num(n3_83400))));
(void)({ const Value t196660 = l_83403; ({ const Value t196661[] = {listed({listed({add(x_83397, Value(((std::cos(num(a2_83405)) * num(r4_83399)) * 0.22))), add(y_83398, Value(((std::sin(num(a2_83405)) * num(r4_83399)) * 0.24)))}), listed({add(x_83397, Value((std::cos(num(a2_83405)) * num(r4_83399)))), add(y_83398, Value(((std::sin(num(a2_83405)) * num(r4_83399)) * 1.06)))})})}; invoke(t196660, NM(2), SITE(124182), t196661, uint32_t(1)); }); });
}
} }
(void)({ const Value t196662 = P15_83396; ({ const Value t196663[] = {l_83403, col_83401, Value(Jmax(1.1, (((0.3 * num(get(P15_83396, NM(302), SITE(124183)))) * num(r4_83399)) / 1.6)))}; invoke(t196662, NM(210), SITE(124184), t196663, uint32_t(3)); }); });
(void)({ const Value t196664 = get(K2_83395, NM(186), SITE(124185)); invoke(t196664, NM(119), SITE(124186), nullptr, uint32_t(0)); });
(void)({ const Value t196665 = get(K2_83395, NM(186), SITE(124187)); ({ const Value t196666[] = {({ const Value t196667 = P15_83396; ({ const Value t196668[] = {x_83397}; invoke(t196667, NM(481), SITE(124188), t196668, uint32_t(1)); }); }), ({ const Value t196669 = P15_83396; ({ const Value t196670[] = {y_83398}; invoke(t196669, NM(485), SITE(124189), t196670, uint32_t(1)); }); }), Value(({ double t196671 = (num(r4_83399) * 0.72); (t196671 * num(get(P15_83396, NM(302), SITE(124190)))); })), Value(({ double t196672 = (num(r4_83399) * 0.76); (t196672 * num(get(P15_83396, NM(302), SITE(124191)))); })), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196665, NM(324), SITE(124192), t196666, uint32_t(7)); }); });
(void)({ const Value t196673 = get(K2_83395, NM(186), SITE(124193)); invoke(t196673, NM(291), SITE(124194), nullptr, uint32_t(0)); });
return undefined;
}
// mokoro 99311
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83648 = c[0]; Value i_83649 = c[1]; Value T6_83650 = c[2]; 
if (!truthy(({ const Value t197458[] = {K2_83648, i_83649, Value((-160.0)), Value(160.0)}; call(G.wide2_3142, undefined, t197458, uint32_t(4)); }))) {
return undefined;
}
double u_83651 = Jmod(num(({ double t197461 = ((num(get(K2_83648, NM(507), SITE(124727))) * 0.9) / 300.0); add(Value(t197461), ({ const Value t197459 = T6_83650; ({ const Value t197460[] = {Value(1.0)}; invoke(t197459, NM(61), SITE(124728), t197460, uint32_t(1)); }); })); })), 2.0); double a2_83652 = ((((u_83651 < 1.0) ? u_83651 : (2.0 - u_83651)) * 300.0) - 150.0); double d_83653 = ((u_83651 < 1.0) ? 1.0 : (-1.0)); Value x_83654 = ({ const Value t197462 = K2_83648; ({ const Value t197463[] = {add(get(i_83649, NM(103), SITE(124729)), Value(a2_83652)), get(i_83649, NM(522), SITE(124730))}; invoke(t197462, NM(523), SITE(124731), t197463, uint32_t(2)); }); }); double y_83655 = ({ Value t197466 = ({ const Value t197464 = K2_83648; ({ const Value t197465[] = {Value(G.RIVER2_3150), get(i_83649, NM(522), SITE(124732))}; invoke(t197464, NM(524), SITE(124733), t197465, uint32_t(2)); }); }); (num(t197466) - (0.3 * std::sin((num(get(K2_83648, NM(507), SITE(124734))) * 1.4)))); }); Value P15_83656 = ({ const Value t197467[] = {K2_83648, x_83654, Value(y_83655), get(T6_83650, NM(302), SITE(124735)), get(T6_83650, NM(49), SITE(124736)), Value(d_83653)}; call(G.pen4_2849, undefined, t197467, uint32_t(6)); });
(void)({ const Value t197468[] = {K2_83648, x_83654, Value((y_83655 + 2.0)), Value((4.0 * num(get(T6_83650, NM(302), SITE(124737))))), Value(2.0)}; call(G.ripple_3148, undefined, t197468, uint32_t(5)); });
double sway2_83657 = (std::sin((num(get(K2_83648, NM(507), SITE(124738))) * 0.9)) * 0.5);
Value Q6_83658 = ({ const Value t197469[] = {K2_83648, Value((num(add(get(i_83649, NM(103), SITE(124739)), Value(a2_83652))) - (d_83653 * 2.0))), get(i_83649, NM(522), SITE(124740)), get(T6_83650, NM(49), SITE(124741)), Value(d_83653), Value((y_83655 - (0.2 * num(get(T6_83650, NM(302), SITE(124742))))))}; call(G.spot_3115, undefined, t197469, uint32_t(6)); });
(void)({ const Value t197470 = K2_83648; ({ const Value t197471[] = {get(K2_83648, NM(186), SITE(124743)), ({ const Value t197472 = Q6_83658; ({ const Value t197473[] = {Value(0.0)}; invoke(t197472, NM(481), SITE(124744), t197473, uint32_t(1)); }); }), ({ const Value t197474 = Q6_83658; ({ const Value t197475[] = {Value(0.0)}; invoke(t197474, NM(485), SITE(124745), t197475, uint32_t(1)); }); }), get(T6_83650, NM(302), SITE(124746)), ({ Obj* t197476 = object(5); copyInto(t197476, ({ const Value t197477 = K2_83648; ({ const Value t197478[] = {Value(Jmod(num(get(i_83649, NM(516), SITE(124747))), 37.0))}; invoke(t197477, NM(578), SITE(124748), t197478, uint32_t(1)); }); })); t197476->put(NM(370), Value(d_83653)); t197476->put(NM(49), get(T6_83650, NM(49), SITE(124749))); t197476->put(NM(507), get(K2_83648, NM(507), SITE(124750))); t197476->put(NM(361), TX(1080)); Value{t197476}; })}; invoke(t197470, NM(1614), SITE(124751), t197471, uint32_t(5)); }); });
Value S44_83659 = ({ const Value t197479[] = {K2_83648, add(add(get(i_83649, NM(103), SITE(124752)), Value(a2_83652)), Value((d_83653 * 0.8))), get(i_83649, NM(522), SITE(124753)), get(T6_83650, NM(49), SITE(124754)), Value(d_83653), Value((y_83655 - (0.12 * num(get(T6_83650, NM(302), SITE(124755))))))}; call(G.spot_3115, undefined, t197479, uint32_t(6)); });
(void)({ const Value t197480 = K2_83648; ({ const Value t197481[] = {get(K2_83648, NM(186), SITE(124756)), ({ const Value t197482 = S44_83659; ({ const Value t197483[] = {Value(0.0)}; invoke(t197482, NM(481), SITE(124757), t197483, uint32_t(1)); }); }), ({ const Value t197484 = S44_83659; ({ const Value t197485[] = {Value(0.0)}; invoke(t197484, NM(485), SITE(124758), t197485, uint32_t(1)); }); }), get(T6_83650, NM(302), SITE(124759)), ({ Obj* t197486 = object(5); copyInto(t197486, ({ const Value t197487 = K2_83648; ({ const Value t197488[] = {Value(Jmod(num(get(i_83649, NM(516), SITE(124760))), 41.0))}; invoke(t197487, NM(578), SITE(124761), t197488, uint32_t(1)); }); })); t197486->put(NM(370), Value(d_83653)); t197486->put(NM(49), get(T6_83650, NM(49), SITE(124762))); t197486->put(NM(507), get(K2_83648, NM(507), SITE(124763))); t197486->put(NM(361), TX(1324)); Value{t197486}; })}; invoke(t197480, NM(1614), SITE(124764), t197481, uint32_t(5)); }); });
(void)({ const Value t197489 = P15_83656; ({ const Value t197490[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_83657)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_83657 * 0.4))), Value(0.0)})})}), get(T6_83650, NM(49), SITE(124765)), Value(Jmax(0.8, (0.07 * num(get(T6_83650, NM(302), SITE(124766))))))}; invoke(t197489, NM(210), SITE(124767), t197490, uint32_t(3)); }); });
(void)({ const Value t197491 = P15_83656; ({ const Value t197492[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t197493 = T6_83650; ({ const Value t197494[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t197493, NM(484), SITE(124768), t197494, uint32_t(1)); }); })}; invoke(t197491, NM(487), SITE(124769), t197492, uint32_t(2)); }); });
return undefined;
}
// function 100484
Value w13869(const Call& c) { (void)c;   const Value P15_84127 = c.fn->held_()[0]; const Value mat5_84128 = c.fn->held_()[1];   
{ double e_84137 = 0.0;
for (; (e_84137 < 3.0); (e_84137 = (e_84137 + 1.0))) {
{
double x_84138 = (1.5 + (e_84137 * 0.62)); double h4_84139 = 1.05;
(void)({ const Value t198925 = P15_84127; ({ const Value t198926[] = {listed({listed({Value((x_84138 - 0.24)), Value(0.0)}), listed({Value((x_84138 - 0.3)), Value(0.6)}), listed({Value((x_84138 - 0.2)), Value(h4_84139)}), listed({Value((x_84138 + 0.2)), Value(h4_84139)}), listed({Value((x_84138 + 0.3)), Value(0.6)}), listed({Value((x_84138 + 0.24)), Value(0.0)})}), ({ const Value t198927[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_84128, undefined, t198927, uint32_t(1)); })}; invoke(t198925, NM(487), SITE(125690), t198926, uint32_t(2)); }); });
(void)({ const Value t198928 = P15_84127; ({ const Value t198929[] = {listed({listed({Value((x_84138 - 0.22)), Value((h4_84139 - 0.04))}), listed({Value((x_84138 - 0.1)), Value((h4_84139 + 0.2))}), listed({Value((x_84138 + 0.12)), Value((h4_84139 + 0.2))}), listed({Value((x_84138 + 0.22)), Value((h4_84139 - 0.04))})}), ({ const Value t198930[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_84128, undefined, t198930, uint32_t(1)); })}; invoke(t198928, NM(487), SITE(125691), t198929, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 100491
Value w13870(const Call& c) { (void)c;   const Value K2_84130 = c.fn->held_()[0]; const Value S44_84126 = c.fn->held_()[1];   
return ({ const Value t198931 = K2_84130; ({ const Value t198932[] = {add(get(S44_84126, NM(481), SITE(125692)), Value(0.7)), Value((num(get(S44_84126, NM(522), SITE(125693))) - 0.5)), ({ Obj* t198933 = object(6); copyInto(t198933, ({ const Value t198934 = K2_84130; ({ const Value t198935[] = {Value(double(i32(num(get(S44_84126, NM(532), SITE(125694)))) & i32(1023.0)))}; invoke(t198934, NM(578), SITE(125695), t198935, uint32_t(1)); }); })); t198933->put(NM(361), TX(1324)); t198933->put(NM(818), TX(1388)); t198933->put(NM(370), Value((-1.0))); t198933->put(NM(297), Value(2.0)); t198933->put(NM(597), TX(2174)); Value{t198933}; })}; invoke(t198931, NM(579), SITE(125696), t198932, uint32_t(3)); }); });
}
// r 100830
Value w13913(const Call& c) { Globals& G = *now_; (void)c;   const Value i_84262 = c.fn->held_()[0]; Box* e_84273 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_84274 = c[0]; 
return ({ const Value t199427[] = {get(i_84262, NM(516), SITE(125988)), n3_84274, e_84273->v}; call(G.hash_268, undefined, t199427, uint32_t(3)); });
}
// function 100838
Value w13914(const Call& c) { (void)c;   const Value K2_84261 = c.fn->held_()[0]; const Value z_84265 = c.fn->held_()[1];  Value X_84278 = c[0]; 
return ({ const Value t199428 = get(K2_84261, NM(104), SITE(125989)); ({ const Value t199429[] = {X_84278, Value((num(z_84265) - 1.4))}; invoke(t199428, NM(81), SITE(125990), t199429, uint32_t(2)); }); });
}
// taro 101264
Value w13980(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200009[] = {Value(5.0), G.taro_3222}; call(G.set7_3205, undefined, t200009, uint32_t(2)); });
}
// darkbush 101264
Value w13988(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200021[] = {Value(4.0), Value(function(w13989, "", 1, {}, 2))}; call(G.set7_3205, undefined, t200021, uint32_t(2)); });
}
// foot4 101944
Value w14001(const Call& c) { (void)c;     Value K2_84667 = c[0]; Value X_84668 = c[1]; Value z_84669 = c[2]; 
return listed({({ const Value t200113 = K2_84667; ({ const Value t200114[] = {X_84668, z_84669}; invoke(t200113, NM(523), SITE(126302), t200114, uint32_t(2)); }); }), ({ Value t200121 = ({ const Value t200115 = K2_84667; ({ const Value t200116[] = {(less(z_84669, Value(52.0), 0) ? ({ const Value t200117 = get(K2_84667, NM(515), SITE(126303)); ({ const Value t200118[] = {X_84668}; invoke(t200117, NM(42), SITE(126304), t200118, uint32_t(1)); }); }) : ({ const Value t200119 = get(K2_84667, NM(104), SITE(126305)); ({ const Value t200120[] = {X_84668, z_84669}; invoke(t200119, NM(81), SITE(126306), t200120, uint32_t(2)); }); })), z_84669}; invoke(t200115, NM(524), SITE(126307), t200116, uint32_t(2)); }); }); add(t200121, Value((less(z_84669, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t200122 = get(K2_84667, NM(116), SITE(126308)); (num(t200122) / num(add(z_84669, get(K2_84667, NM(517), SITE(126309))))); }))});
}
// spirit 102828
Value w14069(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85323 = c[0]; Value q2_85324 = c[1]; Value T6_85325 = c[2]; 
const Value t202117 = T6_85325; needObject(t202117); Value m3_85326 = get(t202117, NM(302), SITE(127593)); Value P15_85327 = ({ const Value t202118[] = {K2_85323, get(T6_85325, NM(7), SITE(127594)), get(T6_85325, NM(8), SITE(127595)), m3_85326, get(T6_85325, NM(190), SITE(127596))}; call(G.pen5_3198, undefined, t202118, uint32_t(5)); }); Value f3_85328 = get(T6_85325, NM(204), SITE(127597)); const Value t202119 = K2_85323; needObject(t202119); Value c2_85329 = get(t202119, NM(186), SITE(127598)); Value time_85330 = get(t202119, NM(507), SITE(127599));
(void)({ const Value t202120 = T6_85325; ({ const Value t202121[] = {get(T6_85325, NM(7), SITE(127600)), get(T6_85325, NM(8), SITE(127601)), Value(0.7)}; invoke(t202120, NM(239), SITE(127602), t202121, uint32_t(3)); }); });
(void)({ const double t202122 = 0.9; set(c2_85329, NM(290), Value(t202122), SITE(127603)); t202122; });
(void)({ const Value t202123 = P15_85327; ({ const Value t202124[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t202125[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_85328, undefined, t202125, uint32_t(1)); })}; invoke(t202123, NM(488), SITE(127604), t202124, uint32_t(5)); }); });
(void)({ const Value t202126 = P15_85327; ({ const Value t202127[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t202128[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_85328, undefined, t202128, uint32_t(1)); })}; invoke(t202126, NM(488), SITE(127605), t202127, uint32_t(5)); }); });
(void)({ const Value t202129 = P15_85327; ({ const Value t202130[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t202131[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_85328, undefined, t202131, uint32_t(1)); })}; invoke(t202129, NM(488), SITE(127606), t202130, uint32_t(5)); }); });
(void)({ const Value t202132 = P15_85327; ({ const Value t202133[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t202134 = K2_85323; ({ const Value t202135[] = {({ const Value t202136 = K2_85323; ({ const Value t202137[] = {({ const Value t202138 = get(K2_85323, NM(207), SITE(127607)); ({ const Value t202139[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t202138, NM(193), SITE(127608), t202139, uint32_t(1)); }); }), G.WARM15_3189, Value((0.8 * num(get(get(K2_85323, NM(207), SITE(127609)), NM(65), SITE(127610)))))}; invoke(t202136, NM(480), SITE(127611), t202137, uint32_t(3)); }); })}; invoke(t202134, NM(479), SITE(127612), t202135, uint32_t(1)); }); })}; invoke(t202132, NM(488), SITE(127613), t202133, uint32_t(5)); }); });
(void)({ const Value t202140 = P15_85327; ({ const Value t202141[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t202142[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_85328, undefined, t202142, uint32_t(1)); })}; invoke(t202140, NM(722), SITE(127614), t202141, uint32_t(2)); }); });
(void)({ const Value t202143 = P15_85327; ({ const Value t202144[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t202145[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_85328, undefined, t202145, uint32_t(1)); })}; invoke(t202143, NM(722), SITE(127615), t202144, uint32_t(3)); }); });
(void)({ const Value t202146 = P15_85327; ({ const Value t202147[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t202148[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_85328, undefined, t202148, uint32_t(1)); }), Value(false)}; invoke(t202146, NM(349), SITE(127616), t202147, uint32_t(5)); }); });
if (less(get(get(K2_85323, NM(207), SITE(127617)), NM(65), SITE(127618)), Value(0.01), 1)) {
(void)({ const Value t202149[] = {K2_85323, ({ const Value t202150 = P15_85327; ({ const Value t202151[] = {Value(0.0)}; invoke(t202150, NM(481), SITE(127619), t202151, uint32_t(1)); }); }), ({ const Value t202152 = P15_85327; ({ const Value t202153[] = {Value(1.6)}; invoke(t202152, NM(485), SITE(127620), t202153, uint32_t(1)); }); }), Value((1.6 * num(m3_85326))), G.WARM15_3189, Value((0.4 * num(get(get(K2_85323, NM(207), SITE(127621)), NM(65), SITE(127622)))))}; call(G.glow3_3199, undefined, t202149, uint32_t(6)); });
}
{ double e_85331 = 0.0;
for (; (e_85331 < 3.0); (e_85331 = (e_85331 + 1.0))) {
{
Value u_85332 = f379(time_85330, 0.2, e_85331, Value(3.0), undefined);
(void)({ Value t202162 = ({ const Value t202155 = P15_85327; ({ const Value t202156[] = {Value((0.55 + (std::sin(({ double t202157 = (num(u_85332) * 6.0); (t202157 + e_85331); })) * 0.1)))}; invoke(t202155, NM(481), SITE(127623), t202156, uint32_t(1)); }); }); Value t202163 = ({ const Value t202158 = P15_85327; ({ const Value t202159[] = {Value((1.4 + (num(u_85332) * 1.5)))}; invoke(t202158, NM(485), SITE(127624), t202159, uint32_t(1)); }); }); double t202164 = ((0.05 + (num(u_85332) * 0.18)) * num(m3_85326)); Value t202165 = ({ const Value t202160 = K2_85323; ({ const Value t202161[] = {get(get(K2_85323, NM(207), SITE(127625)), NM(506), SITE(127626)), G.WHITE14_3188, Value(0.3)}; invoke(t202160, NM(480), SITE(127627), t202161, uint32_t(3)); }); }); double t202166 = (0.3 * (1.0 - num(u_85332))); f417(c2_85329, t202162, t202163, t202164, t202165, Value(t202166), Value(e_85331)); });
}
} }
return undefined;
}
// oilpalm 103682
Value w14128(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203298[] = {Value(6.0), ({ const Value t203299[] = {G.oilpalm_3282}; call(G.mid3_3228, undefined, t203299, uint32_t(1)); })}; call(G.set7_3205, undefined, t203298, uint32_t(2)); });
}
// dawnballoons 104747
Value w14180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86166 = c[0]; Value i_86167 = c[1]; Value T6_86168 = c[2]; 
double t_86169 = Jmod((Jmod(num(get(get(K2_86166, NM(268), SITE(129144)), NM(174), SITE(129145))), 24.0) + 24.0), 24.0); double up6_86170 = ({ double t204533 = ({ Value t204530 = ({ const Value t204528[] = {Value(t_86169), Value(5.2), Value(6.0)}; call(G.ease_267, undefined, t204528, uint32_t(3)); }); (num(t204530) * (1.0 - num(({ const Value t204529[] = {Value(t_86169), Value(8.2), Value(9.0)}; call(G.ease_267, undefined, t204529, uint32_t(3)); })))); }); (t204533 * (1.0 - num(({ const Value t204531[] = {({ Value t204532 = get(get(K2_86166, NM(504), SITE(129146)), NM(542), SITE(129147)); add(t204532, Value((num(get(get(K2_86166, NM(504), SITE(129148)), NM(541), SITE(129149))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t204531, uint32_t(3)); })))); }); const Value t204534 = K2_86166; needObject(t204534); Value c2_86171 = get(t204534, NM(186), SITE(129150)); Value L5_86172 = get(t204534, NM(207), SITE(129151)); Value css12_86173 = get(t204534, NM(479), SITE(129152)); Value mixc18_86174 = get(t204534, NM(480), SITE(129153));
if ((up6_86170 < 0.02)) {
return undefined;
}
{ Box* j_86175 = box(Value(0.0));
for (bool t204535 = false;; t204535 = true) { if (t204535) { j_86175 = box(j_86175->v); (j_86175->v = Value((num(j_86175->v) + 1.0)));
 } if (!less(j_86175->v, Value(9.0), 0)) break;
{
double z_86177 = (700.0 + (1500.0 * num(f14181(1.0, i_86167, j_86175)))); double m3_86178 = ({ Value t204536 = get(K2_86166, NM(116), SITE(129154)); (num(t204536) / num(add(Value(z_86177), get(K2_86166, NM(517), SITE(129155))))); }); double h4_86179 = ({ double t204540 = ({ double t204538 = (40.0 + (260.0 * num(f14181(2.0, i_86167, j_86175)))); (t204538 * num(({ const Value t204537[] = {Value(t_86169), Value(5.2), Value(6.8)}; call(G.ease_267, undefined, t204537, uint32_t(3)); }))); }); (t204540 + (8.0 * std::sin(num(({ double t204539 = (num(get(K2_86166, NM(507), SITE(129156))) * 0.05); add(Value(t204539), j_86175->v); }))))); }); Value X_86180 = add(({ Value t204541 = get(i_86167, NM(103), SITE(129157)); add(t204541, Value(((num(f14181(3.0, i_86167, j_86175)) - 0.5) * 1100.0))); }), Value(((t_86169 - 6.0) * 160.0))); Value x_86181 = ({ const Value t204542 = K2_86166; ({ const Value t204543[] = {X_86180, Value(z_86177)}; invoke(t204542, NM(523), SITE(129158), t204543, uint32_t(2)); }); }); Value y_86182 = ({ const Value t204544 = K2_86166; ({ const Value t204545[] = {add(({ const Value t204546 = get(K2_86166, NM(515), SITE(129159)); ({ const Value t204547[] = {get(i_86167, NM(103), SITE(129160))}; invoke(t204546, NM(42), SITE(129161), t204547, uint32_t(1)); }); }), Value(h4_86179)), Value(z_86177)}; invoke(t204544, NM(524), SITE(129162), t204545, uint32_t(2)); }); }); double R6_86183 = (11.0 * m3_86178); Value q2_86184 = ({ Value t204548 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t204548, double(i32((num(f14181(4.0, i_86167, j_86175)) * 4.0)) | i32(0.0))); }); double burn2_86185 = Jpow(Jmax(0.0, std::sin(({ double t204549 = (num(get(K2_86166, NM(507), SITE(129163))) * 0.7); (t204549 + (num(j_86175->v) * 2.0)); }))), 8.0);
if ((less(x_86181, Value((num(get(get(K2_86166, NM(488), SITE(129164)), NM(7), SITE(129165))) - (R6_86183 * 2.0))), 0) || less(x_86181, add(get(K2_86166, NM(526), SITE(129166)), Value((R6_86183 * 2.0))), 1))) {
continue;
}
(void)({ const Value t204550 = c2_86171; invoke(t204550, NM(35), SITE(129167), nullptr, uint32_t(0)); });
(void)({ const Value t204551 = c2_86171; const Value t204553 = get(t204551, NM(30), SITE(129168)); const double t204554 = (num(t204553) * up6_86170); set(t204551, NM(30), Value(t204554), SITE(129169)); t204554; });
Value col_86186 = ({ const Value t204555[] = {({ const Value t204556[] = {({ const Value t204557 = L5_86172; ({ const Value t204558[] = {q2_86184}; invoke(t204557, NM(193), SITE(129170), t204558, uint32_t(1)); }); }), get(L5_86172, NM(506), SITE(129171)), Value((0.2 + (z_86177 / 8000.0)))}; call(mixc18_86174, undefined, t204556, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_86185) * num(get(L5_86172, NM(65), SITE(129172)))))}; call(mixc18_86174, undefined, t204555, uint32_t(3)); });
(void)({ const Value t204559 = c2_86171; invoke(t204559, NM(119), SITE(129173), nullptr, uint32_t(0)); });
(void)({ const Value t204560 = c2_86171; ({ const Value t204561[] = {Value((num(x_86181) - (R6_86183 * 0.22))), y_86182}; invoke(t204560, NM(326), SITE(129174), t204561, uint32_t(2)); }); });
(void)({ const Value t204562 = c2_86171; ({ const Value t204563[] = {Value((num(x_86181) - (R6_86183 * 0.5))), Value((num(y_86182) - (R6_86183 * 0.6))), Value((num(x_86181) - R6_86183)), Value((num(y_86182) - (R6_86183 * 1.0))), Value((num(x_86181) - R6_86183)), Value((num(y_86182) - (R6_86183 * 1.5)))}; invoke(t204562, NM(338), SITE(129175), t204563, uint32_t(6)); }); });
(void)({ const Value t204564 = c2_86171; ({ const Value t204565[] = {x_86181, Value((num(y_86182) - (R6_86183 * 1.5))), Value(R6_86183), Value(M_PI), Value(0.0)}; invoke(t204564, NM(275), SITE(129176), t204565, uint32_t(5)); }); });
(void)({ const Value t204566 = c2_86171; ({ const Value t204567[] = {add(x_86181, Value(R6_86183)), Value((num(y_86182) - R6_86183)), add(x_86181, Value((R6_86183 * 0.5))), Value((num(y_86182) - (R6_86183 * 0.6))), add(x_86181, Value((R6_86183 * 0.22))), y_86182}; invoke(t204566, NM(338), SITE(129177), t204567, uint32_t(6)); }); });
(void)({ const Value t204568 = c2_86171; invoke(t204568, NM(277), SITE(129178), nullptr, uint32_t(0)); });
(void)({ const Value t204570 = ({ const Value t204569[] = {col_86186}; call(css12_86173, undefined, t204569, uint32_t(1)); }); set(c2_86171, NM(27), t204570, SITE(129179)); t204570; });
(void)({ const Value t204571 = c2_86171; invoke(t204571, NM(204), SITE(129180), nullptr, uint32_t(0)); });
(void)({ const Value t204573 = ({ const Value t204572[] = {get(K2_86166, NM(49), SITE(129181)), Value(0.4)}; call(css12_86173, undefined, t204572, uint32_t(2)); }); set(c2_86171, NM(289), t204573, SITE(129182)); t204573; });
(void)({ const double t204574 = 0.7; set(c2_86171, NM(290), Value(t204574), SITE(129183)); t204574; });
(void)({ const Value t204575 = c2_86171; invoke(t204575, NM(291), SITE(129184), nullptr, uint32_t(0)); });
if ((R6_86183 > 5.0)) {
{
(void)({ const Value t204576 = c2_86171; invoke(t204576, NM(119), SITE(129185), nullptr, uint32_t(0)); });
for (Walk t204577(listed({Value((-0.45)), Value(0.45)})); t204577.next();) { Value e_86188 = t204577.now();
{
(void)({ const Value t204578 = c2_86171; ({ const Value t204579[] = {add(x_86181, Value(((num(e_86188) * R6_86183) * 0.3))), y_86182}; invoke(t204578, NM(326), SITE(129186), t204579, uint32_t(2)); }); });
(void)({ const Value t204580 = c2_86171; ({ const Value t204581[] = {add(x_86181, Value(((num(e_86188) * R6_86183) * 1.5))), Value((num(y_86182) - (R6_86183 * 1.3))), x_86181, Value((num(y_86182) - (R6_86183 * 2.5)))}; invoke(t204580, NM(327), SITE(129187), t204581, uint32_t(4)); }); });
}
}
(void)({ const Value t204582 = c2_86171; invoke(t204582, NM(291), SITE(129188), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t204587 = ({ const Value t204583[] = {({ const Value t204584[] = {({ const Value t204585 = L5_86172; ({ const Value t204586[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t204585, NM(193), SITE(129189), t204586, uint32_t(1)); }); }), get(L5_86172, NM(506), SITE(129190)), Value(0.2)}; call(mixc18_86174, undefined, t204584, uint32_t(3)); })}; call(css12_86173, undefined, t204583, uint32_t(1)); }); set(c2_86171, NM(27), t204587, SITE(129191)); t204587; });
(void)({ const Value t204588 = c2_86171; ({ const Value t204589[] = {Value((num(x_86181) - (R6_86183 * 0.16))), add(y_86182, Value((R6_86183 * 0.32))), Value((R6_86183 * 0.32)), Value((R6_86183 * 0.24))}; invoke(t204588, NM(46), SITE(129192), t204589, uint32_t(4)); }); });
if (((burn2_86185 > 0.1) && less(get(L5_86172, NM(65), SITE(129193)), Value(0.1), 1))) {
(void)({ const Value t204590[] = {K2_86166, x_86181, Value((num(y_86182) - (R6_86183 * 0.1))), Value((R6_86183 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_86185))}; call(G.glow3_3199, undefined, t204590, uint32_t(6)); });
}
(void)({ const Value t204591 = c2_86171; invoke(t204591, NM(40), SITE(129194), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// flats 105470
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value X_86712 = c[0]; Value z_86713 = c[1]; Value base11_86714 = c[2]; Value k_86715 = c[3]; Value sd_86716 = c[4]; 
Value n3_86717 = ({ const Value t205961[] = {sd_86716, k_86715, X_86712, z_86713}; call(G.roll2_3321, undefined, t205961, uint32_t(4)); }); double off3_86718 = Jmax(0.0, (num(z_86713) - 45.0));
return ({ Value t205966 = add(base11_86714, Value(((num(({ const Value t205962[] = {Value(off3_86718), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t205962, uint32_t(3)); })) * 1.1) * num(n3_86717)))); add(t205966, Value((less(z_86713, Value(5000.0), 1) ? ({ double t205965 = (less(z_86713, Value(20000.0), 1) ? 190.0 : 80.0); (t205965 * num(({ const Value t205963[] = {({ const Value t205964[] = {sd_86716, add(k_86715, Value(160.0)), Value((num(X_86712) / 16000.0))}; call(G.noise_269, undefined, t205964, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t205963, uint32_t(3)); }))); }) : 0.0))); });
}
// cloth 106585
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87239 = c[0]; Value X_87240 = c[1]; Value z_87241 = c[2]; Value dir_87242 = c[3]; Value l_87243 = c[4]; Value col_87244 = c[5]; Value ink2_87245 = c[6]; 
const Value t207670 = listOf(({ const Value t207669[] = {K2_87239, X_87240, z_87241}; call(G.foot4_3249, undefined, t207669, uint32_t(3)); })); Value x_87246 = element(t207670, 0.0); Value y_87247 = element(t207670, 1.0); Value m3_87248 = element(t207670, 2.0); Value P15_87249 = ({ const Value t207671[] = {K2_87239, x_87246, y_87247, m3_87248, ({ const Value t207672 = ink2_87245; truthy(t207672) ? t207672 : get(K2_87239, NM(190), SITE(131002)); }), dir_87242}; call(G.pen5_3198, undefined, t207671, uint32_t(6)); });
(void)({ const double t207673 = 0.8; set(get(K2_87239, NM(186), SITE(131003)), NM(290), Value(t207673), SITE(131004)); t207673; });
(void)({ const Value t207674 = P15_87249; ({ const Value t207675[] = {l_87243, ({ const Value t207676 = K2_87239; ({ const Value t207677[] = {({ const Value t207678 = K2_87239; ({ const Value t207679[] = {({ const Value t207680 = K2_87239; ({ const Value t207681[] = {z_87241, ({ const Value t207682 = get(K2_87239, NM(207), SITE(131005)); ({ const Value t207683[] = {col_87244}; invoke(t207682, NM(193), SITE(131006), t207683, uint32_t(1)); }); })}; invoke(t207680, NM(372), SITE(131007), t207681, uint32_t(2)); }); }), get(get(K2_87239, NM(207), SITE(131008)), NM(104), SITE(131009)), Value((0.3 * num(get(get(K2_87239, NM(207), SITE(131010)), NM(65), SITE(131011)))))}; invoke(t207678, NM(480), SITE(131012), t207679, uint32_t(3)); }); })}; invoke(t207676, NM(479), SITE(131013), t207677, uint32_t(1)); }); })}; invoke(t207674, NM(487), SITE(131014), t207675, uint32_t(2)); }); });
return P15_87249;
}
// function 108189
Value w14428(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87635 = c.fn->held_()[0]; const Value x_87636 = c.fn->held_()[1]; const Value e_87637 = c.fn->held_()[2];   
if (less(({ const Value t208376 = S44_87635; ({ const Value t208377[] = {Value(70.0)}; invoke(t208376, NM(61), SITE(131430), t208377, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208378[] = {get(S44_87635, NM(1204), SITE(131431)), add(get(S44_87635, NM(481), SITE(131432)), x_87636), add(get(S44_87635, NM(522), SITE(131433)), Value(0.4)), Value(double(i32(num(add(get(S44_87635, NM(532), SITE(131434)), e_87637))) & i32(4095.0))), made(SHAPE(273), {Value((less(({ const Value t208379 = S44_87635; ({ const Value t208380[] = {Value(72.0)}; invoke(t208379, NM(61), SITE(131435), t208380, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3251, undefined, t208378, uint32_t(5)); });
} else {
(void)({ const Value t208381 = S44_87635; ({ const Value t208382[] = {x_87636, made(SHAPE(2068), {Value((-0.4)), Value((less(({ const Value t208383 = S44_87635; ({ const Value t208384[] = {Value(72.0)}; invoke(t208383, NM(61), SITE(131436), t208384, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t208385 = S44_87635; ({ const Value t208386[] = {Value(71.0)}; invoke(t208385, NM(61), SITE(131437), t208386, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1080) : TX(509))}), e_87637}; invoke(t208381, NM(579), SITE(131438), t208382, uint32_t(3)); }); });
}
return undefined;
}
// N32 108675
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87895 = c[0]; Value k_87896 = c[1]; Value X_87897 = c[2]; Value a2_87898 = c[3]; Value b_87899 = c[4]; Value c2_87900 = c[5]; 
return Value(({ double t209159 = ({ double t209157 = (num(({ const Value t209155[] = {sd_87895, k_87896, Value((num(X_87897) / num(a2_87898)))}; call(G.noise_269, undefined, t209155, uint32_t(3)); })) * 0.6); (t209157 + (num(({ const Value t209156[] = {sd_87895, add(k_87896, Value(40.0)), Value((num(X_87897) / num(b_87899)))}; call(G.noise_269, undefined, t209156, uint32_t(3)); })) * 0.27)); }); (t209159 + (num(({ const Value t209158[] = {sd_87895, add(k_87896, Value(80.0)), Value((num(X_87897) / num(c2_87900)))}; call(G.noise_269, undefined, t209158, uint32_t(3)); })) * 0.13)); }));
}
// function 108721
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value e_87967 = c[0]; 
return ({ const Value t209226 = ({ const Value t209225[] = {e_87967}; call(G.early_3410, undefined, t209225, uint32_t(1)); }); !truthy(t209226) ? t209226 : Value(less(get(get(e_87967, NM(504), SITE(131873)), NM(542), SITE(131874)), Value(0.3), 0)); });
}
// ground 109115
Value w14536(const Call& c) { Globals& G = *now_; (void)c;     Value d_87985 = c[0]; 
return ({ const Value t209236[] = {d_87985}; call(G.rice_3204, undefined, t209236, uint32_t(1)); });
}
// whitechapel 110677
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88595 = c[0]; Value i_88596 = c[1]; Value T6_88597 = c[2]; 
const Value t211018 = T6_88597; needObject(t211018); Value r4_88598 = get(t211018, NM(61), SITE(132933)); Value P15_88599 = ({ const Value t211019[] = {K2_88595, i_88596, T6_88597}; call(G.begin_3445, undefined, t211019, uint32_t(3)); }); Value q2_88600 = ({ const Value t211020 = T6_88597; ({ const Value t211021[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t211020, NM(484), SITE(132934), t211021, uint32_t(1)); }); }); Value roof6_88601 = ({ const Value t211022 = T6_88597; ({ const Value t211023[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t211022, NM(484), SITE(132935), t211023, uint32_t(1)); }); });
(void)({ const Value t211024 = P15_88599; ({ const Value t211025[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_88600}; invoke(t211024, NM(488), SITE(132936), t211025, uint32_t(5)); }); });
(void)({ const Value t211026 = P15_88599; ({ const Value t211027[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof6_88601}; invoke(t211026, NM(487), SITE(132937), t211027, uint32_t(2)); }); });
(void)({ const Value t211028 = P15_88599; ({ const Value t211029[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_88600}; invoke(t211028, NM(488), SITE(132938), t211029, uint32_t(5)); }); });
(void)({ const Value t211030 = P15_88599; ({ const Value t211031[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof6_88601}; invoke(t211030, NM(487), SITE(132939), t211031, uint32_t(2)); }); });
(void)({ const Value t211032 = P15_88599; ({ const Value t211033[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_88600}; invoke(t211032, NM(488), SITE(132940), t211033, uint32_t(5)); }); });
(void)({ const Value t211034 = P15_88599; ({ const Value t211035[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof6_88601}; invoke(t211034, NM(487), SITE(132941), t211035, uint32_t(2)); }); });
(void)({ const Value t211036 = P15_88599; ({ const Value t211037[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t211036, NM(210), SITE(132942), t211037, uint32_t(1)); }); });
{ double e_88602 = 0.0;
for (; (e_88602 < 4.0); (e_88602 = (e_88602 + 1.0))) {
(void)({ const Value t211039 = P15_88599; ({ const Value t211040[] = {listed({listed({Value(((-1.6) + (e_88602 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_88602 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_88602 * 3.2))), Value(3.5), Value(((-0.4) + (e_88602 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_88602 * 3.2))), Value(1.2)})}), ({ const Value t211041[] = {K2_88595, ({ const Value t211042[] = {Value(e_88602)}; call(r4_88598, undefined, t211042, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane7_3197, undefined, t211041, uint32_t(3)); })}; invoke(t211039, NM(722), SITE(132943), t211040, uint32_t(2)); }); });
} }
(void)({ const Value t211043 = P15_88599; ({ const Value t211044[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t211045 = T6_88597; ({ const Value t211046[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t211045, NM(484), SITE(132944), t211046, uint32_t(1)); }); })}; invoke(t211043, NM(488), SITE(132945), t211044, uint32_t(5)); }); });
(void)({ Value t211049 = get(i_88596, NM(516), SITE(132946)); f3305(K2_88595, P15_88599, Value(17.0), Value(11.0), t211049, ({ const Value t211047 = T6_88597; ({ const Value t211048[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t211047, NM(484), SITE(132947), t211048, uint32_t(1)); }); }), TX(2243)); });
return undefined;
}
// boards 111033
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88832 = c[0]; Value q2_88833 = c[1]; Value T6_88834 = c[2]; 
Value P15_88835 = ({ const Value t211774[] = {K2_88832, T6_88834}; call(G.small6_3446, undefined, t211774, uint32_t(2)); }); const Value t211775 = T6_88834; needObject(t211775); Value r4_88836 = get(t211775, NM(61), SITE(133362));
{ double j_88837 = 0.0;
for (; (j_88837 < 7.0); (j_88837 = (j_88837 + 1.0))) {
{
double a2_88838 = ((-3.0) + (j_88837 * 0.85)); double h4_88839 = (2.0 + (0.7 * num(({ const Value t211777[] = {Value(j_88837)}; call(r4_88836, undefined, t211777, uint32_t(1)); })))); double t_88840 = (0.18 * (num(({ const Value t211778[] = {Value((20.0 + j_88837))}; call(r4_88836, undefined, t211778, uint32_t(1)); })) - 0.3));
(void)({ const Value t211779 = P15_88835; ({ const Value t211780[] = {listed({listed({Value((a2_88838 - 0.16)), Value(0.0)}), listed({Value(((a2_88838 - 0.34) + (t_88840 * 0.5))), Value((h4_88839 * 0.5)), Value((a2_88838 + t_88840)), Value(h4_88839)}), listed({Value(((a2_88838 + 0.34) + (t_88840 * 0.5))), Value((h4_88839 * 0.5)), Value((a2_88838 + 0.16)), Value(0.0)})}), ({ const Value t211781 = T6_88834; ({ const Value t211782[] = {({ Value t211785 = G.SHADE_3441; element(t211785, Jmod(({ double t211784 = j_88837; (t211784 + double(i32((num(({ const Value t211783[] = {Value(9.0)}; call(r4_88836, undefined, t211783, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t211781, NM(204), SITE(133363), t211782, uint32_t(1)); }); })}; invoke(t211779, NM(722), SITE(133364), t211780, uint32_t(2)); }); });
(void)({ const Value t211786 = P15_88835; ({ const Value t211787[] = {listed({listed({listed({Value(a2_88838), Value(0.1)}), listed({Value((a2_88838 + t_88840)), Value((h4_88839 - 0.1))})})}), ({ const Value t211788 = K2_88832; ({ const Value t211789[] = {G.WHITE17_3434, Value(0.55)}; invoke(t211788, NM(479), SITE(133365), t211789, uint32_t(2)); }); }), Value(0.8)}; invoke(t211786, NM(210), SITE(133366), t211787, uint32_t(3)); }); });
}
} }
(void)({ const Value t211790 = P15_88835; ({ const Value t211791[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t211792 = T6_88834; ({ const Value t211793[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t211792, NM(204), SITE(133367), t211793, uint32_t(1)); }); })}; invoke(t211790, NM(488), SITE(133368), t211791, uint32_t(5)); }); });
if (less(get(get(K2_88832, NM(207), SITE(133369)), NM(65), SITE(133370)), Value(0.5), 0)) {
(void)({ const Value t211794[] = {K2_88832, add(get(q2_88833, NM(103), SITE(133371)), Value(4.2)), get(q2_88833, NM(522), SITE(133372)), get(q2_88833, NM(532), SITE(133373)), made(SHAPE(636), {TX(509)})}; call(G.swim_3452, undefined, t211794, uint32_t(5)); });
}
return undefined;
}
// strollers 111043
Value w14671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88841 = c[0]; Value q2_88842 = c[1]; Value T6_88843 = c[2]; 
const Value t211795 = T6_88843; needObject(t211795); Value r4_88844 = get(t211795, NM(61), SITE(133374)); const Value t211799 = listOf(({ const Value t211796[] = {({ Value t211798 = get(K2_88841, NM(507), SITE(133375)); add(t211798, Value((num(({ const Value t211797[] = {Value(2.0)}; call(r4_88844, undefined, t211797, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_3477, undefined, t211796, uint32_t(3)); })); Value at19_88845 = element(t211799, 0.0); Value dir_88846 = element(t211799, 1.0); double u_88847 = (num(at19_88845) * num(dir_88846)); double k_88848 = double(i32(num(get(q2_88842, NM(532), SITE(133376)))) & i32(63.0)); bool onsand_88849 = less(get(q2_88842, NM(522), SITE(133377)), Value(60.0), 1);
if (onsand_88849) {
{
(void)({ const Value t211800[] = {K2_88841, ({ Value t211801 = get(q2_88842, NM(103), SITE(133378)); add(t211801, Value((num(dir_88846) * u_88847))); }), get(q2_88842, NM(522), SITE(133379)), Value(k_88848), made(SHAPE(1524), {dir_88846, Value((((num(get(K2_88841, NM(507), SITE(133380))) * 1.15) + k_88848) * 4.6))})}; call(G.swim_3452, undefined, t211800, uint32_t(5)); });
(void)({ const Value t211802[] = {K2_88841, ({ Value t211803 = add(get(q2_88842, NM(103), SITE(133381)), Value(0.8)); add(t211803, Value((num(dir_88846) * u_88847))); }), Value((num(get(q2_88842, NM(522), SITE(133382))) - 0.2)), Value((k_88848 + 5.0)), made(SHAPE(2120), {dir_88846, Value(0.97), Value(((((num(get(K2_88841, NM(507), SITE(133383))) * 1.15) + k_88848) + 5.0) * 4.6))})}; call(G.swim_3452, undefined, t211802, uint32_t(5)); });
}
} else {
{
(void)({ const Value t211804[] = {K2_88841, get(q2_88842, NM(103), SITE(133384)), get(q2_88842, NM(522), SITE(133385)), Value(k_88848), dir_88846, Value(u_88847)}; call(G.walk2_3451, undefined, t211804, uint32_t(6)); });
(void)({ const Value t211805[] = {K2_88841, add(get(q2_88842, NM(103), SITE(133386)), Value(0.8)), Value((num(get(q2_88842, NM(522), SITE(133387))) - 0.2)), Value((k_88848 + 5.0)), dir_88846, Value(u_88847), made(SHAPE(2078), {Value(2.0), TX(13204)})}; call(G.walk2_3451, undefined, t211805, uint32_t(7)); });
}
}
if (less(({ const Value t211806[] = {Value(3.0)}; call(r4_88844, undefined, t211806, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t211807 = K2_88841; ({ const Value t211808[] = {TX(970), ({ Value t211809 = get(q2_88842, NM(103), SITE(133388)); add(t211809, Value((num(dir_88846) * (u_88847 + 1.8)))); }), Value((num(get(q2_88842, NM(522), SITE(133389))) - 0.3)), made(SHAPE(1916), {dir_88846, Value((num(get(K2_88841, NM(507), SITE(133390))) * 8.0)), element(listed({TX(2174), TX(13396), TX(12839)}), Jmod(k_88848, 3.0))})}; invoke(t211807, NM(1161), SITE(133391), t211808, uint32_t(4)); }); });
}
return undefined;
}
// megayacht 112616
Value w14781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89499 = c[0]; Value i_89500 = c[1]; Value T6_89501 = c[2]; 
Value P15_89502 = ({ const Value t213500[] = {K2_89499, i_89500, T6_89501}; call(G.float_3447, undefined, t213500, uint32_t(3)); }); const Value t213501 = T6_89501; needObject(t213501); Value mat5_89503 = get(t213501, NM(484), SITE(134499)); Value r4_89504 = get(t213501, NM(61), SITE(134500)); Value q2_89505 = ({ const Value t213502[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89503, undefined, t213502, uint32_t(1)); }); Value g_89506 = ({ const Value t213503 = K2_89499; ({ const Value t213504[] = {({ const Value t213505 = K2_89499; ({ const Value t213506[] = {({ const Value t213507 = get(K2_89499, NM(207), SITE(134501)); ({ const Value t213508[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t213507, NM(193), SITE(134502), t213508, uint32_t(1)); }); }), G.WARM19_3501, Value((0.8 * num(({ const Value t213509 = get(K2_89499, NM(207), SITE(134503)); ({ const Value t213510[] = {Value(0.4), Value(0.5)}; invoke(t213509, NM(154), SITE(134504), t213510, uint32_t(2)); }); }))))}; invoke(t213505, NM(480), SITE(134505), t213506, uint32_t(3)); }); })}; invoke(t213503, NM(479), SITE(134506), t213504, uint32_t(1)); }); }); Value hull6_89507 = ((Jmod(num(get(i_89500, NM(516), SITE(134507))), 3.0) == 1.0) ? ({ const Value t213511[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_89503, undefined, t213511, uint32_t(1)); }) : q2_89505); double k_89508 = (less(({ const Value t213512[] = {Value(1.0)}; call(r4_89504, undefined, t213512, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_89509 = ({ const Value t213513[] = {K2_89499, ({ const Value t213514 = P15_89502; ({ const Value t213515[] = {Value(0.0)}; invoke(t213514, NM(481), SITE(134508), t213515, uint32_t(1)); }); }), ({ const Value t213516 = P15_89502; ({ const Value t213517[] = {Value(0.0)}; invoke(t213516, NM(485), SITE(134509), t213517, uint32_t(1)); }); }), Value((num(get(P15_89502, NM(302), SITE(134510))) * k_89508)), get(P15_89502, NM(190), SITE(134511)), Value((less(({ const Value t213518[] = {Value(2.0)}; call(r4_89504, undefined, t213518, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t213513, uint32_t(6)); });
if (less(get(get(K2_89499, NM(207), SITE(134512)), NM(65), SITE(134513)), Value(0.02), 1)) {
(void)({ const Value t213519[] = {K2_89499, ({ const Value t213520 = Q6_89509; ({ const Value t213521[] = {Value(0.0)}; invoke(t213520, NM(481), SITE(134514), t213521, uint32_t(1)); }); }), ({ const Value t213522 = Q6_89509; ({ const Value t213523[] = {Value(0.0)}; invoke(t213522, NM(485), SITE(134515), t213523, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_89509, NM(302), SITE(134516))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K2_89499, NM(207), SITE(134517)), NM(65), SITE(134518)))))}; call(G.glow3_3199, undefined, t213519, uint32_t(6)); });
}
(void)({ const Value t213524 = Q6_89509; ({ const Value t213525[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_89507}; invoke(t213524, NM(722), SITE(134519), t213525, uint32_t(2)); }); });
(void)({ const Value t213526 = Q6_89509; ({ const Value t213527[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_89505}; invoke(t213526, NM(488), SITE(134520), t213527, uint32_t(5)); }); });
(void)({ const Value t213528 = Q6_89509; ({ const Value t213529[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_89505}; invoke(t213528, NM(487), SITE(134521), t213529, uint32_t(2)); }); });
(void)({ const Value t213530 = Q6_89509; ({ const Value t213531[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_89505}; invoke(t213530, NM(487), SITE(134522), t213531, uint32_t(2)); }); });
(void)({ const Value t213532 = Q6_89509; ({ const Value t213533[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_89505}; invoke(t213532, NM(487), SITE(134523), t213533, uint32_t(2)); }); });
for (Walk t213534(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t213534.next();) { const Value t213535 = listOf(t213534.now()); Value a2_89510 = element(t213535, 0.0); Value b_89511 = element(t213535, 1.0); Value w_89512 = element(t213535, 2.0);
(void)({ const Value t213536 = Q6_89509; ({ const Value t213537[] = {listed({listed({a2_89510, b_89511}), listed({a2_89510, add(b_89511, Value(1.2))}), listed({Value((num(add(a2_89510, w_89512)) - 1.0)), add(b_89511, Value(1.2))}), listed({add(add(a2_89510, w_89512), Value(1.0)), b_89511})}), g_89506, Value(false)}; invoke(t213536, NM(487), SITE(134524), t213537, uint32_t(3)); }); });
}
(void)({ const Value t213538 = Q6_89509; ({ const Value t213539[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_89505}; invoke(t213538, NM(487), SITE(134525), t213539, uint32_t(2)); }); });
(void)({ const Value t213540 = Q6_89509; ({ const Value t213541[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t213542[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_89503, undefined, t213542, uint32_t(1)); }), Value(1.2)}; invoke(t213540, NM(210), SITE(134526), t213541, uint32_t(3)); }); });
(void)({ const Value t213543 = Q6_89509; ({ const Value t213544[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_89505}; invoke(t213543, NM(349), SITE(134527), t213544, uint32_t(4)); }); });
(void)({ const Value t213545 = Q6_89509; ({ const Value t213546[] = {({ Arr* t213547 = array(3); t213547->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t213547, ({ const Value t213548[] = {Q6_89509, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__3548, undefined, t213548, uint32_t(6)); })); t213547->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t213547}; }), ({ const Value t213549[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_89503, undefined, t213549, uint32_t(1)); }), Value(0.9)}; invoke(t213545, NM(210), SITE(134528), t213546, uint32_t(3)); }); });
{ double e_89513 = 0.0;
for (; (e_89513 < 3.0); (e_89513 = (e_89513 + 1.0))) {
(void)({ const Value t213551[] = {K2_89499, Q6_89509, Value(((-28.0) + (e_89513 * 2.4))), Value(4.7), ({ const Value t213552[] = {({ Value t213554 = G.SHADE_3441; element(t213554, Jmod(num(({ double t213553 = e_89513; add(Value(t213553), get(i_89500, NM(516), SITE(134529))); })), 6.0)); })}; call(mat5_89503, undefined, t213552, uint32_t(1)); }), ({ const Value t213555[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89503, undefined, t213555, uint32_t(1)); }), Value(double(i32(e_89513) & i32(1.0)))}; call(G.body_3518, undefined, t213551, uint32_t(7)); });
} }
(void)({ const Value t213556[] = {K2_89499, Q6_89509, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM19_3501}; call(G.lampRow_3258, undefined, t213556, uint32_t(4)); });
return undefined;
}
// function 112784
Value w14797(const Call& c) { (void)c;     Value x_89626 = c[0]; 
return listed({x_89626, Value(3.6)});
}
// function 113963
Value w14915(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90463 = c.fn->held_()[0]; const Value q2_90464 = c.fn->held_()[1]; const double dir_90466 = num(c.fn->held_()[2]); const Value u_90467 = c.fn->held_()[3]; const Value T6_90465 = c.fn->held_()[4];   
{ double e_90473 = 0.0;
for (; (e_90473 < 6.0); (e_90473 = (e_90473 + 1.0))) {
(void)({ const Value t216666 = K2_90463; ({ const Value t216667[] = {({ Value t216669 = get(q2_90464, NM(103), SITE(136202)); add(t216669, Value((dir_90466 * ({ double t216668 = (num(u_90467) - (truthy(e_90473) ? 1.6 : 0.0)); (t216668 - (e_90473 * 0.8)); })))); }), ({ Value t216670 = get(q2_90464, NM(522), SITE(136203)); add(t216670, Value((Jmod(e_90473, 3.0) * 0.4))); }), ({ Obj* t216671 = object(4); copyInto(t216671, ({ const Value t216672 = K2_90463; ({ const Value t216673[] = {({ Value t216674 = get(q2_90464, NM(532), SITE(136204)); add(t216674, Value(e_90473)); })}; invoke(t216672, NM(578), SITE(136205), t216673, uint32_t(1)); }); })); t216671->put(NM(370), Value(dir_90466)); t216671->put(NM(784), Value(({ double t216675 = (num(u_90467) * 4.0); (t216675 + e_90473); }))); copyInto(t216671, (truthy(e_90473) ? Value(object()) : made(SHAPE(249), {TX(13487), TX(13487)}))); Value{t216671}; })}; invoke(t216666, NM(579), SITE(136206), t216667, uint32_t(3)); }); });
} }
const Value t216678 = listOf(({ const Value t216676[] = {K2_90463, ({ Value t216677 = get(q2_90464, NM(103), SITE(136207)); add(t216677, Value((dir_90466 * num(add(u_90467, Value(0.5)))))); }), get(q2_90464, NM(522), SITE(136208))}; call(G.foot4_3249, undefined, t216676, uint32_t(3)); })); Value x_90469 = element(t216678, 0.0); Value y_90470 = element(t216678, 1.0); Value m3_90471 = element(t216678, 2.0); Value P15_90472 = ({ const Value t216679[] = {K2_90463, x_90469, y_90470, m3_90471, get(T6_90465, NM(190), SITE(136209)), Value(dir_90466)}; call(G.pen5_3198, undefined, t216679, uint32_t(6)); });
(void)({ const Value t216680 = P15_90472; ({ const Value t216681[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t216682 = K2_90463; ({ const Value t216683[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t216682, NM(479), SITE(136210), t216683, uint32_t(1)); }); })}; invoke(t216680, NM(488), SITE(136211), t216681, uint32_t(5)); }); });
(void)({ const Value t216684 = P15_90472; ({ const Value t216685[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t216686 = T6_90465; ({ const Value t216687[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t216686, NM(204), SITE(136212), t216687, uint32_t(1)); }); }), Value(1.0)}; invoke(t216684, NM(210), SITE(136213), t216685, uint32_t(3)); }); });
(void)({ const Value t216688[] = {K2_90463, ({ const Value t216689 = P15_90472; ({ const Value t216690[] = {Value(0.0)}; invoke(t216689, NM(481), SITE(136214), t216690, uint32_t(1)); }); }), ({ const Value t216691 = P15_90472; ({ const Value t216692[] = {Value(0.83)}; invoke(t216691, NM(485), SITE(136215), t216692, uint32_t(1)); }); }), Value((6.0 * num(m3_90471))), G.WARM19_3501, Value(0.6)}; call(G.glow3_3199, undefined, t216688, uint32_t(6)); });
return undefined;
}
// function 114159
Value w14935(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90568 = c.fn->held_()[0]; const Value w_90569 = c.fn->held_()[1];  Value q2_90570 = c[0]; 
return ({ const Value t216917 = ({ const bool t216914 = equal(get(q2_90570, NM(83), SITE(136338)), TX(587)); !t216914 ? Value(t216914) : ({ Value t216913 = G.ROOM9_3568; element(t216913, get(q2_90570, NM(603), SITE(136339))); }); }); !truthy(t216917) ? t216917 : Value(({ double t216916 = std::fabs((num(X_90568) - num(get(q2_90570, NM(103), SITE(136340))))); less(Value(t216916), add(({ Value t216915 = G.ROOM9_3568; element(t216915, get(q2_90570, NM(603), SITE(136341))); }), w_90569), 0); })); });
}
// function 114306
Value w14950(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90615 = c.fn->held_()[0]; const Value sd_90616 = c.fn->held_()[1];  Value b_90618 = c[0]; Value X0_90619 = c[1]; 
if (truthy(({ const Value t217020 = ({ const Value t217018 = ({ const Value t217016 = ({ const Value t217014[] = {K2_90615, add(X0_90619, Value(72.0))}; call(G.isCity_3567, undefined, t217014, uint32_t(2)); }); !truthy(t217016) ? t217016 : ({ const Value t217015[] = {K2_90615, add(X0_90619, Value(72.0)), Value(150.0)}; call(G.inTown_3566, undefined, t217015, uint32_t(3)); }); }); !truthy(t217018) ? t217018 : Value(equal(({ const Value t217017[] = {sd_90616, b_90618}; call(G.kindOf6_3565, undefined, t217017, uint32_t(2)); }), TX(13492))); }); !truthy(t217020) ? t217020 : ({ const Value t217019[] = {K2_90615, add(X0_90619, Value(72.0)), Value(40.0)}; call(G.free_3569, undefined, t217019, uint32_t(3)); }); }))) {
(void)f3383(K2_90615, b_90618);
}
return undefined;
}
// path 115799
Value w15075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90954 = c[0]; 
const Value t217551 = self; needObject(t217551); Value c2_90955 = get(t217551, NM(186), SITE(136809));
(void)({ const Value t217552 = c2_90955; invoke(t217552, NM(119), SITE(136810), nullptr, uint32_t(0)); });
for (Walk t217553(l_90954); t217553.next();) { Value p_90956 = t217553.now();
if (less(lengthOf(p_90956, SITE(136811)), Value(2.0), 1)) { (void)({ const Value t217554 = c2_90955; ({ const Value t217555[] = {element(p_90956, 0.0), element(p_90956, 1.0), element(p_90956, 2.0), element(p_90956, 3.0)}; invoke(t217554, NM(327), SITE(136812), t217555, uint32_t(4)); }); });
 } else { (void)({ const Value t217556 = c2_90955; ({ const Value t217557[] = {element(p_90956, 0.0), element(p_90956, 1.0)}; invoke(t217556, NM(276), SITE(136813), t217557, uint32_t(2)); }); });
 }
}
return undefined;
}
// dpr 115916
Value w15086(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t217711[] = {({ const Value t217712 = get(global(NM(421), SITE(136906)), NM(422), SITE(136907)); truthy(t217712) ? t217712 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_264, undefined, t217711, uint32_t(3)); });
}
// function 116261
Value w15123(const Call& c) { (void)c;     Value a2_91261 = c[0]; Value b_91262 = c[1]; 
return Value(({ Value t218125 = element(a2_91261, 0.0); (num(t218125) - num(element(b_91262, 0.0))); }));
}
// more 117805
Value w15258(const Call& c) { (void)c;     Value K2_91798 = c[0]; Value Q6_91799 = c[1]; Value U2_91800 = c[2]; 
return f3520(K2_91798, Q6_91799, 52.0, U2_91800);
}
// gauge 119300
Value w15313(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91936 = c[0]; 
(void)({ const Value t219582[] = {B14_91936, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219582, uint32_t(3)); });
(void)({ const Value t219583 = B14_91936; ({ const Value t219584[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t219583, NM(349), SITE(137938), t219584, uint32_t(5)); }); });
(void)({ const Value t219585 = B14_91936; ({ const Value t219586[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t219585, NM(349), SITE(137939), t219586, uint32_t(4)); }); });
Value c2_91937 = get(B14_91936, NM(186), SITE(137940));
{ double i_91938 = 0.0;
for (; (i_91938 <= 40.0); (i_91938 = (i_91938 + 1.0))) {
{
double a2_91939 = (M_PI * (1.25 - ((1.5 * i_91938) / 40.0))); double r4_91940 = (truthy(Jmod(i_91938, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t219588 = B14_91936; ({ const Value t219589[] = {listed({listed({Value(((-1.6) + (std::cos(a2_91939) * r4_91940))), Value((3.2 + (std::sin(a2_91939) * r4_91940)))}), listed({Value(((-1.6) + (std::cos(a2_91939) * 1.36))), Value((3.2 + (std::sin(a2_91939) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_91938, 5.0)) ? 0.03 : 0.06))}; invoke(t219588, NM(49), SITE(137941), t219589, uint32_t(3)); }); });
}
} }
(void)({ const Value t219590 = c2_91937; invoke(t219590, NM(119), SITE(137942), nullptr, uint32_t(0)); });
(void)({ const Value t219591 = c2_91937; ({ const Value t219592[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t219591, NM(275), SITE(137943), t219592, uint32_t(5)); }); });
(void)({ const Value t219595 = ({ const Value t219593 = B14_91936; ({ const Value t219594[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t219593, NM(779), SITE(137944), t219594, uint32_t(1)); }); }); set(c2_91937, NM(289), t219595, SITE(137945)); t219595; });
(void)({ const double t219596 = 0.12; set(c2_91937, NM(290), Value(t219596), SITE(137946)); t219596; });
(void)({ const Value t219597 = c2_91937; invoke(t219597, NM(291), SITE(137947), nullptr, uint32_t(0)); });
(void)({ const Value t219598 = B14_91936; ({ const Value t219599[] = {TX(13623), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t219598, NM(39), SITE(137948), t219599, uint32_t(5)); }); });
for (Walk t219600(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(13624)}), listed({Value(20.0), TX(13625)}), listed({Value(30.0), TX(13626)}), listed({Value(40.0), TX(13627)})})); t219600.next();) { const Value t219601 = listOf(t219600.now()); Value i_91941 = element(t219601, 0.0); Value t_91942 = element(t219601, 1.0);
{
double a2_91943 = (M_PI * (1.25 - ((1.5 * num(i_91941)) / 40.0)));
(void)({ const Value t219602 = B14_91936; ({ const Value t219603[] = {t_91942, Value(((-1.6) + (std::cos(a2_91943) * 0.9))), Value((3.12 + (std::sin(a2_91943) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t219602, NM(39), SITE(137949), t219603, uint32_t(6)); }); });
}
}
(void)({ const Value t219604 = B14_91936; ({ const Value t219605[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t219604, NM(49), SITE(137950), t219605, uint32_t(3)); }); });
(void)({ const Value t219606 = B14_91936; ({ const Value t219607[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t219606, NM(488), SITE(137951), t219607, uint32_t(6)); }); });
for (Walk t219608(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t219608.next();) { const Value t219609 = listOf(t219608.now()); Value x_91944 = element(t219609, 0.0); Value y_91945 = element(t219609, 1.0);
(void)({ const Value t219610 = B14_91936; ({ const Value t219611[] = {x_91944, y_91945, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t219610, NM(349), SITE(137952), t219611, uint32_t(5)); }); });
}
{ double e_91946 = 0.0;
for (; (e_91946 < 5.0); (e_91946 = (e_91946 + 1.0))) {
(void)({ const Value t219613 = B14_91936; ({ const Value t219614[] = {Value((1.95 + (e_91946 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t219615 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t219615, Jmod(e_91946, 3.0)); })}; invoke(t219613, NM(488), SITE(137953), t219614, uint32_t(5)); }); });
} }
(void)({ const Value t219616 = B14_91936; ({ const Value t219617[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t219616, NM(488), SITE(137954), t219617, uint32_t(5)); }); });
(void)({ const Value t219618[] = {B14_91936, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe2_3790, undefined, t219618, uint32_t(4)); });
(void)({ const Value t219619[] = {B14_91936, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219619, uint32_t(2)); });
return undefined;
}
// function 119919
Value w15349(const Call& c) { (void)c;   const double k_92084 = num(c.fn->held_()[0]); const Value B14_92081 = c.fn->held_()[1];  Value q2_92085 = c[0]; 
return listed({Value((num(element(q2_92085, 0.0)) * k_92084)), Value((num(element(q2_92085, 1.0)) * k_92084)), Value(({ Value t219933 = element(q2_92085, 2.0); (num(t219933) * (k_92084 + (0.06 * num(get(B14_92081, NM(126), SITE(138091)))))); }))});
}
// function 120028
Value w15359(const Call& c) { (void)c;   const Value x_92150 = c.fn->held_()[0]; const double w_92151 = num(c.fn->held_()[1]);  Value __92153 = c[0]; Value e_92154 = c[1]; 
return listed({listed({Value((num(x_92150) - w_92151)), Value((0.6 + (num(e_92154) * 0.6)))}), listed({add(x_92150, Value(w_92151)), Value((0.6 + (num(e_92154) * 0.6)))})});
}
// function 120250
Value w15370(const Call& c) { (void)c;   const Value K2_92270 = c.fn->held_()[0]; const Value i_92271 = c.fn->held_()[1];  Value q2_92272 = c[0]; 
return ({ const Value t220521 = get(K2_92270, NM(104), SITE(138464)); ({ const Value t220522[] = {q2_92272, get(i_92271, NM(522), SITE(138465))}; invoke(t220521, NM(81), SITE(138466), t220522, uint32_t(2)); }); });
}
// f3 121181
Value f15431(Value q2_92588, Value T6_92586) { 
return ({ const Value t221402 = T6_92586; ({ const Value t221403[] = {q2_92588}; invoke(t221402, NM(484), SITE(138969), t221403, uint32_t(1)); }); });
}
Value w15431(const Call& c) { (void)c; const Value T6_92586 = c.fn->held_()[0]; return Value(f15431(c[0], T6_92586)); }
// function 121182
Value w15432(const Call& c) { (void)c;   const Value K2_92585 = c.fn->held_()[0];  Value q2_92589 = c[0]; 
return ({ const Value t221404 = K2_92585; ({ const Value t221405[] = {({ const Value t221406 = get(K2_92585, NM(207), SITE(138970)); ({ const Value t221407[] = {q2_92589}; invoke(t221406, NM(193), SITE(138971), t221407, uint32_t(1)); }); }), get(get(K2_92585, NM(207), SITE(138972)), NM(104), SITE(138973)), Value((0.3 * num(get(get(K2_92585, NM(207), SITE(138974)), NM(65), SITE(138975)))))}; invoke(t221404, NM(480), SITE(138976), t221405, uint32_t(3)); }); });
}
// dish 121636
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92895 = c[0]; Value q2_92896 = c[1]; Value T6_92897 = c[2]; 
Value P15_92898 = ({ const Value t222246[] = {K2_92895, T6_92897}; call(G.small8_3863, undefined, t222246, uint32_t(2)); }); Value mat5_92899 = get(T6_92897, NM(204), SITE(139489));
(void)({ const Value t222247 = T6_92897; ({ const Value t222248[] = {get(T6_92897, NM(7), SITE(139490)), get(T6_92897, NM(8), SITE(139491)), Value(2.4)}; invoke(t222247, NM(239), SITE(139492), t222248, uint32_t(3)); }); });
(void)({ double t222253 = (0.5 + (0.5 * num(({ const Value t222249 = q2_92896; ({ const Value t222250[] = {Value(1.0)}; invoke(t222249, NM(61), SITE(139493), t222250, uint32_t(1)); }); })))); Value t222254 = ({ const Value t222251[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92899, undefined, t222251, uint32_t(1)); }); f3743(K2_92895, P15_92898, 0.0, Value(3.6), Value(2.5), Value(t222253), t222254, ({ const Value t222252[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_92899, undefined, t222252, uint32_t(1)); })); });
(void)({ const Value t222255 = P15_92898; ({ const Value t222256[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t222257[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_92899, undefined, t222257, uint32_t(1)); })}; invoke(t222255, NM(488), SITE(139494), t222256, uint32_t(5)); }); });
(void)({ const Value t222258[] = {K2_92895, P15_92898, Value((-2.6)), Value(1.4), G.MINT2_3858, Value(((Jmod(num(({ Value t222259 = get(K2_92895, NM(507), SITE(139495)); add(t222259, get(q2_92896, NM(532), SITE(139496))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3881, undefined, t222258, uint32_t(6)); });
return undefined;
}
// function 121803
Value w15485(const Call& c) { (void)c;     const Value t222424 = listOf(c[0]); Value k_92955 = element(t222424, 0.0); Value g_92956 = element(t222424, 1.0); 
return listed({k_92955, Value(function(w15486, "", 1, {g_92956}, 2))});
}
// placeOf 122559
Value w15587(const Call& c) { (void)c;     Value w_93454 = c[0]; Value s2_93455 = c[1]; 
Value m3_93456 = ({ const Value t223252 = w_93454; Value t223251 = get(t223252, NM(3373), SITE(139940)); if (!truthy(t223251)) { t223251 = construct(global(NM(653), SITE(139942)), nullptr, uint32_t(0)); set(t223252, NM(3373), t223251, SITE(139941)); } t223251; }); Value c2_93457 = ({ const Value t223253 = w_93454; ({ const Value t223254[] = {s2_93455}; invoke(t223253, NM(455), SITE(139943), t223254, uint32_t(1)); }); }); Value RG_93458 = get(get(w_93454, NM(104), SITE(139944)), NM(649), SITE(139945));
Value q2_93459 = ({ const Value t223255 = m3_93456; ({ const Value t223256[] = {get(c2_93457, NM(580), SITE(139946))}; invoke(t223255, NM(75), SITE(139947), t223256, uint32_t(1)); }); });
if (({ Value t223257 = q2_93459; equal(t223257, ({ 0.0; undefined; })); })) {
{
Value a2_93460 = ({ const Value t223258 = w_93454; ({ const Value t223259[] = {Value(((num(get(c2_93457, NM(580), SITE(139948))) * 230000.0) + 100.0))}; invoke(t223258, NM(455), SITE(139949), t223259, uint32_t(1)); }); }); Value best2_93461 = null;
Value l_93462 = Value(array());
{ Value x_93465 = Value(((num(get(c2_93457, NM(580), SITE(139950))) * 230000.0) + 100.0)); double n3_93466 = 0.0;
for (; (n3_93466 < 40.0); (n3_93466 = (n3_93466 + 1.0))) {
{
(void)(a2_93460 = ({ const Value t223261 = w_93454; ({ const Value t223262[] = {x_93465}; invoke(t223261, NM(455), SITE(139951), t223262, uint32_t(1)); }); }));
if (({ Value t223263 = get(a2_93460, NM(580), SITE(139952)); !equal(t223263, get(c2_93457, NM(580), SITE(139953))); })) {
break;
}
(void)({ const Value t223264 = l_93462; ({ const Value t223265[] = {listed({get(a2_93460, NM(199), SITE(139954)), get(a2_93460, NM(461), SITE(139955)), get(a2_93460, NM(207), SITE(139956))})}; invoke(t223264, NM(2), SITE(139957), t223265, uint32_t(1)); }); });
(void)(x_93465 = add(({ Value t223266 = get(a2_93460, NM(461), SITE(139958)); add(t223266, get(a2_93460, NM(207), SITE(139959))); }), Value(50.0)));
}
} }
for (Walk t223267(listed({TX(2215), TX(1293), TX(13663), TX(571)})); t223267.next();) { Value k_93467 = t223267.now();
if (!truthy(best2_93461)) {
(void)(best2_93461 = ({ const Value t223270 = ({ const Value t223268 = l_93462; ({ const Value t223269[] = {Value(function(w15588, "", 1, {k_93467, RG_93458}, 2))}; invoke(t223268, NM(208), SITE(139960), t223269, uint32_t(1)); }); }); truthy(t223270) ? t223270 : null; }));
}
}
Value mid6_93463 = ({ const Value t223272 = best2_93461; !truthy(t223272) ? t223272 : ({ Value t223271 = element(best2_93461, 1.0); add(t223271, Value((num(element(best2_93461, 2.0)) * 0.5))); }); }); Value rest5_93464 = ({ const Value t223278 = best2_93461; !truthy(t223278) ? t223278 : element(({ const Value t223276 = ({ const Value t223273 = w_93454; ({ const Value t223274[] = {element(best2_93461, 1.0), ({ Value t223275 = element(best2_93461, 1.0); add(t223275, element(best2_93461, 2.0)); }), TX(55)}; invoke(t223273, NM(100), SITE(139961), t223274, uint32_t(3)); }); }); ({ const Value t223277[] = {Value(function(w15589, "", 2, {mid6_93463}, 2))}; invoke(t223276, NM(78), SITE(139962), t223277, uint32_t(1)); }); }), 0.0); });
(void)(q2_93459 = (truthy(best2_93461) ? (truthy(rest5_93464) ? add(get(rest5_93464, NM(103), SITE(139963)), Value(300.0)) : mid6_93463) : null));
(void)({ const Value t223279 = m3_93456; ({ const Value t223280[] = {get(c2_93457, NM(580), SITE(139964)), q2_93459}; invoke(t223279, NM(76), SITE(139965), t223280, uint32_t(2)); }); });
if (less(get(m3_93456, NM(111), SITE(139966)), Value(12.0), 1)) {
(void)({ const Value t223281 = m3_93456; ({ const Value t223282[] = {get(({ const Value t223284 = ({ const Value t223283 = m3_93456; invoke(t223283, NM(112), SITE(139967), nullptr, uint32_t(0)); }); invoke(t223284, NM(113), SITE(139968), nullptr, uint32_t(0)); }), NM(114), SITE(139969))}; invoke(t223281, NM(115), SITE(139970), t223282, uint32_t(1)); }); });
}
}
}
return q2_93459;
}
// brackets 124275
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93784 = c[0]; Value P15_93785 = c[1]; Value x_93786 = c[2]; Value w_93787 = c[3]; Value y_93788 = c[4]; Value h4_93789 = c[5]; Value red_93790 = c[6]; 
Value f3_93791 = ({ const Value t223729[] = {K2_93784}; call(G.near6_3195, undefined, t223729, uint32_t(1)); });
(void)({ const Value t223730 = P15_93785; ({ const Value t223731[] = {Value(((num(x_93786) - (num(w_93787) / 2.0)) - 0.5)), y_93788, add(w_93787, Value(1.0)), h4_93789, ({ const Value t223732[] = {(truthy(red_93790) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_93791, undefined, t223732, uint32_t(1)); })}; invoke(t223730, NM(488), SITE(140187), t223731, uint32_t(5)); }); });
if (less(get(P15_93785, NM(302), SITE(140188)), Value(3.0), 0)) {
return undefined;
}
Value l_93792 = Value(array()); double n3_93793 = Jmax(4.0, Jround((num(w_93787) / 1.6)));
{ double e_93794 = 0.0;
for (; (e_93794 <= n3_93793); (e_93794 = (e_93794 + 1.0))) {
{
double a2_93795 = ({ double t223735 = ((num(x_93786) - (num(w_93787) / 2.0)) - 0.3); (t223735 + (({ double t223734 = e_93794; (t223734 * num(add(w_93787, Value(0.6)))); }) / n3_93793)); });
(void)({ const Value t223736 = l_93792; ({ const Value t223737[] = {listed({listed({Value((a2_93795 - 0.34)), add(y_93788, h4_93789)}), listed({Value((a2_93795 - 0.34)), add(y_93788, Value((num(h4_93789) * 0.5)))}), listed({Value(a2_93795), add(y_93788, Value((num(h4_93789) * 0.1)))}), listed({Value((a2_93795 + 0.34)), add(y_93788, Value((num(h4_93789) * 0.5)))}), listed({Value((a2_93795 + 0.34)), add(y_93788, h4_93789)})})}; invoke(t223736, NM(2), SITE(140189), t223737, uint32_t(1)); }); });
}
} }
(void)({ const Value t223738 = P15_93785; ({ const Value t223739[] = {l_93792, ({ const Value t223740[] = {(truthy(red_93790) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_93791, undefined, t223740, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_93785, NM(302), SITE(140190))))))}; invoke(t223738, NM(210), SITE(140191), t223739, uint32_t(3)); }); });
return undefined;
}
// px3 125323
Value f15685(Value X_93996, Value K2_93981, Value z_93986) { 
return ({ const Value t224257 = K2_93981; ({ const Value t224258[] = {X_93996, z_93986}; invoke(t224257, NM(523), SITE(140479), t224258, uint32_t(2)); }); });
}
// oden 127003
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95116 = c[0]; Value q2_95117 = c[1]; Value T6_95118 = c[2]; 
Value P15_95119 = ({ const Value t227493[] = {K2_95116, T6_95118}; call(G.at11_4075, undefined, t227493, uint32_t(2)); });
(void)({ const Value t227494 = T6_95118; ({ const Value t227495[] = {get(T6_95118, NM(7), SITE(142188)), get(T6_95118, NM(8), SITE(142189)), Value(1.8)}; invoke(t227494, NM(239), SITE(142190), t227495, uint32_t(3)); }); });
(void)({ const Value t227496[] = {K2_95116, P15_95119, Value(3.0), TX(2408), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_95117, NM(532), SITE(142191))}; call(G.stand4_4082, undefined, t227496, uint32_t(7)); });
(void)({ const Value t227497[] = {K2_95116, P15_95119, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3941, undefined, t227497, uint32_t(8)); });
(void)({ const Value t227498[] = {K2_95116, P15_95119, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_95117, NM(532), SITE(142192))}; call(G.steam_3977, undefined, t227498, uint32_t(8)); });
(void)({ const Value t227499 = K2_95116; ({ const Value t227500[] = {Value((num(get(q2_95117, NM(103), SITE(142193))) - 0.2)), add(get(q2_95117, NM(522), SITE(142194)), Value(0.4)), ({ Obj* t227501 = object(4); copyInto(t227501, ({ const Value t227502 = K2_95116; ({ const Value t227503[] = {get(q2_95117, NM(532), SITE(142195))}; invoke(t227502, NM(578), SITE(142196), t227503, uint32_t(1)); }); })); t227501->put(NM(588), TX(2287)); t227501->put(NM(297), Value(1.0)); t227501->put(NM(597), TX(2287)); Value{t227501}; })}; invoke(t227499, NM(579), SITE(142197), t227500, uint32_t(3)); }); });
{ double e_95120 = 0.0;
for (; (e_95120 < 2.0); (e_95120 = (e_95120 + 1.0))) {
(void)({ const Value t227505 = K2_95116; ({ const Value t227506[] = {Value(({ double t227507 = (num(get(q2_95117, NM(103), SITE(142198))) - 1.0); (t227507 + (e_95120 * 1.3)); })), Value((num(get(q2_95117, NM(522), SITE(142199))) - 0.4)), ({ Obj* t227508 = object(4); copyInto(t227508, ({ const Value t227509 = K2_95116; ({ const Value t227510[] = {({ Value t227511 = add(get(q2_95117, NM(532), SITE(142200)), Value(2.0)); add(t227511, Value(e_95120)); })}; invoke(t227509, NM(578), SITE(142201), t227510, uint32_t(1)); }); })); t227508->put(NM(361), TX(1324)); t227508->put(NM(818), TX(1501)); t227508->put(NM(370), Value((truthy(e_95120) ? (-1.0) : 1.0))); Value{t227508}; })}; invoke(t227505, NM(579), SITE(142202), t227506, uint32_t(3)); }); });
} }
return undefined;
}
// function 127304
Value w15878(const Call& c) { (void)c;   const Value K2_95332 = c.fn->held_()[0]; const Value q2_95333 = c.fn->held_()[1];  Value X_95335 = c[0]; Value d_95336 = c[1]; Value u_95337 = c[2]; 
(void)({ const Value t228154 = K2_95332; ({ const Value t228155[] = {TX(13808), X_95335, get(q2_95333, NM(522), SITE(142585)), made(SHAPE(1916), {d_95336, Value((num(u_95337) * 5.0)), TX(1088)})}; invoke(t228154, NM(1161), SITE(142586), t228155, uint32_t(4)); }); });
{ double j_95338 = 0.0;
for (; (j_95338 < 4.0); (j_95338 = (j_95338 + 1.0))) {
(void)({ const Value t228157 = K2_95332; ({ const Value t228158[] = {TX(13808), Value((num(X_95335) - (num(d_95336) * (1.5 + (j_95338 * 0.7))))), get(q2_95333, NM(522), SITE(142587)), made(SHAPE(1995), {d_95336, Value(({ double t228159 = (num(u_95337) * 11.0); (t228159 + j_95338); })), TX(517), Value(0.36)})}; invoke(t228157, NM(1161), SITE(142588), t228158, uint32_t(4)); }); });
} }
return undefined;
}
// lerp32 130272
Value w16104(const Call& c) { (void)c;     Value a2_96277 = c[0]; Value b_96278 = c[1]; Value t_96279 = c[2]; 
return listed({({ Value t229952 = element(a2_96277, 0.0); add(t229952, Value((({ Value t229951 = element(b_96278, 0.0); (num(t229951) - num(element(a2_96277, 0.0))); }) * num(t_96279)))); }), ({ Value t229954 = element(a2_96277, 1.0); add(t229954, Value((({ Value t229953 = element(b_96278, 1.0); (num(t229953) - num(element(a2_96277, 1.0))); }) * num(t_96279)))); }), ({ Value t229956 = element(a2_96277, 2.0); add(t229956, Value((({ Value t229955 = element(b_96278, 2.0); (num(t229955) - num(element(a2_96277, 2.0))); }) * num(t_96279)))); })});
}
// function 131239
Value w16153(const Call& c) { (void)c;   const Value W9_96586 = c.fn->held_()[0];  Value x_96594 = c[0]; Value o_96595 = c[1]; 
return ({ const Value t230355 = W9_96586; ({ const Value t230356[] = {o_96595}; invoke(t230355, NM(140), SITE(143959), t230356, uint32_t(1)); }); });
}
// at19 131248
Value f16155(Value x_96619, Value o2_96620, Value d_96621, Value a2_96601, Value m3_96603, Value S44_96604) { if (missing(d_96621)) d_96621 = Value(0.0); 
return ({ const Value t230437[] = {add(m3_96603, x_96619), o2_96620, add(({ const Value t230438 = S44_96604; ({ const Value t230439[] = {x_96619, o2_96620}; invoke(t230438, NM(140), SITE(144018), t230439, uint32_t(2)); }); }), d_96621)}; call(a2_96601, undefined, t230437, uint32_t(3)); });
}
// trolley 133104
Value w16283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97365 = c[0]; Value d_97366 = c[1]; 
(void)({ const Value t231426 = self; ({ const Value t231427[] = {X_97365, d_97366}; invoke(t231426, NM(81), SITE(144604), t231427, uint32_t(2)); }); });
Value c2_97367 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_97368 = 0.0;
for (; (i_97368 < 6.0); (i_97368 = (i_97368 + 1.0))) {
(void)({ const Value t231429 = self; ({ const Value t231430[] = {add(X_97365, Value((i_97368 * 0.15))), Value((0.5 - (0.015 * i_97368))), d_97366, add(X_97365, Value((i_97368 * 0.17))), Value(0.95), d_97366, Value(0.015), c2_97367}; invoke(t231429, NM(146), SITE(144605), t231430, uint32_t(8)); }); });
} }
for (Walk t231431(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t231431.next();) { Value y_97369 = t231431.now();
{
(void)({ const Value t231432 = self; ({ const Value t231433[] = {X_97365, y_97369, d_97366, add(X_97365, Value(0.88)), y_97369, d_97366, Value(0.018), c2_97367}; invoke(t231432, NM(146), SITE(144606), t231433, uint32_t(8)); }); });
(void)({ const Value t231434 = self; ({ const Value t231435[] = {X_97365, y_97369, add(d_97366, Value(0.5)), add(X_97365, Value(0.88)), y_97369, add(d_97366, Value(0.5)), Value(0.018), ({ const Value t231436[] = {c2_97367, Value(0.8)}; call(G.dim10_4391, undefined, t231436, uint32_t(2)); })}; invoke(t231434, NM(146), SITE(144607), t231435, uint32_t(8)); }); });
}
}
(void)({ const Value t231437 = self; ({ const Value t231438[] = {X_97365, Value(0.22), d_97366, add(X_97365, Value(0.85)), Value(0.22), d_97366, Value(0.025), c2_97367}; invoke(t231437, NM(146), SITE(144608), t231438, uint32_t(8)); }); });
(void)({ const Value t231439 = self; ({ const Value t231440[] = {X_97365, Value(0.22), d_97366, add(X_97365, Value(0.1)), Value(0.5), d_97366, Value(0.025), c2_97367}; invoke(t231439, NM(146), SITE(144609), t231440, uint32_t(8)); }); });
(void)({ const Value t231441 = self; ({ const Value t231442[] = {Value((num(X_97365) - 0.22)), Value(1.0), d_97366, X_97365, Value(0.92), d_97366, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t231441, NM(146), SITE(144610), t231442, uint32_t(8)); }); });
for (Walk t231443(listed({Value(0.05), Value(0.8)})); t231443.next();) { Value q2_97370 = t231443.now();
(void)({ const Value t231444 = self; ({ const Value t231445[] = {add(X_97365, q2_97370), Value(0.07), Value(0.07), d_97366, get(G.C2_4392, NM(995), SITE(144611))}; invoke(t231444, NM(349), SITE(144612), t231445, uint32_t(5)); }); });
}
return undefined;
}
// write 133220
Value w16296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97443 = c[0]; Value X_97444 = c[1]; Value y_97445 = c[2]; Value d_97446 = c[3]; Value h4_97447 = c[4]; Value c2_97448 = c[5]; Value t231627 = c[6]; if (t231627.undef()) t231627 = Value(object()); const Value t231628 = t231627; needObject(t231628); Value t231629 = get(t231628, NM(661), SITE(144711)); if (t231629.undef()) t231629 = Value(0.0); Value across4_97449 = t231629; Value t231630 = get(t231628, NM(1214), SITE(144712)); if (t231630.undef()) t231630 = Value(0.13); Value thick_97450 = t231630; Value t231631 = get(t231628, NM(152), SITE(144713)); if (t231631.undef()) t231631 = Value(3.0); Value k_97451 = t231631; 
Value S44_97452 = get(self, NM(103), SITE(144714)); double e_97453 = (num(h4_97447) / 6.0); Value W9_97454 = ({ const Value t231632[] = {t_97443, h4_97447}; call(G.lettersWide_4399, undefined, t231632, uint32_t(2)); }); double w_97455 = ((num(h4_97447) * num(thick_97450)) / 2.0);
double u0_97456 = ((-num(W9_97454)) / 2.0);

for (Walk t231633(t_97443); t231633.next();) { Value q2_97460 = t231633.now();
{
Value n3_97461 = ({ const Value t231634 = element(G.NARROW_4398, q2_97460); !t231634.none() ? t231634 : Value(4.0); }); double off3_97462 = ((4.0 - num(n3_97461)) / 2.0);
for (Walk t231635(({ const Value t231636 = element(G.STROKES2_4397, q2_97460); truthy(t231636) ? t231636 : Value(array()); })); t231635.next();) { Value l_97463 = t231635.now();
{ double i_97464 = 1.0;
for (; ({ double t231638 = i_97464; less(Value(t231638), lengthOf(l_97463, SITE(144715)), 0); }); (i_97464 = (i_97464 + 1.0))) {
{
const Value t231639 = listOf(element(l_97463, (i_97464 - 1.0))); Value x02_97465 = element(t231639, 0.0); Value y02_97466 = element(t231639, 1.0); const Value t231640 = listOf(element(l_97463, i_97464)); Value x12_97467 = element(t231640, 0.0); Value y12_97468 = element(t231640, 1.0); double L5_97469 = ({ double t231641 = (num(x12_97467) - num(x02_97465)); Jhypot(t231641, (num(y12_97468) - num(y02_97466))); }); double tx_97470 = (((num(x12_97467) - num(x02_97465)) / L5_97469) * w_97455); double ty_97471 = (((num(y12_97468) - num(y02_97466)) / L5_97469) * w_97455); Value a2_97472 = listed({Value(({ double t231642 = u0_97456; (t231642 + ((num(x02_97465) - off3_97462) * e_97453)); })), Value((num(y02_97466) * e_97453))}); Value b_97473 = listed({Value(({ double t231643 = u0_97456; (t231643 + ((num(x12_97467) - off3_97462) * e_97453)); })), Value((num(y12_97468) * e_97453))});
(void)({ const Value t231644 = self; ({ const Value t231645[] = {listed({({ double t231646 = ((num(element(a2_97472, 0.0)) - tx_97470) - ty_97471); f16297(Value(t231646), Value(((num(element(a2_97472, 1.0)) - ty_97471) + tx_97470)), across4_97449, X_97444, y_97445, d_97446, S44_97452); }), ({ double t231647 = (num(add(element(b_97473, 0.0), Value(tx_97470))) - ty_97471); f16297(Value(t231647), add(add(element(b_97473, 1.0), Value(ty_97471)), Value(tx_97470)), across4_97449, X_97444, y_97445, d_97446, S44_97452); }), ({ Value t231648 = add(add(element(b_97473, 0.0), Value(tx_97470)), Value(ty_97471)); f16297(t231648, Value((num(add(element(b_97473, 1.0), Value(ty_97471))) - tx_97470)), across4_97449, X_97444, y_97445, d_97446, S44_97452); }), ({ double t231649 = ((num(element(a2_97472, 0.0)) - tx_97470) + ty_97471); f16297(Value(t231649), Value(((num(element(a2_97472, 1.0)) - ty_97471) - tx_97470)), across4_97449, X_97444, y_97445, d_97446, S44_97452); })}), c2_97448, k_97451}; invoke(t231644, NM(169), SITE(144716), t231645, uint32_t(3)); }); });
}
} }
}
(void)(u0_97456 = ({ double t231650 = u0_97456; (t231650 + (num(add(n3_97461, Value(1.4))) * e_97453)); }));
}
}
return undefined;
}
// build 134055
Value w16383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98068 = c[0]; Value X_98069 = c[1]; Value near14_98070 = c[2]; Value s2_98071 = c[3]; 
(void)({ const Value t232920 = K2_98068; ({ const Value t232921[] = {add(X_98069, Value(12.0)), Value(0.5)}; invoke(t232920, NM(81), SITE(145284), t232921, uint32_t(2)); }); });
(void)({ const Value t232922 = G.FENCE_4403; ({ const Value t232923[] = {K2_98068, Value((num(X_98069) - 4.0)), add(X_98069, Value(30.0))}; invoke(t232922, NM(3418), SITE(145285), t232923, uint32_t(3)); }); });
(void)({ const double t232924 = (0.35 + (0.65 * num(near14_98070))); set(K2_98068, NM(280), Value(t232924), SITE(145286)); t232924; });
(void)({ const Value t232925 = K2_98068; ({ const Value t232926[] = {Value((num(X_98069) - 4.0)), add(X_98069, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t232925, NM(1838), SITE(145287), t232926, uint32_t(5)); }); });
(void)({ const Value t232927 = K2_98068; ({ const Value t232928[] = {Value((num(X_98069) - 4.0)), add(X_98069, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t232927, NM(1838), SITE(145288), t232928, uint32_t(5)); }); });
(void)({ const double t232929 = 1.0; set(K2_98068, NM(280), Value(t232929), SITE(145289)); t232929; });
Value gl_98072 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_98073 = (num(X_98069) - 3.4);
while (({ double t232930 = x_98073; less(Value(t232930), add(X_98069, Value(27.0)), 0); })) {
{
double w_98076 = (2.6 + (1.4 * num(({ const Value t232931 = K2_98068; invoke(t232931, NM(61), SITE(145290), nullptr, uint32_t(0)); }))));
(void)({ const Value t232932 = K2_98068; ({ const Value t232933[] = {Value(x_98073), Value(3.2), Value(w_98076), ({ const Value t232934 = K2_98068; ({ const Value t232935[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t232934, NM(1137), SITE(145291), t232935, uint32_t(1)); }); }), made(SHAPE(2256), {gl_98072, ({ const Value t232936 = K2_98068; ({ const Value t232937[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_4392, NM(53), SITE(145292)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t232936, NM(1137), SITE(145293), t232937, uint32_t(1)); }); })})}; invoke(t232932, NM(1840), SITE(145294), t232933, uint32_t(5)); }); });
if (less(({ const Value t232938 = K2_98068; invoke(t232938, NM(61), SITE(145295), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_98077 = 0.0;
for (; (i_98077 < 3.0); (i_98077 = (i_98077 + 1.0))) {
(void)({ const Value t232940 = K2_98068; ({ const Value t232941[] = {Value(({ double t232942 = (x_98073 + 0.5); (t232942 + (i_98077 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t232940, NM(349), SITE(145296), t232941, uint32_t(6)); }); });
} }
}
(void)(x_98073 = (x_98073 + (w_98076 + 0.5)));
if (less(({ const Value t232943 = K2_98068; invoke(t232943, NM(61), SITE(145297), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232944 = K2_98068; ({ const Value t232945[] = {Value(x_98073), Value(4.0)}; invoke(t232944, NM(81), SITE(145298), t232945, uint32_t(2)); }); });
{ double i_98078 = 0.0;
for (; (i_98078 < 3.0); (i_98078 = (i_98078 + 1.0))) {
{
(void)({ const Value t232947 = K2_98068; ({ const Value t232948[] = {Value(({ double t232949 = x_98073; (t232949 + (i_98078 * 0.5)); })), Value(({ double t232950 = (x_98073 + 0.3); (t232950 + (i_98078 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t232947, NM(488), SITE(145299), t232948, uint32_t(7)); }); });
if (truthy(double(i32(i_98078) & i32(1.0)))) {
(void)({ const Value t232951 = K2_98068; ({ const Value t232952[] = {Value(({ double t232953 = (x_98073 + 0.15); (t232953 + (i_98078 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t232951, NM(1785), SITE(145300), t232952, uint32_t(4)); }); });
}
}
} }
(void)(x_98073 = (x_98073 + 1.7));
}
}
}
}
(void)({ const Value t232954 = K2_98068; ({ const Value t232955[] = {add(X_98069, Value(12.0)), Value(10.0)}; invoke(t232954, NM(81), SITE(145301), t232955, uint32_t(2)); }); });
double q2_98074 = (num(X_98069) - 4.0);
double deep4_98075 = 9.5;
while (({ double t232956 = q2_98074; less(Value(t232956), add(X_98069, Value(29.9)), 0); })) {
{
double w_98079 = ({ double t232959 = ({ Value t232957 = add(X_98069, Value(30.0)); (num(t232957) - q2_98074); }); Jmin(t232959, (4.6 + (2.4 * num(({ const Value t232958 = K2_98068; invoke(t232958, NM(61), SITE(145302), nullptr, uint32_t(0)); }))))); }); double fl_98080 = (2.0 + double(i32((num(({ const Value t232960 = K2_98068; invoke(t232960, NM(61), SITE(145303), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_98081 = ({ const Value t232961 = K2_98068; ({ const Value t232962[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t232961, NM(1137), SITE(145304), t232962, uint32_t(1)); }); }); double h4_98082 = (3.5 + (fl_98080 * 3.1));
(void)({ const Value t232963 = K2_98068; ({ const Value t232964[] = {Value(q2_98074), Value(((q2_98074 + w_98079) - 0.06)), Value(deep4_98075), Value((deep4_98075 + 11.0)), Value(0.0), Value(h4_98082), c2_98081}; invoke(t232963, NM(488), SITE(145305), t232964, uint32_t(7)); }); });
(void)({ const Value t232965 = K2_98068; ({ const Value t232966[] = {Value((q2_98074 + 0.35)), Value(((q2_98074 + w_98079) - 0.4)), Value(0.1), Value(2.8), Value((deep4_98075 - 0.04)), (less(({ const Value t232967 = K2_98068; invoke(t232967, NM(61), SITE(145306), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t232965, NM(568), SITE(145307), t232966, uint32_t(6)); }); });
if (less(({ const Value t232968 = K2_98068; invoke(t232968, NM(61), SITE(145308), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232969 = K2_98068; ({ const Value t232970[] = {Value((q2_98074 + 0.5)), Value(((q2_98074 + w_98079) - 0.55)), Value(0.3), Value(2.6), Value((deep4_98075 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t232969, NM(568), SITE(145309), t232970, uint32_t(7)); }); });
}
(void)({ const Value t232971 = K2_98068; ({ const Value t232972[] = {Value(q2_98074), Value(((q2_98074 + w_98079) - 0.06)), Value((deep4_98075 - 1.3)), Value(deep4_98075), Value(3.0), Value(3.4), ({ const Value t232973 = K2_98068; ({ const Value t232974[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t232973, NM(1137), SITE(145310), t232974, uint32_t(1)); }); })}; invoke(t232971, NM(675), SITE(145311), t232972, uint32_t(7)); }); });
{ double f3_98083 = 0.0;
for (; (f3_98083 < fl_98080); (f3_98083 = (f3_98083 + 1.0))) {
{
double y_98084 = (3.9 + (f3_98083 * 3.1));
(void)({ const Value t232976 = K2_98068; ({ const Value t232977[] = {Value((q2_98074 + 0.2)), Value(((q2_98074 + w_98079) - 0.25)), Value((y_98084 - 0.2)), Value((y_98084 - 0.08)), Value((deep4_98075 - 0.5)), ({ const Value t232978[] = {c2_98081, Value(0.8)}; call(G.dim10_4391, undefined, t232978, uint32_t(2)); })}; invoke(t232976, NM(568), SITE(145312), t232977, uint32_t(6)); }); });
{ double i_98085 = 0.0;
for (; (i_98085 < 2.0); (i_98085 = (i_98085 + 1.0))) {
{
double a2_98086 = ({ double t232980 = (q2_98074 + 0.45); (t232980 + ((i_98085 * (w_98079 - 0.7)) / 2.0)); });
(void)({ const Value t232981 = K2_98068; ({ Arr* t232982 = array(6); t232982->push(Value(a2_98086)); t232982->push(Value((a2_98086 + ((w_98079 - 1.4) / 2.0)))); t232982->push(Value((y_98084 + 0.5))); t232982->push(Value((y_98084 + 2.1))); t232982->push(Value((deep4_98075 - 0.04))); spread(t232982, (less(({ const Value t232983 = K2_98068; invoke(t232983, NM(61), SITE(145314), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_4392, NM(228), SITE(145313)), Value(3.0)}))); const Value t232982r = invoke(t232981, NM(568), SITE(145315), t232982->a, uint32_t(t232982->n)); keep(t232982); t232982r; }); });
}
} }
(void)({ const Value t232984 = K2_98068; ({ const Value t232985[] = {Value((q2_98074 + 0.2)), Value(((q2_98074 + w_98079) - 0.25)), Value((y_98084 + 0.1)), Value((y_98084 + 0.16)), Value((deep4_98075 - 0.5)), get(G.C2_4392, NM(1848), SITE(145316))}; invoke(t232984, NM(568), SITE(145317), t232985, uint32_t(6)); }); });
if (less(({ const Value t232986 = K2_98068; invoke(t232986, NM(61), SITE(145318), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232987 = K2_98068; ({ const Value t232988[] = {Value(((q2_98074 + w_98079) - 1.4)), Value(((q2_98074 + w_98079) - 0.7)), Value((deep4_98075 - 0.4)), Value(deep4_98075), Value((y_98084 + 2.3)), Value((y_98084 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t232987, NM(488), SITE(145319), t232988, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t232989 = K2_98068; invoke(t232989, NM(61), SITE(145320), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232990 = K2_98068; ({ const Value t232991[] = {Value((q2_98074 + 1.0)), Value((q2_98074 + 2.2)), Value((deep4_98075 + 3.0)), Value((deep4_98075 + 4.2)), Value(h4_98082), Value((h4_98082 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t232990, NM(488), SITE(145321), t232991, uint32_t(7)); }); });
}
(void)(q2_98074 = (q2_98074 + w_98079));
}
}
(void)({ const Value t232992 = K2_98068; ({ const Value t232993[] = {Value((num(X_98069) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_4392, NM(3410), SITE(145322))}; invoke(t232992, NM(700), SITE(145323), t232993, uint32_t(6)); }); });
for (Walk t232994(listed({Value(7.4), Value(7.9), Value(8.2)})); t232994.next();) { Value y_98087 = t232994.now();
{
(void)({ const Value t232995 = K2_98068; ({ const Value t232996[] = {Value((num(X_98069) - 2.0)), y_98087, Value(2.4), add(X_98069, Value(15.0)), Value((num(y_98087) - 0.7)), Value(2.4), Value(0.03), get(G.C2_4392, NM(65), SITE(145324))}; invoke(t232995, NM(146), SITE(145325), t232996, uint32_t(8)); }); });
(void)({ const Value t232997 = K2_98068; ({ const Value t232998[] = {add(X_98069, Value(15.0)), Value((num(y_98087) - 0.7)), Value(2.4), add(X_98069, Value(32.0)), y_98087, Value(2.4), Value(0.03), get(G.C2_4392, NM(65), SITE(145326))}; invoke(t232997, NM(146), SITE(145327), t232998, uint32_t(8)); }); });
}
}
(void)({ const Value t232999 = K2_98068; ({ const Value t233000[] = {Value((num(X_98069) - 2.0)), add(X_98069, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232999, NM(3419), SITE(145328), t233000, uint32_t(6)); }); });
(void)({ const Value t233001 = K2_98068; ({ const Value t233002[] = {add(X_98069, Value(15.0)), add(X_98069, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t233001, NM(3419), SITE(145329), t233002, uint32_t(6)); }); });
(void)({ const Value t233003 = K2_98068; ({ const Value t233004[] = {Value((num(X_98069) - 2.1)), Value((num(X_98069) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_4392, NM(1848), SITE(145330))}; invoke(t233003, NM(488), SITE(145331), t233004, uint32_t(7)); }); });
(void)({ const Value t233005 = K2_98068; ({ const Value t233006[] = {Value((num(X_98069) - 2.35)), Value((num(X_98069) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t233005, NM(488), SITE(145332), t233006, uint32_t(7)); }); });
(void)({ const Value t233007 = K2_98068; ({ const Value t233008[] = {Value((num(X_98069) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2260), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t233007, NM(133), SITE(145333), t233008, uint32_t(4)); }); });
return undefined;
}
// free4 134306
bool f16392(Value a2_98151, Value b_98152, Value g_98144) { 
return !(less(a2_98151, add(element(g_98144, 1.0), Value(0.8)), 0) && less(b_98152, Value((num(element(g_98144, 0.0)) - 0.6)), 1));
}
// up 134697
Value w16418(const Call& c) { (void)c;     Value X_98273 = c[0]; 
return (less(X_98273, Value(60.0), 0) ? TX(13860) : TX(2602));
}
// function 136404
Value w16560(const Call& c) { (void)c;     Value f3_98902 = c[0]; 
return add(get(f3_98902, NM(770), SITE(146595)), Value(0.8));
}
// V5 136685
Value f16618(double i_99281, double j_99282, double nu_99249, double nv_99250, Value d_99233, Value F6_99236, Value pt_99237, Value G23_99248, Value out10_99241) { 
double u_99283 = (((i_99281 / nu_99249) * M_PI) * 2.0); double e_99284 = ((Jpow((j_99282 / nv_99250), 0.86) * M_PI) / 2.0); double r4_99285 = std::cos(e_99284); Value X_99286 = ({ Value t235578 = get(d_99233, NM(331), SITE(146841)); add(t235578, Value(((num(get(d_99233, NM(329), SITE(146842))) * r4_99285) * std::cos(u_99283)))); }); Value z_99287 = ({ Value t235579 = get(d_99233, NM(1753), SITE(146843)); add(t235579, Value(((num(get(d_99233, NM(329), SITE(146844))) * r4_99285) * std::sin(u_99283)))); }); Value f3_99288 = ({ const Value t235580[] = {X_99286}; call(F6_99236, undefined, t235580, uint32_t(1)); }); Value p_99289 = ({ const Value t235581[] = {f3_99288, Value((30.0 - num(z_99287))), Value(0.0)}; call(pt_99237, undefined, t235581, uint32_t(3)); });
(void)({ const double t235583 = ({ double t235582 = (num(G23_99248) - num(get(out10_99241, NM(8), SITE(146845)))); (t235582 + (num(get(d_99233, NM(227), SITE(146846))) * std::sin(e_99284))); }); put(p_99289, Value(1.0), Value(t235583)); t235583; });
(void)({ const Value t235584 = p_99289; ({ const Value t235585[] = {X_99286, Value((30.0 - num(z_99287)))}; invoke(t235584, NM(2), SITE(146847), t235585, uint32_t(2)); }); });
return p_99289;
}
// function 136849
Value w16670(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0]; const Value e_99532 = c.fn->held_()[1];  Value f3_99533 = c[0]; 
return add(({ const Value t235878[] = {f3_99533}; call(o_99528, undefined, t235878, uint32_t(1)); }), e_99532);
}
// function 140702
Value w16905(const Call& c) { (void)c;   const Value k_100477 = c.fn->held_()[0];  Value v_100478 = c[0]; 
return Value((num(v_100478) * num(k_100477)));
}
// function 140717
Value w16907(const Call& c) { (void)c;   const Value sc_100479 = c.fn->held_()[0]; const Value out10_100480 = c.fn->held_()[1];  Value X_100485 = c[0]; 
return ({ const Value t237560 = sc_100479; ({ const Value t237561[] = {X_100485, out10_100480}; invoke(t237560, NM(178), SITE(148389), t237561, uint32_t(2)); }); });
}
// japan 140847
Value w16908(const Call& c) { (void)c;     Value R6_100486 = c[0]; 
return (truthy(get(R6_100486, NM(1765), SITE(148390))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// function 141177
Value w16942(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_100567 = c.fn->held_()[0]; const Value gl_100561 = c.fn->held_()[1];   
double w_100568 = 96.0; Value c2_100569 = ({ const Value t237771 = global(NM(5), SITE(148570)); ({ const Value t237772[] = {TX(19)}; invoke(t237771, NM(41), SITE(148571), t237772, uint32_t(1)); }); });
(void)({ const double t237773 = (G.FANS_4370 * w_100568); set(c2_100569, NM(29), Value(t237773), SITE(148572)); t237773; });
(void)({ const double t237774 = ((G.FRAMES_4371 * 2.0) * w_100568); set(c2_100569, NM(42), Value(t237774), SITE(148573)); t237774; });
(void)({ Value t237777 = ({ const Value t237775 = c2_100569; ({ const Value t237776[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t237775, NM(43), SITE(148574), t237776, uint32_t(2)); }); }); f4443(t237777, w_100568, Value(function(w16943, "", 1, {}, 2)), who3_100567); });
Value t_100570 = ({ const Value t237778 = gl_100561; ({ const Value t237779[] = {get(c2_100569, NM(29), SITE(148575)), get(c2_100569, NM(42), SITE(148576))}; invoke(t237778, NM(1442), SITE(148577), t237779, uint32_t(2)); }); });
(void)({ const Value t237780 = gl_100561; ({ const Value t237781[] = {t_100570, c2_100569}; invoke(t237780, NM(204), SITE(148578), t237781, uint32_t(2)); }); });
return t_100570;
}
// function 142097
Value w17076(const Call& c) { (void)c;   const Value tun_101121 = c.fn->held_()[0]; const Value bri_101122 = c.fn->held_()[1]; const Value town2_101123 = c.fn->held_()[2]; const Value stops2_101124 = c.fn->held_()[3];  Value X2_101368 = c[0]; Value r4_101369 = c[1]; 
return Value((((!truthy(({ const Value t239480 = tun_101121; ({ const Value t239481[] = {Value(function(w17077, "", 1, {X2_101368, r4_101369}, 2))}; invoke(t239480, NM(73), SITE(150015), t239481, uint32_t(1)); }); })) && !truthy(({ const Value t239482 = bri_101122; ({ const Value t239483[] = {Value(function(w17078, "", 1, {X2_101368, r4_101369}, 2))}; invoke(t239482, NM(73), SITE(150016), t239483, uint32_t(1)); }); }))) && !truthy(({ const Value t239484 = town2_101123; ({ const Value t239485[] = {Value(function(w17079, "", 1, {X2_101368, r4_101369}, 2))}; invoke(t239484, NM(73), SITE(150017), t239485, uint32_t(1)); }); }))) && !truthy(({ const Value t239486 = stops2_101124; ({ const Value t239487[] = {Value(function(w17080, "", 1, {X2_101368, r4_101369}, 2))}; invoke(t239486, NM(73), SITE(150018), t239487, uint32_t(1)); }); }))));
}
// function 142097
Value w17079(const Call& c) { (void)c;   const Value X2_101368 = c.fn->held_()[0]; const Value r4_101369 = c.fn->held_()[1];  Value q2_101372 = c[0]; 
return Value((less(X2_101368, Value((num(get(q2_101372, NM(103), SITE(150023))) - num(r4_101369))), 1) && less(X2_101368, add(get(q2_101372, NM(101), SITE(150024)), r4_101369), 0)));
}
// function 142097
Value w17080(const Call& c) { (void)c;   const Value X2_101368 = c.fn->held_()[0]; const Value r4_101369 = c.fn->held_()[1];  Value q2_101373 = c[0]; 
return Value(({ double t239488 = std::fabs((num(X2_101368) - num(get(q2_101373, NM(103), SITE(150025))))); less(Value(t239488), add(Value(60.0), r4_101369), 0); }));
}
// paint4 142843
Value f17218(Value at19_102130, Value draw5_102131, Value st6_102119, Value i_102109, Value opt_102117, Value f3_102114, Value old3_102116) { 
Value t_102132 = get(st6_102119, NM(507), SITE(151811));
(void)({ const Value t241283 = ({ const Value t241282 = i_102109; Value t241281 = get(t241282, NM(1126), SITE(151812)); if (t241281.none()) { t241281 = t_102132; set(t241282, NM(1126), t241281, SITE(151813)); } t241281; }); set(st6_102119, NM(507), t241283, SITE(151814)); t241283; });
Value c2_102133 = undefined;
{ Finally fin_241284([&] {
(void)({ const Value t241285 = t_102132; set(st6_102119, NM(507), t241285, SITE(151815)); t241285; });
});
{
(void)(c2_102133 = ({ const Value t241286 = st6_102119; ({ const Value t241287[] = {({ Obj* t241288 = object(5); copyInto(t241288, at19_102130); copyInto(t241288, opt_102117); t241288->put(NM(152), Value((num(get(at19_102130, NM(152), SITE(151816))) * num(f3_102114)))); t241288->put(NM(3), Value(f17217(get(at19_102130, NM(3), SITE(151817)), f3_102114))); t241288->put(NM(226), ({ const Value t241289 = get(at19_102130, NM(226), SITE(151818)); !truthy(t241289) ? t241289 : Value(f17217(get(at19_102130, NM(226), SITE(151819)), f3_102114)); })); Value{t241288}; }), draw5_102131}; invoke(t241286, NM(193), SITE(151820), t241287, uint32_t(2)); }); }));
}
}
if (truthy(c2_102133)) {
{
(void)({ const Value t241290 = get(c2_102133, NM(488), SITE(151821)); set(i_102109, NM(488), t241290, SITE(151822)); t241290; });
(void)({ Value t241292 = c2_102133; ({ const Value t241291 = get(st6_102119, NM(66), SITE(151823)); set(t241292, NM(66), t241291, SITE(151824)); t241291; }); });
}
} else {
(void)({ const bool t241293 = true; set(i_102109, NM(1891), Value(t241293), SITE(151825)); t241293; });
}
if (truthy(old3_102116)) {
(void)({ const Value t241294 = old3_102116; invoke(t241294, NM(710), SITE(151826), nullptr, uint32_t(0)); });
}
return c2_102133;
}
Value w17218(const Call& c) { (void)c; const Value st6_102119 = c.fn->held_()[0]; const Value i_102109 = c.fn->held_()[1]; const Value opt_102117 = c.fn->held_()[2]; const Value f3_102114 = c.fn->held_()[3]; const Value old3_102116 = c.fn->held_()[4]; return Value(f17218(c[0], c[1], st6_102119, i_102109, opt_102117, f3_102114, old3_102116)); }
// terrace 143195
Value w17248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102367 = c[0]; Value out10_102368 = c[1]; 
Value c2_102369 = get(i_102367, NM(778), SITE(152156)); Value L5_102370 = ({ const Value t241542[] = {Value(60.0)}; construct(G.Heap_4727, t241542, uint32_t(1)); }); Value sg_102371 = get(i_102367, NM(271), SITE(152157)); Value F6_102372 = get(i_102367, NM(191), SITE(152158)); double x02_102373 = (num(({ Value t241543 = get(i_102367, NM(651), SITE(152159)); add(t241543, get(c2_102369, NM(321), SITE(152160))); })) - 0.5); Value x12_102374 = add(({ Value t241544 = get(i_102367, NM(651), SITE(152161)); add(t241544, get(c2_102369, NM(322), SITE(152162))); }), Value(0.5)); Value p0_102375 = ({ const Value t241545 = self; ({ const Value t241546[] = {get(i_102367, NM(481), SITE(152163)), out10_102368}; invoke(t241545, NM(178), SITE(152164), t241546, uint32_t(2)); }); }); Value C7_102376 = ({ const Value t241547 = self; ({ const Value t241548[] = {get(({ const Value t241549 = self; ({ const Value t241550[] = {get(i_102367, NM(481), SITE(152165)), ({ const Value t241551 = self; ({ const Value t241552[] = {p0_102375, get(i_102367, NM(651), SITE(152166))}; invoke(t241551, NM(776), SITE(152167), t241552, uint32_t(2)); }); }), F6_102372, sg_102371}; invoke(t241549, NM(1792), SITE(152168), t241550, uint32_t(4)); }); }), NM(186), SITE(152169))}; invoke(t241547, NM(512), SITE(152170), t241548, uint32_t(1)); }); });
Value land3_102378 = Value(function(w17250, "land3", 2, {out10_102368, sg_102371, self}, 2)); Value pt_102379 = Value(function(w17251, "pt", 3, {out10_102368, self}, 2)); Value W9_102380 = Value(function(w17252, "W9", 2, {}, 2));
double n3_102382 = 6.0; double near14_102383 = (num(get(i_102367, NM(481), SITE(152171))) - 1.6); Value far8_102384 = add(get(i_102367, NM(481), SITE(152172)), Value(7.0));
{ double e_102410 = 0.0;
for (; (e_102410 < n3_102382); (e_102410 = (e_102410 + 1.0))) {
{
Value a2_102411 = ({ const Value t241554[] = {Value(x02_102373), x12_102374, Value((e_102410 / n3_102382))}; call(G.mix3_265, undefined, t241554, uint32_t(3)); }); Value b_102412 = ({ const Value t241555[] = {Value(x02_102373), x12_102374, Value(((e_102410 + 1.0) / n3_102382))}; call(G.mix3_265, undefined, t241555, uint32_t(3)); });
(void)({ Value t241556 = listed({Value(near14_102383), a2_102411, F6_102372}); Value t241557 = listed({Value(near14_102383), b_102412, F6_102372}); Value t241558 = listed({far8_102384, b_102412, F6_102372}); f17253(t241556, t241557, t241558, listed({far8_102384, a2_102411, F6_102372}), 1.03, L5_102370, pt_102379, C7_102376, W9_102380); });
(void)({ Value t241559 = f17255(Value(near14_102383), a2_102411, (-1.0), Value(0.0), F6_102372, land3_102378); Value t241560 = f17255(Value(near14_102383), b_102412, (-1.0), Value(0.0), F6_102372, land3_102378); Value t241561 = listed({Value(near14_102383), b_102412, F6_102372}); f17253(t241559, t241560, t241561, listed({Value(near14_102383), a2_102411, F6_102372}), 0.9, L5_102370, pt_102379, C7_102376, W9_102380); });
}
} }
for (Walk t241562(listed({listed({Value(x02_102373), Value((-1.0))}), listed({x12_102374, Value(1.0)})})); t241562.next();) { const Value t241563 = listOf(t241562.now()); Value x_102413 = element(t241563, 0.0); Value d_102414 = element(t241563, 1.0);
{
Value a2_102415 = f17255(Value(near14_102383), x_102413, 0.0, d_102414, F6_102372, land3_102378); Value b_102416 = f17255(far8_102384, x_102413, 0.0, d_102414, F6_102372, land3_102378);
(void)({ Value t241564 = listed({far8_102384, x_102413, F6_102372}); Value t241565 = listed({Value(near14_102383), x_102413, F6_102372}); f17253(a2_102415, b_102416, t241564, t241565, (less(d_102414, Value(0.0), 0) ? 0.84 : 0.98), L5_102370, pt_102379, C7_102376, W9_102380); });
Value q2_102417 = f17255(Value(near14_102383), x_102413, (-1.0), Value(0.0), F6_102372, land3_102378);
(void)({ Value t241566 = listed({Value(near14_102383), x_102413, F6_102372}); f17253(q2_102417, a2_102415, t241566, listed({Value(near14_102383), x_102413, F6_102372}), 0.88, L5_102370, pt_102379, C7_102376, W9_102380); });
}
}
(void)({ const Value t241570 = ({ const Value t241567 = get(self, NM(537), SITE(152173)); ({ const Value t241568[] = {TX(1971), ({ const Value t241569 = L5_102370; invoke(t241569, NM(235), SITE(152174), nullptr, uint32_t(0)); })}; invoke(t241567, NM(1890), SITE(152175), t241568, uint32_t(2)); }); }); set(i_102367, NM(494), t241570, SITE(152176)); t241570; });
return undefined;
}
// move 143769
Value w17308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102763 = c[0]; Value ds_102764 = c[1]; Value dt_102765 = c[2]; Value a2_102766 = c[3]; 
double z_102767 = Jmax(600.0, (num(get(e_102763, NM(522), SITE(153087))) - num(ds_102764))); Value d_102768 = ({ const Value t242442[] = {Value((num(get(e_102763, NM(1510), SITE(153088))) - num(a2_102766)))}; call(G.wrap_4736, undefined, t242442, uint32_t(1)); });
if ((std::fabs(num(d_102768)) < 1.45)) {
(void)({ const Value t242443 = e_102763; const Value t242445 = get(t242443, NM(1510), SITE(153089)); const Value t242446 = add(t242445, Value((num(d_102768) * ((num(get(e_102763, NM(522), SITE(153090))) / z_102767) - 1.0)))); set(t242443, NM(1510), t242446, SITE(153091)); t242446; });
}
(void)({ const Value t242447 = e_102763; const Value t242449 = get(t242447, NM(1510), SITE(153092)); const double t242450 = (num(t242449) - ((num(({ const Value t242454 = ({ Value t242452; t242452 = ({ const Value t242453 = get(self, NM(1377), SITE(153093)); if (t242453.none()) goto L242451; element(t242453, 0.0); }); L242451: t242452; }); truthy(t242454) ? t242454 : Value(0.0); })) * num(dt_102765)) / z_102767)); set(t242447, NM(1510), Value(t242450), SITE(153094)); t242450; });
(void)({ const double t242455 = z_102767; set(e_102763, NM(522), Value(t242455), SITE(153095)); t242455; });
(void)({ const Value t242456 = e_102763; const Value t242458 = get(t242456, NM(103), SITE(153096)); const Value t242459 = add(t242458, ds_102764); set(t242456, NM(103), t242459, SITE(153097)); t242459; });
return undefined;
}
// function 145375
Value w17373(const Call& c) { (void)c;   const double cr_103036 = num(c.fn->held_()[0]); const Value x02_103039 = c.fn->held_()[1]; const double sr_103037 = num(c.fn->held_()[2]);  Value v_103045 = c[0]; Value i_103046 = c[1]; 
return Value(({ double t243082 = (num(v_103045) * cr_103036); (t243082 - (num(element(x02_103039, i_103046)) * sr_103037)); }));
}
// r4 145453
Value f17400(Value z_103133, Value x02_103125, Value y02_103127, Value x12_103126, Value y12_103128) { 
return listed({listed({x02_103125, y02_103127, z_103133}), listed({x12_103126, y02_103127, z_103133}), listed({x12_103126, y12_103128, z_103133}), listed({x02_103125, y12_103128, z_103133})});
}
// hex9 145626
Value w17432(const Call& c) { (void)c;     Value s2_103286 = c[0]; 
Value q2_103287 = ({ const Value t243418 = regex(TX(13933), "i"); ({ const Value t243419[] = {({ const Value t243420 = s2_103286; truthy(t243420) ? t243420 : TX(2); })}; invoke(t243418, NM(476), SITE(153772), t243419, uint32_t(1)); }); });
return (truthy(q2_103287) ? ({ const Value t243421 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t243422[] = {Value(function(w17433, "", 1, {q2_103287}, 2))}; invoke(t243421, NM(16), SITE(153773), t243422, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// lean3 145913
Value w17468(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243748; t243748 = ({ const Value t243749 = G.spare2_4792; if (t243749.none()) goto L243747; invoke(t243749, NM(3578), SITE(154177), nullptr, uint32_t(0)); }); L243747: t243748; });
(void)({ Value t243751; t243751 = ({ const Value t243752 = G.spare22_4793; if (t243752.none()) goto L243750; invoke(t243752, NM(3578), SITE(154178), nullptr, uint32_t(0)); }); L243750: t243751; });
(void)(G.spare2_4792 = (G.spare22_4793 = null));
return undefined;
}
// function 145999
Value w17479(const Call& c) { (void)c;     Value a2_103403 = c[0]; Value b_103404 = c[1]; 
return Value(({ Value t243864 = get(element(a2_103403, 1.0), NM(446), SITE(154315)); (num(t243864) - num(get(element(b_103404, 1.0), NM(446), SITE(154316)))); }));
}
// function 146548
Value w17542(const Call& c) { (void)c;     Value h4_103663 = c[0]; 
return listed({h4_103663, Value(true)});
}
// bays 147165
Value w17600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104104 = c[0]; 
Value i_104105 = get(self, NM(81), SITE(155707));
return ({ double t245558 = (num(({ const Value t245556[] = {i_104105, add(get(i_104105, NM(103), SITE(155708)), x_104104)}; call(G.tar4_4463, undefined, t245556, uint32_t(2)); })) - 30.0); add(Value(t245558), ({ const Value t245557[] = {x_104104}; call(G.verge_1754, undefined, t245557, uint32_t(1)); })); });
}
// round 147170
Value w17601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104106 = c[0]; 
double a2_104107 = (num(get(G.WC_2131, NM(60), SITE(155709))) - 0.3); Value b_104108 = add(get(G.WC_2131, NM(129), SITE(155710)), Value(0.3)); double F6_104109 = (num(get(G.WC_2131, NM(522), SITE(155711))) - 0.4);
if ((((!equal(get(get(self, NM(81), SITE(155712)), NM(83), SITE(155713)), TX(55)) || less(({ const Value t245559[] = {get(q2_104106, NM(7), SITE(155714)), get(q2_104106, NM(2791), SITE(155715))}; call(G.max11_4847, undefined, t245559, uint32_t(2)); }), Value(a2_104107), 2)) || less(({ const Value t245560[] = {get(q2_104106, NM(7), SITE(155716)), get(q2_104106, NM(2791), SITE(155717))}; call(G.min11_4846, undefined, t245560, uint32_t(2)); }), b_104108, 3)) || less(({ const Value t245561[] = {get(q2_104106, NM(171), SITE(155718)), get(q2_104106, NM(428), SITE(155719))}; call(G.max11_4847, undefined, t245561, uint32_t(2)); }), Value(F6_104109), 2))) {
return listed({get(q2_104106, NM(2791), SITE(155720)), get(q2_104106, NM(428), SITE(155721))});
}
return (less(get(q2_104106, NM(171), SITE(155724)), Value((F6_104109 + 0.02)), 1) ? listed({get(q2_104106, NM(7), SITE(155722)), Value(F6_104109)}) : listed({get(q2_104106, NM(2791), SITE(155723)), Value(F6_104109)}));
}
// function 148240
Value w17651(const Call& c) { (void)c;     Value q2_104437 = c[0]; 
return Value((equal(get(q2_104437, NM(83), SITE(156691)), TX(54)) || equal(get(q2_104437, NM(83), SITE(156692)), TX(55))));
}
// function 149607
Value w17778(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_104947 = c.fn->held_()[0]; const Value g_104948 = c.fn->held_()[1]; const Value s2_104946 = c.fn->held_()[2]; const Value me_104960 = c.fn->held_()[3]; const bool hood_104955 = truthy(c.fn->held_()[4]); Box* hd_104957 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_104954 = truthy(c.fn->held_()[6]); const Value off3_104967 = c.fn->held_()[7]; const Value f3_104981 = c.fn->held_()[8]; const Value h4_104945 = c.fn->held_()[9];   
return ({ const Value t248586 = self; ({ const Value t248587[] = {gl_104947, g_104948, s2_104946, me_104960, ({ const bool t248588 = hood_104955; !t248588 ? Value(t248588) : hd_104957->v; }), Value(cock_104954), off3_104967, Value((num(f3_104981) / num(h4_104945)))}; invoke(t248586, NM(1070), SITE(158422), t248587, uint32_t(8)); }); });
}
// function 150335
Value w17861(const Call& c) { (void)c;   const double a2_105654 = num(c.fn->held_()[0]); const Value v_105655 = c.fn->held_()[1]; const Value L5_105653 = c.fn->held_()[2];  Value n3_105657 = c[0]; Value i_105658 = c[1]; 
return Value(({ double t249737 = (num(n3_105657) * a2_105654); (t249737 + ({ Value t249736 = element(v_105655, i_105658); (num(t249736) * (0.035 + (0.05 * num(({ const Value t249735 = get(L5_105653, NM(65), SITE(159388)); truthy(t249735) ? t249735 : Value(0.0); }))))); })); }));
}
// land 150871
Value w17897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105937 = c[0]; Value w_105938 = c[1]; Value r4_105939 = c[2]; 
Value D11_105940 = get(self, NM(1084), SITE(160249)); Value c2_105941 = ({ const Value t250626 = self; ({ const Value t250627[] = {u_105937, w_105938}; invoke(t250626, NM(1734), SITE(160250), t250627, uint32_t(2)); }); });
double last4_105942 = (-1.0); double many4_105943 = 0.0;
{ Value j_105944 = (truthy(get(self, NM(126), SITE(160253))) ? element(get(self, NM(255), SITE(160252)), c2_105941) : Value((-1.0))); double k_105945 = 0.0;
for (; ((less(j_105944, Value(0.0), 3) && ({ Value t250630 = j_105944; less(t250630, get(self, NM(126), SITE(160254)), 0); })) && (k_105945 < 12.0)); (void)(j_105944 = ({ Value t250628 = get(self, NM(113), SITE(160251)); element(t250628, j_105944); })), (k_105945 = (k_105945 + 1.0))) {
{
double e_105946 = ({ Value t250631 = j_105944; (num(t250631) * G.S21_5010); }); Value m3_105947 = element(D11_105940, (e_105946 + 2.0)); double a2_105948 = (num(element(D11_105940, e_105946)) - num(u_105937)); double b_105949 = (num(element(D11_105940, (e_105946 + 1.0))) - num(w_105938)); Value l_105950 = add(m3_105947, Value((num(r4_105939) * 0.5)));
if (truthy(({ const bool t250632 = less(m3_105947, Value(0.0), 2); t250632 ? Value(t250632) : element(D11_105940, (e_105946 + 7.0)); }))) {
continue;
}
(many4_105943 = (many4_105943 + 1.0));
if (((last4_105942 < 0.0) || less(m3_105947, element(D11_105940, (last4_105942 + 2.0)), 1))) {
(void)(last4_105942 = e_105946);
}
if ((((a2_105948 * a2_105948) + (b_105949 * b_105949)) < (num(l_105950) * num(l_105950)))) {
{
(void)({ const double t250634 = Jmin(0.62, Jcbrt(({ double t250633 = ((num(m3_105947) * num(m3_105947)) * num(m3_105947)); (t250633 + ((num(r4_105939) * num(r4_105939)) * num(r4_105939))); }))); put(D11_105940, Value((e_105946 + 2.0)), Value(t250634)); t250634; });
return undefined;
}
}
}
} }
if ((({ double t250635 = many4_105943; (t250635 >= G.MANY4_5014); }) && less(r4_105939, Value(0.25), 0))) {
{
Value m3_105951 = element(D11_105940, (last4_105942 + 2.0));
(void)({ double t250638 = (last4_105942 + 2.0); ({ const double t250637 = Jmin(0.62, Jcbrt(({ double t250636 = ((num(m3_105951) * num(m3_105951)) * num(m3_105951)); (t250636 + ((num(r4_105939) * num(r4_105939)) * num(r4_105939))); }))); put(D11_105940, Value(t250638), Value(t250637)); t250637; }); });
return undefined;
}
}
(void)({ const Value t250639 = self; ({ const Value t250640[] = {u_105937, w_105938, r4_105939}; invoke(t250639, NM(307), SITE(160255), t250640, uint32_t(3)); }); });
return undefined;
}
// c2 151058
double f17908(Box* seed2_106091) { 
return (num((seed2_106091->v = Value(Jmod((num(seed2_106091->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// P15 151180
Value f17919(Value A3_106180, double r4_106181, Value a2_106182, Value o_106183, Value p_106139) { 
(void)({ const Value t251067 = p_106139; ({ const Value t251068[] = {Value(({ Value t251069 = add(get(A3_106180, NM(125), SITE(160625)), Value((std::cos(num(a2_106182)) * r4_106181))); (num(t251069) - (std::sin(num(a2_106182)) * num(o_106183))); })), ({ Value t251070 = add(get(A3_106180, NM(4), SITE(160626)), Value((std::sin(num(a2_106182)) * r4_106181))); add(t251070, Value((std::cos(num(a2_106182)) * num(o_106183)))); })}; invoke(t251067, NM(428), SITE(160627), t251068, uint32_t(2)); }); });
return listed({get(p_106139, NM(481), SITE(160628)), get(p_106139, NM(485), SITE(160629))});
}
// step 151484
Value w17936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106225 = c[0]; Value dt_106226 = c[1]; Value wind_106227 = c[2]; 
bool on14_106228 = less(get(t_106225, NM(2543), SITE(160651)), Value(0.0), 1); double want_106229 = (on14_106228 ? ({ double t251115 = (0.75 * num(({ const Value t251113[] = {Value(((num(get(t_106225, NM(3749), SITE(160652))) - 430.0) / 420.0))}; call(G.clamp20_5023, undefined, t251113, uint32_t(1)); }))); (t251115 + (0.25 * num(({ const Value t251114[] = {Value(((num(get(t_106225, NM(2710), SITE(160653))) - 70.0) / 40.0))}; call(G.clamp20_5023, undefined, t251114, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t251116 = self; const Value t251118 = get(t251116, NM(585), SITE(160654)); const Value t251119 = add(t251118, Value(({ double t251120 = (want_106229 - num(get(self, NM(585), SITE(160655)))); (t251120 * Jmin(1.0, (num(dt_106226) / (less(Value(want_106229), get(self, NM(585), SITE(160656)), 1) ? 5.0 : 22.0)))); }))); set(t251116, NM(585), t251119, SITE(160657)); t251119; });
(void)({ const Value t251121 = self; const Value t251123 = get(t251121, NM(505), SITE(160658)); const Value t251124 = add(t251123, Value(({ double t251125 = (num(wind_106227) - num(get(self, NM(505), SITE(160659)))); (t251125 * Jmin(1.0, (num(dt_106226) * 2.0))); }))); set(t251121, NM(505), t251124, SITE(160660)); t251124; });
(void)({ const Value t251126 = self; const Value t251128 = get(t251126, NM(507), SITE(160661)); const Value t251129 = add(t251128, dt_106226); set(t251126, NM(507), t251129, SITE(160662)); t251129; });
for (Walk t251130(get(self, NM(117), SITE(160663))); t251130.next();) { Value q2_106230 = t251130.now();
(void)({ const Value t251131 = q2_106230; const Value t251133 = get(t251131, NM(1245), SITE(160664)); const Value t251134 = add(t251133, Value((num(dt_106226) * (1.0 + (num(get(self, NM(505), SITE(160665))) * 0.12))))); set(t251131, NM(1245), t251134, SITE(160666)); t251134; });
}
if (truthy(({ const Value t251135 = get(self, NM(117), SITE(160667)); ({ const Value t251136[] = {Value(function(w17937, "", 1, {}, 2))}; invoke(t251135, NM(73), SITE(160668), t251136, uint32_t(1)); }); }))) {
(void)({ const Value t251139 = ({ const Value t251137 = get(self, NM(117), SITE(160669)); ({ const Value t251138[] = {Value(function(w17938, "", 1, {}, 2))}; invoke(t251137, NM(70), SITE(160670), t251138, uint32_t(1)); }); }); set(self, NM(117), t251139, SITE(160671)); t251139; });
}
if (((({ const Value t251140 = self; const Value t251142 = get(t251140, NM(859), SITE(160672)); const double t251143 = (num(t251142) - num(dt_106226)); set(t251140, NM(859), Value(t251143), SITE(160673)); t251143; }) <= 0.0) && less(get(self, NM(585), SITE(160674)), Value(0.12), 1))) {
{
Value R6_106233 = get(global(NM(14), SITE(160675)), NM(1392), SITE(160676)); Value h4_106234 = get(self, NM(585), SITE(160677));
if (less(lengthOf(get(self, NM(117), SITE(160678)), SITE(160679)), Value(5.0), 0)) {
(void)({ const Value t251144 = get(self, NM(117), SITE(160680)); ({ const Value t251145[] = {made(SHAPE(2449), {Value(((num(call(R6_106233, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t251147 = (0.13 + ({ double t251146 = (0.22 * num(call(R6_106233, undefined, nullptr, uint32_t(0)))); (t251146 * num(call(R6_106233, undefined, nullptr, uint32_t(0)))); })); (t251147 + (0.06 * num(h4_106234))); })), Value(({ double t251148 = (0.28 + (0.42 * num(call(R6_106233, undefined, nullptr, uint32_t(0))))); (t251148 * (0.6 + (0.5 * num(h4_106234)))); })), Value((0.45 + (0.6 * num(call(R6_106233, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R6_106233, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R6_106233, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t251149 = double(i32(num(add(get(self, NM(126), SITE(160681)), Value(7717.0)))) | i32(0.0)); set(self, NM(126), Value(t251149), SITE(160682)); t251149; }))})}; invoke(t251144, NM(2), SITE(160683), t251145, uint32_t(1)); }); });
}
(void)({ const double t251152 = ({ double t251151 = (0.15 + ({ double t251150 = (0.8 * num(call(R6_106233, undefined, nullptr, uint32_t(0)))); (t251150 * num(call(R6_106233, undefined, nullptr, uint32_t(0)))); })); (t251151 / num(add(Value(0.4), h4_106234))); }); set(self, NM(859), Value(t251152), SITE(160684)); t251152; });
}
}
return undefined;
}
// helmOff 151914
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value o_106437 = c[0]; Value u_106438 = c[1]; Value d_106439 = c[2]; 
Value s2_106440 = ({ const Value t251512[] = {Value(((num(u_106438) / num(d_106439)) * 2.0))}; call(G.ease10_5039, undefined, t251512, uint32_t(1)); }); Value e_106441 = ({ const Value t251513[] = {Value((((num(u_106438) / num(d_106439)) * 2.0) - 1.0))}; call(G.ease10_5039, undefined, t251513, uint32_t(1)); });
(void)({ const Value t251514[] = {o_106437, Value(G.STAND2_5056), Value((4.0 * (1.0 - num(e_106441)))), Value(({ double t251515 = (12.0 * num(s2_106440)); (t251515 * (1.0 - num(e_106441))); })), TX(60), TX(60)}; call(G.pose3_5072, undefined, t251514, uint32_t(6)); });
{ double h4_106442 = 9.0;
for (; (h4_106442 < 13.0); (void)(h4_106442 = (h4_106442 + 2.0))) {
{
(void)({ double t251519 = h4_106442; ({ const Value t251518 = ({ const Value t251517[] = {element(o_106437, h4_106442), Value(0.24), e_106441}; call(G.mix12_5038, undefined, t251517, uint32_t(3)); }); put(o_106437, Value(t251519), t251518); t251518; }); });
(void)({ double t251523 = (h4_106442 + 1.0); ({ const Value t251522 = ({ const Value t251520[] = {({ Value t251521 = element(o_106437, (h4_106442 + 1.0)); add(t251521, Value((0.08 * num(s2_106440)))); }), Value((-0.3)), e_106441}; call(G.mix12_5038, undefined, t251520, uint32_t(3)); }); put(o_106437, Value(t251523), t251522); t251522; }); });
}
} }
return undefined;
}
// wipe 152509
Value w18012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t251851 = 0.0; set(self, NM(1), Value(t251851), SITE(161125)); t251851; });
(void)({ const Value t251852 = get(self, NM(1424), SITE(161126)); ({ const Value t251853[] = {Value(0.0)}; invoke(t251852, NM(204), SITE(161127), t251853, uint32_t(1)); }); });
(void)({ const Value t251854 = get(self, NM(1972), SITE(161128)); invoke(t251854, NM(478), SITE(161129), nullptr, uint32_t(0)); });
return undefined;
}
// function 153903
Value w18097(const Call& c) { (void)c;   const Value x_107244 = c.fn->held_()[0]; const Value P15_107252 = c.fn->held_()[1]; const Value k_107247 = c.fn->held_()[2]; const Value hx7_107257 = c.fn->held_()[3]; const double C1_107255 = num(c.fn->held_()[4]); const double S110_107256 = num(c.fn->held_()[5]); const double hy2_107258 = num(c.fn->held_()[6]);  Value p_107273 = c[0]; 
return ({ const Value t254257 = x_107244; ({ Arr* t254258 = array(1); spread(t254258, f18094(p_107273, 0.012, P15_107252, k_107247, hx7_107257, C1_107255, S110_107256, hy2_107258)); const Value t254258r = invoke(t254257, NM(276), SITE(163216), t254258->a, uint32_t(t254258->n)); keep(t254258); t254258r; }); });
}
// write 156135
Value w18280(const Call& c) { (void)c;     Value k_108409 = c[0]; Value v_108410 = c[1]; 
{ try {
(void)({ const Value t257642 = global(NM(3887), SITE(166468)); ({ const Value t257643[] = {k_108409, ({ const Value t257644 = global(NM(2616), SITE(166469)); ({ const Value t257645[] = {v_108410}; invoke(t257644, NM(2617), SITE(166470), t257645, uint32_t(1)); }); })}; invoke(t257642, NM(3890), SITE(166471), t257643, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t257641) { (void)t257641; 
return Value(false);
} }
}
// told2 156154
Value w18289(const Call& c) { Globals& G = *now_; (void)c;     Value v_108422 = c[0]; 
return (truthy(v_108422) ? ({ const Value t257671[] = {TX(14132), v_108422}; call(G.write_5163, undefined, t257671, uint32_t(2)); }) : ({ const Value t257672[] = {TX(14132), Value(0.0)}; call(G.read5_5162, undefined, t257672, uint32_t(2)); }));
}
// mild 160213
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value e_109817 = c[0]; 
return ({ const Value t262310[] = {get(e_109817, NM(608), SITE(171125)), Value(11.0), Value(17.0)}; call(G.up3_5365, undefined, t262310, uint32_t(3)); });
}
// function 160525
Value w18917(const Call& c) { (void)c;     Value e_110066 = c[0]; 
return Value((({ Value t263900 = ({ const Value t263896 = e_110066; ({ const Value t263897[] = {TX(571)}; invoke(t263896, NM(81), SITE(171874), t263897, uint32_t(1)); }); }); (num(t263900) * num(add(({ const Value t263898 = e_110066; ({ const Value t263899[] = {Value((-7.0)), Value((-2.0))}; invoke(t263898, NM(624), SITE(171875), t263899, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 160554
Value w18945(const Call& c) { (void)c;     Value e_110094 = c[0]; 
return Value((({ double t264118 = ({ Value t264115 = ({ const Value t264111 = e_110094; ({ const Value t264112[] = {TX(26)}; invoke(t264111, NM(81), SITE(171991), t264112, uint32_t(1)); }); }); (num(t264115) * num(({ const Value t264113 = e_110094; ({ const Value t264114[] = {Value((-3.0)), Value(2.0)}; invoke(t264113, NM(624), SITE(171992), t264114, uint32_t(2)); }); }))); }); (t264118 * num(add(Value(0.25), ({ const Value t264116 = e_110094; ({ const Value t264117[] = {Value(55.0), Value(210.0)}; invoke(t264116, NM(652), SITE(171993), t264117, uint32_t(2)); }); })))); }) * 1.6));
}
// hum 161803
Value w19182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110721 = c[0]; Value t266784 = c[1]; if (t266784.undef()) t266784 = Value((-44.0)); Value dB_110722 = t266784; Value t266785 = c[2]; if (t266785.undef()) t266785 = Value(3600.0); Value top3_110723 = t266785; 
if ((!truthy(get(self, NM(515), SITE(174244))) || !truthy(get(self, NM(2550), SITE(174245))))) {
return null;
}
if (!truthy(get(self, NM(2113), SITE(174246)))) {
{
if (!truthy(get(self, NM(2193), SITE(174247)))) {
(void)({ const Value t266786 = self; ({ const Value t266787[] = {({ const Value t266788 = get(self, NM(104), SITE(174248)); !t266788.none() ? t266788 : TX(49); })}; invoke(t266786, NM(834), SITE(174249), t266787, uint32_t(1)); }); });
}
return null;
}
}
Value l_110724 = ({ const Value t266789 = self; ({ const Value t266790[] = {k_110721}; invoke(t266789, NM(1124), SITE(174250), t266790, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_110724, SITE(174251))) || !truthy(({ const Value t266791 = self; invoke(t266791, NM(780), SITE(174252), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_110725 = get(self, NM(2220), SITE(174253)); Value b_110726 = Value(object());
(void)({ const Value t266794 = ({ const Value t266792 = self; ({ const Value t266793[] = {element(l_110724, 0.0)}; invoke(t266792, NM(4070), SITE(174254), t266793, uint32_t(1)); }); }); ({ const Value t266795[] = {Value(function(w19183, "", 1, {b_110726, c2_110725, l_110724, top3_110723, dB_110722, self}, 2))}; invoke(t266794, NM(1340), SITE(174255), t266795, uint32_t(1)); }); });
return Value(function(w19185, "", 0, {b_110726, self}, 2));
}
// function 161885
Value w19193(const Call& c) { (void)c;      
return null;
}
// function 162510
Value w19253(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_111025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_111023 = c.fn->held_()[1]; const Value m3_111022 = c.fn->held_()[2];  const Value t267829 = c[0]; needObject(t267829); Value k_111031 = get(t267829, NM(152), SITE(175267)); Value style_111032 = get(t267829, NM(22), SITE(175268)); Value line10_111033 = get(t267829, NM(49), SITE(175269)); 
Value q2_111034 = made(SHAPE(2649), {at19_111025->v, k_111031, (truthy(line10_111033) ? get(element(r4_111023, k_111031), NM(103), SITE(175270)) : get(element(m3_111022, k_111031), NM(103), SITE(175271))), (truthy(line10_111033) ? element(G.LINES6_5415, k_111031) : element(element(G.SONGS_5414, style_111032), k_111031)), add(add((truthy(line10_111033) ? TX(14552) : TX(14547)), k_111031), TX(14440)), ({ const Value t267830 = style_111032; !t267830.none() ? t267830 : TX(969); })});
(void)(at19_111025->v = ({ Value t267833 = at19_111025->v; add(t267833, ({ Value t267832 = ({ double t267831 = G.GAP4_5416; add(Value(t267831), get(q2_111034, NM(103), SITE(175272))); }); add(t267832, Value((truthy(line10_111033) ? G.LATE5_5419 : 0.0))); })); }));
return q2_111034;
}
// function 162786
Value w19293(const Call& c) { (void)c;   const Value file2_111151 = c.fn->held_()[0];  Value r4_111157 = c[0]; 
if (!truthy(get(r4_111157, NM(1336), SITE(175652)))) {
throw Thrown{({ Value t268263 = add(file2_111151, TX(67)); add(t268263, get(r4_111157, NM(2865), SITE(175653))); })};
}
return ({ const Value t268264 = r4_111157; invoke(t268264, NM(4053), SITE(175654), nullptr, uint32_t(0)); });
}
// function 162897
Value w19324(const Call& c) { (void)c;     Value a2_111255 = c[0]; Value b_111256 = c[1]; 
return Value((num(b_111256) - num(a2_111255)));
}
// function 164405
Value w19466(const Call& c) { (void)c;     Value __111905 = c[0]; Value a2_111906 = c[1]; Value b_111907 = c[2]; Value c2_111908 = c[3]; 
return add(TX(1791), ({ const Value t270596 = ({ const Value t270594 = listed({a2_111906, b_111907, c2_111908}); ({ const Value t270595[] = {Value(function(w19467, "", 1, {}, 2))}; invoke(t270594, NM(16), SITE(177563), t270595, uint32_t(1)); }); }); ({ const Value t270597[] = {TX(2)}; invoke(t270596, NM(17), SITE(177564), t270597, uint32_t(1)); }); }));
}
// turn 167545
Value w19752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113453 = c[0]; 
if (less(dt_113453, Value(0.0), 1)) {
{
(void)({ const Value t274762 = get(self, NM(116), SITE(181444)); ({ const Value t274763[] = {get(self, NM(4), SITE(181445)), dt_113453}; invoke(t274762, NM(655), SITE(181446), t274763, uint32_t(2)); }); });
(void)({ const Value t274764 = get(self, NM(61), SITE(181447)); ({ const Value t274765[] = {get(self, NM(4), SITE(181448)), dt_113453}; invoke(t274764, NM(655), SITE(181449), t274765, uint32_t(2)); }); });
(void)({ const Value t274766 = get(self, NM(174), SITE(181450)); ({ const Value t274767[] = {get(self, NM(4), SITE(181451)), dt_113453}; invoke(t274766, NM(655), SITE(181452), t274767, uint32_t(2)); }); });
}
}
return undefined;
}
// guests 168128
Value w19814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(515), SITE(182261))) ? ({ const Value t275461 = ({ Value t275458; t275458 = ({ const Value t275460 = get(({ const Value t275459[] = {get(self, NM(515), SITE(182258))}; call(G.liveOf_2693, undefined, t275459, uint32_t(1)); }), NM(1524), SITE(182259)); if (t275460.none()) goto L275457; get(t275460, NM(117), SITE(182260)); }); L275457: t275458; }); truthy(t275461) ? t275461 : Value(array()); }) : Value(array()));
}
// wide_ 168961
Value f19891(Value q3_114071, Value x_113866) { 
return ({ double t277326 = (truthy(element(q3_114071, 4.0)) ? 15.0 : 0.0); add(Value(t277326), get(({ const Value t277324 = x_113866; ({ const Value t277325[] = {element(q3_114071, 1.0)}; invoke(t277324, NM(28), SITE(184548), t277325, uint32_t(1)); }); }), NM(29), SITE(184549))); });
}
// picture 169775
Value w19988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_114407 = c[0]; 
(void)({ const Value t278100 = get(self, NM(1054), SITE(185256)); ({ const Value t278101[] = {now5_114407}; invoke(t278100, NM(1315), SITE(185257), t278101, uint32_t(1)); }); });
Value still13_114408 = ({ const Value t278102 = get(self, NM(171), SITE(185258)); invoke(t278102, NM(757), SITE(185259), nullptr, uint32_t(0)); }); double dt_114409 = Jmin(0.05, (num(get(get(self, NM(1054), SITE(185260)), NM(2649), SITE(185261))) / 1000.0));
(void)({ const double t278103 = (truthy(still13_114408) ? 0.0 : dt_114409); set(self, NM(2649), Value(t278103), SITE(185262)); t278103; });
Value to2_114410 = ({ const Value t278104 = get(self, NM(1576), SITE(185263)); !t278104.none() ? t278104 : get(self, NM(2140), SITE(185264)); }); Value was_114411 = get(self, NM(81), SITE(185265));
if (truthy(({ const bool t278106 = ({ Value t278105 = get(self, NM(1576), SITE(185266)); !equal(t278105, ({ 0.0; undefined; })); }); t278106 ? Value(t278106) : still13_114408; }))) {
(void)({ const Value t278107 = to2_114410; set(self, NM(81), t278107, SITE(185267)); t278107; });
} else {
{
(void)({ const Value t278108 = self; const Value t278110 = get(t278108, NM(81), SITE(185268)); const Value t278111 = add(t278110, Value(((num(to2_114410) - num(get(self, NM(81), SITE(185269)))) * (1.0 - std::exp(((-dt_114409) / 0.075)))))); set(t278108, NM(81), t278111, SITE(185270)); t278111; });
if ((std::fabs((num(to2_114410) - num(get(self, NM(81), SITE(185271))))) < 0.0015)) {
(void)({ const Value t278112 = to2_114410; set(self, NM(81), t278112, SITE(185272)); t278112; });
}
}
}
if (!equal(get(self, NM(81), SITE(185273)), was_114411)) {
(void)({ const Value t278113 = self; invoke(t278113, NM(1309), SITE(185274), nullptr, uint32_t(0)); });
}
(void)({ const Value t278114 = self; invoke(t278114, NM(4297), SITE(185275), nullptr, uint32_t(0)); });
(void)({ const Value t278115 = self; invoke(t278115, NM(1961), SITE(185276), nullptr, uint32_t(0)); });
if (equal(get(self, NM(81), SITE(185277)), to2_114410)) {
{
if (truthy(get(self, NM(2989), SITE(185278)))) {
{
(void)({ const bool t278116 = false; set(self, NM(2989), Value(t278116), SITE(185279)); t278116; });
(void)({ Value t278118; t278118 = ({ const Value t278119 = get(self, NM(171), SITE(185280)); const Value t278120 = get(t278119, NM(1878), SITE(185281)); if (t278120.none()) goto L278117; call(t278120, t278119, nullptr, uint32_t(0)); }); L278117: t278118; });
}
}
(void)({ const Value t278121 = self; ({ const Value t278122[] = {({ const Value t278123[] = {Value((num(get(get(self, NM(1054), SITE(185282)), NM(2649), SITE(185283))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp39_5612, undefined, t278123, uint32_t(3)); })}; invoke(t278121, NM(4298), SITE(185284), t278122, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t278124 = get(get(self, NM(171), SITE(185285)), NM(1339), SITE(185286)); truthy(t278124) ? t278124 : get(element(get(self, NM(4294), SITE(185287)), 0.0), NM(1167), SITE(185288)); }))) {
return undefined;
}
(void)({ const Value t278125 = self; const Value t278127 = get(t278125, NM(174), SITE(185289)); const Value t278128 = add(t278127, Value((truthy(still13_114408) ? 0.0 : dt_114409))); set(t278125, NM(174), t278128, SITE(185290)); t278128; });
Value m3_114412 = ((equal(get(self, NM(1230), SITE(185292)), TX(771)) || equal(get(self, NM(1230), SITE(185293)), TX(14850))) ? f5535((truthy(still13_114408) ? Value(1.5) : get(self, NM(174), SITE(185291)))) : null); Value A3_114413 = ({ const Value t278129 = get(get(get(self, NM(171), SITE(185294)), NM(1237), SITE(185295)), NM(2664), SITE(185296)); truthy(t278129) ? t278129 : Value(0.0); });
Value turn8_114414 = Value(0.0);
if (truthy(m3_114412)) {
{
(void)(turn8_114414 = get(m3_114412, NM(610), SITE(185297)));
(void)({ const Value t278130 = get(m3_114412, NM(753), SITE(185298)); set(self, NM(7), t278130, SITE(185299)); t278130; });
(void)({ const double t278131 = 0.0; set(self, NM(2877), Value(t278131), SITE(185300)); t278131; });
Value q2_114415 = f5535(add((truthy(still13_114408) ? Value(1.5) : get(self, NM(174), SITE(185301))), Value(0.05)));
(void)({ const double t278133 = (({ Value t278132 = get(q2_114415, NM(753), SITE(185302)); (num(t278132) - num(get(m3_114412, NM(753), SITE(185303)))); }) / 0.05); set(self, NM(857), Value(t278133), SITE(185304)); t278133; });
}
} else {
{
(void)(turn8_114414 = (equal(get(self, NM(1230), SITE(185307)), TX(5130)) ? ({ const Value t278134[] = {A3_114413, Value((-50.0)), Value(50.0)}; call(G.clamp39_5612, undefined, t278134, uint32_t(3)); }) : Value((({ Value t278135 = get(self, NM(753), SITE(185305)); (num(t278135) - num(get(self, NM(7), SITE(185306)))); }) * 16.0))));
if (((equal(get(self, NM(1230), SITE(185308)), TX(5130)) && (std::fabs(num(A3_114413)) < 6.0)) && equal(get(self, NM(2251), SITE(185309)), TX(3021)))) {
(void)({ const Value t278136 = self; ({ const Value t278137[] = {TX(272)}; invoke(t278136, NM(2356), SITE(185310), t278137, uint32_t(1)); }); });
}
double near14_114416 = ((equal(get(self, NM(1230), SITE(185311)), TX(5130)) && (std::fabs(num(A3_114413)) < G.MARK2_5617)) ? ((num(A3_114413) / G.MARK2_5617) * 0.1) : 0.0); Value goal_114417 = ({ Value t278139 = ({ const Value t278138[] = {add(get(self, NM(753), SITE(185312)), Value(near14_114416)), Value((-0.05)), Value(2.05)}; call(G.clamp39_5612, undefined, t278138, uint32_t(3)); }); add(t278139, Value((num(get(self, NM(2784), SITE(185313))) * 0.16))); });
(void)({ const Value t278140 = self; const Value t278142 = get(t278140, NM(2784), SITE(185314)); const double t278143 = (num(t278142) * std::exp(((-dt_114409) / 0.12))); set(t278140, NM(2784), Value(t278143), SITE(185315)); t278143; });
if (truthy(still13_114408)) {
{
(void)({ const Value t278144 = get(self, NM(753), SITE(185316)); set(self, NM(7), t278144, SITE(185317)); t278144; });
(void)({ const double t278145 = 0.0; set(self, NM(2877), Value(t278145), SITE(185318)); t278145; });
}
} else {
{ double i_114418 = 0.0;
for (; (i_114418 < 4.0); (i_114418 = (i_114418 + 1.0))) {
{
double d_114419 = (dt_114409 / 4.0);
(void)({ const Value t278147 = self; const Value t278149 = get(t278147, NM(2877), SITE(185319)); const Value t278150 = add(t278149, Value((({ double t278151 = ((num(goal_114417) - num(get(self, NM(7), SITE(185320)))) * 34.0); (t278151 - (num(get(self, NM(2877), SITE(185321))) * 11.0)); }) * d_114419))); set(t278147, NM(2877), t278150, SITE(185322)); t278150; });
(void)({ const Value t278152 = self; const Value t278154 = get(t278152, NM(7), SITE(185323)); const Value t278155 = add(t278154, Value((num(get(self, NM(2877), SITE(185324))) * d_114419))); set(t278152, NM(7), t278155, SITE(185325)); t278155; });
}
} }
}
(void)({ const Value t278156 = get(self, NM(2877), SITE(185326)); set(self, NM(857), t278156, SITE(185327)); t278156; });
}
}
if (!truthy(still13_114408)) {
(void)({ const Value t278157 = self; const Value t278159 = get(t278157, NM(762), SITE(185328)); const Value t278160 = add(t278159, Value((33.0 * dt_114409))); set(t278157, NM(762), t278160, SITE(185329)); t278160; });
}
(void)({ const Value t278161 = turn8_114414; set(self, NM(1990), t278161, SITE(185330)); t278161; });
(void)({ const Value t278162 = self; ({ const Value t278163[] = {turn8_114414}; invoke(t278162, NM(451), SITE(185331), t278163, uint32_t(1)); }); });
return undefined;
}
// function 170125
Value w20016(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114577 = c[0]; 
return ({ const Value t278493 = self; ({ const Value t278494[] = {c2_114577}; invoke(t278493, NM(91), SITE(185569), t278494, uint32_t(1)); }); });
}
// only 172306
Value w20175(const Call& c) { (void)c;     Value x_115146 = c[0]; 
return Value(!truthy(get(get(x_115146, NM(103), SITE(187581)), NM(2285), SITE(187582))));
}
// none 172377
Value w20198(const Call& c) { (void)c;      
return TX(15133);
}
// tease 172624
Value w20274(const Call& c) { (void)c;      
return TX(15439);
}
// none 172770
Value w20319(const Call& c) { (void)c;     Value x_115275 = c[0]; Value D11_115276 = c[1]; 
(void)({ const Value t280428 = TX(3239); set(get(get(x_115275, NM(103), SITE(187715)), NM(2212), SITE(187716)), NM(101), t280428, SITE(187717)); t280428; });
(void)({ const Value t280429 = D11_115276; ({ const Value t280430[] = {get(x_115275, NM(103), SITE(187718))}; invoke(t280429, NM(2744), SITE(187719), t280430, uint32_t(1)); }); });
return TX(15616);
}
// canHave 173746
Value w20473(const Call& c) { Globals& G = *now_; (void)c;     Value i_115470 = c[0]; 
return ({ const Value t280623 = ({ const Value t280621 = global(NM(50), SITE(187981)); ({ const Value t280622[] = {G.FAULTS_5789}; invoke(t280621, NM(112), SITE(187982), t280622, uint32_t(1)); }); }); ({ const Value t280624[] = {Value(function(w20474, "", 1, {i_115470}, 2))}; invoke(t280623, NM(70), SITE(187983), t280624, uint32_t(1)); }); });
}
// jobOf 173752
Value w20477(const Call& c) { Globals& G = *now_; (void)c;     Value j_115476 = c[0]; Value i_115477 = c[1]; 
return ({ const Value t280644 = ({ const Value t280642[] = {element(G.JOBS_5937, j_115476), i_115477}; call(G.worded_5798, undefined, t280642, uint32_t(2)); }); truthy(t280644) ? t280644 : ({ const Value t280643[] = {j_115476, i_115477}; call(G.faultOf_5799, undefined, t280643, uint32_t(2)); }); });
}
// function 173973
Value w20527(const Call& c) { (void)c;     Value l2_115584 = c[0]; 
return Value(!looseEqual(get(l2_115584, NM(2105), SITE(188130)), null));
}
// function 174540
Value w20686(const Call& c) { (void)c;     Value x_115772 = c[0]; 
return Value(!truthy(get(x_115772, NM(833), SITE(188407))));
}
// stop 174650
Value w20699(const Call& c) { (void)c;     Value why_115785 = c[0]; 
throw Thrown{({ const Value t281202[] = {why_115785}; construct(global(NM(1619), SITE(188421)), t281202, uint32_t(1)); })};
}
// function 174697
Value w20715(const Call& c) { (void)c;   const Value id_115811 = c.fn->held_()[0];  Value x_115817 = c[0]; 
return Value(({ Value t281292 = get(x_115817, NM(80), SITE(188484)); equal(t281292, Value(num(id_115811))); }));
}
// function 175145
Value w20769(const Call& c) { (void)c;     Value l_115995 = c[0]; 
return get(l_115995, NM(2105), SITE(189146));
}
// way 175431
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116063 = c[0]; Value id_116064 = c[1]; 
(void)({ const Value t282382 = G.WAY6_6023; ({ const Value t282383[] = {s2_116063, id_116064}; invoke(t282382, NM(1138), SITE(189305), t282383, uint32_t(2)); }); });
return undefined;
}
// function 176714
Value w20921(const Call& c) { (void)c;     Value x_116341 = c[0]; 
return ({ const bool t283310 = !truthy(get(x_116341, NM(833), SITE(190252))); !t283310 ? Value(t283310) : ({ const Value t283309 = get(x_116341, NM(2131), SITE(190253)); truthy(t283309) ? t283309 : get(x_116341, NM(2323), SITE(190254)); }); });
}
// function 176727
Value w20940(const Call& c) { (void)c;     Value x_116370 = c[0]; 
return element(x_116370, 1.0);
}
// cat 178518
Value w21257(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_6131;
}
// idle 178523
Value w21262(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_8396;
}
// function 179377
Value w21367(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_117321 = c.fn->held_()[0]; const Value a2_117322 = c.fn->held_()[1]; const Value t_117323 = c.fn->held_()[2]; const Value pull2_117324 = c.fn->held_()[3]; const Value side8_117325 = c.fn->held_()[4];  Value p2_117326 = c[0]; 
return ({ const Value t286221[] = {p2_117326, hook_117321, a2_117322, t_117323, pull2_117324, side8_117325}; call(G.blockAt_6147, undefined, t286221, uint32_t(6)); });
}
// things17 179415
Value w21374(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117366 = c[0]; 
Value V5_117367 = get(shop2_117366, NM(806), SITE(193218)); Value P15_117368 = get(shop2_117366, NM(142), SITE(193219)); Value s2_117369 = ({ const Value t286285 = get(shop2_117366, NM(76), SITE(193220)); truthy(t286285) ? t286285 : Value(object()); }); Value l_117370 = listed({made(SHAPE(2941), {TX(16945), ({ const Value t286286 = V5_117367; ({ const Value t286287[] = {Value((num(get(P15_117368, NM(2436), SITE(193221))) - 0.36))}; invoke(t286286, NM(481), SITE(193222), t286287, uint32_t(1)); }); }), ({ Value t286288 = get(V5_117367, NM(8), SITE(193223)); add(t286288, Value((0.14 * num(get(V5_117367, NM(152), SITE(193224)))))); }), Value((0.74 * num(get(V5_117367, NM(152), SITE(193225))))), Value((0.4 * num(get(V5_117367, NM(152), SITE(193226)))))}), made(SHAPE(2941), {TX(1246), ({ const Value t286289 = V5_117367; ({ const Value t286290[] = {Value((num(get(P15_117368, NM(1799), SITE(193227))) - 0.8))}; invoke(t286289, NM(481), SITE(193228), t286290, uint32_t(1)); }); }), Value(({ Value t286292 = get(V5_117367, NM(456), SITE(193229)); (num(t286292) - ({ double t286291 = (G.HIGH8_6108 - 0.3); (t286291 * num(get(V5_117367, NM(152), SITE(193230)))); })); })), Value((1.6 * num(get(V5_117367, NM(152), SITE(193231))))), Value((0.4 * num(get(V5_117367, NM(152), SITE(193232)))))})});
(void)({ const Value t286293 = get(P15_117368, NM(197), SITE(193233)); ({ const Value t286294[] = {Value(function(w21375, "", 2, {l_117370, V5_117367}, 2))}; invoke(t286293, NM(21), SITE(193234), t286294, uint32_t(1)); }); });
if (truthy(({ const bool t286295 = equal(get(s2_117369, NM(2443), SITE(193235)), TX(1566)); !t286295 ? Value(t286295) : get(s2_117369, NM(160), SITE(193236)); }))) {
(void)({ const Value t286296 = l_117370; ({ const Value t286297[] = {made(SHAPE(2941), {TX(1370), ({ const Value t286298 = V5_117367; ({ const Value t286299[] = {Value((num(element(get(s2_117369, NM(160), SITE(193237)), 0.0)) - 0.28))}; invoke(t286298, NM(481), SITE(193238), t286299, uint32_t(1)); }); }), Value(({ Value t286302 = get(V5_117367, NM(8), SITE(193239)); (num(t286302) - ({ Value t286301 = add(({ Value t286300 = element(get(s2_117369, NM(160), SITE(193240)), 1.0); add(t286300, Value(G.DECK3_6112)); }), Value(0.3)); (num(t286301) * num(get(V5_117367, NM(152), SITE(193241)))); })); })), Value((0.56 * num(get(V5_117367, NM(152), SITE(193242))))), Value((0.34 * num(get(V5_117367, NM(152), SITE(193243)))))})}; invoke(t286296, NM(2), SITE(193244), t286297, uint32_t(1)); }); });
}
return l_117370;
}
// function 179718
Value w21442(const Call& c) { (void)c;      
return Value(1.0);
}
// answer 179737
Value w21455(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_6229;
}
// fits2 180300
Value w21529(const Call& c) { (void)c;     Value G23_117637 = c[0]; 
return Value(!equal(get(G23_117637, NM(83), SITE(193784)), TX(770)));
}
// shaft 180490
Value w21555(const Call& c) { (void)c;     Value p_117699 = c[0]; 
(void)({ const Value t287263 = p_117699; ({ const Value t287264[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287263, NM(61), SITE(193938), t287264, uint32_t(5)); }); });
(void)({ const double t287265 = 0.03; set(get(p_117699, NM(7), SITE(193939)), NM(290), Value(t287265), SITE(193940)); t287265; });
{ Box* n3_117700 = box(Value(0.0));
for (bool t287266 = false;; t287266 = true) { if (t287266) { n3_117700 = box(n3_117700->v); (n3_117700->v = Value((num(n3_117700->v) + 1.0)));
 } if (!less(n3_117700->v, Value(9.0), 0)) break;
(void)({ const Value t287267 = p_117699; ({ const Value t287268[] = {Value((0.045 + (num(n3_117700->v) * 0.031))), Value(0.13), Value(function(w21556, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117700), 0)}, 2)), Value(0.5)}; invoke(t287267, NM(638), SITE(193941), t287268, uint32_t(4)); }); });
} }
(void)({ const Value t287269 = p_117699; ({ const Value t287270[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(17062), Value(0.006)}; invoke(t287269, NM(117), SITE(193942), t287270, uint32_t(3)); }); });
for (Walk t287271(listed({Value(0.03), Value(0.31)})); t287271.next();) { Value a2_117702 = t287271.now();
(void)({ const Value t287272 = p_117699; ({ const Value t287273[] = {a2_117702, Value(0.13), Value(0.026), TX(1832)}; invoke(t287272, NM(171), SITE(193943), t287273, uint32_t(4)); }); });
}
for (Walk t287274(listed({Value(0.08), Value(0.26)})); t287274.next();) { Value a2_117703 = t287274.now();
(void)({ const Value t287275 = p_117699; ({ const Value t287276[] = {listed({listed({a2_117703, Value(0.02)}), listed({a2_117703, Value(0.11)})}), TX(4536), Value(0.008)}; invoke(t287275, NM(117), SITE(193944), t287276, uint32_t(3)); }); });
}
(void)({ const Value t287277 = p_117699; ({ const Value t287278[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287277, NM(61), SITE(193945), t287278, uint32_t(7)); }); });
(void)({ const Value t287279 = p_117699; ({ const Value t287280[] = {TX(17063), Value(0.17), Value(0.064), Value(0.023), TX(4617)}; invoke(t287279, NM(174), SITE(193946), t287280, uint32_t(5)); }); });
(void)({ const Value t287281 = p_117699; ({ const Value t287282[] = {TX(17064), Value(0.17), Value(0.036), Value(0.023), TX(4617)}; invoke(t287281, NM(174), SITE(193947), t287282, uint32_t(5)); }); });
return undefined;
}
// dim15 180840
Value f21563(Value c2_117728, Value d_117724) { Globals& G = *now_; 
return ({ const Value t287347[] = {({ const Value t287348 = c2_117728; ({ const Value t287349[] = {Value(function(w21564, "", 1, {d_117724}, 2))}; invoke(t287348, NM(16), SITE(193990), t287349, uint32_t(1)); }); })}; call(G.css11_6178, undefined, t287347, uint32_t(1)); });
}
// function 181116
Value w21615(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117847 = c[0]; 
const Value t287645 = c2_117847; needObject(t287645); Value P15_117848 = get(t287645, NM(892), SITE(194250)); double x_117849 = (num(get(P15_117848, NM(690), SITE(194251))) - 0.9); Value g_117850 = ({ const Value t287646[] = {TX(4645), ({ const Value t287647[] = {P15_117848}; call(G.door3_6233, undefined, t287647, uint32_t(1)); })}; construct(G.Way2_6083, t287646, uint32_t(2)); }); Value h4_117851 = ({ const Value t287648[] = {TX(3155), get(P15_117848, NM(690), SITE(194252))}; construct(G.Way2_6083, t287648, uint32_t(2)); });
(void)({ const Value t287651 = ({ const Value t287649 = g_117850; ({ const Value t287650[] = {Value(Jmax((x_117849 - 0.35), num(add(get(P15_117848, NM(12), SITE(194253)), Value(0.42))))), Value(0.8), made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t287649, NM(1136), SITE(194254), t287650, uint32_t(3)); }); }); ({ const Value t287652[] = {Value(1.0)}; invoke(t287651, NM(169), SITE(194255), t287652, uint32_t(1)); }); });
Value t0_117852 = get(g_117850, NM(174), SITE(194256));
(void)({ const Value t287659 = ({ const Value t287657 = ({ const Value t287655 = ({ const Value t287653 = g_117850; ({ const Value t287654[] = {TX(635), Value(3.0)}; invoke(t287653, NM(1140), SITE(194257), t287654, uint32_t(2)); }); }); ({ const Value t287656[] = {TX(1213), Value(3.4)}; invoke(t287655, NM(1140), SITE(194258), t287656, uint32_t(2)); }); }); ({ const Value t287658[] = {TX(272), Value(1.6)}; invoke(t287657, NM(1140), SITE(194259), t287658, uint32_t(2)); }); }); ({ const Value t287660[] = {TX(1265), Value(1.6)}; invoke(t287659, NM(1140), SITE(194260), t287660, uint32_t(2)); }); });
Value t1_117853 = get(g_117850, NM(174), SITE(194261));
(void)({ const Value t287664 = ({ const Value t287661 = g_117850; ({ const Value t287662[] = {({ const Value t287663[] = {P15_117848}; call(G.door3_6233, undefined, t287663, uint32_t(1)); }), Value(1.0), made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t287661, NM(1136), SITE(194262), t287662, uint32_t(3)); }); }); ({ const Value t287665[] = {Value(1.0)}; invoke(t287664, NM(101), SITE(194263), t287665, uint32_t(1)); }); });
(void)({ const Value t287678 = ({ const Value t287676 = ({ const Value t287674 = ({ const Value t287672 = ({ const Value t287670 = ({ const Value t287668 = ({ const Value t287666 = h4_117851; ({ const Value t287667[] = {Value((num(t0_117852) - 0.2))}; invoke(t287666, NM(1151), SITE(194264), t287667, uint32_t(1)); }); }); ({ const Value t287669[] = {Value((-1.0))}; invoke(t287668, NM(169), SITE(194265), t287669, uint32_t(1)); }); }); ({ const Value t287671[] = {TX(1400), Value(3.0)}; invoke(t287670, NM(1140), SITE(194266), t287671, uint32_t(2)); }); }); ({ const Value t287673[] = {TX(117), Value(1.6)}; invoke(t287672, NM(1140), SITE(194267), t287673, uint32_t(2)); }); }); ({ const Value t287675[] = {TX(1387), Value(1.8)}; invoke(t287674, NM(1140), SITE(194268), t287675, uint32_t(2)); }); }); ({ const Value t287677[] = {TX(1213), Value(2.4)}; invoke(t287676, NM(1140), SITE(194269), t287677, uint32_t(2)); }); }); invoke(t287678, NM(101), SITE(194270), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t287679[] = {g_117850, h4_117851}; call(G.longest_6084, undefined, t287679, uint32_t(2)); }), listed({listed({add(t0_117852, Value(0.3)), TX(4645), TX(17113)}), listed({add(t0_117852, Value(6.8)), TX(4645), TX(17114)})}), listed({listed({add(t0_117852, Value(5.9)), TX(17115), Value(0.0), Value(0.2), add(t0_117852, Value(10.0))})}), Value(function(w21616, "at", 1, {g_117850, t0_117852, t1_117853, Value(x_117849), P15_117848, h4_117851}, 0))});
}
// function 181559
Value w21700(const Call& c) { (void)c;     Value c2_118050 = c[0]; 
const Value t288323 = c2_118050; needObject(t288323); Value P15_118051 = get(t288323, NM(892), SITE(194656)); Value V5_118052 = get(t288323, NM(806), SITE(194657)); Value t_118053 = get(t288323, NM(174), SITE(194658)); double u_118054 = Jmod((num(t_118053) * 0.5), 7.0);
if (!equal(get(get(get(c2_118050, NM(606), SITE(194659)), NM(779), SITE(194660)), NM(2161), SITE(194661)), TX(770))) {
return undefined;
}
Value a2_118055 = add(add(get(P15_118051, NM(186), SITE(194662)), Value(1.2)), Value(((u_118054 < 2.0) ? 0.0 : ((u_118054 < 3.0) ? ((u_118054 - 2.0) * 0.5) : ((u_118054 < 5.5) ? 0.5 : (0.5 - (((u_118054 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t288324 = get(c2_118050, NM(124), SITE(194663)); ({ const Value t288325[] = {({ const Value t288326 = c2_118050; ({ const Value t288327[] = {a2_118055}; invoke(t288326, NM(481), SITE(194664), t288327, uint32_t(1)); }); }), Value(({ Value t288328 = get(V5_118052, NM(456), SITE(194665)); (num(t288328) - (0.84 * num(get(V5_118052, NM(152), SITE(194666))))); })), Value(function(w21701, "", 1, {Value(u_118054)}, 2))}; invoke(t288324, NM(81), SITE(194667), t288325, uint32_t(3)); }); });
return undefined;
}
// function 181759
Value w21729(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_118164 = c.fn->held_()[0]; const Value t_118153 = c.fn->held_()[1];  Value p2_118165 = c[0]; 
(void)({ const Value t288626 = p2_118165; ({ const Value t288627[] = {Value(0.0), Value(0.0), r4_118164, TX(1916)}; invoke(t288626, NM(171), SITE(194843), t288627, uint32_t(4)); }); });
(void)({ const Value t288628 = p2_118165; ({ const Value t288629[] = {Value(0.0), Value(0.0), Value((num(r4_118164) * 0.55)), TX(4162)}; invoke(t288628, NM(171), SITE(194844), t288629, uint32_t(4)); }); });
(void)({ const Value t288630 = p2_118165; ({ const Value t288631[] = {Value(0.0), Value(0.0), Value((num(r4_118164) * 0.16)), TX(1916), Value(0.0)}; invoke(t288630, NM(171), SITE(194845), t288631, uint32_t(5)); }); });
{ double n3_118166 = 0.0;
for (; (n3_118166 < 12.0); (n3_118166 = (n3_118166 + 1.0))) {
(void)({ const Value t288633 = p2_118165; ({ const Value t288634[] = {listed({listed({Value(((std::cos(({ double t288636 = (({ double t288635 = n3_118166; (t288635 * num(G.TAU76_6240)); }) / 12.0); (t288636 + (num(t_118153) * 0.5)); })) * num(r4_118164)) * 0.78)), Value(((std::sin(({ double t288638 = (({ double t288637 = n3_118166; (t288637 * num(G.TAU76_6240)); }) / 12.0); (t288638 + (num(t_118153) * 0.5)); })) * num(r4_118164)) * 0.78))}), listed({Value((std::cos((({ double t288640 = (({ double t288639 = n3_118166; (t288639 * num(G.TAU76_6240)); }) / 12.0); (t288640 + (num(t_118153) * 0.5)); }) + 0.12)) * num(r4_118164))), Value((std::sin((({ double t288642 = (({ double t288641 = n3_118166; (t288641 * num(G.TAU76_6240)); }) / 12.0); (t288642 + (num(t_118153) * 0.5)); }) + 0.12)) * num(r4_118164)))})}), TX(5720), Value(0.05)}; invoke(t288633, NM(117), SITE(194846), t288634, uint32_t(3)); }); });
} }
return undefined;
}
// function 181797
Value w21746(const Call& c) { (void)c;   const Value who3_118207 = c.fn->held_()[0];  Value l_118215 = c[0]; Value n3_118216 = c[1]; 
return listed({Value((1.6 + (num(n3_118216) * 3.4))), who3_118207, l_118215});
}
// fumes2 182090
Value w21786(const Call& c) { (void)c;     Value x_118296 = c[0]; Value V5_118297 = c[1]; Value G23_118298 = c[2]; Value t_118299 = c[3]; Value a2_118300 = c[4]; Value t288884 = c[5]; if (t288884.undef()) t288884 = Value(0.0); Value dx_118301 = t288884; 
{ double q2_118302 = 0.0;
for (; (q2_118302 < 9.0); (q2_118302 = (q2_118302 + 1.0))) {
{
Value f3_118303 = f379(t_118299, 0.42, q2_118302, Value(9.0), undefined);
(void)({ Value t288894 = ({ const Value t288886 = V5_118297; ({ const Value t288887[] = {Value(({ Value t288889 = ({ Value t288888 = add(Value((num(get(G23_118298, NM(166), SITE(194985))) - 0.1)), dx_118301); add(t288888, Value((0.14 * std::sin((q2_118302 * 5.0))))); }); (num(t288889) - (num(f3_118303) * 0.3)); }))}; invoke(t288886, NM(481), SITE(194986), t288887, uint32_t(1)); }); }); double t288895 = ({ Value t288892 = get(V5_118297, NM(8), SITE(194987)); (num(t288892) - ({ double t288891 = ({ double t288890 = (0.5 + (Jmod(q2_118302, 4.0) * 0.24)); (t288890 + (num(f3_118303) * 0.9)); }); (t288891 * num(get(V5_118297, NM(152), SITE(194988)))); })); }); double t288896 = ({ double t288893 = (0.07 + (num(f3_118303) * 0.3)); (t288893 * num(get(V5_118297, NM(152), SITE(194989)))); }); Value t288897 = (truthy(double(i32(q2_118302) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t288898 = (num(a2_118300) * (1.0 - num(f3_118303))); f417(x_118296, t288894, Value(t288895), t288896, t288897, Value(t288898), Value(q2_118302)); });
}
} }
return undefined;
}
// function 183373
Value w21861(const Call& c) { (void)c;   const Value x_118498 = c.fn->held_()[0]; const Value t_118495 = c.fn->held_()[1]; const bool sit2_118499 = truthy(c.fn->held_()[2]); const Value u_118497 = c.fn->held_()[3]; const bool back6_118496 = truthy(c.fn->held_()[4]);  Value p_118500 = c[0]; 
return ({ const Value t289201 = p_118500; ({ const Value t289202[] = {x_118498, Value(0.0), Value(function(w21862, "", 1, {t_118495, Value(sit2_118499), u_118497}, 2)), Value(0.0), Value((back6_118496 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t289201, NM(638), SITE(195218), t289202, uint32_t(6)); }); });
}
// room 183913
Value w21984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_118829 = box(c[0]); 
Value x_118830 = get(self, NM(2220), SITE(195940));
if (!truthy(get(self, NM(143), SITE(195941)))) {
{
(void)({ const Value t290075 = ({ const Value t290074 = x_118830; invoke(t290074, NM(4066), SITE(195942), nullptr, uint32_t(0)); }); set(self, NM(143), t290075, SITE(195943)); t290075; });
(void)({ Value t290078 = get(get(self, NM(143), SITE(195945)), NM(886), SITE(195946)); ({ const Value t290077 = ({ const Value t290076 = self; invoke(t290076, NM(886), SITE(195944), nullptr, uint32_t(0)); }); set(t290078, NM(114), t290077, SITE(195947)); t290077; }); });
(void)({ const Value t290079 = get(self, NM(143), SITE(195948)); ({ const Value t290080[] = {get(x_118830, NM(4056), SITE(195949))}; invoke(t290079, NM(4058), SITE(195950), t290080, uint32_t(1)); }); });
(void)({ const Value t290081 = get(self, NM(143), SITE(195951)); set(self, NM(845), t290081, SITE(195952)); t290081; });
if (truthy(get(x_118830, NM(4059), SITE(195953)))) {
{
Value m3_118831 = ({ const Value t290083 = ({ const Value t290082 = x_118830; invoke(t290082, NM(4059), SITE(195954), nullptr, uint32_t(0)); }); set(self, NM(845), t290083, SITE(195955)); t290083; });
(void)({ const double t290084 = (-14.0); set(get(m3_118831, NM(4060), SITE(195956)), NM(114), Value(t290084), SITE(195957)); t290084; });
(void)({ const double t290085 = 8.0; set(get(m3_118831, NM(250), SITE(195958)), NM(114), Value(t290085), SITE(195959)); t290085; });
(void)({ const double t290086 = 2.5; set(get(m3_118831, NM(2026), SITE(195960)), NM(114), Value(t290086), SITE(195961)); t290086; });
(void)({ const double t290087 = 0.004; set(get(m3_118831, NM(4061), SITE(195962)), NM(114), Value(t290087), SITE(195963)); t290087; });
(void)({ const double t290088 = 0.16; set(get(m3_118831, NM(4062), SITE(195964)), NM(114), Value(t290088), SITE(195965)); t290088; });
(void)({ const Value t290089 = m3_118831; ({ const Value t290090[] = {get(self, NM(143), SITE(195966))}; invoke(t290089, NM(4058), SITE(195967), t290090, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_118829->v = ({ const Value t290091[] = {kind3_118829->v}; call(G.echoOf_6345, undefined, t290091, uint32_t(1)); }));
return ({ const Value t290093 = get(self, NM(1719), SITE(195968)); const Value t290094 = kind3_118829->v; Value t290092 = element(t290093, t290094); if (!truthy(t290092)) { t290092 = ({ const Value t290095 = Value(function(w21985, "", 0, {x_118830, Value(reinterpret_cast<uint64_t>(kind3_118829), 0), self}, 2)); call(t290095, undefined, nullptr, uint32_t(0)); }); put(t290093, t290094, t290092); } t290092; });
}
// speak 184463
Value w22045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118997 = c[0]; Value id_118998 = c[1]; Value t290691 = c[2]; if (t290691.undef()) t290691 = Value(0.0); Value wait_118999 = t290691; 
(void)({ const Value t290700 = made(SHAPE(3021), {who3_118997, id_118998, ({ const Value t290695 = ({ Value t290693; t290693 = ({ const Value t290694 = element(G.BY_6321, id_118998); if (t290694.none()) goto L290692; element(t290694, 3.0); }); L290692: t290693; }); truthy(t290695) ? t290695 : TX(2); }), Value((-num(wait_118999))), Value((1.5 + (num(lengthOf(({ const Value t290699 = ({ Value t290697; t290697 = ({ const Value t290698 = element(G.BY_6321, id_118998); if (t290698.none()) goto L290696; element(t290698, 3.0); }); L290696: t290697; }); truthy(t290699) ? t290699 : TX(2); }), SITE(196543))) * 0.055)))}); set(self, NM(2253), t290700, SITE(196544)); t290700; });
(void)({ Value t290702; t290702 = ({ const Value t290703 = self; const Value t290704 = get(t290703, NM(2785), SITE(196545)); if (t290704.none()) goto L290701; ({ const Value t290705[] = {id_118998}; call(t290704, t290703, t290705, uint32_t(1)); }); }); L290701: t290702; });
return undefined;
}
// function 184844
Value w22116(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119201 = c[0]; 
return f6094(p2_119201, G23_119141, Value(up6_119149), Value(true));
}
// function 184904
Value w22121(const Call& c) { (void)c;   const Value S44_119162 = c.fn->held_()[0];  Value m4_119224 = c[0]; 
return ({ const bool t291631 = ({ Value t291627 = get(m4_119224, NM(425), SITE(197470)); equal(t291627, get(S44_119162, NM(425), SITE(197471))); }); t291631 ? Value(t291631) : ({ const bool t291630 = equal(get(S44_119162, NM(425), SITE(197472)), TX(3637)); !t291630 ? Value(t291630) : ({ const Value t291628 = regex(TX(17330), ""); ({ const Value t291629[] = {get(m4_119224, NM(425), SITE(197473))}; invoke(t291628, NM(72), SITE(197474), t291629, uint32_t(1)); }); }); }); });
}
// at19 184973
Value f22132(Value m3_119290, Value y_119291, Value f3_119292, Value p_119281, Value X_119284, Value B14_119287, Value k_119288) { 
return ({ const Value t291794 = p_119281; ({ const Value t291795[] = {({ const Value t291796[] = {m3_119290}; call(X_119284, undefined, t291796, uint32_t(1)); }), Value((num(B14_119287) - (num(y_119291) * num(k_119288)))), f3_119292}; invoke(t291794, NM(81), SITE(197680), t291795, uint32_t(3)); }); });
}
Value w22132(const Call& c) { (void)c; const Value p_119281 = c.fn->held_()[0]; const Value X_119284 = c.fn->held_()[1]; const Value B14_119287 = c.fn->held_()[2]; const Value k_119288 = c.fn->held_()[3]; return Value(f22132(c[0], c[1], c[2], p_119281, X_119284, B14_119287, k_119288)); }
// function 185323
Value w22207(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119458 = c[0]; 
(void)({ const Value t292267 = p2_119458; ({ const Value t292268[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t292267, NM(239), SITE(198111), t292268, uint32_t(3)); }); });
(void)({ const Value t292269 = p2_119458; ({ const Value t292270[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4448)}; invoke(t292269, NM(124), SITE(198112), t292270, uint32_t(2)); }); });
(void)({ const Value t292271 = p2_119458; ({ const Value t292272[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(661), Value(0.012)}; invoke(t292271, NM(275), SITE(198113), t292272, uint32_t(7)); }); });
(void)({ const Value t292273 = p2_119458; ({ const Value t292274[] = {TX(17373), TX(17374), G.INK15_6385, Value(0.008)}; invoke(t292273, NM(473), SITE(198114), t292274, uint32_t(4)); }); });
return undefined;
}
// spot5 185387
Value w22223(const Call& c) { (void)c;     Value P15_119499 = c[0]; 
return Value(({ Value t292351 = add(get(P15_119499, NM(61), SITE(198171)), Value(0.3)); Jmin(num(t292351), (num(get(P15_119499, NM(526), SITE(198172))) - 1.6)); }));
}
// function 185640
Value w22256(const Call& c) { (void)c;     Value p3_119577 = c[0]; 
(void)({ const Value t292472 = p3_119577; ({ const Value t292473[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(661), Value(0.022)}; invoke(t292472, NM(496), SITE(198259), t292473, uint32_t(3)); }); });
(void)({ const Value t292474 = p3_119577; ({ const Value t292475[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(4162), Value(0.0)}; invoke(t292474, NM(124), SITE(198260), t292475, uint32_t(3)); }); });
return undefined;
}
// won 185728
Value w22272(const Call& c) { Globals& G = *now_; (void)c;     Value d_119619 = c[0]; 
return made(SHAPE(2974), {({ Value t292532 = made(SHAPE(3055), {(truthy(get(d_119619, NM(1771), SITE(198306))) ? TX(17415) : TX(17416)), glue({({ const Value t292531 = get(d_119619, NM(2310), SITE(198307)); truthy(t292531) ? t292531 : TX(17417); }), TX(17418)}), TX(17419)}); element(t292532, get(d_119619, NM(83), SITE(198308))); }), (equal(get(d_119619, NM(83), SITE(198309)), TX(3552)) ? listed({({ const Value t292533[] = {d_119619, made(SHAPE(3054), {TX(3638), ({ const Value t292534[] = {d_119619, Value(0.1), Value(15.0)}; call(G.late_6425, undefined, t292534, uint32_t(3)); }), Value(0.0), ({ const Value t292535[] = {d_119619, G.clock5_8482}; call(G.raced2_6423, undefined, t292535, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292533, uint32_t(2)); }), ({ const Value t292536[] = {d_119619, made(SHAPE(3054), {TX(3638), ({ const Value t292537[] = {d_119619, Value(0.5), Value(15.6)}; call(G.late_6425, undefined, t292537, uint32_t(3)); }), Value(0.0), ({ const Value t292538[] = {d_119619, G.book_8483}; call(G.raced2_6423, undefined, t292538, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292536, uint32_t(2)); })}) : listed({({ const Value t292539[] = {d_119619, made(SHAPE(3054), {TX(3638), ({ const Value t292540[] = {d_119619, Value(0.1), Value(18.4)}; call(G.late_6425, undefined, t292540, uint32_t(3)); }), Value(0.0), ({ const Value t292541[] = {d_119619, G.home_8480}; call(G.raced2_6423, undefined, t292541, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292539, uint32_t(2)); }), ({ const Value t292542[] = {d_119619, made(SHAPE(3054), {TX(3638), ({ const Value t292543[] = {d_119619, Value(0.4), Value(18.6)}; call(G.late_6425, undefined, t292543, uint32_t(3)); }), Value(0.0), ({ const Value t292544[] = {d_119619, G.cup2_8481}; call(G.raced2_6423, undefined, t292544, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292542, uint32_t(2)); })}))});
}
// function 185864
Value w22292(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_119661 = c[0]; 
return ({ const Value t292732 = G.Film_6431; ({ const Value t292733[] = {q2_119661, ({ const Value t292734 = self; ({ const Value t292735[] = {q2_119661}; invoke(t292734, NM(1146), SITE(198469), t292735, uint32_t(1)); }); })}; invoke(t292732, NM(3207), SITE(198470), t292733, uint32_t(2)); }); });
}
// walkRound 185939
Value w22302(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119672 = c[0]; Value id_119673 = c[1]; 
Value l_119674 = ({ const Value t292829 = get(s2_119672, NM(1318), SITE(198561)); ({ const Value t292830[] = {Value(function(w22303, "", 1, {id_119673}, 2))}; invoke(t292829, NM(208), SITE(198562), t292830, uint32_t(1)); }); });
return (truthy(l_119674) ? made(SHAPE(1096), {TX(225), ({ const Value t292831[] = {s2_119672, l_119674, G.coatOf2_5846}; call(G.dataOf_6406, undefined, t292831, uint32_t(3)); })}) : null);
}
// base 186042
Value w22327(const Call& c) { Globals& G = *now_; (void)c;     Value p_119768 = c[0]; Value b_119769 = c[1]; 
Value R6_119770 = ({ const Value t292948[] = {Value(23.0)}; call(G.rng7_6443, undefined, t292948, uint32_t(1)); });
(void)({ const Value t292949[] = {p_119768, b_119769}; call(G.sky_6454, undefined, t292949, uint32_t(2)); });
for (Walk t292950(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17445), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17446), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17447), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17448), Value(1.6)})})); t292950.next();) { const Value t292951 = listOf(t292950.now()); Value a2_119771 = element(t292951, 0.0); Value w_119772 = element(t292951, 1.0); Value h4_119773 = element(t292951, 2.0); Value c2_119774 = element(t292951, 3.0); Value r4_119775 = element(t292951, 4.0);
{
(void)({ const Value t292952 = p_119768; ({ const Value t292953[] = {a2_119771, Value(0.0), w_119772, h4_119773, c2_119774, Value(0.0)}; invoke(t292952, NM(61), SITE(198621), t292953, uint32_t(6)); }); });
(void)({ const Value t292954 = p_119768; ({ const Value t292955[] = {listed({listed({Value((num(a2_119771) - 0.25)), Value((num(h4_119773) - 0.05))}), listed({add(a2_119771, Value((num(w_119772) * 0.5))), add(h4_119773, r4_119775)}), listed({add(add(a2_119771, w_119772), Value(0.25)), Value((num(h4_119773) - 0.05))})}), TX(17449), Value(0.0)}; invoke(t292954, NM(124), SITE(198622), t292955, uint32_t(3)); }); });
(void)({ const Value t292956 = p_119768; ({ const Value t292957[] = {add(a2_119771, Value((num(w_119772) * 0.68))), add(h4_119773, Value((num(r4_119775) * 0.35))), Value(0.34), Value((num(r4_119775) * 0.75)), TX(17450), Value(0.0)}; invoke(t292956, NM(61), SITE(198623), t292957, uint32_t(6)); }); });
for (Walk t292958(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t292958.next();) { const Value t292959 = listOf(t292958.now()); Value u_119776 = element(t292959, 0.0); Value y_119777 = element(t292959, 1.0);
(void)({ const Value t292960 = p_119768; ({ const Value t292961[] = {add(a2_119771, Value((num(w_119772) * num(u_119776)))), Value((num(h4_119773) * 0.32)), Value(0.62), Value((num(y_119777) * 0.8)), TX(17451), Value(0.0)}; invoke(t292960, NM(61), SITE(198624), t292961, uint32_t(6)); }); });
}
}
}
(void)({ const Value t292962 = p_119768; ({ const Value t292963[] = {element(b_119769, 0.0), Value(0.0), Value(({ Value t292964 = element(b_119769, 1.0); (num(t292964) - num(element(b_119769, 0.0))); })), Value(1.0), TX(17452), Value(0.0)}; invoke(t292962, NM(61), SITE(198625), t292963, uint32_t(6)); }); });
{ Value a2_119778 = element(b_119769, 0.0);
for (; ({ Value t292966 = a2_119778; less(t292966, element(b_119769, 1.0), 0); }); (void)(a2_119778 = add(a2_119778, Value(0.2)))) {
{
(void)({ const Value t292967 = p_119768; ({ const Value t292968[] = {a2_119778, Value(({ double t292969 = (1.0 + (0.07 * std::sin((num(a2_119778) * 3.0)))); (t292969 + (0.06 * num(call(R6_119770, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t292970 = listed({TX(17452), TX(17453), TX(17454)}); element(t292970, double(i32((num(call(R6_119770, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t292967, NM(171), SITE(198626), t292968, uint32_t(5)); }); });
}
} }
{ double i_119779 = 0.0;
for (; ({ double t292973 = i_119779; (t292973 < (({ Value t292972 = element(b_119769, 1.0); (num(t292972) - num(element(b_119769, 0.0))); }) * 14.0)); }); (i_119779 = (i_119779 + 1.0))) {
(void)({ const Value t292974 = p_119768; ({ const Value t292975[] = {({ const Value t292976[] = {element(b_119769, 0.0), element(b_119769, 1.0), call(R6_119770, undefined, nullptr, uint32_t(0))}; call(G.mix31_6440, undefined, t292976, uint32_t(3)); }), Value((0.1 + (num(call(R6_119770, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R6_119770, undefined, nullptr, uint32_t(0)))))), (less(call(R6_119770, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17455) : TX(17456)), Value(0.0)}; invoke(t292974, NM(171), SITE(198627), t292975, uint32_t(5)); }); });
} }
(void)({ const Value t292977[] = {p_119768, b_119769, Value(0.12), TX(17457), TX(17458), R6_119770, Value(16.0)}; call(G.wet6_6455, undefined, t292977, uint32_t(7)); });
(void)({ const Value t292978[] = {p_119768, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_6456, undefined, t292978, uint32_t(2)); });
(void)({ const Value t292979[] = {p_119768, Value((-1.55)), Value(0.0), Value(6.2), R6_119770}; call(G.tree5_6457, undefined, t292979, uint32_t(5)); });
if (less(element(b_119769, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t292980[] = {p_119768, Value((-7.9)), Value(0.0), Value(5.0), R6_119770}; call(G.tree5_6457, undefined, t292980, uint32_t(5)); });
}
(void)({ const Value t292981 = p_119768; ({ const Value t292982[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1843), Value(0.09)}; invoke(t292981, NM(496), SITE(198628), t292982, uint32_t(3)); }); });
(void)({ const Value t292983 = p_119768; ({ const Value t292984[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1843), Value(0.06)}; invoke(t292983, NM(496), SITE(198629), t292984, uint32_t(3)); }); });
(void)({ const Value t292985 = p_119768; ({ const Value t292986[] = {TX(17459), TX(17460)}; invoke(t292985, NM(473), SITE(198630), t292986, uint32_t(2)); }); });
for (Walk t292987(listed({Value(0.55), Value(1.05)})); t292987.next();) { Value y_119780 = t292987.now();
(void)({ const Value t292988 = p_119768; ({ const Value t292989[] = {listed({listed({element(b_119769, 0.0), Value((num(y_119780) - 0.15))}), listed({element(b_119769, 1.0), Value((num(y_119780) - 0.15))})}), TX(17461), Value(0.05)}; invoke(t292988, NM(117), SITE(198631), t292989, uint32_t(3)); }); });
}
{ double a2_119781 = std::ceil(num(element(b_119769, 0.0)));
for (; ({ double t292991 = a2_119781; less(Value(t292991), element(b_119769, 1.0), 0); }); (void)(a2_119781 = (a2_119781 + 1.5))) {
(void)({ const Value t292992 = p_119768; ({ const Value t292993[] = {Value(a2_119781), Value((-0.1)), Value(0.1), Value(1.15), TX(17461), Value(1.0)}; invoke(t292992, NM(61), SITE(198632), t292993, uint32_t(6)); }); });
} }
return undefined;
}
// topAt 186082
Value w22331(const Call& c) { Globals& G = *now_; (void)c;     Value a2_119785 = c[0]; 
double i_119786 = 0.0;
while ((({ double t293008 = i_119786; (t293008 < (num(lengthOf(G.TOP14_6460, SITE(198641))) - 2.0)); }) && less(element(({ Value t293009 = G.TOP14_6460; element(t293009, (i_119786 + 1.0)); }), 0.0), a2_119785, 0))) {
(i_119786 = (i_119786 + 1.0));
}
const Value t293012 = listOf(listed({({ Value t293010 = G.TOP14_6460; element(t293010, i_119786); }), ({ Value t293011 = G.TOP14_6460; element(t293011, (i_119786 + 1.0)); })})); Value p_119787 = element(t293012, 0.0); Value q2_119788 = element(t293012, 1.0);
return ({ const Value t293013[] = {element(p_119787, 1.0), element(q2_119788, 1.0), ({ const Value t293014[] = {Value(({ double t293016 = (num(a2_119785) - num(element(p_119787, 0.0))); (t293016 / ({ Value t293015 = element(q2_119788, 0.0); (num(t293015) - num(element(p_119787, 0.0))); })); }))}; call(G.clamp60_6439, undefined, t293014, uint32_t(1)); })}; call(G.mix31_6440, undefined, t293013, uint32_t(3)); });
}
// function 187574
Value w22516(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_120642 = num(c.fn->held_()[0]); const double h4_120643 = num(c.fn->held_()[1]); const Value u_120640 = c.fn->held_()[2];  Value p_120677 = c[0]; 
(void)({ const Value t295318 = p_120677; ({ const Value t295319[] = {TX(17728), Value((((-w_120642) / 2.0) + 0.012)), Value(((h4_120643 / 2.0) - 0.036)), Value(0.036), TX(17729), TX(13)}; invoke(t295318, NM(174), SITE(200375), t295319, uint32_t(6)); }); });
(void)({ const Value t295320 = p_120677; ({ const Value t295321[] = {listed({listed({Value((((-w_120642) / 2.0) + 0.012)), Value(((h4_120643 / 2.0) - 0.043))}), listed({Value(((w_120642 / 2.0) - 0.012)), Value(((h4_120643 / 2.0) - 0.043))})}), TX(17534), Value(0.003)}; invoke(t295320, NM(117), SITE(200376), t295321, uint32_t(3)); }); });
(void)({ const Value t295322 = p_120677; ({ const Value t295323[] = {TX(17730), Value((((-w_120642) / 2.0) + 0.012)), Value(((h4_120643 / 2.0) - 0.065)), Value(0.0168), TX(17731), TX(13), Value(600.0)}; invoke(t295322, NM(174), SITE(200377), t295323, uint32_t(7)); }); });
{ double i_120678 = 0.0;
for (; (i_120678 < 6.0); (i_120678 = (i_120678 + 1.0))) {
(void)({ const Value t295325 = p_120677; ({ const Value t295326[] = {listed({listed({Value((((-w_120642) / 2.0) + 0.012)), Value((((h4_120643 / 2.0) - 0.078) - (i_120678 * 0.0105)))}), listed({Value((((w_120642 / 2.0) - 0.014) - (0.03 * num(({ const Value t295327[] = {Value(3.0), Value(i_120678)}; call(G.hash_268, undefined, t295327, uint32_t(2)); }))))), Value((((h4_120643 / 2.0) - 0.078) - (i_120678 * 0.0105)))})}), TX(17732), Value(0.0024)}; invoke(t295325, NM(117), SITE(200378), t295326, uint32_t(3)); }); });
} }
(void)({ const Value t295328 = p_120677; ({ const Value t295329[] = {listed({listed({Value((((-w_120642) / 2.0) + 0.02)), Value((((-h4_120643) / 2.0) + 0.024))}), listed({Value(((w_120642 / 2.0) - 0.02)), Value((((-h4_120643) / 2.0) + 0.024))})}), TX(17731), Value(0.0016)}; invoke(t295328, NM(117), SITE(200379), t295329, uint32_t(3)); }); });
(void)({ const Value t295330 = p_120677; ({ const Value t295331[] = {listed({listed({Value((((-w_120642) / 2.0) + 0.01)), Value((((-h4_120643) / 2.0) + 0.024))}), listed({Value((((-w_120642) / 2.0) + 0.016)), Value((((-h4_120643) / 2.0) + 0.034))})}), TX(17534), Value(0.002)}; invoke(t295330, NM(117), SITE(200380), t295331, uint32_t(3)); }); });
(void)({ const Value t295332 = p_120677; ({ const Value t295333[] = {listed({listed({Value((((-w_120642) / 2.0) + 0.016)), Value((((-h4_120643) / 2.0) + 0.024))}), listed({Value((((-w_120642) / 2.0) + 0.01)), Value((((-h4_120643) / 2.0) + 0.034))})}), TX(17534), Value(0.002)}; invoke(t295332, NM(117), SITE(200381), t295333, uint32_t(3)); }); });
(void)({ const Value t295334 = p_120677; ({ const Value t295335[] = {Value(0.004), Value((((-h4_120643) / 2.0) + 0.03)), Value(function(w22517, "", 1, {u_120640, self}, 2))}; invoke(t295334, NM(638), SITE(200382), t295335, uint32_t(3)); }); });
return undefined;
}
// function 188322
Value w22617(const Call& c) { (void)c;     Value p3_121038 = c[0]; 
(void)({ const Value t296330 = p3_121038; ({ const Value t296331[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17465), Value(0.0)}; invoke(t296330, NM(472), SITE(201091), t296331, uint32_t(6)); }); });
(void)({ const Value t296332 = p3_121038; ({ const Value t296333[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t296332, NM(470), SITE(201092), t296333, uint32_t(5)); }); });
(void)({ const Value t296334 = p3_121038; ({ const Value t296335[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t296334, NM(470), SITE(201093), t296335, uint32_t(6)); }); });
return undefined;
}
// function 189704
Value w22831(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121717 = c[0]; 
(void)({ const Value t298085 = p3_121717; ({ const Value t298086[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(4162), Value(0.01)}; invoke(t298085, NM(171), SITE(201812), t298086, uint32_t(6)); }); });
(void)({ const Value t298087 = p3_121717; ({ const Value t298088[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1867), G.INK21_6567, Value(0.0), Value(0.005)}; invoke(t298087, NM(61), SITE(201813), t298088, uint32_t(8)); }); });
(void)({ const Value t298089 = p3_121717; ({ const Value t298090[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4786), G.INK21_6567, Value(0.015), Value(0.005)}; invoke(t298089, NM(61), SITE(201814), t298090, uint32_t(8)); }); });
(void)({ const Value t298091 = p3_121717; ({ const Value t298092[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4383), G.INK21_6567, Value(0.008), Value(0.005)}; invoke(t298091, NM(61), SITE(201815), t298092, uint32_t(8)); }); });
return undefined;
}
// function 190883
Value w23002(const Call& c) { (void)c;     Value p2_122246 = c[0]; 
(void)({ const Value t299454 = p2_122246; ({ const Value t299455[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(18173)}; invoke(t299454, NM(472), SITE(202525), t299455, uint32_t(5)); }); });
(void)({ const Value t299456 = p2_122246; ({ const Value t299457[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(18173), Value(0.022)}; invoke(t299456, NM(496), SITE(202526), t299457, uint32_t(3)); }); });
(void)({ const Value t299458 = p2_122246; ({ const Value t299459[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(18173), Value(0.018)}; invoke(t299458, NM(275), SITE(202527), t299459, uint32_t(7)); }); });
return undefined;
}
// paper 191612
Value w23129(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122599 = c[0]; 
return ({ const Value t300400[] = {Value(0.5), Value(0.0), Value(function(w23130, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_122599, NM(1137), SITE(202947)), TX(630)) ? listed({listed({Value(0.3), TX(1143), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1143), Value((-10.0)), Value(0.5)})})), Value(function(w23132, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300400, uint32_t(4)); });
}
// cross 191920
Value w23196(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122812 = c[0]; 
return ({ const Value t300937[] = {Value(0.9), Value(0.0), Value(function(w23197, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4247), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18343), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w23198, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300937, uint32_t(4)); });
}
// live 192107
Value w23230(const Call& c) { Globals& G = *now_; (void)c;     Value p_122924 = c[0]; Value t_122925 = c[1]; Value q3_122926 = c[2]; 
double y_122927 = ((num(get(q3_122926, NM(552), SITE(203332))) / 2.0) - 0.15); Value u_122928 = ({ const Value t301222[] = {q3_122926, t_122925, Value(0.6), Value(0.5)}; call(G.since2_6671, undefined, t301222, uint32_t(4)); }); Value v_122929 = ({ const Value t301223[] = {q3_122926, t_122925, Value(1.4), Value(1.2)}; call(G.since2_6671, undefined, t301223, uint32_t(4)); });
(void)({ const Value t301224 = p_122924; ({ const Value t301225[] = {Value(0.13), Value(y_122927), Value(function(w23231, "", 1, {u_122928, v_122929}, 2)), Value(0.03)}; invoke(t301224, NM(638), SITE(203333), t301225, uint32_t(4)); }); });
(void)f6786(p_122924, TX(5017), Value(0.02), Value((y_122927 + 0.08)), Value(0.15), 0.8, get(G.CUFF_6675, NM(85), SITE(203334)));
(void)({ double t301228 = ((y_122927 + 0.16) + (0.004 * num(({ const Value t301226[] = {t_122925}; call(G.sin12_6625, undefined, t301226, uint32_t(1)); })))); f6786(p_122924, TX(5017), Value(0.53), Value(t301228), Value(0.1), 0.75, ({ Obj* t301227 = object(2); copyInto(t301227, get(G.CUFF_6675, NM(3748), SITE(203335))); t301227->put(NM(370), Value((-1.0))); Value{t301227}; })); });
return undefined;
}
// function 192471
Value w23298(const Call& c) { (void)c;      
return Value(0.0);
}
// function 192762
Value w23343(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123224 = c.fn->held_()[0]; Box* n3_123230 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t302158[] = {get(e_123224, NM(516), SITE(204142)), Value(771.0), (n3_123230->v = Value((num(n3_123230->v) + 1.0)))}; call(G.hash_268, undefined, t302158, uint32_t(3)); });
}
// back 192917
Value w23381(const Call& c) { Globals& G = *now_; (void)c;     Value p_123401 = c[0]; Value w_123402 = c[1]; Value h4_123403 = c[2]; Value o_123404 = c[3]; 
(void)({ const Value t302529[] = {p_123401, w_123402, Value(0.9), Value(1.3), TX(18767), Value(11.0), Value(7.0)}; call(G.ridge8_6735, undefined, t302529, uint32_t(7)); });
(void)({ const Value t302530[] = {p_123401, w_123402, Value(0.7), Value(0.95), TX(18768), Value(12.0), Value(6.0)}; call(G.ridge8_6735, undefined, t302530, uint32_t(7)); });
{ double r4_123405 = 0.0;
for (; (r4_123405 < 7.0); (r4_123405 = (r4_123405 + 1.0))) {
{
double y_123406 = (0.62 + (r4_123405 * 0.11));
{ double i_123407 = 0.0;
for (; (i_123407 < 26.0); (i_123407 = (i_123407 + 1.0))) {
{
double x_123408 = ({ double t302534 = ({ double t302533 = (num(w_123402) * 0.52); (t302533 + (i_123407 * 0.2)); }); (t302534 + (r4_123405 * 0.09)); });
if (less(Value(x_123408), add(w_123402, Value(0.2)), 0)) {
(void)({ const Value t302535 = p_123401; ({ const Value t302536[] = {Value(x_123408), Value((y_123406 + (0.05 * num(({ const Value t302537[] = {Value((x_123408 * 0.7))}; call(G.sin13_6708, undefined, t302537, uint32_t(1)); }))))), Value(0.075), Value(0.04), ({ const Value t302538[] = {o_123404, TX(18769)}; call(G.leaves5_6737, undefined, t302538, uint32_t(2)); }), Value(0.0)}; invoke(t302535, NM(472), SITE(204479), t302536, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t302539[] = {p_123401, Value(2.05), Value(0.62), Value(1.0)}; call(G.steeple_6742, undefined, t302539, uint32_t(4)); });
(void)({ const Value t302540[] = {p_123401, Value(0.3), Value(0.62), Value(0.95), Value(5.0), made(SHAPE(3237), {get(o_123404, NM(633), SITE(204480)), Value(1.0)})}; call(G.houses2_6741, undefined, t302540, uint32_t(6)); });
(void)({ const Value t302541[] = {p_123401, Value(3.5), Value((num(w_123402) * 0.56)), Value(0.6), ({ const Value t302542[] = {o_123404, TX(18770)}; call(G.leaves5_6737, undefined, t302542, uint32_t(2)); }), Value(8.0)}; call(G.wood4_6738, undefined, t302541, uint32_t(6)); });
return undefined;
}
// function 193177
Value w23431(const Call& c) { Globals& G = *now_; (void)c;   const Value p_123579 = c.fn->held_()[0]; const double X_123577 = num(c.fn->held_()[1]); const double gap3_123575 = num(c.fn->held_()[2]); const Value t_123580 = c.fn->held_()[3];  Value c2_123586 = c[0]; Value k_123587 = c[1]; 
if (truthy(c2_123586)) {
(void)({ const Value t302926 = p_123579; ({ const Value t302927[] = {Value(({ double t302929 = ((X_123577 - 0.05) - (num(add(k_123587, Value(0.5))) * gap3_123575)); (t302929 - (num(({ const Value t302928[] = {c2_123586}; call(G.long3_6579, undefined, t302928, uint32_t(1)); })) * 0.47)); })), Value(0.27), Value(function(w23432, "", 1, {c2_123586, k_123587, t_123580}, 2)), Value(0.0), Value(0.94)}; invoke(t302926, NM(638), SITE(204635), t302927, uint32_t(5)); }); });
}
return undefined;
}
// last 193247
Value w23443(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123619 = c[0]; 
Value W9_123620 = ({ const Value t302992[] = {q2_123619, Value(9.2)}; call(G.fit4_6753, undefined, t302992, uint32_t(2)); }); double c2_123621 = (0.9 + (num(({ const Value t302993[] = {get(q2_123619, NM(1077), SITE(204657))}; call(G.long3_6579, undefined, t302993, uint32_t(1)); })) / 2.0)); Value e_123622 = add(Value(0.9), ({ const Value t302994[] = {get(q2_123619, NM(1077), SITE(204658))}; call(G.long3_6579, undefined, t302994, uint32_t(1)); }));
return ({ const Value t302995[] = {q2_123619, W9_123620, made(SHAPE(3243), {Value(7.0), listed({listed({Value(0.6), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(2.6), TX(4709), Value((-7.0)), Value(0.7)})}), Value(function(w23444, "live", 2, {q2_123619, W9_123620, e_123622, Value(c2_123621)}, 2))})}; call(G.base10_6756, undefined, t302995, uint32_t(3)); });
}
// function 193432
Value w23476(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123703 = c.fn->held_()[0]; const Value coat3_123705 = c.fn->held_()[1]; const double a2_123706 = num(c.fn->held_()[2]);  Value p3_123708 = c[0]; 
return ({ const Value t303204[] = {p3_123708, made(SHAPE(1201), {i_123703, coat3_123705}), Value(0.0), Value(1.0), made(SHAPE(3249), {Value(true), Value((a2_123706 * 3.0)), Value(1.0)}), Value(0.0001)}; call(G.auto_6581, undefined, t303204, uint32_t(6)); });
}
// over 193478
Value w23482(const Call& c) { (void)c;     Value p_123723 = c[0]; 
return ({ const Value t303258 = p_123723; ({ const Value t303259[] = {Value(3.7), Value(2.44), Value(0.45), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t303258, NM(470), SITE(204768), t303259, uint32_t(5)); }); });
}
// shifting 194197
Value w23656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_124069 = ({ const Value t304668 = ({ Value t304665; t304665 = get(({ const Value t304666 = get(self, NM(3876), SITE(206258)); const Value t304667 = get(t304666, NM(4467), SITE(206259)); if (t304667.none()) goto L304664; call(t304667, t304666, nullptr, uint32_t(0)); }), NM(488), SITE(206260)); L304664: t304665; }); truthy(t304668) ? t304668 : Value(1.0); });
return glue({TX(19045), ({ const Value t304671 = ({ const Value t304669 = listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(18721)})}); ({ const Value t304670[] = {Value(function(w23657, "", 1, {b_124069}, 2))}; invoke(t304669, NM(16), SITE(206261), t304670, uint32_t(1)); }); }); ({ const Value t304672[] = {TX(2)}; invoke(t304671, NM(17), SITE(206262), t304672, uint32_t(1)); }); }), TX(2849)});
}
// stays 195379
Value w23818(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124365 = G.maybe_6885;
if (!truthy(m3_124365)) {
return undefined;
}
(void)(G.maybe_6885 = null);
(void)(G.late2_6886 = null);
(void)({ const Value t305835[] = {get(m3_124365, NM(174), SITE(207378))}; call(global(NM(1335), SITE(207377)), undefined, t305835, uint32_t(1)); });
(void)({ const Value t305836 = G.eaten_6884; ({ const Value t305837[] = {get(get(m3_124365, NM(472), SITE(207379)), NM(2575), SITE(207380))}; invoke(t305836, NM(307), SITE(207381), t305837, uint32_t(1)); }); });
(void)({ const Value t305838 = get(get(m3_124365, NM(129), SITE(207382)), NM(18), SITE(207383)); ({ const Value t305839[] = {TX(3233)}; invoke(t305838, NM(2593), SITE(207384), t305839, uint32_t(1)); }); });
(void)({ const Value t305840[] = {get(m3_124365, NM(428), SITE(207385)), get(m3_124365, NM(472), SITE(207386))}; call(G.handTo_6882, undefined, t305840, uint32_t(2)); });
return undefined;
}
// lampStep 195735
Value w23869(const Call& c) { Globals& G = *now_; (void)c;     Value t_124420 = c[0]; Value dark5_124421 = c[1]; 
bool p_124422 = less(get(t_124420, NM(449), SITE(207691)), Value(0.0), 1);
(void)({ Value t306154 = G.lamps3_6948; ({ const bool t306153 = !!truthy(dark5_124421); set(t306154, NM(65), Value(t306153), SITE(207692)); t306153; }); });
{
Value m3_124424 = call(G.byHand_6941, undefined, nullptr, uint32_t(0));
if (!equal(m3_124424, get(G.lamps3_6948, NM(1892), SITE(207693)))) {
{
(void)({ const Value t306155 = m3_124424; set(G.lamps3_6948, NM(1892), t306155, SITE(207694)); t306155; });
(void)({ Value t306157 = G.lamps3_6948; ({ const bool t306156 = !truthy(m3_124424); set(t306157, NM(1495), Value(t306156), SITE(207695)); t306156; }); });
if (truthy(m3_124424)) {
(void)({ Value t306159 = G.lamps3_6948; ({ const bool t306158 = less(get(G.lamps3_6948, NM(433), SITE(207696)), Value(0.0), 1); set(t306159, NM(2537), Value(t306158), SITE(207697)); t306158; }); });
}
}
}
}
if (!p_124422) {
{
(void)({ Value t306161 = G.lamps3_6948; ({ const bool t306160 = !truthy(get(G.lamps3_6948, NM(1892), SITE(207698))); set(t306161, NM(1495), Value(t306160), SITE(207699)); t306160; }); });
(void)call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
}
} else {
if (truthy(({ const Value t306164 = ({ const Value t306163 = ({ const Value t306162 = dark5_124421; !truthy(t306162) ? t306162 : get(G.lamps3_6948, NM(1892), SITE(207700)); }); !truthy(t306163) ? t306163 : Value(!truthy(get(G.lamps3_6948, NM(2537), SITE(207701)))); }); !truthy(t306164) ? t306164 : Value(less(get(t_124420, NM(2543), SITE(207702)), Value(0.0), 1)); }))) {
(void)({ const Value t306165[] = {TX(1784), TX(19271), TX(616)}; call(G.nudge_6943, undefined, t306165, uint32_t(3)); });
}
}
(void)({ Value t306168 = G.lamps3_6948; ({ const double t306167 = (truthy(({ const bool t306166 = p_124422; !t306166 ? Value(t306166) : (truthy(get(G.lamps3_6948, NM(1495), SITE(207704))) ? dark5_124421 : get(G.lamps3_6948, NM(2537), SITE(207703))); })) ? 1.0 : 0.0); set(t306168, NM(433), Value(t306167), SITE(207705)); t306167; }); });
(void)({ Value t306170 = G.lamps3_6948; ({ const bool t306169 = (p_124422 && less(get(t_124420, NM(38), SITE(207706)), Value(0.0), 0)); set(t306170, NM(158), Value(t306169), SITE(207707)); t306169; }); });
(void)({ Value t306172 = G.lamps3_6948; ({ const double t306171 = (p_124422 ? Jmax((less(get(t_124420, NM(392), SITE(207709)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_124420, NM(392), SITE(207708))))) : 0.0), 0.0) : 0.0); set(t306172, NM(392), Value(t306171), SITE(207710)); t306171; }); });
(void)({ Value t306174 = G.LAMP10_6953; ({ const bool t306173 = (!!truthy(get(get(G.S43_6810, NM(1146), SITE(207711)), NM(411), SITE(207712))) && !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); set(t306174, NM(1167), Value(t306173), SITE(207713)); t306173; }); });
Value b_124423 = G.LIGHTS2_6954;
if (({ Value t306177 = ({ const Value t306175 = get(b_124423, NM(18), SITE(207714)); ({ const Value t306176[] = {TX(2613)}; invoke(t306175, NM(2097), SITE(207715), t306176, uint32_t(1)); }); }); !equal(t306177, Value(less(get(G.lamps3_6948, NM(433), SITE(207716)), Value(0.0), 1))); })) {
{
(void)({ const Value t306178 = get(b_124423, NM(18), SITE(207717)); ({ const Value t306179[] = {TX(2613), Value(less(get(G.lamps3_6948, NM(433), SITE(207718)), Value(0.0), 1))}; invoke(t306178, NM(19), SITE(207719), t306179, uint32_t(2)); }); });
(void)({ const Value t306180 = b_124423; ({ const Value t306181[] = {TX(5170), Value(less(get(G.lamps3_6948, NM(433), SITE(207720)), Value(0.0), 1))}; invoke(t306180, NM(106), SITE(207721), t306181, uint32_t(2)); }); });
}
}
return undefined;
}
// peek 195946
Value w23913(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306330 = get(G.body2_6784, NM(18), SITE(207866)); ({ const Value t306331[] = {TX(5354)}; invoke(t306330, NM(307), SITE(207867), t306331, uint32_t(1)); }); });
(void)({ const Value t306332[] = {G.peekT_6992}; call(global(NM(1335), SITE(207868)), undefined, t306332, uint32_t(1)); });
(void)(G.peekT_6992 = ({ const Value t306333[] = {Value(function(w23914, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(223), SITE(207869)), undefined, t306333, uint32_t(2)); }));
return undefined;
}
// function 195949
Value w23914(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306334 = get(G.body2_6784, NM(18), SITE(207870)); ({ const Value t306335[] = {TX(5354)}; invoke(t306334, NM(2593), SITE(207871), t306335, uint32_t(1)); }); });
}
// atLine 195977
Value w23924(const Call& c) { Globals& G = *now_; (void)c;     Value e_124451 = c[0]; 
Value r4_124452 = (((equal(get(G.S43_6810, NM(545), SITE(207887)), TX(3063)) || equal(get(G.S43_6810, NM(545), SITE(207888)), TX(52))) && !truthy(({ const Value t306358 = e_124451; ({ const Value t306359[] = {TX(19278)}; invoke(t306358, NM(2615), SITE(207889), t306359, uint32_t(1)); }); }))) ? ({ const Value t306357 = ({ const Value t306356[] = {TX(5058)}; call(G.__6783, undefined, t306356, uint32_t(1)); }); invoke(t306357, NM(11), SITE(207886), nullptr, uint32_t(0)); }) : null);
(void)({ Value t306363 = get(e_124451, NM(22), SITE(207893)); ({ const Value t306362 = ({ const Value t306360 = get(get(e_124451, NM(22), SITE(207890)), NM(4526), SITE(207891)); ({ const Value t306361[] = {regex(TX(19279), "g"), TX(2)}; invoke(t306360, NM(1662), SITE(207892), t306361, uint32_t(2)); }); }); set(t306363, NM(4526), t306362, SITE(207894)); t306362; }); });
if (truthy(({ Value t306365; t306365 = ({ const Value t306366 = r4_124452; if (t306366.none()) goto L306364; get(t306366, NM(29), SITE(207895)); }); L306364: t306365; }))) {
{
(void)({ Value t306369 = get(e_124451, NM(22), SITE(207898)); ({ const Value t306368 = add(Value(Jround(num(({ Value t306367 = get(r4_124452, NM(12), SITE(207896)); add(t306367, Value((num(get(r4_124452, NM(29), SITE(207897))) / 2.0))); })))), TX(8)); set(t306369, NM(12), t306368, SITE(207899)); t306368; }); });
(void)({ const Value t306370 = TX(307); set(get(e_124451, NM(22), SITE(207900)), NM(13), t306370, SITE(207901)); t306370; });
(void)({ Value t306373 = get(e_124451, NM(22), SITE(207904)); ({ const Value t306372 = add(Value(Jround((({ Value t306371 = global(NM(10), SITE(207902)); (num(t306371) - num(get(r4_124452, NM(2096), SITE(207903)))); }) + 1.0))), TX(8)); set(t306373, NM(2096), t306372, SITE(207905)); t306372; }); });
}
}
return undefined;
}
// level 196458
Value w24008(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19430), ({ const Value t306853 = ({ const Value t306851 = G.LEVELS3_4808; ({ const Value t306852[] = {Value(function(w24009, "", 2, {}, 2))}; invoke(t306851, NM(16), SITE(208338), t306852, uint32_t(1)); }); }); ({ const Value t306854[] = {TX(2)}; invoke(t306853, NM(17), SITE(208339), t306854, uint32_t(1)); }); }), TX(2849), (truthy(lengthOf(({ const Value t306856[] = {get(G.S43_6810, NM(677), SITE(208343)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306856, uint32_t(2)); }), SITE(208344))) ? glue({TX(19431), get(G.S43_6810, NM(677), SITE(208340)), TX(19432), get(({ Value t306855 = G.LEVELS3_4808; element(t306855, get(G.S43_6810, NM(677), SITE(208341))); }), NM(91), SITE(208342)), TX(5146)}) : TX(2)), TX(19433)});
}
// tank 197189
Value w24144(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S43_6810, NM(1146), SITE(209152)), NM(752), SITE(209153)), NM(130), SITE(209154));
}
// alive 197298
Value w24181(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t307888; t307888 = ({ const Value t307889 = get(G.host4_6791, NM(2220), SITE(209229)); if (t307889.none()) goto L307887; get(t307889, NM(754), SITE(209230)); }); L307887: t307888; }), TX(14443)));
}
// function 197795
Value w24278(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6961, undefined, nullptr, uint32_t(0));
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w157, "carlines.js:78 function"},
{(const void*)w230, "carpipes.js:25 function"},
{(const void*)f239, "carart.js:1338 trace2"},
{(const void*)f245, "carart.js:1353 at19"},
{(const void*)w305, "carart.js:1515 function"},
{(const void*)f313, "carart.js:1521 rim4"},
{(const void*)w409, "mould.js:38 rect"},
{(const void*)f569, "window.js:20 ink2"},
{(const void*)f600, "germanyland.js:147 fronts2"}, {(const void*)w600, "germanyland.js:147 fronts2"},
{(const void*)w643, "road.js:124 function"},
{(const void*)w678, "road.js:161 function"},
{(const void*)f842, "townfolk.js:65 strider"},
{(const void*)f977, "figure.js:161 leg3"},
{(const void*)w1000, "figure.js:206 cup"},
{(const void*)w1025, "figure.js:210 hose"},
{(const void*)w1030, "figure.js:211 book"},
{(const void*)w1077, "figure.js:215 box"},
{(const void*)w1078, "figure.js:215 crate"},
{(const void*)f1099, "fauna.js:159 at19"},
{(const void*)w1120, "fauna.js:199 function"},
{(const void*)w1163, "wildkin.js:99 function"},
{(const void*)w1279, "roadstop.js:73 function"},
{(const void*)w1335, "restplace.js:83 function"},
{(const void*)w1381, "stationlocal.js:70 function"},
{(const void*)w1395, "stationlocal.js:81 function"},
{(const void*)w1486, "stationlocal.js:134 function"},
{(const void*)w1708, "stationrest.js:51 function"},
{(const void*)g1747, "stationrest.js:66 function"}, {(const void*)w1747, "stationrest.js:66 function"},
{(const void*)w1758, "stationrest.js:71 function"},
{(const void*)w1888, "stationmoon.js:31 function"},
{(const void*)w1894, "stationmoon.js:33 function"},
{(const void*)g1901, "stationmoon.js:34 function"}, {(const void*)w1901, "stationmoon.js:34 function"},
{(const void*)f2146, "roadpaint.js:33 wide4"},
{(const void*)w2229, "roadpaint.js:98 function"},
{(const void*)w2255, "light.js:127 function"},
{(const void*)f2275, "roadview.js:168 hornOn"},
{(const void*)w2313, "roadview.js:385 function"},
{(const void*)f2359, "roadview.js:469 foam"},
{(const void*)w2371, "roadview.js:488 function"},
{(const void*)f2456, "roadview.js:633 little_"},
{(const void*)f2484, "roadview.js:725 zf"},
{(const void*)f2500, "roadview.js:740 at19"},
{(const void*)f2581, "roadview.js:893 H7"},
{(const void*)f2646, "roadview.js:311 slipNear"},
{(const void*)w2714, "roadview.js:916 function"},
{(const void*)w2746, "alpsvillage.js:34 function"},
{(const void*)w2790, "nevadaview.js:89 function"},
{(const void*)f2916, "nevadaland.js:168 r4"},
{(const void*)w2920, "nevadaland.js:169 function"},
{(const void*)w2956, "nevadacity.js:131 function"},
{(const void*)f2980, "nevadacity.js:160 h4"},
{(const void*)f3003, "africalittles.js:8 r4"}, {(const void*)w3003, "africalittles.js:8 r4"},
{(const void*)w3015, "africalittles.js:106 function"},
{(const void*)f3029, "africaview.js:97 r4"}, {(const void*)w3029, "africaview.js:97 r4"},
{(const void*)w3063, "stalls.js:32 function"},
{(const void*)w3115, "asiaview.js:128 function"},
{(const void*)f3153, "asiaview.js:197 path4"},
{(const void*)f3167, "asiaview.js:435 fronts7"}, {(const void*)w3167, "asiaview.js:435 fronts7"},
{(const void*)w3179, "asiaplaces.js:45 function"},
{(const void*)f3201, "asiaplaces.js:85 oldhouse"},
{(const void*)w3205, "asiaplaces.js:92 function"},
{(const void*)f3297, "floridaview.js:97 domes"},
{(const void*)f3404, "moonlock.js:54 since3"},
{(const void*)f3463, "mooncity.js:63 person3"},
{(const void*)f3541, "mooncity.js:143 hauliers"},
{(const void*)f3564, "mooncity.js:180 boats"},
{(const void*)f3578, "mooncity.js:191 cave"}, {(const void*)w3578, "mooncity.js:191 cave"},
{(const void*)f3682, "moonlockview.js:99 slab2"},
{(const void*)f3782, "japankit.js:152 tea"},
{(const void*)f3792, "japankit.js:170 wood5"},
{(const void*)f3871, "japantokyo.js:144 cornershrine"},
{(const void*)w3882, "japantokyo.js:164 function"},
{(const void*)f3920, "japantokyo.js:222 dome2"},
{(const void*)w4003, "japansights.js:90 function"},
{(const void*)f4071, "coarse.js:59 h4"},
{(const void*)w4204, "earth.js:101 function"},
{(const void*)w4268, "stand.js:13 function"},
{(const void*)f4348, "roofs.js:95 rod3"},
{(const void*)f4379, "portal.js:34 high4"},
{(const void*)w4587, "form3.js:40 function"},
{(const void*)w4787, "lineup.js:41 tone3"},
{(const void*)f4822, "meet.js:8 height"}, {(const void*)w4822, "meet.js:8 height"},
{(const void*)f4906, "gate.js:26 own9"},
{(const void*)f4913, "gate.js:29 p"},
{(const void*)f4934, "lines.js:20 lines3"},
{(const void*)w4968, "cliffs.js:9 function"},
{(const void*)w5073, "solid.js:19 function"},
{(const void*)f5170, "solid.js:82 d"},
{(const void*)f5225, "solid.js:137 metal"},
{(const void*)f5258, "solid.js:155 top3"},
{(const void*)f5304, "moonview.js:39 h4"},
{(const void*)f5511, "board.js:89 lights3"},
{(const void*)f5665, "builder.js:135 shelfGroup"}, {(const void*)w5665, "builder.js:135 shelfGroup"},
{(const void*)w5751, "careerroad.js:65 page"},
{(const void*)w5794, "career.js:292 function"},
{(const void*)w5862, "career.js:535 function"},
{(const void*)w5881, "career.js:701 function"},
{(const void*)f5985, "career.js:930 row9"}, {(const void*)w5985, "career.js:930 row9"},
{(const void*)w6064, "shoprudy.js:39 function"},
{(const void*)w6275, "shophome.js:17 function"},
{(const void*)f6288, "shophome.js:53 hang3"},
{(const void*)w6366, "shopshed.js:123 function"},
{(const void*)w6367, "shopshed.js:123 function"},
{(const void*)w6412, "shopshed.js:191 view"},
{(const void*)w6497, "shopshed.js:272 fx"},
{(const void*)w6503, "shopshed.js:280 function"},
{(const void*)w6544, "shoppaint.js:44 at"},
{(const void*)w6599, "shopacts.js:76 function"},
{(const void*)w6622, "shopacts.js:105 function"},
{(const void*)w6653, "shopacts.js:177 at"},
{(const void*)f6728, "shopbig.js:23 dx"},
{(const void*)w6867, "main.js:361 function"},
{(const void*)w7006, "draw.js:121 constructor"},
{(const void*)w7133, "draw.js:342 function"},
{(const void*)w7140, "draw.js:354 function"},
{(const void*)w7293, "dials2.js:339 live"},
{(const void*)w7454, "dials.js:168 back"},
{(const void*)w7653, "dials.js:578 worn"},
{(const void*)w7814, "report.js:16 function"},
{(const void*)w7895, "roadshape.js:18 zOf"},
{(const void*)w7958, "wipers.js:15 step"},
{(const void*)w7978, "paint.js:88 draw"},
{(const void*)w7990, "paint.js:112 ruby"},
{(const void*)w8000, "loads.js:17 ov"},
{(const void*)w8033, "threewheel.js:9 unit"},
{(const void*)w8045, "threewheel.js:21 function"},
{(const void*)w8056, "threewheel.js:38 function"},
{(const void*)w8098, "traffic.js:39 ears"},
{(const void*)w8115, "traffic.js:93 over"},
{(const void*)w8122, "traffic.js:105 function"},
{(const void*)w8145, "traffic.js:148 pane"},
{(const void*)w8155, "traffic.js:177 back"},
{(const void*)w8186, "traffic.js:237 function"},
{(const void*)w8412, "traffic.js:634 lid"},
{(const void*)w8449, "traffic.js:670 back"},
{(const void*)w8507, "eight.js:440 draw"},
{(const void*)w8554, "bodylight.js:12 room"},
{(const void*)w8652, "carart.js:1445 PEAK"},
{(const void*)w8695, "carart.js:1502 function"},
{(const void*)f8786, "young.js:598 ring7"},
{(const void*)f8814, "bikes.js:24 at19"},
{(const void*)w8864, "street.js:49 slats2"},
{(const void*)w8966, "icons.js:358 bonnet"},
{(const void*)w8977, "icons.js:469 front"},
{(const void*)w9095, "cars2.js:326 draw"},
{(const void*)w9128, "groupc.js:149 rear"},
{(const void*)w9264, "room.js:65 S44"},
{(const void*)w9335, "cars3.js:14 door"},
{(const void*)w9351, "cars2.js:52 door"},
{(const void*)w9368, "blades.js:41 room"},
{(const void*)w9434, "form.js:44 setTransform"},
{(const void*)f9493, "germanyview.js:77 wAt"},
{(const void*)w9715, "germanystation.js:45 shop"},
{(const void*)f9792, "alpsview.js:63 rise"},
{(const void*)w10090, "germanylittles.js:24 coaltub"},
{(const void*)w10098, "germanylittles.js:41 disc"},
{(const void*)w10171, "road.js:7 dice2"},
{(const void*)w10258, "roadside.js:107 block"},
{(const void*)w10273, "openland.js:15 cell"},
{(const void*)w10357, "townside.js:90 function"},
{(const void*)w10431, "roadcars.js:68 rvtow"},
{(const void*)w10525, "roadfast.js:77 function"},
{(const void*)w10747, "roadpast.js:18 need"},
{(const void*)w10814, "traffic.js:94 function"},
{(const void*)w10906, "roadage.js:81 function"},
{(const void*)w10999, "figure.js:21 wave"},
{(const void*)w11005, "figure.js:27 smoke"},
{(const void*)w11028, "figure.js:51 under"},
{(const void*)w11080, "figure.js:103 catch"},
{(const void*)w11127, "fauna.js:99 bend"},
{(const void*)g11216, "stationroom.js:50 keep"}, {(const void*)w11216, "stationroom.js:50 keep"},
{(const void*)w11234, "stationkinds.js:47 function"},
{(const void*)w11311, "roadstop.js:139 bring"},
{(const void*)g11418, "stationplays.js:81 function"}, {(const void*)w11418, "stationplays.js:81 function"},
{(const void*)g11515, "stationlife.js:28 go"}, {(const void*)w11515, "stationlife.js:28 go"},
{(const void*)w11589, "stationlife.js:139 play"},
{(const void*)w11629, "stationlife.js:179 like"},
{(const void*)w11674, "stationlife.js:233 clothes"},
{(const void*)w11691, "stationlife.js:254 courier"},
{(const void*)w11695, "stationlife.js:258 dart"},
{(const void*)w11709, "stationlife.js:263 bag"},
{(const void*)w11724, "stationlife.js:263 crate"},
{(const void*)w11727, "stationlife.js:264 bike"},
{(const void*)w11846, "shopthings.js:1 engineSize"},
{(const void*)w11958, "clouds.js:93 function"},
{(const void*)w12006, "weather.js:84 function"},
{(const void*)w12015, "weather.js:97 news"},
{(const void*)w12054, "wild.js:17 when"},
{(const void*)f12172, "weatherview.js:101 all6"},
{(const void*)w12183, "weatherview.js:135 look"},
{(const void*)w12213, "shopthings.js:28 p"},
{(const void*)f12373, "cropforms.js:6 r4"},
{(const void*)w12412, "roaddust.js:73 function"},
{(const void*)w12441, "light.js:10 mixc3"},
{(const void*)w12471, "light.js:186 constructor"},
{(const void*)w12660, "alpsvillage.js:30 w"},
{(const void*)w12661, "alpsvillage.js:31 rider3"},
{(const void*)w12744, "alpsregions.js:5 autumn"},
{(const void*)w12805, "alpslittles.js:60 crystals"},
{(const void*)f12941, "nevadaview.js:233 col"},
{(const void*)w12995, "nevadaview.js:292 stall"},
{(const void*)w13244, "nevadasights.js:108 skihill"},
{(const void*)w13324, "nevadalittles.js:27 walkers"},
{(const void*)w13365, "nevadalittles.js:90 goldcar"},
{(const void*)w13413, "nevadalittles.js:141 haultruck"},
{(const void*)w13416, "nevadalittles.js:145 hardhats"},
{(const void*)w13418, "nevadalittles.js:148 oldadit"},
{(const void*)w13457, "nevadacity.js:8 function"},
{(const void*)w13465, "nevadacity.js:14 function"},
{(const void*)w13494, "nevadacity.js:84 outlets"},
{(const void*)w13535, "nevada.js:92 function"},
{(const void*)w13536, "africaplants.js:3 set6"},
{(const void*)w13567, "africaplants.js:31 aloe"},
{(const void*)w13574, "africaplants.js:35 umbrella"},
{(const void*)w13609, "africahouses.js:40 panes3"},
{(const void*)w13634, "africalittles.js:34 each"},
{(const void*)w13676, "africalittles.js:62 pupils"},
{(const void*)w13688, "africalittles.js:69 hens"},
{(const void*)w13723, "africaview.js:8 wheel5"},
{(const void*)w13768, "africaview.js:52 mokoro"},
{(const void*)w13869, "africamarket.js:21 function"},
{(const void*)w13870, "africamarket.js:21 function"},
{(const void*)w13913, "africamarket.js:77 r"},
{(const void*)w13914, "africamarket.js:78 function"},
{(const void*)w13980, "asiaview.js:65 taro"},
{(const void*)w13988, "asiaview.js:65 darkbush"},
{(const void*)w14001, "asiaview.js:216 foot4"},
{(const void*)w14069, "asiaview.js:356 spirit"},
{(const void*)w14128, "asiaplaces.js:16 oilpalm"},
{(const void*)w14180, "asiaplaces.js:195 dawnballoons"},
{(const void*)w14253, "africaplaces.js:28 flats"},
{(const void*)w14326, "africaplaces.js:195 cloth"},
{(const void*)w14428, "asiabazaar.js:8 function"},
{(const void*)w14504, "asia.js:7 N32"},
{(const void*)w14515, "asia.js:24 function"},
{(const void*)w14536, "asia.js:78 ground"},
{(const void*)w14642, "floridaview.js:195 whitechapel"},
{(const void*)w14670, "floridaview.js:229 boards"},
{(const void*)w14671, "floridaview.js:230 strollers"},
{(const void*)w14781, "floridaplaces.js:147 megayacht"},
{(const void*)w14797, "floridaplaces.js:161 function"},
{(const void*)w14915, "floridaplaces.js:282 function"},
{(const void*)w14935, "floridacity.js:9 function"},
{(const void*)w14950, "floridacity.js:43 function"},
{(const void*)w15075, "moonstamp.js:14 path"},
{(const void*)w15086, "moonstamp.js:34 dpr"},
{(const void*)w15123, "moontown.js:9 function"},
{(const void*)w15258, "mooncity.js:123 more"},
{(const void*)w15313, "moonlockview.js:22 gauge"},
{(const void*)w15349, "moonlockview.js:125 function"},
{(const void*)w15359, "moonsights.js:15 function"},
{(const void*)w15370, "moonsights.js:46 function"},
{(const void*)f15431, "dreamview.js:95 f3"}, {(const void*)w15431, "dreamview.js:95 f3"},
{(const void*)w15432, "dreamview.js:95 function"},
{(const void*)w15472, "dreamview.js:155 dish"},
{(const void*)w15485, "dreamview.js:192 function"},
{(const void*)w15587, "japankit.js:121 placeOf"},
{(const void*)w15656, "japantowns.js:14 brackets"},
{(const void*)f15685, "japanplaces.js:25 px3"},
{(const void*)w15845, "japanlittles.js:100 oden"},
{(const void*)w15878, "japanlittles.js:133 function"},
{(const void*)w16104, "earth.js:112 lerp32"},
{(const void*)w16153, "roofs.js:59 function"},
{(const void*)f16155, "roofs.js:65 at19"},
{(const void*)w16283, "sites.js:49 trolley"},
{(const void*)w16296, "sites.js:67 write"},
{(const void*)w16383, "sites.js:189 build"},
{(const void*)f16392, "sites.js:214 free4"},
{(const void*)w16418, "sites.js:284 up"},
{(const void*)w16560, "moon.js:74 function"},
{(const void*)f16618, "moon.js:130 V5"},
{(const void*)w16670, "moon.js:157 function"},
{(const void*)w16905, "tokyo.js:4 function"},
{(const void*)w16907, "tokyo.js:12 function"},
{(const void*)w16908, "skyline.js:5 japan"},
{(const void*)w16942, "scene.js:45 function"},
{(const void*)w17076, "scene.js:224 function"},
{(const void*)w17079, "scene.js:224 function"},
{(const void*)w17080, "scene.js:224 function"},
{(const void*)f17218, "scene.js:374 paint4"}, {(const void*)w17218, "scene.js:374 paint4"},
{(const void*)w17248, "scene.js:425 terrace"},
{(const void*)w17308, "sky.js:54 move"},
{(const void*)w17373, "solid.js:168 function"},
{(const void*)f17400, "out.js:26 r4"},
{(const void*)w17432, "fleet.js:6 hex9"},
{(const void*)w17468, "mirror.js:8 lean3"},
{(const void*)w17479, "mirror.js:21 function"},
{(const void*)w17542, "moonview.js:10 function"},
{(const void*)w17600, "yard.js:20 bays"},
{(const void*)w17601, "yard.js:22 round"},
{(const void*)w17651, "others.js:47 function"},
{(const void*)w17778, "view.js:90 function"},
{(const void*)w17861, "cab.js:47 function"},
{(const void*)w17897, "glass.js:50 land"},
{(const void*)f17908, "glass.js:86 c2"},
{(const void*)f17919, "glass.js:98 P15"},
{(const void*)w17936, "heat.js:10 step"},
{(const void*)w17983, "scene.js:152 helmOff"},
{(const void*)w18012, "scene.js:278 wipe"},
{(const void*)w18097, "scene.js:611 function"},
{(const void*)w18280, "profile.js:2 write"},
{(const void*)w18289, "profile.js:10 told2"},
{(const void*)w18678, "surroundlife.js:9 mild"},
{(const void*)w18917, "surround.js:50 function"},
{(const void*)w18945, "surround.js:79 function"},
{(const void*)w19182, "station.js:140 hum"},
{(const void*)w19193, "station.js:153 function"},
{(const void*)w19253, "radio.js:35 function"},
{(const void*)w19293, "announcer.js:57 function"},
{(const void*)w19324, "announcer.js:82 function"},
{(const void*)w19466, "venue.js:43 function"},
{(const void*)w19752, "jolt.js:27 turn"},
{(const void*)w19814, "tour.js:104 guests"},
{(const void*)f19891, "tour.js:298 wide_"},
{(const void*)w19988, "hello.js:63 picture"},
{(const void*)w20016, "pad.js:36 function"},
{(const void*)w20175, "story.js:86 only"},
{(const void*)w20198, "story.js:124 none"},
{(const void*)w20274, "story.js:264 tease"},
{(const void*)w20319, "story.js:336 none"},
{(const void*)w20473, "career.js:115 canHave"},
{(const void*)w20477, "career.js:121 jobOf"},
{(const void*)w20527, "career.js:247 function"},
{(const void*)w20686, "career.js:503 function"},
{(const void*)w20699, "career.js:546 stop"},
{(const void*)w20715, "career.js:556 function"},
{(const void*)w20769, "career.js:601 function"},
{(const void*)w20792, "career.js:636 way"},
{(const void*)w20921, "career.js:1009 function"},
{(const void*)w20940, "career.js:1015 function"},
{(const void*)w21257, "shopollie.js:1 cat"},
{(const void*)w21262, "shopollie.js:1 idle"},
{(const void*)w21367, "shopollie.js:115 function"},
{(const void*)w21374, "shopollie.js:125 things17"},
{(const void*)w21442, "shopollie.js:192 function"},
{(const void*)w21455, "shophome.js:1 answer"},
{(const void*)w21529, "shophome.js:6 fits2"},
{(const void*)w21555, "shophome.js:36 shaft"},
{(const void*)f21563, "shophome.js:77 dim15"},
{(const void*)w21615, "shophome.js:130 function"},
{(const void*)w21700, "shopshed.js:58 function"},
{(const void*)w21729, "shopshed.js:94 function"},
{(const void*)w21746, "shopshed.js:109 function"},
{(const void*)w21786, "shopshed.js:211 fumes2"},
{(const void*)w21861, "shoplife.js:25 function"},
{(const void*)w21984, "shopvoice.js:66 room"},
{(const void*)w22045, "shop.js:25 speak"},
{(const void*)w22116, "shop.js:92 function"},
{(const void*)w22121, "shop.js:98 function"},
{(const void*)f22132, "shop.js:111 at19"}, {(const void*)w22132, "shop.js:111 at19"},
{(const void*)w22207, "shopdeal.js:43 function"},
{(const void*)w22223, "shopdeal.js:58 spot5"},
{(const void*)w22256, "shopbig.js:48 function"},
{(const void*)w22272, "shopbig.js:66 won"},
{(const void*)w22292, "shopfilm.js:41 function"},
{(const void*)w22302, "shopfilm.js:55 walkRound"},
{(const void*)w22327, "firstplaces.js:30 base"},
{(const void*)w22331, "firstplaces.js:43 topAt"},
{(const void*)w22516, "firstevening.js:186 function"},
{(const void*)w22617, "lastweek.js:69 function"},
{(const void*)w22831, "weekcard.js:186 function"},
{(const void*)w23002, "storyart.js:116 function"},
{(const void*)w23129, "storyart.js:184 paper"},
{(const void*)w23196, "storyart.js:207 cross"},
{(const void*)w23230, "storyart.js:217 live"},
{(const void*)w23298, "storyart.js:274 function"},
{(const void*)w23343, "roadpages.js:27 function"},
{(const void*)w23381, "roadcards.js:32 back"},
{(const void*)w23431, "roadcards.js:71 function"},
{(const void*)w23443, "roadcards.js:80 last"},
{(const void*)w23476, "roadcards.js:103 function"},
{(const void*)w23482, "roadcards.js:107 over"},
{(const void*)w23656, "careerview.js:226 shifting"},
{(const void*)w23818, "main.js:239 stays"},
{(const void*)w23869, "main.js:290 lampStep"},
{(const void*)w23913, "main.js:315 peek"},
{(const void*)w23914, "main.js:315 function"},
{(const void*)w23924, "main.js:320 atLine"},
{(const void*)w24008, "main.js:422 level"},
{(const void*)w24144, "main.js:539 tank"},
{(const void*)w24181, "main.js:553 alive"},
{(const void*)w24278, "main.js:634 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
