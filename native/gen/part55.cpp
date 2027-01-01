#include "game.hpp"
// function 10680
Value w93(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8785 = c.fn->held_()[0]; const Value y_8786 = c.fn->held_()[1];  Value l_8787 = c[0]; 
return ({ const Value t1014[] = {l_8787, x_8785, y_8786}; call(G.inside2_444, undefined, t1014, uint32_t(3)); });
}
// put7 11368
Value f168(Value l_9324, Value q2_9325, double al_9326, Value c2_9120, Value X_9131, Value a2_9304, double T7_9312, Value Y_9132, Value b_9305, Value css12_9121, Value x_9127, Box* ox_9137, double m3_9125, Value dir_9126, double y_9128) { 
if ((!truthy(({ Value t1661; t1661 = ({ const Value t1662 = l_9324; if (t1662.none()) goto L1660; lengthOf(t1662, SITE(1071)); }); L1660: t1661; })) || (al_9326 < 0.03))) {
return undefined;
}
(void)({ const Value t1663 = c2_9120; invoke(t1663, NM(180), SITE(1072), nullptr, uint32_t(0)); });
for (Walk t1664(l_9324); t1664.next();) { Value p_9327 = t1664.now();
{ double e_9328 = 0.0;
for (; ({ double t1666 = e_9328; less(Value(t1666), lengthOf(p_9327, SITE(1073)), 0); }); (e_9328 = (e_9328 + 1.0))) {
(void)({ const Value t1667 = c2_9120; const Value t1668 = element(t1667, (truthy(e_9328) ? TX(116) : TX(117))); ({ const Value t1669[] = {({ Value t1670 = f140(a2_9304, x_9127, ox_9137, m3_9125, dir_9126); add(t1670, Value((num(element(element(p_9327, e_9328), 0.0)) * T7_9312))); }), Value(({ double t1671 = f141(b_9305, y_9128, m3_9125); (t1671 - (num(element(element(p_9327, e_9328), 1.0)) * T7_9312)); }))}; call(t1668, t1667, t1669, uint32_t(2)); }); });
} }
}
(void)({ const Value t1673 = ({ const Value t1672[] = {q2_9325, Value(al_9326)}; call(css12_9121, undefined, t1672, uint32_t(2)); }); set(c2_9120, NM(27), t1673, SITE(1074)); t1673; });
(void)({ const Value t1674 = c2_9120; invoke(t1674, NM(182), SITE(1075), nullptr, uint32_t(0)); });
return undefined;
}
// driftOf 12126
Value f187(Value K2_9497) { Globals& G = *now_; 
if (!truthy(get(K2_9497, NM(150), SITE(1357)))) {
return Value(0.0);
}
Value d_9498 = ({ const Value t2041 = G.DRIFT_528; ({ const Value t2042[] = {get(K2_9497, NM(150), SITE(1358))}; invoke(t2041, NM(197), SITE(1359), t2042, uint32_t(1)); }); });
if (!truthy(d_9498)) {
(void)({ const Value t2043 = G.DRIFT_528; ({ const Value t2044[] = {get(K2_9497, NM(150), SITE(1360)), (d_9498 = made(SHAPE(27), {get(K2_9497, NM(154), SITE(1361)), Value(0.0)}))}; invoke(t2043, NM(200), SITE(1362), t2044, uint32_t(2)); }); });
}
if (({ Value t2045 = get(K2_9497, NM(154), SITE(1363)); !equal(t2045, get(d_9498, NM(153), SITE(1364))); })) {
{
(void)({ const Value t2046 = d_9498; const Value t2048 = get(t2046, NM(7), SITE(1365)); const double t2049 = (num(t2048) - ({ double t2053 = (num(({ const Value t2050 = get(get(K2_9497, NM(151), SITE(1366)), NM(302), SITE(1367)); truthy(t2050) ? t2050 : Value(0.0); })) * 0.22); (t2053 * num(({ const Value t2051[] = {Value(({ Value t2052 = get(K2_9497, NM(154), SITE(1368)); (num(t2052) - num(get(d_9498, NM(153), SITE(1369)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_260, undefined, t2051, uint32_t(3)); }))); })); set(t2046, NM(7), Value(t2049), SITE(1370)); t2049; });
(void)({ Value t2055 = d_9498; ({ const Value t2054 = get(K2_9497, NM(154), SITE(1371)); set(t2055, NM(153), t2054, SITE(1372)); t2054; }); });
}
}
return get(d_9498, NM(7), SITE(1373));
}
// left 20352
double f325(Value F7_10651, Box* side8_10657, double e_10683, double late3_10684) { 
return ({ Value t4585 = get(F7_10651, NM(430), SITE(2911)); (num(t4585) - ({ double t4584 = (num(side8_10657->v) * e_10683); Jmax(t4584, (num(side8_10657->v) * late3_10684)); })); });
}
// regionOf 20972
Value f461(Value s2_11282, Box* REG_10709, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { 
return element(REG_10709->v, get(f450(s2_11282, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742), NM(120), SITE(3658)));
}
Value w461(const Call& c) { (void)c; Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f461(c[0], REG_10709, find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// tempAt 20997
double f470(Value s2_11306, Value h4_11307, Value t_11308, Value w_11309, Box* day0_10714, Box* of4_10761, Box* land2_10708, Box* blend4_10751, Box* REG_10709, Box* find2_10747, Box* EDGE7_10750, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { Globals& G = *now_; 
double day17_11310 = Jmod(num(add(day0_10714->v, Value((num(t_11308) / 24.0)))), 365.0); Value dry6_11311 = f465(s2_11306, Value(function(w471, "", 1, {}, 2)), blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); Value warm16_11312 = f465(s2_11306, Value(function(w472, "", 1, {}, 2)), blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); Value sea_11313 = f465(s2_11306, Value(function(w473, "", 1, {}, 2)), blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); Value clim_11314 = ({ const Value t5676 = get(land2_10708->v, NM(546), SITE(3680)); truthy(t5676) ? t5676 : listed({Value(9.0), Value(9.5)}); });
double season5_11315 = ({ Value t5680 = element(clim_11314, 0.0); (num(t5680) - ({ double t5679 = ({ Value t5677 = element(clim_11314, 1.0); (num(t5677) * std::cos(((((day17_11310 - 20.0) / 365.0) * 2.0) * G.PI2_809))); }); (t5679 * num(({ const Value t5678[] = {Value(1.0), Value(0.65), sea_11313}; call(G.mix3_261, undefined, t5678, uint32_t(3)); }))); })); }); double daily_11316 = ({ double t5686 = ({ double t5685 = ({ double t5683 = (-std::cos(({ double t5681 = (((Jmod(num(t_11308), 24.0) - 3.0) / 24.0) * 2.0); (t5681 * G.PI2_809); }))); (t5683 * num(({ const Value t5682[] = {Value(4.5), Value(9.0), dry6_11311}; call(G.mix3_261, undefined, t5682, uint32_t(3)); }))); }); (t5685 * num(({ const Value t5684[] = {Value(1.0), Value(0.55), sea_11313}; call(G.mix3_261, undefined, t5684, uint32_t(3)); }))); }); (t5686 * (1.0 - (0.6 * num(get(w_11309, NM(207), SITE(3681)))))); });
double T6_11317 = ({ double t5688 = ({ Value t5687 = add(add(Value(season5_11315), warm16_11312), Value(daily_11316)); (num(t5687) - (0.0065 * num(h4_11307))); }); (t5688 - (2.5 * num(get(w_11309, NM(134), SITE(3682))))); });
return ((T6_11317 > 3.0) ? (T6_11317 - ((0.8 * (T6_11317 - 3.0)) * num(({ const Value t5689[] = {h4_11307, Value((num(({ const Value t5690[] = {land2_10708->v, Value(day17_11310)}; call(G.snowAt_821, undefined, t5690, uint32_t(2)); })) - 160.0)), add(({ const Value t5691[] = {land2_10708->v, Value(day17_11310)}; call(G.snowAt_821, undefined, t5691, uint32_t(2)); }), Value(120.0))}; call(G.ease_263, undefined, t5689, uint32_t(3)); })))) : T6_11317);
}
// function 21067
Value w481(const Call& c) { (void)c;   const Value b_11341 = c.fn->held_()[0]; const Value a2_11340 = c.fn->held_()[1]; const Value kind4_11342 = c.fn->held_()[2]; const Value out10_11343 = c.fn->held_()[3];  Value c2_11344 = c[0]; 
for (Walk t5706(get(c2_11344, NM(418), SITE(3702))); t5706.next();) { Value i_11345 = t5706.now();
if (((less(get(i_11345, NM(78), SITE(3703)), b_11341, 0) && less(({ const Value t5707 = get(i_11345, NM(76), SITE(3704)); !t5707.none() ? t5707 : get(i_11345, NM(78), SITE(3705)); }), a2_11340, 3)) && (!truthy(kind4_11342) || equal(get(i_11345, NM(57), SITE(3706)), kind4_11342)))) {
(void)({ const Value t5708 = out10_11343; ({ const Value t5709[] = {i_11345}; invoke(t5708, NM(2), SITE(3707), t5709, uint32_t(1)); }); });
}
}
return undefined;
}
// haul 21503
Value w507(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_11544 = c[0]; Value put7_11545 = c[1]; const Value t5957 = listOf(c[2]); Value x02_11546 = element(t5957, 0.0); Value y02_11547 = element(t5957, 1.0); Value size2_11548 = element(t5957, 2.0); Value S37_11549 = element(t5957, 3.0); Value TT_11550 = element(t5957, 4.0); 
double k_11551 = (num(size2_11548) / 340.0); Value uv_11552 = Value(function(w508, "uv", 3, {kind3_11544, x02_11546, Value(k_11551), S37_11549, y02_11547, TT_11550}, 2));


if (equal(kind3_11544, TX(247))) {
{
(void)f510((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(248), TX(248), TX(249)}), 0.02, put7_11545, uv_11552);
(void)f510((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(250), TX(251), TX(249)}), (-0.07), put7_11545, uv_11552);
(void)f510((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(252), TX(252), TX(249)}), 0.09, put7_11545, uv_11552);
}
} else {
if (equal(kind3_11544, TX(253))) {
(void)f510((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(254), TX(255), TX(256)}), 0.03, put7_11545, uv_11552);
} else {
if (equal(kind3_11544, TX(257))) {
{
(void)f510((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(258), TX(258), TX(258)}), MISSING, put7_11545, uv_11552);
(void)f510((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(258), TX(258), TX(258)}), MISSING, put7_11545, uv_11552);
double N9_11589 = 8.0; double z0_11590 = (-24.0); double z1_11591 = 53.0;
for (Walk t5958(listed({Value((-22.5)), Value(22.5)})); t5958.next();) { Value m3_11592 = t5958.now();
{
Value ring7_11593 = ({ const Value t5959 = global(NM(175), SITE(3896)); ({ const Value t5960[] = {made(SHAPE(12), {Value((N9_11589 + 1.0))}), Value(function(w513, "", 2, {Value(N9_11589)}, 2))}; invoke(t5959, NM(131), SITE(3897), t5960, uint32_t(2)); }); }); double Y_11594 = 98.0;
{ double i_11600 = 0.0;
for (; (i_11600 < N9_11589); (i_11600 = (i_11600 + 1.0))) {
{
const Value t5962 = listOf(element(ring7_11593, i_11600)); Value a2_11601 = element(t5962, 0.0); Value b_11602 = element(t5962, 1.0); const Value t5963 = listOf(element(ring7_11593, (i_11600 + 1.0))); Value c2_11603 = element(t5963, 0.0); Value d_11604 = element(t5963, 1.0); Value nn_11605 = ({ const Value t5964[] = {listed({Value((num(add(a2_11601, c2_11603)) / 2.0)), Value((num(add(b_11602, d_11604)) / 2.0)), Value(0.0)})}; call(G.n1_884, undefined, t5964, uint32_t(1)); });
Value l_11606 = listed({listed({a2_11601, b_11602, Value(z0_11590)}), listed({a2_11601, b_11602, Value(z1_11591)}), listed({c2_11603, d_11604, Value(z1_11591)}), listed({c2_11603, d_11604, Value(z0_11590)})});
for (Walk t5965(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5965.next();) { Value q2_11607 = t5965.now();
{
const Value t5966 = listOf(element(l_11606, q2_11607)); Value x_11608 = element(t5966, 0.0); Value y_11609 = element(t5966, 1.0); Value z_11610 = element(t5966, 2.0);
(void)({ const Value t5967[] = {listed({add(m3_11592, x_11608), add(Value(Y_11594), y_11609), z_11610}), ({ const Value t5968[] = {TX(255), Value(((num(z_11610) - z0_11590) / (z1_11591 - z0_11590))), Value(f514(y_11609))}; call(uv_11552, undefined, t5968, uint32_t(3)); }), Value(0.0), Value(0.0), nn_11605}; call(put7_11545, undefined, t5967, uint32_t(5)); });
}
}
}
} }
for (Walk t5969(listed({listed({Value(z0_11590), Value(1.0)}), listed({Value(z1_11591), Value((-1.0))})})); t5969.next();) { const Value t5970 = listOf(t5969.now()); Value z_11611 = element(t5970, 0.0); Value s2_11612 = element(t5970, 1.0);
{ double i_11613 = 1.0;
for (; (i_11613 < (N9_11589 - 1.0)); (i_11613 = (i_11613 + 1.0))) {
for (Walk t5972(listed({Value(0.0), Value(i_11613), Value((i_11613 + 1.0))})); t5972.next();) { Value q2_11614 = t5972.now();
{
const Value t5973 = listOf(element(ring7_11593, q2_11614)); Value x_11615 = element(t5973, 0.0); Value y_11616 = element(t5973, 1.0);
(void)({ const Value t5974[] = {listed({add(m3_11592, x_11615), add(Value(Y_11594), y_11616), z_11611}), ({ const Value t5975[] = {TX(259), Value(((((num(s2_11612) * num(x_11615)) / 22.5) + 1.0) / 2.0)), Value(f514(y_11616))}; call(uv_11552, undefined, t5975, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_11612)))})}; call(put7_11545, undefined, t5974, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_11544, TX(260))) {
{
double N9_11617 = 8.0; double M7_11618 = 4.0;
for (Walk t5976(listed({Value((-1.0)), Value(1.0)})); t5976.next();) { Value m3_11619 = t5976.now();
{

{ double i_11629 = 0.0;
for (; (i_11629 < N9_11617); (i_11629 = (i_11629 + 1.0))) {
{ double j_11630 = 0.0;
for (; (j_11630 < M7_11618); (j_11630 = (j_11630 + 1.0))) {
{
Value a2_11631 = ({ double t5979 = i_11629; f515(t5979, j_11630, N9_11617, M7_11618, m3_11619); }); Value b_11632 = ({ double t5980 = (i_11629 + 1.0); f515(t5980, j_11630, N9_11617, M7_11618, m3_11619); }); Value c2_11633 = ({ double t5981 = (i_11629 + 1.0); f515(t5981, (j_11630 + 1.0), N9_11617, M7_11618, m3_11619); }); Value d_11634 = ({ double t5982 = i_11629; f515(t5982, (j_11630 + 1.0), N9_11617, M7_11618, m3_11619); });
for (Walk t5983(listed({(truthy(j_11630) ? listed({a2_11631, b_11632, c2_11633}) : null), ((j_11630 < (M7_11618 - 1.0)) ? listed({a2_11631, c2_11633, d_11634}) : null)})); t5983.next();) { Value t_11635 = t5983.now();
for (Walk t5984(({ const Value t5985 = t_11635; truthy(t5985) ? t5985 : Value(array()); })); t5984.next();) { Value q2_11636 = t5984.now();
(void)({ const Value t5986[] = {get(q2_11636, NM(254), SITE(3898)), ({ Arr* t5987 = array(2); t5987->push(TX(99)); spread(t5987, get(q2_11636, NM(578), SITE(3899))); const Value t5987r = call(uv_11552, undefined, t5987->a, uint32_t(t5987->n)); keep(t5987); t5987r; }), Value(0.0), Value(0.0), get(q2_11636, NM(146), SITE(3900))}; call(put7_11545, undefined, t5986, uint32_t(5)); });
}
}
}
} }
} }
{ double e_11637 = 0.0;
for (; (e_11637 < 12.0); (e_11637 = (e_11637 + 1.0))) {
{
double z_11638 = ((-20.0) + ((72.0 * Jmod(e_11637, 6.0)) / 5.0)); double y_11639 = ((e_11637 < 6.0) ? (122.0 + (8.0 * num(({ const Value t5989[] = {Value(e_11637), Value(4.0)}; call(G.hash_264, undefined, t5989, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t5990[] = {Value(e_11637), Value(4.0)}; call(G.hash_264, undefined, t5990, uint32_t(2)); }))))); double o_11640 = ((e_11637 < 6.0) ? 24.0 : 38.0); double w_11641 = 17.0; double h4_11642 = (30.0 + (5.0 * num(({ const Value t5991[] = {Value(e_11637), Value(9.0)}; call(G.hash_264, undefined, t5991, uint32_t(2)); })))); double out10_11643 = ((e_11637 < 6.0) ? 5.0 : 6.0); double t_11644 = ({ double t5993 = (0.5 * (num(({ const Value t5992[] = {Value(e_11637), add(m3_11619, Value(2.0))}; call(G.hash_264, undefined, t5992, uint32_t(2)); })) - 0.5)); (t5993 + ((Jmod(e_11637, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_11637, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_11645 = (num(m3_11619) * (o_11640 - ((w_11641 * std::fabs(std::sin(t_11644))) * 0.4))); double dx_11646 = ((num(m3_11619) * w_11641) * std::sin(t_11644)); double dz_11647 = (w_11641 * std::cos(t_11644));
(void)({ Value t5997 = (truthy(Jmod(e_11637, 3.0)) ? TX(261) : TX(185)); Value t5998 = ({ const Value t5994 = listed({listed({Value((X_11645 - dx_11646)), Value(y_11639), Value((z_11638 - dz_11647))}), listed({Value((X_11645 + dx_11646)), Value(y_11639), Value((z_11638 + dz_11647))}), listed({Value(((X_11645 + dx_11646) + ((num(m3_11619) * out10_11643) * 0.6))), Value((y_11639 + h4_11642)), Value((z_11638 + dz_11647))}), listed({Value(((X_11645 - dx_11646) + ((num(m3_11619) * out10_11643) * 0.6))), Value((y_11639 + h4_11642)), Value((z_11638 - dz_11647))})}); ({ const Value t5995[] = {Value(function(w516, "", 1, {}, 2))}; invoke(t5994, NM(16), SITE(3901), t5995, uint32_t(1)); }); }); f509(t5997, t5998, ({ const Value t5996[] = {listed({m3_11619, Value(0.6), Value(0.0)})}; call(G.n1_884, undefined, t5996, uint32_t(1)); }), MISSING, MISSING, put7_11545, uv_11552); });
}
} }
}
}
}
} else {
if (equal(kind3_11544, TX(262))) {
{
double R5_11649 = 20.0;
for (Walk t5999(({ const Value t6001 = G.BUNCH_882; invoke(t6001, NM(52), SITE(3902), nullptr, uint32_t(0)); })); t5999.next();) { const Value t6000 = listOf(t5999.now()); Value n3_11660 = element(t6000, 0.0); Value q2_11661 = element(t6000, 1.0);
{
double z_11662 = (13.0 - (num(element(q2_11661, 0.0)) * 0.62)); Value y_11663 = element(q2_11661, 1.0); double x_11664 = (num(element(q2_11661, 2.0)) * 0.96);
(void)f518(add(TX(250), Value(Jmod(num(n3_11660), 7.0))), x_11664, y_11663, z_11662, R5_11649, R5_11649, put7_11545, uv_11552);
(void)({ Value t6002 = add(TX(250), Value(Jmod(num(n3_11660), 7.0))); Value t6003 = listed({listed({Value(x_11664), Value((num(y_11663) - R5_11649)), Value((z_11662 - R5_11649))}), listed({Value(x_11664), Value((num(y_11663) - R5_11649)), Value((z_11662 + R5_11649))}), listed({Value(x_11664), add(y_11663, Value(R5_11649)), Value((z_11662 + R5_11649))}), listed({Value(x_11664), add(y_11663, Value(R5_11649)), Value((z_11662 - R5_11649))})}); f509(t6002, t6003, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_11545, uv_11552); });
}
}
for (Walk t6004(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t6004.next();) { const Value t6005 = listOf(t6004.now()); Value a2_11665 = element(t6005, 0.0); Value b_11666 = element(t6005, 1.0); Value c2_11667 = element(t6005, 2.0);
for (Walk t6006(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t6006.next();) { Value i_11668 = t6006.now();
{
double s2_11669 = ((equal(i_11668, Value(1.0)) || equal(i_11668, Value(2.0))) ? 1.0 : (-1.0)); bool top3_11670 = less(i_11668, Value(1.0), 1);
(void)({ const Value t6007[] = {listed({Value((s2_11669 * num(a2_11665))), Value((top3_11670 ? 268.0 : 74.0)), Value(((top3_11670 ? 14.0 : 30.0) + (s2_11669 * num(b_11666))))}), ({ const Value t6008[] = {TX(258), Value(0.5), Value(0.5)}; call(uv_11552, undefined, t6008, uint32_t(3)); }), c2_11667, Value(0.0), (equal(c2_11667, Value(6.0)) ? listed({Value((s2_11669 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_11669 * 0.45))}))}; call(put7_11545, undefined, t6007, uint32_t(5)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 22729
Value w551(const Call& c) { (void)c;     Value f3_11960 = c[0]; 
return Value(equal(get(f3_11960, NM(57), SITE(4163)), TX(291)));
}
// trace 26235
Value f613(Value p_12433, Value str_12434, Value ax2_12435, Value voids_12436) { Globals& G = *now_; 
for (Walk t7364(({ const Value t7365 = str_12434; ({ const Value t7366[] = {TX(337)}; invoke(t7365, NM(20), SITE(4657), t7366, uint32_t(1)); }); })); t7364.next();) { Value part3_12437 = t7364.now();
{
Value w_12438 = ({ const Value t7368 = ({ const Value t7367 = part3_12437; invoke(t7367, NM(652), SITE(4658), nullptr, uint32_t(0)); }); ({ const Value t7369[] = {regex(TX(338), "")}; invoke(t7368, NM(20), SITE(4659), t7369, uint32_t(1)); }); });
if (!truthy(element(w_12438, 0.0))) {
continue;
}
if (equal(element(w_12438, 0.0), TX(339))) {
{
{ double i_12445 = 1.0;
for (; ({ double t7371 = i_12445; less(Value(t7371), lengthOf(w_12438, SITE(4660)), 0); }); (i_12445 = (i_12445 + 1.0))) {
{
if (equal(element(w_12438, i_12445), TX(339))) {
continue;
}
const Value t7373 = listOf(({ const Value t7372[] = {element(w_12438, i_12445)}; call(G.num3_1006, undefined, t7372, uint32_t(1)); })); Value x_12446 = element(t7373, 0.0); Value y_12447 = element(t7373, 1.0); Value r_12448 = element(t7373, 2.0);
(void)({ const Value t7374 = p_12433; ({ const Value t7375[] = {add(x_12446, r_12448), y_12447}; invoke(t7374, NM(187), SITE(4661), t7375, uint32_t(2)); }); });
(void)({ const Value t7376 = p_12433; ({ const Value t7377[] = {x_12446, y_12447, r_12448, Value(0.0), Value(G.TAU12_997)}; invoke(t7376, NM(196), SITE(4662), t7377, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_12438, 0.0), TX(340))) {
{
{ double i_12449 = 1.0;
for (; ({ double t7379 = i_12449; less(Value(t7379), lengthOf(w_12438, SITE(4663)), 0); }); (i_12449 = (i_12449 + 1.0))) {
{
const Value t7381 = listOf(({ const Value t7380[] = {element(w_12438, i_12449)}; call(G.num3_1006, undefined, t7380, uint32_t(1)); })); Value x_12450 = element(t7381, 0.0); Value y_12451 = element(t7381, 1.0); Value W9_12452 = element(t7381, 2.0); Value H6_12453 = element(t7381, 3.0); Value t7382 = element(t7381, 4.0); if (t7382.undef()) t7382 = Value(0.0); Value R5_12454 = t7382; Value t7383 = element(t7381, 5.0); if (t7383.undef()) t7383 = Value(0.0); Value deg_12455 = t7383; double a2_12456 = ((num(deg_12455) * G.TAU12_997) / 360.0); double c2_12457 = std::cos(a2_12456); double d_12458 = std::sin(a2_12456); double q2_12459 = ({ double t7384 = (num(W9_12452) / 2.0); Jmin(Jmin(num(R5_12454), t7384), (num(H6_12453) / 2.0)); });
for (Walk t7385(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t7385.next();) { const Value t7386 = listOf(t7385.now()); Value k_12463 = element(t7386, 0.0); Value sx_12464 = element(t7386, 1.0); Value sy_12465 = element(t7386, 2.0);
{
double u_12466 = (num(sx_12464) * ((num(W9_12452) / 2.0) - q2_12459)); double v_12467 = (num(sy_12465) * ((num(H6_12453) / 2.0) - q2_12459)); const Value t7387 = listOf(f614(u_12466, v_12467, x_12450, c2_12457, d_12458, y_12451)); Value X_12468 = element(t7387, 0.0); Value Y_12469 = element(t7387, 1.0); double b_12470 = (a2_12456 + (({ double t7388 = (num(k_12463) - 1.0); (t7388 * G.TAU12_997); }) / 4.0));
if (!truthy(k_12463)) {
(void)({ const Value t7389 = p_12433; ({ const Value t7390[] = {add(X_12468, Value((q2_12459 * std::cos(b_12470)))), add(Y_12469, Value((q2_12459 * std::sin(b_12470))))}; invoke(t7389, NM(187), SITE(4664), t7390, uint32_t(2)); }); });
}
if (truthy(q2_12459)) {
(void)({ const Value t7391 = p_12433; ({ const Value t7392[] = {X_12468, Y_12469, Value(q2_12459), Value(b_12470), Value((b_12470 + (G.TAU12_997 / 4.0)))}; invoke(t7391, NM(196), SITE(4665), t7392, uint32_t(5)); }); });
} else {
(void)({ const Value t7393 = p_12433; ({ const Value t7394[] = {X_12468, Y_12469}; invoke(t7393, NM(186), SITE(4666), t7394, uint32_t(2)); }); });
}
}
}
(void)({ const Value t7395 = p_12433; invoke(t7395, NM(185), SITE(4667), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_12439 = Value(array()); Box* open11_12440 = box(Value(false));
bool close3_12441 = equal(element(w_12438, (num(lengthOf(w_12438, SITE(4668))) - 1.0)), TX(341));
if (close3_12441) {
(void)({ const Value t7396 = w_12438; invoke(t7396, NM(223), SITE(4669), nullptr, uint32_t(0)); });
}
Value items_12442 = ({ const Value t7397 = w_12438; ({ const Value t7398[] = {Value(function(w615, "", 1, {ax2_12435}, 2))}; invoke(t7397, NM(16), SITE(4670), t7398, uint32_t(1)); }); });
(void)({ const Value t7399 = items_12442; ({ const Value t7400[] = {Value(function(w616, "", 2, {items_12442}, 2))}; invoke(t7399, NM(21), SITE(4671), t7400, uint32_t(1)); }); });
Value go4_12443 = Value(function(w617, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_12440), 0), p_12433}, 2));

if (!truthy(({ const Value t7401 = items_12442; ({ const Value t7402[] = {Value(function(w622, "", 1, {}, 2))}; invoke(t7401, NM(56), SITE(4672), t7402, uint32_t(1)); }); }))) {
{
(void)f618(items_12442, Value(close3_12441), go4_12443, p_12433);
if (close3_12441) {
(void)({ const Value t7403 = p_12433; invoke(t7403, NM(185), SITE(4673), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t7404(items_12442); t7404.next();) { Value t_12524 = t7404.now();
if (truthy(get(t_12524, NM(580), SITE(4674)))) {
{
double s2_12525 = std::sqrt(({ double t7407 = ({ Value t7405 = get(t_12524, NM(121), SITE(4675)); (num(t7405) * num(get(t_12524, NM(121), SITE(4676)))); }); (t7407 - Jpow(({ Value t7406 = get(t_12524, NM(126), SITE(4677)); (num(t7406) - num(get(t_12524, NM(653), SITE(4678)))); }), 2.0)); })); double e_12526 = std::sqrt(({ double t7410 = ({ Value t7408 = get(t_12524, NM(121), SITE(4679)); (num(t7408) * num(get(t_12524, NM(121), SITE(4680)))); }); (t7410 - Jpow(({ Value t7409 = get(t_12524, NM(127), SITE(4681)); (num(t7409) - num(get(t_12524, NM(653), SITE(4682)))); }), 2.0)); })); double a0_12527 = std::atan2(({ Value t7411 = get(t_12524, NM(126), SITE(4683)); (num(t7411) - num(get(t_12524, NM(653), SITE(4684)))); }), s2_12525); double a1_12528 = ({ double t7414 = std::atan2(({ Value t7412 = get(t_12524, NM(127), SITE(4685)); (num(t7412) - num(get(t_12524, NM(653), SITE(4686)))); }), (-e_12526)); (t7414 + (({ Value t7413 = get(t_12524, NM(127), SITE(4687)); less(t7413, get(t_12524, NM(653), SITE(4688)), 0); }) ? G.TAU12_997 : 0.0)); });
(void)({ const Value t7415 = run9_12439; ({ const Value t7416[] = {made(SHAPE(101), {add(get(t_12524, NM(654), SITE(4689)), Value(s2_12525)), get(t_12524, NM(126), SITE(4690)), Value(1.0)})}; invoke(t7415, NM(2), SITE(4691), t7416, uint32_t(1)); }); });
(void)f618(run9_12439, undefined, go4_12443, p_12433);
(void)({ const Value t7417 = p_12433; ({ const Value t7418[] = {get(t_12524, NM(654), SITE(4692)), get(t_12524, NM(653), SITE(4693)), get(t_12524, NM(121), SITE(4694)), Value(a0_12527), Value(a1_12528), Value(false)}; invoke(t7417, NM(196), SITE(4695), t7418, uint32_t(6)); }); });
(void)(run9_12439 = listed({made(SHAPE(101), {Value((num(get(t_12524, NM(654), SITE(4696))) - e_12526)), get(t_12524, NM(127), SITE(4697)), Value(1.0)})}));
if (truthy(voids_12436)) {
{
Value j_12529 = ({ const Value t7419 = items_12442; ({ const Value t7420[] = {t_12524}; invoke(t7419, NM(383), SITE(4698), t7420, uint32_t(1)); }); }); Value f3_12530 = ({ const Value t7422 = element(items_12442, (num(j_12529) - 1.0)); truthy(t7422) ? t7422 : ({ const bool t7421 = close3_12441; !t7421 ? Value(t7421) : element(items_12442, (num(lengthOf(items_12442, SITE(4699))) - 1.0)); }); }); Value g_12531 = ({ const Value t7424 = element(items_12442, add(j_12529, Value(1.0))); truthy(t7424) ? t7424 : ({ const bool t7423 = close3_12441; !t7423 ? Value(t7423) : element(items_12442, 0.0); }); });
if (truthy(f623(f3_12530, add(get(t_12524, NM(654), SITE(4700)), Value(s2_12525))))) {
{
(void)({ const Value t7425 = voids_12436; ({ const Value t7426[] = {get(f3_12530, NM(7), SITE(4701)), get(f3_12530, NM(8), SITE(4702))}; invoke(t7425, NM(187), SITE(4703), t7426, uint32_t(2)); }); });
(void)({ const Value t7427 = voids_12436; ({ const Value t7428[] = {add(get(t_12524, NM(654), SITE(4704)), Value(s2_12525)), get(t_12524, NM(126), SITE(4705))}; invoke(t7427, NM(186), SITE(4706), t7428, uint32_t(2)); }); });
}
} else {
(void)({ const Value t7429 = voids_12436; ({ const Value t7430[] = {add(get(t_12524, NM(654), SITE(4707)), Value(s2_12525)), get(t_12524, NM(126), SITE(4708))}; invoke(t7429, NM(187), SITE(4709), t7430, uint32_t(2)); }); });
}
(void)({ const Value t7431 = voids_12436; ({ const Value t7432[] = {get(t_12524, NM(654), SITE(4710)), get(t_12524, NM(653), SITE(4711)), get(t_12524, NM(121), SITE(4712)), Value(a0_12527), Value(a1_12528), Value(false)}; invoke(t7431, NM(196), SITE(4713), t7432, uint32_t(6)); }); });
if (truthy(f623(g_12531, Value((num(get(t_12524, NM(654), SITE(4714))) - e_12526))))) {
(void)({ const Value t7433 = voids_12436; ({ const Value t7434[] = {get(g_12531, NM(7), SITE(4715)), get(g_12531, NM(8), SITE(4716))}; invoke(t7433, NM(186), SITE(4717), t7434, uint32_t(2)); }); });
}
(void)({ const Value t7435 = voids_12436; invoke(t7435, NM(185), SITE(4718), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t7436 = run9_12439; ({ const Value t7437[] = {t_12524}; invoke(t7436, NM(2), SITE(4719), t7437, uint32_t(1)); }); });
}
}
(void)f618(run9_12439, undefined, go4_12443, p_12433);
if (close3_12441) {
(void)({ const Value t7438 = p_12433; invoke(t7438, NM(185), SITE(4720), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 29780
Value w787(const Call& c) { (void)c;   const Value q2_13714 = c.fn->held_()[0];  Value c3_13716 = c[0]; 
return Value((std::fabs(({ Value t10860 = get(c3_13716, NM(114), SITE(7319)); (num(t10860) - num(get(q2_13714, NM(114), SITE(7320)))); })) < 3.0));
}
// head 34966
Value f845(Value K2_14174, Value o_14175, double R5_14176, Value skin4_14177, Value tint4_14178) { Globals& G = *now_; 
const Value t11930 = K2_14174; needObject(t11930); Value c2_14179 = get(t11930, NM(160), SITE(8083)); Value w_14180 = get(t11930, NM(4), SITE(8084)); Value line10_14181 = get(t11930, NM(49), SITE(8085)); Value disc_14182 = get(t11930, NM(262), SITE(8086)); Value area5_14183 = get(t11930, NM(275), SITE(8087)); Value hair_14184 = ({ const Value t11932 = ({ const Value t11931 = get(o_14175, NM(838), SITE(8088)); truthy(t11931) ? t11931 : tint4_14178; }); ({ const Value t11933[] = {({ const Value t11934 = get(o_14175, NM(162), SITE(8089)); truthy(t11934) ? t11934 : TX(88); })}; call(t11932, undefined, t11933, uint32_t(1)); }); }); Value hc_14185 = ({ const Value t11935[] = {({ const Value t11936 = get(o_14175, NM(105), SITE(8090)); truthy(t11936) ? t11936 : TX(679); })}; call(tint4_14178, undefined, t11935, uint32_t(1)); });
if (truthy(get(o_14175, NM(96), SITE(8091)))) {
{
(void)({ const Value t11937 = hair_14184; set(c2_14179, NM(27), t11937, SITE(8092)); t11937; });
(void)({ const Value t11938 = c2_14179; invoke(t11938, NM(180), SITE(8093), nullptr, uint32_t(0)); });
(void)({ const Value t11939 = c2_14179; ({ const Value t11940[] = {Value(((-R5_14176) * 0.55)), Value(((-R5_14176) * 0.75)), Value((R5_14176 * 0.62)), Value((R5_14176 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1298)}; invoke(t11939, NM(181), SITE(8094), t11940, uint32_t(7)); }); });
(void)({ const Value t11941 = c2_14179; invoke(t11941, NM(182), SITE(8095), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14175, NM(703), SITE(8096)))) {
{
(void)({ const Value t11942 = hair_14184; set(c2_14179, NM(179), t11942, SITE(8097)); t11942; });
(void)({ const double t11943 = (R5_14176 * 0.5); set(c2_14179, NM(183), Value(t11943), SITE(8098)); t11943; });
(void)({ const Value t11944 = c2_14179; invoke(t11944, NM(180), SITE(8099), nullptr, uint32_t(0)); });
(void)({ const Value t11945 = c2_14179; ({ const Value t11946[] = {Value(((-R5_14176) * 0.8)), Value((R5_14176 * 0.3))}; invoke(t11945, NM(187), SITE(8100), t11946, uint32_t(2)); }); });
(void)({ const Value t11947 = c2_14179; ({ const Value t11948[] = {Value(((-R5_14176) * 1.9)), Value(0.0), Value(((-R5_14176) * 1.5)), Value(((-R5_14176) * 1.2))}; invoke(t11947, NM(243), SITE(8101), t11948, uint32_t(4)); }); });
(void)({ const Value t11949 = c2_14179; invoke(t11949, NM(184), SITE(8102), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14175, NM(173), SITE(8103)))) {
{
(void)({ const Value t11950 = hair_14184; set(c2_14179, NM(27), t11950, SITE(8104)); t11950; });
(void)({ const Value t11951 = c2_14179; invoke(t11951, NM(180), SITE(8105), nullptr, uint32_t(0)); });
(void)({ const Value t11952 = c2_14179; ({ const Value t11953[] = {Value(((-R5_14176) * 0.5)), Value(((-R5_14176) * 0.32)), Value((R5_14176 * 0.66)), Value((R5_14176 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1298)}; invoke(t11952, NM(181), SITE(8106), t11953, uint32_t(7)); }); });
(void)({ const Value t11954 = c2_14179; invoke(t11954, NM(182), SITE(8107), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14175, NM(174), SITE(8108)))) {
(void)({ const Value t11955[] = {Value(((-R5_14176) * 0.9)), Value((R5_14176 * 0.7)), Value((R5_14176 * 0.5)), hair_14184, Value(false)}; call(disc_14182, undefined, t11955, uint32_t(5)); });
}
bool near14_14186 = less(w_14180, Value((1.0 / G.NEAR3_1317)), 0); bool open11_14187 = (((!truthy(get(o_14175, NM(854), SITE(8109))) && !truthy(get(o_14175, NM(855), SITE(8110)))) && !truthy(get(o_14175, NM(856), SITE(8111)))) && !truthy(get(o_14175, NM(857), SITE(8112))));
if ((near14_14186 && open11_14187)) {
{
(void)({ const Value t11956 = c2_14179; invoke(t11956, NM(180), SITE(8113), nullptr, uint32_t(0)); });
(void)({ const Value t11957 = c2_14179; ({ const Value t11958[] = {Value((R5_14176 * 0.9)), Value((R5_14176 * 0.12))}; invoke(t11957, NM(187), SITE(8114), t11958, uint32_t(2)); }); });
(void)({ const Value t11959 = c2_14179; ({ const Value t11960[] = {Value((R5_14176 * 1.12)), Value(((-R5_14176) * 0.1)), Value((R5_14176 * 1.17)), Value(((-R5_14176) * 0.24))}; invoke(t11959, NM(243), SITE(8115), t11960, uint32_t(4)); }); });
(void)({ const Value t11961 = c2_14179; ({ const Value t11962[] = {Value((R5_14176 * 1.1)), Value(((-R5_14176) * 0.36)), Value((R5_14176 * 0.9)), Value(((-R5_14176) * 0.34))}; invoke(t11961, NM(243), SITE(8116), t11962, uint32_t(4)); }); });
(void)({ const Value t11963 = skin4_14177; set(c2_14179, NM(27), t11963, SITE(8117)); t11963; });
(void)({ const Value t11964 = c2_14179; invoke(t11964, NM(182), SITE(8118), nullptr, uint32_t(0)); });
(void)({ const Value t11965 = line10_14181; set(c2_14179, NM(179), t11965, SITE(8119)); t11965; });
(void)({ const double t11966 = (0.8 * num(w_14180)); set(c2_14179, NM(183), Value(t11966), SITE(8120)); t11966; });
(void)({ const Value t11967 = c2_14179; invoke(t11967, NM(184), SITE(8121), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11968[] = {Value(0.0), Value(0.0), Value(R5_14176), skin4_14177}; call(disc_14182, undefined, t11968, uint32_t(4)); });
if ((near14_14186 && open11_14187)) {
{
(void)({ const Value t11969 = c2_14179; invoke(t11969, NM(180), SITE(8122), nullptr, uint32_t(0)); });
(void)({ const Value t11970 = c2_14179; ({ const Value t11971[] = {Value((R5_14176 * 0.92)), Value((R5_14176 * 0.02))}; invoke(t11970, NM(187), SITE(8123), t11971, uint32_t(2)); }); });
(void)({ const Value t11972 = c2_14179; ({ const Value t11973[] = {Value((R5_14176 * 0.92)), Value(((-R5_14176) * 0.3))}; invoke(t11972, NM(186), SITE(8124), t11973, uint32_t(2)); }); });
(void)({ const Value t11974 = skin4_14177; set(c2_14179, NM(179), t11974, SITE(8125)); t11974; });
(void)({ const double t11975 = (R5_14176 * 0.16); set(c2_14179, NM(183), Value(t11975), SITE(8126)); t11975; });
(void)({ const Value t11976 = c2_14179; invoke(t11976, NM(184), SITE(8127), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_14175, NM(858), SITE(8128)))) {
{
(void)({ const Value t11977 = hair_14184; set(c2_14179, NM(27), t11977, SITE(8129)); t11977; });
(void)({ const Value t11978 = c2_14179; invoke(t11978, NM(180), SITE(8130), nullptr, uint32_t(0)); });
(void)({ const Value t11979 = c2_14179; ({ const Value t11980[] = {Value((-0.01)), Value(0.01), Value((R5_14176 * 1.07)), Value(0.35), ({ Value t11984 = G.PI3_1304; add(t11984, Value((truthy(({ const Value t11983 = ({ const Value t11982 = ({ const Value t11981 = get(o_14175, NM(96), SITE(8131)); truthy(t11981) ? t11981 : get(o_14175, NM(174), SITE(8132)); }); truthy(t11982) ? t11982 : get(o_14175, NM(703), SITE(8133)); }); truthy(t11983) ? t11983 : get(o_14175, NM(173), SITE(8134)); })) ? 0.75 : 0.55))); })}; invoke(t11979, NM(196), SITE(8135), t11980, uint32_t(5)); }); });
(void)({ const Value t11985 = c2_14179; invoke(t11985, NM(182), SITE(8136), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t11986 = hair_14184; set(c2_14179, NM(179), t11986, SITE(8137)); t11986; });
(void)({ const double t11987 = (R5_14176 * 0.3); set(c2_14179, NM(183), Value(t11987), SITE(8138)); t11987; });
(void)({ const Value t11988 = c2_14179; invoke(t11988, NM(180), SITE(8139), nullptr, uint32_t(0)); });
(void)({ const Value t11989 = c2_14179; ({ const Value t11990[] = {Value(0.0), Value(0.0), Value((R5_14176 * 0.92)), Value((num(G.PI3_1304) * 0.8)), Value((num(G.PI3_1304) * 1.2))}; invoke(t11989, NM(196), SITE(8140), t11990, uint32_t(5)); }); });
(void)({ const Value t11991 = c2_14179; invoke(t11991, NM(184), SITE(8141), nullptr, uint32_t(0)); });
}
}
if ((near14_14186 && open11_14187)) {
{
double y_14189 = (truthy(get(o_14175, NM(104), SITE(8142))) ? (-0.13) : 0.06); Value dark5_14190 = TX(687); bool shut3_14191 = (Jmod(num(add(get(K2_14174, NM(154), SITE(8143)), Value((R5_14176 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_14175, NM(96), SITE(8144))) && !truthy(get(o_14175, NM(173), SITE(8145)))) && !equal(get(o_14175, NM(104), SITE(8146)), Value(8.0)))) {
{
(void)({ const Value t11992 = c2_14179; invoke(t11992, NM(180), SITE(8147), nullptr, uint32_t(0)); });
(void)({ const Value t11993 = c2_14179; ({ const Value t11994[] = {Value(((-R5_14176) * 0.1)), Value(((-R5_14176) * 0.2)), Value((R5_14176 * 0.14)), Value((R5_14176 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1298)}; invoke(t11993, NM(181), SITE(8148), t11994, uint32_t(7)); }); });
(void)({ const Value t11995 = skin4_14177; set(c2_14179, NM(27), t11995, SITE(8149)); t11995; });
(void)({ const Value t11996 = c2_14179; invoke(t11996, NM(182), SITE(8150), nullptr, uint32_t(0)); });
(void)({ const Value t11997 = line10_14181; set(c2_14179, NM(179), t11997, SITE(8151)); t11997; });
(void)({ const double t11998 = (0.8 * num(w_14180)); set(c2_14179, NM(183), Value(t11998), SITE(8152)); t11998; });
(void)({ const Value t11999 = c2_14179; invoke(t11999, NM(184), SITE(8153), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_14175, NM(632), SITE(8154)))) {
{
if (!shut3_14191) {
{
(void)({ const Value t12000 = c2_14179; invoke(t12000, NM(180), SITE(8155), nullptr, uint32_t(0)); });
(void)({ const Value t12001 = c2_14179; ({ const Value t12002[] = {Value((R5_14176 * 0.64)), Value((R5_14176 * y_14189)), Value((R5_14176 * 0.13)), Value((R5_14176 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1298)}; invoke(t12001, NM(181), SITE(8156), t12002, uint32_t(7)); }); });
(void)({ const Value t12004 = ({ const Value t12003[] = {TX(688)}; call(tint4_14178, undefined, t12003, uint32_t(1)); }); set(c2_14179, NM(27), t12004, SITE(8157)); t12004; });
(void)({ const Value t12005 = c2_14179; invoke(t12005, NM(182), SITE(8158), nullptr, uint32_t(0)); });
(void)({ const Value t12006 = c2_14179; invoke(t12006, NM(180), SITE(8159), nullptr, uint32_t(0)); });
(void)({ const Value t12007 = c2_14179; ({ const Value t12008[] = {Value((R5_14176 * 0.69)), Value((R5_14176 * y_14189)), Value((R5_14176 * 0.07)), Value(0.0), Value(G.TAU16_1298)}; invoke(t12007, NM(196), SITE(8160), t12008, uint32_t(5)); }); });
(void)({ const Value t12009 = TX(689); set(c2_14179, NM(27), t12009, SITE(8161)); t12009; });
(void)({ const Value t12010 = c2_14179; invoke(t12010, NM(182), SITE(8162), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12011 = c2_14179; invoke(t12011, NM(180), SITE(8163), nullptr, uint32_t(0)); });
(void)({ const Value t12012 = c2_14179; ({ const Value t12013[] = {Value((R5_14176 * 0.5)), Value((R5_14176 * (y_14189 + (shut3_14191 ? 0.0 : 0.09))))}; invoke(t12012, NM(187), SITE(8164), t12013, uint32_t(2)); }); });
(void)({ const Value t12014 = c2_14179; ({ const Value t12015[] = {Value((R5_14176 * 0.64)), Value((R5_14176 * (y_14189 + (shut3_14191 ? (-0.03) : 0.13)))), Value((R5_14176 * 0.8)), Value((R5_14176 * (y_14189 + (shut3_14191 ? 0.0 : 0.06))))}; invoke(t12014, NM(243), SITE(8165), t12015, uint32_t(4)); }); });
(void)({ const Value t12016 = dark5_14190; set(c2_14179, NM(179), t12016, SITE(8166)); t12016; });
(void)({ const double t12017 = (R5_14176 * 0.045); set(c2_14179, NM(183), Value(t12017), SITE(8167)); t12017; });
(void)({ const Value t12018 = c2_14179; invoke(t12018, NM(184), SITE(8168), nullptr, uint32_t(0)); });
(void)({ const Value t12019 = c2_14179; invoke(t12019, NM(180), SITE(8169), nullptr, uint32_t(0)); });
(void)({ const Value t12020 = c2_14179; ({ const Value t12021[] = {Value((R5_14176 * 0.46)), Value((R5_14176 * (y_14189 + 0.24)))}; invoke(t12020, NM(187), SITE(8170), t12021, uint32_t(2)); }); });
(void)({ const Value t12022 = c2_14179; ({ const Value t12023[] = {Value((R5_14176 * 0.64)), Value((R5_14176 * (y_14189 + 0.33))), Value((R5_14176 * 0.84)), Value((R5_14176 * (y_14189 + 0.24)))}; invoke(t12022, NM(243), SITE(8171), t12023, uint32_t(4)); }); });
(void)({ const Value t12024 = hair_14184; set(c2_14179, NM(179), t12024, SITE(8172)); t12024; });
(void)({ const double t12025 = (R5_14176 * 0.08); set(c2_14179, NM(183), Value(t12025), SITE(8173)); t12025; });
(void)({ const Value t12026 = c2_14179; invoke(t12026, NM(184), SITE(8174), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_14175, NM(165), SITE(8175)))) {
{
(void)({ const Value t12027 = c2_14179; invoke(t12027, NM(180), SITE(8176), nullptr, uint32_t(0)); });
(void)({ const Value t12028 = c2_14179; ({ const Value t12029[] = {Value((R5_14176 * 0.56)), Value(((-R5_14176) * 0.55))}; invoke(t12028, NM(187), SITE(8177), t12029, uint32_t(2)); }); });
(void)({ const Value t12030 = c2_14179; ({ const Value t12031[] = {Value((R5_14176 * 0.7)), Value(((-R5_14176) * 0.59)), Value((R5_14176 * 0.82)), Value(((-R5_14176) * 0.53))}; invoke(t12030, NM(243), SITE(8178), t12031, uint32_t(4)); }); });
(void)({ const Value t12032 = dark5_14190; set(c2_14179, NM(179), t12032, SITE(8179)); t12032; });
(void)({ const double t12033 = (R5_14176 * 0.055); set(c2_14179, NM(183), Value(t12033), SITE(8180)); t12033; });
(void)({ const Value t12034 = c2_14179; invoke(t12034, NM(184), SITE(8181), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_14175, NM(165), SITE(8182)))) {
{
(void)({ const Value t12035 = hair_14184; set(c2_14179, NM(27), t12035, SITE(8183)); t12035; });
(void)({ const Value t12036 = c2_14179; invoke(t12036, NM(180), SITE(8184), nullptr, uint32_t(0)); });
(void)({ const Value t12037 = c2_14179; ({ const Value t12038[] = {Value((R5_14176 * 0.1)), Value(((-R5_14176) * 0.1)), Value((R5_14176 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t12037, NM(196), SITE(8185), t12038, uint32_t(5)); }); });
(void)({ const Value t12039 = c2_14179; invoke(t12039, NM(182), SITE(8186), nullptr, uint32_t(0)); });
if (less(get(o_14175, NM(165), SITE(8187)), Value(1.0), 1)) {
(void)({ const Value t12040[] = {listed({listed({Value((R5_14176 * 0.9)), Value(((-R5_14176) * 0.4))}), listed({Value((R5_14176 * 0.5)), Value(((-R5_14176) * 2.4))}), listed({Value(((-R5_14176) * 0.1)), Value(((-R5_14176) * 0.9))})}), hair_14184, Value(false)}; call(area5_14183, undefined, t12040, uint32_t(3)); });
}
}
}
if (truthy(get(o_14175, NM(632), SITE(8188)))) {
{
(void)({ const Value t12041 = TX(690); set(c2_14179, NM(179), t12041, SITE(8189)); t12041; });
(void)({ const double t12042 = (R5_14176 * 0.34); set(c2_14179, NM(183), Value(t12042), SITE(8190)); t12042; });
(void)({ const Value t12043 = c2_14179; invoke(t12043, NM(180), SITE(8191), nullptr, uint32_t(0)); });
(void)({ const Value t12044 = c2_14179; ({ const Value t12045[] = {Value((R5_14176 * 0.25)), Value((R5_14176 * 0.18))}; invoke(t12044, NM(187), SITE(8192), t12045, uint32_t(2)); }); });
(void)({ const Value t12046 = c2_14179; ({ const Value t12047[] = {Value((R5_14176 * 0.95)), Value((R5_14176 * 0.18))}; invoke(t12046, NM(186), SITE(8193), t12047, uint32_t(2)); }); });
(void)({ const Value t12048 = c2_14179; invoke(t12048, NM(184), SITE(8194), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14175, NM(859), SITE(8195)))) {
{
(void)({ const Value t12049 = hair_14184; set(c2_14179, NM(179), t12049, SITE(8196)); t12049; });
(void)({ const double t12050 = (R5_14176 * 0.3); set(c2_14179, NM(183), Value(t12050), SITE(8197)); t12050; });
(void)({ const Value t12051 = c2_14179; invoke(t12051, NM(180), SITE(8198), nullptr, uint32_t(0)); });
(void)({ const Value t12052 = c2_14179; ({ const Value t12053[] = {Value((R5_14176 * 0.5)), Value(((-R5_14176) * 0.35))}; invoke(t12052, NM(187), SITE(8199), t12053, uint32_t(2)); }); });
(void)({ const Value t12054 = c2_14179; ({ const Value t12055[] = {Value((R5_14176 * 1.05)), Value(((-R5_14176) * 0.42))}; invoke(t12054, NM(186), SITE(8200), t12055, uint32_t(2)); }); });
(void)({ const Value t12056 = c2_14179; invoke(t12056, NM(184), SITE(8201), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14175, NM(855), SITE(8202)))) {
{
(void)({ const Value t12058 = ({ const Value t12057[] = {TX(691)}; call(tint4_14178, undefined, t12057, uint32_t(1)); }); set(c2_14179, NM(27), t12058, SITE(8203)); t12058; });
(void)({ const Value t12059 = line10_14181; set(c2_14179, NM(179), t12059, SITE(8204)); t12059; });
(void)({ const double t12060 = (0.7 * num(w_14180)); set(c2_14179, NM(183), Value(t12060), SITE(8205)); t12060; });
(void)({ const Value t12061 = c2_14179; invoke(t12061, NM(180), SITE(8206), nullptr, uint32_t(0)); });
(void)({ const Value t12062 = c2_14179; ({ const Value t12063[] = {Value(((-R5_14176) * 0.2)), Value((R5_14176 * 1.2))}; invoke(t12062, NM(187), SITE(8207), t12063, uint32_t(2)); }); });
(void)({ const Value t12064 = c2_14179; ({ const Value t12065[] = {Value((R5_14176 * 0.9)), Value((R5_14176 * 1.05))}; invoke(t12064, NM(186), SITE(8208), t12065, uint32_t(2)); }); });
(void)({ const Value t12066 = c2_14179; ({ const Value t12067[] = {Value((R5_14176 * 1.35)), Value(((-R5_14176) * 0.2))}; invoke(t12066, NM(186), SITE(8209), t12067, uint32_t(2)); }); });
(void)({ const Value t12068 = c2_14179; ({ const Value t12069[] = {Value((R5_14176 * 0.8)), Value(((-R5_14176) * 1.45))}; invoke(t12068, NM(186), SITE(8210), t12069, uint32_t(2)); }); });
(void)({ const Value t12070 = c2_14179; ({ const Value t12071[] = {Value(((-R5_14176) * 0.1)), Value(((-R5_14176) * 0.8))}; invoke(t12070, NM(186), SITE(8211), t12071, uint32_t(2)); }); });
(void)({ const Value t12072 = c2_14179; invoke(t12072, NM(185), SITE(8212), nullptr, uint32_t(0)); });
(void)({ const Value t12073 = c2_14179; invoke(t12073, NM(182), SITE(8213), nullptr, uint32_t(0)); });
(void)({ const Value t12074 = c2_14179; invoke(t12074, NM(184), SITE(8214), nullptr, uint32_t(0)); });
(void)({ const Value t12075 = TX(692); set(c2_14179, NM(27), t12075, SITE(8215)); t12075; });
(void)({ const Value t12076 = c2_14179; ({ const Value t12077[] = {Value((R5_14176 * 0.82)), Value((R5_14176 * 0.05)), Value((R5_14176 * 0.36)), Value((R5_14176 * 0.5))}; invoke(t12076, NM(46), SITE(8216), t12077, uint32_t(4)); }); });
}
}
if (truthy(get(o_14175, NM(857), SITE(8217)))) {
{
(void)({ const Value t12078[] = {listed({listed({Value((R5_14176 * 0.55)), Value((R5_14176 * 0.12))}), listed({Value((R5_14176 * 1.12)), Value(((-R5_14176) * 0.1))}), listed({Value((R5_14176 * 1.2)), Value(((-R5_14176) * 0.42))}), listed({Value((R5_14176 * 0.5)), Value(((-R5_14176) * 0.82))})}), ({ const Value t12079[] = {TX(693)}; call(tint4_14178, undefined, t12079, uint32_t(1)); })}; call(area5_14183, undefined, t12078, uint32_t(2)); });
(void)({ const Value t12081 = ({ const Value t12080[] = {TX(694)}; call(tint4_14178, undefined, t12080, uint32_t(1)); }); set(c2_14179, NM(179), t12081, SITE(8218)); t12081; });
(void)({ const double t12082 = (0.8 * num(w_14180)); set(c2_14179, NM(183), Value(t12082), SITE(8219)); t12082; });
(void)({ const Value t12083 = c2_14179; invoke(t12083, NM(180), SITE(8220), nullptr, uint32_t(0)); });
(void)({ const Value t12084 = c2_14179; ({ const Value t12085[] = {Value((R5_14176 * 0.5)), Value(((-R5_14176) * 0.3))}; invoke(t12084, NM(187), SITE(8221), t12085, uint32_t(2)); }); });
(void)({ const Value t12086 = c2_14179; ({ const Value t12087[] = {Value(((-R5_14176) * 0.85)), Value((R5_14176 * 0.1))}; invoke(t12086, NM(186), SITE(8222), t12087, uint32_t(2)); }); });
(void)({ const Value t12088 = c2_14179; invoke(t12088, NM(184), SITE(8223), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14175, NM(856), SITE(8224)))) {
{
(void)({ const Value t12089[] = {listed({listed({Value((R5_14176 * 0.5)), Value((R5_14176 * 0.1))}), listed({Value((R5_14176 * 1.05)), Value((R5_14176 * 0.02))}), listed({Value((R5_14176 * 1.25)), Value(((-R5_14176) * 0.5))}), listed({Value((R5_14176 * 0.4)), Value(((-R5_14176) * 0.9))})}), ({ const Value t12090[] = {TX(695)}; call(tint4_14178, undefined, t12090, uint32_t(1)); })}; call(area5_14183, undefined, t12089, uint32_t(2)); });
(void)({ const Value t12091[] = {Value((R5_14176 * 0.72)), Value(((-R5_14176) * 0.5)), Value((R5_14176 * 0.36)), ({ const Value t12092[] = {TX(696)}; call(tint4_14178, undefined, t12092, uint32_t(1)); })}; call(disc_14182, undefined, t12091, uint32_t(4)); });
(void)({ const Value t12093[] = {Value((R5_14176 * 0.72)), Value(((-R5_14176) * 0.5)), Value((R5_14176 * 0.17)), ({ const Value t12094[] = {TX(697)}; call(tint4_14178, undefined, t12094, uint32_t(1)); }), Value(false)}; call(disc_14182, undefined, t12093, uint32_t(5)); });
}
}
if (truthy(get(o_14175, NM(854), SITE(8225)))) {
{
(void)({ const Value t12095 = TX(698); set(c2_14179, NM(27), t12095, SITE(8226)); t12095; });
(void)({ const Value t12096 = c2_14179; invoke(t12096, NM(180), SITE(8227), nullptr, uint32_t(0)); });
(void)({ const Value t12097 = c2_14179; ({ const Value t12098[] = {Value(0.0), Value(0.0), Value((R5_14176 * 1.1)), Value(0.0), Value(G.TAU16_1298)}; invoke(t12097, NM(196), SITE(8228), t12098, uint32_t(5)); }); });
(void)({ const Value t12099 = c2_14179; invoke(t12099, NM(182), SITE(8229), nullptr, uint32_t(0)); });
(void)({ const Value t12100 = skin4_14177; set(c2_14179, NM(27), t12100, SITE(8230)); t12100; });
(void)({ const Value t12101 = c2_14179; ({ const Value t12102[] = {Value((R5_14176 * 0.3)), Value((R5_14176 * 0.05)), Value((R5_14176 * 0.8)), Value((R5_14176 * 0.35))}; invoke(t12101, NM(46), SITE(8231), t12102, uint32_t(4)); }); });
}
}
if (truthy(get(o_14175, NM(860), SITE(8232)))) {
{
bool u_14192 = less(get(o_14175, NM(860), SITE(8233)), Value(1.0), 1);
(void)({ const Value t12103 = TX(699); set(c2_14179, NM(179), t12103, SITE(8234)); t12103; });
(void)({ const Value t12105 = ({ const Value t12104[] = {Value((R5_14176 * 0.22)), Value((1.1 * num(w_14180)))}; call(G.max2_1302, undefined, t12104, uint32_t(2)); }); set(c2_14179, NM(183), t12105, SITE(8235)); t12105; });
(void)({ const Value t12106 = c2_14179; invoke(t12106, NM(180), SITE(8236), nullptr, uint32_t(0)); });
if (u_14192) {
(void)({ const Value t12107 = c2_14179; ({ const Value t12108[] = {Value(0.0), Value(0.0), Value((R5_14176 * 1.14)), Value(0.25), Value((num(G.PI3_1304) * 0.97))}; invoke(t12107, NM(196), SITE(8237), t12108, uint32_t(5)); }); });
} else {
(void)({ const Value t12109 = c2_14179; ({ const Value t12110[] = {Value((R5_14176 * 0.05)), Value(((-R5_14176) * 1.35)), Value((R5_14176 * 0.75)), Value((num(G.PI3_1304) * 0.95)), Value((G.TAU16_1298 * 0.99))}; invoke(t12109, NM(196), SITE(8238), t12110, uint32_t(5)); }); });
}
(void)({ const Value t12111 = c2_14179; invoke(t12111, NM(184), SITE(8239), nullptr, uint32_t(0)); });
(void)({ const Value t12112[] = {Value((u_14192 ? ((-R5_14176) * 0.22) : ((-R5_14176) * 0.55))), Value((u_14192 ? ((-R5_14176) * 0.06) : ((-R5_14176) * 1.45))), Value((R5_14176 * 0.36)), TX(699)}; call(disc_14182, undefined, t12112, uint32_t(4)); });
}
}
Value H6_14188 = get(o_14175, NM(104), SITE(8240));
if (!truthy(H6_14188)) {
return undefined;
}
(void)({ const Value t12113 = hc_14185; set(c2_14179, NM(27), t12113, SITE(8241)); t12113; });
(void)({ const Value t12114 = line10_14181; set(c2_14179, NM(179), t12114, SITE(8242)); t12114; });
(void)({ const double t12115 = (0.7 * num(w_14180)); set(c2_14179, NM(183), Value(t12115), SITE(8243)); t12115; });
(void)({ const Value t12116 = c2_14179; invoke(t12116, NM(180), SITE(8244), nullptr, uint32_t(0)); });
if ((equal(H6_14188, Value(5.0)) || equal(H6_14188, Value(9.0)))) {
{
double W9_14193 = (equal(H6_14188, Value(9.0)) ? 3.1 : 2.05); double T6_14194 = (equal(H6_14188, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t12117 = c2_14179; ({ const Value t12118[] = {Value(((-R5_14176) * W9_14193)), Value((R5_14176 * 0.75))}; invoke(t12117, NM(187), SITE(8245), t12118, uint32_t(2)); }); });
(void)({ const Value t12119 = c2_14179; ({ const Value t12120[] = {Value(((-R5_14176) * 1.2)), Value((R5_14176 * 0.35)), Value(0.0), Value((R5_14176 * 0.4))}; invoke(t12119, NM(243), SITE(8246), t12120, uint32_t(4)); }); });
(void)({ const Value t12121 = c2_14179; ({ const Value t12122[] = {Value((R5_14176 * 1.2)), Value((R5_14176 * 0.35)), Value((R5_14176 * W9_14193)), Value((R5_14176 * 0.75))}; invoke(t12121, NM(243), SITE(8247), t12122, uint32_t(4)); }); });
(void)({ const Value t12123 = c2_14179; ({ const Value t12124[] = {Value((R5_14176 * 1.2)), Value((R5_14176 * 0.7)), Value((R5_14176 * 0.8)), Value((R5_14176 * 0.75))}; invoke(t12123, NM(243), SITE(8248), t12124, uint32_t(4)); }); });
(void)({ const Value t12125 = c2_14179; ({ const Value t12126[] = {Value((R5_14176 * 0.55)), Value((R5_14176 * T6_14194))}; invoke(t12125, NM(186), SITE(8249), t12126, uint32_t(2)); }); });
(void)({ const Value t12127 = c2_14179; ({ const Value t12128[] = {Value(0.0), Value((R5_14176 * (T6_14194 - 0.25))), Value(((-R5_14176) * 0.55)), Value((R5_14176 * T6_14194))}; invoke(t12127, NM(243), SITE(8250), t12128, uint32_t(4)); }); });
(void)({ const Value t12129 = c2_14179; ({ const Value t12130[] = {Value(((-R5_14176) * 0.8)), Value((R5_14176 * 0.75))}; invoke(t12129, NM(186), SITE(8251), t12130, uint32_t(2)); }); });
(void)({ const Value t12131 = c2_14179; invoke(t12131, NM(185), SITE(8252), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_14188, Value(6.0))) {
{
(void)({ const Value t12132 = c2_14179; ({ const Value t12133[] = {Value(((-R5_14176) * 2.0)), Value((R5_14176 * 0.2))}; invoke(t12132, NM(187), SITE(8253), t12133, uint32_t(2)); }); });
(void)({ const Value t12134 = c2_14179; ({ const Value t12135[] = {Value(0.0), Value((R5_14176 * 1.75))}; invoke(t12134, NM(186), SITE(8254), t12135, uint32_t(2)); }); });
(void)({ const Value t12136 = c2_14179; ({ const Value t12137[] = {Value((R5_14176 * 2.0)), Value((R5_14176 * 0.2))}; invoke(t12136, NM(186), SITE(8255), t12137, uint32_t(2)); }); });
(void)({ const Value t12138 = c2_14179; invoke(t12138, NM(185), SITE(8256), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_14188, Value(7.0))) {
{
(void)({ const Value t12139 = c2_14179; ({ const Value t12140[] = {Value(0.0), Value((R5_14176 * 0.7)), Value((R5_14176 * 1.25)), Value((R5_14176 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1298)}; invoke(t12139, NM(181), SITE(8257), t12140, uint32_t(7)); }); });
}
} else {
if (equal(H6_14188, Value(8.0))) {
{
(void)({ const Value t12141 = c2_14179; ({ const Value t12142[] = {Value((-0.01)), Value(0.01), Value((R5_14176 * 1.13)), Value(0.3), add(G.PI3_1304, Value(1.1))}; invoke(t12141, NM(196), SITE(8258), t12142, uint32_t(5)); }); });
(void)({ const Value t12143 = c2_14179; ({ const Value t12144[] = {Value(((-R5_14176) * 0.9)), Value(((-R5_14176) * 1.5))}; invoke(t12143, NM(186), SITE(8259), t12144, uint32_t(2)); }); });
(void)({ const Value t12145 = c2_14179; invoke(t12145, NM(185), SITE(8260), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_14188, Value(4.0))) {
{
(void)({ const Value t12146 = c2_14179; ({ const Value t12147[] = {Value(0.0), Value((R5_14176 * 0.1)), Value((R5_14176 * 1.25)), Value((-0.35)), add(G.PI3_1304, Value(0.3))}; invoke(t12146, NM(196), SITE(8261), t12147, uint32_t(5)); }); });
(void)({ const Value t12148 = c2_14179; invoke(t12148, NM(185), SITE(8262), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t12149 = c2_14179; ({ const Value t12150[] = {Value(0.0), Value(0.02), Value((R5_14176 * 1.08)), Value(0.0), G.PI3_1304}; invoke(t12149, NM(196), SITE(8263), t12150, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t12151 = c2_14179; invoke(t12151, NM(182), SITE(8264), nullptr, uint32_t(0)); });
if (equal(H6_14188, Value(2.0))) {
(void)({ const Value t12152 = c2_14179; ({ const Value t12153[] = {Value(((-R5_14176) * 1.8)), Value(0.02), Value((R5_14176 * 3.6)), Value(0.035)}; invoke(t12152, NM(46), SITE(8265), t12153, uint32_t(4)); }); });
}
if (equal(H6_14188, Value(1.0))) {
(void)({ const Value t12154 = c2_14179; ({ const Value t12155[] = {Value(0.0), Value(0.02), Value((R5_14176 * 1.8)), Value(0.03)}; invoke(t12154, NM(46), SITE(8266), t12155, uint32_t(4)); }); });
}
if (equal(H6_14188, Value(3.0))) {
{
(void)({ const Value t12156 = c2_14179; invoke(t12156, NM(180), SITE(8267), nullptr, uint32_t(0)); });
(void)({ const Value t12157 = c2_14179; ({ const Value t12158[] = {Value(0.0), Value((R5_14176 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1298)}; invoke(t12157, NM(196), SITE(8268), t12158, uint32_t(5)); }); });
(void)({ const Value t12159 = c2_14179; invoke(t12159, NM(182), SITE(8269), nullptr, uint32_t(0)); });
}
}
if ((less(H6_14188, Value(3.0), 1) && less(w_14180, Value(0.12), 0))) {
(void)({ const Value t12160 = c2_14179; invoke(t12160, NM(184), SITE(8270), nullptr, uint32_t(0)); });
}
if ((near14_14186 && equal(H6_14188, Value(3.0)))) {
{
(void)({ const Value t12161 = c2_14179; invoke(t12161, NM(180), SITE(8271), nullptr, uint32_t(0)); });
(void)({ const Value t12162 = c2_14179; ({ const Value t12163[] = {Value(0.0), Value(0.02), Value((R5_14176 * 1.08)), Value(0.0), G.PI3_1304}; invoke(t12162, NM(196), SITE(8272), t12163, uint32_t(5)); }); });
(void)({ const Value t12164 = c2_14179; invoke(t12164, NM(185), SITE(8273), nullptr, uint32_t(0)); });
(void)({ const Value t12165 = c2_14179; invoke(t12165, NM(184), SITE(8274), nullptr, uint32_t(0)); });
(void)({ const Value t12166 = c2_14179; ({ const Value t12167[] = {Value(((-R5_14176) * 1.14)), Value(((-R5_14176) * 0.06)), Value((R5_14176 * 2.28)), Value((R5_14176 * 0.34))}; invoke(t12166, NM(46), SITE(8275), t12167, uint32_t(4)); }); });
(void)({ const Value t12168 = c2_14179; ({ const Value t12169[] = {Value(((-R5_14176) * 1.14)), Value(((-R5_14176) * 0.06)), Value((R5_14176 * 2.28)), Value((R5_14176 * 0.34))}; invoke(t12168, NM(389), SITE(8276), t12169, uint32_t(4)); }); });
}
}
return undefined;
}
// lid 35211
Value w851(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value c2_14200 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value o_14209 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5]; const Value line10_14204 = c.fn->held_()[6]; const Value area5_14206 = c.fn->held_()[7];   
Value X_14233 = add(x_14211, Value(0.02)); double Y_14234 = (num(y_14212) - 0.15); Value q2_14235 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f848(listed({listed({X_14233, Value((Y_14234 + 0.06))}), listed({x_14211, y_14212})}), 0.014, undefined, line10_14204, c2_14200, w_14201);
(void)({ const Value t12202 = c2_14200; invoke(t12202, NM(180), SITE(8300), nullptr, uint32_t(0)); });
(void)({ const Value t12203 = q2_14235; ({ const Value t12204[] = {Value(function(w852, "", 2, {q2_14235, c2_14200, X_14233, Value(Y_14234)}, 2))}; invoke(t12203, NM(21), SITE(8301), t12204, uint32_t(1)); }); });
(void)({ const Value t12205 = c2_14200; ({ const Value t12206[] = {add(X_14233, element(element(q2_14235, 0.0), 0.0)), add(Value(Y_14234), element(element(q2_14235, 0.0), 1.0)), add(X_14233, Value((num(({ Value t12207 = element(element(q2_14235, 0.0), 0.0); add(t12207, element(element(q2_14235, 1.0), 0.0)); })) / 2.0))), Value((Y_14234 + (num(({ Value t12208 = element(element(q2_14235, 0.0), 1.0); add(t12208, element(element(q2_14235, 1.0), 1.0)); })) / 2.0)))}; invoke(t12205, NM(243), SITE(8302), t12206, uint32_t(4)); }); });
(void)({ const Value t12211 = ({ const Value t12209[] = {({ const Value t12210 = get(o_14209, NM(861), SITE(8303)); truthy(t12210) ? t12210 : TX(404); })}; call(tint4_14203, undefined, t12209, uint32_t(1)); }); set(c2_14200, NM(27), t12211, SITE(8304)); t12211; });
(void)({ const Value t12212 = c2_14200; invoke(t12212, NM(182), SITE(8305), nullptr, uint32_t(0)); });
if (less(w_14201, Value(0.12), 0)) {
{
(void)({ const Value t12213 = line10_14204; set(c2_14200, NM(179), t12213, SITE(8306)); t12213; });
(void)({ const double t12214 = (0.7 * num(w_14201)); set(c2_14200, NM(183), Value(t12214), SITE(8307)); t12214; });
(void)({ const Value t12215 = c2_14200; invoke(t12215, NM(184), SITE(8308), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12216[] = {listed({listed({add(X_14233, Value(0.04)), Value((Y_14234 + 0.06))}), listed({add(X_14233, Value(0.115)), Value((Y_14234 + 0.068))}), listed({add(X_14233, Value(0.142)), Value((Y_14234 - 0.03))}), listed({add(X_14233, Value(0.05)), Value((Y_14234 - 0.03))})}), ({ const Value t12217[] = {TX(702)}; call(tint4_14203, undefined, t12217, uint32_t(1)); }), Value(false)}; call(area5_14206, undefined, t12216, uint32_t(3)); });
return undefined;
}
// jack 35443
Value w907(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12465 = listed({listed({x_14211, y_14212}), listed({add(x_14211, Value(0.3)), Value(0.1)})}); f848(t12465, 0.03, ({ const Value t12464[] = {TX(762)}; call(tint4_14203, undefined, t12464, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// function 39681
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_15382 = c.fn->held_()[0]; const Value p_15387 = c.fn->held_()[1]; const Value T6_15377 = c.fn->held_()[2]; const Value css12_15384 = c.fn->held_()[3]; const Value I2_15399 = c.fn->held_()[4]; const Value n3_15389 = c.fn->held_()[5]; const Value r_15397 = c.fn->held_()[6]; const Value heap5_15425 = c.fn->held_()[7]; const Value c2_15383 = c.fn->held_()[8]; const Value G21_15396 = c.fn->held_()[9];   
Value V5_15512 = ({ const Value t17052[] = {get(G.IN_1512, NM(1041), SITE(11052))}; call(box11_15382, undefined, t17052, uint32_t(1)); }); const Value t17053 = listOf(get(p_15387, NM(468), SITE(11053))); Value x_15513 = element(t17053, 0.0); Value e_15514 = element(t17053, 1.0); double w_15515 = (num(e_15514) - num(x_15513));
(void)({ const Value t17054 = V5_15512; ({ const Value t17055[] = {x_15513, Value(0.0), Value(w_15515), Value(1.32), f1064(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t17054, NM(245), SITE(11054), t17055, uint32_t(5)); }); });
(void)f1077(V5_15512, add(x_15513, Value(0.03)), 0.1, (w_15515 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_15397, heap5_15425);
(void)f1074(MISSING, heap5_15425, c2_15383, G21_15396, css12_15384, I2_15399, T6_15377, n3_15389);
(void)({ const Value t17056 = V5_15512; ({ const Value t17057[] = {({ const Value t17058 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t17059[] = {Value(function(w1082, "", 1, {x_15513, Value(w_15515)}, 2))}; invoke(t17058, NM(16), SITE(11055), t17059, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t17056, NM(276), SITE(11056), t17057, uint32_t(3)); }); });
(void)({ const Value t17060 = V5_15512; ({ const Value t17061[] = {Value((num(x_15513) - 0.04)), Value(1.32), Value((w_15515 + 0.08)), Value(0.06), f1064(get(T6_15377, NM(1040), SITE(11057)), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t17060, NM(245), SITE(11058), t17061, uint32_t(6)); }); });
return undefined;
}
// function 41904
static Sleeper g1235(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16274 = c[0]; 
Value v_16275 = (co_await Each{({ const Value t19080 = S37_16274; ({ const Value t19081[] = {made(SHAPE(270), {TX(1291), TX(671), Value((num(({ const Value t19082 = get(get(S37_16274, NM(1098), SITE(12320)), NM(1034), SITE(12321)); !t19082.none() ? t19082 : Value(0.0); })) - 5.0)), TX(1305), TX(1306)})}; invoke(t19080, NM(1099), SITE(12322), t19081, uint32_t(1)); }); })});
if (!truthy(v_16275)) {
co_return undefined;
}
(void)({ const Value t19083 = S37_16274; ({ const Value t19084[] = {TX(1307), Value((-14.0)), v_16275}; invoke(t19083, NM(1075), SITE(12323), t19084, uint32_t(3)); }); });
Value l_16276 = ({ const Value t19085[] = {S37_16274, listed({TX(1303), TX(1072), TX(1303), TX(1246)}), ({ const Value t19086 = S37_16274; ({ const Value t19087[] = {Value(3.0), Value(4.0)}; invoke(t19086, NM(1090), SITE(12324), t19087, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_1589, undefined, t19085, uint32_t(5)); });
(void)(co_await Each{({ const Value t19088 = S37_16274; ({ Arr* t19089 = array(1); spread(t19089, ({ const Value t19090 = l_16276; ({ const Value t19091[] = {Value(function(w1236, "", 2, {v_16275, S37_16274}, 2))}; invoke(t19090, NM(16), SITE(12325), t19091, uint32_t(1)); }); })); const Value t19089r = invoke(t19088, NM(300), SITE(12326), t19089->a, uint32_t(t19089->n)); keep(t19089); t19089r; }); })});
(void)({ const Value t19092 = l_16276; ({ const Value t19093[] = {Value(function(w1237, "", 1, {}, 2))}; invoke(t19092, NM(21), SITE(12327), t19093, uint32_t(1)); }); });
for (Walk t19094(l_16276); t19094.next();) { Value a2_16280 = t19094.now();
{
(void)(co_await Each{({ const Value t19095 = a2_16280; ({ const Value t19096[] = {({ const Value t19097 = S37_16274; ({ const Value t19098[] = {TX(1308), TX(828), TX(69)}; invoke(t19097, NM(1090), SITE(12328), t19098, uint32_t(3)); }); }), ({ const Value t19099 = S37_16274; ({ const Value t19100[] = {Value(2.0), Value(3.0)}; invoke(t19099, NM(146), SITE(12329), t19100, uint32_t(2)); }); })}; invoke(t19095, NM(1093), SITE(12330), t19096, uint32_t(2)); }); })});
(void)({ const Value t19101 = S37_16274; ({ const Value t19102[] = {TX(1309), Value((-24.0)), a2_16280}; invoke(t19101, NM(1075), SITE(12331), t19102, uint32_t(3)); }); });
(void)({ const Value t19103 = TX(901); set(a2_16280, NM(58), t19103, SITE(12332)); t19103; });
(void)({ const Value t19106 = ({ const Value t19104 = S37_16274; ({ const Value t19105[] = {TX(712), TX(1310), TX(1311), TX(1312)}; invoke(t19104, NM(1090), SITE(12333), t19105, uint32_t(4)); }); }); set(a2_16280, NM(171), t19106, SITE(12334)); t19106; });
(void)({ const Value t19107 = S37_16274; ({ const Value t19108[] = {({ const Value t19109 = Value(function(w1238, "", 0, {a2_16280, S37_16274}, 0)); call(t19109, undefined, nullptr, uint32_t(0)); })}; invoke(t19107, NM(343), SITE(12335), t19108, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t19110 = S37_16274; ({ const Value t19111[] = {Value(function(w1239, "", 0, {S37_16274}, 2)), Value(40.0)}; invoke(t19110, NM(1104), SITE(12336), t19111, uint32_t(2)); }); })});
(void)({ const Value t19112 = v_16275; invoke(t19112, NM(1101), SITE(12337), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t19113 = S37_16274; ({ const Value t19114[] = {Value(1.0)}; invoke(t19113, NM(1030), SITE(12338), t19114, uint32_t(1)); }); })});
(void)({ const Value t19115 = v_16275; invoke(t19115, NM(1102), SITE(12339), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1235(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1235(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41916
static Sleeper g1238(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16280 = c.fn->held_()[0]; const Value S37_16274 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19121 = a2_16280; ({ const Value t19122[] = {TX(1313), ({ const Value t19123 = S37_16274; ({ const Value t19124[] = {Value(8.0), Value(14.0)}; invoke(t19123, NM(146), SITE(12347), t19124, uint32_t(2)); }); })}; invoke(t19121, NM(1093), SITE(12348), t19122, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19125 = a2_16280; ({ const Value t19126[] = {Value(1.0)}; invoke(t19125, NM(590), SITE(12349), t19126, uint32_t(1)); }); })});
co_return undefined;
}
Value w1238(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1238(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42588
static Sleeper g1361(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16522 = c[0]; 
Value c2_16523 = listed({({ const Value t20559 = S37_16522; ({ const Value t20560[] = {TX(1288), Value((num(get(S37_16522, NM(7), SITE(13350))) - 0.4)), get(S37_16522, NM(139), SITE(13351))}; invoke(t20559, NM(719), SITE(13352), t20560, uint32_t(3)); }); }), ({ const Value t20561 = S37_16522; ({ const Value t20562[] = {TX(1288), add(get(S37_16522, NM(7), SITE(13353)), Value(0.5)), get(S37_16522, NM(139), SITE(13354)), made(SHAPE(267), {TX(766)})}; invoke(t20561, NM(719), SITE(13355), t20562, uint32_t(4)); }); }), ({ const Value t20563 = S37_16522; ({ const Value t20564[] = {TX(1403), get(S37_16522, NM(7), SITE(13356)), add(get(S37_16522, NM(139), SITE(13357)), Value(0.1)), made(SHAPE(267), {({ const Value t20565 = S37_16522; ({ const Value t20566[] = {TX(1188), TX(1186), TX(1187)}; invoke(t20565, NM(1090), SITE(13358), t20566, uint32_t(3)); }); })})}; invoke(t20563, NM(719), SITE(13359), t20564, uint32_t(4)); }); })}); Value a2_16524 = ({ const Value t20567 = S37_16522; ({ const Value t20568[] = {TX(1246), TX(13)}; invoke(t20567, NM(1091), SITE(13360), t20568, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20569 = a2_16524; ({ const Value t20570[] = {Value((num(get(S37_16522, NM(7), SITE(13361))) - 1.0)), get(S37_16522, NM(139), SITE(13362))}; invoke(t20569, NM(1089), SITE(13363), t20570, uint32_t(2)); }); })});
(void)({ const double t20571 = 1.0; set(a2_16524, NM(145), Value(t20571), SITE(13364)); t20571; });
(void)({ const Value t20572 = TX(1224); set(a2_16524, NM(496), t20572, SITE(13365)); t20572; });
Value st6_16525 = ({ const Value t20573 = S37_16522; ({ const Value t20574[] = {TX(1401), Value((num(get(S37_16522, NM(7), SITE(13366))) - 1.0)), add(get(S37_16522, NM(139), SITE(13367)), Value(0.02)), made(SHAPE(267), {TX(57)})}; invoke(t20573, NM(719), SITE(13368), t20574, uint32_t(4)); }); });
{ double i_16526 = 0.0;
for (; (i_16526 < 3.0); (i_16526 = (i_16526 + 1.0))) {
{
Value b_16527 = ({ const Value t20576 = S37_16522; ({ const Value t20577[] = {TX(1035), TX(9)}; invoke(t20576, NM(1091), SITE(13369), t20577, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20578 = S37_16522; ({ const Value t20579[] = {({ const Value t20580 = b_16527; ({ const Value t20581[] = {add(get(S37_16522, NM(7), SITE(13370)), Value(1.2)), get(S37_16522, NM(139), SITE(13371))}; invoke(t20580, NM(1089), SITE(13372), t20581, uint32_t(2)); }); }), ({ const Value t20582 = a2_16524; ({ const Value t20583[] = {({ const Value t20584 = S37_16522; ({ const Value t20585[] = {TX(1224), TX(1368), TX(1369)}; invoke(t20584, NM(1090), SITE(13373), t20585, uint32_t(3)); }); }), Value(7.0)}; invoke(t20582, NM(1093), SITE(13374), t20583, uint32_t(2)); }); })}; invoke(t20578, NM(300), SITE(13375), t20579, uint32_t(2)); }); })});
(void)({ const double t20586 = (-1.0); set(b_16527, NM(145), Value(t20586), SITE(13376)); t20586; });
(void)(co_await Each{({ const Value t20587 = b_16527; ({ const Value t20588[] = {TX(828), Value(1.5)}; invoke(t20587, NM(1093), SITE(13377), t20588, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20589 = b_16527; ({ const Value t20590[] = {TX(216), Value(1.5)}; invoke(t20589, NM(1093), SITE(13378), t20590, uint32_t(2)); }); })});
(void)({ const Value t20591 = S37_16522; ({ const Value t20592[] = {TX(1309), Value((-24.0)), b_16527}; invoke(t20591, NM(1075), SITE(13379), t20592, uint32_t(3)); }); });
(void)({ const Value t20593 = TX(1190); set(b_16527, NM(58), t20593, SITE(13380)); t20593; });
(void)({ const Value t20594 = TX(1404); set(b_16527, NM(171), t20594, SITE(13381)); t20594; });
(void)(co_await Each{({ const Value t20595 = b_16527; ({ const Value t20596[] = {TX(1026), ({ const Value t20597 = S37_16522; ({ const Value t20598[] = {Value(4.0), Value(8.0)}; invoke(t20597, NM(146), SITE(13382), t20598, uint32_t(2)); }); })}; invoke(t20595, NM(1093), SITE(13383), t20596, uint32_t(2)); }); })});
(void)({ const Value t20599 = S37_16522; ({ const Value t20600[] = {({ const Value t20601 = b_16527; ({ const Value t20602[] = {Value(1.0)}; invoke(t20601, NM(590), SITE(13384), t20602, uint32_t(1)); }); })}; invoke(t20599, NM(343), SITE(13385), t20600, uint32_t(1)); }); });
}
} }
(void)({ const double t20603 = 0.0; set(a2_16524, NM(496), Value(t20603), SITE(13386)); t20603; });
(void)(co_await Each{({ const Value t20604 = a2_16524; ({ const Value t20605[] = {TX(1082), Value(3.0)}; invoke(t20604, NM(1093), SITE(13387), t20605, uint32_t(2)); }); })});
(void)({ const Value t20606 = c2_16523; ({ const Value t20607[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t20606, NM(21), SITE(13388), t20607, uint32_t(1)); }); });
(void)({ const bool t20608 = true; set(st6_16525, NM(1097), Value(t20608), SITE(13389)); t20608; });
(void)(co_await Each{({ const Value t20609 = a2_16524; ({ const Value t20610[] = {Value((-1.0))}; invoke(t20609, NM(590), SITE(13390), t20610, uint32_t(1)); }); })});
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42975
static Sleeper g1422(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16651 = c[0]; 
Value a2_16652 = ({ const Value t21456 = S37_16651; ({ const Value t21457[] = {({ Obj* t21458 = object(3); copyInto(t21458, ({ const Value t21459 = S37_16651; ({ const Value t21460[] = {TX(1069)}; invoke(t21459, NM(731), SITE(13902), t21460, uint32_t(1)); }); })); t21458->put(NM(92), TX(1187)); t21458->put(NM(98), TX(1475)); Value{t21458}; }), TX(13)}; invoke(t21456, NM(1091), SITE(13903), t21457, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21461 = a2_16652; ({ const Value t21462[] = {get(S37_16651, NM(7), SITE(13904)), get(S37_16651, NM(139), SITE(13905))}; invoke(t21461, NM(1089), SITE(13906), t21462, uint32_t(2)); }); })});
Value l_16653 = ({ const Value t21463[] = {S37_16651, listed({TX(1303), TX(1246), TX(1072)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_1592, undefined, t21463, uint32_t(5)); });
(void)({ const Value t21464 = S37_16651; ({ const Value t21465[] = {({ const Value t21466 = a2_16652; ({ const Value t21467[] = {TX(1476), Value(16.0), made(SHAPE(169), {TX(1477)})}; invoke(t21466, NM(1093), SITE(13907), t21467, uint32_t(3)); }); })}; invoke(t21464, NM(343), SITE(13908), t21465, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21468 = S37_16651; ({ Arr* t21469 = array(1); spread(t21469, ({ const Value t21470 = l_16653; ({ const Value t21471[] = {Value(function(w1423, "", 2, {S37_16651}, 2))}; invoke(t21470, NM(16), SITE(13909), t21471, uint32_t(1)); }); })); const Value t21469r = invoke(t21468, NM(300), SITE(13910), t21469->a, uint32_t(t21469->n)); keep(t21469); t21469r; }); })});
(void)({ const Value t21472 = l_16653; ({ const Value t21473[] = {Value(function(w1424, "", 1, {}, 2))}; invoke(t21472, NM(21), SITE(13911), t21473, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21474 = S37_16651; ({ Arr* t21475 = array(1); spread(t21475, ({ const Value t21476 = l_16653; ({ const Value t21477[] = {Value(function(w1425, "", 1, {S37_16651}, 2))}; invoke(t21476, NM(16), SITE(13912), t21477, uint32_t(1)); }); })); const Value t21475r = invoke(t21474, NM(300), SITE(13913), t21475->a, uint32_t(t21475->n)); keep(t21475); t21475r; }); })});
(void)({ const Value t21478 = ({ 0.0; undefined; }); set(a2_16652, NM(58), t21478, SITE(13914)); t21478; });
(void)({ const Value t21479 = S37_16651; ({ const Value t21480[] = {TX(1477), get(S37_16651, NM(7), SITE(13915)), get(S37_16651, NM(139), SITE(13916))}; invoke(t21479, NM(719), SITE(13917), t21480, uint32_t(3)); }); });
(void)({ const Value t21481 = S37_16651; ({ const Value t21482[] = {TX(1325), Value((-20.0)), a2_16652}; invoke(t21481, NM(1075), SITE(13918), t21482, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21483 = S37_16651; ({ Arr* t21484 = array(2); t21484->push(({ const Value t21485 = a2_16652; ({ const Value t21486[] = {TX(1286), Value(2.0)}; invoke(t21485, NM(1093), SITE(13919), t21486, uint32_t(2)); }); })); spread(t21484, ({ const Value t21487 = l_16653; ({ const Value t21488[] = {Value(function(w1426, "", 1, {}, 2))}; invoke(t21487, NM(16), SITE(13920), t21488, uint32_t(1)); }); })); const Value t21484r = invoke(t21483, NM(300), SITE(13921), t21484->a, uint32_t(t21484->n)); keep(t21484); t21484r; }); })});
(void)({ const Value t21489 = S37_16651; ({ const Value t21490[] = {TX(1316), Value((-16.0)), element(l_16653, 0.0)}; invoke(t21489, NM(1075), SITE(13922), t21490, uint32_t(3)); }); });
(void)({ const Value t21493 = ({ const Value t21491 = get(S37_16651, NM(204), SITE(13923)); ({ const Value t21492[] = {Value(function(w1427, "", 1, {}, 2))}; invoke(t21491, NM(53), SITE(13924), t21492, uint32_t(1)); }); }); ({ const Value t21494[] = {Value(function(w1428, "", 1, {}, 2))}; invoke(t21493, NM(21), SITE(13925), t21494, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21495 = a2_16652; ({ const Value t21496[] = {TX(1268), Value(2.4)}; invoke(t21495, NM(1093), SITE(13926), t21496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21497 = S37_16651; ({ Arr* t21498 = array(2); t21498->push(({ const Value t21499 = a2_16652; ({ const Value t21500[] = {Value((-1.0))}; invoke(t21499, NM(590), SITE(13927), t21500, uint32_t(1)); }); })); spread(t21498, ({ const Value t21501 = l_16653; ({ const Value t21502[] = {Value(function(w1429, "", 1, {}, 2))}; invoke(t21501, NM(16), SITE(13928), t21502, uint32_t(1)); }); })); const Value t21498r = invoke(t21497, NM(300), SITE(13929), t21498->a, uint32_t(t21498->n)); keep(t21498); t21498r; }); })});
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42988
Value w1428(const Call& c) { (void)c;     Value q2_16660 = c[0]; 
return Value(({ const bool t21513 = true; set(q2_16660, NM(1097), Value(t21513), SITE(13938)); t21513; }));
}
// function 42990
Value w1429(const Call& c) { (void)c;     Value b_16661 = c[0]; 
return ({ const Value t21514 = b_16661; ({ const Value t21515[] = {Value(1.0)}; invoke(t21514, NM(590), SITE(13939), t21515, uint32_t(1)); }); });
}
// function 43308
Value w1462(const Call& c) { (void)c;   const Value S37_16741 = c.fn->held_()[0];  Value r_16752 = c[0]; 
return ({ const Value t22214 = r_16752; ({ const Value t22215[] = {Value((num(element(get(S37_16741, NM(348), SITE(14437)), 0.0)) - 2.0)), get(r_16752, NM(139), SITE(14438)), made(SHAPE(258), {Value(3.6)})}; invoke(t22214, NM(1089), SITE(14439), t22215, uint32_t(3)); }); });
}
// trip2 44097
static Sleeper g1552(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16942 = c[0]; Value kind3_16943 = c[1]; 
Value me_16944 = get(S37_16942, NM(1023), SITE(15571)); Value z_16945 = ({ Value t23828 = get(me_16944, NM(139), SITE(15572)); add(t23828, Value((truthy(({ const Value t23826 = G.RIGHT_1594; ({ const Value t23827[] = {get(get(S37_16942, NM(586), SITE(15573)), NM(79), SITE(15574))}; invoke(t23826, NM(306), SITE(15575), t23827, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_16946 = add(get(me_16944, NM(7), SITE(15576)), Value(0.25));
(void)({ const Value t23829 = S37_16942; ({ const Value t23830[] = {TX(1484), Value((-13.0)), me_16944}; invoke(t23829, NM(1075), SITE(15577), t23830, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23831 = S37_16942; ({ const Value t23832[] = {Value(0.75)}; invoke(t23831, NM(1030), SITE(15578), t23832, uint32_t(1)); }); })});
Value a2_16947 = ({ const Value t23836 = ({ const Value t23833 = S37_16942; ({ const Value t23834[] = {({ Obj* t23835 = object(2); copyInto(t23835, G.DRIVER_1558); t23835->put(NM(57), TX(986)); Value{t23835}; }), x_16946, z_16945}; invoke(t23833, NM(486), SITE(15579), t23834, uint32_t(3)); }); }); set(S37_16942, NM(126), t23836, SITE(15580)); t23836; });
(void)({ const double t23837 = 1.0; set(a2_16947, NM(145), Value(t23837), SITE(15581)); t23837; });
(void)({ const Value t23838 = S37_16942; ({ const Value t23839[] = {TX(1423), Value((-13.0)), me_16944, Value(0.7)}; invoke(t23838, NM(1075), SITE(15582), t23839, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23840 = S37_16942; ({ const Value t23841[] = {Value(1.0)}; invoke(t23840, NM(1030), SITE(15583), t23841, uint32_t(1)); }); })});
if (equal(kind3_16943, TX(1015))) {
{
(void)(co_await Each{({ const Value t23842 = a2_16947; ({ const Value t23843[] = {get(G.WC_1563, NM(1034), SITE(15584)), get(G.Z_1607, NM(367), SITE(15585))}; invoke(t23842, NM(1089), SITE(15586), t23843, uint32_t(2)); }); })});
(void)({ const Value t23844 = S37_16942; ({ const Value t23845[] = {TX(1484), Value((-22.0)), a2_16947}; invoke(t23844, NM(1075), SITE(15587), t23845, uint32_t(3)); }); });
(void)({ const bool t23846 = true; set(a2_16947, NM(1120), Value(t23846), SITE(15588)); t23846; });
(void)({ const Value t23847 = S37_16942; ({ const Value t23848[] = {TX(1521), Value((-24.0)), made(SHAPE(275), {get(G.WC_1563, NM(1034), SITE(15589)), Value(25.0)}), Value(9.0)}; invoke(t23847, NM(1075), SITE(15590), t23848, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23849 = S37_16942; ({ const Value t23850[] = {({ const Value t23851 = S37_16942; ({ const Value t23852[] = {Value(15.0), Value(26.0)}; invoke(t23851, NM(146), SITE(15591), t23852, uint32_t(2)); }); })}; invoke(t23849, NM(1030), SITE(15592), t23850, uint32_t(1)); }); })});
(void)({ const Value t23853 = S37_16942; ({ const Value t23854[] = {TX(1522), Value((-20.0)), a2_16947}; invoke(t23853, NM(1075), SITE(15593), t23854, uint32_t(3)); }); });
(void)({ const bool t23855 = false; set(a2_16947, NM(1120), Value(t23855), SITE(15594)); t23855; });
(void)(co_await Each{({ const Value t23856 = a2_16947; ({ const Value t23857[] = {TX(1037), Value(1.8), made(SHAPE(260), {Value((-1.0))})}; invoke(t23856, NM(1093), SITE(15595), t23857, uint32_t(3)); }); })});
}
} else {
{
Value T6_16948 = ({ const Value t23858 = get(S37_16942, NM(1044), SITE(15596)); ({ const Value t23859[] = {S37_16942, x_16946}; invoke(t23858, NM(1127), SITE(15597), t23859, uint32_t(2)); }); }); Value left_16949 = (truthy(T6_16948) ? Value(({ Value t23860 = get(a2_16947, NM(7), SITE(15598)); less(t23860, get(T6_16948, NM(7), SITE(15599)), 0); })) : Value(1.0)); Value X_16950 = (truthy(T6_16948) ? ({ Value t23861 = get(T6_16948, NM(7), SITE(15600)); add(t23861, Value((truthy(left_16949) ? (-G.SEAT2_1561) : G.SEAT2_1561))); }) : get(a2_16947, NM(7), SITE(15601))); Value back6_16951 = Value(function(w1553, "back6", 0, {S37_16942}, 2));
(void)(co_await Each{({ const Value t23862 = a2_16947; ({ const Value t23863[] = {X_16950, Value((G.TZ_1562 - 0.04)), made(SHAPE(322), {back6_16951})}; invoke(t23862, NM(1089), SITE(15602), t23863, uint32_t(3)); }); })});
if (!truthy(get(S37_16942, NM(694), SITE(15603)))) {
{
(void)({ const double t23864 = (truthy(left_16949) ? 1.0 : (-1.0)); set(a2_16947, NM(145), Value(t23864), SITE(15604)); t23864; });

(void)({ const Value t23866 = ({ const Value t23865 = (truthy(T6_16948) ? TX(1224) : TX(982)); set(a2_16947, NM(144), t23865, SITE(15605)); t23865; }); set(a2_16947, NM(496), t23866, SITE(15606)); t23866; });
(void)({ const bool t23867 = true; set(S37_16942, NM(1128), Value(t23867), SITE(15607)); t23867; });
Value cup4_16953 = ({ const Value t23868 = S37_16942; ({ const Value t23869[] = {TX(977), (truthy(T6_16948) ? ({ Value t23870 = get(T6_16948, NM(7), SITE(15608)); add(t23870, Value((truthy(left_16949) ? (-0.2) : 0.2))); }) : add(get(a2_16947, NM(7), SITE(15609)), Value(0.4))), Value((G.TZ_1562 - 0.06)), made(SHAPE(323), {Value((truthy(T6_16948) ? 0.77 : 0.0))})}; invoke(t23868, NM(719), SITE(15610), t23869, uint32_t(4)); }); });
if (truthy(T6_16948)) {
{
(void)(co_await Each{f1554(TX(1224), Value(3.0), undefined, S37_16942, a2_16947)});
while (!truthy(get(S37_16942, NM(694), SITE(15611)))) {
{
Value t_16958 = get(S37_16942, NM(153), SITE(15612)); Value L5_16959 = listed({TX(1224), TX(1224), TX(1367), TX(1367), TX(1523), TX(1368), TX(1224), (less(t_16958, Value(110.0), 1) ? TX(1369) : TX(1224)), (less(t_16958, Value(200.0), 1) ? TX(1369) : TX(1367))}); Value p_16960 = ({ const Value t23871 = S37_16942; ({ const Value t23872[] = {L5_16959}; invoke(t23871, NM(1090), SITE(15613), t23872, uint32_t(1)); }); });
(void)({ const bool t23873 = equal(p_16960, TX(1367)); set(cup4_16953, NM(1120), Value(t23873), SITE(15614)); t23873; });
(void)(co_await Each{({ Value t23878 = (equal(p_16960, TX(1369)) ? ({ const Value t23874 = S37_16942; ({ const Value t23875[] = {Value(18.0), Value(40.0)}; invoke(t23874, NM(146), SITE(15615), t23875, uint32_t(2)); }); }) : ({ const Value t23876 = S37_16942; ({ const Value t23877[] = {Value(5.0), Value(12.0)}; invoke(t23876, NM(146), SITE(15616), t23877, uint32_t(2)); }); })); f1554(p_16960, t23878, made(SHAPE(172), {(equal(p_16960, TX(1367)) ? TX(977) : (equal(p_16960, TX(1523)) ? TX(1027) : (equal(p_16960, TX(1368)) ? TX(68) : ({ 0.0; undefined; })))), (equal(p_16960, TX(1523)) ? TX(1524) : ({ 0.0; undefined; }))}), S37_16942, a2_16947); })});
(void)({ const bool t23879 = false; set(cup4_16953, NM(1120), Value(t23879), SITE(15617)); t23879; });
}
}
}
} else {
while (!truthy(get(S37_16942, NM(694), SITE(15618)))) {
(void)(co_await Each{f1554(TX(982), Value(8.0), undefined, S37_16942, a2_16947)});
}
}
(void)({ const bool t23880 = true; set(cup4_16953, NM(1097), Value(t23880), SITE(15619)); t23880; });
(void)({ const double t23881 = 0.0; set(a2_16947, NM(496), Value(t23881), SITE(15620)); t23881; });
(void)({ const Value t23882 = TX(70); set(a2_16947, NM(144), t23882, SITE(15621)); t23882; });
(void)({ const bool t23883 = false; set(S37_16942, NM(1128), Value(t23883), SITE(15622)); t23883; });
(void)(co_await Each{({ const Value t23884 = a2_16947; ({ const Value t23885[] = {TX(1082), Value(1.9)}; invoke(t23884, NM(1093), SITE(15623), t23885, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t23886 = true; set(S37_16942, NM(1129), Value(t23886), SITE(15624)); t23886; });
(void)(co_await Each{({ const Value t23887 = a2_16947; ({ const Value t23888[] = {x_16946, z_16945}; invoke(t23887, NM(1089), SITE(15625), t23888, uint32_t(2)); }); })});
(void)({ const double t23889 = 1.0; set(a2_16947, NM(145), Value(t23889), SITE(15626)); t23889; });
(void)({ const Value t23890 = S37_16942; ({ const Value t23891[] = {TX(1484), Value((-13.0)), me_16944}; invoke(t23890, NM(1075), SITE(15627), t23891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23892 = S37_16942; ({ const Value t23893[] = {Value(0.8)}; invoke(t23892, NM(1030), SITE(15628), t23893, uint32_t(1)); }); })});
(void)({ const bool t23894 = true; set(a2_16947, NM(1097), Value(t23894), SITE(15629)); t23894; });
(void)({ const Value t23895 = S37_16942; ({ const Value t23896[] = {TX(1423), Value((-12.0)), me_16944, Value(0.15)}; invoke(t23895, NM(1075), SITE(15630), t23896, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23897 = S37_16942; ({ const Value t23898[] = {Value(0.5)}; invoke(t23897, NM(1030), SITE(15631), t23898, uint32_t(1)); }); })});
co_return undefined;
}
Value w1552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 44832
static Sleeper g1633(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_17172 = c[0]; Value p_17173 = c[1]; Value x12_17174 = c[2]; Value up1_17175 = c[3]; Value high4_17176 = c[4]; 
Value x02_17177 = get(p_17173, NM(7), SITE(16496)); Value u0_17178 = ({ const Value t25287 = get(p_17173, NM(614), SITE(16497)); truthy(t25287) ? t25287 : Value(0.0); }); double g_17179 = 1.62; double T1_17180 = std::sqrt(((2.0 * num(high4_17176)) / g_17179)); double T22_17181 = std::sqrt(((2.0 * (num(add(high4_17176, u0_17178)) - num(up1_17175))) / g_17179)); double T6_17182 = (T1_17180 + T22_17181); double v_17183 = (g_17179 * T1_17180);
double t_17184 = 0.0;
while ((t_17184 < T6_17182)) {
{
(void)(t_17184 = Jmin(T6_17182, num(({ double t25288 = t_17184; add(Value(t25288), (co_await Rest{undefined})); }))));
(void)({ const Value t25290 = add(x02_17177, Value((({ double t25289 = (num(x12_17174) - num(x02_17177)); (t25289 * t_17184); }) / T6_17182))); set(p_17173, NM(7), t25290, SITE(16498)); t25290; });
(void)({ const double t25294 = ({ Value t25293 = (less(up1_17175, u0_17178, 0) ? up1_17175 : Value(0.0)); Jmax(num(t25293), ({ Value t25292 = add(u0_17178, Value((v_17183 * t_17184))); (num(t25292) - ({ double t25291 = ((g_17179 / 2.0) * t_17184); (t25291 * t_17184); })); })); }); set(p_17173, NM(614), Value(t25294), SITE(16499)); t25294; });
}
}
(void)({ const Value t25295 = up1_17175; set(p_17173, NM(614), t25295, SITE(16500)); t25295; });
co_return Value(T6_17182);
}
Value w1633(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1633(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45171
Value w1677(const Call& c) { (void)c;     Value a2_17314 = c[0]; 
return ({ const Value t26124 = a2_17314; ({ const Value t26125[] = {TX(1083), Value(2.0)}; invoke(t26124, NM(1093), SITE(17009), t26125, uint32_t(2)); }); });
}
// A3 46662
Value f1703(Value id_17449, double r_17450, Value o_17451, Value f3_17452, Value P15_17440, Value MO_17441) { 
return ({ const Value t26930[] = {id_17449, Value(r_17450), ({ Obj* t26931 = object(5); t26931->put(NM(1073), MO_17441); t26931->put(NM(351), Value(1.0)); t26931->put(NM(531), Value(1.0)); t26931->put(NM(529), Value(true)); copyInto(t26931, o_17451); Value{t26931}; }), f3_17452}; call(P15_17440, undefined, t26930, uint32_t(4)); });
}
// function 46757
static Sleeper g1721(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_17499 = c.fn->held_()[0]; Box* t_17500 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_17498 = c.fn->held_()[2];  
while (!truthy(get(r_17499, NM(508), SITE(17741)))) {
{
(void)(t_17500->v = ({ Value t27230 = t_17500->v; add(t27230, (co_await Rest{undefined})); }));
(void)({ const Value t27232 = ({ Value t27231 = get(S37_17498, NM(7), SITE(17742)); add(t27231, Value((0.05 * std::sin((num(t_17500->v) * 7.0))))); }); set(r_17499, NM(7), t27232, SITE(17743)); t27232; });
}
}
co_return undefined;
}
Value w1721(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1721(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47265
Value w1792(const Call& c) { (void)c;   const Value last4_17731 = c.fn->held_()[0];  Value q2_17757 = c[0]; 
return Value(((num(q2_17757) * num(last4_17731)) > 0.0));
}
// function 51121
Value w1843(const Call& c) { Globals& G = *now_; (void)c;     Value p_18127 = c[0]; 
return ({ const Value t29168[] = {p_18127, Value(72.0)}; call(G.cells_1741, undefined, t29168, uint32_t(2)); });
}
// function 51450
Value w1851(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_18304 = c.fn->held_()[0]; const Value cx_18309 = c.fn->held_()[1]; const double ar_18326 = num(c.fn->held_()[2]); const double al_18325 = num(c.fn->held_()[3]); const Value ice_18321 = c.fn->held_()[4]; const Value s1_18319 = c.fn->held_()[5]; const Value s2_18320 = c.fn->held_()[6]; const Value k_18311 = c.fn->held_()[7]; const Value gone2_18322 = c.fn->held_()[8]; const Value ph_18307 = c.fn->held_()[9]; const Value wa_18310 = c.fn->held_()[10]; const Value top0_18327 = c.fn->held_()[11]; const double dome3_18328 = num(c.fn->held_()[12]); const Value thin3_18330 = c.fn->held_()[13]; const Value droop_18329 = c.fn->held_()[14]; const Value foot8_18312 = c.fn->held_()[15]; const double rain2_18331 = num(c.fn->held_()[16]); const double rx_18334 = num(c.fn->held_()[17]); const double rw_18335 = num(c.fn->held_()[18]);  Value X_18336 = c[0]; Value Y_18337 = c[1]; Value o_18338 = c[2]; 
(void)({ const Value t29418[] = {X_18336, Y_18337, o_18338}; call(body3_18304, undefined, t29418, uint32_t(3)); });
Value a2_18339 = G.A_1748; Value h4_18340 = G.H2_1749; Value q2_18341 = G.O_1750; Value v__18342 = G.F__1751;
double d_18343 = (num(X_18336) - num(cx_18309)); double D10_18344 = std::sqrt(((d_18343 * d_18343) + 0.0025)); double lee_18345 = (0.5 - (0.5 * std::tanh((d_18343 / 0.07)))); Value reach9_18346 = ({ const Value t29419[] = {Value(ar_18326), Value(al_18325), Value(lee_18345)}; call(G.mix3_261, undefined, t29419, uint32_t(3)); }); double side8_18347 = (D10_18344 / num(reach9_18346)); double soft9_18348 = (num(({ const Value t29420[] = {Y_18337, Value(0.46), Value(0.8)}; call(G.ease_263, undefined, t29420, uint32_t(3)); })) * num(ice_18321));
if (((soft9_18348 > 0.0) && less(a2_18339, Value(0.0), 1))) {
{
Value v_18349 = ({ const Value t29421[] = {({ Value t29423 = add(Value((num(X_18336) * 1.5)), s1_18319); add(t29423, Value((0.1 * num(({ const Value t29422[] = {Value((num(X_18336) * 3.0)), Value((num(Y_18337) * 2.0))}; call(G.fb_1746, undefined, t29422, uint32_t(2)); }))))); }), add(Value((num(Y_18337) * 0.42)), s2_18320)}; call(G.fb_1746, undefined, t29421, uint32_t(2)); });
(void)(h4_18340 = ({ const Value t29424[] = {h4_18340, Value(({ double t29425 = ((0.5 * num(h4_18340)) + 0.1); (t29425 + (0.05 * num(v_18349))); })), Value((0.8 * soft9_18348))}; call(G.mix3_261, undefined, t29424, uint32_t(3)); }));
(void)(q2_18341 = ({ const Value t29426[] = {q2_18341, Value((0.1 + (0.22 * num(({ const Value t29427[] = {Value((0.4 - num(v_18349)))}; call(G.clamp4_260, undefined, t29427, uint32_t(1)); }))))), Value((0.55 * soft9_18348))}; call(G.mix3_261, undefined, t29426, uint32_t(3)); }));
(void)(a2_18339 = Value(({ Value t29429 = a2_18339; (num(t29429) * (1.0 - ((0.25 * soft9_18348) * num(({ const Value t29428[] = {Value((0.16 - num(v_18349))), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t29428, uint32_t(3)); }))))); })));
(void)(v__18342 = Value((num(v__18342) * (1.0 - (0.72 * soft9_18348)))));
(void)(a2_18339 = Value(({ Value t29431 = a2_18339; (num(t29431) * (1.0 - (num(ice_18321) * num(({ const Value t29430[] = {Y_18337, Value((num(k_18311) - 0.13)), add(k_18311, Value(0.01))}; call(G.ease_263, undefined, t29430, uint32_t(3)); }))))); })));
}
}
if (less(gone2_18322, Value(0.0), 1)) {
(void)(a2_18339 = Value(({ Value t29435 = a2_18339; (num(t29435) * (1.0 - (num(gone2_18322) * num(({ const Value t29432[] = {Value(({ double t29434 = (1.12 - num(Y_18337)); (t29434 + (0.5 * num(({ const Value t29433[] = {add(Value((num(X_18336) * 0.8)), s1_18319), add(Value((num(Y_18337) * 0.8)), s2_18320)}; call(G.fb_1746, undefined, t29433, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_263, undefined, t29432, uint32_t(3)); }))))); })));
}
if (((less(ice_18321, Value(0.0), 1) && less(Y_18337, Value(0.5), 1)) && (side8_18347 < 1.4))) {
{
Value m3_18350 = ({ const Value t29436[] = {add(Value((num(X_18336) * 0.22)), s1_18319), Value(({ double t29437 = (num(Y_18337) * 0.5); (t29437 + (num(ph_18307) * 0.01)); }))}; call(G.fb_1746, undefined, t29436, uint32_t(2)); }); Value m22_18351 = ({ const Value t29438[] = {add(Value((num(X_18336) * 0.8)), s2_18320), add(Value((num(Y_18337) * 1.1)), s1_18319)}; call(G.fb_1746, undefined, t29438, uint32_t(2)); }); double up6_18352 = std::exp((-Jpow((d_18343 / (num(wa_18310) * 0.6)), 2.0))); double top3_18353 = ({ double t29443 = ({ double t29441 = ({ double t29440 = (num(top0_18327) - ((num(({ const Value t29439[] = {Value(0.05), Value(0.022), Value(lee_18345)}; call(G.mix3_261, undefined, t29439, uint32_t(3)); })) * side8_18347) * side8_18347)); (t29440 - (0.016 * num(m3_18350))); }); (t29441 + (0.012 * num(m22_18351))); }); (t29443 + ((dome3_18328 * up6_18352) * (0.7 + (0.9 * num(({ const Value t29442[] = {add(Value((num(X_18336) * 1.2)), s1_18319), Value((num(Y_18337) * 1.2))}; call(G.wo_1747, undefined, t29442, uint32_t(2)); })))))); }); double bell5_18354 = std::exp(({ double t29445 = (-Jmax(0.0, (D10_18344 - (num(wa_18310) * 0.62)))); (t29445 / num(({ const Value t29444[] = {Value(0.05), Value(0.1), Value(lee_18345)}; call(G.mix3_261, undefined, t29444, uint32_t(3)); }))); })); double thick_18355 = ({ Value t29446 = add(add(thin3_18330, Value((0.055 * (1.0 - Jmin(1.0, side8_18347))))), Value((0.16 * bell5_18354))); (num(t29446) * (1.0 - (0.35 * num(gone2_18322)))); }); double low9_18356 = ({ double t29448 = ({ double t29447 = ((top3_18353 - thick_18355) - ((num(droop_18329) * side8_18347) * lee_18345)); (t29447 + (0.034 * num(m22_18351))); }); (t29448 + (0.02 * num(m3_18350))); }); Value t_18357 = ({ const Value t29449[] = {Value(((num(Y_18337) - low9_18356) / Jmax(0.01, thick_18355)))}; call(G.clamp4_260, undefined, t29449, uint32_t(1)); });
Value fan3_18358 = ({ const Value t29450[] = {add(Value((d_18343 * 0.2)), s1_18319), add(Value((({ double t29451 = (num(t_18357) * 0.22); (t29451 + (0.1 * num(m3_18350))); }) * (1.0 + (0.4 * side8_18347)))), s2_18320)}; call(G.fb_1746, undefined, t29450, uint32_t(2)); }); Value fine2_18359 = ({ const Value t29452[] = {add(Value((d_18343 * 0.42)), s2_18320), add(Value(({ double t29453 = (num(t_18357) * 0.62); (t29453 + (0.08 * num(m22_18351))); })), s1_18319)}; call(G.fb_1746, undefined, t29452, uint32_t(2)); }); double rag_18360 = ({ double t29455 = ({ double t29454 = (side8_18347 + (0.34 * num(m3_18350))); (t29454 + (0.3 * num(fan3_18358))); }); (t29455 + (0.12 * num(m22_18351))); }); double e_18361 = (({ double t29465 = ({ double t29460 = ({ Value t29458 = ({ const Value t29456[] = {Y_18337, Value(((low9_18356 - 0.03) - (0.045 * side8_18347))), Value((low9_18356 + 0.06))}; call(G.ease_263, undefined, t29456, uint32_t(3)); }); (num(t29458) * (1.0 - num(({ const Value t29457[] = {Y_18337, Value((top3_18353 - 0.022)), Value((top3_18353 + 0.014))}; call(G.ease_263, undefined, t29457, uint32_t(3)); })))); }); (t29460 * (1.0 - num(({ const Value t29459[] = {Value(rag_18360), Value(0.42), Value(1.12)}; call(G.ease_263, undefined, t29459, uint32_t(3)); })))); }); (t29465 * num(({ const Value t29461[] = {Value((1.02 + ({ double t29464 = ({ double t29462 = (0.7 * num(fan3_18358)); (t29462 + (0.55 * num(fine2_18359))); }); (t29464 * num(({ const Value t29463[] = {Value(side8_18347), Value(0.05), Value(0.8)}; call(G.ease_263, undefined, t29463, uint32_t(3)); }))); })))}; call(G.clamp4_260, undefined, t29461, uint32_t(1)); }))); }) * num(ice_18321));
if ((e_18361 > 0.004)) {
{
double e__18362 = ({ Value t29467 = ({ const Value t29466[] = {Value(e_18361), Value(0.0), Value(0.9)}; call(G.ease_263, undefined, t29466, uint32_t(3)); }); (num(t29467) * (1.0 - ((0.55 * up6_18352) * num(a2_18339)))); }); double w_18363 = (e__18362 / ((e__18362 + (num(a2_18339) * (1.0 - e__18362))) + 0.001)); Value a0_18364 = a2_18339;
(void)(v__18342 = ({ const Value t29468[] = {v__18342, Value(0.3), ({ const Value t29469[] = {Value(e_18361), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t29469, uint32_t(3)); })}; call(G.mix3_261, undefined, t29468, uint32_t(3)); }));
(void)(h4_18340 = ({ const Value t29470[] = {h4_18340, Value(({ double t29472 = ({ double t29471 = (0.26 + (0.07 * num(t_18357))); (t29471 + (0.018 * num(fan3_18358))); }); (t29472 + (0.005 * num(fine2_18359))); })), Value(w_18363)}; call(G.mix3_261, undefined, t29470, uint32_t(3)); }));
(void)(q2_18341 = ({ const Value t29473[] = {q2_18341, Value(({ double t29479 = ({ double t29477 = (({ double t29475 = (0.5 * (1.0 - (0.9 * num(a0_18364)))); (t29475 * (1.0 - num(({ const Value t29474[] = {t_18357, Value(0.02), Value(0.75)}; call(G.ease_263, undefined, t29474, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side8_18347)))); (t29477 + (0.26 * num(({ const Value t29476[] = {Value((0.35 - num(fan3_18358)))}; call(G.clamp4_260, undefined, t29476, uint32_t(1)); })))); }); (t29479 + (0.2 * num(({ const Value t29478[] = {Value((0.3 - num(fine2_18359)))}; call(G.clamp4_260, undefined, t29478, uint32_t(1)); })))); })), Value(w_18363)}; call(G.mix3_261, undefined, t29473, uint32_t(3)); }));
(void)(a2_18339 = Value((1.0 - ({ double t29482 = (1.0 - num(a2_18339)); (t29482 * (1.0 - ({ Value t29481 = ({ const Value t29480[] = {Value(e_18361)}; call(G.clamp4_260, undefined, t29480, uint32_t(1)); }); (num(t29481) * ((0.96 - (0.34 * Jmin(1.0, side8_18347))) - (0.28 * num(gone2_18322)))); }))); }))));
}
}
}
}
if ((less(Y_18337, add(foot8_18312, Value(0.05)), 0) && (rain2_18331 > 0.0))) {
{
double u_18365 = (({ double t29483 = (num(X_18336) - rx_18334); (t29483 + ((num(Y_18337) - num(foot8_18312)) * 0.5)); }) / rw_18335); Value st6_18366 = ({ const Value t29484[] = {add(Value(({ double t29485 = (num(X_18336) * 1.1); (t29485 + (num(Y_18337) * 0.55)); })), s1_18319), Value((num(Y_18337) * 0.05))}; call(G.fb_1746, undefined, t29484, uint32_t(2)); }); double v_18367 = ({ double t29490 = ({ double t29488 = (((std::exp((((-u_18365) * u_18365) * 1.3)) * num(({ const Value t29486[] = {Value((0.7 + (0.7 * num(st6_18366))))}; call(G.clamp4_260, undefined, t29486, uint32_t(1)); }))) * rain2_18331) * 0.78); (t29488 * num(({ const Value t29487[] = {Y_18337, Value((-0.05)), Value(0.05)}; call(G.ease_263, undefined, t29487, uint32_t(3)); }))); }); (t29490 * (1.0 - num(({ const Value t29489[] = {Y_18337, Value((num(foot8_18312) - 0.02)), add(foot8_18312, Value(0.05))}; call(G.ease_263, undefined, t29489, uint32_t(3)); })))); });
if ((v_18367 > 0.003)) {
{
(void)(v__18342 = Value(({ Value t29492 = v__18342; (num(t29492) * (1.0 - ({ double t29491 = (v_18367 * (1.0 - num(a2_18339))); (t29491 / (1.0 - ((1.0 - num(a2_18339)) * (1.0 - v_18367)))); }))); })));
(void)(h4_18340 = ({ const Value t29493[] = {h4_18340, Value(0.2), Value((v_18367 * (1.0 - num(a2_18339))))}; call(G.mix3_261, undefined, t29493, uint32_t(3)); }));
(void)(q2_18341 = ({ const Value t29494[] = {q2_18341, Value(0.62), Value((v_18367 * (1.0 - num(a2_18339))))}; call(G.mix3_261, undefined, t29494, uint32_t(3)); }));
(void)(a2_18339 = Value((1.0 - ((1.0 - num(a2_18339)) * (1.0 - v_18367)))));
}
}
}
}
(void)(G.A_1748 = Value(({ Value t29497 = a2_18339; (num(t29497) * num(({ const Value t29495[] = {Value(0.62), Value(1.0), ({ const Value t29496[] = {Y_18337, Value(0.06), Value(0.34)}; call(G.ease_263, undefined, t29496, uint32_t(3)); })}; call(G.mix3_261, undefined, t29495, uint32_t(3)); }))); })));
(void)(G.H2_1749 = h4_18340);
(void)(G.O_1750 = ({ const Value t29498[] = {q2_18341}; call(G.clamp4_260, undefined, t29498, uint32_t(1)); }));
(void)(G.F__1751 = v__18342);
return undefined;
}
// function 56905
Value w1934(const Call& c) { Globals& G = *now_; (void)c;     Value p2_19344 = c[0]; 
(void)({ const Value t31345 = p2_19344; ({ const Value t31346[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1771), G.INK5_1952, Value(0.01)}; invoke(t31345, NM(158), SITE(20525), t31346, uint32_t(7)); }); });
return undefined;
}
// run9 58358
Value f2076(Value f3_20169, Value z0_20170, Value z1_20171, double a2_20172, double b_20173, Value c2_19997, Value Q6_20009, Value PX_19998, Value X02_20011, Value dX_20013, Value PY_19999, Value P15_20014, Value M7_20010) { 
(void)({ const Value t32785 = c2_19997; invoke(t32785, NM(180), SITE(21405), nullptr, uint32_t(0)); });
Box* l_20174 = box(Value(array()));

{ double i_20181 = 0.0;
for (; less(Value(i_20181), M7_20010, 2); (i_20181 = (i_20181 + 1.0))) {
if (truthy(({ const Value t32787[] = {element(Q6_20009, i_20181)}; call(f3_20169, undefined, t32787, uint32_t(1)); }))) {
(void)({ const Value t32788 = l_20174->v; ({ const Value t32789[] = {Value(i_20181)}; invoke(t32788, NM(2), SITE(21406), t32789, uint32_t(1)); }); });
} else {
(void)f2077(l_20174, z0_20170, Q6_20009, c2_19997, PX_19998, X02_20011, dX_20013, PY_19999, P15_20014, a2_20172, z1_20171, b_20173);
}
} }
(void)f2077(l_20174, z0_20170, Q6_20009, c2_19997, PX_19998, X02_20011, dX_20013, PY_19999, P15_20014, a2_20172, z1_20171, b_20173);
return undefined;
}
// function 58952
Value w2108(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_20407 = c.fn->held_()[0]; const Value own__20405 = c.fn->held_()[1]; const Value az_20344 = c.fn->held_()[2]; const Value angle_20338 = c.fn->held_()[3]; const double D10_20337 = num(c.fn->held_()[4]);  Value x_20564 = c[0]; Value ve_20565 = c[1]; 
(void)f2104(x_20564, one9_20407, 0.0, own__20405, az_20344, angle_20338, D10_20337);
return ({ Arr* t33615 = array(1); spread(t33615, f2105(0.0, ({ const Value t33616[] = {ve_20565, Value(0.3), Value(45.0)}; call(G.clamp4_260, undefined, t33616, uint32_t(3)); }), one9_20407)); const Value t33615r = call(G.rgb5_2035, undefined, t33615->a, uint32_t(t33615->n)); keep(t33615); t33615r; });
}
// q3 58961
Value f2109(Value p_20568, Value u_20569, double b_20566) { Globals& G = *now_; 
return ({ const Value t33617[] = {({ const Value t33618[] = {element(p_20568, 0.0), Value((num(element(u_20569, 0.0)) * 0.86)), Value(b_20566)}; call(G.mix3_261, undefined, t33618, uint32_t(3)); }), ({ const Value t33619[] = {element(p_20568, 1.0), Value(((num(element(u_20569, 1.0)) * 0.7) + 0.004)), Value(b_20566)}; call(G.mix3_261, undefined, t33619, uint32_t(3)); }), ({ const Value t33620[] = {element(p_20568, 2.0), Value(Jmin(num(element(u_20569, 2.0)), (-0.034))), Value(b_20566)}; call(G.mix3_261, undefined, t33620, uint32_t(3)); })}; call(G.rgb5_2035, undefined, t33617, uint32_t(3)); });
}
// r10 62182
double f2236(Value v_21599) { 
return (Jround((num(v_21599) / 10.0)) * 10.0);
}
Value w2236(const Call& c) { (void)c;  return Value(f2236(c[0])); }
// step5 64871
double f2358(double i_22830, Value l_22811) { 
return Jmin(5.0, std::ceil(((num(element(l_22811, (i_22830 + 3.0))) - 28.0) / 4.4)));
}
// lit8 65033
Value f2381(Value a2_22968, Value j_22969, Box* L5_21718, Value r_22950, Box* win3_21740, double haze2_22951, Value i_22946) { Globals& G = *now_; if (missing(a2_22968)) a2_22968 = Value(1.0); 
return ({ const Value t39440[] = {G.WARM10_2165, Value(((num((equal(j_22969, ({ 0.0; undefined; })) ? ({ const Value t39441[] = {get(L5_21718->v, NM(378), SITE(25077)), f2378(Value(58.0), undefined, i_22946), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2059, undefined, t39441, uint32_t(5)); }) : ({ const Value t39442[] = {f2378(Value(60.0), j_22969, i_22946), f2378(Value(61.0), j_22969, i_22946)}; call(win3_21740->v, undefined, t39442, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_22951))) * num(a2_22968)))}; call(G.css2_2023, undefined, t39440, uint32_t(2)); });
}
Value w2381(const Call& c) { (void)c; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_22950 = c.fn->held_()[1]; Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_22951 = num(c.fn->held_()[3]); const Value i_22946 = c.fn->held_()[4]; return Value(f2381(c[0], c[1], L5_21718, r_22950, win3_21740, haze2_22951, i_22946)); }
// pt 65640
Value f2406(double u_23207, double w__23208, Value x_23160, double K2_23203, double S37_23202, double m3_23155, Value y_23161) { 
return listed({add(x_23160, Value((((u_23207 * K2_23203) - (w__23208 * S37_23202)) * m3_23155))), Value((num(y_23161) - (((4.0 + (u_23207 * S37_23202)) + (w__23208 * K2_23203)) * m3_23155)))});
}
// far_2 66826
Value f2494(Value q2_23809, Box* L5_21718, Value z_23788, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
return ({ const Value t41466[] = {({ const Value t41467[] = {q2_23809, get(L5_21718->v, NM(262), SITE(26310)), Value((0.3 * num(get(L5_21718->v, NM(227), SITE(26311)))))}; call(G.mixc2_2024, undefined, t41467, uint32_t(3)); }), get(L5_21718->v, NM(303), SITE(26312)), Value((less(z_23788, Value(52.0), 1) ? f2547(z_23788, st6_21664, here3_21689) : 0.0))}; call(G.mixc2_2024, undefined, t41466, uint32_t(3)); });
}
// puff3 66921
Value f2507(Value x_23859, Value y_23860, Value r_23861, Value col_23862, Value a2_23863, Box* c2_21661) { Globals& G = *now_; 
Value g_23864 = ({ const Value t41575 = c2_21661->v; ({ const Value t41576[] = {x_23859, y_23860, Value(0.0), x_23859, y_23860, r_23861}; invoke(t41575, NM(44), SITE(26361), t41576, uint32_t(6)); }); });
(void)({ const Value t41577 = g_23864; ({ const Value t41578[] = {Value(0.0), ({ const Value t41579[] = {col_23862, a2_23863}; call(G.css2_2023, undefined, t41579, uint32_t(2)); })}; invoke(t41577, NM(45), SITE(26362), t41578, uint32_t(2)); }); });
(void)({ const Value t41580 = g_23864; ({ const Value t41581[] = {Value(0.5), ({ const Value t41582[] = {col_23862, Value((num(a2_23863) * 0.55))}; call(G.css2_2023, undefined, t41582, uint32_t(2)); })}; invoke(t41580, NM(45), SITE(26363), t41581, uint32_t(2)); }); });
(void)({ const Value t41583 = g_23864; ({ const Value t41584[] = {Value(1.0), ({ const Value t41585[] = {col_23862, Value(0.0)}; call(G.css2_2023, undefined, t41585, uint32_t(2)); })}; invoke(t41583, NM(45), SITE(26364), t41584, uint32_t(2)); }); });
(void)({ const Value t41586 = g_23864; set(c2_21661->v, NM(27), t41586, SITE(26365)); t41586; });
(void)({ const Value t41587 = c2_21661->v; ({ const Value t41588[] = {Value((num(x_23859) - num(r_23861))), Value((num(y_23860) - num(r_23861))), Value((num(r_23861) * 2.0)), Value((num(r_23861) * 2.0))}; invoke(t41587, NM(46), SITE(26366), t41588, uint32_t(4)); }); });
return undefined;
}
// orb 63174
Value f2571(Value o_24216, double r_24217, Value moon3_24218, Value turn8_24191, Value box11_21662, Box* k_21681, Box* here3_21689, Box* L5_21718, Value world_21663, Box* sunEl_21701, Box* c2_21661, Box* view10_21699, Value st6_21664, Box* w_21666, Box* f3_21682, Value cx_24190, Box* yh_21694, Box* RG_21675, Box* ra_21713, Box* rt_21715, Box* rb_21714) { Globals& G = *now_; 
Value p_24219 = ({ Value t42239 = get(o_24216, NM(353), SITE(26710)); f2569(t42239, ({ Value t42238 = get(o_24216, NM(350), SITE(26711)); add(t42238, Value(({ double t42237 = (1.7 * G.RAD7_2154); (t42237 * (1.0 - num(({ const Value t42235[] = {Value(({ Value t42236 = get(o_24216, NM(350), SITE(26712)); (num(t42236) / G.RAD7_2154); })), Value(3.0), Value(20.0)}; call(G.ease_263, undefined, t42235, uint32_t(3)); })))); }))); }), view10_21699, st6_21664, w_21666, f3_21682, cx_24190, yh_21694); });
if (((!truthy(p_24219) || less(get(o_24216, NM(350), SITE(26713)), Value((-0.06)), 0)) || ({ Value t42241 = element(p_24219, 1.0); less(t42241, Value(({ Value t42240 = get(box11_21662, NM(8), SITE(26714)); (num(t42240) - Jmax((9.0 * r_24217), ((118.0 * num(k_21681->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t42242 = listOf(p_24219); Value X_24220 = element(t42242, 0.0); Value Y2_24221 = element(t42242, 1.0); double a2_24222 = ({ double t42250 = ({ double t42247 = ({ double t42245 = (truthy(moon3_24218) ? (1.0 - num(({ const Value t42243[] = {get(here3_21689->v, NM(207), SITE(26715)), Value(0.3), Value(0.85)}; call(G.ease_263, undefined, t42243, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_21689->v, NM(207), SITE(26716)))))); (t42245 * num((truthy(moon3_24218) ? ({ const Value t42244[] = {Value(0.4), Value(1.0), get(L5_21718->v, NM(352), SITE(26717))}; call(G.mix3_261, undefined, t42244, uint32_t(3)); }) : Value(1.0)))); }); (t42247 * (1.0 - num(({ const Value t42246[] = {get(L5_21718->v, NM(1209), SITE(26718)), Value((truthy(moon3_24218) ? 0.1 : 0.35)), Value((truthy(moon3_24218) ? 0.6 : 0.95))}; call(G.ease_263, undefined, t42246, uint32_t(3)); })))); }); (t42250 * (truthy(get(get(world_21663, NM(79), SITE(26720)), NM(159), SITE(26721))) ? (1.0 - ({ Value t42249 = f2533(TX(1913), RG_21675, ra_21713, rt_21715, rb_21714); (num(t42249) * num(({ const Value t42248[] = {Value((-num(get(o_24216, NM(350), SITE(26719))))), Value(0.005), Value(0.055)}; call(G.ease_263, undefined, t42248, uint32_t(3)); }))); })) : 1.0)); }); double low9_24223 = (1.0 - num(({ const Value t42251[] = {get(o_24216, NM(350), SITE(26722)), Value(0.0), Value(0.25)}; call(G.ease_263, undefined, t42251, uint32_t(3)); })));
if (!truthy(moon3_24218)) {
{
double R5_24226 = ({ double t42253 = ((118.0 * num(k_21681->v)) / 11.0); (t42253 * num(({ const Value t42252[] = {Value(0.75), Value(1.0), get(L5_21718->v, NM(821), SITE(26723))}; call(G.mix3_261, undefined, t42252, uint32_t(3)); }))); }); double A4_24227 = ({ double t42256 = (a2_24222 * num(({ const Value t42254[] = {Value(0.3), Value(0.62), get(L5_21718->v, NM(821), SITE(26724))}; call(G.mix3_261, undefined, t42254, uint32_t(3)); }))); (t42256 * num(({ const Value t42255[] = {sunEl_21701->v, Value((-3.4)), Value((-0.4))}; call(G.ease_263, undefined, t42255, uint32_t(3)); }))); }); Value h5_24228 = ({ const Value t42257 = c2_21661->v; ({ const Value t42258[] = {X_24220, Y2_24221, Value(0.0), X_24220, Y2_24221, Value(R5_24226)}; invoke(t42257, NM(44), SITE(26725), t42258, uint32_t(6)); }); }); Value q2_24229 = ({ const Value t42259[] = {get(L5_21718->v, NM(262), SITE(26726)), G.WHITE11_2166, Value((0.35 * num(({ const Value t42260[] = {sunEl_21701->v, Value(0.0), Value(8.0)}; call(G.ease_263, undefined, t42260, uint32_t(3)); }))))}; call(G.mixc2_2024, undefined, t42259, uint32_t(3)); });
(void)({ const Value t42261 = h5_24228; ({ const Value t42262[] = {Value(0.0), ({ const Value t42263[] = {q2_24229, Value(A4_24227)}; call(G.css2_2023, undefined, t42263, uint32_t(2)); })}; invoke(t42261, NM(45), SITE(26727), t42262, uint32_t(2)); }); });
(void)({ const Value t42264 = h5_24228; ({ const Value t42265[] = {Value(0.1), ({ const Value t42266[] = {q2_24229, Value((A4_24227 * 0.62))}; call(G.css2_2023, undefined, t42266, uint32_t(2)); })}; invoke(t42264, NM(45), SITE(26728), t42265, uint32_t(2)); }); });
(void)({ const Value t42267 = h5_24228; ({ const Value t42268[] = {Value(0.3), ({ const Value t42269[] = {get(L5_21718->v, NM(262), SITE(26729)), Value((A4_24227 * 0.25))}; call(G.css2_2023, undefined, t42269, uint32_t(2)); })}; invoke(t42267, NM(45), SITE(26730), t42268, uint32_t(2)); }); });
(void)({ const Value t42270 = h5_24228; ({ const Value t42271[] = {Value(0.62), ({ const Value t42272[] = {get(L5_21718->v, NM(262), SITE(26731)), Value((A4_24227 * 0.06))}; call(G.css2_2023, undefined, t42272, uint32_t(2)); })}; invoke(t42270, NM(45), SITE(26732), t42271, uint32_t(2)); }); });
(void)({ const Value t42273 = h5_24228; ({ const Value t42274[] = {Value(1.0), ({ const Value t42275[] = {get(L5_21718->v, NM(262), SITE(26733)), Value(0.0)}; call(G.css2_2023, undefined, t42275, uint32_t(2)); })}; invoke(t42273, NM(45), SITE(26734), t42274, uint32_t(2)); }); });
(void)({ const Value t42276 = h5_24228; set(c2_21661->v, NM(27), t42276, SITE(26735)); t42276; });
(void)({ const Value t42277 = c2_21661->v; ({ const Value t42278[] = {Value((num(X_24220) - R5_24226)), Value((num(Y2_24221) - R5_24226)), Value((2.0 * R5_24226)), Value((2.0 * R5_24226))}; invoke(t42277, NM(46), SITE(26736), t42278, uint32_t(4)); }); });
}
}
Value gl_24224 = ({ const Value t42279 = c2_21661->v; ({ const Value t42280[] = {X_24220, Y2_24221, Value((r_24217 * 0.6)), X_24220, Y2_24221, Value((r_24217 * 9.0))}; invoke(t42279, NM(44), SITE(26737), t42280, uint32_t(6)); }); }); Value col_24225 = (truthy(moon3_24218) ? ({ const Value t42281[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_24223)}; call(G.mixc2_2024, undefined, t42281, uint32_t(3)); }) : get(L5_21718->v, NM(262), SITE(26738)));
{
double g0_24230 = ((truthy(moon3_24218) ? ({ double t42282 = (0.26 * num(get(L5_21718->v, NM(352), SITE(26739)))); (t42282 * num(get(o_24216, NM(225), SITE(26740)))); }) : 0.2) * a2_24222);
(void)({ const Value t42283 = gl_24224; ({ const Value t42284[] = {Value(0.0), ({ const Value t42285[] = {col_24225, Value(g0_24230)}; call(G.css2_2023, undefined, t42285, uint32_t(2)); })}; invoke(t42283, NM(45), SITE(26741), t42284, uint32_t(2)); }); });
if (truthy(moon3_24218)) {
{
(void)({ const Value t42286 = gl_24224; ({ const Value t42287[] = {Value(0.12), ({ const Value t42288[] = {col_24225, Value((g0_24230 * 0.52))}; call(G.css2_2023, undefined, t42288, uint32_t(2)); })}; invoke(t42286, NM(45), SITE(26742), t42287, uint32_t(2)); }); });
(void)({ const Value t42289 = gl_24224; ({ const Value t42290[] = {Value(0.3), ({ const Value t42291[] = {col_24225, Value((g0_24230 * 0.22))}; call(G.css2_2023, undefined, t42291, uint32_t(2)); })}; invoke(t42289, NM(45), SITE(26743), t42290, uint32_t(2)); }); });
(void)({ const Value t42292 = gl_24224; ({ const Value t42293[] = {Value(0.6), ({ const Value t42294[] = {col_24225, Value((g0_24230 * 0.06))}; call(G.css2_2023, undefined, t42294, uint32_t(2)); })}; invoke(t42292, NM(45), SITE(26744), t42293, uint32_t(2)); }); });
}
}
(void)({ const Value t42295 = gl_24224; ({ const Value t42296[] = {Value(1.0), ({ const Value t42297[] = {col_24225, Value(0.0)}; call(G.css2_2023, undefined, t42297, uint32_t(2)); })}; invoke(t42295, NM(45), SITE(26745), t42296, uint32_t(2)); }); });
}
(void)({ const Value t42298 = gl_24224; set(c2_21661->v, NM(27), t42298, SITE(26746)); t42298; });
(void)({ const Value t42299 = c2_21661->v; ({ const Value t42300[] = {Value((num(X_24220) - (r_24217 * 9.0))), Value((num(Y2_24221) - (r_24217 * 9.0))), Value((r_24217 * 18.0)), Value((r_24217 * 18.0))}; invoke(t42299, NM(46), SITE(26747), t42300, uint32_t(4)); }); });
(void)({ Value t42303 = c2_21661->v; ({ const Value t42302 = ({ const Value t42301[] = {col_24225, Value((0.95 * a2_24222))}; call(G.css2_2023, undefined, t42301, uint32_t(2)); }); set(t42303, NM(27), t42302, SITE(26748)); t42302; }); });
if (!truthy(moon3_24218)) {
{
double seen2_24231 = (a2_24222 * (1.0 - num(({ const Value t42304[] = {get(here3_21689->v, NM(207), SITE(26749)), Value(0.5), Value(0.85)}; call(G.ease_263, undefined, t42304, uint32_t(3)); }))));
if ((seen2_24231 < 0.01)) {
return undefined;
}
double R5_24232 = (r_24217 * 1.5); Value q2_24233 = ({ const Value t42305 = c2_21661->v; ({ const Value t42306[] = {X_24220, Y2_24221, Value(0.0), X_24220, Y2_24221, Value(R5_24232)}; invoke(t42305, NM(44), SITE(26750), t42306, uint32_t(6)); }); }); Value core2_24234 = ({ const Value t42307[] = {get(L5_21718->v, NM(262), SITE(26751)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t42308[] = {Value(0.45), Value(0.95), ({ const Value t42309[] = {sunEl_21701->v, Value((-2.2)), Value(2.2)}; call(G.ease_263, undefined, t42309, uint32_t(3)); })}; call(G.mix3_261, undefined, t42308, uint32_t(3)); })}; call(G.mixc2_2024, undefined, t42307, uint32_t(3)); });
(void)({ const Value t42310 = q2_24233; ({ const Value t42311[] = {Value(0.0), ({ const Value t42312[] = {core2_24234, Value(seen2_24231)}; call(G.css2_2023, undefined, t42312, uint32_t(2)); })}; invoke(t42310, NM(45), SITE(26752), t42311, uint32_t(2)); }); });
(void)({ const Value t42313 = q2_24233; ({ const Value t42314[] = {Value(0.46), ({ const Value t42315[] = {core2_24234, Value(seen2_24231)}; call(G.css2_2023, undefined, t42315, uint32_t(2)); })}; invoke(t42313, NM(45), SITE(26753), t42314, uint32_t(2)); }); });
(void)({ const Value t42316 = q2_24233; ({ const Value t42317[] = {Value(0.64), ({ const Value t42318[] = {({ const Value t42319[] = {core2_24234, get(L5_21718->v, NM(262), SITE(26754)), Value(0.35)}; call(G.mixc2_2024, undefined, t42319, uint32_t(3)); }), Value((0.82 * seen2_24231))}; call(G.css2_2023, undefined, t42318, uint32_t(2)); })}; invoke(t42316, NM(45), SITE(26755), t42317, uint32_t(2)); }); });
(void)({ const Value t42320 = q2_24233; ({ const Value t42321[] = {Value(0.8), ({ const Value t42322[] = {get(L5_21718->v, NM(262), SITE(26756)), Value((0.3 * seen2_24231))}; call(G.css2_2023, undefined, t42322, uint32_t(2)); })}; invoke(t42320, NM(45), SITE(26757), t42321, uint32_t(2)); }); });
(void)({ const Value t42323 = q2_24233; ({ const Value t42324[] = {Value(1.0), ({ const Value t42325[] = {get(L5_21718->v, NM(262), SITE(26758)), Value(0.0)}; call(G.css2_2023, undefined, t42325, uint32_t(2)); })}; invoke(t42323, NM(45), SITE(26759), t42324, uint32_t(2)); }); });
(void)({ const Value t42326 = q2_24233; set(c2_21661->v, NM(27), t42326, SITE(26760)); t42326; });
(void)({ const Value t42327 = c2_21661->v; invoke(t42327, NM(180), SITE(26761), nullptr, uint32_t(0)); });
(void)({ const Value t42328 = c2_21661->v; ({ const Value t42329[] = {X_24220, Y2_24221, Value(R5_24232), Value(0.0), Value(G.TAU35_2153)}; invoke(t42328, NM(196), SITE(26762), t42329, uint32_t(5)); }); });
(void)({ const Value t42330 = c2_21661->v; invoke(t42330, NM(182), SITE(26763), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t42337 = c2_21661->v; ({ const Value t42336 = ({ const Value t42331[] = {({ const Value t42332[] = {col_24225, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc2_2024, undefined, t42332, uint32_t(3)); }), Value(({ double t42335 = ((0.05 + (0.045 * (1.0 - num(({ const Value t42333[] = {get(o_24216, NM(225), SITE(26764)), Value(0.02), Value(0.35)}; call(G.ease_263, undefined, t42333, uint32_t(3)); }))))) * a2_24222); (t42335 * num(({ const Value t42334[] = {get(L5_21718->v, NM(352), SITE(26765)), Value(0.3), Value(1.0)}; call(G.ease_263, undefined, t42334, uint32_t(3)); }))); }))}; call(G.css2_2023, undefined, t42331, uint32_t(2)); }); set(t42337, NM(27), t42336, SITE(26766)); t42336; }); });
(void)({ const Value t42338 = c2_21661->v; invoke(t42338, NM(180), SITE(26767), nullptr, uint32_t(0)); });
(void)({ const Value t42339 = c2_21661->v; ({ const Value t42340[] = {X_24220, Y2_24221, Value(r_24217), Value(0.0), Value(G.TAU35_2153)}; invoke(t42339, NM(196), SITE(26768), t42340, uint32_t(5)); }); });
(void)({ const Value t42341 = c2_21661->v; invoke(t42341, NM(182), SITE(26769), nullptr, uint32_t(0)); });
(void)({ const Value t42342 = c2_21661->v; invoke(t42342, NM(35), SITE(26770), nullptr, uint32_t(0)); });
(void)({ const Value t42343 = c2_21661->v; ({ const Value t42344[] = {X_24220, Y2_24221}; invoke(t42343, NM(201), SITE(26771), t42344, uint32_t(2)); }); });
(void)({ const Value t42345 = c2_21661->v; ({ const Value t42346[] = {Value(({ double t42348 = ((truthy(get(o_24216, NM(554), SITE(26772))) ? 1.0 : (-1.0)) * 0.55); (t42348 * (1.0 - num(({ const Value t42347[] = {get(o_24216, NM(350), SITE(26773)), Value(0.0), Value(1.0)}; call(G.ease_263, undefined, t42347, uint32_t(3)); })))); }))}; invoke(t42345, NM(629), SITE(26774), t42346, uint32_t(1)); }); });
if (!truthy(get(o_24216, NM(554), SITE(26775)))) {
(void)({ const Value t42349 = c2_21661->v; ({ const Value t42350[] = {Value((-1.0)), Value(1.0)}; invoke(t42349, NM(176), SITE(26776), t42350, uint32_t(2)); }); });
}
(void)({ Value t42354 = c2_21661->v; ({ const Value t42353 = ({ const Value t42351[] = {(less(get(o_24216, NM(225), SITE(26777)), Value(0.4), 0) ? ({ const Value t42352[] = {col_24225, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc2_2024, undefined, t42352, uint32_t(3)); }) : col_24225), Value(Jmin(1.0, ((less(get(o_24216, NM(225), SITE(26778)), Value(0.4), 0) ? 1.3 : 0.95) * a2_24222)))}; call(G.css2_2023, undefined, t42351, uint32_t(2)); }); set(t42354, NM(27), t42353, SITE(26779)); t42353; }); });
(void)({ const Value t42355 = c2_21661->v; invoke(t42355, NM(180), SITE(26780), nullptr, uint32_t(0)); });
(void)({ const Value t42356 = c2_21661->v; ({ const Value t42357[] = {Value(0.0), Value(0.0), Value(r_24217), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t42356, NM(196), SITE(26781), t42357, uint32_t(5)); }); });
(void)({ const Value t42358 = c2_21661->v; ({ const Value t42359[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_24216, NM(225), SITE(26782))))))) * r_24217)), Value(r_24217), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_24216, NM(225), SITE(26783)), Value(0.5), 0))}; invoke(t42358, NM(181), SITE(26784), t42359, uint32_t(8)); }); });
(void)({ const Value t42360 = c2_21661->v; invoke(t42360, NM(182), SITE(26785), nullptr, uint32_t(0)); });
(void)({ const Value t42361 = c2_21661->v; invoke(t42361, NM(40), SITE(26786), nullptr, uint32_t(0)); });
return undefined;
}
// thing 63625
Value w2595(const Call& c) { (void)c;   Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_21663 = c.fn->held_()[4]; Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_21748 = c.fn->held_()[8]; const Value line__21758 = c.fn->held_()[9]; Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_21662 = c.fn->held_()[18]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_21664 = c.fn->held_()[24]; Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__21677 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_24308 = c[0]; 
return f2377(q2_24308, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, airy2_21759, tone3_21761, L5_21718, MATS_21748, line__21758, win3_21740, c2_21661, time_21676, bot_21695, big4_21765, here3_21689, land2_21679, turn7_21678, box11_21662, right2_21696, hour_21736, k_21681, carX_21692, s2_21684, st6_21664, yh_21694, H0_21691, ground7_21754, gone__21677, keep4_21772, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, X02_21796, X12_21797, line10_21757, pale2_21756, white2_21712, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768);
}
// r 70812
Value f2723(double e_25031, Value sd_25014, Value n3_25001, Box* i_25021) { Globals& G = *now_; 
return ({ const Value t43657[] = {sd_25014, Value(((1700.0 + (num(n3_25001) * 20.0)) + e_25031)), i_25021->v}; call(G.hash_264, undefined, t43657, uint32_t(3)); });
}
// function 70998
Value w2749(const Call& c) { (void)c;   const Value c2_25185 = c.fn->held_()[0]; const double d_25203 = num(c.fn->held_()[1]);  Value p_25204 = c[0]; Value i_25205 = c[1]; 
return ({ const Value t43988 = c2_25185; const Value t43989 = element(t43988, (truthy(i_25205) ? TX(116) : TX(117))); ({ const Value t43990[] = {element(p_25204, 0.0), Value((num(element(p_25204, 1.0)) - d_25203))}; call(t43989, t43988, t43990, uint32_t(2)); }); });
}
// function 71012
Value w2751(const Call& c) { (void)c;   const Value c2_25185 = c.fn->held_()[0];  Value p_25210 = c[0]; Value i_25211 = c[1]; 
return ({ const Value t43994 = c2_25185; const Value t43995 = element(t43994, (truthy(i_25211) ? TX(116) : TX(117))); ({ const Value t43996[] = {element(p_25210, 0.0), element(p_25210, 1.0)}; call(t43995, t43994, t43996, uint32_t(2)); }); });
}
// tinhouse 78466
Value w2913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26322 = c[0]; Value P15_26323 = c[1]; Value mat5_26324 = c[2]; Value s2_26325 = c[3]; Value t46431 = c[4]; if (t46431.undef()) t46431 = Value(object()); const Value t46432 = t46431; needObject(t46432); Value t46433 = get(t46432, NM(7), SITE(29420)); if (t46433.undef()) t46433 = Value(0.0); Value x_26326 = t46433; Value t46434 = get(t46432, NM(4), SITE(29421)); if (t46434.undef()) t46434 = Value(7.0); Value w_26327 = t46434; Value t46435 = get(t46432, NM(203), SITE(29422)); if (t46435.undef()) t46435 = Value(2.6); Value h4_26328 = t46435; Value t46436 = get(t46432, NM(367), SITE(29423)); if (t46436.undef()) t46436 = ({ Value t46438 = G.STRONG_2621; element(t46438, double(i32((num(({ const Value t46437[] = {s2_26325, Value(1.0)}; call(G.hash_264, undefined, t46437, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall6_26329 = t46436; Value roof6_26330 = get(t46432, NM(279), SITE(29424)); Value t46439 = get(t46432, NM(225), SITE(29425)); if (t46439.undef()) t46439 = Value(0.0); Value lit8_26331 = t46439; Value t46440 = get(t46432, NM(1649), SITE(29426)); if (t46440.undef()) t46440 = Value(less(({ const Value t46441[] = {s2_26325, Value(2.0)}; call(G.hash_264, undefined, t46441, uint32_t(2)); }), Value(0.5), 0)); Value veranda_26332 = t46440; 
Value rc_26334 = ({ const Value t46443 = roof6_26330; truthy(t46443) ? t46443 : ({ Value t46442 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t46442, double(i32((num(f2914(3.0, s2_26325)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t46444 = P15_26323; ({ const Value t46445[] = {x_26326, Value(0.0), w_26327, h4_26328, ({ const Value t46446[] = {wall6_26329}; call(mat5_26324, undefined, t46446, uint32_t(1)); })}; invoke(t46444, NM(113), SITE(29427), t46445, uint32_t(5)); }); });
if (truthy(({ const Value t46447[] = {P15_26323}; call(G.all2_2625, undefined, t46447, uint32_t(1)); }))) {
(void)({ const Value t46448 = P15_26323; ({ const Value t46449[] = {x_26326, Value(0.0), w_26327, Value(0.45), ({ const Value t46450 = K2_26322; ({ const Value t46451[] = {G.BLACK10_2620, Value(0.16)}; invoke(t46450, NM(263), SITE(29428), t46451, uint32_t(2)); }); }), Value(false)}; invoke(t46448, NM(113), SITE(29429), t46449, uint32_t(6)); }); });
}
(void)f2915((num(w_26327) * 0.12), 11.0, K2_26322, P15_26323, x_26326, mat5_26324, s2_26325, lit8_26331);
if (less(w_26327, Value(6.0), 1)) {
(void)f2915((num(w_26327) * 0.72), 12.0, K2_26322, P15_26323, x_26326, mat5_26324, s2_26325, lit8_26331);
}
(void)({ const Value t46452 = P15_26323; ({ const Value t46453[] = {add(x_26326, Value((num(w_26327) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t46454[] = {({ Value t46455 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t46455, double(i32((num(f2914(5.0, s2_26325)) * 3.0)) | i32(0.0))); })}; call(mat5_26324, undefined, t46454, uint32_t(1)); })}; invoke(t46452, NM(113), SITE(29430), t46453, uint32_t(5)); }); });
(void)({ const Value t46456 = P15_26323; ({ const Value t46457[] = {listed({listed({Value((num(x_26326) - 0.4)), Value((num(h4_26328) - 0.05))}), listed({add(x_26326, Value(0.5)), add(h4_26328, Value(1.15))}), listed({Value((num(add(x_26326, w_26327)) - 0.5)), add(h4_26328, Value(1.15))}), listed({add(add(x_26326, w_26327), Value(0.4)), Value((num(h4_26328) - 0.05))})}), ({ const Value t46458[] = {rc_26334}; call(mat5_26324, undefined, t46458, uint32_t(1)); })}; invoke(t46456, NM(275), SITE(29431), t46457, uint32_t(2)); }); });
if (truthy(({ const Value t46459[] = {P15_26323}; call(G.all2_2625, undefined, t46459, uint32_t(1)); }))) {
{
Value l_26339 = Value(array());
{ double a2_26340 = 1.0;
for (; less(Value(a2_26340), w_26327, 0); (void)(a2_26340 = (a2_26340 + 0.7))) {
(void)({ const Value t46461 = l_26339; ({ const Value t46462[] = {listed({listed({add(x_26326, Value(a2_26340)), h4_26328}), listed({add(x_26326, ({ const Value t46463[] = {Value(0.5), Value((num(w_26327) - 0.5)), Value((a2_26340 / num(w_26327)))}; call(G.mix3_261, undefined, t46463, uint32_t(3)); })), add(h4_26328, Value(1.1))})})}; invoke(t46461, NM(2), SITE(29432), t46462, uint32_t(1)); }); });
} }
(void)({ const Value t46464 = P15_26323; ({ const Value t46465[] = {l_26339, ({ const Value t46466 = K2_26322; ({ const Value t46467[] = {G.BLACK10_2620, Value(0.17)}; invoke(t46466, NM(263), SITE(29433), t46467, uint32_t(2)); }); }), Value(0.6)}; invoke(t46464, NM(276), SITE(29434), t46465, uint32_t(3)); }); });
if (less(f2914(6.0, s2_26325), Value(0.5), 0)) {
(void)({ const Value t46468 = P15_26323; ({ const Value t46469[] = {listed({listed({add(x_26326, Value((num(w_26327) * 0.3))), add(h4_26328, Value(0.5))}), listed({add(x_26326, Value((num(w_26327) * 0.34))), add(h4_26328, Value(0.85))}), listed({add(x_26326, Value((num(w_26327) * 0.46))), add(h4_26328, Value(0.8))}), listed({add(x_26326, Value((num(w_26327) * 0.42))), add(h4_26328, Value(0.45))})}), ({ const Value t46470 = K2_26322; ({ const Value t46471[] = {G.BLACK10_2620, Value(0.14)}; invoke(t46470, NM(263), SITE(29435), t46471, uint32_t(2)); }); }), Value(false)}; invoke(t46468, NM(275), SITE(29436), t46469, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_26332)) {
{
(void)({ const Value t46472 = P15_26323; ({ const Value t46473[] = {listed({listed({Value((num(x_26326) - 0.3)), Value((num(h4_26328) - 0.3))}), listed({add(x_26326, Value(0.1)), add(h4_26328, Value(0.15))}), listed({Value((num(add(x_26326, w_26327)) - 0.1)), add(h4_26328, Value(0.15))}), listed({add(add(x_26326, w_26327), Value(0.3)), Value((num(h4_26328) - 0.3))})}), ({ const Value t46474[] = {rc_26334}; call(mat5_26324, undefined, t46474, uint32_t(1)); })}; invoke(t46472, NM(275), SITE(29437), t46473, uint32_t(2)); }); });
(void)({ const Value t46475 = P15_26323; ({ const Value t46476[] = {({ const Value t46477 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t46478[] = {Value(function(w2916, "", 1, {x_26326, w_26327, h4_26328}, 2))}; invoke(t46477, NM(16), SITE(29438), t46478, uint32_t(1)); }); }), ({ const Value t46479[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_26324, undefined, t46479, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_26323, NM(265), SITE(29439))))))}; invoke(t46475, NM(276), SITE(29440), t46476, uint32_t(3)); }); });
}
}
return undefined;
}
// r 86142
Value f3186(Value n3_28617, Value world_28594, Box* i_28611) { Globals& G = *now_; 
return ({ const Value t51295[] = {get(world_28594, NM(137), SITE(32192)), add(Value(2550.0), n3_28617), i_28611->v}; call(G.hash_264, undefined, t51295, uint32_t(3)); });
}
Value w3186(const Call& c) { (void)c; const Value world_28594 = c.fn->held_()[0]; Box* i_28611 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3186(c[0], world_28594, i_28611)); }
// function 91220
Value w3229(const Call& c) { (void)c;   const Value c2_29054 = c.fn->held_()[0]; const Value P15_29046 = c.fn->held_()[1]; const Value a2_29047 = c.fn->held_()[2]; const Value h4_29048 = c.fn->held_()[3];  const Value t52161 = listOf(c[0]); Value x_29063 = element(t52161, 0.0); Value y_29064 = element(t52161, 1.0); Value i_29065 = c[1]; 
return ({ const Value t52162 = c2_29054; const Value t52163 = element(t52162, (truthy(i_29065) ? TX(116) : TX(117))); ({ const Value t52164[] = {({ const Value t52165 = P15_29046; ({ const Value t52166[] = {add(a2_29047, Value((num(x_29063) * num(h4_29048))))}; invoke(t52165, NM(114), SITE(32747), t52166, uint32_t(1)); }); }), ({ const Value t52167 = P15_29046; ({ const Value t52168[] = {Value((num(y_29064) * num(h4_29048)))}; invoke(t52167, NM(271), SITE(32748), t52168, uint32_t(1)); }); })}; call(t52163, t52162, t52164, uint32_t(2)); }); });
}
// r 97450
Value f3360(double n3_30146, Value Q6_30131, Value z_30132, Box* i_30140) { Globals& G = *now_; 
return ({ const Value t54721[] = {get(Q6_30131, NM(137), SITE(34228)), Value((7120.0 + n3_30146)), Value(double(i32(num(z_30132)) | i32(0.0))), i_30140->v}; call(G.hash_264, undefined, t54721, uint32_t(4)); });
}
// function 97976
Value w3412(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; const Value U2_30459 = c.fn->held_()[2]; const Value st6_30446 = c.fn->held_()[3]; const double C7_30537 = num(c.fn->held_()[4]); const Value r_30531 = c.fn->held_()[5]; const Value i_30530 = c.fn->held_()[6];   
return ({ Value t55620 = get(st6_30446, NM(34), SITE(34817)); f3341(K2_30444, Q6_30445, U2_30459, t55620, C7_30537, 54.0, r_30531, i_30530, G.KIOSK_3237); });
}
// function 98090
Value w3440(const Call& c) { (void)c;   const Value K2_30598 = c.fn->held_()[0];  Value q2_30610 = c[0]; 
return ({ const Value t55773 = get(K2_30598, NM(150), SITE(34895)); ({ const Value t55774[] = {q2_30610}; invoke(t55773, NM(42), SITE(34896), t55774, uint32_t(1)); }); });
}
// y 98532
Value f3484(Value X_30908, double h4_30909, Value K2_30891, Value Q6_30892, double z_30893) { 
return ({ const Value t56633 = K2_30891; ({ const Value t56634[] = {add(({ const Value t56635 = Q6_30892; ({ const Value t56636[] = {X_30908}; invoke(t56635, NM(392), SITE(35353), t56636, uint32_t(1)); }); }), Value(h4_30909)), Value(z_30893)}; invoke(t56633, NM(324), SITE(35354), t56634, uint32_t(2)); }); });
}
// census 99052
Value f3539(Value w_31273, Value Q6_31274, Value a2_31275, Value b_31276, Value rec_31277, Value st6_31278) { Globals& G = *now_; if (missing(st6_31278)) st6_31278 = Value(object()); 
double mid5_31279 = (num(add(a2_31275, b_31276)) / 2.0); Value K2_31280 = ({ Obj* t57481 = object(25); t57481->put(NM(1701), rec_31277); t57481->put(NM(150), w_31273); t57481->put(NM(78), Value(mid5_31279)); t57481->put(NM(148), a2_31275); t57481->put(NM(149), b_31276); t57481->put(NM(113), made(SHAPE(104), {a2_31275, Value((-1000000.0))})); t57481->put(NM(327), b_31276); t57481->put(NM(321), Value(0.0)); t57481->put(NM(814), Value(0.0)); t57481->put(NM(202), Value(1.0)); t57481->put(NM(314), Value(0.0)); t57481->put(NM(815), Value(0.0)); t57481->put(NM(323), Value(function(w3540, "PX", 1, {}, 2))); t57481->put(NM(324), Value(function(w3541, "PY", 1, {}, 2))); t57481->put(NM(189), Value(function(w3542, "span", 2, {a2_31275, b_31276}, 2))); t57481->put(NM(160), G.NOTHING_3256); t57481->put(NM(263), Value(function(w3543, "css", 0, {}, 2))); t57481->put(NM(264), Value(function(w3544, "mixc", 1, {}, 2))); t57481->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t57481->put(NM(398), Value(0.0)); t57481->put(NM(133), Value(13.0)); t57481->put(NM(154), Value(20.0)); t57481->put(NM(218), Value(array())); t57481->put(NM(192), made(SHAPE(568), {Value(function(w3545, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t57481, st6_31278); Value{t57481}; });
if (truthy(get(Q6_31274, NM(365), SITE(35934)))) {
(void)f3465(K2_31280, Q6_31274);
} else {
(void)({ Value t57482 = get(Q6_31274, NM(363), SITE(35935)); f3522(K2_31280, Q6_31274, t57482, Value(1000000000.0), Value(0.0), Value(function(w3546, "", 1, {}, 2))); });
}
if (!truthy(get(st6_31278, NM(694), SITE(35936)))) {
(void)f3397(K2_31280, Q6_31274);
}
return undefined;
}
// much 101364
Value w3656(const Call& c) { Globals& G = *now_; (void)c;   const double v_32213 = num(c.fn->held_()[0]); const Value K2_32208 = c.fn->held_()[1];  Value q2_32231 = c[0]; 
return Value(({ Value t59450 = ({ const Value t59448[] = {Value((v_32213 / 26.0))}; call(G.clamp4_260, undefined, t59448, uint32_t(1)); }); (num(t59450) * (0.3 + (0.7 * num(({ const Value t59449[] = {get(get(K2_32208, NM(150), SITE(37135)), NM(137), SITE(37136)), Value(3600.0), Value((num(q2_32231) / 90.0))}; call(G.noise_265, undefined, t59449, uint32_t(3)); }))))); }));
}
// deck 104062
Value f3805(Value K2_33309, Value on13_33310, double Zn_33311, double Zf_33312, double H6_33313) { Globals& G = *now_; if (missing(Zn_33311)) Zn_33311 = 37.5; if (missing(Zf_33312)) Zf_33312 = 46.5; if (missing(H6_33313)) H6_33313 = 13.0; 
const Value t61916 = K2_33309; needObject(t61916); Value c2_33314 = get(t61916, NM(160), SITE(38450)); Value L5_33315 = get(t61916, NM(192), SITE(38451)); Value css12_33316 = get(t61916, NM(263), SITE(38452)); Value mixc17_33317 = get(t61916, NM(264), SITE(38453)); Value world_33318 = get(t61916, NM(150), SITE(38454)); Value PX_33319 = get(t61916, NM(323), SITE(38455)); Value PY_33320 = get(t61916, NM(324), SITE(38456)); Value f3_33321 = get(t61916, NM(202), SITE(38457)); Value dz_33322 = get(t61916, NM(314), SITE(38458)); double S37_33323 = 34.0; double x02_33324 = (num(get(K2_33309, NM(148), SITE(38459))) - 40.0); Value x12_33325 = add(get(K2_33309, NM(149), SITE(38460)), Value(60.0)); double m3_33326 = (num(f3_33321) / num(add(Value(Zn_33311), dz_33322))); Value con_33327 = ({ const Value t61918 = ({ const Value t61917[] = {K2_33309}; call(G.near6_2704, undefined, t61917, uint32_t(1)); }); ({ const Value t61919[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t61918, undefined, t61919, uint32_t(1)); }); }); Value dk_33328 = ({ const Value t61921 = ({ const Value t61920[] = {K2_33309}; call(G.near6_2704, undefined, t61920, uint32_t(1)); }); ({ const Value t61922[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t61921, undefined, t61922, uint32_t(1)); }); }); Value under14_33329 = ({ const Value t61923[] = {({ const Value t61924[] = {({ const Value t61925 = L5_33315; ({ const Value t61926[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t61925, NM(297), SITE(38461), t61926, uint32_t(1)); }); }), get(L5_33315, NM(79), SITE(38462)), Value(0.3)}; call(mixc17_33317, undefined, t61924, uint32_t(3)); })}; call(css12_33316, undefined, t61923, uint32_t(1)); }); Value runs5_33330 = Value(array()); double far8_33331 = 476.0; double end2_33332 = (std::ceil((num(add(x12_33325, Value(far8_33331))) / S37_33323)) * S37_33323);
Value a2_33333 = null;
{ double X_33334 = (std::floor(((x02_33324 - far8_33331) / S37_33323)) * S37_33323);
for (; (X_33334 <= end2_33332); (void)(X_33334 = (X_33334 + S37_33323))) {
{
Value q2_33335 = ({ const bool t61929 = (X_33334 < end2_33332); !t61929 ? Value(t61929) : ({ const Value t61928[] = {Value((X_33334 + (S37_33323 / 2.0)))}; call(on13_33310, undefined, t61928, uint32_t(1)); }); });
if (truthy(({ const Value t61930 = q2_33335; !truthy(t61930) ? t61930 : Value(equal(a2_33333, null)); }))) {
(void)(a2_33333 = Value(X_33334));
}
if ((!truthy(q2_33335) && !equal(a2_33333, null))) {
{
if ((((({ double t61931 = X_33334; (t61931 - num(a2_33333)); }) > 400.0) && (X_33334 > x02_33324)) && less(a2_33333, x12_33325, 0))) {
(void)({ const Value t61932 = runs5_33330; ({ const Value t61933[] = {listed({a2_33333, Value(X_33334)})}; invoke(t61932, NM(2), SITE(38463), t61933, uint32_t(1)); }); });
}
(void)(a2_33333 = null);
}
}
}
} }
for (Walk t61934(runs5_33330); t61934.next();) { const Value t61935 = listOf(t61934.now()); Value a0_33336 = element(t61935, 0.0); Value b0_33337 = element(t61935, 1.0);
{
Value zn_33339 = Value(function(w3807, "zn", 1, {Value(Zn_33311), Value(H6_33313), a0_33336, b0_33337}, 2)); Value wall6_33341 = Value(function(w3809, "wall6", 1, {Value(H6_33313), a0_33336, b0_33337}, 2)); Value l_33342 = Value(array()); double v0_33343 = Jmax(num(a0_33336), (std::floor((x02_33324 / S37_33323)) * S37_33323)); double v1_33344 = Jmin(num(b0_33337), num(x12_33325));
{ double X_33354 = v0_33343;
for (; (X_33354 < v1_33344); (void)(X_33354 = (X_33354 + 8.5))) {
(void)({ const Value t61937 = l_33342; ({ const Value t61938[] = {Value(X_33354)}; invoke(t61937, NM(2), SITE(38464), t61938, uint32_t(1)); }); });
} }
(void)({ const Value t61939 = l_33342; ({ const Value t61940[] = {Value(v1_33344)}; invoke(t61939, NM(2), SITE(38465), t61940, uint32_t(1)); }); });
if (less(lengthOf(l_33342, SITE(38466)), Value(2.0), 0)) {
continue;
}
{ double X_33355 = (v0_33343 + (S37_33323 / 2.0));
for (; (X_33355 < v1_33344); (void)(X_33355 = (X_33355 + S37_33323))) {
{
double h4_33356 = f3806(Value(X_33355), H6_33313, a0_33336, b0_33337);
if ((h4_33356 < 5.4)) {
continue;
}
Value P15_33357 = ({ const Value t61942[] = {K2_33309, ({ const Value t61943[] = {Value(X_33355), Value((Zf_33312 - 1.0))}; call(PX_33319, undefined, t61943, uint32_t(2)); }), ({ const Value t61944[] = {({ const Value t61945 = world_33318; ({ const Value t61946[] = {Value(X_33355)}; invoke(t61945, NM(42), SITE(38467), t61946, uint32_t(1)); }); }), Value((Zf_33312 - 1.0))}; call(PY_33320, undefined, t61944, uint32_t(2)); }), Value((num(f3_33321) / num(add(Value((Zf_33312 - 1.0)), dz_33322))))}; call(G.pen6_3427, undefined, t61942, uint32_t(4)); }); double w_33358 = ((h4_33356 < (H6_33313 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t61947 = P15_33357; ({ const Value t61948[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_33356 - 3.0))}), listed({Value((-w_33358)), Value((h4_33356 - 0.8))}), listed({Value(w_33358), Value((h4_33356 - 0.8))}), listed({Value(1.0), Value((h4_33356 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_33327}; invoke(t61947, NM(275), SITE(38468), t61948, uint32_t(2)); }); });
(void)({ const Value t61949 = P15_33357; ({ const Value t61950[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t61952 = ({ const Value t61951[] = {K2_33309}; call(G.near6_2704, undefined, t61951, uint32_t(1)); }); ({ const Value t61953[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t61952, undefined, t61953, uint32_t(1)); }); })}; invoke(t61949, NM(113), SITE(38469), t61950, uint32_t(5)); }); });
(void)({ const Value t61954 = P15_33357; ({ const Value t61955[] = {({ const Value t61956 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61957[] = {Value(function(w3810, "", 1, {}, 2))}; invoke(t61956, NM(16), SITE(38470), t61957, uint32_t(1)); }); }), ({ const Value t61959 = ({ const Value t61958[] = {K2_33309}; call(G.near6_2704, undefined, t61958, uint32_t(1)); }); ({ const Value t61960[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t61959, undefined, t61960, uint32_t(1)); }); }), Value(2.0)}; invoke(t61954, NM(276), SITE(38471), t61955, uint32_t(3)); }); });
}
} }
Value back6_33346 = Value(function(w3813, "back6", 0, {Value(Zf_33312)}, 2));
(void)f3811(zn_33339, wall6_33341, back6_33346, wall6_33341, under14_33329, c2_33314, l_33342, PX_33319, PY_33320, world_33318);
(void)({ const Value t61961 = c2_33314; invoke(t61961, NM(180), SITE(38472), nullptr, uint32_t(0)); });
{ double X_33370 = v0_33343;
for (; (X_33370 < v1_33344); (void)(X_33370 = (X_33370 + (S37_33323 / 4.0)))) {
if (truthy(f3809(Value(X_33370), H6_33313, a0_33336, b0_33337))) {
{
(void)({ const Value t61963 = c2_33314; ({ const Value t61964[] = {({ const Value t61965[] = {Value(X_33370), Value(f3807(Value(X_33370), Zn_33311, H6_33313, a0_33336, b0_33337))}; call(PX_33319, undefined, t61965, uint32_t(2)); }), ({ double t61966 = X_33370; double t61967 = f3807(Value(X_33370), Zn_33311, H6_33313, a0_33336, b0_33337); f3808(Value(t61966), Value(t61967), Value(f3809(Value(X_33370), H6_33313, a0_33336, b0_33337)), PY_33320, world_33318); })}; invoke(t61963, NM(187), SITE(38473), t61964, uint32_t(2)); }); });
(void)({ const Value t61968 = c2_33314; ({ const Value t61969[] = {({ const Value t61970[] = {Value(X_33370), Value(Zf_33312)}; call(PX_33319, undefined, t61970, uint32_t(2)); }), ({ double t61971 = X_33370; f3808(Value(t61971), Value(Zf_33312), Value(f3809(Value(X_33370), H6_33313, a0_33336, b0_33337)), PY_33320, world_33318); })}; invoke(t61968, NM(186), SITE(38474), t61969, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t61973 = ({ const Value t61972[] = {G.BLACK21_3419, Value(0.22)}; call(css12_33316, undefined, t61972, uint32_t(2)); }); set(c2_33314, NM(179), t61973, SITE(38475)); t61973; });
(void)({ const double t61974 = 1.0; set(c2_33314, NM(183), Value(t61974), SITE(38476)); t61974; });
(void)({ const Value t61975 = c2_33314; invoke(t61975, NM(184), SITE(38477), nullptr, uint32_t(0)); });
if (truthy(({ const Value t61976 = l_33342; ({ const Value t61977[] = {Value(function(w3816, "", 1, {Value(H6_33313), a0_33336, b0_33337}, 2))}; invoke(t61976, NM(56), SITE(38478), t61977, uint32_t(1)); }); }))) {
{
(void)({ Value t61978 = f3814(1.0, H6_33313, a0_33336, b0_33337); f3811(back6_33346, t61978, back6_33346, f3814((-0.2), H6_33313, a0_33336, b0_33337), dk_33328, c2_33314, l_33342, PX_33319, PY_33320, world_33318); });
(void)({ Value t61982 = f3814(0.0, H6_33313, a0_33336, b0_33337); Value t61983 = f3814(0.0, H6_33313, a0_33336, b0_33337); f3811(zn_33339, t61982, back6_33346, t61983, ({ const Value t61980 = ({ const Value t61979[] = {K2_33309}; call(G.near6_2704, undefined, t61979, uint32_t(1)); }); ({ const Value t61981[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t61980, undefined, t61981, uint32_t(1)); }); }), c2_33314, l_33342, PX_33319, PY_33320, world_33318); });
}
}
{ double e_33372 = 0.0;
for (; (e_33372 < 12.0); (e_33372 = (e_33372 + 1.0))) {
{
double way4_33373 = 520.0; double v_33374 = (truthy(double(i32(e_33372) & i32(1.0))) ? 15.5 : (-14.5)); Value X_33375 = ({ double t61989 = (std::floor((num(get(K2_33309, NM(78), SITE(38479))) / way4_33373)) * way4_33373); add(Value(t61989), ({ const Value t61985[] = {Value(({ double t61988 = ({ double t61986 = (num(get(K2_33309, NM(154), SITE(38480))) * v_33374); (t61986 + ((e_33372 * way4_33373) / 12.0)); }); (t61988 + (23.0 * num(({ const Value t61987[] = {Value(5.0), Value(e_33372)}; call(G.hash_264, undefined, t61987, uint32_t(2)); })))); })), Value(way4_33373)}; call(G.mod2_3490, undefined, t61985, uint32_t(2)); })); }); Value q2_33376 = (less(X_33375, Value((num(get(K2_33309, NM(78), SITE(38482))) - (way4_33373 / 2.0))), 0) ? add(X_33375, Value(way4_33373)) : (less(X_33375, add(get(K2_33309, NM(78), SITE(38481)), Value((way4_33373 / 2.0))), 1) ? Value((num(X_33375) - way4_33373)) : X_33375)); Value seen2_33377 = ({ const Value t61990[] = {Value(({ double t61991 = (num(q2_33376) - num(a0_33336)); Jmin(t61991, (num(b0_33337) - num(q2_33376))); })), Value(8.0), Value(34.0)}; call(G.ease_263, undefined, t61990, uint32_t(3)); });
if (((less(q2_33376, Value(v0_33343), 0) || less(q2_33376, Value(v1_33344), 1)) || less(seen2_33377, Value(0.02), 0))) {
continue;
}
double z_33378 = ({ double t61992 = (truthy(double(i32(e_33372) & i32(1.0))) ? 40.0 : 44.0); Jmax(t61992, (f3807(q2_33376, Zn_33311, H6_33313, a0_33336, b0_33337) + 1.4)); }); bool big4_33379 = less(({ const Value t61993[] = {Value(6.0), Value(e_33372)}; call(G.hash_264, undefined, t61993, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t61994 = c2_33314; invoke(t61994, NM(35), SITE(38483), nullptr, uint32_t(0)); });
(void)({ const Value t61995 = c2_33314; const Value t61997 = get(t61995, NM(30), SITE(38484)); const double t61998 = (num(t61997) * num(seen2_33377)); set(t61995, NM(30), Value(t61998), SITE(38485)); t61998; });
(void)({ const Value t61999 = c2_33314; ({ const Value t62000[] = {({ const Value t62001[] = {q2_33376, Value(z_33378)}; call(PX_33319, undefined, t62001, uint32_t(2)); }), f3808(q2_33376, Value(z_33378), Value(f3806(q2_33376, H6_33313, a0_33336, b0_33337)), PY_33320, world_33318)}; invoke(t61999, NM(201), SITE(38486), t62000, uint32_t(2)); }); });
(void)({ const Value t62002 = c2_33314; ({ const Value t62003[] = {Value((-std::atan((({ double t62004 = f3806(add(q2_33376, Value(2.0)), H6_33313, a0_33336, b0_33337); (t62004 - f3806(Value((num(q2_33376) - 2.0)), H6_33313, a0_33336, b0_33337)); }) / 4.0))))}; invoke(t62002, NM(629), SITE(38487), t62003, uint32_t(1)); }); });
Value P15_33380 = ({ const Value t62005[] = {K2_33309, Value(0.0), Value(0.0), Value((num(f3_33321) / num(add(Value(z_33378), dz_33322))))}; call(G.pen6_3427, undefined, t62005, uint32_t(4)); });
(void)({ const Value t62006 = P15_33380; ({ const Value t62007[] = {Value((-3.0)), Value(0.0), Value((big4_33379 ? 7.0 : 4.2)), Value((big4_33379 ? 3.2 : 1.7)), ({ const Value t62009 = ({ const Value t62008[] = {K2_33309}; call(G.near6_2704, undefined, t62008, uint32_t(1)); }); ({ const Value t62010[] = {(big4_33379 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t62012 = G.BAND_3423; element(t62012, double(i32((num(({ const Value t62011[] = {Value(7.0), Value(e_33372)}; call(G.hash_264, undefined, t62011, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t62009, undefined, t62010, uint32_t(1)); }); })}; invoke(t62006, NM(113), SITE(38488), t62007, uint32_t(5)); }); });
if (less(({ const Value t62013[] = {K2_33309}; call(G.eve3_3436, undefined, t62013, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62014[] = {K2_33309, ({ const Value t62015 = P15_33380; ({ const Value t62016[] = {Value(((v_33374 > 0.0) ? (big4_33379 ? 4.0 : 1.2) : (-3.0)))}; invoke(t62015, NM(114), SITE(38489), t62016, uint32_t(1)); }); }), ({ const Value t62017 = P15_33380; ({ const Value t62018[] = {Value(1.0)}; invoke(t62017, NM(271), SITE(38490), t62018, uint32_t(1)); }); }), Value((2.6 * num(get(P15_33380, NM(265), SITE(38491))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t62019[] = {K2_33309}; call(G.eve3_3436, undefined, t62019, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t62014, uint32_t(6)); });
}
(void)({ const Value t62020 = c2_33314; invoke(t62020, NM(40), SITE(38492), nullptr, uint32_t(0)); });
}
} }
(void)f3811(zn_33339, f3814(1.0, H6_33313, a0_33336, b0_33337), zn_33339, wall6_33341, con_33327, c2_33314, l_33342, PX_33319, PY_33320, world_33318);
(void)({ const Value t62021 = c2_33314; invoke(t62021, NM(180), SITE(38493), nullptr, uint32_t(0)); });
(void)({ const Value t62022 = l_33342; ({ const Value t62023[] = {Value(function(w3817, "", 2, {c2_33314, PX_33319, zn_33339, Value(Zn_33311), Value(H6_33313), a0_33336, b0_33337, PY_33320, world_33318}, 2))}; invoke(t62022, NM(21), SITE(38494), t62023, uint32_t(1)); }); });
(void)({ const Value t62025 = ({ const Value t62024[] = {G.BLACK21_3419, Value(0.28)}; call(css12_33316, undefined, t62024, uint32_t(2)); }); set(c2_33314, NM(179), t62025, SITE(38495)); t62025; });
(void)({ const double t62026 = 1.0; set(c2_33314, NM(183), Value(t62026), SITE(38496)); t62026; });
(void)({ const Value t62027 = c2_33314; invoke(t62027, NM(184), SITE(38497), nullptr, uint32_t(0)); });
(void)({ Value t62028 = f3814(1.1, H6_33313, a0_33336, b0_33337); f3811(zn_33339, t62028, zn_33339, f3814(1.0, H6_33313, a0_33336, b0_33337), dk_33328, c2_33314, l_33342, PX_33319, PY_33320, world_33318); });
(void)({ const Value t62029 = c2_33314; invoke(t62029, NM(180), SITE(38498), nullptr, uint32_t(0)); });
{ double X_33383 = v0_33343;
for (; (X_33383 < v1_33344); (void)(X_33383 = (X_33383 + 8.5))) {
{
(void)({ const Value t62031 = c2_33314; ({ const Value t62032[] = {({ const Value t62033[] = {Value(X_33383), Value(f3807(Value(X_33383), Zn_33311, H6_33313, a0_33336, b0_33337))}; call(PX_33319, undefined, t62033, uint32_t(2)); }), ({ double t62034 = X_33383; double t62035 = f3807(Value(X_33383), Zn_33311, H6_33313, a0_33336, b0_33337); f3808(Value(t62034), Value(t62035), Value((f3806(Value(X_33383), H6_33313, a0_33336, b0_33337) + 1.0)), PY_33320, world_33318); })}; invoke(t62031, NM(187), SITE(38499), t62032, uint32_t(2)); }); });
(void)({ const Value t62036 = c2_33314; ({ const Value t62037[] = {({ const Value t62038[] = {Value(X_33383), Value(f3807(Value(X_33383), Zn_33311, H6_33313, a0_33336, b0_33337))}; call(PX_33319, undefined, t62038, uint32_t(2)); }), ({ double t62039 = X_33383; double t62040 = f3807(Value(X_33383), Zn_33311, H6_33313, a0_33336, b0_33337); f3808(Value(t62039), Value(t62040), Value(f3809(Value(X_33383), H6_33313, a0_33336, b0_33337)), PY_33320, world_33318); })}; invoke(t62036, NM(186), SITE(38500), t62037, uint32_t(2)); }); });
}
} }
(void)({ const Value t62042 = ({ const Value t62041[] = {G.BLACK21_3419, Value(0.12)}; call(css12_33316, undefined, t62041, uint32_t(2)); }); set(c2_33314, NM(179), t62042, SITE(38501)); t62042; });
(void)({ const Value t62043 = c2_33314; invoke(t62043, NM(184), SITE(38502), nullptr, uint32_t(0)); });
if (less(({ const Value t62044[] = {K2_33309}; call(G.eve3_3436, undefined, t62044, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_33384 = (std::ceil((v0_33343 / 34.0)) * 34.0);
for (; (X_33384 < v1_33344); (void)(X_33384 = (X_33384 + 34.0))) {
{
double z_33385 = f3807(Value(X_33384), Zn_33311, H6_33313, a0_33336, b0_33337); Value x_33386 = ({ const Value t62046[] = {Value(X_33384), Value(z_33385)}; call(PX_33319, undefined, t62046, uint32_t(2)); }); Value y_33387 = ({ double t62047 = X_33384; f3808(Value(t62047), Value(z_33385), Value((f3806(Value(X_33384), H6_33313, a0_33336, b0_33337) + 8.0)), PY_33320, world_33318); });
(void)({ const Value t62048 = c2_33314; invoke(t62048, NM(180), SITE(38503), nullptr, uint32_t(0)); });
(void)({ const Value t62049 = c2_33314; ({ const Value t62050[] = {x_33386, ({ double t62051 = X_33384; f3808(Value(t62051), Value(z_33385), Value((f3806(Value(X_33384), H6_33313, a0_33336, b0_33337) + 1.0)), PY_33320, world_33318); })}; invoke(t62049, NM(187), SITE(38504), t62050, uint32_t(2)); }); });
(void)({ const Value t62052 = c2_33314; ({ const Value t62053[] = {x_33386, y_33387}; invoke(t62052, NM(186), SITE(38505), t62053, uint32_t(2)); }); });
(void)({ const Value t62054 = c2_33314; ({ const Value t62055[] = {add(x_33386, Value((1.6 * m3_33326))), Value((num(y_33387) - (0.3 * m3_33326)))}; invoke(t62054, NM(186), SITE(38506), t62055, uint32_t(2)); }); });
(void)({ const Value t62056 = dk_33328; set(c2_33314, NM(179), t62056, SITE(38507)); t62056; });
(void)({ const double t62057 = 1.4; set(c2_33314, NM(183), Value(t62057), SITE(38508)); t62057; });
(void)({ const Value t62058 = c2_33314; invoke(t62058, NM(184), SITE(38509), nullptr, uint32_t(0)); });
(void)({ const Value t62059[] = {K2_33309, add(x_33386, Value((1.6 * m3_33326))), y_33387, Value((3.4 * m3_33326)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t62060[] = {K2_33309}; call(G.eve3_3436, undefined, t62060, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t62059, uint32_t(6)); });
}
} }
}
{ double X_33388 = ((std::ceil((v0_33343 / 238.0)) * 238.0) - 178.0);
for (; (X_33388 < v1_33344); (void)(X_33388 = (X_33388 + 238.0))) {
{
if ((((X_33388 < v0_33343) || (f3806(Value((X_33388 - 4.0)), H6_33313, a0_33336, b0_33337) < (H6_33313 - 0.1))) || (f3806(Value((X_33388 + 8.0)), H6_33313, a0_33336, b0_33337) < (H6_33313 - 0.1)))) {
continue;
}
Value P15_33389 = ({ const Value t62062[] = {K2_33309, ({ const Value t62063[] = {Value(X_33388), Value(Zn_33311)}; call(PX_33319, undefined, t62063, uint32_t(2)); }), f3808(Value(X_33388), Value(Zn_33311), Value(H6_33313), PY_33320, world_33318), Value(m3_33326)}; call(G.pen6_3427, undefined, t62062, uint32_t(4)); });
(void)({ const Value t62064 = P15_33389; ({ const Value t62065[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_33328, Value(1.8)}; invoke(t62064, NM(276), SITE(38510), t62065, uint32_t(3)); }); });
(void)f3818(K2_33309, P15_33389, (-1.6), 3.4, 6.8, 3.0, X_33388, undefined);
}
} }
}
}
return undefined;
}
// frontsCity 104460
Value f3850(Value K2_33636) { Globals& G = *now_; 
Value l_33637 = ({ const Value t62693 = listed({Value((num(get(K2_33636, NM(148), SITE(38856))) - 40.0)), get(K2_33636, NM(78), SITE(38857)), add(get(K2_33636, NM(149), SITE(38858)), Value(40.0))}); ({ const Value t62694[] = {Value(function(w3851, "", 1, {K2_33636}, 2))}; invoke(t62693, NM(16), SITE(38859), t62694, uint32_t(1)); }); });
if (truthy(({ const Value t62695 = l_33637; ({ const Value t62696[] = {TX(2340)}; invoke(t62695, NM(306), SITE(38860), t62696, uint32_t(1)); }); }))) {
(void)({ Value t62697 = listed({TX(2340)}); Value t62698 = get(G.cellOf_3519, NM(544), SITE(38861)); f3727(K2_33636, 62.0, 16.0, t62697, t62698, made(SHAPE(500), {Value(true)})); });
}
return undefined;
}
Value w3850(const Call& c) { (void)c;  return Value(f3850(c[0])); }
// function 105497
Value w3930(const Call& c) { (void)c;   const double h4_34272 = num(c.fn->held_()[0]); const Value w_34275 = c.fn->held_()[1]; const Value K2_34269 = c.fn->held_()[2]; const Value s2_34273 = c.fn->held_()[3]; const double a2_34271 = num(c.fn->held_()[4]); const Value P15_34270 = c.fn->held_()[5]; const Value f3_34274 = c.fn->held_()[6];  const Value t64685 = listOf(c[0]); Value q2_34278 = element(t64685, 0.0); Value L__34279 = element(t64685, 1.0); Value e_34280 = c[1]; 
double y_34281 = ((h4_34272 - 0.9) - (num(e_34280) * 1.5)); double d_34282 = ((1.0 - num(w_34275)) * 0.9); Value up6_34285 = Value(array()); Value lo_34286 = Value(array());
{ double i_34289 = 0.0;
for (; (i_34289 <= 6.0); (i_34289 = (i_34289 + 1.0))) {
{
double u_34290 = (i_34289 / 6.0); double k_34291 = ((0.46 * (1.0 - (0.55 * u_34290))) * (0.8 + (0.2 * num(w_34275))));
(void)({ const Value t64687 = up6_34285; ({ const Value t64688[] = {listed({Value(f3932(u_34290, a2_34271, L__34279, w_34275)), Value(((y_34281 + f3931(u_34290, K2_34269, e_34280, s2_34273, d_34282, L__34279)) + k_34291))})}; invoke(t64687, NM(2), SITE(39789), t64688, uint32_t(1)); }); });
(void)({ const Value t64689 = lo_34286; ({ const Value t64690[] = {listed({Value(f3932(u_34290, a2_34271, L__34279, w_34275)), Value(((y_34281 + f3931(u_34290, K2_34269, e_34280, s2_34273, d_34282, L__34279)) - k_34291))})}; invoke(t64689, NM(2), SITE(39790), t64690, uint32_t(1)); }); });
}
} }
(void)({ const Value t64691 = P15_34270; ({ const Value t64692[] = {({ Arr* t64693 = array(5); spread(t64693, up6_34285); t64693->push(listed({Value(f3932(1.12, a2_34271, L__34279, w_34275)), Value(((y_34281 + f3931(1.0, K2_34269, e_34280, s2_34273, d_34282, L__34279)) + 0.42))})); t64693->push(listed({Value(f3932(1.05, a2_34271, L__34279, w_34275)), Value((y_34281 + f3931(1.0, K2_34269, e_34280, s2_34273, d_34282, L__34279)))})); t64693->push(listed({Value(f3932(1.12, a2_34271, L__34279, w_34275)), Value(((y_34281 + f3931(1.0, K2_34269, e_34280, s2_34273, d_34282, L__34279)) - 0.42))})); spread(t64693, ({ const Value t64694 = lo_34286; invoke(t64694, NM(222), SITE(39791), nullptr, uint32_t(0)); })); Value{t64693}; }), ({ const Value t64695[] = {q2_34278}; call(f3_34274, undefined, t64695, uint32_t(1)); })}; invoke(t64691, NM(275), SITE(39792), t64692, uint32_t(2)); }); });
(void)({ const Value t64696 = P15_34270; ({ const Value t64697[] = {Value(f3932(0.12, a2_34271, L__34279, w_34275)), Value(((y_34281 + f3931(0.12, K2_34269, e_34280, s2_34273, d_34282, L__34279)) + 0.08)), Value(0.15), ({ const Value t64698[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_34274, undefined, t64698, uint32_t(1)); }), Value(false)}; invoke(t64696, NM(262), SITE(39793), t64697, uint32_t(5)); }); });
if (less(get(P15_34270, NM(265), SITE(39794)), Value(4.0), 1)) {
(void)({ const Value t64699 = P15_34270; ({ const Value t64700[] = {({ const Value t64701 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t64702[] = {Value(function(w3933, "", 1, {Value(y_34281), Value(a2_34271), L__34279, w_34275, K2_34269, e_34280, s2_34273, Value(d_34282)}, 2))}; invoke(t64701, NM(16), SITE(39795), t64702, uint32_t(1)); }); }), ({ const Value t64703[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_34274, undefined, t64703, uint32_t(1)); }), Value(0.8)}; invoke(t64699, NM(276), SITE(39796), t64700, uint32_t(3)); }); });
}
return undefined;
}
// land2 109820
Value f3999(Value a2_34857, Value b_34858, Value sc_34805, Value out10_34807, Value q2_34832, Value v_34843, Value side8_34821, double X_34826) { 
return ({ const Value t65669 = sc_34805; ({ const Value t65670[] = {out10_34807, ({ Value t65673 = ({ Value t65672 = get(q2_34832, NM(7), SITE(40308)); add(t65672, Value(({ Value t65671 = get(q2_34832, NM(160), SITE(40309)); (num(t65671) * num(add(v_34843, Value((num(side8_34821) * num(b_34858)))))); }))); }); add(t65673, Value((num(get(q2_34832, NM(146), SITE(40310))) * num(a2_34857)))); }), Value(({ Value t65676 = ({ Value t65675 = get(q2_34832, NM(139), SITE(40311)); add(t65675, Value(({ Value t65674 = get(q2_34832, NM(146), SITE(40312)); (num(t65674) * num(add(v_34843, Value((num(side8_34821) * num(b_34858)))))); }))); }); (num(t65676) - (num(get(q2_34832, NM(160), SITE(40313))) * num(a2_34857))); })), add(Value(X_34826), a2_34857)}; invoke(t65669, NM(466), SITE(40314), t65670, uint32_t(4)); }); });
}
// function 110091
Value w4029(const Call& c) { (void)c;   const Value z_35180 = c.fn->held_()[0];  Value q2_35181 = c[0]; 
return listed({get(q2_35181, NM(78), SITE(40620)), Value(({ Value t66235 = get(q2_35181, NM(139), SITE(40621)); (num(t66235) - num(element(z_35180, 0.0))); })), Value((-1.0))});
}
// blocks3 110101
Value w4033(const Call& c) { Globals& G = *now_; (void)c;     Value sc_35228 = c[0]; Value out10_35229 = c[1]; Value S03_35230 = c[2]; Value S110_35231 = c[3]; const Value t66262 = c[4]; needObject(t66262); Value tun_35232 = get(t66262, NM(1775), SITE(40645)); Value bri_35233 = get(t66262, NM(1776), SITE(40646)); Value town2_35234 = get(t66262, NM(130), SITE(40647)); Value stops2_35235 = get(t66262, NM(1777), SITE(40648)); Value rl2_35236 = c[5]; 
Value w_35237 = get(sc_35228, NM(4), SITE(40649)); Value sd_35238 = get(w_35237, NM(137), SITE(40650)); Value keep4_35239 = f4028(sc_35228, S03_35230, S110_35231);
for (Walk t66263(listed({Value((-1.0)), Value(1.0)})); t66263.next();) { Value side8_35240 = t66263.now();
{ Box* s2_35241 = box(Value(std::ceil(num(S03_35230))));
for (bool t66264 = false;; t66264 = true) { if (t66264) { s2_35241 = box(s2_35241->v); (s2_35241->v = Value((num(s2_35241->v) + 1.0)));
 } if (!less(s2_35241->v, S110_35231, 0)) break;
{
const Value t66267 = listOf(({ const Value t66265 = w_35237; ({ const Value t66266[] = {s2_35241->v}; invoke(t66265, NM(444), SITE(40651), t66266, uint32_t(1)); }); })); Value a2_35243 = element(t66267, 0.0); Value b_35244 = element(t66267, 1.0); Value t_35245 = element(t66267, 2.0); Value l_35246 = ({ Value t66269; t66269 = ({ const Value t66272 = ({ const Value t66271 = ({ Value t66270 = get(get(sc_35228, NM(79), SITE(40652)), NM(400), SITE(40653)); element(t66270, (less(f4034(Value(0.0), sd_35238, s2_35241, side8_35240), t_35245, 0) ? b_35244 : a2_35243)); }); if (t66271.none()) goto L66268; get(t66271, NM(218), SITE(40654)); }); if (t66272.none()) goto L66268; ({ const Value t66273[] = {Value(function(w4035, "", 1, {}, 2))}; invoke(t66272, NM(381), SITE(40655), t66273, uint32_t(1)); }); }); L66268: t66269; });
if ((!truthy(l_35246) || ({ Value t66276 = f4034(Value(1.0), sd_35238, s2_35241, side8_35240); less(t66276, Value(({ double t66275 = (num(element(l_35246, 3.0)) * 0.42); (t66275 * (0.65 + (1.3 * num(({ const Value t66274[] = {sd_35238, Value(758.0), Value(((num(s2_35241->v) / 9.0) + 6.6))}; call(G.noise_265, undefined, t66274, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_35247 = ({ const Value t66277[] = {element(l_35246, 1.0), element(l_35246, 2.0), Value(Jpow(num(f4034(Value(2.0), sd_35238, s2_35241, side8_35240)), 2.0))}; call(G.mix3_261, undefined, t66277, uint32_t(3)); }); double D10_35248 = ({ double t66278 = (1.6 + (2.0 * num(high4_35247))); (t66278 + (15.0 * Jpow(num(f4034(Value(3.0), sd_35238, s2_35241, side8_35240)), 1.3))); });
if (truthy(({ const Value t66298 = ({ const Value t66296 = ({ const Value t66290 = ({ const Value t66287 = ({ const Value t66283 = ({ const Value t66279 = tun_35232; ({ const Value t66280[] = {Value(function(w4036, "", 1, {Value(reinterpret_cast<uint64_t>(s2_35241), 0)}, 2))}; invoke(t66279, NM(56), SITE(40656), t66280, uint32_t(1)); }); }); truthy(t66283) ? t66283 : ({ const Value t66281 = bri_35233; ({ const Value t66282[] = {Value(function(w4037, "", 1, {Value(reinterpret_cast<uint64_t>(s2_35241), 0)}, 2))}; invoke(t66281, NM(56), SITE(40657), t66282, uint32_t(1)); }); }); }); truthy(t66287) ? t66287 : ({ const bool t66286 = less(side8_35240, Value(0.0), 1); !t66286 ? Value(t66286) : ({ const Value t66284 = stops2_35235; ({ const Value t66285[] = {Value(function(w4038, "", 1, {Value(reinterpret_cast<uint64_t>(s2_35241), 0)}, 2))}; invoke(t66284, NM(56), SITE(40658), t66285, uint32_t(1)); }); }); }); }); truthy(t66290) ? t66290 : ({ const Value t66288 = town2_35234; ({ const Value t66289[] = {Value(function(w4039, "", 1, {Value(reinterpret_cast<uint64_t>(s2_35241), 0)}, 2))}; invoke(t66288, NM(56), SITE(40659), t66289, uint32_t(1)); }); }); }); truthy(t66296) ? t66296 : Value(less(({ const Value t66295 = ({ Value t66292; t66292 = ({ const Value t66293 = get(sc_35228, NM(115), SITE(40660)); if (t66293.none()) goto L66291; ({ const Value t66294[] = {s2_35241->v, side8_35240}; invoke(t66293, NM(1495), SITE(40661), t66294, uint32_t(2)); }); }); L66291: t66292; }); truthy(t66295) ? t66295 : Value(0.0); }), Value(0.0), 1)); }); truthy(t66298) ? t66298 : ({ const Value t66297[] = {keep4_35239, s2_35241->v, Value(D10_35248), side8_35240}; call(G.held3_3725, undefined, t66297, uint32_t(4)); }); }))) {
continue;
}
Value p_35249 = ({ const Value t66299 = sc_35228; ({ const Value t66300[] = {s2_35241->v, out10_35229}; invoke(t66299, NM(194), SITE(40662), t66300, uint32_t(2)); }); }); Value o_35250 = add((less(side8_35240, Value(0.0), 0) ? get(p_35249, NM(1764), SITE(40663)) : get(p_35249, NM(1765), SITE(40664))), Value(D10_35248)); Value h4_35251 = ({ const Value t66301 = sc_35228; ({ const Value t66302[] = {p_35249, side8_35240, o_35250, s2_35241->v}; invoke(t66301, NM(1228), SITE(40665), t66302, uint32_t(4)); }); }); double hx7_35252 = (num(({ const Value t66303 = sc_35228; ({ const Value t66304[] = {({ const Value t66305 = sc_35228; ({ const Value t66306[] = {add(s2_35241->v, Value(2.0)), out10_35229}; invoke(t66305, NM(194), SITE(40666), t66306, uint32_t(2)); }); }), side8_35240, o_35250, add(s2_35241->v, Value(2.0))}; invoke(t66303, NM(1228), SITE(40667), t66304, uint32_t(4)); }); })) - num(h4_35251)); double hd_35253 = (num(({ const Value t66307 = sc_35228; ({ const Value t66308[] = {p_35249, side8_35240, add(o_35250, Value(2.0)), s2_35241->v}; invoke(t66307, NM(1228), SITE(40668), t66308, uint32_t(4)); }); })) - num(h4_35251)); double z_35254 = ((less(side8_35240, Value(0.0), 0) ? 36.0 : 49.0) + D10_35248);
if (truthy(({ const Value t66320 = ({ const bool t66317 = ((Jhypot(hx7_35252, hd_35253) > 1.6) || !equal(({ const Value t66309 = sc_35228; ({ const Value t66310[] = {s2_35241->v, ({ const Value t66311 = sc_35228; ({ const Value t66312[] = {p_35249, Value((num(side8_35240) * num(o_35250)))}; invoke(t66311, NM(1772), SITE(40669), t66312, uint32_t(2)); }); }), h4_35251}; invoke(t66309, NM(1579), SITE(40670), t66310, uint32_t(3)); }); }), null)); t66317 ? Value(t66317) : ({ const Value t66316 = ({ const bool t66313 = less(side8_35240, Value(0.0), 0); !t66313 ? Value(t66313) : lengthOf(rl2_35236, SITE(40671)); }); !truthy(t66316) ? t66316 : Value(less(({ const Value t66314 = get(sc_35228, NM(664), SITE(40672)); ({ const Value t66315[] = {rl2_35236, s2_35241->v, add(Value(30.0), o_35250)}; invoke(t66314, NM(199), SITE(40673), t66315, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t66320) ? t66320 : get(({ const Value t66318 = sc_35228; ({ const Value t66319[] = {s2_35241->v, Value(z_35254), h4_35251, side8_35240}; invoke(t66318, NM(1769), SITE(40674), t66319, uint32_t(4)); }); }), NM(312), SITE(40675)); }))) {
continue;
}
{ Box* m3_35261 = box(Value(0.0)); double M7_35262 = (1.0 + double(i32((num(f4034(Value(4.0), sd_35238, s2_35241, side8_35240)) * 2.4)) | i32(0.0)));
for (bool t66321 = false;; t66321 = true) { if (t66321) { m3_35261 = box(m3_35261->v); (m3_35261->v = Value((num(m3_35261->v) + 1.0)));
 } if (!less(m3_35261->v, Value(M7_35262), 0)) break;
(void)({ Value t66322 = s2_35241->v; double t66323 = (num(high4_35247) * (truthy(m3_35261->v) ? 0.45 : 1.0)); Value t66324 = Value(function(w4040, "", 1, {Value(reinterpret_cast<uint64_t>(m3_35261), 0), sd_35238, Value(reinterpret_cast<uint64_t>(s2_35241), 0), side8_35240}, 2)); f4005(sc_35228, out10_35229, p_35249, side8_35240, o_35250, num(t66322), z_35254, h4_35251, Value((hx7_35252 / 2.0)), Value((hd_35253 / 2.0)), t66323, null, t66324, num(m3_35261->v)); });
} }
}
} }
}
return undefined;
}
// function 110635
Value w4142(const Call& c) { (void)c;     Value e_35816 = c[0]; 
return get(get(e_35816, NM(1157), SITE(41497)), NM(158), SITE(41498));
}
// function 111113
Value w4185(const Call& c) { (void)c;   const Value a2_36081 = c.fn->held_()[0]; const Value dock_36078 = c.fn->held_()[1]; const double o_36102 = num(c.fn->held_()[2]);  const Value t67755 = listOf(c[0]); Value x_36104 = element(t67755, 0.0); Value y_36105 = element(t67755, 1.0); 
return ({ const Value t67756[] = {add(dock_36078, x_36104), Value(o_36102), y_36105}; call(a2_36081, undefined, t67756, uint32_t(3)); });
}
// function 111504
Value w4217(const Call& c) { (void)c;   const Value out10_36282 = c.fn->held_()[0];  Value p2_36340 = c[0]; Value o_36341 = c[1]; Value y2_36342 = c[2]; 
return f4205(p2_36340, o_36341, (num(y2_36342) - num(get(p2_36340, NM(221), SITE(42031)))), out10_36282);
}
// over24 112452
Value f4285(Value f3_36927, double s2_36928, Value A3_36899, Value w_36893) { Globals& G = *now_; 
const Value t69099 = ({ const Value t69097 = A3_36899; ({ const Value t69098[] = {Value(s2_36928)}; invoke(t69097, NM(122), SITE(42525), t69098, uint32_t(1)); }); }); needObject(t69099); Value t_36929 = get(t69099, NM(318), SITE(42526)); Value paint4_36930 = get(t69099, NM(297), SITE(42527)); Value c2_36931 = ({ const Value t69101 = ({ Value t69100 = G.PAINT4_3860; element(t69100, get(f780(w_36893, Value(s2_36928)), NM(208), SITE(42528))); }); truthy(t69101) ? t69101 : get(G.PAINT4_3860, NM(358), SITE(42529)); }); double k_36932 = ((0.36 + (0.64 * num(({ const Value t69102[] = {Value(1.0), paint4_36930}; call(G.min10_3861, undefined, t69102, uint32_t(2)); })))) * 0.87);
return ({ const Value t69103 = f3_36927; ({ const Value t69104[] = {Value(function(w4286, "", 2, {t_36929, Value(k_36932), c2_36931}, 2))}; invoke(t69103, NM(16), SITE(42530), t69104, uint32_t(1)); }); });
}
// t 112544
Value f4299(Value x_37041, Value q2_37031) { 
double u_37042 = ({ double t69212 = (num(x_37041) - num(get(q2_37031, NM(254), SITE(42552)))); (t69212 / ({ Value t69211 = get(q2_37031, NM(158), SITE(42553)); (num(t69211) - num(get(q2_37031, NM(254), SITE(42554)))); })); });
return ({ Value t69214 = get(q2_37031, NM(1373), SITE(42555)); add(t69214, Value((({ Value t69213 = get(q2_37031, NM(1376), SITE(42556)); (num(t69213) - num(get(q2_37031, NM(1373), SITE(42557)))); }) * u_37042))); });
}
// nor 115317
Value f4436(Value x_37998, double y_37999, double b_38000, Box* ex_37836, Box* eb_37837) { 
Value v_38001 = listed({Value(({ double t71090 = (num(element(ex_37836->v, 0.0)) * num(x_37998)); (t71090 + (num(element(eb_37837->v, 0.0)) * b_38000)); })), Value(y_37999), Value(({ double t71091 = (num(element(ex_37836->v, 1.0)) * num(x_37998)); (t71091 + (num(element(eb_37837->v, 1.0)) * b_38000)); }))}); double g_38002 = num(({ const Value t71094 = ({ const Value t71092 = global(NM(14), SITE(44098)); ({ Arr* t71093 = array(1); spread(t71093, v_38001); const Value t71093r = invoke(t71092, NM(1837), SITE(44099), t71093->a, uint32_t(t71093->n)); keep(t71093); t71093r; }); }); truthy(t71094) ? t71094 : Value(1.0); }));
return ({ const Value t71095 = v_38001; ({ const Value t71096[] = {Value(function(w4437, "", 1, {Value(g_38002)}, 2))}; invoke(t71095, NM(16), SITE(44100), t71096, uint32_t(1)); }); });
}
// function 115409
Value w4452(const Call& c) { (void)c;     Value v_38095 = c[0]; 
return element(v_38095, 1.0);
}
// b0 115515
Value f4479(Value q2_38221) { 
return (truthy(get(q2_38221, NM(265), SITE(44321))) ? get(get(q2_38221, NM(265), SITE(44317)), NM(127), SITE(44318)) : get(get(q2_38221, NM(78), SITE(44319)), NM(127), SITE(44320)));
}
// b1 115515
Value f4480(Value q2_38222) { 
return (truthy(get(q2_38222, NM(265), SITE(44328))) ? get(get(q2_38222, NM(265), SITE(44322)), NM(127), SITE(44323)) : ({ Value t71380 = get(get(q2_38222, NM(78), SITE(44324)), NM(127), SITE(44325)); add(t71380, get(get(q2_38222, NM(78), SITE(44326)), NM(1035), SITE(44327))); }));
}
// function 115790
Value w4508(const Call& c) { (void)c;     Value s2_38405 = c[0]; 
return Value(!truthy(get(s2_38405, NM(1048), SITE(44549))));
}
// function 116432
Value w4572(const Call& c) { (void)c;     Value a2_38834 = c[0]; Value b_38835 = c[1]; 
return Value(({ Value t72337 = element(b_38835, 0.0); (num(t72337) - num(element(a2_38834, 0.0))); }));
}
// Y 116791
double f4590(Value y_38944, Value d_38945, Value V5_38924) { 
return ({ double t72566 = ({ Value t72564 = get(V5_38924, NM(8), SITE(45290)); (num(t72564) - ({ Value t72563 = get(V5_38924, NM(839), SITE(45291)); (num(t72563) * (1.0 - f4589(d_38945))); })); }); (t72566 - ({ double t72565 = (num(y_38944) * num(get(V5_38924, NM(265), SITE(45292)))); (t72565 * f4589(d_38945)); })); });
}
// function 117942
Value w4722(const Call& c) { (void)c;   const double z_39770 = num(c.fn->held_()[0]);  Value d_39775 = c[0]; 
return Value(less(add(d_39775, Value(60.0)), Value(z_39770), 1));
}
// tone 121348
Value w4809(const Call& c) { (void)c;     Value q2_40296 = c[0]; 
return q2_40296;
}
// f3 121417
Value f4828(double i2_40361, double H6_40333, Value top3_40336, double k_40331, Value d_40334, double W9_40332) { 
double y_40362 = Jround(((H6_40333 - 2.0) - (num(element(top3_40336, i2_40361)) * k_40331)));
return ({ Value t74799 = element(top3_40336, i2_40361); add(t74799, Value((({ double t74798 = (f4829(y_40362, H6_40333, d_40334, W9_40332, i2_40361) - 1.0); (t74798 + f4829((y_40362 - 1.0), H6_40333, d_40334, W9_40332, i2_40361)); }) / k_40331))); });
}
// function 121877
Value w4910(const Call& c) { (void)c;     Value q2_40826 = c[0]; 
return element(get(q2_40826, NM(254), SITE(47373)), 2.0);
}
// function 122001
Value w4943(const Call& c) { (void)c;   const Value a2_40960 = c.fn->held_()[0];  Value q2_40968 = c[0]; 
return Value(std::fabs(({ Value t76261 = element(q2_40968, 1.0); (num(t76261) - num(get(a2_40960, NM(158), SITE(47436)))); })));
}
// bikehat 126700
Value f5077(Value P15_41734, double y_41735, double front6_41736) { Globals& G = *now_; 
if (truthy(({ const Value t77403 = P15_41734; invoke(t77403, NM(161), SITE(47920), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_41737 = glue({TX(2677), Value((y_41735 - 1.0)), TX(2678), Value((y_41735 + 11.0)), TX(2679), Value((y_41735 + 13.0)), TX(2680), Value((y_41735 + 13.0)), TX(2681), Value((y_41735 + 13.0)), TX(2682), Value((y_41735 + 11.0)), TX(2683), Value((y_41735 - 1.0)), TX(2653), Value((y_41735 - (truthy(front6_41736) ? (-2.0) : 4.0))), TX(2684), Value((y_41735 - 1.0)), TX(266)});
if (!truthy(front6_41736)) {
(void)({ const Value t77404 = P15_41734; ({ const Value t77405[] = {({ const Value t77406[] = {Value(0.0), Value((y_41735 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov3_4224, undefined, t77406, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t77404, NM(202), SITE(47921), t77405, uint32_t(2)); }); });
}
(void)({ const Value t77407 = P15_41734; ({ const Value t77408[] = {d_41737, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t77407, NM(202), SITE(47922), t77408, uint32_t(2)); }); });
(void)({ const Value t77409 = P15_41734; ({ const Value t77410[] = {d_41737, Value((y_41735 - 3.0)), Value((y_41735 + 13.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t77409, NM(266), SITE(47923), t77410, uint32_t(4)); }); });
for (Walk t77411(listed({Value(3.6)})); t77411.next();) { Value x_41738 = t77411.now();
(void)({ const Value t77412 = P15_41734; ({ const Value t77413[] = {glue({TX(264), x_41738, TX(1), Value((y_41735 + 1.0)), TX(245), Value((num(x_41738) * 0.7)), TX(1), Value((y_41735 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t77412, NM(579), SITE(47924), t77413, uint32_t(4)); }); });
}
(void)({ const Value t77414 = P15_41734; ({ const Value t77415[] = {({ const Value t77416[] = {Value((-0.9)), Value((y_41735 + 1.0)), Value(0.9), Value((y_41735 + 11.0)), Value(0.8)}; call(G.bx3_4223, undefined, t77416, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t77414, NM(202), SITE(47925), t77415, uint32_t(2)); }); });
(void)({ const Value t77417 = P15_41734; ({ const Value t77418[] = {d_41737, Value(0.4), TX(246), Value(0.6)}; invoke(t77417, NM(204), SITE(47926), t77418, uint32_t(4)); }); });
return undefined;
}
// function 150210
Value w5212(const Call& c) { (void)c;     Value v_42840 = c[0]; 
return Value(((num(v_42840) * 0.98) + 6.0));
}
// function 150211
Value w5213(const Call& c) { (void)c;     Value v_42841 = c[0]; 
return Value((num(v_42841) * 0.92));
}
// function 151321
Value w5230(const Call& c) { (void)c;     const Value t79798 = listOf(c[0]); Value head6_42890 = element(t79798, 0.0); Value cars7_42891 = element(t79798, 1.0); 
return made(SHAPE(764), {head6_42890, cars7_42891});
}
// seen2 165046
Value f5474(Value s2_44126, Value c2_44127, Box* cond2_43762) { 
if ((!truthy(get(c2_44127, NM(447), SITE(51580))) || less(get(c2_44127, NM(1968), SITE(51581)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_44127, NM(447));
return glue({TX(3184), ({ const Value t82126[] = {get(c2_44127, NM(1968), SITE(51582))}; call(cond2_43762->v, undefined, t82126, uint32_t(1)); }), TX(2852)});
}
Value w5474(const Call& c) { (void)c; Box* cond2_43762 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5474(c[0], c[1], cond2_43762)); }
// begin4 166118
Value f5493(Value s2_44194, Box* CATCH_44164, Value D10_44159, Box* SPARE_44166, Box* TELL_44165, Box* FIXED_44167) { 
if (truthy(get(s2_44194, NM(2156), SITE(51688)))) {
return undefined;
}
bool early2_44195 = less(get(s2_44194, NM(2079), SITE(51689)), CATCH_44164->v, 2);
(void)({ const Value t82231 = made(SHAPE(847), {Value((({ Value t82230 = (early2_44195 ? Value((num(get(s2_44194, NM(438), SITE(51690))) - 1.0)) : get(s2_44194, NM(438), SITE(51691))); (num(t82230) * num(get(D10_44159, NM(2168), SITE(51692)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_44194, NM(2156), t82231, SITE(51693)); t82231; });
if ((early2_44195 && less(get(s2_44194, NM(2079), SITE(51694)), Value(1.0), 1))) {
{
const Value t82232 = f5491(get(s2_44194, NM(2079), SITE(51695)), SPARE_44166, TELL_44165, FIXED_44167); needObject(t82232); Value plan9_44196 = get(t82232, NM(483), SITE(51696)); Value gone2_44197 = get(t82232, NM(1097), SITE(51697));
(void)({ const Value t82233 = plan9_44196; set(get(s2_44194, NM(2156), SITE(51698)), NM(483), t82233, SITE(51699)); t82233; });
for (Walk t82234(gone2_44197); t82234.next();) { Value id_44198 = t82234.now();
(void)({ const Value t82235 = TX(2); put(get(get(s2_44194, NM(2156), SITE(51700)), NM(2081), SITE(51701)), id_44198, t82235); t82235; });
}
if (truthy(({ const Value t82236 = gone2_44197; ({ const Value t82237[] = {TX(3209)}; invoke(t82236, NM(306), SITE(51702), t82237, uint32_t(1)); }); }))) {
(void)({ const double t82238 = 0.0; set(get(get(s2_44194, NM(2156), SITE(51703)), NM(202), SITE(51704)), NM(299), Value(t82238), SITE(51705)); t82238; });
}
}
}
if (!early2_44195) {
{
(void)({ const Value t82239 = D10_44159; ({ const Value t82240[] = {s2_44194, TX(3214)}; invoke(t82239, NM(516), SITE(51706), t82240, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5493(const Call& c) { (void)c; Box* CATCH_44164 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_44159 = c.fn->held_()[1]; Box* SPARE_44166 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_44165 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_44167 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5493(c[0], CATCH_44164, D10_44159, SPARE_44166, TELL_44165, FIXED_44167)); }
// level 166262
Value w5526(const Call& c) { (void)c;   Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_44159 = c.fn->held_()[1];  Value s2_44298 = c[0]; 
return Value((!!truthy(({ Value t82464; t82464 = get(({ const Value t82465 = get(s2_44298, NM(2156), SITE(51935)); if (t82465.none()) goto L82463; get(t82465, NM(202), SITE(51936)); }), NM(465), SITE(51937)); L82463: t82464; })) || (f5509(s2_44298, D10_44159) > 8.0)));
}
// speedOf 166318
Value f5531(Value c2_44340, Value D10_44301) { Globals& G = *now_; 
Value b_44341 = ({ const Value t82472[] = {get(c2_44340, NM(141), SITE(51960))}; call(G.bodyOf_123, undefined, t82472, uint32_t(1)); }); Value v_44342 = element(G.SPEED3_5432, b_44341);
return (!truthy(v_44342) ? Value(0.0) : (equal(b_44341, get(c2_44340, NM(141), SITE(51964))) ? v_44342 : Value((num(v_44342) * Jpow(({ Value t82477 = ({ const Value t82473 = D10_44301; ({ const Value t82474[] = {b_44341}; invoke(t82473, NM(1989), SITE(51961), t82474, uint32_t(1)); }); }); (num(t82477) / num(({ const Value t82475 = D10_44301; ({ const Value t82476[] = {get(c2_44340, NM(141), SITE(51962))}; invoke(t82475, NM(1989), SITE(51963), t82476, uint32_t(1)); }); }))); }), 0.56)))));
}
Value w5531(const Call& c) { (void)c; const Value D10_44301 = c.fn->held_()[0]; return Value(f5531(c[0], D10_44301)); }
// q2 166820
Value f5592(Value wear5_44536, Value s2_44534) { Globals& G = *now_; 
return ({ const Value t83093[] = {Value(({ double t83095 = (100.0 - (num(wear5_44536) * num(({ const Value t83094[] = {s2_44534, Value(35.0), Value(85.0)}; call(G.between5_5458, undefined, t83094, uint32_t(3)); })))); (t83095 - (5.0 * f5577(s2_44534))); })), Value(12.0), Value(97.0)}; call(G.clamp39_5448, undefined, t83093, uint32_t(3)); });
}
// function 167202
Value w5636(const Call& c) { (void)c;   const Value did_44669 = c.fn->held_()[0];  Value w_44708 = c[0]; 
return ({ const Value t83698 = did_44669; ({ const Value t83699[] = {w_44708}; invoke(t83698, NM(306), SITE(53040), t83699, uint32_t(1)); }); });
}
// function 168529
Value w5692(const Call& c) { Globals& G = *now_; (void)c;     Value c2_44902 = c[0]; 
return ({ const Value t84275 = get(get(G.GROUPS2_5501, NM(2225), SITE(53538)), NM(1503), SITE(53539)); ({ const Value t84276[] = {get(c2_44902, NM(141), SITE(53540))}; invoke(t84275, NM(306), SITE(53541), t84276, uint32_t(1)); }); });
}
// function 168551
Value w5696(const Call& c) { (void)c;     Value l_44919 = c[0]; 
return get(l_44919, NM(2252), SITE(53611));
}
// story 169243
Value f5756(Value s2_45157, Value e_45158, Value car3_45159, Value got_45160) { Globals& G = *now_; 
Value beat3_45161 = ({ const Value t85496 = ({ const Value t85494 = get(e_45158, NM(1000), SITE(54874)); ({ const Value t85495[] = {Value(function(w5757, "", 1, {}, 2))}; invoke(t85494, NM(53), SITE(54875), t85495, uint32_t(1)); }); }); ({ const Value t85497[] = {Value(function(w5758, "", 1, {s2_45157}, 2))}; invoke(t85496, NM(16), SITE(54876), t85497, uint32_t(1)); }); }); Value who3_45162 = (truthy(lengthOf(beat3_45161, SITE(54882))) ? glue({TX(3781), (less(lengthOf(beat3_45161, SITE(54881)), Value(2.0), 1) ? ({ Value t85504 = add(({ const Value t85500 = ({ const Value t85498 = beat3_45161; ({ const Value t85499[] = {Value(0.0), Value((-1.0))}; invoke(t85498, NM(232), SITE(54877), t85499, uint32_t(2)); }); }); ({ const Value t85501[] = {TX(2807)}; invoke(t85500, NM(17), SITE(54878), t85501, uint32_t(1)); }); }), TX(3782)); add(t85504, ({ const Value t85502 = beat3_45161; ({ const Value t85503[] = {Value((-1.0))}; invoke(t85502, NM(54), SITE(54879), t85503, uint32_t(1)); }); })); }) : ({ const Value t85505 = beat3_45161; ({ const Value t85506[] = {TX(3782)}; invoke(t85505, NM(17), SITE(54880), t85506, uint32_t(1)); }); }))}) : TX(2)); Value o_45163 = get(e_45158, NM(1276), SITE(54883)); Value opp_45164 = ({ const Value t85508 = get(e_45158, NM(2296), SITE(54884)); !truthy(t85508) ? t85508 : ({ const Value t85507[] = {s2_45157, get(e_45158, NM(2296), SITE(54885))}; call(G.nameOf2_5572, undefined, t85507, uint32_t(2)); }); }); Value t_45165 = ({ const Value t85511 = ({ const Value t85509 = get(e_45158, NM(2091), SITE(54886)); ({ const Value t85510[] = {Value((-1.0))}; invoke(t85509, NM(54), SITE(54887), t85510, uint32_t(1)); }); }); truthy(t85511) ? t85511 : Value(object()); }); Value whose2_45166 = (truthy(get(e_45158, NM(61), SITE(54897))) ? glue({TX(3752), get(({ Value t85512 = G.RIVALS_5516; element(t85512, get(e_45158, NM(1125), SITE(54888))); }), NM(146), SITE(54889)), TX(3373), ({ const Value t85513[] = {get(car3_45159, NM(141), SITE(54890))}; call(G.carName_5469, undefined, t85513, uint32_t(1)); })}) : (truthy(get(car3_45159, NM(2126), SITE(54896))) ? glue({TX(3783), ({ const Value t85514[] = {get(car3_45159, NM(141), SITE(54891))}; call(G.carName_5469, undefined, t85514, uint32_t(1)); })}) : (({ Value t85517 = get(get(s2_45157, NM(2102), SITE(54893)), NM(2342), SITE(54894)); !equal(t85517, get(car3_45159, NM(50), SITE(54895))); }) ? glue({TX(3752), ({ const Value t85515[] = {get(car3_45159, NM(141), SITE(54892)), ({ const Value t85516[] = {e_45158, car3_45159}; call(G.foreign_5475, undefined, t85516, uint32_t(2)); })}; call(G.the_5473, undefined, t85515, uint32_t(2)); })}) : TX(2)))); Value title_45167 = add((equal(get(e_45158, NM(57), SITE(54908)), TX(884)) ? glue({get(({ Value t85518 = G.CLASSES_5499; element(t85518, get(e_45158, NM(2258), SITE(54898))); }), NM(65), SITE(54899)), TX(3784), Value((num(get(s2_45157, NM(2079), SITE(54900))) / 2.0))}) : (equal(get(e_45158, NM(57), SITE(54907)), TX(3544)) ? get(e_45158, NM(65), SITE(54901)) : (equal(get(e_45158, NM(57), SITE(54906)), TX(3319)) ? get(e_45158, NM(65), SITE(54902)) : glue({TX(3532), ({ const Value t85520 = get(({ Value t85519 = G.GROUPS2_5501; element(t85519, get(e_45158, NM(2291), SITE(54903))); }), NM(65), SITE(54904)); invoke(t85520, NM(2152), SITE(54905), nullptr, uint32_t(0)); })})))), whose2_45166);
if (!truthy(get(car3_45159, NM(2126), SITE(54909)))) {
(void)({ Value t85522 = get(s2_45157, NM(2102), SITE(54911)); ({ const Value t85521 = get(car3_45159, NM(50), SITE(54910)); set(t85522, NM(2342), t85521, SITE(54912)); t85521; }); });
}
Value first4_45168 = (truthy(get(e_45158, NM(2312), SITE(54914))) ? glue({TX(3785), get(e_45158, NM(2312), SITE(54913)), TX(3786), ({ const Value t85523[] = {who3_45162}; call(G.low6_5527, undefined, t85523, uint32_t(1)); })}) : who3_45162);
Value m3_45169 = (truthy(({ const Value t85525[] = {get(e_45158, NM(2296), SITE(54917))}; call(G.isRival_5570, undefined, t85525, uint32_t(1)); })) ? ({ Value t85524 = get(s2_45157, NM(2125), SITE(54915)); element(t85524, get(e_45158, NM(2296), SITE(54916))); }) : null); Value bent2_45170 = (truthy(({ Value t85531; t85531 = ({ const Value t85532 = get(e_45158, NM(2154), SITE(54921)); if (t85532.none()) goto L85530; get(t85532, NM(421), SITE(54922)); }); L85530: t85531; })) ? (truthy(get(e_45158, NM(1097), SITE(54920))) ? glue({TX(3787), ({ const Value t85526[] = {get(car3_45159, NM(141), SITE(54918)), ({ const Value t85527[] = {e_45158, car3_45159}; call(G.foreign_5475, undefined, t85527, uint32_t(2)); })}; call(G.The_5474, undefined, t85526, uint32_t(2)); }), TX(3788)}) : glue({TX(3789), ({ const Value t85528[] = {get(car3_45159, NM(141), SITE(54919)), ({ const Value t85529[] = {e_45158, car3_45159}; call(G.foreign_5475, undefined, t85529, uint32_t(2)); })}; call(G.The_5474, undefined, t85528, uint32_t(2)); }), TX(3790)})) : TX(2)); Value again4_45171 = (truthy(({ const Value t85538 = ({ const Value t85537 = m3_45169; !truthy(t85537) ? t85537 : Value(!truthy(get(e_45158, NM(2211), SITE(54925)))); }); !truthy(t85538) ? t85538 : Value(less(get(m3_45169, NM(362), SITE(54926)), Value((-3.0)), 2)); })) ? glue({TX(3791), ({ const Value t85534 = ({ Value t85533 = G.WORD2_5681; element(t85533, (-num(get(m3_45169, NM(362), SITE(54923))))); }); truthy(t85534) ? t85534 : TX(3792); }), TX(3793), ({ const Value t85535[] = {({ Value t85536 = G.RIVALS_5516; element(t85536, get(e_45158, NM(2296), SITE(54924))); })}; call(G.him_5523, undefined, t85535, uint32_t(1)); }), TX(2852)}) : TX(2));
if (truthy(get(e_45158, NM(2211), SITE(54927)))) {
{
Value end3_45178 = ({ const Value t85539[] = {s2_45157, TX(356), listed({TX(3794), TX(3795), TX(3796), TX(3797)})}; call(G.say3_5461, undefined, t85539, uint32_t(3)); }); Value last4_45179 = ({ const Value t85540[] = {s2_45157, TX(3798), listed({({ const Value t85541[] = {get(car3_45159, NM(141), SITE(54928)), TX(3799), TX(3800)}; call(G.by2_5480, undefined, t85541, uint32_t(3)); }), TX(3801), TX(3802), TX(3803), TX(3804)})}; call(G.say3_5461, undefined, t85540, uint32_t(3)); });
return glue({title_45167, TX(3001), first4_45168, TX(3001), (truthy(bent2_45170) ? TX(3794) : end3_45178), TX(235), ({ const Value t85542[] = {got_45160}; call(G.money_5452, undefined, t85542, uint32_t(1)); }), (truthy(get(e_45158, NM(61), SITE(54929))) ? TX(3805) : TX(2)), TX(3001), ({ const Value t85543 = bent2_45170; truthy(t85543) ? t85543 : last4_45179; })});
}
}
Value end2_45172 = (!truthy(o_45163) ? (truthy(get(e_45158, NM(2338), SITE(54936))) ? TX(3806) : (truthy(get(e_45158, NM(2106), SITE(54935))) ? (truthy(get(e_45158, NM(1550), SITE(54934))) ? glue({TX(3807), ({ const Value t85544[] = {get(car3_45159, NM(141), SITE(54930))}; call(G.ride5_5478, undefined, t85544, uint32_t(1)); }), TX(3808)}) : (truthy(({ const Value t85547 = get(e_45158, NM(2198), SITE(54932)); ({ const Value t85548[] = {Value(function(w5759, "", 1, {}, 2))}; invoke(t85547, NM(56), SITE(54933), t85548, uint32_t(1)); }); })) ? TX(3809) : glue({({ const Value t85545[] = {get(car3_45159, NM(141), SITE(54931)), ({ const Value t85546[] = {e_45158, car3_45159}; call(G.foreign_5475, undefined, t85546, uint32_t(2)); })}; call(G.The_5474, undefined, t85545, uint32_t(2)); }), TX(3810)}))) : TX(2))) : (truthy(get(o_45163, NM(299), SITE(54952))) ? (truthy(get(e_45158, NM(2154), SITE(54939))) ? TX(3811) : (truthy(({ const Value t85549 = get(e_45158, NM(2106), SITE(54937)); truthy(t85549) ? t85549 : Value(equal(get(e_45158, NM(1865), SITE(54938)), TX(2864))); })) ? TX(3812) : TX(3813))) : ({ Value t85561 = made(SHAPE(939), {glue({TX(3814), opp_45164, TX(3815), ({ const Value t85550[] = {get(o_45163, NM(2256), SITE(54940)), Value(3.0)}; call(G.sec5_5454, undefined, t85550, uint32_t(2)); })}), glue({opp_45164, TX(3816)}), glue({({ const Value t85551[] = {get(car3_45159, NM(141), SITE(54941)), ({ const Value t85552[] = {e_45158, car3_45159}; call(G.foreign_5475, undefined, t85552, uint32_t(2)); })}; call(G.the_5473, undefined, t85551, uint32_t(2)); }), TX(3817), opp_45164}), glue({TX(3818), ({ const Value t85553[] = {({ const Value t85554 = get(t_45165, NM(2252), SITE(54942)); !t85554.none() ? t85554 : Value(0.0); })}; call(G.sec5_5454, undefined, t85553, uint32_t(1)); }), TX(3691), ({ const Value t85555[] = {get(t_45165, NM(2254), SITE(54943))}; call(G.an_5455, undefined, t85555, uint32_t(1)); }), TX(3819), opp_45164, TX(3820), ({ const Value t85556[] = {get(o_45163, NM(2256), SITE(54944)), Value(3.0)}; call(G.sec5_5454, undefined, t85556, uint32_t(2)); })}), glue({TX(3821), opp_45164}), (less(get(o_45163, NM(2256), SITE(54950)), Value(0.02), 0) ? glue({TX(3822), opp_45164, TX(3823), ({ const Value t85557[] = {get(o_45163, NM(2256), SITE(54945)), Value(3.0)}; call(G.sec5_5454, undefined, t85557, uint32_t(2)); }), TX(2807), ({ const Value t85558[] = {get(o_45163, NM(2256), SITE(54946)), t_45165, e_45158}; call(G.gapText_5682, undefined, t85558, uint32_t(3)); })}) : (less(get(o_45163, NM(2256), SITE(54949)), Value(0.1), 0) ? glue({TX(3822), opp_45164, TX(3823), ({ const Value t85559[] = {get(o_45163, NM(2256), SITE(54947))}; call(G.sec5_5454, undefined, t85559, uint32_t(1)); })}) : glue({opp_45164, TX(3824), ({ const Value t85560[] = {get(o_45163, NM(2256), SITE(54948))}; call(G.sec5_5454, undefined, t85560, uint32_t(1)); }), TX(3825)})))}); element(t85561, get(o_45163, NM(2255), SITE(54951))); })));
Value wall6_45173 = (truthy(({ const Value t85563 = ({ const Value t85562 = get(e_45158, NM(2154), SITE(54954)); !truthy(t85562) ? t85562 : o_45163; }); !truthy(t85563) ? t85563 : Value(!truthy(get(o_45163, NM(299), SITE(54955)))); })) ? glue({TX(3826), (truthy(get(e_45158, NM(1097), SITE(54953))) ? TX(3827) : TX(2))}) : TX(2)); Value tail3_45174 = (truthy(got_45160) ? glue({TX(235), ({ const Value t85564[] = {got_45160}; call(G.money_5452, undefined, t85564, uint32_t(1)); }), (truthy(get(e_45158, NM(61), SITE(54956))) ? TX(3805) : TX(2)), TX(2852)}) : TX(2));
if (truthy(({ const bool t85565 = !truthy(o_45163); t85565 ? Value(t85565) : get(o_45163, NM(299), SITE(54957)); }))) {
return glue({title_45167, TX(3001), (truthy(first4_45168) ? add(first4_45168, TX(3001)) : TX(2)), end2_45172, tail3_45174});
}
Value after_45175 = ((!truthy(who3_45162) && !truthy(get(e_45158, NM(2312), SITE(54964)))) ? ({ const Value t85566[] = {s2_45157, TX(2983), (equal(get(e_45158, NM(1856), SITE(54963)), TX(227)) ? listed({TX(2), TX(3828), TX(3829)}) : listed({TX(2), (truthy(({ Value t85568; t85568 = ({ const Value t85569 = get(e_45158, NM(347), SITE(54958)); if (t85569.none()) goto L85567; get(t85569, NM(134), SITE(54959)); }); L85567: t85568; })) ? TX(2) : TX(3830)), TX(3831), (equal(get(e_45158, NM(1130), SITE(54962)), Value(4.0)) ? (less(({ const Value t85573 = ({ Value t85571; t85571 = ({ const Value t85572 = get(e_45158, NM(347), SITE(54960)); if (t85572.none()) goto L85570; get(t85572, NM(203), SITE(54961)); }); L85570: t85571; }); !t85573.none() ? t85573 : Value(9.0); }), Value(13.0), 0) ? TX(3832) : TX(3833)) : TX(3834)), TX(2)}))}; call(G.say3_5461, undefined, t85566, uint32_t(3)); }) : TX(2));
return glue({title_45167, TX(3001), (truthy(get(e_45158, NM(2312), SITE(54968))) ? ({ Value t85576 = ({ const Value t85574[] = {s2_45157, TX(3835), listed({glue({TX(3836), get(e_45158, NM(2312), SITE(54965)), TX(3837)}), glue({get(e_45158, NM(2312), SITE(54966)), TX(3838)}), glue({TX(3785), get(e_45158, NM(2312), SITE(54967)), TX(3839)})})}; call(G.say3_5461, undefined, t85574, uint32_t(3)); }); add(t85576, (truthy(who3_45162) ? glue({TX(2807), ({ const Value t85575[] = {who3_45162}; call(G.low6_5527, undefined, t85575, uint32_t(1)); }), TX(3840), end2_45172}) : glue({TX(3841), end2_45172}))); }) : (truthy(who3_45162) ? glue({who3_45162, TX(3840), end2_45172}) : ({ const Value t85577[] = {end2_45172}; call(G.cap3_5526, undefined, t85577, uint32_t(1)); }))), TX(2852), tail3_45174, again4_45171, ({ const Value t85578 = wall6_45173; truthy(t85578) ? t85578 : after_45175; })});
}
// function 169437
Value w5780(const Call& c) { Globals& G = *now_; (void)c;     Value j_45234 = c[0]; 
return Value((!truthy(({ const Value t85853 = G.GONE2_4960; ({ const Value t85854[] = {get(j_45234, NM(141), SITE(55224))}; invoke(t85853, NM(58), SITE(55225), t85854, uint32_t(1)); }); })) && !truthy(({ const Value t85855 = G.GONE2_4960; ({ const Value t85856[] = {({ Value t85858; t85858 = ({ const Value t85859 = get(j_45234, NM(1099), SITE(55226)); if (t85859.none()) goto L85857; get(t85859, NM(141), SITE(55227)); }); L85857: t85858; })}; invoke(t85855, NM(58), SITE(55228), t85856, uint32_t(1)); }); }))));
}
// function 169510
Value w5813(const Call& c) { (void)c;   const Value s2_45242 = c.fn->held_()[0];  Value g_45297 = c[0]; 
return ({ Obj* t86102 = object(2); copyInto(t86102, g_45297); t86102->put(NM(2127), ({ const Value t86103 = get(g_45297, NM(2127), SITE(55443)); ({ const Value t86104[] = {Value(function(w5814, "", 1, {s2_45242}, 2))}; invoke(t86103, NM(16), SITE(55444), t86104, uint32_t(1)); }); })); Value{t86102}; });
}
// function 170607
Value w5864(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p2_45538 = c[0]; 
(void)({ const Value t86684[] = {p2_45538, listed({listed({TX(4098), Value(0.295), Value(0.052), TX(4099)}), listed({TX(4100), Value(0.242), Value(0.052), TX(4099)}), listed({Value(toStr(({ const Value t86685 = get(s2_45492, NM(2001), SITE(55840)); !t86685.none() ? t86685 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3962)})}), made(SHAPE(965), {Value(0.62), Value(0.36), TX(4101), TX(4102)})}; call(G.plate3_1932, undefined, t86684, uint32_t(3)); });
(void)({ const Value t86686 = p2_45538; ({ const Value t86687[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(4103)}; invoke(t86686, NM(254), SITE(55841), t86687, uint32_t(3)); }); });
return undefined;
}
// pipe3 171571
Value f5951(Value c2_45815) { Globals& G = *now_; 
const Value t87258 = c2_45815; needObject(t87258); Value G21_45816 = get(t87258, NM(468), SITE(56222)); Value up6_45817 = ({ const Value t87259[] = {G21_45816}; call(G.heightFor_5790, undefined, t87259, uint32_t(1)); }); double X_45818 = ({ Value t87261 = add(get(G21_45816, NM(703), SITE(56223)), Value(0.5)); Jmax(num(t87261), (({ Value t87260 = get(get(G21_45816, NM(694), SITE(56224)), NM(7), SITE(56225)); (num(t87260) - num(get(get(G21_45816, NM(694), SITE(56226)), NM(158), SITE(56227)))); }) - 0.02)); }); double y02_45819 = (num(add(up6_45817, get(G21_45816, NM(749), SITE(56228)))) - 0.08); double d_45820 = 1.0; double x_45821 = (X_45818 + 0.86); double fl_45822 = (num(get(G21_45816, NM(703), SITE(56229))) - 0.5); Value HITS_45823 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(973), {TX(4205), listed({Value((X_45818 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t87262 = get(c2_45815, NM(1469), SITE(56230)); truthy(t87262) ? t87262 : get(c2_45815, NM(731), SITE(56231)); }), TX(4205)})}), ({ Arr* t87263 = array(3); spread(t87263, ({ const Value t87264[] = {HITS_45823, TX(4210)}; call(G.cue_5778, undefined, t87264, uint32_t(2)); })); t87263->push(listed({Value(1.08), TX(4211)})); spread(t87263, ({ const Value t87265[] = {({ const Value t87266[] = {Value(2.95), Value(4.8)}; call(G.backs2_5774, undefined, t87266, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t87265, uint32_t(2)); })); Value{t87263}; }), Value(function(w5952, "at", 1, {c2_45815, Value(x_45821), Value(d_45820), Value(y02_45819), Value(X_45818), HITS_45823, up6_45817, Value(fl_45822)}, 0))});
}
// at18 172797
Value f6053(Value id_46209, Value P15_46167) { 
return element(get(P15_46167, NM(54), SITE(56720)), id_46209);
}
// shedTruck 174774
Value w6183(const Call& c) { Globals& G = *now_; (void)c;     const Value t89484 = c[0]; needObject(t89484); Value P15_46573 = get(t89484, NM(832), SITE(57373)); 
Value X_46574 = add(get(P15_46573, NM(160), SITE(57374)), Value(0.1)); Value r_46575 = ({ const Value t89485[] = {TX(3014), add(X_46574, Value(1.3))}; construct(G.Way2_5779, t89485, uint32_t(2)); }); Value y_46576 = ({ const Value t89486[] = {TX(3117), Value((num(X_46574) - 2.3))}; construct(G.Way2_5779, t89486, uint32_t(2)); });
(void)({ const Value t89497 = ({ const Value t89495 = ({ const Value t89493 = ({ const Value t89491 = ({ const Value t89489 = ({ const Value t89487 = r_46575; ({ const Value t89488[] = {Value((-1.0))}; invoke(t89487, NM(838), SITE(57375), t89488, uint32_t(1)); }); }); ({ const Value t89490[] = {TX(1113), Value(3.0)}; invoke(t89489, NM(1093), SITE(57376), t89490, uint32_t(2)); }); }); ({ const Value t89492[] = {TX(4208), Value(1.3), made(SHAPE(1009), {made(SHAPE(1010), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t89491, NM(1093), SITE(57377), t89492, uint32_t(3)); }); }); ({ const Value t89494[] = {TX(1279), Value(9.0)}; invoke(t89493, NM(1093), SITE(57378), t89494, uint32_t(2)); }); }); ({ const Value t89496[] = {TX(1141), Value(40.0)}; invoke(t89495, NM(1093), SITE(57379), t89496, uint32_t(2)); }); }); invoke(t89497, NM(76), SITE(57380), nullptr, uint32_t(0)); });
(void)({ const Value t89508 = ({ const Value t89506 = ({ const Value t89504 = ({ const Value t89502 = ({ const Value t89500 = ({ const Value t89498 = y_46576; ({ const Value t89499[] = {Value((num(X_46574) - 1.42)), Value(0.9)}; invoke(t89498, NM(1089), SITE(57381), t89499, uint32_t(2)); }); }); ({ const Value t89501[] = {Value(1.0)}; invoke(t89500, NM(838), SITE(57382), t89501, uint32_t(1)); }); }); ({ const Value t89503[] = {TX(70), Value(4.0)}; invoke(t89502, NM(1093), SITE(57383), t89503, uint32_t(2)); }); }); ({ const Value t89505[] = {TX(376), Value(1.2), made(SHAPE(1009), {made(SHAPE(682), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t89504, NM(1093), SITE(57384), t89505, uint32_t(3)); }); }); ({ const Value t89507[] = {TX(4634), Value(40.0)}; invoke(t89506, NM(1093), SITE(57385), t89507, uint32_t(2)); }); }); invoke(t89508, NM(76), SITE(57386), nullptr, uint32_t(0)); });
return made(SHAPE(1011), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w6184, "view", 1, {X_46574}, 2)), listed({listed({Value(0.3), TX(3014), TX(4640)}), listed({Value(7.7), TX(3014), TX(4641)}), listed({Value(12.2), TX(3014), TX(4642)})}), listed({listed({Value(3.02), TX(980), Value(5.0)}), listed({Value(11.73), TX(1374), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(809), Value(0.0), Value(0.1)})}), Value(function(w6185, "at", 1, {r_46575, y_46576, X_46574}, 0))});
}
// fx 174977
Value w6229(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_46697 = truthy(c.fn->held_()[0]); const Value G21_46688 = c.fn->held_()[1]; const Value d_46686 = c.fn->held_()[2]; const Value t_46696 = c.fn->held_()[3]; const double t1_46691 = num(c.fn->held_()[4]);  Value x_46703 = c[0]; Value V5_46704 = c[1]; Value X__46705 = c[2]; 
if (run9_46697) {
(void)({ const Value t89805[] = {x_46703, V5_46704, G21_46688, get(d_46686, NM(141), SITE(57553)), t_46696, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5954, undefined, t89805, uint32_t(8)); });
}
if (truthy(({ const Value t89806[] = {t_46696, Value(t1_46691), Value((t1_46691 + 0.5))}; call(G.on6_5939, undefined, t89806, uint32_t(3)); }))) {
(void)({ const Value t89807[] = {x_46703, ({ const Value t89808 = V5_46704; ({ const Value t89809[] = {Value((num(get(G21_46688, NM(752), SITE(57554))) - 0.3))}; invoke(t89808, NM(114), SITE(57555), t89809, uint32_t(1)); }); }), Value(({ Value t89810 = get(V5_46704, NM(8), SITE(57556)); (num(t89810) - (0.06 * num(get(V5_46704, NM(164), SITE(57557))))); })), get(V5_46704, NM(164), SITE(57558)), t_46696, Value(12.0), Value(0.5)}; call(G.sparks2_5758, undefined, t89807, uint32_t(7)); });
}
if (truthy(({ const Value t89811[] = {t_46696, Value((t1_46691 - 0.1)), Value((t1_46691 + 1.2))}; call(G.on6_5939, undefined, t89811, uint32_t(3)); }))) {
{
double u_46706 = (((num(t_46696) - t1_46691) + 0.1) / 1.3);
(void)({ Value t89815 = ({ const Value t89812 = V5_46704; ({ const Value t89813[] = {Value((num(get(G21_46688, NM(752), SITE(57559))) - 0.4))}; invoke(t89812, NM(114), SITE(57560), t89813, uint32_t(1)); }); }); double t89816 = ({ Value t89814 = get(V5_46704, NM(8), SITE(57561)); (num(t89814) - (0.1 * num(get(V5_46704, NM(164), SITE(57562))))); }); double t89817 = ((0.5 + u_46706) * num(get(V5_46704, NM(164), SITE(57563)))); double t89818 = ((0.12 + (0.2 * u_46706)) * num(get(V5_46704, NM(164), SITE(57564)))); f1914(x_46703, t89815, Value(t89816), Value(t89817), Value(t89818), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_46706)))); });
}
}
return undefined;
}
// at 175418
Value w6359(const Call& c) { Globals& G = *now_; (void)c;   const double B13_47116 = num(c.fn->held_()[0]); const Value way4_47117 = c.fn->held_()[1]; const Value base11_47119 = c.fn->held_()[2]; const double A3_47115 = num(c.fn->held_()[3]); const Value from3_47111 = c.fn->held_()[4]; const Value scene3_47124 = c.fn->held_()[5]; const Value host5_47123 = c.fn->held_()[6]; const Value G21_47113 = c.fn->held_()[7]; const Value col_47114 = c.fn->held_()[8]; const Value lx2_47122 = c.fn->held_()[9];  Value t_47133 = c[0]; 
if (less(t_47133, Value(B13_47116), 0)) {
{
Value q2_47140 = ({ Obj* t90510 = object(2); copyInto(t90510, ({ const Value t90511 = way4_47117; ({ const Value t90512[] = {t_47133}; invoke(t90511, NM(54), SITE(58084), t90512, uint32_t(1)); }); })); t90510->put(NM(153), t_47133); Value{t90510}; }); Value m4_47141 = f6346(TX(1434), q2_47140, t_47133, 0.0, base11_47119); Value go4_47142 = ({ const Value t90515 = ({ const Value t90513[] = {t_47133, Value(0.14), Value((A3_47115 - 0.02))}; call(G.on7_5984, undefined, t90513, uint32_t(3)); }); truthy(t90515) ? t90515 : ({ const Value t90514[] = {t_47133, Value((A3_47115 + 0.06)), Value((B13_47116 - 0.06))}; call(G.on7_5984, undefined, t90514, uint32_t(3)); }); });
return made(SHAPE(1084), {made(SHAPE(1071), {made(SHAPE(1072), {from3_47111, get(q2_47140, NM(1015), SITE(58085)), made(SHAPE(1085), {Value(2.0)})})}), scene3_47124, listed({host5_47123, m4_47141}), listed({({ const Value t90516[] = {m4_47141, Value((num(get(G21_47113, NM(703), SITE(58086))) - 2.4)), Value(1.1), TX(4249)}; call(G.hose_5991, undefined, t90516, uint32_t(4)); })}), (truthy(go4_47142) ? ({ const Value t90517[] = {q2_47140, col_47114, Value(true)}; call(G.mist4_5990, undefined, t90517, uint32_t(3)); }) : null)});
}
}
double u_47134 = (num(t_47133) - B13_47116); Value r_47135 = ({ const Value t90518[] = {Value(u_47134), Value(0.1), Value(0.85)}; call(G.S20_5983, undefined, t90518, uint32_t(3)); }); Value hot3_47136 = ({ const Value t90519[] = {Value(u_47134), Value(0.95), Value(1.35)}; call(G.S20_5983, undefined, t90519, uint32_t(3)); }); Value X_47137 = ({ const Value t90520[] = {add(lx2_47122, Value(0.5)), lx2_47122, r_47135}; call(G.mix26_5980, undefined, t90520, uint32_t(3)); }); double py2_47138 = (truthy(get(G21_47113, NM(93), SITE(58089))) ? ((num(get(G21_47113, NM(471), SITE(58087))) * 0.95) + 0.42) : Jmax(num(add(get(G21_47113, NM(2369), SITE(58088)), Value(0.55))), 1.35)); Value m3_47139 = ({ Value t90522 = listed({listed({Value(0.0), add(lx2_47122, Value(1.06)), TX(1287)}), listed({Value(0.9), add(lx2_47122, Value(0.56)), TX(1287)}), listed({Value(1.05), add(lx2_47122, Value(0.56)), TX(1113)})}); f5930(Value(u_47134), TX(1434), t90522, ({ Obj* t90521 = object(3); copyInto(t90521, base11_47119); t90521->put(NM(145), Value((-1.0))); t90521->put(NM(58), null); Value{t90521}; })); });
if ((u_47134 < 1.0)) {
{
(void)({ const double t90523 = (-1.0); set(m3_47139, NM(145), Value(t90523), SITE(58090)); t90523; });
(void)({ Value t90524 = add(X_47137, Value(0.06)); f5931(m3_47139, t90524, Value(1.05), made(SHAPE(981), {Value(1.0)})); });
(void)({ const Value t90525 = ((u_47134 < 0.85) ? Value((num(get(m3_47139, NM(7), SITE(58091))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_47139, NM(142), t90525, SITE(58092)); t90525; });
if (({ Value t90526 = get(m3_47139, NM(142), SITE(58093)); !equal(t90526, ({ 0.0; undefined; })); })) {
(void)({ const double t90527 = 1.0; set(m3_47139, NM(710), Value(t90527), SITE(58094)); t90527; });
}
}
}
return made(SHAPE(1084), {made(SHAPE(1071), {made(SHAPE(1072), {from3_47111, null, made(SHAPE(1085), {Value(2.0)})})}), scene3_47124, listed({host5_47123, m3_47139}), listed({Value(function(w6360, "", 1, {X_47137, Value(py2_47138), hot3_47136, G21_47113}, 2))}), (less(hot3_47136, Value(0.02), 1) ? Value(function(w6361, "", 3, {X_47137, Value(py2_47138), hot3_47136}, 2)) : null)});
}
// at 178502
Value w6540(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_47881 = c.fn->held_()[0]; const Value b_47882 = c.fn->held_()[1]; const double cut3_47883 = num(c.fn->held_()[2]); const Value e_47880 = c.fn->held_()[3];  Value t_47886 = c[0]; 
double j_47887 = (0.006 * std::sin((num(t_47886) * 88.0))); Value men_47888 = listed({made(SHAPE(1047), {TX(3117), a2_47881, Value((-1.0)), (less(t_47886, Value(4.0), 0) ? TX(1300) : TX(1165)), t_47886}), made(SHAPE(1047), {TX(4609), add(a2_47881, Value(1.2)), Value((-1.0)), (less(t_47886, Value(3.2), 0) ? TX(1113) : TX(4634)), t_47886})});
if (!equal(b_47882, TX(3117))) {
(void)({ const Value t91921 = men_47888; ({ const Value t91922[] = {made(SHAPE(1137), {b_47882, add(a2_47881, Value(0.56)), Value((-1.0)), (less(t_47886, Value(3.4), 0) ? TX(1300) : TX(1165)), Value(Jmax(0.0, (num(t_47886) - 3.4))), Value(1.0)})}; invoke(t91921, NM(2), SITE(59005), t91922, uint32_t(1)); }); });
}
return made(SHAPE(1140), {made(SHAPE(1141), {Value(1.0), Value(true), Value(j_47887)}), men_47888, made(SHAPE(1023), {({ const Value t91923[] = {t_47886, Value((cut3_47883 - 0.4)), Value((cut3_47883 + 1.0))}; call(G.S35_6108, undefined, t91923, uint32_t(3)); })}), Value(function(w6541, "fx", 2, {t_47886, e_47880}, 2))});
}
// over 184337
Value w6612(const Call& c) { (void)c;   const double held6_48201 = num(c.fn->held_()[0]);  Value p_48211 = c[0]; 
return ({ const Value t92566 = p_48211; ({ const Value t92567[] = {Value((truthy(held6_48201) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t92566, NM(240), SITE(59498), t92567, uint32_t(6)); }); });
}
// rulesChanged 189037
Value f6677(Value tuning_48434) { Globals& G = *now_; 
if (truthy(get(G.S36_6506, NM(440), SITE(60347)))) {
{
(void)({ Value t93375 = get(G.runs4_6808, NM(1272), SITE(60359)); ({ const Value t93374 = ({ Obj* t93369 = object(5); copyInto(t93369, get(get(G.runs4_6808, NM(1272), SITE(60348)), NM(2503), SITE(60349))); t93369->put(NM(113), get(get(G.S36_6506, NM(2503), SITE(60350)), NM(113), SITE(60351))); t93369->put(NM(242), get(get(G.S36_6506, NM(2503), SITE(60352)), NM(242), SITE(60353))); t93369->put(NM(645), get(get(G.S36_6506, NM(2503), SITE(60354)), NM(645), SITE(60355))); copyInto(t93369, ({ const Value t93370 = global(NM(51), SITE(60356)); ({ const Value t93371[] = {({ const Value t93372 = G.TASTE_4608; ({ const Value t93373[] = {Value(function(w6678, "", 1, {}, 2))}; invoke(t93372, NM(16), SITE(60357), t93373, uint32_t(1)); }); })}; invoke(t93370, NM(1344), SITE(60358), t93371, uint32_t(1)); }); })); Value{t93369}; }); set(t93375, NM(2503), t93374, SITE(60360)); t93374; }); });
(void)({ const Value t93376 = G.store4_4979; ({ const Value t93377[] = {TX(5089), get(get(G.runs4_6808, NM(1272), SITE(60361)), NM(2503), SITE(60362))}; invoke(t93376, NM(200), SITE(60363), t93377, uint32_t(2)); }); });
(void)f6646();
(void)f6687();
return undefined;
}
}
(void)({ const Value t93378 = G.store4_4979; ({ const Value t93379[] = {TX(3211), get(G.S36_6506, NM(465), SITE(60364))}; invoke(t93378, NM(200), SITE(60365), t93379, uint32_t(2)); }); });
(void)({ const Value t93380 = G.store4_4979; ({ const Value t93381[] = {TX(5089), get(G.S36_6506, NM(2503), SITE(60366))}; invoke(t93380, NM(200), SITE(60367), t93381, uint32_t(2)); }); });
if (truthy(({ const bool t93384 = less(get(get(G.S36_6506, NM(2503), SITE(60368)), NM(2504), SITE(60369)), Value(2.0), 0); !t93384 ? Value(t93384) : lengthOf(({ const Value t93382 = global(NM(51), SITE(60370)); ({ const Value t93383[] = {get(G.S36_6506, NM(156), SITE(60371))}; invoke(t93382, NM(479), SITE(60372), t93383, uint32_t(1)); }); }), SITE(60373)); }))) {
{
(void)({ Value t93386 = G.S36_6506; ({ const Value t93385 = Value(object()); set(t93386, NM(156), t93385, SITE(60374)); t93385; }); });
(void)({ const Value t93387 = G.store4_4979; ({ const Value t93388[] = {TX(5016), Value(object())}; invoke(t93387, NM(200), SITE(60375), t93388, uint32_t(2)); }); });
}
}
(void)f6646();
if (equal(get(G.S36_6506, NM(1183), SITE(60376)), TX(39))) {
{
(void)({ const Value t93389 = G.host4_6487; ({ const Value t93390[] = {TX(5062)}; invoke(t93389, NM(2494), SITE(60377), t93390, uint32_t(1)); }); });
if (less(get(get(G.S36_6506, NM(2503), SITE(60378)), NM(2504), SITE(60379)), Value(2.0), 0)) {
(void)({ const Value t93391 = G.host4_6487; ({ const Value t93392[] = {TX(3482)}; invoke(t93391, NM(2494), SITE(60380), t93392, uint32_t(1)); }); });
}
}
}
(void)f6638(Value(false));
if (truthy(({ const bool t93393 = !equal(get(G.S36_6506, NM(1183), SITE(60381)), TX(3025)); t93393 ? Value(t93393) : get(G.S36_6506, NM(440), SITE(60382)); }))) {
(void)({ const Value t93394 = G.host4_6487; ({ const Value t93395[] = {TX(2972), made(SHAPE(1179), {Value(13.0), get(get(get(G.S36_6506, NM(1099), SITE(60383)), NM(2309), SITE(60384)), NM(478), SITE(60385))})}; invoke(t93394, NM(2494), SITE(60386), t93395, uint32_t(2)); }); });
}
if (equal(get(G.S36_6506, NM(348), SITE(60387)), TX(227))) {
(void)({ const Value t93396 = G.garage2_6806; ({ const Value t93397[] = {call(G.mineNow_6523, undefined, nullptr, uint32_t(0))}; invoke(t93396, NM(399), SITE(60388), t93397, uint32_t(1)); }); });
}
return undefined;
}
// buttons 189836
Value f6687() { Globals& G = *now_; 
(void)({ const Value t93528 = get(G.body2_6480, NM(18), SITE(60522)); ({ const Value t93529[] = {TX(2552), call(G.away2_6799, undefined, nullptr, uint32_t(0))}; invoke(t93528, NM(19), SITE(60523), t93529, uint32_t(2)); }); });
(void)({ Value t93531 = get(G.body2_6480, NM(80), SITE(60526)); ({ const Value t93530 = (truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0))) ? get(G.S36_6506, NM(1183), SITE(60524)) : get(G.S36_6506, NM(348), SITE(60525))); set(t93531, NM(348), t93530, SITE(60527)); t93530; }); });
(void)({ Value t93533 = get(G.body2_6480, NM(80), SITE(60529)); ({ const Value t93532 = get(G.S36_6506, NM(2545), SITE(60528)); set(t93533, NM(2545), t93532, SITE(60530)); t93532; }); });
(void)({ const Value t93536 = ({ const Value t93534 = global(NM(5), SITE(60531)); ({ const Value t93535[] = {TX(5116)}; invoke(t93534, NM(2546), SITE(60532), t93535, uint32_t(1)); }); }); ({ const Value t93537[] = {Value(function(w6688, "", 1, {}, 2))}; invoke(t93536, NM(21), SITE(60533), t93537, uint32_t(1)); }); });
(void)({ const Value t93540 = ({ const Value t93538 = global(NM(5), SITE(60534)); ({ const Value t93539[] = {TX(5117)}; invoke(t93538, NM(2546), SITE(60535), t93539, uint32_t(1)); }); }); ({ const Value t93541[] = {Value(function(w6689, "", 1, {}, 2))}; invoke(t93540, NM(21), SITE(60536), t93541, uint32_t(1)); }); });
Value R5_48452 = call(G.ruled2_6584, undefined, nullptr, uint32_t(0));
(void)({ Value t93545 = ({ const Value t93542[] = {TX(5118)}; call(G.__6479, undefined, t93542, uint32_t(1)); }); f26(t93545, (truthy(get(R5_48452, NM(113), SITE(60539))) ? ({ Value t93543 = listed({TX(2), TX(5119), TX(5120)}); element(t93543, get(R5_48452, NM(113), SITE(60537))); }) : ({ Value t93544 = listed({TX(5121), TX(5122), TX(5123)}); element(t93544, get(R5_48452, NM(1483), SITE(60538))); })), TX(5124)); });
(void)f26(({ const Value t93546[] = {TX(5125)}; call(G.__6479, undefined, t93546, uint32_t(1)); }), TX(5126), undefined);
for (Walk t93547(listed({TX(5127), TX(5128)})); t93547.next();) { Value k_48455 = t93547.now();
{
(void)({ const Value t93549 = get(({ const Value t93548[] = {add(TX(1692), k_48455)}; call(G.__6479, undefined, t93548, uint32_t(1)); }), NM(18), SITE(60540)); ({ const Value t93550[] = {TX(2519), Value(!!truthy(element(R5_48452, k_48455)))}; invoke(t93549, NM(19), SITE(60541), t93550, uint32_t(2)); }); });
(void)({ const Value t93552 = ({ const Value t93551[] = {add(TX(1692), k_48455)}; call(G.__6479, undefined, t93551, uint32_t(1)); }); ({ const Value t93553[] = {TX(5129), Value(!!truthy(element(R5_48452, k_48455)))}; invoke(t93552, NM(81), SITE(60542), t93553, uint32_t(2)); }); });
}
}
(void)({ Value t93560 = ({ const Value t93558[] = {TX(5131)}; call(G.__6479, undefined, t93558, uint32_t(1)); }); ({ const Value t93559 = ({ Value t93557 = ({ const Value t93555[] = {TX(5130)}; call(G.__6479, undefined, t93555, uint32_t(1)); }); ({ const Value t93556 = ({ Value t93554 = call(G.ears3_6677, undefined, nullptr, uint32_t(0)); element(t93554, get(G.S36_6506, NM(915), SITE(60543))); }); set(t93557, NM(84), t93556, SITE(60544)); t93556; }); }); set(t93560, NM(84), t93559, SITE(60545)); t93559; }); });
for (Walk t93561(listed({TX(5132), TX(5133)})); t93561.next();) { Value q2_48456 = t93561.now();
(void)({ Value t93566 = get(({ const Value t93564[] = {q2_48456}; call(G.__6479, undefined, t93564, uint32_t(1)); }), NM(80), SITE(60550)); ({ const Value t93565 = ((equal(get(G.S36_6506, NM(915), SITE(60547)), Value(1.0)) && !truthy(({ const Value t93562 = G.BIKE_6596; ({ const Value t93563[] = {get(G.S36_6506, NM(141), SITE(60548))}; invoke(t93562, NM(306), SITE(60549), t93563, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_6506, NM(915), SITE(60546))); set(t93566, NM(1455), t93565, SITE(60551)); t93565; }); });
}
{
Value on13_48457 = ({ const bool t93567 = (equal(get(G.S36_6506, NM(348), SITE(60552)), TX(3025)) || equal(get(G.S36_6506, NM(348), SITE(60553)), TX(39))); !t93567 ? Value(t93567) : get(G.tour_6800, NM(1428), SITE(60554)); });
(void)({ const Value t93568 = get(G.body2_6480, NM(18), SITE(60555)); ({ const Value t93569[] = {TX(2872), on13_48457}; invoke(t93568, NM(19), SITE(60556), t93569, uint32_t(2)); }); });
(void)({ const Value t93570 = get(G.body2_6480, NM(18), SITE(60557)); ({ const Value t93571[] = {TX(5077), ({ const Value t93572 = on13_48457; !truthy(t93572) ? t93572 : Value(equal(get(G.S36_6506, NM(915), SITE(60558)), Value(2.0))); })}; invoke(t93570, NM(19), SITE(60559), t93571, uint32_t(2)); }); });
(void)({ Value t93575 = ({ const Value t93573[] = {TX(5134)}; call(G.__6479, undefined, t93573, uint32_t(1)); }); ({ const bool t93574 = (!truthy(on13_48457) || !equal(get(G.S36_6506, NM(348), SITE(60560)), TX(3025))); set(t93575, NM(1120), Value(t93574), SITE(60561)); t93574; }); });
if (!equal(get(G.S36_6506, NM(348), SITE(60562)), TX(39))) {
(void)({ const Value t93576 = G.strip5_6498; invoke(t93576, NM(2547), SITE(60563), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_6506, NM(348), SITE(60564)), TX(3025))) {
(void)({ const Value t93577 = G.tour_6800; invoke(t93577, NM(2548), SITE(60565), nullptr, uint32_t(0)); });
}
for (Walk t93578(listed({TX(5135), TX(5136)})); t93578.next();) { Value q2_48458 = t93578.now();
(void)({ Value t93581 = get(({ const Value t93579[] = {q2_48458}; call(G.__6479, undefined, t93579, uint32_t(1)); }), NM(80), SITE(60566)); ({ const double t93580 = (truthy(on13_48457) ? 1.0 : 0.0); set(t93581, NM(132), Value(t93580), SITE(60567)); t93580; }); });
}
}
(void)({ const Value t93582 = get(G.body2_6480, NM(18), SITE(60568)); ({ const Value t93583[] = {TX(5091), Value(!!truthy(get(R5_48452, NM(975), SITE(60569))))}; invoke(t93582, NM(19), SITE(60570), t93583, uint32_t(2)); }); });
{
Value i_48459 = ({ const Value t93584[] = {TX(5137)}; call(G.__6479, undefined, t93584, uint32_t(1)); });
if (({ Value t93585 = get(get(i_48459, NM(80), SITE(60571)), NM(146), SITE(60572)); !equal(t93585, Value(toStr(get(G.S36_6506, NM(465), SITE(60573))))); })) {
{
(void)({ Value t93587 = get(i_48459, NM(80), SITE(60575)); ({ const Value t93586 = get(G.S36_6506, NM(465), SITE(60574)); set(t93587, NM(146), t93586, SITE(60576)); t93586; }); });
(void)({ const Value t93592 = glue({TX(5138), ({ const Value t93590 = ({ const Value t93588 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93589[] = {Value(function(w6690, "", 1, {}, 2))}; invoke(t93588, NM(16), SITE(60577), t93589, uint32_t(1)); }); }); ({ const Value t93591[] = {TX(2)}; invoke(t93590, NM(17), SITE(60578), t93591, uint32_t(1)); }); }), TX(5139)}); set(i_48459, NM(83), t93592, SITE(60579)); t93592; });
}
}
}
(void)({ Value t93596 = ({ const Value t93594[] = {TX(5140)}; call(G.__6479, undefined, t93594, uint32_t(1)); }); ({ const Value t93595 = get(({ Value t93593 = G.LEVELS3_4609; element(t93593, get(G.S36_6506, NM(465), SITE(60580))); }), NM(65), SITE(60581)); set(t93596, NM(84), t93595, SITE(60582)); t93595; }); });
(void)({ const Value t93598 = get(({ const Value t93597[] = {TX(5141)}; call(G.__6479, undefined, t93597, uint32_t(1)); }), NM(18), SITE(60583)); ({ const Value t93599[] = {TX(5142), Value(less(lengthOf(({ const Value t93600[] = {get(G.S36_6506, NM(465), SITE(60584)), R5_48452}; call(G.changed_4610, undefined, t93600, uint32_t(2)); }), SITE(60585)), Value(0.0), 1))}; invoke(t93598, NM(19), SITE(60586), t93599, uint32_t(2)); }); });
(void)({ Value t93604 = ({ const Value t93602[] = {TX(5141)}; call(G.__6479, undefined, t93602, uint32_t(1)); }); ({ const Value t93603 = add(TX(5143), ({ const Value t93601[] = {get(G.S36_6506, NM(465), SITE(60587)), R5_48452}; call(G.levelName_4611, undefined, t93601, uint32_t(2)); })); set(t93604, NM(82), t93603, SITE(60588)); t93603; }); });
(void)({ const Value t93605 = get(G.body2_6480, NM(18), SITE(60589)); ({ const Value t93606[] = {TX(5144), Value(!truthy(get(R5_48452, NM(645), SITE(60590))))}; invoke(t93605, NM(19), SITE(60591), t93606, uint32_t(2)); }); });
(void)({ const Value t93608 = get(({ const Value t93607[] = {TX(5145)}; call(G.__6479, undefined, t93607, uint32_t(1)); }), NM(18), SITE(60592)); ({ const Value t93609[] = {TX(2519), get(G.S36_6506, NM(2500), SITE(60593))}; invoke(t93608, NM(19), SITE(60594), t93609, uint32_t(2)); }); });
if ((!equal(get(G.S36_6506, NM(1183), SITE(60595)), TX(3025)) || !truthy(({ Value t93611; t93611 = ({ const Value t93613 = get(get(({ const Value t93612[] = {TX(5145)}; call(G.__6479, undefined, t93612, uint32_t(1)); }), NM(80), SITE(60596)), NM(78), SITE(60597)); if (t93613.none()) goto L93610; ({ const Value t93614[] = {TX(5146)}; invoke(t93613, NM(380), SITE(60598), t93614, uint32_t(1)); }); }); L93610: t93611; })))) {
(void)({ Value t93616 = ({ const Value t93615[] = {TX(5145)}; call(G.__6479, undefined, t93615, uint32_t(1)); }); f26(t93616, (equal(get(G.S36_6506, NM(1183), SITE(60599)), TX(3025)) ? TX(5146) : TX(5147)), undefined); });
}
(void)({ Value t93620 = ({ const Value t93618[] = {TX(5148)}; call(G.__6479, undefined, t93618, uint32_t(1)); }); ({ const Value t93619 = get(({ Value t93617 = G.DIST2_24; element(t93617, get(G.S36_6506, NM(1431), SITE(60600))); }), NM(65), SITE(60601)); set(t93620, NM(84), t93619, SITE(60602)); t93619; }); });
(void)f6709();
return undefined;
}
// heatCard 190182
Value f6707() { Globals& G = *now_; 
Value h4_48491 = get(G.tour_6800, NM(2495), SITE(60835)); Value f3_48492 = Value(function(w6708, "f3", 0, {h4_48491}, 2));
(void)({ const Value t93832 = get(get(h4_48491, NM(586), SITE(60836)), NM(2012), SITE(60837)); set(h4_48491, NM(1267), t93832, SITE(60838)); t93832; });
if (truthy(({ const Value t93833 = get(G.pad2_6847, NM(132), SITE(60839)); !truthy(t93833) ? t93833 : call(G.open9_6832, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t93834[] = {f3_48492}; call(G.keep3_6841, undefined, t93834, uint32_t(1)); });
} else {
(void)f6708(h4_48491);
}
return undefined;
}
// bare5 190481
Value f6709() { Globals& G = *now_; 
bool h4_48493 = ((!!truthy(get(G.pad2_6847, NM(132), SITE(60848))) && !!truthy(get(get(G.S36_6506, NM(2533), SITE(60849)), NM(1555), SITE(60850)))) && !truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t93842 = get(G.body2_6480, NM(18), SITE(60851)); ({ const Value t93843[] = {TX(5023)}; invoke(t93842, NM(2520), SITE(60852), t93843, uint32_t(1)); }); }), Value(h4_48493))) {
{
(void)({ const Value t93844 = get(G.body2_6480, NM(18), SITE(60853)); ({ const Value t93845[] = {TX(5023), Value(h4_48493)}; invoke(t93844, NM(19), SITE(60854), t93845, uint32_t(2)); }); });
if (truthy(get(G.S36_6506, NM(1099), SITE(60855)))) {
{
(void)({ Value t93847 = G.mini_6494; ({ const Value t93846 = call(G.sideWant_6703, undefined, nullptr, uint32_t(0)); set(t93847, NM(2491), t93846, SITE(60856)); t93846; }); });
(void)({ const Value t93848 = G.mini_6494; ({ const Value t93849[] = {get(G.S36_6506, NM(1099), SITE(60857)), get(get(get(G.S36_6506, NM(1099), SITE(60858)), NM(2309), SITE(60859)), NM(1974), SITE(60860))}; invoke(t93848, NM(2492), SITE(60861), t93849, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t93852 = G.tour_6800; ({ const double t93851 = ({ const double t93850 = 0.0; set(G.strip5_6498, NM(1797), Value(t93850), SITE(60862)); t93850; }); set(t93852, NM(1797), Value(t93851), SITE(60863)); t93851; }); });
return undefined;
}
// fix 150
Value w6776(const Call& c) { (void)c;     Value v_48673 = c[0]; Value d_48674 = c[1]; 
Value s2_48675 = ({ const Value t94926 = v_48673; ({ const Value t94927[] = {d_48674}; invoke(t94926, NM(195), SITE(62087), t94927, uint32_t(1)); }); });
return (truthy(({ const Value t94930 = regex(TX(5313), ""); ({ const Value t94931[] = {s2_48675}; invoke(t94930, NM(231), SITE(62089), t94931, uint32_t(1)); }); })) ? ({ const Value t94928 = s2_48675; ({ const Value t94929[] = {Value(1.0)}; invoke(t94928, NM(232), SITE(62088), t94929, uint32_t(1)); }); }) : s2_48675);
}
// function 976
Value w6894(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_49075 = c.fn->held_()[0];  Value k_49092 = c[0]; 
Value c2_49093 = f6892(k_49092, Q6_49075);
return listed({get(c2_49093, NM(146), SITE(63200)), get(c2_49093, NM(153), SITE(63201)), get(c2_49093, NM(578), SITE(63202)), get(G.C_30, NM(39), SITE(63203)), get(c2_49093, NM(4), SITE(63204))});
}
// draw 1355
Value w6943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49349 = c[0]; 
Value x_49350 = ({ const Value t96561 = get(self, NM(78), SITE(63626)); invoke(t96561, NM(1249), SITE(63627), nullptr, uint32_t(0)); });
if ((!truthy(x_49350) || !truthy(get(self, NM(2659), SITE(63628))))) {
return undefined;
}
const Value t96562 = get(self, NM(78), SITE(63629)); needObject(t96562); Value w_49351 = get(t96562, NM(4), SITE(63630)); Value h4_49352 = get(t96562, NM(203), SITE(63631)); double foot8_49353 = 16.0; double H6_49354 = ((num(h4_49352) - foot8_49353) / 2.0); Value X_49355 = Value(function(w6944, "X", 1, {w_49351, self}, 2)); Value hi_49356 = ({ const Value t96563 = get(self, NM(2490), SITE(63632)); truthy(t96563) ? t96563 : get(self, NM(2659), SITE(63633)); }); Value best2_49357 = ({ const Value t96568 = ({ Value t96565; t96565 = ({ const Value t96566 = get(self, NM(362), SITE(63634)); if (t96566.none()) goto L96564; get(t96566, NM(2179), SITE(63635)); }); L96564: t96565; }); truthy(t96568) ? t96568 : ({ const Value t96567[] = {hi_49356}; call(G.peaks_56, undefined, t96567, uint32_t(1)); }); }); Value key7_49358 = ({ const Value t96572 = ({ const Value t96570 = ({ const Value t96569 = best2_49357; invoke(t96569, NM(582), SITE(63636), nullptr, uint32_t(0)); }); ({ const Value t96571[] = {get(global(NM(14), SITE(63637)), NM(15), SITE(63638))}; invoke(t96570, NM(16), SITE(63639), t96571, uint32_t(1)); }); }); invoke(t96572, NM(17), SITE(63640), nullptr, uint32_t(0)); });
if (!equal(key7_49358, get(self, NM(214), SITE(63641)))) {
{
(void)({ const Value t96573 = key7_49358; set(self, NM(214), t96573, SITE(63642)); t96573; });
(void)({ const bool t96574 = true; set(get(self, NM(78), SITE(63643)), NM(2536), Value(t96574), SITE(63644)); t96574; });
}
}
(void)({ const Value t96575 = get(self, NM(78), SITE(63645)); ({ const Value t96576[] = {Value(function(w6945, "", 1, {X_49355, h4_49352, Value(foot8_49353), w_49351, Value(H6_49354), hi_49356, best2_49357, self}, 2))}; invoke(t96575, NM(1915), SITE(63646), t96576, uint32_t(1)); }); });
Value S37_49359 = get(self, NM(362), SITE(63647));
if (truthy(S37_49359)) {
for (Walk t96577(listed({listed({get(S37_49359, NM(1250), SITE(63648)), TX(5411), Value(1.4)}), listed({get(S37_49359, NM(2046), SITE(63649)), get(G.C_30, NM(39), SITE(63650)), Value(1.8)})})); t96577.next();) { const Value t96578 = listOf(t96577.now()); Value l_49383 = element(t96578, 0.0); Value c2_49384 = element(t96578, 1.0); Value lw_49385 = element(t96578, 2.0);
{ Box* k_49386 = box(Value(0.0));
for (bool t96579 = false;; t96579 = true) { if (t96579) { k_49386 = box(k_49386->v); (k_49386->v = Value((num(k_49386->v) + 1.0)));
 } if (!less(k_49386->v, Value(2.0), 0)) break;
{
double y02_49387 = (H6_49354 * num(add(k_49386->v, Value(1.0))));
(void)({ const Value t96580 = c2_49384; set(x_49350, NM(179), t96580, SITE(63651)); t96580; });
(void)({ const Value t96581 = lw_49385; set(x_49350, NM(183), t96581, SITE(63652)); t96581; });
(void)({ const Value t96582 = TX(91); set(x_49350, NM(177), t96582, SITE(63653)); t96582; });
(void)({ const Value t96583 = x_49350; invoke(t96583, NM(180), SITE(63654), nullptr, uint32_t(0)); });
Box* on13_49388 = box(Value(false));
(void)({ const Value t96585 = ({ const Value t96584[] = {l_49383}; call(G.evened_57, undefined, t96584, uint32_t(1)); }); ({ const Value t96586[] = {Value(function(w6952, "", 2, {Value(reinterpret_cast<uint64_t>(k_49386), 0), X_49355, Value(y02_49387), Value(H6_49354), Value(reinterpret_cast<uint64_t>(on13_49388), 0), x_49350, self}, 2))}; invoke(t96585, NM(21), SITE(63655), t96586, uint32_t(1)); }); });
(void)({ const Value t96587 = x_49350; invoke(t96587, NM(184), SITE(63656), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t96588 = t_49349; !truthy(t96588) ? t96588 : Value(less(get(t_49349, NM(0), SITE(63657)), Value(200.0), 1)); }))) {
(void)({ const Value t96589 = listed({Value(Jmax(0.0, num(get(t_49349, NM(1970), SITE(63658))))), Value(Jmax(0.0, num(get(t_49349, NM(1), SITE(63659)))))}); ({ const Value t96590[] = {Value(function(w6953, "", 2, {Value(H6_49354), w_49351, X_49355, t_49349, x_49350, self}, 2))}; invoke(t96589, NM(21), SITE(63660), t96590, uint32_t(1)); }); });
}
return undefined;
}
// function 1411
Value w6953(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_49354 = num(c.fn->held_()[0]); const Value w_49351 = c.fn->held_()[1]; const Value X_49355 = c.fn->held_()[2]; const Value t_49349 = c.fn->held_()[3]; const Value x_49350 = c.fn->held_()[4];  Value v_49393 = c[0]; Value k_49394 = c[1]; 
double y02_49395 = (H6_49354 * num(add(k_49394, Value(1.0)))); double py2_49396 = (y02_49395 - (num(({ const Value t96648[] = {Value((num(v_49393) / num(element(get(self, NM(13), SITE(63707)), k_49394))))}; call(G.clamp_34, undefined, t96648, uint32_t(1)); })) * (H6_49354 - 20.0))); double px3_49397 = Jmin(num(w_49351), num(({ const Value t96649[] = {get(t_49349, NM(0), SITE(63708))}; call(X_49355, undefined, t96649, uint32_t(1)); })));
(void)({ const Value t96650 = TX(2527); set(x_49350, NM(179), t96650, SITE(63709)); t96650; });
(void)({ const double t96651 = 1.0; set(x_49350, NM(183), Value(t96651), SITE(63710)); t96651; });
(void)({ const Value t96652 = x_49350; invoke(t96652, NM(180), SITE(63711), nullptr, uint32_t(0)); });
(void)({ const Value t96653 = x_49350; ({ const Value t96654[] = {Value(px3_49397), Value(y02_49395)}; invoke(t96653, NM(187), SITE(63712), t96654, uint32_t(2)); }); });
(void)({ const Value t96655 = x_49350; ({ const Value t96656[] = {Value(px3_49397), Value(py2_49396)}; invoke(t96655, NM(186), SITE(63713), t96656, uint32_t(2)); }); });
(void)({ const Value t96657 = x_49350; invoke(t96657, NM(184), SITE(63714), nullptr, uint32_t(0)); });
(void)({ const Value t96658 = get(G.C_30, NM(39), SITE(63715)); set(x_49350, NM(27), t96658, SITE(63716)); t96658; });
(void)({ const Value t96659 = x_49350; invoke(t96659, NM(180), SITE(63717), nullptr, uint32_t(0)); });
(void)({ const Value t96660 = x_49350; ({ const Value t96661[] = {Value(px3_49397), Value(py2_49396), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t96660, NM(196), SITE(63718), t96661, uint32_t(5)); }); });
(void)({ const Value t96662 = x_49350; invoke(t96662, NM(182), SITE(63719), nullptr, uint32_t(0)); });
return undefined;
}
// function 3326
Value w7119(const Call& c) { (void)c;   const Value p_50540 = c.fn->held_()[0];  const Value t99498 = listOf(c[0]); Value c2_50551 = element(t99498, 0.0); Value on13_50552 = element(t99498, 1.0); Value i_50553 = c[1]; 
return ({ const Value t99499 = p_50540; ({ const Value t99500[] = {Value((-4.6)), Value((6.0 + (num(i_50553) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_50552) ? c2_50551 : TX(6003))}; invoke(t99499, NM(113), SITE(65381), t99500, uint32_t(6)); }); });
}
// path 4547
Value w7186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51002 = c[0]; Value t100319 = c[1]; if (t100319.undef()) t100319 = Value(0.0); Value r_51003 = t100319; 
Value x_51004 = get(self, NM(7), SITE(65898)); double n3_51005 = (num(lengthOf(q2_51002, SITE(65899))) / 2.0);
(void)({ const Value t100320 = x_51004; invoke(t100320, NM(180), SITE(65900), nullptr, uint32_t(0)); });
if (!truthy(r_51003)) {
{
{ double i_51006 = 0.0;
for (; (i_51006 < n3_51005); (i_51006 = (i_51006 + 1.0))) {
(void)({ const Value t100322 = x_51004; ({ const Value t100323[] = {element(q2_51002, (i_51006 * 2.0)), element(q2_51002, ((i_51006 * 2.0) + 1.0))}; invoke(t100322, NM(186), SITE(65901), t100323, uint32_t(2)); }); });
} }
(void)({ const Value t100324 = x_51004; invoke(t100324, NM(185), SITE(65902), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t100325 = x_51004; ({ const Value t100326[] = {Value((num(({ Value t100327 = element(q2_51002, 0.0); add(t100327, element(q2_51002, ((n3_51005 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t100328 = element(q2_51002, 1.0); add(t100328, element(q2_51002, ((n3_51005 * 2.0) - 1.0))); })) / 2.0))}; invoke(t100325, NM(187), SITE(65903), t100326, uint32_t(2)); }); });
{ double i_51007 = 0.0;
for (; (i_51007 < n3_51005); (i_51007 = (i_51007 + 1.0))) {
{
double j_51008 = Jmod((i_51007 + 1.0), n3_51005);
(void)({ const Value t100330 = x_51004; ({ const Value t100331[] = {element(q2_51002, (i_51007 * 2.0)), element(q2_51002, ((i_51007 * 2.0) + 1.0)), Value((num(({ Value t100332 = element(q2_51002, (i_51007 * 2.0)); add(t100332, element(q2_51002, (j_51008 * 2.0))); })) / 2.0)), Value((num(({ Value t100333 = element(q2_51002, ((i_51007 * 2.0) + 1.0)); add(t100333, element(q2_51002, ((j_51008 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t100334 = global(NM(175), SITE(65904)); ({ const Value t100335[] = {r_51003}; invoke(t100334, NM(1574), SITE(65905), t100335, uint32_t(1)); }); })) ? element(r_51003, i_51007) : r_51003)}; invoke(t100330, NM(2707), SITE(65906), t100331, uint32_t(5)); }); });
}
} }
(void)({ const Value t100336 = x_51004; invoke(t100336, NM(185), SITE(65907), nullptr, uint32_t(0)); });
return undefined;
}
// press 4893
Value w7243(const Call& c) { (void)c;     Value t_51284 = c[0]; Value D10_51285 = c[1]; 
return Value((equal(get(get(D10_51285, NM(1099), SITE(66240)), NM(2047), SITE(66241)), TX(1230)) ? (num(({ const Value t100821 = get(t_51284, NM(16), SITE(66236)); truthy(t100821) ? t100821 : Value(0.0); })) / 1.1) : ({ Value t100823 = add(({ const Value t100822 = get(t_51284, NM(2043), SITE(66237)); truthy(t100822) ? t100822 : Value(0.0); }), Value(0.4)); (num(t100823) / ((num(get(get(D10_51285, NM(1099), SITE(66238)), NM(2043), SITE(66239))) * 1.6) + 0.4)); })));
}
// live 5108
Value w7264(const Call& c) { Globals& G = *now_; (void)c;     Value p_51363 = c[0]; Value S37_51364 = c[1]; Value D10_51365 = c[2]; Value v_51366 = c[3]; 
Value t_51367 = get(v_51366, NM(153), SITE(66439));
(void)({ const Value t101137 = p_51363; ({ const Value t101138[] = {get(v_51366, NM(38), SITE(66440)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t101139 = v_51366; ({ const Value t101140[] = {TX(6150), TX(6153)}; invoke(t101139, NM(269), SITE(66441), t101140, uint32_t(2)); }); }), ({ Obj* t101141 = object(2); copyInto(t101141, G.SQUARE_165); t101141->put(NM(1912), Value(29.0)); Value{t101141}; })}; invoke(t101137, NM(2687), SITE(66442), t101138, uint32_t(6)); }); });
(void)({ const Value t101142 = p_51363; ({ const Value t101143[] = {Value(0.0), Value(0.0), ({ const Value t101144 = p_51363; ({ const Value t101145[] = {S37_51364, get(v_51366, NM(0), SITE(66443))}; invoke(t101144, NM(1497), SITE(66444), t101145, uint32_t(2)); }); }), TX(5471), Value(81.0), Value(6.4), TX(398), Value(20.0)}; invoke(t101142, NM(1508), SITE(66445), t101143, uint32_t(8)); }); });
(void)({ const Value t101146 = p_51363; ({ const Value t101147[] = {Value(0.0), Value(0.0), Value(13.0), TX(5461)}; invoke(t101146, NM(262), SITE(66446), t101147, uint32_t(4)); }); });
(void)({ const Value t101148 = p_51363; ({ const Value t101149[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5590)}; invoke(t101148, NM(48), SITE(66447), t101149, uint32_t(5)); }); });
(void)({ const Value t101150[] = {p_51363, get(v_51366, NM(1072), SITE(66448)), Value(118.0), Value(2.0), Value(24.0), TX(6154), Value(28.0)}; call(G.num2_169, undefined, t101150, uint32_t(7)); });
(void)({ const Value t101151 = p_51363; ({ const Value t101152[] = {get(v_51366, NM(2695), SITE(66449)), Value(118.0), Value(19.0), Value(8.0), TX(6152)}; invoke(t101151, NM(39), SITE(66450), t101152, uint32_t(5)); }); });
for (Walk t101153(listed({listed({Value((-18.0)), ({ const Value t101155[] = {t_51367}; call(G.oilT_151, undefined, t101155, uint32_t(1)); }), Value(less(get(t_51367, NM(2499), SITE(66451)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t101156[] = {t_51367}; call(G.water_152, undefined, t101156, uint32_t(1)); }), Value(less(get(t_51367, NM(2649), SITE(66452)), Value(108.0), 1))})})); t101153.next();) { const Value t101154 = listOf(t101153.now()); Value y_51368 = element(t101154, 0.0); Value f3_51369 = element(t101154, 1.0); Value hot3_51370 = element(t101154, 2.0);
{ double i_51371 = 0.0;
for (; (i_51371 < 7.0); (i_51371 = (i_51371 + 1.0))) {
(void)({ const Value t101158 = p_51363; ({ const Value t101159[] = {Value(((-133.0) + (i_51371 * 4.6))), Value((num(y_51368) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_51371 / 7.0)), f3_51369, 0) ? (truthy(hot3_51370) ? TX(5431) : TX(6155)) : TX(6156))}; invoke(t101158, NM(245), SITE(66453), t101159, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 6106
Value w7335(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51783 = c.fn->held_()[0];  Value i_51789 = c[0]; Value f3_51790 = c[1]; 
return ({ const Value t102661 = self; ({ const Value t102662[] = {p_51783, f3_51790, TX(6442)}; invoke(t102661, NM(488), SITE(67398), t102662, uint32_t(3)); }); });
}
// live 6555
Value w7395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_52013 = c[0]; Value S37_52014 = c[1]; Value D10_52015 = c[2]; Value v_52016 = c[3]; 
Value x_52017 = get(p_52013, NM(7), SITE(67820));
(void)({ const Value t103296 = x_52017; invoke(t103296, NM(35), SITE(67821), nullptr, uint32_t(0)); });
(void)({ const Value t103297 = x_52017; invoke(t103297, NM(180), SITE(67822), nullptr, uint32_t(0)); });
(void)({ const Value t103298 = x_52017; ({ const Value t103299[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t103298, NM(245), SITE(67823), t103299, uint32_t(4)); }); });
(void)({ const Value t103300 = x_52017; invoke(t103300, NM(317), SITE(67824), nullptr, uint32_t(0)); });
(void)({ const Value t103301 = p_52013; ({ const Value t103302[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t103303 = p_52013; ({ const Value t103304[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6551), TX(5800), TX(6552), TX(5800), TX(6551)}; invoke(t103303, NM(658), SITE(67825), t103304, uint32_t(9)); }); })}; invoke(t103301, NM(245), SITE(67826), t103302, uint32_t(5)); }); });
{ double q2_52018 = 0.0;
for (; ({ double t103307 = q2_52018; less(Value(t103307), add(get(S37_52014, NM(251), SITE(67828)), Value(1.0)), 2); }); (void)(q2_52018 = ({ double t103305 = q2_52018; (t103305 + (num(get(S37_52014, NM(2710), SITE(67827))) / 5.0)); }))) {
{
const Value t103310 = listOf(({ const Value t103308 = self; ({ const Value t103309[] = {S37_52014, Value(q2_52018), get(v_52016, NM(0), SITE(67829))}; invoke(t103308, NM(271), SITE(67830), t103309, uint32_t(3)); }); })); Value a2_52019 = element(t103310, 0.0); Value y_52020 = element(t103310, 1.0);
if ((std::fabs(num(a2_52019)) > 1.4)) {
continue;
}
double c2_52021 = std::cos(num(a2_52019)); bool b_52022 = (Jmod(Jround(({ double t103311 = q2_52018; (t103311 / (num(get(S37_52014, NM(2710), SITE(67831))) / 5.0)); })), 5.0) == 0.0); bool red_52023 = ({ double t103312 = q2_52018; (t103312 >= (num(get(S37_52014, NM(24), SITE(67832))) - 1.0)); });
(void)({ const double t103313 = (0.25 + (0.75 * c2_52021)); set(x_52017, NM(30), Value(t103313), SITE(67833)); t103313; });
(void)({ const Value t103314 = p_52013; ({ const Value t103315[] = {Value((-83.0)), Value((num(y_52020) - (1.4 * c2_52021))), Value((b_52022 ? 22.0 : 11.0)), Value((2.8 * c2_52021)), (red_52023 ? TX(5790) : TX(6549))}; invoke(t103314, NM(245), SITE(67834), t103315, uint32_t(5)); }); });
if ((b_52022 && (((c2_52021 * 34.0) * num(get(p_52013, NM(164), SITE(67835)))) > 9.0))) {
{
(void)({ const Value t103316 = x_52017; invoke(t103316, NM(35), SITE(67836), nullptr, uint32_t(0)); });
(void)({ const Value t103317 = x_52017; ({ const Value t103318[] = {Value((-16.0)), y_52020}; invoke(t103317, NM(201), SITE(67837), t103318, uint32_t(2)); }); });
(void)({ const Value t103319 = x_52017; ({ const Value t103320[] = {Value(1.0), Value(c2_52021)}; invoke(t103319, NM(176), SITE(67838), t103320, uint32_t(2)); }); });
(void)({ const Value t103321 = p_52013; ({ const Value t103322[] = {Value(({ double t103323 = q2_52018; (t103323 / num(get(S37_52014, NM(2690), SITE(67839)))); })), Value(0.0), Value(0.0), Value(34.0), (red_52023 ? TX(6550) : TX(6549)), ({ Obj* t103324 = object(2); copyInto(t103324, G.SANS_162); t103324->put(NM(1912), Value(46.0)); Value{t103324}; })}; invoke(t103321, NM(2687), SITE(67840), t103322, uint32_t(6)); }); });
(void)({ const Value t103325 = x_52017; invoke(t103325, NM(40), SITE(67841), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t103326 = 1.0; set(x_52017, NM(30), Value(t103326), SITE(67842)); t103326; });
(void)({ const Value t103327 = x_52017; invoke(t103327, NM(40), SITE(67843), nullptr, uint32_t(0)); });
(void)({ const Value t103328 = p_52013; ({ const Value t103329[] = {TX(5679), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t103328, NM(49), SITE(67844), t103329, uint32_t(6)); }); });
(void)({ const Value t103330 = p_52013; ({ const Value t103331[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5679)}; invoke(t103330, NM(307), SITE(67845), t103331, uint32_t(3)); }); });
(void)({ const Value t103332 = p_52013; ({ const Value t103333[] = {get(v_52016, NM(38), SITE(67846)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t103334 = v_52016; ({ const Value t103335[] = {TX(6549), TX(6548)}; invoke(t103334, NM(269), SITE(67847), t103335, uint32_t(2)); }); }), ({ Obj* t103336 = object(2); copyInto(t103336, G.SANS_162); t103336->put(NM(1912), Value(40.0)); Value{t103336}; })}; invoke(t103332, NM(2687), SITE(67848), t103333, uint32_t(6)); }); });
(void)({ const Value t103337 = p_52013; ({ const Value t103338[] = {get(v_52016, NM(1072), SITE(67849)), Value(73.0), Value((-2.0)), Value(20.0), TX(6549), ({ Obj* t103339 = object(2); copyInto(t103339, G.SANS_162); t103339->put(NM(1912), Value(52.0)); Value{t103339}; })}; invoke(t103337, NM(2687), SITE(67850), t103338, uint32_t(6)); }); });
(void)({ const Value t103340 = p_52013; ({ const Value t103341[] = {get(v_52016, NM(2695), SITE(67851)), Value(73.0), Value(18.0), Value(8.6), TX(6062), made(SHAPE(1262), {Value(50.0)})}; invoke(t103340, NM(39), SITE(67852), t103341, uint32_t(6)); }); });
return undefined;
}
// each 6917
Value w7430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52203 = c[0]; Value L5_52204 = c[1]; Value f3_52205 = c[2]; 
(void)({ const Value t103769 = get(L5_52204, NM(2721), SITE(68195)); ({ const Value t103770[] = {Value(function(w7431, "", 2, {x_52203, f3_52205, self}, 2))}; invoke(t103769, NM(21), SITE(68196), t103770, uint32_t(1)); }); });
return undefined;
}
// blend 7368
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value a2_52447 = c[0]; Value b_52448 = c[1]; Value f3_52449 = c[2]; 
if (((equal(a2_52447, b_52448) || !truthy(a2_52447)) || !truthy(b_52448))) {
return ({ const Value t104410 = a2_52447; truthy(t104410) ? t104410 : b_52448; });
}
Value p_52450 = ({ const Value t104411[] = {a2_52447}; call(G.parts_191, undefined, t104411, uint32_t(1)); }); Value q2_52451 = ({ const Value t104412[] = {b_52448}; call(G.parts_191, undefined, t104412, uint32_t(1)); });
return (less(f3_52449, Value(0.996), 3) ? b_52448 : ({ const Value t104413[] = {({ const Value t104414 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t104415[] = {Value(function(w7471, "", 1, {p_52450, q2_52451, f3_52449}, 2))}; invoke(t104414, NM(16), SITE(68925), t104415, uint32_t(1)); }); }), ({ const Value t104416[] = {element(p_52450, 3.0), element(q2_52451, 3.0), f3_52449}; call(G.mix2_185, undefined, t104416, uint32_t(3)); })}; call(G.css_189, undefined, t104413, uint32_t(2)); }));
}
// function 7893
Value w7537(const Call& c) { (void)c;   const Value D10_52684 = c.fn->held_()[0];  Value c2_52685 = c[0]; Value j_52686 = c[1]; 
return Value(((((!equal(j_52686, get(D10_52684, NM(1084), SITE(69249))) && !truthy(get(c2_52685, NM(754), SITE(69250)))) && !truthy(get(c2_52685, NM(2135), SITE(69251)))) && (!equal(get(c2_52685, NM(164), SITE(69252)), TX(6675)) || (({ Value t104812 = get(c2_52685, NM(4), SITE(69253)); (num(t104812) * num(get(c2_52685, NM(203), SITE(69254)))); }) < 260.0))) && (equal(get(c2_52685, NM(164), SITE(69255)), TX(6675)) || ({ double t104816 = ({ double t104815 = ({ Value t104813 = get(c2_52685, NM(7), SITE(69256)); (num(t104813) - num(get(D10_52684, NM(7), SITE(69257)))); }); Jhypot(t104815, ({ Value t104814 = get(c2_52685, NM(8), SITE(69258)); (num(t104814) - num(get(D10_52684, NM(8), SITE(69259)))); })); }); (t104816 > (num(get(D10_52684, NM(158), SITE(69260))) * 0.95)); }))));
}
// function 8521
Value w7615(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t105840 = self; ({ const Value t105841[] = {TX(6730)}; invoke(t105840, NM(2200), SITE(70273), t105841, uint32_t(1)); }); });
}
// function 8688
Value w7639(const Call& c) { (void)c;     Value q2_53148 = c[0]; 
return ({ const Value t106097 = global(NM(1444), SITE(70531)); ({ const Value t106098[] = {q2_53148}; invoke(t106097, NM(1445), SITE(70532), t106098, uint32_t(1)); }); });
}
// function 8697
Value w7640(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_53149 = c[0]; 
if (!truthy(get(r_53149, NM(1292), SITE(70533)))) {
throw Thrown{get(r_53149, NM(2805), SITE(70534))};
}
(void)({ const double t106099 = 0.0; set(self, NM(2748), Value(t106099), SITE(70535)); t106099; });
return undefined;
}
// lanesOf 8967
Value w7684(const Call& c) { (void)c;     Value q2_53297 = c[0]; Value dir_53298 = c[1]; 
return Value(std::floor(num(add((less(dir_53298, Value(0.0), 1) ? get(q2_53297, NM(146), SITE(70753)) : get(q2_53297, NM(265), SITE(70754))), Value(0.02)))));
}
// within 9610
Value w7729(const Call& c) { Globals& G = *now_; (void)c;     Value L5_53704 = c[0]; Value t107201 = c[1]; if (t107201.undef()) t107201 = null; Value w_53705 = t107201; Value t107202 = c[2]; if (t107202.undef()) t107202 = Value(0.0); Value s2_53706 = t107202; 
double k_53707 = (truthy(w_53705) ? f25(w_53705, s2_53706) : 0.0); Value q2_53708 = ({ const Value t107203 = L5_53704; ({ const Value t107204[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t107203, NM(297), SITE(71390), t107204, uint32_t(1)); }); });
return ({ const Value t107205 = G.LAMPS_326; ({ const Value t107206[] = {Value(function(w7730, "", 2, {q2_53708, Value(k_53707)}, 2))}; invoke(t107205, NM(16), SITE(71391), t107206, uint32_t(1)); }); });
}
// peopleAt 9679
Value w7739(const Call& c) { Globals& G = *now_; (void)c;     Value w_53730 = c[0]; Value X_53731 = c[1]; 
return ({ const Value t107223[] = {get(get(w_53730, NM(79), SITE(71398)), NM(50), SITE(71399)), ({ const Value t107224[] = {w_53730, X_53731}; call(G.typeAt_341, undefined, t107224, uint32_t(2)); })}; call(G.peopleOf_337, undefined, t107223, uint32_t(2)); });
}
// quadraticCurveTo 11685
Value w7840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_54056 = c[0]; Value b_54057 = c[1]; Value x_54058 = c[2]; Value y_54059 = c[3]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = true);
(void)(G.ax_495 = x_54058);
(void)(G.ay_496 = y_54059);
(void)({ const Value t107678[] = {Value((num(add(a2_54056, x_54058)) / 2.0)), Value((num(add(b_54057, y_54059)) / 2.0))}; call(G.see_491, undefined, t107678, uint32_t(2)); });
(void)({ const Value t107679[] = {x_54058, y_54059}; call(G.see_491, undefined, t107679, uint32_t(2)); });
(void)({ const Value t107680 = get(G.P2_478, NM(243), SITE(71708)); ({ const Value t107681[] = {self, a2_54056, b_54057, x_54058, y_54059}; invoke(t107680, NM(237), SITE(71709), t107681, uint32_t(5)); }); });
return undefined;
}
// r 11958
Value f7867(double n3_54132, Value sd_54129, Value i_54126) { Globals& G = *now_; 
return ({ const Value t107784[] = {sd_54129, Value((2600.0 + n3_54132)), i_54126}; call(G.hash_264, undefined, t107784, uint32_t(3)); });
}
// function 12028
Value w7875(const Call& c) { (void)c;     Value p_54188 = c[0]; Value q2_54189 = c[1]; 
return Value(({ Value t107890 = get(p_54188, NM(141), SITE(71902)); (num(t107890) - num(get(q2_54189, NM(141), SITE(71903)))); }));
}
// mirror2 12675
Value w7917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54478 = c[0]; Value a2_54479 = c[1]; Value b_54480 = c[2]; Value y_54481 = c[3]; Value h4_54482 = c[4]; 
return ({ const Value t108684[] = {K2_54478, Value(Jmin(num(a2_54479), num(b_54480))), Value(Jmax(num(a2_54479), num(b_54480))), y_54481, Value(Jmax(1.0, num(h4_54482))), Value(Jmax(1.0, (num(h4_54482) / 5.0)))}; call(G.mirrorPx_476, undefined, t108684, uint32_t(6)); });
}
// near2 14536
Value w8139(const Call& c) { (void)c;     Value K2_55535 = c[0]; 
return ({ const Value t111404 = global(NM(51), SITE(74145)); ({ const Value t111405[] = {Value(function(w8140, "", 1, {K2_55535}, 2)), made(SHAPE(574), {Value(function(w8141, "sun", 1, {K2_55535}, 2))})}; invoke(t111404, NM(470), SITE(74146), t111405, uint32_t(2)); }); });
}
// Y 14779
double f8149(Value b_55580, Value y_55569, Value m3_55570) { 
return (num(y_55569) - (num(b_55580) * num(m3_55570)));
}
// tourers 16150
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56275 = c[0]; Value q2_56276 = c[1]; Value T6_56277 = c[2]; 
const Value t113636 = K2_56275; needObject(t113636); Value c2_56278 = get(t113636, NM(160), SITE(75806));
{ double j_56279 = 0.0;
for (; (j_56279 < 4.0); (j_56279 = (j_56279 + 1.0))) {
{
Value a2_56280 = ({ const Value t113638[] = {K2_56275, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t113639 = T6_56277; ({ const Value t113640[] = {Value(1.0)}; invoke(t113639, NM(158), SITE(75807), t113640, uint32_t(1)); }); })) * 2.0))}; call(G.loop_692, undefined, t113638, uint32_t(5)); }); double X_56281 = ({ Value t113643 = ({ Value t113641 = get(q2_56276, NM(78), SITE(75808)); add(t113641, get(a2_56280, NM(7), SITE(75809))); }); (num(t113643) - (({ Value t113642 = get(a2_56280, NM(145), SITE(75810)); (num(t113642) * j_56279); }) * 3.4)); }); const Value t113646 = listOf(({ const Value t113644 = T6_56277; ({ const Value t113645[] = {Value(X_56281)}; invoke(t113644, NM(54), SITE(75811), t113645, uint32_t(1)); }); })); Value x_56282 = element(t113646, 0.0); Value y_56283 = element(t113646, 1.0);
(void)({ const Value t113647 = K2_56275; ({ const Value t113648[] = {Value(X_56281), get(q2_56276, NM(139), SITE(75812)), ({ Obj* t113649 = object(7); copyInto(t113649, ({ const Value t113650 = K2_56275; ({ const Value t113651[] = {({ Value t113652 = get(q2_56276, NM(141), SITE(75813)); add(t113652, Value(j_56279)); })}; invoke(t113650, NM(379), SITE(75814), t113651, uint32_t(1)); }); })); t113649->put(NM(142), Value(({ double t113653 = (num(get(a2_56280, NM(111), SITE(75815))) * 4.0); (t113653 + j_56279); }))); t113649->put(NM(145), get(a2_56280, NM(145), SITE(75816))); t113649->put(NM(58), TX(973)); t113649->put(NM(104), Value(3.0)); t113649->put(NM(105), ({ Value t113654 = G.HATS_699; element(t113654, j_56279); })); t113649->put(NM(169), TX(742)); Value{t113649}; })}; invoke(t113647, NM(157), SITE(75817), t113648, uint32_t(3)); }); });
(void)({ const Value t113657 = ({ const Value t113655 = T6_56277; ({ const Value t113656[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t113655, NM(182), SITE(75818), t113656, uint32_t(1)); }); }); set(c2_56278, NM(179), t113657, SITE(75819)); t113657; });
(void)({ const double t113658 = 1.0; set(c2_56278, NM(183), Value(t113658), SITE(75820)); t113658; });
(void)({ const Value t113659 = c2_56278; invoke(t113659, NM(180), SITE(75821), nullptr, uint32_t(0)); });
(void)({ const Value t113660 = c2_56278; ({ const Value t113661[] = {Value((num(x_56282) - (0.85 * num(get(T6_56277, NM(265), SITE(75822)))))), add(y_56283, Value(0.4))}; invoke(t113660, NM(187), SITE(75823), t113661, uint32_t(2)); }); });
(void)({ const Value t113662 = c2_56278; ({ const Value t113663[] = {add(x_56282, Value((0.85 * num(get(T6_56277, NM(265), SITE(75824)))))), add(y_56283, Value(0.4))}; invoke(t113662, NM(186), SITE(75825), t113663, uint32_t(2)); }); });
(void)({ const Value t113664 = c2_56278; invoke(t113664, NM(184), SITE(75826), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// paddle 17275
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56820 = c[0]; Value i_56821 = c[1]; Value T6_56822 = c[2]; 
Value A3_56823 = ({ const Value t115226[] = {K2_56820, i_56821, T6_56822, Value(4.0), Value(520.0)}; call(G.afloat_719, undefined, t115226, uint32_t(5)); });
if (!truthy(A3_56823)) {
return undefined;
}
Value P15_56824 = ({ Value t115227 = get(A3_56823, NM(571), SITE(76794)); f139(K2_56820, t115227, made(SHAPE(260), {get(A3_56823, NM(145), SITE(76795))})); });
(void)({ const Value t115228[] = {K2_56820, P15_56824, Value((-31.0)), Value(34.0)}; call(G.wake2_718, undefined, t115228, uint32_t(4)); });
(void)({ const Value t115229 = P15_56824; ({ const Value t115230[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t115229, NM(275), SITE(76796), t115230, uint32_t(2)); }); });
(void)({ const Value t115231 = P15_56824; ({ const Value t115232[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_56823, NM(265), SITE(76797))))))}; invoke(t115231, NM(276), SITE(76798), t115232, uint32_t(3)); }); });
(void)({ const Value t115233 = P15_56824; ({ const Value t115234[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t115233, NM(113), SITE(76799), t115234, uint32_t(5)); }); });
(void)({ const Value t115235 = P15_56824; ({ const Value t115236[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_56821, NM(137), SITE(76800)), made(SHAPE(500), {Value(1.0)})}; invoke(t115235, NM(284), SITE(76801), t115236, uint32_t(10)); }); });
(void)({ const Value t115237 = P15_56824; ({ const Value t115238[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t115237, NM(113), SITE(76802), t115238, uint32_t(5)); }); });
(void)({ const Value t115239 = P15_56824; ({ const Value t115240[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_56824, NM(269), SITE(76803)), Value(0.8)}; invoke(t115239, NM(276), SITE(76804), t115240, uint32_t(3)); }); });
(void)({ const Value t115241 = P15_56824; ({ const Value t115242[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t115241, NM(275), SITE(76805), t115242, uint32_t(2)); }); });
(void)({ const Value t115243 = P15_56824; ({ const Value t115244[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t115243, NM(275), SITE(76806), t115244, uint32_t(2)); }); });
Value l_56825 = Value(array());
{ double e_56826 = 0.0;
for (; (e_56826 < 7.0); (e_56826 = (e_56826 + 1.0))) {
{
double u_56827 = ((e_56826 / 6.0) * M_PI);
(void)({ const Value t115246 = l_56825; ({ const Value t115247[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_56827) * 4.2))), Value((1.2 + (std::sin(u_56827) * 3.6)))})})}; invoke(t115246, NM(2), SITE(76807), t115247, uint32_t(1)); }); });
}
} }
(void)({ const Value t115248 = P15_56824; ({ const Value t115249[] = {l_56825, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t115248, NM(276), SITE(76808), t115249, uint32_t(3)); }); });
(void)({ const Value t115250 = P15_56824; ({ const Value t115251[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t115250, NM(113), SITE(76809), t115251, uint32_t(5)); }); });
(void)({ const Value t115252 = P15_56824; ({ const Value t115253[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t115252, NM(113), SITE(76810), t115253, uint32_t(5)); }); });
(void)({ const Value t115254 = P15_56824; ({ const Value t115255[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t115254, NM(113), SITE(76811), t115255, uint32_t(6)); }); });
(void)({ const Value t115256 = P15_56824; ({ const Value t115257[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t115256, NM(290), SITE(76812), t115257, uint32_t(8)); }); });
{ double e_56828 = 0.0;
for (; (e_56828 < 13.0); (e_56828 = (e_56828 + 1.0))) {
if (((less(({ const Value t115259 = T6_56822; ({ const Value t115260[] = {Value(5.0), Value(e_56828)}; invoke(t115259, NM(158), SITE(76813), t115260, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K2_56820, NM(151), SITE(76814)), NM(134), SITE(76815)), Value(0.1), 0)) && less(get(get(K2_56820, NM(192), SITE(76816)), NM(378), SITE(76817)), Value((-3.0)), 1))) {
(void)({ const Value t115261 = P15_56824; ({ const Value t115262[] = {Value(((-23.0) + (e_56828 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t115263 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t115263, Jmod(e_56828, 4.0)); }), Value(false)}; invoke(t115261, NM(113), SITE(76818), t115262, uint32_t(6)); }); });
}
} }
(void)({ const Value t115264 = P15_56824; ({ const Value t115265[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_56824, NM(269), SITE(76819)), Value(0.8)}; invoke(t115264, NM(276), SITE(76820), t115265, uint32_t(3)); }); });
(void)({ const Value t115266[] = {K2_56820, P15_56824, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_477, undefined, t115266, uint32_t(5)); });
return undefined;
}
// farmstead 17565
Value w8330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56975 = c[0]; Value i_56976 = c[1]; Value T6_56977 = c[2]; 
double k_56978 = double(i32((num(({ const Value t115753 = T6_56977; ({ const Value t115754[] = {Value(1.0)}; invoke(t115753, NM(158), SITE(77112), t115754, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_56979 = f139(K2_56975, T6_56977, made(SHAPE(1424), {Value(1.0), Value((less(({ const Value t115755 = T6_56977; ({ const Value t115756[] = {Value(2.0)}; invoke(t115755, NM(158), SITE(77113), t115756, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_56980 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_56978);
(void)({ const Value t115757 = P15_56979; ({ const Value t115758[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_470, Value(((k_56978 == 1.0) ? 2.0 : 0.0))}; invoke(t115757, NM(96), SITE(77114), t115758, uint32_t(8)); }); });
(void)({ const Value t115759 = P15_56979; ({ const Value t115760[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t115759, NM(113), SITE(77115), t115760, uint32_t(5)); }); });
(void)({ const Value t115761 = P15_56979; ({ const Value t115762[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t115761, NM(113), SITE(77116), t115762, uint32_t(5)); }); });
(void)({ const Value t115763 = P15_56979; ({ const Value t115764[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall6_56980, G.TILE_470}; invoke(t115763, NM(283), SITE(77117), t115764, uint32_t(7)); }); });
(void)({ const Value t115765 = P15_56979; ({ const Value t115766[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_56976, NM(137), SITE(77118)), made(SHAPE(31), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t115765, NM(284), SITE(77119), t115766, uint32_t(10)); }); });
(void)({ const Value t115767 = P15_56979; ({ const Value t115768[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t115767, NM(96), SITE(77120), t115768, uint32_t(8)); }); });
if (less(({ const Value t115769 = T6_56977; ({ const Value t115770[] = {Value(3.0)}; invoke(t115769, NM(158), SITE(77121), t115770, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t115771 = P15_56979; ({ const Value t115772[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t115771, NM(285), SITE(77122), t115772, uint32_t(5)); }); });
(void)({ const Value t115773 = P15_56979; ({ const Value t115774[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t115773, NM(278), SITE(77123), t115774, uint32_t(5)); }); });
}
}
(void)({ const Value t115775 = P15_56979; ({ const Value t115776[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(91), Value(Jmod(num(get(i_56976, NM(137), SITE(77124))), 5.0))}; invoke(t115775, NM(291), SITE(77125), t115776, uint32_t(5)); }); });
if ((k_56978 == 0.0)) {
{
(void)({ const Value t115777 = P15_56979; ({ const Value t115778[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t115777, NM(275), SITE(77126), t115778, uint32_t(2)); }); });
}
}
return undefined;
}
// function 19691
Value w8511(const Call& c) { (void)c;     Value a2_57943 = c[0]; 
return listed({listed({a2_57943, Value(2.9)}), listed({a2_57943, Value(3.9)})});
}
// moveTo 21734
Value w8620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_58362 = c[0]; Value y_58363 = c[1]; 
(void)({ const Value t118932 = listed({listed({x_58362, y_58363})}); set(self, NM(763), t118932, SITE(78985)); t118932; });
(void)({ const Value t118933 = get(self, NM(300), SITE(78986)); ({ const Value t118934[] = {get(self, NM(763), SITE(78987))}; invoke(t118933, NM(2), SITE(78988), t118934, uint32_t(1)); }); });
return undefined;
}
// clamp5 22564
Value w8631(const Call& c) { (void)c;     Value v_58407 = c[0]; Value t118999 = c[1]; if (t118999.undef()) t118999 = Value(0.0); Value a2_58408 = t118999; Value t119000 = c[2]; if (t119000.undef()) t119000 = Value(1.0); Value b_58409 = t119000; 
return (less(v_58407, a2_58408, 0) ? a2_58408 : (less(v_58407, b_58409, 1) ? b_58409 : v_58407));
}
// function 23336
Value w8700(const Call& c) { Globals& G = *now_; (void)c;     Value e_58708 = c[0]; 
return made(SHAPE(1474), {get(e_58708, NM(329), SITE(79307)), ({ const Value t119517[] = {get(e_58708, NM(204), SITE(79308))}; call(G.over4_964, undefined, t119517, uint32_t(1)); }), (truthy(lengthOf(get(e_58708, NM(2851), SITE(79310)), SITE(79311))) ? ({ const Value t119518[] = {get(e_58708, NM(2851), SITE(79309))}; call(G.over4_964, undefined, t119518, uint32_t(1)); }) : null)});
}
// side2 23546
Value w8715(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58734 = c[0]; Value bare6_58735 = c[1]; 
Value J4_58736 = ({ const Value t119568[] = {S37_58734}; call(G.sitting_975, undefined, t119568, uint32_t(1)); }); Value up6_58737 = get(J4_58736, NM(614), SITE(79342)); Value n3_58738 = listed({Value((-num(element(up6_58737, 1.0)))), element(up6_58737, 0.0)}); Value H6_58740 = get(J4_58736, NM(616), SITE(79343)); Value l_58741 = ({ const Value t119571 = ({ const Value t119569 = f562(J4_58736, made(SHAPE(1477), {Value(1.0)})); ({ const Value t119570[] = {Value(function(w8717, "", 1, {}, 2))}; invoke(t119569, NM(53), SITE(79344), t119570, uint32_t(1)); }); }); ({ const Value t119572[] = {Value(function(w8718, "", 1, {}, 2))}; invoke(t119571, NM(16), SITE(79345), t119572, uint32_t(1)); }); }); Value back6_58742 = listed({f8716(12.0, 15.0, J4_58736, up6_58737, n3_58738), f8716(34.0, 15.5, J4_58736, up6_58737, n3_58738), f8716(50.0, 14.5, J4_58736, up6_58737, n3_58738)});
(void)({ const Value t119573 = l_58741; ({ Arr* t119574 = array(2); spread(t119574, ({ const Value t119575[] = {element(H6_58740, 0.0), element(H6_58740, 1.0)}; call(G.face2_979, undefined, t119575, uint32_t(2)); })); t119574->push(({ const Value t119576 = back6_58742; ({ const Value t119577[] = {Value(function(w8719, "", 1, {}, 2))}; invoke(t119576, NM(16), SITE(79346), t119577, uint32_t(1)); }); })); const Value t119574r = invoke(t119573, NM(2), SITE(79347), t119574->a, uint32_t(t119574->n)); keep(t119574); t119574r; }); });
if (!truthy(bare6_58735)) {
{
double x_58748 = (num(element(H6_58740, 0.0)) - 19.5); double y_58749 = (num(element(H6_58740, 1.0)) - 1.0);
(void)({ const Value t119578 = l_58741; ({ const Value t119579[] = {listed({({ const Value t119580[] = {Value((x_58748 - (num(element(up6_58737, 0.0)) * 7.0))), Value((y_58749 - 7.0)), Value(4.0)}; call(G.st2_976, undefined, t119580, uint32_t(3)); }), ({ const Value t119581[] = {Value(x_58748), Value(y_58749), Value(4.6)}; call(G.st2_976, undefined, t119581, uint32_t(3)); }), ({ const Value t119582[] = {Value((x_58748 + (num(element(up6_58737, 0.0)) * 6.0))), Value((y_58749 + 6.0)), Value(3.8)}; call(G.st2_976, undefined, t119582, uint32_t(3)); })}), listed({({ const Value t119583[] = {element(element(back6_58742, 2.0), 0.0), element(element(back6_58742, 2.0), 1.0), Value(1.2)}; call(G.st2_976, undefined, t119583, uint32_t(3)); }), ({ const Value t119584[] = {Value(x_58748), Value((y_58749 - 6.0)), Value(1.2)}; call(G.st2_976, undefined, t119584, uint32_t(3)); })})}; invoke(t119578, NM(2), SITE(79348), t119579, uint32_t(2)); }); });
}
}
if (truthy(element(S37_58734, 7.0))) {
{
const Value t119585 = listOf(element(S37_58734, 7.0)); Value y_58750 = element(t119585, 0.0); Value X_58751 = tail(t119585, 1);
for (Walk t119586(X_58751); t119586.next();) { Value x_58752 = t119586.now();
{
Value a2_58753 = ({ const Value t119590 = ({ const Value t119588 = ({ Value t119587 = f559(made(SHAPE(1478), {listed({x_58752, y_58750}), Value(((-10.0) - Jmod(num(x_58752), 3.0))), Value(((-3.0) + Jmod(num(x_58752), 5.0))), listed({add(x_58752, Value(30.0)), add(y_58750, Value(10.0)), Value(12.0)}), Value(0.3)})); f562(t119587, made(SHAPE(1477), {Value(1.0)})); }); ({ const Value t119589[] = {Value(function(w8720, "", 1, {}, 2))}; invoke(t119588, NM(53), SITE(79349), t119589, uint32_t(1)); }); }); ({ const Value t119591[] = {Value(function(w8721, "", 1, {}, 2))}; invoke(t119590, NM(16), SITE(79350), t119591, uint32_t(1)); }); }); Value e_58754 = element(({ const Value t119592 = a2_58753; ({ const Value t119593[] = {Value(function(w8722, "", 1, {}, 2))}; invoke(t119592, NM(381), SITE(79351), t119593, uint32_t(1)); }); }), 1.0);
(void)({ const Value t119594 = l_58741; ({ Arr* t119595 = array(2); spread(t119595, a2_58753); spread(t119595, ({ const Value t119596[] = {add(element(e_58754, 0.0), Value(2.0)), add(element(e_58754, 1.0), Value(7.6))}; call(G.face2_979, undefined, t119596, uint32_t(2)); })); const Value t119595r = invoke(t119594, NM(2), SITE(79352), t119595->a, uint32_t(t119595->n)); keep(t119595); t119595r; }); });
}
}
}
}
if (truthy(element(S37_58734, 3.0))) {
(void)({ const Value t119597 = l_58741; ({ const Value t119598[] = {listed({({ const Value t119599[] = {add(element(S37_58734, 3.0), Value(3.0)), add(element(S37_58734, 4.0), Value(17.0)), Value(1.5)}; call(G.st2_976, undefined, t119599, uint32_t(3)); }), ({ const Value t119600[] = {Value((num(element(S37_58734, 3.0)) - 4.0)), element(S37_58734, 4.0), Value(1.5)}; call(G.st2_976, undefined, t119600, uint32_t(3)); }), ({ const Value t119601[] = {Value((num(element(S37_58734, 3.0)) - 11.0)), Value((num(element(S37_58734, 4.0)) - 17.0)), Value(1.5)}; call(G.st2_976, undefined, t119601, uint32_t(3)); })})}; invoke(t119597, NM(2), SITE(79353), t119598, uint32_t(1)); }); });
}
return l_58741;
}
// sort 28364
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value k_59045 = c[0]; Value rear2_59046 = c[1]; 
return (truthy(({ const Value t120219 = rear2_59046; !truthy(t120219) ? t120219 : ({ Value t120218 = G.RIDER_1086; element(t120218, add(k_59045, rear2_59046)); }); })) ? add(k_59045, rear2_59046) : k_59045);
}
// safari 28368
Value w8835(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({({ const Value t120241[] = {Value(0.02), Value(1.6)}; call(G.steers_1075, undefined, t120241, uint32_t(2)); }), Value(38.0), Value(1.0)}), listed({({ const Value t120242[] = {get(({ const Value t120243[] = {Value(0.0), Value(0.0)}; call(G.sits_1073, undefined, t120243, uint32_t(2)); }), NM(755), SITE(79710)), Value((-0.32)), Value(1.74)}; call(G.placed2_1074, undefined, t120242, uint32_t(3)); }), Value((-36.0)), Value(2.0)}), listed({({ const Value t120244[] = {get(({ const Value t120245[] = {Value(0.0), Value(1.0)}; call(G.sits_1073, undefined, t120245, uint32_t(2)); }), NM(755), SITE(79711)), Value((-1.22)), Value(1.88)}; call(G.placed2_1074, undefined, t120244, uint32_t(3)); }), Value(2.0), Value(3.0)}), listed({({ const Value t120246[] = {get(({ const Value t120247[] = {Value(0.0), Value(0.0)}; call(G.sits_1073, undefined, t120247, uint32_t(2)); }), NM(755), SITE(79712)), Value((-2.1)), Value(2.02)}; call(G.placed2_1074, undefined, t120246, uint32_t(3)); }), Value((-30.0)), Value(4.0)}), listed({({ const Value t120248[] = {get(({ const Value t120249[] = {Value(0.0), Value(1.0)}; call(G.sits_1073, undefined, t120249, uint32_t(2)); }), NM(755), SITE(79713)), Value((-2.1)), Value(2.02)}; call(G.placed2_1074, undefined, t120248, uint32_t(3)); }), Value(32.0), Value(5.0)})});
}
// ask 29365
Value w8898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_59240 = c[0]; 
Value T6_59241 = get(self, NM(571), SITE(80071)); Value s2_59242 = get(T6_59241, NM(78), SITE(80072)); Value me_59243 = ({ const Value t120725 = T6_59241; ({ const Value t120726[] = {Value(({ Value t120727 = get(T6_59241, NM(590), SITE(80073)); Jmax(Jmax(0.0, num(t120727)), num(get(T6_59241, NM(573), SITE(80074)))); }))}; invoke(t120725, NM(520), SITE(80075), t120726, uint32_t(1)); }); }); Value o_59244 = element(({ const Value t120730 = ({ const Value t120728 = get(T6_59241, NM(204), SITE(80076)); ({ const Value t120729[] = {Value(function(w8899, "", 1, {s2_59242, T6_59241, me_59243}, 2))}; invoke(t120728, NM(53), SITE(80077), t120729, uint32_t(1)); }); }); ({ const Value t120731[] = {Value(function(w8900, "", 2, {}, 2))}; invoke(t120730, NM(68), SITE(80078), t120731, uint32_t(1)); }); }), 0.0);
if (!truthy(o_59244)) {
return null;
}
(void)({ const Value t120733 = o_59244; Value t120732 = get(t120733, NM(2874), SITE(80079)); if (t120732.none()) { t120732 = ({ Value t120735 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t120735, std::floor((num(({ const Value t120734 = self; invoke(t120734, NM(1347), SITE(80081), nullptr, uint32_t(0)); })) * 10.0))); }); set(t120733, NM(2874), t120732, SITE(80080)); } t120732; });
if ((({ Value t120737 = get(T6_59241, NM(154), SITE(80082)); (num(t120737) - num(({ const Value t120736 = get(o_59244, NM(2875), SITE(80083)); !t120736.none() ? t120736 : Value((-9.0)); }))); }) < 0.7)) {
return o_59244;
}
(void)({ const Value t120738 = get(T6_59241, NM(154), SITE(80084)); set(o_59244, NM(2875), t120738, SITE(80085)); t120738; });
(void)({ const Value t120740 = add(({ const Value t120739 = get(o_59244, NM(1390), SITE(80086)); truthy(t120739) ? t120739 : Value(0.0); }), Value(1.0)); set(o_59244, NM(1390), t120740, SITE(80087)); t120740; });
if (({ Value t120741 = get(o_59244, NM(1390), SITE(80088)); less(t120741, get(o_59244, NM(2874), SITE(80089)), 0); })) {
return o_59244;
}
double n3_59245 = (6.0 + (4.0 * num(({ const Value t120742 = self; invoke(t120742, NM(1347), SITE(80090), nullptr, uint32_t(0)); }))));
(void)({ const Value t120743 = get(self, NM(2121), SITE(80091)); ({ const Value t120744[] = {made(SHAPE(1501), {o_59244, Value((truthy(slow5_59240) ? (0.9 + (1.4 * num(({ const Value t120745 = self; invoke(t120745, NM(1347), SITE(80092), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t120746 = self; invoke(t120746, NM(1347), SITE(80093), nullptr, uint32_t(0)); })))))), Value(function(w8901, "do", 1, {Value(n3_59245), T6_59241}, 2))})}; invoke(t120743, NM(2), SITE(80094), t120744, uint32_t(1)); }); });
return o_59244;
}
// soon2 29405
Value w8907(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_59262 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_59267 = c[0]; Value f3_59268 = c[1]; 
return ({ const Value t120795 = get(self, NM(2121), SITE(80163)); ({ const Value t120796[] = {made(SHAPE(1501), {o_59267, Value(({ double t120798 = (0.45 + (1.3 * num(({ const Value t120797 = self; invoke(t120797, NM(1347), SITE(80164), nullptr, uint32_t(0)); })))); (t120798 + (num(n3_59262->v) * 0.5)); })), f3_59268})}; invoke(t120795, NM(2), SITE(80165), t120796, uint32_t(1)); }); });
}
// function 30092
Value w8950(const Call& c) { (void)c;   const Value s2_59438 = c.fn->held_()[0];  Value o_59456 = c[0]; 
return Value((less(get(o_59456, NM(78), SITE(80706)), s2_59438, 0) && ({ Value t121316 = get(o_59456, NM(78), SITE(80707)); less(t121316, Value((num(s2_59438) - 130.0)), 1); })));
}
// function 30578
Value w9004(const Call& c) { (void)c;   const Value o_59721 = c.fn->held_()[0];  Value q2_59725 = c[0]; 
return ({ const Value t122006 = ({ const Value t122004 = ({ const Value t122002 = get(q2_59725, NM(20), SITE(81447)); !truthy(t122002) ? t122002 : Value(less(get(q2_59725, NM(145), SITE(81448)), Value(0.0), 1)); }); !truthy(t122004) ? t122004 : Value(({ Value t122003 = get(q2_59725, NM(78), SITE(81449)); less(t122003, get(o_59721, NM(78), SITE(81450)), 1); })); }); !truthy(t122006) ? t122006 : Value((({ Value t122005 = get(q2_59725, NM(78), SITE(81451)); (num(t122005) - num(get(o_59721, NM(78), SITE(81452)))); }) < 30.0)); });
}
// meets 32140
Value w9131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60515 = c[0]; Value dt_60516 = c[1]; Value s2_60517 = c[2]; Value v_60518 = c[3]; Value d_60519 = c[4]; Value half6_60520 = c[5]; 
Value T6_60521 = get(self, NM(571), SITE(83539));
if (less(d_60519, Value((-num(half6_60520))), 0)) {
{
if (({ Value t124062 = get(o_60515, NM(2912), SITE(83540)); !equal(t124062, ({ 0.0; undefined; })); })) {
(void)({ const Value t124063 = self; ({ const Value t124064[] = {o_60515}; invoke(t124063, NM(485), SITE(83541), t124064, uint32_t(1)); }); });
}
return undefined;
}
}
double t_60522 = ({ double t124065 = Jmax(0.0, (num(d_60519) - num(half6_60520))); (t124065 / Jmax(2.0, num(add(v_60518, get(o_60515, NM(188), SITE(83542)))))); });
if ((t_60522 > 4.6)) {
{
if ((({ Value t124066 = get(o_60515, NM(2912), SITE(83543)); !equal(t124066, ({ 0.0; undefined; })); }) && !less(get(o_60515, NM(2909), SITE(83544)), Value(0.0), 1))) {
(void)({ const Value t124067 = ({ 0.0; undefined; }); set(o_60515, NM(2912), t124067, SITE(83545)); t124067; });
}
return undefined;
}
}
double far8_60523 = ({ double t124068 = (2.0 * num(half6_60520)); (t124068 / Jmax(2.0, num(add(v_60518, get(o_60515, NM(188), SITE(83546)))))); }); Value B13_60524 = ({ const Value t124069 = self; ({ const Value t124070[] = {Value(t_60522), Value((t_60522 + far8_60523)), o_60515}; invoke(t124069, NM(1230), SITE(83547), t124070, uint32_t(3)); }); }); Value z_60525 = ({ const Value t124071 = get(T6_60521, NM(4), SITE(83548)); ({ const Value t124072[] = {get(o_60515, NM(78), SITE(83549)), get(o_60515, NM(54), SITE(83550)), Value((-1.0))}; invoke(t124071, NM(139), SITE(83551), t124072, uint32_t(3)); }); }); double y_60526 = ({ double t124073 = (num(z_60525) - G.OURS_269); (t124073 / G.LANE_268); }); bool mine6_60527 = ({ double t124078 = std::fabs((y_60526 - num(({ const Value t124074 = self; ({ const Value t124075[] = {get(T6_60521, NM(590), SITE(83552))}; invoke(t124074, NM(8), SITE(83553), t124075, uint32_t(1)); }); })))); less(Value(t124078), ({ const Value t124076 = self; ({ const Value t124077[] = {o_60515}; invoke(t124076, NM(218), SITE(83554), t124077, uint32_t(1)); }); }), 0); }); Value hit3_60528 = ({ const Value t124079 = self; ({ const Value t124080[] = {o_60515, B13_60524, z_60525}; invoke(t124079, NM(1952), SITE(83555), t124080, uint32_t(3)); }); });
if (truthy(({ const Value t124084 = ({ const bool t124081 = mine6_60527; t124081 ? Value(t124081) : hit3_60528; }); !truthy(t124084) ? t124084 : ({ const Value t124082 = T6_60521; ({ const Value t124083[] = {o_60515, Value(t_60522)}; invoke(t124082, NM(2923), SITE(83556), t124083, uint32_t(2)); }); }); }))) {
{
(void)({ const double t124086 = Jmax(num(({ const Value t124085 = get(o_60515, NM(225), SITE(83557)); truthy(t124085) ? t124085 : Value(0.0); })), 0.3); set(o_60515, NM(225), Value(t124086), SITE(83558)); t124086; });
if (!truthy(get(o_60515, NM(2980), SITE(83559)))) {
{
(void)({ const double t124087 = 1.0; set(o_60515, NM(2980), Value(t124087), SITE(83560)); t124087; });
(void)({ const Value t124088 = self; ({ const Value t124089[] = {o_60515, Value(G.LONG2_1136), TX(7108), Value(0.2)}; invoke(t124088, NM(2306), SITE(83561), t124089, uint32_t(4)); }); });
}
}
}
}
if (({ Value t124090 = get(o_60515, NM(2912), SITE(83562)); !equal(t124090, ({ 0.0; undefined; })); })) {
{
Value to2_60534 = ({ const Value t124091 = get(T6_60521, NM(4), SITE(83563)); ({ const Value t124092[] = {get(o_60515, NM(78), SITE(83564)), Value(({ Value t124093 = get(o_60515, NM(2912), SITE(83565)); (num(t124093) - num(get(get(o_60515, NM(763), SITE(83566)), NM(265), SITE(83567)))); })), Value((-1.0))}; invoke(t124091, NM(139), SITE(83568), t124092, uint32_t(3)); }); });
if (truthy(({ const Value t124097 = ({ const Value t124094 = self; ({ const Value t124095[] = {o_60515, B13_60524, to2_60534, Value(0.05)}; invoke(t124094, NM(1952), SITE(83569), t124095, uint32_t(4)); }); }); !truthy(t124097) ? t124097 : Value(!({ Value t124096 = get(o_60515, NM(1737), SITE(83570)); less(t124096, get(T6_60521, NM(154), SITE(83571)), 1); })); }))) {
{
Value r4_60535 = ({ const Value t124098 = self; ({ const Value t124099[] = {o_60515, Value(t_60522), B13_60524, Value(((t_60522 + far8_60523) + 1.6))}; invoke(t124098, NM(111), SITE(83572), t124099, uint32_t(4)); }); });
if (truthy(r4_60535)) {
{
(void)({ const Value t124100 = add(get(T6_60521, NM(154), SITE(83573)), Value(0.2)); set(o_60515, NM(1737), t124100, SITE(83574)); t124100; });
(void)({ const Value t124101 = self; ({ const Value t124102[] = {o_60515, r4_60535, Value(t_60522), (truthy(get(r4_60535, NM(742), SITE(83575))) ? TX(7111) : TX(7112))}; invoke(t124101, NM(2967), SITE(83576), t124102, uint32_t(4)); }); });
}
}
}
}
if ((t_60522 < 1.9)) {
{
double step5_60536 = (({ Value t124105 = ({ const Value t124103 = get(self, NM(804), SITE(83577)); ({ const Value t124104[] = {o_60515}; invoke(t124103, NM(1696), SITE(83578), t124104, uint32_t(1)); }); }); (num(t124105) * G.LANE_268); }) * t_60522); Value z1_60537 = add(z_60525, ({ const Value t124106[] = {Value((num(to2_60534) - num(z_60525))), Value((-step5_60536)), Value(step5_60536)}; call(G.clamp4_260, undefined, t124106, uint32_t(3)); }));
(void)({ const Value t124110 = (truthy(({ const Value t124108 = self; ({ const Value t124109[] = {o_60515, B13_60524, z1_60537, Value(0.0)}; invoke(t124108, NM(1952), SITE(83580), t124109, uint32_t(4)); }); })) ? z1_60537 : ({ const Value t124107 = get(o_60515, NM(2961), SITE(83579)); !truthy(t124107) ? t124107 : Value(Jmax(num(z1_60537), num(z_60525))); })); set(o_60515, NM(2961), t124110, SITE(83581)); t124110; });
}
}
(void)({ const Value t124111 = get(T6_60521, NM(1010), SITE(83582)); ({ const Value t124112[] = {o_60515, get(o_60515, NM(2912), SITE(83583)), Value(0.5), Value(true)}; invoke(t124111, NM(2166), SITE(83584), t124112, uint32_t(4)); }); });
if (truthy(get(o_60515, NM(2965), SITE(83585)))) {
(void)({ const double t124114 = Jmax(num(({ const Value t124113 = get(o_60515, NM(2097), SITE(83586)); truthy(t124113) ? t124113 : Value(0.0); })), 0.2); set(o_60515, NM(2097), Value(t124114), SITE(83587)); t124114; });
}
if (((({ double t124119 = std::fabs((y_60526 - num(({ const Value t124115 = self; ({ const Value t124116[] = {get(T6_60521, NM(590), SITE(83588))}; invoke(t124115, NM(8), SITE(83589), t124116, uint32_t(1)); }); })))); (t124119 < (num(({ const Value t124117 = self; ({ const Value t124118[] = {o_60515}; invoke(t124117, NM(218), SITE(83590), t124118, uint32_t(1)); }); })) - 0.1)); }) && (t_60522 < 0.3)) && less(get(o_60515, NM(188), SITE(83591)), Value(3.0), 1))) {
(void)({ const Value t124120 = o_60515; const Value t124122 = get(t124120, NM(54), SITE(83592)); const Value t124123 = add(t124122, Value((((less(Value(y_60526), ({ const Value t124124 = self; ({ const Value t124125[] = {get(T6_60521, NM(590), SITE(83593))}; invoke(t124124, NM(8), SITE(83594), t124125, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_60516)))); set(t124120, NM(54), t124123, SITE(83595)); t124123; });
}
return undefined;
}
}
if (truthy(({ const Value t124128 = ({ const bool t124127 = !truthy(hit3_60528); !t124127 ? Value(t124127) : ({ const Value t124126 = get(self, NM(2934), SITE(83596)); truthy(t124126) ? t124126 : get(self, NM(2955), SITE(83597)); }); }); !truthy(t124128) ? t124128 : Value((t_60522 < 2.4)); }))) {
{
double free4_60538 = ({ Value t124130 = get(B13_60524, NM(126), SITE(83598)); (num(t124130) - num(add(z_60525, ({ const Value t124129[] = {o_60515}; call(G.halfOf_1216, undefined, t124129, uint32_t(1)); })))); });
if ((((free4_60538 > (-0.1)) && (free4_60538 < (equal(get(o_60515, NM(2166), SITE(83599)), Value(0.14)) ? 2.6 : 1.1))) && less(get(o_60515, NM(54), SITE(83600)), Value((-1.3)), 1))) {
{
(void)({ const Value t124131 = get(T6_60521, NM(1010), SITE(83601)); ({ const Value t124132[] = {o_60515, Value(0.14), Value(0.4)}; invoke(t124131, NM(2166), SITE(83602), t124132, uint32_t(3)); }); });
if (less(get(o_60515, NM(188), SITE(83603)), Value(8.0), 1)) {
(void)({ const double t124134 = Jmax(num(({ const Value t124133 = get(o_60515, NM(2097), SITE(83604)); truthy(t124133) ? t124133 : Value(0.0); })), 0.15); set(o_60515, NM(2097), Value(t124134), SITE(83605)); t124134; });
}
if (({ Value t124135 = get(o_60515, NM(2981), SITE(83606)); !equal(t124135, get(get(self, NM(1940), SITE(83607)), NM(2948), SITE(83608))); })) {
{
(void)({ const Value t124136 = get(get(self, NM(1940), SITE(83609)), NM(2948), SITE(83610)); set(o_60515, NM(2981), t124136, SITE(83611)); t124136; });
if (less(({ const Value t124137 = T6_60521; invoke(t124137, NM(1347), SITE(83612), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t124138 = self; ({ const Value t124139[] = {o_60515, Value((less(({ const Value t124140 = T6_60521; invoke(t124140, NM(1347), SITE(83613), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1135 : G.LONG2_1136)), TX(7108), Value(0.1)}; invoke(t124138, NM(2306), SITE(83614), t124139, uint32_t(4)); }); });
}
}
}
}
}
}
}
if (!truthy(hit3_60528)) {
return undefined;
}
double nerve_60529 = (0.2 + (1.5 * num(({ const Value t124141 = self; ({ const Value t124142[] = {o_60515}; invoke(t124141, NM(2964), SITE(83615), t124142, uint32_t(1)); }); })))); Value r_60530 = ({ const Value t124143 = self; ({ const Value t124144[] = {o_60515, Value(t_60522), B13_60524, Value(((t_60522 + far8_60523) + 1.6))}; invoke(t124143, NM(111), SITE(83616), t124144, uint32_t(4)); }); });
if (truthy(r_60530)) {
{
if ((less(get(r_60530, NM(2942), SITE(83617)), Value(nerve_60529), 1) || less(get(r_60530, NM(1030), SITE(83618)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t124149 = ({ const bool t124145 = ((std::fabs(num(v_60518)) < 4.0) && less(get(o_60515, NM(188), SITE(83619)), Value(7.0), 0)); !t124145 ? Value(t124145) : get(r_60530, NM(2943), SITE(83620)); }); !truthy(t124149) ? t124149 : Value((({ double t124148 = ({ Value t124147 = ({ const Value t124146 = get(o_60515, NM(566), SITE(83621)); truthy(t124146) ? t124146 : Value(0.0); }); (num(t124147) * num(get(o_60515, NM(145), SITE(83622)))); }); (t124148 * (num(get(r_60530, NM(139), SITE(83623))) - num(z_60525))); }) < (-0.05))); }))) {
{
(void)({ const Value t124150 = add(get(T6_60521, NM(154), SITE(83624)), Value(0.2)); set(o_60515, NM(367), t124150, SITE(83625)); t124150; });
return undefined;
}
}
(void)({ const Value t124151 = self; ({ const Value t124152[] = {o_60515, r_60530, Value(t_60522), (truthy(get(r_60530, NM(742), SITE(83626))) ? TX(7111) : TX(7112))}; invoke(t124151, NM(2967), SITE(83627), t124152, uint32_t(4)); }); });
if (truthy(get(r_60530, NM(742), SITE(83628)))) {
({ const Value t124153 = get(self, NM(1940), SITE(83629)); const Value t124155 = get(t124153, NM(123), SITE(83630)); const double t124156 = (num(t124155) + 1.0); set(t124153, NM(123), Value(t124156), SITE(83631)); t124156; });
}
return undefined;
}
}
if ((std::fabs(num(v_60518)) < 4.0)) {
{
(void)({ const Value t124157 = add(get(T6_60521, NM(154), SITE(83632)), Value(0.2)); set(o_60515, NM(367), t124157, SITE(83633)); t124157; });
return undefined;
}
}
if ((t_60522 > 1.9)) {
return undefined;
}
Value E2_60531 = ({ const Value t124158 = get(self, NM(804), SITE(83634)); ({ const Value t124159[] = {o_60515, Value(1.0)}; invoke(t124158, NM(1383), SITE(83635), t124159, uint32_t(2)); }); }); Value h4_60532 = ({ const Value t124160[] = {o_60515}; call(G.halfOf_1216, undefined, t124160, uint32_t(1)); }); Value up6_60533 = ({ const Value t124161 = get(self, NM(804), SITE(83636)); ({ const Value t124162[] = {o_60515, ((less(z_60525, Value((num(({ Value t124163 = get(B13_60524, NM(126), SITE(83639)); add(t124163, get(B13_60524, NM(127), SITE(83640))); })) / 2.0)), 1) || less(get(get(T6_60521, NM(505), SITE(83641)), NM(146), SITE(83642)), Value(1.5), 0)) ? Value(((num(get(E2_60531, NM(431), SITE(83637))) - num(h4_60532)) - 0.05)) : add(add(get(E2_60531, NM(432), SITE(83638)), h4_60532), Value(0.05)))}; invoke(t124161, NM(3), SITE(83643), t124162, uint32_t(2)); }); });
({ const Value t124164 = get(self, NM(1940), SITE(83644)); const Value t124166 = get(t124164, NM(123), SITE(83645)); const double t124167 = (num(t124166) + 1.0); set(t124164, NM(123), Value(t124167), SITE(83646)); t124167; });
(void)({ const double t124168 = 1.0; set(self, NM(2400), Value(t124168), SITE(83647)); t124168; });
(void)({ const Value t124169 = TX(7112); set(self, NM(1250), t124169, SITE(83648)); t124169; });
(void)({ const double t124171 = Jmax(num(({ const Value t124170 = get(o_60515, NM(2097), SITE(83649)); truthy(t124170) ? t124170 : Value(0.0); })), 0.5); set(o_60515, NM(2097), Value(t124171), SITE(83650)); t124171; });
(void)({ const Value t124172 = self; ({ const Value t124173[] = {o_60515, made(SHAPE(1547), {up6_60533, Value(false), Value(true)}), Value(t_60522), TX(7112)}; invoke(t124172, NM(2967), SITE(83651), t124173, uint32_t(4)); }); });
if ((!truthy(get(self, NM(330), SITE(83652))) && less(get(get(T6_60521, NM(505), SITE(83653)), NM(146), SITE(83654)), Value(1.5), 0))) {
{
(void)({ const double t124174 = 0.5; set(self, NM(2957), Value(t124174), SITE(83655)); t124174; });
for (Walk t124175(get(T6_60521, NM(204), SITE(83656))); t124175.next();) { Value q2_60539 = t124175.now();
if ((((less(get(q2_60539, NM(145), SITE(83657)), Value(0.0), 1) && !truthy(get(q2_60539, NM(562), SITE(83658)))) && ({ double t124177 = std::fabs((num(get(q2_60539, NM(78), SITE(83659))) - num(s2_60517))); (t124177 < ((num(({ Value t124176 = get(q2_60539, NM(59), SITE(83660)); add(t124176, get(T6_60521, NM(59), SITE(83661))); })) / 2.0) + 12.0)); })) && less(get(q2_60539, NM(54), SITE(83662)), Value(0.5), 0))) {
(void)({ const Value t124178 = get(T6_60521, NM(1010), SITE(83663)); ({ const Value t124179[] = {q2_60539, Value((-0.22)), Value(0.5), Value(true)}; invoke(t124178, NM(2166), SITE(83664), t124179, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// beside 32577
Value w9161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60705 = c[0]; Value at0_60706 = c[1]; 
Value T6_60707 = get(self, NM(571), SITE(84224)); Value w_60708 = add(({ const Value t124721[] = {o_60705}; call(G.halfOf_1216, undefined, t124721, uint32_t(1)); }), Value(0.03)); Value near14_60709 = Value(function(w9162, "near14", 1, {w_60708, self}, 2));
if ((({ Value t124722 = get(self, NM(12), SITE(84225)); less(t124722, Value((G.GONE_1243 + 1.0)), 2); }) || ({ double t124728 = std::fabs(({ Value t124723 = get(T6_60707, NM(78), SITE(84226)); (num(t124723) - num(get(o_60705, NM(78), SITE(84227)))); })); (t124728 > ({ double t124727 = ((num(({ Value t124724 = get(T6_60707, NM(59), SITE(84228)); add(t124724, get(o_60705, NM(59), SITE(84229))); })) / 2.0) + 0.3); (t124727 + (({ Value t124726 = get(o_60705, NM(78), SITE(84232)); less(t124726, get(T6_60707, NM(78), SITE(84233)), 0); }) ? (Jmax(0.0, ({ Value t124725 = get(o_60705, NM(188), SITE(84230)); (num(t124725) - num(get(T6_60707, NM(188), SITE(84231)))); })) * 0.5) : 0.0)); })); }))) {
return Value(false);
}
Value n3_60710 = ({ const Value t124729[] = {get(o_60705, NM(54), SITE(84234))}; call(near14_60709, undefined, t124729, uint32_t(1)); });
if (((less(get(T6_60707, NM(188), SITE(84235)), Value((-0.3)), 0) && less(get(o_60705, NM(188), SITE(84236)), Value(3.0), 0)) && less(n3_60710, Value((-0.4)), 1))) {
return Value(true);
}
return Value((less(n3_60710, Value(0.0), 1) && less(n3_60710, ({ const Value t124730[] = {at0_60706}; call(near14_60709, undefined, t124730, uint32_t(1)); }), 1)));
}
// who 32858
Value w9191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_60794 = c[0]; Value road7_60795 = c[1]; 
Value id_60796 = get(get(get(self, NM(4), SITE(84512)), NM(79), SITE(84513)), NM(50), SITE(84514)); Value W9_60797 = get(self, NM(424), SITE(84515));
(void)({ const double t124986 = 0.0; set(W9_60797, NM(55), Value(t124986), SITE(84516)); t124986; });
double all6_60798 = 0.0;
for (Walk t124987(l_60794); t124987.next();) { Value e_60800 = t124987.now();
{
double x_60801 = (truthy(({ const Value t124993 = element(e_60800, 4.0); !truthy(t124993) ? t124993 : Value(!truthy(({ const Value t124990 = e_60800; const Value t124991 = element(t124990, Value(4.0)); ({ const Value t124992[] = {get(self, NM(586), SITE(84518))}; call(t124991, t124990, t124992, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t124989 = element(e_60800, 1.0); (num(t124989) * num(({ Value t124988 = element(e_60800, 0.0); f797(t124988, id_60796, get(self, NM(586), SITE(84517)), road7_60795); }))); }));
(void)({ const Value t124994 = W9_60797; ({ const Value t124995[] = {Value(x_60801)}; invoke(t124994, NM(2), SITE(84519), t124995, uint32_t(1)); }); });
(void)(all6_60798 = (all6_60798 + x_60801));
}
}
double a2_60799 = ({ Value t124997 = ({ const Value t124996 = self; invoke(t124996, NM(1347), SITE(84520), nullptr, uint32_t(0)); }); (num(t124997) * all6_60798); });
{ double i_60802 = 0.0;
for (; ({ double t124999 = i_60802; less(Value(t124999), lengthOf(l_60794, SITE(84521)), 0); }); (i_60802 = (i_60802 + 1.0))) {
if ((less(element(W9_60797, i_60802), Value(0.0), 1) && ((a2_60799 = ({ double t125000 = a2_60799; (t125000 - num(element(W9_60797, i_60802))); })) <= 0.0))) {
return element(l_60794, i_60802);
}
} }
return element(l_60794, 0.0);
}
// zips 33110
Value w9217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60935 = c[0]; Value a2_60936 = c[1]; 
Box* x_60937 = box(null);
for (Walk t125390(get(self, NM(204), SITE(84920))); t125390.next();) { Value q2_60941 = t125390.now();
if (((((less(get(q2_60941, NM(3004), SITE(84921)), Value(3.0), 1) && ({ Value t125391 = get(q2_60941, NM(558), SITE(84922)); equal(t125391, Value((num(get(o_60935, NM(558), SITE(84923))) - 1.0))); })) && ({ Value t125392 = get(q2_60941, NM(78), SITE(84924)); less(t125392, get(o_60935, NM(78), SITE(84925)), 1); })) && (({ Value t125393 = get(q2_60941, NM(78), SITE(84926)); (num(t125393) - num(get(o_60935, NM(78), SITE(84927)))); }) < 60.0)) && (!truthy(x_60937->v) || ({ Value t125394 = get(q2_60941, NM(78), SITE(84928)); less(t125394, get(x_60937->v, NM(78), SITE(84929)), 1); })))) {
(void)(x_60937->v = q2_60941);
}
}
if (!truthy(x_60937->v)) {
{
(void)({ const Value t125395 = ({ 0.0; undefined; }); set(o_60935, NM(3005), t125395, SITE(84930)); t125395; });
return a2_60936;
}
}
double g_60938 = ({ double t125398 = ({ Value t125396 = get(x_60937->v, NM(78), SITE(84931)); (num(t125396) - num(get(o_60935, NM(78), SITE(84932)))); }); (t125398 - (num(({ Value t125397 = get(x_60937->v, NM(59), SITE(84933)); add(t125397, get(o_60935, NM(59), SITE(84934))); })) / 2.0)); }); double u_60939 = ({ Value t125399 = get(o_60935, NM(188), SITE(84935)); (num(t125399) - num(get(x_60937->v, NM(188), SITE(84936)))); });
if (({ Value t125400 = get(o_60935, NM(3005), SITE(84937)); !equal(t125400, x_60937->v); })) {
{
if (truthy(({ const bool t125403 = ((g_60938 < 5.0) || ((u_60939 > 0.0) && (((u_60939 * u_60939) / 4.4) > ((g_60938 - 4.5) - (0.35 * num(get(x_60937->v, NM(188), SITE(84938)))))))); t125403 ? Value(t125403) : ({ const Value t125401 = get(self, NM(204), SITE(84939)); ({ const Value t125402[] = {Value(function(w9218, "", 1, {Value(reinterpret_cast<uint64_t>(x_60937), 0), o_60935}, 2))}; invoke(t125401, NM(56), SITE(84940), t125402, uint32_t(1)); }); }); }))) {
return a2_60936;
}
(void)({ const Value t125404 = x_60937->v; set(o_60935, NM(3005), t125404, SITE(84941)); t125404; });
(void)({ const Value t125405 = add(get(self, NM(154), SITE(84942)), Value(9.0)); set(o_60935, NM(3006), t125405, SITE(84943)); t125405; });
}
}
if (({ Value t125406 = get(self, NM(154), SITE(84944)); less(t125406, get(o_60935, NM(3006), SITE(84945)), 1); })) {
return a2_60936;
}
double va_60940 = ({ double t125407 = Jmax(0.0, num(get(x_60937->v, NM(188), SITE(84946)))); (t125407 + std::sqrt((3.2 * Jmax(0.0, ((g_60938 - 5.0) - (0.35 * num(get(o_60935, NM(188), SITE(84947))))))))); });
return (less(Value(va_60940), add(get(o_60935, NM(188), SITE(84949)), Value(1.0)), 0) ? Value(Jmin(num(a2_60936), num(({ const Value t125408[] = {Value(((va_60940 - num(get(o_60935, NM(188), SITE(84948)))) * 1.3)), Value((-2.4)), Value(1.0)}; call(G.clamp4_260, undefined, t125408, uint32_t(3)); })))) : a2_60936);
}
// hold 34591
Value w9338(const Call& c) { (void)c;      
return made(SHAPE(682), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// trace2 37487
Value w9423(const Call& c) { (void)c;     Value c2_61660 = c[0]; Value l_61661 = c[1]; Value t127436 = c[2]; if (t127436.undef()) t127436 = Value(0.55); Value k_61662 = t127436; 
Value n3_61663 = lengthOf(l_61661, SITE(87078)); double t_61664 = (num(k_61662) / 3.0);
(void)({ const Value t127437 = c2_61660; ({ const Value t127438[] = {element(element(l_61661, 0.0), 0.0), element(element(l_61661, 0.0), 1.0)}; invoke(t127437, NM(187), SITE(87079), t127438, uint32_t(2)); }); });
{ double i_61665 = 0.0;
for (; less(Value(i_61665), n3_61663, 0); (i_61665 = (i_61665 + 1.0))) {
{
Value p_61666 = element(l_61661, Jmod((num(add(Value(i_61665), n3_61663)) - 1.0), num(n3_61663))); Value a2_61667 = element(l_61661, i_61665); Value b_61668 = element(l_61661, Jmod((i_61665 + 1.0), num(n3_61663))); Value q2_61669 = element(l_61661, Jmod((i_61665 + 2.0), num(n3_61663)));
(void)({ const Value t127440 = c2_61660; ({ const Value t127441[] = {({ Value t127443 = element(a2_61667, 0.0); add(t127443, Value((({ Value t127442 = element(b_61668, 0.0); (num(t127442) - num(element(p_61666, 0.0))); }) * t_61664))); }), ({ Value t127445 = element(a2_61667, 1.0); add(t127445, Value((({ Value t127444 = element(b_61668, 1.0); (num(t127444) - num(element(p_61666, 1.0))); }) * t_61664))); }), Value(({ Value t127447 = element(b_61668, 0.0); (num(t127447) - (({ Value t127446 = element(q2_61669, 0.0); (num(t127446) - num(element(a2_61667, 0.0))); }) * t_61664)); })), Value(({ Value t127449 = element(b_61668, 1.0); (num(t127449) - (({ Value t127448 = element(q2_61669, 1.0); (num(t127448) - num(element(a2_61667, 1.0))); }) * t_61664)); })), element(b_61668, 0.0), element(b_61668, 1.0)}; invoke(t127440, NM(244), SITE(87080), t127441, uint32_t(6)); }); });
}
} }
(void)({ const Value t127450 = c2_61660; invoke(t127450, NM(185), SITE(87081), nullptr, uint32_t(0)); });
return undefined;
}
// block 38942
Value w9508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62017 = c[0]; Value side8_62018 = c[1]; 
Value w_62019 = get(self, NM(4), SITE(87519));
if (truthy(get(w_62019, NM(123), SITE(87520)))) {
return null;
}
Value k_62020 = ({ const Value t128113 = self; ({ const Value t128114[] = {X_62017, side8_62018}; invoke(t128113, NM(410), SITE(87521), t128114, uint32_t(2)); }); }); Value q2_62021 = ({ const Value t128115 = w_62019; ({ const Value t128116[] = {X_62017}; invoke(t128115, NM(147), SITE(87522), t128116, uint32_t(1)); }); });
if (equal(k_62020, TX(65))) {
return made(SHAPE(1614), {Value(0.24), TX(7142)});
}
if (equal(k_62020, TX(48))) {
return made(SHAPE(1614), {Value(0.24), TX(7143)});
}
if (equal(k_62020, TX(49))) {
return made(SHAPE(1614), {Value(0.24), TX(7144)});
}
if ((equal(k_62020, TX(678)) || equal(k_62020, TX(1004)))) {
return made(SHAPE(1614), {Value(0.24), TX(7145)});
}
double d_62022 = 99.0;
for (Walk t128117(({ const Value t128118 = w_62019; ({ const Value t128119[] = {Value((num(X_62017) - 40.0)), add(X_62017, Value(40.0)), TX(65)}; invoke(t128118, NM(75), SITE(87523), t128119, uint32_t(3)); }); })); t128117.next();) { Value i_62024 = t128117.now();
(void)(d_62022 = ({ double t128121 = d_62022; Jmin(t128121, ({ double t128120 = (num(get(i_62024, NM(78), SITE(87524))) - num(X_62017)); Jmax(Jmax(0.0, t128120), (num(X_62017) - num(get(i_62024, NM(76), SITE(87525))))); })); }));
}
Value rail4_62023 = ({ const Value t128122 = self; ({ const Value t128123[] = {X_62017, side8_62018}; invoke(t128122, NM(544), SITE(87526), t128123, uint32_t(2)); }); });
if (truthy(({ const Value t128124 = rail4_62023; truthy(t128124) ? t128124 : Value((d_62022 < 16.0)); }))) {
return made(SHAPE(1614), {Value((num(((d_62022 > 26.0) ? ({ const Value t128125[] = {q2_62021, side8_62018}; call(G.railOff_1437, undefined, t128125, uint32_t(2)); }) : ({ const Value t128126[] = {Value(0.24), ({ const Value t128127[] = {q2_62021, side8_62018}; call(G.railOff_1437, undefined, t128127, uint32_t(2)); }), ({ const Value t128128[] = {Value(d_62022), Value(0.0), Value(26.0)}; call(G.ease_263, undefined, t128128, uint32_t(3)); })}; call(G.mix3_261, undefined, t128126, uint32_t(3)); }))) - 0.05)), (truthy(({ const Value t128130 = rail4_62023; !truthy(t128130) ? t128130 : Value(equal(get(rail4_62023, NM(57), SITE(87528)), Value(2.0))); })) ? TX(7146) : (truthy(({ const Value t128129 = rail4_62023; !truthy(t128129) ? t128129 : Value(equal(get(rail4_62023, NM(57), SITE(87527)), Value(1.0))); })) ? TX(7145) : ((d_62022 < 26.0) ? TX(7142) : TX(7147))))});
}
for (Walk t128131(({ const Value t128132 = self; ({ const Value t128133[] = {X_62017, add(X_62017, Value(0.01)), side8_62018}; invoke(t128132, NM(1541), SITE(87529), t128133, uint32_t(3)); }); })); t128131.next();) { Value b_62025 = t128131.now();
if (truthy(({ const Value t128138 = ({ const Value t128134 = get(b_62025, NM(763), SITE(87530)); !truthy(t128134) ? t128134 : Value(!truthy(get(get(b_62025, NM(763), SITE(87531)), NM(1079), SITE(87532)))); }); !truthy(t128138) ? t128138 : Value(({ double t128137 = std::fabs((num(X_62017) - num(get(get(b_62025, NM(763), SITE(87533)), NM(78), SITE(87534))))); (t128137 < (truthy(({ const Value t128135 = G.LONGER_1444; ({ const Value t128136[] = {get(get(b_62025, NM(763), SITE(87535)), NM(65), SITE(87536))}; invoke(t128135, NM(58), SITE(87537), t128136, uint32_t(1)); }); })) ? 5.0 : 2.4)); })); }))) {
return made(SHAPE(1614), {Value((num(get(get(b_62025, NM(763), SITE(87538)), NM(742), SITE(87539))) - 0.9)), TX(7148)});
}
}
return (truthy(({ const bool t128144 = less(side8_62018, Value(0.0), 0); !t128144 ? Value(t128144) : ({ Value t128140; t128140 = lengthOf(({ const Value t128141 = get(self, NM(79), SITE(87540)); const Value t128142 = get(t128141, NM(1434), SITE(87541)); if (t128142.none()) goto L128139; ({ const Value t128143[] = {Value((num(X_62017) - 0.5)), add(X_62017, Value(0.5))}; call(t128142, t128141, t128143, uint32_t(2)); }); }), SITE(87542)); L128139: t128140; }); })) ? made(SHAPE(1614), {Value(2.2), TX(7149)}) : null);
}
// coat 39234
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value id_62135 = c[0]; 
return made(SHAPE(1618), {({ const Value t128381[] = {({ const Value t128382 = G.KIDS_1493; ({ const Value t128383[] = {G.TOPS_1491}; invoke(t128382, NM(413), SITE(87734), t128383, uint32_t(1)); }); }), id_62135, Value(8120.0)}; call(G.q_1496, undefined, t128381, uint32_t(3)); }), ({ const Value t128384[] = {G.BOOTS_1494, id_62135, Value(8121.0)}; call(G.q_1496, undefined, t128384, uint32_t(3)); }), ({ const Value t128385[] = {G.PACKS_1495, id_62135, Value(8122.0)}; call(G.q_1496, undefined, t128385, uint32_t(3)); }), (less(({ const Value t128386[] = {id_62135, Value(8123.0)}; call(G.hash_264, undefined, t128386, uint32_t(2)); }), Value(0.5), 0) ? TX(988) : Value(0.0))});
}
// fits 48157
Value w9979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_63675 = c[0]; 
Value N9_63676 = get(self, NM(586), SITE(92727)); Value P15_63677 = get(self, NM(1098), SITE(92728));
return ({ const Value t134893 = ({ const Value t134890 = ({ const Value t134886 = ({ const Value t134885 = ({ const Value t134884 = ({ const Value t134882 = ({ const Value t134879 = ({ const Value t134876 = ({ const Value t134873 = ({ const Value t134871 = ({ const Value t134868 = ({ const bool t134864 = !truthy(get(p_63675, NM(1073), SITE(92729))); t134864 ? Value(t134864) : ({ const Value t134862 = get(p_63675, NM(1073), SITE(92730)); ({ const Value t134863[] = {get(N9_63676, NM(79), SITE(92731))}; invoke(t134862, NM(306), SITE(92732), t134863, uint32_t(1)); }); }); }); !truthy(t134868) ? t134868 : ({ const bool t134867 = ((!truthy(get(p_63675, NM(329), SITE(92733))) || !truthy(get(self, NM(161), SITE(92734)))) || equal(get(N9_63676, NM(79), SITE(92735)), TX(64))); t134867 ? Value(t134867) : ({ const Value t134865 = get(p_63675, NM(329), SITE(92736)); ({ const Value t134866[] = {get(self, NM(161), SITE(92737))}; invoke(t134865, NM(306), SITE(92738), t134866, uint32_t(1)); }); }); }); }); !truthy(t134871) ? t134871 : Value(((!truthy(get(p_63675, NM(1118), SITE(92739))) || !truthy(({ const Value t134869 = get(p_63675, NM(1118), SITE(92740)); ({ const Value t134870[] = {get(N9_63676, NM(79), SITE(92741))}; invoke(t134869, NM(306), SITE(92742), t134870, uint32_t(1)); }); }))) || equal(get(N9_63676, NM(79), SITE(92743)), TX(64)))); }); !truthy(t134873) ? t134873 : Value((!truthy(get(p_63675, NM(54), SITE(92744))) || ({ Value t134872 = get(p_63675, NM(54), SITE(92745)); equal(t134872, get(P15_63677, NM(57), SITE(92746))); }))); }); !truthy(t134876) ? t134876 : Value((({ Value t134874 = get(p_63675, NM(135), SITE(92747)); equal(t134874, ({ 0.0; undefined; })); }) || ({ Value t134875 = get(N9_63676, NM(135), SITE(92748)); less(t134875, get(p_63675, NM(135), SITE(92749)), 3); }))); }); !truthy(t134879) ? t134879 : Value((({ Value t134877 = get(p_63675, NM(89), SITE(92750)); equal(t134877, ({ 0.0; undefined; })); }) || ({ Value t134878 = get(N9_63676, NM(135), SITE(92751)); less(t134878, get(p_63675, NM(89), SITE(92752)), 2); }))); }); !truthy(t134882) ? t134882 : Value((({ Value t134880 = get(p_63675, NM(224), SITE(92753)); equal(t134880, ({ 0.0; undefined; })); }) || ({ bool t134881 = less(get(N9_63676, NM(224), SITE(92754)), Value(0.5), 1); equal(Value(t134881), get(p_63675, NM(224), SITE(92755))); }))); }); !truthy(t134884) ? t134884 : ({ const bool t134883 = (less(get(N9_63676, NM(134), SITE(92756)), Value(0.12), 0) && !truthy(get(N9_63676, NM(273), SITE(92757)))); t134883 ? Value(t134883) : get(p_63675, NM(529), SITE(92758)); }); }); !truthy(t134885) ? t134885 : Value((!equal(get(p_63675, NM(529), SITE(92759)), TX(1175)) || less(get(N9_63676, NM(134), SITE(92760)), Value(0.12), 3))); }); !truthy(t134886) ? t134886 : Value(!(less(get(N9_63676, NM(1242), SITE(92761)), Value(0.3), 1) && !equal(get(p_63675, NM(158), SITE(92762)), Value(0.0)))); }); !truthy(t134890) ? t134890 : ({ const bool t134889 = !truthy(get(p_63675, NM(1079), SITE(92763))); t134889 ? Value(t134889) : ({ const Value t134887 = p_63675; ({ const Value t134888[] = {N9_63676, P15_63677}; invoke(t134887, NM(1079), SITE(92764), t134888, uint32_t(2)); }); }); }); }); !truthy(t134893) ? t134893 : ({ const bool t134892 = !equal(get(N9_63676, NM(79), SITE(92765)), TX(64)); t134892 ? Value(t134892) : ({ const Value t134891[] = {p_63675, N9_63676}; call(G.moonFits_1618, undefined, t134891, uint32_t(2)); }); }); });
}
// function 48170
Value w9992(const Call& c) { (void)c;   const Value like_63689 = c.fn->held_()[0];  Value a2_63705 = c[0]; Value b_63706 = c[1]; 
return Value(({ Value t134968 = ({ const Value t134966[] = {a2_63705}; call(like_63689, undefined, t134966, uint32_t(1)); }); (num(t134968) - num(({ const Value t134967[] = {b_63706}; call(like_63689, undefined, t134967, uint32_t(1)); }))); }));
}
// function 48304
Value w10013(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_63797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_63796 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t135234 = listOf(c[0]); Value zb_63816 = element(t135234, 0.0); Value a3_63817 = element(t135234, 1.0); Value b_63818 = element(t135234, 2.0); 
return Value(((less(({ const Value t135235[] = {Value((num(zb_63816) - num(z0_63797->v)))}; call(G.abs7_1646, undefined, t135235, uint32_t(1)); }), Value(1.0), 0) && less(x02_63796->v, a3_63817, 1)) && less(x02_63796->v, b_63818, 0)));
}
// function 50804
Value w10305(const Call& c) { Globals& G = *now_; (void)c;   const double S03_64866 = num(c.fn->held_()[0]); const Value someLane_64880 = c.fn->held_()[1]; const Value on13_64892 = c.fn->held_()[2]; const Value area5_64872 = c.fn->held_()[3]; const Value w_64864 = c.fn->held_()[4]; const Value free4_64874 = c.fn->held_()[5]; const Value N9_64867 = c.fn->held_()[6]; const Value out10_64863 = c.fn->held_()[7];  Value h4_64978 = c[0]; 
double X_64979 = (S03_64866 + (5.0 * num(({ const Value t137570[] = {Value((1.0 + (9.0 * num(({ const Value t137571[] = {Value(0.0)}; call(h4_64978, undefined, t137571, uint32_t(1)); })))))}; call(G.floor4_1713, undefined, t137570, uint32_t(1)); })))); double o_64980 = ({ double t137576 = f10296(Value(X_64979), ({ const Value t137572[] = {Value(1.0)}; call(h4_64978, undefined, t137572, uint32_t(1)); }), w_64864); (t137576 + ({ double t137575 = (less(({ const Value t137573[] = {Value(2.0)}; call(h4_64978, undefined, t137573, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t137575 * (1.25 + (0.3 * num(({ const Value t137574[] = {Value(3.0)}; call(h4_64978, undefined, t137574, uint32_t(1)); }))))); })); }); double a2_64981 = (0.3 + (0.4 * num(({ const Value t137577[] = {Value(4.0)}; call(h4_64978, undefined, t137577, uint32_t(1)); })))); double b_64982 = (0.25 + (0.3 * num(({ const Value t137578[] = {Value(5.0)}; call(h4_64978, undefined, t137578, uint32_t(1)); }))));
if (truthy(f10303(Value((X_64979 - 2.0)), Value((X_64979 + 2.0)), free4_64874, N9_64867))) {
(void)f10286(listed({listed({Value((X_64979 - a2_64981)), Value((o_64980 - b_64982))}), listed({Value((X_64979 + (a2_64981 * 0.8))), Value((o_64980 - (b_64982 * 0.9)))}), listed({Value((X_64979 + a2_64981)), Value((o_64980 + (b_64982 * 0.8)))}), listed({Value((X_64979 - (a2_64981 * 0.7))), Value((o_64980 + b_64982))})}), Value(0.66), undefined, out10_64863);
}
return undefined;
}
// function 51038
Value w10344(const Call& c) { Globals& G = *now_; (void)c;   const Value b_65235 = c.fn->held_()[0]; const Value a2_65234 = c.fn->held_()[1];  Value i_65237 = c[0]; 
return Value((less(b_65235, Value((({ Value t138022 = get(i_65237, NM(78), SITE(94803)); (num(t138022) - num(get(G.STOP_824, NM(131), SITE(94804)))); }) - 28.0)), 1) && less(a2_65234, add(({ Value t138023 = get(i_65237, NM(78), SITE(94805)); add(t138023, get(G.STOP_824, NM(131), SITE(94806))); }), Value(28.0)), 0)));
}
// sc 51523
Value w10388(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65548 = c[0]; Value seed2_65549 = c[1]; Value ph_65550 = c[2]; 
Value r_65551 = ({ const Value t138540[] = {seed2_65549, Value(14.0)}; call(G.dice3_1752, undefined, t138540, uint32_t(2)); }); Value l_65552 = Value(array()); double n3_65553 = std::ceil((num(W9_65548) * 1.8)); Value slope2_65554 = ({ const Value t138541[] = {Value((-0.05)), Value(0.05)}; call(r_65551, undefined, t138541, uint32_t(2)); }); Value gap3_65555 = ({ const Value t138542[] = {Value(0.2), Value(0.9)}; call(r_65551, undefined, t138542, uint32_t(2)); });
{ double i_65556 = 0.0;
for (; (i_65556 < n3_65553); (i_65556 = (i_65556 + 1.0))) {
{
double u_65557 = (num(({ double t138545 = i_65556; add(Value(t138545), ({ const Value t138544[] = {Value(0.05), Value(0.95)}; call(r_65551, undefined, t138544, uint32_t(2)); })); })) / n3_65553); double e_65558 = Jpow(std::sin((M_PI * u_65557)), 0.7);
if (((std::fabs((u_65557 - num(gap3_65555))) < 0.05) && less(call(r_65551, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_65559 = ({ double t138547 = (0.3 + ((num(slope2_65554) * (u_65557 - 0.5)) * num(W9_65548))); add(Value(t138547), ({ const Value t138546[] = {Value((-0.07)), Value(0.1)}; call(r_65551, undefined, t138546, uint32_t(2)); })); });
(void)({ const Value t138548 = l_65552; ({ const Value t138549[] = {listed({Value((num(W9_65548) * (0.09 + (0.82 * u_65557)))), y_65559, Value((num(({ const Value t138550[] = {Value(0.3), Value(0.9)}; call(r_65551, undefined, t138550, uint32_t(2)); })) * (0.3 + (0.7 * e_65558)))), ({ const Value t138551[] = {Value(0.0), Value(0.1)}; call(r_65551, undefined, t138551, uint32_t(2)); })})}; invoke(t138548, NM(2), SITE(94888), t138549, uint32_t(1)); }); });
if (less(call(r_65551, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t138552 = l_65552; ({ const Value t138553[] = {listed({Value((num(W9_65548) * (0.12 + (0.76 * u_65557)))), add(y_65559, ({ const Value t138554[] = {Value(0.04), Value(0.2)}; call(r_65551, undefined, t138554, uint32_t(2)); })), Value((num(({ const Value t138555[] = {Value(0.2), Value(0.5)}; call(r_65551, undefined, t138555, uint32_t(2)); })) * e_65558)), ({ const Value t138556[] = {Value(0.02), Value(0.12)}; call(r_65551, undefined, t138556, uint32_t(2)); })})}; invoke(t138552, NM(2), SITE(94889), t138553, uint32_t(1)); }); });
}
}
} }
return ({ const Value t138557[] = {W9_65548, l_65552, seed2_65549, ph_65550, made(SHAPE(1719), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_7169, undefined, t138557, uint32_t(5)); });
}
// deck 51724
Value w10415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65846 = c[0]; Value ph_65847 = c[1]; Value r_65848 = c[2]; Value p_65849 = c[3]; 
Value a2_65850 = ({ const Value t138872[] = {Value((-0.5)), Value(0.5)}; call(r_65848, undefined, t138872, uint32_t(2)); }); double ca_65851 = std::cos(num(a2_65850)); double sa_65852 = std::sin(num(a2_65850)); Value s0_65853 = ({ const Value t138873[] = {s2_65846, Value(7.0)}; call(G.hash_264, undefined, t138873, uint32_t(2)); }); Value s1_65854 = ({ const Value t138874[] = {s2_65846, Value(8.0)}; call(G.hash_264, undefined, t138874, uint32_t(2)); }); Value torn_65855 = ({ const Value t138875[] = {Value(0.6), Value(1.25)}; call(r_65848, undefined, t138875, uint32_t(2)); }); Value gap3_65856 = ({ const Value t138876 = get(p_65849, NM(330), SITE(94893)); !t138876.none() ? t138876 : Value(0.12); });
return Value(function(w10416, "", 3, {Value(ca_65851), Value(sa_65852), s0_65853, s1_65854, ph_65847, torn_65855, p_65849, gap3_65856}, 2));
}
// chair 54188
Value w10548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66528 = c[0]; Value e_66529 = c[1]; Value c2_66530 = c[2]; Value P15_66531 = c[3]; Value t_66532 = c[4]; 
(void)({ const Value t141018 = c2_66530; ({ const Value t141019[] = {Value((num(t_66532) * num(get(e_66529, NM(720), SITE(96883)))))}; invoke(t141018, NM(629), SITE(96884), t141019, uint32_t(1)); }); });
(void)({ const Value t141020 = self; ({ const Value t141021[] = {c2_66530, ({ const Value t141022[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_66531, undefined, t141022, uint32_t(1)); }), Value((-0.45))}; invoke(t141020, NM(756), SITE(96885), t141021, uint32_t(3)); }); });
return undefined;
}
// tiles 54330
Value w10557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66585 = c[0]; Value e_66586 = c[1]; Value c2_66587 = c[2]; Value P15_66588 = c[3]; Value t_66589 = c[4]; 
(void)({ const Value t141218 = ({ const Value t141217[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_66588, undefined, t141217, uint32_t(1)); }); set(c2_66587, NM(27), t141218, SITE(97005)); t141218; });
{ double i_66590 = 0.0;
for (; (i_66590 < 5.0); (i_66590 = (i_66590 + 1.0))) {
{
(void)({ const Value t141220 = c2_66587; invoke(t141220, NM(35), SITE(97006), nullptr, uint32_t(0)); });
(void)({ const Value t141221 = c2_66587; ({ const Value t141222[] = {Value(({ double t141224 = ((-i_66590) * 0.9); (t141224 + (0.5 * std::sin(({ double t141223 = (num(t_66589) * 2.0); (t141223 + (i_66590 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t141225 = (num(t_66589) * 1.7); (t141225 + (i_66590 * 1.3)); }))))}; invoke(t141221, NM(201), SITE(97007), t141222, uint32_t(2)); }); });
(void)({ const Value t141226 = c2_66587; ({ const Value t141227[] = {Value(({ double t141228 = (num(t_66589) * (4.0 + i_66590)); (t141228 + i_66590); }))}; invoke(t141226, NM(629), SITE(97008), t141227, uint32_t(1)); }); });
(void)({ const Value t141229 = c2_66587; invoke(t141229, NM(180), SITE(97009), nullptr, uint32_t(0)); });
(void)({ const Value t141230 = c2_66587; ({ const Value t141231[] = {Value((-0.2)), Value((-0.06))}; invoke(t141230, NM(187), SITE(97010), t141231, uint32_t(2)); }); });
(void)({ const Value t141232 = c2_66587; ({ const Value t141233[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t141232, NM(243), SITE(97011), t141233, uint32_t(4)); }); });
(void)({ const Value t141234 = c2_66587; ({ const Value t141235[] = {Value(0.2), Value(0.02)}; invoke(t141234, NM(186), SITE(97012), t141235, uint32_t(2)); }); });
(void)({ const Value t141236 = c2_66587; ({ const Value t141237[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t141236, NM(243), SITE(97013), t141237, uint32_t(4)); }); });
(void)({ const Value t141238 = c2_66587; invoke(t141238, NM(185), SITE(97014), nullptr, uint32_t(0)); });
(void)({ const Value t141239 = c2_66587; invoke(t141239, NM(182), SITE(97015), nullptr, uint32_t(0)); });
(void)({ const Value t141240 = c2_66587; invoke(t141240, NM(40), SITE(97016), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// wide4 54912
double f10604(Value h4_66845, Value q2_66812, double slim4_66827, double H6_66823, Value time_66818, double tip2_66826) { Globals& G = *now_; 
return ({ double t142206 = ({ double t142204 = ({ double t142201 = ({ double t142200 = ({ double t142199 = (num(get(q2_66812, NM(158), SITE(97775))) * slim4_66827); (t142199 * (0.55 + (0.45 * num(get(q2_66812, NM(578), SITE(97776)))))); }); (t142200 + (95.0 * Jpow((num(h4_66845) / H6_66823), 3.1))); }); (t142201 + (26.0 * Jpow((num(h4_66845) / H6_66823), 1.2))); }); (t142204 * (1.0 + (0.07 * num(({ const Value t142202[] = {Value(8.0), Value(2.0), Value(({ double t142203 = (num(h4_66845) / 24.0); (t142203 - (num(time_66818) * 1.8)); }))}; call(G.noise_265, undefined, t142202, uint32_t(3)); }))))); }); (t142206 * num(({ const Value t142205[] = {Value((num(h4_66845) - tip2_66826)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_66812, NM(578), SITE(97777))))) + 8.0))}; call(G.ease_263, undefined, t142205, uint32_t(3)); }))); });
}
// more 55691
Value w10668(const Call& c) { (void)c;   const Value box11_67455 = c.fn->held_()[0]; const Value f3_67456 = c.fn->held_()[1]; const double E2_67461 = num(c.fn->held_()[2]);  Value z_67476 = c[0]; 
return Value(({ double t143336 = ({ double t143334 = f10664(z_67476, box11_67455, E2_67461, f3_67456); (t143334 * f10665(z_67476, box11_67455, E2_67461, f3_67456)); }); (t143336 / ({ double t143335 = (((num(get(box11_67455, NM(4), SITE(98811))) * num(z_67476)) / num(f3_67456)) + 6.0); (t143335 * (((num(get(box11_67455, NM(203), SITE(98812))) * num(z_67476)) / num(f3_67456)) + 4.0)); })); }));
}
// function 57102
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value p2_68275 = c[0]; 
return ({ const Value t145049[] = {p2_68275, Value(0.04)}; call(G.spud_1961, undefined, t145049, uint32_t(2)); });
}
// dustOf 57643
Value w10851(const Call& c) { Globals& G = *now_; (void)c;     Value w_68342 = c[0]; 
Value d_68343 = ({ const Value t145200 = G.all_1994; ({ const Value t145201[] = {w_68342}; invoke(t145200, NM(197), SITE(99933), t145201, uint32_t(1)); }); });
if (!truthy(d_68343)) {
(void)({ const Value t145202 = G.all_1994; ({ const Value t145203[] = {w_68342, (d_68343 = construct(G.Dust_2001, nullptr, uint32_t(0)))}; invoke(t145202, NM(200), SITE(99934), t145203, uint32_t(2)); }); });
}
return d_68343;
}
// soil 57895
Value w10876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_68556 = c[0]; Value s2_68557 = c[1]; 
const Value t145685 = K2_68556; needObject(t145685); Value L5_68558 = get(t145685, NM(192), SITE(100290)); Value mixc17_68559 = get(t145685, NM(264), SITE(100291)); Value world_68560 = get(t145685, NM(150), SITE(100292)); Value S37_68561 = ({ const Value t145689 = ({ Value t145687; t145687 = ({ const Value t145688 = get(world_68560, NM(1856), SITE(100293)); if (t145688.none()) goto L145686; get(t145688, NM(67), SITE(100294)); }); L145686: t145687; }); !truthy(t145689) ? t145689 : get(world_68560, NM(1856), SITE(100295)); }); Value c2_68562 = ({ const Value t145690[] = {({ const Value t145691[] = {({ const Value t145692 = L5_68558; ({ const Value t145693[] = {(truthy(S37_68561) ? get(S37_68561, NM(318), SITE(100296)) : ({ const Value t145694[] = {get(world_68560, NM(79), SITE(100297)), ({ const Value t145695 = world_68560; ({ const Value t145696[] = {s2_68557}; invoke(t145695, NM(450), SITE(100298), t145696, uint32_t(1)); }); })}; call(G.soilOf_292, undefined, t145694, uint32_t(2)); }))}; invoke(t145692, NM(297), SITE(100299), t145693, uint32_t(1)); }); }), get(L5_68558, NM(79), SITE(100300)), Value((0.15 * num(get(L5_68558, NM(224), SITE(100301)))))}; call(mixc17_68559, undefined, t145691, uint32_t(3)); }), ({ const Value t145697[] = {get(L5_68558, NM(303), SITE(100302)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L5_68558, NM(293), SITE(100303)))))}; call(mixc17_68559, undefined, t145697, uint32_t(3)); }), Value((0.32 + (equal(({ Value t145699; t145699 = ({ const Value t145700 = S37_68561; if (t145700.none()) goto L145698; get(t145700, NM(524), SITE(100305)); }); L145698: t145699; }), TX(1898)) ? (0.3 * num(get(L5_68558, NM(293), SITE(100304)))) : 0.0)))}; call(mixc17_68559, undefined, t145690, uint32_t(3)); });
return (truthy(S37_68561) ? ({ const Value t145701[] = {c2_68562, ({ const Value t145702 = get(S37_68561, NM(318), SITE(100306)); ({ const Value t145703[] = {Value(function(w10877, "", 1, {}, 2))}; invoke(t145702, NM(16), SITE(100307), t145703, uint32_t(1)); }); }), Value((0.85 * num(get(L5_68558, NM(224), SITE(100308)))))}; call(mixc17_68559, undefined, t145701, uint32_t(3)); }) : c2_68562);
}
// wheels 59859
Value w10970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_68998 = c[0]; Value d_68999 = c[1]; Value r_69000 = c[2]; 
for (Walk t146413(l_68998); t146413.next();) { Value X_69001 = t146413.now();
{
(void)({ const Value t146414 = self; ({ const Value t146415[] = {X_69001, r_69000, r_69000, d_68999, get(G.C2_2107, NM(939), SITE(100767))}; invoke(t146414, NM(262), SITE(100768), t146415, uint32_t(5)); }); });
(void)({ const Value t146416 = self; ({ const Value t146417[] = {X_69001, r_69000, Value((num(r_69000) * 0.52)), Value((num(d_68999) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t146416, NM(262), SITE(100769), t146417, uint32_t(5)); }); });
}
}
return undefined;
}
// nose 59917
Value w10975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69035 = c[0]; Value d_69036 = c[1]; Value c2_69037 = c[2]; Value t146512 = c[3]; if (t146512.undef()) t146512 = Value(0.0); Value h4_69038 = t146512; 
(void)({ const Value t146513 = self; ({ const Value t146514[] = {add(X_69035, Value(1.2)), d_69036}; invoke(t146513, NM(54), SITE(100817), t146514, uint32_t(2)); }); });
double w_69039 = 1.76; Value x_69040 = add(X_69035, Value(0.35)); Value D10_69041 = add(d_69036, Value(4.2)); double T6_69042 = (less(h4_69038, Value(0.4), 0) ? 1.62 : 1.4); bool on13_69043 = less(h4_69038, Value(0.5), 0);
(void)({ const Value t146515 = self; ({ const Value t146516[] = {x_69040, add(x_69040, Value(w_69039)), d_69036, D10_69041, Value(0.28), Value(0.82), c2_69037}; invoke(t146515, NM(113), SITE(100818), t146516, uint32_t(7)); }); });
(void)({ const Value t146517 = self; ({ const Value t146518[] = {listed({listed({add(x_69040, Value(0.1)), Value(0.82), add(d_69036, Value((on13_69043 ? 0.5 : 1.1)))}), listed({Value((num(add(x_69040, Value(w_69039))) - 0.1)), Value(0.82), add(d_69036, Value((on13_69043 ? 0.5 : 1.1)))}), listed({Value((num(add(x_69040, Value(w_69039))) - 0.24)), Value(T6_69042), add(d_69036, Value((on13_69043 ? 0.95 : 1.9)))}), listed({add(x_69040, Value(0.24)), Value(T6_69042), add(d_69036, Value((on13_69043 ? 0.95 : 1.9)))})}), get(G.C2_2107, NM(296), SITE(100819))}; invoke(t146517, NM(838), SITE(100820), t146518, uint32_t(2)); }); });
(void)({ const Value t146519 = self; ({ const Value t146520[] = {add(x_69040, Value(0.24)), Value((num(add(x_69040, Value(w_69039))) - 0.24)), add(d_69036, Value((on13_69043 ? 0.95 : 1.9))), Value((num(D10_69041) - 1.0)), Value(T6_69042), Value(T6_69042), ({ const Value t146521[] = {c2_69037, Value(1.05)}; call(G.dim_2106, undefined, t146521, uint32_t(2)); })}; invoke(t146519, NM(462), SITE(100821), t146520, uint32_t(7)); }); });
for (Walk t146522(listed({listed({add(x_69040, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_69040, Value(w_69039))) - 0.1)), Value(0.78)})})); t146522.next();) { const Value t146523 = listOf(t146522.now()); Value q2_69044 = element(t146523, 0.0); Value f3_69045 = element(t146523, 1.0);
(void)({ const Value t146524 = self; ({ const Value t146525[] = {listed({listed({q2_69044, Value(0.82), add(d_69036, Value(0.6))}), listed({q2_69044, Value(0.82), Value((num(D10_69041) - 0.4))}), listed({add(q2_69044, Value((less(f3_69045, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_69042), Value((num(D10_69041) - 1.0))}), listed({add(q2_69044, Value((less(f3_69045, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_69042), add(d_69036, Value(1.4))})}), ({ const Value t146526[] = {get(G.C2_2107, NM(296), SITE(100822)), f3_69045}; call(G.dim_2106, undefined, t146526, uint32_t(2)); })}; invoke(t146524, NM(838), SITE(100823), t146525, uint32_t(2)); }); });
}
for (Walk t146527(listed({Value(0.08), Value((w_69039 - 0.42))})); t146527.next();) { Value q2_69046 = t146527.now();
(void)({ const Value t146528 = self; ({ const Value t146529[] = {add(x_69040, q2_69046), add(add(x_69040, q2_69046), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_69036) - 0.015)), (on13_69043 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t146528, NM(367), SITE(100824), t146529, uint32_t(6)); }); });
}
(void)({ const Value t146530 = self; ({ const Value t146531[] = {Value((num(add(x_69040, Value((w_69039 / 2.0)))) - 0.26)), add(add(x_69040, Value((w_69039 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_69036) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t146530, NM(367), SITE(100825), t146531, uint32_t(6)); }); });
for (Walk t146532(listed({Value(0.06), Value((w_69039 - 0.28))})); t146532.next();) { Value q2_69047 = t146532.now();
(void)({ const Value t146533 = self; ({ const Value t146534[] = {add(x_69040, q2_69047), add(add(x_69040, q2_69047), Value(0.22)), Value(0.0), Value(0.3), add(d_69036, Value(0.1)), get(G.C2_2107, NM(939), SITE(100826))}; invoke(t146533, NM(367), SITE(100827), t146534, uint32_t(6)); }); });
}
(void)({ const Value t146535 = self; ({ const Value t146536[] = {Value((num(x_69040) - 0.01)), add(d_69036, Value(0.5)), add(d_69036, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_2107, NM(939), SITE(100828))}; invoke(t146535, NM(115), SITE(100829), t146536, uint32_t(6)); }); });
(void)({ const Value t146537 = self; ({ const Value t146538[] = {Value((num(x_69040) - 0.01)), Value((num(D10_69041) - 1.2)), Value((num(D10_69041) - 0.6)), Value(0.0), Value(0.6), get(G.C2_2107, NM(939), SITE(100830))}; invoke(t146537, NM(115), SITE(100831), t146538, uint32_t(6)); }); });
(void)({ const Value t146539 = self; ({ const Value t146540[] = {add(add(x_69040, Value(w_69039)), Value(0.01)), add(d_69036, Value(0.5)), add(d_69036, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_2107, NM(939), SITE(100832))}; invoke(t146539, NM(115), SITE(100833), t146540, uint32_t(6)); }); });
(void)({ const Value t146541 = self; ({ const Value t146542[] = {add(add(x_69040, Value(w_69039)), Value(0.01)), Value((num(D10_69041) - 1.2)), Value((num(D10_69041) - 0.6)), Value(0.0), Value(0.6), get(G.C2_2107, NM(939), SITE(100834))}; invoke(t146541, NM(115), SITE(100835), t146542, uint32_t(6)); }); });
return undefined;
}
// rope 60631
Value w11053(const Call& c) { (void)c;   const Value K2_69524 = c.fn->held_()[0]; const Value lime_69528 = c.fn->held_()[1]; const Value a2_69525 = c.fn->held_()[2]; const Value b_69526 = c.fn->held_()[3]; const Value g_69527 = c.fn->held_()[4]; const Value S37_69530 = c.fn->held_()[5]; const Value bam_69529 = c.fn->held_()[6];  Value A3_69615 = c[0]; Value B13_69616 = c[1]; 
return f11038(A3_69615, B13_69616, 4.2, Value(function(w11054, "", 3, {K2_69524, lime_69528, bam_69529}, 2)), a2_69525, b_69526, g_69527, S37_69530);
}
// function 61243
Value w11095(const Call& c) { (void)c;   const Value K2_69815 = c.fn->held_()[0];  Value a2_69869 = c[0]; 
return ({ const Value t148710 = K2_69815; ({ const Value t148711[] = {a2_69869, Value(5.4), Value(2.8), Value(3.0)}; invoke(t148710, NM(3193), SITE(101855), t148711, uint32_t(4)); }); });
}
// gorge 62384
Value w11126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_69995 = c[0]; Value X_69996 = c[1]; Value z_69997 = c[2]; Value side8_69998 = c[3]; 
double id_69999 = double(i32(num(get(b_69995, NM(78), SITE(102090)))) | i32(0.0)); double half6_70000 = ({ double t149099 = (num(get(b_69995, NM(59), SITE(102091))) / 2.0); (t149099 + ((num(z_69997) - 60.0) * 0.06)); });
if (({ double t149101 = std::fabs((num(X_69996) - (num(({ Value t149100 = get(b_69995, NM(78), SITE(102092)); add(t149100, get(b_69995, NM(76), SITE(102093))); })) / 2.0))); (t149101 > (((half6_70000 * 2.3) + (0.5 * num(z_69997))) + 70.0)); })) {
return Value(0.0);
}
double sg_70001 = (less(side8_69998, Value(0.0), 1) ? 20.0 : 0.0); Value zz_70002 = (less(side8_69998, Value(0.0), 1) ? Value((num(z_69997) - 13.0)) : z_69997);
Value T6_70003 = ({ const Value t149103 = self; Value t149102 = get(t149103, NM(3201), SITE(102094)); if (!truthy(t149102)) { t149102 = construct(global(NM(439), SITE(102096)), nullptr, uint32_t(0)); set(t149103, NM(3201), t149102, SITE(102095)); } t149102; }); Value t_70004 = ({ const Value t149104 = T6_70003; ({ const Value t149105[] = {Value(({ double t149106 = ((id_69999 * 2.0) + (less(side8_69998, Value(0.0), 1) ? 1.0 : 0.0)); (t149106 + (truthy(side8_69998) ? 0.0 : 0.5)); }))}; invoke(t149104, NM(197), SITE(102097), t149105, uint32_t(1)); }); });
if (!truthy(t_70004)) {
{
if (less(get(T6_70003, NM(198), SITE(102098)), Value(40.0), 1)) {
(void)({ const Value t149107 = T6_70003; invoke(t149107, NM(199), SITE(102099), nullptr, uint32_t(0)); });
}
(void)({ const Value t149108 = T6_70003; ({ const Value t149109[] = {Value(({ double t149110 = ((id_69999 * 2.0) + (less(side8_69998, Value(0.0), 1) ? 1.0 : 0.0)); (t149110 + (truthy(side8_69998) ? 0.0 : 0.5)); })), (t_70004 = Value(array()))}; invoke(t149108, NM(200), SITE(102100), t149109, uint32_t(2)); }); });
}
}
Value u_70005 = (less(z_69997, Value(400.0), 0) ? z_69997 : Value((400.0 + ((num(z_69997) - 400.0) / 6.0)))); double i_70006 = std::floor(num(u_70005)); Value g0_70007 = ({ const Value t149112 = t_70004; const Value t149113 = Value(i_70006); Value t149111 = element(t149112, t149113); if (!truthy(t149111)) { t149111 = ({ const Value t149114 = self; ({ const Value t149115[] = {b_69995, Value(((i_70006 < 400.0) ? i_70006 : (400.0 + ((i_70006 - 400.0) * 6.0)))), side8_69998}; invoke(t149114, NM(3202), SITE(102101), t149115, uint32_t(3)); }); }); put(t149112, t149113, t149111); } t149111; }); Value g1_70008 = ({ const Value t149117 = t_70004; const Value t149118 = Value((i_70006 + 1.0)); Value t149116 = element(t149117, t149118); if (!truthy(t149116)) { t149116 = ({ const Value t149119 = self; ({ const Value t149120[] = {b_69995, Value((((i_70006 + 1.0) < 400.0) ? (i_70006 + 1.0) : (400.0 + ((i_70006 - 399.0) * 6.0)))), side8_69998}; invoke(t149119, NM(3202), SITE(102102), t149120, uint32_t(3)); }); }); put(t149117, t149118, t149116); } t149116; }); double w_70009 = (num(u_70005) - i_70006); double dx_70010 = ({ double t149123 = (num(X_69996) - (num(({ Value t149121 = get(b_69995, NM(78), SITE(102103)); add(t149121, get(b_69995, NM(76), SITE(102104))); })) / 2.0)); (t149123 - num(({ const Value t149122[] = {element(g0_70007, 0.0), element(g1_70008, 0.0), Value(w_70009)}; call(G.mix3_261, undefined, t149122, uint32_t(3)); }))); }); double e_70011 = ((dx_70010 < 0.0) ? 1.0 : 4.0);
Value wide4_70012 = ({ const Value t149124[] = {element(g0_70007, e_70011), element(g1_70008, e_70011), Value(w_70009)}; call(G.mix3_261, undefined, t149124, uint32_t(3)); }); Value floor9_70013 = ({ const Value t149125[] = {element(g0_70007, (e_70011 + 1.0)), element(g1_70008, (e_70011 + 1.0)), Value(w_70009)}; call(G.mix3_261, undefined, t149125, uint32_t(3)); }); Value pow_70014 = ({ const Value t149126[] = {element(g0_70007, (e_70011 + 2.0)), element(g1_70008, (e_70011 + 2.0)), Value(w_70009)}; call(G.mix3_261, undefined, t149126, uint32_t(3)); }); double n3_70015 = ((1730.0 + ((dx_70010 < 0.0) ? 0.0 : 10.0)) + sg_70001); double lz_70016 = std::log(Jmax(20.0, num(zz_70002))); Value near14_70017 = ({ const Value t149127[] = {zz_70002, Value(32.0), Value(52.0)}; call(G.ease_263, undefined, t149127, uint32_t(3)); }); double t__70018 = (1.0 - ((std::fabs(dx_70010) + ({ Value t149132 = ({ const Value t149128[] = {zz_70002, Value(35.0), Value(42.0)}; call(G.ease_263, undefined, t149128, uint32_t(3)); }); (num(t149132) * ({ double t149131 = (2.8 * num(({ const Value t149129[] = {Value(id_69999), Value((n3_70015 + 18.0)), Value((num(zz_70002) / 13.0))}; call(G.noise_265, undefined, t149129, uint32_t(3)); }))); (t149131 + (1.7 * num(({ const Value t149130[] = {Value(id_69999), Value((n3_70015 + 19.0)), Value((num(zz_70002) / 5.5))}; call(G.noise_265, undefined, t149130, uint32_t(3)); })))); })); })) / num(wide4_70012))); double lip_70019 = ((less(get(b_69995, NM(489), SITE(102106)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(102107)), NM(79), SITE(102108)), NM(50), SITE(102109)), TX(35))) ? 0.0 : ({ double t149138 = ({ double t149137 = ({ Value t149135 = ({ const Value t149133[] = {zz_70002, Value(37.0), Value(43.0)}; call(G.ease_263, undefined, t149133, uint32_t(3)); }); (num(t149135) * (1.0 - num(({ const Value t149134[] = {zz_70002, Value(150.0), Value(230.0)}; call(G.ease_263, undefined, t149134, uint32_t(3)); })))); }); (t149137 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t149136[] = {Value(id_69999), Value((n3_70015 + 20.0)), Value((num(zz_70002) / 10.0))}; call(G.noise_265, undefined, t149136, uint32_t(3)); })))))); }); (t149138 / num(get(b_69995, NM(489), SITE(102105)))); }));
if ((t__70018 <= 0.0)) {
{
double q2_70035 = (1.0 + ((t__70018 * num(wide4_70012)) / 15.0));
return Value(((q2_70035 > 0.0) ? ((lip_70019 * q2_70035) * q2_70035) : 0.0));
}
}
double arm3_70020 = ({ double t149144 = (Jhypot(num(({ const Value t149139[] = {Value(id_69999), Value((n3_70015 + 2.0)), Value(({ double t149142 = ((lz_70016 * 2.9) + (1.5 * num(({ const Value t149140[] = {Value(id_69999), Value((n3_70015 + 11.0)), Value((lz_70016 * 1.35))}; call(G.noise_265, undefined, t149140, uint32_t(3)); })))); (t149142 + (0.22 * num(({ const Value t149141[] = {Value(id_69999), Value((n3_70015 + 3.0)), Value((num(X_69996) / 26.0))}; call(G.noise_265, undefined, t149141, uint32_t(3)); })))); }))}; call(G.noise_265, undefined, t149139, uint32_t(3)); })), 0.16) - 0.16); (t149144 - (0.3 * (1.0 - num(({ const Value t149143[] = {Value(t__70018), Value(0.05), Value(0.6)}; call(G.ease_263, undefined, t149143, uint32_t(3)); }))))); }); double r_70021 = (arm3_70020 / (0.21 + (0.12 * t__70018))); double g_70022 = ({ double t149147 = (std::exp(((-r_70021) * r_70021)) * num(near14_70017)); (t149147 * (0.12 + (0.95 * num(({ const Value t149145[] = {({ const Value t149146[] = {Value(id_69999), Value((n3_70015 + 9.0)), Value((lz_70016 * 2.3))}; call(G.noise_265, undefined, t149146, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_263, undefined, t149145, uint32_t(3)); }))))); }); Value v_70023 = ({ const Value t149148[] = {Value(({ double t149149 = (t__70018 + (((((0.42 * g_70022) - (0.06 * num(near14_70017))) * t__70018) * (1.0 - t__70018)) * 2.0)); (t149149 / (1.0 - num(floor9_70013))); }))}; call(G.clamp4_260, undefined, t149148, uint32_t(1)); });
bool dry6_70024 = equal(get(get(get(self, NM(4), SITE(102110)), NM(79), SITE(102111)), NM(50), SITE(102112)), TX(35));
if (((dry6_70024 && less(get(b_69995, NM(489), SITE(102113)), Value(5.0), 1)) && less(near14_70017, Value(0.99), 1))) {
{
double y2_70036 = Jmax(0.0, ({ double t149151 = ((((t__70018 * num(wide4_70012)) * 0.9) + (7.0 * g_70022)) - 1.5); (t149151 + (1.2 * num(({ const Value t149150[] = {Value(id_69999), Value((n3_70015 + 6.0)), Value((num(X_69996) / 14.0)), Value((num(z_69997) / 17.0))}; call(G.noise2_266, undefined, t149150, uint32_t(4)); })))); })); Value D10_70037 = get(b_69995, NM(489), SITE(102114)); double k2_70038 = (0.66 + (0.06 * num(({ const Value t149152[] = {Value(id_69999), Value((n3_70015 + 14.0)), Value((lz_70016 * 5.0))}; call(G.noise_265, undefined, t149152, uint32_t(3)); }))));
double cut3_70039 = ({ double t149159 = ({ double t149154 = (0.46 * num(D10_70037)); Jmin(t149154, (3.0 + (1.6 * num(({ const Value t149153[] = {Value(id_69999), Value((n3_70015 + 20.0)), Value((lz_70016 * 7.0))}; call(G.noise_265, undefined, t149153, uint32_t(3)); }))))); }); (t149159 * num(({ const Value t149155[] = {({ Value t149158 = ({ const Value t149156[] = {Value(id_69999), Value((n3_70015 + 21.0)), Value((lz_70016 * 4.3))}; call(G.noise_265, undefined, t149156, uint32_t(3)); }); add(t149158, Value((0.35 * num(({ const Value t149157[] = {Value(id_69999), Value((n3_70015 + 22.0)), Value((lz_70016 * 15.0))}; call(G.noise_265, undefined, t149157, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_263, undefined, t149155, uint32_t(3)); }))); });
double h5_70040 = ((cut3_70039 * num(({ const Value t149160[] = {Value(y2_70036), Value(0.0), Value(1.3)}; call(G.ease_263, undefined, t149160, uint32_t(3)); }))) + (Jmax(0.0, (y2_70036 - 1.0)) * k2_70038));
if (less(D10_70037, Value(34.0), 1)) {
{
double A3_70042 = (num(D10_70037) * (0.45 + (0.06 * num(({ const Value t149161[] = {Value(id_69999), Value((n3_70015 + 16.0)), Value((lz_70016 * 2.0))}; call(G.noise_265, undefined, t149161, uint32_t(3)); }))))); double bench2_70043 = (9.0 + (5.0 * num(({ const Value t149162[] = {Value(id_69999), Value((n3_70015 + 17.0)), Value((lz_70016 * 4.0))}; call(G.noise_265, undefined, t149162, uint32_t(3)); }))));
if ((h5_70040 > A3_70042)) {
(void)(h5_70040 = ((A3_70042 + (Jmax(0.0, ((y2_70036 - (A3_70042 / k2_70038)) - bench2_70043)) * k2_70038)) + (0.06 * Jmin(bench2_70043, (y2_70036 - (A3_70042 / k2_70038))))));
}
}
}
(void)({ const double t149163 = 0.0; set(self, NM(3203), Value(t149163), SITE(102115)); t149163; });
double q2_70041 = (h5_70040 / num(D10_70037));
return Value(((q2_70041 < 0.86) ? q2_70041 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_70041 - 0.86)) / 0.14)))))));
}
}
double edge7_70025 = (({ double t149164 = (num(v_70023) * num(v_70023)); (t149164 / num(add(v_70023, Value(0.15)))); }) * 1.15);
Value f3_70026 = Value((1.0 - Jpow((1.0 - edge7_70025), num(pow_70014))));
if (less(get(b_69995, NM(489), SITE(102116)), Value((dry6_70024 ? 9.0 : 18.0)), 1)) {
{
double H6_70044 = (dry6_70024 ? 11.0 : 19.0); double T03_70045 = ((dx_70010 < 0.0) ? 7.0 : 14.0); Value s2_70047 = ({ double t149167 = (({ Value t149165 = f3_70026; (num(t149165) * num(get(b_69995, NM(489), SITE(102117)))); }) / H6_70044); add(Value(t149167), ({ const Value t149166[] = {element(g0_70007, T03_70045), element(g1_70008, T03_70045), Value(w_70009)}; call(G.mix3_261, undefined, t149166, uint32_t(3)); })); }); double i2_70048 = std::floor(num(s2_70047)); double u2_70049 = (num(s2_70047) - i2_70048); double k2_70050 = ({ double t149171 = (num(near14_70017) * num((dry6_70024 ? Value((1.0 - num(({ const Value t149168[] = {zz_70002, Value(120.0), Value(210.0)}; call(G.ease_263, undefined, t149168, uint32_t(3)); })))) : ({ const Value t149169[] = {get(b_69995, NM(489), SITE(102118)), Value(18.0), Value(40.0)}; call(G.ease_263, undefined, t149169, uint32_t(3)); })))); (t149171 * (1.0 - num(({ const Value t149170[] = {f3_70026, Value(0.8), Value(0.95)}; call(G.ease_263, undefined, t149170, uint32_t(3)); })))); });
if ((k2_70050 > 0.0)) {
(void)(f3_70026 = ({ Value t149180 = f3_70026; add(t149180, Value(({ double t149179 = (({ double t149178 = (k2_70050 * num(({ const Value t149172[] = {({ const Value t149173[] = {element(g0_70007, f11127(i2_70048, T03_70045)), element(g1_70008, f11127(i2_70048, T03_70045)), Value(w_70009)}; call(G.mix3_261, undefined, t149173, uint32_t(3)); }), ({ const Value t149174[] = {element(g0_70007, f11127((i2_70048 + 1.0), T03_70045)), element(g1_70008, f11127((i2_70048 + 1.0), T03_70045)), Value(w_70009)}; call(G.mix3_261, undefined, t149174, uint32_t(3)); }), ({ const Value t149175[] = {Value(u2_70049), Value(0.3), Value(0.7)}; call(G.ease_263, undefined, t149175, uint32_t(3)); })}; call(G.mix3_261, undefined, t149172, uint32_t(3)); }))); (t149178 * (num((dry6_70024 ? ({ const Value t149176[] = {Value(u2_70049), Value(0.32), Value(0.68)}; call(G.ease_263, undefined, t149176, uint32_t(3)); }) : ({ const Value t149177[] = {Value(u2_70049), Value(0.13), Value(0.87)}; call(G.ease_263, undefined, t149177, uint32_t(3)); }))) - u2_70049)); }) * H6_70044); (t149179 / num(get(b_69995, NM(489), SITE(102119)))); }))); }));
}
}
}
double mid5_70027 = ({ double t149181 = (4.0 * num(f3_70026)); (t149181 * (1.0 - num(f3_70026))); });
(void)(f3_70026 = ({ const Value t149182[] = {Value(({ double t149194 = ({ Value t149190 = ({ Value t149186 = f3_70026; add(t149186, Value((mid5_70027 * ({ double t149185 = (0.1 * num(({ const Value t149183[] = {Value(id_69999), Value((n3_70015 + 6.0)), Value((dx_70010 / 12.0)), Value((num(z_69997) / 34.0))}; call(G.noise2_266, undefined, t149183, uint32_t(4)); }))); (t149185 + (0.05 * num(({ const Value t149184[] = {Value(id_69999), Value((n3_70015 + 7.0)), Value((dx_70010 / 9.0)), Value((num(z_69997) / 27.0))}; call(G.noise2_266, undefined, t149184, uint32_t(4)); })))); })))); }); (num(t149190) - ({ double t149189 = ((0.16 * g_70022) * num(({ const Value t149187[] = {v_70023, Value(0.5), Value(0.8)}; call(G.ease_263, undefined, t149187, uint32_t(3)); }))); (t149189 * (1.0 - num(({ const Value t149188[] = {v_70023, Value(0.82), Value(1.0)}; call(G.ease_263, undefined, t149188, uint32_t(3)); })))); })); }); (t149194 - ({ double t149193 = (0.025 * num(add(Value(1.0), ({ const Value t149191[] = {Value(id_69999), Value((n3_70015 + 8.0)), Value((num(X_69996) / 17.0)), Value((num(z_69997) / 23.0))}; call(G.noise2_266, undefined, t149191, uint32_t(4)); })))); (t149193 * num(({ const Value t149192[] = {v_70023, Value(0.8), Value(1.0)}; call(G.ease_263, undefined, t149192, uint32_t(3)); }))); })); }))}; call(G.clamp4_260, undefined, t149182, uint32_t(1)); }));
(void)({ const double t149195 = 0.0; set(self, NM(3203), Value(t149195), SITE(102120)); t149195; });
if (truthy(({ const Value t149197 = ({ const bool t149196 = less(get(b_69995, NM(489), SITE(102121)), Value(18.0), 0); t149196 ? Value(t149196) : get(b_69995, NM(399), SITE(102122)); }); truthy(t149197) ? t149197 : Value(less(near14_70017, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_70026), lip_70019));
}
double some2_70028 = (num(({ const Value t149198[] = {add(({ Value t149201 = ({ const Value t149199[] = {Value(id_69999), Value((n3_70015 + 13.0)), Value(((lz_70016 * 3.1) + 5.0))}; call(G.noise_265, undefined, t149199, uint32_t(3)); }); add(t149201, Value((0.5 * num(({ const Value t149200[] = {Value(id_69999), Value((n3_70015 + 14.0)), Value((lz_70016 * 8.7))}; call(G.noise_265, undefined, t149200, uint32_t(3)); }))))); }), Value((0.8 * (g_70022 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_263, undefined, t149198, uint32_t(3)); })) * num(near14_70017)); double out10_70029 = Jmin(14.0, Jmax(0.0, ((num(floor9_70013) * num(wide4_70012)) - 9.0))); Value y_70030 = ({ Value t149206 = ({ double t149204 = ({ double t149202 = (num(wide4_70012) * (1.0 - num(floor9_70013))); (t149202 - (t__70018 * num(wide4_70012))); }); add(Value(t149204), ({ const Value t149203[] = {Value((-26.0)), Value(out10_70029), Value(some2_70028)}; call(G.mix3_261, undefined, t149203, uint32_t(3)); })); }); add(t149206, Value((1.6 * num(({ const Value t149205[] = {Value(id_69999), Value((n3_70015 + 15.0)), Value((num(X_69996) / 9.0)), Value((num(z_69997) / 11.0))}; call(G.noise2_266, undefined, t149205, uint32_t(4)); }))))); });
if (less(y_70030, Value(0.0), 2)) {
return Value(Jmax(num(f3_70026), lip_70019));
}
double h4_70031 = ({ double t149207 = (0.62 * num(y_70030)); (t149207 + ((0.0022 * num(y_70030)) * num(y_70030))); }); double hw_70032 = ({ double t149208 = (1.0 - num(f3_70026)); (t149208 * num(get(b_69995, NM(489), SITE(102123)))); });
if (((h4_70031 <= (hw_70032 - 1.5)) || (h4_70031 > ((0.55 * num(get(b_69995, NM(489), SITE(102124)))) + 6.0)))) {
return Value(Jmax(num(f3_70026), lip_70019));
}
Value k_70033 = ({ const Value t149209[] = {Value((h4_70031 - hw_70032)), Value((-1.5)), Value(2.5)}; call(G.ease_263, undefined, t149209, uint32_t(3)); }); double top3_70034 = (1.0 - num(({ const Value t149210[] = {Value(h4_70031), Value((0.4 * num(get(b_69995, NM(489), SITE(102125))))), Value((0.55 * num(get(b_69995, NM(489), SITE(102126)))))}; call(G.ease_263, undefined, t149210, uint32_t(3)); })));
(void)({ const double t149215 = ({ double t149214 = ({ double t149212 = (num(k_70033) * top3_70034); (t149212 * num(({ const Value t149211[] = {y_70030, Value(0.0), Value(6.0)}; call(G.ease_263, undefined, t149211, uint32_t(3)); }))); }); (t149214 * (1.0 - num(({ const Value t149213[] = {zz_70002, Value(170.0), Value(260.0)}; call(G.ease_263, undefined, t149213, uint32_t(3)); })))); }); set(self, NM(3203), Value(t149215), SITE(102127)); t149215; });
return ((h4_70031 > hw_70032) ? Value((1.0 - ({ Value t149217 = ({ const Value t149216[] = {Value(hw_70032), Value(h4_70031), Value(top3_70034)}; call(G.mix3_261, undefined, t149216, uint32_t(3)); }); (num(t149217) / num(get(b_69995, NM(489), SITE(102128)))); }))) : f3_70026);
}
// function 62912
Value w11188(const Call& c) { (void)c;   const Value w_70422 = c.fn->held_()[0];  Value a3_70429 = c[0]; Value b_70430 = c[1]; 
return ({ const Value t149961 = get(w_70422, NM(1502), SITE(102591)); ({ const Value t149962[] = {a3_70429, b_70430}; invoke(t149961, NM(2910), SITE(102592), t149962, uint32_t(2)); }); });
}
// function 68083
Value w11234(const Call& c) { (void)c;   const Value T6_70776 = c.fn->held_()[0];  Value q2_70779 = c[0]; 
return Value(({ double t150855 = (num(element(q2_70779, 1.0)) - 0.8); (t150855 - (1.4 * num(({ const Value t150853 = T6_70776; ({ const Value t150854[] = {Value(5.0), add(element(q2_70779, 0.0), Value(50.0))}; invoke(t150853, NM(158), SITE(103100), t150854, uint32_t(2)); }); })))); }));
}
// vineyards 68924
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value X_71305 = c[0]; Value z_71306 = c[1]; Value base11_71307 = c[2]; Value k_71308 = c[3]; Value sd_71309 = c[4]; Value w_71310 = c[5]; 
Value V5_71311 = get(G.LEVEL4_2280, NM(3221), SITE(103989)); Value B13_71312 = ({ const Value t152295[] = {w_71310, X_71305}; call(G.far2_549, undefined, t152295, uint32_t(2)); }); Value R5_71313 = ({ const Value t152296[] = {sd_71309, add(Value(1430.0), k_71308), Value((num(X_71305) / ((num(z_71306) * 0.9) + 300.0)))}; call(G.noise_265, undefined, t152296, uint32_t(3)); }); Value q2_71314 = ({ const Value t152297[] = {sd_71309, add(Value(1440.0), k_71308), Value((num(X_71305) / ((num(z_71306) * 0.16) + 60.0)))}; call(G.noise_265, undefined, t152297, uint32_t(3)); });
if (less(z_71306, Value(62.0), 0)) {
return Value(({ double t152299 = ({ Value t152298 = add(V5_71311, Value(2.0)); Jmax(num(t152298), (num(base11_71307) - 3.0)); }); (t152299 + (0.4 * num(q2_71314))); }));
}
if (less(z_71306, Value(80.0), 0)) {
return Value(({ double t152301 = ({ Value t152300 = add(V5_71311, Value(1.6)); Jmax(num(t152300), (num(base11_71307) - 5.0)); }); (t152301 + (0.4 * num(q2_71314))); }));
}
if (less(z_71306, B13_71312, 0)) {
return Value((num(V5_71311) - 3.0));
}
double d_71315 = (num(z_71306) - Jmax(80.0, num(B13_71312)));
return ({ Value t152303 = ({ Value t152302 = add(V5_71311, Value(4.0)); add(t152302, Value(((1.0 - std::exp(((-d_71315) / 900.0))) * (205.0 + (60.0 * num(R5_71313)))))); }); add(t152303, Value(((1.4 + (num(z_71306) * 0.008)) * num(q2_71314)))); });
}
// share 68993
Value w11343(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71382 = c.fn->held_()[0]; const Value K2_71373 = c.fn->held_()[1];  Value X_71390 = c[0]; 
return Value(({ Value t152536 = ({ const Value t152532[] = {({ const Value t152533[] = {sd_71382, Value(1671.0), Value((num(X_71390) / 640.0))}; call(G.noise_265, undefined, t152533, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_263, undefined, t152532, uint32_t(3)); }); (num(t152536) * num(({ const Value t152534 = get(K2_71373, NM(150), SITE(104130)); ({ const Value t152535[] = {X_71390, Value(function(w11344, "", 1, {}, 2))}; invoke(t152534, NM(329), SITE(104131), t152535, uint32_t(2)); }); }))); }));
}
// on13 69049
bool f11353(double i_71448, Value N9_71377, Value d_71431, Box* e_71444) { 
return (less(Value(i_71448), N9_71377, 0) && ({ Value t152543 = element(d_71431, i_71448); less(t152543, Value((0.03 + (0.05 * num(e_71444->v)))), 1); }));
}
// function 69063
Value w11355(const Call& c) { (void)c;   const Value c2_71383 = c.fn->held_()[0];   
return ({ const Value t152546 = c2_71383; invoke(t152546, NM(182), SITE(104140), nullptr, uint32_t(0)); });
}
// species 69461
Value w11387(const Call& c) { (void)c;     Value r_71552 = c[0]; 
return (less(r_71552, Value(0.16), 0) ? listed({TX(1921), Value(4.0), Value(9.0)}) : (less(r_71552, Value(0.4), 0) ? listed({TX(7767), Value(0.8), Value(1.8)}) : listed({TX(124), Value(0.7), Value(3.4)})));
}
// yucca 70611
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72103 = c[0]; 
Value m3_72104 = Value(array());
{ double i_72105 = 0.0;
for (; (i_72105 < 13.0); (i_72105 = (i_72105 + 1.0))) {
{
double a2_72106 = ((-1.35) + ((2.7 * i_72105) / 12.0)); double L5_72107 = (0.5 + (0.16 * num(({ const Value t153827[] = {s2_72103, Value(i_72105)}; call(G.hash_264, undefined, t153827, uint32_t(2)); }))));
(void)({ const Value t153828 = m3_72104; ({ const Value t153829[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_72106) * L5_72107)), Value((0.06 + (std::cos(a2_72106) * L5_72107)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t153828, NM(2), SITE(104944), t153829, uint32_t(1)); }); });
}
} }
if (less(({ const Value t153830[] = {s2_72103, Value(40.0)}; call(G.hash_264, undefined, t153830, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t153831 = m3_72104; ({ const Value t153832[] = {({ const Value t153833[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2367, undefined, t153833, uint32_t(6)); })}; invoke(t153831, NM(2), SITE(104945), t153832, uint32_t(1)); }); });
(void)({ const Value t153834 = m3_72104; ({ const Value t153835[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t153834, NM(2), SITE(104946), t153835, uint32_t(1)); }); });
}
}
return ({ const Value t153836[] = {m3_72104}; call(G.many_2365, undefined, t153836, uint32_t(1)); });
}
// cottonwood 70660
Value w11526(const Call& c) { (void)c;     Value q2_72143 = c[0]; Value h4_72144 = c[1]; Value S37_72145 = c[2]; 
return get(S37_72145, NM(15), SITE(104955));
}
// hogans 71544
Value w11570(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72445 = c[0]; Value i_72446 = c[1]; Value T6_72447 = c[2]; 
const Value t155019 = T6_72447; needObject(t155019); Value r_72448 = get(t155019, NM(158), SITE(105624)); Value P15_72449 = ({ const Value t155020[] = {K2_72445, get(T6_72447, NM(114), SITE(105625)), add(get(T6_72447, NM(8), SITE(105626)), Value(1.0)), get(T6_72447, NM(265), SITE(105627)), get(T6_72447, NM(49), SITE(105628))}; call(G.pen4_2359, undefined, t155020, uint32_t(5)); }); Value earth2_72450 = ({ const Value t155021 = T6_72447; ({ const Value t155022[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t155021, NM(270), SITE(105629), t155022, uint32_t(1)); }); }); Value wood5_72451 = ({ const Value t155023 = T6_72447; ({ const Value t155024[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t155023, NM(270), SITE(105630), t155024, uint32_t(1)); }); });
(void)({ const double t155025 = 0.9; set(get(K2_72445, NM(160), SITE(105631)), NM(183), Value(t155025), SITE(105632)); t155025; });
for (Walk t155026(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t155026.next();) { const Value t155027 = listOf(t155026.now()); Value a2_72452 = element(t155027, 0.0); Value k_72453 = element(t155027, 1.0);
{
(void)({ const Value t155028 = P15_72449; ({ const Value t155029[] = {listed({listed({Value((num(a2_72452) - (3.4 * num(k_72453)))), Value(0.0)}), listed({Value((num(a2_72452) - (3.2 * num(k_72453)))), Value((2.1 * num(k_72453)))}), listed({add(a2_72452, Value((3.2 * num(k_72453)))), Value((2.1 * num(k_72453)))}), listed({add(a2_72452, Value((3.4 * num(k_72453)))), Value(0.0)})}), wood5_72451}; invoke(t155028, NM(275), SITE(105633), t155029, uint32_t(2)); }); });
(void)({ const Value t155030 = P15_72449; ({ const Value t155031[] = {({ const Value t155032 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t155033[] = {Value(function(w11571, "", 1, {a2_72452, k_72453}, 2))}; invoke(t155032, NM(16), SITE(105634), t155033, uint32_t(1)); }); }), ({ const Value t155034 = K2_72445; ({ const Value t155035[] = {G.BLACK9_2354, Value(0.22)}; invoke(t155034, NM(263), SITE(105635), t155035, uint32_t(2)); }); }), Value(0.7)}; invoke(t155030, NM(276), SITE(105636), t155031, uint32_t(3)); }); });
(void)({ const Value t155036 = P15_72449; ({ const Value t155037[] = {listed({listed({Value((num(a2_72452) - (3.7 * num(k_72453)))), Value((2.0 * num(k_72453)))}), listed({Value((num(a2_72452) - (2.2 * num(k_72453)))), Value((3.4 * num(k_72453)))}), listed({a2_72452, Value((3.9 * num(k_72453)))}), listed({add(a2_72452, Value((2.2 * num(k_72453)))), Value((3.4 * num(k_72453)))}), listed({add(a2_72452, Value((3.7 * num(k_72453)))), Value((2.0 * num(k_72453)))})}), earth2_72450}; invoke(t155036, NM(275), SITE(105637), t155037, uint32_t(2)); }); });
(void)({ const Value t155038 = P15_72449; ({ const Value t155039[] = {add(a2_72452, Value((0.6 * num(k_72453)))), Value(0.0), Value((1.0 * num(k_72453))), Value((1.7 * num(k_72453))), ({ const Value t155040 = T6_72447; ({ const Value t155041[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t155040, NM(270), SITE(105638), t155041, uint32_t(1)); }); })}; invoke(t155038, NM(113), SITE(105639), t155039, uint32_t(5)); }); });
(void)({ const Value t155042 = P15_72449; ({ const Value t155043[] = {listed({listed({listed({Value((num(a2_72452) - 0.2)), Value((3.9 * num(k_72453)))}), listed({Value((num(a2_72452) - 0.2)), Value((4.7 * num(k_72453)))})})})}; invoke(t155042, NM(276), SITE(105640), t155043, uint32_t(1)); }); });
if ((less(({ const Value t155044[] = {Value(5.0)}; call(r_72448, undefined, t155044, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K2_72445, NM(151), SITE(105641)), NM(135), SITE(105642)), Value(16.0), 0))) {
{ double e_72455 = 0.0;
for (; (e_72455 < 4.0); (e_72455 = (e_72455 + 1.0))) {
{
Value u_72456 = ({ Value t155046 = get(K2_72445, NM(154), SITE(105643)); f61(t155046, 0.12, e_72455, Value(4.0), undefined); });
(void)({ Value t155056 = get(K2_72445, NM(160), SITE(105644)); Value t155057 = ({ const Value t155047 = P15_72449; ({ const Value t155048[] = {Value(({ double t155049 = (num(a2_72452) - 0.2); (t155049 + (num(u_72456) * 3.0)); }))}; invoke(t155047, NM(114), SITE(105645), t155048, uint32_t(1)); }); }); Value t155058 = ({ const Value t155050 = P15_72449; ({ const Value t155051[] = {Value(({ double t155052 = (4.8 * num(k_72453)); (t155052 + (num(u_72456) * 3.4)); }))}; invoke(t155050, NM(271), SITE(105646), t155051, uint32_t(1)); }); }); double t155059 = ({ double t155053 = (0.25 + (0.6 * num(u_72456))); (t155053 * num(get(P15_72449, NM(265), SITE(105647)))); }); Value t155060 = ({ const Value t155054 = K2_72445; ({ const Value t155055[] = {get(get(K2_72445, NM(192), SITE(105648)), NM(303), SITE(105649)), G.WHITE12_2352, Value(0.3)}; invoke(t155054, NM(264), SITE(105650), t155055, uint32_t(3)); }); }); f69(t155056, t155057, t155058, t155059, t155060, Value((0.44 * (1.0 - num(u_72456)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t155061 = P15_72449; ({ const Value t155062[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t155063 = T6_72447; ({ const Value t155064[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t155063, NM(270), SITE(105651), t155064, uint32_t(1)); }); })}; invoke(t155061, NM(113), SITE(105652), t155062, uint32_t(5)); }); });
(void)({ const Value t155065 = P15_72449; ({ const Value t155066[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t155067 = T6_72447; ({ const Value t155068[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t155067, NM(270), SITE(105653), t155068, uint32_t(1)); }); })}; invoke(t155065, NM(275), SITE(105654), t155066, uint32_t(2)); }); });
(void)({ const Value t155069 = P15_72449; ({ const Value t155070[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t155071[] = {K2_72445, Value(0.1)}; call(G.pane2_2358, undefined, t155071, uint32_t(2)); })}; invoke(t155069, NM(113), SITE(105655), t155070, uint32_t(5)); }); });
(void)({ const Value t155072 = P15_72449; ({ const Value t155073[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t155074 = T6_72447; ({ const Value t155075[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t155074, NM(270), SITE(105656), t155075, uint32_t(1)); }); })}; invoke(t155072, NM(113), SITE(105657), t155073, uint32_t(5)); }); });
(void)({ const Value t155076 = P15_72449; ({ const Value t155077[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t155078[] = {K2_72445, Value(0.4)}; call(G.pane2_2358, undefined, t155078, uint32_t(2)); })}; invoke(t155076, NM(113), SITE(105658), t155077, uint32_t(5)); }); });
(void)({ const Value t155079[] = {K2_72445, i_72446, Value((num(get(i_72446, NM(139), SITE(105659))) - 3.0)), listed({listed({Value(24.0), TX(1639), TX(7830), Value((-1.0))})})}; call(G.cars_2390, undefined, t155079, uint32_t(4)); });
{ Box* e_72457 = box(Value(0.0));
for (bool t155080 = false;; t155080 = true) { if (t155080) { e_72457 = box(e_72457->v); (e_72457->v = Value((num(e_72457->v) + 1.0)));
 } if (!less(e_72457->v, Value(5.0), 0)) break;
(void)({ const Value t155081[] = {K2_72445, Value((1.0 - num(({ const Value t155082[] = {K2_72445, ({ const Value t155083[] = {add(Value(64.0), e_72457->v)}; call(r_72448, undefined, t155083, uint32_t(1)); })}; call(G.night__2391, undefined, t155082, uint32_t(2)); })))), Value(function(w11572, "", 0, {K2_72445, i_72446, Value(reinterpret_cast<uint64_t>(e_72457), 0), r_72448}, 2))}; call(G.shown_2392, undefined, t155081, uint32_t(3)); });
} }
return undefined;
}
// longhorns 71729
Value w11595(const Call& c) { (void)c;     Value K2_72587 = c[0]; Value q2_72588 = c[1]; Value T6_72589 = c[2]; 
(void)({ const Value t155478 = K2_72587; ({ const Value t155479[] = {q2_72588, TX(1513), made(SHAPE(1385), {Value(double(i32((3.0 + (num(({ const Value t155480 = T6_72589; ({ const Value t155481[] = {Value(1.0)}; invoke(t155480, NM(158), SITE(105973), t155481, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7861), TX(7862)}), listed({TX(7863), TX(7864)}), listed({TX(7865), TX(7866)}), listed({TX(7867), TX(7868)})})})}; invoke(t155478, NM(1557), SITE(105974), t155479, uint32_t(3)); }); });
return undefined;
}
// share 72647
Value w11689(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_73049 = c.fn->held_()[0]; const Value K2_73040 = c.fn->held_()[1];  Value X_73050 = c[0]; Value zz_73051 = c[1]; 
return Value(({ Value t156507 = ({ const Value t156503[] = {sd_73049, X_73050, zz_73051}; call(G.mesa2_2420, undefined, t156503, uint32_t(3)); }); (num(t156507) * num(({ const Value t156505 = ({ const Value t156504[] = {K2_73040, TX(7667)}; call(G.share3_2425, undefined, t156504, uint32_t(2)); }); ({ const Value t156506[] = {X_73050}; call(t156505, undefined, t156506, uint32_t(1)); }); }))); }));
}
// greats 72848
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73108 = c[0]; Value t_73109 = c[1]; 
if (truthy(get(t_73109, NM(3236), SITE(106621)))) {
return get(t_73109, NM(3236), SITE(106622));
}
if (!equal(({ const Value t156598[] = {K2_73108, t_73109}; call(G.typeOf_2455, undefined, t156598, uint32_t(2)); }), TX(39))) {
return ({ const Value t156599 = Value(array()); set(t_73109, NM(3236), t156599, SITE(106623)); t156599; });
}
Value l_73110 = ({ const Value t156602 = ({ const Value t156600 = G.GREAT_2451; ({ const Value t156601[] = {Value(function(w11699, "", 2, {K2_73108, t_73109}, 2))}; invoke(t156600, NM(16), SITE(106624), t156601, uint32_t(1)); }); }); ({ const Value t156603[] = {Value(function(w11700, "", 2, {}, 2))}; invoke(t156602, NM(68), SITE(106625), t156603, uint32_t(1)); }); }); double room9_73111 = ({ double t156605 = (({ Value t156604 = get(t_73109, NM(76), SITE(106626)); (num(t156604) - num(get(t_73109, NM(78), SITE(106627)))); }) - 700.0); (t156605 / num(lengthOf(l_73110, SITE(106628)))); }); Value busy3_73112 = ({ const Value t156606 = get(K2_73108, NM(150), SITE(106629)); ({ const Value t156607[] = {get(t_73109, NM(78), SITE(106630)), get(t_73109, NM(76), SITE(106631)), TX(204)}; invoke(t156606, NM(75), SITE(106632), t156607, uint32_t(3)); }); });
return ({ const Value t156612 = ({ const Value t156610 = ({ const Value t156608 = l_73110; ({ const Value t156609[] = {Value(function(w11701, "", 2, {t_73109, Value(room9_73111), busy3_73112}, 2))}; invoke(t156608, NM(16), SITE(106633), t156609, uint32_t(1)); }); }); ({ const Value t156611[] = {Value(function(w11702, "", 3, {busy3_73112}, 2))}; invoke(t156610, NM(53), SITE(106634), t156611, uint32_t(1)); }); }); set(t_73109, NM(3236), t156612, SITE(106635)); t156612; });
}
// function 72856
Value w11702(const Call& c) { (void)c;   const Value busy3_73112 = c.fn->held_()[0];  Value q2_73123 = c[0]; Value i_73124 = c[1]; Value a2_73125 = c[2]; 
return Value((!truthy(({ const Value t156623 = busy3_73112; ({ const Value t156624[] = {Value(function(w11703, "", 1, {q2_73123}, 2))}; invoke(t156623, NM(56), SITE(106643), t156624, uint32_t(1)); }); })) && (!truthy(i_73124) || (({ Value t156625 = get(q2_73123, NM(78), SITE(106644)); (num(t156625) - num(get(element(a2_73125, (num(i_73124) - 1.0)), NM(78), SITE(106645)))); }) > 200.0))));
}
// function 73509
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value e_73213 = c[0]; 
return ({ const Value t156759 = ({ const Value t156758[] = {e_73213}; call(G.dry_2472, undefined, t156758, uint32_t(1)); }); !truthy(t156759) ? t156759 : Value(less(get(get(e_73213, NM(151), SITE(106780)), NM(135), SITE(106781)), Value(17.0), 1)); });
}
// dry2 73911
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value e_73266 = c[0]; 
return ({ const Value t156832 = ({ const Value t156831[] = {e_73266}; call(G.day5_2493, undefined, t156831, uint32_t(1)); }); !truthy(t156832) ? t156832 : Value(less(get(get(e_73266, NM(151), SITE(106788)), NM(134), SITE(106789)), Value(0.1), 0)); });
}
// saltworks 74231
Value w11797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73431 = c[0]; Value i_73432 = c[1]; Value T6_73433 = c[2]; 
Value P15_73434 = ({ const Value t157082[] = {K2_73431, T6_73433, made(SHAPE(1428), {({ const Value t157083 = K2_73431; ({ const Value t157084[] = {Value(0.8), get(T6_73433, NM(265), SITE(106941))}; invoke(t157083, NM(34), SITE(106942), t157084, uint32_t(2)); }); }), Value((less(({ const Value t157085 = T6_73433; ({ const Value t157086[] = {Value(1.0)}; invoke(t157085, NM(158), SITE(106943), t157086, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t157082, uint32_t(3)); });
{ double e_73435 = 0.0;
for (; (e_73435 < 5.0); (e_73435 = (e_73435 + 1.0))) {
(void)({ const Value t157088 = P15_73434; ({ const Value t157089[] = {listed({listed({Value(((-96.0) + (e_73435 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_73435 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_73435 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_73435 * 34.0))), Value((-5.0))})}), ({ const Value t157090 = K2_73431; ({ const Value t157091[] = {({ Value t157092 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t157092, e_73435); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t157090, NM(264), SITE(106944), t157091, uint32_t(3)); }); }), Value(false)}; invoke(t157088, NM(275), SITE(106945), t157089, uint32_t(3)); }); });
} }
for (Walk t157093(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t157093.next();) { const Value t157094 = listOf(t157093.now()); Value a2_73436 = element(t157094, 0.0); Value h4_73437 = element(t157094, 1.0);
{
(void)({ const Value t157095 = P15_73434; ({ const Value t157096[] = {listed({listed({Value((num(a2_73436) - (num(h4_73437) * 1.45))), Value((-1.0))}), listed({Value((num(a2_73436) - (num(h4_73437) * 0.3))), Value((num(h4_73437) * 0.86))}), listed({a2_73436, h4_73437}), listed({add(a2_73436, Value((num(h4_73437) * 0.34))), Value((num(h4_73437) * 0.84))}), listed({add(a2_73436, Value((num(h4_73437) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t157095, NM(275), SITE(106946), t157096, uint32_t(2)); }); });
(void)({ const Value t157097 = P15_73434; ({ const Value t157098[] = {listed({listed({a2_73436, h4_73437}), listed({add(a2_73436, Value((num(h4_73437) * 0.34))), Value((num(h4_73437) * 0.84))}), listed({add(a2_73436, Value((num(h4_73437) * 1.45))), Value((-1.0))}), listed({add(a2_73436, Value((num(h4_73437) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t157097, NM(280), SITE(106947), t157098, uint32_t(2)); }); });
}
}
(void)({ const Value t157099 = P15_73434; ({ const Value t157100[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t157099, NM(286), SITE(106948), t157100, uint32_t(5)); }); });
for (Walk t157101(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t157101.next();) { Value a2_73438 = t157101.now();
(void)({ const Value t157102 = P15_73434; ({ const Value t157103[] = {listed({listed({listed({Value((num(a2_73438) - 2.0)), Value(0.0)}), listed({a2_73438, Value((less(a2_73438, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_73438, Value(2.0)), Value(0.0)})})}), get(P15_73434, NM(269), SITE(106949)), Value(1.0)}; invoke(t157102, NM(276), SITE(106950), t157103, uint32_t(3)); }); });
}
(void)({ const Value t157104[] = {P15_73434, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2527, undefined, t157104, uint32_t(7)); });
(void)({ const Value t157105 = P15_73434; ({ const Value t157106[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_73432, NM(137), SITE(106951)), made(SHAPE(505), {Value(0.8)})}; invoke(t157105, NM(284), SITE(106952), t157106, uint32_t(10)); }); });
(void)({ const Value t157107 = P15_73434; ({ const Value t157108[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t157107, NM(285), SITE(106953), t157108, uint32_t(5)); }); });
(void)({ const Value t157109 = P15_73434; ({ const Value t157110[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t157109, NM(113), SITE(106954), t157110, uint32_t(5)); }); });
(void)({ const Value t157111 = P15_73434; ({ const Value t157112[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t157111, NM(113), SITE(106955), t157112, uint32_t(5)); }); });
for (Walk t157113(listed({Value((-12.6)), Value((-8.6))})); t157113.next();) { Value a2_73439 = t157113.now();
(void)({ const Value t157114 = P15_73434; ({ const Value t157115[] = {a2_73439, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t157114, NM(262), SITE(106956), t157115, uint32_t(4)); }); });
}
return undefined;
}
// natbridge 74428
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73557 = c[0]; Value i_73558 = c[1]; Value T6_73559 = c[2]; 
Value m3_73560 = get(T6_73559, NM(265), SITE(107121)); Value P15_73561 = ({ const Value t157432[] = {K2_73557, T6_73559, made(SHAPE(1428), {({ const Value t157433 = K2_73557; ({ const Value t157434[] = {Value(0.8), m3_73560}; invoke(t157433, NM(34), SITE(107122), t157434, uint32_t(2)); }); }), Value((less(({ const Value t157435 = T6_73559; ({ const Value t157436[] = {Value(1.0)}; invoke(t157435, NM(158), SITE(107123), t157436, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t157432, uint32_t(3)); }); Value c2_73562 = get(K2_73557, NM(160), SITE(107124)); Value out10_73563 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_73564 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_73565 = ({ const Value t157437[] = {K2_73557}; call(G.dusk2_2386, undefined, t157437, uint32_t(1)); });
(void)({ const Value t157438 = c2_73562; invoke(t157438, NM(180), SITE(107125), nullptr, uint32_t(0)); });
(void)({ const Value t157439 = out10_73563; ({ const Value t157440[] = {Value(function(w11814, "", 2, {c2_73562, P15_73561}, 2))}; invoke(t157439, NM(21), SITE(107126), t157440, uint32_t(1)); }); });
(void)({ const Value t157441 = hole5_73564; ({ const Value t157442[] = {Value(function(w11815, "", 1, {c2_73562, P15_73561}, 2))}; invoke(t157441, NM(21), SITE(107127), t157442, uint32_t(1)); }); });
(void)({ const Value t157443 = c2_73562; invoke(t157443, NM(185), SITE(107128), nullptr, uint32_t(0)); });
(void)({ const Value t157448 = ({ const Value t157444 = P15_73561; ({ const Value t157445[] = {({ const Value t157446 = K2_73557; ({ const Value t157447[] = {G.RED10_2513, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_73565)))}; invoke(t157446, NM(264), SITE(107129), t157447, uint32_t(3)); }); })}; invoke(t157444, NM(194), SITE(107130), t157445, uint32_t(1)); }); }); set(c2_73562, NM(27), t157448, SITE(107131)); t157448; });
(void)({ const Value t157449 = c2_73562; invoke(t157449, NM(182), SITE(107132), nullptr, uint32_t(0)); });
(void)({ const double t157450 = 0.9; set(c2_73562, NM(183), Value(t157450), SITE(107133)); t157450; });
(void)({ const Value t157451 = c2_73562; invoke(t157451, NM(184), SITE(107134), nullptr, uint32_t(0)); });
(void)({ const Value t157452 = c2_73562; invoke(t157452, NM(35), SITE(107135), nullptr, uint32_t(0)); });
(void)({ const Value t157453 = c2_73562; invoke(t157453, NM(317), SITE(107136), nullptr, uint32_t(0)); });
{ double e_73569 = 0.0;
for (; (e_73569 < 7.0); (e_73569 = (e_73569 + 1.0))) {
{
double b_73570 = ((-4.0) + (e_73569 * 7.4));
(void)({ const Value t157455 = P15_73561; ({ const Value t157456[] = {listed({listed({Value((-106.0)), Value(b_73570)}), listed({Value((-40.0)), Value((b_73570 + 1.5))}), listed({Value(30.0), Value((b_73570 + 0.6))}), listed({Value(108.0), Value((b_73570 + 2.0))}), listed({Value(108.0), Value((b_73570 + 4.2))}), listed({Value(20.0), Value((b_73570 + 3.0))}), listed({Value((-50.0)), Value((b_73570 + 3.6))}), listed({Value((-106.0)), Value((b_73570 + 2.0))})}), ({ const Value t157457 = K2_73557; ({ const Value t157458[] = {({ const Value t157459 = get(K2_73557, NM(192), SITE(107137)); ({ const Value t157460[] = {(truthy(double(i32(e_73569) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t157459, NM(297), SITE(107138), t157460, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K2_73557, NM(192), SITE(107139)), NM(293), SITE(107140)))))))}; invoke(t157457, NM(263), SITE(107141), t157458, uint32_t(2)); }); }), Value(false)}; invoke(t157455, NM(275), SITE(107142), t157456, uint32_t(3)); }); });
}
} }
(void)({ const Value t157461 = P15_73561; ({ const Value t157462[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t157461, NM(280), SITE(107143), t157462, uint32_t(2)); }); });
(void)({ const Value t157463 = c2_73562; invoke(t157463, NM(40), SITE(107144), nullptr, uint32_t(0)); });
(void)({ const Value t157464 = P15_73561; ({ const Value t157465[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t157466 = K2_73557; ({ const Value t157467[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t157466, NM(310), SITE(107145), t157467, uint32_t(2)); }); }), Value(false)}; invoke(t157464, NM(275), SITE(107146), t157465, uint32_t(3)); }); });
(void)({ const Value t157468 = P15_73561; ({ const Value t157469[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t157470 = K2_73557; ({ const Value t157471[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t157470, NM(310), SITE(107147), t157471, uint32_t(2)); }); }), Value(false)}; invoke(t157468, NM(275), SITE(107148), t157469, uint32_t(3)); }); });
{ double e_73571 = 0.0;
for (; (e_73571 < 5.0); (e_73571 = (e_73571 + 1.0))) {
(void)({ const Value t157473 = P15_73561; ({ const Value t157474[] = {Value(({ double t157476 = ((-34.0) + (e_73571 * 17.0)); (t157476 + (5.0 * num(({ const Value t157475[] = {get(i_73558, NM(137), SITE(107149)), Value(e_73571)}; call(G.hash_264, undefined, t157475, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t157477[] = {get(i_73558, NM(137), SITE(107150)), Value(e_73571), Value(1.0)}; call(G.hash_264, undefined, t157477, uint32_t(3)); }))))), TX(91), Value(e_73571)}; invoke(t157473, NM(291), SITE(107151), t157474, uint32_t(5)); }); });
} }
return undefined;
}
// sternwheeler 75071
Value w11870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73922 = c[0]; Value i_73923 = c[1]; Value T6_73924 = c[2]; 
Value o_73925 = ({ const Value t158565[] = {K2_73922, i_73923, T6_73924, Value(2.6), Value(900.0)}; call(G.afloat2_2234, undefined, t158565, uint32_t(5)); });
if (!truthy(o_73925)) {
return undefined;
}
Value P15_73926 = ({ const Value t158566[] = {K2_73922, get(o_73925, NM(571), SITE(107844)), made(SHAPE(1801), {get(o_73925, NM(145), SITE(107845)), Value(Jmax(1.0, (1.5 / num(get(o_73925, NM(265), SITE(107846))))))})}; call(G.kit3_2511, undefined, t158566, uint32_t(3)); }); Value W9_73927 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t158567 = P15_73926; ({ const Value t158568[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_73927}; invoke(t158567, NM(275), SITE(107847), t158568, uint32_t(2)); }); });
(void)({ const Value t158569 = P15_73926; ({ const Value t158570[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_73927}; invoke(t158569, NM(113), SITE(107848), t158570, uint32_t(5)); }); });
(void)({ const Value t158571 = P15_73926; ({ const Value t158572[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_73927}; invoke(t158571, NM(113), SITE(107849), t158572, uint32_t(5)); }); });
(void)({ const Value t158573 = P15_73926; ({ const Value t158574[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_73927}; invoke(t158573, NM(113), SITE(107850), t158574, uint32_t(5)); }); });
for (Walk t158575(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t158575.next();) { const Value t158576 = listOf(t158575.now()); Value a2_73929 = element(t158576, 0.0); Value b_73930 = element(t158576, 1.0); Value n3_73931 = element(t158576, 2.0);
(void)({ const Value t158577 = P15_73926; ({ const Value t158578[] = {a2_73929, b_73930, n3_73931, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_73923, NM(137), SITE(107851)), n3_73931), made(SHAPE(505), {Value(0.95)})}; invoke(t158577, NM(284), SITE(107852), t158578, uint32_t(10)); }); });
}
for (Walk t158579(listed({Value(4.1), Value(6.5)})); t158579.next();) { Value b_73932 = t158579.now();
(void)({ const Value t158580 = P15_73926; ({ const Value t158581[] = {({ Arr* t158582 = array(3); t158582->push(listed({listed({Value((-16.0)), b_73932}), listed({Value(14.0), b_73932})})); t158582->push(listed({listed({Value((-16.0)), add(b_73932, Value(0.9))}), listed({Value(14.0), add(b_73932, Value(0.9))})})); spread(t158582, ({ const Value t158583 = global(NM(175), SITE(107853)); ({ const Value t158584[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11871, "", 2, {b_73932}, 2))}; invoke(t158583, NM(131), SITE(107854), t158584, uint32_t(2)); }); })); Value{t158582}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t158580, NM(276), SITE(107855), t158581, uint32_t(3)); }); });
}
for (Walk t158585(listed({Value(1.0), Value(5.0)})); t158585.next();) { Value a2_73935 = t158585.now();
{
(void)({ const Value t158586 = P15_73926; ({ const Value t158587[] = {a2_73935, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t158586, NM(285), SITE(107856), t158587, uint32_t(5)); }); });
(void)({ const Value t158588 = P15_73926; ({ const Value t158589[] = {listed({listed({Value((num(a2_73935) - 0.4)), Value(14.1)}), listed({Value((num(a2_73935) - 0.1)), Value(14.8)}), listed({add(a2_73935, Value(1.2)), Value(14.8)}), listed({add(a2_73935, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t158588, NM(275), SITE(107857), t158589, uint32_t(2)); }); });
}
}
if (less(get(get(K2_73922, NM(151), SITE(107858)), NM(134), SITE(107859)), Value(0.5), 0)) {
(void)({ const Value t158590 = P15_73926; ({ const Value t158591[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t158590, NM(290), SITE(107860), t158591, uint32_t(7)); }); });
}
double w_73928 = (num(get(K2_73922, NM(154), SITE(107861))) * 1.3);
(void)({ const Value t158592 = P15_73926; ({ const Value t158593[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t158592, NM(262), SITE(107862), t158593, uint32_t(4)); }); });
(void)({ const Value t158594 = P15_73926; ({ const Value t158595[] = {({ const Value t158596 = global(NM(175), SITE(107863)); ({ const Value t158597[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11872, "", 2, {Value(w_73928)}, 2))}; invoke(t158596, NM(131), SITE(107864), t158597, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t158594, NM(276), SITE(107865), t158595, uint32_t(3)); }); });
{ double e_73938 = 0.0;
for (; (e_73938 < 9.0); (e_73938 = (e_73938 + 1.0))) {
(void)({ const Value t158599 = P15_73926; ({ const Value t158600[] = {Value(((-14.0) + (e_73938 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t158599, NM(287), SITE(107866), t158600, uint32_t(4)); }); });
} }
(void)({ const Value t158601[] = {K2_73922, P15_73926, Value((-22.0)), Value(26.0)}; call(G.wake3_2235, undefined, t158601, uint32_t(4)); });
(void)({ const Value t158602[] = {K2_73922, P15_73926, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_477, undefined, t158602, uint32_t(5)); });
(void)({ const double t158603 = 1.0; set(get(K2_73922, NM(160), SITE(107867)), NM(30), Value(t158603), SITE(107868)); t158603; });
return undefined;
}
// walkers 75726
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74388 = c[0]; Value q2_74389 = c[1]; Value n3_74390 = c[2]; Value wide4_74391 = c[3]; Value t159745 = c[4]; if (t159745.undef()) t159745 = Value(object()); Value o_74392 = t159745; 
{ Box* e_74393 = box(Value(0.0));
for (bool t159746 = false;; t159746 = true) { if (t159746) { e_74393 = box(e_74393->v); (e_74393->v = Value((num(e_74393->v) + 1.0)));
 } if (!less(e_74393->v, n3_74390, 0)) break;
(void)({ const Value t159747 = K2_74388; ({ const Value t159748[] = {({ Obj* t159749 = object(3); copyInto(t159749, q2_74389); t159749->put(NM(78), ({ Value t159751 = get(q2_74389, NM(78), SITE(108561)); add(t159751, Value((({ Value t159750 = e_74393->v; (num(t159750) - ((num(n3_74390) - 1.0) / 2.0)); }) * num(wide4_74391)))); })); t159749->put(NM(158), Value(function(w11949, "r", 1, {q2_74389, Value(reinterpret_cast<uint64_t>(e_74393), 0)}, 2))); Value{t159749}; }), Value((6.0 + (9.0 * num(({ const Value t159752[] = {get(q2_74389, NM(141), SITE(108562)), e_74393->v, Value(3.0)}; call(G.hash_264, undefined, t159752, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t159753[] = {get(q2_74389, NM(141), SITE(108563)), e_74393->v, Value(4.0)}; call(G.hash_264, undefined, t159753, uint32_t(3)); }))))), ({ Obj* t159754 = object(2); copyInto(t159754, ({ const Value t159755 = K2_74388; ({ const Value t159756[] = {({ double t159757 = (num(get(q2_74389, NM(141), SITE(108564))) * 5.0); add(Value(t159757), e_74393->v); })}; invoke(t159755, NM(379), SITE(108565), t159756, uint32_t(1)); }); })); copyInto(t159754, o_74392); Value{t159754}; }), (truthy(({ const bool t159758 = equal(e_74393->v, Value(0.0)); !t159758 ? Value(t159758) : get(o_74392, NM(2275), SITE(108566)); })) ? TX(869) : Value(0.0)), (less(({ const Value t159762[] = {get(q2_74389, NM(141), SITE(108569)), e_74393->v, Value(5.0)}; call(G.hash_264, undefined, t159762, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t159759 = K2_74388; ({ const Value t159760[] = {add(({ double t159761 = (num(get(q2_74389, NM(141), SITE(108567))) * 5.0); add(Value(t159761), e_74393->v); }), Value(30.0))}; invoke(t159759, NM(379), SITE(108568), t159760, uint32_t(1)); }); }) : Value(0.0))}; invoke(t159747, NM(1585), SITE(108570), t159748, uint32_t(6)); }); });
} }
return undefined;
}
// prospector 76577
Value w12043(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74893 = c[0]; Value q2_74894 = c[1]; Value T6_74895 = c[2]; 
Value P15_74896 = f139(K2_74893, T6_74895, undefined);
(void)({ const Value t161014[] = {P15_74896, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2546, undefined, t161014, uint32_t(5)); });
(void)({ const Value t161015[] = {K2_74893, P15_74896, Value((-4.6)), Value(1.4), get(q2_74894, NM(141), SITE(109349))}; call(G.creek_2540, undefined, t161015, uint32_t(5)); });
(void)({ const Value t161016[] = {K2_74893, q2_74894, Value((-0.3)), made(SHAPE(1915), {TX(1139), Value((-1.0)), Value(2.0), TX(7813), TX(8266)})}; call(G.doer_2539, undefined, t161016, uint32_t(4)); });
(void)({ const Value t161017 = P15_74896; ({ const Value t161018[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t161017, NM(275), SITE(109350), t161018, uint32_t(2)); }); });
(void)({ const Value t161019 = K2_74893; ({ const Value t161020[] = {TX(1122), add(get(q2_74894, NM(78), SITE(109351)), Value(2.4)), get(q2_74894, NM(139), SITE(109352)), made(SHAPE(1916), {Value(1.0), TX(8267), Value(0.3), get(K2_74893, NM(154), SITE(109353))})}; invoke(t161019, NM(1114), SITE(109354), t161020, uint32_t(4)); }); });
(void)({ const Value t161021 = P15_74896; ({ const Value t161022[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t161021, NM(113), SITE(109355), t161022, uint32_t(5)); }); });
(void)({ const Value t161023 = P15_74896; ({ const Value t161024[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_74896, NM(269), SITE(109356)), Value(1.0)}; invoke(t161023, NM(276), SITE(109357), t161024, uint32_t(3)); }); });
return undefined;
}
// function 77117
Value w12100(const Call& c) { (void)c;   const double s2_75258 = num(c.fn->held_()[0]);  Value u_75261 = c[0]; 
return listed({Value((s2_75258 * num(f12098((num(u_75261) * 56.0))))), Value(({ double t161990 = (num(u_75261) * 56.0); (t161990 - (truthy(u_75261) ? 0.0 : 8.0)); }))});
}
// dep 77195
double f12108(double e_75311) { 
return (1.0 - (1.0 / (1.0 + (e_75311 * 0.62))));
}
// species 77885
Value w12149(const Call& c) { (void)c;     Value r_75557 = c[0]; 
return (less(r_75557, Value(0.34), 0) ? listed({TX(8120), Value(4.0), Value(9.0)}) : (less(r_75557, Value(0.84), 0) ? listed({TX(7943), Value(1.0), Value(2.4)}) : listed({TX(7944), Value(0.8), Value(1.8)})));
}
// fever 78266
Value w12175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75687 = c[0]; 
Value L5_75689 = Value(array()); Value W9_75690 = listed({({ const Value t162890[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2588, undefined, t162890, uint32_t(6)); })}); double n3_75691 = 6.0;
{ double i_75693 = 0.0;
for (; (i_75693 < n3_75691); (i_75693 = (i_75693 + 1.0))) {
{
double u_75694 = (((i_75693 / (n3_75691 - 1.0)) * 2.0) - 1.0); double x_75695 = (u_75694 * 0.36); double y_75696 = ((0.62 + (0.28 * num(({ const Value t162892[] = {s2_75687, Value(i_75693), Value(5.0)}; call(G.hash_264, undefined, t162892, uint32_t(3)); })))) - (0.1 * std::fabs(u_75694)));
(void)({ const Value t162893 = W9_75690; ({ const Value t162894[] = {({ const Value t162895[] = {Value(0.02), Value(0.34), Value((x_75695 * 0.6)), Value((y_75696 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2588, undefined, t162895, uint32_t(6)); }), ({ const Value t162896[] = {Value((x_75695 * 0.6)), Value((y_75696 - 0.12)), Value(x_75695), Value(y_75696), Value(0.01), Value(0.005)}; call(G.stick2_2588, undefined, t162896, uint32_t(6)); })}; invoke(t162893, NM(2), SITE(110462), t162894, uint32_t(2)); }); });
(void)({ const Value t162897 = L5_75689; ({ const Value t162898[] = {({ const Value t162899[] = {Value(({ double t162900 = (num(s2_75687) * 9.0); (t162900 + i_75693); })), Value(x_75695), Value(y_75696), Value((0.17 + (0.08 * num(f12176((20.0 + i_75693), s2_75687))))), Value((0.1 + (0.05 * num(f12176((30.0 + i_75693), s2_75687))))), Value(7.0)}; call(G.cushion_2590, undefined, t162899, uint32_t(6)); })}; invoke(t162897, NM(2), SITE(110463), t162898, uint32_t(1)); }); });
}
} }
return ({ const Value t162901[] = {({ const Value t162902[] = {L5_75689, W9_75690}; call(G.many2_2587, undefined, t162902, uint32_t(2)); }), G.ball2_2593}; call(G.far3_2591, undefined, t162901, uint32_t(2)); });
}
// fever 78402
Value w12211(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163059[] = {Value(6.0), G.fever_2598}; call(G.set6_2586, undefined, t163059, uint32_t(2)); });
}
// lala 78402
Value w12212(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163060[] = {Value(6.0), G.palm3_2600}; call(G.set6_2586, undefined, t163060, uint32_t(2)); });
}
// bananas 80774
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77122 = c[0]; 
const Value t166617 = S37_77122; needObject(t166617); Value P15_77123 = get(t166617, NM(832), SITE(112793)); Value mat5_77124 = get(t166617, NM(270), SITE(112794));
(void)({ const Value t166618 = P15_77123; ({ const Value t166619[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_77122, NM(823), SITE(112795)), Value((num(get(S37_77122, NM(717), SITE(112796))) * 1.2))}; invoke(t166618, NM(276), SITE(112797), t166619, uint32_t(3)); }); });
(void)({ const Value t166620 = S37_77122; ({ const Value t166621[] = {Value(function(w12480, "", 0, {P15_77123, S37_77122, mat5_77124}, 2))}; invoke(t166620, NM(594), SITE(112798), t166621, uint32_t(1)); }); });
(void)({ const Value t166622[] = {S37_77122, Value(0.4)}; call(G.seller_2685, undefined, t166622, uint32_t(2)); });
(void)({ const Value t166623[] = {S37_77122, listed({Value(2.4)})}; call(G.buyers_2686, undefined, t166623, uint32_t(2)); });
return undefined;
}
// grain 80799
Value w12484(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77137 = c[0]; 
const Value t166659 = S37_77137; needObject(t166659); Value P15_77138 = get(t166659, NM(832), SITE(112817)); Value mat5_77139 = get(t166659, NM(270), SITE(112818));
(void)({ const Value t166660[] = {S37_77137, Value(0.0), Value(4.0), Value(2.1), ({ const Value t166661 = S37_77137; ({ const Value t166662[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t166661, NM(1090), SITE(112819), t166662, uint32_t(2)); }); })}; call(G.tarp_7325, undefined, t166660, uint32_t(5)); });
(void)({ const Value t166663 = S37_77137; ({ const Value t166664[] = {Value(function(w12485, "", 0, {S37_77137, P15_77138, mat5_77139}, 2))}; invoke(t166663, NM(594), SITE(112820), t166664, uint32_t(1)); }); });
(void)({ const Value t166665[] = {S37_77137, Value((-0.4))}; call(G.seller_2685, undefined, t166665, uint32_t(2)); });
(void)({ const Value t166666[] = {S37_77137, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2686, undefined, t166666, uint32_t(2)); });
(void)({ const Value t166667 = S37_77137; ({ const Value t166668[] = {Value(0.2), Value(1.95)}; invoke(t166667, NM(1653), SITE(112821), t166668, uint32_t(2)); }); });
return undefined;
}
// plastic 80823
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77143 = c[0]; 
const Value t166688 = S37_77143; needObject(t166688); Value P15_77144 = get(t166688, NM(832), SITE(112832)); Value mat5_77145 = get(t166688, NM(270), SITE(112833)); Value r_77146 = get(t166688, NM(158), SITE(112834));
(void)({ const Value t166689 = S37_77143; ({ const Value t166690[] = {Value(function(w12489, "", 0, {r_77146, S37_77143, P15_77144, mat5_77145}, 2))}; invoke(t166689, NM(594), SITE(112835), t166690, uint32_t(1)); }); });
(void)({ const Value t166691 = P15_77144; ({ const Value t166692[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_77143, NM(823), SITE(112836)), get(S37_77143, NM(717), SITE(112837))}; invoke(t166691, NM(276), SITE(112838), t166692, uint32_t(3)); }); });
(void)({ const Value t166693[] = {S37_77143, Value(0.2)}; call(G.seller_2685, undefined, t166693, uint32_t(2)); });
(void)({ const Value t166694[] = {S37_77143, listed({Value(1.2)})}; call(G.buyers_2686, undefined, t166694, uint32_t(2)); });
return undefined;
}
// put7 81565
Value f12584(double n3_77579, double w_77580, double y_77581, double rx_77582, double ry_77583, double k_77584, Value m3_77577, Value s2_77576) { Globals& G = *now_; 
{ double i_77585 = 0.0;
for (; (i_77585 < n3_77579); (i_77585 = (i_77585 + 1.0))) {
{
double u_77586 = ((n3_77579 > 1.0) ? (((i_77585 / (n3_77579 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t167705 = m3_77577; ({ const Value t167706[] = {({ const Value t167707[] = {Value((({ double t167708 = (num(s2_77576) * 17.0); (t167708 + i_77585); }) + k_77584)), Value(((u_77586 * w_77580) + (0.06 * (num(({ const Value t167709[] = {s2_77576, Value(i_77585), Value(k_77584)}; call(G.hash_264, undefined, t167709, uint32_t(3)); })) - 0.5)))), Value((y_77581 + ((0.1 * (num(({ const Value t167710[] = {s2_77576, Value(i_77585), Value((k_77584 + 1.0))}; call(G.hash_264, undefined, t167710, uint32_t(3)); })) - 0.5)) * (truthy(k_77584) ? 1.0 : 0.4)))), Value((rx_77582 * (0.85 + (0.3 * num(({ const Value t167711[] = {s2_77576, Value(i_77585), Value((k_77584 + 2.0))}; call(G.hash_264, undefined, t167711, uint32_t(3)); })))))), Value(ry_77583), Value(13.0), Value(0.3)}; call(G.blob2_2721, undefined, t167707, uint32_t(7)); })}; invoke(t167705, NM(2), SITE(113377), t167706, uint32_t(1)); }); });
}
} }
return undefined;
}
// draw4 82230
Value f12619(Value l_77678, Value c2_77675, Value P15_77670, Value a2_77671, Value h4_77672) { 
(void)({ const Value t167906 = c2_77675; invoke(t167906, NM(180), SITE(113499), nullptr, uint32_t(0)); });
for (Walk t167907(l_77678); t167907.next();) { Value g_77679 = t167907.now();
{ double i_77680 = 0.0;
for (; ({ double t167909 = i_77680; less(Value(t167909), lengthOf(g_77679, SITE(113500)), 0); }); (i_77680 = (i_77680 + 1.0))) {
(void)({ const Value t167910 = c2_77675; const Value t167911 = element(t167910, (truthy(i_77680) ? TX(116) : TX(117))); ({ const Value t167912[] = {({ const Value t167913 = P15_77670; ({ const Value t167914[] = {add(a2_77671, Value((num(element(element(g_77679, i_77680), 0.0)) * num(h4_77672))))}; invoke(t167913, NM(114), SITE(113501), t167914, uint32_t(1)); }); }), ({ const Value t167915 = P15_77670; ({ const Value t167916[] = {Value((num(element(element(g_77679, i_77680), 1.0)) * num(h4_77672)))}; invoke(t167915, NM(271), SITE(113502), t167916, uint32_t(1)); }); })}; call(t167911, t167910, t167912, uint32_t(2)); }); });
} }
}
(void)({ const Value t167917 = c2_77675; invoke(t167917, NM(182), SITE(113503), nullptr, uint32_t(0)); });
return undefined;
}
// PT 83915
Value w12733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78706 = c[0]; Value i_78707 = c[1]; Value T6_78708 = c[2]; 
(void)({ const double t170990 = 0.9; set(get(K2_78706, NM(160), SITE(115592)), NM(183), Value(t170990), SITE(115593)); t170990; });
return ({ const Value t170991[] = {K2_78706, get(T6_78708, NM(114), SITE(115594)), add(({ const Value t170992 = K2_78706; ({ const Value t170993[] = {({ const Value t170994 = get(K2_78706, NM(150), SITE(115595)); ({ const Value t170995[] = {get(i_78707, NM(78), SITE(115596))}; invoke(t170994, NM(42), SITE(115597), t170995, uint32_t(1)); }); }), get(i_78707, NM(139), SITE(115598))}; invoke(t170992, NM(324), SITE(115599), t170993, uint32_t(2)); }); }), Value(2.0)), get(T6_78708, NM(265), SITE(115600)), get(T6_78708, NM(49), SITE(115601))}; call(G.pen5_2707, undefined, t170991, uint32_t(5)); });
}
// toddy 83957
Value w12739(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t171037[] = {Value(5.0), ({ const Value t171038[] = {G.toddy_2788}; call(G.mid3_2736, undefined, t171038, uint32_t(1)); })}; call(G.set7_2715, undefined, t171037, uint32_t(2)); });
}
// function 84998
Value w12790(const Call& c) { (void)c;   const double u_79124 = num(c.fn->held_()[0]);  Value y_79132 = c[0]; 
double q2_79133 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_79132) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_79133) * u_79124)), Value((num(y_79132) * u_79124))}), listed({Value((q2_79133 * u_79124)), Value((num(y_79132) * u_79124))})});
}
// hotsprings 86368
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79857 = c[0]; Value i_79858 = c[1]; Value T6_79859 = c[2]; 
Value P15_79860 = ({ const Value t174152[] = {K2_79857, T6_79859, Value(1.0), Value(2.0)}; call(G.P02_2821, undefined, t174152, uint32_t(4)); }); const Value t174153 = K2_79857; needObject(t174153); Value c2_79861 = get(t174153, NM(160), SITE(117434)); Value L5_79862 = get(t174153, NM(192), SITE(117435)); Value time_79863 = get(t174153, NM(154), SITE(117436)); const Value t174154 = T6_79859; needObject(t174154); Value r_79864 = get(t174154, NM(158), SITE(117437));
(void)({ const Value t174155 = P15_79860; ({ const Value t174156[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t174157 = T6_79859; ({ const Value t174158[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t174157, NM(270), SITE(117438), t174158, uint32_t(1)); }); })}; invoke(t174155, NM(275), SITE(117439), t174156, uint32_t(2)); }); });
{ double e_79865 = 0.0;
for (; (e_79865 < 5.0); (e_79865 = (e_79865 + 1.0))) {
(void)({ const Value t174160 = P15_79860; ({ const Value t174161[] = {listed({listed({Value(((-26.0) + (e_79865 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_79865 * 12.0))), Value(1.0), Value(((-18.0) + (e_79865 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_79865 * 12.0))), Value(0.3), Value(((-26.0) + (e_79865 * 12.0))), Value(0.5)})}), ({ const Value t174162 = K2_79857; ({ const Value t174163[] = {({ const Value t174164 = K2_79857; ({ const Value t174165[] = {get(L5_79862, NM(303), SITE(117440)), ({ const Value t174166 = L5_79862; ({ const Value t174167[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t174166, NM(297), SITE(117441), t174167, uint32_t(1)); }); }), Value(0.6)}; invoke(t174164, NM(264), SITE(117442), t174165, uint32_t(3)); }); })}; invoke(t174162, NM(263), SITE(117443), t174163, uint32_t(1)); }); })}; invoke(t174160, NM(522), SITE(117444), t174161, uint32_t(2)); }); });
} }
{ double j_79866 = 0.0;
for (; (j_79866 < 3.0); (j_79866 = (j_79866 + 1.0))) {
{
double x_79867 = ({ double t174170 = ((-20.0) + (j_79866 * 19.0)); (t174170 + (5.0 * num(({ const Value t174169[] = {Value(j_79866)}; call(r_79864, undefined, t174169, uint32_t(1)); })))); }); double p_79868 = (0.55 + (0.45 * std::sin(({ double t174171 = (num(time_79863) * (0.5 + (0.1 * j_79866))); (t174171 + (j_79866 * 2.0)); })))); double h4_79869 = ((2.4 + (3.4 * num(({ const Value t174172[] = {Value((j_79866 + 5.0))}; call(r_79864, undefined, t174172, uint32_t(1)); })))) * (0.5 + p_79868));
{ double e_79870 = 0.0;
for (; (e_79870 < 7.0); (e_79870 = (e_79870 + 1.0))) {
(void)({ const Value t174174 = P15_79860; ({ const Value t174175[] = {listed({listed({listed({Value(x_79867), Value(1.0)}), listed({Value((x_79867 + ((e_79870 - 3.0) * 0.22))), Value((h4_79869 * (1.0 - (std::fabs((e_79870 - 3.0)) * 0.13))))}), listed({Value((x_79867 + ((e_79870 - 3.0) * 0.42))), Value((h4_79869 * 0.5))})})}), ({ const Value t174176 = K2_79857; ({ const Value t174177[] = {G.WHITE17_2816, Value(((0.5 * num(get(L5_79862, NM(293), SITE(117445)))) + 0.16))}; invoke(t174176, NM(263), SITE(117446), t174177, uint32_t(2)); }); }), Value(1.1)}; invoke(t174174, NM(276), SITE(117447), t174175, uint32_t(3)); }); });
} }
{ double e_79871 = 0.0;
for (; (e_79871 < 8.0); (e_79871 = (e_79871 + 1.0))) {
{
Value u_79872 = ({ double t174179 = e_79871; f61(time_79863, 0.11, t174179, Value(8.0), Value((j_79866 * 0.2))); });
(void)({ Value t174189 = ({ const Value t174180 = P15_79860; ({ const Value t174181[] = {Value((x_79867 + ((11.0 * num(u_79872)) * num(u_79872))))}; invoke(t174180, NM(114), SITE(117448), t174181, uint32_t(1)); }); }); Value t174190 = ({ const Value t174182 = P15_79860; ({ const Value t174183[] = {Value(((h4_79869 * 0.7) + (13.0 * num(u_79872))))}; invoke(t174182, NM(271), SITE(117449), t174183, uint32_t(1)); }); }); double t174191 = ({ double t174184 = (1.0 + (4.6 * num(u_79872))); (t174184 * num(get(T6_79859, NM(265), SITE(117450)))); }); Value t174192 = ({ const Value t174185 = K2_79857; ({ const Value t174186[] = {get(L5_79862, NM(303), SITE(117451)), G.WHITE17_2816, Value((0.3 + (0.4 * num(get(L5_79862, NM(293), SITE(117452))))))}; invoke(t174185, NM(264), SITE(117453), t174186, uint32_t(3)); }); }); double t174193 = ({ double t174188 = (0.6 * (1.0 - num(u_79872))); (t174188 * num(({ const Value t174187[] = {u_79872, Value(0.0), Value(0.08)}; call(G.ease_263, undefined, t174187, uint32_t(3)); }))); }); f69(c2_79861, t174189, t174190, t174191, t174192, Value(t174193), Value(e_79871)); });
}
} }
}
} }
if ((less(({ const Value t174194[] = {K2_79857, get(i_79858, NM(137), SITE(117454))}; call(G.day10_2613, undefined, t174194, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_79859, NM(265), SITE(117455)), Value(2.0), 1))) {
{
(void)({ const Value t174195 = K2_79857; ({ const Value t174196[] = {Value((num(get(i_79858, NM(78), SITE(117456))) - 29.0)), Value((num(get(i_79858, NM(139), SITE(117457))) - 1.5)), ({ Obj* t174197 = object(3); copyInto(t174197, ({ const Value t174198 = K2_79857; ({ const Value t174199[] = {get(i_79858, NM(137), SITE(117458))}; invoke(t174198, NM(379), SITE(117459), t174199, uint32_t(1)); }); })); t174197->put(NM(58), TX(978)); t174197->put(NM(145), Value(1.0)); Value{t174197}; })}; invoke(t174195, NM(157), SITE(117460), t174196, uint32_t(3)); }); });
(void)({ const Value t174200 = K2_79857; ({ const Value t174201[] = {Value((num(get(i_79858, NM(78), SITE(117461))) - 30.6)), Value((num(get(i_79858, NM(139), SITE(117462))) - 1.5)), ({ Obj* t174202 = object(2); copyInto(t174202, ({ const Value t174203 = K2_79857; ({ const Value t174204[] = {add(get(i_79858, NM(137), SITE(117463)), Value(3.0))}; invoke(t174203, NM(379), SITE(117464), t174204, uint32_t(1)); }); })); t174202->put(NM(145), Value(1.0)); Value{t174202}; })}; invoke(t174200, NM(157), SITE(117465), t174201, uint32_t(3)); }); });
}
}
return undefined;
}
// function 86761
Value w12927(const Call& c) { (void)c;     Value __80160 = c[0]; Value e_80161 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_80161) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_80161) * 3.44))), Value(14.6)})});
}
// by 87147
Value w12972(const Call& c) { (void)c;     Value dry6_80442 = c[0]; Value wet7_80443 = c[1]; Value t175953 = c[2]; if (t175953.undef()) t175953 = Value(1.0); Value most2_80444 = t175953; 
return Value(function(w12973, "", 1, {dry6_80442, wet7_80443, most2_80444}, 2));
}
// species 89635
Value w13153(const Call& c) { (void)c;     Value r_80966 = c[0]; 
return (less(r_80966, Value(0.46), 0) ? listed({TX(8640), Value(14.0), Value(22.0)}) : (less(r_80966, Value(0.72), 0) ? listed({TX(8632), Value(5.0), Value(9.0)}) : (less(r_80966, Value(0.9), 0) ? listed({TX(97), Value(1.6), Value(3.2)}) : listed({TX(8633), Value(9.0), Value(13.0)}))));
}
// function 90685
Value w13229(const Call& c) { (void)c;     Value x_81417 = c[0]; 
return listed({listed({x_81417, Value(5.4)}), listed({x_81417, Value(9.0)})});
}
// mailbox 91597
Value w13311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82045 = c[0]; Value q2_82046 = c[1]; Value T6_82047 = c[2]; 
Value P15_82048 = ({ const Value t180132[] = {K2_82045, T6_82047}; call(G.small6_2953, undefined, t180132, uint32_t(2)); }); Value f3_82049 = get(T6_82047, NM(182), SITE(120951)); double k_82050 = (truthy(({ const Value t180139 = get(({ Value t180137 = get(K2_82045, NM(400), SITE(120954)); element(t180137, get(K2_82045, NM(401), SITE(120955))); }), NM(497), SITE(120956)); truthy(t180139) ? t180139 : get(({ Value t180138 = get(K2_82045, NM(400), SITE(120957)); element(t180138, get(K2_82045, NM(401), SITE(120958))); }), NM(3277), SITE(120959)); })) ? double(i32((num(({ const Value t180133 = T6_82047; ({ const Value t180134[] = {Value(1.0)}; invoke(t180133, NM(158), SITE(120952), t180134, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t180135 = T6_82047; ({ const Value t180136[] = {Value(1.0)}; invoke(t180135, NM(158), SITE(120953), t180136, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t180140 = P15_82048; ({ const Value t180141[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t180142[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_82049, undefined, t180142, uint32_t(1)); }), Value(1.8)}; invoke(t180140, NM(276), SITE(120960), t180141, uint32_t(3)); }); });
if ((k_82050 == 0.0)) {
{
Value g_82051 = ({ const Value t180143[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_82049, undefined, t180143, uint32_t(1)); });
(void)({ const Value t180144 = P15_82048; ({ const Value t180145[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_82051}; invoke(t180144, NM(275), SITE(120961), t180145, uint32_t(2)); }); });
(void)({ const Value t180146 = P15_82048; ({ const Value t180147[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_82051}; invoke(t180146, NM(522), SITE(120962), t180147, uint32_t(2)); }); });
(void)({ const Value t180148 = P15_82048; ({ const Value t180149[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t180150 = K2_82045; ({ const Value t180151[] = {G.BLACK15_2943}; invoke(t180150, NM(263), SITE(120963), t180151, uint32_t(1)); }); }), Value(false)}; invoke(t180148, NM(262), SITE(120964), t180149, uint32_t(5)); }); });
}
} else {
if ((k_82050 == 1.0)) {
{
(void)({ const Value t180152 = P15_82048; ({ const Value t180153[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t180154[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_82049, undefined, t180154, uint32_t(1)); })}; invoke(t180152, NM(262), SITE(120965), t180153, uint32_t(4)); }); });
(void)({ const Value t180155 = P15_82048; ({ const Value t180156[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t180157[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_82049, undefined, t180157, uint32_t(1)); })}; invoke(t180155, NM(275), SITE(120966), t180156, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t180158 = P15_82048; ({ const Value t180159[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t180160[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_82049, undefined, t180160, uint32_t(1)); })}; invoke(t180158, NM(522), SITE(120967), t180159, uint32_t(2)); }); });
(void)({ const Value t180161 = P15_82048; ({ const Value t180162[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t180163[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_82049, undefined, t180163, uint32_t(1)); }), Value(false)}; invoke(t180161, NM(113), SITE(120968), t180162, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 92872
Value w13389(const Call& c) { (void)c;   const Value a2_82464 = c.fn->held_()[0]; const Value b_82465 = c.fn->held_()[1]; const Value n3_82466 = c.fn->held_()[2]; const Value y02_82467 = c.fn->held_()[3]; const Value y12_82468 = c.fn->held_()[4];  Value __82469 = c[0]; Value e_82470 = c[1]; 
return listed({listed({add(a2_82464, Value((((num(b_82465) - num(a2_82464)) * num(e_82470)) / num(n3_82466)))), y02_82467}), listed({add(a2_82464, Value((((num(b_82465) - num(a2_82464)) * num(e_82470)) / num(n3_82466)))), y12_82468})});
}
// regatta 92926
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82502 = c[0]; Value i_82503 = c[1]; Value T6_82504 = c[2]; 
const Value t181313 = T6_82504; needObject(t181313); Value r_82505 = get(t181313, NM(158), SITE(121691)); double w_82506 = (num(get(K2_82502, NM(154), SITE(121692))) * 1.1);
{ double e_82507 = 8.0;
for (; (e_82507 >= 0.0); (e_82507 = (e_82507 - 1.0))) {
{
const Value t181318 = listOf(({ const Value t181315[] = {Value(({ double t181317 = (w_82506 + (num(({ const Value t181316[] = {Value(e_82507)}; call(r_82505, undefined, t181316, uint32_t(1)); })) * 60.0)); (t181317 + (e_82507 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2505, undefined, t181315, uint32_t(4)); })); Value u_82508 = element(t181318, 0.0); Value off3_82509 = element(t181318, 1.0); Value turned3_82510 = element(t181318, 2.0); Value z_82511 = add(({ Value t181319 = get(i_82503, NM(139), SITE(121693)); add(t181319, Value((e_82507 * 14.0))); }), off3_82509); double cl_82512 = (1.0 - num(({ const Value t181320[] = {get(get(K2_82502, NM(192), SITE(121694)), NM(224), SITE(121695)), Value(0.55), Value(0.9)}; call(G.ease_263, undefined, t181320, uint32_t(3)); }))); double m3_82513 = ({ Value t181321 = get(K2_82502, NM(202), SITE(121696)); (num(t181321) / num(add(z_82511, get(K2_82502, NM(314), SITE(121697))))); });
if ((cl_82512 < 0.02)) {
continue;
}
Value P15_82514 = ({ const Value t181322[] = {K2_82502, ({ const Value t181323 = K2_82502; ({ const Value t181324[] = {add(get(i_82503, NM(78), SITE(121698)), u_82508), z_82511}; invoke(t181323, NM(323), SITE(121699), t181324, uint32_t(2)); }); }), ({ const Value t181325 = K2_82502; ({ const Value t181326[] = {Value((0.1 * std::sin(num(({ Value t181327 = get(K2_82502, NM(154), SITE(121700)); add(t181327, Value(e_82507)); }))))), z_82511}; invoke(t181325, NM(324), SITE(121701), t181326, uint32_t(2)); }); }), Value(m3_82513), get(T6_82504, NM(49), SITE(121702)), ({ const Value t181328[] = {turned3_82510, Value(0.3)}; call(G.broad_2507, undefined, t181328, uint32_t(2)); })}; call(G.pen5_2707, undefined, t181322, uint32_t(6)); }); const Value t181329 = K2_82502; needObject(t181329); Value c2_82515 = get(t181329, NM(160), SITE(121703)); double h4_82516 = (9.0 + (3.0 * num(({ const Value t181330[] = {Value((20.0 + e_82507))}; call(r_82505, undefined, t181330, uint32_t(1)); })))); double lean5_82517 = (0.16 + (0.05 * std::sin(({ double t181331 = (num(get(K2_82502, NM(154), SITE(121704))) * 0.5); (t181331 + e_82507); })))); Value f3_82518 = get(T6_82504, NM(270), SITE(121705)); Value g0_82519 = get(c2_82515, NM(30), SITE(121706));
(void)({ const double t181332 = (num(g0_82519) * cl_82512); set(c2_82515, NM(30), Value(t181332), SITE(121707)); t181332; });

(void)({ const Value t181333[] = {K2_82502, P15_82514, Value(0.0), Value(7.4), ({ const Value t181334[] = {(truthy(Jmod(e_82507, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t181335 = G.TRIMS_3054; element(t181335, Jmod(e_82507, 5.0)); }))}; call(f3_82518, undefined, t181334, uint32_t(1)); }), made(SHAPE(562), {Value(0.7)})}; call(G.boat2_2939, undefined, t181333, uint32_t(6)); });
(void)({ const Value t181336 = P15_82514; ({ const Value t181337[] = {listed({f13394(0.2, 1.0, lean5_82517), f13394(0.2, h4_82516, lean5_82517), f13394((-3.2), 1.2, lean5_82517)}), ({ const Value t181338[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_82518, undefined, t181338, uint32_t(1)); })}; invoke(t181336, NM(275), SITE(121708), t181337, uint32_t(2)); }); });
(void)({ const Value t181339 = P15_82514; ({ const Value t181340[] = {listed({f13394(0.6, (h4_82516 * 0.86), lean5_82517), f13394(3.6, 0.9, lean5_82517), f13394(0.8, 1.0, lean5_82517)}), ({ const Value t181341[] = {(truthy(Jmod(e_82507, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t181343 = G.TRIMS_3054; element(t181343, Jmod(num(({ double t181342 = e_82507; add(Value(t181342), get(i_82503, NM(137), SITE(121709))); })), 5.0)); }))}; call(f3_82518, undefined, t181341, uint32_t(1)); })}; invoke(t181339, NM(275), SITE(121710), t181340, uint32_t(2)); }); });
(void)({ const Value t181344 = P15_82514; ({ const Value t181345[] = {listed({listed({f13394(0.4, 0.6, lean5_82517), f13394(0.4, (h4_82516 + 0.4), lean5_82517)})}), ({ const Value t181346[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_82518, undefined, t181346, uint32_t(1)); }), Value(1.0)}; invoke(t181344, NM(276), SITE(121711), t181345, uint32_t(3)); }); });
(void)({ const Value t181347[] = {K2_82502, P15_82514, Value((-2.2)), Value(0.8), ({ const Value t181348[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_82518, undefined, t181348, uint32_t(1)); }), ({ const Value t181349[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_82518, undefined, t181349, uint32_t(1)); })}; call(G.body_3026, undefined, t181347, uint32_t(6)); });
(void)({ const Value t181350 = g0_82519; set(c2_82515, NM(30), t181350, SITE(121712)); t181350; });
}
} }
return undefined;
}
// buildsite 93024
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82573 = c[0]; Value i_82574 = c[1]; Value T6_82575 = c[2]; 
Value P15_82576 = ({ const Value t181537[] = {K2_82573, i_82574, T6_82575}; call(G.PT3_3017, undefined, t181537, uint32_t(3)); }); const Value t181538 = T6_82575; needObject(t181538); Value mat5_82577 = get(t181538, NM(270), SITE(121832)); Value r_82578 = get(t181538, NM(158), SITE(121833)); Value con_82579 = ({ const Value t181539[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_82577, undefined, t181539, uint32_t(1)); }); double done2_82580 = (11.0 + double(i32((num(({ const Value t181540[] = {Value(1.0)}; call(r_82578, undefined, t181540, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_82581 = 24.0;
(void)({ const Value t181541 = P15_82576; ({ const Value t181542[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_82581 * 3.4)), ({ const Value t181543[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_82577, undefined, t181543, uint32_t(1)); })}; invoke(t181541, NM(113), SITE(121834), t181542, uint32_t(5)); }); });
(void)({ const Value t181544[] = {K2_82573, P15_82576, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_82581 * 3.4) - 7.0)), Value(7.0), Value((n3_82581 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_82574, NM(137), SITE(121835)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_3025, undefined, t181544, uint32_t(12)); });
(void)({ const Value t181545 = P15_82576; ({ const Value t181546[] = {({ const Value t181547 = global(NM(175), SITE(121836)); ({ const Value t181548[] = {made(SHAPE(12), {Value((n3_82581 - 2.0))}), Value(function(w13401, "", 2, {}, 2))}; invoke(t181547, NM(131), SITE(121837), t181548, uint32_t(2)); }); }), ({ const Value t181549[] = {G.CREAM5_3015}; call(mat5_82577, undefined, t181549, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_82576, NM(265), SITE(121838))))))}; invoke(t181545, NM(276), SITE(121839), t181546, uint32_t(3)); }); });
{ double e_82589 = 0.0;
for (; (e_82589 < done2_82580); (e_82589 = (e_82589 + 1.0))) {
{
double y_82590 = (e_82589 * 3.4);
(void)({ const Value t181551 = P15_82576; ({ const Value t181552[] = {Value(6.0), Value((y_82590 + 3.0)), Value(24.0), Value(0.45), con_82579}; invoke(t181551, NM(113), SITE(121840), t181552, uint32_t(5)); }); });
(void)({ const Value t181553 = P15_82576; ({ const Value t181554[] = {({ const Value t181555 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t181556[] = {Value(function(w13402, "", 1, {Value(y_82590)}, 2))}; invoke(t181555, NM(16), SITE(121841), t181556, uint32_t(1)); }); }), con_82579, Value(Jmax(1.2, (0.7 * num(get(P15_82576, NM(265), SITE(121842))))))}; invoke(t181553, NM(276), SITE(121843), t181554, uint32_t(3)); }); });
if ((e_82589 < (done2_82580 - 5.0))) {
(void)({ const Value t181557 = P15_82576; ({ const Value t181558[] = {Value(6.4), Value((y_82590 + 0.1)), Value(23.2), Value(2.9), ({ const Value t181559 = K2_82573; ({ const Value t181560[] = {({ const Value t181561 = K2_82573; ({ const Value t181562[] = {({ const Value t181563 = get(K2_82573, NM(192), SITE(121844)); ({ const Value t181564[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t181563, NM(297), SITE(121845), t181564, uint32_t(1)); }); }), get(get(K2_82573, NM(192), SITE(121846)), NM(303), SITE(121847)), Value(0.2)}; invoke(t181561, NM(264), SITE(121848), t181562, uint32_t(3)); }); })}; invoke(t181559, NM(263), SITE(121849), t181560, uint32_t(1)); }); }), Value(false)}; invoke(t181557, NM(113), SITE(121850), t181558, uint32_t(6)); }); });
} else {
if ((e_82589 < (done2_82580 - 2.0))) {
(void)({ const Value t181565 = P15_82576; ({ const Value t181566[] = {Value(6.2), Value((y_82590 + 0.1)), Value(11.0), Value(2.8), ({ const Value t181567[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_82577, undefined, t181567, uint32_t(1)); }), Value(false)}; invoke(t181565, NM(113), SITE(121851), t181566, uint32_t(6)); }); });
}
}
}
} }
double X_82582 = 34.0; double H6_82583 = ((done2_82580 * 3.4) + 24.0); Value crane3_82584 = ({ const Value t181568[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_82577, undefined, t181568, uint32_t(1)); });
(void)({ const Value t181569 = P15_82576; ({ const Value t181570[] = {({ Arr* t181571 = array(3); t181571->push(listed({listed({Value((X_82582 - 0.9)), Value(0.0)}), listed({Value((X_82582 - 0.9)), Value(H6_82583)})})); t181571->push(listed({listed({Value((X_82582 + 0.9)), Value(0.0)}), listed({Value((X_82582 + 0.9)), Value(H6_82583)})})); spread(t181571, ({ const Value t181572 = global(NM(175), SITE(121852)); ({ const Value t181573[] = {made(SHAPE(12), {Value(double(i32((H6_82583 / 3.0)) | i32(0.0)))}), Value(function(w13403, "", 2, {Value(X_82582)}, 2))}; invoke(t181572, NM(131), SITE(121853), t181573, uint32_t(2)); }); })); Value{t181571}; }), crane3_82584, Value(1.0)}; invoke(t181569, NM(276), SITE(121854), t181570, uint32_t(3)); }); });
double g_82585 = (1.0 + (0.16 * std::sin(num(({ double t181574 = (num(get(K2_82573, NM(154), SITE(121855))) * 0.05); add(Value(t181574), get(i_82574, NM(137), SITE(121856))); }))))); double a2_82586 = (X_82582 - (44.0 * g_82585));
(void)({ const Value t181575 = P15_82576; ({ const Value t181576[] = {listed({listed({listed({Value(a2_82586), Value(H6_82583)}), listed({Value((X_82582 + 13.0)), Value(H6_82583)})}), listed({listed({Value(a2_82586), Value(H6_82583)}), listed({Value(X_82582), Value((H6_82583 + 7.0))})}), listed({listed({Value((X_82582 + 13.0)), Value(H6_82583)}), listed({Value(X_82582), Value((H6_82583 + 7.0))})}), listed({listed({Value(X_82582), Value(H6_82583)}), listed({Value(X_82582), Value((H6_82583 + 7.0))})}), listed({listed({Value(a2_82586), Value((H6_82583 + 1.4))}), listed({Value(X_82582), Value((H6_82583 + 1.4))})})}), crane3_82584, Value(1.4)}; invoke(t181575, NM(276), SITE(121857), t181576, uint32_t(3)); }); });
(void)({ const Value t181577 = P15_82576; ({ const Value t181578[] = {Value((X_82582 + 9.0)), Value((H6_82583 - 3.0)), Value(4.0), Value(3.0), con_82579}; invoke(t181577, NM(113), SITE(121858), t181578, uint32_t(5)); }); });
(void)({ const Value t181579 = P15_82576; ({ const Value t181580[] = {listed({listed({listed({Value((a2_82586 + 14.0)), Value(H6_82583)}), listed({Value((a2_82586 + 14.0)), Value(((H6_82583 - 16.0) - (6.0 * std::sin((num(get(K2_82573, NM(154), SITE(121859))) * 0.1)))))})})}), ({ const Value t181581[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_82577, undefined, t181581, uint32_t(1)); }), Value(0.8)}; invoke(t181579, NM(276), SITE(121860), t181580, uint32_t(3)); }); });
(void)({ const Value t181582 = P15_82576; ({ const Value t181583[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t181584[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_82577, undefined, t181584, uint32_t(1)); })}; invoke(t181582, NM(113), SITE(121861), t181583, uint32_t(5)); }); });
(void)({ const Value t181585 = P15_82576; ({ const Value t181586[] = {TX(8777), Value(4.0), Value(0.8), Value(1.2), ({ const Value t181587 = K2_82573; ({ const Value t181588[] = {G.WHITE19_3008, Value(0.95)}; invoke(t181587, NM(263), SITE(121862), t181588, uint32_t(2)); }); })}; invoke(t181585, NM(39), SITE(121863), t181586, uint32_t(5)); }); });
(void)({ const Value t181589[] = {K2_82573, P15_82576, listed({listed({Value(X_82582), Value((H6_82583 + 7.0))}), listed({Value(a2_82586), Value(H6_82583)}), listed({Value((X_82582 + 13.0)), Value(H6_82583)})}), G.RED14_3011}; call(G.lampRow_2763, undefined, t181589, uint32_t(4)); });
(void)({ const Value t181590[] = {K2_82573, P15_82576, ({ const Value t181591 = global(NM(175), SITE(121864)); ({ const Value t181592[] = {made(SHAPE(12), {Value(done2_82580)}), Value(function(w13404, "", 2, {}, 2))}; invoke(t181591, NM(131), SITE(121865), t181592, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2763, undefined, t181590, uint32_t(4)); });
return undefined;
}
// function 93562
Value w13452(const Call& c) { (void)c;   const double x02_82949 = num(c.fn->held_()[0]);  Value __82956 = c[0]; Value e_82957 = c[1]; 
return Value((num(add(Value(std::ceil((x02_82949 / 42.0))), e_82957)) * 42.0));
}
// function 93595
Value w13461(const Call& c) { (void)c;     Value x_82987 = c[0]; 
return listed({listed({x_82987, Value(3.0)}), listed({x_82987, Value((less(x_82987, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// crawler 93829
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83135 = c[0]; Value i_83136 = c[1]; Value T6_83137 = c[2]; 
const Value t183449 = T6_83137; needObject(t183449); Value mat5_83138 = get(t183449, NM(270), SITE(122802)); Value r_83139 = get(t183449, NM(158), SITE(122803)); Value m3_83140 = get(t183449, NM(265), SITE(122804)); Value u_83141 = element(({ const Value t183450[] = {({ Value t183452 = get(K2_83135, NM(154), SITE(122805)); add(t183452, Value((num(({ const Value t183451[] = {Value(1.0)}; call(r_83139, undefined, t183451, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2985, undefined, t183450, uint32_t(3)); }), 0.0); Value P15_83142 = ({ const Value t183453[] = {K2_83135, ({ Value t183454 = get(T6_83137, NM(114), SITE(122806)); add(t183454, Value((num(u_83141) * num(m3_83140)))); }), add(get(T6_83137, NM(8), SITE(122807)), Value(1.0)), m3_83140, get(T6_83137, NM(49), SITE(122808))}; call(G.pen5_2707, undefined, t183453, uint32_t(5)); }); Value st6_83143 = ({ const Value t183455[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_83138, undefined, t183455, uint32_t(1)); }); Value or_83144 = ({ const Value t183456[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_83138, undefined, t183456, uint32_t(1)); }); Value w_83145 = ({ const Value t183457[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_83138, undefined, t183457, uint32_t(1)); });
for (Walk t183458(listed({Value((-17.0)), Value(9.0)})); t183458.next();) { Value x_83146 = t183458.now();
{
(void)({ const Value t183459 = P15_83142; ({ const Value t183460[] = {x_83146, Value(0.4), Value(9.0), Value(3.0), ({ const Value t183461[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_83138, undefined, t183461, uint32_t(1)); })}; invoke(t183459, NM(113), SITE(122809), t183460, uint32_t(5)); }); });
(void)({ const Value t183462 = P15_83142; ({ const Value t183463[] = {listed({listed({listed({add(x_83146, Value(0.6)), Value(1.9)}), listed({add(x_83146, Value(8.4)), Value(1.9)})})}), ({ const Value t183464[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_83138, undefined, t183464, uint32_t(1)); }), Value(1.4)}; invoke(t183462, NM(276), SITE(122810), t183463, uint32_t(3)); }); });
}
}
(void)({ const Value t183465 = P15_83142; ({ const Value t183466[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st6_83143}; invoke(t183465, NM(113), SITE(122811), t183466, uint32_t(5)); }); });
(void)({ const Value t183467 = P15_83142; ({ const Value t183468[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st6_83143}; invoke(t183467, NM(113), SITE(122812), t183468, uint32_t(5)); }); });
if (less(m3_83140, Value(0.7), 1)) {
(void)({ const Value t183469 = P15_83142; ({ const Value t183470[] = {({ const Value t183471[] = {P15_83142, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__3056, undefined, t183471, uint32_t(6)); }), ({ const Value t183472[] = {K2_83135, Value(0.2)}; call(G.dark2_3018, undefined, t183472, uint32_t(2)); }), Value(0.8)}; invoke(t183469, NM(276), SITE(122813), t183470, uint32_t(3)); }); });
}
(void)({ const Value t183473 = P15_83142; ({ const Value t183474[] = {({ Arr* t183475 = array(4); t183475->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t183475->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t183475, ({ const Value t183476 = global(NM(175), SITE(122814)); ({ const Value t183477[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13477, "", 2, {}, 2))}; invoke(t183476, NM(131), SITE(122815), t183477, uint32_t(2)); }); })); spread(t183475, ({ const Value t183478 = global(NM(175), SITE(122816)); ({ const Value t183479[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w13478, "", 2, {}, 2))}; invoke(t183478, NM(131), SITE(122817), t183479, uint32_t(2)); }); })); Value{t183475}; }), st6_83143, Value(Jmax(1.1, (0.9 * num(m3_83140))))}; invoke(t183473, NM(276), SITE(122818), t183474, uint32_t(3)); }); });
(void)({ const Value t183480 = P15_83142; ({ const Value t183481[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st6_83143, Value(Jmax(1.1, (1.2 * num(m3_83140))))}; invoke(t183480, NM(276), SITE(122819), t183481, uint32_t(3)); }); });
(void)({ const Value t183482 = P15_83142; ({ const Value t183483[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_83144}; invoke(t183482, NM(275), SITE(122820), t183483, uint32_t(2)); }); });
(void)({ const Value t183484 = P15_83142; ({ const Value t183485[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_83145}; invoke(t183484, NM(275), SITE(122821), t183485, uint32_t(2)); }); });
(void)({ const Value t183486 = P15_83142; ({ const Value t183487[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_83145}; invoke(t183486, NM(275), SITE(122822), t183487, uint32_t(2)); }); });
for (Walk t183488(listed({Value((-2.6)), Value(11.9)})); t183488.next();) { Value x_83151 = t183488.now();
{
(void)({ const Value t183489 = P15_83142; ({ const Value t183490[] = {x_83151, Value(15.0), Value(3.9), Value(50.0), w_83145}; invoke(t183489, NM(113), SITE(122823), t183490, uint32_t(5)); }); });
(void)({ const Value t183491 = P15_83142; ({ const Value t183492[] = {listed({listed({x_83151, Value(65.0)}), listed({add(x_83151, Value(1.95)), Value(71.0)}), listed({add(x_83151, Value(3.9)), Value(65.0)})}), w_83145}; invoke(t183491, NM(275), SITE(122824), t183492, uint32_t(2)); }); });
(void)({ const Value t183493 = P15_83142; ({ const Value t183494[] = {x_83151, Value(40.0), Value(3.9), Value(1.4), ({ const Value t183495[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_83138, undefined, t183495, uint32_t(1)); }), Value(false)}; invoke(t183493, NM(113), SITE(122825), t183494, uint32_t(6)); }); });
}
}
(void)({ const Value t183496 = P15_83142; ({ const Value t183497[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t183498[] = {K2_83135, Value(0.1)}; call(G.dark2_3018, undefined, t183498, uint32_t(2)); }), Value(false)}; invoke(t183496, NM(275), SITE(122826), t183497, uint32_t(3)); }); });
(void)({ const Value t183499 = P15_83142; ({ const Value t183500[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t183501[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_83138, undefined, t183501, uint32_t(1)); }), Value(false)}; invoke(t183499, NM(275), SITE(122827), t183500, uint32_t(3)); }); });
if (less(get(get(K2_83135, NM(192), SITE(122828)), NM(224), SITE(122829)), Value(0.01), 1)) {
{
(void)({ const Value t183502[] = {K2_83135, ({ const Value t183503 = P15_83142; ({ const Value t183504[] = {Value(5.0)}; invoke(t183503, NM(114), SITE(122830), t183504, uint32_t(1)); }); }), ({ const Value t183505 = P15_83142; ({ const Value t183506[] = {Value(50.0)}; invoke(t183505, NM(271), SITE(122831), t183506, uint32_t(1)); }); }), Value((56.0 * num(m3_83140))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K2_83135, NM(192), SITE(122832)), NM(224), SITE(122833)))))}; call(G.glow3_2708, undefined, t183502, uint32_t(6)); });
(void)({ const Value t183507[] = {K2_83135, P15_83142, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED14_3011}; call(G.lampRow_2763, undefined, t183507, uint32_t(4)); });
}
}
return undefined;
}
// afloat3 94033
Value w13501(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83280 = c[0]; Value T6_83281 = c[1]; Value X_83282 = c[2]; Value z_83283 = c[3]; Value t183929 = c[4]; if (t183929.undef()) t183929 = Value(1.0); Value dir_83284 = t183929; 
(void)({ const double t183930 = 0.9; set(get(K2_83280, NM(160), SITE(123088)), NM(183), Value(t183930), SITE(123089)); t183930; });
return ({ const Value t183931[] = {K2_83280, ({ const Value t183932 = K2_83280; ({ const Value t183933[] = {X_83282, z_83283}; invoke(t183932, NM(323), SITE(123090), t183933, uint32_t(2)); }); }), ({ const Value t183934 = K2_83280; ({ const Value t183935[] = {({ const Value t183936[] = {K2_83280, X_83282}; call(G.levOf_3045, undefined, t183936, uint32_t(2)); }), z_83283}; invoke(t183934, NM(324), SITE(123091), t183935, uint32_t(2)); }); }), Value(({ Value t183937 = get(K2_83280, NM(202), SITE(123092)); (num(t183937) / num(add(z_83283, get(K2_83280, NM(314), SITE(123093))))); })), get(T6_83281, NM(269), SITE(123094)), dir_83284}; call(G.pen5_2707, undefined, t183931, uint32_t(6)); });
}
// storks 94109
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83345 = c[0]; Value q2_83346 = c[1]; Value T6_83347 = c[2]; 
Value f3_83348 = get(T6_83347, NM(182), SITE(123161)); double n3_83349 = (3.0 + double(i32((num(({ const Value t184070 = T6_83347; ({ const Value t184071[] = {Value(1.0)}; invoke(t184070, NM(158), SITE(123162), t184071, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_83350 = 0.0;
for (; (e_83350 < n3_83349); (e_83350 = (e_83350 + 1.0))) {
{
Value X_83351 = ({ Value t184076 = ({ Value t184073 = get(q2_83346, NM(78), SITE(123163)); add(t184073, Value(((e_83350 - (n3_83349 / 2.0)) * 2.1))); }); add(t184076, ({ const Value t184074 = T6_83347; ({ const Value t184075[] = {Value((e_83350 + 5.0))}; invoke(t184074, NM(158), SITE(123164), t184075, uint32_t(1)); }); })); }); Value z_83352 = ({ Value t184077 = get(q2_83346, NM(139), SITE(123165)); add(t184077, Value((Jmod(e_83350, 3.0) * 1.2))); }); const Value t184079 = listOf(({ const Value t184078[] = {K2_83345, X_83351, z_83352}; call(G.foot4_2754, undefined, t184078, uint32_t(3)); })); Value x_83353 = element(t184079, 0.0); Value y_83354 = element(t184079, 1.0); Value m3_83355 = element(t184079, 2.0); double d_83356 = (less(({ const Value t184080 = T6_83347; ({ const Value t184081[] = {Value((e_83350 + 10.0))}; invoke(t184080, NM(158), SITE(123166), t184081, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_83357 = ({ const Value t184082[] = {K2_83345, x_83353, y_83354, m3_83355, get(T6_83347, NM(269), SITE(123167)), Value(d_83356)}; call(G.pen5_2707, undefined, t184082, uint32_t(6)); }); bool dip2_83358 = (std::sin(({ double t184083 = (num(get(K2_83345, NM(154), SITE(123168))) * 0.5); (t184083 + (e_83350 * 2.0)); })) > 0.0);
(void)({ const double t184084 = 0.8; set(get(K2_83345, NM(160), SITE(123169)), NM(183), Value(t184084), SITE(123170)); t184084; });
(void)({ const Value t184085 = P15_83357; ({ const Value t184086[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t184087[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_83348, undefined, t184087, uint32_t(1)); }), Value(1.1)}; invoke(t184085, NM(276), SITE(123171), t184086, uint32_t(3)); }); });
(void)({ const Value t184088 = P15_83357; ({ const Value t184089[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t184090[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_83348, undefined, t184090, uint32_t(1)); })}; invoke(t184088, NM(522), SITE(123172), t184089, uint32_t(2)); }); });
(void)({ const Value t184091 = P15_83357; ({ const Value t184092[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t184093[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_83348, undefined, t184093, uint32_t(1)); }), Value(false)}; invoke(t184091, NM(275), SITE(123173), t184092, uint32_t(3)); }); });
if (dip2_83358) {
{
(void)({ const Value t184094 = P15_83357; ({ const Value t184095[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t184096[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_83348, undefined, t184096, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_83355))))}; invoke(t184094, NM(276), SITE(123174), t184095, uint32_t(3)); }); });
(void)({ const Value t184097 = P15_83357; ({ const Value t184098[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t184099[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_83348, undefined, t184099, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_83355))))}; invoke(t184097, NM(276), SITE(123175), t184098, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t184100 = P15_83357; ({ const Value t184101[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t184102[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_83348, undefined, t184102, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_83355))))}; invoke(t184100, NM(276), SITE(123176), t184101, uint32_t(3)); }); });
(void)({ const Value t184103 = P15_83357; ({ const Value t184104[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t184105[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_83348, undefined, t184105, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_83355))))}; invoke(t184103, NM(276), SITE(123177), t184104, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 94160
Value w13517(const Call& c) { Globals& G = *now_; (void)c;   const double cx_83393 = num(c.fn->held_()[0]); const double h4_83391 = num(c.fn->held_()[1]); const double r_83390 = num(c.fn->held_()[2]); const double d_83382 = num(c.fn->held_()[3]);  Value __83398 = c[0]; Value e_83399 = c[1]; 
double a2_83400 = ({ double t184214 = (num(e_83399) / 9.0); (t184214 * G.TAU45_3007); });
return listed({listed({Value(f13515(cx_83393, d_83382)), Value((h4_83391 + 0.3))}), listed({Value(f13515((cx_83393 + (std::cos(a2_83400) * r_83390)), d_83382)), Value((h4_83391 + ((std::sin(a2_83400) * r_83390) * 0.4)))})});
}
// function 94812
Value w13587(const Call& c) { (void)c;     Value q2_83704 = c[0]; 
return Value((!equal(element(q2_83704, 0.0), TX(8833)) && !equal(element(q2_83704, 0.0), TX(1378))));
}
// function 95424
Value w13626(const Call& c) { (void)c;     Value e_83743 = c[0]; 
return Value(less(get(get(e_83743, NM(151), SITE(123725)), NM(134), SITE(123726)), Value(0.3), 0));
}
// area 96096
Value w13687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_83945 = c[0]; Value v_83946 = c[1]; Value t185314 = c[2]; if (t185314.undef()) t185314 = Value(0.34); Value s2_83947 = t185314; 
(void)({ const Value t185315 = self; ({ const Value t185316[] = {l_83945}; invoke(t185315, NM(274), SITE(123975), t185316, uint32_t(1)); }); });
(void)({ const Value t185317 = get(self, NM(160), SITE(123976)); invoke(t185317, NM(185), SITE(123977), nullptr, uint32_t(0)); });
if (truthy(v_83946)) {
{
(void)({ Value t185323 = get(self, NM(160), SITE(123981)); ({ const Value t185322 = (!truthy(({ const Value t185320 = global(NM(175), SITE(123979)); ({ const Value t185321[] = {v_83946}; invoke(t185320, NM(1574), SITE(123980), t185321, uint32_t(1)); }); })) ? v_83946 : ({ const Value t185318 = self; ({ const Value t185319[] = {v_83946}; invoke(t185318, NM(763), SITE(123978), t185319, uint32_t(1)); }); })); set(t185323, NM(27), t185322, SITE(123982)); t185322; }); });
(void)({ const Value t185324 = get(self, NM(160), SITE(123983)); invoke(t185324, NM(182), SITE(123984), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83947)) {
{
(void)({ const Value t185325 = self; ({ const Value t185326[] = {(equal(s2_83947, Value(true)) ? Value(0.34) : s2_83947)}; invoke(t185325, NM(269), SITE(123985), t185326, uint32_t(1)); }); });
(void)({ const Value t185327 = get(self, NM(160), SITE(123986)); invoke(t185327, NM(184), SITE(123987), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// green 96176
Value w13694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84007 = c[0]; Value y_84008 = c[1]; Value w_84009 = c[2]; Value h4_84010 = c[3]; Value sd_84011 = c[4]; Value t185427 = c[5]; if (t185427.undef()) t185427 = Value(1.0); Value dense_84012 = t185427; 
const Value t185428 = self; needObject(t185428); Value c2_84013 = get(t185428, NM(160), SITE(124046)); double n3_84014 = Jmax(2.0, Jround((((num(w_84009) / Jmax(num(h4_84010), 0.8)) * 1.5) * num(dense_84012))));
{ double e_84015 = 0.0;
for (; (e_84015 < 2.0); (e_84015 = (e_84015 + 1.0))) {
{
(void)({ const Value t185430 = c2_84013; invoke(t185430, NM(180), SITE(124047), nullptr, uint32_t(0)); });
{ double i_84016 = 0.0;
for (; (i_84016 < n3_84014); (i_84016 = (i_84016 + 1.0))) {
{
double r_84017 = (num(h4_84010) * (0.42 + (0.3 * num(({ const Value t185432[] = {sd_84011, Value(i_84016), Value(e_84015)}; call(G.hash_264, undefined, t185432, uint32_t(3)); }))))); Value X_84018 = add(x_84007, Value(((({ double t185434 = (i_84016 + 0.2); (t185434 + (0.6 * num(({ const Value t185433[] = {sd_84011, Value(i_84016), Value((e_84015 + 3.0))}; call(G.hash_264, undefined, t185433, uint32_t(3)); })))); }) * num(w_84009)) / n3_84014))); Value Y_84019 = ({ Value t185438 = add(y_84008, Value((r_84017 * 0.6))); add(t185438, Value(({ double t185437 = ({ double t185436 = (num(h4_84010) * 0.3); (t185436 * num(({ const Value t185435[] = {sd_84011, Value(i_84016), Value((e_84015 + 5.0))}; call(G.hash_264, undefined, t185435, uint32_t(3)); }))); }); (t185437 * (truthy(e_84015) ? 1.0 : 0.4)); }))); });
(void)({ const Value t185439 = c2_84013; ({ const Value t185440[] = {add(X_84018, Value(r_84017)), Y_84019}; invoke(t185439, NM(187), SITE(124048), t185440, uint32_t(2)); }); });
(void)({ const Value t185441 = c2_84013; ({ const Value t185442[] = {X_84018, Y_84019, Value(r_84017), Value(0.0), Value(G.TAU47_3152)}; invoke(t185441, NM(196), SITE(124049), t185442, uint32_t(5)); }); });
}
} }
(void)({ const Value t185446 = ({ const Value t185443 = self; ({ const Value t185444[] = {({ Value t185445 = G.LEAFS_3162; element(t185445, double(i32(num(add(sd_84011, Value(e_84015)))) & i32(3.0))); })}; invoke(t185443, NM(763), SITE(124050), t185444, uint32_t(1)); }); }); set(c2_84013, NM(27), t185446, SITE(124051)); t185446; });
(void)({ const Value t185447 = c2_84013; invoke(t185447, NM(182), SITE(124052), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stall 96824
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84430 = c[0]; Value w_84431 = c[1]; Value h4_84432 = c[2]; Value sd_84433 = c[3]; 
Value A3_84434 = ({ Value t186278 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t186278, Jmod(num(sd_84433), 5.0)); });
for (Walk t186279(listed({Value((-1.55)), Value(1.5)})); t186279.next();) { Value x_84435 = t186279.now();
(void)({ const Value t186280 = B13_84430; ({ const Value t186281[] = {x_84435, Value(0.0), Value(0.07), Value(2.6), G.POST2_3196}; invoke(t186280, NM(113), SITE(124386), t186281, uint32_t(5)); }); });
}
(void)({ const Value t186282 = B13_84430; ({ const Value t186283[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t186282, NM(113), SITE(124387), t186283, uint32_t(5)); }); });
{ double r_84436 = 0.0;
for (; (r_84436 < 2.0); (r_84436 = (r_84436 + 1.0))) {
{ double i_84437 = 0.0;
for (; (i_84437 < 12.0); (i_84437 = (i_84437 + 1.0))) {
(void)({ const Value t186286 = B13_84430; ({ const Value t186287[] = {Value(({ double t186288 = ((-1.5) + (i_84437 * 0.27)); (t186288 + (r_84436 * 0.1)); })), Value((1.13 + (r_84436 * 0.15))), Value(0.13), ({ const Value t186289[] = {B13_84430, ((Jmod(num(sd_84433), 5.0) == 3.0) ? ({ Value t186290 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t186290, double(i32(i_84437) & i32(3.0))); }) : ({ Value t186292 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t186292, double(i32(num(add(Value(({ double t186291 = std::floor((i_84437 / 3.0)); (t186291 + r_84436); })), sd_84433))) & i32(3.0))); })), Value(0.8)}; call(G.dim2_3182, undefined, t186289, uint32_t(3)); })}; invoke(t186286, NM(262), SITE(124388), t186287, uint32_t(4)); }); });
} }
} }
{ double e_84438 = 0.0;
for (; (e_84438 < 8.0); (e_84438 = (e_84438 + 1.0))) {
(void)({ const Value t186294 = B13_84430; ({ const Value t186295[] = {listed({listed({Value(((-1.6) + (e_84438 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_84438 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_84438 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_84438 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_84438) & i32(1.0))) ? A3_84434 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t186294, NM(275), SITE(124389), t186295, uint32_t(3)); }); });
} }
if (truthy(get(B13_84430, NM(146), SITE(124390)))) {
{
(void)({ const Value t186296 = B13_84430; ({ const Value t186297[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM20_3156}; invoke(t186296, NM(262), SITE(124391), t186297, uint32_t(4)); }); });
(void)({ const Value t186298 = B13_84430; ({ const Value t186299[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM20_3156, Value(0.6)}; invoke(t186298, NM(240), SITE(124392), t186299, uint32_t(5)); }); });
}
}
return undefined;
}
// statue 97058
Value w13800(const Call& c) { (void)c;     Value E2_84564 = c[0]; 
(void)({ const Value t186645 = E2_84564; ({ const Value t186646[] = {TX(1431), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t186645, NM(486), SITE(124596), t186646, uint32_t(5)); }); });
if (less(get(E2_84564, NM(1094), SITE(124597)), Value(0.4), 1)) {
{
(void)({ const Value t186647 = E2_84564; ({ const Value t186648[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(1349), Value(1.0)})}; invoke(t186647, NM(731), SITE(124598), t186648, uint32_t(3)); }); });
if (less(({ const Value t186649 = E2_84564; ({ const Value t186650[] = {Value(4.0)}; invoke(t186649, NM(158), SITE(124599), t186650, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t186651 = E2_84564; ({ const Value t186652[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(1285), Value(1.0)})}; invoke(t186651, NM(731), SITE(124600), t186652, uint32_t(3)); }); });
}
}
}
return undefined;
}
// seen 99541
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84895 = c[0]; 
return ({ const Value t187277 = ({ const Value t187276[] = {get(K2_84895, NM(150), SITE(125072)), Value((num(get(K2_84895, NM(148), SITE(125073))) - 30.0)), add(get(K2_84895, NM(149), SITE(125074)), Value(30.0))}; call(G.locksNear_3122, undefined, t187276, uint32_t(3)); }); ({ const Value t187278[] = {Value(function(w13917, "", 1, {K2_84895}, 2))}; invoke(t187277, NM(53), SITE(125075), t187278, uint32_t(1)); }); });
}
// upTo 102137
Value w14101(const Call& c) { Globals& G = *now_; (void)c;     Value z_85962 = c[0]; 
{ double i_85963 = 1.0;
for (; ({ double t190197 = i_85963; less(Value(t190197), lengthOf(G.RISE2_3402, SITE(126784)), 0); }); (i_85963 = (i_85963 + 1.0))) {
if (less(z_85962, element(({ Value t190198 = G.RISE2_3402; element(t190198, i_85963); }), 0.0), 2)) {
{
const Value t190200 = listOf(({ Value t190199 = G.RISE2_3402; element(t190199, (i_85963 - 1.0)); })); Value a2_85964 = element(t190200, 0.0); Value p_85965 = element(t190200, 1.0); const Value t190202 = listOf(({ Value t190201 = G.RISE2_3402; element(t190201, i_85963); })); Value b_85966 = element(t190202, 0.0); Value q2_85967 = element(t190202, 1.0);
return ({ const Value t190203[] = {p_85965, q2_85967, Value(Jmax(0.0, ({ double t190204 = (num(z_85962) - num(a2_85964)); (t190204 / (num(b_85966) - num(a2_85964))); })))}; call(G.mix3_261, undefined, t190203, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// sakura 102415
Value w14118(const Call& c) { Globals& G = *now_; (void)c;     Value d_86034 = c[0]; 
return ({ const Value t190292[] = {d_86034, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3428, undefined, t190292, uint32_t(5)); });
}
// higan 102418
Value w14121(const Call& c) { Globals& G = *now_; (void)c;     Value d_86037 = c[0]; 
return ({ const Value t190295[] = {d_86037, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3428, undefined, t190295, uint32_t(5)); });
}
// noren 102633
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86247 = c[0]; Value P15_86248 = c[1]; Value o_86249 = restArgs(c, 2); 
return ({ const Value t190690[] = {K2_86247, P15_86248, Value(function(w14164, "", 2, {o_86249}, 2))}; call(G.alive_2077, undefined, t190690, uint32_t(3)); });
}
// matsu 102653
Value w14168(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86273 = c[0]; 
double b_86274 = ((num(({ const Value t190728[] = {s2_86273, Value(1.0)}; call(G.hash_264, undefined, t190728, uint32_t(2)); })) - 0.5) * 0.5); Value m3_86276 = Value(array()); Value bark2_86277 = Value(array());
{ double i_86281 = 0.0;
for (; (i_86281 <= 8.0); (i_86281 = (i_86281 + 1.0))) {
(void)({ const Value t190730 = bark2_86277; ({ const Value t190731[] = {listed({Value(({ double t190732 = f14169(((i_86281 / 8.0) * 0.86), b_86274, s2_86273); (t190732 - (0.03 * (1.0 - (i_86281 / 11.0)))); })), Value(((i_86281 / 8.0) * 0.86))})}; invoke(t190730, NM(2), SITE(127024), t190731, uint32_t(1)); }); });
} }
{ double i_86282 = 8.0;
for (; (i_86282 >= 0.0); (i_86282 = (i_86282 - 1.0))) {
(void)({ const Value t190734 = bark2_86277; ({ const Value t190735[] = {listed({Value(({ double t190736 = f14169(((i_86282 / 8.0) * 0.86), b_86274, s2_86273); (t190736 + (0.03 * (1.0 - (i_86282 / 11.0)))); })), Value(((i_86282 / 8.0) * 0.86))})}; invoke(t190734, NM(2), SITE(127025), t190735, uint32_t(1)); }); });
} }
(void)({ const Value t190737 = m3_86276; ({ const Value t190738[] = {bark2_86277}; invoke(t190737, NM(2), SITE(127026), t190738, uint32_t(1)); }); });
double n3_86278 = 6.0;
{ double i_86283 = 0.0;
for (; (i_86283 < n3_86278); (i_86283 = (i_86283 + 1.0))) {
{
double u_86284 = (0.4 + ((0.56 * i_86283) / (n3_86278 - 1.0))); double d_86285 = (truthy(double(i32(i_86283) & i32(1.0))) ? 1.0 : (-1.0)); double w_86286 = ((0.27 * (1.15 - u_86284)) + 0.1); double x_86287 = ({ double t190740 = f14169((u_86284 * 0.86), b_86274, s2_86273); (t190740 + (((d_86285 * w_86286) * 0.72) * ((i_86283 == (n3_86278 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t190741 = m3_86276; ({ const Value t190742[] = {({ const Value t190743[] = {Value(f14169((u_86284 * 0.8), b_86274, s2_86273)), Value((u_86284 * 0.8)), Value(x_86287), Value((u_86284 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2718, undefined, t190743, uint32_t(6)); }), ({ const Value t190744[] = {Value(({ double t190745 = (num(s2_86273) * 11.0); (t190745 + i_86283); })), Value(x_86287), Value((u_86284 * 0.97)), Value(w_86286), Value((0.05 + (0.016 * num(({ const Value t190746[] = {s2_86273, Value(i_86283)}; call(G.hash_264, undefined, t190746, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2721, undefined, t190744, uint32_t(7)); }), ({ const Value t190747[] = {Value(({ double t190748 = (num(s2_86273) * 5.0); (t190748 + i_86283); })), Value((x_86287 + ((d_86285 * w_86286) * 0.2))), Value(((u_86284 * 0.97) + 0.035)), Value((w_86286 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2721, undefined, t190747, uint32_t(7)); })}; invoke(t190741, NM(2), SITE(127027), t190742, uint32_t(3)); }); });
}
} }
Value g_86279 = ({ const Value t190749[] = {m3_86276}; call(G.many3_2717, undefined, t190749, uint32_t(1)); });
(void)({ const Value t190750 = bark2_86277; set(g_86279, NM(230), t190750, SITE(127028)); t190750; });
(void)({ const double t190751 = 20.0; set(g_86279, NM(1532), Value(t190751), SITE(127029)); t190751; });
(void)({ const Value t190752 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f14169(0.3, b_86274, s2_86273) - 0.02)), Value(0.3)}), listed({Value((f14169(0.4, b_86274, s2_86273) - 0.34)), Value(0.42)}), listed({Value((f14169(0.6, b_86274, s2_86273) - 0.1)), Value(0.56)}), listed({Value((f14169(0.6, b_86274, s2_86273) - 0.26)), Value(0.68)}), listed({Value((f14169(0.8, b_86274, s2_86273) - 0.2)), Value(0.88)}), listed({Value(f14169(0.86, b_86274, s2_86273)), Value(1.0)}), listed({Value((f14169(0.8, b_86274, s2_86273) + 0.22)), Value(0.86)}), listed({Value((f14169(0.7, b_86274, s2_86273) + 0.06)), Value(0.72)}), listed({Value((f14169(0.6, b_86274, s2_86273) + 0.32)), Value(0.6)}), listed({Value((f14169(0.4, b_86274, s2_86273) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_86279, NM(363), t190752, SITE(127030)); t190752; });
return g_86279;
}
// take 102707
Value w14175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86326 = c[0]; 
Value m3_86327 = Value(array());
{ double i_86329 = 0.0;
for (; (i_86329 < 7.0); (i_86329 = (i_86329 + 1.0))) {
{
double u_86330 = (((i_86329 / 6.0) * 2.0) - 1.0); double L5_86331 = (0.8 + (0.2 * num(({ const Value t190795[] = {s2_86326, Value(i_86329), Value(2.0)}; call(G.hash_264, undefined, t190795, uint32_t(3)); })))); double a2_86332 = ((u_86330 * 0.1) + (0.05 * (num(({ const Value t190796[] = {s2_86326, Value(i_86329)}; call(G.hash_264, undefined, t190796, uint32_t(2)); })) - 0.5))); double x12_86333 = ((u_86330 * 0.13) + ((std::sin(a2_86332) * L5_86331) * 0.7)); double y12_86334 = (L5_86331 * 0.82); double x2_86335 = (x12_86333 + ((u_86330 >= 0.0) ? 0.1 : (-0.1))); double y2_86336 = L5_86331;
(void)({ const Value t190797 = m3_86327; ({ const Value t190798[] = {({ const Value t190799[] = {Value((u_86330 * 0.13)), Value(0.0), Value(x12_86333), Value(y12_86334), Value(0.007), Value(0.005)}; call(G.stick3_2718, undefined, t190799, uint32_t(6)); }), ({ const Value t190800[] = {Value(x12_86333), Value(y12_86334), Value(x2_86335), Value((y2_86336 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2718, undefined, t190800, uint32_t(6)); })}; invoke(t190797, NM(2), SITE(127041), t190798, uint32_t(2)); }); });
{ double e_86337 = 0.0;
for (; (e_86337 < 6.0); (e_86337 = (e_86337 + 1.0))) {
{
double v_86338 = (0.42 + (0.11 * e_86337));
(void)({ const Value t190802 = m3_86327; ({ const Value t190803[] = {({ const Value t190804[] = {Value(({ double t190806 = ({ double t190805 = (num(s2_86326) * 9.0); (t190805 + (i_86329 * 7.0)); }); (t190806 + e_86337); })), ({ Value t190809 = ({ const Value t190807[] = {Value((u_86330 * 0.13)), Value(x12_86333), Value(v_86338)}; call(G.mix3_261, undefined, t190807, uint32_t(3)); }); add(t190809, Value((0.09 * (num(({ const Value t190808[] = {s2_86326, Value(i_86329), Value((e_86337 + 9.0))}; call(G.hash_264, undefined, t190808, uint32_t(3)); })) - 0.5)))); }), Value(((y12_86334 * v_86338) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2721, undefined, t190804, uint32_t(7)); })}; invoke(t190802, NM(2), SITE(127042), t190803, uint32_t(1)); }); });
}
} }
(void)({ const Value t190810 = m3_86327; ({ const Value t190811[] = {({ const Value t190812[] = {Value(({ double t190813 = (num(s2_86326) * 7.0); (t190813 + i_86329); })), Value(x2_86335), Value((y2_86336 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2721, undefined, t190812, uint32_t(7)); })}; invoke(t190810, NM(2), SITE(127043), t190811, uint32_t(1)); }); });
}
} }
Value g_86328 = ({ const Value t190814[] = {m3_86327}; call(G.many3_2717, undefined, t190814, uint32_t(1)); });
(void)({ const double t190815 = 16.0; set(g_86328, NM(1532), Value(t190815), SITE(127044)); t190815; });
(void)({ const Value t190816 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_86328, NM(363), t190816, SITE(127045)); t190816; });
return g_86328;
}
// X 105703
double f14302(double x_87059, double k_87057) { 
return (x_87059 * k_87057);
}
// atanh 109164
Value w14615(const Call& c) { (void)c;     Value x_88893 = c[0]; 
return Value((0.5 * std::log(({ Value t197101 = add(Value(1.0), x_88893); (num(t197101) / (1.0 - num(x_88893))); }))));
}
// family 111171
Value w14773(const Call& c) { Globals& G = *now_; (void)c;     Value l_89705 = c[0]; Value i_89706 = c[1]; 
const Value t198320 = ({ const Value t198319[] = {i_89706}; call(G.familyOf_633, undefined, t198319, uint32_t(1)); }); needObject(t198320); Value alp2_89707 = get(t198320, NM(818), SITE(131207)); Value c2_89708 = get(t198320, NM(367), SITE(131208)); Value ridge9_89709 = get(t198320, NM(663), SITE(131209)); double s2_89710 = (-5.12); double f3_89711 = 27.4; double D10_89712 = (truthy(alp2_89707) ? 6.95 : 10.5); Value glass3_89713 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t198321[] = {l_89705, Value(s2_89710), Value(f3_89711), Value(0.0), Value(D10_89712), Value(5.95), c2_89708, Value(0.0)}; call(G.onEnd_3789, undefined, t198321, uint32_t(8)); });
(void)({ const Value t198322 = l_89705; ({ const Value t198323[] = {made(SHAPE(2158), {Value(s2_89710), Value(f3_89711), Value(5.95), Value(D10_89712), Value((num(ridge9_89709) - 6.15)), c2_89708, Value(0.0), Value(1.0)})}; invoke(t198322, NM(2), SITE(131210), t198323, uint32_t(1)); }); });
for (Walk t198324((truthy(alp2_89707) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t198324.next();) { Value o_89714 = t198324.now();
{
(void)({ const Value t198325[] = {l_89705, Value(s2_89710), Value((num(o_89714) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_3789, undefined, t198325, uint32_t(8)); });
(void)({ const Value t198326[] = {l_89705, Value(s2_89710), o_89714, Value(4.75), Value(1.3), Value(1.0), glass3_89713, Value(0.04)}; call(G.onEnd_3789, undefined, t198326, uint32_t(8)); });
}
}
if (!truthy(alp2_89707)) {
(void)({ const Value t198327[] = {l_89705, Value(s2_89710), Value(((f3_89711 + (D10_89712 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_89713, Value(0.02)}; call(G.onEnd_3789, undefined, t198327, uint32_t(8)); });
}
return undefined;
}
// cell 113172
Value w14888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_90261 = c[0]; Value pick7_90262 = c[1]; Value draw4_90263 = c[2]; Value t199046 = c[3]; if (t199046.undef()) t199046 = Value(1.0); Value wide4_90264 = t199046; 
Value key7_90265 = add(name_90261, pick7_90262);
Value q2_90266 = ({ const Value t199047 = get(self, NM(1716), SITE(131721)); ({ const Value t199048[] = {key7_90265}; invoke(t199047, NM(197), SITE(131722), t199048, uint32_t(1)); }); });
if (truthy(q2_90266)) {
return q2_90266;
}
Value n3_90267 = get(get(self, NM(1716), SITE(131723)), NM(198), SITE(131724));
if (less(n3_90267, Value(({ double t199049 = G.ROW4_3923; (t199049 * G.ROW4_3923); })), 3)) {
return get(({ const Value t199051 = ({ const Value t199050 = get(self, NM(1716), SITE(131725)); invoke(t199050, NM(1374), SITE(131726), nullptr, uint32_t(0)); }); invoke(t199051, NM(535), SITE(131727), nullptr, uint32_t(0)); }), NM(536), SITE(131728));
}
Value c2_90268 = get(self, NM(160), SITE(131729)); double k_90269 = ((G.CELL15_3922 / Jmax(num(wide4_90264), 1.02)) * 0.97);
(void)({ const Value t199052 = c2_90268; ({ const Value t199053[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t199052, NM(577), SITE(131730), t199053, uint32_t(6)); }); });
(void)({ const Value t199054 = c2_90268; ({ const Value t199055[] = {Value(0.0), Value(0.0), Value(G.CELL15_3922), Value(G.CELL15_3922)}; invoke(t199054, NM(1880), SITE(131731), t199055, uint32_t(4)); }); });
(void)({ const Value t199056 = c2_90268; ({ const Value t199057[] = {Value(k_90269), Value(0.0), Value(0.0), Value((-k_90269)), Value((G.CELL15_3922 / 2.0)), Value((G.CELL15_3922 - 1.0))}; invoke(t199056, NM(577), SITE(131732), t199057, uint32_t(6)); }); });
(void)({ const Value t199059 = ({ const Value t199058 = TX(91); set(c2_90268, NM(178), t199058, SITE(131733)); t199058; }); set(c2_90268, NM(177), t199059, SITE(131734)); t199059; });
(void)({ const Value t199060[] = {c2_90268, pick7_90262}; call(draw4_90263, undefined, t199060, uint32_t(2)); });
(void)(q2_90266 = made(SHAPE(2166), {Value(({ double t199061 = Jmod(num(n3_90267), G.ROW4_3923); (t199061 / G.ROW4_3923); })), Value(({ double t199062 = double(i32((num(n3_90267) / G.ROW4_3923)) | i32(0.0)); (t199062 / G.ROW4_3923); })), Value((G.CELL15_3922 / k_90269)), Value((G.CELL15_3922 / k_90269))}));
(void)({ const Value t199063 = get(self, NM(1716), SITE(131735)); ({ const Value t199064[] = {key7_90265, q2_90266}; invoke(t199063, NM(200), SITE(131736), t199064, uint32_t(2)); }); });
(void)({ const Value t199065 = get(self, NM(339), SITE(131737)); ({ const Value t199066[] = {get(self, NM(1397), SITE(131738)), get(c2_90268, NM(1419), SITE(131739)), Value(({ double t199067 = Jmod(num(n3_90267), G.ROW4_3923); (t199067 * G.CELL15_3922); })), Value(({ double t199068 = double(i32((num(n3_90267) / G.ROW4_3923)) | i32(0.0)); (t199068 * G.CELL15_3922); })), Value(false)}; invoke(t199065, NM(182), SITE(131740), t199066, uint32_t(5)); }); });
(void)({ const bool t199069 = true; set(self, NM(1465), Value(t199069), SITE(131741)); t199069; });
return q2_90266;
}
// function 113681
Value w14984(const Call& c) { (void)c;   const Value fine2_90675 = c.fn->held_()[0];  Value f3_90718 = c[0]; 
return f14968(f3_90718, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_90675);
}
// taper2 114894
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value r_91917 = c[0]; 
Value g_91918 = ({ const Value t201524[] = {get(r_91917, NM(254), SITE(133501)), ({ Value t201525 = get(r_91917, NM(257), SITE(133502)); add(t201525, Value((0.3 * num(get(r_91917, NM(203), SITE(133503)))))); })}; call(G.span5_3954, undefined, t201524, uint32_t(2)); });
return ({ const Value t201528 = g_91918; !truthy(t201528) ? t201528 : Value(({ double t201527 = ({ Value t201526 = element(g_91918, 1.0); (num(t201526) - num(element(g_91918, 0.0))); }); (t201527 < (0.96 * num(get(r_91917, NM(4), SITE(133504))))); })); });
}
// meet 116083
Value w15261(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_7730;
}
// wall 118344
Value w15380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92436 = c[0]; 
if (truthy(({ const Value t202811 = get(self, NM(351), SITE(134441)); truthy(t202811) ? t202811 : get(get(self, NM(4), SITE(134442)), NM(123), SITE(134443)); }))) {
return Value(0.0);
}
Value l_92437 = get(self, NM(1953), SITE(134444));
if (((!truthy(l_92437) || less(X_92436, get(l_92437, NM(126), SITE(134445)), 0)) || less(X_92436, get(l_92437, NM(127), SITE(134446)), 1))) {
{
double a2_92438 = (num(X_92436) - 400.0); Value b_92439 = add(X_92436, Value(1600.0));
(void)(l_92437 = ({ const Value t202814 = made(SHAPE(2199), {Value(a2_92438), b_92439, ({ const Value t202812 = get(self, NM(79), SITE(134447)); ({ const Value t202813[] = {Value(a2_92438), b_92439}; invoke(t202812, NM(1434), SITE(134448), t202813, uint32_t(2)); }); })}); set(self, NM(1953), t202814, SITE(134449)); t202814; }));
}
}
for (Walk t202815(get(l_92437, NM(204), SITE(134450))); t202815.next();) { Value q2_92440 = t202815.now();
if ((less(X_92436, get(q2_92440, NM(126), SITE(134451)), 1) && less(X_92436, get(q2_92440, NM(127), SITE(134452)), 0))) {
return Value((({ double t202820 = ({ Value t202818 = get(q2_92440, NM(471), SITE(134453)); (num(t202818) * num(({ const Value t202816[] = {Value(({ double t202817 = (num(X_92436) - num(get(q2_92440, NM(126), SITE(134454)))); Jmin(t202817, (num(get(q2_92440, NM(127), SITE(134455))) - num(X_92436))); })), Value(0.0), Value(26.0)}; call(G.ease_263, undefined, t202816, uint32_t(3)); }))); }); (t202820 * (1.0 + (0.22 * num(({ const Value t202819[] = {get(get(self, NM(4), SITE(134456)), NM(137), SITE(134457)), Value(985.0), Value((num(X_92436) / 7.0))}; call(G.noise_265, undefined, t202819, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// function 119213
Value w15518(const Call& c) { (void)c;     Value i_93231 = c[0]; 
return Value((equal(get(i_93231, NM(57), SITE(135815)), TX(41)) || (equal(get(i_93231, NM(57), SITE(135816)), TX(42)) && ({ Value t204368 = get(i_93231, NM(137), SITE(135817)); !equal(t204368, ({ 0.0; undefined; })); }))));
}
// function 119475
Value w15568(const Call& c) { (void)c;     Value i_93496 = c[0]; 
return Value(equal(get(i_93496, NM(57), SITE(136260)), TX(65)));
}
// function 120373
Value w15691(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_94408 = c[0]; 
return ({ const Value t206652 = self; ({ const Value t206653[] = {k_94408, Value(G.DEEP4_4117), Value(40.0), G.WIDED_4131, Value(false)}; invoke(t206652, NM(3448), SITE(138065), t206653, uint32_t(5)); }); });
}
// back 123242
Value w15878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_95163 = c[0]; 
(void)({ const Value t208575 = P15_95163; ({ const Value t208576[] = {TX(9260), Value(2.6), TX(246), Value(1.0)}; invoke(t208575, NM(579), SITE(139416), t208576, uint32_t(4)); }); });
(void)({ const Value t208577 = P15_95163; ({ const Value t208578[] = {({ const Value t208579[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_4225, undefined, t208579, uint32_t(7)); }), G.SKY3_4233, Value(0.28)}; invoke(t208577, NM(202), SITE(139417), t208578, uint32_t(3)); }); });
Value s2_95164 = ({ const Value t208580[] = {P15_95163, self}; call(G.drv_4235, undefined, t208580, uint32_t(2)); });
(void)({ const Value t208581[] = {P15_95163, ({ const Value t208582[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx3_4223, undefined, t208582, uint32_t(4)); }), Value(function(w15879, "", 0, {P15_95163, s2_95164}, 2))}; call(G.inside9_4230, undefined, t208581, uint32_t(3)); });
for (Walk t208583(listed({Value(34.0)})); t208583.next();) { Value x_95165 = t208583.now();
{
(void)({ const Value t208584 = P15_95163; ({ const Value t208585[] = {glue({TX(264), Value((num(x_95165) - 13.0)), TX(9261), Value((num(x_95165) - 13.0)), TX(9262), Value((num(x_95165) - 13.0)), TX(9263), Value((num(x_95165) - 6.0)), TX(9264), add(x_95165, Value(6.0)), TX(9265), add(x_95165, Value(13.0)), TX(9263), add(x_95165, Value(13.0)), TX(9266), add(x_95165, Value(13.0)), TX(9267)}), Value(3.0), TX(2634), Value(1.0)}; invoke(t208584, NM(579), SITE(139418), t208585, uint32_t(4)); }); });
(void)({ const Value t208586 = P15_95163; ({ const Value t208587[] = {({ const Value t208588[] = {Value((num(x_95165) - 9.0)), Value(88.0), add(x_95165, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx3_4223, undefined, t208588, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t208586, NM(127), SITE(139419), t208587, uint32_t(3)); }); });
}
}
(void)({ const Value t208589 = P15_95163; ({ const Value t208590[] = {({ const Value t208591[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t208591, uint32_t(7)); }), TX(2634)}; invoke(t208589, NM(202), SITE(139420), t208590, uint32_t(2)); }); });
(void)({ const Value t208592 = P15_95163; ({ const Value t208593[] = {({ const Value t208594[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_4225, undefined, t208594, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.7), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t208592, NM(266), SITE(139421), t208593, uint32_t(4)); }); });
(void)({ const Value t208595[] = {P15_95163, TX(9268)}; call(G.line5_4246, undefined, t208595, uint32_t(2)); });
(void)({ const Value t208596 = P15_95163; ({ const Value t208597[] = {TX(9269), Value(0.5), TX(2629), Value(0.7)}; invoke(t208596, NM(204), SITE(139422), t208597, uint32_t(4)); }); });
(void)({ const Value t208598[] = {P15_95163, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(9270), Value(false), Value(5.0)}; call(G.lam_7763, undefined, t208598, uint32_t(5)); });
(void)({ const Value t208599 = P15_95163; ({ const Value t208600[] = {TX(377), ({ const Value t208601[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx3_4223, undefined, t208601, uint32_t(5)); })}; invoke(t208599, NM(287), SITE(139423), t208600, uint32_t(2)); }); });
(void)({ const Value t208602 = P15_95163; ({ const Value t208603[] = {({ const Value t208604[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_4225, undefined, t208604, uint32_t(5)); }), TX(2634)}; invoke(t208602, NM(202), SITE(139424), t208603, uint32_t(2)); }); });
return undefined;
}
// first 124335
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95359 = c[0]; Value back6_95360 = c[1]; 
Value t_95361 = TX(9346);
if (truthy(back6_95360)) {
(void)({ const Value t209764[] = {P15_95359, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2634), Value(true)}; call(G.ears2_4239, undefined, t209764, uint32_t(7)); });
}
(void)({ const Value t209765 = P15_95359; ({ const Value t209766[] = {TX(9347), Value(2.6), TX(2634), Value(1.0)}; invoke(t209765, NM(579), SITE(139759), t209766, uint32_t(4)); }); });
Value men_95362 = (truthy(back6_95360) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_95363 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t209767 = men_95362; ({ const Value t209768[] = {Value(function(w15959, "", 2, {P15_95359, back6_95360, hats_95363}, 2))}; invoke(t209767, NM(21), SITE(139760), t209768, uint32_t(1)); }); });
if (truthy(back6_95360)) {
for (Walk t209769(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t209769.next();) { Value x_95369 = t209769.now();
{
(void)({ const Value t209770 = P15_95359; ({ const Value t209771[] = {({ const Value t209772[] = {Value((num(x_95369) - 22.0)), Value(136.0), add(x_95369, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_4223, undefined, t209772, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t209770, NM(202), SITE(139761), t209771, uint32_t(2)); }); });
(void)({ const Value t209773 = P15_95359; ({ const Value t209774[] = {({ const Value t209775[] = {Value((num(x_95369) - 22.0)), Value(136.0), add(x_95369, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_4223, undefined, t209775, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.08)})})}; invoke(t209773, NM(266), SITE(139762), t209774, uint32_t(4)); }); });
}
}
}
(void)({ const Value t209776 = P15_95359; ({ const Value t209777[] = {t_95361, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t209776, NM(202), SITE(139763), t209777, uint32_t(2)); }); });
(void)({ const Value t209778 = P15_95359; ({ const Value t209779[] = {t_95361, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t209778, NM(266), SITE(139764), t209779, uint32_t(4)); }); });
(void)({ const Value t209780 = P15_95359; ({ const Value t209781[] = {t_95361, Value(0.5), TX(246), Value(0.5)}; invoke(t209780, NM(204), SITE(139765), t209781, uint32_t(4)); }); });
return undefined;
}
// face 124526
Value w15972(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95399 = c[0]; 
(void)({ const Value t210033 = P15_95399; ({ const Value t210034[] = {({ const Value t210035[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_4223, undefined, t210035, uint32_t(4)); }), TX(2685)}; invoke(t210033, NM(202), SITE(139839), t210034, uint32_t(2)); }); });
(void)({ const Value t210036 = P15_95399; ({ const Value t210037[] = {({ const Value t210038[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_4223, undefined, t210038, uint32_t(4)); }), TX(2685), Value(0.8)}; invoke(t210036, NM(202), SITE(139840), t210037, uint32_t(3)); }); });
return undefined;
}
// back 124738
Value w15992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95428 = c[0]; 
(void)({ const Value t210280[] = {P15_95428, TX(9365)}; call(G.line5_4246, undefined, t210280, uint32_t(2)); });
(void)({ const Value t210281[] = {P15_95428, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(9238), Value(true), Value(1.4)}; call(G.lam_7763, undefined, t210281, uint32_t(5)); });
(void)({ const Value t210282 = P15_95428; ({ const Value t210283[] = {({ const Value t210284[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_4225, undefined, t210284, uint32_t(5)); }), TX(371), Value(0.6)}; invoke(t210282, NM(202), SITE(139908), t210283, uint32_t(3)); }); });
(void)({ const Value t210285[] = {P15_95428, Value(74.0)}; call(G.keip_4294, undefined, t210285, uint32_t(2)); });
(void)({ const Value t210286 = P15_95428; ({ const Value t210287[] = {({ const Value t210288[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx3_4223, undefined, t210288, uint32_t(5)); }), TX(2634)}; invoke(t210286, NM(202), SITE(139909), t210287, uint32_t(2)); }); });
(void)({ const Value t210289 = P15_95428; ({ const Value t210290[] = {TX(377), ({ const Value t210291[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx3_4223, undefined, t210291, uint32_t(5)); })}; invoke(t210289, NM(287), SITE(139910), t210290, uint32_t(2)); }); });
return undefined;
}
// nose 124821
Value w15998(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95437 = c[0]; 
(void)({ Value t210368 = ({ const Value t210367[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_4222, undefined, t210367, uint32_t(4)); }); f5033(P15_95437, t210368, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t210369 = P15_95437; ({ const Value t210370[] = {({ const Value t210371[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov3_4224, undefined, t210371, uint32_t(3)); }), Value(0.5), TX(2656), Value(0.8)}; invoke(t210369, NM(579), SITE(139930), t210370, uint32_t(4)); }); });
(void)({ const Value t210372 = P15_95437; ({ const Value t210373[] = {TX(1999), ({ const Value t210374[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_4222, undefined, t210374, uint32_t(4)); })}; invoke(t210372, NM(287), SITE(139931), t210373, uint32_t(2)); }); });
Value d_95438 = ({ const Value t210375[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t210375, uint32_t(7)); });
(void)({ const Value t210376[] = {P15_95437, d_95438, Value(64.0), Value(86.0)}; call(G.hole2_4248, undefined, t210376, uint32_t(4)); });
(void)({ const Value t210377[] = {P15_95437, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(378), Value(0.85), Value(2.2)}; call(G.slats_4247, undefined, t210377, uint32_t(9)); });
(void)({ const Value t210378 = P15_95437; ({ const Value t210379[] = {d_95438, Value(1.1), TX(378), Value(0.8)}; invoke(t210378, NM(204), SITE(139932), t210379, uint32_t(4)); }); });
(void)({ const Value t210380[] = {P15_95437, ({ const Value t210381[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_4225, undefined, t210381, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_4248, undefined, t210380, uint32_t(4)); });
(void)({ const Value t210382 = P15_95437; ({ const Value t210383[] = {({ const Value t210384[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov3_4224, undefined, t210384, uint32_t(4)); }), TX(246)}; invoke(t210382, NM(127), SITE(139933), t210383, uint32_t(2)); }); });
(void)f5043(P15_95437, 68.0, 36.0, 3.6);
return undefined;
}
// first 126733
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95819 = c[0]; Value back6_95820 = c[1]; 
Value r_95821 = ({ const Value t212429[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_4225, undefined, t212429, uint32_t(7)); });
if (truthy(back6_95820)) {
{
if (!truthy(get(get(P15_95819, NM(143), SITE(140643)), NM(1147), SITE(140644)))) {
{
(void)({ const Value t212430 = P15_95819; ({ const Value t212431[] = {({ const Value t212432[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_4222, undefined, t212432, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t212430, NM(202), SITE(140645), t212431, uint32_t(2)); }); });
(void)({ const Value t212433 = P15_95819; ({ const Value t212434[] = {({ const Value t212435[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_4225, undefined, t212435, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t212433, NM(202), SITE(140646), t212434, uint32_t(3)); }); });
}
}
(void)({ const Value t212436[] = {P15_95819, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd4_4338, undefined, t212436, uint32_t(3)); });
(void)({ const Value t212437 = P15_95819; ({ const Value t212438[] = {({ const Value t212439[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx3_4223, undefined, t212439, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t212437, NM(127), SITE(140647), t212438, uint32_t(2)); }); });
(void)({ const Value t212440[] = {P15_95819, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd4_4338, undefined, t212440, uint32_t(3)); });
(void)({ const Value t212441[] = {P15_95819, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd4_4338, undefined, t212441, uint32_t(3)); });
for (Walk t212442(listed({Value(142.0), Value(168.0)})); t212442.next();) { Value y_95822 = t212442.now();
(void)({ const Value t212443 = P15_95819; ({ const Value t212444[] = {glue({TX(9503), y_95822, TX(9504), y_95822}), Value(2.0), TX(2672), Value(0.9)}; invoke(t212443, NM(579), SITE(140648), t212444, uint32_t(4)); }); });
}
}
}
(void)({ const Value t212445 = P15_95819; ({ const Value t212446[] = {({ const Value t212447[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx3_4223, undefined, t212447, uint32_t(5)); }), TX(403)}; invoke(t212445, NM(127), SITE(140649), t212446, uint32_t(2)); }); });
(void)({ const Value t212448 = P15_95819; ({ const Value t212449[] = {TX(9505), Value(1.0), TX(246), Value(0.4)}; invoke(t212448, NM(579), SITE(140650), t212449, uint32_t(4)); }); });
(void)({ const Value t212450 = P15_95819; ({ const Value t212451[] = {r_95821, TX(403)}; invoke(t212450, NM(202), SITE(140651), t212451, uint32_t(2)); }); });
(void)({ const Value t212452 = P15_95819; ({ const Value t212453[] = {r_95821, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_4231, Value(0.4)}), listed({Value(0.5), G.SH_4231, Value(0.0)}), listed({Value(1.0), TX(267), Value(0.26)})})}; invoke(t212452, NM(266), SITE(140652), t212453, uint32_t(4)); }); });
(void)({ const Value t212454 = P15_95819; ({ const Value t212455[] = {r_95821, Value(0.6), TX(2629), Value(0.7)}; invoke(t212454, NM(204), SITE(140653), t212455, uint32_t(4)); }); });
(void)({ const Value t212456 = P15_95819; ({ const Value t212457[] = {({ const Value t212458[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx3_4223, undefined, t212458, uint32_t(5)); }), TX(2685)}; invoke(t212456, NM(202), SITE(140654), t212457, uint32_t(2)); }); });
{ double x_95823 = 10.0;
for (; (x_95823 < 80.0); (void)(x_95823 = (x_95823 + 14.0))) {
(void)({ const Value t212460 = P15_95819; ({ const Value t212461[] = {({ const Value t212462[] = {Value(x_95823), Value(209.0), Value(2.4)}; call(G.ov3_4224, undefined, t212462, uint32_t(3)); }), ((Jmod(x_95823, 28.0) == 10.0) ? TX(380) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t212460, NM(127), SITE(140655), t212461, uint32_t(2)); }); });
} }
return undefined;
}
// first 126856
Value w16141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95847 = c[0]; Value back6_95848 = c[1]; 
(void)({ const Value t212568 = P15_95847; ({ const Value t212569[] = {({ const Value t212570[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx3_4223, undefined, t212570, uint32_t(5)); }), TX(2672)}; invoke(t212568, NM(127), SITE(140696), t212569, uint32_t(2)); }); });
(void)({ const Value t212571 = P15_95847; ({ const Value t212572[] = {TX(9513), Value(0.7), TX(246), Value(0.4)}; invoke(t212571, NM(579), SITE(140697), t212572, uint32_t(4)); }); });
if (!truthy(back6_95848)) {
{
(void)({ const Value t212573 = P15_95847; ({ const Value t212574[] = {({ const Value t212575[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx3_4223, undefined, t212575, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t212573, NM(202), SITE(140698), t212574, uint32_t(2)); }); });
(void)({ Value t212576 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t212577 = listed({Value(150.0), Value(108.0), Value(84.0)}); f5044(P15_95847, Value(0.0), Value(160.0), 1.0, t212576, t212577, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t212578 = P15_95847; ({ const Value t212579[] = {({ const Value t212580[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx3_4223, undefined, t212580, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t212578, NM(127), SITE(140699), t212579, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t212581 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t212582 = listed({Value(150.0), Value(108.0), Value(84.0)}); f5044(P15_95847, Value(0.0), Value(160.0), 1.0, t212581, t212582, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_95850 = ({ const Value t212583[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx3_4223, undefined, t212583, uint32_t(5)); });
(void)({ const Value t212584 = P15_95847; ({ const Value t212585[] = {d_95850, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t212584, NM(202), SITE(140700), t212585, uint32_t(2)); }); });
(void)({ const Value t212586 = P15_95847; ({ const Value t212587[] = {d_95850, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t212586, NM(266), SITE(140701), t212587, uint32_t(4)); }); });
(void)({ const Value t212588 = P15_95847; ({ const Value t212589[] = {d_95850, Value(0.6), TX(246), Value(0.7)}; invoke(t212588, NM(204), SITE(140702), t212589, uint32_t(4)); }); });
}
}
Value r_95849 = ({ const Value t212590[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_4225, undefined, t212590, uint32_t(7)); });
(void)({ const Value t212591 = P15_95847; ({ const Value t212592[] = {r_95849, TX(2685)}; invoke(t212591, NM(202), SITE(140703), t212592, uint32_t(2)); }); });
(void)({ const Value t212593 = P15_95847; ({ const Value t212594[] = {r_95849, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t212593, NM(266), SITE(140704), t212594, uint32_t(4)); }); });
(void)({ const Value t212595 = P15_95847; ({ const Value t212596[] = {r_95849, Value(0.5), TX(246), Value(0.5)}; invoke(t212595, NM(204), SITE(140705), t212596, uint32_t(4)); }); });
return undefined;
}
// nose 126881
Value w16143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95852 = c[0]; 
(void)({ const Value t212607 = P15_95852; ({ const Value t212608[] = {({ const Value t212609[] = {({ const Value t212610[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_4226, undefined, t212610, uint32_t(5)); })}; call(G.shell2_4228, undefined, t212609, uint32_t(1)); }), TX(246), Value(0.34)}; invoke(t212607, NM(202), SITE(140708), t212608, uint32_t(3)); }); });
(void)({ const Value t212611 = P15_95852; ({ const Value t212612[] = {TX(9514), Value(3.6), TX(2672), Value(1.0)}; invoke(t212611, NM(579), SITE(140709), t212612, uint32_t(4)); }); });
(void)({ const Value t212613[] = {P15_95852, Value(30.0), Value(12.0)}; call(G.tyre_4324, undefined, t212613, uint32_t(3)); });
Value f3_95853 = ({ const Value t212614[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_4222, undefined, t212614, uint32_t(6)); });
(void)({ const Value t212615 = P15_95852; ({ const Value t212616[] = {f3_95853, TX(403)}; invoke(t212615, NM(202), SITE(140710), t212616, uint32_t(2)); }); });
(void)({ const Value t212617 = P15_95852; ({ const Value t212618[] = {f3_95853, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_4231, Value(0.4)}), listed({Value(1.0), TX(267), Value(0.26)})})}; invoke(t212617, NM(266), SITE(140711), t212618, uint32_t(4)); }); });
(void)({ const Value t212619 = P15_95852; ({ const Value t212620[] = {f3_95853, Value(0.6), TX(2629), Value(0.7)}; invoke(t212619, NM(204), SITE(140712), t212620, uint32_t(4)); }); });
(void)({ const Value t212621 = P15_95852; ({ const Value t212622[] = {({ const Value t212623[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov3_4224, undefined, t212623, uint32_t(4)); }), TX(246)}; invoke(t212621, NM(202), SITE(140713), t212622, uint32_t(2)); }); });
(void)({ const Value t212624 = P15_95852; ({ const Value t212625[] = {TX(216), ({ const Value t212626[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx3_4223, undefined, t212626, uint32_t(5)); })}; invoke(t212624, NM(287), SITE(140714), t212625, uint32_t(2)); }); });
(void)({ const Value t212627 = P15_95852; ({ const Value t212628[] = {TX(1999), ({ const Value t212629[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov3_4224, undefined, t212629, uint32_t(4)); })}; invoke(t212627, NM(287), SITE(140715), t212628, uint32_t(2)); }); });
(void)({ const Value t212630 = P15_95852; ({ const Value t212631[] = {TX(9515), Value(3.0), TX(2634), Value(1.0)}; invoke(t212630, NM(204), SITE(140716), t212631, uint32_t(4)); }); });
if (!truthy(get(get(P15_95852, NM(143), SITE(140717)), NM(757), SITE(140718)))) {
{
(void)({ const Value t212632 = P15_95852; ({ const Value t212633[] = {TX(9516), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t212632, NM(579), SITE(140719), t212633, uint32_t(4)); }); });
(void)({ const Value t212634 = P15_95852; ({ const Value t212635[] = {({ const Value t212636[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov3_4224, undefined, t212636, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t212634, NM(127), SITE(140720), t212635, uint32_t(2)); }); });
}
}
return undefined;
}
// face 127481
Value w16197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95964 = c[0]; 
(void)({ const Value t213231 = P15_95964; ({ const Value t213232[] = {({ const Value t213233[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_4223, undefined, t213233, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t213231, NM(202), SITE(140888), t213232, uint32_t(3)); }); });
return undefined;
}
// bonnet 134630
Value w16523(const Call& c) { (void)c;     Value P15_97739 = c[0]; 
Value d_97740 = TX(12170);
(void)({ const Value t226742 = P15_97739; ({ const Value t226743[] = {d_97740, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.7), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t226742, NM(266), SITE(145685), t226743, uint32_t(4)); }); });
(void)({ const Value t226744 = P15_97739; ({ const Value t226745[] = {TX(12171), Value(0.8), TX(246), Value(0.9)}; invoke(t226744, NM(204), SITE(145686), t226745, uint32_t(4)); }); });
(void)({ const Value t226746 = P15_97739; ({ const Value t226747[] = {TX(12172), Value(0.8), TX(246), Value(0.9)}; invoke(t226746, NM(204), SITE(145687), t226747, uint32_t(4)); }); });
return undefined;
}
// rear 134683
Value w16527(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97754 = c[0]; 
(void)({ const Value t226801 = P15_97754; ({ const Value t226802[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t226801, NM(754), SITE(145706), t226802, uint32_t(3)); }); });
(void)({ const Value t226803 = P15_97754; ({ const Value t226804[] = {TX(12178), TX(246)}; invoke(t226803, NM(202), SITE(145707), t226804, uint32_t(2)); }); });
(void)({ const Value t226805 = P15_97754; ({ const Value t226806[] = {TX(12179), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t226805, NM(204), SITE(145708), t226806, uint32_t(4)); }); });
(void)({ const Value t226807 = P15_97754; ({ const Value t226808[] = {TX(12180), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t226807, NM(204), SITE(145709), t226808, uint32_t(4)); }); });
(void)({ const Value t226809[] = {P15_97754, ({ const Value t226810[] = {G.S29_4485}; call(G.hull5_4462, undefined, t226810, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2281), {Value(0.3), Value(0.45)})}; call(G.shell3_4466, undefined, t226809, uint32_t(5)); });
Value W9_97755 = ({ const Value t226811[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_4462, undefined, t226811, uint32_t(1)); });
(void)({ const Value t226812 = P15_97754; ({ const Value t226813[] = {W9_97755, TX(246)}; invoke(t226812, NM(202), SITE(145710), t226813, uint32_t(2)); }); });
(void)({ const Value t226814 = P15_97754; ({ const Value t226815[] = {W9_97755, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t226814, NM(266), SITE(145711), t226815, uint32_t(4)); }); });
for (Walk t226816(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t226816.next();) { const Value t226817 = listOf(t226816.now()); Value y_97757 = element(t226817, 0.0); Value a2_97758 = element(t226817, 1.0); Value b_97759 = element(t226817, 2.0);
{
Value d_97760 = glue({TX(264), Value((-num(a2_97758))), TX(1), y_97757, TX(245), a2_97758, TX(1), y_97757, TX(245), b_97759, TX(1), add(y_97757, Value(2.9)), TX(245), Value((-num(b_97759))), TX(1), add(y_97757, Value(2.9)), TX(266)});
(void)({ const Value t226818 = P15_97754; ({ const Value t226819[] = {d_97760, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t226818, NM(202), SITE(145712), t226819, uint32_t(2)); }); });
(void)({ const Value t226820 = P15_97754; ({ const Value t226821[] = {d_97760, y_97757, add(y_97757, Value(2.9)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t226820, NM(266), SITE(145713), t226821, uint32_t(4)); }); });
}
}
(void)({ const Value t226822 = P15_97754; ({ const Value t226823[] = {TX(12181), Value(0.5), TX(246), Value(0.7)}; invoke(t226822, NM(579), SITE(145714), t226823, uint32_t(4)); }); });
(void)({ const Value t226824 = P15_97754; ({ const Value t226825[] = {W9_97755, Value(0.5), TX(2629), Value(0.7)}; invoke(t226824, NM(204), SITE(145715), t226825, uint32_t(4)); }); });
(void)({ const Value t226826 = P15_97754; ({ const Value t226827[] = {TX(12182), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t226826, NM(1923), SITE(145716), t226827, uint32_t(4)); }); });
(void)({ const Value t226828 = P15_97754; ({ const Value t226829[] = {({ const Value t226830[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4462, undefined, t226830, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.22)})})}; invoke(t226828, NM(266), SITE(145717), t226829, uint32_t(4)); }); });
(void)({ const Value t226831 = P15_97754; ({ const Value t226832[] = {TX(12183), TX(371), Value(0.8)}; invoke(t226831, NM(202), SITE(145718), t226832, uint32_t(3)); }); });
(void)({ const Value t226833 = P15_97754; ({ const Value t226834[] = {TX(12183), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.75)})})}; invoke(t226833, NM(266), SITE(145719), t226834, uint32_t(4)); }); });
(void)({ const Value t226835 = P15_97754; ({ const Value t226836[] = {TX(12184), Value(0.4), TX(2629), Value(0.6)}; invoke(t226835, NM(204), SITE(145720), t226836, uint32_t(4)); }); });
(void)({ const Value t226837 = P15_97754; ({ const Value t226838[] = {({ const Value t226839[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_4462, undefined, t226839, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1913), Value(0.85)}), listed({Value(1.0), TX(1913), Value(0.25)})})}; invoke(t226837, NM(266), SITE(145721), t226838, uint32_t(4)); }); });
(void)({ const Value t226840 = P15_97754; ({ const Value t226841[] = {TX(12185), Value(0.4), TX(2629), Value(0.5)}; invoke(t226840, NM(579), SITE(145722), t226841, uint32_t(4)); }); });
(void)({ const Value t226842 = P15_97754; ({ const Value t226843[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t226842, NM(670), SITE(145723), t226843, uint32_t(4)); }); });
(void)({ const Value t226844 = P15_97754; ({ const Value t226845[] = {({ const Value t226846[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4464, undefined, t226846, uint32_t(5)); }), TX(246)}; invoke(t226844, NM(202), SITE(145724), t226845, uint32_t(2)); }); });
(void)({ const Value t226847 = P15_97754; ({ const Value t226848[] = {({ const Value t226849[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4464, undefined, t226849, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), TX(2656), Value(0.6)})})}; invoke(t226847, NM(266), SITE(145725), t226848, uint32_t(4)); }); });
Value lip_97756 = TX(12186);
(void)({ const Value t226850 = P15_97754; ({ const Value t226851[] = {lip_97756, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t226850, NM(202), SITE(145726), t226851, uint32_t(2)); }); });
(void)({ const Value t226852 = P15_97754; ({ const Value t226853[] = {lip_97756, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.5), TX(246), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t226852, NM(266), SITE(145727), t226853, uint32_t(4)); }); });
(void)({ const Value t226854 = P15_97754; ({ const Value t226855[] = {lip_97756, Value(0.4), TX(246), Value(0.8)}; invoke(t226854, NM(204), SITE(145728), t226855, uint32_t(4)); }); });
(void)({ const Value t226856 = P15_97754; ({ const Value t226857[] = {({ const Value t226858[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_4465, undefined, t226858, uint32_t(3)); }), TX(246)}; invoke(t226856, NM(127), SITE(145729), t226857, uint32_t(2)); }); });
(void)({ const Value t226859 = P15_97754; ({ const Value t226860[] = {({ const Value t226861[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_4465, undefined, t226861, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t226859, NM(1923), SITE(145730), t226860, uint32_t(4)); }); });
(void)({ const Value t226862 = P15_97754; ({ const Value t226863[] = {({ const Value t226864[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_4465, undefined, t226864, uint32_t(3)); }), Value(0.8), TX(246), Value(0.8)}; invoke(t226862, NM(579), SITE(145731), t226863, uint32_t(4)); }); });
(void)({ const Value t226865 = P15_97754; ({ const Value t226866[] = {({ const Value t226867[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_4465, undefined, t226867, uint32_t(3)); }), TX(246)}; invoke(t226865, NM(127), SITE(145732), t226866, uint32_t(2)); }); });
(void)({ const Value t226868 = P15_97754; ({ const Value t226869[] = {TX(1999), TX(12187)}; invoke(t226868, NM(287), SITE(145733), t226869, uint32_t(2)); }); });
(void)({ const Value t226870 = P15_97754; ({ const Value t226871[] = {TX(47), TX(12188)}; invoke(t226870, NM(287), SITE(145734), t226871, uint32_t(2)); }); });
if (!truthy(({ const Value t226872[] = {P15_97754, TX(192)}; call(G.on2_4468, undefined, t226872, uint32_t(2)); }))) {
{
(void)({ const Value t226873 = P15_97754; ({ const Value t226874[] = {({ const Value t226875[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4464, undefined, t226875, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t226873, NM(127), SITE(145735), t226874, uint32_t(2)); }); });
(void)({ const Value t226876 = P15_97754; ({ const Value t226877[] = {({ const Value t226878[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4464, undefined, t226878, uint32_t(5)); }), Value(0.25), TX(246), Value(0.5)}; invoke(t226876, NM(579), SITE(145736), t226877, uint32_t(4)); }); });
}
}
(void)({ const Value t226879 = P15_97754; ({ const Value t226880[] = {TX(12189), TX(267), Value(0.4)}; invoke(t226879, NM(127), SITE(145737), t226880, uint32_t(3)); }); });
(void)({ const Value t226881 = P15_97754; ({ const Value t226882[] = {({ const Value t226883[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_4464, undefined, t226883, uint32_t(5)); }), TX(246)}; invoke(t226881, NM(127), SITE(145738), t226882, uint32_t(2)); }); });
(void)({ const Value t226884 = P15_97754; ({ const Value t226885[] = {TX(2648), ({ const Value t226886[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_4464, undefined, t226886, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t226884, NM(287), SITE(145739), t226885, uint32_t(3)); }); });
{ double i_97761 = 0.0;
for (; (i_97761 < 6.0); (i_97761 = (i_97761 + 1.0))) {
(void)({ const Value t226888 = P15_97754; ({ const Value t226889[] = {glue({TX(264), Value((39.6 + (i_97761 * 1.8))), TX(12190), Value((39.6 + (i_97761 * 1.8))), TX(12191)}), Value(0.22), TX(246), Value(0.3)}; invoke(t226888, NM(579), SITE(145740), t226889, uint32_t(4)); }); });
} }
for (Walk t226890(listed({Value(64.0), Value(65.6), Value(67.2)})); t226890.next();) { Value y_97762 = t226890.now();
(void)({ const Value t226891 = P15_97754; ({ const Value t226892[] = {glue({TX(12192), y_97762, TX(12193), y_97762}), Value(0.22), TX(246), Value(0.3)}; invoke(t226891, NM(579), SITE(145741), t226892, uint32_t(4)); }); });
}
(void)({ const Value t226893 = P15_97754; ({ const Value t226894[] = {TX(12194), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t226893, NM(202), SITE(145742), t226894, uint32_t(2)); }); });
(void)({ const Value t226895 = P15_97754; ({ const Value t226896[] = {TX(12194), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.5), TX(246), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.6)})})}; invoke(t226895, NM(266), SITE(145743), t226896, uint32_t(4)); }); });
(void)({ const Value t226897 = P15_97754; ({ const Value t226898[] = {TX(12195), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t226897, NM(202), SITE(145744), t226898, uint32_t(2)); }); });
(void)({ const Value t226899 = P15_97754; ({ const Value t226900[] = {TX(12195), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(246), Value(0.6)})})}; invoke(t226899, NM(266), SITE(145745), t226900, uint32_t(4)); }); });
(void)({ const Value t226901 = P15_97754; ({ const Value t226902[] = {TX(12196), Value(0.5), TX(246), Value(0.8)}; invoke(t226901, NM(204), SITE(145746), t226902, uint32_t(4)); }); });
(void)({ const Value t226903 = P15_97754; ({ const Value t226904[] = {TX(12197), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t226903, NM(579), SITE(145747), t226904, uint32_t(4)); }); });
(void)({ const Value t226905 = P15_97754; ({ const Value t226906[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t226905, NM(932), SITE(145748), t226906, uint32_t(3)); }); });
return undefined;
}
// draw 135379
Value w16550(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97924 = c[0]; 
Value s2_97925 = TX(12410);
(void)({ const Value t227988 = P15_97924; ({ const Value t227989[] = {s2_97925, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t227988, NM(127), SITE(146176), t227989, uint32_t(2)); }); });
(void)({ const Value t227990 = P15_97924; ({ const Value t227991[] = {s2_97925, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t227990, NM(1923), SITE(146177), t227991, uint32_t(4)); }); });
(void)({ const Value t227992 = P15_97924; ({ const Value t227993[] = {s2_97925, Value(0.35), TX(246), Value(0.8)}; invoke(t227992, NM(579), SITE(146178), t227993, uint32_t(4)); }); });
(void)({ const Value t227994 = P15_97924; ({ const Value t227995[] = {({ const Value t227996[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4464, undefined, t227996, uint32_t(5)); }), TX(246)}; invoke(t227994, NM(127), SITE(146179), t227995, uint32_t(2)); }); });
(void)({ const Value t227997 = P15_97924; ({ const Value t227998[] = {({ const Value t227999[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4464, undefined, t227999, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t227997, NM(579), SITE(146180), t227998, uint32_t(4)); }); });
(void)({ const Value t228000 = P15_97924; ({ const Value t228001[] = {TX(12411), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t228000, NM(202), SITE(146181), t228001, uint32_t(2)); }); });
(void)({ const Value t228002 = P15_97924; ({ const Value t228003[] = {TX(12412), TX(246)}; invoke(t228002, NM(202), SITE(146182), t228003, uint32_t(2)); }); });
Value r_97926 = TX(12413);
(void)({ const Value t228004 = P15_97924; ({ const Value t228005[] = {r_97926, Value(3.5), TX(246), Value(1.0)}; invoke(t228004, NM(204), SITE(146183), t228005, uint32_t(4)); }); });
(void)({ const Value t228006 = P15_97924; ({ const Value t228007[] = {r_97926, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t228006, NM(204), SITE(146184), t228007, uint32_t(4)); }); });
(void)({ const Value t228008 = P15_97924; ({ const Value t228009[] = {TX(12414), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t228008, NM(204), SITE(146185), t228009, uint32_t(4)); }); });
(void)({ const Value t228010 = P15_97924; ({ const Value t228011[] = {({ const Value t228012[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_4465, undefined, t228012, uint32_t(3)); }), TX(246)}; invoke(t228010, NM(202), SITE(146186), t228011, uint32_t(2)); }); });
(void)({ const Value t228013 = P15_97924; ({ const Value t228014[] = {({ const Value t228015[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4465, undefined, t228015, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t228013, NM(202), SITE(146187), t228014, uint32_t(2)); }); });
(void)({ const Value t228016 = P15_97924; ({ const Value t228017[] = {({ const Value t228018[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4465, undefined, t228018, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t228016, NM(266), SITE(146188), t228017, uint32_t(4)); }); });
(void)({ const Value t228019 = P15_97924; ({ const Value t228020[] = {({ const Value t228021[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4465, undefined, t228021, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t228019, NM(202), SITE(146189), t228020, uint32_t(2)); }); });
(void)({ const Value t228022 = P15_97924; ({ const Value t228023[] = {({ const Value t228024[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4465, undefined, t228024, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t228022, NM(204), SITE(146190), t228023, uint32_t(4)); }); });
return undefined;
}
// function 139164
Value w16700(const Call& c) { (void)c;     Value q2_98952 = c[0]; 
return element(q2_98952, 1.0);
}
// slits 139204
Value w16704(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98977 = c[0]; Value x_98978 = c[1]; Value y02_98979 = c[2]; Value y12_98980 = c[3]; Value w_98981 = c[4]; Value n3_98982 = c[5]; Value t234921 = c[6]; if (t234921.undef()) t234921 = Value(true); Value both2_98983 = t234921; Value t234922 = c[7]; if (t234922.undef()) t234922 = Value(0.0); Value slant_98984 = t234922; 
double k_98985 = (((num(y12_98980) - num(y02_98979)) / num(n3_98982)) * 0.52);
{ double i_98986 = 0.0;
for (; less(Value(i_98986), n3_98982, 0); (i_98986 = (i_98986 + 1.0))) {
{
Value y_98987 = add(y02_98979, Value(({ double t234925 = ({ double t234924 = (num(y12_98980) - num(y02_98979)); (t234924 * i_98986); }); (t234925 / Jmax(1.0, (num(n3_98982) - 1.0))); })));
(void)({ const Value t234926[] = {P15_98977, listed({listed({Value((num(x_98978) - num(w_98981))), y_98987}), listed({add(x_98978, w_98981), add(y_98987, slant_98984)}), listed({Value((num(add(x_98978, w_98981)) - 0.8)), add(add(y_98987, slant_98984), Value(k_98985))}), listed({Value(((num(x_98978) - num(w_98981)) + 0.8)), add(y_98987, Value(k_98985))})}), made(SHAPE(2283), {Value(!truthy(both2_98983)), Value(Jmin(1.5, (k_98985 * 0.8))), Value(0.5)})}; call(G.hole3_4557, undefined, t234926, uint32_t(3)); });
if (truthy(get(get(P15_98977, NM(143), SITE(148749)), NM(409), SITE(148750)))) {
(void)({ const Value t234927 = P15_98977; const Value t234928 = element(t234927, (truthy(both2_98983) ? TX(9218) : TX(2510))); ({ const Value t234929[] = {glue({TX(264), ({ const Value t234930[] = {Value(((num(x_98978) - num(w_98981)) + 0.8))}; call(G.N5_4549, undefined, t234930, uint32_t(1)); }), TX(1), ({ const Value t234931[] = {add(add(y_98987, Value(k_98985)), Value(0.5))}; call(G.N5_4549, undefined, t234931, uint32_t(1)); }), TX(245), ({ const Value t234932[] = {Value((num(add(x_98978, w_98981)) - 0.8))}; call(G.N5_4549, undefined, t234932, uint32_t(1)); }), TX(1), ({ const Value t234933[] = {add(add(add(y_98987, slant_98984), Value(k_98985)), Value(0.5))}; call(G.N5_4549, undefined, t234933, uint32_t(1)); })}), Value(Jmin(1.0, (k_98985 * 0.4))), TX(293), Value(0.8)}; call(t234928, t234927, t234929, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// ring7 139791
Value f16816(Value z_99492, double k_99493, Value d_99482, double C7_99483, double S37_99484) { 
return ({ const Value t235979 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t235980[] = {Value(function(w16817, "", 1, {Value(k_99493), z_99492, d_99482, Value(C7_99483), Value(S37_99484)}, 2))}; invoke(t235979, NM(16), SITE(148987), t235980, uint32_t(1)); }); });
}
// KEEP 140544
Value w16902(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP6_4935);
}
// constructor 141328
Value w16983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237982 = construct(global(NM(439), SITE(150714)), nullptr, uint32_t(0)); set(self, NM(204), t237982, SITE(150715)); t237982; });
(void)({ const Value t237983 = null; set(self, NM(54), t237983, SITE(150716)); t237983; });
(void)({ const double t237984 = 0.0; set(self, NM(154), Value(t237984), SITE(150717)); t237984; });
return self;
}
// function 142388
Value w17035(const Call& c) { (void)c;   const Value st6_100652 = c.fn->held_()[0]; const Value o_100643 = c.fn->held_()[1]; const Value t_100632 = c.fn->held_()[2]; const Value aside7_100649 = c.fn->held_()[3]; const Value own__100651 = c.fn->held_()[4]; const bool past_100645 = truthy(c.fn->held_()[5]); const Value tail3_100634 = c.fn->held_()[6]; const Value l_100633 = c.fn->held_()[7]; const Value s2_100629 = c.fn->held_()[8]; const Value bad_100650 = c.fn->held_()[9];  Value p_100654 = c[0]; Value n3_100655 = c[1]; 
Value q2_100656 = ({ const Value t239086 = element(st6_100652, n3_100655); truthy(t239086) ? t239086 : element(st6_100652, 0.0); }); Value X_100657 = ({ Value t239088 = get(q2_100656, NM(114), SITE(151725)); add(t239088, Value(({ Value t239087 = get(o_100643, NM(145), SITE(151726)); (num(t239087) * num((truthy(get(o_100643, NM(1505), SITE(151728))) ? Value(0.0) : get(p_100654, NM(433), SITE(151727))))); }))); }); Value at18_100658 = ({ const Value t239089 = t_100632; ({ const Value t239090[] = {X_100657, Value(object())}; invoke(t239089, NM(54), SITE(151729), t239090, uint32_t(2)); }); }); Value lat2_100659 = add(aside7_100649, Value((truthy(n3_100655) ? ({ Value t239091 = get(own__100651, NM(703), SITE(151730)); (num(t239091) * num(get(o_100643, NM(145), SITE(151731)))); }) : 0.0)));
(void)({ const Value t239092 = (past_100645 ? tail3_100634 : l_100633); ({ const Value t239093[] = {made(SHAPE(2352), {o_100643, p_100654, n3_100655, Value((num(X_100657) - num(s2_100629))), ({ Value t239094 = get(at18_100658, NM(7), SITE(151732)); add(t239094, Value((std::cos(num(get(at18_100658, NM(126), SITE(151733)))) * num(lat2_100659)))); }), ({ Value t239096 = get(q2_100656, NM(203), SITE(151734)); add(t239096, Value(({ double t239095 = (num(X_100657) - num(get(q2_100656, NM(114), SITE(151735)))); (t239095 * std::tan(num(get(q2_100656, NM(126), SITE(151736))))); }))); }), ({ Value t239097 = get(at18_100658, NM(139), SITE(151737)); add(t239097, Value((std::sin(num(get(at18_100658, NM(126), SITE(151738)))) * num(lat2_100659)))); }), ({ Value t239104 = ({ Value t239099 = ({ Value t239098 = get(at18_100658, NM(126), SITE(151739)); add(t239098, Value((less(get(o_100643, NM(145), SITE(151740)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t239099, (truthy(n3_100655) ? get(own__100651, NM(806), SITE(151741)) : get(own__100651, NM(805), SITE(151742)))); }); add(t239104, ({ const Value t239103 = ({ Value t239101; t239101 = ({ const Value t239102 = bad_100650; if (t239102.none()) goto L239100; get(t239102, NM(805), SITE(151743)); }); L239100: t239101; }); truthy(t239103) ? t239103 : Value(0.0); })); }), ({ Value t239111 = ({ double t239106 = ({ Value t239105 = get(q2_100656, NM(126), SITE(151744)); (num(t239105) * num(get(o_100643, NM(145), SITE(151745)))); }); add(Value(t239106), (truthy(n3_100655) ? Value(0.0) : get(own__100651, NM(807), SITE(151746)))); }); add(t239111, ({ const Value t239110 = ({ Value t239108; t239108 = ({ const Value t239109 = bad_100650; if (t239109.none()) goto L239107; get(t239109, NM(190), SITE(151747)); }); L239107: t239108; }); truthy(t239110) ? t239110 : Value(0.0); })); }), ({ double t239117 = ({ Value t239112 = get(own__100651, NM(574), SITE(151748)); (num(t239112) * (truthy(n3_100655) ? 0.6 : 1.0)); }); add(Value(t239117), ({ const Value t239116 = ({ Value t239114; t239114 = ({ const Value t239115 = bad_100650; if (t239115.none()) goto L239113; get(t239115, NM(574), SITE(151749)); }); L239113: t239114; }); truthy(t239116) ? t239116 : Value(0.0); })); })})}; invoke(t239092, NM(2), SITE(151750), t239093, uint32_t(1)); }); });
if (truthy(bad_100650)) {
{
Value e_100660 = ({ const Value t239118 = (past_100645 ? tail3_100634 : l_100633); ({ const Value t239119[] = {Value((-1.0))}; invoke(t239118, NM(54), SITE(151751), t239119, uint32_t(1)); }); });
(void)({ const Value t239120 = e_100660; const Value t239122 = get(t239120, NM(8), SITE(151752)); const Value t239123 = add(t239122, get(bad_100650, NM(614), SITE(151753))); set(t239120, NM(8), t239123, SITE(151754)); t239123; });
(void)({ const Value t239126 = ({ const Value t239124 = get(o_100643, NM(1550), SITE(151755)); ({ const Value t239125[] = {p_100654}; invoke(t239124, NM(3554), SITE(151756), t239125, uint32_t(1)); }); }); set(e_100660, NM(3333), t239126, SITE(151757)); t239126; });
}
}
return undefined;
}
// begin 142625
Value w17063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100848 = c[0]; 
(void)({ const double t239458 = 0.0; set(self, NM(146), Value(t239458), SITE(152125)); t239458; });
(void)({ const Value t239459 = A3_100848; set(self, NM(1497), t239459, SITE(152126)); t239459; });
return undefined;
}
// facing 143997
Value w17186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at18_101542 = c[0]; Value turn7_101543 = c[1]; Value who3_101544 = c[2]; Value crew3_101545 = c[3]; 
double c2_101546 = ({ double t241530 = std::fabs(({ double t241525 = ({ Value t241523 = element(turn7_101543, 8.0); (num(t241523) * num(element(at18_101542, 0.0))); }); (t241525 + ({ Value t241524 = element(turn7_101543, 10.0); (num(t241524) * num(element(at18_101542, 2.0))); })); })); (t241530 / ({ const double t241529 = ({ double t241528 = ({ Value t241526 = element(turn7_101543, 8.0); Jhypot(num(t241526), num(element(turn7_101543, 10.0))); }); (t241528 * ({ Value t241527 = element(at18_101542, 0.0); Jhypot(num(t241527), num(element(at18_101542, 2.0))); })); }); truthy(t241529) ? t241529 : 1.0; })); });
if (!truthy(who3_101544)) {
return Value(((c2_101546 > (truthy(crew3_101545) ? 0.94 : 0.79)) ? 1.0 : 0.0));
}
Value t_101547 = ({ const Value t241531 = get(get(self, NM(1148), SITE(153892)), NM(154), SITE(153893)); truthy(t241531) ? t241531 : Value(0.0); }); Value w_101548 = ({ const Value t241533 = who3_101544; Value t241532 = get(t241533, NM(3557), SITE(153894)); if (!truthy(t241532)) { t241532 = made(SHAPE(2376), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t241533, NM(3557), t241532, SITE(153895)); } t241532; }); double d_101549 = (num(t_101547) - num(get(w_101548, NM(153), SITE(153896))));
if (((d_101549 < 0.0) || (d_101549 > 0.6))) {
{
(void)({ const double t241534 = ((c2_101546 > (truthy(crew3_101545) ? 0.94 : 0.79)) ? 1.0 : 0.0); set(w_101548, NM(543), Value(t241534), SITE(153897)); t241534; });
(void)({ const double t241535 = (-9.0); set(w_101548, NM(54), Value(t241535), SITE(153898)); t241535; });
}
} else {
if (truthy(d_101549)) {
{
Value to2_101550 = ((c2_101546 > (truthy(crew3_101545) ? 0.96 : 0.87)) ? Value(1.0) : ((c2_101546 < (truthy(crew3_101545) ? 0.92 : 0.7)) ? Value(0.0) : get(w_101548, NM(543), SITE(153899))));
if ((!equal(to2_101550, get(w_101548, NM(543), SITE(153900))) && (((((num(t_101547) - num(get(w_101548, NM(54), SITE(153901)))) > 1.2) || less(t_101547, get(w_101548, NM(54), SITE(153902)), 0)) || (c2_101546 > 0.96)) || (c2_101546 < 0.3)))) {
{
(void)({ const Value t241536 = to2_101550; set(w_101548, NM(543), t241536, SITE(153903)); t241536; });
(void)({ const Value t241537 = t_101547; set(w_101548, NM(54), t241537, SITE(153904)); t241537; });
}
}
}
}
}
(void)({ const Value t241538 = t_101547; set(w_101548, NM(153), t241538, SITE(153905)); t241538; });
return get(w_101548, NM(543), SITE(153906));
}
// U 144335
Value w17240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101868 = c[0]; Value k_101869 = c[1]; 
Value q2_101870 = get(self, NM(763), SITE(154303)); const Value t242142 = listOf(get(q2_101870, NM(209), SITE(154304))); Value uf_101871 = element(t242142, 0.0); Value vf_101872 = element(t242142, 1.0); const Value t242143 = listOf(get(q2_101870, NM(13), SITE(154305))); Value ut_101873 = element(t242143, 0.0); Value vt_101874 = element(t242143, 1.0); const Value t242145 = listOf(({ const Value t242144 = get(q2_101870, NM(326), SITE(154306)); truthy(t242144) ? t242144 : listed({Value(9.0), Value(12.0)}); })); Value wf_101875 = element(t242145, 0.0); Value wt_101876 = element(t242145, 1.0);
return listed({Value(({ Value t242151 = ({ Value t242149 = ({ const Value t242146[] = {uf_101871, ut_101873, t_101868}; call(G.mix11_4767, undefined, t242146, uint32_t(3)); }); add(t242149, Value(({ Value t242148 = ({ const Value t242147[] = {wf_101875, wt_101876, t_101868}; call(G.mix11_4767, undefined, t242147, uint32_t(3)); }); (num(t242148) * (0.3 + (0.7 * num(k_101869)))); }))); }); (num(t242151) - (num(({ const Value t242150 = get(q2_101870, NM(1917), SITE(154307)); truthy(t242150) ? t242150 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_101868)))))); })), add(vf_101872, Value(((num(vt_101874) - num(vf_101872)) * num(t_101868))))});
}
// function 145136
Value w17299(const Call& c) { (void)c;   const Value x_102104 = c.fn->held_()[0]; const double m3_102098 = num(c.fn->held_()[1]); const Value y_102105 = c.fn->held_()[2];  const Value t243227 = listOf(c[0]); Value a2_102106 = element(t243227, 0.0); Value b_102107 = element(t243227, 1.0); 
return listed({add(add(add(x_102104, Value(1.2)), Value(m3_102098)), a2_102106), add(y_102105, b_102107)});
}
// door 145618
Value w17329(const Call& c) { (void)c;     Value D10_102200 = c[0]; 
(void)({ const Value t243817 = D10_102200; ({ const Value t243818[] = {TX(14002), Value(0.4), TX(246), Value(0.6)}; invoke(t243817, NM(204), SITE(155134), t243818, uint32_t(4)); }); });
Value I2_102201 = TX(14017);
(void)({ const Value t243819 = D10_102200; ({ const Value t243820[] = {I2_102201, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t243819, NM(202), SITE(155135), t243820, uint32_t(2)); }); });
(void)({ const Value t243821 = D10_102200; ({ const Value t243822[] = {I2_102201, listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.07)})})}; invoke(t243821, NM(266), SITE(155136), t243822, uint32_t(2)); }); });
(void)({ const Value t243823 = D10_102200; ({ const Value t243824[] = {I2_102201, Value(0.4), TX(246), Value(0.7)}; invoke(t243823, NM(48), SITE(155137), t243824, uint32_t(4)); }); });
(void)({ const Value t243825 = D10_102200; ({ const Value t243826[] = {TX(14018), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t243825, NM(202), SITE(155138), t243826, uint32_t(4)); }); });
(void)({ const Value t243827 = D10_102200; ({ const Value t243828[] = {TX(14019), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t243827, NM(204), SITE(155139), t243828, uint32_t(5)); }); });
(void)({ const Value t243829 = D10_102200; ({ const Value t243830[] = {TX(14020), TX(246), Value(1.0), Value(1.4)}; invoke(t243829, NM(202), SITE(155140), t243830, uint32_t(4)); }); });
(void)({ const Value t243831 = D10_102200; ({ const Value t243832[] = {TX(14021), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t243831, NM(204), SITE(155141), t243832, uint32_t(5)); }); });
for (Walk t243833(listed({Value(16.0), Value(22.0), Value(28.0)})); t243833.next();) { Value x_102202 = t243833.now();
(void)({ const Value t243834 = D10_102200; ({ const Value t243835[] = {({ const Value t243836 = D10_102200; ({ const Value t243837[] = {x_102202, Value(23.4), add(x_102202, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t243836, NM(113), SITE(155142), t243837, uint32_t(5)); }); }), TX(246), Value(0.9), Value(5.4)}; invoke(t243834, NM(202), SITE(155143), t243835, uint32_t(4)); }); });
}
(void)({ const Value t243838 = D10_102200; ({ const Value t243839[] = {({ const Value t243840 = D10_102200; ({ const Value t243841[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t243840, NM(15), SITE(155144), t243841, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t243838, NM(202), SITE(155145), t243839, uint32_t(4)); }); });
(void)({ const Value t243842 = D10_102200; ({ const Value t243843[] = {({ const Value t243844 = D10_102200; ({ const Value t243845[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t243844, NM(15), SITE(155146), t243845, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t243842, NM(48), SITE(155147), t243843, uint32_t(5)); }); });
return undefined;
}
// grain 146724
Value w17421(const Call& c) { (void)c;     Value n3_102583 = c[0]; 
(void)(n3_102583 = Value(Jimul(({ Value t245020 = n3_102583; double(i32(num(t245020)) ^ i32(double(u32(num(n3_102583)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_102583 = Value(Jimul(({ Value t245021 = n3_102583; double(i32(num(t245021)) ^ i32(double(u32(num(n3_102583)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t245022 = n3_102583; double(i32(num(t245022)) ^ i32(double(u32(num(n3_102583)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// call_ 148095
Value f17531(double n3_103100) { Globals& G = *now_; 
return listed({({ const Value t246521[] = {TX(68)}; call(G.has6_4905, undefined, t246521, uint32_t(1)); }), ({ const Value t246522[] = {TX(68), Value(n3_103100)}; call(G.act_4902, undefined, t246522, uint32_t(2)); }), ({ const Value t246523[] = {TX(2)}; call(G.has6_4905, undefined, t246523, uint32_t(1)); })});
}
// stuck 148273
Value w17544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103156 = c[0]; 
return Value((((!!truthy(get(self, NM(2154), SITE(157356))) && less(get(get(self, NM(2154), SITE(157357)), NM(2122), SITE(157358)), Value(0.0), 1)) || less(get(t_103156, NM(1968), SITE(157359)), Value(0.0), 2)) || less(get(t_103156, NM(1975), SITE(157360)), Value(0.0), 2)));
}
// X 149017
Value f17575(Value m3_103566, Value ox_103558, Value k_103560) { 
return add(ox_103558, Value((num(m3_103566) * num(k_103560))));
}
// sparks 149432
Value w17603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103727 = c[0]; Value v_103728 = c[1]; 
Value K2_103729 = get(self, NM(1157), SITE(158975)); Value k_103730 = get(v_103728, NM(164), SITE(158976)); Value y_103731 = get(v_103728, NM(8), SITE(158977));
double n3_103732 = 0.0; double mx_103733 = 0.0; double my_103734 = 0.0;
{ double i_103739 = 0.0;
for (; ({ double t248531 = i_103739; less(Value(t248531), lengthOf(K2_103729, SITE(158978)), 0); }); (void)(i_103739 = (i_103739 + 6.0))) {
if (less(element(K2_103729, (i_103739 + 4.0)), Value(0.0), 1)) {
{
double h4_103740 = ({ Value t248532 = element(K2_103729, (i_103739 + 4.0)); (num(t248532) / num(element(K2_103729, (i_103739 + 5.0)))); });
(void)(n3_103732 = (n3_103732 + h4_103740));
(void)(mx_103733 = ({ double t248533 = mx_103733; (t248533 + (num(element(K2_103729, i_103739)) * h4_103740)); }));
(void)(my_103734 = ({ double t248534 = my_103734; (t248534 + (num(element(K2_103729, (i_103739 + 1.0))) * h4_103740)); }));
}
}
} }
if (!truthy(n3_103732)) {
return undefined;
}
Value was_103735 = get(x_103727, NM(238), SITE(158979));
(void)({ const Value t248535 = TX(642); set(x_103727, NM(238), t248535, SITE(158980)); t248535; });
(void)({ const Value t248536 = TX(91); set(x_103727, NM(178), t248536, SITE(158981)); t248536; });
double R5_103736 = (Jmin(2.6, (0.5 + (n3_103732 * 0.06))) * num(k_103730)); Value X_103737 = ({ const Value t248537 = v_103728; ({ const Value t248538[] = {Value(({ double t248539 = mx_103733; (t248539 / n3_103732); }))}; invoke(t248537, NM(114), SITE(158982), t248538, uint32_t(1)); }); }); double Y_103738 = (num(y_103731) - (({ double t248540 = my_103734; (t248540 / n3_103732); }) * num(k_103730)));
if ((R5_103736 > 4.0)) {
{
Value g_103741 = ({ const Value t248541 = x_103727; ({ const Value t248542[] = {X_103737, Value(Y_103738), Value(0.0), X_103737, Value(Y_103738), Value(R5_103736)}; invoke(t248541, NM(44), SITE(158983), t248542, uint32_t(6)); }); }); double a2_103742 = Jmin(0.24, (n3_103732 * 0.012));
(void)({ const Value t248543 = g_103741; ({ const Value t248544[] = {Value(0.0), glue({TX(14111), ({ const Value t248545 = Value(a2_103742); ({ const Value t248546[] = {Value(3.0)}; invoke(t248545, NM(195), SITE(158984), t248546, uint32_t(1)); }); }), TX(22)})}; invoke(t248543, NM(45), SITE(158985), t248544, uint32_t(2)); }); });
(void)({ const Value t248547 = g_103741; ({ const Value t248548[] = {Value(0.4), glue({TX(14112), ({ const Value t248549 = Value((a2_103742 * 0.35)); ({ const Value t248550[] = {Value(3.0)}; invoke(t248549, NM(195), SITE(158986), t248550, uint32_t(1)); }); }), TX(22)})}; invoke(t248547, NM(45), SITE(158987), t248548, uint32_t(2)); }); });
(void)({ const Value t248551 = g_103741; ({ const Value t248552[] = {Value(1.0), TX(14113)}; invoke(t248551, NM(45), SITE(158988), t248552, uint32_t(2)); }); });
(void)({ const Value t248553 = g_103741; set(x_103727, NM(27), t248553, SITE(158989)); t248553; });
(void)({ const Value t248554 = x_103727; ({ const Value t248555[] = {Value((num(X_103737) - R5_103736)), Value((Y_103738 - R5_103736)), Value((2.0 * R5_103736)), Value((2.0 * R5_103736))}; invoke(t248554, NM(46), SITE(158990), t248555, uint32_t(4)); }); });
}
}
{ double c2_103743 = 0.0;
for (; (c2_103743 < 4.0); (c2_103743 = (c2_103743 + 1.0))) {
for (Walk t248557(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t248557.next();) { const Value t248558 = listOf(t248557.now()); Value part3_103744 = element(t248558, 0.0); Value al_103745 = element(t248558, 1.0); Value w_103746 = element(t248558, 2.0);
{
(void)({ const Value t248560 = ({ Value t248559 = G.SPARK_4910; element(t248559, c2_103743); }); set(x_103727, NM(179), t248560, SITE(158991)); t248560; });
(void)({ const Value t248561 = al_103745; set(x_103727, NM(30), t248561, SITE(158992)); t248561; });
(void)({ const double t248563 = ({ double t248562 = (Jmax(0.5, (0.011 * num(k_103730))) * num(w_103746)); (t248562 * (1.0 - (0.1 * c2_103743))); }); set(x_103727, NM(183), Value(t248563), SITE(158993)); t248563; });
(void)({ const Value t248564 = x_103727; invoke(t248564, NM(180), SITE(158994), nullptr, uint32_t(0)); });
{ double i_103747 = 0.0;
for (; ({ double t248566 = i_103747; less(Value(t248566), lengthOf(K2_103729, SITE(158995)), 0); }); (void)(i_103747 = (i_103747 + 6.0))) {
{
if ((!less(element(K2_103729, (i_103747 + 4.0)), Value(0.0), 1) || ({ double t248568 = Jmin(3.0, double(i32(((1.0 - ({ Value t248567 = element(K2_103729, (i_103747 + 4.0)); (num(t248567) / num(element(K2_103729, (i_103747 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t248568 == c2_103743); }))) {
continue;
}
Value X2_103748 = ({ const Value t248569 = v_103728; ({ const Value t248570[] = {element(K2_103729, i_103747)}; invoke(t248569, NM(114), SITE(158996), t248570, uint32_t(1)); }); }); double Y2_103749 = (num(y_103731) - (num(element(K2_103729, (i_103747 + 1.0))) * num(k_103730))); double q2_103750 = (((0.007 + ((0.01 * Jmod(((i_103747 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_103730)) * num(part3_103744));
(void)({ const Value t248571 = x_103727; ({ const Value t248572[] = {X2_103748, Value(Y2_103749)}; invoke(t248571, NM(187), SITE(158997), t248572, uint32_t(2)); }); });
(void)({ const Value t248573 = x_103727; ({ const Value t248574[] = {Value((num(X2_103748) - (({ Value t248575 = element(K2_103729, (i_103747 + 2.0)); (num(t248575) - num(get(self, NM(188), SITE(158998)))); }) * q2_103750))), Value(Jmin(num(y_103731), (Y2_103749 + (num(element(K2_103729, (i_103747 + 3.0))) * q2_103750))))}; invoke(t248573, NM(186), SITE(158999), t248574, uint32_t(2)); }); });
}
} }
(void)({ const Value t248576 = x_103727; invoke(t248576, NM(184), SITE(159000), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t248577 = 1.0; set(x_103727, NM(30), Value(t248577), SITE(159001)); t248577; });
(void)({ const Value t248578 = was_103735; set(x_103727, NM(238), t248578, SITE(159002)); t248578; });
return undefined;
}
// set 151354
Value w17772(const Call& c) { Globals& G = *now_; (void)c;     Value k_104742 = c[0]; Value v_104743 = c[1]; 
return ({ const Value t251402[] = {add(({ const Value t251403[] = {get(G.D8_4978, NM(586), SITE(161771))}; call(G.pre_4974, undefined, t251403, uint32_t(1)); }), k_104742), v_104743}; call(G.write_4972, undefined, t251402, uint32_t(2)); });
}
// list 151357
Value w17774(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t251406 = get(G.D8_4978, NM(75), SITE(161772)); ({ const Value t251407[] = {Value(function(w17775, "", 1, {}, 2))}; invoke(t251406, NM(16), SITE(161773), t251407, uint32_t(1)); }); });
}
// called 151432
Value w17791(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104769 = c[0]; 
return ({ const Value t251520 = ({ const Value t251519[] = {get(c2_104769, NM(141), SITE(161869))}; call(G.own7_4985, undefined, t251519, uint32_t(1)); }); truthy(t251520) ? t251520 : get(get(c2_104769, NM(1230), SITE(161870)), NM(65), SITE(161871)); });
}
// frame 151842
Value w17845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t252048; t252048 = ({ const Value t252049 = get(self, NM(522), SITE(162461)); if (t252049.none()) goto L252047; ({ const Value t252050[] = {null}; invoke(t252049, NM(334), SITE(162462), t252050, uint32_t(1)); }); }); L252047: t252048; });
return undefined;
}
// at14 151927
Value w17852(const Call& c) { (void)c;     Value a2_104935 = c[0]; Value k_104936 = c[1]; 
if (less(k_104936, Value(0.0), 2)) {
return element(a2_104935, 0.0);
}
double n3_104937 = (num(lengthOf(a2_104935, SITE(162467))) - 1.0);
if (less(k_104936, Value(n3_104937), 3)) {
return element(a2_104935, n3_104937);
}
double i_104938 = double(i32(num(k_104936)) | i32(0.0));
return ({ Value t252074 = element(a2_104935, i_104938); add(t252074, Value(({ double t252073 = ({ Value t252072 = element(a2_104935, (i_104938 + 1.0)); (num(t252072) - num(element(a2_104935, i_104938))); }); (t252073 * (num(k_104936) - i_104938)); }))); });
}
// again 152659
Value w17917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t252723 = self; invoke(t252723, NM(1354), SITE(163194), nullptr, uint32_t(0)); });
(void)({ const double t252724 = 0.0; set(self, NM(2329), Value(t252724), SITE(163195)); t252724; });
(void)({ const double t252725 = 0.0; set(self, NM(3869), Value(t252725), SITE(163196)); t252725; });
(void)({ const Value t252728 = ({ const Value t252726 = get(self, NM(483), SITE(163197)); ({ const Value t252727[] = {Value(function(w17918, "", 1, {}, 2))}; invoke(t252726, NM(53), SITE(163198), t252727, uint32_t(1)); }); }); set(self, NM(483), t252728, SITE(163199)); t252728; });
double one9_105113 = 0.0;
for (Walk t252729(({ Arr* t252730 = array(1); spread(t252730, get(self, NM(1470), SITE(163200))); Value{t252730}; })); t252729.next();) { Value v_105115 = t252729.now();
if ((({ Value t252731 = get(v_105115, NM(543), SITE(163201)); (num(t252731) - num(get(self, NM(153), SITE(163202)))); }) > 2.5)) {
(void)({ const Value t252732 = self; ({ const Value t252733[] = {v_105115, Value((truthy(({ const double t252734 = one9_105113; one9_105113 = (t252734 + 1.0); t252734; })) ? 0.9 : 2.5))}; invoke(t252732, NM(1084), SITE(163203), t252733, uint32_t(2)); }); });
}
}
return undefined;
}
// fetch 153168
Value w17977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_105315 = c[0]; 
if (!truthy(({ const Value t253589 = self; invoke(t253589, NM(3915), SITE(164021), nullptr, uint32_t(0)); }))) {
return ({ const Value t253590 = global(NM(3168), SITE(164022)); ({ const Value t253591[] = {null}; invoke(t253590, NM(3169), SITE(164023), t253591, uint32_t(1)); }); });
}
Value b_105316 = ({ const Value t253592 = get(self, NM(3175), SITE(164024)); ({ const Value t253593[] = {id_105315}; invoke(t253592, NM(197), SITE(164025), t253593, uint32_t(1)); }); });
if (truthy(b_105316)) {
{
(void)({ const Value t253594 = get(self, NM(3175), SITE(164026)); ({ const Value t253595[] = {id_105315}; invoke(t253594, NM(537), SITE(164027), t253595, uint32_t(1)); }); });
(void)({ const Value t253596 = get(self, NM(3175), SITE(164028)); ({ const Value t253597[] = {id_105315, b_105316}; invoke(t253596, NM(200), SITE(164029), t253597, uint32_t(2)); }); });
return b_105316;
}
}
(void)(b_105316 = ({ const Value t253604 = ({ const Value t253602 = ({ const Value t253600 = ({ const Value t253598[] = {({ const Value t253599[] = {glue({TX(14433), id_105315, TX(14434)}), TX(13736)}; construct(global(NM(3501), SITE(164031)), t253599, uint32_t(2)); })}; call(global(NM(1285), SITE(164030)), undefined, t253598, uint32_t(1)); }); ({ const Value t253601[] = {Value(function(w17978, "", 1, {}, 2))}; invoke(t253600, NM(1296), SITE(164032), t253601, uint32_t(1)); }); }); ({ const Value t253603[] = {Value(function(w17979, "", 0, {}, 2))}; invoke(t253602, NM(2770), SITE(164033), t253603, uint32_t(1)); }); }); ({ const Value t253605[] = {Value(function(w17980, "", 1, {id_105315, self}, 2))}; invoke(t253604, NM(1296), SITE(164034), t253605, uint32_t(1)); }); }));
(void)({ const Value t253606 = get(self, NM(3175), SITE(164035)); ({ const Value t253607[] = {id_105315, b_105316}; invoke(t253606, NM(200), SITE(164036), t253607, uint32_t(2)); }); });
if (less(get(get(self, NM(3175), SITE(164037)), NM(198), SITE(164038)), Value(64.0), 1)) {
(void)({ const Value t253608 = get(self, NM(3175), SITE(164039)); ({ const Value t253609[] = {get(({ const Value t253611 = ({ const Value t253610 = get(self, NM(3175), SITE(164040)); invoke(t253610, NM(479), SITE(164041), nullptr, uint32_t(0)); }); invoke(t253611, NM(535), SITE(164042), nullptr, uint32_t(0)); }), NM(536), SITE(164043))}; invoke(t253608, NM(537), SITE(164044), t253609, uint32_t(1)); }); });
}
return b_105316;
}
// beds 153363
Value w18001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_105381 = get(self, NM(3865), SITE(164308));
if (!truthy(({ const Value t253861 = self; invoke(t253861, NM(151), SITE(164309), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2500), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_105382 = ({ Value t253863 = ({ const Value t253862[] = {Value(((-21.0) + (2.5 * num(S37_105381))))}; call(G.db_5047, undefined, t253862, uint32_t(1)); }); (num(t253863) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3864), SITE(164310))) * 1.6))))); }); Value idle5_105383 = ({ const Value t253864[] = {Value((1.25 - (({ Value t253867 = get(self, NM(153), SITE(164311)); (num(t253867) - ({ Value t253866 = ({ const Value t253865 = get(self, NM(3881), SITE(164312)); truthy(t253865) ? t253865 : Value(0.0); }); Jmax(num(t253866), num(get(get(self, NM(586), SITE(164313)), NM(3877), SITE(164314)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_5046, undefined, t253864, uint32_t(2)); });
return made(SHAPE(2500), {Value((({ double t253869 = ({ double t253868 = (many4_105382 * (0.45 + (0.75 * num(get(self, NM(3868), SITE(164315)))))); (t253868 * (1.0 - (0.86 * num(get(self, NM(3869), SITE(164316)))))); }); (t253869 * (1.0 - (0.95 * num(get(self, NM(2329), SITE(164317)))))); }) * num(idle5_105383))), Value(({ double t253870 = ((many4_105382 * 0.5) * num(get(self, NM(3869), SITE(164318)))); (t253870 * (truthy(get(self, NM(2329), SITE(164319))) ? 0.0 : 1.0)); })), Value(({ double t253874 = ({ double t253873 = ((many4_105382 * 0.8) * num(({ const Value t253871[] = {Value(((num(get(self, NM(3870), SITE(164320))) - 2.0) / 3.0))}; call(G.lim2_5046, undefined, t253871, uint32_t(1)); }))); (t253873 * num(({ const Value t253872[] = {Value((num(get(self, NM(2329), SITE(164321))) * 1.5))}; call(G.lim2_5046, undefined, t253872, uint32_t(1)); }))); }); (t253874 * (truthy(get(self, NM(2329), SITE(164322))) ? 1.0 : 0.0)); })), Value(({ double t253881 = (less(S37_105381, Value(1.0), 1) ? ({ double t253879 = ({ double t253878 = ({ double t253877 = Jpow(num(({ const Value t253875[] = {Value(((num(get(self, NM(3868), SITE(164323))) - 0.32) * 1.6))}; call(G.lim2_5046, undefined, t253875, uint32_t(1)); })), 1.3); (t253877 * (truthy(({ const Value t253876 = get(self, NM(2329), SITE(164324)); truthy(t253876) ? t253876 : get(self, NM(3869), SITE(164325)); })) ? 0.0 : 1.0)); }); (t253878 * (0.4 + (0.6 * num(get(self, NM(604), SITE(164326)))))); }); (t253879 * (less(S37_105381, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t253881 * num(({ const Value t253880[] = {Value((-3.0))}; call(G.db_5047, undefined, t253880, uint32_t(1)); }))); }))});
}
// function 153506
Value w18067(const Call& c) { Globals& G = *now_; (void)c;     Value e_105477 = c[0]; 
return Value((({ double t254458 = ({ Value t254455 = ({ const Value t254452[] = {e_105477, TX(14452), TX(1909), TX(8862), TX(14454), TX(4455), TX(7154)}; call(G.at15_5054, undefined, t254452, uint32_t(7)); }); (num(t254455) * num(({ const Value t254453 = e_105477; ({ const Value t254454[] = {Value(2.0), Value(8.0)}; invoke(t254453, NM(405), SITE(164664), t254454, uint32_t(2)); }); }))); }); (t254458 * num(add(Value(0.2), ({ const Value t254456 = e_105477; ({ const Value t254457[] = {Value(275.0), Value(140.0)}; invoke(t254456, NM(438), SITE(164665), t254457, uint32_t(2)); }); })))); }) * 0.5));
}
// function 153573
Value w18129(const Call& c) { (void)c;     Value e_105539 = c[0]; 
return Value((({ double t254849 = ({ Value t254846 = ({ const Value t254842 = e_105539; ({ const Value t254843[] = {TX(3617)}; invoke(t254842, NM(54), SITE(164851), t254843, uint32_t(1)); }); }); (num(t254846) * num(({ const Value t254844 = e_105539; ({ const Value t254845[] = {Value((-3.0)), Value(2.0)}; invoke(t254844, NM(405), SITE(164852), t254845, uint32_t(2)); }); }))); }); (t254849 * num(({ const Value t254847 = e_105539; ({ const Value t254848[] = {Value(52.0), Value(196.0)}; invoke(t254847, NM(438), SITE(164853), t254848, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153583
Value w18138(const Call& c) { Globals& G = *now_; (void)c;     Value e_105548 = c[0]; 
return Value(({ double t254927 = (({ double t254926 = (truthy(({ const Value t254924 = ({ const Value t254921 = e_105548; ({ const Value t254922[] = {TX(1996)}; invoke(t254921, NM(54), SITE(164883), t254922, uint32_t(1)); }); }); truthy(t254924) ? t254924 : ({ const Value t254923[] = {e_105548, TX(2048), TX(2049)}; call(G.at15_5054, undefined, t254923, uint32_t(3)); }); })) ? 1.0 : 0.0); (t254926 * num(({ const Value t254925[] = {e_105548, Value(3.0), Value(6.0)}; call(G.airy_5059, undefined, t254925, uint32_t(3)); }))); }) * 0.6); (t254927 * double(less(get(e_105548, NM(203), SITE(164884)), Value(2000.0), 0))); }));
}
// eve5 153653
Value w18206(const Call& c) { (void)c;     Value e_105618 = c[0]; 
return Value(({ Value t255415 = ({ Value t255414 = get(e_105618, NM(732), SITE(165110)); add(t255414, get(e_105618, NM(352), SITE(165111))); }); (num(t255415) * double((less(get(e_105618, NM(133), SITE(165112)), Value(4.0), 1) || less(get(e_105618, NM(133), SITE(165113)), Value(1.0), 0)))); }));
}
// function 153685
Value w18227(const Call& c) { (void)c;     Value e_105640 = c[0]; 
return Value(1.0);
}
// function 153765
Value w18259(const Call& c) { (void)c;     Value e_105677 = c[0]; 
return Value((({ Value t255653 = ({ Value t255650 = ({ Value t255647 = ({ const Value t255643 = e_105677; ({ const Value t255644[] = {TX(14444), TX(1908)}; invoke(t255643, NM(54), SITE(165212), t255644, uint32_t(2)); }); }); add(t255647, Value((0.5 * num(({ const Value t255645 = e_105677; ({ const Value t255646[] = {TX(226), TX(1974), TX(14445)}; invoke(t255645, NM(54), SITE(165213), t255646, uint32_t(3)); }); }))))); }); add(t255650, Value((equal(get(e_105677, NM(79), SITE(165215)), TX(36)) ? (0.12 * num(({ const Value t255648 = e_105677; ({ const Value t255649[] = {TX(1996)}; invoke(t255648, NM(54), SITE(165214), t255649, uint32_t(1)); }); }))) : 0.0))); }); (num(t255653) * num(({ const Value t255651 = e_105677; ({ const Value t255652[] = {Value((-1.0)), Value(4.0)}; invoke(t255651, NM(405), SITE(165216), t255652, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153822
Value w18312(const Call& c) { (void)c;     Value e_105730 = c[0]; 
return Value(({ double t256014 = ({ Value t256013 = ({ const Value t256009 = e_105730; ({ const Value t256010[] = {TX(8632), TX(218), TX(61), TX(3617), TX(66)}; invoke(t256009, NM(54), SITE(165419), t256010, uint32_t(5)); }); }); (num(t256013) * num(({ const Value t256011 = e_105730; ({ const Value t256012[] = {Value((-3.0)), Value(1.0)}; invoke(t256011, NM(405), SITE(165420), t256012, uint32_t(2)); }); }))); }); (t256014 * (truthy(get(e_105730, NM(1841), SITE(165421))) ? 0.5 : 1.4)); }));
}
// function 153842
Value w18330(const Call& c) { (void)c;     Value e_105748 = c[0]; 
return Value((({ double t256130 = ({ Value t256127 = ({ const Value t256124 = e_105748; ({ const Value t256125[] = {TX(1996), TX(66)}; invoke(t256124, NM(54), SITE(165485), t256125, uint32_t(2)); }); }); (num(t256127) * num(({ Value t256126 = get(e_105748, NM(352), SITE(165486)); add(t256126, Value((0.4 * num(get(e_105748, NM(732), SITE(165487)))))); }))); }); (t256130 * num(add(Value(0.6), ({ const Value t256128 = e_105748; ({ const Value t256129[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t256128, NM(438), SITE(165488), t256129, uint32_t(3)); }); })))); }) * 1.2));
}
// old3 154227
Value w18423(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_105942 = c.fn->held_()[0];  Value k2_105962 = c[0]; 
return Value((num(t_105942) - num(({ const Value t257174 = ({ const Value t257172 = get(self, NM(3094), SITE(166324)); ({ const Value t257173[] = {k2_105962}; invoke(t257172, NM(197), SITE(166325), t257173, uint32_t(1)); }); }); !t257174.none() ? t257174 : Value((-1000000000.0)); }))));
}
// lim5 154512
Value w18457(const Call& c) { (void)c;     Value x_106119 = c[0]; Value t257690 = c[1]; if (t257690.undef()) t257690 = Value(0.0); Value a2_106120 = t257690; Value t257691 = c[2]; if (t257691.undef()) t257691 = Value(1.0); Value b_106121 = t257691; 
return (less(x_106119, a2_106120, 0) ? a2_106120 : (less(x_106119, b_106121, 1) ? b_106121 : x_106119));
}
// n3 155520
Value f18560(double k_106525, double p_106526, Value t_106516) { Globals& G = *now_; 
return ({ const Value t259222[] = {Value(83.0), Value(k_106525), Value((num(t_106516) / p_106526))}; call(G.noise_265, undefined, t259222, uint32_t(3)); });
}
// pick 156108
Value w18649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_106829 = c[0]; Box* g_106830 = box(c[1]); 
if (truthy(({ Value t260085; t260085 = ({ const Value t260086 = get(self, NM(832), SITE(169042)); if (t260086.none()) goto L260084; get(t260086, NM(125), SITE(169043)); }); L260084: t260085; }))) {
return ({ const Value t260096 = ({ const Value t260087 = self; ({ const Value t260088[] = {g_106830->v}; invoke(t260087, NM(3505), SITE(169044), t260088, uint32_t(1)); }); }); truthy(t260096) ? t260096 : (truthy(({ const Value t260095 = ({ Value t260092 = G.ELSE_5120; element(t260092, g_106830->v); }); !truthy(t260095) ? t260095 : Value(!truthy(({ const Value t260093 = G.NOELSE_5126; ({ const Value t260094[] = {g_106830->v}; invoke(t260093, NM(58), SITE(169046), t260094, uint32_t(1)); }); }))); })) ? ({ const Value t260089 = self; ({ const Value t260090[] = {({ Value t260091 = G.ELSE_5120; element(t260091, g_106830->v); })}; invoke(t260089, NM(3505), SITE(169045), t260090, uint32_t(1)); }); }) : null); });
}
Value V5_106831 = element(get(self, NM(188), SITE(169047)), who3_106829);
if (!truthy(V5_106831)) {
return null;
}
if (truthy(({ const Value t260097 = g_106830->v; ({ const Value t260098[] = {TX(2852)}; invoke(t260097, NM(306), SITE(169048), t260098, uint32_t(1)); }); }))) {
{
const Value t260101 = listOf(({ const Value t260099 = g_106830->v; ({ const Value t260100[] = {TX(2852)}; invoke(t260099, NM(20), SITE(169049), t260100, uint32_t(1)); }); })); Value grp_106846 = element(t260101, 0.0); Value c2_106847 = ({ Value t260103; t260103 = ({ const Value t260104 = element(V5_106831, grp_106846); if (t260104.none()) goto L260102; ({ const Value t260105[] = {Value(function(w18650, "", 1, {Value(reinterpret_cast<uint64_t>(g_106830), 0)}, 2))}; invoke(t260104, NM(381), SITE(169050), t260105, uint32_t(1)); }); }); L260102: t260103; });
if (truthy(c2_106847)) {
return c2_106847;
}
(void)(g_106830->v = grp_106846);
}
}
Value l_106832 = element(V5_106831, g_106830->v);
if (!truthy(l_106832)) {
return (truthy(({ Value t260109 = G.ELSE_5120; element(t260109, g_106830->v); })) ? ({ const Value t260106 = self; ({ const Value t260107[] = {who3_106829, ({ Value t260108 = G.ELSE_5120; element(t260108, g_106830->v); })}; invoke(t260106, NM(1090), SITE(169051), t260107, uint32_t(2)); }); }) : null);
}
{
Value q2_106849 = ({ const Value t260110 = l_106832; ({ const Value t260111[] = {Value(function(w18651, "", 1, {who3_106829, self}, 2))}; invoke(t260110, NM(53), SITE(169052), t260111, uint32_t(1)); }); });
if (truthy(lengthOf(q2_106849, SITE(169053)))) {
(void)(l_106832 = q2_106849);
}
}
Value lim9_106833 = ({ Value t260112 = G.LIMIT_5119; element(t260112, get(get(self, NM(200), SITE(169054)), NM(604), SITE(169055))); }); Value tame2_106834 = ({ const Value t260113 = l_106832; ({ const Value t260114[] = {Value(function(w18652, "", 1, {lim9_106833}, 2))}; invoke(t260113, NM(53), SITE(169056), t260114, uint32_t(1)); }); }); double low9_106835 = num(({ const Value t260115 = global(NM(14), SITE(169057)); ({ Arr* t260116 = array(1); spread(t260116, ({ const Value t260117 = l_106832; ({ const Value t260118[] = {Value(function(w18653, "", 1, {}, 2))}; invoke(t260117, NM(16), SITE(169058), t260118, uint32_t(1)); }); })); const Value t260116r = invoke(t260115, NM(252), SITE(169059), t260116->a, uint32_t(t260116->n)); keep(t260116); t260116r; }); }));
(void)(l_106832 = (truthy(lengthOf(tame2_106834, SITE(169061))) ? tame2_106834 : ({ const Value t260119 = l_106832; ({ const Value t260120[] = {Value(function(w18654, "", 1, {Value(low9_106835)}, 2))}; invoke(t260119, NM(53), SITE(169060), t260120, uint32_t(1)); }); })));
Value past_106836 = ({ const Value t260122 = get(self, NM(2940), SITE(169062)); const Value t260123 = add(who3_106829, g_106830->v); Value t260121 = element(t260122, t260123); if (!truthy(t260121)) { t260121 = Value(array()); put(t260122, t260123, t260121); } t260121; }); double rare4_106837 = Jmin(1.0, ({ Value t260130 = lengthOf(l_106832, SITE(169063)); (num(t260130) / num(({ const Value t260129 = ({ Value t260125; t260125 = lengthOf(({ const Value t260127 = ({ const Value t260126 = get(self, NM(300), SITE(169064)); if (t260126.none()) goto L260124; element(t260126, add(who3_106829, g_106830->v)); }); if (t260127.none()) goto L260124; ({ const Value t260128[] = {Value(function(w18655, "", 1, {lim9_106833}, 2))}; invoke(t260127, NM(53), SITE(169065), t260128, uint32_t(1)); }); }), SITE(169066)); L260124: t260125; }); truthy(t260129) ? t260129 : Value(1.0); }))); })); Value ago_106838 = Value(function(w18656, "ago", 1, {past_106836, Value(rare4_106837)}, 2)); Value old3_106839 = ({ Value t260135 = ({ const Value t260133 = ({ const Value t260131 = l_106832; ({ const Value t260132[] = {ago_106838}; invoke(t260131, NM(16), SITE(169067), t260132, uint32_t(1)); }); }); ({ const Value t260134[] = {Value(function(w18657, "", 2, {}, 2))}; invoke(t260133, NM(68), SITE(169068), t260134, uint32_t(1)); }); }); element(t260135, Jmax(0.0, (std::ceil((num(lengthOf(l_106832, SITE(169069))) * 0.3)) - 1.0))); }); Value pool4_106840 = ({ const Value t260136 = l_106832; ({ const Value t260137[] = {Value(function(w18658, "", 1, {ago_106838, old3_106839, past_106836, Value(rare4_106837)}, 2))}; invoke(t260136, NM(53), SITE(169070), t260137, uint32_t(1)); }); }); Value w_106841 = ({ const Value t260138 = pool4_106840; ({ const Value t260139[] = {Value(function(w18659, "", 1, {self}, 2))}; invoke(t260138, NM(16), SITE(169071), t260139, uint32_t(1)); }); });
double r_106842 = ({ Value t260143 = ({ const Value t260140 = self; invoke(t260140, NM(1347), SITE(169072), nullptr, uint32_t(0)); }); (num(t260143) * num(({ const Value t260141 = w_106841; ({ const Value t260142[] = {Value(function(w18660, "", 2, {}, 2)), Value(0.0)}; invoke(t260141, NM(429), SITE(169073), t260142, uint32_t(2)); }); }))); }); double k_106843 = 0.0;
while ((({ double t260144 = k_106843; (t260144 < (num(lengthOf(pool4_106840, SITE(169074))) - 1.0)); }) && ((r_106842 = ({ double t260145 = r_106842; (t260145 - num(element(w_106841, k_106843))); })) > 0.0))) {
(k_106843 = (k_106843 + 1.0));
}
Value id_106844 = get(element(pool4_106840, k_106843), NM(50), SITE(169075)); Value n3_106845 = ({ const Value t260146 = past_106836; ({ const Value t260147[] = {id_106844}; invoke(t260146, NM(383), SITE(169076), t260147, uint32_t(1)); }); });
if (less(n3_106845, Value(0.0), 3)) {
(void)({ const Value t260148 = past_106836; ({ const Value t260149[] = {n3_106845, Value(1.0)}; invoke(t260148, NM(344), SITE(169077), t260149, uint32_t(2)); }); });
}
(void)({ const Value t260150 = past_106836; ({ const Value t260151[] = {id_106844}; invoke(t260150, NM(1143), SITE(169078), t260151, uint32_t(1)); }); });
(void)({ const double t260152 = Jmin(num(lengthOf(past_106836, SITE(169079))), 40.0); set(past_106836, NM(55), Value(t260152), SITE(169080)); t260152; });
(void)({ const Value t260153 = self; invoke(t260153, NM(710), SITE(169081), nullptr, uint32_t(0)); });
return element(pool4_106840, k_106843);
}
// function 156160
Value w18668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_106886 = c[0]; 
return ({ const Value t260289 = ({ const Value t260287 = G.ONCE2_5123; ({ const Value t260288[] = {w_106886}; invoke(t260287, NM(58), SITE(169185), t260288, uint32_t(1)); }); }); !truthy(t260289) ? t260289 : element(get(get(self, NM(832), SITE(169186)), NM(570), SITE(169187)), w_106886); });
}
// plan 156616
Value w18740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_107096 = c[0]; Value h4_107097 = c[1]; 
Value A3_107098 = ({ Value t260863 = G.ART_1027; element(t260863, get(self, NM(141), SITE(169793))); }); Value v_107099 = get(self, NM(188), SITE(169794)); Value len3_107100 = lengthOf(A3_107098, SITE(169795)); double k_107101 = ({ double t260866 = (num(w_107096) / num(({ Value t260864 = add(len3_107100, Value(G.LEFT2_5133)); add(t260864, Value(G.RIGHT2_5134)); }))); double t260867 = ({ double t260865 = (num(h4_107097) * 0.43); (t260865 / num(get(A3_107098, NM(42), SITE(169796)))); }); Jmin(Jmin(t260866, t260867), (num(h4_107097) * 0.3)); }); double g_107102 = Jround((num(h4_107097) - num(({ const Value t260868[] = {Value((0.96 * k_107101)), Value((num(h4_107097) * 0.15)), Value((num(h4_107097) * 0.27))}; call(G.clamp23_5129, undefined, t260868, uint32_t(3)); })))); double rest5_107103 = (num(w_107096) - (k_107101 * num(({ Value t260869 = add(len3_107100, Value(G.LEFT2_5133)); add(t260869, Value(G.RIGHT2_5134)); }))));
(void)({ const double t260870 = k_107101; set(v_107099, NM(164), Value(t260870), SITE(169797)); t260870; });
(void)({ const double t260871 = g_107102; set(v_107099, NM(8), Value(t260871), SITE(169798)); t260871; });
(void)({ const Value t260872 = w_107096; set(v_107099, NM(4), t260872, SITE(169799)); t260872; });
(void)({ const Value t260873 = h4_107097; set(v_107099, NM(203), t260873, SITE(169800)); t260873; });
(void)({ const double t260875 = ({ double t260874 = ((G.LEFT2_5133 * k_107101) + (rest5_107103 * 0.47)); (t260874 - (num(get(A3_107098, NM(703), SITE(169801))) * k_107101)); }); set(self, NM(654), Value(t260875), SITE(169802)); t260875; });
(void)({ const double t260876 = (rest5_107103 / k_107101); set(self, NM(2202), Value(t260876), SITE(169803)); t260876; });
(void)({ const double t260877 = (g_107102 - (0.3 * k_107101)); set(self, NM(694), Value(t260877), SITE(169804)); t260877; });
(void)({ const double t260878 = (g_107102 - (0.2 * k_107101)); set(self, NM(119), Value(t260878), SITE(169805)); t260878; });
Value sw_107104 = ({ const Value t260879[] = {Value((num(w_107096) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp23_5129, undefined, t260879, uint32_t(3)); });
double y02_107105 = Jmax(15.0, (num(h4_107097) * 0.1)); Value sh3_107106 = ({ const Value t260880[] = {Value((((g_107102 - (num(get(A3_107098, NM(42), SITE(169806))) * k_107101)) - 7.0) - y02_107105)), Value(38.0), Value((num(sw_107104) * 0.46))}; call(G.clamp23_5129, undefined, t260880, uint32_t(3)); });
Value E2_107107 = ({ Value t260882; t260882 = ({ const Value t260883 = get(A3_107098, NM(646), SITE(169807)); if (t260883.none()) goto L260881; element(t260883, 0.0); }); L260881: t260882; }); double hose2_107108 = (truthy(({ const Value t260892 = ({ const Value t260890 = ({ const Value t260889 = ({ const Value t260888 = E2_107107; !truthy(t260888) ? t260888 : Value(!truthy(({ const Value t260887[] = {get(self, NM(141), SITE(169812))}; call(G.stubs_1981, undefined, t260887, uint32_t(1)); }))); }); !truthy(t260889) ? t260889 : Value(!equal(get(get(self, NM(2161), SITE(169813)), NM(57), SITE(169814)), TX(144))); }); !truthy(t260890) ? t260890 : Value(less(get(E2_107107, NM(8), SITE(169815)), Value(1.6), 2)); }); !truthy(t260892) ? t260892 : Value(({ Value t260891 = get(E2_107107, NM(7), SITE(169816)); less(t260891, add(get(A3_107098, NM(703), SITE(169817)), Value(0.5)), 2); })); })) ? (num(({ const Value t260884 = get(self, NM(188), SITE(169808)); ({ const Value t260885[] = {Value(({ Value t260886 = get(E2_107107, NM(7), SITE(169809)); Jmin(num(t260886), num(get(A3_107098, NM(703), SITE(169810)))); }))}; invoke(t260884, NM(114), SITE(169811), t260885, uint32_t(1)); }); })) - (0.7 * k_107101)) : 0.0);
if (truthy(hose2_107108)) {
(void)(sw_107104 = ({ const Value t260893[] = {Value((num(add(({ const Value t260894 = get(self, NM(188), SITE(169818)); ({ const Value t260895[] = {get(A3_107098, NM(752), SITE(169819))}; invoke(t260894, NM(114), SITE(169820), t260895, uint32_t(1)); }); }), Value((1.95 * k_107101)))) - hose2_107108)), Value(Jmin(130.0, num(sw_107104))), sw_107104}; call(G.clamp23_5129, undefined, t260893, uint32_t(3)); }));
}
(void)({ const Value t260901 = listed({({ const Value t260896[] = {Value(Jmax(({ Value t260900 = ({ const Value t260897 = get(self, NM(188), SITE(169821)); ({ const Value t260898[] = {Value((num(({ Value t260899 = get(A3_107098, NM(703), SITE(169822)); add(t260899, get(A3_107098, NM(752), SITE(169823))); })) / 2.0))}; invoke(t260897, NM(114), SITE(169824), t260898, uint32_t(1)); }); }); (num(t260900) - (num(sw_107104) / 2.0)); }), hose2_107108)), Value(8.0), Value(((num(w_107096) - num(sw_107104)) - 8.0))}; call(G.clamp23_5129, undefined, t260896, uint32_t(3)); }), Value(y02_107105), sw_107104, sh3_107106}); set(self, NM(367), t260901, SITE(169825)); t260901; });
if (truthy(({ const Value t260903 = get(self, NM(78), SITE(169826)); !truthy(t260903) ? t260903 : ({ const Value t260902[] = {get(self, NM(141), SITE(169827))}; call(G.stubs_1981, undefined, t260902, uint32_t(1)); }); }))) {
{
double a2_107109 = (num(({ const Value t260904 = get(self, NM(188), SITE(169828)); ({ const Value t260905[] = {get(element(({ const Value t260906[] = {get(self, NM(141), SITE(169829))}; call(G.pipesOf2_1980, undefined, t260906, uint32_t(1)); }), 0.0), NM(7), SITE(169830))}; invoke(t260904, NM(114), SITE(169831), t260905, uint32_t(1)); }); })) - 8.0);
if (((a2_107109 - num(sw_107104)) < 8.0)) {
(void)(sw_107104 = Value(Jmax(100.0, (a2_107109 - 8.0))));
}
(void)({ const Value t260908 = listed({Value(Jmax(8.0, ({ Value t260907 = element(get(self, NM(367), SITE(169832)), 0.0); Jmin(num(t260907), (a2_107109 - num(sw_107104))); }))), Value(y02_107105), sw_107104, sh3_107106}); set(self, NM(367), t260908, SITE(169833)); t260908; });
}
}
return undefined;
}
// P15 156932
Value w18750(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_107223 = c.fn->held_()[0]; const Value w_107215 = c.fn->held_()[1]; const double max12_107221 = num(c.fn->held_()[2]); const double y12_107224 = num(c.fn->held_()[3]); const double H6_107225 = num(c.fn->held_()[4]); const Value tops2_107220 = c.fn->held_()[5];  Value r_107236 = c[0]; Value v_107237 = c[1]; Value n3_107238 = c[2]; 
return listed({add(x02_107223, Value(({ double t261353 = (num(w_107215) - 12.0); (t261353 * num(({ const Value t261352[] = {Value((num(r_107236) / max12_107221))}; call(G.clamp23_5129, undefined, t261352, uint32_t(1)); }))); }))), Value((y12_107224 - (H6_107225 * num(({ const Value t261354[] = {Value(({ Value t261357 = ({ const Value t261355 = G.U_21; ({ const Value t261356[] = {(truthy(n3_107238) ? TX(2799) : TX(2796)), v_107237}; invoke(t261355, NM(329), SITE(170106), t261356, uint32_t(2)); }); }); (num(t261357) / num(element(tops2_107220, n3_107238))); }))}; call(G.clamp23_5129, undefined, t261354, uint32_t(1)); })))))});
}
// function 157500
Value w18784(const Call& c) { (void)c;   const Value h4_107466 = c.fn->held_()[0];  Value i_107467 = c[0]; 
return ({ const Value t262054[] = {({ const Value t262055 = h4_107466; ({ const Value t262056[] = {i_107467, add(i_107467, Value(2.0))}; invoke(t262055, NM(232), SITE(170672), t262056, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(170671)), undefined, t262054, uint32_t(2)); });
}
// at 157665
Value w18812(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_107517 = c.fn->held_()[0]; const Value height_107521 = c.fn->held_()[1]; const Value a2_107520 = c.fn->held_()[2]; const Value s2_107518 = c.fn->held_()[3]; const Value H6_107519 = c.fn->held_()[4];  Value X_107527 = c[0]; Value t_107528 = c[1]; 
Value o_107529 = ({ Obj* t262329 = object(9); copyInto(t262329, ({ const Value t262330 = w_107517; ({ const Value t262331[] = {X_107527, t_107528}; invoke(t262330, NM(54), SITE(170906), t262331, uint32_t(2)); }); })); t262329->put(NM(42), f18806(X_107527, s2_107518, H6_107519, w_107517)); t262329->put(NM(434), Value(0.0)); t262329->put(NM(476), Value(0.0)); t262329->put(NM(522), Value(0.0)); t262329->put(NM(455), a2_107520); t262329->put(NM(491), null); t262329->put(NM(526), null); t262329->put(NM(130), null); Value{t262329}; }); Value h4_107530 = get(self, NM(151), SITE(170907));
if (truthy(h4_107530)) {
{
for (Keys t262332(h4_107530); t262332.next();) { Value k_107531 = t262332.now();
if (!truthy(({ const Value t262333 = G.PLACE4_5150; ({ const Value t262334[] = {k_107531}; invoke(t262333, NM(58), SITE(170908), t262334, uint32_t(1)); }); }))) {
(void)({ const Value t262335 = element(h4_107530, k_107531); put(o_107529, k_107531, t262335); t262335; });
}
}
}
}
return o_107529;
}
// function 158190
Value w18883(const Call& c) { (void)c;   const Value f3_108002 = c.fn->held_()[0];  Value v_108005 = c[0]; Value i_108006 = c[1]; 
return Value(Jmin(250.0, (num(v_108005) * num(element(f3_108002, i_108006)))));
}
// constructor 159930
Value w19030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_108705 = c[0]; 
(void)({ const Value t265222 = tour2_108705; set(self, NM(3771), t265222, SITE(173548)); t265222; });
(void)({ const Value t265223 = construct(G.Wheel_5200, nullptr, uint32_t(0)); set(self, NM(754), t265223, SITE(173549)); t265223; });
(void)({ const Value t265224 = construct(G.Bend_5239, nullptr, uint32_t(0)); set(self, NM(476), t265224, SITE(173550)); t265224; });
(void)({ const Value t265225 = Value(object()); set(self, NM(2491), t265225, SITE(173551)); t265225; });
(void)({ const Value t265226 = Value(object()); set(self, NM(2198), t265226, SITE(173552)); t265226; });
(void)({ const Value t265227 = null; set(self, NM(1099), t265227, SITE(173553)); t265227; });
(void)({ const Value t265228 = null; set(self, NM(571), t265228, SITE(173554)); t265228; });
(void)({ const Value t265230 = ({ const Value t265229 = null; set(self, NM(407), t265229, SITE(173555)); t265229; }); set(self, NM(1561), t265230, SITE(173556)); t265230; });
(void)({ const double t265231 = 9.0; set(self, NM(204), Value(t265231), SITE(173557)); t265231; });
(void)({ const double t265232 = (-9.0); set(self, NM(158), Value(t265232), SITE(173558)); t265232; });
(void)({ const double t265233 = 0.0; set(self, NM(572), Value(t265233), SITE(173559)); t265233; });
(void)({ const Value t265234 = null; set(self, NM(1269), t265234, SITE(173560)); t265234; });
(void)({ const double t265235 = 0.0; set(self, NM(2215), Value(t265235), SITE(173561)); t265235; });
(void)({ const Value t265236 = made(SHAPE(2630), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(4.5), Value(1.9), Value(1400.0)}); set(self, NM(1023), t265236, SITE(173562)); t265236; });
return self;
}
// rest3 160709
Value w19101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_108960 = get(self, NM(1582), SITE(174686));
(void)({ const Value t266287 = null; set(self, NM(1582), t266287, SITE(174687)); t266287; });
(void)({ Value t266289; t266289 = ({ const Value t266290 = r_108960; if (t266290.none()) goto L266288; invoke(t266290, NM(76), SITE(174688), nullptr, uint32_t(0)); }); L266288: t266289; });
return undefined;
}
// ease15 162109
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     Value a2_109653 = c[0]; Value b_109654 = c[1]; Value x_109655 = c[2]; 
Value u_109656 = ({ const Value t268501[] = {Value(({ double t268502 = (num(x_109655) - num(a2_109653)); (t268502 / (num(b_109654) - num(a2_109653))); }))}; call(G.clamp33_5281, undefined, t268501, uint32_t(1)); });
return Value(({ double t268503 = (num(u_109656) * num(u_109656)); (t268503 * (3.0 - (2.0 * num(u_109656)))); }));
}
// turn 162242
Value w19260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_109707 = c[0]; 
if (less(add(get(self, NM(2083), SITE(177380)), d_109707), Value(0.0), 0)) {
return undefined;
}
if (({ Value t268669 = add(get(self, NM(2083), SITE(177381)), d_109707); less(t268669, Value(G.PAGES_5285), 3); })) {
return undefined;
}
(void)({ const Value t268670 = self; ({ const Value t268671[] = {add(get(self, NM(2083), SITE(177382)), d_109707)}; invoke(t268670, NM(1089), SITE(177383), t268671, uint32_t(1)); }); });
return undefined;
}
// still 162968
Value w19334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t269515 = Value(array()); set(self, NM(1952), t269515, SITE(178152)); t269515; });
if (truthy(({ const Value t269516 = element(get(self, NM(2282), SITE(178153)), 0.0); truthy(t269516) ? t269516 : element(get(self, NM(2282), SITE(178154)), 1.0); }))) {
{
(void)({ const double t269517 = 0.0; set(self, NM(164), Value(t269517), SITE(178155)); t269517; });
(void)({ const Value t269518 = self; ({ const Value t269519[] = {Value(0.0), Value(0.0)}; invoke(t269518, NM(2494), SITE(178156), t269519, uint32_t(2)); }); });
}
}
return undefined;
}
// y 163277
Value w19354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_110092 = c[0]; Value x_110093 = c[1]; 
Value k_110094 = ({ const Value t269788 = self; ({ const Value t269789[] = {x_110093}; invoke(t269788, NM(164), SITE(178342), t269789, uint32_t(1)); }); }); Value q2_110095 = element(get(self, NM(125), SITE(178343)), k_110094);
return Value(({ double t269792 = (G.LANE_268 * num(lane3_110092)); (t269792 + ({ Value t269791 = element(get(self, NM(1385), SITE(178344)), k_110094); (num(t269791) * num(({ const Value t269790[] = {Value(((num(lane3_110092) - num(q2_110095)) + 1.0))}; call(G.clamp4_260, undefined, t269790, uint32_t(1)); }))); })); }));
}
// ponder 164016
Value w19391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H6_110335 = c[0]; Value x_110336 = c[1]; Value v_110337 = c[2]; 
Value X_110338 = get(self, NM(1443), SITE(178839)); Value S37_110339 = get(self, NM(804), SITE(178840)); Value D10_110340 = get(self, NM(731), SITE(178841)); Value r_110341 = get(self, NM(158), SITE(178842));
if ((!truthy(get(self, NM(2166), SITE(178843))) && ({ Value t270281 = call(r_110341, undefined, nullptr, uint32_t(0)); less(t270281, Value(({ double t270280 = (({ Value t270279 = get(S37_110339, NM(4183), SITE(178844)); (num(t270279) * (1.4 - (0.9 * num(get(D10_110340, NM(949), SITE(178845)))))); }) / 60.0); (t270280 / num(get(S37_110339, NM(2645), SITE(178846)))); })), 0); }))) {
{
Value q2_110353 = call(r_110341, undefined, nullptr, uint32_t(0));
(void)({ const Value t270282 = (less(q2_110353, Value(0.34), 0) ? TX(3520) : (less(q2_110353, Value(0.7), 0) ? TX(152) : TX(5159))); set(self, NM(2166), t270282, SITE(178847)); t270282; });
(void)({ const double t270283 = (0.5 + (0.9 * num(call(r_110341, undefined, nullptr, uint32_t(0))))); set(self, NM(4173), Value(t270283), SITE(178848)); t270283; });
}
}
Value N9_110342 = ({ const Value t270284 = X_110338; ({ const Value t270285[] = {x_110336, Value(Jmax(30.0, (num(v_110337) * 3.0)))}; invoke(t270284, NM(430), SITE(178849), t270285, uint32_t(2)); }); }); Value T6_110343 = get(S37_110339, NM(363), SITE(178850));
double pace5_110344 = 0.0;
{ double j_110354 = 1.0;
for (; (j_110354 <= 4.0); (j_110354 = (j_110354 + 1.0))) {
(void)(pace5_110344 = ({ double t270292 = pace5_110344; (t270292 + (({ Value t270290 = ({ const Value t270287 = X_110338; ({ const Value t270288[] = {get(self, NM(483), SITE(178851)), add(x_110336, Value((({ double t270289 = (num(v_110337) * num(T6_110343)); (t270289 * j_110354); }) / 4.0)))}; invoke(t270287, NM(329), SITE(178852), t270288, uint32_t(2)); }); }); Value t270291 = add(v_110337, Value((1.2 * j_110354))); Jmin(Jmin(num(t270290), num(t270291)), num(get(get(self, NM(763), SITE(178853)), NM(13), SITE(178854)))); }) / 4.0)); }));
} }
Value best2_110345 = Value((-1000000000.0)); Value lane3_110346 = get(self, NM(558), SITE(178855)); Value mine6_110347 = Value((-1000000000.0)); bool hurry_110348 = false;
Value c2_110349 = ({ const Value t270293 = X_110338; ({ const Value t270294[] = {get(X_110338, NM(522), SITE(178856)), add(x_110336, Value((num(v_110337) * 1.6)))}; invoke(t270293, NM(329), SITE(178857), t270294, uint32_t(2)); }); }); double bend4_110350 = ((std::fabs(num(c2_110349)) > (1.0 / 420.0)) ? Jsign(num(c2_110349)) : 0.0);
double door4_110351 = (-1.0);
if ((less(get(self, NM(4174), SITE(178858)), Value(0.0), 2) && less(get(D10_110340, NM(473), SITE(178859)), Value(0.35), 1))) {
{ double i_110355 = 0.0;
for (; ({ double t270296 = i_110355; less(Value(t270296), get(H6_110335, NM(146), SITE(178860)), 0); }); (i_110355 = (i_110355 + 1.0))) {
{
Value b_110356 = ({ Value t270297 = get(H6_110335, NM(300), SITE(178861)); element(t270297, i_110355); });
if (truthy(({ const bool t270298 = (!truthy(get(b_110356, NM(4073), SITE(178862))) || equal(b_110356, self)); t270298 ? Value(t270298) : get(b_110356, NM(590), SITE(178863)); }))) {
continue;
}
double g_110357 = ({ double t270301 = ({ Value t270299 = get(self, NM(78), SITE(178864)); (num(t270299) - num(get(b_110356, NM(78), SITE(178865)))); }); (t270301 - (num(({ Value t270300 = get(b_110356, NM(59), SITE(178866)); add(t270300, get(self, NM(59), SITE(178867))); })) / 2.0)); }); double u_110358 = (num(get(b_110356, NM(188), SITE(178868))) - num(v_110337));
if (((((g_110357 > (7.0 + (u_110358 * 1.5))) && (g_110357 < 26.0)) && (u_110358 > 0.4)) && (std::fabs(({ Value t270302 = get(b_110356, NM(8), SITE(178869)); (num(t270302) - num(get(self, NM(8), SITE(178870)))); })) > 1.5))) {
(void)(door4_110351 = Jround((num(get(b_110356, NM(8), SITE(178871))) / 3.7)));
}
}
} }
}
{ double l_110359 = 0.0;
for (; less(Value(l_110359), N9_110342, 0); (l_110359 = (l_110359 + 1.0))) {
{
Value y2_110360 = ({ const Value t270304 = X_110338; ({ const Value t270305[] = {Value(l_110359), add(x_110336, v_110337)}; invoke(t270304, NM(8), SITE(178872), t270305, uint32_t(2)); }); });
Value val_110361 = ({ const Value t270306 = self; ({ const Value t270307[] = {H6_110335, Value(l_110359), y2_110360, x_110336, Value(0.0), Value(0.0), Value(pace5_110344), T6_110343, N9_110342, Value(2.0)}; invoke(t270306, NM(219), SITE(178873), t270307, uint32_t(10)); }); });
{ double i_110362 = 0.0;
for (; ({ double t270309 = i_110362; less(Value(t270309), get(H6_110335, NM(146), SITE(178874)), 0); }); (i_110362 = (i_110362 + 1.0))) {
{
Value b_110363 = ({ Value t270310 = get(H6_110335, NM(300), SITE(178875)); element(t270310, i_110362); }); double ds_110364 = ({ Value t270311 = get(b_110363, NM(78), SITE(178876)); (num(t270311) - num(get(self, NM(78), SITE(178877)))); });
if (truthy(({ const Value t270317 = ({ const Value t270316 = ({ const Value t270314 = ({ const Value t270313 = ({ const Value t270312 = get(b_110363, NM(4073), SITE(178878)); !truthy(t270312) ? t270312 : Value(!truthy(get(b_110363, NM(590), SITE(178879)))); }); !truthy(t270313) ? t270313 : Value((ds_110364 > 6.0)); }); !truthy(t270314) ? t270314 : Value((ds_110364 < 55.0)); }); !truthy(t270316) ? t270316 : Value(({ Value t270315 = get(b_110363, NM(188), SITE(178880)); less(t270315, Value((num(v_110337) - 3.0)), 1); })); }); !truthy(t270317) ? t270317 : Value((std::fabs((num(get(b_110363, NM(8), SITE(178881))) - num(y2_110360))) < 1.2)); }))) {
(void)(val_110361 = add(val_110361, Value(2.5)));
}
}
} }
(void)(val_110361 = Value(({ Value t270318 = val_110361; (num(t270318) - (0.5 * std::fabs((num(y2_110360) - num(get(self, NM(8), SITE(178882))))))); })));
if (({ double t270319 = l_110359; !equal(Value(t270319), get(self, NM(558), SITE(178883))); })) {
(void)(val_110361 = Value(({ Value t270320 = val_110361; (num(t270320) - (2.0 + (5.0 * (1.0 - num(get(D10_110340, NM(2901), SITE(178884))))))); })));
}
if (truthy(({ const double t270321 = bend4_110350; !truthy(t270321) ? Value(t270321) : Value(less(N9_110342, Value(1.0), 1)); }))) {
(void)(val_110361 = ({ Value t270323 = val_110361; add(t270323, Value((({ double t270322 = l_110359; (t270322 == ((bend4_110350 > 0.0) ? 0.0 : (num(N9_110342) - 1.0))); }) ? 2.5 : 0.0))); }));
}
if (({ double t270324 = l_110359; (t270324 == door4_110351); })) {
(void)(val_110361 = ({ Value t270325 = val_110361; add(t270325, Value((9.0 * num(get(D10_110340, NM(473), SITE(178885)))))); }));
}
if (({ double t270329 = l_110359; less(Value(t270329), ({ Value t270328 = get(X_110338, NM(125), SITE(178886)); element(t270328, ({ const Value t270326 = X_110338; ({ const Value t270327[] = {x_110336}; invoke(t270326, NM(164), SITE(178887), t270327, uint32_t(1)); }); })); }), 3); })) {
(void)(val_110361 = Value((num(val_110361) - 1.5)));
}
if (({ double t270330 = l_110359; equal(Value(t270330), get(self, NM(558), SITE(178888))); })) {
{
(void)(mine6_110347 = val_110361);
(void)(hurry_110348 = ({ Value t270331 = get(self, NM(1104), SITE(178889)); less(t270331, Value(G.SOON4_5372), 0); }));
}
} else {
if ((({ Value t270332 = val_110361; less(t270332, best2_110345, 2); }) || !truthy(({ const Value t270333 = self; ({ const Value t270334[] = {H6_110335, y2_110360, v_110337}; invoke(t270333, NM(199), SITE(178890), t270334, uint32_t(3)); }); })))) {
continue;
}
}
if (({ Value t270335 = val_110361; less(t270335, best2_110345, 1); })) {
{
(void)(best2_110345 = val_110361);
(void)(lane3_110346 = Value(l_110359));
}
}
}
} }
if (less(get(self, NM(558), SITE(178891)), N9_110342, 3)) {
{
if (less(lane3_110346, N9_110342, 3)) {
(void)(lane3_110346 = Value((num(N9_110342) - 1.0)));
}
}
} else {
if ((({ Value t270336 = lane3_110346; !equal(t270336, get(self, NM(558), SITE(178892))); }) && ({ Value t270338 = best2_110345; less(t270338, ({ Value t270337 = mine6_110347; add(t270337, Value((hurry_110348 ? 0.0 : 2.0))); }), 0); }))) {
(void)(lane3_110346 = get(self, NM(558), SITE(178893)));
}
}
if ((({ Value t270339 = lane3_110346; equal(t270339, Value(door4_110351)); }) && ({ Value t270340 = lane3_110346; !equal(t270340, get(self, NM(558), SITE(178894))); }))) {
(void)({ const double t270341 = 9.0; set(self, NM(4174), Value(t270341), SITE(178895)); t270341; });
}
(void)({ const Value t270342 = lane3_110346; set(self, NM(558), t270342, SITE(178896)); t270342; });
Value y_110352 = add(({ Value t270345 = ({ const Value t270343 = X_110338; ({ const Value t270344[] = {lane3_110346, add(x_110336, Value((num(v_110337) * 0.5)))}; invoke(t270343, NM(8), SITE(178897), t270344, uint32_t(2)); }); }); add(t270345, get(self, NM(605), SITE(178898))); }), Value((truthy(bend4_110350) ? ((-bend4_110350) * 0.35) : 0.0)));
if (equal(get(self, NM(154), SITE(178899)), null)) {
{
Value z_110365 = ({ const Value t270346 = self; ({ const Value t270347[] = {H6_110335, x_110336, v_110337, y_110352}; invoke(t270346, NM(2417), SITE(178900), t270347, uint32_t(4)); }); });
if (!equal(z_110365, null)) {
(void)(y_110352 = z_110365);
}
}
}
{ double i_110366 = 0.0;
for (; ({ double t270349 = i_110366; less(Value(t270349), get(H6_110335, NM(146), SITE(178901)), 0); }); (i_110366 = (i_110366 + 1.0))) {
{
Value b_110367 = ({ Value t270350 = get(H6_110335, NM(300), SITE(178902)); element(t270350, i_110366); });
if ((equal(b_110367, self) || ({ double t270353 = std::fabs(({ Value t270351 = get(b_110367, NM(78), SITE(178903)); (num(t270351) - num(get(self, NM(78), SITE(178904)))); })); (t270353 > ((num(({ Value t270352 = get(b_110367, NM(59), SITE(178905)); add(t270352, get(self, NM(59), SITE(178906))); })) / 2.0) + 1.5)); }))) {
continue;
}
double d_110368 = ({ Value t270354 = get(self, NM(8), SITE(178907)); (num(t270354) - num(get(b_110367, NM(8), SITE(178908)))); }); double a2_110369 = (std::fabs(d_110368) - (num(({ Value t270355 = get(b_110367, NM(4), SITE(178909)); add(t270355, get(self, NM(4), SITE(178910))); })) / 2.0));
if (((a2_110369 < 0.7) && (a2_110369 > (-0.5)))) {
{
Value to2_110370 = ({ Value t270357 = get(b_110367, NM(8), SITE(178911)); add(t270357, Value((Jsign(d_110368) * ((num(({ Value t270356 = get(b_110367, NM(4), SITE(178912)); add(t270356, get(self, NM(4), SITE(178913))); })) / 2.0) + 0.75)))); });
if ((((num(to2_110370) - num(y_110352)) * d_110368) > 0.0)) {
(void)(y_110352 = to2_110370);
}
}
}
}
} }
(void)({ const Value t270358 = y_110352; set(self, NM(573), t270358, SITE(178914)); t270358; });
return undefined;
}
// ranks 164568
Value w19418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value O2_110557 = get(self, NM(3658), SITE(179669));
{ double i_110558 = 1.0;
for (; ({ double t271047 = i_110558; less(Value(t271047), lengthOf(O2_110557, SITE(179670)), 0); }); (i_110558 = (i_110558 + 1.0))) {
{
Value o_110559 = element(O2_110557, i_110558); Value k_110560 = ({ const Value t271048 = self; ({ const Value t271049[] = {o_110559}; invoke(t271048, NM(214), SITE(179671), t271049, uint32_t(1)); }); });
double j_110561 = (i_110558 - 1.0);
while (((j_110561 >= 0.0) && less(({ const Value t271050 = self; ({ const Value t271051[] = {element(O2_110557, j_110561)}; invoke(t271050, NM(214), SITE(179672), t271051, uint32_t(1)); }); }), k_110560, 0))) {
{
(void)({ double t271053 = (j_110561 + 1.0); ({ const Value t271052 = element(O2_110557, j_110561); put(O2_110557, Value(t271053), t271052); t271052; }); });
(j_110561 = (j_110561 - 1.0));
}
}
(void)({ const Value t271054 = o_110559; put(O2_110557, Value((j_110561 + 1.0)), t271054); t271054; });
}
} }
return undefined;
}
// only 165258
Value w19466(const Call& c) { (void)c;     Value x_110637 = c[0]; 
return Value(!truthy(get(get(x_110637, NM(78), SITE(179868)), NM(2230), SITE(179869))));
}
// none 165329
Value w19489(const Call& c) { (void)c;      
return TX(15104);
}
// lines 165413
Value w19514(const Call& c) { Globals& G = *now_; (void)c;     Value x_110676 = c[0]; 
return ({ Arr* t271183 = array(10); t271183->push(listed({TX(2), TX(15195)})); t271183->push(listed({TX(3123), TX(15196), TX(14948)})); t271183->push(listed({TX(14942), TX(15197), TX(15034)})); t271183->push(listed({TX(3123), TX(15198), TX(14948)})); t271183->push(listed({TX(3122), TX(14953), TX(15199)})); t271183->push(listed({TX(2), TX(15200)})); t271183->push(listed({TX(15201), TX(15202), TX(15007)})); t271183->push(listed({TX(2), TX(15203), TX(15204)})); spread(t271183, (truthy(({ const Value t271186 = get(x_110676, NM(485), SITE(179912)); !truthy(t271186) ? t271186 : get(x_110676, NM(363), SITE(179913)); })) ? listed({listed({TX(2), glue({TX(15205), ({ const Value t271184[] = {get(x_110676, NM(485), SITE(179910))}; call(G.sec4_5407, undefined, t271184, uint32_t(1)); }), TX(15206), ({ const Value t271185[] = {get(x_110676, NM(363), SITE(179911))}; call(G.sec4_5407, undefined, t271185, uint32_t(1)); }), TX(15207)})})}) : Value(array()))); t271183->push(listed({TX(14942), TX(15208), TX(15209)})); Value{t271183}; });
}
// tease 165596
Value w19573(const Call& c) { (void)c;      
return TX(15421);
}
// with 165875
Value w19644(const Call& c) { (void)c;     Value x_110810 = c[0]; 
return made(SHAPE(2718), {glue({TX(2555), (equal(get(get(get(x_110810, NM(78), SITE(180081)), NM(2156), SITE(180082)), NM(76), SITE(180083)), TX(3200)) ? TX(15733) : TX(2)), (equal(get(get(x_110810, NM(202), SITE(180084)), NM(2154), SITE(180085)), TX(3196)) ? TX(15734) : TX(2))})});
}
// log 165955
Value w19673(const Call& c) { (void)c;      
return TX(15859);
}
// function 166036
Value w19698(const Call& c) { (void)c;     Value x_110854 = c[0]; 
return ({ const bool t271319 = less(get(x_110854, NM(146), SITE(180182)), Value(30.0), 1); !t271319 ? Value(t271319) : get(get(x_110854, NM(202), SITE(180183)), NM(2177), SITE(180184)); });
}
// lines 166297
Value w19722(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15890)}), listed({TX(3210), TX(15891)}), listed({TX(3210), TX(15892)})});
}
// function 167317
Value w19894(const Call& c) { (void)c;     Value x_111192 = c[0]; 
return Value(!equal(x_111192, TX(64)));
}
// classFor 167417
Value w19904(const Call& c) { (void)c;     Value s2_111213 = c[0]; 
Value c2_111214 = ({ const Value t271925 = element(({ const Value t271923 = ({ const Value t271921 = ({ const Value t271919 = get(s2_111213, NM(1503), SITE(180609)); ({ const Value t271920[] = {Value(function(w19905, "", 1, {}, 2))}; invoke(t271919, NM(53), SITE(180610), t271920, uint32_t(1)); }); }); ({ const Value t271922[] = {Value(function(w19906, "", 1, {}, 2))}; invoke(t271921, NM(16), SITE(180611), t271922, uint32_t(1)); }); }); ({ const Value t271924[] = {Value(function(w19907, "", 2, {}, 2))}; invoke(t271923, NM(68), SITE(180612), t271924, uint32_t(1)); }); }), 0.0); !t271925.none() ? t271925 : Value(15.0); });
return (less(c2_111214, Value(11.6), 0) ? TX(3858) : (less(c2_111214, Value(13.6), 0) ? TX(3618) : TX(15947)));
}
// function 167484
Value w19950(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111245 = c.fn->held_()[0];  Value c2_111246 = c[0]; 
return ({ const Value t271972[] = {s2_111245, c2_111246}; call(G.fit2_5631, undefined, t271972, uint32_t(2)); });
}
// function 167696
Value w20016(const Call& c) { Globals& G = *now_; (void)c;     Value f3_111332 = c[0]; 
return Value(less(get(element(G.FAULTS_5485, f3_111332), NM(564), SITE(180843)), Value(0.1), 1));
}
// level 168407
Value w20088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111562 = c[0]; Value v_111563 = c[1]; 
(void)({ const Value t273225[] = {s2_111562}; call(G.free2_5640, undefined, t273225, uint32_t(1)); });
(void)({ const Value t273227 = ({ const Value t273226[] = {Value(num(v_111563)), Value(0.0), Value(4.0)}; call(G.clamp39_5448, undefined, t273226, uint32_t(3)); }); set(s2_111562, NM(465), t273227, SITE(181610)); t273227; });
return undefined;
}
// function 169582
Value w20192(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111764 = c[0]; 
return ({ const Value t273716[] = {glue({TX(16305), ({ const Value t273717[] = {get(c2_111764, NM(141), SITE(182121))}; call(G.the_5473, undefined, t273717, uint32_t(1)); })}), listed({TX(16306), get(c2_111764, NM(50), SITE(182122))}), made(SHAPE(2761), {Value(G.RUNIN_5515), glue({Value(Jround((800.0 - num(get(c2_111764, NM(1607), SITE(182123)))))), TX(16307)}), Value(1.0)})}; call(G.ch_5709, undefined, t273716, uint32_t(3)); });
}
// function 169682
Value w20246(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111868 = c.fn->held_()[0]; const Value c2_111871 = c.fn->held_()[1];  Value x_111889 = c[0]; 
return ({ const Value t274544[] = {s2_111868, c2_111871, x_111889, Value(false)}; call(G.spell2_5596, undefined, t274544, uint32_t(4)); });
}
// function 169688
Value w20250(const Call& c) { (void)c;     Value x_111895 = c[0]; 
return get(get(x_111895, NM(763), SITE(182914)), NM(564), SITE(182915));
}
// function 169716
Value w20272(const Call& c) { (void)c;     Value x_111928 = c[0]; 
return ({ const Value t274627 = ({ const Value t274623 = ({ const Value t274622 = get(x_111928, NM(763), SITE(183010)); !truthy(t274622) ? t274622 : Value(!truthy(get(get(x_111928, NM(763), SITE(183011)), NM(1081), SITE(183012)))); }); !truthy(t274623) ? t274623 : Value(!truthy(get(get(x_111928, NM(763), SITE(183013)), NM(266), SITE(183014)))); }); !truthy(t274627) ? t274627 : ({ const bool t274626 = !truthy(get(get(x_111928, NM(265), SITE(183015)), NM(742), SITE(183016))); t274626 ? Value(t274626) : ({ const Value t274624 = regex(TX(16301), ""); ({ const Value t274625[] = {get(get(x_111928, NM(265), SITE(183017)), NM(742), SITE(183018))}; invoke(t274624, NM(231), SITE(183019), t274625, uint32_t(1)); }); }); }); });
}
// wayTick 169890
Value w20353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_112081 = c[0]; Value t_112082 = c[1]; 
Value N9_112083 = ({ Value t275044; t275044 = ({ const Value t275046 = get(({ const Value t275045 = get(self, NM(3778), SITE(183513)); invoke(t275045, NM(3771), SITE(183514), nullptr, uint32_t(0)); }), NM(2495), SITE(183515)); if (t275046.none()) goto L275043; get(t275046, NM(586), SITE(183516)); }); L275043: t275044; });
if (truthy(({ const bool t275047 = !truthy(N9_112083); t275047 ? Value(t275047) : get(r_112081, NM(2196), SITE(183517)); }))) {
return undefined;
}
if ((equal(get(N9_112083, NM(1865), SITE(183518)), TX(2865)) || equal(get(N9_112083, NM(1865), SITE(183519)), TX(2864)))) {
{
if (!truthy(get(r_112081, NM(3110), SITE(183520)))) {
{
(void)({ const bool t275048 = true; set(r_112081, NM(3110), Value(t275048), SITE(183521)); t275048; });
(void)({ Value t275050; t275050 = ({ const Value t275051 = r_112081; const Value t275052 = get(t275051, NM(2982), SITE(183522)); if (t275052.none()) goto L275049; call(t275052, t275051, nullptr, uint32_t(0)); }); L275049: t275050; });
}
}
if (equal(get(N9_112083, NM(1865), SITE(183523)), TX(2865))) {
(void)({ const double t275055 = ({ Value t275054 = get(r_112081, NM(113), SITE(183524)); Jmin(num(t275054), num(({ const Value t275053 = get(self, NM(3778), SITE(183525)); invoke(t275053, NM(4227), SITE(183526), nullptr, uint32_t(0)); }))); }); set(r_112081, NM(113), Value(t275055), SITE(183527)); t275055; });
}
}
}
if (truthy(({ const Value t275058 = get(N9_112083, NM(2012), SITE(183528)); !truthy(t275058) ? t275058 : ({ const bool t275057 = !truthy(get(r_112081, NM(1272), SITE(183529))); t275057 ? Value(t275057) : ({ const Value t275056 = get(get(N9_112083, NM(2012), SITE(183530)), NM(2328), SITE(183531)); !truthy(t275056) ? t275056 : Value(!truthy(get(r_112081, NM(2328), SITE(183532)))); }); }); }))) {
{
(void)({ const bool t275059 = true; set(r_112081, NM(1272), Value(t275059), SITE(183533)); t275059; });
(void)({ const bool t275060 = !!truthy(get(get(N9_112083, NM(2012), SITE(183534)), NM(2328), SITE(183535))); set(r_112081, NM(2328), Value(t275060), SITE(183536)); t275060; });
(void)({ Value t275062; t275062 = ({ const Value t275063 = r_112081; const Value t275064 = get(t275063, NM(1554), SITE(183537)); if (t275064.none()) goto L275061; ({ const Value t275065[] = {({ const Value t275066 = self; ({ const Value t275067[] = {r_112081, t_112082}; invoke(t275066, NM(4228), SITE(183538), t275067, uint32_t(2)); }); })}; call(t275064, t275063, t275065, uint32_t(1)); }); }); L275061: t275062; });
}
}
return undefined;
}
// hit3 170041
Value w20372(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_112132 = c.fn->held_()[0];  Value k_112147 = c[0]; 
if (truthy(({ const Value t275343 = get(r_112132, NM(2081), SITE(183862)); ({ const Value t275344[] = {k_112147}; invoke(t275343, NM(58), SITE(183863), t275344, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t275345 = get(r_112132, NM(2081), SITE(183864)); ({ const Value t275346[] = {k_112147}; invoke(t275345, NM(241), SITE(183865), t275346, uint32_t(1)); }); });
Value x_112148 = ({ Value t275348; t275348 = ({ const Value t275349 = get(get(r_112132, NM(1720), SITE(183866)), NM(2115), SITE(183867)); if (t275349.none()) goto L275347; ({ const Value t275350[] = {Value(function(w20373, "", 1, {k_112147}, 2))}; invoke(t275349, NM(381), SITE(183868), t275350, uint32_t(1)); }); }); L275347: t275348; });
if (truthy(x_112148)) {
{
(void)({ const bool t275351 = true; set(x_112148, NM(2196), Value(t275351), SITE(183869)); t275351; });
(void)({ const Value t275352 = get(self, NM(3778), SITE(183870)); ({ const Value t275353[] = {get(x_112148, NM(153), SITE(183871)), TX(5238), Value(6000.0)}; invoke(t275352, NM(1135), SITE(183872), t275353, uint32_t(3)); }); });
}
}
return undefined;
}
// fuel 170094
Value w20375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_112153 = c[0]; 
return Value(({ Value t275382 = get(({ const Value t275377[] = {get(({ Value t275378 = get(get(self, NM(3778), SITE(183894)), NM(1503), SITE(183895)); element(t275378, get(get(r_112153, NM(1099), SITE(183896)), NM(141), SITE(183897))); }), NM(1230), SITE(183898))}; call(G.tankOf_27, undefined, t275377, uint32_t(1)); }), NM(251), SITE(183899)); Jmin(num(t275382), num(({ const Value t275381 = get(get(r_112153, NM(1099), SITE(183900)), NM(478), SITE(183901)); !t275381.none() ? t275381 : Value((num(get(({ const Value t275379[] = {get(({ Value t275380 = get(get(self, NM(3778), SITE(183902)), NM(1503), SITE(183903)); element(t275380, get(get(r_112153, NM(1099), SITE(183904)), NM(141), SITE(183905))); }), NM(1230), SITE(183906))}; call(G.tankOf_27, undefined, t275379, uint32_t(1)); }), NM(251), SITE(183907))) * 0.35)); }))); }));
}
// OWNED 172674
Value w20740(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5901;
}
// function 175900
Value w21103(const Call& c) { Globals& G = *now_; (void)c;     Value t_113890 = c[0]; 
return Value((num(t_113890) - G.HALF9_6011));
}
// function 176450
Value w21189(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114104 = c[0]; 
const Value t280312 = c2_114104; needObject(t280312); Value P15_114105 = get(t280312, NM(832), SITE(187743)); Value w_114106 = ({ const Value t280313[] = {TX(3123), get(P15_114105, NM(485), SITE(187744))}; construct(G.Way2_5779, t280313, uint32_t(2)); });
(void)({ const Value t280322 = ({ const Value t280320 = ({ const Value t280318 = ({ const Value t280316 = ({ const Value t280314 = w_114106; ({ const Value t280315[] = {Value((-1.0))}; invoke(t280314, NM(838), SITE(187745), t280315, uint32_t(1)); }); }); ({ const Value t280317[] = {TX(70), Value(3.0)}; invoke(t280316, NM(1093), SITE(187746), t280317, uint32_t(2)); }); }); ({ const Value t280319[] = {TX(70), Value(1.2), made(SHAPE(1009), {made(SHAPE(1033), {Value(0.5)})})}; invoke(t280318, NM(1093), SITE(187747), t280319, uint32_t(3)); }); }); ({ const Value t280321[] = {TX(1113), Value(2.6), made(SHAPE(1009), {made(SHAPE(1033), {Value(0.4)})})}; invoke(t280320, NM(1093), SITE(187748), t280321, uint32_t(3)); }); }); invoke(t280322, NM(76), SITE(187749), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {Value(10.0), listed({listed({Value(4.4), TX(3123), TX(17244)})}), Value(array()), Value(function(w21190, "at", 1, {P15_114105, w_114106}, 0))});
}
// function 176590
Value w21234(const Call& c) { (void)c;     Value c2_114231 = c[0]; 
return Value((less(get(c2_114231, NM(133), SITE(187995)), Value(1.0), 3) && less(get(c2_114231, NM(133), SITE(187996)), Value(4.0), 0)));
}
// function 177207
Value w21316(const Call& c) { (void)c;   const Value v_114431 = c.fn->held_()[0]; const Value s2_114436 = c.fn->held_()[1]; const Value g_114434 = c.fn->held_()[2]; const Value p_114435 = c.fn->held_()[3];   
(void)({ const bool t281272 = true; set(v_114431, NM(1097), Value(t281272), SITE(188560)); t281272; });
for (Walk t281273(listed({s2_114436, g_114434, p_114435})); t281273.next();) { Value q2_114442 = t281273.now();
{ try {
(void)({ Value t281276; t281276 = ({ const Value t281277 = q2_114442; if (t281277.none()) goto L281275; invoke(t281277, NM(3811), SITE(188561), nullptr, uint32_t(0)); }); L281275: t281276; });
}
 catch (Thrown& t281274) { (void)t281274; 
} }
}
return undefined;
}
// constructor 177350
Value w21330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_114478 = c[0]; Value t281419 = c[1]; if (t281419.undef()) t281419 = Value(object()); Value host5_114479 = t281419; 
(void)({ const Value t281421 = (truthy(el2_114478) ? ({ const Value t281420[] = {el2_114478}; construct(G.Surface_52, t281420, uint32_t(1)); }) : null); set(self, NM(78), t281421, SITE(188719)); t281421; });
(void)({ const Value t281422 = host5_114479; set(self, NM(2378), t281422, SITE(188720)); t281422; });
(void)({ const Value t281428 = ({ const Value t281427 = ({ Value t281424; t281424 = ({ const Value t281425 = host5_114479; const Value t281426 = get(t281425, NM(775), SITE(188721)); if (t281426.none()) goto L281423; call(t281426, t281425, nullptr, uint32_t(0)); }); L281423: t281424; }); truthy(t281427) ? t281427 : Value(object()); }); set(self, NM(2795), t281428, SITE(188722)); t281428; });
(void)({ const double t281429 = 0.0; set(self, NM(153), Value(t281429), SITE(188723)); t281429; });
(void)({ const Value t281430 = made(SHAPE(2924), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1455), t281430, SITE(188724)); t281430; });
(void)({ const Value t281431 = null; set(self, NM(543), t281431, SITE(188725)); t281431; });
(void)({ const Value t281432 = construct(G.ShopCar_5757, nullptr, uint32_t(0)); set(self, NM(1099), t281432, SITE(188726)); t281432; });
(void)({ const Value t281433 = construct(G.Hall_5764, nullptr, uint32_t(0)); set(self, NM(1690), t281433, SITE(188727)); t281433; });
(void)({ const Value t281434 = Value(object()); set(self, NM(1402), t281434, SITE(188728)); t281434; });
(void)({ const Value t281435 = null; set(self, NM(2198), t281435, SITE(188729)); t281435; });
(void)({ const Value t281436 = null; set(self, NM(430), t281436, SITE(188730)); t281436; });
(void)({ const double t281437 = 2.0; set(self, NM(2540), Value(t281437), SITE(188731)); t281437; });
(void)({ const Value t281438 = Value(object()); set(self, NM(4140), t281438, SITE(188732)); t281438; });
(void)({ const double t281439 = 0.0; set(self, NM(3875), Value(t281439), SITE(188733)); t281439; });
return self;
}
// function 177952
Value w21431(const Call& c) { (void)c;     Value p2_114797 = c[0]; 
for (Walk t282639(listed({Value(0.03), Value(0.022), Value(0.014)})); t282639.next();) { Value r_114798 = t282639.now();
(void)({ const Value t282640 = p2_114797; ({ const Value t282641[] = {Value(0.0), Value(0.0), Value((num(r_114798) * 0.72)), r_114798, Value(0.0), TX(17308), Value(0.006)}; invoke(t282640, NM(247), SITE(189967), t282641, uint32_t(7)); }); });
}
return undefined;
}
// function 178062
Value w21463(const Call& c) { (void)c;   const Value id_114841 = c.fn->held_()[0];  Value q2_114852 = c[0]; 
return Value(({ Value t282850 = get(q2_114852, NM(50), SITE(190170)); equal(t282850, Value(num(id_114841))); }));
}
// function 178309
Value w21508(const Call& c) { (void)c;   const Value c2_114963 = c.fn->held_()[0];  Value p_114977 = c[0]; 
Value G21_114978 = get(c2_114963, NM(468), SITE(190428));
for (Walk t283139(listed({get(G21_114978, NM(694), SITE(190429)), get(G21_114978, NM(387), SITE(190430))})); t283139.next();) { Value w_114979 = t283139.now();
{ double n3_114980 = 0.0;
for (; (n3_114980 < 22.0); (n3_114980 = (n3_114980 + 1.0))) {
{
double a2_114981 = ({ double t283143 = ({ Value t283141 = get(w_114979, NM(7), SITE(190431)); (num(t283141) - (num(get(w_114979, NM(158), SITE(190432))) * 1.15)); }); (t283143 + ((({ double t283142 = n3_114980; (t283142 * num(get(w_114979, NM(158), SITE(190433)))); }) * 2.3) / 21.0)); }); double h4_114982 = (0.1 + (0.16 * std::fabs(std::sin((n3_114980 * 7.3)))));
(void)({ const Value t283144 = p_114977; ({ const Value t283145[] = {listed({listed({Value(a2_114981), Value(0.0)}), listed({Value((a2_114981 + (0.03 * std::sin((n3_114980 * 5.0))))), Value(h4_114982)})}), (truthy(Jmod(n3_114980, 3.0)) ? TX(17351) : TX(17352)), Value(0.012)}; invoke(t283144, NM(204), SITE(190434), t283145, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// round 178448
Value w21525(const Call& c) { Globals& G = *now_; (void)c;     Value d_115018 = c[0]; 
return made(SHAPE(2879), {TX(17357), listed({({ const Value t283193[] = {d_115018, Value(function(w21526, "", 1, {d_115018}, 2))}; call(G.scene2_6095, undefined, t283193, uint32_t(2)); })})});
}
// sec6 178547
Value w21542(const Call& c) { (void)c;     Value v_115056 = c[0]; 
return ({ const Value t283242 = Value(num(v_115056)); ({ const Value t283243[] = {Value(3.0)}; invoke(t283242, NM(195), SITE(190511), t283243, uint32_t(1)); }); });
}
// tyre2 178956
Value f21613(double a2_115250, double r_115251, double n3_115252, Value p_115245, Value cream_115248, Value red_115247, Value o_115246) { Globals& G = *now_; 
(void)({ const Value t283748 = p_115245; ({ const Value t283749[] = {Value(a2_115250), Value(r_115251), Value(r_115251), TX(6010)}; invoke(t283748, NM(143), SITE(190889), t283749, uint32_t(4)); }); });
(void)({ const Value t283750 = p_115245; ({ const Value t283751[] = {Value(a2_115250), Value(r_115251), Value((r_115251 * 0.62)), cream_115248}; invoke(t283750, NM(143), SITE(190890), t283751, uint32_t(4)); }); });
(void)({ const Value t283752 = p_115245; ({ const Value t283753[] = {Value(a2_115250), Value(r_115251), Value((r_115251 * 0.5)), TX(17413), Value(0.0)}; invoke(t283752, NM(143), SITE(190891), t283753, uint32_t(5)); }); });
(void)({ const Value t283754 = p_115245; ({ const Value t283755[] = {Value(a2_115250), Value(r_115251), Value((r_115251 * 0.2)), red_115247}; invoke(t283754, NM(143), SITE(190892), t283755, uint32_t(4)); }); });
if (!truthy(get(o_115246, NM(138), SITE(190893)))) {
{ double i_115253 = 0.0;
for (; (i_115253 < n3_115252); (i_115253 = (i_115253 + 1.0))) {
{
double e_115254 = ({ double t283757 = (i_115253 / n3_115252); (t283757 * num(G.TAU82_6133)); });
(void)({ const Value t283758 = p_115245; ({ const Value t283759[] = {listed({listed({Value((a2_115250 + ((std::cos(e_115254) * r_115251) * 0.84))), Value((r_115251 + ((std::sin(e_115254) * r_115251) * 0.84)))}), listed({Value((a2_115250 + ((std::cos((e_115254 + 0.12)) * r_115251) * 0.99))), Value((r_115251 + ((std::sin((e_115254 + 0.12)) * r_115251) * 0.99)))})}), TX(17414), Value((r_115251 * 0.07))}; invoke(t283758, NM(204), SITE(190894), t283759, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// still 179706
Value w21710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t284839 = ({ Value t284836; t284836 = ({ const Value t284837 = get(self, NM(3778), SITE(191494)); const Value t284838 = get(t284837, NM(2540), SITE(191495)); if (t284838.none()) goto L284835; call(t284838, t284837, nullptr, uint32_t(0)); }); L284835: t284836; }); !t284839.none() ? t284839 : Value(2.0); })));
}
// key 180408
Value w21773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_116042 = ({ const Value t285914 = get(get(self, NM(3878), SITE(192547)), NM(2227), SITE(192548)); truthy(t285914) ? t285914 : Value(0.0); }); double turn7_116043 = (truthy(get(self, NM(4318), SITE(192549))) ? 1.0 : 0.0);
(void)({ const Value t285918 = (truthy(get(self, NM(562), SITE(192552))) ? Value(0.0) : ({ Value t285917 = ({ const Value t285915 = get(self, NM(1268), SITE(192550)); truthy(t285915) ? t285915 : Value(0.0); }); add(t285917, Value(((turn7_116043 - num(({ const Value t285916 = get(self, NM(1268), SITE(192551)); truthy(t285916) ? t285916 : Value(0.0); }))) * 0.3))); })); set(self, NM(1268), t285918, SITE(192553)); t285918; });
Value q2_116044 = get(self, NM(1268), SITE(192554)); double z_116045 = (0.012 * num(a2_116042));
(void)({ const Value t285919 = self; ({ const Value t285920[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t285919, NM(4329), SITE(192555), t285920, uint32_t(6)); }); });
(void)({ const Value t285921 = self; ({ const Value t285922[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t285921, NM(4329), SITE(192556), t285922, uint32_t(6)); }); });
for (Walk t285923(listed({Value(0.0), Value(0.004), Value(0.008)})); t285923.next();) { Value e_116046 = t285923.now();
(void)({ const Value t285924 = self; ({ const Value t285925[] = {Value(0.0), add(e_116046, Value(z_116045)), Value(function(w21774, "", 1, {e_116046, q2_116044}, 2))}; invoke(t285924, NM(1265), SITE(192557), t285925, uint32_t(3)); }); });
}
(void)({ const Value t285926 = self; ({ const Value t285927[] = {Value(0.0), Value((0.006 + z_116045)), Value(function(w21776, "", 1, {}, 2))}; invoke(t285926, NM(1265), SITE(192558), t285927, uint32_t(3)); }); });
(void)({ const Value t285928 = self; ({ const Value t285929[] = {Value(0.0), Value((0.007 + z_116045)), Value(function(w21777, "", 1, {q2_116044}, 2))}; invoke(t285928, NM(1265), SITE(192559), t285929, uint32_t(3)); }); });
return undefined;
}
// splash 181449
Value w21928(const Call& c) { (void)c;     Value p_116633 = c[0]; Value t_116634 = c[1]; Value w_116635 = c[2]; Value n3_116636 = c[3]; Value t287320 = c[4]; if (t287320.undef()) t287320 = Value(5.0); Value seed2_116637 = t287320; 
{ double i_116638 = 0.0;
for (; less(Value(i_116638), n3_116636, 0); (i_116638 = (i_116638 + 1.0))) {
{
const Value t287322 = listOf(f62(t_116634, Value(2.1), Value(i_116638), seed2_116637)); Value u_116639 = element(t287322, 0.0); Value r_116640 = element(t287322, 1.0);
(void)({ const Value t287323 = p_116633; ({ const Value t287324[] = {Value((num(({ const Value t287325[] = {Value(1.0)}; call(r_116640, undefined, t287325, uint32_t(1)); })) * num(w_116635))), Value(((-0.02) - (0.24 * num(({ const Value t287326[] = {Value(2.0)}; call(r_116640, undefined, t287326, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_116639)))), Value((0.004 + (0.012 * num(u_116639)))), Value(0.0), glue({TX(17805), Value((0.42 * (1.0 - num(u_116639)))), TX(22)}), Value(0.006)}; invoke(t287323, NM(247), SITE(193490), t287324, uint32_t(7)); }); });
}
} }
return undefined;
}
// over 183398
Value w22215(const Call& c) { (void)c;     Value p_117567 = c[0]; 
return ({ const Value t289661 = p_117567; ({ const Value t289662[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t289661, NM(240), SITE(194535), t289662, uint32_t(5)); }); });
}
// back 183740
Value w22279(const Call& c) { Globals& G = *now_; (void)c;     Value p_117704 = c[0]; Value w_117705 = c[1]; Value h4_117706 = c[2]; 
(void)({ const Value t290126[] = {p_117704, w_117705, h4_117706, listed({TX(18252), TX(18253)}), made(SHAPE(3057), {TX(18254), listed({TX(5591), TX(18255)})})}; call(G.room7_6347, undefined, t290126, uint32_t(5)); });
{ double y_117707 = 0.12;
for (; (y_117707 < 1.05); (void)(y_117707 = (y_117707 + 0.155))) {
(void)({ const Value t290128 = p_117704; ({ const Value t290129[] = {listed({listed({Value((-0.1)), Value(y_117707)}), listed({add(w_117705, Value(0.1)), Value(y_117707)})}), TX(18256), Value(0.008)}; invoke(t290128, NM(204), SITE(194745), t290129, uint32_t(3)); }); });
} }
{ double a2_117708 = 0.0;
for (; less(Value(a2_117708), w_117705, 0); (void)(a2_117708 = (a2_117708 + 0.31))) {
(void)({ const Value t290131 = p_117704; ({ const Value t290132[] = {listed({listed({Value(a2_117708), Value(0.12)}), listed({Value(a2_117708), Value(1.05)})}), TX(17913), Value(0.008)}; invoke(t290131, NM(204), SITE(194746), t290132, uint32_t(3)); }); });
} }
(void)({ const Value t290133 = p_117704; ({ const Value t290134[] = {Value((-0.1)), Value(1.05), add(w_117705, Value(0.2)), Value(0.05), TX(18257), Value(0.0)}; invoke(t290133, NM(158), SITE(194747), t290134, uint32_t(6)); }); });
(void)({ const Value t290135[] = {p_117704, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(18258), TX(18259)}; call(G.window_2_6345, undefined, t290135, uint32_t(7)); });
(void)({ const Value t290136 = p_117704; ({ const Value t290137[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(18260), Value(0.0)}; invoke(t290136, NM(254), SITE(194748), t290137, uint32_t(3)); }); });
(void)({ const Value t290138 = p_117704; ({ const Value t290139[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(18138), G.INK22_6318, Value(0.02)}; invoke(t290138, NM(158), SITE(194749), t290139, uint32_t(7)); }); });
(void)({ const Value t290140 = p_117704; ({ const Value t290141[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1747), Value(0.012)}; invoke(t290140, NM(204), SITE(194750), t290141, uint32_t(3)); }); });
(void)({ const Value t290142 = p_117704; ({ const Value t290143[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1747), Value(0.012)}; invoke(t290142, NM(204), SITE(194751), t290143, uint32_t(3)); }); });
(void)({ const Value t290144 = p_117704; ({ const Value t290145[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17405), Value(0.02)}; invoke(t290144, NM(204), SITE(194752), t290145, uint32_t(3)); }); });
(void)({ const Value t290146 = p_117704; ({ const Value t290147[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17821), Value(0.02)}; invoke(t290146, NM(204), SITE(194753), t290147, uint32_t(3)); }); });
(void)({ const Value t290148 = p_117704; ({ const Value t290149[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17850)}; invoke(t290148, NM(158), SITE(194754), t290149, uint32_t(5)); }); });
{ double i_117709 = 0.0;
for (; (i_117709 < 7.0); (i_117709 = (i_117709 + 1.0))) {
(void)({ const Value t290151 = p_117704; ({ const Value t290152[] = {Value((4.2 + (i_117709 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t290153 = listed({TX(4434), TX(17825), TX(17365), TX(18261)}); element(t290153, Jmod(i_117709, 4.0)); }), G.INK22_6318, Value(0.006)}; invoke(t290151, NM(158), SITE(194755), t290152, uint32_t(7)); }); });
} }
(void)({ const Value t290154 = p_117704; ({ const Value t290155[] = {Value(5.35), Value(0.0), Value(function(w22280, "", 1, {}, 2))}; invoke(t290154, NM(419), SITE(194756), t290155, uint32_t(3)); }); });
(void)({ const Value t290156 = p_117704; ({ const Value t290157[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5866), G.INK22_6318, Value(0.02)}; invoke(t290156, NM(158), SITE(194757), t290157, uint32_t(7)); }); });
{ double i_117712 = 0.0;
for (; (i_117712 < 9.0); (i_117712 = (i_117712 + 1.0))) {
(void)({ const Value t290159 = p_117704; ({ const Value t290160[] = {listed({listed({Value((3.06 + (i_117712 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_117712 * 0.19))), Value((-0.23))})}), TX(4435), Value(0.02)}; invoke(t290159, NM(204), SITE(194758), t290160, uint32_t(3)); }); });
} }
return undefined;
}
// live 183773
Value w22284(const Call& c) { Globals& G = *now_; (void)c;     Value p_117719 = c[0]; Value t_117720 = c[1]; Value q2_117721 = c[2]; 
(void)({ const Value t290180 = q2_117721; ({ const Value t290181[] = {p_117719, t_117720, TX(3456), Value(3.35), made(SHAPE(3060), {Value((-1.0)), TX(1138), TX(67)})}; invoke(t290180, NM(2149), SITE(194766), t290181, uint32_t(5)); }); });
(void)({ const Value t290182 = q2_117721; ({ const Value t290183[] = {p_117719, t_117720, TX(2555), Value(1.35), made(SHAPE(623), {TX(1113)})}; invoke(t290182, NM(2149), SITE(194767), t290183, uint32_t(5)); }); });
{ double i_117722 = 0.0;
for (; (i_117722 < 6.0); (i_117722 = (i_117722 + 1.0))) {
{
double u_117723 = Jmod(num(({ double t290186 = (num(t_117720) * 0.7); add(Value(t290186), ({ const Value t290185[] = {Value(i_117722), Value(3.0)}; call(G.hash_264, undefined, t290185, uint32_t(2)); })); })), 1.0);
(void)({ const Value t290187 = p_117719; ({ const Value t290188[] = {Value((2.84 + (0.1 * (num(({ const Value t290189[] = {Value(i_117722), Value(1.0)}; call(G.hash_264, undefined, t290189, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_117723))), Value(0.014), Value(0.014), glue({TX(18268), Value((0.8 * (1.0 - u_117723))), TX(22)}), Value(0.0)}; invoke(t290187, NM(158), SITE(194768), t290188, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 183864
Value w22296(const Call& c) { Globals& G = *now_; (void)c;     Value p_117749 = c[0]; Value t_117750 = c[1]; Value q3_117751 = c[2]; 
(void)({ const Value t290317 = q3_117751; ({ const Value t290318[] = {p_117749, t_117750, TX(3210), Value(1.65), made(SHAPE(623), {TX(69)})}; invoke(t290317, NM(2149), SITE(194821), t290318, uint32_t(5)); }); });
(void)({ const Value t290319 = p_117749; ({ const Value t290320[] = {Value(3.2), Value(0.0), Value(function(w22297, "", 1, {}, 2))}; invoke(t290319, NM(419), SITE(194822), t290320, uint32_t(3)); }); });
(void)({ const Value t290321[] = {p_117749, t_117750, Value(3.22), Value(0.86)}; call(G.steam3_6281, undefined, t290321, uint32_t(4)); });
(void)({ const Value t290322 = q3_117751; ({ const Value t290323[] = {p_117749, t_117750, TX(3014), Value(4.05), made(SHAPE(1442), {Value((-1.0)), TX(69)})}; invoke(t290322, NM(2149), SITE(194823), t290323, uint32_t(5)); }); });
Value a2_117752 = ({ const Value t290324 = q3_117751; ({ const Value t290325[] = {p_117749, t_117750, TX(15170), Value(6.7), made(SHAPE(3063), {Value((-1.0)), TX(18301), TX(18301), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t290324, NM(2149), SITE(194824), t290325, uint32_t(6)); }); });
if (!equal(a2_117752, null)) {
{
(void)({ const Value t290326 = p_117749; ({ const Value t290327[] = {a2_117752, Value(0.0), Value(function(w22299, "", 1, {}, 2))}; invoke(t290326, NM(419), SITE(194825), t290327, uint32_t(3)); }); });
}
}
return undefined;
}
// function 183866
Value w22297(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117753 = c[0]; 
(void)({ const Value t290328 = p2_117753; ({ const Value t290329[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(18302), G.INK22_6318, Value(0.02)}; invoke(t290328, NM(158), SITE(194826), t290329, uint32_t(7)); }); });
(void)({ const Value t290330 = p2_117753; ({ const Value t290331[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(18303)}; invoke(t290330, NM(158), SITE(194827), t290331, uint32_t(5)); }); });
(void)({ const Value t290332 = p2_117753; ({ const Value t290333[] = {Value(0.02), Value(0.45), Value(function(w22298, "", 1, {}, 2))}; invoke(t290332, NM(419), SITE(194828), t290333, uint32_t(3)); }); });
return undefined;
}
// over 184308
Value w22372(const Call& c) { (void)c;     Value p_117940 = c[0]; 
for (Walk t290911(listed({Value(2.6), Value(5.0)})); t290911.next();) { Value a2_117941 = t290911.now();
{
(void)({ const Value t290912 = p_117940; ({ const Value t290913[] = {listed({listed({a2_117941, Value(5.0)}), listed({a2_117941, Value(2.62)})}), TX(5866), Value(0.015)}; invoke(t290912, NM(204), SITE(195071), t290913, uint32_t(3)); }); });
(void)({ const Value t290914 = p_117940; ({ const Value t290915[] = {listed({listed({Value((num(a2_117941) - 0.25)), Value(2.48)}), listed({add(a2_117941, Value(0.25)), Value(2.48)}), listed({add(a2_117941, Value(0.11)), Value(2.66)}), listed({Value((num(a2_117941) - 0.11)), Value(2.66)})}), TX(17405)}; invoke(t290914, NM(254), SITE(195072), t290915, uint32_t(2)); }); });
(void)({ const Value t290916 = p_117940; ({ const Value t290917[] = {a2_117941, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t290916, NM(240), SITE(195073), t290917, uint32_t(5)); }); });
}
}
return undefined;
}
// function 184537
Value w22416(const Call& c) { Globals& G = *now_; (void)c;     Value p_118080 = c[0]; Value w_118081 = c[1]; Value h4_118082 = c[2]; 
(void)({ const Value t291187 = p_118080; ({ const Value t291188[] = {Value((-0.1)), Value((-0.1)), add(w_118081, Value(0.2)), add(h4_118082, Value(0.2)), TX(18230), Value(0.0)}; invoke(t291187, NM(158), SITE(195208), t291188, uint32_t(6)); }); });
for (Walk t291189(listed({Value(0.12), Value(0.56)})); t291189.next();) { Value a2_118083 = t291189.now();
(void)({ const Value t291190 = p_118080; ({ const Value t291191[] = {a2_118083, Value((num(h4_118082) * 0.42)), Value(0.34), h4_118082, TX(18439), G.INK22_6318, Value(0.01), Value(0.003)}; invoke(t291190, NM(158), SITE(195209), t291191, uint32_t(8)); }); });
}
(void)({ const Value t291192 = p_118080; ({ const Value t291193[] = {Value((-0.1)), Value((-0.1)), add(w_118081, Value(0.2)), Value((num(h4_118082) * 0.4)), ({ const Value t291194 = p_118080; ({ const Value t291195[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_118082) * 0.3)), listed({Value(0.0), TX(18329)}), listed({Value(1.0), TX(18440)})}; invoke(t291194, NM(266), SITE(195210), t291195, uint32_t(6)); }); }), G.INK22_6318}; invoke(t291192, NM(158), SITE(195211), t291193, uint32_t(6)); }); });
(void)({ const Value t291196 = p_118080; ({ const Value t291197[] = {listed({listed({Value((-0.1)), Value((num(h4_118082) * 0.1))}), listed({add(w_118081, Value(0.1)), Value((num(h4_118082) * 0.1))}), listed({add(w_118081, Value(0.1)), Value((num(h4_118082) * 0.17))}), listed({Value((-0.1)), Value((num(h4_118082) * 0.17))})}), TX(18441), Value(0.0)}; invoke(t291196, NM(254), SITE(195212), t291197, uint32_t(3)); }); });
return undefined;
}
// function 185131
Value w22540(const Call& c) { Globals& G = *now_; (void)c;     Value p_118469 = c[0]; Value w_118470 = c[1]; Value h4_118471 = c[2]; 
(void)({ const Value t292157[] = {p_118469, w_118470, h4_118471, TX(18595)}; call(G.speck2_6373, undefined, t292157, uint32_t(4)); });
return undefined;
}
// function 185704
Value w22633(const Call& c) { Globals& G = *now_; (void)c;   const Value l_118721 = c.fn->held_()[0];  Value p_118724 = c[0]; Value k_118725 = c[1]; 
if (truthy(get(p_118724, NM(50), SITE(196417)))) {
(void)({ const Value t292974 = ({ const Value t292973 = ({ const Value t292971[] = {get(p_118724, NM(141), SITE(196418)), ({ const Value t292972[] = {get(get(p_118724, NM(731), SITE(196419)), NM(65), SITE(196420))}; call(G.idOf_936, undefined, t292972, uint32_t(1)); }), null}; call(G.other_939, undefined, t292971, uint32_t(3)); }); truthy(t292973) ? t292973 : element(l_118721, k_118725); }); put(l_118721, k_118725, t292974); t292974; });
}
return undefined;
}
// europe 185970
Value w22680(const Call& c) { Globals& G = *now_; (void)c;     Value p_118957 = c[0]; 
(void)({ const Value t293502 = p_118957; ({ const Value t293503[] = {TX(18799), TX(18800), G.INK23_6401, Value(0.006)}; invoke(t293502, NM(248), SITE(196807), t293503, uint32_t(4)); }); });
(void)({ const Value t293504 = p_118957; ({ const Value t293505[] = {Value((-0.045)), Value(0.07), Value(0.09), Value(0.09), TX(18801), Value(0.0)}; invoke(t293504, NM(158), SITE(196808), t293505, uint32_t(6)); }); });
return undefined;
}
// road6 186008
Value w22689(const Call& c) { Globals& G = *now_; (void)c;     Value p_118974 = c[0]; Value w_118975 = c[1]; Value o_118976 = c[2]; 
(void)({ const Value t293551[] = {p_118974, w_118975, (equal(get(o_118976, NM(133), SITE(196830)), Value(6.0)) ? TX(17870) : ((equal(get(o_118976, NM(79), SITE(196828)), TX(62)) || equal(get(o_118976, NM(79), SITE(196829)), TX(35))) ? TX(18809) : TX(18810))), Value(G.FAR14_6407)}; call(G.tarmac2_6284, undefined, t293551, uint32_t(4)); });
(void)({ const Value t293552 = p_118974; ({ const Value t293553[] = {Value((-0.1)), Value((G.FAR14_6407 - 0.025)), add(w_118975, Value(0.2)), Value(0.03), TX(18811), Value(0.0)}; invoke(t293552, NM(158), SITE(196831), t293553, uint32_t(6)); }); });
{ double a2_118977 = 0.2;
for (; less(Value(a2_118977), w_118975, 0); (void)(a2_118977 = (a2_118977 + 1.5))) {
(void)({ const Value t293555 = p_118974; ({ const Value t293556[] = {Value(a2_118977), Value(0.205), Value(0.8), Value(0.028), TX(18812), Value(0.0)}; invoke(t293555, NM(158), SITE(196832), t293556, uint32_t(6)); }); });
} }
return undefined;
}
// live 186066
Value w22706(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119030 = c.fn->held_()[0]; const Value z_119033 = c.fn->held_()[1]; const Value o_119032 = c.fn->held_()[2];  Value p_119038 = c[0]; Value t_119039 = c[1]; 
if (truthy(get(({ Value t293662 = G.LAND3_6439; element(t293662, get(q2_119030, NM(79), SITE(196870))); }), NM(975), SITE(196871)))) {
(void)({ const Value t293663 = p_119038; ({ const Value t293664[] = {Value(0.0), Value(({ double t293665 = G.FAR14_6407; (t293665 - (G.FAR14_6407 * num(z_119033))); })), Value(function(w22707, "", 1, {q2_119030, t_119039, o_119032}, 2)), Value(0.0), z_119033}; invoke(t293663, NM(419), SITE(196872), t293664, uint32_t(5)); }); });
}
(void)({ const Value t293666 = o_119032; ({ const Value t293667[] = {p_119038, t_119039}; invoke(t293666, NM(975), SITE(196873), t293667, uint32_t(2)); }); });
return undefined;
}
// back 186111
Value w22716(const Call& c) { Globals& G = *now_; (void)c;   const double X_119065 = num(c.fn->held_()[0]); const double W9_119064 = num(c.fn->held_()[1]);  Value p_119066 = c[0]; 
(void)({ const Value t293715[] = {p_119066, Value((X_119065 + 0.1))}; call(G.line8_6443, undefined, t293715, uint32_t(2)); });
(void)({ const Value t293716[] = {p_119066, Value((X_119065 - 0.25)), Value((W9_119064 - 0.2)), Value(2.75), TX(18824)}; call(G.gantry_6445, undefined, t293716, uint32_t(5)); });
return undefined;
}
// back 186652
Value w22821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(548), SITE(197318)), NM(132), SITE(197319)))) {
{
(void)({ const Value t294364 = get(self, NM(548), SITE(197320)); invoke(t294364, NM(1010), SITE(197321), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2196), SITE(197322)), NM(132), SITE(197323)))) {
return ({ const Value t294365 = get(self, NM(2196), SITE(197324)); invoke(t294365, NM(694), SITE(197325), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t294367 = !truthy(get(self, NM(78), SITE(197326))); !t294367 ? Value(t294367) : ({ const Value t294366 = get(self, NM(4350), SITE(197327)); invoke(t294366, NM(4355), SITE(197328), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_119291 = ({ const Value t294368 = get(self, NM(350), SITE(197329)); ({ const Value t294369[] = {TX(18883)}; invoke(t294368, NM(2542), SITE(197330), t294369, uint32_t(1)); }); });
(void)({ Value t294371; t294371 = ({ const Value t294372 = b_119291; if (t294372.none()) goto L294370; invoke(t294372, NM(4352), SITE(197331), nullptr, uint32_t(0)); }); L294370: t294371; });
return Value(!!truthy(b_119291));
}
// function 186982
Value w22861(const Call& c) { (void)c;   const Value e_119365 = c.fn->held_()[0];  Value c2_119377 = c[0]; 
return Value(({ Value t294875 = get(c2_119377, NM(50), SITE(197950)); equal(t294875, get(get(e_119365, NM(266), SITE(197951)), NM(1099), SITE(197952))); }));
}
// function 187081
Value w22917(const Call& c) { (void)c;     Value g_119501 = c[0]; 
return Value(equal(get(g_119501, NM(82), SITE(198365)), TX(16352)));
}
// function 187184
Value w22966(const Call& c) { (void)c;     Value l_119617 = c[0]; Value k_119618 = c[1]; 
return glue({TX(2827), add(k_119618, Value(1.0)), TX(2828), (equal(get(l_119617, NM(1183), SITE(198686)), TX(3620)) ? TX(16381) : TX(5100)), (truthy(get(l_119617, NM(2254), SITE(198689))) ? glue({TX(19088), ({ const Value t295614 = get(l_119617, NM(2254), SITE(198687)); ({ const Value t295615[] = {Value(2.0)}; invoke(t295614, NM(195), SITE(198688), t295615, uint32_t(1)); }); })}) : TX(2)), (less(get(l_119617, NM(1578), SITE(198690)), Value(0.0), 0) ? TX(19089) : TX(2)), TX(2828), (looseEqual(get(l_119617, NM(2252), SITE(198693)), null) ? TX(2886) : ({ const Value t295616 = get(l_119617, NM(2252), SITE(198691)); ({ const Value t295617[] = {Value(3.0)}; invoke(t295616, NM(195), SITE(198692), t295617, uint32_t(1)); }); })), TX(2829)});
}
// function 187226
Value w22998(const Call& c) { (void)c;     Value g_119678 = c[0]; 
return get(g_119678, NM(2127), SITE(198926));
}
// on13 187313
Value w23019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_119709 = c.fn->held_()[0]; Box* k_119715 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_119711 = c.fn->held_()[2]; const Value q2_119707 = c.fn->held_()[3]; const Value room9_119710 = c.fn->held_()[4]; Box* on13_119716 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_119709, get(self, NM(391), SITE(199033))) || ({ Value t295986 = k_119715->v; less(t295986, lengthOf(l_119711, SITE(199034)), 3); }))) {
return undefined;
}
const Value t295988 = listOf(element(l_119711, ({ const double t295987 = num(k_119715->v); k_119715->v = Value((t295987 + 1.0)); t295987; }))); Value w_119719 = element(t295988, 0.0); Value t_119720 = element(t295988, 1.0); Value len3_119721 = ({ const Value t295989 = get(self, NM(188), SITE(199035)); ({ const Value t295990[] = {({ const Value t295991[] = {get(q2_119707, NM(50), SITE(199036)), w_119719, t_119720}; call(G.lineId_5426, undefined, t295991, uint32_t(3)); }), made(SHAPE(3185), {room9_119710, Value((num(({ const Value t295992 = self; ({ const Value t295993[] = {w_119719}; invoke(t295992, NM(115), SITE(199037), t295993, uint32_t(1)); }); })) * 1.6))})}; invoke(t295989, NM(1135), SITE(199038), t295990, uint32_t(2)); }); });
if (truthy(len3_119721)) {
(void)({ const Value t295995 = ({ const Value t295994[] = {on13_119716->v, Value((num(add(len3_119721, Value(0.3))) * 1000.0))}; call(global(NM(588), SITE(199039)), undefined, t295994, uint32_t(2)); }); set(self, NM(535), t295995, SITE(199040)); t295995; });
}
return undefined;
}
// function 187803
Value w23071(const Call& c) { Globals& G = *now_; (void)c;     Value e_119786 = c[0]; Value a2_119787 = c[1]; Value b_119788 = c[2]; 
if (equal(get(G.S36_6506, NM(1183), SITE(199278)), TX(3025))) {
(void)({ const Value t296211 = G.tour_6800; ({ const Value t296212[] = {e_119786, a2_119787, b_119788}; invoke(t296211, NM(2200), SITE(199279), t296212, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_6506, NM(1183), SITE(199280)), TX(2335))) {
(void)({ const Value t296213 = G.stage_6499; ({ const Value t296214[] = {e_119786, a2_119787, b_119788}; invoke(t296213, NM(2200), SITE(199281), t296214, uint32_t(3)); }); });
} else {
(void)({ const Value t296215 = G.strip5_6498; ({ const Value t296216[] = {e_119786, a2_119787, b_119788}; invoke(t296215, NM(2200), SITE(199282), t296216, uint32_t(3)); }); });
}
}
(void)({ const Value t296217 = G.stand7_6489; ({ const Value t296218[] = {e_119786, made(SHAPE(1536), {a2_119787, b_119788})}; invoke(t296217, NM(132), SITE(199283), t296218, uint32_t(2)); }); });
Value r_119789 = get(G.S36_6506, NM(362), SITE(199284));
{ const Value t296219 = e_119786; int t296220 = -1; if (t296220 < 0 && equal(t296219, Value(1.0))) t296220 = 0; if (t296220 < 0 && equal(t296219, Value(2.0))) t296220 = 1; if (t296220 < 0 && equal(t296219, Value(3.0))) t296220 = 2; if (t296220 < 0 && equal(t296219, Value(4.0))) t296220 = 3; if (t296220 < 0 && equal(t296219, Value(5.0))) t296220 = 4; if (t296220 < 0 && equal(t296219, Value(6.0))) t296220 = 5; if (t296220 < 0 && equal(t296219, Value(7.0))) t296220 = 6; if (t296220 < 0 && equal(t296219, Value(9.0))) t296220 = 7; if (t296220 < 0 && equal(t296219, Value(10.0))) t296220 = 8; if (t296220 < 0 && equal(t296219, Value(11.0))) t296220 = 9; if (t296220 < 0 && equal(t296219, Value(12.0))) t296220 = 10; if (t296220 < 0 && equal(t296219, Value(13.0))) t296220 = 11; if (t296220 < 0 && equal(t296219, Value(14.0))) t296220 = 12; if (t296220 < 0 && equal(t296219, Value(15.0))) t296220 = 13; if (t296220 < 0 && equal(t296219, Value(16.0))) t296220 = 14; if (t296220 < 0 && equal(t296219, Value(17.0))) t296220 = 15; if (t296220 < 0 && equal(t296219, Value(18.0))) t296220 = 16; if (t296220 < 0 && equal(t296219, Value(19.0))) t296220 = 17; if (t296220 < 0 && equal(t296219, Value(21.0))) t296220 = 18; if (t296220 < 0 && equal(t296219, Value(22.0))) t296220 = 19; if (t296220 < 0 && equal(t296219, Value(23.0))) t296220 = 20; if (t296220 < 0 && equal(t296219, Value(24.0))) t296220 = 21; if (t296220 < 0 && equal(t296219, Value(25.0))) t296220 = 22; if (t296220 < 0 && equal(t296219, Value(26.0))) t296220 = 23; if (t296220 < 0 && equal(t296219, Value(28.0))) t296220 = 24; if (t296220 < 0 && equal(t296219, Value(29.0))) t296220 = 25; if (t296220 < 0 && equal(t296219, Value(30.0))) t296220 = 26; if (t296220 < 0 && equal(t296219, Value(31.0))) t296220 = 27; if (t296220 < 0 && equal(t296219, Value(20.0))) t296220 = 28; switch (t296220) {
case 0: {
if (((less(get(get(G.host4_6487, NM(586), SITE(199285)), NM(38), SITE(199286)), Value(0.0), 0) || less(a2_119787, Value(3.0), 1)) || !less(get(get(G.host4_6487, NM(586), SITE(199287)), NM(2498), SITE(199288)), Value(0.0), 1))) {
{
(void)({ const Value t296221[] = {Value(10.0)}; call(G.buzz_6544, undefined, t296221, uint32_t(1)); });
break;
}
}
(void)({ const Value t296222 = get(r_119789, NM(2228), SITE(199289)); ({ const Value t296223[] = {listed({a2_119787, b_119788})}; invoke(t296222, NM(2), SITE(199290), t296223, uint32_t(1)); }); });
if (truthy(({ const bool t296228 = less(lengthOf(get(r_119789, NM(2228), SITE(199291)), SITE(199292)), Value(2.0), 1); !t296228 ? Value(t296228) : ({ const Value t296226 = ({ const Value t296224 = get(r_119789, NM(2228), SITE(199293)); ({ const Value t296225[] = {Value((-3.0))}; invoke(t296224, NM(232), SITE(199294), t296225, uint32_t(1)); }); }); ({ const Value t296227[] = {Value(function(w23072, "", 1, {}, 2))}; invoke(t296226, NM(331), SITE(199295), t296227, uint32_t(1)); }); }); }))) {
(void)({ const Value t296229 = G.pa_6488; ({ const Value t296230[] = {Value(0.0), TX(3615)}; invoke(t296229, NM(1135), SITE(199296), t296230, uint32_t(2)); }); });
}
if (truthy(({ const Value t296231 = get(get(G.S36_6506, NM(2503), SITE(199297)), NM(242), SITE(199298)); truthy(t296231) ? t296231 : get(get(G.S36_6506, NM(2503), SITE(199299)), NM(645), SITE(199300)); }))) {
(void)({ const Value t296232[] = {element(listed({glue({TX(19163), Value(double(i32(num(b_119788)) | i32(0.0)))}), glue({TX(19164), Value(double(i32(num(b_119788)) | i32(0.0)))}), glue({TX(19165), Value(double(i32(num(b_119788)) | i32(0.0)))}), glue({TX(19166), Value(double(i32(num(b_119788)) | i32(0.0)))})}), a2_119787), (equal(a2_119787, Value(3.0)) ? TX(3024) : (equal(a2_119787, Value(2.0)) ? TX(2) : TX(5238))), Value(900.0)}; call(G.say4_8108, undefined, t296232, uint32_t(3)); });
}
(void)({ const Value t296233[] = {Value((equal(a2_119787, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6544, undefined, t296233, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_6506, NM(440), SITE(199301)))) {
({ const Value t296234 = get(G.S36_6506, NM(440), SITE(199302)); const Value t296236 = get(t296234, NM(4105), SITE(199303)); const double t296237 = (num(t296236) + 1.0); set(t296234, NM(4105), Value(t296237), SITE(199304)); t296237; });
}
(void)({ const Value t296238 = get(r_119789, NM(1839), SITE(199305)); ({ const Value t296239[] = {TX(19167)}; invoke(t296238, NM(2), SITE(199306), t296239, uint32_t(1)); }); });
(void)({ const Value t296240 = G.pa_6488; ({ const Value t296241[] = {Value(1.0), TX(14690)}; invoke(t296240, NM(1135), SITE(199307), t296241, uint32_t(2)); }); });
(void)({ const Value t296242[] = {TX(19168), TX(2993), Value(1400.0)}; call(G.say4_8108, undefined, t296242, uint32_t(3)); });
(void)({ const Value t296243[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6544, undefined, t296243, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t296244 = get(r_119789, NM(1839), SITE(199308)); ({ const Value t296245[] = {TX(19169)}; invoke(t296244, NM(2), SITE(199309), t296245, uint32_t(1)); }); });
(void)({ const Value t296246 = G.pa_6488; ({ const Value t296247[] = {Value(0.0), TX(4793)}; invoke(t296246, NM(1135), SITE(199310), t296247, uint32_t(2)); }); });
(void)({ const Value t296248[] = {TX(19170), TX(2993), Value(1400.0)}; call(G.say4_8108, undefined, t296248, uint32_t(3)); });
(void)({ const Value t296249[] = {Value(80.0)}; call(G.buzz_6544, undefined, t296249, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t296251 = add(({ const Value t296250 = get(r_119789, NM(1430), SITE(199311)); truthy(t296250) ? t296250 : Value(0.0); }), Value(1.0)); set(r_119789, NM(1430), t296251, SITE(199312)); t296251; });
if (equal(get(r_119789, NM(1430), SITE(199313)), Value(3.0))) {
(void)({ const Value t296252 = G.pa_6488; ({ const Value t296253[] = {Value(0.0), TX(3319)}; invoke(t296252, NM(1135), SITE(199314), t296253, uint32_t(2)); }); });
}
(void)({ const Value t296254[] = {TX(19171), TX(5238), Value(700.0)}; call(G.say4_8108, undefined, t296254, uint32_t(3)); });
break;
}
case 4: {
{
Value w_119791 = ({ const Value t296255 = element(listed({TX(2), TX(19172), TX(19173), TX(19174), TX(2), TX(19175)}), b_119788); truthy(t296255) ? t296255 : TX(19176); });
(void)({ const Value t296256 = get(r_119789, NM(1839), SITE(199315)); ({ const Value t296257[] = {glue({TX(19177), w_119791, TX(2833), Value(double(i32(num(a2_119787)) | i32(0.0))), TX(2801)})}; invoke(t296256, NM(2), SITE(199316), t296257, uint32_t(1)); }); });
(void)({ const Value t296258[] = {glue({TX(19177), w_119791}), TX(2993), Value(4000.0)}; call(G.say4_8108, undefined, t296258, uint32_t(3)); });
(void)({ const Value t296259[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6547, undefined, t296259, uint32_t(2)); });
(void)({ const Value t296260 = G.pa_6488; ({ const Value t296261[] = {Value(2.0), Value(0.5), (equal(b_119788, Value(2.0)) ? TX(1501) : (equal(b_119788, Value(3.0)) ? TX(4780) : TX(258)))}; invoke(t296260, NM(1135), SITE(199317), t296261, uint32_t(3)); }); });
(void)({ const Value t296262[] = {Value(400.0)}; call(G.buzz_6544, undefined, t296262, uint32_t(1)); });
(void)({ const double t296263 = 1.0; set(G.strip5_6498, NM(2400), Value(t296263), SITE(199318)); t296263; });
if (equal(get(G.S36_6506, NM(1183), SITE(199319)), TX(39))) {
(void)({ const Value t296264[] = {Value(function(w23073, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(588), SITE(199320)), undefined, t296264, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_119792 = ({ const Value t296265 = element(listed({TX(2), TX(19178), TX(19179), TX(19180)}), b_119788); truthy(t296265) ? t296265 : TX(19181); });
(void)({ const Value t296266 = get(r_119789, NM(1839), SITE(199321)); ({ const Value t296267[] = {w_119792}; invoke(t296266, NM(2), SITE(199322), t296267, uint32_t(1)); }); });
(void)({ const Value t296268[] = {w_119792, TX(2993), Value(4000.0)}; call(G.say4_8108, undefined, t296268, uint32_t(3)); });
(void)({ const Value t296269[] = {Value(24.0), Value(0.7)}; call(G.crowd5_6547, undefined, t296269, uint32_t(2)); });
(void)({ const Value t296270 = G.pa_6488; ({ const Value t296271[] = {Value(2.0), Value(0.4), (equal(b_119788, Value(2.0)) ? TX(14114) : (equal(b_119788, Value(3.0)) ? TX(2969) : TX(60)))}; invoke(t296270, NM(1135), SITE(199323), t296271, uint32_t(3)); }); });
(void)({ const Value t296272[] = {Value(300.0)}; call(G.buzz_6544, undefined, t296272, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t296273 = G.pa_6488; ({ const Value t296274[] = {Value(2.0), (truthy(get(G.S36_6506, NM(2517), SITE(199324))) ? TX(14404) : TX(19182))}; invoke(t296273, NM(1135), SITE(199325), t296274, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t296275[] = {TX(14647), TX(3024), Value(700.0)}; call(G.say4_8108, undefined, t296275, uint32_t(3)); });
(void)({ const Value t296276[] = {Value(23.0), Value(0.55)}; call(G.crowd5_6547, undefined, t296276, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t296277[] = {TX(19183), TX(2993), Value(2500.0)}; call(G.say4_8108, undefined, t296277, uint32_t(3)); });
(void)({ const Value t296278[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6547, undefined, t296278, uint32_t(2)); });
(void)({ const Value t296279 = G.pa_6488; ({ const Value t296280[] = {Value(2.0), TX(3467)}; invoke(t296279, NM(1135), SITE(199326), t296280, uint32_t(2)); }); });
(void)({ const Value t296281[] = {Value(200.0)}; call(G.buzz_6544, undefined, t296281, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t296283 = get(r_119789, NM(2515), SITE(199327)); double t296284 = std::floor((num(a2_119787) / 1000.0)); ({ const Value t296282 = listed({b_119788, Value(Jmod(num(a2_119787), 1000.0))}); put(t296283, Value(t296284), t296282); t296282; }); });
{
double k_119793 = std::floor((num(a2_119787) / 1000.0)); Value o_119794 = ({ Value t296286; t296286 = ({ const Value t296289 = ({ const Value t296288 = ({ const Value t296287[] = {get(G.S36_6506, NM(141), SITE(199328))}; call(G.best_6536, undefined, t296287, uint32_t(1)); }); if (t296288.none()) goto L296285; get(t296288, NM(2515), SITE(199329)); }); if (t296289.none()) goto L296285; element(t296289, k_119793); }); L296285: t296286; });
if (truthy(({ const bool t296290 = (k_119793 == 1.0); !t296290 ? Value(t296290) : o_119794; }))) {
(void)({ const Value t296291 = G.pa_6488; ({ const Value t296292[] = {Value(0.0), Value(0.1), (less(b_119788, element(o_119794, 0.0), 0) ? TX(19184) : (less(b_119788, add(element(o_119794, 0.0), Value(0.12)), 1) ? TX(19185) : TX(5265)))}; invoke(t296291, NM(1135), SITE(199330), t296292, uint32_t(3)); }); });
}
}
if (({ Value t296294 = element(({ Value t296293 = G.SPLITS_26; element(t296293, std::floor((num(a2_119787) / 1000.0))); }), 1.0); less(t296294, Value((num(get(get(get(G.S36_6506, NM(1099), SITE(199331)), NM(1443), SITE(199332)), NM(1808), SITE(199333))) - 1.0)), 0); })) {
(void)({ const Value t296295[] = {glue({element(({ Value t296296 = G.SPLITS_26; element(t296296, std::floor((num(a2_119787) / 1000.0))); }), 0.0), TX(19186), ({ const Value t296297[] = {b_119788}; call(G.f2_6545, undefined, t296297, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_8108, undefined, t296295, uint32_t(3)); });
}
if ((less(a2_119787, Value(1000.0), 0) && !truthy(get(get(G.host4_6487, NM(586), SITE(199334)), NM(1863), SITE(199335))))) {
{
Value rt_119795 = get(get(G.host4_6487, NM(586), SITE(199336)), NM(1578), SITE(199337));
(void)({ const Value t296298 = G.pa_6488; ({ const Value t296299[] = {Value(1.0), (less(rt_119795, Value(0.12), 0) ? TX(19187) : (less(rt_119795, Value(0.6), 1) ? TX(3520) : TX(2865)))}; invoke(t296298, NM(1135), SITE(199338), t296299, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t296300 = a2_119787; set(r_119789, NM(2252), t296300, SITE(199339)); t296300; });
(void)({ const Value t296301 = b_119788; set(r_119789, NM(1990), t296301, SITE(199340)); t296301; });
(void)({ const Value t296302[] = {glue({({ const Value t296303[] = {a2_119787}; call(G.f2_6545, undefined, t296303, uint32_t(1)); }), TX(14241), ({ const Value t296304 = G.U_21; ({ const Value t296305[] = {b_119788, Value(1.0)}; invoke(t296304, NM(188), SITE(199341), t296305, uint32_t(2)); }); }), TX(235), get(G.U_21, NM(146), SITE(199342)), (truthy(get(get(G.S36_6506, NM(2503), SITE(199343)), NM(645), SITE(199344))) ? TX(19188) : TX(2))}), TX(3024), Value(1800.0)}; call(G.say4_8108, undefined, t296302, uint32_t(3)); });
(void)f6658(a2_119787, b_119788);
break;
}
case 11: {
(void)({ const Value t296306[] = {TX(19189), TX(3024), Value(1400.0)}; call(G.say4_8108, undefined, t296306, uint32_t(3)); });
(void)({ const Value t296307 = G.pa_6488; ({ const Value t296308[] = {Value(0.0), TX(3328)}; invoke(t296307, NM(1135), SITE(199345), t296308, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t296309 = get(r_119789, NM(1839), SITE(199346)); ({ const Value t296310[] = {glue({TX(19190), ({ const Value t296311 = G.U_21; ({ const Value t296312[] = {a2_119787}; invoke(t296311, NM(188), SITE(199347), t296312, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(199348))})}; invoke(t296309, NM(2), SITE(199349), t296310, uint32_t(1)); }); });
(void)({ const Value t296313[] = {TX(19191), TX(2993), Value(2500.0)}; call(G.say4_8108, undefined, t296313, uint32_t(3)); });
(void)({ const Value t296314 = G.pa_6488; ({ const Value t296315[] = {Value(2.0), TX(14409)}; invoke(t296314, NM(1135), SITE(199350), t296315, uint32_t(2)); }); });
(void)({ const Value t296316[] = {Value(200.0)}; call(G.buzz_6544, undefined, t296316, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t296317 = a2_119787; set(r_119789, NM(2154), t296317, SITE(199351)); t296317; });
(void)({ Value t296319 = G.strip5_6498; ({ const double t296318 = Jmin(1.6, (num(a2_119787) / 60.0)); set(t296319, NM(2400), Value(t296318), SITE(199352)); t296318; }); });
(void)({ const Value t296320[] = {Value(500.0)}; call(G.buzz_6544, undefined, t296320, uint32_t(1)); });
(void)({ const Value t296321[] = {glue({TX(3638), ({ const Value t296322 = G.U_21; ({ const Value t296323[] = {a2_119787}; invoke(t296322, NM(188), SITE(199353), t296323, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(199354))}), TX(2993), Value(4000.0)}; call(G.say4_8108, undefined, t296321, uint32_t(3)); });
(void)({ const Value t296324[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6547, undefined, t296324, uint32_t(2)); });
if (less(a2_119787, Value(25.0), 1)) {
(void)({ const Value t296325 = G.pa_6488; ({ const Value t296326[] = {Value(2.0), Value(0.7), TX(8886)}; invoke(t296325, NM(1135), SITE(199355), t296326, uint32_t(3)); }); });
} else {
(void)({ const Value t296327 = G.pa_6488; ({ const Value t296328[] = {Value(1.0), Value(0.4), TX(6975)}; invoke(t296327, NM(1135), SITE(199356), t296328, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t296329 = b_119788; set(r_119789, NM(12), t296329, SITE(199357)); t296329; });
if (!looseEqual(get(r_119789, NM(2252), SITE(199358)), null)) {
{
if (less(b_119788, Value(8.0), 0)) {
(void)({ const Value t296330 = G.pa_6488; ({ const Value t296331[] = {Value(1.0), TX(1029)}; invoke(t296330, NM(1135), SITE(199359), t296331, uint32_t(2)); }); });
} else {
(void)({ const Value t296332 = G.pa_6488; ({ const Value t296333[] = {Value(0.0), TX(2864)}; invoke(t296332, NM(1135), SITE(199360), t296333, uint32_t(2)); }); });
}
(void)({ const Value t296334[] = {Value(23.0), Value(0.3)}; call(G.crowd5_6547, undefined, t296334, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t296335 = G.pa_6488; ({ const Value t296336[] = {Value(0.0), TX(14406)}; invoke(t296335, NM(1135), SITE(199361), t296336, uint32_t(2)); }); });
(void)({ const Value t296337[] = {glue({TX(19192), Value(double(i32(num(a2_119787)) | i32(0.0)))}), TX(2993), Value(2000.0)}; call(G.say4_8108, undefined, t296337, uint32_t(3)); });
(void)({ const Value t296338[] = {Value(150.0)}; call(G.buzz_6544, undefined, t296338, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t296339[] = {({ const Value t296341 = ({ Value t296340 = listed({TX(19193), (equal(get(G.S36_6506, NM(141), SITE(199362)), Value(0.0)) ? TX(19194) : TX(19195)), TX(19196), TX(19197)}); element(t296340, double(i32(num(a2_119787)) | i32(0.0))); }); truthy(t296341) ? t296341 : TX(19193); }), TX(5238), Value((less(a2_119787, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_8108, undefined, t296339, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t296342 = G.pa_6488; ({ const Value t296343[] = {Value(0.0), TX(4785)}; invoke(t296342, NM(1135), SITE(199363), t296343, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t296344[] = {Value(30.0)}; call(G.buzz_6544, undefined, t296344, uint32_t(1)); });
if (equal(get(G.S36_6506, NM(1183), SITE(199364)), TX(39))) {
(void)({ const Value t296345 = G.pa_6488; ({ const Value t296346[] = {Value(0.0), Value(0.6), (truthy(({ Value t296348; t296348 = ({ const Value t296349 = get(G.S36_6506, NM(2196), SITE(199365)); if (t296349.none()) goto L296347; get(t296349, NM(1416), SITE(199366)); }); L296347: t296348; })) ? TX(19198) : TX(2989))}; invoke(t296345, NM(1135), SITE(199367), t296346, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host4_6487, NM(586), SITE(199368)), NM(2552), SITE(199369)), Value(0.02), 0) && equal(get(G.S36_6506, NM(1183), SITE(199370)), TX(3025)))) {
{
(void)({ const Value t296350[] = {G.DRY4_6868, TX(2993), Value(3500.0)}; call(G.say4_8108, undefined, t296350, uint32_t(3)); });
(void)({ const Value t296351[] = {Value(60.0)}; call(G.buzz_6544, undefined, t296351, uint32_t(1)); });
break;
}
}
{
Value g_119796 = get(get(G.host4_6487, NM(586), SITE(199371)), NM(38), SITE(199372)); Value how_119797 = ({ const Value t296353 = ({ const Value t296352[] = {g_119796}; call(G.stuckIn_6867, undefined, t296352, uint32_t(1)); }); truthy(t296353) ? t296353 : TX(19199); });
(void)({ const Value t296354[] = {(less(g_119796, Value(0.0), 0) ? glue({TX(19200), how_119797}) : (less(g_119796, Value(1.0), 1) ? glue({TX(19201), g_119796, ({ const Value t296355 = element(listed({TX(2), TX(1019), TX(14640), TX(14641)}), g_119796); truthy(t296355) ? t296355 : TX(1178); }), TX(3001), how_119797}) : glue({TX(19202), how_119797}))), TX(2993), Value(3200.0)}; call(G.say4_8108, undefined, t296354, uint32_t(3)); });
(void)({ const Value t296356[] = {Value(60.0)}; call(G.buzz_6544, undefined, t296356, uint32_t(1)); });
}
(void)({ const double t296359 = 1.0; set(({ const Value t296358 = G.S36_6506; Value t296357 = get(t296358, NM(2196), SITE(199373)); if (!truthy(t296357)) { t296357 = Value(object()); set(t296358, NM(2196), t296357, SITE(199374)); } t296357; }), NM(1416), Value(t296359), SITE(199375)); t296359; });
if (equal(get(G.S36_6506, NM(1183), SITE(199376)), TX(39))) {
(void)({ const Value t296360 = G.pa_6488; ({ const Value t296361[] = {Value(1.0), TX(7977)}; invoke(t296360, NM(1135), SITE(199377), t296361, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t296362 = get(r_119789, NM(1839), SITE(199378)); ({ const Value t296363[] = {TX(5233)}; invoke(t296362, NM(2), SITE(199379), t296363, uint32_t(1)); }); });
(void)({ const Value t296364[] = {(equal(get(G.S36_6506, NM(1183), SITE(199380)), TX(3025)) ? G.DRY4_6868 : TX(5233)), TX(2993), Value(3500.0)}; call(G.say4_8108, undefined, t296364, uint32_t(3)); });
if (equal(get(G.S36_6506, NM(1183), SITE(199381)), TX(39))) {
(void)({ const Value t296365 = G.pa_6488; ({ const Value t296366[] = {Value(1.0), TX(14411)}; invoke(t296365, NM(1135), SITE(199382), t296366, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t296367 = get(r_119789, NM(1839), SITE(199383)); ({ const Value t296368[] = {glue({TX(19203), ({ const Value t296369 = G.U_21; ({ const Value t296370[] = {a2_119787}; invoke(t296369, NM(188), SITE(199384), t296370, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(199385))})}; invoke(t296367, NM(2), SITE(199386), t296368, uint32_t(1)); }); });
(void)({ const Value t296371[] = {(truthy(get(get(G.S36_6506, NM(2503), SITE(199387)), NM(645), SITE(199388))) ? TX(19204) : TX(19205)), TX(2993), Value(3500.0)}; call(G.say4_8108, undefined, t296371, uint32_t(3)); });
(void)({ const Value t296372[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6544, undefined, t296372, uint32_t(1)); });
(void)({ const double t296373 = 0.8; set(G.strip5_6498, NM(2400), Value(t296373), SITE(199389)); t296373; });
(void)({ const Value t296374[] = {Value(24.0), Value(0.8)}; call(G.crowd5_6547, undefined, t296374, uint32_t(2)); });
(void)({ const Value t296375 = G.pa_6488; ({ const Value t296376[] = {Value(2.0), Value(0.4), TX(14410)}; invoke(t296375, NM(1135), SITE(199390), t296376, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t296377 = get(r_119789, NM(1839), SITE(199391)); ({ const Value t296378[] = {TX(19206)}; invoke(t296377, NM(2), SITE(199392), t296378, uint32_t(1)); }); });
(void)({ const Value t296379[] = {TX(19207), TX(2993), Value(3500.0)}; call(G.say4_8108, undefined, t296379, uint32_t(3)); });
(void)({ const Value t296380[] = {Value(250.0)}; call(G.buzz_6544, undefined, t296380, uint32_t(1)); });
(void)({ const Value t296381[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6547, undefined, t296381, uint32_t(2)); });
(void)({ const Value t296382 = G.pa_6488; ({ const Value t296383[] = {Value(2.0), Value(0.5), TX(2963)}; invoke(t296382, NM(1135), SITE(199393), t296383, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t296384 = get(r_119789, NM(1839), SITE(199394)); ({ const Value t296385[] = {TX(19208)}; invoke(t296384, NM(2), SITE(199395), t296385, uint32_t(1)); }); });
(void)({ const Value t296386[] = {TX(19209), TX(2993), Value(3000.0)}; call(G.say4_8108, undefined, t296386, uint32_t(3)); });
(void)({ const Value t296387[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6547, undefined, t296387, uint32_t(2)); });
(void)({ const Value t296388 = G.pa_6488; ({ const Value t296389[] = {Value(1.0), Value(0.4), TX(2903)}; invoke(t296388, NM(1135), SITE(199396), t296389, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_6506, NM(1183), SITE(199397)), TX(39)) || (equal(get(G.S36_6506, NM(1183), SITE(199398)), TX(3025)) && less(get(get(G.host4_6487, NM(586), SITE(199399)), NM(2570), SITE(199400)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t296390[] = {glue({TX(19210), ({ const Value t296391 = G.U_21; ({ const Value t296392[] = {TX(5261), get(get(G.host4_6487, NM(586), SITE(199401)), NM(2552), SITE(199402)), Value(1.0)}; invoke(t296391, NM(78), SITE(199403), t296392, uint32_t(3)); }); })}), TX(5238), Value(3000.0)}; call(G.say4_8108, undefined, t296390, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t296393[] = {(less(b_119788, Value(1.0), 1) ? TX(5269) : (truthy(({ const Value t296394 = G.BIKE_6596; ({ const Value t296395[] = {get(G.S36_6506, NM(141), SITE(199404))}; invoke(t296394, NM(306), SITE(199405), t296395, uint32_t(1)); }); })) ? TX(19211) : (less(b_119788, Value(0.0), 1) ? TX(19212) : TX(19213)))), TX(5238), Value(1500.0)}; call(G.say4_8108, undefined, t296393, uint32_t(3)); });
(void)({ const Value t296396[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6544, undefined, t296396, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t296397[] = {TX(19214), TX(5238), Value(1800.0)}; call(G.say4_8108, undefined, t296397, uint32_t(3)); });
(void)({ const Value t296398[] = {Value(60.0)}; call(G.buzz_6544, undefined, t296398, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t296399[] = {TX(19215), TX(3024), Value(1200.0)}; call(G.say4_8108, undefined, t296399, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t296400 = get(r_119789, NM(1839), SITE(199406)); ({ const Value t296401[] = {TX(19216)}; invoke(t296400, NM(2), SITE(199407), t296401, uint32_t(1)); }); });
(void)({ const Value t296402[] = {TX(19217), TX(2993), Value(1800.0)}; call(G.say4_8108, undefined, t296402, uint32_t(3)); });
(void)({ const double t296403 = 0.4; set(G.strip5_6498, NM(2400), Value(t296403), SITE(199408)); t296403; });
(void)({ const Value t296404 = G.pa_6488; ({ const Value t296405[] = {Value(1.0), TX(14408)}; invoke(t296404, NM(1135), SITE(199409), t296405, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// press2 188228
Value w23093(const Call& c) { (void)c;     Value el2_119825 = c[0]; Value down5_119826 = c[1]; Value up6_119827 = c[2]; Value out10_119828 = c[3]; Value t296566 = c[4]; if (t296566.undef()) t296566 = Value(function(w23094, "can5", 0, {out10_119828}, 2)); Value can5_119829 = t296566; 
Box* id_119830 = box(null); Box* r_119831 = box(null); Box* gone2_119832 = box(Value(false));

(void)({ const Value t296567 = el2_119825; ({ const Value t296568[] = {TX(5069), Value(function(w23096, "", 1, {el2_119825, Value(reinterpret_cast<uint64_t>(id_119830), 0), Value(reinterpret_cast<uint64_t>(gone2_119832), 0), Value(reinterpret_cast<uint64_t>(r_119831), 0), down5_119826}, 2))}; invoke(t296567, NM(2528), SITE(199566), t296568, uint32_t(2)); }); });
if (truthy(out10_119828)) {
(void)({ const Value t296569 = el2_119825; ({ const Value t296570[] = {TX(5070), Value(function(w23097, "", 1, {Value(reinterpret_cast<uint64_t>(id_119830), 0), can5_119829, Value(reinterpret_cast<uint64_t>(gone2_119832), 0), Value(reinterpret_cast<uint64_t>(r_119831), 0), el2_119825, out10_119828}, 2))}; invoke(t296569, NM(2528), SITE(199567), t296570, uint32_t(2)); }); });
}
for (Walk t296571(listed({TX(5071), TX(5072)})); t296571.next();) { Value n3_119842 = t296571.now();
(void)({ const Value t296572 = el2_119825; ({ const Value t296573[] = {n3_119842, Value(function(w23099, "", 1, {Value(reinterpret_cast<uint64_t>(id_119830), 0), out10_119828, n3_119842, Value(reinterpret_cast<uint64_t>(gone2_119832), 0), can5_119829, el2_119825, up6_119827}, 2))}; invoke(t296572, NM(2528), SITE(199568), t296573, uint32_t(2)); }); });
}
return undefined;
}
// live2 188442
Value w23119(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_6506, NM(2503), SITE(199774)), NM(975), SITE(199775))));
}
// function 188826
Value w23196(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297048[] = {Value((-1.0))}; call(G.next2_6672, undefined, t297048, uint32_t(1)); });
}
// onScreen 189306
Value w23326(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t297739 = ({ const Value t297729[] = {TX(19357), TX(19562), G.MUCH_6684, get(get(G.S36_6506, NM(594), SITE(200663)), NM(4386), SITE(200664)), ({ Value t297736 = add(({ Value t297730 = G.MUCHLINE_6757; element(t297730, get(get(G.S36_6506, NM(594), SITE(200665)), NM(4386), SITE(200666))); }), TX(19563)); add(t297736, (truthy(get(G.pad2_6847, NM(132), SITE(200671))) ? glue({TX(19564), ({ const Value t297735 = ({ const Value t297734 = ({ const Value t297731 = G.pad2_6847; ({ const Value t297732[] = {element(({ const Value t297733[] = {get(get(G.pad2_6847, NM(16), SITE(200667)), NM(249), SITE(200668))}; call(G.codes_5299, undefined, t297733, uint32_t(1)); }), 0.0)}; invoke(t297731, NM(65), SITE(200669), t297732, uint32_t(1)); }); }); invoke(t297734, NM(2152), SITE(200670), nullptr, uint32_t(0)); }); truthy(t297735) ? t297735 : TX(19565); }), TX(2852)}) : TX(2))); })}; call(G.ask_6733, undefined, t297729, uint32_t(5)); }); add(t297739, ({ const Value t297737[] = {TX(19355), TX(19566), G.MUCH_6684, get(get(G.S36_6506, NM(594), SITE(200672)), NM(4385), SITE(200673)), add(({ Value t297738 = G.MUCHLINE_6757; element(t297738, get(get(G.S36_6506, NM(594), SITE(200674)), NM(4385), SITE(200675))); }), TX(19567))}; call(G.ask_6733, undefined, t297737, uint32_t(5)); })); });
}
// controls 189441
Value w23379(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298026 = ({ const Value t298020 = ({ const Value t298018 = global(NM(51), SITE(200897)); ({ const Value t298019[] = {G.CONTROLS_6504}; invoke(t298018, NM(479), SITE(200898), t298019, uint32_t(1)); }); }); ({ const Value t298021[] = {Value(function(w23380, "", 1, {}, 2))}; invoke(t298020, NM(331), SITE(200899), t298021, uint32_t(1)); }); }); !truthy(t298026) ? t298026 : Value(!truthy(lengthOf(({ const Value t298022 = global(NM(51), SITE(200900)); ({ const Value t298023[] = {({ const Value t298024 = G.store4_4979; ({ const Value t298025[] = {TX(102), Value(object())}; invoke(t298024, NM(197), SITE(200901), t298025, uint32_t(2)); }); })}; invoke(t298022, NM(479), SITE(200902), t298023, uint32_t(1)); }); }), SITE(200903)))); });
}
// labels 189512
Value w23392(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298102 = ({ const Value t298100 = G.shEl_6713; ({ const Value t298101[] = {TX(14813)}; invoke(t298100, NM(2546), SITE(200961), t298101, uint32_t(1)); }); }); ({ const Value t298103[] = {Value(function(w23393, "", 1, {}, 2))}; invoke(t298102, NM(21), SITE(200962), t298103, uint32_t(1)); }); });
}
// toStart 190094
Value w23478(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.dragging_6817, undefined, nullptr, uint32_t(0)))) {
return (truthy(({ const Value t298572 = G.evening2_6722; invoke(t298572, NM(1694), SITE(201370), nullptr, uint32_t(0)); })) ? ({ 0.0; undefined; }) : f6691(TX(39), undefined));
}
Value c2_120270 = ({ const Value t298573[] = {get(G.pick6_6810, NM(79), SITE(201371))}; call(G.chosenIn_6813, undefined, t298573, uint32_t(1)); });
if (truthy(c2_120270)) {
(void)({ const Value t298574[] = {made(SHAPE(1203), {get(c2_120270, NM(50), SITE(201372)), get(G.pick6_6810, NM(2125), SITE(201373)), get(G.S36_6506, NM(465), SITE(201374))})}; call(G.startHeat_8133, undefined, t298574, uint32_t(1)); });
}
return undefined;
}
// wake5 190659
Value w23575(const Call& c) { Globals& G = *now_; (void)c;     Value t_120360 = c[0]; 
return (less(get(t_120360, NM(1515), SITE(201695)), Value((-2.0)), 0) ? TX(5269) : ((less(get(t_120360, NM(2552), SITE(201693)), Value(0.0), 2) && equal(get(G.S36_6506, NM(1183), SITE(201694)), TX(3025))) ? (less(get(t_120360, NM(1959), SITE(201680)), Value(2.0), 0) ? TX(14729) : G.DRY4_6868) : (truthy(({ const bool t298962 = less(get(t_120360, NM(1959), SITE(201692)), Value(8.0), 1); !t298962 ? Value(t298962) : call(G.live2_6597, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_120360, NM(1506), SITE(201682)), Value(0.0), 1) ? (less(get(t_120360, NM(38), SITE(201681)), Value(0.0), 1) ? TX(19771) : TX(19772)) : TX(19773)) : (truthy(({ const Value t298961 = ({ const Value t298959 = ({ const Value t298958 = call(G.easy_6663, undefined, nullptr, uint32_t(0)); !truthy(t298958) ? t298958 : Value(!less(get(t_120360, NM(2573), SITE(201689)), Value(0.0), 1)); }); !truthy(t298959) ? t298959 : Value(less(get(t_120360, NM(2552), SITE(201690)), Value(0.0), 1)); }); !truthy(t298961) ? t298961 : Value(!truthy(({ const Value t298960[] = {get(t_120360, NM(38), SITE(201691))}; call(G.stuckIn_6867, undefined, t298960, uint32_t(1)); }))); })) ? (truthy(({ const Value t298955 = call(G.live2_6597, undefined, nullptr, uint32_t(0)); !truthy(t298955) ? t298955 : Value(less(get(t_120360, NM(1506), SITE(201683)), Value(0.0), 1)); })) ? TX(19774) : TX(19775)) : (!less(get(t_120360, NM(1506), SITE(201688)), Value(0.0), 1) ? (truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0))) ? TX(19776) : TX(19777)) : (less(get(t_120360, NM(2552), SITE(201687)), Value(0.0), 2) ? TX(19778) : ({ const Value t298957 = ({ const Value t298956[] = {get(t_120360, NM(38), SITE(201684))}; call(G.stuckIn_6867, undefined, t298956, uint32_t(1)); }); truthy(t298957) ? t298957 : (less(get(t_120360, NM(2573), SITE(201686)), Value(0.0), 1) ? (less(get(t_120360, NM(2499), SITE(201685)), Value(45.0), 0) ? TX(19779) : TX(19780)) : TX(19781)); })))))));
}
// function 191297
Value w23588(const Call& c) { (void)c;     Value b_120383 = c[0]; 
(void)({ const bool t299054 = false; set(b_120383, NM(2571), Value(t299054), SITE(201805)); t299054; });
return undefined;
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w93, "leafwork.js:18 function"},
{(const void*)f168, "germanykit.js:35 put7"},
{(const void*)f187, "waterface.js:10 driftOf"},
{(const void*)f325, "bends.js:15 left"},
{(const void*)f461, "road.js:193 regionOf"}, {(const void*)w461, "road.js:193 regionOf"},
{(const void*)f470, "road.js:203 tempAt"},
{(const void*)w481, "road.js:219 function"},
{(const void*)w507, "loads.js:38 haul"},
{(const void*)w551, "bodylight.js:34 function"},
{(const void*)f613, "carart.js:1178 trace"},
{(const void*)w787, "roadkit.js:58 function"},
{(const void*)f845, "figure.js:184 head"},
{(const void*)w851, "figure.js:204 lid"},
{(const void*)w907, "figure.js:212 jack"},
{(const void*)w1081, "stationroom.js:97 function"},
{(const void*)g1235, "stationlocal.js:65 function"}, {(const void*)w1235, "stationlocal.js:65 function"},
{(const void*)g1238, "stationlocal.js:65 function"}, {(const void*)w1238, "stationlocal.js:65 function"},
{(const void*)g1361, "stationlocal.js:141 function"}, {(const void*)w1361, "stationlocal.js:141 function"},
{(const void*)g1422, "stationwild.js:19 function"}, {(const void*)w1422, "stationwild.js:19 function"},
{(const void*)w1428, "stationwild.js:19 function"},
{(const void*)w1429, "stationwild.js:19 function"},
{(const void*)w1462, "stationwild.js:33 function"},
{(const void*)g1552, "stationrest.js:10 trip2"}, {(const void*)w1552, "stationrest.js:10 trip2"},
{(const void*)g1633, "stationmoonrest.js:9 lob"}, {(const void*)w1633, "stationmoonrest.js:9 lob"},
{(const void*)w1677, "stationmoonrest.js:41 function"},
{(const void*)f1703, "stationmoon.js:11 A3"},
{(const void*)g1721, "stationmoon.js:19 function"}, {(const void*)w1721, "stationmoon.js:19 function"},
{(const void*)w1792, "stationway.js:57 function"},
{(const void*)w1843, "cloudpaint.js:13 function"},
{(const void*)w1851, "cloudpaint.js:119 function"},
{(const void*)w1934, "shopwrecks.js:41 function"},
{(const void*)f2076, "roadpaint.js:87 run9"},
{(const void*)w2108, "light.js:111 function"},
{(const void*)f2109, "light.js:115 q3"},
{(const void*)f2236, "gate.js:56 r10"}, {(const void*)w2236, "gate.js:56 r10"},
{(const void*)f2358, "roadview.js:504 step5"},
{(const void*)f2381, "roadview.js:526 lit8"}, {(const void*)w2381, "roadview.js:526 lit8"},
{(const void*)f2406, "roadview.js:579 pt"},
{(const void*)f2494, "roadview.js:763 far_2"},
{(const void*)f2507, "roadview.js:786 puff3"},
{(const void*)f2571, "roadview.js:231 orb"},
{(const void*)w2595, "roadview.js:313 thing"},
{(const void*)f2723, "nevadaview.js:95 r"},
{(const void*)w2749, "nevadaview.js:131 function"},
{(const void*)w2751, "nevadaview.js:133 function"},
{(const void*)w2913, "africahouses.js:23 tinhouse"},
{(const void*)f3186, "africaplaces.js:108 r"}, {(const void*)w3186, "africaplaces.js:108 r"},
{(const void*)w3229, "floridaview.js:217 function"},
{(const void*)f3360, "mooncity.js:31 r"},
{(const void*)w3412, "mooncity.js:107 function"},
{(const void*)w3440, "mooncity.js:118 function"},
{(const void*)f3484, "mooncity.js:179 y"},
{(const void*)f3539, "mooncity.js:246 census"},
{(const void*)w3656, "dreamview.js:58 much"},
{(const void*)f3805, "japantokyo.js:170 deck"},
{(const void*)f3850, "japantokyo.js:232 frontsCity"}, {(const void*)w3850, "japantokyo.js:232 frontsCity"},
{(const void*)w3930, "japanplaces.js:11 function"},
{(const void*)f3999, "coarse.js:86 land2"},
{(const void*)w4029, "gorge.js:62 function"},
{(const void*)w4033, "gorge.js:71 blocks3"},
{(const void*)w4142, "earth.js:86 function"},
{(const void*)w4185, "roofs.js:106 function"},
{(const void*)w4217, "gallery.js:21 function"},
{(const void*)f4285, "mend.js:18 over24"},
{(const void*)f4299, "mend.js:25 t"},
{(const void*)f4436, "form3.js:116 nor"},
{(const void*)w4452, "form3.js:133 function"},
{(const void*)f4479, "form3.js:174 b0"},
{(const void*)f4480, "form3.js:174 b1"},
{(const void*)w4508, "houses.js:13 function"},
{(const void*)w4572, "loose.js:34 function"},
{(const void*)f4590, "storypeople.js:36 Y"},
{(const void*)w4722, "cliffs.js:8 function"},
{(const void*)w4809, "solid.js:8 tone"},
{(const void*)f4828, "solid.js:21 f3"},
{(const void*)w4910, "solid.js:80 function"},
{(const void*)w4943, "solid.js:98 function"},
{(const void*)f5077, "traffic.js:566 bikehat"},
{(const void*)w5212, "crash.js:143 function"},
{(const void*)w5213, "crash.js:143 function"},
{(const void*)w5230, "order.js:12 function"},
{(const void*)f5474, "builder.js:95 seen2"}, {(const void*)w5474, "builder.js:95 seen2"},
{(const void*)f5493, "story.js:545 begin4"}, {(const void*)w5493, "story.js:545 begin4"},
{(const void*)w5526, "story.js:588 level"},
{(const void*)f5531, "careerroad.js:19 speedOf"}, {(const void*)w5531, "careerroad.js:19 speedOf"},
{(const void*)f5592, "career.js:196 q2"},
{(const void*)w5636, "career.js:382 function"},
{(const void*)w5692, "career.js:693 function"},
{(const void*)w5696, "career.js:699 function"},
{(const void*)f5756, "career.js:857 story"},
{(const void*)w5780, "career.js:902 function"},
{(const void*)w5813, "career.js:935 function"},
{(const void*)w5864, "shoprudy.js:32 function"},
{(const void*)f5951, "shopunder.js:35 pipe3"},
{(const void*)f6053, "shopdrive.js:34 at18"},
{(const void*)w6183, "shopshed.js:126 shedTruck"},
{(const void*)w6229, "shopshed.js:193 fx"},
{(const void*)w6359, "shoppaint.js:44 at"},
{(const void*)w6540, "shopbig.js:15 at"},
{(const void*)w6612, "storyart.js:153 over"},
{(const void*)f6677, "main.js:335 rulesChanged"},
{(const void*)f6687, "main.js:509 buttons"},
{(const void*)f6707, "main.js:559 heatCard"},
{(const void*)f6709, "main.js:600 bare5"},
{(const void*)w6776, "draw.js:7 fix"},
{(const void*)w6894, "draw.js:261 function"},
{(const void*)w6943, "draw.js:352 draw"},
{(const void*)w6953, "draw.js:368 function"},
{(const void*)w7119, "dials2.js:389 function"},
{(const void*)w7186, "dials.js:83 path"},
{(const void*)w7243, "dials.js:151 press"},
{(const void*)w7264, "dials.js:201 live"},
{(const void*)w7335, "dials.js:379 function"},
{(const void*)w7395, "dials.js:439 live"},
{(const void*)w7430, "dials.js:525 each"},
{(const void*)w7470, "clocks.js:8 blend"},
{(const void*)w7537, "clocks.js:213 function"},
{(const void*)w7615, "report.js:18 function"},
{(const void*)w7639, "report.js:46 function"},
{(const void*)w7640, "report.js:47 function"},
{(const void*)w7684, "roadshape.js:22 lanesOf"},
{(const void*)w7729, "shelter.js:16 within"},
{(const void*)w7739, "peoples.js:15 peopleAt"},
{(const void*)w7840, "form.js:39 quadraticCurveTo"},
{(const void*)f7867, "water.js:47 r"},
{(const void*)w7875, "water.js:64 function"},
{(const void*)w7917, "germanyview.js:83 mirror2"},
{(const void*)w8139, "alpsview.js:7 near2"},
{(const void*)f8149, "alpsview.js:33 Y"},
{(const void*)w8252, "alpsview.js:166 tourers"},
{(const void*)w8313, "germanysights.js:106 paddle"},
{(const void*)w8330, "germanysights.js:137 farmstead"},
{(const void*)w8511, "germanylittles.js:94 function"},
{(const void*)w8620, "carlines.js:69 moveTo"},
{(const void*)w8631, "bodylight.js:5 clamp5"},
{(const void*)w8700, "bones.js:45 function"},
{(const void*)w8715, "dusk.js:22 side2"},
{(const void*)w8830, "roadfine.js:46 sort"},
{(const void*)w8835, "roadfine.js:47 safari"},
{(const void*)w8898, "roadhorn.js:55 ask"},
{(const void*)w8907, "roadhorn.js:66 soon2"},
{(const void*)w8950, "roadfast.js:60 function"},
{(const void*)w9004, "roadclose.js:85 function"},
{(const void*)w9131, "roadhand.js:185 meets"},
{(const void*)w9161, "roadpast.js:62 beside"},
{(const void*)w9191, "traffic.js:31 who"},
{(const void*)w9217, "traffic.js:92 zips"},
{(const void*)w9338, "figure.js:81 hold"},
{(const void*)w9423, "wildkin.js:8 trace2"},
{(const void*)w9508, "roadside.js:103 block"},
{(const void*)w9544, "moonsuit.js:17 coat"},
{(const void*)w9979, "stationlife.js:175 fits"},
{(const void*)w9992, "stationlife.js:179 function"},
{(const void*)w10013, "stationlife.js:210 function"},
{(const void*)w10305, "roadage.js:107 function"},
{(const void*)w10344, "roadage.js:166 function"},
{(const void*)w10388, "cloudpaint.js:142 sc"},
{(const void*)w10415, "cloudpaint.js:194 deck"},
{(const void*)w10548, "wild.js:56 chair"},
{(const void*)w10557, "wild.js:70 tiles"},
{(const void*)f10604, "wild.js:145 wide4"},
{(const void*)w10668, "weatherview.js:153 more"},
{(const void*)w10823, "shopwrecks.js:101 function"},
{(const void*)w10851, "roaddust.js:7 dustOf"},
{(const void*)w10876, "roaddust.js:81 soil"},
{(const void*)w10970, "sites.js:40 wheels"},
{(const void*)w10975, "sites.js:47 nose"},
{(const void*)w11053, "sites.js:145 rope"},
{(const void*)w11095, "sites.js:229 function"},
{(const void*)w11126, "roadview.js:46 gorge"},
{(const void*)w11188, "roadview.js:164 function"},
{(const void*)w11234, "alpssights.js:59 function"},
{(const void*)w11327, "alpsland.js:18 vineyards"},
{(const void*)w11343, "alpsland.js:30 share"},
{(const void*)f11353, "alpsland.js:42 on13"},
{(const void*)w11355, "alpsland.js:42 function"},
{(const void*)w11387, "alpsregions.js:32 species"},
{(const void*)w11514, "nevadaview.js:35 yucca"},
{(const void*)w11526, "nevadaview.js:42 cottonwood"},
{(const void*)w11570, "nevadaview.js:230 hogans"},
{(const void*)w11595, "nevadaview.js:266 longhorns"},
{(const void*)w11689, "nevadaland.js:76 share"},
{(const void*)w11698, "nevadaland.js:125 greats"},
{(const void*)w11702, "nevadaland.js:125 function"},
{(const void*)w11745, "nevadaregions.js:52 function"},
{(const void*)w11762, "nevadathird.js:4 dry2"},
{(const void*)w11797, "nevadasights.js:27 saltworks"},
{(const void*)w11813, "nevadasights.js:47 natbridge"},
{(const void*)w11870, "nevadasights.js:112 sternwheeler"},
{(const void*)w11948, "nevadalittles.js:27 walkers"},
{(const void*)w12043, "nevadalittles.js:149 prospector"},
{(const void*)w12100, "nevadacity.js:51 function"},
{(const void*)f12108, "nevadacity.js:65 dep"},
{(const void*)w12149, "nevada.js:32 species"},
{(const void*)w12175, "africaplants.js:18 fever"},
{(const void*)w12211, "africaplants.js:35 fever"},
{(const void*)w12212, "africaplants.js:35 lala"},
{(const void*)w12479, "africamarket.js:12 bananas"},
{(const void*)w12484, "africamarket.js:15 grain"},
{(const void*)w12488, "africamarket.js:19 plastic"},
{(const void*)f12584, "asiaview.js:55 put7"},
{(const void*)f12619, "asiaview.js:199 draw4"},
{(const void*)w12733, "asiaplaces.js:8 PT"},
{(const void*)w12739, "asiaplaces.js:18 toddy"},
{(const void*)w12790, "asiaplaces.js:193 function"},
{(const void*)w12889, "africaplaces.js:140 hotsprings"},
{(const void*)w12927, "africaplaces.js:182 function"},
{(const void*)w12972, "africa.js:8 by"},
{(const void*)w13153, "asia.js:104 species"},
{(const void*)w13229, "floridaview.js:167 function"},
{(const void*)w13311, "floridaview.js:261 mailbox"},
{(const void*)w13389, "floridaplaces.js:142 function"},
{(const void*)w13393, "floridaplaces.js:149 regatta"},
{(const void*)w13400, "floridaplaces.js:158 buildsite"},
{(const void*)w13452, "floridaplaces.js:209 function"},
{(const void*)w13461, "floridaplaces.js:211 function"},
{(const void*)w13476, "floridaplaces.js:231 crawler"},
{(const void*)w13501, "floridaplaces.js:251 afloat3"},
{(const void*)w13511, "floridaplaces.js:266 storks"},
{(const void*)w13517, "floridaplaces.js:272 function"},
{(const void*)w13587, "florida.js:33 function"},
{(const void*)w13626, "florida.js:99 function"},
{(const void*)w13687, "moonstamp.js:15 area"},
{(const void*)w13694, "moonstamp.js:29 green"},
{(const void*)w13766, "moontown.js:54 stall"},
{(const void*)w13800, "moontown.js:92 statue"},
{(const void*)w13916, "moonlockview.js:13 seen"},
{(const void*)w14101, "dream.js:11 upTo"},
{(const void*)w14118, "japankit.js:15 sakura"},
{(const void*)w14121, "japankit.js:15 higan"},
{(const void*)w14163, "japankit.js:84 noren"},
{(const void*)w14168, "japankit.js:91 matsu"},
{(const void*)w14175, "japankit.js:97 take"},
{(const void*)f14302, "japanplaces.js:35 X"},
{(const void*)w14615, "track.js:72 atanh"},
{(const void*)w14773, "roofs.js:122 family"},
{(const void*)w14888, "close.js:9 cell"},
{(const void*)w14984, "moon.js:74 function"},
{(const void*)w15209, "form3.js:48 taper2"},
{(const void*)w15261, "meet.js:1 meet"},
{(const void*)w15380, "scene.js:65 wall"},
{(const void*)w15518, "scene.js:235 function"},
{(const void*)w15568, "scene.js:289 function"},
{(const void*)w15691, "scene.js:454 function"},
{(const void*)w15878, "traffic.js:105 back"},
{(const void*)w15958, "traffic.js:267 first"},
{(const void*)w15972, "traffic.js:283 face"},
{(const void*)w15992, "traffic.js:312 back"},
{(const void*)w15998, "traffic.js:321 nose"},
{(const void*)w16134, "traffic.js:575 first"},
{(const void*)w16141, "traffic.js:592 first"},
{(const void*)w16143, "traffic.js:594 nose"},
{(const void*)w16197, "traffic.js:663 face"},
{(const void*)w16523, "icons.js:359 bonnet"},
{(const void*)w16527, "icons.js:381 rear"},
{(const void*)w16550, "icons.js:652 draw"},
{(const void*)w16700, "hoods.js:16 function"},
{(const void*)w16704, "hoods.js:22 slits"},
{(const void*)f16816, "out.js:45 ring7"},
{(const void*)w16902, "ride.js:1 KEEP"},
{(const void*)w16983, "yard.js:6 constructor"},
{(const void*)w17035, "others.js:43 function"},
{(const void*)w17063, "fall.js:33 begin"},
{(const void*)w17186, "view.js:149 facing"},
{(const void*)w17240, "room.js:47 U"},
{(const void*)w17299, "eight.js:75 function"},
{(const void*)w17329, "cars3.js:44 door"},
{(const void*)w17421, "heat.js:4 grain"},
{(const void*)f17531, "scene.js:385 call_"},
{(const void*)w17544, "scene.js:423 stuck"},
{(const void*)f17575, "scene.js:596 X"},
{(const void*)w17603, "scene.js:658 sparks"},
{(const void*)w17772, "profile.js:8 set"},
{(const void*)w17774, "profile.js:11 list"},
{(const void*)w17791, "names.js:6 called"},
{(const void*)w17845, "garage.js:91 frame"},
{(const void*)w17852, "rival.js:3 at14"},
{(const void*)w17917, "crowd.js:99 again"},
{(const void*)w17977, "crowd.js:258 fetch"},
{(const void*)w18001, "crowd.js:293 beds"},
{(const void*)w18067, "surroundlife.js:68 function"},
{(const void*)w18129, "surroundlife.js:133 function"},
{(const void*)w18138, "surroundlife.js:143 function"},
{(const void*)w18206, "surroundlife.js:206 eve5"},
{(const void*)w18227, "surroundlife.js:211 function"},
{(const void*)w18259, "surround.js:59 function"},
{(const void*)w18312, "surround.js:115 function"},
{(const void*)w18330, "surround.js:134 function"},
{(const void*)w18423, "surround.js:241 old3"},
{(const void*)w18457, "station.js:9 lim5"},
{(const void*)f18560, "station.js:218 n3"},
{(const void*)w18649, "announcer.js:76 pick"},
{(const void*)w18668, "announcer.js:93 function"},
{(const void*)w18740, "stage.js:76 plan"},
{(const void*)w18750, "stage.js:117 P15"},
{(const void*)w18784, "venue.js:7 function"},
{(const void*)w18812, "venue.js:54 at"},
{(const void*)w18883, "venue.js:158 function"},
{(const void*)w19030, "reins.js:8 constructor"},
{(const void*)w19101, "tour.js:70 rest3"},
{(const void*)w19233, "hello.js:6 ease15"},
{(const void*)w19260, "hello.js:40 turn"},
{(const void*)w19334, "rumble.js:12 still"},
{(const void*)w19354, "track.js:23 y"},
{(const void*)w19391, "rivals.js:109 ponder"},
{(const void*)w19418, "heat.js:66 ranks"},
{(const void*)w19466, "story.js:86 only"},
{(const void*)w19489, "story.js:124 none"},
{(const void*)w19514, "story.js:169 lines"},
{(const void*)w19573, "story.js:275 tease"},
{(const void*)w19644, "story.js:391 with"},
{(const void*)w19673, "story.js:437 log"},
{(const void*)w19698, "story.js:497 function"},
{(const void*)w19722, "roadwords.js:31 lines"},
{(const void*)w19894, "career.js:416 function"},
{(const void*)w19904, "career.js:464 classFor"},
{(const void*)w19950, "career.js:496 function"},
{(const void*)w20016, "career.js:557 function"},
{(const void*)w20088, "career.js:639 level"},
{(const void*)w20192, "career.js:972 function"},
{(const void*)w20246, "career.js:1018 function"},
{(const void*)w20250, "career.js:1022 function"},
{(const void*)w20272, "career.js:1035 function"},
{(const void*)w20353, "careerrun.js:40 wayTick"},
{(const void*)w20372, "careerrun.js:76 hit3"},
{(const void*)w20375, "careerrun.js:92 fuel"},
{(const void*)w20740, "shophome.js:1 OWNED"},
{(const void*)w21103, "shopacts.js:169 function"},
{(const void*)w21189, "shoplife.js:37 function"},
{(const void*)w21234, "shoplife.js:55 function"},
{(const void*)w21316, "shopsound.js:51 function"},
{(const void*)w21330, "shop.js:17 constructor"},
{(const void*)w21431, "shop.js:116 function"},
{(const void*)w21463, "shopview.js:37 function"},
{(const void*)w21508, "shopdeal.js:55 function"},
{(const void*)w21525, "shopdeal.js:104 round"},
{(const void*)w21542, "shopbig.js:38 sec6"},
{(const void*)f21613, "firstplaces.js:22 tyre2"},
{(const void*)w21710, "firstevening.js:42 still"},
{(const void*)w21773, "firstevening.js:166 key"},
{(const void*)w21928, "weekcard.js:29 splash"},
{(const void*)w22215, "storyart.js:69 over"},
{(const void*)w22279, "storyart.js:107 back"},
{(const void*)w22284, "storyart.js:111 live"},
{(const void*)w22296, "storyart.js:120 live"},
{(const void*)w22297, "storyart.js:120 function"},
{(const void*)w22372, "storyart.js:151 over"},
{(const void*)w22416, "storyart.js:182 function"},
{(const void*)w22540, "storyart.js:226 function"},
{(const void*)w22633, "roadpages.js:27 function"},
{(const void*)w22680, "roadcards.js:45 europe"},
{(const void*)w22689, "roadcards.js:50 road6"},
{(const void*)w22706, "roadcards.js:59 live"},
{(const void*)w22716, "roadcards.js:68 back"},
{(const void*)w22821, "careerview.js:84 back"},
{(const void*)w22861, "careerview.js:146 function"},
{(const void*)w22917, "careerview.js:205 function"},
{(const void*)w22966, "careerview.js:256 function"},
{(const void*)w22998, "careerview.js:276 function"},
{(const void*)w23019, "storyvoice.js:26 on13"},
{(const void*)w23071, "main.js:128 function"},
{(const void*)w23093, "main.js:226 press2"},
{(const void*)w23119, "main.js:263 live2"},
{(const void*)w23196, "main.js:305 function"},
{(const void*)w23326, "main.js:427 onScreen"},
{(const void*)w23379, "main.js:458 controls"},
{(const void*)w23392, "main.js:477 labels"},
{(const void*)w23478, "main.js:543 toStart"},
{(const void*)w23575, "main.js:635 wake5"},
{(const void*)w23588, "main.js:759 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
